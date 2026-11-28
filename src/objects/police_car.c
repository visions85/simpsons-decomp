/**
 *    Name:        objects/police_car.c
 *    Description: the police car that drives into stage 1 and stage 2
 *    Version:     0.1.0
 *    Created:     06-11-2026
 *    Modified:    27-11-2026
 *    Author:      Sebastian Toyos
 *
 *    The Simpsons (arcade, Konami 1991): the game's 053248 program decompiled into C by
 *    tools/decompile.py, with the names of symbols.txt.
 */
#include "game.h"

/* Runs the police car's reaction to a hit, by its substep. */
uint16_t police_car_hit_steps(uint16_t object)
{
	uint16_t step_handlers = 0;
	uint8_t action_step = 0;

	for (;;)
	{
		step_handlers = police_car_hit_step_handlers_ADDRESS;
		action_step = OBJECT(object)->action_step;
		switch ((int8_t)(uint8_t)((uint32_t)action_step << 1))
		{
		case 0:
			police_car_hit(object);
			return step_handlers;
		case 2:
			police_car_drive_off(object);
			return step_handlers;
		case 4:
			break;
		case -16:
		case -14:
			continue;
		case -12:
			return police_car_start(object);
		case -10:
			police_car_drive_in(object);
			return step_handlers;
		case -8:
			return police_car_stopped(object, step_handlers);
		case -6:
			return police_car_wait(object, step_handlers);
		case -4:
			return police_car_leave(object, step_handlers);
		case -2:
			return police_car_driving_off(object, step_handlers);
		}
		break;
	}
	police_car_hit_wait();
	return step_handlers;
}

/* Plays sound 6300 and the car's hit animation. */
void police_car_hit(uint16_t object)
{
	uint32_t zero = 0, negative = 0, overflow = 0, carry = 0;
	uint16_t command = 0;
	uint8_t action_step = 0;

	command = 0x6300u;
	vector_queue_sound(command, &zero, &negative, &overflow, &carry);
	OBJECT(object)->animation = 0x85u;
	action_step = OBJECT(object)->action_step;
	OBJECT(object)->action_step = action_step + 1u;
	police_car_hit_wait();
}

/* Does nothing (the step after the hit). */
void police_car_hit_wait(void)
{
}

/* When the hit animation ends, drives away to the right. */
void police_car_drive_off(uint16_t object)
{
	uint8_t animation_flags = 0, action_step = 0;

	animation_flags = OBJECT(object)->animation_flags;
	if ((animation_flags & 1u) == 0u)
		return;
	OBJECT(object)->animation = 0x81u;
	OBJECT(object)->x_speed = 0x200;
	action_step = OBJECT(object)->action_step;
	OBJECT(object)->action_step = action_step + 1u;
	face_movement(object);
}

/* Sets the police car up by its spawn's state: its speed, the frames it drives and its kind. */
uint16_t police_car_start(uint16_t object)
{
	uint16_t police_car_arrival = 0, setup = 0;
	uint8_t parameter = 0, state = 0;
	uint16_t x_speed = 0, frames = 0;

	setup = police_car_setup_ADDRESS;
	vector_object_setup(object, setup);
	OBJECT(object)->flags = 0x80u;
	parameter = OBJECT(object)->parameter;
	police_car_arrival = police_car_arrivals_ADDRESS + (int8_t)(((uint32_t)parameter << 1) << 1);
	x_speed = POLICE_CAR_ARRIVAL(police_car_arrival)->x_speed;
	OBJECT(object)->x_speed = x_speed;
	frames = (((uint32_t)POLICE_CAR_ARRIVAL(police_car_arrival)->frames << 8u) | POLICE_CAR_ARRIVAL(police_car_arrival)->kind);
	OBJECT(object)->timer = frames >> 8;
	OBJECT(object)->kind = frames;
	state = OBJECT(object)->state;
	OBJECT(object)->state = state + 1u;
	face_movement(object);
	return police_car_arrival;
}

/* Drives in (holding the scroll in stage 1), then stops and tells the doors and bystanders (1884). */
void police_car_drive_in(uint16_t object)
{
	uint8_t timer = 0, state = 0;

	if (scene == 0u)
		camera_x_held--;
	timer = OBJECT(object)->timer;
	OBJECT(object)->timer = timer - 1u;
	if (timer == 1u)
	{
		OBJECT(object)->flags = 0xC0u;
		io_write8(police_car_stop_signal, 0xC0u);
		OBJECT(object)->x_speed = 0;
		OBJECT(object)->animation = 0x89u;
		state = OBJECT(object)->state;
		OBJECT(object)->state = state + 1u;
	}
}

/* After stopping, waits for the animation's end, taking hits (and hurting enemies outside stage 1). */
uint16_t police_car_stopped(uint16_t object, uint16_t hitter)
{
	uint8_t animation_flags = 0, state = 0;

	animation_flags = OBJECT(object)->animation_flags;
	if (animation_flags & 1u)
	{
		OBJECT(object)->animation = 0x80u;
		OBJECT(object)->timer = 0x80u;
		state = OBJECT(object)->state;
		OBJECT(object)->state = state + 1u;
	}
	hitter = police_car_check_hit(object, hitter);
	if (scene == 0u)
		return hitter;
	check_hits_with_enemies(object);
	return police_car_check_hit(object, hitter);
}

/* When a player's attack hits the car, counts it for that player and starts the car's hit reaction. */
uint16_t police_car_check_hit(uint16_t object, uint16_t hitter)
{
	uint8_t hit = 0, state = 0, kind = 0, kind_2 = 0, behaviour = 0;
	uint16_t hit_by = 0;

	if ((OBJECT(object)->flags & 0x20u) == 0u)
		return hitter;
	hit = OBJECT(object)->hit;
	if (hit < 1 || hit > 0x15)
		return hitter;
	state = OBJECT(object)->state;
	if ((int8_t)state < 0)
		return hitter;
	hit_by = OBJECT(object)->hit_by;
	hitter = hit_by;
	kind = OBJECT(object)->kind;
	if ((int8_t)kind < 0)
	{
		kind_2 = OBJECT(hitter)->kind;
		if (kind_2 <= 3u)
		{
			behaviour = (uint8_t)(OBJECT(hitter)->behaviour >> 8u);
			OBJECT(hitter)->behaviour = (OBJECT(hitter)->behaviour & 0xFFu) | ((behaviour + 1u & 0xFFu) << 8u);
			AT16(OBJECT(hitter)->hit_box, -1) = object;
		}
	}
	OBJECT(object)->flags = 0x80u;
	OBJECT(object)->state = 0xFFu;
	OBJECT(object)->action = 0u;
	OBJECT(object)->action_step = 0u;
	return hitter;
}

/* Waits 128 frames, taking hits. */
uint16_t police_car_wait(uint16_t object, uint16_t hitter)
{
	uint8_t timer = 0, state = 0;

	timer = OBJECT(object)->timer;
	OBJECT(object)->timer = timer - 1u;
	if (timer == 1u)
	{
		state = OBJECT(object)->state;
		OBJECT(object)->state = state + 1u;
	}
	hitter = police_car_check_hit(object, hitter);
	if (scene == 0u)
		return hitter;
	check_hits_with_enemies(object);
	return police_car_check_hit(object, hitter);
}

/* When its animation ends, drives away to the right. */
uint16_t police_car_leave(uint16_t object, uint16_t u)
{
	uint8_t animation_flags = 0, state = 0;

	animation_flags = OBJECT(object)->animation_flags;
	if ((animation_flags & 1u) == 0u)
		return police_car_driving_off(object, u);
	OBJECT(object)->flags = 0x80u;
	OBJECT(object)->animation = 0x81u;
	OBJECT(object)->x_speed = 0x200;
	state = OBJECT(object)->state;
	OBJECT(object)->state = state + 1u;
	face_movement(object);
	return u;
}

/* Drives away, taking hits. */
uint16_t police_car_driving_off(uint16_t object, uint16_t hitter)
{
	hitter = police_car_check_hit(object, hitter);
	if (scene == 0u)
		return hitter;
	check_hits_with_enemies(object);
	return police_car_check_hit(object, hitter);
}

/* Runs a piece of stage 1's scenery that no one can walk into, gone once off screen. */
uint16_t solid_scenery_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t states = 0;
	uint16_t scenery_x = 0;

	state_2 = (uint8_t)state;
	states = solid_scenery_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		states = solid_scenery_start(object);
		break;
	case 2:
		solid_scenery_idle();
		break;
	case -8:
		states = obstacle_smashed(object, states);
		break;
	case -6:
		obstacle_smashed_end(object);
		break;
	case -4:
		states = obstacle_knocked(object);
		break;
	case -2:
		obstacle_knocked_fall(object);
		break;
	}
	scenery_x = OBJECT(object)->x;
	if (!X_BETWEEN(scenery_x, PAST_LEFT(0x40), PAST_RIGHT(0x70)))
		OBJECT(object)->flags = 0u;
	return states;
}

/* Runs a door of the police car, which lets goons out once the car has stopped. */
uint16_t police_car_door_update(uint16_t object, uint8_t state)
{
	uint32_t carry = 0;
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = police_car_door_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		states = police_car_door_start(object);
		break;
	case 2:
		police_car_door_wait_car(object);
		break;
	case 4:
		states = police_car_door_open(object, states);
		break;
	case 6:
		police_car_door_vanish(object);
		break;
	case 8:
		police_car_door_idle();
		break;
	}
	remove_off_screen(object, carry);
	return states;
}

/* Runs the obstacle a fat goon carries and throws: carried, thrown, bouncing and breaking. */
uint16_t carried_obstacle_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t states = 0;
	uint16_t obstacle_x = 0, screen_offset = 0;

	state_2 = (uint8_t)state;
	states = carried_obstacle_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
	case 20:
		states = carried_obstacle_start(object);
		break;
	case 2:
		states = carried_obstacle_held(object);
		break;
	case 4:
		carried_obstacle_thrown(object);
		break;
	case 6:
	case 26:
		carried_obstacle_fly(object);
		break;
	case 8:
	case 28:
		carried_obstacle_bounce(object);
		break;
	case 10:
	case 30:
		carried_obstacle_land(object);
		break;
	case 12:
	case 32:
		carried_obstacle_slide(object);
		break;
	case 14:
		states = carried_obstacle_open_steps(object);
		break;
	case -4:
	case 16:
		states = carried_obstacle_break_steps(object);
		break;
	case -2:
	case 18:
		states = carried_obstacle_drop_steps(object);
		break;
	case 22:
		states = tossed_obstacle_held(object);
		break;
	case 24:
		tossed_obstacle_toss(object);
		break;
	}
	states = object_take_special_hit(object, states);
	carried_obstacle_check_floor(object);
	if (OBJECT(object)->flags != 0u)
	{
		obstacle_x = OBJECT(object)->x;
		screen_offset = obstacle_x - PAST_LEFT(0x30);
		if (screen_offset >= SCREEN_SPAN(0x30, 0x30))
			OBJECT(object)->flags = 0u;
	}
	return states;
}

/* Runs the kind 0F scenery of stage 2 that sets its shape in the floor, then charges with two goons. */
uint16_t charging_scenery_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t steps = 0;
	uint8_t part = 0;

	state_2 = (uint8_t)state;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		charging_scenery_start(object);
		break;
	case 2:
		charging_scenery_wait_shape(object);
		break;
	case 4:
		charging_scenery_wait_target(object, 0u);
		break;
	case 6:
		charging_scenery_charge(object);
		break;
	case 8:
		charging_scenery_first_part(object);
		break;
	case 10:
		charging_scenery_second_part(object, 0u);
		break;
	case 12:
		charging_scenery_last_part(object, 0u);
		break;
	case 14:
		charging_scenery_part_wait();
		break;
	}
	steps = charging_scenery_parts_ADDRESS;
	part = OBJECT(object)->charging_scenery.part;
	switch ((int8_t)(uint8_t)((uint32_t)part << 1))
	{
	case 0:
		return charging_scenery_first_part(object);
	case 2:
		return charging_scenery_second_part(object, steps);
	case 4:
		return charging_scenery_last_part(object, steps);
	case 6:
		charging_scenery_part_wait();
		return steps;
	case -8:
		return charging_scenery_start(object);
	case -6:
		charging_scenery_wait_shape(object);
		return steps;
	case -4:
		return charging_scenery_wait_target(object, steps);
	case -2:
		charging_scenery_charge(object);
		return steps;
	}
	unreachable();
}

/* Runs a piece flying off the platform scenery when it crashes. */
uint16_t scenery_debris_update(uint16_t object, uint8_t state)
{
	uint32_t carry = 0;
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = scenery_debris_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		states = scenery_debris_start(object);
		break;
	case 2:
		scenery_debris_bounce(object);
		break;
	case 4:
		scenery_debris_land(object);
		break;
	case 6:
		scenery_debris_idle();
		break;
	}
	remove_off_screen(object, carry);
	return states;
}

/* Runs an obstacle that raises the floor under it and can be picked up, thrown and broken. */
uint16_t obstacle_update(uint16_t object, uint16_t states, uint32_t carry)
{
	uint8_t state_now = 0;
	uint8_t state = 0, state_2 = 0, state_3 = 0, points = 0, shadow_player = 0;

	carry = remove_off_screen(object, carry);
	if (carry == 0u)
		return states;
	states = obstacle_states_ADDRESS;
	state = OBJECT(object)->state;
	switch ((int8_t)(uint8_t)((uint32_t)state << 1))
	{
	case 0:
		states = obstacle_start(object, states);
		break;
	case 2:
		states = obstacle_settle(object, states);
		break;
	case 4:
		obstacle_lie();
		break;
	case 6:
		states = obstacle_pick_up(object);
		break;
	case 8:
		obstacle_throw(object);
		break;
	case 10:
		obstacle_fly(object);
		break;
	case 12:
		states = obstacle_rebound(object);
		break;
	case 14:
		obstacle_rebound_rise(object);
		break;
	case 16:
		obstacle_rebound_fall(object);
		break;
	case -12:
		bomb_bounce(object);
		break;
	case -10:
		states = bomb_explode(object, states);
		break;
	case -8:
		bomb_blast(object);
		break;
	case -6:
		bomb_blast_end(object);
		break;
	case -4:
		states = obstacle_smashed_steps(object);
		break;
	case -2:
		states = obstacle_knocked_steps(object);
		break;
	}
	state_2 = OBJECT(object)->state;
	state_now = state_2;
	if ((int8_t)state_2 < 0 || state_now >= 4u)
	{
		states = throwable_follow_floor(object, states);
		return states;
	}
	states = object_take_special_hit(object, states);
	state_3 = OBJECT(object)->state;
	if ((int8_t)state_3 >= 0)
	{
		states = throwable_follow_floor(object, states);
		return states;
	}
	points = OBJECT(object)->points;
	points_player_bits = points & 0x30u;
	shadow_player = OBJECT(object)->shadow_player;
	OBJECT(object)->shadow_player = (shadow_player & 0xCFu) | points_player_bits;
	states = throwable_follow_floor(object, states);
	return states;
}

/* Runs a small object lying in the stage that a player can pick up and throw at the enemies. */
uint16_t throwable_update(uint16_t object, uint16_t list_1_handlers, uint32_t carry)
{
	uint16_t states = 0;
	uint8_t state = 0, state_2 = 0, state_3 = 0;

	carry = remove_off_screen(object, carry);
	if (carry == 0u)
		return list_1_handlers;
	states = throwable_states_ADDRESS;
	state = OBJECT(object)->state;
	switch ((int8_t)(uint8_t)((uint32_t)state << 1))
	{
	case 0:
		states = throwable_start(object);
		break;
	case 2:
	case 4:
		throwable_lie();
		break;
	case 6:
		throwable_pick_up(object);
		break;
	case 8:
		throwable_throw(object);
		break;
	case 10:
		throwable_hurt_enemies(object);
		break;
	case 12:
		states = throwable_rebound(object);
		break;
	case 14:
		throwable_fall(object);
		break;
	case 16:
		throwable_stop(object);
		break;
	case 18:
		throwable_stop_end(object);
		break;
	case -4:
	case -2:
		states = throwable_stop_steps(object);
		break;
	}
	state_2 = OBJECT(object)->state;
	if ((int8_t)state_2 >= 0)
	{
		state_3 = OBJECT(object)->state;
		if (state_3 > 2u)
		{
			states = object_take_special_hit(object, states);
			throwable_check_hit(object);
		}
	}
	return throwable_follow_floor(object, states);
}

/* Runs the kind 0F scenery of stage 1 that sets its shape in the floor as it scrolls in. */
uint16_t platform_scenery_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t steps = 0;
	uint8_t part = 0;

	state_2 = (uint8_t)state;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		platform_scenery_start(object);
		break;
	case 2:
	case 94:
		platform_scenery_idle();
		break;
	case 4:
		platform_scenery_react(object);
		break;
	case 6:
		platform_scenery_clear_floor(object, 0u);
		break;
	case 8:
		platform_scenery_launch(object);
		break;
	case 10:
		platform_scenery_crash(object, 0u);
		break;
	case 12:
		platform_scenery_crash_wait(object);
		break;
	case 14:
		platform_scenery_vanish(object);
		break;
	case 16:
		platform_scenery_first_part(object);
		break;
	case 18:
		platform_scenery_second_part(object, 0u);
		break;
	case 20:
		platform_scenery_third_part(object, 0u);
		break;
	case 22:
		platform_scenery_fourth_part(object, 0u);
		break;
	case 24:
		platform_scenery_last_part(object, 0u);
		break;
	case 26:
		platform_scenery_part_wait();
		break;
	}
	steps = platform_scenery_parts_ADDRESS;
	part = OBJECT(object)->platform_scenery.part;
	switch ((int8_t)(uint8_t)((uint32_t)part << 1))
	{
	case 0:
		return platform_scenery_second_part(object, steps);
	case 2:
		return platform_scenery_third_part(object, steps);
	case 4:
		return platform_scenery_fourth_part(object, steps);
	case 6:
		return platform_scenery_last_part(object, steps);
	case 8:
		platform_scenery_part_wait();
		return steps;
	case -16:
	case 76:
		platform_scenery_idle();
		return steps;
	case -18:
		return platform_scenery_start(object);
	case -14:
		return platform_scenery_react(object);
	case -12:
		return platform_scenery_clear_floor(object, steps);
	case -10:
		return platform_scenery_launch(object);
	case -8:
		return platform_scenery_crash(object, steps);
	case -6:
		platform_scenery_crash_wait(object);
		return steps;
	case -4:
		platform_scenery_vanish(object);
		return steps;
	case -2:
		return platform_scenery_first_part(object);
	}
	unreachable();
}

/* Runs a small piece that falls off the shaking scenery when it is hit from above. */
uint16_t shaken_bit_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = shaken_bit_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		return shaken_bit_start(object);
	case 2:
		shaken_bit_fall(object);
		return states;
	}
	unreachable();
}

/* Runs the scenery that shakes when a player hits it, dropping food five times. */
uint16_t shaking_scenery_update(uint16_t object, uint8_t state)
{
	uint32_t carry = 0;
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = shaking_scenery_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		states = shaking_scenery_start(object);
		break;
	case 2:
		shaking_scenery_idle();
		break;
	case -6:
		states = shaking_scenery_hit_from_above_steps(object);
		break;
	case -4:
		states = shaking_scenery_shake_steps(object);
		break;
	case -2:
		states = shaking_scenery_hit_steps(object);
		break;
	}
	states = object_take_special_hit(object, states);
	states = shaking_scenery_check_hit_from_above(object, states);
	remove_off_screen(object, carry);
	return states;
}

/* Runs an obstacle that raises the floor by 4 steps; nothing puts one in. */
uint16_t heavy_obstacle_update(uint16_t object, uint16_t list_1_handlers, uint32_t carry)
{
	uint32_t zero = 0, negative = 0, overflow = 0;
	uint8_t state_now = 0;
	uint16_t command = 0, states = 0;
	uint8_t state = 0, state_2 = 0, points = 0, shadow_player = 0;

	carry = remove_off_screen(object, carry);
	if (carry == 0u)
		return list_1_handlers;
	states = heavy_obstacle_states_ADDRESS;
	state = OBJECT(object)->state;
	switch ((int8_t)(uint8_t)((uint32_t)state << 1))
	{
	case 0:
		states = heavy_obstacle_start(object);
		break;
	case 2:
		heavy_obstacle_idle();
		break;
	case 4:
	case 6:
		states = heavy_obstacle_hit_steps(object);
		break;
	case 8:
		states = throwable_start(object);
		break;
	case 10:
		timed_throwable_wait(object);
		break;
	case 12:
		timed_throwable_idle();
		break;
	case 14:
		throwable_pick_up(object);
		break;
	case 16:
		timed_throwable_throw(object);
		break;
	case 18:
		throwable_hurt_enemies(object);
		break;
	case 20:
		states = throwable_rebound(object);
		break;
	case 22:
		timed_throwable_fall(object);
		break;
	case 24:
		timed_throwable_smash_end(object);
		break;
	case 26:
		obstacle_smash(object);
		break;
	case 28:
		obstacle_smash_blast(object);
		break;
	case 30:
		obstacle_smash_end(object);
		break;
	case 32:
		states = moes_street_scenery_riser_start(object);
		break;
	case 34:
		moes_street_scenery_riser_wait_boss(object);
		break;
	case 36:
		moes_street_scenery_riser_rise_slowly(object);
		break;
	case 38:
		moes_street_scenery_riser_rise_faster(object);
		break;
	case 40:
		moes_street_scenery_riser_stop(object);
		break;
	case 42:
		moes_street_scenery_riser_idle();
		break;
	case -4:
		states = obstacle_smashed_steps(object);
		break;
	case -2:
		states = obstacle_knocked_steps(object);
		break;
	}
	states = object_take_special_hit(object, states);
	state_2 = OBJECT(object)->state;
	state_now = state_2;
	if ((int8_t)state_2 >= 0)
		return throwable_follow_floor(object, states);
	if (state_now == 0xFFu && (frame_count & 0x1Fu) == 0u)
	{
		command = 0x6500u;
		vector_queue_sound(command, &zero, &negative, &overflow, &carry);
	}
	points = OBJECT(object)->points;
	points_player_bits = points & 0x30u;
	shadow_player = OBJECT(object)->shadow_player;
	OBJECT(object)->shadow_player = (shadow_player & 0xCFu) | points_player_bits;
	return throwable_follow_floor(object, states);
}

/* Runs the kind 87 character that wanders near its device and runs to it when the device is hit. */
uint16_t woman_in_apron_update(uint16_t object, uint8_t state)
{
	uint16_t home_distance = 0, states = 0;
	uint8_t blocked = 0, blocked_2 = 0;
	uint16_t screen_x = 0, walker_x = 0, home_x = 0, x_speed = 0;

	states = woman_in_apron_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state << 1))
	{
	case 0:
		states = woman_in_apron_start(object);
		break;
	case 2:
		woman_in_apron_stop(object);
		break;
	case 4:
		woman_in_apron_wander(object);
		break;
	case 6:
		states = woman_in_apron_run_to_device(object);
		break;
	case 8:
		states = woman_in_apron_reach_device(object);
		break;
	case 10:
		woman_in_apron_behind_device(object);
		break;
	case 12:
		woman_in_apron_come_back(object);
		break;
	case 14:
		woman_in_apron_back(object);
		break;
	}
	screen_x = OBJECT(object)->x;
	if (!X_BETWEEN(screen_x, PAST_LEFT(0x40), PAST_RIGHT(0x40)))
	{
		OBJECT(object)->flags = 0u;
		return states;
	}
	walker_x = OBJECT(object)->x;
	home_x = OBJECT(object)->woman_in_apron.home_x;
	home_distance = walker_x + camera_x - home_x;
	if ((uint16_t)(home_distance >> 15 ? 0u - home_distance : home_distance) < 0x34u)
	{
		OBJECT(object)->blocked = 0u;
		return states;
	}
	blocked = OBJECT(object)->blocked;
	if (blocked != 0u)
		return states;
	blocked_2 = OBJECT(object)->blocked;
	OBJECT(object)->blocked = blocked_2 + 1u;
	x_speed = OBJECT(object)->x_speed;
	OBJECT(object)->x_speed = 0u - x_speed;
	face_movement(object);
	return states;
}

/* Runs a throwable that smashes when it lands. */
uint16_t timed_throwable_update(uint16_t object, uint16_t list_1_handlers)
{
	uint16_t states = 0;
	uint8_t state = 0, state_2 = 0, state_3 = 0;
	uint16_t x_now = 0;

	x_now = OBJECT(object)->x;
	if (x_now >= 0x200u)
	{
		OBJECT(object)->flags = 0u;
		return list_1_handlers;
	}
	states = timed_throwable_states_ADDRESS;
	state = OBJECT(object)->state;
	switch ((int8_t)(uint8_t)((uint32_t)state << 1))
	{
	case 0:
		states = throwable_start(object);
		break;
	case 2:
		timed_throwable_wait(object);
		break;
	case 4:
		timed_throwable_idle();
		break;
	case 6:
		throwable_pick_up(object);
		break;
	case 8:
		timed_throwable_throw(object);
		break;
	case 10:
		throwable_hurt_enemies(object);
		break;
	case 12:
		states = throwable_rebound(object);
		break;
	case 14:
		timed_throwable_fall(object);
		break;
	case 16:
		timed_throwable_smash_end(object);
		break;
	case 18:
		obstacle_smash(object);
		break;
	case 20:
		obstacle_smash_blast(object);
		break;
	case 22:
		obstacle_smash_end(object);
		break;
	case 24:
		states = moes_street_scenery_riser_start(object);
		break;
	case 26:
		moes_street_scenery_riser_wait_boss(object);
		break;
	case 28:
		moes_street_scenery_riser_rise_slowly(object);
		break;
	case 30:
		moes_street_scenery_riser_rise_faster(object);
		break;
	case 32:
		moes_street_scenery_riser_stop(object);
		break;
	case 34:
		moes_street_scenery_riser_idle();
		break;
	case -12:
		states = obstacle_smashed_steps(object);
		break;
	case -10:
		states = obstacle_knocked_steps(object);
		break;
	case -8:
		states = heavy_obstacle_start(object);
		break;
	case -6:
		heavy_obstacle_idle();
		break;
	case -4:
	case -2:
		states = heavy_obstacle_hit_steps(object);
		break;
	}
	state_2 = OBJECT(object)->state;
	if ((int8_t)state_2 >= 0)
	{
		state_3 = OBJECT(object)->state;
		if (state_3 > 2u)
		{
			states = object_take_special_hit(object, states);
			throwable_check_hit(object);
		}
	}
	return throwable_follow_floor(object, states);
}

/* Runs a cemetery obstacle that raises the floor and breaks when hit, some into food. */
uint16_t cemetery_obstacle_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = cemetery_obstacle_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		states = cemetery_obstacle_start(object);
		break;
	case 2:
		states = cemetery_obstacle_raise_floor(object, states);
		break;
	case 4:
		states = cemetery_obstacle_stand(object, states);
		break;
	case 6:
		cemetery_obstacle_idle();
		break;
	case 8:
		states = cemetery_obstacle_break(object);
		break;
	case 10:
		cemetery_obstacle_vanish(object);
		break;
	case 12:
		cemetery_obstacle_food_fall(object);
		break;
	case -4:
	case -2:
		states = cemetery_obstacle_broken_steps(object);
		break;
	}
	states = object_take_special_hit(object, states);
	check_hits_with_enemies(object);
	return object_take_special_hit(object, states);
}

/* Type DA (kind 05; a stage's list puts it in, or a thrown-out pickup becomes it): a thing to pick up
   and throw that goes off where it lands, by the looks of its code a bomb. Its states are the obstacle's
   by number (lie, picked up, thrown, fly). */
uint16_t bomb_update(uint16_t object, uint16_t list_1_handlers, uint32_t carry)
{
	uint8_t state = 0, state_2 = 0;

	state = OBJECT(object)->state;
	if ((int8_t)state < 0)
	{
		list_1_handlers = charging_scenery_charge_table_ADDRESS;
		state_2 = OBJECT(object)->state;
		switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
		{
		case 0:
			list_1_handlers = bomb_start(object);
			break;
		case 2:
		case 4:
			bomb_lie();
			break;
		case 6:
			bomb_pick_up(object);
			break;
		case 8:
			bomb_throw(object);
			break;
		case 10:
			bomb_fly(object);
			break;
		case 12:
			list_1_handlers = bomb_toss(object);
			break;
		case -4:
		case -2:
			list_1_handlers = bomb_steps(object);
			break;
		}
		list_1_handlers = throwable_follow_floor(object, list_1_handlers);
		return list_1_handlers;
	}
	carry = remove_off_screen(object, carry);
	if (carry == 0u)
		return list_1_handlers;
	list_1_handlers = charging_scenery_charge_table_ADDRESS;
	state_2 = OBJECT(object)->state;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		list_1_handlers = bomb_start(object);
		break;
	case 2:
	case 4:
		bomb_lie();
		break;
	case 6:
		bomb_pick_up(object);
		break;
	case 8:
		bomb_throw(object);
		break;
	case 10:
		bomb_fly(object);
		break;
	case 12:
		list_1_handlers = bomb_toss(object);
		break;
	case -4:
	case -2:
		list_1_handlers = bomb_steps(object);
		break;
	}
	list_1_handlers = throwable_follow_floor(object, list_1_handlers);
	return list_1_handlers;
}

/* Unused: the handler of list 1's type 13, which does nothing; no object of that type is put in. */
void empty_object_type_13_handler(void)
{
}

/* Unused: the handler of list 1's type 14, which does nothing; no object of that type is put in. */
void empty_object_type_14_handler(void)
{
}

/* Runs the bird that rises, flutters and comes down as an object to pick up. */
uint16_t bird_item_update(uint16_t object, uint8_t state)
{
	uint32_t carry = 0;
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = bird_item_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		states = bird_item_start(object);
		break;
	case 2:
		bird_item_rise(object);
		break;
	case 4:
		bird_item_flutter(object);
		break;
	case 6:
		bird_item_land(object);
		break;
	}
	remove_off_screen(object, carry);
	return states;
}

/* Runs an obstacle held by another object, dropped when the holder is hit or tossed after a moment. */
uint16_t tossed_obstacle_update(uint16_t object, uint8_t state)
{
	uint32_t carry = 0;
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = tossed_obstacle_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case -20:
	case 0:
		states = carried_obstacle_start(object);
		break;
	case 2:
		states = tossed_obstacle_held(object);
		break;
	case 4:
		tossed_obstacle_toss(object);
		break;
	case -14:
	case 6:
		carried_obstacle_fly(object);
		break;
	case -12:
	case 8:
		carried_obstacle_bounce(object);
		break;
	case -10:
	case 10:
		carried_obstacle_land(object);
		break;
	case -8:
	case 12:
		carried_obstacle_slide(object);
		break;
	case -24:
	case -4:
		states = carried_obstacle_break_steps(object);
		break;
	case -22:
	case -2:
		states = carried_obstacle_drop_steps(object);
		break;
	case -18:
		states = carried_obstacle_held(object);
		break;
	case -16:
		carried_obstacle_thrown(object);
		break;
	case -6:
		states = carried_obstacle_open_steps(object);
		break;
	}
	states = object_take_special_hit(object, states);
	carried_obstacle_check_floor(object);
	remove_off_screen(object, carry);
	return states;
}

/* Runs the kind 10 scenery of stage 4 that comes down and rewrites the floor under it. */
uint16_t moes_street_scenery_dropper_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = moes_street_scenery_dropper_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		return moes_street_scenery_dropper_start(object);
	case 2:
		moes_street_scenery_dropper_wait(object);
		return states;
	case 4:
		moes_street_scenery_dropper_come_down(object);
		return states;
	case 6:
		return moes_street_scenery_dropper_land(object, states);
	case 8:
		moes_street_scenery_dropper_idle();
		return states;
	}
	unreachable();
}

/* Runs the kind 10 scenery of stage 4 that rises away once the boss is beaten. */
uint16_t moes_street_scenery_riser_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = moes_street_scenery_riser_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		return moes_street_scenery_riser_start(object);
	case 2:
		moes_street_scenery_riser_wait_boss(object);
		return states;
	case 4:
		moes_street_scenery_riser_rise_slowly(object);
		return states;
	case 6:
		moes_street_scenery_riser_rise_faster(object);
		return states;
	case 8:
		moes_street_scenery_riser_stop(object);
		return states;
	case 10:
		moes_street_scenery_riser_idle();
		return states;
	case -36:
		return obstacle_smashed_steps(object);
	case -34:
		return obstacle_knocked_steps(object);
	case -32:
		return heavy_obstacle_start(object);
	case -30:
		heavy_obstacle_idle();
		return states;
	case -28:
	case -26:
		return heavy_obstacle_hit_steps(object);
	case -24:
		return throwable_start(object);
	case -22:
		timed_throwable_wait(object);
		return states;
	case -20:
		timed_throwable_idle();
		return states;
	case -18:
		throwable_pick_up(object);
		return states;
	case -16:
		timed_throwable_throw(object);
		return states;
	case -14:
		throwable_hurt_enemies(object);
		return states;
	case -12:
		return throwable_rebound(object);
	case -10:
		timed_throwable_fall(object);
		return states;
	case -8:
		timed_throwable_smash_end(object);
		return states;
	case -6:
		obstacle_smash(object);
		return states;
	case -4:
		obstacle_smash_blast(object);
		return states;
	case -2:
		obstacle_smash_end(object);
		return states;
	}
	unreachable();
}

/* Runs an animal that runs across the stage, which a player can pick up and throw. */
uint16_t running_animal_update(uint16_t object, uint8_t state)
{
	uint32_t carry = 0;
	uint8_t state_2 = 0;
	uint16_t states = 0;
	uint8_t state_3 = 0;

	state_2 = (uint8_t)state;
	states = running_animal_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		states = running_animal_start(object);
		break;
	case 2:
		running_animal_run(object);
		break;
	case 4:
		running_animal_stop(object);
		break;
	case 6:
		running_animal_picked_up(object);
		break;
	case 8:
		running_animal_throw(object);
		break;
	case 10:
		running_animal_hurt_enemies(object);
		break;
	case 12:
		running_animal_land(object);
		break;
	case 14:
		running_animal_idle();
		break;
	case 16:
		running_animal_knocked(object);
		break;
	case 18:
		running_animal_knocked_away(object);
		break;
	case 20:
		running_animal_knocked_back(object);
		break;
	case 22:
		running_animal_gone();
		break;
	case -6:
		running_animal_vanish(object);
		break;
	case -4:
	case -2:
		states = running_animal_hit_steps(object);
		break;
	}
	state_3 = OBJECT(object)->state;
	if ((int8_t)state_3 < 0)
	{
		remove_off_screen(object, carry);
		return states;
	}
	face_movement(object);
	states = throwable_follow_floor(object, states);
	remove_off_screen(object, carry);
	return states;
}

/* Runs a rock of stage 5's gorge that breaks when hit. */
uint16_t gorge_rock_update(uint16_t object, uint8_t state)
{
	uint32_t carry = 0;
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = gorge_rock_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		states = gorge_rock_start(object);
		break;
	case 2:
		gorge_rock_wait_hit(object);
		break;
	case 4:
		gorge_rock_break_end(object);
		break;
	}
	remove_off_screen(object, carry);
	return states;
}

/* Runs a boulder of stage 5's gorge that falls and bounces through the stage. */
uint16_t boulder_update(uint16_t object, uint8_t state)
{
	uint32_t carry = 0;
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = boulder_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		states = boulder_start(object);
		break;
	case 2:
		boulder_wait(object);
		break;
	case 4:
		boulder_fall(object);
		break;
	case 6:
		boulder_bounce(object);
		break;
	case 8:
		boulder_fall_in_front(object);
		break;
	}
	remove_off_screen(object, carry);
	return states;
}

/* Runs a throwable that bounces once when it lands. */
uint16_t bouncing_throwable_update(uint16_t object, uint8_t state)
{
	uint32_t carry = 0;
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = bouncing_throwable_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		states = bouncing_throwable_start(object);
		break;
	case 2:
	case 4:
		bouncing_throwable_lie();
		break;
	case 6:
		bouncing_throwable_pick_up(object);
		break;
	case 8:
		bouncing_throwable_throw(object);
		break;
	case 10:
		bouncing_throwable_fly(object);
		break;
	case 12:
		states = throwable_rebound(object);
		break;
	case 14:
		throwable_fall(object);
		break;
	case -4:
	case -2:
		states = throwable_stop_steps(object);
		break;
	}
	states = throwable_follow_floor(object, states);
	remove_off_screen(object, carry);
	return states;
}

/* Runs the object on the shaking scenery that falls off it when shaken and lets out a chaser. */
uint16_t shaken_object_update(uint16_t object, uint8_t state)
{
	uint32_t carry = 0;
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = shaken_object_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		states = shaken_object_start(object);
		break;
	case 2:
		states = shaken_object_wait(object);
		break;
	case 4:
		shaken_object_fall(object);
		break;
	case 6:
		states = shaken_object_land(object, states);
		break;
	}
	remove_off_screen(object, carry);
	return states;
}

/* Runs an obstacle thrown into Dreamland that then lies as an obstacle to pick up. */
uint16_t dreamland_obstacle_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t states = 0;
	uint16_t obstacle_x = 0, screen_offset = 0;

	state_2 = (uint8_t)state;
	states = dreamland_obstacle_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		states = dreamland_obstacle_start(object);
		break;
	case 2:
		states = dreamland_obstacle_drop_steps(object);
		break;
	case 4:
		dreamland_obstacle_idle();
		break;
	case 6:
	case 124:
		dreamland_obstacle_pick_up(object);
		break;
	case 8:
		obstacle_throw(object);
		break;
	case 10:
		obstacle_fly(object);
		break;
	case 12:
		states = obstacle_rebound(object);
		break;
	case 14:
		obstacle_rebound_rise(object);
		break;
	case 16:
		obstacle_rebound_fall(object);
		break;
	case -4:
		states = obstacle_smashed_steps(object);
		break;
	case -2:
		states = obstacle_knocked_steps(object);
		break;
	}
	states = throwable_follow_floor(object, states);
	if (OBJECT(object)->flags != 0u)
	{
		obstacle_x = OBJECT(object)->x;
		screen_offset = obstacle_x - PAST_LEFT(0);
		if (screen_offset >= SCREEN_SPAN(0, 0x80))
			OBJECT(object)->flags = 0u;
	}
	return states;
}

/* Sets up a door of the police car: its wait and release list, or nothing if too few players are
   present. */
uint16_t police_car_door_start(uint16_t object)
{
	uint16_t police_car_door = 0, setup = 0;
	uint8_t attributes = 0, parameter = 0, players_now = 0, trigger_x = 0, state = 0;
	uint16_t trigger_at_x = 0, wait = 0;

	setup = police_car_door_setup_ADDRESS;
	vector_object_setup(object, setup);
	OBJECT(object)->flags = 0x80u;
	attributes = OBJECT(object)->attributes;
	OBJECT(object)->attributes = (attributes & 0xCFu) | 0x10u;
	parameter = OBJECT(object)->parameter;
	police_car_door = police_car_doors_ADDRESS + (int8_t)(((uint32_t)parameter << 1) << 1);
	players_now = io_read8(stage_player_count);
	if (players_now < POLICE_CAR_DOOR(police_car_door)->players)
	{
		OBJECT(object)->state = 4u;
		return police_car_door;
	}
	trigger_x = POLICE_CAR_DOOR(police_car_door)->trigger_x;
	trigger_at_x = (uint32_t)trigger_x << 4;
	OBJECT(object)->police_car_door.trigger_x = trigger_at_x;
	wait = (((uint32_t)POLICE_CAR_DOOR(police_car_door)->wait << 8u) | POLICE_CAR_DOOR(police_car_door)->releases);
	OBJECT(object)->timer = wait >> 8;
	OBJECT(object)->parameter = wait;
	state = OBJECT(object)->state;
	OBJECT(object)->state = state + 1u;
	police_car_door_idle();
	return police_car_door;
}

/* Does nothing (a door too few players are present for). */
void police_car_door_idle(void)
{
}

/* Waits until the police car has stopped. */
void police_car_door_wait_car(uint16_t object)
{
	uint8_t car_stopped = 0, state = 0;

	car_stopped = io_read8(police_car_stop_signal);
	if (car_stopped != 0u)
	{
		state = OBJECT(object)->state;
		OBJECT(object)->state = state + 1u;
	}
}

/* After its wait, opens and lets out the goons its list holds for the players present. */
uint16_t police_car_door_open(uint16_t object, uint16_t states)
{
	uint32_t carry = 0;
	uint8_t player_threshold = 0;
	uint16_t ignored16 = 0, release = 0, released = 0;
	uint8_t timer = 0, state = 0, parameter = 0, players_now = 0;
	uint16_t release_record = 0;

	timer = OBJECT(object)->timer;
	OBJECT(object)->timer = timer - 1u;
	if (timer != 1u)
		return states;
	OBJECT(object)->animation = 0x95u;
	state = OBJECT(object)->state;
	OBJECT(object)->state = state + 1u;
	released = police_car_door_lists_ADDRESS;
	parameter = OBJECT(object)->parameter;
	release = police_car_door_lists[(int8_t)((uint8_t)((uint32_t)parameter << 1)) / 2];
	for (;;)
	{
		release_record = release;
		release = release_record + 1u;
		player_threshold = mem_read8(release_record);
		if (player_threshold == 0x7Fu)
			break;
		players_now = io_read8(stage_player_count);
		if (player_threshold < players_now)
		{
			leftover_y = release;
			vector_spawn_child(object, &release, &released, &ignored16, &carry);
		}
		release += 8u;
	}
	leftover_y = release;
	return released;
}

/* When the door's animation ends, takes it away with sound 2200. */
void police_car_door_vanish(uint16_t object)
{
	uint32_t zero = 0, negative = 0, overflow = 0, carry = 0;
	uint16_t command = 0;
	uint8_t animation_flags = 0;

	animation_flags = OBJECT(object)->animation_flags;
	if ((animation_flags & 1u) == 0u)
		return;
	OBJECT(object)->flags = 0u;
	command = 0x2200u;
	vector_queue_sound(command, &zero, &negative, &overflow, &carry);
}
