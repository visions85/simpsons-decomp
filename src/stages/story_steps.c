/**
 *    Name:        stages/story_steps.c
 *    Description: the story steps
 *    Version:     0.1.0
 *    Created:     06-11-2026
 *    Modified:    27-11-2026
 *    Author:      Sebastian Toyos
 *
 *    The Simpsons (arcade, Konami 1991): the game's 053248 program decompiled into C by
 *    tools/decompile.py, with the names of symbols.txt.
 */
#include "game.h"

/* Step 1, the first story (Smithers takes the diamond and Maggie), by step_phase, the gauges hidden */
void step_story_1(uint16_t u)
{
	for (;;)
	{
		gauges_shown = 0u;
		switch ((int8_t)(uint8_t)((uint32_t)step_phase << 1))
		{
		case 0:
			story_1_start();
			return;
		case 2:
			story_1_wait_layers();
			return;
		case 4:
			story_1_run(u);
			return;
		case 6:
			stage_1_setup();
			return;
		case 8:
			stage_1_title(u);
			return;
		case 10:
			stage_1_begin(u);
			return;
		case 12:
			stage_1_opening();
			return;
		case 14:
			stage_1_play();
			return;
		case 16:
			stage_1_over(u);
			return;
		case 18:
			stage_1_exit();
			return;
		case 20:
			stage_1_end_phase(u);
			return;
		case 22:
			bonus_1_setup();
			return;
		case 24:
			bonus_1_draw();
			return;
		case 26:
			bonus_1_intro_phase(u);
			return;
		case 28:
			bonus_1_run();
			return;
		case 30:
			bonus_1_end_phase();
			return;
		case 32:
			stage_2_setup();
			return;
		case 34:
			stage_2_title(u);
			return;
		case 36:
			stage_2_begin(u);
			return;
		case 38:
			stage_2_opening();
			return;
		case 40:
			stage_2_play();
			return;
		case 42:
			stage_2_after_boss();
			return;
		case 44:
			stage_2_closing_scene(u);
			return;
		case 46:
			stage_2_end_phase(u);
			return;
		case 48:
			stage_3_forest_setup();
			return;
		case 50:
			stage_3_forest_title(u);
			return;
		case 52:
			stage_3_forest_begin(u);
			return;
		case 54:
			stage_3_forest_opening();
			return;
		case 56:
			stage_3_forest_play();
			return;
		case 58:
			stage_3_forest_cleared();
			return;
		case 60:
			stage_3_forest_over(u);
			return;
		case 62:
			stage_3_forest_exit();
			return;
		case 64:
			stage_3_forest_end_phase();
			return;
		case 66:
			stage_3_cemetery_setup();
			return;
		case 68:
			stage_3_cemetery_begin(u);
			return;
		case 70:
			stage_3_cemetery_opening();
			return;
		case 72:
			stage_3_cemetery_play();
			return;
		case 74:
			stage_3_cemetery_over(u);
			return;
		case 76:
			stage_3_cemetery_exit();
			return;
		case 78:
			stage_3_cemetery_end_phase(u);
			return;
		case 80:
			stage_4_setup();
			return;
		case 82:
			stage_4_title(u);
			return;
		case 84:
			stage_4_begin(u);
			return;
		case 86:
			stage_4_opening();
			return;
		case 88:
			stage_4_play();
			return;
		case 90:
			stage_4_over(u);
			return;
		case 92:
			stage_4_exit();
			return;
		case 94:
			stage_4_end_phase();
			return;
		case 96:
			stage_5_setup();
			return;
		case 98:
			stage_5_title(u);
			return;
		case 100:
			stage_5_begin(u);
			return;
		case 102:
			stage_5_opening();
			return;
		case 104:
			stage_5_play();
			return;
		case 106:
			stage_5_over(u);
			return;
		case 108:
			stage_5_exit();
			return;
		case 110:
			stage_5_closing_scene(u);
			return;
		case 112:
			stage_5_end_phase(u);
			return;
		case 114:
			stage_6_setup();
			return;
		case 116:
			stage_6_title(u);
			return;
		case 118:
			stage_6_begin(u);
			return;
		case 120:
			stage_6_opening();
			return;
		case 122:
			stage_6_play();
			return;
		case 124:
			stage_6_over(u);
			return;
		case 126:
			break;
		case -56:
			game_start_phase(u);
			return;
		case -54:
			game_run_step(u);
			return;
		case -52:
		case -46:
			game_continue_phase(u);
			return;
		case -50:
			game_over_phase(u);
			return;
		case -48:
			name_entry_phase(u);
			return;
		case -44:
			game_start_clear();
			return;
		case -42:
			game_start_palettes(u);
			return;
		case -40:
			step_portraits(u);
			return;
		case -38:
			continue;
		case -36:
			step_stage_1(u);
			return;
		case -34:
			step_bonus_1(u);
			return;
		case -32:
			step_stage_2(u);
			return;
		case -30:
			step_story_2();
			return;
		case -28:
			step_stage_3_forest(u);
			return;
		case -26:
			step_stage_3_cemetery(u);
			return;
		case -24:
			step_stage_4(u);
			return;
		case -22:
			step_stage_5(u);
			return;
		case -20:
			step_story_3();
			return;
		case -18:
			step_stage_6(u);
			return;
		case -16:
			step_bonus_2(u);
			return;
		case -14:
			step_stage_7(u);
			return;
		case -12:
			step_story_4();
			return;
		case -10:
			step_stage_8(u);
			return;
		case -8:
			step_ending(u);
			return;
		case -6:
			portraits_start(u);
			return;
		case -4:
			portraits_run(u);
			return;
		case -2:
			portraits_wait(u);
			return;
		}
		break;
	}
	stage_6_exit();
}

/* Clears the sprites and the scene's variables and queues the tile layers' clear for the first story */
void story_1_start(void)
{
	uint16_t job = 0;

	clear_sprites();
	reset_for_stage();
	job = 0u;
	queue_job(job);
	step_phase++;
}

/* Waits for the tile layers' clear */
void story_1_wait_layers(void)
{
	if (layer_clear_pending == 0u)
		step_phase++;
}

/* A frame of the first story, run by bank 13 until it clears scene_running; then the game's next step
   (stage 1) */
void story_1_run(uint16_t u)
{
	scene_running = 1u;
	window_bank = 0x13u;
	set_lines(window_bank);
	u = stage_scroll(u);
	window_bank = 0x13u;
	set_lines(window_bank);
	u = story_1(u);
	if (scene_running == 0u)
	{
		game_step++;
		step_phase = 0u;
		step_subphase = 0u;
		step_countdown = 0u;
	}
	request_absent_players_palettes(u);
}

/* Step 5, the second story: only sets the step's scene and moves on; the story plays in the next stage's
   opening */
void step_story_2(void)
{
	gauges_shown = 0u;
	set_step_scene();
	game_step++;
}

/* Step 10, the third story: only sets the step's scene and moves on */
void step_story_3(void)
{
	uint8_t discarded_read = 0;

	discarded_read = io_read8(tile_chip_scroll_control);
	io_write8(tile_chip_scroll_control, 0u);
	gauges_shown = 0u;
	set_step_scene();
	game_step++;
}

/* Step 14, the fourth story: only sets the step's scene and moves on */
void step_story_4(void)
{
	gauges_shown = 0u;
	set_step_scene();
	game_step++;
}
