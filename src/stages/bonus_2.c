/**
 *    Name:        stages/bonus_2.c
 *    Description: bonus stage 2
 *    Version:     0.1.0
 *    Created:     06-11-2026
 *    Modified:    27-11-2026
 *    Author:      Sebastian Toyos
 *
 *    The Simpsons (arcade, Konami 1991): the game's 053248 program decompiled into C by
 *    tools/decompile.py, with the names of symbols.txt.
 */
#include "game.h"

/* Step 12, bonus stage 2, by step_phase, the gauges hidden */
void step_bonus_2(uint16_t u)
{
	gauges_shown = 0u;
	switch ((int8_t)(uint8_t)((uint32_t)step_phase << 1))
	{
	case 0:
		bonus_2_setup();
		return;
	case 2:
		bonus_2_draw();
		return;
	case 4:
		bonus_2_intro_phase(u);
		return;
	case 6:
		bonus_2_run(u);
		return;
	case 8:
		bonus_2_wait();
		return;
	case 10:
		bonus_2_end_phase(u);
		return;
	case 12:
		stage_7_setup();
		return;
	case 14:
		stage_7_title(u);
		return;
	case 16:
		stage_7_begin(u);
		return;
	case 18:
		stage_7_opening();
		return;
	case 20:
		stage_7_play();
		return;
	case 22:
		stage_7_over(u);
		return;
	case 24:
		stage_7_exit();
		return;
	case 26:
		stage_7_closing_scene(u);
		return;
	case 28:
		stage_7_end_phase(u);
		return;
	case 30:
		stage_8_setup();
		return;
	case 32:
		stage_8_title(u);
		return;
	case 34:
		stage_8_entrance(u);
		return;
	case 36:
		stage_8_begin(u);
		return;
	case 38:
		stage_8_opening();
		return;
	case 40:
		stage_8_play();
		return;
	case 42:
		stage_8_first_part_exit();
		return;
	case 44:
		stage_8_story(u);
		return;
	case 46:
		stage_8_robot_entrance(u);
		return;
	case 48:
		stage_8_final_fight();
		return;
	case 50:
		stage_8_over(u);
		return;
	case 52:
		stage_8_exit();
		return;
	case 54:
		stage_8_closing_scene();
		return;
	case 56:
		stage_8_objects_wait();
		return;
	case 58:
		stage_8_end_phase(u);
		return;
	case 60:
		ending_setup();
		return;
	case 62:
		ending_run(u);
		return;
	case 64:
		game_over_start();
		return;
	case 66:
		game_over_show();
		return;
	case 68:
		game_over_wait();
		return;
	case 70:
		name_entry_start(u);
		return;
	case 72:
		name_entry_run();
		return;
	case 74:
		name_entry_end();
		return;
	case -128:
		stage_1_setup();
		return;
	case -126:
		stage_1_title(u);
		return;
	case -124:
		stage_1_begin(u);
		return;
	case -122:
		stage_1_opening();
		return;
	case -120:
		stage_1_play();
		return;
	case -118:
		stage_1_over(u);
		return;
	case -116:
		stage_1_exit();
		return;
	case -114:
		stage_1_end_phase(u);
		return;
	case -112:
		bonus_1_setup();
		return;
	case -110:
		bonus_1_draw();
		return;
	case -108:
		bonus_1_intro_phase(u);
		return;
	case -106:
		bonus_1_run();
		return;
	case -104:
		bonus_1_end_phase();
		return;
	case -102:
		stage_2_setup();
		return;
	case -100:
		stage_2_title(u);
		return;
	case -98:
		stage_2_begin(u);
		return;
	case -96:
		stage_2_opening();
		return;
	case -94:
		stage_2_play();
		return;
	case -92:
		stage_2_after_boss();
		return;
	case -90:
		stage_2_closing_scene(u);
		return;
	case -88:
		stage_2_end_phase(u);
		return;
	case -86:
		stage_3_forest_setup();
		return;
	case -84:
		stage_3_forest_title(u);
		return;
	case -82:
		stage_3_forest_begin(u);
		return;
	case -80:
		stage_3_forest_opening();
		return;
	case -78:
		stage_3_forest_play();
		return;
	case -76:
		stage_3_forest_cleared();
		return;
	case -74:
		stage_3_forest_over(u);
		return;
	case -72:
		stage_3_forest_exit();
		return;
	case -70:
		stage_3_forest_end_phase();
		return;
	case -68:
		stage_3_cemetery_setup();
		return;
	case -66:
		stage_3_cemetery_begin(u);
		return;
	case -64:
		stage_3_cemetery_opening();
		return;
	case -62:
		stage_3_cemetery_play();
		return;
	case -60:
		stage_3_cemetery_over(u);
		return;
	case -58:
		stage_3_cemetery_exit();
		return;
	case -56:
		stage_3_cemetery_end_phase(u);
		return;
	case -54:
		stage_4_setup();
		return;
	case -52:
		stage_4_title(u);
		return;
	case -50:
		stage_4_begin(u);
		return;
	case -48:
		stage_4_opening();
		return;
	case -46:
		stage_4_play();
		return;
	case -44:
		stage_4_over(u);
		return;
	case -42:
		stage_4_exit();
		return;
	case -40:
		stage_4_end_phase();
		return;
	case -38:
		stage_5_setup();
		return;
	case -36:
		stage_5_title(u);
		return;
	case -34:
		stage_5_begin(u);
		return;
	case -32:
		stage_5_opening();
		return;
	case -30:
		stage_5_play();
		return;
	case -28:
		stage_5_over(u);
		return;
	case -26:
		stage_5_exit();
		return;
	case -24:
		stage_5_closing_scene(u);
		return;
	case -22:
		stage_5_end_phase(u);
		return;
	case -20:
		stage_6_setup();
		return;
	case -18:
		stage_6_title(u);
		return;
	case -16:
		stage_6_begin(u);
		return;
	case -14:
		stage_6_opening();
		return;
	case -12:
		stage_6_play();
		return;
	case -10:
		stage_6_over(u);
		return;
	case -8:
		stage_6_exit();
		return;
	case -6:
		stage_6_before_closing_scene(u);
		return;
	case -4:
		stage_6_closing_scene(u);
		return;
	case -2:
		stage_6_end_phase(u);
		return;
	}
}

/* Bonus stage 2's setup: the sprites, the scene's variables, the palettes, the scroll and the step's
   scene, the tile layers' clear queued */
void bonus_2_setup(void)
{
	uint16_t job = 0, request = 0, scroll_x = 0, scroll_y = 0, u = 0;
	uint8_t discarded_read = 0;

	discarded_read = io_read8(tile_chip_scroll_control);
	io_write8(tile_chip_scroll_control, 0u);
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
	set_step_scene();
	step_phase++;
}

/* Once the layers are clear: map scene 8B on both layers and scene_timer set to 384 frames */
void bonus_2_draw(void)
{
	uint16_t ignored16 = 0, ignored16_2 = 0, layer_and_columns = 0;

	if (layer_clear_pending != 0u)
		return;
	map_scene = 0x8Bu;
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

/* A frame of bonus stage 2's instructions (bank 10); when scene_timer runs out or a button skips them,
   the objects are cleared and the bonus stage's area 1 is drawn */
void bonus_2_intro_phase(uint16_t u)
{
	uint32_t zero = 0, negative = 0, overflow = 0, skipped = 0;
	uint8_t b = 0;
	uint16_t command = 0, ignored16 = 0, ignored16_2 = 0, layer_and_columns = 0, scroll_x = 0, scroll_y = 0, wait = 0;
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
			u = bonus_2_intro(u);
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
	command = 0u;
	queue_sound_always(command, &zero, &negative, &overflow, &skipped);
	step_phase++;
}

/* A frame of bonus stage 2's game, run by bank 10 */
void bonus_2_run(uint16_t u)
{
	window_bank = 0x10u;
	set_lines(window_bank);
	u = bonus_2_contest(u);
	request_absent_players_palettes(u);
}

/* Waits 64 frames after bonus stage 2's game, then notes stage_players */
void bonus_2_wait(void)
{
	step_timer = (step_timer & 0xFFu) | (((uint8_t)(step_timer >> 8u) + 1u & 0xFFu) << 8u);
	if ((uint8_t)(step_timer >> 8u) == 0x40u)
	{
		players_present = players_playing;
		step_timer &= 0xFFu;
		step_phase++;
	}
}

/* Bonus stage 2's end (bank 12), which a button skips after C0 frames; then the next step */
void bonus_2_end_phase(uint16_t u)
{
	uint32_t skipped = 0;
	uint8_t b = 0;
	uint16_t ignored16 = 0, wait = 0;

	wait = 0xC000u | b;
	check_skip(wait, &ignored16, &skipped);
	if (skipped)
	{
		game_step++;
		step_phase = 0u;
		step_subphase = 0u;
		step_countdown = 0u;
	}
	else
	{
		scene_running = 1u;
		window_bank = 0x12u;
		set_lines(window_bank);
		post_bonus_2_scene(u);
		if (scene_running == 0u)
		{
			game_step++;
			step_phase = 0u;
			step_subphase = 0u;
			step_countdown = 0u;
			return;
		}
	}
}
