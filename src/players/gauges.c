/**
 *    Name:        players/gauges.c
 *    Description: the top line: scores, lives, health gauges, credits, CONTINUE?, GAME OVER
 *    Version:     0.1.0
 *    Created:     06-11-2026
 *    Modified:    27-11-2026
 *    Author:      Sebastian Toyos
 *
 *    The Simpsons (arcade, Konami 1991): the game's 053248 program decompiled into C by
 *    tools/decompile.py, with the names of symbols.txt.
 */
#include "game.h"

/* Draws the top line while it is on: each player's score and quarter, and the credits unless free play */
void gauges_draw(void)
{
	uint32_t past_99 = 0;
	uint8_t a = 0, credits_bcd = 0, credits_shown = 0, player_index = 0;
	uint16_t bcd_value = 0, counters = 0, d = 0, gauge_player = 0, ignored16 = 0, u = 0;
	uint8_t player_counter = 0;
	uint8_t t2 = 0;
	uint16_t t1 = 0, unused = 0, t3 = 0, credits_count = 0;

	if (gauges_shown == 0u)
		return;
	player_index = 0u;
	do
	{
		player_counter = player_index;
		gauge_player = gauge_player_records[(int8_t)((uint8_t)((uint32_t)player_index << 1)) / 2];
		t1 = (((uint32_t)(GAUGE_PLAYER(gauge_player)->gauge_tiles & 0xFFu) << 8u) | GAUGE_PLAYER(gauge_player)->unused_10);
		t2 = mem_read8(t1);
		a = t2;
		if ((int8_t)t2 < 0)
		{
			unused = (((uint32_t)GAUGE_PLAYER(gauge_player)->unused_11 << 8u) | (GAUGE_PLAYER(gauge_player)->score >> 8u));
			t3 = (((uint32_t)(GAUGE_PLAYER(gauge_player)->score & 0xFFu) << 8u) | (GAUGE_PLAYER(gauge_player)->score_tiles >> 8u));
			a = mem_read8(t3 + (int8_t)mem_read8(unused));
		}
		counters = GAUGE_PLAYER(gauge_players_ADDRESS + (int8_t)((uint32_t)a << 1) + 0x30u)->counters;
		gauge_player = gauge_draw_player(gauge_player, counters);
		player_index = player_counter + 1u;
	} while (player_index != 2u);
	if (separate_coin_slots != 0u)
		return;
	d = 0x10u;
	sub_040CA9(gauge_player, d);
	credits_count = credits;
	credits_shown = (uint8_t)credits_count;
	if ((uint16_t)(((uint32_t)(credits_count >> 8) << 8) | credits_shown) > 0xFFu)
		credits_shown = 0xFFu;
	bcd_value = credits_shown;
	gauges_byte_to_bcd(&ignored16, &bcd_value, &past_99);
	credits_bcd = (uint8_t)(bcd_value >> 8);
	if (past_99)
		credits_bcd = 0x99u;
	u = 0x211Fu;
	d = ((uint32_t)credits_bcd << 8) | 0xE0u;
	sub_040BB4(u, d);
}

/* Draws CONTINUE? and the continue's countdown */
void continue_draw(void)
{
	uint16_t blank = 0, picture = 0, tiles = 0;

	tiles = 0x2213u;
	picture = continue_picture_ADDRESS;
	blank = 0u;
	gauges_put_picture(tiles, picture, blank);
	continue_draw_count();
}

/* Erases CONTINUE? and its countdown, then draws GAME OVER */
void continue_end(void)
{
	uint8_t d = 0;
	uint16_t blank = 0, picture = 0, tiles = 0;
	uint8_t saved_caller_byte = 0;

	saved_caller_byte = d;
	tiles = 0x2213u;
	picture = continue_picture_ADDRESS;
	blank = 0x8000u;
	gauges_put_picture(tiles, picture, blank);
	continue_erase_count();
	tiles = 0x2394u;
	picture = game_over_picture_ADDRESS;
	blank = 0u;
	gauges_put_picture(tiles, picture, blank);
}

/* Draws GAME OVER */
void game_over_draw(void)
{
	uint16_t blank = 0, picture = 0, tiles = 0;

	tiles = 0x2394u;
	picture = game_over_picture_ADDRESS;
	blank = 0u;
	gauges_put_picture(tiles, picture, blank);
}

/* Counts down each player's health gauge's step delay */
void gauges_count_delays(void)
{
	uint8_t delay = 0, player_index = 0;
	uint16_t y = 0;
	uint8_t player_counter = 0;
	uint8_t old_delay = 0;
	uint16_t number = 0;

	player_index = 0u;
	player_counter = 0u;
	do
	{
		number = (((uint32_t)GAUGE_PLAYER(gauge_player_records[(int8_t)((uint8_t)((uint32_t)player_index << 1)) / 2])->number << 8u) | (GAUGE_PLAYER(gauge_player_records[(int8_t)((uint8_t)((uint32_t)player_index << 1)) / 2])->counters >> 8u));
		y = number;
		old_delay = mem_read8(y + 3u);
		delay = old_delay;
		if (old_delay != 0u)
			delay--;
		mem_write8(y + 3u, delay);
		player_counter = player_counter + 1u;
		player_index = player_counter;
	} while (player_index != 2u);
	leftover_y = y;
}
