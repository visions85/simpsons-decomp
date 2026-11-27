/**
 *    Name:        players/gauges.c
 *    Description: (the gauges' drawing)
 *    Version:     0.1.0
 *    Created:     06-11-2026
 *    Modified:    27-11-2026
 *    Author:      Sebastian Toyos
 *
 *    The Simpsons (arcade, Konami 1991): the game's 053248 program decompiled into C by
 *    tools/decompile.py, with the names of symbols.txt.
 */
#include "game.h"

/* Prints a seat's score in its gauge, two zeros after it; blanks for no score. */
void gauge_print_score(uint16_t gauge_player)
{
	uint8_t a = 0, b = 0;
	uint16_t gauge_player_2 = 0, place = 0, value = 0, x = 0;
	uint16_t stack = 0;
	uint8_t t5 = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0, t4 = 0;

	gauge_player_2 = gauge_player;
	t1 = (((uint32_t)(GAUGE_PLAYER(gauge_player)->continue_tiles & 0xFFu) << 8u) | (GAUGE_PLAYER(gauge_player)->health >> 8u));
	x = t1;
	t2 = AT16(GAUGE_PLAYER(gauge_player_2)->status, -1);
	t3 = mem_read16(t2);
	a = (uint8_t)(t3 >> 8);
	b = (uint8_t)t3;
	if (t3 == 0u)
	{
		b = 4u;
		do
		{
			mem_write8(x - 0x2000u, 0u);
			t4 = x;
			x = t4 + 1u;
			mem_write8(t4, 0x10u);
			t5 = b;
			b = t5 - 1u;
		} while (t5 != 1u);
		value = 0u;
		print_bcd_byte(x, value);
		return;
	}
	stack = x;
	value = ((uint32_t)a << 8) | b;
	print_bcd_word(x, value);
	place = stack + 4u;
	value = 0u;
	vector_print_hex_byte(place, value);
}

/* Draws a player's quarter by its status: playing, continue count, game over or waiting */
uint16_t gauge_draw_player(uint16_t gauge_player, uint16_t player_counters)
{
	uint32_t past_99 = 0;
	uint8_t lives_bcd = 0, lives_shown = 0, player_status = 0;
	uint16_t bcd_value = 0, count = 0, d = 0, quarter_and_picture = 0, tiles = 0;
	uint16_t stack = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0, t4 = 0, t5 = 0, t6 = 0, number = 0, t7 = 0;

	t1 = (((uint32_t)(GAUGE_PLAYER(gauge_player)->health & 0xFFu) << 8u) | (GAUGE_PLAYER(gauge_player)->gauge_tiles >> 8u));
	if (mem_read8(t1) == 2u)
	{
		d = (uint8_t)frame_count;
		gauge_draw_seat_choosing(gauge_player, d);
		return gauge_player;
	}
	gauge_print_score(gauge_player);
	t2 = (((uint32_t)(GAUGE_PLAYER(gauge_player)->health & 0xFFu) << 8u) | (GAUGE_PLAYER(gauge_player)->gauge_tiles >> 8u));
	if (mem_read8(t2) == 3u)
	{
		t3 = mem_read16((((uint32_t)PLAYER_COUNTERS(player_counters)->seconds << 8u) | PLAYER_COUNTERS(player_counters)->frames));
		lives_shown = (uint8_t)t3;
		stack = player_counters;
		t4 = (((uint32_t)(GAUGE_PLAYER(gauge_player)->counters & 0xFFu) << 8u) | (GAUGE_PLAYER(gauge_player)->unused_04 >> 8u));
		tiles = t4;
		if ((uint16_t)(((uint32_t)(t3 >> 8) << 8) | lives_shown) > 0xFFu)
			lives_shown = 0xFFu;
		bcd_value = (uint8_t)(lives_shown - 1u);
		gauges_byte_to_bcd(&tiles, &bcd_value, &past_99);
		lives_bcd = (uint8_t)(bcd_value >> 8);
		if (past_99)
			lives_bcd = 0x99u;
		count = (bcd_value & 0xFFu) | ((uint32_t)lives_bcd << 8);
		gauge_print_count(gauge_player, tiles, count);
		player_counters = stack;
		gauge_draw_player_picture(gauge_player, player_counters);
		gauge_player = gauge_draw_health(gauge_player, player_counters);
		quarter_and_picture = (uint32_t)GAUGE_PLAYER(gauge_player)->bit << 8;
		gauge_draw_picture(gauge_player, quarter_and_picture);
		d = ((uint32_t)GAUGE_PLAYER(gauge_player)->bit << 8) | (uint8_t)(0x11u + GAUGE_PLAYER(gauge_player)->bit);
		gauge_draw_picture_mapped(gauge_player, d);
		return gauge_player;
	}
	d = ((uint32_t)GAUGE_PLAYER(gauge_player)->bit << 8) | 1u;
	gauge_draw_picture_mapped(gauge_player, d);
	t5 = (((uint32_t)(GAUGE_PLAYER(gauge_player)->health & 0xFFu) << 8u) | (GAUGE_PLAYER(gauge_player)->gauge_tiles >> 8u));
	if (mem_read8(t5) == 4u)
	{
		d = ((uint32_t)GAUGE_PLAYER(gauge_player)->bit << 8) | 0x13u;
		gauge_draw_picture_mapped(gauge_player, d);
		t6 = (((uint32_t)(GAUGE_PLAYER(gauge_player)->unused_04 & 0xFFu) << 8u) | (GAUGE_PLAYER(gauge_player)->lives >> 8u));
		tiles = t6;
		number = (((uint32_t)GAUGE_PLAYER(gauge_player)->number << 8u) | (GAUGE_PLAYER(gauge_player)->counters >> 8u));
		count = (d & 0xFFu) | ((uint32_t)mem_read8(number) << 8);
		gauge_print_count(gauge_player, tiles, count);
		d = ((uint32_t)GAUGE_PLAYER(gauge_player)->bit << 8) | 2u;
		gauge_draw_picture_mapped(gauge_player, d);
		return gauge_player;
	}
	d = ((uint32_t)GAUGE_PLAYER(gauge_player)->bit << 8) | 0xAu;
	gauge_draw_picture_mapped(gauge_player, d);
	t7 = (((uint32_t)(GAUGE_PLAYER(gauge_player)->health & 0xFFu) << 8u) | (GAUGE_PLAYER(gauge_player)->gauge_tiles >> 8u));
	player_status = mem_read8(t7);
	if (player_status == 5u)
	{
		d = ((uint32_t)GAUGE_PLAYER(gauge_player)->bit << 8) | 4u;
		gauge_draw_picture_mapped(gauge_player, d);
		return gauge_player;
	}
	if (player_status == 1u || player_status == 6u)
	{
		d = ((uint32_t)GAUGE_PLAYER(gauge_player)->bit << 8) | 5u;
		gauge_draw_picture_mapped(gauge_player, d);
		return gauge_player;
	}
	d = ((uint32_t)GAUGE_PLAYER(gauge_player)->bit << 8) | 3u;
	gauge_draw_picture_mapped(gauge_player, d);
	return gauge_player;
}

/* The end of gauge_draw_player for a seat that is choosing: its picture (blank by B's bits 4 and 5), its
   count (gauge_print_seat_count) and the picture of the character its cursor is on. */
void gauge_draw_seat_choosing(uint16_t x, uint16_t d)
{
	uint8_t a = 0, b = 0;
	uint16_t d_2 = 0, quarter_and_picture = 0, u = 0;
	uint8_t stack = 0;
	uint16_t t1 = 0, t2 = 0, t3 = 0;

	a = (uint8_t)(d >> 8);
	if ((d & 0x30u) == 0u)
		a = 0x80u;
	stack = a;
	d_2 = ((uint32_t)(uint8_t)((mem_read8(x) + 2u) | stack) << 8) | 0xBu;
	gauge_draw_picture_plain(d_2);
	b = stack;
	if (b != 0u)
		b = 0xFFu;
	t1 = mem_read16(x + 0x15u);
	u = t1;
	t2 = mem_read16(x + 1u);
	d_2 = ((uint32_t)mem_read8(t2) << 8) | b;
	gauge_print_seat_count(u, d_2);
	t3 = mem_read16(x + 0xFu);
	quarter_and_picture = ((uint32_t)(uint8_t)(mem_read8(x) + 4u) << 8) | (uint8_t)(mem_read8(t3) + 0xCu);
	gauge_draw_picture(x, quarter_and_picture);
}

/* B in BCD in A (carry set past 99) */
void gauges_byte_to_bcd(uint16_t *p_bcd_powers, uint16_t *p_value, uint32_t *p_past_99)
{
	uint16_t bcd_powers = (uint16_t)*p_bcd_powers;
	uint8_t value = (uint8_t)*p_value;
	uint32_t past_99 = *p_past_99;
	uint32_t half_carry = 0;
	uint8_t bcd = 0, bits = 0;
	uint16_t bcd_word = 0;
	uint8_t saved_tiles_low = 0, saved_tiles_high = 0, bit_count = 0;
	uint8_t bit_value = 0, bcd_sum = 0, adjusted_bcd = 0, bits_before = 0;

	bits = (uint8_t)value;
	saved_tiles_high = bcd_powers >> 8;
	saved_tiles_low = (uint8_t)bcd_powers;
	bcd_powers = bcd_bit_values_ADDRESS;
	bit_count = 8u;
	past_99 = 0u;
	bcd = 0u;
	do
	{
		if ((bits & 1u) != 0u)
		{
			bit_value = mem_read8(bcd_powers);
			bcd_sum = bcd + bit_value;
			half_carry = ((bcd ^ bit_value ^ bcd_sum) >> 4) & 1u;
			past_99 = (uint8_t)(bcd + bit_value) < bcd;
			bcd = bcd_sum;
			adjusted_bcd = konami_daa(bcd, half_carry, past_99);
			past_99 = konami_daa_carry(bcd, half_carry, past_99);
			bcd = adjusted_bcd;
		}
		if (past_99)
			break;
		bcd_powers++;
		bits = bits >> 1;
		past_99 = 0u;
		bits_before = bit_count;
		bit_count = bits_before - 1u;
	} while (bits_before != 1u);
	bcd_powers = ((uint32_t)saved_tiles_high << 8) | saved_tiles_low;
	bcd_word = ((uint32_t)bcd << 8) | bits;
	*p_bcd_powers = bcd_powers;
	*p_value = bcd_word;
	*p_past_99 = past_99;
}

/* Moves the health gauge one step toward the character's life and draws its four tiles: up to three bars
   one over the other, each in its colour. */
uint16_t gauge_draw_health(uint16_t gauge_player, uint16_t player_counters)
{
	uint32_t gauge_at_health = 0, gauge_above_health = 0;
	uint8_t b = 0, bottom = 0, gauge_scale = 0, gauge_steps = 0, step_change = 0, target_step = 0;
	uint16_t gauge_tile = 0, u = 0;
	uint8_t player_low_or_tiles_left = 0, player_high_or_steps = 0, division_low = 0, division_high = 0, stack = 0;
	uint8_t t1 = 0, shown_step = 0, t2 = 0, step_delay = 0, steps_before = 0, tiles_before = 0;
	uint16_t gauge_step = 0, scaled_health = 0, number = 0, first_tile = 0, step_record = 0;

	gauge_scale = 0x5Fu;
	gauge_step = (((uint32_t)PLAYER_COUNTERS(player_counters)->gauge_step << 8u) | PLAYER_COUNTERS(player_counters)->gauge_delay);
	t1 = mem_read8(gauge_step);
	target_step = t1;
	if (t1 != 0u)
	{
		scaled_health = (uint32_t)gauge_scale * target_step;
		player_high_or_steps = gauge_player >> 8;
		player_low_or_tiles_left = (uint8_t)gauge_player;
		division_low = scaled_health;
		division_high = scaled_health >> 8;
		division_low = konami_divx((uint16_t)(((uint32_t)division_high << 8) | division_low), 0x78u);
		target_step = division_low + 1u;
		gauge_player = ((uint32_t)player_high_or_steps << 8) | player_low_or_tiles_left;
	}
	number = (((uint32_t)GAUGE_PLAYER(gauge_player)->number << 8u) | (GAUGE_PLAYER(gauge_player)->counters >> 8u));
	u = number;
	shown_step = mem_read8(u + 2u);
	gauge_at_health = (uint8_t)(target_step - shown_step) == 0u;
	gauge_above_health = target_step < shown_step;
	if (target_step == shown_step)
		step_change = 2u;
	else if (gauge_above_health | gauge_at_health)
		step_change = 1u;
	else
		step_change = 0u;
	t2 = mem_read8(u + 2u);
	gauge_steps = t2;
	step_delay = mem_read8(u + 3u);
	if (step_delay != 0u)
		return gauge_player;
	if (step_change != 2u)
	{
		if (step_change == 1u)
			gauge_steps--;
		else
			gauge_steps++;
		mem_write8(u + 2u, gauge_steps);
		mem_write8(u + 3u, 2u);
	}
	first_tile = (((uint32_t)(GAUGE_PLAYER(gauge_player)->lives & 0xFFu) << 8u) | (GAUGE_PLAYER(gauge_player)->lives_tiles >> 8u));
	gauge_tile = first_tile;
	division_high = 4u;
	b = 0xC0u;
	if (gauge_steps > 0x20u)
	{
		gauge_steps -= 0x20u;
		b = 0x40u;
		if (gauge_steps > 0x20u)
		{
			gauge_steps -= 0x20u;
			b = 0x80u;
		}
	}
	division_low = b;
	do
	{
		if (gauge_steps == 0u)
		{
			stack = gauge_steps;
			b = division_low;
			mem_write8(gauge_tile, 0x8Du);
			mem_write8(gauge_tile - 0x2000u, b);
			mem_write8(gauge_tile + 0x40u, 0x9Du);
			mem_write8(gauge_tile - 0x1FC0u, b);
			gauge_steps = stack;
		}
		else
		{
			if (gauge_steps > 8u)
			{
				stack = gauge_steps;
				b = division_low;
				mem_write8(gauge_tile, 0x85u);
				mem_write8(gauge_tile - 0x2000u, b);
				mem_write8(gauge_tile + 0x40u, 0x95u);
				mem_write8(gauge_tile - 0x1FC0u, b);
				gauge_steps = stack;
			}
			else
			{
				stack = gauge_steps;
				b = division_low;
				step_record = gauge_step_tiles_ADDRESS + (int8_t)((uint32_t)gauge_steps << 1);
				mem_write8(gauge_tile, GAUGE_STEP(step_record)->top);
				mem_write8(gauge_tile - 0x2000u, b);
				bottom = GAUGE_STEP(step_record)->bottom;
				mem_write8(gauge_tile + 0x40u, bottom);
				mem_write8(gauge_tile - 0x1FC0u, b);
				gauge_steps = stack;
			}
			steps_before = gauge_steps;
			gauge_steps = steps_before - 8u;
			if (steps_before < 8u)
				gauge_steps = 0u;
		}
		gauge_tile++;
		tiles_before = division_high;
		division_high = tiles_before - 1u;
	} while (tiles_before != 1u);
	return gauge_player;
}

/* Prints a BCD count in two big two-row digits in the player's colour (a 0 first is blank) */
void gauge_print_count(uint16_t gauge_player, uint16_t tiles, uint16_t count)
{
	uint8_t a = 0, bottom = 0, digit_attribute = 0;
	uint16_t y = 0;
	uint8_t player_colour = 0, bcd_count = 0;
	uint16_t stack = 0;
	uint8_t t2 = 0;
	uint16_t t1 = 0, unused = 0, t3 = 0, tens_record = 0, tens_cursor = 0, units_record = 0, units_cursor = 0;

	bcd_count = count >> 8;
	y = gauge_player_columns_ADDRESS;
	t1 = (((uint32_t)(GAUGE_PLAYER(gauge_player)->gauge_tiles & 0xFFu) << 8u) | GAUGE_PLAYER(gauge_player)->unused_10);
	t2 = mem_read8(t1);
	a = t2;
	if ((int8_t)t2 < 0)
	{
		stack = tiles;
		unused = (((uint32_t)GAUGE_PLAYER(gauge_player)->unused_11 << 8u) | (GAUGE_PLAYER(gauge_player)->score >> 8u));
		t3 = (((uint32_t)(GAUGE_PLAYER(gauge_player)->score & 0xFFu) << 8u) | (GAUGE_PLAYER(gauge_player)->score_tiles >> 8u));
		a = mem_read8(t3 + (int8_t)mem_read8(unused));
		tiles = stack;
	}
	player_colour = GAUGE_COLUMN(y + (int8_t)a)->column;
	tens_record = big_digits_ADDRESS + (((bcd_count & ~0xFu) >> 1) >> 1);
	digit_attribute = BIG_DIGIT(tens_record)->attribute | player_colour;
	mem_write8(tiles - 0x2000u, digit_attribute);
	mem_write8(tiles - 0x1FC0u, digit_attribute);
	tens_cursor = tens_record + 1u;
	mem_write8(tiles, BIG_DIGIT(tens_cursor - 0x1u)->top);
	bottom = BIG_DIGIT(tens_cursor - 0x1u)->bottom;
	mem_write8(tiles + 0x40u, bottom);
	tiles++;
	units_record = big_digits_ADDRESS + (uint8_t)((((bcd_count & 0xFu) + 0xAu) << 1) << 1);
	digit_attribute = BIG_DIGIT(units_record)->attribute | player_colour;
	mem_write8(tiles - 0x2000u, digit_attribute);
	mem_write8(tiles - 0x1FC0u, digit_attribute);
	units_cursor = units_record + 1u;
	mem_write8(tiles, BIG_DIGIT(units_cursor - 0x1u)->top);
	bottom = BIG_DIGIT(units_cursor - 0x1u)->bottom;
	mem_write8(tiles + 0x40u, bottom);
}

/* Prints the BCD byte in A as two digits at the tile RAM's U, a blank for a leading 0, or two blanks
   when B is FF: a seat's count on PLAYER SELECT. */
void gauge_print_seat_count(uint16_t u, uint16_t d)
{
	uint8_t a = 0, b = 0;
	uint16_t u_2 = 0;
	uint8_t stack = 0;
	uint8_t t1 = 0;
	uint16_t t2 = 0, t3 = 0;

	a = (uint8_t)(d >> 8);
	b = (uint8_t)d;
	if (b != 0xFFu)
	{
		stack = a;
		t1 = (((a >> 1) >> 1) >> 1) >> 1;
		a = t1;
		if (t1 == 0u)
			a = 0x41u;
		b |= 0x32u;
		io_write8(u - 0x2000u, b);
		t2 = u;
		u_2 = t2 + 1u;
		io_write8(t2, a);
		mem_write8(u_2, stack & 0xFu);
		mem_write8(u_2 - 0x2000u, b);
		return;
	}
	io_write8(u - 0x2000u, 0u);
	t3 = u;
	u_2 = t3 + 1u;
	io_write8(t3, 0x10u);
	mem_write8(u_2 - 0x2000u, 0u);
	mem_write8(u_2, 0x10u);
}

/* Draws the player's own picture (6 on) in its quarter */
void gauge_draw_player_picture(uint16_t gauge_player, uint16_t player_counters)
{
	uint16_t quarter_and_picture = 0;
	uint8_t t1 = 0;

	t1 = PLAYER_COUNTERS(player_counters)->unk_06;
	quarter_and_picture = ((uint32_t)GAUGE_PLAYER(gauge_player)->bit << 8) | (uint8_t)(t1 + 6u);
	gauge_draw_picture(gauge_player, quarter_and_picture);
}

/* Draws the continue's countdown in big digits (a 0 first is blank) */
void continue_draw_count(void)
{
	uint8_t seconds = 0, tens_or_blank = 0;
	uint16_t blank = 0, picture = 0, tiles = 0;
	uint8_t seconds_bcd = 0, tens_digit = 0;

	seconds = continue_seconds;
	seconds_bcd = seconds;
	seconds = (((seconds >> 1) >> 1) >> 1) >> 1;
	tens_digit = seconds;
	picture = continue_digit_pictures[seconds & 0x7Fu];
	tiles = 0x2418u;
	tens_or_blank = tens_digit;
	if (tens_or_blank == 0u)
		tens_or_blank = 0x80u;
	blank = (uint32_t)tens_or_blank << 8;
	gauges_put_picture(tiles, picture, blank);
	picture = continue_digit_pictures[seconds_bcd & 0xFu];
	tiles = 0x2420u;
	blank = 0u;
	gauges_put_picture(tiles, picture, blank);
}

/* Blanks the continue's countdown */
void continue_erase_count(void)
{
	uint16_t blank = 0, picture = 0, tiles = 0;

	tiles = 0x2418u;
	picture = continue_count_blank_picture_ADDRESS;
	blank = 0x8000u;
	gauges_put_picture(tiles, picture, blank);
	tiles = 0x2420u;
	picture = continue_count_blank_picture_ADDRESS;
	blank = 0x8000u;
	gauges_put_picture(tiles, picture, blank);
}

/* Draws a picture of tiles at X (blank with A bit 7 set) */
void gauges_put_picture(uint16_t tiles, uint16_t picture, uint16_t blank)
{
	uint8_t blank_tile = 0, colour = 0;
	uint16_t cursor = 0;
	uint8_t blank_flag = 0, rows_left = 0, columns_wide = 0, columns_left = 0, tile_colour = 0;
	uint8_t columns_before = 0, copy_columns_before = 0, rows_before = 0;
	uint16_t header = 0, picture_size = 0, colour_address = 0, blank_place = 0, source = 0, tile_place = 0;

	blank_flag = blank >> 8;
	header = picture;
	picture_size = mem_read16(header);
	rows_left = picture_size;
	columns_wide = picture_size >> 8;
	colour_address = header + 2u;
	cursor = colour_address + 1u;
	tile_colour = mem_read8(colour_address);
	do
	{
		columns_left = columns_wide;
		if ((int8_t)blank_flag < 0)
		{
			blank_tile = 0x10u;
			colour = 0u;
			do
			{
				mem_write8(tiles - 0x2000u, colour);
				blank_place = tiles;
				tiles = blank_place + 1u;
				mem_write8(blank_place, blank_tile);
				columns_before = columns_left;
				columns_left = columns_before - 1u;
			} while (columns_before != 1u);
		}
		else
		{
			colour = tile_colour;
			do
			{
				mem_write8(tiles - 0x2000u, colour);
				source = cursor;
				cursor = source + 1u;
				tile_place = tiles;
				tiles = tile_place + 1u;
				mem_write8(tile_place, mem_read8(source));
				copy_columns_before = columns_left;
				columns_left = copy_columns_before - 1u;
			} while (copy_columns_before != 1u);
		}
		tiles += (int8_t)(0x40u - columns_wide);
		rows_before = rows_left;
		rows_left = rows_before - 1u;
	} while (rows_before != 1u);
}

/* gauge_draw_picture, the colour's index taken through the table in the record at X's field 13, by the
   byte its field 11 points at. */
void gauge_draw_picture_mapped(uint16_t gauge_player, uint16_t d)
{
	uint8_t a = 0, colour = 0;
	uint16_t cursor = 0, tile = 0;
	uint8_t stack_D = 0, draw_colour = 0, stack_F = 0, quarter_column = 0, columns_left = 0, stack = 0, rows_left = 0, part_width = 0, stack_16 = 0;
	uint8_t columns_before = 0, rows_before = 0;
	uint16_t unused = 0, t1 = 0, part = 0, columns_address = 0, rows_address = 0, colour_address = 0, tile_place = 0, source = 0, t2 = 0, end_mark = 0;

	a = (uint8_t)(d >> 8);
	stack_16 = a;
	stack_D = a & 0x7Fu;
	stack_F = (uint8_t)d;
	unused = (((uint32_t)GAUGE_PLAYER(gauge_player)->unused_11 << 8u) | (GAUGE_PLAYER(gauge_player)->score >> 8u));
	t1 = (((uint32_t)(GAUGE_PLAYER(gauge_player)->score & 0xFFu) << 8u) | (GAUGE_PLAYER(gauge_player)->score_tiles >> 8u));
	a = mem_read8(t1 + (int8_t)mem_read8(unused));
	stack = GAUGE_COLUMN(gauge_player_columns_ADDRESS + (int8_t)a)->column;
	quarter_column = GAUGE_COLUMN(gauge_player_columns_ADDRESS + stack_D + 0x4u)->column;
	a = stack_D;
	if (a > 1u)
		a -= 2u;
	cursor = gauge_pictures[(int8_t)((uint8_t)((uint32_t)stack_F << 1)) / 2];
	do
	{
		part = cursor;
		tile = mem_read16(part) + (int8_t)quarter_column;
		columns_address = part + 2u;
		part_width = mem_read8(columns_address);
		rows_address = columns_address + 1u;
		rows_left = mem_read8(rows_address);
		colour_address = rows_address + 1u;
		cursor = colour_address + 1u;
		draw_colour = mem_read8(colour_address) | stack;
		do
		{
			columns_left = part_width;
			colour = draw_colour;
			do
			{
				if ((int8_t)stack_16 < 0)
				{
					mem_write8(tile - 0x2000u, 0u);
					cursor++;
					tile_place = tile;
					tile = tile_place + 1u;
					mem_write8(tile_place, 0x10u);
				}
				else
				{
					mem_write8(tile - 0x2000u, colour);
					source = cursor;
					cursor = source + 1u;
					t2 = tile;
					tile = t2 + 1u;
					mem_write8(t2, mem_read8(source));
				}
				columns_before = columns_left;
				columns_left = columns_before - 1u;
			} while (columns_before != 1u);
			tile += (int8_t)(0x40u - part_width);
			rows_before = rows_left;
			rows_left = rows_before - 1u;
		} while (rows_before != 1u);
		end_mark = cursor;
		cursor = end_mark + 1u;
	} while (mem_read8(end_mark) == 0u);
}

/* gauge_draw_picture with no colour and in the first place. */
void gauge_draw_picture_plain(uint16_t d)
{
	uint8_t a = 0, colour = 0;
	uint16_t cursor = 0, tile = 0;
	uint8_t stack_D = 0, draw_colour = 0, stack_F = 0, quarter_column = 0, columns_left = 0, stack = 0, rows_left = 0, part_width = 0, stack_16 = 0;
	uint8_t columns_before = 0, rows_before = 0;
	uint16_t part = 0, columns_address = 0, rows_address = 0, colour_address = 0, tile_place = 0, source = 0, t1 = 0, end_mark = 0;

	a = (uint8_t)(d >> 8);
	stack_16 = a;
	stack_D = a & 0x7Fu;
	stack_F = (uint8_t)d;
	stack = 0u;
	quarter_column = GAUGE_COLUMN(gauge_player_columns_ADDRESS + stack_D + 0x4u)->column;
	a = stack_D;
	if (a > 1u)
		a -= 2u;
	cursor = gauge_pictures[stack_F & 0x7Fu];
	do
	{
		part = cursor;
		tile = mem_read16(part) + (int8_t)quarter_column;
		columns_address = part + 2u;
		part_width = mem_read8(columns_address);
		rows_address = columns_address + 1u;
		rows_left = mem_read8(rows_address);
		colour_address = rows_address + 1u;
		cursor = colour_address + 1u;
		draw_colour = mem_read8(colour_address) | stack;
		do
		{
			columns_left = part_width;
			colour = draw_colour;
			do
			{
				if ((int8_t)stack_16 < 0)
				{
					mem_write8(tile - 0x2000u, 0u);
					cursor++;
					tile_place = tile;
					tile = tile_place + 1u;
					mem_write8(tile_place, 0x10u);
				}
				else
				{
					mem_write8(tile - 0x2000u, colour);
					source = cursor;
					cursor = source + 1u;
					t1 = tile;
					tile = t1 + 1u;
					mem_write8(t1, mem_read8(source));
				}
				columns_before = columns_left;
				columns_left = columns_before - 1u;
			} while (columns_before != 1u);
			tile += (int8_t)(0x40u - part_width);
			rows_before = rows_left;
			rows_left = rows_before - 1u;
		} while (rows_before != 1u);
		end_mark = cursor;
		cursor = end_mark + 1u;
	} while (mem_read8(end_mark) == 0u);
}

/* Draws picture B in player A's quarter, in its colour (blank with A bit 7 set) */
void gauge_draw_picture(uint16_t gauge_player, uint16_t quarter_and_picture)
{
	uint8_t a = 0, colour = 0, quarter_byte = 0;
	uint16_t cursor = 0, tile = 0;
	uint8_t stack_D = 0, draw_colour = 0, picture_number = 0, quarter_column = 0, columns_left = 0, stack = 0, rows_left = 0, part_width = 0, quarter_and_blank = 0;
	uint8_t columns_before = 0, rows_before = 0;
	uint16_t t1 = 0, part = 0, columns_address = 0, rows_address = 0, colour_address = 0, tile_place = 0, source = 0, t2 = 0, end_mark = 0;

	quarter_byte = (uint8_t)(quarter_and_picture >> 8);
	quarter_and_blank = quarter_byte;
	stack_D = quarter_byte & 0x7Fu;
	picture_number = (uint8_t)quarter_and_picture;
	t1 = (((uint32_t)(GAUGE_PLAYER(gauge_player)->gauge_tiles & 0xFFu) << 8u) | GAUGE_PLAYER(gauge_player)->unused_10);
	stack = GAUGE_COLUMN(gauge_player_columns_ADDRESS + (int8_t)mem_read8(t1))->column;
	quarter_column = GAUGE_COLUMN(gauge_player_columns_ADDRESS + stack_D + 0x4u)->column;
	a = stack_D;
	if (a > 1u)
		a -= 2u;
	cursor = gauge_pictures[(int8_t)((uint8_t)((uint32_t)picture_number << 1)) / 2];
	do
	{
		part = cursor;
		tile = mem_read16(part) + (int8_t)quarter_column;
		columns_address = part + 2u;
		part_width = mem_read8(columns_address);
		rows_address = columns_address + 1u;
		rows_left = mem_read8(rows_address);
		colour_address = rows_address + 1u;
		cursor = colour_address + 1u;
		draw_colour = mem_read8(colour_address) | stack;
		do
		{
			columns_left = part_width;
			colour = draw_colour;
			do
			{
				if ((int8_t)quarter_and_blank < 0)
				{
					mem_write8(tile - 0x2000u, 0u);
					cursor++;
					tile_place = tile;
					tile = tile_place + 1u;
					mem_write8(tile_place, 0x10u);
				}
				else
				{
					mem_write8(tile - 0x2000u, colour);
					source = cursor;
					cursor = source + 1u;
					t2 = tile;
					tile = t2 + 1u;
					mem_write8(t2, mem_read8(source));
				}
				columns_before = columns_left;
				columns_left = columns_before - 1u;
			} while (columns_before != 1u);
			tile += (int8_t)(0x40u - part_width);
			rows_before = rows_left;
			rows_left = rows_before - 1u;
		} while (rows_before != 1u);
		end_mark = cursor;
		cursor = end_mark + 1u;
	} while (mem_read8(end_mark) == 0u);
}
