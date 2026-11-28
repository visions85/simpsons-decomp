/**
 *    Name:        system/jobs.c
 *    Description: the queues: the main loop's jobs and the sound commands for the Z80, and the jobs themselves
 *    Version:     0.1.0
 *    Created:     06-11-2026
 *    Modified:    27-11-2026
 *    Author:      Sebastian Toyos
 *
 *    The Simpsons (arcade, Konami 1991): the game's 053248 program decompiled into C by
 *    tools/decompile.py, with the names of symbols.txt.
 */
#include "game.h"

/* Puts the job A with its argument B in the main loop's queue (job 0, a screen clear, is counted until
   done). */
void queue_job(uint16_t job)
{
	uint16_t queue_place = 0;
	uint16_t job_slot_place = 0;

	if (job >> 8 == 0u)
		layer_clear_pending++;
	job_slot_place = job_queue_write;
	queue_place = job_slot_place + 2u;
	mem_write16(job_slot_place, job);
	if (queue_place >= high_scores_ADDRESS)
		queue_place = job_queue_ADDRESS;
	job_queue_write = queue_place;
}

/* Queues the sound command D for the Z80, unless it is FFFF or the attract runs with its sound off. */
void queue_sound(uint16_t command, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow, uint32_t *p_carry)
{
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint32_t carry = *p_carry;
	uint8_t attract_sound_now = 0;
	uint16_t command_plus_one = 0;

	command_plus_one = command + 1u;
	negative = command_plus_one >> 15;
	zero = command_plus_one == 0u;
	overflow = (uint32_t)(int16_t)command - (int16_t)0xFFFFu != (uint32_t)(int16_t)(command + 1u);
	carry = command < 0xFFFFu;
	if (command != 0xFFFFu)
	{
		if (in_attract == 0u)
			queue_sound_always(command, &zero, &negative, &overflow, &carry);
		else
		{
			attract_sound_now = attract_sound;
			negative = attract_sound_now >> 7;
			zero = attract_sound_now == 0u;
			overflow = 0u;
			if (attract_sound_now != 0u)
				queue_sound_always(command, &zero, &negative, &overflow, &carry);
		}
	}
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
	*p_carry = carry;
}

/* Queues the sound command D for the Z80, unless it is FFFF or the attract runs. */
void queue_sound_unless_attract(uint16_t command)
{
	uint32_t zero = 0, negative = 0, overflow = 0, carry = 0;

	if (command == 0xFFFFu || in_attract != 0u)
		return;
	queue_sound_always(command, &zero, &negative, &overflow, &carry);
}

/* Queues the sound command D for the Z80 unless it is FFFF. */
void queue_sound_always(uint16_t command, uint32_t *p_zero, uint32_t *p_negative, uint32_t *p_overflow, uint32_t *p_carry)
{
	uint32_t zero = *p_zero;
	uint32_t negative = *p_negative;
	uint32_t overflow = *p_overflow;
	uint32_t carry = *p_carry;
	uint16_t queue_place = 0;
	uint16_t command_plus_one = 0, sound_slot_place = 0;

	command_plus_one = command + 1u;
	negative = command_plus_one >> 15;
	zero = command_plus_one == 0u;
	overflow = (uint32_t)(int16_t)command - (int16_t)0xFFFFu != (uint32_t)(int16_t)(command + 1u);
	carry = command < 0xFFFFu;
	if (command != 0xFFFFu)
	{
		sound_slot_place = sound_queue_write;
		queue_place = sound_slot_place + 2u;
		mem_write16(sound_slot_place, command);
		carry = queue_place < sound_queue_ADDRESS + 0x3Bu;
		if (queue_place > sound_queue_ADDRESS + 0x3Bu)
			queue_place = sound_queue_ADDRESS;
		sound_queue_write = queue_place;
		negative = queue_place >> 15;
		zero = queue_place == 0u;
		overflow = 0u;
	}
	*p_zero = zero;
	*p_negative = negative;
	*p_overflow = overflow;
	*p_carry = carry;
}

/* Job 0: clears the tile layers B names (0 all, 1 the text layer, 2 layer A, 3 layer B) and marks the
   clears done. */
void job_clear_screen(uint8_t layers_to_clear)
{
	switch ((int8_t)(uint8_t)((uint32_t)layers_to_clear << 1))
	{
	case 0:
		job_clear_all_layers();
		break;
	case 2:
		job_clear_text_layer();
		break;
	case 4:
		job_clear_layer_a();
		break;
	case 6:
		job_clear_layer_b();
		break;
	}
	layer_clear_pending = 0u;
}

/* Clears the three tile layers (job 0 with B 0). */
void job_clear_all_layers(void)
{
	clear_tile_layers();
}

/* Clears the text layer (job 0 with B 1). */
void job_clear_text_layer(void)
{
	clear_text_layer();
}

/* Clears layer A (job 0 with B 2). */
void job_clear_layer_a(void)
{
	clear_layer_a();
}

/* Clears layer B (job 0 with B 3). */
void job_clear_layer_b(void)
{
	clear_layer_b();
}

/* Job 1: prints the game's text B in the colour job 2 set. */
void job_print_game_text(uint8_t game_text)
{
	uint16_t text_number = 0;

	text_number = (game_text & 0xFFu) | ((uint32_t)text_colour << 8);
	print_game_text(text_number);
}

/* Job 2: sets the colour job 1 prints in. */
void job_set_text_colour(uint8_t colour)
{
	text_colour = colour;
}

/* Job 3: adds score_additions' entry B to the first seat's score (the World program's first player is
   Marge: the routine keeps its name). */
void job_add_marge_score(uint8_t addition)
{
	uint16_t score = 0;

	score = seat_1_score_ADDRESS;
	add_score(score, addition);
}

/* Job 4: adds score_additions' entry B to the second seat's score. */
void job_add_homer_score(uint8_t addition)
{
	uint16_t score = 0;

	score = seat_2_score_ADDRESS;
	add_score(score, addition);
}

/* Job 5: adds score_additions' entry B to Bart's score (player 3). */
void job_add_bart_score(uint8_t addition)
{
	uint16_t score = 0;

	score = bart_score_ADDRESS;
	add_score(score, addition);
}

/* Job 6: adds score_additions' entry B to Lisa's score (player 4). */
void job_add_lisa_score(uint8_t addition)
{
	uint16_t score = 0;

	score = lisa_score_ADDRESS;
	add_score(score, addition);
}

/* Jobs 7 to 15: nothing. */
void job_none(void)
{
}
