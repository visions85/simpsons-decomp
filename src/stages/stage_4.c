/**
 *    Name:        stages/stage_4.c
 *    Description: stage 4, Moe's Tavern
 *    Version:     0.1.0
 *    Created:     06-11-2026
 *    Modified:    27-11-2026
 *    Author:      Sebastian Toyos
 *
 *    The Simpsons (arcade, Konami 1991): the game's 053248 program decompiled into C by
 *    tools/decompile.py, with the names of symbols.txt.
 */
#include "game.h"

/* Step 8, stage 4 (Moe's Tavern), by step_phase */
void step_stage_4(uint16_t u)
{
	for (;;)
	{
		switch ((int8_t)(uint8_t)((uint32_t)step_phase << 1))
		{
		case 0:
			stage_4_setup();
			return;
		case 2:
			stage_4_title(u);
			return;
		case 4:
			stage_4_begin(u);
			return;
		case 6:
			stage_4_opening();
			return;
		case 8:
			stage_4_play();
			return;
		case 10:
			stage_4_over(u);
			return;
		case 12:
			stage_4_exit();
			return;
		case 14:
			stage_4_end_phase();
			return;
		case 16:
			stage_5_setup();
			return;
		case 18:
			stage_5_title(u);
			return;
		case 20:
			stage_5_begin(u);
			return;
		case 22:
			stage_5_opening();
			return;
		case 24:
			stage_5_play();
			return;
		case 26:
			stage_5_over(u);
			return;
		case 28:
			stage_5_exit();
			return;
		case 30:
			stage_5_closing_scene(u);
			return;
		case 32:
			stage_5_end_phase(u);
			return;
		case 34:
			stage_6_setup();
			return;
		case 36:
			stage_6_title(u);
			return;
		case 38:
			stage_6_begin(u);
			return;
		case 40:
			stage_6_opening();
			return;
		case 42:
			stage_6_play();
			return;
		case 44:
			stage_6_over(u);
			return;
		case 46:
			stage_6_exit();
			return;
		case 48:
			stage_6_before_closing_scene(u);
			return;
		case 50:
			stage_6_closing_scene(u);
			return;
		case 52:
			stage_6_end_phase(u);
			return;
		case 54:
			bonus_2_setup();
			return;
		case 56:
			bonus_2_draw();
			return;
		case 58:
			bonus_2_intro_phase(u);
			return;
		case 60:
			bonus_2_run(u);
			return;
		case 62:
			bonus_2_wait();
			return;
		case 64:
			bonus_2_end_phase(u);
			return;
		case 66:
			stage_7_setup();
			return;
		case 68:
			stage_7_title(u);
			return;
		case 70:
			stage_7_begin(u);
			return;
		case 72:
			stage_7_opening();
			return;
		case 74:
			stage_7_play();
			return;
		case 76:
			stage_7_over(u);
			return;
		case 78:
			stage_7_exit();
			return;
		case 80:
			stage_7_closing_scene(u);
			return;
		case 82:
			stage_7_end_phase(u);
			return;
		case 84:
			stage_8_setup();
			return;
		case 86:
			stage_8_title(u);
			return;
		case 88:
			stage_8_entrance(u);
			return;
		case 90:
			stage_8_begin(u);
			return;
		case 92:
			stage_8_opening();
			return;
		case 94:
			stage_8_play();
			return;
		case 96:
			stage_8_first_part_exit();
			return;
		case 98:
			stage_8_story(u);
			return;
		case 100:
			stage_8_robot_entrance(u);
			return;
		case 102:
			stage_8_final_fight();
			return;
		case 104:
			stage_8_over(u);
			return;
		case 106:
			stage_8_exit();
			return;
		case 108:
			stage_8_closing_scene();
			return;
		case 110:
			stage_8_objects_wait();
			return;
		case 112:
			stage_8_end_phase(u);
			return;
		case 114:
			ending_setup();
			return;
		case 116:
			ending_run(u);
			return;
		case 118:
			game_over_start();
			return;
		case 120:
			game_over_show();
			return;
		case 122:
			game_over_wait();
			return;
		case 124:
			name_entry_start(u);
			return;
		case 126:
			break;
		case -128:
			name_entry_phase(u);
			return;
		case -126:
			game_continue_phase(u);
			return;
		case -124:
			game_start_clear();
			return;
		case -122:
			game_start_palettes(u);
			return;
		case -120:
			step_portraits(u);
			return;
		case -118:
			step_story_1(u);
			return;
		case -116:
			step_stage_1(u);
			return;
		case -114:
			step_bonus_1(u);
			return;
		case -112:
			step_stage_2(u);
			return;
		case -110:
			step_story_2();
			return;
		case -108:
			step_stage_3_forest(u);
			return;
		case -106:
			step_stage_3_cemetery(u);
			return;
		case -104:
			continue;
		case -102:
			step_stage_5(u);
			return;
		case -100:
			step_story_3();
			return;
		case -98:
			step_stage_6(u);
			return;
		case -96:
			step_bonus_2(u);
			return;
		case -94:
			step_stage_7(u);
			return;
		case -92:
			step_story_4();
			return;
		case -90:
			step_stage_8(u);
			return;
		case -88:
			step_ending(u);
			return;
		case -86:
			portraits_start(u);
			return;
		case -84:
			portraits_run(u);
			return;
		case -82:
			portraits_wait(u);
			return;
		case -80:
			story_1_start();
			return;
		case -78:
			story_1_wait_layers();
			return;
		case -76:
			story_1_run(u);
			return;
		case -74:
			stage_1_setup();
			return;
		case -72:
			stage_1_title(u);
			return;
		case -70:
			stage_1_begin(u);
			return;
		case -68:
			stage_1_opening();
			return;
		case -66:
			stage_1_play();
			return;
		case -64:
			stage_1_over(u);
			return;
		case -62:
			stage_1_exit();
			return;
		case -60:
			stage_1_end_phase(u);
			return;
		case -58:
			bonus_1_setup();
			return;
		case -56:
			bonus_1_draw();
			return;
		case -54:
			bonus_1_intro_phase(u);
			return;
		case -52:
			bonus_1_run();
			return;
		case -50:
			bonus_1_end_phase();
			return;
		case -48:
			stage_2_setup();
			return;
		case -46:
			stage_2_title(u);
			return;
		case -44:
			stage_2_begin(u);
			return;
		case -42:
			stage_2_opening();
			return;
		case -40:
			stage_2_play();
			return;
		case -38:
			stage_2_after_boss();
			return;
		case -36:
			stage_2_closing_scene(u);
			return;
		case -34:
			stage_2_end_phase(u);
			return;
		case -32:
			stage_3_forest_setup();
			return;
		case -30:
			stage_3_forest_title(u);
			return;
		case -28:
			stage_3_forest_begin(u);
			return;
		case -26:
			stage_3_forest_opening();
			return;
		case -24:
			stage_3_forest_play();
			return;
		case -22:
			stage_3_forest_cleared();
			return;
		case -20:
			stage_3_forest_over(u);
			return;
		case -18:
			stage_3_forest_exit();
			return;
		case -16:
			stage_3_forest_end_phase();
			return;
		case -14:
			stage_3_cemetery_setup();
			return;
		case -12:
			stage_3_cemetery_begin(u);
			return;
		case -10:
			stage_3_cemetery_opening();
			return;
		case -8:
			stage_3_cemetery_play();
			return;
		case -6:
			stage_3_cemetery_over(u);
			return;
		case -4:
			stage_3_cemetery_exit();
			return;
		case -2:
			stage_3_cemetery_end_phase(u);
			return;
		}
		break;
	}
	name_entry_run();
}

/* Stage 4's setup: the gauges hidden, the screen and the scene's variables cleared, the sound stopped,
   its stage entry and the step's scene */
void stage_4_setup(void)
{
	stage_setup_start();
	window_bank = 0x13u;
	set_lines(window_bank);
	stage_record_entry = stage_4_setup_value;
	set_step_scene();
	step_phase++;
}

/* Stage 4's title card, run by bank 13 */
void stage_4_title(uint16_t u)
{
	window_bank = 0x13u;
	set_lines(window_bank);
	stage_title_card(u);
}

/* Stage 4's start: its palettes and palette effect, scroll and music, map scene 88 on both layers, its
   spawns and objects, stage_players */
void stage_4_begin(uint16_t palette_job)
{
	uint16_t ignored16 = 0, ignored16_2 = 0, layer_and_columns = 0, request = 0;

	reset_scroll();
	palette_request_kind = 1u;
	request = 0xE87u;
	palette_job = palette_request(palette_job, request);
	palette_request_kind = 2u;
	request = 0x3Cu;
	palette_request(palette_job, request);
	play_stage_music();
	io_write8(colour_bases_back_sprites_fixed, 0x3Fu);
	io_write8(colour_bases_layers_a_b, 0x36u);
	map_scene = 0x88u;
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

/* Stage 4's opening, its scene's routine */
void stage_4_opening(void)
{
	stage_opening();
}

/* A frame of stage 4's play; when boss_arrived is set the music moves to the stage's next part */
void stage_4_play(void)
{
	stage_play_frame();
	if (boss_arrived != 0u)
	{
		boss_arrived = 0u;
		stage_part++;
		play_stage_music();
	}
}

/* Stage 4 over: the enemies cleared */
void stage_4_over(uint16_t palette_job)
{
	stage_over(palette_job);
}

/* Stage 4's players leaving */
void stage_4_exit(void)
{
	uint32_t players_out = 0;
	uint16_t ignored16 = 0;

	stage_players_exit(&ignored16, &players_out);
}

/* Stage 4's closing story script for the actor (bank 1F) until it clears scene_running; then the sound
   stopped, the sprites cleared and the next step */
void stage_4_end_phase(void)
{
	uint32_t zero = 0, negative = 0, overflow = 0, carry = 0;
	uint16_t command = 0, ignored16 = 0, u = 0;

	scene_running = 1u;
	run_list_1_objects(0u);
	run_child_objects(ignored16);
	window_bank = 0x1Fu;
	set_lines(window_bank);
	story_stage_4_end();
	u = check_collisions();
	if (scene_running != 0u)
	{
		window_bank = 0x13u;
		set_lines(window_bank);
		u = stage_scroll(u);
		request_absent_players_palettes(u);
		return;
	}
	command = 0u;
	queue_sound_always(command, &zero, &negative, &overflow, &carry);
	clear_sprites();
	game_step++;
	step_phase = 0u;
	step_subphase = 0u;
	step_countdown = 0u;
}
