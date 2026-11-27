/**
 *    Name:        stages/stage_5.c
 *    Description: stage 5, Springfield Butte
 *    Version:     0.1.0
 *    Created:     06-11-2026
 *    Modified:    27-11-2026
 *    Author:      Sebastian Toyos
 *
 *    The Simpsons (arcade, Konami 1991): the game's 053248 program decompiled into C by
 *    tools/decompile.py, with the names of symbols.txt.
 */
#include "game.h"

/* Step 9, stage 5 (Springfield Butte), by step_phase */
void step_stage_5(uint16_t u)
{
	for (;;)
	{
		switch ((int8_t)(uint8_t)((uint32_t)step_phase << 1))
		{
		case 0:
			stage_5_setup();
			return;
		case 2:
			stage_5_title(u);
			return;
		case 4:
			stage_5_begin(u);
			return;
		case 6:
			stage_5_opening();
			return;
		case 8:
			stage_5_play();
			return;
		case 10:
			stage_5_over(u);
			return;
		case 12:
			stage_5_exit();
			return;
		case 14:
			stage_5_closing_scene(u);
			return;
		case 16:
			stage_5_end_phase(u);
			return;
		case 18:
			stage_6_setup();
			return;
		case 20:
			stage_6_title(u);
			return;
		case 22:
			stage_6_begin(u);
			return;
		case 24:
			stage_6_opening();
			return;
		case 26:
			stage_6_play();
			return;
		case 28:
			stage_6_over(u);
			return;
		case 30:
			stage_6_exit();
			return;
		case 32:
			stage_6_before_closing_scene(u);
			return;
		case 34:
			stage_6_closing_scene(u);
			return;
		case 36:
			stage_6_end_phase(u);
			return;
		case 38:
			bonus_2_setup();
			return;
		case 40:
			bonus_2_draw();
			return;
		case 42:
			bonus_2_intro_phase(u);
			return;
		case 44:
			bonus_2_run(u);
			return;
		case 46:
			bonus_2_wait();
			return;
		case 48:
			bonus_2_end_phase(u);
			return;
		case 50:
			stage_7_setup();
			return;
		case 52:
			stage_7_title(u);
			return;
		case 54:
			stage_7_begin(u);
			return;
		case 56:
			stage_7_opening();
			return;
		case 58:
			stage_7_play();
			return;
		case 60:
			stage_7_over(u);
			return;
		case 62:
			stage_7_exit();
			return;
		case 64:
			stage_7_closing_scene(u);
			return;
		case 66:
			stage_7_end_phase(u);
			return;
		case 68:
			stage_8_setup();
			return;
		case 70:
			stage_8_title(u);
			return;
		case 72:
			stage_8_entrance(u);
			return;
		case 74:
			stage_8_begin(u);
			return;
		case 76:
			stage_8_opening();
			return;
		case 78:
			stage_8_play();
			return;
		case 80:
			stage_8_first_part_exit();
			return;
		case 82:
			stage_8_story(u);
			return;
		case 84:
			stage_8_robot_entrance(u);
			return;
		case 86:
			stage_8_final_fight();
			return;
		case 88:
			stage_8_over(u);
			return;
		case 90:
			stage_8_exit();
			return;
		case 92:
			stage_8_closing_scene();
			return;
		case 94:
			stage_8_objects_wait();
			return;
		case 96:
			stage_8_end_phase(u);
			return;
		case 98:
			ending_setup();
			return;
		case 100:
			ending_run(u);
			return;
		case 102:
			game_over_start();
			return;
		case 104:
			game_over_show();
			return;
		case 106:
			game_over_wait();
			return;
		case 108:
			name_entry_start(u);
			return;
		case 110:
			name_entry_run();
			return;
		case 112:
			break;
		case -128:
			step_stage_2(u);
			return;
		case -126:
			step_story_2();
			return;
		case -124:
			step_stage_3_forest(u);
			return;
		case -122:
			step_stage_3_cemetery(u);
			return;
		case -120:
			step_stage_4(u);
			return;
		case -118:
			continue;
		case -116:
			step_story_3();
			return;
		case -114:
			step_stage_6(u);
			return;
		case -112:
			step_bonus_2(u);
			return;
		case -110:
			step_stage_7(u);
			return;
		case -108:
			step_story_4();
			return;
		case -106:
			step_stage_8(u);
			return;
		case -104:
			step_ending(u);
			return;
		case -102:
			portraits_start(u);
			return;
		case -100:
			portraits_run(u);
			return;
		case -98:
			portraits_wait(u);
			return;
		case -96:
			story_1_start();
			return;
		case -94:
			story_1_wait_layers();
			return;
		case -92:
			story_1_run(u);
			return;
		case -90:
			stage_1_setup();
			return;
		case -88:
			stage_1_title(u);
			return;
		case -86:
			stage_1_begin(u);
			return;
		case -84:
			stage_1_opening();
			return;
		case -82:
			stage_1_play();
			return;
		case -80:
			stage_1_over(u);
			return;
		case -78:
			stage_1_exit();
			return;
		case -76:
			stage_1_end_phase(u);
			return;
		case -74:
			bonus_1_setup();
			return;
		case -72:
			bonus_1_draw();
			return;
		case -70:
			bonus_1_intro_phase(u);
			return;
		case -68:
			bonus_1_run();
			return;
		case -66:
			bonus_1_end_phase();
			return;
		case -64:
			stage_2_setup();
			return;
		case -62:
			stage_2_title(u);
			return;
		case -60:
			stage_2_begin(u);
			return;
		case -58:
			stage_2_opening();
			return;
		case -56:
			stage_2_play();
			return;
		case -54:
			stage_2_after_boss();
			return;
		case -52:
			stage_2_closing_scene(u);
			return;
		case -50:
			stage_2_end_phase(u);
			return;
		case -48:
			stage_3_forest_setup();
			return;
		case -46:
			stage_3_forest_title(u);
			return;
		case -44:
			stage_3_forest_begin(u);
			return;
		case -42:
			stage_3_forest_opening();
			return;
		case -40:
			stage_3_forest_play();
			return;
		case -38:
			stage_3_forest_cleared();
			return;
		case -36:
			stage_3_forest_over(u);
			return;
		case -34:
			stage_3_forest_exit();
			return;
		case -32:
			stage_3_forest_end_phase();
			return;
		case -30:
			stage_3_cemetery_setup();
			return;
		case -28:
			stage_3_cemetery_begin(u);
			return;
		case -26:
			stage_3_cemetery_opening();
			return;
		case -24:
			stage_3_cemetery_play();
			return;
		case -22:
			stage_3_cemetery_over(u);
			return;
		case -20:
			stage_3_cemetery_exit();
			return;
		case -18:
			stage_3_cemetery_end_phase(u);
			return;
		case -16:
			stage_4_setup();
			return;
		case -14:
			stage_4_title(u);
			return;
		case -12:
			stage_4_begin(u);
			return;
		case -10:
			stage_4_opening();
			return;
		case -8:
			stage_4_play();
			return;
		case -6:
			stage_4_over(u);
			return;
		case -4:
			stage_4_exit();
			return;
		case -2:
			stage_4_end_phase();
			return;
		}
		break;
	}
	name_entry_end();
}

/* Stage 5's setup: the gauges hidden, the screen and the scene's variables cleared, the sound stopped,
   its stage entry and the step's scene */
void stage_5_setup(void)
{
	stage_setup_start();
	window_bank = 0x13u;
	set_lines(window_bank);
	stage_record_entry = stage_5_setup_value;
	set_step_scene();
	step_phase++;
}

/* Stage 5's title card, run by bank 13 */
void stage_5_title(uint16_t u)
{
	window_bank = 0x13u;
	set_lines(window_bank);
	stage_title_card(u);
}

/* Stage 5's start: its palettes and palette effect, scroll and music, map scene 89 on both layers, its
   spawns and objects, stage_players */
void stage_5_begin(uint16_t palette_job)
{
	uint16_t ignored16 = 0, ignored16_2 = 0, layer_and_columns = 0, request = 0;

	reset_scroll();
	palette_request_kind = 1u;
	request = 0xF88u;
	palette_job = palette_request(palette_job, request);
	palette_request_kind = 2u;
	request = 0xFu;
	palette_request(palette_job, request);
	play_stage_music();
	io_write8(colour_bases_back_sprites_fixed, 0x3Fu);
	io_write8(colour_bases_layers_a_b, 0x36u);
	map_scene = 0x89u;
	map_area = 0u;
	set_area_tile_banks();
	layer_and_columns = 0x2Cu;
	draw_layer_columns_with_floor_map(layer_and_columns);
	layer_and_columns = 0x12Cu;
	draw_layer_columns(layer_and_columns, &ignored16_2, &ignored16);
	start_stage_objects();
	window_bank = 0x1Fu;
	set_lines(window_bank);
	scene_load_story_settings();
	io_write8(colour_bases_back_sprites_fixed, 0x13u);
	io_write8(colour_bases_layers_a_b, 0x2Cu);
	players_present = players_playing;
	step_phase++;
}

/* Stage 5's opening, its scene's routine */
void stage_5_opening(void)
{
	stage_opening();
}

/* A frame of stage 5's play; when boss_arrived is set the music moves to the stage's next part */
void stage_5_play(void)
{
	stage_play_frame();
	if (boss_arrived != 0u)
	{
		boss_arrived = 0u;
		stage_part++;
		play_stage_music();
	}
}

/* Stage 5 over: the enemies cleared */
void stage_5_over(uint16_t palette_job)
{
	stage_over(palette_job);
}

/* Stage 5's players leaving; when they are out, stage_record_entry moves to its next entry */
void stage_5_exit(void)
{
	uint32_t players_out = 0;
	uint16_t u = 0;

	stage_players_exit(&u, &players_out);
	if (players_out)
		stage_record_entry += 4u;
	request_absent_players_palettes(u);
}

/* Stage 5's closing story script for the actor (bank 1F) until it clears scene_running */
void stage_5_closing_scene(uint16_t u)
{
	scene_running = 1u;
	window_bank = 0x1Fu;
	set_lines(window_bank);
	u = story_stage_5_end(u);
	if (scene_running == 0u)
	{
		scene_running = 1u;
		step_phase++;
	}
	window_bank = 0x13u;
	set_lines(window_bank);
	u = stage_scroll(u);
	request_absent_players_palettes(u);
}

/* Stage 5's end, the players walking off (bank 12), which a button skips after F0 frames; then the next
   step */
void stage_5_end_phase(uint16_t u)
{
	uint32_t zero = 0, negative = 0, overflow = 0, skipped = 0;
	uint8_t b = 0;
	uint16_t command = 0, ignored16 = 0, wait = 0;

	wait = 0xF000u | b;
	check_skip(wait, &ignored16, &skipped);
	if (skipped)
	{
		command = 0u;
		queue_sound_always(command, &zero, &negative, &overflow, &skipped);
		game_step++;
		step_phase = 0u;
		step_subphase = 0u;
		step_countdown = 0u;
		return;
	}
	scene_running = 1u;
	window_bank = 0x12u;
	set_lines(window_bank);
	stage_5_end(u);
	if (scene_running != 0u)
		return;
	command = 0u;
	queue_sound_always(command, &zero, &negative, &overflow, &skipped);
	game_step++;
	step_phase = 0u;
	step_subphase = 0u;
	step_countdown = 0u;
}
