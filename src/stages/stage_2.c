/**
 *    Name:        stages/stage_2.c
 *    Description: stage 2, Krustyland
 *    Version:     0.1.0
 *    Created:     06-11-2026
 *    Modified:    27-11-2026
 *    Author:      Sebastian Toyos
 *
 *    The Simpsons (arcade, Konami 1991): the game's 053248 program decompiled into C by
 *    tools/decompile.py, with the names of symbols.txt.
 */
#include "game.h"

/* Step 4, stage 2 (Krustyland), by step_phase */
void step_stage_2(uint16_t u)
{
	switch ((int8_t)(uint8_t)((uint32_t)step_phase << 1))
	{
	case 0:
		stage_2_setup();
		return;
	case 2:
		stage_2_title(u);
		return;
	case 4:
		stage_2_begin(u);
		return;
	case 6:
		stage_2_opening();
		return;
	case 8:
		stage_2_play();
		return;
	case 10:
		stage_2_after_boss();
		return;
	case 12:
		stage_2_closing_scene(u);
		return;
	case 14:
		stage_2_end_phase(u);
		return;
	case 16:
		stage_3_forest_setup();
		return;
	case 18:
		stage_3_forest_title(u);
		return;
	case 20:
		stage_3_forest_begin(u);
		return;
	case 22:
		stage_3_forest_opening();
		return;
	case 24:
		stage_3_forest_play();
		return;
	case 26:
		stage_3_forest_cleared();
		return;
	case 28:
		stage_3_forest_over(u);
		return;
	case 30:
		stage_3_forest_exit();
		return;
	case 32:
		stage_3_forest_end_phase();
		return;
	case 34:
		stage_3_cemetery_setup();
		return;
	case 36:
		stage_3_cemetery_begin(u);
		return;
	case 38:
		stage_3_cemetery_opening();
		return;
	case 40:
		stage_3_cemetery_play();
		return;
	case 42:
		stage_3_cemetery_over(u);
		return;
	case 44:
		stage_3_cemetery_exit();
		return;
	case 46:
		stage_3_cemetery_end_phase(u);
		return;
	case 48:
		stage_4_setup();
		return;
	case 50:
		stage_4_title(u);
		return;
	case 52:
		stage_4_begin(u);
		return;
	case 54:
		stage_4_opening();
		return;
	case 56:
		stage_4_play();
		return;
	case 58:
		stage_4_over(u);
		return;
	case 60:
		stage_4_exit();
		return;
	case 62:
		stage_4_end_phase();
		return;
	case 64:
		stage_5_setup();
		return;
	case 66:
		stage_5_title(u);
		return;
	case 68:
		stage_5_begin(u);
		return;
	case 70:
		stage_5_opening();
		return;
	case 72:
		stage_5_play();
		return;
	case 74:
		stage_5_over(u);
		return;
	case 76:
		stage_5_exit();
		return;
	case 78:
		stage_5_closing_scene(u);
		return;
	case 80:
		stage_5_end_phase(u);
		return;
	case 82:
		stage_6_setup();
		return;
	case 84:
		stage_6_title(u);
		return;
	case 86:
		stage_6_begin(u);
		return;
	case 88:
		stage_6_opening();
		return;
	case 90:
		stage_6_play();
		return;
	case 92:
		stage_6_over(u);
		return;
	case 94:
		stage_6_exit();
		return;
	case 96:
		stage_6_before_closing_scene(u);
		return;
	case 98:
		stage_6_closing_scene(u);
		return;
	case 100:
		stage_6_end_phase(u);
		return;
	case 102:
		bonus_2_setup();
		return;
	case 104:
		bonus_2_draw();
		return;
	case 106:
		bonus_2_intro_phase(u);
		return;
	case 108:
		bonus_2_run(u);
		return;
	case 110:
		bonus_2_wait();
		return;
	case 112:
		bonus_2_end_phase(u);
		return;
	case 114:
		stage_7_setup();
		return;
	case 116:
		stage_7_title(u);
		return;
	case 118:
		stage_7_begin(u);
		return;
	case 120:
		stage_7_opening();
		return;
	case 122:
		stage_7_play();
		return;
	case 124:
		stage_7_over(u);
		return;
	case 126:
		stage_7_exit();
		return;
	}
}

/* Stage 2's setup: the gauges hidden, the screen and the scene's variables cleared, the sound stopped,
   its stage entry and the step's scene */
void stage_2_setup(void)
{
	stage_setup_start();
	window_bank = 0x13u;
	set_lines(window_bank);
	stage_record_entry = stage_2_setup_value;
	set_step_scene();
	step_phase++;
}

/* Stage 2's title card, run by bank 13 */
void stage_2_title(uint16_t u)
{
	window_bank = 0x13u;
	set_lines(window_bank);
	stage_title_card(u);
}

/* Stage 2's start: its palettes, scroll and music, map scene 84 on both layers, its spawns and objects,
   stage_players */
void stage_2_begin(uint16_t palette_job)
{
	uint16_t ignored16 = 0, ignored16_2 = 0, layer_and_columns = 0, request = 0;

	reset_scroll();
	palette_request_kind = 1u;
	request = 0xF83u;
	palette_request(palette_job, request);
	play_stage_music();
	io_write8(colour_bases_back_sprites_fixed, 0x3Fu);
	io_write8(colour_bases_layers_a_b, 0x36u);
	map_scene = 0x84u;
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

/* Stage 2's opening, its scene's routine */
void stage_2_opening(void)
{
	stage_opening();
}

/* A frame of stage 2's play; when boss_arrived is set the music moves to the stage's next part */
void stage_2_play(void)
{
	stage_play_frame();
	if (boss_arrived != 0u)
	{
		boss_arrived = 0u;
		stage_part++;
		play_stage_music();
	}
}

/* Stage 2 after its boss: the background's area 1 drawn on the second layer, a sound, and the stage over */
void stage_2_after_boss(void)
{
	uint32_t zero = 0, negative = 0, overflow = 0, carry = 0;
	uint16_t command = 0, ignored16 = 0, layer_and_columns = 0, u = 0;

	layer_b_offset_x = 0u - (camera_x - 0x680u);
	map_area = 1u;
	layer_and_columns = 0x13Cu;
	draw_layer_columns(layer_and_columns, &ignored16, &u);
	command = 0x4F00u;
	queue_sound(command, &zero, &negative, &overflow, &carry);
	stage_over(u);
}

/* Stage 2's closing story script for the actor (bank 1F) until it clears scene_running */
void stage_2_closing_scene(uint16_t u)
{
	scene_running = 1u;
	window_bank = 0x1Fu;
	set_lines(window_bank);
	u = story_stage_2_end(u);
	if (scene_running == 0u)
	{
		scene_running = 1u;
		step_phase++;
	}
	request_absent_players_palettes(u);
}

/* Stage 2's end, the players walking off (bank 12), which a button skips after F0 frames; then the next
   step */
void stage_2_end_phase(uint16_t u)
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
		clear_sprites();
		game_step++;
		step_phase = 0u;
		step_subphase = 0u;
		step_countdown = 0u;
		return;
	}
	scene_running = 1u;
	window_bank = 0x12u;
	set_lines(window_bank);
	stage_2_end(u);
	if (scene_running != 0u)
		return;
	command = 0u;
	queue_sound_always(command, &zero, &negative, &overflow, &skipped);
	clear_sprites();
	game_step++;
	step_phase = 0u;
	step_subphase = 0u;
	step_countdown = 0u;
}
