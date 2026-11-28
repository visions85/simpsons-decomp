/**
 *    Name:        objects/item_boxes.c
 *    Description: the Japanese program's containers and the pickups thrown out of them (types D5, D6, D8, D9)
 *    Version:     0.1.0
 *    Created:     06-11-2026
 *    Modified:    27-11-2026
 *    Author:      Sebastian Toyos
 *
 *    The Simpsons (arcade, Konami 1991): the game's 053248 program decompiled into C by
 *    tools/decompile.py, with the names of symbols.txt.
 */
#include "game.h"

/* Sets it up from its record: the look, the type to become, a z speed of 6 and a random time. */
uint16_t dropped_pickup_start(uint16_t object)
{
	uint32_t negative = 0;
	uint8_t floor_height = 0;
	uint16_t floor_cell = 0, next_parameters = 0, record = 0, setup = 0;
	uint8_t parameter = 0, next_type = 0, attributes = 0, record_attributes = 0, parameter_2 = 0, parameter_3 = 0, state = 0;
	uint16_t kind_and_animation = 0;

	setup = dropped_pickup_start_object_setup_ADDRESS;
	vector_object_setup(object, setup);
	OBJECT(object)->flags = 0x88u;
	parameter = OBJECT(object)->parameter;
	record = dropped_pickups_ADDRESS + (int8_t)(((uint32_t)parameter << 1) << 1);
	kind_and_animation = (((uint32_t)DROPPED_PICKUP(record)->kind << 8u) | DROPPED_PICKUP(record)->animation);
	OBJECT(object)->kind = (uint8_t)(kind_and_animation >> 8u);
	OBJECT(object)->animation = (uint8_t)kind_and_animation;
	next_type = DROPPED_PICKUP(record)->next_type;
	OBJECT(object)->dropped_pickup.next_type = next_type;
	attributes = OBJECT(object)->attributes;
	record_attributes = DROPPED_PICKUP(record)->attributes;
	OBJECT(object)->attributes = (attributes & 0x30u) | record_attributes;
	OBJECT(object)->z_speed = 0x600;
	parameter_2 = OBJECT(object)->parameter;
	if (parameter_2 != 0xEu)
	{
		floor_cell = 0u;
		vector_floor_at_offset(object, &floor_cell, &negative);
		floor_height = (uint8_t)(floor_cell >> 8);
		OBJECT(object)->floor_z = (OBJECT(object)->floor_z & 0xFF00u) | ((((floor_height & 0xFu) << 1) << 1) << 1 & 0xFFu);
	}
	else
	{
		OBJECT(object)->floor_z = 0u;
		OBJECT(object)->attributes = 0x10u;
		OBJECT(object)->x_speed = 0x400;
	}
	next_parameters = dropped_pickup_start_table_ADDRESS;
	parameter_3 = OBJECT(object)->parameter;
	OBJECT(object)->parameter = dropped_pickup_start_table[(int8_t)parameter_3];
	state = OBJECT(object)->state;
	OBJECT(object)->state = state + 1u;
	return next_parameters;
}

/* Falls; once down, sound 20 and it is the object of the type its record gave, from that type's first
   state. */
void dropped_pickup_land(uint16_t object)
{
	uint32_t zero = 0, negative = 0, overflow = 0, landed = 0;
	uint16_t command = 0;
	uint8_t next_type = 0;

	landed = vector_apply_gravity(object);
	if (landed == 0u)
		return;
	OBJECT(object)->x_speed = 0;
	command = 0x2000u;
	vector_queue_sound(command, &zero, &negative, &overflow, &landed);
	next_type = OBJECT(object)->dropped_pickup.next_type;
	OBJECT(object)->type = next_type;
	OBJECT(object)->state = 0u;
	OBJECT(object)->action = 0u;
	OBJECT(object)->action_step = 0u;
}

/* Sets the box up from its record. */
uint16_t item_box_start(uint16_t object)
{
	uint8_t carried = 0;
	uint16_t setup = 0, u = 0;
	uint8_t parameter = 0, state = 0;

	setup = dropped_pickup_start_object_setup_ADDRESS;
	vector_object_setup(object, setup);
	OBJECT(object)->attributes = 0x10u;
	u = item_box_start_table_ADDRESS;
	parameter = OBJECT(object)->parameter;
	carried = item_box_start_table[(int8_t)parameter];
	OBJECT(object)->carried = carried;
	if (carried != 0u)
		OBJECT(object)->flags = 0x40u;
	state = OBJECT(object)->state;
	OBJECT(object)->state = state + 1u;
	item_box_wait(object);
	return u;
}

/* Does nothing while the box stands. */
void item_box_wait(uint16_t object)
{
	uint8_t parameter = 0;

	parameter = OBJECT(object)->parameter;
}

/* Runs the hit box's steps by field 29: it breaks, then vanishes. */
uint16_t item_box_hit_steps(uint16_t object)
{
	uint16_t steps = 0;
	uint8_t action_step = 0;

	steps = item_box_hit_steps_table_ADDRESS;
	action_step = OBJECT(object)->action_step;
	switch ((int8_t)(uint8_t)((uint32_t)action_step << 1))
	{
	case 0:
		return item_box_break(object);
	case 2:
		item_box_vanish(object);
		return steps;
	case 4:
	case 6:
		return item_stack_break(object);
	case 8:
		return item_stack_start(object);
	case 10:
		item_stack_wait();
		return steps;
	}
	unreachable();
}

/* Broken: its broken look (kind 12's animation 98, or the puff of kind 04), sound 1C, and the pickup put
   in as its child with its own field 30. */
uint16_t item_box_break(uint16_t object)
{
	uint32_t zero = 0, negative = 0, overflow = 0, slot_found = 0;
	uint16_t command = 0, ignored16 = 0, ignored16_2 = 0, object_2 = 0;
	uint8_t carried = 0, parameter = 0, action_step = 0;

	OBJECT(object)->flags = 0x80u;
	carried = OBJECT(object)->carried;
	if (carried != 0u)
	{
		OBJECT(object)->kind = 4u;
		OBJECT(object)->animation = 0x80u;
	}
	else
	{
		OBJECT(object)->kind = 0x12u;
		OBJECT(object)->animation = 0x98u;
	}
	command = 0x1C00u;
	vector_queue_sound(command, &zero, &negative, &overflow, &slot_found);
	leftover_y = item_box_break_child_object_ADDRESS;
	vector_spawn_child(object, &ignored16, &object_2, &ignored16_2, &slot_found);
	if (slot_found)
	{
		parameter = OBJECT(object)->parameter;
		OBJECT(object_2)->parameter = parameter;
	}
	action_step = OBJECT(object)->action_step;
	OBJECT(object)->action_step = action_step + 1u;
	return object_2;
}

/* Takes the box away when its breaking animation ends. */
void item_box_vanish(uint16_t object)
{
	uint8_t animation_flags = 0;

	animation_flags = OBJECT(object)->animation_flags;
	if (animation_flags & 1u)
		OBJECT(object)->flags = 0u;
}

/* Sets the stack up from its record. */
uint16_t item_stack_start(uint16_t object)
{
	uint16_t setup = 0;
	uint8_t state = 0;

	setup = dropped_pickup_start_object_setup_ADDRESS;
	vector_object_setup(object, setup);
	OBJECT(object)->flags = 0x40u;
	OBJECT(object)->attributes = 0x10u;
	state = OBJECT(object)->state;
	OBJECT(object)->state = state + 1u;
	item_stack_wait();
	return setup;
}

/* Does nothing while the stack stands. */
void item_stack_wait(void)
{
}

/* Hit: breaks by its field 30 (two packages, two more, or a pickup), then sound 1C and the stack is
   gone. */
uint16_t item_stack_break(uint16_t object)
{
	uint16_t steps = 0;
	uint8_t parameter = 0;

	steps = item_stack_break_table_ADDRESS;
	parameter = OBJECT(object)->parameter;
	switch ((int8_t)(uint8_t)((uint32_t)parameter << 1))
	{
	case 0:
		return item_stack_break_in_two(object);
	case 2:
		return item_stack_break_in_two_more(object);
	case 4:
		return item_stack_throw_pickup(object);
	case 6:
	case 8:
		return food_package_hit_steps(object);
	case 10:
		return food_package_start(object);
	case 12:
		return food_package_open(object, steps);
	case 14:
		food_package_done();
		return steps;
	case 16:
		food_package_hit_sound(object);
		return steps;
	case 18:
		dropped_pickup_land(object);
		return steps;
	}
	unreachable();
}

/* Puts two food packages in, to its sides. */
uint16_t item_stack_break_in_two(uint16_t object)
{
	uint32_t zero = 0, negative = 0, overflow = 0, carry = 0;
	uint16_t command = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, u = 0;

	leftover_y = item_stack_break_in_two_child_object_ADDRESS;
	vector_spawn_child(object, &ignored16, &ignored16_2, &ignored16_3, &carry);
	leftover_y = item_stack_break_in_two_child_object_2_ADDRESS;
	vector_spawn_child(object, &ignored16, &u, &ignored16_3, &carry);
	command = 0x1C00u;
	vector_queue_sound(command, &zero, &negative, &overflow, &carry);
	OBJECT(object)->flags = 0u;
	return u;
}

/* Puts the other two food packages in. */
uint16_t item_stack_break_in_two_more(uint16_t object)
{
	uint32_t zero = 0, negative = 0, overflow = 0, carry = 0;
	uint16_t command = 0, ignored16 = 0, ignored16_2 = 0, ignored16_3 = 0, u = 0;

	leftover_y = item_stack_break_in_two_more_child_object_ADDRESS;
	vector_spawn_child(object, &ignored16, &ignored16_2, &ignored16_3, &carry);
	leftover_y = item_stack_break_in_two_more_child_object_2_ADDRESS;
	vector_spawn_child(object, &ignored16, &u, &ignored16_3, &carry);
	command = 0x1C00u;
	vector_queue_sound(command, &zero, &negative, &overflow, &carry);
	OBJECT(object)->flags = 0u;
	return u;
}

/* Throws one pickup out (a type D8 object). */
uint16_t item_stack_throw_pickup(uint16_t object)
{
	uint32_t zero = 0, negative = 0, overflow = 0, carry = 0;
	uint16_t command = 0, ignored16 = 0, ignored16_2 = 0, u = 0;

	leftover_y = item_stack_throw_pickup_child_object_ADDRESS;
	vector_spawn_child(object, &ignored16, &u, &ignored16_2, &carry);
	command = 0x1C00u;
	vector_queue_sound(command, &zero, &negative, &overflow, &carry);
	OBJECT(object)->flags = 0u;
	return u;
}

/* Runs the hit package's steps by field 29: its sound, then it falls as a thrown-out pickup does. */
uint16_t food_package_hit_steps(uint16_t object)
{
	uint16_t steps = 0;
	uint8_t action_step = 0;

	for (;;)
	{
		steps = food_package_hit_steps_table_ADDRESS;
		action_step = OBJECT(object)->action_step;
		switch ((int8_t)(uint8_t)((uint32_t)action_step << 1))
		{
		case 0:
			food_package_hit_sound(object);
			return steps;
		case 2:
			break;
		case -16:
			return item_stack_break_in_two(object);
		case -14:
			return item_stack_break_in_two_more(object);
		case -12:
			return item_stack_throw_pickup(object);
		case -10:
		case -8:
			continue;
		case -6:
			return food_package_start(object);
		case -4:
			return food_package_open(object, steps);
		case -2:
			food_package_done();
			return steps;
		}
		break;
	}
	dropped_pickup_land(object);
	return steps;
}

/* Sound 1C and the next step. */
void food_package_hit_sound(uint16_t object)
{
	uint32_t zero = 0, negative = 0, overflow = 0, carry = 0;
	uint16_t command = 0;
	uint8_t action_step = 0;

	command = 0x1C00u;
	vector_queue_sound(command, &zero, &negative, &overflow, &carry);
	action_step = OBJECT(object)->action_step;
	OBJECT(object)->action_step = action_step + 1u;
}

/* Sets the package up from its record. */
uint16_t food_package_start(uint16_t object)
{
	uint16_t setup = 0;
	uint8_t state = 0;

	setup = food_package_start_object_setup_ADDRESS;
	vector_object_setup(object, setup);
	OBJECT(object)->flags = 0x80u;
	OBJECT(object)->attributes = 0x10u;
	state = OBJECT(object)->state;
	OBJECT(object)->state = state + 1u;
	return setup;
}

/* When its animation ends it is a food (kind 09) with the animation its field 30 picks, to become type
   27, on the floor's height under it. */
uint16_t food_package_open(uint16_t object, uint16_t u)
{
	uint32_t negative = 0;
	uint8_t animation = 0, floor_height = 0;
	uint16_t animations = 0, floor_cell = 0;
	uint8_t animation_flags = 0, parameter = 0, state = 0;

	animation_flags = OBJECT(object)->animation_flags;
	if ((animation_flags & 1u) == 0u)
	{
		food_package_done();
		return u;
	}
	OBJECT(object)->flags = 0xC0u;
	OBJECT(object)->kind = 9u;
	animations = food_package_open_table_ADDRESS;
	parameter = OBJECT(object)->parameter;
	animation = food_package_open_table[(int8_t)parameter];
	OBJECT(object)->animation = animation;
	OBJECT(object)->parameter = animation & 0x7Fu;
	OBJECT(object)->food_package.next_type = 0x27u;
	floor_cell = 0u;
	vector_floor_at_offset(object, &floor_cell, &negative);
	floor_height = (uint8_t)(floor_cell >> 8);
	OBJECT(object)->floor_z = (OBJECT(object)->floor_z & 0xFF00u) | ((((floor_height & 0xFu) << 1) << 1) << 1 & 0xFFu);
	state = OBJECT(object)->state;
	OBJECT(object)->state = state + 1u;
	food_package_done();
	return animations;
}

/* Does nothing more. */
void food_package_done(void)
{
}
