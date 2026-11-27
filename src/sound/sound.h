/**
 *    Name:        sound.h
 *    Description: the sound program's ports, variables, tables, structures and functions
 *    Version:     0.1.0
 *    Created:     06-11-2026
 *    Modified:    27-11-2026
 *    Author:      Sebastian Toyos
 *
 *    The Simpsons (arcade, Konami 1991): the Z80 sound program decompiled into C by
 *    tools/decompile_sound.py, with the names of sound_symbols.txt.
 */
#ifndef SIMPSONS_SOUND_H
#define SIMPSONS_SOUND_H

#include "sound/support.h"

/* registers the whole program keeps (sound_symbols.txt's register lines; defined in tables.c) */
extern uint16_t program_rom_sum;
extern uint16_t sample_rom_1_sum;
extern uint16_t sample_rom_2_sum;
extern uint8_t self_test_failures;

/* the sound program's variables and channel records, in the Z80's RAM (F000-F7FF) */
#define FM_0 0xF003u
#define FM_1 0xF053u
#define FM_2 0xF0A3u
#define FM_3 0xF0F3u
#define FM_4 0xF143u
#define FM_5 0xF193u
#define FM_6 0xF1E3u
#define FM_7 0xF233u
#define PCM_0 0xF283u
#define PCM_1 0xF2D3u
#define PCM_2 0xF323u
#define PCM_3 0xF373u
#define held_command_ADDRESS 0xF000u
#define held_command SOUND_RAM16(held_command_ADDRESS)
#define command_held_ADDRESS 0xF002u
#define command_held SOUND_RAM8(command_held_ADDRESS)
#define unk_F043_ADDRESS 0xF043u
#define unk_F043 SOUND_RAM8(unk_F043_ADDRESS)
#define unk_F093_ADDRESS 0xF093u
#define unk_F093 SOUND_RAM8(unk_F093_ADDRESS)
#define unk_F0E3_ADDRESS 0xF0E3u
#define unk_F0E3 SOUND_RAM8(unk_F0E3_ADDRESS)
#define unk_F133_ADDRESS 0xF133u
#define unk_F133 SOUND_RAM8(unk_F133_ADDRESS)
#define unk_F183_ADDRESS 0xF183u
#define unk_F183 SOUND_RAM8(unk_F183_ADDRESS)
#define unk_F1D3_ADDRESS 0xF1D3u
#define unk_F1D3 SOUND_RAM8(unk_F1D3_ADDRESS)
#define unk_F223_ADDRESS 0xF223u
#define unk_F223 SOUND_RAM8(unk_F223_ADDRESS)
#define unk_F273_ADDRESS 0xF273u
#define unk_F273 SOUND_RAM8(unk_F273_ADDRESS)
#define unk_F275_ADDRESS 0xF275u
#define unk_F275 SOUND_RAM8(unk_F275_ADDRESS)
#define unk_F2C3_ADDRESS 0xF2C3u
#define unk_F2C3 SOUND_RAM8(unk_F2C3_ADDRESS)
#define unk_F2CD_ADDRESS 0xF2CDu
#define unk_F2CD SOUND_RAM16(unk_F2CD_ADDRESS)
#define unk_F2CF_ADDRESS 0xF2CFu
#define unk_F2CF SOUND_RAM8(unk_F2CF_ADDRESS)
#define unk_F2D0_ADDRESS 0xF2D0u
#define unk_F2D0 SOUND_RAM8(unk_F2D0_ADDRESS)
#define unk_F2D1_ADDRESS 0xF2D1u
#define unk_F2D1 SOUND_RAM8(unk_F2D1_ADDRESS)
#define unk_F2D2_ADDRESS 0xF2D2u
#define unk_F2D2 SOUND_RAM8(unk_F2D2_ADDRESS)
#define unk_F313_ADDRESS 0xF313u
#define unk_F313 SOUND_RAM8(unk_F313_ADDRESS)
#define unk_F31D_ADDRESS 0xF31Du
#define unk_F31D SOUND_RAM16(unk_F31D_ADDRESS)
#define unk_F31F_ADDRESS 0xF31Fu
#define unk_F31F SOUND_RAM8(unk_F31F_ADDRESS)
#define unk_F320_ADDRESS 0xF320u
#define unk_F320 SOUND_RAM8(unk_F320_ADDRESS)
#define unk_F321_ADDRESS 0xF321u
#define unk_F321 SOUND_RAM8(unk_F321_ADDRESS)
#define unk_F322_ADDRESS 0xF322u
#define unk_F322 SOUND_RAM8(unk_F322_ADDRESS)
#define unk_F363_ADDRESS 0xF363u
#define unk_F363 SOUND_RAM8(unk_F363_ADDRESS)
#define unk_F36D_ADDRESS 0xF36Du
#define unk_F36D SOUND_RAM16(unk_F36D_ADDRESS)
#define unk_F36F_ADDRESS 0xF36Fu
#define unk_F36F SOUND_RAM8(unk_F36F_ADDRESS)
#define unk_F370_ADDRESS 0xF370u
#define unk_F370 SOUND_RAM8(unk_F370_ADDRESS)
#define unk_F371_ADDRESS 0xF371u
#define unk_F371 SOUND_RAM8(unk_F371_ADDRESS)
#define unk_F372_ADDRESS 0xF372u
#define unk_F372 SOUND_RAM8(unk_F372_ADDRESS)
#define unk_F3B3_ADDRESS 0xF3B3u
#define unk_F3B3 SOUND_RAM8(unk_F3B3_ADDRESS)
#define unk_F3BD_ADDRESS 0xF3BDu
#define unk_F3BD SOUND_RAM16(unk_F3BD_ADDRESS)
#define unk_F3BF_ADDRESS 0xF3BFu
#define unk_F3BF SOUND_RAM8(unk_F3BF_ADDRESS)
#define unk_F3C0_ADDRESS 0xF3C0u
#define unk_F3C0 SOUND_RAM8(unk_F3C0_ADDRESS)
#define unk_F3C1_ADDRESS 0xF3C1u
#define unk_F3C1 SOUND_RAM8(unk_F3C1_ADDRESS)
#define unk_F3C2_ADDRESS 0xF3C2u
#define unk_F3C2 SOUND_RAM8(unk_F3C2_ADDRESS)
#define pcm_keys_ADDRESS 0xF3C3u
#define pcm_keys SOUND_RAM8(pcm_keys_ADDRESS)
#define pcm_modes_ADDRESS 0xF3C4u
#define pcm_modes SOUND_RAM8(pcm_modes_ADDRESS)
#define pcm_pans_1_ADDRESS 0xF3C5u
#define pcm_pans_1 SOUND_RAM8(pcm_pans_1_ADDRESS)
#define pcm_pans_2_ADDRESS 0xF3C6u
#define pcm_pans_2 SOUND_RAM8(pcm_pans_2_ADDRESS)
#define pcm_keyed_ADDRESS 0xF3C7u
#define pcm_keyed SOUND_RAM8(pcm_keyed_ADDRESS)
#define byte_pointer_ADDRESS 0xF3C8u
#define byte_pointer SOUND_RAM16(byte_pointer_ADDRESS)
#define fade_ADDRESS 0xF3CAu
#define fade SOUND_RAM8(fade_ADDRESS)
#define fade_attenuation_ADDRESS 0xF3CBu
#define fade_attenuation SOUND_RAM8(fade_attenuation_ADDRESS)
#define fade_period_ADDRESS 0xF3CCu
#define fade_period SOUND_RAM8(fade_period_ADDRESS)
#define fade_timer_ADDRESS 0xF3CDu
#define fade_timer SOUND_RAM8(fade_timer_ADDRESS)
#define fade_next_song_ADDRESS 0xF3CEu
#define fade_next_song SOUND_RAM8(fade_next_song_ADDRESS)
#define fade_hold_ADDRESS 0xF3CFu
#define fade_hold SOUND_RAM8(fade_hold_ADDRESS)
#define pass_count_ADDRESS 0xF3D0u
#define pass_count SOUND_RAM8(pass_count_ADDRESS)
#define command_f8_count_ADDRESS 0xF3D1u
#define command_f8_count SOUND_RAM8(command_f8_count_ADDRESS)

/* data in the program ROM the code reads, which the game loads from its assets */
#define rom_0007_ADDRESS 0x0007u
#define carrier_masks_ADDRESS 0x0E42u
extern const void *carrier_masks_data;
#define carrier_masks ((const uint8_t *)carrier_masks_data)
#define note_codes_ADDRESS 0x0E9Au
extern const void *note_codes_data;
#define note_codes ((const uint8_t *)note_codes_data)
#define rom_1117_ADDRESS 0x1117u
extern const void *rom_1117_data;
#define rom_1117 ((const uint8_t *)rom_1117_data)
#define unused_effect_handlers_by_sound_ADDRESS 0x2901u
extern const void *unused_effect_handlers_by_sound_data;
#define unused_effect_handlers_by_sound ((const uint16_t *)unused_effect_handlers_by_sound_data)
#define unused_effect_priorities_by_sound_ADDRESS 0x2941u
extern const void *unused_effect_priorities_by_sound_data;
#define unused_effect_priorities_by_sound ((const uint8_t *)unused_effect_priorities_by_sound_data)
#define samples_ADDRESS 0x2983u
#define effect_handlers_2_ADDRESS 0x2E9Bu
extern const void *effect_handlers_2_data;
#define effect_handlers_2 ((const uint16_t *)effect_handlers_2_data)
#define effect_priorities_2_ADDRESS 0x2F13u
extern const void *effect_priorities_2_data;
#define effect_priorities_2 ((const uint8_t *)effect_priorities_2_data)
#define effect_handlers_40_by_sound_ADDRESS 0x360Au
extern const void *effect_handlers_40_by_sound_data;
#define effect_handlers_40_by_sound ((const uint16_t *)effect_handlers_40_by_sound_data)
#define effect_priorities_40_by_sound_ADDRESS 0x36CAu
extern const void *effect_priorities_40_by_sound_data;
#define effect_priorities_40_by_sound ((const uint8_t *)effect_priorities_40_by_sound_data)
#define effect_priorities_40_ADDRESS 0x370Au
#define effect_levels_by_position_ADDRESS 0x4200u
#define effect_levels_ADDRESS 0x4202u
#define fm_pitches_by_note_ADDRESS 0x4525u
#define fm_pitches_ADDRESS 0x453Fu
#define pcm_pitches_ADDRESS 0x45CDu
#define note_lengths_ADDRESS 0x4994u
extern const void *note_lengths_data;
#define note_lengths (*(const uint16_t *)note_lengths_data)
#define song_headers_by_sound_ADDRESS 0x5D4Cu
#define song_banks_by_sound_ADDRESS 0x5E2Cu
extern const void *song_banks_by_sound_data;
#define song_banks_by_sound ((const uint8_t *)song_banks_by_sound_data)
#define song_banks_ADDRESS 0x5EACu
#define music_fm_patches_ADDRESS 0x5EDCu
#define music_pcm_patches_ADDRESS 0x648Eu
#define music_pcm_transpositions_ADDRESS 0x64C6u
extern const void *music_pcm_transpositions_data;
#define music_pcm_transpositions (*(const int16_t *)music_pcm_transpositions_data)

/* the board's registers on the Z80's bus: the YM2151, FA00 (the NMI's arming), the K053260 with
   the ports between the two CPUs, and the bank of 8000-BFFF (read and written through the bus) */
#define FM_F800 0xF800u
#define FM_F801 0xF801u
#define NMI_ARM_FA00 0xFA00u
#define PCM_FC00 0xFC00u
#define PCM_FC02 0xFC02u
#define PCM_FC08 0xFC08u
#define PCM_FC0A 0xFC0Au
#define PCM_FC0C 0xFC0Cu
#define PCM_FC0E 0xFC0Eu
#define PCM_FC10 0xFC10u
#define PCM_FC12 0xFC12u
#define PCM_FC14 0xFC14u
#define PCM_FC16 0xFC16u
#define PCM_FC18 0xFC18u
#define PCM_FC1A 0xFC1Au
#define PCM_FC1C 0xFC1Cu
#define PCM_FC1E 0xFC1Eu
#define PCM_FC20 0xFC20u
#define PCM_FC22 0xFC22u
#define PCM_FC24 0xFC24u
#define PCM_FC26 0xFC26u
#define PCM_FC28 0xFC28u
#define PCM_FC29 0xFC29u
#define PCM_FC2A 0xFC2Au
#define PCM_FC2C 0xFC2Cu
#define PCM_FC2D 0xFC2Du
#define PCM_FC2E 0xFC2Eu
#define PCM_FC2F 0xFC2Fu
#define SOUND_BANK_FE00 0xFE00u

/* data in the program ROM sound_symbols.txt labels */
#define effect_handlers_ADDRESS 0x109Eu
#define effect_priorities_ADDRESS 0x1118u
#define fm_effect_08_pitches_ADDRESS 0x1377u
#define pcm_effect_40_notes_ADDRESS 0x3753u
#define pcm_effect_41_notes_ADDRESS 0x3773u
#define pcm_effect_42_notes_ADDRESS 0x3793u
#define music_commands_ADDRESS 0x4540u
#define instrument_routines_low_ADDRESS 0x4A06u
#define instrument_routines_ADDRESS 0x4EE8u
#define song_headers_ADDRESS 0x5E4Cu

/* where the code the program holds as values is (the handlers it stores and switches on) */
#define channel_idle_ADDRESS 0x0CC3u
#define fm_effect_02_ADDRESS 0x116Du
#define fm_effect_02_delay_ADDRESS 0x1177u
#define fm_effect_01_ADDRESS 0x117Bu
#define fm_effect_01_retrigger_ADDRESS 0x119Eu
#define fm_effect_01_pitch_ADDRESS 0x11C7u
#define fm_effect_04_ADDRESS 0x120Cu
#define fm_effect_04_delay_ADDRESS 0x1216u
#define fm_effect_03_ADDRESS 0x121Au
#define fm_effect_03_pitch_ADDRESS 0x1241u
#define fm_effect_06_ADDRESS 0x1285u
#define fm_effect_06_delay_ADDRESS 0x1297u
#define fm_effect_05_ADDRESS 0x129Eu
#define fm_effect_05_slide_ADDRESS 0x12C5u
#define fm_effect_07_ADDRESS 0x1314u
#define fm_effect_07_slide_ADDRESS 0x1338u
#define fm_effect_09_ADDRESS 0x1387u
#define fm_effect_09_delay_ADDRESS 0x1391u
#define fm_effect_08_ADDRESS 0x1395u
#define fm_effect_08_retrigger_ADDRESS 0x13AEu
#define fm_effect_08_hold_ADDRESS 0x13E0u
#define fm_effect_0d_ADDRESS 0x1400u
#define fm_effect_0d_delay_ADDRESS 0x140Au
#define fm_effect_0c_ADDRESS 0x140Eu
#define fm_effect_0c_retrigger_ADDRESS 0x1431u
#define fm_effect_0c_retrigger_2_ADDRESS 0x1441u
#define fm_effect_0c_hold_ADDRESS 0x1461u
#define fm_effect_0e_ADDRESS 0x149Bu
#define fm_effect_0e_pitch_ADDRESS 0x14BEu
#define fm_effect_0e_pitch_2_ADDRESS 0x14CFu
#define fm_effect_0e_pitch_3_ADDRESS 0x14F3u
#define fm_effect_0f_ADDRESS 0x153Bu
#define fm_effect_0f_slide_ADDRESS 0x155Eu
#define fm_effect_10_ADDRESS 0x15B8u
#define fm_effect_10_slide_ADDRESS 0x15DBu
#define fm_effect_11_ADDRESS 0x1635u
#define fm_effect_11_pitch_ADDRESS 0x1659u
#define fm_effect_12_ADDRESS 0x16A6u
#define fm_effect_12_delay_ADDRESS 0x16C9u
#define fm_effect_12_slide_ADDRESS 0x16E7u
#define fm_effect_13_ADDRESS 0x172Eu
#define fm_effect_13_slide_ADDRESS 0x1755u
#define fm_effect_13_hold_ADDRESS 0x179Bu
#define fm_effect_13_fall_ADDRESS 0x17D2u
#define fm_effect_14_ADDRESS 0x181Du
#define fm_effect_14_slide_ADDRESS 0x1843u
#define fm_effect_14_hold_ADDRESS 0x188Au
#define fm_effect_15_ADDRESS 0x18E2u
#define fm_effect_15_note_ADDRESS 0x18FFu
#define fm_effect_15_slide_ADDRESS 0x1931u
#define fm_effect_17_ADDRESS 0x196Eu
#define fm_effect_17_delay_ADDRESS 0x197Du
#define fm_effect_16_ADDRESS 0x1981u
#define fm_effect_16_pitch_ADDRESS 0x19A8u
#define fm_effect_18_ADDRESS 0x19ECu
#define fm_effect_18_slide_ADDRESS 0x1A0Bu
#define fm_effect_19_ADDRESS 0x1A48u
#define fm_effect_19_slide_ADDRESS 0x1A6Fu
#define fm_effect_1a_ADDRESS 0x1ABEu
#define fm_effect_1a_slide_ADDRESS 0x1AE1u
#define fm_effect_1b_ADDRESS 0x1B25u
#define fm_effect_1b_pitch_ADDRESS 0x1B44u
#define fm_effect_1b_pitch_2_ADDRESS 0x1B55u
#define fm_effect_1c_ADDRESS 0x1B97u
#define fm_effect_1c_pitch_ADDRESS 0x1BBAu
#define fm_effect_1c_pitch_2_ADDRESS 0x1BCBu
#define fm_effect_1c_pitch_3_ADDRESS 0x1BEFu
#define fm_effect_1d_ADDRESS 0x1C37u
#define fm_effect_1d_pitch_ADDRESS 0x1C56u
#define fm_effect_1d_pitch_3_ADDRESS 0x1C77u
#define fm_effect_1e_ADDRESS 0x1CBFu
#define fm_effect_1e_slide_ADDRESS 0x1CDEu
#define fm_effect_1f_ADDRESS 0x1D1Bu
#define fm_effect_1f_retrigger_ADDRESS 0x1D34u
#define fm_effect_1f_end_ADDRESS 0x1D53u
#define fm_effect_20_ADDRESS 0x1D7Fu
#define fm_effect_20_pitch_ADDRESS 0x1D9Eu
#define fm_effect_20_pitch_2_ADDRESS 0x1DAFu
#define fm_effect_21_ADDRESS 0x1DF1u
#define fm_effect_21_end_ADDRESS 0x1E0Fu
#define fm_effect_22_ADDRESS 0x1E3Bu
#define fm_effect_22_slide_ADDRESS 0x1E5Eu
#define fm_effect_23_ADDRESS 0x1EA2u
#define fm_effect_23_slide_ADDRESS 0x1EC5u
#define fm_effect_24_ADDRESS 0x1F09u
#define fm_effect_24_retrigger_ADDRESS 0x1F2Cu
#define fm_effect_24_hold_ADDRESS 0x1F5Du
#define fm_effect_25_ADDRESS 0x1F7Du
#define fm_effect_25_note_ADDRESS 0x1F87u
#define fm_effect_25_retrigger_ADDRESS 0x1FAEu
#define fm_effect_25_hold_ADDRESS 0x1FDFu
#define fm_effect_26_ADDRESS 0x1FFFu
#define fm_effect_26_slide_ADDRESS 0x2032u
#define fm_effect_26_pitch_ADDRESS 0x2050u
#define fm_effect_27_ADDRESS 0x208Du
#define fm_effect_27_retrigger_ADDRESS 0x20B0u
#define fm_effect_27_hold_ADDRESS 0x20E1u
#define fm_effect_28_ADDRESS 0x2101u
#define fm_effect_28_slide_ADDRESS 0x2124u
#define fm_effect_29_ADDRESS 0x217Au
#define fm_effect_29_pitch_ADDRESS 0x2199u
#define fm_effect_29_slide_ADDRESS 0x21AEu
#define fm_effect_2b_ADDRESS 0x21FBu
#define fm_effect_2b_delay_ADDRESS 0x2205u
#define fm_effect_2a_ADDRESS 0x2209u
#define fm_effect_2a_retrigger_ADDRESS 0x222Cu
#define fm_effect_2a_retrigger_2_ADDRESS 0x223Cu
#define fm_effect_2a_hold_ADDRESS 0x225Cu
#define fm_effect_2c_ADDRESS 0x2296u
#define fm_effect_2c_step_up_ADDRESS 0x22BDu
#define fm_effect_2c_step_down_ADDRESS 0x22DEu
#define fm_effect_2d_ADDRESS 0x2337u
#define fm_effect_2d_note_ADDRESS 0x2341u
#define fm_effect_2d_step_up_ADDRESS 0x236Cu
#define fm_effect_2d_step_down_ADDRESS 0x238Du
#define fm_effect_2e_ADDRESS 0x23E6u
#define fm_effect_2e_note_ADDRESS 0x23F0u
#define fm_effect_2e_step_up_ADDRESS 0x241Bu
#define fm_effect_2e_step_down_ADDRESS 0x243Cu
#define fm_effect_2f_ADDRESS 0x2495u
#define fm_effect_2f_slide_ADDRESS 0x24BCu
#define fm_effect_32_ADDRESS 0x250Bu
#define fm_effect_32_delay_ADDRESS 0x2515u
#define fm_effect_31_ADDRESS 0x2519u
#define fm_effect_31_delay_ADDRESS 0x2523u
#define fm_effect_30_ADDRESS 0x2527u
#define fm_effect_30_retrigger_2_ADDRESS 0x254Eu
#define fm_effect_33_ADDRESS 0x2597u
#define fm_effect_33_retrigger_2_ADDRESS 0x25BEu
#define fm_effect_34_ADDRESS 0x2607u
#define fm_effect_34_slide_ADDRESS 0x262Eu
#define fm_effect_35_ADDRESS 0x2670u
#define fm_effect_35_note_ADDRESS 0x267Au
#define fm_effect_35_slide_ADDRESS 0x26A5u
#define fm_effect_36_ADDRESS 0x26E7u
#define fm_effect_36_slide_ADDRESS 0x270Au
#define fm_effect_37_ADDRESS 0x2743u
#define fm_effect_37_slide_ADDRESS 0x276Au
#define fm_effect_38_ADDRESS 0x27ADu
#define fm_effect_38_slide_ADDRESS 0x27D4u
#define fm_effect_3a_ADDRESS 0x2823u
#define fm_effect_3a_wait_ADDRESS 0x2835u
#define fm_effect_39_ADDRESS 0x283Cu
#define fm_effect_39_warble_ADDRESS 0x2863u
#define fm_effect_3b_ADDRESS 0x28B2u
#define fm_effect_3b_step_ADDRESS 0x28D9u
#define fm_effect_3c_ADDRESS 0x2924u
#define fm_effect_3c_step_ADDRESS 0x294Bu
#define pcm_effect_3f_00_ADDRESS 0x2F52u
#define pcm_effect_3f_00_wait_sample_ADDRESS 0x2F66u
#define pcm_effect_3f_01_ADDRESS 0x2F70u
#define pcm_effect_3f_01_wait_sample_ADDRESS 0x2F84u
#define pcm_effect_3f_02_ADDRESS 0x2F8Eu
#define pcm_effect_3f_02_wait_sample_ADDRESS 0x2FA2u
#define pcm_effect_3f_03_ADDRESS 0x2FACu
#define pcm_effect_3f_03_wait_sample_ADDRESS 0x2FC0u
#define pcm_effect_3f_04_ADDRESS 0x2FCAu
#define pcm_effect_3f_04_wait_sample_ADDRESS 0x2FDEu
#define pcm_effect_3f_05_ADDRESS 0x2FE8u
#define pcm_effect_3f_05_wait_sample_ADDRESS 0x2FFCu
#define pcm_effect_3f_06_ADDRESS 0x3006u
#define pcm_effect_3f_06_wait_sample_ADDRESS 0x301Au
#define pcm_effect_3f_07_ADDRESS 0x3024u
#define pcm_effect_3f_07_wait_sample_ADDRESS 0x3038u
#define pcm_effect_3f_08_ADDRESS 0x3042u
#define pcm_effect_3f_08_wait_sample_ADDRESS 0x3056u
#define pcm_effect_3f_09_ADDRESS 0x3060u
#define pcm_effect_3f_09_wait_sample_ADDRESS 0x3074u
#define pcm_effect_3f_0a_ADDRESS 0x307Eu
#define pcm_effect_3f_0a_wait_sample_ADDRESS 0x3092u
#define pcm_effect_3f_0b_ADDRESS 0x309Cu
#define pcm_effect_3f_0b_wait_sample_ADDRESS 0x30B0u
#define pcm_effect_3f_0c_ADDRESS 0x30BAu
#define pcm_effect_3f_0c_wait_sample_ADDRESS 0x30CEu
#define pcm_effect_3f_0d_ADDRESS 0x30D8u
#define pcm_effect_3f_0d_wait_sample_ADDRESS 0x30ECu
#define pcm_effect_3f_0e_ADDRESS 0x30F6u
#define pcm_effect_3f_0e_wait_sample_ADDRESS 0x310Au
#define pcm_effect_3f_0f_ADDRESS 0x3114u
#define pcm_effect_3f_0f_wait_sample_ADDRESS 0x3128u
#define pcm_effect_3f_10_ADDRESS 0x3132u
#define pcm_effect_3f_10_wait_sample_ADDRESS 0x3146u
#define pcm_effect_3f_11_ADDRESS 0x3150u
#define pcm_effect_3f_11_wait_sample_ADDRESS 0x3164u
#define pcm_effect_3f_12_ADDRESS 0x316Eu
#define pcm_effect_3f_12_wait_sample_ADDRESS 0x3182u
#define pcm_effect_3f_13_ADDRESS 0x318Cu
#define pcm_effect_3f_13_wait_sample_ADDRESS 0x31A0u
#define pcm_effect_3f_14_ADDRESS 0x31AAu
#define pcm_effect_3f_14_wait_sample_ADDRESS 0x31BEu
#define pcm_effect_3f_15_ADDRESS 0x31C8u
#define pcm_effect_3f_15_wait_sample_ADDRESS 0x31DCu
#define pcm_effect_3f_16_ADDRESS 0x31E6u
#define pcm_effect_3f_16_wait_sample_ADDRESS 0x31FAu
#define pcm_effect_3f_17_ADDRESS 0x3204u
#define pcm_effect_3f_17_wait_sample_ADDRESS 0x3218u
#define pcm_effect_3f_18_ADDRESS 0x3222u
#define pcm_effect_3f_18_wait_sample_ADDRESS 0x3236u
#define pcm_effect_3f_19_ADDRESS 0x3240u
#define pcm_effect_3f_19_wait_sample_ADDRESS 0x3254u
#define pcm_effect_3f_1a_ADDRESS 0x325Eu
#define pcm_effect_3f_1a_wait_sample_ADDRESS 0x3272u
#define pcm_effect_3f_1b_ADDRESS 0x327Cu
#define pcm_effect_3f_1b_wait_sample_ADDRESS 0x3290u
#define pcm_effect_3f_1c_ADDRESS 0x329Au
#define pcm_effect_3f_1c_wait_sample_ADDRESS 0x32AEu
#define pcm_effect_3f_1d_ADDRESS 0x32B8u
#define pcm_effect_3f_1d_wait_sample_ADDRESS 0x32CCu
#define pcm_effect_3f_1e_ADDRESS 0x32D6u
#define pcm_effect_3f_1e_wait_sample_ADDRESS 0x32EAu
#define pcm_effect_3f_1f_ADDRESS 0x32F4u
#define pcm_effect_3f_1f_wait_sample_ADDRESS 0x3308u
#define pcm_effect_3f_20_ADDRESS 0x3312u
#define pcm_effect_3f_20_wait_sample_ADDRESS 0x3326u
#define pcm_effect_3f_21_ADDRESS 0x3330u
#define pcm_effect_3f_21_wait_sample_ADDRESS 0x3344u
#define pcm_effect_3f_22_ADDRESS 0x334Eu
#define pcm_effect_3f_22_wait_sample_ADDRESS 0x3362u
#define pcm_effect_3f_23_ADDRESS 0x336Cu
#define pcm_effect_3f_23_wait_sample_ADDRESS 0x3380u
#define pcm_effect_3f_24_ADDRESS 0x338Au
#define pcm_effect_3f_24_wait_sample_ADDRESS 0x339Eu
#define pcm_effect_3f_25_ADDRESS 0x33A8u
#define pcm_effect_3f_25_wait_sample_ADDRESS 0x33BCu
#define pcm_effect_3f_26_ADDRESS 0x33C6u
#define pcm_effect_3f_26_wait_sample_ADDRESS 0x33DAu
#define pcm_effect_3f_27_ADDRESS 0x33E4u
#define pcm_effect_3f_27_wait_sample_ADDRESS 0x33F8u
#define pcm_effect_3f_28_ADDRESS 0x3402u
#define pcm_effect_3f_28_wait_sample_ADDRESS 0x3416u
#define pcm_effect_3f_29_ADDRESS 0x3420u
#define pcm_effect_3f_29_wait_sample_ADDRESS 0x3434u
#define pcm_effect_3f_2a_ADDRESS 0x343Eu
#define pcm_effect_3f_2a_wait_sample_ADDRESS 0x3452u
#define pcm_effect_3f_2b_ADDRESS 0x345Cu
#define pcm_effect_3f_2b_wait_sample_ADDRESS 0x3470u
#define pcm_effect_3f_2c_ADDRESS 0x347Au
#define pcm_effect_3f_2c_wait_sample_ADDRESS 0x3494u
#define pcm_effect_3f_2d_ADDRESS 0x349Eu
#define pcm_effect_3f_2d_wait_sample_ADDRESS 0x34B8u
#define pcm_effect_3f_2e_ADDRESS 0x34C2u
#define pcm_effect_3f_2e_wait_sample_ADDRESS 0x34DCu
#define pcm_effect_3f_2f_ADDRESS 0x34E3u
#define pcm_effect_3f_30_ADDRESS 0x34E9u
#define pcm_effect_3f_30_wait_sample_ADDRESS 0x3503u
#define pcm_effect_3f_31_ADDRESS 0x350Du
#define pcm_effect_3f_31_wait_sample_ADDRESS 0x3527u
#define pcm_effect_3f_32_ADDRESS 0x3531u
#define pcm_effect_3f_32_wait_sample_ADDRESS 0x354Bu
#define pcm_effect_3f_33_ADDRESS 0x3555u
#define pcm_effect_3f_33_wait_sample_ADDRESS 0x356Fu
#define pcm_effect_3f_34_ADDRESS 0x3579u
#define pcm_effect_3f_34_wait_sample_ADDRESS 0x3593u
#define pcm_effect_3f_35_ADDRESS 0x359Du
#define pcm_effect_3f_35_wait_sample_ADDRESS 0x35B7u
#define pcm_effect_3f_36_ADDRESS 0x35C1u
#define pcm_effect_3f_36_wait_sample_ADDRESS 0x35DBu
#define pcm_effect_3f_37_ADDRESS 0x35E5u
#define pcm_effect_3f_37_wait_sample_ADDRESS 0x35FFu
#define pcm_effect_3f_38_ADDRESS 0x3609u
#define pcm_effect_3f_38_wait_sample_ADDRESS 0x361Du
#define pcm_effect_3f_39_ADDRESS 0x3633u
#define pcm_effect_3f_39_wait_sample_ADDRESS 0x3647u
#define pcm_effect_3f_3a_ADDRESS 0x3651u
#define pcm_effect_3f_3a_wait_sample_ADDRESS 0x3665u
#define pcm_effect_3f_3b_ADDRESS 0x366Fu
#define pcm_effect_3f_3b_wait_sample_ADDRESS 0x3683u
#define pcm_effect_42_ADDRESS 0x37B3u
#define pcm_effect_41_ADDRESS 0x37C4u
#define pcm_effect_40_ADDRESS 0x37D5u
#define pcm_effect_42_next_note_ADDRESS 0x37F7u
#define pcm_effect_42_rest_ADDRESS 0x3829u
#define pcm_effect_43_ADDRESS 0x385Fu
#define pcm_effect_43_wait_sample_ADDRESS 0x3873u
#define pcm_effect_44_ADDRESS 0x387Du
#define pcm_effect_44_wait_sample_ADDRESS 0x3891u
#define pcm_effect_45_ADDRESS 0x389Bu
#define pcm_effect_45_wait_sample_ADDRESS 0x38AFu
#define pcm_effect_46_ADDRESS 0x38B9u
#define pcm_effect_46_retrigger_ADDRESS 0x38D1u
#define pcm_effect_47_ADDRESS 0x38E4u
#define pcm_effect_47_wait_sample_ADDRESS 0x38F8u
#define pcm_effect_48_ADDRESS 0x3902u
#define pcm_effect_48_wait_sample_ADDRESS 0x3916u
#define pcm_effect_49_ADDRESS 0x3920u
#define pcm_effect_49_wait_sample_ADDRESS 0x3934u
#define pcm_effect_4a_ADDRESS 0x393Eu
#define pcm_effect_4a_wait_sample_ADDRESS 0x3952u
#define pcm_effect_4b_ADDRESS 0x395Cu
#define pcm_effect_4b_wait_sample_ADDRESS 0x3970u
#define pcm_effect_4c_ADDRESS 0x397Au
#define pcm_effect_4c_wait_sample_ADDRESS 0x398Eu
#define pcm_effect_4d_ADDRESS 0x3998u
#define pcm_effect_4d_wait_sample_ADDRESS 0x39ACu
#define pcm_effect_4e_ADDRESS 0x39B6u
#define pcm_effect_4e_wait_sample_ADDRESS 0x39CAu
#define pcm_effect_4f_ADDRESS 0x39D4u
#define pcm_effect_4f_wait_sample_ADDRESS 0x39E8u
#define pcm_effect_50_ADDRESS 0x39F2u
#define pcm_effect_50_fade_ADDRESS 0x3A18u
#define pcm_effect_50_wait_sample_ADDRESS 0x3A34u
#define pcm_effect_51_ADDRESS 0x3A3Eu
#define pcm_effect_51_wait_sample_ADDRESS 0x3A58u
#define pcm_effect_52_ADDRESS 0x3A62u
#define pcm_effect_52_delay_ADDRESS 0x3A80u
#define pcm_effect_52_hold_ADDRESS 0x3A91u
#define pcm_effect_53_ADDRESS 0x3A9Bu
#define pcm_effect_53_wait_sample_ADDRESS 0x3AAFu
#define pcm_effect_54_ADDRESS 0x3AB9u
#define pcm_effect_54_modulate_ADDRESS 0x3AD4u
#define pcm_effect_54_wait_sample_ADDRESS 0x3AF1u
#define pcm_effect_55_ADDRESS 0x3AFBu
#define pcm_effect_55_wait_sample_ADDRESS 0x3B15u
#define pcm_effect_56_ADDRESS 0x3B1Fu
#define pcm_effect_56_retrigger_ADDRESS 0x3B3Eu
#define pcm_effect_56_retrigger_2_ADDRESS 0x3B58u
#define pcm_effect_56_wait_sample_ADDRESS 0x3B72u
#define pcm_effect_57_ADDRESS 0x3B7Fu
#define pcm_effect_57_retrigger_ADDRESS 0x3BA2u
#define pcm_effect_57_note_ADDRESS 0x3BC4u
#define pcm_effect_57_wait_sample_ADDRESS 0x3BE2u
#define pcm_effect_58_ADDRESS 0x3BFCu
#define pcm_effect_58_retrigger_ADDRESS 0x3C1Au
#define pcm_effect_59_ADDRESS 0x3C2Du
#define pcm_effect_59_wait_sample_ADDRESS 0x3C41u
#define pcm_effect_5a_ADDRESS 0x3C4Bu
#define pcm_effect_5a_wait_sample_ADDRESS 0x3C5Fu
#define pcm_effect_5b_ADDRESS 0x3C69u
#define pcm_effect_5b_wait_sample_ADDRESS 0x3C80u
#define pcm_effect_5c_ADDRESS 0x3C8Au
#define pcm_effect_5c_delay_ADDRESS 0x3CA8u
#define pcm_effect_5c_hold_ADDRESS 0x3CB9u
#define pcm_effect_5d_ADDRESS 0x3CC3u
#define pcm_effect_5d_delay_ADDRESS 0x3CDBu
#define pcm_effect_5d_hold_ADDRESS 0x3CECu
#define pcm_effect_5e_ADDRESS 0x3CF6u
#define pcm_effect_5e_wait_sample_ADDRESS 0x3D0Au
#define pcm_effect_5f_ADDRESS 0x3D14u
#define pcm_effect_5f_wait_sample_ADDRESS 0x3D28u
#define pcm_effect_60_ADDRESS 0x3D32u
#define pcm_effect_60_wait_sample_ADDRESS 0x3D46u
#define pcm_effect_61_ADDRESS 0x3D50u
#define pcm_effect_61_wait_sample_ADDRESS 0x3D64u
#define pcm_effect_62_ADDRESS 0x3D6Eu
#define pcm_effect_62_wait_sample_ADDRESS 0x3D82u
#define pcm_effect_63_ADDRESS 0x3D8Cu
#define pcm_effect_63_wait_sample_ADDRESS 0x3DA0u
#define pcm_effect_64_ADDRESS 0x3DAAu
#define pcm_effect_64_wait_sample_ADDRESS 0x3DBEu
#define pcm_effect_65_ADDRESS 0x3DC8u
#define pcm_effect_65_wait_sample_ADDRESS 0x3DDCu
#define pcm_effect_66_ADDRESS 0x3DE6u
#define pcm_effect_66_wait_sample_ADDRESS 0x3DFAu
#define pcm_effect_67_ADDRESS 0x3E04u
#define pcm_effect_67_wait_sample_ADDRESS 0x3E18u
#define pcm_effect_68_ADDRESS 0x3E22u
#define pcm_effect_68_wait_sample_ADDRESS 0x3E36u
#define pcm_effect_69_ADDRESS 0x3E40u
#define pcm_effect_69_wait_sample_ADDRESS 0x3E54u
#define pcm_effect_6a_ADDRESS 0x3E5Eu
#define pcm_effect_6a_wait_sample_ADDRESS 0x3E72u
#define pcm_effect_6b_ADDRESS 0x3E7Cu
#define pcm_effect_6b_wait_sample_ADDRESS 0x3E90u
#define pcm_effect_6c_ADDRESS 0x3E9Au
#define pcm_effect_6c_wait_sample_ADDRESS 0x3EAEu
#define pcm_effect_6d_ADDRESS 0x3EB8u
#define pcm_effect_6d_wait_sample_ADDRESS 0x3ECCu
#define pcm_effect_6e_ADDRESS 0x3ED6u
#define pcm_effect_6e_wait_sample_ADDRESS 0x3EEAu
#define pcm_effect_6f_ADDRESS 0x3EF4u
#define pcm_effect_6f_wait_sample_ADDRESS 0x3F08u
#define pcm_effect_70_ADDRESS 0x3F12u
#define pcm_effect_70_wait_sample_ADDRESS 0x3F26u
#define pcm_effect_71_ADDRESS 0x3F30u
#define pcm_effect_71_wait_sample_ADDRESS 0x3F44u
#define pcm_effect_72_ADDRESS 0x3F4Eu
#define pcm_effect_72_wait_sample_ADDRESS 0x3F62u
#define pcm_effect_73_ADDRESS 0x3F6Cu
#define pcm_effect_73_wait_sample_ADDRESS 0x3F80u
#define pcm_effect_74_ADDRESS 0x3F8Au
#define pcm_effect_74_wait_sample_ADDRESS 0x3F9Eu
#define pcm_effect_75_ADDRESS 0x3FA8u
#define pcm_effect_75_wait_sample_ADDRESS 0x3FBCu
#define pcm_effect_76_ADDRESS 0x3FC6u
#define pcm_effect_76_wait_sample_ADDRESS 0x3FDAu
#define pcm_effect_77_ADDRESS 0x3FE4u
#define pcm_effect_77_delay_ADDRESS 0x3FFCu
#define pcm_effect_77_hold_ADDRESS 0x400Du
#define pcm_effect_78_ADDRESS 0x4014u
#define pcm_effect_79_ADDRESS 0x401Au
#define pcm_effect_79_wait_sample_ADDRESS 0x402Eu
#define pcm_effect_7a_ADDRESS 0x4038u
#define pcm_effect_7a_fade_in_ADDRESS 0x4058u
#define pcm_effect_7a_delay_ADDRESS 0x4080u
#define pcm_effect_7a_fade_out_ADDRESS 0x40A1u
#define pcm_effect_7b_ADDRESS 0x40CBu
#define pcm_effect_7b_wait_sample_ADDRESS 0x40DFu
#define pcm_effect_7c_ADDRESS 0x40E9u
#define pcm_effect_7c_fade_in_ADDRESS 0x4109u
#define pcm_effect_7c_delay_ADDRESS 0x4131u
#define pcm_effect_7c_fade_out_ADDRESS 0x4152u
#define pcm_effect_7d_ADDRESS 0x417Cu
#define pcm_effect_7d_wait_sample_ADDRESS 0x4190u
#define pcm_effect_7e_ADDRESS 0x419Au
#define pcm_effect_7e_delay_ADDRESS 0x41B7u
#define pcm_effect_7e_fade_out_ADDRESS 0x41D8u
#define pcm_effect_7f_ADDRESS 0x4210u
#define pcm_effect_7f_retrigger_ADDRESS 0x4222u
#define music_pitch_envelope_1_ADDRESS 0x4404u
#define music_pitch_envelope_2_ADDRESS 0x4441u
#define music_pitch_envelope_3_ADDRESS 0x447Eu
#define music_pitch_envelope_4_ADDRESS 0x44BBu
#define music_note_tick_ADDRESS 0x44F2u
#define track_set_drum_kit_ADDRESS 0x4740u
#define track_set_tempo_ADDRESS 0x476Cu
#define track_set_instrument_ADDRESS 0x4775u
#define track_set_volume_ADDRESS 0x47B8u
#define track_set_gate_ADDRESS 0x47C8u
#define track_held_note_ADDRESS 0x47D1u
#define track_set_detune_ADDRESS 0x4801u
#define track_set_pitch_envelope_ADDRESS 0x480Au
#define track_reset_e8_ADDRESS 0x4843u
#define track_reset_e9_ADDRESS 0x4846u
#define track_reset_ea_ADDRESS 0x4849u
#define track_reset_eb_ADDRESS 0x484Cu
#define track_reset_ec_ADDRESS 0x484Fu
#define track_set_lfo_ADDRESS 0x4852u
#define track_set_lfo_ramp_ADDRESS 0x486Du
#define track_set_pan_ADDRESS 0x4876u
#define track_jump_ADDRESS 0x4886u
#define track_jump_counted_ADDRESS 0x4896u
#define track_loop_start_ADDRESS 0x48B2u
#define track_loop_end_ADDRESS 0x48C7u
#define track_loop_2_start_ADDRESS 0x48DCu
#define track_loop_2_end_ADDRESS 0x48F1u
#define track_call_part_ADDRESS 0x4906u
#define track_part_return_ADDRESS 0x4928u
#define track_reset_f8_ADDRESS 0x494Au
#define track_reset_fd_ADDRESS 0x494Du
#define track_set_priority_ADDRESS 0x4950u
#define track_end_ADDRESS 0x4963u
#define fm_drum_1_1_ADDRESS 0x4A5Fu
#define fm_drum_1_1_slide_ADDRESS 0x4A7Eu
#define fm_drum_1_2_ADDRESS 0x4AB2u
#define fm_drum_1_2_hold_ADDRESS 0x4ACBu
#define fm_drum_1_3_ADDRESS 0x4AEBu
#define fm_drum_1_3_hold_ADDRESS 0x4B04u
#define fm_drum_1_4_ADDRESS 0x4B24u
#define fm_drum_1_4_hold_ADDRESS 0x4B3Du
#define fm_drum_1_5_ADDRESS 0x4B5Du
#define fm_drum_1_5_slide_ADDRESS 0x4B81u
#define fm_drum_1_6_ADDRESS 0x4BC0u
#define fm_drum_1_6_slide_ADDRESS 0x4BE4u
#define fm_drum_1_7_ADDRESS 0x4C23u
#define fm_drum_1_7_slide_ADDRESS 0x4C47u
#define fm_drum_1_8_ADDRESS 0x4C86u
#define fm_drum_1_8_slide_ADDRESS 0x4CAAu
#define fm_drum_1_9_ADDRESS 0x4CD0u
#define fm_drum_2_1_ADDRESS 0x4CECu
#define fm_drum_2_1_slide_ADDRESS 0x4D0Fu
#define fm_drum_2_2_ADDRESS 0x4D4Bu
#define fm_drum_2_2_slide_ADDRESS 0x4D6Eu
#define fm_drum_2_3_ADDRESS 0x4DAAu
#define fm_drum_2_3_slide_ADDRESS 0x4DC9u
#define fm_drum_2_4_ADDRESS 0x4DFCu
#define fm_drum_2_4_slide_ADDRESS 0x4E27u
#define fm_drum_2_5_ADDRESS 0x4EC1u
#define fm_drum_2_5_slide_ADDRESS 0x4EE4u
#define fm_drum_2_6_ADDRESS 0x4F05u
#define pcm_drum_1_1_ADDRESS 0x506Bu
#define pcm_drum_1_2_ADDRESS 0x507Fu
#define pcm_drum_1_3_ADDRESS 0x5093u
#define pcm_drum_1_4_ADDRESS 0x50ADu
#define pcm_drum_1_5_ADDRESS 0x50C7u
#define pcm_drum_1_6_ADDRESS 0x50E1u
#define pcm_drum_1_7_ADDRESS 0x50FBu
#define pcm_drum_1_8_ADDRESS 0x510Fu
#define pcm_drum_1_9_ADDRESS 0x5123u
#define pcm_drum_1_a_ADDRESS 0x5137u
#define pcm_drum_1_b_ADDRESS 0x5151u
#define pcm_drum_1_b_note_ADDRESS 0x5165u
#define pcm_drum_1_b_note_2_ADDRESS 0x5178u
#define pcm_drum_1_c_ADDRESS 0x5191u
#define pcm_drum_1_c_note_ADDRESS 0x519Bu
#define pcm_drum_1_c_note_2_ADDRESS 0x51B3u
#define pcm_drum_1_c_note_3_ADDRESS 0x51C6u
#define pcm_drum_1_d_ADDRESS 0x51D6u
#define pcm_drum_1_f_ADDRESS 0x51DCu
#define pcm_drum_2_1_ADDRESS 0x51F0u
#define pcm_drum_2_2_ADDRESS 0x5204u
#define pcm_drum_2_3_ADDRESS 0x5218u
#define pcm_drum_2_4_ADDRESS 0x5232u
#define pcm_drum_2_5_ADDRESS 0x524Cu
#define pcm_drum_2_6_ADDRESS 0x5266u
#define pcm_drum_2_7_ADDRESS 0x5280u
#define pcm_drum_2_8_ADDRESS 0x5294u
#define pcm_drum_2_9_ADDRESS 0x52A8u
#define pcm_drum_2_a_ADDRESS 0x52BCu
#define pcm_drum_2_b_ADDRESS 0x52D0u
#define pcm_drum_2_c_ADDRESS 0x52E4u
#define pcm_drum_2_d_ADDRESS 0x52F8u
#define pcm_drum_2_e_ADDRESS 0x530Cu
#define pcm_drum_2_f_ADDRESS 0x5320u
#define pcm_drum_3_1_ADDRESS 0x5334u
#define pcm_drum_3_2_ADDRESS 0x5348u
#define pcm_drum_3_3_ADDRESS 0x535Cu
#define pcm_drum_3_4_ADDRESS 0x5376u
#define pcm_drum_3_5_ADDRESS 0x5390u
#define pcm_drum_3_6_ADDRESS 0x53AAu
#define pcm_drum_3_7_ADDRESS 0x53C4u
#define pcm_drum_3_8_ADDRESS 0x53D8u
#define pcm_drum_3_9_ADDRESS 0x53ECu
#define pcm_drum_3_a_ADDRESS 0x5400u
#define pcm_drum_3_b_ADDRESS 0x5414u
#define pcm_drum_3_c_ADDRESS 0x5428u
#define pcm_drum_3_d_ADDRESS 0x543Cu
#define pcm_drum_3_e_ADDRESS 0x5450u
#define pcm_drum_3_f_ADDRESS 0x5464u
#define pcm_drum_4_1_ADDRESS 0x5478u
#define pcm_drum_4_2_ADDRESS 0x548Cu
#define pcm_drum_4_3_ADDRESS 0x54A0u
#define pcm_drum_4_4_ADDRESS 0x54B4u
#define pcm_drum_4_5_ADDRESS 0x54CEu
#define pcm_drum_4_6_ADDRESS 0x54E8u
#define pcm_drum_4_7_ADDRESS 0x5502u
#define pcm_drum_4_8_ADDRESS 0x5516u
#define pcm_drum_4_9_ADDRESS 0x552Au
#define pcm_drum_4_a_ADDRESS 0x553Eu
#define pcm_drum_4_b_ADDRESS 0x5552u
#define pcm_drum_4_c_ADDRESS 0x5566u
#define pcm_drum_4_d_ADDRESS 0x557Au
#define pcm_drum_4_e_ADDRESS 0x558Eu
#define pcm_drum_4_f_ADDRESS 0x55A2u
#define pcm_drum_5_1_ADDRESS 0x55B6u
#define pcm_drum_5_2_ADDRESS 0x55CAu
#define pcm_drum_5_3_ADDRESS 0x55DEu
#define pcm_drum_5_4_ADDRESS 0x55F8u
#define pcm_drum_5_5_ADDRESS 0x5612u
#define pcm_drum_5_6_ADDRESS 0x562Cu
#define pcm_drum_5_7_ADDRESS 0x5646u
#define pcm_drum_5_8_ADDRESS 0x565Au
#define pcm_drum_5_9_ADDRESS 0x566Eu
#define pcm_drum_5_a_ADDRESS 0x5682u
#define pcm_drum_5_b_ADDRESS 0x5696u
#define pcm_drum_5_c_ADDRESS 0x56AAu
#define pcm_drum_5_d_ADDRESS 0x56BEu
#define pcm_drum_5_e_ADDRESS 0x56D2u
#define pcm_drum_5_f_ADDRESS 0x56E6u
#define pcm_drum_6_1_ADDRESS 0x56FAu
#define pcm_drum_6_2_ADDRESS 0x570Eu
#define pcm_drum_6_3_ADDRESS 0x5722u
#define pcm_drum_6_4_ADDRESS 0x573Cu
#define pcm_drum_6_5_ADDRESS 0x5756u
#define pcm_drum_6_6_ADDRESS 0x5770u
#define pcm_drum_6_7_ADDRESS 0x578Au
#define pcm_drum_6_8_ADDRESS 0x579Eu
#define pcm_drum_6_9_ADDRESS 0x57B2u
#define pcm_drum_6_a_ADDRESS 0x57C6u
#define pcm_drum_6_b_ADDRESS 0x57DAu
#define pcm_drum_6_c_ADDRESS 0x57EEu
#define pcm_drum_6_d_ADDRESS 0x5802u
#define pcm_drum_6_e_ADDRESS 0x5816u
#define pcm_drum_6_f_ADDRESS 0x582Au
#define pcm_drum_7_1_ADDRESS 0x583Eu
#define pcm_drum_7_2_ADDRESS 0x5852u
#define pcm_drum_7_3_ADDRESS 0x5866u
#define pcm_drum_7_4_ADDRESS 0x587Au
#define pcm_drum_7_5_ADDRESS 0x5894u
#define pcm_drum_7_6_ADDRESS 0x58AEu
#define pcm_drum_7_7_ADDRESS 0x58C8u
#define pcm_drum_7_8_ADDRESS 0x58DCu
#define pcm_drum_7_9_ADDRESS 0x58F0u
#define pcm_drum_7_a_ADDRESS 0x5904u
#define pcm_drum_7_b_ADDRESS 0x5918u
#define pcm_drum_7_c_ADDRESS 0x592Cu
#define pcm_drum_7_d_ADDRESS 0x5940u
#define pcm_drum_7_e_ADDRESS 0x5954u
#define pcm_drum_7_f_ADDRESS 0x5968u
#define pcm_drum_8_1_ADDRESS 0x597Cu
#define pcm_drum_8_2_ADDRESS 0x5990u
#define pcm_drum_8_3_ADDRESS 0x59A4u
#define pcm_drum_8_4_ADDRESS 0x59BEu
#define pcm_drum_8_5_ADDRESS 0x59D8u
#define pcm_drum_8_6_ADDRESS 0x59F2u
#define pcm_drum_8_7_ADDRESS 0x5A0Cu
#define pcm_drum_8_8_ADDRESS 0x5A20u
#define pcm_drum_8_9_ADDRESS 0x5A34u
#define pcm_drum_8_a_ADDRESS 0x5A48u
#define pcm_drum_8_b_ADDRESS 0x5A5Cu
#define pcm_drum_8_c_ADDRESS 0x5A70u
#define pcm_drum_8_d_ADDRESS 0x5A84u
#define pcm_drum_8_e_ADDRESS 0x5A98u
#define pcm_drum_8_f_ADDRESS 0x5AACu
#define pcm_drum_9_1_ADDRESS 0x5AC0u
#define pcm_drum_9_2_ADDRESS 0x5AD4u
#define pcm_drum_9_3_ADDRESS 0x5AE8u
#define pcm_drum_9_4_ADDRESS 0x5AFCu
#define pcm_drum_9_5_ADDRESS 0x5B10u
#define pcm_drum_9_6_ADDRESS 0x5B24u
#define pcm_drum_9_7_ADDRESS 0x5B38u
#define pcm_drum_9_8_ADDRESS 0x5B4Cu
#define pcm_drum_9_9_ADDRESS 0x5B60u
#define pcm_drum_9_a_ADDRESS 0x5B74u
#define pcm_drum_9_b_ADDRESS 0x5B88u
#define pcm_drum_9_c_ADDRESS 0x5B9Cu
#define pcm_drum_9_d_ADDRESS 0x5BB0u
#define pcm_drum_9_e_ADDRESS 0x5BC1u
#define pcm_drum_a_1_ADDRESS 0x5BC7u
#define pcm_drum_a_2_ADDRESS 0x5BDBu
#define pcm_drum_a_3_ADDRESS 0x5BEFu
#define pcm_drum_a_4_ADDRESS 0x5C09u
#define pcm_drum_a_5_ADDRESS 0x5C23u
#define pcm_drum_a_6_ADDRESS 0x5C3Du
#define pcm_drum_a_7_ADDRESS 0x5C57u
#define pcm_drum_a_8_ADDRESS 0x5C6Bu
#define pcm_drum_a_9_ADDRESS 0x5C7Fu
#define pcm_drum_a_a_ADDRESS 0x5C93u
#define pcm_drum_a_b_ADDRESS 0x5CA7u
#define pcm_drum_a_c_ADDRESS 0x5CBBu
#define pcm_drum_a_d_ADDRESS 0x5CCFu
#define pcm_drum_a_e_ADDRESS 0x5CE3u
#define pcm_drum_a_f_ADDRESS 0x5CF7u
#define pcm_drum_b_1_ADDRESS 0x5D0Bu
#define pcm_drum_b_2_ADDRESS 0x5D1Fu
#define pcm_drum_b_3_ADDRESS 0x5D33u
#define pcm_drum_b_4_ADDRESS 0x5D4Du
#define pcm_drum_b_5_ADDRESS 0x5D67u
#define pcm_drum_b_6_ADDRESS 0x5D81u
#define pcm_drum_b_7_ADDRESS 0x5D9Bu
#define pcm_drum_b_8_ADDRESS 0x5DAFu
#define pcm_drum_b_9_ADDRESS 0x5DC3u
#define pcm_drum_b_a_ADDRESS 0x5DD7u
#define pcm_drum_b_b_ADDRESS 0x5DEBu
#define pcm_drum_b_c_ADDRESS 0x5DFFu
#define pcm_drum_b_d_ADDRESS 0x5E13u
#define pcm_drum_b_e_ADDRESS 0x5E27u
#define pcm_drum_b_f_ADDRESS 0x5E3Bu

/* numbers the code uses, by name (sound_symbols.txt's constant lines) */
#define RANDOM_BYTES 0x200u
#define FAILED_DELAY 0x108Au

/* the sound program's structures in the shared RAM */
#pragma pack(push, 1)
struct fm_patch
{
	uint8_t connection;
	uint8_t m1_detune_multiple;
	uint8_t m1_total_level;
	uint8_t m1_attack;
	uint8_t m1_decay_1;
	uint8_t m1_decay_2;
	uint8_t m1_release;
	uint8_t c1_detune_multiple;
	uint8_t c1_total_level;
	uint8_t c1_attack;
	uint8_t c1_decay_1;
	uint8_t c1_decay_2;
	uint8_t c1_release;
	uint8_t m2_detune_multiple;
	uint8_t m2_total_level;
	uint8_t m2_attack;
	uint8_t m2_decay_1;
	uint8_t m2_decay_2;
	uint8_t m2_release;
	uint8_t c2_detune_multiple;
	uint8_t c2_total_level;
	uint8_t c2_attack;
	uint8_t c2_decay_1;
	uint8_t c2_decay_2;
	uint8_t c2_release;
};

struct pcm_patch
{
	uint8_t sample;
	uint8_t level;
	uint8_t decay_step;
};

struct sample
{
	uint8_t registers[0x7];
	uint8_t kadpcm;
};

struct effect_level
{
	uint8_t pan;
	uint8_t volume;
};

struct channel
{
	union
	{
		struct
		{
			uint8_t count;
			uint8_t timer;
			uint16_t pitch;
			uint8_t rounds;
			uint8_t extra_byte;
			uint16_t extra_word;
			uint8_t pad_08[0x8];
			uint8_t song;
			uint8_t music_priority;
			uint8_t drum_kit;
			uint8_t tempo;
			uint8_t gate;
			uint8_t octave;
			uint8_t detune;
			uint8_t music_volume;
			uint8_t music_pan;
			uint16_t patch;
			uint8_t lfo_ramp;
			uint8_t envelope_count_1;
			int8_t envelope_step_1;
			uint8_t envelope_count_2;
			int8_t envelope_step_2;
			uint8_t envelope_count_3;
			int8_t envelope_step_3;
			uint8_t envelope_count_4;
			int8_t envelope_step_4;
			uint8_t envelope_period;
			uint8_t spare;
			int16_t transposition;
			uint16_t drum_routines;
			uint8_t envelope_timer;
			uint8_t envelope_count;
			uint16_t note_pitch;
			uint8_t lfo_ramp_timer;
			uint8_t lfo_ramp_step;
			uint8_t jump_count;
			uint8_t loop_count;
			uint16_t loop_start;
			uint8_t loop_2_count;
			uint16_t loop_2_start;
			uint8_t part_count;
			uint16_t part_return;
			uint16_t time;
			uint16_t gate_time;
			uint16_t track;
			uint8_t chip_channel;
			uint8_t sound;
			uint8_t priority;
			uint16_t handler;
			uint8_t volume;
			uint8_t connection;
			uint8_t m1_total_level;
			uint8_t c1_total_level;
			uint8_t m2_total_level;
			uint8_t c2_total_level;
			uint8_t m1_release;
			uint8_t c1_release;
			uint8_t m2_release;
			uint8_t c2_release;
			uint8_t lfo_sensitivity;
		};
		struct
		{
			uint8_t pad_00[0x1];
			uint16_t pitch;
		} fm_drum_1_1;
		struct
		{
			uint16_t passes;
		} fm_drum_1_5;
		struct
		{
			uint16_t passes;
		} fm_drum_1_6;
		struct
		{
			uint16_t passes;
		} fm_drum_1_7;
		struct
		{
			uint16_t passes;
		} fm_drum_1_8;
		struct
		{
			uint8_t random_index;
			uint8_t pad_01[0x1];
			int16_t pitch_step;
			uint16_t pitch;
			uint16_t passes;
		} fm_drum_2_4;
		struct
		{
			uint8_t pad_00[0x4];
			uint8_t attenuation;
		} fm_effect_05;
		struct
		{
			uint8_t pad_00[0x4];
			uint8_t attenuation;
		} fm_effect_06;
		struct
		{
			uint16_t passes;
		} fm_effect_07;
		struct
		{
			uint16_t next_pitch;
			uint8_t timer;
		} fm_effect_08;
		struct
		{
			uint8_t pad_00[0x2];
			uint8_t timer;
		} fm_effect_09;
		struct
		{
			union
			{
				uint16_t passes;
				uint8_t passes_low;
			};
		} fm_effect_11;
		struct
		{
			uint16_t pitch;
			union
			{
				uint16_t passes;
				uint8_t passes_low;
			};
		} fm_effect_12;
		struct
		{
			uint8_t pitch_fraction;
			uint16_t pitch;
			union
			{
				uint16_t passes;
				uint8_t passes_low;
			};
		} fm_effect_13;
		struct
		{
			uint8_t pitch_fraction;
			uint16_t pitch;
			union
			{
				uint16_t passes;
				uint8_t passes_low;
			};
		} fm_effect_14;
		struct
		{
			uint16_t passes;
			uint8_t timer;
		} fm_effect_15;
		struct
		{
			uint16_t pitch;
			uint8_t timer;
		} fm_effect_15_slide;
		struct
		{
			uint8_t pad_00[0x1];
			uint16_t pitch;
		} fm_effect_18;
		struct
		{
			uint8_t pad_00[0x4];
			uint8_t attenuation;
		} fm_effect_19;
		struct
		{
			uint8_t pad_00[0x1];
			uint16_t pitch;
		} fm_effect_1e;
		struct
		{
			union
			{
				uint16_t passes;
				uint8_t passes_low;
			};
		} fm_effect_1f;
		struct
		{
			uint8_t pad_00[0x1];
			uint16_t pitch;
		} fm_effect_20;
		struct
		{
			uint16_t passes;
		} fm_effect_21;
		struct
		{
			uint8_t timer;
			uint8_t count;
		} fm_effect_22;
		struct
		{
			uint8_t timer;
			uint8_t count;
		} fm_effect_24;
		struct
		{
			uint8_t timer;
			uint8_t count;
		} fm_effect_25;
		struct
		{
			uint8_t pad_00[0x4];
			uint8_t attenuation;
		} fm_effect_2f;
		struct
		{
			uint8_t pad_00[0x4];
			uint8_t attenuation;
		} fm_effect_38;
		struct
		{
			uint8_t pad_00[0x4];
			uint8_t attenuation;
		} fm_effect_39;
		struct
		{
			uint8_t pad_00[0x4];
			uint8_t attenuation;
		} fm_effect_3a;
		struct
		{
			uint8_t pad_00[0x4];
			uint8_t attenuation;
		} fm_effect_3b;
		struct
		{
			uint8_t pad_00[0x4];
			uint8_t attenuation;
		} fm_effect_3c;
		struct
		{
			uint8_t pad_00[0x46];
			uint8_t level;
			uint8_t decay_step;
			uint8_t decay;
			uint8_t pad_49[0x1];
			uint16_t registers;
			uint8_t key_mask;
			uint8_t key_bit;
			uint8_t kadpcm_mask;
			uint8_t kadpcm_bit;
		} pcm;
		struct
		{
			uint16_t notes;
			uint16_t passes;
			uint8_t pad_04[0x42];
			uint8_t level;
			uint8_t decay_step;
			uint8_t decay;
			uint8_t pad_49[0x1];
			uint16_t registers;
			uint8_t key_mask;
			uint8_t key_bit;
			uint8_t kadpcm_mask;
			uint8_t kadpcm_bit;
		} pcm_effect_42;
		struct
		{
			uint8_t attenuation;
			uint8_t pad_01[0x45];
			uint8_t level;
			uint8_t decay_step;
			uint8_t decay;
			uint8_t pad_49[0x1];
			uint16_t registers;
			uint8_t key_mask;
			uint8_t key_bit;
			uint8_t kadpcm_mask;
			uint8_t kadpcm_bit;
		} pcm_effect_50;
		struct
		{
			uint8_t timer;
			uint8_t pan;
			uint8_t pad_02[0x44];
			uint8_t level;
			uint8_t decay_step;
			uint8_t decay;
			uint8_t pad_49[0x1];
			uint16_t registers;
			uint8_t key_mask;
			uint8_t key_bit;
			uint8_t kadpcm_mask;
			uint8_t kadpcm_bit;
		} pcm_effect_54;
		struct
		{
			uint16_t passes;
			uint8_t pad_02[0x44];
			uint8_t level;
			uint8_t decay_step;
			uint8_t decay;
			uint8_t pad_49[0x1];
			uint16_t registers;
			uint8_t key_mask;
			uint8_t key_bit;
			uint8_t kadpcm_mask;
			uint8_t kadpcm_bit;
		} pcm_effect_57;
		struct
		{
			union
			{
				uint16_t passes;
				uint8_t attenuation;
				struct
				{
					uint8_t pad_00[0x1];
					uint8_t timer;
				};
			};
			uint8_t pad_02[0x44];
			uint8_t level;
			uint8_t decay_step;
			uint8_t decay;
			uint8_t pad_49[0x1];
			uint16_t registers;
			uint8_t key_mask;
			uint8_t key_bit;
			uint8_t kadpcm_mask;
			uint8_t kadpcm_bit;
		} pcm_effect_7a;
		struct
		{
			union
			{
				uint16_t passes;
				uint8_t attenuation;
				struct
				{
					uint8_t pad_00[0x1];
					uint8_t timer;
				};
			};
			uint8_t pad_02[0x44];
			uint8_t level;
			uint8_t decay_step;
			uint8_t decay;
			uint8_t pad_49[0x1];
			uint16_t registers;
			uint8_t key_mask;
			uint8_t key_bit;
			uint8_t kadpcm_mask;
			uint8_t kadpcm_bit;
		} pcm_effect_7c;
		struct
		{
			union
			{
				uint16_t passes;
				uint8_t attenuation;
				struct
				{
					uint8_t pad_00[0x1];
					uint8_t timer;
				};
			};
			uint8_t pad_02[0x44];
			uint8_t level;
			uint8_t decay_step;
			uint8_t decay;
			uint8_t pad_49[0x1];
			uint16_t registers;
			uint8_t key_mask;
			uint8_t key_bit;
			uint8_t kadpcm_mask;
			uint8_t kadpcm_bit;
		} pcm_effect_7e;
		struct
		{
			uint8_t position;
			uint8_t pad_01[0x45];
			uint8_t level;
			uint8_t decay_step;
			uint8_t decay;
			uint8_t pad_49[0x1];
			uint16_t registers;
			uint8_t key_mask;
			uint8_t key_bit;
			uint8_t kadpcm_mask;
			uint8_t kadpcm_bit;
		} pcm_effect_7f;
	};
};

#pragma pack(pop)

_Static_assert(sizeof(struct fm_patch) == 0x19, "struct fm_patch has the size of the program ROM's records");
_Static_assert(sizeof(struct pcm_patch) == 0x3, "struct pcm_patch has the size of the program ROM's records");
_Static_assert(sizeof(struct sample) == 0x8, "struct sample has the size of the program ROM's records");
_Static_assert(sizeof(struct effect_level) == 0x2, "struct effect_level has the size of the program ROM's records");
_Static_assert(sizeof(struct channel) == 0x50, "struct channel has the size of the game's blocks");

#define FM_PATCH(address) ((const struct fm_patch *)sound_rom_at(address))
#define PCM_PATCH(address) ((const struct pcm_patch *)sound_rom_at(address))
#define SAMPLE(address) ((const struct sample *)sound_rom_at(address))
#define EFFECT_LEVEL(address) ((const struct effect_level *)sound_rom_at(address))
#define CHANNEL(address) ((struct channel *)sound_ram_at(address))
#define PATCH_ADDRESS(address) ((const uint16_t *)sound_rom_at(address))
#define PITCH(address) ((const uint16_t *)sound_rom_at(address))
#define MUSIC_COMMAND_HANDLER(address) ((const uint16_t *)sound_rom_at(address))
#define SONG_HEADER_ADDRESS(address) ((const uint16_t *)sound_rom_at(address))

/* the program ROM's tables of records, by name: name[i].field */
#define pcm_drum_a_c_patch_ADDRESS 0x0EE0u
#define pcm_drum_b_8_patch_ADDRESS 0x0F20u
#define pcm_drum_b_9_patch_ADDRESS 0x0F40u
#define fm_effect_01_patch_ADDRESS 0x1154u
#define fm_effect_03_patch_ADDRESS 0x11F3u
#define fm_effect_05_patch_ADDRESS 0x126Cu
#define fm_effect_07_patch_ADDRESS 0x12FBu
#define fm_effect_08_patch_ADDRESS 0x135Eu
#define fm_effect_0c_patch_ADDRESS 0x13E7u
#define fm_effect_0e_patch_ADDRESS 0x1482u
#define fm_effect_10_patch_ADDRESS 0x1522u
#define fm_effect_11_patch_ADDRESS 0x159Fu
#define fm_effect_12_patch_ADDRESS 0x168Du
#define fm_effect_13_patch_ADDRESS 0x1715u
#define fm_effect_14_patch_ADDRESS 0x1804u
#define fm_effect_15_patch_ADDRESS 0x18B0u
#define fm_effect_15_patch_2_ADDRESS 0x18C9u
#define fm_effect_16_patch_ADDRESS 0x1955u
#define fm_effect_18_patch_ADDRESS 0x19D3u
#define fm_effect_19_patch_ADDRESS 0x1A2Fu
#define fm_effect_1a_patch_ADDRESS 0x1AA5u
#define fm_effect_1b_patch_ADDRESS 0x1B0Cu
#define fm_effect_1c_patch_ADDRESS 0x1B7Eu
#define fm_effect_1e_patch_ADDRESS 0x1C1Eu
#define fm_effect_20_patch_ADDRESS 0x1CA6u
#define fm_effect_1f_patch_ADDRESS 0x1D02u
#define fm_effect_22_patch_ADDRESS 0x1D66u
#define fm_effect_21_patch_ADDRESS 0x1DD8u
#define fm_effect_23_patch_ADDRESS 0x1E89u
#define fm_effect_24_patch_ADDRESS 0x1EF0u
#define fm_effect_26_patch_ADDRESS 0x1F64u
#define fm_effect_27_patch_ADDRESS 0x2074u
#define fm_effect_28_patch_ADDRESS 0x20E8u
#define fm_effect_29_patch_ADDRESS 0x2161u
#define fm_effect_2a_patch_ADDRESS 0x21E2u
#define fm_effect_2d_patch_ADDRESS 0x227Du
#define fm_effect_2e_patch_ADDRESS 0x231Eu
#define fm_effect_2f_patch_ADDRESS 0x247Cu
#define fm_effect_30_patch_ADDRESS 0x24F2u
#define fm_effect_33_patch_ADDRESS 0x257Eu
#define fm_effect_35_patch_ADDRESS 0x25EEu
#define fm_effect_36_patch_ADDRESS 0x26CEu
#define fm_effect_37_patch_ADDRESS 0x272Au
#define fm_effect_38_patch_ADDRESS 0x2794u
#define fm_effect_39_patch_ADDRESS 0x280Au
#define fm_effect_3b_patch_ADDRESS 0x2899u
#define fm_effect_3c_patch_ADDRESS 0x290Bu
#define pcm_effect_3f_00_patch_ADDRESS 0x2F4Fu
#define pcm_effect_3f_01_patch_ADDRESS 0x2F6Du
#define pcm_effect_3f_02_patch_ADDRESS 0x2F8Bu
#define pcm_effect_3f_03_patch_ADDRESS 0x2FA9u
#define pcm_effect_3f_04_patch_ADDRESS 0x2FC7u
#define pcm_effect_3f_05_patch_ADDRESS 0x2FE5u
#define pcm_effect_3f_06_patch_ADDRESS 0x3003u
#define pcm_effect_3f_07_patch_ADDRESS 0x3021u
#define pcm_effect_3f_08_patch_ADDRESS 0x303Fu
#define pcm_effect_3f_09_patch_ADDRESS 0x305Du
#define pcm_effect_3f_0a_patch_ADDRESS 0x307Bu
#define pcm_effect_3f_0b_patch_ADDRESS 0x3099u
#define pcm_effect_3f_0c_patch_ADDRESS 0x30B7u
#define pcm_effect_3f_0d_patch_ADDRESS 0x30D5u
#define pcm_effect_3f_0e_patch_ADDRESS 0x30F3u
#define pcm_effect_3f_0f_patch_ADDRESS 0x3111u
#define pcm_effect_3f_10_patch_ADDRESS 0x312Fu
#define pcm_effect_3f_11_patch_ADDRESS 0x314Du
#define pcm_effect_3f_12_patch_ADDRESS 0x316Bu
#define pcm_effect_3f_13_patch_ADDRESS 0x3189u
#define pcm_effect_3f_14_patch_ADDRESS 0x31A7u
#define pcm_effect_3f_15_patch_ADDRESS 0x31C5u
#define pcm_effect_3f_16_patch_ADDRESS 0x31E3u
#define pcm_effect_3f_17_patch_ADDRESS 0x3201u
#define pcm_effect_3f_18_patch_ADDRESS 0x321Fu
#define pcm_effect_3f_19_patch_ADDRESS 0x323Du
#define pcm_effect_3f_1a_patch_ADDRESS 0x325Bu
#define pcm_effect_3f_1b_patch_ADDRESS 0x3279u
#define pcm_effect_3f_1c_patch_ADDRESS 0x3297u
#define pcm_effect_3f_1d_patch_ADDRESS 0x32B5u
#define pcm_effect_3f_1e_patch_ADDRESS 0x32D3u
#define pcm_effect_3f_1f_patch_ADDRESS 0x32F1u
#define pcm_effect_3f_20_patch_ADDRESS 0x330Fu
#define pcm_effect_3f_21_patch_ADDRESS 0x332Du
#define pcm_effect_3f_22_patch_ADDRESS 0x334Bu
#define pcm_effect_3f_23_patch_ADDRESS 0x3369u
#define pcm_effect_3f_24_patch_ADDRESS 0x3387u
#define pcm_effect_3f_25_patch_ADDRESS 0x33A5u
#define pcm_effect_3f_26_patch_ADDRESS 0x33C3u
#define pcm_effect_3f_27_patch_ADDRESS 0x33E1u
#define pcm_effect_3f_28_patch_ADDRESS 0x33FFu
#define pcm_effect_3f_29_patch_ADDRESS 0x341Du
#define pcm_effect_3f_2a_patch_ADDRESS 0x343Bu
#define pcm_effect_3f_2b_patch_ADDRESS 0x3459u
#define pcm_effect_3f_2c_patch_ADDRESS 0x3477u
#define pcm_effect_3f_2d_patch_ADDRESS 0x349Bu
#define pcm_effect_3f_2e_patch_ADDRESS 0x34BFu
#define pcm_effect_3f_30_patch_ADDRESS 0x34E6u
#define pcm_effect_3f_31_patch_ADDRESS 0x350Au
#define pcm_effect_3f_32_patch_ADDRESS 0x352Eu
#define pcm_effect_3f_33_patch_ADDRESS 0x3552u
#define pcm_effect_3f_34_patch_ADDRESS 0x3576u
#define pcm_effect_3f_35_patch_ADDRESS 0x359Au
#define pcm_effect_3f_36_patch_ADDRESS 0x35BEu
#define pcm_effect_3f_37_patch_ADDRESS 0x35E2u
#define pcm_effect_3f_38_patch_ADDRESS 0x3606u
#define pcm_effect_3f_39_patch_ADDRESS 0x3630u
#define pcm_effect_3f_3a_patch_ADDRESS 0x364Eu
#define pcm_effect_3f_3b_patch_ADDRESS 0x366Cu
#define pcm_effect_40_patch_ADDRESS 0x374Au
#define pcm_effect_41_patch_ADDRESS 0x374Du
#define pcm_effect_42_patch_ADDRESS 0x3750u
#define pcm_effect_47_patch_ADDRESS 0x385Cu
#define pcm_effect_48_patch_ADDRESS 0x387Au
#define pcm_effect_49_patch_ADDRESS 0x3898u
#define pcm_effect_46_patch_ADDRESS 0x38B6u
#define pcm_effect_4a_patch_ADDRESS 0x38E1u
#define pcm_effect_4b_patch_ADDRESS 0x3959u
#define pcm_effect_4c_patch_ADDRESS 0x3977u
#define pcm_effect_4d_patch_ADDRESS 0x3995u
#define pcm_effect_4e_patch_ADDRESS 0x39B3u
#define pcm_effect_4f_patch_ADDRESS 0x39D1u
#define pcm_effect_50_patch_ADDRESS 0x39EFu
#define pcm_effect_55_patch_ADDRESS 0x3A3Bu
#define pcm_effect_52_patch_ADDRESS 0x3A5Fu
#define pcm_effect_53_patch_ADDRESS 0x3A98u
#define pcm_effect_54_patch_ADDRESS 0x3AB6u
#define pcm_effect_56_patch_ADDRESS 0x3AF8u
#define pcm_effect_57_patch_ADDRESS 0x3B1Cu
#define pcm_effect_57_patch_2_ADDRESS 0x3B7Cu
#define pcm_effect_58_patch_ADDRESS 0x3BF9u
#define pcm_effect_59_patch_ADDRESS 0x3C2Au
#define pcm_effect_5a_patch_ADDRESS 0x3C48u
#define pcm_effect_5b_patch_ADDRESS 0x3C66u
#define pcm_effect_5c_patch_ADDRESS 0x3C87u
#define pcm_effect_5d_patch_ADDRESS 0x3CC0u
#define pcm_effect_5e_patch_ADDRESS 0x3CF3u
#define pcm_effect_5f_patch_ADDRESS 0x3D11u
#define pcm_effect_60_patch_ADDRESS 0x3D2Fu
#define pcm_effect_61_patch_ADDRESS 0x3D4Du
#define pcm_effect_62_patch_ADDRESS 0x3D6Bu
#define pcm_effect_63_patch_ADDRESS 0x3D89u
#define pcm_effect_64_patch_ADDRESS 0x3DA7u
#define pcm_effect_65_patch_ADDRESS 0x3DC5u
#define pcm_effect_66_patch_ADDRESS 0x3DE3u
#define pcm_effect_67_patch_ADDRESS 0x3E01u
#define pcm_effect_68_patch_ADDRESS 0x3E1Fu
#define pcm_effect_69_patch_ADDRESS 0x3E3Du
#define pcm_effect_6a_patch_ADDRESS 0x3E5Bu
#define pcm_effect_6b_patch_ADDRESS 0x3E79u
#define pcm_effect_6c_patch_ADDRESS 0x3E97u
#define pcm_effect_6d_patch_ADDRESS 0x3EB5u
#define pcm_effect_6e_patch_ADDRESS 0x3ED3u
#define pcm_effect_6f_patch_ADDRESS 0x3EF1u
#define pcm_effect_70_patch_ADDRESS 0x3F0Fu
#define pcm_effect_71_patch_ADDRESS 0x3F2Du
#define pcm_effect_72_patch_ADDRESS 0x3F4Bu
#define pcm_effect_73_patch_ADDRESS 0x3F69u
#define pcm_effect_74_patch_ADDRESS 0x3F87u
#define pcm_effect_75_patch_ADDRESS 0x3FA5u
#define pcm_effect_76_patch_ADDRESS 0x3FC3u
#define pcm_effect_77_patch_ADDRESS 0x3FE1u
#define pcm_effect_79_patch_ADDRESS 0x4017u
#define pcm_effect_7a_patch_ADDRESS 0x4035u
#define pcm_effect_7b_patch_ADDRESS 0x40C8u
#define pcm_effect_7c_patch_ADDRESS 0x40E6u
#define pcm_effect_7d_patch_ADDRESS 0x4179u
#define pcm_effect_7e_patch_ADDRESS 0x4197u
#define pcm_effect_7f_patch_ADDRESS 0x41FFu
#define fm_drum_1_1_patch_ADDRESS 0x4A46u
#define fm_drum_1_2_patch_ADDRESS 0x4A99u
#define fm_drum_1_6_patch_ADDRESS 0x4AD2u
#define fm_drum_1_4_patch_ADDRESS 0x4B0Bu
#define fm_drum_1_5_patch_ADDRESS 0x4B44u
#define fm_drum_1_7_patch_ADDRESS 0x4BA7u
#define fm_drum_1_8_patch_ADDRESS 0x4C6Du
#define fm_drum_2_1_patch_ADDRESS 0x4CD3u
#define fm_drum_2_2_patch_ADDRESS 0x4D32u
#define fm_drum_2_3_patch_ADDRESS 0x4D91u
#define fm_drum_2_4_patch_ADDRESS 0x4DE3u
#define fm_drum_2_5_patch_ADDRESS 0x4EA8u
#define pcm_drum_1_1_patch_ADDRESS 0x5068u
#define pcm_drum_1_2_patch_ADDRESS 0x507Cu
#define pcm_drum_1_3_patch_ADDRESS 0x5090u
#define pcm_drum_1_4_patch_ADDRESS 0x50AAu
#define pcm_drum_1_5_patch_ADDRESS 0x50C4u
#define pcm_drum_1_6_patch_ADDRESS 0x50DEu
#define pcm_drum_1_7_patch_ADDRESS 0x50F8u
#define pcm_drum_1_8_patch_ADDRESS 0x510Cu
#define pcm_drum_1_9_patch_ADDRESS 0x5120u
#define pcm_drum_1_a_patch_ADDRESS 0x5134u
#define pcm_drum_1_b_patch_ADDRESS 0x5148u
#define pcm_drum_1_b_patch_2_ADDRESS 0x514Bu
#define pcm_drum_1_b_patch_3_ADDRESS 0x514Eu
#define pcm_drum_1_c_patch_ADDRESS 0x5188u
#define pcm_drum_1_c_patch_2_ADDRESS 0x518Bu
#define pcm_drum_1_c_patch_3_ADDRESS 0x518Eu
#define pcm_drum_2_1_patch_ADDRESS 0x51D9u
#define pcm_drum_2_2_patch_ADDRESS 0x51EDu
#define pcm_drum_2_3_patch_ADDRESS 0x5201u
#define pcm_drum_2_4_patch_ADDRESS 0x522Fu
#define pcm_drum_2_5_patch_ADDRESS 0x5249u
#define pcm_drum_2_6_patch_ADDRESS 0x5263u
#define pcm_drum_2_7_patch_ADDRESS 0x527Du
#define pcm_drum_2_8_patch_ADDRESS 0x5291u
#define pcm_drum_2_9_patch_ADDRESS 0x52A5u
#define pcm_drum_2_a_patch_ADDRESS 0x52B9u
#define pcm_drum_3_2_patch_ADDRESS 0x52CDu
#define pcm_drum_2_c_patch_ADDRESS 0x52E1u
#define pcm_drum_3_3_patch_ADDRESS 0x52F5u
#define pcm_drum_2_e_patch_ADDRESS 0x5309u
#define pcm_drum_2_f_patch_ADDRESS 0x531Du
#define pcm_drum_3_1_patch_ADDRESS 0x5331u
#define pcm_drum_3_4_patch_ADDRESS 0x5373u
#define pcm_drum_3_5_patch_ADDRESS 0x538Du
#define pcm_drum_3_6_patch_ADDRESS 0x53A7u
#define pcm_drum_3_7_patch_ADDRESS 0x53C1u
#define pcm_drum_3_8_patch_ADDRESS 0x53D5u
#define pcm_drum_3_9_patch_ADDRESS 0x53E9u
#define pcm_drum_3_a_patch_ADDRESS 0x53FDu
#define pcm_drum_3_e_patch_ADDRESS 0x5411u
#define pcm_drum_3_f_patch_ADDRESS 0x5425u
#define pcm_drum_4_3_patch_ADDRESS 0x5439u
#define pcm_drum_4_4_patch_ADDRESS 0x544Du
#define pcm_drum_4_5_patch_ADDRESS 0x5461u
#define pcm_drum_4_1_patch_ADDRESS 0x5475u
#define pcm_drum_4_2_patch_ADDRESS 0x5489u
#define pcm_drum_4_6_patch_ADDRESS 0x54B1u
#define pcm_drum_4_c_patch_ADDRESS 0x54E5u
#define pcm_drum_4_7_patch_ADDRESS 0x54FFu
#define pcm_drum_4_8_patch_ADDRESS 0x5513u
#define pcm_drum_4_9_patch_ADDRESS 0x5527u
#define pcm_drum_4_a_patch_ADDRESS 0x553Bu
#define pcm_drum_4_b_patch_ADDRESS 0x554Fu
#define pcm_drum_5_4_patch_ADDRESS 0x5563u
#define pcm_drum_4_d_patch_ADDRESS 0x5577u
#define pcm_drum_5_1_patch_ADDRESS 0x558Bu
#define pcm_drum_5_2_patch_ADDRESS 0x559Fu
#define pcm_drum_5_3_patch_ADDRESS 0x55DBu
#define pcm_drum_5_5_patch_ADDRESS 0x560Fu
#define pcm_drum_5_6_patch_ADDRESS 0x5629u
#define pcm_drum_5_7_patch_ADDRESS 0x5643u
#define pcm_drum_5_8_patch_ADDRESS 0x5657u
#define pcm_drum_5_9_patch_ADDRESS 0x566Bu
#define pcm_drum_5_a_patch_ADDRESS 0x567Fu
#define pcm_drum_5_b_patch_ADDRESS 0x5693u
#define pcm_drum_6_4_patch_ADDRESS 0x56A7u
#define pcm_drum_5_d_patch_ADDRESS 0x56BBu
#define pcm_drum_5_e_patch_ADDRESS 0x56CFu
#define pcm_drum_5_f_patch_ADDRESS 0x56E3u
#define pcm_drum_6_1_patch_ADDRESS 0x56F7u
#define pcm_drum_6_2_patch_ADDRESS 0x570Bu
#define pcm_drum_6_6_patch_ADDRESS 0x571Fu
#define pcm_drum_6_5_patch_ADDRESS 0x5753u
#define pcm_drum_6_7_patch_ADDRESS 0x5787u
#define pcm_drum_6_8_patch_ADDRESS 0x579Bu
#define pcm_drum_6_9_patch_ADDRESS 0x57AFu
#define pcm_drum_6_a_patch_ADDRESS 0x57C3u
#define pcm_drum_6_b_patch_ADDRESS 0x57D7u
#define pcm_drum_6_c_patch_ADDRESS 0x57EBu
#define pcm_drum_6_d_patch_ADDRESS 0x57FFu
#define pcm_drum_6_e_patch_ADDRESS 0x5813u
#define pcm_drum_6_f_patch_ADDRESS 0x5827u
#define pcm_drum_7_1_patch_ADDRESS 0x583Bu
#define pcm_drum_7_2_patch_ADDRESS 0x584Fu
#define pcm_drum_7_3_patch_ADDRESS 0x5863u
#define pcm_drum_7_4_patch_ADDRESS 0x5877u
#define pcm_drum_7_5_patch_ADDRESS 0x5891u
#define pcm_drum_7_6_patch_ADDRESS 0x58ABu
#define pcm_drum_7_7_patch_ADDRESS 0x58C5u
#define pcm_drum_7_8_patch_ADDRESS 0x58D9u
#define pcm_drum_7_9_patch_ADDRESS 0x58EDu
#define pcm_drum_7_a_patch_ADDRESS 0x5901u
#define pcm_drum_7_b_patch_ADDRESS 0x5915u
#define pcm_drum_7_c_patch_ADDRESS 0x5929u
#define pcm_drum_7_d_patch_ADDRESS 0x593Du
#define pcm_drum_7_e_patch_ADDRESS 0x5951u
#define pcm_drum_7_f_patch_ADDRESS 0x5965u
#define pcm_drum_8_1_patch_ADDRESS 0x5979u
#define pcm_drum_8_2_patch_ADDRESS 0x598Du
#define pcm_drum_8_6_patch_ADDRESS 0x59A1u
#define pcm_drum_8_4_patch_ADDRESS 0x59BBu
#define pcm_drum_8_5_patch_ADDRESS 0x59D5u
#define pcm_drum_8_b_patch_ADDRESS 0x5A09u
#define pcm_drum_8_c_patch_ADDRESS 0x5A1Du
#define pcm_drum_8_a_patch_ADDRESS 0x5A45u
#define pcm_drum_8_d_patch_ADDRESS 0x5A81u
#define pcm_drum_8_e_patch_ADDRESS 0x5A95u
#define pcm_drum_8_f_patch_ADDRESS 0x5AA9u
#define pcm_drum_9_1_patch_ADDRESS 0x5ABDu
#define pcm_drum_9_2_patch_ADDRESS 0x5AD1u
#define pcm_drum_9_3_patch_ADDRESS 0x5AE5u
#define pcm_drum_9_4_patch_ADDRESS 0x5AF9u
#define pcm_drum_9_5_patch_ADDRESS 0x5B0Du
#define pcm_drum_9_6_patch_ADDRESS 0x5B21u
#define pcm_drum_9_7_patch_ADDRESS 0x5B35u
#define pcm_drum_9_8_patch_ADDRESS 0x5B49u
#define pcm_drum_9_9_patch_ADDRESS 0x5B5Du
#define pcm_drum_9_a_patch_ADDRESS 0x5B71u
#define pcm_drum_9_b_patch_ADDRESS 0x5B85u
#define pcm_drum_9_c_patch_ADDRESS 0x5B99u
#define pcm_drum_9_d_patch_ADDRESS 0x5BADu
#define pcm_drum_a_1_patch_ADDRESS 0x5BC4u
#define pcm_drum_a_2_patch_ADDRESS 0x5BD8u
#define pcm_drum_a_3_patch_ADDRESS 0x5BECu
#define pcm_drum_a_4_patch_ADDRESS 0x5C06u
#define pcm_drum_a_5_patch_ADDRESS 0x5C20u
#define pcm_drum_a_d_patch_ADDRESS 0x5C3Au
#define pcm_drum_a_b_patch_ADDRESS 0x5C54u
#define pcm_drum_a_e_patch_ADDRESS 0x5C68u
#define pcm_drum_a_f_patch_ADDRESS 0x5C7Cu
#define pcm_drum_b_1_patch_ADDRESS 0x5C90u
#define pcm_drum_b_2_patch_ADDRESS 0x5CA4u
#define pcm_drum_b_3_patch_ADDRESS 0x5CB8u
#define pcm_drum_b_6_patch_ADDRESS 0x5D30u
#define pcm_drum_b_4_patch_ADDRESS 0x5D4Au
#define pcm_drum_b_5_patch_ADDRESS 0x5D64u
#define pcm_drum_b_7_patch_ADDRESS 0x5D98u
#define pcm_drum_b_e_patch_ADDRESS 0x5DACu
#define pcm_drum_b_f_patch_ADDRESS 0x5DC0u
#define pcm_drum_b_a_patch_ADDRESS 0x5DD4u
#define pcm_drum_b_b_patch_ADDRESS 0x5DE8u
#define pcm_drum_b_c_patch_ADDRESS 0x5DFCu
#define pcm_drum_b_d_patch_ADDRESS 0x5E10u
#define CHANNEL_ADDRESS(n) (0xF003u + (n) * 0x50u)    /* the 12 of them, from 0 */

/* chips.c: the records' handlers and the chips: the YM2151's registers, patches, volumes, pitches, keys, LFO and pan; the K053260's voices */
void stop_channel(uint16_t channel);
void set_channel_handler(uint16_t handler, uint16_t channel);
void channel_idle(void);
void write_fm_channel_register(uint16_t fm_write, uint16_t channel);
void write_fm_register(uint16_t fm_write);
void restart_frame_timer(void);
void load_patch(uint16_t patch, uint16_t channel);
void pcm_load_patch(uint16_t patch, uint16_t channel);
void set_volume(uint16_t channel, uint8_t volume);
void update_volume(uint16_t channel);
uint16_t write_operator_level(uint16_t fm_write, uint16_t carriers, uint16_t channel, uint8_t level);
void pcm_update_volume(uint16_t channel);
void set_pitch(uint16_t pitch, uint16_t channel);
void pcm_set_pitch(uint16_t pitch, uint16_t channel);
void key_on(uint16_t channel);
void pcm_key_on(uint16_t channel);
void key_off(uint16_t channel);
void pcm_key_off(uint16_t channel);
void fast_release(uint16_t channel);
void pcm_fast_release(uint16_t channel);
void restore_release(uint16_t channel);
void set_lfo_pm_depth(uint8_t depth);
void set_lfo_am_depth(uint8_t depth);
void set_channel_pm_sensitivity(uint16_t channel, uint8_t sensitivity);
void set_channel_am_sensitivity(uint16_t channel, uint8_t sensitivity);
void set_lfo_frequency(uint8_t frequency);
void set_lfo_waveform(uint8_t waveform);
void set_pan(uint16_t channel, uint8_t pan);
void noise_off(uint16_t channel);
void noise_on(uint16_t ix, uint8_t noise_frequency);
uint32_t pcm_voice_playing(uint16_t channel);
uint8_t next_pointer_byte(void);

/* drums.c: the drum routines: a music note's low nibble on a channel with a drum kit (+12) runs one */
void fm_drum_1_1(uint16_t channel);
void fm_drum_1_1_slide(uint16_t channel);
void fm_drum_1_2(uint16_t channel);
void fm_drum_1_2_hold(uint16_t channel);
void fm_drum_1_3(uint16_t channel);
void fm_drum_1_3_hold(uint16_t channel);
void fm_drum_1_4(uint16_t channel);
void fm_drum_1_4_hold(uint16_t channel);
void fm_drum_1_5(uint16_t channel);
void fm_drum_1_5_slide(uint16_t channel);
void fm_drum_1_6(uint16_t channel);
void fm_drum_1_6_slide(uint16_t channel);
void fm_drum_1_7(uint16_t channel);
void fm_drum_1_7_slide(uint16_t channel);
void fm_drum_1_8(uint16_t channel);
void fm_drum_1_8_slide(uint16_t channel);
void fm_drum_1_9(uint16_t channel);
void fm_drum_2_1(uint16_t channel);
void fm_drum_2_1_setup(uint16_t channel);
void fm_drum_2_1_retrigger(uint16_t channel);
void fm_drum_2_1_slide(uint16_t channel);
void fm_drum_2_2(uint16_t channel);
void fm_drum_2_2_setup(uint16_t channel);
void fm_drum_2_2_retrigger(uint16_t channel);
void fm_drum_2_2_slide(uint16_t channel);
void fm_drum_2_3(uint16_t channel);
void fm_drum_2_3_retrigger(uint16_t channel);
void fm_drum_2_3_slide(uint16_t channel);
void fm_drum_2_4(uint16_t channel);
void fm_drum_2_4_retrigger(uint16_t channel);
void fm_drum_2_4_slide(uint16_t channel);
void fm_drum_2_4_random_step(uint16_t channel);
void fm_drum_2_4_random_step_down(uint16_t channel);
void fm_drum_2_4_reverse(uint16_t channel);
void fm_drum_2_4_random_turn(uint16_t channel);
uint8_t fm_drum_2_4_next_random(uint16_t channel);
void fm_drum_2_5(uint16_t channel);
void fm_drum_2_5_retrigger(uint16_t channel);
void fm_drum_2_5_slide(uint16_t channel);
void fm_drum_2_6(uint16_t channel);
void pcm_drum_1_1(uint16_t channel);
void pcm_drum_1_2(uint16_t channel);
void pcm_drum_1_3(uint16_t channel);
void pcm_drum_1_4(uint16_t channel);
void pcm_drum_1_5(uint16_t channel);
void pcm_drum_1_6(uint16_t channel);
void pcm_drum_1_7(uint16_t channel);
void pcm_drum_1_8(uint16_t channel);
void pcm_drum_1_9(uint16_t channel);
void pcm_drum_1_a(uint16_t channel);
void pcm_drum_1_b(uint16_t channel);
void pcm_drum_1_b_note(uint16_t channel);
void pcm_drum_1_b_note_2(uint16_t channel);
void pcm_drum_1_c(uint16_t channel);
void pcm_drum_1_c_note(uint16_t channel);
void pcm_drum_1_c_note_2(uint16_t channel);
void pcm_drum_1_c_note_3(uint16_t channel);
void pcm_drum_1_d(uint16_t channel);
void pcm_drum_1_f(uint16_t channel);
void pcm_drum_2_1(uint16_t channel);
void pcm_drum_2_2(uint16_t channel);
void pcm_drum_2_3(uint16_t channel);
void pcm_drum_2_4(uint16_t channel);
void pcm_drum_2_5(uint16_t channel);
void pcm_drum_2_6(uint16_t channel);
void pcm_drum_2_7(uint16_t channel);
void pcm_drum_2_8(uint16_t channel);
void pcm_drum_2_9(uint16_t channel);
void pcm_drum_2_a(uint16_t channel);
void pcm_drum_2_b(uint16_t channel);
void pcm_drum_2_c(uint16_t channel);
void pcm_drum_2_d(uint16_t channel);
void pcm_drum_2_e(uint16_t channel);
void pcm_drum_2_f(uint16_t channel);
void pcm_drum_3_1(uint16_t channel);
void pcm_drum_3_2(uint16_t channel);
void pcm_drum_3_3(uint16_t channel);
void pcm_drum_3_4(uint16_t channel);
void pcm_drum_3_5(uint16_t channel);
void pcm_drum_3_6(uint16_t channel);
void pcm_drum_3_7(uint16_t channel);
void pcm_drum_3_8(uint16_t channel);
void pcm_drum_3_9(uint16_t channel);
void pcm_drum_3_a(uint16_t channel);
void pcm_drum_3_b(uint16_t channel);
void pcm_drum_3_c(uint16_t channel);
void pcm_drum_3_d(uint16_t channel);
void pcm_drum_3_e(uint16_t channel);
void pcm_drum_3_f(uint16_t channel);
void pcm_drum_4_1(uint16_t channel);
void pcm_drum_4_2(uint16_t channel);
void pcm_drum_4_3(uint16_t channel);
void pcm_drum_4_4(uint16_t channel);
void pcm_drum_4_5(uint16_t channel);
void pcm_drum_4_6(uint16_t channel);
void pcm_drum_4_7(uint16_t channel);
void pcm_drum_4_8(uint16_t channel);
void pcm_drum_4_9(uint16_t channel);
void pcm_drum_4_a(uint16_t channel);
void pcm_drum_4_b(uint16_t channel);
void pcm_drum_4_c(uint16_t channel);
void pcm_drum_4_d(uint16_t channel);
void pcm_drum_4_e(uint16_t channel);
void pcm_drum_4_f(uint16_t channel);
void pcm_drum_5_1(uint16_t channel);
void pcm_drum_5_2(uint16_t channel);
void pcm_drum_5_3(uint16_t channel);
void pcm_drum_5_4(uint16_t channel);
void pcm_drum_5_5(uint16_t channel);
void pcm_drum_5_6(uint16_t channel);
void pcm_drum_5_7(uint16_t channel);
void pcm_drum_5_8(uint16_t channel);
void pcm_drum_5_9(uint16_t channel);
void pcm_drum_5_a(uint16_t channel);
void pcm_drum_5_b(uint16_t channel);
void pcm_drum_5_c(uint16_t channel);
void pcm_drum_5_d(uint16_t channel);
void pcm_drum_5_e(uint16_t channel);
void pcm_drum_5_f(uint16_t channel);
void pcm_drum_6_1(uint16_t channel);
void pcm_drum_6_2(uint16_t channel);
void pcm_drum_6_3(uint16_t channel);
void pcm_drum_6_4(uint16_t channel);
void pcm_drum_6_5(uint16_t channel);
void pcm_drum_6_6(uint16_t channel);
void pcm_drum_6_7(uint16_t channel);
void pcm_drum_6_8(uint16_t channel);
void pcm_drum_6_9(uint16_t channel);
void pcm_drum_6_a(uint16_t channel);
void pcm_drum_6_b(uint16_t channel);
void pcm_drum_6_c(uint16_t channel);
void pcm_drum_6_d(uint16_t channel);
void pcm_drum_6_e(uint16_t channel);
void pcm_drum_6_f(uint16_t channel);
void pcm_drum_7_1(uint16_t channel);
void pcm_drum_7_2(uint16_t channel);
void pcm_drum_7_3(uint16_t channel);
void pcm_drum_7_4(uint16_t channel);
void pcm_drum_7_5(uint16_t channel);
void pcm_drum_7_6(uint16_t channel);
void pcm_drum_7_7(uint16_t channel);
void pcm_drum_7_8(uint16_t channel);
void pcm_drum_7_9(uint16_t channel);
void pcm_drum_7_a(uint16_t channel);
void pcm_drum_7_b(uint16_t channel);
void pcm_drum_7_c(uint16_t channel);
void pcm_drum_7_d(uint16_t channel);
void pcm_drum_7_e(uint16_t channel);
void pcm_drum_7_f(uint16_t channel);
void pcm_drum_8_1(uint16_t channel);
void pcm_drum_8_2(uint16_t channel);
void pcm_drum_8_3(uint16_t channel);
void pcm_drum_8_4(uint16_t channel);
void pcm_drum_8_5(uint16_t channel);
void pcm_drum_8_6(uint16_t channel);
void pcm_drum_8_7(uint16_t channel);
void pcm_drum_8_8(uint16_t channel);
void pcm_drum_8_9(uint16_t channel);
void pcm_drum_8_a(uint16_t channel);
void pcm_drum_8_b(uint16_t channel);
void pcm_drum_8_c(uint16_t channel);
void pcm_drum_8_d(uint16_t channel);
void pcm_drum_8_e(uint16_t channel);
void pcm_drum_8_f(uint16_t channel);
void pcm_drum_9_1(uint16_t channel);
void pcm_drum_9_2(uint16_t channel);
void pcm_drum_9_3(uint16_t channel);
void pcm_drum_9_4(uint16_t channel);
void pcm_drum_9_5(uint16_t channel);
void pcm_drum_9_6(uint16_t channel);
void pcm_drum_9_7(uint16_t channel);
void pcm_drum_9_8(uint16_t channel);
void pcm_drum_9_9(uint16_t channel);
void pcm_drum_9_a(uint16_t channel);
void pcm_drum_9_b(uint16_t channel);
void pcm_drum_9_c(uint16_t channel);
void pcm_drum_9_d(uint16_t channel);
void pcm_drum_9_e(uint16_t channel);
void pcm_drum_a_1(uint16_t channel);
void pcm_drum_a_2(uint16_t channel);
void pcm_drum_a_3(uint16_t channel);
void pcm_drum_a_4(uint16_t channel);
void pcm_drum_a_5(uint16_t channel);
void pcm_drum_a_6(uint16_t channel);
void pcm_drum_a_7(uint16_t channel);
void pcm_drum_a_8(uint16_t channel);
void pcm_drum_a_9(uint16_t channel);
void pcm_drum_a_a(uint16_t channel);
void pcm_drum_a_b(uint16_t channel);
void pcm_drum_a_c(uint16_t channel);
void pcm_drum_a_d(uint16_t channel);
void pcm_drum_a_e(uint16_t channel);
void pcm_drum_a_f(uint16_t channel);
void pcm_drum_b_1(uint16_t channel);
void pcm_drum_b_2(uint16_t channel);
void pcm_drum_b_3(uint16_t channel);
void pcm_drum_b_4(uint16_t channel);
void pcm_drum_b_5(uint16_t channel);
void pcm_drum_b_6(uint16_t channel);
void pcm_drum_b_7(uint16_t channel);
void pcm_drum_b_8(uint16_t channel);
void pcm_drum_b_9(uint16_t channel);
void pcm_drum_b_a(uint16_t channel);
void pcm_drum_b_b(uint16_t channel);
void pcm_drum_b_c(uint16_t channel);
void pcm_drum_b_d(uint16_t channel);
void pcm_drum_b_e(uint16_t channel);
void pcm_drum_b_f(uint16_t channel);

/* fm_effects.c: the FM effects (commands 01-38), each a chain of handlers its record runs one pass at a time */
void fm_effect_02(uint16_t channel);
void fm_effect_02_delay(uint16_t channel);
void fm_effect_01(uint16_t channel);
void fm_effect_01_retrigger(uint16_t channel);
void fm_effect_01_pitch(uint16_t channel);
uint32_t fm_effect_01_move_pitch(uint16_t step, uint16_t channel);
void fm_effect_04(uint16_t channel);
void fm_effect_04_delay(uint16_t channel);
void fm_effect_03(uint16_t channel);
void fm_effect_03_pitch(uint16_t channel);
void fm_effect_03_move_pitch(uint16_t step, uint16_t channel);
void fm_effect_06(uint16_t channel);
void fm_effect_06_delay(uint16_t channel);
void fm_effect_05(uint16_t channel);
void fm_effect_05_note(uint16_t channel);
void fm_effect_05_retrigger(uint16_t channel);
void fm_effect_05_slide(uint16_t channel);
void fm_effect_07(uint16_t channel);
void fm_effect_07_slide(uint16_t channel);
void fm_effect_09(uint16_t channel);
void fm_effect_09_delay(uint16_t channel);
void fm_effect_08(uint16_t channel);
void fm_effect_08_retrigger(uint16_t channel);
void fm_effect_08_hold(uint16_t channel);
void fm_effect_0d(uint16_t channel);
void fm_effect_0d_delay(uint16_t channel);
void fm_effect_0c(uint16_t channel);
void fm_effect_0c_retrigger(uint16_t channel);
void fm_effect_0c_retrigger_2(uint16_t channel);
void fm_effect_0c_hold(uint16_t channel);
void fm_effect_0c_move_pitch(uint16_t step, uint16_t channel);
void fm_effect_0e(uint16_t channel);
void fm_effect_0e_pitch(uint16_t channel);
void fm_effect_0e_pitch_2(uint16_t channel);
void fm_effect_0e_round(uint16_t channel);
void fm_effect_0e_pitch_3(uint16_t channel);
uint32_t fm_effect_0e_move_pitch(uint16_t step, uint16_t channel);
void fm_effect_0f(uint16_t channel);
void fm_effect_0f_slide(uint16_t channel);
void fm_effect_10(uint16_t channel);
void fm_effect_10_slide(uint16_t channel);
void fm_effect_11(uint16_t channel);
void fm_effect_11_pitch(uint16_t channel);
void fm_effect_11_move_pitch(uint16_t step, uint16_t channel);
void fm_effect_12(uint16_t channel);
void fm_effect_12_delay(uint16_t channel);
void fm_effect_12_slide(uint16_t channel);
void fm_effect_13(uint16_t channel);
void fm_effect_13_slide(uint16_t channel);
void fm_effect_13_hold(uint16_t channel);
void fm_effect_13_fall(uint16_t channel);
void fm_effect_14(uint16_t channel);
void fm_effect_14_slide(uint16_t channel);
void fm_effect_14_hold(uint16_t channel);
void fm_effect_15(uint16_t channel);
void fm_effect_15_note(uint16_t channel);
void fm_effect_15_slide(uint16_t channel);
void fm_effect_17(uint16_t channel);
void fm_effect_17_delay(uint16_t channel);
void fm_effect_16(uint16_t channel);
void fm_effect_16_pitch(uint16_t channel);
void fm_effect_16_move_pitch(uint16_t step, uint16_t channel);
void fm_effect_18(uint16_t channel);
void fm_effect_18_slide(uint16_t channel);
void fm_effect_19(uint16_t channel);
void fm_effect_19_retrigger(uint16_t channel);
void fm_effect_19_slide(uint16_t channel);
void fm_effect_1a(uint16_t channel);
void fm_effect_1a_retrigger(uint16_t channel);
void fm_effect_1a_slide(uint16_t channel);
void fm_effect_1b(uint16_t channel);
void fm_effect_1b_pitch(uint16_t channel);
void fm_effect_1b_pitch_2(uint16_t channel);
uint32_t fm_effect_1b_move_pitch(uint16_t step, uint16_t channel);
void fm_effect_1c(uint16_t channel);
void fm_effect_1c_pitch(uint16_t channel);
void fm_effect_1c_pitch_2(uint16_t channel);
void fm_effect_1c_round(uint16_t channel);
void fm_effect_1c_pitch_3(uint16_t channel);
uint32_t fm_effect_1c_move_pitch(uint16_t step, uint16_t channel);
void fm_effect_1d(uint16_t channel);
void fm_effect_1d_pitch(uint16_t channel);
void fm_effect_1d_pitch_2(uint16_t channel);
void fm_effect_1d_pitch_3(uint16_t channel);
uint32_t fm_effect_1d_move_pitch(uint16_t step, uint16_t channel);
void fm_effect_1e(uint16_t channel);
void fm_effect_1e_slide(uint16_t channel);
void fm_effect_1f(uint16_t channel);
void fm_effect_1f_retrigger(uint16_t channel);
void fm_effect_1f_end(uint16_t channel);
void fm_effect_20(uint16_t channel);
void fm_effect_20_pitch(uint16_t channel);
void fm_effect_20_pitch_2(uint16_t channel);
uint32_t fm_effect_20_move_pitch(uint16_t step, uint16_t channel);
void fm_effect_21(uint16_t channel);
void fm_effect_21_end(uint16_t channel);
void fm_effect_22(uint16_t channel);
void fm_effect_22_slide(uint16_t channel);
void fm_effect_23(uint16_t channel);
void fm_effect_23_retrigger(uint16_t channel);
void fm_effect_23_slide(uint16_t channel);
void fm_effect_24(uint16_t channel);
void fm_effect_24_retrigger(uint16_t channel);
void fm_effect_24_hold(uint16_t channel);
void fm_effect_25(uint16_t channel);
void fm_effect_25_note(uint16_t channel);
void fm_effect_25_retrigger(uint16_t channel);
void fm_effect_25_hold(uint16_t channel);
void fm_effect_26(uint16_t channel);
void fm_effect_26_transpose(uint16_t channel);
void fm_effect_26_slide(uint16_t channel);
void fm_effect_26_pitch(uint16_t channel);
uint32_t fm_effect_26_move_pitch(uint16_t channel);
void fm_effect_27(uint16_t channel);
void fm_effect_27_retrigger(uint16_t channel);
void fm_effect_27_hold(uint16_t channel);
void fm_effect_28(uint16_t channel);
void fm_effect_28_slide(uint16_t channel);
void fm_effect_29(uint16_t channel);
void fm_effect_29_pitch(uint16_t channel);
void fm_effect_29_setup(uint16_t channel);
void fm_effect_29_slide(uint16_t channel);
uint32_t fm_effect_29_move_pitch(uint16_t step, uint16_t channel);
void fm_effect_2b(uint16_t channel);
void fm_effect_2b_delay(uint16_t channel);
void fm_effect_2a(uint16_t channel);
void fm_effect_2a_retrigger(uint16_t channel);
void fm_effect_2a_retrigger_2(uint16_t channel);
void fm_effect_2a_hold(uint16_t channel);
void fm_effect_2a_move_pitch(uint16_t step, uint16_t channel);
void fm_effect_2c(uint16_t channel);
void fm_effect_2c_retrigger(uint16_t channel);
void fm_effect_2c_step_up(uint16_t channel);
void fm_effect_2c_step_down(uint16_t channel);
void fm_effect_2c_transpose(uint16_t step, uint16_t channel);
void fm_effect_2c_play(uint16_t channel);
void fm_effect_2c_set_pitch(uint16_t pitch, uint16_t channel);
void fm_effect_2d(uint16_t channel);
void fm_effect_2d_note(uint16_t channel);
void fm_effect_2d_retrigger(uint16_t channel);
void fm_effect_2d_step_up(uint16_t channel);
void fm_effect_2d_step_down(uint16_t channel);
void fm_effect_2d_transpose(uint16_t step, uint16_t channel);
void fm_effect_2d_play(uint16_t channel);
void fm_effect_2d_set_pitch(uint16_t pitch, uint16_t channel);
void fm_effect_2e(uint16_t channel);
void fm_effect_2e_note(uint16_t channel);
void fm_effect_2e_retrigger(uint16_t channel);
void fm_effect_2e_step_up(uint16_t channel);
void fm_effect_2e_step_down(uint16_t channel);
void fm_effect_2e_transpose(uint16_t step, uint16_t channel);
void fm_effect_2e_play(uint16_t channel);
void fm_effect_2e_set_pitch(uint16_t pitch, uint16_t channel);
void fm_effect_2f(uint16_t channel);
void fm_effect_2f_retrigger(uint16_t channel);
void fm_effect_2f_slide(uint16_t channel);
void fm_effect_32(uint16_t channel);
void fm_effect_32_delay(uint16_t channel);
void fm_effect_31(uint16_t channel);
void fm_effect_31_delay(uint16_t channel);
void fm_effect_30(uint16_t channel);
void fm_effect_30_retrigger(uint16_t channel);
void fm_effect_30_retrigger_2(uint16_t channel);
void fm_effect_33(uint16_t channel);
void fm_effect_33_retrigger(uint16_t channel);
void fm_effect_33_retrigger_2(uint16_t channel);
void fm_effect_34(uint16_t channel);
void fm_effect_34_setup(uint16_t channel);
void fm_effect_34_retrigger(uint16_t channel);
void fm_effect_34_slide(uint16_t channel);
void fm_effect_35(uint16_t channel);
void fm_effect_35_note(uint16_t channel);
void fm_effect_35_setup(uint16_t channel);
void fm_effect_35_retrigger(uint16_t channel);
void fm_effect_35_slide(uint16_t channel);
void fm_effect_36(uint16_t channel);
void fm_effect_36_retrigger(uint16_t channel);
void fm_effect_36_slide(uint16_t channel);
void fm_effect_37(uint16_t channel);
void fm_effect_37_retrigger(uint16_t channel);
void fm_effect_37_slide(uint16_t channel);
void fm_effect_38(uint16_t channel);
void fm_effect_38_retrigger(uint16_t channel);
void fm_effect_38_slide(uint16_t channel);
void fm_effect_3a(uint16_t channel);
void fm_effect_3a_wait(uint16_t channel);
void fm_effect_39(uint16_t channel);
void fm_effect_39_load(uint16_t channel);
void fm_effect_39_retrigger(uint16_t channel);
void fm_effect_39_warble(uint16_t channel);
void fm_effect_3b(uint16_t channel);
void fm_effect_3b_retrigger(uint16_t channel);
void fm_effect_3b_step(uint16_t channel);
void fm_effect_3c(uint16_t channel);
void fm_effect_3c_retrigger(uint16_t channel);
void fm_effect_3c_step(uint16_t channel);

/* main.c: the reset and its self test, the commands from the 053248, the main loop */
uint16_t sound_reset(void);
uint16_t BOARD_ORIGINAL(sound_reset)(void);
void sound_command(void);
void nmi_return(void);
void start_sound(uint8_t sound);
uint16_t stop_all_channels(void);
void stop_music(uint16_t *p_last_channel, uint8_t *p_cleared);
void stop_channel_unless_kept(uint16_t channel);
void start_song(uint8_t song);
uint16_t start_music_channel(uint16_t header_entry, uint16_t channel, uint8_t song);
uint16_t check_rom(void);
uint16_t BOARD_ORIGINAL(check_rom)(void);
uint16_t sound_main(void);
void self_test_failed(void);
void sound_main_loop(void);
void run_pcm_channel(uint16_t channel);
void run_channel(uint16_t channel);

/* music.c: the music: a song's tracks, their notes and commands, the pitch envelope, the gate, the fade's volume */
void start_music_track(uint16_t track, uint16_t channel, uint8_t song);
void stop_music_channel(uint16_t channel);
uint32_t music_channel_song(uint16_t channel);
uint16_t music_tick(uint16_t channel);
void music_pitch_envelope_1(uint16_t channel);
void music_pitch_envelope_2(uint16_t channel);
void music_pitch_envelope_3(uint16_t channel);
void music_pitch_envelope_4(uint16_t channel);
void music_note_tick(uint16_t channel);
uint32_t add_note_length(uint8_t step, uint16_t channel);
void set_note_gate(uint16_t channel);
void update_music_volume(uint16_t channel);
void set_music_volume(uint16_t channel, uint8_t music_volume);
uint8_t next_track_byte(uint16_t channel);
void drum_done(uint16_t channel);

/* pcm_effects.c: the PCM effects (commands 40-7E, and 3F by its argument): samples of the K053260 */
void pcm_effect_3f_00(uint16_t channel);
void pcm_effect_3f_00_wait_sample(uint16_t channel);
void pcm_effect_3f_01(uint16_t channel);
void pcm_effect_3f_01_wait_sample(uint16_t channel);
void pcm_effect_3f_02(uint16_t channel);
void pcm_effect_3f_02_wait_sample(uint16_t channel);
void pcm_effect_3f_03(uint16_t channel);
void pcm_effect_3f_03_wait_sample(uint16_t channel);
void pcm_effect_3f_04(uint16_t channel);
void pcm_effect_3f_04_wait_sample(uint16_t channel);
void pcm_effect_3f_05(uint16_t channel);
void pcm_effect_3f_05_wait_sample(uint16_t channel);
void pcm_effect_3f_06(uint16_t channel);
void pcm_effect_3f_06_wait_sample(uint16_t channel);
void pcm_effect_3f_07(uint16_t channel);
void pcm_effect_3f_07_wait_sample(uint16_t channel);
void pcm_effect_3f_08(uint16_t channel);
void pcm_effect_3f_08_wait_sample(uint16_t channel);
void pcm_effect_3f_09(uint16_t channel);
void pcm_effect_3f_09_wait_sample(uint16_t channel);
void pcm_effect_3f_0a(uint16_t channel);
void pcm_effect_3f_0a_wait_sample(uint16_t channel);
void pcm_effect_3f_0b(uint16_t channel);
void pcm_effect_3f_0b_wait_sample(uint16_t channel);
void pcm_effect_3f_0c(uint16_t channel);
void pcm_effect_3f_0c_wait_sample(uint16_t channel);
void pcm_effect_3f_0d(uint16_t channel);
void pcm_effect_3f_0d_wait_sample(uint16_t channel);
void pcm_effect_3f_0e(uint16_t channel);
void pcm_effect_3f_0e_wait_sample(uint16_t channel);
void pcm_effect_3f_0f(uint16_t channel);
void pcm_effect_3f_0f_wait_sample(uint16_t channel);
void pcm_effect_3f_10(uint16_t channel);
void pcm_effect_3f_10_wait_sample(uint16_t channel);
void pcm_effect_3f_11(uint16_t channel);
void pcm_effect_3f_11_wait_sample(uint16_t channel);
void pcm_effect_3f_12(uint16_t channel);
void pcm_effect_3f_12_wait_sample(uint16_t channel);
void pcm_effect_3f_13(uint16_t channel);
void pcm_effect_3f_13_wait_sample(uint16_t channel);
void pcm_effect_3f_14(uint16_t channel);
void pcm_effect_3f_14_wait_sample(uint16_t channel);
void pcm_effect_3f_15(uint16_t channel);
void pcm_effect_3f_15_wait_sample(uint16_t channel);
void pcm_effect_3f_16(uint16_t channel);
void pcm_effect_3f_16_wait_sample(uint16_t channel);
void pcm_effect_3f_17(uint16_t channel);
void pcm_effect_3f_17_wait_sample(uint16_t channel);
void pcm_effect_3f_18(uint16_t channel);
void pcm_effect_3f_18_wait_sample(uint16_t channel);
void pcm_effect_3f_19(uint16_t channel);
void pcm_effect_3f_19_wait_sample(uint16_t channel);
void pcm_effect_3f_1a(uint16_t channel);
void pcm_effect_3f_1a_wait_sample(uint16_t channel);
void pcm_effect_3f_1b(uint16_t channel);
void pcm_effect_3f_1b_wait_sample(uint16_t channel);
void pcm_effect_3f_1c(uint16_t channel);
void pcm_effect_3f_1c_wait_sample(uint16_t channel);
void pcm_effect_3f_1d(uint16_t channel);
void pcm_effect_3f_1d_wait_sample(uint16_t channel);
void pcm_effect_3f_1e(uint16_t channel);
void pcm_effect_3f_1e_wait_sample(uint16_t channel);
void pcm_effect_3f_1f(uint16_t channel);
void pcm_effect_3f_1f_wait_sample(uint16_t channel);
void pcm_effect_3f_20(uint16_t channel);
void pcm_effect_3f_20_wait_sample(uint16_t channel);
void pcm_effect_3f_21(uint16_t channel);
void pcm_effect_3f_21_wait_sample(uint16_t channel);
void pcm_effect_3f_22(uint16_t channel);
void pcm_effect_3f_22_wait_sample(uint16_t channel);
void pcm_effect_3f_23(uint16_t channel);
void pcm_effect_3f_23_wait_sample(uint16_t channel);
void pcm_effect_3f_24(uint16_t channel);
void pcm_effect_3f_24_wait_sample(uint16_t channel);
void pcm_effect_3f_25(uint16_t channel);
void pcm_effect_3f_25_wait_sample(uint16_t channel);
void pcm_effect_3f_26(uint16_t channel);
void pcm_effect_3f_26_wait_sample(uint16_t channel);
void pcm_effect_3f_27(uint16_t channel);
void pcm_effect_3f_27_wait_sample(uint16_t channel);
void pcm_effect_3f_28(uint16_t channel);
void pcm_effect_3f_28_wait_sample(uint16_t channel);
void pcm_effect_3f_29(uint16_t channel);
void pcm_effect_3f_29_wait_sample(uint16_t channel);
void pcm_effect_3f_2a(uint16_t channel);
void pcm_effect_3f_2a_wait_sample(uint16_t channel);
void pcm_effect_3f_2b(uint16_t channel);
void pcm_effect_3f_2b_wait_sample(uint16_t channel);
void pcm_effect_3f_2c(uint16_t channel);
void pcm_effect_3f_2c_wait_sample(uint16_t channel);
void pcm_effect_3f_2d(uint16_t channel);
void pcm_effect_3f_2d_wait_sample(uint16_t channel);
void pcm_effect_3f_2e(uint16_t channel);
void pcm_effect_3f_2e_wait_sample(uint16_t channel);
void pcm_effect_3f_2f(uint16_t channel);
void pcm_effect_3f_30(uint16_t channel);
void pcm_effect_3f_30_wait_sample(uint16_t channel);
void pcm_effect_3f_31(uint16_t channel);
void pcm_effect_3f_31_wait_sample(uint16_t channel);
void pcm_effect_3f_32(uint16_t channel);
void pcm_effect_3f_32_wait_sample(uint16_t channel);
void pcm_effect_3f_33(uint16_t channel);
void pcm_effect_3f_33_wait_sample(uint16_t channel);
void pcm_effect_3f_34(uint16_t channel);
void pcm_effect_3f_34_wait_sample(uint16_t channel);
void pcm_effect_3f_35(uint16_t channel);
void pcm_effect_3f_35_wait_sample(uint16_t channel);
void pcm_effect_3f_36(uint16_t channel);
void pcm_effect_3f_36_wait_sample(uint16_t channel);
void pcm_effect_3f_37(uint16_t channel);
void pcm_effect_3f_37_wait_sample(uint16_t channel);
void pcm_effect_3f_38(uint16_t channel);
void pcm_effect_3f_38_wait_sample(uint16_t channel);
void set_volume_stop_at_7f(uint16_t channel, uint8_t volume);
void pcm_effect_3f_39(uint16_t channel);
void pcm_effect_3f_39_wait_sample(uint16_t channel);
void pcm_effect_3f_3a(uint16_t channel);
void pcm_effect_3f_3a_wait_sample(uint16_t channel);
void pcm_effect_3f_3b(uint16_t channel);
void pcm_effect_3f_3b_wait_sample(uint16_t channel);
void pcm_effect_42(uint16_t channel);
void pcm_effect_41(uint16_t channel);
void pcm_effect_40(uint16_t channel);
void pcm_effect_42_setup(uint16_t notes, uint16_t channel);
void pcm_effect_42_next_note(uint16_t channel);
void pcm_effect_42_rest(uint16_t channel);
uint32_t pcm_effect_42_update(uint16_t channel);
void pcm_effect_43(uint16_t channel);
void pcm_effect_43_wait_sample(uint16_t channel);
void pcm_effect_44(uint16_t channel);
void pcm_effect_44_wait_sample(uint16_t channel);
void pcm_effect_45(uint16_t channel);
void pcm_effect_45_wait_sample(uint16_t channel);
void pcm_effect_46(uint16_t channel);
void pcm_effect_46_retrigger(uint16_t channel);
void pcm_effect_47(uint16_t channel);
void pcm_effect_47_wait_sample(uint16_t channel);
void pcm_effect_48(uint16_t channel);
void pcm_effect_48_wait_sample(uint16_t channel);
void pcm_effect_49(uint16_t channel);
void pcm_effect_49_wait_sample(uint16_t channel);
void pcm_effect_4a(uint16_t channel);
void pcm_effect_4a_wait_sample(uint16_t channel);
void pcm_effect_4b(uint16_t channel);
void pcm_effect_4b_wait_sample(uint16_t channel);
void pcm_effect_4c(uint16_t channel);
void pcm_effect_4c_wait_sample(uint16_t channel);
void pcm_effect_4d(uint16_t channel);
void pcm_effect_4d_wait_sample(uint16_t channel);
void pcm_effect_4e(uint16_t channel);
void pcm_effect_4e_wait_sample(uint16_t channel);
void pcm_effect_4f(uint16_t channel);
void pcm_effect_4f_wait_sample(uint16_t channel);
void pcm_effect_50(uint16_t channel);
void pcm_effect_50_fade(uint16_t channel);
void pcm_effect_50_wait_sample(uint16_t channel);
void pcm_effect_51(uint16_t channel);
void pcm_effect_51_wait_sample(uint16_t channel);
void pcm_effect_52(uint16_t channel);
void pcm_effect_52_delay(uint16_t channel);
void pcm_effect_52_hold(uint16_t channel);
void pcm_effect_53(uint16_t channel);
void pcm_effect_53_wait_sample(uint16_t channel);
void pcm_effect_54(uint16_t channel);
void pcm_effect_54_modulate(uint16_t channel);
void pcm_effect_54_wait_sample(uint16_t channel);
void pcm_effect_55(uint16_t channel);
void pcm_effect_55_wait_sample(uint16_t channel);
void pcm_effect_56(uint16_t channel);
void pcm_effect_56_retrigger(uint16_t channel);
void pcm_effect_56_retrigger_2(uint16_t channel);
void pcm_effect_56_wait_sample(uint16_t channel);
void pcm_effect_57(uint16_t channel);
void pcm_effect_57_retrigger(uint16_t channel);
void pcm_effect_57_note(uint16_t channel);
void pcm_effect_57_wait_sample(uint16_t channel);
uint32_t pcm_effect_57_update(uint16_t channel);
void pcm_effect_58(uint16_t channel);
void pcm_effect_58_retrigger(uint16_t channel);
void pcm_effect_59(uint16_t channel);
void pcm_effect_59_wait_sample(uint16_t channel);
void pcm_effect_5a(uint16_t channel);
void pcm_effect_5a_wait_sample(uint16_t channel);
void pcm_effect_5b(uint16_t channel);
void pcm_effect_5b_wait_sample(uint16_t channel);
void pcm_effect_5c(uint16_t channel);
void pcm_effect_5c_delay(uint16_t channel);
void pcm_effect_5c_hold(uint16_t channel);
void pcm_effect_5d(uint16_t channel);
void pcm_effect_5d_delay(uint16_t channel);
void pcm_effect_5d_hold(uint16_t channel);
void pcm_effect_5e(uint16_t channel);
void pcm_effect_5e_wait_sample(uint16_t channel);
void pcm_effect_5f(uint16_t channel);
void pcm_effect_5f_wait_sample(uint16_t channel);
void pcm_effect_60(uint16_t channel);
void pcm_effect_60_wait_sample(uint16_t channel);
void pcm_effect_61(uint16_t channel);
void pcm_effect_61_wait_sample(uint16_t channel);
void pcm_effect_62(uint16_t channel);
void pcm_effect_62_wait_sample(uint16_t channel);
void pcm_effect_63(uint16_t channel);
void pcm_effect_63_wait_sample(uint16_t channel);
void pcm_effect_64(uint16_t channel);
void pcm_effect_64_wait_sample(uint16_t channel);
void pcm_effect_65(uint16_t channel);
void pcm_effect_65_wait_sample(uint16_t channel);
void pcm_effect_66(uint16_t channel);
void pcm_effect_66_wait_sample(uint16_t channel);
void pcm_effect_67(uint16_t channel);
void pcm_effect_67_wait_sample(uint16_t channel);
void pcm_effect_68(uint16_t channel);
void pcm_effect_68_wait_sample(uint16_t channel);
void pcm_effect_69(uint16_t channel);
void pcm_effect_69_wait_sample(uint16_t channel);
void pcm_effect_6a(uint16_t channel);
void pcm_effect_6a_wait_sample(uint16_t channel);
void pcm_effect_6b(uint16_t channel);
void pcm_effect_6b_wait_sample(uint16_t channel);
void pcm_effect_6c(uint16_t channel);
void pcm_effect_6c_wait_sample(uint16_t channel);
void pcm_effect_6d(uint16_t channel);
void pcm_effect_6d_wait_sample(uint16_t channel);
void pcm_effect_6e(uint16_t channel);
void pcm_effect_6e_wait_sample(uint16_t channel);
void pcm_effect_6f(uint16_t channel);
void pcm_effect_6f_wait_sample(uint16_t channel);
void pcm_effect_70(uint16_t channel);
void pcm_effect_70_wait_sample(uint16_t channel);
void pcm_effect_71(uint16_t channel);
void pcm_effect_71_wait_sample(uint16_t channel);
void pcm_effect_72(uint16_t channel);
void pcm_effect_72_wait_sample(uint16_t channel);
void pcm_effect_73(uint16_t channel);
void pcm_effect_73_wait_sample(uint16_t channel);
void pcm_effect_74(uint16_t channel);
void pcm_effect_74_wait_sample(uint16_t channel);
void pcm_effect_75(uint16_t channel);
void pcm_effect_75_wait_sample(uint16_t channel);
void pcm_effect_76(uint16_t channel);
void pcm_effect_76_wait_sample(uint16_t channel);
void pcm_effect_77(uint16_t channel);
void pcm_effect_77_delay(uint16_t channel);
void pcm_effect_77_hold(uint16_t channel);
void pcm_effect_78(uint16_t channel);
void pcm_effect_79(uint16_t channel);
void pcm_effect_79_wait_sample(uint16_t channel);
void pcm_effect_7a(uint16_t channel);
void pcm_effect_7a_fade_in(uint16_t channel);
void pcm_effect_7a_delay(uint16_t channel);
void pcm_effect_7a_fade_out(uint16_t channel);
void pcm_effect_7a_replay(uint16_t channel);
void pcm_effect_7b(uint16_t channel);
void pcm_effect_7b_wait_sample(uint16_t channel);
void pcm_effect_7c(uint16_t channel);
void pcm_effect_7c_fade_in(uint16_t channel);
void pcm_effect_7c_delay(uint16_t channel);
void pcm_effect_7c_fade_out(uint16_t channel);
void pcm_effect_7c_replay(uint16_t channel);
void pcm_effect_7d(uint16_t channel);
void pcm_effect_7d_wait_sample(uint16_t channel);
void pcm_effect_7e(uint16_t channel);
void pcm_effect_7e_delay(uint16_t channel);
void pcm_effect_7e_fade_out(uint16_t channel);
void pcm_effect_7e_replay(uint16_t channel);
void pcm_effect_7f(uint16_t channel);
void pcm_effect_7f_retrigger(uint16_t channel);
void pcm_effect_7f_set_volume(uint16_t channel);

#endif
