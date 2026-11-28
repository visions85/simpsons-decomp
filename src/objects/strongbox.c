/**
 *    Name:        objects/strongbox.c
 *    Description: the Japanese program's obstacle that takes hits and lets a pickup out (type D7)
 *    Version:     0.1.0
 *    Created:     06-11-2026
 *    Modified:    27-11-2026
 *    Author:      Sebastian Toyos
 *
 *    The Simpsons (arcade, Konami 1991): the game's 053248 program decompiled into C by
 *    tools/decompile.py, with the names of symbols.txt.
 */
#include "game.h"

/* Takes the strongbox away (its states 0 and 1). */
void strongbox_remove(uint16_t object)
{
	OBJECT(object)->flags = 0u;
}

/* Sets it up (40 in its fields 28, 3D and 5B) and, once left of 0160 on screen, raises the floor under
   it by 4. */
uint16_t strongbox_start(uint16_t object, uint16_t setup)
{
	uint8_t x_low = 0;
	uint16_t raise_steps = 0;
	uint32_t left_caller = 0;
	uint8_t action = 0, state = 0;
	uint16_t y_before = 0, lowered_y = 0, x_now = 0;

	action = OBJECT(object)->action;
	if (action == 0u)
	{
		setup = strongbox_start_object_setup_ADDRESS;
		vector_object_setup(object, setup);
		OBJECT(object)->shadow_player = 0x40u;
		OBJECT(object)->action = 0x40u;
		OBJECT(object)->carried = 0x40u;
		y_before = OBJECT(object)->y;
		lowered_y = y_before - 2u;
		OBJECT(object)->y = lowered_y;
	}
	x_now = OBJECT(object)->x;
	x_low = (uint8_t)x_now;
	if ((uint16_t)(((uint32_t)(x_now >> 8) << 8) | (x_low & 0xFFu)) >= 0x160u)
		return setup;
	raise_steps = (x_low & 0xFFu) | 0x400u;
	strongbox_raise_floor(object, raise_steps, &setup, &left_caller);
	if (left_caller != 0u)
		return setup;
	state = OBJECT(object)->state;
	OBJECT(object)->state = state + 1u;
	return setup;
}

/* obstacle_raise_floor's copy: raises the 5 floor cells under the strongbox by A steps; if they differ
   or would overflow, state FE instead. */
void strongbox_raise_floor(uint16_t object, uint16_t raise_steps, uint16_t *p_floor_place, uint32_t *p_left_caller)
{
	uint8_t column = 0, control = 0, floor_column = 0, old_cell = 0, raised_cell = 0;
	uint16_t floor_cell = 0, floor_place = 0;
	uint32_t left_caller = 0;
	uint8_t cell_or_column = 0, floor_row_high = 0;
	uint8_t floor_column_2 = 0, old_floor_cell = 0, cell_below = 0, old_floor_cell_2 = 0, columns_to_check = 0, old_floor_cell_3 = 0, raise_height = 0, columns_to_raise = 0, blocked = 0;
	uint16_t floor_row = 0, floor_row_2 = 0;

	io_write8(floor_raise_height, raise_steps >> 8);
	floor_cell_under(object, &floor_place, &floor_cell);
	old_cell = (uint8_t)(floor_cell >> 8);
	cell_or_column = old_cell;
	control = board_control | 2u;
	board_control = control;
	io_write8(board_control_register, control);
	OBJECT(object)->strongbox.old_floor_cell = cell_or_column;
	floor_row_high = floor_place >> 8;
	cell_or_column = (uint8_t)floor_place;
	floor_column = cell_or_column;
	OBJECT(object)->strongbox.floor_column = floor_column;
	OBJECT(object)->strongbox.floor_row = ((uint32_t)floor_row_high << 8) | (floor_column & 0xC0u);
	floor_columns_left = 5u;
	floor_column_2 = OBJECT(object)->strongbox.floor_column;
	column = floor_column_2 - 2u;
	floor_raise_steps = column;
	for (;;)
	{
		floor_row = OBJECT(object)->strongbox.floor_row;
		column &= 0x3Fu;
		floor_place = floor_row + column;
		old_floor_cell = OBJECT(object)->strongbox.old_floor_cell;
		if (mem_read8(floor_place) != old_floor_cell)
		{
			OBJECT(object)->state = 0xFEu;
			control = board_control & ~3u;
			board_control = control;
			io_write8(board_control_register, control);
			left_caller = 1u;
			break;
		}
		cell_below = mem_read8(floor_place + 0x40u);
		old_floor_cell_2 = OBJECT(object)->strongbox.old_floor_cell;
		if (cell_below != old_floor_cell_2)
		{
			OBJECT(object)->state = 0xFEu;
			control = board_control & ~3u;
			board_control = control;
			io_write8(board_control_register, control);
			left_caller = 1u;
			break;
		}
		column++;
		columns_to_check = floor_columns_left;
		floor_columns_left = columns_to_check - 1u;
		if (columns_to_check != 1u)
			continue;
		floor_columns_left = 5u;
		column = floor_raise_steps;
		old_floor_cell_3 = OBJECT(object)->strongbox.old_floor_cell;
		raise_height = io_read8(floor_raise_height);
		raised_cell = (old_floor_cell_3 & 0xFu) + raise_height;
		if (raised_cell >= 0x10u)
		{
			OBJECT(object)->state = 0xFEu;
			control = board_control & ~3u;
			board_control = control;
			io_write8(board_control_register, control);
			left_caller = 1u;
			break;
		}
		do
		{
			floor_row_2 = OBJECT(object)->strongbox.floor_row;
			column &= 0x3Fu;
			floor_place = floor_row_2 + column;
			mem_write8(floor_place, raised_cell);
			column++;
			columns_to_raise = floor_columns_left;
			floor_columns_left = columns_to_raise - 1u;
		} while (columns_to_raise != 1u);
		control = board_control & ~3u;
		board_control = control;
		io_write8(board_control_register, control);
		blocked = OBJECT(object)->blocked;
		OBJECT(object)->blocked = blocked + 1u;
		left_caller = 0u;
		break;
	}
	*p_floor_place = floor_place;
	*p_left_caller = left_caller;
}

/* obstacle_restore_floor's copy: gives the floor cells under the strongbox their old value back. */
uint16_t strongbox_restore_floor(uint16_t object)
{
	uint8_t column = 0, control = 0, old_cell = 0;
	uint16_t floor_place = 0;
	uint8_t floor_column = 0, old_floor_cell = 0, columns_to_restore = 0;
	uint16_t floor_row = 0;

	control = board_control | 2u;
	board_control = control;
	io_write8(board_control_register, control);
	floor_column = OBJECT(object)->strongbox.floor_column;
	column = floor_column - 2u;
	floor_columns_left = 5u;
	old_floor_cell = OBJECT(object)->strongbox.old_floor_cell;
	old_cell = old_floor_cell;
	do
	{
		floor_row = OBJECT(object)->strongbox.floor_row;
		column &= 0x3Fu;
		floor_place = floor_row + column;
		mem_write8(floor_place, old_cell);
		column++;
		columns_to_restore = floor_columns_left;
		floor_columns_left = columns_to_restore - 1u;
	} while (columns_to_restore != 1u);
	OBJECT(object)->blocked = 0u;
	control = board_control & ~3u;
	board_control = control;
	io_write8(board_control_register, control);
	return floor_place;
}

/* With field 3D used up, animation B7 and it flies off; else back to shaking, the floor under it given
   back. */
uint16_t strongbox_hit(uint16_t object, uint16_t states)
{
	uint16_t u = 0;
	uint8_t carried = 0, state = 0;

	carried = OBJECT(object)->carried;
	if (carried == 0u)
	{
		OBJECT(object)->animation = 0xB7u;
		OBJECT(object)->state = 5u;
		strongbox_fall(object);
		return states;
	}
	state = OBJECT(object)->state;
	OBJECT(object)->state = state - 1u;
	OBJECT(object)->action = 0u;
	OBJECT(object)->attack = 0u;
	u = strongbox_restore_floor(object);
	return u;
}

/* Runs the hit strongbox's shake by field 28. */
uint16_t strongbox_shake_steps(uint16_t object)
{
	uint16_t steps = 0;
	uint8_t action = 0;

	steps = strongbox_shake_steps_table_ADDRESS;
	action = OBJECT(object)->action;
	switch ((int8_t)(uint8_t)((uint32_t)action << 1))
	{
	case -18:
	case 0:
		strongbox_stand();
		return steps;
	case 2:
		strongbox_shake_back(object);
		return steps;
	case 4:
		strongbox_shake_up(object);
		return steps;
	}
	unreachable();
}

/* Back to its own height (field 5C), shown, and the shake's next step. */
void strongbox_shake_back(uint16_t object)
{
	uint8_t action = 0;
	uint16_t floor_z = 0;

	floor_z = OBJECT(object)->floor_z;
	OBJECT(object)->z = floor_z;
	OBJECT(object)->animation_flags = 0x80u;
	action = OBJECT(object)->action;
	OBJECT(object)->action = action - 1u;
	strongbox_stand();
}

/* Does nothing while the strongbox stands. */
void strongbox_stand(void)
{
}

/* Two higher, shown, and the shake's next step. */
void strongbox_shake_up(uint16_t object)
{
	uint8_t action = 0;
	uint16_t z = 0;

	z = OBJECT(object)->z;
	OBJECT(object)->z = 2u + z;
	OBJECT(object)->animation_flags = 0x80u;
	action = OBJECT(object)->action;
	OBJECT(object)->action = action - 1u;
}

/* Sent up and back, its hit box out, and the pickup (a type D8 object) put in. */
uint16_t strongbox_burst(uint16_t object)
{
	uint32_t carry = 0;
	uint16_t ignored16 = 0, ignored16_2 = 0, u = 0;
	uint8_t state = 0;

	OBJECT(object)->carried = 0u;
	OBJECT(object)->y_speed = -0x100;
	OBJECT(object)->z_speed = 0x600;
	OBJECT(object)->flags = 0x80u;
	leftover_y = strongbox_burst_box_ADDRESS;
	vector_set_hit_box(object);
	leftover_y = strongbox_burst_child_object_ADDRESS;
	vector_spawn_child(object, &ignored16, &u, &ignored16_2, &carry);
	state = OBJECT(object)->state;
	OBJECT(object)->state = state + 1u;
	return u;
}

/* Falls; landed, it stops with sound 6C and animation 80, hurting the enemies it touches on the way. */
void strongbox_fall(uint16_t object)
{
	uint32_t zero = 0, negative = 0, overflow = 0, landed = 0;
	uint16_t command = 0;
	uint8_t state = 0;

	landed = vector_apply_gravity(object);
	if (landed == 0u)
	{
		check_hits_with_enemies(object);
		return;
	}
	OBJECT(object)->y_speed = 0;
	command = 0x6C00u;
	vector_queue_sound(command, &zero, &negative, &overflow, &landed);
	OBJECT(object)->animation = 0x80u;
	state = OBJECT(object)->state;
	OBJECT(object)->state = state + 1u;
	check_hits_with_enemies(object);
}

/* Takes the strongbox away when its animation ends. */
void strongbox_end(uint16_t object)
{
	uint8_t animation_flags = 0;

	animation_flags = OBJECT(object)->animation_flags;
	if (animation_flags & 1u)
		OBJECT(object)->flags = 0u;
}

/* Runs the robot (stage 7) by its step: its setup, the shared enemy steps and its own hit reaction;
   checks its hits, removes it off screen and plays its footsteps while it walks. */
void robot_update(uint16_t object, uint8_t state)
{
	uint32_t zero = 0, negative = 0, overflow = 0, carry = 0;
	uint8_t animation_now = 0, state_2 = 0;
	uint16_t command = 0, ignored16 = 0;
	uint8_t state_3 = 0, parameter = 0, animation = 0;

	state_2 = (uint8_t)state;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		robot_setup(object);
		break;
	case 4:
		vector_enemy_think(object);
		break;
	case 6:
		vector_enemy_act(object);
		break;
	case 8:
		robot_hit_reaction(object);
		break;
	case 10:
		vector_enemy_climb(object);
		break;
	}
	vector_enemy_take_special_hit(object, ignored16);
	vector_remove_past_right_edge(object, ignored16);
	state_3 = OBJECT(object)->state;
	if (state_3 != 2u)
		return;
	parameter = OBJECT(object)->parameter;
	if (parameter != 3u)
		return;
	animation = OBJECT(object)->animation;
	animation_now = animation;
	if (animation_now == 0x87u)
	{
		command = 0x2700u;
		vector_queue_sound(command, &zero, &negative, &overflow, &carry);
		return;
	}
	if (animation_now != 0x80u)
		return;
	command = 0x2700u;
	vector_queue_sound(command, &zero, &negative, &overflow, &carry);
}

/* The robot's action 23 by its step: turned to its player, a shock (animation 92) that puts in sparks by
   robot_sparks_by_frame_92. */
uint16_t robot_shock_92_action(uint16_t object, uint8_t step)
{
	uint8_t step_2 = 0;
	uint16_t steps = 0;

	step_2 = (uint8_t)step;
	steps = robot_shock_92_steps_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)step_2 << 1))
	{
	case 0:
		robot_shock_92_start(object);
		return steps;
	case -72:
	case -58:
	case 2:
		return robot_shock_92_sparks(object, steps);
	case -34:
	case 4:
	case 62:
		robot_attack_end(object);
		return steps;
	}
	unreachable();
}

/* The robot's action 24 by its step: turned to its player, a shock (animation 91) that puts in sparks by
   robot_sparks_by_frame_91. */
uint16_t robot_shock_91_action(uint16_t object, uint8_t step)
{
	uint8_t step_2 = 0;
	uint16_t steps = 0;

	step_2 = (uint8_t)step;
	steps = robot_shock_91_steps_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)step_2 << 1))
	{
	case 0:
		robot_shock_91_start(object);
		return steps;
	case -126:
	case -112:
	case 2:
		return robot_shock_91_sparks(object, steps);
	case -92:
	case -54:
	case 4:
		robot_attack_end(object);
		return steps;
	}
	unreachable();
}

/* The robot's action 25 by its step: two blows on the animation's marked frames, flashing while it
   cannot be hurt. */
uint16_t robot_punch_action(uint16_t object, uint8_t step)
{
	uint8_t step_2 = 0;
	uint16_t steps = 0;
	uint8_t flashing = 0;

	step_2 = (uint8_t)step;
	steps = robot_punch_steps_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)step_2 << 1))
	{
	case 0:
		robot_punch_start(object);
		break;
	case 2:
		robot_punch_first_hit(object);
		break;
	case 4:
		robot_punch_recover(object);
		break;
	case 6:
		robot_punch_second_hit(object);
		break;
	case 8:
		robot_punch_recover_again(object);
		break;
	case -2:
	case 10:
		robot_attack_end_with_animation(object);
		break;
	case 12:
		robot_advance_shock_start(object);
		break;
	case 14:
		steps = robot_advance_shock_sparks(object, steps);
		break;
	case 16:
	case 54:
	case 112:
		robot_attack_end(object);
		break;
	case -22:
	case -8:
	case 52:
		steps = robot_shock_92_sparks(object, steps);
		break;
	case -18:
	case -4:
	case 110:
		steps = robot_shock_91_sparks(object, steps);
		break;
	case -28:
		robot_combo_wind_up(object);
		break;
	case -26:
	case -14:
		robot_combo_ready(object);
		break;
	case -24:
	case -10:
		robot_shock_92_begin(object);
		break;
	case -20:
	case -6:
		robot_shock_91_begin(object);
		break;
	case -16:
		robot_combo_pause(object);
		break;
	case -12:
		robot_combo_turn(object);
		break;
	}
	flashing = OBJECT(object)->robot.flashing;
	if (flashing != 0u)
	{
		robot_flash(object);
		return steps;
	}
	return steps;
}

/* The robot's action 28 by its step: a pause, two shocks, another pause, a turn and two more shocks. */
uint16_t robot_combo_action(uint16_t object, uint8_t step)
{
	uint8_t step_2 = 0;
	uint16_t steps = 0;

	step_2 = (uint8_t)step;
	steps = robot_combo_steps_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)step_2 << 1))
	{
	case 0:
		robot_combo_wind_up(object);
		return steps;
	case 2:
	case 14:
		robot_combo_ready(object);
		return steps;
	case 4:
	case 18:
		robot_shock_92_begin(object);
		return steps;
	case 6:
	case 20:
	case 80:
		return robot_shock_92_sparks(object, steps);
	case 8:
	case 22:
		robot_shock_91_begin(object);
		return steps;
	case 10:
	case 24:
		return robot_shock_91_sparks(object, steps);
	case 12:
		robot_combo_pause(object);
		return steps;
	case 16:
		robot_combo_turn(object);
		return steps;
	case 26:
	case 38:
		robot_attack_end_with_animation(object);
		return steps;
	case 28:
		robot_punch_start(object);
		return steps;
	case 30:
		robot_punch_first_hit(object);
		return steps;
	case 32:
		robot_punch_recover(object);
		return steps;
	case 34:
		robot_punch_second_hit(object);
		return steps;
	case 36:
		robot_punch_recover_again(object);
		return steps;
	case 40:
		robot_advance_shock_start(object);
		return steps;
	case 42:
		return robot_advance_shock_sparks(object, steps);
	case 44:
	case 82:
		robot_attack_end(object);
		return steps;
	}
	unreachable();
}

/* The robot's action 2A by its step: it sends off one of its parts into the back of the screen. */
uint16_t robot_launch_part_action(uint16_t object, uint8_t step)
{
	uint8_t step_2 = 0;
	uint16_t steps = 0;

	step_2 = (uint8_t)step;
	steps = robot_launch_part_steps_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)step_2 << 1))
	{
	case 0:
		robot_launch_part_start(object);
		return steps;
	case 2:
		return robot_launch_part_release(object, steps);
	case 4:
		robot_launch_part_wait(object);
		return steps;
	case 6:
		robot_attack_end_with_animation(object);
		return steps;
	}
	unreachable();
}

/* Runs a ninja (stage 7) by its step: its setup, its way in, the shared enemy steps; when work RAM 187E
   is set it vanishes in smoke; checks its hits and removes it off screen. */
void ninja_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t ignored16 = 0;
	uint8_t ninjas_vanish = 0, state_3 = 0;

	state_2 = (uint8_t)state;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		ninja_setup(object);
		break;
	case -22:
	case -10:
	case 2:
		ninja_come_in(object);
		break;
	case -20:
	case -8:
	case 4:
		vector_enemy_think(object);
		break;
	case -18:
	case -6:
	case 6:
		vector_enemy_act(object);
		break;
	case -16:
	case -4:
	case 8:
		enemy_hurt(object);
		break;
	case -14:
	case -2:
	case 10:
		vector_enemy_climb(object);
		break;
	case 12:
		ninja_leave(object);
		break;
	case 14:
		ninja_leave_start(object);
		break;
	case 16:
		ninja_leave_end(object);
		break;
	case -24:
		ninja_thrower_setup(object);
		break;
	case -12:
		ninja_fighter_setup(object);
		break;
	}
	vector_enemy_take_special_hit(object, ignored16);
	vector_remove_past_right_edge(object, ignored16);
	ninjas_vanish = io_read8(ninjas_dismissed);
	if (ninjas_vanish != 0u && OBJECT(object)->flags != 0u)
	{
		state_3 = OBJECT(object)->state;
		if (state_3 != 6u)
		{
			OBJECT(object)->state = 6u;
			OBJECT(object)->action = 0u;
			OBJECT(object)->action_step = 0u;
			OBJECT(object)->x_speed = 0;
			OBJECT(object)->y_speed = 0;
			OBJECT(object)->z_speed = 0;
			OBJECT(object)->flags = 0x80u;
		}
	}
}

/* The ninjas' action 37 by its step: it crouches for a wait (kind_a1_attack_delays_by_players), then
   strikes. */
uint16_t ninja_crouch_strike_action(uint16_t object, uint8_t step)
{
	uint8_t step_2 = 0;
	uint16_t steps = 0;

	step_2 = (uint8_t)step;
	steps = ninja_crouch_strike_steps_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)step_2 << 1))
	{
	case 0:
		return ninja_crouch(object);
	case 2:
		ninja_crouch_strike_start(object);
		return steps;
	case 4:
		ninja_crouch_strike_hit(object);
		return steps;
	case -34:
	case -4:
	case 6:
		ninja_attack_recover(object);
		return steps;
	case -32:
	case -26:
	case -2:
	case 8:
		ninja_attack_end(object);
		return steps;
	case -8:
		ninja_slash_start(object);
		return steps;
	case -6:
		ninja_slash_hit(object);
		return steps;
	}
	unreachable();
}

/* Runs the part the robot sends off by its step: it flies into the back of the screen, shrinking, and
   goes. */
uint16_t robot_part_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = robot_part_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		return robot_part_setup(object);
	case 2:
		robot_part_launch(object);
		return states;
	case 4:
		return robot_part_fly_away(object, states);
	}
	unreachable();
}

/* The ninjas' action 2B by its step: a slash on the animation's marked frame. */
uint16_t ninja_slash_action(uint16_t object, uint8_t step)
{
	uint8_t step_2 = 0;
	uint16_t steps = 0;

	step_2 = (uint8_t)step;
	steps = ninja_slash_steps_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)step_2 << 1))
	{
	case 0:
		ninja_slash_start(object);
		return steps;
	case 2:
		ninja_slash_hit(object);
		return steps;
	case -26:
	case 4:
	case 14:
		ninja_attack_recover(object);
		return steps;
	case -24:
	case -18:
	case 6:
	case 16:
		ninja_attack_end(object);
		return steps;
	case 8:
		return ninja_crouch(object);
	case 10:
		ninja_crouch_strike_start(object);
		return steps;
	case 12:
		ninja_crouch_strike_hit(object);
		return steps;
	}
	unreachable();
}

/* The ninjas' action 2D by its step: it throws a star (4D40 type 19) on the animation's marked frame. */
uint16_t ninja_throw_action(uint16_t object, uint8_t step)
{
	uint8_t step_2 = 0;
	uint16_t steps = 0;

	step_2 = (uint8_t)step;
	steps = ninja_throw_steps_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)step_2 << 1))
	{
	case 0:
		ninja_throw_start(object);
		return steps;
	case 2:
		return ninja_throw_release(object, steps);
	case -2:
	case 4:
	case 28:
	case 38:
		ninja_attack_end(object);
		return steps;
	case -4:
	case 26:
	case 36:
		ninja_attack_recover(object);
		return steps;
	case -8:
		ninja_hop_strike_start(object);
		return steps;
	case -6:
		ninja_hop_strike_hit(object);
		return steps;
	}
	unreachable();
}

/* Runs a ninja's thrown star by its step; it goes when it hits something, leaves its floor or the
   screen. */
uint16_t ninja_star_update(uint16_t object, uint8_t state)
{
	uint32_t negative = 0, carry = 0;
	uint8_t cell = 0, flags_now = 0, state_2 = 0;
	uint16_t floor_cell = 0, states = 0;
	uint8_t flags = 0, star_floor_z = 0;

	state_2 = (uint8_t)state;
	states = ninja_star_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		states = ninja_star_setup(object);
		break;
	case 2:
		ninja_star_fly();
		break;
	}
	remove_off_screen(object, carry);
	flags = OBJECT(object)->flags;
	flags_now = flags;
	if (flags == 0u)
		return states;
	if ((flags_now & 0x20u) != 0u)
	{
		OBJECT(object)->flags = 0u;
		return states;
	}
	floor_cell = 0u;
	vector_floor_at_offset(object, &floor_cell, &negative);
	cell = (uint8_t)(floor_cell >> 8);
	if ((int8_t)cell < 0)
	{
		OBJECT(object)->flags = 0u;
		return states;
	}
	star_floor_z = (uint8_t)OBJECT(object)->floor_z;
	if ((uint8_t)((((cell & 0xFu) << 1) << 1) << 1) <= star_floor_z)
		return states;
	OBJECT(object)->flags = 0u;
	return states;
}

/* Runs the scenery that rises out of the stage once the camera reaches it. */
uint16_t rising_scenery_update(uint16_t object, uint8_t state)
{
	uint32_t carry = 0;
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = rising_scenery_steps_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		states = rising_scenery_start(object);
		break;
	case 2:
		rising_scenery_wait_camera(object);
		break;
	case 4:
		rising_scenery_rise(object);
		break;
	}
	remove_off_screen(object, carry);
	return states;
}

/* Runs a piece of the beaten robot by its step: it flies up, falls, bounces once and bursts into sparks. */
uint16_t robot_piece_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = robot_piece_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		return robot_piece_setup(object);
	case 2:
		robot_piece_wait(object);
		return states;
	case 4:
		robot_piece_fall(object);
		return states;
	case 6:
		robot_piece_bounce(object);
		return states;
	case 8:
		robot_piece_burst(object);
		return states;
	}
	unreachable();
}

/* The ninjas' action 2E by its step: a high jump at the player that strikes on the way down. */
uint16_t ninja_jump_attack_action(uint16_t object, uint8_t step)
{
	uint8_t step_2 = 0;
	uint16_t steps = 0;

	step_2 = (uint8_t)step;
	steps = ninja_jump_attack_steps_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)step_2 << 1))
	{
	case 0:
		return ninja_jump_attack_start(object);
	case 2:
		ninja_jump_attack_take_off(object);
		return steps;
	case 4:
		ninja_jump_attack_spin(object);
		return steps;
	case 6:
		ninja_jump_attack_dive(object);
		return steps;
	case 8:
		ninja_jump_attack_fall(object);
		return steps;
	case 10:
		ninja_rush_start(object);
		return steps;
	case 12:
		ninja_rush_run(object);
		return steps;
	case 14:
		ninja_rush_leap(object);
		return steps;
	case 16:
		ninja_rush_end(object);
		return steps;
	case 18:
		ninja_vanish_start(object);
		return steps;
	case 20:
		ninja_vanish_puff(object);
		return steps;
	case 22:
		ninja_vanish_move(object);
		return steps;
	case 24:
		ninja_vanish_reappear(object);
		return steps;
	case 26:
		ninja_vanish_solid(object);
		return steps;
	case 28:
		ninja_vanish_end(object);
		return steps;
	}
	unreachable();
}

/* The ninjas' action 2F by its step: it runs at the player and leaps into a slash, bouncing off the
   screen's edge. */
uint16_t ninja_rush_action(uint16_t object, uint8_t step)
{
	uint8_t step_2 = 0;
	uint16_t steps = 0;

	step_2 = (uint8_t)step;
	steps = ninja_rush_steps_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)step_2 << 1))
	{
	case 0:
		ninja_rush_start(object);
		return steps;
	case 2:
		ninja_rush_run(object);
		return steps;
	case 4:
		ninja_rush_leap(object);
		return steps;
	case 6:
		ninja_rush_end(object);
		return steps;
	case 8:
		ninja_vanish_start(object);
		return steps;
	case 10:
		ninja_vanish_puff(object);
		return steps;
	case 12:
		ninja_vanish_move(object);
		return steps;
	case 14:
		ninja_vanish_reappear(object);
		return steps;
	case 16:
		ninja_vanish_solid(object);
		return steps;
	case 18:
		ninja_vanish_end(object);
		return steps;
	case -10:
		return ninja_jump_attack_start(object);
	case -8:
		ninja_jump_attack_take_off(object);
		return steps;
	case -6:
		ninja_jump_attack_spin(object);
		return steps;
	case -4:
		ninja_jump_attack_dive(object);
		return steps;
	case -2:
		ninja_jump_attack_fall(object);
		return steps;
	}
	unreachable();
}

/* The ninjas' action 30 by its step: a strike while it hops back. */
uint16_t ninja_hop_strike_action(uint16_t object, uint8_t step)
{
	uint8_t step_2 = 0;
	uint16_t steps = 0;

	step_2 = (uint8_t)step;
	steps = ninja_hop_strike_steps_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)step_2 << 1))
	{
	case 0:
		ninja_hop_strike_start(object);
		return steps;
	case 2:
		ninja_hop_strike_hit(object);
		return steps;
	case 4:
	case 34:
	case 44:
		ninja_attack_recover(object);
		return steps;
	case 6:
	case 12:
	case 36:
	case 46:
		ninja_attack_end(object);
		return steps;
	case 8:
		ninja_throw_start(object);
		return steps;
	case 10:
		return ninja_throw_release(object, steps);
	}
	unreachable();
}

/* Runs a ninja that only fights hand to hand (stage 7) by its step; checks its hits and removes it off
   screen. */
void ninja_fighter_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t ignored16 = 0;

	state_2 = (uint8_t)state;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		ninja_fighter_setup(object);
		break;
	case -10:
	case 2:
	case 14:
		ninja_come_in(object);
		break;
	case -8:
	case 4:
	case 16:
		vector_enemy_think(object);
		break;
	case -6:
	case 6:
	case 18:
		vector_enemy_act(object);
		break;
	case -4:
	case 8:
	case 20:
		enemy_hurt(object);
		break;
	case -2:
	case 10:
	case 22:
		vector_enemy_climb(object);
		break;
	case 12:
		ninja_setup(object);
		break;
	case 24:
		ninja_leave(object);
		break;
	case 26:
		ninja_leave_start(object);
		break;
	case 28:
		ninja_leave_end(object);
		break;
	case -12:
		ninja_thrower_setup(object);
		break;
	}
	vector_enemy_take_special_hit(object, ignored16);
	vector_remove_past_right_edge(object, ignored16);
}

/* Runs stage 7's lift that brings two goons down by its step; removed off screen. */
uint16_t goon_lift_update(uint16_t object, uint8_t state)
{
	uint32_t carry = 0;
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = goon_lift_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		states = goon_lift_setup(object);
		break;
	case 2:
		states = goon_lift_arrive(object, states);
		break;
	case 4:
		goon_lift_stop(object);
		break;
	case 6:
		goon_lift_descend(object);
		break;
	case 8:
		goon_lift_settle(object);
		break;
	case 10:
		goon_lift_open(object);
		break;
	case 12:
		goon_lift_rise(object);
		break;
	case 14:
		goon_lift_remove(object);
		break;
	}
	remove_off_screen(object, carry);
	return states;
}

/* Runs a part of stage 7's lift by its step: it changes its look at the lift's steps; removed off
   screen. */
uint16_t goon_lift_part_update(uint16_t object, uint8_t state)
{
	uint32_t carry = 0;
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = goon_lift_part_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		states = goon_lift_part_setup(object);
		break;
	case 2:
		states = goon_lift_part_wait_for_lift(object);
		break;
	case 4:
		goon_lift_part_change(object);
		break;
	case 6:
		goon_lift_part_idle();
		break;
	}
	remove_off_screen(object, carry);
	return states;
}

/* The ninjas' action 32 by its step: it vanishes in a puff of smoke, moves hidden toward the player and
   appears again. */
uint16_t ninja_vanish_action(uint16_t object, uint8_t step)
{
	uint8_t step_2 = 0;
	uint16_t steps = 0;

	step_2 = (uint8_t)step;
	steps = ninja_vanish_steps_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)step_2 << 1))
	{
	case 0:
		ninja_vanish_start(object);
		return steps;
	case 2:
		ninja_vanish_puff(object);
		return steps;
	case 4:
		ninja_vanish_move(object);
		return steps;
	case 6:
		ninja_vanish_reappear(object);
		return steps;
	case 8:
		ninja_vanish_solid(object);
		return steps;
	case 10:
		ninja_vanish_end(object);
		return steps;
	case -18:
		return ninja_jump_attack_start(object);
	case -16:
		ninja_jump_attack_take_off(object);
		return steps;
	case -14:
		ninja_jump_attack_spin(object);
		return steps;
	case -12:
		ninja_jump_attack_dive(object);
		return steps;
	case -10:
		ninja_jump_attack_fall(object);
		return steps;
	case -8:
		ninja_rush_start(object);
		return steps;
	case -6:
		ninja_rush_run(object);
		return steps;
	case -4:
		ninja_rush_leap(object);
		return steps;
	case -2:
		ninja_rush_end(object);
		return steps;
	}
	unreachable();
}

/* Runs a kind 05 prop a stage event drops in by its step: it moves at the players, bounces away when hit
   and goes after its third landing; removed off screen. */
uint16_t bouncing_prop_update(uint16_t object, uint8_t state)
{
	uint32_t carry = 0;
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = bouncing_prop_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		states = bouncing_prop_setup(object);
		break;
	case 2:
	case 4:
		states = bouncing_prop_follow(object, states);
		break;
	case 6:
		bouncing_prop_stop(object);
		break;
	case 8:
		bouncing_prop_bounce_start(object);
		break;
	case 10:
		states = bouncing_prop_bounce(object);
		break;
	case 12:
		bouncing_prop_knocked(object);
		break;
	case 14:
		bouncing_prop_leave_start(object);
		break;
	case 16:
		bouncing_prop_fly_away(object);
		break;
	case 18:
		bouncing_prop_shrink_away(object);
		break;
	case 20:
		bouncing_prop_rise_out(object);
		break;
	case -4:
		states = bouncing_prop_leave(object);
		break;
	case -2:
		bouncing_prop_fall_in(object);
		break;
	}
	states = bouncing_prop_check_owner(object, states);
	remove_off_screen(object, carry);
	return states;
}

/* Runs a spark of the robot's shock by its step: it lasts the frames hit_spark_times gives by its state. */
uint16_t robot_spark_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = robot_spark_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		return robot_spark_setup(object);
	case 2:
		robot_spark_fade(object);
		return states;
	}
	unreachable();
}

/* Runs the scrap the beaten robot leaves on the floor by its step: it lies there, can be carried, thrown
   or dropped, and bursts when it hits something or lands; removed off screen. */
uint16_t robot_scrap_update(uint16_t object, uint8_t state)
{
	uint32_t carry = 0;
	uint8_t state_2 = 0;
	uint16_t states = 0;
	uint8_t state_3 = 0, state_4 = 0;

	state_2 = (uint8_t)state;
	states = 0x7A48u;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		states = robot_scrap_setup(object);
		break;
	case 2:
	case 4:
		robot_scrap_lie();
		break;
	case 6:
		robot_scrap_pick_up(object);
		break;
	case 8:
		robot_scrap_throw(object);
		break;
	case 10:
		robot_scrap_fly(object);
		break;
	case 12:
		robot_scrap_drop(object);
		break;
	case 14:
		robot_scrap_drop_land(object);
		break;
	case 16:
		robot_scrap_burst_start(object);
		break;
	case 18:
		robot_scrap_remove(object);
		break;
	case -4:
	case -2:
		states = robot_scrap_burst(object);
		break;
	}
	state_3 = OBJECT(object)->state;
	if ((int8_t)state_3 >= 0)
	{
		state_4 = OBJECT(object)->state;
		if (state_4 > 2u)
		{
			states = object_take_special_hit(object, states);
			robot_scrap_check_hit(object);
		}
	}
	states = robot_scrap_keep_on_floor(object, states);
	remove_off_screen(object, carry);
	return states;
}

/* Runs a ninja that throws stars (stage 7) by its step; checks its hits and removes it off screen. */
void ninja_thrower_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t ignored16 = 0;

	state_2 = (uint8_t)state;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		ninja_thrower_setup(object);
		break;
	case 2:
	case 14:
	case 26:
		ninja_come_in(object);
		break;
	case 4:
	case 16:
	case 28:
		vector_enemy_think(object);
		break;
	case 6:
	case 18:
	case 30:
		vector_enemy_act(object);
		break;
	case 8:
	case 20:
	case 32:
		enemy_hurt(object);
		break;
	case 10:
	case 22:
	case 34:
		vector_enemy_climb(object);
		break;
	case 12:
		ninja_fighter_setup(object);
		break;
	case 24:
		ninja_setup(object);
		break;
	case 36:
		ninja_leave(object);
		break;
	case 38:
		ninja_leave_start(object);
		break;
	case 40:
		ninja_leave_end(object);
		break;
	}
	vector_enemy_take_special_hit(object, ignored16);
	vector_remove_past_right_edge(object, ignored16);
}

/* Runs a walking donut (stage 6) by its step: its setup, its way in, the shared enemy steps; checks its
   hits and removes it off screen. */
void donut_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t ignored16 = 0;

	state_2 = (uint8_t)state;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		donut_setup(object);
		break;
	case 2:
		donut_come_in(object);
		break;
	case 4:
		vector_enemy_think(object);
		break;
	case 6:
		vector_enemy_act(object);
		break;
	case 8:
		enemy_hurt(object);
		break;
	case 10:
		vector_enemy_climb(object);
		break;
	}
	vector_enemy_take_special_hit(object, ignored16);
	vector_remove_past_right_edge(object, ignored16);
}

/* Runs the flying kind B8 thrower (stage 6) by its step; checks its hits. */
void flying_saxophone_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;

	state_2 = (uint8_t)state;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		flying_saxophone_setup(object);
		break;
	case 2:
		flying_saxophone_come_in(object);
		break;
	case 4:
		flying_saxophone_fly(object);
		break;
	case 6:
		flying_saxophone_volley(object);
		break;
	case 8:
		flying_saxophone_single_throw(object);
		break;
	case -4:
		flying_saxophone_die(object);
		break;
	case -2:
		flying_saxophone_hurt(object);
		break;
	}
	object_take_special_hit(object, 0u);
}

/* The robot's action 39 by its step: it steps forward with a shock (animation 9D) that puts in sparks by
   robot_sparks_by_frame_9d. */
uint16_t robot_advance_shock_action(uint16_t object, uint8_t step)
{
	uint8_t step_2 = 0;
	uint16_t steps = 0;

	step_2 = (uint8_t)step;
	steps = robot_advance_shock_steps_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)step_2 << 1))
	{
	case 0:
		robot_advance_shock_start(object);
		return steps;
	case 2:
		return robot_advance_shock_sparks(object, steps);
	case 4:
	case 42:
	case 100:
		robot_attack_end(object);
		return steps;
	case -34:
	case -20:
	case 40:
		return robot_shock_92_sparks(object, steps);
	case -30:
	case -16:
	case 98:
		return robot_shock_91_sparks(object, steps);
	case -40:
		robot_combo_wind_up(object);
		return steps;
	case -38:
	case -26:
		robot_combo_ready(object);
		return steps;
	case -36:
	case -22:
		robot_shock_92_begin(object);
		return steps;
	case -32:
	case -18:
		robot_shock_91_begin(object);
		return steps;
	case -28:
		robot_combo_pause(object);
		return steps;
	case -24:
		robot_combo_turn(object);
		return steps;
	case -14:
	case -2:
		robot_attack_end_with_animation(object);
		return steps;
	case -12:
		robot_punch_start(object);
		return steps;
	case -10:
		robot_punch_first_hit(object);
		return steps;
	case -8:
		robot_punch_recover(object);
		return steps;
	case -6:
		robot_punch_second_hit(object);
		return steps;
	case -4:
		robot_punch_recover_again(object);
		return steps;
	}
	unreachable();
}

/* The donut's action 3A by its step: it rolls at the player fast for 32 frames. */
uint16_t donut_roll_action(uint16_t object, uint8_t step)
{
	uint8_t step_2 = 0;
	uint16_t steps = 0;

	step_2 = (uint8_t)step;
	steps = donut_roll_steps_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)step_2 << 1))
	{
	case 0:
		donut_roll_start(object);
		return steps;
	case 2:
		donut_roll_go(object);
		return steps;
	case 4:
		donut_roll_end(object);
		return steps;
	case 6:
		donut_throw_start(object);
		return steps;
	case 8:
		return donut_throw_release(object, steps);
	case 10:
		donut_throw_end(object);
		return steps;
	}
	unreachable();
}

/* The donut's action 3B by its step: it throws a small donut (5280 type DE) on the animation's marked
   frame. */
uint16_t donut_throw_action(uint16_t object, uint8_t step)
{
	uint8_t step_2 = 0;
	uint16_t steps = 0;

	step_2 = (uint8_t)step;
	steps = donut_throw_steps_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)step_2 << 1))
	{
	case 0:
		donut_throw_start(object);
		return steps;
	case 2:
		return donut_throw_release(object, steps);
	case 4:
		donut_throw_end(object);
		return steps;
	case -6:
		donut_roll_start(object);
		return steps;
	case -4:
		donut_roll_go(object);
		return steps;
	case -2:
		donut_roll_end(object);
		return steps;
	}
	unreachable();
}

/* Runs what the donut throws by its step: it flies straight, fast; removed off screen. */
uint16_t donut_shot_update(uint16_t object, uint8_t state)
{
	uint32_t carry = 0;
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = donut_shot_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		states = donut_shot_setup(object);
		break;
	case 2:
		donut_shot_fly();
		break;
	}
	remove_off_screen(object, carry);
	return states;
}

/* Runs what the kind B8 flyer throws by its step: thrown up, it falls and bursts where it lands. */
uint16_t flying_saxophone_shot_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = flying_saxophone_shot_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		return flying_saxophone_shot_setup(object);
	case 2:
		flying_saxophone_shot_fall(object);
		return states;
	case 4:
		flying_saxophone_shot_burst(object);
		return states;
	case 6:
		flying_saxophone_shot_remove(object);
		return states;
	}
	unreachable();
}

/* Runs the kind 95 character of stage 2 that flinches when hit and runs off when beaten. */
uint16_t rabbit_update(uint16_t object, uint8_t state)
{
	uint32_t carry = 0;
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = rabbit_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		states = rabbit_start(object);
		break;
	case 2:
		rabbit_stand();
		break;
	case 4:
		rabbit_hit(object);
		break;
	case 6:
		rabbit_hit_end(object);
		break;
	case -6:
		rabbit_wait();
		break;
	case -4:
		rabbit_beaten(object);
		break;
	case -2:
		states = rabbit_hit_steps(object);
		break;
	}
	states = object_take_special_hit(object, states);
	remove_off_screen(object, carry);
	return states;
}
