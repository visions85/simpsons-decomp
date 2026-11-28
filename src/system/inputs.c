/**
 *    Name:        system/inputs.c
 *    Description: the coin slots, the credits and the players' controls, read at each IRQ
 *    Version:     0.1.0
 *    Created:     06-11-2026
 *    Modified:    27-11-2026
 *    Author:      Sebastian Toyos
 *
 *    The Simpsons (arcade, Konami 1991): the game's 053248 program decompiled into C by
 *    tools/decompile.py, with the names of symbols.txt.
 */
#include "game.h"

/* Whether a coin went through the coin slot whose bit is in A (released after being held): queues the
   coin's sound and counts it in coins_inserted; carry when it did. */
uint32_t coin_inserted(uint16_t coin_bit)
{
	uint32_t zero = 0, negative = 0, overflow = 0, coin_dropped = 0;
	uint16_t command = 0;
	uint8_t saved_coin_bit = 0;

	saved_coin_bit = coin_bit >> 8;
	if ((~(coin_inputs | coin_inputs_last) & coin_inputs_before & saved_coin_bit) == 0u)
	{
		coin_dropped = 0u;
		return coin_dropped;
	}
	command = 0x4002u;
	queue_sound_always(command, &zero, &negative, &overflow, &coin_dropped);
	coins_inserted++;
	coin_dropped = 1u;
	return coin_dropped;
}

/* Counts a coin in the coin slot's record at U and gives the credits it is worth when enough coins are
   in: into the shared credits, or into the slot's own when each slot has its credits (the first credit
   of a slot may take more coins). */
void add_coin(uint16_t slot)
{
	uint8_t coins = 0, coins_needed = 0;
	uint8_t credit_cost = 0;
	uint8_t coins_before = 0, counter_pulses = 0, slot_coins = 0, credit_price = 0, credit_price_2 = 0, credit_gain = 0, given_already = 0, slot_coins_2 = 0, slot_coins_3 = 0;
	uint16_t new_credits = 0, new_slot_credits = 0;

	coins_before = COIN_SLOT(slot)->coins;
	COIN_SLOT(slot)->coins = coins_before + 1u;
	counter_pulses = COIN_SLOT(slot)->counter_pulses;
	COIN_SLOT(slot)->counter_pulses = counter_pulses + 1u;
	if (separate_coin_slots == 0u)
	{
		slot_coins = COIN_SLOT(slot)->coins;
		coins = slot_coins;
		credit_price = COIN_SLOT(slot)->coins_per_credit;
		if (credit_price <= coins)
		{
			credit_price_2 = COIN_SLOT(slot)->coins_per_credit;
			COIN_SLOT(slot)->coins = coins - credit_price_2;
			credit_gain = COIN_SLOT(slot)->credits_per_coins;
			new_credits = credit_gain + credits;
			credits = new_credits;
		}
		return;
	}
	coins_needed = slot_1_coins_per_credit;
	given_already = COIN_SLOT(slot)->credit_given;
	if (given_already == 0u)
		coins_needed += first_credit_extra_coins;
	slot_coins_2 = COIN_SLOT(slot)->coins;
	if (coins_needed <= slot_coins_2)
	{
		credit_cost = coins_needed;
		slot_coins_3 = COIN_SLOT(slot)->coins;
		COIN_SLOT(slot)->coins = slot_coins_3 - credit_cost;
		new_slot_credits = slot_1_credits_per_coins + COIN_SLOT(slot)->own_credits;
		COIN_SLOT(slot)->own_credits = new_slot_credits;
		COIN_SLOT(slot)->credit_given = 1u;
	}
}

/* Reads a player's controls from the port at U into its block at X, unless the attract runs. */
void read_controls(uint16_t controls, uint16_t *p_port, uint16_t *p_pressed_pair)
{
	uint16_t port = (uint16_t)*p_port;
	uint16_t pressed_pair = (uint16_t)*p_pressed_pair;
	uint8_t b = 0;
	uint8_t attract_now = 0;

	attract_now = in_attract;
	b = attract_now;
	if (attract_now != 0u)
		pressed_pair |= b;
	else
		update_controls(controls, &port, &pressed_pair);
	*p_port = port;
	*p_pressed_pair = pressed_pair;
}

/* Updates a seat's controls block at X from the port at U (this frame's, last frame's, the ones newly
   pressed), then, when a character sits in the seat (seat_characters), copies them into that character's
   controls: the game's players read their own blocks whatever seat plays them. */
void update_controls(uint16_t controls, uint16_t *p_port, uint16_t *p_seat)
{
	uint16_t port = (uint16_t)*p_port;
	uint16_t seat = (uint16_t)*p_seat;
	uint8_t character = 0, pressed = 0;
	uint16_t pressed_pair = 0;
	uint8_t last = 0, seat_character = 0, character_last = 0, character_last_again = 0;

	PLAYER_INPUT(controls)->last = PLAYER_INPUT(controls)->now;
	PLAYER_INPUT(controls)->now = ~mem_read8(port);
	last = PLAYER_INPUT(controls)->last;
	pressed = ~last & PLAYER_INPUT(controls)->now;
	PLAYER_INPUT(controls)->pressed = pressed;
	port = seat_characters_ADDRESS;
	seat_character = seat_characters(seat >> 8);
	character = seat_character;
	if ((int8_t)seat_character >= 0)
	{
		port = update_controls_table[(int8_t)((uint8_t)((uint32_t)character << 1)) / 2];
		io_write8(port + 1u, mem_read8(port));
		mem_write8(port, PLAYER_INPUT(controls)->now);
		character_last = io_read8(port + 1u);
		io_write8(port + 3u, character_last & mem_read8(port));
		character_last_again = io_read8(port + 1u);
		character = ~character_last_again & mem_read8(port);
		io_write8(port + 2u, character);
	}
	pressed_pair = ((uint32_t)character << 8) | pressed;
	*p_port = port;
	*p_seat = pressed_pair;
}
