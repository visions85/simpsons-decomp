/**
 *    Name:        game/game.c
 *    Description: the game mode's frame and its first phase
 *    Version:     0.1.0
 *    Created:     06-11-2026
 *    Modified:    27-11-2026
 *    Author:      Sebastian Toyos
 *
 *    The Simpsons (arcade, Konami 1991): the game's 053248 program decompiled into C by
 *    tools/decompile.py, with the names of symbols.txt.
 */
#include "game.h"

/* The game mode's frame: the random number, the gauges shown, the players counted, the game's phase by
   mode_phase, the points of the beaten enemies; in_attract cleared */
void game_mode_frame(void)
{
	uint8_t a = 0, b = 0;
	uint16_t u = 0, x = 0;
	uint8_t seat_character = 0;

	next_random();
	gauges_shown = 1u;
	window_bank = 0x20u;
	set_lines(window_bank);
	gauges_count_delays();
	x = character_seats_ADDRESS;
	character_seats(0) = 0xFFu;
	character_seats(1) = 0xFFu;
	character_seats(2) = 0xFFu;
	character_seats(3) = 0xFFu;
	u = seat_characters_ADDRESS;
	a = 0u;
	do
	{
		seat_character = seat_characters((uint16_t)(int8_t)a);
		b = seat_character;
		if ((int8_t)seat_character >= 0)
			character_seats((uint16_t)(int8_t)b) = a;
		a++;
	} while (a != 2u);
	count_players_in_game();
	switch ((int8_t)(uint8_t)((uint32_t)mode_phase << 1))
	{
	case 0:
		game_start_phase(u);
		break;
	case 2:
		game_run_step(u);
		break;
	case 4:
	case 10:
		game_continue_phase();
		break;
	case 6:
		game_over_phase(u);
		break;
	case 8:
		name_entry_phase(u);
		break;
	case 12:
		game_start_clear();
		break;
	case 14:
		game_start_palettes(u);
		break;
	case 16:
		step_portraits(u);
		break;
	case 18:
		step_story_1(u);
		break;
	case 20:
		step_stage_1(u);
		break;
	case 22:
		step_bonus_1(u);
		break;
	case 24:
		step_stage_2(u);
		break;
	case 26:
		step_story_2();
		break;
	case 28:
		step_stage_3_forest(u);
		break;
	case 30:
		step_stage_3_cemetery(u);
		break;
	case 32:
		step_stage_4(u);
		break;
	case 34:
		step_stage_5(u);
		break;
	case 36:
		step_story_3();
		break;
	case 38:
		step_stage_6(u);
		break;
	case 40:
		step_bonus_2(u);
		break;
	case 42:
		step_stage_7(u);
		break;
	case 44:
		step_story_4();
		break;
	case 46:
		step_stage_8(u);
		break;
	case 48:
		step_ending(u);
		break;
	case 50:
		portraits_start(u);
		break;
	case 52:
		portraits_run(u);
		break;
	case 54:
		portraits_wait(u);
		break;
	case 56:
		story_1_start();
		break;
	case 58:
		story_1_wait_layers();
		break;
	case 60:
		story_1_run(u);
		break;
	case 62:
		stage_1_setup();
		break;
	case 64:
		stage_1_title(u);
		break;
	case 66:
		stage_1_begin(u);
		break;
	case 68:
		stage_1_opening();
		break;
	case 70:
		stage_1_play();
		break;
	case 72:
		stage_1_over();
		break;
	case 74:
		stage_1_exit();
		break;
	case 76:
		stage_1_end_phase(u);
		break;
	case 78:
		bonus_1_setup();
		break;
	case 80:
		bonus_1_draw();
		break;
	case 82:
		bonus_1_intro_phase();
		break;
	case 84:
		bonus_1_run();
		break;
	case 86:
		bonus_1_end_phase();
		break;
	case 88:
		stage_2_setup();
		break;
	case 90:
		stage_2_title(u);
		break;
	case 92:
		stage_2_begin(u);
		break;
	case 94:
		stage_2_opening();
		break;
	case 96:
		stage_2_play();
		break;
	case 98:
		stage_2_after_boss();
		break;
	case 100:
		stage_2_closing_scene();
		break;
	case 102:
		stage_2_end_phase(u);
		break;
	case 104:
		stage_3_forest_setup();
		break;
	case 106:
		stage_3_forest_title(u);
		break;
	case 108:
		stage_3_forest_begin(u);
		break;
	case 110:
		stage_3_forest_opening();
		break;
	case 112:
		stage_3_forest_play();
		break;
	case 114:
		stage_3_forest_cleared();
		break;
	case 116:
		stage_3_forest_over();
		break;
	case 118:
		stage_3_forest_exit();
		break;
	case 120:
		stage_3_forest_end_phase();
		break;
	case 122:
		stage_3_cemetery_setup();
		break;
	case 124:
		stage_3_cemetery_begin(u);
		break;
	case 126:
		stage_3_cemetery_opening();
		break;
	}
	award_enemy_points();
	in_attract = 0u;
}

/* The game's first phase, by game_step: the screen cleared, then the palettes */
void game_start_phase(uint16_t u)
{
	for (;;)
	{
		gauges_shown = 0u;
		switch ((int8_t)(uint8_t)((uint32_t)game_step << 1))
		{
		case 0:
			game_start_clear();
			return;
		case 2:
			game_start_palettes(u);
			return;
		case 4:
			step_portraits(u);
			return;
		case 6:
			step_story_1(u);
			return;
		case 8:
			step_stage_1(u);
			return;
		case 10:
			step_bonus_1(u);
			return;
		case 12:
			step_stage_2(u);
			return;
		case 14:
			step_story_2();
			return;
		case 16:
			step_stage_3_forest(u);
			return;
		case 18:
			step_stage_3_cemetery(u);
			return;
		case 20:
			step_stage_4(u);
			return;
		case 22:
			step_stage_5(u);
			return;
		case 24:
			step_story_3();
			return;
		case 26:
			step_stage_6(u);
			return;
		case 28:
			step_bonus_2(u);
			return;
		case 30:
			step_stage_7(u);
			return;
		case 32:
			step_story_4();
			return;
		case 34:
			step_stage_8(u);
			return;
		case 36:
			step_ending(u);
			return;
		case 38:
			portraits_start(u);
			return;
		case 40:
			portraits_run(u);
			return;
		case 42:
			portraits_wait(u);
			return;
		case 44:
			story_1_start();
			return;
		case 46:
			story_1_wait_layers();
			return;
		case 48:
			story_1_run(u);
			return;
		case 50:
			stage_1_setup();
			return;
		case 52:
			stage_1_title(u);
			return;
		case 54:
			stage_1_begin(u);
			return;
		case 56:
			stage_1_opening();
			return;
		case 58:
			stage_1_play();
			return;
		case 60:
			stage_1_over();
			return;
		case 62:
			stage_1_exit();
			return;
		case 64:
			stage_1_end_phase(u);
			return;
		case 66:
			bonus_1_setup();
			return;
		case 68:
			bonus_1_draw();
			return;
		case 70:
			bonus_1_intro_phase();
			return;
		case 72:
			bonus_1_run();
			return;
		case 74:
			bonus_1_end_phase();
			return;
		case 76:
			stage_2_setup();
			return;
		case 78:
			stage_2_title(u);
			return;
		case 80:
			stage_2_begin(u);
			return;
		case 82:
			stage_2_opening();
			return;
		case 84:
			stage_2_play();
			return;
		case 86:
			stage_2_after_boss();
			return;
		case 88:
			stage_2_closing_scene();
			return;
		case 90:
			stage_2_end_phase(u);
			return;
		case 92:
			stage_3_forest_setup();
			return;
		case 94:
			stage_3_forest_title(u);
			return;
		case 96:
			stage_3_forest_begin(u);
			return;
		case 98:
			stage_3_forest_opening();
			return;
		case 100:
			stage_3_forest_play();
			return;
		case 102:
			stage_3_forest_cleared();
			return;
		case 104:
			stage_3_forest_over();
			return;
		case 106:
			stage_3_forest_exit();
			return;
		case 108:
			stage_3_forest_end_phase();
			return;
		case 110:
			stage_3_cemetery_setup();
			return;
		case 112:
			stage_3_cemetery_begin(u);
			return;
		case 114:
			stage_3_cemetery_opening();
			return;
		case 116:
			stage_3_cemetery_play();
			return;
		case 118:
			stage_3_cemetery_over();
			return;
		case 120:
			stage_3_cemetery_exit();
			return;
		case 122:
			stage_3_cemetery_end_phase(u);
			return;
		case 124:
			stage_4_setup();
			return;
		case 126:
			break;
		case -12:
			continue;
		case -10:
			game_run_step(u);
			return;
		case -8:
		case -2:
			game_continue_phase();
			return;
		case -6:
			game_over_phase(u);
			return;
		case -4:
			name_entry_phase(u);
			return;
		}
		break;
	}
	stage_4_title(u);
}

/* Clears the sprites, the scores and the sound and queues the tile layers' clear as a game starts */
void game_start_clear(void)
{
	uint32_t zero = 0, negative = 0, overflow = 0, carry = 0;
	uint16_t command = 0, job = 0;
	uint8_t old_scroll_control = 0;

	if (layer_clear_pending != 0u)
		return;
	old_scroll_control = io_read8(tile_chip_scroll_control);
	io_write8(tile_chip_scroll_control, 0u);
	job = 0u;
	queue_job(job);
	clear_sprites();
	reset_for_game();
	command = 0u;
	queue_sound_always(command, &zero, &negative, &overflow, &carry);
	game_step++;
}

/* Once the layers are clear, sets the background colour and the palettes and moves the game on to its
   steps, from the portraits */
void game_start_palettes(uint16_t palette_job)
{
	uint16_t request = 0;

	if (layer_clear_pending != 0u)
		return;
	palette_request_kind = 3u;
	request = 0u;
	palette_job = palette_request(palette_job, request);
	palette_request_kind = 1u;
	request = 0xF00u;
	palette_request(palette_job, request);
	mode_phase++;
	game_step = 0u;
	step_phase = 0u;
	step_subphase = 0u;
	step_countdown = 0u;
}

/* Runs the game's step, by game_step: the portraits, the stories, the stages, the bonus stages and the
   ending */
void game_run_step(uint16_t u)
{
	for (;;)
	{
		switch ((int8_t)(uint8_t)((uint32_t)game_step << 1))
		{
		case 0:
			step_portraits(u);
			return;
		case 2:
			step_story_1(u);
			return;
		case 4:
			step_stage_1(u);
			return;
		case 6:
			step_bonus_1(u);
			return;
		case 8:
			step_stage_2(u);
			return;
		case 10:
			step_story_2();
			return;
		case 12:
			step_stage_3_forest(u);
			return;
		case 14:
			step_stage_3_cemetery(u);
			return;
		case 16:
			step_stage_4(u);
			return;
		case 18:
			step_stage_5(u);
			return;
		case 20:
			step_story_3();
			return;
		case 22:
			step_stage_6(u);
			return;
		case 24:
			step_bonus_2(u);
			return;
		case 26:
			step_stage_7(u);
			return;
		case 28:
			step_story_4();
			return;
		case 30:
			step_stage_8(u);
			return;
		case 32:
			step_ending(u);
			return;
		case 34:
			portraits_start(u);
			return;
		case 36:
			portraits_run(u);
			return;
		case 38:
			portraits_wait(u);
			return;
		case 40:
			story_1_start();
			return;
		case 42:
			story_1_wait_layers();
			return;
		case 44:
			story_1_run(u);
			return;
		case 46:
			stage_1_setup();
			return;
		case 48:
			stage_1_title(u);
			return;
		case 50:
			stage_1_begin(u);
			return;
		case 52:
			stage_1_opening();
			return;
		case 54:
			stage_1_play();
			return;
		case 56:
			stage_1_over();
			return;
		case 58:
			stage_1_exit();
			return;
		case 60:
			stage_1_end_phase(u);
			return;
		case 62:
			bonus_1_setup();
			return;
		case 64:
			bonus_1_draw();
			return;
		case 66:
			bonus_1_intro_phase();
			return;
		case 68:
			bonus_1_run();
			return;
		case 70:
			bonus_1_end_phase();
			return;
		case 72:
			stage_2_setup();
			return;
		case 74:
			stage_2_title(u);
			return;
		case 76:
			stage_2_begin(u);
			return;
		case 78:
			stage_2_opening();
			return;
		case 80:
			stage_2_play();
			return;
		case 82:
			stage_2_after_boss();
			return;
		case 84:
			stage_2_closing_scene();
			return;
		case 86:
			stage_2_end_phase(u);
			return;
		case 88:
			stage_3_forest_setup();
			return;
		case 90:
			stage_3_forest_title(u);
			return;
		case 92:
			stage_3_forest_begin(u);
			return;
		case 94:
			stage_3_forest_opening();
			return;
		case 96:
			stage_3_forest_play();
			return;
		case 98:
			stage_3_forest_cleared();
			return;
		case 100:
			stage_3_forest_over();
			return;
		case 102:
			stage_3_forest_exit();
			return;
		case 104:
			stage_3_forest_end_phase();
			return;
		case 106:
			stage_3_cemetery_setup();
			return;
		case 108:
			stage_3_cemetery_begin(u);
			return;
		case 110:
			stage_3_cemetery_opening();
			return;
		case 112:
			stage_3_cemetery_play();
			return;
		case 114:
			stage_3_cemetery_over();
			return;
		case 116:
			stage_3_cemetery_exit();
			return;
		case 118:
			stage_3_cemetery_end_phase(u);
			return;
		case 120:
			stage_4_setup();
			return;
		case 122:
			stage_4_title(u);
			return;
		case 124:
			stage_4_begin(u);
			return;
		case 126:
			break;
		case -16:
			game_start_phase(u);
			return;
		case -14:
			continue;
		case -12:
		case -6:
			game_continue_phase();
			return;
		case -10:
			game_over_phase(u);
			return;
		case -8:
			name_entry_phase(u);
			return;
		case -4:
			game_start_clear();
			return;
		case -2:
			game_start_palettes(u);
			return;
		}
		break;
	}
	stage_4_opening();
}

/* The game's end: back to the attract, or a new game from the first story for the players who joined
   meanwhile */
uint16_t end_game(void)
{
	uint8_t players_left = 0;
	uint16_t health_address = 0, play_status = 0, request = 0, u = 0;
	uint8_t players_to_check = 0;

	mode_step = 0u;
	mode_phase = 0u;
	game_step = 0u;
	step_phase = 0u;
	step_subphase = 0u;
	step_countdown = 0u;
	players_going_on = 0u;
	play_status = seat_1_play_status_ADDRESS;
	health_address = 0x49D2u;
	players_left = 4u;
	do
	{
		if (mem_read8(play_status) == 2u)
		{
			mem_write8(health_address, 0x28u);
			players_going_on++;
		}
		play_status++;
		health_address += 8u;
		players_to_check = players_left;
		players_left = players_to_check - 1u;
	} while (players_to_check != 1u);
	if (players_going_on != 0u)
	{
		u = reset_for_game();
		palette_request_kind = 1u;
		request = 0xF00u;
		u = palette_request(u, request);
		game_mode = 2u;
		mode_phase = 1u;
		game_step = 1u;
		return u;
	}
	u = reset_for_play();
	game_mode = 1u;
	seat_1_state = 0u;
	seat_2_state = 0u;
	bart_state = 0u;
	lisa_state = 0u;
	return u;
}

/* For each of the four characters not in the game, requests palette set 4D plus its number. */
uint16_t request_absent_players_palettes(void)
{
	uint16_t palette_job = 0, request = 0;
	uint16_t blank_effect = 0;

	scratch_f0(0) = 0u;
	scratch_f0(1) = players_playing;
	do
	{
		if ((scratch_f0(1) & 1u) == 0u)
		{
			palette_request_kind = 2u;
			blank_effect = scratch_f0(0) + 0x4Du;
			request = blank_effect;
			palette_job = palette_request(palette_job, request);
		}
		scratch_f0(1) = scratch_f0(1) >> 1;
		scratch_f0(0)++;
	} while (scratch_f0(0) != 4u);
	return update_players();
}
