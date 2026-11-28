/**
 *    Name:        attract/demo.c
 *    Description: the attract's demo: the recorded inputs played through the game
 *    Version:     0.1.0
 *    Created:     06-11-2026
 *    Modified:    27-11-2026
 *    Author:      Sebastian Toyos
 *
 *    The Simpsons (arcade, Konami 1991): the game's 053248 program decompiled into C by
 *    tools/decompile.py, with the names of symbols.txt.
 */
#include "game.h"

/* The attract's demo step: its start, then its frames, by mode_phase */
void attract_demo(uint16_t u)
{
	for (;;)
	{
		switch ((int8_t)(uint8_t)((uint32_t)mode_phase << 1))
		{
		case 0:
			demo_start();
			return;
		case 2:
			demo_play(u);
			return;
		case 4:
			high_scores_start(u);
			return;
		case 6:
			high_scores_draw_background();
			return;
		case 8:
			high_scores_show(u);
			return;
		case 10:
			high_scores_close(u);
			return;
		case 12:
			warning_start(u);
			return;
		case 14:
			warning_first_page();
			return;
		case 16:
			warning_second_page();
			return;
		case 18:
			warning_end(u);
			return;
		case 20:
			coin_title_clear();
			return;
		case 22:
			coin_title_draw();
			return;
		case 24:
			break;
		case -34:
			attract_opening_scene(u);
			return;
		case -32:
		case -30:
		case -28:
		case -26:
			continue;
		case -24:
			attract_title(u);
			return;
		case -22:
			attract_high_scores(u);
			return;
		case -20:
			attract_warning(u);
			return;
		case -18:
			attract_coin_title(u);
			return;
		case -16:
			attract_clear_screen();
			return;
		case -14:
			attract_wait_clear();
			return;
		case -12:
			attract_opening_run(u);
			return;
		case -10:
			attract_next_scene();
			return;
		case -8:
			attract_title_clear();
			return;
		case -6:
			attract_title_wait(u);
			return;
		case -4:
			title_show_notices();
			return;
		case -2:
			title_end();
			return;
		}
		break;
	}
	coin_title_blink();
}

/* Starts the attract's demo: clears the screen, the objects and the game's variables, then from the
   demo's record sets the players who play, its frames, the step it plays and each player's recorded
   inputs */
void demo_start(void)
{
	uint16_t demo_cursor = 0, ignored16 = 0, inputs = 0, playback = 0, player = 0, record = 0, request = 0, u = 0;
	uint8_t saved_player_low = 0, saved_player_high = 0;
	uint8_t frames_2 = 0;
	uint16_t demo_record = 0, frames_at = 0, frames = 0, step_at = 0, state = 0, lives = 0, inputs_at = 0, lives_2 = 0, state_2 = 0;

	clear_tile_layers();
	reset_for_play();
	clear_objects(&ignored16, &u);
	palette_request_kind = 1u;
	request = 0x880u;
	palette_request(u, request);
	AT16(random_number, -1) = 0u;
	frame_count = 0u;
	demo_record = demos[(int8_t)((uint8_t)((mode_step - 1u) << 1)) / 2];
	players_playing = DEMO(demo_record)->players;
	frames_at = demo_record + 1u;
	frames = DEMO(frames_at - 0x1u)->frames;
	demo_frames = frames;
	step_at = frames_at + 2u;
	demo_cursor = step_at + 1u;
	game_step = DEMO(step_at - 0x3u)->step;
	step_phase = 0u;
	step_subphase = 0u;
	step_countdown = 0u;
	seat_characters(0) = 0xFFu;
	seat_characters(1) = 0xFFu;
	character_seats(0) = 0xFFu;
	character_seats(1) = 0xFFu;
	character_seats(2) = 0xFFu;
	character_seats(3) = 0xFFu;
	window_bank = 0x2Cu;
	set_lines(window_bank);
	playback = 0x5810u;
	demo_player = 0u;
	demo_player_bits = players_playing;
	scratch_f0(2) = 0u;
	do
	{
		player = player_records[(int8_t)((uint8_t)((uint32_t)demo_player << 1)) / 2];
		state = PLAYER(player)->state;
		mem_write8(state, 0u);
		lives = PLAYER(player)->lives;
		mem_write8(lives, 0u);
		if ((demo_player_bits & 1u) != 0u)
		{
			saved_player_high = player >> 8;
			saved_player_low = (uint8_t)player;
			inputs_at = demo_cursor;
			demo_cursor = inputs_at + 2u;
			inputs = mem_read16(inputs_at);
			DEMO_PLAYBACK(playback)->input = inputs;
			frames_2 = DEMO_INPUT(inputs)->frames;
			DEMO_PLAYBACK(playback)->frames = frames_2;
			DEMO_PLAYBACK(playback)->controls = DEMO_INPUT(inputs)->controls;
			record = ((uint32_t)saved_player_high << 8) | saved_player_low;
			lives_2 = PLAYER(record)->lives;
			mem_write8(lives_2, 2u);
			saved_player_high = demo_cursor >> 8;
			saved_player_low = (uint8_t)demo_cursor;
			state_2 = PLAYER(player_records[(int8_t)((uint8_t)((uint32_t)scratch_f0(2) << 1)) / 2])->state;
			mem_write8(state_2, 3u);
			mem_write8(seat_characters_ADDRESS + (int8_t)scratch_f0(2), demo_player);
			mem_write8(character_seats_ADDRESS + (int8_t)demo_player, scratch_f0(2));
			demo_cursor = ((uint32_t)saved_player_high << 8) | saved_player_low;
			scratch_f0(2)++;
			playback += 0x10u;
		}
		demo_player_bits = demo_player_bits >> 1;
		demo_player++;
	} while (demo_player != 4u);
	mode_phase++;
}

/* A frame of the attract's demo: the recorded inputs become the players' controls and the game's frame
   runs; GAME OVER is shown over it once its stage starts, and when demo_frames runs out the next demo is
   chosen and the attract moves on */
void demo_play(uint16_t palette_job)
{
	uint8_t controls_2 = 0, kind = 0;
	uint16_t controls = 0, input_step = 0, object = 0, playback = 0, port = 0, request = 0, seat = 0;
	uint8_t scroll_control_read = 0, step_frames_left = 0, frames = 0, left_before = 0;
	uint16_t demo_frames_left = 0;

	if (step_phase == 2u)
	{
		window_bank = 0x20u;
		set_lines(window_bank);
		game_over_draw();
		palette_request_kind = 2u;
		request = 0xBu;
		palette_request(palette_job, request);
	}
	demo_frames_left = demo_frames;
	demo_frames = demo_frames_left - 1u;
	if (demo_frames_left == 1u)
	{
		scroll_control_read = io_read8(tile_chip_scroll_control);
		io_write8(tile_chip_scroll_control, 0u);
		reset_for_play();
		mode_step++;
		mode_phase = 0u;
		game_step = 0u;
		step_phase = 0u;
		step_subphase = 0u;
		step_countdown = 0u;
		return;
	}
	object = OBJECT_ADDRESS(0);
	kind = 0u;
	do
	{
		OBJECT(object)->kind = kind;
		object += 0xC0u;
		kind++;
	} while (kind != 4u);
	window_bank = 0x2Cu;
	set_lines(window_bank);
	playback = 0x5810u;
	demo_player = 2u;
	do
	{
		input_step = DEMO_PLAYBACK(playback)->input;
		DEMO_PLAYBACK(playback)->controls = DEMO_INPUT(input_step)->controls;
		step_frames_left = DEMO_PLAYBACK(playback)->frames;
		DEMO_PLAYBACK(playback)->frames = step_frames_left - 1u;
		if (step_frames_left == 1u)
		{
			input_step += 2u;
			controls_2 = DEMO_INPUT(input_step)->controls;
			DEMO_PLAYBACK(playback)->controls = controls_2;
			DEMO_PLAYBACK(playback)->controls_inverted = ~controls_2;
			frames = DEMO_INPUT(input_step)->frames;
			DEMO_PLAYBACK(playback)->frames = frames;
			DEMO_PLAYBACK(playback)->input = input_step;
		}
		playback += 0x10u;
		left_before = demo_player;
		demo_player = left_before - 1u;
	} while (left_before != 1u);
	marge_demo_controls = ~marge_demo_controls;
	port = marge_demo_controls_ADDRESS;
	controls = 0x4A30u;
	seat = 0u;
	update_controls(controls, &port, &seat);
	homer_demo_controls = ~homer_demo_controls;
	port = homer_demo_controls_ADDRESS;
	controls = 0x4A33u;
	seat = 0x100u;
	update_controls(controls, &port, &seat);
	game_mode_frame();
	in_attract = 1u;
}
