"""
Name:        make_scenarios.py
Description: writes the control scripts of tests/controls for the Japanese game (simpsons2pj, 2 Players Japan): the
             attract mode's whole round, the EEPROM's factory reset, each page of the test mode, games of one and
             two players with each of the four characters, the player select run out, a seat that joins a game, a
             continue, a life bought, the story before the first stage untouched, and a two-player game in each of
             the eight stages and the two bonus games, to its boss's end and, in the last, the ending
Version:     0.2.0
Created:     05-11-2026
Modified:    27-11-2026
Author:      Sebastian Toyos (the World set's); the Japanese set's after it

Usage: python tools/make_scenarios.py

The World set's scripts (upstream/main:tests/controls) are four players' in four seats. The Japanese game has two
seats and a PLAYER SELECT screen: a coin and the start button in a seat open it, with a count of 10 (60 frames each);
the seat's joystick moves its cursor (seat 1 starts on Marge, seat 2 on Homer; left of Marge is Lisa) and its attack
button takes the character, as the count's end does. The four characters are still the game's four players: their
records (lives, scores) are by character, the seats' tables at 4A38 and 4A3A say who sits where.

The players do what a script can do without looking: each one walks right, attacks every ATTACK_EVERY frames, jumps
every JUMP_EVERY, and walks down and up the street in turn. A seat's attack button skips the story before the first
stage.

Places of the work RAM that make the rest of the game reachable (the World set's, the same here):
  - the game's mode, at 4800: 1 in the attract mode, 2 while a game is played;
  - the game's step, at 4803: 0 the player select, 1 the story before the first stage, then the stages and what is
    between them (STEPS, the World set's seventeen), and its stage within the step, at 4804, which a step's handler
    starts from 0. Pokes of 4804-4806 to 0 and of 4803 to a step, while the first stage is played, start that step
    whole;
  - each character's lives, at 49D1 + 8 x the character (Marge 0, Homer 1, Bart 2, Lisa 3; 2 at the start): a poke
    every LIVES_EVERY frames keeps them up, so a game goes on as long as the script says.
The test switch held from the power-on resets the EEPROM's settings; pressed during the attract mode it opens the
test mode's menu, which the first seat's joystick and attack button go through. The menu and its pages take the
joystick once every 8 frames (held, the cursor moves every 8): a press there lasts MENU_PRESS frames, so that it is
taken once whatever the frame it starts at.

The frames a step ends at (STEP_ENDS) are measured on build/bin-jp/kref with these players.
"""
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
CONTROLS = ROOT / "tests" / "controls"

STEP = 0x4803
STEP_STAGE = 0x4804             # the stage within the step, then two bytes the step's handler clears with it
LIVES = 0x49D1                  # Marge's; each other character's 8 bytes further
CHARACTERS = ["marge", "homer", "bart", "lisa"]
COIN_AT = 700                   # the attract mode's title is on by then
START_AT = 760                  # PLAYER SELECT opens
SELECT_AT = 840                 # the cursors moved, SELECT_STEP frames a move
SELECT_STEP = 30
CONFIRM_AT = 1000               # the attack buttons take the characters; the story starts some 100 frames on
SELECT_ENDS = 1500              # the count run out, when no one presses
SKIP_STORY_AT = 1300            # a seat's attack button; stage 1's step starts some 250 frames on
PLAY_FROM = 2000                # stage 1 is played by then
STEP_POKE_AT = 2500
ATTACK_EVERY = 8
JUMP_EVERY = 240
LIVES_EVERY = 64                # (two players can lose three lives in a few hundred frames at a boss)
WANDER_EVERY = 480              # down for WANDER_STEP frames, then up as long, in each of these
WANDER_STEP = 60
# the frame the next step starts at in each step's game, these players beating its boss (measured on build/bin-jp/kref,
# within 250 frames): their games go on PAST_THE_END frames past it, for the boss's end and the next step's start.
# Stage 3's game plays its step 7 too (the cemetery: the forest ends about 13750). Stage 8's is where its players let
# go: Mr. Burns has fallen (the step's stage 14, from about 41950) and the ending starts about 43100
STEP_ENDS = {2: 12000, 3: 4000, 4: 16000, 6: 27000, 8: 24500, 9: 24500, 11: 21000, 12: 4000, 13: 23250, 15: 42700}
PAST_THE_END = 1500
# stage 8: the players let go once Mr. Burns falls, and the ending runs (a button skips it as it does the stories):
# the family and the staff roll (step 16, to about 47000), the name entry no one touches (to about 49000), the attract
ENDING_LAST = 50500
# a one-player game's player who does nothing after the story: her lives run out about frames 2800 and 3800, and the
# continue countdown runs from then to about 5200
CONTINUE_AT = 4300
SERVICE_AT = 700                # the test mode's menu opens with the test switch pressed in the attract mode
MENU_STEP = 60                  # the frames between two moves of the menu's cursor
MENU_PRESS = 8                  # the frames a press of the menu lasts: one sample of the joystick, whatever its phase
ATTRACT_ROUND = 13500           # the attract mode once round: the opening, the four demos, the title, the high scores

# the game's steps (4803) and what they are, and who plays them here: (seat 1's character, seat 2's)
STEPS = {
    2: ("stage 1, Downtown Springfield", (0, 1)),
    3: ("the first bonus game (the Krusty dolls blown up)", (2, 3)),
    4: ("stage 2, Krustyland", (2, 3)),
    6: ("stage 3, the night forest and the cemetery", (0, 2)),
    8: ("stage 4, the street of Moe's Tavern", (3, 1)),
    9: ("stage 5, the gorge and its cave", (0, 3)),
    11: ("stage 6, Dreamland", (2, 1)),
    12: ("the second bonus game", (0, 1)),
    13: ("stage 7, Channel 6", (3, 2)),
    15: ("stage 8, the Springfield Nuclear Power Plant", (0, 1)),
}


def cursor_moves(characters):
    """the presses that bring the seats' cursors to their characters: [(seat, "left" or "right")], the fewest. Seat
    1's cursor starts on Marge, seat 2's on Homer; a press moves a cursor to the next character that way that the
    other seat's cursor is not on (it goes past it, and round from Lisa to Marge)"""
    seats = [seat for seat, character in enumerate(characters, 1) if character is not None]
    begin = tuple(seat - 1 if seat in seats else None for seat in (1, 2))
    goal = tuple(characters[seat - 1] if seat in seats else None for seat in (1, 2))
    paths = {begin: []}
    queue = [begin]
    while queue and goal not in paths:
        places = queue.pop(0)
        for seat in seats:
            for direction, step in (("right", 1), ("left", -1)):
                place = (places[seat - 1] + step) % 4
                if place == places[2 - seat]:
                    place = (place + step) % 4
                moved = tuple(place if index == seat - 1 else other for index, other in enumerate(places))
                if moved not in paths:
                    paths[moved] = paths[places] + [(seat, direction)]
                    queue.append(moved)
    return paths[goal]


def start(lines, characters):
    """a coin and the start button in each seat, its cursor moved to its character (None: an empty seat) and the
    attack button: the characters by seat"""
    seats = [seat for seat, character in enumerate(characters, 1) if character is not None]
    for seat in seats:
        lines.append(f"{COIN_AT + 10 * (seat - 1)} press coin{seat}")
    for seat in seats:
        lines.append(f"{START_AT + 10 * (seat - 1)} press start{seat}")
    for move, (seat, direction) in enumerate(cursor_moves(characters)):
        lines.append(f"{SELECT_AT + SELECT_STEP * move} press {direction}{seat} {MENU_PRESS}")
    for seat in seats:
        lines.append(f"{CONFIRM_AT + 10 * (seat - 1)} press attack{seat} {MENU_PRESS}"
                     f"    # {CHARACTERS[characters[seat - 1]]} taken")
    return seats


def play(lines, characters, first, last, keep_lives=False):
    """the seats' players walk right, attack and jump from frame 'first' to 'last', and walk down and up the street
    in turn (WANDER_EVERY frames, the second seat a quarter of it later), so that an enemy above or below them is in
    reach too"""
    seats = [seat for seat, character in enumerate(characters, 1) if character is not None]
    for seat in seats:
        lines.append(f"{first} hold right{seat}")
    for frame in range(first, last - WANDER_EVERY, WANDER_EVERY):
        for seat in seats:
            begin = frame + (seat - 1) * WANDER_EVERY // 4
            lines += [f"{begin} hold down{seat}", f"{begin + WANDER_STEP} release down{seat}",
                      f"{begin + WANDER_EVERY // 2} hold up{seat}",
                      f"{begin + WANDER_EVERY // 2 + WANDER_STEP} release up{seat}"]
    for frame in range(first, last, ATTACK_EVERY):
        for seat in seats:
            lines.append(f"{frame} press attack{seat} 2")
        if (frame - first) % JUMP_EVERY == JUMP_EVERY // 2:
            for seat in seats:
                lines.append(f"{frame} press jump{seat} 2")
        if keep_lives and (frame - first) % LIVES_EVERY == 0:
            for seat in seats:
                lines.append(f"{frame} poke {LIVES + 8 * characters[seat - 1]:04X} 02")
    for seat in seats:
        lines.append(f"{last} release right{seat}")


def test_page(lines, item):
    """the test mode's menu, its cursor down to item 'item' (from 1), and the page opened: the frame it opens at"""
    lines.append(f"{SERVICE_AT} press service 10")
    frame = SERVICE_AT + 200
    for _ in range(item - 1):
        lines.append(f"{frame} press down1 {MENU_PRESS}")
        frame += MENU_STEP
    lines.append(f"{frame} press attack1 {MENU_PRESS}")
    return frame + MENU_STEP


def write(name, header, lines):
    text = "\n".join([f"# {line}" for line in header] + lines) + "\n"
    (CONTROLS / f"{name}.txt").write_text(text, encoding="ascii", newline="\n")


def names(characters):
    return " and ".join(CHARACTERS[character].capitalize() for character in characters if character is not None)


def main():
    CONTROLS.mkdir(parents=True, exist_ok=True)
    for old in CONTROLS.glob("*.txt"):
        old.unlink()
    write("attract", ["The attract mode from power-on, no input, once round and a little more: the RAM and ROM check (the",
                      "Z80's own test too), the family's opening, the four demo games of two players, the title, the high",
                      "scores, and the opening again"],
          [f"{ATTRACT_ROUND} end"])

    write("eeprom_reset", ["The test switch held from power-on: the EEPROM's settings back to the recommended ones",
                           "(EEP ROM TEST OK, RECOMMAND SET COMPLETE), then the switch let go"],
          ["0 hold service", "900 release service", "2400 end"])

    # the test mode's pages, one script each
    lines = []
    frame = test_page(lines, 1)
    lines.append(f"{frame + 12000} end")
    write("test_rom", ["The test mode's ROM check: the tile, sprite and sample ROMs read through their chips"], lines)

    for item, name, pages in ((2, "screen", "the screen check's patterns"), (3, "color", "the color check's bars")):
        lines = []
        frame = test_page(lines, item)
        for press in range(8):
            lines.append(f"{frame + 120 * press} press attack1 {MENU_PRESS}    # the next one, or the page's exit")
        lines.append(f"{frame + 120 * 8 + 300} end")
        write(f"test_{name}", [f"The test mode's {name} check: {pages}, the attack button pressed in turn"], lines)

    lines = []
    frame = test_page(lines, 4)
    for seat in (1, 2):
        for control in ("left", "right", "up", "down", "attack", "jump", "start"):
            if (seat, control) != (1, "attack"):
                lines.append(f"{frame} press {control}{seat} {MENU_PRESS}")
                frame += 15
    for control in ("service1", "coin1", "coin2"):
        lines.append(f"{frame} press {control} {MENU_PRESS}")
        frame += 15
    # (the inputs the two-seat cabinet does not have: the board reads them all the same)
    for control in ("coin3", "coin4", "attack3", "start4"):
        lines.append(f"{frame} press {control} {MENU_PRESS}")
        frame += 15
    lines += [f"{frame + 60} press attack1 {MENU_PRESS}    # the page's exit", f"{frame + 400} end"]
    write("test_io", ["The test mode's I/O check: every input of the two seats, the service coin and the two coin slots",
                      "pressed in turn (and four the cabinet does not have), then its exit"], lines)

    for item, name, count, every in ((5, "music", 48, 240), (6, "sound", 170, 40)):
        lines = []
        frame = test_page(lines, item)
        for press in range(count):
            lines.append(f"{frame + every * press} press attack1 {MENU_PRESS}    # the next {name}")
        lines += [f"{frame + every * count} press down1 {MENU_PRESS}    # to REPLAY",
                  f"{frame + every * count + MENU_STEP} press attack1 {MENU_PRESS}    # the last one again",
                  f"{frame + every * count + 2 * MENU_STEP + every} press down1 {MENU_PRESS}    # to EXIT",
                  f"{frame + every * count + 3 * MENU_STEP + every} press attack1 {MENU_PRESS}",
                  f"{frame + every * count + 3 * MENU_STEP + every + 300} end"]
        write(f"test_{name}", [f"The test mode's {name} check: the attack button plays the next {name}, {count} of them,",
                               f"{every} frames each, then the last one again and the page's exit"], lines)

    lines = []
    frame = test_page(lines, 7)
    # (the page opens with its cursor on EXIT, below its two lines: down goes round to the first)
    for control, what in (("down", "to the two independent coin slots"), ("down", "to the two for common credits"),
                          ("attack", "taken"), ("up", "to the two independent ones"), ("attack", "taken again"),
                          ("up", "round to EXIT"), ("attack", "the menu again")):
        lines.append(f"{frame} press {control}1 {MENU_PRESS}    # {what}")
        frame += MENU_STEP
    lines.append(f"{frame + 600} end")
    write("test_coin", ["The test mode's coin mechanism page: the two coin slots for common credits chosen, then the two",
                        "independent ones again, then its exit"], lines)

    lines = []
    frame = test_page(lines, 8)
    # the value taken on each setting's page, from 1: 1 coin 2 credits, 1 coin 3 credits, 3 PLAYERS (the lives), VERY
    # DIFFICULT, the attract's sound OFF, the screen UPSIDE DOWN, MONAURAL (none of them the factory's)
    for setting, value in enumerate((2, 3, 3, 4, 1, 2, 1)):
        # a setting's own page opens with its cursor on EXIT, below its values (down goes round to the first), and
        # leaves the options' cursor on their first line again
        steps = [("down", "")] * setting + [("attack", "the setting's page")] + [("down", "")] * value \
            + [("attack", f"its value {value} taken")] + [("up", "")] * value + [("attack", "EXIT: the options again")]
        for control, what in steps:
            lines.append(f"{frame} press {control}1 {MENU_PRESS}" + (f"    # {what}" if what else ""))
            frame += MENU_STEP
    for _ in range(7):
        lines.append(f"{frame} press down1 {MENU_PRESS}")
        frame += MENU_STEP
    lines += [f"{frame} press attack1 {MENU_PRESS}    # the factory setting", f"{frame + 600} end"]
    write("test_options", ["The test mode's coin and game options: each of its seven settings' pages opened and another",
                           "value than the factory's taken, then the factory setting chosen (the EEPROM written)"], lines)

    lines = []
    start(lines, [0])
    lines.append(f"{SKIP_STORY_AT} press attack1 8    # the story skipped")
    lines.append("9000 end")
    write("one_player", ["A one-player game: a coin and the start button, Marge taken, the story skipped, then she does",
                         "nothing: her lives run out, the continue countdown runs out, and the attract mode comes back"],
          lines)

    lines = [f"{COIN_AT} press coin1", f"{COIN_AT + 10} press coin2", f"{START_AT} press start1",
             f"{START_AT + 10} press start2", f"{SELECT_AT} press left1 {MENU_PRESS}    # to Lisa",
             f"{SELECT_AT + SELECT_STEP} press right2 {MENU_PRESS}    # to Bart",
             f"{SELECT_AT + 2 * SELECT_STEP} press right2 {MENU_PRESS}    # past Lisa, whom seat 1's cursor is on: Marge",
             f"{SELECT_AT + 3 * SELECT_STEP} press left2 {MENU_PRESS}    # and back to Bart"]
    play(lines, [3, 2], SELECT_ENDS + 1100, 4500)
    lines.append("5500 end")
    write("select_timeout", ["PLAYER SELECT left to its count: both seats' cursors moved (seat 2's past the character seat",
                             "1's is on), no attack button; the count runs out, the story is not skipped, and Lisa and",
                             "Bart play a while"], lines)

    lines = []
    start(lines, [2])
    play(lines, [2], 3600, 7000)
    lines.append("8000 end")
    write("story_untouched", ["A one-player game in which no button is pressed through the story before the first",
                              "stage, to its end, then Bart plays a while"], lines)

    lines = []
    start(lines, [0])
    lines.append(f"{SKIP_STORY_AT} press attack1 8    # the story skipped")
    lines += [f"{CONTINUE_AT} press coin1    # during the continue countdown", f"{CONTINUE_AT + 60} press start1",
              f"{CONTINUE_AT + 150} press right1 {MENU_PRESS}    # PLAYER SELECT again: Homer this time",
              f"{CONTINUE_AT + 240} press attack1 {MENU_PRESS}"]
    play(lines, [1], CONTINUE_AT + 400, 9000)
    lines.append("11000 end")
    write("continue", ["A one-player game that continues: Marge does nothing after the story, her lives run out, and",
                       "a coin and the start button during the continue countdown bring the seat back, as Homer"], lines)

    lines = []
    start(lines, [3])
    lines.append(f"{SKIP_STORY_AT} press attack1 8    # the story skipped")
    play(lines, [3], PLAY_FROM, 3500)
    lines += ["3500 press coin1    # while she plays", "3560 press start1"]
    play(lines, [3], 3700, 9000)
    lines.append("11000 end")
    write("buy_in", ["A one-player game in which a coin and the start button are pressed while Lisa plays"], lines)

    lines = []
    start(lines, [0])
    lines.append(f"{SKIP_STORY_AT} press attack1 8    # the story skipped")
    play(lines, [0], PLAY_FROM, 2600)
    lines += ["2600 press coin2    # the second seat, once stage 1 is played", "2660 press start2",
              f"2760 press right2 {MENU_PRESS}    # past Marge, who plays: to Bart", f"2850 press attack2 {MENU_PRESS}"]
    play(lines, [0, 2], 3000, 8000)
    lines.append("9500 end")
    write("join", ["A game a second player joins: Marge plays stage 1 alone, then a coin and the start button in the",
                   "second seat open its PLAYER SELECT over the game, Bart is taken, and the two play until their",
                   "lives run out"], lines)

    lines = []
    start(lines, [1, 0])
    lines.append(f"{SKIP_STORY_AT} press attack2 8    # the story skipped, by the second seat")
    play(lines, [1, 0], PLAY_FROM, 7000)
    lines.append("9000 end")
    write("two_players", ["A two-player game with the seats' characters crossed: Homer in the first seat, Marge in the",
                          "second, both walking right and attacking until their lives run out"], lines)

    for step, (place, characters) in STEPS.items():
        lines = []
        start(lines, list(characters))
        lines.append(f"{SKIP_STORY_AT} press attack1 8    # the story skipped")
        if step != 2:
            lines += [f"{STEP_POKE_AT} poke {STEP_STAGE + offset:04X} 00" for offset in range(3)]
            lines.append(f"{STEP_POKE_AT} poke {STEP:04X} {step:02X}    # the game goes on at step {step}")
        if step == 15:
            play(lines, list(characters), PLAY_FROM, STEP_ENDS[step], keep_lives=True)
            last = ENDING_LAST
        else:
            last = STEP_ENDS[step] + PAST_THE_END
            play(lines, list(characters), PLAY_FROM, last, keep_lives=True)
        lines.append(f"{last + 100} end")
        name = place.split(",")[0].replace(" ", "")
        if "bonus" in place:
            name = "bonus1" if step == 3 else "bonus2"
        header = [f"Step {step}, {place}: a two-player game, {names(characters)}" + ("," if step == 2 else
                                                                                     ", that goes on there from the first stage:")]
        if step != 2:
            header.append(f"at frame {STEP_POKE_AT} the step poked at {STEP:04X} and its stage at "
                          f"{STEP_STAGE:04X}-{STEP_STAGE + 2:04X} cleared, as a step's end does;")
        ending = ([f"until Mr. Burns falls; then they let go (frame {STEP_ENDS[step]}) and the ending runs: the family, "
                   "the staff roll,", "the name entry no one touches, and the attract mode"]
                  if step == 15 else
                  [f"until its boss falls and the next step starts, about frame {STEP_ENDS[step]}"])
        write(name, header + ["the players walking right and attacking, their lives kept up,"] + ending, lines)


if __name__ == "__main__":
    main()
