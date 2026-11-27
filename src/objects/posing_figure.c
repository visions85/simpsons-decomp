/**
 *    Name:        objects/posing_figure.c
 *    Description: the posing figure and the unused Homer object
 *    Version:     0.1.0
 *    Created:     06-11-2026
 *    Modified:    27-11-2026
 *    Author:      Sebastian Toyos
 *
 *    The Simpsons (arcade, Konami 1991): the game's 053248 program decompiled into C by
 *    tools/decompile.py, with the names of symbols.txt.
 */
#include "game.h"

/* Sets a figure up by its spawn's state: its kind, attributes and four poses. */
uint16_t random_pose_figure_start(uint16_t object)
{
	uint16_t random_pose_figure = 0, setup = 0;
	uint8_t parameter = 0, state = 0;
	uint16_t kind = 0, poses = 0;

	setup = random_pose_figure_setup_ADDRESS;
	vector_object_setup(object, setup);
	OBJECT(object)->flags = 0x80u;
	parameter = OBJECT(object)->parameter;
	random_pose_figure = random_pose_figures_ADDRESS + (int8_t)(((uint32_t)parameter << 1) << 1);
	kind = (((uint32_t)RANDOM_POSE_FIGURE(random_pose_figure)->kind << 8u) | RANDOM_POSE_FIGURE(random_pose_figure)->attributes);
	OBJECT(object)->kind = kind >> 8;
	OBJECT(object)->attributes = kind;
	poses = RANDOM_POSE_FIGURE(random_pose_figure)->poses;
	OBJECT(object)->behaviour = poses;
	OBJECT(object)->timer = 1u;
	state = OBJECT(object)->state;
	OBJECT(object)->state = state + 1u;
	return random_pose_figure_pose(object, random_pose_figure);
}

/* Strikes one of its four poses at random. */
uint16_t random_pose_figure_pose(uint16_t object, uint16_t figure_poses)
{
	uint8_t timer = 0, x_low = 0;
	uint16_t behaviour = 0;

	timer = OBJECT(object)->timer;
	OBJECT(object)->timer = timer - 1u;
	if (timer == 1u)
	{
		behaviour = OBJECT(object)->behaviour;
		figure_poses = behaviour;
		x_low = (uint8_t)OBJECT(object)->x;
		OBJECT(object)->animation = FIGURE_POSE(figure_poses + ((random_number + x_low) & 3u)) | 0x80u;
	}
	return figure_poses;
}

/* Unused: lets go and stays. */
void unused_homer_object_let_go(uint16_t object)
{
	OBJECT(object)->animation = 0x81u;
	OBJECT(object)->state = 0xFEu;
	unused_homer_object_idle();
}

/* Unused: does nothing. */
void unused_homer_object_idle(void)
{
}

/* Unused: sets up the object with Homer's sprites. */
uint16_t unused_homer_object_start(uint16_t object)
{
	uint16_t setup = 0;
	uint8_t state = 0;

	setup = unused_homer_object_setup_ADDRESS;
	vector_object_setup(object, setup);
	OBJECT(object)->timer = 1u;
	state = OBJECT(object)->state;
	OBJECT(object)->state = state + 1u;
	return setup;
}

/* Unused: waits until the nearest player is close, then gets ready. */
uint16_t unused_homer_object_wait_near(uint16_t object)
{
	uint16_t target = 0;
	uint8_t timer = 0, state = 0;
	uint16_t target_2 = 0, target_dy = 0, target_dx = 0, target_distance = 0;

	timer = OBJECT(object)->timer;
	OBJECT(object)->timer = timer - 1u;
	if (timer == 1u)
	{
		OBJECT(object)->timer = 0x10u;
		vector_choose_nearest_player(object);
	}
	target_2 = OBJECT(object)->target;
	target = target_2;
	vector_measure_target(object, target);
	target_dy = OBJECT(object)->target_dy;
	target_dx = OBJECT(object)->target_dx;
	target_distance = target_dy + target_dx;
	if (target_distance < 0x40u)
	{
		OBJECT(object)->flags = 0xC0u;
		OBJECT(object)->animation = 0xAFu;
		state = OBJECT(object)->state;
		OBJECT(object)->state = state + 1u;
	}
	return target;
}

/* Unused: when a player hits it, holds that player. */
uint16_t unused_homer_object_wait_hit(uint16_t object, uint16_t hitter)
{
	uint8_t animation_flags = 0, state = 0;
	uint16_t hit_by = 0;

	if ((OBJECT(object)->flags & 0x20u) == 0u)
	{
		animation_flags = OBJECT(object)->animation_flags;
		if (animation_flags & 1u)
		{
			OBJECT(object)->animation = 0xAFu;
			state = OBJECT(object)->state;
			OBJECT(object)->state = state + 1u;
		}
		return hitter;
	}
	hit_by = OBJECT(object)->hit_by;
	hitter = hit_by;
	if (hitter >= OBJECT_ADDRESS(14))
	{
		animation_flags = OBJECT(object)->animation_flags;
		if (animation_flags & 1u)
		{
			OBJECT(object)->animation = 0xAFu;
			state = OBJECT(object)->state;
			OBJECT(object)->state = state + 1u;
		}
		return hitter;
	}
	OBJECT(object)->target = hitter;
	OBJECT(object)->animation = 0xB8u;
	OBJECT(hitter)->player.state_timer = 0x10u;
	OBJECT(hitter)->player.hold_presses = 6u;
	OBJECT(object)->state = 5u;
	return hitter;
}

/* Unused: holds the player until it breaks free or is beaten. */
uint16_t unused_homer_object_hold(uint16_t object)
{
	uint16_t held = 0;
	uint8_t vitality = 0, hold_presses = 0;
	uint16_t target = 0;

	target = OBJECT(object)->target;
	held = target;
	vitality = OBJECT(held)->vitality;
	if (vitality != 0u)
	{
		hold_presses = OBJECT(held)->player.hold_presses;
		if (hold_presses == 0u)
		{
			OBJECT(object)->animation = 0xAFu;
			OBJECT(object)->state = 3u;
		}
		return held;
	}
	OBJECT(object)->animation = 0xAFu;
	OBJECT(object)->state = 3u;
	return held;
}

/* Unused: when its animation ends, stands for 64 frames. */
void unused_homer_object_release(uint16_t object)
{
	uint8_t animation_flags = 0, state = 0;

	animation_flags = OBJECT(object)->animation_flags;
	if (animation_flags & 1u)
	{
		OBJECT(object)->animation = 0x80u;
		OBJECT(object)->timer = 0x40u;
		state = OBJECT(object)->state;
		OBJECT(object)->state = state + 1u;
	}
}

/* Unused: after its rest, waits for a player again. */
void unused_homer_object_rest(uint16_t object)
{
	uint8_t timer = 0;

	timer = OBJECT(object)->timer;
	OBJECT(object)->timer = timer - 1u;
	if (timer == 1u)
		OBJECT(object)->state = 1u;
}

/* Runs stage 4's kind 8C bystander by its step: it stands changing poses, walks off when the scroll gets
   far enough or when hit; it can be hit and is removed off screen. */
uint16_t barney_bystander_update(uint16_t object, uint8_t state)
{
	uint32_t carry = 0;
	uint8_t state_2 = 0;
	uint16_t u = 0;

	state_2 = (uint8_t)state;
	u = unused_kind_8e_watcher_no_op_table_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		u = barney_bystander_setup(object);
		break;
	case 2:
		u = barney_bystander_pose(object, u);
		break;
	case 4:
		barney_bystander_turn_away(object);
		break;
	case 6:
	case 12:
		barney_bystander_walk_off(object);
		break;
	case 8:
	case 14:
		barney_bystander_walking();
		break;
	case 10:
		barney_bystander_reel(object);
		break;
	case -6:
		u = barney_bystander_leave(object);
		break;
	case -4:
	case -2:
		u = barney_bystander_hurt(object);
		break;
	}
	u = object_take_special_hit(object, u);
	remove_off_screen(object, carry);
	return u;
}

/* Action 19 of the enemies: does nothing. */
void empty_action_19(void)
{
}

/* Runs stage 4's kind 8A object by its step: it brings in a goon on its back, sets it down and runs off;
   it can be hit and is removed off screen. */
uint16_t woman_in_green_carrier_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t u = 0;

	state_2 = (uint8_t)state;
	u = barney_bystander_pose_table_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		u = woman_in_green_carrier_setup(object);
		break;
	case 2:
		u = woman_in_green_carrier_pick_up(object);
		break;
	case 4:
		u = woman_in_green_carrier_carry(object);
		break;
	case 6:
		u = woman_in_green_carrier_set_down(object);
		break;
	case 8:
		woman_in_green_carrier_straighten(object);
		break;
	case 10:
		woman_in_green_carrier_done(object);
		break;
	case 12:
		woman_in_green_carrier_run_off(object);
		break;
	case 14:
		woman_in_green_carrier_running();
		break;
	case -4:
	case -2:
		u = woman_in_green_carrier_hurt(object);
		break;
	}
	u = object_take_special_hit(object, u);
	return vector_remove_past_right_edge(object, u);
}

/* Runs a zombie (stage 3) by its step: its setup, its way out of the ground, then the shared enemy steps
   (choosing and running an action, the hit reaction); checks its hits and removes it off screen. */
uint16_t zombie_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t u = 0;

	state_2 = (uint8_t)state;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		u = zombie_setup(object);
		break;
	case 2:
		u = zombie_come_out(object);
		break;
	case 4:
		u = vector_enemy_think(object);
		break;
	case 6:
		u = vector_enemy_act(object);
		break;
	case 8:
		u = enemy_hurt(object);
		break;
	case 10:
		u = vector_enemy_climb(object);
		break;
	}
	u = vector_enemy_take_special_hit(object, u);
	return vector_remove_past_right_edge(object, u);
}

/* Runs stage 3's kind 9A object by its step: it hangs out of sight, drops on a player who comes near and
   climbs back up; when hit it falls; removed off screen. */
uint16_t ghost_on_rope_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t u = 0;

	state_2 = (uint8_t)state;
	u = unused_zombie_restart_at_animation_end_table_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		u = ghost_on_rope_setup(object);
		break;
	case 2:
		ghost_on_rope_wait_mode(object);
		break;
	case 4:
		u = ghost_on_rope_watch(object, u);
		break;
	case 6:
		u = ghost_on_rope_drop(object, u);
		break;
	case 8:
		ghost_on_rope_hang(object);
		break;
	case 10:
		ghost_on_rope_climb(object);
		break;
	case 12:
		ghost_on_rope_hurt_start(object);
		break;
	case 14:
		ghost_on_rope_hurt_flash(object);
		break;
	case -44:
		u = zombie_start_coming_out(object);
		break;
	case -42:
		zombie_finish_rising(object);
		break;
	case -40:
		zombie_finish_climbing(object);
		break;
	case -38:
		zombie_remove_when_sunk(object);
		break;
	case -36:
		zombie_walk_in(object);
		break;
	case -34:
		zombie_burrow_start(object);
		break;
	case -32:
		zombie_burrow_move(object);
		break;
	case -30:
		zombie_burrow_surface(object);
		break;
	case -28:
		zombie_burrow_end(object);
		break;
	case -26:
		zombie_leap_start(object);
		break;
	case -24:
		zombie_leap_take_off(object);
		break;
	case -22:
		zombie_leap_rise(object);
		break;
	case -20:
		zombie_leap_fall(object);
		break;
	case -18:
		zombie_leap_turn(object);
		break;
	case -16:
		zombie_leap_end(object);
		break;
	case -14:
		zombie_swipe_start(object);
		break;
	case -12:
		zombie_swipe_hit(object);
		break;
	case -10:
		zombie_swipe_recover(object);
		break;
	case -8:
		zombie_swipe_step_back(object);
		break;
	case -6:
		zombie_swipe_end(object);
		break;
	case -4:
		u = ghost_on_rope_fall(object, u);
		break;
	case -2:
		u = ghost_on_rope_hurt(object);
		break;
	}
	u = object_take_special_hit(object, u);
	return vector_remove_past_right_edge(object, u);
}

/* Runs a zombie of the list at 5280 by its step: it waits, rises out of the ground and drifts in the
   direction of the object kept at work RAM 1854. */
uint16_t rising_zombie_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = rising_zombie_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		return rising_zombie_setup(object);
	case 2:
	case 20:
		rising_zombie_wait(object);
		return states;
	case 4:
	case 22:
		rising_zombie_climb_out(object);
		return states;
	case 6:
		return rising_zombie_aim(object, states);
	case 8:
		rising_zombie_stand(object);
		return states;
	case 10:
		rising_zombie_rise_up(object);
		return states;
	case 12:
		rising_zombie_set_off(object);
		return states;
	case 14:
		rising_zombie_drift(object);
		return states;
	case 16:
		rising_zombie_count_down(object);
		return states;
	case 18:
		rising_zombie_slow_down(object);
		return states;
	case 24:
		rising_zombie_climb_out_again(object);
		return states;
	case 26:
		rising_zombie_stand_again(object);
		return states;
	case 28:
		rising_zombie_walk_off(object);
		return states;
	}
	unreachable();
}

/* The handler of type 19 in the list at 5280: does nothing. */
void empty_object_type_19(void)
{
}

/* The zombies' close attack (action 1A) by its step: a swipe at the player, then a step back. */
uint16_t zombie_swipe_action(uint16_t object, uint8_t step)
{
	uint8_t step_2 = 0;
	uint16_t steps = 0;

	step_2 = (uint8_t)step;
	steps = zombie_swipe_steps_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)step_2 << 1))
	{
	case 0:
		zombie_swipe_start(object);
		return steps;
	case 2:
		zombie_swipe_hit(object);
		return steps;
	case 4:
		zombie_swipe_recover(object);
		return steps;
	case 6:
		zombie_swipe_step_back(object);
		return steps;
	case 8:
		zombie_swipe_end(object);
		return steps;
	case 10:
		return ghost_on_rope_fall(object, steps);
	case 12:
		return ghost_on_rope_hurt(object);
	case 14:
		return ghost_on_rope_setup(object);
	case 16:
		ghost_on_rope_wait_mode(object);
		return steps;
	case 18:
		return ghost_on_rope_watch(object, steps);
	case 20:
		return ghost_on_rope_drop(object, steps);
	case 22:
		ghost_on_rope_hang(object);
		return steps;
	case 24:
		ghost_on_rope_climb(object);
		return steps;
	case 26:
		ghost_on_rope_hurt_start(object);
		return steps;
	case 28:
		ghost_on_rope_hurt_flash(object);
		return steps;
	case -30:
		return zombie_start_coming_out(object);
	case -28:
		zombie_finish_rising(object);
		return steps;
	case -26:
		zombie_finish_climbing(object);
		return steps;
	case -24:
		zombie_remove_when_sunk(object);
		return steps;
	case -22:
		zombie_walk_in(object);
		return steps;
	case -20:
		zombie_burrow_start(object);
		return steps;
	case -18:
		zombie_burrow_move(object);
		return steps;
	case -16:
		zombie_burrow_surface(object);
		return steps;
	case -14:
		zombie_burrow_end(object);
		return steps;
	case -12:
		zombie_leap_start(object);
		return steps;
	case -10:
		zombie_leap_take_off(object);
		return steps;
	case -8:
		zombie_leap_rise(object);
		return steps;
	case -6:
		zombie_leap_fall(object);
		return steps;
	case -4:
		zombie_leap_turn(object);
		return steps;
	case -2:
		zombie_leap_end(object);
		return steps;
	}
	unreachable();
}

/* Runs stage 4's kind 87 figure by its step: it waits for the scroll, walks up into the street, turns
   and walks off; removed off screen. */
uint16_t walking_kind_87_update(uint16_t object, uint8_t state)
{
	uint32_t carry = 0;
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = walking_kind_87_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		states = walking_kind_87_setup(object);
		break;
	case 2:
		walking_kind_87_wait(object);
		break;
	case 4:
		walking_kind_87_step_out(object);
		break;
	case 6:
		walking_kind_87_stop(object);
		break;
	case 8:
		walking_kind_87_walk_off(object);
		break;
	case 10:
		walking_kind_87_run_off(object);
		break;
	case 12:
		walking_kind_87_running();
		break;
	}
	remove_off_screen(object, carry);
	return states;
}

/* Runs the kind 8E figure of stages 4 and 5 that stands in a pose by its step; the one of state 0 can be
   hit once work RAM 187F is set; removed off screen. */
uint16_t belly_dancer_watcher_update(uint16_t object, uint8_t state)
{
	uint32_t carry = 0;
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = belly_dancer_watcher_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		states = belly_dancer_watcher_setup(object);
		break;
	case 2:
		belly_dancer_watcher_stand();
		break;
	case 4:
		belly_dancer_watcher_wait_signal(object);
		break;
	case 6:
		belly_dancer_watcher_wait_hit(object);
		break;
	}
	remove_off_screen(object, carry);
	return states;
}

/* Runs the kind 9E figure bank 15's object lets out (stage 4) by its step: it walks in, hides the object
   that let it out while it stands, shows it again, walks to and fro until the scroll moves on and
   leaves; removed off screen. */
uint16_t moe_update(uint16_t object, uint8_t state)
{
	uint32_t carry = 0;
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = moe_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		states = moe_setup(object);
		break;
	case 2:
		states = moe_stop(object, states);
		break;
	case 4:
		moe_wait_pose(object);
		break;
	case 6:
		moe_wait_for_scroll(object);
		break;
	case 8:
		states = moe_show_parent(object, states);
		break;
	case 10:
		moe_walk_right(object);
		break;
	case 12:
		moe_wander(object);
		break;
	case 14:
		moe_pace(object);
		break;
	case 16:
		moe_leave(object);
		break;
	case 18:
		moe_remove_at_edge(object);
		break;
	}
	remove_off_screen(object, carry);
	return states;
}

/* Runs a kind 97 zombie that rises after a wait, walks one way for a while and sinks back, by its step;
   when hit it sinks at once. */
void wandering_zombie_update(void)
{
}

/* The zombies' action 1D by its step: it sinks into the ground, moves under it and comes up again
   elsewhere. */
uint16_t zombie_burrow_action(uint16_t object, uint8_t step)
{
	uint8_t step_2 = 0;
	uint16_t steps = 0;

	step_2 = (uint8_t)step;
	steps = zombie_burrow_steps_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)step_2 << 1))
	{
	case 0:
		zombie_burrow_start(object);
		return steps;
	case 2:
		zombie_burrow_move(object);
		return steps;
	case 4:
		zombie_burrow_surface(object);
		return steps;
	case 6:
		zombie_burrow_end(object);
		return steps;
	case 8:
		zombie_leap_start(object);
		return steps;
	case 10:
		zombie_leap_take_off(object);
		return steps;
	case 12:
		zombie_leap_rise(object);
		return steps;
	case 14:
		zombie_leap_fall(object);
		return steps;
	case 16:
		zombie_leap_turn(object);
		return steps;
	case 18:
		zombie_leap_end(object);
		return steps;
	case 20:
		zombie_swipe_start(object);
		return steps;
	case 22:
		zombie_swipe_hit(object);
		return steps;
	case 24:
		zombie_swipe_recover(object);
		return steps;
	case 26:
		zombie_swipe_step_back(object);
		return steps;
	case 28:
		zombie_swipe_end(object);
		return steps;
	case 30:
		return ghost_on_rope_fall(object, steps);
	case 32:
		return ghost_on_rope_hurt(object);
	case 34:
		return ghost_on_rope_setup(object);
	case 36:
		ghost_on_rope_wait_mode(object);
		return steps;
	case 38:
		return ghost_on_rope_watch(object, steps);
	case 40:
		return ghost_on_rope_drop(object, steps);
	case 42:
		ghost_on_rope_hang(object);
		return steps;
	case 44:
		ghost_on_rope_climb(object);
		return steps;
	case 46:
		ghost_on_rope_hurt_start(object);
		return steps;
	case 48:
		ghost_on_rope_hurt_flash(object);
		return steps;
	case -10:
		return zombie_start_coming_out(object);
	case -8:
		zombie_finish_rising(object);
		return steps;
	case -6:
		zombie_finish_climbing(object);
		return steps;
	case -4:
		zombie_remove_when_sunk(object);
		return steps;
	case -2:
		zombie_walk_in(object);
		return steps;
	}
	unreachable();
}

/* Runs a kind 8E figure that waits for the screen, throws a shot again and again and runs off when hit,
   by its step; removed off screen. */
uint16_t belly_dancer_thrower_update(uint16_t object, uint8_t state)
{
	uint32_t carry = 0;
	uint8_t state_2 = 0;
	uint16_t u = 0;

	state_2 = (uint8_t)state;
	u = spark_shot_fly_table_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		u = belly_dancer_thrower_setup(object);
		break;
	case 2:
		belly_dancer_thrower_wait(object);
		break;
	case 4:
		belly_dancer_thrower_wind_up(object);
		break;
	case 6:
		u = belly_dancer_thrower_throw(object, u);
		break;
	case 8:
		belly_dancer_thrower_follow_through(object);
		break;
	case 10:
		belly_dancer_thrower_repeat(object);
		break;
	case 12:
		belly_dancer_thrower_run_off(object);
		break;
	case 14:
		belly_dancer_thrower_running();
		break;
	case 16:
		belly_dancer_thrower_stagger(object);
		break;
	case 18:
		belly_dancer_thrower_recover(object);
		break;
	case -2:
		u = belly_dancer_thrower_hurt(object);
		break;
	}
	belly_dancer_thrower_check_hit(object);
	remove_off_screen(object, carry);
	return u;
}

/* Runs the shot a kind 8E figure throws by its step: it flies left; when it hits something it bursts and
   goes; removed off screen. */
uint16_t spark_shot_update(uint16_t object, uint8_t state)
{
	uint32_t carry = 0;
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = spark_shot_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		states = spark_shot_setup(object);
		break;
	case 2:
		spark_shot_fly();
		break;
	case 4:
		spark_shot_burst_start(object);
		break;
	case 6:
		spark_shot_remove(object);
		break;
	case -4:
	case -2:
		states = spark_shot_burst(object);
		break;
	}
	if ((OBJECT(object)->flags & 0x20u) != 0u)
	{
		OBJECT(object)->flags = 0x80u;
		OBJECT(object)->state = 0xFFu;
	}
	remove_off_screen(object, carry);
	return states;
}

/* The zombies' far attack (action 21) by its step: a leap at the player. */
uint16_t zombie_leap_action(uint16_t object, uint8_t step)
{
	uint8_t step_2 = 0;
	uint16_t steps = 0;

	step_2 = (uint8_t)step;
	steps = zombie_leap_steps_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)step_2 << 1))
	{
	case 0:
		zombie_leap_start(object);
		return steps;
	case 2:
		zombie_leap_take_off(object);
		return steps;
	case 4:
		zombie_leap_rise(object);
		return steps;
	case 6:
		zombie_leap_fall(object);
		return steps;
	case 8:
		zombie_leap_turn(object);
		return steps;
	case 10:
		zombie_leap_end(object);
		return steps;
	case 12:
		zombie_swipe_start(object);
		return steps;
	case 14:
		zombie_swipe_hit(object);
		return steps;
	case 16:
		zombie_swipe_recover(object);
		return steps;
	case 18:
		zombie_swipe_step_back(object);
		return steps;
	case 20:
		zombie_swipe_end(object);
		return steps;
	case 22:
		return ghost_on_rope_fall(object, steps);
	case 24:
		return ghost_on_rope_hurt(object);
	case 26:
		return ghost_on_rope_setup(object);
	case 28:
		ghost_on_rope_wait_mode(object);
		return steps;
	case 30:
		return ghost_on_rope_watch(object, steps);
	case 32:
		return ghost_on_rope_drop(object, steps);
	case 34:
		ghost_on_rope_hang(object);
		return steps;
	case 36:
		ghost_on_rope_climb(object);
		return steps;
	case 38:
		ghost_on_rope_hurt_start(object);
		return steps;
	case 40:
		ghost_on_rope_hurt_flash(object);
		return steps;
	case -18:
		return zombie_start_coming_out(object);
	case -16:
		zombie_finish_rising(object);
		return steps;
	case -14:
		zombie_finish_climbing(object);
		return steps;
	case -12:
		zombie_remove_when_sunk(object);
		return steps;
	case -10:
		zombie_walk_in(object);
		return steps;
	case -8:
		zombie_burrow_start(object);
		return steps;
	case -6:
		zombie_burrow_move(object);
		return steps;
	case -4:
		zombie_burrow_surface(object);
		return steps;
	case -2:
		zombie_burrow_end(object);
		return steps;
	}
	unreachable();
}

/* Runs a lumberjack (stage 5) by its step: its setup, its jump in, then the shared enemy steps; checks
   its hits and removes it off screen. */
uint16_t lumberjack_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t u = 0;

	state_2 = (uint8_t)state;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		u = lumberjack_setup(object);
		break;
	case 2:
		u = lumberjack_jump_in(object);
		break;
	case 4:
		u = vector_enemy_think(object);
		break;
	case 6:
		u = vector_enemy_act(object);
		break;
	case 8:
		u = enemy_hurt(object);
		break;
	case 10:
		u = vector_enemy_climb(object);
		break;
	}
	u = vector_enemy_take_special_hit(object, u);
	return vector_remove_past_right_edge(object, u);
}

/* The lumberjack's attack (action 22) by its step: swings of the axe, then a pause. */
uint16_t lumberjack_axe_action(uint16_t object, uint8_t step)
{
	uint8_t step_2 = 0;
	uint16_t steps = 0;

	step_2 = (uint8_t)step;
	steps = lumberjack_axe_steps_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)step_2 << 1))
	{
	case 0:
		lumberjack_axe_start(object);
		return steps;
	case 2:
		lumberjack_axe_swing(object);
		return steps;
	case 4:
		lumberjack_axe_recover(object);
		return steps;
	case 6:
		enemy_end_action_with_animation(object);
		return steps;
	case 8:
		return lumberjack_axe_rest(object, steps);
	case 10:
		return lumberjack_axe_pause(object, steps);
	case 12:
		lumberjack_axe_wait(object);
		return steps;
	case -6:
		lumberjack_walk_in(object);
		return steps;
	case -4:
		lumberjack_jump_down(object);
		return steps;
	case -2:
		lumberjack_land(object);
		return steps;
	}
	unreachable();
}

/* Runs a gorilla (stage 5) by its step: its setup, its way in, then the shared enemy steps; checks its
   hits and removes it off screen. */
uint16_t gorilla_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t u = 0;

	state_2 = (uint8_t)state;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		u = gorilla_setup(object);
		break;
	case 2:
		u = gorilla_come_in(object);
		break;
	case 4:
		u = vector_enemy_think(object);
		break;
	case 6:
		u = vector_enemy_act(object);
		break;
	case 8:
		u = enemy_hurt(object);
		break;
	case 10:
		u = vector_enemy_climb(object);
		break;
	}
	u = vector_enemy_take_special_hit(object, u);
	return vector_remove_past_right_edge(object, u);
}

/* The gorilla's close attack (action 26) by its step: a blow on the animation's marked frame. */
uint16_t gorilla_punch_action(uint16_t object, uint8_t step)
{
	uint8_t step_2 = 0;
	uint16_t steps = 0;

	step_2 = (uint8_t)step;
	steps = gorilla_punch_steps_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)step_2 << 1))
	{
	case 0:
		gorilla_punch_start(object);
		return steps;
	case 2:
		gorilla_punch_hit(object);
		return steps;
	case 4:
		gorilla_punch_end(object);
		return steps;
	case 6:
		enemy_end_action_with_animation(object);
		return steps;
	case 8:
		return gorilla_leap_take_off(object);
	case 10:
		gorilla_leap_rise(object);
		return steps;
	case 12:
		gorilla_leap_fall(object);
		return steps;
	}
	unreachable();
}

/* Runs a zombie that comes out of the ground and takes hold of the players (stage 3) by its step; checks
   its hits and removes it off screen. */
uint16_t grabbing_zombie_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t u = 0;

	state_2 = (uint8_t)state;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		u = grabbing_zombie_setup(object);
		break;
	case 2:
		u = grabbing_zombie_come_out(object);
		break;
	case 4:
		u = vector_enemy_think(object);
		break;
	case 6:
		u = vector_enemy_act(object);
		break;
	case 8:
		u = enemy_hurt(object);
		break;
	case 10:
		u = vector_enemy_climb(object);
		break;
	}
	u = vector_enemy_take_special_hit(object, u);
	return vector_remove_past_right_edge(object, u);
}

/* The grabbing zombie's action 31 by its step: it walks at its player, takes hold of him and holds on
   until he shakes it off. */
uint16_t zombie_grab_action(uint16_t object, uint8_t step)
{
	uint8_t step_2 = 0;

	step_2 = (uint8_t)step;
	switch ((int8_t)(uint8_t)((uint32_t)step_2 << 1))
	{
	case 0:
		return zombie_grab_start(object);
	case 2:
		return zombie_grab_reach(object);
	case 4:
		return zombie_grab_hold(object);
	case 6:
		return zombie_grab_hold_loop(object);
	}
	unreachable();
}

/* The gorilla's action 2C by its step: a leap at the player (gorilla_leap_speeds by the stage's
   difficulty). */
uint16_t gorilla_leap_action(uint16_t object, uint8_t step)
{
	uint8_t step_2 = 0;
	uint16_t steps = 0;

	step_2 = (uint8_t)step;
	steps = gorilla_leap_steps_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)step_2 << 1))
	{
	case 0:
		return gorilla_leap_take_off(object);
	case 2:
		gorilla_leap_rise(object);
		return steps;
	case 4:
		gorilla_leap_fall(object);
		return steps;
	case -8:
		gorilla_punch_start(object);
		return steps;
	case -6:
		gorilla_punch_hit(object);
		return steps;
	case -4:
		gorilla_punch_end(object);
		return steps;
	case -2:
		enemy_end_action_with_animation(object);
		return steps;
	}
	unreachable();
}

/* The gorilla's action 35 by its step: it backs away from the player for 32 frames. */
uint16_t gorilla_back_off_action(uint16_t object, uint8_t step)
{
	uint8_t step_2 = 0;
	uint16_t steps = 0;

	step_2 = (uint8_t)step;
	steps = gorilla_back_off_steps_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)step_2 << 1))
	{
	case 0:
		gorilla_back_off_start(object);
		return steps;
	case 2:
		gorilla_back_off_end(object);
		return steps;
	}
	unreachable();
}

/* Runs a knight (stage 6) by its step: its setup, its way in, the shared enemy steps, its fall from the
   first form; beaten in its first form (field 44 set) it falls instead of dying. */
uint16_t knight_update(uint16_t object, uint8_t state)
{
	uint32_t zero = 0, negative = 0, overflow = 0, carry = 0;
	uint8_t state_2 = 0;
	uint16_t command = 0, object_2 = 0, u = 0;
	uint8_t stack = 0;
	uint8_t first_form = 0, vitality = 0, state_3 = 0, shadow_player = 0, points = 0;
	uint16_t hit_by = 0;

	state_2 = (uint8_t)state;
	u = gorilla_back_off_end_table_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		u = knight_setup(object);
		break;
	case 2:
		u = knight_come_in(object);
		break;
	case 4:
		u = vector_enemy_think(object);
		break;
	case 6:
		u = vector_enemy_act(object);
		break;
	case 8:
		u = enemy_hurt(object);
		break;
	case 10:
		u = vector_enemy_climb(object);
		break;
	case 12:
		u = knight_fall(object, u);
		break;
	case 14:
		knight_get_up(object);
		break;
	case -2:
		u = knight_lose_first_form(object);
		break;
	}
	first_form = OBJECT(object)->knight.first_form;
	if (first_form == 0u)
	{
		u = vector_enemy_take_special_hit(object, u);
		return vector_remove_past_right_edge(object, u);
	}
	vitality = OBJECT(object)->vitality;
	if (vitality != 0u)
	{
		u = vector_enemy_take_special_hit(object, u);
		return vector_remove_past_right_edge(object, u);
	}
	state_3 = OBJECT(object)->state;
	if ((int8_t)state_3 >= 0)
	{
		hit_by = OBJECT(object)->hit_by;
		object_2 = hit_by;
		shadow_player = OBJECT(object_2)->shadow_player;
		stack = shadow_player & 0x70u;
		points = OBJECT(object)->points;
		OBJECT(object)->points = (points & 0x8Fu) | stack;
		leftover_y = knight_body_box_ADDRESS;
		vector_set_hit_box(object);
		command = 0x6300u;
		vector_queue_sound(command, &zero, &negative, &overflow, &carry);
		OBJECT(object)->flags = 0x80u;
		OBJECT(object)->state = 0xFFu;
		OBJECT(object)->action_step = 0u;
		return vector_remove_past_right_edge(object, object_2);
	}
	u = vector_enemy_take_special_hit(object, u);
	return vector_remove_past_right_edge(object, u);
}

/* The knight's attack (action 3C) by its step: a blow on the animation's marked frame. */
uint16_t knight_strike_action(uint16_t object, uint8_t step)
{
	uint8_t step_2 = 0;
	uint16_t steps = 0;

	step_2 = (uint8_t)step;
	steps = knight_strike_steps_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)step_2 << 1))
	{
	case 0:
		knight_strike_start(object);
		return steps;
	case 2:
		knight_strike_hit(object);
		return steps;
	case 4:
		knight_strike_end(object);
		return steps;
	}
	unreachable();
}

/* Runs the devil on a cloud (stage 6) by its step: it comes down, circles a player, stops to drop
   lightning and flies off when its time is up; checks its hits. */
uint16_t cloud_devil_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t u = 0;

	state_2 = (uint8_t)state;
	u = lightning_bolt_end_table_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		u = cloud_devil_setup(object);
		break;
	case 2:
		u = cloud_devil_come_in(object);
		break;
	case 4:
		u = cloud_devil_fly(object);
		break;
	case 6:
		cloud_devil_stop_to_shoot(object);
		break;
	case 8:
		u = cloud_devil_drop_bolt(object, u);
		break;
	case 10:
		u = cloud_devil_resume(object, u);
		break;
	case -4:
		u = cloud_devil_die(object);
		break;
	case -2:
		u = cloud_devil_hurt(object);
		break;
	}
	return object_take_special_hit(object, u);
}

/* Runs the devil's lightning bolt by its step: it strikes below the cloud with a sound and goes when its
   animation ends. */
uint16_t lightning_bolt_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = lightning_bolt_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		return lightning_bolt_setup(object);
	case 2:
		lightning_bolt_end(object);
		return states;
	}
	unreachable();
}

/* Type D7 (kind 05; once, in spawn list 6): an obstacle that raises the floor under it as the World
   program's does (its own copies of obstacle_raise_floor and obstacle_restore_floor), shakes when hit
   and, its field 3D used up, flies off and breaks, a type D8 pickup thrown out. The name is for what it
   does. */
uint16_t strongbox_update(uint16_t object, uint8_t state)
{
	uint32_t carry = 0;
	uint8_t b = 0;
	uint16_t u = 0;

	b = (uint8_t)state;
	u = woman_in_green_carrier_done_table_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)b << 1))
	{
	case 0:
		u = strongbox_start(object, u);
		break;
	case 2:
	case 20:
		strongbox_stand();
		break;
	case 4:
		u = strongbox_shake_steps(object);
		break;
	case 6:
		u = strongbox_hit(object, u);
		break;
	case 8:
		u = strongbox_burst(object);
		break;
	case 10:
		strongbox_fall(object);
		break;
	case 12:
		strongbox_end(object);
		break;
	case -4:
	case -2:
		strongbox_remove(object);
		break;
	}
	remove_off_screen(object, carry);
	return u;
}
