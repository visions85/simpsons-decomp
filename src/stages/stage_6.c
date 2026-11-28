/**
 *    Name:        stages/stage_6.c
 *    Description: stage 6, Dreamland
 *    Version:     0.1.0
 *    Created:     06-11-2026
 *    Modified:    27-11-2026
 *    Author:      Sebastian Toyos
 *
 *    The Simpsons (arcade, Konami 1991): the game's 053248 program decompiled into C by
 *    tools/decompile.py, with the names of symbols.txt.
 */
#include "game.h"

/* Step 11, stage 6 (Dreamland), by step_phase */
void step_stage_6(uint16_t u)
{
	switch ((int8_t)(uint8_t)((uint32_t)step_phase << 1))
	{
	case 0:
		stage_6_setup();
		return;
	case 2:
		stage_6_title(u);
		return;
	case 4:
		stage_6_begin(u);
		return;
	case 6:
		stage_6_opening();
		return;
	case 8:
		stage_6_play();
		return;
	case 10:
		stage_6_over();
		return;
	case 12:
		stage_6_exit();
		return;
	case 14:
		stage_6_before_closing_scene();
		return;
	case 16:
		stage_6_closing_scene(u);
		return;
	case 18:
		stage_6_end_phase(u);
		return;
	case 20:
		bonus_2_setup();
		return;
	case 22:
		bonus_2_draw();
		return;
	case 24:
		bonus_2_intro_phase();
		return;
	case 26:
		bonus_2_run();
		return;
	case 28:
		bonus_2_wait();
		return;
	case 30:
		bonus_2_end_phase(u);
		return;
	case 32:
		stage_7_setup();
		return;
	case 34:
		stage_7_title(u);
		return;
	case 36:
		stage_7_begin(u);
		return;
	case 38:
		stage_7_opening();
		return;
	case 40:
		stage_7_play();
		return;
	case 42:
		stage_7_over();
		return;
	case 44:
		stage_7_exit();
		return;
	case 46:
		stage_7_closing_scene(u);
		return;
	case 48:
		stage_7_end_phase(u);
		return;
	case 50:
		stage_8_setup();
		return;
	case 52:
		stage_8_title(u);
		return;
	case 54:
		stage_8_entrance(u);
		return;
	case 56:
		stage_8_begin(u);
		return;
	case 58:
		stage_8_opening();
		return;
	case 60:
		stage_8_play();
		return;
	case 62:
		stage_8_first_part_exit();
		return;
	case 64:
		stage_8_story(u);
		return;
	case 66:
		stage_8_robot_entrance();
		return;
	case 68:
		stage_8_final_fight();
		return;
	case 70:
		stage_8_over();
		return;
	case 72:
		stage_8_exit();
		return;
	case 74:
		stage_8_closing_scene();
		return;
	case 76:
		stage_8_objects_wait();
		return;
	case 78:
		stage_8_end_phase(u);
		return;
	case 80:
		ending_setup();
		return;
	case 82:
		ending_run(u);
		return;
	case 84:
		game_over_start();
		return;
	case 86:
		game_over_show();
		return;
	case 88:
		game_over_wait();
		return;
	case 90:
		name_entry_start(u);
		return;
	case 92:
		name_entry_run();
		return;
	case 94:
		name_entry_end();
		return;
	case -128:
		step_stage_7(u);
		return;
	case -126:
		step_story_4();
		return;
	case -124:
		step_stage_8(u);
		return;
	case -122:
		step_ending(u);
		return;
	case -120:
		portraits_start(u);
		return;
	case -118:
		portraits_run(u);
		return;
	case -116:
		portraits_wait(u);
		return;
	case -114:
		story_1_start();
		return;
	case -112:
		story_1_wait_layers();
		return;
	case -110:
		story_1_run(u);
		return;
	case -108:
		stage_1_setup();
		return;
	case -106:
		stage_1_title(u);
		return;
	case -104:
		stage_1_begin(u);
		return;
	case -102:
		stage_1_opening();
		return;
	case -100:
		stage_1_play();
		return;
	case -98:
		stage_1_over();
		return;
	case -96:
		stage_1_exit();
		return;
	case -94:
		stage_1_end_phase(u);
		return;
	case -92:
		bonus_1_setup();
		return;
	case -90:
		bonus_1_draw();
		return;
	case -88:
		bonus_1_intro_phase();
		return;
	case -86:
		bonus_1_run();
		return;
	case -84:
		bonus_1_end_phase();
		return;
	case -82:
		stage_2_setup();
		return;
	case -80:
		stage_2_title(u);
		return;
	case -78:
		stage_2_begin(u);
		return;
	case -76:
		stage_2_opening();
		return;
	case -74:
		stage_2_play();
		return;
	case -72:
		stage_2_after_boss();
		return;
	case -70:
		stage_2_closing_scene();
		return;
	case -68:
		stage_2_end_phase(u);
		return;
	case -66:
		stage_3_forest_setup();
		return;
	case -64:
		stage_3_forest_title(u);
		return;
	case -62:
		stage_3_forest_begin(u);
		return;
	case -60:
		stage_3_forest_opening();
		return;
	case -58:
		stage_3_forest_play();
		return;
	case -56:
		stage_3_forest_cleared();
		return;
	case -54:
		stage_3_forest_over();
		return;
	case -52:
		stage_3_forest_exit();
		return;
	case -50:
		stage_3_forest_end_phase();
		return;
	case -48:
		stage_3_cemetery_setup();
		return;
	case -46:
		stage_3_cemetery_begin(u);
		return;
	case -44:
		stage_3_cemetery_opening();
		return;
	case -42:
		stage_3_cemetery_play();
		return;
	case -40:
		stage_3_cemetery_over();
		return;
	case -38:
		stage_3_cemetery_exit();
		return;
	case -36:
		stage_3_cemetery_end_phase(u);
		return;
	case -34:
		stage_4_setup();
		return;
	case -32:
		stage_4_title(u);
		return;
	case -30:
		stage_4_begin(u);
		return;
	case -28:
		stage_4_opening();
		return;
	case -26:
		stage_4_play();
		return;
	case -24:
		stage_4_over();
		return;
	case -22:
		stage_4_exit();
		return;
	case -20:
		stage_4_end_phase();
		return;
	case -18:
		stage_5_setup();
		return;
	case -16:
		stage_5_title(u);
		return;
	case -14:
		stage_5_begin(u);
		return;
	case -12:
		stage_5_opening();
		return;
	case -10:
		stage_5_play();
		return;
	case -8:
		stage_5_over();
		return;
	case -6:
		stage_5_exit();
		return;
	case -4:
		stage_5_closing_scene(u);
		return;
	case -2:
		stage_5_end_phase(u);
		return;
	}
}

/* Stage 6's setup: the gauges hidden, the screen and the scene's variables cleared, the sound stopped,
   its stage entry and the step's scene */
void stage_6_setup(void)
{
	uint8_t discarded_read = 0;

	stage_setup_start();
	window_bank = 0x13u;
	set_lines(window_bank);
	stage_record_entry = stage_slots[9].record;
	set_step_scene();
	discarded_read = io_read8(tile_chip_scroll_control);
	io_write8(tile_chip_scroll_control, 0u);
	step_phase++;
}

/* Stage 6's title card, run by bank 13 */
void stage_6_title(uint16_t u)
{
	window_bank = 0x13u;
	set_lines(window_bank);
	stage_title_card(u);
}

/* Stage 6's start: its palettes, scroll and music, map scene 8A on both layers, the K052109's 1C80 set
   to 3, bank 12's start, its spawns and objects, stage_players */
void stage_6_begin(uint16_t palette_job)
{
	uint16_t ignored16 = 0, ignored16_2 = 0, layer_and_columns = 0, request = 0;

	reset_scroll();
	palette_request_kind = 1u;
	request = 0xF8Bu;
	palette_request(palette_job, request);
	play_stage_music();
	io_write8(colour_bases_back_sprites_fixed, 0x3Fu);
	io_write8(colour_bases_layers_a_b, 0x36u);
	map_scene = 0x8Au;
	map_area = 0u;
	set_area_tile_banks();
	layer_and_columns = 0x40u;
	draw_layer_columns(layer_and_columns, &ignored16, &ignored16_2);
	layer_and_columns = 0x12Cu;
	draw_layer_columns_with_floor_map(layer_and_columns);
	start_stage_objects();
	window_bank = 0x1Fu;
	set_lines(window_bank);
	scene_load_story_settings();
	io_write8(tile_chip_scroll_control, 3u);
	window_bank = 0x12u;
	set_lines(window_bank);
	dream_wave_draw();
	io_write8(colour_bases_back_sprites_fixed, 0x13u);
	io_write8(colour_bases_layers_a_b, 0x2Cu);
	players_present = players_playing;
	step_phase++;
}

/* Stage 6's opening, its scene's routine, with bank 13's frame work */
void stage_6_opening(void)
{
	uint16_t u = 0;

	u = stage_opening();
	window_bank = 0x13u;
	set_lines(window_bank);
	stage_scroll(u);
}

/* A frame of stage 6's play; when boss_arrived is set the music moves to the stage's next part */
void stage_6_play(void)
{
	stage_play_frame();
	if (boss_arrived != 0u)
	{
		boss_arrived = 0u;
		stage_part++;
		play_stage_music();
	}
}

/* Stage 6 over: the enemies cleared */
void stage_6_over(void)
{
	uint16_t u = 0;

	u = stage_over();
	window_bank = 0x13u;
	set_lines(window_bank);
	stage_scroll(u);
}

/* Stage 6's players leaving */
void stage_6_exit(void)
{
	uint32_t carry = 0;
	uint16_t u = 0;

	stage_players_exit(&u, &carry);
	window_bank = 0x13u;
	set_lines(window_bank);
	stage_scroll(u);
}

/* A step more of stage 6 before its closing scene: the same frame's work with the absent players'
   palettes asked for; the next step once direct page 72 is clear. */
void stage_6_before_closing_scene(void)
{
	uint16_t u = 0;

	scene_running = 1u;
	window_bank = 0x1Fu;
	set_lines(window_bank);
	unused_events_actor_50();
	u = request_absent_players_palettes();
	if (scene_running != 0u)
	{
		window_bank = 0x13u;
		set_lines(window_bank);
		stage_scroll(u);
		return;
	}
	step_phase++;
}

/* Stage 6's closing scene (bank 12) until it clears scene_running */
void stage_6_closing_scene(uint16_t u)
{
	uint16_t u_2 = 0;

	scene_running = 1u;
	window_bank = 0x12u;
	set_lines(window_bank);
	stage_6_end(u);
	u_2 = request_absent_players_palettes();
	if (scene_running != 0u)
	{
		window_bank = 0x13u;
		set_lines(window_bank);
		stage_scroll(u_2);
		return;
	}
	step_phase++;
}

/* Stage 6's end (bank 12) until it clears scene_running; then the K052109's 1C80 cleared, the sound
   stopped and the next step */
void stage_6_end_phase(uint16_t u)
{
	uint32_t zero = 0, negative = 0, overflow = 0, carry = 0;
	uint16_t command = 0;
	uint8_t discarded_read = 0;

	scene_running = 1u;
	window_bank = 0x12u;
	set_lines(window_bank);
	stage_6_wake(u);
	if (scene_running != 0u)
		return;
	discarded_read = io_read8(tile_chip_scroll_control);
	io_write8(tile_chip_scroll_control, 0u);
	command = 0u;
	queue_sound_always(command, &zero, &negative, &overflow, &carry);
	game_step++;
	step_phase = 0u;
	step_subphase = 0u;
	step_countdown = 0u;
}
