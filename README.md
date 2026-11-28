# The Simpsons (Japan, 2 Players) — decompilation

Konami's 1991 arcade game *The Simpsons*, Japanese 2-player set (MAME's `simpsons2pj`), as readable C: both of its
programs (the Konami 053248 main CPU's and the Z80 sound board's) decompiled function by function and checked frame
by frame against MAME's cores in state, picture and sound. It is not an emulator.

This is a port of [cheviman/simpsons-decomp](https://github.com/cheviman/simpsons-decomp), Sebastian Toyos's
decompilation of the World set (`simpsons`). The method, the tools and the runtime are his; this branch carries
his names and descriptions over to the Japanese programs and adds what the Japanese game has of its own.

**This repository contains no game data.** You bring your own ROM sets; the tools verify them, extract the assets,
and the executable you build runs from those assets and opens no ROM.

## What is here

- **[JAPAN.md](JAPAN.md)**: how the port is made, what differs in the Japanese game, and the status checklist.
- **[JAPAN_CHANGES.md](JAPAN_CHANGES.md)**: what each changed routine does differently from the World one.
- **[Upstream's README](https://github.com/cheviman/simpsons-decomp/blob/0574c734734e4b050688664d47aeb48108e4fdff/README.md)**:
  the method, the tools, the layout of the repository and how to read the C. It all applies here, with
  `simpsons2pj` where it says `simpsons`.

| | |
|---|---|
| `src/` | the decompiled C of both programs |
| `symbols.txt`, `sound_symbols.txt` | every name, type and comment the C has (written by `tools/port_symbols.py`) |
| `tools/port/` | the Japanese program's own names, and the patch the shared core needs |
| `tests/controls/` | 27 control scripts that play the Japanese game through |
| `runtime/`, `ports/sdl2/` | the board in C, and the game's window |

## Status

- Both programs decompile to structured C with no `goto`: 3,735 functions of the 053248's, 736 of the Z80's.
- 27 scripts (the attract mode, the test mode's pages, one- and two-player games, every stage and bonus game to
  its end, the ending and the name entry: 350,797 frames) are identical to the reference in state, picture and
  sound.
- The assets build back into the ROM set byte for byte, and no byte of the program is unaccounted for.
- 3,322 of the World program's 3,626 functions are the same in the Japanese one; the other 304 are read one by
  one in JAPAN_CHANGES.md.
- Still open: the C has more values named after a register and more reads through a computed address than the
  World decompilation's (JAPAN.md's checklist has the figures).

The Japanese game in short: two seats for the four characters with a PLAYER SELECT screen, item boxes, food
packages, a strongbox and bombs in the stages, life up to three bars, scores with two more zeros, the life left
counted into the score at the ending, and other difficulty tables.

## Building

Requirements: Python 3.10 or newer, CMake 3.20 or newer, a C11 and C++20 compiler, and SDL2's development files
for the window (without them only the headless builds are made). Built and checked on Linux with GCC.

1. Clone with the shared core, and apply the changes the Japanese program needs to it:

   ```bash
   git clone --recursive -b japan https://github.com/visions85/simpsonsj-decomp
   ```

   ```bash
   git -C tools/core apply ../port/arcade-decomp-japan.patch
   ```

2. Put MAME's `simpsons` and `simpsons2pj` sets in `rom/simpsons/` and `rom/simpsons2pj/` (or the merged
   `simpsons.zip` in `rom/`) and check them:

   ```bash
   python tools/verify_rom.py
   ```

3. Extract the assets into `assets/`, and check that they build back into your ROM set:

   ```bash
   python tools/extract_assets.py
   ```

   ```bash
   python tools/extract_assets.py --check
   ```

4. Build into `build/bin/`:

   ```bash
   cmake -S . -B build/gcc
   ```

   ```bash
   cmake --build build/gcc --parallel 8
   ```

5. Play (on Linux the game needs a large stack, so `ulimit -s unlimited` first):

   ```bash
   build/bin/simpsons
   ```

`SIMPSONS_SET` chooses the set the tools read and `-DSIMPSONS_SET` the one CMake builds for; both are
`simpsons2pj` by default, and `simpsons` gives the World set's board for upstream's `src/`.

## Playing

A coin and the seat's start button open PLAYER SELECT; the stick moves the seat's cursor and the attack button
takes the character.

| Control | Keys |
|---|---|
| Seat 1: move, attack, jump | the arrow keys; Z or left Ctrl; X or left Alt |
| Seat 2: move, attack, jump | R, F, D, G; A; S |
| Coins 1-2, service coin | 5, 6; 9 |
| Start 1-2 | 1, 2 |
| Test switch | F2 |
| Full screen | F11 or Alt+Enter |
| Smooth or sharp pixels | F3 |
| Quit | Escape |

Game controllers are seats 1 and 2 in the order they are plugged in: the pad or the left stick moves, A attacks,
B jumps, Back puts a coin in, Start is the start button.

## Checking

```bash
python tools/check_scenarios.py --video --sound
```

plays the 27 scripts on the reference (`kref`, the original programs on MAME's cores) and on the decompiled game,
and compares every frame. Upstream's README describes the other checks and how to change the decompilation;
JAPAN.md says how to regenerate the Japanese `symbols.txt` and `src/` from the World set's.

## Legal

- This project is licensed under the BSD 3-Clause License; see `LICENSE`.
- The C in `src/` is the game's programs decompiled into a new form: logic only, with names and comments written
  for this project and for upstream's. No ROM contents (graphics, sound, data) and no extracted assets are
  distributed; they come from your own ROM set.
- The runtime follows the behaviour of MAME's `simpsons.cpp` and of its Konami video and sound devices, and of
  ymfm's OPM (all BSD-3-Clause). Copies of MAME's and ymfm's code are in the shared core's reference tools only
  (`tools/core/konami/reference/`), under their licenses, and never built into the game.
- *The Simpsons* is a trademark of its owner, and the arcade game is Konami's. This project is not affiliated with
  or endorsed by either.
