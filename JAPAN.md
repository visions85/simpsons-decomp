# The Simpsons (Japan, 2 Players): the decompilation ported from the World set's

This repository is [cheviman/simpsons-decomp](https://github.com/cheviman/simpsons-decomp) (git remote `upstream`,
MAME's `simpsons`, 4 Players World, set 1) carried over to MAME's `simpsons2pj` (2 Players Japan). Its `symbols.txt`,
`sound_symbols.txt` and `src/` describe the Japanese programs; upstream's README is still the description of the
method and of the tools, which are the same.

**No game data is in the repository.** Bring your own ROM sets: both, because the port is made by comparing the two
programs.

## The two sets

| | `simpsons` (upstream's) | `simpsons2pj` (this repository's) |
|---|---|---|
| 053248 program | `072-g02.16c`, `072-g01.17c`, `072-j13.13c`, `072-j12.15c` | `072-s02.16c`, `072-t01.17c`, `072-213.13c`, `072-212.15c` |
| Z80 sound program | `072-e03.6g` (adds up to 072E) | `072-g03.6g` (adds up to 0720) |
| EEPROM | `simpsons.12c.nv` | `simpsons2pj.12c.nv` |
| tiles, sprites, samples | the same eight files | the same eight files |

Put them in `rom/simpsons/` and `rom/simpsons2pj/` (the files, or MAME's merged `simpsons.zip` in `rom/`: its clones'
files are found by their hashes). `SIMPSONS_SET` chooses the set the tools read, `simpsons2pj` by default;
`-DSIMPSONS_SET=simpsons2pj` (the default) or `simpsons` builds the board's runtime and the reference for one.

```bash
python tools/verify_rom.py
```

```bash
SIMPSONS_SET=simpsons python tools/verify_rom.py
```

## How the port is made

The Japanese program is the World one laid out again: most of its code is the same instructions at other places,
some routines moved to other banks, some changed, some new. Three tools carry upstream's names over:

- `tools/port_world.py` matches every place of the World 053248 program with the Japanese place that holds the same
  thing. Both programs are walked in step from pairs known to be the same: the Japanese instruction is decoded at its
  place and has to do what the World one does, the program's own addresses left out; every branch, call and
  fall-through of a matched pair is the next pair. What is **trusted** goes first and to its end: the vectors, what
  the code's flow reaches from them, the fixed program's calls into a bank both analyses find selected, and the
  entries of two tables of code at matched places that have as many entries of their own, by index (the tables of
  handlers by object type among them, which say where an object went when it changed bank). Only then come the
  **guesses**: what follows a jump, a routine found by its first instructions in another bank, the code lined up
  again past a change, code put where its neighbours put it. A guess has to lie between the trusted pairs around it
  (a bank's routines keep their order; a look-alike further on, another stage's setup, is not it), and a trusted pair
  takes a guessed one's place. Routines alike in shape are told apart by what is theirs: one that only runs a
  table's handler by the table, a jump table's slot by where it jumps, the entries of two tables by their place in
  them. Functions are then placed over their instructions: one whose body is matched inside another Japanese routine
  than its first instruction goes with its body; one left between two placed neighbours is the Japanese routine left
  between them, when there is no doubt. Data is placed through the code that names it, then through the pointers of
  matched data. (A World function's lines, as the listing has them, can end in another routine's: the target of a
  jump table's slot has no start of its own. So a function whose first lines, down to a return, are matched whole
  in a Japanese routine stays there, wherever the rest went.) It writes `build/port/`: `places.txt` (every place `symbols.txt` names), `functions.txt` (every World
  function, where it is and how alike), `trusted.txt`, `report.txt`, `table_lengths.txt` (below).
- `tools/port_sound.py` does the same for the Z80 sound program; its tables of handlers (`jumps` lines) say which of
  its look-alike routines is which.
- `tools/port_symbols.py` writes `symbols.txt` (`--sound`: `sound_symbols.txt`) from upstream's and those places. A
  line with a place that has no match is held back, `#? `, with the lines about it (a held-back function's
  parameters and locals): the list of what waits to be placed by hand.

What is the Japanese program's own goes in `tools/port/japan_symbols.txt` and `japan_sound_symbols.txt`, never in
`symbols.txt` itself (it is written again from them): a line there takes the place of the ported line of the same
name, and `drop NAME` keeps a World name out (a routine the Japanese program does not have). There are the demos'
record and table, the attract's and the player's states, the jump tables' spare slots, the seats' tables and record
fields, the lengths of tables of code, the World routines the Japanese program changed too much to match (placed by
reading the two side by side), and the Japanese program's own routines, named and described.

```bash
python tools/port_world.py && python tools/port_symbols.py
```

```bash
python tools/port_sound.py && python tools/port_symbols.py --sound
```

Then upstream's steps, as its README gives them: `extract_assets.py` (and `--check`), `decompile_sound.py`,
`decompile.py`, the build, `check_scenarios.py`.

### Tables of code and their lengths

The analysis reads a table of code that `symbols.txt` gives no length both ways from its address, up to the first
entry that is no code. What stops it in the World program need not in the Japanese one: the word before or after a
table is other data there, and can happen to be a code address. Four such readings each sent the analysis into data
(a copyright text's last bytes, the ROM check's sums...), and one of them cut the enemies' table of handlers short at
type 13. `port_world.py` gives a Japanese table its length where the World analysis reads no entry before the
table's address and the Japanese one would (`table_lengths.txt`); the rest are in `japan_symbols.txt`.

## What differs in the Japanese program (found so far)

- A game starts on PLAYER SELECT: a coin and the start button in a seat open it with a count of 10; the joystick
  moves the seat's cursor to the next character the other seat's is not on, the attack button takes it. A seat that
  joins a game, or continues, chooses again. The players' records (lives, scores) are the characters', not the seats'.
- The test mode: its menu and pages take the joystick once every 8 frames; a page of two coin mechanisms (independent
  slots, or common credits) where the World set has its start buttons' page; each option on a page of its own; the
  I/O check of two players and a service coin. The lives are the option NUMBER OF PLAYERS (1 to 7).
- After the ending comes the name entry (the World game goes round again from stage 1).

- Two seats for the four characters: tables of who sits where (4A38, 4A3A), which the points of a beaten enemy go
  through; two gauges and a credit counter where the World set has four gauges and INSERT COIN.
- The attract mode: four demos of two players (World: three of four), a record of 8 bytes, and nine steps (World:
  six).
- A seat's state 2, `player_select` (07B30E), between joining and playing: the World program's six player states
  and this one. Its record has 12 bytes more for the two seats (the seat's controls, its cursor, the other seat's,
  the character it took); `update_controls` copies a seat's controls into its character's.
- Scores are the seats' (a beaten enemy's points go to its hitter's seat, the name entry ranks the two seats), lives
  and life the characters'.
- The bonus games show their timer (`bonus_draw_timer` draws four big digits; the World routine does nothing) and a
  sign in big text; the players stand by seat (`bonus_arrange_players`).
- Each stage's setup and begin are the World program's less their first lines, which are routines of their own here
  (`stage_setup_start`, `reset_scroll`); the players' life is filled again at each title card.
- Hits of kind 15 (World: 11 to 14), with a fifth reaction (07CD26), and `CLRW #$19,X` when a hit is taken.
- An eighth state of the food that jumps out. Four object types in another bank, as the tables of handlers by type
  say: the rabbit and the rising scenery from bank 16 to 19, the woman in apron's device from 16 to 1B, the kid in
  sunglasses from 1B to 14; a spare slot more in two jump tables, and four entries of bank 1A's that are spare in the
  World program used.
- **Things to break open and a bomb**: eight object types the World program does not have, D5 to DC of list 1
  (`tools/port/japan_symbols.txt` describes each from its code). An item box (type D9, 25 in the stages' spawn
  lists) stands until it is hit and throws out the pickup its spawn names (type D8: a food, the broom, the hammer,
  the slingshot, a throwable or a bomb, which becomes the real object where it lands); a stack (D5, three) breaks
  into food packages (D6) or a pickup; a strongbox (D7, once) takes hits first. The bomb (DA, four lying in the
  stages) is picked up and thrown like an obstacle and goes off where it lands: a white flash, sound 4C and a hit
  box in two sizes. Types DB and DC, a thing that throws food out and the food it throws, are in no stage's list.
  The names are for what the code does; none was checked against the picture.
- A smashed obstacle is that explosion too (kind 9E's animation 87, a hit box at its mark) where the World one is
  kind 9C's animation A2; a carried obstacle can open and leave a food; a thrown animal over a wall is a puff.
- The ending counts each character's life left into its seat's score, a point for every two, before the name entry;
  there the Maggies along the bottom stop and look when a letter is taken.
- PLAYER SELECT's portraits are animated from the start and come alive when their character is taken (the World
  program's wait for their player to join).
- Stage 7's boss winds up before its charge (a third step of the charge); stage 8's end has a sixth state of the
  family's run; the cemetery's obstacle leaves at the left outside scene 4.
- The bonus games give no health to their winners (the World routine's call reaches an RTS).
- The test mode's COIN SETTING has a page for the second mechanism; the EEPROM's delay reads the watchdog.
- What the changed World routines do differently, one by one, is in [JAPAN_CHANGES.md](JAPAN_CHANGES.md). The
  ones a player sees: a credit alone does not start a game, the seat's start button does; the scores are printed
  with two zeros after them; food fills the life past one bar, up to three (the gauge draws them one over the
  other, each in its colour), a title card sets it to one full bar; the bosses no longer react by the vitality they
  lost since their last reaction, nor mark their wind-ups in their flags; a goon no longer keeps track of the hat
  it threw; the swing of the second weapon has its sound at its start; two coin slots and a service coin.
- The Japanese program is also a tidier build of the same source: some 95 routines differ only in how they say the
  same thing (`CLRD` for `LDD #$0000`, a jump for a call and a return, lines several routines had made one).
- The sound driver has four FM effects of its own (commands 39 to 3C; the game plays 3B and 3C at a stage's end)
  where the World one has four that no command reaches.
- The boot: a short wait after the FIRQ's, the watchdog read inside the ROM test's adding loop; a copyright text in
  bank 10.
- Some 45 constants (speeds, waits, places): `build/port/report.txt` lists the RAM operands, `functions.txt` the
  functions with "values".
- The work RAM is laid out the same.

## Status

As of 27-11-2026:

- [x] Both sets verified by hash; the Japanese assets extracted and built back into its ROM set byte for byte (the
      tile, sprite and sample files, every data byte of both programs, the EEPROM)
- [x] The reference (`kref`, MAME's cores) runs the Japanese programs: the frame waits, the FIRQ's point and the ROM
      test's sums at the Japanese places (`runtime/include/simpsons/frame.h`, `board_code.c`, `board_game.c`,
      `sound_cpu.c`, under `SIMPSONS_JAPAN`)
- [x] The static analysis finds all the Japanese code the scenarios run without traces (43,097 places), no jump or
      call left unfollowed
- [x] Both Japanese programs decompiled to structured C by upstream's decompilers (3,735 functions of the 053248's,
      736 of the Z80's, no goto), and the game built from it (`simpsons`, `simpsons_game_headless`)
- [x] Control scripts of the Japanese game's own (`tools/make_scenarios.py`, `tests/controls/`; upstream's, the World
      game's, are `upstream/main:tests/controls`): the attract mode's whole round, the EEPROM's reset, the eight pages
      of its test mode (the coin mechanism's and the options' own pages among them), games of one and two players
      with each of the four characters, PLAYER SELECT left to its count, a seat joining a game, a continue, a coin
      while playing, the story untouched, and each stage and bonus game to its boss's end, the ending and the name
      entry; 27 scripts, 350,797 frames on the reference
- [x] The same scripts compared frame by frame with the decompiled game: all 27 the same in state, picture and sound,
      and the static analysis finding all the code they run (44,623 places) without traces. Upstream's 25 World
      scripts compared the same too, before these replaced them
- [x] The World routines the Japanese program changed too much to match placed by reading the two side by side,
      and the Japanese program's own routines named and described (`tools/port/japan_symbols.txt`, some 170
      routines): PLAYER SELECT and the seats, the controls, the stages' shared setup, the bonus games' timer, sign
      and places, the fifth hit reaction, the big digits, the gauges' count, the eight object types of its own (the
      item boxes, the packages, the strongbox, the bomb), the name entry's Maggies, the ending's count, the
      portraits, the test mode's page of the second coin mechanism. Every routine of the listing has a name, and
      every World function a place or a `drop` line (16 the Japanese program does not have); the 27 scripts are
      the same in state, picture and sound after it
- [x] The rest of the names: of the World program's 3,626 functions 3,322 are the same in the Japanese one,
      instruction for instruction, 9 more but for a value, 212 changed and 83 not matched by their first instruction
      (placed by their body, their neighbours or by hand). The locals of changed functions are named by the
      instructions that write them: `tools/port_world.py` lines up the ones the match left out that are the same
      but for their numbers, and some forty are carried by hand where their lines are in another routine or
      register here (`japan_symbols.txt`). Nothing waits for a place any more: the lines of `symbols.txt` and
      `sound_symbols.txt` still held back (`#? `) are the ones the Japanese program has nothing for, the 26
      routines and 18 tables it does not have (`drop` lines, with their reasons) and 148 locals of instructions
      that are gone or that were carried by hand under another routine. No function of either program's C is left
      without a name (`sub_0xxxxx`, `sound_XXXX`): the entries of tables that are no routine's start in the listing
      have theirs too
- [x] The sound program's names: the two drivers are lined up as two texts are, in order, by their longest runs
      of the same instructions (`tools/port_sound.py`; the walk alone had put some 70 names on routines alike in
      shape, the effects' steps and the samples' waits), its work RAM keeps its names (the same addresses in both),
      and the Japanese driver's four FM effects of its own are named and described. Its C has two locals more
      named after a register than the World decompilation's; 32 lines of `sound_symbols.txt` are held back, those
      of the World driver's unused group of effects, which the Japanese one does not have
- [x] The C read against the World decompilation's for what it names. Upstream's meter (`tools/noise_report.py`,
      the World figures in brackets): no value named by a number in a routine the game runs (0), no stack slot
      named after its offset (0), no address of memory without a name (0), one function with no comment (1), no
      table named after its address; 85.2% of the functions with none of what the meter counts (85.6%), 99.0% of
      the lines (99.1%). Done for it: the gauges' and the seats' records as the Japanese program lays them out
      (`struct gauge_player`, `gauge_character`, `seat`: the World structures put their field names on the wrong
      bytes), the seats' score, state, seconds and controls under their own names, the locals of its own and of
      its changed routines (the ending's count among them: 167 routines by hand), the fields of its own
      objects (the strongbox's floor, the scattered food's bounces, the type a dropped pickup turns into), the
      story actor's record where the ending's count brings it back from the stack, a description for every
      routine, one `unread` line that took U out of 360 prototypes, and the word before the attract's tables
      that read as an entry of them (the notes on the tools, below: D out of 18 prototypes)
- [ ] What the C still has more of than the World's: 259 parameters and locals named after a register (187): a
      value a routine only hands on, U and X mostly, where the Japanese program's routines read a register after
      a call that the World's do not (the opening story's steps, the dreamland boss's and the goons' steps);
      959 reads and writes through a worked-out address (763), in the seats' code, which walks the seats' bytes
      with a pointer (`player_select` 24, the gauges' pictures 25, the bonus games' portraits 21), and in the
      ten routines nothing runs any more (the wandering zombie's eight, `goon_hat_turn_back`,
      `goon_hat_return`: 58 of those reads and the 14 values still named by a number), whose object no caller
      gives a type: a typed `param` line for them made `stage_8_boss_move` write through a name it does
      not have, so they have the name only. 467 of 3,609 prototypes are other than the World ones (the Japanese
      C passes fewer values in 194, more in 78, and hands back another type in 398): the registers a routine
      takes and gives are worked out from its callers, and the tables of code read past their ends take in
      other neighbours here
- [x] The instructions the comments of `symbols.txt` quote (`07961E "LDU #$E555"`): written again from the Japanese
      listing where the quote is the World listing's words at that place and the Japanese instructions are the same
      ones (`tools/port_symbols.py`): 12,902 of the 15,217 quotes are the Japanese program's now (3,404 of them
      with other addresses than the World's). The other 2,315 are still the World's words: code the Japanese
      program has otherwise, or not at all. The addresses the comments name outside the quotes and the places
      are not looked at
- [x] The changed functions read one by one against the World's ([JAPAN_CHANGES.md](JAPAN_CHANGES.md)): the 304
      that are not the same, what each does differently, and the World descriptions that no longer held written
      again (27, in `tools/port/japan_symbols.txt`). The match takes 16-bit values of 6000 and up for program
      addresses; those were compared in every matched pair of instructions too (three more changes)
- [x] The window (`simpsons`, `ports/sdl2`): two seats' keys and controllers, two coins and the service coin under
      `SIMPSONS_JAPAN` (its header has the keys). Run with no display (SDL's dummy drivers) on the scripts
      `two_players`, `join` and `test_io`, it is the reference frame for frame in state, picture and sound. No one
      has played it by hand
- [x] Upstream's other checks on the Japanese programs: `check_structure.py` (the C's ifs, loops and switches
      against the programs' jumps: 10,368 checks of the 053248's functions and 1,506 of the Z80's, no problem),
      `coverage.py` (no byte of the program unknown: 123,435 of code, 381,610 of described data, 19,243 of fill)
      and `sound_coverage.py` (no problem), `rom_in_executables.py` (none of the ROM set's 365,101 stretches in
      `simpsons` or `simpsons_game_headless`), `check_sound_board.py --references build/scenarios_jp` (the sound
      board on its own against the 27 scripts' references: no frame differs, its state the same),
      `noise_report.py` (the figures above). For the coverage the data
      walkers needed the Japanese places of what they have by address (`tools/data_walk.py`: the routines that
      take a setup, a hit box or a child object in a register, the stories' operations and loop, the printer;
      `tools/sound_data_walk.py` and `tools/game_profile.py`: the driver's readers and `set_channel_handler`;
      `tools/sound_assets.py`: the sample table, which it now finds by its name: the 163 samples were being cut by
      the World table's address), 16 tables their Japanese count or place, and 20 stretches nothing reads a name
- [x] The README says at its top that this branch is the Japanese set and where its own documents are
- [x] The data compared with the World set's: every table `symbols.txt` names in both programs, byte for byte, and
      the sound ROM's banks ([JAPAN_CHANGES.md](JAPAN_CHANGES.md): 56 tables with other values, the game's
      difficulty among them; four of the six banks of music the same)

## Notes on the tools

- Four changes in the shared core (`tools/core`, the arcade-decomp submodule) that the Japanese program needs, kept here
  as `tools/port/arcade-decomp-japan.patch` (`git -C tools/core apply ../port/arcade-decomp-japan.patch` in a new
  clone): an indexed read of work RAM printed without parentheses around an index that ends in a shift (`RAM8(base +
  x >> 1)`, which C reads as the whole sum shifted), and a family's own table read through a pointer whose address
  the code works out; and `unread` lines of `symbols.txt` taken into the 053248's decompiler, which read them
  and did nothing with them (a register a routine takes only on a path the game never runs is no parameter: one
  such line, for `request_absent_players_palettes`, keeps U from being a parameter and a result of some 360
  routines); and places the profile gives that a table of code is not read back over (`NO_TABLE_ENTRIES_BEHIND`
  in `tools/game_profile.py`). A table read without a length is read both ways up to the first word that is no
  code address; bank 20 of the Japanese program has what an earlier link left in its free bytes just before the
  attract's tables at 7000, and its last word, 6A1E, happens to be the address of `gauge_draw_seat_choosing`:
  each of the attract's steps had a case that called it, and its D went through 18 prototypes. None changes
  what the World program's C says.
- `tools/decompile.py` takes some 8 minutes and 4.6 GB here; it writes nothing when a function fails, so check that it
  ended well before building.
