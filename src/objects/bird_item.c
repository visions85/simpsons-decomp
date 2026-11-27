/**
 *    Name:        objects/bird_item.c
 *    Description: the bird that rises, flutters and turns into an object to pick up
 *    Version:     0.1.0
 *    Created:     06-11-2026
 *    Modified:    27-11-2026
 *    Author:      Sebastian Toyos
 *
 *    The Simpsons (arcade, Konami 1991): the game's 053248 program decompiled into C by
 *    tools/decompile.py, with the names of symbols.txt.
 */
#include "game.h"

/* Sets the bird up under the floor, rising. */
uint16_t bird_item_start(uint16_t object)
{
	uint16_t setup = 0;
	uint8_t state = 0;

	setup = bird_item_setup_ADDRESS;
	vector_object_setup(object, setup);
	OBJECT(object)->z = 0xFF80u;
	OBJECT(object)->flags = 0x80u;
	OBJECT(object)->attributes = 0x20u;
	OBJECT(object)->z_speed = 0xC0;
	state = OBJECT(object)->state;
	OBJECT(object)->state = state + 1u;
	return setup;
}

/* Rises until 0070 over the floor. */
void bird_item_rise(uint16_t object)
{
	uint16_t height = 0;
	uint8_t state = 0;
	uint16_t z = 0;

	z = OBJECT(object)->z;
	height = z;
	if ((int16_t)z >= 0 && height >= 0x70u)
	{
		OBJECT(object)->z_speed = -0x100;
		OBJECT(object)->timer = 0x30u;
		state = OBJECT(object)->state;
		OBJECT(object)->state = state + 1u;
	}
}

/* Flutters in place for 48 frames, then flies up the screen. */
void bird_item_flutter(uint16_t object)
{
	uint8_t timer = 0, state = 0;
	uint16_t z_speed = 0;

	timer = OBJECT(object)->timer;
	OBJECT(object)->timer = timer - 1u;
	if (timer != 1u)
	{
		z_speed = OBJECT(object)->z_speed;
		OBJECT(object)->z_speed = 0u - z_speed;
		return;
	}
	OBJECT(object)->attributes = 0x10u;
	OBJECT(object)->y_speed = -0x100;
	OBJECT(object)->z_speed = 0x200;
	OBJECT(object)->floor_z = 0x50u;
	OBJECT(object)->animation = 0x81u;
	state = OBJECT(object)->state;
	OBJECT(object)->state = state + 1u;
}

/* Comes down as a kind 05 object (animation 8C) lying as a throwable (list 1 type 01). */
void bird_item_land(uint16_t object)
{
	uint32_t landed = 0;

	landed = vector_apply_gravity(object);
	if (landed)
	{
		OBJECT(object)->flags = 0xC0u;
		OBJECT(object)->y_speed = 0;
		OBJECT(object)->kind = 5u;
		OBJECT(object)->animation = 0x8Cu;
		OBJECT(object)->type = 1;
		OBJECT(object)->state = 2u;
		OBJECT(object)->blocked = 1u;
		OBJECT(object)->carried = 0u;
	}
}

/* Sets up the kind 87 character with its device, walking in from the right edge. */
uint16_t woman_in_apron_start(uint16_t object)
{
	uint32_t carry = 0;
	uint16_t device = 0, ignored16 = 0, ignored16_2 = 0, setup = 0;
	uint8_t attributes = 0, state = 0;
	uint16_t screen_x = 0, world_x = 0, home_place = 0, old_y = 0, new_y = 0;

	setup = woman_in_apron_setup_ADDRESS;
	vector_object_setup(object, setup);
	OBJECT(object)->flags = 0x80u;
	attributes = OBJECT(object)->attributes;
	OBJECT(object)->attributes = (attributes & 0xCFu) | 0x20u;
	screen_x = OBJECT(object)->x;
	world_x = screen_x + camera_x;
	home_place = world_x - 0x30u;
	OBJECT(object)->woman_in_apron.home_x = home_place;
	leftover_y = woman_in_apron_child_ADDRESS;
	vector_spawn_child(object, &ignored16, &device, &ignored16_2, &carry);
	OBJECT(object)->woman_in_apron.device = device;
	OBJECT(object)->x = 0x18Eu;
	old_y = OBJECT(object)->y;
	new_y = old_y - 6u;
	OBJECT(object)->y = new_y;
	OBJECT(object)->x_speed = -0x100;
	OBJECT(object)->timer = 0x40u;
	state = OBJECT(object)->state;
	OBJECT(object)->state = state + 1u;
	face_movement(object);
	return device;
}

/* After 64 frames stops. */
void woman_in_apron_stop(uint16_t object)
{
	uint8_t timer = 0, state = 0;

	timer = OBJECT(object)->timer;
	OBJECT(object)->timer = timer - 1u;
	if (timer == 1u)
	{
		OBJECT(object)->timer = 0x20u;
		OBJECT(object)->x_speed = 0;
		OBJECT(object)->animation = 0x80u;
		state = OBJECT(object)->state;
		OBJECT(object)->state = state + 1u;
	}
}

/* After a random wait, walks a random way, or back towards its home. */
void woman_in_apron_wander(uint16_t object)
{
	uint8_t timer = 0, blocked = 0, state = 0;
	uint16_t x_speed = 0, screen_x = 0, world_x = 0, home_x = 0;

	timer = OBJECT(object)->timer;
	OBJECT(object)->timer = timer - 1u;
	if (timer != 1u)
		return;
	OBJECT(object)->timer = (random_number & 0x3Fu) + 0x10u;
	blocked = OBJECT(object)->blocked;
	if (blocked == 0u)
	{
		OBJECT(object)->x_speed = -0x100;
		if ((int8_t)random_number >= 0)
		{
			x_speed = OBJECT(object)->x_speed;
			OBJECT(object)->x_speed = 0u - x_speed;
		}
	}
	else
	{
		screen_x = OBJECT(object)->x;
		world_x = screen_x + camera_x;
		home_x = OBJECT(object)->woman_in_apron.home_x;
		if (home_x <= world_x)
			OBJECT(object)->x_speed = -0x100;
		else
			OBJECT(object)->x_speed = 0x100;
	}
	OBJECT(object)->animation = 0x81u;
	state = OBJECT(object)->state;
	OBJECT(object)->state = state - 1u;
	face_movement(object);
}

/* Runs to its device. */
uint16_t woman_in_apron_run_to_device(uint16_t object)
{
	uint16_t device = 0;
	uint8_t blocked = 0, state = 0;
	uint16_t device_2 = 0, own_x = 0, device_x = 0, x_speed = 0;

	OBJECT(object)->x_speed = 0x400;
	device_2 = OBJECT(object)->woman_in_apron.device;
	device = device_2;
	own_x = OBJECT(object)->x;
	device_x = OBJECT(device)->x;
	if (device_x <= own_x)
	{
		x_speed = OBJECT(object)->x_speed;
		OBJECT(object)->x_speed = 0u - x_speed;
		blocked = OBJECT(object)->blocked;
		OBJECT(object)->blocked = blocked + 1u;
	}
	OBJECT(object)->animation = 0x81u;
	state = OBJECT(object)->state;
	OBJECT(object)->state = state + 1u;
	face_movement(object);
	return device;
}

/* At the device, steps behind it and works it. */
uint16_t woman_in_apron_reach_device(uint16_t object)
{
	uint16_t device = 0;
	uint8_t attributes = 0, state = 0;
	uint16_t device_2 = 0, own_x = 0, device_x = 0, x_difference = 0, signed_x_difference = 0, x_distance = 0, device_3 = 0;

	device_2 = OBJECT(object)->woman_in_apron.device;
	device = device_2;
	own_x = OBJECT(object)->x;
	device_x = OBJECT(device)->x;
	x_difference = own_x - device_x;
	signed_x_difference = x_difference;
	x_distance = signed_x_difference >> 15 ? 0u - signed_x_difference : signed_x_difference;
	if (x_distance < 4u)
	{
		OBJECT(object)->x_speed = 0;
		OBJECT(object)->y_speed = -0x100;
		OBJECT(object)->timer = 8u;
		device_3 = OBJECT(object)->woman_in_apron.device;
		device = device_3;
		OBJECT(device)->state = 3u;
		OBJECT(object)->animation = 0x81u;
		attributes = OBJECT(object)->attributes;
		OBJECT(object)->attributes = (attributes & 0xCFu) | 0x10u;
		state = OBJECT(object)->state;
		OBJECT(object)->state = state + 1u;
	}
	return device;
}

/* Stands behind the device for 32 frames. */
void woman_in_apron_behind_device(uint16_t object)
{
	uint8_t timer = 0, state = 0;

	timer = OBJECT(object)->timer;
	OBJECT(object)->timer = timer - 1u;
	if (timer == 1u)
	{
		OBJECT(object)->y_speed = 0;
		OBJECT(object)->timer = 0x20u;
		OBJECT(object)->animation = 0x80u;
		state = OBJECT(object)->state;
		OBJECT(object)->state = state + 1u;
	}
}

/* Steps back out from behind the device. */
void woman_in_apron_come_back(uint16_t object)
{
	uint8_t timer = 0, attributes = 0, state = 0;

	timer = OBJECT(object)->timer;
	OBJECT(object)->timer = timer - 1u;
	if (timer == 1u)
	{
		attributes = OBJECT(object)->attributes;
		OBJECT(object)->attributes = (attributes & 0xCFu) | 0x20u;
		OBJECT(object)->x_speed = 0;
		OBJECT(object)->y_speed = 0x100;
		OBJECT(object)->timer = 8u;
		OBJECT(object)->animation = 0x81u;
		state = OBJECT(object)->state;
		OBJECT(object)->state = state + 1u;
	}
}

/* Back in front of the device: wanders again. */
void woman_in_apron_back(uint16_t object)
{
	uint8_t timer = 0;

	timer = OBJECT(object)->timer;
	OBJECT(object)->timer = timer - 1u;
	if (timer == 1u)
	{
		OBJECT(object)->y_speed = 0;
		OBJECT(object)->state = 1u;
		OBJECT(object)->timer = 1u;
	}
}

/* Runs stage 1's scenery that moves across the screen and comes round again. */
uint16_t looping_scenery_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = looping_scenery_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
	case 50:
		return looping_scenery_start(object);
	case 2:
		looping_scenery_wrap(object);
		return states;
	}
	unreachable();
}

/* Runs a piece of food lying in the stage until a player eats it. */
uint16_t food_update(uint16_t object, uint8_t state)
{
	uint32_t carry = 0;
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = food_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		states = food_start(object);
		break;
	case 2:
		food_lie();
		break;
	case -90:
	case -74:
	case 4:
	case 34:
		food_eaten(object);
		break;
	case -88:
	case -72:
	case 6:
	case 36:
		food_eaten_shrink(object);
		break;
	case -86:
	case -70:
	case 8:
	case 38:
		food_eaten_vanish(object);
		break;
	}
	remove_off_screen(object, carry);
	return states;
}

/* Runs food jumping out of the shaking scenery, then lying until eaten or gone. */
uint16_t food_jump_out_update(uint16_t object, uint8_t state)
{
	uint32_t carry = 0;
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = food_jump_out_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		states = food_jump_out_start(object);
		break;
	case 2:
		food_jump_out_bounce(object);
		break;
	case -12:
	case 4:
	case 82:
	case 112:
		food_eaten(object);
		break;
	case -10:
	case 6:
	case 84:
	case 114:
		food_eaten_shrink(object);
		break;
	case -8:
	case 8:
	case 86:
	case 116:
		food_eaten_vanish(object);
		break;
	case -6:
	case 10:
		food_jump_out_expire(object);
		break;
	case -4:
	case 12:
		food_scatter_puff(object);
		break;
	case -2:
	case 14:
		food_jump_out_vanish(object);
		break;
	}
	remove_off_screen(object, carry);
	return states;
}

/* Runs the kind 90 enemy of stage 1 that throws things: its entrance, then the enemies' shared fight. */
uint16_t fireman_goon_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t u = 0;

	state_2 = (uint8_t)state;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		u = fireman_goon_setup(object);
		break;
	case 2:
		u = fireman_goon_entrance_steps(object);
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

/* Runs enemy action 08: the kind 90 enemy throws at its target. */
uint16_t fireman_goon_throw_update(uint16_t object, uint8_t step)
{
	uint8_t step_2 = 0;
	uint16_t steps = 0;

	step_2 = (uint8_t)step;
	steps = fireman_goon_throw_steps_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)step_2 << 1))
	{
	case 0:
		fireman_goon_throw_wind_up(object);
		return steps;
	case 2:
		return fireman_goon_throw(object, steps);
	case 4:
		fireman_goon_throw_end(object);
		return steps;
	case -8:
		return fireman_goon_wait_camera(object, steps);
	case -6:
		fireman_goon_walk_out(object);
		return steps;
	case -4:
		fireman_goon_find_floor(object);
		return steps;
	case -2:
		fireman_goon_land(object);
		return steps;
	}
	unreachable();
}

/* Runs what the kind 90 enemy throws, gone when its animation ends. */
uint16_t fireman_goon_missile_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = fireman_goon_missile_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		return fireman_goon_missile_start(object);
	case 2:
		fireman_goon_missile_fly(object);
		return states;
	case 4:
		fireman_goon_missile_spent(object);
		return states;
	case 6:
		fireman_goon_missile_end(object);
		return states;
	}
	unreachable();
}

/* Unused: the handler of list 1's type 24, which does nothing; no object of that type is put in. */
void empty_object_type_24_handler(void)
{
}

/* Runs the kind 98 enemy of Krustyland: its walk out of a door, then the enemies' shared fight. */
uint16_t one_eared_rabbit_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t u = 0;

	state_2 = (uint8_t)state;
	u = teacup_goon_hop_wait_table_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		u = one_eared_rabbit_start(object);
		break;
	case 2:
		u = one_eared_rabbit_entrance_steps(object);
		break;
	case -8:
	case 4:
	case 66:
		u = vector_enemy_think(object);
		break;
	case -6:
	case 6:
	case 68:
		u = vector_enemy_act(object);
		break;
	case -4:
	case 8:
	case 70:
		u = enemy_hurt(object);
		break;
	case -2:
	case 10:
	case 72:
		u = vector_enemy_climb(object);
		break;
	case -20:
		teacup_goon_switch_side(object);
		break;
	case -18:
		teacup_goon_approach(object);
		break;
	case -16:
		teacup_goon_charge(object);
		break;
	case -14:
		teacup_goon_charge_hit(object);
		break;
	case -12:
		u = vector_goon_start(object);
		break;
	}
	u = vector_enemy_take_special_hit(object, u);
	return vector_remove_past_right_edge(object, u);
}

/* Runs a bystander of stage 1 who flees when the police car stops. */
uint16_t bystander_update(uint16_t object, uint8_t state)
{
	uint32_t carry = 0;
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = bystander_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		states = bystander_start(object);
		break;
	case 2:
		states = bystander_wait_car(object, states);
		break;
	case 4:
		states = bystander_flee(object, states);
		break;
	case 6:
		bystander_gone();
		break;
	}
	remove_off_screen(object, carry);
	return states;
}

/* Unused: would run a goon (the fixed program's setup) with the kind 98 enemy's steps; no list 1 type 3B
   is put in. */
uint16_t unused_goon_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = unused_goon_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		states = vector_goon_start(object);
		break;
	case 4:
	case 16:
	case 78:
		states = vector_enemy_think(object);
		break;
	case 6:
	case 18:
	case 80:
		states = vector_enemy_act(object);
		break;
	case 8:
	case 20:
	case 82:
		states = enemy_hurt(object);
		break;
	case 10:
	case 22:
	case 84:
		states = vector_enemy_climb(object);
		break;
	case 12:
		states = one_eared_rabbit_start(object);
		break;
	case 14:
		states = one_eared_rabbit_entrance_steps(object);
		break;
	case -8:
		teacup_goon_switch_side(object);
		break;
	case -6:
		teacup_goon_approach(object);
		break;
	case -4:
		teacup_goon_charge(object);
		break;
	case -2:
		teacup_goon_charge_hit(object);
		break;
	}
	states = vector_enemy_take_special_hit(object, states);
	return vector_remove_past_right_edge(object, states);
}

/* Runs enemy action 10: the kind 98 enemy strikes. */
uint16_t one_eared_rabbit_strike_update(uint16_t object, uint8_t step)
{
	uint8_t step_2 = 0;
	uint16_t steps = 0;

	step_2 = (uint8_t)step;
	steps = one_eared_rabbit_strike_steps_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)step_2 << 1))
	{
	case 0:
		one_eared_rabbit_strike_swing(object);
		return steps;
	case 2:
		one_eared_rabbit_strike_hit(object);
		return steps;
	case 4:
		one_eared_rabbit_strike_recover(object);
		return steps;
	case 6:
		one_eared_rabbit_strike_end(object);
		return steps;
	case 8:
	case 10:
		return clown_ball_burst_steps(object);
	case 12:
		return clown_ball_start(object);
	case 14:
	case 16:
		clown_ball_fall(object);
		return steps;
	case 18:
		clown_ball_vanish(object);
		return steps;
	case 20:
		clown_ball_burst(object);
		return steps;
	case 22:
		clown_ball_burst_end(object);
		return steps;
	case -14:
		one_eared_rabbit_entrance_show(object);
		return steps;
	case -12:
		one_eared_rabbit_entrance_next(object);
		return steps;
	case -10:
		one_eared_rabbit_entrance_wait(object);
		return steps;
	case -8:
		one_eared_rabbit_entrance_walk(object);
		return steps;
	case -6:
		one_eared_rabbit_entrance_reach_floor(object);
		return steps;
	case -4:
		one_eared_rabbit_step_back(object);
		return steps;
	case -2:
		one_eared_rabbit_step_back_end(object);
		return steps;
	}
	unreachable();
}

/* Runs the clown on a ball: its pose until it comes on screen, then the enemies' shared fight. */
uint16_t clown_on_ball_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t u = 0;
	uint8_t state_3 = 0;

	state_2 = (uint8_t)state;
	u = clown_ball_vanish_table_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		u = clown_on_ball_start(object);
		break;
	case 2:
		clown_on_ball_pose(object);
		break;
	case -70:
	case -58:
	case 4:
		u = vector_enemy_think(object);
		break;
	case -68:
	case -56:
	case 6:
		u = vector_enemy_act(object);
		break;
	case -66:
	case -54:
	case 8:
		u = enemy_hurt(object);
		break;
	case -64:
	case -52:
	case 10:
		u = vector_enemy_climb(object);
		break;
	}
	u = vector_enemy_take_special_hit(object, u);
	state_3 = OBJECT(object)->state;
	if (state_3 != 4u)
		return vector_remove_past_right_edge(object, u);
	OBJECT(object)->enemy_class = 0;
	OBJECT(object)->entrance_pending = 0u;
	return vector_remove_past_right_edge(object, u);
}

/* Runs enemy action 1C: the clown on a ball strikes. */
uint16_t clown_on_ball_strike_update(uint16_t object, uint8_t step)
{
	uint8_t step_2 = 0;
	uint16_t steps = 0;

	step_2 = (uint8_t)step;
	steps = clown_on_ball_strike_steps_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)step_2 << 1))
	{
	case 0:
		clown_on_ball_strike_swing(object);
		return steps;
	case 2:
		clown_on_ball_strike(object);
		return steps;
	case 4:
		clown_on_ball_jump(object);
		return steps;
	case 6:
		clown_on_ball_jump_fall(object);
		return steps;
	case 8:
		clown_on_ball_charge_wind_up(object);
		return steps;
	case 10:
		clown_on_ball_charge(object);
		return steps;
	case 12:
		clown_on_ball_charge_turn(object);
		return steps;
	case 14:
		clown_on_ball_charge_end(object);
		return steps;
	case 16:
		return clown_on_ball_pause(object);
	case 18:
		clown_on_ball_pause_end(object);
		return steps;
	}
	unreachable();
}

/* Runs a ball thrown off by a clown, which bursts on landing. */
uint16_t clown_ball_update(uint16_t object, uint8_t state)
{
	uint32_t carry = 0;
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = clown_ball_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		states = clown_ball_start(object);
		break;
	case 2:
	case 4:
		clown_ball_fall(object);
		break;
	case 6:
		clown_ball_vanish(object);
		break;
	case 8:
		clown_ball_burst(object);
		break;
	case 10:
		clown_ball_burst_end(object);
		break;
	case -26:
		one_eared_rabbit_entrance_show(object);
		break;
	case -24:
		one_eared_rabbit_entrance_next(object);
		break;
	case -22:
		one_eared_rabbit_entrance_wait(object);
		break;
	case -20:
		one_eared_rabbit_entrance_walk(object);
		break;
	case -18:
		one_eared_rabbit_entrance_reach_floor(object);
		break;
	case -16:
		one_eared_rabbit_step_back(object);
		break;
	case -14:
		one_eared_rabbit_step_back_end(object);
		break;
	case -12:
		one_eared_rabbit_strike_swing(object);
		break;
	case -10:
		one_eared_rabbit_strike_hit(object);
		break;
	case -8:
		one_eared_rabbit_strike_recover(object);
		break;
	case -6:
		one_eared_rabbit_strike_end(object);
		break;
	case -4:
	case -2:
		states = clown_ball_burst_steps(object);
		break;
	}
	states = object_take_special_hit(object, states);
	remove_off_screen(object, carry);
	return states;
}

/* Unused: runs an object with Homer's sprites that holds the player who hits it; nothing puts one in. */
uint16_t unused_homer_object_update(uint16_t object, uint8_t state)
{
	uint32_t carry = 0;
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = unused_homer_object_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		states = unused_homer_object_start(object);
		break;
	case 2:
		states = unused_homer_object_wait_near(object);
		break;
	case 4:
		states = unused_homer_object_wait_hit(object, states);
		break;
	case 6:
		unused_homer_object_release(object);
		break;
	case 8:
		unused_homer_object_rest(object);
		break;
	case 10:
		states = unused_homer_object_hold(object);
		break;
	case -4:
		unused_homer_object_idle();
		break;
	case -2:
		unused_homer_object_let_go(object);
		break;
	}
	states = object_take_special_hit(object, states);
	remove_off_screen(object, carry);
	return states;
}

/* Runs enemy action 1E: the clown on a ball jumps at its target. */
uint16_t clown_on_ball_jump_update(uint16_t object, uint8_t step)
{
	uint8_t step_2 = 0;
	uint16_t steps = 0;

	step_2 = (uint8_t)step;
	steps = clown_on_ball_jump_steps_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)step_2 << 1))
	{
	case 0:
		clown_on_ball_jump(object);
		return steps;
	case 2:
		clown_on_ball_jump_fall(object);
		return steps;
	case 4:
		clown_on_ball_charge_wind_up(object);
		return steps;
	case 6:
		clown_on_ball_charge(object);
		return steps;
	case 8:
		clown_on_ball_charge_turn(object);
		return steps;
	case 10:
		clown_on_ball_charge_end(object);
		return steps;
	case 12:
		return clown_on_ball_pause(object);
	case 14:
		clown_on_ball_pause_end(object);
		return steps;
	case -4:
		clown_on_ball_strike_swing(object);
		return steps;
	case -2:
		clown_on_ball_strike(object);
		return steps;
	}
	unreachable();
}

/* Runs a figure of stage 1 that strikes a pose picked at random. */
uint16_t random_pose_figure_update(uint16_t object, uint8_t state)
{
	uint32_t carry = 0;
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = random_pose_figure_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		states = random_pose_figure_start(object);
		break;
	case 2:
		states = random_pose_figure_pose(object, states);
		break;
	}
	remove_off_screen(object, carry);
	return states;
}

/* Unused: the handler of list 1's type 0A, which does nothing; no object of that type is put in. */
void empty_object_type_0a_handler(void)
{
}

/* Runs the kind 88 enemy of Krustyland: riding round, leaping off, then fighting. */
uint16_t teacup_goon_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t arm = 0;
	uint8_t state_3 = 0;
	uint16_t parent = 0;

	state_2 = (uint8_t)state;
	arm = teacup_goon_piece_blink_table_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		arm = teacup_goon_start(object);
		break;
	case 2:
		arm = teacup_goon_wait_ride(object);
		break;
	case 4:
		arm = teacup_goon_shown_on_ride(object);
		break;
	case 6:
		arm = teacup_goon_riding(object);
		break;
	case 8:
		arm = teacup_goon_leap_off(object);
		break;
	case 10:
		arm = teacup_goon_leap_land(object, arm);
		break;
	case 12:
		arm = teacup_goon_ready(object, arm);
		break;
	case 14:
		arm = teacup_goon_ready_wait(object, arm);
		break;
	case 16:
		arm = teacup_goon_fight_steps(object);
		break;
	case 18:
		arm = teacup_goon_hop_land(object, arm);
		break;
	case 20:
		teacup_goon_hop_wait(object);
		break;
	case -4:
		arm = teacup_goon_beaten(object);
		break;
	case -2:
		arm = teacup_goon_hit_steps(object);
		break;
	}
	arm = object_take_special_hit(object, arm);
	state_3 = OBJECT(object)->state;
	if (state_3 < 3u)
	{
		parent = OBJECT(object)->parent;
		arm = parent;
		if (OBJECT(arm)->flags == 0u)
		{
			OBJECT(object)->x_speed = 0;
			OBJECT(object)->y_speed = 0;
			OBJECT(object)->state = 0xFFu;
		}
	}
	return arm;
}

/* Runs the unseen hub of the Krustyland ride whose arms carry kind 88 enemies. */
uint16_t teacup_goon_ride_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t states = 0;
	uint8_t players_counted = 0, riders_out = 0, too_many_out = 0;
	uint16_t hub_x = 0, hub_x_now = 0;

	state_2 = (uint8_t)state;
	states = teacup_goon_ride_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		states = teacup_goon_ride_start(object);
		break;
	case 2:
		states = teacup_goon_ride_put_in_arms(object, states);
		break;
	case 4:
		teacup_goon_ride_wait_signal(object);
		break;
	case 6:
		teacup_goon_ride_wait(object);
		break;
	case 8:
		teacup_goon_ride_wait_enemies(object);
		break;
	case 10:
		states = teacup_goon_ride_end(object, states);
		break;
	}
	if (OBJECT(object)->flags == 0u)
		return states;
	hub_x = OBJECT(object)->x;
	if (hub_x < 0xE0u)
		camera_x_held--;
	OBJECT(object)->teacup_goon_ride.too_many_out = 0u;
	states = krustyland_child_limits_by_players_ADDRESS;
	players_counted = io_read8(stage_player_count);
	riders_out = OBJECT(object)->teacup_goon_ride.riders_out;
	if (krustyland_child_limits_by_players[(int8_t)players_counted] < riders_out)
	{
		too_many_out = OBJECT(object)->teacup_goon_ride.too_many_out;
		OBJECT(object)->teacup_goon_ride.too_many_out = too_many_out + 1u;
	}
	hub_x_now = OBJECT(object)->x;
	if (!X_BETWEEN(hub_x_now, PAST_LEFT(0x40), PAST_RIGHT(0x60)))
		OBJECT(object)->flags = 0u;
	return states;
}

/* Runs an arm of the ride, turning round the hub with two kind 88 enemies. */
uint16_t teacup_goon_ride_arm_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = teacup_goon_ride_arm_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		return teacup_goon_ride_arm_start(object);
	case 2:
		return teacup_goon_ride_arm_wait_start(object);
	case 4:
		return teacup_goon_ride_arm_turn(object);
	case 6:
		return teacup_goon_ride_arm_turn_for_time(object, states);
	case 8:
		return teacup_goon_ride_arm_turn_until_empty(object, states);
	}
	unreachable();
}

/* Runs enemy action 1F: the clown on a ball rolls at its target and back, within the screen. */
uint16_t clown_on_ball_charge_update(uint16_t object, uint8_t step)
{
	uint16_t steps = 0;
	uint16_t clown_x = 0;

	steps = clown_on_ball_charge_steps_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)step << 1))
	{
	case 0:
		clown_on_ball_charge_wind_up(object);
		break;
	case 2:
		clown_on_ball_charge(object);
		break;
	case 4:
		clown_on_ball_charge_turn(object);
		break;
	case 6:
		clown_on_ball_charge_end(object);
		break;
	case 8:
		steps = clown_on_ball_pause(object);
		break;
	case 10:
		clown_on_ball_pause_end(object);
		break;
	case -8:
		clown_on_ball_strike_swing(object);
		break;
	case -6:
		clown_on_ball_strike(object);
		break;
	case -4:
		clown_on_ball_jump(object);
		break;
	case -2:
		clown_on_ball_jump_fall(object);
		break;
	}
	clown_x = OBJECT(object)->x;
	if (clown_x < 0x60 || clown_x > 0x15F)
		OBJECT(object)->x_speed = 0;
	return steps;
}

/* Runs enemy action 20: the clown on a ball pauses for a time by the game's rank. */
uint16_t clown_on_ball_pause_update(uint16_t object, uint8_t step)
{
	uint8_t step_2 = 0;
	uint16_t steps = 0;

	step_2 = (uint8_t)step;
	steps = clown_on_ball_pause_steps_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)step_2 << 1))
	{
	case 0:
		return clown_on_ball_pause(object);
	case 2:
		clown_on_ball_pause_end(object);
		return steps;
	case -16:
		clown_on_ball_strike_swing(object);
		return steps;
	case -14:
		clown_on_ball_strike(object);
		return steps;
	case -12:
		clown_on_ball_jump(object);
		return steps;
	case -10:
		clown_on_ball_jump_fall(object);
		return steps;
	case -8:
		clown_on_ball_charge_wind_up(object);
		return steps;
	case -6:
		clown_on_ball_charge(object);
		return steps;
	case -4:
		clown_on_ball_charge_turn(object);
		return steps;
	case -2:
		clown_on_ball_charge_end(object);
		return steps;
	}
	unreachable();
}

/* Runs the piece a beaten kind 88 enemy sheds, which bounces and blinks away. */
uint16_t teacup_goon_piece_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = teacup_goon_piece_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		return teacup_goon_piece_start(object);
	case 2:
		teacup_goon_piece_fall(object);
		return states;
	case 4:
		teacup_goon_piece_blink(object);
		return states;
	}
	unreachable();
}

/* Runs the small kind A0 creature that comes in or is launched from the shaking scenery and runs off. */
uint16_t bluebird_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t states = 0;
	uint8_t state_3 = 0;
	uint16_t creature_x = 0;

	state_2 = (uint8_t)state;
	states = bluebird_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		states = bluebird_start(object);
		break;
	case 2:
		bluebird_enter(object);
		break;
	case 4:
		bluebird_land(object);
		break;
	case 6:
		bluebird_sit(object);
		break;
	case 8:
		bluebird_sit_for_time(object);
		break;
	case 10:
		bluebird_jump(object);
		break;
	case 12:
		bluebird_run_off(object);
		break;
	case 14:
		bluebird_speed_up(object);
		break;
	case 16:
		states = bluebird_wait_launch(object);
		break;
	case 18:
		states = bluebird_launch_fly(object, states);
		break;
	case 20:
		states = bluebird_sit_on_scenery(object);
		break;
	}
	state_3 = OBJECT(object)->state;
	if (state_3 == 7u && OBJECT(object)->flags != 0u)
	{
		creature_x = OBJECT(object)->x;
		if (!X_BETWEEN(creature_x, PAST_LEFT(0x40), PAST_RIGHT(0x40)))
			OBJECT(object)->flags = 0u;
	}
	return states;
}

/* Runs the buzzing thing that spirals out and chases a player for a while. */
uint16_t buzzing_chaser_update(uint16_t object, uint8_t state)
{
	uint32_t carry = 0;
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = buzzing_chaser_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		states = buzzing_chaser_start(object);
		break;
	case 2:
		buzzing_chaser_rise(object);
		break;
	case 4:
		buzzing_chaser_spiral_end(object);
		break;
	case 6:
		states = buzzing_chaser_chase(object);
		break;
	case 8:
		buzzing_chaser_fly_off(object);
		break;
	case 10:
		buzzing_chaser_idle();
		break;
	}
	remove_off_screen(object, carry);
	return states;
}

/* Runs food dropped by a character, lying until eaten. */
uint16_t dropped_food_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = dropped_food_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		return dropped_food_start(object);
	case -122:
	case -106:
	case -28:
	case 2:
		food_eaten(object);
		return states;
	case -120:
	case -104:
	case -26:
	case 4:
		food_eaten_shrink(object);
		return states;
	case -118:
	case -102:
	case -24:
	case 6:
		food_eaten_vanish(object);
		return states;
	case 8:
		return girl_with_food_start(object);
	case 10:
		girl_with_food_walk_in(object);
		return states;
	case 12:
		return girl_with_food_drop_food(object, states);
	case 14:
		girl_with_food_after_drop(object);
		return states;
	case 16:
		girl_with_food_walking();
		return states;
	case 18:
		girl_with_food_turn(object);
		return states;
	case 20:
		girl_with_food_wait(object);
		return states;
	}
	unreachable();
}

/* Runs the kind A5 character that walks in, maybe with a partner, and drops food. */
uint16_t girl_with_food_update(uint16_t object, uint8_t state)
{
	uint16_t states = 0;
	uint16_t walker_x = 0;

	states = girl_with_food_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state << 1))
	{
	case 0:
		states = girl_with_food_start(object);
		break;
	case 2:
		girl_with_food_walk_in(object);
		break;
	case 4:
		states = girl_with_food_drop_food(object, states);
		break;
	case 6:
		girl_with_food_after_drop(object);
		break;
	case 8:
		girl_with_food_walking();
		break;
	case 10:
		girl_with_food_turn(object);
		break;
	case 12:
		girl_with_food_wait(object);
		break;
	case -128:
	case -112:
	case -34:
	case -4:
		food_eaten_shrink(object);
		break;
	case -126:
	case -110:
	case -32:
	case -2:
		food_eaten_vanish(object);
		break;
	case -114:
	case -36:
	case -6:
		food_eaten(object);
		break;
	case -8:
		states = dropped_food_start(object);
		break;
	}
	walker_x = OBJECT(object)->x;
	if (!X_BETWEEN(walker_x, PAST_LEFT(0), PAST_RIGHT(0x50)))
		OBJECT(object)->flags = 0u;
	return states;
}

/* Runs the kind B2 object of Krustyland that idles, makes a sound when near and reacts to hits. */
uint16_t caged_gorilla_update(uint16_t object, uint8_t state)
{
	uint32_t carry = 0;
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = caged_gorilla_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		states = caged_gorilla_start(object);
		break;
	case 2:
		states = caged_gorilla_idle(object, states);
		break;
	case 4:
		caged_gorilla_hit(object);
		break;
	case 6:
		caged_gorilla_hit_wait(object);
		break;
	case 8:
		caged_gorilla_recover(object);
		break;
	case 10:
		caged_gorilla_recover_end(object);
		break;
	}
	remove_off_screen(object, carry);
	return states;
}

/* Runs the bear that wakes when the camera comes and rides across the stage. */
uint16_t krustyland_bear_update(uint16_t object, uint8_t state)
{
	uint32_t carry = 0;
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = krustyland_bear_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		states = krustyland_bear_start(object);
		break;
	case 2:
		krustyland_bear_wait_camera(object);
		break;
	case 4:
		krustyland_bear_wake(object);
		break;
	case 6:
		krustyland_bear_start_off(object);
		break;
	case 8:
		krustyland_bear_ride(object);
		break;
	case 10:
		krustyland_bear_idle();
		break;
	}
	remove_off_screen(object, carry);
	return states;
}

/* Runs an item lying in the stage until a player takes it. */
uint16_t item_update(uint16_t object, uint8_t state)
{
	uint32_t carry = 0;
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = item_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		states = item_start(object);
		break;
	case 2:
	case 4:
		item_lie();
		break;
	case 6:
		item_taken(object);
		break;
	}
	remove_off_screen(object, carry);
	return states;
}

/* Runs the kind A9 character of stage 5 that walks in, drops food and walks off. */
uint16_t sideshow_bob_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t states = 0;
	uint16_t walker_x = 0, screen_offset = 0;

	state_2 = (uint8_t)state;
	states = sideshow_bob_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		states = sideshow_bob_start(object);
		break;
	case 2:
		sideshow_bob_walk_in(object);
		break;
	case 4:
		states = sideshow_bob_drop_food(object, states);
		break;
	case 6:
		sideshow_bob_leave(object);
		break;
	case 8:
		sideshow_bob_walking();
		break;
	case 10:
		sideshow_bob_pause(object);
		break;
	case 12:
		sideshow_bob_pause_end(object);
		break;
	}
	if (OBJECT(object)->flags != 0u)
	{
		walker_x = OBJECT(object)->x;
		screen_offset = walker_x - PAST_LEFT(0x30);
		if (screen_offset >= SCREEN_SPAN(0x30, 0x40))
			OBJECT(object)->flags = 0u;
	}
	return states;
}

/* Runs a character that walks in, puts down an item and walks off. */
uint16_t item_carrier_update(uint16_t object, uint8_t state)
{
	uint32_t carry = 0;
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = item_carrier_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		states = item_carrier_start(object);
		break;
	case 2:
		item_carrier_walk_in(object);
		break;
	case 4:
		states = item_carrier_put_down(object);
		break;
	case 6:
		item_carrier_leave(object);
		break;
	case 8:
		item_carrier_walking();
		break;
	case 10:
		item_carrier_pause(object);
		break;
	case 12:
		item_carrier_pause_end(object);
		break;
	}
	remove_off_screen(object, carry);
	return states;
}

/* Runs the item a carrier puts down, which pops up and vanishes. */
uint16_t carried_item_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = carried_item_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		return carried_item_start(object);
	case 2:
		carried_item_pop(object);
		return states;
	case 4:
		food_eaten_shrink(object);
		return states;
	case 6:
		food_eaten_vanish(object);
		return states;
	}
	unreachable();
}

/* Runs enemy action 34: the clown on a ball hops away four times. */
uint16_t clown_on_ball_hop_update(uint16_t object, uint8_t step)
{
	uint8_t step_2 = 0;
	uint16_t steps = 0;

	step_2 = (uint8_t)step;
	steps = clown_on_ball_hop_steps_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)step_2 << 1))
	{
	case 0:
		clown_on_ball_hop_away(object);
		return steps;
	case 2:
		clown_on_ball_hop(object);
		return steps;
	}
	unreachable();
}

/* Runs enemy action 36: the kind 98 enemy steps back from its target. */
uint16_t one_eared_rabbit_step_back_update(uint16_t object, uint8_t step)
{
	uint8_t step_2 = 0;
	uint16_t steps = 0;

	step_2 = (uint8_t)step;
	steps = one_eared_rabbit_step_back_steps_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)step_2 << 1))
	{
	case 0:
		one_eared_rabbit_step_back(object);
		return steps;
	case 2:
		one_eared_rabbit_step_back_end(object);
		return steps;
	case 4:
		one_eared_rabbit_strike_swing(object);
		return steps;
	case 6:
		one_eared_rabbit_strike_hit(object);
		return steps;
	case 8:
		one_eared_rabbit_strike_recover(object);
		return steps;
	case 10:
		one_eared_rabbit_strike_end(object);
		return steps;
	case 12:
	case 14:
		return clown_ball_burst_steps(object);
	case 16:
		return clown_ball_start(object);
	case 18:
	case 20:
		clown_ball_fall(object);
		return steps;
	case 22:
		clown_ball_vanish(object);
		return steps;
	case 24:
		clown_ball_burst(object);
		return steps;
	case 26:
		clown_ball_burst_end(object);
		return steps;
	case -10:
		one_eared_rabbit_entrance_show(object);
		return steps;
	case -8:
		one_eared_rabbit_entrance_next(object);
		return steps;
	case -6:
		one_eared_rabbit_entrance_wait(object);
		return steps;
	case -4:
		one_eared_rabbit_entrance_walk(object);
		return steps;
	case -2:
		one_eared_rabbit_entrance_reach_floor(object);
		return steps;
	}
	unreachable();
}

/* Runs the forest's looping scenery, which leaves once the camera passes 06B0. */
uint16_t looping_scenery_leaving_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = looping_scenery_leaving_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case -50:
	case 0:
		return looping_scenery_start(object);
	case 2:
		looping_scenery_wrap_until_camera(object);
		return states;
	case 4:
		looping_scenery_leave(object);
		return states;
	}
	unreachable();
}

/* Unused: runs a kind B7 object that bounces in from the right; no list 0 type E5 is put in. */
uint16_t unused_kind_b7_update(uint16_t object, uint8_t state)
{
	uint32_t carry = 0;
	uint8_t state_2 = 0;
	uint16_t u = 0;

	state_2 = (uint8_t)state;
	u = looping_scenery_leave_table_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		u = unused_kind_b7_start(object);
		break;
	case 2:
		unused_kind_b7_bounce(object);
		break;
	case 4:
		unused_kind_b7_land(object);
		break;
	case 6:
		unused_kind_b7_speed_up(object);
		break;
	}
	remove_off_screen(object, carry);
	return u;
}

/* Runs the kind B3 object of stage 7 that takes six hits. */
uint16_t kent_brockman_update(uint16_t object, uint8_t state)
{
	uint32_t carry = 0;
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = kent_brockman_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		states = kent_brockman_start(object);
		break;
	case 2:
		states = kent_brockman_wait_hit(object, states);
		break;
	case 4:
		kent_brockman_hit_end(object);
		break;
	case 6:
		kent_brockman_rest(object);
		break;
	case 8:
		kent_brockman_broken();
		break;
	}
	remove_off_screen(object, carry);
	return states;
}

/* Type DC: a food that jumps out as food_jump_out's does, but to a side and at a speed picked at random,
   not away from a target; it bounces, lies a while and vanishes. */
uint16_t food_scatter_update(uint16_t object, uint8_t state)
{
	uint8_t b = 0;
	uint16_t u = 0;

	b = (uint8_t)state;
	u = item_taken_table_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)b << 1))
	{
	case 0:
		return food_scatter_start(object);
	case 2:
		food_scatter_bounce(object);
		return u;
	case 4:
	case 20:
	case 98:
		food_eaten(object);
		return u;
	case 6:
	case 22:
	case 100:
		food_eaten_shrink(object);
		return u;
	case 8:
	case 24:
	case 102:
		food_eaten_vanish(object);
		return u;
	case 10:
	case 26:
		food_jump_out_expire(object);
		return u;
	case 12:
	case 28:
		food_scatter_puff(object);
		return u;
	case 14:
	case 30:
		food_jump_out_vanish(object);
		return u;
	case 16:
		return food_jump_out_start(object);
	case 18:
		food_jump_out_bounce(object);
		return u;
	}
	unreachable();
}

/* Type DB (kind 05, the unused obstacle's setup): every 16 frames, while a place is free, puts in a type
   DC food with field 30 at random 0 or 1, with sound 1C. No stage's list has it. */
uint16_t food_thrower_update(uint16_t object, uint8_t state)
{
	uint8_t b = 0;
	uint16_t object_2 = 0;

	b = (uint8_t)state;
	object_2 = unused_kind_b7_speed_up_table_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)b << 1))
	{
	case 0:
		return food_thrower_start(object);
	case 2:
		return food_thrower_throw(object, object_2);
	}
	unreachable();
}
