/**
 *    Name:        objects/bomb.c
 *    Description: the Japanese program's bomb (type DA)
 *    Version:     0.1.0
 *    Created:     06-11-2026
 *    Modified:    27-11-2026
 *    Author:      Sebastian Toyos
 *
 *    The Simpsons (arcade, Konami 1991): the game's 053248 program decompiled into C by
 *    tools/decompile.py, with the names of symbols.txt.
 */
#include "game.h"

/* Sets the bomb up from its record, with the hit box of something to pick up and 20 frames in its timer. */
uint16_t bomb_start(uint16_t object)
{
	uint16_t setup = 0;
	uint8_t attributes = 0, state = 0;

	setup = bomb_start_object_setup_ADDRESS;
	vector_object_setup(object, setup);
	attributes = OBJECT(object)->attributes;
	OBJECT(object)->attributes = (attributes & 0x30u) | 0x87u;
	OBJECT(object)->timer = 0x20u;
	state = OBJECT(object)->state;
	OBJECT(object)->state = state + 1u;
	return setup;
}

/* Runs the landed bomb by its step (field 29). */
uint16_t bomb_steps(uint16_t object)
{
	uint16_t steps = 0;
	uint8_t action_step = 0;

	steps = bomb_steps_table_ADDRESS;
	action_step = OBJECT(object)->action_step;
	switch ((int8_t)(uint8_t)((uint32_t)action_step << 1))
	{
	case 0:
		bomb_bounce(object);
		return steps;
	case 2:
		return bomb_explode(object, steps);
	case 4:
		bomb_blast(object);
		return steps;
	case 6:
		bomb_blast_end(object);
		return steps;
	case 8:
		return obstacle_smashed_steps(object);
	case 10:
		return obstacle_knocked_steps(object);
	case 12:
		return obstacle_start(object, steps);
	case 14:
		return obstacle_settle(object, steps);
	case 16:
		obstacle_lie();
		return steps;
	case 18:
		return obstacle_pick_up(object);
	case 20:
		obstacle_throw(object);
		return steps;
	case 22:
		obstacle_fly(object);
		return steps;
	case 24:
		return obstacle_rebound(object);
	case 26:
		obstacle_rebound_rise(object);
		return steps;
	case 28:
		obstacle_rebound_fall(object);
		return steps;
	}
	unreachable();
}

/* Once landed (state FE): falls and slides for 20 frames more, turning back where the floor ahead is too
   high; then stops. */
void bomb_bounce(uint16_t object)
{
	uint32_t negative = 0;
	uint8_t floor_height = 0;
	uint16_t d = 0;
	uint8_t timer = 0, z_low = 0, action_step = 0;
	uint16_t x_speed = 0;

	vector_apply_gravity(object);
	timer = OBJECT(object)->timer;
	OBJECT(object)->timer = timer - 1u;
	if (timer != 1u)
	{
		vector_floor_ahead(object, &d, &negative);
		floor_height = (uint8_t)(d >> 8);
		z_low = (uint8_t)OBJECT(object)->z;
		if (z_low < (uint8_t)((((floor_height & 0xFu) << 1) << 1) << 1))
		{
			x_speed = OBJECT(object)->x_speed;
			OBJECT(object)->x_speed = 0u - x_speed;
		}
		return;
	}
	OBJECT(object)->x_speed = 0;
	OBJECT(object)->y_speed = 0;
	OBJECT(object)->z_speed = 0;
	action_step = OBJECT(object)->action_step;
	OBJECT(object)->action_step = action_step + 1u;
}

/* Goes off: the white flash requested, sound 4C, the explosion's look and its first hit box. */
uint16_t bomb_explode(uint16_t object, uint16_t palette_job)
{
	uint32_t zero = 0, negative = 0, overflow = 0, carry = 0;
	uint16_t command = 0, request = 0;
	uint8_t attributes = 0, action_step = 0;

	screen_shake_on = 1u;
	screen_shake_kind = 0u;
	palette_request_kind = 6u;
	request = 0xE20u;
	palette_job = vector_palette_request(palette_job, request);
	command = 0x4C00u;
	vector_queue_sound(command, &zero, &negative, &overflow, &carry);
	OBJECT(object)->kind = 0x9Eu;
	OBJECT(object)->animation = 0x88u;
	attributes = OBJECT(object)->attributes;
	OBJECT(object)->attributes = (attributes & 0x70u) | 0x83u;
	leftover_y = bomb_explode_box_ADDRESS;
	vector_set_hit_box(object);
	OBJECT(object)->flags = 0xC0u;
	action_step = OBJECT(object)->action_step;
	OBJECT(object)->action_step = action_step + 1u;
	return palette_job;
}

/* The explosion's second hit box (7A80), hurting the enemies it touches. */
void bomb_blast(uint16_t object)
{
	uint8_t action_step = 0;

	leftover_y = bomb_blast_box_ADDRESS;
	vector_set_hit_box(object);
	OBJECT(object)->flags = 0x80u;
	check_hits_with_enemies(object);
	action_step = OBJECT(object)->action_step;
	OBJECT(object)->action_step = action_step + 1u;
	bomb_blast_end(object);
}

/* Takes the bomb away when the explosion's animation ends. */
void bomb_blast_end(uint16_t object)
{
	uint8_t animation_flags = 0;

	animation_flags = OBJECT(object)->animation_flags;
	if (animation_flags & 1u)
		OBJECT(object)->flags = 0u;
}

/* Does nothing while the bomb lies or is carried. */
void bomb_lie(void)
{
}

/* Picked up: shown again, and back to its state before. */
void bomb_pick_up(uint16_t object)
{
	uint8_t state = 0;

	OBJECT(object)->flags = 0x80u;
	state = OBJECT(object)->state;
	OBJECT(object)->state = state - 1u;
}

/* Thrown: over a floor too high for it, it stops and goes off where it is; else it flies on at half its
   speed. */
void bomb_throw(uint16_t object)
{
	uint32_t negative = 0;
	uint8_t floor_height = 0;
	uint16_t floor_cell = 0;
	uint8_t z_low = 0, state = 0;
	uint16_t x_speed = 0;

	floor_cell = 0u;
	vector_floor_at_offset(object, &floor_cell, &negative);
	floor_height = (uint8_t)(floor_cell >> 8);
	z_low = (uint8_t)OBJECT(object)->z;
	if (z_low <= (uint8_t)((((floor_height & 0xFu) << 1) << 1) << 1))
	{
		OBJECT(object)->x_speed = 0;
		OBJECT(object)->state = 0xFEu;
		return;
	}
	OBJECT(object)->carried = 0u;
	x_speed = OBJECT(object)->x_speed;
	OBJECT(object)->x_speed = (int16_t)x_speed >> 1;
	OBJECT(object)->animation = 0xB9u;
	state = OBJECT(object)->state;
	OBJECT(object)->state = state + 1u;
}

/* Falls; on landing, sound 52 and its steps (state FE). */
void bomb_fly(uint16_t object)
{
	uint32_t zero = 0, negative = 0, overflow = 0, landed = 0;
	uint16_t command = 0;

	landed = vector_apply_gravity(object);
	if (landed == 0u)
		return;
	command = 0x5200u;
	vector_queue_sound(command, &zero, &negative, &overflow, &landed);
	OBJECT(object)->state = 0xFEu;
	OBJECT(object)->action = 0u;
}

/* State 6: sent up (z speed 6) and half a pixel a frame the way the object in its field 40 faces, then
   flies. */
uint16_t bomb_toss(uint16_t object)
{
	uint16_t object_2 = 0;
	uint8_t attributes = 0, state = 0;
	uint16_t parent = 0, x_speed = 0;

	OBJECT(object)->carried = 0u;
	OBJECT(object)->z_speed = 0x600;
	OBJECT(object)->animation = 0xB9u;
	OBJECT(object)->x_speed = 0x80;
	parent = OBJECT(object)->parent;
	object_2 = parent;
	attributes = OBJECT(object_2)->attributes;
	if ((attributes & 0x40u) == 0u)
	{
		x_speed = OBJECT(object)->x_speed;
		OBJECT(object)->x_speed = 0u - x_speed;
	}
	state = OBJECT(object)->state;
	OBJECT(object)->state = state - 1u;
	return object_2;
}
