"""
Name:        port_world.py
Description: the World set's 053248 program (simpsons, which upstream's symbols.txt names) against the Japanese one
             (simpsons2pj): every World place of code and data matched with the Japanese place that holds the same
             thing, for porting symbols.txt and the game profile's addresses
Version:     0.2.0
Created:     26-11-2026
Modified:    26-11-2026

The World program is walked by the shared core's static analysis (konami_cpu.analysis) with upstream's symbols.txt:
its instructions are known. The Japanese program is laid out differently (its code moved, some of it changed), and
the two are matched by following the code: from pairs of places known to hold the same thing (the vectors, the
entries of tables of code at matched places), both programs are walked in step, the Japanese instruction decoded at
its place, for as long as the two do the same thing with the program's own addresses left out (they move). Every
branch, call and fall-through of a matched pair gives the next pair. Where the two part (a function changed), they
are lined up again a few instructions on. Code nothing leads to (unused routines) is put where the code matched
around it puts it, and kept when it matches there. Data is placed through the code that names it: a World
instruction that loads a table's address, matched with a Japanese one, gives the Japanese table's address; data no
code names, where the matched data around it puts it when its first bytes agree.

The matched World symbols then go back into the Japanese program's analysis, which finds its tables of code with
them, whose entries are new pairs: a few rounds until nothing new is matched.

Usage: python tools/port_world.py [--world-symbols FILE] [--rounds N] [--out DIR]
       (the World symbols are upstream's, from git: upstream/main:symbols.txt)

Writes DIR/address_map.txt ("WORLD JAPAN how" a line), DIR/symbol_places.txt (every World symbol and its Japanese
place), DIR/functions.txt (every World function: where it is in the Japanese program and how alike the two are)
and DIR/report.txt.
"""
import argparse
import bisect
import difflib
import subprocess
import sys
from collections import Counter, defaultdict, deque
from pathlib import Path

TOOLS = Path(__file__).resolve().parent
ROOT = TOOLS.parent
sys.path[:0] = [str(TOOLS / "core"), str(TOOLS)]

import simpsons_rom as rom  # noqa: E402
from konami_cpu import analysis as konami_analysis  # noqa: E402
from konami_cpu import disassembler as dis  # noqa: E402

FIXED_BANKS = range(0x3C, 0x40)
PROGRAM_LOW = 0x6000        # a 16-bit value at or past this is (or may be) a place of the program: it moves
WINDOW = 0x6000
FIXED_CPU = 0x8000
VECTORS = range(0xFFF0, 0x10000, 2)
RESYNC_WORLD = 48           # instructions looked at on each side to line the two up again past a change
RESYNC_JAPAN = 80
RESYNC_RUN = 3              # ... the least run of instructions alike that does it
TRUSTED, GUESSED, MOVED = 2, 0, 1    # how far a pair is to be believed (Matcher.seed)
LBRA = 0x68                 # the 053248's LBRA opcode (the jump tables' slots)


def region_of(place):
    """A bank of 8 KB, or the fixed program as one"""
    bank = place // rom.PROGRAM_BANK_SIZE
    return "fixed" if bank in FIXED_BANKS else bank


def operand_shape(operand, exact):
    """What an operand is, its program addresses left out (exact: its RAM addresses and small values kept)"""
    value, disp = operand.value, operand.disp
    if operand.mode == "address":
        value = "P"                                     # a branch's target
    elif operand.mode in ("immediate", "extended", "direct") or operand.kind in ("extended", "direct"):
        if operand.size == 2 or operand.mode == "extended" or operand.kind == "extended":
            value = "P" if value >= PROGRAM_LOW else (value if exact else "R")
    target = None
    if operand.target is not None:
        target, disp = "P", "P"                         # a PC-relative offset: the place it reaches moves
    return (operand.mode, operand.kind, operand.reg, operand.accumulator, operand.indirect, operand.registers,
            operand.source, operand.destination, disp, value, target, operand.size)


def shape(instruction, exact=False):
    return (instruction.mnemonic, instruction.condition, instruction.length,
            tuple(operand_shape(operand, exact) for operand in instruction.operands))


def program_targets(instruction):
    """The CPU addresses of the program an instruction names: a branch's or a call's target, a PC-relative
    operand's, a 16-bit value in the program's window"""
    found = []
    if instruction.target is not None:
        found.append(instruction.target)
    for operand in instruction.operands:
        if operand.mode == "address":
            continue
        if operand.target is not None:
            found.append(operand.target)
        elif (operand.size == 2 or operand.mode == "extended" or operand.kind == "extended") \
                and operand.value >= PROGRAM_LOW:
            found.append(operand.value)
    return found


def target_places(place, instruction):
    """The places of the program an instruction at 'place' names, None for an address in the window that the
    fixed program names (its bank is the one selected then)"""
    bank = konami_analysis.bank_of(place)
    return [konami_analysis.place_of(bank, cpu) for cpu in program_targets(instruction)]


def ram_values(instruction):
    """The RAM and I/O addresses an instruction names (absolute operands below the program's window)"""
    found = []
    for operand in instruction.operands:
        absolute = operand.mode == "extended" or operand.kind == "extended" \
            or (operand.mode == "immediate" and operand.size == 2)
        if absolute and operand.value < PROGRAM_LOW:
            found.append(operand.value)
    return found


def decode_at(image, place):
    """The instruction at a place of the program, as the CPU sees it with the place's bank in the window"""
    view = konami_analysis.View(image, konami_analysis.bank_of(place))
    try:
        return dis.decode(view, konami_analysis.cpu_of(place))
    except Exception:       # (bytes that are no instruction)
        return None


class BankAnalysis(konami_analysis.Analysis):
    """The analysis, keeping the bank it finds selected at each instruction (as the decompiler's does: the fixed
    program's calls into the window go to the bank selected then)"""

    def reset(self):
        super().reset()
        self.bank_states = {}

    def named_places(self, at, instruction, state):
        self.bank_states[at] = state.get("bank")
        super().named_places(at, instruction, state)

    def single_bank(self, place):
        """The bank the CPU surely has at the instruction at 'place' (every way there sets that one), or None"""
        values = self.bank_states.get(place)
        if konami_analysis.unknown_too(values):
            return None
        found = konami_analysis.known(values)
        if len(found) != 1 or found[0][0] != konami_analysis.CONSTANT:
            return None
        return found[0][1]


def analyse(image, symbols):
    """The static analysis of a program, with symbols.txt's file or a dict of symbols by place"""
    if not isinstance(symbols, dict):
        symbols = konami_analysis.load_symbols(symbols) if symbols else {}
    analysis = BankAnalysis(image, symbols)
    analysis.run()
    return analysis


def world_symbols(path):
    if path:
        return Path(path)
    out = ROOT / "build" / "port" / "world_symbols.txt"
    out.parent.mkdir(parents=True, exist_ok=True)
    text = subprocess.run(["git", "-C", str(ROOT), "show", "upstream/main:symbols.txt"], check=True,
                          capture_output=True, text=True).stdout
    out.write_text(text, encoding="utf-8", newline="\n")
    return out


class Matcher:
    """World places of code matched with Japanese ones by walking both programs from pairs"""

    def __init__(self, world, world_image, japan_image):
        self.world = world
        self.world_image, self.japan_image = world_image, japan_image
        self.world_places = sorted(world.instructions)
        self.world_regions = defaultdict(list)
        for place in self.world_places:
            self.world_regions[region_of(place)].append(place)
        self.world_index = {place: k for k, place in enumerate(self.world_places)}
        self.trusted = {}           # region -> the World places matched by the code's flow or a table, in order
        self.trusted_set = set()
        self.japan = None           # the Japanese analysis (its banks: window_pairs)
        self.mapping = {}           # World place -> (Japanese place, how)
        self.taken = {}             # Japanese place -> World place
        self.japan_code = {}        # Japanese place -> Instruction
        self.high, self.low = deque(), deque()
        self.conflicts = 0
        self.parted = set()         # (World, Japanese) pairs whose instructions differ
        self.window_starts = defaultdict(list)     # World CPU address in the window -> its places, by bank
        for place in self.world_places:
            if place < rom.FIXED_PROGRAM[0]:
                self.window_starts[konami_analysis.cpu_of(place)].append(place)

    def japan_instruction(self, place):
        if place not in self.japan_code:
            instruction = decode_at(self.japan_image, place)
            if instruction is None:
                return None
            self.japan_code[place] = instruction
        return self.japan_code[place]

    def seed(self, ours, theirs, how, low=False, trust=None):
        """A pair to try. 'trust': TRUSTED for what the code's flow or a table gives from the vectors on, GUESSED for a
        pair put forward by where it is or what it looks like (and all that follows from it), MOVED for a guessed
        routine in another bank"""
        if ours is None or theirs is None or ours not in self.world.instructions:
            return
        if not 0 <= theirs < rom.PROGRAM_SIZE:
            return
        if trust is None:
            trust = GUESSED if low else TRUSTED
        (self.low if low else self.high).append((ours, theirs, how, trust))

    def run(self, trusted_only=False):
        """Tries the pairs put forward, the trusted ones first; 'trusted_only' leaves the guessed ones for later (the
        tables that the trusted ones pair give more trusted ones first)"""
        while self.high or (self.low and not trusted_only):
            ours, theirs, how, trust = self.high.popleft() if self.high else self.low.popleft()
            self.visit(ours, theirs, how, trust)

    def in_order(self, ours, theirs, trust):
        """A guessed pair has to lie between the trusted pairs around it: the routines of a bank keep their order from
        one program to the other, and a look-alike further on (another stage's setup) is not it. A routine guessed
        in another bank (MOVED) is held to no order"""
        if trust != GUESSED:
            return True
        region = region_of(ours)
        places = self.trusted.get(region, [])
        k = bisect.bisect_left(places, ours)
        before = after = None       # (a trusted pair a later pass dropped is no pair)
        for at in range(k - 1, -1, -1):
            if places[at] in self.mapping:
                before = self.mapping[places[at]][0]
                break
        for at in range(k, len(places)):
            if places[at] in self.mapping and places[at] != ours:
                after = self.mapping[places[at]][0]
                break
        their_region = region_of(theirs)
        if before is not None and region_of(before) == their_region and theirs <= before:
            return False
        if after is not None and region_of(after) == their_region and theirs >= after:
            return False
        if before is not None and after is not None and region_of(before) == region_of(after) != their_region:
            return False
        return True

    def visit(self, ours, theirs, how, trust=None):
        if trust is None:
            trust = TRUSTED
        if ours in self.mapping:
            if trust != TRUSTED or ours in self.trusted_set:
                if self.mapping[ours][0] != theirs:
                    self.conflicts += 1
                return
            # a trusted pair for a place a guess matched: the guess gives way (or is confirmed, and trusted on)
            del self.taken[self.mapping.pop(ours)[0]]
        if theirs in self.taken and trust == TRUSTED and self.taken[theirs] not in self.trusted_set:
            del self.mapping[self.taken.pop(theirs)]
        if theirs in self.taken or (ours, theirs) in self.parted:
            return
        instruction = self.world.instructions[ours]
        japanese = self.japan_instruction(theirs)
        if japanese is None or shape(japanese) != shape(instruction):
            self.parted.add((ours, theirs))
            if how != "resync":
                self.resync(ours, theirs, trust)
            return
        if not self.in_order(ours, theirs, trust):
            return
        # a target already matched with another place: these two are not the same instruction
        pairs = list(zip(target_places(ours, instruction), target_places(theirs, japanese)))
        for a, b in pairs:
            if a is not None and b is not None and a in self.mapping and self.mapping[a][0] != b:
                self.parted.add((ours, theirs))
                return
        self.mapping[ours] = (theirs, how)
        self.taken[theirs] = ours
        if trust == TRUSTED:
            self.trusted_set.add(ours)
            bisect.insort(self.trusted.setdefault(region_of(ours), []), ours)
        low = trust != TRUSTED
        for a, b in pairs:
            if a is not None and b is not None:
                self.seed(a, b, "target", low=low, trust=trust)
            elif a is None and b is None:
                self.window_pairs(ours, theirs, instruction, japanese, trust)
        if instruction.flow not in (dis.FLOW_JUMP, dis.FLOW_RETURN, dis.FLOW_INVALID):
            self.seed(ours + instruction.length, theirs + japanese.length, how if how != "target" else "flow",
                      low=low, trust=trust)
        else:
            # (what follows an unconditional jump is often the next routine, in both)
            self.seed(ours + instruction.length, theirs + japanese.length, "next", low=True,
                      trust=MOVED if trust == MOVED else GUESSED)

    def window_pairs(self, ours, theirs, instruction, japanese, trust):
        """A call or jump of the fixed program into the window: the bank is the one selected then. Where both analyses
        find one bank selected there, the two targets with their banks: a pair as good as the instruction's. Else the
        World code at that address in each bank against the Japanese code at its own address in the same bank, a
        guess"""
        ours_bank = self.world.single_bank(ours)
        theirs_bank = self.japan.single_bank(theirs) if self.japan is not None else None
        for a_cpu, b_cpu in zip(program_targets(instruction), program_targets(japanese)):
            if not (WINDOW <= a_cpu < FIXED_CPU and WINDOW <= b_cpu < FIXED_CPU):
                continue
            if ours_bank is not None and theirs_bank is not None:
                self.seed(konami_analysis.place_of(ours_bank, a_cpu), konami_analysis.place_of(theirs_bank, b_cpu),
                          "banked", low=trust != TRUSTED, trust=trust)
                continue
            for place in self.window_starts.get(a_cpu, []):
                bank = place // rom.PROGRAM_BANK_SIZE
                self.seed(place, bank * rom.PROGRAM_BANK_SIZE + b_cpu - WINDOW, "window", low=True)

    def resync(self, ours, theirs, trust=None):
        """The two parted at this pair: the instructions after it lined up again, a run of RESYNC_RUN alike"""
        k = self.world_index.get(ours)
        if k is None:
            return
        region = region_of(ours)
        world_run = [p for p in self.world_places[k:k + RESYNC_WORLD] if region_of(p) == region]
        japan_run, place = [], theirs
        for _ in range(RESYNC_JAPAN):
            if region_of(place) != region_of(theirs):
                break
            instruction = self.japan_instruction(place)
            if instruction is None:
                place += 1
                continue
            japan_run.append(place)
            place += instruction.length
        a = [shape(self.world.instructions[p]) for p in world_run]
        b = [shape(self.japan_code[p]) for p in japan_run]
        matcher = difflib.SequenceMatcher(None, a, b, autojunk=False)
        for block in matcher.get_matching_blocks():
            if block.size >= RESYNC_RUN:
                self.seed(world_run[block.a], japan_run[block.b], "resync", low=True,
                          trust=MOVED if trust == MOVED else GUESSED)

    # ---- seeds ----

    def seed_vectors(self):
        for cpu in VECTORS:
            ours = int.from_bytes(self.world_image[rom.FIXED_PROGRAM[0] + cpu - FIXED_CPU:][:2], "big")
            theirs = int.from_bytes(self.japan_image[rom.FIXED_PROGRAM[0] + cpu - FIXED_CPU:][:2], "big")
            if ours >= FIXED_CPU and theirs >= FIXED_CPU:
                self.seed(konami_analysis.place_of(None, ours), konami_analysis.place_of(None, theirs), "vector")

    def seed_tables(self, japan, table_map):
        """The entries of the World tables of code against the Japanese ones at the matched places, by index: trusted
        where the two tables have as many entries of their own (forward_entries), guessed where they do not (an entry
        more in the middle of one moves the rest)"""
        world_tables, japan_tables = self.forward_entries(self.world), self.forward_entries(japan)
        found = 0
        for table, ours in world_tables.items():
            theirs = japan_tables.get(table_map.get(table))
            if not theirs:
                continue
            same = len(ours) == len(theirs)
            for a, b in zip(ours, theirs):
                if a is not None and b is not None and a not in self.trusted_set:
                    self.seed(a, b, "table", low=not same)
                    found += 1
        return found

    def seed_alignment(self, japan):
        """Each bank's instructions lined up with the Japanese analysis's (the fixed program as one): pairs for the
        code nothing matched leads to, tried after the others"""
        japan_regions = defaultdict(list)
        for place in sorted(japan.instructions):
            japan_regions[region_of(place)].append(place)
        for region, ours in self.world_regions.items():
            theirs = japan_regions.get(region, [])
            ours_left = [p for p in ours if p not in self.mapping]
            theirs_left = [p for p in theirs if p not in self.taken]
            if not ours_left or not theirs_left:
                continue
            a = [shape(self.world.instructions[p]) for p in ours_left]
            b = [shape(japan.instructions[p]) for p in theirs_left]
            for block in difflib.SequenceMatcher(None, a, b, autojunk=False).get_matching_blocks():
                if block.size >= RESYNC_RUN:
                    self.seed(ours_left[block.a], theirs_left[block.b], "aligned", low=True)

    def seed_gaps(self):
        """World code left out between matched code: where the matched code before or after it puts it (in that
        code's bank: a routine can move to another bank), or at its own place"""
        for region, ours in self.world_regions.items():
            k = 0
            while k < len(ours):
                if ours[k] in self.mapping:
                    k += 1
                    continue
                end = k
                while end < len(ours) and ours[end] not in self.mapping:
                    end += 1
                deltas = []
                if k > 0:
                    deltas.append(self.mapping[ours[k - 1]][0] - ours[k - 1])
                if end < len(ours):
                    deltas.append(self.mapping[ours[end]][0] - ours[end])
                deltas.append(0)
                for delta in dict.fromkeys(deltas):
                    self.seed(ours[k], ours[k] + delta, "placed", low=True)
                k = end

    @staticmethod
    def forward_entries(analysis):
        """{table place: [the places its entries hold, from its first on]} of an analysis's tables of code"""
        tables = {}
        table_starts = sorted({key[0] for key in analysis.code_tables})
        for key, entries in analysis.code_tables.items():
            table, length = key[0], key[1]
            described = analysis.layout_of(table)
            if described is not None:
                count = described[0]
            elif table in analysis.table_spans:
                count = (analysis.table_spans[table][1] - table) // length
            else:
                count = len(entries)
            # (a table read without a length runs on into the next one: its own entries stop where that one starts)
            following = bisect.bisect_right(table_starts, table)
            if described is None and following < len(table_starts):
                count = min(count, (table_starts[following] - table) // length)
            places = [konami_analysis.place_of(bank, cpu) for cpu, bank in entries[:count]]
            if len(places) > len(tables.get(table, [])):
                tables[table] = places
        return tables

    def fix_dispatchers(self, japan):
        """A routine that only runs a table's handler ("LDU #table; ASLB; JSR [B,U]") is like every other one in
        shape: what tells them apart is the table. A World table of code whose handlers are matched is the Japanese
        table that holds their Japanese places; the World instructions that name it are matched with the Japanese
        ones that name that table, and a pair that names another table is dropped. Returns the tables matched
        {World: Japanese}, how many pairs it dropped and how many it made."""
        world_tables, japan_tables = self.forward_entries(self.world), self.forward_entries(japan)
        by_entries = defaultdict(list)
        for table, places in japan_tables.items():
            known = tuple(p for p in places if p is not None)
            if len(known) >= 2:
                by_entries[known[:3]].append(table)
        table_pairs = {}
        for table, places in world_tables.items():
            known = [p for p in places if p is not None]
            if len(known) < 2 or any(p not in self.mapping for p in known[:3]):
                continue
            hits = by_entries.get(tuple(self.mapping[p][0] for p in known[:3]), [])
            if len(hits) == 1:
                table_pairs[table] = hits[0]
        japan_namers = defaultdict(list)
        for place, named in japan.named_by.items():
            for table in named:
                japan_namers[table].append(place)
        dropped = made = 0
        for place, named in self.world.named_by.items():
            for table in named:
                wanted = table_pairs.get(table)
                if wanted is None:
                    continue
                theirs = self.mapping.get(place, (None,))[0]
                if theirs is not None and wanted in japan.named_by.get(theirs, ()):
                    continue
                if theirs is not None:
                    # (with it, the rest of its routine that was matched alongside: the instructions after it up to
                    # the next routine, and the ones before it back to its own start, at the same distance)
                    k = self.world_index[place]
                    run = [place]
                    for step in (1, -1):
                        at = k + step
                        while 0 <= at < len(self.world_places):
                            other = self.world_places[at]
                            if step == 1 and other in self.world.functions:
                                break
                            if other not in self.mapping or self.mapping[other][0] - other != theirs - place:
                                break
                            run.append(other)
                            if step == -1 and other in self.world.functions:
                                break
                            at += step
                        if step == 1 and place in self.world.functions:
                            break       # (it starts its routine: nothing before it is its own)
                    for other in run:
                        was = self.mapping.pop(other)[0]
                        del self.taken[was]
                        self.parted.add((other, was))
                        dropped += 1
                candidates = [p for p in japan_namers.get(wanted, [])
                              if p not in self.taken and shape(japan.instructions[p]) == shape(self.world.instructions[place])]
                if len(candidates) == 1:
                    self.japan_code[candidates[0]] = japan.instructions[candidates[0]]
                    self.mapping[place] = (candidates[0], "dispatch")
                    self.taken[candidates[0]] = place
                    made += 1
                    # (and the rest of its routine, after it and before it)
                    delta = candidates[0] - place
                    k = self.world_index[place]
                    for other in self.world_places[max(0, k - 6):k + 7]:
                        if other != place and other not in self.mapping:
                            self.seed(other, other + delta, "dispatch")
        return table_pairs, dropped, made

    def fix_table_entries(self, japan, table_pairs):
        """A World table of code and its Japanese one with as many entries pair their entries by index: routines alike
        in shape (the steps of the game, each "LDX #its phases; LDA <$04; ASLA; JMP [A,X]") get matched with one
        another's, and a table says which is which. An entry's routine matched with another place than the Japanese
        entry's is matched again with it (its instructions up to the next routine dropped first). Returns how many"""
        world_tables, japan_tables = self.forward_entries(self.world), self.forward_entries(japan)
        starts = sorted(self.world.functions | self.world.labels)
        wanted = {}
        for table, theirs in table_pairs.items():
            ours, others = world_tables.get(table), japan_tables.get(theirs)
            if not ours or not others or len(ours) != len(others):
                continue
            for a, b in zip(ours, others):
                if a is not None and b is not None and a in self.world.instructions:
                    wanted.setdefault(a, set()).add(b)
        again = 0
        for ours, places in sorted(wanted.items()):
            if len(places) != 1:
                continue
            theirs = next(iter(places))
            if self.mapping.get(ours, (None,))[0] == theirs:
                continue
            k = self.world_index[ours]
            at = bisect.bisect_right(starts, ours)
            stop = starts[at] if at < len(starts) else rom.PROGRAM_SIZE
            for place in self.world_places[k:]:
                if place >= stop or region_of(place) != region_of(ours):
                    break
                if place in self.mapping:
                    del self.taken[self.mapping.pop(place)[0]]
            if theirs in self.taken:
                del self.mapping[self.taken.pop(theirs)]
            self.seed(ours, theirs, "entry")
            self.run()
            again += 1
        return again

    def fix_jump_tables(self):
        """The slots of the jump tables (runs of LBRAs, a bank's entry points) are alike in shape, and the Japanese
        tables have their slots in another order in places: a slot is matched with the Japanese slot that jumps to
        the Japanese place of its own slot's target, or with none (it is the slot of an entry the Japanese program
        does not have)"""
        def runs(image, places):
            slots = {}
            for place in places:
                if image[place] != LBRA:
                    continue
                if not ((place >= 3 and image[place - 3] == LBRA) or image[place + 3] == LBRA):
                    continue
                instruction = decode_at(image, place)
                if instruction is not None and instruction.target is not None:
                    # (None: a spare slot, an LBRA to 0000)
                    slots[place] = konami_analysis.place_of(konami_analysis.bank_of(place), instruction.target) \
                        if instruction.target else None
            return slots
        world_slots = runs(self.world_image, [p for p in self.world_places
                                              if self.world.instructions[p].mnemonic == "lbra"])
        japan_slots = runs(self.japan_image, range(len(self.japan_image) - 3))
        by_target = defaultdict(list)
        for place, target in japan_slots.items():
            by_target[(region_of(place), target)].append(place)
        moved = dropped = 0
        for place, target in world_slots.items():
            if place not in self.mapping:
                continue
            theirs = self.mapping[place][0]
            if target not in self.mapping:
                if target is not None and theirs in japan_slots and japan_slots[theirs] is None:
                    del self.taken[theirs]      # (a slot that jumps somewhere is not a spare one)
                    del self.mapping[place]
                    dropped += 1
                continue
            wanted = by_target.get((region_of(theirs), self.mapping[target][0]), [])
            if theirs in wanted:
                continue
            del self.taken[theirs]
            del self.mapping[place]
            if len(wanted) == 1 and wanted[0] not in self.taken:
                self.mapping[place] = (wanted[0], "slot")
                self.taken[wanted[0]] = place
                self.japan_instruction(wanted[0])
                moved += 1
            else:
                dropped += 1
        return moved, dropped

    def seed_moved(self, japan, window=10):
        """World routines nothing matched, looked for anywhere in the Japanese analysis's code by their first
        instructions (a routine moved to another bank)"""
        places = sorted(japan.instructions)
        shapes = [shape(japan.instructions[p]) for p in places]
        index = defaultdict(list)
        for k in range(len(places) - window):
            index[tuple(shapes[k:k + window])].append(k)
        for start in sorted(self.world.functions):
            if start in self.mapping:
                continue
            k = self.world_index.get(start)
            if k is None:
                continue
            body = self.world_places[k:k + window]
            if len(body) < window:
                continue
            hits = index.get(tuple(shape(self.world.instructions[p]) for p in body), [])
            if len(hits) == 1:
                self.seed(start, places[hits[0]], "moved", low=True, trust=MOVED)


def map_data(world, japan, matcher):
    """World data places matched with Japanese ones through the code that names them: the same instruction in both
    loads the table's address"""
    data = defaultdict(set)
    for place, named in world.named_by.items():
        if place not in matcher.mapping:
            continue
        theirs_place = matcher.mapping[place][0]
        ours = sorted(named)
        theirs = sorted(japan.named_by.get(theirs_place, set()))
        if len(ours) == len(theirs):
            for a, b in zip(ours, theirs):
                data[a].add(b)
            continue
        # the instruction's own operands, in Japanese code the analysis did not walk
        pairs = zip(target_places(place, world.instructions[place]),
                    target_places(theirs_place, matcher.japan_code[theirs_place]))
        for a, b in pairs:
            if a in named and b is not None:
                data[a].add(b)
    return {a: next(iter(b)) for a, b in data.items() if len(b) == 1}


class Placer:
    """Where a World symbol's place is in the Japanese program: matched code, matched data, or (data no code names)
    where the nearest matched place puts it, when the bytes there agree"""

    def __init__(self, matcher, data_map, japan_functions=frozenset(), length=4, by_body=None):
        self.matcher, self.data_map, self.length = matcher, data_map, length
        self.japan_functions = sorted(japan_functions)
        self.by_body = by_body or {}        # function_owners(): the functions placed by their bodies
        self.between = {}                   # functions_between(): the ones placed by their neighbours
        self.known = dict(data_map)
        self.known.update({place: theirs for place, (theirs, _) in matcher.mapping.items()})
        self.keys = sorted(self.known)

    def place(self, ours):
        if ours in self.between:
            return self.between[ours], "between"
        if ours in self.by_body:
            return (self.by_body[ours], "body") if self.by_body[ours] is not None else (None, None)
        if ours in self.matcher.mapping:
            theirs = self.matcher.mapping[ours][0]
            if ours in self.matcher.world.functions and self.japan_functions:
                # (a function the Japanese program starts with instructions of its own, PUSHS A before the World
                # one's first: its entry is the Japanese function's, when only unmatched instructions come between)
                k = bisect.bisect_right(self.japan_functions, theirs) - 1
                if k >= 0 and self.japan_functions[k] != theirs and theirs - self.japan_functions[k] <= 8:
                    entry = self.japan_functions[k]
                    between = [p for p in self.matcher.japan_code if entry <= p < theirs]
                    # (instructions that run on into the matched one: no jump, no return among them)
                    falls_in = all(self.matcher.japan_code[p].flow not in (dis.FLOW_JUMP, dis.FLOW_RETURN,
                                                                           dis.FLOW_INVALID) for p in between)
                    if entry in self.matcher.japan_code and falls_in \
                            and not any(p in self.matcher.taken for p in between):
                        return entry, "entry"
            return theirs, "code"
        if ours in self.matcher.world.instructions:
            return None, None       # (code: only the code's matching places it, never a pointer or a neighbour)
        if ours in self.data_map:
            return self.data_map[ours], "named"
        if ours in self.known:
            return self.known[ours], "pointed"
        world_image, japan_image = self.matcher.world_image, self.matcher.japan_image
        at = bisect.bisect_right(self.keys, ours) - 1
        for k in (at, at + 1):
            if 0 <= k < len(self.keys) and region_of(self.keys[k]) == region_of(ours):
                theirs = ours + self.known[self.keys[k]] - self.keys[k]
                if 0 <= theirs < len(japan_image) - self.length and \
                        world_image[ours:ours + self.length] == japan_image[theirs:theirs + self.length]:
                    return theirs, "near"
        return None, None


def follow_data_pointers(matcher, placer, needed, rounds=6, span=0x200):
    """Data reached only through other data (a descriptor's table, a list of lists): the words of a matched World
    data place and of its Japanese one read in step, and where both hold a place of the program (an address in the
    fixed program, or in the window with the table's own bank, or the bank the record's next byte gives), the World
    place that symbols.txt names is matched with the Japanese one, when every reading agrees"""
    world_image, japan_image = matcher.world_image, matcher.japan_image
    bounds = sorted(set(matcher.world.instructions) | set(matcher.world.symbols) | set(needed))

    def word(image, place):
        return image[place] << 8 | image[place + 1] if place + 1 < len(image) else None

    def pointed(image, table, at, value):
        if value is None:
            return None
        if value >= FIXED_CPU:
            return konami_analysis.place_of(None, value)
        if WINDOW <= value < FIXED_CPU:
            bank = konami_analysis.bank_of(table)
            if bank is None:        # (a table of the fixed program: the record's next byte, when it is a bank)
                held = image[at + 2] if at + 2 < len(image) else 0xFF
                bank = held if held < 0x40 else None
            return konami_analysis.place_of(bank, value)
        return None

    found = {}
    for _ in range(rounds):
        candidates = defaultdict(set)
        for ours in sorted(set(needed) | set(placer.data_map)):
            if ours in matcher.mapping or ours >= rom.PROGRAM_SIZE:
                continue
            theirs, how = placer.place(ours)
            if theirs is None:
                continue
            k = bisect.bisect_right(bounds, ours)
            end = min(bounds[k] if k < len(bounds) else ours + span, ours + span)
            for at in range(0, end - ours - 1, 2):
                a = pointed(world_image, ours, ours + at, word(world_image, ours + at))
                b = pointed(japan_image, theirs, theirs + at, word(japan_image, theirs + at))
                if a is not None and b is not None and a in needed and a not in matcher.mapping:
                    candidates[a].add(b)
        new = {a: next(iter(b)) for a, b in candidates.items()
               if len(b) == 1 and a not in placer.data_map and a not in found}
        if not new:
            break
        found.update(new)
        placer.data_map.update(new)
        placer.known.update(new)
        placer.keys = sorted(placer.known)
    return found


def function_owners(world, japan, matcher):
    """Where the World functions are by their bodies: a Japanese function is the World function's that has the most
    instructions matched inside it, and a World function's place is the Japanese function it has so, when most of its
    matched instructions are there. A function's first instruction can be matched with a look-alike's while its body
    is elsewhere, or be changed and not matched at all: {World function: Japanese function} for those two cases, the
    ones whose first instruction's match is not their body's function, and {World function: None} for the ones whose
    first instruction is matched into a function that is another's"""
    world_spans, starts = function_spans(world), sorted(japan.functions)

    def function_of(place):
        k = bisect.bisect_right(starts, place) - 1
        return starts[k] if k >= 0 and region_of(starts[k]) == region_of(place) else None

    votes = {}
    for function, body in world_spans.items():
        found = Counter(function_of(matcher.mapping[place][0]) for place in body if place in matcher.mapping)
        found.pop(None, None)
        votes[function] = found
    owner = {}
    for function, found in votes.items():
        for theirs, count in found.items():
            if count > owner.get(theirs, (0, None))[0]:
                owner[theirs] = (count, function)
    moved = {}
    for function, found in votes.items():
        if not found:
            continue
        if world.instructions[function].mnemonic == "lbra":
            continue                                    # (a jump table's slot: fix_jump_tables pairs it by its target)
        theirs, count = found.most_common(1)[0]
        matched = sum(found.values())
        own = owner[theirs][1] == function and count * 2 > matched and count >= 3
        at = matcher.mapping.get(function, (None,))[0]
        if at is not None and function_of(at) == theirs:
            continue                                    # (its first instruction is in its body's function)
        if at in japan.functions:
            # it starts a Japanese function that holds its own lines whole, down to a return or a jump: what its span
            # has after them is another routine's (a jump table slot's target, with no start of its own), and that
            # went elsewhere. Not so when the match leaves the function in the middle of its flow: look-alike first
            # lines of the routine before
            lead = 0
            for k, mine in enumerate(world_spans[function]):
                if mine not in matcher.mapping or function_of(matcher.mapping[mine][0]) != at:
                    break
                lead = k + 1
                if world.instructions[mine].flow in (dis.FLOW_JUMP, dis.FLOW_RETURN):
                    break
            else:
                lead = 0
            if lead >= 3 and world.instructions[world_spans[function][lead - 1]].flow in (dis.FLOW_JUMP,
                                                                                          dis.FLOW_RETURN):
                continue
        if own:
            moved[function] = theirs
        elif at is not None and at in japan.functions and owner.get(at, (0, function))[1] != function:
            moved[function] = None                      # (matched onto another function's start by its looks)
    return moved


def functions_between(world, japan, matcher, place):
    """The World functions still without a place, by their neighbours: a run of them between two placed functions is
    the Japanese functions no World function has between those two's Japanese places. As many of each: in order.
    Else the pairing in order that is most alike in all, each pair alike enough. 'place' gives a function's place so
    far (or None). Returns {World function: Japanese function}"""
    world_spans, japan_spans = function_spans(world), function_spans(japan)
    japan_starts = sorted(japan.functions)
    taken = {theirs for theirs in (place(function) for function in world.functions) if theirs is not None}

    japan_places = sorted(japan.instructions)

    def body_of(theirs):
        if theirs in japan_spans:
            return japan_spans[theirs]
        k = bisect.bisect_left(japan_places, theirs)
        stop = japan_starts[bisect.bisect_right(japan_starts, theirs)] \
            if bisect.bisect_right(japan_starts, theirs) < len(japan_starts) else rom.PROGRAM_SIZE
        return [p for p in japan_places[k:k + 200] if p < stop]

    def alike(ours, theirs):
        a = [shape(world.instructions[p]) for p in world_spans.get(ours, [])]
        b = [shape(japan.instructions[p]) for p in body_of(theirs)]
        return difflib.SequenceMatcher(None, a, b, autojunk=False).ratio() if a and b else 0.0

    found = {}
    by_region = defaultdict(list)
    for function in sorted(world.functions):
        by_region[region_of(function)].append(function)
    for functions in by_region.values():
        k = 0
        while k < len(functions):
            if place(functions[k]) is not None:
                k += 1
                continue
            end = k
            while end < len(functions) and place(functions[end]) is None:
                end += 1
            before = place(functions[k - 1]) if k > 0 else None
            after = place(functions[end]) if end < len(functions) else None
            run = functions[k:end]
            k = end
            if before is None or after is None or region_of(before) != region_of(after) or before >= after:
                continue
            candidates = [start for start in japan_starts[bisect.bisect_right(japan_starts, before):
                                                         bisect.bisect_left(japan_starts, after)]
                          if start not in taken]
            # where the function before the run ends in the Japanese program, when it is matched to its end: the
            # run's first function starts there (a label where the Japanese code does not call it)
            last = world_spans.get(functions[functions.index(run[0]) - 1], [None])[-1]
            if last in matcher.mapping:
                ends = matcher.mapping[last][0] + matcher.japan_code[matcher.mapping[last][0]].length
                if before < ends < after and ends not in taken and ends not in candidates \
                        and (ends in japan.labels or ends in japan.instructions):
                    candidates = sorted(candidates + [ends])
            if not candidates:
                continue
            # (only what leaves no doubt: as many candidates as functions, each pair alike; the rest is a person's)
            if len(candidates) == len(run) and all(alike(a, b) >= 0.4 or len(world_spans.get(a, [])) <= 2
                                                   for a, b in zip(run, candidates)):
                found.update(zip(run, candidates))
                taken.update(candidates)
    return found


def loose_shape(instruction):
    """An instruction less its numbers: what it does and with which registers, any value, address or offset"""
    return (instruction.mnemonic, instruction.condition,
            tuple((operand.mode, operand.kind, operand.reg, operand.accumulator, operand.indirect, operand.registers,
                   operand.source, operand.destination, operand.size) for operand in instruction.operands))


def align_locals(world, japan, matcher, wanted, their_start, same_place):
    """The Japanese instructions of World instructions the match left out, for the lines of symbols.txt that name a
    local by the instruction that writes it: an instruction of a changed function that is the same but for its
    numbers (LDX #$4A40, LDX #$4B00 here) is lined up with its Japanese one inside the function. 'wanted':
    {World function: its unmatched places}; 'their_start': World function -> Japanese function. A pair has to lie
    between the Japanese places of the matched instructions around it, and to be alike but for the numbers; a call
    or a branch has to go to the same routine ('same_place': a World place's Japanese one).
    Returns {World place: Japanese place}"""
    spans, japan_places = function_spans(world), sorted(japan.instructions)
    found = {}
    for function, places in wanted.items():
        theirs = their_start(function)
        body = spans.get(function, [])
        if theirs is None or not body:
            continue
        first = bisect.bisect_left(japan_places, theirs)
        window = [p for p in japan_places[first:first + 2 * len(body) + 40] if region_of(p) == region_of(theirs)]
        ours = [loose_shape(world.instructions[p]) for p in body]
        others = [loose_shape(japan.instructions[p]) for p in window]
        pairs = {}
        for tag, i1, i2, j1, j2 in difflib.SequenceMatcher(None, ours, others, autojunk=False).get_opcodes():
            if tag == "equal":
                pairs.update((body[i1 + k], window[j1 + k]) for k in range(i2 - i1))
        for place in places:
            there = pairs.get(place)
            if there is None or there in matcher.taken:
                continue
            at = body.index(place)
            before = next((matcher.mapping[p][0] for p in reversed(body[:at]) if p in matcher.mapping), theirs - 1)
            after = next((matcher.mapping[p][0] for p in body[at + 1:] if p in matcher.mapping), None)
            if not (before < there and (after is None or there < after or region_of(after) != region_of(there))):
                continue
            if any(a.reg == "S" and a.disp != b.disp for a, b in zip(world.instructions[place].operands,
                                                                       japan.instructions[there].operands)):
                continue                                # (another place on the stack: not known to be the same slot)
            if world.instructions[place].target is not None or japan.instructions[there].target is not None:
                targets = target_places(place, world.instructions[place])
                their_targets = target_places(there, japan.instructions[there])
                if len(targets) != len(their_targets) or any(
                        a is None or same_place(a) != b for a, b in zip(targets, their_targets)):
                    continue                            # (a call of another routine: not the same value handed back)
            found[place] = there
    return found


def function_spans(world):
    """{function start: [its instructions' places]}: the instructions from a function's start to the next's"""
    starts = sorted(world.functions)
    spans = defaultdict(list)
    for place in sorted(world.instructions):
        at = bisect.bisect_right(starts, place) - 1
        if at >= 0 and region_of(starts[at]) == region_of(place):
            spans[starts[at]].append(place)
    return spans


def main():
    parser = argparse.ArgumentParser(description=__doc__.split("\n\n")[0])
    parser.add_argument("--world-symbols")
    parser.add_argument("--rounds", type=int, default=4)
    parser.add_argument("--out", default=str(ROOT / "build" / "port"))
    arguments = parser.parse_args()
    out = Path(arguments.out)
    out.mkdir(parents=True, exist_ok=True)

    world_image = rom.build_program(rom.load_set(ROOT / "rom", "simpsons"))
    japan_image = rom.build_program(rom.load_set(ROOT / "rom", "simpsons2pj"))
    world = analyse(world_image, world_symbols(arguments.world_symbols))

    own_path = ROOT / "tools" / "port" / "japan_symbols.txt"
    own_symbols = {}
    if own_path.exists():
        # ('drop NAME' is port_symbols.py's own, a World name to keep out: not a line of symbols.txt's)
        kept = out / "japan_symbols.read.txt"
        kept.write_text("".join(line if not line.startswith("drop ") else "\n"
                                for line in own_path.read_text(encoding="utf-8").splitlines(keepends=True)),
                        encoding="utf-8")
        own_symbols = konami_analysis.load_symbols(kept)
    japan_symbols, placed_by = dict(own_symbols), {}
    for round_number in range(1, arguments.rounds + 1):
        japan = analyse(japan_image, japan_symbols)
        matcher = Matcher(world, world_image, japan_image)
        matcher.japan = japan
        matcher.seed_vectors()
        matcher.run(trusted_only=True)
        data_map = {}
        for _ in range(12):
            data_map = map_data(world, japan, matcher)
            table_map = dict(data_map)
            for place, (theirs, _) in matcher.mapping.items():
                table_map.setdefault(place, theirs)
            for place, symbol in world.symbols.items():
                if place in japan_symbols.values():
                    pass
            for theirs, symbol in japan_symbols.items():
                table_map.setdefault(placed_by.get(id(symbol), -1), theirs)
            before = len(matcher.trusted_set)
            matcher.seed_tables(japan, table_map)
            matcher.run(trusted_only=True)
            if len(matcher.trusted_set) == before:
                break
        trusted_first = len(matcher.trusted_set)
        matcher.run()
        for seeding in (matcher.seed_moved, matcher.seed_alignment):
            seeding(japan)
            matcher.run()
        for _ in range(4):
            before = len(matcher.mapping)
            matcher.seed_gaps()
            matcher.run()
            if len(matcher.mapping) == before:
                break
        table_pairs = {}
        for _ in range(3):
            table_pairs, pairs_dropped, pairs_made = matcher.fix_dispatchers(japan)
            matcher.run()
            print(f"  tables of code matched by their handlers: {len(table_pairs)}; instructions naming them: "
                  f"{pairs_dropped} pairs dropped, {pairs_made} made")
            if not pairs_dropped and not pairs_made:
                break
        pairs = dict(table_pairs)
        for table, theirs in map_data(world, japan, matcher).items():
            pairs.setdefault(table, theirs)
        entries_again = 0
        for _ in range(3):
            again = matcher.fix_table_entries(japan, pairs)
            entries_again += again
            if not again:
                break
        for _ in range(3):
            before = len(matcher.mapping)
            matcher.seed_gaps()
            matcher.run()
            if len(matcher.mapping) == before:
                break
        print(f"  routines matched again as their tables' entries pair them: {entries_again}")
        slots_moved, slots_dropped = matcher.fix_jump_tables()
        print(f"  jump table slots: {slots_moved} matched again by their targets, {slots_dropped} with no Japanese slot")
        data_map = map_data(world, japan, matcher)
        data_map.update({table: theirs for table, theirs in table_pairs.items() if table not in matcher.mapping})
        by_body = function_owners(world, japan, matcher)
        placer = Placer(matcher, data_map, japan.functions, by_body=by_body)
        between = functions_between(world, japan, matcher, lambda function: placer.place(function)[0])
        placer.between = between
        new_symbols, placed_by, how_placed = {}, {}, Counter()
        for place, symbol in world.symbols.items():
            theirs, how = placer.place(place)
            if theirs is not None and theirs not in new_symbols:
                new_symbols[theirs] = symbol
                placed_by[id(symbol)] = place
                how_placed[how] += 1
        hows = Counter(how for _, how in matcher.mapping.values())
        print(f"round {round_number}: Japanese analysis {len(japan.instructions)} instructions; World ones matched "
              f"{len(matcher.mapping)} of {len(world.instructions)} ({', '.join(f'{k} {v}' for k, v in hows.most_common())}"
              f"; {matcher.conflicts} conflicts); symbols placed {len(new_symbols)} of {len(world.symbols)}")
        # the Japanese program's own lines (tools/port/japan_symbols.txt: lengths of its tables, its own routines)
        # are the Japanese analysis's too
        for theirs, symbol in own_symbols.items():
            if theirs in new_symbols and new_symbols[theirs] is not symbol:
                placed_by[id(symbol)] = placed_by.get(id(new_symbols[theirs]), -1)
            new_symbols[theirs] = symbol
        if new_symbols.keys() == japan_symbols.keys():
            break
        japan_symbols = new_symbols

    mapping, japan_code = matcher.mapping, matcher.japan_code

    # RAM: do the matched instructions name the same work RAM?
    ram_same, ram_moved = 0, Counter()
    for place, (theirs, _) in mapping.items():
        a, b = ram_values(world.instructions[place]), ram_values(japan_code[theirs])
        if len(a) == len(b):
            for x, y in zip(a, b):
                if x == y:
                    ram_same += 1
                else:
                    ram_moved[(x, y)] += 1

    with open(out / "address_map.txt", "w", encoding="ascii", newline="\n") as file:
        file.write("# World place -> Japanese place, how it was matched (tools/port_world.py)\n")
        for place in sorted(set(mapping) | set(data_map)):
            theirs, how = mapping[place] if place in mapping else (data_map[place], "data")
            file.write(f"{place:06X} {theirs:06X} {how}\n")

    with open(out / "symbol_places.txt", "w", encoding="ascii", newline="\n") as file:
        file.write("# World symbol place -> Japanese place (tools/port_world.py)\n")
        theirs_of = {placed_by[id(symbol)]: theirs for theirs, symbol in new_symbols.items()
                     if id(symbol) in placed_by}      # (not the Japanese program's own lines)
        for place, symbol in sorted(world.symbols.items()):
            theirs = theirs_of.get(place)
            file.write(f"{place:06X} {theirs:06X} {symbol.kind} {symbol.name}\n" if theirs is not None else
                       f"{place:06X} ------ {symbol.kind} {symbol.name}\n")

    # every place symbols.txt names (an address line's, a local's instruction, one a comment quotes): its Japanese one
    import re
    named_places = set()
    for line in world_symbols(arguments.world_symbols).read_text(encoding="utf-8").splitlines():
        named_places.update(int(token, 16) for token in re.findall(r"\b[0-9A-F]{6}\b", line))
    pointed_to = follow_data_pointers(matcher, placer, {p for p in named_places if p < rom.PROGRAM_SIZE})
    print(f"data matched through the pointers of matched data: {len(pointed_to)}")
    with open(out / "places.txt", "w", encoding="ascii", newline="\n") as file:
        file.write("# Every place World's symbols.txt names -> its Japanese place, how it was found "
                   "(tools/port_world.py)\n")
        for place in sorted(named_places):
            if place >= rom.PROGRAM_SIZE:
                continue
            theirs, how = placer.place(place)
            file.write(f"{place:06X} {theirs:06X} {how}\n" if theirs is not None else f"{place:06X} ------ none\n")

    # the locals' instructions the match left out: lined up inside their functions (local_places.txt, which
    # tools/port_symbols.py reads for "local" lines only)
    world_by_name = {symbol.name: place for place, symbol in world.symbols.items()}
    japan_by_name = {symbol.name: theirs for theirs, symbol in new_symbols.items()}
    wanted = defaultdict(list)
    for line in world_symbols(arguments.world_symbols).read_text(encoding="utf-8").splitlines():
        parts = line.split("#", 1)[0].split()
        if len(parts) >= 4 and parts[0] == "local" and parts[1] in world_by_name:
            for token in parts[2].split(","):
                if re.fullmatch(r"[0-9A-F]{6}", token) and placer.place(int(token, 16))[0] is None \
                        and int(token, 16) in world.instructions:
                    wanted[world_by_name[parts[1]]].append(int(token, 16))
    def same_place(place):
        if place in world.symbols and world.symbols[place].name in japan_by_name:
            return japan_by_name[world.symbols[place].name]
        return placer.place(place)[0] if place in matcher.mapping else None

    lined_up = align_locals(world, japan, matcher, wanted,
                            lambda function: japan_by_name.get(world.symbols[function].name), same_place)
    with open(out / "local_places.txt", "w", encoding="ascii", newline="\n") as file:
        file.write("# World instructions the match left out that locals are named by -> the Japanese instruction "
                   "that is the same but for its numbers (tools/port_world.py)\n")
        for place in sorted(lined_up):
            file.write(f"{place:06X} {lined_up[place]:06X}\n")
    print(f"locals' instructions lined up inside their functions: {len(lined_up)} of "
          f"{sum(len(places) for places in wanted.values())}")

    # tables of code read without a length: the World analysis reads them both ways from their address, up to the
    # first entry that is none. Where it found no entry before a table's address and the Japanese analysis does (the
    # word before the Japanese table happens to be a code address), the Japanese table gets the length the Japanese
    # analysis reads forwards: a line for symbols.txt (tools/port_symbols.py adds them)
    world_names = {place: symbol.name for place, symbol in world.symbols.items()}
    lengths = []
    for table, (first, stop) in sorted(world.table_spans.items()):
        if first != table:
            continue
        theirs, _ = placer.place(table)
        if theirs is None or theirs not in japan.table_spans:
            continue
        their_first, their_stop = japan.table_spans[theirs]
        key = next((key for key in japan.code_tables if key[0] == theirs), None)
        if their_first >= theirs or key is None:
            continue
        name = world_names.get(table, f"code_table_{theirs:06X}")
        count, world_count = (their_stop - theirs) // key[1], (stop - table) // key[1]
        # (fewer entries than the World table has: not a length to trust, left for a person to look at)
        lengths.append(("" if count >= world_count else "#? ")
                       + f"{theirs:06X}  data  {name}  record={key[1]} count={count} "
                       f"code={key[2]}    # (World {table:06X}: {world_count} entries, none before it)")
    (out / "table_lengths.txt").write_text(
        "# The Japanese tables of code that need a length (tools/port_world.py): the World analysis reads no entry\n"
        "# before the table's address, the Japanese one would\n" + "\n".join(lengths) + "\n", encoding="ascii",
        newline="\n")
    print(f"tables of code given a length: {len(lengths)}")

    spans = function_spans(world)
    counts = Counter()
    with open(out / "functions.txt", "w", encoding="ascii", newline="\n") as file:
        file.write("# World function, Japanese place (or ------), instructions, same, other values, unmatched, "
                   "verdict, name\n")
        for start in sorted(world.functions):
            body = spans.get(start, [])
            matched = [p for p in body if p in mapping]
            same = sum(1 for p in matched
                       if shape(world.instructions[p], True) == shape(japan_code[mapping[p][0]], True))
            theirs = f"{mapping[start][0]:06X}" if start in mapping else "------"
            if start not in mapping:
                verdict = "missing"
            elif same == len(body):
                verdict = "identical"
            elif len(matched) == len(body):
                verdict = "values"
            else:
                verdict = "changed"
            counts[verdict] += 1
            name = world.symbols[start].name if start in world.symbols else ""
            file.write(f"{start:06X} {theirs} {len(body):5} {same:5} {len(matched) - same:5} "
                       f"{len(body) - len(matched):5} {verdict:9} {name}\n")

    trusted_places = {place for places in matcher.trusted.values() for place in places if place in mapping}
    trusted_functions = sum(1 for start in world.functions if start in trusted_places)
    with open(out / "trusted.txt", "w", encoding="ascii", newline="\n") as file:
        file.write("# the World places matched by the code's flow or a table from the vectors on (tools/port_world.py)\n")
        file.write("".join(f"{place:06X}\n" for place in sorted(trusted_places)))
    print(f"trusted: {len(trusted_places)} of the {len(mapping)} matched instructions, the starts of {trusted_functions} "
          f"of {len(world.functions)} functions")
    hows = Counter(how for _, how in mapping.values())
    japan_unmatched = len(set(japan.instructions) - set(matcher.taken))
    lines = [
        "World 053248 program against the Japanese one (tools/port_world.py)",
        "",
        f"World instructions: {len(world.instructions)}, functions: {len(world.functions)}",
        f"Japanese analysis: {len(japan.instructions)} instructions, {len(japan.functions)} functions; "
        f"{japan_unmatched} of its instructions matched with none of the World's",
        f"World instructions matched: {len(mapping)} ({', '.join(f'{k} {v}' for k, v in hows.most_common())})",
        f"World symbols placed: {len(new_symbols)} of {len(world.symbols)} "
        f"({', '.join(f'{k} {v}' for k, v in how_placed.most_common())})",
        "",
        "World functions: " + ", ".join(f"{k} {v}" for k, v in counts.most_common()),
        "  identical: every instruction matched and the same, RAM addresses and values too",
        "  values: every instruction matched, some with other values or RAM addresses",
        "  changed: some instructions matched, others not (the function was changed)",
        "  missing: its first instruction not matched",
        "",
        f"RAM and I/O operands of matched instructions: {ram_same} the same, {sum(ram_moved.values())} other",
    ]
    for (a, b), n in ram_moved.most_common(40):
        lines.append(f"  {a:04X} -> {b:04X}  {n}")
    (out / "report.txt").write_text("\n".join(lines) + "\n", encoding="ascii", newline="\n")
    print("\n".join(lines[2:14]))


if __name__ == "__main__":
    main()
