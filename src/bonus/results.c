/**
 *    Name:        bonus/results.c
 *    Description: the bonuses' READY and GO signs, the ranking of the results and the portraits row
 *    Version:     0.1.0
 *    Created:     06-11-2026
 *    Modified:    27-11-2026
 *    Author:      Sebastian Toyos
 *
 *    The Simpsons (arcade, Konami 1991): the game's 053248 program decompiled into C by
 *    tools/decompile.py, with the names of symbols.txt.
 */
#include "game.h"

/* The bonuses: shows the READY sign for 160 frames, with its voice (3F32). */
void bonus_show_ready(void)
{
	uint32_t zero = 0, negative = 0, overflow = 0, carry = 0;
	uint16_t command = 0, object = 0;

	object = OBJECT_ADDRESS(30);
	if ((OBJECT(OBJECT_ADDRESS(30))->flags & 0x80u) == 0u)
	{
		OBJECT(object)->flags = 0x80u;
		OBJECT(object)->x = 0xE8u;
		OBJECT(object)->y = 0x9Cu;
		OBJECT(object)->z = 0x80u;
		OBJECT(object)->type = 0;
		OBJECT(object)->state = 0xA0u;
		OBJECT(object)->kind = 0xEu;
		OBJECT(object)->animation = 0x86u;
		command = 0x3F32u;
		vector_queue_sound(command, &zero, &negative, &overflow, &carry);
	}
}

/* The bonuses: when READY's time runs out, shows GO with its voice (3F33); carry once it is gone. */
void bonus_show_go(void)
{
	uint32_t zero = 0, negative = 0, overflow = 0, carry = 0;
	uint16_t command = 0, go_frames = 0, object = 0;
	uint16_t type = 0, type_2 = 0;
	uint32_t type_halfword = 0;

	object = OBJECT_ADDRESS(30);
	type = (((uint32_t)(uint8_t)OBJECT(OBJECT_ADDRESS(30))->type << 8u) | OBJECT(OBJECT_ADDRESS(30))->state);
	go_frames = type;
	if (type == 0u)
		return;
	if (go_frames == 0xA0u)
	{
		command = 0x3F33u;
		vector_queue_sound(command, &zero, &negative, &overflow, &carry);
	}
	type_2 = (((uint32_t)(uint8_t)OBJECT(object)->type << 8u) | OBJECT(object)->state);
	type_halfword = type_2 - 1u;
	OBJECT(object)->type = (uint8_t)(type_halfword >> 8u);
	OBJECT(object)->state = (uint8_t)type_halfword;
	if (type_2 != 1u)
	{
		OBJECT(object)->x = 0xE8u;
		OBJECT(object)->y = 0x9Cu;
		OBJECT(object)->z = 0x80u;
		OBJECT(object)->kind = 0xEu;
		OBJECT(object)->animation = 0x87u;
		return;
	}
	OBJECT(object)->flags = 0u;
	OBJECT(object)->x = 0u;
	OBJECT(object)->y = 0u;
}

/* The bonuses' results by their state: the places one after the other, then the points counted up; carry
   when done. */
void bonus_results(uint16_t *p_box, uint32_t *p_results_done)
{
	uint16_t box = (uint16_t)*p_box;
	uint32_t results_done = *p_results_done;
	uint8_t state_number = 0;

	state_number = io_read8(bonus_results_state);
	switch ((int8_t)(uint8_t)((uint32_t)state_number << 1))
	{
	case 0:
		bonus_results_start(&box, &results_done);
		break;
	case 2:
		bonus_results_first(&box, &results_done);
		break;
	case 4:
		bonus_results_second(&box, &results_done);
		break;
	case 6:
		bonus_results_third(&box, &results_done);
		break;
	case 8:
		bonus_results_fourth(&box, &results_done);
		break;
	case 10:
		bonus_results_wait(&box, &results_done);
		break;
	case 12:
		bonus_results_wait_count(&box, &results_done);
		break;
	case 14:
		bonus_results_count_points(&box, &results_done);
		break;
	}
	*p_box = box;
	*p_results_done = results_done;
}

/* The bonuses' results: prepares the four result boxes, then ranks the winners. */
void bonus_results_start(uint16_t *p_u, uint32_t *p_results_done)
{
	uint32_t results_done = *p_results_done;
	uint8_t a = 0, b = 0;
	uint16_t d = 0, object = 0, u = 0;
	uint8_t stack = 0;
	uint8_t old_boxes_placed = 0;
	uint16_t t1 = 0;

	io_write8(bonus_results_state, 1u);
	io_write8(results_last_result, 0xFFu);
	object = OBJECT_ADDRESS(14);
	a = 0u;
	do
	{
		stack = a;
		d = ((uint32_t)a << 8) | 9u;
		d = bonus_place_times(d);
		a = (uint8_t)(d >> 8);
		b = (uint8_t)d;
		t1 = (((uint32_t)a << 8) | b) + 0x2310u;
		OBJECT(object)->parent = t1;
		OBJECT(object)->enemy_class = -1;
		OBJECT(object)->parameter = 0u;
		OBJECT(object)->blocked = 0u;
		object += 0xC0u;
		a = stack + 1u;
	} while (a != 4u);
	io_write8(results_place, 1u);
	old_boxes_placed = io_read8(results_boxes_placed);
	io_write8(results_boxes_placed, 0u);
	*p_u = u;
	bonus_results_first(p_u, &results_done);
	*p_results_done = results_done;
}

/* The bonuses' results: puts the winners (first place sign). */
void bonus_results_first(uint16_t *p_u, uint32_t *p_results_done)
{
	uint32_t results_done = *p_results_done;
	uint16_t sign_kind = 0, u = 0;

	sign_kind = 0xE8Bu;
	bonus_results_place_next(sign_kind);
	*p_u = u;
	bonus_results_animate(p_u, &results_done);
	*p_results_done = results_done;
}

/* The bonuses' results: after a wait, puts the players in second place. */
void bonus_results_second(uint16_t *p_u, uint32_t *p_results_done)
{
	uint32_t results_done = *p_results_done;
	uint16_t sign_kind = 0, u = 0;
	uint8_t results_frames_left = 0, expired_frames = 0;

	results_frames_left = io_read8(bonus_results_timer);
	io_write8(bonus_results_timer, results_frames_left - 1u);
	if (results_frames_left != 1u)
		bonus_results_animate(&u, &results_done);
	else
	{
		expired_frames = io_read8(bonus_results_timer);
		io_write8(bonus_results_timer, expired_frames + 1u);
		sign_kind = 0xE8Cu;
		bonus_results_place_next(sign_kind);
		bonus_results_animate(&u, &results_done);
	}
	*p_u = u;
	*p_results_done = results_done;
}

/* The bonuses' results: after a wait, puts the players in third place. */
void bonus_results_third(uint16_t *p_u, uint32_t *p_results_done)
{
	uint32_t results_done = *p_results_done;
	uint16_t sign_kind = 0, u = 0;
	uint8_t results_frames_left = 0, expired_frames = 0;

	results_frames_left = io_read8(bonus_results_timer);
	io_write8(bonus_results_timer, results_frames_left - 1u);
	if (results_frames_left != 1u)
		bonus_results_animate(&u, &results_done);
	else
	{
		expired_frames = io_read8(bonus_results_timer);
		io_write8(bonus_results_timer, expired_frames + 1u);
		sign_kind = 0xE8Du;
		bonus_results_place_next(sign_kind);
		bonus_results_animate(&u, &results_done);
	}
	*p_u = u;
	*p_results_done = results_done;
}

/* The bonuses' results: after a wait, puts the players in fourth place. */
void bonus_results_fourth(uint16_t *p_u, uint32_t *p_results_done)
{
	uint32_t results_done = *p_results_done;
	uint16_t sign_kind = 0, u = 0;
	uint8_t results_frames_left = 0, expired_frames = 0;

	results_frames_left = io_read8(bonus_results_timer);
	io_write8(bonus_results_timer, results_frames_left - 1u);
	if (results_frames_left != 1u)
		bonus_results_animate(&u, &results_done);
	else
	{
		expired_frames = io_read8(bonus_results_timer);
		io_write8(bonus_results_timer, expired_frames + 1u);
		sign_kind = 0xE8Eu;
		bonus_results_place_next(sign_kind);
		bonus_results_animate(&u, &results_done);
	}
	*p_u = u;
	*p_results_done = results_done;
}

/* The bonuses' results: waits before counting the points. */
void bonus_results_wait(uint16_t *p_u, uint32_t *p_results_done)
{
	uint32_t results_done = *p_results_done;
	uint16_t u = 0;
	uint8_t results_frames_left = 0;

	results_frames_left = io_read8(bonus_results_timer);
	io_write8(bonus_results_timer, results_frames_left - 1u);
	if (results_frames_left != 1u)
		bonus_results_animate(&u, &results_done);
	else
	{
		io_write16(bonus_results_state, 0x63Cu);
		bonus_results_animate(&u, &results_done);
	}
	*p_u = u;
	*p_results_done = results_done;
}

/* The bonuses' results: a last short wait before the points. */
void bonus_results_wait_count(uint16_t *p_u, uint32_t *p_results_done)
{
	uint32_t results_done = *p_results_done;
	uint16_t u = 0;
	uint8_t results_frames_left = 0;

	results_frames_left = io_read8(bonus_results_timer);
	io_write8(bonus_results_timer, results_frames_left - 1u);
	if (results_frames_left != 1u)
		bonus_results_animate(&u, &results_done);
	else
	{
		io_write16(bonus_results_state, 0x704u);
		bonus_results_animate(&u, &results_done);
	}
	*p_u = u;
	*p_results_done = results_done;
}

/* The bonuses' results: types each box's text, makes the newly placed ones hop and reads the places. */
void bonus_results_animate(uint16_t *p_box, uint32_t *p_results_done)
{
	uint32_t results_done = *p_results_done;
	uint8_t hop = 0, z_speed = 0;
	uint16_t box = 0;
	uint8_t blocked = 0, blocked_2 = 0, hop_2 = 0, hop_3 = 0, boxes_left_before = 0;

	results_typed_boxes_left = 4u;
	box = OBJECT_ADDRESS(14);
	do
	{
		blocked = OBJECT(box)->blocked;
		if (blocked != 0u)
		{
			blocked_2 = OBJECT(box)->blocked;
			OBJECT(box)->blocked = blocked_2 - 1u;
			if (blocked_2 == 1u)
				OBJECT(box)->bonus_results.text_wait = 4u;
		}
		results_number = 0u;
		bonus_results_type_text(box);
		hop_2 = OBJECT(box)->bonus_results.hop;
		hop = hop_2;
		if (hop_2 != 0u)
		{
			hop_3 = OBJECT(box)->bonus_results.hop;
			OBJECT(box)->bonus_results.hop = hop_3 - 1u;
			z_speed = bonus_results_hop_speeds[(int8_t)hop];
			OBJECT(box)->z_speed = (OBJECT(box)->z_speed & 0xFFu) | ((z_speed & 0xFFu) << 8u);
			OBJECT(box + 0x60u)->z_speed = (OBJECT(box + 0x60u)->z_speed & 0xFFu) | ((z_speed & 0xFFu) << 8u);
		}
		box += 0xC0u;
		boxes_left_before = results_typed_boxes_left;
		results_typed_boxes_left = boxes_left_before - 1u;
	} while (boxes_left_before != 1u);
	bonus_results_read_places();
	results_done = 0u;
	*p_box = box;
	*p_results_done = results_done;
}

/* The bonuses' results: counts each player's points up on its box with a tick sound, a sound when it is
   done; carry when all are. */
void bonus_results_count_points(uint16_t *p_box, uint32_t *p_results_done)
{
	uint16_t box = (uint16_t)*p_box;
	uint32_t results_done = *p_results_done;
	uint32_t zero = 0, negative = 0, overflow = 0;
	uint8_t a = 0, b = 0, players_done = 0, points_shown = 0;
	uint16_t box_x = 0, command = 0, d = 0, number = 0, x = 0, y = 0;
	uint8_t stack = 0, stack_2 = 0;
	uint8_t results_frames_left = 0, points_shown_2 = 0, target_dy = 0, target_dy_2 = 0, look = 0, per_kind = 0, t1 = 0;
	uint16_t t2 = 0;

	results_frames_left = io_read8(bonus_results_timer);
	io_write8(bonus_results_timer, results_frames_left - 1u);
	if (results_frames_left != 1u)
		results_done = 0u;
	else
	{
		io_write8(bonus_results_timer, 4u);
		box = OBJECT_ADDRESS(14);
		results_counts_done = 0u;
		a = 0u;
		do
		{
			stack = a;
			d = ((uint32_t)a << 8) | 9u;
			d = bonus_place_times(d);
			a = (uint8_t)(d >> 8);
			b = (uint8_t)d;
			x = 0x2410u + (((uint32_t)a << 8) | b);
			points_shown_2 = OBJECT(box)->bonus_results.points_shown;
			points_shown = points_shown_2 + 1u;
			if (points_shown == (uint8_t)OBJECT(box - 0x540u)->type)
			{
				results_counts_done++;
				target_dy = (uint8_t)(OBJECT(box)->target_dy >> 8u);
				if (target_dy == 0u)
				{
					command = 0xA01u;
					vector_queue_sound(command, &zero, &negative, &overflow, &results_done);
					target_dy_2 = (uint8_t)(OBJECT(box)->target_dy >> 8u);
					OBJECT(box)->target_dy = (OBJECT(box)->target_dy & 0xFFu) | ((target_dy_2 + 1u & 0xFFu) << 8u);
				}
			}
			else
			{
				OBJECT(box)->bonus_results.points_shown = points_shown;
				results_print_place = x;
				number = ((uint32_t)points_shown << 8) | b;
				bonus_results_print_number(number);
				mem_write8(x + 3u, 0u);
				look = OBJECT(box)->bonus_results.look;
				if (look == 3u)
				{
					d = 1u;
					bonus_add_score(box, d);
				}
			}
			box += 0xC0u;
			a = stack + 1u;
		} while (a != 4u);
		d = 0x801u;
		vector_queue_sound(d, &zero, &negative, &overflow, &results_done);
		players_done = results_counts_done;
		bonus_results_read_places();
		if (players_done == 4u)
		{
			a = 0u;
			box = OBJECT_ADDRESS(14);
			do
			{
				per_kind = OBJECT(box)->per_kind_45;
				if (per_kind == 1u && bonus_seconds != 0u)
				{
					t1 = (uint8_t)OBJECT(box)->target_dy;
					if (t1 == 3u)
					{
						stack = a;
						d = (d & 0xFFu) | ((uint32_t)a << 8);
						d = bonus_place_x(d);
						a = (uint8_t)(d >> 8);
						b = (uint8_t)d;
						box_x = 0x78u + (((uint32_t)a << 8) | b);
						unk_48FA = 0x2640u;
						y = bonus_results_read_places_table_ADDRESS;
						bonus_results_draw_box(box_x, y, box);
						d = ((uint32_t)stack << 8) | 9u;
						d = bonus_place_times(d);
						a = (uint8_t)(d >> 8);
						b = (uint8_t)d;
						x = 0x2711u + (((uint32_t)a << 8) | b);
						b = bonus_seconds;
						t2 = x;
						io_write8(t2, b);
						stack_2 = ((((uint32_t)b << 1) << 1) << 1) << 1;
						b = (((bonus_frames >> 1) >> 1) >> 1) >> 1;
						mem_write8(t2 + 1u, b);
						d = b | stack_2;
						bonus_add_score(box, d);
						a = stack;
					}
				}
				box += 0xC0u;
				a++;
			} while (a != 4u);
			io_write16(bonus_results_state, 0u);
			results_done = 1u;
		}
		else
			results_done = 0u;
	}
	*p_box = box;
	*p_results_done = results_done;
}

/* The bonuses' results: keeps the four players' places (for bonus 1's flight waits). */
void bonus_results_read_places(void)
{
	results_marge_place = OBJECT(OBJECT_ADDRESS(14))->bonus_results.place;
	results_homer_place = OBJECT(OBJECT_ADDRESS(16))->bonus_results.place;
	results_bart_place = OBJECT(OBJECT_ADDRESS(18))->bonus_results.place;
	results_lisa_place = OBJECT(OBJECT_ADDRESS(20))->bonus_results.place;
}

/* The bonuses' results: finds the best result not placed yet and puts every player who has it in that
   place: its sign hops in and its box and text appear. */
void bonus_results_place_next(uint16_t sign_kind)
{
	uint8_t a = 0, b = 0, look = 0, place = 0, placed = 0, players_left = 0, result = 0;
	uint16_t box = 0, box_text = 0, box_x = 0, d = 0, kind = 0, object = 0, y = 0;
	uint8_t stack = 0, stack_2 = 0, stack_10003 = 0, stack_10004 = 0;
	uint8_t type = 0, placed_before = 0, players_left_before = 0, look_2 = 0, result_to_place = 0, current_place = 0, old_boxes_placed = 0, boxes_placed = 0, old_place = 0;
	uint16_t t1 = 0;
	uint32_t kind_halfword = 0;

	placed_sign = sign_kind;
	placed_count = 0u;
	placed_result = 0u;
	players_left = 4u;
	object = OBJECT_ADDRESS(0);
	do
	{
		type = OBJECT(object)->type;
		result = type;
		placed_before = io_read8(results_last_result);
		if (result < placed_before && placed_result <= result)
		{
			placed_count++;
			placed_result = result;
		}
		object += 0xC0u;
		players_left_before = players_left;
		players_left = players_left_before - 1u;
	} while (players_left_before != 1u);
	if (placed_count == 0u)
		return;
	io_write8(results_last_result, placed_result);
	placed_count = 0u;
	b = 0u;
	box = OBJECT_ADDRESS(14);
	do
	{
		stack = b;
		look_2 = OBJECT(box)->bonus_results.look;
		look = look_2;
		placed_count++;
		result_to_place = io_read8(results_last_result);
		if ((uint8_t)OBJECT(box - 0x540u)->type == result_to_place)
		{
			stack_2 = look;
			d = (d & 0xFFu) | ((uint32_t)stack << 8);
			d = bonus_place_x(d);
			a = (uint8_t)(d >> 8);
			b = (uint8_t)d;
			t1 = (((uint32_t)a << 8) | b) + 0x78u;
			a = (uint8_t)(t1 >> 8);
			b = (uint8_t)t1;
			OBJECT(box)->x = ((uint32_t)a << 8) | b;
			OBJECT(box + 0x60u)->x = ((uint32_t)a << 8) | b;
			stack_10003 = a;
			stack_10004 = b;
			box_x = ((uint32_t)stack_10003 << 8) | stack_10004;
			OBJECT(box)->flags = 0x80u;
			OBJECT(box + 0x60u)->flags = 0x80u;
			OBJECT(box)->y = 0x60u;
			OBJECT(box + 0x60u)->y = 0x60u;
			OBJECT(box)->z = 0xD0u;
			OBJECT(box + 0x60u)->z = 0xD0u;
			kind = placed_sign;
			OBJECT(box)->kind = (uint8_t)(kind >> 8u);
			OBJECT(box)->animation = (uint8_t)kind;
			kind_halfword = kind + 5u;
			OBJECT(box + 0x60u)->kind = (uint8_t)(kind_halfword >> 8u);
			OBJECT(box + 0x60u)->animation = (uint8_t)kind_halfword;
			OBJECT(box)->bonus_results.hop = 0x1Fu;
			OBJECT(box)->blocked = 0xAu;
			current_place = io_read8(results_place);
			place = current_place;
			if (stack_2 == 3u)
			{
				box_text = bonus_result_player_text_ADDRESS;
				if ((uint8_t)OBJECT(box - 0x540u)->type == 0u)
				{
					box_text = bonus_result_absent_text_ADDRESS;
					OBJECT(box)->bonus_results.no_points = 1u;
					place = 4u;
				}
			}
			else
				box_text = bonus_result_text_ADDRESS;
			OBJECT(box)->bonus_results.text = box_text;
			OBJECT(box)->bonus_results.place = place;
			unk_48FA = 0x22C0u;
			y = bonus_results_place_next_table_ADDRESS;
			bonus_results_draw_box(box_x, y, box);
			OBJECT(box - 0x540u)->type++;
			old_boxes_placed = io_read8(results_boxes_placed);
			io_write8(results_boxes_placed, old_boxes_placed + 1u);
		}
		box += 0xC0u;
		b = stack + 1u;
	} while (b != 4u);
	boxes_placed = io_read8(results_boxes_placed);
	placed = boxes_placed;
	if (placed == placed_count)
		placed = 5u;
	else
		placed++;
	io_write16(bonus_results_state, ((uint32_t)placed << 8) | 0xEu);
	old_place = io_read8(results_place);
	io_write8(results_place, old_place + 1u);
}

/* The bonuses: keeps the row of the players' portraits (an absent player's sign instead) at the given
   place. */
uint16_t bonus_show_player_portraits(void)
{
	uint8_t a = 0, b = 0, look = 0, old_look = 0;
	uint16_t d = 0, kind = 0, object = 0, portrait = 0, x = 0;
	uint8_t stack = 0, stack_8 = 0, stack_9 = 0, stack_A = 0, stack_B = 0, stack_C = 0;
	uint8_t current_look = 0, look_before = 0, t1 = 0, t2 = 0, results_state = 0, t3 = 0, t6 = 0, t7 = 0;
	uint16_t t4 = 0, t5 = 0;

	x = 0x1847u;
	portrait = OBJECT_ADDRESS(14);
	a = 4u;
	b = players_playing;
	do
	{
		stack = b;
		stack_8 = a;
		current_look = mem_read8(portrait + 0x2Fu);
		old_look = current_look;
		if (current_look != 0u)
		{
			look_before = old_look;
			old_look = look_before - 1u;
			if (look_before != 1u)
			{
				if (old_look != 1u)
				{
					t1 = mem_read8(portrait + 4u);
					if (t1 != 0xEu)
					{
						t2 = mem_read8(portrait + 2u);
						mem_write8(portrait + 2u, t2 - 1u);
						if (t2 == 1u)
							mem_write8(portrait, 0u);
					}
				}
				else
				{
					results_state = io_read8(bonus_results_state);
					if (results_state == 0u)
					{
						t3 = mem_read8(x + 0x31F3u);
						a = t3;
						if ((int8_t)t3 >= 0)
						{
							stack_A = portrait >> 8;
							stack_9 = (uint8_t)portrait;
							a = io_read8(players_stop_request + (int8_t)(a + 1u));
							t4 = a * 0xC0u;
							t5 = t4 + OBJECT_ADDRESS(14);
							stack_B = t5;
							stack_C = t5 >> 8;
							object = ((uint32_t)stack_C << 8) | stack_B;
							kind = 0xEC2u;
							t6 = mem_read8(x + 0x31F3u);
							d = 0x100u | (uint8_t)(t6 + 1u);
							bonus_show_portrait(kind, object, d);
							portrait = ((uint32_t)stack_A << 8) | stack_9;
						}
					}
				}
			}
		}
		else
		{
			if ((stack & 1u) != 0u)
			{
				mem_write8(portrait + 2u, 0xFFu);
				stack_9 = portrait_animation;
				stack_A = mem_read8(x) + 9u;
				kind = ((uint32_t)stack_A << 8) | stack_9;
				look = 3u;
			}
			else
			{
				kind = 0xEAEu;
				look = 2u;
			}
			d = ((uint32_t)look << 8) | mem_read8(x);
			bonus_show_portrait(kind, portrait, d);
		}
		portrait += 0xC0u;
		x++;
		b = stack >> 1;
		t7 = stack_8;
		a = t7 - 1u;
	} while (t7 != 1u);
	return portrait;
}

/* Keeps one portrait of the bonuses' row: the object Y at the place and with the look it is given. */
void bonus_show_portrait(uint16_t kind, uint16_t object, uint16_t d)
{
	uint16_t portrait_offset = 0, portrait_x = 0, portrait_y = 0;

	OBJECT(object)->target_dy = (OBJECT(object)->target_dy & 0xFF00u) | (d >> 8 & 0xFFu);
	OBJECT(object)->kind = (uint8_t)(kind >> 8u);
	OBJECT(object)->animation = (uint8_t)kind;
	OBJECT(object)->flags = 0x80u;
	portrait_offset = 0x48u * (uint8_t)d;
	portrait_x = portrait_offset + unk_48F8;
	OBJECT(object)->x = portrait_x;
	portrait_y = unk_48FA;
	OBJECT(object)->y = portrait_y;
	OBJECT(object)->z = 0u;
}

/* Sets where each of the four characters stands in the bonus games, at 1847-184A: the first seat's
   character first, the second seat's next, the characters no one plays after them; and at 184B-184E the
   character at each place. */
void bonus_arrange_players(void)
{
	uint8_t a = 0, b = 0;
	uint16_t x = 0;
	uint8_t stack = 0;
	uint8_t t1 = 0, t2 = 0, t3 = 0;

	x = 0x1847u;
	io_write16(0x1847u, 0xFFFFu);
	io_write16(0x1849u, 0xFFFFu);
	t1 = seats_playing;
	stack = t1 >> 1;
	if (t1 & 1u)
	{
		a = seat_characters(0);
		io_write8(x + (int8_t)a, 1u);
		mem_write8(x + 5u, a);
	}
	if (stack & 1u)
	{
		a = seat_characters(1);
		io_write8(x + (int8_t)a, 2u);
		mem_write8(x + 6u, a);
	}
	b = 0u;
	do
	{
		a = 3u;
		while (b != io_read8(x + (int8_t)a))
		{
			t2 = a - 1u;
			a = t2;
			if ((int8_t)t2 >= 0)
				continue;
			stack = 3u;
			a = 0u;
			for (;;)
			{
				if ((int8_t)io_read8(x + (int8_t)a) >= 0)
				{
					a++;
					t3 = stack - 1u;
					stack = t3;
					if ((int8_t)t3 < 0)
						break;
					continue;
				}
				io_write8(x + (int8_t)a, b);
				break;
			}
			b += 4u;
			io_write8(x + (int8_t)b, a);
			b -= 4u;
			break;
		}
		b++;
	} while (b != 4u);
}

/* The place of character A times 48: how far along the row it stands. */
uint16_t bonus_place_x(uint16_t d)
{
	uint16_t d_2 = 0;

	d_2 = (d & ~0xFFu) | 0x48u;
	return bonus_place_times(d_2);
}

/* The place of character A (1847) times B. */
uint16_t bonus_place_times(uint16_t d)
{
	uint8_t a = 0;

	a = io_read8(0x1847u + (int8_t)(d >> 8));
	d = (uint32_t)a * (uint8_t)d;
	return d;
}

/* The bonuses' results: types a box's text one letter every 4 frames into the tile RAM ('$' moves, '%'
   prints the points). */
void bonus_results_type_text(uint16_t box)
{
	uint8_t character = 0, text_wait = 0;
	uint16_t text = 0;
	uint8_t text_wait_2 = 0, text_wait_3 = 0, text_byte = 0;
	uint16_t text_2 = 0, character_place = 0, move_place = 0, cursor_move = 0, text_cursor = 0, text_cursor_2 = 0, tile_place = 0;

	text_wait_2 = OBJECT(box)->bonus_results.text_wait;
	if ((int8_t)text_wait_2 >= 0)
	{
		text_wait_3 = OBJECT(box)->bonus_results.text_wait;
		OBJECT(box)->bonus_results.text_wait = text_wait_3 - 1u;
		if (text_wait_3 != 1u)
			return;
		for (;;)
		{
			text_2 = OBJECT(box)->bonus_results.text;
			character_place = text_2;
			text = character_place + 1u;
			text_byte = mem_read8(character_place);
			character = text_byte;
			if (text_byte == 0u)
			{
				text_wait = 0xFFu;
				OBJECT(box)->bonus_results.text_wait = text_wait;
				return;
			}
			if (character != 0x24u)
				break;
			move_place = text;
			cursor_move = mem_read16(move_place);
			OBJECT(box)->bonus_results.text = move_place + 2u;
			text_cursor = OBJECT(box)->bonus_results.text_cursor;
			OBJECT(box)->bonus_results.text_cursor = text_cursor + cursor_move;
		}
		OBJECT(box)->bonus_results.text = text;
		if (character != 0x25u)
		{
			text_cursor_2 = OBJECT(box)->bonus_results.text_cursor;
			tile_place = text_cursor_2;
			OBJECT(tile_place)->flags = character - 0x30u;
			OBJECT(box)->bonus_results.text_cursor = tile_place + 1u;
		}
		text_wait = 4u;
		OBJECT(box)->bonus_results.text_wait = text_wait;
	}
}

/* The bonuses' results: writes the given number as up to three digits. */
void bonus_results_print_number(uint16_t number)
{
	uint8_t hundreds = 0, number_left = 0, tens = 0;
	uint16_t y = 0;
	uint16_t tens_place = 0;

	number_left = (uint8_t)(number >> 8);
	y = results_print_place;
	if (number_left < 0xAu)
	{
		io_write8(y + 2u, number_left);
		return;
	}
	if (number_left < 0x64u)
	{
		y++;
		tens = 0u;
		while (number_left >= 0xAu)
		{
			number_left -= 0xAu;
			tens++;
		}
		tens_place = y;
		io_write8(tens_place, tens);
		mem_write8(tens_place + 1u, number_left);
		return;
	}
	number_left -= 0x64u;
	hundreds = 1u;
	if (number_left >= 0x64u)
	{
		number_left -= 0x64u;
		hundreds++;
	}
	mem_write8(y, hundreds);
	y++;
	tens = 0u;
	while (number_left >= 0xAu)
	{
		number_left -= 0xAu;
		tens++;
	}
	tens_place = y;
	io_write8(tens_place, tens);
	mem_write8(tens_place + 1u, number_left);
}

/* The bonuses: the number of the first player in the game. */
void bonus_first_player_in_game(uint16_t *p_u, uint16_t *p_first_player, uint32_t *p_no_player)
{
	uint32_t no_player = *p_no_player;
	uint8_t player_bits = 0;
	uint16_t first_player = 0, u = 0;
	uint8_t bits_before = 0, slots_left_before = 0, first_player_number = 0;

	player_bits = players_playing;
	first_player_slots_left = 4u;
	u = OBJECT_ADDRESS(0);
	do
	{
		bits_before = player_bits;
		player_bits = bits_before >> 1;
		if (bits_before & 1u)
			break;
		u += 0xC0u;
		slots_left_before = first_player_slots_left;
		first_player_slots_left = slots_left_before - 1u;
	} while (slots_left_before != 1u);
	first_player_number = 4u - first_player_slots_left;
	no_player = first_player_number >> 7;
	first_player = ((uint32_t)first_player_number << 8) | player_bits;
	*p_u = u;
	*p_first_player = first_player;
	*p_no_player = no_player;
}

/* The bonuses' results: draws a player's box of tiles under its sign (taller for a player in the game). */
void bonus_results_draw_box(uint16_t box_x, uint16_t y, uint16_t box)
{
	uint8_t colour = 0, rows = 0, rows_left = 0;
	uint16_t box_tiles = 0, count = 0, tiles = 0;
	uint8_t colour_or_rows = 0, first_tile_high = 0, first_tile_low = 0;
	uint16_t box_start = 0;
	uint8_t look = 0, tile_rows_before = 0, colour_rows_before = 0;
	uint16_t subtracted_scroll = 0, screen_x = 0, tile_column = 0, t1 = 0, t2 = 0;

	colour = 0xB2u;
	look = OBJECT(box)->bonus_results.look;
	if (look != 3u)
		colour = 0xF2u;
	colour_or_rows = colour;
	box_start = box_x;
	subtracted_scroll = io_read16(0xA0u);
	screen_x = box_start - subtracted_scroll;
	tile_column = screen_x >> 3;
	t1 = tile_column + unk_48FA;
	first_tile_high = t1 >> 8;
	first_tile_low = t1;
	tiles = ((uint32_t)first_tile_high << 8) | first_tile_low;
	colour = colour_or_rows;
	t2 = y;
	box_tiles = t2 + 1u;
	rows = mem_read8(t2);
	if ((uint8_t)OBJECT(box - 0x540u)->type == 0u)
		rows = 4u;
	colour_or_rows = rows;
	rows_left = colour_or_rows;
	box_start = tiles;
	do
	{
		count = 8u;
		while (count != 0u)
		{
			mem_write8(tiles, mem_read8(box_tiles));
			box_tiles++;
			tiles++;
			count--;
		}
		tiles += 0x38u;
		tile_rows_before = rows_left;
		rows_left = tile_rows_before - 1u;
	} while (tile_rows_before != 1u);
	tiles = box_start - 0x2000u;
	rows_left = colour_or_rows;
	do
	{
		count = 8u;
		while (count != 0u)
		{
			mem_write8(tiles, colour);
			tiles++;
			count--;
		}
		tiles += 0x38u;
		colour_rows_before = rows_left;
		rows_left = colour_rows_before - 1u;
	} while (colour_rows_before != 1u);
}

/* Adds the BCD points in D to the score of the seat whose character the bonus object is
   (character_seats; in step 3 by the object's own number). */
void bonus_add_score(uint16_t object, uint16_t d)
{
	uint32_t carry = 0, half_carry = 0;
	uint8_t a = 0, b = 0;
	uint16_t x = 0;
	uint8_t stack = 0, stack_4 = 0, stack_5 = 0, stack_6 = 0;
	uint8_t t5 = 0, t6 = 0, t8 = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0, t4 = 0, t7 = 0;

	stack = (uint8_t)d;
	stack_4 = d >> 8;
	if (game_step != 3u)
		a = OBJECT(object - 0x540u)->kind - 0xAu;
	else
	{
		stack_6 = object >> 8;
		stack_5 = (uint8_t)object;
		t1 = (((uint32_t)stack_6 << 8) | stack_5) - OBJECT_ADDRESS(14);
		a = bonus_add_score_table[(int8_t)((uint8_t)(t1 >> 6))];
	}
	t2 = mem_read8(character_seats_ADDRESS + (int8_t)a) * 8u;
	x = marge_score_ADDRESS + t2;
	t3 = mem_read16(x);
	a = (uint8_t)(t3 >> 8);
	t4 = ((uint32_t)a << 8) | (uint8_t)t3;
	b = a;
	a = (uint8_t)t4;
	t5 = a + stack;
	half_carry = ((a ^ stack ^ t5) >> 4) & 1u;
	carry = (uint8_t)(a + stack) < a;
	a = t5;
	t6 = konami_daa(a, half_carry, carry);
	carry = konami_daa_carry(a, half_carry, carry);
	a = t6;
	t7 = a | 0x1000u;
	a = b;
	t8 = a + stack_4 + carry;
	half_carry = ((a ^ stack_4 ^ t8) >> 4) & 1u;
	carry = konami_carry_add8(a, stack_4, carry);
	mem_write16(x, (konami_daa(t8, half_carry, carry) << 8) | (uint8_t)t7);
}
