/**
 *    Name:        objects/woman_in_apron.c
 *    Description: the kind 87 character of stage 1 and its device
 *    Version:     0.1.0
 *    Created:     06-11-2026
 *    Modified:    27-11-2026
 *    Author:      Sebastian Toyos
 *
 *    The Simpsons (arcade, Konami 1991): the game's 053248 program decompiled into C by
 *    tools/decompile.py, with the names of symbols.txt.
 */
#include "game.h"

/* Sets up the device. */
uint16_t woman_in_apron_device_start(uint16_t object)
{
	uint16_t setup = 0;
	uint8_t state = 0;

	setup = woman_in_apron_device_setup_ADDRESS;
	vector_object_setup(object, setup);
	OBJECT(object)->attributes = 0u;
	state = OBJECT(object)->state;
	OBJECT(object)->state = state + 1u;
	return setup;
}

/* Checks every 16 frames whether a player hit the device, and then calls its keeper over. */
uint16_t woman_in_apron_device_wait_hit(uint16_t object, uint16_t states)
{
	uint16_t keeper = 0;
	uint8_t state = 0;
	uint16_t keeper_2 = 0;

	if ((frame_count & 0xFu) != 0u || (OBJECT(object)->flags & 0x20u) == 0u)
	{
		woman_in_apron_device_idle();
		return states;
	}
	keeper_2 = OBJECT(object)->woman_in_apron_device.keeper;
	keeper = keeper_2;
	OBJECT(keeper)->state = 3u;
	state = OBJECT(object)->state;
	OBJECT(object)->state = state + 1u;
	woman_in_apron_device_idle();
	return keeper;
}

/* Does nothing. */
void woman_in_apron_device_idle(void)
{
}

/* Worked by its keeper: strikes (sound 6000), harder every other time. */
void woman_in_apron_device_strike(uint16_t object)
{
	uint32_t zero = 0, negative = 0, overflow = 0, carry = 0;
	uint16_t command = 0;
	uint8_t strike_frames = 0, strike_frames_2 = 0, state = 0;

	leftover_y = woman_in_apron_device_strike_box_ADDRESS;
	vector_set_hit_box(object);
	strike_frames = OBJECT(object)->woman_in_apron_device.strike_frames;
	OBJECT(object)->woman_in_apron_device.strike_frames = strike_frames - 1u;
	strike_frames_2 = OBJECT(object)->woman_in_apron_device.strike_frames;
	if (strike_frames_2 & 1u)
		OBJECT(object)->attack = 8u;
	command = 0x6000u;
	vector_queue_sound(command, &zero, &negative, &overflow, &carry);
	OBJECT(object)->animation = 0x87u;
	state = OBJECT(object)->state;
	OBJECT(object)->state = state + 1u;
}

/* When the strike's animation ends, takes its standing hit box back. */
void woman_in_apron_device_strike_end(uint16_t object)
{
	uint8_t animation_flags = 0, state = 0;

	animation_flags = OBJECT(object)->animation_flags;
	if ((animation_flags & 1u) == 0u)
		return;
	leftover_y = woman_in_apron_body_box_ADDRESS;
	vector_set_hit_box(object);
	OBJECT(object)->timer = 0x20u;
	state = OBJECT(object)->state;
	OBJECT(object)->state = state + 1u;
}

/* After 32 frames, starts its reset animation. */
void woman_in_apron_device_reset(uint16_t object)
{
	uint8_t timer = 0, state = 0;

	timer = OBJECT(object)->timer;
	OBJECT(object)->timer = timer - 1u;
	if (timer == 1u)
	{
		OBJECT(object)->animation = 0x88u;
		state = OBJECT(object)->state;
		OBJECT(object)->state = state + 1u;
	}
}

/* When the reset ends, waits 64 frames. */
void woman_in_apron_device_reset_end(uint16_t object)
{
	uint8_t animation_flags = 0, state = 0;

	animation_flags = OBJECT(object)->animation_flags;
	if (animation_flags & 1u)
	{
		OBJECT(object)->timer = 0x40u;
		state = OBJECT(object)->state;
		OBJECT(object)->state = state + 1u;
	}
}

/* After its rest, waits for the next hit. */
void woman_in_apron_device_rest(uint16_t object)
{
	uint8_t timer = 0;

	timer = OBJECT(object)->timer;
	OBJECT(object)->timer = timer - 1u;
	if (timer == 1u)
		OBJECT(object)->state = 1u;
}
