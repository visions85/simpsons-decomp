/**
 *    Name:        stages/stage_7.c
 *    Description: stage 7, Channel 6
 *    Version:     0.1.0
 *    Created:     06-11-2026
 *    Modified:    27-11-2026
 *    Author:      Sebastian Toyos
 *
 *    The Simpsons (arcade, Konami 1991): the game's 053248 program decompiled into C by
 *    tools/decompile.py, with the names of symbols.txt.
 */
#include "game.h"

/* Step 13, stage 7 (Channel 6), by step_phase */
void step_stage_7(uint16_t u)
{
	switch ((int8_t)(uint8_t)((uint32_t)step_phase << 1))
	{
	case 0:
		stage_7_setup();
		return;
	case 2:
		stage_7_title(u);
		return;
	case 4:
		stage_7_begin(u);
		return;
	case 6:
		stage_7_opening();
		return;
	case 8:
		stage_7_play();
		return;
	case 10:
		stage_7_over(u);
		return;
	case 12:
		stage_7_exit();
		return;
	case 14:
		stage_7_closing_scene(u);
		return;
	case 16:
		stage_7_end_phase(u);
		return;
	case 18:
		stage_8_setup();
		return;
	case 20:
		stage_8_title(u);
		return;
	case 22:
		stage_8_entrance(u);
		return;
	case 24:
		stage_8_begin(u);
		return;
	case 26:
		stage_8_opening();
		return;
	case 28:
		stage_8_play();
		return;
	case 30:
		stage_8_first_part_exit();
		return;
	case 32:
		stage_8_story(u);
		return;
	case 34:
		stage_8_robot_entrance(u);
		return;
	case 36:
		stage_8_final_fight();
		return;
	case 38:
		stage_8_over(u);
		return;
	case 40:
		stage_8_exit();
		return;
	case 42:
		stage_8_closing_scene();
		return;
	case 44:
		stage_8_objects_wait();
		return;
	case 46:
		stage_8_end_phase(u);
		return;
	case 48:
		ending_setup();
		return;
	case 50:
		ending_run(u);
		return;
	case 52:
		game_over_start();
		return;
	case 54:
		game_over_show();
		return;
	case 56:
		game_over_wait();
		return;
	case 58:
		name_entry_start(u);
		return;
	case 60:
		name_entry_run();
		return;
	case 62:
		name_entry_end();
		return;
	case -128:
		stage_1_exit();
		return;
	case -126:
		stage_1_end_phase(u);
		return;
	case -124:
		bonus_1_setup();
		return;
	case -122:
		bonus_1_draw();
		return;
	case -120:
		bonus_1_intro_phase(u);
		return;
	case -118:
		bonus_1_run();
		return;
	case -116:
		bonus_1_end_phase();
		return;
	case -114:
		stage_2_setup();
		return;
	case -112:
		stage_2_title(u);
		return;
	case -110:
		stage_2_begin(u);
		return;
	case -108:
		stage_2_opening();
		return;
	case -106:
		stage_2_play();
		return;
	case -104:
		stage_2_after_boss();
		return;
	case -102:
		stage_2_closing_scene(u);
		return;
	case -100:
		stage_2_end_phase(u);
		return;
	case -98:
		stage_3_forest_setup();
		return;
	case -96:
		stage_3_forest_title(u);
		return;
	case -94:
		stage_3_forest_begin(u);
		return;
	case -92:
		stage_3_forest_opening();
		return;
	case -90:
		stage_3_forest_play();
		return;
	case -88:
		stage_3_forest_cleared();
		return;
	case -86:
		stage_3_forest_over(u);
		return;
	case -84:
		stage_3_forest_exit();
		return;
	case -82:
		stage_3_forest_end_phase();
		return;
	case -80:
		stage_3_cemetery_setup();
		return;
	case -78:
		stage_3_cemetery_begin(u);
		return;
	case -76:
		stage_3_cemetery_opening();
		return;
	case -74:
		stage_3_cemetery_play();
		return;
	case -72:
		stage_3_cemetery_over(u);
		return;
	case -70:
		stage_3_cemetery_exit();
		return;
	case -68:
		stage_3_cemetery_end_phase(u);
		return;
	case -66:
		stage_4_setup();
		return;
	case -64:
		stage_4_title(u);
		return;
	case -62:
		stage_4_begin(u);
		return;
	case -60:
		stage_4_opening();
		return;
	case -58:
		stage_4_play();
		return;
	case -56:
		stage_4_over(u);
		return;
	case -54:
		stage_4_exit();
		return;
	case -52:
		stage_4_end_phase();
		return;
	case -50:
		stage_5_setup();
		return;
	case -48:
		stage_5_title(u);
		return;
	case -46:
		stage_5_begin(u);
		return;
	case -44:
		stage_5_opening();
		return;
	case -42:
		stage_5_play();
		return;
	case -40:
		stage_5_over(u);
		return;
	case -38:
		stage_5_exit();
		return;
	case -36:
		stage_5_closing_scene(u);
		return;
	case -34:
		stage_5_end_phase(u);
		return;
	case -32:
		stage_6_setup();
		return;
	case -30:
		stage_6_title(u);
		return;
	case -28:
		stage_6_begin(u);
		return;
	case -26:
		stage_6_opening();
		return;
	case -24:
		stage_6_play();
		return;
	case -22:
		stage_6_over(u);
		return;
	case -20:
		stage_6_exit();
		return;
	case -18:
		stage_6_before_closing_scene(u);
		return;
	case -16:
		stage_6_closing_scene(u);
		return;
	case -14:
		stage_6_end_phase(u);
		return;
	case -12:
		bonus_2_setup();
		return;
	case -10:
		bonus_2_draw();
		return;
	case -8:
		bonus_2_intro_phase(u);
		return;
	case -6:
		bonus_2_run(u);
		return;
	case -4:
		bonus_2_wait();
		return;
	case -2:
		bonus_2_end_phase(u);
		return;
	}
}

/* Stage 7's setup: the gauges hidden, the screen and the scene's variables cleared, the sound stopped,
   its stage entry and the step's scene */
void stage_7_setup(void)
{
	stage_setup_start();
	window_bank = 0x13u;
	set_lines(window_bank);
	stage_record_entry = stage_7_setup_value;
	set_step_scene();
	step_phase++;
}

/* Stage 7's title card, run by bank 13 */
void stage_7_title(uint16_t u)
{
	window_bank = 0x13u;
	set_lines(window_bank);
	stage_title_card(u);
}

/* Stage 7's start: the scroll, then the rest of it in stage_7_begin_scene */
void stage_7_begin(uint16_t palette_job)
{
	reset_scroll();
	stage_7_begin_scene(palette_job);
}

/* The rest of stage 7's start: its palettes and palette effect, music, map scene 8C on both layers, its
   spawns and objects, stage_players */
void stage_7_begin_scene(uint16_t palette_job)
{
	uint16_t ignored16 = 0, ignored16_2 = 0, layer_and_columns = 0, request = 0;

	palette_request_kind = 1u;
	request = 0xF8Du;
	palette_job = palette_request(palette_job, request);
	palette_request_kind = 2u;
	request = 0x29u;
	palette_request(palette_job, request);
	play_stage_music();
	io_write8(colour_bases_back_sprites_fixed, 0x3Fu);
	io_write8(colour_bases_layers_a_b, 0x36u);
	map_scene = 0x8Cu;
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

/* Stage 7's opening, its scene's routine */
void stage_7_opening(void)
{
	stage_opening();
}

/* A frame of stage 7's play; when boss_arrived is set the music moves to the stage's next part */
void stage_7_play(void)
{
	stage_play_frame();
	if (boss_arrived != 0u)
	{
		boss_arrived = 0u;
		stage_part++;
		play_stage_music();
	}
}

/* Stage 7 over: the enemies cleared */
void stage_7_over(uint16_t palette_job)
{
	stage_over(palette_job);
}

/* Stage 7's players leaving; when they are out, stage_record_entry moves to its next entry */
void stage_7_exit(void)
{
	uint32_t players_out = 0;
	uint16_t ignored16 = 0;

	stage_players_exit(&ignored16, &players_out);
	if (players_out)
		stage_record_entry += 4u;
}

/* Stage 7's closing scene (bank 12 and the actor's story script) until it clears scene_running; then
   18E0-18FF cleared */
void stage_7_closing_scene(uint16_t u)
{
	uint16_t clear_from = 0, clear_to = 0;

	scene_running = 1u;
	window_bank = 0x12u;
	set_lines(window_bank);
	u = stage_7_scene(u);
	window_bank = 0x1Fu;
	set_lines(window_bank);
	u = story_stage_7_end(u);
	u = run_list_1_objects(u);
	u = run_child_objects(u);
	if (scene_running != 0u)
	{
		window_bank = 0x13u;
		set_lines(window_bank);
		u = stage_scroll(u);
		request_absent_players_palettes(u);
		return;
	}
	clear_from = scene_state;
	clear_to = scene_substate;
	io_write8(scene_state, 0u);
	u = 0x1Fu;
	while (u != 0u)
	{
		mem_write8(clear_to, mem_read8(clear_from));
		clear_from++;
		clear_to++;
		u--;
	}
	step_phase++;
	window_bank = 0x13u;
	set_lines(window_bank);
	u = stage_scroll(u);
	request_absent_players_palettes(u);
}

/* Stage 7's end (bank 12) until it clears scene_running; then the next step and the background colour
   reset */
void stage_7_end_phase(uint16_t u)
{
	uint16_t request = 0;

	scene_running = 1u;
	window_bank = 0x12u;
	set_lines(window_bank);
	u = stage_7_end(u);
	u = run_list_1_objects(u);
	u = run_child_objects(u);
	if (scene_running == 0u)
	{
		game_step++;
		step_phase = 0u;
		step_subphase = 0u;
		step_countdown = 0u;
		palette_request_kind = 3u;
		request = 0u;
		palette_request(u, request);
	}
}
