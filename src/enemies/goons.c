/**
 *    Name:        enemies/goons.c
 *    Description: the goons: their set-ups and their entrances by type
 *    Version:     0.1.0
 *    Created:     06-11-2026
 *    Modified:    27-11-2026
 *    Author:      Sebastian Toyos
 *
 *    The Simpsons (arcade, Konami 1991): the game's 053248 program decompiled into C by
 *    tools/decompile.py, with the names of symbols.txt.
 */
#include "game.h"

/* A goon of kind B6 that throws bombs (type 3B; stages 2, 3 and 4): set up, then the enemies' states. */
uint16_t bomb_goon(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t u = 0;

	state_2 = (uint8_t)state;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		u = bomb_goon_start(object);
		break;
	case 4:
	case 22:
	case 40:
	case 58:
		u = vector_enemy_think(object);
		break;
	case 6:
	case 24:
	case 42:
	case 60:
		u = vector_enemy_act(object);
		break;
	case 8:
	case 26:
	case 44:
	case 62:
		u = vector_enemy_react(object);
		break;
	case 10:
	case 28:
	case 46:
	case 64:
		u = vector_enemy_climb(object);
		break;
	}
	u = vector_enemy_take_special_hit(object, u);
	return vector_remove_past_right_edge(object, u);
}

/* A goon that runs in, throws one bomb and then fights (type 2E; stage 3's forest). */
uint16_t goon_bomb_run_in(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t u = 0;

	state_2 = (uint8_t)state;
	u = goon_bomb_explosion_end_table_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		u = goon_bomb_run_in_set_up(object);
		break;
	case 2:
		u = goon_bomb_run_in_step(object);
		break;
	case 4:
	case 44:
	case 56:
	case 76:
	case 96:
		u = vector_enemy_think(object);
		break;
	case 6:
	case 46:
	case 58:
	case 78:
	case 98:
		u = vector_enemy_act(object);
		break;
	case 8:
		u = vector_enemy_react(object);
		break;
	case 10:
	case 50:
	case 62:
	case 82:
	case 102:
		u = vector_enemy_climb(object);
		break;
	case 12:
		u = goon_bomb_run_in_stop(object, u);
		break;
	case 14:
		u = goon_bomb_run_in_throw(object, u);
		break;
	case 16:
		goon_bomb_run_in_end(object);
		break;
	}
	u = vector_enemy_take_special_hit(object, u);
	return vector_remove_past_right_edge(object, u);
}

/* A goon whose behaviour (029808) grabs at close range most of the time (type 03; stages 1-3 and 5). */
uint16_t goon_close_grabber(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t u = 0;

	state_2 = (uint8_t)state;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		u = goon_close_grabber_start(object);
		break;
	case -44:
	case -32:
	case -20:
	case -8:
	case 4:
	case 60:
	case 116:
		u = vector_enemy_think(object);
		break;
	case -42:
	case -30:
	case -18:
	case -6:
	case 6:
	case 62:
	case 118:
		u = vector_enemy_act(object);
		break;
	case -40:
	case -16:
	case -4:
	case 8:
	case 64:
	case 120:
		u = vector_enemy_react(object);
		break;
	case -38:
	case -26:
	case -14:
	case -2:
	case 10:
	case 66:
	case 122:
		u = vector_enemy_climb(object);
		break;
	case -48:
		u = hat_goon_brawler_start(object);
		break;
	case -36:
		u = vector_goon_start(object);
		break;
	case -28:
		u = enemy_react_with_walls(object);
		break;
	case -24:
		u = goon_keeps_away_start(object);
		break;
	case -12:
		u = goon_striker_start(object);
		break;
	}
	u = vector_enemy_take_special_hit(object, u);
	return vector_remove_past_right_edge(object, u);
}

/* A goon whose behaviour (029860) never grabs: strikes close, jumps or walks up to strike from afar
   (type 0C; most stages, and bank 15's timed lists). */
uint16_t goon_striker(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t u = 0;

	state_2 = (uint8_t)state;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		u = goon_striker_start(object);
		break;
	case -32:
	case -20:
	case -8:
	case 4:
	case 16:
	case 72:
		u = vector_enemy_think(object);
		break;
	case -30:
	case -18:
	case -6:
	case 6:
	case 18:
	case 74:
		u = vector_enemy_act(object);
		break;
	case -28:
	case -4:
	case 8:
	case 20:
	case 76:
		u = vector_enemy_react(object);
		break;
	case -26:
	case -14:
	case -2:
	case 10:
	case 22:
	case 78:
		u = vector_enemy_climb(object);
		break;
	case 12:
		u = goon_close_grabber_start(object);
		break;
	case -36:
		u = hat_goon_brawler_start(object);
		break;
	case -24:
		u = vector_goon_start(object);
		break;
	case -16:
		u = enemy_react_with_walls(object);
		break;
	case -12:
		u = goon_keeps_away_start(object);
		break;
	}
	u = vector_enemy_take_special_hit(object, u);
	return vector_remove_past_right_edge(object, u);
}

/* A plain goon with its own hit reaction (type 1C), which only bank 15's timed spawn lists put in. */
uint16_t goon_from_timed_list(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t u = 0;

	state_2 = (uint8_t)state;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		u = vector_goon_start(object);
		break;
	case -8:
	case 4:
	case 16:
	case 28:
	case 40:
	case 96:
		u = vector_enemy_think(object);
		break;
	case -6:
	case 6:
	case 18:
	case 30:
	case 42:
	case 98:
		u = vector_enemy_act(object);
		break;
	case 8:
		u = enemy_react_with_walls(object);
		break;
	case -2:
	case 10:
	case 22:
	case 34:
	case 46:
	case 102:
		u = vector_enemy_climb(object);
		break;
	case 12:
		u = goon_keeps_away_start(object);
		break;
	case -4:
	case 20:
	case 32:
	case 44:
	case 100:
		u = vector_enemy_react(object);
		break;
	case 24:
		u = goon_striker_start(object);
		break;
	case 36:
		u = goon_close_grabber_start(object);
		break;
	case -12:
		u = hat_goon_brawler_start(object);
		break;
	}
	u = enemy_take_special_hit_or_fall(object, u);
	return vector_remove_past_right_edge(object, u);
}

/* A goon that comes down hanging from a balloon (type 2B; stage 2, and bank 15's timed lists): set up,
   comes down, then fights. */
uint16_t goon_descent(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t u = 0;

	state_2 = (uint8_t)state;
	u = goon_balloon_rise_table_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		u = goon_descent_set_up(object);
		break;
	case 2:
		u = goon_descent_step(object);
		break;
	case -100:
	case -88:
	case -76:
	case -64:
	case -52:
	case 4:
	case 60:
	case 80:
	case 92:
	case 108:
	case 120:
		u = vector_enemy_think(object);
		break;
	case -98:
	case -86:
	case -74:
	case -62:
	case -50:
	case 6:
	case 62:
	case 82:
	case 94:
	case 110:
	case 122:
		u = vector_enemy_act(object);
		break;
	case -96:
	case -72:
	case -60:
	case -48:
	case 8:
	case 64:
	case 84:
	case 96:
	case 112:
	case 124:
		u = vector_enemy_react(object);
		break;
	case -94:
	case -82:
	case -70:
	case -58:
	case -46:
	case 10:
	case 66:
	case 86:
	case 98:
	case 114:
	case 126:
		u = vector_enemy_climb(object);
		break;
	case 12:
		u = goon_descent_float(object, u);
		break;
	case 14:
		u = goon_descent_land(object, u);
		break;
	}
	u = vector_enemy_take_special_hit(object, u);
	return vector_remove_past_right_edge(object, u);
}

/* A goon that runs in toward its target for the frames its spawn gives (type 25), then fights. */
uint16_t goon_rush_in(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t u = 0;

	state_2 = (uint8_t)state;
	u = goon_striker_rush_in_set_up_table_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		u = goon_rush_in_set_up(object);
		break;
	case -38:
	case -10:
	case 2:
		u = goon_rush_in_step(object);
		break;
	case -112:
	case -56:
	case -36:
	case -24:
	case -8:
	case 4:
	case 20:
	case 46:
	case 80:
	case 122:
		u = vector_enemy_think(object);
		break;
	case -110:
	case -54:
	case -34:
	case -22:
	case -6:
	case 6:
	case 22:
	case 48:
	case 82:
	case 124:
		u = vector_enemy_act(object);
		break;
	case -108:
	case -52:
	case -32:
	case -20:
	case -4:
	case 8:
	case 24:
	case 50:
	case 84:
	case 126:
		u = vector_enemy_react(object);
		break;
	case -106:
	case -50:
	case -30:
	case -18:
	case -2:
	case 10:
	case 26:
	case 52:
	case 86:
		u = vector_enemy_climb(object);
		break;
	case 12:
		goon_rush_in_start(object);
		break;
	case 14:
		u = goon_rush_in_run(object, u);
		break;
	case 16:
		u = goon_from_back_set_up(object);
		break;
	case 18:
		u = goon_from_back_step(object);
		break;
	case 28:
		u = goon_from_back_place(object);
		break;
	case 30:
		u = goon_from_back_reach_floor(object, u);
		break;
	case 32:
		u = goon_from_back_wait(object, u);
		break;
	case -60:
		u = hat_goon_run_across_set_up(object);
		break;
	case -58:
		u = hat_goon_run_across_step(object);
		break;
	case -48:
		hat_goon_run_across_pose(object);
		break;
	case -46:
		hat_goon_run_across_wait(object);
		break;
	case -44:
		hat_goon_run_across_run(object);
		break;
	case -42:
		hat_goon_run_across_running();
		break;
	case -40:
		u = umbrella_goon_rush_in_set_up(object);
		break;
	case -28:
		u = shovel_goon_rush_in_set_up(object);
		break;
	case -26:
		u = shovel_goon_rush_in_step(object);
		break;
	case -16:
		shovel_goon_rush_in_start(object);
		break;
	case -14:
		shovel_goon_rush_in_swing(object);
		break;
	case -12:
		u = goon_striker_rush_in_set_up(object);
		break;
	}
	u = vector_enemy_take_special_hit(object, u);
	return vector_remove_past_right_edge(object, u);
}

/* A goon that comes from the back of the stage down to the floor (type 26). */
uint16_t goon_from_back(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t u = 0;

	state_2 = (uint8_t)state;
	u = goon_rush_in_run_table_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		u = goon_from_back_set_up(object);
		break;
	case 2:
		u = goon_from_back_step(object);
		break;
	case -128:
	case -72:
	case -52:
	case -40:
	case -24:
	case -12:
	case 4:
	case 30:
	case 64:
	case 106:
		u = vector_enemy_think(object);
		break;
	case -126:
	case -70:
	case -50:
	case -38:
	case -22:
	case -10:
	case 6:
	case 32:
	case 66:
	case 108:
		u = vector_enemy_act(object);
		break;
	case -124:
	case -68:
	case -48:
	case -36:
	case -20:
	case -8:
	case 8:
	case 34:
	case 68:
	case 110:
		u = vector_enemy_react(object);
		break;
	case -122:
	case -66:
	case -46:
	case -34:
	case -18:
	case -6:
	case 10:
	case 36:
	case 70:
	case 112:
		u = vector_enemy_climb(object);
		break;
	case 12:
		u = goon_from_back_place(object);
		break;
	case 14:
		u = goon_from_back_reach_floor(object, u);
		break;
	case 16:
		u = goon_from_back_wait(object, u);
		break;
	case -76:
		u = hat_goon_run_across_set_up(object);
		break;
	case -74:
		u = hat_goon_run_across_step(object);
		break;
	case -64:
		hat_goon_run_across_pose(object);
		break;
	case -62:
		hat_goon_run_across_wait(object);
		break;
	case -60:
		hat_goon_run_across_run(object);
		break;
	case -58:
		hat_goon_run_across_running();
		break;
	case -56:
		u = umbrella_goon_rush_in_set_up(object);
		break;
	case -54:
	case -26:
	case -14:
		u = goon_rush_in_step(object);
		break;
	case -44:
		u = shovel_goon_rush_in_set_up(object);
		break;
	case -42:
		u = shovel_goon_rush_in_step(object);
		break;
	case -32:
		shovel_goon_rush_in_start(object);
		break;
	case -30:
		shovel_goon_rush_in_swing(object);
		break;
	case -28:
		u = goon_striker_rush_in_set_up(object);
		break;
	case -16:
		u = goon_rush_in_set_up(object);
		break;
	case -4:
		goon_rush_in_start(object);
		break;
	case -2:
		u = goon_rush_in_run(object, u);
		break;
	}
	u = vector_enemy_take_special_hit(object, u);
	return vector_remove_past_right_edge(object, u);
}

/* A goon with a hat that strikes its entrance pose and walks up onto the floor (type 3C). */
uint16_t hat_goon_step_out(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t state_handlers = 0;

	state_2 = (uint8_t)state;
	state_handlers = hat_goon_step_out_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		state_handlers = hat_goon_step_out_set_up(object);
		break;
	case 2:
	case 14:
		state_handlers = goon_step_out_step(object);
		break;
	case -128:
	case -94:
	case -52:
	case -18:
	case 4:
	case 16:
	case 66:
	case 86:
	case 98:
	case 120:
		state_handlers = vector_enemy_think(object);
		break;
	case -126:
	case -92:
	case -50:
	case -16:
	case 6:
	case 18:
	case 68:
	case 88:
	case 100:
	case 122:
		state_handlers = vector_enemy_act(object);
		break;
	case -124:
	case -90:
	case -48:
	case -14:
	case 8:
	case 20:
	case 70:
	case 90:
	case 102:
	case 124:
		state_handlers = vector_enemy_react(object);
		break;
	case -122:
	case -88:
	case -46:
	case -12:
	case 10:
	case 22:
	case 72:
	case 92:
	case 104:
	case 126:
		state_handlers = vector_enemy_climb(object);
		break;
	case 12:
	case 62:
		state_handlers = goon_step_out_set_up(object);
		break;
	case -102:
	case -60:
	case -26:
	case -6:
	case 58:
		goon_reach_floor_level(object);
		break;
	case -100:
	case -58:
	case -24:
	case 60:
	case 80:
		goon_entrance_end(object);
		break;
	case -28:
		goon_delayed_start(object);
		break;
	case -22:
		state_handlers = shovel_goon_step_out_set_up(object);
		break;
	case -20:
		state_handlers = shovel_goon_step_out_step(object);
		break;
	case -10:
		state_handlers = shovel_goon_step_out_show(object);
		break;
	case -8:
		shovel_goon_step_out_walk(object);
		break;
	case -4:
		shovel_goon_step_out_pause(object);
		break;
	case -2:
		shovel_goon_step_out_arm(object);
		break;
	}
	state_handlers = vector_enemy_take_special_hit(object, state_handlers);
	return vector_remove_past_right_edge(object, state_handlers);
}

/* A goon that runs in from a side of the cemetery's moving ground and jumps up (type F3; stage 3's
   cemetery). */
uint16_t goon_jump_in(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t u = 0;

	state_2 = (uint8_t)state;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		u = goon_jump_in_set_up(object);
		break;
	case -10:
	case 2:
		u = goon_jump_in_step(object);
		break;
	case -48:
	case -8:
	case 4:
	case 24:
	case 44:
		u = vector_enemy_think(object);
		break;
	case -46:
	case -6:
	case 6:
	case 26:
	case 46:
		u = vector_enemy_act(object);
		break;
	case -4:
	case 8:
	case 28:
	case 48:
		u = enemy_react_with_pits(object);
		break;
	case -42:
	case -2:
	case 10:
	case 30:
	case 50:
		u = vector_enemy_climb(object);
		break;
	case -12:
		u = goon_striker_jump_in_set_up(object);
		break;
	}
	u = vector_enemy_take_special_hit(object, u);
	return vector_remove_past_right_edge(object, u);
}

/* A goon that comes up from below the cemetery's floor and jumps out (type F1; stage 3's cemetery). */
uint16_t goon_from_below(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t u = 0;

	state_2 = (uint8_t)state;
	u = goon_jump_in_land_table_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		u = goon_from_below_set_up(object);
		break;
	case 2:
		u = goon_from_below_step(object);
		break;
	case -68:
	case -28:
	case -16:
	case 4:
	case 24:
		u = vector_enemy_think(object);
		break;
	case -66:
	case -26:
	case -14:
	case 6:
	case 26:
		u = vector_enemy_act(object);
		break;
	case -24:
	case -12:
	case 8:
	case 28:
		u = enemy_react_with_pits(object);
		break;
	case -62:
	case -22:
	case -10:
	case 10:
	case 30:
		u = vector_enemy_climb(object);
		break;
	case -4:
		goon_jump_in_leap(object);
		break;
	case -2:
		u = goon_jump_in_land(object, u);
		break;
	}
	u = vector_enemy_take_special_hit(object, u);
	return vector_remove_past_right_edge(object, u);
}

/* A striker goon (no grabs) that runs in from a side of the cemetery's moving ground and jumps up (type
   EE). */
uint16_t goon_striker_jump_in(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t u = 0;

	state_2 = (uint8_t)state;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		u = goon_striker_jump_in_set_up(object);
		break;
	case 2:
	case 14:
		u = goon_jump_in_step(object);
		break;
	case -36:
	case 4:
	case 16:
	case 36:
	case 56:
		u = vector_enemy_think(object);
		break;
	case -34:
	case 6:
	case 18:
	case 38:
	case 58:
		u = vector_enemy_act(object);
		break;
	case 8:
	case 20:
	case 40:
	case 60:
		u = enemy_react_with_pits(object);
		break;
	case -30:
	case 10:
	case 22:
	case 42:
	case 62:
		u = vector_enemy_climb(object);
		break;
	case 12:
		u = goon_jump_in_set_up(object);
		break;
	}
	u = vector_enemy_take_special_hit(object, u);
	return vector_remove_past_right_edge(object, u);
}

/* A goon that walks up onto the floor (type 39). */
uint16_t goon_walk_up(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t u = 0;

	state_2 = (uint8_t)state;
	u = goon_walk_up_start_table_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case -50:
	case 0:
		u = goon_step_out_set_up(object);
		break;
	case 2:
		u = goon_walk_up_step(object);
		break;
	case -114:
	case -80:
	case -58:
	case -46:
	case 4:
	case 24:
	case 36:
	case 58:
	case 84:
		u = vector_enemy_think(object);
		break;
	case -112:
	case -78:
	case -56:
	case -44:
	case 6:
	case 26:
	case 38:
	case 60:
	case 86:
		u = vector_enemy_act(object);
		break;
	case -110:
	case -76:
	case -54:
	case -42:
	case 8:
	case 28:
	case 40:
	case 62:
	case 88:
		u = vector_enemy_react(object);
		break;
	case -108:
	case -74:
	case -52:
	case -40:
	case 10:
	case 30:
	case 42:
	case 64:
	case 90:
		u = vector_enemy_climb(object);
		break;
	case 12:
		goon_walk_up_show(object);
		break;
	case -6:
	case 14:
		goon_walk_up_start(object);
		break;
	case 16:
		goon_walk_up_reach_floor(object);
		break;
	case -120:
	case -86:
	case -2:
	case 18:
		goon_entrance_end(object);
		break;
	case 20:
		u = goon_striker_from_side_set_up(object);
		break;
	case 22:
	case 34:
		u = goon_from_side_step(object);
		break;
	case 32:
		u = goon_from_side_set_up(object);
		break;
	case -122:
	case -88:
	case -68:
	case -4:
		goon_reach_floor_level(object);
		break;
	case -12:
		goon_step_out_check(object);
		break;
	case -10:
		goon_step_out_pose(object);
		break;
	case -8:
		goon_step_out_pose_end(object);
		break;
	}
	u = vector_enemy_take_special_hit(object, u);
	return vector_remove_past_right_edge(object, u);
}

/* A goon that shows when the scroll brings it in, then walks in at a slant onto the floor (type 15; no
   scenario puts it in). */
uint16_t goon_walk_in(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t u = 0;

	state_2 = (uint8_t)state;
	u = hat_goon_waiting_step_forward_table_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		u = goon_walk_in_set_up(object);
		break;
	case 2:
		u = goon_walk_in_step(object);
		break;
	case -112:
	case -100:
	case -84:
	case -72:
	case -56:
	case -30:
	case 4:
	case 46:
	case 80:
	case 102:
	case 114:
		u = vector_enemy_think(object);
		break;
	case -110:
	case -98:
	case -82:
	case -70:
	case -54:
	case -28:
	case 6:
	case 48:
	case 82:
	case 104:
	case 116:
		u = vector_enemy_act(object);
		break;
	case -128:
	case -108:
	case -96:
	case -80:
	case -68:
	case -52:
	case -26:
	case 8:
	case 50:
	case 84:
	case 106:
	case 118:
		u = vector_enemy_react(object);
		break;
	case -126:
	case -106:
	case -94:
	case -78:
	case -66:
	case -50:
	case -24:
	case 10:
	case 52:
	case 86:
	case 108:
	case 120:
		u = vector_enemy_climb(object);
		break;
	case -4:
	case 38:
	case 72:
	case 92:
		goon_reach_floor_level(object);
		break;
	case -2:
	case 40:
	case 74:
		goon_entrance_end(object);
		break;
	case -10:
		hat_goon_waiting_show(object);
		break;
	case -8:
		hat_goon_waiting_for_scroll(object);
		break;
	case -6:
		hat_goon_waiting_step_forward(object);
		break;
	}
	u = vector_enemy_take_special_hit(object, u);
	return vector_remove_past_right_edge(object, u);
}

/* A goon that strikes its entrance pose (getting out of the police car when its spawn's bit 7 is set)
   and walks up onto the floor (type 16). */
uint16_t goon_step_out(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t state_handlers = 0;

	state_2 = (uint8_t)state;
	state_handlers = goon_step_out_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
	case 50:
		state_handlers = goon_step_out_set_up(object);
		break;
	case -10:
	case 2:
		state_handlers = goon_step_out_step(object);
		break;
	case -106:
	case -64:
	case -30:
	case -8:
	case 4:
	case 54:
	case 74:
	case 86:
	case 108:
		state_handlers = vector_enemy_think(object);
		break;
	case -104:
	case -62:
	case -28:
	case -6:
	case 6:
	case 56:
	case 76:
	case 88:
	case 110:
		state_handlers = vector_enemy_act(object);
		break;
	case -102:
	case -60:
	case -26:
	case -4:
	case 8:
	case 58:
	case 78:
	case 90:
	case 112:
		state_handlers = vector_enemy_react(object);
		break;
	case -100:
	case -58:
	case -24:
	case -2:
	case 10:
	case 60:
	case 80:
	case 92:
	case 114:
		state_handlers = vector_enemy_climb(object);
		break;
	case -114:
	case -72:
	case -38:
	case -18:
	case 46:
		goon_reach_floor_level(object);
		break;
	case -112:
	case -70:
	case -36:
	case 48:
	case 68:
		goon_entrance_end(object);
		break;
	case -40:
		goon_delayed_start(object);
		break;
	case -34:
		state_handlers = shovel_goon_step_out_set_up(object);
		break;
	case -32:
		state_handlers = shovel_goon_step_out_step(object);
		break;
	case -22:
		state_handlers = shovel_goon_step_out_show(object);
		break;
	case -20:
		shovel_goon_step_out_walk(object);
		break;
	case -16:
		shovel_goon_step_out_pause(object);
		break;
	case -14:
		shovel_goon_step_out_arm(object);
		break;
	case -12:
		state_handlers = hat_goon_step_out_set_up(object);
		break;
	}
	state_handlers = vector_enemy_take_special_hit(object, state_handlers);
	return vector_remove_past_right_edge(object, state_handlers);
}

/* The balloon a descending goon hangs from (list 1 type 0D): runs its state (0 set up, 1 carried, 2 let
   go, 3 rising). */
uint16_t goon_balloon(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t state_handlers = 0;

	state_2 = (uint8_t)state;
	state_handlers = goon_balloon_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		return goon_balloon_set_up(object);
	case 2:
		return goon_balloon_carried(object);
	case 4:
		goon_balloon_let_go(object);
		return state_handlers;
	case 6:
		goon_balloon_rise(object);
		return state_handlers;
	}
	unreachable();
}

/* A goon hidden until the scroll brings it in, that then runs in onto the floor (type 17; stage 4). */
uint16_t goon_run_in(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t u = 0;

	state_2 = (uint8_t)state;
	u = goon_from_side_walk_table_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		u = goon_run_in_set_up(object);
		break;
	case 2:
		u = goon_run_in_step(object);
		break;
	case -112:
	case -100:
	case -50:
	case -30:
	case -18:
	case 4:
	case 30:
	case 78:
	case 102:
		u = vector_enemy_think(object);
		break;
	case -110:
	case -98:
	case -48:
	case -28:
	case -16:
	case 6:
	case 32:
	case 80:
	case 104:
		u = vector_enemy_act(object);
		break;
	case -108:
	case -96:
	case -46:
	case -26:
	case -14:
	case 8:
	case 34:
	case 82:
	case 106:
		u = vector_enemy_react(object);
		break;
	case -128:
	case -106:
	case -94:
	case -44:
	case -24:
	case -12:
	case 10:
	case 36:
	case 84:
	case 108:
		u = vector_enemy_climb(object);
		break;
	case -4:
	case 22:
		goon_reach_floor(object);
		break;
	case -2:
	case 24:
		goon_wait_on_floor(object);
		break;
	case -6:
		u = goon_from_side_walk(object);
		break;
	}
	u = vector_enemy_take_special_hit(object, u);
	return vector_remove_past_right_edge(object, u);
}

/* A goon with a hat that waits for the scroll and jumps in (type 18; stage 4). */
uint16_t hat_goon_jump_in(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t u = 0;

	state_2 = (uint8_t)state;
	u = goon_wait_on_floor_table_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		u = hat_goon_jump_in_set_up(object);
		break;
	case 2:
		u = hat_goon_jump_in_step(object);
		break;
	case -126:
	case -76:
	case -56:
	case -44:
	case -22:
	case 4:
	case 52:
	case 76:
		u = vector_enemy_think(object);
		break;
	case -124:
	case -74:
	case -54:
	case -42:
	case -20:
	case 6:
	case 54:
	case 78:
		u = vector_enemy_act(object);
		break;
	case -122:
	case -72:
	case -52:
	case -40:
	case -18:
	case 8:
	case 56:
	case 80:
		u = vector_enemy_react(object);
		break;
	case -120:
	case -70:
	case -50:
	case -38:
	case -16:
	case 10:
	case 58:
	case 82:
		u = vector_enemy_climb(object);
		break;
	case -30:
	case -4:
		goon_reach_floor(object);
		break;
	case -28:
	case -2:
		goon_wait_on_floor(object);
		break;
	case -6:
		u = goon_run_in_go(object, u);
		break;
	}
	u = vector_enemy_take_special_hit(object, u);
	return vector_remove_past_right_edge(object, u);
}

/* A goon with a hat waiting where the scroll brings it in, that then steps forward (type 06; stage 4). */
uint16_t hat_goon_waiting(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t u = 0;

	state_2 = (uint8_t)state;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		u = hat_goon_waiting_set_up(object);
		break;
	case 2:
		u = hat_goon_waiting_step(object);
		break;
	case -98:
	case -78:
	case -66:
	case -50:
	case -38:
	case -22:
	case 4:
	case 38:
	case 80:
	case 114:
		u = vector_enemy_think(object);
		break;
	case -96:
	case -76:
	case -64:
	case -48:
	case -36:
	case -20:
	case 6:
	case 40:
	case 82:
	case 116:
		u = vector_enemy_act(object);
		break;
	case -94:
	case -74:
	case -62:
	case -46:
	case -34:
	case -18:
	case 8:
	case 42:
	case 84:
	case 118:
		u = vector_enemy_react(object);
		break;
	case -92:
	case -72:
	case -60:
	case -44:
	case -32:
	case -16:
	case 10:
	case 44:
	case 86:
	case 120:
		u = vector_enemy_climb(object);
		break;
	}
	u = vector_enemy_take_special_hit(object, u);
	return vector_remove_past_right_edge(object, u);
}

/* A goon hidden for a while that then comes in by a direction and a speed onto the floor (type 1D). */
uint16_t goon_delayed(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t u = 0;

	state_2 = (uint8_t)state;
	u = goon_entrance_end_table_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		u = goon_delayed_set_up(object);
		break;
	case 2:
		u = goon_delayed_step(object);
		break;
	case -126:
	case -114:
	case -98:
	case -72:
	case -38:
	case 4:
	case 38:
	case 60:
	case 72:
	case 122:
		u = vector_enemy_think(object);
		break;
	case -124:
	case -112:
	case -96:
	case -70:
	case -36:
	case 6:
	case 40:
	case 62:
	case 74:
	case 124:
		u = vector_enemy_act(object);
		break;
	case -122:
	case -110:
	case -94:
	case -68:
	case -34:
	case 8:
	case 42:
	case 64:
	case 76:
	case 126:
		u = vector_enemy_react(object);
		break;
	case -120:
	case -108:
	case -92:
	case -66:
	case -32:
	case 10:
	case 44:
	case 66:
	case 78:
		u = vector_enemy_climb(object);
		break;
	case -46:
	case -4:
	case 30:
	case 50:
	case 114:
		goon_reach_floor_level(object);
		break;
	case -44:
	case -2:
	case 32:
	case 116:
		goon_entrance_end(object);
		break;
	case -8:
		goon_walk_in_wait_for_scroll(object);
		break;
	case -6:
		u = goon_walk_in_go(object, u);
		break;
	}
	u = vector_enemy_take_special_hit(object, u);
	return vector_remove_past_right_edge(object, u);
}

/* A goon that waits for the scroll and drops down (type 1E; no scenario puts it in). */
uint16_t goon_drop(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t u = 0;

	state_2 = (uint8_t)state;
	u = goon_fall_to_floor_table_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		u = goon_drop_set_up(object);
		break;
	case 2:
		u = goon_drop_step(object);
		break;
	case -124:
	case -104:
	case -92:
	case -70:
	case -44:
	case 4:
	case 28:
		u = vector_enemy_think(object);
		break;
	case -122:
	case -102:
	case -90:
	case -68:
	case -42:
	case 6:
	case 30:
		u = vector_enemy_act(object);
		break;
	case -120:
	case -100:
	case -88:
	case -66:
	case -40:
	case 8:
	case 32:
		u = vector_enemy_react(object);
		break;
	case -118:
	case -98:
	case -86:
	case -64:
	case -38:
	case 10:
	case 34:
		u = vector_enemy_climb(object);
		break;
	case -12:
	case 16:
		goon_wait_for_scroll(object);
		break;
	case -4:
	case 20:
		goon_stop_and_fall(object);
		break;
	case -2:
	case 22:
		goon_fall_to_floor(object);
		break;
	case -10:
		hat_goon_jump_in_show(object);
		break;
	case -8:
		u = hat_goon_jump_in_leap(object, u);
		break;
	case -6:
		hat_goon_jump_in_fly(object);
		break;
	}
	u = vector_enemy_take_special_hit(object, u);
	return vector_remove_past_right_edge(object, u);
}

/* A goon with an umbrella floating down into the cemetery (type ED; stage 3's cemetery). */
uint16_t cemetery_umbrella_goon(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t u = 0;

	state_2 = (uint8_t)state;
	u = goon_from_below_land_table_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		u = cemetery_umbrella_goon_set_up(object);
		break;
	case 2:
		cemetery_umbrella_goon_descend(object);
		break;
	case -88:
	case -48:
	case -36:
	case -16:
	case 4:
		u = vector_enemy_think(object);
		break;
	case -86:
	case -46:
	case -34:
	case -14:
	case 6:
		u = vector_enemy_act(object);
		break;
	case -44:
	case -32:
	case -12:
	case 8:
		u = enemy_react_with_pits(object);
		break;
	case -82:
	case -42:
	case -30:
	case -10:
	case 10:
		u = vector_enemy_climb(object);
		break;
	case -4:
		goon_from_below_leap(object);
		break;
	case -2:
		u = goon_from_below_land(object, u);
		break;
	}
	u = vector_enemy_take_special_hit(object, u);
	return vector_remove_past_right_edge(object, u);
}

/* A goon whose behaviour (0298B8) grabs close but mostly keeps its distance further off (type EB; most
   stages). */
uint16_t goon_keeps_away(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t u = 0;

	state_2 = (uint8_t)state;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		u = goon_keeps_away_start(object);
		break;
	case -20:
	case -8:
	case 4:
	case 16:
	case 28:
	case 84:
		u = vector_enemy_think(object);
		break;
	case -18:
	case -6:
	case 6:
	case 18:
	case 30:
	case 86:
		u = vector_enemy_act(object);
		break;
	case -16:
	case 8:
	case 20:
	case 32:
	case 88:
		u = vector_enemy_react(object);
		break;
	case -14:
	case -2:
	case 10:
	case 22:
	case 34:
	case 90:
		u = vector_enemy_climb(object);
		break;
	case 12:
		u = goon_striker_start(object);
		break;
	case 24:
		u = goon_close_grabber_start(object);
		break;
	case -24:
		u = hat_goon_brawler_start(object);
		break;
	case -12:
		u = vector_goon_start(object);
		break;
	case -4:
		u = enemy_react_with_walls(object);
		break;
	}
	u = vector_enemy_take_special_hit(object, u);
	return vector_remove_past_right_edge(object, u);
}

/* A goon with an umbrella floating down from above (type 08). */
uint16_t umbrella_goon_float_down(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t u = 0;

	state_2 = (uint8_t)state;
	u = goon_drop_show_table_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		u = umbrella_goon_float_down_set_up(object);
		break;
	case 2:
		u = umbrella_goon_float_down_step(object);
		break;
	case -128:
	case -116:
	case -94:
	case -68:
	case -20:
	case 4:
		u = vector_enemy_think(object);
		break;
	case -126:
	case -114:
	case -92:
	case -66:
	case -18:
	case 6:
		u = vector_enemy_act(object);
		break;
	case -124:
	case -112:
	case -90:
	case -64:
	case -16:
	case 8:
		u = vector_enemy_react(object);
		break;
	case -122:
	case -110:
	case -88:
	case -62:
	case -14:
	case 10:
		u = vector_enemy_climb(object);
		break;
	case -36:
	case -8:
		goon_wait_for_scroll(object);
		break;
	case -28:
	case -4:
		goon_stop_and_fall(object);
		break;
	case -26:
	case -2:
		goon_fall_to_floor(object);
		break;
	case -6:
		u = goon_drop_show(object);
		break;
	}
	u = vector_enemy_take_special_hit(object, u);
	return vector_remove_past_right_edge(object, u);
}

/* A goon with a hat that runs across the screen once the scroll brings it in (type 27; no scenario puts
   it in). */
uint16_t hat_goon_run_across(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t u = 0;

	state_2 = (uint8_t)state;
	u = goon_descent_land_table_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		u = hat_goon_run_across_set_up(object);
		break;
	case 2:
		u = hat_goon_run_across_step(object);
		break;
	case -120:
	case -108:
	case -52:
	case 4:
	case 24:
	case 36:
	case 52:
	case 64:
	case 80:
	case 106:
		u = vector_enemy_think(object);
		break;
	case -118:
	case -106:
	case -50:
	case 6:
	case 26:
	case 38:
	case 54:
	case 66:
	case 82:
	case 108:
		u = vector_enemy_act(object);
		break;
	case -128:
	case -116:
	case -104:
	case -48:
	case 8:
	case 28:
	case 40:
	case 56:
	case 68:
	case 84:
	case 110:
		u = vector_enemy_react(object);
		break;
	case -126:
	case -114:
	case -102:
	case -46:
	case 10:
	case 30:
	case 42:
	case 58:
	case 70:
	case 86:
	case 112:
		u = vector_enemy_climb(object);
		break;
	case 12:
		hat_goon_run_across_pose(object);
		break;
	case 14:
		hat_goon_run_across_wait(object);
		break;
	case 16:
		hat_goon_run_across_run(object);
		break;
	case 18:
		hat_goon_run_across_running();
		break;
	case 20:
		u = umbrella_goon_rush_in_set_up(object);
		break;
	case 22:
	case 50:
	case 62:
		u = goon_rush_in_step(object);
		break;
	case 32:
		u = shovel_goon_rush_in_set_up(object);
		break;
	case 34:
		u = shovel_goon_rush_in_step(object);
		break;
	case 44:
		shovel_goon_rush_in_start(object);
		break;
	case 46:
		shovel_goon_rush_in_swing(object);
		break;
	case 48:
		u = goon_striker_rush_in_set_up(object);
		break;
	case 60:
		u = goon_rush_in_set_up(object);
		break;
	case 72:
		goon_rush_in_start(object);
		break;
	case 74:
		u = goon_rush_in_run(object, u);
		break;
	case 76:
		u = goon_from_back_set_up(object);
		break;
	case 78:
		u = goon_from_back_step(object);
		break;
	case 88:
		u = goon_from_back_place(object);
		break;
	case 90:
		u = goon_from_back_reach_floor(object, u);
		break;
	case 92:
		u = goon_from_back_wait(object, u);
		break;
	}
	u = vector_enemy_take_special_hit(object, u);
	return vector_remove_past_right_edge(object, u);
}

/* A goon that strikes its entrance pose, steps onto the floor and takes up a shovel (type 1B). */
uint16_t shovel_goon_step_out(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t state_handlers = 0;

	state_2 = (uint8_t)state;
	state_handlers = shovel_goon_step_out_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		state_handlers = shovel_goon_step_out_set_up(object);
		break;
	case 2:
		state_handlers = shovel_goon_step_out_step(object);
		break;
	case -106:
	case -72:
	case -30:
	case 4:
	case 26:
	case 38:
	case 88:
	case 108:
	case 120:
		state_handlers = vector_enemy_think(object);
		break;
	case -104:
	case -70:
	case -28:
	case 6:
	case 28:
	case 40:
	case 90:
	case 110:
	case 122:
		state_handlers = vector_enemy_act(object);
		break;
	case -128:
	case -102:
	case -68:
	case -26:
	case 8:
	case 30:
	case 42:
	case 92:
	case 112:
	case 124:
		state_handlers = vector_enemy_react(object);
		break;
	case -126:
	case -100:
	case -66:
	case -24:
	case 10:
	case 32:
	case 44:
	case 94:
	case 114:
	case 126:
		state_handlers = vector_enemy_climb(object);
		break;
	case 12:
		state_handlers = shovel_goon_step_out_show(object);
		break;
	case 14:
		shovel_goon_step_out_walk(object);
		break;
	case -80:
	case -38:
	case -4:
	case 16:
	case 80:
		goon_reach_floor_level(object);
		break;
	case 18:
		shovel_goon_step_out_pause(object);
		break;
	case 20:
		shovel_goon_step_out_arm(object);
		break;
	case 22:
		state_handlers = hat_goon_step_out_set_up(object);
		break;
	case 24:
	case 36:
		state_handlers = goon_step_out_step(object);
		break;
	case 34:
	case 84:
		state_handlers = goon_step_out_set_up(object);
		break;
	case -78:
	case -36:
	case -2:
	case 82:
	case 102:
		goon_entrance_end(object);
		break;
	case -6:
		goon_delayed_start(object);
		break;
	}
	state_handlers = vector_enemy_take_special_hit(object, state_handlers);
	return vector_remove_past_right_edge(object, state_handlers);
}

/* A striker goon (no grabs) that runs in toward its target for the frames its spawn gives (type 34),
   then fights. */
uint16_t goon_striker_rush_in(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t u = 0;

	state_2 = (uint8_t)state;
	u = shovel_goon_rush_in_swing_table_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		u = goon_striker_rush_in_set_up(object);
		break;
	case -26:
	case 2:
	case 14:
		u = goon_rush_in_step(object);
		break;
	case -100:
	case -44:
	case -24:
	case -12:
	case 4:
	case 16:
	case 32:
	case 58:
	case 92:
		u = vector_enemy_think(object);
		break;
	case -98:
	case -42:
	case -22:
	case -10:
	case 6:
	case 18:
	case 34:
	case 60:
	case 94:
		u = vector_enemy_act(object);
		break;
	case -96:
	case -40:
	case -20:
	case -8:
	case 8:
	case 20:
	case 36:
	case 62:
	case 96:
		u = vector_enemy_react(object);
		break;
	case -94:
	case -38:
	case -18:
	case -6:
	case 10:
	case 22:
	case 38:
	case 64:
	case 98:
		u = vector_enemy_climb(object);
		break;
	case 12:
		u = goon_rush_in_set_up(object);
		break;
	case 24:
		goon_rush_in_start(object);
		break;
	case 26:
		u = goon_rush_in_run(object, u);
		break;
	case 28:
		u = goon_from_back_set_up(object);
		break;
	case 30:
		u = goon_from_back_step(object);
		break;
	case 40:
		u = goon_from_back_place(object);
		break;
	case 42:
		u = goon_from_back_reach_floor(object, u);
		break;
	case 44:
		u = goon_from_back_wait(object, u);
		break;
	case -48:
		u = hat_goon_run_across_set_up(object);
		break;
	case -46:
		u = hat_goon_run_across_step(object);
		break;
	case -36:
		hat_goon_run_across_pose(object);
		break;
	case -34:
		hat_goon_run_across_wait(object);
		break;
	case -32:
		hat_goon_run_across_run(object);
		break;
	case -30:
		hat_goon_run_across_running();
		break;
	case -28:
		u = umbrella_goon_rush_in_set_up(object);
		break;
	case -16:
		u = shovel_goon_rush_in_set_up(object);
		break;
	case -14:
		u = shovel_goon_rush_in_step(object);
		break;
	case -4:
		shovel_goon_rush_in_start(object);
		break;
	case -2:
		shovel_goon_rush_in_swing(object);
		break;
	}
	u = vector_enemy_take_special_hit(object, u);
	return vector_remove_past_right_edge(object, u);
}

/* A goon with a hat (type 01): set up, then the enemies' states. */
uint16_t hat_goon(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t u = 0;

	state_2 = (uint8_t)state;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		u = hat_goon_start(object);
		break;
	case -14:
	case 4:
	case 22:
	case 40:
		u = vector_enemy_think(object);
		break;
	case -12:
	case 6:
	case 24:
	case 42:
		u = vector_enemy_act(object);
		break;
	case -10:
	case 8:
	case 26:
	case 44:
		u = vector_enemy_react(object);
		break;
	case -8:
	case 10:
	case 28:
	case 46:
		u = vector_enemy_climb(object);
		break;
	}
	u = vector_enemy_take_special_hit(object, u);
	return vector_remove_past_right_edge(object, u);
}

/* A goon with an umbrella (type 0A): set up, then the enemies' states. */
uint16_t umbrella_goon(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t u = 0;

	state_2 = (uint8_t)state;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		u = umbrella_goon_start(object);
		break;
	case -32:
	case -14:
	case 4:
	case 22:
		u = vector_enemy_think(object);
		break;
	case -30:
	case -12:
	case 6:
	case 24:
		u = vector_enemy_act(object);
		break;
	case -28:
	case -10:
	case 8:
	case 26:
		u = vector_enemy_react(object);
		break;
	case -26:
	case -8:
	case 10:
	case 28:
		u = vector_enemy_climb(object);
		break;
	}
	u = vector_enemy_take_special_hit(object, u);
	return vector_remove_past_right_edge(object, u);
}

/* A goon with a shovel (type 0D): set up, then the enemies' states. */
uint16_t shovel_goon(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t u = 0;

	state_2 = (uint8_t)state;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		u = shovel_goon_start(object);
		break;
	case -50:
	case -32:
	case -14:
	case 4:
		u = vector_enemy_think(object);
		break;
	case -48:
	case -30:
	case -12:
	case 6:
		u = vector_enemy_act(object);
		break;
	case -46:
	case -28:
	case -10:
	case 8:
		u = vector_enemy_react(object);
		break;
	case -44:
	case -26:
	case -8:
	case 10:
		u = vector_enemy_climb(object);
		break;
	}
	u = vector_enemy_take_special_hit(object, u);
	return vector_remove_past_right_edge(object, u);
}

/* A goon with a hat whose behaviour (029910) never throws the hat: backs off at mid range and walks up
   to strike from afar (type E7; stages 3 and 7). */
uint16_t hat_goon_brawler(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t u = 0;

	state_2 = (uint8_t)state;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		u = hat_goon_brawler_start(object);
		break;
	case 4:
	case 16:
	case 28:
	case 40:
	case 52:
	case 108:
		u = vector_enemy_think(object);
		break;
	case 6:
	case 18:
	case 30:
	case 42:
	case 54:
	case 110:
		u = vector_enemy_act(object);
		break;
	case 8:
	case 32:
	case 44:
	case 56:
	case 112:
		u = vector_enemy_react(object);
		break;
	case 10:
	case 22:
	case 34:
	case 46:
	case 58:
	case 114:
		u = vector_enemy_climb(object);
		break;
	case 12:
		u = vector_goon_start(object);
		break;
	case 20:
		u = enemy_react_with_walls(object);
		break;
	case 24:
		u = goon_keeps_away_start(object);
		break;
	case 36:
		u = goon_striker_start(object);
		break;
	case 48:
		u = goon_close_grabber_start(object);
		break;
	}
	u = vector_enemy_take_special_hit(object, u);
	return vector_remove_past_right_edge(object, u);
}

/* The kind-93 passer-by of stage 1 (5280 type 2A): runs its step and leaves the screen with it. */
uint16_t kid_in_sunglasses_run(uint16_t object, uint8_t state)
{
	uint32_t carry = 0;
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = kid_in_sunglasses_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		states = kid_in_sunglasses_start(object);
		break;
	case 2:
		kid_in_sunglasses_wait_for_scroll(object);
		break;
	case 4:
		kid_in_sunglasses_run_in(object);
		break;
	case 6:
		kid_in_sunglasses_turn_away(object);
		break;
	case 8:
		kid_in_sunglasses_wait_for_floor(object);
		break;
	case 10:
		kid_in_sunglasses_walk_down(object);
		break;
	case 12:
		kid_in_sunglasses_stop(object);
		break;
	case 14:
	case 20:
		kid_in_sunglasses_walk_left(object);
		break;
	case 16:
		kid_in_sunglasses_dash_left(object);
		break;
	case 18:
		kid_in_sunglasses_stand(object);
		break;
	case 22:
		kid_in_sunglasses_idle();
		break;
	}
	remove_off_screen(object, carry);
	return states;
}

/* Unused: a slot of the goons' bank that jumps to hat_goon_set_up. */
void unused_vector_hat_goon_set_up(uint16_t object)
{
	hat_goon_set_up(object);
}

/* Unused: a slot of the goons' bank that jumps to umbrella_goon_set_up. */
void unused_vector_umbrella_goon_set_up(uint16_t object)
{
	umbrella_goon_set_up(object);
}

/* Unused: a slot of the goons' bank that jumps to shovel_goon_set_up. */
void unused_vector_shovel_goon_set_up(uint16_t object)
{
	shovel_goon_set_up(object);
}

/* A goon that walks in from the left onto the floor and waits there (type 3F). */
uint16_t goon_from_side(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t u = 0;

	state_2 = (uint8_t)state;
	u = goon_striker_from_side_set_up_table_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		u = goon_from_side_set_up(object);
		break;
	case -10:
	case 2:
		u = goon_from_side_step(object);
		break;
	case -112:
	case -90:
	case -78:
	case -28:
	case -8:
	case 4:
	case 26:
	case 52:
	case 100:
	case 124:
		u = vector_enemy_think(object);
		break;
	case -110:
	case -88:
	case -76:
	case -26:
	case -6:
	case 6:
	case 28:
	case 54:
	case 102:
	case 126:
		u = vector_enemy_act(object);
		break;
	case -108:
	case -86:
	case -74:
	case -24:
	case -4:
	case 8:
	case 30:
	case 56:
	case 104:
		u = vector_enemy_react(object);
		break;
	case -106:
	case -84:
	case -72:
	case -22:
	case -2:
	case 10:
	case 32:
	case 58:
	case 106:
		u = vector_enemy_climb(object);
		break;
	case -120:
	case -100:
	case -36:
		goon_reach_floor_level(object);
		break;
	case -118:
	case -34:
	case -14:
		goon_entrance_end(object);
		break;
	case -82:
	case -32:
		u = goon_step_out_set_up(object);
		break;
	case -44:
		goon_step_out_check(object);
		break;
	case -42:
		goon_step_out_pose(object);
		break;
	case -40:
		goon_step_out_pose_end(object);
		break;
	case -38:
	case -18:
		goon_walk_up_start(object);
		break;
	case -30:
		u = goon_walk_up_step(object);
		break;
	case -20:
		goon_walk_up_show(object);
		break;
	case -16:
		goon_walk_up_reach_floor(object);
		break;
	case -12:
		u = goon_striker_from_side_set_up(object);
		break;
	}
	u = vector_enemy_take_special_hit(object, u);
	return vector_remove_past_right_edge(object, u);
}

/* A goon with a shovel that charges in swinging it for the frames its spawn gives (type 29), then
   fights. */
uint16_t shovel_goon_rush_in(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t u = 0;

	state_2 = (uint8_t)state;
	u = umbrella_goon_rush_in_set_up_table_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		u = shovel_goon_rush_in_set_up(object);
		break;
	case 2:
		u = shovel_goon_rush_in_step(object);
		break;
	case -84:
	case -28:
	case -8:
	case 4:
	case 20:
	case 32:
	case 48:
	case 74:
	case 108:
		u = vector_enemy_think(object);
		break;
	case -82:
	case -26:
	case -6:
	case 6:
	case 22:
	case 34:
	case 50:
	case 76:
	case 110:
		u = vector_enemy_act(object);
		break;
	case -80:
	case -24:
	case -4:
	case 8:
	case 24:
	case 36:
	case 52:
	case 78:
	case 112:
		u = vector_enemy_react(object);
		break;
	case -78:
	case -22:
	case -2:
	case 10:
	case 26:
	case 38:
	case 54:
	case 80:
	case 114:
		u = vector_enemy_climb(object);
		break;
	case 12:
		shovel_goon_rush_in_start(object);
		break;
	case 14:
		shovel_goon_rush_in_swing(object);
		break;
	case 16:
		u = goon_striker_rush_in_set_up(object);
		break;
	case -10:
	case 18:
	case 30:
		u = goon_rush_in_step(object);
		break;
	case 28:
		u = goon_rush_in_set_up(object);
		break;
	case 40:
		goon_rush_in_start(object);
		break;
	case 42:
		u = goon_rush_in_run(object, u);
		break;
	case 44:
		u = goon_from_back_set_up(object);
		break;
	case 46:
		u = goon_from_back_step(object);
		break;
	case 56:
		u = goon_from_back_place(object);
		break;
	case 58:
		u = goon_from_back_reach_floor(object, u);
		break;
	case 60:
		u = goon_from_back_wait(object, u);
		break;
	case -32:
		u = hat_goon_run_across_set_up(object);
		break;
	case -30:
		u = hat_goon_run_across_step(object);
		break;
	case -20:
		hat_goon_run_across_pose(object);
		break;
	case -18:
		hat_goon_run_across_wait(object);
		break;
	case -16:
		hat_goon_run_across_run(object);
		break;
	case -14:
		hat_goon_run_across_running();
		break;
	case -12:
		u = umbrella_goon_rush_in_set_up(object);
		break;
	}
	u = vector_enemy_take_special_hit(object, u);
	return vector_remove_past_right_edge(object, u);
}

/* A goon with an umbrella that runs in toward its target for the frames its spawn gives (type 2A), then
   fights. */
uint16_t umbrella_goon_rush_in(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t u = 0;

	state_2 = (uint8_t)state;
	u = hat_goon_run_across_running_table_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		u = umbrella_goon_rush_in_set_up(object);
		break;
	case 2:
	case 30:
	case 42:
		u = goon_rush_in_step(object);
		break;
	case -128:
	case -72:
	case -16:
	case 4:
	case 16:
	case 32:
	case 44:
	case 60:
	case 86:
	case 120:
		u = vector_enemy_think(object);
		break;
	case -126:
	case -70:
	case -14:
	case 6:
	case 18:
	case 34:
	case 46:
	case 62:
	case 88:
	case 122:
		u = vector_enemy_act(object);
		break;
	case -124:
	case -68:
	case -12:
	case 8:
	case 20:
	case 36:
	case 48:
	case 64:
	case 90:
	case 124:
		u = vector_enemy_react(object);
		break;
	case -122:
	case -66:
	case -10:
	case 10:
	case 22:
	case 38:
	case 50:
	case 66:
	case 92:
	case 126:
		u = vector_enemy_climb(object);
		break;
	case 12:
		u = shovel_goon_rush_in_set_up(object);
		break;
	case 14:
		u = shovel_goon_rush_in_step(object);
		break;
	case 24:
		shovel_goon_rush_in_start(object);
		break;
	case 26:
		shovel_goon_rush_in_swing(object);
		break;
	case 28:
		u = goon_striker_rush_in_set_up(object);
		break;
	case 40:
		u = goon_rush_in_set_up(object);
		break;
	case 52:
		goon_rush_in_start(object);
		break;
	case 54:
		u = goon_rush_in_run(object, u);
		break;
	case 56:
		u = goon_from_back_set_up(object);
		break;
	case 58:
		u = goon_from_back_step(object);
		break;
	case 68:
		u = goon_from_back_place(object);
		break;
	case 70:
		u = goon_from_back_reach_floor(object, u);
		break;
	case 72:
		u = goon_from_back_wait(object, u);
		break;
	case -20:
		u = hat_goon_run_across_set_up(object);
		break;
	case -18:
		u = hat_goon_run_across_step(object);
		break;
	case -8:
		hat_goon_run_across_pose(object);
		break;
	case -6:
		hat_goon_run_across_wait(object);
		break;
	case -4:
		hat_goon_run_across_run(object);
		break;
	case -2:
		hat_goon_run_across_running();
		break;
	}
	u = vector_enemy_take_special_hit(object, u);
	return vector_remove_past_right_edge(object, u);
}

/* A striker goon (no grabs) that walks in from the left onto the floor (type F4; no scenario puts it
   in). */
uint16_t goon_striker_from_side(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t u = 0;

	state_2 = (uint8_t)state;
	u = goon_walk_up_reach_floor_table_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		u = goon_striker_from_side_set_up(object);
		break;
	case 2:
	case 14:
		u = goon_from_side_step(object);
		break;
	case -100:
	case -78:
	case -66:
	case -16:
	case 4:
	case 16:
	case 38:
	case 64:
	case 112:
		u = vector_enemy_think(object);
		break;
	case -98:
	case -76:
	case -64:
	case -14:
	case 6:
	case 18:
	case 40:
	case 66:
	case 114:
		u = vector_enemy_act(object);
		break;
	case -96:
	case -74:
	case -62:
	case -12:
	case 8:
	case 20:
	case 42:
	case 68:
	case 116:
		u = vector_enemy_react(object);
		break;
	case -128:
	case -94:
	case -72:
	case -60:
	case -10:
	case 10:
	case 22:
	case 44:
	case 70:
	case 118:
		u = vector_enemy_climb(object);
		break;
	case 12:
		u = goon_from_side_set_up(object);
		break;
	case -108:
	case -88:
	case -24:
		goon_reach_floor_level(object);
		break;
	case -106:
	case -22:
	case -2:
		goon_entrance_end(object);
		break;
	case -70:
	case -20:
		u = goon_step_out_set_up(object);
		break;
	case -32:
		goon_step_out_check(object);
		break;
	case -30:
		goon_step_out_pose(object);
		break;
	case -28:
		goon_step_out_pose_end(object);
		break;
	case -26:
	case -6:
		goon_walk_up_start(object);
		break;
	case -18:
		u = goon_walk_up_step(object);
		break;
	case -8:
		goon_walk_up_show(object);
		break;
	case -4:
		goon_walk_up_reach_floor(object);
		break;
	}
	u = vector_enemy_take_special_hit(object, u);
	return vector_remove_past_right_edge(object, u);
}

/* Sets up a goon in the hat goon's set (kind 84) with behaviour 029910. */
uint16_t hat_goon_brawler_set_up(uint16_t object)
{
	uint16_t behaviour = 0;
	uint8_t attributes = 0;

	goon_base_set_up(object);
	OBJECT(object)->kind = 0x84u;
	behaviour = 0x7910u;
	OBJECT(object)->behaviour = 0x7910u;
	attributes = OBJECT(object)->attributes;
	OBJECT(object)->attributes = (attributes & ~0xFu) | 0x86u;
	return behaviour;
}

/* Its state 0: set up, weakened when its spawn says so, straight to choosing (state 2). */
uint16_t hat_goon_brawler_start(uint16_t object)
{
	uint16_t u = 0;

	u = hat_goon_brawler_set_up(object);
	goon_weaken_if_marked(object);
	OBJECT(object)->parameter = 0u;
	OBJECT(object)->state = 2u;
	return u;
}

/* Sets up a goon (kind 80, setup 79B0): its retarget time, facing, counted among the stage's enemies
   (field 42), its nearest player and the distances to it. */
void goon_base_set_up(uint16_t object)
{
	uint16_t nearest_player = 0, setup = 0;
	uint8_t attributes = 0;

	setup = goon_base_object_setup_ADDRESS;
	vector_object_setup(object, setup);
	OBJECT(object)->retarget_time = 0x10u;
	attributes = OBJECT(object)->attributes;
	OBJECT(object)->attributes = attributes | 0x40u;
	OBJECT(object)->enemy_class = 1;
	nearest_player = vector_choose_nearest_player(object);
	vector_measure_target(object, nearest_player);
}

/* Sets up a goon with behaviour 0298B8, standing (animation 86). */
uint16_t goon_keeps_away_set_up(uint16_t object)
{
	uint16_t behaviour = 0;

	goon_base_set_up(object);
	behaviour = 0x78B8u;
	OBJECT(object)->behaviour = 0x78B8u;
	OBJECT(object)->animation = 0x86u;
	return behaviour;
}

/* Its state 0: set up, weakened when its spawn says so, straight to choosing. */
uint16_t goon_keeps_away_start(uint16_t object)
{
	uint16_t u = 0;

	u = goon_keeps_away_set_up(object);
	goon_weaken_if_marked(object);
	OBJECT(object)->parameter = 0u;
	OBJECT(object)->state = 2u;
	return u;
}

/* Sets up a goon with behaviour 029860 (no grabs). */
uint16_t goon_striker_set_up(uint16_t object)
{
	uint16_t behaviour = 0;
	uint8_t attributes = 0;

	goon_base_set_up(object);
	behaviour = 0x7860u;
	OBJECT(object)->behaviour = 0x7860u;
	attributes = OBJECT(object)->attributes;
	OBJECT(object)->attributes = (attributes & ~0xFu) | 0x86u;
	return behaviour;
}

/* Its state 0: set up, weakened when its spawn says so, straight to choosing. */
uint16_t goon_striker_start(uint16_t object)
{
	uint16_t u = 0;

	u = goon_striker_set_up(object);
	goon_weaken_if_marked(object);
	OBJECT(object)->parameter = 0u;
	OBJECT(object)->state = 2u;
	return u;
}

/* A goon whose spawn gave it a field 30 has 1 health. */
void goon_weaken_if_marked(uint16_t object)
{
	uint8_t parameter = 0;

	parameter = OBJECT(object)->parameter;
	if (parameter != 0u)
		OBJECT(object)->vitality = 1u;
}

/* Sets up a goon with behaviour 029808. */
uint16_t goon_close_grabber_set_up(uint16_t object)
{
	uint16_t behaviour = 0;

	goon_base_set_up(object);
	behaviour = 0x7808u;
	OBJECT(object)->behaviour = 0x7808u;
	return behaviour;
}

/* Its state 0: set up, weakened when its spawn says so, straight to choosing. */
uint16_t goon_close_grabber_start(uint16_t object)
{
	uint16_t u = 0;

	u = goon_close_grabber_set_up(object);
	goon_weaken_if_marked(object);
	OBJECT(object)->parameter = 0u;
	OBJECT(object)->state = 2u;
	return u;
}

/* Its state 0: shown with the goon's set's animation 36, at its goon's place 3C higher, moving with it. */
uint16_t goon_balloon_set_up(uint16_t object)
{
	uint16_t object_2 = 0, setup = 0;
	uint8_t attributes = 0, attributes_2 = 0, state = 0;
	uint16_t parent = 0, x_speed = 0, z_speed = 0, goon_x = 0, goon_y = 0, z = 0, balloon_z = 0;

	setup = goon_balloon_setup_ADDRESS;
	vector_object_setup(object, setup);
	OBJECT(object)->flags = 0x80u;
	parent = OBJECT(object)->parent;
	object_2 = parent;
	attributes = OBJECT(object_2)->attributes;
	priority_bits = attributes & 0x30u;
	attributes_2 = OBJECT(object)->attributes;
	OBJECT(object)->attributes = (attributes_2 & 0xCFu) | priority_bits;
	x_speed = OBJECT(object_2)->x_speed;
	OBJECT(object)->x_speed = x_speed;
	z_speed = OBJECT(object_2)->z_speed;
	OBJECT(object)->z_speed = z_speed;
	goon_x = OBJECT(object_2)->x;
	OBJECT(object)->x = goon_x;
	goon_y = OBJECT(object_2)->y;
	OBJECT(object)->y = goon_y;
	z = OBJECT(object_2)->z;
	balloon_z = z + 0x3Cu;
	OBJECT(object)->z = balloon_z;
	state = OBJECT(object)->state;
	OBJECT(object)->state = state + 1u;
	return object_2;
}

/* Carried (state 1): lets go when its goon is hurt (state 4); the goon also lets go of it on its own. */
uint16_t goon_balloon_carried(uint16_t object)
{
	uint16_t object_2 = 0;
	uint8_t state = 0, state_2 = 0;
	uint16_t parent = 0;

	parent = OBJECT(object)->parent;
	object_2 = parent;
	if (OBJECT(object_2)->flags != 0u)
	{
		state = OBJECT(object_2)->state;
		if (state == 4u)
		{
			state_2 = OBJECT(object)->state;
			OBJECT(object)->state = state_2 + 1u;
		}
		return object_2;
	}
	state_2 = OBJECT(object)->state;
	OBJECT(object)->state = state_2 + 1u;
	return object_2;
}

/* Let go (state 2): starts rising. */
void goon_balloon_let_go(uint16_t object)
{
	uint8_t state = 0;

	OBJECT(object)->z_speed = 0x100;
	state = OBJECT(object)->state;
	OBJECT(object)->state = state + 1u;
}

/* Rising (state 3), faster and faster, until gone at F0 high. */
void goon_balloon_rise(uint16_t object)
{
	uint16_t z_speed = 0, z = 0;

	z_speed = OBJECT(object)->z_speed;
	OBJECT(object)->z_speed = z_speed + 4u;
	z = OBJECT(object)->z;
	if (z >= 0xF0u)
		OBJECT(object)->flags = 0u;
}

/* Its state 0: a goon with its balloon (straight to choosing when there is no room for one), animation
   B0, at the x and x speed goon_descent_starts gives, coming down for 68 frames. */
uint16_t goon_descent_set_up(uint16_t object)
{
	uint32_t slot_found = 0;
	uint16_t balloon = 0, descent_start = 0, ignored16 = 0, ignored16_3 = 0;
	uint8_t parameter = 0, state = 0;
	uint16_t start_x = 0, x_speed = 0;

	vector_goon_setup(object);
	leftover_y = goon_descent_child_ADDRESS;
	vector_spawn_child(object, &ignored16, &balloon, &ignored16_3, &slot_found);
	if (slot_found == 0u)
	{
		OBJECT(object)->timer = 0u;
		OBJECT(object)->parameter = 0u;
		OBJECT(object)->state = 2u;
		return balloon;
	}
	OBJECT(object)->goon_descent.balloon = balloon;
	OBJECT(object)->animation = 0xB0u;
	OBJECT(object)->timer = 0x68u;
	parameter = OBJECT(object)->parameter;
	descent_start = goon_descent_starts_ADDRESS + (int8_t)(((uint32_t)parameter << 1) << 1);
	start_x = DESCENT_START(descent_start)->x;
	OBJECT(object)->x = start_x;
	x_speed = DESCENT_START(descent_start)->x_speed;
	OBJECT(object)->x_speed = x_speed;
	OBJECT(object)->parameter = 0u;
	OBJECT(object)->flags = 0xC8u;
	OBJECT(object)->z_speed = -0x200;
	OBJECT(object)->floor_z = 0u;
	state = OBJECT(object)->state;
	OBJECT(object)->state = state + 1u;
	return descent_start;
}

/* Its entrance (state 1): runs its step (field 29) and faces the way it moves. */
uint16_t goon_descent_step(uint16_t object)
{
	uint16_t step_handlers = 0;
	uint8_t action_step = 0;

	step_handlers = goon_descent_steps_ADDRESS;
	action_step = OBJECT(object)->action_step;
	switch ((int8_t)(uint8_t)((uint32_t)action_step << 1))
	{
	case 0:
		step_handlers = goon_descent_float(object, step_handlers);
		break;
	case 2:
		step_handlers = goon_descent_land(object, step_handlers);
		break;
	case -112:
	case -100:
	case -88:
	case -76:
	case -64:
	case -8:
	case 48:
	case 68:
	case 80:
	case 96:
	case 108:
	case 124:
		step_handlers = vector_enemy_think(object);
		break;
	case -110:
	case -98:
	case -86:
	case -74:
	case -62:
	case -6:
	case 50:
	case 70:
	case 82:
	case 98:
	case 110:
	case 126:
		step_handlers = vector_enemy_act(object);
		break;
	case -108:
	case -84:
	case -72:
	case -60:
	case -4:
	case 52:
	case 72:
	case 84:
	case 100:
	case 112:
		step_handlers = vector_enemy_react(object);
		break;
	case -106:
	case -94:
	case -82:
	case -70:
	case -58:
	case -2:
	case 54:
	case 74:
	case 86:
	case 102:
	case 114:
		step_handlers = vector_enemy_climb(object);
		break;
	case -12:
		step_handlers = goon_descent_set_up(object);
		break;
	case -10:
		step_handlers = goon_descent_step(object);
		break;
	}
	vector_face_direction(object);
	return step_handlers;
}

/* Comes down with the floor's height under it kept; after its time lets go of the balloon (animation
   A8). */
uint16_t goon_descent_float(uint16_t object, uint16_t object_2)
{
	uint32_t negative = 0;
	uint8_t floor_value = 0;
	uint16_t floor_cell = 0;
	uint8_t timer = 0, action_step = 0;
	uint16_t balloon = 0;

	floor_cell = 0u;
	vector_floor_at_offset(object, &floor_cell, &negative);
	floor_value = (uint8_t)(floor_cell >> 8);
	OBJECT(object)->floor_z = (OBJECT(object)->floor_z & 0xFF00u) | ((((floor_value & 0xFu) << 1) << 1) << 1 & 0xFFu);
	timer = OBJECT(object)->timer;
	OBJECT(object)->timer = timer - 1u;
	if (timer == 1u)
	{
		balloon = OBJECT(object)->goon_descent.balloon;
		object_2 = balloon;
		OBJECT(object_2)->state = 2u;
		OBJECT(object)->animation = 0xA8u;
		action_step = OBJECT(object)->action_step;
		OBJECT(object)->action_step = action_step + 1u;
	}
	vector_check_landing(object);
	return object_2;
}

/* Falls with gravity; landing, takes its nearest player and goes to choosing. */
uint16_t goon_descent_land(uint16_t object, uint16_t u)
{
	uint32_t landed = 0;
	uint16_t direction = 0, nearest_player = 0;
	uint8_t target_direction = 0;

	landed = vector_apply_gravity(object);
	if (landed == 0u)
		return u;
	nearest_player = vector_choose_nearest_player(object);
	vector_measure_target(object, nearest_player);
	target_direction = OBJECT(object)->target_direction;
	direction = (uint32_t)target_direction << 8;
	nearest_player = vector_set_walk_speed_by_direction(object, nearest_player, direction);
	vector_face_direction(object);
	OBJECT(object)->state = 2u;
	OBJECT(object)->timer = 0u;
	return nearest_player;
}

/* Its state 0: a goon with a hat with hit box 79BE. */
uint16_t hat_goon_run_across_set_up(uint16_t object)
{
	uint16_t behaviour_address = 0;
	uint8_t state = 0;

	behaviour_address = hat_goon_set_up(object);
	OBJECT(object)->parameter = 0u;
	state = OBJECT(object)->state;
	OBJECT(object)->state = state + 1u;
	leftover_y = hat_goon_entrance_box_ADDRESS;
	vector_set_hit_box(object);
	return behaviour_address;
}

/* Its entrance (state 1): runs its step and takes the floor's priority and height under it. */
uint16_t hat_goon_run_across_step(uint16_t object)
{
	uint16_t step_handlers = 0;
	uint8_t action_step = 0;

	step_handlers = hat_goon_run_across_steps_ADDRESS;
	action_step = OBJECT(object)->action_step;
	switch ((int8_t)(uint8_t)((uint32_t)action_step << 1))
	{
	case 0:
		hat_goon_run_across_pose(object);
		break;
	case 2:
		hat_goon_run_across_wait(object);
		break;
	case 4:
		hat_goon_run_across_run(object);
		break;
	case 6:
		hat_goon_run_across_running();
		break;
	case 8:
		step_handlers = umbrella_goon_rush_in_set_up(object);
		break;
	case 10:
	case 38:
	case 50:
		step_handlers = goon_rush_in_step(object);
		break;
	case -120:
	case -64:
	case -8:
	case 12:
	case 24:
	case 40:
	case 52:
	case 68:
	case 94:
		step_handlers = vector_enemy_think(object);
		break;
	case -118:
	case -62:
	case -6:
	case 14:
	case 26:
	case 42:
	case 54:
	case 70:
	case 96:
		step_handlers = vector_enemy_act(object);
		break;
	case -128:
	case -116:
	case -60:
	case -4:
	case 16:
	case 28:
	case 44:
	case 56:
	case 72:
	case 98:
		step_handlers = vector_enemy_react(object);
		break;
	case -126:
	case -114:
	case -58:
	case -2:
	case 18:
	case 30:
	case 46:
	case 58:
	case 74:
	case 100:
		step_handlers = vector_enemy_climb(object);
		break;
	case 20:
		step_handlers = shovel_goon_rush_in_set_up(object);
		break;
	case 22:
		step_handlers = shovel_goon_rush_in_step(object);
		break;
	case 32:
		shovel_goon_rush_in_start(object);
		break;
	case 34:
		shovel_goon_rush_in_swing(object);
		break;
	case 36:
		step_handlers = goon_striker_rush_in_set_up(object);
		break;
	case 48:
		step_handlers = goon_rush_in_set_up(object);
		break;
	case 60:
		goon_rush_in_start(object);
		break;
	case 62:
		step_handlers = goon_rush_in_run(object, step_handlers);
		break;
	case 64:
		step_handlers = goon_from_back_set_up(object);
		break;
	case 66:
		step_handlers = goon_from_back_step(object);
		break;
	case 76:
		step_handlers = goon_from_back_place(object);
		break;
	case 78:
		step_handlers = goon_from_back_reach_floor(object, step_handlers);
		break;
	case 80:
		step_handlers = goon_from_back_wait(object, step_handlers);
		break;
	case -12:
		step_handlers = hat_goon_run_across_set_up(object);
		break;
	case -10:
		step_handlers = hat_goon_run_across_step(object);
		break;
	}
	goon_follow_floor(object);
	return step_handlers;
}

/* Step 0: animation A2. */
void hat_goon_run_across_pose(uint16_t object)
{
	uint8_t action_step = 0;

	OBJECT(object)->animation = 0xA2u;
	action_step = OBJECT(object)->action_step;
	OBJECT(object)->action_step = action_step + 1u;
}

/* Step 1: keeps its animation going until it is left of x 0100. */
void hat_goon_run_across_wait(uint16_t object)
{
	uint8_t animation = 0, action_step = 0;
	uint16_t goon_x = 0;

	animation = OBJECT(object)->animation;
	OBJECT(object)->animation = animation | 0x80u;
	goon_x = OBJECT(object)->x;
	if (goon_x < 0x100u)
	{
		action_step = OBJECT(object)->action_step;
		OBJECT(object)->action_step = action_step + 1u;
	}
}

/* Step 2: at the animation's end runs right (animation 90). */
void hat_goon_run_across_run(uint16_t object)
{
	uint8_t animation_flags = 0, action_step = 0;

	animation_flags = OBJECT(object)->animation_flags;
	if ((animation_flags & 1u) == 0u)
	{
		hat_goon_run_across_running();
		return;
	}
	OBJECT(object)->x_speed = 0x200;
	OBJECT(object)->animation = 0x90u;
	action_step = OBJECT(object)->action_step;
	OBJECT(object)->action_step = action_step + 1u;
	face_movement(object);
}

/* Step 3: keeps running until it leaves the screen. */
void hat_goon_run_across_running(void)
{
}

/* Its state 0: a goon with an umbrella that will run the frames its spawn gives. */
uint16_t umbrella_goon_rush_in_set_up(uint16_t object)
{
	uint16_t behaviour_address = 0;
	uint8_t parameter = 0, state = 0;

	behaviour_address = umbrella_goon_set_up(object);
	parameter = OBJECT(object)->parameter;
	OBJECT(object)->timer = parameter;
	OBJECT(object)->parameter = 0u;
	state = OBJECT(object)->state;
	OBJECT(object)->state = state + 1u;
	return behaviour_address;
}

/* Its state 0: a goon with a shovel (animation A4) that will charge the frames its spawn gives. */
uint16_t shovel_goon_rush_in_set_up(uint16_t object)
{
	uint16_t behaviour_address = 0;
	uint8_t parameter = 0, state = 0;

	behaviour_address = shovel_goon_set_up(object);
	OBJECT(object)->animation = 0xA4u;
	parameter = OBJECT(object)->parameter;
	OBJECT(object)->timer = parameter;
	OBJECT(object)->parameter = 0u;
	state = OBJECT(object)->state;
	OBJECT(object)->state = state + 1u;
	return behaviour_address;
}

/* Its entrance (state 1): runs its step and takes the floor's priority and height under it. */
uint16_t shovel_goon_rush_in_step(uint16_t object)
{
	uint16_t step_handlers = 0;
	uint8_t action_step = 0;

	step_handlers = shovel_goon_rush_in_steps_ADDRESS;
	action_step = OBJECT(object)->action_step;
	switch ((int8_t)(uint8_t)((uint32_t)action_step << 1))
	{
	case 0:
		shovel_goon_rush_in_start(object);
		break;
	case 2:
		shovel_goon_rush_in_swing(object);
		break;
	case 4:
		step_handlers = goon_striker_rush_in_set_up(object);
		break;
	case -22:
	case 6:
	case 18:
		step_handlers = goon_rush_in_step(object);
		break;
	case -96:
	case -40:
	case -20:
	case -8:
	case 8:
	case 20:
	case 36:
	case 62:
	case 96:
		step_handlers = vector_enemy_think(object);
		break;
	case -94:
	case -38:
	case -18:
	case -6:
	case 10:
	case 22:
	case 38:
	case 64:
	case 98:
		step_handlers = vector_enemy_act(object);
		break;
	case -92:
	case -36:
	case -16:
	case -4:
	case 12:
	case 24:
	case 40:
	case 66:
	case 100:
		step_handlers = vector_enemy_react(object);
		break;
	case -90:
	case -34:
	case -14:
	case -2:
	case 14:
	case 26:
	case 42:
	case 68:
	case 102:
		step_handlers = vector_enemy_climb(object);
		break;
	case 16:
		step_handlers = goon_rush_in_set_up(object);
		break;
	case 28:
		goon_rush_in_start(object);
		break;
	case 30:
		step_handlers = goon_rush_in_run(object, step_handlers);
		break;
	case 32:
		step_handlers = goon_from_back_set_up(object);
		break;
	case 34:
		step_handlers = goon_from_back_step(object);
		break;
	case 44:
		step_handlers = goon_from_back_place(object);
		break;
	case 46:
		step_handlers = goon_from_back_reach_floor(object, step_handlers);
		break;
	case 48:
		step_handlers = goon_from_back_wait(object, step_handlers);
		break;
	case -44:
		step_handlers = hat_goon_run_across_set_up(object);
		break;
	case -42:
		step_handlers = hat_goon_run_across_step(object);
		break;
	case -32:
		hat_goon_run_across_pose(object);
		break;
	case -30:
		hat_goon_run_across_wait(object);
		break;
	case -28:
		hat_goon_run_across_run(object);
		break;
	case -26:
		hat_goon_run_across_running();
		break;
	case -24:
		step_handlers = umbrella_goon_rush_in_set_up(object);
		break;
	case -12:
		step_handlers = shovel_goon_rush_in_set_up(object);
		break;
	case -10:
		step_handlers = shovel_goon_rush_in_step(object);
		break;
	}
	goon_follow_floor(object);
	return step_handlers;
}

/* Step 0: runs toward its target. */
void shovel_goon_rush_in_start(uint16_t object)
{
	uint8_t target_direction = 0, action_step = 0;
	uint16_t x_speed = 0;

	OBJECT(object)->x_speed = 0x200;
	target_direction = OBJECT(object)->target_direction;
	if ((int8_t)(target_direction - 0x40u) >= 0)
	{
		x_speed = OBJECT(object)->x_speed;
		OBJECT(object)->x_speed = 0u - x_speed;
	}
	action_step = OBJECT(object)->action_step;
	OBJECT(object)->action_step = action_step + 1u;
	vector_face_direction(object);
}

/* Step 1: runs with its shovel's hit box (79C6) on one frame in four; after its time takes its body's
   hit box and goes to choosing. */
void shovel_goon_rush_in_swing(uint16_t object)
{
	uint8_t timer = 0, timer_2 = 0;

	timer = OBJECT(object)->timer;
	OBJECT(object)->timer = timer - 1u;
	if (timer != 1u)
	{
		timer_2 = OBJECT(object)->timer;
		if ((timer_2 & 3u) != 0u)
		{
			leftover_y = goon_entrance_body_box_ADDRESS;
			vector_set_hit_box(object);
			return;
		}
		leftover_y = shovel_goon_rush_in_swing_box_ADDRESS;
		vector_set_hit_box(object);
		return;
	}
	leftover_y = goon_entrance_body_box_ADDRESS;
	vector_set_hit_box(object);
	OBJECT(object)->state = 2u;
	OBJECT(object)->timer = 0u;
}

/* Its state 0: a striker goon that will run the frames its spawn gives. */
uint16_t goon_striker_rush_in_set_up(uint16_t object)
{
	uint16_t u = 0;
	uint8_t parameter = 0, state = 0;

	u = goon_striker_set_up(object);
	parameter = OBJECT(object)->parameter;
	OBJECT(object)->timer = parameter;
	OBJECT(object)->parameter = 0u;
	state = OBJECT(object)->state;
	OBJECT(object)->state = state + 1u;
	return u;
}

/* Its state 0: a goon that will run the frames its spawn gives. */
uint16_t goon_rush_in_set_up(uint16_t object)
{
	uint16_t behaviour_address = 0;
	uint8_t parameter = 0, state = 0;

	behaviour_address = vector_goon_setup(object);
	parameter = OBJECT(object)->parameter;
	OBJECT(object)->timer = parameter;
	OBJECT(object)->parameter = 0u;
	state = OBJECT(object)->state;
	OBJECT(object)->state = state + 1u;
	return behaviour_address;
}

/* The rush in (state 1): runs its step and takes the floor's priority and height under it. */
uint16_t goon_rush_in_step(uint16_t object)
{
	uint16_t step_handlers = 0;
	uint8_t action_step = 0;

	step_handlers = goon_rush_in_steps_ADDRESS;
	action_step = OBJECT(object)->action_step;
	switch ((int8_t)(uint8_t)((uint32_t)action_step << 1))
	{
	case 0:
		goon_rush_in_start(object);
		break;
	case 2:
		step_handlers = goon_rush_in_run(object, step_handlers);
		break;
	case 4:
		step_handlers = goon_from_back_set_up(object);
		break;
	case 6:
		step_handlers = goon_from_back_step(object);
		break;
	case -124:
	case -68:
	case -48:
	case -36:
	case -20:
	case -8:
	case 8:
	case 34:
	case 68:
	case 110:
		step_handlers = vector_enemy_think(object);
		break;
	case -122:
	case -66:
	case -46:
	case -34:
	case -18:
	case -6:
	case 10:
	case 36:
	case 70:
	case 112:
		step_handlers = vector_enemy_act(object);
		break;
	case -120:
	case -64:
	case -44:
	case -32:
	case -16:
	case -4:
	case 12:
	case 38:
	case 72:
	case 114:
		step_handlers = vector_enemy_react(object);
		break;
	case -118:
	case -62:
	case -42:
	case -30:
	case -14:
	case -2:
	case 14:
	case 40:
	case 74:
	case 116:
		step_handlers = vector_enemy_climb(object);
		break;
	case 16:
		step_handlers = goon_from_back_place(object);
		break;
	case 18:
		step_handlers = goon_from_back_reach_floor(object, step_handlers);
		break;
	case 20:
		step_handlers = goon_from_back_wait(object, step_handlers);
		break;
	case -72:
		step_handlers = hat_goon_run_across_set_up(object);
		break;
	case -70:
		step_handlers = hat_goon_run_across_step(object);
		break;
	case -60:
		hat_goon_run_across_pose(object);
		break;
	case -58:
		hat_goon_run_across_wait(object);
		break;
	case -56:
		hat_goon_run_across_run(object);
		break;
	case -54:
		hat_goon_run_across_running();
		break;
	case -52:
		step_handlers = umbrella_goon_rush_in_set_up(object);
		break;
	case -50:
	case -22:
	case -10:
		step_handlers = goon_rush_in_step(object);
		break;
	case -40:
		step_handlers = shovel_goon_rush_in_set_up(object);
		break;
	case -38:
		step_handlers = shovel_goon_rush_in_step(object);
		break;
	case -28:
		shovel_goon_rush_in_start(object);
		break;
	case -26:
		shovel_goon_rush_in_swing(object);
		break;
	case -24:
		step_handlers = goon_striker_rush_in_set_up(object);
		break;
	case -12:
		step_handlers = goon_rush_in_set_up(object);
		break;
	}
	goon_follow_floor(object);
	return step_handlers;
}

/* Step 0: runs (animation 90) toward its target. */
void goon_rush_in_start(uint16_t object)
{
	uint8_t target_direction = 0, action_step = 0;
	uint16_t x_speed = 0;

	OBJECT(object)->animation = 0x90u;
	OBJECT(object)->x_speed = 0x200;
	target_direction = OBJECT(object)->target_direction;
	if ((int8_t)(target_direction - 0x40u) >= 0)
	{
		x_speed = OBJECT(object)->x_speed;
		OBJECT(object)->x_speed = 0u - x_speed;
	}
	action_step = OBJECT(object)->action_step;
	OBJECT(object)->action_step = action_step + 1u;
	vector_face_direction(object);
}

/* Step 1: after its time takes its nearest player and goes to choosing. */
uint16_t goon_rush_in_run(uint16_t object, uint16_t u)
{
	uint16_t direction = 0, nearest_player = 0;
	uint8_t timer = 0, target_direction = 0;

	timer = OBJECT(object)->timer;
	OBJECT(object)->timer = timer - 1u;
	if (timer != 1u)
		return u;
	nearest_player = vector_choose_nearest_player(object);
	vector_measure_target(object, nearest_player);
	target_direction = OBJECT(object)->target_direction;
	direction = (uint32_t)target_direction << 8;
	nearest_player = vector_set_walk_speed_by_direction(object, nearest_player, direction);
	vector_face_direction(object);
	OBJECT(object)->state = 2u;
	OBJECT(object)->timer = 0u;
	return nearest_player;
}

/* Its state 0: a goon (animation 83), shown but not to be hit, behind the layers' front (priority 10),
   facing its nearest player. */
uint16_t goon_from_back_set_up(uint16_t object)
{
	uint16_t nearest_player = 0;
	uint8_t state = 0, attributes = 0;

	vector_goon_setup(object);
	state = OBJECT(object)->state;
	OBJECT(object)->state = state + 1u;
	OBJECT(object)->animation = 0x83u;
	OBJECT(object)->flags = 0x80u;
	attributes = OBJECT(object)->attributes;
	OBJECT(object)->attributes = (attributes & 0xCFu) | 0x10u;
	nearest_player = vector_choose_nearest_player(object);
	vector_measure_target(object, nearest_player);
	vector_face_direction(object);
	return nearest_player;
}

/* Its entrance (state 1): runs its step. */
uint16_t goon_from_back_step(uint16_t object)
{
	uint16_t step_handlers = 0;
	uint8_t action_step = 0;

	for (;;)
	{
		step_handlers = goon_from_back_steps_ADDRESS;
		action_step = OBJECT(object)->action_step;
		switch ((int8_t)(uint8_t)((uint32_t)action_step << 1))
		{
		case 0:
			return goon_from_back_place(object);
		case 2:
			return goon_from_back_reach_floor(object, step_handlers);
		case 4:
			break;
		case -84:
		case -64:
		case -52:
		case -36:
		case -24:
		case -8:
		case 18:
		case 52:
		case 94:
			return vector_enemy_think(object);
		case -82:
		case -62:
		case -50:
		case -34:
		case -22:
		case -6:
		case 20:
		case 54:
		case 96:
			return vector_enemy_act(object);
		case -80:
		case -60:
		case -48:
		case -32:
		case -20:
		case -4:
		case 22:
		case 56:
		case 98:
			return vector_enemy_react(object);
		case -78:
		case -58:
		case -46:
		case -30:
		case -18:
		case -2:
		case 24:
		case 58:
		case 100:
			return vector_enemy_climb(object);
		case -88:
			return hat_goon_run_across_set_up(object);
		case -86:
			return hat_goon_run_across_step(object);
		case -76:
			hat_goon_run_across_pose(object);
			return step_handlers;
		case -74:
			hat_goon_run_across_wait(object);
			return step_handlers;
		case -72:
			hat_goon_run_across_run(object);
			return step_handlers;
		case -70:
			hat_goon_run_across_running();
			return step_handlers;
		case -68:
			return umbrella_goon_rush_in_set_up(object);
		case -66:
		case -38:
		case -26:
			return goon_rush_in_step(object);
		case -56:
			return shovel_goon_rush_in_set_up(object);
		case -54:
			return shovel_goon_rush_in_step(object);
		case -44:
			shovel_goon_rush_in_start(object);
			return step_handlers;
		case -42:
			shovel_goon_rush_in_swing(object);
			return step_handlers;
		case -40:
			return goon_striker_rush_in_set_up(object);
		case -28:
			return goon_rush_in_set_up(object);
		case -16:
			goon_rush_in_start(object);
			return step_handlers;
		case -14:
			return goon_rush_in_run(object, step_handlers);
		case -12:
			return goon_from_back_set_up(object);
		case -10:
			continue;
		}
		break;
	}
	return goon_from_back_wait(object, step_handlers);
}

/* Step 0: at the x goon_from_back_xs gives, at the back (y 50), coming forward. */
uint16_t goon_from_back_place(uint16_t object)
{
	uint16_t start_xs = 0;
	uint8_t parameter = 0, action_step = 0;
	uint16_t start_x = 0;

	start_xs = goon_from_back_xs_ADDRESS;
	parameter = OBJECT(object)->parameter;
	start_x = goon_from_back_xs[(int8_t)((uint8_t)((uint32_t)parameter << 1)) / 2];
	OBJECT(object)->x = start_x;
	OBJECT(object)->y = 0x50u;
	OBJECT(object)->y_speed = 0x100;
	OBJECT(object)->parameter = 0u;
	action_step = OBJECT(object)->action_step;
	OBJECT(object)->action_step = action_step + 1u;
	return start_xs;
}

/* Step 1: once there is floor under it, takes its height and can be hit; waits 40 frames. */
uint16_t goon_from_back_reach_floor(uint16_t object, uint16_t u)
{
	uint32_t negative = 0;
	uint8_t floor_value = 0;
	uint16_t floor_cell = 0, target = 0;
	uint8_t action_step = 0;
	uint16_t target_2 = 0;

	floor_cell = 0u;
	vector_floor_at_offset(object, &floor_cell, &negative);
	floor_value = (uint8_t)(floor_cell >> 8);
	if ((int8_t)floor_value >= 0)
	{
		OBJECT(object)->next_floor_cell = floor_value;
		OBJECT(object)->floor_z = (OBJECT(object)->floor_z & 0xFF00u) | ((((floor_value & 0xFu) << 1) << 1) << 1 & 0xFFu);
		OBJECT(object)->flags = 0xC0u;
		OBJECT(object)->timer = 0x40u;
		action_step = OBJECT(object)->action_step;
		OBJECT(object)->action_step = action_step + 1u;
	}
	if ((frame_count & 7u) != 0u)
		return u;
	target_2 = OBJECT(object)->target;
	target = target_2;
	vector_measure_target(object, target);
	vector_face_direction(object);
	return target;
}

/* Step 2: waits facing its target (checked every 8 frames), then goes to choosing. */
uint16_t goon_from_back_wait(uint16_t object, uint16_t u)
{
	uint16_t target = 0;
	uint8_t timer = 0, state = 0;
	uint16_t target_2 = 0;

	timer = OBJECT(object)->timer;
	OBJECT(object)->timer = timer - 1u;
	if (timer != 1u)
	{
		if ((frame_count & 7u) != 0u)
			return u;
		target_2 = OBJECT(object)->target;
		target = target_2;
		vector_measure_target(object, target);
		vector_face_direction(object);
		return target;
	}
	state = OBJECT(object)->state;
	OBJECT(object)->state = state + 1u;
	return u;
}

/* Its state 0: a goon with a hat (animation B7) with the x the scroll must bring it in at, its
   attributes and its flags from waiting_hat_goon_starts. */
uint16_t hat_goon_waiting_set_up(uint16_t object)
{
	uint16_t waiting_hat_goon_start = 0;
	uint8_t parameter = 0, attributes = 0, parameter_2 = 0, flags = 0, state = 0;
	uint16_t trigger_x = 0;

	hat_goon_set_up(object);
	OBJECT(object)->animation = 0xB7u;
	parameter = OBJECT(object)->parameter;
	waiting_hat_goon_start = waiting_hat_goon_starts_ADDRESS + (int8_t)(((uint32_t)parameter << 1) << 1);
	trigger_x = WAITING_HAT_GOON_START(waiting_hat_goon_start)->trigger_x;
	OBJECT(object)->hat_goon_waiting.trigger_x = trigger_x;
	attributes = WAITING_HAT_GOON_START(waiting_hat_goon_start)->attributes;
	OBJECT(object)->attributes = attributes;
	parameter_2 = OBJECT(object)->parameter;
	flags = WAITING_HAT_GOON_START(waiting_hat_goon_start)->flags;
	OBJECT(object)->hat_goon_waiting.start_flags = (parameter_2 & 0x80u) | flags;
	OBJECT(object)->parameter = 0u;
	state = OBJECT(object)->state;
	OBJECT(object)->state = state + 1u;
	return waiting_hat_goon_start;
}

/* Its entrance (state 1): runs its step. */
uint16_t hat_goon_waiting_step(uint16_t object)
{
	uint16_t u = 0;
	uint8_t action_step = 0;

	u = hat_goon_waiting_step_table_ADDRESS;
	action_step = OBJECT(object)->action_step;
	switch ((int8_t)(uint8_t)((uint32_t)action_step << 1))
	{
	case 0:
		hat_goon_waiting_show(object);
		return u;
	case 2:
		hat_goon_waiting_for_scroll(object);
		return u;
	case 4:
		hat_goon_waiting_step_forward(object);
		return u;
	case 6:
	case 48:
	case 82:
	case 102:
		goon_reach_floor_level(object);
		return u;
	case 8:
	case 50:
	case 84:
		goon_entrance_end(object);
		return u;
	case 10:
		return goon_walk_in_set_up(object);
	case 12:
		return goon_walk_in_step(object);
	case -122:
	case -102:
	case -90:
	case -74:
	case -62:
	case -46:
	case -20:
	case 14:
	case 56:
	case 90:
	case 112:
	case 124:
		return vector_enemy_think(object);
	case -120:
	case -100:
	case -88:
	case -72:
	case -60:
	case -44:
	case -18:
	case 16:
	case 58:
	case 92:
	case 114:
	case 126:
		return vector_enemy_act(object);
	case -118:
	case -98:
	case -86:
	case -70:
	case -58:
	case -42:
	case -16:
	case 18:
	case 60:
	case 94:
	case 116:
		return vector_enemy_react(object);
	case -116:
	case -96:
	case -84:
	case -68:
	case -56:
	case -40:
	case -14:
	case 20:
	case 62:
	case 96:
	case 118:
		return vector_enemy_climb(object);
	}
	unreachable();
}

/* Step 0: shown at once when its flags' bit 7 says so; without bit 0, hit box 79BE and animation A2. */
void hat_goon_waiting_show(uint16_t object)
{
	uint8_t entrance_flags = 0;
	uint8_t start_flags = 0, action_step = 0;

	start_flags = OBJECT(object)->hat_goon_waiting.start_flags;
	entrance_flags = start_flags;
	if ((int8_t)start_flags < 0)
		OBJECT(object)->flags = 0x80u;
	if (entrance_flags & 1u)
	{
		action_step = OBJECT(object)->action_step;
		OBJECT(object)->action_step = action_step + 1u;
		return;
	}
	leftover_y = hat_goon_entrance_box_ADDRESS;
	vector_set_hit_box(object);
	OBJECT(object)->animation = 0xA2u;
	action_step = OBJECT(object)->action_step;
	OBJECT(object)->action_step = action_step + 1u;
}

/* Step 1: waits until the scroll brings it left of its x; hit meanwhile, takes animation A0 and steps
   forward. */
void hat_goon_waiting_for_scroll(uint16_t object)
{
	uint8_t start_flags = 0, animation = 0, action_step = 0;
	uint16_t goon_x = 0, trigger_x = 0;

	start_flags = OBJECT(object)->hat_goon_waiting.start_flags;
	if ((start_flags & 1u) == 0u)
	{
		animation = OBJECT(object)->animation;
		OBJECT(object)->animation = animation | 0x80u;
	}
	goon_x = OBJECT(object)->x;
	trigger_x = OBJECT(object)->hat_goon_waiting.trigger_x;
	if (goon_x < trigger_x)
	{
		action_step = OBJECT(object)->action_step;
		OBJECT(object)->action_step = action_step + 1u;
	}
	if ((OBJECT(object)->flags & 0x20u) != 0u)
	{
		OBJECT(object)->animation = 0xA0u;
		OBJECT(object)->action_step = 2u;
	}
}

/* Step 2: at the animation's end takes its body's hit box and walks (animation 91) right and up toward
   the floor. */
void hat_goon_waiting_step_forward(uint16_t object)
{
	uint8_t animation_flags = 0, action_step = 0;

	animation_flags = OBJECT(object)->animation_flags;
	if ((animation_flags & 1u) == 0u)
		return;
	leftover_y = goon_entrance_body_box_ADDRESS;
	vector_set_hit_box(object);
	OBJECT(object)->animation = 0x91u;
	OBJECT(object)->x_speed = 0x100;
	OBJECT(object)->y_speed = -0x100;
	OBJECT(object)->timer = 8u;
	action_step = OBJECT(object)->action_step;
	OBJECT(object)->action_step = action_step + 1u;
}

/* Its state 0: a hidden goon (animation 02) with its priority, the way it will walk, the x the scroll
   must bring it in at and its two waits from goon_walk_in_starts. */
uint16_t goon_walk_in_set_up(uint16_t object)
{
	uint8_t attributes = 0, trigger_x_high = 0, trigger_x_low = 0;
	uint16_t goon_walk_in_start = 0, setup = 0;
	uint8_t parameter = 0, attributes_2 = 0, attributes_3 = 0, attributes_4 = 0, state = 0;
	uint16_t flags = 0, scaled_trigger_x = 0, wait = 0;

	setup = goon_walk_in_setup_ADDRESS;
	vector_object_setup(object, setup);
	OBJECT(object)->flags = 8u;
	OBJECT(object)->enemy_class = 1;
	parameter = OBJECT(object)->parameter;
	goon_walk_in_start = goon_walk_in_starts_ADDRESS + (int8_t)(((uint32_t)parameter << 1) << 1);
	priority_bits = GOON_WALK_IN_START(goon_walk_in_start)->flags & 0x30u;
	attributes_2 = OBJECT(object)->attributes;
	OBJECT(object)->attributes = (attributes_2 & 0xCFu) | priority_bits;
	flags = (((uint32_t)GOON_WALK_IN_START(goon_walk_in_start)->flags << 8u) | GOON_WALK_IN_START(goon_walk_in_start)->trigger_x);
	OBJECT(object)->retarget_time = (flags >> 8) & 0x80u;
	scaled_trigger_x = (flags & 0xFFu) << 4;
	trigger_x_low = (uint8_t)scaled_trigger_x;
	trigger_x_high = (uint8_t)(scaled_trigger_x >> 8);
	OBJECT(object)->goon.trigger_x = ((uint32_t)trigger_x_high << 8) | (trigger_x_low & 0xFFu);
	if ((uint16_t)(((uint32_t)trigger_x_high << 8) | (trigger_x_low & 0xFFu)) >= 0x100u)
	{
		attributes_3 = OBJECT(object)->attributes;
		attributes = attributes_3 | 0x40u;
	}
	else
	{
		attributes_4 = OBJECT(object)->attributes;
		attributes = attributes_4 & 0xBFu;
	}
	OBJECT(object)->attributes = attributes;
	wait = (((uint32_t)GOON_WALK_IN_START(goon_walk_in_start)->wait << 8u) | GOON_WALK_IN_START(goon_walk_in_start)->floor_wait);
	OBJECT(object)->goon.entrance_wait = wait >> 8;
	OBJECT(object)->timer = wait;
	OBJECT(object)->parameter = 0u;
	state = OBJECT(object)->state;
	OBJECT(object)->state = state + 1u;
	return goon_walk_in_start;
}

/* Its entrance (state 1): runs its step. */
uint16_t goon_walk_in_step(uint16_t object)
{
	uint16_t u = 0;
	uint8_t action_step = 0;

	u = goon_walk_in_step_table_ADDRESS;
	action_step = OBJECT(object)->action_step;
	switch ((int8_t)(uint8_t)((uint32_t)action_step << 1))
	{
	case 0:
		goon_walk_in_wait_for_scroll(object);
		return u;
	case 2:
		return goon_walk_in_go(object, u);
	case -38:
	case 4:
	case 38:
	case 58:
	case 122:
		goon_reach_floor_level(object);
		return u;
	case -36:
	case 6:
	case 40:
	case 124:
		goon_entrance_end(object);
		return u;
	case 8:
		return goon_delayed_set_up(object);
	case 10:
		return goon_delayed_step(object);
	case -118:
	case -106:
	case -90:
	case -64:
	case -30:
	case 12:
	case 46:
	case 68:
	case 80:
		return vector_enemy_think(object);
	case -116:
	case -104:
	case -88:
	case -62:
	case -28:
	case 14:
	case 48:
	case 70:
	case 82:
		return vector_enemy_act(object);
	case -114:
	case -102:
	case -86:
	case -60:
	case -26:
	case 16:
	case 50:
	case 72:
	case 84:
		return vector_enemy_react(object);
	case -128:
	case -112:
	case -100:
	case -84:
	case -58:
	case -24:
	case 18:
	case 52:
	case 74:
	case 86:
		return vector_enemy_climb(object);
	}
	unreachable();
}

/* Step 0: shown once the scroll brings it left of its x. */
void goon_walk_in_wait_for_scroll(uint16_t object)
{
	uint8_t action_step = 0;
	uint16_t goon_x = 0, trigger_x = 0;

	goon_x = OBJECT(object)->x;
	trigger_x = OBJECT(object)->goon.trigger_x;
	if (goon_x < trigger_x)
	{
		OBJECT(object)->flags = 0x80u;
		action_step = OBJECT(object)->action_step;
		OBJECT(object)->action_step = action_step + 1u;
	}
}

/* Step 1: after its wait takes its nearest player and walks at a slant (direction 20, or E0 when its
   start's bit 7 says so). */
uint16_t goon_walk_in_go(uint16_t object, uint16_t nearest_player)
{
	uint8_t angle = 0;
	uint16_t heading = 0;
	uint8_t entrance_wait = 0, retarget_time = 0, action_step = 0;

	entrance_wait = OBJECT(object)->goon.entrance_wait;
	OBJECT(object)->goon.entrance_wait = entrance_wait - 1u;
	if (entrance_wait != 1u)
		return nearest_player;
	nearest_player = vector_choose_nearest_player(object);
	vector_measure_target(object, nearest_player);
	retarget_time = OBJECT(object)->retarget_time;
	if ((int8_t)retarget_time >= 0)
		angle = 0x20u;
	else
		angle = 0xE0u;
	heading = ((uint32_t)angle << 8) | 0x40u;
	vector_set_speed_by_direction(object, heading);
	action_step = OBJECT(object)->action_step;
	OBJECT(object)->action_step = action_step + 1u;
	return nearest_player;
}

/* An entrance's step: once over floor at height 0, takes its floor cell, priority and height and goes
   on. */
void goon_reach_floor_level(uint16_t object)
{
	uint32_t negative = 0;
	uint8_t floor_value = 0;
	uint16_t floor_cell = 0;
	uint8_t attributes = 0, action_step = 0;

	floor_cell = 0u;
	vector_floor_at_offset(object, &floor_cell, &negative);
	floor_value = (uint8_t)(floor_cell >> 8);
	if ((int8_t)floor_value >= 0 && (floor_value & 0xFu) == 0u)
	{
		cell_seen = floor_value;
		OBJECT(object)->next_floor_cell = floor_value;
		priority_bits = floor_value & 0x30u;
		attributes = OBJECT(object)->attributes;
		OBJECT(object)->attributes = (attributes & 0xCFu) | priority_bits;
		OBJECT(object)->floor_z = (OBJECT(object)->floor_z & 0xFF00u) | ((((cell_seen & 0xFu) << 1) << 1) << 1 & 0xFFu);
		action_step = OBJECT(object)->action_step;
		OBJECT(object)->action_step = action_step + 1u;
	}
}

/* An entrance's last step: after its wait can be hit, stops and goes to choosing (state 2). */
void goon_entrance_end(uint16_t object)
{
	uint8_t timer = 0, state = 0;

	timer = OBJECT(object)->timer;
	OBJECT(object)->timer = timer - 1u;
	if (timer == 1u)
	{
		OBJECT(object)->flags = 0xC0u;
		OBJECT(object)->x_speed = 0;
		OBJECT(object)->y_speed = 0;
		state = OBJECT(object)->state;
		OBJECT(object)->state = state + 1u;
	}
}

/* Its state 0: a hidden goon (animation 82) with its wait, its wait on the floor, and the direction and
   speed it will come in by from delayed_goon_starts. */
uint16_t goon_delayed_set_up(uint16_t object)
{
	uint16_t delayed_start = 0;
	uint8_t state = 0, attributes = 0, parameter = 0;
	uint16_t wait = 0, direction = 0;

	vector_goon_setup(object);
	state = OBJECT(object)->state;
	OBJECT(object)->state = state + 1u;
	OBJECT(object)->animation = 0x82u;
	attributes = OBJECT(object)->attributes;
	OBJECT(object)->attributes = (attributes & 0xCFu) | 0x20u;
	OBJECT(object)->flags = 8u;
	parameter = OBJECT(object)->parameter;
	delayed_start = delayed_goon_starts_ADDRESS + (int8_t)(((uint32_t)parameter << 1) << 1);
	wait = (((uint32_t)DELAYED_START(delayed_start)->wait << 8u) | DELAYED_START(delayed_start)->floor_wait);
	OBJECT(object)->goon_delayed.entrance_wait = wait >> 8;
	OBJECT(object)->timer = wait;
	direction = (((uint32_t)DELAYED_START(delayed_start)->direction << 8u) | DELAYED_START(delayed_start)->speed);
	OBJECT(object)->goon_delayed.heading = direction;
	OBJECT(object)->parameter = 0u;
	return delayed_start;
}

/* Its entrance (state 1): runs its step. */
uint16_t goon_delayed_step(uint16_t object)
{
	uint16_t u = 0;
	uint8_t action_step = 0;

	u = goon_delayed_steps_ADDRESS;
	action_step = OBJECT(object)->action_step;
	switch ((int8_t)(uint8_t)((uint32_t)action_step << 1))
	{
	case 0:
		goon_delayed_start(object);
		return u;
	case -74:
	case -32:
	case 2:
	case 22:
	case 86:
		goon_reach_floor_level(object);
		return u;
	case -72:
	case -30:
	case 4:
	case 88:
	case 108:
		goon_entrance_end(object);
		return u;
	case 6:
		return shovel_goon_step_out_set_up(object);
	case 8:
		return shovel_goon_step_out_step(object);
	case -126:
	case -100:
	case -66:
	case -24:
	case 10:
	case 32:
	case 44:
	case 94:
	case 114:
	case 126:
		return vector_enemy_think(object);
	case -124:
	case -98:
	case -64:
	case -22:
	case 12:
	case 34:
	case 46:
	case 96:
	case 116:
		return vector_enemy_act(object);
	case -122:
	case -96:
	case -62:
	case -20:
	case 14:
	case 36:
	case 48:
	case 98:
	case 118:
		return vector_enemy_react(object);
	case -120:
	case -94:
	case -60:
	case -18:
	case 16:
	case 38:
	case 50:
	case 100:
	case 120:
		return vector_enemy_climb(object);
	case 18:
		return shovel_goon_step_out_show(object);
	case 20:
		shovel_goon_step_out_walk(object);
		return u;
	case 24:
		shovel_goon_step_out_pause(object);
		return u;
	case 26:
		shovel_goon_step_out_arm(object);
		return u;
	case 28:
		return hat_goon_step_out_set_up(object);
	case 30:
	case 42:
		return goon_step_out_step(object);
	case 40:
	case 90:
		return goon_step_out_set_up(object);
	}
	unreachable();
}

/* Step 0: after its wait shown, moving by its direction and speed. */
void goon_delayed_start(uint16_t object)
{
	uint16_t heading = 0;
	uint8_t entrance_wait = 0, action_step = 0;
	uint16_t heading_2 = 0;

	entrance_wait = OBJECT(object)->goon_delayed.entrance_wait;
	OBJECT(object)->goon_delayed.entrance_wait = entrance_wait - 1u;
	if (entrance_wait != 1u)
		return;
	OBJECT(object)->flags = 0x80u;
	heading_2 = OBJECT(object)->goon_delayed.heading;
	heading = heading_2;
	vector_set_speed_by_direction(object, heading);
	action_step = OBJECT(object)->action_step;
	OBJECT(object)->action_step = action_step + 1u;
}

/* Its state 0: set up as a goon with a shovel but shown in the plain goon's set (animation A2), hidden,
   with its entrance pose's wait and attributes from goon_entrances. */
uint16_t shovel_goon_step_out_set_up(uint16_t object)
{
	uint16_t u = 0;
	uint8_t enemy_class = 0, parameter = 0, state = 0;
	uint16_t wait = 0;

	shovel_goon_set_up(object);
	OBJECT(object)->kind = 0x80u;
	OBJECT(object)->animation = 0xA2u;
	OBJECT(object)->flags = 8u;
	enemy_class = OBJECT(object)->enemy_class;
	OBJECT(object)->enemy_class = enemy_class + 1u;
	u = goon_entrances_ADDRESS;
	parameter = OBJECT(object)->parameter;
	wait = (((uint32_t)goon_entrances[(int8_t)((uint32_t)parameter << 1) / 2].wait << 8u) | goon_entrances[(int8_t)((uint32_t)parameter << 1) / 2].attributes);
	OBJECT(object)->shovel_goon.entrance_wait = wait >> 8;
	OBJECT(object)->attributes = wait;
	OBJECT(object)->timer = 8u;
	OBJECT(object)->parameter = 0u;
	state = OBJECT(object)->state;
	OBJECT(object)->state = state + 1u;
	return u;
}

/* Its entrance (state 1): runs its step. */
uint16_t shovel_goon_step_out_step(uint16_t object)
{
	uint16_t u = 0;
	uint8_t action_step = 0;

	for (;;)
	{
		u = shovel_goon_step_out_steps_ADDRESS;
		action_step = OBJECT(object)->action_step;
		switch ((int8_t)(uint8_t)((uint32_t)action_step << 1))
		{
		case 0:
			return shovel_goon_step_out_show(object);
		case 2:
			shovel_goon_step_out_walk(object);
			return u;
		case -92:
		case -50:
		case -16:
		case 4:
		case 68:
			goon_reach_floor_level(object);
			return u;
		case 6:
			shovel_goon_step_out_pause(object);
			return u;
		case 8:
			shovel_goon_step_out_arm(object);
			return u;
		case 10:
			return hat_goon_step_out_set_up(object);
		case 12:
		case 24:
			return goon_step_out_step(object);
		case -118:
		case -84:
		case -42:
		case -8:
		case 14:
		case 26:
		case 76:
		case 96:
		case 108:
			return vector_enemy_think(object);
		case -116:
		case -82:
		case -40:
		case -6:
		case 16:
		case 28:
		case 78:
		case 98:
		case 110:
			return vector_enemy_act(object);
		case -114:
		case -80:
		case -38:
		case -4:
		case 18:
		case 30:
		case 80:
		case 100:
		case 112:
			return vector_enemy_react(object);
		case -112:
		case -78:
		case -36:
		case -2:
		case 20:
		case 32:
		case 82:
		case 102:
		case 114:
			return vector_enemy_climb(object);
		case 22:
		case 72:
			break;
		case -90:
		case -48:
		case -14:
		case 70:
		case 90:
			goon_entrance_end(object);
			return u;
		case -18:
			goon_delayed_start(object);
			return u;
		case -12:
			return shovel_goon_step_out_set_up(object);
		case -10:
			continue;
		}
		break;
	}
	return goon_step_out_set_up(object);
}

/* Step 0: takes its nearest player and is shown, its animation started again. */
uint16_t shovel_goon_step_out_show(uint16_t object)
{
	uint16_t u = 0;
	uint8_t animation = 0, action_step = 0;

	u = vector_choose_nearest_player(object);
	OBJECT(object)->flags = 0x80u;
	animation = OBJECT(object)->animation;
	OBJECT(object)->animation = animation | 0x80u;
	action_step = OBJECT(object)->action_step;
	OBJECT(object)->action_step = action_step + 1u;
	return u;
}

/* Step 1: after its wait walks right and up. */
void shovel_goon_step_out_walk(uint16_t object)
{
	uint8_t entrance_wait = 0, action_step = 0;

	entrance_wait = OBJECT(object)->shovel_goon.entrance_wait;
	OBJECT(object)->shovel_goon.entrance_wait = entrance_wait - 1u;
	if (entrance_wait == 1u)
	{
		OBJECT(object)->x_speed = 0x80;
		OBJECT(object)->y_speed = -0x80;
		action_step = OBJECT(object)->action_step;
		OBJECT(object)->action_step = action_step + 1u;
	}
}

/* Step 3: a wait of 4 frames once on the floor. */
void shovel_goon_step_out_pause(uint16_t object)
{
	uint8_t action_step = 0;

	OBJECT(object)->timer = 4u;
	action_step = OBJECT(object)->action_step;
	OBJECT(object)->action_step = action_step + 1u;
}

/* Step 4: after its wait takes the shovel goon's set (kind 83), can be hit, stops and goes to choosing. */
void shovel_goon_step_out_arm(uint16_t object)
{
	uint8_t timer = 0, state = 0;

	timer = OBJECT(object)->timer;
	OBJECT(object)->timer = timer - 1u;
	if (timer == 1u)
	{
		OBJECT(object)->kind = 0x83u;
		OBJECT(object)->flags = 0xC0u;
		OBJECT(object)->x_speed = 0;
		OBJECT(object)->y_speed = 0;
		state = OBJECT(object)->state;
		OBJECT(object)->state = state + 1u;
	}
}

/* Its state 0: a goon with a hat in its entrance pose. */
uint16_t hat_goon_step_out_set_up(uint16_t object)
{
	hat_goon_set_up(object);
	return goon_take_entrance_pose(object);
}

/* Its state 0: a goon in its entrance pose. */
uint16_t goon_step_out_set_up(uint16_t object)
{
	vector_goon_setup(object);
	return goon_take_entrance_pose(object);
}

/* Shown (animation 91) with the wait and sprite attributes goon_entrances gives by its spawn's field 30,
   then its entrance (state 1). */
uint16_t goon_take_entrance_pose(uint16_t object)
{
	uint16_t u = 0;
	uint8_t parameter = 0, state = 0;
	uint16_t wait = 0;

	OBJECT(object)->flags = 0x80u;
	OBJECT(object)->animation = 0x91u;
	u = goon_entrances_ADDRESS;
	parameter = OBJECT(object)->parameter;
	wait = (((uint32_t)goon_entrances[(int8_t)((uint32_t)parameter << 1) / 2].wait << 8u) | goon_entrances[(int8_t)((uint32_t)parameter << 1) / 2].attributes);
	OBJECT(object)->goon.entrance_wait = wait >> 8;
	OBJECT(object)->attributes = wait;
	OBJECT(object)->timer = 8u;
	state = OBJECT(object)->state;
	OBJECT(object)->state = state + 1u;
	return u;
}

/* Takes the priority and the height of the floor under it, where there is floor. */
void goon_follow_floor(uint16_t object)
{
	uint32_t negative = 0;
	uint8_t floor_value = 0;
	uint16_t floor_cell = 0;
	uint8_t attributes = 0;

	floor_cell = 0u;
	vector_floor_at_offset(object, &floor_cell, &negative);
	floor_value = (uint8_t)(floor_cell >> 8);
	if ((int8_t)floor_value >= 0)
	{
		cell_seen = floor_value;
		priority_bits = floor_value & 0x30u;
		attributes = OBJECT(object)->attributes;
		OBJECT(object)->attributes = (attributes & 0xCFu) | priority_bits;
		OBJECT(object)->floor_z = (OBJECT(object)->floor_z & 0xFF00u) | ((((cell_seen & 0xFu) << 1) << 1) << 1 & 0xFFu);
	}
}

/* Its entrance (state 1): runs its step. */
uint16_t goon_step_out_step(uint16_t object)
{
	uint16_t u = 0;
	uint8_t action_step = 0;

	u = goon_step_out_step_table_ADDRESS;
	action_step = OBJECT(object)->action_step;
	switch ((int8_t)(uint8_t)((uint32_t)action_step << 1))
	{
	case 0:
		goon_step_out_check(object);
		return u;
	case 2:
		goon_step_out_pose(object);
		return u;
	case 4:
		goon_step_out_pose_end(object);
		return u;
	case 6:
	case 26:
		goon_walk_up_start(object);
		return u;
	case -110:
	case -76:
	case -56:
	case 8:
		goon_reach_floor_level(object);
		return u;
	case -108:
	case -74:
	case 10:
	case 30:
		goon_entrance_end(object);
		return u;
	case -38:
	case 12:
		return goon_step_out_set_up(object);
	case 14:
		return goon_walk_up_step(object);
	case -102:
	case -68:
	case -46:
	case -34:
	case 16:
	case 36:
	case 48:
	case 70:
	case 96:
		return vector_enemy_think(object);
	case -100:
	case -66:
	case -44:
	case -32:
	case 18:
	case 38:
	case 50:
	case 72:
	case 98:
		return vector_enemy_act(object);
	case -98:
	case -64:
	case -42:
	case -30:
	case 20:
	case 40:
	case 52:
	case 74:
	case 100:
		return vector_enemy_react(object);
	case -96:
	case -62:
	case -40:
	case -28:
	case 22:
	case 42:
	case 54:
	case 76:
	case 102:
		return vector_enemy_climb(object);
	case 24:
		goon_walk_up_show(object);
		return u;
	case 28:
		goon_walk_up_reach_floor(object);
		return u;
	case 32:
		return goon_striker_from_side_set_up(object);
	case 34:
	case 46:
		return goon_from_side_step(object);
	case 44:
		return goon_from_side_set_up(object);
	}
	unreachable();
}

/* Step 0: with its spawn's bit 7 (the police car's doors) it strikes the pose, else it walks up at once. */
void goon_step_out_check(uint16_t object)
{
	uint8_t parameter = 0, action_step = 0;

	parameter = OBJECT(object)->parameter;
	if ((int8_t)parameter >= 0)
	{
		OBJECT(object)->action_step = 3u;
		return;
	}
	action_step = OBJECT(object)->action_step;
	OBJECT(object)->action_step = action_step + 1u;
}

/* Step 1: after its wait shows animation B1. */
void goon_step_out_pose(uint16_t object)
{
	uint8_t entrance_wait = 0, action_step = 0;

	entrance_wait = OBJECT(object)->goon.entrance_wait;
	OBJECT(object)->goon.entrance_wait = entrance_wait - 1u;
	if (entrance_wait == 1u)
	{
		OBJECT(object)->animation = 0xB1u;
		action_step = OBJECT(object)->action_step;
		OBJECT(object)->action_step = action_step + 1u;
	}
}

/* Step 2: at the animation's end back to animation 91. */
void goon_step_out_pose_end(uint16_t object)
{
	uint8_t animation_flags = 0, action_step = 0;

	animation_flags = OBJECT(object)->animation_flags;
	if (animation_flags & 1u)
	{
		OBJECT(object)->goon.entrance_wait = 1u;
		OBJECT(object)->animation = 0x91u;
		action_step = OBJECT(object)->action_step;
		OBJECT(object)->action_step = action_step + 1u;
	}
}

/* After its wait walks up the screen. */
void goon_walk_up_start(uint16_t object)
{
	uint8_t entrance_wait = 0, action_step = 0;

	entrance_wait = OBJECT(object)->goon.entrance_wait;
	OBJECT(object)->goon.entrance_wait = entrance_wait - 1u;
	if (entrance_wait == 1u)
	{
		OBJECT(object)->parameter = 0u;
		OBJECT(object)->y_speed = -0x100;
		action_step = OBJECT(object)->action_step;
		OBJECT(object)->action_step = action_step + 1u;
	}
}

/* Its entrance (state 1): runs its step. */
uint16_t goon_walk_up_step(uint16_t object)
{
	uint16_t u = 0;
	uint8_t action_step = 0;

	for (;;)
	{
		u = goon_walk_up_step_table_ADDRESS;
		action_step = OBJECT(object)->action_step;
		switch ((int8_t)(uint8_t)((uint32_t)action_step << 1))
		{
		case 0:
			goon_walk_up_show(object);
			return u;
		case -18:
		case 2:
			goon_walk_up_start(object);
			return u;
		case 4:
			goon_walk_up_reach_floor(object);
			return u;
		case -98:
		case -14:
		case 6:
			goon_entrance_end(object);
			return u;
		case 8:
			return goon_striker_from_side_set_up(object);
		case 10:
		case 22:
			return goon_from_side_step(object);
		case -126:
		case -92:
		case -70:
		case -58:
		case -8:
		case 12:
		case 24:
		case 46:
		case 72:
		case 120:
			return vector_enemy_think(object);
		case -124:
		case -90:
		case -68:
		case -56:
		case -6:
		case 14:
		case 26:
		case 48:
		case 74:
		case 122:
			return vector_enemy_act(object);
		case -122:
		case -88:
		case -66:
		case -54:
		case -4:
		case 16:
		case 28:
		case 50:
		case 76:
		case 124:
			return vector_enemy_react(object);
		case -120:
		case -86:
		case -64:
		case -52:
		case -2:
		case 18:
		case 30:
		case 52:
		case 78:
		case 126:
			return vector_enemy_climb(object);
		case 20:
			break;
		case -100:
		case -80:
		case -16:
			goon_reach_floor_level(object);
			return u;
		case -62:
		case -12:
			return goon_step_out_set_up(object);
		case -24:
			goon_step_out_check(object);
			return u;
		case -22:
			goon_step_out_pose(object);
			return u;
		case -20:
			goon_step_out_pose_end(object);
			return u;
		case -10:
			continue;
		}
		break;
	}
	return goon_from_side_set_up(object);
}

/* Step 0: shown, behind the layers' front (priority 10). */
void goon_walk_up_show(uint16_t object)
{
	uint8_t action_step = 0;

	OBJECT(object)->flags = 0x80u;
	OBJECT(object)->attributes = 0x10u;
	action_step = OBJECT(object)->action_step;
	OBJECT(object)->action_step = action_step + 1u;
}

/* Step 2: once over floor, takes its floor cell, priority and height and goes on. */
void goon_walk_up_reach_floor(uint16_t object)
{
	uint32_t negative = 0;
	uint8_t floor_value = 0;
	uint16_t floor_cell = 0;
	uint8_t attributes = 0, action_step = 0;

	floor_cell = 0u;
	vector_floor_at_offset(object, &floor_cell, &negative);
	floor_value = (uint8_t)(floor_cell >> 8);
	if ((int8_t)floor_value >= 0)
	{
		cell_seen = floor_value;
		OBJECT(object)->next_floor_cell = floor_value;
		priority_bits = floor_value & 0x30u;
		attributes = OBJECT(object)->attributes;
		OBJECT(object)->attributes = (attributes & 0xCFu) | priority_bits;
		OBJECT(object)->floor_z = (OBJECT(object)->floor_z & 0xFF00u) | ((((cell_seen & 0xFu) << 1) << 1) << 1 & 0xFFu);
		action_step = OBJECT(object)->action_step;
		OBJECT(object)->action_step = action_step + 1u;
	}
}

/* Its state 0: a striker goon entering from the side. */
uint16_t goon_striker_from_side_set_up(uint16_t object)
{
	goon_striker_set_up(object);
	return goon_from_side_place(object);
}

/* Its state 0: a goon entering from the side. */
uint16_t goon_from_side_set_up(uint16_t object)
{
	vector_goon_setup(object);
	return goon_from_side_place(object);
}

/* Shown with the attributes and the wait on the floor goon_side_entries gives, 1 health with its spawn's
   bit 7, facing its nearest player; then its entrance. */
uint16_t goon_from_side_place(uint16_t object)
{
	uint16_t goon_side_entry = 0, u = 0;
	uint8_t parameter = 0, attributes = 0, floor_wait = 0, parameter_2 = 0, state = 0;

	OBJECT(object)->flags = 0x80u;
	OBJECT(object)->floor_z = 0u;
	parameter = OBJECT(object)->parameter;
	goon_side_entry = goon_side_entries_ADDRESS + (int8_t)((uint32_t)parameter << 1);
	attributes = OBJECT(object)->attributes;
	OBJECT(object)->attributes = (attributes & 0x8Fu) | GOON_SIDE_ENTRY(goon_side_entry)->attributes;
	floor_wait = GOON_SIDE_ENTRY(goon_side_entry)->floor_wait;
	OBJECT(object)->timer = floor_wait;
	parameter_2 = OBJECT(object)->parameter;
	if ((int8_t)parameter_2 < 0)
		OBJECT(object)->vitality = 1u;
	u = vector_choose_nearest_player(object);
	OBJECT(object)->parameter = 0u;
	state = OBJECT(object)->state;
	OBJECT(object)->state = state + 1u;
	return u;
}

/* Its entrance (state 1): runs its step. */
uint16_t goon_from_side_step(uint16_t object)
{
	uint16_t u = 0;
	uint8_t action_step = 0;

	u = goon_from_side_step_table_ADDRESS;
	action_step = OBJECT(object)->action_step;
	switch ((int8_t)(uint8_t)((uint32_t)action_step << 1))
	{
	case 0:
		return goon_from_side_walk(object);
	case 2:
	case 28:
		goon_reach_floor(object);
		return u;
	case 4:
	case 30:
		goon_wait_on_floor(object);
		return u;
	case 6:
		return goon_run_in_set_up(object);
	case 8:
		return goon_run_in_step(object);
	case -128:
	case -106:
	case -94:
	case -44:
	case -24:
	case -12:
	case 10:
	case 36:
	case 84:
	case 108:
		return vector_enemy_think(object);
	case -126:
	case -104:
	case -92:
	case -42:
	case -22:
	case -10:
	case 12:
	case 38:
	case 86:
	case 110:
		return vector_enemy_act(object);
	case -124:
	case -102:
	case -90:
	case -40:
	case -20:
	case -8:
	case 14:
	case 40:
	case 88:
	case 112:
		return vector_enemy_react(object);
	case -122:
	case -100:
	case -88:
	case -38:
	case -18:
	case -6:
	case 16:
	case 42:
	case 90:
	case 114:
		return vector_enemy_climb(object);
	}
	unreachable();
}

/* Step 0: walks right (animation 81). */
uint16_t goon_from_side_walk(uint16_t object)
{
	uint16_t u = 0;
	uint8_t action_step = 0;

	u = vector_choose_nearest_player(object);
	OBJECT(object)->x_speed = 0x100;
	OBJECT(object)->animation = 0x81u;
	action_step = OBJECT(object)->action_step;
	OBJECT(object)->action_step = action_step + 1u;
	return u;
}

/* Its state 0: a hidden goon, not counted among the stage's enemies yet, with the x the scroll must
   bring it in at and its wait on the floor from goon_run_in_starts. */
uint16_t goon_run_in_set_up(uint16_t object)
{
	uint16_t goon_run_in_start = 0;
	uint8_t parameter = 0, parameter_2 = 0, floor_wait = 0, attributes = 0, state = 0;
	uint16_t scaled_trigger_x = 0;

	vector_goon_setup(object);
	OBJECT(object)->flags = 4u;
	OBJECT(object)->floor_z = 0u;
	parameter = OBJECT(object)->parameter;
	if ((parameter & 1u) == 0u)
		OBJECT(object)->vitality = 1u;
	parameter_2 = OBJECT(object)->parameter;
	goon_run_in_start = goon_run_in_starts_ADDRESS + (int8_t)((uint32_t)parameter_2 << 1);
	scaled_trigger_x = (uint32_t)GOON_RUN_IN_START(goon_run_in_start)->trigger_x << 4;
	OBJECT(object)->goon.trigger_x = scaled_trigger_x;
	floor_wait = GOON_RUN_IN_START(goon_run_in_start)->floor_wait;
	OBJECT(object)->timer = floor_wait;
	attributes = OBJECT(object)->attributes;
	OBJECT(object)->attributes = (attributes & 0x8Fu) | 0x20u;
	OBJECT(object)->enemy_class = -1;
	OBJECT(object)->entrance_pending = 0xFFu;
	OBJECT(object)->parameter = 0u;
	state = OBJECT(object)->state;
	OBJECT(object)->state = state + 1u;
	return goon_run_in_start;
}

/* Its entrance (state 1): runs its step. */
uint16_t goon_run_in_step(uint16_t object)
{
	uint16_t u = 0;
	uint8_t action_step = 0;

	u = goon_run_in_step_table_ADDRESS;
	action_step = OBJECT(object)->action_step;
	switch ((int8_t)(uint8_t)((uint32_t)action_step << 1))
	{
	case 0:
		return goon_run_in_go(object, u);
	case -24:
	case 2:
		goon_reach_floor(object);
		return u;
	case -22:
	case 4:
		goon_wait_on_floor(object);
		return u;
	case 6:
		return hat_goon_jump_in_set_up(object);
	case 8:
		return hat_goon_jump_in_step(object);
	case -120:
	case -70:
	case -50:
	case -38:
	case -16:
	case 10:
	case 58:
	case 82:
		return vector_enemy_think(object);
	case -118:
	case -68:
	case -48:
	case -36:
	case -14:
	case 12:
	case 60:
	case 84:
		return vector_enemy_act(object);
	case -128:
	case -116:
	case -66:
	case -46:
	case -34:
	case -12:
	case 14:
	case 62:
	case 86:
		return vector_enemy_react(object);
	case -126:
	case -114:
	case -64:
	case -44:
	case -32:
	case -10:
	case 16:
	case 64:
	case 88:
		return vector_enemy_climb(object);
	}
	unreachable();
}

/* Step 0: once the scroll brings it left of its x, counted among the enemies, shown and running right
   (animation 82). */
uint16_t goon_run_in_go(uint16_t object, uint16_t u)
{
	uint8_t action_step = 0;
	uint16_t goon_x = 0, trigger_x = 0;

	goon_x = OBJECT(object)->x;
	trigger_x = OBJECT(object)->goon.trigger_x;
	if (trigger_x <= goon_x)
		return u;
	OBJECT(object)->enemy_class = 1;
	OBJECT(object)->entrance_pending = 0u;
	OBJECT(object)->flags = 0x80u;
	u = vector_choose_nearest_player(object);
	OBJECT(object)->x_speed = 0x200;
	OBJECT(object)->animation = 0x82u;
	action_step = OBJECT(object)->action_step;
	OBJECT(object)->action_step = action_step + 1u;
	return u;
}

/* An entrance's step: once over floor, can be hit, behind the layers' front (priority 10), and goes on. */
void goon_reach_floor(uint16_t object)
{
	uint32_t negative = 0;
	uint8_t floor_value = 0;
	uint16_t floor_cell = 0;
	uint8_t attributes = 0, action_step = 0;

	floor_cell = 0u;
	vector_floor_at_offset(object, &floor_cell, &negative);
	floor_value = (uint8_t)(floor_cell >> 8);
	if ((int8_t)floor_value >= 0)
	{
		OBJECT(object)->flags = 0xC0u;
		attributes = OBJECT(object)->attributes;
		OBJECT(object)->attributes = (attributes & 0xCFu) | 0x10u;
		action_step = OBJECT(object)->action_step;
		OBJECT(object)->action_step = action_step + 1u;
	}
}

/* An entrance's last step: stops after its wait on the floor and goes to choosing. */
void goon_wait_on_floor(uint16_t object)
{
	uint8_t timer = 0, state = 0;

	timer = OBJECT(object)->timer;
	OBJECT(object)->timer = timer - 1u;
	if (timer == 1u)
	{
		OBJECT(object)->x_speed = 0;
		state = OBJECT(object)->state;
		OBJECT(object)->state = state + 1u;
	}
}

/* Its state 0: a hidden goon with a hat (animation A2) with the x the scroll must bring it in at and its
   wait from hat_goon_jump_in_starts. */
uint16_t hat_goon_jump_in_set_up(uint16_t object)
{
	uint16_t hat_goon_jump_in_start = 0;
	uint8_t attributes = 0, entrance_pending = 0, enemy_class = 0, parameter = 0, state = 0;
	uint16_t trigger_x = 0, wait = 0;

	hat_goon_set_up(object);
	OBJECT(object)->animation = 0xA2u;
	attributes = OBJECT(object)->attributes;
	OBJECT(object)->attributes = (attributes & 0xCFu) | 0x20u;
	OBJECT(object)->flags = 8u;
	entrance_pending = OBJECT(object)->entrance_pending;
	OBJECT(object)->entrance_pending = entrance_pending + 1u;
	enemy_class = OBJECT(object)->enemy_class;
	OBJECT(object)->enemy_class = enemy_class + 1u;
	parameter = OBJECT(object)->parameter;
	hat_goon_jump_in_start = hat_goon_jump_in_starts_ADDRESS + (int8_t)(((uint32_t)parameter << 1) << 1);
	trigger_x = HAT_GOON_JUMP_IN_START(hat_goon_jump_in_start)->trigger_x;
	OBJECT(object)->hat_goon.trigger_x = trigger_x;
	wait = (((uint32_t)HAT_GOON_JUMP_IN_START(hat_goon_jump_in_start)->wait << 8u) | HAT_GOON_JUMP_IN_START(hat_goon_jump_in_start)->unused);
	OBJECT(object)->hat_goon.entrance_wait = wait >> 8;
	OBJECT(object)->parameter = 0u;
	state = OBJECT(object)->state;
	OBJECT(object)->state = state + 1u;
	return hat_goon_jump_in_start;
}

/* Its entrance (state 1): runs its step. */
uint16_t hat_goon_jump_in_step(uint16_t object)
{
	uint16_t u = 0;
	uint8_t action_step = 0;

	u = hat_goon_jump_in_step_table_ADDRESS;
	action_step = OBJECT(object)->action_step;
	switch ((int8_t)(uint8_t)((uint32_t)action_step << 1))
	{
	case 0:
	case 28:
		goon_wait_for_scroll(object);
		return u;
	case 2:
		hat_goon_jump_in_show(object);
		return u;
	case 4:
		return hat_goon_jump_in_leap(object, u);
	case 6:
		hat_goon_jump_in_fly(object);
		return u;
	case 8:
	case 32:
		goon_stop_and_fall(object);
		return u;
	case 10:
	case 34:
		goon_fall_to_floor(object);
		return u;
	case 12:
		return goon_drop_set_up(object);
	case 14:
		return goon_drop_step(object);
	case -112:
	case -92:
	case -80:
	case -58:
	case -32:
	case 16:
	case 40:
		return vector_enemy_think(object);
	case -110:
	case -90:
	case -78:
	case -56:
	case -30:
	case 18:
	case 42:
		return vector_enemy_act(object);
	case -108:
	case -88:
	case -76:
	case -54:
	case -28:
	case 20:
	case 44:
		return vector_enemy_react(object);
	case -106:
	case -86:
	case -74:
	case -52:
	case -26:
	case 22:
	case 46:
		return vector_enemy_climb(object);
	}
	unreachable();
}

/* An entrance's step: waits until the scroll brings it left of its x. */
void goon_wait_for_scroll(uint16_t object)
{
	uint8_t action_step = 0;
	uint16_t goon_x = 0, trigger_x = 0;

	goon_x = OBJECT(object)->x;
	trigger_x = OBJECT(object)->goon.trigger_x;
	if (goon_x < trigger_x)
	{
		action_step = OBJECT(object)->action_step;
		OBJECT(object)->action_step = action_step + 1u;
	}
}

/* Step 1: after its wait shown with animation A2. */
void hat_goon_jump_in_show(uint16_t object)
{
	uint8_t entrance_wait = 0, action_step = 0;

	entrance_wait = OBJECT(object)->hat_goon.entrance_wait;
	OBJECT(object)->hat_goon.entrance_wait = entrance_wait - 1u;
	if (entrance_wait == 1u)
	{
		OBJECT(object)->entrance_pending = 0u;
		OBJECT(object)->animation = 0xA2u;
		OBJECT(object)->flags = 0x88u;
		action_step = OBJECT(object)->action_step;
		OBJECT(object)->action_step = action_step + 1u;
	}
}

/* Step 2: at the animation's end leaps high (animation 84) toward its nearest player. */
uint16_t hat_goon_jump_in_leap(uint16_t object, uint16_t nearest_player)
{
	uint8_t animation_flags = 0, action_step = 0;

	animation_flags = OBJECT(object)->animation_flags;
	if ((animation_flags & 1u) == 0u)
		return nearest_player;
	OBJECT(object)->z_speed = 0x900;
	OBJECT(object)->animation = 0x84u;
	nearest_player = vector_choose_nearest_player(object);
	vector_measure_target(object, nearest_player);
	action_step = OBJECT(object)->action_step;
	OBJECT(object)->action_step = action_step + 1u;
	return nearest_player;
}

/* Step 3: flies up the screen until it is over floor lower than itself, then takes that floor's height
   and priority. */
void hat_goon_jump_in_fly(uint16_t object)
{
	uint32_t negative = 0;
	uint8_t floor_value = 0, z = 0;
	uint16_t floor_cell = 0;
	uint8_t attributes = 0, action_step = 0;
	uint16_t z_2 = 0;

	OBJECT(object)->y_speed = -0x200;
	vector_floor_ahead(object, &floor_cell, &negative);
	floor_value = (uint8_t)(floor_cell >> 8);
	priority_bits = floor_value;
	if ((int8_t)floor_value < 0)
	{
		goon_fall_to_floor(object);
		return;
	}
	z = (((priority_bits & 0xFu) << 1) << 1) << 1;
	z_2 = OBJECT(object)->z;
	if (z_2 <= z)
	{
		goon_stop_and_fall(object);
		return;
	}
	OBJECT(object)->floor_z = (OBJECT(object)->floor_z & 0xFF00u) | (z & 0xFFu);
	priority_bits &= 0x30u;
	attributes = OBJECT(object)->attributes;
	OBJECT(object)->attributes = (attributes & 0xCFu) | priority_bits;
	action_step = OBJECT(object)->action_step;
	OBJECT(object)->action_step = action_step + 1u;
}

/* Stops moving up or down the screen and falls (goon_fall_to_floor). */
void goon_stop_and_fall(uint16_t object)
{
	OBJECT(object)->y_speed = 0;
	goon_fall_to_floor(object);
}

/* Falls with gravity; landing, stops, can be hit and goes to choosing. */
void goon_fall_to_floor(uint16_t object)
{
	uint32_t landed = 0;
	uint8_t state = 0;

	landed = vector_apply_gravity(object);
	if (landed)
	{
		OBJECT(object)->x_speed = 0;
		OBJECT(object)->flags = 0xC0u;
		state = OBJECT(object)->state;
		OBJECT(object)->state = state + 1u;
	}
}

/* Its state 0: a goon with the floor's height under it and the x the scroll must bring it in at from
   goon_drop_xs. */
uint16_t goon_drop_set_up(uint16_t object)
{
	uint32_t negative = 0;
	uint8_t floor_value = 0;
	uint16_t floor_cell = 0, u = 0;
	uint8_t enemy_class = 0, parameter = 0, state = 0;
	uint16_t floor_height = 0, drop_x = 0;

	vector_goon_setup(object);
	floor_cell = 0u;
	vector_floor_at_offset(object, &floor_cell, &negative);
	floor_value = (uint8_t)(floor_cell >> 8);
	floor_height = (floor_value & 0xFu) << 3;
	OBJECT(object)->floor_z = floor_height;
	OBJECT(object)->flags = 0x80u;
	enemy_class = OBJECT(object)->enemy_class;
	OBJECT(object)->enemy_class = enemy_class + 1u;
	u = goon_drop_xs_ADDRESS;
	parameter = OBJECT(object)->parameter;
	drop_x = goon_drop_xs[(int8_t)((uint8_t)((uint32_t)parameter << 1)) / 2];
	OBJECT(object)->goon.trigger_x = drop_x;
	OBJECT(object)->parameter = 0u;
	state = OBJECT(object)->state;
	OBJECT(object)->state = state + 1u;
	return u;
}

/* Its entrance (state 1): runs its step. */
uint16_t goon_drop_step(uint16_t object)
{
	uint16_t u = 0;
	uint8_t action_step = 0;

	u = goon_drop_step_table_ADDRESS;
	action_step = OBJECT(object)->action_step;
	switch ((int8_t)(uint8_t)((uint32_t)action_step << 1))
	{
	case -28:
	case 0:
		goon_wait_for_scroll(object);
		return u;
	case 2:
		return goon_drop_show(object);
	case -20:
	case 4:
		goon_stop_and_fall(object);
		return u;
	case -18:
	case 6:
		goon_fall_to_floor(object);
		return u;
	case 8:
		return umbrella_goon_float_down_set_up(object);
	case 10:
		return umbrella_goon_float_down_step(object);
	case -120:
	case -108:
	case -86:
	case -60:
	case -12:
	case 12:
		return vector_enemy_think(object);
	case -118:
	case -106:
	case -84:
	case -58:
	case -10:
	case 14:
		return vector_enemy_act(object);
	case -116:
	case -104:
	case -82:
	case -56:
	case -8:
	case 16:
		return vector_enemy_react(object);
	case -114:
	case -102:
	case -80:
	case -54:
	case -6:
	case 18:
		return vector_enemy_climb(object);
	}
	unreachable();
}

/* Step 1: shown, facing its nearest player, then falls. */
uint16_t goon_drop_show(uint16_t object)
{
	uint16_t nearest_player = 0;
	uint8_t action_step = 0;

	OBJECT(object)->flags = 0xC8u;
	nearest_player = vector_choose_nearest_player(object);
	vector_measure_target(object, nearest_player);
	action_step = OBJECT(object)->action_step;
	OBJECT(object)->action_step = action_step + 1u;
	return nearest_player;
}

/* Its state 0: a goon with an umbrella (animation A1) at the x umbrella_goon_xs gives, with the floor's
   height and priority under it. */
uint16_t umbrella_goon_float_down_set_up(uint16_t object)
{
	uint32_t negative = 0;
	uint8_t floor_value = 0;
	uint16_t floor_cell = 0, u = 0;
	uint8_t parameter = 0, attributes = 0, state = 0;
	uint16_t start_x = 0, floor_height = 0;

	umbrella_goon_set_up(object);
	OBJECT(object)->animation = 0xA1u;
	OBJECT(object)->flags = 0xC8u;
	OBJECT(object)->enemy_class = 1;
	u = umbrella_goon_xs_ADDRESS;
	parameter = OBJECT(object)->parameter;
	start_x = umbrella_goon_xs[(int8_t)((uint8_t)((uint32_t)parameter << 1)) / 2];
	OBJECT(object)->x = start_x;
	floor_cell = 0u;
	vector_floor_at_offset(object, &floor_cell, &negative);
	floor_value = (uint8_t)(floor_cell >> 8);
	priority_bits = floor_value & 0x30u;
	floor_height = (floor_value & 0xFu) << 3;
	OBJECT(object)->floor_z = floor_height;
	attributes = OBJECT(object)->attributes;
	OBJECT(object)->attributes = (attributes & 0xCFu) | priority_bits;
	OBJECT(object)->timer = 1u;
	OBJECT(object)->parameter = 0u;
	state = OBJECT(object)->state;
	OBJECT(object)->state = state + 1u;
	return u;
}

/* Its entrance (state 1): runs its step. */
uint16_t umbrella_goon_float_down_step(uint16_t object)
{
	uint16_t u = 0;
	uint8_t action_step = 0;

	u = umbrella_goon_float_down_step_table_ADDRESS;
	action_step = OBJECT(object)->action_step;
	switch ((int8_t)(uint8_t)((uint32_t)action_step << 1))
	{
	case 0:
		return umbrella_goon_float_down_face(object, u);
	case 2:
		umbrella_goon_float_down_fall(object);
		return u;
	case 4:
		umbrella_goon_float_down_land(object);
		return u;
	}
	unreachable();
}

/* Step 0: after a frame faces its nearest player. */
uint16_t umbrella_goon_float_down_face(uint16_t object, uint16_t u)
{
	uint16_t nearest_player = 0;
	uint8_t timer = 0, action_step = 0;

	timer = OBJECT(object)->timer;
	OBJECT(object)->timer = timer - 1u;
	if (timer != 1u)
		return u;
	action_step = OBJECT(object)->action_step;
	OBJECT(object)->action_step = action_step + 1u;
	nearest_player = vector_choose_nearest_player(object);
	vector_measure_target(object, nearest_player);
	vector_face_direction(object);
	return nearest_player;
}

/* Step 1: floats down (a sixth of the gravity); landing, animation A2. */
void umbrella_goon_float_down_fall(uint16_t object)
{
	uint32_t landed = 0;
	uint8_t action_step = 0;
	uint16_t z_speed = 0;

	z_speed = OBJECT(object)->z_speed;
	OBJECT(object)->z_speed = z_speed - 0x10u;
	landed = vector_check_landing(object);
	if (landed)
	{
		OBJECT(object)->animation = 0xA2u;
		action_step = OBJECT(object)->action_step;
		OBJECT(object)->action_step = action_step + 1u;
	}
}

/* Step 2: goes to choosing. */
void umbrella_goon_float_down_land(uint16_t object)
{
	uint8_t state = 0;

	state = OBJECT(object)->state;
	OBJECT(object)->state = state + 1u;
}

/* Sets up a goon of kind B6 with behaviour 029CDF, its nearest player and the distances to it. */
uint16_t bomb_goon_set_up(uint16_t object)
{
	uint16_t nearest_player = 0, setup = 0, u = 0;
	uint8_t attributes = 0;

	setup = bomb_goon_setup_ADDRESS;
	vector_object_setup(object, setup);
	attributes = OBJECT(object)->attributes;
	OBJECT(object)->attributes = attributes | 0x40u;
	OBJECT(object)->enemy_class = 1;
	nearest_player = vector_choose_nearest_player(object);
	vector_measure_target(object, nearest_player);
	u = 0x7CDFu;
	OBJECT(object)->behaviour = 0x7CDFu;
	OBJECT(object)->retarget_time = 0x10u;
	return u;
}

/* Its state 0: set up, weakened when its spawn says so, straight to choosing. */
uint16_t bomb_goon_start(uint16_t object)
{
	uint16_t u = 0;
	uint8_t parameter = 0;

	u = bomb_goon_set_up(object);
	parameter = OBJECT(object)->parameter;
	if (parameter != 0u)
		OBJECT(object)->vitality = 1u;
	OBJECT(object)->parameter = 0u;
	OBJECT(object)->state = 2u;
	return u;
}

/* Sets up a goon with a hat (kind 84, behaviour 029D37: it throws its hat from afar). */
uint16_t hat_goon_set_up(uint16_t object)
{
	uint16_t behaviour_address = 0, nearest_player = 0, setup = 0;
	uint8_t attributes = 0;

	setup = hat_goon_setup_ADDRESS;
	vector_object_setup(object, setup);
	attributes = OBJECT(object)->attributes;
	OBJECT(object)->attributes = attributes | 0x40u;
	OBJECT(object)->enemy_class = 1;
	nearest_player = vector_choose_nearest_player(object);
	vector_measure_target(object, nearest_player);
	behaviour_address = 0x7D37u;
	OBJECT(object)->behaviour = 0x7D37u;
	OBJECT(object)->retarget_time = 0x10u;
	return behaviour_address;
}

/* Its state 0: set up, weakened when its spawn says so, straight to choosing. */
uint16_t hat_goon_start(uint16_t object)
{
	uint16_t u = 0;
	uint8_t parameter = 0;

	u = hat_goon_set_up(object);
	parameter = OBJECT(object)->parameter;
	if (parameter != 0u)
		OBJECT(object)->vitality = 1u;
	OBJECT(object)->parameter = 0u;
	OBJECT(object)->state = 2u;
	return u;
}

/* Sets the sprite attributes of the goons with an umbrella or a shovel: bit 7 and 6 in the low nibble,
   its priority and facing kept. */
void goon_set_armed_attributes(uint16_t object)
{
	uint8_t attributes = 0;

	attributes = OBJECT(object)->attributes;
	OBJECT(object)->attributes = (attributes & 0x70u) | 0x86u;
}

/* Sets up a goon with an umbrella (kind 82, behaviour 029D8F). */
uint16_t umbrella_goon_set_up(uint16_t object)
{
	uint16_t behaviour_address = 0, nearest_player = 0, setup = 0;
	uint8_t attributes = 0;

	setup = umbrella_goon_setup_ADDRESS;
	vector_object_setup(object, setup);
	goon_set_armed_attributes(object);
	attributes = OBJECT(object)->attributes;
	OBJECT(object)->attributes = attributes | 0x40u;
	OBJECT(object)->enemy_class = 1;
	nearest_player = vector_choose_nearest_player(object);
	vector_measure_target(object, nearest_player);
	behaviour_address = 0x7D8Fu;
	OBJECT(object)->behaviour = 0x7D8Fu;
	OBJECT(object)->retarget_time = 0x10u;
	return behaviour_address;
}

/* Its state 0: set up, weakened when its spawn says so, straight to choosing. */
uint16_t umbrella_goon_start(uint16_t object)
{
	uint16_t u = 0;
	uint8_t parameter = 0;

	u = umbrella_goon_set_up(object);
	parameter = OBJECT(object)->parameter;
	if (parameter != 0u)
		OBJECT(object)->vitality = 1u;
	OBJECT(object)->parameter = 0u;
	OBJECT(object)->state = 2u;
	return u;
}

/* Sets up a goon with a shovel (kind 83, behaviour 029DE7). */
uint16_t shovel_goon_set_up(uint16_t object)
{
	uint16_t behaviour_address = 0, nearest_player = 0, setup = 0;
	uint8_t attributes = 0;

	setup = shovel_goon_setup_ADDRESS;
	vector_object_setup(object, setup);
	goon_set_armed_attributes(object);
	attributes = OBJECT(object)->attributes;
	OBJECT(object)->attributes = attributes | 0x40u;
	OBJECT(object)->enemy_class = 1;
	nearest_player = vector_choose_nearest_player(object);
	vector_measure_target(object, nearest_player);
	behaviour_address = 0x7DE7u;
	OBJECT(object)->behaviour = 0x7DE7u;
	OBJECT(object)->retarget_time = 0x10u;
	return behaviour_address;
}

/* Its state 0: set up, weakened when its spawn says so, straight to choosing. */
uint16_t shovel_goon_start(uint16_t object)
{
	uint16_t u = 0;
	uint8_t parameter = 0;

	u = shovel_goon_set_up(object);
	parameter = OBJECT(object)->parameter;
	if (parameter != 0u)
		OBJECT(object)->vitality = 1u;
	OBJECT(object)->parameter = 0u;
	OBJECT(object)->state = 2u;
	return u;
}

/* Its state 0: a goon with 1 health (animation B3) running in toward the middle for the frames its spawn
   gives. */
uint16_t goon_bomb_run_in_set_up(uint16_t object)
{
	uint16_t u = 0;
	uint8_t parameter = 0, state = 0;
	uint16_t goon_x = 0, x_speed = 0;

	u = vector_goon_setup(object);
	OBJECT(object)->vitality = 1u;
	OBJECT(object)->animation = 0xB3u;
	parameter = OBJECT(object)->parameter;
	OBJECT(object)->timer = parameter;
	OBJECT(object)->retarget_time = 0x10u;
	OBJECT(object)->parameter = 0u;
	state = OBJECT(object)->state;
	OBJECT(object)->state = state + 1u;
	OBJECT(object)->x_speed = 0x200;
	goon_x = OBJECT(object)->x;
	if (goon_x >= 0xE0u)
	{
		x_speed = OBJECT(object)->x_speed;
		OBJECT(object)->x_speed = 0u - x_speed;
	}
	face_movement(object);
	return u;
}

/* Its entrance (state 1): runs its step. */
uint16_t goon_bomb_run_in_step(uint16_t object)
{
	uint16_t u = 0;
	uint8_t action_step = 0;

	for (;;)
	{
		u = goon_bomb_run_in_step_table_ADDRESS;
		action_step = OBJECT(object)->action_step;
		switch ((int8_t)(uint8_t)((uint32_t)action_step << 1))
		{
		case 0:
			return goon_bomb_run_in_stop(object, u);
		case 2:
			return goon_bomb_run_in_throw(object, u);
		case 4:
			break;
		case -8:
		case 32:
		case 44:
		case 64:
		case 84:
			return vector_enemy_think(object);
		case -6:
		case 34:
		case 46:
		case 66:
		case 86:
			return vector_enemy_act(object);
		case -2:
		case 38:
		case 50:
		case 70:
		case 90:
			return vector_enemy_climb(object);
		case -12:
			return goon_bomb_run_in_set_up(object);
		case -10:
			continue;
		case -4:
			return vector_enemy_react(object);
		}
		break;
	}
	goon_bomb_run_in_end(object);
	return u;
}

/* Step 0: after its run stops (animation A9) facing its nearest player. */
uint16_t goon_bomb_run_in_stop(uint16_t object, uint16_t u)
{
	uint16_t nearest_player = 0;
	uint8_t timer = 0, action_step = 0;

	timer = OBJECT(object)->timer;
	OBJECT(object)->timer = timer - 1u;
	if (timer != 1u)
		return u;
	OBJECT(object)->x_speed = 0;
	OBJECT(object)->animation = 0xA9u;
	action_step = OBJECT(object)->action_step;
	OBJECT(object)->action_step = action_step + 1u;
	nearest_player = vector_choose_nearest_player(object);
	vector_measure_target(object, nearest_player);
	face_target(object);
	return nearest_player;
}

/* Step 1: at the animation's event throws a bomb. */
uint16_t goon_bomb_run_in_throw(uint16_t object, uint16_t child)
{
	uint32_t carry = 0;
	uint16_t child_object = 0;
	uint8_t animation_flags = 0, action_step = 0;

	animation_flags = OBJECT(object)->animation_flags;
	if ((animation_flags & 2u) == 0u)
		return child;
	leftover_y = goon_bomb_run_in_throw_child_ADDRESS;
	child_object = goon_bomb_run_in_throw_child_ADDRESS;
	spawn_list_2_child(object, child_object, &child, &carry);
	action_step = OBJECT(object)->action_step;
	OBJECT(object)->action_step = action_step + 1u;
	return child;
}

/* Step 2: at the animation's end goes to choosing. */
void goon_bomb_run_in_end(uint16_t object)
{
	uint8_t animation_flags = 0, state = 0;

	animation_flags = OBJECT(object)->animation_flags;
	if (animation_flags & 1u)
	{
		state = OBJECT(object)->state;
		OBJECT(object)->state = state + 1u;
	}
}

/* Its state 0: a striker goon at its place, running in. */
uint16_t goon_striker_jump_in_set_up(uint16_t object)
{
	uint16_t u = 0;

	goon_jump_in_place(object);
	u = goon_striker_set_up(object);
	goon_jump_in_run(object);
	return u;
}

/* Puts it at the x goon_jump_in_xs gives (by its spawn's field 30), with 1 health when its bit 7 is set. */
void goon_jump_in_place(uint16_t object)
{
	uint8_t parameter = 0, parameter_2 = 0;
	uint16_t start_x = 0;

	parameter = OBJECT(object)->parameter;
	start_x = goon_jump_in_xs[(int8_t)((uint8_t)((uint32_t)parameter << 1)) / 2];
	OBJECT(object)->x = start_x;
	parameter_2 = OBJECT(object)->parameter;
	if ((int8_t)parameter_2 < 0)
		OBJECT(object)->vitality = 1u;
	OBJECT(object)->parameter = 0u;
}

/* Its state 0: a goon at its place, running in. */
uint16_t goon_jump_in_set_up(uint16_t object)
{
	uint16_t u = 0;

	goon_jump_in_place(object);
	u = vector_goon_setup(object);
	goon_jump_in_run(object);
	return u;
}

/* Shown running (animation 90) toward the middle, riding the cemetery's ground (z speed the scroll's
   speed); then its entrance. */
void goon_jump_in_run(uint16_t object)
{
	uint8_t attributes = 0, state = 0;
	uint16_t goon_x = 0, x_speed = 0, ground_speed = 0;

	OBJECT(object)->flags = 0x80u;
	attributes = OBJECT(object)->attributes;
	OBJECT(object)->attributes = (attributes & 0xCFu) | 0x20u;
	OBJECT(object)->animation = 0x90u;
	OBJECT(object)->x_speed = 0x200;
	goon_x = OBJECT(object)->x;
	if (goon_x >= 0xE0u)
	{
		x_speed = OBJECT(object)->x_speed;
		OBJECT(object)->x_speed = 0u - x_speed;
	}
	state = OBJECT(object)->state;
	OBJECT(object)->state = state + 1u;
	face_movement(object);
	ground_speed = cemetery_scroll_speed;
	OBJECT(object)->z_speed = ground_speed;
}

/* Its entrance (state 1): runs its step. */
uint16_t goon_jump_in_step(uint16_t object)
{
	uint16_t u = 0;
	uint8_t action_step = 0;

	u = goon_jump_in_step_table_ADDRESS;
	action_step = OBJECT(object)->action_step;
	switch ((int8_t)(uint8_t)((uint32_t)action_step << 1))
	{
	case 0:
		goon_jump_in_leap(object);
		return u;
	case 2:
		return goon_jump_in_land(object, u);
	case 4:
		return goon_from_below_set_up(object);
	case 6:
		return goon_from_below_step(object);
	case -64:
	case -24:
	case -12:
	case 8:
	case 28:
		return vector_enemy_think(object);
	case -62:
	case -22:
	case -10:
	case 10:
	case 30:
		return vector_enemy_act(object);
	case -20:
	case -8:
	case 12:
	case 32:
		return enemy_react_with_pits(object);
	case -58:
	case -18:
	case -6:
	case 14:
	case 34:
		return vector_enemy_climb(object);
	}
	unreachable();
}

/* Step 0: rides the ground until there is floor in front of it, then leaps up (animation 84) onto it. */
void goon_jump_in_leap(uint16_t object)
{
	uint32_t negative = 0;
	uint8_t floor_value = 0;
	uint16_t floor_cell = 0;
	uint8_t attributes = 0, action_step = 0;
	uint16_t ground_speed = 0;

	vector_floor_ahead_x(object, &floor_cell, &negative);
	floor_value = (uint8_t)(floor_cell >> 8);
	OBJECT(object)->floor_cell = floor_value;
	if ((int8_t)floor_value < 0)
	{
		ground_speed = cemetery_scroll_speed;
		OBJECT(object)->z_speed = ground_speed;
		return;
	}
	OBJECT(object)->floor_z = (OBJECT(object)->floor_z & 0xFF00u) | ((((floor_value & 0xFu) << 1) << 1) << 1 & 0xFFu);
	attributes = OBJECT(object)->attributes;
	OBJECT(object)->attributes = (attributes & 0xCFu) | 0x10u;
	OBJECT(object)->z_speed = 0x400;
	OBJECT(object)->flags = 0x88u;
	OBJECT(object)->animation = 0x84u;
	action_step = OBJECT(object)->action_step;
	OBJECT(object)->action_step = action_step + 1u;
}

/* Step 1: falls with gravity; landing, can be hit, takes its nearest player and goes to choosing. */
uint16_t goon_jump_in_land(uint16_t object, uint16_t u)
{
	uint32_t landed = 0;

	landed = vector_apply_gravity(object);
	if (landed == 0u)
		return u;
	OBJECT(object)->flags = 0xC0u;
	u = vector_choose_nearest_player(object);
	OBJECT(object)->state = 2u;
	return u;
}

/* Its state 0: a goon (hit box 7F7B, animation 86) at the x goon_from_below_xs gives, 80 under the
   floor, riding the cemetery's ground. */
uint16_t goon_from_below_set_up(uint16_t object)
{
	uint16_t u = 0;
	uint8_t parameter = 0, attributes = 0, state = 0;
	uint16_t start_x = 0, goon_x = 0, ground_speed = 0;

	parameter = OBJECT(object)->parameter;
	start_x = goon_from_below_xs[(int8_t)((uint8_t)((uint32_t)parameter << 1)) / 2];
	OBJECT(object)->x = start_x;
	OBJECT(object)->parameter = 0u;
	OBJECT(object)->z = 0xFF80u;
	u = vector_goon_setup(object);
	leftover_y = goon_from_below_entrance_box_ADDRESS;
	vector_set_hit_box(object);
	OBJECT(object)->attributes = 0x20u;
	OBJECT(object)->animation = 0x86u;
	OBJECT(object)->floor_z = 0u;
	goon_x = OBJECT(object)->x;
	if (goon_x >= 0xE0u)
	{
		attributes = OBJECT(object)->attributes;
		OBJECT(object)->attributes = attributes | 0x40u;
	}
	ground_speed = cemetery_scroll_speed;
	OBJECT(object)->z_speed = ground_speed;
	state = OBJECT(object)->state;
	OBJECT(object)->state = state + 1u;
	return u;
}

/* Its entrance (state 1): runs its step. */
uint16_t goon_from_below_step(uint16_t object)
{
	uint16_t u = 0;
	uint8_t action_step = 0;

	u = goon_from_below_step_table_ADDRESS;
	action_step = OBJECT(object)->action_step;
	switch ((int8_t)(uint8_t)((uint32_t)action_step << 1))
	{
	case 0:
		goon_from_below_leap(object);
		return u;
	case 2:
		return goon_from_below_land(object, u);
	case 4:
		return cemetery_umbrella_goon_set_up(object);
	case 6:
		cemetery_umbrella_goon_descend(object);
		return u;
	case -84:
	case -44:
	case -32:
	case -12:
	case 8:
		return vector_enemy_think(object);
	case -82:
	case -42:
	case -30:
	case -10:
	case 10:
		return vector_enemy_act(object);
	case -40:
	case -28:
	case -8:
	case 12:
		return enemy_react_with_pits(object);
	case -78:
	case -38:
	case -26:
	case -6:
	case 14:
		return vector_enemy_climb(object);
	}
	unreachable();
}

/* Step 0: rides the ground until it is up through the floor, then leaps out (animation 84) forward. */
void goon_from_below_leap(uint16_t object)
{
	uint8_t z_high = 0, z_low = 0;
	uint8_t attributes = 0, attributes_2 = 0, action_step = 0;
	uint16_t z = 0, ground_speed = 0, x_speed = 0;

	z = OBJECT(object)->z;
	z_low = (uint8_t)z;
	z_high = (uint8_t)(z >> 8);
	if ((int16_t)z < 0 || (uint16_t)(((uint32_t)z_high << 8) | (z_low & 0xFFu)) < 0u)
	{
		ground_speed = cemetery_scroll_speed;
		OBJECT(object)->z_speed = ground_speed;
		return;
	}
	attributes = OBJECT(object)->attributes;
	OBJECT(object)->attributes = (attributes & 0xCFu) | 0x10u;
	OBJECT(object)->z_speed = 0x400;
	OBJECT(object)->x_speed = 0x200;
	attributes_2 = OBJECT(object)->attributes;
	if ((attributes_2 & 0x40u) != 0u)
	{
		x_speed = OBJECT(object)->x_speed;
		OBJECT(object)->x_speed = 0u - x_speed;
	}
	OBJECT(object)->flags = 0x88u;
	OBJECT(object)->animation = 0x84u;
	action_step = OBJECT(object)->action_step;
	OBJECT(object)->action_step = action_step + 1u;
}

/* Step 1: falls with gravity; landing, can be hit with its body's hit box, takes its nearest player and
   goes to choosing. */
uint16_t goon_from_below_land(uint16_t object, uint16_t u)
{
	uint32_t landed = 0;

	landed = vector_apply_gravity(object);
	if (landed == 0u)
		return u;
	OBJECT(object)->flags = 0xC0u;
	leftover_y = goon_from_below_body_box_ADDRESS;
	vector_set_hit_box(object);
	u = vector_choose_nearest_player(object);
	OBJECT(object)->state = 2u;
	return u;
}

/* Its state 0: a goon with an umbrella (animation A1) at the x cemetery_umbrella_goon_xs gives, 1 health
   with its spawn's bit 7, facing its target. */
uint16_t cemetery_umbrella_goon_set_up(uint16_t object)
{
	uint16_t u = 0;
	uint8_t parameter = 0, parameter_2 = 0, state = 0;
	uint16_t start_x = 0, target = 0;

	parameter = OBJECT(object)->parameter;
	start_x = cemetery_umbrella_goon_xs[(int8_t)((uint8_t)((uint32_t)parameter << 1)) / 2];
	OBJECT(object)->x = start_x;
	umbrella_goon_set_up(object);
	OBJECT(object)->flags = 0xC8u;
	OBJECT(object)->floor_z = 0u;
	OBJECT(object)->animation = 0xA1u;
	OBJECT(object)->timer = 1u;
	parameter_2 = OBJECT(object)->parameter;
	if ((int8_t)parameter_2 < 0)
		OBJECT(object)->vitality = 1u;
	OBJECT(object)->parameter = 0u;
	state = OBJECT(object)->state;
	OBJECT(object)->state = state + 1u;
	target = OBJECT(object)->target;
	u = target;
	vector_measure_target(object, u);
	vector_face_direction(object);
	return u;
}

/* Floats down, slowing near the floor; landed, it is on the floor and can be hit, and the carry says so
   (cemetery_umbrella_goon_descend goes on from there). */
uint32_t cemetery_umbrella_goon_float_down(uint16_t object)
{
	uint32_t carry = 0;
	uint8_t a = 0;
	uint8_t animation_flags = 0;
	uint16_t z_speed = 0, falling_z_speed = 0, t1 = 0, floor_z = 0, t2 = 0, z = 0, floor_z_2 = 0;

	z_speed = OBJECT(object)->z_speed;
	falling_z_speed = z_speed - 0x60u;
	a = (uint8_t)(falling_z_speed >> 8);
	t1 = ((uint32_t)a << 8) | (falling_z_speed & 0xFFu);
	OBJECT(object)->z_speed = t1;
	if ((int16_t)t1 >= 0)
	{
		carry = 0u;
		return carry;
	}
	if (a < 0xFCu)
		OBJECT(object)->z_speed = (OBJECT(object)->z_speed & 0xFFu) | 0xFC00u;
	floor_z = OBJECT(object)->floor_z;
	t2 = floor_z + 7u;
	unk_48E8 = (uint8_t)(t2 >> 8u);
	unk_48E9 = (uint8_t)t2;
	z = OBJECT(object)->z;
	if ((((uint32_t)unk_48E8 << 8u) | unk_48E9) < z)
	{
		carry = 0u;
		return carry;
	}
	OBJECT(object)->z_speed = 0;
	floor_z_2 = OBJECT(object)->floor_z;
	OBJECT(object)->z = floor_z_2;
	OBJECT(object)->flags &= ~8u;
	animation_flags = OBJECT(object)->animation_flags;
	OBJECT(object)->animation_flags = animation_flags | 0x80u;
	carry = 1u;
	return carry;
}

/* Floats down (cemetery_umbrella_goon_float_down, which says here when it is down); once down, animation
   A2 and the next state. */
void cemetery_umbrella_goon_descend(uint16_t object)
{
	uint32_t carry = 0;
	uint8_t state = 0;

	carry = cemetery_umbrella_goon_float_down(object);
	if (carry)
	{
		OBJECT(object)->flags = 0xC0u;
		OBJECT(object)->animation = 0xA2u;
		state = OBJECT(object)->state;
		OBJECT(object)->state = state + 1u;
	}
}

/* Sets kind 93 up from its setup record, shown, at its first priority, and goes on to wait for the
   scroll. */
uint16_t kid_in_sunglasses_start(uint16_t object)
{
	uint16_t setup = 0;
	uint8_t attributes = 0, state = 0;

	setup = kid_in_sunglasses_setup_ADDRESS;
	vector_object_setup(object, setup);
	OBJECT(object)->flags = 0x80u;
	attributes = OBJECT(object)->attributes;
	OBJECT(object)->attributes = (attributes & 0xCFu) | 0x20u;
	state = OBJECT(object)->state;
	OBJECT(object)->state = state + 1u;
	return setup;
}

/* Waits until the stage has scrolled to 120. */
void kid_in_sunglasses_wait_for_scroll(uint16_t object)
{
	uint8_t state = 0;

	if (camera_x >= 0x120u)
	{
		state = OBJECT(object)->state;
		OBJECT(object)->state = state + 1u;
	}
}

/* Runs right (x speed 0200, animation 82) for 44 frames. */
void kid_in_sunglasses_run_in(uint16_t object)
{
	uint8_t state = 0;

	OBJECT(object)->x_speed = 0x200;
	OBJECT(object)->animation = 0x82u;
	OBJECT(object)->timer = 0x2Cu;
	state = OBJECT(object)->state;
	OBJECT(object)->state = state + 1u;
	face_movement(object);
}

/* When its frames run out, heads off at speed 30 in direction E8 with animation 81. */
void kid_in_sunglasses_turn_away(uint16_t object)
{
	uint16_t heading = 0;
	uint8_t timer = 0, state = 0;

	timer = OBJECT(object)->timer;
	OBJECT(object)->timer = timer - 1u;
	if (timer != 1u)
		return;
	heading = 0xE830u;
	vector_set_speed_by_direction(object, heading);
	OBJECT(object)->animation = 0x81u;
	state = OBJECT(object)->state;
	OBJECT(object)->state = state + 1u;
}

/* Waits until it stands on a floor of height 0, then takes the second priority. */
void kid_in_sunglasses_wait_for_floor(uint16_t object)
{
	uint32_t negative = 0;
	uint8_t cell = 0;
	uint16_t floor_cell = 0;
	uint8_t attributes = 0, state = 0;

	floor_cell = 0u;
	vector_floor_at_offset(object, &floor_cell, &negative);
	cell = (uint8_t)(floor_cell >> 8);
	if ((int8_t)cell < 0 || (cell & 0xFu) != 0u)
		return;
	attributes = OBJECT(object)->attributes;
	OBJECT(object)->attributes = (attributes & 0xCFu) | 0x10u;
	state = OBJECT(object)->state;
	OBJECT(object)->state = state + 1u;
}

/* Walks right and down (x speed 0140, y speed 0080, animation 82) for 12 frames. */
void kid_in_sunglasses_walk_down(uint16_t object)
{
	uint8_t state = 0;

	OBJECT(object)->y_speed = 0x80;
	OBJECT(object)->x_speed = 0x140;
	OBJECT(object)->animation = 0x82u;
	OBJECT(object)->timer = 0xCu;
	state = OBJECT(object)->state;
	OBJECT(object)->state = state + 1u;
	face_movement(object);
}

/* When its frames run out, stops facing left (animation 83) for 64 frames. */
void kid_in_sunglasses_stop(uint16_t object)
{
	uint8_t timer = 0, attributes = 0, state = 0;

	timer = OBJECT(object)->timer;
	OBJECT(object)->timer = timer - 1u;
	if (timer == 1u)
	{
		OBJECT(object)->x_speed = 0;
		OBJECT(object)->y_speed = 0;
		OBJECT(object)->animation = 0x83u;
		attributes = OBJECT(object)->attributes;
		OBJECT(object)->attributes = attributes | 0x40u;
		OBJECT(object)->timer = 0x40u;
		state = OBJECT(object)->state;
		OBJECT(object)->state = state + 1u;
	}
}

/* When its frames run out, stops (animation 83) for 64 frames, after its dash. */
void kid_in_sunglasses_stand(uint16_t object)
{
	uint8_t timer = 0, state = 0;

	timer = OBJECT(object)->timer;
	OBJECT(object)->timer = timer - 1u;
	if (timer == 1u)
	{
		OBJECT(object)->animation = 0x83u;
		OBJECT(object)->x_speed = 0;
		OBJECT(object)->timer = 0x40u;
		state = OBJECT(object)->state;
		OBJECT(object)->state = state + 1u;
	}
}

/* When its frames run out, walks left (x speed FE00, animation 82) for 16 frames (after each stop). */
void kid_in_sunglasses_walk_left(uint16_t object)
{
	uint8_t timer = 0, state = 0;

	timer = OBJECT(object)->timer;
	OBJECT(object)->timer = timer - 1u;
	if (timer != 1u)
	{
		kid_in_sunglasses_idle();
		return;
	}
	OBJECT(object)->animation = 0x82u;
	OBJECT(object)->x_speed = -0x200;
	OBJECT(object)->timer = 0x10u;
	state = OBJECT(object)->state;
	OBJECT(object)->state = state + 1u;
	face_movement(object);
}

/* Its last step: nothing (it walks on at its speed until it leaves the screen). */
void kid_in_sunglasses_idle(void)
{
}

/* When its frames run out, dashes left (x speed FB00, animation 84) for 24 frames. */
void kid_in_sunglasses_dash_left(uint16_t object)
{
	uint8_t timer = 0, state = 0;

	timer = OBJECT(object)->timer;
	OBJECT(object)->timer = timer - 1u;
	if (timer == 1u)
	{
		OBJECT(object)->animation = 0x84u;
		OBJECT(object)->timer = 0x18u;
		OBJECT(object)->x_speed = -0x500;
		state = OBJECT(object)->state;
		OBJECT(object)->state = state + 1u;
	}
}

/* Runs a fat goon that grabs: its start, then the enemies' shared fight by its step. */
uint16_t fat_goon_grabber_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t u = 0;

	state_2 = (uint8_t)state;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		u = fat_goon_grabber_start(object);
		break;
	case 4:
	case 22:
	case 34:
	case 46:
	case 66:
	case 78:
	case 116:
		u = vector_enemy_think(object);
		break;
	case 6:
	case 24:
	case 36:
	case 48:
	case 68:
	case 80:
	case 118:
		u = vector_enemy_act(object);
		break;
	case 8:
	case 26:
	case 38:
	case 50:
	case 70:
	case 82:
	case 120:
		u = vector_enemy_react(object);
		break;
	case 10:
	case 28:
	case 40:
	case 52:
	case 72:
	case 84:
	case 122:
		u = vector_enemy_climb(object);
		break;
	}
	u = vector_enemy_take_special_hit(object, u);
	return vector_remove_past_right_edge(object, u);
}

/* Runs the kind 85 fighter (set up like a fat goon): its start, then the enemies' shared fight by its
   step. */
uint16_t kind_85_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t u = 0;

	state_2 = (uint8_t)state;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		u = kind_85_start(object);
		break;
	case -38:
	case -20:
	case -8:
	case 4:
	case 24:
	case 36:
	case 74:
	case 94:
		u = vector_enemy_think(object);
		break;
	case -36:
	case -18:
	case -6:
	case 6:
	case 26:
	case 38:
	case 76:
	case 96:
		u = vector_enemy_act(object);
		break;
	case -34:
	case -16:
	case -4:
	case 8:
	case 28:
	case 40:
	case 78:
	case 98:
		u = vector_enemy_react(object);
		break;
	case -32:
	case -14:
	case -2:
	case 10:
	case 30:
	case 42:
	case 80:
	case 100:
		u = vector_enemy_climb(object);
		break;
	case -24:
		u = fat_goon_puncher_start(object);
		break;
	case -12:
		u = fat_goon_jumper_start(object);
		break;
	}
	u = vector_enemy_take_special_hit(object, u);
	return vector_remove_past_right_edge(object, u);
}

/* Runs the police car by its step: drives in, stops, then reacts to the players' hits. */
uint16_t police_car_update(uint16_t object, uint8_t state)
{
	uint32_t carry = 0;
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = police_car_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		states = police_car_start(object);
		break;
	case 2:
		police_car_drive_in(object);
		break;
	case 4:
		states = police_car_stopped(object, states);
		break;
	case 6:
		states = police_car_wait(object, states);
		break;
	case 8:
		states = police_car_leave(object, states);
		break;
	case 10:
		states = police_car_driving_off(object, states);
		break;
	case 12:
		police_car_hit(object);
		break;
	case 14:
		police_car_drive_off(object);
		break;
	case 16:
		police_car_hit_wait();
		break;
	case -4:
	case -2:
		states = police_car_hit_steps(object);
		break;
	}
	remove_off_screen(object, carry);
	return states;
}

/* Runs enemy action 09: the fat goon walks up to its target and strikes. */
uint16_t fat_goon_walk_up_strike_update(uint16_t object, uint8_t step)
{
	uint8_t step_2 = 0;
	uint16_t steps = 0;

	step_2 = (uint8_t)step;
	steps = fat_goon_bump_end_table_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)step_2 << 1))
	{
	case 0:
		fat_goon_walk_up(object);
		return steps;
	case 2:
		return fat_goon_walk_up_to_target(object, steps);
	case 4:
		fat_goon_walk_up_swing(object);
		return steps;
	case 6:
		fat_goon_walk_up_hit(object);
		return steps;
	case 8:
	case 32:
		fat_goon_strike_recover(object);
		return steps;
	case 10:
	case 34:
		fat_goon_strike_end(object);
		return steps;
	case 12:
		fat_goon_body_slam_wind_up(object);
		return steps;
	case 14:
		fat_goon_body_slam_jump(object);
		return steps;
	case 16:
		fat_goon_body_slam_fall(object);
		return steps;
	case 18:
		fat_goon_body_slam_bounce(object);
		return steps;
	case 20:
		fat_goon_body_slam_end(object);
		return steps;
	case -12:
		fat_goon_back_off(object);
		return steps;
	case -10:
		fat_goon_back_off_end(object);
		return steps;
	case -8:
		fat_goon_bump_wind_up(object);
		return steps;
	case -6:
		fat_goon_bump_move(object);
		return steps;
	case -4:
		fat_goon_bump_stop(object);
		return steps;
	case -2:
		fat_goon_bump_end(object);
		return steps;
	}
	unreachable();
}

/* Runs enemy action 0A: the fat goon jumps and lands on its target. */
uint16_t fat_goon_body_slam_update(uint16_t object, uint8_t step)
{
	uint8_t step_2 = 0;
	uint16_t steps = 0;

	step_2 = (uint8_t)step;
	steps = fat_goon_strike_end_table_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)step_2 << 1))
	{
	case 0:
		fat_goon_body_slam_wind_up(object);
		return steps;
	case 2:
		fat_goon_body_slam_jump(object);
		return steps;
	case 4:
		fat_goon_body_slam_fall(object);
		return steps;
	case 6:
		fat_goon_body_slam_bounce(object);
		return steps;
	case 8:
		fat_goon_body_slam_end(object);
		return steps;
	case -4:
	case 20:
		fat_goon_strike_recover(object);
		return steps;
	case -2:
	case 22:
		fat_goon_strike_end(object);
		return steps;
	case -24:
		fat_goon_back_off(object);
		return steps;
	case -22:
		fat_goon_back_off_end(object);
		return steps;
	case -20:
		fat_goon_bump_wind_up(object);
		return steps;
	case -18:
		fat_goon_bump_move(object);
		return steps;
	case -16:
		fat_goon_bump_stop(object);
		return steps;
	case -14:
		fat_goon_bump_end(object);
		return steps;
	case -12:
		fat_goon_walk_up(object);
		return steps;
	case -10:
		return fat_goon_walk_up_to_target(object, steps);
	case -8:
		fat_goon_walk_up_swing(object);
		return steps;
	case -6:
		fat_goon_walk_up_hit(object);
		return steps;
	}
	unreachable();
}

/* Runs enemy action 0B: the fat goon winds up and strikes (animation AB). */
uint16_t fat_goon_strike_update(uint16_t object, uint8_t step)
{
	uint8_t step_2 = 0;
	uint16_t steps = 0;

	step_2 = (uint8_t)step;
	steps = fat_goon_body_slam_end_table_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)step_2 << 1))
	{
	case 0:
		return fat_goon_strike_wind_up(object);
	case 2:
		fat_goon_strike_swing(object);
		return steps;
	case 4:
		fat_goon_strike_hit(object);
		return steps;
	case -18:
	case 6:
		fat_goon_strike_recover(object);
		return steps;
	case -16:
	case 8:
		fat_goon_strike_end(object);
		return steps;
	}
	unreachable();
}

/* Runs enemy action 0C: the fat goon winds up and strikes further out (animation A3). */
uint16_t fat_goon_reach_strike_update(uint16_t object, uint8_t step)
{
	uint8_t step_2 = 0;
	uint16_t steps = 0;

	step_2 = (uint8_t)step;
	steps = fat_goon_reach_strike_steps_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)step_2 << 1))
	{
	case 0:
		return fat_goon_strike_wind_up(object);
	case 2:
		fat_goon_reach_strike_swing(object);
		return steps;
	case 4:
		fat_goon_reach_strike_hit(object);
		return steps;
	case 6:
	case 16:
		fat_goon_strike_recover(object);
		return steps;
	case 8:
	case 18:
		fat_goon_strike_end(object);
		return steps;
	case 10:
		fat_goon_action_wait();
		return steps;
	case 12:
		fat_goon_heavy_strike_swing(object);
		return steps;
	case 14:
		fat_goon_heavy_strike_hit(object);
		return steps;
	case 20:
		return fat_goon_grab_approach(object);
	case 22:
		return fat_goon_grab(object);
	case 24:
		return fat_goon_squeeze(object);
	case 26:
		return fat_goon_squeeze_again(object);
	}
	unreachable();
}

/* Runs the fat goon that carries an obstacle in and throws it, then fights. */
uint16_t fat_goon_thrower_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t u = 0;

	state_2 = (uint8_t)state;
	u = fat_goon_from_back_wait_table_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		u = fat_goon_thrower_start(object);
		break;
	case 2:
		u = fat_goon_thrower_steps(object);
		break;
	case -106:
	case -86:
	case -38:
	case -22:
	case 4:
	case 32:
	case 66:
		u = vector_enemy_think(object);
		break;
	case -104:
	case -84:
	case -36:
	case -20:
	case 6:
	case 34:
	case 68:
		u = vector_enemy_act(object);
		break;
	case -102:
	case -82:
	case -34:
	case -18:
	case 8:
	case 36:
	case 70:
		u = vector_enemy_react(object);
		break;
	case -100:
	case -80:
	case -32:
	case -16:
	case 10:
	case 38:
	case 72:
		u = vector_enemy_climb(object);
		break;
	case 12:
		u = fat_goon_thrower_pick_up(object);
		break;
	case 14:
		u = fat_goon_thrower_carry(object);
		break;
	case 16:
		u = fat_goon_thrower_throw(object, u);
		break;
	case 18:
		fat_goon_thrower_end(object);
		break;
	}
	u = vector_enemy_take_special_hit(object, u);
	return vector_remove_past_right_edge(object, u);
}

/* Runs the fat goon that comes down from far away under a balloon, then fights. */
uint16_t fat_goon_descent_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = fat_goon_descent_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		states = fat_goon_descent_start(object);
		break;
	case 2:
		states = fat_goon_descent_steps(object);
		break;
	case -100:
	case -84:
	case -58:
	case -30:
	case 4:
		states = vector_enemy_think(object);
		break;
	case -98:
	case -82:
	case -56:
	case -28:
	case 6:
		states = vector_enemy_act(object);
		break;
	case -96:
	case -80:
	case -54:
	case -26:
	case 8:
		states = vector_enemy_react(object);
		break;
	case -94:
	case -78:
	case -52:
	case -24:
	case 10:
		states = vector_enemy_climb(object);
		break;
	case 12:
		states = fat_goon_descent_fall(object, states);
		break;
	case 14:
		states = fat_goon_descent_land(object, states);
		break;
	case -108:
	case -4:
		fat_goon_reach_ground(object);
		break;
	case -106:
	case -2:
		fat_goon_entrance_end(object);
		break;
	case -6:
		fat_goon_delayed_appear(object);
		break;
	}
	states = vector_enemy_take_special_hit(object, states);
	return vector_remove_past_right_edge(object, states);
}

/* Runs the balloon a descending fat goon lets go of, by its step. */
uint16_t descent_balloon_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = descent_balloon_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		return descent_balloon_start(object);
	case 2:
		descent_balloon_wait();
		return states;
	case 4:
		return descent_balloon_release(object);
	case 6:
		descent_balloon_fly_away(object);
		return states;
	}
	unreachable();
}

/* Runs the fat goon that walks in for a time and then fights. */
uint16_t fat_goon_walk_in_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t u = 0;

	state_2 = (uint8_t)state;
	u = fat_goon_entrance_walk_out_table_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		u = fat_goon_walk_in_start(object);
		break;
	case 2:
		u = fat_goon_walk_in_steps(object);
		break;
	case -114:
	case -102:
	case -64:
	case -44:
	case 4:
	case 20:
	case 46:
	case 74:
	case 108:
		u = vector_enemy_think(object);
		break;
	case -112:
	case -100:
	case -62:
	case -42:
	case 6:
	case 22:
	case 48:
	case 76:
	case 110:
		u = vector_enemy_act(object);
		break;
	case -110:
	case -98:
	case -60:
	case -40:
	case 8:
	case 24:
	case 50:
	case 78:
	case 112:
		u = vector_enemy_react(object);
		break;
	case -128:
	case -108:
	case -96:
	case -58:
	case -38:
	case 10:
	case 26:
	case 52:
	case 80:
	case 114:
		u = vector_enemy_climb(object);
		break;
	case 12:
		fat_goon_walk_in_go(object);
		break;
	case 14:
		u = fat_goon_walk_in_end(object, u);
		break;
	case 16:
		u = fat_goon_from_back_start(object);
		break;
	case 18:
		u = fat_goon_from_back_steps(object);
		break;
	case 28:
		u = fat_goon_from_back_place(object);
		break;
	case 30:
		u = fat_goon_from_back_walk(object, u);
		break;
	case 32:
		u = fat_goon_from_back_wait(object, u);
		break;
	case -4:
	case 100:
		fat_goon_reach_ground(object);
		break;
	case -50:
	case -2:
	case 102:
		fat_goon_entrance_end(object);
		break;
	case -54:
	case -6:
		fat_goon_entrance_walk_out(object);
		break;
	case -12:
		fat_goon_entrance_appear(object);
		break;
	case -10:
		fat_goon_entrance_pose(object);
		break;
	case -8:
		fat_goon_entrance_pose_end(object);
		break;
	}
	u = vector_enemy_take_special_hit(object, u);
	return vector_remove_past_right_edge(object, u);
}

/* Runs the fat goon that shows after a wait and moves onto the floor, then fights. */
uint16_t fat_goon_delayed_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t u = 0;

	state_2 = (uint8_t)state;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		u = fat_goon_delayed_start(object);
		break;
	case 2:
		u = fat_goon_delayed_steps(object);
		break;
	case -114:
	case -66:
	case -50:
	case -24:
	case 4:
	case 38:
		u = vector_enemy_think(object);
		break;
	case -112:
	case -64:
	case -48:
	case -22:
	case 6:
	case 40:
		u = vector_enemy_act(object);
		break;
	case -110:
	case -62:
	case -46:
	case -20:
	case 8:
	case 42:
		u = vector_enemy_react(object);
		break;
	case -128:
	case -108:
	case -60:
	case -44:
	case -18:
	case 10:
	case 44:
		u = vector_enemy_climb(object);
		break;
	}
	u = vector_enemy_take_special_hit(object, u);
	return vector_remove_past_right_edge(object, u);
}

/* Runs the fat goon that comes from the back of the stage, then fights. */
uint16_t fat_goon_from_back_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t u = 0;

	state_2 = (uint8_t)state;
	u = fat_goon_walk_in_end_table_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		u = fat_goon_from_back_start(object);
		break;
	case 2:
		u = fat_goon_from_back_steps(object);
		break;
	case -118:
	case -80:
	case -60:
	case -12:
	case 4:
	case 30:
	case 58:
	case 92:
		u = vector_enemy_think(object);
		break;
	case -128:
	case -116:
	case -78:
	case -58:
	case -10:
	case 6:
	case 32:
	case 60:
	case 94:
		u = vector_enemy_act(object);
		break;
	case -126:
	case -114:
	case -76:
	case -56:
	case -8:
	case 8:
	case 34:
	case 62:
	case 96:
		u = vector_enemy_react(object);
		break;
	case -124:
	case -112:
	case -74:
	case -54:
	case -6:
	case 10:
	case 36:
	case 64:
	case 98:
		u = vector_enemy_climb(object);
		break;
	case 12:
		u = fat_goon_from_back_place(object);
		break;
	case 14:
		u = fat_goon_from_back_walk(object, u);
		break;
	case 16:
		u = fat_goon_from_back_wait(object, u);
		break;
	case -20:
	case 84:
		fat_goon_reach_ground(object);
		break;
	case -66:
	case -18:
	case 86:
		fat_goon_entrance_end(object);
		break;
	case -70:
	case -22:
		fat_goon_entrance_walk_out(object);
		break;
	case -28:
		fat_goon_entrance_appear(object);
		break;
	case -26:
		fat_goon_entrance_pose(object);
		break;
	case -24:
		fat_goon_entrance_pose_end(object);
		break;
	case -16:
		u = fat_goon_walk_in_start(object);
		break;
	case -14:
		u = fat_goon_walk_in_steps(object);
		break;
	case -4:
		fat_goon_walk_in_go(object);
		break;
	case -2:
		u = fat_goon_walk_in_end(object, u);
		break;
	}
	u = vector_enemy_take_special_hit(object, u);
	return vector_remove_past_right_edge(object, u);
}

/* Runs enemy action 29: the fat goon backs into its target. */
uint16_t fat_goon_bump_update(uint16_t object, uint8_t step)
{
	uint8_t step_2 = 0;
	uint16_t steps = 0;

	step_2 = (uint8_t)step;
	steps = fat_goon_back_off_end_table_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)step_2 << 1))
	{
	case 0:
		fat_goon_bump_wind_up(object);
		return steps;
	case 2:
		fat_goon_bump_move(object);
		return steps;
	case 4:
		fat_goon_bump_stop(object);
		return steps;
	case 6:
		fat_goon_bump_end(object);
		return steps;
	case 8:
		fat_goon_walk_up(object);
		return steps;
	case 10:
		return fat_goon_walk_up_to_target(object, steps);
	case 12:
		fat_goon_walk_up_swing(object);
		return steps;
	case 14:
		fat_goon_walk_up_hit(object);
		return steps;
	case 16:
	case 40:
		fat_goon_strike_recover(object);
		return steps;
	case 18:
	case 42:
		fat_goon_strike_end(object);
		return steps;
	case 20:
		fat_goon_body_slam_wind_up(object);
		return steps;
	case 22:
		fat_goon_body_slam_jump(object);
		return steps;
	case 24:
		fat_goon_body_slam_fall(object);
		return steps;
	case 26:
		fat_goon_body_slam_bounce(object);
		return steps;
	case 28:
		fat_goon_body_slam_end(object);
		return steps;
	case -4:
		fat_goon_back_off(object);
		return steps;
	case -2:
		fat_goon_back_off_end(object);
		return steps;
	}
	unreachable();
}

/* Runs enemy action 0E: the strongest strike (hit box 7934), with sound 2000. */
uint16_t fat_goon_heavy_strike_update(uint16_t object, uint8_t step)
{
	uint8_t step_2 = 0;
	uint16_t steps = 0;

	step_2 = (uint8_t)step;
	steps = fat_goon_heavy_strike_steps_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)step_2 << 1))
	{
	case 0:
		fat_goon_heavy_strike_swing(object);
		return steps;
	case 2:
		fat_goon_heavy_strike_hit(object);
		return steps;
	case -6:
	case 4:
		fat_goon_strike_recover(object);
		return steps;
	case -4:
	case 6:
		fat_goon_strike_end(object);
		return steps;
	case 8:
		return fat_goon_grab_approach(object);
	case 10:
		return fat_goon_grab(object);
	case 12:
		return fat_goon_squeeze(object);
	case 14:
		return fat_goon_squeeze_again(object);
	case -12:
		return fat_goon_strike_wind_up(object);
	case -10:
		fat_goon_reach_strike_swing(object);
		return steps;
	case -8:
		fat_goon_reach_strike_hit(object);
		return steps;
	case -2:
		fat_goon_action_wait();
		return steps;
	}
	unreachable();
}

/* Runs enemy action 0D, whose first step does nothing, so the action never ends. */
uint16_t fat_goon_idle_action_update(uint16_t object, uint8_t step)
{
	uint8_t step_2 = 0;
	uint16_t steps = 0;

	step_2 = (uint8_t)step;
	steps = fat_goon_idle_action_steps_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)step_2 << 1))
	{
	case 0:
		fat_goon_action_wait();
		return steps;
	case 2:
		fat_goon_heavy_strike_swing(object);
		return steps;
	case 4:
		fat_goon_heavy_strike_hit(object);
		return steps;
	case -4:
	case 6:
		fat_goon_strike_recover(object);
		return steps;
	case -2:
	case 8:
		fat_goon_strike_end(object);
		return steps;
	case 10:
		return fat_goon_grab_approach(object);
	case 12:
		return fat_goon_grab(object);
	case 14:
		return fat_goon_squeeze(object);
	case 16:
		return fat_goon_squeeze_again(object);
	case -10:
		return fat_goon_strike_wind_up(object);
	case -8:
		fat_goon_reach_strike_swing(object);
		return steps;
	case -6:
		fat_goon_reach_strike_hit(object);
		return steps;
	}
	unreachable();
}

/* Runs the fat goon that walks up the screen into the stage, onto the ground, then fights. */
uint16_t fat_goon_entrance_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t u = 0;

	state_2 = (uint8_t)state;
	u = fat_goon_reach_any_floor_table_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case -20:
	case 0:
		u = fat_goon_entrance_start(object);
		break;
	case 2:
		u = fat_goon_entrance_steps(object);
		break;
	case -128:
	case -110:
	case -98:
	case -86:
	case -66:
	case -54:
	case -16:
	case 4:
	case 52:
	case 68:
	case 94:
	case 122:
		u = vector_enemy_think(object);
		break;
	case -126:
	case -108:
	case -96:
	case -84:
	case -64:
	case -52:
	case -14:
	case 6:
	case 54:
	case 70:
	case 96:
	case 124:
		u = vector_enemy_act(object);
		break;
	case -124:
	case -106:
	case -94:
	case -82:
	case -62:
	case -50:
	case -12:
	case 8:
	case 56:
	case 72:
	case 98:
	case 126:
		u = vector_enemy_react(object);
		break;
	case -122:
	case -104:
	case -92:
	case -80:
	case -60:
	case -48:
	case -10:
	case 10:
	case 58:
	case 74:
	case 100:
		u = vector_enemy_climb(object);
		break;
	case -6:
	case 42:
		fat_goon_entrance_walk_out(object);
		break;
	case -2:
	case 46:
		fat_goon_entrance_end(object);
		break;
	case -18:
		u = fat_goon_entrance_to_floor_steps(object);
		break;
	case -8:
		fat_goon_entrance_show(object);
		break;
	case -4:
		fat_goon_reach_any_floor(object);
		break;
	}
	u = vector_enemy_take_special_hit(object, u);
	return vector_remove_past_right_edge(object, u);
}

/* Runs the fat goon that drops in and walks a route to its floor, then fights. */
uint16_t fat_goon_drop_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t u = 0;

	state_2 = (uint8_t)state;
	u = fat_goon_waiting_table_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		u = fat_goon_drop_start(object);
		break;
	case 2:
		u = fat_goon_drop_route_update(object);
		break;
	case -70:
	case -52:
	case -40:
	case -28:
	case -8:
	case 4:
	case 42:
	case 62:
	case 110:
	case 126:
		u = vector_enemy_think(object);
		break;
	case -68:
	case -50:
	case -38:
	case -26:
	case -6:
	case 6:
	case 44:
	case 64:
	case 112:
		u = vector_enemy_act(object);
		break;
	case -66:
	case -48:
	case -36:
	case -24:
	case -4:
	case 8:
	case 46:
	case 66:
	case 114:
		u = vector_enemy_react(object);
		break;
	case -64:
	case -46:
	case -34:
	case -22:
	case -2:
	case 10:
	case 48:
	case 68:
	case 116:
		u = vector_enemy_climb(object);
		break;
	case 12:
		fat_goon_drop_fall(object);
		break;
	case 14:
		u = fat_goon_drop_take_route(object, u);
		break;
	case 16:
		fat_goon_drop_walk_up_left(object);
		break;
	case 18:
	case 28:
		fat_goon_drop_walk_to_floor(object);
		break;
	case 20:
		fat_goon_drop_walk_right(object);
		break;
	case 22:
		fat_goon_drop_stop(object);
		break;
	case 24:
		fat_goon_drop_fall_again(object);
		break;
	case 26:
		fat_goon_drop_walk_up(object);
		break;
	case -12:
		u = fat_goon_waiting_start(object);
		break;
	case -10:
		fat_goon_waiting(object);
		break;
	}
	u = vector_enemy_take_special_hit(object, u);
	return vector_remove_past_right_edge(object, u);
}

/* Runs a prop standing in the stage until the scroll takes it away. */
uint16_t prop_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = prop_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		return prop_start(object);
	case 2:
		prop_leave(object);
		return states;
	}
	unreachable();
}

/* Runs the kind B2 object that leaps off when its bear starts, by its step. */
uint16_t caged_gorilla_leaper_update(uint16_t object, uint8_t state)
{
	uint32_t carry = 0;
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = caged_gorilla_leaper_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		states = caged_gorilla_leaper_start(object);
		break;
	case 2:
		states = caged_gorilla_leaper_jump(object);
		break;
	case 4:
		caged_gorilla_leaper_fall(object);
		break;
	case 6:
		caged_gorilla_leaper_crash(object);
		break;
	case 8:
		caged_gorilla_leaper_wait(object);
		break;
	case 10:
		caged_gorilla_leaper_vanish(object);
		break;
	case 12:
		caged_gorilla_leaper_idle();
		break;
	}
	remove_off_screen(object, carry);
	return states;
}

/* Runs a Krustyland door that opens to let out objects, by its step. */
uint16_t krustyland_door_update(uint16_t object, uint8_t state)
{
	uint32_t carry = 0;
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = krustyland_door_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		states = krustyland_door_start(object);
		break;
	case 2:
		krustyland_door_wait_camera(object);
		break;
	case 4:
		states = krustyland_door_open(object, states);
		break;
	case 6:
		krustyland_door_opened(object);
		break;
	case 8:
		krustyland_door_close(object);
		break;
	case 10:
		krustyland_door_closed(object);
		break;
	}
	remove_off_screen(object, carry);
	return states;
}

/* Runs the fat goon that walks up the screen into the stage, onto any floor, then fights. */
uint16_t fat_goon_entrance_to_floor_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t u = 0;

	state_2 = (uint8_t)state;
	u = fat_goon_drop_walk_up_table_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
	case 20:
		u = fat_goon_entrance_start(object);
		break;
	case 2:
		u = fat_goon_entrance_to_floor_steps(object);
		break;
	case -108:
	case -90:
	case -78:
	case -66:
	case -46:
	case -34:
	case 4:
	case 24:
	case 72:
	case 88:
	case 114:
		u = vector_enemy_think(object);
		break;
	case -106:
	case -88:
	case -76:
	case -64:
	case -44:
	case -32:
	case 6:
	case 26:
	case 74:
	case 90:
	case 116:
		u = vector_enemy_act(object);
		break;
	case -104:
	case -86:
	case -74:
	case -62:
	case -42:
	case -30:
	case 8:
	case 28:
	case 76:
	case 92:
	case 118:
		u = vector_enemy_react(object);
		break;
	case -102:
	case -84:
	case -72:
	case -60:
	case -40:
	case -28:
	case 10:
	case 30:
	case 78:
	case 94:
	case 120:
		u = vector_enemy_climb(object);
		break;
	case 12:
		fat_goon_entrance_show(object);
		break;
	case 14:
	case 62:
		fat_goon_entrance_walk_out(object);
		break;
	case 16:
		fat_goon_reach_any_floor(object);
		break;
	case 18:
	case 66:
		fat_goon_entrance_end(object);
		break;
	case 22:
		u = fat_goon_entrance_steps(object);
		break;
	}
	u = vector_enemy_take_special_hit(object, u);
	return vector_remove_past_right_edge(object, u);
}

/* Runs the kind AB object that lets out an object each time it is hit, three times. */
uint16_t drink_vendor_update(uint16_t object, uint8_t state)
{
	uint32_t carry = 0;
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = drink_vendor_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		states = drink_vendor_start(object);
		break;
	case 2:
		drink_vendor_wait_hit(object);
		break;
	case 4:
		states = drink_vendor_let_out(object, states);
		break;
	case 6:
		states = drink_vendor_wait_child(object, states);
		break;
	case 8:
		drink_vendor_rest(object);
		break;
	case 10:
		drink_vendor_done();
		break;
	}
	remove_off_screen(object, carry);
	return states;
}

/* Runs the kind AC object that drops food, by its step. */
uint16_t burger_eater_update(uint16_t object, uint8_t state)
{
	uint32_t carry = 0;
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = burger_eater_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		states = burger_eater_start(object);
		break;
	case 2:
		burger_eater_wait();
		break;
	case 4:
		states = burger_eater_drop_food(object);
		break;
	case 6:
		burger_eater_done();
		break;
	}
	remove_off_screen(object, carry);
	return states;
}

/* Runs the fat goon that stands out of play until it comes on screen or is hit, then fights. */
uint16_t fat_goon_waiting_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t u = 0;

	state_2 = (uint8_t)state;
	u = kind_85_start_table_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		u = fat_goon_waiting_start(object);
		break;
	case 2:
		fat_goon_waiting(object);
		break;
	case -58:
	case -40:
	case -28:
	case -16:
	case 4:
	case 16:
	case 54:
	case 74:
	case 122:
		u = vector_enemy_think(object);
		break;
	case -56:
	case -38:
	case -26:
	case -14:
	case 6:
	case 18:
	case 56:
	case 76:
	case 124:
		u = vector_enemy_act(object);
		break;
	case -54:
	case -36:
	case -24:
	case -12:
	case 8:
	case 20:
	case 58:
	case 78:
	case 126:
		u = vector_enemy_react(object);
		break;
	case -52:
	case -34:
	case -22:
	case -10:
	case 10:
	case 22:
	case 60:
	case 80:
		u = vector_enemy_climb(object);
		break;
	case 12:
		u = fat_goon_drop_start(object);
		break;
	case 14:
		u = fat_goon_drop_route_update(object);
		break;
	case 24:
		fat_goon_drop_fall(object);
		break;
	case 26:
		u = fat_goon_drop_take_route(object, u);
		break;
	case 28:
		fat_goon_drop_walk_up_left(object);
		break;
	case 30:
	case 40:
		fat_goon_drop_walk_to_floor(object);
		break;
	case 32:
		fat_goon_drop_walk_right(object);
		break;
	case 34:
		fat_goon_drop_stop(object);
		break;
	case 36:
		fat_goon_drop_fall_again(object);
		break;
	case 38:
		fat_goon_drop_walk_up(object);
		break;
	}
	u = vector_enemy_take_special_hit(object, u);
	return vector_remove_past_right_edge(object, u);
}

/* Runs enemy action 38: the fat goon goes for its target, grabs it and squeezes. */
uint16_t fat_goon_grab_update(uint16_t object, uint8_t step)
{
	uint8_t step_2 = 0;
	uint16_t steps = 0;

	step_2 = (uint8_t)step;
	steps = fat_goon_grab_steps_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)step_2 << 1))
	{
	case 0:
		return fat_goon_grab_approach(object);
	case 2:
		return fat_goon_grab(object);
	case 4:
		return fat_goon_squeeze(object);
	case 6:
		return fat_goon_squeeze_again(object);
	case -20:
		return fat_goon_strike_wind_up(object);
	case -18:
		fat_goon_reach_strike_swing(object);
		return steps;
	case -16:
		fat_goon_reach_strike_hit(object);
		return steps;
	case -14:
	case -4:
		fat_goon_strike_recover(object);
		return steps;
	case -12:
	case -2:
		fat_goon_strike_end(object);
		return steps;
	case -10:
		fat_goon_action_wait();
		return steps;
	case -8:
		fat_goon_heavy_strike_swing(object);
		return steps;
	case -6:
		fat_goon_heavy_strike_hit(object);
		return steps;
	}
	unreachable();
}

/* Runs a fat goon that strikes: its start, then the enemies' shared fight. */
uint16_t fat_goon_puncher_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t u = 0;

	state_2 = (uint8_t)state;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		u = fat_goon_puncher_start(object);
		break;
	case -14:
	case 4:
	case 16:
	case 28:
	case 48:
	case 60:
	case 98:
	case 118:
		u = vector_enemy_think(object);
		break;
	case -12:
	case 6:
	case 18:
	case 30:
	case 50:
	case 62:
	case 100:
	case 120:
		u = vector_enemy_act(object);
		break;
	case -10:
	case 8:
	case 20:
	case 32:
	case 52:
	case 64:
	case 102:
	case 122:
		u = vector_enemy_react(object);
		break;
	case -8:
	case 10:
	case 22:
	case 34:
	case 54:
	case 66:
	case 104:
	case 124:
		u = vector_enemy_climb(object);
		break;
	case 12:
		u = fat_goon_jumper_start(object);
		break;
	case 24:
		u = kind_85_start(object);
		break;
	}
	u = vector_enemy_take_special_hit(object, u);
	return vector_remove_past_right_edge(object, u);
}

/* Runs the plain fat goon: its start, then the enemies' shared fight. */
uint16_t fat_goon_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t u = 0;

	state_2 = (uint8_t)state;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		u = fat_goon_start(object);
		break;
	case 4:
		u = vector_enemy_think(object);
		break;
	case 6:
		u = vector_enemy_act(object);
		break;
	case 8:
		u = vector_enemy_react(object);
		break;
	case 10:
		u = vector_enemy_climb(object);
		break;
	}
	u = vector_enemy_take_special_hit(object, u);
	return vector_remove_past_right_edge(object, u);
}

/* Runs the fat goon that jumps in from a side of the cemetery, then fights. */
uint16_t fat_goon_jump_in_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t u = 0;

	state_2 = (uint8_t)state;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		u = fat_goon_jump_in_start(object);
		break;
	case 2:
		u = fat_goon_jump_in_steps(object);
		break;
	case 4:
	case 24:
		u = vector_enemy_think(object);
		break;
	case 6:
	case 26:
		u = vector_enemy_act(object);
		break;
	case 8:
	case 28:
		u = enemy_react_with_pits(object);
		break;
	case 10:
	case 30:
		u = vector_enemy_climb(object);
		break;
	}
	u = vector_enemy_take_special_hit(object, u);
	return vector_remove_past_right_edge(object, u);
}

/* Runs the fat goon that comes up from below the cemetery's floor, then fights. */
uint16_t fat_goon_from_below_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t u = 0;

	state_2 = (uint8_t)state;
	u = fat_goon_jump_in_land_table_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		u = fat_goon_from_below_start(object);
		break;
	case 2:
		u = fat_goon_from_below_steps(object);
		break;
	case -16:
	case 4:
		u = vector_enemy_think(object);
		break;
	case -14:
	case 6:
		u = vector_enemy_act(object);
		break;
	case -12:
	case 8:
		u = enemy_react_with_pits(object);
		break;
	case -10:
	case 10:
		u = vector_enemy_climb(object);
		break;
	case -4:
		fat_goon_jump_in_jump(object);
		break;
	case -2:
		u = fat_goon_jump_in_land(object, u);
		break;
	}
	u = vector_enemy_take_special_hit(object, u);
	return vector_remove_past_right_edge(object, u);
}

/* Runs the stage event that holds the scroll while there are more enemies than its count. */
void scroll_lock_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;

	state_2 = (uint8_t)state;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		scroll_lock_start(object);
		return;
	case 2:
		scroll_lock(object);
		return;
	case 4:
		enemy_waves_start(object);
		return;
	case 6:
		enemy_waves_spawn(object);
		return;
	case 8:
		enemy_waves_next(object);
		return;
	case 10:
		enemy_waves_end(object);
		return;
	}
}

/* Runs the stage event that holds the scroll and puts in waves of enemies, by its step. */
void enemy_waves_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;

	state_2 = (uint8_t)state;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		enemy_waves_start(object);
		break;
	case 2:
		enemy_waves_spawn(object);
		break;
	case 4:
		enemy_waves_next(object);
		break;
	case 6:
		enemy_waves_end(object);
		break;
	case -4:
		scroll_lock_start(object);
		break;
	case -2:
		scroll_lock(object);
		break;
	}
	camera_x_held--;
}

/* Runs the stage event that puts in objects and, once no enemy is left, two more goons. */
void cleared_wave_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;

	state_2 = (uint8_t)state;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		cleared_wave_start(object);
		return;
	case 2:
		cleared_wave_wait(object, 0u);
		return;
	case -4:
		fat_goon_from_below_rise(object);
		return;
	case -2:
		fat_goon_from_below_land(object, 0u);
		return;
	}
}

/* Runs a cemetery piece bobbing with the stage, gone out of its height range. */
uint16_t cemetery_piece_update(uint16_t object, uint8_t state)
{
	uint16_t states = 0;
	uint16_t z = 0;

	states = cemetery_piece_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state << 1))
	{
	case 0:
		states = cemetery_piece_start(object);
		break;
	case 2:
		cemetery_piece_bob(object);
		break;
	}
	z = OBJECT(object)->z;
	if ((uint16_t)(z + 0x80u) >= 0x120u)
		OBJECT(object)->flags = 0u;
	return states;
}

/* Runs the kind AA object that stands still in stage 8. */
uint16_t poster_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = poster_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		return poster_start(object);
	case 2:
		poster_idle();
		return states;
	}
	unreachable();
}

/* Runs the kind AA objects of stage 7 that come in pairs, gone near the left edge. */
uint16_t poster_pair_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = poster_pair_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		return poster_pair_start(object);
	case 2:
		poster_pair_leave(object);
		return states;
	}
	unreachable();
}

/* Runs the kind CB object that reacts to three hits, by its step. */
uint16_t bleeding_gums_murphy_update(uint16_t object, uint8_t state)
{
	uint32_t carry = 0;
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = bleeding_gums_murphy_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		states = bleeding_gums_murphy_start(object);
		break;
	case 2:
		bleeding_gums_murphy_wait_hit(object);
		break;
	case 4:
		bleeding_gums_murphy_hit_end(object);
		break;
	case 6:
		bleeding_gums_murphy_rest(object);
		break;
	case 8:
		bleeding_gums_murphy_done();
		break;
	}
	remove_off_screen(object, carry);
	return states;
}

/* Runs the kind D1 piece flung off, shrinking until it vanishes. */
uint16_t dream_ball_fling_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = dream_ball_fling_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		return dream_ball_fling_start(object);
	case 2:
		dream_ball_fling_shrink(object);
		return states;
	}
	unreachable();
}

/* Runs the kind 0F scenery that writes its shape into the floor map as the scroll brings it in; nothing
   puts one in. */
uint16_t floor_blocker_update(uint16_t object, uint8_t state)
{
	uint32_t carry = 0;
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = floor_blocker_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		states = floor_blocker_start(object);
		break;
	case 2:
		states = floor_blocker_steps(object);
		break;
	case 4:
		floor_blocker_wait();
		break;
	}
	remove_off_screen(object, carry);
	return states;
}

/* Runs the hat a goon with a hat throws: it flies out and back, hurting what it touches. */
uint16_t goon_hat_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t states = 0;
	uint8_t state_3 = 0, timer = 0;
	uint16_t hat_x = 0;

	state_2 = (uint8_t)state;
	states = goon_hat_floor_priority_table_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		states = goon_hat_throw_start(object);
		break;
	case 2:
		goon_hat_done();
		break;
	case -8:
		goon_hat_burst(object);
		break;
	case -6:
		goon_hat_burst_end(object);
		break;
	case -4:
	case -2:
		states = goon_hat_burst_steps(object);
		break;
	}
	states = goon_hat_check_thrower(object, states);
	goon_hat_floor_priority(object);
	states = object_take_special_hit(object, states);
	hat_x = OBJECT(object)->x;
	if (!X_BETWEEN(hat_x, PAST_LEFT(0x40), PAST_RIGHT(0x40)))
		OBJECT(object)->flags = 0u;
	state_3 = OBJECT(object)->state;
	if ((int8_t)state_3 < 0)
		return states;
	timer = OBJECT(object)->timer;
	if ((timer & 3u) != 0u)
	{
		OBJECT(object)->damage = 0u;
		OBJECT(object)->attack = 0u;
		return states;
	}
	OBJECT(object)->damage = 4u;
	OBJECT(object)->attack = 1u;
	return states;
}

/* Unused: the handler of list 2's type 03, which does nothing; no object of that type is put in. */
void empty_child_type_03_handler(void)
{
}

/* Unused: the handler of list 2's type 04, which does nothing; no object of that type is put in. */
void empty_child_type_04_handler(void)
{
}

/* Runs a fat goon that grabs and body-slams: its start, then the enemies' shared fight. */
uint16_t fat_goon_jumper_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t u = 0;

	state_2 = (uint8_t)state;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		u = fat_goon_jumper_start(object);
		break;
	case -26:
	case -8:
	case 4:
	case 16:
	case 36:
	case 48:
	case 86:
	case 106:
		u = vector_enemy_think(object);
		break;
	case -24:
	case -6:
	case 6:
	case 18:
	case 38:
	case 50:
	case 88:
	case 108:
		u = vector_enemy_act(object);
		break;
	case -22:
	case -4:
	case 8:
	case 20:
	case 40:
	case 52:
	case 90:
	case 110:
		u = vector_enemy_react(object);
		break;
	case -20:
	case -2:
	case 10:
	case 22:
	case 42:
	case 54:
	case 92:
	case 112:
		u = vector_enemy_climb(object);
		break;
	case 12:
		u = kind_85_start(object);
		break;
	case -12:
		u = fat_goon_puncher_start(object);
		break;
	}
	u = vector_enemy_take_special_hit(object, u);
	return vector_remove_past_right_edge(object, u);
}

/* Runs enemy action 3E: the fat goon walks away from its target for a while. */
uint16_t fat_goon_back_off_update(uint16_t object, uint8_t step)
{
	uint8_t step_2 = 0;
	uint16_t steps = 0;

	step_2 = (uint8_t)step;
	steps = descent_balloon_fly_away_table_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)step_2 << 1))
	{
	case 0:
		fat_goon_back_off(object);
		return steps;
	case 2:
		fat_goon_back_off_end(object);
		return steps;
	case 4:
		fat_goon_bump_wind_up(object);
		return steps;
	case 6:
		fat_goon_bump_move(object);
		return steps;
	case 8:
		fat_goon_bump_stop(object);
		return steps;
	case 10:
		fat_goon_bump_end(object);
		return steps;
	case 12:
		fat_goon_walk_up(object);
		return steps;
	case 14:
		return fat_goon_walk_up_to_target(object, steps);
	case 16:
		fat_goon_walk_up_swing(object);
		return steps;
	case 18:
		fat_goon_walk_up_hit(object);
		return steps;
	case 20:
	case 44:
		fat_goon_strike_recover(object);
		return steps;
	case 22:
	case 46:
		fat_goon_strike_end(object);
		return steps;
	case 24:
		fat_goon_body_slam_wind_up(object);
		return steps;
	case 26:
		fat_goon_body_slam_jump(object);
		return steps;
	case 28:
		fat_goon_body_slam_fall(object);
		return steps;
	case 30:
		fat_goon_body_slam_bounce(object);
		return steps;
	case 32:
		fat_goon_body_slam_end(object);
		return steps;
	}
	unreachable();
}

/* Runs the kind 9E object that puts in another object once the camera gets there. */
uint16_t moe_spawner_update(uint16_t object, uint8_t state)
{
	uint32_t carry = 0;
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = moe_spawner_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		states = moe_spawner_start(object);
		break;
	case 2:
		states = moe_spawner_put_in_object(object, states);
		break;
	case 4:
		moe_spawner_wait();
		break;
	}
	remove_off_screen(object, carry);
	return states;
}
