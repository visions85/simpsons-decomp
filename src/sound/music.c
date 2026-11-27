/**
 *    Name:        music.c
 *    Description: the music: a song's tracks, their notes and commands, the pitch envelope, the gate, the fade's volume
 *    Version:     0.1.0
 *    Created:     06-11-2026
 *    Modified:    27-11-2026
 *    Author:      Sebastian Toyos
 *
 *    The Simpsons (arcade, Konami 1991): the Z80 sound program decompiled into C by
 *    tools/decompile_sound.py, with the names of sound_symbols.txt.
 */
#include "sound.h"

void start_music_track(uint16_t de, uint16_t ix, uint8_t command)
{
	z80_block(937);
	z80_write8((uint16_t)(ix + 0x10u), command);
	z80_write8((uint16_t)(ix + 0x11u), 0u);
	z80_write8((uint16_t)(ix + 0x12u), 0u);
	z80_write8((uint16_t)(ix + 0x13u), 1u);
	z80_write8((uint16_t)(ix + 0x14u), 0u);
	z80_write8((uint16_t)(ix + 0x15u), 0u);
	z80_write8((uint16_t)(ix + 0x16u), 0u);
	z80_write8((uint16_t)(ix + 0x17u), 0u);
	z80_write8((uint16_t)(ix + 0x18u), 0u);
	z80_write16((uint16_t)(ix + 0x19u), 0u);
	z80_write8((uint16_t)(ix + 0x1Bu), 0u);
	z80_write8((uint16_t)(ix + 0x1Cu), 0u);
	z80_write8((uint16_t)(ix + 0x1Du), 0u);
	z80_write8((uint16_t)(ix + 0x1Eu), 0u);
	z80_write8((uint16_t)(ix + 0x1Fu), 0u);
	z80_write8((uint16_t)(ix + 0x20u), 0u);
	z80_write8((uint16_t)(ix + 0x21u), 0u);
	z80_write8((uint16_t)(ix + 0x22u), 0u);
	z80_write8((uint16_t)(ix + 0x23u), 0u);
	z80_write8((uint16_t)(ix + 0x24u), 0u);
	z80_write8((uint16_t)(ix + 0x25u), 0u);
	z80_write16((uint16_t)(ix + 0x26u), 0u);
	z80_write16((uint16_t)(ix + 0x28u), 0u);
	z80_write8((uint16_t)(ix + 0x2Au), 0u);
	z80_write8((uint16_t)(ix + 0x2Bu), 0u);
	z80_write16((uint16_t)(ix + 0x2Cu), 0u);
	z80_write8((uint16_t)(ix + 0x2Eu), 0u);
	z80_write8((uint16_t)(ix + 0x2Fu), 0u);
	z80_write8((uint16_t)(ix + 0x30u), 0u);
	z80_write8((uint16_t)(ix + 0x31u), 0u);
	z80_write16((uint16_t)(ix + 0x32u), 0u);
	z80_write8((uint16_t)(ix + 0x34u), 0u);
	z80_write16((uint16_t)(ix + 0x35u), 0u);
	z80_write8((uint16_t)(ix + 0x37u), 0u);
	z80_write16((uint16_t)(ix + 0x38u), 0u);
	z80_write16((uint16_t)(ix + 0x3Au), 0xFFFFu);
	z80_write16((uint16_t)(ix + 0x3Cu), 1u);
	z80_write16((uint16_t)(ix + 0x3Eu), de);
	if (z80_read8((uint16_t)(ix + 0x41u)) >> 7 == 0u)
	{
		z80_cycles(6);
		return;
	}
	z80_block(39);
	stop_channel(ix);
	z80_block(30);
}

/* No more track on the record (song 0); a music sound playing on it is stopped. */
void stop_music_channel(uint16_t ix)
{
	z80_block(44);
	z80_write8((uint16_t)(ix + 0x10u), 0u);
	if (z80_read8((uint16_t)(ix + 0x41u)) >> 7 == 0u)
	{
		z80_cycles(6);
		return;
	}
	z80_block(10);
	stop_channel(ix);
}

/* Whether the record plays a track: its song. */
uint32_t music_channel_song(uint16_t ix)
{
	uint32_t no_song = 0;

	z80_block(33);
	no_song = z80_read8((uint16_t)(ix + 0x10u)) == 0u;
	return no_song;
}

/* The record's music, on one pass in 8 (by its chip_channel): the tempo added to time, and at its carry
   the track's next steps up to one that takes time: a note (its length; unless a sound of a higher
   priority has the record, the patch, volume and pan when the music did not have it, the gate, the pitch
   of fm_pitches_by_note or pcm_pitches by the note, octave, transposition and detune, key on but for a
   legato note, the pitch envelope and the LFO ramp from their start, the record's sound and priority the
   music's and music_pitch_envelope_1 its handler), a drum (the kit's routine for the note as the
   handler), a rest, an octave, or a command E0-FF (music_commands). */
uint16_t music_tick(uint16_t channel)
{
	bool L_00435F = false;
	uint32_t legato = 0, negative = 0, overflow = 0, next_step_due = 0;
	uint8_t a = 0, byte = 0, index_high = 0, pan = 0, sensitivity = 0, step = 0, step_2 = 0;
	uint16_t command_entry = 0, de = 0, element = 0, handler = 0, hl = 0, kit_routines = 0, patch = 0, patch_entry = 0, pitch = 0, pitch_entry = 0, routine_entry = 0;
	uint8_t saved_flags = 0, saved_step = 0;
	uint8_t previous_gate_bits = 0, t1 = 0, t2 = 0, t3 = 0;
	uint32_t jump_target = 0;

	z80_block(28);
	if (z80_read8((uint16_t)(channel + 0x10u)) == 0u)
	{
		z80_cycles(6);
		return channel;
	}
	z80_block(59);
	if ((z80_read8((uint16_t)(channel + 0x40u)) & 7u) != (unk_F3D0 & 7u))
	{
		z80_cycles(6);
		return channel;
	}
	z80_block(118);
	hl = z80_read16((uint16_t)(channel + 0x3Au));
	de = z80_read8((uint16_t)(channel + 0x13u));
	next_step_due = (uint16_t)(hl + de) < hl;
	hl += de;
	z80_write16((uint16_t)(channel + 0x3Au), hl);
	if (next_step_due == 0u)
	{
		z80_cycles(6);
		return channel;
	}
	for (;;)
	{
		z80_block(17);
		byte = next_track_byte(channel);
		z80_block(21);
		step = byte;
		if (byte < 0xE0u)
		{
			z80_block(17);
			if ((byte & 0xFu) == 0u)
			{
				z80_block(17);
				step_2 = step;
				next_step_due = add_note_length(step_2, channel);
				z80_block(10);
				if (next_step_due == 0u)
					break;
				continue;
			}
			z80_block(21);
			if (step < 0x10u)
			{
				z80_block(69);
				step = (((uint32_t)step << 1) << 1) << 1;
				z80_write8((uint16_t)(channel + 0x15u), step + ((uint32_t)step << 1));
				continue;
			}
			z80_block(17);
			step_2 = step;
			next_step_due = add_note_length(step_2, channel);
			L_00435F = true;
		}
		if (!L_00435F)
		{
			z80_block(71);
			command_entry = step * 2u + music_commands_ADDRESS;
		}
		jump_target = L_00435F ? 0x47D1u : MUSIC_COMMAND_HANDLER(command_entry)[0];
		switch (jump_target)
		{
		case track_set_drum_kit_ADDRESS:
			z80_block(17);
			a = next_track_byte(channel);
			z80_block(33);
			z80_write8((uint16_t)(channel + 0x12u), a);
			if (a == 0u)
				continue;
			z80_block(46);
			kit_routines = 0x49E6u;
			if (z80_read8((uint16_t)(channel + 0x40u)) >= 8u)
			{
				z80_block(10);
				kit_routines = instrument_routines_ADDRESS;
			}
			z80_block(140);
			hl = z80_read8((uint16_t)(channel + 0x12u)) * 2u * 2u * 2u * 2u * 2u + kit_routines;
			z80_write16((uint16_t)(channel + 0x28u), hl);
			continue;
		case track_set_tempo_ADDRESS:
			z80_block(17);
			a = next_track_byte(channel);
			z80_block(29);
			z80_write8((uint16_t)(channel + 0x13u), a);
			continue;
		case track_set_instrument_ADDRESS:
			z80_block(17);
			byte = next_track_byte(channel);
			z80_block(61);
			step = ((uint32_t)byte << 1) | (byte >> 7);
			index_high = 0u;
			patch_entry = music_fm_patches_ADDRESS;
			if (z80_read8((uint16_t)(channel + 0x40u)) >= 8u)
			{
				z80_block(89);
				de = TABLE16(music_pcm_transpositions, (uint16_t)(((uint32_t)index_high << 8) | step));
				z80_write16((uint16_t)(channel + 0x26u), de);
				patch_entry = music_pcm_patches_ADDRESS;
			}
			z80_block(99);
			patch_entry += ((uint32_t)index_high << 8) | step;
			element = PATCH_ADDRESS(patch_entry)[0];
			z80_write16((uint16_t)(channel + 0x19u), element);
			if (z80_read8((uint16_t)(channel + 0x41u)) >> 7 == 0u)
				continue;
			z80_block(21);
			patch = element;
			load_patch(patch, channel);
			z80_block(36);
			pan = z80_read8((uint16_t)(channel + 0x18u));
			set_pan(channel, pan);
			z80_block(17);
			noise_off(channel);
			z80_block(10);
			continue;
		case track_set_volume_ADDRESS:
			z80_block(17);
			a = next_track_byte(channel);
			z80_block(49);
			z80_write8((uint16_t)(channel + 0x17u), a);
			if (z80_read8((uint16_t)(channel + 0x41u)) >> 7 != 0u)
			{
				z80_cycles(7);
				set_music_volume(channel, a);
			}
			z80_block(10);
			continue;
		case track_set_gate_ADDRESS:
			z80_block(17);
			a = next_track_byte(channel);
			z80_block(29);
			z80_write8((uint16_t)(channel + 0x14u), a);
			continue;
		case track_held_note_ADDRESS:
			if (!L_00435F)
			{
				z80_block(17);
				byte = next_track_byte(channel);
				z80_block(21);
				step = byte;
				step_2 = step;
				next_step_due = add_note_length(step_2, channel);
				z80_block(11);
				saved_step = step;
				for (;;)
				{
					z80_block(17);
					byte = next_track_byte(channel);
					z80_block(28);
					step = byte;
					if ((byte & ~0xFu) == 0xF0u)
						break;
					z80_block(17);
					step_2 = step;
					next_step_due = add_note_length(step_2, channel);
					z80_block(28);
					if ((step & 0xFu) == 0xFu)
						break;
					z80_block(49);
					step_2 = (uint8_t)(((((uint32_t)step << 1) << 1) << 1) << 1);
					next_step_due = add_note_length(step_2, channel);
					z80_block(10);
				}
				z80_block(20);
				step = saved_step;
			}
			z80_block(43);
			if (z80_read8((uint16_t)(channel + 0x11u)) < z80_read8((uint16_t)(channel + 0x42u)))
			{
				z80_cycles(6);
				return channel;
			}
			z80_block(33);
			if (z80_read8((uint16_t)(channel + 0x12u)) != 0u)
			{
				z80_block(154);
				z80_write16((uint16_t)(channel + 0x3Cu), 1u);
				byte = step & 0xFu;
				routine_entry = z80_read16((uint16_t)(channel + 0x28u)) + (uint8_t)(((uint32_t)byte << 1) | (byte >> 7));
				handler = z80_read16(routine_entry);
				set_channel_handler(handler, channel);
				z80_block(17);
				key_off(channel);
				z80_block(36);
				a = z80_read8((uint16_t)(channel + 0x17u));
				set_music_volume(channel, a);
				z80_block(17);
				noise_off(channel);
				z80_block(21);
				sensitivity = 0u;
				set_channel_pm_sensitivity(channel, sensitivity);
				z80_block(21);
				sensitivity = 0u;
				set_channel_am_sensitivity(channel, sensitivity);
				z80_block(86);
				z80_write8((uint16_t)(channel + 0x41u), z80_read8((uint16_t)(channel + 0x10u)));
				z80_write8((uint16_t)(channel + 0x42u), z80_read8((uint16_t)(channel + 0x11u)));
				return channel;
			}
			z80_block(30);
			if (z80_read8((uint16_t)(channel + 0x41u)) >> 7 == 0u)
			{
				z80_block(66);
				saved_step = step;
				patch = z80_read16((uint16_t)(channel + 0x19u));
				load_patch(patch, channel);
				z80_block(36);
				a = z80_read8((uint16_t)(channel + 0x17u));
				set_music_volume(channel, a);
				z80_block(36);
				pan = z80_read8((uint16_t)(channel + 0x18u));
				set_pan(channel, pan);
				z80_block(17);
				noise_off(channel);
				z80_block(10);
				step = saved_step;
			}
			z80_block(66);
			previous_gate_bits = z80_read8((uint16_t)(channel + 0x3Cu)) | z80_read8((uint16_t)(channel + 0x3Du));
			negative = previous_gate_bits >> 7;
			legato = previous_gate_bits == 0u;
			overflow = parity8(previous_gate_bits);
			next_step_due = 0u;
			saved_flags = (negative << 7) | (legato << 6) | (overflow << 2) | (next_step_due << 0);
			set_note_gate(channel);
			z80_block(46);
			pitch_entry = fm_pitches_by_note_ADDRESS;
			if (z80_read8((uint16_t)(channel + 0x40u)) >= 8u)
			{
				z80_block(10);
				pitch_entry = pcm_pitches_ADDRESS;
			}
			z80_block(217);
			byte = step & 0xFu;
			pitch_entry = pitch_entry + (uint8_t)((((uint32_t)byte << 1) | (byte >> 7)) + z80_read8((uint16_t)(channel + 0x15u))) + z80_read16((uint16_t)(channel + 0x26u));
			pitch = z80_read8((uint16_t)(channel + 0x16u)) + PITCH(pitch_entry)[0];
			z80_write16((uint16_t)(channel + 0x2Cu), pitch);
			set_pitch(pitch, channel);
			z80_block(20);
			if ((saved_flags >> 6) & 1u)
			{
				z80_block(96);
				z80_write8((uint16_t)(channel + 0x41u), z80_read8((uint16_t)(channel + 0x10u)));
				z80_write8((uint16_t)(channel + 0x42u), z80_read8((uint16_t)(channel + 0x11u)));
				handler = 0x4404u;
				set_channel_handler(handler, channel);
				return channel;
			}
			z80_block(17);
			key_off(channel);
			z80_block(78);
			z80_write8((uint16_t)(channel + 0x2Eu), z80_read8((uint16_t)(channel + 0x1Bu)));
			z80_write8((uint16_t)(channel + 0x2Fu), 0u);
			sensitivity = 0u;
			set_channel_pm_sensitivity(channel, sensitivity);
			z80_block(21);
			sensitivity = 0u;
			set_channel_am_sensitivity(channel, sensitivity);
			z80_block(17);
			key_on(channel);
			z80_block(76);
			z80_write8((uint16_t)(channel + 0x2Au), z80_read8((uint16_t)(channel + 0x24u)));
			z80_write8((uint16_t)(channel + 0x2Bu), z80_read8((uint16_t)(channel + 0x1Cu)));
			z80_block(96);
			z80_write8((uint16_t)(channel + 0x41u), z80_read8((uint16_t)(channel + 0x10u)));
			z80_write8((uint16_t)(channel + 0x42u), z80_read8((uint16_t)(channel + 0x11u)));
			handler = 0x4404u;
			set_channel_handler(handler, channel);
			return channel;
		case track_set_detune_ADDRESS:
			z80_block(17);
			a = next_track_byte(channel);
			z80_block(29);
			z80_write8((uint16_t)(channel + 0x16u), a);
			continue;
		case track_set_pitch_envelope_ADDRESS:
			z80_block(17);
			a = next_track_byte(channel);
			z80_block(36);
			z80_write8((uint16_t)(channel + 0x24u), a);
			a = next_track_byte(channel);
			z80_block(36);
			z80_write8((uint16_t)(channel + 0x1Cu), a);
			a = next_track_byte(channel);
			z80_block(36);
			z80_write8((uint16_t)(channel + 0x1Du), a);
			a = next_track_byte(channel);
			z80_block(36);
			z80_write8((uint16_t)(channel + 0x1Eu), a);
			a = next_track_byte(channel);
			z80_block(36);
			z80_write8((uint16_t)(channel + 0x1Fu), a);
			a = next_track_byte(channel);
			z80_block(36);
			z80_write8((uint16_t)(channel + 0x20u), a);
			a = next_track_byte(channel);
			z80_block(36);
			z80_write8((uint16_t)(channel + 0x21u), a);
			a = next_track_byte(channel);
			z80_block(36);
			z80_write8((uint16_t)(channel + 0x22u), a);
			a = next_track_byte(channel);
			z80_block(29);
			z80_write8((uint16_t)(channel + 0x23u), a);
			continue;
		case track_reset_e8_ADDRESS:
			z80_block(10);
			return sound_reset();
		case track_reset_e9_ADDRESS:
			z80_block(10);
			return sound_reset();
		case track_reset_ea_ADDRESS:
			z80_block(10);
			return sound_reset();
		case track_reset_eb_ADDRESS:
			z80_block(10);
			return sound_reset();
		case track_reset_ec_ADDRESS:
			z80_block(10);
			return sound_reset();
		case track_set_lfo_ADDRESS:
			z80_block(17);
			byte = next_track_byte(channel);
			z80_block(17);
			set_lfo_frequency(byte);
			z80_block(17);
			byte = next_track_byte(channel);
			z80_block(17);
			set_lfo_pm_depth(byte);
			z80_block(17);
			byte = next_track_byte(channel);
			z80_block(17);
			set_lfo_am_depth(byte);
			z80_block(17);
			byte = next_track_byte(channel);
			z80_block(17);
			set_lfo_waveform(byte);
			z80_block(10);
			continue;
		case track_set_lfo_ramp_ADDRESS:
			z80_block(17);
			a = next_track_byte(channel);
			z80_block(29);
			z80_write8((uint16_t)(channel + 0x1Bu), a);
			continue;
		case track_set_pan_ADDRESS:
			z80_block(17);
			a = next_track_byte(channel);
			z80_block(49);
			z80_write8((uint16_t)(channel + 0x18u), a);
			if (z80_read8((uint16_t)(channel + 0x41u)) >> 7 != 0u)
			{
				z80_cycles(7);
				set_pan(channel, a);
			}
			z80_block(10);
			continue;
		case track_jump_ADDRESS:
			z80_block(17);
			byte = next_track_byte(channel);
			z80_block(21);
			step = byte;
			byte = next_track_byte(channel);
			z80_block(48);
			z80_write16((uint16_t)(channel + 0x3Eu), ((uint32_t)byte << 8) | step);
			continue;
		case track_jump_counted_ADDRESS:
			z80_block(40);
			z80_write8((uint16_t)(channel + 0x30u), z80_read8((uint16_t)(channel + 0x30u)) + 1u);
			a = next_track_byte(channel);
			z80_block(29);
			if (a == z80_read8((uint16_t)(channel + 0x30u)))
			{
				z80_block(29);
				z80_write8((uint16_t)(channel + 0x30u), 0u);
				z80_block(17);
				byte = next_track_byte(channel);
				z80_block(21);
				step = byte;
				byte = next_track_byte(channel);
				z80_block(48);
				z80_write16((uint16_t)(channel + 0x3Eu), ((uint32_t)byte << 8) | step);
				continue;
			}
			z80_block(17);
			next_track_byte(channel);
			z80_block(17);
			next_track_byte(channel);
			z80_block(10);
			continue;
		case track_loop_start_ADDRESS:
			z80_block(17);
			a = next_track_byte(channel);
			z80_block(105);
			z80_write8((uint16_t)(channel + 0x31u), a);
			z80_write16((uint16_t)(channel + 0x32u), z80_read16((uint16_t)(channel + 0x3Eu)));
			continue;
		case track_loop_end_ADDRESS:
			z80_block(33);
			t1 = z80_read8((uint16_t)(channel + 0x31u));
			z80_write8((uint16_t)(channel + 0x31u), t1 - 1u);
			if (t1 == 1u)
				continue;
			z80_block(86);
			z80_write16((uint16_t)(channel + 0x3Eu), z80_read16((uint16_t)(channel + 0x32u)));
			continue;
		case track_loop_2_start_ADDRESS:
			z80_block(17);
			a = next_track_byte(channel);
			z80_block(105);
			z80_write8((uint16_t)(channel + 0x34u), a);
			z80_write16((uint16_t)(channel + 0x35u), z80_read16((uint16_t)(channel + 0x3Eu)));
			continue;
		case track_loop_2_end_ADDRESS:
			z80_block(33);
			t2 = z80_read8((uint16_t)(channel + 0x34u));
			z80_write8((uint16_t)(channel + 0x34u), t2 - 1u);
			if (t2 == 1u)
				continue;
			z80_block(86);
			z80_write16((uint16_t)(channel + 0x3Eu), z80_read16((uint16_t)(channel + 0x35u)));
			continue;
		case track_call_part_ADDRESS:
			z80_block(17);
			a = next_track_byte(channel);
			z80_block(112);
			z80_write8((uint16_t)(channel + 0x37u), a);
			hl = z80_read16((uint16_t)(channel + 0x3Eu));
			z80_write16((uint16_t)(channel + 0x38u), hl);
			byte = next_track_byte(channel);
			z80_block(21);
			step = byte;
			byte = next_track_byte(channel);
			z80_block(48);
			z80_write16((uint16_t)(channel + 0x3Eu), ((uint32_t)byte << 8) | step);
			continue;
		case track_part_return_ADDRESS:
			z80_block(93);
			hl = z80_read16((uint16_t)(channel + 0x38u));
			z80_write16((uint16_t)(channel + 0x3Eu), hl);
			byte = next_track_byte(channel);
			z80_block(21);
			step = byte;
			byte = next_track_byte(channel);
			z80_block(33);
			t3 = z80_read8((uint16_t)(channel + 0x37u));
			z80_write8((uint16_t)(channel + 0x37u), t3 - 1u);
			if (t3 == 1u)
				continue;
			z80_block(48);
			z80_write16((uint16_t)(channel + 0x3Eu), ((uint32_t)byte << 8) | step);
			continue;
		case track_reset_f8_ADDRESS:
			z80_block(10);
			return sound_reset();
		case track_reset_fd_ADDRESS:
			z80_block(10);
			return sound_reset();
		case track_set_priority_ADDRESS:
			z80_block(17);
			byte = next_track_byte(channel);
			z80_block(49);
			z80_write8((uint16_t)(channel + 0x11u), byte);
			if (z80_read8((uint16_t)(channel + 0x41u)) >> 7 == 0u)
				continue;
			z80_block(29);
			z80_write8((uint16_t)(channel + 0x42u), byte);
			continue;
		case track_end_ADDRESS:
			z80_block(51);
			z80_write8((uint16_t)(channel + 0x10u), 0u);
			if (z80_read8((uint16_t)(channel + 0x41u)) >> 7 == 0u)
			{
				z80_cycles(6);
				return channel;
			}
			z80_block(48);
			z80_write8((uint16_t)(channel + 0x41u), 0u);
			z80_write8((uint16_t)(channel + 0x42u), 0u);
			return channel;
		}
	}
	z80_block(63);
	z80_write16((uint16_t)(channel + 0x3Cu), 1u);
	if (z80_read8((uint16_t)(channel + 0x41u)) >> 7 == 0u)
	{
		z80_cycles(6);
		return channel;
	}
	z80_block(10);
	key_off(channel);
	return channel;
}

/* A music note's handler while the pitch envelope's first segment runs: music_note_tick, then every
   envelope_period passes envelope_step_1 added to note_pitch, envelope_count_1 times; then the second
   segment. */
void music_pitch_envelope_1(uint16_t channel)
{
	uint8_t e = 0, step_high = 0;
	uint16_t handler = 0, pitch = 0;
	uint8_t t1 = 0, t2 = 0;

	z80_block(17);
	music_note_tick(channel);
	z80_block(28);
	if (z80_read8((uint16_t)(channel + 0x2Au)) == 0u)
	{
		z80_cycles(6);
		return;
	}
	z80_block(28);
	t1 = z80_read8((uint16_t)(channel + 0x2Au));
	z80_write8((uint16_t)(channel + 0x2Au), t1 - 1u);
	if (t1 != 1u)
	{
		z80_cycles(6);
		return;
	}
	z80_block(82);
	z80_write8((uint16_t)(channel + 0x2Au), z80_read8((uint16_t)(channel + 0x24u)));
	e = z80_read8((uint16_t)(channel + 0x1Du));
	step_high = 0u;
	if (e >> 7)
	{
		z80_block(4);
		step_high--;
	}
	z80_block(104);
	pitch = z80_read16((uint16_t)(channel + 0x2Cu)) + (((uint32_t)step_high << 8) | e);
	z80_write16((uint16_t)(channel + 0x2Cu), pitch);
	set_pitch(pitch, channel);
	z80_block(28);
	t2 = z80_read8((uint16_t)(channel + 0x2Bu));
	z80_write8((uint16_t)(channel + 0x2Bu), t2 - 1u);
	if (t2 != 1u)
	{
		z80_cycles(6);
		return;
	}
	z80_block(58);
	z80_write8((uint16_t)(channel + 0x2Bu), z80_read8((uint16_t)(channel + 0x1Eu)));
	handler = 0x4441u;
	set_channel_handler(handler, channel);
}

/* The second segment: music_note_tick, then every envelope_period passes envelope_step_2 added to
   note_pitch, envelope_count_2 times; then the third. */
void music_pitch_envelope_2(uint16_t channel)
{
	uint8_t e = 0, step_high = 0;
	uint16_t handler = 0, pitch = 0;
	uint8_t t1 = 0, t2 = 0;

	z80_block(17);
	music_note_tick(channel);
	z80_block(28);
	if (z80_read8((uint16_t)(channel + 0x2Au)) == 0u)
	{
		z80_cycles(6);
		return;
	}
	z80_block(28);
	t1 = z80_read8((uint16_t)(channel + 0x2Au));
	z80_write8((uint16_t)(channel + 0x2Au), t1 - 1u);
	if (t1 != 1u)
	{
		z80_cycles(6);
		return;
	}
	z80_block(82);
	z80_write8((uint16_t)(channel + 0x2Au), z80_read8((uint16_t)(channel + 0x24u)));
	e = z80_read8((uint16_t)(channel + 0x1Fu));
	step_high = 0u;
	if (e >> 7)
	{
		z80_block(4);
		step_high--;
	}
	z80_block(104);
	pitch = z80_read16((uint16_t)(channel + 0x2Cu)) + (((uint32_t)step_high << 8) | e);
	z80_write16((uint16_t)(channel + 0x2Cu), pitch);
	set_pitch(pitch, channel);
	z80_block(28);
	t2 = z80_read8((uint16_t)(channel + 0x2Bu));
	z80_write8((uint16_t)(channel + 0x2Bu), t2 - 1u);
	if (t2 != 1u)
	{
		z80_cycles(6);
		return;
	}
	z80_block(58);
	z80_write8((uint16_t)(channel + 0x2Bu), z80_read8((uint16_t)(channel + 0x20u)));
	handler = 0x447Eu;
	set_channel_handler(handler, channel);
}

/* The third segment: music_note_tick, then every envelope_period passes envelope_step_3 added to
   note_pitch, envelope_count_3 times; then the fourth. */
void music_pitch_envelope_3(uint16_t channel)
{
	uint8_t e = 0, step_high = 0;
	uint16_t handler = 0, pitch = 0;
	uint8_t t1 = 0, t2 = 0;

	z80_block(17);
	music_note_tick(channel);
	z80_block(28);
	if (z80_read8((uint16_t)(channel + 0x2Au)) == 0u)
	{
		z80_cycles(6);
		return;
	}
	z80_block(28);
	t1 = z80_read8((uint16_t)(channel + 0x2Au));
	z80_write8((uint16_t)(channel + 0x2Au), t1 - 1u);
	if (t1 != 1u)
	{
		z80_cycles(6);
		return;
	}
	z80_block(82);
	z80_write8((uint16_t)(channel + 0x2Au), z80_read8((uint16_t)(channel + 0x24u)));
	e = z80_read8((uint16_t)(channel + 0x21u));
	step_high = 0u;
	if (e >> 7)
	{
		z80_block(4);
		step_high--;
	}
	z80_block(104);
	pitch = z80_read16((uint16_t)(channel + 0x2Cu)) + (((uint32_t)step_high << 8) | e);
	z80_write16((uint16_t)(channel + 0x2Cu), pitch);
	set_pitch(pitch, channel);
	z80_block(28);
	t2 = z80_read8((uint16_t)(channel + 0x2Bu));
	z80_write8((uint16_t)(channel + 0x2Bu), t2 - 1u);
	if (t2 != 1u)
	{
		z80_cycles(6);
		return;
	}
	z80_block(58);
	z80_write8((uint16_t)(channel + 0x2Bu), z80_read8((uint16_t)(channel + 0x22u)));
	handler = 0x44BBu;
	set_channel_handler(handler, channel);
}

/* The fourth segment: music_note_tick, then every envelope_period passes envelope_step_4 added to
   note_pitch, envelope_count_4 times; then music_note_tick alone. */
void music_pitch_envelope_4(uint16_t channel)
{
	uint8_t e = 0, step_high = 0;
	uint16_t handler = 0, pitch = 0;
	uint8_t t1 = 0, t2 = 0;

	z80_block(17);
	music_note_tick(channel);
	z80_block(28);
	if (z80_read8((uint16_t)(channel + 0x2Au)) == 0u)
	{
		z80_cycles(6);
		return;
	}
	z80_block(28);
	t1 = z80_read8((uint16_t)(channel + 0x2Au));
	z80_write8((uint16_t)(channel + 0x2Au), t1 - 1u);
	if (t1 != 1u)
	{
		z80_cycles(6);
		return;
	}
	z80_block(82);
	z80_write8((uint16_t)(channel + 0x2Au), z80_read8((uint16_t)(channel + 0x24u)));
	e = z80_read8((uint16_t)(channel + 0x23u));
	step_high = 0u;
	if (e >> 7)
	{
		z80_block(4);
		step_high--;
	}
	z80_block(104);
	pitch = z80_read16((uint16_t)(channel + 0x2Cu)) + (((uint32_t)step_high << 8) | e);
	z80_write16((uint16_t)(channel + 0x2Cu), pitch);
	set_pitch(pitch, channel);
	z80_block(28);
	t2 = z80_read8((uint16_t)(channel + 0x2Bu));
	z80_write8((uint16_t)(channel + 0x2Bu), t2 - 1u);
	if (t2 != 1u)
	{
		z80_cycles(6);
		return;
	}
	z80_block(20);
	handler = 0x44F2u;
	set_channel_handler(handler, channel);
}

/* A music note's handler: the LFO ramp (every lfo_ramp passes the channel's sensitivities a step up, to
   7); on the record's own pass in 16 the fade's volume when a fade runs, and key off once the time left
   is no more than gate_time. */
void music_note_tick(uint16_t channel)
{
	uint32_t key_off_due = 0;
	uint8_t sensitivity = 0;
	uint16_t hl = 0;
	uint8_t t1 = 0;

	z80_block(33);
	if (z80_read8((uint16_t)(channel + 0x2Eu)) != 0u)
	{
		z80_block(33);
		t1 = z80_read8((uint16_t)(channel + 0x2Eu));
		z80_write8((uint16_t)(channel + 0x2Eu), t1 - 1u);
		if (t1 == 1u)
		{
			z80_block(59);
			z80_write8((uint16_t)(channel + 0x2Fu), z80_read8((uint16_t)(channel + 0x2Fu)) + 1u);
			sensitivity = z80_read8((uint16_t)(channel + 0x2Fu));
			set_channel_pm_sensitivity(channel, sensitivity);
			z80_block(44);
			sensitivity = z80_read8((uint16_t)(channel + 0x2Fu)) >> 1;
			set_channel_am_sensitivity(channel, sensitivity);
			z80_block(36);
			if (z80_read8((uint16_t)(channel + 0x2Fu)) != 7u)
			{
				z80_block(38);
				z80_write8((uint16_t)(channel + 0x2Eu), z80_read8((uint16_t)(channel + 0x1Bu)));
			}
		}
	}
	z80_block(44);
	if ((unk_F3D0 & 0xFu) != z80_read8((uint16_t)(channel + 0x40u)))
	{
		z80_cycles(6);
		return;
	}
	z80_block(27);
	if (unk_F3CA != 0u)
	{
		z80_cycles(7);
		update_music_volume(channel);
	}
	z80_block(92);
	hl = z80_read16((uint16_t)(channel + 0x3Au));
	key_off_due = (uint16_t)(hl + z80_read16((uint16_t)(channel + 0x3Cu))) < hl;
	if (key_off_due == 0u)
	{
		z80_cycles(6);
		return;
	}
	z80_block(10);
	key_off(channel);
}

/* Adds a step's length (note_lengths, by its high nibble: negative, so it counts time down) to time;
   hands back the carry, set when the step ends before the time counted so far. */
uint32_t add_note_length(uint8_t step, uint16_t channel)
{
	uint32_t next_step_due = 0;
	uint8_t code = 0;
	uint16_t hl = 0, length = 0;

	z80_block(172);
	code = step & 0xF0u;
	code = (code >> 1) | ((uint32_t)code << 7);
	code = (code >> 1) | ((uint32_t)code << 7);
	length = (uint8_t)((code >> 1) | ((uint32_t)code << 7));
	length = TABLE16(note_lengths, length);
	hl = z80_read16((uint16_t)(channel + 0x3Au));
	next_step_due = (uint16_t)(hl + length) < hl;
	hl += length;
	z80_write16((uint16_t)(channel + 0x3Au), hl);
	return next_step_due;
}

/* The note's gate_time: gate 256ths of what is left of time, at least 1; 0 when gate is 0 (the next note
   legato). */
void set_note_gate(uint16_t channel)
{
	uint32_t carry = 0;
	uint8_t count = 0, left_high = 0, left_low = 0, ratio = 0;
	uint16_t hl = 0;
	uint8_t unrotated_ratio = 0;

	z80_block(43);
	hl = 0u;
	ratio = z80_read8((uint16_t)(channel + 0x14u));
	if (ratio == 0u)
	{
		z80_block(48);
		z80_write16((uint16_t)(channel + 0x3Cu), hl);
		return;
	}
	z80_block(78);
	hl -= z80_read16((uint16_t)(channel + 0x3Au));
	left_high = (uint8_t)(hl >> 8);
	left_low = (uint8_t)hl;
	hl = 0u;
	count = 8u;
	for (;;)
	{
		z80_block(30);
		carry = left_high & 1u;
		left_high = left_high >> 1;
		left_low = (left_low >> 1) | (carry << 7);
		unrotated_ratio = ratio;
		ratio = ((uint32_t)unrotated_ratio << 1) | (unrotated_ratio >> 7);
		if (unrotated_ratio >> 7)
		{
			z80_block(11);
			hl += ((uint32_t)left_high << 8) | left_low;
		}
		z80_block(8);
		count--;
		if (count == 0u)
			break;
		z80_cycles(5);
	}
	z80_block(18);
	if ((uint8_t)(hl | (hl >> 8)) == 0u)
	{
		z80_block(6);
		hl++;
	}
	z80_block(48);
	z80_write16((uint16_t)(channel + 0x3Cu), hl);
}

/* set_music_volume with the record's music_volume. */
void update_music_volume(uint16_t channel)
{
	uint8_t a = 0;

	z80_block(19);
	a = z80_read8((uint16_t)(channel + 0x17u));
	set_music_volume(channel, a);
}

/* The music's volume on the record: the volume given plus fade_attenuation (at most 7F), then
   set_volume. */
void set_music_volume(uint16_t channel, uint8_t a)
{
	uint8_t a_2 = 0;
	uint8_t faded_volume = 0;

	z80_block(31);
	faded_volume = unk_F3CB + a;
	a_2 = faded_volume;
	if ((int8_t)faded_volume >= 0)
	{
		set_volume(channel, a_2);
		return;
	}
	z80_block(17);
	a_2 = 0x7Fu;
	set_volume(channel, a_2);
}

/* The track's next byte; track moves on. */
uint8_t next_track_byte(uint16_t channel)
{
	uint8_t byte = 0;
	uint16_t hl = 0;

	z80_block(99);
	hl = z80_read16((uint16_t)(channel + 0x3Eu));
	byte = z80_read8(hl);
	hl++;
	z80_write16((uint16_t)(channel + 0x3Eu), hl);
	return byte;
}

/* A drum routine's end: the record's handler channel_idle, the note left to ring. */
void drum_done(uint16_t channel)
{
	uint16_t handler = 0;

	z80_block(20);
	handler = 0xCC3u;
	set_channel_handler(handler, channel);
}
