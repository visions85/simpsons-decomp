/**
 *    Name:        objects/bank_entries.c
 *    Description: (bank 1A's entries)
 *    Version:     0.1.0
 *    Created:     06-11-2026
 *    Modified:    27-11-2026
 *    Author:      Sebastian Toyos
 *
 *    The Simpsons (arcade, Konami 1991): the game's 053248 program decompiled into C by
 *    tools/decompile.py, with the names of symbols.txt.
 */
#include "game.h"

/* Type D8, a pickup thrown out of something broken: by its field 30 (the table at 7F34: kind and
   animation, the type it becomes, attributes) a food (kind 09, type 27 once down), the broom, the hammer
   or the slingshot (type FC), a bomb (type DA) or a throwable (type 2D); it goes up and lands. */
uint16_t dropped_pickup_update(uint16_t object, uint8_t state)
{
	uint8_t b = 0;
	uint16_t states = 0;

	b = (uint8_t)state;
	states = 0x7F30u;
	switch ((int8_t)(uint8_t)((uint32_t)b << 1))
	{
	case 0:
		return dropped_pickup_start(object);
	case 2:
		dropped_pickup_land(object);
		return states;
	}
	unreachable();
}

/* Type D9, a container: stands until a hit breaks it, then throws out the pickup its field 30 names (a
   type D8 object). */
uint16_t item_box_update(uint16_t object, uint8_t state)
{
	uint32_t carry = 0;
	uint8_t b = 0;
	uint16_t states = 0;

	b = (uint8_t)state;
	states = dropped_pickup_land_table_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)b << 1))
	{
	case 0:
		states = item_box_start(object);
		break;
	case 2:
		item_box_wait(object);
		break;
	case -4:
	case -2:
		states = item_box_hit_steps(object);
		break;
	}
	states = object_take_special_hit(object, states);
	remove_off_screen(object, carry);
	return states;
}

/* The handler of the stage events' type 02: does nothing. */
void empty_stage_event_02(void)
{
}

/* An object handler of bank 1A that does nothing. */
void empty_object_handler_1a(void)
{
}

/* Runs the Dreamland boss's shadow by its step. */
uint16_t dreamland_boss_shadow_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;

	state_2 = (uint8_t)state;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		return dreamland_boss_shadow_setup(object);
	case 2:
		return dreamland_boss_shadow_follow(object);
	}
	unreachable();
}

/* Runs the Dreamland boss (stage 6) by its step. */
void dreamland_boss_update(uint16_t object, uint8_t step)
{
	dreamland_boss_run_step(object, step);
}

/* Runs a piece of the boss's chain of balls by its step (the base, a link), then keeps it facing as its
   holder does. */
uint16_t dreamland_boss_chain_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;

	state_2 = (uint8_t)state;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		dreamland_boss_chain_setup(object);
		break;
	case 2:
		dreamland_boss_chain_lead(object);
		break;
	case 4:
		dreamland_boss_chain_link_setup(object);
		break;
	case 6:
		dreamland_boss_chain_link_order(object);
		break;
	case 8:
		dreamland_boss_chain_link_follow(object);
		break;
	case 10:
		dreamland_boss_chain_pop_start(object);
		break;
	case 12:
		dreamland_boss_chain_pop_next(object);
		break;
	case 14:
		dreamland_boss_chain_pop_end(object);
		break;
	case -4:
	case -2:
		dreamland_boss_chain_pop(object);
		break;
	}
	return dreamland_boss_chain_follow_facing(object);
}

/* Runs the head of the boss's chain by its step: it follows its paths and lashes out. */
uint16_t dreamland_boss_chain_head_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;

	state_2 = (uint8_t)state;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		dreamland_boss_chain_head_setup(object);
		break;
	case 2:
		dreamland_boss_chain_head_follow_path(object);
		break;
	case 4:
		dreamland_boss_chain_head_choose_lash(object);
		break;
	case 6:
		dreamland_boss_chain_head_lash(object);
		break;
	case 8:
		dreamland_boss_chain_head_withdraw(object);
		break;
	case 10:
		dreamland_boss_chain_head_retract(object);
		break;
	case -4:
	case -2:
		dreamland_boss_chain_pop(object);
		break;
	}
	return dreamland_boss_chain_follow_facing(object);
}

/* Runs a kind BB object that puts out a chain of balls and keeps facing the nearest player, by its step. */
void chain_holder_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;

	state_2 = (uint8_t)state;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		chain_holder_setup(object);
		return;
	case 2:
		chain_holder_put_out_chain(object);
		return;
	case 4:
		chain_holder_watch(object);
		return;
	}
}

/* Runs a ball the Dreamland boss spits by its step; it bursts when it hits something, and stretches with
   its speed in depth. */
uint16_t boss_ball_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t states = 0;
	uint16_t y_speed = 0, signed_y_speed = 0, y_speed_size = 0;

	state_2 = (uint8_t)state;
	states = boss_ball_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		states = boss_ball_setup(object);
		break;
	case 2:
		states = boss_ball_fly_out(object, states);
		break;
	case 4:
		states = boss_ball_home_in(object, states);
		break;
	case 6:
		states = boss_ball_land(object, states);
		break;
	case 8:
	case 14:
		boss_ball_burst_out(object);
		break;
	case 10:
	case 16:
		boss_ball_remove(object);
		break;
	case 12:
		boss_ball_burst(object);
		break;
	}
	if ((OBJECT(object)->flags & 0x20u) != 0u)
		OBJECT(object)->state = 6u;
	y_speed = OBJECT(object)->y_speed;
	signed_y_speed = y_speed;
	y_speed_size = signed_y_speed >> 15 ? 0u - signed_y_speed : signed_y_speed;
	OBJECT(object)->zoom_x = (y_speed_size >> 3) + 0x40u;
	OBJECT(object)->flags |= 0x10u;
	face_movement(object);
	return states;
}

/* Runs a puff of the trail the boss's balls leave, by its step. */
uint16_t boss_ball_trail_update(uint16_t object, uint8_t state)
{
	uint8_t state_2 = 0;
	uint16_t states = 0;

	state_2 = (uint8_t)state;
	states = boss_ball_trail_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)state_2 << 1))
	{
	case 0:
		return boss_ball_trail_setup(object);
	case 2:
		boss_ball_trail_fade(object);
		return states;
	}
	unreachable();
}

/* Type D5: when hit, breaks into what its field 30 says, two food packages (type D6) to its sides, two
   more, or one pickup thrown out (type D8), with sound 1C. */
uint16_t item_stack_update(uint16_t object, uint8_t state)
{
	uint32_t carry = 0;
	uint8_t b = 0;
	uint16_t states = 0;

	b = (uint8_t)state;
	states = item_box_vanish_table_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)b << 1))
	{
	case 0:
		states = item_stack_start(object);
		break;
	case 2:
		item_stack_wait();
		break;
	case -8:
		states = item_box_break(object);
		break;
	case -6:
		item_box_vanish(object);
		break;
	case -4:
	case -2:
		states = item_stack_break(object);
		break;
	}
	states = object_take_special_hit(object, states);
	remove_off_screen(object, carry);
	return states;
}

/* Type D6: shown, and when its animation ends it is a food (kind 09, the animation its field 30 picks at
   7FFC) that falls as a thrown-out pickup does and becomes type 27. */
uint16_t food_package_update(uint16_t object, uint8_t state)
{
	uint32_t carry = 0;
	uint8_t b = 0;
	uint16_t states = 0;

	b = (uint8_t)state;
	states = item_stack_throw_pickup_table_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)b << 1))
	{
	case 0:
		states = food_package_start(object);
		break;
	case 2:
		states = food_package_open(object, states);
		break;
	case 4:
		food_package_done();
		break;
	case 6:
		food_package_hit_sound(object);
		break;
	case 8:
		dropped_pickup_land(object);
		break;
	case -10:
		states = item_stack_break_in_two(object);
		break;
	case -8:
		states = item_stack_break_in_two_more(object);
		break;
	case -6:
		states = item_stack_throw_pickup(object);
		break;
	case -4:
	case -2:
		states = food_package_hit_steps(object);
		break;
	}
	states = object_take_special_hit(object, states);
	remove_off_screen(object, carry);
	return states;
}

/* Unused: prints in hex the first enemy's vitality, a scene variable, the camera's x and the cemetery's
   scroll (a debug display). */
void unused_show_debug_values(void)
{
	uint16_t place = 0, value = 0;
	uint8_t objects_in_play = 0, object_1a_level_shown = 0;
	uint16_t camera_x_now = 0, shown_scroll_x = 0;

	objects_in_play = io_read8(list_1_objects_in_play);
	place = unused_debug_tile_places[0];
	value = (uint32_t)objects_in_play << 8;
	vector_print_hex_byte(place, value);
	object_1a_level_shown = io_read8(dreamland_boss_phase_vitality);
	place = unused_debug_tile_places[1];
	value = (uint32_t)object_1a_level_shown << 8;
	vector_print_hex_byte(place, value);
	camera_x_now = camera_x;
	shown_scroll_x = camera_x_now + 0x150u;
	debug_value = shown_scroll_x;
	place = unused_debug_tile_places[2];
	value = (uint32_t)debug_value_high << 8;
	vector_print_hex_byte(place, value);
	place = unused_debug_tile_places[3];
	value = (uint32_t)debug_value_low << 8;
	vector_print_hex_byte(place, value);
}
