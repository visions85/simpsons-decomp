"""
Name:        port_sound.py
Description: the World set's Z80 sound program (072-e03.6g, which upstream's sound_symbols.txt names) against the
             Japanese set's (072-g03.6g): every World place of code and data matched with the Japanese place that
             holds the same thing, for porting sound_symbols.txt
Version:     0.1.0
Created:     26-11-2026
Modified:    26-11-2026

The same method as tools/port_world.py, for the Z80: the World program walked by the shared core's analysis
(z80.analysis) with upstream's sound_symbols.txt; from the entry points (the reset, the interrupt, the NMI) both
programs are walked in step, the Japanese instruction decoded at its place, for as long as the two do the same thing
with the program's own addresses left out (0000-7FFF: they move); every jump, call and fall-through of a matched pair
gives the next pair, and where the two part they are lined up again a few instructions on. The code nothing leads to
is put where the matched code around it puts it. Data is placed through the code that names it (LD HL,$3570 matched
with LD HL,$35A0), then through the pointers of matched data, then where the matched places around it put it when its
first bytes agree. The RAM (F000-F7FF) and the chips' ports are the same in both.

Usage: python tools/port_sound.py [--world-symbols FILE] [--out DIR]
Writes DIR/sound_places.txt (every place sound_symbols.txt names, and its Japanese one) and DIR/sound_report.txt.
"""
import argparse
import bisect
import difflib
import re
import subprocess
import sys
from collections import Counter, defaultdict, deque
from pathlib import Path

TOOLS = Path(__file__).resolve().parent
ROOT = TOOLS.parent
sys.path[:0] = [str(TOOLS / "core"), str(TOOLS)]

import simpsons_rom as rom  # noqa: E402
from z80 import analysis as z80_analysis  # noqa: E402
from z80 import disassembler as dis  # noqa: E402

CODE_END = 0x8000           # the program's own addresses: below this they move
ENTRIES = (0x0000, 0x0038, 0x0066)
RESYNC_WORLD, RESYNC_JAPAN, RESYNC_RUN = 48, 80, 3


def operand_shape(operand):
    value = operand.value
    if operand.mode in ("address",) or (operand.mode in ("immediate", "direct") and CODE_END > value >= 0x0100
                                       and operand.text.count("$") and len(operand.text.strip("()$")) >= 4):
        value = "P"
    return operand.mode, operand.reg, operand.disp, value


def shape(instruction):
    return (instruction.mnemonic, instruction.condition, instruction.length,
            tuple(operand_shape(operand) for operand in instruction.operands))


def exact(instruction):
    return instruction.mnemonic, instruction.condition, tuple((o.mode, o.reg, o.disp, o.value)
                                                              for o in instruction.operands)


def targets(instruction):
    """The program's own addresses an instruction names: its jump's or call's target, a 16-bit value in 0000-7FFF"""
    found = []
    if instruction.target is not None:
        found.append(instruction.target)
    for operand in instruction.operands:
        if operand.mode in ("immediate", "direct") and operand_shape(operand)[3] == "P":
            found.append(operand.value)
    return found


def world_text(path, name):
    if path:
        return Path(path)
    out = ROOT / "build" / "port" / f"world_{name}"
    out.parent.mkdir(parents=True, exist_ok=True)
    out.write_text(subprocess.run(["git", "-C", str(ROOT), "show", f"upstream/main:{name}"], check=True,
                                  capture_output=True, text=True).stdout, encoding="utf-8", newline="\n")
    return out


class Matcher:
    def __init__(self, world, world_image, japan_image):
        self.world, self.world_image, self.japan_image = world, world_image, japan_image
        self.japan_mem = dis.FlatMemory(japan_image, 0xFFFF)
        self.places = sorted(world)
        self.index = {place: k for k, place in enumerate(self.places)}
        self.mapping, self.taken, self.japan_code = {}, {}, {}
        self.high, self.low = deque(), deque()
        self.parted = set()
        self.conflicts = 0

    def decode(self, place):
        if place not in self.japan_code:
            try:
                self.japan_code[place] = dis.decode(self.japan_mem, place)
            except Exception:
                return None
        return self.japan_code[place]

    def seed(self, ours, theirs, how, low=False):
        if ours in self.world and 0 <= theirs < CODE_END:
            (self.low if low else self.high).append((ours, theirs, how))

    def run(self):
        while self.high or self.low:
            self.visit(*(self.high.popleft() if self.high else self.low.popleft()))

    def visit(self, ours, theirs, how):
        if ours in self.mapping:
            self.conflicts += self.mapping[ours][0] != theirs
            return
        if theirs in self.taken or (ours, theirs) in self.parted:
            return
        instruction, japanese = self.world[ours], self.decode(theirs)
        if japanese is None or shape(japanese) != shape(instruction):
            self.parted.add((ours, theirs))
            if how != "resync":
                self.resync(ours, theirs)
            return
        pairs = list(zip(targets(instruction), targets(japanese)))
        if any(a in self.mapping and self.mapping[a][0] != b for a, b in pairs):
            self.parted.add((ours, theirs))
            return
        self.mapping[ours] = (theirs, how)
        self.taken[theirs] = ours
        for a, b in pairs:
            self.seed(a, b, "target")
        if instruction.flow not in (dis.FLOW_JUMP, dis.FLOW_RETURN, dis.FLOW_INVALID):
            self.seed(ours + instruction.length, theirs + japanese.length, "flow")
        else:
            self.seed(ours + instruction.length, theirs + japanese.length, "next", low=True)

    def resync(self, ours, theirs):
        k = self.index.get(ours)
        if k is None:
            return
        world_run = self.places[k:k + RESYNC_WORLD]
        japan_run, place = [], theirs
        for _ in range(RESYNC_JAPAN):
            instruction = self.decode(place)
            if instruction is None or place >= CODE_END:
                break
            japan_run.append(place)
            place += instruction.length
        a = [shape(self.world[p]) for p in world_run]
        b = [shape(self.japan_code[p]) for p in japan_run]
        for block in difflib.SequenceMatcher(None, a, b, autojunk=False).get_matching_blocks():
            if block.size >= RESYNC_RUN:
                self.seed(world_run[block.a], japan_run[block.b], "resync", low=True)

    def seed_gaps(self):
        k = 0
        while k < len(self.places):
            if self.places[k] in self.mapping:
                k += 1
                continue
            end = k
            while end < len(self.places) and self.places[end] not in self.mapping:
                end += 1
            deltas = [0]
            if k > 0:
                deltas.insert(0, self.mapping[self.places[k - 1]][0] - self.places[k - 1])
            if end < len(self.places):
                deltas.insert(0, self.mapping[self.places[end]][0] - self.places[end])
            for delta in dict.fromkeys(deltas):
                self.seed(self.places[k], self.places[k] + delta, "placed", low=True)
            k = end


def main():
    parser = argparse.ArgumentParser(description=__doc__.split("\n\n")[0])
    parser.add_argument("--world-symbols")
    parser.add_argument("--out", default=str(ROOT / "build" / "port"))
    arguments = parser.parse_args()
    out = Path(arguments.out)
    out.mkdir(parents=True, exist_ok=True)

    world_region = rom.build_sound(rom.load_set(ROOT / "rom", "simpsons"))
    japan_region = rom.build_sound(rom.load_set(ROOT / "rom", "simpsons2pj"))
    symbols_path = world_text(arguments.world_symbols, "sound_symbols.txt")
    world_program = z80_analysis.load_program(world_region, symbols_path)
    world = world_program.analysis.instructions
    world_image, japan_image = world_program.image, bytes(japan_region[:0x10000])

    matcher = Matcher(world, world_image, japan_image)
    for entry in ENTRIES:
        matcher.seed(entry, entry, "entry")
    named = sorted({int(t, 16) for t in re.findall(r"\b[0-9A-F]{4}\b", symbols_path.read_text(encoding="utf-8"))
                    if int(t, 16) < CODE_END})
    data_map = {}
    for _ in range(12):
        before = (len(matcher.mapping), len(data_map))
        matcher.run()
        # data: through the code that names it, then the pointers of matched data (a pointer to code: a pair of code)
        data = defaultdict(set)
        for place, (theirs, _) in matcher.mapping.items():
            for a, b in zip(targets(world[place]), targets(matcher.japan_code[theirs])):
                if a not in world:
                    data[a].add(b)
        data_map.update({a: next(iter(b)) for a, b in data.items() if len(b) == 1})
        bounds = sorted(set(world) | set(named) | set(data_map))
        candidates = defaultdict(set)
        for ours, theirs in list(data_map.items()):
            k = bisect.bisect_right(bounds, ours)
            end = min(bounds[k] if k < len(bounds) else ours + 0x200, ours + 0x200)
            for at in range(0, max(end - ours - 1, 2), 2):
                a = world_image[ours + at] | world_image[ours + at + 1] << 8
                b = japan_image[theirs + at] | japan_image[theirs + at + 1] << 8
                if a >= CODE_END or b >= CODE_END:
                    continue
                if a in world:
                    matcher.seed(a, b, "table")
                elif a in named and a not in data_map:
                    candidates[a].add(b)
        data_map.update({a: next(iter(b)) for a, b in candidates.items() if len(b) == 1})
        matcher.run()
        matcher.seed_gaps()
        matcher.run()
        if (len(matcher.mapping), len(data_map)) == before:
            break

    # the tables of handlers (jumps lines) say which routine is which: routines alike in shape (the instruments') get
    # matched with one another's. A World table is the Japanese place that holds its entries' Japanese places (placed
    # through the code that names it, else found by its entries); each entry's routine is then matched with the
    # Japanese entry at its index, whatever the walk made of it
    entries = sorted(world_program.entries)

    def words(image, place, count):
        return [image[place + 2 * k] | image[place + 2 * k + 1] << 8 for k in range(count)]

    def rematch(ours, theirs):
        """Matches the routine at 'ours' with 'theirs': what the walk matched it with is dropped, up to the next
        routine"""
        if matcher.mapping.get(ours, (None,))[0] == theirs:
            return 0
        k = matcher.index.get(ours)
        if k is None:
            return 0
        dropped = []
        stop = entries[bisect.bisect_right(entries, ours)] if bisect.bisect_right(entries, ours) < len(entries) \
            else CODE_END
        for place in matcher.places[k:]:
            if place >= stop:
                break
            if place in matcher.mapping:
                was = matcher.mapping.pop(place)[0]
                del matcher.taken[was]
                dropped.append((place, was))
        # (and what was matched with the Japanese routine's first instruction: that one is this routine's)
        if theirs in matcher.taken:
            other = matcher.taken.pop(theirs)
            dropped.append((other, matcher.mapping.pop(other)[0]))
        matcher.seed(ours, theirs, "handler")
        matcher.run()
        # (the pairs dropped that the routine's own matching left free: back as they were)
        for place, was in dropped:
            if place not in matcher.mapping and was not in matcher.taken:
                matcher.seed(place, was, "flow", low=True)
        matcher.run()
        return 1

    table_places, rematched = {}, 0
    for _ in range(3):
        changed = 0
        for table, symbol in sorted(world_program.symbols.items()):
            if symbol.kind != "jumps" or not symbol.count:
                continue
            ours = words(world_image, table, symbol.count)
            wanted = [matcher.mapping[a][0] if a in matcher.mapping else None for a in ours]
            known_entries = sum(1 for a in wanted if a is not None)
            theirs = data_map.get(table)
            if theirs is None and known_entries >= 4:
                scores = sorted(((sum(1 for a, b in zip(wanted, words(japan_image, p, symbol.count))
                                      if a is not None and a == b), p) for p in range(CODE_END - 2 * symbol.count)),
                                reverse=True)
                if scores[0][0] * 2 >= known_entries and scores[0][0] > scores[1][0]:
                    theirs = scores[0][1]
            if theirs is None:
                continue
            table_places[table] = theirs
            data_map[table] = theirs
            for a, b in zip(ours, words(japan_image, theirs, symbol.count)):
                if a in world and 0 < b < CODE_END:
                    changed += rematch(a, b)
        rematched += changed
        matcher.seed_gaps()
        matcher.run()
        if not changed:
            break
    print(f"tables of handlers placed: {len(table_places)}; routines matched again by their entries: {rematched}")

    # The Japanese program is the World one with lines put in and taken out. The walk pairs routines alike in shape
    # with one another's (the effects' steps, the samples' waits); so the two programs' instructions are also lined
    # up as two texts are, in order, by their longest runs of the same instructions: a routine is where that puts it
    # (a run of three or more), whatever the walk made of it. The Japanese instructions are the ones its own analysis
    # finds with sound_symbols.txt as it stands (the names in it do not matter here, only what is code)
    in_place = {}
    japan_symbols_path = ROOT / "sound_symbols.txt"
    if japan_symbols_path.exists():
        japan = z80_analysis.load_program(japan_region, japan_symbols_path).analysis.instructions
        japan_places = sorted(japan)
        ours = [shape(world[at]) for at in matcher.places]
        theirs = [shape(japan[at]) for at in japan_places]
        for i, j, size in difflib.SequenceMatcher(None, ours, theirs, autojunk=False).get_matching_blocks():
            if size >= 3:
                in_place.update((matcher.places[i + n], japan_places[j + n]) for n in range(size))
    moved = sum(1 for at, there in in_place.items() if matcher.mapping.get(at, (there,))[0] != there)
    print(f"instructions lined up in order: {len(in_place)}, {moved} of them matched elsewhere by the walk")

    known = dict(data_map)
    known.update({p: t for p, (t, _) in matcher.mapping.items()})
    known.update(in_place)
    keys = sorted(known)

    def place(ours):
        if ours in in_place:
            return in_place[ours], "placed"
        if ours in matcher.mapping:
            return matcher.mapping[ours][0], "code"
        if ours in data_map:
            return data_map[ours], "data"
        at = bisect.bisect_right(keys, ours) - 1
        for k in (at, at + 1):
            if 0 <= k < len(keys):
                theirs = ours + known[keys[k]] - keys[k]
                if 0 <= theirs < CODE_END - 4 and world_image[ours:ours + 4] == japan_image[theirs:theirs + 4]:
                    return theirs, "near"
        return None, None

    with open(out / "sound_address_map.txt", "w", encoding="ascii", newline="\n") as file:
        file.write("# World instruction -> Japanese instruction of the Z80 program (tools/port_sound.py)\n")
        for ours in matcher.places:
            theirs = in_place.get(ours, matcher.mapping.get(ours, (None,))[0])
            if theirs is not None:
                file.write(f"{ours:04X} {theirs:04X}\n")

    how_placed = Counter()
    with open(out / "sound_places.txt", "w", encoding="ascii", newline="\n") as file:
        file.write("# Every place World's sound_symbols.txt names -> its Japanese place, how it was found "
                   "(tools/port_sound.py)\n")
        for ours in named:
            theirs, how = place(ours)
            how_placed[how] += 1
            file.write(f"{ours:04X} {theirs:04X} {how}\n" if theirs is not None else f"{ours:04X} ---- none\n")

    same = sum(1 for p, (t, _) in matcher.mapping.items() if exact(world[p]) == exact(matcher.japan_code[t])
               or shape(world[p]) == shape(matcher.japan_code[t]))
    hows = Counter(how for _, how in matcher.mapping.values())
    agree = disagree = 0
    for ours, (theirs, _) in matcher.mapping.items():
        for a, b in zip(targets(world[ours]), targets(matcher.japan_code[theirs])):
            if a in matcher.mapping:
                agree += matcher.mapping[a][0] == b
                disagree += matcher.mapping[a][0] != b
    lines = [
        "World Z80 sound program against the Japanese one (tools/port_sound.py)",
        f"World instructions: {len(world)}; matched {len(matcher.mapping)} "
        f"({', '.join(f'{k} {v}' for k, v in hows.most_common())}; {matcher.conflicts} conflicts)",
        f"targets of matched instructions: {agree} matched with the Japanese ones' targets, {disagree} not",
        f"places sound_symbols.txt names: {len(named)} ({', '.join(f'{k} {v}' for k, v in how_placed.most_common())})",
    ]
    (out / "sound_report.txt").write_text("\n".join(lines) + "\n", encoding="ascii", newline="\n")
    print("\n".join(lines))


if __name__ == "__main__":
    main()
