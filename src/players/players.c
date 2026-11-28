/**
 *    Name:        players/players.c
 *    Description: the four players run each frame with their controls, and how a player joins the stage
 *    Version:     0.1.0
 *    Created:     06-11-2026
 *    Modified:    27-11-2026
 *    Author:      Sebastian Toyos
 *
 *    The Simpsons (arcade, Konami 1991): the game's 053248 program decompiled into C by
 *    tools/decompile.py, with the names of symbols.txt.
 */
#include "game.h"

/* Runs the four players' objects with their controls and records, adding their y scroll requests; at a
   stage's end, once all four stand idle, says so in 184E and removes the objects they carry. */
void player_run_all(void)
{
	uint8_t idle_players = 0, players_left = 0;
	uint16_t bit_and_number = 0, controls = 0, held_object = 0, player = 0, player_2 = 0, record = 0;
	uint8_t buttons_now = 0, pressed_buttons = 0;
	uint8_t last_idle_players = 0, last_heavy_workers = 0, last_all_idle = 0, stage_is_over = 0, idle_count = 0, held_high = 0, players_before = 0;
	uint16_t held = 0;

	last_idle_players = io_read8(players_idle_count);
	io_write8(players_idle_count, 0u);
	last_heavy_workers = io_read8(heavy_object_workers);
	io_write8(heavy_object_workers, 0u);
	players_push_y = 0;
	buttons_now = player_controls(0);
	pressed_buttons = player_controls(2);
	controls = ((uint32_t)buttons_now << 8) | pressed_buttons;
	player = OBJECT_ADDRESS(0);
	record = player_variables_ADDRESS;
	io_write16(running_player_values, player_variables_ADDRESS);
	bit_and_number = 0x100u;
	player_run(record, controls, player, bit_and_number);
	buttons_now = player_controls(4);
	pressed_buttons = player_controls(6);
	controls = ((uint32_t)buttons_now << 8) | pressed_buttons;
	player = OBJECT_ADDRESS(2);
	record = homer_lives_ADDRESS;
	io_write16(running_player_values, homer_lives_ADDRESS);
	bit_and_number = 0x201u;
	player_run(record, controls, player, bit_and_number);
	buttons_now = player_controls(8);
	pressed_buttons = player_controls(10);
	controls = ((uint32_t)buttons_now << 8) | pressed_buttons;
	player = OBJECT_ADDRESS(4);
	record = bart_lives_ADDRESS;
	io_write16(running_player_values, bart_lives_ADDRESS);
	bit_and_number = 0x402u;
	player_run(record, controls, player, bit_and_number);
	buttons_now = player_controls(12);
	pressed_buttons = player_controls(14);
	controls = ((uint32_t)buttons_now << 8) | pressed_buttons;
	player = OBJECT_ADDRESS(6);
	record = lisa_lives_ADDRESS;
	io_write16(running_player_values, lisa_lives_ADDRESS);
	bit_and_number = 0x803u;
	player_run(record, controls, player, bit_and_number);
	last_all_idle = io_read8(players_all_idle);
	io_write8(players_all_idle, 0u);
	stage_is_over = io_read8(players_stop_request);
	if (stage_is_over != 0u)
	{
		idle_count = io_read8(players_idle_count);
		idle_players = idle_count;
		if (idle_players != 4u)
			return;
		io_write8(players_all_idle, idle_players);
		player_2 = OBJECT_ADDRESS(0);
		players_left = 4u;
		do
		{
			if (OBJECT(player_2)->flags != 0u)
			{
				held = OBJECT(player_2)->player.held;
				held_object = held;
				if (held != 0u)
				{
					held_high = (uint8_t)(OBJECT(player_2)->player.held >> 8u);
					if (held_high != 0u)
						OBJECT(held_object)->flags = 0u;
				}
			}
			player_2 += 0xC0u;
			players_before = players_left;
			players_left = players_before - 1u;
		} while (players_before != 1u);
	}
}

/* Runs one player: when its record says it has not entered yet, sets it up afresh (full life unless it
   rejoins) and brings it in, jumping in from the left or dropping from above in scenes 4 and 0B, or
   blinking in place when it rejoins; then takes its controls (none at a stage's end, where its team-up
   is undone) and runs its state. */
void player_run(uint16_t record, uint16_t controls, uint16_t player, uint16_t bit_and_number)
{
	bool L_038159 = false;
	uint32_t zero = 0, negative = 0, overflow = 0, wall = 0;
	uint8_t clear_value = 0, drop_x_high = 0, drop_x_low = 0, floor_value = 0, player_number = 0, scene_number = 0, shadow_player = 0, status = 0;
	uint16_t bytes_left = 0, command = 0, cursor = 0, floor_cell = 0, state_handlers = 0;
	uint8_t saved_player_number = 0;
	uint16_t saved_record = 0, saved_player = 0;
	uint8_t idle_players = 0, entry_status = 0, all_idle = 0, status_2 = 0, shadow_player_2 = 0, kept_life = 0, status_3 = 0, status_4 = 0, tries_before = 0, kind = 0, second_tries_before = 0, kind_2 = 0, drop_tries_before = 0, state_frames = 0, stage_is_over = 0, blink_frames = 0, animation_flags = 0, teamed = 0, frames_since_press = 0, frames_since_press_2 = 0, player_state = 0;
	uint16_t player_y = 0, entry_z = 0, kind_offset = 0, entry_x = 0, tried_y = 0, drop_offset = 0, drop_x = 0, player_x = 0, moved_x = 0, first_drop_x = 0, scan_x = 0, next_scan_x = 0, partner = 0;

	player_number = (uint8_t)bit_and_number;
	if (((bit_and_number >> 8) & players_playing) == 0u)
	{
		idle_players = io_read8(players_idle_count);
		io_write8(players_idle_count, idle_players + 1u);
		return;
	}
	entry_status = PLAYER_VALUES(record)->entry_status;
	if (entry_status == 0u)
	{
		all_idle = io_read8(players_all_idle);
		if (all_idle != 0u)
		{
			idle_players = io_read8(players_idle_count);
			io_write8(players_idle_count, idle_players + 1u);
			return;
		}
		saved_record = record;
		saved_player_number = player_number;
		status_2 = OBJECT(player)->player.status;
		status = status_2;
		OBJECT(player)->animation = 0x80u;
		saved_player = player;
		cursor = player + 0x1Cu;
		bytes_left = 0x3Du;
		clear_value = 0u;
		while (bytes_left != 0u)
		{
			mem_write8(cursor, clear_value);
			cursor++;
			bytes_left--;
		}
		player = saved_player;
		OBJECT(player)->player.status = status;
		if ((status & 2u) == 0u)
		{
			OBJECT(player)->attributes = 0u;
			OBJECT(player)->vitality = 0x28u;
			mem_write8(saved_record + 2u, 0x28u);
		}
		record = saved_record;
		shadow_player_2 = OBJECT(player)->shadow_player;
		shadow_player = (((((uint32_t)saved_player_number << 1) << 1) << 1) << 1) | shadow_player_2;
		OBJECT(player)->shadow_player = shadow_player;
		OBJECT(player + 0x60u)->shadow_player = shadow_player;
		kept_life = PLAYER_VALUES(record)->kept_life;
		OBJECT(player)->vitality = kept_life;
		PLAYER_VALUES(record)->entry_status = 1u;
		status_3 = OBJECT(player)->player.status;
		if ((status_3 & 2u) != 0u)
		{
			record = player_start_blinking(record, player);
			OBJECT(player)->flags = 0xC4u;
			status_4 = OBJECT(player)->player.status;
			OBJECT(player)->player.status = status_4 & ~2u;
			player_reset_box(player);
		}
		else
		{
			scene_number = scene;
			if (scene_number == 4u || scene_number == 0xBu)
				L_038159 = true;
			else
			{
				OBJECT(player)->y = 0xB8u;
				entry_tries_left = 4u;
				wall = player_find_entry_floor(player);
				for (;;)
				{
					if (wall)
					{
						player_y = OBJECT(player)->y;
						OBJECT(player)->y = player_y - 8u;
						tries_before = entry_tries_left;
						entry_tries_left = tries_before - 1u;
						if (tries_before != 1u)
						{
							wall = player_find_entry_floor(player);
							continue;
						}
						entry_tries_left = 9u;
						OBJECT(player)->y = 0xB8u;
						wall = player_find_entry_floor(player);
						for (;;)
						{
							if (wall == 0u)
							{
								entry_z = (uint8_t)entry_floor_height + 0x20u;
								OBJECT(player)->z = entry_z;
								OBJECT(player)->z_speed = 0x100;
								kind = OBJECT(player)->kind;
								kind_offset = (int8_t)((((((uint32_t)kind << 1) << 1) << 1) << 1) << 1);
								entry_x = kind_offset - 0x10u;
								OBJECT(player)->x = entry_x;
								record = 0xE00u;
								OBJECT(player)->x_speed = 0xE00;
								OBJECT(player)->player.player_state = 0x26u;
								OBJECT(player)->animation = 0xBAu;
								command = 0x1601u;
								vector_queue_sound(command, &zero, &negative, &overflow, &wall);
								break;
							}
							tried_y = OBJECT(player)->y;
							OBJECT(player)->y = tried_y + 8u;
							second_tries_before = entry_tries_left;
							entry_tries_left = second_tries_before - 1u;
							if (second_tries_before != 1u)
							{
								wall = player_find_entry_floor(player);
								continue;
							}
							L_038159 = true;
							break;
						}
						if (!L_038159)
							break;
					}
					if (L_038159)
						break;
					entry_z = (uint8_t)entry_floor_height + 0x20u;
					OBJECT(player)->z = entry_z;
					OBJECT(player)->z_speed = 0x100;
					kind = OBJECT(player)->kind;
					kind_offset = (int8_t)((((((uint32_t)kind << 1) << 1) << 1) << 1) << 1);
					entry_x = kind_offset - 0x10u;
					OBJECT(player)->x = entry_x;
					record = 0xE00u;
					OBJECT(player)->x_speed = 0xE00;
					OBJECT(player)->player.player_state = 0x26u;
					OBJECT(player)->animation = 0xBAu;
					command = 0x1601u;
					vector_queue_sound(command, &zero, &negative, &overflow, &wall);
					break;
				}
			}
			if (L_038159)
			{
				kind_2 = OBJECT(player)->kind;
				drop_offset = (int8_t)((((((uint32_t)kind_2 << 1) << 1) << 1) << 1) << 1);
				drop_x = drop_offset + 0xD0u;
				drop_x_high = (uint8_t)(drop_x >> 8);
				drop_x_low = (uint8_t)drop_x;
				OBJECT(player)->x = ((uint32_t)drop_x_high << 8) | drop_x_low;
				io_write16(player_drop_x, ((uint32_t)drop_x_high << 8) | drop_x_low);
				OBJECT(player)->y = 0xC0u;
				OBJECT(player)->z = 0xD0u;
				entry_tries_left = 8u;
				record = player;
				vector_floor_ahead(record, &floor_cell, &negative);
				floor_value = (uint8_t)(floor_cell >> 8);
				for (;;)
				{
					if ((uint8_t)(floor_value + 1u) != 0u)
					{
						OBJECT(player)->z_speed = -0x400;
						OBJECT(player)->attributes = 0x40u;
						OBJECT(player)->player.player_state = 0x27u;
						OBJECT(player)->animation = 0xBBu;
						break;
					}
					player_x = OBJECT(player)->x;
					moved_x = player_x - 0x10u;
					OBJECT(player)->x = moved_x;
					drop_tries_before = entry_tries_left;
					entry_tries_left = drop_tries_before - 1u;
					if (drop_tries_before != 1u)
					{
						record = player;
						vector_floor_ahead(record, &floor_cell, &negative);
						floor_value = (uint8_t)(floor_cell >> 8);
						continue;
					}
					first_drop_x = io_read16(player_drop_x);
					OBJECT(player)->x = first_drop_x;
					do
					{
						scan_x = OBJECT(player)->x;
						next_scan_x = scan_x + 0x10u;
						OBJECT(player)->x = next_scan_x;
						record = player;
						vector_floor_ahead(record, &floor_cell, &negative);
						floor_value = (uint8_t)(floor_cell >> 8);
					} while ((uint8_t)(floor_value + 1u) == 0u);
					OBJECT(player)->z_speed = -0x400;
					OBJECT(player)->attributes = 0x40u;
					OBJECT(player)->player.player_state = 0x27u;
					OBJECT(player)->animation = 0xBBu;
					break;
				}
				command = 0x1601u;
				vector_queue_sound(command, &zero, &negative, &overflow, &wall);
			}
			OBJECT(player)->flags = 0xC4u;
			status_4 = OBJECT(player)->player.status;
			OBJECT(player)->player.status = status_4 & ~2u;
			player_reset_box(player);
		}
		state_frames = OBJECT(player)->player.state_frames;
		OBJECT(player)->player.state_frames = state_frames + 1u;
		OBJECT(player)->damage = 0u;
		OBJECT(player)->attack = 0x13u;
	}
	else
	{
		stage_is_over = io_read8(players_stop_request);
		if (stage_is_over == 0u)
			OBJECT(player)->target_dy = controls;
		else
		{
			blink_frames = OBJECT(player)->player.blink_frames;
			if (blink_frames != 0u)
			{
				OBJECT(player)->player.blink_frames = 0u;
				OBJECT(player)->flags = 0x80u;
			}
			OBJECT(player + 0x60u)->flags = 0u;
			animation_flags = OBJECT(player + 0x60u)->animation_flags;
			OBJECT(player + 0x60u)->animation_flags = animation_flags | 1u;
			OBJECT(player)->player.controls = 0u;
			OBJECT(player)->player.controls_pressed = 0u;
			teamed = OBJECT(player)->player.teamed;
			if ((int8_t)teamed < 0)
			{
				partner = OBJECT(player)->player.partner;
				record = partner;
				player_team_split(record, player);
				OBJECT(player)->player.state_frames = 0u;
				OBJECT(record)->player.state_frames = 0u;
			}
		}
	}
	frames_since_press = OBJECT(player)->player.frames_since_press;
	if (frames_since_press < 0xEu)
	{
		frames_since_press_2 = OBJECT(player)->player.frames_since_press;
		OBJECT(player)->player.frames_since_press = frames_since_press_2 + 1u;
	}
	player_state = OBJECT(player)->player.player_state;
	state_handlers = player_state_handlers_ADDRESS;
	switch ((int16_t)(uint8_t)((uint32_t)player_state << 1))
	{
	case 0:
		player_stand(state_handlers, player);
		return;
	case 2:
	case 92:
	case 114:
	case 126:
		player_keep_life(player);
		return;
	case 4:
		player_jump(player);
		return;
	case 6:
		player_fall(player);
		return;
	case 8:
		player_throw_carried_4(state_handlers, player);
		return;
	case 10:
		player_throw_carried_5(state_handlers, player);
		return;
	case 12:
		player_swing_6(player);
		return;
	case 14:
		player_swing_7(player);
		return;
	case 16:
		player_throw_weapon_8(state_handlers, player);
		return;
	case 18:
		player_attack_1(player);
		return;
	case 20:
		player_attack_2(player);
		return;
	case 22:
		player_attack_3(player);
		return;
	case 24:
		player_attack_finish(player);
		return;
	case 26:
		player_jump_kick(player);
		return;
	case 28:
	case 46:
	case 80:
		player_drop_after_crash(state_handlers, player);
		return;
	case 30:
		player_flung_back(player);
		return;
	case 32:
	case 36:
	case 38:
	case 58:
	case 60:
	case 70:
	case 72:
		player_wait_for_animation(state_handlers, player);
		return;
	case 34:
		player_squashed(player);
		return;
	case 40:
		player_knocked_flying(player);
		return;
	case 42:
		player_knocked_down(player);
		return;
	case 44:
		player_lying_down(player);
		return;
	case 48:
	case 50:
		player_knocked_up(state_handlers, player);
		return;
	case 52:
	case 54:
		player_stunned(state_handlers, player);
		return;
	case 56:
		player_grabbed(state_handlers, player);
		return;
	case 62:
		player_lose_life(player);
		return;
	case 64:
		player_game_over_start(player);
		return;
	case 66:
		player_game_over_rise(player);
		return;
	case 68:
		player_game_over_end(player);
		return;
	case 74:
		player_idle(player);
		return;
	case 76:
		player_jump_in(player);
		return;
	case 78:
		player_drop_in(player);
		return;
	case 82:
		player_choose_attack(player);
		return;
	case 84:
		player_hold_pose(state_handlers, player);
		return;
	case 86:
		player_throw_weapon_away(state_handlers, player);
		return;
	case 88:
		player_work_heavy_object(state_handlers, player);
		return;
	case 90:
		player_heave_heavy_object(state_handlers, player);
		return;
	case 94:
		player_end_on_animation(state_handlers, player);
		return;
	case 96:
		player_team_ready(state_handlers, player);
		return;
	case 98:
		player_team_start(player);
		return;
	case 100:
		player_team_move(player);
		return;
	case 102:
		player_team_jump(player);
		return;
	case 104:
		player_team_fall(player);
		return;
	case 106:
	case 108:
		player_attack_fall(state_handlers, player);
		return;
	case 110:
		player_team_thrown(state_handlers, player);
		return;
	case 112:
		player_team_attack_homer(record, state_handlers, player);
		return;
	case 116:
		player_grabbed_and_hit(state_handlers, player);
		return;
	case 118:
		player_escape(player);
		return;
	case 120:
		player_stuck_on_back(player);
		return;
	case 122:
		player_slide_down_back(player);
		return;
	case 124:
		player_peel_off_back(player);
		return;
	}
}

/* Checks the 8 places 8 pixels apart from x 40 at the player's depth for a way in: carry when one is a
   wall; the highest floor met in F3. */
uint32_t player_find_entry_floor(uint16_t player)
{
	uint32_t wall = 0;
	uint16_t floor_height = 0;
	uint8_t places_before = 0;
	uint16_t player_x = 0;

	OBJECT(player)->x = 0x40u;
	entry_floor_height = 0;
	entry_places_left = 8u;
	do
	{
		player_floor_at_next_place(player, &floor_height, &wall);
		if (wall)
			return wall;
		if (entry_floor_height < (int8_t)floor_height)
			entry_floor_height = (uint8_t)floor_height;
		player_x = OBJECT(player)->x;
		OBJECT(player)->x = player_x + 8u;
		places_before = entry_places_left;
		entry_places_left = places_before - 1u;
	} while (places_before != 1u);
	wall = 0u;
	return wall;
}

/* Runs each player's state: out, joining, playing, the continue's countdown, game over */
uint16_t update_players(void)
{
	uint16_t player = 0, slot = 0;
	uint8_t player_counter = 0;
	uint16_t state = 0;

	slot = slot_credits_ADDRESS;
	player_counter = 0u;
	do
	{
		player = player_records[(int8_t)((uint8_t)((uint32_t)player_counter << 1)) / 2];
		state = PLAYER(player)->state;
		switch ((int8_t)(uint8_t)((uint32_t)mem_read8(state) << 1))
		{
		case 0:
			player_out(player, slot);
			break;
		case 2:
		case 12:
			player_join(player);
			break;
		case 4:
			slot = player_select(player, slot);
			break;
		case 6:
			player_playing(player, slot);
			break;
		case 8:
			player_continue_countdown(player, slot);
			break;
		case 10:
			player_game_over(player, slot);
			break;
		}
		slot += 8u;
		player_counter = player_counter + 1u;
	} while (player_counter != 2u);
	return slot;
}

/* A player out of the game: not playing; a credit (its slot's own with separate coin slots) lets it join */
void player_out(uint16_t seat, uint16_t slot)
{
	uint16_t play_status = 0, state = 0, state_2 = 0;

	play_status = SEAT(seat)->play_status;
	mem_write8(play_status, 0u);
	if (separate_coin_slots != 0u)
	{
		if (COIN_SLOT(slot)->own_credits != 0u)
		{
			state = SEAT(seat)->state;
			mem_write8(state, 1u);
		}
		return;
	}
	if (credits != 0u)
	{
		state_2 = SEAT(seat)->state;
		mem_write8(state_2, 1u);
	}
}

/* A seat that may join: its start button with a credit takes the credit (a new seat's last score goes
   into the high scores first), puts its cursor on the first character not taken or playing, and the seat
   goes on to choose (player_select). The lives and the life are given once it has chosen. */
void player_join(uint16_t seat)
{
	uint32_t in_high_scores = 0;
	uint8_t a = 0, b = 0, character = 0, seat_character = 0;
	uint16_t counters = 0, d = 0, player = 0;
	uint8_t seat_low = 0, seat_high = 0, rank_kept = 0;
	uint8_t initial_3 = 0, tries_before = 0;
	uint16_t play_status = 0, seat_pressed = 0, state = 0, seat_pressed_2 = 0, credits_before = 0, credits_left = 0, countdown = 0, state_2 = 0, score = 0, last_score = 0, score_2 = 0, last_score_again = 0, character_2 = 0, initial = 0, character_address = 0, character_and_bit = 0, cursor_address = 0, counters_address = 0, play_status_address = 0, state_address = 0;

	play_status = SEAT(seat)->play_status;
	mem_write8(play_status, 0u);
	if (separate_coin_slots != 0u)
	{
		seat_pressed = SEAT(seat)->seat_pressed;
		if ((mem_read8(seat_pressed) & 0x80u) == 0u)
			return;
	}
	else
	{
		if (credits == 0u)
		{
			state = SEAT(seat)->state;
			mem_write8(state, 0u);
			return;
		}
		seat_pressed_2 = SEAT(seat)->seat_pressed;
		if ((mem_read8(seat_pressed_2) & 0x80u) == 0u)
			return;
		credits_before = credits;
		credits_left = credits_before - 1u;
		credits = credits_left;
	}
	countdown = SEAT(seat)->countdown;
	PLAYER_COUNTERS(countdown)->seconds = 0u;
	PLAYER_COUNTERS(countdown)->frames = 0u;
	state_2 = SEAT(seat)->state;
	if (mem_read8(state_2) != 6u)
	{
		score = SEAT(seat)->score;
		last_score = mem_read16(score);
		new_high_score_points = last_score;
		score_2 = SEAT(seat)->score;
		mem_write16(score_2, 0u);
		last_score_again = new_high_score_points;
		d = last_score_again;
		high_score_rank(&d, &in_high_scores);
		a = (uint8_t)(d >> 8);
		if (in_high_scores)
		{
			seat_high = seat >> 8;
			seat_low = (uint8_t)seat;
			rank_kept = a;
			character_2 = SEAT(seat)->character;
			seat_character = mem_read8(character_2);
			new_high_score_player = seat_character;
			player = player_records[(int8_t)((uint8_t)((uint32_t)seat_character << 1)) / 2];
			initial = (((uint32_t)PLAYER(player)->initial_1 << 8u) | PLAYER(player)->initial_2);
			b = (uint8_t)initial;
			new_high_score = ((uint32_t)(initial >> 8) << 8) | b;
			initial_3 = PLAYER(player)->initial_3;
			new_high_score_initial_3 = initial_3;
			seat = ((uint32_t)seat_high << 8) | seat_low;
			d = ((uint32_t)rank_kept << 8) | b;
			insert_high_score(d);
		}
	}
	character_address = mem_read16(seat + 0x25u);
	character = mem_read8(character_address);
	seat_low = character;
	d = (d & 0xFFu) | ((uint32_t)character << 8);
	d = character_bit(d);
	b = (uint8_t)d;
	new_high_score = ((uint32_t)seat_low << 8) | b;
	new_high_score_initial_3 = 4u;
	do
	{
		if (((players_playing | characters_taken) & new_high_score_initial_2) == 0u)
			break;
		new_high_score_initial_2 = (uint32_t)new_high_score_initial_2 << 1;
		new_high_score_initial_1++;
		if (new_high_score_initial_1 >= 4u)
		{
			new_high_score_initial_2 = 1u;
			new_high_score_initial_1 = 0u;
		}
		tries_before = new_high_score_initial_3;
		new_high_score_initial_3 = tries_before - 1u;
	} while (tries_before != 1u);
	character_and_bit = new_high_score;
	b = character_and_bit | characters_taken;
	cursor_address = mem_read16(seat + 0x1Du);
	mem_write8(cursor_address, character_and_bit >> 8);
	characters_taken = b;
	counters_address = mem_read16(seat + 7u);
	counters = counters_address;
	mem_write8(counters, 5u);
	mem_write8(counters + 1u, 0u);
	play_status_address = mem_read16(seat + 0x19u);
	mem_write8(play_status_address, 1u);
	state_address = mem_read16(seat + 0x17u);
	mem_write8(state_address, 2u);
}

/* A seat's state 2, on PLAYER SELECT: counts its count down (60 frames each; in the game's first step
   the page's own count does it), moves its cursor left or right to the next character no cursor is on,
   and at a button or the count's end takes the character: its sound and palette, its bits in
   players_playing and seats_playing, the seat in character_seats, its lives, and the seat's state 3
   (playing). */
uint16_t player_select(uint16_t seat, uint16_t slot)
{
	bool L_07B33F = false, L_07B3B9 = false;
	uint32_t zero = 0, negative = 0, overflow = 0, carry = 0, half_carry = 0;
	uint8_t character = 0, cursor_bit = 0, new_lives = 0, pressed_now = 0, seconds_left = 0;
	uint16_t coins = 0, command = 0, cursor_bits = 0, kept_slot = 0, player = 0, player_counters = 0, request = 0;
	uint8_t moving_bit = 0, saved_slot_high = 0;
	uint8_t frames = 0, frames_2 = 0, seconds = 0, bit = 0, lives_added = 0, lives_before = 0, character_before = 0;
	uint16_t play_status = 0, countdown = 0, seat_pressed = 0, cursor = 0, effect_number = 0, cursor_2 = 0, play_status_2 = 0, state = 0, cursor_3 = 0, character_place = 0, number = 0, cursor_4 = 0, life = 0, object_life = 0, lives = 0, lives_2 = 0, lives_3 = 0, coins_left = 0, lives_4 = 0, seat_pressed_2 = 0, cursor_5 = 0, cursor_6 = 0, cursor_7 = 0, cursor_8 = 0;

	play_status = SEAT(seat)->play_status;
	mem_write8(play_status, 1u);
	if (gauges_shown == 0u)
		return slot;
	for (;;)
	{
		if (L_07B33F || game_mode != 2u || game_step != 0u)
		{
			if (!L_07B33F)
			{
				countdown = SEAT(seat)->countdown;
				player_counters = countdown;
				frames = PLAYER_COUNTERS(player_counters)->frames;
				PLAYER_COUNTERS(player_counters)->frames = frames + 1u;
				frames_2 = PLAYER_COUNTERS(player_counters)->frames;
			}
			if (!L_07B33F && frames_2 == 0x3Cu)
			{
				seconds = PLAYER_COUNTERS(player_counters)->seconds;
				seconds_left = seconds;
				L_07B3B9 = seconds == 0u;
				if (!L_07B3B9)
				{
					half_carry = ((uint8_t)(seconds_left ^ 0x99u ^ (seconds_left - 0x67u)) >> 4) & 1u;
					carry = (uint8_t)(seconds_left - 0x67u) < seconds_left;
					PLAYER_COUNTERS(player_counters)->seconds = konami_daa((uint8_t)(seconds_left - 0x67u), half_carry, carry);
					PLAYER_COUNTERS(player_counters)->frames = 0u;
				}
			}
			if (!L_07B3B9)
			{
				seat_pressed = SEAT(seat)->seat_pressed;
				pressed_now = mem_read8(seat_pressed);
			}
			if (L_07B3B9 || (pressed_now & 0x30u) != 0u)
			{
				palette_request_kind = 2u;
				cursor = SEAT(seat)->cursor;
				effect_number = mem_read8(cursor) + 0x49u;
				saved_slot_high = slot >> 8;
				moving_bit = (uint8_t)slot;
				request = effect_number;
				palette_request(slot, request);
				kept_slot = ((uint32_t)saved_slot_high << 8) | moving_bit;
				cursor_2 = SEAT(seat)->cursor;
				command = 0x3F00u | (uint8_t)(0x18u + mem_read8(cursor_2));
				queue_sound(command, &zero, &negative, &overflow, &carry);
				cursor_bits = player_cursor_bit(seat);
				cursor_bit = (uint8_t)cursor_bits;
				players_playing |= cursor_bit;
				bit = SEAT(seat)->bit;
				seats_playing |= bit;
				play_status_2 = SEAT(seat)->play_status;
				mem_write8(play_status_2, 2u);
				state = SEAT(seat)->state;
				mem_write8(state, 3u);
				cursor_3 = SEAT(seat)->cursor;
				character = mem_read8(cursor_3);
				character_place = SEAT(seat)->character;
				mem_write8(character_place, character);
				number = (((uint32_t)SEAT(seat)->number << 8u) | (SEAT(seat)->life >> 8u));
				mem_write8(character_seats_ADDRESS + (int8_t)character, mem_read8(number));
				cursor_4 = SEAT(seat)->cursor;
				player = player_records[(int8_t)((uint8_t)((uint32_t)mem_read8(cursor_4) << 1)) / 2];
				life = PLAYER(player)->life;
				mem_write8(life, 0x28u);
				object_life = PLAYER(player)->object_life;
				mem_write8(object_life, 0x28u);
				if (separate_coin_slots == 0u)
				{
					lives = PLAYER(player)->lives;
					lives_2 = PLAYER(player)->lives;
					mem_write8(lives_2, mem_read8(lives) + lives_per_credit);
					return kept_slot;
				}
				lives_3 = PLAYER(player)->lives;
				new_lives = mem_read8(lives_3);
				coins = mem_read16(kept_slot);
				do
				{
					lives_added = lives_per_credit;
					lives_before = new_lives;
					new_lives = lives_before + lives_added;
					if ((uint8_t)(lives_before + lives_added) < lives_before)
						new_lives = 0xFFu;
					coins_left = coins - 1u;
					coins = coins_left;
				} while (coins_left != 0u);
				lives_4 = PLAYER(player)->lives;
				mem_write8(lives_4, new_lives);
				mem_write16(kept_slot, 0u);
				return kept_slot;
			}
			if ((pressed_now & 1u) == 0u)
			{
				seat_pressed_2 = SEAT(seat)->seat_pressed;
				if ((mem_read8(seat_pressed_2) & 2u) == 0u)
					return slot;
				command = 0x3901u;
				queue_sound(command, &zero, &negative, &overflow, &carry);
				cursor_bits = player_cursor_bit(seat);
				cursor_bit = (uint8_t)cursor_bits;
				moving_bit = cursor_bit;
				characters_taken &= ~cursor_bit;
				cursor_5 = SEAT(seat)->cursor;
				character = mem_read8(cursor_5);
				do
				{
					moving_bit = (uint32_t)moving_bit << 1;
					character++;
					if (character > 3u)
					{
						moving_bit = 1u;
						character = 0u;
					}
				} while ((moving_bit & characters_taken) != 0u);
				characters_taken |= moving_bit;
				cursor_6 = SEAT(seat)->cursor;
				mem_write8(cursor_6, character);
			}
			else
			{
				command = 0x3901u;
				queue_sound(command, &zero, &negative, &overflow, &carry);
				cursor_bits = player_cursor_bit(seat);
				cursor_bit = (uint8_t)cursor_bits;
				moving_bit = cursor_bit;
				characters_taken &= ~cursor_bit;
				cursor_7 = SEAT(seat)->cursor;
				character = mem_read8(cursor_7);
				do
				{
					moving_bit = moving_bit >> 1;
					character_before = character - 1u;
					character = character_before;
					if ((int8_t)character_before < 0)
					{
						moving_bit = 8u;
						character = 3u;
					}
				} while ((moving_bit & characters_taken) != 0u);
				characters_taken |= moving_bit;
				cursor_8 = SEAT(seat)->cursor;
				mem_write8(cursor_8, character);
			}
			return slot;
		}
		L_07B33F = true;
	}
	unreachable();
}

/* The bit of the character the seat's cursor is on. */
uint16_t player_cursor_bit(uint16_t seat)
{
	uint8_t d = 0;
	uint16_t character = 0;
	uint16_t cursor = 0;

	cursor = SEAT(seat)->cursor;
	character = (d & 0xFFu) | ((uint32_t)mem_read8(cursor) << 8);
	return character_bit(character);
}

/* The bit of character A (1 shifted left A times). */
uint16_t character_bit(uint16_t character)
{
	uint8_t bit = 0, shifts_left = 0;
	uint16_t bit_result = 0;

	shifts_left = (uint8_t)(character >> 8);
	bit = 1u;
	while (shifts_left != 0u)
	{
		bit = (uint32_t)bit << 1;
		shifts_left--;
	}
	bit_result = ((uint32_t)shifts_left << 8) | bit;
	return bit_result;
}

/* A seat playing: when its character's lives run out the character is free again (characters_taken,
   seats_playing, the seat's cursor none) and its continue's countdown starts at 20 seconds, which the
   continue screen shows; with separate coin slots its slot's coins add lives */
void player_playing(uint16_t seat, uint16_t slot)
{
	uint8_t new_lives = 0;
	uint16_t coins = 0, kept_seat_record = 0, player = 0;
	uint8_t bit = 0, bit_2 = 0, seat_bit = 0, seat_number = 0, lives_added = 0, lives_before = 0;
	uint16_t play_status = 0, cursor = 0, lives = 0, counters_address = 0, counters_again = 0, cursor_address = 0, play_status_address = 0, state_address = 0, lives_2 = 0, coins_left = 0, lives_3 = 0;

	play_status = SEAT(seat)->play_status;
	mem_write8(play_status, 2u);
	kept_seat = seat;
	cursor = SEAT(seat)->cursor;
	player = player_records[(int8_t)((uint8_t)((uint32_t)mem_read8(cursor) << 1)) / 2];
	lives = PLAYER(player)->lives;
	if (mem_read8(lives) == 0u)
	{
		bit = PLAYER(player)->bit;
		players_playing &= ~bit;
		bit_2 = PLAYER(player)->bit;
		characters_taken &= ~bit_2;
		kept_seat_record = kept_seat;
		seat_bit = io_read8(kept_seat_record + 6u);
		seats_playing &= ~seat_bit;
		seat_number = io_read8(kept_seat_record + 0xEu);
		continue_player = seat_number;
		counters_address = io_read16(kept_seat_record + 7u);
		mem_write16(counters_address, 0u);
		counters_again = io_read16(kept_seat_record + 7u);
		mem_write8(counters_again, 0x20u);
		continue_seconds = 0x20u;
		continue_frames = 0u;
		cursor_address = io_read16(kept_seat_record + 0x1Du);
		mem_write8(cursor_address, 0xFFu);
		play_status_address = io_read16(kept_seat_record + 0x19u);
		mem_write8(play_status_address, 0u);
		state_address = io_read16(kept_seat_record + 0x17u);
		mem_write8(state_address, 4u);
		return;
	}
	if (separate_coin_slots == 0u || COIN_SLOT(slot)->own_credits == 0u)
		return;
	lives_2 = PLAYER(player)->lives;
	new_lives = mem_read8(lives_2);
	coins = COIN_SLOT(slot)->own_credits;
	do
	{
		lives_added = lives_per_credit;
		lives_before = new_lives;
		new_lives = lives_before + lives_added;
		if ((uint8_t)(lives_before + lives_added) < lives_before)
			new_lives = 0xFFu;
		coins_left = coins - 1u;
		coins = coins_left;
	} while (coins_left != 0u);
	lives_3 = PLAYER(player)->lives;
	mem_write8(lives_3, new_lives);
	COIN_SLOT(slot)->own_credits = 0u;
}

/* A player whose lives ran out: a credit lets it join again; else its countdown loses a second each 60
   frames while the gauges are shown, and at 0 it is game over */
void player_continue_countdown(uint16_t seat, uint16_t slot)
{
	uint32_t carry = 0, half_carry = 0;
	uint8_t seconds_left = 0;
	uint16_t countdown_digits = 0;
	uint8_t frames_before = 0, frames_now = 0, seconds_now = 0, seconds_sum = 0;
	uint16_t play_status = 0, play_status_2 = 0, state = 0, play_status_3 = 0, state_2 = 0, countdown = 0, credit_given = 0, play_status_4 = 0, state_3 = 0;

	play_status = SEAT(seat)->play_status;
	mem_write8(play_status, 0u);
	if (separate_coin_slots != 0u)
	{
		if (COIN_SLOT(slot)->own_credits != 0u)
		{
			play_status_2 = SEAT(seat)->play_status;
			mem_write8(play_status_2, 0u);
			state = SEAT(seat)->state;
			mem_write8(state, 6u);
			return;
		}
	}
	else if (credits != 0u)
	{
		play_status_3 = SEAT(seat)->play_status;
		mem_write8(play_status_3, 0u);
		state_2 = SEAT(seat)->state;
		mem_write8(state_2, 6u);
		return;
	}
	if (gauges_shown != 0u)
	{
		countdown = SEAT(seat)->countdown;
		countdown_digits = countdown;
		frames_before = PLAYER_COUNTERS(countdown_digits)->frames;
		PLAYER_COUNTERS(countdown_digits)->frames = frames_before + 1u;
		frames_now = PLAYER_COUNTERS(countdown_digits)->frames;
		if (frames_now == 0x3Cu)
		{
			PLAYER_COUNTERS(countdown_digits)->frames = 0u;
			seconds_now = PLAYER_COUNTERS(countdown_digits)->seconds;
			seconds_sum = 0x99u + seconds_now;
			half_carry = ((0x99u ^ seconds_now ^ seconds_sum) >> 4) & 1u;
			carry = (uint8_t)(0x99u + seconds_now) < 0x99u;
			seconds_left = konami_daa(seconds_sum, half_carry, carry);
			PLAYER_COUNTERS(countdown_digits)->seconds = seconds_left;
			if (seconds_left == 0x99u)
			{
				PLAYER_COUNTERS(countdown_digits)->seconds = 0u;
				PLAYER_COUNTERS(countdown_digits)->frames = 0u;
				credit_given = SEAT(seat)->credit_given;
				mem_write8(credit_given, 0u);
				play_status_4 = SEAT(seat)->play_status;
				mem_write8(play_status_4, 0u);
				state_3 = SEAT(seat)->state;
				mem_write8(state_3, 5u);
			}
		}
	}
}

/* A player's game over: C0 frames during which a credit still lets it in, then out of the game */
void player_game_over(uint16_t seat, uint16_t slot)
{
	uint16_t play_status = 0, countdown = 0, countdown_2 = 0, countdown_3 = 0, state = 0;

	play_status = SEAT(seat)->play_status;
	mem_write8(play_status, 0u);
	countdown = SEAT(seat)->countdown;
	PLAYER_COUNTERS(countdown)->seconds++;
	countdown_2 = SEAT(seat)->countdown;
	if (PLAYER_COUNTERS(countdown_2)->seconds < 0xC0u)
	{
		player_out(seat, slot);
		return;
	}
	countdown_3 = SEAT(seat)->countdown;
	PLAYER_COUNTERS(countdown_3)->seconds = 0u;
	PLAYER_COUNTERS(countdown_3)->frames = 0u;
	state = SEAT(seat)->state;
	mem_write8(state, 0u);
}

/* Counts the players in players_in_game into player_count, at least 1 */
void count_players_in_game(void)
{
	uint8_t players_left = 0, playing_bits = 0;
	uint8_t players_before = 0;

	player_count = 0u;
	playing_bits = players_playing;
	players_left = 4u;
	do
	{
		if ((playing_bits & 1u) != 0u)
			player_count++;
		playing_bits = playing_bits >> 1;
		players_before = players_left;
		players_left = players_before - 1u;
	} while (players_before != 1u);
	if (player_count == 0u)
		player_count++;
}

/* Outside the attract, gives the points of each beaten enemy to the player who beat it, through the
   score jobs */
void award_enemy_points(void)
{
	uint8_t hitter_seat = 0, points_code = 0, points_number = 0;
	uint16_t job = 0, object = 0, seats = 0;
	uint8_t points = 0, hitter_seat_read = 0, objects_before = 0;

	if (in_attract != 0u)
		return;
	object = OBJECT_ADDRESS(14);
	seats = character_seats_ADDRESS;
	points_objects_left = 8u;
	do
	{
		points = OBJECT(object)->points;
		points_code = points;
		if ((int8_t)points < 0 && (points_code & 0x40u) == 0u)
		{
			enemy_points = points_code;
			points_number = points_code & 0xFu;
			hitter_seat_read = character_seats(((((enemy_points & 0x30u) >> 1) >> 1) >> 1) >> 1);
			hitter_seat = hitter_seat_read;
			if ((int8_t)hitter_seat_read >= 0)
			{
				job = ((uint32_t)(uint8_t)(hitter_seat + 3u) << 8) | points_number;
				queue_job(job);
				OBJECT(object)->points = 0u;
			}
		}
		object += 0x60u;
		objects_before = points_objects_left;
		points_objects_left = objects_before - 1u;
	} while (objects_before != 1u);
}
