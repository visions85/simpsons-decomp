/**
 *    Name:        stages/stage_8.c
 *    Description: stage 8, the Springfield Nuclear Power Plant
 *    Version:     0.1.0
 *    Created:     06-11-2026
 *    Modified:    27-11-2026
 *    Author:      Sebastian Toyos
 *
 *    The Simpsons (arcade, Konami 1991): the game's 053248 program decompiled into C by
 *    tools/decompile.py, with the names of symbols.txt.
 */
#include "game.h"

/* Step 15, stage 8 (the Springfield Nuclear Power Plant), by step_phase */
void step_stage_8(uint16_t u)
{
	switch ((int8_t)(uint8_t)((uint32_t)step_phase << 1))
	{
	case 0:
		stage_8_setup();
		return;
	case 2:
		stage_8_title(u);
		return;
	case 4:
		stage_8_entrance(u);
		return;
	case 6:
		stage_8_begin(u);
		return;
	case 8:
		stage_8_opening();
		return;
	case 10:
		stage_8_play();
		return;
	case 12:
		stage_8_first_part_exit();
		return;
	case 14:
		stage_8_story(u);
		return;
	case 16:
		stage_8_robot_entrance(u);
		return;
	case 18:
		stage_8_final_fight();
		return;
	case 20:
		stage_8_over(u);
		return;
	case 22:
		stage_8_exit();
		return;
	case 24:
		stage_8_closing_scene();
		return;
	case 26:
		stage_8_objects_wait();
		return;
	case 28:
		stage_8_end_phase(u);
		return;
	case 30:
		ending_setup();
		return;
	case 32:
		ending_run(u);
		return;
	case 34:
		game_over_start();
		return;
	case 36:
		game_over_show();
		return;
	case 38:
		game_over_wait();
		return;
	case 40:
		name_entry_start(u);
		return;
	case 42:
		name_entry_run();
		return;
	case 44:
		name_entry_end();
		return;
	case -128:
		stage_2_begin(u);
		return;
	case -126:
		stage_2_opening();
		return;
	case -124:
		stage_2_play();
		return;
	case -122:
		stage_2_after_boss();
		return;
	case -120:
		stage_2_closing_scene(u);
		return;
	case -118:
		stage_2_end_phase(u);
		return;
	case -116:
		stage_3_forest_setup();
		return;
	case -114:
		stage_3_forest_title(u);
		return;
	case -112:
		stage_3_forest_begin(u);
		return;
	case -110:
		stage_3_forest_opening();
		return;
	case -108:
		stage_3_forest_play();
		return;
	case -106:
		stage_3_forest_cleared();
		return;
	case -104:
		stage_3_forest_over(u);
		return;
	case -102:
		stage_3_forest_exit();
		return;
	case -100:
		stage_3_forest_end_phase();
		return;
	case -98:
		stage_3_cemetery_setup();
		return;
	case -96:
		stage_3_cemetery_begin(u);
		return;
	case -94:
		stage_3_cemetery_opening();
		return;
	case -92:
		stage_3_cemetery_play();
		return;
	case -90:
		stage_3_cemetery_over(u);
		return;
	case -88:
		stage_3_cemetery_exit();
		return;
	case -86:
		stage_3_cemetery_end_phase(u);
		return;
	case -84:
		stage_4_setup();
		return;
	case -82:
		stage_4_title(u);
		return;
	case -80:
		stage_4_begin(u);
		return;
	case -78:
		stage_4_opening();
		return;
	case -76:
		stage_4_play();
		return;
	case -74:
		stage_4_over(u);
		return;
	case -72:
		stage_4_exit();
		return;
	case -70:
		stage_4_end_phase();
		return;
	case -68:
		stage_5_setup();
		return;
	case -66:
		stage_5_title(u);
		return;
	case -64:
		stage_5_begin(u);
		return;
	case -62:
		stage_5_opening();
		return;
	case -60:
		stage_5_play();
		return;
	case -58:
		stage_5_over(u);
		return;
	case -56:
		stage_5_exit();
		return;
	case -54:
		stage_5_closing_scene(u);
		return;
	case -52:
		stage_5_end_phase(u);
		return;
	case -50:
		stage_6_setup();
		return;
	case -48:
		stage_6_title(u);
		return;
	case -46:
		stage_6_begin(u);
		return;
	case -44:
		stage_6_opening();
		return;
	case -42:
		stage_6_play();
		return;
	case -40:
		stage_6_over(u);
		return;
	case -38:
		stage_6_exit();
		return;
	case -36:
		stage_6_before_closing_scene(u);
		return;
	case -34:
		stage_6_closing_scene(u);
		return;
	case -32:
		stage_6_end_phase(u);
		return;
	case -30:
		bonus_2_setup();
		return;
	case -28:
		bonus_2_draw();
		return;
	case -26:
		bonus_2_intro_phase(u);
		return;
	case -24:
		bonus_2_run(u);
		return;
	case -22:
		bonus_2_wait();
		return;
	case -20:
		bonus_2_end_phase(u);
		return;
	case -18:
		stage_7_setup();
		return;
	case -16:
		stage_7_title(u);
		return;
	case -14:
		stage_7_begin(u);
		return;
	case -12:
		stage_7_opening();
		return;
	case -10:
		stage_7_play();
		return;
	case -8:
		stage_7_over(u);
		return;
	case -6:
		stage_7_exit();
		return;
	case -4:
		stage_7_closing_scene(u);
		return;
	case -2:
		stage_7_end_phase(u);
		return;
	}
}

/* Stage 8's setup: the gauges hidden, the screen and the scene's variables cleared, the sound stopped,
   its stage entry, the step's scene and stage_players */
void stage_8_setup(void)
{
	stage_setup_start();
	window_bank = 0x13u;
	set_lines(window_bank);
	stage_record_entry = stage_8_setup_value;
	set_step_scene();
	players_present = players_playing;
	step_phase++;
}

/* Stage 8's title card, run by bank 13 */
void stage_8_title(uint16_t u)
{
	window_bank = 0x13u;
	set_lines(window_bank);
	stage_title_card(u);
}

/* Stage 8's first scene (bank 12) until it clears scene_running */
void stage_8_entrance(uint16_t u)
{
	scene_running = 1u;
	window_bank = 0x12u;
	set_lines(window_bank);
	stage_8_start(u);
	if (scene_running == 0u)
		step_phase++;
}

/* Stage 8's start: its palettes and palette effects, scroll and music, map scene 8D's area 1 on both
   layers, its spawns and objects */
void stage_8_begin(uint16_t palette_job)
{
	uint16_t ignored16 = 0, ignored16_2 = 0, layer_and_columns = 0, request = 0;

	reset_scroll();
	palette_request_kind = 1u;
	request = 0x880u;
	palette_job = palette_request(palette_job, request);
	palette_request_kind = 1u;
	request = 0xF8Eu;
	palette_job = palette_request(palette_job, request);
	palette_request_kind = 1u;
	request = 0x892u;
	palette_job = palette_request(palette_job, request);
	palette_request_kind = 2u;
	request = 0x3Du;
	palette_job = palette_request(palette_job, request);
	palette_request_kind = 2u;
	request = 0x3Eu;
	palette_request(palette_job, request);
	play_stage_music();
	io_write8(colour_bases_back_sprites_fixed, 0x3Fu);
	io_write8(colour_bases_layers_a_b, 0x36u);
	map_scene = 0x8Du;
	map_area = 1u;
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
	step_phase++;
}

/* Stage 8's opening, its scene's routine with the spawns running; when it is done the music's next part
   and both layers drawn again without their offsets */
void stage_8_opening(void)
{
	uint16_t ignored16 = 0, ignored16_2 = 0, layer_and_columns = 0, u = 0;

	spawn_stage_objects();
	u = stage_opening();
	if (scene_running != 0u)
	{
		window_bank = 0x13u;
		set_lines(window_bank);
		u = stage_scroll(u);
		request_absent_players_palettes(u);
		return;
	}
	stage_part++;
	play_stage_music();
	layer_a_offset_x = 0u;
	layer_b_offset_x = 0u;
	layer_a_offset_y = 0u;
	layer_b_offset_y = 0u;
	layer_and_columns = 0x40u;
	draw_layer_columns(layer_and_columns, &ignored16, &ignored16_2);
	layer_and_columns = 0x140u;
	u = draw_layer_columns_with_floor_map(layer_and_columns);
	window_bank = 0x13u;
	set_lines(window_bank);
	u = stage_scroll(u);
	request_absent_players_palettes(u);
}

/* A frame of stage 8's first part; when boss_arrived is set the music moves to the stage's next part */
void stage_8_play(void)
{
	stage_play_frame();
	if (boss_arrived != 0u)
	{
		boss_arrived = 0u;
		stage_part++;
		play_stage_music();
	}
}

/* Marks the first part over for the players' objects and runs their leaving */
void stage_8_first_part_exit(void)
{
	uint32_t players_out = 0;
	uint16_t ignored16 = 0;

	io_write8(players_stop_request, 1u);
	stage_players_exit(&ignored16, &players_out);
}

/* Stage 8's story after its first boss (bank 1F's actor script) until it clears scene_running; then
   stage_cue lets Mr. Burns' robot come in */
void stage_8_story(uint16_t u)
{
	boss_beaten = 0u;
	scene_running = 1u;
	window_bank = 0x1Fu;
	set_lines(window_bank);
	u = story_burns_robot_entrance(u);
	if (scene_running == 0u)
	{
		stage_cue = 1u;
		step_phase++;
	}
	u = run_list_1_objects(u);
	u = run_child_objects(u);
	window_bank = 0x13u;
	set_lines(window_bank);
	u = stage_scroll(u);
	request_absent_players_palettes(u);
}

/* Stage 8 while Mr. Burns' robot comes in: only three object lists run (boss_arrived moves the music on)
   until it moves the phase on */
void stage_8_robot_entrance(uint16_t u)
{
	if (boss_arrived != 0u)
	{
		boss_arrived = 0u;
		stage_part++;
		play_stage_music();
	}
	u = run_list_1_objects(u);
	u = run_enemies(u);
	u = run_child_objects(u);
	request_absent_players_palettes(u);
}

/* A frame of stage 8's fight with Mr. Burns' robot; boss_arrived moves the music to the next part */
void stage_8_final_fight(void)
{
	stage_play_frame();
	if (boss_arrived != 0u)
	{
		boss_arrived = 0u;
		stage_part++;
		play_stage_music();
	}
}

/* Stage 8 over: the enemies cleared */
void stage_8_over(uint16_t palette_job)
{
	stage_over(palette_job);
}

/* Stage 8's players leaving */
void stage_8_exit(void)
{
	uint32_t players_out = 0;
	uint16_t ignored16 = 0;

	stage_players_exit(&ignored16, &players_out);
}

/* Stage 8's closing story script for the actor (bank 1F) until it clears scene_running */
void stage_8_closing_scene(void)
{
	uint16_t u = 0;

	scene_running = 1u;
	window_bank = 0x1Fu;
	set_lines(window_bank);
	u = story_stage_8_end();
	u = run_list_1_objects(u);
	u = run_child_objects(u);
	if (scene_running == 0u)
		step_phase++;
	window_bank = 0x13u;
	set_lines(window_bank);
	u = stage_scroll(u);
	request_absent_players_palettes(u);
}

/* Only two object lists run, until one of their objects moves the phase on */
void stage_8_objects_wait(void)
{
	uint16_t ignored16 = 0;

	run_list_1_objects(0u);
	run_child_objects(ignored16);
}

/* Stage 8's end (bank 12) until it clears scene_running; then the next step, the ending */
void stage_8_end_phase(uint16_t u)
{
	scene_running = 1u;
	window_bank = 0x12u;
	set_lines(window_bank);
	stage_8_end(u);
	run_list_1_objects(u);
	run_child_objects(u);
	if (scene_running == 0u)
	{
		game_step++;
		step_phase = 0u;
		step_subphase = 0u;
		step_countdown = 0u;
	}
}
