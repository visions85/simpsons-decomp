"""
Name:        port_symbols.py
Description: the Japanese program's symbols.txt written from upstream's (the World program's), with every place
             it names moved to the Japanese place tools/port_world.py matched it with
Version:     0.1.0
Created:     26-11-2026
Modified:    26-11-2026

Reads the World symbols (upstream/main:symbols.txt, or --world-symbols) and build/port/places.txt (port_world.py),
and writes symbols.txt. A line whose places are all matched is written with the Japanese ones; a line with a place
that has no match in the Japanese program (a routine or a table that changed or is not there) is written commented
out, '#? ', with the World place, for a person to place by hand. Places quoted in comments are moved too where they
are matched; the CPU addresses comments quote ("LDY #$79F3") are the World program's.

Usage: python tools/port_symbols.py [--world-symbols FILE] [--places FILE] [--out FILE]
"""
import argparse
import re
import subprocess
from collections import Counter
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
PLACE = re.compile(r"\b[0-9A-F]{6}\b")
SOUND_PLACE = re.compile(r"\b[0-9A-F]{4}\b")
SOUND_HEADER = """\
# The Simpsons (MAME set 'simpsons2pj', 2 Players Japan) - Z80 sound program symbols (072-g03.6g)
#
# Ported from the World program's (upstream's sound_symbols.txt, 072-e03.6g) by tools/port_symbols.py --sound: every
# place moved to the Japanese place tools/port_sound.py matched it with. Lines starting '#? ' name places of the
# World program with no match in the Japanese one yet. The comments were written for the World program: the places
# they quote are moved where matched. Format: see upstream's sound_symbols.txt and tools/core/z80/analysis.py.
#
"""
HEADER = """\
# The Simpsons (MAME set 'simpsons2pj', 2 Players Japan) - 053248 program symbols
#
# Ported from the World program's (upstream's symbols.txt, MAME set 'simpsons') by tools/port_symbols.py: every
# place moved to the Japanese place tools/port_world.py matched it with. Lines starting '#? ' name places of the
# World program with no match in the Japanese one yet (code that changed or moved past recognition): they wait to be
# placed by hand. The comments were written for the World program: the places they quote are moved where matched,
# the CPU addresses they quote (LDY #$79F3) are the World program's.
#
"""


def main():
    global PLACE, HEADER
    parser = argparse.ArgumentParser(description=__doc__.split("\n\n")[0])
    parser.add_argument("--sound", action="store_true", help="sound_symbols.txt, from build/port/sound_places.txt")
    parser.add_argument("--world-symbols", default=str(ROOT / "build" / "port" / "world_symbols.txt"))
    parser.add_argument("--places", default=str(ROOT / "build" / "port" / "places.txt"))
    parser.add_argument("--own", default=str(ROOT / "tools" / "port" / "japan_symbols.txt"))
    parser.add_argument("--out", default=str(ROOT / "symbols.txt"))
    arguments = parser.parse_args()
    if arguments.sound:
        PLACE, HEADER = SOUND_PLACE, SOUND_HEADER
        port = ROOT / "build" / "port"
        defaults = {"world_symbols": (str(port / "world_symbols.txt"), str(port / "world_sound_symbols.txt")),
                    "places": (str(port / "places.txt"), str(port / "sound_places.txt")),
                    "own": (str(ROOT / "tools" / "port" / "japan_symbols.txt"),
                            str(ROOT / "tools" / "port" / "japan_sound_symbols.txt")),
                    "out": (str(ROOT / "symbols.txt"), str(ROOT / "sound_symbols.txt"))}
        for key, (world, sound) in defaults.items():
            if getattr(arguments, key) == world:
                setattr(arguments, key, sound)

    world_path = Path(arguments.world_symbols)
    if not world_path.exists():
        upstream = "sound_symbols.txt" if arguments.sound else "symbols.txt"
        world_path.write_text(subprocess.run(["git", "-C", str(ROOT), "show", f"upstream/main:{upstream}"],
                                             check=True, capture_output=True, text=True).stdout, encoding="utf-8")
    places = {}
    for line in Path(arguments.places).read_text(encoding="ascii").splitlines():
        if line.startswith("#"):
            continue
        ours, theirs, _ = line.split()
        if not set(theirs) <= {"-"}:
            places[ours] = theirs
    if arguments.sound:
        # (the Z80's work RAM and ports, F000 and up: the two drivers use the same ones, as their matched
        # instructions show, which name the same addresses)
        places.update((f"{address:04X}", f"{address:04X}") for address in range(0xF000, 0x10000))

    # the Japanese program's own lines, by the name they give (an address line's third word, else the line itself)
    own_lines, own_by_name, own_structs, own_scoped, dropped, own_comments = [], {}, set(), set(), set(), set()
    own_params = set()
    for line in Path(arguments.own).read_text(encoding="utf-8").splitlines():
        own_lines.append(line)
        parts = line.split("#", 1)[0].split()
        if len(parts) >= 3 and PLACE.fullmatch(parts[0]):
            own_by_name[parts[2].split("[")[0]] = line
        elif len(parts) >= 2 and parts[0] == "struct":
            own_structs.add(parts[1])     # (its struct and field lines take the place of the World's)
        elif len(parts) >= 3 and parts[0] == "comment":
            own_comments.add(parts[1])    # (its own description of a function: the World's gives way)
        elif len(parts) == 2 and parts[0] == "drop":
            dropped.add(parts[1])         # (a World name with no place in the Japanese program, whatever the match says)
            own_lines[-1] = "# " + line
        elif len(parts) >= 4 and parts[0] == "param":
            own_params.add((parts[1], parts[2]))    # (its own name or type for a routine's register: the World's gives way)
        elif len(parts) >= 5 and parts[0] == "scoped":
            own_scoped.add(tuple(parts[1:4]))    # (scoped STRUCT FAMILY OFFSET: the World's line for it gives way)

    # the lengths tools/port_world.py works out for tables of code (build/port/table_lengths.txt): as own lines, but
    # for the places and names the hand-made ones already give
    lengths_path = ROOT / "build" / "port" / "table_lengths.txt"
    if not arguments.sound and lengths_path.exists():
        own_places = {line.split()[0] for line in own_lines if line[:6].strip() and PLACE.fullmatch(line.split()[0])}
        added = []
        for line in lengths_path.read_text(encoding="ascii").splitlines():
            parts = line.split("#", 1)[0].split()
            if len(parts) >= 3 and PLACE.fullmatch(parts[0]) and parts[0] not in own_places \
                    and parts[2] not in own_by_name:
                added.append(line)
                own_by_name[parts[2]] = line
        if added:
            own_lines += ["", "# ======== lengths of tables of code, worked out by tools/port_world.py ========"] + added

    local_places, local_path = {}, ROOT / "build" / "port" / "local_places.txt"
    if not arguments.sound and local_path.exists():
        for line in local_path.read_text(encoding="ascii").splitlines():
            if line and not line.startswith("#"):
                local_places[line.split()[0]] = line.split()[1]

    own_variables = {line.split()[0] for line in own_lines
                     if len(line.split()) >= 3 and line.split()[1] == "var" and not line.startswith("#")}

    # The comments quote the World program's instructions after their places (07961E "LDU #$E5BB"): a quote that is
    # what the World listing has at that place is written again from the Japanese listing at the place's Japanese
    # one, instruction by instruction, when the Japanese instructions are the same ones (their mnemonics); the
    # addresses in it are then the Japanese program's. Quotes that are not the listing's words stay as they are
    def listing(path):
        found, order = {}, []
        if path.exists():
            for text in path.read_text(encoding="ascii", errors="replace").splitlines():
                if text.startswith("    ") and len(text) > 17 and text[4:10].strip():
                    try:
                        int(text[4:10], 16)
                    except ValueError:
                        continue
                    found[text[4:10]] = " ".join(text[17:].split())
                    order.append(text[4:10])
        return found, {place: k for k, place in enumerate(order)}, order

    quotes = Counter()
    instruction_places, map_path = {}, ROOT / "build" / "port" / "address_map.txt"
    if not arguments.sound and map_path.exists():
        for text in map_path.read_text(encoding="ascii").splitlines():
            if text and not text.startswith("#"):
                instruction_places[text.split()[0]] = text.split()[1]
    world_listing = listing(ROOT / "build" / "port" / "world.s")
    japan_listing = listing(ROOT / "build" / "listing" / "simpsons.s")
    QUOTE = re.compile(r'\b([0-9A-F]{6}) "([^"]*)"')

    def port_quotes(text):
        if arguments.sound or not world_listing[0] or not japan_listing[0]:
            return text

        def again(match):
            ours, quote = match.group(1), match.group(2)
            parts = [" ".join(part.split()) for part in quote.split(";")]
            theirs = places.get(ours)
            if ours not in world_listing[1] or theirs is None or theirs not in japan_listing[1]:
                quotes["left"] += 1
                return match.group(0)
            at, there = world_listing[1][ours], japan_listing[1][theirs]
            written, step = [], 0
            for part in parts:
                # (a quote leaves instructions out, and its place can be a line or two before its first one: each
                # part is looked for from where the one before was, a few instructions on; its Japanese instruction
                # is the one the match pairs it with, else the one as many instructions on)
                found = next((ahead for ahead in range(step, step + 8) if at + ahead < len(world_listing[2])
                              and world_listing[0][world_listing[2][at + ahead]] == part), None)
                if found is None:
                    break
                place = instruction_places.get(world_listing[2][at + found])
                if place is None and there + found < len(japan_listing[2]):
                    place = japan_listing[2][there + found]
                other = japan_listing[0].get(place)
                if other is None or other.split()[0] != part.split()[0]:
                    break
                written.append(other)
                step = found + 1
            if len(written) != len(parts):
                quotes["left"] += 1
                return match.group(0)
            quotes["written again" if written != parts else "the same"] += 1
            return f'{ours} "{"; ".join(written)}"'

        return QUOTE.sub(again, text)

    lines = world_path.read_text(encoding="utf-8").splitlines()
    # (upstream's own header, up to its first blank line, gives way to this one)
    start = next(k for k, line in enumerate(lines) if not line.startswith("#"))
    if arguments.sound:     # (its header runs to its first section)
        start = next(k for k, line in enumerate(lines) if line.startswith("# ========"))
    out, counts = [HEADER.rstrip("\n")], Counter()
    for line in lines[start:]:
        line = port_quotes(line)
        body, hash_, comment = line.partition("#")
        unmatched = [token for token in PLACE.findall(body) if token not in places]
        comment = PLACE.sub(lambda m: places.get(m.group(0), m.group(0)), comment)
        parts = body.split()
        if len(parts) >= 4 and parts[0] == "param" and (parts[1], parts[2]) in own_params:
            out.append(f"# (tools/port/japan_symbols.txt's line instead) {line}")
            counts["replaced"] += 1
            continue
        if len(parts) >= 3 and parts[1] == "var" and parts[0] in own_variables \
                and parts[2].split("[")[0] not in own_by_name:
            # (a work RAM address the Japanese program uses for something else: its own name for it)
            out.append(f"# (tools/port/japan_symbols.txt's line instead) {line}")
            counts["replaced"] += 1
            continue
        if unmatched and len(parts) >= 3 and parts[2].split("[")[0] in own_by_name:
            out.append(f"# (tools/port/japan_symbols.txt's line instead) {line}")
            counts["replaced"] += 1
            continue
        if len(parts) >= 3 and PLACE.fullmatch(parts[0]) and parts[2].split("[")[0] in dropped:
            out.append(f"#? (World {parts[0]}: no place in the Japanese program, tools/port/japan_symbols.txt) {line}")
            counts["held back"] += 1
            continue
        if unmatched and len(parts) >= 4 and parts[0] == "local" and local_places:
            # a local named by the instructions that write it: an instruction the match left out has its Japanese one
            # where port_world.py lined it up inside the function (the same but for its numbers); one that has none
            # is left out of the line when others of the line have theirs (the Japanese routine has no such line)
            tokens = parts[2].split(",")
            theirs = [places.get(token) or local_places.get(token) for token in tokens]
            if any(theirs) and all(PLACE.fullmatch(token) for token in tokens):
                counts["locals lined up"] += sum(1 for token, there in zip(tokens, theirs)
                                                 if there and token not in places)
                counts["locals' places left out"] += sum(1 for there in theirs if not there)
                field = ",".join(dict.fromkeys(there for there in theirs if there))
                head, _, tail = body.partition(parts[2])
                out.append(head + field + tail + (hash_ + comment if hash_ else ""))
                counts["moved"] += 1
                continue
        if unmatched and body.strip():
            out.append(f"#? (World {' '.join(unmatched)}: no match) {line}")
            counts["held back"] += 1
            continue
        if PLACE.search(body):
            counts["moved"] += 1
        body = PLACE.sub(lambda m: places[m.group(0)], body)
        parts = body.split()
        if len(parts) >= 3 and parts[0] == "comment" and parts[1] in own_comments:
            out.append(f"# (tools/port/japan_symbols.txt's comment instead) {body.strip()}")
            counts["replaced"] += 1
            continue
        if len(parts) >= 5 and parts[0] == "scoped" and tuple(parts[1:4]) in own_scoped:
            out.append(f"# (tools/port/japan_symbols.txt's line instead) {body.strip()}")
            counts["replaced"] += 1
            continue
        if len(parts) >= 2 and parts[0] in ("struct", "field") and parts[1] in own_structs:
            out.append(f"# (tools/port/japan_symbols.txt's struct instead) {body.strip()}")
            counts["replaced"] += 1
            continue
        if len(parts) >= 3 and PLACE.fullmatch(parts[0]) and parts[2].split("[")[0] in own_by_name:
            out.append(f"# (tools/port/japan_symbols.txt's line instead) {body.strip()}")
            counts["replaced"] += 1
            continue
        out.append(body + hash_ + comment)
    # the lines about what was held back (a function's parameters, locals, flags, comment): held back with it
    held = set()
    for line in out:
        if line.startswith("#? "):
            parts = line.split(") ", 1)[1].split("#", 1)[0].split()
            if len(parts) >= 3 and PLACE.fullmatch(parts[0]):      # (an address line: the name it gives)
                held.add(parts[2].split("[")[0])
    held -= set(own_by_name)
    for k, line in enumerate(out):
        body = line.split("#", 1)[0]
        parts = body.split()
        if len(parts) >= 2 and not PLACE.fullmatch(parts[0]) and any(part in held for part in parts[1:3]):
            name = next(part for part in parts[1:3] if part in held)
            out[k] = f"#? ({name} held back) {line}"
            counts["held back with them"] += 1
    out.append("")
    out.extend(own_lines)
    Path(arguments.out).write_text("\n".join(out) + "\n", encoding="utf-8", newline="\n")
    if quotes:
        print(f"quoted instructions: {quotes['written again']} written again from the Japanese listing, "
              f"{quotes['the same']} the same there, {quotes['left']} left as they are")
    left_out = counts["locals' places left out"]
    if counts["locals lined up"] or left_out:
        print(f"locals: {counts['locals lined up']} instructions the match left out lined up inside their functions, "
              f"{left_out} left out of their lines (no such instruction here)")
    print(f"{arguments.out}: {counts['moved']} lines moved to the Japanese places, {counts['held back']} held back "
          f"('#? '), {counts['held back with them']} lines about them too, {counts['replaced']} replaced by tools/port/japan_symbols.txt's")


if __name__ == "__main__":
    main()
