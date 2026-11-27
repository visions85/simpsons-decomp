/**
 *    Name:        video/text.c
 *    Description: the text printers: the game's texts, texts at an address, hex digits
 *    Version:     0.1.0
 *    Created:     06-11-2026
 *    Modified:    27-11-2026
 *    Author:      Sebastian Toyos
 *
 *    The Simpsons (arcade, Konami 1991): the game's 053248 program decompiled into C by
 *    tools/decompile.py, with the names of symbols.txt.
 */
#include "game.h"

/* Prints the game's text number B in colour A, or erases it when B's bit 7 is set (game_texts in bank
   12: INSERT COIN, the copyright, the RAM ROM CHECK's...). */
uint16_t print_game_text(uint16_t text_number)
{
	uint8_t colour_byte = 0, text_offset = 0;
	uint16_t colour = 0, ignored16 = 0, text = 0;
	uint8_t saved_window_bank = 0, text_entry_offset = 0;
	uint8_t text_byte = 0;

	game_text_colour = text_number >> 8;
	saved_window_bank = window_bank;
	colour_byte = game_text_colour;
	text_byte = (uint8_t)text_number;
	text_offset = (uint32_t)text_byte << 1;
	if ((int8_t)text_byte < 0)
	{
		text_entry_offset = text_offset & 0x7Fu;
		window_bank = 0x12u;
		set_lines(window_bank);
		text = GAME_TEXT_ENTRY(game_texts_address[0] + text_entry_offset);
		text = erase_text(text);
		window_bank = saved_window_bank;
		set_lines(window_bank);
		return text;
	}
	text_entry_offset = text_offset & 0x7Fu;
	window_bank = 0x12u;
	set_lines(window_bank);
	text = GAME_TEXT_ENTRY(game_texts_address[0] + text_entry_offset);
	colour = (text_number & 0xFFu) | ((uint32_t)colour_byte << 8);
	print_text(colour, &ignored16, &text);
	window_bank = saved_window_bank;
	set_lines(window_bank);
	return text;
}

/* Prints the text at U in colour A: an address in the tile RAM, the characters (each a tile, the
   character less 30), '/' and another address, ' */
void print_text(uint16_t colour, uint16_t *p_place, uint16_t *p_text)
{
	uint16_t text = (uint16_t)*p_text;
	uint8_t character = 0;
	uint16_t place = 0;
	uint16_t place_word_at = 0, character_at = 0, written_place = 0;

	for (;;)
	{
		place_word_at = text;
		text = place_word_at + 2u;
		place = mem_read16(place_word_at);
		for (;;)
		{
			character_at = text;
			text = character_at + 1u;
			character = mem_read8(character_at);
			if (character == 0x23u)
			{
				*p_place = place;
				*p_text = text;
				return;
			}
			if (character == 0x2Fu)
				break;
			character -= 0x30u;
			mem_write8(place - 0x2000u, ((colour & ~0xFFu) | character) >> 8);
			written_place = place;
			place = written_place + 1u;
			mem_write8(written_place, character);
		}
	}
}

/* Blanks the text at U where print_text put it. */
uint16_t erase_text(uint16_t text)
{
	uint8_t character = 0;
	uint16_t place = 0;
	uint16_t place_word_at = 0, character_at = 0, written_place = 0;

	for (;;)
	{
		place_word_at = text;
		text = place_word_at + 2u;
		place = mem_read16(place_word_at);
		for (;;)
		{
			character_at = text;
			text = character_at + 1u;
			character = mem_read8(character_at);
			if (character == 0x23u)
				return text;
			if (character == 0x2Fu)
				break;
			mem_write8(place - 0x2000u, 0u);
			written_place = place;
			place = written_place + 1u;
			mem_write8(written_place, 0x10u);
		}
	}
	unreachable();
}

/* Prints the digit in B (its character) as four tiles, two by two, at the tile RAM's X in colour A. */
void print_big_digit(uint16_t place, uint16_t digit_and_colour)
{
	uint8_t tile = 0;

	tile = ((digit_and_colour - 0x30u) << 1) << 1;
	io_write8(place - 0x2000u, ((digit_and_colour & ~0xFFu) | tile) >> 8);
	io_write8(place, tile);
	tile++;
	io_write8(place - 0x1FFFu, ((digit_and_colour & ~0xFFu) | tile) >> 8);
	mem_write8(place + 1u, tile);
	tile++;
	io_write8(place - 0x1FC0u, ((digit_and_colour & ~0xFFu) | tile) >> 8);
	mem_write8(place + 0x40u, tile);
	tile++;
	io_write8(place - 0x1FBFu, ((digit_and_colour & ~0xFFu) | tile) >> 8);
	mem_write8(place + 0x41u, tile);
}

/* print_bcd_byte's routine, which the Japanese program also calls directly. */
void print_bcd_digits(uint16_t place, uint16_t d)
{
	uint8_t a = 0, high_digit = 0;
	uint8_t saved_bcd_byte = 0;
	uint8_t high_nibble = 0;
	uint16_t tile_place = 0;

	a = (uint8_t)(d >> 8);
	saved_bcd_byte = a;
	high_nibble = (((a >> 1) >> 1) >> 1) >> 1;
	high_digit = high_nibble;
	if (high_nibble == 0u)
		high_digit = 0x10u;
	io_write8(place - 0x2000u, (uint8_t)d);
	tile_place = place;
	place = tile_place + 1u;
	io_write8(tile_place, high_digit);
	mem_write8(place - 0x2000u, (uint8_t)d);
	mem_write8(place, saved_bcd_byte & 0xFu);
}

/* Prints A as two hex digits at the tile RAM's X in colour B. */
uint16_t print_hex_byte(uint16_t place, uint16_t value)
{
	uint8_t digit_tile = 0, printed_byte = 0;
	uint8_t saved_printed_byte = 0;
	uint16_t high_digit_place = 0, low_digit_place = 0;

	printed_byte = (uint8_t)(value >> 8);
	saved_printed_byte = printed_byte;
	digit_tile = hex_digit_tiles[((((printed_byte & ~0xFu) >> 1) >> 1) >> 1) >> 1];
	io_write8(place - 0x2000u, (uint8_t)value);
	high_digit_place = place;
	place = high_digit_place + 1u;
	io_write8(high_digit_place, digit_tile);
	digit_tile = hex_digit_tiles[saved_printed_byte & 0xFu];
	mem_write8(place - 0x2000u, (uint8_t)value);
	low_digit_place = place;
	place = low_digit_place + 1u;
	mem_write8(low_digit_place, digit_tile);
	return place;
}

/* Prints D as four hex digits at the tile RAM's X in the colour at 48F0. */
uint16_t print_hex_word(uint16_t place, uint16_t value)
{
	uint8_t kept_low_byte = 0;

	kept_low_byte = (uint8_t)value;
	value = (value & ~0xFFu) | hex_colour;
	place = print_hex_byte(place, value);
	value = ((uint32_t)kept_low_byte << 8) | hex_colour;
	print_hex_byte(place, value);
	return value;
}
