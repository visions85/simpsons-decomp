/**
 *    Name:        game/start.c
 *    Description: the game's start: the four portraits the players join on
 *    Version:     0.1.0
 *    Created:     06-11-2026
 *    Modified:    27-11-2026
 *    Author:      Sebastian Toyos
 *
 *    The Simpsons (arcade, Konami 1991): the game's 053248 program decompiled into C by
 *    tools/decompile.py, with the names of symbols.txt.
 */
#include "game.h"

/* Step 0, the game's start on the four portraits, by step_phase */
void step_portraits(uint16_t u)
{
	for (;;)
	{
		switch ((int8_t)(uint8_t)((uint32_t)step_phase << 1))
		{
		case 0:
			portraits_start(u);
			return;
		case 2:
			portraits_run(u);
			return;
		case 4:
			portraits_wait(u);
			return;
		case 6:
			story_1_start();
			return;
		case 8:
			story_1_wait_layers();
			return;
		case 10:
			story_1_run(u);
			return;
		case 12:
			stage_1_setup();
			return;
		case 14:
			stage_1_title(u);
			return;
		case 16:
			stage_1_begin(u);
			return;
		case 18:
			stage_1_opening();
			return;
		case 20:
			stage_1_play();
			return;
		case 22:
			stage_1_over(u);
			return;
		case 24:
			stage_1_exit();
			return;
		case 26:
			stage_1_end_phase(u);
			return;
		case 28:
			bonus_1_setup();
			return;
		case 30:
			bonus_1_draw();
			return;
		case 32:
			bonus_1_intro_phase(u);
			return;
		case 34:
			bonus_1_run();
			return;
		case 36:
			bonus_1_end_phase();
			return;
		case 38:
			stage_2_setup();
			return;
		case 40:
			stage_2_title(u);
			return;
		case 42:
			stage_2_begin(u);
			return;
		case 44:
			stage_2_opening();
			return;
		case 46:
			stage_2_play();
			return;
		case 48:
			stage_2_after_boss();
			return;
		case 50:
			stage_2_closing_scene(u);
			return;
		case 52:
			stage_2_end_phase(u);
			return;
		case 54:
			stage_3_forest_setup();
			return;
		case 56:
			stage_3_forest_title(u);
			return;
		case 58:
			stage_3_forest_begin(u);
			return;
		case 60:
			stage_3_forest_opening();
			return;
		case 62:
			stage_3_forest_play();
			return;
		case 64:
			stage_3_forest_cleared();
			return;
		case 66:
			stage_3_forest_over(u);
			return;
		case 68:
			stage_3_forest_exit();
			return;
		case 70:
			stage_3_forest_end_phase();
			return;
		case 72:
			stage_3_cemetery_setup();
			return;
		case 74:
			stage_3_cemetery_begin(u);
			return;
		case 76:
			stage_3_cemetery_opening();
			return;
		case 78:
			stage_3_cemetery_play();
			return;
		case 80:
			stage_3_cemetery_over(u);
			return;
		case 82:
			stage_3_cemetery_exit();
			return;
		case 84:
			stage_3_cemetery_end_phase(u);
			return;
		case 86:
			stage_4_setup();
			return;
		case 88:
			stage_4_title(u);
			return;
		case 90:
			stage_4_begin(u);
			return;
		case 92:
			stage_4_opening();
			return;
		case 94:
			stage_4_play();
			return;
		case 96:
			stage_4_over(u);
			return;
		case 98:
			stage_4_exit();
			return;
		case 100:
			stage_4_end_phase();
			return;
		case 102:
			stage_5_setup();
			return;
		case 104:
			stage_5_title(u);
			return;
		case 106:
			stage_5_begin(u);
			return;
		case 108:
			stage_5_opening();
			return;
		case 110:
			stage_5_play();
			return;
		case 112:
			stage_5_over(u);
			return;
		case 114:
			stage_5_exit();
			return;
		case 116:
			stage_5_closing_scene(u);
			return;
		case 118:
			stage_5_end_phase(u);
			return;
		case 120:
			stage_6_setup();
			return;
		case 122:
			stage_6_title(u);
			return;
		case 124:
			stage_6_begin(u);
			return;
		case 126:
			break;
		case -50:
			game_start_phase(u);
			return;
		case -48:
			game_run_step(u);
			return;
		case -46:
		case -40:
			game_continue_phase(u);
			return;
		case -44:
			game_over_phase(u);
			return;
		case -42:
			name_entry_phase(u);
			return;
		case -38:
			game_start_clear();
			return;
		case -36:
			game_start_palettes(u);
			return;
		case -34:
			continue;
		case -32:
			step_story_1(u);
			return;
		case -30:
			step_stage_1(u);
			return;
		case -28:
			step_bonus_1(u);
			return;
		case -26:
			step_stage_2(u);
			return;
		case -24:
			step_story_2();
			return;
		case -22:
			step_stage_3_forest(u);
			return;
		case -20:
			step_stage_3_cemetery(u);
			return;
		case -18:
			step_stage_4(u);
			return;
		case -16:
			step_stage_5(u);
			return;
		case -14:
			step_story_3();
			return;
		case -12:
			step_stage_6(u);
			return;
		case -10:
			step_bonus_2(u);
			return;
		case -8:
			step_stage_7(u);
			return;
		case -6:
			step_story_4();
			return;
		case -4:
			step_stage_8(u);
			return;
		case -2:
			step_ending(u);
			return;
		}
		break;
	}
	stage_6_opening();
}

/* Starts the portraits: the sprites and the tile layers cleared, their palettes, the scroll and
   step_timer set to 32 seconds */
void portraits_start(uint16_t palette_job)
{
	uint16_t job = 0, request = 0, scroll_x = 0, scroll_y = 0;

	clear_sprites();
	job = 0u;
	queue_job(job);
	palette_request_kind = 7u;
	request = 0x200u;
	palette_job = palette_request(palette_job, request);
	window_bank = 0x13u;
	set_lines(window_bank);
	stage_start_colour_cycles(palette_job);
	scroll_x = 0xFFF0u;
	set_scroll_x(scroll_x);
	scroll_y = 0u;
	set_scroll_y(scroll_y);
	step_phase++;
}

/* A frame of the portraits: the players join; when one has pressed, a short wait follows (none with
   separate coin slots), and when step_timer runs out everyone with a credit is made to join */
void portraits_run(uint16_t u)
{
	if (layer_clear_pending != 0u)
		return;
	scene_running = 0u;
	window_bank = 0x2Fu;
	set_lines(window_bank);
	u = game_start_portraits(u);
	if (scene_running != 0u)
	{
		step_timer = (step_timer & 0xFFu) | 0x4000u;
		step_phase++;
	}
	request_absent_players_palettes(u);
}

/* The portraits' last 64 frames after a player has pressed */
void portraits_wait(uint16_t u)
{
	uint8_t wait_before = 0;

	window_bank = 0x2Fu;
	set_lines(window_bank);
	u = game_start_portraits(u);
	wait_before = (uint8_t)(step_timer >> 8u);
	step_timer = (step_timer & 0xFFu) | ((wait_before - 1u & 0xFFu) << 8u);
	if (wait_before != 1u)
	{
		request_absent_players_palettes(u);
		return;
	}
	portraits_end(u);
}

/* Ends the portraits: step_timer cleared and the game's next step (story 1), with the players' handling */
void portraits_end(uint16_t palette_job)
{
	step_timer = 0u;
	game_step++;
	step_phase = 0u;
	step_subphase = 0u;
	step_countdown = 0u;
	request_absent_players_palettes(palette_job);
}
