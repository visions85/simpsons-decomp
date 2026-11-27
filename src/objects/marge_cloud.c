/**
 *    Name:        objects/marge_cloud.c
 *    Description: stage 6's objects of type F9 (kind B9)
 *    Version:     0.1.0
 *    Created:     06-11-2026
 *    Modified:    27-11-2026
 *    Author:      Sebastian Toyos
 *
 *    The Simpsons (arcade, Konami 1991): the game's 053248 program decompiled into C by
 *    tools/decompile.py, with the names of symbols.txt.
 */
#include "game.h"

/* Runs an F9 object by its state, removing it off the screen's left */
uint16_t marge_cloud(uint16_t object)
{
	uint16_t states = 0, u = 0;
	uint8_t phase = 0;
	uint16_t screen_x = 0;

	screen_x = OBJECT(object)->x;
	u = screen_x;
	if ((int16_t)u < PAST_LEFT(0))
	{
		OBJECT(object)->flags = 0u;
		return u;
	}
	phase = OBJECT(object)->marge_cloud.phase;
	states = bank_1e_states_ADDRESS;
	switch ((int8_t)(uint8_t)((uint32_t)phase << 1))
	{
	case 0:
		leftover_y = states;
		marge_cloud_start(object);
		return u;
	case 2:
		leftover_y = states;
		return marge_cloud_wait_for_player(object);
	case 4:
	case 28:
		leftover_y = states;
		marge_cloud_wander(object);
		return u;
	case 6:
		leftover_y = states;
		marge_cloud_appear(object);
		return u;
	case 8:
	case 10:
		return marge_cloud_wait(object, u);
	case 12:
		return marge_cloud_look(object);
	case 14:
		return marge_cloud_windup(object, u);
	case 16:
		return marge_cloud_attack(object, u);
	case 18:
		return marge_cloud_idle(object, u);
	case 20:
		return marge_cloud_act(object, u);
	case 22:
		leftover_y = states;
		return marge_cloud_leave(object, u);
	case 24:
		leftover_y = states;
		return marge_cloud_flinch(object, u);
	case 26:
		leftover_y = states;
		marge_cloud_vanish(object);
		return u;
	}
	unreachable();
}

/* Its state B with that state's wait and animation */
void marge_cloud_set_state(uint16_t object, uint8_t new_phase)
{
	uint8_t animation = 0, phase = 0;
	uint16_t state_start = 0;
	uint16_t wait = 0;

	phase = (uint8_t)new_phase;
	state_start = marge_cloud_state_starts_ADDRESS;
	OBJECT(object)->marge_cloud.phase = phase;
	wait = (((uint32_t)STATE_START(state_start + (phase & 0x7Fu) * 0x2u)->wait << 8u) | STATE_START(state_start + (phase & 0x7Fu) * 0x2u)->animation);
	animation = (uint8_t)wait;
	OBJECT(object)->marge_cloud.wait = ((wait & ~0xFFu) | animation) >> 8;
	OBJECT(object)->animation = animation;
	leftover_y = state_start;
}

/* Sets it up: kind, health, where it wanders to */
void marge_cloud_start(uint16_t object)
{
	uint16_t camera_position = 0, camera_ahead = 0, screen_x = 0, wander_end = 0;

	OBJECT(object)->kind = 0xB9u;
	OBJECT(object)->enemy_class = -1;
	OBJECT(object)->entrance_pending = 0xFFu;
	OBJECT(object)->vitality = 8u;
	camera_position = camera_x;
	camera_ahead = camera_position + 0x60u;
	screen_x = OBJECT(object)->x;
	wander_end = camera_ahead + screen_x;
	OBJECT(object)->marge_cloud.wander_x = wander_end;
	OBJECT(object)->marge_cloud.phase = 1u;
}

/* Waits hidden for a player to come near, then shows itself */
uint16_t marge_cloud_wait_for_player(uint16_t object)
{
	uint32_t player_near = 0;
	uint8_t new_phase = 0;
	uint16_t ignored16 = 0, u = 0;

	reach_x = 0x30;
	reach_y = 0x10;
	stage_boss_find_near_player(object, &u, &ignored16, &player_near);
	if (player_near)
	{
		OBJECT(object)->flags = 0x80u;
		new_phase = 2u;
		marge_cloud_set_state(object, new_phase);
		return u;
	}
	return u;
}

/* Moves about, then with a sound starts its appearance */
void marge_cloud_wander(uint16_t object)
{
	uint32_t zero = 0, negative = 0, overflow = 0, carry = 0;
	uint8_t floor_value = 0, new_phase = 0;
	uint16_t command = 0, floor_cell = 0;
	uint8_t wait = 0;
	uint16_t camera_position = 0, screen_x = 0, world_x = 0, wander_x = 0;

	camera_position = camera_x;
	screen_x = OBJECT(object)->x;
	world_x = camera_position + screen_x;
	wander_x = OBJECT(object)->marge_cloud.wander_x;
	if ((int16_t)wander_x < (int16_t)world_x)
		OBJECT(object)->x_speed = 0;
	vector_floor_ahead(object, &floor_cell, &negative);
	floor_value = (uint8_t)(floor_cell >> 8);
	if ((uint8_t)(floor_value + 1u) == 0u)
	{
		OBJECT(object)->x_speed = 0;
		OBJECT(object)->y_speed = 0;
	}
	wait = OBJECT(object)->marge_cloud.wait;
	OBJECT(object)->marge_cloud.wait = wait - 1u;
	if (wait != 1u)
		return;
	OBJECT(object)->flags = 0x80u;
	command = 0xE00u;
	vector_queue_sound(command, &zero, &negative, &overflow, &carry);
	OBJECT(object)->marge_cloud.actions = 0u;
	OBJECT(object)->x_speed = 0;
	OBJECT(object)->y_speed = 0;
	new_phase = 3u;
	marge_cloud_set_state(object, new_phase);
}

/* At its animation's end takes its hit box */
void marge_cloud_appear(uint16_t object)
{
	uint8_t new_phase = 0;
	uint16_t box = 0;
	uint8_t animation_flags = 0;

	animation_flags = OBJECT(object)->animation_flags;
	if ((animation_flags & 1u) == 0u)
		return;
	OBJECT(object)->flags |= 0x40u;
	new_phase = 4u;
	marge_cloud_set_state(object, new_phase);
	box = marge_cloud_box_ADDRESS;
	stage_boss_set_hit_box(object, box);
}

/* Waits for its turn (by its x and the frame count), then acts with a sound */
uint16_t marge_cloud_idle(uint16_t object, uint16_t u)
{
	uint32_t zero = 0, negative = 0, overflow = 0, carry = 0;
	uint8_t new_phase = 0;
	uint16_t command = 0;
	uint8_t frame_phase = 0;
	uint8_t x_low = 0, attributes = 0, actions = 0;

	frame_phase = ((((uint32_t)(uint8_t)frame_count << 1) << 1) << 1) & 0x78u;
	x_low = (uint8_t)OBJECT(object)->x;
	if (((x_low - 0x40u) & 0x78u) != frame_phase)
		return marge_cloud_check_hit(object, u);
	attributes = OBJECT(object)->attributes;
	OBJECT(object)->attributes = attributes & 0xBFu;
	new_phase = 0xAu;
	marge_cloud_set_state(object, new_phase);
	command = 0x2A01u;
	vector_queue_sound(command, &zero, &negative, &overflow, &carry);
	actions = OBJECT(object)->marge_cloud.actions;
	OBJECT(object)->marge_cloud.actions = actions + 1u;
	return marge_cloud_check_hit(object, u);
}

/* Its action's animation, then it looks for a player */
uint16_t marge_cloud_act(uint16_t object, uint16_t u)
{
	uint8_t animation_flags = 0;

	animation_flags = OBJECT(object)->animation_flags;
	if (animation_flags & 1u)
		return marge_cloud_start_look(object, u);
	return marge_cloud_check_hit(object, u);
}

/* Waits, then looks for a player */
uint16_t marge_cloud_wait(uint16_t object, uint16_t u)
{
	uint8_t wait = 0;

	wait = OBJECT(object)->marge_cloud.wait;
	OBJECT(object)->marge_cloud.wait = wait - 1u;
	if (wait != 1u)
		return marge_cloud_check_hit(object, u);
	return marge_cloud_start_look(object, u);
}

/* Takes the looking state */
uint16_t marge_cloud_start_look(uint16_t object, uint16_t u)
{
	uint8_t new_phase = 0;

	new_phase = 6u;
	marge_cloud_set_state(object, new_phase);
	OBJECT(object)->flags |= 0x40u;
	return marge_cloud_check_leave(object, u);
}

/* Looks for a player in reach to attack, else idles */
uint16_t marge_cloud_look(uint16_t object)
{
	uint32_t player_near = 0;
	uint8_t new_phase = 0;
	uint16_t ignored16 = 0, u = 0;
	uint8_t wait = 0;

	reach_x = 0x40;
	reach_y = 0x10;
	stage_boss_find_near_player(object, &u, &ignored16, &player_near);
	if (player_near)
	{
		new_phase = 7u;
		marge_cloud_set_state(object, new_phase);
		if ((random_number & 3u) == 0u)
			OBJECT(object)->marge_cloud.wait = 1u;
		return marge_cloud_check_leave(object, u);
	}
	wait = OBJECT(object)->marge_cloud.wait;
	OBJECT(object)->marge_cloud.wait = wait - 1u;
	if (wait != 1u)
		return marge_cloud_check_leave(object, u);
	return marge_cloud_start_idle(object, u);
}

/* Takes the idle state */
uint16_t marge_cloud_start_idle(uint16_t object, uint16_t u)
{
	uint8_t new_phase = 0;

	new_phase = 9u;
	marge_cloud_set_state(object, new_phase);
	return marge_cloud_check_hit(object, u);
}

/* Winds up its attack at the nearest player */
uint16_t marge_cloud_windup(uint16_t object, uint16_t u)
{
	uint32_t zero = 0, negative = 0, overflow = 0, carry = 0;
	uint8_t new_phase = 0;
	uint16_t box = 0, command = 0, u_2 = 0;
	uint8_t wait = 0, actions = 0;

	wait = OBJECT(object)->marge_cloud.wait;
	OBJECT(object)->marge_cloud.wait = wait - 1u;
	if (wait != 1u)
		return marge_cloud_check_hit(object, u);
	command = 0x1C00u;
	vector_queue_sound(command, &zero, &negative, &overflow, &carry);
	stage_boss_shield(object);
	new_phase = 8u;
	marge_cloud_set_state(object, new_phase);
	box = marge_cloud_windup_box_ADDRESS;
	stage_boss_set_hit_box(object, box);
	u_2 = stage_boss_face_nearest_player(object);
	actions = OBJECT(object)->marge_cloud.actions;
	OBJECT(object)->marge_cloud.actions = actions + 1u;
	return marge_cloud_check_hit(object, u_2);
}

/* Its attack's damage on the attack frames */
uint16_t marge_cloud_attack(uint16_t object, uint16_t u)
{
	uint32_t animation_ended = 0;
	uint8_t new_phase = 0, new_phase_2 = 0;
	uint16_t box = 0, damage = 0;

	damage = 0x401u;
	animation_ended = stage_boss_attack_frame(object, damage);
	if (animation_ended == 0u)
		return marge_cloud_check_hit(object, u);
	OBJECT(object)->damage = 0u;
	OBJECT(object)->attack = 0u;
	new_phase = 5u;
	new_phase_2 = new_phase;
	marge_cloud_set_state(object, new_phase_2);
	box = marge_cloud_box_ADDRESS;
	stage_boss_set_hit_box(object, box);
	return u;
}

/* Idles when a player is down; leaves after 3 actions */
uint16_t marge_cloud_check_leave(uint16_t object, uint16_t u)
{
	uint32_t zero = 0, negative = 0, overflow = 0, player_down = 0;
	uint8_t new_phase = 0;
	uint16_t command = 0;
	uint8_t actions = 0;

	player_down = stage_boss_any_player_down();
	if (player_down)
		return marge_cloud_start_idle(object, u);
	actions = OBJECT(object)->marge_cloud.actions;
	if (actions <= 3u)
		return marge_cloud_check_hit(object, u);
	command = 0x1900u;
	vector_queue_sound(command, &zero, &negative, &overflow, &player_down);
	new_phase = 0xBu;
	marge_cloud_set_state(object, new_phase);
	stage_boss_shield(object);
	return marge_cloud_check_hit(object, u);
}

/* Its hits: a flinch, or beaten */
uint16_t marge_cloud_check_hit(uint16_t object, uint16_t u)
{
	uint32_t not_hit = 0, beaten = 0, overflow = 0, carry = 0;
	uint8_t new_phase = 0;
	uint16_t command = 0, health_limits = 0;

	leftover_y = 0x7FA1u;
	health_limits = 0x7FA1u;
	stage_boss_check_hit(object, health_limits, &u, &not_hit, &beaten);
	if (not_hit)
		return u;
	if (beaten == 0u)
	{
		new_phase = 0xCu;
		marge_cloud_set_state(object, new_phase);
		return u;
	}
	command = 0x1000u;
	vector_queue_sound(command, &not_hit, &beaten, &overflow, &carry);
	new_phase = 0xDu;
	marge_cloud_set_state(object, new_phase);
	return u;
}

/* Flinches, then looks for a player */
uint16_t marge_cloud_flinch(uint16_t object, uint16_t u)
{
	uint8_t animation_flags = 0;

	animation_flags = OBJECT(object)->animation_flags;
	if (animation_flags & 1u)
		return marge_cloud_start_look(object, u);
	return u;
}

/* Beaten: gone at its animation's end, its score awarded */
void marge_cloud_vanish(uint16_t object)
{
	uint16_t d = 0;
	uint8_t animation_flags = 0;

	animation_flags = OBJECT(object)->animation_flags;
	if ((animation_flags & 1u) == 0u)
		return;
	OBJECT(object)->flags = 0u;
	d = 0x300u;
	stage_boss_award_score(object, d);
}

/* Leaves toward a random player, unhurtable */
uint16_t marge_cloud_leave(uint16_t object, uint16_t u)
{
	uint8_t angle = 0, new_phase = 0;
	uint16_t direction = 0, heading = 0, target_player = 0;
	uint8_t animation_flags = 0;

	animation_flags = OBJECT(object)->animation_flags;
	if ((animation_flags & 1u) == 0u)
		return u;
	target_player = stage_boss_pick_random_player();
	direction = vector_direction_to(object, target_player);
	angle = (uint8_t)(direction >> 8);
	heading = ((uint32_t)angle << 8) | 0x60u;
	vector_set_speed_by_direction(object, heading);
	OBJECT(object)->flags = 4u;
	new_phase = 0xEu;
	marge_cloud_set_state(object, new_phase);
	return target_player;
}
