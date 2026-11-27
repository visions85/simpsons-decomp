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

/* After its rest, waits for the next hit. */
void woman_in_apron_device_rest(uint16_t object)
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
