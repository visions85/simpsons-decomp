/**
 *    Name:        game/name_entry.c
 *    Description: the name entry for a high score
 *    Version:     0.1.0
 *    Created:     06-11-2026
 *    Modified:    27-11-2026
 *    Author:      Sebastian Toyos
 *
 *    The Simpsons (arcade, Konami 1991): the game's 053248 program decompiled into C by
 *    tools/decompile.py, with the names of symbols.txt.
 */
#include "game.h"

/* Runs the name entry of the high scores by its state (3840): set up, the players typing their initials,
   a last wait, then the scores saved (carry when done). */
uint32_t name_entry(void)
{
	uint32_t done = 0;
	uint8_t a = 0, control = 0;
	uint16_t ignored16 = 0, object = 0;
	uint8_t entry_phase = 0;

	control = board_control & ~3u;
	board_control = control;
	io_write8(board_control_register, control);
	object = stage_7_boss_helper_update_table_ADDRESS;
	entry_phase = io_read8(name_entry_state);
	a = entry_phase;
	done = (int8_t)a < 0;
	switch ((int8_t)(uint8_t)((uint32_t)a << 1))
	{
	case 0:
		name_entry_set_up(&ignored16, &done);
		return done;
	case 2:
		name_entry_type_initials(&ignored16, &done);
		return done;
	case 4:
		name_entry_linger(&ignored16, &done);
		return done;
	case 6:
		return name_entry_maggie_walk(object, done);
	case 8:
		return name_entry_maggie_turn(object, done);
	case 10:
		return name_entry_maggie_look(object, done);
	case 12:
		return name_entry_maggie_rest(object, done);
	}
	unreachable();
}

/* The name entry: ranks the players by score, draws each one who made the table a column with its face,
   place and score, starts its initials at the letter A, and sets Maggies walking along the bottom. */
void name_entry_set_up(uint16_t *p_object, uint32_t *p_carry)
{
	uint32_t carry = *p_carry;
	uint32_t half_carry = 0;
	uint8_t place_2 = 0, place_number = 0, player_offset = 0, tens = 0;
	uint16_t column_and_picture = 0, entry = 0, entry_2 = 0, high_score_place = 0, initials = 0, letter_and_colour = 0, name_entry_player = 0, object = 0, object_count = 0, place = 0, place_suffix = 0, ranked = 0, sprite = 0, value = 0;
	uint8_t entry_low = 0, entry_high = 0;
	uint8_t place_tens = 0, players_left = 0, maggies_left = 0, old_entry_phase = 0;
	uint16_t ranking_at = 0, score = 0, player_score = 0, no_place_at = 0, no_place_entry = 0, sprites = 0, place_at = 0, place_entry = 0, sprites_2 = 0, score_2 = 0, entry_player_score = 0, sprites_3 = 0, sprites_4 = 0, high_score_entry = 0, score_shown = 0, high_score_entry_2 = 0, place_x = 0, place_y = 0, sprites_5 = 0, tens_x = 0, x_after_tens = 0, sprites_6 = 0, units_x = 0, x_after_units = 0, sprites_7 = 0, suffix = 0, suffix_x = 0, x_after_suffix = 0, initial_at = 0, other_initials_at = 0, maggie_x = 0, maggie_offset = 0, next_maggie_offset = 0;

	object = OBJECT_ADDRESS(0);
	object_count = 0x800u;
	reserve_objects_for_sprites(object, object_count);
	name_entry_rank_players();
	players_ranked = 0u;
	ranked = name_entry_ranking;
	do
	{
		ranking_at = ranked;
		ranked = ranking_at + 1u;
		player_offset = (uint32_t)mem_read8(ranking_at) << 1;
		name_entry_player = TABLE16(name_entry_player_records, (int8_t)player_offset);
		entry_2 = name_entry_records + (int8_t)((uint32_t)player_offset << 1);
		score = NAME_ENTRY_PLAYER(name_entry_player)->score;
		player_score = mem_read16(score);
		high_score_place = player_score;
		high_score_place = vector_high_score_rank(high_score_place);
		place_2 = (uint8_t)(high_score_place >> 8);
		place_2 += players_ranked;
		if (place_2 > 9u)
		{
			no_place_at = ranked;
			ranked = no_place_at + 1u;
			mem_write8(no_place_at, 0xFFu);
			no_place_entry = entry_2;
			io_write8(no_place_entry, 0xFFu);
			sprites = NAME_ENTRY_PLAYER(name_entry_player)->sprites;
			mem_write16(no_place_entry + 1u, sprites);
		}
		else
		{
			place_at = ranked;
			ranked = place_at + 1u;
			mem_write8(place_at, place_2);
			place_entry = entry_2;
			io_write8(place_entry, place_2);
			sprites_2 = NAME_ENTRY_PLAYER(name_entry_player)->sprites;
			mem_write16(place_entry + 1u, sprites_2);
		}
		players_ranked++;
	} while (players_ranked != 2u);
	entry = name_entry_records;
	entry_player = 0u;
	do
	{
		name_entry_player = name_entry_player_records[(int8_t)((uint8_t)((uint32_t)entry_player << 1)) / 2];
		entry_player_record = name_entry_player;
		sprite = NAME_ENTRY_PLAYER(name_entry_player)->sprites;
		score_2 = NAME_ENTRY_PLAYER(name_entry_player)->score;
		entry_player_score = mem_read16(score_2);
		entry_score = entry_player_score;
		if ((int8_t)mem_read8(entry) >= 0)
		{
			column_and_picture = 0u;
			name_entry_draw_picture(name_entry_player, column_and_picture);
			sprites_3 = NAME_ENTRY_PLAYER(name_entry_player + 0x19u)->sprites;
			sprites_4 = NAME_ENTRY_PLAYER(name_entry_player + 0x19u)->sprites;
			column_and_picture = ((uint32_t)mem_read8(sprites_3) << 8) | (uint8_t)(1u + mem_read8(sprites_4));
			name_entry_draw_picture(name_entry_player, column_and_picture);
			entry_high = entry >> 8;
			entry_low = (uint8_t)entry;
			high_score_entry = NAME_ENTRY_PLAYER(name_entry_player + 0x19u)->high_score_entry;
			place = high_score_entry;
			score_shown = entry_score;
			value = score_shown;
			print_bcd_word(place, value);
			high_score_entry_2 = NAME_ENTRY_PLAYER(name_entry_player + 0x19u)->high_score_entry;
			place = high_score_entry_2 + 4u;
			value = 0u;
			vector_print_hex_byte(place, value);
			entry = ((uint32_t)entry_high << 8) | entry_low;
			place_x = NAME_ENTRY_PLAYER(name_entry_player)->place_x;
			sprite_text_x = place_x;
			place_y = NAME_ENTRY_PLAYER(name_entry_player)->place_y;
			sprite_text_y = place_y;
			place_number = mem_read8(entry);
			half_carry = ((uint8_t)(place_number ^ 1u ^ (place_number + 1u)) >> 4) & 1u;
			carry = (uint8_t)(place_number + 1u) < place_number;
			place_number = konami_daa((uint8_t)(place_number + 1u), half_carry, carry);
			entry_digit_state = place_number;
			place_tens = (((place_number >> 1) >> 1) >> 1) >> 1;
			tens = place_tens;
			if (place_tens != 0u)
			{
				sprites_5 = NAME_ENTRY_PLAYER(name_entry_player + 0x19u)->sprites;
				letter_and_colour = ((uint32_t)(uint8_t)(tens + 0x30u) << 8) | (uint8_t)(0xAu + mem_read8(sprites_5));
				sprite = print_sprite_letter(sprite, letter_and_colour);
			}
			tens_x = sprite_text_x;
			x_after_tens = tens_x + 0x10u;
			sprite_text_x = x_after_tens;
			sprites_6 = NAME_ENTRY_PLAYER(name_entry_player + 0x19u)->sprites;
			letter_and_colour = ((uint32_t)(uint8_t)((entry_digit_state & 0xFu) + 0x30u) << 8) | (uint8_t)(0xAu + mem_read8(sprites_6));
			sprite = print_sprite_letter(sprite, letter_and_colour);
			units_x = sprite_text_x;
			x_after_units = units_x + 0x10u;
			sprite_text_x = x_after_units;
			sprites_7 = NAME_ENTRY_PLAYER(name_entry_player + 0x19u)->sprites;
			entry_low = mem_read8(sprites_7);
			suffix = place_suffixes_ADDRESS + (int8_t)((uint32_t)mem_read8(entry) << 1);
			place_suffix = suffix + 1u;
			letter_and_colour = ((uint32_t)PLACE_SUFFIX(suffix)->first << 8) | (uint8_t)(0xAu + entry_low);
			sprite = print_sprite_letter(sprite, letter_and_colour);
			suffix_x = sprite_text_x;
			x_after_suffix = suffix_x + 0x10u;
			sprite_text_x = x_after_suffix;
			letter_and_colour = ((uint32_t)PLACE_SUFFIX(place_suffix - 0x1u)->second << 8) | (uint8_t)(0xAu + entry_low);
			print_sprite_letter(sprite, letter_and_colour);
		}
		entry += 4u;
		entry_player++;
	} while (entry_player != 2u);
	initials = 0x3852u;
	entry_player = 4u;
	do
	{
		initial_at = initials;
		mem_write8(initial_at, 0x41u);
		other_initials_at = initial_at + 1u;
		initials = other_initials_at + 2u;
		mem_write16(other_initials_at, 0x4040u);
		players_left = entry_player;
		entry_player = players_left - 1u;
	} while (players_left != 1u);
	entry_player = 7u;
	maggie_x_offset = 0u;
	object = OBJECT_ADDRESS(8);
	do
	{
		OBJECT(object)->flags = 0x80u;
		OBJECT(object)->attributes = 0x20u;
		OBJECT(object)->kind = 0x11u;
		OBJECT(object)->animation = 1u;
		maggie_x = 0x30u + maggie_x_offset;
		OBJECT(object)->x = maggie_x;
		OBJECT(object)->y = 0xA0u;
		OBJECT(object)->x_speed = 0x100;
		maggie_offset = maggie_x_offset;
		next_maggie_offset = maggie_offset + 0x30u;
		maggie_x_offset = next_maggie_offset;
		object += 0x60u;
		maggies_left = entry_player;
		entry_player = maggies_left - 1u;
	} while (maggies_left != 1u);
	carry = 0u;
	io_write16(name_entry_time, 0u);
	old_entry_phase = io_read8(name_entry_state);
	io_write8(name_entry_state, old_entry_phase + 1u);
	*p_object = object;
	*p_carry = carry;
}

/* The name entry: the players type their initials until all are done or the time (1792 frames) runs out,
   the sound stopped near the end. */
void name_entry_type_initials(uint16_t *p_entry, uint32_t *p_done)
{
	uint32_t done = *p_done;
	uint8_t all_done = 0, count = 0, timer_high = 0, timer_low = 0;
	uint16_t command = 0, entry = 0, name_entry_player = 0;
	uint8_t kept_word_high = 0, kept_word_low = 0;
	uint8_t entries_left = 0, old_entry_phase = 0;
	uint16_t time_before = 0, new_entry_time = 0, player_text_x = 0, next_player_text_x = 0;

	name_entry_run_maggies();
	time_before = io_read16(name_entry_time);
	new_entry_time = time_before + 1u;
	timer_high = (uint8_t)(new_entry_time >> 8);
	timer_low = (uint8_t)new_entry_time;
	io_write16(name_entry_time, ((uint32_t)timer_high << 8) | timer_low);
	if ((uint16_t)(((uint32_t)timer_high << 8) | timer_low) == 0x700u)
		name_entry_save(&entry, &done);
	else
	{
		if ((uint16_t)(((uint32_t)timer_high << 8) | timer_low) == 0x6C0u)
		{
			command = 0xFD00u;
			vector_queue_sound_always(command);
		}
		entry = name_entry_records;
		all_done = 0x80u;
		count = 2u;
		do
		{
			all_done &= mem_read8(entry);
			entry += 4u;
			entries_left = count;
			count = entries_left - 1u;
		} while (entries_left != 1u);
		if ((int8_t)all_done < 0)
		{
			io_write16(name_entry_time, 0u);
			old_entry_phase = io_read8(name_entry_state);
			io_write8(name_entry_state, old_entry_phase + 1u);
			done = 0u;
		}
		else
		{
			entry = name_entry_records;
			entry_player = 0u;
			sprite_text_x = 0x98u;
			sprite_text_y = 0xD8u;
			do
			{
				name_entry_player = name_entry_player_records[(int8_t)((uint8_t)((uint32_t)entry_player << 1)) / 2];
				player_text_x = sprite_text_x;
				kept_word_high = player_text_x >> 8;
				kept_word_low = player_text_x;
				if ((int8_t)mem_read8(entry) >= 0)
					entry = name_entry_edit_initials(entry, name_entry_player);
				next_player_text_x = (((uint32_t)kept_word_high << 8) | kept_word_low) + 0x70u;
				sprite_text_x = next_player_text_x;
				entry += 4u;
				entry_player++;
			} while (entry_player != 2u);
			done = 0u;
		}
	}
	*p_entry = entry;
	*p_done = done;
}

/* The name entry's seven Maggies (the objects from 4D40, 60 apart), which the typing and the last wait
   run each frame: one past x 0180 goes back to 0030, then its step; the flag of a letter taken (386C)
   cleared after them. The World program only brings them back to the left. */
uint16_t name_entry_run_maggies(void)
{
	uint16_t object = 0;
	uint8_t maggies_left = 0, letter_taken_read = 0;
	uint16_t maggie_x = 0;

	object = OBJECT_ADDRESS(8);
	scratch_f0(0) = 7u;
	do
	{
		maggie_x = OBJECT(object)->x;
		if ((int16_t)maggie_x >= 0x180)
			OBJECT(object)->x = 0x30u;
		object = name_entry_maggie_steps(object);
		object += 0x60u;
		maggies_left = scratch_f0(0);
		scratch_f0(0) = maggies_left - 1u;
	} while (maggies_left != 1u);
	letter_taken_read = io_read8(name_entry_letter_taken);
	io_write8(name_entry_letter_taken, 0u);
	return object;
}

/* A Maggie's step by its field 01: walking until a letter is taken (then animation 88 of kind 11,
   stopped), that animation to its end (sound 48 once for all, animation 89), that one to its end
   (animation 87 for 40 frames), then walking again. */
uint16_t name_entry_maggie_steps(uint16_t object)
{
	uint32_t carry = 0;
	uint16_t x = 0;
	uint8_t type = 0;

	type = OBJECT(object)->type;
	switch ((int8_t)(uint8_t)((uint32_t)type << 1))
	{
	case 0:
		name_entry_maggie_walk(object, carry);
		return object;
	case 2:
		name_entry_maggie_turn(object, carry);
		return object;
	case 4:
		name_entry_maggie_look(object, carry);
		return object;
	case 6:
		name_entry_maggie_rest(object, carry);
		return object;
	case -6:
		name_entry_set_up(&x, &carry);
		return x;
	case -4:
		name_entry_type_initials(&x, &carry);
		return x;
	case -2:
		name_entry_linger(&x, &carry);
		return x;
	}
	unreachable();
}

/* Walks until a letter is taken (386C): then animation 88 of kind 11, stopped, and the next step. */
uint32_t name_entry_maggie_walk(uint16_t object, uint32_t carry)
{
	uint8_t letter_taken_now = 0, type = 0;

	letter_taken_now = io_read8(name_entry_letter_taken);
	if (letter_taken_now != 0u)
	{
		OBJECT(object)->kind = 0x11u;
		OBJECT(object)->animation = 0x88u;
		carry = 0u;
		OBJECT(object)->x_speed = 0;
		type = OBJECT(object)->type;
		OBJECT(object)->type = type + 1u;
	}
	return carry;
}

/* When that animation ends: sound 48 once for all the Maggies (386D), animation 89 and the next step. */
uint32_t name_entry_maggie_turn(uint16_t object, uint32_t carry)
{
	uint32_t zero = 0, negative = 0, overflow = 0;
	uint16_t command = 0;
	uint8_t animation_flags = 0, sound_played = 0, count_before = 0, type = 0;

	animation_flags = OBJECT(object)->animation_flags;
	if ((animation_flags & 1u) == 0u)
		return carry;
	sound_played = io_read8(name_entry_maggie_sound_played);
	if (sound_played == 0u)
	{
		count_before = io_read8(name_entry_maggie_sound_played);
		io_write8(name_entry_maggie_sound_played, count_before + 1u);
		command = 0x4800u;
		vector_queue_sound(command, &zero, &negative, &overflow, &carry);
	}
	OBJECT(object)->animation = 0x89u;
	type = OBJECT(object)->type;
	OBJECT(object)->type = type + 1u;
	return carry;
}

/* When animation 89 ends: animation 87 for 40 frames, the sound's flag cleared. */
uint32_t name_entry_maggie_look(uint16_t object, uint32_t carry)
{
	uint8_t animation_flags = 0, sound_played_read = 0, type = 0;

	animation_flags = OBJECT(object)->animation_flags;
	if ((animation_flags & 1u) != 0u)
	{
		sound_played_read = io_read8(name_entry_maggie_sound_played);
		carry = 0u;
		io_write8(name_entry_maggie_sound_played, 0u);
		OBJECT(object)->animation = 0x87u;
		OBJECT(object)->action = 0x40u;
		type = OBJECT(object)->type;
		OBJECT(object)->type = type + 1u;
	}
	return carry;
}

/* Counts its 40 frames, then walks again (animation 81, x speed 0100, step 0). */
uint32_t name_entry_maggie_rest(uint16_t object, uint32_t carry)
{
	uint8_t action = 0;

	action = OBJECT(object)->action;
	OBJECT(object)->action = action - 1u;
	if (action == 1u)
	{
		OBJECT(object)->animation = 0x81u;
		OBJECT(object)->x_speed = 0x100;
		carry = 0u;
		OBJECT(object)->type = 0;
	}
	return carry;
}

/* The name entry: everyone done, waits 256 frames before saving. */
void name_entry_linger(uint16_t *p_x, uint32_t *p_done)
{
	uint32_t done = *p_done;
	uint16_t command = 0, timer = 0, x = 0;
	uint16_t time_before = 0;

	x = name_entry_run_maggies();
	time_before = io_read16(name_entry_time);
	timer = time_before + 1u;
	io_write16(name_entry_time, timer);
	if (timer == 0x100u)
		name_entry_save(&x, &done);
	else
	{
		if (timer == 0xC0u)
		{
			command = 0xFD00u;
			vector_queue_sound_always(command);
		}
		done = 0u;
	}
	*p_x = x;
	*p_done = done;
}

/* The name entry: puts each player who made the table into it with its initials and score (carry: done). */
void name_entry_save(uint16_t *p_ranked, uint32_t *p_done)
{
	uint32_t done = *p_done;
	uint8_t score_low = 0, third_initial = 0;
	uint16_t name_entry_player = 0, place = 0, ranked = 0;
	uint8_t entries_to_save = 0;
	uint8_t ranked_place = 0, insert_place = 0;
	uint16_t sprites = 0, initials = 0, initials_at = 0, first_initials = 0, score = 0, player_score = 0;

	ranked = name_entry_ranking;
	entries_to_save = 0u;
	do
	{
		name_entry_player = name_entry_player_records[(int8_t)((uint8_t)((uint32_t)mem_read8(ranked) << 1)) / 2];
		ranked_place = mem_read8(ranked + 1u);
		if ((int8_t)ranked_place >= 0)
		{
			sprites = NAME_ENTRY_PLAYER(name_entry_player + 0x19u)->sprites;
			new_high_score_player = mem_read8(sprites);
			initials = NAME_ENTRY_PLAYER(name_entry_player)->initials;
			initials_at = initials;
			first_initials = mem_read16(initials_at);
			new_high_score = first_initials;
			third_initial = mem_read8(initials_at + 2u);
			new_high_score_initial_3 = third_initial;
			score = NAME_ENTRY_PLAYER(name_entry_player)->score;
			player_score = mem_read16(score);
			score_low = (uint8_t)player_score;
			new_high_score_points = ((uint32_t)(player_score >> 8) << 8) | (score_low & 0xFFu);
			insert_place = mem_read8(ranked + 1u);
			place = (score_low & 0xFFu) | ((uint32_t)insert_place << 8);
			vector_insert_high_score(place);
		}
		ranked += 2u;
		entries_to_save = entries_to_save + 1u;
	} while (entries_to_save != 2u);
	done = 1u;
	*p_ranked = ranked;
	*p_done = done;
}

/* The name entry: orders the two seats by their scores (49D4, 49DC), best first. */
void name_entry_rank_players(void)
{
	uint16_t ranked = 0;

	ranked = name_entry_ranking;
	io_write8(name_entry_ranking, 0u);
	io_write8(0x3862u, 1u);
	if (seat_1_score < seat_2_score)
	{
		io_write8(ranked, 1u);
		mem_write8(ranked + 2u, 0u);
	}
}

/* The name entry: one player's initials: right and left change the letter (held, they repeat), a button
   takes it and moves on; draws them with the current letter pulsing. */
uint16_t name_entry_edit_initials(uint16_t entry, uint16_t name_entry_player)
{
	bool L_022344 = false, L_022377 = false;
	uint8_t control = 0, initial = 0, letter = 0;
	uint16_t command = 0, initials = 0, letter_and_colour = 0, sprite = 0;
	uint8_t kept_pointer_low = 0, kept_pointer_high = 0;
	uint8_t up_initial = 0, down_initial = 0, count_before = 0, next_initial = 0, last_initial = 0, letters_left = 0;
	uint16_t repeat_wait = 0, repeat_wait_2 = 0, controls_pressed = 0, repeat_wait_3 = 0, controls_held = 0, controls_pressed_2 = 0, repeat_wait_4 = 0, initials_2 = 0, letter_up_at = 0, controls_pressed_3 = 0, repeat_wait_5 = 0, controls_held_2 = 0, controls_pressed_4 = 0, repeat_wait_6 = 0, initials_3 = 0, letter_down_at = 0, controls_pressed_5 = 0, initials_4 = 0, initials_5 = 0, letter_at = 0, play_status_address = 0, letter_x = 0, next_letter_x = 0;

	repeat_wait = NAME_ENTRY_PLAYER(name_entry_player)->repeat_wait;
	if (mem_read8(repeat_wait) != 0u)
	{
		repeat_wait_2 = NAME_ENTRY_PLAYER(name_entry_player)->repeat_wait;
		mem_write8(repeat_wait_2, mem_read8(repeat_wait_2) - 1u);
	}
	controls_pressed = NAME_ENTRY_PLAYER(name_entry_player)->controls_pressed;
	if ((mem_read8(controls_pressed) & 2u) != 0u)
		L_022344 = true;
	else
	{
		repeat_wait_3 = NAME_ENTRY_PLAYER(name_entry_player)->repeat_wait;
		if (mem_read8(repeat_wait_3) == 0u)
		{
			controls_held = NAME_ENTRY_PLAYER(name_entry_player)->controls_held;
			controls_pressed_2 = NAME_ENTRY_PLAYER(name_entry_player + 0x19u)->controls_pressed;
			L_022344 = (mem_read8(controls_held) & mem_read8(controls_pressed_2) & 2u) != 0u;
		}
	}
	if (L_022344)
	{
		repeat_wait_4 = NAME_ENTRY_PLAYER(name_entry_player)->repeat_wait;
		mem_write8(repeat_wait_4, 0xFu);
		command = 0x4500u;
		vector_queue_sound_always(command);
		up_initial = mem_read8(entry + 3u);
		initial = up_initial;
		initials_2 = NAME_ENTRY_PLAYER(name_entry_player)->initials;
		initials = initials_2;
		letter_up_at = initials + (int8_t)initial;
		mem_write8(letter_up_at, mem_read8(letter_up_at) + 1u);
		letter = mem_read8(initials + (int8_t)initial);
		if (letter > 0x62u)
			letter = 0x40u;
		mem_write8(initials + (int8_t)initial, letter);
	}
	controls_pressed_3 = NAME_ENTRY_PLAYER(name_entry_player)->controls_pressed;
	if ((mem_read8(controls_pressed_3) & 1u) != 0u)
		L_022377 = true;
	else
	{
		repeat_wait_5 = NAME_ENTRY_PLAYER(name_entry_player)->repeat_wait;
		if (mem_read8(repeat_wait_5) == 0u)
		{
			controls_held_2 = NAME_ENTRY_PLAYER(name_entry_player)->controls_held;
			controls_pressed_4 = NAME_ENTRY_PLAYER(name_entry_player + 0x19u)->controls_pressed;
			L_022377 = (mem_read8(controls_held_2) & mem_read8(controls_pressed_4) & 1u) != 0u;
		}
	}
	if (L_022377)
	{
		repeat_wait_6 = NAME_ENTRY_PLAYER(name_entry_player)->repeat_wait;
		mem_write8(repeat_wait_6, 0xFu);
		command = 0x4500u;
		vector_queue_sound_always(command);
		down_initial = mem_read8(entry + 3u);
		initial = down_initial;
		initials_3 = NAME_ENTRY_PLAYER(name_entry_player)->initials;
		initials = initials_3;
		letter_down_at = initials + (int8_t)initial;
		mem_write8(letter_down_at, mem_read8(letter_down_at) - 1u);
		letter = mem_read8(initials + (int8_t)initial);
		if (letter < 0x40u)
			letter = 0x62u;
		mem_write8(initials + (int8_t)initial, letter);
	}
	controls_pressed_5 = NAME_ENTRY_PLAYER(name_entry_player)->controls_pressed;
	if ((mem_read8(controls_pressed_5) & 0x30u) != 0u)
	{
		count_before = io_read8(name_entry_letter_taken);
		io_write8(name_entry_letter_taken, count_before + 1u);
		command = 0x4400u;
		vector_queue_sound_always(command);
		next_initial = mem_read8(entry + 3u);
		initial = next_initial;
		if (initial == 2u)
			io_write8(entry, 0xFFu);
		else
		{
			initial++;
			initials_4 = NAME_ENTRY_PLAYER(name_entry_player)->initials;
			mem_write8(initials_4 + (int8_t)initial, 0x41u);
			mem_write8(entry + 3u, initial);
		}
	}
	entry_player_record = name_entry_player;
	initials_5 = NAME_ENTRY_PLAYER(name_entry_player)->initials;
	initials = initials_5;
	sprite = NAME_ENTRY_PLAYER(name_entry_player)->sprites + 0x80u;
	last_initial = mem_read8(entry + 3u);
	initials_left = last_initial + 1u;
	do
	{
		kept_pointer_high = sprite >> 8;
		kept_pointer_low = (uint8_t)sprite;
		letter_at = initials;
		initials = letter_at + 1u;
		play_status_address = io_read16(entry_player_record + 0x19u);
		sprite = ((uint32_t)kept_pointer_high << 8) | kept_pointer_low;
		letter_and_colour = ((uint32_t)mem_read8(letter_at) << 8) | (uint8_t)(mem_read8(play_status_address) + 0xAu);
		sprite = print_sprite_letter(sprite, letter_and_colour);
		if (mem_read8(entry) != 0xFFu && initials_left == 1u)
		{
			control = board_control | 2u;
			board_control = control;
			io_write8(board_control_register, control);
			kept_pointer_high = entry >> 8;
			kept_pointer_low = (uint8_t)entry;
			mem_write8(sprite - 7u, (uint8_t)(NAME_ENTRY_PLAYER(name_entry_players_ADDRESS + (((uint8_t)frame_count & 0x1Fu) >> 1) + 0x32u)->tiles >> 8u));
			entry = ((uint32_t)kept_pointer_high << 8) | kept_pointer_low;
			control = board_control & ~3u;
			board_control = control;
			io_write8(board_control_register, control);
		}
		letter_x = sprite_text_x;
		next_letter_x = letter_x + 0x10u;
		sprite_text_x = next_letter_x;
		letters_left = initials_left;
		initials_left = letters_left - 1u;
	} while (letters_left != 1u);
	return entry;
}

/* The name entry: prints a letter as a taller sprite (the scores' digits). */
void name_entry_print_tall_letter(uint16_t sprite, uint16_t letter_and_colour)
{
	uint8_t control = 0;

	sprite = print_sprite_letter(sprite, letter_and_colour);
	control = board_control | 2u;
	board_control = control;
	io_write8(board_control_register, control);
	mem_write16(sprite - 8u, 0x30u);
	control = board_control & ~3u;
	board_control = control;
	io_write8(board_control_register, control);
}

/* The name entry: draws one of the pictures of tiles (a box or a player's face) in a player's column, or
   blanks it. */
void name_entry_draw_picture(uint16_t name_entry_player, uint16_t column_and_picture)
{
	uint8_t colour = 0, colour_2 = 0, column = 0;
	uint16_t picture = 0, tile = 0;
	uint8_t block_colour = 0, picture_number = 0, column_number = 0, column_offset = 0, columns_to_draw = 0, column_block = 0, rows_to_draw = 0, block_width = 0, column_and_blank = 0;
	uint8_t colour_3 = 0, columns_left = 0, rows_left = 0;
	uint16_t block = 0, width_at = 0, height_at = 0, colour_at = 0, tile_code_at = 0, tile_place = 0, end_mark_at = 0;

	column = (uint8_t)(column_and_picture >> 8);
	column_and_blank = column;
	column_number = column & 0x7Fu;
	picture_number = (uint8_t)column_and_picture;
	colour_3 = NAME_ENTRY_PLAYER(name_entry_player)->colour;
	column_offset = colour_3 * 0xEu;
	column_block = name_entry_picture_blocks[108 + column_number];
	picture = (((uint32_t)(NAME_ENTRY_PLAYER(name_entry_players_ADDRESS + (int8_t)((uint32_t)picture_number << 1) + 0x4Bu)->high_score_entry & 0xFFu) << 8u) | (NAME_ENTRY_PLAYER(name_entry_players_ADDRESS + (int8_t)((uint32_t)picture_number << 1) + 0x4Bu)->controls_pressed >> 8u));
	do
	{
		block = picture;
		tile = mem_read16(block) + (int8_t)column_offset;
		width_at = block + 2u;
		block_width = mem_read8(width_at);
		height_at = width_at + 1u;
		rows_to_draw = mem_read8(height_at);
		colour_at = height_at + 1u;
		picture = colour_at + 1u;
		colour = mem_read8(colour_at) | column_block;
		if ((int8_t)column_and_blank < 0)
			colour = 0u;
		block_colour = colour;
		do
		{
			columns_to_draw = block_width;
			colour_2 = block_colour;
			do
			{
				mem_write8(tile - 0x2000u, colour_2);
				tile_code_at = picture;
				picture = tile_code_at + 1u;
				tile_place = tile;
				tile = tile_place + 1u;
				mem_write8(tile_place, mem_read8(tile_code_at));
				columns_left = columns_to_draw;
				columns_to_draw = columns_left - 1u;
			} while (columns_left != 1u);
			tile += (int8_t)(0x40u - block_width);
			rows_left = rows_to_draw;
			rows_to_draw = rows_left - 1u;
		} while (rows_left != 1u);
		end_mark_at = picture;
		picture = end_mark_at + 1u;
	} while (mem_read8(end_mark_at) == 0u);
}

/* The name entry phase, by game_step, the gauges hidden */
void name_entry_phase(uint16_t u)
{
	gauges_shown = 0u;
	switch ((int8_t)(uint8_t)((uint32_t)game_step << 1))
	{
	case 0:
		name_entry_start(u);
		return;
	case 2:
		name_entry_run();
		return;
	case 4:
		name_entry_end();
		return;
	case -128:
		stage_3_cemetery_exit();
		return;
	case -126:
		stage_3_cemetery_end_phase(u);
		return;
	case -124:
		stage_4_setup();
		return;
	case -122:
		stage_4_title(u);
		return;
	case -120:
		stage_4_begin(u);
		return;
	case -118:
		stage_4_opening();
		return;
	case -116:
		stage_4_play();
		return;
	case -114:
		stage_4_over();
		return;
	case -112:
		stage_4_exit();
		return;
	case -110:
		stage_4_end_phase();
		return;
	case -108:
		stage_5_setup();
		return;
	case -106:
		stage_5_title(u);
		return;
	case -104:
		stage_5_begin(u);
		return;
	case -102:
		stage_5_opening();
		return;
	case -100:
		stage_5_play();
		return;
	case -98:
		stage_5_over();
		return;
	case -96:
		stage_5_exit();
		return;
	case -94:
		stage_5_closing_scene(u);
		return;
	case -92:
		stage_5_end_phase(u);
		return;
	case -90:
		stage_6_setup();
		return;
	case -88:
		stage_6_title(u);
		return;
	case -86:
		stage_6_begin(u);
		return;
	case -84:
		stage_6_opening();
		return;
	case -82:
		stage_6_play();
		return;
	case -80:
		stage_6_over();
		return;
	case -78:
		stage_6_exit();
		return;
	case -76:
		stage_6_before_closing_scene();
		return;
	case -74:
		stage_6_closing_scene(u);
		return;
	case -72:
		stage_6_end_phase(u);
		return;
	case -70:
		bonus_2_setup();
		return;
	case -68:
		bonus_2_draw();
		return;
	case -66:
		bonus_2_intro_phase();
		return;
	case -64:
		bonus_2_run();
		return;
	case -62:
		bonus_2_wait();
		return;
	case -60:
		bonus_2_end_phase(u);
		return;
	case -58:
		stage_7_setup();
		return;
	case -56:
		stage_7_title(u);
		return;
	case -54:
		stage_7_begin(u);
		return;
	case -52:
		stage_7_opening();
		return;
	case -50:
		stage_7_play();
		return;
	case -48:
		stage_7_over();
		return;
	case -46:
		stage_7_exit();
		return;
	case -44:
		stage_7_closing_scene(u);
		return;
	case -42:
		stage_7_end_phase(u);
		return;
	case -40:
		stage_8_setup();
		return;
	case -38:
		stage_8_title(u);
		return;
	case -36:
		stage_8_entrance(u);
		return;
	case -34:
		stage_8_begin(u);
		return;
	case -32:
		stage_8_opening();
		return;
	case -30:
		stage_8_play();
		return;
	case -28:
		stage_8_first_part_exit();
		return;
	case -26:
		stage_8_story(u);
		return;
	case -24:
		stage_8_robot_entrance();
		return;
	case -22:
		stage_8_final_fight();
		return;
	case -20:
		stage_8_over();
		return;
	case -18:
		stage_8_exit();
		return;
	case -16:
		stage_8_closing_scene();
		return;
	case -14:
		stage_8_objects_wait();
		return;
	case -12:
		stage_8_end_phase(u);
		return;
	case -10:
		ending_setup();
		return;
	case -8:
		ending_run(u);
		return;
	case -6:
		game_over_start();
		return;
	case -4:
		game_over_show();
		return;
	case -2:
		game_over_wait();
		return;
	}
}

/* Starts the name entry: its music, the objects running again, its palettes and background, map scene 03
   drawn */
void name_entry_start(uint16_t palette_job)
{
	uint32_t zero = 0, negative = 0, overflow = 0, carry = 0;
	uint16_t command = 0, ignored16 = 0, ignored16_2 = 0, layer_and_columns = 0, request = 0, scroll_x = 0, scroll_y = 0;

	command = 0x9000u;
	queue_sound_always(command, &zero, &negative, &overflow, &carry);
	objects_frozen = 0u;
	scroll_x = 0xFFF0u;
	set_scroll_x(scroll_x);
	scroll_y = 0u;
	set_scroll_y(scroll_y);
	palette_request_kind = 1u;
	request = 0x70Du;
	palette_job = palette_request(palette_job, request);
	palette_request_kind = 1u;
	request = 0x880u;
	palette_job = palette_request(palette_job, request);
	palette_request_kind = 1u;
	request = 0x886u;
	palette_job = palette_request(palette_job, request);
	palette_request_kind = 3u;
	request = 0x3E36u;
	palette_request(palette_job, request);
	map_scene = 3u;
	map_area = 0u;
	set_area_tile_banks();
	io_write8(colour_bases_back_sprites_fixed, 0x3Fu);
	io_write8(colour_bases_layers_a_b, 0x36u);
	layer_and_columns = 0x2Cu;
	draw_layer_columns(layer_and_columns, &ignored16, &ignored16_2);
	io_write8(colour_bases_back_sprites_fixed, 0x13u);
	io_write8(colour_bases_layers_a_b, 0x2Cu);
	game_step++;
}

/* A frame of the name entry, run by bank 11 until it is done */
void name_entry_run(void)
{
	uint32_t done = 0;

	window_bank = 0x11u;
	set_lines(window_bank);
	done = name_entry();
	if (done)
		game_step++;
}

/* Ends the name entry: the sprites and the sound stopped, the game's end, and the attract set to show
   the high scores */
void name_entry_end(void)
{
	uint32_t zero = 0, negative = 0, overflow = 0, carry = 0;
	uint16_t command = 0, request = 0, u = 0;

	clear_sprites();
	command = 0u;
	queue_sound_always(command, &zero, &negative, &overflow, &carry);
	u = end_game();
	palette_request_kind = 3u;
	request = 0u;
	palette_request(u, request);
	mode_step = 6u;
}

/* What each stage's setup starts with: the gauges off, the objects and the screen cleared, the sound
   stopped. */
void stage_setup_start(void)
{
	uint32_t zero = 0, negative = 0, overflow = 0, carry = 0;
	uint16_t command = 0;

	gauges_shown = 0u;
	clear_sprites();
	reset_for_stage();
	command = 0u;
	queue_sound(command, &zero, &negative, &overflow, &carry);
	clear_tile_layers();
}
