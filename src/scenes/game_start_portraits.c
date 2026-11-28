/**
 *    Name:        scenes/game_start_portraits.c
 *    Description: the game start's four portraits
 *    Version:     0.1.0
 *    Created:     06-11-2026
 *    Modified:    27-11-2026
 *    Author:      Sebastian Toyos
 *
 *    The Simpsons (arcade, Konami 1991): the game's 053248 program decompiled into C by
 *    tools/decompile.py, with the names of symbols.txt.
 */
#include "game.h"

/* Runs the game start's portraits screen and counts the players' presses */
void game_start_portraits(uint16_t u)
{
	uint16_t subphase_steps = 0;

	scene_running = 0u;
	subphase_steps = game_start_portraits_steps_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)step_subphase << 1))
	{
	case 0:
		game_start_draw_portraits(u);
		break;
	case 2:
		player_select_count();
		break;
	case 4:
		game_start_join_players();
		break;
	case 6:
		portrait_start(subphase_steps, u);
		break;
	case 8:
	case 18:
		portrait_animate(subphase_steps, u);
		break;
	case 10:
		portrait_live(subphase_steps, u);
		break;
	case 12:
		portrait_first_frames(subphase_steps);
		break;
	case 14:
		portrait_blink_now_and_then(subphase_steps);
		break;
	case 16:
		portrait_wait_animation(subphase_steps);
		break;
	case 20:
		portrait_come_alive(subphase_steps, u);
		break;
	}
}

/* PLAYER SELECT's frame for the portraits: shows each seat's cursor (player_select_show_cursor), clears
   the four portraits' step, then sets the step of the portrait each seat's cursor is on: 1, or 2 once
   the seat has taken it. */
void game_start_join_players(void)
{
	uint8_t character = 0;
	uint16_t seat_record = 0, slot_credit = 0, x = 0, y = 0;
	uint8_t seat = 0;
	uint8_t portraits_left_before = 0, seat_character = 0, portrait_alive = 0;
	uint16_t cursor_place = 0, portrait_offset = 0, state_address = 0;

	seat = 0u;
	do
	{
		seat_record = game_start_join_players_table[(int8_t)((uint8_t)((uint32_t)seat << 1)) / 2];
		player_select_show_cursor(seat_record);
		seat = seat + 1u;
	} while (seat != 2u);
	slot_credit = OBJECT_ADDRESS(14);
	join_bit_or_slots = 4u;
	do
	{
		OBJECT(slot_credit)->type = 0;
		slot_credit += 0xC0u;
		portraits_left_before = join_bit_or_slots;
		join_bit_or_slots = portraits_left_before - 1u;
	} while (portraits_left_before != 1u);
	y = seat_characters_ADDRESS;
	join_bit_or_slots = 0u;
	do
	{
		cursor_place = y;
		y = cursor_place + 1u;
		seat_character = mem_read8(cursor_place);
		character = seat_character;
		if ((int8_t)seat_character >= 0)
		{
			portrait_offset = character * 0xC0u;
			x = OBJECT_ADDRESS(14) + portrait_offset;
			state_address = io_read16(game_start_join_players_table[(int8_t)((uint8_t)((uint32_t)join_bit_or_slots << 1)) / 2] + 6u);
			if (mem_read8(state_address) == 3u)
			{
				mem_write8(x + 1u, 2u);
				portrait_alive = mem_read8(x + 0x31u);
				if ((int8_t)portrait_alive >= 0)
					mem_write8(x + 0x31u, 0u);
			}
			else
				mem_write8(x + 1u, 1u);
		}
		join_bit_or_slots++;
	} while (join_bit_or_slots != 2u);
	game_start_run_portraits();
}

/* Runs the four portrait objects */
void game_start_run_portraits(void)
{
	uint16_t object = 0, test_player = 0;

	object = OBJECT_ADDRESS(14);
	portrait_player_bit = 1u;
	scratch_f0(1) = 0u;
	do
	{
		test_player = test_player_records[(int8_t)((uint8_t)((uint32_t)scratch_f0(1) << 1)) / 2];
		portrait_run(object, test_player);
		object += 0xC0u;
		portrait_player_bit = (uint32_t)portrait_player_bit << 1;
		scratch_f0(1)++;
	} while (scratch_f0(1) != 4u);
}

/* Shows a seat's cursor object under the portrait of the character it is on (the x by character from
   7E6F), unless the seat has none. */
void player_select_show_cursor(uint16_t seat_record)
{
	uint16_t cursor_object = 0;
	uint16_t cursor_address = 0, cursor_object_address = 0, cursor_address_again = 0, cursor_x = 0;

	cursor_address = mem_read16(seat_record + 4u);
	if ((int8_t)mem_read8(cursor_address) >= 0)
	{
		cursor_object_address = mem_read16(seat_record + 2u);
		cursor_object = cursor_object_address;
		OBJECT(cursor_object)->flags = 0x80u;
		OBJECT(cursor_object)->animation_flags = 0x80u;
		cursor_address_again = mem_read16(seat_record + 4u);
		cursor_x = player_select_show_cursor_table[(int8_t)((uint8_t)((uint32_t)mem_read8(cursor_address_again) << 1)) / 2];
		OBJECT(cursor_object)->x = cursor_x;
	}
}

/* Runs a portrait by its step */
void portrait_run(uint16_t object, uint16_t test_player)
{
	uint8_t step = 0;

	step = OBJECT(object)->portrait.step;
	switch ((int8_t)(uint8_t)((uint32_t)step << 1))
	{
	case 0:
		portrait_start(object, test_player);
		return;
	case 2:
	case 12:
		portrait_animate(object, test_player);
		return;
	case 4:
		portrait_live(object, test_player);
		return;
	case 6:
		portrait_first_frames(object);
		return;
	case 8:
		portrait_blink_now_and_then(object);
		return;
	case 10:
		portrait_wait_animation(object);
		return;
	case 14:
		portrait_come_alive(object, test_player);
		return;
	}
}

/* Sets the portrait and its shadow up from its record */
void portrait_start(uint16_t object, uint16_t record)
{
	uint16_t kind_and_animation = 0, portrait_x = 0, portrait_z = 0, shadow_look = 0, shadow_x = 0;

	OBJECT(object)->flags = 0x80u;
	kind_and_animation = mem_read16(record + 2u);
	OBJECT(object)->kind = kind_and_animation >> 8;
	OBJECT(object)->animation = kind_and_animation | 0x80u;
	portrait_x = mem_read16(record + 4u);
	OBJECT(object)->x = portrait_x;
	OBJECT(object)->y = 0x80u;
	portrait_z = mem_read16(record + 6u);
	OBJECT(object)->z = portrait_z;
	OBJECT(object + 0x60u)->flags = 0u;
	shadow_look = mem_read16(record + 8u);
	OBJECT(object + 0x60u)->kind = (uint8_t)(shadow_look >> 8u);
	OBJECT(object + 0x60u)->animation = (uint8_t)shadow_look;
	shadow_x = mem_read16(record + 0xAu);
	OBJECT(object + 0x60u)->x = shadow_x;
	OBJECT(object + 0x60u)->y = 0x80u;
	OBJECT(object + 0x60u)->z = 0x58u;
	OBJECT(object)->portrait.portrait_frame = 0x11u;
	OBJECT(object)->portrait.frame_wait = 2u;
	OBJECT(object)->state = 0u;
}

/* Runs the portrait's animation by its field 02: its first frames, then the idle animation now and then. */
uint16_t portrait_animate(uint16_t object, uint16_t u)
{
	uint8_t state = 0;

	for (;;)
	{
		state = OBJECT(object)->state;
		switch ((int8_t)(uint8_t)((uint32_t)state << 1))
		{
		case 0:
			portrait_first_frames(object);
			return u;
		case 2:
			portrait_blink_now_and_then(object);
			return u;
		case 4:
			portrait_wait_animation(object);
			return u;
		case -4:
		case 6:
			continue;
		case 8:
			break;
		case -2:
			return portrait_live(object, u);
		}
		break;
	}
	return portrait_come_alive(object, u);
}

/* A frame every other frame up to 16, then the shadow shown and the idle animation's turn. */
void portrait_first_frames(uint16_t object)
{
	uint8_t frame = 0;
	uint8_t left_before = 0, portrait_frame = 0, portrait_frame_2 = 0, state = 0;

	left_before = OBJECT(object)->portrait.frame_wait;
	OBJECT(object)->portrait.frame_wait = left_before - 1u;
	if (left_before != 1u)
		return;
	OBJECT(object)->portrait.frame_wait = 2u;
	portrait_frame = OBJECT(object)->portrait.portrait_frame;
	OBJECT(object)->portrait.portrait_frame = portrait_frame + 1u;
	portrait_frame_2 = OBJECT(object)->portrait.portrait_frame;
	frame = portrait_frame_2;
	if (frame == 0x16u)
	{
		OBJECT(object + 0x60u)->flags = 0x80u;
		state = OBJECT(object)->state;
		OBJECT(object)->state = state + 1u;
	}
	OBJECT(object)->animation = frame | 0x80u;
}

/* Now and then (at random) plays its idle animation */
void portrait_blink_now_and_then(uint16_t object)
{
	uint16_t object_as_number = 0;
	uint8_t state = 0;

	object_as_number = object;
	if (((object_as_number + random_number) & 0xF7u) == 0u)
	{
		OBJECT(object)->animation = 0x8Bu;
		state = OBJECT(object)->state;
		OBJECT(object)->state = state + 1u;
	}
}

/* Waits for the idle animation's end, then waits for the next */
void portrait_wait_animation(uint16_t object)
{
	uint8_t animation_flags = 0, state = 0;

	animation_flags = OBJECT(object)->animation_flags;
	if ((animation_flags & 1u) != 0u)
	{
		state = OBJECT(object)->state;
		OBJECT(object)->state = state - 1u;
	}
}

/* A portrait after its start, by its field 31: animated (0, and FF once it has come alive), or coming
   alive (1: its character was taken). */
uint16_t portrait_live(uint16_t object, uint16_t u)
{
	uint8_t blocked = 0;

	for (;;)
	{
		blocked = OBJECT(object)->blocked;
		switch ((int8_t)(uint8_t)((uint32_t)blocked << 1))
		{
		case 0:
			break;
		case -12:
		case -2:
			return portrait_animate(object, u);
		case -10:
			continue;
		case -8:
			portrait_first_frames(object);
			return u;
		case -6:
			portrait_blink_now_and_then(object);
			return u;
		case -4:
			portrait_wait_animation(object);
			return u;
		}
		break;
	}
	return portrait_come_alive(object, u);
}

/* Coming alive, once its character is taken: its colours (two palette requests), its animation's step,
   and field 31 set to FF. No voice here. */
uint16_t portrait_come_alive(uint16_t object, uint16_t u)
{
	uint16_t record_again = 0, request = 0, test_player_again = 0;
	uint16_t saved_test_player = 0;
	uint8_t first_palette = 0;
	uint16_t second_palette = 0;

	saved_test_player = u;
	palette_request_kind = 1u;
	first_palette = mem_read8(u + 0xCu);
	request = 0x600u | first_palette;
	vector_palette_request(u, request);
	record_again = saved_test_player;
	palette_request_kind = 2u;
	second_palette = mem_read16(record_again + 0xDu);
	request = second_palette;
	vector_palette_request(record_again, request);
	test_player_again = saved_test_player;
	test_player_again = portrait_animate(object, test_player_again);
	OBJECT(object)->blocked = 0xFFu;
	return test_player_again;
}
