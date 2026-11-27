# What the Japanese program changed in the World program's routines

The 304 World functions that are not the same in `simpsons2pj`, instruction for instruction, read against their
Japanese ones (`build/port/functions.txt`: 212 changed, 83 not matched by their first instruction, 9 the same but for a
value). Each line says what the instructions do differently; where what it means in the game is not sure, the line
keeps to the instructions. Numbers are hexadecimal. The Japanese program's own routines are in
[JAPAN.md](JAPAN.md) and `tools/port/japan_symbols.txt`.

How it was read: both listings function by function, the program's own addresses left out, only the lines that
differ (2,054 of them in 256 functions; 34 more differ only in where their span ends, 14 are not in the Japanese
program). The match takes any 16-bit value of 6000 and up for a program address, so a second pass compared those
values in every matched pair of instructions of the whole program: three more changes, in routines counted as the
same (below, "values the match does not see").

## Changes that do nothing new (some 95 functions)

The Japanese program is a later build of the same source, tidied:

- **`LDD #$0000` is `CLRD`** (19 functions): `attract_clear_screen`, `attract_title_clear`, `attract_title_draw`,
  `title_end`, `high_scores_start`, `high_scores_close`, `attract_restart`, `game_start_clear`,
  `game_start_palettes`, `portraits_start`, `story_1_start`, `stage_1_begin`, `bonus_1_setup`,
  `bonus_1_intro_phase`, `stage_3_cemetery_begin`, `bonus_2_setup`, `bonus_2_intro_phase`, `stage_7_end_phase`,
  `name_entry_start`.
- **A call and a return are a jump** (30): `story_1_run`, `stage_1_end_phase`, `bonus_1_run`,
  `stage_2_closing_scene`, `stage_3_forest_cleared`, `stage_3_forest_over`, `stage_3_forest_end_phase_tail`,
  `stage_3_cemetery_end_phase`, `stage_4_end_phase`, `stage_5_exit`, `stage_5_closing_scene`,
  `stage_6_closing_scene`, `bonus_2_run`, `stage_7_closing_scene`, `stage_8_objects_wait`, `game_continue_phase`,
  `stage_opening`, `stage_play_frame`, `stage_over`, `check_collisions`, `draw_floor_map_column`,
  `draw_floor_map_row`, `draw_layer_a_column`, `draw_layer_b_column`, `draw_layer_a_row`, `draw_layer_b_row`,
  `clear_tile_layers`, `print_hex_word`, `animate_object`, `test_menu_open`.
- **Lines several routines had are one routine**: each stage's setup (`stage_1_setup` to `stage_8_setup`,
  `stage_3_forest_setup`, `stage_3_cemetery_setup`) starts with a call of `stage_setup_start`, each begin
  (`stage_2_begin`, `stage_3_forest_begin`, `stage_4_begin` to `stage_8_begin`) with one of `reset_scroll`;
  `clear_enemy_objects` and `clear_list_1_objects` share `clear_objects_from`; `player_team_jump` and
  `player_team_fall` share `player_team_jump_checks`; `palette_job_white_flash` ends in `palette_clear_and_flash`;
  `erase_text` no longer has the big digit's and the BCD byte's lines after it (`print_big_digit`,
  `print_bcd_digits`); `enemy_knocked_forward_start` and `enemy_knocked_back_start` are short, their lines in
  routines of the far knock's (`enemy_knocked_far_forward_launch`, `..._back_launch`).
- **Other instructions for the same thing**: `burns_robot_slow_down` (four `ASRW` for its shifts by hand);
  `ask_sound_cpu_check` (its count in Y, not X); `read_controls` (B, not A); `game_start_run_portraits` (its count
  in direct page F1, not on the stack); `player_join`, `player_continue_countdown`, `continue_screen` (`CLRD; STD`
  for `CLRW`) and `irq_handler` (`LDD; ADDD #1; STD` for `INCW`); `knight_get_up` (the same stores in another
  order); `player_jump_attack` (its test of field 4E after the first lines, not before).
- **The watchdog read at other lines**: `boot`, `test_ram_words`, `test_ram_bytes`, `test_sum_tile_rom`,
  `add_rom_bytes` (once a bank, when its pointer reaches 4000, and a short wait after the sum).
- **The title cards' counter** is direct page 0C and 0D (World: 05 and 06) in the eight `stage_N_title_card`,
  `stage_7_title_show`, `stage_7_title_second_picture` and `title_card_end`.

## Two seats for four characters

- `irq_handler`: clears direct page 3C; makes `players_joined` from the two start buttons (bit 7 of 1F90 and
  1F91) each frame; the service coin (bit 4 of the coin inputs, newly on) adds a credit with shared credits, and
  counts in both slots' records with separate slots; two coin slots are counted (World: four, the records at 4827
  and 482F too); reads two seats' controls (`read_controls` with the seat's number, into 4A30 and 4A33) where the
  World one reads four players' into 4840 to 484C.
- `update_controls`: reads the seat's port into its three bytes, then copies them into the controls of the
  character the seat plays (`seat_characters`), if any.
- `attract`: a start button with a credit takes the credit and puts the seat on PLAYER SELECT (the first seat's
  cursor on character 0, the second's on 3; `characters_taken`, `seat_characters`, the seat's state 2), where the
  World one starts the game as soon as there is a credit. A coin skips to scene 8 (World: 5).
- `player_join`: only the start button joins (World: start or a button); the credit is taken, no lives or life
  are given here and the player is not put in `players_playing`; the seat's cursor goes to the first character
  not taken or playing, and the seat goes on to `player_select`.
- `player_playing`: when its lives run out the character's bit leaves `characters_taken` and the seat's
  `seats_playing`, and the seat's cursor is none (FF).
- `player_continue_countdown`, `continue_screen`, `check_players_out`, `update_players`: two seats' states (49F0,
  49F1) and controls (4A32, 4A35) where the World ones go through four; the states' numbers are one higher from
  2 on (the new state 2, `player_select`).
- `player_game_over`: no longer clears field 07 of the player's record.
- `game_start_join_players`: is PLAYER SELECT's frame for the portraits: shows each seat's cursor
  (`player_select_show_cursor`), clears the four portraits' step, then sets the step of the portrait each seat's
  cursor is on (1, or 2 once the seat has taken it). The World one marks who pressed.
- `game_start_draw_portraits`: also sets up the two cursors' objects (5280) and the four portraits
  (`portrait_start`).
- `portraits_start`, `portraits_run`: no limit of 32 seconds and no forced join when it runs out.
- `portrait_start`: clears field 60 and starts the first frames' count; `portrait_come_alive`: only the colours
  and `portrait_animate`, field 31 set to FF; the voice's call is gone; `portrait_blink_now_and_then`,
  `portrait_wait_animation`: their step is field 02 (World: 01).
- `demo_start`: gives each seat of the demo its character (`seat_characters`, `character_seats`, the seat's state
  3); the demo's number is the attract's scene less 1; `demo_play`: two seats' recorded controls (4A30, 4A33),
  the players' field 04 cleared each frame.
- `apply_settings`: the coinage into two slot records (4817 + 8 n) by a loop.
- `add_coin`: counts the coin before the test; no longer counts `coin_counter_pulses` (direct page 1A).
- `coin_title_draw`: with shared credits prints the credits' text and their count (99 at most);
  `coin_title_blink`: with a credit in, the next text blinks instead of INSERT COIN.
- `test_io_check_open`: only its two first lines (no start buttons' row); `test_io_check_run`: two players' rows,
  and a row for the service coin; `test_options_open`: prints the second mechanism's coinage when the slots are
  separate; `test_print_rom_bad`: the wait for a button after it is not in this routine.
- The gauges (bank 20): `gauge_draw_player` draws by the seat's state through the seat's record (a state more;
  the count of a seat that chooses), `gauge_print_score` prints the seat's score with two zeros after it (blank
  for no score), `gauge_draw_health` draws a life of up to 5F (World: 1F), its cap 78 (World: 28), the bar in
  three colours by steps of 20: a second and a third bar over the first, `gauge_print_count`, `gauge_draw_picture`, `gauge_draw_player_picture` take the character's colour
  through the seat's record; `attract_reset_layers` goes through two gauges.
- The bonus games (bank 10): a bonus player's object holds the character that plays at its place, FF for no one
  (the two seats' are the second and the third of the four), where the World one holds 1 or 0
  (`bonus_mark_players_in_game`), so the tests of it are `BPL`/`BMI` for `BNE`/`BEQ` in
  `bonus_1_top_up_balloons`, `bonus_1_take_off`, `bonus_1_rise`, `bonus_1_set_absent_rates`,
  `bonus_1_absent_presses`, `bonus_1_press_sound`, `bonus_1_blow`, `bonus_1_intro_set_up`. The characters stand
  by seat (`bonus_arrange_players`, called by `bonus_pan_start` and `bonus_2_set_up`): `bonus_1_put_players`,
  `bonus_1_blow_until_done`, `bonus_1_results`, `bonus_2_portrait_x`, `bonus_results_start`,
  `bonus_results_count_points`, `bonus_results_place_next`, `bonus_results_draw_box`,
  `bonus_show_player_portraits` go through the places (1847, 184B) and work x out as 48 times the place.
  `bonus_1_take_presses` copies two seats' presses into their characters' records. `bonus_results_count_points`
  adds each point to the seat's score (`bonus_add_score`). `bonus_pan_start` no longer shows the title's object.
  `bonus_draw_timer` draws its two bytes (direct page 7A, 7B) as four big digits (World: a return).
- The name entry (bank 11): `name_entry_set_up`, `name_entry_type_initials`, `name_entry_save` go through two
  seats (columns at 98 and 108, World: four from 60, 48 apart) and take the character's look through the seat;
  `name_entry_rank_players` only compares the two seats' scores (49D4, 49DC); `name_entry_edit_initials` reads the
  seat's controls and flags a letter taken (386C, for the Maggies); `name_entry_draw_picture` takes its picture by
  the character; `name_entry_set_up` prints the score with `print_bcd_word` and two zeros; `name_entry_end` sets
  the attract's step to 6 (World: 3).
- `high_scores_print_entries`: two zeros after each score, and the columns moved (E0 to EC, 128 to A8).
- `player_start_blinking`: the blinking sprite's colour by the character's seat (`character_seats`) outside the
  demo.

## The stages and the scenes

- `stage_4_begin`: ends by taking `players_playing` into `players_present` and the next step.
- `ending_run`: when the scene is over, sound command 92 and the step's part 3 (the name entry), where the World
  one clears the gauges and goes to the next step (`ending_end`, which the Japanese program does not have).
- `story_actor_run` has the ending's count, new here (two steps of an actor's field 2C): a panel of 7 by 5 tiles
  drawn for each seat that plays (from 21CF, 9 columns a seat), then every fourth frame each character with life
  left loses two of it (its object's and its record's), its panel's count goes up by one (`story_print_count`)
  and its seat's score by a point (`story_add_points`), with sound 3B every eighth frame, until the four
  characters have none or are not there.
- `stage_8_end_reunion`: other distances (20 to 18, 10 to 8, twice) and, at its end, seven objects from 4D40 set
  up from the table at 7790 with state 5 (`stage_8_end_late_run_steps`); `stage_8_end_run_family` runs the 18
  objects from 4D40 that are on (World: 7 from 5280).
- `stage_6_end_effect`: no sound AB, another value (0200 to 01B0).
- Stage 6 has a step more before its closing scene (`stage_6_before_closing_scene`), which runs the events' actor on
  script 50: the World program has that routine (`unused_events_actor_50`) and never calls it.
- `story_1_redraw`: a value FFF0 is 0000.
- `dream_wave_draw_lines`: 0196 is 01A6 (and `dream_wave_straighten`, below).

## The players (bank 1C)

- `player_walk`: a limit of 20 is 18.
- `player_find_entry_floor`: no longer puts 18 in fields 21 and 24.
- `player_team_move`: with no speed at all (x, y, z) it skips a part; a long branch.
- `player_team_fall`: a branch the other way round (`BGE` to `BLE`) and animation E4 in one case.
- `player_start_swing_6`, `player_start_swing`: the swing of weapon 6 keeps sound 6A, the other gets sound 1E
  (the World one has none, `player_swing_7` played 1E at its mark and no longer does); both set fields 4E and 3C
  to 1; the hit is 0C15 (World: 0813), kept in field 42.
- `player_start_jump_attack`: with an object held (field 40) it skips two parts.
- `player_die`: sets the flags to 80 first; a value 0B is 0D.
- `player_struggle`, `player_take_touches`: a state 0D is 0F; `player_start_blinking`: 0C is 0E (the states are
  renumbered).
- `player_work_heavy_object`: a long addition: when the attack button is held it counts in field 41, and a held
  object of kind 05 counts in 184D.
- `player_eat_food`: the life's cap is 78 (World: 28): food can fill three bars, where a stage's title card
  (`refill_players_life`) gives one, 28.
- `player_second_sprite_throw_fast`, `..._slow`: 0411 is 0C11, 0300 is 0600.

## The enemies and the bosses

- `enemy_take_hit`: hits of kind up to 4 (World: 3) and `CLRW #$19,X`; `enemy_start_climbing`: 4 is 5;
  `enemy_react_to_hit`: tests bit 6 of field 31, not the z speed; `enemy_hurt_start`: for an action of 0D and up
  another speed (FA00 for FE00, and the z speed set); `enemy_knocked_forward`, `enemy_knocked_back`: jump to the
  step (the World ones call it, then `vector_stop_at_screen_edges`).
- The bosses' wind-ups no longer set bit 2 of their flags: `wrestler_punch_wind_up`, `stage_7_boss_wind_up`,
  `krusty_balloon_attack_start`, `burns_robot_wind_up` (and `wrestler_take_hit`).
- The bosses no longer react by the vitality lost since the last time (field 2F against `vitality`, 0C or 14):
  `wrestler_take_hit`, `krusty_balloon_hit`, `burns_robot_start_attack`, and `stage_7_boss_take_hit`, which reacts
  by chance instead, by the number of players (the table at 7A16), and no longer calls `vector_set_speed_by_direction`.
  Field 2F is no longer set in `wrestler_put_in`, `krusty_balloon_appear`, `burns_robot_shed_form_3`,
  `burns_robot_shed_form_2`, `burns_robot_start_form`, `burns_robot_place`.
- A beaten boss's blinking: `wrestler_blink_out`, `krusty_balloon_fall_and_land` (81 to 86),
  `stage_7_boss_blink_out` (81 to 88), `burns_robot_leave` (81 to 8A), `stage_boss_award_score` (81 to 80);
  `stage_boss_award_score` and `stage_8_boss_give_score` add the points' bits (`ORA`) where the World ones load
  them; `football_player_defeated`, `bear_defeated`, `stage_3_boss_defeated`, `stage_8_boss_vanish` give a number
  in A (7, 7, 5, 9) to the routine they call.
- `wrestler_take_hit`: the chance of its reaction by `player_count` (World: by `rank`); `wrestler_stand`,
  `krusty_balloon_start_chase`: no longer clear bit 2 of the flags.
- `stage_7_boss_approach`: its two `INCW #$3D,X` in the other order.
- `krusty_balloon_check_over_target` (40 to 50), `krusty_balloon_aim` (C0, 40 to B0, 50).
- `burns_robot_walk_form_0`: turns 8 steps a frame toward its target's direction; `burns_robot_set_box`: turns
  back at the edge (79 past the scroll); `burns_robot_take_hit`: turns toward its target and may back off;
  `burns_robot_stop`: no longer clears the z speed; `burns_robot_lob_due`: a fixed 0480 for a table's value by
  `rank`; `burns_robot_part_attack_hold`: bit 0 for bit 1.
- `bear_walk` (3000 to 8000), `bear_knocked_down` (0F, 0C, 14 to 11, 0D, 15), `bear_knocked_away` (24 to 30,
  three times), `bear_attack_wait`, `football_player_start_tackle` (a call less each), `football_player_run`
  (0C to 08), `stage_8_boss_run_around` (a shift less), `dreamland_boss_first_form_hit_start` (7 to 3),
  `boss_ball_fly_out` (a random part in its z speed), `robot_setup` (30 to 20).
- `hat_goon_throw_release`, `hat_goon_throw_wait`: the goon no longer keeps the hat it threw in field 40, nor
  ends its wait when the hat is gone; the wait is 10 frames (World: 30); `goon_hat_floor_priority` (0201 to 0401).
  The hat does not come back: `goon_hat_turn_back` and `goon_hat_return` are in the program and no table of the
  bank has them.
- `cemetery_umbrella_goon_set_up` (88 to C8), `cemetery_umbrella_goon_float_down`: falls faster (60 for 10), slows
  near the floor and says when it is down (`cemetery_umbrella_goon_descend` does the rest).
- `wandering_zombie_update` (the kind 97 zombie that rises after a wait, walks and sinks back): its jump table's
  slot goes to a return. Its eight routines are still in the program and nothing runs them.
- `gorilla_back_off_end`: takes its target's `shadow_player` bits into its points' field; `knight_fall`: a state 4
  when it is carried.

## The objects

- `obstacle_smash`: kind 9E's animation 87 (World: 9C's A2), its hit box put out later (`obstacle_smash_blast`).
- `heavy_obstacle_idle`: taken away past x 0200.
- `food_jump_out_bounce`, `food_jump_out_expire`, `food_set_hit_kind` (kinds 0A and 0B get a hit box);
  `bouncing_prop_bounce_start` (80 to 88).
- `put_sprite`: a 2 for a 0.
- `unused_show_debug_values`: another address (4F9B to 1879) and half of it gone.

## The test mode and the boot

- `ram_rom_check`: tests 1800 to 1BFF and 3800 to 3FFF (World: 1840 on, E0 words each, then 3C00).
- `test_colour_row`, `unused_eeprom_send_ones` (a call of `eeprom_delay` more).

## The sound program (Z80)

The two drivers lined up instruction by instruction (`tools/port_sound.py`): 6,865 of the World driver's 6,949
instructions are the Japanese one's in the same order, moved by 8A, 96 or 9A bytes; 17 places differ, and its work
RAM is the same.

- The FM effects are 60 (World: 56). Commands 39 to 3C are the Japanese driver's own (`fm_effect_39` to
  `fm_effect_3c`: a warble that rises four times, each quieter; the same after a wait; and two runs of four rising
  notes that fade, which the game plays at a stage's end). The World driver's group of four effects on the noise
  that no command reaches (`unused_effect_3c` to `unused_effect_3f`) is gone; `start_sound`'s limits moved with
  them (3C to 3E, 39 to 3D, 40 to 3F).
- The check of the sample ROMs' sums (93AB, A5A5) clears its bit when a sum is right; the World one only sets it
  when it is wrong.
- Its data (the songs, the patches, the samples' tables) were not compared, beyond the tables the code names.

## Values the match does not see

16-bit values of 6000 and up in matched instructions, compared one by one over the whole program:

- `dream_wave_straighten`: 9601 is A601.
- `tossed_obstacle_held`: FF00 is FD00 (the state it goes to).
- `obstacle_smash`: 9CA2 is 9E87 (above).
