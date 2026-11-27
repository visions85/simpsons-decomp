/**
 *    Name:        tables.c
 *    Description: the tables the sound program reads by name, which the board sets, and the registers it keeps
 *    Version:     0.1.0
 *    Created:     06-11-2026
 *    Modified:    27-11-2026
 *    Author:      Sebastian Toyos
 *
 *    The Simpsons (arcade, Konami 1991): the Z80 sound program decompiled into C by
 *    tools/decompile_sound.py, with the names of sound_symbols.txt.
 */
#include "sound.h"

/* registers the whole program keeps */
uint16_t program_rom_sum;
uint16_t sample_rom_1_sum;
uint16_t sample_rom_2_sum;
uint8_t self_test_failures;

const void *carrier_masks_data;
const void *note_codes_data;
const void *rom_1117_data;
const void *unused_effect_handlers_by_sound_data;
const void *unused_effect_priorities_by_sound_data;
const void *effect_handlers_2_data;
const void *effect_priorities_2_data;
const void *effect_handlers_40_by_sound_data;
const void *effect_priorities_40_by_sound_data;
const void *note_lengths_data;
const void *song_banks_by_sound_data;
const void *music_pcm_transpositions_data;

/* the tables the game loads from its assets: their names, addresses and pointers */
const sound_table sound_tables[] =
{
	{ "carrier_masks", 0x0E42u, &carrier_masks_data },
	{ "note_codes", 0x0E9Au, &note_codes_data },
	{ "rom_1117", 0x1117u, &rom_1117_data },
	{ "unused_effect_handlers_by_sound", 0x2901u, &unused_effect_handlers_by_sound_data },
	{ "unused_effect_priorities_by_sound", 0x2941u, &unused_effect_priorities_by_sound_data },
	{ "effect_handlers_2", 0x2E9Bu, &effect_handlers_2_data },
	{ "effect_priorities_2", 0x2F13u, &effect_priorities_2_data },
	{ "effect_handlers_40_by_sound", 0x360Au, &effect_handlers_40_by_sound_data },
	{ "effect_priorities_40_by_sound", 0x36CAu, &effect_priorities_40_by_sound_data },
	{ "note_lengths", 0x4994u, &note_lengths_data },
	{ "song_banks_by_sound", 0x5E2Cu, &song_banks_by_sound_data },
	{ "music_pcm_transpositions", 0x64C6u, &music_pcm_transpositions_data },
};

const size_t sound_table_count = 12;
