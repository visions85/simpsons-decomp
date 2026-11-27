/**
 *    Name:        stages/bonus_1.c
 *    Description: bonus stage 1
 *    Version:     0.1.0
 *    Created:     06-11-2026
 *    Modified:    27-11-2026
 *    Author:      Sebastian Toyos
 *
 *    The Simpsons (arcade, Konami 1991): the game's 053248 program decompiled into C by
 *    tools/decompile.py, with the names of symbols.txt.
 */
#include "game.h"

/* Step 3, bonus stage 1, by step_phase, the gauges hidden */
void step_bonus_1(uint16_t u)
{
	for (;;)
	{
		gauges_shown = 0u;
		switch ((int8_t)(uint8_t)((uint32_t)step_phase << 1))
		{
		case 0:
			bonus_1_setup();
			return;
		case 2:
			bonus_1_draw();
			return;
		case 4:
			bonus_1_intro_phase(u);
			return;
		case 6:
			bonus_1_run();
			return;
		case 8:
			bonus_1_end_phase();
			return;
		case 10:
			stage_2_setup();
			return;
		case 12:
			stage_2_title(u);
			return;
		case 14:
			stage_2_begin(u);
			return;
		case 16:
			stage_2_opening();
			return;
		case 18:
			stage_2_play();
			return;
		case 20:
			stage_2_after_boss();
			return;
		case 22:
			stage_2_closing_scene(u);
			return;
		case 24:
			stage_2_end_phase(u);
			return;
		case 26:
			stage_3_forest_setup();
			return;
		case 28:
			stage_3_forest_title(u);
			return;
		case 30:
			stage_3_forest_begin(u);
			return;
		case 32:
			stage_3_forest_opening();
			return;
		case 34:
			stage_3_forest_play();
			return;
		case 36:
			stage_3_forest_cleared();
			return;
		case 38:
			stage_3_forest_over(u);
			return;
		case 40:
			stage_3_forest_exit();
			return;
		case 42:
			stage_3_forest_end_phase();
			return;
		case 44:
			stage_3_cemetery_setup();
			return;
		case 46:
			stage_3_cemetery_begin(u);
			return;
		case 48:
			stage_3_cemetery_opening();
			return;
		case 50:
			stage_3_cemetery_play();
			return;
		case 52:
			stage_3_cemetery_over(u);
			return;
		case 54:
			stage_3_cemetery_exit();
			return;
		case 56:
			stage_3_cemetery_end_phase(u);
			return;
		case 58:
			stage_4_setup();
			return;
		case 60:
			stage_4_title(u);
			return;
		case 62:
			stage_4_begin(u);
			return;
		case 64:
			stage_4_opening();
			return;
		case 66:
			stage_4_play();
			return;
		case 68:
			stage_4_over(u);
			return;
		case 70:
			stage_4_exit();
			return;
		case 72:
			stage_4_end_phase();
			return;
		case 74:
			stage_5_setup();
			return;
		case 76:
			stage_5_title(u);
			return;
		case 78:
			stage_5_begin(u);
			return;
		case 80:
			stage_5_opening();
			return;
		case 82:
			stage_5_play();
			return;
		case 84:
			stage_5_over(u);
			return;
		case 86:
			stage_5_exit();
			return;
		case 88:
			stage_5_closing_scene(u);
			return;
		case 90:
			stage_5_end_phase(u);
			return;
		case 92:
			stage_6_setup();
			return;
		case 94:
			stage_6_title(u);
			return;
		case 96:
			stage_6_begin(u);
			return;
		case 98:
			stage_6_opening();
			return;
		case 100:
			stage_6_play();
			return;
		case 102:
			stage_6_over(u);
			return;
		case 104:
			stage_6_exit();
			return;
		case 106:
			stage_6_before_closing_scene(u);
			return;
		case 108:
			stage_6_closing_scene(u);
			return;
		case 110:
			stage_6_end_phase(u);
			return;
		case 112:
			bonus_2_setup();
			return;
		case 114:
			bonus_2_draw();
			return;
		case 116:
			bonus_2_intro_phase(u);
			return;
		case 118:
			bonus_2_run(u);
			return;
		case 120:
			bonus_2_wait();
			return;
		case 122:
			bonus_2_end_phase(u);
			return;
		case 124:
			stage_7_setup();
			return;
		case 126:
			break;
		case -78:
			game_start_phase(u);
			return;
		case -76:
			game_run_step(u);
			return;
		case -74:
		case -68:
			game_continue_phase(u);
			return;
		case -72:
			game_over_phase(u);
			return;
		case -70:
			name_entry_phase(u);
			return;
		case -66:
			game_start_clear();
			return;
		case -64:
			game_start_palettes(u);
			return;
		case -62:
			step_portraits(u);
			return;
		case -60:
			step_story_1(u);
			return;
		case -58:
			step_stage_1(u);
			return;
		case -56:
			continue;
		case -54:
			step_stage_2(u);
			return;
		case -52:
			step_story_2();
			return;
		case -50:
			step_stage_3_forest(u);
			return;
		case -48:
			step_stage_3_cemetery(u);
			return;
		case -46:
			step_stage_4(u);
			return;
		case -44:
			step_stage_5(u);
			return;
		case -42:
			step_story_3();
			return;
		case -40:
			step_stage_6(u);
			return;
		case -38:
			step_bonus_2(u);
			return;
		case -36:
			step_stage_7(u);
			return;
		case -34:
			step_story_4();
			return;
		case -32:
			step_stage_8(u);
			return;
		case -30:
			step_ending(u);
			return;
		case -28:
			portraits_start(u);
			return;
		case -26:
			portraits_run(u);
			return;
		case -24:
			portraits_wait(u);
			return;
		case -22:
			story_1_start();
			return;
		case -20:
			story_1_wait_layers();
			return;
		case -18:
			story_1_run(u);
			return;
		case -16:
			stage_1_setup();
			return;
		case -14:
			stage_1_title(u);
			return;
		case -12:
			stage_1_begin(u);
			return;
		case -10:
			stage_1_opening();
			return;
		case -8:
			stage_1_play();
			return;
		case -6:
			stage_1_over(u);
			return;
		case -4:
			stage_1_exit();
			return;
		case -2:
			stage_1_end_phase(u);
			return;
		}
		break;
	}
	stage_7_title(u);
}

/* Bonus stage 1's setup: the sprites, the scene's variables, the palettes and the scroll, the tile
   layers' clear queued */
void bonus_1_setup(void)
{
	uint16_t job = 0, request = 0, scroll_x = 0, scroll_y = 0, u = 0;

	clear_sprites();
	job = 0u;
	queue_job(job);
	u = reset_for_stage();
	palette_request_kind = 1u;
	request = 0xF82u;
	palette_request(u, request);
	scroll_x = 0xFFF0u;
	set_scroll_x(scroll_x);
	scroll_y = 0u;
	set_scroll_y(scroll_y);
	step_phase++;
}

/* Once the layers are clear: the bonus start's music, map scene 83 on both layers and scene_timer set to
   384 frames */
void bonus_1_draw(void)
{
	uint16_t command = 0, ignored16 = 0, ignored16_2 = 0, layer_and_columns = 0;

	if (layer_clear_pending != 0u)
		return;
	command = 0x8700u;
	queue_sound_unless_attract(command);
	map_scene = 0x83u;
	map_area = 0u;
	set_area_tile_banks();
	io_write8(colour_bases_back_sprites_fixed, 0x3Fu);
	io_write8(colour_bases_layers_a_b, 0x36u);
	layer_and_columns = 0x26u;
	draw_layer_columns(layer_and_columns, &ignored16, &ignored16_2);
	layer_and_columns = 0x126u;
	draw_layer_columns(layer_and_columns, &ignored16, &ignored16_2);
	layer_a_scroll_y = 0xFF30u;
	scene_timer = 0x180u;
	step_phase++;
}

/* A frame of bonus stage 1's instructions (bank 10); when scene_timer runs out or a button skips them,
   the objects are cleared and the bonus stage's area 1 is drawn */
void bonus_1_intro_phase(uint16_t u)
{
	uint32_t zero = 0, negative = 0, overflow = 0, skipped = 0;
	uint8_t b = 0;
	uint16_t command = 0, ignored16 = 0, ignored16_2 = 0, layer_and_columns = 0, scroll_x = 0, scroll_y = 0, wait = 0;
	uint8_t discarded_read = 0;
	uint16_t intro_wait = 0;

	wait = 0xD000u | b;
	check_skip(wait, &ignored16, &skipped);
	if (skipped == 0u)
	{
		io_write8(colour_bases_back_sprites_fixed, 0x13u);
		io_write8(colour_bases_layers_a_b, 0x2Cu);
		intro_wait = scene_timer;
		scene_timer = intro_wait - 1u;
		if (intro_wait != 1u)
		{
			window_bank = 0x10u;
			set_lines(window_bank);
			u = bonus_1_intro(u);
			request_absent_players_palettes(u);
			return;
		}
	}
	clear_objects(&ignored16, &ignored16_2);
	io_write8(colour_bases_back_sprites_fixed, 0x3Fu);
	io_write8(colour_bases_layers_a_b, 0x36u);
	clear_layer_b();
	scroll_x = 0xFFF0u;
	set_scroll_x(scroll_x);
	scroll_y = 0u;
	set_scroll_y(scroll_y);
	map_area = 1u;
	set_area_tile_banks();
	layer_and_columns = 0x26u;
	draw_layer_columns(layer_and_columns, &ignored16, &ignored16_2);
	io_write8(colour_bases_back_sprites_fixed, 0x13u);
	io_write8(colour_bases_layers_a_b, 0x2Cu);
	discarded_read = io_read8(scene_state);
	io_write8(scene_state, 0u);
	command = 0u;
	queue_sound_always(command, &zero, &negative, &overflow, &skipped);
	step_phase++;
}

/* A frame of bonus stage 1's game, run by bank 10 */
void bonus_1_run(void)
{
	uint16_t u = 0;

	window_bank = 0x10u;
	set_lines(window_bank);
	u = bonus_1_contest();
	request_absent_players_palettes(u);
}

/* Ends bonus stage 1: the sprites cleared and the next step */
void bonus_1_end_phase(void)
{
	clear_sprites();
	game_step++;
	step_phase = 0u;
	step_subphase = 0u;
	step_countdown = 0u;
}
