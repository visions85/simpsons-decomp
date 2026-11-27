/**
 *    Name:        bonus/balloon.c
 *    Description: the bank's jump table, then bonus 1: blow up the balloon (the step after stage 1)
 *    Version:     0.1.0
 *    Created:     06-11-2026
 *    Modified:    27-11-2026
 *    Author:      Sebastian Toyos
 *
 *    The Simpsons (arcade, Konami 1991): the game's 053248 program decompiled into C by
 *    tools/decompile.py, with the names of symbols.txt.
 */
#include "game.h"

/* Runs bonus 1's contest by the scene's state: the players' portraits along the bottom, then the start,
   the blowing, the result and the flight of the balloons. */
void bonus_1_contest(void)
{
	uint16_t d = 0;
	uint8_t state_number = 0;

	bonus_draw_x = 0x7Cu;
	bonus_draw_y = 0x98u;
	portrait_animation = 0x10u;
	bonus_show_player_portraits();
	d = bonus_1_zoom_players();
	state_number = io_read8(scene_state);
	switch ((int8_t)(uint8_t)((uint32_t)state_number << 1))
	{
	case 0:
		bonus_1_contest_start();
		return;
	case 2:
		bonus_1_contest_play();
		return;
	case 4:
		bonus_1_finish((uint8_t)d);
		return;
	}
}

/* Runs bonus 2's contest by its state (from 3 on): the players' set up, the countdown, the yelling, the
   results and the end. */
void bonus_2_contest(void)
{
	uint8_t state_number = 0;
	uint8_t read_state = 0;

	read_state = io_read8(bonus_2_state);
	state_number = read_state;
	if ((int8_t)state_number < 3)
	{
		state_number = 3u;
		io_write8(bonus_2_state, 3u);
	}
	switch ((int8_t)(uint8_t)((uint32_t)state_number << 1))
	{
	case 0:
		bonus_2_start_music();
		return;
	case 2:
		bonus_2_intro_set_up();
		return;
	case 4:
		bonus_2_intro_try();
		return;
	case 6:
		bonus_2_set_up();
		return;
	case 8:
		bonus_2_countdown();
		return;
	case 10:
		bonus_2_yell();
		return;
	case 12:
		bonus_2_results();
		return;
	case 14:
		bonus_2_end();
		return;
	}
}

/* Runs stage 1's boss, the wrestler, each frame: reacts to a hit, runs its state, keeps it inside its
   fighting area and draws its health gauge. */
void wrestler_update(uint16_t object, uint16_t state)
{
	uint32_t carry = 0;
	uint8_t b = 0, d = 0, state_offset = 0;
	uint16_t state_table = 0, step_and_row = 0;
	uint8_t state_2 = 0;

	state = wrestler_check_hit(object, (uint8_t)state);
	b = (uint8_t)state;
	state_table = wrestler_states_ADDRESS;
	state_2 = OBJECT(object)->state;
	state_offset = state_2;
	carry = (int8_t)state_offset < 0;
	state_offset = (uint32_t)state_offset << 1;
	d = b;
	switch ((int8_t)state_offset)
	{
	case 0:
		wrestler_entrance(object, d);
		break;
	case 2:
		wrestler_walk(object);
		break;
	case 4:
		wrestler_punch(object, d);
		break;
	case 6:
		wrestler_guard(object, d);
		break;
	case 8:
	case 10:
		wrestler_jump(object, d);
		break;
	case 12:
		wrestler_idle(object, d);
		break;
	case 14:
		wrestler_wait_target_up(object);
		break;
	case 16:
		wrestler_beaten_wait(object, state_table);
		break;
	case 18:
		wrestler_blink_out(object, d, carry);
		break;
	case 20:
		wrestler_fall(object);
		break;
	case 22:
		wrestler_lie(object);
		break;
	case 24:
		wrestler_get_up(object);
		break;
	case 26:
		wrestler_flinch_wait(object);
		break;
	case 28:
		wrestler_flinch_land(object);
		break;
	case 30:
		wrestler_put_in(object);
		break;
	case 32:
		wrestler_entrance_drop(object);
		break;
	case 34:
		wrestler_entrance_pose(object, state_table);
		break;
	case 36:
		wrestler_entrance_step_out(object);
		break;
	case 38:
		wrestler_entrance_land(object, state_table);
		break;
	case 40:
		wrestler_entrance_stand(object);
		break;
	case 42:
		wrestler_entrance_shout(object);
		break;
	case 44:
		wrestler_entrance_end(object);
		break;
	case 46:
		wrestler_punch_wind_up(object);
		break;
	case 48:
		wrestler_punch_strike(object);
		break;
	case 50:
		wrestler_punch_recover(object);
		break;
	case 52:
		wrestler_guarding(object);
		break;
	case 54:
		wrestler_jump_rise(object);
		break;
	case 56:
		wrestler_jump_land(object);
		break;
	case 58:
		wrestler_jump_recover(object);
		break;
	case 60:
		wrestler_jump_end(object, state_table);
		break;
	case 62:
		wrestler_idle_look(object);
		break;
	case 64:
		wrestler_idle_end(object, state_table);
		break;
	case -6:
		wrestler_beaten(object, d);
		break;
	case -4:
		wrestler_knocked_down(object, d);
		break;
	case -2:
		wrestler_flinch(object, d);
		break;
	}
	wrestler_keep_in_area(object);
	step_and_row = (uint32_t)wrestler_gauge_piece_health_by_players[(int8_t)((uint8_t)(player_count - 1u))] << 8;
	boss_shade_by_vitality(object, step_and_row);
}

/* Runs bonus 1's introduction: the title, the camera's pan and a character showing how to blow up the
   balloon. */
void bonus_1_intro(void)
{
	uint16_t bonus_number = 0;
	uint8_t state_number = 0;

	bonus_number = 0u;
	bonus_title(bonus_number);
	state_number = io_read8(scene_state);
	switch ((int8_t)(uint8_t)((uint32_t)state_number << 1))
	{
	case 0:
		bonus_1_intro_pan();
		return;
	case 2:
		bonus_1_intro_set_up();
		return;
	case 4:
		bonus_1_intro_show_how();
		return;
	}
}

/* Runs bonus 2's introduction by its state (0 to 2): the music, the title and the camera's pan, then the
   first player in the game trying it out. */
void bonus_2_intro(void)
{
	uint8_t state_number = 0;

	state_number = io_read8(bonus_2_state);
	switch ((int8_t)(uint8_t)((uint32_t)state_number << 1))
	{
	case 0:
		bonus_2_start_music();
		return;
	case 2:
		bonus_2_intro_set_up();
		return;
	case 4:
		bonus_2_intro_try();
		return;
	case 6:
		bonus_2_set_up();
		return;
	case 8:
		bonus_2_countdown();
		return;
	case 10:
		bonus_2_yell();
		return;
	case 12:
		bonus_2_results();
		return;
	case 14:
		bonus_2_end();
		return;
	}
}

/* Runs a speech balloon (kind B0) by its state: put beside its speaker, then carried along with it until
   its time runs out. */
void speech_balloon_update(uint8_t state, uint16_t *p_object, uint16_t *p_u)
{
	uint16_t object = (uint16_t)*p_object;
	uint8_t a = 0;
	uint16_t u = 0, z = 0;
	uint8_t state_2 = 0;

	state_2 = OBJECT(object)->state;
	a = (uint32_t)state_2 << 1;
	switch ((int8_t)a)
	{
	case 0:
		u = speech_balloon_start(object);
		break;
	case 2:
		u = speech_balloon_follow(object);
		break;
	case 4:
		z = (state & 0xFFu) | ((uint32_t)a << 8);
		bonus_1_intro_place_parts(z, &object, &u);
		break;
	}
	*p_object = object;
	*p_u = u;
}

/* Bonus 1's introduction, first state: waits for the camera's pan to end. */
void bonus_1_intro_pan(void)
{
	uint32_t pan_done = 0;
	uint8_t state_number = 0;

	pan_done = bonus_pan();
	if (pan_done)
	{
		state_number = io_read8(scene_state);
		io_write8(scene_state, state_number + 1u);
	}
}

/* Bonus 1's introduction: puts the players' bonus objects and shows the first player in the game alone
   in the middle, the others hidden. */
void bonus_1_intro_set_up(void)
{
	uint16_t balloon = 0, ignored16 = 0, x = 0, z = 0;
	uint8_t in_game = 0, state_number = 0;
	uint16_t flyer = 0, middle_part = 0, blower = 0;

	bonus_keep_backdrop();
	x = bonus_mark_players_in_game();
	bonus_1_put_players(x);
	balloon = OBJECT_ADDRESS(0);
	intro_player_number = 0u;
	intro_player_shown = 0u;
	for (;;)
	{
		in_game = OBJECT(balloon)->bonus_1.in_game;
		if ((int8_t)in_game >= 0 && intro_player_shown == 0u)
			break;
		OBJECT(balloon)->flags = 0u;
		flyer = OBJECT(balloon)->bonus_1.flyer;
		mem_write8(flyer, 0u);
		middle_part = OBJECT(balloon)->bonus_1.middle_part;
		mem_write8(middle_part, 0u);
		blower = OBJECT(balloon)->bonus_1.blower;
		mem_write8(blower, 0u);
		balloon += 0xC0u;
		intro_player_number++;
		if (intro_player_number == 4u)
		{
			state_number = io_read8(scene_state);
			io_write8(scene_state, state_number + 1u);
			return;
		}
	}
	OBJECT(balloon)->attributes = 0x30u;
	io_write8(scene_shared_value, intro_player_number);
	intro_player_shown++;
	OBJECT(balloon)->x = 0x9Cu;
	OBJECT(balloon)->y = 0xE8u;
	z = 0x28u;
	bonus_1_intro_place_parts(z, &balloon, &ignored16);
}

/* bonus_1_intro_set_up from its first part's height (D) on, entered on its own in the Japanese program. */
void bonus_1_intro_place_parts(uint16_t z, uint16_t *p_balloon, uint16_t *p_placed_part)
{
	uint16_t balloon = (uint16_t)*p_balloon;
	uint16_t placed_part = 0;
	uint8_t state_number = 0, in_game = 0;
	uint16_t per_kind_37 = 0, hit_from_behind = 0, per_kind = 0, flyer = 0, middle_part = 0, blower = 0;

	for (;;)
	{
		OBJECT(balloon)->z = z;
		per_kind_37 = (((uint32_t)OBJECT(balloon)->per_kind_37 << 8u) | (OBJECT(balloon)->target >> 8u));
		placed_part = per_kind_37;
		OBJECT(placed_part)->x = 0xAEu;
		OBJECT(placed_part)->y = 0xE8u;
		OBJECT(placed_part)->z = 0u;
		hit_from_behind = (((uint32_t)OBJECT(balloon)->hit_from_behind << 8u) | OBJECT(balloon)->per_kind_34);
		mem_write8(hit_from_behind, 0u);
		per_kind = (((uint32_t)OBJECT(balloon)->per_kind_35 << 8u) | OBJECT(balloon)->target_direction);
		placed_part = per_kind;
		OBJECT(placed_part)->x = 0xAEu;
		OBJECT(placed_part)->y = 0xE8u;
		OBJECT(placed_part)->z = 0u;
		for (;;)
		{
			balloon += 0xC0u;
			scratch_f0(1)++;
			if (scratch_f0(1) == 4u)
			{
				state_number = io_read8(scene_state);
				io_write8(scene_state, state_number + 1u);
				*p_balloon = balloon;
				*p_placed_part = placed_part;
				return;
			}
			in_game = OBJECT(balloon)->bonus_1.in_game;
			if ((int8_t)in_game >= 0 && scratch_f0(2) == 0u)
				break;
			OBJECT(balloon)->flags = 0u;
			flyer = OBJECT(balloon)->bonus_1.flyer;
			mem_write8(flyer, 0u);
			middle_part = OBJECT(balloon)->bonus_1.middle_part;
			mem_write8(middle_part, 0u);
			blower = OBJECT(balloon)->bonus_1.blower;
			mem_write8(blower, 0u);
		}
		OBJECT(balloon)->attributes = 0x30u;
		io_write8(scene_shared_value, scratch_f0(1));
		scratch_f0(2)++;
		OBJECT(balloon)->x = 0x9Cu;
		OBJECT(balloon)->y = 0xE8u;
		z = 0x28u;
	}
}

/* Bonus 1's introduction: the shown player blows its balloon by itself, a press every 4 frames, while
   the button hints blink. */
void bonus_1_intro_show_how(void)
{
	uint16_t bonus_player = 0, player_balloon = 0, player_number = 0, record = 0;
	uint16_t saved_bonus_player = 0, saved_player_balloon = 0;
	uint8_t shown_player_number = 0, t1 = 0;
	uint16_t object = 0;

	bonus_blink_hints();
	shown_player_number = io_read8(scene_shared_value);
	bonus_player = bonus_1_player_records[(int8_t)((uint8_t)((uint32_t)shown_player_number << 1)) / 2];
	object = BONUS_PLAYER(bonus_player)->object;
	player_balloon = object;
	OBJECT(player_balloon)->flags |= 0x10u;
	mem_write8(BONUS_PLAYER(bonus_player)->presses, 0u);
	if ((frame_count & 3u) == 0u)
		mem_write8(BONUS_PLAYER(bonus_player)->presses, 0x10u);
	saved_bonus_player = bonus_player;
	saved_player_balloon = player_balloon;
	bonus_1_press_sound();
	player_balloon = saved_player_balloon;
	record = saved_bonus_player;
	t1 = io_read8(scene_shared_value);
	player_number = (uint32_t)t1 << 8;
	bonus_1_blow(player_balloon, record, player_number);
}

/* Bonus 1's contest, first state: runs its start by the sub-state. */
void bonus_1_contest_start(void)
{
	uint8_t step_number = 0;

	portrait_animation = 0x10u;
	step_number = io_read8(scene_substate);
	switch ((int8_t)(uint8_t)((uint32_t)step_number << 1))
	{
	case 0:
		bonus_1_contest_set_up();
		return;
	case 2:
		bonus_1_contest_ready();
		return;
	}
}

/* Bonus 1's contest: sets the timer to 10 seconds, marks the players in the game, gives the absent
   players their press rates and puts everyone's balloon and its parts. */
void bonus_1_contest_set_up(void)
{
	uint16_t x = 0;
	uint8_t old_marge_presses = 0, old_homer_presses = 0, old_bart_presses = 0, old_lisa_presses = 0, step_number = 0;

	old_marge_presses = io_read8(bonus_1_presses);
	io_write8(bonus_1_presses, 0u);
	old_homer_presses = io_read8(ending_family_step);
	io_write8(ending_family_step, 0u);
	old_bart_presses = io_read8(dream_wave_line);
	io_write8(dream_wave_line, 0u);
	old_lisa_presses = io_read8(scene_layer_b_speed);
	io_write8(scene_layer_b_speed, 0u);
	bonus_seconds = 0x10u;
	bonus_mark_players_in_game();
	x = bonus_1_set_absent_rates();
	bonus_1_put_players(x);
	io_write8(scene_wait, 0x60u);
	step_number = io_read8(scene_substate);
	io_write8(scene_substate, step_number + 1u);
}

/* Bonus 1's contest: shows the READY sign for 96 frames while the balloons stay as they are. */
void bonus_1_contest_ready(void)
{
	uint8_t ready_frames = 0, state_number = 0, old_step = 0;

	bonus_show_ready();
	bonus_1_blow_all();
	bonus_draw_x = 0xB8u;
	bonus_draw_y = 0xB8u;
	bonus_draw_sign();
	bonus_draw_x += 0x28u;
	bonus_draw_timer();
	ready_frames = io_read8(scene_wait);
	io_write8(scene_wait, ready_frames - 1u);
	if (ready_frames == 1u)
	{
		state_number = io_read8(scene_state);
		io_write8(scene_state, state_number + 1u);
		old_step = io_read8(scene_substate);
		io_write8(scene_substate, 0u);
	}
}

/* Bonus 1's contest, while it lasts: takes everyone's presses (the absent players' by their rates),
   blows the balloons and runs the sub-state. */
void bonus_1_contest_play(void)
{
	uint8_t step_number = 0;

	bonus_1_take_presses();
	bonus_1_absent_presses();
	bonus_1_blow_all();
	step_number = io_read8(scene_substate);
	switch ((int8_t)(uint8_t)((uint32_t)step_number << 1))
	{
	case 0:
		bonus_1_start_music();
		return;
	case 2:
		bonus_1_blow_until_done();
		return;
	}
}

/* Bonus 1's contest: starts its music (sound 8900). */
void bonus_1_start_music(void)
{
	uint16_t music_command = 0;
	uint8_t step_number = 0;

	music_command = 0x8900u;
	vector_queue_sound_unless_attract(music_command);
	step_number = io_read8(scene_substate);
	io_write8(scene_substate, step_number + 1u);
}

/* Bonus 1's contest: shows GO and counts the time down; when a balloon is full or the time is up, stops
   the balloons and keeps each player's result (from its balloon's size) for the ranking. */
void bonus_1_blow_until_done(void)
{
	uint32_t contest_over = 0;
	uint8_t a = 0, animation = 0;
	uint16_t balloon = 0, blower = 0, middle_part = 0;
	uint8_t balloon_count = 0;
	uint8_t in_game = 0, state_number = 0, old_step = 0;
	uint16_t sign_x = 0, t1 = 0, blower_2 = 0, middle_part_2 = 0, t2 = 0, size = 0, size_over_minimum = 0;

	bonus_show_go();
	contest_over = bonus_1_any_balloon_full();
	if (contest_over == 0u)
	{
		contest_over = bonus_timer_tick();
		if (contest_over == 0u)
		{
			bonus_draw_x = 0xB8u;
			bonus_draw_y = 0xB8u;
			bonus_draw_sign();
			sign_x = bonus_draw_x;
			t1 = sign_x + 0x28u;
			bonus_draw_x = t1;
			bonus_draw_timer();
			return;
		}
	}
	balloon = OBJECT_ADDRESS(0);
	balloon_count = 0u;
	do
	{
		blower_2 = OBJECT(balloon)->bonus_1.blower;
		blower = blower_2;
		animation = 0x81u;
		in_game = OBJECT(balloon)->bonus_1.in_game;
		if ((int8_t)in_game < 0)
			animation = 0xA9u;
		OBJECT(blower)->animation = animation;
		middle_part_2 = OBJECT(balloon)->bonus_1.middle_part;
		middle_part = middle_part_2;
		OBJECT(middle_part)->animation = 0x81u;
		a = io_read8(players_stop_request + (int8_t)balloon_count);
		t2 = a * 0xC0u;
		size = OBJECT(balloon)->bonus_1.size;
		size_over_minimum = size - 0xA0u;
		mem_write8(0x4A41u + t2, size_over_minimum >> 2);
		balloon += 0xC0u;
		balloon_count = balloon_count + 1u;
	} while (balloon_count != 4u);
	state_number = io_read8(scene_state);
	io_write8(scene_state, state_number + 1u);
	old_step = io_read8(scene_substate);
	io_write8(scene_substate, 0u);
}

/* Bonus 1's end: runs it by the sub-state: the music, the results, the small balloons topped up and the
   flight. */
void bonus_1_finish(uint8_t d)
{
	uint8_t step_offset = 0;
	uint16_t d_2 = 0;
	uint8_t step_number = 0;

	step_number = io_read8(scene_substate);
	step_offset = (uint32_t)step_number << 1;
	switch ((int8_t)step_offset)
	{
	case 0:
		bonus_1_finish_music();
		return;
	case 2:
		bonus_1_results();
		return;
	case 4:
		bonus_1_top_up_balloons();
		return;
	case 6:
		bonus_1_fly_away();
		return;
	case 8:
		d_2 = (d & 0xFFu) | ((uint32_t)step_offset << 8);
		bonus_1_end(d_2);
		return;
	}
}

/* Bonus 1's end: starts the results' music (sound 8800). */
void bonus_1_finish_music(void)
{
	uint16_t music_command = 0;
	uint8_t step_number = 0;

	music_command = 0x8800u;
	vector_queue_sound_unless_attract(music_command);
	step_number = io_read8(scene_substate);
	io_write8(scene_substate, step_number + 1u);
}

/* Bonus 1's end: shows the results; when they are done, marks the players whose balloon is too small and
   gives each a wait before its flight by its place. */
void bonus_1_results(void)
{
	uint32_t results_done = 0;
	uint8_t a = 0, animation = 0;
	uint16_t balloon = 0, blower = 0, middle_part_object = 0, places = 0, wait_place = 0;
	uint8_t player_counter = 0;
	uint16_t saved_wait_place = 0;
	uint8_t too_small = 0, in_game = 0, step_number = 0;
	uint16_t size = 0, blower_2 = 0, middle_part = 0;

	results_done = bonus_results();
	if (results_done == 0u)
		return;
	balloon = OBJECT_ADDRESS(0);
	places = results_places_ADDRESS;
	wait_place = scene_palette_effect;
	player_counter = 0u;
	do
	{
		OBJECT(balloon)->bonus_1.flight = 0u;
		OBJECT(balloon)->bonus_1.flight_step = 0u;
		OBJECT(balloon)->bonus_1.too_small = 0u;
		size = OBJECT(balloon)->bonus_1.size;
		if (size <= 0x160u)
		{
			too_small = OBJECT(balloon)->bonus_1.too_small;
			OBJECT(balloon)->bonus_1.too_small = too_small + 1u;
			saved_wait_place = wait_place;
			blower_2 = OBJECT(balloon)->bonus_1.blower;
			blower = blower_2;
			animation = 0x82u;
			in_game = OBJECT(balloon)->bonus_1.in_game;
			if ((int8_t)in_game < 0)
				animation = 0xAAu;
			OBJECT(blower)->animation = animation;
			middle_part = OBJECT(balloon)->bonus_1.middle_part;
			middle_part_object = middle_part;
			OBJECT(middle_part_object)->animation = 0x81u;
			wait_place = saved_wait_place;
		}
		saved_wait_place = balloon;
		a = io_read8(players_stop_request + (int8_t)player_counter);
		mem_write8(wait_place, 0xFu * scratch_f0((uint16_t)(int8_t)a));
		wait_place++;
		balloon = saved_wait_place + 0xC0u;
		player_counter = player_counter + 1u;
	} while (player_counter != 4u);
	step_number = io_read8(scene_substate);
	io_write8(scene_substate, step_number + 1u);
}

/* Bonus 1's end: the balloons too small blow up by themselves until big enough to fly, then a sound
   (AD00). */
void bonus_1_top_up_balloons(void)
{
	uint32_t zero = 0, negative = 0, overflow = 0, carry = 0;
	uint8_t animation = 0;
	uint16_t balloon = 0, blower = 0, bonus_player = 0, command = 0, middle_part = 0, player_number = 0;
	uint8_t player_counter = 0;
	uint8_t too_small = 0, in_game = 0, still_too_small = 0, step_number = 0;
	uint16_t size = 0, blower_2 = 0, middle_part_2 = 0;

	balloons_growing = 0u;
	balloon = OBJECT_ADDRESS(0);
	player_counter = 0u;
	do
	{
		too_small = OBJECT(balloon)->bonus_1.too_small;
		if (too_small != 0u)
		{
			size = OBJECT(balloon)->bonus_1.size;
			if (size > 0x160u)
			{
				OBJECT(balloon)->bonus_1.too_small = 0u;
				blower_2 = OBJECT(balloon)->bonus_1.blower;
				blower = blower_2;
				animation = 0x81u;
				in_game = OBJECT(balloon)->bonus_1.in_game;
				if ((int8_t)in_game < 0)
					animation = 0xA9u;
				OBJECT(blower)->animation = animation;
				middle_part_2 = OBJECT(balloon)->bonus_1.middle_part;
				middle_part = middle_part_2;
				OBJECT(middle_part)->animation = 0x81u;
			}
			else
			{
				bonus_player = bonus_1_player_records[(int8_t)((uint8_t)((uint32_t)player_counter << 1)) / 2];
				mem_write8(BONUS_PLAYER(bonus_player)->presses, 0u);
				if ((frame_count & 1u) == 0u)
					mem_write8(BONUS_PLAYER(bonus_player)->presses, 0x10u);
				player_number = (uint32_t)player_counter << 8;
				balloon = bonus_1_blow(balloon, bonus_player, player_number);
			}
		}
		still_too_small = OBJECT(balloon)->bonus_1.too_small;
		balloons_growing |= still_too_small;
		balloon += 0xC0u;
		player_counter = player_counter + 1u;
	} while (player_counter != 4u);
	if (balloons_growing == 0u)
	{
		command = 0xAD00u;
		vector_queue_sound(command, &zero, &negative, &overflow, &carry);
		step_number = io_read8(scene_substate);
		io_write8(scene_substate, step_number + 1u);
	}
	bonus_1_press_sound();
}

/* Bonus 1's end: after each player's wait, runs its balloon's flight; goes on when all four are gone. */
void bonus_1_fly_away(void)
{
	uint16_t player_object = 0, wait_place = 0;
	uint8_t player_counter = 0;
	uint16_t saved_wait_place = 0;
	uint8_t old_flown = 0, flown_count = 0, step_number = 0;

	old_flown = io_read8(dream_wave_step);
	io_write8(dream_wave_step, 0u);
	player_object = OBJECT_ADDRESS(0);
	wait_place = scene_palette_effect;
	player_counter = 0u;
	do
	{
		if (mem_read8(wait_place) != 0u)
			mem_write8(wait_place, mem_read8(wait_place) - 1u);
		else
		{
			saved_wait_place = wait_place;
			bonus_1_flight(player_object);
			wait_place = saved_wait_place;
		}
		player_object += 0xC0u;
		wait_place++;
		player_counter = player_counter + 1u;
	} while (player_counter != 4u);
	flown_count = io_read8(dream_wave_step);
	if (flown_count == 4u)
	{
		step_number = io_read8(scene_substate);
		io_write8(scene_substate, step_number + 1u);
	}
}

/* Bonus 1's last state: gives the winner its health and goes on to the step's next part. */
void bonus_1_end(uint16_t d)
{
	bonus_no_reward();
	step_phase++;
	step_subphase = (uint8_t)(d >> 8u);
	step_countdown = (uint8_t)d;
}

/* Bonus 1: blows each player's balloon by its presses. */
void bonus_1_blow_all(void)
{
	uint16_t player_number = 0, player_object = 0, record = 0;

	bonus_1_press_sound();
	player_object = OBJECT_ADDRESS(0);
	blowing_player_number = 0u;
	do
	{
		record = bonus_1_player_records[(int8_t)((uint8_t)((uint32_t)blowing_player_number << 1)) / 2];
		player_number = (uint32_t)blowing_player_number << 8;
		player_object = bonus_1_blow(player_object, record, player_number);
		player_object += 0xC0u;
		blowing_player_number++;
	} while (blowing_player_number != 4u);
}

/* Bonus 1: one player's balloon: a press makes it grow for 16 frames, else it shrinks; its zoom follows
   its size, and at the smallest it shows empty. */
uint16_t bonus_1_blow(uint16_t object, uint16_t record, uint16_t player_number)
{
	uint32_t at_limit = 0;
	uint8_t animation = 0, b = 0;
	uint16_t balloon = 0, blower = 0, middle_part = 0, middle_part_object = 0;
	uint8_t negated_width_high = 0, negated_width = 0;
	uint16_t saved_balloon = 0, scaled_box_size = 0;
	uint8_t state_number = 0, animation_flags = 0, animation_flags_2 = 0, growing = 0, animation_flags_3 = 0, timer = 0, animation_flags_4 = 0, growing_2 = 0, in_game = 0, animation_flags_5 = 0, animation_2 = 0, zoom_width = 0, zoom_height = 0, size_width = 0, size_height = 0, zoom_x = 0, zoom_x_2 = 0, in_game_2 = 0, checked_width = 0, checked_height = 0;
	uint16_t blower_2 = 0, blower_3 = 0, middle_part_2 = 0, blower_4 = 0, middle_part_3 = 0, growth = 0, growth_2 = 0;

	blowing_player = player_number >> 8;
	state_number = io_read8(scene_state);
	if (state_number == 0u)
	{
		blower_2 = OBJECT(object)->bonus_1.blower;
		blower = blower_2;
		animation_flags = OBJECT(blower)->animation_flags;
		OBJECT(blower)->animation_flags = animation_flags | 0x40u;
		return object;
	}
	animation_flags_2 = OBJECT(object)->animation_flags;
	OBJECT(object)->animation_flags = animation_flags_2 & 0xBFu;
	OBJECT(object)->bonus_1.growth = 0;
	if ((mem_read8(BONUS_PLAYER(record)->presses) & 0x30u) == 0u)
	{
		growing = OBJECT(object)->bonus_1.growing;
		if (growing == 0u)
		{
			blower_3 = OBJECT(object)->bonus_1.blower;
			blower = blower_3;
			animation_flags_3 = OBJECT(blower)->animation_flags;
			if ((animation_flags_3 & 1u) != 0u)
				OBJECT(object)->timer = 1u;
			timer = OBJECT(object)->timer;
			if (timer != 0u)
			{
				animation_flags_4 = OBJECT(blower)->animation_flags;
				OBJECT(blower)->animation_flags = animation_flags_4 | 0x40u;
				middle_part_2 = OBJECT(object)->bonus_1.middle_part;
				middle_part_object = middle_part_2;
				OBJECT(middle_part_object)->animation = 0x81u;
			}
			OBJECT(object)->bonus_1.growth = -0x1800;
		}
		else
		{
			growing_2 = OBJECT(object)->bonus_1.growing;
			OBJECT(object)->bonus_1.growing = growing_2 - 1u;
		}
	}
	else
	{
		OBJECT(object)->timer = 0u;
		blower_4 = OBJECT(object)->bonus_1.blower;
		blower = blower_4;
		animation = 2u;
		in_game = OBJECT(object)->bonus_1.in_game;
		if ((int8_t)in_game < 0)
			animation = 0x2Au;
		OBJECT(blower)->animation = animation;
		animation_flags_5 = OBJECT(blower)->animation_flags;
		OBJECT(blower)->animation_flags = animation_flags_5 & 0xBFu;
		middle_part_3 = OBJECT(object)->bonus_1.middle_part;
		middle_part = middle_part_3;
		animation = 2u;
		animation_2 = OBJECT(middle_part)->animation;
		if (2u != animation_2)
			OBJECT(middle_part)->animation = animation | 0x80u;
		OBJECT(object)->bonus_1.growth = 0x1800;
		OBJECT(object)->bonus_1.growing = 0x10u;
	}
	balloon_growing = 0u;
	growth = OBJECT(object)->bonus_1.growth;
	if ((int16_t)growth >= 0)
	{
		if ((OBJECT(object)->flags & 0x20u) != 0u)
		{
			at_limit = bonus_1_stretch_height(object);
			if (at_limit)
				bonus_1_stretch_width(object);
		}
		else if ((random_number & 3u) != 0u)
		{
			at_limit = bonus_1_stretch_height(object);
			if (at_limit)
				bonus_1_stretch_width(object);
		}
		else
		{
			at_limit = bonus_1_stretch_width(object);
			if (at_limit)
				bonus_1_stretch_height(object);
		}
	}
	else
	{
		growth_2 = OBJECT(object)->bonus_1.growth;
		OBJECT(object)->bonus_1.growth = 0u - growth_2;
		balloon_growing++;
		if ((random_number & 3u) != 0u)
		{
			at_limit = bonus_1_stretch_height(object);
			if (at_limit)
				bonus_1_stretch_width(object);
		}
		else
		{
			at_limit = bonus_1_stretch_width(object);
			if (at_limit)
				bonus_1_stretch_height(object);
		}
	}
	zoom_width = (uint8_t)(OBJECT(object)->bonus_1.width_zoom >> 8u);
	OBJECT(object)->zoom_x = zoom_width;
	zoom_height = (uint8_t)(OBJECT(object)->bonus_1.height_zoom >> 8u);
	OBJECT(object)->zoom_y = zoom_height;
	size_width = (uint8_t)(OBJECT(object)->bonus_1.width_zoom >> 8u);
	negated_width_high = 0u;
	negated_width = 0u - size_width;
	size_height = (uint8_t)(OBJECT(object)->bonus_1.height_zoom >> 8u);
	b = 0u - size_height;
	OBJECT(object)->bonus_1.size = b + (((uint32_t)negated_width_high << 8) | negated_width);
	saved_balloon = object;
	zoom_x = OBJECT(object)->zoom_x;
	scaled_box_size = konami_divx(0x4000u, zoom_x) * 0x20u;
	balloon = saved_balloon;
	OBJECT(balloon)->box_width = scaled_box_size >> 8;
	OBJECT(balloon)->box_depth = 0x40u;
	saved_balloon = balloon;
	zoom_x_2 = OBJECT(balloon)->zoom_x;
	scaled_box_size = konami_divx(0x4000u, zoom_x_2) * 0u;
	balloon = saved_balloon;
	OBJECT(balloon)->box_dx = scaled_box_size >> 8;
	OBJECT(balloon)->box_dy = 0x20;
	OBJECT(balloon)->box_height = 1u;
	in_game_2 = OBJECT(balloon)->bonus_1.in_game;
	if ((int8_t)in_game_2 >= 0)
	{
		OBJECT(balloon)->animation = 0x86u;
		checked_width = (uint8_t)(OBJECT(balloon)->bonus_1.width_zoom >> 8u);
		if (checked_width == 0xB0u)
		{
			checked_height = (uint8_t)(OBJECT(balloon)->bonus_1.height_zoom >> 8u);
			if (checked_height == 0xB0u)
			{
				OBJECT(balloon)->animation = 0x85u;
				OBJECT(balloon)->zoom_x = 0x40u;
				OBJECT(balloon)->zoom_y = 0x40u;
			}
		}
	}
	return balloon;
}

/* Bonus 1: grows or shrinks the balloon's width by its speed, between 4000 and B000 (carry: at a limit). */
uint32_t bonus_1_stretch_width(uint16_t object)
{
	uint32_t at_limit = 0;
	uint16_t balloon = 0, change = 0;
	uint16_t saved_balloon = 0, scaled_growth = 0;
	uint16_t growth = 0, width_zoom = 0, width_zoom_2 = 0;

	saved_balloon = object;
	growth = OBJECT(object)->bonus_1.growth;
	scaled_growth = growth;
	width_zoom = OBJECT(object)->bonus_1.width_zoom;
	scaled_growth = ((((uint32_t)width_zoom * width_zoom) >> 16) * scaled_growth) >> 16;
	change = scaled_growth;
	balloon = saved_balloon;
	if (balloon_growing == 0u)
		change = 0u - change;
	width_zoom_2 = OBJECT(balloon)->bonus_1.width_zoom;
	change += width_zoom_2;
	if (change > 0xB000u)
	{
		OBJECT(balloon)->bonus_1.width_zoom = 0xB000u;
		at_limit = 1u;
		return at_limit;
	}
	if (change >= 0x4000u)
	{
		OBJECT(balloon)->bonus_1.width_zoom = change;
		at_limit = 0u;
		return at_limit;
	}
	OBJECT(balloon)->bonus_1.width_zoom = 0x4000u;
	at_limit = 1u;
	return at_limit;
}

/* Bonus 1: grows or shrinks the balloon's height by its speed, between 2000 and B000 (carry: at a
   limit). */
uint32_t bonus_1_stretch_height(uint16_t object)
{
	uint32_t at_limit = 0;
	uint16_t balloon = 0, change = 0;
	uint16_t saved_balloon = 0, scaled_growth = 0;
	uint16_t growth = 0, height_zoom = 0, old_height_zoom = 0;

	saved_balloon = object;
	growth = OBJECT(object)->bonus_1.growth;
	scaled_growth = growth;
	height_zoom = OBJECT(object)->bonus_1.height_zoom;
	scaled_growth = ((((uint32_t)height_zoom * height_zoom) >> 16) * scaled_growth) >> 16;
	change = scaled_growth;
	balloon = saved_balloon;
	if (balloon_growing == 0u)
		change = 0u - change;
	old_height_zoom = OBJECT(balloon)->bonus_1.height_zoom;
	change += old_height_zoom;
	if (change > 0xB000u)
	{
		OBJECT(balloon)->bonus_1.height_zoom = 0xB000u;
		at_limit = 1u;
		return at_limit;
	}
	if (change >= 0x2000u)
	{
		OBJECT(balloon)->bonus_1.height_zoom = change;
		at_limit = 0u;
		return at_limit;
	}
	OBJECT(balloon)->bonus_1.height_zoom = 0x2000u;
	at_limit = 1u;
	return at_limit;
}

/* Bonus 1: runs a player's balloon by its flight (field 43): flying off, or popped. */
void bonus_1_flight(uint16_t object)
{
	uint8_t flight = 0;

	flight = OBJECT(object)->bonus_1.flight;
	switch ((int8_t)(uint8_t)((uint32_t)flight << 1))
	{
	case 0:
		bonus_1_fly(object);
		return;
	case 2:
		bonus_1_popped(object);
		return;
	}
}

/* Bonus 1: runs a flying balloon by its step (field 44). */
void bonus_1_fly(uint16_t object)
{
	uint8_t flight_step = 0;

	flight_step = OBJECT(object)->bonus_1.flight_step;
	switch ((int8_t)(uint8_t)((uint32_t)flight_step << 1))
	{
	case 0:
		bonus_1_take_off(object);
		return;
	case 2:
		bonus_1_lift_off(object);
		return;
	case 4:
		bonus_1_speed_up(object);
		return;
	case 6:
		bonus_1_rise(object);
		return;
	}
}

/* Bonus 1: a balloon's flight starts: the player holds on to it. */
void bonus_1_take_off(uint16_t object)
{
	uint8_t animation = 0;
	uint16_t blower = 0, flyer = 0, middle_part_object = 0;
	uint8_t in_game = 0, flight_step = 0;
	uint16_t flyer_2 = 0, middle_part = 0, blower_2 = 0;

	flyer_2 = OBJECT(object)->bonus_1.flyer;
	flyer = flyer_2;
	OBJECT(flyer)->flags = 0x80u;
	animation = 0x83u;
	in_game = OBJECT(object)->bonus_1.in_game;
	if ((int8_t)in_game < 0)
		animation = 0xABu;
	OBJECT(flyer)->animation = animation;
	middle_part = OBJECT(object)->bonus_1.middle_part;
	middle_part_object = middle_part;
	OBJECT(middle_part_object)->animation = 0x83u;
	blower_2 = OBJECT(object)->bonus_1.blower;
	blower = blower_2;
	OBJECT(blower)->kind = 0xAu;
	OBJECT(blower)->animation = 0x8Fu;
	OBJECT(object)->bonus_1.lift_time = 0x20u;
	flight_step = OBJECT(object)->bonus_1.flight_step;
	OBJECT(object)->bonus_1.flight_step = flight_step + 1u;
}

/* Bonus 1: the player and its balloon start rising. */
void bonus_1_lift_off(uint16_t object)
{
	uint16_t flyer = 0;
	uint8_t lift_time = 0, flight_step = 0;
	uint16_t flyer_2 = 0, z_speed = 0;

	OBJECT(object)->z_speed = 0xA0;
	lift_time = OBJECT(object)->bonus_1.lift_time;
	OBJECT(object)->bonus_1.lift_time = lift_time - 1u;
	if (lift_time == 1u)
	{
		flyer_2 = OBJECT(object)->bonus_1.flyer;
		flyer = flyer_2;
		z_speed = OBJECT(object)->z_speed;
		OBJECT(flyer)->z_speed = z_speed;
		flight_step = OBJECT(object)->bonus_1.flight_step;
		OBJECT(object)->bonus_1.flight_step = flight_step + 1u;
	}
}

/* Bonus 1: the flying player and balloon rise faster. */
void bonus_1_speed_up(uint16_t object)
{
	uint16_t flyer = 0;
	uint8_t flight_step = 0;
	uint16_t z_speed = 0, flyer_2 = 0, z_speed_2 = 0;

	z_speed = OBJECT(object)->z_speed;
	OBJECT(object)->z_speed = z_speed + 8u;
	flyer_2 = OBJECT(object)->bonus_1.flyer;
	flyer = flyer_2;
	z_speed_2 = OBJECT(flyer)->z_speed;
	OBJECT(flyer)->z_speed = z_speed_2 + 8u;
	flight_step = OBJECT(object)->bonus_1.flight_step;
	OBJECT(object)->bonus_1.flight_step = flight_step + 1u;
}

/* Bonus 1: the flying player and balloon rise faster; an absent player's balloon pops on the way up, and
   one past the top is gone. */
void bonus_1_rise(uint16_t object)
{
	uint16_t flyer = 0;
	uint8_t in_game = 0, flown_count = 0;
	uint16_t z_speed = 0, flyer_2 = 0, z_speed_2 = 0, z = 0, z_2 = 0, flyer_3 = 0;

	z_speed = OBJECT(object)->z_speed;
	OBJECT(object)->z_speed = z_speed + 8u;
	flyer_2 = OBJECT(object)->bonus_1.flyer;
	flyer = flyer_2;
	z_speed_2 = OBJECT(flyer)->z_speed;
	OBJECT(flyer)->z_speed = z_speed_2 + 8u;
	in_game = OBJECT(object)->bonus_1.in_game;
	if ((int8_t)in_game < 0)
	{
		z = OBJECT(object)->z;
		if (z > 0x80u)
		{
			OBJECT(object)->bonus_1.flight = 1u;
			OBJECT(object)->bonus_1.flight_step = 0u;
		}
	}
	z_2 = OBJECT(object)->z;
	if (z_2 > 0x180u)
	{
		OBJECT(object)->flags = 0u;
		flyer_3 = OBJECT(object)->bonus_1.flyer;
		mem_write8(flyer_3, 0u);
		flown_count = io_read8(dream_wave_step);
		io_write8(dream_wave_step, flown_count + 1u);
	}
}

/* Bonus 1: runs a popped balloon by its step (field 44); never seen in the scenarios. */
void bonus_1_popped(uint16_t object)
{
	uint8_t flight_step = 0, popped_flags = 0;

	flight_step = OBJECT(object)->bonus_1.flight_step;
	switch ((int8_t)(uint8_t)((uint32_t)flight_step << 1))
	{
	case 0:
		bonus_1_pop(object);
		break;
	case 2:
		bonus_1_fall(object);
		break;
	case 4:
		bonus_1_lie(object);
		break;
	case 6:
		bonus_1_fall_done();
		break;
	}
	popped_flags = OBJECT(object)->animation_flags;
	if ((popped_flags & 1u) != 0u)
		OBJECT(object)->flags = 0u;
}

/* Bonus 1: the balloon pops (sound 6C00) and the player falls. */
void bonus_1_pop(uint16_t object)
{
	uint32_t zero = 0, negative = 0, overflow = 0, carry = 0;
	uint16_t command = 0, flyer = 0;
	uint8_t attributes = 0, flight_step = 0;
	uint16_t flyer_2 = 0;

	command = 0x6C00u;
	vector_queue_sound(command, &zero, &negative, &overflow, &carry);
	OBJECT(object)->kind = 0x90u;
	OBJECT(object)->animation = 0x93u;
	OBJECT(object)->z_speed = 0;
	flyer_2 = OBJECT(object)->bonus_1.flyer;
	flyer = flyer_2;
	OBJECT(flyer)->kind = 0x80u;
	attributes = OBJECT(flyer)->attributes;
	OBJECT(flyer)->attributes = attributes | 0x40u;
	OBJECT(flyer)->animation = 0x8Du;
	flight_step = OBJECT(object)->bonus_1.flight_step;
	OBJECT(object)->bonus_1.flight_step = flight_step + 1u;
}

/* Bonus 1: the popped balloon's player falls to the floor and lands. */
void bonus_1_fall(uint16_t object)
{
	uint32_t landed = 0;
	uint16_t balloon = 0, flyer_object = 0;
	uint16_t saved_balloon = 0;
	uint8_t flight_step = 0;
	uint16_t flyer = 0, flyer_2 = 0;

	flyer = OBJECT(object)->bonus_1.flyer;
	saved_balloon = object;
	object = flyer;
	landed = vector_apply_gravity(object);
	balloon = saved_balloon;
	if (landed)
	{
		flyer_2 = OBJECT(balloon)->bonus_1.flyer;
		flyer_object = flyer_2;
		OBJECT(flyer_object)->animation = 0x8Eu;
		OBJECT(balloon)->bonus_1.lie_time = 0x60u;
		flight_step = OBJECT(balloon)->bonus_1.flight_step;
		OBJECT(balloon)->bonus_1.flight_step = flight_step + 1u;
	}
}

/* Bonus 1: the fallen player lies for 96 frames. */
void bonus_1_lie(uint16_t object)
{
	uint8_t lie_time = 0, flight_step = 0;

	lie_time = OBJECT(object)->bonus_1.lie_time;
	OBJECT(object)->bonus_1.lie_time = lie_time - 1u;
	if (lie_time == 1u)
	{
		flight_step = OBJECT(object)->bonus_1.flight_step;
		OBJECT(object)->bonus_1.flight_step = flight_step + 1u;
	}
}

/* Bonus 1: counts the fallen player as gone. */
void bonus_1_fall_done(void)
{
	uint8_t flown_count = 0;

	flown_count = io_read8(dream_wave_step);
	io_write8(dream_wave_step, flown_count + 1u);
}

/* Bonus 1: whether a player's balloon has grown past its limit (carry). */
uint32_t bonus_1_any_balloon_full(void)
{
	uint32_t balloon_full = 0;
	uint16_t balloon = 0;
	uint8_t balloon_count = 0;
	uint8_t balloons_left = 0;
	uint16_t size = 0;

	balloon = OBJECT_ADDRESS(0);
	balloon_count = 4u;
	do
	{
		size = OBJECT(balloon)->bonus_1.size;
		if (size >= 0x1A0u)
		{
			balloon_full = 1u;
			return balloon_full;
		}
		balloon += 0xC0u;
		balloons_left = balloon_count;
		balloon_count = balloons_left - 1u;
	} while (balloons_left != 1u);
	balloon_full = 0u;
	return balloon_full;
}

/* The bonuses' timer: counts a frame down (carry when the time is up). */
uint32_t bonus_timer_tick(void)
{
	uint32_t time_up = 0, half_carry = 0;
	uint8_t frames = 0, seconds = 0;
	uint8_t old_frames = 0, old_seconds = 0;

	old_frames = bonus_frames;
	frames = old_frames;
	if (old_frames == 0u)
	{
		bonus_frames = frames;
		old_seconds = bonus_seconds;
		seconds = old_seconds;
		if (old_seconds == 0u)
		{
			bonus_draw_x = 0xE0u;
			bonus_draw_y = 0xB8u;
			bonus_draw_timer();
			time_up = 1u;
			return time_up;
		}
		half_carry = ((uint8_t)(seconds ^ 0x99u ^ (seconds - 0x67u)) >> 4) & 1u;
		time_up = (uint8_t)(seconds - 0x67u) < seconds;
		bonus_seconds = konami_daa((uint8_t)(seconds - 0x67u), half_carry, time_up);
		bonus_frames = 0x98u;
		time_up = 0u;
		return time_up;
	}
	half_carry = ((uint8_t)(frames ^ 0x99u ^ (frames - 0x67u)) >> 4) & 1u;
	time_up = (uint8_t)(frames - 0x67u) < frames;
	frames = konami_daa((uint8_t)(frames - 0x67u), half_carry, time_up);
	if (frames == 0u)
	{
		bonus_frames = frames;
		old_seconds = bonus_seconds;
		seconds = old_seconds;
		if (old_seconds == 0u)
		{
			bonus_draw_x = 0xE0u;
			bonus_draw_y = 0xB8u;
			bonus_draw_timer();
			time_up = 1u;
			return time_up;
		}
		half_carry = ((uint8_t)(seconds ^ 0x99u ^ (seconds - 0x67u)) >> 4) & 1u;
		time_up = (uint8_t)(seconds - 0x67u) < seconds;
		bonus_seconds = konami_daa((uint8_t)(seconds - 0x67u), half_carry, time_up);
		bonus_frames = 0x98u;
		time_up = 0u;
		return time_up;
	}
	half_carry = ((uint8_t)(frames ^ 0x99u ^ (frames - 0x67u)) >> 4) & 1u;
	time_up = (uint8_t)(frames - 0x67u) < frames;
	frames = konami_daa((uint8_t)(frames - 0x67u), half_carry, time_up);
	if (frames != 0u)
	{
		bonus_frames = frames;
		time_up = 0u;
		return time_up;
	}
	bonus_frames = frames;
	old_seconds = bonus_seconds;
	seconds = old_seconds;
	if (old_seconds == 0u)
	{
		bonus_draw_x = 0xE0u;
		bonus_draw_y = 0xB8u;
		bonus_draw_timer();
		time_up = 1u;
		return time_up;
	}
	half_carry = ((uint8_t)(seconds ^ 0x99u ^ (seconds - 0x67u)) >> 4) & 1u;
	time_up = (uint8_t)(seconds - 0x67u) < seconds;
	bonus_seconds = konami_daa((uint8_t)(seconds - 0x67u), half_carry, time_up);
	bonus_frames = 0x98u;
	time_up = 0u;
	return time_up;
}

/* Draws the bonuses' timer: its two bytes (seconds and hundredths, BCD) as four big digits at 2161 of
   the tile RAM, through print_big_digit. In the World program this routine does nothing and the timer is
   not shown. */
void bonus_draw_timer(void)
{
	uint8_t b = 0, colour = 0, seconds = 0;
	uint16_t digit_and_colour = 0, x = 0;
	uint8_t value_kept = 0;
	uint8_t tens = 0;

	seconds = bonus_seconds;
	colour = 2u;
	x = 0x2161u;
	value_kept = seconds;
	tens = (((seconds >> 1) >> 1) >> 1) >> 1;
	b = tens;
	if (tens == 0u)
		b = 0u;
	else
		b += 0x30u;
	digit_and_colour = ((uint32_t)colour << 8) | b;
	vector_print_big_digit(x, digit_and_colour);
	x += 2u;
	digit_and_colour = ((uint32_t)colour << 8) | (uint8_t)((value_kept & 0xFu) + 0x30u);
	vector_print_big_digit(x, digit_and_colour);
	b = bonus_frames;
	value_kept = b;
	x += 3u;
	digit_and_colour = ((uint32_t)colour << 8) | (uint8_t)(((((b >> 1) >> 1) >> 1) >> 1) + 0x30u);
	vector_print_big_digit(x, digit_and_colour);
	x += 2u;
	digit_and_colour = ((uint32_t)colour << 8) | (uint8_t)((value_kept & 0xFu) + 0x30u);
	vector_print_big_digit(x, digit_and_colour);
}

/* Bonus 1: puts each player's balloon and its three parts (the character blowing, the part between and
   the one that flies with it), the absent players' in their own look. */
void bonus_1_put_players(uint16_t x)
{
	uint8_t part_look = 0, part_zoom = 0;
	uint16_t part = 0, part_number = 0, player_object = 0, y = 0;
	uint8_t player_or_object_low = 0;
	uint8_t seat_character = 0, character_look = 0, seat_character_2 = 0, seat_character_3 = 0, player_in_game = 0, in_game = 0;
	uint16_t flyer = 0;

	player_or_object_low = 0u;
	do
	{
		part = (uint32_t)(uint8_t)(((uint32_t)player_or_object_low << 1) << 1) << 8;
		y = bonus_1_place_part(part);
		seat_character = mem_read8(y + 0x3Eu);
		if ((int8_t)seat_character >= 0)
		{
			character_look = mem_read8(x + 0x3Eu);
			part_look = character_look;
		}
		else
			part_look = 0x10u;
		part_number = (uint32_t)part_look << 8;
		bonus_1_show_part(y, part_number);
		mem_write8(y, mem_read8(y));
		mem_write8(y + 0x3Bu, 1u);
		part_zoom = 0x40u;
		seat_character_2 = mem_read8(y + 0x3Eu);
		if ((int8_t)seat_character_2 < 0)
			part_zoom = 0xB0u;
		mem_write8(y + 0xAu, part_zoom);
		mem_write8(y + 0x29u, 0xB0u);
		part_zoom = 0x40u;
		seat_character_3 = mem_read8(y + 0x3Eu);
		if ((int8_t)seat_character_3 < 0)
			part_zoom = 0xB0u;
		mem_write8(y + 0xBu, part_zoom);
		mem_write8(y + 0x2Bu, 0xB0u);
		x = y + 0xC0u;
		player_or_object_low = player_or_object_low + 1u;
	} while (player_or_object_low != 4u);
	player_object = OBJECT_ADDRESS(0);
	balloon_player_number = 0u;
	do
	{
		balloon_part = 0u;
		do
		{
			part = (uint32_t)(uint8_t)((((uint32_t)balloon_player_number << 1) << 1) + balloon_part + 1u) << 8;
			y = bonus_1_place_part(part);
			player_in_game = OBJECT(player_object)->bonus_1.in_game;
			if ((int8_t)player_in_game >= 0)
			{
				in_game = OBJECT(player_object)->bonus_1.in_game;
				part_number = (uint32_t)(uint8_t)((((balloon_part + 1u) << 1) << 1) + in_game) << 8;
				bonus_1_show_part(y, part_number);
			}
			else
			{
				part_number = (uint32_t)(uint8_t)(0x11u + balloon_part) << 8;
				bonus_1_show_part(y, part_number);
			}
			mem_write16(player_object + (int8_t)(((uint32_t)balloon_part << 1) + 0x33u), y);
			balloon_part++;
		} while (balloon_part != 3u);
		flyer = OBJECT(player_object)->bonus_1.flyer;
		mem_write8(flyer, 0u);
		player_object += 0xC0u;
		balloon_player_number++;
	} while (balloon_player_number != 4u);
}

/* The bonuses: puts the given record of bonus_placements (its object, or the caller's where it says
   FFFF; its kind, animation, x and height, FFFF keeping the old one) and hands back the object. */
uint16_t bonus_put_placement(uint16_t default_object, uint16_t record_number)
{
	uint8_t coordinate_high = 0, coordinate_low = 0;
	uint16_t placed = 0, placement = 0, record_cursor = 0;
	uint16_t placement_record = 0, kind_cursor = 0, kind = 0, x_cursor = 0, new_x = 0, z = 0;
	uint32_t kind_halfword = 0;

	placement_record = bonus_placements[(record_number >> 8) & 0x7Fu];
	record_cursor = placement_record + 2u;
	placed = PLACEMENT(placement_record)->object;
	if (placed == 0xFFFFu)
		placed = default_object;
	OBJECT(placed)->flags |= 0x80u;
	kind_cursor = record_cursor;
	kind = PLACEMENT(kind_cursor - 0x2u)->kind;
	kind_halfword = ((uint32_t)(kind >> 8) << 8) | (uint8_t)(kind | 0x80u);
	OBJECT(placed)->kind = (uint8_t)(kind_halfword >> 8u);
	OBJECT(placed)->animation = (uint8_t)kind_halfword;
	x_cursor = kind_cursor + 2u;
	placement = x_cursor + 2u;
	new_x = PLACEMENT(x_cursor - 0x4u)->x;
	coordinate_high = (uint8_t)(new_x >> 8);
	coordinate_low = (uint8_t)new_x;
	if ((uint16_t)(((uint32_t)coordinate_high << 8) | coordinate_low) != 0xFFFFu)
		OBJECT(placed)->x = ((uint32_t)coordinate_high << 8) | coordinate_low;
	OBJECT(placed)->y = 0xB0u;
	z = PLACEMENT(placement - 0x6u)->z;
	coordinate_high = (uint8_t)(z >> 8);
	coordinate_low = (uint8_t)z;
	if ((uint16_t)(((uint32_t)coordinate_high << 8) | coordinate_low) != 0xFFFFu)
		OBJECT(placed)->z = ((uint32_t)coordinate_high << 8) | coordinate_low;
	return placed;
}

/* Shows the object Y with the kind and animation that bonus 1's table at 7C00 gives for A. */
void bonus_1_show_part(uint16_t part, uint16_t part_number)
{
	uint16_t placement = 0;
	uint16_t object = 0;
	uint32_t kind_halfword = 0;

	placement = bonus_placements[(int8_t)((uint8_t)((uint32_t)(part_number >> 8) << 1)) / 2];
	OBJECT(part)->flags |= 0x80u;
	object = PLACEMENT(placement)->object;
	kind_halfword = ((uint32_t)(object >> 8) << 8) | (uint8_t)(object | 0x80u);
	OBJECT(part)->kind = (uint8_t)(kind_halfword >> 8u);
	OBJECT(part)->animation = (uint8_t)kind_halfword;
}

/* Places the object that bonus 1's table at 7CA0 names for A, at the x and z of its record and y B0. */
uint16_t bonus_1_place_part(uint16_t part)
{
	uint8_t doubled_part = 0;
	uint16_t object = 0;
	uint8_t doubled_kept = 0;
	uint16_t placement = 0, placement_x = 0, kind = 0, part_z = 0;

	doubled_part = (uint32_t)(part >> 8) << 1;
	doubled_kept = doubled_part;
	placement = bonus_placement_records_ADDRESS + 0x68u + (int8_t)(((uint32_t)doubled_part << 1) + doubled_kept);
	object = PLACEMENT(placement)->object;
	placement_x = placement + 2u;
	kind = PLACEMENT(placement_x - 0x2u)->kind;
	io_write16(object + 0xCu, kind);
	io_write16(object + 0x11u, 0xB0u);
	part_z = PLACEMENT(placement_x - 0x2u)->x;
	io_write16(object + 0x16u, part_z);
	return object;
}

/* Bonus 1: copies each seat's newly pressed controls into the bonus record of the character it plays. */
void bonus_1_take_presses(void)
{
	uint8_t a = 0;
	uint16_t balloon = 0;
	uint8_t player_counter = 0;
	uint8_t in_game = 0;
	uint16_t controls_pressed = 0;

	balloon = OBJECT_ADDRESS(2);
	player_counter = 0u;
	do
	{
		in_game = OBJECT(balloon)->bonus_1.in_game;
		a = in_game;
		if ((int8_t)in_game >= 0)
		{
			controls_pressed = BONUS_PLAYER(bonus_1_player_records[(int8_t)((uint8_t)((uint32_t)a << 1)) / 2])->controls_pressed;
			mem_write8(BONUS_PLAYER(bonus_1_player_records[(int8_t)((uint8_t)((player_counter + 1u) << 1)) / 2])->presses, mem_read8(controls_pressed));
		}
		balloon += 0xC0u;
		player_counter = player_counter + 1u;
	} while (player_counter != 2u);
}

/* Bonus 1: gives each absent player a press rate (frames between presses) for its balloon to blow by
   itself. */
uint16_t bonus_1_set_absent_rates(void)
{
	uint16_t player_object = 0;
	uint8_t player_counter = 0, record_index = 0;
	uint8_t player_in_game = 0, press_rate = 0;
	uint16_t object = 0;

	absent_player_seen = 0u;
	player_counter = 0u;
	record_index = random_number & 3u;
	do
	{
		object = BONUS_PLAYER(bonus_1_player_records[record_index & 0x7Fu])->object;
		player_object = object;
		player_in_game = OBJECT(player_object)->bonus_1.in_game;
		if ((int8_t)player_in_game < 0)
		{
			if (absent_player_seen == 0u)
			{
				absent_player_seen++;
				OBJECT(player_object)->bonus_1.press_rate = 0u;
			}
			else
				OBJECT(player_object)->bonus_1.press_rate = player_counter + record_index;
		}
		press_rate = OBJECT(player_object)->bonus_1.press_rate;
		OBJECT(player_object)->bonus_1.press_rate = press_rate + 4u;
		record_index = (record_index + 1u) & 3u;
		player_counter = player_counter + 1u;
	} while (player_counter != 4u);
	return player_object;
}

/* Bonus 1: the absent players press by themselves, one press each so many frames. */
void bonus_1_absent_presses(void)
{
	uint16_t balloon = 0, bonus_player = 0;
	uint8_t player_counter = 0;
	uint8_t in_game = 0, press_wait = 0, press_wait_2 = 0, press_rate = 0;

	balloon = OBJECT_ADDRESS(0);
	player_counter = 0u;
	do
	{
		in_game = OBJECT(balloon)->bonus_1.in_game;
		if ((int8_t)in_game < 0)
		{
			bonus_player = bonus_1_player_records[(int8_t)((uint8_t)((uint32_t)player_counter << 1)) / 2];
			press_wait = OBJECT(balloon)->bonus_1.press_wait;
			if (press_wait != 0u)
			{
				mem_write8(BONUS_PLAYER(bonus_player)->presses, 0u);
				press_wait_2 = OBJECT(balloon)->bonus_1.press_wait;
				OBJECT(balloon)->bonus_1.press_wait = press_wait_2 - 1u;
			}
			else
			{
				mem_write8(BONUS_PLAYER(bonus_player)->presses, 0x10u);
				press_rate = OBJECT(balloon)->bonus_1.press_rate;
				OBJECT(balloon)->bonus_1.press_wait = press_rate;
			}
		}
		balloon += 0xC0u;
		player_counter = player_counter + 1u;
	} while (player_counter != 4u);
}

/* Bonus 1: plays the press sound (2900) when a player in the game presses, at most once each 32 frames. */
void bonus_1_press_sound(void)
{
	uint32_t zero = 0, negative = 0, overflow = 0, carry = 0;
	uint8_t presses = 0;
	uint16_t command = 0, player_records_place = 0, record = 0;
	uint8_t player_counter = 0;
	uint8_t frames_since_sound = 0, counted_frames = 0, slot_in_game = 0, waited_frames = 0, old_waited_frames = 0;

	frames_since_sound = io_read8(dream_wave_size);
	if ((int8_t)frames_since_sound >= 0)
	{
		counted_frames = io_read8(dream_wave_size);
		io_write8(dream_wave_size, counted_frames + 1u);
	}
	presses = 0u;
	player_counter = 0u;
	player_records_place = bonus_1_player_records_ADDRESS;
	do
	{
		record = mem_read16(player_records_place);
		slot_in_game = mem_read8(player_records_place + 0x3Eu);
		if ((int8_t)slot_in_game >= 0)
			presses |= mem_read8(mem_read16(record));
		player_records_place += 2u;
		player_counter = player_counter + 1u;
	} while (player_counter != 4u);
	if ((presses & 0x3Fu) != 0u)
	{
		waited_frames = io_read8(dream_wave_size);
		if (waited_frames > 0x20u)
		{
			old_waited_frames = io_read8(dream_wave_size);
			io_write8(dream_wave_size, 0u);
			command = 0x2900u;
			vector_queue_sound(command, &zero, &negative, &overflow, &carry);
		}
	}
}

/* The bonuses: the four players' objects marked with no one (FF), then the second and the third with the
   characters the two seats play (seat_characters), for the seats that play. */
uint16_t bonus_mark_players_in_game(void)
{
	uint8_t seats_left_bits = 0;
	uint16_t balloon = 0, seat_character_place = 0;
	uint8_t seats_left_before = 0;

	OBJECT(OBJECT_ADDRESS(0))->per_kind_3E = 0xFFu;
	OBJECT(OBJECT_ADDRESS(2))->per_kind_3E = 0xFFu;
	OBJECT(OBJECT_ADDRESS(4))->per_kind_3E = 0xFFu;
	OBJECT(OBJECT_ADDRESS(6))->per_kind_3E = 0xFFu;
	balloon = OBJECT_ADDRESS(2);
	seat_character_place = seat_characters_ADDRESS;
	seats_left_bits = seats_playing;
	AS8(unk_48F6) = 2u;
	do
	{
		if ((seats_left_bits & 1u) != 0u)
			OBJECT(balloon)->per_kind_3E = mem_read8(seat_character_place);
		seats_left_bits = seats_left_bits >> 1;
		seat_character_place++;
		balloon += 0xC0u;
		seats_left_before = (uint8_t)unk_48F6;
		AS8(unk_48F6) = seats_left_before - 1u;
	} while (seats_left_before != 1u);
	return balloon;
}

/* Bonus 1: has the 4 players' objects drawn zoomed (by their balloon's size). */
uint16_t bonus_1_zoom_players(void)
{
	uint8_t flags = 0, players_left = 0;
	uint16_t d = 0, object = 0;
	uint8_t players_left_before = 0;

	object = OBJECT_ADDRESS(0);
	players_left = 4u;
	do
	{
		flags = OBJECT(object)->flags | 0x10u;
		OBJECT(object)->flags = flags;
		object += 0xC0u;
		players_left_before = players_left;
		players_left = players_left_before - 1u;
	} while (players_left_before != 1u);
	d = ((uint32_t)flags << 8) | players_left;
	return d;
}

/* The bonuses' introduction: runs the camera's pan by its step; carry when it is over. */
uint32_t bonus_pan(void)
{
	switch ((int8_t)(uint8_t)((uint32_t)step_subphase << 1))
	{
	case 0:
		return bonus_pan_start();
	case 2:
		return bonus_pan_up();
	}
	unreachable();
}

/* The bonuses' introduction: arranges the characters by seat (bonus_arrange_players) and starts the
   camera's pan. */
uint32_t bonus_pan_start(void)
{
	uint32_t pan_done = 0;

	bonus_arrange_players();
	step_subphase++;
	pan_done = 0u;
	return pan_done;
}

/* The bonuses' introduction: pans the view up 3 a frame, the backdrop rising with it, until it has gone
   round (carry). */
uint32_t bonus_pan_up(void)
{
	uint32_t pan_done = 0;
	uint16_t scroll_y_read = 0, old_scroll_y = 0;

	OBJECT(OBJECT_ADDRESS(8))->z_speed = 0x300;
	scroll_y_read = layer_a_scroll_y;
	old_scroll_y = scroll_y_read;
	layer_a_scroll_y = old_scroll_y + 3u;
	if (old_scroll_y <= (uint16_t)(old_scroll_y + 3u))
	{
		pan_done = 0u;
		return pan_done;
	}
	layer_a_scroll_y = 0u;
	OBJECT(OBJECT_ADDRESS(8))->z_speed = 0;
	OBJECT(OBJECT_ADDRESS(8))->z = 0xCFu;
	OBJECT(OBJECT_ADDRESS(8))->animation_flags = 0x80u;
	step_subphase = 0u;
	pan_done = 1u;
	return pan_done;
}

/* The bonuses' introduction: shows the press hints in turn, one pair after the other with a gap between. */
void bonus_blink_hints(void)
{
	uint16_t step_table = 0;

	step_table = bonus_hint_blink_steps_ADDRESS;
	switch ((int8_t)(uint8_t)((((uint8_t)frame_count & 0x60u) >> 5) << 1))
	{
	case 0:
	case 4:
		bonus_hide_hints();
		return;
	case 2:
		bonus_show_hints_1(step_table);
		return;
	case 6:
		bonus_show_hints_2(step_table);
		return;
	}
}

/* The bonuses' introduction: hides the press hints. */
void bonus_hide_hints(void)
{
	OBJECT(OBJECT_ADDRESS(9))->flags = 0u;
	OBJECT(OBJECT_ADDRESS(10))->flags = 0u;
}

/* The bonuses' introduction: shows the first pair of press hints. */
void bonus_show_hints_1(uint16_t default_object)
{
	uint16_t object = 0, record_number = 0;

	record_number = 0x1500u;
	object = bonus_put_placement(default_object, record_number);
	OBJECT(object)->flags = 0x80u;
	record_number = 0x1600u;
	object = bonus_put_placement(default_object, record_number);
	OBJECT(object)->flags = 0x80u;
	OBJECT(object)->attributes = 0x20u;
}

/* The bonuses' introduction: shows the second pair of press hints. */
void bonus_show_hints_2(uint16_t default_object)
{
	uint16_t object = 0, record_number = 0;

	record_number = 0x1700u;
	object = bonus_put_placement(default_object, record_number);
	OBJECT(object)->flags = 0x80u;
	record_number = 0x1800u;
	object = bonus_put_placement(default_object, record_number);
	OBJECT(object)->flags = 0x80u;
	OBJECT(object)->attributes = 0x20u;
}

/* The bonuses: puts bonus_placements' record 25 (kind 0E animation 48) back when its object is off. */
void bonus_keep_backdrop(void)
{
	uint16_t backdrop = 0, object = 0, record_number = 0;

	backdrop = mem_read16(bonus_placements[25]);
	if (OBJECT(backdrop)->flags != 0u)
		return;
	record_number = 0x1900u;
	object = bonus_put_placement(backdrop, record_number);
	OBJECT(object)->flags = 0x80u;
}

/* The bonuses' introduction: shows the bonus' title by its step: a wait, then the title and its sound. */
void bonus_title(uint16_t d)
{
	uint16_t step_table = 0;
	uint8_t title_step = 0;

	step_table = bonus_title_steps_ADDRESS;
	title_step = io_read8(bonus_title_step);
	switch ((int8_t)(uint8_t)((uint32_t)title_step << 1))
	{
	case 0:
		bonus_title_wait();
		return;
	case 2:
		bonus_title_show(step_table, d);
		return;
	case 4:
		bonus_title_done();
		return;
	}
}

/* The bonuses' introduction: waits 192 frames before the title. */
void bonus_title_wait(void)
{
	uint8_t title_step = 0;

	io_write16(bonus_title_frames, 0xC0u);
	title_step = io_read8(bonus_title_step);
	io_write8(bonus_title_step, title_step + 1u);
}

/* The bonuses' introduction: puts the given bonus' title and plays its voice. */
void bonus_title_show(uint16_t default_object, uint16_t d)
{
	uint32_t zero = 0, negative = 0, overflow = 0, carry = 0;
	uint8_t a = 0;
	uint16_t object = 0, record_number = 0, voice = 0;
	uint8_t bonus_index = 0;
	uint8_t title_step = 0;
	uint16_t title_frames_left = 0;

	a = (uint8_t)(d >> 8);
	title_frames_left = io_read16(bonus_title_frames);
	io_write16(bonus_title_frames, title_frames_left - 1u);
	if (title_frames_left != 1u)
		return;
	bonus_index = a;
	record_number = (uint32_t)(uint8_t)(a + 0x1Au) << 8;
	object = bonus_put_placement(default_object, record_number);
	OBJECT(object)->flags = 0x80u;
	voice = bonus_intro_sounds[bonus_index & 0x7Fu];
	vector_queue_sound(voice, &zero, &negative, &overflow, &carry);
	title_step = io_read8(bonus_title_step);
	io_write8(bonus_title_step, title_step + 1u);
}

/* The bonuses' introduction: the title is up (nothing more to do). */
void bonus_title_done(void)
{
}

/* Where the bonuses' ends call the World program's bonus_reward_winners (20 health to each player in
   first place): nothing here. */
void bonus_no_reward(void)
{
}
