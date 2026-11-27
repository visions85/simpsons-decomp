/**
 *    Name:        game/game_over.c
 *    Description: GAME OVER and the high score check
 *    Version:     0.1.0
 *    Created:     06-11-2026
 *    Modified:    27-11-2026
 *    Author:      Sebastian Toyos
 *
 *    The Simpsons (arcade, Konami 1991): the game's 053248 program decompiled into C by
 *    tools/decompile.py, with the names of symbols.txt.
 */
#include "game.h"

/* The game over phase, by game_step, the gauges hidden */
void game_over_phase(uint16_t u)
{
	gauges_shown = 0u;
	switch ((int8_t)(uint8_t)((uint32_t)game_step << 1))
	{
	case 0:
		game_over_start();
		return;
	case 2:
		game_over_show();
		return;
	case 4:
		game_over_wait();
		return;
	case 6:
		name_entry_start(u);
		return;
	case 8:
		name_entry_run();
		return;
	case 10:
		name_entry_end();
		return;
	case -128:
		stage_3_cemetery_opening();
		return;
	case -126:
		stage_3_cemetery_play();
		return;
	case -124:
		stage_3_cemetery_over(u);
		return;
	case -122:
		stage_3_cemetery_exit();
		return;
	case -120:
		stage_3_cemetery_end_phase(u);
		return;
	case -118:
		stage_4_setup();
		return;
	case -116:
		stage_4_title(u);
		return;
	case -114:
		stage_4_begin(u);
		return;
	case -112:
		stage_4_opening();
		return;
	case -110:
		stage_4_play();
		return;
	case -108:
		stage_4_over(u);
		return;
	case -106:
		stage_4_exit();
		return;
	case -104:
		stage_4_end_phase();
		return;
	case -102:
		stage_5_setup();
		return;
	case -100:
		stage_5_title(u);
		return;
	case -98:
		stage_5_begin(u);
		return;
	case -96:
		stage_5_opening();
		return;
	case -94:
		stage_5_play();
		return;
	case -92:
		stage_5_over(u);
		return;
	case -90:
		stage_5_exit();
		return;
	case -88:
		stage_5_closing_scene(u);
		return;
	case -86:
		stage_5_end_phase(u);
		return;
	case -84:
		stage_6_setup();
		return;
	case -82:
		stage_6_title(u);
		return;
	case -80:
		stage_6_begin(u);
		return;
	case -78:
		stage_6_opening();
		return;
	case -76:
		stage_6_play();
		return;
	case -74:
		stage_6_over(u);
		return;
	case -72:
		stage_6_exit();
		return;
	case -70:
		stage_6_before_closing_scene(u);
		return;
	case -68:
		stage_6_closing_scene(u);
		return;
	case -66:
		stage_6_end_phase(u);
		return;
	case -64:
		bonus_2_setup();
		return;
	case -62:
		bonus_2_draw();
		return;
	case -60:
		bonus_2_intro_phase(u);
		return;
	case -58:
		bonus_2_run(u);
		return;
	case -56:
		bonus_2_wait();
		return;
	case -54:
		bonus_2_end_phase(u);
		return;
	case -52:
		stage_7_setup();
		return;
	case -50:
		stage_7_title(u);
		return;
	case -48:
		stage_7_begin(u);
		return;
	case -46:
		stage_7_opening();
		return;
	case -44:
		stage_7_play();
		return;
	case -42:
		stage_7_over(u);
		return;
	case -40:
		stage_7_exit();
		return;
	case -38:
		stage_7_closing_scene(u);
		return;
	case -36:
		stage_7_end_phase(u);
		return;
	case -34:
		stage_8_setup();
		return;
	case -32:
		stage_8_title(u);
		return;
	case -30:
		stage_8_entrance(u);
		return;
	case -28:
		stage_8_begin(u);
		return;
	case -26:
		stage_8_opening();
		return;
	case -24:
		stage_8_play();
		return;
	case -22:
		stage_8_first_part_exit();
		return;
	case -20:
		stage_8_story(u);
		return;
	case -18:
		stage_8_robot_entrance(u);
		return;
	case -16:
		stage_8_final_fight();
		return;
	case -14:
		stage_8_over(u);
		return;
	case -12:
		stage_8_exit();
		return;
	case -10:
		stage_8_closing_scene();
		return;
	case -8:
		stage_8_objects_wait();
		return;
	case -6:
		stage_8_end_phase(u);
		return;
	case -4:
		ending_setup();
		return;
	case -2:
		ending_run(u);
		return;
	}
}

/* Starts GAME OVER: the fixed layer's texts cleared, every palette job stopped, a palette effect and the
   screen darkened */
void game_over_start(void)
{
	uint8_t delay = 0;
	uint16_t clear_from = 0, clear_to = 0, count = 0, job = 0, request = 0;

	delay = 0u;
	do
	{
		delay++;
	} while (delay != 4u);
	job = 1u;
	queue_job(job);
	clear_from = palette_jobs;
	clear_to = 0x3C01u;
	io_write8(palette_jobs, 0u);
	count = 0x1FFu;
	while (count != 0u)
	{
		mem_write8(clear_to, mem_read8(clear_from));
		clear_from++;
		clear_to++;
		count--;
	}
	palette_request_kind = 2u;
	request = 0xBu;
	count = palette_request(count, request);
	palette_request_kind = 4u;
	request = 0x1E80u;
	palette_request(count, request);
	game_step++;
}

/* Once the fixed layer is clear, shows GAME OVER for scene_timer's 384 frames */
void game_over_show(void)
{
	if (layer_clear_pending != 0u)
		return;
	window_bank = 0x20u;
	set_lines(window_bank);
	game_over_draw();
	scene_timer = 0x180u;
	game_step++;
}

/* Waits for scene_timer, then the game's end */
void game_over_wait(void)
{
	uint16_t timer_before = 0;

	timer_before = scene_timer;
	scene_timer = timer_before - 1u;
	if (timer_before != 1u)
		return;
	game_finish();
}

/* Clears the screen and checks each player's score against the high scores: the name entry when one gets
   in, else the game's end */
void game_finish(void)
{
	uint32_t in_high_scores = 0;
	uint16_t score = 0, score_address = 0;
	uint8_t old_scroll_control = 0, scores_left = 0;

	old_scroll_control = io_read8(tile_chip_scroll_control);
	io_write8(tile_chip_scroll_control, 0u);
	clear_sprites();
	clear_tile_layers();
	score_address = marge_score_ADDRESS;
	finish_scores_left = 4u;
	do
	{
		score = mem_read16(score_address);
		high_score_rank(&score, &in_high_scores);
		if (in_high_scores)
		{
			reset_for_stage();
			mode_phase = 4u;
			game_step = 0u;
			return;
		}
		score_address += 8u;
		scores_left = finish_scores_left;
		finish_scores_left = scores_left - 1u;
	} while (scores_left != 1u);
	end_game();
}
