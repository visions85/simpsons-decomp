/**
 *    Name:        stages/stage_3.c
 *    Description: stage 3: the forest, then the Springfield Discount Cemetery
 *    Version:     0.1.0
 *    Created:     06-11-2026
 *    Modified:    27-11-2026
 *    Author:      Sebastian Toyos
 *
 *    The Simpsons (arcade, Konami 1991): the game's 053248 program decompiled into C by
 *    tools/decompile.py, with the names of symbols.txt.
 */
#include "game.h"

/* Step 6, stage 3's first part (the forest, map scene 86), by step_phase */
void step_stage_3_forest(uint16_t u)
{
	for (;;)
	{
		switch ((int8_t)(uint8_t)((uint32_t)step_phase << 1))
		{
		case 0:
			stage_3_forest_setup();
			return;
		case 2:
			stage_3_forest_title(u);
			return;
		case 4:
			stage_3_forest_begin(u);
			return;
		case 6:
			stage_3_forest_opening();
			return;
		case 8:
			stage_3_forest_play();
			return;
		case 10:
			stage_3_forest_cleared();
			return;
		case 12:
			stage_3_forest_over(u);
			return;
		case 14:
			stage_3_forest_exit();
			return;
		case 16:
			stage_3_forest_end_phase();
			return;
		case 18:
			stage_3_cemetery_setup();
			return;
		case 20:
			stage_3_cemetery_begin(u);
			return;
		case 22:
			stage_3_cemetery_opening();
			return;
		case 24:
			stage_3_cemetery_play();
			return;
		case 26:
			stage_3_cemetery_over(u);
			return;
		case 28:
			stage_3_cemetery_exit();
			return;
		case 30:
			stage_3_cemetery_end_phase(u);
			return;
		case 32:
			stage_4_setup();
			return;
		case 34:
			stage_4_title(u);
			return;
		case 36:
			stage_4_begin(u);
			return;
		case 38:
			stage_4_opening();
			return;
		case 40:
			stage_4_play();
			return;
		case 42:
			stage_4_over(u);
			return;
		case 44:
			stage_4_exit();
			return;
		case 46:
			stage_4_end_phase();
			return;
		case 48:
			stage_5_setup();
			return;
		case 50:
			stage_5_title(u);
			return;
		case 52:
			stage_5_begin(u);
			return;
		case 54:
			stage_5_opening();
			return;
		case 56:
			stage_5_play();
			return;
		case 58:
			stage_5_over(u);
			return;
		case 60:
			stage_5_exit();
			return;
		case 62:
			stage_5_closing_scene(u);
			return;
		case 64:
			stage_5_end_phase(u);
			return;
		case 66:
			stage_6_setup();
			return;
		case 68:
			stage_6_title(u);
			return;
		case 70:
			stage_6_begin(u);
			return;
		case 72:
			stage_6_opening();
			return;
		case 74:
			stage_6_play();
			return;
		case 76:
			stage_6_over(u);
			return;
		case 78:
			stage_6_exit();
			return;
		case 80:
			stage_6_before_closing_scene(u);
			return;
		case 82:
			stage_6_closing_scene(u);
			return;
		case 84:
			stage_6_end_phase(u);
			return;
		case 86:
			bonus_2_setup();
			return;
		case 88:
			bonus_2_draw();
			return;
		case 90:
			bonus_2_intro_phase(u);
			return;
		case 92:
			bonus_2_run(u);
			return;
		case 94:
			bonus_2_wait();
			return;
		case 96:
			bonus_2_end_phase(u);
			return;
		case 98:
			stage_7_setup();
			return;
		case 100:
			stage_7_title(u);
			return;
		case 102:
			stage_7_begin(u);
			return;
		case 104:
			stage_7_opening();
			return;
		case 106:
			stage_7_play();
			return;
		case 108:
			stage_7_over(u);
			return;
		case 110:
			stage_7_exit();
			return;
		case 112:
			stage_7_closing_scene(u);
			return;
		case 114:
			stage_7_end_phase(u);
			return;
		case 116:
			stage_8_setup();
			return;
		case 118:
			stage_8_title(u);
			return;
		case 120:
			stage_8_entrance(u);
			return;
		case 122:
			stage_8_begin(u);
			return;
		case 124:
			stage_8_opening();
			return;
		case 126:
			break;
		case -104:
			game_start_phase(u);
			return;
		case -102:
			game_run_step(u);
			return;
		case -100:
		case -94:
			game_continue_phase(u);
			return;
		case -98:
			game_over_phase(u);
			return;
		case -96:
			name_entry_phase(u);
			return;
		case -92:
			game_start_clear();
			return;
		case -90:
			game_start_palettes(u);
			return;
		case -88:
			step_portraits(u);
			return;
		case -86:
			step_story_1(u);
			return;
		case -84:
			step_stage_1(u);
			return;
		case -82:
			step_bonus_1(u);
			return;
		case -80:
			step_stage_2(u);
			return;
		case -78:
			step_story_2();
			return;
		case -76:
			continue;
		case -74:
			step_stage_3_cemetery(u);
			return;
		case -72:
			step_stage_4(u);
			return;
		case -70:
			step_stage_5(u);
			return;
		case -68:
			step_story_3();
			return;
		case -66:
			step_stage_6(u);
			return;
		case -64:
			step_bonus_2(u);
			return;
		case -62:
			step_stage_7(u);
			return;
		case -60:
			step_story_4();
			return;
		case -58:
			step_stage_8(u);
			return;
		case -56:
			step_ending(u);
			return;
		case -54:
			portraits_start(u);
			return;
		case -52:
			portraits_run(u);
			return;
		case -50:
			portraits_wait(u);
			return;
		case -48:
			story_1_start();
			return;
		case -46:
			story_1_wait_layers();
			return;
		case -44:
			story_1_run(u);
			return;
		case -42:
			stage_1_setup();
			return;
		case -40:
			stage_1_title(u);
			return;
		case -38:
			stage_1_begin(u);
			return;
		case -36:
			stage_1_opening();
			return;
		case -34:
			stage_1_play();
			return;
		case -32:
			stage_1_over(u);
			return;
		case -30:
			stage_1_exit();
			return;
		case -28:
			stage_1_end_phase(u);
			return;
		case -26:
			bonus_1_setup();
			return;
		case -24:
			bonus_1_draw();
			return;
		case -22:
			bonus_1_intro_phase(u);
			return;
		case -20:
			bonus_1_run();
			return;
		case -18:
			bonus_1_end_phase();
			return;
		case -16:
			stage_2_setup();
			return;
		case -14:
			stage_2_title(u);
			return;
		case -12:
			stage_2_begin(u);
			return;
		case -10:
			stage_2_opening();
			return;
		case -8:
			stage_2_play();
			return;
		case -6:
			stage_2_after_boss();
			return;
		case -4:
			stage_2_closing_scene(u);
			return;
		case -2:
			stage_2_end_phase(u);
			return;
		}
		break;
	}
	stage_8_play();
}

/* The forest's setup: the gauges hidden, the screen and the scene's variables cleared, the sound
   stopped, its stage entry and the step's scene */
void stage_3_forest_setup(void)
{
	stage_setup_start();
	window_bank = 0x13u;
	set_lines(window_bank);
	stage_record_entry = stage_3_forest_setup_value;
	set_step_scene();
	step_phase++;
}

/* Stage 3's title card, run by bank 13 */
void stage_3_forest_title(uint16_t u)
{
	window_bank = 0x13u;
	set_lines(window_bank);
	stage_title_card(u);
}

/* The forest's start: its palettes and palette effect, scroll and music, map scene 86 on both layers,
   its spawns and objects, stage_players */
void stage_3_forest_begin(uint16_t palette_job)
{
	uint16_t ignored16 = 0, ignored16_2 = 0, layer_and_columns = 0, request = 0;

	reset_scroll();
	palette_request_kind = 1u;
	request = 0xF85u;
	palette_job = palette_request(palette_job, request);
	palette_request_kind = 2u;
	request = 0u;
	palette_request(palette_job, request);
	play_stage_music();
	io_write8(colour_bases_back_sprites_fixed, 0x3Fu);
	io_write8(colour_bases_layers_a_b, 0x36u);
	map_scene = 0x86u;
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

/* The forest's opening, its scene's routine */
void stage_3_forest_opening(void)
{
	stage_opening();
}

/* A frame of the forest's play; on stage_cue a white flash with a tile picture, the second object list
   cleared and the next phase */
void stage_3_forest_play(void)
{
	uint16_t effect_then_picture = 0, u = 0;

	u = stage_play_frame();
	if (stage_cue == 0u)
		return;
	stage_cue_timer = 8u;
	palette_request_kind = 6u;
	effect_then_picture = 0xE08u;
	palette_request(u, effect_then_picture);
	effect_then_picture &= 0xFFu;
	draw_tile_picture(effect_then_picture);
	clear_list_1_objects();
	step_phase++;
}

/* A frame of the forest's play after the flash: the picture erased after stage_cue_timer's frames; with
   boss_beaten the stage is over and the next phase starts */
void stage_3_forest_cleared(void)
{
	uint16_t picture_number = 0, u = 0;
	uint8_t cue_wait = 0;

	u = stage_play_frame();
	if (stage_cue != 0u)
	{
		cue_wait = stage_cue_timer;
		stage_cue_timer = cue_wait - 1u;
		if (cue_wait != 1u)
		{
			if (boss_beaten != 0u)
			{
				io_write8(players_stop_request, 1u);
				step_phase++;
			}
			request_absent_players_palettes(u);
			return;
		}
		picture_number = 0x8000u;
		u = draw_tile_picture(picture_number);
		stage_cue = 0u;
	}
	if (boss_beaten != 0u)
	{
		io_write8(players_stop_request, 1u);
		step_phase++;
	}
	request_absent_players_palettes(u);
}

/* The forest over: its end music, the enemies cleared */
void stage_3_forest_over(uint16_t palette_job)
{
	uint16_t command = 0;

	command = 0x9400u;
	queue_sound_unless_attract(command);
	clear_enemy_objects();
	step_phase++;
	request_absent_players_palettes(palette_job);
}

/* The forest's players leaving, with the hits */
void stage_3_forest_exit(void)
{
	uint32_t carry = 0;
	uint16_t ignored16 = 0, u = 0;

	stage_players_exit(&ignored16, &carry);
	u = check_collisions();
	request_absent_players_palettes(u);
}

/* The forest's end: three object lists run until one of their objects clears scene_running; then the
   sound stopped, the sprites cleared and the next step (the cemetery) */
void stage_3_forest_end_phase(void)
{
	uint32_t zero = 0, negative = 0, overflow = 0, carry = 0;
	uint16_t command = 0, ignored16 = 0, u = 0;

	scene_running = 1u;
	run_list_1_objects(0u);
	run_child_objects(ignored16);
	run_stage_event();
	if (scene_running != 0u)
	{
		u = check_collisions();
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
	u = check_collisions();
	request_absent_players_palettes(u);
}

/* Step 7, stage 3's second part (the Springfield Discount Cemetery, map scene 87), by step_phase */
void step_stage_3_cemetery(uint16_t u)
{
	for (;;)
	{
		switch ((int8_t)(uint8_t)((uint32_t)step_phase << 1))
		{
		case 0:
			stage_3_cemetery_setup();
			return;
		case 2:
			stage_3_cemetery_begin(u);
			return;
		case 4:
			stage_3_cemetery_opening();
			return;
		case 6:
			stage_3_cemetery_play();
			return;
		case 8:
			stage_3_cemetery_over(u);
			return;
		case 10:
			stage_3_cemetery_exit();
			return;
		case 12:
			stage_3_cemetery_end_phase(u);
			return;
		case 14:
			stage_4_setup();
			return;
		case 16:
			stage_4_title(u);
			return;
		case 18:
			stage_4_begin(u);
			return;
		case 20:
			stage_4_opening();
			return;
		case 22:
			stage_4_play();
			return;
		case 24:
			stage_4_over(u);
			return;
		case 26:
			stage_4_exit();
			return;
		case 28:
			stage_4_end_phase();
			return;
		case 30:
			stage_5_setup();
			return;
		case 32:
			stage_5_title(u);
			return;
		case 34:
			stage_5_begin(u);
			return;
		case 36:
			stage_5_opening();
			return;
		case 38:
			stage_5_play();
			return;
		case 40:
			stage_5_over(u);
			return;
		case 42:
			stage_5_exit();
			return;
		case 44:
			stage_5_closing_scene(u);
			return;
		case 46:
			stage_5_end_phase(u);
			return;
		case 48:
			stage_6_setup();
			return;
		case 50:
			stage_6_title(u);
			return;
		case 52:
			stage_6_begin(u);
			return;
		case 54:
			stage_6_opening();
			return;
		case 56:
			stage_6_play();
			return;
		case 58:
			stage_6_over(u);
			return;
		case 60:
			stage_6_exit();
			return;
		case 62:
			stage_6_before_closing_scene(u);
			return;
		case 64:
			stage_6_closing_scene(u);
			return;
		case 66:
			stage_6_end_phase(u);
			return;
		case 68:
			bonus_2_setup();
			return;
		case 70:
			bonus_2_draw();
			return;
		case 72:
			bonus_2_intro_phase(u);
			return;
		case 74:
			bonus_2_run(u);
			return;
		case 76:
			bonus_2_wait();
			return;
		case 78:
			bonus_2_end_phase(u);
			return;
		case 80:
			stage_7_setup();
			return;
		case 82:
			stage_7_title(u);
			return;
		case 84:
			stage_7_begin(u);
			return;
		case 86:
			stage_7_opening();
			return;
		case 88:
			stage_7_play();
			return;
		case 90:
			stage_7_over(u);
			return;
		case 92:
			stage_7_exit();
			return;
		case 94:
			stage_7_closing_scene(u);
			return;
		case 96:
			stage_7_end_phase(u);
			return;
		case 98:
			stage_8_setup();
			return;
		case 100:
			stage_8_title(u);
			return;
		case 102:
			stage_8_entrance(u);
			return;
		case 104:
			stage_8_begin(u);
			return;
		case 106:
			stage_8_opening();
			return;
		case 108:
			stage_8_play();
			return;
		case 110:
			stage_8_first_part_exit();
			return;
		case 112:
			stage_8_story(u);
			return;
		case 114:
			stage_8_robot_entrance(u);
			return;
		case 116:
			stage_8_final_fight();
			return;
		case 118:
			stage_8_over(u);
			return;
		case 120:
			stage_8_exit();
			return;
		case 122:
			stage_8_closing_scene();
			return;
		case 124:
			stage_8_objects_wait();
			return;
		case 126:
			break;
		case -122:
			game_start_phase(u);
			return;
		case -120:
			game_run_step(u);
			return;
		case -118:
		case -112:
			game_continue_phase(u);
			return;
		case -116:
			game_over_phase(u);
			return;
		case -114:
			name_entry_phase(u);
			return;
		case -110:
			game_start_clear();
			return;
		case -108:
			game_start_palettes(u);
			return;
		case -106:
			step_portraits(u);
			return;
		case -104:
			step_story_1(u);
			return;
		case -102:
			step_stage_1(u);
			return;
		case -100:
			step_bonus_1(u);
			return;
		case -98:
			step_stage_2(u);
			return;
		case -96:
			step_story_2();
			return;
		case -94:
			step_stage_3_forest(u);
			return;
		case -92:
			continue;
		case -90:
			step_stage_4(u);
			return;
		case -88:
			step_stage_5(u);
			return;
		case -86:
			step_story_3();
			return;
		case -84:
			step_stage_6(u);
			return;
		case -82:
			step_bonus_2(u);
			return;
		case -80:
			step_stage_7(u);
			return;
		case -78:
			step_story_4();
			return;
		case -76:
			step_stage_8(u);
			return;
		case -74:
			step_ending(u);
			return;
		case -72:
			portraits_start(u);
			return;
		case -70:
			portraits_run(u);
			return;
		case -68:
			portraits_wait(u);
			return;
		case -66:
			story_1_start();
			return;
		case -64:
			story_1_wait_layers();
			return;
		case -62:
			story_1_run(u);
			return;
		case -60:
			stage_1_setup();
			return;
		case -58:
			stage_1_title(u);
			return;
		case -56:
			stage_1_begin(u);
			return;
		case -54:
			stage_1_opening();
			return;
		case -52:
			stage_1_play();
			return;
		case -50:
			stage_1_over(u);
			return;
		case -48:
			stage_1_exit();
			return;
		case -46:
			stage_1_end_phase(u);
			return;
		case -44:
			bonus_1_setup();
			return;
		case -42:
			bonus_1_draw();
			return;
		case -40:
			bonus_1_intro_phase(u);
			return;
		case -38:
			bonus_1_run();
			return;
		case -36:
			bonus_1_end_phase();
			return;
		case -34:
			stage_2_setup();
			return;
		case -32:
			stage_2_title(u);
			return;
		case -30:
			stage_2_begin(u);
			return;
		case -28:
			stage_2_opening();
			return;
		case -26:
			stage_2_play();
			return;
		case -24:
			stage_2_after_boss();
			return;
		case -22:
			stage_2_closing_scene(u);
			return;
		case -20:
			stage_2_end_phase(u);
			return;
		case -18:
			stage_3_forest_setup();
			return;
		case -16:
			stage_3_forest_title(u);
			return;
		case -14:
			stage_3_forest_begin(u);
			return;
		case -12:
			stage_3_forest_opening();
			return;
		case -10:
			stage_3_forest_play();
			return;
		case -8:
			stage_3_forest_cleared();
			return;
		case -6:
			stage_3_forest_over(u);
			return;
		case -4:
			stage_3_forest_exit();
			return;
		case -2:
			stage_3_forest_end_phase();
			return;
		}
		break;
	}
	stage_8_end_phase(u);
}

/* The cemetery's setup: the screen and the scene's variables cleared, the sound stopped, its stage entry
   and the step's scene (no title card) */
void stage_3_cemetery_setup(void)
{
	stage_setup_start();
	window_bank = 0x13u;
	set_lines(window_bank);
	stage_record_entry = stage_3_cemetery_setup_value;
	set_step_scene();
	step_phase++;
}

/* The cemetery's start: its palettes and effects, scroll and music, 4000-47FF filled with FF, map scene
   87 on both layers, in_cemetery set, its spawns and objects, stage_players */
void stage_3_cemetery_begin(uint16_t palette_job)
{
	uint16_t count = 0, fill_from = 0, fill_to = 0, ignored16 = 0, ignored16_2 = 0, layer_and_columns = 0, request = 0, scroll_x = 0, scroll_y = 0;

	scroll_x = 0x10u;
	set_scroll_x(scroll_x);
	scroll_y = 0u;
	set_scroll_y(scroll_y);
	palette_request_kind = 1u;
	request = 0x880u;
	palette_job = palette_request(palette_job, request);
	palette_request_kind = 1u;
	request = 0xF86u;
	palette_job = palette_request(palette_job, request);
	palette_request_kind = 2u;
	request = 0x15u;
	palette_job = palette_request(palette_job, request);
	palette_request_kind = 2u;
	request = 0x3Bu;
	palette_job = palette_request(palette_job, request);
	window_bank = 0x13u;
	set_lines(window_bank);
	stage_start_colour_cycles(palette_job);
	play_stage_music();
	fill_from = floor_map_ADDRESS;
	fill_to = 0x4001u;
	floor_map = 0xFFu;
	count = 0x7FFu;
	while (count != 0u)
	{
		mem_write8(fill_to, mem_read8(fill_from));
		fill_from++;
		fill_to++;
		count--;
	}
	io_write8(colour_bases_back_sprites_fixed, 0x3Fu);
	io_write8(colour_bases_layers_a_b, 0x36u);
	map_scene = 0x87u;
	map_area = 0u;
	set_area_tile_banks();
	layer_and_columns = 0x26u;
	draw_layer_columns(layer_and_columns, &ignored16, &ignored16_2);
	layer_and_columns = 0x126u;
	draw_layer_columns_with_floor_map(layer_and_columns);
	in_cemetery = 1u;
	start_stage_objects();
	window_bank = 0x1Fu;
	set_lines(window_bank);
	scene_load_story_settings();
	io_write8(colour_bases_back_sprites_fixed, 0x13u);
	io_write8(colour_bases_layers_a_b, 0x2Cu);
	players_present = players_playing;
	step_phase++;
}

/* The cemetery's opening, its scene's routine */
void stage_3_cemetery_opening(void)
{
	stage_opening();
}

/* A frame of the cemetery's play; when boss_arrived is set the music moves to the stage's next part */
void stage_3_cemetery_play(void)
{
	stage_play_frame();
	if (boss_arrived != 0u)
	{
		boss_arrived = 0u;
		stage_part++;
		play_stage_music();
	}
}

/* The cemetery over: the enemies cleared */
void stage_3_cemetery_over(uint16_t palette_job)
{
	stage_over(palette_job);
}

/* The cemetery's players leaving */
void stage_3_cemetery_exit(void)
{
	uint32_t players_out = 0;
	uint16_t ignored16 = 0;

	stage_players_exit(&ignored16, &players_out);
}

/* Stage 3's closing story script for the actor (bank 1F) until it clears scene_running; then the sound
   stopped and the next step */
void stage_3_cemetery_end_phase(uint16_t u)
{
	uint32_t zero = 0, negative = 0, overflow = 0, carry = 0;
	uint16_t command = 0;

	scene_running = 1u;
	u = run_list_1_objects(u);
	u = run_child_objects(u);
	window_bank = 0x1Fu;
	set_lines(window_bank);
	u = story_stage_3_end(u);
	if (scene_running == 0u)
	{
		command = 0u;
		queue_sound_always(command, &zero, &negative, &overflow, &carry);
		game_step++;
		step_phase = 0u;
		step_subphase = 0u;
		step_countdown = 0u;
	}
	window_bank = 0x13u;
	set_lines(window_bank);
	u = stage_scroll(u);
	request_absent_players_palettes(u);
}
