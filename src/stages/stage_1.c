/**
 *    Name:        stages/stage_1.c
 *    Description: stage 1, downtown Springfield
 *    Version:     0.1.0
 *    Created:     06-11-2026
 *    Modified:    27-11-2026
 *    Author:      Sebastian Toyos
 *
 *    The Simpsons (arcade, Konami 1991): the game's 053248 program decompiled into C by
 *    tools/decompile.py, with the names of symbols.txt.
 */
#include "game.h"

/* Step 2, stage 1 (downtown Springfield), by step_phase */
void step_stage_1(uint16_t u)
{
	for (;;)
	{
		switch ((int8_t)(uint8_t)((uint32_t)step_phase << 1))
		{
		case 0:
			stage_1_setup();
			return;
		case 2:
			stage_1_title(u);
			return;
		case 4:
			stage_1_begin(u);
			return;
		case 6:
			stage_1_opening();
			return;
		case 8:
			stage_1_play();
			return;
		case 10:
			stage_1_over(u);
			return;
		case 12:
			stage_1_exit();
			return;
		case 14:
			stage_1_end_phase(u);
			return;
		case 16:
			bonus_1_setup();
			return;
		case 18:
			bonus_1_draw();
			return;
		case 20:
			bonus_1_intro_phase(u);
			return;
		case 22:
			bonus_1_run();
			return;
		case 24:
			bonus_1_end_phase();
			return;
		case 26:
			stage_2_setup();
			return;
		case 28:
			stage_2_title(u);
			return;
		case 30:
			stage_2_begin(u);
			return;
		case 32:
			stage_2_opening();
			return;
		case 34:
			stage_2_play();
			return;
		case 36:
			stage_2_after_boss();
			return;
		case 38:
			stage_2_closing_scene(u);
			return;
		case 40:
			stage_2_end_phase(u);
			return;
		case 42:
			stage_3_forest_setup();
			return;
		case 44:
			stage_3_forest_title(u);
			return;
		case 46:
			stage_3_forest_begin(u);
			return;
		case 48:
			stage_3_forest_opening();
			return;
		case 50:
			stage_3_forest_play();
			return;
		case 52:
			stage_3_forest_cleared();
			return;
		case 54:
			stage_3_forest_over(u);
			return;
		case 56:
			stage_3_forest_exit();
			return;
		case 58:
			stage_3_forest_end_phase();
			return;
		case 60:
			stage_3_cemetery_setup();
			return;
		case 62:
			stage_3_cemetery_begin(u);
			return;
		case 64:
			stage_3_cemetery_opening();
			return;
		case 66:
			stage_3_cemetery_play();
			return;
		case 68:
			stage_3_cemetery_over(u);
			return;
		case 70:
			stage_3_cemetery_exit();
			return;
		case 72:
			stage_3_cemetery_end_phase(u);
			return;
		case 74:
			stage_4_setup();
			return;
		case 76:
			stage_4_title(u);
			return;
		case 78:
			stage_4_begin(u);
			return;
		case 80:
			stage_4_opening();
			return;
		case 82:
			stage_4_play();
			return;
		case 84:
			stage_4_over(u);
			return;
		case 86:
			stage_4_exit();
			return;
		case 88:
			stage_4_end_phase();
			return;
		case 90:
			stage_5_setup();
			return;
		case 92:
			stage_5_title(u);
			return;
		case 94:
			stage_5_begin(u);
			return;
		case 96:
			stage_5_opening();
			return;
		case 98:
			stage_5_play();
			return;
		case 100:
			stage_5_over(u);
			return;
		case 102:
			stage_5_exit();
			return;
		case 104:
			stage_5_closing_scene(u);
			return;
		case 106:
			stage_5_end_phase(u);
			return;
		case 108:
			stage_6_setup();
			return;
		case 110:
			stage_6_title(u);
			return;
		case 112:
			stage_6_begin(u);
			return;
		case 114:
			stage_6_opening();
			return;
		case 116:
			stage_6_play();
			return;
		case 118:
			stage_6_over(u);
			return;
		case 120:
			stage_6_exit();
			return;
		case 122:
			stage_6_before_closing_scene(u);
			return;
		case 124:
			stage_6_closing_scene(u);
			return;
		case 126:
			break;
		case -62:
			game_start_phase(u);
			return;
		case -60:
			game_run_step(u);
			return;
		case -58:
		case -52:
			game_continue_phase(u);
			return;
		case -56:
			game_over_phase(u);
			return;
		case -54:
			name_entry_phase(u);
			return;
		case -50:
			game_start_clear();
			return;
		case -48:
			game_start_palettes(u);
			return;
		case -46:
			step_portraits(u);
			return;
		case -44:
			step_story_1(u);
			return;
		case -42:
			continue;
		case -40:
			step_bonus_1(u);
			return;
		case -38:
			step_stage_2(u);
			return;
		case -36:
			step_story_2();
			return;
		case -34:
			step_stage_3_forest(u);
			return;
		case -32:
			step_stage_3_cemetery(u);
			return;
		case -30:
			step_stage_4(u);
			return;
		case -28:
			step_stage_5(u);
			return;
		case -26:
			step_story_3();
			return;
		case -24:
			step_stage_6(u);
			return;
		case -22:
			step_bonus_2(u);
			return;
		case -20:
			step_stage_7(u);
			return;
		case -18:
			step_story_4();
			return;
		case -16:
			step_stage_8(u);
			return;
		case -14:
			step_ending(u);
			return;
		case -12:
			portraits_start(u);
			return;
		case -10:
			portraits_run(u);
			return;
		case -8:
			portraits_wait(u);
			return;
		case -6:
			story_1_start();
			return;
		case -4:
			story_1_wait_layers();
			return;
		case -2:
			story_1_run(u);
			return;
		}
		break;
	}
	stage_6_end_phase(u);
}

/* Stage 1's setup: the gauges hidden, the sprites, the scene's variables and the tile layers cleared,
   the sound stopped, its stage entry and the step's scene */
void stage_1_setup(void)
{
	stage_setup_start();
	window_bank = 0x13u;
	set_lines(window_bank);
	stage_record_entry = stage_1_setup_value;
	set_step_scene();
	step_phase++;
}

/* Stage 1's title card (STAGE 1 DOWNTOWN SPRINGFIELD), run by bank 13 */
void stage_1_title(uint16_t u)
{
	window_bank = 0x13u;
	set_lines(window_bank);
	stage_title_card(u);
}

/* Stage 1's start: its palettes, scroll and music, map scene 82 on both layers, its spawns and objects,
   stage_players */
void stage_1_begin(uint16_t palette_job)
{
	uint16_t ignored16 = 0, ignored16_2 = 0, layer_and_columns = 0, request = 0, scroll_x = 0, scroll_y = 0;

	palette_request_kind = 1u;
	request = 0xF81u;
	palette_request(palette_job, request);
	scroll_x = 0u;
	set_scroll_x(scroll_x);
	scroll_y = 0x10u;
	set_scroll_y(scroll_y);
	play_stage_music();
	io_write8(colour_bases_back_sprites_fixed, 0x3Fu);
	io_write8(colour_bases_layers_a_b, 0x36u);
	map_scene = 0x82u;
	map_area = 0u;
	set_area_tile_banks();
	layer_and_columns = 0x2Cu;
	draw_layer_columns(layer_and_columns, &ignored16, &ignored16_2);
	layer_and_columns = 0x12Cu;
	draw_layer_columns_with_floor_map(layer_and_columns);
	start_stage_objects();
	window_bank = 0x1Fu;
	set_lines(window_bank);
	scene_load_story_settings();
	io_write8(colour_bases_back_sprites_fixed, 0x13u);
	io_write8(colour_bases_layers_a_b, 0x2Cu);
	players_present = players_playing;
	step_phase++;
}

/* Stage 1's opening, its scene's routine */
void stage_1_opening(void)
{
	stage_opening();
}

/* A frame of stage 1's play; when boss_arrived is set the music moves to the stage's next part */
void stage_1_play(void)
{
	stage_play_frame();
	if (boss_arrived != 0u)
	{
		boss_arrived = 0u;
		stage_part++;
		play_stage_music();
	}
}

/* Stage 1 over: the enemies cleared */
void stage_1_over(uint16_t palette_job)
{
	stage_over(palette_job);
}

/* Stage 1's players leaving */
void stage_1_exit(void)
{
	uint32_t players_out = 0;
	uint16_t ignored16 = 0;

	stage_players_exit(&ignored16, &players_out);
}

/* Stage 1's closing scene (bank 1F's actor script and bank 12's) until scene_running is cleared, then
   the sound stopped, the sprites cleared and the next step */
void stage_1_end_phase(uint16_t u)
{
	uint32_t zero = 0, negative = 0, overflow = 0, carry = 0;
	uint16_t command = 0, u_2 = 0;

	u = run_list_1_objects(u);
	u = run_child_objects(u);
	window_bank = 0x1Fu;
	set_lines(window_bank);
	u = story_stage_1_end(u);
	scene_running = 1u;
	window_bank = 0x12u;
	set_lines(window_bank);
	stage_1_end(u);
	if (scene_running != 0u)
	{
		u_2 = check_collisions();
		window_bank = 0x13u;
		set_lines(window_bank);
		u_2 = stage_scroll(u_2);
		request_absent_players_palettes(u_2);
		return;
	}
	command = 0u;
	queue_sound_always(command, &zero, &negative, &overflow, &carry);
	clear_sprites();
	game_step++;
	step_phase = 0u;
	step_subphase = 0u;
	step_countdown = 0u;
	u_2 = check_collisions();
	window_bank = 0x13u;
	set_lines(window_bank);
	u_2 = stage_scroll(u_2);
	request_absent_players_palettes(u_2);
}
