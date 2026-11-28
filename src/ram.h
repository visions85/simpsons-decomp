/**
 *    Name:        ram.h
 *    Description: the game's variables, tables, board registers and structures
 *    Version:     0.1.0
 *    Created:     06-11-2026
 *    Modified:    27-11-2026
 *    Author:      Sebastian Toyos
 *
 *    The Simpsons (arcade, Konami 1991): the game's 053248 program decompiled into C by
 *    tools/decompile.py, with the names of symbols.txt.
 */
#ifndef SIMPSONS_RAM_H
#define SIMPSONS_RAM_H

/* the game's variables in work RAM (4000-5FFF), which the board keeps the other way round */
#define floor_map_ADDRESS 0x4000u
#define floor_map RAM8(floor_map_ADDRESS)
#define game_mode_ADDRESS 0x4800u
#define game_mode RAM8(game_mode_ADDRESS)
#define mode_step_ADDRESS 0x4801u
#define mode_step RAM8(mode_step_ADDRESS)
#define mode_phase_ADDRESS 0x4802u
#define mode_phase RAM8(mode_phase_ADDRESS)
#define game_step_ADDRESS 0x4803u
#define game_step RAM8(game_step_ADDRESS)
#define step_phase_ADDRESS 0x4804u
#define step_phase RAM8(step_phase_ADDRESS)
#define step_subphase_ADDRESS 0x4805u
#define step_subphase RAM8(step_subphase_ADDRESS)
#define step_countdown_ADDRESS 0x4806u
#define step_countdown RAM8(step_countdown_ADDRESS)
#define unused_mode_word_ADDRESS 0x4807u
#define unused_mode_word RAM16(unused_mode_word_ADDRESS)
#define attract_timer_ADDRESS 0x4809u
#define attract_timer RAM8(attract_timer_ADDRESS)
#define scene_timer_ADDRESS 0x480Au
#define scene_timer RAM16(scene_timer_ADDRESS)
#define step_timer_ADDRESS 0x480Bu
#define step_timer RAM16(step_timer_ADDRESS)
#define unused_mode_byte_ADDRESS 0x480Du
#define unused_mode_byte RAM8(unused_mode_byte_ADDRESS)
#define window_bank_ADDRESS 0x480Eu
#define window_bank RAM8(window_bank_ADDRESS)
#define board_control_ADDRESS 0x480Fu
#define board_control RAM8(board_control_ADDRESS)
#define board_output_ADDRESS 0x4810u
#define board_output RAM8(board_output_ADDRESS)
#define in_attract_ADDRESS 0x4811u
#define in_attract RAM8(in_attract_ADDRESS)
#define irq_busy_ADDRESS 0x4812u
#define irq_busy RAM8(irq_busy_ADDRESS)
#define attract_sound_ADDRESS 0x4813u
#define attract_sound RAM8(attract_sound_ADDRESS)
#define difficulty_setting_ADDRESS 0x4814u
#define difficulty_setting RAM8(difficulty_setting_ADDRESS)
#define frame_count_ADDRESS 0x4815u
#define frame_count RAM16(frame_count_ADDRESS)
#define slot_credits_ADDRESS 0x4817u
#define slot_credits RAM16(slot_credits_ADDRESS)
#define slot_1_coins_ADDRESS 0x4819u
#define slot_1_coins RAM8(slot_1_coins_ADDRESS)
#define slot_1_counter_pulses_ADDRESS 0x481Au
#define slot_1_counter_pulses RAM8(slot_1_counter_pulses_ADDRESS)
#define slot_1_counter_time_ADDRESS 0x481Bu
#define slot_1_counter_time RAM8(slot_1_counter_time_ADDRESS)
#define slot_1_coins_per_credit_ADDRESS 0x481Cu
#define slot_1_coins_per_credit RAM8(slot_1_coins_per_credit_ADDRESS)
#define slot_1_credits_per_coins_ADDRESS 0x481Du
#define slot_1_credits_per_coins RAM8(slot_1_credits_per_coins_ADDRESS)
#define slot_1_credit_given_ADDRESS 0x481Eu
#define slot_1_credit_given RAM8(slot_1_credit_given_ADDRESS)
#define slot_2_credits_ADDRESS 0x481Fu
#define slot_2_credits RAM16(slot_2_credits_ADDRESS)
#define slot_2_counter_pulses_ADDRESS 0x4822u
#define slot_2_counter_pulses RAM8(slot_2_counter_pulses_ADDRESS)
#define slot_2_counter_time_ADDRESS 0x4823u
#define slot_2_counter_time RAM8(slot_2_counter_time_ADDRESS)
#define slot_2_coins_per_credit_ADDRESS 0x4824u
#define slot_2_coins_per_credit RAM8(slot_2_coins_per_credit_ADDRESS)
#define slot_2_credits_per_coins_ADDRESS 0x4825u
#define slot_2_credits_per_coins RAM8(slot_2_credits_per_coins_ADDRESS)
#define slot_2_credit_given_ADDRESS 0x4826u
#define slot_2_credit_given RAM8(slot_2_credit_given_ADDRESS)
#define slot_3_credits_ADDRESS 0x4827u
#define slot_3_credits RAM16(slot_3_credits_ADDRESS)
#define slot_4_credits_ADDRESS 0x482Fu
#define slot_4_credits RAM16(slot_4_credits_ADDRESS)
#define credits_ADDRESS 0x4837u
#define credits RAM16(credits_ADDRESS)
#define four_coin_slots_ADDRESS 0x4839u
#define four_coin_slots RAM8(four_coin_slots_ADDRESS)
#define first_credit_extra_coins_ADDRESS 0x483Au
#define first_credit_extra_coins RAM8(first_credit_extra_coins_ADDRESS)
#define separate_coin_slots_ADDRESS 0x483Bu
#define separate_coin_slots RAM8(separate_coin_slots_ADDRESS)
#define never_set_3c_ADDRESS 0x483Cu
#define never_set_3c RAM8(never_set_3c_ADDRESS)
#define coin_inputs_ADDRESS 0x483Du
#define coin_inputs RAM8(coin_inputs_ADDRESS)
#define coin_inputs_last_ADDRESS 0x483Eu
#define coin_inputs_last RAM8(coin_inputs_last_ADDRESS)
#define coin_inputs_before_ADDRESS 0x483Fu
#define coin_inputs_before RAM8(coin_inputs_before_ADDRESS)
#define player_controls_ADDRESS 0x4840u
#define player_controls(index) RAM8(player_controls_ADDRESS + (index))
#define players_playing_ADDRESS 0x4850u
#define players_playing RAM8(players_playing_ADDRESS)
#define coins_inserted_ADDRESS 0x4851u
#define coins_inserted RAM8(coins_inserted_ADDRESS)
#define characters_taken_ADDRESS 0x4852u
#define characters_taken RAM8(characters_taken_ADDRESS)
#define seats_playing_ADDRESS 0x4853u
#define seats_playing RAM8(seats_playing_ADDRESS)
#define sprite_chip_control_ADDRESS 0x4855u
#define sprite_chip_control RAM8(sprite_chip_control_ADDRESS)
#define dma_pending_ADDRESS 0x4856u
#define dma_pending RAM8(dma_pending_ADDRESS)
#define player_count_ADDRESS 0x4857u
#define player_count RAM8(player_count_ADDRESS)
#define random_number_ADDRESS 0x4858u
#define random_number RAM8(random_number_ADDRESS)
#define lives_per_credit_ADDRESS 0x485Au
#define lives_per_credit RAM8(lives_per_credit_ADDRESS)
#define players_joined_ADDRESS 0x485Bu
#define players_joined RAM8(players_joined_ADDRESS)
#define layer_clear_pending_ADDRESS 0x485Du
#define layer_clear_pending RAM8(layer_clear_pending_ADDRESS)
#define demo_number_ADDRESS 0x485Eu
#define demo_number RAM8(demo_number_ADDRESS)
#define flip_screen_ADDRESS 0x485Fu
#define flip_screen RAM8(flip_screen_ADDRESS)
#define play_variables_ADDRESS 0x4860u
#define play_variables RAM8(play_variables_ADDRESS)
#define rank_ADDRESS 0x4861u
#define rank RAM8(rank_ADDRESS)
#define rank_time_step_ADDRESS 0x4862u
#define rank_time_step RAM8(rank_time_step_ADDRESS)
#define rank_frames_ADDRESS 0x4863u
#define rank_frames RAM16(rank_frames_ADDRESS)
#define camera_wait_frames_ADDRESS 0x4865u
#define camera_wait_frames RAM16(camera_wait_frames_ADDRESS)
#define scene_ADDRESS 0x4867u
#define scene RAM8(scene_ADDRESS)
#define gauges_shown_ADDRESS 0x486Au
#define gauges_shown RAM8(gauges_shown_ADDRESS)
#define difficulty_ADDRESS 0x486Bu
#define difficulty RAM8(difficulty_ADDRESS)
#define stage_variables_ADDRESS 0x4870u
#define stage_variables RAM8(stage_variables_ADDRESS)
#define text_colour_ADDRESS 0x4871u
#define text_colour RAM8(text_colour_ADDRESS)
#define scene_running_ADDRESS 0x4872u
#define scene_running RAM8(scene_running_ADDRESS)
#define spawn_next_ADDRESS 0x4873u
#define spawn_next RAM16(spawn_next_ADDRESS)
#define map_scene_ADDRESS 0x4875u
#define map_scene RAM8(map_scene_ADDRESS)
#define map_area_ADDRESS 0x4876u
#define map_area RAM8(map_area_ADDRESS)
#define title_card_step_ADDRESS 0x4877u
#define title_card_step RAM8(title_card_step_ADDRESS)
#define skip_wait_ADDRESS 0x4878u
#define skip_wait RAM8(skip_wait_ADDRESS)
#define objects_frozen_ADDRESS 0x4879u
#define objects_frozen RAM8(objects_frozen_ADDRESS)
#define bonus_seconds_ADDRESS 0x487Au
#define bonus_seconds RAM8(bonus_seconds_ADDRESS)
#define bonus_frames_ADDRESS 0x487Bu
#define bonus_frames RAM8(bonus_frames_ADDRESS)
#define boss_arrived_ADDRESS 0x487Cu
#define boss_arrived RAM8(boss_arrived_ADDRESS)
#define boss_beaten_ADDRESS 0x487Du
#define boss_beaten RAM8(boss_beaten_ADDRESS)
#define palette_request_kind_ADDRESS 0x487Eu
#define palette_request_kind RAM8(palette_request_kind_ADDRESS)
#define palette_jobs_left_ADDRESS 0x487Fu
#define palette_jobs_left RAM8(palette_jobs_left_ADDRESS)
#define stage_part_ADDRESS 0x4880u
#define stage_part RAM8(stage_part_ADDRESS)
#define stage_cue_ADDRESS 0x4881u
#define stage_cue RAM8(stage_cue_ADDRESS)
#define stage_cue_timer_ADDRESS 0x4882u
#define stage_cue_timer RAM8(stage_cue_timer_ADDRESS)
#define profile_typed_ADDRESS 0x4883u
#define profile_typed RAM8(profile_typed_ADDRESS)
#define profile_alias_typed_ADDRESS 0x4884u
#define profile_alias_typed RAM8(profile_alias_typed_ADDRESS)
#define players_present_ADDRESS 0x4885u
#define players_present RAM8(players_present_ADDRESS)
#define sprite_scroll_x_ADDRESS 0x4886u
#define sprite_scroll_x RAM16(sprite_scroll_x_ADDRESS)
#define sprite_scroll_x_pad_ADDRESS 0x4888u
#define sprite_scroll_x_pad RAM8(sprite_scroll_x_pad_ADDRESS)
#define sprite_scroll_y_ADDRESS 0x4889u
#define sprite_scroll_y RAM16(sprite_scroll_y_ADDRESS)
#define sprite_scroll_y_pad_ADDRESS 0x488Bu
#define sprite_scroll_y_pad RAM8(sprite_scroll_y_pad_ADDRESS)
#define in_cemetery_ADDRESS 0x488Du
#define in_cemetery RAM8(in_cemetery_ADDRESS)
#define cemetery_layer_offset_step_ADDRESS 0x488Eu
#define cemetery_layer_offset_step RAM8(cemetery_layer_offset_step_ADDRESS)
#define hurry_up_out_ADDRESS 0x488Fu
#define hurry_up_out RAM8(hurry_up_out_ADDRESS)
#define hurry_up_object_ADDRESS 0x4890u
#define hurry_up_object RAM16(hurry_up_object_ADDRESS)
#define stage_scrolls_on_ADDRESS 0x4892u
#define stage_scrolls_on RAM8(stage_scrolls_on_ADDRESS)
#define hurry_up_frames_ADDRESS 0x4893u
#define hurry_up_frames RAM16(hurry_up_frames_ADDRESS)
#define screen_shake_frame_ADDRESS 0x4895u
#define screen_shake_frame RAM8(screen_shake_frame_ADDRESS)
#define screen_shake_step_ADDRESS 0x4896u
#define screen_shake_step RAM8(screen_shake_step_ADDRESS)
#define screen_shake_on_ADDRESS 0x4897u
#define screen_shake_on RAM8(screen_shake_on_ADDRESS)
#define screen_shake_kind_ADDRESS 0x4898u
#define screen_shake_kind RAM8(screen_shake_kind_ADDRESS)
#define draw_all_layer_edges_ADDRESS 0x4899u
#define draw_all_layer_edges RAM8(draw_all_layer_edges_ADDRESS)
#define layer_columns_to_draw_ADDRESS 0x489Au
#define layer_columns_to_draw RAM8(layer_columns_to_draw_ADDRESS)
#define layer_rows_to_draw_ADDRESS 0x489Bu
#define layer_rows_to_draw RAM8(layer_rows_to_draw_ADDRESS)
#define layer_columns_on_ADDRESS 0x489Cu
#define layer_columns_on RAM8(layer_columns_on_ADDRESS)
#define layer_rows_on_ADDRESS 0x489Du
#define layer_rows_on RAM8(layer_rows_on_ADDRESS)
#define map_bank_ADDRESS 0x489Eu
#define map_bank RAM8(map_bank_ADDRESS)
#define entry_start_camera_y_ADDRESS 0x489Fu
#define entry_start_camera_y RAM16(entry_start_camera_y_ADDRESS)
#define floor_pattern_offset_ADDRESS 0x48A1u
#define floor_pattern_offset RAM8(floor_pattern_offset_ADDRESS)
#define floor_pattern_ADDRESS 0x48A2u
#define floor_pattern RAM8(floor_pattern_ADDRESS)
#define block_cells_left_ADDRESS 0x48A3u
#define block_cells_left RAM8(block_cells_left_ADDRESS)
#define stage_record_entry_ADDRESS 0x48A4u
#define stage_record_entry RAM16(stage_record_entry_ADDRESS)
#define camera_main_layer_ADDRESS 0x48A6u
#define camera_main_layer RAM8(camera_main_layer_ADDRESS)
#define camera_x_held_ADDRESS 0x48A7u
#define camera_x_held RAM8(camera_x_held_ADDRESS)
#define camera_y_held_ADDRESS 0x48A8u
#define camera_y_held RAM8(camera_y_held_ADDRESS)
#define layer_a_edges_on_ADDRESS 0x48A9u
#define layer_a_edges_on RAM8(layer_a_edges_on_ADDRESS)
#define layer_b_edges_on_ADDRESS 0x48AAu
#define layer_b_edges_on RAM8(layer_b_edges_on_ADDRESS)
#define stage_scroll_step_ADDRESS 0x48ABu
#define stage_scroll_step RAM8(stage_scroll_step_ADDRESS)
#define camera_x_ADDRESS 0x48ACu
#define camera_x RAM16(camera_x_ADDRESS)
#define camera_x_fraction_ADDRESS 0x48AEu
#define camera_x_fraction RAM8(camera_x_fraction_ADDRESS)
#define last_stage_scroll_x_ADDRESS 0x48AFu
#define last_stage_scroll_x RAM16(last_stage_scroll_x_ADDRESS)
#define camera_y_ADDRESS 0x48B2u
#define camera_y RAM16(camera_y_ADDRESS)
#define camera_y_fraction_ADDRESS 0x48B4u
#define camera_y_fraction RAM8(camera_y_fraction_ADDRESS)
#define last_stage_scroll_y_ADDRESS 0x48B5u
#define last_stage_scroll_y RAM16(last_stage_scroll_y_ADDRESS)
#define cemetery_scroll_ADDRESS 0x48B8u
#define cemetery_scroll RAM16(cemetery_scroll_ADDRESS)
#define cemetery_scroll_fraction_ADDRESS 0x48BAu
#define cemetery_scroll_fraction RAM8(cemetery_scroll_fraction_ADDRESS)
#define last_cemetery_scroll_high_ADDRESS 0x48BBu
#define last_cemetery_scroll_high RAM8(last_cemetery_scroll_high_ADDRESS)
#define last_cemetery_scroll_low_ADDRESS 0x48BCu
#define last_cemetery_scroll_low RAM16(last_cemetery_scroll_low_ADDRESS)
#define layer_a_scroll_x_ADDRESS 0x48BEu
#define layer_a_scroll_x RAM16(layer_a_scroll_x_ADDRESS)
#define layer_a_last_scroll_x_ADDRESS 0x48C1u
#define layer_a_last_scroll_x RAM16(layer_a_last_scroll_x_ADDRESS)
#define layer_a_offset_x_ADDRESS 0x48C3u
#define layer_a_offset_x RAM16(layer_a_offset_x_ADDRESS)
#define layer_a_scroll_y_ADDRESS 0x48C5u
#define layer_a_scroll_y RAM16(layer_a_scroll_y_ADDRESS)
#define layer_a_last_scroll_y_ADDRESS 0x48C8u
#define layer_a_last_scroll_y RAM16(layer_a_last_scroll_y_ADDRESS)
#define layer_a_offset_y_ADDRESS 0x48CAu
#define layer_a_offset_y RAM16(layer_a_offset_y_ADDRESS)
#define layer_a_offset_y2_ADDRESS 0x48CCu
#define layer_a_offset_y2 RAM16(layer_a_offset_y2_ADDRESS)
#define layer_b_scroll_x_ADDRESS 0x48CEu
#define layer_b_scroll_x RAM16(layer_b_scroll_x_ADDRESS)
#define layer_b_last_scroll_x_ADDRESS 0x48D1u
#define layer_b_last_scroll_x RAM16(layer_b_last_scroll_x_ADDRESS)
#define layer_b_offset_x_ADDRESS 0x48D3u
#define layer_b_offset_x RAM16(layer_b_offset_x_ADDRESS)
#define layer_b_scroll_y_ADDRESS 0x48D5u
#define layer_b_scroll_y RAM16(layer_b_scroll_y_ADDRESS)
#define layer_b_scroll_y_fraction_ADDRESS 0x48D7u
#define layer_b_scroll_y_fraction RAM8(layer_b_scroll_y_fraction_ADDRESS)
#define layer_b_last_scroll_y_ADDRESS 0x48D8u
#define layer_b_last_scroll_y RAM16(layer_b_last_scroll_y_ADDRESS)
#define layer_b_offset_y_ADDRESS 0x48DAu
#define layer_b_offset_y RAM16(layer_b_offset_y_ADDRESS)
#define camera_x_speed_ADDRESS 0x48DEu
#define camera_x_speed RAM16S(camera_x_speed_ADDRESS)
#define camera_y_speed_ADDRESS 0x48E0u
#define camera_y_speed RAM16S(camera_y_speed_ADDRESS)
#define cemetery_scroll_speed_ADDRESS 0x48E2u
#define cemetery_scroll_speed RAM16(cemetery_scroll_speed_ADDRESS)
#define players_push_x_ADDRESS 0x48E4u
#define players_push_x RAM16S(players_push_x_ADDRESS)
#define players_push_y_ADDRESS 0x48E6u
#define players_push_y RAM16S(players_push_y_ADDRESS)
#define scratch_f0_ADDRESS 0x48F0u
#define scratch_f0(index) RAM8(scratch_f0_ADDRESS + (index))
#define sound_queue_write_ADDRESS 0x4900u
#define sound_queue_write RAM16(sound_queue_write_ADDRESS)
#define sound_queue_read_ADDRESS 0x4902u
#define sound_queue_read RAM16(sound_queue_read_ADDRESS)
#define sound_queue_ADDRESS 0x4904u
#define sound_queue(index) RAM16(sound_queue_ADDRESS + (index) * 2u)
#define job_queue_write_ADDRESS 0x4940u
#define job_queue_write RAM16(job_queue_write_ADDRESS)
#define job_queue_read_ADDRESS 0x4942u
#define job_queue_read RAM16(job_queue_read_ADDRESS)
#define job_queue_ADDRESS 0x4944u
#define job_queue(index) RAM16(job_queue_ADDRESS + (index) * 2u)
#define high_scores_ADDRESS 0x4980u
#define high_scores(index) RAM8(high_scores_ADDRESS + (index))
#define player_variables_ADDRESS 0x49D0u
#define player_variables RAM8(player_variables_ADDRESS)
#define marge_entry_status_ADDRESS 0x49D3u
#define marge_entry_status RAM8(marge_entry_status_ADDRESS)
#define seat_1_score_ADDRESS 0x49D4u
#define seat_1_score RAM16(seat_1_score_ADDRESS)
#define marge_grab_hints_ADDRESS 0x49D6u
#define marge_grab_hints RAM8(marge_grab_hints_ADDRESS)
#define seat_1_state_ADDRESS 0x49D7u
#define seat_1_state RAM8(seat_1_state_ADDRESS)
#define homer_lives_ADDRESS 0x49D8u
#define homer_lives RAM16(homer_lives_ADDRESS)
#define homer_entry_status_ADDRESS 0x49DBu
#define homer_entry_status RAM8(homer_entry_status_ADDRESS)
#define seat_2_score_ADDRESS 0x49DCu
#define seat_2_score RAM16(seat_2_score_ADDRESS)
#define homer_grab_hints_ADDRESS 0x49DEu
#define homer_grab_hints RAM8(homer_grab_hints_ADDRESS)
#define seat_2_state_ADDRESS 0x49DFu
#define seat_2_state RAM8(seat_2_state_ADDRESS)
#define bart_lives_ADDRESS 0x49E0u
#define bart_lives RAM16(bart_lives_ADDRESS)
#define bart_entry_status_ADDRESS 0x49E3u
#define bart_entry_status RAM8(bart_entry_status_ADDRESS)
#define bart_score_ADDRESS 0x49E4u
#define bart_score RAM16(bart_score_ADDRESS)
#define bart_grab_hints_ADDRESS 0x49E6u
#define bart_grab_hints RAM8(bart_grab_hints_ADDRESS)
#define bart_state_ADDRESS 0x49E7u
#define bart_state RAM8(bart_state_ADDRESS)
#define lisa_lives_ADDRESS 0x49E8u
#define lisa_lives RAM16(lisa_lives_ADDRESS)
#define lisa_entry_status_ADDRESS 0x49EBu
#define lisa_entry_status RAM8(lisa_entry_status_ADDRESS)
#define lisa_score_ADDRESS 0x49ECu
#define lisa_score RAM16(lisa_score_ADDRESS)
#define lisa_grab_hints_ADDRESS 0x49EEu
#define lisa_grab_hints RAM8(lisa_grab_hints_ADDRESS)
#define lisa_state_ADDRESS 0x49EFu
#define lisa_state RAM8(lisa_state_ADDRESS)
#define seat_1_play_status_ADDRESS 0x49F0u
#define seat_1_play_status RAM8(seat_1_play_status_ADDRESS)
#define seat_2_play_status_ADDRESS 0x49F1u
#define seat_2_play_status RAM8(seat_2_play_status_ADDRESS)
#define bart_play_status_ADDRESS 0x49F2u
#define bart_play_status RAM8(bart_play_status_ADDRESS)
#define lisa_play_status_ADDRESS 0x49F3u
#define lisa_play_status RAM8(lisa_play_status_ADDRESS)
#define seat_1_seconds_ADDRESS 0x4A00u
#define seat_1_seconds RAM8(seat_1_seconds_ADDRESS)
#define marge_gauge_step_ADDRESS 0x4A02u
#define marge_gauge_step RAM8(marge_gauge_step_ADDRESS)
#define marge_gauge_delay_ADDRESS 0x4A03u
#define marge_gauge_delay RAM8(marge_gauge_delay_ADDRESS)
#define unused_marge_word_2_ADDRESS 0x4A04u
#define unused_marge_word_2 RAM16(unused_marge_word_2_ADDRESS)
#define unused_marge_byte_ADDRESS 0x4A06u
#define unused_marge_byte RAM8(unused_marge_byte_ADDRESS)
#define seat_2_seconds_ADDRESS 0x4A07u
#define seat_2_seconds RAM8(seat_2_seconds_ADDRESS)
#define homer_gauge_step_ADDRESS 0x4A09u
#define homer_gauge_step RAM8(homer_gauge_step_ADDRESS)
#define homer_gauge_delay_ADDRESS 0x4A0Au
#define homer_gauge_delay RAM8(homer_gauge_delay_ADDRESS)
#define unused_homer_word_2_ADDRESS 0x4A0Bu
#define unused_homer_word_2 RAM16(unused_homer_word_2_ADDRESS)
#define unused_homer_byte_ADDRESS 0x4A0Du
#define unused_homer_byte RAM8(unused_homer_byte_ADDRESS)
#define bart_gauge_step_ADDRESS 0x4A10u
#define bart_gauge_step RAM8(bart_gauge_step_ADDRESS)
#define bart_gauge_delay_ADDRESS 0x4A11u
#define bart_gauge_delay RAM8(bart_gauge_delay_ADDRESS)
#define unused_bart_word_2_ADDRESS 0x4A12u
#define unused_bart_word_2 RAM16(unused_bart_word_2_ADDRESS)
#define unused_bart_byte_ADDRESS 0x4A14u
#define unused_bart_byte RAM8(unused_bart_byte_ADDRESS)
#define lisa_gauge_step_ADDRESS 0x4A17u
#define lisa_gauge_step RAM8(lisa_gauge_step_ADDRESS)
#define lisa_gauge_delay_ADDRESS 0x4A18u
#define lisa_gauge_delay RAM8(lisa_gauge_delay_ADDRESS)
#define unused_lisa_word_2_ADDRESS 0x4A19u
#define unused_lisa_word_2 RAM16(unused_lisa_word_2_ADDRESS)
#define unused_lisa_byte_ADDRESS 0x4A1Bu
#define unused_lisa_byte RAM8(unused_lisa_byte_ADDRESS)
#define continue_seconds_ADDRESS 0x4A1Cu
#define continue_seconds RAM8(continue_seconds_ADDRESS)
#define continue_player_ADDRESS 0x4A1Du
#define continue_player RAM8(continue_player_ADDRESS)
#define continue_seconds_heard_ADDRESS 0x4A21u
#define continue_seconds_heard RAM8(continue_seconds_heard_ADDRESS)
#define continue_frames_ADDRESS 0x4A22u
#define continue_frames RAM8(continue_frames_ADDRESS)
#define seat_1_pressed_ADDRESS 0x4A32u
#define seat_1_pressed RAM8(seat_1_pressed_ADDRESS)
#define seat_2_pressed_ADDRESS 0x4A35u
#define seat_2_pressed RAM8(seat_2_pressed_ADDRESS)
#define seat_characters_ADDRESS 0x4A38u
#define seat_characters(index) RAM8(seat_characters_ADDRESS + (index))
#define character_seats_ADDRESS 0x4A3Au
#define character_seats(index) RAM8(character_seats_ADDRESS + (index))
#define demo_frames_ADDRESS 0x5800u
#define demo_frames RAM16(demo_frames_ADDRESS)
#define marge_demo_controls_ADDRESS 0x5813u
#define marge_demo_controls RAM8(marge_demo_controls_ADDRESS)
#define homer_demo_controls_ADDRESS 0x5823u
#define homer_demo_controls RAM8(homer_demo_controls_ADDRESS)
#define bart_demo_controls_ADDRESS 0x5833u
#define bart_demo_controls RAM8(bart_demo_controls_ADDRESS)
#define lisa_demo_controls_ADDRESS 0x5843u
#define lisa_demo_controls RAM8(lisa_demo_controls_ADDRESS)
#define test_mode_variables_ADDRESS 0x5900u
#define test_mode_variables RAM8(test_mode_variables_ADDRESS)
#define test_page_ADDRESS 0x5908u
#define test_page RAM8(test_page_ADDRESS)
#define test_page_step_ADDRESS 0x5909u
#define test_page_step RAM8(test_page_step_ADDRESS)
#define test_menu_length_ADDRESS 0x590Au
#define test_menu_length RAM8(test_menu_length_ADDRESS)
#define test_menu_cursor_variable_ADDRESS 0x590Bu
#define test_menu_cursor_variable RAM16(test_menu_cursor_variable_ADDRESS)
#define test_menu_lines_ADDRESS 0x590Du
#define test_menu_lines RAM16(test_menu_lines_ADDRESS)
#define test_check_cursor_ADDRESS 0x5912u
#define test_check_cursor RAM8(test_check_cursor_ADDRESS)
#define test_cursor_ADDRESS 0x5913u
#define test_cursor RAM8(test_cursor_ADDRESS)
#define test_cursor_repeat_ADDRESS 0x5914u
#define test_cursor_repeat RAM8(test_cursor_repeat_ADDRESS)
#define test_music_number_ADDRESS 0x5915u
#define test_music_number RAM8(test_music_number_ADDRESS)
#define test_sound_number_ADDRESS 0x5916u
#define test_sound_number RAM8(test_sound_number_ADDRESS)
#define test_sound_timer_ADDRESS 0x5917u
#define test_sound_timer RAM8(test_sound_timer_ADDRESS)
#define test_print_down_ADDRESS 0x591Au
#define test_print_down RAM8(test_print_down_ADDRESS)
#define test_premium_start_ADDRESS 0x591Bu
#define test_premium_start RAM8(test_premium_start_ADDRESS)
#define test_premium_coins_ADDRESS 0x591Cu
#define test_premium_coins RAM8(test_premium_coins_ADDRESS)
#define coin_setting_ADDRESS 0x59F1u
#define coin_setting RAM8(coin_setting_ADDRESS)
#define difficulty_option_ADDRESS 0x59F4u
#define difficulty_option RAM8(difficulty_option_ADDRESS)
#define lives_option_ADDRESS 0x59F5u
#define lives_option RAM8(lives_option_ADDRESS)
#define attract_sound_option_ADDRESS 0x59F6u
#define attract_sound_option RAM8(attract_sound_option_ADDRESS)
#define screen_flip_option_ADDRESS 0x59F7u
#define screen_flip_option RAM8(screen_flip_option_ADDRESS)
#define coin_slots_setting_ADDRESS 0x59F8u
#define coin_slots_setting RAM8(coin_slots_setting_ADDRESS)
#define sound_output_option_ADDRESS 0x59F9u
#define sound_output_option RAM8(sound_output_option_ADDRESS)
#define first_credit_coins_option_ADDRESS 0x59FAu
#define first_credit_coins_option RAM8(first_credit_coins_option_ADDRESS)
#define eeprom_address_ADDRESS 0x5A00u
#define eeprom_address RAM8(eeprom_address_ADDRESS)
#define eeprom_data_ADDRESS 0x5A01u
#define eeprom_data RAM8(eeprom_data_ADDRESS)
#define eeprom_read_data_ADDRESS 0x5A02u
#define eeprom_read_data RAM8(eeprom_read_data_ADDRESS)
#define rom_check_step_ADDRESS 0x5A10u
#define rom_check_step RAM8(rom_check_step_ADDRESS)
#define rom_check_chip_ADDRESS 0x5A11u
#define rom_check_chip RAM8(rom_check_chip_ADDRESS)
#define rom_check_tile_sums_ADDRESS 0x5A12u
#define rom_check_tile_sums(index) RAM16(rom_check_tile_sums_ADDRESS + (index) * 2u)
#define rom_check_line_ADDRESS 0x5A1Au
#define rom_check_line RAM8(rom_check_line_ADDRESS)
#define rom_check_no_sound_cpu_ADDRESS 0x5A1Bu
#define rom_check_no_sound_cpu RAM8(rom_check_no_sound_cpu_ADDRESS)
#define ram_test_start_ADDRESS 0x5D00u
#define ram_test_start RAM16(ram_test_start_ADDRESS)
#define check_failed_ADDRESS 0x5D02u
#define check_failed RAM8(check_failed_ADDRESS)
#define check_11f_ADDRESS 0x5D03u
#define check_11f RAM8(check_11f_ADDRESS)
#define check_1j_ADDRESS 0x5D04u
#define check_1j RAM8(check_1j_ADDRESS)
#define check_16g_ADDRESS 0x5D05u
#define check_16g RAM8(check_16g_ADDRESS)
#define check_16f_ADDRESS 0x5D06u
#define check_16f RAM8(check_16f_ADDRESS)
#define check_9g_ADDRESS 0x5D07u
#define check_9g RAM8(check_9g_ADDRESS)
#define check_8g_ADDRESS 0x5D08u
#define check_8g RAM8(check_8g_ADDRESS)
#define check_12c_ADDRESS 0x5D09u
#define check_12c RAM8(check_12c_ADDRESS)

/* work RAM as one family of functions uses it */
#define rom_sum_ADDRESS 0x48FAu
#define rom_sum RAM16(rom_sum_ADDRESS)
#define rom_sum_ADDRESS 0x48FAu
#define rom_sum RAM16(rom_sum_ADDRESS)
#define profile_letter_colour_ADDRESS 0x48F0u
#define profile_letter_colour RAM8(profile_letter_colour_ADDRESS)
#define profile_letter_place_ADDRESS 0x48F1u
#define profile_letter_place RAM16(profile_letter_place_ADDRESS)
#define profile_count_address_ADDRESS 0x48F3u
#define profile_count_address RAM16(profile_count_address_ADDRESS)
#define points_objects_left_ADDRESS 0x48F0u
#define points_objects_left RAM8(points_objects_left_ADDRESS)
#define enemy_points_ADDRESS 0x48F1u
#define enemy_points RAM8(enemy_points_ADDRESS)
#define boulder_bounce_speed_ADDRESS 0x48F3u
#define boulder_bounce_speed RAM16S(boulder_bounce_speed_ADDRESS)
#define cage_parts_left_ADDRESS 0x48F0u
#define cage_parts_left RAM8(cage_parts_left_ADDRESS)
#define cage_part_number_ADDRESS 0x48F1u
#define cage_part_number RAM8(cage_part_number_ADDRESS)
#define cage_part_offsets_ADDRESS 0x48F8u
#define cage_part_offsets RAM16(cage_part_offsets_ADDRESS)
#define cage_parts_left_ADDRESS 0x48F0u
#define cage_parts_left RAM8(cage_parts_left_ADDRESS)
#define cage_part_number_ADDRESS 0x48F1u
#define cage_part_number RAM8(cage_part_number_ADDRESS)
#define cage_part_offsets_ADDRESS 0x48F8u
#define cage_part_offsets RAM16(cage_part_offsets_ADDRESS)
#define reach_x_ADDRESS 0x48F8u
#define reach_x RAM16S(reach_x_ADDRESS)
#define reach_y_ADDRESS 0x48FAu
#define reach_y RAM16S(reach_y_ADDRESS)
#define blank_width_ADDRESS 0x48E8u
#define blank_width RAM8(blank_width_ADDRESS)
#define blank_columns_left_ADDRESS 0x48E9u
#define blank_columns_left RAM8(blank_columns_left_ADDRESS)
#define blank_rows_left_ADDRESS 0x48EAu
#define blank_rows_left RAM8(blank_rows_left_ADDRESS)
#define blank_player_ADDRESS 0x48EBu
#define blank_player RAM8(blank_player_ADDRESS)
#define balloon_growing_ADDRESS 0x48F2u
#define balloon_growing RAM8(balloon_growing_ADDRESS)
#define blowing_player_ADDRESS 0x48F3u
#define blowing_player RAM8(blowing_player_ADDRESS)
#define blowing_player_number_ADDRESS 0x48F1u
#define blowing_player_number RAM8(blowing_player_number_ADDRESS)
#define bonus_draw_x_ADDRESS 0x48F8u
#define bonus_draw_x RAM16(bonus_draw_x_ADDRESS)
#define bonus_draw_y_ADDRESS 0x48FAu
#define bonus_draw_y RAM16(bonus_draw_y_ADDRESS)
#define portrait_animation_ADDRESS 0x48F0u
#define portrait_animation RAM8(portrait_animation_ADDRESS)
#define bonus_draw_x_ADDRESS 0x48F8u
#define bonus_draw_x RAM16(bonus_draw_x_ADDRESS)
#define bonus_draw_y_ADDRESS 0x48FAu
#define bonus_draw_y RAM16(bonus_draw_y_ADDRESS)
#define intro_player_number_ADDRESS 0x48F1u
#define intro_player_number RAM8(intro_player_number_ADDRESS)
#define intro_player_shown_ADDRESS 0x48F2u
#define intro_player_shown RAM8(intro_player_shown_ADDRESS)
#define balloon_player_number_ADDRESS 0x48F0u
#define balloon_player_number RAM8(balloon_player_number_ADDRESS)
#define balloon_part_ADDRESS 0x48F1u
#define balloon_part RAM8(balloon_part_ADDRESS)
#define results_places_ADDRESS 0x48F0u
#define results_places RAM8(results_places_ADDRESS)
#define absent_player_seen_ADDRESS 0x48F0u
#define absent_player_seen RAM8(absent_player_seen_ADDRESS)
#define balloon_growing_ADDRESS 0x48F2u
#define balloon_growing RAM8(balloon_growing_ADDRESS)
#define balloons_growing_ADDRESS 0x48F0u
#define balloons_growing RAM8(balloons_growing_ADDRESS)
#define bonus_2_player_number_ADDRESS 0x48F0u
#define bonus_2_player_number RAM8(bonus_2_player_number_ADDRESS)
#define bonus_2_player_bits_ADDRESS 0x48F1u
#define bonus_2_player_bits RAM8(bonus_2_player_bits_ADDRESS)
#define bonus_2_meter_offset_ADDRESS 0x48F2u
#define bonus_2_meter_offset RAM8S(bonus_2_meter_offset_ADDRESS)
#define bonus_draw_x_ADDRESS 0x48F8u
#define bonus_draw_x RAM16(bonus_draw_x_ADDRESS)
#define bonus_draw_y_ADDRESS 0x48FAu
#define bonus_draw_y RAM16(bonus_draw_y_ADDRESS)
#define bonus_2_move_amount_ADDRESS 0x48F8u
#define bonus_2_move_amount RAM16(bonus_2_move_amount_ADDRESS)
#define bonus_2_player_number_ADDRESS 0x48F0u
#define bonus_2_player_number RAM8(bonus_2_player_number_ADDRESS)
#define bonus_2_player_bit_ADDRESS 0x48F1u
#define bonus_2_player_bit RAM8(bonus_2_player_bit_ADDRESS)
#define bonus_2_meter_offset_ADDRESS 0x48F2u
#define bonus_2_meter_offset RAM8S(bonus_2_meter_offset_ADDRESS)
#define bonus_2_player_variables_ADDRESS 0x48F8u
#define bonus_2_player_variables RAM16(bonus_2_player_variables_ADDRESS)
#define portrait_animation_ADDRESS 0x48F0u
#define portrait_animation RAM8(portrait_animation_ADDRESS)
#define bonus_draw_x_ADDRESS 0x48F8u
#define bonus_draw_x RAM16(bonus_draw_x_ADDRESS)
#define bonus_draw_y_ADDRESS 0x48FAu
#define bonus_draw_y RAM16(bonus_draw_y_ADDRESS)
#define first_player_slots_left_ADDRESS 0x48F0u
#define first_player_slots_left RAM8(first_player_slots_left_ADDRESS)
#define seats_left_ADDRESS 0x48F7u
#define seats_left RAM8(seats_left_ADDRESS)
#define results_number_ADDRESS 0x48F0u
#define results_number RAM8(results_number_ADDRESS)
#define results_typed_boxes_left_ADDRESS 0x48F1u
#define results_typed_boxes_left RAM8(results_typed_boxes_left_ADDRESS)
#define results_boxes_left_ADDRESS 0x48F0u
#define results_boxes_left RAM8(results_boxes_left_ADDRESS)
#define results_counts_done_ADDRESS 0x48F1u
#define results_counts_done RAM8(results_counts_done_ADDRESS)
#define results_print_place_ADDRESS 0x48F8u
#define results_print_place RAM16(results_print_place_ADDRESS)
#define box_tiles_place_ADDRESS 0x48FAu
#define box_tiles_place RAM16(box_tiles_place_ADDRESS)
#define box_tiles_place_ADDRESS 0x48FAu
#define box_tiles_place RAM16(box_tiles_place_ADDRESS)
#define placed_count_ADDRESS 0x48F0u
#define placed_count RAM8(placed_count_ADDRESS)
#define placed_result_ADDRESS 0x48F1u
#define placed_result RAM8(placed_result_ADDRESS)
#define placed_sign_ADDRESS 0x48F8u
#define placed_sign RAM16(placed_sign_ADDRESS)
#define box_tiles_place_ADDRESS 0x48FAu
#define box_tiles_place RAM16(box_tiles_place_ADDRESS)
#define results_print_place_ADDRESS 0x48F8u
#define results_print_place RAM16(results_print_place_ADDRESS)
#define results_marge_place_ADDRESS 0x48F0u
#define results_marge_place RAM8(results_marge_place_ADDRESS)
#define results_homer_place_ADDRESS 0x48F1u
#define results_homer_place RAM8(results_homer_place_ADDRESS)
#define results_bart_place_ADDRESS 0x48F2u
#define results_bart_place RAM8(results_bart_place_ADDRESS)
#define results_lisa_place_ADDRESS 0x48F3u
#define results_lisa_place RAM8(results_lisa_place_ADDRESS)
#define results_boxes_left_ADDRESS 0x48F0u
#define results_boxes_left RAM8(results_boxes_left_ADDRESS)
#define results_print_place_ADDRESS 0x48F8u
#define results_print_place RAM16(results_print_place_ADDRESS)
#define results_number_ADDRESS 0x48F0u
#define results_number RAM8(results_number_ADDRESS)
#define results_print_place_ADDRESS 0x48F8u
#define results_print_place RAM16(results_print_place_ADDRESS)
#define portrait_animation_ADDRESS 0x48F0u
#define portrait_animation RAM8(portrait_animation_ADDRESS)
#define bonus_portrait_player_ADDRESS 0x48F1u
#define bonus_portrait_player RAM8(bonus_portrait_player_ADDRESS)
#define bonus_draw_x_ADDRESS 0x48F8u
#define bonus_draw_x RAM16(bonus_draw_x_ADDRESS)
#define bonus_draw_y_ADDRESS 0x48FAu
#define bonus_draw_y RAM16(bonus_draw_y_ADDRESS)
#define bonus_draw_x_ADDRESS 0x48F8u
#define bonus_draw_x RAM16(bonus_draw_x_ADDRESS)
#define bonus_draw_y_ADDRESS 0x48FAu
#define bonus_draw_y RAM16(bonus_draw_y_ADDRESS)
#define bonus_draw_x_ADDRESS 0x48F8u
#define bonus_draw_x RAM16(bonus_draw_x_ADDRESS)
#define bonus_draw_y_ADDRESS 0x48FAu
#define bonus_draw_y RAM16(bonus_draw_y_ADDRESS)
#define shade_arguments_ADDRESS 0x48E8u
#define shade_arguments RAM16(shade_arguments_ADDRESS)
#define shade_vitality_step_ADDRESS 0x48E8u
#define shade_vitality_step RAM8(shade_vitality_step_ADDRESS)
#define shade_effect_row_ADDRESS 0x48E9u
#define shade_effect_row RAM8(shade_effect_row_ADDRESS)
#define shade_new_level_ADDRESS 0x48EAu
#define shade_new_level RAM8(shade_new_level_ADDRESS)
#define shade_vitality_over_ADDRESS 0x48EEu
#define shade_vitality_over RAM8(shade_vitality_over_ADDRESS)
#define box_x_offset_ADDRESS 0x48F4u
#define box_x_offset RAM16S(box_x_offset_ADDRESS)
#define box_distance_ADDRESS 0x48F6u
#define box_distance RAM16(box_distance_ADDRESS)
#define fade_steps_ADDRESS 0x48E8u
#define fade_steps RAM16(fade_steps_ADDRESS)
#define fade_steps_high_ADDRESS 0x48E8u
#define fade_steps_high RAM8(fade_steps_high_ADDRESS)
#define fade_steps_low_ADDRESS 0x48E9u
#define fade_steps_low RAM8(fade_steps_low_ADDRESS)
#define fade_colour_ADDRESS 0x48EAu
#define fade_colour RAM16(fade_colour_ADDRESS)
#define fade_colour_high_ADDRESS 0x48EAu
#define fade_colour_high RAM8(fade_colour_high_ADDRESS)
#define fade_colour_low_ADDRESS 0x48EBu
#define fade_colour_low RAM8(fade_colour_low_ADDRESS)
#define wall_rows_left_ADDRESS 0x48F0u
#define wall_rows_left RAM8(wall_rows_left_ADDRESS)
#define wall_tiles_left_ADDRESS 0x48F1u
#define wall_tiles_left RAM8(wall_tiles_left_ADDRESS)
#define held_part_dx_ADDRESS 0x48F0u
#define held_part_dx RAM16S(held_part_dx_ADDRESS)
#define chosen_attack_ADDRESS 0x48F0u
#define chosen_attack RAM8(chosen_attack_ADDRESS)
#define reach_x_ADDRESS 0x48F8u
#define reach_x RAM16S(reach_x_ADDRESS)
#define reach_y_ADDRESS 0x48FAu
#define reach_y RAM16S(reach_y_ADDRESS)
#define shot_speed_ADDRESS 0x48F0u
#define shot_speed RAM16S(shot_speed_ADDRESS)
#define lob_speed_ADDRESS 0x48F2u
#define lob_speed RAM16S(lob_speed_ADDRESS)
#define placed_part_number_ADDRESS 0x48E8u
#define placed_part_number RAM8(placed_part_number_ADDRESS)
#define part_dx_ADDRESS 0x48EAu
#define part_dx RAM16S(part_dx_ADDRESS)
#define part_dx_low_ADDRESS 0x48EBu
#define part_dx_low RAM8(part_dx_low_ADDRESS)
#define wall_probe_dx_ADDRESS 0x48F0u
#define wall_probe_dx RAM16S(wall_probe_dx_ADDRESS)
#define floor_probe_dx_ADDRESS 0x48F8u
#define floor_probe_dx RAM16S(floor_probe_dx_ADDRESS)
#define floor_probe_dy_ADDRESS 0x48FAu
#define floor_probe_dy RAM16S(floor_probe_dy_ADDRESS)
#define chosen_attack_ADDRESS 0x48F0u
#define chosen_attack RAM8(chosen_attack_ADDRESS)
#define reach_x_ADDRESS 0x48F8u
#define reach_x RAM16S(reach_x_ADDRESS)
#define reach_y_ADDRESS 0x48FAu
#define reach_y RAM16S(reach_y_ADDRESS)
#define stagger_speed_ADDRESS 0x48F0u
#define stagger_speed RAM16S(stagger_speed_ADDRESS)
#define camera_scaled_move_ADDRESS 0x48F0u
#define camera_scaled_move RAM16S(camera_scaled_move_ADDRESS)
#define layer_move_x_ADDRESS 0x48F2u
#define layer_move_x RAM16S(layer_move_x_ADDRESS)
#define layer_move_y_ADDRESS 0x48F4u
#define layer_move_y RAM16S(layer_move_y_ADDRESS)
#define camera_entry_advance_ADDRESS 0x48FEu
#define camera_entry_advance RAM8(camera_entry_advance_ADDRESS)
#define land_at_height_ADDRESS 0x48E8u
#define land_at_height RAM16(land_at_height_ADDRESS)
#define thrown_cell_here_ADDRESS 0x48F0u
#define thrown_cell_here RAM8(thrown_cell_here_ADDRESS)
#define thrown_cell_ahead_ADDRESS 0x48F1u
#define thrown_cell_ahead RAM8(thrown_cell_ahead_ADDRESS)
#define thrown_cell_priority_ADDRESS 0x48F2u
#define thrown_cell_priority RAM8(thrown_cell_priority_ADDRESS)
#define cemetery_floor_rows_left_ADDRESS 0x48F0u
#define cemetery_floor_rows_left RAM8(cemetery_floor_rows_left_ADDRESS)
#define cemetery_floor_cells_left_ADDRESS 0x48F1u
#define cemetery_floor_cells_left RAM8(cemetery_floor_cells_left_ADDRESS)
#define landing_z_ADDRESS 0x48E8u
#define landing_z RAM16(landing_z_ADDRESS)
#define chain_link_dx_ADDRESS 0x48E8u
#define chain_link_dx RAM16S(chain_link_dx_ADDRESS)
#define chain_link_dx_high_ADDRESS 0x48E8u
#define chain_link_dx_high RAM8(chain_link_dx_high_ADDRESS)
#define chain_link_dx_low_ADDRESS 0x48E9u
#define chain_link_dx_low RAM8(chain_link_dx_low_ADDRESS)
#define chain_link_dz_ADDRESS 0x48EAu
#define chain_link_dz RAM16S(chain_link_dz_ADDRESS)
#define chain_link_dz_high_ADDRESS 0x48EAu
#define chain_link_dz_high RAM8(chain_link_dz_high_ADDRESS)
#define chain_link_dz_low_ADDRESS 0x48EBu
#define chain_link_dz_low RAM8(chain_link_dz_low_ADDRESS)
#define chain_direction_and_distance_ADDRESS 0x48ECu
#define chain_direction_and_distance RAM16(chain_direction_and_distance_ADDRESS)
#define chain_direction_ADDRESS 0x48ECu
#define chain_direction RAM8(chain_direction_ADDRESS)
#define chain_distance_ADDRESS 0x48EDu
#define chain_distance RAM8(chain_distance_ADDRESS)
#define chain_quarter_direction_ADDRESS 0x48EFu
#define chain_quarter_direction RAM8(chain_quarter_direction_ADDRESS)
#define scenery_floor_column_ADDRESS 0x48F0u
#define scenery_floor_column RAM8(scenery_floor_column_ADDRESS)
#define floor_cell_here_ADDRESS 0x48F0u
#define floor_cell_here RAM8(floor_cell_here_ADDRESS)
#define floor_cell_ahead_ADDRESS 0x48F1u
#define floor_cell_ahead RAM8(floor_cell_ahead_ADDRESS)
#define floor_cell_probe_ADDRESS 0x48F2u
#define floor_cell_probe RAM8(floor_cell_probe_ADDRESS)
#define hit_check_enemies_left_ADDRESS 0x48F1u
#define hit_check_enemies_left RAM8(hit_check_enemies_left_ADDRESS)
#define skip_player_ADDRESS 0x48F0u
#define skip_player RAM8(skip_player_ADDRESS)
#define cleared_objects_left_ADDRESS 0x48E8u
#define cleared_objects_left RAM8(cleared_objects_left_ADDRESS)
#define cleared_object_words_left_ADDRESS 0x48E9u
#define cleared_object_words_left RAM8(cleared_object_words_left_ADDRESS)
#define cleared_objects_left_ADDRESS 0x48E8u
#define cleared_objects_left RAM8(cleared_objects_left_ADDRESS)
#define cleared_object_words_left_ADDRESS 0x48E9u
#define cleared_object_words_left RAM8(cleared_object_words_left_ADDRESS)
#define cleared_objects_left_ADDRESS 0x48E8u
#define cleared_objects_left RAM8(cleared_objects_left_ADDRESS)
#define cleared_object_words_left_ADDRESS 0x48E9u
#define cleared_object_words_left RAM8(cleared_object_words_left_ADDRESS)
#define clear_slots_left_ADDRESS 0x48E8u
#define clear_slots_left RAM8(clear_slots_left_ADDRESS)
#define cleared_words_left_ADDRESS 0x48E8u
#define cleared_words_left RAM8(cleared_words_left_ADDRESS)
#define cleared_objects_left_ADDRESS 0x48E8u
#define cleared_objects_left RAM8(cleared_objects_left_ADDRESS)
#define cleared_object_words_left_ADDRESS 0x48E9u
#define cleared_object_words_left RAM8(cleared_object_words_left_ADDRESS)
#define steer_dy_high_ADDRESS 0x48F0u
#define steer_dy_high RAM8S(steer_dy_high_ADDRESS)
#define hit_check_players_left_ADDRESS 0x48F0u
#define hit_check_players_left RAM8(hit_check_players_left_ADDRESS)
#define hit_check_children_left_ADDRESS 0x48F3u
#define hit_check_children_left RAM8(hit_check_children_left_ADDRESS)
#define hit_check_players_left_ADDRESS 0x48F0u
#define hit_check_players_left RAM8(hit_check_players_left_ADDRESS)
#define hit_check_enemies_left_ADDRESS 0x48F1u
#define hit_check_enemies_left RAM8(hit_check_enemies_left_ADDRESS)
#define hit_check_players_left_ADDRESS 0x48F0u
#define hit_check_players_left RAM8(hit_check_players_left_ADDRESS)
#define hit_check_list_1_left_ADDRESS 0x48F2u
#define hit_check_list_1_left RAM8(hit_check_list_1_left_ADDRESS)
#define hit_check_players_left_ADDRESS 0x48F0u
#define hit_check_players_left RAM8(hit_check_players_left_ADDRESS)
#define fade_steps_ADDRESS 0x48E8u
#define fade_steps RAM16(fade_steps_ADDRESS)
#define fade_steps_high_ADDRESS 0x48E8u
#define fade_steps_high RAM8(fade_steps_high_ADDRESS)
#define fade_steps_low_ADDRESS 0x48E9u
#define fade_steps_low RAM8(fade_steps_low_ADDRESS)
#define fade_colour_ADDRESS 0x48EAu
#define fade_colour RAM16(fade_colour_ADDRESS)
#define fade_colour_high_ADDRESS 0x48EAu
#define fade_colour_high RAM8(fade_colour_high_ADDRESS)
#define fade_colour_low_ADDRESS 0x48EBu
#define fade_colour_low RAM8(fade_colour_low_ADDRESS)
#define demo_player_ADDRESS 0x48F0u
#define demo_player RAM8(demo_player_ADDRESS)
#define demo_player_bits_ADDRESS 0x48F1u
#define demo_player_bits RAM8(demo_player_bits_ADDRESS)
#define priority_bits_ADDRESS 0x48F0u
#define priority_bits RAM8(priority_bits_ADDRESS)
#define direction_dx_ADDRESS 0x48E8u
#define direction_dx RAM16(direction_dx_ADDRESS)
#define direction_dx_high_ADDRESS 0x48E8u
#define direction_dx_high RAM8(direction_dx_high_ADDRESS)
#define direction_dx_low_ADDRESS 0x48E9u
#define direction_dx_low RAM8(direction_dx_low_ADDRESS)
#define direction_dy_ADDRESS 0x48EAu
#define direction_dy RAM16(direction_dy_ADDRESS)
#define direction_dy_high_ADDRESS 0x48EAu
#define direction_dy_high RAM8(direction_dy_high_ADDRESS)
#define direction_dy_low_ADDRESS 0x48EBu
#define direction_dy_low RAM8(direction_dy_low_ADDRESS)
#define direction_dx_sign_ADDRESS 0x48ECu
#define direction_dx_sign RAM8S(direction_dx_sign_ADDRESS)
#define direction_dy_sign_ADDRESS 0x48EDu
#define direction_dy_sign RAM8S(direction_dy_sign_ADDRESS)
#define map_column_blocks_left_ADDRESS 0x48F0u
#define map_column_blocks_left RAM8(map_column_blocks_left_ADDRESS)
#define block_tile_column_ADDRESS 0x48F1u
#define block_tile_column RAM8(block_tile_column_ADDRESS)
#define column_map_cell_ADDRESS 0x48F2u
#define column_map_cell RAM16(column_map_cell_ADDRESS)
#define map_draw_scroll_ADDRESS 0x48F8u
#define map_draw_scroll RAM16(map_draw_scroll_ADDRESS)
#define block_tile_row_ADDRESS 0x48F0u
#define block_tile_row RAM8(block_tile_row_ADDRESS)
#define map_row_blocks_left_ADDRESS 0x48F1u
#define map_row_blocks_left RAM8(map_row_blocks_left_ADDRESS)
#define map_next_scroll_ADDRESS 0x48F4u
#define map_next_scroll RAM16(map_next_scroll_ADDRESS)
#define map_draw_scroll_ADDRESS 0x48F8u
#define map_draw_scroll RAM16(map_draw_scroll_ADDRESS)
#define map_strip_step_ADDRESS 0x48FCu
#define map_strip_step RAM16(map_strip_step_ADDRESS)
#define frame_marked_ADDRESS 0x48F1u
#define frame_marked RAM8(frame_marked_ADDRESS)
#define frame_sprites_left_ADDRESS 0x48F2u
#define frame_sprites_left RAM8(frame_sprites_left_ADDRESS)
#define sprite_slot_ADDRESS 0x48F3u
#define sprite_slot RAM8(sprite_slot_ADDRESS)
#define frame_attributes_ADDRESS 0x48F4u
#define frame_attributes RAM8(frame_attributes_ADDRESS)
#define drawn_animation_flags_ADDRESS 0x48F6u
#define drawn_animation_flags RAM8(drawn_animation_flags_ADDRESS)
#define draw_shadow_sprite_ADDRESS 0x48F7u
#define draw_shadow_sprite RAM8(draw_shadow_sprite_ADDRESS)
#define picture_width_ADDRESS 0x48F0u
#define picture_width RAM8(picture_width_ADDRESS)
#define picture_columns_left_ADDRESS 0x48F1u
#define picture_columns_left RAM8(picture_columns_left_ADDRESS)
#define picture_rows_left_ADDRESS 0x48F2u
#define picture_rows_left RAM8(picture_rows_left_ADDRESS)
#define picture_colour_ADDRESS 0x48F3u
#define picture_colour RAM8(picture_colour_ADDRESS)
#define picture_blank_ADDRESS 0x48F4u
#define picture_blank RAM8(picture_blank_ADDRESS)
#define lash_number_ADDRESS 0x48F0u
#define lash_number RAM8(lash_number_ADDRESS)
#define path_distance_ADDRESS 0x48F1u
#define path_distance RAM8(path_distance_ADDRESS)
#define chain_link_dx_ADDRESS 0x48E8u
#define chain_link_dx RAM16S(chain_link_dx_ADDRESS)
#define chain_link_dz_ADDRESS 0x48EAu
#define chain_link_dz RAM16S(chain_link_dz_ADDRESS)
#define chain_head_link_ADDRESS 0x48F2u
#define chain_head_link RAM16(chain_head_link_ADDRESS)
#define chain_pieces_left_ADDRESS 0x48F4u
#define chain_pieces_left RAM8(chain_pieces_left_ADDRESS)
#define chain_offset_biased_ADDRESS 0x48F0u
#define chain_offset_biased RAM16(chain_offset_biased_ADDRESS)
#define land_at_height_ADDRESS 0x48E8u
#define land_at_height RAM16(land_at_height_ADDRESS)
#define eeprom_total_ADDRESS 0x48F0u
#define eeprom_total RAM16(eeprom_total_ADDRESS)
#define eeprom_total_high_ADDRESS 0x48F0u
#define eeprom_total_high RAM8(eeprom_total_high_ADDRESS)
#define eeprom_total_low_ADDRESS 0x48F1u
#define eeprom_total_low RAM8(eeprom_total_low_ADDRESS)
#define eeprom_sum_address_ADDRESS 0x48F2u
#define eeprom_sum_address RAM8(eeprom_sum_address_ADDRESS)
#define eeprom_test_address_ADDRESS 0x48F0u
#define eeprom_test_address RAM8(eeprom_test_address_ADDRESS)
#define players_going_on_ADDRESS 0x48F0u
#define players_going_on RAM8(players_going_on_ADDRESS)
#define target_left_bit_ADDRESS 0x48F0u
#define target_left_bit RAM8(target_left_bit_ADDRESS)
#define nearest_player_distance_ADDRESS 0x48ECu
#define nearest_player_distance RAM16(nearest_player_distance_ADDRESS)
#define previous_target_ADDRESS 0x48F0u
#define previous_target RAM16(previous_target_ADDRESS)
#define grab_facing_ADDRESS 0x48F0u
#define grab_facing RAM8(grab_facing_ADDRESS)
#define priority_bits_ADDRESS 0x48F0u
#define priority_bits RAM8(priority_bits_ADDRESS)
#define priority_bits_ADDRESS 0x48F0u
#define priority_bits RAM8(priority_bits_ADDRESS)
#define cell_seen_ADDRESS 0x48F1u
#define cell_seen RAM8(cell_seen_ADDRESS)
#define priority_bits_ADDRESS 0x48F0u
#define priority_bits RAM8(priority_bits_ADDRESS)
#define cell_seen_ADDRESS 0x48F1u
#define cell_seen RAM8(cell_seen_ADDRESS)
#define map_column_blocks_left_ADDRESS 0x48F0u
#define map_column_blocks_left RAM8(map_column_blocks_left_ADDRESS)
#define block_tile_column_ADDRESS 0x48F1u
#define block_tile_column RAM8(block_tile_column_ADDRESS)
#define column_map_cell_ADDRESS 0x48F2u
#define column_map_cell RAM16(column_map_cell_ADDRESS)
#define map_draw_scroll_ADDRESS 0x48F8u
#define map_draw_scroll RAM16(map_draw_scroll_ADDRESS)
#define floor_map_place_ADDRESS 0x48FAu
#define floor_map_place RAM16(floor_map_place_ADDRESS)
#define block_tile_row_ADDRESS 0x48F0u
#define block_tile_row RAM8(block_tile_row_ADDRESS)
#define map_row_blocks_left_ADDRESS 0x48F1u
#define map_row_blocks_left RAM8(map_row_blocks_left_ADDRESS)
#define map_next_scroll_ADDRESS 0x48F4u
#define map_next_scroll RAM16(map_next_scroll_ADDRESS)
#define map_draw_scroll_ADDRESS 0x48F8u
#define map_draw_scroll RAM16(map_draw_scroll_ADDRESS)
#define floor_map_place_ADDRESS 0x48FAu
#define floor_map_place RAM16(floor_map_place_ADDRESS)
#define map_strip_step_ADDRESS 0x48FCu
#define map_strip_step RAM16(map_strip_step_ADDRESS)
#define free_slot_sprites_ADDRESS 0x48E8u
#define free_slot_sprites RAM16(free_slot_sprites_ADDRESS)
#define map_block_ADDRESS 0x48FEu
#define map_block RAM16(map_block_ADDRESS)
#define map_block_ADDRESS 0x48FEu
#define map_block RAM16(map_block_ADDRESS)
#define map_layer_ADDRESS 0x48E8u
#define map_layer RAM8(map_layer_ADDRESS)
#define map_place_offset_ADDRESS 0x48F0u
#define map_place_offset RAM16(map_place_offset_ADDRESS)
#define map_draw_scroll_ADDRESS 0x48F8u
#define map_draw_scroll RAM16(map_draw_scroll_ADDRESS)
#define floor_map_place_ADDRESS 0x48FAu
#define floor_map_place RAM16(floor_map_place_ADDRESS)
#define map_column_cell_ADDRESS 0x48FCu
#define map_column_cell RAM16(map_column_cell_ADDRESS)
#define map_layer_ADDRESS 0x48E8u
#define map_layer RAM8(map_layer_ADDRESS)
#define map_place_offset_ADDRESS 0x48F0u
#define map_place_offset RAM16(map_place_offset_ADDRESS)
#define map_draw_scroll_ADDRESS 0x48F8u
#define map_draw_scroll RAM16(map_draw_scroll_ADDRESS)
#define floor_map_place_ADDRESS 0x48FAu
#define floor_map_place RAM16(floor_map_place_ADDRESS)
#define map_strip_step_ADDRESS 0x48FCu
#define map_strip_step RAM16(map_strip_step_ADDRESS)
#define map_layer_ADDRESS 0x48E8u
#define map_layer RAM8(map_layer_ADDRESS)
#define map_block_ADDRESS 0x48FEu
#define map_block RAM16(map_block_ADDRESS)
#define nearest_player_distance_ADDRESS 0x48ECu
#define nearest_player_distance RAM16(nearest_player_distance_ADDRESS)
#define nearest_player_distance_high_ADDRESS 0x48ECu
#define nearest_player_distance_high RAM8(nearest_player_distance_high_ADDRESS)
#define priority_bits_ADDRESS 0x48F0u
#define priority_bits RAM8(priority_bits_ADDRESS)
#define floor_offset_x_ADDRESS 0x48E9u
#define floor_offset_x RAM16S(floor_offset_x_ADDRESS)
#define floor_offset_x_pixels_ADDRESS 0x48E9u
#define floor_offset_x_pixels RAM8S(floor_offset_x_pixels_ADDRESS)
#define floor_offset_x_fraction_ADDRESS 0x48EAu
#define floor_offset_x_fraction RAM8(floor_offset_x_fraction_ADDRESS)
#define floor_offset_y_ADDRESS 0x48EDu
#define floor_offset_y RAM16S(floor_offset_y_ADDRESS)
#define floor_offset_y_pixels_ADDRESS 0x48EDu
#define floor_offset_y_pixels RAM8S(floor_offset_y_pixels_ADDRESS)
#define floor_offset_y_fraction_ADDRESS 0x48EEu
#define floor_offset_y_fraction RAM8(floor_offset_y_fraction_ADDRESS)
#define floor_probe_dx_ADDRESS 0x48F8u
#define floor_probe_dx RAM16S(floor_probe_dx_ADDRESS)
#define floor_probe_dy_ADDRESS 0x48FAu
#define floor_probe_dy RAM16S(floor_probe_dy_ADDRESS)
#define floor_columns_left_ADDRESS 0x48F4u
#define floor_columns_left RAM8(floor_columns_left_ADDRESS)
#define floor_cell_column_ADDRESS 0x48E8u
#define floor_cell_column RAM16(floor_cell_column_ADDRESS)
#define floor_offset_x_sign_ADDRESS 0x48E8u
#define floor_offset_x_sign RAM8(floor_offset_x_sign_ADDRESS)
#define floor_offset_x_ADDRESS 0x48E9u
#define floor_offset_x RAM16S(floor_offset_x_ADDRESS)
#define floor_cell_column_low_ADDRESS 0x48E9u
#define floor_cell_column_low RAM8(floor_cell_column_low_ADDRESS)
#define floor_place_y_ADDRESS 0x48ECu
#define floor_place_y RAM16(floor_place_y_ADDRESS)
#define floor_offset_y_sign_ADDRESS 0x48ECu
#define floor_offset_y_sign RAM8(floor_offset_y_sign_ADDRESS)
#define floor_offset_y_ADDRESS 0x48EDu
#define floor_offset_y RAM16S(floor_offset_y_ADDRESS)
#define steer_dy_high_ADDRESS 0x48F0u
#define steer_dy_high RAM8S(steer_dy_high_ADDRESS)
#define reach_x_ADDRESS 0x48F8u
#define reach_x RAM16S(reach_x_ADDRESS)
#define reach_y_ADDRESS 0x48FAu
#define reach_y RAM16S(reach_y_ADDRESS)
#define players_share_ADDRESS 0x48F0u
#define players_share RAM8(players_share_ADDRESS)
#define reach_x_ADDRESS 0x48F8u
#define reach_x RAM16S(reach_x_ADDRESS)
#define reach_y_ADDRESS 0x48FAu
#define reach_y RAM16S(reach_y_ADDRESS)
#define players_share_ADDRESS 0x48F0u
#define players_share RAM8(players_share_ADDRESS)
#define finish_scores_left_ADDRESS 0x48F0u
#define finish_scores_left RAM8(finish_scores_left_ADDRESS)
#define portrait_number_ADDRESS 0x48F0u
#define portrait_number RAM8(portrait_number_ADDRESS)
#define portrait_columns_left_ADDRESS 0x48F1u
#define portrait_columns_left RAM8(portrait_columns_left_ADDRESS)
#define portrait_rows_left_ADDRESS 0x48F2u
#define portrait_rows_left RAM8(portrait_rows_left_ADDRESS)
#define join_bit_or_slots_ADDRESS 0x48F0u
#define join_bit_or_slots RAM8(join_bit_or_slots_ADDRESS)
#define join_slot_bit_ADDRESS 0x48F1u
#define join_slot_bit RAM8(join_slot_bit_ADDRESS)
#define portrait_player_bit_ADDRESS 0x48F0u
#define portrait_player_bit RAM8(portrait_player_bit_ADDRESS)
#define portrait_players_left_ADDRESS 0x48F1u
#define portrait_players_left RAM8(portrait_players_left_ADDRESS)
#define portrait_player_bit_ADDRESS 0x48F0u
#define portrait_player_bit RAM8(portrait_player_bit_ADDRESS)
#define hit_damage_ADDRESS 0x48E8u
#define hit_damage RAM8(hit_damage_ADDRESS)
#define priority_bits_ADDRESS 0x48F0u
#define priority_bits RAM8(priority_bits_ADDRESS)
#define priority_bits_ADDRESS 0x48F0u
#define priority_bits RAM8(priority_bits_ADDRESS)
#define cell_seen_ADDRESS 0x48F1u
#define cell_seen RAM8(cell_seen_ADDRESS)
#define grab_facing_ADDRESS 0x48F0u
#define grab_facing RAM8(grab_facing_ADDRESS)
#define priority_bits_ADDRESS 0x48F0u
#define priority_bits RAM8(priority_bits_ADDRESS)
#define priority_bits_ADDRESS 0x48F0u
#define priority_bits RAM8(priority_bits_ADDRESS)
#define cell_seen_ADDRESS 0x48F1u
#define cell_seen RAM8(cell_seen_ADDRESS)
#define priority_bits_ADDRESS 0x48F0u
#define priority_bits RAM8(priority_bits_ADDRESS)
#define priority_bits_ADDRESS 0x48F0u
#define priority_bits RAM8(priority_bits_ADDRESS)
#define cell_seen_ADDRESS 0x48F1u
#define cell_seen RAM8(cell_seen_ADDRESS)
#define priority_bits_ADDRESS 0x48F0u
#define priority_bits RAM8(priority_bits_ADDRESS)
#define points_player_bits_ADDRESS 0x48F0u
#define points_player_bits RAM8(points_player_bits_ADDRESS)
#define ranked_score_ADDRESS 0x48E8u
#define ranked_score RAM16(ranked_score_ADDRESS)
#define high_score_place_found_ADDRESS 0x48EAu
#define high_score_place_found RAM8(high_score_place_found_ADDRESS)
#define table_place_ADDRESS 0x48F0u
#define table_place RAM8(table_place_ADDRESS)
#define table_entries_left_ADDRESS 0x48F1u
#define table_entries_left RAM8(table_entries_left_ADDRESS)
#define table_characters_left_ADDRESS 0x48F2u
#define table_characters_left RAM8(table_characters_left_ADDRESS)
#define table_digit_shown_ADDRESS 0x48F3u
#define table_digit_shown RAM8(table_digit_shown_ADDRESS)
#define sprite_text_x_ADDRESS 0x48F8u
#define sprite_text_x RAM16(sprite_text_x_ADDRESS)
#define sprite_text_y_ADDRESS 0x48FAu
#define sprite_text_y RAM16(sprite_text_y_ADDRESS)
#define wave_lines_left_ADDRESS 0x48F0u
#define wave_lines_left RAM8(wave_lines_left_ADDRESS)
#define table_wave_offset_ADDRESS 0x48F1u
#define table_wave_offset RAM8(table_wave_offset_ADDRESS)
#define new_high_score_place_ADDRESS 0x48E8u
#define new_high_score_place RAM8(new_high_score_place_ADDRESS)
#define high_score_moved_place_ADDRESS 0x48E9u
#define high_score_moved_place RAM8(high_score_moved_place_ADDRESS)
#define high_score_words_left_ADDRESS 0x48EAu
#define high_score_words_left RAM8(high_score_words_left_ADDRESS)
#define new_high_score_ADDRESS 0x48F0u
#define new_high_score RAM16(new_high_score_ADDRESS)
#define area_next_x_high_ADDRESS 0x48F0u
#define area_next_x_high RAM8(area_next_x_high_ADDRESS)
#define area_next_x_ADDRESS 0x48F1u
#define area_next_x RAM16(area_next_x_ADDRESS)
#define area_next_x_pixels_ADDRESS 0x48F1u
#define area_next_x_pixels RAM8(area_next_x_pixels_ADDRESS)
#define area_next_y_high_ADDRESS 0x48F0u
#define area_next_y_high RAM8(area_next_y_high_ADDRESS)
#define area_next_y_ADDRESS 0x48F1u
#define area_next_y RAM16(area_next_y_ADDRESS)
#define area_next_y_pixels_ADDRESS 0x48F1u
#define area_next_y_pixels RAM8(area_next_y_pixels_ADDRESS)
#define layer_move_x_ADDRESS 0x48F2u
#define layer_move_x RAM16S(layer_move_x_ADDRESS)
#define layer_move_x_high_ADDRESS 0x48F2u
#define layer_move_x_high RAM8S(layer_move_x_high_ADDRESS)
#define layer_move_y_ADDRESS 0x48F4u
#define layer_move_y RAM16S(layer_move_y_ADDRESS)
#define layer_move_y_high_ADDRESS 0x48F4u
#define layer_move_y_high RAM8S(layer_move_y_high_ADDRESS)
#define palettes_to_load_ADDRESS 0x48E8u
#define palettes_to_load RAM8(palettes_to_load_ADDRESS)
#define palette_colours_left_ADDRESS 0x48E9u
#define palette_colours_left RAM8(palette_colours_left_ADDRESS)
#define reach_x_ADDRESS 0x48F8u
#define reach_x RAM16S(reach_x_ADDRESS)
#define reach_y_ADDRESS 0x48FAu
#define reach_y RAM16S(reach_y_ADDRESS)
#define scenery_floor_column_ADDRESS 0x48F0u
#define scenery_floor_column RAM8(scenery_floor_column_ADDRESS)
#define floor_columns_left_ADDRESS 0x48F4u
#define floor_columns_left RAM8(floor_columns_left_ADDRESS)
#define camera_move_x_ADDRESS 0x48F0u
#define camera_move_x RAM16S(camera_move_x_ADDRESS)
#define camera_move_y_ADDRESS 0x48F2u
#define camera_move_y RAM16S(camera_move_y_ADDRESS)
#define move_slots_left_ADDRESS 0x48F6u
#define move_slots_left RAM8(move_slots_left_ADDRESS)
#define sprite_move_ADDRESS 0x48FCu
#define sprite_move RAM16S(sprite_move_ADDRESS)
#define shadow_move_y_ADDRESS 0x48FEu
#define shadow_move_y RAM16S(shadow_move_y_ADDRESS)
#define initials_left_ADDRESS 0x48F1u
#define initials_left RAM8(initials_left_ADDRESS)
#define sprite_text_x_ADDRESS 0x48F8u
#define sprite_text_x RAM16(sprite_text_x_ADDRESS)
#define entry_player_record_ADDRESS 0x48FCu
#define entry_player_record RAM16(entry_player_record_ADDRESS)
#define rank_place_ADDRESS 0x48E8u
#define rank_place RAM8(rank_place_ADDRESS)
#define rank_other_place_ADDRESS 0x48E9u
#define rank_other_place RAM8(rank_other_place_ADDRESS)
#define rank_other_score_ADDRESS 0x48EAu
#define rank_other_score RAM16(rank_other_score_ADDRESS)
#define new_high_score_ADDRESS 0x48F0u
#define new_high_score RAM16(new_high_score_ADDRESS)
#define new_high_score_initial_1_ADDRESS 0x48F0u
#define new_high_score_initial_1 RAM8(new_high_score_initial_1_ADDRESS)
#define new_high_score_initial_2_ADDRESS 0x48F1u
#define new_high_score_initial_2 RAM8(new_high_score_initial_2_ADDRESS)
#define new_high_score_initial_3_ADDRESS 0x48F2u
#define new_high_score_initial_3 RAM8(new_high_score_initial_3_ADDRESS)
#define new_high_score_points_ADDRESS 0x48F3u
#define new_high_score_points RAM16(new_high_score_points_ADDRESS)
#define new_high_score_player_ADDRESS 0x48F5u
#define new_high_score_player RAM8(new_high_score_player_ADDRESS)
#define entry_player_ADDRESS 0x48F0u
#define entry_player RAM8(entry_player_ADDRESS)
#define entry_digit_state_ADDRESS 0x48F1u
#define entry_digit_state RAM8(entry_digit_state_ADDRESS)
#define maggie_x_offset_ADDRESS 0x48F2u
#define maggie_x_offset RAM16(maggie_x_offset_ADDRESS)
#define players_ranked_ADDRESS 0x48F4u
#define players_ranked RAM8(players_ranked_ADDRESS)
#define sprite_text_x_ADDRESS 0x48F8u
#define sprite_text_x RAM16(sprite_text_x_ADDRESS)
#define sprite_text_y_ADDRESS 0x48FAu
#define sprite_text_y RAM16(sprite_text_y_ADDRESS)
#define entry_player_record_ADDRESS 0x48FCu
#define entry_player_record RAM16(entry_player_record_ADDRESS)
#define entry_score_ADDRESS 0x48FEu
#define entry_score RAM16(entry_score_ADDRESS)
#define entry_player_ADDRESS 0x48F0u
#define entry_player RAM8(entry_player_ADDRESS)
#define sprite_text_x_ADDRESS 0x48F8u
#define sprite_text_x RAM16(sprite_text_x_ADDRESS)
#define sprite_text_y_ADDRESS 0x48FAu
#define sprite_text_y RAM16(sprite_text_y_ADDRESS)
#define floor_columns_left_ADDRESS 0x48F4u
#define floor_columns_left RAM8(floor_columns_left_ADDRESS)
#define floor_raise_steps_ADDRESS 0x48F5u
#define floor_raise_steps RAM8(floor_raise_steps_ADDRESS)
#define rebound_x_speed_high_ADDRESS 0x48F0u
#define rebound_x_speed_high RAM8S(rebound_x_speed_high_ADDRESS)
#define floor_columns_left_ADDRESS 0x48F4u
#define floor_columns_left RAM8(floor_columns_left_ADDRESS)
#define points_player_bits_ADDRESS 0x48F0u
#define points_player_bits RAM8(points_player_bits_ADDRESS)
#define orbit_x_offset_ADDRESS 0x48E8u
#define orbit_x_offset RAM16S(orbit_x_offset_ADDRESS)
#define orbit_x_offset_high_ADDRESS 0x48E8u
#define orbit_x_offset_high RAM8(orbit_x_offset_high_ADDRESS)
#define orbit_x_offset_low_ADDRESS 0x48E9u
#define orbit_x_offset_low RAM8(orbit_x_offset_low_ADDRESS)
#define orbit_y_offset_ADDRESS 0x48EAu
#define orbit_y_offset RAM16S(orbit_y_offset_ADDRESS)
#define orbit_y_offset_high_ADDRESS 0x48EAu
#define orbit_y_offset_high RAM8(orbit_y_offset_high_ADDRESS)
#define orbit_y_offset_low_ADDRESS 0x48EBu
#define orbit_y_offset_low RAM8(orbit_y_offset_low_ADDRESS)
#define orbit_angle_and_radius_ADDRESS 0x48ECu
#define orbit_angle_and_radius RAM16(orbit_angle_and_radius_ADDRESS)
#define orbit_angle_ADDRESS 0x48ECu
#define orbit_angle RAM8(orbit_angle_ADDRESS)
#define orbit_radius_ADDRESS 0x48EDu
#define orbit_radius RAM8(orbit_radius_ADDRESS)
#define orbit_quarter_angle_ADDRESS 0x48EFu
#define orbit_quarter_angle RAM8(orbit_quarter_angle_ADDRESS)
#define palette_effect_colours_left_ADDRESS 0x48F0u
#define palette_effect_colours_left RAM8(palette_effect_colours_left_ADDRESS)
#define palette_fade_brightens_ADDRESS 0x48F0u
#define palette_fade_brightens RAM8(palette_fade_brightens_ADDRESS)
#define palette_fade_colours_left_ADDRESS 0x48F1u
#define palette_fade_colours_left RAM8(palette_fade_colours_left_ADDRESS)
#define palette_clear_range_ADDRESS 0x48F0u
#define palette_clear_range RAM8(palette_clear_range_ADDRESS)
#define palette_clear_bits_ADDRESS 0x48F1u
#define palette_clear_bits RAM8(palette_clear_bits_ADDRESS)
#define palette_loads_wanted_ADDRESS 0x48F0u
#define palette_loads_wanted RAM8(palette_loads_wanted_ADDRESS)
#define palette_loads_left_ADDRESS 0x48F1u
#define palette_loads_left RAM8(palette_loads_left_ADDRESS)
#define child_dx_ADDRESS 0x48E8u
#define child_dx RAM16S(child_dx_ADDRESS)
#define scenery_floor_column_ADDRESS 0x48F0u
#define scenery_floor_column RAM8(scenery_floor_column_ADDRESS)
#define floor_columns_left_ADDRESS 0x48F4u
#define floor_columns_left RAM8(floor_columns_left_ADDRESS)
#define team_animation_base_ADDRESS 0x48F2u
#define team_animation_base RAM8(team_animation_base_ADDRESS)
#define player_floor_priority_ADDRESS 0x48F2u
#define player_floor_priority RAM8(player_floor_priority_ADDRESS)
#define player_x_limit_ADDRESS 0x48F8u
#define player_x_limit RAM16(player_x_limit_ADDRESS)
#define edge_floor_priority_ADDRESS 0x48F0u
#define edge_floor_priority RAM8(edge_floor_priority_ADDRESS)
#define screen_left_edge_ADDRESS 0x48F8u
#define screen_left_edge RAM16(screen_left_edge_ADDRESS)
#define screen_right_edge_ADDRESS 0x48FAu
#define screen_right_edge RAM16(screen_right_edge_ADDRESS)
#define entry_places_left_ADDRESS 0x48F2u
#define entry_places_left RAM8(entry_places_left_ADDRESS)
#define entry_floor_height_ADDRESS 0x48F3u
#define entry_floor_height RAM8S(entry_floor_height_ADDRESS)
#define player_floor_priority_ADDRESS 0x48F2u
#define player_floor_priority RAM8(player_floor_priority_ADDRESS)
#define new_high_score_ADDRESS 0x48F0u
#define new_high_score RAM16(new_high_score_ADDRESS)
#define new_high_score_initial_1_ADDRESS 0x48F0u
#define new_high_score_initial_1 RAM8(new_high_score_initial_1_ADDRESS)
#define new_high_score_initial_2_ADDRESS 0x48F1u
#define new_high_score_initial_2 RAM8(new_high_score_initial_2_ADDRESS)
#define new_high_score_initial_3_ADDRESS 0x48F2u
#define new_high_score_initial_3 RAM8(new_high_score_initial_3_ADDRESS)
#define new_high_score_points_ADDRESS 0x48F3u
#define new_high_score_points RAM16(new_high_score_points_ADDRESS)
#define new_high_score_player_ADDRESS 0x48F5u
#define new_high_score_player RAM8(new_high_score_player_ADDRESS)
#define z_speed_sign_ADDRESS 0x48F2u
#define z_speed_sign RAM8S(z_speed_sign_ADDRESS)
#define kept_seat_ADDRESS 0x48F8u
#define kept_seat RAM16(kept_seat_ADDRESS)
#define entry_tries_left_ADDRESS 0x48F1u
#define entry_tries_left RAM8(entry_tries_left_ADDRESS)
#define entry_floor_height_ADDRESS 0x48F3u
#define entry_floor_height RAM8S(entry_floor_height_ADDRESS)
#define team_animation_base_ADDRESS 0x48F2u
#define team_animation_base RAM8(team_animation_base_ADDRESS)
#define team_attack_pressed_ADDRESS 0x48F0u
#define team_attack_pressed RAM8(team_attack_pressed_ADDRESS)
#define team_animation_base_ADDRESS 0x48F2u
#define team_animation_base RAM8(team_animation_base_ADDRESS)
#define team_animation_base_ADDRESS 0x48F2u
#define team_animation_base RAM8(team_animation_base_ADDRESS)
#define walk_facing_ADDRESS 0x48F3u
#define walk_facing RAM8(walk_facing_ADDRESS)
#define second_sprites_left_ADDRESS 0x48F0u
#define second_sprites_left RAM8(second_sprites_left_ADDRESS)
#define shown_player_ADDRESS 0x48F0u
#define shown_player RAM8(shown_player_ADDRESS)
#define shown_player_bit_ADDRESS 0x48F1u
#define shown_player_bit RAM8(shown_player_bit_ADDRESS)
#define result_letters_left_ADDRESS 0x48F0u
#define result_letters_left RAM8(result_letters_left_ADDRESS)
#define game_text_colour_ADDRESS 0x48E8u
#define game_text_colour RAM8(game_text_colour_ADDRESS)
#define hex_colour_ADDRESS 0x48F0u
#define hex_colour RAM8(hex_colour_ADDRESS)
#define hex_colour_ADDRESS 0x48F0u
#define hex_colour RAM8(hex_colour_ADDRESS)
#define rom_sum_ADDRESS 0x48FAu
#define rom_sum RAM16(rom_sum_ADDRESS)
#define sprite_text_code_ADDRESS 0x48E8u
#define sprite_text_code RAM16(sprite_text_code_ADDRESS)
#define sprite_text_code_ADDRESS 0x48E8u
#define sprite_text_code RAM16(sprite_text_code_ADDRESS)
#define sprite_text_x_ADDRESS 0x48F8u
#define sprite_text_x RAM16(sprite_text_x_ADDRESS)
#define sprite_text_y_ADDRESS 0x48FAu
#define sprite_text_y RAM16(sprite_text_y_ADDRESS)
#define check_wait_loops_ADDRESS 0x48F2u
#define check_wait_loops RAM8(check_wait_loops_ADDRESS)
#define rom_sum_ADDRESS 0x48FAu
#define rom_sum RAM16(rom_sum_ADDRESS)
#define palette_request_word_ADDRESS 0x48E8u
#define palette_request_word RAM16(palette_request_word_ADDRESS)
#define palette_request_bits_ADDRESS 0x48E8u
#define palette_request_bits RAM8(palette_request_bits_ADDRESS)
#define palette_request_argument_ADDRESS 0x48E9u
#define palette_request_argument RAM8(palette_request_argument_ADDRESS)
#define palette_request_saved_bank_ADDRESS 0x48EAu
#define palette_request_saved_bank RAM8(palette_request_saved_bank_ADDRESS)
#define palette_request_word_ADDRESS 0x48E8u
#define palette_request_word RAM16(palette_request_word_ADDRESS)
#define palette_request_bits_ADDRESS 0x48E8u
#define palette_request_bits RAM8(palette_request_bits_ADDRESS)
#define palette_request_argument_ADDRESS 0x48E9u
#define palette_request_argument RAM8(palette_request_argument_ADDRESS)
#define palette_fade_ranges_ADDRESS 0x48EAu
#define palette_fade_ranges RAM16(palette_fade_ranges_ADDRESS)
#define palette_fade_ranges_high_ADDRESS 0x48EAu
#define palette_fade_ranges_high RAM8(palette_fade_ranges_high_ADDRESS)
#define palette_fade_ranges_low_ADDRESS 0x48EBu
#define palette_fade_ranges_low RAM8(palette_fade_ranges_low_ADDRESS)
#define palette_request_word_ADDRESS 0x48E8u
#define palette_request_word RAM16(palette_request_word_ADDRESS)
#define palette_request_bits_ADDRESS 0x48E8u
#define palette_request_bits RAM8(palette_request_bits_ADDRESS)
#define palette_request_argument_ADDRESS 0x48E9u
#define palette_request_argument RAM8(palette_request_argument_ADDRESS)
#define white_flash_priorities_ADDRESS 0x48EAu
#define white_flash_priorities RAM16(white_flash_priorities_ADDRESS)
#define white_flash_priorities_high_ADDRESS 0x48EAu
#define white_flash_priorities_high RAM8(white_flash_priorities_high_ADDRESS)
#define white_flash_priorities_low_ADDRESS 0x48EBu
#define white_flash_priorities_low RAM8(white_flash_priorities_low_ADDRESS)
#define robot_pieces_left_ADDRESS 0x48F4u
#define robot_pieces_left RAM8(robot_pieces_left_ADDRESS)
#define thrown_cell_here_ADDRESS 0x48F0u
#define thrown_cell_here RAM8(thrown_cell_here_ADDRESS)
#define thrown_cell_ahead_ADDRESS 0x48F1u
#define thrown_cell_ahead RAM8(thrown_cell_ahead_ADDRESS)
#define thrown_cell_priority_ADDRESS 0x48F2u
#define thrown_cell_priority RAM8(thrown_cell_priority_ADDRESS)
#define sine_direction_ADDRESS 0x48ECu
#define sine_direction RAM8(sine_direction_ADDRESS)
#define floor_columns_left_ADDRESS 0x48F4u
#define floor_columns_left RAM8(floor_columns_left_ADDRESS)
#define step_sprite_priority_ADDRESS 0x48FAu
#define step_sprite_priority RAM8(step_sprite_priority_ADDRESS)
#define object_sprite_priority_ADDRESS 0x48FBu
#define object_sprite_priority RAM8(object_sprite_priority_ADDRESS)
#define step_sprite_priority_ADDRESS 0x48FAu
#define step_sprite_priority RAM8(step_sprite_priority_ADDRESS)
#define food_state_ADDRESS 0x48F0u
#define food_state RAM8(food_state_ADDRESS)
#define depth_rows_left_ADDRESS 0x48F0u
#define depth_rows_left RAM8(depth_rows_left_ADDRESS)
#define next_sprite_number_ADDRESS 0x48F1u
#define next_sprite_number RAM8(next_sprite_number_ADDRESS)
#define sort_slots_left_ADDRESS 0x48F2u
#define sort_slots_left RAM8(sort_slots_left_ADDRESS)
#define scene_player_bit_ADDRESS 0x48F0u
#define scene_player_bit RAM8(scene_player_bit_ADDRESS)
#define scene_player_ADDRESS 0x48F1u
#define scene_player RAM8(scene_player_ADDRESS)
#define scene_player_bit_ADDRESS 0x48F0u
#define scene_player_bit RAM8(scene_player_bit_ADDRESS)
#define scene_player_ADDRESS 0x48F1u
#define scene_player RAM8(scene_player_ADDRESS)
#define turning_direction_ADDRESS 0x48F0u
#define turning_direction RAM8(turning_direction_ADDRESS)
#define area_next_x_high_ADDRESS 0x48F0u
#define area_next_x_high RAM8(area_next_x_high_ADDRESS)
#define area_next_x_ADDRESS 0x48F1u
#define area_next_x RAM16(area_next_x_ADDRESS)
#define area_next_x_pixels_ADDRESS 0x48F1u
#define area_next_x_pixels RAM8(area_next_x_pixels_ADDRESS)
#define area_next_y_high_ADDRESS 0x48F0u
#define area_next_y_high RAM8(area_next_y_high_ADDRESS)
#define area_next_y_ADDRESS 0x48F1u
#define area_next_y RAM16(area_next_y_ADDRESS)
#define area_next_y_pixels_ADDRESS 0x48F1u
#define area_next_y_pixels RAM8(area_next_y_pixels_ADDRESS)
#define throw_helper_ADDRESS 0x48F0u
#define throw_helper RAM8(throw_helper_ADDRESS)
#define helper_throws_left_ADDRESS 0x48F1u
#define helper_throws_left RAM8(helper_throws_left_ADDRESS)
#define boss_helper_number_ADDRESS 0x48F0u
#define boss_helper_number RAM8(boss_helper_number_ADDRESS)
#define scene_riders_left_ADDRESS 0x48F0u
#define scene_riders_left RAM8(scene_riders_left_ADDRESS)
#define rider_bits_ADDRESS 0x48F1u
#define rider_bits RAM8(rider_bits_ADDRESS)
#define scene_objects_left_ADDRESS 0x48F0u
#define scene_objects_left RAM8(scene_objects_left_ADDRESS)
#define scene_riders_left_ADDRESS 0x48F0u
#define scene_riders_left RAM8(scene_riders_left_ADDRESS)
#define rider_bits_ADDRESS 0x48F1u
#define rider_bits RAM8(rider_bits_ADDRESS)
#define scene_objects_left_ADDRESS 0x48F0u
#define scene_objects_left RAM8(scene_objects_left_ADDRESS)
#define lift_items_left_ADDRESS 0x48F0u
#define lift_items_left RAM8(lift_items_left_ADDRESS)
#define chain_links_left_ADDRESS 0x48F0u
#define chain_links_left RAM8(chain_links_left_ADDRESS)
#define chain_links_left_ADDRESS 0x48F0u
#define chain_links_left RAM8(chain_links_left_ADDRESS)
#define chain_last_link_ADDRESS 0x48FAu
#define chain_last_link RAM16(chain_last_link_ADDRESS)
#define scene_x_offset_ADDRESS 0x48F0u
#define scene_x_offset RAM16S(scene_x_offset_ADDRESS)
#define bomb_spread_ADDRESS 0x48F0u
#define bomb_spread RAM8S(bomb_spread_ADDRESS)
#define bomb_distance_ADDRESS 0x48F8u
#define bomb_distance RAM16(bomb_distance_ADDRESS)
#define reach_x_ADDRESS 0x48F8u
#define reach_x RAM16S(reach_x_ADDRESS)
#define reach_y_ADDRESS 0x48FAu
#define reach_y RAM16S(reach_y_ADDRESS)
#define priority_bits_ADDRESS 0x48F0u
#define priority_bits RAM8(priority_bits_ADDRESS)
#define reach_x_ADDRESS 0x48F8u
#define reach_x RAM16S(reach_x_ADDRESS)
#define reach_y_ADDRESS 0x48FAu
#define reach_y RAM16S(reach_y_ADDRESS)
#define bombs_left_ADDRESS 0x48F0u
#define bombs_left RAM8(bombs_left_ADDRESS)
#define bombs_left_ADDRESS 0x48F0u
#define bombs_left RAM8(bombs_left_ADDRESS)
#define reunion_player_ADDRESS 0x48F0u
#define reunion_player RAM8(reunion_player_ADDRESS)
#define reunion_player_bits_ADDRESS 0x48F1u
#define reunion_player_bits RAM8(reunion_player_bits_ADDRESS)
#define reunion_standing_x_ADDRESS 0x48F8u
#define reunion_standing_x RAM16(reunion_standing_x_ADDRESS)
#define reunion_walker_x_ADDRESS 0x48FAu
#define reunion_walker_x RAM16(reunion_walker_x_ADDRESS)
#define reunion_walker_stop_offset_ADDRESS 0x48FCu
#define reunion_walker_stop_offset RAM16(reunion_walker_stop_offset_ADDRESS)
#define scene_objects_left_ADDRESS 0x48F0u
#define scene_objects_left RAM8(scene_objects_left_ADDRESS)
#define scene_riders_left_ADDRESS 0x48F0u
#define scene_riders_left RAM8(scene_riders_left_ADDRESS)
#define rider_bits_ADDRESS 0x48F1u
#define rider_bits RAM8(rider_bits_ADDRESS)
#define rider_kind_ADDRESS 0x48F2u
#define rider_kind RAM8(rider_kind_ADDRESS)
#define scene_objects_left_ADDRESS 0x48F0u
#define scene_objects_left RAM8(scene_objects_left_ADDRESS)
#define priority_bits_ADDRESS 0x48F0u
#define priority_bits RAM8(priority_bits_ADDRESS)
#define reach_x_ADDRESS 0x48F8u
#define reach_x RAM16S(reach_x_ADDRESS)
#define reach_y_ADDRESS 0x48FAu
#define reach_y RAM16S(reach_y_ADDRESS)
#define turning_direction_ADDRESS 0x48F0u
#define turning_direction RAM8(turning_direction_ADDRESS)
#define scene_player_bit_ADDRESS 0x48F0u
#define scene_player_bit RAM8(scene_player_bit_ADDRESS)
#define scene_player_ADDRESS 0x48F1u
#define scene_player RAM8(scene_player_ADDRESS)
#define jumper_order_ADDRESS 0x48F2u
#define jumper_order RAM8(jumper_order_ADDRESS)
#define shown_player_ADDRESS 0x48F0u
#define shown_player RAM8(shown_player_ADDRESS)
#define shown_player_bit_ADDRESS 0x48F1u
#define shown_player_bit RAM8(shown_player_bit_ADDRESS)
#define setup_attributes_ADDRESS 0x48F0u
#define setup_attributes RAM8(setup_attributes_ADDRESS)
#define story_players_left_ADDRESS 0x48F0u
#define story_players_left RAM8(story_players_left_ADDRESS)
#define story_player_bits_ADDRESS 0x48F1u
#define story_player_bits RAM8(story_player_bits_ADDRESS)
#define place_players_x_ADDRESS 0x48F8u
#define place_players_x RAM16(place_players_x_ADDRESS)
#define place_players_y_ADDRESS 0x48FAu
#define place_players_y RAM16(place_players_y_ADDRESS)
#define actor_reach_ADDRESS 0x48F8u
#define actor_reach RAM16(actor_reach_ADDRESS)
#define actor_reach_centre_x_ADDRESS 0x48FAu
#define actor_reach_centre_x RAM16(actor_reach_centre_x_ADDRESS)
#define floor_columns_left_ADDRESS 0x48F4u
#define floor_columns_left RAM8(floor_columns_left_ADDRESS)
#define floor_raise_steps_ADDRESS 0x48F5u
#define floor_raise_steps RAM8(floor_raise_steps_ADDRESS)
#define floor_columns_left_ADDRESS 0x48F4u
#define floor_columns_left RAM8(floor_columns_left_ADDRESS)
#define free_slot_sprites_ADDRESS 0x48E8u
#define free_slot_sprites RAM16(free_slot_sprites_ADDRESS)
#define orbit_x_offset_ADDRESS 0x48E8u
#define orbit_x_offset RAM16S(orbit_x_offset_ADDRESS)
#define orbit_y_offset_ADDRESS 0x48EAu
#define orbit_y_offset RAM16S(orbit_y_offset_ADDRESS)
#define ride_parts_left_ADDRESS 0x48F0u
#define ride_parts_left RAM8(ride_parts_left_ADDRESS)
#define ride_part_angle_ADDRESS 0x48F1u
#define ride_part_angle RAM8(ride_part_angle_ADDRESS)
#define colour_blocks_left_ADDRESS 0x48F0u
#define colour_blocks_left RAM8(colour_blocks_left_ADDRESS)
#define colour_block_rows_left_ADDRESS 0x48F1u
#define colour_block_rows_left RAM8(colour_block_rows_left_ADDRESS)
#define colour_block_tiles_left_ADDRESS 0x48F2u
#define colour_block_tiles_left RAM8(colour_block_tiles_left_ADDRESS)
#define ramp_colours_left_ADDRESS 0x48F0u
#define ramp_colours_left RAM8(ramp_colours_left_ADDRESS)
#define ramp_rows_left_ADDRESS 0x48F1u
#define ramp_rows_left RAM8(ramp_rows_left_ADDRESS)
#define test_io_unread_byte_ADDRESS 0x48F1u
#define test_io_unread_byte RAM8(test_io_unread_byte_ADDRESS)
#define test_coin_bits_ADDRESS 0x48F0u
#define test_coin_bits RAM8(test_coin_bits_ADDRESS)
#define test_coinage_line_ADDRESS 0x48F0u
#define test_coinage_line RAM8(test_coinage_line_ADDRESS)
#define test_coinage_line_ADDRESS 0x48F0u
#define test_coinage_line RAM8(test_coinage_line_ADDRESS)
#define hex_colour_ADDRESS 0x48F0u
#define hex_colour RAM8(hex_colour_ADDRESS)
#define sprite_rom_passes_left_ADDRESS 0x48F0u
#define sprite_rom_passes_left RAM8(sprite_rom_passes_left_ADDRESS)
#define sprite_rom_address_ADDRESS 0x48F4u
#define sprite_rom_address RAM16(sprite_rom_address_ADDRESS)
#define sprite_rom_address_bottom_ADDRESS 0x48F6u
#define sprite_rom_address_bottom RAM8(sprite_rom_address_bottom_ADDRESS)
#define tile_rom_address_ADDRESS 0x48F8u
#define tile_rom_address RAM16(tile_rom_address_ADDRESS)
#define sprite_rom_address_ADDRESS 0x48F4u
#define sprite_rom_address RAM16(sprite_rom_address_ADDRESS)
#define sprite_rom_address_high_ADDRESS 0x48F4u
#define sprite_rom_address_high RAM8(sprite_rom_address_high_ADDRESS)
#define sprite_rom_address_low_ADDRESS 0x48F5u
#define sprite_rom_address_low RAM16(sprite_rom_address_low_ADDRESS)
#define sprite_rom_address_middle_ADDRESS 0x48F5u
#define sprite_rom_address_middle RAM8(sprite_rom_address_middle_ADDRESS)
#define sprite_rom_address_bottom_ADDRESS 0x48F6u
#define sprite_rom_address_bottom RAM8(sprite_rom_address_bottom_ADDRESS)
#define tile_rom_pages_left_ADDRESS 0x48E8u
#define tile_rom_pages_left RAM8(tile_rom_pages_left_ADDRESS)
#define tile_rom_address_ADDRESS 0x48F8u
#define tile_rom_address RAM16(tile_rom_address_ADDRESS)
#define tile_rom_page_ADDRESS 0x48F8u
#define tile_rom_page RAM8(tile_rom_page_ADDRESS)
#define thrown_cell_here_ADDRESS 0x48F0u
#define thrown_cell_here RAM8(thrown_cell_here_ADDRESS)
#define thrown_cell_ahead_ADDRESS 0x48F1u
#define thrown_cell_ahead RAM8(thrown_cell_ahead_ADDRESS)
#define thrown_cell_priority_ADDRESS 0x48F2u
#define thrown_cell_priority RAM8(thrown_cell_priority_ADDRESS)
#define priority_bits_ADDRESS 0x48F0u
#define priority_bits RAM8(priority_bits_ADDRESS)
#define bonus_draw_x_ADDRESS 0x48F8u
#define bonus_draw_x RAM16(bonus_draw_x_ADDRESS)
#define bonus_draw_y_ADDRESS 0x48FAu
#define bonus_draw_y RAM16(bonus_draw_y_ADDRESS)
#define hit_check_list_1_left_ADDRESS 0x48F2u
#define hit_check_list_1_left RAM8(hit_check_list_1_left_ADDRESS)
#define sprite_text_code_ADDRESS 0x48E8u
#define sprite_text_code RAM16(sprite_text_code_ADDRESS)
#define sprite_code_index_ADDRESS 0x48EAu
#define sprite_code_index RAM8(sprite_code_index_ADDRESS)
#define debug_value_ADDRESS 0x48F0u
#define debug_value RAM16(debug_value_ADDRESS)
#define debug_value_high_ADDRESS 0x48F0u
#define debug_value_high RAM8(debug_value_high_ADDRESS)
#define debug_value_low_ADDRESS 0x48F1u
#define debug_value_low RAM8(debug_value_low_ADDRESS)
#define floor_priority_bits_ADDRESS 0x48E8u
#define floor_priority_bits RAM8(floor_priority_bits_ADDRESS)
#define floor_priority_bits_ADDRESS 0x48E8u
#define floor_priority_bits RAM8(floor_priority_bits_ADDRESS)
#define sine_direction_ADDRESS 0x48ECu
#define sine_direction RAM8(sine_direction_ADDRESS)
#define wave_sine_angle_ADDRESS 0x48E8u
#define wave_sine_angle RAM8(wave_sine_angle_ADDRESS)
#define wave_sine_size_ADDRESS 0x48E9u
#define wave_sine_size RAM8(wave_sine_size_ADDRESS)
#define wave_sine_quarter_ADDRESS 0x48EAu
#define wave_sine_quarter RAM8(wave_sine_quarter_ADDRESS)
#define wave_sine_value_ADDRESS 0x48ECu
#define wave_sine_value RAM16S(wave_sine_value_ADDRESS)
#define wave_sine_high_ADDRESS 0x48ECu
#define wave_sine_high RAM8(wave_sine_high_ADDRESS)
#define wave_sine_low_ADDRESS 0x48EDu
#define wave_sine_low RAM8(wave_sine_low_ADDRESS)
#define attack_roll_ADDRESS 0x48F0u
#define attack_roll RAM8(attack_roll_ADDRESS)
#define area_next_x_high_ADDRESS 0x48F0u
#define area_next_x_high RAM8(area_next_x_high_ADDRESS)
#define area_next_x_ADDRESS 0x48F1u
#define area_next_x RAM16(area_next_x_ADDRESS)
#define area_next_x_pixels_ADDRESS 0x48F1u
#define area_next_x_pixels RAM8(area_next_x_pixels_ADDRESS)
#define zoomed_object_ADDRESS 0x48E9u
#define zoomed_object RAM16(zoomed_object_ADDRESS)
#define zoom_offset_ADDRESS 0x48EBu
#define zoom_offset RAM8(zoom_offset_ADDRESS)
#define zoom_offset_negative_ADDRESS 0x48F0u
#define zoom_offset_negative RAM8(zoom_offset_negative_ADDRESS)
#define frame_sprites_left_ADDRESS 0x48F2u
#define frame_sprites_left RAM8(frame_sprites_left_ADDRESS)
#define sprite_slot_ADDRESS 0x48F3u
#define sprite_slot RAM8(sprite_slot_ADDRESS)
#define frame_attributes_ADDRESS 0x48F4u
#define frame_attributes RAM8(frame_attributes_ADDRESS)
#define sprite_flipped_ADDRESS 0x48F5u
#define sprite_flipped RAM8(sprite_flipped_ADDRESS)
#define draw_shadow_sprite_ADDRESS 0x48F7u
#define draw_shadow_sprite RAM8(draw_shadow_sprite_ADDRESS)
#define object_sprite_priority_ADDRESS 0x48FBu
#define object_sprite_priority RAM8(object_sprite_priority_ADDRESS)
#define zoomed_offset_ADDRESS 0x48FEu
#define zoomed_offset RAM16(zoomed_offset_ADDRESS)
#define object_sprite_priority_ADDRESS 0x48FBu
#define object_sprite_priority RAM8(object_sprite_priority_ADDRESS)
#define grab_facing_ADDRESS 0x48F0u
#define grab_facing RAM8(grab_facing_ADDRESS)
#define priority_bits_ADDRESS 0x48F0u
#define priority_bits RAM8(priority_bits_ADDRESS)

/* the program's data the code reads by name, which the game loads from its assets (src/table.c) */
#define unused_bonus_second_sign_code_ADDRESS 0x6E86u    /* 020E86: bank 10 */
extern const void *unused_bonus_second_sign_code_data;
#define unused_bonus_second_sign_code ((const uint8_t *)unused_bonus_second_sign_code_data)
#define unreached_after_bonus_results_print_number_ADDRESS 0x734Au    /* 02134A: bank 10 */
extern const void *unreached_after_bonus_results_print_number_data;
#define unreached_after_bonus_results_print_number ((const uint8_t *)unreached_after_bonus_results_print_number_data)
#define bonus_add_score_table_ADDRESS 0x73D7u    /* 0213D7: bank 10 */
extern const void *bonus_add_score_table_data;
#define bonus_add_score_table ((const uint8_t *)bonus_add_score_table_data)
#define bonus_intro_sounds_ADDRESS 0x7BC4u    /* 021BC4: bank 10 */
extern const void *bonus_intro_sounds_data;
#define bonus_intro_sounds ((const uint16_t *)bonus_intro_sounds_data)
#define bonus_1_player_records_ADDRESS 0x7BC8u    /* 021BC8: bank 10 */
extern const void *bonus_1_player_records_data;
#define bonus_1_player_records ((const uint16_t *)bonus_1_player_records_data)
#define unused_effect_78_commands_ADDRESS 0x7BECu    /* 021BEC: bank 10 */
extern const void *unused_effect_78_commands_data;
#define unused_effect_78_commands ((const uint16_t *)unused_effect_78_commands_data)
#define bonus_placements_ADDRESS 0x7C00u    /* 021C00: bank 10 */
extern const void *bonus_placements_data;
#define bonus_placements ((const uint16_t *)bonus_placements_data)
#define bonus_2_side_object_x_offsets_ADDRESS 0x7D10u    /* 021D10: bank 10 */
extern const void *bonus_2_side_object_x_offsets_data;
#define bonus_2_side_object_x_offsets ((const int8_t *)bonus_2_side_object_x_offsets_data)
#define bonus_2_shake_x_offsets_ADDRESS 0x7D2Cu    /* 021D2C: bank 10 */
extern const void *bonus_2_shake_x_offsets_data;
#define bonus_2_shake_x_offsets ((const int8_t *)bonus_2_shake_x_offsets_data)
#define bonus_2_squash_zooms_x_ADDRESS 0x7D35u    /* 021D35: bank 10 */
extern const void *bonus_2_squash_zooms_x_data;
#define bonus_2_squash_zooms_x ((const uint8_t *)bonus_2_squash_zooms_x_data)
#define bonus_2_squash_zooms_y_ADDRESS 0x7D3Du    /* 021D3D: bank 10 */
extern const void *bonus_2_squash_zooms_y_data;
#define bonus_2_squash_zooms_y ((const uint8_t *)bonus_2_squash_zooms_y_data)
#define bonus_2_level_object_x_moves_ADDRESS 0x7D45u    /* 021D45: bank 10 */
extern const void *bonus_2_level_object_x_moves_data;
#define bonus_2_level_object_x_moves ((const int8_t *)bonus_2_level_object_x_moves_data)
#define bonus_2_unread_bytes_ADDRESS 0x7D51u    /* 021D51: bank 10 */
extern const void *bonus_2_unread_bytes_data;
#define bonus_2_unread_bytes ((const uint8_t *)bonus_2_unread_bytes_data)
#define bonus_2_unread_bytes_2_ADDRESS 0x7D65u    /* 021D65: bank 10 */
extern const void *bonus_2_unread_bytes_2_data;
#define bonus_2_unread_bytes_2 ((const uint8_t *)bonus_2_unread_bytes_2_data)
#define unused_bonus_sign_text_ADDRESS 0x7D74u    /* 021D74: bank 10 */
extern const void *unused_bonus_sign_text_data;
#define unused_bonus_sign_text ((const uint8_t *)unused_bonus_sign_text_data)
#define bonus_results_hop_speeds_ADDRESS 0x7D8Au    /* 021D8A: bank 10 */
extern const void *bonus_results_hop_speeds_data;
#define bonus_results_hop_speeds ((const int8_t *)bonus_results_hop_speeds_data)
#define wrestler_beaten_health_by_players_ADDRESS 0x7E89u    /* 021E89: bank 10 */
extern const void *wrestler_beaten_health_by_players_data;
#define wrestler_beaten_health_by_players ((const uint8_t *)wrestler_beaten_health_by_players_data)
#define wrestler_gauge_piece_health_by_players_ADDRESS 0x7E8Du    /* 021E8D: bank 10 */
extern const void *wrestler_gauge_piece_health_by_players_data;
#define wrestler_gauge_piece_health_by_players ((const uint8_t *)wrestler_gauge_piece_health_by_players_data)
#define wrestler_animations_ADDRESS 0x7E91u    /* 021E91: bank 10 */
extern const void *wrestler_animations_data;
#define wrestler_animations ((const uint16_t *)wrestler_animations_data)
#define wrestler_jump_chances_by_players_ADDRESS 0x7ED1u    /* 021ED1: bank 10 */
extern const void *wrestler_jump_chances_by_players_data;
#define wrestler_jump_chances_by_players ((const uint8_t *)wrestler_jump_chances_by_players_data)
#define wrestler_quick_attack_chances_by_players_ADDRESS 0x7ED5u    /* 021ED5: bank 10 */
extern const void *wrestler_quick_attack_chances_by_players_data;
#define wrestler_quick_attack_chances_by_players ((const uint8_t *)wrestler_quick_attack_chances_by_players_data)
#define wrestler_guard_chances_by_players_ADDRESS 0x7ED9u    /* 021ED9: bank 10 */
extern const void *wrestler_guard_chances_by_players_data;
#define wrestler_guard_chances_by_players ((const uint8_t *)wrestler_guard_chances_by_players_data)
#define wrestler_speeds_by_rank_ADDRESS 0x7EDDu    /* 021EDD: bank 10 */
extern const void *wrestler_speeds_by_rank_data;
#define wrestler_speeds_by_rank ((const uint8_t *)wrestler_speeds_by_rank_data)
#define player_score_addresses_ADDRESS 0x751Eu    /* 02351E: bank 11 */
extern const void *player_score_addresses_data;
#define player_score_addresses ((const uint16_t *)player_score_addresses_data)
#define name_entry_player_records_ADDRESS 0x7536u    /* 023536: bank 11 */
extern const void *name_entry_player_records_data;
#define name_entry_player_records ((const uint16_t *)name_entry_player_records_data)
#define name_entry_cursor_zooms_ADDRESS 0x7578u    /* 023578: bank 11 */
extern const void *name_entry_cursor_zooms_data;
#define name_entry_cursor_zooms ((const uint8_t *)name_entry_cursor_zooms_data)
#define name_entry_pictures_ADDRESS 0x7588u    /* 023588: bank 11 */
extern const void *name_entry_pictures_data;
#define name_entry_pictures ((const uint16_t *)name_entry_pictures_data)
#define name_entry_picture_blocks_ADDRESS 0x7592u    /* 023592: bank 11 */
extern const void *name_entry_picture_blocks_data;
#define name_entry_picture_blocks ((const uint8_t *)name_entry_picture_blocks_data)
#define sprite_font_code_high_ADDRESS 0x7613u    /* 023613: bank 11 */
extern const void *sprite_font_code_high_data;
#define sprite_font_code_high ((const uint8_t *)sprite_font_code_high_data)
#define sprite_font_codes_ADDRESS 0x7614u    /* 023614: bank 11 */
extern const void *sprite_font_codes_data;
#define sprite_font_codes ((const uint8_t *)sprite_font_codes_data)
#define high_score_icons_ADDRESS 0x7665u    /* 023665: bank 11 */
extern const void *high_score_icons_data;
#define high_score_icons ((const uint8_t *)high_score_icons_data)
#define ending_family_waits_ADDRESS 0x7677u    /* 023677: bank 11 */
extern const void *ending_family_waits_data;
#define ending_family_waits ((const uint16_t *)ending_family_waits_data)
#define staff_roll_titles_ADDRESS 0x76B5u    /* 0236B5: bank 11 */
extern const void *staff_roll_titles_data;
#define staff_roll_titles ((const uint16_t *)staff_roll_titles_data)
#define staff_roll_names_ADDRESS 0x7831u    /* 023831: bank 11 */
extern const void *staff_roll_names_data;
#define staff_roll_names ((const uint16_t *)staff_roll_names_data)
#define stage_7_boss_beaten_health_by_players_ADDRESS 0x79CEu    /* 0239CE: bank 11 */
extern const void *stage_7_boss_beaten_health_by_players_data;
#define stage_7_boss_beaten_health_by_players ((const uint8_t *)stage_7_boss_beaten_health_by_players_data)
#define stage_7_boss_gauge_piece_health_by_players_ADDRESS 0x79D2u    /* 0239D2: bank 11 */
extern const void *stage_7_boss_gauge_piece_health_by_players_data;
#define stage_7_boss_gauge_piece_health_by_players ((const uint8_t *)stage_7_boss_gauge_piece_health_by_players_data)
#define stage_7_boss_animations_ADDRESS 0x79D6u    /* 0239D6: bank 11 */
extern const void *stage_7_boss_animations_data;
#define stage_7_boss_animations ((const uint16_t *)stage_7_boss_animations_data)
#define stage_7_boss_charge_waits_by_players_ADDRESS 0x7A0Au    /* 023A0A: bank 11 */
extern const void *stage_7_boss_charge_waits_by_players_data;
#define stage_7_boss_charge_waits_by_players ((const uint16_t *)stage_7_boss_charge_waits_by_players_data)
#define stage_7_boss_quick_attack_chances_by_players_ADDRESS 0x7A12u    /* 023A12: bank 11 */
extern const void *stage_7_boss_quick_attack_chances_by_players_data;
#define stage_7_boss_quick_attack_chances_by_players ((const uint8_t *)stage_7_boss_quick_attack_chances_by_players_data)
#define stage_7_boss_jump_away_chances_by_players_ADDRESS 0x7A1Au    /* 023A1A: bank 11 */
extern const void *stage_7_boss_jump_away_chances_by_players_data;
#define stage_7_boss_jump_away_chances_by_players ((const uint8_t *)stage_7_boss_jump_away_chances_by_players_data)
#define stage_7_boss_speeds_by_rank_ADDRESS 0x7A1Eu    /* 023A1E: bank 11 */
extern const void *stage_7_boss_speeds_by_rank_data;
#define stage_7_boss_speeds_by_rank ((const uint8_t *)stage_7_boss_speeds_by_rank_data)
#define stage_7_boss_helper_attack_times_by_rank_ADDRESS 0x7A2Eu    /* 023A2E: bank 11 */
extern const void *stage_7_boss_helper_attack_times_by_rank_data;
#define stage_7_boss_helper_attack_times_by_rank ((const uint16_t *)stage_7_boss_helper_attack_times_by_rank_data)
#define stage_7_boss_helper_speeds_ADDRESS 0x7A7Eu    /* 023A7E: bank 11 */
extern const void *stage_7_boss_helper_speeds_data;
#define stage_7_boss_helper_speeds ((const uint16_t *)stage_7_boss_helper_speeds_data)
#define stage_7_boss_helper_distances_ADDRESS 0x7A8Au    /* 023A8A: bank 11 */
extern const void *stage_7_boss_helper_distances_data;
#define stage_7_boss_helper_distances ((const uint16_t *)stage_7_boss_helper_distances_data)
#define game_texts_address_ADDRESS 0x6021u    /* 024021: bank 12 */
extern const void *game_texts_address_data;
#define game_texts_address ((const uint16_t *)game_texts_address_data)
#define stage_end_exit_waits_ADDRESS 0x79D9u    /* 0259D9: bank 12 */
extern const void *stage_end_exit_waits_data;
#define stage_end_exit_waits ((const uint8_t *)stage_end_exit_waits_data)
#define absent_player_blanks_ADDRESS 0x79F1u    /* 0259F1: bank 12 */
extern const void *absent_player_blanks_data;
#define absent_player_blanks ((const uint16_t *)absent_player_blanks_data)
#define wave_cosines_ADDRESS 0x7A1Bu    /* 025A1B: bank 12 */
extern const void *wave_cosines_data;
#define wave_cosines ((const uint8_t *)wave_cosines_data)
#define game_texts_ADDRESS 0x7A5Bu    /* 025A5B: bank 12 */
extern const void *game_texts_data;
#define game_texts ((const uint16_t *)game_texts_data)
#define unreached_return_before_stage_2_title_card_ADDRESS 0x6F26u    /* 026F26: bank 13 */
extern const void *unreached_return_before_stage_2_title_card_data;
#define unreached_return_before_stage_2_title_card ((const uint8_t *)unreached_return_before_stage_2_title_card_data)
#define screen_shake_lengths_ADDRESS 0x7A14u    /* 027A14: bank 13 */
extern const void *screen_shake_lengths_data;
#define screen_shake_lengths ((const uint8_t *)screen_shake_lengths_data)
#define layer_scroll_records_ADDRESS 0x7A3Bu    /* 027A3B: bank 13 */
extern const void *layer_scroll_records_data;
#define layer_scroll_records ((const uint16_t *)layer_scroll_records_data)
#define stage_records_ADDRESS 0x7A7Fu    /* 027A7F: bank 13 */
extern const void *stage_records_data;
#define stage_records ((const uint8_t *)stage_records_data)
#define krusty_balloon_beaten_health_by_players_ADDRESS 0x7CB2u    /* 027CB2: bank 13 */
extern const void *krusty_balloon_beaten_health_by_players_data;
#define krusty_balloon_beaten_health_by_players ((const uint8_t *)krusty_balloon_beaten_health_by_players_data)
#define krusty_balloon_gauge_piece_health_by_players_ADDRESS 0x7CB6u    /* 027CB6: bank 13 */
extern const void *krusty_balloon_gauge_piece_health_by_players_data;
#define krusty_balloon_gauge_piece_health_by_players ((const uint8_t *)krusty_balloon_gauge_piece_health_by_players_data)
#define krusty_balloon_animations_ADDRESS 0x7CBAu    /* 027CBA: bank 13 */
extern const void *krusty_balloon_animations_data;
#define krusty_balloon_animations ((const uint16_t *)krusty_balloon_animations_data)
#define krusty_balloon_hit_limits_by_players_ADDRESS 0x7D04u    /* 027D04: bank 13 */
extern const void *krusty_balloon_hit_limits_by_players_data;
#define krusty_balloon_hit_limits_by_players ((const uint8_t *)krusty_balloon_hit_limits_by_players_data)
#define krusty_balloon_quick_attack_chances_by_players_ADDRESS 0x7D08u    /* 027D08: bank 13 */
extern const void *krusty_balloon_quick_attack_chances_by_players_data;
#define krusty_balloon_quick_attack_chances_by_players ((const uint8_t *)krusty_balloon_quick_attack_chances_by_players_data)
#define krusty_balloon_fly_off_chances_by_rank_ADDRESS 0x7D0Cu    /* 027D0C: bank 13 */
extern const void *krusty_balloon_fly_off_chances_by_rank_data;
#define krusty_balloon_fly_off_chances_by_rank ((const uint8_t *)krusty_balloon_fly_off_chances_by_rank_data)
#define krusty_balloon_speeds_by_rank_ADDRESS 0x7D1Cu    /* 027D1C: bank 13 */
extern const void *krusty_balloon_speeds_by_rank_data;
#define krusty_balloon_speeds_by_rank ((const uint8_t *)krusty_balloon_speeds_by_rank_data)
#define krusty_balloon_throw_z_speeds_ADDRESS 0x7D2Cu    /* 027D2C: bank 13 */
extern const void *krusty_balloon_throw_z_speeds_data;
#define krusty_balloon_throw_z_speeds ((const uint16_t *)krusty_balloon_throw_z_speeds_data)
#define unreached_return_before_kid_in_sunglasses_stop_ADDRESS 0x768Bu    /* 02968B: bank 14 */
extern const void *unreached_return_before_kid_in_sunglasses_stop_data;
#define unreached_return_before_kid_in_sunglasses_stop ((const uint8_t *)unreached_return_before_kid_in_sunglasses_stop_data)
#define goon_from_back_xs_ADDRESS 0x7A72u    /* 029A72: bank 14 */
extern const void *goon_from_back_xs_data;
#define goon_from_back_xs ((const uint16_t *)goon_from_back_xs_data)
#define goon_drop_xs_ADDRESS 0x7BC8u    /* 029BC8: bank 14 */
extern const void *goon_drop_xs_data;
#define goon_drop_xs ((const uint16_t *)goon_drop_xs_data)
#define umbrella_goon_xs_ADDRESS 0x7BE0u    /* 029BE0: bank 14 */
extern const void *umbrella_goon_xs_data;
#define umbrella_goon_xs ((const uint16_t *)umbrella_goon_xs_data)
#define unused_goon_waits_by_rank_ADDRESS 0x7C2Eu    /* 029C2E: bank 14 */
extern const void *unused_goon_waits_by_rank_data;
#define unused_goon_waits_by_rank ((const uint8_t *)unused_goon_waits_by_rank_data)
#define goon_strike_waits_by_players_ADDRESS 0x7C7Au    /* 029C7A: bank 14 */
extern const void *goon_strike_waits_by_players_data;
#define goon_strike_waits_by_players ((const uint8_t *)goon_strike_waits_by_players_data)
#define goon_jump_attack_chances_by_rank_ADDRESS 0x7CA3u    /* 029CA3: bank 14 */
extern const void *goon_jump_attack_chances_by_rank_data;
#define goon_jump_attack_chances_by_rank ((const uint8_t *)goon_jump_attack_chances_by_rank_data)
#define goon_hold_animations_ADDRESS 0x7CD3u    /* 029CD3: bank 14 */
extern const void *goon_hold_animations_data;
#define goon_hold_animations ((const uint8_t *)goon_hold_animations_data)
#define shovel_goon_close_strike_waits_by_players_ADDRESS 0x7EE5u    /* 029EE5: bank 14 */
extern const void *shovel_goon_close_strike_waits_by_players_data;
#define shovel_goon_close_strike_waits_by_players ((const uint8_t *)shovel_goon_close_strike_waits_by_players_data)
#define shovel_goon_far_strike_waits_by_players_ADDRESS 0x7EF4u    /* 029EF4: bank 14 */
extern const void *shovel_goon_far_strike_waits_by_players_data;
#define shovel_goon_far_strike_waits_by_players ((const uint8_t *)shovel_goon_far_strike_waits_by_players_data)
#define goon_jump_in_xs_ADDRESS 0x7F9Bu    /* 029F9B: bank 14 */
extern const void *goon_jump_in_xs_data;
#define goon_jump_in_xs ((const uint16_t *)goon_jump_in_xs_data)
#define goon_from_below_xs_ADDRESS 0x7FAFu    /* 029FAF: bank 14 */
extern const void *goon_from_below_xs_data;
#define goon_from_below_xs ((const uint16_t *)goon_from_below_xs_data)
#define cemetery_umbrella_goon_xs_ADDRESS 0x7FC3u    /* 029FC3: bank 14 */
extern const void *cemetery_umbrella_goon_xs_data;
#define cemetery_umbrella_goon_xs ((const uint16_t *)cemetery_umbrella_goon_xs_data)
#define unreached_return_before_fat_goon_drop_fall_ADDRESS 0x6229u    /* 02A229: bank 15 */
extern const void *unreached_return_before_fat_goon_drop_fall_data;
#define unreached_return_before_fat_goon_drop_fall ((const uint8_t *)unreached_return_before_fat_goon_drop_fall_data)
#define fat_goon_from_back_xs_ADDRESS 0x7890u    /* 02B890: bank 15 */
extern const void *fat_goon_from_back_xs_data;
#define fat_goon_from_back_xs ((const uint16_t *)fat_goon_from_back_xs_data)
#define fat_goon_strike_waits_by_players_ADDRESS 0x7974u    /* 02B974: bank 15 */
extern const void *fat_goon_strike_waits_by_players_data;
#define fat_goon_strike_waits_by_players ((const uint8_t *)fat_goon_strike_waits_by_players_data)
#define fat_goon_hold_animations_ADDRESS 0x7995u    /* 02B995: bank 15 */
extern const void *fat_goon_hold_animations_data;
#define fat_goon_hold_animations ((const uint8_t *)fat_goon_hold_animations_data)
#define fat_goon_jump_in_xs_ADDRESS 0x79A5u    /* 02B9A5: bank 15 */
extern const void *fat_goon_jump_in_xs_data;
#define fat_goon_jump_in_xs ((const uint16_t *)fat_goon_jump_in_xs_data)
#define fat_goon_from_below_xs_ADDRESS 0x79B9u    /* 02B9B9: bank 15 */
extern const void *fat_goon_from_below_xs_data;
#define fat_goon_from_below_xs ((const uint16_t *)fat_goon_from_below_xs_data)
#define enemy_waves_end_enemies_ADDRESS 0x79F1u    /* 02B9F1: bank 15 */
extern const void *enemy_waves_end_enemies_data;
#define enemy_waves_end_enemies ((const uint8_t *)enemy_waves_end_enemies_data)
#define object_15_spawn_lists_ADDRESS 0x79FFu    /* 02B9FF: bank 15 */
extern const void *object_15_spawn_lists_data;
#define object_15_spawn_lists ((const uint16_t *)object_15_spawn_lists_data)
#define enemy_waves_next_wave_enemies_ADDRESS 0x7A1Bu    /* 02BA1B: bank 15 */
extern const void *enemy_waves_next_wave_enemies_data;
#define enemy_waves_next_wave_enemies ((const uint8_t *)enemy_waves_next_wave_enemies_data)
#define krustyland_door_releases_ADDRESS 0x7D85u    /* 02BD85: bank 15 */
extern const void *krustyland_door_releases_data;
#define krustyland_door_releases ((const uint8_t *)krustyland_door_releases_data)
#define floor_blocker_shape_3_unread_ADDRESS 0x7ED6u    /* 02BED6: bank 15 */
extern const void *floor_blocker_shape_3_unread_data;
#define floor_blocker_shape_3_unread ((const uint8_t *)floor_blocker_shape_3_unread_data)
#define cemetery_obstacle_xs_ADDRESS 0x7B48u    /* 02DB48: bank 16 */
extern const void *cemetery_obstacle_xs_data;
#define cemetery_obstacle_xs ((const uint16_t *)cemetery_obstacle_xs_data)
#define cemetery_obstacle_food_ADDRESS 0x7B58u    /* 02DB58: bank 16 */
extern const void *cemetery_obstacle_food_data;
#define cemetery_obstacle_food ((const uint8_t *)cemetery_obstacle_food_data)
#define moes_street_scenery_floor_edge_flags_ADDRESS 0x7BE4u    /* 02DBE4: bank 16 */
extern const void *moes_street_scenery_floor_edge_flags_data;
#define moes_street_scenery_floor_edge_flags ((const uint8_t *)moes_street_scenery_floor_edge_flags_data)
#define police_car_door_lists_ADDRESS 0x7C30u    /* 02DC30: bank 16 */
extern const void *police_car_door_lists_data;
#define police_car_door_lists ((const uint16_t *)police_car_door_lists_data)
#define police_car_door_releases_ADDRESS 0x7C38u    /* 02DC38: bank 16 */
extern const void *police_car_door_releases_data;
#define police_car_door_releases ((const uint8_t *)police_car_door_releases_data)
#define player_objects_ADDRESS 0x7D8Du    /* 02DD8D: bank 16 */
extern const void *player_objects_data;
#define player_objects ((const uint16_t *)player_objects_data)
#define obstacle_heights_ADDRESS 0x7DDBu    /* 02DDDB: bank 16 */
extern const void *obstacle_heights_data;
#define obstacle_heights ((const uint8_t *)obstacle_heights_data)
#define object_16_flags_ADDRESS 0x7E63u    /* 02DE63: bank 16 */
extern const void *object_16_flags_data;
#define object_16_flags ((const uint8_t *)object_16_flags_data)
#define object_16_patterns_ADDRESS 0x7E81u    /* 02DE81: bank 16 */
extern const void *object_16_patterns_data;
#define object_16_patterns ((const uint8_t *)object_16_patterns_data)
#define item_setups_ADDRESS 0x7A0Cu    /* 02FA0C: bank 17 */
extern const void *item_setups_data;
#define item_setups ((const uint16_t *)item_setups_data)
#define food_jump_out_start_table_ADDRESS 0x7A44u    /* 02FA44: bank 17 */
extern const void *food_jump_out_start_table_data;
#define food_jump_out_start_table ((const uint16_t *)food_jump_out_start_table_data)
#define food_move_choices_ADDRESS 0x7A5Au    /* 02FA5A: bank 17 */
extern const void *food_move_choices_data;
#define food_move_choices ((const uint16_t *)food_move_choices_data)
#define food_hit_kinds_ADDRESS 0x7A8Cu    /* 02FA8C: bank 17 */
extern const void *food_hit_kinds_data;
#define food_hit_kinds ((const uint8_t *)food_hit_kinds_data)
#define girl_with_food_partners_ADDRESS 0x7ABEu    /* 02FABE: bank 17 */
extern const void *girl_with_food_partners_data;
#define girl_with_food_partners ((const uint16_t *)girl_with_food_partners_data)
#define girl_with_food_food_drops_ADDRESS 0x7AE6u    /* 02FAE6: bank 17 */
extern const void *girl_with_food_food_drops_data;
#define girl_with_food_food_drops ((const uint16_t *)girl_with_food_food_drops_data)
#define item_carrier_setups_ADDRESS 0x7B38u    /* 02FB38: bank 17 */
extern const void *item_carrier_setups_data;
#define item_carrier_setups ((const uint16_t *)item_carrier_setups_data)
#define item_carrier_items_ADDRESS 0x7B50u    /* 02FB50: bank 17 */
extern const void *item_carrier_items_data;
#define item_carrier_items ((const uint16_t *)item_carrier_items_data)
#define carried_item_kinds_ADDRESS 0x7B76u    /* 02FB76: bank 17 */
extern const void *carried_item_kinds_data;
#define carried_item_kinds ((const uint8_t *)carried_item_kinds_data)
#define kent_brockman_damage_animations_ADDRESS 0x7C5Du    /* 02FC5D: bank 17 */
extern const void *kent_brockman_damage_animations_data;
#define kent_brockman_damage_animations ((const uint8_t *)kent_brockman_damage_animations_data)
#define krustyland_child_limits_by_players_ADDRESS 0x7D60u    /* 02FD60: bank 17 */
extern const void *krustyland_child_limits_by_players_data;
#define krustyland_child_limits_by_players ((const uint8_t *)krustyland_child_limits_by_players_data)
#define teacup_goon_attributes_by_health_ADDRESS 0x7DBDu    /* 02FDBD: bank 17 */
extern const void *teacup_goon_attributes_by_health_data;
#define teacup_goon_attributes_by_health ((const uint8_t *)teacup_goon_attributes_by_health_data)
#define clown_on_ball_pause_waits_by_rank_ADDRESS 0x7E45u    /* 02FE45: bank 17 */
extern const void *clown_on_ball_pause_waits_by_rank_data;
#define clown_on_ball_pause_waits_by_rank ((const uint8_t *)clown_on_ball_pause_waits_by_rank_data)
#define orbit_cosines_ADDRESS 0x7E4Du    /* 02FE4D: bank 17 */
extern const void *orbit_cosines_data;
#define orbit_cosines ((const uint8_t *)orbit_cosines_data)
#define caged_gorilla_idle_animations_ADDRESS 0x7EF9u    /* 02FEF9: bank 17 */
extern const void *caged_gorilla_idle_animations_data;
#define caged_gorilla_idle_animations ((const uint8_t *)caged_gorilla_idle_animations_data)
#define random_figure_poses_ADDRESS 0x7F77u    /* 02FF77: bank 17 */
extern const void *random_figure_poses_data;
#define random_figure_poses ((const uint8_t *)random_figure_poses_data)
#define kind_97_hold_animations_ADDRESS 0x7B2Bu    /* 031B2B: bank 18 */
extern const void *kind_97_hold_animations_data;
#define kind_97_hold_animations ((const uint8_t *)kind_97_hold_animations_data)
#define lumberjack_pause_loops_by_players_ADDRESS 0x7C2Du    /* 031C2D: bank 18 */
extern const void *lumberjack_pause_loops_by_players_data;
#define lumberjack_pause_loops_by_players ((const uint8_t *)lumberjack_pause_loops_by_players_data)
#define gorilla_leap_speeds_ADDRESS 0x7C7Eu    /* 031C7E: bank 18 */
extern const void *gorilla_leap_speeds_data;
#define gorilla_leap_speeds ((const uint16_t *)gorilla_leap_speeds_data)
#define kind_c7_sweep_ways_ADDRESS 0x7DC2u    /* 031DC2: bank 18 */
extern const void *kind_c7_sweep_ways_data;
#define kind_c7_sweep_ways ((const uint8_t *)kind_c7_sweep_ways_data)
#define kind_c7_headings_ADDRESS 0x7DC9u    /* 031DC9: bank 18 */
extern const void *kind_c7_headings_data;
#define kind_c7_headings ((const uint8_t *)kind_c7_headings_data)
#define kind_c7_sweep_rates_ADDRESS 0x7DD0u    /* 031DD0: bank 18 */
extern const void *kind_c7_sweep_rates_data;
#define kind_c7_sweep_rates ((const uint8_t *)kind_c7_sweep_rates_data)
#define kind_c7_start_x_ADDRESS 0x7DD7u    /* 031DD7: bank 18 */
extern const void *kind_c7_start_x_data;
#define kind_c7_start_x ((const uint16_t *)kind_c7_start_x_data)
#define kind_c7_hurt_shakes_ADDRESS 0x7DF9u    /* 031DF9: bank 18 */
extern const void *kind_c7_hurt_shakes_data;
#define kind_c7_hurt_shakes ((const uint8_t *)kind_c7_hurt_shakes_data)
#define kind_c7_bob_up_ADDRESS 0x7DFDu    /* 031DFD: bank 18 */
extern const void *kind_c7_bob_up_data;
#define kind_c7_bob_up ((const uint8_t *)kind_c7_bob_up_data)
#define kind_c7_bob_down_ADDRESS 0x7E1Du    /* 031E1D: bank 18 */
extern const void *kind_c7_bob_down_data;
#define kind_c7_bob_down ((const int8_t *)kind_c7_bob_down_data)
#define kind_c7_shot_waits_ADDRESS 0x7E3Du    /* 031E3D: bank 18 */
extern const void *kind_c7_shot_waits_data;
#define kind_c7_shot_waits ((const uint8_t *)kind_c7_shot_waits_data)
#define barney_animations_ADDRESS 0x7F9Bu    /* 031F9B: bank 18 */
extern const void *barney_animations_data;
#define barney_animations ((const uint8_t *)barney_animations_data)
#define kind_a1_entrance_steps_ADDRESS 0x79CEu    /* 0339CE: bank 19 */
extern const void *kind_a1_entrance_steps_data;
#define kind_a1_entrance_steps ((const uint8_t *)kind_a1_entrance_steps_data)
#define kind_a1_attack_delays_by_players_ADDRESS 0x7A11u    /* 033A11: bank 19 */
extern const void *kind_a1_attack_delays_by_players_data;
#define kind_a1_attack_delays_by_players ((const uint8_t *)kind_a1_attack_delays_by_players_data)
#define hit_spark_times_ADDRESS 0x7B28u    /* 033B28: bank 19 */
extern const void *hit_spark_times_data;
#define hit_spark_times ((const uint8_t *)hit_spark_times_data)
#define robot_sparks_by_frame_9d_ADDRESS 0x7B72u    /* 033B72: bank 19 */
extern const void *robot_sparks_by_frame_9d_data;
#define robot_sparks_by_frame_9d ((const uint16_t *)robot_sparks_by_frame_9d_data)
#define robot_sparks_by_frame_92_ADDRESS 0x7B98u    /* 033B98: bank 19 */
extern const void *robot_sparks_by_frame_92_data;
#define robot_sparks_by_frame_92 ((const uint16_t *)robot_sparks_by_frame_92_data)
#define robot_sparks_by_frame_91_ADDRESS 0x7BD2u    /* 033BD2: bank 19 */
extern const void *robot_sparks_by_frame_91_data;
#define robot_sparks_by_frame_91 ((const uint16_t *)robot_sparks_by_frame_91_data)
#define robot_actions_after_hit_ADDRESS 0x7C14u    /* 033C14: bank 19 */
extern const void *robot_actions_after_hit_data;
#define robot_actions_after_hit ((const uint8_t *)robot_actions_after_hit_data)
#define robot_status_after_hit_ADDRESS 0x7C1Cu    /* 033C1C: bank 19 */
extern const void *robot_status_after_hit_data;
#define robot_status_after_hit ((const uint8_t *)robot_status_after_hit_data)
#define robot_part_zooms_ADDRESS 0x7C7Eu    /* 033C7E: bank 19 */
extern const void *robot_part_zooms_data;
#define robot_part_zooms ((const uint8_t *)robot_part_zooms_data)
#define flying_saxophone_sweep_ways_ADDRESS 0x7DE2u    /* 033DE2: bank 19 */
extern const void *flying_saxophone_sweep_ways_data;
#define flying_saxophone_sweep_ways ((const uint8_t *)flying_saxophone_sweep_ways_data)
#define flying_saxophone_headings_ADDRESS 0x7DE9u    /* 033DE9: bank 19 */
extern const void *flying_saxophone_headings_data;
#define flying_saxophone_headings ((const uint8_t *)flying_saxophone_headings_data)
#define flying_saxophone_sweep_rates_ADDRESS 0x7DF0u    /* 033DF0: bank 19 */
extern const void *flying_saxophone_sweep_rates_data;
#define flying_saxophone_sweep_rates ((const uint8_t *)flying_saxophone_sweep_rates_data)
#define flying_saxophone_descent_slowdowns_ADDRESS 0x7DF7u    /* 033DF7: bank 19 */
extern const void *flying_saxophone_descent_slowdowns_data;
#define flying_saxophone_descent_slowdowns ((const uint16_t *)flying_saxophone_descent_slowdowns_data)
#define flying_saxophone_descent_y_speeds_ADDRESS 0x7E05u    /* 033E05: bank 19 */
extern const void *flying_saxophone_descent_y_speeds_data;
#define flying_saxophone_descent_y_speeds ((const int16_t *)flying_saxophone_descent_y_speeds_data)
#define flying_saxophone_volley_shots_ADDRESS 0x7E23u    /* 033E23: bank 19 */
extern const void *flying_saxophone_volley_shots_data;
#define flying_saxophone_volley_shots ((const uint16_t *)flying_saxophone_volley_shots_data)
#define flying_saxophone_single_shots_ADDRESS 0x7E4Bu    /* 033E4B: bank 19 */
extern const void *flying_saxophone_single_shots_data;
#define flying_saxophone_single_shots ((const uint16_t *)flying_saxophone_single_shots_data)
#define flying_saxophone_hurt_shakes_ADDRESS 0x7E69u    /* 033E69: bank 19 */
extern const void *flying_saxophone_hurt_shakes_data;
#define flying_saxophone_hurt_shakes ((const uint8_t *)flying_saxophone_hurt_shakes_data)
#define flying_saxophone_bob_up_ADDRESS 0x7E6Du    /* 033E6D: bank 19 */
extern const void *flying_saxophone_bob_up_data;
#define flying_saxophone_bob_up ((const uint8_t *)flying_saxophone_bob_up_data)
#define flying_saxophone_bob_down_ADDRESS 0x7E8Du    /* 033E8D: bank 19 */
extern const void *flying_saxophone_bob_down_data;
#define flying_saxophone_bob_down ((const int8_t *)flying_saxophone_bob_down_data)
#define flying_saxophone_shot_waits_ADDRESS 0x7EADu    /* 033EAD: bank 19 */
extern const void *flying_saxophone_shot_waits_data;
#define flying_saxophone_shot_waits ((const uint8_t *)flying_saxophone_shot_waits_data)
#define flying_saxophone_shot_animations_ADDRESS 0x7F3Fu    /* 033F3F: bank 19 */
extern const void *flying_saxophone_shot_animations_data;
#define flying_saxophone_shot_animations ((const uint8_t *)flying_saxophone_shot_animations_data)
#define flying_saxophone_shot_speeds_ADDRESS 0x7F45u    /* 033F45: bank 19 */
extern const void *flying_saxophone_shot_speeds_data;
#define flying_saxophone_shot_speeds ((const uint16_t *)flying_saxophone_shot_speeds_data)
#define rising_scenery_camera_xs_ADDRESS 0x7F5Bu    /* 033F5B: bank 19 */
extern const void *rising_scenery_camera_xs_data;
#define rising_scenery_camera_xs ((const uint16_t *)rising_scenery_camera_xs_data)
#define unreached_return_before_dreamland_boss_defeat_ADDRESS 0x6C6Cu    /* 034C6C: bank 1A */
extern const void *unreached_return_before_dreamland_boss_defeat_data;
#define unreached_return_before_dreamland_boss_defeat ((const uint8_t *)unreached_return_before_dreamland_boss_defeat_data)
#define unused_debug_tile_places_ADDRESS 0x768Du    /* 03568D: bank 1A */
extern const void *unused_debug_tile_places_data;
#define unused_debug_tile_places ((const uint16_t *)unused_debug_tile_places_data)
#define object_1a_levels_ADDRESS 0x7699u    /* 035699: bank 1A */
extern const void *object_1a_levels_data;
#define object_1a_levels ((const uint8_t *)object_1a_levels_data)
#define object_1a_next_states_ADDRESS 0x7701u    /* 035701: bank 1A */
extern const void *object_1a_next_states_data;
#define object_1a_next_states ((const uint8_t *)object_1a_next_states_data)
#define object_1a_states_after_ADDRESS 0x7706u    /* 035706: bank 1A */
extern const void *object_1a_states_after_data;
#define object_1a_states_after ((const uint8_t *)object_1a_states_after_data)
#define object_1a_level_rows_ADDRESS 0x770Bu    /* 03570B: bank 1A */
extern const void *object_1a_level_rows_data;
#define object_1a_level_rows ((const uint16_t *)object_1a_level_rows_data)
#define object_1a_chase_leg_times_ADDRESS 0x7743u    /* 035743: bank 1A */
extern const void *object_1a_chase_leg_times_data;
#define object_1a_chase_leg_times ((const uint8_t *)object_1a_chase_leg_times_data)
#define object_1a_bounce_animations_ADDRESS 0x776Fu    /* 03576F: bank 1A */
extern const void *object_1a_bounce_animations_data;
#define object_1a_bounce_animations ((const uint8_t *)object_1a_bounce_animations_data)
#define object_1a_pose_times_ADDRESS 0x7777u    /* 035777: bank 1A */
extern const void *object_1a_pose_times_data;
#define object_1a_pose_times ((const uint8_t *)object_1a_pose_times_data)
#define object_1a_pose_animations_ADDRESS 0x777Fu    /* 03577F: bank 1A */
extern const void *object_1a_pose_animations_data;
#define object_1a_pose_animations ((const uint8_t *)object_1a_pose_animations_data)
#define object_1a_leap_speeds_ADDRESS 0x7793u    /* 035793: bank 1A */
extern const void *object_1a_leap_speeds_data;
#define object_1a_leap_speeds ((const uint8_t *)object_1a_leap_speeds_data)
#define object_1a_leap_heights_ADDRESS 0x77A3u    /* 0357A3: bank 1A */
extern const void *object_1a_leap_heights_data;
#define object_1a_leap_heights ((const uint8_t *)object_1a_leap_heights_data)
#define object_1a_repeat_animations_ADDRESS 0x77E5u    /* 0357E5: bank 1A */
extern const void *object_1a_repeat_animations_data;
#define object_1a_repeat_animations ((const uint8_t *)object_1a_repeat_animations_data)
#define object_1a_approach_times_ADDRESS 0x780Du    /* 03580D: bank 1A */
extern const void *object_1a_approach_times_data;
#define object_1a_approach_times ((const uint8_t *)object_1a_approach_times_data)
#define object_1a_released_objects_ADDRESS 0x7831u    /* 035831: bank 1A */
extern const void *object_1a_released_objects_data;
#define object_1a_released_objects ((const uint16_t *)object_1a_released_objects_data)
#define unused_speed_words_ADDRESS 0x7879u    /* 035879: bank 1A */
extern const void *unused_speed_words_data;
#define unused_speed_words ((const uint16_t *)unused_speed_words_data)
#define object_1a_path_choices_ADDRESS 0x7921u    /* 035921: bank 1A */
extern const void *object_1a_path_choices_data;
#define object_1a_path_choices ((const uint8_t *)object_1a_path_choices_data)
#define object_1a_path_times_ADDRESS 0x7935u    /* 035935: bank 1A */
extern const void *object_1a_path_times_data;
#define object_1a_path_times ((const uint8_t *)object_1a_path_times_data)
#define object_1a_sines_ADDRESS 0x7EE8u    /* 035EE8: bank 1A */
extern const void *object_1a_sines_data;
#define object_1a_sines ((const uint8_t *)object_1a_sines_data)
#define dropped_pickup_start_table_ADDRESS 0x7F78u    /* 035F78: bank 1A */
extern const void *dropped_pickup_start_table_data;
#define dropped_pickup_start_table ((const uint8_t *)dropped_pickup_start_table_data)
#define item_box_start_table_ADDRESS 0x7F91u    /* 035F91: bank 1A */
extern const void *item_box_start_table_data;
#define item_box_start_table ((const uint8_t *)item_box_start_table_data)
#define food_package_open_table_ADDRESS 0x7FFCu    /* 035FFC: bank 1A */
extern const void *food_package_open_table_data;
#define food_package_open_table ((const uint8_t *)food_package_open_table_data)
#define spawn_lists_ADDRESS 0x6000u    /* 036000: bank 1B */
extern const void *spawn_lists_data;
#define spawn_lists ((const uint16_t *)spawn_lists_data)
#define door_spawn_lists_ADDRESS 0x6436u    /* 036436: bank 1B */
extern const void *door_spawn_lists_data;
#define door_spawn_lists ((const uint16_t *)door_spawn_lists_data)
#define door_spawns_end_ADDRESS 0x6455u    /* 036455: bank 1B */
extern const void *door_spawns_end_data;
#define door_spawns_end ((const uint8_t *)door_spawns_end_data)
#define team_move_attack_states_ADDRESS 0x7DFFu    /* 039DFF: bank 1C */
extern const void *team_move_attack_states_data;
#define team_move_attack_states ((const uint8_t *)team_move_attack_states_data)
#define object_1c_move_steps_ADDRESS 0x7E15u    /* 039E15: bank 1C */
extern const void *object_1c_move_steps_data;
#define object_1c_move_steps ((const uint8_t *)object_1c_move_steps_data)
#define team_move_animation_offsets_ADDRESS 0x7E67u    /* 039E67: bank 1C */
extern const void *team_move_animation_offsets_data;
#define team_move_animation_offsets ((const uint8_t *)team_move_animation_offsets_data)
#define pickup_vitality_ADDRESS 0x7ED7u    /* 039ED7: bank 1C */
extern const void *pickup_vitality_data;
#define pickup_vitality ((const uint8_t *)pickup_vitality_data)
#define team_move_box_widths_ADDRESS 0x7FFBu    /* 039FFB: bank 1C */
extern const void *team_move_box_widths_data;
#define team_move_box_widths ((const uint8_t *)team_move_box_widths_data)
#define zoom_steps_address_ADDRESS 0x602Au    /* 03A02A: bank 1D */
extern const void *zoom_steps_address_data;
#define zoom_steps_address ((const uint16_t *)zoom_steps_address_data)
#define unreached_return_before_stage_8_boss_throw_bombs_ADDRESS 0x6937u    /* 03A937: bank 1D */
extern const void *unreached_return_before_stage_8_boss_throw_bombs_data;
#define unreached_return_before_stage_8_boss_throw_bombs ((const uint8_t *)unreached_return_before_stage_8_boss_throw_bombs_data)
#define stage_8_boss_stop_throwing_chances_by_players_ADDRESS 0x7AF5u    /* 03BAF5: bank 1D */
extern const void *stage_8_boss_stop_throwing_chances_by_players_data;
#define stage_8_boss_stop_throwing_chances_by_players ((const uint8_t *)stage_8_boss_stop_throwing_chances_by_players_data)
#define stage_8_boss_bombs_by_players_ADDRESS 0x7AF9u    /* 03BAF9: bank 1D */
extern const void *stage_8_boss_bombs_by_players_data;
#define stage_8_boss_bombs_by_players ((const uint8_t *)stage_8_boss_bombs_by_players_data)
#define stage_8_boss_run_speeds_by_players_ADDRESS 0x7AFDu    /* 03BAFD: bank 1D */
extern const void *stage_8_boss_run_speeds_by_players_data;
#define stage_8_boss_run_speeds_by_players ((const uint8_t *)stage_8_boss_run_speeds_by_players_data)
#define stage_8_boss_hit_limits_address_ADDRESS 0x7B01u    /* 03BB01: bank 1D */
extern const void *stage_8_boss_hit_limits_address_data;
#define stage_8_boss_hit_limits_address ((const uint16_t *)stage_8_boss_hit_limits_address_data)
#define stage_8_boss_invulnerable_times_by_players_ADDRESS 0x7B05u    /* 03BB05: bank 1D */
extern const void *stage_8_boss_invulnerable_times_by_players_data;
#define stage_8_boss_invulnerable_times_by_players ((const uint8_t *)stage_8_boss_invulnerable_times_by_players_data)
#define stage_8_boss_run_skip_attack_chances_by_players_ADDRESS 0x7B09u    /* 03BB09: bank 1D */
extern const void *stage_8_boss_run_skip_attack_chances_by_players_data;
#define stage_8_boss_run_skip_attack_chances_by_players ((const uint8_t *)stage_8_boss_run_skip_attack_chances_by_players_data)
#define stage_8_boss_beaten_healths_by_players_ADDRESS 0x7B0Du    /* 03BB0D: bank 1D */
extern const void *stage_8_boss_beaten_healths_by_players_data;
#define stage_8_boss_beaten_healths_by_players ((const uint8_t *)stage_8_boss_beaten_healths_by_players_data)
#define stage_8_boss_retreat_speeds_by_players_ADDRESS 0x7B11u    /* 03BB11: bank 1D */
extern const void *stage_8_boss_retreat_speeds_by_players_data;
#define stage_8_boss_retreat_speeds_by_players ((const uint8_t *)stage_8_boss_retreat_speeds_by_players_data)
#define stage_8_boss_walk_speeds_by_players_ADDRESS 0x7B15u    /* 03BB15: bank 1D */
extern const void *stage_8_boss_walk_speeds_by_players_data;
#define stage_8_boss_walk_speeds_by_players ((const uint8_t *)stage_8_boss_walk_speeds_by_players_data)
#define stage_8_boss_jump_speeds_by_players_ADDRESS 0x7B19u    /* 03BB19: bank 1D */
extern const void *stage_8_boss_jump_speeds_by_players_data;
#define stage_8_boss_jump_speeds_by_players ((const uint8_t *)stage_8_boss_jump_speeds_by_players_data)
#define stage_8_boss_dash_speeds_by_players_ADDRESS 0x7B1Du    /* 03BB1D: bank 1D */
extern const void *stage_8_boss_dash_speeds_by_players_data;
#define stage_8_boss_dash_speeds_by_players ((const uint8_t *)stage_8_boss_dash_speeds_by_players_data)
#define stage_8_boss_jump_bomb_player_limits_ADDRESS 0x7B21u    /* 03BB21: bank 1D */
extern const void *stage_8_boss_jump_bomb_player_limits_data;
#define stage_8_boss_jump_bomb_player_limits ((const uint8_t *)stage_8_boss_jump_bomb_player_limits_data)
#define burns_robot_volleys_by_players_ADDRESS 0x7BAAu    /* 03BBAA: bank 1D */
extern const void *burns_robot_volleys_by_players_data;
#define burns_robot_volleys_by_players ((const uint8_t *)burns_robot_volleys_by_players_data)
#define burns_robot_shot_y_speeds_ADDRESS 0x7BC6u    /* 03BBC6: bank 1D */
extern const void *burns_robot_shot_y_speeds_data;
#define burns_robot_shot_y_speeds ((const int16_t *)burns_robot_shot_y_speeds_data)
#define burns_robot_healths_ADDRESS 0x7BD0u    /* 03BBD0: bank 1D */
extern const void *burns_robot_healths_data;
#define burns_robot_healths ((const uint8_t *)burns_robot_healths_data)
#define burns_robot_beaten_healths_ADDRESS 0x7BD5u    /* 03BBD5: bank 1D */
extern const void *burns_robot_beaten_healths_data;
#define burns_robot_beaten_healths ((const uint16_t *)burns_robot_beaten_healths_data)
#define burns_robot_form_0_beaten_healths_ADDRESS 0x7BDFu    /* 03BBDF: bank 1D */
extern const void *burns_robot_form_0_beaten_healths_data;
#define burns_robot_form_0_beaten_healths ((const uint8_t *)burns_robot_form_0_beaten_healths_data)
#define burns_robot_form_1_beaten_healths_ADDRESS 0x7BE3u    /* 03BBE3: bank 1D */
extern const void *burns_robot_form_1_beaten_healths_data;
#define burns_robot_form_1_beaten_healths ((const uint8_t *)burns_robot_form_1_beaten_healths_data)
#define burns_robot_form_2_beaten_healths_ADDRESS 0x7BE7u    /* 03BBE7: bank 1D */
extern const void *burns_robot_form_2_beaten_healths_data;
#define burns_robot_form_2_beaten_healths ((const uint8_t *)burns_robot_form_2_beaten_healths_data)
#define burns_robot_form_3_beaten_healths_ADDRESS 0x7BEBu    /* 03BBEB: bank 1D */
extern const void *burns_robot_form_3_beaten_healths_data;
#define burns_robot_form_3_beaten_healths ((const uint8_t *)burns_robot_form_3_beaten_healths_data)
#define burns_robot_form_4_beaten_healths_ADDRESS 0x7BEFu    /* 03BBEF: bank 1D */
extern const void *burns_robot_form_4_beaten_healths_data;
#define burns_robot_form_4_beaten_healths ((const uint8_t *)burns_robot_form_4_beaten_healths_data)
#define burns_robot_second_attack_chances_by_players_ADDRESS 0x7BF3u    /* 03BBF3: bank 1D */
extern const void *burns_robot_second_attack_chances_by_players_data;
#define burns_robot_second_attack_chances_by_players ((const uint8_t *)burns_robot_second_attack_chances_by_players_data)
#define burns_robot_held_part_times_ADDRESS 0x7BF7u    /* 03BBF7: bank 1D */
extern const void *burns_robot_held_part_times_data;
#define burns_robot_held_part_times ((const uint16_t *)burns_robot_held_part_times_data)
#define burns_robot_quick_attack_chances_ADDRESS 0x7C17u    /* 03BC17: bank 1D */
extern const void *burns_robot_quick_attack_chances_data;
#define burns_robot_quick_attack_chances ((const uint16_t *)burns_robot_quick_attack_chances_data)
#define burns_robot_quick_attack_chances_forms_0_to_3_ADDRESS 0x7C21u    /* 03BC21: bank 1D */
extern const void *burns_robot_quick_attack_chances_forms_0_to_3_data;
#define burns_robot_quick_attack_chances_forms_0_to_3 ((const uint8_t *)burns_robot_quick_attack_chances_forms_0_to_3_data)
#define burns_robot_quick_attack_chances_form_4_ADDRESS 0x7C25u    /* 03BC25: bank 1D */
extern const void *burns_robot_quick_attack_chances_form_4_data;
#define burns_robot_quick_attack_chances_form_4 ((const uint8_t *)burns_robot_quick_attack_chances_form_4_data)
#define burns_robot_animations_ADDRESS 0x7C29u    /* 03BC29: bank 1D */
extern const void *burns_robot_animations_data;
#define burns_robot_animations ((const uint16_t *)burns_robot_animations_data)
#define burns_robot_hit_boxes_ADDRESS 0x7C95u    /* 03BC95: bank 1D */
extern const void *burns_robot_hit_boxes_data;
#define burns_robot_hit_boxes ((const uint16_t *)burns_robot_hit_boxes_data)
#define burns_robot_walk_speeds_ADDRESS 0x7D07u    /* 03BD07: bank 1D */
extern const void *burns_robot_walk_speeds_data;
#define burns_robot_walk_speeds ((const uint16_t *)burns_robot_walk_speeds_data)
#define burns_robot_walk_speeds_form_0_ADDRESS 0x7D11u    /* 03BD11: bank 1D */
extern const void *burns_robot_walk_speeds_form_0_data;
#define burns_robot_walk_speeds_form_0 ((const uint8_t *)burns_robot_walk_speeds_form_0_data)
#define burns_robot_walk_speeds_form_1_ADDRESS 0x7D21u    /* 03BD21: bank 1D */
extern const void *burns_robot_walk_speeds_form_1_data;
#define burns_robot_walk_speeds_form_1 ((const uint8_t *)burns_robot_walk_speeds_form_1_data)
#define burns_robot_walk_speeds_forms_2_3_ADDRESS 0x7D31u    /* 03BD31: bank 1D */
extern const void *burns_robot_walk_speeds_forms_2_3_data;
#define burns_robot_walk_speeds_forms_2_3 ((const uint8_t *)burns_robot_walk_speeds_forms_2_3_data)
#define burns_robot_walk_speeds_form_4_ADDRESS 0x7D41u    /* 03BD41: bank 1D */
extern const void *burns_robot_walk_speeds_form_4_data;
#define burns_robot_walk_speeds_form_4 ((const uint8_t *)burns_robot_walk_speeds_form_4_data)
#define zoom_steps_ADDRESS 0x7E13u    /* 03BE13: bank 1D */
extern const void *zoom_steps_data;
#define zoom_steps ((const uint16_t *)zoom_steps_data)
#define football_player_run_unread_byte_ADDRESS 0x661Eu    /* 03C61E: bank 1E */
extern const void *football_player_run_unread_byte_data;
#define football_player_run_unread_byte ((const uint8_t *)football_player_run_unread_byte_data)
#define scripted_object_scripts_ADDRESS 0x78C8u    /* 03D8C8: bank 1E */
extern const void *scripted_object_scripts_data;
#define scripted_object_scripts ((const uint16_t *)scripted_object_scripts_data)
#define scripted_object_script_bytes_ADDRESS 0x78DCu    /* 03D8DC: bank 1E */
extern const void *scripted_object_script_bytes_data;
#define scripted_object_script_bytes ((const uint8_t *)scripted_object_script_bytes_data)
#define football_player_attack_delays_by_players_ADDRESS 0x7DA6u    /* 03DDA6: bank 1E */
extern const void *football_player_attack_delays_by_players_data;
#define football_player_attack_delays_by_players ((const uint8_t *)football_player_attack_delays_by_players_data)
#define football_player_speed_ranges_by_rank_ADDRESS 0x7DAAu    /* 03DDAA: bank 1E */
extern const void *football_player_speed_ranges_by_rank_data;
#define football_player_speed_ranges_by_rank ((const int8_t *)football_player_speed_ranges_by_rank_data)
#define bear_attack_delays_by_players_ADDRESS 0x7E64u    /* 03DE64: bank 1E */
extern const void *bear_attack_delays_by_players_data;
#define bear_attack_delays_by_players ((const uint8_t *)bear_attack_delays_by_players_data)
#define bear_charge_speeds_by_rank_ADDRESS 0x7E80u    /* 03DE80: bank 1E */
extern const void *bear_charge_speeds_by_rank_data;
#define bear_charge_speeds_by_rank ((const uint16_t *)bear_charge_speeds_by_rank_data)
#define stage_3_boss_slow_attack_chances_by_players_ADDRESS 0x7F36u    /* 03DF36: bank 1E */
extern const void *stage_3_boss_slow_attack_chances_by_players_data;
#define stage_3_boss_slow_attack_chances_by_players ((const uint8_t *)stage_3_boss_slow_attack_chances_by_players_data)
#define stage_3_boss_follow_up_chances_by_players_ADDRESS 0x7F39u    /* 03DF39: bank 1E */
extern const void *stage_3_boss_follow_up_chances_by_players_data;
#define stage_3_boss_follow_up_chances_by_players ((const uint8_t *)stage_3_boss_follow_up_chances_by_players_data)
#define unreached_return_after_story_add_points_ADDRESS 0x6B57u    /* 03EB57: bank 1F */
extern const void *unreached_return_after_story_add_points_data;
#define unreached_return_after_story_add_points ((const uint8_t *)unreached_return_after_story_add_points_data)
#define story_scripts_ADDRESS 0x709Du    /* 03F09D: bank 1F */
extern const void *story_scripts_data;
#define story_scripts ((const uint16_t *)story_scripts_data)
#define player_overhead_heights_ADDRESS 0x7EA2u    /* 03FEA2: bank 1F */
extern const void *player_overhead_heights_data;
#define player_overhead_heights ((const uint8_t *)player_overhead_heights_data)
#define player_throw_heights_ADDRESS 0x7EA6u    /* 03FEA6: bank 1F */
extern const void *player_throw_heights_data;
#define player_throw_heights ((const uint8_t *)player_throw_heights_data)
#define player_balloon_animations_ADDRESS 0x7EAAu    /* 03FEAA: bank 1F */
extern const void *player_balloon_animations_data;
#define player_balloon_animations ((const uint8_t *)player_balloon_animations_data)
#define pair_balloon_players_ADDRESS 0x7EAFu    /* 03FEAF: bank 1F */
extern const void *pair_balloon_players_data;
#define pair_balloon_players ((const uint8_t *)pair_balloon_players_data)
#define player_state_classes_ADDRESS 0x7EBFu    /* 03FEBF: bank 1F */
extern const void *player_state_classes_data;
#define player_state_classes ((const int8_t *)player_state_classes_data)
#define profile_moves_ADDRESS 0x70E3u    /* 0410E3: bank 20 */
extern const void *profile_moves_data;
#define profile_moves ((const uint16_t *)profile_moves_data)
#define profile_texts_ADDRESS 0x7106u    /* 041106: bank 20 */
extern const void *profile_texts_data;
#define profile_texts ((const uint16_t *)profile_texts_data)
#define gauge_player_records_ADDRESS 0x7294u    /* 041294: bank 20 */
extern const void *gauge_player_records_data;
#define gauge_player_records ((const uint16_t *)gauge_player_records_data)
#define gauge_character_records_ADDRESS 0x72CAu    /* 0412CA: bank 20 */
extern const void *gauge_character_records_data;
#define gauge_character_records ((const uint16_t *)gauge_character_records_data)
#define gauge_pictures_ADDRESS 0x7318u    /* 041318: bank 20 */
extern const void *gauge_pictures_data;
#define gauge_pictures ((const uint16_t *)gauge_pictures_data)
#define continue_digit_pictures_ADDRESS 0x7525u    /* 041525: bank 20 */
extern const void *continue_digit_pictures_data;
#define continue_digit_pictures ((const uint16_t *)continue_digit_pictures_data)
#define rank_base_ADDRESS 0x78D1u    /* 0418D1: bank 20 */
extern const void *rank_base_data;
#define rank_base ((const uint8_t *)rank_base_data)
#define rank_by_players_ADDRESS 0x78D5u    /* 0418D5: bank 20 */
extern const void *rank_by_players_data;
#define rank_by_players ((const uint8_t *)rank_by_players_data)
#define rank_by_scene_ADDRESS 0x78D9u    /* 0418D9: bank 20 */
extern const void *rank_by_scene_data;
#define rank_by_scene ((const uint8_t *)rank_by_scene_data)
#define rank_step_times_ADDRESS 0x78E5u    /* 0418E5: bank 20 */
extern const void *rank_step_times_data;
#define rank_step_times ((const uint16_t *)rank_step_times_data)
#define rank_frame_limits_ADDRESS 0x78FBu    /* 0418FB: bank 20 */
extern const void *rank_frame_limits_data;
#define rank_frame_limits ((const uint16_t *)rank_frame_limits_data)
#define unread_pointers_bank_27_ADDRESS 0x6A08u    /* 04EA08: bank 27 */
extern const void *unread_pointers_bank_27_data;
#define unread_pointers_bank_27 ((const uint16_t *)unread_pointers_bank_27_data)
#define palette_effects_ADDRESS 0x6000u    /* 05C000: bank 2E */
extern const void *palette_effects_data;
#define palette_effects ((const uint16_t *)palette_effects_data)
#define unreached_after_test_io_check_run_ADDRESS 0x61D3u    /* 05E1D3: bank 2F */
extern const void *unreached_after_test_io_check_run_data;
#define unreached_after_test_io_check_run ((const uint8_t *)unreached_after_test_io_check_run_data)
#define test_menu_cursor_steps_ADDRESS 0x6526u    /* 05E526: bank 2F */
extern const void *test_menu_cursor_steps_data;
#define test_menu_cursor_steps ((const int8_t *)test_menu_cursor_steps_data)
#define sound_test_effects_ADDRESS 0x675Du    /* 05E75D: bank 2F */
extern const void *sound_test_effects_data;
#define sound_test_effects ((const uint16_t *)sound_test_effects_data)
#define sound_test_music_ADDRESS 0x68B3u    /* 05E8B3: bank 2F */
extern const void *sound_test_music_data;
#define sound_test_music ((const uint16_t *)sound_test_music_data)
#define unreached_after_player_select_show_cursor_ADDRESS 0x6F8Bu    /* 05EF8B: bank 2F */
extern const void *unreached_after_player_select_show_cursor_data;
#define unreached_after_player_select_show_cursor ((const uint8_t *)unreached_after_player_select_show_cursor_data)
#define test_mode_hex_digit_tiles_ADDRESS 0x75B2u    /* 05F5B2: bank 2F */
extern const void *test_mode_hex_digit_tiles_data;
#define test_mode_hex_digit_tiles ((const uint8_t *)test_mode_hex_digit_tiles_data)
#define test_mode_texts_ADDRESS 0x75C2u    /* 05F5C2: bank 2F */
extern const void *test_mode_texts_data;
#define test_mode_texts ((const uint16_t *)test_mode_texts_data)
#define test_mode_words_ADDRESS 0x795Eu    /* 05F95E: bank 2F */
extern const void *test_mode_words_data;
#define test_mode_words ((const uint16_t *)test_mode_words_data)
#define coin_setting_coin_digits_ADDRESS 0x7AC8u    /* 05FAC8: bank 2F */
extern const void *coin_setting_coin_digits_data;
#define coin_setting_coin_digits ((const uint8_t *)coin_setting_coin_digits_data)
#define coin_setting_credit_digits_ADDRESS 0x7ADAu    /* 05FADA: bank 2F */
extern const void *coin_setting_credit_digits_data;
#define coin_setting_credit_digits ((const uint8_t *)coin_setting_credit_digits_data)
#define eeprom_address_signals_ADDRESS 0x7D24u    /* 05FD24: bank 2F */
extern const void *eeprom_address_signals_data;
#define eeprom_address_signals ((const uint8_t *)eeprom_address_signals_data)
#define eeprom_data_signals_ADDRESS 0x7D33u    /* 05FD33: bank 2F */
extern const void *eeprom_data_signals_data;
#define eeprom_data_signals ((const uint8_t *)eeprom_data_signals_data)
#define eeprom_wait_signal_ADDRESS 0x7D48u    /* 05FD48: bank 2F */
extern const void *eeprom_wait_signal_data;
#define eeprom_wait_signal ((const uint8_t *)eeprom_wait_signal_data)
#define graphics_rom_sums_ADDRESS 0x7DD9u    /* 05FDD9: bank 2F */
extern const void *graphics_rom_sums_data;
#define graphics_rom_sums ((const uint16_t *)graphics_rom_sums_data)
#define graphics_rom_result_places_ADDRESS 0x7DE5u    /* 05FDE5: bank 2F */
extern const void *graphics_rom_result_places_data;
#define graphics_rom_result_places ((const uint16_t *)graphics_rom_result_places_data)
#define sprite_rom_read_banks_ADDRESS 0x7DF1u    /* 05FDF1: bank 2F */
extern const void *sprite_rom_read_banks_data;
#define sprite_rom_read_banks ((const uint8_t *)sprite_rom_read_banks_data)
#define test_player_records_ADDRESS 0x7E0Bu    /* 05FE0B: bank 2F */
extern const void *test_player_records_data;
#define test_player_records ((const uint16_t *)test_player_records_data)
#define game_start_join_players_table_ADDRESS 0x7E5Bu    /* 05FE5B: bank 2F */
extern const void *game_start_join_players_table_data;
#define game_start_join_players_table ((const uint16_t *)game_start_join_players_table_data)
#define player_select_show_cursor_table_ADDRESS 0x7E6Fu    /* 05FE6F: bank 2F */
extern const void *player_select_show_cursor_table_data;
#define player_select_show_cursor_table ((const uint16_t *)player_select_show_cursor_table_data)
#define palette_request_handlers_ADDRESS 0xB747u    /* 07B747: the fixed program */
extern const void *palette_request_handlers_data;
#define palette_request_handlers ((const uint16_t *)palette_request_handlers_data)
#define unreached_return_before_enemy_line_up_near_target_ADDRESS 0xD544u    /* 07D544: the fixed program */
extern const void *unreached_return_before_enemy_line_up_near_target_data;
#define unreached_return_before_enemy_line_up_near_target ((const uint8_t *)unreached_return_before_enemy_line_up_near_target_data)
#define rom_07DFFF_ADDRESS 0xDFFFu    /* 07DFFF: the fixed program */
extern const void *rom_07DFFF_data;
#define rom_07DFFF ((const uint8_t *)rom_07DFFF_data)
#define rom_07E000_ADDRESS 0xE000u    /* 07E000: the fixed program */
extern const void *rom_07E000_data;
#define rom_07E000 ((const uint8_t *)rom_07E000_data)
#define rom_07E001_ADDRESS 0xE001u    /* 07E001: the fixed program */
extern const void *rom_07E001_data;
#define rom_07E001 ((const uint8_t *)rom_07E001_data)
#define rom_07E026_ADDRESS 0xE026u    /* 07E026: the fixed program */
extern const void *rom_07E026_data;
#define rom_07E026 ((const uint16_t *)rom_07E026_data)
#define rom_07E040_ADDRESS 0xE040u    /* 07E040: the fixed program */
extern const void *rom_07E040_data;
#define rom_07E040 ((const uint8_t *)rom_07E040_data)
#define rom_07E041_ADDRESS 0xE041u    /* 07E041: the fixed program */
extern const void *rom_07E041_data;
#define rom_07E041 ((const uint8_t *)rom_07E041_data)
#define coinages_ADDRESS 0xE36Bu    /* 07E36B: the fixed program */
extern const void *coinages_data;
#define coinages ((const uint8_t *)coinages_data)
#define rom_13c_sum_ADDRESS 0xE3A3u    /* 07E3A3: the fixed program */
extern const void *rom_13c_sum_data;
#define rom_13c_sum ((const uint16_t *)rom_13c_sum_data)
#define rom_15c_sum_ADDRESS 0xE3A5u    /* 07E3A5: the fixed program */
extern const void *rom_15c_sum_data;
#define rom_15c_sum ((const uint16_t *)rom_15c_sum_data)
#define rom_16c_sum_ADDRESS 0xE3A7u    /* 07E3A7: the fixed program */
extern const void *rom_16c_sum_data;
#define rom_16c_sum ((const uint16_t *)rom_16c_sum_data)
#define rom_17c_sum_ADDRESS 0xE3A9u    /* 07E3A9: the fixed program */
extern const void *rom_17c_sum_data;
#define rom_17c_sum ((const uint16_t *)rom_17c_sum_data)
#define update_controls_table_ADDRESS 0xE3B5u    /* 07E3B5: the fixed program */
extern const void *update_controls_table_data;
#define update_controls_table ((const uint16_t *)update_controls_table_data)
#define hex_digit_tiles_ADDRESS 0xE3BDu    /* 07E3BD: the fixed program */
extern const void *hex_digit_tiles_data;
#define hex_digit_tiles ((const uint8_t *)hex_digit_tiles_data)
#define player_presses_ADDRESS 0xE3E3u    /* 07E3E3: the fixed program */
extern const void *player_presses_data;
#define player_presses ((const uint16_t *)player_presses_data)
#define hurt_effect_rows_ADDRESS 0xE4C0u    /* 07E4C0: the fixed program */
extern const void *hurt_effect_rows_data;
#define hurt_effect_rows ((const uint16_t *)hurt_effect_rows_data)
#define step_sprite_priorities_ADDRESS 0xE50Eu    /* 07E50E: the fixed program */
extern const void *step_sprite_priorities_data;
#define step_sprite_priorities ((const uint8_t *)step_sprite_priorities_data)
#define demos_ADDRESS 0xE641u    /* 07E641: the fixed program */
extern const void *demos_data;
#define demos ((const uint16_t *)demos_data)
#define player_records_ADDRESS 0xE7BDu    /* 07E7BD: the fixed program */
extern const void *player_records_data;
#define player_records ((const uint16_t *)player_records_data)
#define step_scenes_ADDRESS 0xE849u    /* 07E849: the fixed program */
extern const void *step_scenes_data;
#define step_scenes ((const uint8_t *)step_scenes_data)
#define palette_sets_ADDRESS 0xE987u    /* 07E987: the fixed program */
extern const void *palette_sets_data;
#define palette_sets ((const uint16_t *)palette_sets_data)
#define palette_sets_high_ADDRESS 0xEAA7u    /* 07EAA7: the fixed program */
extern const void *palette_sets_high_data;
#define palette_sets_high ((const uint16_t *)palette_sets_high_data)
#define layer_maps_ADDRESS 0xEC59u    /* 07EC59: the fixed program */
extern const void *layer_maps_data;
#define layer_maps ((const uint16_t *)layer_maps_data)
#define block_scenes_a_ADDRESS 0xEC85u    /* 07EC85: the fixed program */
extern const void *block_scenes_a_data;
#define block_scenes_a ((const uint16_t *)block_scenes_a_data)
#define block_scenes_b_ADDRESS 0xECA5u    /* 07ECA5: the fixed program */
extern const void *block_scenes_b_data;
#define block_scenes_b ((const uint16_t *)block_scenes_b_data)
#define map_scenes_a_ADDRESS 0xECB5u    /* 07ECB5: the fixed program */
extern const void *map_scenes_a_data;
#define map_scenes_a ((const uint16_t *)map_scenes_a_data)
#define map_scenes_b_ADDRESS 0xECD5u    /* 07ECD5: the fixed program */
extern const void *map_scenes_b_data;
#define map_scenes_b ((const uint16_t *)map_scenes_b_data)
#define block_scenes_a_high_ADDRESS 0xECE5u    /* 07ECE5: the fixed program */
extern const void *block_scenes_a_high_data;
#define block_scenes_a_high ((const uint16_t *)block_scenes_a_high_data)
#define block_scenes_b_high_ADDRESS 0xED77u    /* 07ED77: the fixed program */
extern const void *block_scenes_b_high_data;
#define block_scenes_b_high ((const uint16_t *)block_scenes_b_high_data)
#define map_scenes_a_high_ADDRESS 0xEDFDu    /* 07EDFD: the fixed program */
extern const void *map_scenes_a_high_data;
#define map_scenes_a_high ((const uint16_t *)map_scenes_a_high_data)
#define map_scenes_b_high_ADDRESS 0xEE8Fu    /* 07EE8F: the fixed program */
extern const void *map_scenes_b_high_data;
#define map_scenes_b_high ((const uint16_t *)map_scenes_b_high_data)
#define layer_modes_ADDRESS 0xEF11u    /* 07EF11: the fixed program */
extern const void *layer_modes_data;
#define layer_modes ((const uint16_t *)layer_modes_data)
#define layer_modes_high_ADDRESS 0xEF1Fu    /* 07EF1F: the fixed program */
extern const void *layer_modes_high_data;
#define layer_modes_high ((const uint16_t *)layer_modes_high_data)
#define tile_pictures_ADDRESS 0xEF71u    /* 07EF71: the fixed program */
extern const void *tile_pictures_data;
#define tile_pictures ((const uint16_t *)tile_pictures_data)
#define spawn_list_places_ADDRESS 0xEF78u    /* 07EF78: the fixed program */
extern const void *spawn_list_places_data;
#define spawn_list_places ((const uint16_t *)spawn_list_places_data)
#define enemy_speeds_by_rank_ADDRESS 0xEF90u    /* 07EF90: the fixed program */
extern const void *enemy_speeds_by_rank_data;
#define enemy_speeds_by_rank ((const uint8_t *)enemy_speeds_by_rank_data)
#define object_list_sizes_ADDRESS 0xEFB0u    /* 07EFB0: the fixed program */
extern const void *object_list_sizes_data;
#define object_list_sizes ((const uint8_t *)object_list_sizes_data)
#define object_lists_ADDRESS 0xEFB4u    /* 07EFB4: the fixed program */
extern const void *object_lists_data;
#define object_lists ((const uint16_t *)object_lists_data)
#define enemy_limits_by_difficulty_ADDRESS 0xEFBCu    /* 07EFBC: the fixed program */
extern const void *enemy_limits_by_difficulty_data;
#define enemy_limits_by_difficulty ((const uint8_t *)enemy_limits_by_difficulty_data)
#define extra_enemies_by_scene_ADDRESS 0xEFC4u    /* 07EFC4: the fixed program */
extern const void *extra_enemies_by_scene_data;
#define extra_enemies_by_scene ((const uint8_t *)extra_enemies_by_scene_data)
#define cemetery_enemy_limits_by_players_ADDRESS 0xEFD0u    /* 07EFD0: the fixed program */
extern const void *cemetery_enemy_limits_by_players_data;
#define cemetery_enemy_limits_by_players ((const uint8_t *)cemetery_enemy_limits_by_players_data)
#define attackers_per_player_ADDRESS 0xEFEDu    /* 07EFED: the fixed program */
extern const void *attackers_per_player_data;
#define attackers_per_player ((const uint8_t *)attackers_per_player_data)
#define sines_ADDRESS 0xF01Du    /* 07F01D: the fixed program */
extern const void *sines_data;
#define sines ((const uint8_t *)sines_data)
#define sines_20_ADDRESS 0xF05Eu    /* 07F05E: the fixed program */
extern const void *sines_20_data;
#define sines_20 ((const uint8_t *)sines_20_data)
#define arctangents_ADDRESS 0xF09Fu    /* 07F09F: the fixed program */
extern const void *arctangents_data;
#define arctangents ((const uint8_t *)arctangents_data)
#define climb_speeds_ADDRESS 0xF0E0u    /* 07F0E0: the fixed program */
extern const void *climb_speeds_data;
#define climb_speeds ((const uint8_t *)climb_speeds_data)
#define hit_animations_ADDRESS 0xF274u    /* 07F274: the fixed program */
extern const void *hit_animations_data;
#define hit_animations ((const uint8_t *)hit_animations_data)
#define enemy_banks_ADDRESS 0xF354u    /* 07F354: the fixed program */
extern const void *enemy_banks_data;
#define enemy_banks ((const uint8_t *)enemy_banks_data)
#define object_list_1_banks_ADDRESS 0xF495u    /* 07F495: the fixed program */
extern const void *object_list_1_banks_data;
#define object_list_1_banks ((const uint8_t *)object_list_1_banks_data)
#define child_object_banks_ADDRESS 0xF531u    /* 07F531: the fixed program */
extern const void *child_object_banks_data;
#define child_object_banks ((const uint8_t *)child_object_banks_data)
#define stage_event_banks_ADDRESS 0xF566u    /* 07F566: the fixed program */
extern const void *stage_event_banks_data;
#define stage_event_banks ((const uint8_t *)stage_event_banks_data)
#define action_banks_ADDRESS 0xF605u    /* 07F605: the fixed program */
extern const void *action_banks_data;
#define action_banks ((const uint8_t *)action_banks_data)
#define unused_object_banks_ADDRESS 0xF646u    /* 07F646: the fixed program */
extern const void *unused_object_banks_data;
#define unused_object_banks ((const uint8_t *)unused_object_banks_data)
#define block_tile_flags_ADDRESS 0xF665u    /* 07F665: the fixed program */
extern const void *block_tile_flags_data;
#define block_tile_flags ((const uint8_t *)block_tile_flags_data)
#define rom_07FAC1_ADDRESS 0xFAC1u    /* 07FAC1: the fixed program */
extern const void *rom_07FAC1_data;
#define rom_07FAC1 ((const uint8_t *)rom_07FAC1_data)
#define rom_07FAC4_ADDRESS 0xFAC4u    /* 07FAC4: the fixed program */
extern const void *rom_07FAC4_data;
#define rom_07FAC4 ((const uint8_t *)rom_07FAC4_data)
#define rom_07FFA0_ADDRESS 0xFFA0u    /* 07FFA0: the fixed program */
extern const void *rom_07FFA0_data;
#define rom_07FFA0 ((const uint8_t *)rom_07FFA0_data)
#define rom_07FFA4_ADDRESS 0xFFA4u    /* 07FFA4: the fixed program */
extern const void *rom_07FFA4_data;
#define rom_07FFA4 ((const uint8_t *)rom_07FFA4_data)
#define rom_07FFC0_ADDRESS 0xFFC0u    /* 07FFC0: the fixed program */
extern const void *rom_07FFC0_data;
#define rom_07FFC0 ((const uint8_t *)rom_07FFC0_data)
#define rom_07FFF8_ADDRESS 0xFFF8u    /* 07FFF8: the fixed program */
extern const void *rom_07FFF8_data;
#define rom_07FFF8 ((const uint16_t *)rom_07FFF8_data)
#define rom_07FFFD_ADDRESS 0xFFFDu    /* 07FFFD: the fixed program */
extern const void *rom_07FFFD_data;
#define rom_07FFFD ((const uint8_t *)rom_07FFFD_data)
#define reset_vector_ADDRESS 0xFFFEu    /* 07FFFE: the fixed program */
extern const void *reset_vector_data;
#define reset_vector ((const uint16_t *)reset_vector_data)

/* the board's registers (read and written through the bus) */
#define VIDEO_0000 0x0000u
#define VIDEO_002F 0x002Fu
#define VIDEO_0031 0x0031u
#define VIDEO_003C 0x003Cu
#define VIDEO_00A0 0x00A0u
#define VIDEO_00C0 0x00C0u
#define VIDEO_0C00 0x0C00u
#define tile_chip_layer_a_y 0x180Cu
#define bonus_2_state 0x1840u
#define bonus_2_timer 0x1841u
#define bonus_results_state 0x1842u
#define bonus_results_timer 0x1843u
#define results_last_result 0x1844u
#define results_boxes_placed 0x1845u
#define results_place 0x1846u
#define VIDEO_1847 0x1847u
#define running_player_values 0x1848u
#define object_group_count 0x184Au
#define players_stop_request 0x184Bu
#define players_idle_count 0x184Cu
#define heavy_object_workers 0x184Du
#define players_all_idle 0x184Eu
#define VIDEO_1850 0x1850u
#define stage_kept_object 0x1852u
#define stage_kept_object_2 0x1854u
#define unread_kept_word 0x1856u
#define player_drop_x 0x1858u
#define player_balloons_off 0x185Au
#define VIDEO_1860 0x1860u
#define least_attacked_player 0x1870u
#define nearest_player_found 0x1872u
#define stage_player_count 0x1874u
#define enemies_present 0x1876u
#define attackers_per_player_limit 0x1877u
#define walk_delay_turn 0x1878u
#define list_1_objects_in_play 0x1879u
#define child_objects_in_play 0x187Au
#define knockdown_turn 0x187Bu
#define girl_with_food_drop_count 0x187Cu
#define girl_with_food_leave_count 0x187Du
#define ninjas_dismissed 0x187Eu
#define rising_scenery_cue 0x187Fu
#define enemies_present_last_frame 0x1880u
#define VIDEO_1881 0x1881u
#define enemies_entered 0x1883u
#define police_car_stop_signal 0x1884u
#define enemies_allowed 0x1885u
#define enemy_walk_speed 0x1886u
#define dreamland_chain_x_offset 0x1888u
#define floor_raise_height 0x188Bu
#define dreamland_boss_phase_vitality 0x188Cu
#define hold_both_scrolls 0x189Cu
#define enemy_random_number 0x189Eu
#define scene_state 0x18E0u
#define scene_substate 0x18E1u
#define scene_wait 0x18E2u
#define scene_short_wait 0x18E3u
#define scene_palette_effect 0x18E4u
#define scene_layer_a_speed 0x18E5u
#define staff_roll_line 0x18E6u
#define scene_second_wait 0x18E7u
#define bonus_1_presses 0x18E8u
#define ending_family_step 0x18E9u
#define dream_wave_line 0x18EAu
#define scene_layer_b_speed 0x18EBu
#define dream_wave_step 0x18ECu
#define dream_wave_size 0x18EDu
#define scene_shared_value 0x18EEu
#define bonus_title_frames 0x18EFu
#define chain_lead_link 0x18F0u
#define bonus_title_step 0x18F1u
#define chain_end_link 0x18F2u
#define dream_wave_hold_frames 0x18F3u
#define reunion_spot_x 0x18F4u
#define reunion_spot_y 0x18F6u
#define reunion_camera_x 0x18F8u
#define reunion_camera_y 0x18FAu
#define maggie_rescuer 0x18FCu
#define tile_chip_layer_a_x 0x1A00u
#define tile_chip_scroll_control 0x1C80u
#define tile_chip_irq_control 0x1D00u
#define tile_chip_banks_0_1 0x1D80u
#define VIDEO_1E00 0x1E00u
#define tile_chip_flip 0x1E80u
#define tile_chip_banks_2_3 0x1F00u
#define coin_switch_port 0x1F80u
#define test_eeprom_port 0x1F81u
#define player_1_input_port 0x1F90u
#define player_2_input_port 0x1F91u
#define player_3_input_port 0x1F92u
#define player_4_input_port 0x1F93u
#define sprite_chip_scroll_x 0x1FA0u
#define sprite_chip_scroll_y 0x1FA2u
#define sprite_chip_rom_bottom 0x1FA4u
#define sprite_chip_control_register 0x1FA5u
#define sprite_chip_rom_high 0x1FA6u
#define sprite_chip_rom_middle 0x1FA7u
#define background_priority 0x1FB0u
#define fixed_layer_priority 0x1FB2u
#define layer_a_priority 0x1FB3u
#define layer_b_priority 0x1FB4u
#define IO_1FB6 0x1FB6u
#define IO_1FB7 0x1FB7u
#define IO_1FB8 0x1FB8u
#define colour_bases_back_sprites_fixed 0x1FB9u
#define colour_bases_layers_a_b 0x1FBAu
#define IO_1FBB 0x1FBBu
#define IO_1FBC 0x1FBCu
#define board_output_register 0x1FC0u
#define board_control_register 0x1FC2u
#define sound_irq_port 0x1FC4u
#define sound_command_port 0x1FC6u
#define sound_echo_port 0x1FC7u
#define sprite_chip_rom_first_byte 0x1FC8u
#define sprite_chip_rom_second_byte 0x1FC9u
#define watchdog_port 0x1FCAu
#define VIDEO_2000 0x2000u
#define VIDEO_2127 0x2127u
#define VIDEO_26DD 0x26DDu
#define tile_chip_layer_b_y 0x380Cu
#define name_entry_state 0x3840u
#define name_entry_records 0x3842u
#define name_entry_time 0x385Eu
#define name_entry_ranking 0x3860u
#define VIDEO_3862 0x3862u
#define name_entry_letter_taken 0x386Cu
#define name_entry_maggie_sound_played 0x386Du
#define tile_chip_layer_b_x 0x3A00u
#define palette_jobs 0x3C00u

/* data of the program symbols.txt and the assets label (their CPU addresses) */
#define map_scenes_a_high_3_1_ADDRESS 0x6000u    /* 000000 */
#define map_scenes_a_high_3_1_0_ADDRESS 0x6004u    /* 000004 */
#define map_scenes_a_high_3_1_1_ADDRESS 0x6084u    /* 000084 */
#define map_scenes_a_high_11_1_ADDRESS 0x6104u    /* 000104 */
#define map_scenes_a_high_11_1_0_ADDRESS 0x6108u    /* 000108 */
#define map_scenes_a_high_11_1_1_ADDRESS 0x6188u    /* 000188 */
#define map_scenes_a_high_11_1_1_rest_ADDRESS 0x6208u    /* 000208 */
#define map_scenes_a_high_11_1_1_rest_2_ADDRESS 0x620Cu    /* 00020C */
#define map_scenes_a_0_0_ADDRESS 0x630Cu    /* 00030C */
#define map_scenes_a_0_0_0_ADDRESS 0x631Cu    /* 00031C */
#define map_scenes_a_0_0_1_ADDRESS 0x639Cu    /* 00039C */
#define map_scenes_a_0_0_2_ADDRESS 0x641Cu    /* 00041C */
#define map_scenes_a_0_0_3_ADDRESS 0x649Cu    /* 00049C */
#define map_scenes_a_0_0_4_ADDRESS 0x651Cu    /* 00051C */
#define map_scenes_a_0_0_5_ADDRESS 0x659Cu    /* 00059C */
#define map_scenes_a_0_0_6_ADDRESS 0x661Cu    /* 00061C */
#define map_scenes_a_0_0_7_ADDRESS 0x669Cu    /* 00069C */
#define map_scenes_a_0_1_ADDRESS 0x671Cu    /* 00071C */
#define map_scenes_a_0_1_0_ADDRESS 0x672Cu    /* 00072C */
#define map_scenes_a_0_1_1_ADDRESS 0x67ACu    /* 0007AC */
#define map_scenes_a_0_1_2_ADDRESS 0x682Cu    /* 00082C */
#define map_scenes_a_0_1_3_ADDRESS 0x68ACu    /* 0008AC */
#define map_scenes_a_0_1_4_ADDRESS 0x692Cu    /* 00092C */
#define map_scenes_a_0_1_5_ADDRESS 0x69ACu    /* 0009AC */
#define map_scenes_a_0_1_6_ADDRESS 0x6A2Cu    /* 000A2C */
#define map_scenes_a_0_1_7_ADDRESS 0x6AACu    /* 000AAC */
#define map_scenes_a_0_2_ADDRESS 0x6B2Cu    /* 000B2C */
#define map_scenes_a_0_2_0_ADDRESS 0x6B3Cu    /* 000B3C */
#define map_scenes_a_0_2_1_ADDRESS 0x6BBCu    /* 000BBC */
#define map_scenes_a_0_2_2_ADDRESS 0x6C3Cu    /* 000C3C */
#define map_scenes_a_0_2_3_ADDRESS 0x6CBCu    /* 000CBC */
#define map_scenes_a_0_2_4_ADDRESS 0x6D3Cu    /* 000D3C */
#define map_scenes_a_0_2_5_ADDRESS 0x6DBCu    /* 000DBC */
#define map_scenes_a_0_2_6_ADDRESS 0x6E3Cu    /* 000E3C */
#define map_scenes_a_0_2_7_ADDRESS 0x6EBCu    /* 000EBC */
#define map_scenes_b_0_0_ADDRESS 0x6F3Cu    /* 000F3C */
#define map_scenes_b_0_0_0_ADDRESS 0x6F48u    /* 000F48 */
#define map_scenes_b_0_0_1_ADDRESS 0x6FC8u    /* 000FC8 */
#define map_scenes_b_0_0_2_ADDRESS 0x7048u    /* 001048 */
#define map_scenes_b_0_0_3_ADDRESS 0x70C8u    /* 0010C8 */
#define map_scenes_b_0_0_4_ADDRESS 0x7148u    /* 001148 */
#define map_scenes_b_0_0_5_ADDRESS 0x71C8u    /* 0011C8 */
#define map_scenes_a_high_1_0_ADDRESS 0x7248u    /* 001248 */
#define map_scenes_a_high_1_0_0_ADDRESS 0x724Eu    /* 00124E */
#define map_scenes_a_high_1_0_1_ADDRESS 0x72CEu    /* 0012CE */
#define map_scenes_a_high_1_0_2_ADDRESS 0x734Eu    /* 00134E */
#define map_scenes_a_high_1_1_ADDRESS 0x73CEu    /* 0013CE */
#define map_scenes_a_high_1_1_0_ADDRESS 0x73D2u    /* 0013D2 */
#define map_scenes_a_high_1_1_1_ADDRESS 0x7552u    /* 001552 */
#define map_scenes_b_high_1_0_ADDRESS 0x76D2u    /* 0016D2 */
#define map_scenes_b_high_1_0_0_ADDRESS 0x76D8u    /* 0016D8 */
#define map_scenes_b_high_1_0_1_ADDRESS 0x7758u    /* 001758 */
#define map_scenes_b_high_1_0_2_ADDRESS 0x77D8u    /* 0017D8 */
#define map_scenes_a_high_4_2_ADDRESS 0x7858u    /* 001858 */
#define map_scenes_a_high_4_2_0_ADDRESS 0x785Cu    /* 00185C */
#define map_scenes_a_high_4_2_1_ADDRESS 0x78DCu    /* 0018DC */
#define map_scenes_a_high_9_1_ADDRESS 0x795Cu    /* 00195C */
#define map_scenes_a_high_9_1_0_ADDRESS 0x7960u    /* 001960 */
#define map_scenes_a_high_9_1_1_ADDRESS 0x79E0u    /* 0019E0 */
#define map_scenes_a_high_9_3_ADDRESS 0x7A60u    /* 001A60 */
#define map_scenes_a_high_9_3_0_ADDRESS 0x7A64u    /* 001A64 */
#define map_scenes_a_high_9_3_1_ADDRESS 0x7AE4u    /* 001AE4 */
#define map_scenes_b_high_9_1_ADDRESS 0x7B64u    /* 001B64 */
#define map_scenes_b_high_9_1_0_ADDRESS 0x7B68u    /* 001B68 */
#define map_scenes_b_high_9_1_1_ADDRESS 0x7BE8u    /* 001BE8 */
#define map_scenes_b_high_9_3_ADDRESS 0x7C68u    /* 001C68 */
#define map_scenes_b_high_9_3_0_ADDRESS 0x7C6Cu    /* 001C6C */
#define map_scenes_b_high_9_3_1_ADDRESS 0x7CECu    /* 001CEC */
#define map_scenes_b_high_4_1_ADDRESS 0x7D6Cu    /* 001D6C */
#define map_scenes_b_high_4_1_0_ADDRESS 0x7D7Eu    /* 001D7E */
#define map_scenes_b_high_4_1_8_ADDRESS 0x7DFEu    /* 001DFE */
#define map_scenes_b_high_13_3_ADDRESS 0x7E7Eu    /* 001E7E */
#define map_scenes_b_high_13_3_0_ADDRESS 0x7E82u    /* 001E82 */
#define map_scenes_b_high_13_3_1_ADDRESS 0x7F02u    /* 001F02 */
#define map_scenes_b_high_13_3_1_rest_ADDRESS 0x7F82u    /* 001F82 */
#define map_scenes_b_high_13_3_1_fill_ADDRESS 0x7F92u    /* 001F92 */
#define map_scenes_a_high_2_0_ADDRESS 0x6000u    /* 002000 */
#define map_scenes_a_high_2_0_0_ADDRESS 0x600Eu    /* 00200E */
#define map_scenes_a_high_2_0_1_ADDRESS 0x608Eu    /* 00208E */
#define map_scenes_a_high_2_0_2_ADDRESS 0x610Eu    /* 00210E */
#define map_scenes_a_high_2_0_3_ADDRESS 0x618Eu    /* 00218E */
#define map_scenes_a_high_2_0_4_ADDRESS 0x620Eu    /* 00220E */
#define map_scenes_a_high_2_0_5_ADDRESS 0x628Eu    /* 00228E */
#define map_scenes_a_high_2_0_6_ADDRESS 0x630Eu    /* 00230E */
#define map_scenes_b_high_2_0_ADDRESS 0x638Eu    /* 00238E */
#define map_scenes_b_high_2_0_0_ADDRESS 0x639Cu    /* 00239C */
#define map_scenes_b_high_2_0_1_ADDRESS 0x641Cu    /* 00241C */
#define map_scenes_b_high_2_0_2_ADDRESS 0x649Cu    /* 00249C */
#define map_scenes_b_high_2_0_3_ADDRESS 0x651Cu    /* 00251C */
#define map_scenes_b_high_2_0_4_ADDRESS 0x659Cu    /* 00259C */
#define map_scenes_b_high_2_0_5_ADDRESS 0x661Cu    /* 00261C */
#define map_scenes_b_high_2_0_6_ADDRESS 0x669Cu    /* 00269C */
#define map_scenes_a_high_4_0_ADDRESS 0x671Cu    /* 00271C */
#define map_scenes_a_high_4_0_0_ADDRESS 0x672Eu    /* 00272E */
#define map_scenes_a_high_4_0_1_ADDRESS 0x67AEu    /* 0027AE */
#define map_scenes_a_high_4_0_2_ADDRESS 0x682Eu    /* 00282E */
#define map_scenes_a_high_4_0_3_ADDRESS 0x68AEu    /* 0028AE */
#define map_scenes_a_high_4_0_4_ADDRESS 0x692Eu    /* 00292E */
#define map_scenes_a_high_4_0_5_ADDRESS 0x69AEu    /* 0029AE */
#define map_scenes_a_high_4_0_6_ADDRESS 0x6A2Eu    /* 002A2E */
#define map_scenes_a_high_4_0_7_ADDRESS 0x6AAEu    /* 002AAE */
#define map_scenes_a_high_4_0_8_ADDRESS 0x6B2Eu    /* 002B2E */
#define map_scenes_b_high_4_0_ADDRESS 0x6BAEu    /* 002BAE */
#define map_scenes_b_high_4_0_0_ADDRESS 0x6BC0u    /* 002BC0 */
#define map_scenes_b_high_4_0_1_ADDRESS 0x6C40u    /* 002C40 */
#define map_scenes_b_high_4_0_2_ADDRESS 0x6CC0u    /* 002CC0 */
#define map_scenes_b_high_4_0_3_ADDRESS 0x6D40u    /* 002D40 */
#define map_scenes_b_high_4_0_4_ADDRESS 0x6DC0u    /* 002DC0 */
#define map_scenes_b_high_4_0_5_ADDRESS 0x6E40u    /* 002E40 */
#define map_scenes_b_high_4_0_6_ADDRESS 0x6EC0u    /* 002EC0 */
#define map_scenes_b_high_4_0_7_ADDRESS 0x6F40u    /* 002F40 */
#define map_scenes_b_high_4_0_8_ADDRESS 0x6FC0u    /* 002FC0 */
#define map_scenes_a_high_4_3_ADDRESS 0x7040u    /* 003040 */
#define map_scenes_a_high_4_3_0_ADDRESS 0x7044u    /* 003044 */
#define map_scenes_a_high_4_3_1_ADDRESS 0x70C4u    /* 0030C4 */
#define map_scenes_a_high_5_0_ADDRESS 0x7144u    /* 003144 */
#define map_scenes_a_high_5_0_0_ADDRESS 0x7156u    /* 003156 */
#define map_scenes_a_high_5_0_1_ADDRESS 0x71D6u    /* 0031D6 */
#define map_scenes_a_high_5_0_2_ADDRESS 0x7256u    /* 003256 */
#define map_scenes_a_high_5_0_3_ADDRESS 0x72D6u    /* 0032D6 */
#define map_scenes_a_high_5_0_4_ADDRESS 0x7356u    /* 003356 */
#define map_scenes_a_high_5_0_5_ADDRESS 0x73D6u    /* 0033D6 */
#define map_scenes_a_high_5_0_6_ADDRESS 0x7456u    /* 003456 */
#define map_scenes_a_high_5_0_7_ADDRESS 0x74D6u    /* 0034D6 */
#define map_scenes_a_high_5_0_8_ADDRESS 0x7556u    /* 003556 */
#define map_scenes_b_high_5_0_ADDRESS 0x75D6u    /* 0035D6 */
#define map_scenes_b_high_5_0_0_ADDRESS 0x75E8u    /* 0035E8 */
#define map_scenes_b_high_5_0_1_ADDRESS 0x7668u    /* 003668 */
#define map_scenes_b_high_5_0_2_ADDRESS 0x76E8u    /* 0036E8 */
#define map_scenes_b_high_5_0_3_ADDRESS 0x7768u    /* 003768 */
#define map_scenes_b_high_5_0_4_ADDRESS 0x77E8u    /* 0037E8 */
#define map_scenes_b_high_5_0_5_ADDRESS 0x7868u    /* 003868 */
#define map_scenes_b_high_5_0_6_ADDRESS 0x78E8u    /* 0038E8 */
#define map_scenes_b_high_5_0_7_ADDRESS 0x7968u    /* 003968 */
#define map_scenes_b_high_5_0_8_ADDRESS 0x79E8u    /* 0039E8 */
#define map_scenes_a_high_9_2_ADDRESS 0x7A68u    /* 003A68 */
#define map_scenes_a_high_9_2_0_ADDRESS 0x7A6Cu    /* 003A6C */
#define map_scenes_a_high_9_2_1_ADDRESS 0x7AECu    /* 003AEC */
#define map_scenes_b_high_12_1_ADDRESS 0x7B6Cu    /* 003B6C */
#define map_scenes_b_high_12_1_0_ADDRESS 0x7B70u    /* 003B70 */
#define map_scenes_b_high_12_1_1_ADDRESS 0x7BF0u    /* 003BF0 */
#define map_scenes_a_high_0_0_ADDRESS 0x7C70u    /* 003C70 */
#define map_scenes_a_high_0_0_0_ADDRESS 0x7C74u    /* 003C74 */
#define map_scenes_a_high_0_0_1_ADDRESS 0x7CF4u    /* 003CF4 */
#define map_scenes_b_high_0_0_ADDRESS 0x7D74u    /* 003D74 */
#define map_scenes_b_high_0_0_0_ADDRESS 0x7D78u    /* 003D78 */
#define map_scenes_b_high_0_0_1_ADDRESS 0x7DF8u    /* 003DF8 */
#define map_scenes_b_high_11_1_ADDRESS 0x7E78u    /* 003E78 */
#define map_scenes_b_high_11_1_0_ADDRESS 0x7E7Cu    /* 003E7C */
#define map_scenes_b_high_11_1_1_ADDRESS 0x7EFCu    /* 003EFC */
#define map_scenes_b_high_11_1_1_rest_ADDRESS 0x7F7Cu    /* 003F7C */
#define map_scenes_b_high_11_1_1_fill_ADDRESS 0x7F8Cu    /* 003F8C */
#define map_scenes_a_high_8_0_ADDRESS 0x6000u    /* 004000 */
#define map_scenes_a_high_8_0_0_ADDRESS 0x6014u    /* 004014 */
#define map_scenes_a_high_8_0_1_ADDRESS 0x6094u    /* 004094 */
#define map_scenes_a_high_8_0_2_ADDRESS 0x6114u    /* 004114 */
#define map_scenes_a_high_8_0_3_ADDRESS 0x6194u    /* 004194 */
#define map_scenes_a_high_8_0_4_ADDRESS 0x6214u    /* 004214 */
#define map_scenes_a_high_8_0_5_ADDRESS 0x6294u    /* 004294 */
#define map_scenes_a_high_8_0_6_ADDRESS 0x6314u    /* 004314 */
#define map_scenes_a_high_8_0_7_ADDRESS 0x6394u    /* 004394 */
#define map_scenes_a_high_8_0_8_ADDRESS 0x6414u    /* 004414 */
#define map_scenes_a_high_8_0_9_ADDRESS 0x6494u    /* 004494 */
#define map_scenes_b_high_8_0_ADDRESS 0x6514u    /* 004514 */
#define map_scenes_b_high_8_0_0_ADDRESS 0x6528u    /* 004528 */
#define map_scenes_b_high_8_0_1_ADDRESS 0x65A8u    /* 0045A8 */
#define map_scenes_b_high_8_0_2_ADDRESS 0x6628u    /* 004628 */
#define map_scenes_b_high_8_0_3_ADDRESS 0x66A8u    /* 0046A8 */
#define map_scenes_b_high_8_0_4_ADDRESS 0x6728u    /* 004728 */
#define map_scenes_b_high_8_0_5_ADDRESS 0x67A8u    /* 0047A8 */
#define map_scenes_b_high_8_0_6_ADDRESS 0x6828u    /* 004828 */
#define map_scenes_b_high_8_0_7_ADDRESS 0x68A8u    /* 0048A8 */
#define map_scenes_b_high_8_0_8_ADDRESS 0x6928u    /* 004928 */
#define map_scenes_b_high_8_0_9_ADDRESS 0x69A8u    /* 0049A8 */
#define map_scenes_a_high_9_0_ADDRESS 0x6A28u    /* 004A28 */
#define map_scenes_a_high_9_0_0_ADDRESS 0x6A40u    /* 004A40 */
#define map_scenes_a_high_9_0_1_ADDRESS 0x6AC0u    /* 004AC0 */
#define map_scenes_a_high_9_0_2_ADDRESS 0x6B40u    /* 004B40 */
#define map_scenes_a_high_9_0_3_ADDRESS 0x6BC0u    /* 004BC0 */
#define map_scenes_a_high_9_0_4_ADDRESS 0x6C40u    /* 004C40 */
#define map_scenes_a_high_9_0_5_ADDRESS 0x6CC0u    /* 004CC0 */
#define map_scenes_a_high_9_0_6_ADDRESS 0x6D40u    /* 004D40 */
#define map_scenes_a_high_9_0_7_ADDRESS 0x6DC0u    /* 004DC0 */
#define map_scenes_a_high_9_0_8_ADDRESS 0x6E40u    /* 004E40 */
#define map_scenes_a_high_9_0_9_ADDRESS 0x6EC0u    /* 004EC0 */
#define map_scenes_a_high_9_0_10_ADDRESS 0x6F40u    /* 004F40 */
#define map_scenes_a_high_9_0_11_ADDRESS 0x6FC0u    /* 004FC0 */
#define map_scenes_b_high_9_0_ADDRESS 0x7040u    /* 005040 */
#define map_scenes_b_high_9_0_0_ADDRESS 0x7058u    /* 005058 */
#define map_scenes_b_high_9_0_1_ADDRESS 0x70D8u    /* 0050D8 */
#define map_scenes_b_high_9_0_2_ADDRESS 0x7158u    /* 005158 */
#define map_scenes_b_high_9_0_3_ADDRESS 0x71D8u    /* 0051D8 */
#define map_scenes_b_high_9_0_4_ADDRESS 0x7258u    /* 005258 */
#define map_scenes_b_high_9_0_5_ADDRESS 0x72D8u    /* 0052D8 */
#define map_scenes_b_high_9_0_6_ADDRESS 0x7358u    /* 005358 */
#define map_scenes_b_high_9_0_7_ADDRESS 0x73D8u    /* 0053D8 */
#define map_scenes_b_high_9_0_8_ADDRESS 0x7458u    /* 005458 */
#define map_scenes_b_high_9_0_9_ADDRESS 0x74D8u    /* 0054D8 */
#define map_scenes_b_high_9_0_10_ADDRESS 0x7558u    /* 005558 */
#define map_scenes_b_high_9_0_11_ADDRESS 0x75D8u    /* 0055D8 */
#define map_scenes_a_high_12_0_ADDRESS 0x7658u    /* 005658 */
#define map_scenes_a_high_12_0_0_ADDRESS 0x7670u    /* 005670 */
#define map_scenes_a_high_12_0_1_ADDRESS 0x76F0u    /* 0056F0 */
#define map_scenes_a_high_12_0_2_ADDRESS 0x7770u    /* 005770 */
#define map_scenes_a_high_12_0_3_ADDRESS 0x77F0u    /* 0057F0 */
#define map_scenes_a_high_12_0_4_ADDRESS 0x7870u    /* 005870 */
#define map_scenes_a_high_12_0_5_ADDRESS 0x78F0u    /* 0058F0 */
#define map_scenes_a_high_12_0_6_ADDRESS 0x7970u    /* 005970 */
#define map_scenes_a_high_12_0_7_ADDRESS 0x79F0u    /* 0059F0 */
#define map_scenes_a_high_12_0_8_ADDRESS 0x7A70u    /* 005A70 */
#define map_scenes_a_high_12_0_9_ADDRESS 0x7AF0u    /* 005AF0 */
#define map_scenes_a_high_12_0_10_ADDRESS 0x7B70u    /* 005B70 */
#define map_scenes_a_high_12_0_11_ADDRESS 0x7BF0u    /* 005BF0 */
#define map_scenes_b_high_13_2_ADDRESS 0x7C70u    /* 005C70 */
#define map_scenes_b_high_13_2_0_ADDRESS 0x7C76u    /* 005C76 */
#define map_scenes_b_high_13_2_1_ADDRESS 0x7CF6u    /* 005CF6 */
#define map_scenes_b_high_13_2_2_ADDRESS 0x7D76u    /* 005D76 */
#define map_scenes_a_high_11_2_ADDRESS 0x7DF6u    /* 005DF6 */
#define map_scenes_a_high_11_2_0_ADDRESS 0x7DFAu    /* 005DFA */
#define map_scenes_a_high_11_2_1_ADDRESS 0x7EFAu    /* 005EFA */
#define map_scenes_a_high_11_2_1_rest_ADDRESS 0x7FFAu    /* 005FFA */
#define map_scenes_b_high_12_0_ADDRESS 0x6000u    /* 006000 */
#define map_scenes_b_high_12_0_0_ADDRESS 0x6018u    /* 006018 */
#define map_scenes_b_high_12_0_1_ADDRESS 0x6098u    /* 006098 */
#define map_scenes_b_high_12_0_2_ADDRESS 0x6118u    /* 006118 */
#define map_scenes_b_high_12_0_3_ADDRESS 0x6198u    /* 006198 */
#define map_scenes_b_high_12_0_4_ADDRESS 0x6218u    /* 006218 */
#define map_scenes_b_high_12_0_5_ADDRESS 0x6298u    /* 006298 */
#define map_scenes_b_high_12_0_6_ADDRESS 0x6318u    /* 006318 */
#define map_scenes_b_high_12_0_7_ADDRESS 0x6398u    /* 006398 */
#define map_scenes_b_high_12_0_8_ADDRESS 0x6418u    /* 006418 */
#define map_scenes_b_high_12_0_9_ADDRESS 0x6498u    /* 006498 */
#define map_scenes_b_high_12_0_10_ADDRESS 0x6518u    /* 006518 */
#define map_scenes_b_high_12_0_11_ADDRESS 0x6598u    /* 006598 */
#define map_scenes_a_high_7_0_ADDRESS 0x6618u    /* 006618 */
#define map_scenes_a_high_7_0_0_ADDRESS 0x661Eu    /* 00661E */
#define map_scenes_a_high_7_0_1_ADDRESS 0x6A1Eu    /* 006A1E */
#define map_scenes_a_high_7_0_2_ADDRESS 0x6E1Eu    /* 006E1E */
#define map_scenes_b_high_7_0_ADDRESS 0x721Eu    /* 00721E */
#define map_scenes_b_high_7_0_0_ADDRESS 0x7224u    /* 007224 */
#define map_scenes_b_high_7_0_1_ADDRESS 0x72A4u    /* 0072A4 */
#define map_scenes_b_high_7_0_2_ADDRESS 0x7324u    /* 007324 */
#define map_scenes_b_high_10_0_ADDRESS 0x73A4u    /* 0073A4 */
#define map_scenes_b_high_10_0_0_ADDRESS 0x73B6u    /* 0073B6 */
#define map_scenes_b_high_10_0_1_ADDRESS 0x7436u    /* 007436 */
#define map_scenes_b_high_10_0_2_ADDRESS 0x74B6u    /* 0074B6 */
#define map_scenes_b_high_10_0_3_ADDRESS 0x7536u    /* 007536 */
#define map_scenes_b_high_10_0_4_ADDRESS 0x75B6u    /* 0075B6 */
#define map_scenes_b_high_10_0_5_ADDRESS 0x7636u    /* 007636 */
#define map_scenes_b_high_10_0_6_ADDRESS 0x76B6u    /* 0076B6 */
#define map_scenes_b_high_10_0_7_ADDRESS 0x7736u    /* 007736 */
#define map_scenes_b_high_10_0_8_ADDRESS 0x77B6u    /* 0077B6 */
#define map_scenes_a_high_5_1_ADDRESS 0x7836u    /* 007836 */
#define map_scenes_a_high_5_1_0_ADDRESS 0x783Au    /* 00783A */
#define map_scenes_a_high_5_1_1_ADDRESS 0x78BAu    /* 0078BA */
#define map_scenes_a_high_9_4_ADDRESS 0x793Au    /* 00793A */
#define map_scenes_a_high_9_4_0_ADDRESS 0x793Eu    /* 00793E */
#define map_scenes_a_high_9_4_1_ADDRESS 0x79BEu    /* 0079BE */
#define map_scenes_a_high_13_1_ADDRESS 0x7A3Eu    /* 007A3E */
#define map_scenes_a_high_13_1_0_ADDRESS 0x7A4Eu    /* 007A4E */
#define map_scenes_a_high_13_1_1_ADDRESS 0x7ACEu    /* 007ACE */
#define map_scenes_a_high_13_1_2_ADDRESS 0x7B4Eu    /* 007B4E */
#define map_scenes_a_high_13_1_3_ADDRESS 0x7BCEu    /* 007BCE */
#define map_scenes_a_high_13_1_4_ADDRESS 0x7C4Eu    /* 007C4E */
#define map_scenes_a_high_13_1_5_ADDRESS 0x7CCEu    /* 007CCE */
#define map_scenes_a_high_13_1_6_ADDRESS 0x7D4Eu    /* 007D4E */
#define map_scenes_a_high_13_1_7_ADDRESS 0x7DCEu    /* 007DCE */
#define map_scenes_a_high_13_3_ADDRESS 0x7E4Eu    /* 007E4E */
#define map_scenes_a_high_13_3_0_ADDRESS 0x7E52u    /* 007E52 */
#define map_scenes_a_high_13_3_1_ADDRESS 0x7ED2u    /* 007ED2 */
#define map_scenes_a_high_13_3_1_rest_ADDRESS 0x7F52u    /* 007F52 */
#define map_scenes_a_high_13_3_1_fill_ADDRESS 0x7F62u    /* 007F62 */
#define map_scenes_a_high_10_0_ADDRESS 0x6000u    /* 008000 */
#define map_scenes_a_high_10_0_0_ADDRESS 0x6004u    /* 008004 */
#define map_scenes_a_high_10_0_1_ADDRESS 0x6084u    /* 008084 */
#define block_scenes_b_high_7_0_ADDRESS 0x6104u    /* 008104 */
#define block_scenes_b_high_7_0_rest_ADDRESS 0x642Eu    /* 00842E */
#define block_scenes_a_high_13_1_ADDRESS 0x6464u    /* 008464 */
#define block_scenes_a_high_13_1_rest_ADDRESS 0x7298u    /* 009298 */
#define map_scenes_a_high_13_0_ADDRESS 0x72BCu    /* 0092BC */
#define map_scenes_a_high_13_0_0_ADDRESS 0x72C0u    /* 0092C0 */
#define map_scenes_a_high_13_0_1_ADDRESS 0x7340u    /* 009340 */
#define map_scenes_b_high_13_0_ADDRESS 0x73C0u    /* 0093C0 */
#define map_scenes_b_high_13_0_0_ADDRESS 0x73C4u    /* 0093C4 */
#define map_scenes_b_high_13_0_1_ADDRESS 0x74C4u    /* 0094C4 */
#define block_scenes_a_high_13_0_ADDRESS 0x75C4u    /* 0095C4 */
#define map_scenes_a_0_3_ADDRESS 0x79A2u    /* 0099A2 */
#define map_scenes_a_0_3_0_ADDRESS 0x79A6u    /* 0099A6 */
#define map_scenes_a_0_3_1_ADDRESS 0x7A26u    /* 009A26 */
#define block_scenes_a_0_3_ADDRESS 0x7AA6u    /* 009AA6 */
#define block_scenes_a_0_3_rest_ADDRESS 0x7C20u    /* 009C20 */
#define map_scenes_a_high_3_0_ADDRESS 0x7C32u    /* 009C32 */
#define map_scenes_a_high_3_0_0_ADDRESS 0x7C36u    /* 009C36 */
#define map_scenes_a_high_3_0_1_ADDRESS 0x7CB6u    /* 009CB6 */
#define block_scenes_a_high_3_0_ADDRESS 0x7D36u    /* 009D36 */
#define map_scenes_a_high_14_0_ADDRESS 0x7E44u    /* 009E44 */
#define map_scenes_a_high_14_0_0_ADDRESS 0x7E48u    /* 009E48 */
#define map_scenes_a_high_14_0_1_ADDRESS 0x7EC8u    /* 009EC8 */
#define map_scenes_a_high_14_0_1_rest_ADDRESS 0x7F48u    /* 009F48 */
#define map_scenes_a_high_14_0_1_fill_ADDRESS 0x7F58u    /* 009F58 */
#define map_scenes_a_high_14_0_1_rest_2_ADDRESS 0x7FD0u    /* 009FD0 */
#define map_scenes_a_high_14_0_1_fill_2_ADDRESS 0x7FE2u    /* 009FE2 */
#define block_scenes_a_high_10_0_ADDRESS 0x6000u    /* 00A000 */
#define block_scenes_a_high_10_0_rest_ADDRESS 0x64B6u    /* 00A4B6 */
#define block_scenes_b_high_10_0_ADDRESS 0x64C8u    /* 00A4C8 */
#define block_scenes_a_high_13_3_ADDRESS 0x77A0u    /* 00B7A0 */
#define map_scenes_a_high_13_2_ADDRESS 0x7998u    /* 00B998 */
#define map_scenes_a_high_13_2_0_ADDRESS 0x799Cu    /* 00B99C */
#define map_scenes_a_high_13_2_1_ADDRESS 0x7A1Cu    /* 00BA1C */
#define block_scenes_a_high_13_2_ADDRESS 0x7A9Cu    /* 00BA9C */
#define block_scenes_b_high_13_1_ADDRESS 0x7C04u    /* 00BC04 */
#define block_scenes_b_high_13_1_fill_ADDRESS 0x7F64u    /* 00BF64 */
#define block_scenes_a_high_9_0_ADDRESS 0x6000u    /* 00C000 */
#define block_scenes_b_high_13_2_ADDRESS 0x6DDAu    /* 00CDDA */
#define block_scenes_b_high_13_3_ADDRESS 0x72C6u    /* 00D2C6 */
#define block_scenes_a_high_14_0_ADDRESS 0x75CCu    /* 00D5CC */
#define block_scenes_b_high_14_0_ADDRESS 0x7A3Au    /* 00DA3A */
#define map_scenes_b_high_13_1_ADDRESS 0x7B00u    /* 00DB00 */
#define map_scenes_b_high_13_1_0_ADDRESS 0x7B10u    /* 00DB10 */
#define map_scenes_b_high_13_1_1_ADDRESS 0x7B90u    /* 00DB90 */
#define map_scenes_b_high_13_1_2_ADDRESS 0x7C10u    /* 00DC10 */
#define map_scenes_b_high_13_1_3_ADDRESS 0x7C90u    /* 00DC90 */
#define map_scenes_b_high_13_1_4_ADDRESS 0x7D10u    /* 00DD10 */
#define map_scenes_b_high_13_1_5_ADDRESS 0x7D90u    /* 00DD90 */
#define map_scenes_b_high_13_1_6_ADDRESS 0x7E10u    /* 00DE10 */
#define map_scenes_b_high_13_1_7_ADDRESS 0x7E90u    /* 00DE90 */
#define map_scenes_b_high_13_1_7_rest_ADDRESS 0x7F10u    /* 00DF10 */
#define map_scenes_b_high_13_1_7_fill_ADDRESS 0x7F20u    /* 00DF20 */
#define map_scenes_b_high_13_1_7_rest_2_ADDRESS 0x7F5Cu    /* 00DF5C */
#define map_scenes_b_high_13_1_7_rest_3_ADDRESS 0x7F5Eu    /* 00DF5E */
#define map_scenes_b_high_13_1_7_fill_2_ADDRESS 0x7FDEu    /* 00DFDE */
#define block_scenes_b_high_12_0_ADDRESS 0x6000u    /* 00E000 */
#define block_scenes_a_high_4_3_ADDRESS 0x72EAu    /* 00F2EA */
#define block_scenes_a_high_9_2_ADDRESS 0x76C8u    /* 00F6C8 */
#define block_scenes_b_high_9_3_ADDRESS 0x79CEu    /* 00F9CE */
#define block_scenes_a_high_9_3_ADDRESS 0x7D88u    /* 00FD88 */
#define map_scenes_a_2_0_ADDRESS 0x7F5Cu    /* 00FF5C */
#define map_scenes_a_2_0_0_ADDRESS 0x7F5Eu    /* 00FF5E */
#define map_scenes_a_2_0_0_rest_ADDRESS 0x7FDEu    /* 00FFDE */
#define map_scenes_a_2_0_0_fill_ADDRESS 0x7FEEu    /* 00FFEE */
#define block_scenes_a_high_12_0_ADDRESS 0x6000u    /* 010000 */
#define block_scenes_a_high_11_2_ADDRESS 0x7476u    /* 011476 */
#define block_scenes_a_high_11_2_rest_ADDRESS 0x76C8u    /* 0116C8 */
#define block_scenes_b_high_11_1_ADDRESS 0x778Eu    /* 01178E */
#define block_scenes_a_high_4_2_ADDRESS 0x7A94u    /* 011A94 */
#define map_scenes_b_1_0_ADDRESS 0x7F14u    /* 011F14 */
#define map_scenes_b_1_0_0_ADDRESS 0x7F16u    /* 011F16 */
#define map_scenes_b_1_0_0_rest_ADDRESS 0x7F96u    /* 011F96 */
#define map_scenes_b_1_0_0_fill_ADDRESS 0x7FA6u    /* 011FA6 */
#define block_scenes_b_high_9_0_ADDRESS 0x6000u    /* 012000 */
#define block_scenes_b_high_0_0_ADDRESS 0x7D40u    /* 013D40 */
#define block_scenes_a_high_5_1_ADDRESS 0x7DF4u    /* 013DF4 */
#define block_scenes_a_high_9_4_ADDRESS 0x7EF0u    /* 013EF0 */
#define block_scenes_a_high_9_4_rest_ADDRESS 0x7FECu    /* 013FEC */
#define block_scenes_a_high_9_4_fill_ADDRESS 0x7FFEu    /* 013FFE */
#define block_scenes_a_high_4_0_ADDRESS 0x6000u    /* 014000 */
#define block_scenes_a_high_4_0_rest_ADDRESS 0x6C06u    /* 014C06 */
#define block_scenes_b_high_4_0_ADDRESS 0x6C18u    /* 014C18 */
#define tile_pictures_0_tile_picture_ADDRESS 0x7A94u    /* 015A94 */
#define block_scenes_b_high_12_1_ADDRESS 0x7C8Bu    /* 015C8B */
#define block_scenes_b_high_12_1_rest_ADDRESS 0x7FEBu    /* 015FEB */
#define block_scenes_b_high_12_1_fill_ADDRESS 0x7FFDu    /* 015FFD */
#define block_scenes_a_high_8_0_ADDRESS 0x6000u    /* 016000 */
#define block_scenes_b_high_8_0_ADDRESS 0x6A32u    /* 016A32 */
#define block_scenes_a_high_5_0_ADDRESS 0x7626u    /* 017626 */
#define block_scenes_a_high_5_0_fill_ADDRESS 0x7F5Cu    /* 017F5C */
#define block_scenes_a_high_2_0_ADDRESS 0x6000u    /* 018000 */
#define block_scenes_b_high_2_0_ADDRESS 0x6AC2u    /* 018AC2 */
#define block_scenes_b_high_1_0_ADDRESS 0x7596u    /* 019596 */
#define block_scenes_b_high_9_1_ADDRESS 0x7BD8u    /* 019BD8 */
#define map_scenes_b_high_14_0_ADDRESS 0x7ECCu    /* 019ECC */
#define map_scenes_b_high_14_0_0_ADDRESS 0x7ED0u    /* 019ED0 */
#define map_scenes_b_high_14_0_1_ADDRESS 0x7F50u    /* 019F50 */
#define map_scenes_b_high_14_0_1_rest_ADDRESS 0x7FD0u    /* 019FD0 */
#define map_scenes_b_high_14_0_1_fill_ADDRESS 0x7FE0u    /* 019FE0 */
#define block_scenes_a_0_2_ADDRESS 0x6000u    /* 01A000 */
#define block_scenes_a_high_11_1_ADDRESS 0x69B4u    /* 01A9B4 */
#define block_scenes_b_high_5_0_ADDRESS 0x6D5Cu    /* 01AD5C */
#define block_scenes_a_high_1_1_ADDRESS 0x7452u    /* 01B452 */
#define block_scenes_a_high_1_1_rest_ADDRESS 0x7C7Au    /* 01BC7A */
#define block_scenes_a_high_9_1_ADDRESS 0x7C8Cu    /* 01BC8C */
#define block_scenes_a_high_9_1_fill_ADDRESS 0x7F26u    /* 01BF26 */
#define block_scenes_a_0_1_ADDRESS 0x6000u    /* 01C000 */
#define block_scenes_a_1_0_ADDRESS 0x753Cu    /* 01D53C */
#define block_scenes_a_0_0_ADDRESS 0x6000u    /* 01E000 */
#define block_scenes_b_0_0_ADDRESS 0x71B8u    /* 01F1B8 */
#define block_scenes_a_high_0_0_ADDRESS 0x7C0Eu    /* 01FC0E */
#define block_scenes_a_high_0_0_rest_ADDRESS 0x7FC8u    /* 01FFC8 */
#define block_scenes_a_high_0_0_fill_ADDRESS 0x7FFEu    /* 01FFFE */
#define unused_bonus_second_sign_code_fill_ADDRESS 0x6E8Au    /* 020E8A */
#define bank_10_copyright_text_ADDRESS 0x7B27u    /* 021B27 */
#define bonus_1_intro_states_ADDRESS 0x7B80u    /* 021B80 */
#define bonus_1_contest_states_ADDRESS 0x7B86u    /* 021B86 */
#define bonus_1_contest_start_steps_ADDRESS 0x7B8Cu    /* 021B8C */
#define bonus_1_contest_play_steps_ADDRESS 0x7B90u    /* 021B90 */
#define bonus_1_finish_steps_ADDRESS 0x7B94u    /* 021B94 */
#define bonus_1_flight_states_ADDRESS 0x7B9Eu    /* 021B9E */
#define bonus_1_fly_states_ADDRESS 0x7BA2u    /* 021BA2 */
#define bonus_1_popped_steps_ADDRESS 0x7BAAu    /* 021BAA */
#define bonus_pan_steps_ADDRESS 0x7BB2u    /* 021BB2 */
#define bonus_hint_blink_steps_ADDRESS 0x7BB6u    /* 021BB6 */
#define bonus_title_steps_ADDRESS 0x7BBEu    /* 021BBE */
#define bonus_placement_records_rest_ADDRESS 0x7D18u    /* 021D18 */
#define bonus_2_unread_bytes_2_fill_ADDRESS 0x7D6Bu    /* 021D6B */
#define bonus_draw_sign_text_ADDRESS 0x7D6Du    /* 021D6D */
#define unused_bonus_sign_text_fill_ADDRESS 0x7D79u    /* 021D79 */
#define bonus_results_states_ADDRESS 0x7D7Bu    /* 021D7B */
#define bonus_result_text_ADDRESS 0x7DAAu    /* 021DAA */
#define bonus_result_player_text_ADDRESS 0x7DBDu    /* 021DBD */
#define bonus_result_absent_text_ADDRESS 0x7DD1u    /* 021DD1 */
#define bonus_results_place_next_table_ADDRESS 0x7DDFu    /* 021DDF */
#define bonus_result_box_tiles_ADDRESS 0x7DE0u    /* 021DE0 */
#define bonus_results_read_places_table_ADDRESS 0x7E18u    /* 021E18 */
#define bonus_results_read_places_table_rest_ADDRESS 0x7E19u    /* 021E19 */
#define wrestler_states_ADDRESS 0x7E47u    /* 021E47 */
#define wrestler_beaten_actions_ADDRESS 0x7E57u    /* 021E57 */
#define wrestler_knocked_down_actions_ADDRESS 0x7E5Bu    /* 021E5B */
#define wrestler_flinch_actions_ADDRESS 0x7E61u    /* 021E61 */
#define wrestler_entrance_actions_ADDRESS 0x7E65u    /* 021E65 */
#define wrestler_punch_actions_ADDRESS 0x7E75u    /* 021E75 */
#define wrestler_guard_actions_ADDRESS 0x7E7Bu    /* 021E7B */
#define wrestler_jump_actions_ADDRESS 0x7E7Du    /* 021E7D */
#define wrestler_idle_actions_ADDRESS 0x7E85u    /* 021E85 */
#define wrestler_take_hit_table_ADDRESS 0x7EEDu    /* 021EED */
#define wrestler_take_hit_table_rest_ADDRESS 0x7EF1u    /* 021EF1 */
#define wrestler_take_hit_table_fill_ADDRESS 0x7EF3u    /* 021EF3 */
#define stage_7_boss_helper_throw_end_fill_ADDRESS 0x7221u    /* 023221 */
#define stage_7_boss_helper_update_table_ADDRESS 0x7510u    /* 023510 */
#define name_entry_maggie_steps_table_ADDRESS 0x7516u    /* 023516 */
#define code_table_023602_ADDRESS 0x7602u    /* 023602 */
#define ending_states_ADDRESS 0x7669u    /* 023669 */
#define staff_roll_titles_rest_ADDRESS 0x76E5u    /* 0236E5 */
#define staff_roll_titles_rest_2_ADDRESS 0x76E8u    /* 0236E8 */
#define staff_roll_titles_rest_3_ADDRESS 0x76F8u    /* 0236F8 */
#define staff_roll_titles_rest_4_ADDRESS 0x770Au    /* 02370A */
#define staff_roll_titles_rest_5_ADDRESS 0x771Bu    /* 02371B */
#define staff_roll_titles_rest_6_ADDRESS 0x7733u    /* 023733 */
#define staff_roll_titles_rest_7_ADDRESS 0x7746u    /* 023746 */
#define staff_roll_titles_rest_8_ADDRESS 0x775Fu    /* 02375F */
#define staff_roll_titles_rest_9_ADDRESS 0x776Au    /* 02376A */
#define staff_roll_titles_rest_10_ADDRESS 0x777Cu    /* 02377C */
#define staff_roll_titles_rest_11_ADDRESS 0x778Du    /* 02378D */
#define staff_roll_titles_rest_12_ADDRESS 0x779Du    /* 02379D */
#define staff_roll_titles_rest_13_ADDRESS 0x77AEu    /* 0237AE */
#define staff_roll_titles_rest_14_ADDRESS 0x77BFu    /* 0237BF */
#define staff_roll_titles_rest_15_ADDRESS 0x77D0u    /* 0237D0 */
#define staff_roll_titles_rest_16_ADDRESS 0x77E1u    /* 0237E1 */
#define staff_roll_titles_rest_17_ADDRESS 0x77EEu    /* 0237EE */
#define staff_roll_titles_rest_18_ADDRESS 0x77FBu    /* 0237FB */
#define staff_roll_titles_rest_19_ADDRESS 0x7808u    /* 023808 */
#define staff_roll_titles_rest_20_ADDRESS 0x780Bu    /* 02380B */
#define staff_roll_names_rest_ADDRESS 0x7861u    /* 023861 */
#define staff_roll_names_rest_2_ADDRESS 0x7864u    /* 023864 */
#define staff_roll_names_rest_3_ADDRESS 0x787Bu    /* 02387B */
#define staff_roll_names_rest_4_ADDRESS 0x7886u    /* 023886 */
#define staff_roll_names_rest_5_ADDRESS 0x7899u    /* 023899 */
#define staff_roll_names_rest_6_ADDRESS 0x78A6u    /* 0238A6 */
#define staff_roll_names_rest_7_ADDRESS 0x78B1u    /* 0238B1 */
#define staff_roll_names_rest_8_ADDRESS 0x78C9u    /* 0238C9 */
#define staff_roll_names_rest_9_ADDRESS 0x78D5u    /* 0238D5 */
#define staff_roll_names_rest_10_ADDRESS 0x78E1u    /* 0238E1 */
#define staff_roll_names_rest_11_ADDRESS 0x78EEu    /* 0238EE */
#define staff_roll_names_rest_12_ADDRESS 0x7903u    /* 023903 */
#define staff_roll_names_rest_13_ADDRESS 0x791Cu    /* 02391C */
#define staff_roll_names_rest_14_ADDRESS 0x7926u    /* 023926 */
#define staff_roll_names_rest_15_ADDRESS 0x7931u    /* 023931 */
#define staff_roll_names_rest_16_ADDRESS 0x793Eu    /* 02393E */
#define staff_roll_names_rest_17_ADDRESS 0x7947u    /* 023947 */
#define staff_roll_names_rest_18_ADDRESS 0x7950u    /* 023950 */
#define staff_roll_names_rest_19_ADDRESS 0x795Du    /* 02395D */
#define staff_roll_names_rest_20_ADDRESS 0x796Du    /* 02396D */
#define staff_roll_names_rest_21_ADDRESS 0x7989u    /* 023989 */
#define staff_roll_names_rest_22_ADDRESS 0x798Cu    /* 02398C */
#define stage_7_boss_states_ADDRESS 0x7992u    /* 023992 */
#define stage_7_boss_beaten_actions_ADDRESS 0x79A0u    /* 0239A0 */
#define stage_7_boss_knocked_down_actions_ADDRESS 0x79A4u    /* 0239A4 */
#define stage_7_boss_flinch_actions_ADDRESS 0x79AAu    /* 0239AA */
#define stage_7_boss_entrance_actions_ADDRESS 0x79AEu    /* 0239AE */
#define stage_7_boss_attack_actions_ADDRESS 0x79BCu    /* 0239BC */
#define stage_7_boss_charge_actions_ADDRESS 0x79C2u    /* 0239C2 */
#define stage_7_boss_jump_away_actions_ADDRESS 0x79C8u    /* 0239C8 */
#define stage_7_boss_order_throw_child_ADDRESS 0x7A5Eu    /* 023A5E */
#define stage_7_boss_helper_states_ADDRESS 0x7A66u    /* 023A66 */
#define stage_7_boss_helper_move_actions_ADDRESS 0x7A76u    /* 023A76 */
#define stage_7_boss_helper_attack_actions_ADDRESS 0x7A7Au    /* 023A7A */
#define stage_7_boss_helper_distances_fill_ADDRESS 0x7A96u    /* 023A96 */
#define game_texts_address_fill_ADDRESS 0x6023u    /* 024023 */
#define wave_sine_fill_ADDRESS 0x759Fu    /* 02559F */
#define stage_1_end_states_ADDRESS 0x7700u    /* 025700 */
#define stage_2_end_states_ADDRESS 0x770Au    /* 02570A */
#define stage_end_jump_away_steps_ADDRESS 0x771Au    /* 02571A */
#define stage_end_jumper_steps_ADDRESS 0x771Eu    /* 02571E */
#define stage_5_end_states_ADDRESS 0x7726u    /* 025726 */
#define stage_6_end_states_ADDRESS 0x7732u    /* 025732 */
#define stage_6_wake_states_ADDRESS 0x7738u    /* 025738 */
#define post_bonus_2_scene_states_ADDRESS 0x7740u    /* 025740 */
#define stage_7_scene_states_ADDRESS 0x774Au    /* 02574A */
#define stage_7_scene_steps_ADDRESS 0x7752u    /* 025752 */
#define stage_7_end_states_ADDRESS 0x775Au    /* 02575A */
#define stage_8_start_states_ADDRESS 0x7766u    /* 025766 */
#define stage_8_start_run_players_states_ADDRESS 0x7774u    /* 025774 */
#define stage_8_end_states_ADDRESS 0x7780u    /* 025780 */
#define stage_8_end_reunion_table_ADDRESS 0x7790u    /* 025790 */
#define stage_8_end_run_family_states_ADDRESS 0x77FFu    /* 0257FF */
#define stage_8_end_walker_actions_ADDRESS 0x780Bu    /* 02580B */
#define stage_8_end_extra_actions_ADDRESS 0x7813u    /* 025813 */
#define stage_8_end_slow_extra_actions_ADDRESS 0x781Bu    /* 02581B */
#define stage_8_end_maggie_taker_actions_ADDRESS 0x7823u    /* 025823 */
#define stage_8_end_late_run_steps_table_ADDRESS 0x782Bu    /* 02582B */
#define absent_player_blanks_table_ADDRESS 0x79F5u    /* 0259F5 */
#define absent_player_blanks_table_2_ADDRESS 0x7A01u    /* 025A01 */
#define dream_wave_grow_steps_ADDRESS 0x7A0Du    /* 025A0D */
#define dream_wave_fade_out_steps_ADDRESS 0x7A13u    /* 025A13 */
#define game_texts_0_ADDRESS 0x7A85u    /* 025A85 */
#define game_texts_2_ADDRESS 0x7AABu    /* 025AAB */
#define game_texts_3_ADDRESS 0x7B80u    /* 025B80 */
#define game_texts_4_ADDRESS 0x7B8Au    /* 025B8A */
#define game_texts_5_ADDRESS 0x7B8Fu    /* 025B8F */
#define game_texts_6_ADDRESS 0x7B9Fu    /* 025B9F */
#define game_texts_7_ADDRESS 0x7BAEu    /* 025BAE */
#define game_texts_8_ADDRESS 0x7BB3u    /* 025BB3 */
#define game_texts_9_ADDRESS 0x7BB9u    /* 025BB9 */
#define game_texts_10_ADDRESS 0x7BC9u    /* 025BC9 */
#define game_texts_11_ADDRESS 0x7BD4u    /* 025BD4 */
#define game_texts_12_ADDRESS 0x7C2Du    /* 025C2D */
#define game_texts_13_ADDRESS 0x7C59u    /* 025C59 */
#define game_texts_14_ADDRESS 0x7C63u    /* 025C63 */
#define game_texts_15_ADDRESS 0x7D1Cu    /* 025D1C */
#define game_texts_16_ADDRESS 0x7DE2u    /* 025DE2 */
#define game_texts_17_ADDRESS 0x7E3Eu    /* 025E3E */
#define game_texts_18_ADDRESS 0x7E9Au    /* 025E9A */
#define game_texts_19_ADDRESS 0x7EA8u    /* 025EA8 */
#define game_texts_20_ADDRESS 0x7EB6u    /* 025EB6 */
#define game_texts_20_fill_ADDRESS 0x7EBFu    /* 025EBF */
#define camera_y_free_up_fill_ADDRESS 0x63C5u    /* 0263C5 */
#define boss_door_stage_8_table_ADDRESS 0x790Cu    /* 02790C */
#define cemetery_scroll_update_table_ADDRESS 0x792Eu    /* 02792E */
#define stage_5_scroll_table_ADDRESS 0x793Au    /* 02793A */
#define stage_5_scroll_parts_ADDRESS 0x794Cu    /* 02794C */
#define stage_7_scroll_table_ADDRESS 0x79F6u    /* 0279F6 */
#define screen_shake_table_ADDRESS 0x79FAu    /* 0279FA */
#define screen_shake_by_kind_table_ADDRESS 0x79FEu    /* 0279FE */
#define camera_check_x_table_ADDRESS 0x7A17u    /* 027A17 */
#define camera_check_x_table_2_ADDRESS 0x7A21u    /* 027A21 */
#define camera_check_y_table_ADDRESS 0x7A2Bu    /* 027A2B */
#define camera_check_y_table_2_ADDRESS 0x7A33u    /* 027A33 */
#define camera_next_entry_table_ADDRESS 0x7A47u    /* 027A47 */
#define camera_scale_move_table_ADDRESS 0x7A57u    /* 027A57 */
#define stage_records_fill_ADDRESS 0x7C58u    /* 027C58 */
#define stage_records_rest_ADDRESS 0x7C62u    /* 027C62 */
#define krusty_balloon_states_ADDRESS 0x7C68u    /* 027C68 */
#define krusty_balloon_beaten_actions_ADDRESS 0x7C74u    /* 027C74 */
#define krusty_balloon_knocked_up_actions_ADDRESS 0x7C7Cu    /* 027C7C */
#define krusty_balloon_come_in_actions_ADDRESS 0x7C80u    /* 027C80 */
#define krusty_balloon_attack_actions_ADDRESS 0x7C8Cu    /* 027C8C */
#define krusty_balloon_volley_actions_ADDRESS 0x7C92u    /* 027C92 */
#define krusty_balloon_stomping_actions_ADDRESS 0x7C9Cu    /* 027C9C */
#define krusty_balloon_throw_directions_ADDRESS 0x7CA0u    /* 027CA0 */
#define krusty_balloon_wobble_steps_ADDRESS 0x7CA6u    /* 027CA6 */
#define krusty_balloon_rebound_steps_ADDRESS 0x7CAEu    /* 027CAE */
#define krusty_balloon_throw_z_speeds_rest_ADDRESS 0x7D3Cu    /* 027D3C */
#define krusty_balloon_shot_states_ADDRESS 0x7D3Eu    /* 027D3E */
#define title_cards_by_scene_ADDRESS 0x7D46u    /* 027D46 */
#define stage_1_title_card_steps_ADDRESS 0x7D5Eu    /* 027D5E */
#define stage_2_title_card_steps_ADDRESS 0x7D64u    /* 027D64 */
#define stage_3_title_card_steps_ADDRESS 0x7D6Au    /* 027D6A */
#define stage_4_title_card_steps_ADDRESS 0x7D70u    /* 027D70 */
#define stage_5_title_card_steps_ADDRESS 0x7D76u    /* 027D76 */
#define stage_6_title_card_steps_ADDRESS 0x7D7Cu    /* 027D7C */
#define stage_7_title_card_steps_ADDRESS 0x7D82u    /* 027D82 */
#define stage_8_title_card_steps_ADDRESS 0x7D8Au    /* 027D8A */
#define stage_1_title_text_ADDRESS 0x7D90u    /* 027D90 */
#define stage_2_title_text_ADDRESS 0x7DB1u    /* 027DB1 */
#define stage_3_title_text_ADDRESS 0x7DC8u    /* 027DC8 */
#define stage_4_title_text_ADDRESS 0x7DF4u    /* 027DF4 */
#define stage_5_title_text_ADDRESS 0x7E0Du    /* 027E0D */
#define stage_6_title_text_ADDRESS 0x7E2Bu    /* 027E2B */
#define stage_7_title_text_ADDRESS 0x7E41u    /* 027E41 */
#define stage_8_title_text_ADDRESS 0x7E57u    /* 027E57 */
#define story_1_states_ADDRESS 0x7ED5u    /* 027ED5 */
#define story_1_rise_steps_ADDRESS 0x7EE1u    /* 027EE1 */
#define story_1_pan_steps_ADDRESS 0x7EE7u    /* 027EE7 */
#define story_1_end_steps_ADDRESS 0x7EEBu    /* 027EEB */
#define story_1_family_scripts_ADDRESS 0x7F01u    /* 027F01 */
#define story_1_marge_steps_ADDRESS 0x7F09u    /* 027F09 */
#define story_1_homer_steps_ADDRESS 0x7F0Du    /* 027F0D */
#define story_1_bart_steps_ADDRESS 0x7F13u    /* 027F13 */
#define story_1_lisa_steps_ADDRESS 0x7F17u    /* 027F17 */
#define story_1_runner_scripts_ADDRESS 0x7F1Bu    /* 027F1B */
#define story_1_smithers_steps_ADDRESS 0x7F21u    /* 027F21 */
#define story_1_first_goon_steps_ADDRESS 0x7F2Bu    /* 027F2B */
#define story_1_second_goon_steps_ADDRESS 0x7F33u    /* 027F33 */
#define story_1_text_steps_ADDRESS 0x7F3Bu    /* 027F3B */
#define story_1_dropped_object_steps_ADDRESS 0x7F43u    /* 027F43 */
#define story_1_marge_start_ADDRESS 0x7F47u    /* 027F47 */
#define story_1_homer_start_ADDRESS 0x7F51u    /* 027F51 */
#define story_1_bart_start_ADDRESS 0x7F5Bu    /* 027F5B */
#define story_1_lisa_start_ADDRESS 0x7F65u    /* 027F65 */
#define story_1_text_start_ADDRESS 0x7F6Fu    /* 027F6F */
#define story_1_smithers_start_ADDRESS 0x7F79u    /* 027F79 */
#define story_1_first_goon_start_ADDRESS 0x7F83u    /* 027F83 */
#define story_1_second_goon_start_ADDRESS 0x7F8Du    /* 027F8D */
#define story_1_second_goon_start_rest_ADDRESS 0x7F97u    /* 027F97 */
#define story_1_street_object_start_1_ADDRESS 0x7FA1u    /* 027FA1 */
#define story_1_street_object_start_1_rest_ADDRESS 0x7FABu    /* 027FAB */
#define story_1_street_object_start_2_ADDRESS 0x7FB5u    /* 027FB5 */
#define story_1_street_text_start_ADDRESS 0x7FBFu    /* 027FBF */
#define story_1_redraw_text_start_ADDRESS 0x7FC9u    /* 027FC9 */
#define story_1_pan_text_start_ADDRESS 0x7FD3u    /* 027FD3 */
#define story_1_last_view_text_start_ADDRESS 0x7FDDu    /* 027FDD */
#define story_1_smithers_drop_start_ADDRESS 0x7FE7u    /* 027FE7 */
#define boss_door_states_ADDRESS 0x7FF1u    /* 027FF1 */
#define boss_door_stage_8_states_ADDRESS 0x7FF7u    /* 027FF7 */
#define kid_in_sunglasses_dash_left_fill_ADDRESS 0x76F8u    /* 0296F8 */
#define goon_base_object_setup_box_ADDRESS 0x7800u    /* 029800 */
#define goon_close_grabber_set_up_enemy_behaviour_ADDRESS 0x7808u    /* 029808 */
#define goon_striker_set_up_enemy_behaviour_ADDRESS 0x7860u    /* 029860 */
#define goon_keeps_away_set_up_enemy_behaviour_ADDRESS 0x78B8u    /* 0298B8 */
#define hat_goon_brawler_set_up_enemy_behaviour_ADDRESS 0x7910u    /* 029910 */
#define kid_in_sunglasses_dash_left_table_ADDRESS 0x7974u    /* 029974 */
#define hat_goon_brawler_start_table_ADDRESS 0x7980u    /* 029980 */
#define hat_goon_brawler_start_table_2_ADDRESS 0x798Cu    /* 02998C */
#define goon_keeps_away_start_table_ADDRESS 0x7998u    /* 029998 */
#define goon_weaken_if_marked_table_ADDRESS 0x79A4u    /* 0299A4 */
#define goon_base_object_setup_ADDRESS 0x79B0u    /* 0299B0 */
#define goon_entrance_body_box_ADDRESS 0x79B6u    /* 0299B6 */
#define hat_goon_entrance_box_ADDRESS 0x79BEu    /* 0299BE */
#define shovel_goon_rush_in_swing_box_ADDRESS 0x79C6u    /* 0299C6 */
#define goon_balloon_states_ADDRESS 0x79CEu    /* 0299CE */
#define goon_balloon_setup_ADDRESS 0x79D6u    /* 0299D6 */
#define goon_balloon_rise_table_ADDRESS 0x79DCu    /* 0299DC */
#define goon_descent_steps_ADDRESS 0x79E8u    /* 0299E8 */
#define goon_descent_child_ADDRESS 0x79ECu    /* 0299EC */
#define goon_descent_land_table_ADDRESS 0x7A14u    /* 029A14 */
#define hat_goon_run_across_steps_ADDRESS 0x7A20u    /* 029A20 */
#define hat_goon_run_across_running_table_ADDRESS 0x7A28u    /* 029A28 */
#define umbrella_goon_rush_in_set_up_table_ADDRESS 0x7A34u    /* 029A34 */
#define shovel_goon_rush_in_steps_ADDRESS 0x7A40u    /* 029A40 */
#define shovel_goon_rush_in_swing_table_ADDRESS 0x7A44u    /* 029A44 */
#define goon_striker_rush_in_set_up_table_ADDRESS 0x7A50u    /* 029A50 */
#define goon_rush_in_steps_ADDRESS 0x7A5Cu    /* 029A5C */
#define goon_rush_in_run_table_ADDRESS 0x7A60u    /* 029A60 */
#define goon_from_back_steps_ADDRESS 0x7A6Cu    /* 029A6C */
#define goon_from_back_wait_table_ADDRESS 0x7A7Au    /* 029A7A */
#define hat_goon_waiting_step_table_ADDRESS 0x7A92u    /* 029A92 */
#define hat_goon_waiting_step_forward_table_ADDRESS 0x7A9Cu    /* 029A9C */
#define goon_walk_in_setup_ADDRESS 0x7AA8u    /* 029AA8 */
#define goon_walk_in_step_table_ADDRESS 0x7ABEu    /* 029ABE */
#define goon_entrance_end_table_ADDRESS 0x7AC6u    /* 029AC6 */
#define goon_delayed_steps_ADDRESS 0x7AE2u    /* 029AE2 */
#define shovel_goon_step_out_states_ADDRESS 0x7AE8u    /* 029AE8 */
#define shovel_goon_step_out_steps_ADDRESS 0x7AF4u    /* 029AF4 */
#define hat_goon_step_out_states_ADDRESS 0x7AFEu    /* 029AFE */
#define goon_step_out_states_ADDRESS 0x7B0Au    /* 029B0A */
#define goon_step_out_step_table_ADDRESS 0x7B30u    /* 029B30 */
#define goon_walk_up_start_table_ADDRESS 0x7B3Cu    /* 029B3C */
#define goon_walk_up_step_table_ADDRESS 0x7B48u    /* 029B48 */
#define goon_walk_up_reach_floor_table_ADDRESS 0x7B50u    /* 029B50 */
#define goon_striker_from_side_set_up_table_ADDRESS 0x7B5Cu    /* 029B5C */
#define goon_from_side_step_table_ADDRESS 0x7B6Cu    /* 029B6C */
#define goon_from_side_walk_table_ADDRESS 0x7B72u    /* 029B72 */
#define goon_run_in_step_table_ADDRESS 0x7B86u    /* 029B86 */
#define goon_wait_on_floor_table_ADDRESS 0x7B8Cu    /* 029B8C */
#define hat_goon_jump_in_step_table_ADDRESS 0x7BB0u    /* 029BB0 */
#define goon_fall_to_floor_table_ADDRESS 0x7BBCu    /* 029BBC */
#define goon_drop_step_table_ADDRESS 0x7BCCu    /* 029BCC */
#define goon_drop_show_table_ADDRESS 0x7BD4u    /* 029BD4 */
#define umbrella_goon_float_down_step_table_ADDRESS 0x7BE8u    /* 029BE8 */
#define goon_strike_hit_box_ADDRESS 0x7BEEu    /* 029BEE */
#define goon_action_body_box_ADDRESS 0x7BF6u    /* 029BF6 */
#define goon_quick_strike_hit_box_ADDRESS 0x7BFEu    /* 029BFE */
#define goon_quick_strike_2_hit_box_ADDRESS 0x7C06u    /* 029C06 */
#define goon_jump_attack_fall_box_ADDRESS 0x7C0Eu    /* 029C0E */
#define goon_dash_strike_hit_box_ADDRESS 0x7C16u    /* 029C16 */
#define goon_approach_strike_hit_box_ADDRESS 0x7C1Eu    /* 029C1E */
#define goon_approach_strike_hit_box_rest_ADDRESS 0x7C26u    /* 029C26 */
#define goon_approach_strike_steps_ADDRESS 0x7C4Eu    /* 029C4E */
#define goon_back_off_steps_ADDRESS 0x7C5Au    /* 029C5A */
#define goon_dash_strike_steps_ADDRESS 0x7C5Eu    /* 029C5E */
#define goon_keep_distance_steps_ADDRESS 0x7C68u    /* 029C68 */
#define goon_wait_then_strike_steps_ADDRESS 0x7C70u    /* 029C70 */
#define goon_wait_then_strike_2_steps_ADDRESS 0x7C7Fu    /* 029C7F */
#define goon_quick_strike_steps_ADDRESS 0x7C89u    /* 029C89 */
#define goon_quick_strike_2_steps_ADDRESS 0x7C91u    /* 029C91 */
#define goon_jump_attack_steps_ADDRESS 0x7C99u    /* 029C99 */
#define goon_jump_up_or_grab_steps_ADDRESS 0x7CC3u    /* 029CC3 */
#define goon_grab_steps_ADDRESS 0x7CCBu    /* 029CCB */
#define bomb_goon_setup_box_ADDRESS 0x7CD7u    /* 029CD7 */
#define bomb_goon_set_up_enemy_behaviour_ADDRESS 0x7CDFu    /* 029CDF */
#define hat_goon_set_up_enemy_behaviour_ADDRESS 0x7D37u    /* 029D37 */
#define umbrella_goon_set_up_enemy_behaviour_ADDRESS 0x7D8Fu    /* 029D8F */
#define shovel_goon_set_up_enemy_behaviour_ADDRESS 0x7DE7u    /* 029DE7 */
#define goon_grab_squeeze_table_ADDRESS 0x7E3Fu    /* 029E3F */
#define bomb_goon_setup_ADDRESS 0x7E4Bu    /* 029E4B */
#define bomb_goon_start_table_ADDRESS 0x7E51u    /* 029E51 */
#define hat_goon_setup_ADDRESS 0x7E5Du    /* 029E5D */
#define hat_goon_start_table_ADDRESS 0x7E63u    /* 029E63 */
#define umbrella_goon_setup_ADDRESS 0x7E6Fu    /* 029E6F */
#define umbrella_goon_start_table_ADDRESS 0x7E75u    /* 029E75 */
#define shovel_goon_setup_ADDRESS 0x7E81u    /* 029E81 */
#define armed_goon_body_box_ADDRESS 0x7E87u    /* 029E87 */
#define shovel_goon_close_hit_box_ADDRESS 0x7E8Fu    /* 029E8F */
#define shovel_goon_hit_box_ADDRESS 0x7E97u    /* 029E97 */
#define shovel_goon_far_hit_box_ADDRESS 0x7E9Fu    /* 029E9F */
#define goon_strike_and_run_hit_box_ADDRESS 0x7EA7u    /* 029EA7 */
#define umbrella_goon_hit_box_ADDRESS 0x7EAFu    /* 029EAF */
#define umbrella_goon_charge_hit_box_ADDRESS 0x7EB7u    /* 029EB7 */
#define umbrella_goon_quick_hit_box_ADDRESS 0x7EBFu    /* 029EBF */
#define umbrella_goon_long_hit_box_ADDRESS 0x7EC7u    /* 029EC7 */
#define bomb_goon_throw_steps_ADDRESS 0x7ECFu    /* 029ECF */
#define bomb_goon_throw_release_child_ADDRESS 0x7ED5u    /* 029ED5 */
#define shovel_goon_close_strike_steps_ADDRESS 0x7EDBu    /* 029EDB */
#define shovel_goon_far_strike_steps_ADDRESS 0x7EEAu    /* 029EEA */
#define shovel_goon_strike_steps_ADDRESS 0x7EF9u    /* 029EF9 */
#define umbrella_goon_quick_strike_steps_ADDRESS 0x7F03u    /* 029F03 */
#define umbrella_goon_long_strike_steps_ADDRESS 0x7F0Bu    /* 029F0B */
#define umbrella_goon_strike_steps_ADDRESS 0x7F13u    /* 029F13 */
#define umbrella_goon_charge_steps_ADDRESS 0x7F1Bu    /* 029F1B */
#define goon_strike_and_run_steps_ADDRESS 0x7F21u    /* 029F21 */
#define hat_goon_throw_hat_steps_ADDRESS 0x7F27u    /* 029F27 */
#define hat_goon_throw_release_child_ADDRESS 0x7F2Fu    /* 029F2F */
#define goon_bomb_setup_box_ADDRESS 0x7F35u    /* 029F35 */
#define goon_bomb_fly_box_ADDRESS 0x7F3Du    /* 029F3D */
#define goon_bomb_fly_box_rest_ADDRESS 0x7F45u    /* 029F45 */
#define goon_bomb_setup_ADDRESS 0x7F55u    /* 029F55 */
#define goon_bomb_explosion_end_table_ADDRESS 0x7F5Bu    /* 029F5B */
#define goon_bomb_run_in_step_table_ADDRESS 0x7F67u    /* 029F67 */
#define goon_bomb_run_in_throw_child_ADDRESS 0x7F6Du    /* 029F6D */
#define goon_from_below_body_box_ADDRESS 0x7F73u    /* 029F73 */
#define goon_from_below_entrance_box_ADDRESS 0x7F7Bu    /* 029F7B */
#define goon_bomb_run_in_end_box_ADDRESS 0x7F83u    /* 029F83 */
#define goon_jump_in_step_table_ADDRESS 0x7F9Fu    /* 029F9F */
#define goon_jump_in_land_table_ADDRESS 0x7FA3u    /* 029FA3 */
#define goon_from_below_step_table_ADDRESS 0x7FB3u    /* 029FB3 */
#define goon_from_below_land_table_ADDRESS 0x7FB7u    /* 029FB7 */
#define kid_in_sunglasses_states_ADDRESS 0x7FD5u    /* 029FD5 */
#define kid_in_sunglasses_setup_ADDRESS 0x7FEDu    /* 029FED */
#define cemetery_umbrella_goon_xs_fill_ADDRESS 0x7FFFu    /* 029FFF */
#define police_car_driving_off_fill_ADDRESS 0x751Du    /* 02B51D */
#define fat_goon_object_setup_box_ADDRESS 0x75E0u    /* 02B5E0 */
#define fat_goon_behaviour_ADDRESS 0x75E8u    /* 02B5E8 */
#define moe_spawner_update_table_ADDRESS 0x7640u    /* 02B640 */
#define fat_goon_object_setup_ADDRESS 0x764Cu    /* 02B64C */
#define fat_goon_base_object_setup_box_ADDRESS 0x7652u    /* 02B652 */
#define fat_goon_grabber_setup_enemy_behaviour_ADDRESS 0x765Au    /* 02B65A */
#define fat_goon_puncher_setup_enemy_behaviour_ADDRESS 0x76B2u    /* 02B6B2 */
#define fat_goon_jumper_setup_enemy_behaviour_ADDRESS 0x770Au    /* 02B70A */
#define kind_85_setup_enemy_behaviour_ADDRESS 0x7762u    /* 02B762 */
#define unused_become_fat_goon_table_ADDRESS 0x77BAu    /* 02B7BA */
#define fat_goon_base_object_setup_ADDRESS 0x77C6u    /* 02B7C6 */
#define fat_goon_grabber_start_table_ADDRESS 0x77CCu    /* 02B7CC */
#define fat_goon_weaken_table_ADDRESS 0x77D8u    /* 02B7D8 */
#define fat_goon_jumper_start_table_ADDRESS 0x77E4u    /* 02B7E4 */
#define descent_balloon_setup_box_ADDRESS 0x77F0u    /* 02B7F0 */
#define kind_85_start_table_ADDRESS 0x77F8u    /* 02B7F8 */
#define fat_goon_waiting_table_ADDRESS 0x7804u    /* 02B804 */
#define fat_goon_drop_route_update_table_ADDRESS 0x7810u    /* 02B810 */
#define fat_goon_drop_walk_up_table_ADDRESS 0x782Au    /* 02B82A */
#define fat_goon_entrance_to_floor_steps_table_ADDRESS 0x7836u    /* 02B836 */
#define fat_goon_reach_any_floor_table_ADDRESS 0x783Eu    /* 02B83E */
#define fat_goon_entrance_steps_table_ADDRESS 0x7862u    /* 02B862 */
#define fat_goon_entrance_walk_out_table_ADDRESS 0x786Eu    /* 02B86E */
#define fat_goon_walk_in_step_handlers_ADDRESS 0x787Au    /* 02B87A */
#define fat_goon_walk_in_end_table_ADDRESS 0x787Eu    /* 02B87E */
#define fat_goon_from_back_step_handlers_ADDRESS 0x788Au    /* 02B88A */
#define fat_goon_from_back_wait_table_ADDRESS 0x7898u    /* 02B898 */
#define fat_goon_thrower_step_handlers_ADDRESS 0x78A4u    /* 02B8A4 */
#define fat_goon_thrower_pick_up_child_ADDRESS 0x78ACu    /* 02B8AC */
#define fat_goon_entrance_end_table_ADDRESS 0x78B4u    /* 02B8B4 */
#define fat_goon_delayed_step_handlers_ADDRESS 0x78D0u    /* 02B8D0 */
#define fat_goon_descent_states_ADDRESS 0x78D6u    /* 02B8D6 */
#define fat_goon_descent_step_handlers_ADDRESS 0x78E2u    /* 02B8E2 */
#define fat_goon_descent_child_ADDRESS 0x78E6u    /* 02B8E6 */
#define descent_balloon_states_ADDRESS 0x78F6u    /* 02B8F6 */
#define descent_balloon_setup_ADDRESS 0x78FEu    /* 02B8FE */
#define fat_goon_body_box_ADDRESS 0x7904u    /* 02B904 */
#define fat_goon_bump_move_box_ADDRESS 0x790Cu    /* 02B90C */
#define fat_goon_walk_up_hit_box_ADDRESS 0x7914u    /* 02B914 */
#define fat_goon_body_slam_fall_box_ADDRESS 0x791Cu    /* 02B91C */
#define fat_goon_strike_hit_box_ADDRESS 0x7924u    /* 02B924 */
#define fat_goon_reach_strike_hit_box_ADDRESS 0x792Cu    /* 02B92C */
#define fat_goon_heavy_strike_hit_box_ADDRESS 0x7934u    /* 02B934 */
#define fat_goon_heavy_strike_hit_box_rest_ADDRESS 0x793Cu    /* 02B93C */
#define fat_goon_reach_strike_steps_ADDRESS 0x7979u    /* 02B979 */
#define fat_goon_idle_action_steps_ADDRESS 0x7983u    /* 02B983 */
#define fat_goon_heavy_strike_steps_ADDRESS 0x7985u    /* 02B985 */
#define fat_goon_grab_steps_ADDRESS 0x798Du    /* 02B98D */
#define fat_goon_squeeze_again_table_ADDRESS 0x7999u    /* 02B999 */
#define fat_goon_jump_in_steps_table_ADDRESS 0x79A9u    /* 02B9A9 */
#define fat_goon_jump_in_land_table_ADDRESS 0x79ADu    /* 02B9AD */
#define fat_goon_from_below_steps_table_ADDRESS 0x79BDu    /* 02B9BD */
#define fat_goon_from_below_land_table_ADDRESS 0x79C1u    /* 02B9C1 */
#define cleared_wave_child_1_ADDRESS 0x79C5u    /* 02B9C5 */
#define cleared_wave_child_2_ADDRESS 0x79CDu    /* 02B9CD */
#define cleared_wave_child_3_ADDRESS 0x79D5u    /* 02B9D5 */
#define cleared_wave_child_4_ADDRESS 0x79DDu    /* 02B9DD */
#define cleared_wave_wait_table_ADDRESS 0x79E5u    /* 02B9E5 */
#define scroll_lock_table_ADDRESS 0x79E9u    /* 02B9E9 */
#define enemy_waves_end_enemies_fill_ADDRESS 0x79FEu    /* 02B9FE */
#define enemy_waves_next_wave_enemies_fill_ADDRESS 0x7A4Fu    /* 02BA4F */
#define object_15_spawn_lists_3_ADDRESS 0x7A53u    /* 02BA53 */
#define object_15_spawn_lists_9_ADDRESS 0x7A8Bu    /* 02BA8B */
#define object_15_spawn_lists_4_ADDRESS 0x7AA3u    /* 02BAA3 */
#define object_15_spawn_lists_5_ADDRESS 0x7ADBu    /* 02BADB */
#define object_15_spawn_lists_0_ADDRESS 0x7AFBu    /* 02BAFB */
#define object_15_spawn_lists_1_ADDRESS 0x7B3Bu    /* 02BB3B */
#define object_15_spawn_lists_2_ADDRESS 0x7B73u    /* 02BB73 */
#define object_15_spawn_lists_10_ADDRESS 0x7BA3u    /* 02BBA3 */
#define object_15_spawn_lists_6_ADDRESS 0x7BD3u    /* 02BBD3 */
#define object_15_spawn_lists_7_ADDRESS 0x7C43u    /* 02BC43 */
#define object_15_spawn_lists_13_ADDRESS 0x7C7Bu    /* 02BC7B */
#define object_15_spawn_lists_8_ADDRESS 0x7CA3u    /* 02BCA3 */
#define object_15_spawn_lists_11_ADDRESS 0x7CC3u    /* 02BCC3 */
#define object_15_spawn_lists_12_ADDRESS 0x7CE3u    /* 02BCE3 */
#define moe_spawner_setup_box_ADDRESS 0x7D03u    /* 02BD03 */
#define burger_eater_setup_box_ADDRESS 0x7D0Bu    /* 02BD0B */
#define bleeding_gums_murphy_setup_box_ADDRESS 0x7D13u    /* 02BD13 */
#define caged_gorilla_leaper_setup_box_ADDRESS 0x7D1Bu    /* 02BD1B */
#define moe_spawner_states_ADDRESS 0x7D23u    /* 02BD23 */
#define moe_spawner_setup_ADDRESS 0x7D29u    /* 02BD29 */
#define moe_spawner_object_child_ADDRESS 0x7D2Fu    /* 02BD2F */
#define burger_eater_states_ADDRESS 0x7D37u    /* 02BD37 */
#define burger_eater_setup_ADDRESS 0x7D3Fu    /* 02BD3F */
#define burger_eater_drop_food_child_ADDRESS 0x7D45u    /* 02BD45 */
#define drink_vendor_states_ADDRESS 0x7D4Du    /* 02BD4D */
#define drink_vendor_setup_ADDRESS 0x7D59u    /* 02BD59 */
#define drink_vendor_let_out_child_ADDRESS 0x7D5Fu    /* 02BD5F */
#define krustyland_door_states_ADDRESS 0x7D67u    /* 02BD67 */
#define krustyland_door_setup_ADDRESS 0x7D73u    /* 02BD73 */
#define caged_gorilla_leaper_states_ADDRESS 0x7DB4u    /* 02BDB4 */
#define caged_gorilla_leaper_child_ADDRESS 0x7DC2u    /* 02BDC2 */
#define caged_gorilla_leaper_setup_ADDRESS 0x7DCAu    /* 02BDCA */
#define prop_states_ADDRESS 0x7DD0u    /* 02BDD0 */
#define prop_setup_ADDRESS 0x7DD4u    /* 02BDD4 */
#define poster_states_ADDRESS 0x7E0Au    /* 02BE0A */
#define poster_setup_ADDRESS 0x7E0Eu    /* 02BE0E */
#define poster_pair_states_ADDRESS 0x7E14u    /* 02BE14 */
#define poster_pair_setup_ADDRESS 0x7E18u    /* 02BE18 */
#define poster_pair_child_ADDRESS 0x7E1Eu    /* 02BE1E */
#define bleeding_gums_murphy_states_ADDRESS 0x7E26u    /* 02BE26 */
#define bleeding_gums_murphy_setup_ADDRESS 0x7E30u    /* 02BE30 */
#define dream_ball_fling_states_ADDRESS 0x7E36u    /* 02BE36 */
#define dream_ball_fling_setup_ADDRESS 0x7E3Au    /* 02BE3A */
#define cemetery_piece_setup_box_ADDRESS 0x7E50u    /* 02BE50 */
#define cemetery_piece_states_ADDRESS 0x7E58u    /* 02BE58 */
#define cemetery_piece_setup_ADDRESS 0x7E88u    /* 02BE88 */
#define floor_blocker_setup_box_ADDRESS 0x7E8Eu    /* 02BE8E */
#define floor_blocker_states_ADDRESS 0x7E96u    /* 02BE96 */
#define floor_blocker_setup_ADDRESS 0x7E9Cu    /* 02BE9C */
#define floor_blocker_parts_ADDRESS 0x7EA2u    /* 02BEA2 */
#define floor_blocker_shape_1_ADDRESS 0x7EAAu    /* 02BEAA */
#define floor_blocker_shape_2_ADDRESS 0x7EB6u    /* 02BEB6 */
#define floor_blocker_shape_3_ADDRESS 0x7EC2u    /* 02BEC2 */
#define goon_hat_throw_setup_box_ADDRESS 0x7ECEu    /* 02BECE */
#define floor_blocker_shape_3_unread_fill_ADDRESS 0x7EE3u    /* 02BEE3 */
#define goon_hat_burst_steps_table_ADDRESS 0x7EE6u    /* 02BEE6 */
#define goon_hat_floor_priority_table_ADDRESS 0x7EEEu    /* 02BEEE */
#define goon_hat_throw_setup_ADDRESS 0x7EF2u    /* 02BEF2 */
#define police_car_setup_box_ADDRESS 0x7EF8u    /* 02BEF8 */
#define police_car_setup_box_rest_ADDRESS 0x7F00u    /* 02BF00 */
#define police_car_states_ADDRESS 0x7F04u    /* 02BF04 */
#define police_car_hit_step_handlers_ADDRESS 0x7F10u    /* 02BF10 */
#define police_car_setup_ADDRESS 0x7F16u    /* 02BF16 */
#define police_car_arrivals_fill_ADDRESS 0x7F24u    /* 02BF24 */
#define woman_in_apron_back_fill_ADDRESS 0x7A66u    /* 02DA66 */
#define bomb_start_object_setup_box_ADDRESS 0x7A70u    /* 02DA70 */
#define bomb_explode_box_ADDRESS 0x7A78u    /* 02DA78 */
#define bomb_blast_box_ADDRESS 0x7A80u    /* 02DA80 */
#define obstacle_settle_box_ADDRESS 0x7A88u    /* 02DA88 */
#define obstacle_knocked_box_ADDRESS 0x7A90u    /* 02DA90 */
#define carried_obstacle_fly_box_ADDRESS 0x7A98u    /* 02DA98 */
#define throwable_setup_box_ADDRESS 0x7AA0u    /* 02DAA0 */
#define throwable_throw_box_ADDRESS 0x7AA8u    /* 02DAA8 */
#define throwable_rebound_box_ADDRESS 0x7AB0u    /* 02DAB0 */
#define cemetery_obstacle_setup_box_ADDRESS 0x7AB8u    /* 02DAB8 */
#define timed_throwable_throw_box_ADDRESS 0x7AC0u    /* 02DAC0 */
#define timed_throwable_fall_box_ADDRESS 0x7AC8u    /* 02DAC8 */
#define obstacle_smash_box_ADDRESS 0x7AD0u    /* 02DAD0 */
#define shaking_scenery_setup_box_ADDRESS 0x7AD8u    /* 02DAD8 */
#define boulder_setup_box_ADDRESS 0x7AE0u    /* 02DAE0 */
#define gorge_rock_setup_box_ADDRESS 0x7AE8u    /* 02DAE8 */
#define charging_scenery_setup_box_ADDRESS 0x7AF0u    /* 02DAF0 */
#define platform_scenery_setup_box_ADDRESS 0x7AF8u    /* 02DAF8 */
#define platform_scenery_launch_box_ADDRESS 0x7B00u    /* 02DB00 */
#define moes_street_scenery_riser_setup_box_ADDRESS 0x7B08u    /* 02DB08 */
#define running_animal_thrown_box_ADDRESS 0x7B10u    /* 02DB10 */
#define bouncing_throwable_setup_box_ADDRESS 0x7B18u    /* 02DB18 */
#define bouncing_throwable_throw_box_ADDRESS 0x7B20u    /* 02DB20 */
#define dreamland_obstacle_setup_box_ADDRESS 0x7B28u    /* 02DB28 */
#define dreamland_obstacle_setup_box_rest_ADDRESS 0x7B30u    /* 02DB30 */
#define cemetery_obstacle_states_ADDRESS 0x7B34u    /* 02DB34 */
#define cemetery_obstacle_broken_step_handlers_ADDRESS 0x7B3Cu    /* 02DB3C */
#define cemetery_obstacle_break_child_ADDRESS 0x7B42u    /* 02DB42 */
#define cemetery_obstacle_setup_ADDRESS 0x7B98u    /* 02DB98 */
#define cemetery_obstacle_setup_rest_ADDRESS 0x7B9Eu    /* 02DB9E */
#define heavy_obstacle_states_ADDRESS 0x7BA2u    /* 02DBA2 */
#define timed_throwable_states_ADDRESS 0x7BAAu    /* 02DBAA */
#define heavy_obstacle_hit_actions_ADDRESS 0x7BBCu    /* 02DBBC */
#define moes_street_scenery_riser_states_ADDRESS 0x7BC2u    /* 02DBC2 */
#define moes_street_scenery_riser_setup_ADDRESS 0x7BCEu    /* 02DBCE */
#define moes_street_scenery_dropper_states_ADDRESS 0x7BD4u    /* 02DBD4 */
#define moes_street_scenery_dropper_setup_ADDRESS 0x7BDEu    /* 02DBDE */
#define police_car_door_states_ADDRESS 0x7C10u    /* 02DC10 */
#define police_car_door_setup_ADDRESS 0x7C1Au    /* 02DC1A */
#define police_car_door_releases_rest_ADDRESS 0x7C5Fu    /* 02DC5F */
#define carried_obstacle_states_ADDRESS 0x7C63u    /* 02DC63 */
#define tossed_obstacle_states_ADDRESS 0x7C77u    /* 02DC77 */
#define carried_obstacle_setup_ADDRESS 0x7C85u    /* 02DC85 */
#define carried_obstacle_break_actions_ADDRESS 0x7C8Bu    /* 02DC8B */
#define carried_obstacle_drop_actions_ADDRESS 0x7C8Fu    /* 02DC8F */
#define carried_obstacle_open_steps_table_ADDRESS 0x7C95u    /* 02DC95 */
#define carried_obstacle_open_child_object_ADDRESS 0x7C9Bu    /* 02DC9B */
#define carried_obstacle_open_child_object_rest_ADDRESS 0x7CA3u    /* 02DCA3 */
#define throwable_states_ADDRESS 0x7CA7u    /* 02DCA7 */
#define throwable_stop_actions_ADDRESS 0x7CB7u    /* 02DCB7 */
#define throwable_setup_ADDRESS 0x7CBBu    /* 02DCBB */
#define throwable_fall_table_ADDRESS 0x7CC1u    /* 02DCC1 */
#define platform_scenery_parts_ADDRESS 0x7CD3u    /* 02DCD3 */
#define platform_scenery_setup_ADDRESS 0x7CDDu    /* 02DCDD */
#define platform_scenery_shape_1_ADDRESS 0x7CE3u    /* 02DCE3 */
#define platform_scenery_shape_2_ADDRESS 0x7CEFu    /* 02DCEF */
#define platform_scenery_shape_3_ADDRESS 0x7CFBu    /* 02DCFB */
#define platform_scenery_shape_4_ADDRESS 0x7D07u    /* 02DD07 */
#define platform_scenery_shape_5_ADDRESS 0x7D13u    /* 02DD13 */
#define platform_scenery_react_actions_ADDRESS 0x7D1Fu    /* 02DD1F */
#define platform_scenery_launch_child_object_ADDRESS 0x7D25u    /* 02DD25 */
#define platform_scenery_crash_debris_1_ADDRESS 0x7D2Du    /* 02DD2D */
#define platform_scenery_crash_debris_2_ADDRESS 0x7D33u    /* 02DD33 */
#define scenery_debris_states_ADDRESS 0x7D39u    /* 02DD39 */
#define scenery_debris_setup_ADDRESS 0x7D41u    /* 02DD41 */
#define scenery_debris_idle_table_ADDRESS 0x7D47u    /* 02DD47 */
#define charging_scenery_parts_ADDRESS 0x7D4Fu    /* 02DD4F */
#define charging_scenery_shape_1_ADDRESS 0x7D57u    /* 02DD57 */
#define charging_scenery_shape_2_ADDRESS 0x7D63u    /* 02DD63 */
#define charging_scenery_shape_3_ADDRESS 0x7D6Fu    /* 02DD6F */
#define plain_floor_shape_ADDRESS 0x7D7Bu    /* 02DD7B */
#define charging_scenery_setup_ADDRESS 0x7D87u    /* 02DD87 */
#define charging_scenery_goon_left_ADDRESS 0x7D95u    /* 02DD95 */
#define charging_scenery_goon_right_ADDRESS 0x7D9Du    /* 02DD9D */
#define charging_scenery_goon_right_rest_ADDRESS 0x7DA5u    /* 02DDA5 */
#define charging_scenery_charge_table_ADDRESS 0x7DA9u    /* 02DDA9 */
#define bomb_start_object_setup_ADDRESS 0x7DB7u    /* 02DDB7 */
#define bomb_steps_table_ADDRESS 0x7DBDu    /* 02DDBD */
#define obstacle_states_ADDRESS 0x7DC9u    /* 02DDC9 */
#define heavy_obstacle_setup_ADDRESS 0x7DF7u    /* 02DDF7 */
#define obstacle_smashed_step_handlers_ADDRESS 0x7DFDu    /* 02DDFD */
#define obstacle_knocked_actions_ADDRESS 0x7E01u    /* 02DE01 */
#define solid_scenery_states_ADDRESS 0x7E05u    /* 02DE05 */
#define solid_scenery_setup_ADDRESS 0x7E09u    /* 02DE09 */
#define boulder_states_ADDRESS 0x7E0Fu    /* 02DE0F */
#define boulder_setup_ADDRESS 0x7E19u    /* 02DE19 */
#define gorge_rock_states_ADDRESS 0x7E2Fu    /* 02DE2F */
#define gorge_rock_setup_ADDRESS 0x7E35u    /* 02DE35 */
#define shaken_bit_states_ADDRESS 0x7E3Bu    /* 02DE3B */
#define shaken_bit_setup_ADDRESS 0x7E3Fu    /* 02DE3F */
#define shaken_object_states_ADDRESS 0x7E45u    /* 02DE45 */
#define shaken_object_setup_ADDRESS 0x7E4Du    /* 02DE4D */
#define shaken_object_land_child_ADDRESS 0x7E53u    /* 02DE53 */
#define shaken_object_land_child_rest_ADDRESS 0x7E59u    /* 02DE59 */
#define shaking_scenery_states_ADDRESS 0x7E5Fu    /* 02DE5F */
#define shaking_scenery_child_1_ADDRESS 0x7E9Fu    /* 02DE9F */
#define shaking_scenery_child_2_ADDRESS 0x7EA7u    /* 02DEA7 */
#define shaking_scenery_child_3_ADDRESS 0x7EAFu    /* 02DEAF */
#define shaking_scenery_child_4_ADDRESS 0x7EB7u    /* 02DEB7 */
#define shaking_scenery_setup_ADDRESS 0x7ED7u    /* 02DED7 */
#define shaking_scenery_shake_step_handlers_ADDRESS 0x7EDDu    /* 02DEDD */
#define shaking_scenery_hit_from_above_actions_ADDRESS 0x7EE7u    /* 02DEE7 */
#define shaking_scenery_bit_1_ADDRESS 0x7EEBu    /* 02DEEB */
#define shaking_scenery_bit_2_ADDRESS 0x7EF3u    /* 02DEF3 */
#define shaking_scenery_hit_actions_ADDRESS 0x7EFBu    /* 02DEFB */
#define shaking_scenery_drop_food_child_ADDRESS 0x7EFFu    /* 02DEFF */
#define shaking_scenery_drop_food_child_rest_ADDRESS 0x7F07u    /* 02DF07 */
#define running_animal_states_ADDRESS 0x7F0Du    /* 02DF0D */
#define running_animal_hit_step_handlers_ADDRESS 0x7F1Du    /* 02DF1D */
#define running_animal_setup_ADDRESS 0x7F37u    /* 02DF37 */
#define running_animal_setup_rest_ADDRESS 0x7F3Du    /* 02DF3D */
#define bouncing_throwable_states_ADDRESS 0x7F41u    /* 02DF41 */
#define bouncing_throwable_setup_ADDRESS 0x7F51u    /* 02DF51 */
#define bouncing_throwable_setup_rest_ADDRESS 0x7F57u    /* 02DF57 */
#define dreamland_obstacle_states_ADDRESS 0x7F5Bu    /* 02DF5B */
#define dreamland_obstacle_setup_ADDRESS 0x7F6Du    /* 02DF6D */
#define dreamland_obstacle_drop_step_handlers_ADDRESS 0x7F93u    /* 02DF93 */
#define bird_item_setup_box_ADDRESS 0x7F99u    /* 02DF99 */
#define bird_item_states_ADDRESS 0x7FA1u    /* 02DFA1 */
#define bird_item_setup_ADDRESS 0x7FA9u    /* 02DFA9 */
#define woman_in_apron_setup_box_ADDRESS 0x7FAFu    /* 02DFAF */
#define woman_in_apron_states_ADDRESS 0x7FB7u    /* 02DFB7 */
#define woman_in_apron_child_ADDRESS 0x7FC7u    /* 02DFC7 */
#define woman_in_apron_setup_ADDRESS 0x7FCFu    /* 02DFCF */
#define woman_in_apron_setup_fill_ADDRESS 0x7FD5u    /* 02DFD5 */
#define unused_obstacle_setup_box_ADDRESS 0x6157u    /* 02E157 */
#define unused_obstacle_setup_box_rest_ADDRESS 0x615Fu    /* 02E15F */
#define unused_obstacle_setup_box_rest_2_ADDRESS 0x6167u    /* 02E167 */
#define unused_obstacle_setup_box_rest_3_ADDRESS 0x616Fu    /* 02E16F */
#define sideshow_bob_setup_box_ADDRESS 0x6177u    /* 02E177 */
#define girl_with_food_setup_box_ADDRESS 0x617Fu    /* 02E17F */
#define food_setup_box_ADDRESS 0x6187u    /* 02E187 */
#define food_set_hit_kind_box_ADDRESS 0x618Fu    /* 02E18F */
#define food_jump_out_setup_box_ADDRESS 0x6197u    /* 02E197 */
#define carried_item_setup_box_ADDRESS 0x619Fu    /* 02E19F */
#define carried_item_setup_box_rest_ADDRESS 0x61A7u    /* 02E1A7 */
#define carried_item_setup_box_rest_2_ADDRESS 0x61AFu    /* 02E1AF */
#define unused_homer_object_rest_fill_ADDRESS 0x7983u    /* 02F983 */
#define looping_scenery_setup_box_ADDRESS 0x7990u    /* 02F990 */
#define looping_scenery_states_ADDRESS 0x7998u    /* 02F998 */
#define looping_scenery_setup_ADDRESS 0x799Cu    /* 02F99C */
#define looping_scenery_leaving_states_ADDRESS 0x79CAu    /* 02F9CA */
#define unused_kind_b7_setup_box_ADDRESS 0x79D0u    /* 02F9D0 */
#define looping_scenery_leave_box_ADDRESS 0x79D8u    /* 02F9D8 */
#define unused_kind_b7_setup_ADDRESS 0x79E0u    /* 02F9E0 */
#define unused_kind_b7_speed_up_table_ADDRESS 0x79E6u    /* 02F9E6 */
#define food_thrower_throw_child_object_ADDRESS 0x79EAu    /* 02F9EA */
#define food_thrower_throw_child_object_rest_ADDRESS 0x79F2u    /* 02F9F2 */
#define unused_obstacle_update_table_ADDRESS 0x79F6u    /* 02F9F6 */
#define unused_obstacle_break_steps_table_ADDRESS 0x79FAu    /* 02F9FA */
#define unused_obstacle_setup_ADDRESS 0x79FEu    /* 02F9FE */
#define item_states_ADDRESS 0x7A04u    /* 02FA04 */
#define item_setups_rest_ADDRESS 0x7A12u    /* 02FA12 */
#define item_setups_rest_2_ADDRESS 0x7A18u    /* 02FA18 */
#define item_setups_rest_3_ADDRESS 0x7A1Eu    /* 02FA1E */
#define item_taken_table_ADDRESS 0x7A24u    /* 02FA24 */
#define food_jump_out_states_ADDRESS 0x7A34u    /* 02FA34 */
#define food_jump_out_setup_ADDRESS 0x7A54u    /* 02FA54 */
#define food_states_ADDRESS 0x7A82u    /* 02FA82 */
#define food_setup_ADDRESS 0x7A9Cu    /* 02FA9C */
#define dropped_food_states_ADDRESS 0x7AA2u    /* 02FAA2 */
#define girl_with_food_states_ADDRESS 0x7AAAu    /* 02FAAA */
#define girl_with_food_setup_ADDRESS 0x7AB8u    /* 02FAB8 */
#define girl_with_food_partners_rest_ADDRESS 0x7AC6u    /* 02FAC6 */
#define girl_with_food_partners_rest_2_ADDRESS 0x7ACEu    /* 02FACE */
#define girl_with_food_partners_rest_3_ADDRESS 0x7AD6u    /* 02FAD6 */
#define girl_with_food_partners_rest_4_ADDRESS 0x7ADEu    /* 02FADE */
#define girl_with_food_food_drops_rest_ADDRESS 0x7AEEu    /* 02FAEE */
#define girl_with_food_food_drops_rest_2_ADDRESS 0x7AF6u    /* 02FAF6 */
#define girl_with_food_food_drops_rest_3_ADDRESS 0x7AFEu    /* 02FAFE */
#define girl_with_food_food_drops_rest_4_ADDRESS 0x7B06u    /* 02FB06 */
#define sideshow_bob_states_ADDRESS 0x7B0Eu    /* 02FB0E */
#define sideshow_bob_setup_ADDRESS 0x7B1Cu    /* 02FB1C */
#define sideshow_bob_drop_food_child_ADDRESS 0x7B22u    /* 02FB22 */
#define item_carrier_states_ADDRESS 0x7B2Au    /* 02FB2A */
#define carried_item_setup_ADDRESS 0x7B3Eu    /* 02FB3E */
#define carried_item_setup_rest_ADDRESS 0x7B44u    /* 02FB44 */
#define carried_item_setup_rest_2_ADDRESS 0x7B4Au    /* 02FB4A */
#define item_carrier_items_rest_ADDRESS 0x7B56u    /* 02FB56 */
#define item_carrier_items_rest_2_ADDRESS 0x7B5Eu    /* 02FB5E */
#define item_carrier_items_rest_3_ADDRESS 0x7B66u    /* 02FB66 */
#define carried_item_states_ADDRESS 0x7B6Eu    /* 02FB6E */
#define bystander_setup_box_ADDRESS 0x7B79u    /* 02FB79 */
#define bystander_states_ADDRESS 0x7B81u    /* 02FB81 */
#define bystander_setup_ADDRESS 0x7B97u    /* 02FB97 */
#define fireman_goon_object_setup_box_ADDRESS 0x7B9Du    /* 02FB9D */
#define fireman_goon_missile_setup_box_ADDRESS 0x7BA5u    /* 02FBA5 */
#define fireman_goon_setup_enemy_behaviour_ADDRESS 0x7BADu    /* 02FBAD */
#define bystander_gone_table_ADDRESS 0x7C05u    /* 02FC05 */
#define fireman_goon_object_setup_ADDRESS 0x7C11u    /* 02FC11 */
#define fireman_goon_entrance_steps_table_ADDRESS 0x7C23u    /* 02FC23 */
#define fireman_goon_throw_steps_ADDRESS 0x7C2Bu    /* 02FC2B */
#define fireman_goon_put_in_missile_child_ADDRESS 0x7C31u    /* 02FC31 */
#define fireman_goon_missile_states_ADDRESS 0x7C37u    /* 02FC37 */
#define fireman_goon_missile_setup_ADDRESS 0x7C3Fu    /* 02FC3F */
#define kent_brockman_setup_box_ADDRESS 0x7C45u    /* 02FC45 */
#define kent_brockman_states_ADDRESS 0x7C4Du    /* 02FC4D */
#define kent_brockman_setup_ADDRESS 0x7C57u    /* 02FC57 */
#define one_eared_rabbit_body_box_ADDRESS 0x7C64u    /* 02FC64 */
#define clown_ball_setup_box_ADDRESS 0x7C6Cu    /* 02FC6C */
#define one_eared_rabbit_strike_hit_box_ADDRESS 0x7C74u    /* 02FC74 */
#define clown_on_ball_body_box_ADDRESS 0x7C7Cu    /* 02FC7C */
#define clown_on_ball_strike_box_ADDRESS 0x7C84u    /* 02FC84 */
#define teacup_goon_body_box_ADDRESS 0x7C8Cu    /* 02FC8C */
#define teacup_goon_leap_off_box_ADDRESS 0x7C94u    /* 02FC94 */
#define teacup_goon_piece_setup_box_ADDRESS 0x7C9Cu    /* 02FC9C */
#define one_eared_rabbit_start_enemy_behaviour_ADDRESS 0x7CA4u    /* 02FCA4 */
#define clown_on_ball_start_enemy_behaviour_ADDRESS 0x7CFCu    /* 02FCFC */
#define teacup_goon_ride_states_ADDRESS 0x7D54u    /* 02FD54 */
#define teacup_goon_ride_put_in_arms_child_ADDRESS 0x7D65u    /* 02FD65 */
#define teacup_goon_ride_end_child_ADDRESS 0x7D6Bu    /* 02FD6B */
#define teacup_goon_ride_arm_states_ADDRESS 0x7D73u    /* 02FD73 */
#define teacup_goon_ride_setup_ADDRESS 0x7D7Du    /* 02FD7D */
#define teacup_goon_ride_arm_put_in_riders_child_ADDRESS 0x7D83u    /* 02FD83 */
#define teacup_goon_piece_states_ADDRESS 0x7D8Bu    /* 02FD8B */
#define teacup_goon_piece_setup_ADDRESS 0x7D91u    /* 02FD91 */
#define teacup_goon_piece_setup_rest_ADDRESS 0x7D97u    /* 02FD97 */
#define teacup_goon_piece_blink_table_ADDRESS 0x7D9Bu    /* 02FD9B */
#define teacup_goon_beaten_child_ADDRESS 0x7DB1u    /* 02FDB1 */
#define teacup_goon_hit_steps_table_ADDRESS 0x7DB7u    /* 02FDB7 */
#define teacup_goon_setup_ADDRESS 0x7DBFu    /* 02FDBF */
#define teacup_goon_fight_steps_table_ADDRESS 0x7DC5u    /* 02FDC5 */
#define unused_goon_states_ADDRESS 0x7DCDu    /* 02FDCD */
#define teacup_goon_hop_wait_table_ADDRESS 0x7DD9u    /* 02FDD9 */
#define one_eared_rabbit_setup_ADDRESS 0x7DE5u    /* 02FDE5 */
#define one_eared_rabbit_entrance_step_handlers_ADDRESS 0x7DEBu    /* 02FDEB */
#define one_eared_rabbit_step_back_steps_ADDRESS 0x7DF5u    /* 02FDF5 */
#define one_eared_rabbit_strike_steps_ADDRESS 0x7DF9u    /* 02FDF9 */
#define clown_ball_states_ADDRESS 0x7E05u    /* 02FE05 */
#define clown_ball_burst_actions_ADDRESS 0x7E0Du    /* 02FE0D */
#define clown_ball_setup_ADDRESS 0x7E11u    /* 02FE11 */
#define clown_ball_vanish_table_ADDRESS 0x7E17u    /* 02FE17 */
#define clown_on_ball_setup_ADDRESS 0x7E23u    /* 02FE23 */
#define clown_on_ball_strike_steps_ADDRESS 0x7E31u    /* 02FE31 */
#define clown_on_ball_jump_steps_ADDRESS 0x7E35u    /* 02FE35 */
#define clown_on_ball_charge_steps_ADDRESS 0x7E39u    /* 02FE39 */
#define clown_on_ball_pause_steps_ADDRESS 0x7E41u    /* 02FE41 */
#define clown_on_ball_hop_steps_ADDRESS 0x7E49u    /* 02FE49 */
#define krustyland_bear_setup_box_ADDRESS 0x7E8Du    /* 02FE8D */
#define caged_gorilla_body_box_ADDRESS 0x7E95u    /* 02FE95 */
#define caged_gorilla_hit_box_ADDRESS 0x7E9Du    /* 02FE9D */
#define buzzing_chaser_setup_box_ADDRESS 0x7EA5u    /* 02FEA5 */
#define bluebird_setup_box_ADDRESS 0x7EADu    /* 02FEAD */
#define random_pose_figure_setup_box_ADDRESS 0x7EB5u    /* 02FEB5 */
#define random_pose_figure_setup_box_rest_ADDRESS 0x7EBDu    /* 02FEBD */
#define unused_homer_object_setup_box_ADDRESS 0x7ECDu    /* 02FECD */
#define krustyland_bear_states_ADDRESS 0x7ED5u    /* 02FED5 */
#define krustyland_bear_setup_ADDRESS 0x7EE1u    /* 02FEE1 */
#define caged_gorilla_states_ADDRESS 0x7EE7u    /* 02FEE7 */
#define caged_gorilla_setup_ADDRESS 0x7EF3u    /* 02FEF3 */
#define buzzing_chaser_states_ADDRESS 0x7EFBu    /* 02FEFB */
#define buzzing_chaser_setup_ADDRESS 0x7F07u    /* 02FF07 */
#define bluebird_states_ADDRESS 0x7F0Du    /* 02FF0D */
#define bluebird_setup_ADDRESS 0x7F23u    /* 02FF23 */
#define random_pose_figure_states_ADDRESS 0x7F61u    /* 02FF61 */
#define random_pose_figure_setup_ADDRESS 0x7F65u    /* 02FF65 */
#define random_figure_poses_rest_ADDRESS 0x7F83u    /* 02FF83 */
#define unused_homer_object_states_ADDRESS 0x7F87u    /* 02FF87 */
#define unused_homer_object_setup_ADDRESS 0x7F93u    /* 02FF93 */
#define unused_homer_object_setup_fill_ADDRESS 0x7F99u    /* 02FF99 */
#define cloud_devil_drop_bolt_child_ADDRESS 0x6FE0u    /* 030FE0 */
#define rising_zombie_object_setup_box_ADDRESS 0x78A1u    /* 0318A1 */
#define rising_zombie_object_setup_box_rest_ADDRESS 0x78A9u    /* 0318A9 */
#define zombie_body_box_ADDRESS 0x78B1u    /* 0318B1 */
#define zombie_swipe_hit_box_ADDRESS 0x78B9u    /* 0318B9 */
#define zombie_leap_rise_box_ADDRESS 0x78C1u    /* 0318C1 */
#define ghost_on_rope_body_box_ADDRESS 0x78C9u    /* 0318C9 */
#define ghost_on_rope_drop_box_ADDRESS 0x78D1u    /* 0318D1 */
#define wandering_zombie_object_setup_box_ADDRESS 0x78D9u    /* 0318D9 */
#define zombie_behaviour_ADDRESS 0x78E1u    /* 0318E1 */
#define object_18_behaviours_3_ADDRESS 0x7939u    /* 031939 */
#define object_18_behaviours_3_rest_ADDRESS 0x7991u    /* 031991 */
#define wandering_zombie_hit_table_ADDRESS 0x799Fu    /* 03199F */
#define wandering_zombie_object_setup_ADDRESS 0x79A3u    /* 0319A3 */
#define wandering_zombie_remove_when_gone_table_ADDRESS 0x79E9u    /* 0319E9 */
#define zombie_object_setup_ADDRESS 0x79F5u    /* 0319F5 */
#define zombie_come_out_table_ADDRESS 0x7A0Fu    /* 031A0F */
#define zombie_burrow_steps_ADDRESS 0x7A19u    /* 031A19 */
#define zombie_leap_steps_ADDRESS 0x7A21u    /* 031A21 */
#define zombie_swipe_steps_ADDRESS 0x7A2Du    /* 031A2D */
#define unused_zombie_restart_at_animation_end_table_ADDRESS 0x7A3Bu    /* 031A3B */
#define ghost_on_rope_hurt_steps_ADDRESS 0x7A47u    /* 031A47 */
#define ghost_on_rope_object_setup_ADDRESS 0x7A4Bu    /* 031A4B */
#define rising_zombie_states_ADDRESS 0x7A59u    /* 031A59 */
#define rising_zombie_object_setup_ADDRESS 0x7A93u    /* 031A93 */
#define grabbing_zombie_object_setup_box_ADDRESS 0x7A99u    /* 031A99 */
#define grabbing_zombie_object_setup_box_rest_ADDRESS 0x7AA1u    /* 031AA1 */
#define grabbing_zombie_behaviour_ADDRESS 0x7AA9u    /* 031AA9 */
#define rising_zombie_walk_off_table_ADDRESS 0x7B01u    /* 031B01 */
#define grabbing_zombie_object_setup_ADDRESS 0x7B0Du    /* 031B0D */
#define grabbing_zombie_come_out_table_ADDRESS 0x7B13u    /* 031B13 */
#define grabbing_zombie_join_fight_table_ADDRESS 0x7B23u    /* 031B23 */
#define lumberjack_body_box_ADDRESS 0x7B2Fu    /* 031B2F */
#define lumberjack_axe_swing_box_ADDRESS 0x7B37u    /* 031B37 */
#define gorilla_body_box_ADDRESS 0x7B3Fu    /* 031B3F */
#define gorilla_punch_hit_box_ADDRESS 0x7B47u    /* 031B47 */
#define gorilla_leap_rise_box_ADDRESS 0x7B4Fu    /* 031B4F */
#define lumberjack_behaviour_ADDRESS 0x7B57u    /* 031B57 */
#define gorilla_behaviour_ADDRESS 0x7BAFu    /* 031BAF */
#define zombie_grab_hold_loop_table_ADDRESS 0x7C07u    /* 031C07 */
#define lumberjack_object_setup_ADDRESS 0x7C13u    /* 031C13 */
#define lumberjack_jump_in_table_ADDRESS 0x7C19u    /* 031C19 */
#define lumberjack_axe_steps_ADDRESS 0x7C1Fu    /* 031C1F */
#define lumberjack_axe_wait_table_ADDRESS 0x7C32u    /* 031C32 */
#define gorilla_object_setup_ADDRESS 0x7C3Eu    /* 031C3E */
#define gorilla_come_in_table_ADDRESS 0x7C44u    /* 031C44 */
#define gorilla_punch_steps_ADDRESS 0x7C70u    /* 031C70 */
#define gorilla_leap_steps_ADDRESS 0x7C78u    /* 031C78 */
#define gorilla_back_off_steps_ADDRESS 0x7C8Cu    /* 031C8C */
#define knight_body_box_ADDRESS 0x7C90u    /* 031C90 */
#define knight_strike_hit_box_ADDRESS 0x7C98u    /* 031C98 */
#define knight_behaviour_ADDRESS 0x7CA0u    /* 031CA0 */
#define knight_behaviour_rest_ADDRESS 0x7CF8u    /* 031CF8 */
#define gorilla_back_off_end_table_ADDRESS 0x7CFAu    /* 031CFA */
#define knight_lose_first_form_table_ADDRESS 0x7D06u    /* 031D06 */
#define knight_fall_child_ADDRESS 0x7D0Au    /* 031D0A */
#define knight_object_setup_ADDRESS 0x7D12u    /* 031D12 */
#define knight_come_in_table_ADDRESS 0x7D58u    /* 031D58 */
#define knight_strike_steps_ADDRESS 0x7D92u    /* 031D92 */
#define cloud_devil_object_setup_box_ADDRESS 0x7D98u    /* 031D98 */
#define lightning_bolt_object_setup_box_ADDRESS 0x7DA0u    /* 031DA0 */
#define lightning_bolt_states_ADDRESS 0x7DA8u    /* 031DA8 */
#define lightning_bolt_object_setup_ADDRESS 0x7DACu    /* 031DAC */
#define lightning_bolt_object_setup_rest_ADDRESS 0x7DB2u    /* 031DB2 */
#define lightning_bolt_end_table_ADDRESS 0x7DB6u    /* 031DB6 */
#define cloud_devil_object_setup_ADDRESS 0x7DE3u    /* 031DE3 */
#define cloud_devil_come_in_table_ADDRESS 0x7DE9u    /* 031DE9 */
#define cloud_devil_hurt_table_ADDRESS 0x7DEFu    /* 031DEF */
#define cloud_devil_die_table_ADDRESS 0x7DF3u    /* 031DF3 */
#define woman_in_green_carrier_object_setup_box_ADDRESS 0x7EC1u    /* 031EC1 */
#define belly_dancer_watcher_object_setup_box_ADDRESS 0x7EC9u    /* 031EC9 */
#define moe_object_setup_box_ADDRESS 0x7ED1u    /* 031ED1 */
#define walking_kind_87_object_setup_box_ADDRESS 0x7ED9u    /* 031ED9 */
#define belly_dancer_thrower_object_setup_box_ADDRESS 0x7EE1u    /* 031EE1 */
#define spark_shot_object_setup_box_ADDRESS 0x7EE9u    /* 031EE9 */
#define barney_bystander_object_setup_box_ADDRESS 0x7EF1u    /* 031EF1 */
#define unused_figure_hit_box_fill_ADDRESS 0x7F01u    /* 031F01 */
#define unused_figure_hit_box_rest_ADDRESS 0x7F09u    /* 031F09 */
#define spark_shot_states_ADDRESS 0x7F0Du    /* 031F0D */
#define spark_shot_burst_steps_ADDRESS 0x7F11u    /* 031F11 */
#define spark_shot_object_setup_ADDRESS 0x7F15u    /* 031F15 */
#define spark_shot_object_setup_rest_ADDRESS 0x7F1Bu    /* 031F1B */
#define spark_shot_fly_table_ADDRESS 0x7F1Du    /* 031F1D */
#define belly_dancer_thrower_hurt_table_ADDRESS 0x7F29u    /* 031F29 */
#define unused_kind_8e_thrower_run_step_table_ADDRESS 0x7F2Du    /* 031F2D */
#define belly_dancer_thrower_object_setup_ADDRESS 0x7F31u    /* 031F31 */
#define belly_dancer_thrower_throw_child_ADDRESS 0x7F37u    /* 031F37 */
#define walking_kind_87_states_ADDRESS 0x7F3Du    /* 031F3D */
#define walking_kind_87_object_setup_ADDRESS 0x7F4Bu    /* 031F4B */
#define moe_states_ADDRESS 0x7F51u    /* 031F51 */
#define moe_object_setup_ADDRESS 0x7F65u    /* 031F65 */
#define belly_dancer_watcher_states_ADDRESS 0x7F6Bu    /* 031F6B */
#define belly_dancer_watcher_object_setup_ADDRESS 0x7F79u    /* 031F79 */
#define belly_dancer_watcher_object_setup_rest_ADDRESS 0x7F7Fu    /* 031F7F */
#define unused_kind_8e_watcher_no_op_table_ADDRESS 0x7F85u    /* 031F85 */
#define barney_bystander_leave_table_ADDRESS 0x7F89u    /* 031F89 */
#define barney_bystander_hurt_table_ADDRESS 0x7F8Fu    /* 031F8F */
#define barney_bystander_object_setup_ADDRESS 0x7F95u    /* 031F95 */
#define barney_bystander_pose_table_ADDRESS 0x7FA3u    /* 031FA3 */
#define woman_in_green_carrier_hurt_table_ADDRESS 0x7FAFu    /* 031FAF */
#define woman_in_green_carrier_object_setup_ADDRESS 0x7FB3u    /* 031FB3 */
#define woman_in_green_carrier_pick_up_child_ADDRESS 0x7FB9u    /* 031FB9 */
#define strongbox_start_object_setup_box_ADDRESS 0x7FC1u    /* 031FC1 */
#define strongbox_burst_box_ADDRESS 0x7FC9u    /* 031FC9 */
#define strongbox_burst_box_rest_ADDRESS 0x7FD1u    /* 031FD1 */
#define woman_in_green_carrier_done_table_ADDRESS 0x7FD5u    /* 031FD5 */
#define strongbox_start_object_setup_ADDRESS 0x7FE3u    /* 031FE3 */
#define strongbox_shake_steps_table_ADDRESS 0x7FE9u    /* 031FE9 */
#define strongbox_burst_child_object_ADDRESS 0x7FEFu    /* 031FEF */
#define strongbox_burst_child_object_fill_ADDRESS 0x7FF7u    /* 031FF7 */
#define rabbit_stand_fill_ADDRESS 0x7797u    /* 033797 */
#define bouncing_prop_bounce_off_edge_box_ADDRESS 0x7800u    /* 033800 */
#define bouncing_prop_bounce_start_box_ADDRESS 0x7808u    /* 033808 */
#define bouncing_prop_bounce_start_box_rest_ADDRESS 0x7810u    /* 033810 */
#define bouncing_prop_states_ADDRESS 0x7814u    /* 033814 */
#define bouncing_prop_leave_steps_ADDRESS 0x7822u    /* 033822 */
#define bouncing_prop_object_setup_ADDRESS 0x782Au    /* 03382A */
#define bouncing_prop_bounce_steps_ADDRESS 0x7830u    /* 033830 */
#define ninja_body_box_ADDRESS 0x7834u    /* 033834 */
#define ninja_star_object_setup_box_ADDRESS 0x783Cu    /* 03383C */
#define ninja_hop_strike_hit_box_ADDRESS 0x7844u    /* 033844 */
#define ninja_jump_attack_dive_box_ADDRESS 0x784Cu    /* 03384C */
#define ninja_crouch_strike_hit_box_ADDRESS 0x7854u    /* 033854 */
#define ninja_fighter_behaviour_ADDRESS 0x785Cu    /* 03385C */
#define ninja_behaviour_ADDRESS 0x78B4u    /* 0338B4 */
#define ninja_thrower_behaviour_ADDRESS 0x790Cu    /* 03390C */
#define bouncing_prop_land_table_ADDRESS 0x7964u    /* 033964 */
#define ninja_thrower_setup_table_ADDRESS 0x7970u    /* 033970 */
#define ninja_fighter_setup_table_ADDRESS 0x797Cu    /* 03397C */
#define ninja_leave_table_ADDRESS 0x798Au    /* 03398A */
#define ninja_object_setup_ADDRESS 0x798Eu    /* 03398E */
#define ninja_come_in_table_ADDRESS 0x7994u    /* 033994 */
#define ninja_split_child_ADDRESS 0x79D9u    /* 0339D9 */
#define ninja_hop_strike_steps_ADDRESS 0x79E1u    /* 0339E1 */
#define ninja_throw_steps_ADDRESS 0x79E9u    /* 0339E9 */
#define ninja_throw_release_child_ADDRESS 0x79EFu    /* 0339EF */
#define ninja_star_states_ADDRESS 0x79F5u    /* 0339F5 */
#define ninja_star_object_setup_ADDRESS 0x79F9u    /* 0339F9 */
#define ninja_slash_steps_ADDRESS 0x79FFu    /* 0339FF */
#define ninja_crouch_strike_steps_ADDRESS 0x7A07u    /* 033A07 */
#define ninja_jump_attack_steps_ADDRESS 0x7A16u    /* 033A16 */
#define ninja_rush_steps_ADDRESS 0x7A20u    /* 033A20 */
#define ninja_vanish_steps_ADDRESS 0x7A28u    /* 033A28 */
#define robot_piece_object_setup_box_ADDRESS 0x7A34u    /* 033A34 */
#define robot_scrap_throw_box_ADDRESS 0x7A3Cu    /* 033A3C */
#define robot_scrap_throw_box_rest_ADDRESS 0x7A44u    /* 033A44 */
#define robot_piece_object_setup_ADDRESS 0x7A5Cu    /* 033A5C */
#define robot_piece_states_ADDRESS 0x7A62u    /* 033A62 */
#define robot_spark_object_setup_box_ADDRESS 0x7A8Cu    /* 033A8C */
#define robot_body_box_ADDRESS 0x7A94u    /* 033A94 */
#define robot_punch_first_hit_box_ADDRESS 0x7A9Cu    /* 033A9C */
#define robot_punch_second_hit_box_ADDRESS 0x7AA4u    /* 033AA4 */
#define robot_punch_second_hit_box_rest_ADDRESS 0x7AACu    /* 033AAC */
#define goon_lift_object_setup_box_ADDRESS 0x7ABCu    /* 033ABC */
#define goon_lift_part_object_setup_box_ADDRESS 0x7AC4u    /* 033AC4 */
#define robot_behaviour_ADDRESS 0x7ACCu    /* 033ACC */
#define robot_spark_states_ADDRESS 0x7B24u    /* 033B24 */
#define robot_spark_object_setup_ADDRESS 0x7B2Cu    /* 033B2C */
#define robot_spark_fade_table_ADDRESS 0x7B32u    /* 033B32 */
#define robot_object_setup_ADDRESS 0x7B3Eu    /* 033B3E */
#define robot_combo_steps_ADDRESS 0x7B44u    /* 033B44 */
#define robot_punch_steps_ADDRESS 0x7B60u    /* 033B60 */
#define robot_advance_shock_steps_ADDRESS 0x7B6Cu    /* 033B6C */
#define robot_shock_92_steps_ADDRESS 0x7B92u    /* 033B92 */
#define robot_sparks_by_frame_9d_child_object_ADDRESS 0x7BACu    /* 033BAC */
#define robot_sparks_by_frame_9d_child_object_2_ADDRESS 0x7BB4u    /* 033BB4 */
#define robot_sparks_by_frame_9d_child_object_3_ADDRESS 0x7BBCu    /* 033BBC */
#define robot_sparks_by_frame_9d_child_object_4_ADDRESS 0x7BC4u    /* 033BC4 */
#define robot_shock_91_steps_ADDRESS 0x7BCCu    /* 033BCC */
#define robot_sparks_by_frame_9d_child_object_5_ADDRESS 0x7BE6u    /* 033BE6 */
#define robot_sparks_by_frame_9d_child_object_6_ADDRESS 0x7BEEu    /* 033BEE */
#define robot_sparks_by_frame_9d_child_object_7_ADDRESS 0x7BF6u    /* 033BF6 */
#define robot_sparks_by_frame_9d_child_object_8_ADDRESS 0x7BFEu    /* 033BFE */
#define robot_hit_reaction_table_ADDRESS 0x7C06u    /* 033C06 */
#define robot_launch_part_steps_ADDRESS 0x7C64u    /* 033C64 */
#define robot_launch_part_release_child_ADDRESS 0x7C6Cu    /* 033C6C */
#define robot_part_states_ADDRESS 0x7C72u    /* 033C72 */
#define robot_part_object_setup_ADDRESS 0x7C78u    /* 033C78 */
#define goon_lift_states_ADDRESS 0x7CAEu    /* 033CAE */
#define goon_lift_object_setup_ADDRESS 0x7CBEu    /* 033CBE */
#define goon_lift_part_child_1_ADDRESS 0x7CC4u    /* 033CC4 */
#define goon_lift_part_child_2_ADDRESS 0x7CCCu    /* 033CCC */
#define goon_lift_goon_1_ADDRESS 0x7CD4u    /* 033CD4 */
#define goon_lift_goon_2_ADDRESS 0x7CDCu    /* 033CDC */
#define goon_lift_part_states_ADDRESS 0x7CE4u    /* 033CE4 */
#define goon_lift_part_object_setup_ADDRESS 0x7CECu    /* 033CEC */
#define donut_body_box_ADDRESS 0x7CFAu    /* 033CFA */
#define donut_roll_go_box_ADDRESS 0x7D02u    /* 033D02 */
#define donut_shot_object_setup_box_ADDRESS 0x7D0Au    /* 033D0A */
#define donut_behaviour_ADDRESS 0x7D12u    /* 033D12 */
#define goon_lift_part_idle_table_ADDRESS 0x7D6Au    /* 033D6A */
#define donut_object_setup_ADDRESS 0x7D76u    /* 033D76 */
#define donut_come_in_table_ADDRESS 0x7D7Cu    /* 033D7C */
#define donut_roll_steps_ADDRESS 0x7DA6u    /* 033DA6 */
#define donut_throw_steps_ADDRESS 0x7DACu    /* 033DAC */
#define donut_throw_release_child_ADDRESS 0x7DB2u    /* 033DB2 */
#define donut_shot_states_ADDRESS 0x7DBAu    /* 033DBA */
#define donut_shot_object_setup_ADDRESS 0x7DBEu    /* 033DBE */
#define flying_saxophone_object_setup_box_ADDRESS 0x7DC4u    /* 033DC4 */
#define flying_saxophone_shot_object_setup_box_ADDRESS 0x7DCCu    /* 033DCC */
#define flying_saxophone_shot_object_setup_box_rest_ADDRESS 0x7DD4u    /* 033DD4 */
#define donut_shot_fly_table_ADDRESS 0x7DD8u    /* 033DD8 */
#define flying_saxophone_object_setup_ADDRESS 0x7E13u    /* 033E13 */
#define flying_saxophone_come_in_table_ADDRESS 0x7E19u    /* 033E19 */
#define flying_saxophone_volley_shots_child_object_ADDRESS 0x7E2Bu    /* 033E2B */
#define flying_saxophone_volley_shots_child_object_2_ADDRESS 0x7E33u    /* 033E33 */
#define flying_saxophone_volley_shots_child_object_3_ADDRESS 0x7E3Bu    /* 033E3B */
#define flying_saxophone_volley_shots_child_object_4_ADDRESS 0x7E43u    /* 033E43 */
#define flying_saxophone_single_shots_child_object_ADDRESS 0x7E4Fu    /* 033E4F */
#define flying_saxophone_single_shots_child_object_2_ADDRESS 0x7E57u    /* 033E57 */
#define flying_saxophone_hurt_table_ADDRESS 0x7E5Fu    /* 033E5F */
#define flying_saxophone_die_table_ADDRESS 0x7E63u    /* 033E63 */
#define flying_saxophone_shot_states_ADDRESS 0x7F31u    /* 033F31 */
#define flying_saxophone_shot_object_setup_ADDRESS 0x7F39u    /* 033F39 */
#define rising_scenery_steps_ADDRESS 0x7F55u    /* 033F55 */
#define rising_scenery_setup_ADDRESS 0x7F5Fu    /* 033F5F */
#define rabbit_setup_box_ADDRESS 0x7F65u    /* 033F65 */
#define rabbit_setup_box_rest_ADDRESS 0x7F6Du    /* 033F6D */
#define rabbit_states_ADDRESS 0x7F73u    /* 033F73 */
#define rabbit_hit_step_handlers_ADDRESS 0x7F77u    /* 033F77 */
#define rabbit_setup_ADDRESS 0x7F7Bu    /* 033F7B */
#define rabbit_setup_fill_ADDRESS 0x7F81u    /* 033F81 */
#define dreamland_boss_chain_link_follow_data_ADDRESS 0x72E9u    /* 0352E9 */
#define dreamland_boss_chain_link_follow_table_ADDRESS 0x72EDu    /* 0352ED */
#define food_package_done_fill_ADDRESS 0x7672u    /* 035672 */
#define dreamland_boss_body_box_ADDRESS 0x76ADu    /* 0356AD */
#define dreamland_boss_attack_box_ADDRESS 0x76B5u    /* 0356B5 */
#define dreamland_boss_defeat_burst_box_ADDRESS 0x76BDu    /* 0356BD */
#define boss_ball_object_setup_box_ADDRESS 0x76C5u    /* 0356C5 */
#define boss_ball_land_box_ADDRESS 0x76CDu    /* 0356CD */
#define boss_ball_land_box_rest_ADDRESS 0x76D5u    /* 0356D5 */
#define dreamland_boss_run_step_table_ADDRESS 0x76D9u    /* 0356D9 */
#define dreamland_boss_object_setup_ADDRESS 0x7715u    /* 035715 */
#define dreamland_boss_entrance_table_ADDRESS 0x771Bu    /* 03571B */
#define dreamland_boss_flinch_table_ADDRESS 0x772Bu    /* 03572B */
#define dreamland_boss_chase_table_ADDRESS 0x772Fu    /* 03572F */
#define dreamland_boss_charge_table_ADDRESS 0x774Bu    /* 03574B */
#define dreamland_boss_change_to_second_form_table_ADDRESS 0x7751u    /* 035751 */
#define dreamland_boss_second_change_flash_child_ADDRESS 0x7757u    /* 035757 */
#define dreamland_boss_second_change_flash_child_rest_ADDRESS 0x775Fu    /* 03575F */
#define dreamland_boss_first_form_hit_table_ADDRESS 0x7763u    /* 035763 */
#define dreamland_boss_pose_round_table_ADDRESS 0x7773u    /* 035773 */
#define code_table_035787_ADDRESS 0x7787u    /* 035787 */
#define dreamland_boss_second_form_hit_table_ADDRESS 0x77B5u    /* 0357B5 */
#define dreamland_boss_change_to_third_form_table_ADDRESS 0x77BBu    /* 0357BB */
#define dreamland_boss_third_form_walk_table_ADDRESS 0x77C5u    /* 0357C5 */
#define dreamland_boss_spit_table_ADDRESS 0x77CBu    /* 0357CB */
#define dreamland_boss_spit_ball_child_ADDRESS 0x77D1u    /* 0357D1 */
#define dreamland_boss_spit_ball_child_rest_ADDRESS 0x77D7u    /* 0357D7 */
#define dreamland_boss_third_form_hit_table_ADDRESS 0x77DBu    /* 0357DB */
#define dreamland_boss_change_to_last_form_table_ADDRESS 0x77E9u    /* 0357E9 */
#define dreamland_boss_wobble_table_ADDRESS 0x77F1u    /* 0357F1 */
#define dreamland_boss_put_out_chain_child_ADDRESS 0x7801u    /* 035801 */
#define dreamland_boss_creep_table_ADDRESS 0x7809u    /* 035809 */
#define dreamland_boss_lash_table_ADDRESS 0x781Du    /* 03581D */
#define dreamland_boss_defeat_table_ADDRESS 0x7821u    /* 035821 */
#define object_1a_released_objects_child_object_ADDRESS 0x7839u    /* 035839 */
#define object_1a_released_objects_child_object_2_ADDRESS 0x7841u    /* 035841 */
#define object_1a_released_objects_child_object_3_ADDRESS 0x7849u    /* 035849 */
#define object_1a_released_objects_child_object_4_ADDRESS 0x7851u    /* 035851 */
#define boss_ball_states_ADDRESS 0x7859u    /* 035859 */
#define boss_ball_object_setup_ADDRESS 0x7873u    /* 035873 */
#define boss_ball_fly_out_child_ADDRESS 0x7881u    /* 035881 */
#define boss_ball_trail_states_ADDRESS 0x7889u    /* 035889 */
#define boss_ball_trail_object_setup_ADDRESS 0x788Du    /* 03588D */
#define boss_ball_trail_fade_table_ADDRESS 0x7893u    /* 035893 */
#define dreamland_boss_shadow_object_setup_ADDRESS 0x7897u    /* 035897 */
#define chain_holder_object_setup_box_ADDRESS 0x789Du    /* 03589D */
#define dreamland_boss_shadow_follow_table_ADDRESS 0x78A5u    /* 0358A5 */
#define chain_holder_put_out_chain_child_ADDRESS 0x78ABu    /* 0358AB */
#define chain_holder_object_setup_ADDRESS 0x78B3u    /* 0358B3 */
#define chain_holder_object_setup_rest_ADDRESS 0x78B9u    /* 0358B9 */
#define chain_holder_watch_table_ADDRESS 0x78BDu    /* 0358BD */
#define dreamland_boss_chain_pop_table_ADDRESS 0x78C7u    /* 0358C7 */
#define dreamland_boss_chain_object_setup_ADDRESS 0x78CDu    /* 0358CD */
#define dreamland_boss_chain_link_parameters_ADDRESS 0x78D3u    /* 0358D3 */
#define dreamland_boss_chain_head_object_setup_ADDRESS 0x791Bu    /* 03591B */
#define object_1a_path_ADDRESS 0x7938u    /* 035938 */
#define object_1a_path_object_path_ADDRESS 0x799Fu    /* 03599F */
#define object_1a_path_object_path_object_path_ADDRESS 0x79C6u    /* 0359C6 */
#define object_1a_path_object_path_object_path_object_path_ADDRESS 0x7A4Du    /* 035A4D */
#define object_1a_path_object_path_object_path_object_path_object_path_ADDRESS 0x7B54u    /* 035B54 */
#define object_1a_path_object_path_object_path_object_path_object_path_object_path_ADDRESS 0x7BABu    /* 035BAB */
#define object_1a_path_object_path_object_path_object_path_object_path_object_path_rest_ADDRESS 0x7BE2u    /* 035BE2 */
#define object_1a_path_object_path_object_path_object_path_object_path_object_path_rest_2_ADDRESS 0x7C29u    /* 035C29 */
#define object_1a_path_object_path_object_path_object_path_object_path_object_path_rest_3_ADDRESS 0x7C70u    /* 035C70 */
#define object_1a_dive_path_ADDRESS 0x7CB7u    /* 035CB7 */
#define object_1a_dive_path_rest_ADDRESS 0x7D1Eu    /* 035D1E */
#define object_1a_dive_path_rest_2_ADDRESS 0x7DC5u    /* 035DC5 */
#define object_1a_dive_path_rest_3_ADDRESS 0x7DDCu    /* 035DDC */
#define object_1a_dive_path_rest_4_ADDRESS 0x7DF3u    /* 035DF3 */
#define object_1a_dive_path_rest_5_ADDRESS 0x7E7Au    /* 035E7A */
#define object_1a_dive_path_rest_6_ADDRESS 0x7EA1u    /* 035EA1 */
#define dropped_pickup_land_table_ADDRESS 0x7F8Du    /* 035F8D */
#define item_box_break_child_object_ADDRESS 0x7FA0u    /* 035FA0 */
#define dropped_pickup_start_object_setup_ADDRESS 0x7FA8u    /* 035FA8 */
#define item_box_hit_steps_table_ADDRESS 0x7FAEu    /* 035FAE */
#define item_box_vanish_table_ADDRESS 0x7FB6u    /* 035FB6 */
#define item_stack_break_in_two_child_object_ADDRESS 0x7FBAu    /* 035FBA */
#define item_stack_break_in_two_child_object_2_ADDRESS 0x7FC2u    /* 035FC2 */
#define item_stack_break_in_two_more_child_object_ADDRESS 0x7FCAu    /* 035FCA */
#define item_stack_break_in_two_more_child_object_2_ADDRESS 0x7FD2u    /* 035FD2 */
#define item_stack_throw_pickup_child_object_ADDRESS 0x7FDAu    /* 035FDA */
#define item_stack_break_table_ADDRESS 0x7FE2u    /* 035FE2 */
#define item_stack_throw_pickup_table_ADDRESS 0x7FECu    /* 035FEC */
#define food_package_hit_steps_table_ADDRESS 0x7FF2u    /* 035FF2 */
#define food_package_start_object_setup_ADDRESS 0x7FF6u    /* 035FF6 */
#define woman_in_apron_device_rest_fill_ADDRESS 0x635Fu    /* 03635F */
#define car_doors_setup_box_ADDRESS 0x6400u    /* 036400 */
#define car_doors_setup_box_rest_ADDRESS 0x6408u    /* 036408 */
#define door_kind_12_setup_box_ADDRESS 0x6410u    /* 036410 */
#define car_doors_states_ADDRESS 0x6418u    /* 036418 */
#define car_doors_setup_ADDRESS 0x6430u    /* 036430 */
#define door_kind_12_states_ADDRESS 0x6456u    /* 036456 */
#define door_kind_12_setup_ADDRESS 0x6464u    /* 036464 */
#define door_kind_12_enemy_lists_ADDRESS 0x647Au    /* 03647A */
#define door_kind_12_enemy_lists_rest_ADDRESS 0x6482u    /* 036482 */
#define door_kind_12_enemy_lists_rest_2_ADDRESS 0x6495u    /* 036495 */
#define door_kind_12_enemy_lists_rest_3_ADDRESS 0x64A8u    /* 0364A8 */
#define door_kind_12_enemy_lists_rest_4_ADDRESS 0x64BBu    /* 0364BB */
#define door_kind_10_states_ADDRESS 0x64CEu    /* 0364CE */
#define door_kind_10_setup_ADDRESS 0x64DAu    /* 0364DA */
#define door_kind_10_enemy_lists_ADDRESS 0x64ECu    /* 0364EC */
#define door_kind_10_enemy_lists_rest_ADDRESS 0x64F4u    /* 0364F4 */
#define door_kind_10_enemy_lists_rest_2_ADDRESS 0x64FEu    /* 0364FE */
#define door_kind_10_enemy_lists_rest_3_ADDRESS 0x6508u    /* 036508 */
#define door_kind_0f_states_ADDRESS 0x651Bu    /* 03651B */
#define door_kind_0f_setup_ADDRESS 0x6529u    /* 036529 */
#define door_kind_0f_enemy_lists_ADDRESS 0x653Fu    /* 03653F */
#define door_kind_0f_enemy_lists_rest_ADDRESS 0x6547u    /* 036547 */
#define door_kind_0f_enemy_lists_rest_2_ADDRESS 0x6559u    /* 036559 */
#define door_kind_0f_enemy_lists_rest_3_ADDRESS 0x655Au    /* 03655A */
#define woman_in_apron_body_box_ADDRESS 0x657Fu    /* 03657F */
#define woman_in_apron_device_strike_box_ADDRESS 0x6587u    /* 036587 */
#define woman_in_apron_device_states_ADDRESS 0x658Fu    /* 03658F */
#define woman_in_apron_device_setup_ADDRESS 0x659Fu    /* 03659F */
#define spawn_lists_0_ADDRESS 0x65A5u    /* 0365A5 */
#define spawn_lists_1_ADDRESS 0x6875u    /* 036875 */
#define spawn_lists_2_ADDRESS 0x6BC5u    /* 036BC5 */
#define spawn_lists_3_ADDRESS 0x6BCDu    /* 036BCD */
#define spawn_lists_4_ADDRESS 0x6F4Du    /* 036F4D */
#define spawn_lists_5_ADDRESS 0x70FDu    /* 0370FD */
#define spawn_lists_6_ADDRESS 0x751Du    /* 03751D */
#define spawn_lists_7_ADDRESS 0x787Du    /* 03787D */
#define spawn_lists_8_ADDRESS 0x7885u    /* 037885 */
#define spawn_lists_9_ADDRESS 0x7AE5u    /* 037AE5 */
#define spawn_lists_10_ADDRESS 0x7F55u    /* 037F55 */
#define spawn_lists_11_ADDRESS 0x7F5Du    /* 037F5D */
#define spawn_lists_11_fill_ADDRESS 0x7FA5u    /* 037FA5 */
#define unused_player_play_character_sound_fill_ADDRESS 0x7CCDu    /* 039CCD */
#define player_state_handlers_ADDRESS 0x7D7Fu    /* 039D7F */
#define carry_offsets_picking_up_ADDRESS 0x7E03u    /* 039E03 */
#define player_use_held_by_kind_ADDRESS 0x7E0Bu    /* 039E0B */
#define player_jump_attack_settings_ADDRESS 0x7E31u    /* 039E31 */
#define player_jump_attack_settings_rest_ADDRESS 0x7E33u    /* 039E33 */
#define player_jump_attack_settings_rest_2_ADDRESS 0x7E35u    /* 039E35 */
#define player_jump_attack_settings_rest_3_ADDRESS 0x7E37u    /* 039E37 */
#define player_jump_attack_settings_rest_4_ADDRESS 0x7E39u    /* 039E39 */
#define player_jump_attack_settings_rest_5_ADDRESS 0x7E3Bu    /* 039E3B */
#define player_jump_attack_settings_rest_6_ADDRESS 0x7E3Du    /* 039E3D */
#define player_jump_attack_settings_rest_7_ADDRESS 0x7E3Fu    /* 039E3F */
#define player_jump_attack_settings_rest_8_ADDRESS 0x7E41u    /* 039E41 */
#define player_jump_attack_settings_rest_9_ADDRESS 0x7E43u    /* 039E43 */
#define carry_offsets_throwing_ADDRESS 0x7E45u    /* 039E45 */
#define throw_release_offsets_ADDRESS 0x7E4Du    /* 039E4D */
#define hit_spark_height_ADDRESS 0x7E65u    /* 039E65 */
#define hit_spark_height_in_air_ADDRESS 0x7E66u    /* 039E66 */
#define carry_offsets_still_ADDRESS 0x7E6Fu    /* 039E6F */
#define carry_offsets_walking_ADDRESS 0x7E7Fu    /* 039E7F */
#define player_take_touches_table_ADDRESS 0x7EB7u    /* 039EB7 */
#define team_moves_by_characters_ADDRESS 0x7ED3u    /* 039ED3 */
#define team_walk_velocities_ADDRESS 0x7F87u    /* 039F87 */
#define burns_robot_run_fill_ADDRESS 0x600Cu    /* 03A00C */
#define zoom_steps_address_fill_ADDRESS 0x602Cu    /* 03A02C */
#define mr_burns_done_fill_ADDRESS 0x7A02u    /* 03BA02 */
#define bank_1d_states_ADDRESS 0x7A40u    /* 03BA40 */
#define stage_8_boss_speak_child_ADDRESS 0x7AB8u    /* 03BAB8 */
#define stage_8_boss_throw_child_1_ADDRESS 0x7ABEu    /* 03BABE */
#define stage_8_boss_throw_child_2_ADDRESS 0x7AC4u    /* 03BAC4 */
#define stage_8_boss_throw_child_3_ADDRESS 0x7ACCu    /* 03BACC */
#define stage_8_boss_defeat_blast_child_object_ADDRESS 0x7AD4u    /* 03BAD4 */
#define stage_8_boss_defeat_blast_child_object_2_ADDRESS 0x7ADCu    /* 03BADC */
#define stage_8_boss_box_ADDRESS 0x7AE4u    /* 03BAE4 */
#define stage_8_boss_box_rest_ADDRESS 0x7AE6u    /* 03BAE6 */
#define stage_8_boss_wind_up_box_ADDRESS 0x7AE8u    /* 03BAE8 */
#define stage_8_boss_wind_up_box_rest_ADDRESS 0x7AEAu    /* 03BAEA */
#define stage_8_boss_fight_table_ADDRESS 0x7AECu    /* 03BAEC */
#define stage_8_boss_hit_limits_address_fill_ADDRESS 0x7B03u    /* 03BB03 */
#define stage_8_boss_bomb_states_ADDRESS 0x7B26u    /* 03BB26 */
#define stage_8_boss_bomb_blast_box_ADDRESS 0x7B2Eu    /* 03BB2E */
#define stage_8_boss_bomb_blast_box_rest_ADDRESS 0x7B30u    /* 03BB30 */
#define stage_8_boss_bomb_blast_box_rest_2_ADDRESS 0x7B32u    /* 03BB32 */
#define burns_robot_states_ADDRESS 0x7B3Eu    /* 03BB3E */
#define burns_robot_final_defeat_actions_ADDRESS 0x7B5Au    /* 03BB5A */
#define burns_robot_form_3_broken_actions_ADDRESS 0x7B64u    /* 03BB64 */
#define burns_robot_form_2_broken_actions_ADDRESS 0x7B68u    /* 03BB68 */
#define burns_robot_form_1_broken_actions_ADDRESS 0x7B6Cu    /* 03BB6C */
#define burns_robot_form_0_broken_actions_ADDRESS 0x7B7Au    /* 03BB7A */
#define burns_robot_hurt_actions_ADDRESS 0x7B88u    /* 03BB88 */
#define burns_robot_entrance_actions_ADDRESS 0x7B8Cu    /* 03BB8C */
#define burns_robot_swing_actions_ADDRESS 0x7B9Cu    /* 03BB9C */
#define burns_robot_volley_actions_ADDRESS 0x7BA2u    /* 03BBA2 */
#define burns_robot_lunge_table_ADDRESS 0x7BAEu    /* 03BBAE */
#define burns_robot_part_attack_table_ADDRESS 0x7BB6u    /* 03BBB6 */
#define burns_robot_lob_bombs_table_ADDRESS 0x7BBEu    /* 03BBBE */
#define burns_robot_gloat_table_ADDRESS 0x7BCCu    /* 03BBCC */
#define burns_breakout_states_ADDRESS 0x7DC9u    /* 03BDC9 */
#define burns_tossed_part_states_ADDRESS 0x7DD1u    /* 03BDD1 */
#define burns_debris_steps_ADDRESS 0x7DD5u    /* 03BDD5 */
#define rescued_maggie_states_ADDRESS 0x7DDDu    /* 03BDDD */
#define burns_bomb_states_ADDRESS 0x7DFBu    /* 03BDFB */
#define burns_shot_states_ADDRESS 0x7E03u    /* 03BE03 */
#define mr_burns_states_ADDRESS 0x7E07u    /* 03BE07 */
#define zoom_steps_fill_ADDRESS 0x7FF3u    /* 03BFF3 */
#define football_player_run_unread_byte_fill_ADDRESS 0x661Fu    /* 03C61F */
#define scripted_object_wait_x_fill_ADDRESS 0x7CFAu    /* 03DCFA */
#define football_player_states_ADDRESS 0x7D70u    /* 03DD70 */
#define football_player_child_ADDRESS 0x7D9Au    /* 03DD9A */
#define football_player_box_ADDRESS 0x7DA2u    /* 03DDA2 */
#define football_player_box_rest_ADDRESS 0x7DA4u    /* 03DDA4 */
#define football_player_beaten_vitality_ADDRESS 0x7DB9u    /* 03DDB9 */
#define football_player_gauge_healths_ADDRESS 0x7DBDu    /* 03DDBD */
#define football_player_throw_child_ADDRESS 0x7DC2u    /* 03DDC2 */
#define football_player_charge_child_ADDRESS 0x7DC8u    /* 03DDC8 */
#define football_box_ADDRESS 0x7DCEu    /* 03DDCE */
#define football_box_rest_ADDRESS 0x7DD0u    /* 03DDD0 */
#define football_line_piece_box_ADDRESS 0x7DD2u    /* 03DDD2 */
#define football_line_piece_box_rest_ADDRESS 0x7DD4u    /* 03DDD4 */
#define football_line_piece_child_ADDRESS 0x7DE6u    /* 03DDE6 */
#define bear_states_ADDRESS 0x7DECu    /* 03DDEC */
#define bear_start_child_1_ADDRESS 0x7E14u    /* 03DE14 */
#define bear_start_child_2_ADDRESS 0x7E1Cu    /* 03DE1C */
#define bear_start_child_3_ADDRESS 0x7E24u    /* 03DE24 */
#define bear_box_ADDRESS 0x7E50u    /* 03DE50 */
#define bear_box_rest_ADDRESS 0x7E52u    /* 03DE52 */
#define bear_boulder_child_1_ADDRESS 0x7E54u    /* 03DE54 */
#define bear_boulder_child_2_ADDRESS 0x7E5Cu    /* 03DE5C */
#define bear_beaten_vitality_ADDRESS 0x7E67u    /* 03DE67 */
#define bear_gauge_healths_ADDRESS 0x7E6Bu    /* 03DE6B */
#define bear_walk_speeds_ADDRESS 0x7E70u    /* 03DE70 */
#define bear_charge_box_ADDRESS 0x7E90u    /* 03DE90 */
#define bear_charge_box_rest_ADDRESS 0x7E92u    /* 03DE92 */
#define bear_change_child_ADDRESS 0x7E94u    /* 03DE94 */
#define bear_knocked_away_table_ADDRESS 0x7ECCu    /* 03DECC */
#define stage_3_boss_states_ADDRESS 0x7EDCu    /* 03DEDC */
#define stage_3_boss_child_ADDRESS 0x7F08u    /* 03DF08 */
#define stage_3_boss_arrive_child_ADDRESS 0x7F10u    /* 03DF10 */
#define stage_3_boss_box_ADDRESS 0x7F16u    /* 03DF16 */
#define stage_3_boss_box_rest_ADDRESS 0x7F18u    /* 03DF18 */
#define stage_3_boss_box_rest_2_ADDRESS 0x7F1Au    /* 03DF1A */
#define stage_3_boss_box_rest_3_ADDRESS 0x7F1Cu    /* 03DF1C */
#define stage_3_boss_box_rest_4_ADDRESS 0x7F1Eu    /* 03DF1E */
#define stage_3_boss_box_rest_5_ADDRESS 0x7F20u    /* 03DF20 */
#define stage_3_boss_attack_box_ADDRESS 0x7F22u    /* 03DF22 */
#define stage_3_boss_attack_box_rest_ADDRESS 0x7F24u    /* 03DF24 */
#define stage_3_boss_attack_box_rest_2_ADDRESS 0x7F26u    /* 03DF26 */
#define stage_3_boss_attack_box_rest_3_ADDRESS 0x7F28u    /* 03DF28 */
#define stage_3_boss_attack_box_rest_4_ADDRESS 0x7F2Au    /* 03DF2A */
#define stage_3_boss_attack_box_rest_5_ADDRESS 0x7F2Cu    /* 03DF2C */
#define stage_3_bosses_joined_box_ADDRESS 0x7F2Eu    /* 03DF2E */
#define stage_3_bosses_joined_box_rest_ADDRESS 0x7F30u    /* 03DF30 */
#define stage_3_boss_strike_box_ADDRESS 0x7F32u    /* 03DF32 */
#define stage_3_boss_strike_box_rest_ADDRESS 0x7F34u    /* 03DF34 */
#define stage_3_boss_beaten_vitality_ADDRESS 0x7F3Du    /* 03DF3D */
#define stage_3_boss_walk_speeds_1_ADDRESS 0x7F42u    /* 03DF42 */
#define stage_3_boss_walk_speeds_2_ADDRESS 0x7F52u    /* 03DF52 */
#define bank_1e_states_ADDRESS 0x7F62u    /* 03DF62 */
#define marge_cloud_box_ADDRESS 0x7F9Au    /* 03DF9A */
#define marge_cloud_box_rest_ADDRESS 0x7F9Cu    /* 03DF9C */
#define marge_cloud_windup_box_ADDRESS 0x7F9Eu    /* 03DF9E */
#define marge_cloud_windup_box_rest_ADDRESS 0x7FA0u    /* 03DFA0 */
#define marge_cloud_windup_box_rest_2_ADDRESS 0x7FA2u    /* 03DFA2 */
#define scripted_object_commands_ADDRESS 0x7FAAu    /* 03DFAA */
#define story_scripts_19_ADDRESS 0x677Au    /* 03E77A */
#define story_scripts_84_ADDRESS 0x6A43u    /* 03EA43 */
#define story_scripts_85_ADDRESS 0x6A5Cu    /* 03EA5C */
#define story_scripts_88_ADDRESS 0x6A80u    /* 03EA80 */
#define story_scripts_89_ADDRESS 0x6AAAu    /* 03EAAA */
#define story_scripts_76_ADDRESS 0x6B15u    /* 03EB15 */
#define story_scripts_77_ADDRESS 0x6B30u    /* 03EB30 */
#define player_update_class_fill_ADDRESS 0x6EF1u    /* 03EEF1 */
#define story_actor_run_table_ADDRESS 0x7000u    /* 03F000 */
#define story_actor_operations_ADDRESS 0x7023u    /* 03F023 */
#define player_line_up_orders_ADDRESS 0x7071u    /* 03F071 */
#define story_player_place_offsets_ADDRESS 0x7081u    /* 03F081 */
#define story_scripts_64_ADDRESS 0x7091u    /* 03F091 */
#define story_scripts_11_ADDRESS 0x7175u    /* 03F175 */
#define story_scripts_57_ADDRESS 0x71E2u    /* 03F1E2 */
#define story_scripts_17_ADDRESS 0x7285u    /* 03F285 */
#define story_scripts_21_ADDRESS 0x72FDu    /* 03F2FD */
#define story_scripts_22_ADDRESS 0x731Cu    /* 03F31C */
#define story_scripts_23_ADDRESS 0x7340u    /* 03F340 */
#define story_scripts_25_ADDRESS 0x739Cu    /* 03F39C */
#define story_scripts_45_ADDRESS 0x742Au    /* 03F42A */
#define story_scripts_68_ADDRESS 0x74B0u    /* 03F4B0 */
#define story_scripts_29_ADDRESS 0x7609u    /* 03F609 */
#define story_scripts_31_ADDRESS 0x766Eu    /* 03F66E */
#define story_scripts_33_ADDRESS 0x771Du    /* 03F71D */
#define story_scripts_13_ADDRESS 0x7855u    /* 03F855 */
#define story_scripts_14_ADDRESS 0x786Eu    /* 03F86E */
#define story_scripts_1_ADDRESS 0x791Du    /* 03F91D */
#define story_scripts_7_ADDRESS 0x79BFu    /* 03F9BF */
#define story_scripts_37_ADDRESS 0x7A7Fu    /* 03FA7F */
#define story_scripts_43_ADDRESS 0x7BADu    /* 03FBAD */
#define story_scripts_81_ADDRESS 0x7BCBu    /* 03FBCB */
#define story_scripts_49_ADDRESS 0x7BE7u    /* 03FBE7 */
#define story_scripts_52_ADDRESS 0x7C00u    /* 03FC00 */
#define story_scripts_53_ADDRESS 0x7CF3u    /* 03FCF3 */
#define story_scripts_92_ADDRESS 0x7D8Eu    /* 03FD8E */
#define story_scripts_93_ADDRESS 0x7DD1u    /* 03FDD1 */
#define story_scripts_100_ADDRESS 0x7E4Bu    /* 03FE4B */
#define story_scripts_101_ADDRESS 0x7E58u    /* 03FE58 */
#define story_scripts_97_ADDRESS 0x7E74u    /* 03FE74 */
#define player_second_sprite_run_table_ADDRESS 0x7E82u    /* 03FE82 */
#define story_scene_settings_ADDRESS 0x7F07u    /* 03FF07 */
#define set_spawn_level_fill_ADDRESS 0x6E83u    /* 040E83 */
#define attract_opening_scenes_ADDRESS 0x7000u    /* 041000 */
#define attract_opening_phases_ADDRESS 0x7010u    /* 041010 */
#define attract_opening_end_phases_ADDRESS 0x7014u    /* 041014 */
#define attract_bart_phases_ADDRESS 0x701Au    /* 04101A */
#define attract_homer_phases_ADDRESS 0x7026u    /* 041026 */
#define attract_lisa_phases_ADDRESS 0x7032u    /* 041032 */
#define attract_marge_phases_ADDRESS 0x703Eu    /* 04103E */
#define attract_leap_phases_ADDRESS 0x704Cu    /* 04104C */
#define attract_last_screen_phases_ADDRESS 0x7056u    /* 041056 */
#define attract_profile_move_steps_ADDRESS 0x705Au    /* 04105A */
#define attract_opening_picture_ADDRESS 0x7066u    /* 041066 */
#define attract_bart_scene_picture_ADDRESS 0x706Bu    /* 04106B */
#define attract_homer_scene_picture_ADDRESS 0x7070u    /* 041070 */
#define attract_lisa_scene_picture_1_ADDRESS 0x7075u    /* 041075 */
#define attract_lisa_scene_picture_2_ADDRESS 0x707Au    /* 04107A */
#define attract_marge_scene_picture_2_ADDRESS 0x7089u    /* 041089 */
#define attract_marge_scene_picture_1_ADDRESS 0x708Eu    /* 04108E */
#define attract_marge_scene_moving_picture_ADDRESS 0x7093u    /* 041093 */
#define attract_leap_picture_2_ADDRESS 0x7098u    /* 041098 */
#define attract_marge_scene_picture_3_ADDRESS 0x709Du    /* 04109D */
#define attract_marge_scene_picture_4_ADDRESS 0x70A2u    /* 0410A2 */
#define attract_leap_picture_1_ADDRESS 0x70A7u    /* 0410A7 */
#define attract_leap_picture_3_ADDRESS 0x70ACu    /* 0410AC */
#define attract_bart_profile_pictures_ADDRESS 0x70B1u    /* 0410B1 */
#define attract_homer_profile_pictures_ADDRESS 0x70BBu    /* 0410BB */
#define attract_lisa_profile_pictures_ADDRESS 0x70C5u    /* 0410C5 */
#define attract_marge_profile_pictures_ADDRESS 0x70CFu    /* 0410CF */
#define attract_maggie_profile_pictures_ADDRESS 0x70D9u    /* 0410D9 */
#define profile_texts_0_ADDRESS 0x7118u    /* 041118 */
#define profile_texts_1_ADDRESS 0x714Au    /* 04114A */
#define profile_texts_2_ADDRESS 0x7170u    /* 041170 */
#define profile_texts_3_ADDRESS 0x7199u    /* 041199 */
#define profile_texts_4_ADDRESS 0x71BDu    /* 0411BD */
#define profile_texts_5_ADDRESS 0x71EEu    /* 0411EE */
#define profile_texts_6_ADDRESS 0x7209u    /* 041209 */
#define profile_texts_7_ADDRESS 0x724Cu    /* 04124C */
#define profile_texts_8_ADDRESS 0x726Bu    /* 04126B */
#define gauge_characters_fill_ADDRESS 0x72F2u    /* 0412F2 */
#define gauge_pictures_rest_ADDRESS 0x7340u    /* 041340 */
#define gauge_pictures_rest_2_ADDRESS 0x734Fu    /* 04134F */
#define gauge_pictures_rest_3_ADDRESS 0x7358u    /* 041358 */
#define gauge_pictures_rest_4_ADDRESS 0x736Cu    /* 04136C */
#define gauge_pictures_rest_5_ADDRESS 0x7386u    /* 041386 */
#define gauge_pictures_rest_6_ADDRESS 0x73A0u    /* 0413A0 */
#define gauge_pictures_rest_7_ADDRESS 0x73C6u    /* 0413C6 */
#define gauge_pictures_rest_8_ADDRESS 0x73D5u    /* 0413D5 */
#define gauge_pictures_rest_9_ADDRESS 0x73E4u    /* 0413E4 */
#define gauge_pictures_rest_10_ADDRESS 0x73F3u    /* 0413F3 */
#define gauge_pictures_rest_11_ADDRESS 0x7402u    /* 041402 */
#define gauge_pictures_rest_12_ADDRESS 0x7412u    /* 041412 */
#define gauge_pictures_rest_13_ADDRESS 0x7450u    /* 041450 */
#define gauge_pictures_rest_14_ADDRESS 0x7462u    /* 041462 */
#define gauge_pictures_rest_15_ADDRESS 0x7474u    /* 041474 */
#define gauge_pictures_rest_16_ADDRESS 0x7486u    /* 041486 */
#define gauge_pictures_rest_17_ADDRESS 0x74A4u    /* 0414A4 */
#define gauge_pictures_rest_18_ADDRESS 0x74D6u    /* 0414D6 */
#define gauge_pictures_rest_19_ADDRESS 0x74F6u    /* 0414F6 */
#define gauge_pictures_rest_20_ADDRESS 0x7516u    /* 041516 */
#define continue_count_blank_picture_ADDRESS 0x7539u    /* 041539 */
#define continue_count_blank_picture_rest_ADDRESS 0x757Cu    /* 04157C */
#define continue_count_blank_picture_rest_2_ADDRESS 0x75BFu    /* 0415BF */
#define continue_count_blank_picture_rest_3_ADDRESS 0x7602u    /* 041602 */
#define continue_count_blank_picture_rest_4_ADDRESS 0x7645u    /* 041645 */
#define continue_count_blank_picture_rest_5_ADDRESS 0x7688u    /* 041688 */
#define continue_count_blank_picture_rest_6_ADDRESS 0x76CBu    /* 0416CB */
#define continue_count_blank_picture_rest_7_ADDRESS 0x770Eu    /* 04170E */
#define continue_count_blank_picture_rest_8_ADDRESS 0x7751u    /* 041751 */
#define continue_count_blank_picture_rest_9_ADDRESS 0x7794u    /* 041794 */
#define continue_picture_ADDRESS 0x77D7u    /* 0417D7 */
#define game_over_picture_ADDRESS 0x7828u    /* 041828 */
#define bcd_bit_values_ADDRESS 0x78C9u    /* 0418C9 */
#define rank_frame_limits_fill_ADDRESS 0x7913u    /* 041913 */
#define rank_frame_limits_rest_ADDRESS 0x6000u    /* 042000 */
#define speech_balloons_animations_ADDRESS 0x6016u    /* 042016 */
#define speech_balloons_animations_0_ADDRESS 0x6020u    /* 042020 */
#define speech_balloons_animations_0_sprites_ADDRESS 0x6028u    /* 042028 */
#define speech_balloons_animations_1_ADDRESS 0x604Cu    /* 04204C */
#define speech_balloons_animations_1_sprites_ADDRESS 0x6054u    /* 042054 */
#define speech_balloons_animations_2_ADDRESS 0x6078u    /* 042078 */
#define speech_balloons_animations_2_sprites_ADDRESS 0x6080u    /* 042080 */
#define speech_balloons_animations_3_ADDRESS 0x60B0u    /* 0420B0 */
#define speech_balloons_animations_3_sprites_ADDRESS 0x60B8u    /* 0420B8 */
#define speech_balloons_animations_4_ADDRESS 0x60E8u    /* 0420E8 */
#define speech_balloons_animations_4_sprites_ADDRESS 0x60F0u    /* 0420F0 */
#define speech_balloons_2_animations_ADDRESS 0x6120u    /* 042120 */
#define speech_balloons_2_animations_3_ADDRESS 0x6150u    /* 042150 */
#define speech_balloons_2_animations_3_sprites_ADDRESS 0x6158u    /* 042158 */
#define speech_balloons_2_animations_0_ADDRESS 0x6164u    /* 042164 */
#define speech_balloons_2_animations_0_sprites_ADDRESS 0x616Cu    /* 04216C */
#define speech_balloons_2_animations_1_ADDRESS 0x6196u    /* 042196 */
#define speech_balloons_2_animations_1_sprites_ADDRESS 0x619Eu    /* 04219E */
#define speech_balloons_2_animations_4_ADDRESS 0x61C8u    /* 0421C8 */
#define speech_balloons_2_animations_4_sprites_ADDRESS 0x61D0u    /* 0421D0 */
#define speech_balloons_2_animations_8_ADDRESS 0x61EEu    /* 0421EE */
#define speech_balloons_2_animations_8_sprites_ADDRESS 0x61F6u    /* 0421F6 */
#define speech_balloons_2_animations_12_ADDRESS 0x621Au    /* 04221A */
#define speech_balloons_2_animations_12_sprites_ADDRESS 0x6222u    /* 042222 */
#define speech_balloons_2_animations_16_ADDRESS 0x624Cu    /* 04224C */
#define speech_balloons_2_animations_16_sprites_ADDRESS 0x6254u    /* 042254 */
#define speech_balloons_2_animations_20_ADDRESS 0x627Eu    /* 04227E */
#define speech_balloons_2_animations_20_sprites_ADDRESS 0x6286u    /* 042286 */
#define speech_balloons_2_animations_5_ADDRESS 0x62AAu    /* 0422AA */
#define speech_balloons_2_animations_5_sprites_ADDRESS 0x62B2u    /* 0422B2 */
#define speech_balloons_2_animations_9_ADDRESS 0x62E2u    /* 0422E2 */
#define speech_balloons_2_animations_9_sprites_ADDRESS 0x62EAu    /* 0422EA */
#define speech_balloons_2_animations_13_ADDRESS 0x6314u    /* 042314 */
#define speech_balloons_2_animations_13_sprites_ADDRESS 0x631Cu    /* 04231C */
#define speech_balloons_2_animations_17_ADDRESS 0x633Au    /* 04233A */
#define speech_balloons_2_animations_17_sprites_ADDRESS 0x6342u    /* 042342 */
#define speech_balloons_2_animations_21_ADDRESS 0x636Cu    /* 04236C */
#define speech_balloons_2_animations_21_sprites_ADDRESS 0x6374u    /* 042374 */
#define speech_balloons_2_animations_6_ADDRESS 0x63A4u    /* 0423A4 */
#define speech_balloons_2_animations_6_sprites_ADDRESS 0x63ACu    /* 0423AC */
#define speech_balloons_2_animations_10_ADDRESS 0x63D0u    /* 0423D0 */
#define speech_balloons_2_animations_10_sprites_ADDRESS 0x63D8u    /* 0423D8 */
#define speech_balloons_2_animations_14_ADDRESS 0x6402u    /* 042402 */
#define speech_balloons_2_animations_14_sprites_ADDRESS 0x640Au    /* 04240A */
#define speech_balloons_2_animations_18_ADDRESS 0x642Eu    /* 04242E */
#define speech_balloons_2_animations_18_sprites_ADDRESS 0x6436u    /* 042436 */
#define speech_balloons_2_animations_22_ADDRESS 0x6454u    /* 042454 */
#define speech_balloons_2_animations_22_sprites_ADDRESS 0x645Cu    /* 04245C */
#define speech_balloons_2_animations_7_ADDRESS 0x6474u    /* 042474 */
#define speech_balloons_2_animations_7_sprites_ADDRESS 0x647Cu    /* 04247C */
#define speech_balloons_2_animations_11_ADDRESS 0x64A6u    /* 0424A6 */
#define speech_balloons_2_animations_11_sprites_ADDRESS 0x64AEu    /* 0424AE */
#define speech_balloons_2_animations_15_ADDRESS 0x64C6u    /* 0424C6 */
#define speech_balloons_2_animations_15_sprites_ADDRESS 0x64CEu    /* 0424CE */
#define speech_balloons_2_animations_19_ADDRESS 0x64FEu    /* 0424FE */
#define speech_balloons_2_animations_19_sprites_ADDRESS 0x6506u    /* 042506 */
#define speech_balloons_2_animations_23_ADDRESS 0x652Au    /* 04252A */
#define speech_balloons_2_animations_23_sprites_ADDRESS 0x6532u    /* 042532 */
#define speech_balloons_2_animations_2_ADDRESS 0x6562u    /* 042562 */
#define speech_balloons_2_animations_2_sprites_ADDRESS 0x656Au    /* 04256A */
#define caged_gorilla_animations_ADDRESS 0x65CAu    /* 0425CA */
#define caged_gorilla_animations_0_ADDRESS 0x65D6u    /* 0425D6 */
#define caged_gorilla_animations_0_sprites_ADDRESS 0x65E2u    /* 0425E2 */
#define caged_gorilla_animations_0_sprites_2_ADDRESS 0x65F4u    /* 0425F4 */
#define caged_gorilla_animations_1_ADDRESS 0x6606u    /* 042606 */
#define caged_gorilla_animations_1_sprites_ADDRESS 0x6612u    /* 042612 */
#define caged_gorilla_animations_1_sprites_2_ADDRESS 0x6630u    /* 042630 */
#define caged_gorilla_animations_2_ADDRESS 0x664Eu    /* 04264E */
#define caged_gorilla_animations_2_sprites_ADDRESS 0x6656u    /* 042656 */
#define caged_gorilla_animations_3_ADDRESS 0x6674u    /* 042674 */
#define caged_gorilla_animations_3_sprites_ADDRESS 0x667Cu    /* 04267C */
#define caged_gorilla_animations_4_ADDRESS 0x66A0u    /* 0426A0 */
#define caged_gorilla_animations_4_sprites_ADDRESS 0x66A8u    /* 0426A8 */
#define caged_gorilla_animations_5_ADDRESS 0x66CCu    /* 0426CC */
#define kent_brockman_animations_ADDRESS 0x66D8u    /* 0426D8 */
#define kent_brockman_animations_0_ADDRESS 0x66E0u    /* 0426E0 */
#define kent_brockman_animations_0_sprites_ADDRESS 0x66F4u    /* 0426F4 */
#define kent_brockman_animations_0_sprites_2_ADDRESS 0x6700u    /* 042700 */
#define kent_brockman_animations_0_sprites_3_ADDRESS 0x670Cu    /* 04270C */
#define kent_brockman_animations_1_ADDRESS 0x6718u    /* 042718 */
#define kent_brockman_animations_1_sprites_ADDRESS 0x6720u    /* 042720 */
#define kent_brockman_animations_2_ADDRESS 0x672Cu    /* 04272C */
#define kent_brockman_animations_2_sprites_ADDRESS 0x6738u    /* 042738 */
#define kent_brockman_animations_2_sprites_2_ADDRESS 0x674Au    /* 04274A */
#define kent_brockman_animations_3_ADDRESS 0x675Cu    /* 04275C */
#define kent_brockman_animations_3_sprites_ADDRESS 0x6764u    /* 042764 */
#define octopus_animations_ADDRESS 0x677Cu    /* 04277C */
#define octopus_animations_0_ADDRESS 0x6784u    /* 042784 */
#define octopus_animations_0_sprites_ADDRESS 0x6790u    /* 042790 */
#define octopus_animations_0_sprites_2_ADDRESS 0x6796u    /* 042796 */
#define octopus_animations_1_ADDRESS 0x679Cu    /* 04279C */
#define octopus_animations_1_sprites_ADDRESS 0x67ACu    /* 0427AC */
#define octopus_animations_1_sprites_2_ADDRESS 0x67B8u    /* 0427B8 */
#define octopus_animations_1_sprites_3_ADDRESS 0x67C4u    /* 0427C4 */
#define octopus_animations_2_ADDRESS 0x67D0u    /* 0427D0 */
#define octopus_animations_2_sprites_ADDRESS 0x67E4u    /* 0427E4 */
#define octopus_animations_2_sprites_2_ADDRESS 0x67EAu    /* 0427EA */
#define octopus_animations_2_sprites_3_ADDRESS 0x67F0u    /* 0427F0 */
#define octopus_animations_3_ADDRESS 0x6802u    /* 042802 */
#define octopus_animations_3_sprites_ADDRESS 0x6816u    /* 042816 */
#define octopus_animations_3_sprites_2_ADDRESS 0x6822u    /* 042822 */
#define octopus_animations_3_sprites_3_ADDRESS 0x682Eu    /* 04282E */
#define schoolboy_with_books_animations_ADDRESS 0x6846u    /* 042846 */
#define schoolboy_with_books_animations_0_ADDRESS 0x684Au    /* 04284A */
#define schoolboy_with_books_animations_0_sprites_ADDRESS 0x686Au    /* 04286A */
#define schoolboy_with_books_animations_0_sprites_2_ADDRESS 0x6876u    /* 042876 */
#define schoolboy_with_books_animations_0_sprites_3_ADDRESS 0x6882u    /* 042882 */
#define schoolboy_with_books_animations_1_ADDRESS 0x688Eu    /* 04288E */
#define schoolboy_with_books_animations_1_sprites_ADDRESS 0x68B2u    /* 0428B2 */
#define schoolboy_with_books_animations_1_sprites_2_ADDRESS 0x68C4u    /* 0428C4 */
#define schoolboy_with_books_animations_1_sprites_3_ADDRESS 0x68D6u    /* 0428D6 */
#define schoolboy_with_books_animations_1_sprites_4_ADDRESS 0x68E8u    /* 0428E8 */
#define schoolboy_with_books_animations_1_sprites_5_ADDRESS 0x68FAu    /* 0428FA */
#define bluebird_animations_ADDRESS 0x690Cu    /* 04290C */
#define bluebird_animations_0_ADDRESS 0x6916u    /* 042916 */
#define bluebird_animations_0_sprites_ADDRESS 0x691Eu    /* 04291E */
#define bluebird_animations_1_ADDRESS 0x6924u    /* 042924 */
#define bluebird_animations_1_sprites_ADDRESS 0x6930u    /* 042930 */
#define bluebird_animations_2_ADDRESS 0x6936u    /* 042936 */
#define bluebird_animations_2_sprites_ADDRESS 0x6942u    /* 042942 */
#define bluebird_animations_2_sprites_2_ADDRESS 0x6948u    /* 042948 */
#define bluebird_animations_3_ADDRESS 0x694Eu    /* 04294E */
#define bluebird_animations_3_sprites_ADDRESS 0x695Au    /* 04295A */
#define bluebird_animations_3_sprites_2_ADDRESS 0x6960u    /* 042960 */
#define bluebird_animations_4_ADDRESS 0x6966u    /* 042966 */
#define bluebird_animations_4_sprites_ADDRESS 0x6972u    /* 042972 */
#define bluebird_animations_4_sprites_2_ADDRESS 0x6978u    /* 042978 */
#define ninja_animations_ADDRESS 0x697Eu    /* 04297E */
#define ninja_animations_rest_ADDRESS 0x69CEu    /* 0429CE */
#define ninja_animations_rest_2_ADDRESS 0x69D6u    /* 0429D6 */
#define ninja_animations_0_ADDRESS 0x69E2u    /* 0429E2 */
#define ninja_animations_0_sprites_ADDRESS 0x6A06u    /* 042A06 */
#define ninja_animations_0_sprites_2_ADDRESS 0x6A12u    /* 042A12 */
#define ninja_animations_0_sprites_3_ADDRESS 0x6A1Eu    /* 042A1E */
#define ninja_animations_3_ADDRESS 0x6A2Au    /* 042A2A */
#define ninja_animations_3_sprites_ADDRESS 0x6A4Eu    /* 042A4E */
#define ninja_animations_3_sprites_2_ADDRESS 0x6A5Au    /* 042A5A */
#define ninja_animations_3_sprites_3_ADDRESS 0x6A66u    /* 042A66 */
#define ninja_animations_38_ADDRESS 0x6A72u    /* 042A72 */
#define ninja_animations_38_sprites_ADDRESS 0x6A96u    /* 042A96 */
#define ninja_animations_38_sprites_2_ADDRESS 0x6AA2u    /* 042AA2 */
#define ninja_animations_38_sprites_3_ADDRESS 0x6AB4u    /* 042AB4 */
#define ninja_animations_16_ADDRESS 0x6AC0u    /* 042AC0 */
#define ninja_animations_16_sprites_ADDRESS 0x6AE4u    /* 042AE4 */
#define ninja_animations_16_sprites_2_ADDRESS 0x6AF0u    /* 042AF0 */
#define ninja_animations_16_sprites_3_ADDRESS 0x6AFCu    /* 042AFC */
#define ninja_animations_16_sprites_4_ADDRESS 0x6B0Eu    /* 042B0E */
#define ninja_animations_16_sprites_5_ADDRESS 0x6B20u    /* 042B20 */
#define ninja_animations_16_sprites_6_ADDRESS 0x6B38u    /* 042B38 */
#define ninja_animations_17_ADDRESS 0x6B50u    /* 042B50 */
#define ninja_animations_17_sprites_ADDRESS 0x6B74u    /* 042B74 */
#define ninja_animations_17_sprites_2_ADDRESS 0x6B80u    /* 042B80 */
#define ninja_animations_17_sprites_3_ADDRESS 0x6B86u    /* 042B86 */
#define ninja_animations_17_sprites_4_ADDRESS 0x6B8Cu    /* 042B8C */
#define ninja_animations_17_sprites_5_ADDRESS 0x6B98u    /* 042B98 */
#define ninja_animations_17_sprites_6_ADDRESS 0x6BA4u    /* 042BA4 */
#define ninja_animations_18_ADDRESS 0x6BB0u    /* 042BB0 */
#define ninja_animations_18_sprites_ADDRESS 0x6BDCu    /* 042BDC */
#define ninja_animations_18_sprites_2_ADDRESS 0x6BE8u    /* 042BE8 */
#define ninja_animations_18_sprites_3_ADDRESS 0x6BF4u    /* 042BF4 */
#define ninja_animations_18_sprites_4_ADDRESS 0x6C06u    /* 042C06 */
#define ninja_animations_18_sprites_5_ADDRESS 0x6C12u    /* 042C12 */
#define ninja_animations_18_sprites_6_ADDRESS 0x6C24u    /* 042C24 */
#define ninja_animations_31_ADDRESS 0x6C30u    /* 042C30 */
#define ninja_animations_31_sprites_ADDRESS 0x6C44u    /* 042C44 */
#define ninja_animations_31_sprites_2_ADDRESS 0x6C4Au    /* 042C4A */
#define ninja_animations_31_sprites_3_ADDRESS 0x6C50u    /* 042C50 */
#define ninja_animations_31_sprites_4_ADDRESS 0x6C56u    /* 042C56 */
#define ninja_animations_19_ADDRESS 0x6C5Cu    /* 042C5C */
#define ninja_animations_19_sprites_ADDRESS 0x6C74u    /* 042C74 */
#define ninja_animations_19_sprites_2_ADDRESS 0x6C7Au    /* 042C7A */
#define ninja_animations_19_sprites_3_ADDRESS 0x6C80u    /* 042C80 */
#define ninja_animations_21_ADDRESS 0x6C86u    /* 042C86 */
#define ninja_animations_21_sprites_ADDRESS 0x6CBAu    /* 042CBA */
#define ninja_animations_21_sprites_2_ADDRESS 0x6CC0u    /* 042CC0 */
#define ninja_animations_21_sprites_3_ADDRESS 0x6CC6u    /* 042CC6 */
#define ninja_animations_21_sprites_4_ADDRESS 0x6CCCu    /* 042CCC */
#define ninja_animations_21_sprites_5_ADDRESS 0x6CD2u    /* 042CD2 */
#define ninja_animations_21_sprites_6_ADDRESS 0x6CD8u    /* 042CD8 */
#define ninja_animations_21_sprites_7_ADDRESS 0x6CDEu    /* 042CDE */
#define ninja_animations_21_sprites_8_ADDRESS 0x6CE4u    /* 042CE4 */
#define ninja_animations_21_sprites_9_ADDRESS 0x6CEAu    /* 042CEA */
#define ninja_animations_21_sprites_10_ADDRESS 0x6CF0u    /* 042CF0 */
#define ninja_animations_21_sprites_11_ADDRESS 0x6CFCu    /* 042CFC */
#define ninja_animations_22_ADDRESS 0x6D02u    /* 042D02 */
#define ninja_animations_23_ADDRESS 0x6D2Au    /* 042D2A */
#define ninja_animations_24_ADDRESS 0x6D32u    /* 042D32 */
#define ninja_animations_24_sprites_ADDRESS 0x6D46u    /* 042D46 */
#define ninja_animations_24_sprites_2_ADDRESS 0x6D52u    /* 042D52 */
#define ninja_animations_24_sprites_3_ADDRESS 0x6D5Eu    /* 042D5E */
#define ninja_animations_24_sprites_4_ADDRESS 0x6D6Au    /* 042D6A */
#define ninja_animations_25_ADDRESS 0x6D76u    /* 042D76 */
#define ninja_animations_25_sprites_ADDRESS 0x6DA2u    /* 042DA2 */
#define ninja_animations_25_sprites_2_ADDRESS 0x6DBAu    /* 042DBA */
#define ninja_animations_25_sprites_3_ADDRESS 0x6DC6u    /* 042DC6 */
#define ninja_animations_25_sprites_4_ADDRESS 0x6DD2u    /* 042DD2 */
#define ninja_animations_25_sprites_5_ADDRESS 0x6DE4u    /* 042DE4 */
#define ninja_animations_25_sprites_6_ADDRESS 0x6DF0u    /* 042DF0 */
#define ninja_animations_25_sprites_7_ADDRESS 0x6E02u    /* 042E02 */
#define ninja_animations_25_sprites_8_ADDRESS 0x6E0Eu    /* 042E0E */
#define ninja_animations_25_sprites_9_ADDRESS 0x6E1Au    /* 042E1A */
#define ninja_animations_26_ADDRESS 0x6E2Cu    /* 042E2C */
#define ninja_animations_26_sprites_ADDRESS 0x6E38u    /* 042E38 */
#define ninja_animations_27_ADDRESS 0x6E44u    /* 042E44 */
#define ninja_animations_27_sprites_ADDRESS 0x6E58u    /* 042E58 */
#define ninja_animations_27_sprites_2_ADDRESS 0x6E64u    /* 042E64 */
#define ninja_animations_27_sprites_3_ADDRESS 0x6E6Au    /* 042E6A */
#define ninja_animations_28_ADDRESS 0x6E70u    /* 042E70 */
#define ninja_animations_28_sprites_ADDRESS 0x6E80u    /* 042E80 */
#define ninja_animations_28_sprites_2_ADDRESS 0x6E8Cu    /* 042E8C */
#define ninja_animations_29_ADDRESS 0x6E92u    /* 042E92 */
#define ninja_animations_29_sprites_ADDRESS 0x6E9Eu    /* 042E9E */
#define ninja_animations_29_sprites_2_ADDRESS 0x6EA4u    /* 042EA4 */
#define ninja_animations_15_ADDRESS 0x6EB0u    /* 042EB0 */
#define ninja_animations_15_sprites_ADDRESS 0x6EB8u    /* 042EB8 */
#define ninja_animations_4_ADDRESS 0x6ED0u    /* 042ED0 */
#define ninja_animations_8_ADDRESS 0x6ED8u    /* 042ED8 */
#define ninja_animations_8_sprites_ADDRESS 0x6EF4u    /* 042EF4 */
#define ninja_animations_8_sprites_2_ADDRESS 0x6F00u    /* 042F00 */
#define ninja_animations_8_sprites_3_ADDRESS 0x6F12u    /* 042F12 */
#define ninja_animations_8_sprites_4_ADDRESS 0x6F1Eu    /* 042F1E */
#define ninja_animations_33_ADDRESS 0x6F2Au    /* 042F2A */
#define ninja_animations_34_ADDRESS 0x6F3Eu    /* 042F3E */
#define ninja_animations_34_sprites_ADDRESS 0x6F6Au    /* 042F6A */
#define ninja_animations_34_sprites_2_ADDRESS 0x6F82u    /* 042F82 */
#define ninja_animations_34_sprites_3_ADDRESS 0x6F8Eu    /* 042F8E */
#define ninja_animations_34_sprites_4_ADDRESS 0x6F9Au    /* 042F9A */
#define ninja_animations_34_sprites_5_ADDRESS 0x6FACu    /* 042FAC */
#define ninja_animations_34_sprites_6_ADDRESS 0x6FB8u    /* 042FB8 */
#define ninja_animations_34_sprites_7_ADDRESS 0x6FCAu    /* 042FCA */
#define ninja_animations_34_sprites_8_ADDRESS 0x6FD6u    /* 042FD6 */
#define ninja_animations_34_sprites_9_ADDRESS 0x6FE2u    /* 042FE2 */
#define ninja_animations_6_ADDRESS 0x6FF4u    /* 042FF4 */
#define ninja_animations_6_sprites_ADDRESS 0x7024u    /* 043024 */
#define ninja_animations_6_sprites_2_ADDRESS 0x7030u    /* 043030 */
#define ninja_animations_6_sprites_3_ADDRESS 0x7042u    /* 043042 */
#define ninja_animations_6_sprites_4_ADDRESS 0x7054u    /* 043054 */
#define ninja_animations_6_sprites_5_ADDRESS 0x7066u    /* 043066 */
#define ninja_animations_6_sprites_6_ADDRESS 0x707Eu    /* 04307E */
#define ninja_animations_6_sprites_7_ADDRESS 0x7090u    /* 043090 */
#define ninja_animations_6_sprites_8_ADDRESS 0x70A8u    /* 0430A8 */
#define ninja_animations_36_ADDRESS 0x70BAu    /* 0430BA */
#define ninja_animations_36_sprites_ADDRESS 0x70DAu    /* 0430DA */
#define ninja_animations_36_sprites_2_ADDRESS 0x70E6u    /* 0430E6 */
#define ninja_animations_36_sprites_3_ADDRESS 0x70F2u    /* 0430F2 */
#define ninja_animations_36_sprites_4_ADDRESS 0x7104u    /* 043104 */
#define ninja_animations_36_sprites_5_ADDRESS 0x711Cu    /* 04311C */
#define ninja_animations_37_ADDRESS 0x713Au    /* 04313A */
#define ninja_animations_37_sprites_ADDRESS 0x7166u    /* 043166 */
#define ninja_animations_9_ADDRESS 0x7178u    /* 043178 */
#define ninja_animations_9_sprites_ADDRESS 0x71A4u    /* 0431A4 */
#define ninja_animations_9_sprites_2_ADDRESS 0x71C2u    /* 0431C2 */
#define ninja_animations_9_sprites_3_ADDRESS 0x71DAu    /* 0431DA */
#define ninja_animations_9_sprites_4_ADDRESS 0x71ECu    /* 0431EC */
#define ninja_animations_9_sprites_5_ADDRESS 0x71FEu    /* 0431FE */
#define ninja_animations_9_sprites_6_ADDRESS 0x7210u    /* 043210 */
#define ninja_animations_9_sprites_7_ADDRESS 0x7222u    /* 043222 */
#define ninja_animations_39_ADDRESS 0x7234u    /* 043234 */
#define kabuki_warrior_animations_ADDRESS 0x723Cu    /* 04323C */
#define kabuki_warrior_animations_0_ADDRESS 0x7254u    /* 043254 */
#define kabuki_warrior_animations_0_sprites_ADDRESS 0x726Cu    /* 04326C */
#define kabuki_warrior_animations_0_sprites_2_ADDRESS 0x728Au    /* 04328A */
#define kabuki_warrior_animations_0_sprites_3_ADDRESS 0x72A8u    /* 0432A8 */
#define kabuki_warrior_animations_0_sprites_4_ADDRESS 0x72C6u    /* 0432C6 */
#define kabuki_warrior_animations_0_sprites_5_ADDRESS 0x72E4u    /* 0432E4 */
#define kabuki_warrior_animations_1_ADDRESS 0x7302u    /* 043302 */
#define kabuki_warrior_animations_1_sprites_ADDRESS 0x7316u    /* 043316 */
#define kabuki_warrior_animations_1_sprites_2_ADDRESS 0x7334u    /* 043334 */
#define kabuki_warrior_animations_1_sprites_3_ADDRESS 0x7364u    /* 043364 */
#define kabuki_warrior_animations_1_sprites_4_ADDRESS 0x7394u    /* 043394 */
#define kabuki_warrior_animations_2_ADDRESS 0x73C4u    /* 0433C4 */
#define kabuki_warrior_animations_2_sprites_ADDRESS 0x73E0u    /* 0433E0 */
#define kabuki_warrior_animations_2_sprites_2_ADDRESS 0x740Au    /* 04340A */
#define kabuki_warrior_animations_2_sprites_3_ADDRESS 0x742Eu    /* 04342E */
#define kabuki_warrior_animations_2_sprites_4_ADDRESS 0x7458u    /* 043458 */
#define kabuki_warrior_animations_2_sprites_5_ADDRESS 0x7482u    /* 043482 */
#define kabuki_warrior_animations_2_sprites_6_ADDRESS 0x74A6u    /* 0434A6 */
#define kabuki_warrior_animations_3_ADDRESS 0x74D0u    /* 0434D0 */
#define kabuki_warrior_animations_3_sprites_ADDRESS 0x74E4u    /* 0434E4 */
#define kabuki_warrior_animations_3_sprites_2_ADDRESS 0x7514u    /* 043514 */
#define kabuki_warrior_animations_3_sprites_3_ADDRESS 0x753Eu    /* 04353E */
#define kabuki_warrior_animations_4_ADDRESS 0x756Eu    /* 04356E */
#define kabuki_warrior_animations_4_sprites_ADDRESS 0x7576u    /* 043576 */
#define kabuki_warrior_animations_5_ADDRESS 0x75A6u    /* 0435A6 */
#define kabuki_warrior_animations_5_sprites_ADDRESS 0x75B2u    /* 0435B2 */
#define kabuki_warrior_animations_5_sprites_2_ADDRESS 0x75D6u    /* 0435D6 */
#define kabuki_warrior_animations_6_ADDRESS 0x75F4u    /* 0435F4 */
#define kabuki_warrior_animations_6_sprites_ADDRESS 0x7600u    /* 043600 */
#define kabuki_warrior_animations_6_sprites_2_ADDRESS 0x761Eu    /* 04361E */
#define kabuki_warrior_animations_7_ADDRESS 0x7642u    /* 043642 */
#define kabuki_warrior_animations_7_sprites_ADDRESS 0x7656u    /* 043656 */
#define kabuki_warrior_animations_7_sprites_2_ADDRESS 0x767Au    /* 04367A */
#define kabuki_warrior_animations_7_sprites_3_ADDRESS 0x76A4u    /* 0436A4 */
#define kabuki_warrior_animations_7_sprites_4_ADDRESS 0x76CEu    /* 0436CE */
#define kabuki_warrior_animations_8_ADDRESS 0x76FEu    /* 0436FE */
#define kabuki_warrior_animations_8_sprites_ADDRESS 0x770Eu    /* 04370E */
#define kabuki_warrior_animations_8_sprites_2_ADDRESS 0x7732u    /* 043732 */
#define kabuki_warrior_animations_8_sprites_3_ADDRESS 0x7756u    /* 043756 */
#define kabuki_warrior_animations_9_ADDRESS 0x7780u    /* 043780 */
#define kabuki_warrior_animations_10_ADDRESS 0x7788u    /* 043788 */
#define kabuki_warrior_animations_10_sprites_ADDRESS 0x779Cu    /* 04379C */
#define kabuki_warrior_animations_10_sprites_2_ADDRESS 0x77C6u    /* 0437C6 */
#define kabuki_warrior_animations_11_ADDRESS 0x77F0u    /* 0437F0 */
#define dog_2_animations_ADDRESS 0x7810u    /* 043810 */
#define dog_2_animations_1_ADDRESS 0x7814u    /* 043814 */
#define dog_2_animations_1_sprites_ADDRESS 0x7858u    /* 043858 */
#define dog_2_animations_1_sprites_2_ADDRESS 0x786Au    /* 04386A */
#define dog_2_animations_1_sprites_3_ADDRESS 0x787Cu    /* 04387C */
#define dog_2_animations_1_sprites_4_ADDRESS 0x7894u    /* 043894 */
#define dog_2_animations_1_sprites_5_ADDRESS 0x78ACu    /* 0438AC */
#define dog_2_animations_1_sprites_6_ADDRESS 0x78C4u    /* 0438C4 */
#define dog_2_animations_1_sprites_7_ADDRESS 0x78DCu    /* 0438DC */
#define dog_2_animations_1_sprites_8_ADDRESS 0x78FAu    /* 0438FA */
#define dog_2_animations_1_sprites_9_ADDRESS 0x7918u    /* 043918 */
#define dog_2_animations_1_sprites_10_ADDRESS 0x7930u    /* 043930 */
#define dog_2_animations_1_sprites_11_ADDRESS 0x794Eu    /* 04394E */
#define dog_2_animations_0_ADDRESS 0x796Cu    /* 04396C */
#define dog_2_animations_0_sprites_ADDRESS 0x7980u    /* 043980 */
#define dog_2_animations_0_sprites_2_ADDRESS 0x799Eu    /* 04399E */
#define dog_2_animations_0_sprites_3_ADDRESS 0x79B6u    /* 0439B6 */
#define dog_2_animations_0_sprites_4_ADDRESS 0x79D4u    /* 0439D4 */
#define crypt_slab_animations_ADDRESS 0x79ECu    /* 0439EC */
#define crypt_slab_animations_0_ADDRESS 0x7A14u    /* 043A14 */
#define crypt_slab_animations_0_sprites_ADDRESS 0x7A1Cu    /* 043A1C */
#define crypt_slab_animations_1_ADDRESS 0x7A2Eu    /* 043A2E */
#define crypt_slab_animations_1_sprites_ADDRESS 0x7A36u    /* 043A36 */
#define crypt_slab_animations_2_ADDRESS 0x7A48u    /* 043A48 */
#define crypt_slab_animations_2_sprites_ADDRESS 0x7A50u    /* 043A50 */
#define crypt_slab_animations_3_ADDRESS 0x7A62u    /* 043A62 */
#define crypt_slab_animations_3_sprites_ADDRESS 0x7A6Au    /* 043A6A */
#define crypt_slab_animations_4_ADDRESS 0x7A7Cu    /* 043A7C */
#define crypt_slab_animations_4_sprites_ADDRESS 0x7A84u    /* 043A84 */
#define crypt_slab_animations_5_ADDRESS 0x7A96u    /* 043A96 */
#define crypt_slab_animations_5_sprites_ADDRESS 0x7A9Eu    /* 043A9E */
#define crypt_slab_animations_6_ADDRESS 0x7AB0u    /* 043AB0 */
#define crypt_slab_animations_6_sprites_ADDRESS 0x7AB8u    /* 043AB8 */
#define crypt_slab_animations_7_ADDRESS 0x7ACAu    /* 043ACA */
#define crypt_slab_animations_7_sprites_ADDRESS 0x7AD2u    /* 043AD2 */
#define crypt_slab_animations_8_ADDRESS 0x7AE4u    /* 043AE4 */
#define crypt_slab_animations_8_sprites_ADDRESS 0x7AECu    /* 043AEC */
#define crypt_slab_animations_9_ADDRESS 0x7AFEu    /* 043AFE */
#define crypt_slab_animations_9_sprites_ADDRESS 0x7B06u    /* 043B06 */
#define crypt_slab_animations_10_ADDRESS 0x7B18u    /* 043B18 */
#define crypt_slab_animations_10_sprites_ADDRESS 0x7B20u    /* 043B20 */
#define crypt_slab_animations_11_ADDRESS 0x7B32u    /* 043B32 */
#define crypt_slab_animations_11_sprites_ADDRESS 0x7B3Au    /* 043B3A */
#define crypt_slab_animations_12_ADDRESS 0x7B4Cu    /* 043B4C */
#define crypt_slab_animations_12_sprites_ADDRESS 0x7B54u    /* 043B54 */
#define crypt_slab_animations_13_ADDRESS 0x7B66u    /* 043B66 */
#define crypt_slab_animations_13_sprites_ADDRESS 0x7B6Eu    /* 043B6E */
#define crypt_slab_animations_14_ADDRESS 0x7B80u    /* 043B80 */
#define crypt_slab_animations_14_sprites_ADDRESS 0x7B88u    /* 043B88 */
#define crypt_slab_animations_15_ADDRESS 0x7B9Au    /* 043B9A */
#define crypt_slab_animations_15_sprites_ADDRESS 0x7BA2u    /* 043BA2 */
#define crypt_slab_animations_16_ADDRESS 0x7BB4u    /* 043BB4 */
#define crypt_slab_animations_16_sprites_ADDRESS 0x7BBCu    /* 043BBC */
#define crypt_slab_animations_17_ADDRESS 0x7BCEu    /* 043BCE */
#define crypt_slab_animations_17_sprites_ADDRESS 0x7BD6u    /* 043BD6 */
#define crypt_slab_animations_18_ADDRESS 0x7BE8u    /* 043BE8 */
#define crypt_slab_animations_18_sprites_ADDRESS 0x7BF0u    /* 043BF0 */
#define crypt_slab_animations_19_ADDRESS 0x7C08u    /* 043C08 */
#define crypt_slab_animations_19_sprites_ADDRESS 0x7C10u    /* 043C10 */
#define crypt_slab_animations_19_sprites_fill_ADDRESS 0x7C28u    /* 043C28 */
#define crypt_slab_animations_19_sprites_rest_ADDRESS 0x7D48u    /* 043D48 */
#define crypt_slab_animations_19_sprites_rest_2_ADDRESS 0x7D64u    /* 043D64 */
#define crypt_slab_animations_19_sprites_rest_3_ADDRESS 0x7D8Eu    /* 043D8E */
#define crypt_slab_animations_19_sprites_rest_4_ADDRESS 0x7DBEu    /* 043DBE */
#define crypt_slab_animations_19_sprites_rest_5_ADDRESS 0x7DF4u    /* 043DF4 */
#define crypt_slab_animations_19_sprites_rest_6_ADDRESS 0x7E30u    /* 043E30 */
#define crypt_slab_animations_19_sprites_rest_7_ADDRESS 0x7E78u    /* 043E78 */
#define crypt_slab_animations_19_sprites_fill_2_ADDRESS 0x7ECCu    /* 043ECC */
#define crypt_slab_animations_19_sprites_rest_8_ADDRESS 0x7ECEu    /* 043ECE */
#define crypt_slab_animations_19_sprites_rest_9_ADDRESS 0x7ED6u    /* 043ED6 */
#define crypt_slab_animations_19_sprites_fill_3_ADDRESS 0x7EE2u    /* 043EE2 */
#define crypt_slab_animations_19_sprites_rest_10_ADDRESS 0x7F12u    /* 043F12 */
#define crypt_slab_animations_19_sprites_rest_11_ADDRESS 0x7F1Eu    /* 043F1E */
#define crypt_slab_animations_19_sprites_rest_12_ADDRESS 0x7F2Au    /* 043F2A */
#define crypt_slab_animations_19_sprites_rest_13_ADDRESS 0x7F36u    /* 043F36 */
#define crypt_slab_animations_19_sprites_rest_14_ADDRESS 0x7F42u    /* 043F42 */
#define crypt_slab_animations_19_sprites_rest_15_ADDRESS 0x7F4Eu    /* 043F4E */
#define crypt_slab_animations_19_sprites_fill_4_ADDRESS 0x7F5Au    /* 043F5A */
#define crypt_slab_animations_19_sprites_rest_16_ADDRESS 0x6000u    /* 044000 */
#define boss_doors_and_rubble_animations_ADDRESS 0x600Au    /* 04400A */
#define boss_doors_and_rubble_animations_0_ADDRESS 0x601Eu    /* 04401E */
#define boss_doors_and_rubble_animations_0_sprites_ADDRESS 0x604Au    /* 04404A */
#define boss_doors_and_rubble_animations_0_sprites_2_ADDRESS 0x6056u    /* 044056 */
#define boss_doors_and_rubble_animations_0_sprites_3_ADDRESS 0x6062u    /* 044062 */
#define boss_doors_and_rubble_animations_0_sprites_4_ADDRESS 0x606Eu    /* 04406E */
#define boss_doors_and_rubble_animations_1_ADDRESS 0x6074u    /* 044074 */
#define boss_doors_and_rubble_animations_1_sprites_ADDRESS 0x6084u    /* 044084 */
#define boss_doors_and_rubble_animations_1_sprites_2_ADDRESS 0x609Cu    /* 04409C */
#define boss_doors_and_rubble_animations_1_sprites_3_ADDRESS 0x60AEu    /* 0440AE */
#define boss_doors_and_rubble_animations_2_ADDRESS 0x60BAu    /* 0440BA */
#define boss_doors_and_rubble_animations_2_sprites_ADDRESS 0x60C2u    /* 0440C2 */
#define boss_doors_and_rubble_animations_3_ADDRESS 0x60D4u    /* 0440D4 */
#define boss_doors_and_rubble_animations_3_sprites_ADDRESS 0x60DCu    /* 0440DC */
#define boss_doors_and_rubble_animations_4_ADDRESS 0x60E2u    /* 0440E2 */
#define boss_doors_and_rubble_animations_4_sprites_ADDRESS 0x60EAu    /* 0440EA */
#define boss_doors_and_rubble_animations_8_ADDRESS 0x60F6u    /* 0440F6 */
#define boss_doors_and_rubble_animations_8_sprites_ADDRESS 0x60FEu    /* 0440FE */
#define boss_doors_and_rubble_animations_9_ADDRESS 0x611Cu    /* 04411C */
#define boss_doors_and_rubble_animations_9_sprites_ADDRESS 0x613Cu    /* 04413C */
#define boss_doors_and_rubble_animations_9_sprites_2_ADDRESS 0x6142u    /* 044142 */
#define boss_doors_and_rubble_animations_9_sprites_3_ADDRESS 0x6148u    /* 044148 */
#define boss_doors_and_rubble_animations_9_sprites_4_ADDRESS 0x614Eu    /* 04414E */
#define boss_doors_and_rubble_animations_9_sprites_5_ADDRESS 0x6178u    /* 044178 */
#define boss_doors_and_rubble_animations_9_sprites_6_ADDRESS 0x61B4u    /* 0441B4 */
#define boss_doors_and_rubble_animations_9_sprites_7_ADDRESS 0x61F0u    /* 0441F0 */
#define boss_doors_and_rubble_animations_5_ADDRESS 0x6226u    /* 044226 */
#define boss_doors_and_rubble_animations_5_sprites_ADDRESS 0x622Eu    /* 04422E */
#define boss_doors_and_rubble_animations_6_ADDRESS 0x624Cu    /* 04424C */
#define boss_doors_and_rubble_animations_6_sprites_ADDRESS 0x6254u    /* 044254 */
#define boss_doors_and_rubble_animations_7_ADDRESS 0x626Cu    /* 04426C */
#define boss_doors_and_rubble_animations_7_sprites_ADDRESS 0x6274u    /* 044274 */
#define family_animations_ADDRESS 0x6280u    /* 044280 */
#define family_animations_0_ADDRESS 0x6290u    /* 044290 */
#define family_animations_0_sprites_ADDRESS 0x62B4u    /* 0442B4 */
#define family_animations_0_sprites_2_ADDRESS 0x62D8u    /* 0442D8 */
#define family_animations_0_sprites_3_ADDRESS 0x62F6u    /* 0442F6 */
#define family_animations_0_sprites_4_ADDRESS 0x6314u    /* 044314 */
#define family_animations_0_sprites_5_ADDRESS 0x6332u    /* 044332 */
#define family_animations_0_sprites_6_ADDRESS 0x6350u    /* 044350 */
#define family_animations_0_sprites_7_ADDRESS 0x636Eu    /* 04436E */
#define family_animations_0_sprites_8_ADDRESS 0x638Cu    /* 04438C */
#define family_animations_1_ADDRESS 0x63AAu    /* 0443AA */
#define family_animations_1_sprites_ADDRESS 0x63CEu    /* 0443CE */
#define family_animations_1_sprites_2_ADDRESS 0x63E6u    /* 0443E6 */
#define family_animations_1_sprites_3_ADDRESS 0x63FEu    /* 0443FE */
#define family_animations_1_sprites_4_ADDRESS 0x6416u    /* 044416 */
#define family_animations_1_sprites_5_ADDRESS 0x642Eu    /* 04442E */
#define family_animations_1_sprites_6_ADDRESS 0x6452u    /* 044452 */
#define family_animations_1_sprites_7_ADDRESS 0x6476u    /* 044476 */
#define family_animations_1_sprites_8_ADDRESS 0x649Au    /* 04449A */
#define family_animations_2_ADDRESS 0x64A6u    /* 0444A6 */
#define family_animations_2_sprites_ADDRESS 0x650Eu    /* 04450E */
#define family_animations_2_sprites_2_ADDRESS 0x6532u    /* 044532 */
#define family_animations_2_sprites_3_ADDRESS 0x6550u    /* 044550 */
#define family_animations_2_sprites_4_ADDRESS 0x656Eu    /* 04456E */
#define family_animations_2_sprites_5_ADDRESS 0x658Cu    /* 04458C */
#define family_animations_2_sprites_6_ADDRESS 0x65AAu    /* 0445AA */
#define family_animations_2_sprites_7_ADDRESS 0x65C8u    /* 0445C8 */
#define family_animations_2_sprites_8_ADDRESS 0x65E6u    /* 0445E6 */
#define family_animations_2_sprites_9_ADDRESS 0x6604u    /* 044604 */
#define family_animations_2_sprites_10_ADDRESS 0x6628u    /* 044628 */
#define family_animations_2_sprites_11_ADDRESS 0x6646u    /* 044646 */
#define family_animations_2_sprites_12_ADDRESS 0x6664u    /* 044664 */
#define family_animations_2_sprites_13_ADDRESS 0x6682u    /* 044682 */
#define family_animations_2_sprites_14_ADDRESS 0x66A0u    /* 0446A0 */
#define family_animations_2_sprites_15_ADDRESS 0x66BEu    /* 0446BE */
#define family_animations_2_sprites_16_ADDRESS 0x66DCu    /* 0446DC */
#define family_animations_2_sprites_17_ADDRESS 0x66FAu    /* 0446FA */
#define family_animations_2_sprites_18_ADDRESS 0x671Eu    /* 04471E */
#define family_animations_2_sprites_19_ADDRESS 0x673Cu    /* 04473C */
#define family_animations_2_sprites_20_ADDRESS 0x675Au    /* 04475A */
#define family_animations_2_sprites_21_ADDRESS 0x6778u    /* 044778 */
#define family_animations_2_sprites_22_ADDRESS 0x6796u    /* 044796 */
#define family_animations_2_sprites_23_ADDRESS 0x67B4u    /* 0447B4 */
#define family_animations_2_sprites_24_ADDRESS 0x67D2u    /* 0447D2 */
#define family_animations_2_sprites_25_ADDRESS 0x67F0u    /* 0447F0 */
#define family_animations_3_ADDRESS 0x6814u    /* 044814 */
#define family_animations_3_sprites_ADDRESS 0x6838u    /* 044838 */
#define family_animations_3_sprites_2_ADDRESS 0x6856u    /* 044856 */
#define family_animations_4_ADDRESS 0x6874u    /* 044874 */
#define family_animations_4_sprites_ADDRESS 0x68ACu    /* 0448AC */
#define family_animations_4_sprites_2_ADDRESS 0x68CAu    /* 0448CA */
#define family_animations_4_sprites_3_ADDRESS 0x68E8u    /* 0448E8 */
#define family_animations_4_sprites_4_ADDRESS 0x6906u    /* 044906 */
#define family_animations_4_sprites_5_ADDRESS 0x692Au    /* 04492A */
#define family_animations_4_sprites_6_ADDRESS 0x6954u    /* 044954 */
#define family_animations_4_sprites_7_ADDRESS 0x6984u    /* 044984 */
#define family_animations_5_ADDRESS 0x69B4u    /* 0449B4 */
#define family_animations_5_sprites_ADDRESS 0x69C8u    /* 0449C8 */
#define family_animations_5_sprites_2_ADDRESS 0x69CEu    /* 0449CE */
#define family_animations_5_sprites_3_ADDRESS 0x69D4u    /* 0449D4 */
#define family_animations_5_sprites_4_ADDRESS 0x69DAu    /* 0449DA */
#define family_animations_6_ADDRESS 0x69E0u    /* 0449E0 */
#define family_animations_6_sprites_ADDRESS 0x69F4u    /* 0449F4 */
#define family_animations_6_sprites_2_ADDRESS 0x69FAu    /* 0449FA */
#define family_animations_6_sprites_3_ADDRESS 0x6A00u    /* 044A00 */
#define family_animations_6_sprites_4_ADDRESS 0x6A06u    /* 044A06 */
#define family_animations_7_ADDRESS 0x6A0Cu    /* 044A0C */
#define family_animations_7_sprites_ADDRESS 0x6A20u    /* 044A20 */
#define family_animations_7_sprites_2_ADDRESS 0x6A2Cu    /* 044A2C */
#define family_animations_7_sprites_3_ADDRESS 0x6A38u    /* 044A38 */
#define family_animations_7_sprites_4_ADDRESS 0x6A44u    /* 044A44 */
#define walking_donut_animations_ADDRESS 0x6A50u    /* 044A50 */
#define walking_donut_animations_0_ADDRESS 0x6A80u    /* 044A80 */
#define walking_donut_animations_0_sprites_ADDRESS 0x6A88u    /* 044A88 */
#define walking_donut_animations_1_ADDRESS 0x6AA0u    /* 044AA0 */
#define walking_donut_animations_1_sprites_ADDRESS 0x6AC4u    /* 044AC4 */
#define walking_donut_animations_1_sprites_2_ADDRESS 0x6AD6u    /* 044AD6 */
#define walking_donut_animations_1_sprites_3_ADDRESS 0x6AE8u    /* 044AE8 */
#define walking_donut_animations_1_sprites_4_ADDRESS 0x6AFAu    /* 044AFA */
#define walking_donut_animations_1_sprites_5_ADDRESS 0x6B0Cu    /* 044B0C */
#define walking_donut_animations_1_sprites_6_ADDRESS 0x6B24u    /* 044B24 */
#define walking_donut_animations_16_ADDRESS 0x6B3Cu    /* 044B3C */
#define walking_donut_animations_16_sprites_ADDRESS 0x6B5Cu    /* 044B5C */
#define walking_donut_animations_16_sprites_2_ADDRESS 0x6B74u    /* 044B74 */
#define walking_donut_animations_16_sprites_3_ADDRESS 0x6B86u    /* 044B86 */
#define walking_donut_animations_16_sprites_4_ADDRESS 0x6B98u    /* 044B98 */
#define walking_donut_animations_16_sprites_5_ADDRESS 0x6BB0u    /* 044BB0 */
#define walking_donut_animations_16_sprites_6_ADDRESS 0x6BC8u    /* 044BC8 */
#define walking_donut_animations_16_sprites_7_ADDRESS 0x6BE0u    /* 044BE0 */
#define walking_donut_animations_4_ADDRESS 0x6BF2u    /* 044BF2 */
#define walking_donut_animations_4_sprites_ADDRESS 0x6C06u    /* 044C06 */
#define walking_donut_animations_4_sprites_2_ADDRESS 0x6C18u    /* 044C18 */
#define walking_donut_animations_4_sprites_3_ADDRESS 0x6C36u    /* 044C36 */
#define walking_donut_animations_17_ADDRESS 0x6C54u    /* 044C54 */
#define walking_donut_animations_17_sprites_ADDRESS 0x6C6Cu    /* 044C6C */
#define walking_donut_animations_17_sprites_2_ADDRESS 0x6C84u    /* 044C84 */
#define walking_donut_animations_17_sprites_3_ADDRESS 0x6C9Cu    /* 044C9C */
#define walking_donut_animations_17_sprites_4_ADDRESS 0x6CB4u    /* 044CB4 */
#define walking_donut_animations_17_sprites_5_ADDRESS 0x6CCCu    /* 044CCC */
#define walking_donut_animations_6_ADDRESS 0x6CEAu    /* 044CEA */
#define walking_donut_animations_6_sprites_ADDRESS 0x6D06u    /* 044D06 */
#define walking_donut_animations_7_ADDRESS 0x6D1Eu    /* 044D1E */
#define walking_donut_animations_9_ADDRESS 0x6D2Au    /* 044D2A */
#define walking_donut_animations_9_sprites_ADDRESS 0x6D3Eu    /* 044D3E */
#define walking_donut_animations_9_sprites_2_ADDRESS 0x6D5Cu    /* 044D5C */
#define walking_donut_animations_8_ADDRESS 0x6D74u    /* 044D74 */
#define walking_donut_animations_8_sprites_ADDRESS 0x6DA0u    /* 044DA0 */
#define walking_donut_animations_8_sprites_2_ADDRESS 0x6DB2u    /* 044DB2 */
#define walking_donut_animations_8_sprites_3_ADDRESS 0x6DCAu    /* 044DCA */
#define walking_donut_animations_8_sprites_4_ADDRESS 0x6DDCu    /* 044DDC */
#define walking_donut_animations_8_sprites_5_ADDRESS 0x6DE8u    /* 044DE8 */
#define walking_donut_animations_8_sprites_6_ADDRESS 0x6DF4u    /* 044DF4 */
#define walking_donut_animations_8_sprites_7_ADDRESS 0x6E06u    /* 044E06 */
#define walking_donut_animations_8_sprites_8_ADDRESS 0x6E18u    /* 044E18 */
#define walking_donut_animations_8_sprites_9_ADDRESS 0x6E24u    /* 044E24 */
#define walking_donut_animations_8_sprites_10_ADDRESS 0x6E2Au    /* 044E2A */
#define walking_donut_animations_18_ADDRESS 0x6E30u    /* 044E30 */
#define walking_donut_animations_18_sprites_ADDRESS 0x6E38u    /* 044E38 */
#define walking_donut_animations_19_ADDRESS 0x6E3Eu    /* 044E3E */
#define walking_donut_animations_19_sprites_ADDRESS 0x6E4Eu    /* 044E4E */
#define walking_donut_animations_19_sprites_2_ADDRESS 0x6E60u    /* 044E60 */
#define walking_donut_animations_19_sprites_3_ADDRESS 0x6E6Cu    /* 044E6C */
#define walking_donut_animations_20_ADDRESS 0x6E84u    /* 044E84 */
#define walking_donut_animations_20_sprites_ADDRESS 0x6E94u    /* 044E94 */
#define walking_donut_animations_20_sprites_2_ADDRESS 0x6EACu    /* 044EAC */
#define walking_donut_animations_21_ADDRESS 0x6EC4u    /* 044EC4 */
#define walking_donut_animations_21_sprites_ADDRESS 0x6EE4u    /* 044EE4 */
#define walking_donut_animations_21_sprites_2_ADDRESS 0x6EFCu    /* 044EFC */
#define walking_donut_animations_21_sprites_3_ADDRESS 0x6F0Eu    /* 044F0E */
#define walking_donut_animations_22_ADDRESS 0x6F26u    /* 044F26 */
#define walking_donut_animations_22_sprites_ADDRESS 0x6F46u    /* 044F46 */
#define walking_donut_animations_22_sprites_2_ADDRESS 0x6F4Cu    /* 044F4C */
#define walking_donut_animations_22_sprites_3_ADDRESS 0x6F52u    /* 044F52 */
#define walking_donut_animations_22_sprites_4_ADDRESS 0x6F58u    /* 044F58 */
#define walking_donut_animations_22_sprites_5_ADDRESS 0x6F64u    /* 044F64 */
#define walking_donut_animations_22_sprites_6_ADDRESS 0x6F6Au    /* 044F6A */
#define walking_donut_animations_22_sprites_7_ADDRESS 0x6F94u    /* 044F94 */
#define walking_donut_animations_15_ADDRESS 0x6FB8u    /* 044FB8 */
#define walking_donut_animations_23_ADDRESS 0x6FD8u    /* 044FD8 */
#define flying_saxophone_animations_ADDRESS 0x6FF0u    /* 044FF0 */
#define flying_saxophone_animations_0_ADDRESS 0x7024u    /* 045024 */
#define flying_saxophone_animations_0_sprites_ADDRESS 0x702Cu    /* 04502C */
#define flying_saxophone_animations_1_ADDRESS 0x7044u    /* 045044 */
#define flying_saxophone_animations_1_sprites_ADDRESS 0x7060u    /* 045060 */
#define flying_saxophone_animations_1_sprites_2_ADDRESS 0x7084u    /* 045084 */
#define flying_saxophone_animations_1_sprites_3_ADDRESS 0x70A2u    /* 0450A2 */
#define flying_saxophone_animations_1_sprites_4_ADDRESS 0x70C0u    /* 0450C0 */
#define flying_saxophone_animations_16_ADDRESS 0x70DEu    /* 0450DE */
#define flying_saxophone_animations_16_sprites_ADDRESS 0x7122u    /* 045122 */
#define flying_saxophone_animations_16_sprites_2_ADDRESS 0x7146u    /* 045146 */
#define flying_saxophone_animations_16_sprites_3_ADDRESS 0x716Au    /* 04516A */
#define flying_saxophone_animations_16_sprites_4_ADDRESS 0x718Eu    /* 04518E */
#define flying_saxophone_animations_16_sprites_5_ADDRESS 0x71B2u    /* 0451B2 */
#define flying_saxophone_animations_16_sprites_6_ADDRESS 0x71DCu    /* 0451DC */
#define flying_saxophone_animations_16_sprites_7_ADDRESS 0x7206u    /* 045206 */
#define flying_saxophone_animations_16_sprites_8_ADDRESS 0x7224u    /* 045224 */
#define flying_saxophone_animations_16_sprites_9_ADDRESS 0x7248u    /* 045248 */
#define flying_saxophone_animations_16_sprites_10_ADDRESS 0x726Cu    /* 04526C */
#define flying_saxophone_animations_6_ADDRESS 0x7290u    /* 045290 */
#define flying_saxophone_animations_6_sprites_ADDRESS 0x72B0u    /* 0452B0 */
#define flying_saxophone_animations_6_sprites_2_ADDRESS 0x72CEu    /* 0452CE */
#define flying_saxophone_animations_6_sprites_3_ADDRESS 0x72ECu    /* 0452EC */
#define flying_saxophone_animations_7_ADDRESS 0x730Au    /* 04530A */
#define flying_saxophone_animations_7_sprites_ADDRESS 0x731Eu    /* 04531E */
#define flying_saxophone_animations_7_sprites_2_ADDRESS 0x7330u    /* 045330 */
#define flying_saxophone_animations_7_sprites_3_ADDRESS 0x7354u    /* 045354 */
#define flying_saxophone_animations_9_ADDRESS 0x7372u    /* 045372 */
#define flying_saxophone_animations_9_sprites_ADDRESS 0x738Eu    /* 04538E */
#define flying_saxophone_animations_9_sprites_2_ADDRESS 0x73ACu    /* 0453AC */
#define flying_saxophone_animations_9_sprites_3_ADDRESS 0x73CAu    /* 0453CA */
#define flying_saxophone_animations_9_sprites_4_ADDRESS 0x73E8u    /* 0453E8 */
#define flying_saxophone_animations_8_ADDRESS 0x7406u    /* 045406 */
#define flying_saxophone_animations_8_sprites_ADDRESS 0x7442u    /* 045442 */
#define flying_saxophone_animations_8_sprites_2_ADDRESS 0x7460u    /* 045460 */
#define flying_saxophone_animations_8_sprites_3_ADDRESS 0x7478u    /* 045478 */
#define flying_saxophone_animations_8_sprites_4_ADDRESS 0x7490u    /* 045490 */
#define flying_saxophone_animations_8_sprites_5_ADDRESS 0x74A2u    /* 0454A2 */
#define flying_saxophone_animations_8_sprites_6_ADDRESS 0x74C0u    /* 0454C0 */
#define flying_saxophone_animations_8_sprites_7_ADDRESS 0x74DEu    /* 0454DE */
#define flying_saxophone_animations_8_sprites_8_ADDRESS 0x74FCu    /* 0454FC */
#define flying_saxophone_animations_8_sprites_9_ADDRESS 0x7514u    /* 045514 */
#define flying_saxophone_animations_8_sprites_10_ADDRESS 0x7532u    /* 045532 */
#define flying_saxophone_animations_17_ADDRESS 0x7544u    /* 045544 */
#define flying_saxophone_animations_17_sprites_ADDRESS 0x754Cu    /* 04554C */
#define flying_saxophone_animations_18_ADDRESS 0x7552u    /* 045552 */
#define flying_saxophone_animations_18_sprites_ADDRESS 0x755Au    /* 04555A */
#define flying_saxophone_animations_19_ADDRESS 0x7560u    /* 045560 */
#define flying_saxophone_animations_19_sprites_ADDRESS 0x7568u    /* 045568 */
#define flying_saxophone_animations_20_ADDRESS 0x756Eu    /* 04556E */
#define flying_saxophone_animations_20_sprites_ADDRESS 0x7576u    /* 045576 */
#define flying_saxophone_animations_21_ADDRESS 0x757Cu    /* 04557C */
#define flying_saxophone_animations_21_sprites_ADDRESS 0x75ACu    /* 0455AC */
#define flying_saxophone_animations_21_sprites_2_ADDRESS 0x75D0u    /* 0455D0 */
#define flying_saxophone_animations_21_sprites_3_ADDRESS 0x75E8u    /* 0455E8 */
#define flying_saxophone_animations_21_sprites_4_ADDRESS 0x760Cu    /* 04560C */
#define flying_saxophone_animations_21_sprites_5_ADDRESS 0x7630u    /* 045630 */
#define flying_saxophone_animations_21_sprites_6_ADDRESS 0x764Eu    /* 04564E */
#define flying_saxophone_animations_22_ADDRESS 0x766Cu    /* 04566C */
#define flying_saxophone_animations_22_sprites_ADDRESS 0x7680u    /* 045680 */
#define flying_saxophone_animations_22_sprites_2_ADDRESS 0x7698u    /* 045698 */
#define flying_saxophone_animations_22_sprites_3_ADDRESS 0x76B0u    /* 0456B0 */
#define flying_saxophone_animations_23_ADDRESS 0x76C8u    /* 0456C8 */
#define flying_saxophone_animations_23_sprites_ADDRESS 0x76E8u    /* 0456E8 */
#define flying_saxophone_animations_23_sprites_2_ADDRESS 0x76EEu    /* 0456EE */
#define flying_saxophone_animations_23_sprites_3_ADDRESS 0x76F4u    /* 0456F4 */
#define flying_saxophone_animations_23_sprites_4_ADDRESS 0x76FAu    /* 0456FA */
#define flying_saxophone_animations_23_sprites_5_ADDRESS 0x7706u    /* 045706 */
#define flying_saxophone_animations_23_sprites_6_ADDRESS 0x770Cu    /* 04570C */
#define flying_saxophone_animations_23_sprites_7_ADDRESS 0x7730u    /* 045730 */
#define flying_saxophone_animations_24_ADDRESS 0x7754u    /* 045754 */
#define flying_saxophone_animations_24_sprites_ADDRESS 0x775Cu    /* 04575C */
#define flying_saxophone_animations_25_ADDRESS 0x7762u    /* 045762 */
#define flying_saxophone_animations_25_sprites_ADDRESS 0x776Au    /* 04576A */
#define marge_cloud_animations_ADDRESS 0x7770u    /* 045770 */
#define marge_cloud_animations_0_ADDRESS 0x7780u    /* 045780 */
#define marge_cloud_animations_0_sprites_ADDRESS 0x7794u    /* 045794 */
#define marge_cloud_animations_0_sprites_2_ADDRESS 0x779Au    /* 04579A */
#define marge_cloud_animations_0_sprites_3_ADDRESS 0x77A0u    /* 0457A0 */
#define marge_cloud_animations_1_ADDRESS 0x77A6u    /* 0457A6 */
#define marge_cloud_animations_1_sprites_ADDRESS 0x77CAu    /* 0457CA */
#define marge_cloud_animations_1_sprites_2_ADDRESS 0x77D0u    /* 0457D0 */
#define marge_cloud_animations_1_sprites_3_ADDRESS 0x77DCu    /* 0457DC */
#define marge_cloud_animations_1_sprites_4_ADDRESS 0x77E8u    /* 0457E8 */
#define marge_cloud_animations_1_sprites_5_ADDRESS 0x77FAu    /* 0457FA */
#define marge_cloud_animations_2_ADDRESS 0x7806u    /* 045806 */
#define marge_cloud_animations_2_sprites_ADDRESS 0x781Au    /* 04581A */
#define marge_cloud_animations_2_sprites_2_ADDRESS 0x782Cu    /* 04582C */
#define marge_cloud_animations_3_ADDRESS 0x783Eu    /* 04583E */
#define marge_cloud_animations_3_sprites_ADDRESS 0x7872u    /* 045872 */
#define marge_cloud_animations_3_sprites_2_ADDRESS 0x7884u    /* 045884 */
#define marge_cloud_animations_3_sprites_3_ADDRESS 0x7896u    /* 045896 */
#define marge_cloud_animations_3_sprites_4_ADDRESS 0x78A2u    /* 0458A2 */
#define marge_cloud_animations_4_ADDRESS 0x78AEu    /* 0458AE */
#define marge_cloud_animations_4_sprites_ADDRESS 0x78D6u    /* 0458D6 */
#define marge_cloud_animations_4_sprites_2_ADDRESS 0x78E2u    /* 0458E2 */
#define marge_cloud_animations_4_sprites_3_ADDRESS 0x78F4u    /* 0458F4 */
#define marge_cloud_animations_4_sprites_4_ADDRESS 0x7906u    /* 045906 */
#define marge_cloud_animations_4_sprites_5_ADDRESS 0x7912u    /* 045912 */
#define marge_cloud_animations_4_sprites_6_ADDRESS 0x7924u    /* 045924 */
#define marge_cloud_animations_4_sprites_7_ADDRESS 0x7936u    /* 045936 */
#define marge_cloud_animations_5_ADDRESS 0x794Eu    /* 04594E */
#define marge_cloud_animations_5_sprites_ADDRESS 0x795Eu    /* 04595E */
#define marge_cloud_animations_5_sprites_2_ADDRESS 0x796Au    /* 04596A */
#define marge_cloud_animations_6_ADDRESS 0x7976u    /* 045976 */
#define marge_cloud_animations_6_sprites_ADDRESS 0x7992u    /* 045992 */
#define marge_cloud_animations_6_sprites_2_ADDRESS 0x7998u    /* 045998 */
#define marge_cloud_animations_6_sprites_3_ADDRESS 0x799Eu    /* 04599E */
#define marge_cloud_animations_7_ADDRESS 0x79B6u    /* 0459B6 */
#define marge_cloud_animations_7_fill_ADDRESS 0x79D6u    /* 0459D6 */
#define marge_cloud_animations_7_rest_ADDRESS 0x7A4Cu    /* 045A4C */
#define marge_cloud_animations_7_rest_2_ADDRESS 0x7A54u    /* 045A54 */
#define marge_cloud_animations_7_fill_2_ADDRESS 0x7A5Au    /* 045A5A */
#define marge_cloud_animations_7_rest_3_ADDRESS 0x7A9Au    /* 045A9A */
#define marge_cloud_animations_7_rest_4_ADDRESS 0x7AA2u    /* 045AA2 */
#define marge_cloud_animations_7_fill_3_ADDRESS 0x7AA8u    /* 045AA8 */
#define marge_cloud_animations_7_rest_5_ADDRESS 0x7AC0u    /* 045AC0 */
#define marge_cloud_animations_7_rest_6_ADDRESS 0x7AC8u    /* 045AC8 */
#define marge_cloud_animations_7_fill_4_ADDRESS 0x7ACEu    /* 045ACE */
#define marge_cloud_animations_7_rest_7_ADDRESS 0x7ADAu    /* 045ADA */
#define marge_cloud_animations_7_rest_8_ADDRESS 0x7AE2u    /* 045AE2 */
#define marge_cloud_animations_7_rest_9_ADDRESS 0x7AEEu    /* 045AEE */
#define marge_cloud_animations_7_rest_10_ADDRESS 0x7AF6u    /* 045AF6 */
#define marge_cloud_animations_7_rest_11_ADDRESS 0x7B02u    /* 045B02 */
#define marge_cloud_animations_7_rest_12_ADDRESS 0x7B0Au    /* 045B0A */
#define marge_cloud_animations_7_rest_13_ADDRESS 0x7B16u    /* 045B16 */
#define marge_cloud_animations_7_rest_14_ADDRESS 0x7B36u    /* 045B36 */
#define marge_cloud_animations_7_rest_15_ADDRESS 0x7B42u    /* 045B42 */
#define marge_cloud_animations_7_rest_16_ADDRESS 0x7B54u    /* 045B54 */
#define marge_cloud_animations_7_rest_17_ADDRESS 0x7B7Eu    /* 045B7E */
#define marge_cloud_animations_7_rest_18_ADDRESS 0x7BA8u    /* 045BA8 */
#define marge_cloud_animations_7_rest_19_ADDRESS 0x7BC6u    /* 045BC6 */
#define marge_cloud_animations_7_rest_20_ADDRESS 0x7BE4u    /* 045BE4 */
#define marge_cloud_animations_7_fill_5_ADDRESS 0x7BF0u    /* 045BF0 */
#define marge_cloud_animations_7_rest_21_ADDRESS 0x7BF2u    /* 045BF2 */
#define marge_cloud_animations_7_rest_22_ADDRESS 0x7C02u    /* 045C02 */
#define marge_cloud_animations_7_rest_23_ADDRESS 0x7C08u    /* 045C08 */
#define marge_cloud_animations_7_rest_24_ADDRESS 0x7C0Eu    /* 045C0E */
#define marge_cloud_animations_7_fill_6_ADDRESS 0x7C1Au    /* 045C1A */
#define marge_cloud_animations_7_rest_25_ADDRESS 0x7D48u    /* 045D48 */
#define marge_cloud_animations_7_rest_26_ADDRESS 0x7D64u    /* 045D64 */
#define marge_cloud_animations_7_rest_27_ADDRESS 0x7D8Eu    /* 045D8E */
#define marge_cloud_animations_7_rest_28_ADDRESS 0x7DBEu    /* 045DBE */
#define marge_cloud_animations_7_rest_29_ADDRESS 0x7DF4u    /* 045DF4 */
#define marge_cloud_animations_7_rest_30_ADDRESS 0x7E30u    /* 045E30 */
#define marge_cloud_animations_7_rest_31_ADDRESS 0x7E78u    /* 045E78 */
#define marge_cloud_animations_7_fill_7_ADDRESS 0x7ECCu    /* 045ECC */
#define marge_cloud_animations_7_rest_32_ADDRESS 0x7ECEu    /* 045ECE */
#define marge_cloud_animations_7_rest_33_ADDRESS 0x7ED6u    /* 045ED6 */
#define marge_cloud_animations_7_fill_8_ADDRESS 0x7EE2u    /* 045EE2 */
#define marge_cloud_animations_7_rest_34_ADDRESS 0x7F12u    /* 045F12 */
#define marge_cloud_animations_7_rest_35_ADDRESS 0x7F1Eu    /* 045F1E */
#define marge_cloud_animations_7_rest_36_ADDRESS 0x7F2Au    /* 045F2A */
#define marge_cloud_animations_7_rest_37_ADDRESS 0x7F36u    /* 045F36 */
#define marge_cloud_animations_7_rest_38_ADDRESS 0x7F42u    /* 045F42 */
#define marge_cloud_animations_7_rest_39_ADDRESS 0x7F4Eu    /* 045F4E */
#define marge_cloud_animations_7_fill_9_ADDRESS 0x7F5Au    /* 045F5A */
#define marge_cloud_animations_7_rest_40_ADDRESS 0x6000u    /* 046000 */
#define fat_goon_animations_ADDRESS 0x6008u    /* 046008 */
#define fat_goon_animations_0_ADDRESS 0x6080u    /* 046080 */
#define fat_goon_animations_0_sprites_ADDRESS 0x6088u    /* 046088 */
#define fat_goon_animations_1_ADDRESS 0x608Eu    /* 04608E */
#define fat_goon_animations_1_sprites_ADDRESS 0x60B2u    /* 0460B2 */
#define fat_goon_animations_1_sprites_2_ADDRESS 0x60CAu    /* 0460CA */
#define fat_goon_animations_1_sprites_3_ADDRESS 0x60DCu    /* 0460DC */
#define fat_goon_animations_1_sprites_4_ADDRESS 0x60EEu    /* 0460EE */
#define fat_goon_animations_1_sprites_5_ADDRESS 0x6100u    /* 046100 */
#define fat_goon_animations_1_sprites_6_ADDRESS 0x6112u    /* 046112 */
#define fat_goon_animations_1_sprites_7_ADDRESS 0x6124u    /* 046124 */
#define fat_goon_animations_1_sprites_8_ADDRESS 0x6136u    /* 046136 */
#define fat_goon_animations_2_ADDRESS 0x6148u    /* 046148 */
#define fat_goon_animations_2_sprites_ADDRESS 0x616Cu    /* 04616C */
#define fat_goon_animations_2_sprites_2_ADDRESS 0x617Eu    /* 04617E */
#define fat_goon_animations_2_sprites_3_ADDRESS 0x618Au    /* 04618A */
#define fat_goon_animations_2_sprites_4_ADDRESS 0x619Cu    /* 04619C */
#define fat_goon_animations_2_sprites_5_ADDRESS 0x61A8u    /* 0461A8 */
#define fat_goon_animations_2_sprites_6_ADDRESS 0x61BAu    /* 0461BA */
#define fat_goon_animations_2_sprites_7_ADDRESS 0x61CCu    /* 0461CC */
#define fat_goon_animations_2_sprites_8_ADDRESS 0x61E4u    /* 0461E4 */
#define fat_goon_animations_3_ADDRESS 0x61F6u    /* 0461F6 */
#define fat_goon_animations_3_sprites_ADDRESS 0x621Au    /* 04621A */
#define fat_goon_animations_3_sprites_2_ADDRESS 0x622Cu    /* 04622C */
#define fat_goon_animations_3_sprites_3_ADDRESS 0x623Eu    /* 04623E */
#define fat_goon_animations_3_sprites_4_ADDRESS 0x6250u    /* 046250 */
#define fat_goon_animations_3_sprites_5_ADDRESS 0x6262u    /* 046262 */
#define fat_goon_animations_3_sprites_6_ADDRESS 0x6274u    /* 046274 */
#define fat_goon_animations_3_sprites_7_ADDRESS 0x6286u    /* 046286 */
#define fat_goon_animations_3_sprites_8_ADDRESS 0x6298u    /* 046298 */
#define fat_goon_animations_4_ADDRESS 0x62AAu    /* 0462AA */
#define fat_goon_animations_4_sprites_ADDRESS 0x62B6u    /* 0462B6 */
#define fat_goon_animations_4_sprites_2_ADDRESS 0x62BCu    /* 0462BC */
#define fat_goon_animations_5_ADDRESS 0x62C2u    /* 0462C2 */
#define fat_goon_animations_5_sprites_ADDRESS 0x62CEu    /* 0462CE */
#define fat_goon_animations_5_sprites_2_ADDRESS 0x62D4u    /* 0462D4 */
#define fat_goon_animations_6_ADDRESS 0x62DAu    /* 0462DA */
#define fat_goon_animations_6_sprites_ADDRESS 0x62E6u    /* 0462E6 */
#define fat_goon_animations_6_sprites_2_ADDRESS 0x62F8u    /* 0462F8 */
#define fat_goon_animations_7_ADDRESS 0x630Au    /* 04630A */
#define fat_goon_animations_7_sprites_ADDRESS 0x6316u    /* 046316 */
#define fat_goon_animations_7_sprites_2_ADDRESS 0x6328u    /* 046328 */
#define fat_goon_animations_8_ADDRESS 0x6340u    /* 046340 */
#define fat_goon_animations_8_sprites_ADDRESS 0x6358u    /* 046358 */
#define fat_goon_animations_8_sprites_2_ADDRESS 0x636Au    /* 04636A */
#define fat_goon_animations_8_sprites_3_ADDRESS 0x637Cu    /* 04637C */
#define fat_goon_animations_8_sprites_4_ADDRESS 0x638Eu    /* 04638E */
#define fat_goon_animations_8_sprites_5_ADDRESS 0x639Au    /* 04639A */
#define fat_goon_animations_9_ADDRESS 0x63A6u    /* 0463A6 */
#define fat_goon_animations_9_sprites_ADDRESS 0x63BAu    /* 0463BA */
#define fat_goon_animations_9_sprites_2_ADDRESS 0x63C0u    /* 0463C0 */
#define fat_goon_animations_9_sprites_3_ADDRESS 0x63C6u    /* 0463C6 */
#define fat_goon_animations_10_ADDRESS 0x63CCu    /* 0463CC */
#define fat_goon_animations_10_sprites_ADDRESS 0x63E4u    /* 0463E4 */
#define fat_goon_animations_10_sprites_2_ADDRESS 0x63F0u    /* 0463F0 */
#define fat_goon_animations_10_sprites_3_ADDRESS 0x6402u    /* 046402 */
#define fat_goon_animations_11_ADDRESS 0x641Au    /* 04641A */
#define fat_goon_animations_11_sprites_ADDRESS 0x642Eu    /* 04642E */
#define fat_goon_animations_11_sprites_2_ADDRESS 0x6434u    /* 046434 */
#define fat_goon_animations_11_sprites_3_ADDRESS 0x643Au    /* 04643A */
#define fat_goon_animations_11_sprites_4_ADDRESS 0x6440u    /* 046440 */
#define fat_goon_animations_12_ADDRESS 0x6446u    /* 046446 */
#define fat_goon_animations_12_sprites_ADDRESS 0x6462u    /* 046462 */
#define fat_goon_animations_12_sprites_2_ADDRESS 0x6474u    /* 046474 */
#define fat_goon_animations_12_sprites_3_ADDRESS 0x647Au    /* 04647A */
#define fat_goon_animations_12_sprites_4_ADDRESS 0x6480u    /* 046480 */
#define fat_goon_animations_12_sprites_5_ADDRESS 0x6486u    /* 046486 */
#define fat_goon_animations_12_sprites_6_ADDRESS 0x6498u    /* 046498 */
#define fat_goon_animations_13_ADDRESS 0x64B0u    /* 0464B0 */
#define fat_goon_animations_13_sprites_ADDRESS 0x64BCu    /* 0464BC */
#define fat_goon_animations_13_sprites_2_ADDRESS 0x64C2u    /* 0464C2 */
#define fat_goon_animations_14_ADDRESS 0x64CEu    /* 0464CE */
#define fat_goon_animations_14_sprites_ADDRESS 0x64EEu    /* 0464EE */
#define fat_goon_animations_14_sprites_2_ADDRESS 0x64F4u    /* 0464F4 */
#define fat_goon_animations_14_sprites_3_ADDRESS 0x64FAu    /* 0464FA */
#define fat_goon_animations_14_sprites_4_ADDRESS 0x6506u    /* 046506 */
#define fat_goon_animations_14_sprites_5_ADDRESS 0x650Cu    /* 04650C */
#define fat_goon_animations_15_ADDRESS 0x6512u    /* 046512 */
#define fat_goon_animations_15_sprites_ADDRESS 0x6526u    /* 046526 */
#define fat_goon_animations_15_sprites_2_ADDRESS 0x653Eu    /* 04653E */
#define fat_goon_animations_15_sprites_3_ADDRESS 0x6556u    /* 046556 */
#define fat_goon_animations_15_sprites_4_ADDRESS 0x6568u    /* 046568 */
#define fat_goon_animations_16_ADDRESS 0x657Au    /* 04657A */
#define fat_goon_animations_16_sprites_ADDRESS 0x659Eu    /* 04659E */
#define fat_goon_animations_16_sprites_2_ADDRESS 0x65B0u    /* 0465B0 */
#define fat_goon_animations_16_sprites_3_ADDRESS 0x65C2u    /* 0465C2 */
#define fat_goon_animations_16_sprites_4_ADDRESS 0x65D4u    /* 0465D4 */
#define fat_goon_animations_16_sprites_5_ADDRESS 0x65E0u    /* 0465E0 */
#define fat_goon_animations_16_sprites_6_ADDRESS 0x65F2u    /* 0465F2 */
#define fat_goon_animations_16_sprites_7_ADDRESS 0x6604u    /* 046604 */
#define fat_goon_animations_16_sprites_8_ADDRESS 0x661Cu    /* 04661C */
#define fat_goon_animations_17_ADDRESS 0x6634u    /* 046634 */
#define fat_goon_animations_17_sprites_ADDRESS 0x6658u    /* 046658 */
#define fat_goon_animations_17_sprites_2_ADDRESS 0x665Eu    /* 04665E */
#define fat_goon_animations_17_sprites_3_ADDRESS 0x6664u    /* 046664 */
#define fat_goon_animations_17_sprites_4_ADDRESS 0x666Au    /* 04666A */
#define fat_goon_animations_17_sprites_5_ADDRESS 0x6670u    /* 046670 */
#define fat_goon_animations_17_sprites_6_ADDRESS 0x6676u    /* 046676 */
#define fat_goon_animations_17_sprites_7_ADDRESS 0x667Cu    /* 04667C */
#define fat_goon_animations_17_sprites_8_ADDRESS 0x6682u    /* 046682 */
#define fat_goon_animations_18_ADDRESS 0x6688u    /* 046688 */
#define fat_goon_animations_18_sprites_ADDRESS 0x66A0u    /* 0466A0 */
#define fat_goon_animations_18_sprites_2_ADDRESS 0x66B2u    /* 0466B2 */
#define fat_goon_animations_18_sprites_3_ADDRESS 0x66CAu    /* 0466CA */
#define fat_goon_animations_19_ADDRESS 0x66DCu    /* 0466DC */
#define fat_goon_animations_19_sprites_ADDRESS 0x66F4u    /* 0466F4 */
#define fat_goon_animations_19_sprites_2_ADDRESS 0x6706u    /* 046706 */
#define fat_goon_animations_19_sprites_3_ADDRESS 0x6718u    /* 046718 */
#define fat_goon_animations_32_ADDRESS 0x672Au    /* 04672A */
#define fat_goon_animations_32_sprites_ADDRESS 0x673Eu    /* 04673E */
#define fat_goon_animations_33_ADDRESS 0x6750u    /* 046750 */
#define fat_goon_animations_33_sprites_ADDRESS 0x6760u    /* 046760 */
#define fat_goon_animations_33_sprites_2_ADDRESS 0x6766u    /* 046766 */
#define fat_goon_animations_34_ADDRESS 0x676Cu    /* 04676C */
#define fat_goon_animations_34_sprites_ADDRESS 0x677Cu    /* 04677C */
#define fat_goon_animations_34_sprites_2_ADDRESS 0x6782u    /* 046782 */
#define fat_goon_animations_34_sprites_3_ADDRESS 0x6788u    /* 046788 */
#define fat_goon_animations_35_ADDRESS 0x678Eu    /* 04678E */
#define fat_goon_animations_35_sprites_ADDRESS 0x67AAu    /* 0467AA */
#define fat_goon_animations_35_sprites_2_ADDRESS 0x67C2u    /* 0467C2 */
#define fat_goon_animations_35_sprites_3_ADDRESS 0x67D4u    /* 0467D4 */
#define fat_goon_animations_35_sprites_4_ADDRESS 0x67E0u    /* 0467E0 */
#define fat_goon_animations_35_sprites_5_ADDRESS 0x67F2u    /* 0467F2 */
#define fat_goon_animations_36_ADDRESS 0x6804u    /* 046804 */
#define fat_goon_animations_36_sprites_ADDRESS 0x6818u    /* 046818 */
#define fat_goon_animations_36_sprites_2_ADDRESS 0x681Eu    /* 04681E */
#define fat_goon_animations_36_sprites_3_ADDRESS 0x6830u    /* 046830 */
#define fat_goon_animations_37_ADDRESS 0x683Cu    /* 04683C */
#define fat_goon_animations_37_sprites_ADDRESS 0x6848u    /* 046848 */
#define fat_goon_animations_37_sprites_2_ADDRESS 0x6860u    /* 046860 */
#define fat_goon_animations_38_ADDRESS 0x6872u    /* 046872 */
#define fat_goon_animations_38_sprites_ADDRESS 0x6896u    /* 046896 */
#define fat_goon_animations_38_sprites_2_ADDRESS 0x68A8u    /* 0468A8 */
#define fat_goon_animations_38_sprites_3_ADDRESS 0x68BAu    /* 0468BA */
#define fat_goon_animations_38_sprites_4_ADDRESS 0x68D2u    /* 0468D2 */
#define fat_goon_animations_38_sprites_5_ADDRESS 0x68F0u    /* 0468F0 */
#define fat_goon_animations_38_sprites_6_ADDRESS 0x6908u    /* 046908 */
#define fat_goon_animations_38_sprites_7_ADDRESS 0x6920u    /* 046920 */
#define fat_goon_animations_38_sprites_8_ADDRESS 0x6938u    /* 046938 */
#define fat_goon_animations_39_ADDRESS 0x6950u    /* 046950 */
#define fat_goon_animations_39_sprites_ADDRESS 0x6960u    /* 046960 */
#define fat_goon_animations_39_sprites_2_ADDRESS 0x6978u    /* 046978 */
#define fat_goon_animations_39_sprites_3_ADDRESS 0x698Au    /* 04698A */
#define fat_goon_animations_40_ADDRESS 0x699Cu    /* 04699C */
#define fat_goon_animations_40_sprites_ADDRESS 0x69B0u    /* 0469B0 */
#define fat_goon_animations_40_sprites_2_ADDRESS 0x69C2u    /* 0469C2 */
#define fat_goon_animations_40_sprites_3_ADDRESS 0x69C8u    /* 0469C8 */
#define fat_goon_animations_41_ADDRESS 0x69D4u    /* 0469D4 */
#define fat_goon_animations_41_sprites_ADDRESS 0x69DCu    /* 0469DC */
#define fat_goon_animations_42_ADDRESS 0x69E2u    /* 0469E2 */
#define fat_goon_animations_42_sprites_ADDRESS 0x69F2u    /* 0469F2 */
#define fat_goon_animations_42_sprites_2_ADDRESS 0x69F8u    /* 0469F8 */
#define fat_goon_animations_43_ADDRESS 0x69FEu    /* 0469FE */
#define fat_goon_animations_43_sprites_ADDRESS 0x6A1Eu    /* 046A1E */
#define fat_goon_animations_43_sprites_2_ADDRESS 0x6A24u    /* 046A24 */
#define fat_goon_animations_43_sprites_3_ADDRESS 0x6A3Cu    /* 046A3C */
#define fat_goon_animations_43_sprites_4_ADDRESS 0x6A4Eu    /* 046A4E */
#define fat_goon_animations_43_sprites_5_ADDRESS 0x6A60u    /* 046A60 */
#define fat_goon_animations_43_sprites_6_ADDRESS 0x6A66u    /* 046A66 */
#define fat_goon_animations_54_ADDRESS 0x6A6Cu    /* 046A6C */
#define fat_goon_animations_54_sprites_ADDRESS 0x6A80u    /* 046A80 */
#define fat_goon_animations_54_sprites_2_ADDRESS 0x6AA4u    /* 046AA4 */
#define fat_goon_animations_54_sprites_3_ADDRESS 0x6AC8u    /* 046AC8 */
#define fat_goon_animations_45_ADDRESS 0x6AF8u    /* 046AF8 */
#define fat_goon_animations_45_sprites_ADDRESS 0x6B08u    /* 046B08 */
#define fat_goon_animations_45_sprites_2_ADDRESS 0x6B14u    /* 046B14 */
#define fat_goon_animations_45_sprites_3_ADDRESS 0x6B20u    /* 046B20 */
#define fat_goon_animations_46_ADDRESS 0x6B32u    /* 046B32 */
#define fat_goon_animations_46_sprites_ADDRESS 0x6B42u    /* 046B42 */
#define fat_goon_animations_46_sprites_2_ADDRESS 0x6B54u    /* 046B54 */
#define fat_goon_animations_56_ADDRESS 0x6B66u    /* 046B66 */
#define fat_goon_animations_56_sprites_ADDRESS 0x6B7Au    /* 046B7A */
#define fat_goon_animations_56_sprites_2_ADDRESS 0x6B86u    /* 046B86 */
#define fat_goon_animations_56_sprites_3_ADDRESS 0x6B92u    /* 046B92 */
#define fat_goon_animations_48_ADDRESS 0x6BA4u    /* 046BA4 */
#define fat_goon_animations_48_sprites_ADDRESS 0x6BB4u    /* 046BB4 */
#define fat_goon_animations_48_sprites_2_ADDRESS 0x6BBAu    /* 046BBA */
#define fat_goon_animations_48_sprites_3_ADDRESS 0x6BC0u    /* 046BC0 */
#define fat_goon_animations_49_ADDRESS 0x6BC6u    /* 046BC6 */
#define fat_goon_animations_49_sprites_ADDRESS 0x6BCEu    /* 046BCE */
#define fat_goon_animations_50_ADDRESS 0x6BD4u    /* 046BD4 */
#define fat_goon_animations_50_sprites_ADDRESS 0x6BFCu    /* 046BFC */
#define fat_goon_animations_50_sprites_2_ADDRESS 0x6C0Eu    /* 046C0E */
#define fat_goon_animations_50_sprites_3_ADDRESS 0x6C14u    /* 046C14 */
#define fat_goon_animations_50_sprites_4_ADDRESS 0x6C20u    /* 046C20 */
#define fat_goon_animations_50_sprites_5_ADDRESS 0x6C32u    /* 046C32 */
#define fat_goon_animations_50_sprites_6_ADDRESS 0x6C44u    /* 046C44 */
#define fat_goon_animations_50_sprites_7_ADDRESS 0x6C5Cu    /* 046C5C */
#define fat_goon_animations_50_sprites_8_ADDRESS 0x6C68u    /* 046C68 */
#define fat_goon_animations_51_ADDRESS 0x6C7Au    /* 046C7A */
#define fat_goon_animations_51_sprites_ADDRESS 0x6C9Au    /* 046C9A */
#define fat_goon_animations_51_sprites_2_ADDRESS 0x6CA0u    /* 046CA0 */
#define fat_goon_animations_51_sprites_3_ADDRESS 0x6CACu    /* 046CAC */
#define fat_goon_animations_55_ADDRESS 0x6CB8u    /* 046CB8 */
#define fat_goon_animations_55_sprites_ADDRESS 0x6CC8u    /* 046CC8 */
#define fat_goon_animations_55_sprites_2_ADDRESS 0x6CDAu    /* 046CDA */
#define fat_goon_animations_55_sprites_3_ADDRESS 0x6CF2u    /* 046CF2 */
#define fat_goon_animations_53_ADDRESS 0x6D0Au    /* 046D0A */
#define fat_goon_animations_53_sprites_ADDRESS 0x6D1Eu    /* 046D1E */
#define fat_goon_animations_53_sprites_2_ADDRESS 0x6D36u    /* 046D36 */
#define fat_goon_animations_53_sprites_3_ADDRESS 0x6D4Eu    /* 046D4E */
#define fat_goon_animations_52_ADDRESS 0x6D72u    /* 046D72 */
#define fat_goon_animations_52_sprites_ADDRESS 0x6D82u    /* 046D82 */
#define fat_goon_animations_52_sprites_2_ADDRESS 0x6D9Au    /* 046D9A */
#define fat_goon_animations_52_sprites_3_ADDRESS 0x6DBEu    /* 046DBE */
#define fat_goon_animations_21_ADDRESS 0x6DE8u    /* 046DE8 */
#define fat_goon_animations_21_sprites_ADDRESS 0x6DF8u    /* 046DF8 */
#define fat_goon_animations_21_sprites_2_ADDRESS 0x6E04u    /* 046E04 */
#define fat_goon_animations_21_sprites_3_ADDRESS 0x6E10u    /* 046E10 */
#define fat_goon_animations_22_ADDRESS 0x6E1Cu    /* 046E1C */
#define fat_goon_animations_22_sprites_ADDRESS 0x6E2Cu    /* 046E2C */
#define fat_goon_animations_22_sprites_2_ADDRESS 0x6E38u    /* 046E38 */
#define fat_goon_animations_22_sprites_3_ADDRESS 0x6E44u    /* 046E44 */
#define fat_goon_animations_47_ADDRESS 0x6E56u    /* 046E56 */
#define fat_goon_animations_47_sprites_ADDRESS 0x6E6Au    /* 046E6A */
#define fat_goon_animations_47_sprites_2_ADDRESS 0x6E88u    /* 046E88 */
#define fat_goon_animations_47_sprites_3_ADDRESS 0x6EB2u    /* 046EB2 */
#define fat_goon_animations_57_ADDRESS 0x6EE2u    /* 046EE2 */
#define fat_goon_animations_57_sprites_ADDRESS 0x6EFAu    /* 046EFA */
#define fat_goon_animations_57_sprites_2_ADDRESS 0x6F0Cu    /* 046F0C */
#define fat_goon_animations_57_sprites_3_ADDRESS 0x6F12u    /* 046F12 */
#define fat_goon_animations_57_sprites_4_ADDRESS 0x6F18u    /* 046F18 */
#define fat_goon_animations_57_sprites_5_ADDRESS 0x6F1Eu    /* 046F1E */
#define fat_goon_animations_58_ADDRESS 0x6F2Au    /* 046F2A */
#define fat_goon_animations_59_ADDRESS 0x6F36u    /* 046F36 */
#define fat_goon_with_mallet_animations_ADDRESS 0x6F42u    /* 046F42 */
#define fat_goon_with_mallet_animations_0_ADDRESS 0x6F8Cu    /* 046F8C */
#define fat_goon_with_mallet_animations_0_sprites_ADDRESS 0x6F94u    /* 046F94 */
#define fat_goon_with_mallet_animations_1_ADDRESS 0x6FACu    /* 046FAC */
#define fat_goon_with_mallet_animations_1_sprites_ADDRESS 0x6FD0u    /* 046FD0 */
#define fat_goon_with_mallet_animations_1_sprites_2_ADDRESS 0x6FE8u    /* 046FE8 */
#define fat_goon_with_mallet_animations_1_sprites_3_ADDRESS 0x7000u    /* 047000 */
#define fat_goon_with_mallet_animations_1_sprites_4_ADDRESS 0x7018u    /* 047018 */
#define fat_goon_with_mallet_animations_1_sprites_5_ADDRESS 0x7030u    /* 047030 */
#define fat_goon_with_mallet_animations_1_sprites_6_ADDRESS 0x704Eu    /* 04704E */
#define fat_goon_with_mallet_animations_1_sprites_7_ADDRESS 0x706Cu    /* 04706C */
#define fat_goon_with_mallet_animations_1_sprites_8_ADDRESS 0x708Au    /* 04708A */
#define fat_goon_with_mallet_animations_2_ADDRESS 0x70A8u    /* 0470A8 */
#define fat_goon_with_mallet_animations_2_sprites_ADDRESS 0x70CCu    /* 0470CC */
#define fat_goon_with_mallet_animations_2_sprites_2_ADDRESS 0x70E4u    /* 0470E4 */
#define fat_goon_with_mallet_animations_2_sprites_3_ADDRESS 0x70FCu    /* 0470FC */
#define fat_goon_with_mallet_animations_2_sprites_4_ADDRESS 0x7114u    /* 047114 */
#define fat_goon_with_mallet_animations_2_sprites_5_ADDRESS 0x712Cu    /* 04712C */
#define fat_goon_with_mallet_animations_2_sprites_6_ADDRESS 0x714Au    /* 04714A */
#define fat_goon_with_mallet_animations_2_sprites_7_ADDRESS 0x7168u    /* 047168 */
#define fat_goon_with_mallet_animations_2_sprites_8_ADDRESS 0x7186u    /* 047186 */
#define fat_goon_with_mallet_animations_3_ADDRESS 0x71A4u    /* 0471A4 */
#define fat_goon_with_mallet_animations_3_sprites_ADDRESS 0x71C8u    /* 0471C8 */
#define fat_goon_with_mallet_animations_3_sprites_2_ADDRESS 0x71DAu    /* 0471DA */
#define fat_goon_with_mallet_animations_3_sprites_3_ADDRESS 0x71ECu    /* 0471EC */
#define fat_goon_with_mallet_animations_3_sprites_4_ADDRESS 0x71FEu    /* 0471FE */
#define fat_goon_with_mallet_animations_3_sprites_5_ADDRESS 0x7210u    /* 047210 */
#define fat_goon_with_mallet_animations_3_sprites_6_ADDRESS 0x7222u    /* 047222 */
#define fat_goon_with_mallet_animations_3_sprites_7_ADDRESS 0x7234u    /* 047234 */
#define fat_goon_with_mallet_animations_3_sprites_8_ADDRESS 0x7246u    /* 047246 */
#define fat_goon_with_mallet_animations_4_ADDRESS 0x7258u    /* 047258 */
#define fat_goon_with_mallet_animations_4_sprites_ADDRESS 0x7268u    /* 047268 */
#define fat_goon_with_mallet_animations_4_sprites_2_ADDRESS 0x7274u    /* 047274 */
#define fat_goon_with_mallet_animations_4_sprites_3_ADDRESS 0x7280u    /* 047280 */
#define fat_goon_with_mallet_animations_5_ADDRESS 0x7292u    /* 047292 */
#define fat_goon_with_mallet_animations_5_sprites_ADDRESS 0x72A2u    /* 0472A2 */
#define fat_goon_with_mallet_animations_5_sprites_2_ADDRESS 0x72B4u    /* 0472B4 */
#define fat_goon_with_mallet_animations_5_sprites_3_ADDRESS 0x72C6u    /* 0472C6 */
#define fat_goon_with_mallet_animations_6_ADDRESS 0x72DEu    /* 0472DE */
#define fat_goon_with_mallet_animations_6_sprites_ADDRESS 0x72EAu    /* 0472EA */
#define fat_goon_with_mallet_animations_6_sprites_2_ADDRESS 0x7308u    /* 047308 */
#define fat_goon_with_mallet_animations_7_ADDRESS 0x7326u    /* 047326 */
#define fat_goon_with_mallet_animations_7_sprites_ADDRESS 0x7332u    /* 047332 */
#define fat_goon_with_mallet_animations_7_sprites_2_ADDRESS 0x7350u    /* 047350 */
#define fat_goon_with_mallet_animations_9_ADDRESS 0x7374u    /* 047374 */
#define fat_goon_with_mallet_animations_9_sprites_ADDRESS 0x7388u    /* 047388 */
#define fat_goon_with_mallet_animations_9_sprites_2_ADDRESS 0x739Au    /* 04739A */
#define fat_goon_with_mallet_animations_9_sprites_3_ADDRESS 0x73ACu    /* 0473AC */
#define fat_goon_with_mallet_animations_10_ADDRESS 0x73BEu    /* 0473BE */
#define fat_goon_with_mallet_animations_10_sprites_ADDRESS 0x73D6u    /* 0473D6 */
#define fat_goon_with_mallet_animations_10_sprites_2_ADDRESS 0x73EEu    /* 0473EE */
#define fat_goon_with_mallet_animations_10_sprites_3_ADDRESS 0x740Cu    /* 04740C */
#define fat_goon_with_mallet_animations_11_ADDRESS 0x742Au    /* 04742A */
#define fat_goon_with_mallet_animations_11_sprites_ADDRESS 0x743Eu    /* 04743E */
#define fat_goon_with_mallet_animations_11_sprites_2_ADDRESS 0x7450u    /* 047450 */
#define fat_goon_with_mallet_animations_11_sprites_3_ADDRESS 0x745Cu    /* 04745C */
#define fat_goon_with_mallet_animations_11_sprites_4_ADDRESS 0x7468u    /* 047468 */
#define fat_goon_with_mallet_animations_14_ADDRESS 0x747Au    /* 04747A */
#define fat_goon_with_mallet_animations_14_sprites_ADDRESS 0x749Au    /* 04749A */
#define fat_goon_with_mallet_animations_14_sprites_2_ADDRESS 0x74B2u    /* 0474B2 */
#define fat_goon_with_mallet_animations_14_sprites_3_ADDRESS 0x74BEu    /* 0474BE */
#define fat_goon_with_mallet_animations_14_sprites_4_ADDRESS 0x74CAu    /* 0474CA */
#define fat_goon_with_mallet_animations_14_sprites_5_ADDRESS 0x74DCu    /* 0474DC */
#define fat_goon_with_mallet_animations_14_sprites_6_ADDRESS 0x74E8u    /* 0474E8 */
#define fat_goon_with_mallet_animations_13_ADDRESS 0x74F4u    /* 0474F4 */
#define fat_goon_with_mallet_animations_13_sprites_ADDRESS 0x7500u    /* 047500 */
#define fat_goon_with_mallet_animations_13_sprites_2_ADDRESS 0x750Cu    /* 04750C */
#define fat_goon_with_mallet_animations_12_ADDRESS 0x751Eu    /* 04751E */
#define fat_goon_with_mallet_animations_12_sprites_ADDRESS 0x7536u    /* 047536 */
#define fat_goon_with_mallet_animations_12_sprites_2_ADDRESS 0x7542u    /* 047542 */
#define fat_goon_with_mallet_animations_12_sprites_3_ADDRESS 0x754Eu    /* 04754E */
#define fat_goon_with_mallet_animations_12_sprites_4_ADDRESS 0x755Au    /* 04755A */
#define fat_goon_with_mallet_animations_12_sprites_5_ADDRESS 0x7572u    /* 047572 */
#define fat_goon_with_mallet_animations_15_ADDRESS 0x7590u    /* 047590 */
#define fat_goon_with_mallet_animations_15_sprites_ADDRESS 0x75A4u    /* 0475A4 */
#define fat_goon_with_mallet_animations_15_sprites_2_ADDRESS 0x75C2u    /* 0475C2 */
#define fat_goon_with_mallet_animations_15_sprites_3_ADDRESS 0x75E0u    /* 0475E0 */
#define fat_goon_with_mallet_animations_15_sprites_4_ADDRESS 0x75F8u    /* 0475F8 */
#define fat_goon_with_mallet_animations_16_ADDRESS 0x7610u    /* 047610 */
#define fat_goon_with_mallet_animations_16_sprites_ADDRESS 0x7634u    /* 047634 */
#define fat_goon_with_mallet_animations_16_sprites_2_ADDRESS 0x7646u    /* 047646 */
#define fat_goon_with_mallet_animations_16_sprites_3_ADDRESS 0x7658u    /* 047658 */
#define fat_goon_with_mallet_animations_16_sprites_4_ADDRESS 0x766Au    /* 04766A */
#define fat_goon_with_mallet_animations_16_sprites_5_ADDRESS 0x767Cu    /* 04767C */
#define fat_goon_with_mallet_animations_16_sprites_6_ADDRESS 0x7694u    /* 047694 */
#define fat_goon_with_mallet_animations_16_sprites_7_ADDRESS 0x76ACu    /* 0476AC */
#define fat_goon_with_mallet_animations_16_sprites_8_ADDRESS 0x76C4u    /* 0476C4 */
#define fat_goon_with_mallet_animations_18_ADDRESS 0x76DCu    /* 0476DC */
#define fat_goon_with_mallet_animations_18_sprites_ADDRESS 0x76ECu    /* 0476EC */
#define fat_goon_with_mallet_animations_18_sprites_2_ADDRESS 0x770Au    /* 04770A */
#define fat_goon_with_mallet_animations_18_sprites_3_ADDRESS 0x7728u    /* 047728 */
#define fat_goon_with_mallet_animations_19_ADDRESS 0x7746u    /* 047746 */
#define fat_goon_with_mallet_animations_19_sprites_ADDRESS 0x775Au    /* 04775A */
#define fat_goon_with_mallet_animations_19_sprites_2_ADDRESS 0x7778u    /* 047778 */
#define fat_goon_with_mallet_animations_19_sprites_3_ADDRESS 0x7796u    /* 047796 */
#define fat_goon_with_mallet_animations_35_ADDRESS 0x77B4u    /* 0477B4 */
#define fat_goon_with_mallet_animations_35_sprites_ADDRESS 0x77E0u    /* 0477E0 */
#define fat_goon_with_mallet_animations_35_sprites_2_ADDRESS 0x77ECu    /* 0477EC */
#define fat_goon_with_mallet_animations_35_sprites_3_ADDRESS 0x77FEu    /* 0477FE */
#define fat_goon_with_mallet_animations_35_sprites_4_ADDRESS 0x7816u    /* 047816 */
#define fat_goon_with_mallet_animations_35_sprites_5_ADDRESS 0x782Eu    /* 04782E */
#define fat_goon_with_mallet_animations_35_sprites_6_ADDRESS 0x7840u    /* 047840 */
#define fat_goon_with_mallet_animations_35_sprites_7_ADDRESS 0x784Cu    /* 04784C */
#define fat_goon_with_mallet_animations_35_sprites_8_ADDRESS 0x7864u    /* 047864 */
#define fat_goon_with_mallet_animations_20_ADDRESS 0x7870u    /* 047870 */
#define fat_goon_with_mallet_animations_20_sprites_ADDRESS 0x7878u    /* 047878 */
#define crawling_man_animations_ADDRESS 0x788Au    /* 04788A */
#define crawling_man_animations_0_ADDRESS 0x7890u    /* 047890 */
#define crawling_man_animations_0_sprites_ADDRESS 0x789Cu    /* 04789C */
#define crawling_man_animations_0_sprites_2_ADDRESS 0x78A8u    /* 0478A8 */
#define crawling_man_animations_1_ADDRESS 0x78B4u    /* 0478B4 */
#define crawling_man_animations_1_sprites_ADDRESS 0x78C8u    /* 0478C8 */
#define crawling_man_animations_1_sprites_2_ADDRESS 0x78D4u    /* 0478D4 */
#define crawling_man_animations_2_ADDRESS 0x78E0u    /* 0478E0 */
#define crawling_man_animations_2_sprites_ADDRESS 0x78E8u    /* 0478E8 */
#define itchy_and_scratchy_heads_animations_ADDRESS 0x78FAu    /* 0478FA */
#define itchy_and_scratchy_heads_animations_0_ADDRESS 0x7900u    /* 047900 */
#define itchy_and_scratchy_heads_animations_0_sprites_ADDRESS 0x7908u    /* 047908 */
#define itchy_and_scratchy_heads_animations_1_ADDRESS 0x793Eu    /* 04793E */
#define itchy_and_scratchy_heads_animations_1_sprites_ADDRESS 0x7946u    /* 047946 */
#define itchy_and_scratchy_heads_animations_2_ADDRESS 0x794Cu    /* 04794C */
#define itchy_and_scratchy_heads_animations_2_sprites_ADDRESS 0x7954u    /* 047954 */
#define itchy_and_scratchy_heads_animations_2_sprites_fill_ADDRESS 0x795Au    /* 04795A */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_ADDRESS 0x796Cu    /* 04796C */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_2_ADDRESS 0x7980u    /* 047980 */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_3_ADDRESS 0x799Eu    /* 04799E */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_4_ADDRESS 0x79B6u    /* 0479B6 */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_5_ADDRESS 0x79D4u    /* 0479D4 */
#define itchy_and_scratchy_heads_animations_2_sprites_fill_2_ADDRESS 0x79ECu    /* 0479EC */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_6_ADDRESS 0x7A14u    /* 047A14 */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_7_ADDRESS 0x7A1Cu    /* 047A1C */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_8_ADDRESS 0x7A2Eu    /* 047A2E */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_9_ADDRESS 0x7A36u    /* 047A36 */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_10_ADDRESS 0x7A48u    /* 047A48 */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_11_ADDRESS 0x7A50u    /* 047A50 */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_12_ADDRESS 0x7A62u    /* 047A62 */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_13_ADDRESS 0x7A6Au    /* 047A6A */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_14_ADDRESS 0x7A7Cu    /* 047A7C */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_15_ADDRESS 0x7A84u    /* 047A84 */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_16_ADDRESS 0x7A96u    /* 047A96 */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_17_ADDRESS 0x7A9Eu    /* 047A9E */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_18_ADDRESS 0x7AB0u    /* 047AB0 */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_19_ADDRESS 0x7AB8u    /* 047AB8 */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_20_ADDRESS 0x7ACAu    /* 047ACA */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_21_ADDRESS 0x7AD2u    /* 047AD2 */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_22_ADDRESS 0x7AE4u    /* 047AE4 */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_23_ADDRESS 0x7AECu    /* 047AEC */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_24_ADDRESS 0x7AFEu    /* 047AFE */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_25_ADDRESS 0x7B06u    /* 047B06 */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_26_ADDRESS 0x7B18u    /* 047B18 */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_27_ADDRESS 0x7B20u    /* 047B20 */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_28_ADDRESS 0x7B32u    /* 047B32 */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_29_ADDRESS 0x7B3Au    /* 047B3A */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_30_ADDRESS 0x7B4Cu    /* 047B4C */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_31_ADDRESS 0x7B54u    /* 047B54 */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_32_ADDRESS 0x7B66u    /* 047B66 */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_33_ADDRESS 0x7B6Eu    /* 047B6E */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_34_ADDRESS 0x7B80u    /* 047B80 */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_35_ADDRESS 0x7B88u    /* 047B88 */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_36_ADDRESS 0x7B9Au    /* 047B9A */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_37_ADDRESS 0x7BA2u    /* 047BA2 */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_38_ADDRESS 0x7BB4u    /* 047BB4 */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_39_ADDRESS 0x7BBCu    /* 047BBC */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_40_ADDRESS 0x7BCEu    /* 047BCE */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_41_ADDRESS 0x7BD6u    /* 047BD6 */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_42_ADDRESS 0x7BE8u    /* 047BE8 */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_43_ADDRESS 0x7BF0u    /* 047BF0 */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_44_ADDRESS 0x7C08u    /* 047C08 */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_45_ADDRESS 0x7C10u    /* 047C10 */
#define itchy_and_scratchy_heads_animations_2_sprites_fill_3_ADDRESS 0x7C28u    /* 047C28 */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_46_ADDRESS 0x7D48u    /* 047D48 */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_47_ADDRESS 0x7D64u    /* 047D64 */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_48_ADDRESS 0x7D8Eu    /* 047D8E */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_49_ADDRESS 0x7DBEu    /* 047DBE */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_50_ADDRESS 0x7DF4u    /* 047DF4 */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_51_ADDRESS 0x7E30u    /* 047E30 */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_52_ADDRESS 0x7E78u    /* 047E78 */
#define itchy_and_scratchy_heads_animations_2_sprites_fill_4_ADDRESS 0x7ECCu    /* 047ECC */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_53_ADDRESS 0x7ECEu    /* 047ECE */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_54_ADDRESS 0x7ED6u    /* 047ED6 */
#define itchy_and_scratchy_heads_animations_2_sprites_fill_5_ADDRESS 0x7EE2u    /* 047EE2 */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_55_ADDRESS 0x7F12u    /* 047F12 */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_56_ADDRESS 0x7F1Eu    /* 047F1E */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_57_ADDRESS 0x7F2Au    /* 047F2A */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_58_ADDRESS 0x7F36u    /* 047F36 */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_59_ADDRESS 0x7F42u    /* 047F42 */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_60_ADDRESS 0x7F4Eu    /* 047F4E */
#define itchy_and_scratchy_heads_animations_2_sprites_fill_6_ADDRESS 0x7F5Au    /* 047F5A */
#define itchy_and_scratchy_heads_animations_2_sprites_rest_61_ADDRESS 0x6000u    /* 048000 */
#define bubbles_animations_ADDRESS 0x6008u    /* 048008 */
#define bubbles_animations_0_ADDRESS 0x6024u    /* 048024 */
#define bubbles_animations_0_sprites_ADDRESS 0x602Cu    /* 04802C */
#define bubbles_animations_1_ADDRESS 0x6056u    /* 048056 */
#define bubbles_animations_1_sprites_ADDRESS 0x6082u    /* 048082 */
#define bubbles_animations_1_sprites_2_ADDRESS 0x60ACu    /* 0480AC */
#define bubbles_animations_1_sprites_3_ADDRESS 0x60D6u    /* 0480D6 */
#define bubbles_animations_2_ADDRESS 0x6100u    /* 048100 */
#define bubbles_animations_2_sprites_ADDRESS 0x611Cu    /* 04811C */
#define bubbles_animations_2_sprites_2_ADDRESS 0x6146u    /* 048146 */
#define bubbles_animations_2_sprites_3_ADDRESS 0x6170u    /* 048170 */
#define bubbles_animations_2_sprites_4_ADDRESS 0x619Au    /* 04819A */
#define bubbles_animations_3_ADDRESS 0x61C4u    /* 0481C4 */
#define bubbles_animations_3_sprites_ADDRESS 0x61D4u    /* 0481D4 */
#define bubbles_animations_3_sprites_2_ADDRESS 0x61FEu    /* 0481FE */
#define bubbles_animations_4_ADDRESS 0x6228u    /* 048228 */
#define bubbles_animations_4_sprites_ADDRESS 0x6238u    /* 048238 */
#define bubbles_animations_5_ADDRESS 0x6262u    /* 048262 */
#define bubbles_animations_5_sprites_ADDRESS 0x6286u    /* 048286 */
#define bubbles_animations_5_sprites_2_ADDRESS 0x62B0u    /* 0482B0 */
#define bubbles_animations_5_sprites_3_ADDRESS 0x62DAu    /* 0482DA */
#define bubbles_animations_5_sprites_4_ADDRESS 0x6304u    /* 048304 */
#define bubbles_animations_5_sprites_5_ADDRESS 0x632Eu    /* 04832E */
#define bubbles_animations_6_ADDRESS 0x6358u    /* 048358 */
#define bubbles_animations_6_sprites_ADDRESS 0x636Cu    /* 04836C */
#define bubbles_animations_6_sprites_2_ADDRESS 0x6396u    /* 048396 */
#define bubbles_animations_6_sprites_3_ADDRESS 0x63C0u    /* 0483C0 */
#define bubbles_animations_7_ADDRESS 0x63EAu    /* 0483EA */
#define bubbles_animations_7_sprites_ADDRESS 0x6406u    /* 048406 */
#define bubbles_animations_7_sprites_2_ADDRESS 0x6430u    /* 048430 */
#define bubbles_animations_7_sprites_3_ADDRESS 0x6460u    /* 048460 */
#define bubbles_animations_7_sprites_4_ADDRESS 0x6490u    /* 048490 */
#define bubbles_animations_8_ADDRESS 0x64C0u    /* 0484C0 */
#define bubbles_animations_8_sprites_ADDRESS 0x64E4u    /* 0484E4 */
#define bubbles_animations_8_sprites_2_ADDRESS 0x650Eu    /* 04850E */
#define bubbles_animations_8_sprites_3_ADDRESS 0x6538u    /* 048538 */
#define bubbles_animations_8_sprites_4_ADDRESS 0x6568u    /* 048568 */
#define bubbles_animations_8_sprites_5_ADDRESS 0x6598u    /* 048598 */
#define bubbles_animations_9_ADDRESS 0x65CEu    /* 0485CE */
#define bubbles_animations_9_sprites_ADDRESS 0x65FEu    /* 0485FE */
#define bubbles_animations_9_sprites_2_ADDRESS 0x6628u    /* 048628 */
#define bubbles_animations_9_sprites_3_ADDRESS 0x6652u    /* 048652 */
#define bubbles_animations_9_sprites_4_ADDRESS 0x667Cu    /* 04867C */
#define bubbles_animations_9_sprites_5_ADDRESS 0x66A6u    /* 0486A6 */
#define bubbles_animations_10_ADDRESS 0x66D0u    /* 0486D0 */
#define bubbles_animations_10_sprites_ADDRESS 0x66E8u    /* 0486E8 */
#define bubbles_animations_10_sprites_2_ADDRESS 0x6712u    /* 048712 */
#define bubbles_animations_11_ADDRESS 0x673Cu    /* 04873C */
#define bubbles_animations_11_sprites_ADDRESS 0x6768u    /* 048768 */
#define bubbles_animations_11_sprites_2_ADDRESS 0x6792u    /* 048792 */
#define bubbles_animations_11_sprites_3_ADDRESS 0x67BCu    /* 0487BC */
#define bubbles_animations_11_sprites_4_ADDRESS 0x67E0u    /* 0487E0 */
#define bubbles_animations_11_sprites_5_ADDRESS 0x6804u    /* 048804 */
#define bubbles_animations_11_sprites_6_ADDRESS 0x683Au    /* 04883A */
#define bubbles_animations_12_ADDRESS 0x6864u    /* 048864 */
#define bubbles_animations_12_sprites_ADDRESS 0x6874u    /* 048874 */
#define bubbles_animations_12_sprites_2_ADDRESS 0x689Eu    /* 04889E */
#define bubbles_animations_12_sprites_3_ADDRESS 0x68C8u    /* 0488C8 */
#define bubbles_animations_13_ADDRESS 0x68F2u    /* 0488F2 */
#define bubbles_animations_13_sprites_ADDRESS 0x6906u    /* 048906 */
#define bubbles_animations_13_sprites_2_ADDRESS 0x6930u    /* 048930 */
#define bubbles_animations_13_sprites_3_ADDRESS 0x695Au    /* 04895A */
#define bubbles_animations_13_sprites_4_ADDRESS 0x6984u    /* 048984 */
#define bubbles_3_animations_ADDRESS 0x699Cu    /* 04899C */
#define bubbles_3_animations_0_ADDRESS 0x69B2u    /* 0489B2 */
#define bubbles_3_animations_0_sprites_ADDRESS 0x69DAu    /* 0489DA */
#define bubbles_3_animations_0_sprites_2_ADDRESS 0x6A2Eu    /* 048A2E */
#define bubbles_3_animations_0_sprites_3_ADDRESS 0x6A82u    /* 048A82 */
#define bubbles_3_animations_1_ADDRESS 0x6ADCu    /* 048ADC */
#define bubbles_3_animations_1_sprites_ADDRESS 0x6AF8u    /* 048AF8 */
#define bubbles_3_animations_1_sprites_2_ADDRESS 0x6B46u    /* 048B46 */
#define bubbles_3_animations_2_ADDRESS 0x6B94u    /* 048B94 */
#define bubbles_3_animations_2_sprites_ADDRESS 0x6BBCu    /* 048BBC */
#define bubbles_3_animations_2_sprites_2_ADDRESS 0x6C0Au    /* 048C0A */
#define bubbles_3_animations_2_sprites_3_ADDRESS 0x6C58u    /* 048C58 */
#define bubbles_3_animations_3_ADDRESS 0x6CA6u    /* 048CA6 */
#define bubbles_3_animations_3_sprites_ADDRESS 0x6CB6u    /* 048CB6 */
#define bubbles_3_animations_3_sprites_2_ADDRESS 0x6CFEu    /* 048CFE */
#define bubbles_3_animations_3_sprites_3_ADDRESS 0x6D4Cu    /* 048D4C */
#define bubbles_3_animations_4_ADDRESS 0x6D9Au    /* 048D9A */
#define bubbles_3_animations_4_sprites_ADDRESS 0x6DC2u    /* 048DC2 */
#define bubbles_3_animations_4_sprites_2_ADDRESS 0x6E0Au    /* 048E0A */
#define bubbles_3_animations_4_sprites_3_ADDRESS 0x6E52u    /* 048E52 */
#define bubbles_3_animations_5_ADDRESS 0x6EACu    /* 048EAC */
#define bubbles_3_animations_5_sprites_ADDRESS 0x6EC4u    /* 048EC4 */
#define bubbles_3_animations_5_sprites_2_ADDRESS 0x6EFAu    /* 048EFA */
#define bubbles_3_animations_5_sprites_3_ADDRESS 0x6F30u    /* 048F30 */
#define bubbles_3_animations_5_sprites_4_ADDRESS 0x6F66u    /* 048F66 */
#define bubbles_3_animations_5_sprites_5_ADDRESS 0x6FA8u    /* 048FA8 */
#define bubbles_3_animations_6_ADDRESS 0x6FF6u    /* 048FF6 */
#define bubbles_3_animations_6_sprites_ADDRESS 0x701Au    /* 04901A */
#define bubbles_3_animations_6_sprites_2_ADDRESS 0x7068u    /* 049068 */
#define bubbles_3_animations_6_sprites_3_ADDRESS 0x70B6u    /* 0490B6 */
#define bubbles_3_animations_6_sprites_4_ADDRESS 0x7104u    /* 049104 */
#define bubbles_3_animations_6_sprites_5_ADDRESS 0x7152u    /* 049152 */
#define bubbles_3_animations_6_sprites_6_ADDRESS 0x71A0u    /* 0491A0 */
#define bubbles_3_animations_6_sprites_7_ADDRESS 0x71EEu    /* 0491EE */
#define bubbles_3_animations_6_sprites_8_ADDRESS 0x723Cu    /* 04923C */
#define bubbles_3_animations_7_ADDRESS 0x728Au    /* 04928A */
#define bubbles_3_animations_7_sprites_ADDRESS 0x72BAu    /* 0492BA */
#define bubbles_3_animations_7_sprites_2_ADDRESS 0x7308u    /* 049308 */
#define bubbles_3_animations_7_sprites_3_ADDRESS 0x7356u    /* 049356 */
#define bubbles_3_animations_7_sprites_4_ADDRESS 0x73A4u    /* 0493A4 */
#define bubbles_3_animations_7_sprites_5_ADDRESS 0x73F2u    /* 0493F2 */
#define bubbles_3_animations_7_sprites_6_ADDRESS 0x7446u    /* 049446 */
#define bubbles_3_animations_7_sprites_7_ADDRESS 0x749Au    /* 04949A */
#define bubbles_3_animations_8_ADDRESS 0x74EEu    /* 0494EE */
#define bubbles_3_animations_9_ADDRESS 0x74F6u    /* 0494F6 */
#define bubbles_3_animations_9_sprites_ADDRESS 0x7512u    /* 049512 */
#define bubbles_3_animations_10_ADDRESS 0x753Cu    /* 04953C */
#define bubbles_3_animations_10_sprites_ADDRESS 0x7554u    /* 049554 */
#define bubbles_3_animations_10_sprites_2_ADDRESS 0x75A2u    /* 0495A2 */
#define bubbles_3_animations_10_sprites_3_ADDRESS 0x75E4u    /* 0495E4 */
#define bubbles_3_animations_10_sprites_4_ADDRESS 0x7626u    /* 049626 */
#define bubbles_3_animations_10_sprites_5_ADDRESS 0x7656u    /* 049656 */
#define dreamland_boss_balls_animations_ADDRESS 0x7680u    /* 049680 */
#define dreamland_boss_balls_animations_0_ADDRESS 0x76A6u    /* 0496A6 */
#define dreamland_boss_balls_animations_0_sprites_ADDRESS 0x76AEu    /* 0496AE */
#define dreamland_boss_balls_animations_1_ADDRESS 0x76B4u    /* 0496B4 */
#define dreamland_boss_balls_animations_1_sprites_ADDRESS 0x76BCu    /* 0496BC */
#define dreamland_boss_balls_animations_2_ADDRESS 0x76C2u    /* 0496C2 */
#define dreamland_boss_balls_animations_2_sprites_ADDRESS 0x76CAu    /* 0496CA */
#define dreamland_boss_balls_animations_3_ADDRESS 0x76E2u    /* 0496E2 */
#define dreamland_boss_balls_animations_3_sprites_ADDRESS 0x76EEu    /* 0496EE */
#define dreamland_boss_balls_animations_3_sprites_2_ADDRESS 0x76FAu    /* 0496FA */
#define dreamland_boss_balls_animations_4_ADDRESS 0x7706u    /* 049706 */
#define dreamland_boss_balls_animations_4_rest_ADDRESS 0x7716u    /* 049716 */
#define dreamland_boss_balls_animations_4_sprites_ADDRESS 0x7728u    /* 049728 */
#define dreamland_boss_balls_animations_4_sprites_2_ADDRESS 0x772Eu    /* 04972E */
#define dreamland_boss_balls_animations_4_sprites_3_ADDRESS 0x773Au    /* 04973A */
#define dreamland_boss_balls_animations_5_ADDRESS 0x7746u    /* 049746 */
#define dreamland_boss_balls_animations_5_sprites_ADDRESS 0x775Au    /* 04975A */
#define dreamland_boss_balls_animations_5_sprites_2_ADDRESS 0x7760u    /* 049760 */
#define dreamland_boss_balls_animations_5_sprites_3_ADDRESS 0x7766u    /* 049766 */
#define dreamland_boss_balls_animations_5_sprites_4_ADDRESS 0x7784u    /* 049784 */
#define dreamland_boss_balls_animations_6_ADDRESS 0x77A2u    /* 0497A2 */
#define dreamland_boss_balls_animations_6_sprites_ADDRESS 0x77AAu    /* 0497AA */
#define dreamland_boss_balls_animations_7_ADDRESS 0x77B6u    /* 0497B6 */
#define dreamland_boss_balls_animations_7_sprites_ADDRESS 0x77C2u    /* 0497C2 */
#define dreamland_boss_balls_animations_7_sprites_2_ADDRESS 0x77C8u    /* 0497C8 */
#define dreamland_boss_balls_animations_8_ADDRESS 0x77CEu    /* 0497CE */
#define dreamland_boss_balls_animations_8_sprites_ADDRESS 0x77FAu    /* 0497FA */
#define dreamland_boss_balls_animations_8_sprites_2_ADDRESS 0x781Eu    /* 04981E */
#define dreamland_boss_balls_animations_8_sprites_3_ADDRESS 0x784Eu    /* 04984E */
#define dreamland_boss_balls_animations_8_sprites_4_ADDRESS 0x7890u    /* 049890 */
#define dreamland_boss_balls_animations_8_sprites_5_ADDRESS 0x78D8u    /* 0498D8 */
#define dreamland_boss_balls_animations_8_sprites_6_ADDRESS 0x7938u    /* 049938 */
#define dreamland_boss_balls_animations_8_sprites_7_ADDRESS 0x798Cu    /* 04998C */
#define dreamland_boss_balls_animations_8_sprites_8_ADDRESS 0x79DAu    /* 0499DA */
#define dreamland_boss_balls_animations_8_sprites_9_ADDRESS 0x7A1Cu    /* 049A1C */
#define dreamland_boss_balls_animations_8_sprites_10_ADDRESS 0x7A3Au    /* 049A3A */
#define dreamland_boss_balls_animations_9_ADDRESS 0x7A4Cu    /* 049A4C */
#define dreamland_boss_balls_animations_9_sprites_ADDRESS 0x7A54u    /* 049A54 */
#define dreamland_boss_balls_animations_10_ADDRESS 0x7A5Au    /* 049A5A */
#define dreamland_boss_balls_animations_10_sprites_ADDRESS 0x7A76u    /* 049A76 */
#define dreamland_boss_balls_animations_10_sprites_2_ADDRESS 0x7A7Cu    /* 049A7C */
#define dreamland_boss_balls_animations_10_sprites_3_ADDRESS 0x7A82u    /* 049A82 */
#define dreamland_boss_balls_animations_10_sprites_4_ADDRESS 0x7A88u    /* 049A88 */
#define dreamland_boss_balls_animations_10_sprites_5_ADDRESS 0x7A8Eu    /* 049A8E */
#define dreamland_boss_balls_animations_10_sprites_6_ADDRESS 0x7A94u    /* 049A94 */
#define dreamland_boss_balls_animations_11_ADDRESS 0x7A9Au    /* 049A9A */
#define dreamland_boss_balls_animations_11_sprites_ADDRESS 0x7AA2u    /* 049AA2 */
#define dreamland_boss_balls_animations_12_ADDRESS 0x7AA8u    /* 049AA8 */
#define dreamland_boss_balls_animations_12_sprites_ADDRESS 0x7AB4u    /* 049AB4 */
#define dreamland_boss_balls_animations_12_sprites_2_ADDRESS 0x7ABAu    /* 049ABA */
#define dreamland_boss_balls_animations_13_ADDRESS 0x7AC0u    /* 049AC0 */
#define dreamland_boss_balls_animations_13_sprites_ADDRESS 0x7AC8u    /* 049AC8 */
#define dreamland_boss_balls_animations_14_ADDRESS 0x7ACEu    /* 049ACE */
#define dreamland_boss_balls_animations_15_ADDRESS 0x7ADAu    /* 049ADA */
#define dreamland_boss_balls_animations_15_sprites_ADDRESS 0x7AE2u    /* 049AE2 */
#define dreamland_boss_balls_animations_16_ADDRESS 0x7AEEu    /* 049AEE */
#define dreamland_boss_balls_animations_16_sprites_ADDRESS 0x7AF6u    /* 049AF6 */
#define dreamland_boss_balls_animations_17_ADDRESS 0x7B02u    /* 049B02 */
#define dreamland_boss_balls_animations_17_sprites_ADDRESS 0x7B0Au    /* 049B0A */
#define dreamland_boss_balls_animations_18_ADDRESS 0x7B16u    /* 049B16 */
#define dreamland_boss_balls_animations_18_sprites_ADDRESS 0x7B36u    /* 049B36 */
#define dreamland_boss_balls_animations_18_sprites_2_ADDRESS 0x7B42u    /* 049B42 */
#define dreamland_boss_balls_animations_18_sprites_3_ADDRESS 0x7B54u    /* 049B54 */
#define dreamland_boss_balls_animations_18_sprites_4_ADDRESS 0x7B7Eu    /* 049B7E */
#define dreamland_boss_balls_animations_18_sprites_5_ADDRESS 0x7BA8u    /* 049BA8 */
#define dreamland_boss_balls_animations_18_sprites_6_ADDRESS 0x7BC6u    /* 049BC6 */
#define dreamland_boss_balls_animations_18_sprites_7_ADDRESS 0x7BE4u    /* 049BE4 */
#define numbers_animations_ADDRESS 0x7BF0u    /* 049BF0 */
#define numbers_animations_0_ADDRESS 0x7BF2u    /* 049BF2 */
#define numbers_animations_0_sprites_ADDRESS 0x7C02u    /* 049C02 */
#define numbers_animations_0_sprites_2_ADDRESS 0x7C08u    /* 049C08 */
#define numbers_animations_0_sprites_3_ADDRESS 0x7C0Eu    /* 049C0E */
#define numbers_animations_0_sprites_3_fill_ADDRESS 0x7C1Au    /* 049C1A */
#define numbers_animations_0_sprites_3_rest_ADDRESS 0x7D48u    /* 049D48 */
#define numbers_animations_0_sprites_3_rest_2_ADDRESS 0x7D64u    /* 049D64 */
#define numbers_animations_0_sprites_3_rest_3_ADDRESS 0x7D8Eu    /* 049D8E */
#define numbers_animations_0_sprites_3_rest_4_ADDRESS 0x7DBEu    /* 049DBE */
#define numbers_animations_0_sprites_3_rest_5_ADDRESS 0x7DF4u    /* 049DF4 */
#define numbers_animations_0_sprites_3_rest_6_ADDRESS 0x7E30u    /* 049E30 */
#define numbers_animations_0_sprites_3_rest_7_ADDRESS 0x7E78u    /* 049E78 */
#define numbers_animations_0_sprites_3_fill_2_ADDRESS 0x7ECCu    /* 049ECC */
#define numbers_animations_0_sprites_3_rest_8_ADDRESS 0x7ECEu    /* 049ECE */
#define numbers_animations_0_sprites_3_rest_9_ADDRESS 0x7ED6u    /* 049ED6 */
#define numbers_animations_0_sprites_3_fill_3_ADDRESS 0x7EE2u    /* 049EE2 */
#define numbers_animations_0_sprites_3_rest_10_ADDRESS 0x7F12u    /* 049F12 */
#define numbers_animations_0_sprites_3_rest_11_ADDRESS 0x7F1Eu    /* 049F1E */
#define numbers_animations_0_sprites_3_rest_12_ADDRESS 0x7F2Au    /* 049F2A */
#define numbers_animations_0_sprites_3_rest_13_ADDRESS 0x7F36u    /* 049F36 */
#define numbers_animations_0_sprites_3_rest_14_ADDRESS 0x7F42u    /* 049F42 */
#define numbers_animations_0_sprites_3_rest_15_ADDRESS 0x7F4Eu    /* 049F4E */
#define numbers_animations_0_sprites_3_fill_4_ADDRESS 0x7F5Au    /* 049F5A */
#define numbers_animations_0_sprites_3_rest_16_ADDRESS 0x6000u    /* 04A000 */
#define bubbles_2_animations_ADDRESS 0x6002u    /* 04A002 */
#define bubbles_2_animations_5_sprites_ADDRESS 0x6020u    /* 04A020 */
#define bubbles_2_animations_0_ADDRESS 0x604Au    /* 04A04A */
#define bubbles_2_animations_0_sprites_ADDRESS 0x60A2u    /* 04A0A2 */
#define bubbles_2_animations_0_sprites_2_ADDRESS 0x60D2u    /* 04A0D2 */
#define bubbles_2_animations_0_sprites_3_ADDRESS 0x6108u    /* 04A108 */
#define bubbles_2_animations_0_sprites_4_ADDRESS 0x6144u    /* 04A144 */
#define bubbles_2_animations_0_sprites_5_ADDRESS 0x6186u    /* 04A186 */
#define bubbles_2_animations_0_sprites_6_ADDRESS 0x61C8u    /* 04A1C8 */
#define bubbles_2_animations_0_sprites_7_ADDRESS 0x620Au    /* 04A20A */
#define bubbles_2_animations_0_sprites_8_ADDRESS 0x6258u    /* 04A258 */
#define bubbles_2_animations_0_sprites_9_ADDRESS 0x62ACu    /* 04A2AC */
#define bubbles_2_animations_0_sprites_10_ADDRESS 0x6306u    /* 04A306 */
#define bubbles_2_animations_0_sprites_11_ADDRESS 0x6366u    /* 04A366 */
#define bubbles_2_animations_0_sprites_12_ADDRESS 0x63C6u    /* 04A3C6 */
#define bubbles_2_animations_0_sprites_13_ADDRESS 0x6420u    /* 04A420 */
#define bubbles_2_animations_0_sprites_14_ADDRESS 0x6474u    /* 04A474 */
#define bubbles_2_animations_0_sprites_15_ADDRESS 0x64C2u    /* 04A4C2 */
#define bubbles_2_animations_0_sprites_16_ADDRESS 0x650Au    /* 04A50A */
#define bubbles_2_animations_0_sprites_17_ADDRESS 0x654Cu    /* 04A54C */
#define bubbles_2_animations_0_sprites_18_ADDRESS 0x6588u    /* 04A588 */
#define bubbles_2_animations_0_sprites_19_ADDRESS 0x65BEu    /* 04A5BE */
#define bubbles_2_animations_0_sprites_20_ADDRESS 0x65EEu    /* 04A5EE */
#define bubbles_2_animations_0_sprites_21_ADDRESS 0x6618u    /* 04A618 */
#define bubbles_2_animations_1_ADDRESS 0x663Cu    /* 04A63C */
#define bubbles_2_animations_1_sprites_ADDRESS 0x668Cu    /* 04A68C */
#define bubbles_2_animations_1_sprites_2_ADDRESS 0x66B6u    /* 04A6B6 */
#define bubbles_2_animations_1_sprites_3_ADDRESS 0x66E6u    /* 04A6E6 */
#define bubbles_2_animations_1_sprites_4_ADDRESS 0x671Cu    /* 04A71C */
#define bubbles_2_animations_1_sprites_5_ADDRESS 0x6758u    /* 04A758 */
#define bubbles_2_animations_1_sprites_6_ADDRESS 0x6794u    /* 04A794 */
#define bubbles_2_animations_1_sprites_7_ADDRESS 0x67D6u    /* 04A7D6 */
#define bubbles_2_animations_1_sprites_8_ADDRESS 0x681Eu    /* 04A81E */
#define bubbles_2_animations_1_sprites_9_ADDRESS 0x686Cu    /* 04A86C */
#define bubbles_2_animations_1_sprites_10_ADDRESS 0x68B4u    /* 04A8B4 */
#define bubbles_2_animations_1_sprites_11_ADDRESS 0x68F6u    /* 04A8F6 */
#define bubbles_2_animations_1_sprites_12_ADDRESS 0x6932u    /* 04A932 */
#define bubbles_2_animations_1_sprites_13_ADDRESS 0x6968u    /* 04A968 */
#define bubbles_2_animations_1_sprites_14_ADDRESS 0x6998u    /* 04A998 */
#define bubbles_2_animations_1_sprites_15_ADDRESS 0x69C2u    /* 04A9C2 */
#define bubbles_2_animations_1_sprites_16_ADDRESS 0x69E6u    /* 04A9E6 */
#define bubbles_2_animations_1_sprites_17_ADDRESS 0x6A04u    /* 04AA04 */
#define bubbles_2_animations_1_sprites_18_ADDRESS 0x6A2Eu    /* 04AA2E */
#define bubbles_2_animations_1_sprites_19_ADDRESS 0x6A58u    /* 04AA58 */
#define bubbles_2_animations_2_ADDRESS 0x6A82u    /* 04AA82 */
#define bubbles_2_animations_2_sprites_ADDRESS 0x6AD2u    /* 04AAD2 */
#define bubbles_2_animations_2_sprites_2_ADDRESS 0x6AFCu    /* 04AAFC */
#define bubbles_2_animations_2_sprites_3_ADDRESS 0x6B2Cu    /* 04AB2C */
#define bubbles_2_animations_2_sprites_4_ADDRESS 0x6B5Cu    /* 04AB5C */
#define bubbles_2_animations_2_sprites_5_ADDRESS 0x6B92u    /* 04AB92 */
#define bubbles_2_animations_2_sprites_6_ADDRESS 0x6BCEu    /* 04ABCE */
#define bubbles_2_animations_2_sprites_7_ADDRESS 0x6C10u    /* 04AC10 */
#define bubbles_2_animations_2_sprites_8_ADDRESS 0x6C58u    /* 04AC58 */
#define bubbles_2_animations_2_sprites_9_ADDRESS 0x6CA6u    /* 04ACA6 */
#define bubbles_2_animations_2_sprites_10_ADDRESS 0x6D00u    /* 04AD00 */
#define bubbles_2_animations_2_sprites_11_ADDRESS 0x6D60u    /* 04AD60 */
#define bubbles_2_animations_2_sprites_12_ADDRESS 0x6DBAu    /* 04ADBA */
#define bubbles_2_animations_2_sprites_13_ADDRESS 0x6E1Au    /* 04AE1A */
#define bubbles_2_animations_2_sprites_14_ADDRESS 0x6E7Au    /* 04AE7A */
#define bubbles_2_animations_2_sprites_15_ADDRESS 0x6EDAu    /* 04AEDA */
#define bubbles_2_animations_2_sprites_16_ADDRESS 0x6F3Au    /* 04AF3A */
#define bubbles_2_animations_2_sprites_17_ADDRESS 0x6F9Au    /* 04AF9A */
#define bubbles_2_animations_2_sprites_18_ADDRESS 0x6FFAu    /* 04AFFA */
#define bubbles_2_animations_2_sprites_19_ADDRESS 0x705Au    /* 04B05A */
#define bubbles_2_animations_3_ADDRESS 0x70BAu    /* 04B0BA */
#define bubbles_2_animations_4_ADDRESS 0x710Au    /* 04B10A */
#define bubbles_2_animations_4_sprites_ADDRESS 0x712Au    /* 04B12A */
#define bubbles_2_animations_4_sprites_2_ADDRESS 0x715Au    /* 04B15A */
#define bubbles_2_animations_4_sprites_3_ADDRESS 0x718Au    /* 04B18A */
#define bubbles_2_animations_4_sprites_4_ADDRESS 0x71C0u    /* 04B1C0 */
#define bubbles_2_animations_4_sprites_5_ADDRESS 0x7202u    /* 04B202 */
#define bubbles_2_animations_4_sprites_6_ADDRESS 0x7250u    /* 04B250 */
#define bubbles_2_animations_4_sprites_7_ADDRESS 0x72AAu    /* 04B2AA */
#define bubbles_2_animations_5_ADDRESS 0x730Au    /* 04B30A */
#define bubbles_2_animations_6_ADDRESS 0x732Eu    /* 04B32E */
#define bubbles_2_animations_6_sprites_ADDRESS 0x735Au    /* 04B35A */
#define bubbles_2_animations_6_sprites_2_ADDRESS 0x73BAu    /* 04B3BA */
#define bubbles_2_animations_6_sprites_3_ADDRESS 0x741Au    /* 04B41A */
#define bubbles_2_animations_7_ADDRESS 0x747Au    /* 04B47A */
#define bubbles_2_animations_7_sprites_ADDRESS 0x749Eu    /* 04B49E */
#define bubbles_2_animations_7_sprites_2_ADDRESS 0x74FEu    /* 04B4FE */
#define bubbles_2_animations_7_sprites_3_ADDRESS 0x755Eu    /* 04B55E */
#define bubbles_2_animations_7_sprites_4_ADDRESS 0x75BEu    /* 04B5BE */
#define bubbles_2_animations_8_ADDRESS 0x761Eu    /* 04B61E */
#define bubbles_2_animations_8_sprites_ADDRESS 0x7642u    /* 04B642 */
#define bubbles_2_animations_8_sprites_2_ADDRESS 0x76A2u    /* 04B6A2 */
#define bubbles_2_animations_8_sprites_3_ADDRESS 0x7702u    /* 04B702 */
#define bubbles_2_animations_9_ADDRESS 0x7762u    /* 04B762 */
#define bubbles_2_animations_9_sprites_ADDRESS 0x7786u    /* 04B786 */
#define bubbles_2_animations_9_sprites_2_ADDRESS 0x77E6u    /* 04B7E6 */
#define bubbles_2_animations_9_sprites_3_ADDRESS 0x7846u    /* 04B846 */
#define bubbles_2_animations_10_ADDRESS 0x78A6u    /* 04B8A6 */
#define bubbles_2_animations_10_sprites_ADDRESS 0x78C6u    /* 04B8C6 */
#define bubbles_2_animations_10_sprites_2_ADDRESS 0x7920u    /* 04B920 */
#define bubbles_2_animations_10_sprites_3_ADDRESS 0x797Au    /* 04B97A */
#define bubbles_2_animations_11_ADDRESS 0x79D4u    /* 04B9D4 */
#define bubbles_2_animations_11_sprites_ADDRESS 0x79F4u    /* 04B9F4 */
#define bubbles_2_animations_11_sprites_2_ADDRESS 0x7A24u    /* 04BA24 */
#define bubbles_2_animations_11_sprites_3_ADDRESS 0x7A54u    /* 04BA54 */
#define bubbles_2_animations_11_sprites_4_ADDRESS 0x7A8Au    /* 04BA8A */
#define bubbles_2_animations_11_sprites_5_ADDRESS 0x7AC6u    /* 04BAC6 */
#define bubbles_2_animations_11_sprites_6_ADDRESS 0x7B08u    /* 04BB08 */
#define bubbles_2_animations_11_sprites_7_ADDRESS 0x7B56u    /* 04BB56 */
#define bubbles_2_animations_12_ADDRESS 0x7BA4u    /* 04BBA4 */
#define bubbles_2_animations_13_ADDRESS 0x7BC4u    /* 04BBC4 */
#define bubbles_2_animations_13_sprites_ADDRESS 0x7BE0u    /* 04BBE0 */
#define bubbles_2_animations_13_sprites_2_ADDRESS 0x7C34u    /* 04BC34 */
#define bubbles_2_animations_13_sprites_3_ADDRESS 0x7C7Cu    /* 04BC7C */
#define bubbles_2_animations_13_sprites_4_ADDRESS 0x7CB8u    /* 04BCB8 */
#define bubbles_2_animations_13_sprites_5_ADDRESS 0x7CEEu    /* 04BCEE */
#define bubbles_2_animations_13_sprites_6_ADDRESS 0x7D1Eu    /* 04BD1E */
#define bubbles_2_animations_14_ADDRESS 0x7D48u    /* 04BD48 */
#define bubbles_2_animations_14_sprites_ADDRESS 0x7D64u    /* 04BD64 */
#define bubbles_2_animations_14_sprites_2_ADDRESS 0x7D8Eu    /* 04BD8E */
#define bubbles_2_animations_14_sprites_3_ADDRESS 0x7DBEu    /* 04BDBE */
#define bubbles_2_animations_14_sprites_4_ADDRESS 0x7DF4u    /* 04BDF4 */
#define bubbles_2_animations_14_sprites_5_ADDRESS 0x7E30u    /* 04BE30 */
#define bubbles_2_animations_14_sprites_6_ADDRESS 0x7E78u    /* 04BE78 */
#define bubbles_2_animations_14_sprites_6_fill_ADDRESS 0x7ECCu    /* 04BECC */
#define bubbles_2_animations_14_sprites_6_rest_ADDRESS 0x7ECEu    /* 04BECE */
#define bubbles_2_animations_14_sprites_6_rest_2_ADDRESS 0x7ED6u    /* 04BED6 */
#define bubbles_2_animations_14_sprites_6_fill_2_ADDRESS 0x7EE2u    /* 04BEE2 */
#define bubbles_2_animations_14_sprites_6_rest_3_ADDRESS 0x7F12u    /* 04BF12 */
#define bubbles_2_animations_14_sprites_6_rest_4_ADDRESS 0x7F1Eu    /* 04BF1E */
#define bubbles_2_animations_14_sprites_6_rest_5_ADDRESS 0x7F2Au    /* 04BF2A */
#define bubbles_2_animations_14_sprites_6_rest_6_ADDRESS 0x7F36u    /* 04BF36 */
#define bubbles_2_animations_14_sprites_6_rest_7_ADDRESS 0x7F42u    /* 04BF42 */
#define bubbles_2_animations_14_sprites_6_rest_8_ADDRESS 0x7F4Eu    /* 04BF4E */
#define bubbles_2_animations_14_sprites_6_fill_3_ADDRESS 0x7F5Au    /* 04BF5A */
#define bubbles_2_animations_14_sprites_6_rest_9_ADDRESS 0x6000u    /* 04C000 */
#define knight_animations_ADDRESS 0x600Au    /* 04C00A */
#define knight_animations_0_ADDRESS 0x602Cu    /* 04C02C */
#define knight_animations_0_sprites_ADDRESS 0x6058u    /* 04C058 */
#define knight_animations_0_sprites_2_ADDRESS 0x606Au    /* 04C06A */
#define knight_animations_0_sprites_3_ADDRESS 0x6082u    /* 04C082 */
#define knight_animations_0_sprites_4_ADDRESS 0x609Au    /* 04C09A */
#define knight_animations_0_sprites_5_ADDRESS 0x60ACu    /* 04C0AC */
#define knight_animations_0_sprites_6_ADDRESS 0x60C4u    /* 04C0C4 */
#define knight_animations_1_ADDRESS 0x60DCu    /* 04C0DC */
#define knight_animations_1_sprites_ADDRESS 0x6118u    /* 04C118 */
#define knight_animations_1_sprites_2_ADDRESS 0x613Cu    /* 04C13C */
#define knight_animations_1_sprites_3_ADDRESS 0x6160u    /* 04C160 */
#define knight_animations_1_sprites_4_ADDRESS 0x617Eu    /* 04C17E */
#define knight_animations_1_sprites_5_ADDRESS 0x619Cu    /* 04C19C */
#define knight_animations_1_sprites_6_ADDRESS 0x61BAu    /* 04C1BA */
#define knight_animations_1_sprites_7_ADDRESS 0x61D8u    /* 04C1D8 */
#define knight_animations_1_sprites_8_ADDRESS 0x61FCu    /* 04C1FC */
#define knight_animations_16_ADDRESS 0x621Au    /* 04C21A */
#define knight_animations_16_sprites_ADDRESS 0x6236u    /* 04C236 */
#define knight_animations_16_sprites_2_ADDRESS 0x6248u    /* 04C248 */
#define knight_animations_16_sprites_3_ADDRESS 0x6260u    /* 04C260 */
#define knight_animations_16_sprites_4_ADDRESS 0x627Eu    /* 04C27E */
#define knight_animations_15_ADDRESS 0x629Cu    /* 04C29C */
#define knight_animations_15_sprites_ADDRESS 0x62C0u    /* 04C2C0 */
#define knight_animations_15_sprites_2_ADDRESS 0x62D8u    /* 04C2D8 */
#define knight_animations_15_sprites_3_ADDRESS 0x62F6u    /* 04C2F6 */
#define knight_animations_15_sprites_4_ADDRESS 0x630Eu    /* 04C30E */
#define knight_animations_15_sprites_5_ADDRESS 0x632Cu    /* 04C32C */
#define knight_animations_15_sprites_6_ADDRESS 0x6344u    /* 04C344 */
#define knight_animations_11_ADDRESS 0x6362u    /* 04C362 */
#define knight_animations_11_sprites_ADDRESS 0x638Eu    /* 04C38E */
#define knight_animations_11_sprites_2_ADDRESS 0x63B2u    /* 04C3B2 */
#define knight_animations_11_sprites_3_ADDRESS 0x63D6u    /* 04C3D6 */
#define knight_animations_11_sprites_4_ADDRESS 0x63FAu    /* 04C3FA */
#define knight_animations_11_sprites_5_ADDRESS 0x6418u    /* 04C418 */
#define knight_animations_11_sprites_6_ADDRESS 0x6436u    /* 04C436 */
#define knight_animations_6_ADDRESS 0x6454u    /* 04C454 */
#define knight_animations_6_sprites_ADDRESS 0x6478u    /* 04C478 */
#define knight_animations_6_sprites_2_ADDRESS 0x6496u    /* 04C496 */
#define knight_animations_6_sprites_3_ADDRESS 0x64B4u    /* 04C4B4 */
#define knight_animations_6_sprites_4_ADDRESS 0x64DEu    /* 04C4DE */
#define knight_animations_9_ADDRESS 0x6508u    /* 04C508 */
#define knight_animations_9_sprites_ADDRESS 0x6534u    /* 04C534 */
#define knight_animations_9_sprites_2_ADDRESS 0x6552u    /* 04C552 */
#define knight_animations_9_sprites_3_ADDRESS 0x6570u    /* 04C570 */
#define knight_2_animations_ADDRESS 0x658Eu    /* 04C58E */
#define knight_animations_8_ADDRESS 0x65B0u    /* 04C5B0 */
#define knight_animations_8_sprites_ADDRESS 0x65BCu    /* 04C5BC */
#define knight_animations_8_sprites_2_ADDRESS 0x65D4u    /* 04C5D4 */
#define knight_2_animations_1_ADDRESS 0x65ECu    /* 04C5EC */
#define knight_2_animations_1_sprites_ADDRESS 0x6628u    /* 04C628 */
#define knight_2_animations_1_sprites_2_ADDRESS 0x6646u    /* 04C646 */
#define knight_2_animations_1_sprites_3_ADDRESS 0x6664u    /* 04C664 */
#define knight_2_animations_1_sprites_4_ADDRESS 0x667Cu    /* 04C67C */
#define knight_2_animations_1_sprites_5_ADDRESS 0x6694u    /* 04C694 */
#define knight_2_animations_1_sprites_6_ADDRESS 0x66ACu    /* 04C6AC */
#define knight_2_animations_1_sprites_7_ADDRESS 0x66C4u    /* 04C6C4 */
#define knight_2_animations_1_sprites_8_ADDRESS 0x66E2u    /* 04C6E2 */
#define knight_2_animations_16_ADDRESS 0x66FAu    /* 04C6FA */
#define knight_2_animations_16_sprites_ADDRESS 0x6716u    /* 04C716 */
#define knight_2_animations_16_sprites_2_ADDRESS 0x6728u    /* 04C728 */
#define knight_2_animations_16_sprites_3_ADDRESS 0x6740u    /* 04C740 */
#define knight_2_animations_16_sprites_4_ADDRESS 0x6758u    /* 04C758 */
#define knight_2_animations_15_ADDRESS 0x6770u    /* 04C770 */
#define knight_2_animations_15_sprites_ADDRESS 0x6794u    /* 04C794 */
#define knight_2_animations_15_sprites_2_ADDRESS 0x67ACu    /* 04C7AC */
#define knight_2_animations_15_sprites_3_ADDRESS 0x67C4u    /* 04C7C4 */
#define knight_2_animations_15_sprites_4_ADDRESS 0x67DCu    /* 04C7DC */
#define knight_2_animations_15_sprites_5_ADDRESS 0x67F4u    /* 04C7F4 */
#define knight_2_animations_15_sprites_6_ADDRESS 0x680Cu    /* 04C80C */
#define knight_2_animations_11_ADDRESS 0x6824u    /* 04C824 */
#define knight_2_animations_11_sprites_ADDRESS 0x6850u    /* 04C850 */
#define knight_2_animations_11_sprites_2_ADDRESS 0x686Eu    /* 04C86E */
#define knight_2_animations_11_sprites_3_ADDRESS 0x688Cu    /* 04C88C */
#define knight_2_animations_11_sprites_4_ADDRESS 0x68AAu    /* 04C8AA */
#define knight_2_animations_11_sprites_5_ADDRESS 0x68C2u    /* 04C8C2 */
#define knight_2_animations_11_sprites_6_ADDRESS 0x68DAu    /* 04C8DA */
#define knight_2_animations_8_ADDRESS 0x68F2u    /* 04C8F2 */
#define knight_2_animations_8_sprites_ADDRESS 0x691Eu    /* 04C91E */
#define knight_2_animations_8_sprites_2_ADDRESS 0x6936u    /* 04C936 */
#define knight_2_animations_8_sprites_3_ADDRESS 0x6954u    /* 04C954 */
#define knight_2_animations_8_sprites_4_ADDRESS 0x6972u    /* 04C972 */
#define knight_2_animations_8_sprites_5_ADDRESS 0x6990u    /* 04C990 */
#define knight_2_animations_8_sprites_6_ADDRESS 0x69B4u    /* 04C9B4 */
#define knight_2_animations_8_sprites_7_ADDRESS 0x69D8u    /* 04C9D8 */
#define knight_2_animations_8_sprites_8_ADDRESS 0x69F6u    /* 04C9F6 */
#define knight_2_animations_8_sprites_9_ADDRESS 0x6A14u    /* 04CA14 */
#define knight_2_animations_8_sprites_10_ADDRESS 0x6A32u    /* 04CA32 */
#define knight_2_animations_6_ADDRESS 0x6A50u    /* 04CA50 */
#define knight_2_animations_6_sprites_ADDRESS 0x6A78u    /* 04CA78 */
#define knight_2_animations_6_sprites_2_ADDRESS 0x6A96u    /* 04CA96 */
#define knight_2_animations_6_sprites_3_ADDRESS 0x6AAEu    /* 04CAAE */
#define knight_2_animations_6_sprites_4_ADDRESS 0x6AD2u    /* 04CAD2 */
#define knight_2_animations_6_sprites_5_ADDRESS 0x6AF6u    /* 04CAF6 */
#define knight_2_animations_6_sprites_6_ADDRESS 0x6B1Au    /* 04CB1A */
#define knight_2_animations_9_ADDRESS 0x6B3Eu    /* 04CB3E */
#define knight_2_animations_9_sprites_ADDRESS 0x6B6Au    /* 04CB6A */
#define knight_2_animations_9_sprites_2_ADDRESS 0x6B82u    /* 04CB82 */
#define knight_2_animations_9_sprites_3_ADDRESS 0x6B9Au    /* 04CB9A */
#define knight_3_animations_ADDRESS 0x6BB2u    /* 04CBB2 */
#define knight_3_animations_0_ADDRESS 0x6BD4u    /* 04CBD4 */
#define knight_3_animations_0_sprites_ADDRESS 0x6C00u    /* 04CC00 */
#define knight_3_animations_0_sprites_2_ADDRESS 0x6C12u    /* 04CC12 */
#define knight_3_animations_0_sprites_3_ADDRESS 0x6C2Au    /* 04CC2A */
#define knight_3_animations_0_sprites_4_ADDRESS 0x6C42u    /* 04CC42 */
#define knight_3_animations_0_sprites_5_ADDRESS 0x6C5Au    /* 04CC5A */
#define knight_3_animations_0_sprites_6_ADDRESS 0x6C78u    /* 04CC78 */
#define knight_3_animations_1_ADDRESS 0x6C96u    /* 04CC96 */
#define knight_3_animations_1_sprites_ADDRESS 0x6CD2u    /* 04CCD2 */
#define knight_3_animations_1_sprites_2_ADDRESS 0x6CF6u    /* 04CCF6 */
#define knight_3_animations_1_sprites_3_ADDRESS 0x6D1Au    /* 04CD1A */
#define knight_3_animations_1_sprites_4_ADDRESS 0x6D38u    /* 04CD38 */
#define knight_3_animations_1_sprites_5_ADDRESS 0x6D56u    /* 04CD56 */
#define knight_3_animations_1_sprites_6_ADDRESS 0x6D74u    /* 04CD74 */
#define knight_3_animations_1_sprites_7_ADDRESS 0x6D92u    /* 04CD92 */
#define knight_3_animations_1_sprites_8_ADDRESS 0x6DB6u    /* 04CDB6 */
#define knight_3_animations_16_ADDRESS 0x6DD4u    /* 04CDD4 */
#define knight_3_animations_16_sprites_ADDRESS 0x6DF0u    /* 04CDF0 */
#define knight_3_animations_16_sprites_2_ADDRESS 0x6E08u    /* 04CE08 */
#define knight_3_animations_16_sprites_3_ADDRESS 0x6E20u    /* 04CE20 */
#define knight_3_animations_16_sprites_4_ADDRESS 0x6E44u    /* 04CE44 */
#define knight_3_animations_15_ADDRESS 0x6E68u    /* 04CE68 */
#define knight_3_animations_15_sprites_ADDRESS 0x6E8Cu    /* 04CE8C */
#define knight_3_animations_15_sprites_2_ADDRESS 0x6EAAu    /* 04CEAA */
#define knight_3_animations_15_sprites_3_ADDRESS 0x6ECEu    /* 04CECE */
#define knight_3_animations_15_sprites_4_ADDRESS 0x6EECu    /* 04CEEC */
#define knight_3_animations_15_sprites_5_ADDRESS 0x6F10u    /* 04CF10 */
#define knight_3_animations_15_sprites_6_ADDRESS 0x6F2Eu    /* 04CF2E */
#define knight_3_animations_6_ADDRESS 0x6F52u    /* 04CF52 */
#define knight_3_animations_6_sprites_ADDRESS 0x6F76u    /* 04CF76 */
#define knight_3_animations_6_sprites_2_ADDRESS 0x6F9Au    /* 04CF9A */
#define knight_3_animations_6_sprites_3_ADDRESS 0x6FBEu    /* 04CFBE */
#define knight_3_animations_6_sprites_4_ADDRESS 0x6FEEu    /* 04CFEE */
#define knight_3_animations_11_ADDRESS 0x701Eu    /* 04D01E */
#define knight_3_animations_11_sprites_ADDRESS 0x704Au    /* 04D04A */
#define knight_3_animations_11_sprites_2_ADDRESS 0x706Eu    /* 04D06E */
#define knight_3_animations_11_sprites_3_ADDRESS 0x7092u    /* 04D092 */
#define knight_3_animations_11_sprites_4_ADDRESS 0x70B6u    /* 04D0B6 */
#define knight_3_animations_11_sprites_5_ADDRESS 0x70DAu    /* 04D0DA */
#define knight_3_animations_11_sprites_6_ADDRESS 0x70FEu    /* 04D0FE */
#define knight_3_animations_9_ADDRESS 0x7122u    /* 04D122 */
#define knight_3_animations_9_sprites_ADDRESS 0x714Eu    /* 04D14E */
#define knight_3_animations_9_sprites_2_ADDRESS 0x7172u    /* 04D172 */
#define knight_3_animations_9_sprites_3_ADDRESS 0x7196u    /* 04D196 */
#define knight_4_animations_ADDRESS 0x71BAu    /* 04D1BA */
#define knight_3_animations_8_ADDRESS 0x71DCu    /* 04D1DC */
#define knight_3_animations_8_sprites_ADDRESS 0x7208u    /* 04D208 */
#define knight_3_animations_8_sprites_2_ADDRESS 0x7220u    /* 04D220 */
#define knight_3_animations_8_sprites_3_ADDRESS 0x7238u    /* 04D238 */
#define knight_3_animations_8_sprites_4_ADDRESS 0x7250u    /* 04D250 */
#define knight_3_animations_8_sprites_5_ADDRESS 0x726Eu    /* 04D26E */
#define knight_3_animations_8_sprites_6_ADDRESS 0x728Cu    /* 04D28C */
#define knight_4_animations_1_ADDRESS 0x72AAu    /* 04D2AA */
#define knight_4_animations_1_sprites_ADDRESS 0x72E6u    /* 04D2E6 */
#define knight_4_animations_1_sprites_2_ADDRESS 0x7304u    /* 04D304 */
#define knight_4_animations_1_sprites_3_ADDRESS 0x7322u    /* 04D322 */
#define knight_4_animations_1_sprites_4_ADDRESS 0x733Au    /* 04D33A */
#define knight_4_animations_1_sprites_5_ADDRESS 0x7352u    /* 04D352 */
#define knight_4_animations_1_sprites_6_ADDRESS 0x736Au    /* 04D36A */
#define knight_4_animations_1_sprites_7_ADDRESS 0x7382u    /* 04D382 */
#define knight_4_animations_1_sprites_8_ADDRESS 0x73A0u    /* 04D3A0 */
#define knight_4_animations_16_ADDRESS 0x73B8u    /* 04D3B8 */
#define knight_4_animations_16_sprites_ADDRESS 0x73D4u    /* 04D3D4 */
#define knight_4_animations_16_sprites_2_ADDRESS 0x73ECu    /* 04D3EC */
#define knight_4_animations_16_sprites_3_ADDRESS 0x7404u    /* 04D404 */
#define knight_4_animations_16_sprites_4_ADDRESS 0x7422u    /* 04D422 */
#define knight_4_animations_15_ADDRESS 0x7440u    /* 04D440 */
#define knight_4_animations_15_sprites_ADDRESS 0x7464u    /* 04D464 */
#define knight_4_animations_15_sprites_2_ADDRESS 0x7482u    /* 04D482 */
#define knight_4_animations_15_sprites_3_ADDRESS 0x74A0u    /* 04D4A0 */
#define knight_4_animations_15_sprites_4_ADDRESS 0x74BEu    /* 04D4BE */
#define knight_4_animations_15_sprites_5_ADDRESS 0x74DCu    /* 04D4DC */
#define knight_4_animations_15_sprites_6_ADDRESS 0x74FAu    /* 04D4FA */
#define knight_4_animations_6_ADDRESS 0x7518u    /* 04D518 */
#define knight_4_animations_6_sprites_ADDRESS 0x7540u    /* 04D540 */
#define knight_4_animations_6_sprites_2_ADDRESS 0x7564u    /* 04D564 */
#define knight_4_animations_6_sprites_3_ADDRESS 0x7582u    /* 04D582 */
#define knight_4_animations_6_sprites_4_ADDRESS 0x75ACu    /* 04D5AC */
#define knight_4_animations_6_sprites_5_ADDRESS 0x75D6u    /* 04D5D6 */
#define knight_4_animations_11_ADDRESS 0x7600u    /* 04D600 */
#define knight_4_animations_11_sprites_ADDRESS 0x762Cu    /* 04D62C */
#define knight_4_animations_11_sprites_2_ADDRESS 0x764Au    /* 04D64A */
#define knight_4_animations_11_sprites_3_ADDRESS 0x7668u    /* 04D668 */
#define knight_4_animations_11_sprites_4_ADDRESS 0x7686u    /* 04D686 */
#define knight_4_animations_11_sprites_5_ADDRESS 0x76A4u    /* 04D6A4 */
#define knight_4_animations_11_sprites_6_ADDRESS 0x76C2u    /* 04D6C2 */
#define knight_4_animations_9_ADDRESS 0x76E0u    /* 04D6E0 */
#define knight_4_animations_9_sprites_ADDRESS 0x770Cu    /* 04D70C */
#define knight_4_animations_9_sprites_2_ADDRESS 0x772Au    /* 04D72A */
#define knight_4_animations_9_sprites_3_ADDRESS 0x7748u    /* 04D748 */
#define knight_5_animations_ADDRESS 0x7766u    /* 04D766 */
#define knight_5_animations_8_ADDRESS 0x778Au    /* 04D78A */
#define knight_5_animations_8_sprites_ADDRESS 0x7796u    /* 04D796 */
#define knight_5_animations_8_sprites_2_ADDRESS 0x77A8u    /* 04D7A8 */
#define knight_5_animations_0_ADDRESS 0x77BAu    /* 04D7BA */
#define knight_5_animations_0_sprites_ADDRESS 0x77E6u    /* 04D7E6 */
#define knight_5_animations_0_sprites_2_ADDRESS 0x77FEu    /* 04D7FE */
#define knight_5_animations_0_sprites_3_ADDRESS 0x781Cu    /* 04D81C */
#define knight_5_animations_0_sprites_4_ADDRESS 0x783Au    /* 04D83A */
#define knight_5_animations_0_sprites_5_ADDRESS 0x7852u    /* 04D852 */
#define knight_5_animations_0_sprites_6_ADDRESS 0x7870u    /* 04D870 */
#define knight_5_animations_1_ADDRESS 0x788Eu    /* 04D88E */
#define knight_5_animations_1_sprites_ADDRESS 0x78CAu    /* 04D8CA */
#define knight_5_animations_1_sprites_2_ADDRESS 0x78EEu    /* 04D8EE */
#define knight_5_animations_1_sprites_3_ADDRESS 0x7912u    /* 04D912 */
#define knight_5_animations_1_sprites_4_ADDRESS 0x792Au    /* 04D92A */
#define knight_5_animations_1_sprites_5_ADDRESS 0x7942u    /* 04D942 */
#define knight_5_animations_1_sprites_6_ADDRESS 0x795Au    /* 04D95A */
#define knight_5_animations_1_sprites_7_ADDRESS 0x7972u    /* 04D972 */
#define knight_5_animations_1_sprites_8_ADDRESS 0x7990u    /* 04D990 */
#define knight_5_animations_16_ADDRESS 0x79A8u    /* 04D9A8 */
#define knight_5_animations_16_sprites_ADDRESS 0x79C4u    /* 04D9C4 */
#define knight_5_animations_16_sprites_2_ADDRESS 0x79DCu    /* 04D9DC */
#define knight_5_animations_16_sprites_3_ADDRESS 0x79EEu    /* 04D9EE */
#define knight_5_animations_16_sprites_4_ADDRESS 0x7A06u    /* 04DA06 */
#define knight_5_animations_15_ADDRESS 0x7A1Eu    /* 04DA1E */
#define knight_5_animations_15_sprites_ADDRESS 0x7A3Au    /* 04DA3A */
#define knight_5_animations_15_sprites_2_ADDRESS 0x7A52u    /* 04DA52 */
#define knight_5_animations_15_sprites_3_ADDRESS 0x7A6Au    /* 04DA6A */
#define knight_5_animations_15_sprites_4_ADDRESS 0x7A82u    /* 04DA82 */
#define knight_5_animations_15_sprites_5_ADDRESS 0x7A9Au    /* 04DA9A */
#define knight_5_animations_15_sprites_6_ADDRESS 0x7AB8u    /* 04DAB8 */
#define knight_5_animations_9_ADDRESS 0x7AD0u    /* 04DAD0 */
#define knight_5_animations_9_sprites_ADDRESS 0x7B24u    /* 04DB24 */
#define knight_5_animations_9_sprites_2_ADDRESS 0x7B3Cu    /* 04DB3C */
#define knight_5_animations_9_sprites_3_ADDRESS 0x7B54u    /* 04DB54 */
#define knight_5_animations_9_sprites_4_ADDRESS 0x7B6Cu    /* 04DB6C */
#define knight_5_animations_9_sprites_5_ADDRESS 0x7B84u    /* 04DB84 */
#define knight_5_animations_9_sprites_6_ADDRESS 0x7B9Cu    /* 04DB9C */
#define knight_5_animations_9_sprites_7_ADDRESS 0x7BB4u    /* 04DBB4 */
#define knight_5_animations_9_sprites_8_ADDRESS 0x7BCCu    /* 04DBCC */
#define knight_5_animations_9_sprites_9_ADDRESS 0x7BE4u    /* 04DBE4 */
#define knight_5_animations_6_ADDRESS 0x7BFCu    /* 04DBFC */
#define knight_5_animations_6_sprites_ADDRESS 0x7C20u    /* 04DC20 */
#define knight_5_animations_6_sprites_2_ADDRESS 0x7C38u    /* 04DC38 */
#define knight_5_animations_6_sprites_3_ADDRESS 0x7C50u    /* 04DC50 */
#define knight_5_animations_6_sprites_4_ADDRESS 0x7C74u    /* 04DC74 */
#define knight_5_animations_17_ADDRESS 0x7C98u    /* 04DC98 */
#define knight_5_animations_17_sprites_ADDRESS 0x7CA4u    /* 04DCA4 */
#define knight_5_animations_17_sprites_2_ADDRESS 0x7CAAu    /* 04DCAA */
#define knight_5_animations_17_sprites_2_fill_ADDRESS 0x7CB0u    /* 04DCB0 */
#define knight_5_animations_17_sprites_2_rest_ADDRESS 0x7D3Eu    /* 04DD3E */
#define knight_5_animations_17_sprites_2_rest_2_ADDRESS 0x7D52u    /* 04DD52 */
#define knight_5_animations_17_sprites_2_rest_3_ADDRESS 0x7D64u    /* 04DD64 */
#define knight_5_animations_17_sprites_2_rest_4_ADDRESS 0x7D76u    /* 04DD76 */
#define knight_5_animations_17_sprites_2_rest_5_ADDRESS 0x7D8Eu    /* 04DD8E */
#define knight_5_animations_17_sprites_2_rest_6_ADDRESS 0x7DAAu    /* 04DDAA */
#define knight_5_animations_17_sprites_2_rest_7_ADDRESS 0x7DC8u    /* 04DDC8 */
#define knight_5_animations_17_sprites_2_rest_8_ADDRESS 0x7DE6u    /* 04DDE6 */
#define knight_5_animations_17_sprites_2_rest_9_ADDRESS 0x7DF2u    /* 04DDF2 */
#define knight_5_animations_17_sprites_2_rest_10_ADDRESS 0x7DFEu    /* 04DDFE */
#define knight_5_animations_17_sprites_2_rest_11_ADDRESS 0x7E0Au    /* 04DE0A */
#define knight_5_animations_17_sprites_2_fill_2_ADDRESS 0x7E1Cu    /* 04DE1C */
#define knight_5_animations_17_sprites_2_rest_12_ADDRESS 0x7E92u    /* 04DE92 */
#define knight_5_animations_17_sprites_2_rest_13_ADDRESS 0x7E9Au    /* 04DE9A */
#define knight_5_animations_17_sprites_2_rest_14_ADDRESS 0x7EA6u    /* 04DEA6 */
#define knight_5_animations_17_sprites_2_rest_15_ADDRESS 0x7EAEu    /* 04DEAE */
#define knight_5_animations_17_sprites_2_rest_16_ADDRESS 0x7EBAu    /* 04DEBA */
#define knight_5_animations_17_sprites_2_rest_17_ADDRESS 0x7EC2u    /* 04DEC2 */
#define knight_5_animations_17_sprites_2_rest_18_ADDRESS 0x7ECEu    /* 04DECE */
#define knight_5_animations_17_sprites_2_rest_19_ADDRESS 0x7ED6u    /* 04DED6 */
#define knight_5_animations_17_sprites_2_fill_3_ADDRESS 0x7EE2u    /* 04DEE2 */
#define knight_5_animations_17_sprites_2_rest_20_ADDRESS 0x7F12u    /* 04DF12 */
#define knight_5_animations_17_sprites_2_rest_21_ADDRESS 0x7F1Eu    /* 04DF1E */
#define knight_5_animations_17_sprites_2_rest_22_ADDRESS 0x7F2Au    /* 04DF2A */
#define knight_5_animations_17_sprites_2_rest_23_ADDRESS 0x7F36u    /* 04DF36 */
#define knight_5_animations_17_sprites_2_rest_24_ADDRESS 0x7F42u    /* 04DF42 */
#define knight_5_animations_17_sprites_2_rest_25_ADDRESS 0x7F4Eu    /* 04DF4E */
#define knight_5_animations_17_sprites_2_fill_4_ADDRESS 0x7F5Au    /* 04DF5A */
#define knight_5_animations_17_sprites_2_rest_26_ADDRESS 0x6000u    /* 04E000 */
#define grim_reaper_animations_ADDRESS 0x600Cu    /* 04E00C */
#define grim_reaper_animations_0_ADDRESS 0x601Eu    /* 04E01E */
#define grim_reaper_animations_0_sprites_ADDRESS 0x6052u    /* 04E052 */
#define grim_reaper_animations_0_sprites_2_ADDRESS 0x607Cu    /* 04E07C */
#define grim_reaper_animations_0_sprites_3_ADDRESS 0x60B8u    /* 04E0B8 */
#define grim_reaper_animations_0_sprites_4_ADDRESS 0x60EEu    /* 04E0EE */
#define grim_reaper_animations_0_sprites_5_ADDRESS 0x6124u    /* 04E124 */
#define grim_reaper_animations_0_sprites_6_ADDRESS 0x614Eu    /* 04E14E */
#define grim_reaper_animations_0_sprites_7_ADDRESS 0x6184u    /* 04E184 */
#define grim_reaper_animations_0_sprites_8_ADDRESS 0x61BAu    /* 04E1BA */
#define grim_reaper_animations_0_sprites_9_ADDRESS 0x61F0u    /* 04E1F0 */
#define grim_reaper_animations_0_sprites_10_ADDRESS 0x6226u    /* 04E226 */
#define grim_reaper_animations_0_sprites_11_ADDRESS 0x625Cu    /* 04E25C */
#define grim_reaper_animations_0_sprites_12_ADDRESS 0x628Cu    /* 04E28C */
#define grim_reaper_animations_1_ADDRESS 0x62C8u    /* 04E2C8 */
#define grim_reaper_animations_1_sprites_ADDRESS 0x62E0u    /* 04E2E0 */
#define grim_reaper_animations_1_sprites_2_ADDRESS 0x6316u    /* 04E316 */
#define grim_reaper_animations_1_sprites_3_ADDRESS 0x634Cu    /* 04E34C */
#define grim_reaper_animations_1_sprites_4_ADDRESS 0x6388u    /* 04E388 */
#define grim_reaper_animations_1_sprites_5_ADDRESS 0x63C4u    /* 04E3C4 */
#define grim_reaper_animations_2_ADDRESS 0x63F4u    /* 04E3F4 */
#define grim_reaper_animations_2_sprites_ADDRESS 0x6444u    /* 04E444 */
#define grim_reaper_animations_2_sprites_2_ADDRESS 0x6456u    /* 04E456 */
#define grim_reaper_animations_2_sprites_3_ADDRESS 0x646Eu    /* 04E46E */
#define grim_reaper_animations_2_sprites_4_ADDRESS 0x6486u    /* 04E486 */
#define grim_reaper_animations_2_sprites_5_ADDRESS 0x649Eu    /* 04E49E */
#define grim_reaper_animations_2_sprites_6_ADDRESS 0x64B6u    /* 04E4B6 */
#define grim_reaper_animations_3_ADDRESS 0x64D4u    /* 04E4D4 */
#define grim_reaper_animations_3_sprites_ADDRESS 0x64F4u    /* 04E4F4 */
#define grim_reaper_animations_3_sprites_2_ADDRESS 0x6506u    /* 04E506 */
#define grim_reaper_animations_3_sprites_3_ADDRESS 0x6524u    /* 04E524 */
#define grim_reaper_animations_3_sprites_4_ADDRESS 0x6542u    /* 04E542 */
#define grim_reaper_animations_3_sprites_5_ADDRESS 0x6560u    /* 04E560 */
#define grim_reaper_animations_3_sprites_6_ADDRESS 0x658Au    /* 04E58A */
#define grim_reaper_animations_3_sprites_7_ADDRESS 0x65B4u    /* 04E5B4 */
#define grim_reaper_animations_4_ADDRESS 0x65DEu    /* 04E5DE */
#define grim_reaper_animations_4_sprites_ADDRESS 0x6606u    /* 04E606 */
#define grim_reaper_animations_4_sprites_2_ADDRESS 0x6618u    /* 04E618 */
#define grim_reaper_animations_4_sprites_3_ADDRESS 0x6636u    /* 04E636 */
#define grim_reaper_animations_4_sprites_4_ADDRESS 0x6660u    /* 04E660 */
#define grim_reaper_animations_4_sprites_5_ADDRESS 0x667Eu    /* 04E67E */
#define grim_reaper_animations_4_sprites_6_ADDRESS 0x669Cu    /* 04E69C */
#define grim_reaper_animations_4_sprites_7_ADDRESS 0x66C0u    /* 04E6C0 */
#define grim_reaper_animations_5_ADDRESS 0x66E4u    /* 04E6E4 */
#define grim_reaper_animations_5_sprites_ADDRESS 0x6700u    /* 04E700 */
#define grim_reaper_animations_5_sprites_2_ADDRESS 0x672Au    /* 04E72A */
#define grim_reaper_animations_5_sprites_3_ADDRESS 0x6754u    /* 04E754 */
#define grim_reaper_animations_5_sprites_4_ADDRESS 0x6784u    /* 04E784 */
#define grim_reaper_animations_5_sprites_5_ADDRESS 0x67A8u    /* 04E7A8 */
#define grim_reaper_animations_5_sprites_6_ADDRESS 0x67D2u    /* 04E7D2 */
#define grim_reaper_animations_6_ADDRESS 0x67FCu    /* 04E7FC */
#define grim_reaper_animations_6_sprites_ADDRESS 0x6804u    /* 04E804 */
#define grim_reaper_animations_7_ADDRESS 0x683Au    /* 04E83A */
#define grim_reaper_animations_7_sprites_ADDRESS 0x684Au    /* 04E84A */
#define grim_reaper_animations_7_sprites_2_ADDRESS 0x689Eu    /* 04E89E */
#define grim_reaper_animations_8_ADDRESS 0x68ECu    /* 04E8EC */
#define grim_reaper_animations_8_sprites_ADDRESS 0x6900u    /* 04E900 */
#define grim_reaper_animations_8_sprites_2_ADDRESS 0x6936u    /* 04E936 */
#define grim_reaper_animations_8_sprites_3_ADDRESS 0x694Eu    /* 04E94E */
#define grim_reaper_animations_8_sprites_4_ADDRESS 0x6966u    /* 04E966 */
#define hit_sparks_animations_ADDRESS 0x699Cu    /* 04E99C */
#define hit_sparks_animations_0_ADDRESS 0x6A14u    /* 04EA14 */
#define hit_sparks_animations_0_sprites_ADDRESS 0x6A28u    /* 04EA28 */
#define hit_sparks_animations_0_sprites_2_ADDRESS 0x6A2Eu    /* 04EA2E */
#define hit_sparks_animations_0_sprites_3_ADDRESS 0x6A34u    /* 04EA34 */
#define hit_sparks_animations_0_sprites_4_ADDRESS 0x6A3Au    /* 04EA3A */
#define hit_sparks_animations_2_ADDRESS 0x6A40u    /* 04EA40 */
#define hit_sparks_animations_2_sprites_ADDRESS 0x6A48u    /* 04EA48 */
#define hit_sparks_animations_3_ADDRESS 0x6A4Eu    /* 04EA4E */
#define hit_sparks_animations_3_sprites_ADDRESS 0x6A62u    /* 04EA62 */
#define hit_sparks_animations_3_sprites_2_ADDRESS 0x6A68u    /* 04EA68 */
#define hit_sparks_animations_3_sprites_3_ADDRESS 0x6A6Eu    /* 04EA6E */
#define hit_sparks_animations_3_sprites_4_ADDRESS 0x6A74u    /* 04EA74 */
#define hit_sparks_animations_4_ADDRESS 0x6A7Au    /* 04EA7A */
#define hit_sparks_animations_4_sprites_ADDRESS 0x6A82u    /* 04EA82 */
#define hit_sparks_animations_5_ADDRESS 0x6A88u    /* 04EA88 */
#define hit_sparks_animations_5_sprites_ADDRESS 0x6A9Cu    /* 04EA9C */
#define hit_sparks_animations_5_sprites_2_ADDRESS 0x6AA2u    /* 04EAA2 */
#define hit_sparks_animations_5_sprites_3_ADDRESS 0x6AA8u    /* 04EAA8 */
#define hit_sparks_animations_5_sprites_4_ADDRESS 0x6AAEu    /* 04EAAE */
#define hit_sparks_animations_6_ADDRESS 0x6AB4u    /* 04EAB4 */
#define hit_sparks_animations_6_sprites_ADDRESS 0x6ABCu    /* 04EABC */
#define hit_sparks_animations_7_ADDRESS 0x6AC2u    /* 04EAC2 */
#define hit_sparks_animations_7_sprites_ADDRESS 0x6ACEu    /* 04EACE */
#define hit_sparks_animations_7_sprites_2_ADDRESS 0x6AD4u    /* 04EAD4 */
#define hit_sparks_animations_8_ADDRESS 0x6ADAu    /* 04EADA */
#define hit_sparks_animations_8_sprites_ADDRESS 0x6AE2u    /* 04EAE2 */
#define hit_sparks_animations_9_ADDRESS 0x6AE8u    /* 04EAE8 */
#define hit_sparks_animations_9_sprites_ADDRESS 0x6AFCu    /* 04EAFC */
#define hit_sparks_animations_9_sprites_2_ADDRESS 0x6B02u    /* 04EB02 */
#define hit_sparks_animations_9_sprites_3_ADDRESS 0x6B08u    /* 04EB08 */
#define hit_sparks_animations_9_sprites_4_ADDRESS 0x6B0Eu    /* 04EB0E */
#define hit_sparks_animations_10_ADDRESS 0x6B14u    /* 04EB14 */
#define hit_sparks_animations_10_sprites_ADDRESS 0x6B1Cu    /* 04EB1C */
#define hit_sparks_animations_12_ADDRESS 0x6B22u    /* 04EB22 */
#define hit_sparks_animations_12_sprites_ADDRESS 0x6B2Au    /* 04EB2A */
#define hit_sparks_animations_14_ADDRESS 0x6B30u    /* 04EB30 */
#define hit_sparks_animations_14_sprites_ADDRESS 0x6B38u    /* 04EB38 */
#define hit_sparks_animations_16_ADDRESS 0x6B3Eu    /* 04EB3E */
#define hit_sparks_animations_16_sprites_ADDRESS 0x6B46u    /* 04EB46 */
#define hit_sparks_animations_18_ADDRESS 0x6B4Cu    /* 04EB4C */
#define hit_sparks_animations_18_sprites_ADDRESS 0x6B54u    /* 04EB54 */
#define hit_sparks_animations_20_ADDRESS 0x6B5Au    /* 04EB5A */
#define hit_sparks_animations_20_sprites_ADDRESS 0x6B62u    /* 04EB62 */
#define hit_sparks_animations_22_ADDRESS 0x6B68u    /* 04EB68 */
#define hit_sparks_animations_22_sprites_ADDRESS 0x6B70u    /* 04EB70 */
#define hit_sparks_animations_24_ADDRESS 0x6B76u    /* 04EB76 */
#define hit_sparks_animations_24_sprites_ADDRESS 0x6B86u    /* 04EB86 */
#define hit_sparks_animations_24_sprites_2_ADDRESS 0x6B9Eu    /* 04EB9E */
#define hit_sparks_animations_24_sprites_3_ADDRESS 0x6BB6u    /* 04EBB6 */
#define hit_sparks_animations_25_ADDRESS 0x6BCEu    /* 04EBCE */
#define hit_sparks_animations_25_sprites_ADDRESS 0x6BE2u    /* 04EBE2 */
#define hit_sparks_animations_25_sprites_2_ADDRESS 0x6BEEu    /* 04EBEE */
#define hit_sparks_animations_25_sprites_3_ADDRESS 0x6BFAu    /* 04EBFA */
#define hit_sparks_animations_25_sprites_4_ADDRESS 0x6C06u    /* 04EC06 */
#define hit_sparks_animations_26_ADDRESS 0x6C12u    /* 04EC12 */
#define hit_sparks_animations_26_sprites_ADDRESS 0x6C1Au    /* 04EC1A */
#define hit_sparks_animations_27_ADDRESS 0x6C20u    /* 04EC20 */
#define hit_sparks_animations_27_sprites_ADDRESS 0x6C2Cu    /* 04EC2C */
#define hit_sparks_animations_27_sprites_2_ADDRESS 0x6C32u    /* 04EC32 */
#define hit_sparks_animations_28_ADDRESS 0x6C38u    /* 04EC38 */
#define hit_sparks_animations_28_sprites_ADDRESS 0x6C40u    /* 04EC40 */
#define hit_sparks_animations_29_ADDRESS 0x6C46u    /* 04EC46 */
#define hit_sparks_animations_30_ADDRESS 0x6C4Eu    /* 04EC4E */
#define hit_sparks_animations_30_sprites_ADDRESS 0x6C56u    /* 04EC56 */
#define hit_sparks_animations_32_ADDRESS 0x6C5Cu    /* 04EC5C */
#define hit_sparks_animations_32_sprites_ADDRESS 0x6C64u    /* 04EC64 */
#define hit_sparks_animations_33_ADDRESS 0x6C6Au    /* 04EC6A */
#define hit_sparks_animations_33_sprites_ADDRESS 0x6C76u    /* 04EC76 */
#define hit_sparks_animations_33_sprites_2_ADDRESS 0x6C7Cu    /* 04EC7C */
#define hit_sparks_animations_34_ADDRESS 0x6C82u    /* 04EC82 */
#define hit_sparks_animations_34_sprites_ADDRESS 0x6CA6u    /* 04ECA6 */
#define hit_sparks_animations_34_sprites_2_ADDRESS 0x6CBEu    /* 04ECBE */
#define hit_sparks_animations_34_sprites_3_ADDRESS 0x6CDCu    /* 04ECDC */
#define hit_sparks_animations_34_sprites_4_ADDRESS 0x6CFAu    /* 04ECFA */
#define hit_sparks_animations_34_sprites_5_ADDRESS 0x6D18u    /* 04ED18 */
#define hit_sparks_animations_35_ADDRESS 0x6D36u    /* 04ED36 */
#define hit_sparks_animations_35_sprites_ADDRESS 0x6D4Au    /* 04ED4A */
#define hit_sparks_animations_35_sprites_2_ADDRESS 0x6D56u    /* 04ED56 */
#define hit_sparks_animations_35_sprites_3_ADDRESS 0x6D62u    /* 04ED62 */
#define hit_sparks_animations_35_sprites_4_ADDRESS 0x6D6Eu    /* 04ED6E */
#define hit_sparks_animations_37_ADDRESS 0x6D7Au    /* 04ED7A */
#define hit_sparks_animations_37_sprites_ADDRESS 0x6D8Eu    /* 04ED8E */
#define hit_sparks_animations_37_sprites_2_ADDRESS 0x6DA6u    /* 04EDA6 */
#define hit_sparks_animations_37_sprites_3_ADDRESS 0x6DC4u    /* 04EDC4 */
#define hit_sparks_animations_36_ADDRESS 0x6DE2u    /* 04EDE2 */
#define hit_sparks_animations_36_sprites_ADDRESS 0x6DF2u    /* 04EDF2 */
#define hit_sparks_animations_36_sprites_2_ADDRESS 0x6E0Au    /* 04EE0A */
#define hit_sparks_animations_36_sprites_3_ADDRESS 0x6E22u    /* 04EE22 */
#define hit_sparks_animations_38_ADDRESS 0x6E40u    /* 04EE40 */
#define hit_sparks_animations_39_ADDRESS 0x6E48u    /* 04EE48 */
#define hit_sparks_animations_39_sprites_ADDRESS 0x6E6Cu    /* 04EE6C */
#define hit_sparks_animations_38_sprites_ADDRESS 0x6E72u    /* 04EE72 */
#define hit_sparks_animations_39_sprites_2_ADDRESS 0x6E78u    /* 04EE78 */
#define hit_sparks_animations_39_sprites_3_ADDRESS 0x6E7Eu    /* 04EE7E */
#define hit_sparks_animations_39_sprites_4_ADDRESS 0x6E84u    /* 04EE84 */
#define hit_sparks_animations_39_sprites_5_ADDRESS 0x6E8Au    /* 04EE8A */
#define hit_sparks_animations_39_sprites_6_ADDRESS 0x6E90u    /* 04EE90 */
#define hit_sparks_animations_39_sprites_7_ADDRESS 0x6E96u    /* 04EE96 */
#define hit_sparks_animations_40_ADDRESS 0x6E9Cu    /* 04EE9C */
#define hit_sparks_animations_41_ADDRESS 0x6EA4u    /* 04EEA4 */
#define hit_sparks_animations_41_sprites_ADDRESS 0x6EB8u    /* 04EEB8 */
#define hit_sparks_animations_41_sprites_2_ADDRESS 0x6EBEu    /* 04EEBE */
#define hit_sparks_animations_40_sprites_ADDRESS 0x6EC4u    /* 04EEC4 */
#define hit_sparks_animations_41_sprites_3_ADDRESS 0x6ECAu    /* 04EECA */
#define hit_sparks_animations_42_ADDRESS 0x6ED0u    /* 04EED0 */
#define hit_sparks_animations_42_sprites_ADDRESS 0x6ED8u    /* 04EED8 */
#define hit_sparks_animations_46_ADDRESS 0x6EDEu    /* 04EEDE */
#define hit_sparks_animations_46_sprites_ADDRESS 0x6EE6u    /* 04EEE6 */
#define hit_sparks_animations_48_ADDRESS 0x6EF2u    /* 04EEF2 */
#define hit_sparks_animations_48_sprites_ADDRESS 0x6EFAu    /* 04EEFA */
#define hit_sparks_animations_50_ADDRESS 0x6F0Cu    /* 04EF0C */
#define hit_sparks_animations_50_sprites_ADDRESS 0x6F14u    /* 04EF14 */
#define hit_sparks_animations_47_ADDRESS 0x6F2Cu    /* 04EF2C */
#define hit_sparks_animations_47_sprites_ADDRESS 0x6F48u    /* 04EF48 */
#define hit_sparks_animations_47_sprites_2_ADDRESS 0x6F54u    /* 04EF54 */
#define hit_sparks_animations_47_sprites_3_ADDRESS 0x6F60u    /* 04EF60 */
#define hit_sparks_animations_47_sprites_4_ADDRESS 0x6F6Cu    /* 04EF6C */
#define hit_sparks_animations_47_sprites_5_ADDRESS 0x6F78u    /* 04EF78 */
#define hit_sparks_animations_47_sprites_6_ADDRESS 0x6F84u    /* 04EF84 */
#define hit_sparks_animations_49_ADDRESS 0x6F90u    /* 04EF90 */
#define hit_sparks_animations_49_sprites_ADDRESS 0x6FA8u    /* 04EFA8 */
#define hit_sparks_animations_49_sprites_2_ADDRESS 0x6FBAu    /* 04EFBA */
#define hit_sparks_animations_49_sprites_3_ADDRESS 0x6FCCu    /* 04EFCC */
#define hit_sparks_animations_49_sprites_4_ADDRESS 0x6FDEu    /* 04EFDE */
#define hit_sparks_animations_49_sprites_5_ADDRESS 0x6FF0u    /* 04EFF0 */
#define hit_sparks_animations_51_ADDRESS 0x7002u    /* 04F002 */
#define hit_sparks_animations_51_sprites_ADDRESS 0x701Au    /* 04F01A */
#define hit_sparks_animations_51_sprites_2_ADDRESS 0x7032u    /* 04F032 */
#define hit_sparks_animations_51_sprites_3_ADDRESS 0x704Au    /* 04F04A */
#define hit_sparks_animations_51_sprites_4_ADDRESS 0x7062u    /* 04F062 */
#define hit_sparks_animations_51_sprites_5_ADDRESS 0x707Au    /* 04F07A */
#define hit_sparks_animations_51_sprites_5_rest_ADDRESS 0x7092u    /* 04F092 */
#define hit_sparks_animations_51_sprites_5_rest_2_ADDRESS 0x709Au    /* 04F09A */
#define obstacles_animations_ADDRESS 0x70B2u    /* 04F0B2 */
#define obstacles_animations_0_ADDRESS 0x7126u    /* 04F126 */
#define obstacles_animations_0_sprites_ADDRESS 0x7142u    /* 04F142 */
#define obstacles_animations_0_sprites_2_ADDRESS 0x7148u    /* 04F148 */
#define obstacles_animations_0_sprites_3_ADDRESS 0x714Eu    /* 04F14E */
#define obstacles_animations_2_ADDRESS 0x7154u    /* 04F154 */
#define obstacles_animations_2_sprites_ADDRESS 0x715Cu    /* 04F15C */
#define obstacles_animations_3_ADDRESS 0x7168u    /* 04F168 */
#define obstacles_animations_3_sprites_ADDRESS 0x7170u    /* 04F170 */
#define obstacles_animations_4_ADDRESS 0x717Cu    /* 04F17C */
#define obstacles_animations_4_sprites_ADDRESS 0x7184u    /* 04F184 */
#define obstacles_animations_5_ADDRESS 0x7190u    /* 04F190 */
#define obstacles_animations_5_sprites_ADDRESS 0x7198u    /* 04F198 */
#define obstacles_animations_6_ADDRESS 0x71A4u    /* 04F1A4 */
#define obstacles_animations_6_sprites_ADDRESS 0x71ACu    /* 04F1AC */
#define obstacles_animations_7_ADDRESS 0x71B2u    /* 04F1B2 */
#define obstacles_animations_7_sprites_ADDRESS 0x71C6u    /* 04F1C6 */
#define obstacles_animations_7_sprites_2_ADDRESS 0x71CCu    /* 04F1CC */
#define obstacles_animations_7_sprites_3_ADDRESS 0x71D2u    /* 04F1D2 */
#define obstacles_animations_7_sprites_4_ADDRESS 0x71D8u    /* 04F1D8 */
#define obstacles_animations_8_ADDRESS 0x71DEu    /* 04F1DE */
#define obstacles_animations_8_sprites_ADDRESS 0x71E6u    /* 04F1E6 */
#define obstacles_animations_9_ADDRESS 0x71F2u    /* 04F1F2 */
#define obstacles_animations_9_sprites_ADDRESS 0x71FAu    /* 04F1FA */
#define obstacles_animations_10_ADDRESS 0x7206u    /* 04F206 */
#define obstacles_animations_10_sprites_ADDRESS 0x720Eu    /* 04F20E */
#define obstacles_animations_11_ADDRESS 0x7214u    /* 04F214 */
#define obstacles_animations_12_ADDRESS 0x721Cu    /* 04F21C */
#define obstacles_animations_12_sprites_ADDRESS 0x7230u    /* 04F230 */
#define obstacles_animations_12_sprites_2_ADDRESS 0x7236u    /* 04F236 */
#define obstacles_animations_12_sprites_3_ADDRESS 0x723Cu    /* 04F23C */
#define obstacles_animations_13_ADDRESS 0x7242u    /* 04F242 */
#define obstacles_animations_14_ADDRESS 0x7256u    /* 04F256 */
#define obstacles_animations_14_sprites_ADDRESS 0x725Eu    /* 04F25E */
#define obstacles_animations_15_ADDRESS 0x7264u    /* 04F264 */
#define obstacles_animations_15_sprites_ADDRESS 0x726Cu    /* 04F26C */
#define obstacles_animations_16_ADDRESS 0x7272u    /* 04F272 */
#define obstacles_animations_16_sprites_ADDRESS 0x727Au    /* 04F27A */
#define obstacles_animations_17_ADDRESS 0x7280u    /* 04F280 */
#define obstacles_animations_17_sprites_ADDRESS 0x7288u    /* 04F288 */
#define obstacles_animations_18_ADDRESS 0x728Eu    /* 04F28E */
#define obstacles_animations_18_sprites_ADDRESS 0x729Au    /* 04F29A */
#define obstacles_animations_18_sprites_2_ADDRESS 0x72A0u    /* 04F2A0 */
#define obstacles_animations_19_ADDRESS 0x72A6u    /* 04F2A6 */
#define obstacles_animations_19_sprites_ADDRESS 0x72B6u    /* 04F2B6 */
#define obstacles_animations_19_sprites_2_ADDRESS 0x72C2u    /* 04F2C2 */
#define obstacles_animations_19_sprites_3_ADDRESS 0x72CEu    /* 04F2CE */
#define obstacles_animations_20_ADDRESS 0x72DAu    /* 04F2DA */
#define obstacles_animations_20_sprites_ADDRESS 0x72EEu    /* 04F2EE */
#define obstacles_animations_20_sprites_2_ADDRESS 0x72F4u    /* 04F2F4 */
#define obstacles_animations_20_sprites_3_ADDRESS 0x72FAu    /* 04F2FA */
#define obstacles_animations_21_ADDRESS 0x730Cu    /* 04F30C */
#define obstacles_animations_21_sprites_ADDRESS 0x7320u    /* 04F320 */
#define obstacles_animations_21_sprites_2_ADDRESS 0x732Cu    /* 04F32C */
#define obstacles_animations_21_sprites_3_ADDRESS 0x7338u    /* 04F338 */
#define obstacles_animations_22_ADDRESS 0x7350u    /* 04F350 */
#define obstacles_animations_22_sprites_ADDRESS 0x7358u    /* 04F358 */
#define obstacles_animations_23_ADDRESS 0x735Eu    /* 04F35E */
#define obstacles_animations_23_sprites_ADDRESS 0x7376u    /* 04F376 */
#define obstacles_animations_23_sprites_2_ADDRESS 0x7382u    /* 04F382 */
#define obstacles_animations_23_sprites_3_ADDRESS 0x738Eu    /* 04F38E */
#define obstacles_animations_23_sprites_4_ADDRESS 0x739Au    /* 04F39A */
#define obstacles_animations_23_sprites_5_ADDRESS 0x73A6u    /* 04F3A6 */
#define obstacles_animations_24_ADDRESS 0x73B8u    /* 04F3B8 */
#define obstacles_animations_25_ADDRESS 0x73C0u    /* 04F3C0 */
#define obstacles_animations_26_ADDRESS 0x73C8u    /* 04F3C8 */
#define obstacles_animations_26_sprites_ADDRESS 0x73D0u    /* 04F3D0 */
#define obstacles_animations_27_ADDRESS 0x73D6u    /* 04F3D6 */
#define obstacles_animations_27_sprites_ADDRESS 0x73EEu    /* 04F3EE */
#define obstacles_animations_27_sprites_2_ADDRESS 0x73FAu    /* 04F3FA */
#define obstacles_animations_27_sprites_3_ADDRESS 0x7406u    /* 04F406 */
#define obstacles_animations_27_sprites_4_ADDRESS 0x7412u    /* 04F412 */
#define obstacles_animations_27_sprites_5_ADDRESS 0x741Eu    /* 04F41E */
#define obstacles_animations_28_ADDRESS 0x7430u    /* 04F430 */
#define obstacles_animations_29_ADDRESS 0x7438u    /* 04F438 */
#define obstacles_animations_30_ADDRESS 0x7440u    /* 04F440 */
#define obstacles_animations_30_sprites_ADDRESS 0x7448u    /* 04F448 */
#define obstacles_animations_31_ADDRESS 0x744Eu    /* 04F44E */
#define obstacles_animations_31_sprites_ADDRESS 0x7466u    /* 04F466 */
#define obstacles_animations_31_sprites_2_ADDRESS 0x7472u    /* 04F472 */
#define obstacles_animations_31_sprites_3_ADDRESS 0x747Eu    /* 04F47E */
#define obstacles_animations_31_sprites_4_ADDRESS 0x748Au    /* 04F48A */
#define obstacles_animations_31_sprites_5_ADDRESS 0x7496u    /* 04F496 */
#define obstacles_animations_32_ADDRESS 0x74A8u    /* 04F4A8 */
#define obstacles_animations_33_ADDRESS 0x74B0u    /* 04F4B0 */
#define obstacles_animations_34_ADDRESS 0x74B8u    /* 04F4B8 */
#define obstacles_animations_34_sprites_ADDRESS 0x74C0u    /* 04F4C0 */
#define obstacles_animations_35_ADDRESS 0x74C6u    /* 04F4C6 */
#define obstacles_animations_35_sprites_ADDRESS 0x74DEu    /* 04F4DE */
#define obstacles_animations_35_sprites_2_ADDRESS 0x74EAu    /* 04F4EA */
#define obstacles_animations_35_sprites_3_ADDRESS 0x74F6u    /* 04F4F6 */
#define obstacles_animations_35_sprites_4_ADDRESS 0x7502u    /* 04F502 */
#define obstacles_animations_35_sprites_5_ADDRESS 0x750Eu    /* 04F50E */
#define obstacles_animations_36_ADDRESS 0x7520u    /* 04F520 */
#define obstacles_animations_37_ADDRESS 0x7528u    /* 04F528 */
#define obstacles_animations_38_ADDRESS 0x7530u    /* 04F530 */
#define obstacles_animations_38_sprites_ADDRESS 0x7538u    /* 04F538 */
#define obstacles_animations_39_ADDRESS 0x753Eu    /* 04F53E */
#define obstacles_animations_39_sprites_ADDRESS 0x7556u    /* 04F556 */
#define obstacles_animations_39_sprites_2_ADDRESS 0x7562u    /* 04F562 */
#define obstacles_animations_39_sprites_3_ADDRESS 0x756Eu    /* 04F56E */
#define obstacles_animations_39_sprites_4_ADDRESS 0x757Au    /* 04F57A */
#define obstacles_animations_39_sprites_5_ADDRESS 0x7586u    /* 04F586 */
#define obstacles_animations_40_ADDRESS 0x7598u    /* 04F598 */
#define obstacles_animations_41_ADDRESS 0x75A0u    /* 04F5A0 */
#define obstacles_animations_42_ADDRESS 0x75A8u    /* 04F5A8 */
#define obstacles_animations_42_sprites_ADDRESS 0x75B0u    /* 04F5B0 */
#define obstacles_animations_43_ADDRESS 0x75B6u    /* 04F5B6 */
#define obstacles_animations_43_sprites_ADDRESS 0x75CEu    /* 04F5CE */
#define obstacles_animations_43_sprites_2_ADDRESS 0x75DAu    /* 04F5DA */
#define obstacles_animations_43_sprites_3_ADDRESS 0x75E6u    /* 04F5E6 */
#define obstacles_animations_43_sprites_4_ADDRESS 0x75F2u    /* 04F5F2 */
#define obstacles_animations_43_sprites_5_ADDRESS 0x75FEu    /* 04F5FE */
#define obstacles_animations_44_ADDRESS 0x7610u    /* 04F610 */
#define obstacles_animations_45_ADDRESS 0x7618u    /* 04F618 */
#define obstacles_animations_46_ADDRESS 0x7620u    /* 04F620 */
#define obstacles_animations_46_sprites_ADDRESS 0x7628u    /* 04F628 */
#define obstacles_animations_47_ADDRESS 0x762Eu    /* 04F62E */
#define obstacles_animations_47_sprites_ADDRESS 0x7646u    /* 04F646 */
#define obstacles_animations_47_sprites_2_ADDRESS 0x7652u    /* 04F652 */
#define obstacles_animations_47_sprites_3_ADDRESS 0x765Eu    /* 04F65E */
#define obstacles_animations_47_sprites_4_ADDRESS 0x766Au    /* 04F66A */
#define obstacles_animations_47_sprites_5_ADDRESS 0x7676u    /* 04F676 */
#define obstacles_animations_48_ADDRESS 0x7688u    /* 04F688 */
#define obstacles_animations_49_ADDRESS 0x7690u    /* 04F690 */
#define obstacles_animations_50_ADDRESS 0x7698u    /* 04F698 */
#define obstacles_animations_50_sprites_ADDRESS 0x76A0u    /* 04F6A0 */
#define obstacles_animations_52_ADDRESS 0x76A6u    /* 04F6A6 */
#define obstacles_animations_52_sprites_ADDRESS 0x76AEu    /* 04F6AE */
#define obstacles_animations_53_ADDRESS 0x76B4u    /* 04F6B4 */
#define obstacles_animations_53_sprites_ADDRESS 0x76C8u    /* 04F6C8 */
#define obstacles_animations_53_sprites_2_ADDRESS 0x76CEu    /* 04F6CE */
#define obstacles_animations_53_sprites_3_ADDRESS 0x76D4u    /* 04F6D4 */
#define obstacles_animations_53_sprites_4_ADDRESS 0x76DAu    /* 04F6DA */
#define obstacles_animations_54_ADDRESS 0x76E0u    /* 04F6E0 */
#define obstacles_animations_55_ADDRESS 0x76E8u    /* 04F6E8 */
#define obstacles_animations_54_sprites_ADDRESS 0x76FCu    /* 04F6FC */
#define obstacles_animations_55_sprites_ADDRESS 0x770Eu    /* 04F70E */
#define obstacles_animations_55_sprites_2_ADDRESS 0x7720u    /* 04F720 */
#define obstacles_animations_55_sprites_3_ADDRESS 0x7732u    /* 04F732 */
#define obstacles_animations_56_ADDRESS 0x7744u    /* 04F744 */
#define obstacles_animations_57_ADDRESS 0x774Cu    /* 04F74C */
#define obstacles_animations_56_sprites_ADDRESS 0x7760u    /* 04F760 */
#define obstacles_animations_57_sprites_ADDRESS 0x7766u    /* 04F766 */
#define obstacles_animations_57_sprites_2_ADDRESS 0x776Cu    /* 04F76C */
#define obstacles_animations_57_sprites_3_ADDRESS 0x7772u    /* 04F772 */
#define broom_animations_ADDRESS 0x7778u    /* 04F778 */
#define broom_animations_0_ADDRESS 0x777Cu    /* 04F77C */
#define broom_animations_0_sprites_ADDRESS 0x7784u    /* 04F784 */
#define broom_animations_1_ADDRESS 0x7790u    /* 04F790 */
#define broom_animations_1_sprites_ADDRESS 0x7798u    /* 04F798 */
#define cloud_devil_animations_ADDRESS 0x77B6u    /* 04F7B6 */
#define cloud_devil_animations_0_ADDRESS 0x77CAu    /* 04F7CA */
#define cloud_devil_animations_0_sprites_ADDRESS 0x77DEu    /* 04F7DE */
#define cloud_devil_animations_0_sprites_2_ADDRESS 0x77F6u    /* 04F7F6 */
#define cloud_devil_animations_0_sprites_3_ADDRESS 0x780Eu    /* 04F80E */
#define cloud_devil_animations_0_sprites_4_ADDRESS 0x7826u    /* 04F826 */
#define cloud_devil_animations_1_ADDRESS 0x783Eu    /* 04F83E */
#define cloud_devil_animations_2_ADDRESS 0x7852u    /* 04F852 */
#define cloud_devil_animations_2_sprites_ADDRESS 0x7866u    /* 04F866 */
#define cloud_devil_animations_2_sprites_2_ADDRESS 0x7878u    /* 04F878 */
#define cloud_devil_animations_2_sprites_3_ADDRESS 0x7890u    /* 04F890 */
#define cloud_devil_animations_3_ADDRESS 0x78A8u    /* 04F8A8 */
#define cloud_devil_animations_3_sprites_ADDRESS 0x78FCu    /* 04F8FC */
#define cloud_devil_animations_3_sprites_2_ADDRESS 0x7914u    /* 04F914 */
#define cloud_devil_animations_3_sprites_3_ADDRESS 0x792Cu    /* 04F92C */
#define cloud_devil_animations_3_sprites_4_ADDRESS 0x7944u    /* 04F944 */
#define cloud_devil_animations_3_sprites_5_ADDRESS 0x795Cu    /* 04F95C */
#define cloud_devil_animations_3_sprites_6_ADDRESS 0x798Cu    /* 04F98C */
#define cloud_devil_animations_3_sprites_7_ADDRESS 0x79C2u    /* 04F9C2 */
#define cloud_devil_animations_3_sprites_8_ADDRESS 0x79E6u    /* 04F9E6 */
#define cloud_devil_animations_3_sprites_9_ADDRESS 0x7A04u    /* 04FA04 */
#define cloud_devil_animations_3_sprites_10_ADDRESS 0x7A22u    /* 04FA22 */
#define cloud_devil_animations_3_sprites_11_ADDRESS 0x7A40u    /* 04FA40 */
#define cloud_devil_animations_3_sprites_12_ADDRESS 0x7A5Eu    /* 04FA5E */
#define cloud_devil_animations_3_sprites_13_ADDRESS 0x7A7Cu    /* 04FA7C */
#define cloud_devil_animations_3_sprites_14_ADDRESS 0x7A9Au    /* 04FA9A */
#define cloud_devil_animations_3_sprites_15_ADDRESS 0x7AB8u    /* 04FAB8 */
#define cloud_devil_animations_3_sprites_16_ADDRESS 0x7AD6u    /* 04FAD6 */
#define cloud_devil_animations_3_sprites_17_ADDRESS 0x7AF4u    /* 04FAF4 */
#define cloud_devil_animations_4_ADDRESS 0x7B12u    /* 04FB12 */
#define cloud_devil_animations_4_sprites_ADDRESS 0x7B32u    /* 04FB32 */
#define cloud_devil_animations_4_sprites_2_ADDRESS 0x7B38u    /* 04FB38 */
#define cloud_devil_animations_4_sprites_3_ADDRESS 0x7B3Eu    /* 04FB3E */
#define cloud_devil_animations_4_sprites_4_ADDRESS 0x7B44u    /* 04FB44 */
#define cloud_devil_animations_4_sprites_5_ADDRESS 0x7B50u    /* 04FB50 */
#define cloud_devil_animations_4_sprites_6_ADDRESS 0x7B56u    /* 04FB56 */
#define cloud_devil_animations_4_sprites_7_ADDRESS 0x7B80u    /* 04FB80 */
#define cloud_devil_animations_5_ADDRESS 0x7BAAu    /* 04FBAA */
#define cloud_devil_animations_5_sprites_ADDRESS 0x7BCAu    /* 04FBCA */
#define cloud_devil_animations_5_sprites_2_ADDRESS 0x7BEEu    /* 04FBEE */
#define cloud_devil_animations_5_sprites_3_ADDRESS 0x7C0Cu    /* 04FC0C */
#define cloud_devil_animations_5_sprites_4_ADDRESS 0x7C2Au    /* 04FC2A */
#define cloud_devil_animations_5_sprites_5_ADDRESS 0x7C48u    /* 04FC48 */
#define cloud_devil_animations_5_sprites_6_ADDRESS 0x7C66u    /* 04FC66 */
#define cloud_devil_animations_6_ADDRESS 0x7C84u    /* 04FC84 */
#define cloud_devil_animations_6_sprites_ADDRESS 0x7CA8u    /* 04FCA8 */
#define cloud_devil_animations_6_sprites_2_ADDRESS 0x7CBAu    /* 04FCBA */
#define cloud_devil_animations_6_sprites_3_ADDRESS 0x7CD2u    /* 04FCD2 */
#define cloud_devil_animations_6_sprites_4_ADDRESS 0x7CEAu    /* 04FCEA */
#define cloud_devil_animations_6_sprites_5_ADDRESS 0x7CFCu    /* 04FCFC */
#define cloud_devil_animations_6_sprites_6_ADDRESS 0x7D0Eu    /* 04FD0E */
#define cloud_devil_animations_6_sprites_7_ADDRESS 0x7D26u    /* 04FD26 */
#define cloud_devil_animations_7_ADDRESS 0x7D3Eu    /* 04FD3E */
#define cloud_devil_animations_7_sprites_ADDRESS 0x7D52u    /* 04FD52 */
#define cloud_devil_animations_7_sprites_2_ADDRESS 0x7D64u    /* 04FD64 */
#define cloud_devil_animations_7_sprites_3_ADDRESS 0x7D76u    /* 04FD76 */
#define cloud_devil_animations_8_ADDRESS 0x7D8Eu    /* 04FD8E */
#define cloud_devil_animations_8_sprites_ADDRESS 0x7DAAu    /* 04FDAA */
#define cloud_devil_animations_8_sprites_2_ADDRESS 0x7DC8u    /* 04FDC8 */
#define cloud_devil_animations_8_sprites_3_ADDRESS 0x7DE6u    /* 04FDE6 */
#define cloud_devil_animations_8_sprites_4_ADDRESS 0x7DF2u    /* 04FDF2 */
#define cloud_devil_animations_8_sprites_5_ADDRESS 0x7DFEu    /* 04FDFE */
#define cloud_devil_animations_8_sprites_6_ADDRESS 0x7E0Au    /* 04FE0A */
#define cloud_devil_animations_9_ADDRESS 0x7E1Cu    /* 04FE1C */
#define cloud_devil_animations_9_sprites_ADDRESS 0x7E54u    /* 04FE54 */
#define cloud_devil_animations_9_sprites_2_ADDRESS 0x7E5Au    /* 04FE5A */
#define cloud_devil_animations_9_sprites_3_ADDRESS 0x7E60u    /* 04FE60 */
#define cloud_devil_animations_9_sprites_4_ADDRESS 0x7E6Cu    /* 04FE6C */
#define cloud_devil_animations_9_sprites_5_ADDRESS 0x7E72u    /* 04FE72 */
#define cloud_devil_animations_9_sprites_6_ADDRESS 0x7E7Eu    /* 04FE7E */
#define pointing_hand_animations_ADDRESS 0x7E8Au    /* 04FE8A */
#define pointing_hand_animations_0_ADDRESS 0x7E92u    /* 04FE92 */
#define pointing_hand_animations_0_sprites_ADDRESS 0x7E9Au    /* 04FE9A */
#define pointing_hand_animations_1_ADDRESS 0x7EA6u    /* 04FEA6 */
#define pointing_hand_animations_1_sprites_ADDRESS 0x7EAEu    /* 04FEAE */
#define pointing_hand_animations_2_ADDRESS 0x7EBAu    /* 04FEBA */
#define pointing_hand_animations_2_sprites_ADDRESS 0x7EC2u    /* 04FEC2 */
#define pointing_hand_animations_3_ADDRESS 0x7ECEu    /* 04FECE */
#define pointing_hand_animations_3_sprites_ADDRESS 0x7ED6u    /* 04FED6 */
#define pointing_hand_animations_3_sprites_fill_ADDRESS 0x7EE2u    /* 04FEE2 */
#define pointing_hand_animations_3_sprites_rest_ADDRESS 0x7F12u    /* 04FF12 */
#define pointing_hand_animations_3_sprites_rest_2_ADDRESS 0x7F1Eu    /* 04FF1E */
#define pointing_hand_animations_3_sprites_rest_3_ADDRESS 0x7F2Au    /* 04FF2A */
#define pointing_hand_animations_3_sprites_rest_4_ADDRESS 0x7F36u    /* 04FF36 */
#define pointing_hand_animations_3_sprites_rest_5_ADDRESS 0x7F42u    /* 04FF42 */
#define pointing_hand_animations_3_sprites_rest_6_ADDRESS 0x7F4Eu    /* 04FF4E */
#define pointing_hand_animations_3_sprites_fill_2_ADDRESS 0x7F5Au    /* 04FF5A */
#define pointing_hand_animations_3_sprites_rest_7_ADDRESS 0x6000u    /* 050000 */
#define knight_6_animations_ADDRESS 0x600Cu    /* 05000C */
#define knight_6_animations_8_ADDRESS 0x602Eu    /* 05002E */
#define knight_6_animations_8_sprites_ADDRESS 0x605Au    /* 05005A */
#define knight_6_animations_8_sprites_2_ADDRESS 0x6072u    /* 050072 */
#define knight_6_animations_8_sprites_3_ADDRESS 0x6090u    /* 050090 */
#define knight_6_animations_8_sprites_4_ADDRESS 0x60AEu    /* 0500AE */
#define knight_6_animations_8_sprites_5_ADDRESS 0x60CCu    /* 0500CC */
#define knight_6_animations_8_sprites_6_ADDRESS 0x60F0u    /* 0500F0 */
#define knight_6_animations_8_sprites_7_ADDRESS 0x6114u    /* 050114 */
#define knight_6_animations_8_sprites_8_ADDRESS 0x6132u    /* 050132 */
#define knight_6_animations_8_sprites_9_ADDRESS 0x6150u    /* 050150 */
#define knight_6_animations_8_sprites_10_ADDRESS 0x616Eu    /* 05016E */
#define knight_6_animations_0_ADDRESS 0x618Cu    /* 05018C */
#define knight_6_animations_0_sprites_ADDRESS 0x6198u    /* 050198 */
#define knight_6_animations_0_sprites_2_ADDRESS 0x61AAu    /* 0501AA */
#define knight_6_animations_1_ADDRESS 0x61BCu    /* 0501BC */
#define knight_6_animations_1_sprites_ADDRESS 0x61F8u    /* 0501F8 */
#define knight_6_animations_1_sprites_2_ADDRESS 0x6216u    /* 050216 */
#define knight_6_animations_1_sprites_3_ADDRESS 0x6234u    /* 050234 */
#define knight_6_animations_1_sprites_4_ADDRESS 0x624Cu    /* 05024C */
#define knight_6_animations_1_sprites_5_ADDRESS 0x6264u    /* 050264 */
#define knight_6_animations_1_sprites_6_ADDRESS 0x627Cu    /* 05027C */
#define knight_6_animations_1_sprites_7_ADDRESS 0x628Eu    /* 05028E */
#define knight_6_animations_1_sprites_8_ADDRESS 0x62A6u    /* 0502A6 */
#define knight_6_animations_16_ADDRESS 0x62B8u    /* 0502B8 */
#define knight_6_animations_16_sprites_ADDRESS 0x62D4u    /* 0502D4 */
#define knight_6_animations_16_sprites_2_ADDRESS 0x62E6u    /* 0502E6 */
#define knight_6_animations_16_sprites_3_ADDRESS 0x62F8u    /* 0502F8 */
#define knight_6_animations_16_sprites_4_ADDRESS 0x6310u    /* 050310 */
#define knight_6_animations_15_ADDRESS 0x6328u    /* 050328 */
#define knight_6_animations_15_sprites_ADDRESS 0x6344u    /* 050344 */
#define knight_6_animations_15_sprites_2_ADDRESS 0x6356u    /* 050356 */
#define knight_6_animations_15_sprites_3_ADDRESS 0x6368u    /* 050368 */
#define knight_6_animations_15_sprites_4_ADDRESS 0x637Au    /* 05037A */
#define knight_6_animations_15_sprites_5_ADDRESS 0x638Cu    /* 05038C */
#define knight_6_animations_15_sprites_6_ADDRESS 0x639Eu    /* 05039E */
#define knight_6_animations_6_ADDRESS 0x63B0u    /* 0503B0 */
#define knight_6_animations_6_sprites_ADDRESS 0x63D8u    /* 0503D8 */
#define knight_6_animations_6_sprites_2_ADDRESS 0x63F0u    /* 0503F0 */
#define knight_6_animations_6_sprites_3_ADDRESS 0x6402u    /* 050402 */
#define knight_6_animations_6_sprites_4_ADDRESS 0x6420u    /* 050420 */
#define knight_6_animations_6_sprites_5_ADDRESS 0x643Eu    /* 05043E */
#define knight_6_animations_6_sprites_6_ADDRESS 0x645Cu    /* 05045C */
#define knight_6_animations_9_ADDRESS 0x647Au    /* 05047A */
#define knight_6_animations_9_sprites_ADDRESS 0x64CEu    /* 0504CE */
#define knight_6_animations_9_sprites_2_ADDRESS 0x64E0u    /* 0504E0 */
#define knight_6_animations_9_sprites_3_ADDRESS 0x64F2u    /* 0504F2 */
#define knight_6_animations_9_sprites_4_ADDRESS 0x6504u    /* 050504 */
#define knight_6_animations_9_sprites_5_ADDRESS 0x6516u    /* 050516 */
#define knight_6_animations_9_sprites_6_ADDRESS 0x6528u    /* 050528 */
#define knight_6_animations_9_sprites_7_ADDRESS 0x653Au    /* 05053A */
#define knight_6_animations_9_sprites_8_ADDRESS 0x654Cu    /* 05054C */
#define patty_and_selma_animations_ADDRESS 0x655Eu    /* 05055E */
#define patty_and_selma_animations_0_ADDRESS 0x6566u    /* 050566 */
#define patty_and_selma_animations_0_sprites_ADDRESS 0x6572u    /* 050572 */
#define patty_and_selma_animations_0_sprites_2_ADDRESS 0x6584u    /* 050584 */
#define patty_and_selma_animations_1_ADDRESS 0x6596u    /* 050596 */
#define patty_and_selma_animations_1_sprites_ADDRESS 0x65BAu    /* 0505BA */
#define patty_and_selma_animations_1_sprites_2_ADDRESS 0x65CCu    /* 0505CC */
#define patty_and_selma_animations_1_sprites_3_ADDRESS 0x65DEu    /* 0505DE */
#define patty_and_selma_animations_1_sprites_4_ADDRESS 0x65F0u    /* 0505F0 */
#define patty_and_selma_animations_1_sprites_5_ADDRESS 0x6602u    /* 050602 */
#define patty_and_selma_animations_2_ADDRESS 0x6614u    /* 050614 */
#define patty_and_selma_animations_2_sprites_ADDRESS 0x6620u    /* 050620 */
#define patty_and_selma_animations_2_sprites_2_ADDRESS 0x6632u    /* 050632 */
#define patty_and_selma_animations_3_ADDRESS 0x6644u    /* 050644 */
#define patty_and_selma_animations_3_sprites_ADDRESS 0x6668u    /* 050668 */
#define patty_and_selma_animations_3_sprites_2_ADDRESS 0x667Au    /* 05067A */
#define patty_and_selma_animations_3_sprites_3_ADDRESS 0x668Cu    /* 05068C */
#define patty_and_selma_animations_3_sprites_4_ADDRESS 0x669Eu    /* 05069E */
#define patty_and_selma_animations_3_sprites_5_ADDRESS 0x66B0u    /* 0506B0 */
#define grandpa_animations_ADDRESS 0x66C2u    /* 0506C2 */
#define grandpa_animations_0_ADDRESS 0x66C6u    /* 0506C6 */
#define grandpa_animations_0_sprites_ADDRESS 0x66D2u    /* 0506D2 */
#define grandpa_animations_0_sprites_2_ADDRESS 0x66EAu    /* 0506EA */
#define grandpa_animations_1_ADDRESS 0x6702u    /* 050702 */
#define grandpa_animations_1_sprites_ADDRESS 0x6726u    /* 050726 */
#define grandpa_animations_1_sprites_2_ADDRESS 0x673Eu    /* 05073E */
#define grandpa_animations_1_sprites_3_ADDRESS 0x6756u    /* 050756 */
#define grandpa_animations_1_sprites_4_ADDRESS 0x676Eu    /* 05076E */
#define grandpa_animations_1_sprites_5_ADDRESS 0x6786u    /* 050786 */
#define bleeding_gums_murphy_animations_ADDRESS 0x67AAu    /* 0507AA */
#define bleeding_gums_murphy_animations_0_ADDRESS 0x67AEu    /* 0507AE */
#define bleeding_gums_murphy_animations_0_sprites_ADDRESS 0x67C2u    /* 0507C2 */
#define bleeding_gums_murphy_animations_0_sprites_2_ADDRESS 0x67D4u    /* 0507D4 */
#define bleeding_gums_murphy_animations_0_sprites_3_ADDRESS 0x67E6u    /* 0507E6 */
#define bleeding_gums_murphy_animations_1_ADDRESS 0x6804u    /* 050804 */
#define bleeding_gums_murphy_animations_1_sprites_ADDRESS 0x6810u    /* 050810 */
#define burns_robot_3_animations_ADDRESS 0x683Au    /* 05083A */
#define burns_robot_3_animations_0_ADDRESS 0x685Eu    /* 05085E */
#define burns_robot_3_animations_0_sprites_ADDRESS 0x6872u    /* 050872 */
#define burns_robot_3_animations_0_sprites_2_ADDRESS 0x68B4u    /* 0508B4 */
#define burns_robot_3_animations_0_sprites_3_ADDRESS 0x68F6u    /* 0508F6 */
#define burns_robot_3_animations_0_sprites_4_ADDRESS 0x6938u    /* 050938 */
#define burns_robot_3_animations_1_ADDRESS 0x697Au    /* 05097A */
#define burns_robot_3_animations_2_ADDRESS 0x6986u    /* 050986 */
#define burns_robot_3_animations_2_sprites_ADDRESS 0x69A6u    /* 0509A6 */
#define burns_robot_3_animations_2_sprites_2_ADDRESS 0x69EEu    /* 0509EE */
#define burns_robot_3_animations_2_sprites_3_ADDRESS 0x6A30u    /* 050A30 */
#define burns_robot_3_animations_2_sprites_4_ADDRESS 0x6A78u    /* 050A78 */
#define burns_robot_3_animations_2_sprites_5_ADDRESS 0x6AC6u    /* 050AC6 */
#define burns_robot_3_animations_2_sprites_6_ADDRESS 0x6B1Au    /* 050B1A */
#define burns_robot_3_animations_2_sprites_7_ADDRESS 0x6B68u    /* 050B68 */
#define burns_robot_3_animations_3_ADDRESS 0x6BB6u    /* 050BB6 */
#define burns_robot_3_animations_3_sprites_ADDRESS 0x6BCAu    /* 050BCA */
#define burns_robot_3_animations_3_sprites_2_ADDRESS 0x6C18u    /* 050C18 */
#define burns_robot_3_animations_3_sprites_3_ADDRESS 0x6C66u    /* 050C66 */
#define burns_robot_3_animations_4_ADDRESS 0x6CBAu    /* 050CBA */
#define burns_robot_3_animations_4_sprites_ADDRESS 0x6CC6u    /* 050CC6 */
#define burns_robot_3_animations_4_sprites_2_ADDRESS 0x6D0Eu    /* 050D0E */
#define burns_robot_3_animations_5_ADDRESS 0x6D56u    /* 050D56 */
#define burns_robot_3_animations_5_sprites_ADDRESS 0x6D7Au    /* 050D7A */
#define burns_robot_3_animations_5_sprites_2_ADDRESS 0x6DC2u    /* 050DC2 */
#define burns_robot_3_animations_5_sprites_3_ADDRESS 0x6E04u    /* 050E04 */
#define burns_robot_3_animations_5_sprites_4_ADDRESS 0x6E5Eu    /* 050E5E */
#define burns_robot_3_animations_5_sprites_5_ADDRESS 0x6E8Eu    /* 050E8E */
#define burns_robot_3_animations_5_sprites_6_ADDRESS 0x6ECAu    /* 050ECA */
#define burns_robot_3_animations_5_sprites_7_ADDRESS 0x6F06u    /* 050F06 */
#define burns_robot_3_animations_6_ADDRESS 0x6F42u    /* 050F42 */
#define burns_robot_3_animations_6_sprites_ADDRESS 0x6F5Eu    /* 050F5E */
#define burns_robot_3_animations_6_sprites_2_ADDRESS 0x6FB2u    /* 050FB2 */
#define burns_robot_3_animations_6_sprites_3_ADDRESS 0x7006u    /* 051006 */
#define burns_robot_3_animations_6_sprites_4_ADDRESS 0x7060u    /* 051060 */
#define burns_robot_3_animations_6_sprites_5_ADDRESS 0x70BAu    /* 0510BA */
#define burns_robot_3_animations_7_ADDRESS 0x7114u    /* 051114 */
#define burns_robot_3_animations_7_sprites_ADDRESS 0x7150u    /* 051150 */
#define burns_robot_3_animations_7_sprites_2_ADDRESS 0x7192u    /* 051192 */
#define burns_robot_3_animations_7_sprites_3_ADDRESS 0x71DAu    /* 0511DA */
#define burns_robot_3_animations_7_sprites_4_ADDRESS 0x7222u    /* 051222 */
#define burns_robot_3_animations_7_sprites_5_ADDRESS 0x7276u    /* 051276 */
#define burns_robot_3_animations_7_sprites_6_ADDRESS 0x72CAu    /* 0512CA */
#define burns_robot_3_animations_7_sprites_7_ADDRESS 0x732Au    /* 05132A */
#define burns_robot_3_animations_7_sprites_8_ADDRESS 0x738Au    /* 05138A */
#define burns_robot_3_animations_8_ADDRESS 0x73EAu    /* 0513EA */
#define burns_robot_3_animations_8_sprites_ADDRESS 0x73FAu    /* 0513FA */
#define burns_robot_3_animations_8_sprites_2_ADDRESS 0x7400u    /* 051400 */
#define burns_robot_3_animations_8_sprites_3_ADDRESS 0x7406u    /* 051406 */
#define burns_robot_3_animations_9_ADDRESS 0x740Cu    /* 05140C */
#define burns_robot_3_animations_9_sprites_ADDRESS 0x7418u    /* 051418 */
#define burns_robot_3_animations_9_sprites_2_ADDRESS 0x745Au    /* 05145A */
#define burns_robot_3_animations_10_ADDRESS 0x749Cu    /* 05149C */
#define burns_robot_3_animations_10_sprites_ADDRESS 0x74ACu    /* 0514AC */
#define burns_robot_3_animations_10_sprites_2_ADDRESS 0x74F4u    /* 0514F4 */
#define burns_robot_3_animations_11_ADDRESS 0x7536u    /* 051536 */
#define burns_robot_3_animations_11_sprites_ADDRESS 0x7572u    /* 051572 */
#define burns_robot_3_animations_11_sprites_2_ADDRESS 0x75BAu    /* 0515BA */
#define burns_robot_3_animations_11_sprites_3_ADDRESS 0x75FCu    /* 0515FC */
#define burns_robot_3_animations_11_sprites_4_ADDRESS 0x764Au    /* 05164A */
#define burns_robot_3_animations_11_sprites_5_ADDRESS 0x7698u    /* 051698 */
#define burns_robot_3_animations_11_sprites_6_ADDRESS 0x76E6u    /* 0516E6 */
#define burns_robot_3_animations_11_sprites_7_ADDRESS 0x7734u    /* 051734 */
#define burns_robot_3_animations_12_ADDRESS 0x7782u    /* 051782 */
#define burns_robot_3_animations_12_sprites_ADDRESS 0x7796u    /* 051796 */
#define burns_robot_3_animations_12_sprites_2_ADDRESS 0x779Cu    /* 05179C */
#define burns_robot_3_animations_12_sprites_3_ADDRESS 0x77A2u    /* 0517A2 */
#define burns_robot_3_animations_13_ADDRESS 0x77A8u    /* 0517A8 */
#define burns_robot_3_animations_13_sprites_ADDRESS 0x77DCu    /* 0517DC */
#define burns_robot_3_animations_13_sprites_2_ADDRESS 0x780Cu    /* 05180C */
#define burns_robot_3_animations_13_sprites_3_ADDRESS 0x7848u    /* 051848 */
#define burns_robot_3_animations_13_sprites_4_ADDRESS 0x7884u    /* 051884 */
#define burns_robot_3_animations_13_sprites_5_ADDRESS 0x78C0u    /* 0518C0 */
#define burns_robot_3_animations_13_sprites_6_ADDRESS 0x78FCu    /* 0518FC */
#define burns_robot_3_animations_13_sprites_7_ADDRESS 0x7938u    /* 051938 */
#define burns_robot_3_animations_13_sprites_8_ADDRESS 0x7974u    /* 051974 */
#define burns_robot_3_animations_13_sprites_9_ADDRESS 0x79B0u    /* 0519B0 */
#define burns_robot_3_animations_14_ADDRESS 0x79ECu    /* 0519EC */
#define burns_robot_3_animations_14_sprites_ADDRESS 0x7A08u    /* 051A08 */
#define burns_robot_3_animations_14_sprites_2_ADDRESS 0x7A56u    /* 051A56 */
#define burns_robot_3_animations_14_sprites_3_ADDRESS 0x7AAAu    /* 051AAA */
#define burns_robot_3_animations_14_sprites_4_ADDRESS 0x7B0Au    /* 051B0A */
#define burns_robot_3_animations_15_ADDRESS 0x7B5Eu    /* 051B5E */
#define burns_robot_3_animations_15_sprites_ADDRESS 0x7B6Eu    /* 051B6E */
#define burns_robot_3_animations_15_sprites_2_ADDRESS 0x7B80u    /* 051B80 */
#define burns_robot_3_animations_15_sprites_3_ADDRESS 0x7B92u    /* 051B92 */
#define burns_robot_3_animations_16_ADDRESS 0x7BA4u    /* 051BA4 */
#define burns_robot_3_animations_16_sprites_ADDRESS 0x7BB8u    /* 051BB8 */
#define burns_robot_3_animations_16_sprites_2_ADDRESS 0x7BBEu    /* 051BBE */
#define burns_robot_3_animations_16_sprites_3_ADDRESS 0x7BC4u    /* 051BC4 */
#define burns_robot_3_animations_16_sprites_4_ADDRESS 0x7BCAu    /* 051BCA */
#define burns_robot_3_animations_17_ADDRESS 0x7BD0u    /* 051BD0 */
#define burns_robot_3_animations_17_sprites_ADDRESS 0x7BD8u    /* 051BD8 */
#define frog_animations_ADDRESS 0x7BDEu    /* 051BDE */
#define frog_animations_0_ADDRESS 0x7BE6u    /* 051BE6 */
#define frog_animations_0_sprites_ADDRESS 0x7BFAu    /* 051BFA */
#define frog_animations_0_sprites_2_ADDRESS 0x7C00u    /* 051C00 */
#define frog_animations_0_sprites_3_ADDRESS 0x7C0Cu    /* 051C0C */
#define frog_animations_1_ADDRESS 0x7C18u    /* 051C18 */
#define frog_animations_1_sprites_ADDRESS 0x7C38u    /* 051C38 */
#define frog_animations_1_sprites_2_ADDRESS 0x7C3Eu    /* 051C3E */
#define frog_animations_1_sprites_3_ADDRESS 0x7C4Au    /* 051C4A */
#define frog_animations_2_ADDRESS 0x7C50u    /* 051C50 */
#define frog_animations_3_ADDRESS 0x7C5Cu    /* 051C5C */
#define frog_animations_3_sprites_ADDRESS 0x7C64u    /* 051C64 */
#define frog_animations_3_sprites_fill_ADDRESS 0x7C6Au    /* 051C6A */
#define frog_animations_3_sprites_rest_ADDRESS 0x7C98u    /* 051C98 */
#define frog_animations_3_sprites_rest_2_ADDRESS 0x7CB4u    /* 051CB4 */
#define frog_animations_3_sprites_rest_3_ADDRESS 0x7CC6u    /* 051CC6 */
#define frog_animations_3_sprites_rest_4_ADDRESS 0x7CD8u    /* 051CD8 */
#define frog_animations_3_sprites_rest_5_ADDRESS 0x7CEAu    /* 051CEA */
#define frog_animations_3_sprites_rest_6_ADDRESS 0x7CFCu    /* 051CFC */
#define frog_animations_3_sprites_rest_7_ADDRESS 0x7D08u    /* 051D08 */
#define frog_animations_3_sprites_rest_8_ADDRESS 0x7D14u    /* 051D14 */
#define frog_animations_3_sprites_rest_9_ADDRESS 0x7D20u    /* 051D20 */
#define frog_animations_3_sprites_rest_10_ADDRESS 0x7D2Cu    /* 051D2C */
#define frog_animations_3_sprites_rest_11_ADDRESS 0x7D3Eu    /* 051D3E */
#define frog_animations_3_sprites_rest_12_ADDRESS 0x7D50u    /* 051D50 */
#define frog_animations_3_sprites_rest_13_ADDRESS 0x7D5Cu    /* 051D5C */
#define frog_animations_3_sprites_rest_14_ADDRESS 0x7D6Eu    /* 051D6E */
#define frog_animations_3_sprites_rest_15_ADDRESS 0x7D80u    /* 051D80 */
#define frog_animations_3_sprites_rest_16_ADDRESS 0x7D8Cu    /* 051D8C */
#define frog_animations_3_sprites_rest_17_ADDRESS 0x7D9Eu    /* 051D9E */
#define frog_animations_3_sprites_rest_18_ADDRESS 0x7DB0u    /* 051DB0 */
#define frog_animations_3_sprites_rest_19_ADDRESS 0x7DBCu    /* 051DBC */
#define frog_animations_3_sprites_rest_20_ADDRESS 0x7DCEu    /* 051DCE */
#define frog_animations_3_sprites_rest_21_ADDRESS 0x7DE0u    /* 051DE0 */
#define frog_animations_3_sprites_rest_22_ADDRESS 0x7DECu    /* 051DEC */
#define frog_animations_3_sprites_rest_23_ADDRESS 0x7DF8u    /* 051DF8 */
#define frog_animations_3_sprites_fill_2_ADDRESS 0x7E04u    /* 051E04 */
#define frog_animations_3_sprites_rest_24_ADDRESS 0x7E0Eu    /* 051E0E */
#define frog_animations_3_sprites_rest_25_ADDRESS 0x7E2Au    /* 051E2A */
#define frog_animations_3_sprites_rest_26_ADDRESS 0x7E36u    /* 051E36 */
#define frog_animations_3_sprites_rest_27_ADDRESS 0x7E42u    /* 051E42 */
#define frog_animations_3_sprites_rest_28_ADDRESS 0x7E4Eu    /* 051E4E */
#define frog_animations_3_sprites_rest_29_ADDRESS 0x7E5Au    /* 051E5A */
#define frog_animations_3_sprites_rest_30_ADDRESS 0x7E76u    /* 051E76 */
#define frog_animations_3_sprites_rest_31_ADDRESS 0x7E8Eu    /* 051E8E */
#define frog_animations_3_sprites_rest_32_ADDRESS 0x7EA6u    /* 051EA6 */
#define frog_animations_3_sprites_rest_33_ADDRESS 0x7EBEu    /* 051EBE */
#define frog_animations_3_sprites_rest_34_ADDRESS 0x7ED6u    /* 051ED6 */
#define frog_animations_3_sprites_rest_35_ADDRESS 0x7EE2u    /* 051EE2 */
#define frog_animations_3_sprites_rest_36_ADDRESS 0x7EFAu    /* 051EFA */
#define frog_animations_3_sprites_rest_37_ADDRESS 0x7F12u    /* 051F12 */
#define frog_animations_3_sprites_rest_38_ADDRESS 0x7F1Eu    /* 051F1E */
#define frog_animations_3_sprites_rest_39_ADDRESS 0x7F2Au    /* 051F2A */
#define frog_animations_3_sprites_rest_40_ADDRESS 0x7F36u    /* 051F36 */
#define frog_animations_3_sprites_rest_41_ADDRESS 0x7F42u    /* 051F42 */
#define frog_animations_3_sprites_rest_42_ADDRESS 0x7F4Eu    /* 051F4E */
#define frog_animations_3_sprites_fill_3_ADDRESS 0x7F5Au    /* 051F5A */
#define frog_animations_3_sprites_rest_43_ADDRESS 0x6000u    /* 052000 */
#define burns_robot_animations_2_ADDRESS 0x600Au    /* 05200A */
#define burns_robot_animations_2_0_ADDRESS 0x6032u    /* 052032 */
#define burns_robot_animations_2_0_sprites_ADDRESS 0x604Au    /* 05204A */
#define burns_robot_animations_2_0_sprites_2_ADDRESS 0x6092u    /* 052092 */
#define burns_robot_animations_2_0_sprites_3_ADDRESS 0x60ECu    /* 0520EC */
#define burns_robot_animations_2_1_ADDRESS 0x6146u    /* 052146 */
#define burns_robot_animations_2_1_sprites_ADDRESS 0x616Eu    /* 05216E */
#define burns_robot_animations_2_1_sprites_2_ADDRESS 0x61B6u    /* 0521B6 */
#define burns_robot_animations_2_1_sprites_3_ADDRESS 0x61FEu    /* 0521FE */
#define burns_robot_animations_2_2_ADDRESS 0x6246u    /* 052246 */
#define burns_robot_animations_2_2_sprites_ADDRESS 0x625Au    /* 05225A */
#define burns_robot_animations_2_2_sprites_2_ADDRESS 0x6260u    /* 052260 */
#define burns_robot_animations_2_2_sprites_3_ADDRESS 0x6266u    /* 052266 */
#define burns_robot_animations_2_2_sprites_4_ADDRESS 0x626Cu    /* 05226C */
#define burns_robot_animations_2_3_ADDRESS 0x6272u    /* 052272 */
#define burns_robot_animations_2_3_sprites_ADDRESS 0x6282u    /* 052282 */
#define burns_robot_animations_2_3_sprites_2_ADDRESS 0x62BEu    /* 0522BE */
#define burns_robot_animations_2_3_sprites_3_ADDRESS 0x6300u    /* 052300 */
#define burns_robot_animations_2_4_ADDRESS 0x6342u    /* 052342 */
#define burns_robot_animations_2_4_sprites_ADDRESS 0x6366u    /* 052366 */
#define burns_robot_animations_2_4_sprites_2_ADDRESS 0x63AEu    /* 0523AE */
#define burns_robot_animations_2_4_sprites_3_ADDRESS 0x63F6u    /* 0523F6 */
#define burns_robot_animations_2_4_sprites_4_ADDRESS 0x643Eu    /* 05243E */
#define burns_robot_animations_2_4_sprites_5_ADDRESS 0x648Cu    /* 05248C */
#define burns_robot_animations_2_4_sprites_6_ADDRESS 0x64DAu    /* 0524DA */
#define burns_robot_animations_2_4_sprites_7_ADDRESS 0x651Cu    /* 05251C */
#define burns_robot_animations_2_4_sprites_8_ADDRESS 0x6564u    /* 052564 */
#define burns_robot_animations_2_5_ADDRESS 0x65A6u    /* 0525A6 */
#define burns_robot_animations_2_5_sprites_ADDRESS 0x65C6u    /* 0525C6 */
#define burns_robot_animations_2_5_sprites_2_ADDRESS 0x660Eu    /* 05260E */
#define burns_robot_animations_2_5_sprites_3_ADDRESS 0x6650u    /* 052650 */
#define burns_robot_animations_2_5_sprites_4_ADDRESS 0x66AAu    /* 0526AA */
#define burns_robot_animations_2_5_sprites_5_ADDRESS 0x66FEu    /* 0526FE */
#define burns_robot_animations_2_6_ADDRESS 0x674Cu    /* 05274C */
#define burns_robot_animations_2_6_sprites_ADDRESS 0x6770u    /* 052770 */
#define burns_robot_animations_2_6_sprites_2_ADDRESS 0x67BEu    /* 0527BE */
#define burns_robot_animations_2_6_sprites_3_ADDRESS 0x680Cu    /* 05280C */
#define burns_robot_animations_2_6_sprites_4_ADDRESS 0x685Au    /* 05285A */
#define burns_robot_animations_2_6_sprites_5_ADDRESS 0x68AEu    /* 0528AE */
#define burns_robot_animations_2_7_ADDRESS 0x68F6u    /* 0528F6 */
#define burns_robot_animations_2_7_sprites_ADDRESS 0x690Au    /* 05290A */
#define burns_robot_animations_2_7_sprites_2_ADDRESS 0x6910u    /* 052910 */
#define burns_robot_animations_2_7_sprites_3_ADDRESS 0x6916u    /* 052916 */
#define burns_robot_animations_2_7_sprites_4_ADDRESS 0x691Cu    /* 05291C */
#define burns_robot_animations_2_8_ADDRESS 0x6922u    /* 052922 */
#define burns_robot_animations_2_9_ADDRESS 0x692Au    /* 05292A */
#define burns_robot_animations_2_9_sprites_ADDRESS 0x694Eu    /* 05294E */
#define burns_robot_animations_2_9_sprites_2_ADDRESS 0x695Au    /* 05295A */
#define burns_robot_animations_2_9_sprites_3_ADDRESS 0x6972u    /* 052972 */
#define burns_robot_animations_2_9_sprites_4_ADDRESS 0x6984u    /* 052984 */
#define burns_robot_animations_2_9_sprites_5_ADDRESS 0x69A2u    /* 0529A2 */
#define burns_robot_animations_2_9_sprites_6_ADDRESS 0x69CCu    /* 0529CC */
#define burns_robot_animations_2_9_sprites_7_ADDRESS 0x6A08u    /* 052A08 */
#define burns_robot_animations_2_9_sprites_8_ADDRESS 0x6A3Eu    /* 052A3E */
#define burns_robot_animations_2_10_ADDRESS 0x6A8Cu    /* 052A8C */
#define burns_robot_animations_2_10_sprites_ADDRESS 0x6AB8u    /* 052AB8 */
#define burns_robot_animations_2_10_sprites_2_ADDRESS 0x6B00u    /* 052B00 */
#define burns_robot_animations_2_10_sprites_3_ADDRESS 0x6B48u    /* 052B48 */
#define burns_robot_animations_2_10_sprites_4_ADDRESS 0x6B90u    /* 052B90 */
#define burns_robot_animations_2_10_sprites_5_ADDRESS 0x6BCCu    /* 052BCC */
#define burns_robot_animations_2_10_sprites_6_ADDRESS 0x6C14u    /* 052C14 */
#define burns_robot_animations_2_10_sprites_7_ADDRESS 0x6C5Cu    /* 052C5C */
#define burns_robot_animations_2_10_sprites_8_ADDRESS 0x6C98u    /* 052C98 */
#define burns_robot_animations_2_10_sprites_9_ADDRESS 0x6CD4u    /* 052CD4 */
#define burns_robot_animations_2_11_ADDRESS 0x6D10u    /* 052D10 */
#define burns_robot_animations_2_11_sprites_ADDRESS 0x6D1Cu    /* 052D1C */
#define burns_robot_animations_2_11_sprites_2_ADDRESS 0x6D6Au    /* 052D6A */
#define burns_robot_animations_2_13_ADDRESS 0x6DB8u    /* 052DB8 */
#define burns_robot_animations_2_13_sprites_ADDRESS 0x6DE4u    /* 052DE4 */
#define burns_robot_animations_2_13_sprites_2_ADDRESS 0x6E2Cu    /* 052E2C */
#define burns_robot_animations_2_13_sprites_3_ADDRESS 0x6E74u    /* 052E74 */
#define burns_robot_animations_2_13_sprites_4_ADDRESS 0x6EBCu    /* 052EBC */
#define burns_robot_animations_2_13_sprites_5_ADDRESS 0x6F04u    /* 052F04 */
#define burns_robot_animations_2_13_sprites_6_ADDRESS 0x6F4Cu    /* 052F4C */
#define burns_robot_animations_2_13_sprites_7_ADDRESS 0x6F88u    /* 052F88 */
#define burns_robot_animations_2_13_sprites_8_ADDRESS 0x6FD0u    /* 052FD0 */
#define burns_robot_animations_2_13_sprites_9_ADDRESS 0x7018u    /* 053018 */
#define burns_robot_animations_2_13_sprites_10_ADDRESS 0x7054u    /* 053054 */
#define burns_robot_animations_2_14_ADDRESS 0x7090u    /* 053090 */
#define burns_robot_animations_2_14_sprites_ADDRESS 0x70B4u    /* 0530B4 */
#define burns_robot_animations_2_14_sprites_2_ADDRESS 0x7102u    /* 053102 */
#define burns_robot_animations_2_14_sprites_3_ADDRESS 0x714Au    /* 05314A */
#define burns_robot_animations_2_14_sprites_4_ADDRESS 0x71A4u    /* 0531A4 */
#define burns_robot_animations_2_15_ADDRESS 0x71FEu    /* 0531FE */
#define burns_robot_animations_2_16_ADDRESS 0x720Au    /* 05320A */
#define burns_robot_animations_2_16_sprites_ADDRESS 0x721Eu    /* 05321E */
#define burns_robot_animations_2_16_sprites_2_ADDRESS 0x7224u    /* 053224 */
#define burns_robot_animations_2_16_sprites_3_ADDRESS 0x722Au    /* 05322A */
#define burns_robot_animations_2_16_sprites_4_ADDRESS 0x7230u    /* 053230 */
#define burns_robot_animations_2_17_ADDRESS 0x7236u    /* 053236 */
#define burns_robot_animations_2_17_sprites_ADDRESS 0x723Eu    /* 05323E */
#define burns_robot_animations_2_18_ADDRESS 0x7244u    /* 053244 */
#define burns_robot_animations_2_18_sprites_ADDRESS 0x7250u    /* 053250 */
#define burns_robot_animations_2_18_sprites_2_ADDRESS 0x729Eu    /* 05329E */
#define burns_robot_animations_2_19_ADDRESS 0x72E6u    /* 0532E6 */
#define burns_robot_animations_2_19_sprites_ADDRESS 0x72F2u    /* 0532F2 */
#define burns_robot_animations_2_12_ADDRESS 0x72FEu    /* 0532FE */
#define burns_robot_animations_2_12_sprites_ADDRESS 0x7322u    /* 053322 */
#define burns_robot_animations_2_12_sprites_2_ADDRESS 0x736Au    /* 05336A */
#define burns_robot_animations_2_12_sprites_3_ADDRESS 0x73ACu    /* 0533AC */
#define burns_robot_animations_2_12_sprites_4_ADDRESS 0x73FAu    /* 0533FA */
#define burns_robot_animations_2_12_sprites_5_ADDRESS 0x7442u    /* 053442 */
#define burns_robot_animations_2_12_sprites_6_ADDRESS 0x7490u    /* 053490 */
#define burns_robot_animations_2_12_sprites_7_ADDRESS 0x74D2u    /* 0534D2 */
#define burns_robot_animations_2_12_sprites_8_ADDRESS 0x751Au    /* 05351A */
#define mr_burns_animations_ADDRESS 0x755Cu    /* 05355C */
#define mr_burns_animations_0_ADDRESS 0x7564u    /* 053564 */
#define mr_burns_animations_0_sprites_ADDRESS 0x7588u    /* 053588 */
#define mr_burns_animations_0_sprites_2_ADDRESS 0x75A0u    /* 0535A0 */
#define mr_burns_animations_0_sprites_3_ADDRESS 0x75B8u    /* 0535B8 */
#define mr_burns_animations_0_sprites_4_ADDRESS 0x75D0u    /* 0535D0 */
#define mr_burns_animations_1_ADDRESS 0x75E8u    /* 0535E8 */
#define mr_burns_animations_1_sprites_ADDRESS 0x75F8u    /* 0535F8 */
#define mr_burns_animations_1_sprites_2_ADDRESS 0x7610u    /* 053610 */
#define mr_burns_animations_1_sprites_3_ADDRESS 0x762Eu    /* 05362E */
#define mr_burns_animations_2_ADDRESS 0x7640u    /* 053640 */
#define mr_burns_animations_2_sprites_ADDRESS 0x764Cu    /* 05364C */
#define mr_burns_animations_3_ADDRESS 0x765Eu    /* 05365E */
#define mr_burns_animations_3_sprites_ADDRESS 0x7666u    /* 053666 */
#define channel_6_scenery_animations_ADDRESS 0x7678u    /* 053678 */
#define channel_6_scenery_animations_0_ADDRESS 0x76AAu    /* 0536AA */
#define channel_6_scenery_animations_0_sprites_ADDRESS 0x76B6u    /* 0536B6 */
#define channel_6_scenery_animations_0_sprites_2_ADDRESS 0x76BCu    /* 0536BC */
#define channel_6_scenery_animations_1_ADDRESS 0x76C2u    /* 0536C2 */
#define channel_6_scenery_animations_1_sprites_ADDRESS 0x76CAu    /* 0536CA */
#define channel_6_scenery_animations_2_ADDRESS 0x76D6u    /* 0536D6 */
#define channel_6_scenery_animations_2_sprites_ADDRESS 0x76EAu    /* 0536EA */
#define channel_6_scenery_animations_2_sprites_2_ADDRESS 0x76F6u    /* 0536F6 */
#define channel_6_scenery_animations_2_sprites_3_ADDRESS 0x7702u    /* 053702 */
#define channel_6_scenery_animations_2_sprites_4_ADDRESS 0x770Eu    /* 05370E */
#define channel_6_scenery_animations_3_ADDRESS 0x771Au    /* 05371A */
#define channel_6_scenery_animations_3_sprites_ADDRESS 0x772Eu    /* 05372E */
#define channel_6_scenery_animations_3_sprites_2_ADDRESS 0x7740u    /* 053740 */
#define channel_6_scenery_animations_3_sprites_3_ADDRESS 0x775Eu    /* 05375E */
#define channel_6_scenery_animations_3_sprites_4_ADDRESS 0x777Cu    /* 05377C */
#define channel_6_scenery_animations_4_ADDRESS 0x778Eu    /* 05378E */
#define channel_6_scenery_animations_4_sprites_ADDRESS 0x779Eu    /* 05379E */
#define channel_6_scenery_animations_4_sprites_2_ADDRESS 0x77BCu    /* 0537BC */
#define channel_6_scenery_animations_5_ADDRESS 0x77E6u    /* 0537E6 */
#define channel_6_scenery_animations_5_sprites_ADDRESS 0x77FAu    /* 0537FA */
#define channel_6_scenery_animations_5_sprites_2_ADDRESS 0x780Cu    /* 05380C */
#define channel_6_scenery_animations_6_ADDRESS 0x782Au    /* 05382A */
#define channel_6_scenery_animations_6_sprites_ADDRESS 0x783Au    /* 05383A */
#define channel_6_scenery_animations_7_ADDRESS 0x7864u    /* 053864 */
#define channel_6_scenery_animations_8_ADDRESS 0x786Cu    /* 05386C */
#define channel_6_scenery_animations_9_ADDRESS 0x7874u    /* 053874 */
#define channel_6_scenery_animations_9_sprites_ADDRESS 0x787Cu    /* 05387C */
#define channel_6_scenery_animations_10_ADDRESS 0x7888u    /* 053888 */
#define channel_6_scenery_animations_10_sprites_ADDRESS 0x7894u    /* 053894 */
#define channel_6_scenery_animations_10_sprites_2_ADDRESS 0x78A6u    /* 0538A6 */
#define channel_6_scenery_animations_11_ADDRESS 0x78B8u    /* 0538B8 */
#define channel_6_scenery_animations_12_ADDRESS 0x78C4u    /* 0538C4 */
#define channel_6_scenery_animations_12_sprites_ADDRESS 0x78CCu    /* 0538CC */
#define channel_6_scenery_animations_13_ADDRESS 0x78D8u    /* 0538D8 */
#define channel_6_scenery_animations_13_sprites_ADDRESS 0x78E0u    /* 0538E0 */
#define channel_6_scenery_animations_14_ADDRESS 0x78F8u    /* 0538F8 */
#define channel_6_scenery_animations_14_sprites_ADDRESS 0x7900u    /* 053900 */
#define channel_6_scenery_animations_15_ADDRESS 0x7918u    /* 053918 */
#define channel_6_scenery_animations_16_ADDRESS 0x7930u    /* 053930 */
#define channel_6_scenery_animations_16_sprites_ADDRESS 0x7938u    /* 053938 */
#define channel_6_scenery_animations_17_ADDRESS 0x794Au    /* 05394A */
#define channel_6_scenery_animations_17_sprites_ADDRESS 0x7956u    /* 053956 */
#define channel_6_scenery_animations_18_ADDRESS 0x7968u    /* 053968 */
#define channel_6_scenery_animations_18_sprites_ADDRESS 0x7978u    /* 053978 */
#define channel_6_scenery_animations_18_sprites_2_ADDRESS 0x797Eu    /* 05397E */
#define channel_6_scenery_animations_18_sprites_3_ADDRESS 0x7984u    /* 053984 */
#define channel_6_scenery_animations_19_ADDRESS 0x798Au    /* 05398A */
#define channel_6_scenery_animations_19_sprites_ADDRESS 0x799Eu    /* 05399E */
#define channel_6_scenery_animations_19_sprites_2_ADDRESS 0x79B6u    /* 0539B6 */
#define channel_6_scenery_animations_19_sprites_3_ADDRESS 0x79CEu    /* 0539CE */
#define channel_6_scenery_animations_19_sprites_4_ADDRESS 0x79E6u    /* 0539E6 */
#define channel_6_scenery_animations_20_ADDRESS 0x7A10u    /* 053A10 */
#define channel_6_scenery_animations_20_sprites_ADDRESS 0x7A1Cu    /* 053A1C */
#define channel_6_scenery_animations_21_ADDRESS 0x7A46u    /* 053A46 */
#define channel_6_scenery_animations_21_sprites_ADDRESS 0x7A52u    /* 053A52 */
#define channel_6_scenery_animations_21_sprites_2_ADDRESS 0x7A7Cu    /* 053A7C */
#define channel_6_scenery_animations_22_ADDRESS 0x7AACu    /* 053AAC */
#define channel_6_scenery_animations_23_ADDRESS 0x7ABCu    /* 053ABC */
#define channel_6_scenery_animations_23_sprites_ADDRESS 0x7AC8u    /* 053AC8 */
#define channel_6_scenery_animations_23_sprites_2_ADDRESS 0x7ACEu    /* 053ACE */
#define channel_6_scenery_animations_24_ADDRESS 0x7AD4u    /* 053AD4 */
#define channel_6_scenery_animations_24_sprites_ADDRESS 0x7AECu    /* 053AEC */
#define channel_6_scenery_animations_24_sprites_2_ADDRESS 0x7AF2u    /* 053AF2 */
#define channel_6_scenery_animations_24_sprites_3_ADDRESS 0x7AF8u    /* 053AF8 */
#define channel_6_scenery_animations_24_sprites_4_ADDRESS 0x7AFEu    /* 053AFE */
#define girl_with_food_animations_ADDRESS 0x7B0Au    /* 053B0A */
#define girl_with_food_animations_8_ADDRESS 0x7B20u    /* 053B20 */
#define girl_with_food_animations_8_sprites_ADDRESS 0x7B3Cu    /* 053B3C */
#define girl_with_food_animations_8_sprites_2_ADDRESS 0x7B48u    /* 053B48 */
#define girl_with_food_animations_8_sprites_3_ADDRESS 0x7B54u    /* 053B54 */
#define girl_with_food_animations_8_sprites_4_ADDRESS 0x7B60u    /* 053B60 */
#define girl_with_food_animations_0_ADDRESS 0x7B6Cu    /* 053B6C */
#define girl_with_food_animations_0_sprites_ADDRESS 0x7B88u    /* 053B88 */
#define girl_with_food_animations_0_sprites_2_ADDRESS 0x7B9Au    /* 053B9A */
#define girl_with_food_animations_0_sprites_3_ADDRESS 0x7BACu    /* 053BAC */
#define girl_with_food_animations_0_sprites_4_ADDRESS 0x7BBEu    /* 053BBE */
#define girl_with_food_animations_2_ADDRESS 0x7BD0u    /* 053BD0 */
#define girl_with_food_animations_2_sprites_ADDRESS 0x7BECu    /* 053BEC */
#define girl_with_food_animations_2_sprites_2_ADDRESS 0x7BFEu    /* 053BFE */
#define girl_with_food_animations_2_sprites_3_ADDRESS 0x7C10u    /* 053C10 */
#define girl_with_food_animations_2_sprites_4_ADDRESS 0x7C22u    /* 053C22 */
#define girl_with_food_animations_4_ADDRESS 0x7C34u    /* 053C34 */
#define girl_with_food_animations_4_sprites_ADDRESS 0x7C50u    /* 053C50 */
#define girl_with_food_animations_4_sprites_2_ADDRESS 0x7C62u    /* 053C62 */
#define girl_with_food_animations_4_sprites_3_ADDRESS 0x7C74u    /* 053C74 */
#define girl_with_food_animations_4_sprites_4_ADDRESS 0x7C86u    /* 053C86 */
#define girl_with_food_animations_6_ADDRESS 0x7C98u    /* 053C98 */
#define girl_with_food_animations_6_sprites_ADDRESS 0x7CB4u    /* 053CB4 */
#define girl_with_food_animations_6_sprites_2_ADDRESS 0x7CC6u    /* 053CC6 */
#define girl_with_food_animations_6_sprites_3_ADDRESS 0x7CD8u    /* 053CD8 */
#define girl_with_food_animations_6_sprites_4_ADDRESS 0x7CEAu    /* 053CEA */
#define girl_with_food_animations_9_ADDRESS 0x7CFCu    /* 053CFC */
#define girl_with_food_animations_9_sprites_ADDRESS 0x7D08u    /* 053D08 */
#define girl_with_food_animations_9_sprites_2_ADDRESS 0x7D14u    /* 053D14 */
#define girl_with_food_animations_1_ADDRESS 0x7D20u    /* 053D20 */
#define girl_with_food_animations_1_sprites_ADDRESS 0x7D2Cu    /* 053D2C */
#define girl_with_food_animations_1_sprites_2_ADDRESS 0x7D3Eu    /* 053D3E */
#define girl_with_food_animations_3_ADDRESS 0x7D50u    /* 053D50 */
#define girl_with_food_animations_3_sprites_ADDRESS 0x7D5Cu    /* 053D5C */
#define girl_with_food_animations_3_sprites_2_ADDRESS 0x7D6Eu    /* 053D6E */
#define girl_with_food_animations_5_ADDRESS 0x7D80u    /* 053D80 */
#define girl_with_food_animations_5_sprites_ADDRESS 0x7D8Cu    /* 053D8C */
#define girl_with_food_animations_5_sprites_2_ADDRESS 0x7D9Eu    /* 053D9E */
#define girl_with_food_animations_7_ADDRESS 0x7DB0u    /* 053DB0 */
#define girl_with_food_animations_7_sprites_ADDRESS 0x7DBCu    /* 053DBC */
#define girl_with_food_animations_7_sprites_2_ADDRESS 0x7DCEu    /* 053DCE */
#define girl_with_food_animations_10_ADDRESS 0x7DE0u    /* 053DE0 */
#define girl_with_food_animations_10_sprites_ADDRESS 0x7DECu    /* 053DEC */
#define girl_with_food_animations_10_sprites_2_ADDRESS 0x7DF8u    /* 053DF8 */
#define nelson_animations_ADDRESS 0x7E04u    /* 053E04 */
#define nelson_animations_0_ADDRESS 0x7E0Eu    /* 053E0E */
#define nelson_animations_0_sprites_ADDRESS 0x7E2Au    /* 053E2A */
#define nelson_animations_0_sprites_2_ADDRESS 0x7E36u    /* 053E36 */
#define nelson_animations_0_sprites_3_ADDRESS 0x7E42u    /* 053E42 */
#define nelson_animations_0_sprites_4_ADDRESS 0x7E4Eu    /* 053E4E */
#define nelson_animations_1_ADDRESS 0x7E5Au    /* 053E5A */
#define nelson_animations_1_sprites_ADDRESS 0x7E76u    /* 053E76 */
#define nelson_animations_1_sprites_2_ADDRESS 0x7E8Eu    /* 053E8E */
#define nelson_animations_1_sprites_3_ADDRESS 0x7EA6u    /* 053EA6 */
#define nelson_animations_1_sprites_4_ADDRESS 0x7EBEu    /* 053EBE */
#define nelson_animations_2_ADDRESS 0x7ED6u    /* 053ED6 */
#define nelson_animations_2_sprites_ADDRESS 0x7EE2u    /* 053EE2 */
#define nelson_animations_2_sprites_2_ADDRESS 0x7EFAu    /* 053EFA */
#define nelson_animations_3_ADDRESS 0x7F12u    /* 053F12 */
#define nelson_animations_3_sprites_ADDRESS 0x7F1Eu    /* 053F1E */
#define nelson_animations_3_sprites_2_ADDRESS 0x7F2Au    /* 053F2A */
#define nelson_animations_4_ADDRESS 0x7F36u    /* 053F36 */
#define nelson_animations_4_sprites_ADDRESS 0x7F42u    /* 053F42 */
#define nelson_animations_4_sprites_2_ADDRESS 0x7F4Eu    /* 053F4E */
#define nelson_animations_4_sprites_2_fill_ADDRESS 0x7F5Au    /* 053F5A */
#define nelson_animations_4_sprites_2_rest_ADDRESS 0x6000u    /* 054000 */
#define burns_robot_2_animations_ADDRESS 0x6004u    /* 054004 */
#define burns_robot_2_animations_0_ADDRESS 0x6026u    /* 054026 */
#define burns_robot_2_animations_0_sprites_ADDRESS 0x6036u    /* 054036 */
#define burns_robot_2_animations_0_sprites_2_ADDRESS 0x6078u    /* 054078 */
#define burns_robot_2_animations_0_sprites_3_ADDRESS 0x60BAu    /* 0540BA */
#define burns_robot_2_animations_1_ADDRESS 0x60FCu    /* 0540FC */
#define burns_robot_2_animations_1_sprites_ADDRESS 0x6108u    /* 054108 */
#define burns_robot_2_animations_1_sprites_2_ADDRESS 0x6150u    /* 054150 */
#define burns_robot_2_animations_2_ADDRESS 0x6198u    /* 054198 */
#define burns_robot_2_animations_2_sprites_ADDRESS 0x61B4u    /* 0541B4 */
#define burns_robot_2_animations_2_sprites_2_ADDRESS 0x61F0u    /* 0541F0 */
#define burns_robot_2_animations_2_sprites_3_ADDRESS 0x6232u    /* 054232 */
#define burns_robot_2_animations_2_sprites_4_ADDRESS 0x6274u    /* 054274 */
#define burns_robot_2_animations_2_sprites_5_ADDRESS 0x62B6u    /* 0542B6 */
#define burns_robot_2_animations_2_sprites_6_ADDRESS 0x62F8u    /* 0542F8 */
#define burns_robot_2_animations_3_ADDRESS 0x633Au    /* 05433A */
#define burns_robot_2_animations_3_sprites_ADDRESS 0x635Eu    /* 05435E */
#define burns_robot_2_animations_3_sprites_2_ADDRESS 0x63B8u    /* 0543B8 */
#define burns_robot_2_animations_3_sprites_3_ADDRESS 0x640Cu    /* 05440C */
#define burns_robot_2_animations_3_sprites_4_ADDRESS 0x6466u    /* 054466 */
#define burns_robot_2_animations_3_sprites_5_ADDRESS 0x64BAu    /* 0544BA */
#define burns_robot_2_animations_3_sprites_6_ADDRESS 0x6514u    /* 054514 */
#define burns_robot_2_animations_3_sprites_7_ADDRESS 0x6568u    /* 054568 */
#define burns_robot_2_animations_4_ADDRESS 0x65BCu    /* 0545BC */
#define burns_robot_2_animations_4_sprites_ADDRESS 0x65D0u    /* 0545D0 */
#define burns_robot_2_animations_4_sprites_2_ADDRESS 0x65D6u    /* 0545D6 */
#define burns_robot_2_animations_4_sprites_3_ADDRESS 0x65DCu    /* 0545DC */
#define burns_robot_2_animations_4_sprites_4_ADDRESS 0x65E2u    /* 0545E2 */
#define burns_robot_2_animations_5_ADDRESS 0x65E8u    /* 0545E8 */
#define burns_robot_2_animations_5_sprites_ADDRESS 0x65F4u    /* 0545F4 */
#define burns_robot_2_animations_5_sprites_2_ADDRESS 0x663Cu    /* 05463C */
#define burns_robot_2_animations_6_ADDRESS 0x667Eu    /* 05467E */
#define burns_robot_2_animations_6_sprites_ADDRESS 0x66A2u    /* 0546A2 */
#define burns_robot_2_animations_6_sprites_2_ADDRESS 0x66F6u    /* 0546F6 */
#define burns_robot_2_animations_7_ADDRESS 0x6756u    /* 054756 */
#define burns_robot_2_animations_7_sprites_ADDRESS 0x676Au    /* 05476A */
#define burns_robot_2_animations_7_sprites_2_ADDRESS 0x6782u    /* 054782 */
#define burns_robot_2_animations_7_sprites_3_ADDRESS 0x679Au    /* 05479A */
#define burns_robot_2_animations_7_sprites_4_ADDRESS 0x67B2u    /* 0547B2 */
#define burns_robot_2_animations_8_ADDRESS 0x67CAu    /* 0547CA */
#define burns_robot_2_animations_8_sprites_ADDRESS 0x67EAu    /* 0547EA */
#define burns_robot_2_animations_8_sprites_2_ADDRESS 0x682Cu    /* 05482C */
#define burns_robot_2_animations_8_sprites_3_ADDRESS 0x6868u    /* 054868 */
#define burns_robot_2_animations_8_sprites_4_ADDRESS 0x68BCu    /* 0548BC */
#define burns_robot_2_animations_8_sprites_5_ADDRESS 0x690Au    /* 05490A */
#define burns_robot_2_animations_9_ADDRESS 0x6952u    /* 054952 */
#define burns_robot_2_animations_9_sprites_ADDRESS 0x6976u    /* 054976 */
#define burns_robot_2_animations_9_sprites_2_ADDRESS 0x69BEu    /* 0549BE */
#define burns_robot_2_animations_9_sprites_3_ADDRESS 0x6A06u    /* 054A06 */
#define burns_robot_2_animations_9_sprites_4_ADDRESS 0x6A4Eu    /* 054A4E */
#define burns_robot_2_animations_9_sprites_5_ADDRESS 0x6A9Cu    /* 054A9C */
#define burns_robot_2_animations_10_ADDRESS 0x6AD8u    /* 054AD8 */
#define burns_robot_2_animations_10_sprites_ADDRESS 0x6AF8u    /* 054AF8 */
#define burns_robot_2_animations_10_sprites_2_ADDRESS 0x6B3Au    /* 054B3A */
#define burns_robot_2_animations_10_sprites_3_ADDRESS 0x6B88u    /* 054B88 */
#define burns_robot_2_animations_10_sprites_4_ADDRESS 0x6BD6u    /* 054BD6 */
#define burns_robot_2_animations_10_sprites_5_ADDRESS 0x6C24u    /* 054C24 */
#define burns_robot_2_animations_11_ADDRESS 0x6C72u    /* 054C72 */
#define burns_robot_2_animations_11_sprites_ADDRESS 0x6C82u    /* 054C82 */
#define burns_robot_2_animations_11_sprites_2_ADDRESS 0x6CD0u    /* 054CD0 */
#define burns_robot_2_animations_11_sprites_3_ADDRESS 0x6D1Eu    /* 054D1E */
#define burns_robot_2_animations_12_ADDRESS 0x6D66u    /* 054D66 */
#define burns_robot_2_animations_13_ADDRESS 0x6D76u    /* 054D76 */
#define burns_robot_2_animations_13_sprites_ADDRESS 0x6D82u    /* 054D82 */
#define burns_robot_2_animations_13_sprites_2_ADDRESS 0x6DC4u    /* 054DC4 */
#define burns_robot_2_animations_14_ADDRESS 0x6E06u    /* 054E06 */
#define burns_robot_2_animations_14_sprites_ADDRESS 0x6E22u    /* 054E22 */
#define burns_robot_2_animations_14_sprites_2_ADDRESS 0x6E76u    /* 054E76 */
#define burns_robot_2_animations_14_sprites_3_ADDRESS 0x6ED0u    /* 054ED0 */
#define burns_robot_2_animations_14_sprites_4_ADDRESS 0x6F24u    /* 054F24 */
#define burns_robot_2_animations_14_sprites_5_ADDRESS 0x6F7Eu    /* 054F7E */
#define burns_robot_2_animations_14_sprites_6_ADDRESS 0x6FD2u    /* 054FD2 */
#define burns_robot_2_animations_15_ADDRESS 0x7026u    /* 055026 */
#define burns_robot_2_animations_15_sprites_ADDRESS 0x7032u    /* 055032 */
#define burns_robot_2_animations_15_sprites_2_ADDRESS 0x706Eu    /* 05506E */
#define burns_robot_2_animations_16_ADDRESS 0x70AAu    /* 0550AA */
#define burns_robot_2_animations_16_sprites_ADDRESS 0x70BAu    /* 0550BA */
#define burns_robot_2_animations_16_sprites_2_ADDRESS 0x7102u    /* 055102 */
#define burns_robot_2_animations_16_sprites_3_ADDRESS 0x7144u    /* 055144 */
#define burns_robot_5_animations_ADDRESS 0x718Cu    /* 05518C */
#define burns_robot_5_animations_0_ADDRESS 0x71A0u    /* 0551A0 */
#define burns_robot_5_animations_0_sprites_ADDRESS 0x71B4u    /* 0551B4 */
#define burns_robot_5_animations_0_sprites_2_ADDRESS 0x71F0u    /* 0551F0 */
#define burns_robot_5_animations_0_sprites_3_ADDRESS 0x722Cu    /* 05522C */
#define burns_robot_5_animations_0_sprites_4_ADDRESS 0x7268u    /* 055268 */
#define burns_robot_5_animations_1_ADDRESS 0x72A4u    /* 0552A4 */
#define burns_robot_5_animations_1_sprites_ADDRESS 0x72B8u    /* 0552B8 */
#define burns_robot_5_animations_1_sprites_2_ADDRESS 0x72F4u    /* 0552F4 */
#define burns_robot_5_animations_1_sprites_3_ADDRESS 0x7330u    /* 055330 */
#define burns_robot_5_animations_1_sprites_4_ADDRESS 0x736Cu    /* 05536C */
#define burns_robot_5_animations_2_ADDRESS 0x73A8u    /* 0553A8 */
#define burns_robot_5_animations_2_sprites_ADDRESS 0x73B4u    /* 0553B4 */
#define burns_robot_5_animations_2_sprites_2_ADDRESS 0x73F0u    /* 0553F0 */
#define burns_robot_5_animations_3_ADDRESS 0x742Cu    /* 05542C */
#define burns_robot_5_animations_3_sprites_ADDRESS 0x7438u    /* 055438 */
#define burns_robot_5_animations_3_sprites_2_ADDRESS 0x7474u    /* 055474 */
#define burns_robot_5_animations_4_ADDRESS 0x74B0u    /* 0554B0 */
#define burns_robot_5_animations_4_sprites_ADDRESS 0x74C4u    /* 0554C4 */
#define burns_robot_5_animations_4_sprites_2_ADDRESS 0x7500u    /* 055500 */
#define burns_robot_5_animations_4_sprites_3_ADDRESS 0x753Cu    /* 05553C */
#define burns_robot_5_animations_4_sprites_4_ADDRESS 0x7578u    /* 055578 */
#define burns_robot_5_animations_5_ADDRESS 0x75B4u    /* 0555B4 */
#define burns_robot_5_animations_5_sprites_ADDRESS 0x75D0u    /* 0555D0 */
#define burns_robot_5_animations_5_sprites_2_ADDRESS 0x760Cu    /* 05560C */
#define burns_robot_5_animations_5_sprites_3_ADDRESS 0x7648u    /* 055648 */
#define burns_robot_5_animations_5_sprites_4_ADDRESS 0x7684u    /* 055684 */
#define burns_robot_5_animations_5_sprites_5_ADDRESS 0x76C0u    /* 0556C0 */
#define burns_robot_5_animations_5_sprites_6_ADDRESS 0x76FCu    /* 0556FC */
#define burns_robot_5_animations_6_ADDRESS 0x7732u    /* 055732 */
#define burns_robot_5_animations_6_sprites_ADDRESS 0x7746u    /* 055746 */
#define burns_robot_5_animations_6_sprites_2_ADDRESS 0x7782u    /* 055782 */
#define burns_robot_5_animations_6_sprites_3_ADDRESS 0x77BEu    /* 0557BE */
#define burns_robot_5_animations_7_ADDRESS 0x77FAu    /* 0557FA */
#define burns_robot_5_animations_7_sprites_ADDRESS 0x7822u    /* 055822 */
#define burns_robot_5_animations_7_sprites_2_ADDRESS 0x785Eu    /* 05585E */
#define burns_robot_5_animations_7_sprites_3_ADDRESS 0x78A0u    /* 0558A0 */
#define burns_robot_5_animations_7_sprites_4_ADDRESS 0x78EEu    /* 0558EE */
#define burns_robot_5_animations_7_sprites_5_ADDRESS 0x793Cu    /* 05593C */
#define burns_robot_5_animations_8_ADDRESS 0x798Au    /* 05598A */
#define burns_robot_5_animations_8_sprites_ADDRESS 0x79BAu    /* 0559BA */
#define burns_robot_5_animations_8_sprites_2_ADDRESS 0x79FCu    /* 0559FC */
#define burns_robot_5_animations_8_sprites_3_ADDRESS 0x7A44u    /* 055A44 */
#define burns_robot_5_animations_8_sprites_4_ADDRESS 0x7A92u    /* 055A92 */
#define burns_robot_5_animations_8_sprites_5_ADDRESS 0x7AE6u    /* 055AE6 */
#define burns_robot_5_animations_8_sprites_6_ADDRESS 0x7B3Au    /* 055B3A */
#define burns_robot_5_animations_8_sprites_7_ADDRESS 0x7B88u    /* 055B88 */
#define burns_robot_5_animations_8_sprites_8_ADDRESS 0x7BE2u    /* 055BE2 */
#define burns_robot_5_animations_8_sprites_9_ADDRESS 0x7C30u    /* 055C30 */
#define burns_robot_5_animations_9_ADDRESS 0x7C84u    /* 055C84 */
#define burns_robot_5_animations_9_sprites_ADDRESS 0x7C90u    /* 055C90 */
#define burns_robot_5_animations_9_sprites_2_ADDRESS 0x7CC6u    /* 055CC6 */
#define burns_robot_5_animations_9_sprites_2_fill_ADDRESS 0x7D14u    /* 055D14 */
#define burns_robot_5_animations_9_sprites_2_rest_ADDRESS 0x7D16u    /* 055D16 */
#define burns_robot_5_animations_9_sprites_2_fill_2_ADDRESS 0x7D1Cu    /* 055D1C */
#define burns_robot_5_animations_9_sprites_2_rest_2_ADDRESS 0x7D70u    /* 055D70 */
#define burns_robot_5_animations_9_sprites_2_rest_3_ADDRESS 0x7D78u    /* 055D78 */
#define burns_robot_5_animations_9_sprites_2_rest_4_ADDRESS 0x7D8Cu    /* 055D8C */
#define burns_robot_5_animations_9_sprites_2_rest_5_ADDRESS 0x7D92u    /* 055D92 */
#define burns_robot_5_animations_9_sprites_2_rest_6_ADDRESS 0x7D98u    /* 055D98 */
#define burns_robot_5_animations_9_sprites_2_rest_7_ADDRESS 0x7D9Eu    /* 055D9E */
#define burns_robot_5_animations_9_sprites_2_rest_8_ADDRESS 0x7DA4u    /* 055DA4 */
#define burns_robot_5_animations_9_sprites_2_rest_9_ADDRESS 0x7DB8u    /* 055DB8 */
#define burns_robot_5_animations_9_sprites_2_rest_10_ADDRESS 0x7DCAu    /* 055DCA */
#define burns_robot_5_animations_9_sprites_2_rest_11_ADDRESS 0x7DDCu    /* 055DDC */
#define burns_robot_5_animations_9_sprites_2_rest_12_ADDRESS 0x7DEEu    /* 055DEE */
#define burns_robot_5_animations_9_sprites_2_rest_13_ADDRESS 0x7E00u    /* 055E00 */
#define burns_robot_5_animations_9_sprites_2_rest_14_ADDRESS 0x7E08u    /* 055E08 */
#define burns_robot_5_animations_9_sprites_2_rest_15_ADDRESS 0x7E0Eu    /* 055E0E */
#define burns_robot_5_animations_9_sprites_2_fill_3_ADDRESS 0x7E16u    /* 055E16 */
#define burns_robot_5_animations_9_sprites_2_rest_16_ADDRESS 0x6000u    /* 056000 */
#define burns_robot_4_animations_ADDRESS 0x6008u    /* 056008 */
#define burns_robot_4_animations_0_ADDRESS 0x602Au    /* 05602A */
#define burns_robot_4_animations_0_sprites_ADDRESS 0x603Eu    /* 05603E */
#define burns_robot_4_animations_0_sprites_2_ADDRESS 0x6086u    /* 056086 */
#define burns_robot_4_animations_0_sprites_3_ADDRESS 0x60D4u    /* 0560D4 */
#define burns_robot_4_animations_1_ADDRESS 0x611Cu    /* 05611C */
#define burns_robot_4_animations_1_sprites_ADDRESS 0x6130u    /* 056130 */
#define burns_robot_4_animations_1_sprites_2_ADDRESS 0x6178u    /* 056178 */
#define burns_robot_4_animations_1_sprites_3_ADDRESS 0x61C6u    /* 0561C6 */
#define burns_robot_4_animations_2_ADDRESS 0x620Eu    /* 05620E */
#define burns_robot_4_animations_2_sprites_ADDRESS 0x6242u    /* 056242 */
#define burns_robot_4_animations_2_sprites_2_ADDRESS 0x628Au    /* 05628A */
#define burns_robot_4_animations_2_sprites_3_ADDRESS 0x62D8u    /* 0562D8 */
#define burns_robot_4_animations_2_sprites_4_ADDRESS 0x6320u    /* 056320 */
#define burns_robot_4_animations_2_sprites_5_ADDRESS 0x6362u    /* 056362 */
#define burns_robot_4_animations_2_sprites_6_ADDRESS 0x639Eu    /* 05639E */
#define burns_robot_4_animations_2_sprites_7_ADDRESS 0x63DAu    /* 0563DA */
#define burns_robot_4_animations_3_ADDRESS 0x6416u    /* 056416 */
#define burns_robot_4_animations_3_sprites_ADDRESS 0x6422u    /* 056422 */
#define burns_robot_4_animations_3_sprites_2_ADDRESS 0x646Au    /* 05646A */
#define burns_robot_4_animations_4_ADDRESS 0x64B2u    /* 0564B2 */
#define burns_robot_4_animations_4_sprites_ADDRESS 0x64D6u    /* 0564D6 */
#define burns_robot_4_animations_4_sprites_2_ADDRESS 0x651Eu    /* 05651E */
#define burns_robot_4_animations_4_sprites_3_ADDRESS 0x6566u    /* 056566 */
#define burns_robot_4_animations_4_sprites_4_ADDRESS 0x65B4u    /* 0565B4 */
#define burns_robot_4_animations_4_sprites_5_ADDRESS 0x6602u    /* 056602 */
#define burns_robot_4_animations_4_sprites_6_ADDRESS 0x6656u    /* 056656 */
#define burns_robot_4_animations_4_sprites_7_ADDRESS 0x66B0u    /* 0566B0 */
#define burns_robot_4_animations_4_sprites_8_ADDRESS 0x670Au    /* 05670A */
#define burns_robot_4_animations_5_ADDRESS 0x675Eu    /* 05675E */
#define burns_robot_4_animations_5_sprites_ADDRESS 0x6776u    /* 056776 */
#define burns_robot_4_animations_5_sprites_2_ADDRESS 0x67C4u    /* 0567C4 */
#define burns_robot_4_animations_5_sprites_3_ADDRESS 0x6818u    /* 056818 */
#define burns_robot_4_animations_5_sprites_4_ADDRESS 0x686Cu    /* 05686C */
#define burns_robot_4_animations_6_ADDRESS 0x68C6u    /* 0568C6 */
#define burns_robot_4_animations_6_sprites_ADDRESS 0x6902u    /* 056902 */
#define burns_robot_4_animations_6_sprites_2_ADDRESS 0x6944u    /* 056944 */
#define burns_robot_4_animations_6_sprites_3_ADDRESS 0x6986u    /* 056986 */
#define burns_robot_4_animations_6_sprites_4_ADDRESS 0x69CEu    /* 0569CE */
#define burns_robot_4_animations_6_sprites_5_ADDRESS 0x6A22u    /* 056A22 */
#define burns_robot_4_animations_6_sprites_6_ADDRESS 0x6A76u    /* 056A76 */
#define burns_robot_4_animations_6_sprites_7_ADDRESS 0x6AD6u    /* 056AD6 */
#define burns_robot_4_animations_6_sprites_8_ADDRESS 0x6B36u    /* 056B36 */
#define burns_robot_4_animations_12_sprites_9_ADDRESS 0x6B90u    /* 056B90 */
#define burns_robot_4_animations_12_sprites_10_ADDRESS 0x6BD2u    /* 056BD2 */
#define burns_robot_4_animations_8_ADDRESS 0x6C20u    /* 056C20 */
#define burns_robot_4_animations_8_sprites_ADDRESS 0x6C44u    /* 056C44 */
#define burns_robot_4_animations_8_sprites_2_ADDRESS 0x6C86u    /* 056C86 */
#define burns_robot_4_animations_8_sprites_3_ADDRESS 0x6CC8u    /* 056CC8 */
#define burns_robot_4_animations_8_sprites_4_ADDRESS 0x6D1Cu    /* 056D1C */
#define burns_robot_4_animations_8_sprites_5_ADDRESS 0x6D52u    /* 056D52 */
#define burns_robot_4_animations_8_sprites_6_ADDRESS 0x6D8Eu    /* 056D8E */
#define burns_robot_4_animations_8_sprites_7_ADDRESS 0x6DD0u    /* 056DD0 */
#define burns_robot_4_animations_9_ADDRESS 0x6E0Cu    /* 056E0C */
#define burns_robot_4_animations_9_sprites_ADDRESS 0x6E2Cu    /* 056E2C */
#define burns_robot_4_animations_9_sprites_2_ADDRESS 0x6E86u    /* 056E86 */
#define burns_robot_4_animations_9_sprites_3_ADDRESS 0x6EDAu    /* 056EDA */
#define burns_robot_4_animations_9_sprites_4_ADDRESS 0x6F3Au    /* 056F3A */
#define burns_robot_4_animations_9_sprites_5_ADDRESS 0x6F94u    /* 056F94 */
#define burns_robot_4_animations_10_ADDRESS 0x6FF4u    /* 056FF4 */
#define burns_robot_4_animations_10_sprites_ADDRESS 0x7028u    /* 057028 */
#define burns_robot_4_animations_10_sprites_2_ADDRESS 0x705Eu    /* 05705E */
#define burns_robot_4_animations_10_sprites_3_ADDRESS 0x709Au    /* 05709A */
#define burns_robot_4_animations_10_sprites_4_ADDRESS 0x70DCu    /* 0570DC */
#define burns_robot_4_animations_10_sprites_5_ADDRESS 0x7118u    /* 057118 */
#define burns_robot_4_animations_10_sprites_6_ADDRESS 0x715Au    /* 05715A */
#define burns_robot_4_animations_10_sprites_7_ADDRESS 0x7196u    /* 057196 */
#define burns_robot_4_animations_10_sprites_8_ADDRESS 0x71D8u    /* 0571D8 */
#define burns_robot_4_animations_10_sprites_9_ADDRESS 0x7214u    /* 057214 */
#define burns_robot_4_animations_7_ADDRESS 0x7256u    /* 057256 */
#define burns_robot_4_animations_7_sprites_ADDRESS 0x726Au    /* 05726A */
#define burns_robot_4_animations_7_sprites_2_ADDRESS 0x72B2u    /* 0572B2 */
#define burns_robot_4_animations_7_sprites_3_ADDRESS 0x7300u    /* 057300 */
#define burns_robot_4_animations_12_ADDRESS 0x7348u    /* 057348 */
#define burns_robot_4_animations_12_sprites_ADDRESS 0x7378u    /* 057378 */
#define burns_robot_4_animations_12_sprites_2_ADDRESS 0x73C6u    /* 0573C6 */
#define burns_robot_4_animations_12_sprites_3_ADDRESS 0x7414u    /* 057414 */
#define burns_robot_4_animations_12_sprites_4_ADDRESS 0x7468u    /* 057468 */
#define burns_robot_4_animations_12_sprites_5_ADDRESS 0x74C8u    /* 0574C8 */
#define burns_robot_4_animations_12_sprites_6_ADDRESS 0x7528u    /* 057528 */
#define burns_robot_4_animations_12_sprites_7_ADDRESS 0x7588u    /* 057588 */
#define burns_robot_4_animations_12_sprites_8_ADDRESS 0x75E2u    /* 0575E2 */
#define burns_robot_4_animations_13_ADDRESS 0x761Eu    /* 05761E */
#define burns_robot_4_animations_13_sprites_ADDRESS 0x7642u    /* 057642 */
#define burns_robot_4_animations_13_sprites_2_ADDRESS 0x7648u    /* 057648 */
#define burns_robot_4_animations_13_sprites_3_ADDRESS 0x764Eu    /* 05764E */
#define burns_robot_4_animations_13_sprites_4_ADDRESS 0x7654u    /* 057654 */
#define burns_robot_4_animations_13_sprites_5_ADDRESS 0x765Au    /* 05765A */
#define burns_robot_4_animations_13_sprites_6_ADDRESS 0x7660u    /* 057660 */
#define burns_robot_4_animations_13_sprites_7_ADDRESS 0x7666u    /* 057666 */
#define burns_robot_4_animations_13_sprites_8_ADDRESS 0x766Cu    /* 05766C */
#define burns_robot_4_animations_14_ADDRESS 0x7672u    /* 057672 */
#define burns_robot_4_animations_14_sprites_ADDRESS 0x7696u    /* 057696 */
#define burns_robot_4_animations_14_sprites_2_ADDRESS 0x769Cu    /* 05769C */
#define burns_robot_4_animations_14_sprites_3_ADDRESS 0x76A2u    /* 0576A2 */
#define burns_robot_4_animations_14_sprites_4_ADDRESS 0x76A8u    /* 0576A8 */
#define burns_robot_4_animations_14_sprites_5_ADDRESS 0x76AEu    /* 0576AE */
#define burns_robot_4_animations_14_sprites_6_ADDRESS 0x76B4u    /* 0576B4 */
#define burns_robot_4_animations_14_sprites_7_ADDRESS 0x76BAu    /* 0576BA */
#define burns_robot_4_animations_14_sprites_8_ADDRESS 0x76C0u    /* 0576C0 */
#define burns_robot_4_animations_15_ADDRESS 0x76C6u    /* 0576C6 */
#define burns_robot_4_animations_15_sprites_ADDRESS 0x76EAu    /* 0576EA */
#define burns_robot_4_animations_15_sprites_2_ADDRESS 0x76F6u    /* 0576F6 */
#define burns_robot_4_animations_15_sprites_3_ADDRESS 0x7702u    /* 057702 */
#define burns_robot_4_animations_15_sprites_4_ADDRESS 0x770Eu    /* 05770E */
#define burns_robot_4_animations_15_sprites_5_ADDRESS 0x771Au    /* 05771A */
#define burns_robot_4_animations_15_sprites_6_ADDRESS 0x7726u    /* 057726 */
#define burns_robot_4_animations_15_sprites_7_ADDRESS 0x7732u    /* 057732 */
#define burns_robot_4_animations_15_sprites_8_ADDRESS 0x773Eu    /* 05773E */
#define burns_robot_4_animations_16_ADDRESS 0x774Au    /* 05774A */
#define burns_robot_4_animations_16_sprites_ADDRESS 0x776Eu    /* 05776E */
#define burns_robot_4_animations_16_sprites_2_ADDRESS 0x777Au    /* 05777A */
#define burns_robot_4_animations_16_sprites_3_ADDRESS 0x7786u    /* 057786 */
#define burns_robot_4_animations_16_sprites_4_ADDRESS 0x7792u    /* 057792 */
#define burns_robot_4_animations_16_sprites_5_ADDRESS 0x779Eu    /* 05779E */
#define burns_robot_4_animations_16_sprites_6_ADDRESS 0x77AAu    /* 0577AA */
#define burns_robot_4_animations_16_sprites_7_ADDRESS 0x77B6u    /* 0577B6 */
#define burns_robot_4_animations_16_sprites_8_ADDRESS 0x77C2u    /* 0577C2 */
#define kind_AD_animations_ADDRESS 0x77CEu    /* 0577CE */
#define kind_AD_animations_0_ADDRESS 0x77DCu    /* 0577DC */
#define kind_AD_animations_0_sprites_ADDRESS 0x77E4u    /* 0577E4 */
#define kind_AD_animations_1_ADDRESS 0x77FCu    /* 0577FC */
#define kind_AD_animations_1_sprites_ADDRESS 0x781Cu    /* 05781C */
#define kind_AD_animations_1_sprites_2_ADDRESS 0x7846u    /* 057846 */
#define kind_AD_animations_1_sprites_3_ADDRESS 0x7870u    /* 057870 */
#define kind_AD_animations_1_sprites_4_ADDRESS 0x7894u    /* 057894 */
#define kind_AD_animations_1_sprites_5_ADDRESS 0x78BEu    /* 0578BE */
#define kind_AD_animations_1_sprites_6_ADDRESS 0x78E8u    /* 0578E8 */
#define kind_AD_animations_2_ADDRESS 0x790Cu    /* 05790C */
#define kind_AD_animations_2_sprites_ADDRESS 0x7928u    /* 057928 */
#define kind_AD_animations_2_sprites_2_ADDRESS 0x7958u    /* 057958 */
#define kind_AD_animations_2_sprites_3_ADDRESS 0x7988u    /* 057988 */
#define kind_AD_animations_2_sprites_4_ADDRESS 0x79B8u    /* 0579B8 */
#define kind_AD_animations_2_sprites_5_ADDRESS 0x79E8u    /* 0579E8 */
#define kind_AD_animations_2_sprites_6_ADDRESS 0x7A18u    /* 057A18 */
#define kind_AD_animations_3_ADDRESS 0x7A48u    /* 057A48 */
#define kind_AD_animations_3_sprites_ADDRESS 0x7A78u    /* 057A78 */
#define kind_AD_animations_3_sprites_2_ADDRESS 0x7A9Cu    /* 057A9C */
#define kind_AD_animations_3_sprites_3_ADDRESS 0x7AC0u    /* 057AC0 */
#define kind_AD_animations_3_sprites_4_ADDRESS 0x7AE4u    /* 057AE4 */
#define kind_AD_animations_3_sprites_5_ADDRESS 0x7B08u    /* 057B08 */
#define kind_AD_animations_3_sprites_6_ADDRESS 0x7B26u    /* 057B26 */
#define kind_AD_animations_3_sprites_7_ADDRESS 0x7B3Eu    /* 057B3E */
#define kind_AD_animations_3_sprites_8_ADDRESS 0x7B56u    /* 057B56 */
#define kind_AD_animations_3_sprites_9_ADDRESS 0x7B6Eu    /* 057B6E */
#define kind_AD_animations_3_sprites_10_ADDRESS 0x7B86u    /* 057B86 */
#define kind_AD_animations_3_sprites_11_ADDRESS 0x7B92u    /* 057B92 */
#define kind_AD_animations_4_ADDRESS 0x7B98u    /* 057B98 */
#define kind_AD_animations_4_sprites_ADDRESS 0x7BA4u    /* 057BA4 */
#define kind_AD_animations_5_ADDRESS 0x7BBCu    /* 057BBC */
#define kind_AD_animations_5_sprites_ADDRESS 0x7BC8u    /* 057BC8 */
#define kind_AD_animations_5_sprites_2_ADDRESS 0x7BCEu    /* 057BCE */
#define kind_AD_animations_6_ADDRESS 0x7BD4u    /* 057BD4 */
#define kind_AD_animations_6_sprites_ADDRESS 0x7BE8u    /* 057BE8 */
#define kind_AD_animations_6_sprites_2_ADDRESS 0x7BEEu    /* 057BEE */
#define kind_AD_animations_6_sprites_3_ADDRESS 0x7BF4u    /* 057BF4 */
#define kind_AD_animations_6_sprites_4_ADDRESS 0x7BFAu    /* 057BFA */
#define hurry_up_animations_ADDRESS 0x7C00u    /* 057C00 */
#define hurry_up_animations_0_ADDRESS 0x7C0Au    /* 057C0A */
#define hurry_up_animations_1_ADDRESS 0x7C22u    /* 057C22 */
#define hurry_up_animations_2_ADDRESS 0x7C36u    /* 057C36 */
#define hurry_up_animations_3_ADDRESS 0x7C4Au    /* 057C4A */
#define hurry_up_animations_0_sprites_ADDRESS 0x7C52u    /* 057C52 */
#define hurry_up_animations_3_sprites_ADDRESS 0x7C64u    /* 057C64 */
#define hurry_up_animations_0_sprites_2_ADDRESS 0x7C6Au    /* 057C6A */
#define hurry_up_animations_4_ADDRESS 0x7C70u    /* 057C70 */
#define hurry_up_animations_4_sprites_ADDRESS 0x7C84u    /* 057C84 */
#define hurry_up_animations_4_sprites_2_ADDRESS 0x7C8Au    /* 057C8A */
#define hurry_up_animations_4_sprites_3_ADDRESS 0x7C9Cu    /* 057C9C */
#define hurry_up_animations_4_sprites_4_ADDRESS 0x7CB4u    /* 057CB4 */
#define boulder_animations_ADDRESS 0x7CCCu    /* 057CCC */
#define boulder_animations_0_ADDRESS 0x7CDAu    /* 057CDA */
#define boulder_animations_0_sprites_ADDRESS 0x7CE2u    /* 057CE2 */
#define boulder_animations_1_ADDRESS 0x7CFAu    /* 057CFA */
#define boulder_animations_1_sprites_ADDRESS 0x7D16u    /* 057D16 */
#define boulder_animations_1_sprites_2_ADDRESS 0x7D1Cu    /* 057D1C */
#define boulder_animations_1_sprites_3_ADDRESS 0x7D28u    /* 057D28 */
#define boulder_animations_1_sprites_4_ADDRESS 0x7D40u    /* 057D40 */
#define boulder_animations_1_sprites_5_ADDRESS 0x7D58u    /* 057D58 */
#define boulder_animations_1_sprites_6_ADDRESS 0x7D6Au    /* 057D6A */
#define boulder_animations_2_ADDRESS 0x7D70u    /* 057D70 */
#define boulder_animations_3_ADDRESS 0x7D78u    /* 057D78 */
#define boulder_animations_3_sprites_ADDRESS 0x7D8Cu    /* 057D8C */
#define boulder_animations_3_sprites_2_ADDRESS 0x7D92u    /* 057D92 */
#define boulder_animations_3_sprites_3_ADDRESS 0x7D98u    /* 057D98 */
#define boulder_animations_3_sprites_4_ADDRESS 0x7D9Eu    /* 057D9E */
#define boulder_animations_4_ADDRESS 0x7DA4u    /* 057DA4 */
#define boulder_animations_4_sprites_ADDRESS 0x7DB8u    /* 057DB8 */
#define boulder_animations_4_sprites_2_ADDRESS 0x7DCAu    /* 057DCA */
#define boulder_animations_4_sprites_3_ADDRESS 0x7DDCu    /* 057DDC */
#define boulder_animations_4_sprites_4_ADDRESS 0x7DEEu    /* 057DEE */
#define boulder_animations_5_ADDRESS 0x7E00u    /* 057E00 */
#define boulder_animations_5_sprites_ADDRESS 0x7E08u    /* 057E08 */
#define boulder_animations_6_ADDRESS 0x7E0Eu    /* 057E0E */
#define boulder_animations_6_fill_ADDRESS 0x7E16u    /* 057E16 */
#define block_scenes_a_high_7_0_ADDRESS 0x6000u    /* 058000 */
#define map_scenes_a_3_0_ADDRESS 0x6870u    /* 058870 */
#define map_scenes_a_3_0_0_ADDRESS 0x6874u    /* 058874 */
#define map_scenes_a_3_0_1_ADDRESS 0x68F4u    /* 0588F4 */
#define block_scenes_a_3_0_ADDRESS 0x6974u    /* 058974 */
#define block_scenes_a_3_0_rest_ADDRESS 0x6B6Cu    /* 058B6C */
#define demos_0_demo_inputs_ADDRESS 0x6B7Eu    /* 058B7E */
#define demos_0_demo_inputs_2_ADDRESS 0x6D46u    /* 058D46 */
#define demos_1_demo_inputs_ADDRESS 0x6E9Eu    /* 058E9E */
#define demos_1_demo_inputs_2_ADDRESS 0x707Eu    /* 05907E */
#define demos_2_demo_inputs_ADDRESS 0x7306u    /* 059306 */
#define demos_2_demo_inputs_2_ADDRESS 0x750Eu    /* 05950E */
#define demos_3_demo_inputs_ADDRESS 0x76BEu    /* 0596BE */
#define demos_3_demo_inputs_2_ADDRESS 0x78FEu    /* 0598FE */
#define demos_3_demo_inputs_2_fill_ADDRESS 0x7AAEu    /* 059AAE */
#define demos_3_demo_inputs_2_rest_ADDRESS 0x7B86u    /* 059B86 */
#define demos_3_demo_inputs_2_fill_2_ADDRESS 0x7B98u    /* 059B98 */
#define demos_3_demo_inputs_2_rest_2_ADDRESS 0x7EE8u    /* 059EE8 */
#define demos_3_demo_inputs_2_rest_3_ADDRESS 0x7EEAu    /* 059EEA */
#define demos_3_demo_inputs_2_fill_3_ADDRESS 0x7F6Au    /* 059F6A */
#define demos_3_demo_inputs_2_rest_4_ADDRESS 0x7F9Au    /* 059F9A */
#define demos_3_demo_inputs_2_fill_4_ADDRESS 0x7FACu    /* 059FAC */
#define palette_sets_0_1_ADDRESS 0x6000u    /* 05A000 */
#define palette_sets_0_1_rest_ADDRESS 0x6020u    /* 05A020 */
#define palette_sets_0_1_rest_2_ADDRESS 0x6040u    /* 05A040 */
#define palette_sets_0_1_rest_3_ADDRESS 0x6060u    /* 05A060 */
#define palette_sets_high_3_1_ADDRESS 0x6080u    /* 05A080 */
#define palette_sets_high_3_1_rest_ADDRESS 0x60A0u    /* 05A0A0 */
#define palette_sets_high_3_1_rest_2_ADDRESS 0x60C0u    /* 05A0C0 */
#define palette_sets_high_3_1_rest_3_ADDRESS 0x60E0u    /* 05A0E0 */
#define palette_sets_high_5_1_ADDRESS 0x6100u    /* 05A100 */
#define palette_sets_high_5_1_rest_ADDRESS 0x6120u    /* 05A120 */
#define palette_sets_high_5_1_rest_2_ADDRESS 0x6140u    /* 05A140 */
#define palette_sets_high_5_1_rest_3_ADDRESS 0x6160u    /* 05A160 */
#define palette_sets_high_6_1_ADDRESS 0x6180u    /* 05A180 */
#define palette_sets_high_6_1_rest_ADDRESS 0x61A0u    /* 05A1A0 */
#define palette_sets_high_6_1_rest_2_ADDRESS 0x61C0u    /* 05A1C0 */
#define palette_sets_high_6_1_rest_3_ADDRESS 0x61E0u    /* 05A1E0 */
#define palette_sets_high_7_1_ADDRESS 0x6200u    /* 05A200 */
#define palette_sets_high_7_1_rest_ADDRESS 0x6220u    /* 05A220 */
#define palette_sets_high_7_1_rest_2_ADDRESS 0x6240u    /* 05A240 */
#define palette_sets_high_7_1_rest_3_ADDRESS 0x6260u    /* 05A260 */
#define palette_sets_high_8_1_ADDRESS 0x6280u    /* 05A280 */
#define palette_sets_high_8_1_rest_ADDRESS 0x62A0u    /* 05A2A0 */
#define palette_sets_high_8_1_rest_2_ADDRESS 0x62C0u    /* 05A2C0 */
#define palette_sets_high_8_1_rest_3_ADDRESS 0x62E0u    /* 05A2E0 */
#define palette_sets_high_11_1_ADDRESS 0x6300u    /* 05A300 */
#define palette_sets_high_11_1_rest_ADDRESS 0x6320u    /* 05A320 */
#define palette_sets_high_11_1_rest_2_ADDRESS 0x6340u    /* 05A340 */
#define palette_sets_high_11_1_rest_3_ADDRESS 0x6360u    /* 05A360 */
#define palette_sets_high_13_1_ADDRESS 0x6380u    /* 05A380 */
#define palette_sets_high_13_1_rest_ADDRESS 0x63A0u    /* 05A3A0 */
#define palette_sets_high_13_1_rest_2_ADDRESS 0x63C0u    /* 05A3C0 */
#define palette_sets_high_13_1_rest_3_ADDRESS 0x63E0u    /* 05A3E0 */
#define palette_sets_high_14_1_ADDRESS 0x6400u    /* 05A400 */
#define palette_sets_high_14_1_rest_ADDRESS 0x6420u    /* 05A420 */
#define palette_sets_high_14_1_rest_2_ADDRESS 0x6440u    /* 05A440 */
#define palette_sets_high_14_1_rest_3_ADDRESS 0x6460u    /* 05A460 */
#define palette_sets_1_1_ADDRESS 0x6480u    /* 05A480 */
#define palette_sets_1_1_rest_ADDRESS 0x64A0u    /* 05A4A0 */
#define palette_sets_1_1_rest_2_ADDRESS 0x64C0u    /* 05A4C0 */
#define palette_sets_8_1_ADDRESS 0x64E0u    /* 05A4E0 */
#define palette_sets_9_1_ADDRESS 0x6500u    /* 05A500 */
#define palette_sets_10_1_ADDRESS 0x6520u    /* 05A520 */
#define palette_sets_11_1_ADDRESS 0x6540u    /* 05A540 */
#define palette_sets_12_1_ADDRESS 0x6560u    /* 05A560 */
#define palette_sets_12_1_rest_ADDRESS 0x6580u    /* 05A580 */
#define palette_sets_12_1_rest_2_ADDRESS 0x65A0u    /* 05A5A0 */
#define palette_sets_12_1_rest_3_ADDRESS 0x65C0u    /* 05A5C0 */
#define palette_sets_13_1_ADDRESS 0x65E0u    /* 05A5E0 */
#define palette_sets_13_1_rest_ADDRESS 0x6600u    /* 05A600 */
#define palette_sets_13_1_rest_2_ADDRESS 0x6620u    /* 05A620 */
#define palette_sets_13_1_rest_3_ADDRESS 0x6640u    /* 05A640 */
#define palette_sets_2_1_ADDRESS 0x6660u    /* 05A660 */
#define palette_sets_2_1_rest_ADDRESS 0x6680u    /* 05A680 */
#define palette_sets_2_1_rest_2_ADDRESS 0x66A0u    /* 05A6A0 */
#define palette_sets_2_1_rest_3_ADDRESS 0x66C0u    /* 05A6C0 */
#define palette_sets_3_1_ADDRESS 0x66E0u    /* 05A6E0 */
#define palette_sets_3_1_rest_ADDRESS 0x6700u    /* 05A700 */
#define palette_sets_3_1_rest_2_ADDRESS 0x6720u    /* 05A720 */
#define palette_sets_3_1_rest_3_ADDRESS 0x6740u    /* 05A740 */
#define palette_sets_4_1_ADDRESS 0x6760u    /* 05A760 */
#define palette_sets_4_1_rest_ADDRESS 0x6780u    /* 05A780 */
#define palette_sets_4_1_rest_2_ADDRESS 0x67A0u    /* 05A7A0 */
#define palette_sets_4_1_rest_3_ADDRESS 0x67C0u    /* 05A7C0 */
#define palette_sets_high_9_1_ADDRESS 0x67E0u    /* 05A7E0 */
#define palette_sets_high_9_1_rest_ADDRESS 0x6800u    /* 05A800 */
#define palette_sets_high_9_1_rest_2_ADDRESS 0x6820u    /* 05A820 */
#define palette_sets_high_16_1_ADDRESS 0x6840u    /* 05A840 */
#define palette_sets_0_2_ADDRESS 0x6860u    /* 05A860 */
#define palette_sets_0_2_rest_ADDRESS 0x6880u    /* 05A880 */
#define palette_sets_0_2_rest_2_ADDRESS 0x68A0u    /* 05A8A0 */
#define palette_sets_0_2_rest_3_ADDRESS 0x68C0u    /* 05A8C0 */
#define palette_sets_high_3_2_ADDRESS 0x68E0u    /* 05A8E0 */
#define palette_sets_high_3_2_rest_ADDRESS 0x6900u    /* 05A900 */
#define palette_sets_high_3_2_rest_2_ADDRESS 0x6920u    /* 05A920 */
#define palette_sets_high_3_2_rest_3_ADDRESS 0x6940u    /* 05A940 */
#define palette_sets_high_5_2_ADDRESS 0x6960u    /* 05A960 */
#define palette_sets_high_5_2_rest_ADDRESS 0x6980u    /* 05A980 */
#define palette_sets_high_5_2_rest_2_ADDRESS 0x69A0u    /* 05A9A0 */
#define palette_sets_high_5_2_rest_3_ADDRESS 0x69C0u    /* 05A9C0 */
#define palette_sets_high_6_2_ADDRESS 0x69E0u    /* 05A9E0 */
#define palette_sets_high_6_2_rest_ADDRESS 0x6A00u    /* 05AA00 */
#define palette_sets_high_6_2_rest_2_ADDRESS 0x6A20u    /* 05AA20 */
#define palette_sets_high_6_2_rest_3_ADDRESS 0x6A40u    /* 05AA40 */
#define palette_sets_high_7_2_ADDRESS 0x6A60u    /* 05AA60 */
#define palette_sets_high_7_2_rest_ADDRESS 0x6A80u    /* 05AA80 */
#define palette_sets_high_7_2_rest_2_ADDRESS 0x6AA0u    /* 05AAA0 */
#define palette_sets_high_7_2_rest_3_ADDRESS 0x6AC0u    /* 05AAC0 */
#define palette_sets_high_8_2_ADDRESS 0x6AE0u    /* 05AAE0 */
#define palette_sets_high_8_2_rest_ADDRESS 0x6B00u    /* 05AB00 */
#define palette_sets_high_8_2_rest_2_ADDRESS 0x6B20u    /* 05AB20 */
#define palette_sets_high_8_2_rest_3_ADDRESS 0x6B40u    /* 05AB40 */
#define palette_sets_high_11_2_ADDRESS 0x6B60u    /* 05AB60 */
#define palette_sets_high_11_2_rest_ADDRESS 0x6B80u    /* 05AB80 */
#define palette_sets_high_11_2_rest_2_ADDRESS 0x6BA0u    /* 05ABA0 */
#define palette_sets_high_11_2_rest_3_ADDRESS 0x6BC0u    /* 05ABC0 */
#define palette_sets_high_13_2_ADDRESS 0x6BE0u    /* 05ABE0 */
#define palette_sets_high_13_2_rest_ADDRESS 0x6C00u    /* 05AC00 */
#define palette_sets_high_13_2_rest_2_ADDRESS 0x6C20u    /* 05AC20 */
#define palette_sets_high_13_2_rest_3_ADDRESS 0x6C40u    /* 05AC40 */
#define palette_sets_high_14_2_ADDRESS 0x6C60u    /* 05AC60 */
#define palette_sets_high_14_2_rest_ADDRESS 0x6C80u    /* 05AC80 */
#define palette_sets_high_14_2_rest_2_ADDRESS 0x6CA0u    /* 05ACA0 */
#define palette_sets_high_14_2_rest_3_ADDRESS 0x6CC0u    /* 05ACC0 */
#define palette_sets_1_2_ADDRESS 0x6CE0u    /* 05ACE0 */
#define palette_sets_1_2_rest_ADDRESS 0x6D00u    /* 05AD00 */
#define palette_sets_1_2_rest_2_ADDRESS 0x6D20u    /* 05AD20 */
#define palette_sets_1_2_rest_3_ADDRESS 0x6D40u    /* 05AD40 */
#define palette_sets_12_2_ADDRESS 0x6D60u    /* 05AD60 */
#define palette_sets_high_17_2_ADDRESS 0x6D80u    /* 05AD80 */
#define palette_sets_2_2_ADDRESS 0x6DA0u    /* 05ADA0 */
#define palette_sets_2_2_rest_ADDRESS 0x6DC0u    /* 05ADC0 */
#define palette_sets_2_2_rest_2_ADDRESS 0x6DE0u    /* 05ADE0 */
#define palette_sets_2_2_rest_3_ADDRESS 0x6E00u    /* 05AE00 */
#define palette_sets_5_2_ADDRESS 0x6E20u    /* 05AE20 */
#define palette_sets_5_2_rest_ADDRESS 0x6E40u    /* 05AE40 */
#define palette_sets_high_9_2_ADDRESS 0x6E60u    /* 05AE60 */
#define palette_sets_high_9_2_rest_ADDRESS 0x6E80u    /* 05AE80 */
#define palette_sets_high_12_2_ADDRESS 0x6EA0u    /* 05AEA0 */
#define palette_sets_high_12_2_rest_ADDRESS 0x6EC0u    /* 05AEC0 */
#define palette_sets_high_16_2_ADDRESS 0x6EE0u    /* 05AEE0 */
#define palette_sets_0_0_ADDRESS 0x6F00u    /* 05AF00 */
#define palette_sets_0_0_rest_ADDRESS 0x6F20u    /* 05AF20 */
#define palette_sets_0_0_rest_2_ADDRESS 0x6F40u    /* 05AF40 */
#define palette_sets_0_0_rest_3_ADDRESS 0x6F60u    /* 05AF60 */
#define palette_sets_high_16_0_ADDRESS 0x6F80u    /* 05AF80 */
#define palette_sets_high_16_0_rest_ADDRESS 0x6FA0u    /* 05AFA0 */
#define palette_sets_high_16_0_rest_2_ADDRESS 0x6FC0u    /* 05AFC0 */
#define palette_sets_high_16_0_rest_3_ADDRESS 0x6FE0u    /* 05AFE0 */
#define palette_sets_1_0_ADDRESS 0x7000u    /* 05B000 */
#define palette_sets_1_0_rest_ADDRESS 0x7020u    /* 05B020 */
#define palette_sets_1_0_rest_2_ADDRESS 0x7040u    /* 05B040 */
#define palette_sets_1_0_rest_3_ADDRESS 0x7060u    /* 05B060 */
#define palette_sets_high_2_0_ADDRESS 0x7080u    /* 05B080 */
#define palette_sets_high_2_0_rest_ADDRESS 0x70A0u    /* 05B0A0 */
#define palette_sets_high_2_0_rest_2_ADDRESS 0x70C0u    /* 05B0C0 */
#define palette_sets_6_0_ADDRESS 0x7180u    /* 05B180 */
#define palette_sets_6_0_rest_ADDRESS 0x71A0u    /* 05B1A0 */
#define palette_sets_6_0_rest_2_ADDRESS 0x71C0u    /* 05B1C0 */
#define palette_sets_0_3_ADDRESS 0x71E0u    /* 05B1E0 */
#define palette_sets_0_3_rest_ADDRESS 0x7200u    /* 05B200 */
#define palette_sets_0_3_rest_2_ADDRESS 0x7220u    /* 05B220 */
#define palette_sets_0_3_rest_3_ADDRESS 0x7240u    /* 05B240 */
#define palette_sets_0_3_rest_4_ADDRESS 0x7260u    /* 05B260 */
#define palette_sets_0_3_rest_5_ADDRESS 0x7280u    /* 05B280 */
#define palette_sets_0_3_rest_6_ADDRESS 0x72A0u    /* 05B2A0 */
#define palette_sets_0_3_rest_7_ADDRESS 0x72C0u    /* 05B2C0 */
#define palette_sets_0_3_rest_8_ADDRESS 0x72E0u    /* 05B2E0 */
#define palette_sets_0_3_rest_9_ADDRESS 0x7300u    /* 05B300 */
#define palette_sets_0_3_rest_10_ADDRESS 0x7320u    /* 05B320 */
#define palette_sets_0_3_rest_11_ADDRESS 0x7340u    /* 05B340 */
#define palette_sets_0_3_rest_12_ADDRESS 0x7360u    /* 05B360 */
#define palette_sets_0_3_rest_13_ADDRESS 0x7380u    /* 05B380 */
#define palette_sets_0_3_rest_14_ADDRESS 0x73A0u    /* 05B3A0 */
#define palette_sets_0_3_rest_15_ADDRESS 0x73C0u    /* 05B3C0 */
#define palette_sets_high_1_3_ADDRESS 0x73E0u    /* 05B3E0 */
#define palette_sets_high_1_3_rest_ADDRESS 0x7400u    /* 05B400 */
#define palette_sets_high_1_3_rest_2_ADDRESS 0x7420u    /* 05B420 */
#define palette_sets_high_1_3_rest_3_ADDRESS 0x7440u    /* 05B440 */
#define palette_sets_high_1_3_rest_4_ADDRESS 0x7460u    /* 05B460 */
#define palette_sets_high_1_3_rest_5_ADDRESS 0x7480u    /* 05B480 */
#define palette_sets_high_1_3_rest_6_ADDRESS 0x74A0u    /* 05B4A0 */
#define palette_sets_high_3_3_ADDRESS 0x74C0u    /* 05B4C0 */
#define palette_sets_high_3_3_rest_ADDRESS 0x74E0u    /* 05B4E0 */
#define palette_sets_high_3_3_rest_2_ADDRESS 0x7500u    /* 05B500 */
#define palette_sets_high_3_3_rest_3_ADDRESS 0x7520u    /* 05B520 */
#define palette_sets_high_3_3_rest_4_ADDRESS 0x7540u    /* 05B540 */
#define palette_sets_high_3_3_rest_5_ADDRESS 0x7560u    /* 05B560 */
#define palette_sets_high_3_3_rest_6_ADDRESS 0x7580u    /* 05B580 */
#define palette_sets_high_5_3_ADDRESS 0x75A0u    /* 05B5A0 */
#define palette_sets_high_5_3_rest_ADDRESS 0x75C0u    /* 05B5C0 */
#define palette_sets_high_5_3_rest_2_ADDRESS 0x75E0u    /* 05B5E0 */
#define palette_sets_high_5_3_rest_3_ADDRESS 0x7600u    /* 05B600 */
#define palette_sets_high_5_3_rest_4_ADDRESS 0x7620u    /* 05B620 */
#define palette_sets_high_5_3_rest_5_ADDRESS 0x7640u    /* 05B640 */
#define palette_sets_high_5_3_rest_6_ADDRESS 0x7660u    /* 05B660 */
#define palette_sets_high_6_3_ADDRESS 0x7680u    /* 05B680 */
#define palette_sets_high_6_3_rest_ADDRESS 0x76A0u    /* 05B6A0 */
#define palette_sets_high_6_3_rest_2_ADDRESS 0x76C0u    /* 05B6C0 */
#define palette_sets_high_6_3_rest_3_ADDRESS 0x76E0u    /* 05B6E0 */
#define palette_sets_high_6_3_rest_4_ADDRESS 0x7700u    /* 05B700 */
#define palette_sets_high_6_3_rest_5_ADDRESS 0x7720u    /* 05B720 */
#define palette_sets_high_6_3_rest_6_ADDRESS 0x7740u    /* 05B740 */
#define palette_sets_high_7_3_ADDRESS 0x7760u    /* 05B760 */
#define palette_sets_high_7_3_rest_ADDRESS 0x7780u    /* 05B780 */
#define palette_sets_high_7_3_rest_2_ADDRESS 0x77A0u    /* 05B7A0 */
#define palette_sets_high_7_3_rest_3_ADDRESS 0x77C0u    /* 05B7C0 */
#define palette_sets_high_7_3_rest_4_ADDRESS 0x77E0u    /* 05B7E0 */
#define palette_sets_high_7_3_rest_5_ADDRESS 0x7800u    /* 05B800 */
#define palette_sets_high_7_3_rest_6_ADDRESS 0x7820u    /* 05B820 */
#define palette_sets_high_8_3_ADDRESS 0x7840u    /* 05B840 */
#define palette_sets_high_8_3_rest_ADDRESS 0x7860u    /* 05B860 */
#define palette_sets_high_8_3_rest_2_ADDRESS 0x7880u    /* 05B880 */
#define palette_sets_high_8_3_rest_3_ADDRESS 0x78A0u    /* 05B8A0 */
#define palette_sets_high_8_3_rest_4_ADDRESS 0x78C0u    /* 05B8C0 */
#define palette_sets_high_8_3_rest_5_ADDRESS 0x78E0u    /* 05B8E0 */
#define palette_sets_high_8_3_rest_6_ADDRESS 0x7900u    /* 05B900 */
#define palette_sets_high_11_3_ADDRESS 0x7920u    /* 05B920 */
#define palette_sets_high_11_3_rest_ADDRESS 0x7940u    /* 05B940 */
#define palette_sets_high_11_3_rest_2_ADDRESS 0x7960u    /* 05B960 */
#define palette_sets_high_11_3_rest_3_ADDRESS 0x7980u    /* 05B980 */
#define palette_sets_high_11_3_rest_4_ADDRESS 0x79A0u    /* 05B9A0 */
#define palette_sets_high_11_3_rest_5_ADDRESS 0x79C0u    /* 05B9C0 */
#define palette_sets_high_11_3_rest_6_ADDRESS 0x79E0u    /* 05B9E0 */
#define palette_sets_high_13_3_ADDRESS 0x7A00u    /* 05BA00 */
#define palette_sets_high_13_3_rest_ADDRESS 0x7A20u    /* 05BA20 */
#define palette_sets_high_13_3_rest_2_ADDRESS 0x7A40u    /* 05BA40 */
#define palette_sets_high_13_3_rest_3_ADDRESS 0x7A60u    /* 05BA60 */
#define palette_sets_high_13_3_rest_4_ADDRESS 0x7A80u    /* 05BA80 */
#define palette_sets_high_13_3_rest_5_ADDRESS 0x7AA0u    /* 05BAA0 */
#define palette_sets_high_13_3_rest_6_ADDRESS 0x7AC0u    /* 05BAC0 */
#define palette_sets_high_14_3_ADDRESS 0x7AE0u    /* 05BAE0 */
#define palette_sets_high_14_3_rest_ADDRESS 0x7B00u    /* 05BB00 */
#define palette_sets_high_14_3_rest_2_ADDRESS 0x7B20u    /* 05BB20 */
#define palette_sets_high_14_3_rest_3_ADDRESS 0x7B40u    /* 05BB40 */
#define palette_sets_high_14_3_rest_4_ADDRESS 0x7B60u    /* 05BB60 */
#define palette_sets_high_14_3_rest_5_ADDRESS 0x7B80u    /* 05BB80 */
#define palette_sets_high_14_3_rest_6_ADDRESS 0x7BA0u    /* 05BBA0 */
#define palette_sets_high_18_3_ADDRESS 0x7BC0u    /* 05BBC0 */
#define palette_sets_12_3_ADDRESS 0x7BE0u    /* 05BBE0 */
#define palette_sets_12_3_rest_ADDRESS 0x7C00u    /* 05BC00 */
#define palette_sets_12_3_rest_2_ADDRESS 0x7C20u    /* 05BC20 */
#define palette_sets_12_3_rest_3_ADDRESS 0x7C40u    /* 05BC40 */
#define palette_sets_12_3_rest_4_ADDRESS 0x7C60u    /* 05BC60 */
#define palette_sets_12_3_rest_5_ADDRESS 0x7C80u    /* 05BC80 */
#define palette_sets_12_3_rest_6_ADDRESS 0x7CA0u    /* 05BCA0 */
#define palette_sets_12_3_rest_7_ADDRESS 0x7CC0u    /* 05BCC0 */
#define palette_sets_12_3_rest_8_ADDRESS 0x7CE0u    /* 05BCE0 */
#define palette_sets_12_3_rest_9_ADDRESS 0x7D00u    /* 05BD00 */
#define palette_sets_12_3_rest_10_ADDRESS 0x7D20u    /* 05BD20 */
#define palette_sets_12_3_rest_11_ADDRESS 0x7D40u    /* 05BD40 */
#define palette_sets_12_3_rest_12_ADDRESS 0x7D60u    /* 05BD60 */
#define palette_sets_12_3_rest_13_ADDRESS 0x7D80u    /* 05BD80 */
#define palette_sets_12_3_rest_14_ADDRESS 0x7DA0u    /* 05BDA0 */
#define palette_sets_12_3_rest_15_ADDRESS 0x7DC0u    /* 05BDC0 */
#define palette_sets_2_3_ADDRESS 0x7DE0u    /* 05BDE0 */
#define palette_sets_2_3_rest_ADDRESS 0x7E00u    /* 05BE00 */
#define palette_sets_2_3_rest_2_ADDRESS 0x7E20u    /* 05BE20 */
#define palette_sets_2_3_rest_3_ADDRESS 0x7E40u    /* 05BE40 */
#define palette_sets_high_9_3_ADDRESS 0x7E60u    /* 05BE60 */
#define palette_sets_5_3_ADDRESS 0x7E80u    /* 05BE80 */
#define palette_sets_5_3_rest_ADDRESS 0x7EA0u    /* 05BEA0 */
#define palette_sets_5_3_rest_2_ADDRESS 0x7EC0u    /* 05BEC0 */
#define palette_sets_high_17_3_ADDRESS 0x7EE0u    /* 05BEE0 */
#define palette_sets_high_17_3_rest_ADDRESS 0x7F00u    /* 05BF00 */
#define palette_sets_high_17_3_rest_2_ADDRESS 0x7F20u    /* 05BF20 */
#define palette_sets_high_17_3_rest_3_ADDRESS 0x7F40u    /* 05BF40 */
#define palette_sets_high_17_3_rest_4_ADDRESS 0x7F60u    /* 05BF60 */
#define palette_sets_high_17_3_rest_5_ADDRESS 0x7F80u    /* 05BF80 */
#define palette_sets_high_17_3_rest_6_ADDRESS 0x7FA0u    /* 05BFA0 */
#define palette_sets_high_17_3_rest_7_ADDRESS 0x7FC0u    /* 05BFC0 */
#define palette_sets_high_17_3_fill_ADDRESS 0x7FE0u    /* 05BFE0 */
#define palette_effects_palette_effect_ADDRESS 0x60AAu    /* 05C0AA */
#define palette_effects_palette_effect_2_ADDRESS 0x60EFu    /* 05C0EF */
#define palette_effects_palette_effect_3_ADDRESS 0x6133u    /* 05C133 */
#define palette_effects_palette_effect_4_ADDRESS 0x618Cu    /* 05C18C */
#define palette_effects_palette_effect_5_ADDRESS 0x61A4u    /* 05C1A4 */
#define palette_effects_palette_effect_6_ADDRESS 0x6209u    /* 05C209 */
#define palette_effects_palette_effect_7_ADDRESS 0x6232u    /* 05C232 */
#define palette_effects_palette_effect_8_ADDRESS 0x624Bu    /* 05C24B */
#define palette_effects_palette_effect_9_ADDRESS 0x6260u    /* 05C260 */
#define palette_effects_palette_effect_10_ADDRESS 0x6275u    /* 05C275 */
#define palette_effects_palette_effect_11_ADDRESS 0x628Au    /* 05C28A */
#define palette_effects_palette_effect_12_ADDRESS 0x629Fu    /* 05C29F */
#define palette_effects_palette_effect_13_ADDRESS 0x62E4u    /* 05C2E4 */
#define palette_effects_palette_effect_14_ADDRESS 0x62F9u    /* 05C2F9 */
#define palette_effects_palette_effect_15_ADDRESS 0x6382u    /* 05C382 */
#define palette_effects_palette_effect_16_ADDRESS 0x63EBu    /* 05C3EB */
#define palette_effects_palette_effect_17_ADDRESS 0x64E3u    /* 05C4E3 */
#define palette_effects_palette_effect_18_ADDRESS 0x657Bu    /* 05C57B */
#define palette_effects_palette_effect_19_ADDRESS 0x65A7u    /* 05C5A7 */
#define palette_effects_palette_effect_20_ADDRESS 0x65EFu    /* 05C5EF */
#define palette_effects_palette_effect_21_ADDRESS 0x6637u    /* 05C637 */
#define palette_effects_palette_effect_22_ADDRESS 0x6663u    /* 05C663 */
#define palette_effects_palette_effect_23_ADDRESS 0x6683u    /* 05C683 */
#define palette_effects_palette_effect_24_ADDRESS 0x6730u    /* 05C730 */
#define palette_effects_palette_effect_25_ADDRESS 0x6795u    /* 05C795 */
#define palette_effects_palette_effect_26_ADDRESS 0x687Au    /* 05C87A */
#define palette_effects_palette_effect_27_ADDRESS 0x690Bu    /* 05C90B */
#define palette_effects_palette_effect_28_ADDRESS 0x6980u    /* 05C980 */
#define palette_effects_palette_effect_29_ADDRESS 0x6995u    /* 05C995 */
#define palette_effects_palette_effect_30_ADDRESS 0x6AE1u    /* 05CAE1 */
#define palette_effects_palette_effect_31_ADDRESS 0x6C2Du    /* 05CC2D */
#define palette_effects_palette_effect_32_ADDRESS 0x6D79u    /* 05CD79 */
#define palette_effects_palette_effect_33_ADDRESS 0x6EC5u    /* 05CEC5 */
#define palette_effects_palette_effect_34_ADDRESS 0x6F72u    /* 05CF72 */
#define palette_effects_palette_effect_35_ADDRESS 0x6FD7u    /* 05CFD7 */
#define palette_effects_palette_effect_36_ADDRESS 0x6FF0u    /* 05CFF0 */
#define palette_effects_palette_effect_37_ADDRESS 0x7009u    /* 05D009 */
#define palette_effects_palette_effect_38_ADDRESS 0x7022u    /* 05D022 */
#define palette_effects_palette_effect_39_ADDRESS 0x703Bu    /* 05D03B */
#define palette_effects_palette_effect_40_ADDRESS 0x7083u    /* 05D083 */
#define palette_effects_palette_effect_41_ADDRESS 0x70ACu    /* 05D0AC */
#define palette_effects_palette_effect_42_ADDRESS 0x7115u    /* 05D115 */
#define palette_effects_palette_effect_43_ADDRESS 0x7159u    /* 05D159 */
#define palette_effects_palette_effect_44_ADDRESS 0x71B5u    /* 05D1B5 */
#define palette_effects_palette_effect_45_ADDRESS 0x71D1u    /* 05D1D1 */
#define palette_effects_palette_effect_46_ADDRESS 0x7255u    /* 05D255 */
#define palette_effects_palette_effect_47_ADDRESS 0x72C1u    /* 05D2C1 */
#define palette_effects_palette_effect_48_ADDRESS 0x72E1u    /* 05D2E1 */
#define palette_effects_palette_effect_49_ADDRESS 0x737Du    /* 05D37D */
#define palette_effects_palette_effect_50_ADDRESS 0x7419u    /* 05D419 */
#define palette_effects_palette_effect_51_ADDRESS 0x7439u    /* 05D439 */
#define palette_effects_palette_effect_52_ADDRESS 0x74A5u    /* 05D4A5 */
#define palette_effects_palette_effect_53_ADDRESS 0x74E1u    /* 05D4E1 */
#define palette_effects_palette_effect_54_ADDRESS 0x74F1u    /* 05D4F1 */
#define palette_effects_palette_effect_55_ADDRESS 0x7525u    /* 05D525 */
#define palette_effects_palette_effect_56_ADDRESS 0x75D9u    /* 05D5D9 */
#define palette_effects_palette_effect_57_ADDRESS 0x75FDu    /* 05D5FD */
#define palette_effects_palette_effect_58_ADDRESS 0x7679u    /* 05D679 */
#define palette_effects_palette_effect_59_ADDRESS 0x7A05u    /* 05DA05 */
#define palette_effects_palette_effect_60_ADDRESS 0x7AD5u    /* 05DAD5 */
#define palette_effects_palette_effect_61_ADDRESS 0x7AEDu    /* 05DAED */
#define palette_effects_palette_effect_62_ADDRESS 0x7B0Du    /* 05DB0D */
#define palette_effects_palette_effect_63_ADDRESS 0x7B2Du    /* 05DB2D */
#define palette_effects_palette_effect_64_ADDRESS 0x7B65u    /* 05DB65 */
#define palette_effects_palette_effect_65_ADDRESS 0x7C0Au    /* 05DC0A */
#define palette_effects_palette_effect_66_ADDRESS 0x7C8Bu    /* 05DC8B */
#define palette_effects_palette_effect_67_ADDRESS 0x7D0Cu    /* 05DD0C */
#define palette_effects_palette_effect_68_ADDRESS 0x7D28u    /* 05DD28 */
#define palette_effects_palette_effect_69_ADDRESS 0x7D58u    /* 05DD58 */
#define palette_effects_palette_effect_70_ADDRESS 0x7DA8u    /* 05DDA8 */
#define palette_effects_palette_effect_71_ADDRESS 0x7DF8u    /* 05DDF8 */
#define palette_effects_palette_effect_72_ADDRESS 0x7E18u    /* 05DE18 */
#define palette_effects_palette_effect_73_ADDRESS 0x7E58u    /* 05DE58 */
#define palette_effects_palette_effect_74_ADDRESS 0x7E85u    /* 05DE85 */
#define palette_effects_palette_effect_75_ADDRESS 0x7E8Eu    /* 05DE8E */
#define palette_effects_palette_effect_76_ADDRESS 0x7E97u    /* 05DE97 */
#define palette_effects_palette_effect_77_ADDRESS 0x7EA0u    /* 05DEA0 */
#define palette_effects_palette_effect_78_ADDRESS 0x7EA9u    /* 05DEA9 */
#define palette_effects_palette_effect_79_ADDRESS 0x7EB2u    /* 05DEB2 */
#define palette_effects_palette_effect_80_ADDRESS 0x7EBBu    /* 05DEBB */
#define palette_effects_palette_effect_81_ADDRESS 0x7EC4u    /* 05DEC4 */
#define palette_effects_palette_effect_82_ADDRESS 0x7ECDu    /* 05DECD */
#define palette_effects_palette_effect_83_ADDRESS 0x7EE5u    /* 05DEE5 */
#define palette_effects_palette_effect_84_ADDRESS 0x7EFDu    /* 05DEFD */
#define palette_effects_palette_effect_85_ADDRESS 0x7F15u    /* 05DF15 */
#define palette_effects_palette_effect_85_fill_ADDRESS 0x7F2Du    /* 05DF2D */
#define test_menu_page_steps_ADDRESS 0x6047u    /* 05E047 */
#define test_rom_check_page_steps_ADDRESS 0x60A0u    /* 05E0A0 */
#define test_screen_check_page_steps_ADDRESS 0x60C8u    /* 05E0C8 */
#define test_color_check_page_steps_ADDRESS 0x60F1u    /* 05E0F1 */
#define test_io_check_page_steps_ADDRESS 0x617Cu    /* 05E17C */
#define test_music_page_steps_ADDRESS 0x61FDu    /* 05E1FD */
#define test_sound_page_steps_ADDRESS 0x6259u    /* 05E259 */
#define test_options_page_steps_ADDRESS 0x62ABu    /* 05E2AB */
#define test_choose_setting_steps_ADDRESS 0x644Fu    /* 05E44F */
#define test_factory_setting_page_steps_ADDRESS 0x6491u    /* 05E491 */
#define test_print_table_ADDRESS 0x66B5u    /* 05E6B5 */
#define portrait_come_alive_fill_ADDRESS 0x706Bu    /* 05F06B */
#define boot_table_ADDRESS 0x71E0u    /* 05F1E0 */
#define test_pages_ADDRESS 0x7580u    /* 05F580 */
#define test_mode_texts_0_ADDRESS 0x75F4u    /* 05F5F4 */
#define test_mode_texts_1_ADDRESS 0x763Au    /* 05F63A */
#define test_mode_texts_2_ADDRESS 0x7646u    /* 05F646 */
#define test_mode_texts_3_ADDRESS 0x7652u    /* 05F652 */
#define test_mode_texts_4_ADDRESS 0x765Eu    /* 05F65E */
#define test_mode_texts_5_ADDRESS 0x7681u    /* 05F681 */
#define test_mode_texts_6_ADDRESS 0x76A3u    /* 05F6A3 */
#define test_mode_texts_7_ADDRESS 0x76C5u    /* 05F6C5 */
#define test_mode_texts_8_ADDRESS 0x7715u    /* 05F715 */
#define test_mode_texts_22_ADDRESS 0x774Au    /* 05F74A */
#define test_mode_texts_10_ADDRESS 0x7784u    /* 05F784 */
#define test_mode_texts_11_ADDRESS 0x77C3u    /* 05F7C3 */
#define test_mode_texts_12_ADDRESS 0x77D4u    /* 05F7D4 */
#define test_mode_texts_13_ADDRESS 0x7811u    /* 05F811 */
#define test_mode_texts_14_ADDRESS 0x7835u    /* 05F835 */
#define test_mode_texts_15_ADDRESS 0x7846u    /* 05F846 */
#define test_mode_texts_16_ADDRESS 0x785Eu    /* 05F85E */
#define test_mode_texts_17_ADDRESS 0x7876u    /* 05F876 */
#define test_mode_texts_18_ADDRESS 0x788Au    /* 05F88A */
#define test_mode_texts_19_ADDRESS 0x78ACu    /* 05F8AC */
#define test_mode_texts_21_ADDRESS 0x78E8u    /* 05F8E8 */
#define test_mode_texts_20_ADDRESS 0x7924u    /* 05F924 */
#define test_mode_words_0_ADDRESS 0x79CEu    /* 05F9CE */
#define test_mode_words_1_ADDRESS 0x79D4u    /* 05F9D4 */
#define test_mode_words_2_ADDRESS 0x79E0u    /* 05F9E0 */
#define test_mode_words_3_ADDRESS 0x79E8u    /* 05F9E8 */
#define test_text_player_ADDRESS 0x79EDu    /* 05F9ED */
#define test_mode_words_5_ADDRESS 0x79F5u    /* 05F9F5 */
#define test_mode_words_6_ADDRESS 0x7A26u    /* 05FA26 */
#define test_mode_words_7_ADDRESS 0x7A2Eu    /* 05FA2E */
#define test_mode_words_8_ADDRESS 0x7A39u    /* 05FA39 */
#define test_mode_words_9_ADDRESS 0x7A43u    /* 05FA43 */
#define test_mode_words_10_ADDRESS 0x7A4Au    /* 05FA4A */
#define test_mode_words_12_ADDRESS 0x7A50u    /* 05FA50 */
#define test_mode_words_13_ADDRESS 0x7A56u    /* 05FA56 */
#define test_mode_words_14_ADDRESS 0x7A68u    /* 05FA68 */
#define test_mode_words_15_ADDRESS 0x7A70u    /* 05FA70 */
#define test_mode_words_17_ADDRESS 0x7A78u    /* 05FA78 */
#define test_mode_words_18_ADDRESS 0x7A80u    /* 05FA80 */
#define test_mode_words_19_ADDRESS 0x7A97u    /* 05FA97 */
#define test_mode_words_20_ADDRESS 0x7AAEu    /* 05FAAE */
#define test_mode_words_21_ADDRESS 0x7ABBu    /* 05FABB */
#define test_mode_words_33_ADDRESS 0x7AECu    /* 05FAEC */
#define test_mode_words_24_ADDRESS 0x7AF6u    /* 05FAF6 */
#define test_mode_words_25_ADDRESS 0x7AFBu    /* 05FAFB */
#define test_mode_words_26_ADDRESS 0x7B01u    /* 05FB01 */
#define test_text_coin_ADDRESS 0x7B07u    /* 05FB07 */
#define test_text_credit_ADDRESS 0x7B0Cu    /* 05FB0C */
#define test_mode_words_29_ADDRESS 0x7B14u    /* 05FB14 */
#define test_mode_words_30_ADDRESS 0x7B1Eu    /* 05FB1E */
#define test_mode_words_31_ADDRESS 0x7B21u    /* 05FB21 */
#define test_text_normal_ADDRESS 0x7B26u    /* 05FB26 */
#define test_mode_words_34_ADDRESS 0x7B2Du    /* 05FB2D */
#define test_mode_words_35_ADDRESS 0x7B34u    /* 05FB34 */
#define test_mode_words_36_ADDRESS 0x7B3Au    /* 05FB3A */
#define test_mode_words_37_ADDRESS 0x7B41u    /* 05FB41 */
#define test_text_monaural_ADDRESS 0x7B4Au    /* 05FB4A */
#define test_text_stereo_ADDRESS 0x7B53u    /* 05FB53 */
#define test_text_factory_setting_ADDRESS 0x7B5Au    /* 05FB5A */
#define test_mode_words_41_ADDRESS 0x7B5Eu    /* 05FB5E */
#define test_mode_words_42_ADDRESS 0x7B63u    /* 05FB63 */
#define test_mode_words_43_ADDRESS 0x7B66u    /* 05FB66 */
#define test_mode_words_44_ADDRESS 0x7B6Fu    /* 05FB6F */
#define test_mode_words_45_ADDRESS 0x7B81u    /* 05FB81 */
#define test_mode_words_46_ADDRESS 0x7B89u    /* 05FB89 */
#define test_mode_words_47_ADDRESS 0x7B91u    /* 05FB91 */
#define test_mode_words_48_ADDRESS 0x7B9Bu    /* 05FB9B */
#define test_mode_words_49_ADDRESS 0x7BA1u    /* 05FBA1 */
#define test_mode_words_50_ADDRESS 0x7BA5u    /* 05FBA5 */
#define test_text_upside_down_ADDRESS 0x7BA9u    /* 05FBA9 */
#define test_mode_words_52_ADDRESS 0x7BB5u    /* 05FBB5 */
#define test_text_without_ADDRESS 0x7BC1u    /* 05FBC1 */
#define test_text_with_ADDRESS 0x7BCFu    /* 05FBCF */
#define test_mode_words_55_ADDRESS 0x7BD7u    /* 05FBD7 */
#define test_text_on_ADDRESS 0x7BE2u    /* 05FBE2 */
#define test_text_off_ADDRESS 0x7BE5u    /* 05FBE5 */
#define eeprom_unlock_bits_ADDRESS 0x7CF9u    /* 05FCF9 */
#define eeprom_write_bits_ADDRESS 0x7D17u    /* 05FD17 */
#define eeprom_deselect_bits_ADDRESS 0x7D44u    /* 05FD44 */
#define eeprom_lock_bits_ADDRESS 0x7D49u    /* 05FD49 */
#define eeprom_ones_bits_ADDRESS 0x7D74u    /* 05FD74 */
#define eeprom_read_bits_ADDRESS 0x7D85u    /* 05FD85 */
#define eeprom_receive_bits_ADDRESS 0x7DA0u    /* 05FDA0 */
#define eeprom_factory_settings_ADDRESS 0x7DB3u    /* 05FDB3 */
#define test_rom_check_steps_ADDRESS 0x7DBFu    /* 05FDBF */
#define game_start_portraits_steps_ADDRESS 0x7DF5u    /* 05FDF5 */
#define portrait_run_table_ADDRESS 0x7DFBu    /* 05FDFB */
#define portrait_animate_table_ADDRESS 0x7E01u    /* 05FE01 */
#define portrait_live_table_ADDRESS 0x7E09u    /* 05FE09 */
#define game_start_join_players_table_rest_ADDRESS 0x7E5Fu    /* 05FE5F */
#define game_start_join_players_table_rest_2_ADDRESS 0x7E67u    /* 05FE67 */
#define portrait_areas_fill_ADDRESS 0x7E87u    /* 05FE87 */
#define portrait_areas_rest_ADDRESS 0x6000u    /* 060000 */
#define marge_animations_ADDRESS 0x6008u    /* 060008 */
#define marge_animations_7_ADDRESS 0x6108u    /* 060108 */
#define marge_animations_7_sprites_ADDRESS 0x6110u    /* 060110 */
#define marge_animations_63_ADDRESS 0x611Cu    /* 06011C */
#define marge_animations_63_sprites_ADDRESS 0x6124u    /* 060124 */
#define marge_animations_38_ADDRESS 0x612Au    /* 06012A */
#define marge_animations_38_sprites_ADDRESS 0x6132u    /* 060132 */
#define marge_animations_0_ADDRESS 0x613Eu    /* 06013E */
#define marge_animations_0_sprites_ADDRESS 0x6146u    /* 060146 */
#define marge_animations_1_ADDRESS 0x615Eu    /* 06015E */
#define marge_animations_1_sprites_ADDRESS 0x6182u    /* 060182 */
#define marge_animations_1_sprites_2_ADDRESS 0x619Au    /* 06019A */
#define marge_animations_1_sprites_3_ADDRESS 0x61B2u    /* 0601B2 */
#define marge_animations_1_sprites_4_ADDRESS 0x61CAu    /* 0601CA */
#define marge_animations_1_sprites_5_ADDRESS 0x61E2u    /* 0601E2 */
#define marge_animations_1_sprites_6_ADDRESS 0x61FAu    /* 0601FA */
#define marge_animations_1_sprites_7_ADDRESS 0x6212u    /* 060212 */
#define marge_animations_1_sprites_8_ADDRESS 0x622Au    /* 06022A */
#define marge_animations_2_ADDRESS 0x6242u    /* 060242 */
#define marge_animations_2_sprites_ADDRESS 0x6266u    /* 060266 */
#define marge_animations_2_sprites_2_ADDRESS 0x6272u    /* 060272 */
#define marge_animations_2_sprites_3_ADDRESS 0x627Eu    /* 06027E */
#define marge_animations_2_sprites_4_ADDRESS 0x628Au    /* 06028A */
#define marge_animations_2_sprites_5_ADDRESS 0x6296u    /* 060296 */
#define marge_animations_2_sprites_6_ADDRESS 0x62A2u    /* 0602A2 */
#define marge_animations_2_sprites_7_ADDRESS 0x62AEu    /* 0602AE */
#define marge_animations_2_sprites_8_ADDRESS 0x62BAu    /* 0602BA */
#define marge_animations_3_ADDRESS 0x62C6u    /* 0602C6 */
#define marge_animations_3_sprites_ADDRESS 0x62CEu    /* 0602CE */
#define marge_animations_4_ADDRESS 0x62E6u    /* 0602E6 */
#define marge_animations_4_sprites_ADDRESS 0x62EEu    /* 0602EE */
#define marge_animations_5_ADDRESS 0x6300u    /* 060300 */
#define marge_animations_5_sprites_ADDRESS 0x630Cu    /* 06030C */
#define marge_animations_5_sprites_2_ADDRESS 0x631Eu    /* 06031E */
#define marge_animations_8_ADDRESS 0x632Au    /* 06032A */
#define marge_animations_8_sprites_ADDRESS 0x6332u    /* 060332 */
#define marge_animations_9_ADDRESS 0x634Au    /* 06034A */
#define marge_animations_9_sprites_ADDRESS 0x636Eu    /* 06036E */
#define marge_animations_9_sprites_2_ADDRESS 0x6386u    /* 060386 */
#define marge_animations_9_sprites_3_ADDRESS 0x639Eu    /* 06039E */
#define marge_animations_9_sprites_4_ADDRESS 0x63B6u    /* 0603B6 */
#define marge_animations_9_sprites_5_ADDRESS 0x63CEu    /* 0603CE */
#define marge_animations_9_sprites_6_ADDRESS 0x63E6u    /* 0603E6 */
#define marge_animations_9_sprites_7_ADDRESS 0x63FEu    /* 0603FE */
#define marge_animations_9_sprites_8_ADDRESS 0x6416u    /* 060416 */
#define marge_animations_11_ADDRESS 0x642Eu    /* 06042E */
#define marge_animations_11_sprites_ADDRESS 0x6436u    /* 060436 */
#define marge_animations_12_ADDRESS 0x6448u    /* 060448 */
#define marge_animations_12_sprites_ADDRESS 0x6450u    /* 060450 */
#define marge_animations_13_ADDRESS 0x645Cu    /* 06045C */
#define marge_animations_16_ADDRESS 0x6464u    /* 060464 */
#define marge_animations_16_sprites_ADDRESS 0x646Cu    /* 06046C */
#define marge_animations_17_ADDRESS 0x6478u    /* 060478 */
#define marge_animations_17_sprites_ADDRESS 0x649Cu    /* 06049C */
#define marge_animations_17_sprites_2_ADDRESS 0x64A8u    /* 0604A8 */
#define marge_animations_17_sprites_3_ADDRESS 0x64B4u    /* 0604B4 */
#define marge_animations_17_sprites_4_ADDRESS 0x64C0u    /* 0604C0 */
#define marge_animations_17_sprites_5_ADDRESS 0x64CCu    /* 0604CC */
#define marge_animations_17_sprites_6_ADDRESS 0x64D8u    /* 0604D8 */
#define marge_animations_17_sprites_7_ADDRESS 0x64E4u    /* 0604E4 */
#define marge_animations_17_sprites_8_ADDRESS 0x64F0u    /* 0604F0 */
#define marge_animations_19_ADDRESS 0x64FCu    /* 0604FC */
#define marge_animations_19_sprites_ADDRESS 0x6504u    /* 060504 */
#define marge_animations_20_ADDRESS 0x6510u    /* 060510 */
#define marge_animations_20_sprites_ADDRESS 0x6518u    /* 060518 */
#define marge_animations_21_ADDRESS 0x6524u    /* 060524 */
#define marge_animations_21_sprites_ADDRESS 0x652Cu    /* 06052C */
#define marge_animations_78_ADDRESS 0x6538u    /* 060538 */
#define marge_animations_78_sprites_ADDRESS 0x6540u    /* 060540 */
#define marge_animations_95_ADDRESS 0x6558u    /* 060558 */
#define marge_animations_95_sprites_ADDRESS 0x656Cu    /* 06056C */
#define marge_animations_95_sprites_2_ADDRESS 0x6584u    /* 060584 */
#define marge_animations_95_sprites_3_ADDRESS 0x659Cu    /* 06059C */
#define marge_animations_95_sprites_4_ADDRESS 0x65B4u    /* 0605B4 */
#define marge_animations_47_ADDRESS 0x65CCu    /* 0605CC */
#define marge_animations_47_sprites_ADDRESS 0x65F8u    /* 0605F8 */
#define marge_animations_47_sprites_2_ADDRESS 0x6610u    /* 060610 */
#define marge_animations_47_sprites_3_ADDRESS 0x6628u    /* 060628 */
#define marge_animations_47_sprites_4_ADDRESS 0x6640u    /* 060640 */
#define marge_animations_47_sprites_5_ADDRESS 0x6652u    /* 060652 */
#define marge_animations_47_sprites_6_ADDRESS 0x666Au    /* 06066A */
#define marge_animations_47_sprites_7_ADDRESS 0x6682u    /* 060682 */
#define marge_animations_91_ADDRESS 0x669Au    /* 06069A */
#define marge_animations_91_sprites_ADDRESS 0x66AEu    /* 0606AE */
#define marge_animations_91_sprites_2_ADDRESS 0x66BAu    /* 0606BA */
#define marge_animations_91_sprites_3_ADDRESS 0x66C6u    /* 0606C6 */
#define marge_animations_91_sprites_4_ADDRESS 0x66CCu    /* 0606CC */
#define marge_animations_94_ADDRESS 0x66D2u    /* 0606D2 */
#define marge_animations_94_sprites_ADDRESS 0x66DEu    /* 0606DE */
#define marge_animations_94_sprites_2_ADDRESS 0x66EAu    /* 0606EA */
#define marge_animations_15_ADDRESS 0x66FCu    /* 0606FC */
#define marge_animations_15_sprites_ADDRESS 0x670Cu    /* 06070C */
#define marge_animations_15_sprites_2_ADDRESS 0x6718u    /* 060718 */
#define marge_animations_15_sprites_3_ADDRESS 0x6730u    /* 060730 */
#define marge_animations_31_ADDRESS 0x673Cu    /* 06073C */
#define marge_animations_31_sprites_ADDRESS 0x6748u    /* 060748 */
#define marge_animations_31_sprites_2_ADDRESS 0x6754u    /* 060754 */
#define marge_animations_23_ADDRESS 0x6766u    /* 060766 */
#define marge_animations_23_sprites_ADDRESS 0x6772u    /* 060772 */
#define marge_animations_23_sprites_2_ADDRESS 0x6784u    /* 060784 */
#define marge_animations_14_ADDRESS 0x6790u    /* 060790 */
#define marge_animations_14_sprites_ADDRESS 0x6798u    /* 060798 */
#define marge_animations_73_ADDRESS 0x67A4u    /* 0607A4 */
#define marge_animations_73_sprites_ADDRESS 0x67B0u    /* 0607B0 */
#define marge_animations_73_sprites_2_ADDRESS 0x67B6u    /* 0607B6 */
#define marge_animations_75_ADDRESS 0x67C2u    /* 0607C2 */
#define marge_animations_75_sprites_ADDRESS 0x67CAu    /* 0607CA */
#define marge_animations_77_ADDRESS 0x67E2u    /* 0607E2 */
#define marge_animations_77_sprites_ADDRESS 0x67EEu    /* 0607EE */
#define marge_animations_48_ADDRESS 0x6806u    /* 060806 */
#define marge_animations_48_sprites_ADDRESS 0x6812u    /* 060812 */
#define marge_animations_48_sprites_2_ADDRESS 0x682Au    /* 06082A */
#define marge_animations_49_ADDRESS 0x6842u    /* 060842 */
#define marge_animations_49_sprites_ADDRESS 0x684Eu    /* 06084E */
#define marge_animations_49_sprites_2_ADDRESS 0x685Au    /* 06085A */
#define marge_animations_53_ADDRESS 0x686Cu    /* 06086C */
#define marge_animations_53_sprites_ADDRESS 0x6884u    /* 060884 */
#define marge_animations_53_sprites_2_ADDRESS 0x6896u    /* 060896 */
#define marge_animations_53_sprites_3_ADDRESS 0x68A8u    /* 0608A8 */
#define marge_animations_53_sprites_4_ADDRESS 0x68BAu    /* 0608BA */
#define marge_animations_53_sprites_5_ADDRESS 0x68CCu    /* 0608CC */
#define marge_animations_54_ADDRESS 0x68DEu    /* 0608DE */
#define marge_animations_54_sprites_ADDRESS 0x68F2u    /* 0608F2 */
#define marge_animations_54_sprites_2_ADDRESS 0x6904u    /* 060904 */
#define marge_animations_54_sprites_3_ADDRESS 0x6916u    /* 060916 */
#define marge_animations_58_ADDRESS 0x6928u    /* 060928 */
#define marge_animations_58_sprites_ADDRESS 0x6934u    /* 060934 */
#define marge_animations_58_sprites_2_ADDRESS 0x693Au    /* 06093A */
#define marge_animations_59_ADDRESS 0x6940u    /* 060940 */
#define marge_animations_59_sprites_ADDRESS 0x694Cu    /* 06094C */
#define marge_animations_59_sprites_2_ADDRESS 0x6964u    /* 060964 */
#define marge_animations_61_ADDRESS 0x697Cu    /* 06097C */
#define marge_animations_61_sprites_ADDRESS 0x6984u    /* 060984 */
#define marge_animations_62_ADDRESS 0x6990u    /* 060990 */
#define marge_animations_62_sprites_ADDRESS 0x69A0u    /* 0609A0 */
#define marge_animations_62_sprites_2_ADDRESS 0x69ACu    /* 0609AC */
#define marge_animations_64_ADDRESS 0x69BEu    /* 0609BE */
#define marge_animations_64_sprites_ADDRESS 0x69CAu    /* 0609CA */
#define marge_animations_64_sprites_2_ADDRESS 0x69DCu    /* 0609DC */
#define marge_animations_65_ADDRESS 0x69F4u    /* 0609F4 */
#define marge_animations_65_sprites_ADDRESS 0x6A00u    /* 060A00 */
#define marge_animations_65_sprites_2_ADDRESS 0x6A0Cu    /* 060A0C */
#define marge_animations_69_ADDRESS 0x6A1Eu    /* 060A1E */
#define marge_animations_69_sprites_ADDRESS 0x6A36u    /* 060A36 */
#define marge_animations_69_sprites_2_ADDRESS 0x6A48u    /* 060A48 */
#define marge_animations_69_sprites_3_ADDRESS 0x6A5Au    /* 060A5A */
#define marge_animations_69_sprites_4_ADDRESS 0x6A6Cu    /* 060A6C */
#define marge_animations_69_sprites_5_ADDRESS 0x6A7Eu    /* 060A7E */
#define marge_animations_70_ADDRESS 0x6A90u    /* 060A90 */
#define marge_animations_70_sprites_ADDRESS 0x6A9Cu    /* 060A9C */
#define marge_animations_70_sprites_2_ADDRESS 0x6AB4u    /* 060AB4 */
#define marge_animations_80_ADDRESS 0x6AC6u    /* 060AC6 */
#define marge_animations_80_sprites_ADDRESS 0x6ADAu    /* 060ADA */
#define marge_animations_80_sprites_2_ADDRESS 0x6AE6u    /* 060AE6 */
#define marge_animations_80_sprites_3_ADDRESS 0x6AF8u    /* 060AF8 */
#define marge_animations_80_sprites_4_ADDRESS 0x6B0Au    /* 060B0A */
#define marge_animations_81_ADDRESS 0x6B16u    /* 060B16 */
#define marge_animations_81_sprites_ADDRESS 0x6B22u    /* 060B22 */
#define marge_animations_81_sprites_2_ADDRESS 0x6B34u    /* 060B34 */
#define marge_animations_82_ADDRESS 0x6B46u    /* 060B46 */
#define marge_animations_82_sprites_ADDRESS 0x6B52u    /* 060B52 */
#define marge_animations_82_sprites_2_ADDRESS 0x6B5Eu    /* 060B5E */
#define marge_animations_83_ADDRESS 0x6B70u    /* 060B70 */
#define marge_animations_83_sprites_ADDRESS 0x6B84u    /* 060B84 */
#define marge_animations_83_sprites_2_ADDRESS 0x6B90u    /* 060B90 */
#define marge_animations_83_sprites_3_ADDRESS 0x6B9Cu    /* 060B9C */
#define marge_animations_83_sprites_4_ADDRESS 0x6BA8u    /* 060BA8 */
#define marge_animations_84_ADDRESS 0x6BB4u    /* 060BB4 */
#define marge_animations_84_sprites_ADDRESS 0x6BC8u    /* 060BC8 */
#define marge_animations_84_sprites_2_ADDRESS 0x6BDAu    /* 060BDA */
#define marge_animations_84_sprites_3_ADDRESS 0x6BE6u    /* 060BE6 */
#define marge_animations_84_sprites_4_ADDRESS 0x6BF8u    /* 060BF8 */
#define marge_animations_92_ADDRESS 0x6C10u    /* 060C10 */
#define marge_animations_92_sprites_ADDRESS 0x6C20u    /* 060C20 */
#define marge_animations_92_sprites_2_ADDRESS 0x6C2Cu    /* 060C2C */
#define marge_animations_92_sprites_3_ADDRESS 0x6C3Eu    /* 060C3E */
#define marge_animations_85_ADDRESS 0x6C44u    /* 060C44 */
#define marge_animations_85_sprites_ADDRESS 0x6C58u    /* 060C58 */
#define marge_animations_85_sprites_2_ADDRESS 0x6C64u    /* 060C64 */
#define marge_animations_85_sprites_3_ADDRESS 0x6C70u    /* 060C70 */
#define marge_animations_85_sprites_4_ADDRESS 0x6C7Cu    /* 060C7C */
#define marge_animations_93_ADDRESS 0x6C88u    /* 060C88 */
#define marge_animations_93_sprites_ADDRESS 0x6C98u    /* 060C98 */
#define marge_animations_93_sprites_2_ADDRESS 0x6CA4u    /* 060CA4 */
#define marge_animations_86_ADDRESS 0x6CB0u    /* 060CB0 */
#define marge_animations_86_sprites_ADDRESS 0x6CBCu    /* 060CBC */
#define marge_animations_86_sprites_2_ADDRESS 0x6CC8u    /* 060CC8 */
#define marge_animations_87_ADDRESS 0x6CD4u    /* 060CD4 */
#define marge_animations_87_sprites_ADDRESS 0x6CDCu    /* 060CDC */
#define marge_animations_88_ADDRESS 0x6CEEu    /* 060CEE */
#define marge_animations_88_sprites_ADDRESS 0x6D12u    /* 060D12 */
#define marge_animations_88_sprites_2_ADDRESS 0x6D24u    /* 060D24 */
#define marge_animations_88_sprites_3_ADDRESS 0x6D30u    /* 060D30 */
#define marge_animations_88_sprites_4_ADDRESS 0x6D42u    /* 060D42 */
#define marge_animations_88_sprites_5_ADDRESS 0x6D4Eu    /* 060D4E */
#define marge_animations_88_sprites_6_ADDRESS 0x6D66u    /* 060D66 */
#define marge_animations_88_sprites_7_ADDRESS 0x6D7Eu    /* 060D7E */
#define marge_animations_88_sprites_8_ADDRESS 0x6D96u    /* 060D96 */
#define marge_animations_89_ADDRESS 0x6DAEu    /* 060DAE */
#define marge_animations_89_sprites_ADDRESS 0x6DBAu    /* 060DBA */
#define marge_animations_89_sprites_2_ADDRESS 0x6DC6u    /* 060DC6 */
#define marge_animations_96_ADDRESS 0x6DD2u    /* 060DD2 */
#define marge_animations_96_sprites_ADDRESS 0x6DE2u    /* 060DE2 */
#define marge_animations_96_sprites_2_ADDRESS 0x6DF4u    /* 060DF4 */
#define marge_animations_96_sprites_3_ADDRESS 0x6E06u    /* 060E06 */
#define marge_animations_100_ADDRESS 0x6E18u    /* 060E18 */
#define marge_animations_100_sprites_ADDRESS 0x6E3Cu    /* 060E3C */
#define marge_animations_100_sprites_2_ADDRESS 0x6E48u    /* 060E48 */
#define marge_animations_100_sprites_3_ADDRESS 0x6E54u    /* 060E54 */
#define marge_animations_100_sprites_4_ADDRESS 0x6E60u    /* 060E60 */
#define marge_animations_100_sprites_5_ADDRESS 0x6E6Cu    /* 060E6C */
#define marge_animations_100_sprites_6_ADDRESS 0x6E78u    /* 060E78 */
#define marge_animations_100_sprites_7_ADDRESS 0x6E84u    /* 060E84 */
#define marge_animations_100_sprites_8_ADDRESS 0x6E90u    /* 060E90 */
#define marge_animations_104_ADDRESS 0x6E9Cu    /* 060E9C */
#define marge_animations_108_ADDRESS 0x6EBCu    /* 060EBC */
#define marge_animations_112_ADDRESS 0x6EE0u    /* 060EE0 */
#define marge_animations_112_sprites_ADDRESS 0x6F04u    /* 060F04 */
#define marge_animations_112_sprites_2_ADDRESS 0x6F0Au    /* 060F0A */
#define marge_animations_112_sprites_3_ADDRESS 0x6F10u    /* 060F10 */
#define marge_animations_112_sprites_4_ADDRESS 0x6F16u    /* 060F16 */
#define marge_animations_112_sprites_5_ADDRESS 0x6F1Cu    /* 060F1C */
#define marge_animations_112_sprites_6_ADDRESS 0x6F22u    /* 060F22 */
#define marge_animations_112_sprites_7_ADDRESS 0x6F28u    /* 060F28 */
#define marge_animations_112_sprites_8_ADDRESS 0x6F2Eu    /* 060F2E */
#define marge_animations_116_ADDRESS 0x6F34u    /* 060F34 */
#define marge_animations_121_ADDRESS 0x6F58u    /* 060F58 */
#define marge_animations_121_sprites_ADDRESS 0x6F60u    /* 060F60 */
#define marge_animations_125_ADDRESS 0x6F72u    /* 060F72 */
#define marge_animations_125_sprites_ADDRESS 0x6F7Au    /* 060F7A */
#define marge_animations_32_ADDRESS 0x6F8Cu    /* 060F8C */
#define marge_animations_32_sprites_ADDRESS 0x6F94u    /* 060F94 */
#define marge_animations_33_ADDRESS 0x6FACu    /* 060FAC */
#define marge_animations_33_sprites_ADDRESS 0x6FD0u    /* 060FD0 */
#define marge_animations_33_sprites_2_ADDRESS 0x6FE8u    /* 060FE8 */
#define marge_animations_33_sprites_3_ADDRESS 0x7000u    /* 061000 */
#define marge_animations_33_sprites_4_ADDRESS 0x7018u    /* 061018 */
#define marge_animations_33_sprites_5_ADDRESS 0x7030u    /* 061030 */
#define marge_animations_33_sprites_6_ADDRESS 0x7048u    /* 061048 */
#define marge_animations_33_sprites_7_ADDRESS 0x7060u    /* 061060 */
#define marge_animations_33_sprites_8_ADDRESS 0x7078u    /* 061078 */
#define marge_animations_35_ADDRESS 0x7090u    /* 061090 */
#define marge_animations_35_sprites_ADDRESS 0x7098u    /* 061098 */
#define marge_animations_36_ADDRESS 0x70B0u    /* 0610B0 */
#define marge_animations_36_sprites_ADDRESS 0x70B8u    /* 0610B8 */
#define marge_animations_37_ADDRESS 0x70D0u    /* 0610D0 */
#define marge_animations_51_ADDRESS 0x70D8u    /* 0610D8 */
#define marge_animations_51_sprites_ADDRESS 0x70E8u    /* 0610E8 */
#define marge_animations_51_sprites_2_ADDRESS 0x7100u    /* 061100 */
#define marge_animations_51_sprites_3_ADDRESS 0x7112u    /* 061112 */
#define marge_animations_67_ADDRESS 0x712Au    /* 06112A */
#define marge_animations_67_sprites_ADDRESS 0x713Au    /* 06113A */
#define marge_animations_67_sprites_2_ADDRESS 0x7152u    /* 061152 */
#define marge_animations_67_sprites_3_ADDRESS 0x7164u    /* 061164 */
#define marge_animations_30_ADDRESS 0x717Cu    /* 06117C */
#define marge_animations_30_sprites_ADDRESS 0x7188u    /* 061188 */
#define marge_animations_30_sprites_2_ADDRESS 0x71A0u    /* 0611A0 */
#define marge_animations_24_ADDRESS 0x71B8u    /* 0611B8 */
#define marge_animations_24_sprites_ADDRESS 0x71C0u    /* 0611C0 */
#define marge_animations_25_ADDRESS 0x71D2u    /* 0611D2 */
#define marge_animations_25_sprites_ADDRESS 0x71F6u    /* 0611F6 */
#define marge_animations_25_sprites_2_ADDRESS 0x7208u    /* 061208 */
#define marge_animations_25_sprites_3_ADDRESS 0x721Au    /* 06121A */
#define marge_animations_25_sprites_4_ADDRESS 0x722Cu    /* 06122C */
#define marge_animations_25_sprites_5_ADDRESS 0x723Eu    /* 06123E */
#define marge_animations_25_sprites_6_ADDRESS 0x7250u    /* 061250 */
#define marge_animations_25_sprites_7_ADDRESS 0x7262u    /* 061262 */
#define marge_animations_25_sprites_8_ADDRESS 0x7274u    /* 061274 */
#define marge_animations_27_ADDRESS 0x7286u    /* 061286 */
#define marge_animations_27_sprites_ADDRESS 0x728Eu    /* 06128E */
#define marge_animations_28_ADDRESS 0x72A6u    /* 0612A6 */
#define marge_animations_28_sprites_ADDRESS 0x72AEu    /* 0612AE */
#define marge_animations_29_ADDRESS 0x72C6u    /* 0612C6 */
#define marge_animations_29_sprites_ADDRESS 0x72D2u    /* 0612D2 */
#define marge_animations_50_ADDRESS 0x72EAu    /* 0612EA */
#define marge_animations_50_sprites_ADDRESS 0x72FEu    /* 0612FE */
#define marge_animations_50_sprites_2_ADDRESS 0x7316u    /* 061316 */
#define marge_animations_50_sprites_3_ADDRESS 0x732Eu    /* 06132E */
#define marge_animations_50_sprites_4_ADDRESS 0x7346u    /* 061346 */
#define marge_animations_66_ADDRESS 0x7364u    /* 061364 */
#define marge_animations_66_sprites_ADDRESS 0x7378u    /* 061378 */
#define marge_animations_66_sprites_2_ADDRESS 0x7390u    /* 061390 */
#define marge_animations_66_sprites_3_ADDRESS 0x73A8u    /* 0613A8 */
#define marge_animations_66_sprites_4_ADDRESS 0x73C0u    /* 0613C0 */
#define marge_animations_40_ADDRESS 0x73DEu    /* 0613DE */
#define marge_animations_40_sprites_ADDRESS 0x73E6u    /* 0613E6 */
#define marge_animations_41_ADDRESS 0x73F2u    /* 0613F2 */
#define marge_animations_41_sprites_ADDRESS 0x7416u    /* 061416 */
#define marge_animations_41_sprites_2_ADDRESS 0x7422u    /* 061422 */
#define marge_animations_41_sprites_3_ADDRESS 0x742Eu    /* 06142E */
#define marge_animations_41_sprites_4_ADDRESS 0x743Au    /* 06143A */
#define marge_animations_41_sprites_5_ADDRESS 0x7446u    /* 061446 */
#define marge_animations_41_sprites_6_ADDRESS 0x7452u    /* 061452 */
#define marge_animations_41_sprites_7_ADDRESS 0x745Eu    /* 06145E */
#define marge_animations_41_sprites_8_ADDRESS 0x746Au    /* 06146A */
#define marge_animations_43_ADDRESS 0x7476u    /* 061476 */
#define marge_animations_43_sprites_ADDRESS 0x747Eu    /* 06147E */
#define marge_animations_44_ADDRESS 0x748Au    /* 06148A */
#define marge_animations_44_sprites_ADDRESS 0x7492u    /* 061492 */
#define marge_animations_45_ADDRESS 0x749Eu    /* 06149E */
#define marge_animations_52_ADDRESS 0x74A6u    /* 0614A6 */
#define marge_animations_52_sprites_ADDRESS 0x74B6u    /* 0614B6 */
#define marge_animations_52_sprites_2_ADDRESS 0x74CEu    /* 0614CE */
#define marge_animations_68_ADDRESS 0x74E6u    /* 0614E6 */
#define marge_animations_68_sprites_ADDRESS 0x74F6u    /* 0614F6 */
#define marge_animations_68_sprites_2_ADDRESS 0x7502u    /* 061502 */
#define marge_animations_68_sprites_3_ADDRESS 0x751Au    /* 06151A */
#define marge_animations_6_ADDRESS 0x7532u    /* 061532 */
#define marge_animations_6_sprites_ADDRESS 0x754Eu    /* 06154E */
#define marge_animations_6_sprites_2_ADDRESS 0x7560u    /* 061560 */
#define marge_animations_6_sprites_3_ADDRESS 0x756Cu    /* 06156C */
#define marge_animations_6_sprites_4_ADDRESS 0x7578u    /* 061578 */
#define marge_animations_6_sprites_5_ADDRESS 0x7584u    /* 061584 */
#define marge_animations_6_sprites_6_ADDRESS 0x7590u    /* 061590 */
#define marge_animations_22_ADDRESS 0x75A2u    /* 0615A2 */
#define marge_animations_22_sprites_ADDRESS 0x75CEu    /* 0615CE */
#define marge_animations_22_sprites_2_ADDRESS 0x75E0u    /* 0615E0 */
#define marge_animations_22_sprites_3_ADDRESS 0x75F2u    /* 0615F2 */
#define marge_animations_22_sprites_4_ADDRESS 0x75FEu    /* 0615FE */
#define marge_animations_22_sprites_5_ADDRESS 0x760Au    /* 06160A */
#define marge_animations_22_sprites_6_ADDRESS 0x761Cu    /* 06161C */
#define marge_animations_22_sprites_7_ADDRESS 0x7628u    /* 061628 */
#define marge_animations_22_sprites_8_ADDRESS 0x7634u    /* 061634 */
#define marge_animations_22_sprites_9_ADDRESS 0x7640u    /* 061640 */
#define marge_animations_22_sprites_10_ADDRESS 0x764Cu    /* 06164C */
#define marge_animations_57_ADDRESS 0x765Eu    /* 06165E */
#define marge_animations_57_sprites_ADDRESS 0x766Eu    /* 06166E */
#define marge_animations_57_sprites_2_ADDRESS 0x7680u    /* 061680 */
#define marge_animations_57_sprites_3_ADDRESS 0x768Cu    /* 06168C */
#define marge_animations_55_ADDRESS 0x7698u    /* 061698 */
#define marge_animations_55_sprites_ADDRESS 0x76D0u    /* 0616D0 */
#define marge_animations_55_sprites_2_ADDRESS 0x76E2u    /* 0616E2 */
#define marge_animations_55_sprites_3_ADDRESS 0x76FAu    /* 0616FA */
#define marge_animations_55_sprites_4_ADDRESS 0x7712u    /* 061712 */
#define marge_animations_55_sprites_5_ADDRESS 0x772Au    /* 06172A */
#define marge_animations_55_sprites_6_ADDRESS 0x7742u    /* 061742 */
#define marge_animations_55_sprites_7_ADDRESS 0x7754u    /* 061754 */
#define marge_animations_55_sprites_8_ADDRESS 0x7766u    /* 061766 */
#define marge_animations_55_sprites_9_ADDRESS 0x777Eu    /* 06177E */
#define marge_animations_55_sprites_10_ADDRESS 0x7796u    /* 061796 */
#define marge_animations_55_sprites_11_ADDRESS 0x77AEu    /* 0617AE */
#define marge_animations_56_ADDRESS 0x77CCu    /* 0617CC */
#define marge_animations_56_sprites_ADDRESS 0x7804u    /* 061804 */
#define marge_animations_56_sprites_2_ADDRESS 0x781Cu    /* 06181C */
#define marge_animations_56_sprites_3_ADDRESS 0x782Eu    /* 06182E */
#define marge_animations_39_ADDRESS 0x7846u    /* 061846 */
#define marge_animations_39_sprites_ADDRESS 0x7852u    /* 061852 */
#define marge_animations_39_sprites_2_ADDRESS 0x786Au    /* 06186A */
#define marge_animations_46_ADDRESS 0x7882u    /* 061882 */
#define marge_animations_46_sprites_ADDRESS 0x788Eu    /* 06188E */
#define marge_animations_46_sprites_2_ADDRESS 0x789Au    /* 06189A */
#define marge_animations_60_ADDRESS 0x78ACu    /* 0618AC */
#define marge_animations_79_ADDRESS 0x78BCu    /* 0618BC */
#define marge_animations_79_sprites_ADDRESS 0x78C4u    /* 0618C4 */
#define milhouse_animations_ADDRESS 0x78D6u    /* 0618D6 */
#define milhouse_animations_0_ADDRESS 0x78E0u    /* 0618E0 */
#define milhouse_animations_0_sprites_ADDRESS 0x78FCu    /* 0618FC */
#define milhouse_animations_0_sprites_2_ADDRESS 0x7908u    /* 061908 */
#define milhouse_animations_0_sprites_3_ADDRESS 0x7914u    /* 061914 */
#define milhouse_animations_0_sprites_4_ADDRESS 0x7920u    /* 061920 */
#define milhouse_animations_1_ADDRESS 0x792Cu    /* 06192C */
#define milhouse_animations_1_sprites_ADDRESS 0x7948u    /* 061948 */
#define milhouse_animations_1_sprites_2_ADDRESS 0x7960u    /* 061960 */
#define milhouse_animations_1_sprites_3_ADDRESS 0x7978u    /* 061978 */
#define milhouse_animations_1_sprites_4_ADDRESS 0x7990u    /* 061990 */
#define milhouse_animations_2_ADDRESS 0x79A8u    /* 0619A8 */
#define milhouse_animations_2_sprites_ADDRESS 0x79B4u    /* 0619B4 */
#define milhouse_animations_2_sprites_2_ADDRESS 0x79CCu    /* 0619CC */
#define milhouse_animations_3_ADDRESS 0x79E4u    /* 0619E4 */
#define milhouse_animations_3_sprites_ADDRESS 0x79F0u    /* 0619F0 */
#define milhouse_animations_3_sprites_2_ADDRESS 0x79FCu    /* 0619FC */
#define milhouse_animations_4_ADDRESS 0x7A08u    /* 061A08 */
#define milhouse_animations_4_sprites_ADDRESS 0x7A14u    /* 061A14 */
#define milhouse_animations_4_sprites_2_ADDRESS 0x7A20u    /* 061A20 */
#define skinner_animations_ADDRESS 0x7A2Cu    /* 061A2C */
#define skinner_animations_0_ADDRESS 0x7A3Au    /* 061A3A */
#define skinner_animations_0_sprites_ADDRESS 0x7A56u    /* 061A56 */
#define skinner_animations_0_sprites_2_ADDRESS 0x7A68u    /* 061A68 */
#define skinner_animations_0_sprites_3_ADDRESS 0x7A7Au    /* 061A7A */
#define skinner_animations_0_sprites_4_ADDRESS 0x7A8Cu    /* 061A8C */
#define skinner_animations_1_ADDRESS 0x7A9Eu    /* 061A9E */
#define skinner_animations_1_sprites_ADDRESS 0x7ABAu    /* 061ABA */
#define skinner_animations_1_sprites_2_ADDRESS 0x7AD8u    /* 061AD8 */
#define skinner_animations_1_sprites_3_ADDRESS 0x7AF6u    /* 061AF6 */
#define skinner_animations_1_sprites_4_ADDRESS 0x7B14u    /* 061B14 */
#define skinner_animations_2_ADDRESS 0x7B32u    /* 061B32 */
#define skinner_animations_2_sprites_ADDRESS 0x7B3Eu    /* 061B3E */
#define skinner_animations_2_sprites_2_ADDRESS 0x7B56u    /* 061B56 */
#define skinner_animations_3_ADDRESS 0x7B6Eu    /* 061B6E */
#define skinner_animations_3_sprites_ADDRESS 0x7B7Au    /* 061B7A */
#define skinner_animations_3_sprites_2_ADDRESS 0x7B98u    /* 061B98 */
#define skinner_animations_4_ADDRESS 0x7BB0u    /* 061BB0 */
#define skinner_animations_4_sprites_ADDRESS 0x7BBCu    /* 061BBC */
#define skinner_animations_4_sprites_2_ADDRESS 0x7BC2u    /* 061BC2 */
#define skinner_animations_5_ADDRESS 0x7BCEu    /* 061BCE */
#define skinner_animations_5_sprites_ADDRESS 0x7BEEu    /* 061BEE */
#define skinner_animations_5_sprites_2_ADDRESS 0x7BFAu    /* 061BFA */
#define skinner_animations_5_sprites_3_ADDRESS 0x7C06u    /* 061C06 */
#define skinner_animations_6_ADDRESS 0x7C12u    /* 061C12 */
#define skinner_animations_6_sprites_ADDRESS 0x7C36u    /* 061C36 */
#define skinner_animations_6_sprites_2_ADDRESS 0x7C54u    /* 061C54 */
#define skinner_animations_6_sprites_3_ADDRESS 0x7C6Cu    /* 061C6C */
#define skinner_animations_6_sprites_4_ADDRESS 0x7C78u    /* 061C78 */
#define skinner_animations_6_sprites_5_ADDRESS 0x7C90u    /* 061C90 */
#define sideshow_bob_animations_ADDRESS 0x7CB4u    /* 061CB4 */
#define sideshow_bob_animations_0_ADDRESS 0x7CBCu    /* 061CBC */
#define sideshow_bob_animations_0_sprites_ADDRESS 0x7CE0u    /* 061CE0 */
#define sideshow_bob_animations_0_sprites_2_ADDRESS 0x7CF8u    /* 061CF8 */
#define sideshow_bob_animations_0_sprites_3_ADDRESS 0x7D10u    /* 061D10 */
#define sideshow_bob_animations_0_sprites_4_ADDRESS 0x7D28u    /* 061D28 */
#define sideshow_bob_animations_0_sprites_5_ADDRESS 0x7D40u    /* 061D40 */
#define sideshow_bob_animations_1_ADDRESS 0x7D58u    /* 061D58 */
#define sideshow_bob_animations_1_sprites_ADDRESS 0x7D7Cu    /* 061D7C */
#define sideshow_bob_animations_1_sprites_2_ADDRESS 0x7D9Au    /* 061D9A */
#define sideshow_bob_animations_1_sprites_3_ADDRESS 0x7DB8u    /* 061DB8 */
#define sideshow_bob_animations_1_sprites_4_ADDRESS 0x7DD6u    /* 061DD6 */
#define sideshow_bob_animations_1_sprites_5_ADDRESS 0x7DF4u    /* 061DF4 */
#define sideshow_bob_animations_2_ADDRESS 0x7E12u    /* 061E12 */
#define sideshow_bob_animations_2_sprites_ADDRESS 0x7E2Au    /* 061E2A */
#define sideshow_bob_animations_2_sprites_2_ADDRESS 0x7E42u    /* 061E42 */
#define sideshow_bob_animations_3_ADDRESS 0x7E5Au    /* 061E5A */
#define sideshow_bob_animations_3_sprites_ADDRESS 0x7E72u    /* 061E72 */
#define sideshow_bob_animations_3_sprites_2_ADDRESS 0x7E90u    /* 061E90 */
#define sideshow_bob_animations_3_sprites_2_fill_ADDRESS 0x7EAEu    /* 061EAE */
#define sideshow_bob_animations_3_sprites_2_rest_ADDRESS 0x7F04u    /* 061F04 */
#define sideshow_bob_animations_3_sprites_2_rest_2_ADDRESS 0x7F0Cu    /* 061F0C */
#define sideshow_bob_animations_3_sprites_2_rest_3_ADDRESS 0x7F12u    /* 061F12 */
#define sideshow_bob_animations_3_sprites_2_rest_4_ADDRESS 0x7F1Au    /* 061F1A */
#define sideshow_bob_animations_3_sprites_2_rest_5_ADDRESS 0x7F38u    /* 061F38 */
#define sideshow_bob_animations_3_sprites_2_rest_6_ADDRESS 0x7F40u    /* 061F40 */
#define sideshow_bob_animations_3_sprites_2_rest_7_ADDRESS 0x7F58u    /* 061F58 */
#define sideshow_bob_animations_3_sprites_2_rest_8_ADDRESS 0x7F60u    /* 061F60 */
#define sideshow_bob_animations_3_sprites_2_fill_2_ADDRESS 0x7F6Cu    /* 061F6C */
#define sideshow_bob_animations_3_sprites_2_rest_9_ADDRESS 0x7F6Eu    /* 061F6E */
#define sideshow_bob_animations_3_sprites_2_rest_10_ADDRESS 0x7F76u    /* 061F76 */
#define sideshow_bob_animations_3_sprites_2_rest_11_ADDRESS 0x7F7Cu    /* 061F7C */
#define sideshow_bob_animations_3_sprites_2_rest_12_ADDRESS 0x7F84u    /* 061F84 */
#define sideshow_bob_animations_3_sprites_2_rest_13_ADDRESS 0x7F8Au    /* 061F8A */
#define sideshow_bob_animations_3_sprites_2_rest_14_ADDRESS 0x7F92u    /* 061F92 */
#define sideshow_bob_animations_3_sprites_2_rest_15_ADDRESS 0x7F9Eu    /* 061F9E */
#define sideshow_bob_animations_3_sprites_2_rest_16_ADDRESS 0x7FAAu    /* 061FAA */
#define sideshow_bob_animations_3_sprites_2_rest_17_ADDRESS 0x7FB0u    /* 061FB0 */
#define sideshow_bob_animations_3_sprites_2_rest_18_ADDRESS 0x7FB6u    /* 061FB6 */
#define sideshow_bob_animations_3_sprites_2_rest_19_ADDRESS 0x7FBEu    /* 061FBE */
#define sideshow_bob_animations_3_sprites_2_rest_20_ADDRESS 0x7FC4u    /* 061FC4 */
#define sideshow_bob_animations_3_sprites_2_rest_21_ADDRESS 0x7FCCu    /* 061FCC */
#define sideshow_bob_animations_3_sprites_2_rest_22_ADDRESS 0x7FD2u    /* 061FD2 */
#define sideshow_bob_animations_3_sprites_2_rest_23_ADDRESS 0x7FDAu    /* 061FDA */
#define sideshow_bob_animations_3_sprites_2_rest_24_ADDRESS 0x7FE0u    /* 061FE0 */
#define sideshow_bob_animations_3_sprites_2_rest_25_ADDRESS 0x7FE8u    /* 061FE8 */
#define sideshow_bob_animations_3_sprites_2_fill_3_ADDRESS 0x7FEEu    /* 061FEE */
#define sideshow_bob_animations_3_sprites_2_rest_26_ADDRESS 0x6000u    /* 062000 */
#define homer_animations_ADDRESS 0x600Au    /* 06200A */
#define homer_animations_7_ADDRESS 0x60ECu    /* 0620EC */
#define homer_animations_7_sprites_ADDRESS 0x60F4u    /* 0620F4 */
#define homer_animations_63_ADDRESS 0x6100u    /* 062100 */
#define homer_animations_63_sprites_ADDRESS 0x6108u    /* 062108 */
#define homer_animations_38_ADDRESS 0x610Eu    /* 06210E */
#define homer_animations_38_sprites_ADDRESS 0x6116u    /* 062116 */
#define homer_animations_0_ADDRESS 0x611Cu    /* 06211C */
#define homer_animations_0_sprites_ADDRESS 0x6124u    /* 062124 */
#define homer_animations_1_ADDRESS 0x6136u    /* 062136 */
#define homer_animations_1_sprites_ADDRESS 0x615Au    /* 06215A */
#define homer_animations_1_sprites_2_ADDRESS 0x616Cu    /* 06216C */
#define homer_animations_1_sprites_3_ADDRESS 0x617Eu    /* 06217E */
#define homer_animations_1_sprites_4_ADDRESS 0x6190u    /* 062190 */
#define homer_animations_1_sprites_5_ADDRESS 0x61A2u    /* 0621A2 */
#define homer_animations_1_sprites_6_ADDRESS 0x61B4u    /* 0621B4 */
#define homer_animations_1_sprites_7_ADDRESS 0x61C6u    /* 0621C6 */
#define homer_animations_1_sprites_8_ADDRESS 0x61D8u    /* 0621D8 */
#define homer_animations_2_ADDRESS 0x61EAu    /* 0621EA */
#define homer_animations_2_sprites_ADDRESS 0x620Eu    /* 06220E */
#define homer_animations_2_sprites_2_ADDRESS 0x621Au    /* 06221A */
#define homer_animations_2_sprites_3_ADDRESS 0x6220u    /* 062220 */
#define homer_animations_2_sprites_4_ADDRESS 0x6226u    /* 062226 */
#define homer_animations_2_sprites_5_ADDRESS 0x622Cu    /* 06222C */
#define homer_animations_2_sprites_6_ADDRESS 0x6238u    /* 062238 */
#define homer_animations_2_sprites_7_ADDRESS 0x623Eu    /* 06223E */
#define homer_animations_2_sprites_8_ADDRESS 0x6244u    /* 062244 */
#define homer_animations_3_ADDRESS 0x624Au    /* 06224A */
#define homer_animations_3_sprites_ADDRESS 0x6252u    /* 062252 */
#define homer_animations_4_ADDRESS 0x626Au    /* 06226A */
#define homer_animations_4_sprites_ADDRESS 0x6272u    /* 062272 */
#define homer_animations_5_ADDRESS 0x628Au    /* 06228A */
#define homer_animations_5_sprites_ADDRESS 0x6292u    /* 062292 */
#define homer_animations_8_ADDRESS 0x62AAu    /* 0622AA */
#define homer_animations_8_sprites_ADDRESS 0x62B2u    /* 0622B2 */
#define homer_animations_9_ADDRESS 0x62C4u    /* 0622C4 */
#define homer_animations_9_sprites_ADDRESS 0x62E8u    /* 0622E8 */
#define homer_animations_9_sprites_2_ADDRESS 0x62FAu    /* 0622FA */
#define homer_animations_9_sprites_3_ADDRESS 0x630Cu    /* 06230C */
#define homer_animations_9_sprites_4_ADDRESS 0x631Eu    /* 06231E */
#define homer_animations_9_sprites_5_ADDRESS 0x6330u    /* 062330 */
#define homer_animations_9_sprites_6_ADDRESS 0x6342u    /* 062342 */
#define homer_animations_9_sprites_7_ADDRESS 0x6354u    /* 062354 */
#define homer_animations_9_sprites_8_ADDRESS 0x6366u    /* 062366 */
#define homer_animations_11_ADDRESS 0x6378u    /* 062378 */
#define homer_animations_11_sprites_ADDRESS 0x6380u    /* 062380 */
#define homer_animations_12_ADDRESS 0x6392u    /* 062392 */
#define homer_animations_12_sprites_ADDRESS 0x639Au    /* 06239A */
#define homer_animations_13_ADDRESS 0x63ACu    /* 0623AC */
#define homer_animations_16_ADDRESS 0x63B4u    /* 0623B4 */
#define homer_animations_16_sprites_ADDRESS 0x63BCu    /* 0623BC */
#define homer_animations_17_ADDRESS 0x63C8u    /* 0623C8 */
#define homer_animations_17_sprites_ADDRESS 0x63ECu    /* 0623EC */
#define homer_animations_17_sprites_2_ADDRESS 0x63F8u    /* 0623F8 */
#define homer_animations_17_sprites_3_ADDRESS 0x6404u    /* 062404 */
#define homer_animations_17_sprites_4_ADDRESS 0x6410u    /* 062410 */
#define homer_animations_17_sprites_5_ADDRESS 0x641Cu    /* 06241C */
#define homer_animations_17_sprites_6_ADDRESS 0x6428u    /* 062428 */
#define homer_animations_17_sprites_7_ADDRESS 0x6434u    /* 062434 */
#define homer_animations_17_sprites_8_ADDRESS 0x6440u    /* 062440 */
#define homer_animations_19_ADDRESS 0x644Cu    /* 06244C */
#define homer_animations_19_sprites_ADDRESS 0x6454u    /* 062454 */
#define homer_animations_20_ADDRESS 0x6460u    /* 062460 */
#define homer_animations_20_sprites_ADDRESS 0x6468u    /* 062468 */
#define homer_animations_21_ADDRESS 0x6474u    /* 062474 */
#define homer_animations_47_ADDRESS 0x647Cu    /* 06247C */
#define homer_animations_47_sprites_ADDRESS 0x6498u    /* 062498 */
#define homer_animations_47_sprites_2_ADDRESS 0x64AAu    /* 0624AA */
#define homer_animations_47_sprites_3_ADDRESS 0x64BCu    /* 0624BC */
#define homer_animations_48_ADDRESS 0x64CEu    /* 0624CE */
#define homer_animations_55_sprites_5_ADDRESS 0x64DAu    /* 0624DA */
#define homer_animations_55_sprites_6_ADDRESS 0x64ECu    /* 0624EC */
#define homer_animations_48_sprites_ADDRESS 0x6504u    /* 062504 */
#define homer_animations_48_sprites_2_ADDRESS 0x6516u    /* 062516 */
#define homer_animations_49_ADDRESS 0x652Eu    /* 06252E */
#define homer_animations_49_sprites_ADDRESS 0x653Au    /* 06253A */
#define homer_animations_53_ADDRESS 0x6546u    /* 062546 */
#define homer_animations_53_sprites_ADDRESS 0x656Au    /* 06256A */
#define homer_animations_53_sprites_2_ADDRESS 0x657Cu    /* 06257C */
#define homer_animations_53_sprites_3_ADDRESS 0x658Eu    /* 06258E */
#define homer_animations_53_sprites_4_ADDRESS 0x65A0u    /* 0625A0 */
#define homer_animations_53_sprites_5_ADDRESS 0x65B2u    /* 0625B2 */
#define homer_animations_53_sprites_6_ADDRESS 0x65C4u    /* 0625C4 */
#define homer_animations_53_sprites_7_ADDRESS 0x65D6u    /* 0625D6 */
#define homer_animations_53_sprites_8_ADDRESS 0x65E8u    /* 0625E8 */
#define homer_animations_54_ADDRESS 0x65FAu    /* 0625FA */
#define homer_animations_54_sprites_ADDRESS 0x660Eu    /* 06260E */
#define homer_animations_54_sprites_2_ADDRESS 0x6620u    /* 062620 */
#define homer_animations_54_sprites_3_ADDRESS 0x6632u    /* 062632 */
#define homer_animations_54_sprites_4_ADDRESS 0x6644u    /* 062644 */
#define homer_animations_55_ADDRESS 0x6656u    /* 062656 */
#define homer_animations_55_sprites_ADDRESS 0x667Au    /* 06267A */
#define homer_animations_55_sprites_2_ADDRESS 0x668Cu    /* 06268C */
#define homer_animations_55_sprites_3_ADDRESS 0x669Eu    /* 06269E */
#define homer_animations_55_sprites_4_ADDRESS 0x66B0u    /* 0626B0 */
#define homer_animations_56_ADDRESS 0x66C2u    /* 0626C2 */
#define homer_animations_56_sprites_ADDRESS 0x66EAu    /* 0626EA */
#define homer_animations_56_sprites_2_ADDRESS 0x66FCu    /* 0626FC */
#define homer_animations_56_sprites_3_ADDRESS 0x670Eu    /* 06270E */
#define homer_animations_57_ADDRESS 0x6726u    /* 062726 */
#define homer_animations_57_sprites_ADDRESS 0x6756u    /* 062756 */
#define homer_animations_57_sprites_2_ADDRESS 0x675Cu    /* 06275C */
#define homer_animations_57_sprites_3_ADDRESS 0x6762u    /* 062762 */
#define homer_animations_57_sprites_4_ADDRESS 0x6768u    /* 062768 */
#define homer_animations_57_sprites_5_ADDRESS 0x676Eu    /* 06276E */
#define homer_animations_57_sprites_6_ADDRESS 0x6774u    /* 062774 */
#define homer_animations_57_sprites_7_ADDRESS 0x677Au    /* 06277A */
#define homer_animations_96_ADDRESS 0x6780u    /* 062780 */
#define homer_animations_96_sprites_ADDRESS 0x67A4u    /* 0627A4 */
#define homer_animations_96_sprites_2_ADDRESS 0x67BCu    /* 0627BC */
#define homer_animations_96_sprites_3_ADDRESS 0x67DAu    /* 0627DA */
#define homer_animations_96_sprites_4_ADDRESS 0x67F2u    /* 0627F2 */
#define homer_animations_96_sprites_5_ADDRESS 0x680Au    /* 06280A */
#define homer_animations_96_sprites_6_ADDRESS 0x681Cu    /* 06281C */
#define homer_animations_97_ADDRESS 0x6834u    /* 062834 */
#define homer_animations_97_sprites_ADDRESS 0x683Cu    /* 06283C */
#define homer_animations_98_ADDRESS 0x684Eu    /* 06284E */
#define homer_animations_98_sprites_ADDRESS 0x6872u    /* 062872 */
#define homer_animations_98_sprites_2_ADDRESS 0x6884u    /* 062884 */
#define homer_animations_98_sprites_3_ADDRESS 0x6896u    /* 062896 */
#define homer_animations_98_sprites_4_ADDRESS 0x68A8u    /* 0628A8 */
#define homer_animations_98_sprites_5_ADDRESS 0x68BAu    /* 0628BA */
#define homer_animations_98_sprites_6_ADDRESS 0x68CCu    /* 0628CC */
#define homer_animations_98_sprites_7_ADDRESS 0x68DEu    /* 0628DE */
#define homer_animations_98_sprites_8_ADDRESS 0x68F0u    /* 0628F0 */
#define homer_animations_100_ADDRESS 0x6902u    /* 062902 */
#define homer_animations_100_sprites_ADDRESS 0x690Au    /* 06290A */
#define homer_animations_101_ADDRESS 0x691Cu    /* 06291C */
#define homer_animations_101_sprites_ADDRESS 0x6924u    /* 062924 */
#define homer_animations_102_ADDRESS 0x6936u    /* 062936 */
#define homer_animations_102_sprites_ADDRESS 0x693Eu    /* 06293E */
#define homer_animations_112_ADDRESS 0x6950u    /* 062950 */
#define homer_animations_112_sprites_ADDRESS 0x6964u    /* 062964 */
#define homer_animations_112_sprites_2_ADDRESS 0x697Cu    /* 06297C */
#define homer_animations_112_sprites_3_ADDRESS 0x6994u    /* 062994 */
#define homer_animations_112_sprites_4_ADDRESS 0x69A6u    /* 0629A6 */
#define homer_animations_58_ADDRESS 0x69B8u    /* 0629B8 */
#define homer_animations_58_sprites_ADDRESS 0x69C4u    /* 0629C4 */
#define homer_animations_58_sprites_2_ADDRESS 0x69CAu    /* 0629CA */
#define homer_animations_59_ADDRESS 0x69D0u    /* 0629D0 */
#define homer_animations_59_sprites_ADDRESS 0x69DCu    /* 0629DC */
#define homer_animations_59_sprites_2_ADDRESS 0x69E8u    /* 0629E8 */
#define homer_animations_61_ADDRESS 0x69F4u    /* 0629F4 */
#define homer_animations_61_sprites_ADDRESS 0x69FCu    /* 0629FC */
#define homer_animations_62_ADDRESS 0x6A08u    /* 062A08 */
#define homer_animations_62_sprites_ADDRESS 0x6A18u    /* 062A18 */
#define homer_animations_62_sprites_2_ADDRESS 0x6A24u    /* 062A24 */
#define homer_animations_69_ADDRESS 0x6A3Cu    /* 062A3C */
#define homer_animations_69_sprites_ADDRESS 0x6A48u    /* 062A48 */
#define homer_animations_69_sprites_2_ADDRESS 0x6A54u    /* 062A54 */
#define homer_animations_70_ADDRESS 0x6A60u    /* 062A60 */
#define homer_animations_70_sprites_ADDRESS 0x6A6Cu    /* 062A6C */
#define homer_animations_70_sprites_2_ADDRESS 0x6A7Eu    /* 062A7E */
#define homer_animations_89_ADDRESS 0x6A90u    /* 062A90 */
#define homer_animations_89_sprites_ADDRESS 0x6A9Cu    /* 062A9C */
#define homer_animations_89_sprites_2_ADDRESS 0x6AA8u    /* 062AA8 */
#define homer_animations_80_ADDRESS 0x6ABAu    /* 062ABA */
#define homer_animations_80_sprites_ADDRESS 0x6AC6u    /* 062AC6 */
#define homer_animations_80_sprites_2_ADDRESS 0x6AD2u    /* 062AD2 */
#define homer_animations_81_ADDRESS 0x6ADEu    /* 062ADE */
#define homer_animations_81_sprites_ADDRESS 0x6AEAu    /* 062AEA */
#define homer_animations_81_sprites_2_ADDRESS 0x6AF6u    /* 062AF6 */
#define homer_animations_82_ADDRESS 0x6AFCu    /* 062AFC */
#define homer_animations_82_sprites_ADDRESS 0x6B08u    /* 062B08 */
#define homer_animations_82_sprites_2_ADDRESS 0x6B0Eu    /* 062B0E */
#define homer_animations_83_ADDRESS 0x6B1Au    /* 062B1A */
#define homer_animations_83_sprites_ADDRESS 0x6B2Eu    /* 062B2E */
#define homer_animations_83_sprites_2_ADDRESS 0x6B3Au    /* 062B3A */
#define homer_animations_83_sprites_3_ADDRESS 0x6B46u    /* 062B46 */
#define homer_animations_83_sprites_4_ADDRESS 0x6B52u    /* 062B52 */
#define homer_animations_84_ADDRESS 0x6B5Eu    /* 062B5E */
#define homer_animations_84_sprites_ADDRESS 0x6B72u    /* 062B72 */
#define homer_animations_84_sprites_2_ADDRESS 0x6B7Eu    /* 062B7E */
#define homer_animations_84_sprites_3_ADDRESS 0x6B8Au    /* 062B8A */
#define homer_animations_84_sprites_4_ADDRESS 0x6B96u    /* 062B96 */
#define homer_animations_85_ADDRESS 0x6BA2u    /* 062BA2 */
#define homer_animations_85_sprites_ADDRESS 0x6BB6u    /* 062BB6 */
#define homer_animations_85_sprites_2_ADDRESS 0x6BC2u    /* 062BC2 */
#define homer_animations_85_sprites_3_ADDRESS 0x6BC8u    /* 062BC8 */
#define homer_animations_85_sprites_4_ADDRESS 0x6BCEu    /* 062BCE */
#define homer_animations_86_ADDRESS 0x6BD4u    /* 062BD4 */
#define homer_animations_86_sprites_ADDRESS 0x6BE0u    /* 062BE0 */
#define homer_animations_86_sprites_2_ADDRESS 0x6BECu    /* 062BEC */
#define homer_animations_87_ADDRESS 0x6BFEu    /* 062BFE */
#define homer_animations_87_sprites_ADDRESS 0x6C06u    /* 062C06 */
#define homer_animations_88_ADDRESS 0x6C0Cu    /* 062C0C */
#define homer_animations_88_sprites_ADDRESS 0x6C2Cu    /* 062C2C */
#define homer_animations_88_sprites_2_ADDRESS 0x6C38u    /* 062C38 */
#define homer_animations_88_sprites_3_ADDRESS 0x6C44u    /* 062C44 */
#define homer_animations_88_sprites_4_ADDRESS 0x6C4Au    /* 062C4A */
#define homer_animations_88_sprites_5_ADDRESS 0x6C68u    /* 062C68 */
#define homer_animations_88_sprites_6_ADDRESS 0x6C80u    /* 062C80 */
#define homer_animations_88_sprites_7_ADDRESS 0x6C92u    /* 062C92 */
#define homer_animations_91_ADDRESS 0x6C9Eu    /* 062C9E */
#define homer_animations_91_sprites_ADDRESS 0x6CB2u    /* 062CB2 */
#define homer_animations_91_sprites_2_ADDRESS 0x6CBEu    /* 062CBE */
#define homer_animations_91_sprites_3_ADDRESS 0x6CCAu    /* 062CCA */
#define homer_animations_91_sprites_4_ADDRESS 0x6CDCu    /* 062CDC */
#define homer_animations_94_ADDRESS 0x6CEEu    /* 062CEE */
#define homer_animations_94_sprites_ADDRESS 0x6CFAu    /* 062CFA */
#define homer_animations_92_ADDRESS 0x6D0Cu    /* 062D0C */
#define homer_animations_92_sprites_ADDRESS 0x6D1Cu    /* 062D1C */
#define homer_animations_92_sprites_2_ADDRESS 0x6D28u    /* 062D28 */
#define homer_animations_92_sprites_3_ADDRESS 0x6D34u    /* 062D34 */
#define homer_animations_93_ADDRESS 0x6D3Au    /* 062D3A */
#define homer_animations_93_sprites_ADDRESS 0x6D4Au    /* 062D4A */
#define homer_animations_93_sprites_2_ADDRESS 0x6D56u    /* 062D56 */
#define homer_animations_95_ADDRESS 0x6D62u    /* 062D62 */
#define homer_animations_95_sprites_ADDRESS 0x6D76u    /* 062D76 */
#define homer_animations_95_sprites_2_ADDRESS 0x6D82u    /* 062D82 */
#define homer_animations_95_sprites_3_ADDRESS 0x6D8Eu    /* 062D8E */
#define homer_animations_95_sprites_4_ADDRESS 0x6D9Au    /* 062D9A */
#define homer_animations_15_ADDRESS 0x6DA6u    /* 062DA6 */
#define homer_animations_15_sprites_ADDRESS 0x6DB2u    /* 062DB2 */
#define homer_animations_15_sprites_2_ADDRESS 0x6DCAu    /* 062DCA */
#define homer_animations_23_ADDRESS 0x6DD6u    /* 062DD6 */
#define homer_animations_23_sprites_ADDRESS 0x6DE2u    /* 062DE2 */
#define homer_animations_23_sprites_2_ADDRESS 0x6DF4u    /* 062DF4 */
#define homer_animations_31_ADDRESS 0x6E06u    /* 062E06 */
#define homer_animations_31_sprites_ADDRESS 0x6E2Au    /* 062E2A */
#define homer_animations_31_sprites_2_ADDRESS 0x6E36u    /* 062E36 */
#define homer_animations_31_sprites_3_ADDRESS 0x6E42u    /* 062E42 */
#define homer_animations_31_sprites_4_ADDRESS 0x6E4Eu    /* 062E4E */
#define homer_animations_78_ADDRESS 0x6E5Au    /* 062E5A */
#define homer_animations_78_sprites_ADDRESS 0x6E62u    /* 062E62 */
#define homer_animations_64_ADDRESS 0x6E6Eu    /* 062E6E */
#define homer_animations_64_sprites_ADDRESS 0x6E7Au    /* 062E7A */
#define homer_animations_64_sprites_2_ADDRESS 0x6E8Cu    /* 062E8C */
#define homer_animations_65_ADDRESS 0x6E9Eu    /* 062E9E */
#define homer_animations_65_sprites_ADDRESS 0x6EAAu    /* 062EAA */
#define homer_animations_65_sprites_2_ADDRESS 0x6EB6u    /* 062EB6 */
#define homer_animations_32_ADDRESS 0x6EC8u    /* 062EC8 */
#define homer_animations_32_sprites_ADDRESS 0x6ED0u    /* 062ED0 */
#define homer_animations_33_ADDRESS 0x6EEEu    /* 062EEE */
#define homer_animations_33_sprites_ADDRESS 0x6F12u    /* 062F12 */
#define homer_animations_33_sprites_2_ADDRESS 0x6F30u    /* 062F30 */
#define homer_animations_33_sprites_3_ADDRESS 0x6F4Eu    /* 062F4E */
#define homer_animations_33_sprites_4_ADDRESS 0x6F6Cu    /* 062F6C */
#define homer_animations_33_sprites_5_ADDRESS 0x6F8Au    /* 062F8A */
#define homer_animations_33_sprites_6_ADDRESS 0x6FA8u    /* 062FA8 */
#define homer_animations_33_sprites_7_ADDRESS 0x6FC6u    /* 062FC6 */
#define homer_animations_33_sprites_8_ADDRESS 0x6FE4u    /* 062FE4 */
#define homer_animations_35_ADDRESS 0x7002u    /* 063002 */
#define homer_animations_35_sprites_ADDRESS 0x700Au    /* 06300A */
#define homer_animations_36_ADDRESS 0x7028u    /* 063028 */
#define homer_animations_36_sprites_ADDRESS 0x7030u    /* 063030 */
#define homer_animations_37_ADDRESS 0x704Eu    /* 06304E */
#define homer_animations_51_ADDRESS 0x7056u    /* 063056 */
#define homer_animations_51_sprites_ADDRESS 0x7066u    /* 063066 */
#define homer_animations_51_sprites_2_ADDRESS 0x7078u    /* 063078 */
#define homer_animations_51_sprites_3_ADDRESS 0x708Au    /* 06308A */
#define homer_animations_67_ADDRESS 0x70A2u    /* 0630A2 */
#define homer_animations_67_sprites_ADDRESS 0x70B2u    /* 0630B2 */
#define homer_animations_67_sprites_2_ADDRESS 0x70C4u    /* 0630C4 */
#define homer_animations_67_sprites_3_ADDRESS 0x70DCu    /* 0630DC */
#define homer_animations_24_ADDRESS 0x70F4u    /* 0630F4 */
#define homer_animations_24_sprites_ADDRESS 0x70FCu    /* 0630FC */
#define homer_animations_25_ADDRESS 0x7114u    /* 063114 */
#define homer_animations_25_sprites_ADDRESS 0x7138u    /* 063138 */
#define homer_animations_25_sprites_2_ADDRESS 0x7150u    /* 063150 */
#define homer_animations_25_sprites_3_ADDRESS 0x7168u    /* 063168 */
#define homer_animations_25_sprites_4_ADDRESS 0x7180u    /* 063180 */
#define homer_animations_25_sprites_5_ADDRESS 0x7198u    /* 063198 */
#define homer_animations_25_sprites_6_ADDRESS 0x71B0u    /* 0631B0 */
#define homer_animations_25_sprites_7_ADDRESS 0x71C8u    /* 0631C8 */
#define homer_animations_25_sprites_8_ADDRESS 0x71E0u    /* 0631E0 */
#define homer_animations_27_ADDRESS 0x71F8u    /* 0631F8 */
#define homer_animations_27_sprites_ADDRESS 0x7200u    /* 063200 */
#define homer_animations_28_ADDRESS 0x721Eu    /* 06321E */
#define homer_animations_28_sprites_ADDRESS 0x7226u    /* 063226 */
#define homer_animations_29_ADDRESS 0x7244u    /* 063244 */
#define homer_animations_29_sprites_ADDRESS 0x7250u    /* 063250 */
#define homer_animations_29_sprites_2_ADDRESS 0x726Eu    /* 06326E */
#define homer_animations_50_ADDRESS 0x728Cu    /* 06328C */
#define homer_animations_50_sprites_ADDRESS 0x72A0u    /* 0632A0 */
#define homer_animations_50_sprites_2_ADDRESS 0x72B8u    /* 0632B8 */
#define homer_animations_50_sprites_3_ADDRESS 0x72D0u    /* 0632D0 */
#define homer_animations_50_sprites_4_ADDRESS 0x72E2u    /* 0632E2 */
#define homer_animations_66_ADDRESS 0x72FAu    /* 0632FA */
#define homer_animations_66_sprites_ADDRESS 0x730Eu    /* 06330E */
#define homer_animations_66_sprites_2_ADDRESS 0x7326u    /* 063326 */
#define homer_animations_66_sprites_3_ADDRESS 0x733Eu    /* 06333E */
#define homer_animations_66_sprites_4_ADDRESS 0x7350u    /* 063350 */
#define homer_animations_40_ADDRESS 0x7368u    /* 063368 */
#define homer_animations_40_sprites_ADDRESS 0x7370u    /* 063370 */
#define homer_animations_41_ADDRESS 0x7382u    /* 063382 */
#define homer_animations_41_sprites_ADDRESS 0x73A6u    /* 0633A6 */
#define homer_animations_41_sprites_2_ADDRESS 0x73B8u    /* 0633B8 */
#define homer_animations_41_sprites_3_ADDRESS 0x73CAu    /* 0633CA */
#define homer_animations_41_sprites_4_ADDRESS 0x73DCu    /* 0633DC */
#define homer_animations_41_sprites_5_ADDRESS 0x73EEu    /* 0633EE */
#define homer_animations_41_sprites_6_ADDRESS 0x7400u    /* 063400 */
#define homer_animations_41_sprites_7_ADDRESS 0x7412u    /* 063412 */
#define homer_animations_41_sprites_8_ADDRESS 0x7424u    /* 063424 */
#define homer_animations_43_ADDRESS 0x7436u    /* 063436 */
#define homer_animations_43_sprites_ADDRESS 0x743Eu    /* 06343E */
#define homer_animations_44_ADDRESS 0x7450u    /* 063450 */
#define homer_animations_44_sprites_ADDRESS 0x7458u    /* 063458 */
#define homer_animations_45_ADDRESS 0x746Au    /* 06346A */
#define homer_animations_52_ADDRESS 0x7472u    /* 063472 */
#define homer_animations_52_sprites_ADDRESS 0x7482u    /* 063482 */
#define homer_animations_52_sprites_2_ADDRESS 0x7494u    /* 063494 */
#define homer_animations_52_sprites_3_ADDRESS 0x74A6u    /* 0634A6 */
#define homer_animations_68_ADDRESS 0x74B8u    /* 0634B8 */
#define homer_animations_68_sprites_ADDRESS 0x74C8u    /* 0634C8 */
#define homer_animations_68_sprites_2_ADDRESS 0x74DAu    /* 0634DA */
#define homer_animations_68_sprites_3_ADDRESS 0x74ECu    /* 0634EC */
#define homer_animations_73_ADDRESS 0x74FEu    /* 0634FE */
#define homer_animations_73_sprites_ADDRESS 0x750Au    /* 06350A */
#define homer_animations_73_sprites_2_ADDRESS 0x7516u    /* 063516 */
#define homer_animations_75_ADDRESS 0x7522u    /* 063522 */
#define homer_animations_75_sprites_ADDRESS 0x752Au    /* 06352A */
#define homer_animations_77_ADDRESS 0x7530u    /* 063530 */
#define homer_animations_77_sprites_ADDRESS 0x753Cu    /* 06353C */
#define homer_animations_14_ADDRESS 0x754Eu    /* 06354E */
#define homer_animations_14_sprites_ADDRESS 0x7556u    /* 063556 */
#define homer_animations_104_ADDRESS 0x755Cu    /* 06355C */
#define homer_animations_104_sprites_ADDRESS 0x7570u    /* 063570 */
#define homer_animations_104_sprites_2_ADDRESS 0x7582u    /* 063582 */
#define homer_animations_104_sprites_3_ADDRESS 0x7594u    /* 063594 */
#define homer_animations_104_sprites_4_ADDRESS 0x75A6u    /* 0635A6 */
#define homer_animations_6_ADDRESS 0x75B8u    /* 0635B8 */
#define homer_animations_6_sprites_ADDRESS 0x75CCu    /* 0635CC */
#define homer_animations_6_sprites_2_ADDRESS 0x75D8u    /* 0635D8 */
#define homer_animations_6_sprites_3_ADDRESS 0x75EAu    /* 0635EA */
#define homer_animations_6_sprites_4_ADDRESS 0x75FCu    /* 0635FC */
#define homer_animations_22_ADDRESS 0x760Eu    /* 06360E */
#define homer_animations_22_sprites_ADDRESS 0x762Eu    /* 06362E */
#define homer_animations_22_sprites_2_ADDRESS 0x763Au    /* 06363A */
#define homer_animations_22_sprites_3_ADDRESS 0x7652u    /* 063652 */
#define homer_animations_22_sprites_4_ADDRESS 0x766Au    /* 06366A */
#define homer_animations_22_sprites_5_ADDRESS 0x7676u    /* 063676 */
#define homer_animations_22_sprites_6_ADDRESS 0x7688u    /* 063688 */
#define homer_animations_22_sprites_7_ADDRESS 0x769Au    /* 06369A */
#define homer_animations_30_ADDRESS 0x76ACu    /* 0636AC */
#define homer_animations_30_sprites_ADDRESS 0x76B8u    /* 0636B8 */
#define homer_animations_30_sprites_2_ADDRESS 0x76CAu    /* 0636CA */
#define homer_animations_39_ADDRESS 0x76DCu    /* 0636DC */
#define homer_animations_39_sprites_ADDRESS 0x76E8u    /* 0636E8 */
#define homer_animations_39_sprites_2_ADDRESS 0x76F4u    /* 0636F4 */
#define homer_animations_46_ADDRESS 0x7700u    /* 063700 */
#define homer_animations_46_sprites_ADDRESS 0x770Cu    /* 06370C */
#define homer_animations_46_sprites_2_ADDRESS 0x7718u    /* 063718 */
#define homer_animations_60_ADDRESS 0x771Eu    /* 06371E */
#define homer_animations_79_ADDRESS 0x772Eu    /* 06372E */
#define homer_animations_79_sprites_ADDRESS 0x7736u    /* 063736 */
#define hammer_animations_ADDRESS 0x7748u    /* 063748 */
#define hammer_animations_0_ADDRESS 0x774Cu    /* 06374C */
#define hammer_animations_0_sprites_ADDRESS 0x7754u    /* 063754 */
#define hammer_animations_1_ADDRESS 0x775Au    /* 06375A */
#define hammer_animations_1_sprites_ADDRESS 0x7762u    /* 063762 */
#define slingshot_animations_ADDRESS 0x7780u    /* 063780 */
#define slingshot_animations_0_ADDRESS 0x7786u    /* 063786 */
#define slingshot_animations_0_sprites_ADDRESS 0x778Eu    /* 06378E */
#define slingshot_animations_1_ADDRESS 0x7794u    /* 063794 */
#define slingshot_animations_1_sprites_ADDRESS 0x779Cu    /* 06379C */
#define slingshot_animations_2_ADDRESS 0x77BAu    /* 0637BA */
#define slingshot_animations_2_sprites_ADDRESS 0x77C2u    /* 0637C2 */
#define food_animations_ADDRESS 0x77C8u    /* 0637C8 */
#define food_animations_14_ADDRESS 0x77F8u    /* 0637F8 */
#define food_animations_14_sprites_ADDRESS 0x780Cu    /* 06380C */
#define food_animations_14_sprites_2_ADDRESS 0x7812u    /* 063812 */
#define food_animations_14_sprites_3_ADDRESS 0x7818u    /* 063818 */
#define food_animations_16_ADDRESS 0x781Eu    /* 06381E */
#define food_animations_16_sprites_ADDRESS 0x7832u    /* 063832 */
#define food_animations_16_sprites_2_ADDRESS 0x7838u    /* 063838 */
#define food_animations_16_sprites_3_ADDRESS 0x783Eu    /* 06383E */
#define food_animations_0_ADDRESS 0x7844u    /* 063844 */
#define food_animations_0_sprites_ADDRESS 0x784Cu    /* 06384C */
#define food_animations_1_ADDRESS 0x7852u    /* 063852 */
#define food_animations_1_sprites_ADDRESS 0x785Au    /* 06385A */
#define food_animations_2_ADDRESS 0x7878u    /* 063878 */
#define food_animations_2_sprites_ADDRESS 0x7880u    /* 063880 */
#define food_animations_3_ADDRESS 0x7886u    /* 063886 */
#define food_animations_3_sprites_ADDRESS 0x788Eu    /* 06388E */
#define food_animations_4_ADDRESS 0x78ACu    /* 0638AC */
#define food_animations_4_sprites_ADDRESS 0x78B4u    /* 0638B4 */
#define food_animations_5_ADDRESS 0x78BAu    /* 0638BA */
#define food_animations_5_sprites_ADDRESS 0x78C2u    /* 0638C2 */
#define food_animations_6_ADDRESS 0x78E0u    /* 0638E0 */
#define food_animations_6_sprites_ADDRESS 0x78E8u    /* 0638E8 */
#define food_animations_7_ADDRESS 0x78EEu    /* 0638EE */
#define food_animations_7_sprites_ADDRESS 0x78F6u    /* 0638F6 */
#define food_animations_10_ADDRESS 0x7914u    /* 063914 */
#define food_animations_10_sprites_ADDRESS 0x791Cu    /* 06391C */
#define food_animations_11_ADDRESS 0x7922u    /* 063922 */
#define food_animations_11_sprites_ADDRESS 0x792Au    /* 06392A */
#define food_animations_12_ADDRESS 0x7948u    /* 063948 */
#define food_animations_12_sprites_ADDRESS 0x7950u    /* 063950 */
#define food_animations_13_ADDRESS 0x7956u    /* 063956 */
#define food_animations_13_sprites_ADDRESS 0x795Eu    /* 06395E */
#define food_animations_8_ADDRESS 0x797Cu    /* 06397C */
#define food_animations_8_sprites_ADDRESS 0x7984u    /* 063984 */
#define food_animations_9_ADDRESS 0x798Au    /* 06398A */
#define food_animations_9_sprites_ADDRESS 0x7992u    /* 063992 */
#define food_animations_18_ADDRESS 0x79B0u    /* 0639B0 */
#define food_animations_18_sprites_ADDRESS 0x79B8u    /* 0639B8 */
#define food_animations_19_ADDRESS 0x79BEu    /* 0639BE */
#define food_animations_19_sprites_ADDRESS 0x79C6u    /* 0639C6 */
#define food_animations_20_ADDRESS 0x79E4u    /* 0639E4 */
#define food_animations_20_sprites_ADDRESS 0x79ECu    /* 0639EC */
#define food_animations_22_ADDRESS 0x7A28u    /* 063A28 */
#define food_animations_22_sprites_ADDRESS 0x7A30u    /* 063A30 */
#define maggie_animations_ADDRESS 0x7A66u    /* 063A66 */
#define maggie_animations_0_ADDRESS 0x7A82u    /* 063A82 */
#define maggie_animations_0_sprites_ADDRESS 0x7A8Eu    /* 063A8E */
#define maggie_animations_0_sprites_2_ADDRESS 0x7A94u    /* 063A94 */
#define maggie_animations_1_ADDRESS 0x7A9Au    /* 063A9A */
#define maggie_animations_1_sprites_ADDRESS 0x7AB6u    /* 063AB6 */
#define maggie_animations_1_sprites_2_ADDRESS 0x7AC2u    /* 063AC2 */
#define maggie_animations_1_sprites_3_ADDRESS 0x7ACEu    /* 063ACE */
#define maggie_animations_1_sprites_4_ADDRESS 0x7ADAu    /* 063ADA */
#define maggie_animations_1_sprites_5_ADDRESS 0x7AE6u    /* 063AE6 */
#define maggie_animations_1_sprites_6_ADDRESS 0x7AF2u    /* 063AF2 */
#define maggie_animations_2_ADDRESS 0x7AFEu    /* 063AFE */
#define maggie_animations_2_sprites_ADDRESS 0x7B22u    /* 063B22 */
#define maggie_animations_2_sprites_2_ADDRESS 0x7B34u    /* 063B34 */
#define maggie_animations_2_sprites_3_ADDRESS 0x7B46u    /* 063B46 */
#define maggie_animations_2_sprites_4_ADDRESS 0x7B58u    /* 063B58 */
#define maggie_animations_2_sprites_5_ADDRESS 0x7B6Au    /* 063B6A */
#define maggie_animations_2_sprites_6_ADDRESS 0x7B7Cu    /* 063B7C */
#define maggie_animations_2_sprites_7_ADDRESS 0x7B8Eu    /* 063B8E */
#define maggie_animations_2_sprites_8_ADDRESS 0x7BA0u    /* 063BA0 */
#define maggie_animations_3_ADDRESS 0x7BB2u    /* 063BB2 */
#define maggie_animations_3_sprites_ADDRESS 0x7BC6u    /* 063BC6 */
#define maggie_animations_3_sprites_2_ADDRESS 0x7BCCu    /* 063BCC */
#define maggie_animations_3_sprites_3_ADDRESS 0x7BD2u    /* 063BD2 */
#define maggie_animations_3_sprites_4_ADDRESS 0x7BD8u    /* 063BD8 */
#define maggie_animations_4_ADDRESS 0x7BEAu    /* 063BEA */
#define maggie_animations_4_sprites_ADDRESS 0x7BF2u    /* 063BF2 */
#define maggie_animations_5_ADDRESS 0x7BFEu    /* 063BFE */
#define maggie_animations_5_sprites_ADDRESS 0x7C0Au    /* 063C0A */
#define maggie_animations_5_sprites_2_ADDRESS 0x7C16u    /* 063C16 */
#define maggie_animations_6_ADDRESS 0x7C28u    /* 063C28 */
#define maggie_animations_6_sprites_ADDRESS 0x7C3Cu    /* 063C3C */
#define maggie_animations_6_sprites_2_ADDRESS 0x7C48u    /* 063C48 */
#define maggie_animations_6_sprites_3_ADDRESS 0x7C54u    /* 063C54 */
#define maggie_animations_7_ADDRESS 0x7C60u    /* 063C60 */
#define maggie_animations_7_sprites_ADDRESS 0x7C74u    /* 063C74 */
#define maggie_animations_7_sprites_2_ADDRESS 0x7C80u    /* 063C80 */
#define maggie_animations_7_sprites_3_ADDRESS 0x7C8Cu    /* 063C8C */
#define maggie_animations_8_ADDRESS 0x7C98u    /* 063C98 */
#define maggie_animations_8_sprites_ADDRESS 0x7CB0u    /* 063CB0 */
#define maggie_animations_8_sprites_2_ADDRESS 0x7CBCu    /* 063CBC */
#define maggie_animations_8_sprites_3_ADDRESS 0x7CC8u    /* 063CC8 */
#define maggie_animations_8_sprites_4_ADDRESS 0x7CD4u    /* 063CD4 */
#define maggie_animations_8_sprites_5_ADDRESS 0x7CE0u    /* 063CE0 */
#define maggie_animations_9_ADDRESS 0x7CECu    /* 063CEC */
#define maggie_animations_9_sprites_ADDRESS 0x7CFCu    /* 063CFC */
#define maggie_animations_9_sprites_2_ADDRESS 0x7D08u    /* 063D08 */
#define maggie_animations_10_ADDRESS 0x7D14u    /* 063D14 */
#define maggie_animations_10_sprites_ADDRESS 0x7D2Cu    /* 063D2C */
#define maggie_animations_10_sprites_2_ADDRESS 0x7D3Eu    /* 063D3E */
#define maggie_animations_10_sprites_3_ADDRESS 0x7D50u    /* 063D50 */
#define maggie_animations_10_sprites_4_ADDRESS 0x7D62u    /* 063D62 */
#define maggie_animations_10_sprites_5_ADDRESS 0x7D7Au    /* 063D7A */
#define maggie_animations_11_ADDRESS 0x7D9Eu    /* 063D9E */
#define maggie_animations_11_sprites_ADDRESS 0x7DAEu    /* 063DAE */
#define maggie_animations_11_sprites_2_ADDRESS 0x7DCCu    /* 063DCC */
#define maggie_animations_11_sprites_3_ADDRESS 0x7DEAu    /* 063DEA */
#define maggie_animations_12_ADDRESS 0x7E02u    /* 063E02 */
#define maggie_animations_12_sprites_ADDRESS 0x7E0Au    /* 063E0A */
#define maggie_animations_13_ADDRESS 0x7E1Cu    /* 063E1C */
#define maggie_animations_13_sprites_ADDRESS 0x7E30u    /* 063E30 */
#define maggie_animations_13_sprites_2_ADDRESS 0x7E36u    /* 063E36 */
#define maggie_animations_13_sprites_3_ADDRESS 0x7E3Cu    /* 063E3C */
#define maggie_animations_13_sprites_4_ADDRESS 0x7E42u    /* 063E42 */
#define maggie_animations_13_sprites_4_rest_ADDRESS 0x7E48u    /* 063E48 */
#define maggie_animations_13_sprites_4_rest_2_ADDRESS 0x7E5Cu    /* 063E5C */
#define maggie_animations_13_sprites_4_rest_3_ADDRESS 0x7E62u    /* 063E62 */
#define maggie_animations_13_sprites_4_rest_4_ADDRESS 0x7E74u    /* 063E74 */
#define maggie_animations_13_sprites_4_rest_5_ADDRESS 0x7E8Cu    /* 063E8C */
#define maggie_animations_13_sprites_4_rest_6_ADDRESS 0x7EA4u    /* 063EA4 */
#define maggie_animations_13_sprites_4_rest_7_ADDRESS 0x7EB0u    /* 063EB0 */
#define maggie_animations_13_sprites_4_rest_8_ADDRESS 0x7EDAu    /* 063EDA */
#define maggie_animations_13_sprites_4_rest_9_ADDRESS 0x7F04u    /* 063F04 */
#define maggie_animations_13_sprites_4_rest_10_ADDRESS 0x7F0Cu    /* 063F0C */
#define maggie_animations_13_sprites_4_rest_11_ADDRESS 0x7F12u    /* 063F12 */
#define maggie_animations_13_sprites_4_rest_12_ADDRESS 0x7F1Au    /* 063F1A */
#define maggie_animations_13_sprites_4_rest_13_ADDRESS 0x7F38u    /* 063F38 */
#define maggie_animations_13_sprites_4_rest_14_ADDRESS 0x7F40u    /* 063F40 */
#define maggie_animations_13_sprites_4_rest_15_ADDRESS 0x7F58u    /* 063F58 */
#define maggie_animations_13_sprites_4_rest_16_ADDRESS 0x7F60u    /* 063F60 */
#define maggie_animations_13_sprites_4_fill_ADDRESS 0x7F6Cu    /* 063F6C */
#define maggie_animations_13_sprites_4_rest_17_ADDRESS 0x7F6Eu    /* 063F6E */
#define maggie_animations_13_sprites_4_rest_18_ADDRESS 0x7F76u    /* 063F76 */
#define maggie_animations_13_sprites_4_rest_19_ADDRESS 0x7F7Cu    /* 063F7C */
#define maggie_animations_13_sprites_4_rest_20_ADDRESS 0x7F84u    /* 063F84 */
#define maggie_animations_13_sprites_4_rest_21_ADDRESS 0x7F8Au    /* 063F8A */
#define maggie_animations_13_sprites_4_rest_22_ADDRESS 0x7F92u    /* 063F92 */
#define maggie_animations_13_sprites_4_rest_23_ADDRESS 0x7F9Eu    /* 063F9E */
#define maggie_animations_13_sprites_4_rest_24_ADDRESS 0x7FAAu    /* 063FAA */
#define maggie_animations_13_sprites_4_rest_25_ADDRESS 0x7FB0u    /* 063FB0 */
#define maggie_animations_13_sprites_4_rest_26_ADDRESS 0x7FB6u    /* 063FB6 */
#define maggie_animations_13_sprites_4_rest_27_ADDRESS 0x7FBEu    /* 063FBE */
#define maggie_animations_13_sprites_4_rest_28_ADDRESS 0x7FC4u    /* 063FC4 */
#define maggie_animations_13_sprites_4_rest_29_ADDRESS 0x7FCCu    /* 063FCC */
#define maggie_animations_13_sprites_4_rest_30_ADDRESS 0x7FD2u    /* 063FD2 */
#define maggie_animations_13_sprites_4_rest_31_ADDRESS 0x7FDAu    /* 063FDA */
#define maggie_animations_13_sprites_4_rest_32_ADDRESS 0x7FE0u    /* 063FE0 */
#define maggie_animations_13_sprites_4_rest_33_ADDRESS 0x7FE8u    /* 063FE8 */
#define maggie_animations_13_sprites_4_fill_2_ADDRESS 0x7FEEu    /* 063FEE */
#define maggie_animations_13_sprites_4_rest_34_ADDRESS 0x6000u    /* 064000 */
#define bart_animations_ADDRESS 0x6006u    /* 064006 */
#define bart_animations_7_ADDRESS 0x6106u    /* 064106 */
#define bart_animations_7_sprites_ADDRESS 0x610Eu    /* 06410E */
#define bart_animations_63_ADDRESS 0x611Au    /* 06411A */
#define bart_animations_63_sprites_ADDRESS 0x6122u    /* 064122 */
#define bart_animations_38_ADDRESS 0x6128u    /* 064128 */
#define bart_animations_38_sprites_ADDRESS 0x6130u    /* 064130 */
#define bart_animations_98_ADDRESS 0x6136u    /* 064136 */
#define bart_animations_98_sprites_ADDRESS 0x614Eu    /* 06414E */
#define bart_animations_98_sprites_2_ADDRESS 0x615Au    /* 06415A */
#define bart_animations_98_sprites_3_ADDRESS 0x6166u    /* 064166 */
#define bart_animations_98_sprites_4_ADDRESS 0x617Eu    /* 06417E */
#define bart_animations_98_sprites_5_ADDRESS 0x6190u    /* 064190 */
#define bart_animations_102_ADDRESS 0x61A8u    /* 0641A8 */
#define bart_animations_106_ADDRESS 0x61B0u    /* 0641B0 */
#define bart_animations_110_ADDRESS 0x61B8u    /* 0641B8 */
#define bart_animations_110_sprites_ADDRESS 0x61DCu    /* 0641DC */
#define bart_animations_110_sprites_2_ADDRESS 0x61F4u    /* 0641F4 */
#define bart_animations_110_sprites_3_ADDRESS 0x620Cu    /* 06420C */
#define bart_animations_110_sprites_4_ADDRESS 0x621Eu    /* 06421E */
#define bart_animations_110_sprites_5_ADDRESS 0x6236u    /* 064236 */
#define bart_animations_110_sprites_6_ADDRESS 0x624Eu    /* 06424E */
#define bart_animations_110_sprites_7_ADDRESS 0x6266u    /* 064266 */
#define bart_animations_110_sprites_8_ADDRESS 0x6278u    /* 064278 */
#define bart_animations_114_ADDRESS 0x6290u    /* 064290 */
#define bart_animations_114_sprites_ADDRESS 0x6298u    /* 064298 */
#define bart_animations_118_ADDRESS 0x62B0u    /* 0642B0 */
#define bart_animations_118_sprites_ADDRESS 0x62B8u    /* 0642B8 */
#define bart_animations_121_ADDRESS 0x62D0u    /* 0642D0 */
#define bart_animations_121_sprites_ADDRESS 0x62DCu    /* 0642DC */
#define bart_animations_121_sprites_2_ADDRESS 0x62E8u    /* 0642E8 */
#define bart_animations_122_ADDRESS 0x62F4u    /* 0642F4 */
#define bart_animations_122_sprites_ADDRESS 0x6300u    /* 064300 */
#define bart_animations_122_sprites_2_ADDRESS 0x6318u    /* 064318 */
#define bart_animations_125_ADDRESS 0x6336u    /* 064336 */
#define bart_animations_126_ADDRESS 0x6342u    /* 064342 */
#define bart_animations_99_ADDRESS 0x634Au    /* 06434A */
#define bart_animations_99_sprites_ADDRESS 0x6362u    /* 064362 */
#define bart_animations_99_sprites_2_ADDRESS 0x6374u    /* 064374 */
#define bart_animations_99_sprites_3_ADDRESS 0x6386u    /* 064386 */
#define bart_animations_99_sprites_4_ADDRESS 0x6398u    /* 064398 */
#define bart_animations_99_sprites_5_ADDRESS 0x63AAu    /* 0643AA */
#define bart_animations_103_ADDRESS 0x63C2u    /* 0643C2 */
#define bart_animations_103_sprites_ADDRESS 0x63E6u    /* 0643E6 */
#define bart_animations_103_sprites_2_ADDRESS 0x63FEu    /* 0643FE */
#define bart_animations_103_sprites_3_ADDRESS 0x6416u    /* 064416 */
#define bart_animations_103_sprites_4_ADDRESS 0x642Eu    /* 06442E */
#define bart_animations_103_sprites_5_ADDRESS 0x6446u    /* 064446 */
#define bart_animations_103_sprites_6_ADDRESS 0x645Eu    /* 06445E */
#define bart_animations_103_sprites_7_ADDRESS 0x6476u    /* 064476 */
#define bart_animations_103_sprites_8_ADDRESS 0x648Eu    /* 06448E */
#define bart_animations_107_ADDRESS 0x64A6u    /* 0644A6 */
#define bart_animations_111_ADDRESS 0x64AEu    /* 0644AE */
#define bart_animations_115_ADDRESS 0x64D2u    /* 0644D2 */
#define bart_animations_115_sprites_ADDRESS 0x64DAu    /* 0644DA */
#define bart_animations_119_ADDRESS 0x64F2u    /* 0644F2 */
#define bart_animations_119_sprites_ADDRESS 0x64FAu    /* 0644FA */
#define bart_animations_123_ADDRESS 0x6512u    /* 064512 */
#define bart_animations_123_sprites_ADDRESS 0x6526u    /* 064526 */
#define bart_animations_123_sprites_2_ADDRESS 0x6538u    /* 064538 */
#define bart_animations_123_sprites_3_ADDRESS 0x6550u    /* 064550 */
#define bart_animations_123_sprites_4_ADDRESS 0x6568u    /* 064568 */
#define bart_animations_127_ADDRESS 0x6580u    /* 064580 */
#define bart_animations_127_sprites_ADDRESS 0x658Cu    /* 06458C */
#define bart_animations_127_sprites_2_ADDRESS 0x65AAu    /* 0645AA */
#define bart_animations_0_ADDRESS 0x65C2u    /* 0645C2 */
#define bart_animations_0_sprites_ADDRESS 0x65CAu    /* 0645CA */
#define bart_animations_55_ADDRESS 0x65D6u    /* 0645D6 */
#define bart_animations_55_sprites_ADDRESS 0x6606u    /* 064606 */
#define bart_animations_55_sprites_2_ADDRESS 0x6612u    /* 064612 */
#define bart_animations_55_sprites_3_ADDRESS 0x661Eu    /* 06461E */
#define bart_animations_55_sprites_4_ADDRESS 0x662Au    /* 06462A */
#define bart_animations_55_sprites_5_ADDRESS 0x6636u    /* 064636 */
#define bart_animations_55_sprites_6_ADDRESS 0x6642u    /* 064642 */
#define bart_animations_55_sprites_7_ADDRESS 0x664Eu    /* 06464E */
#define bart_animations_55_sprites_8_ADDRESS 0x665Au    /* 06465A */
#define bart_animations_55_sprites_9_ADDRESS 0x6666u    /* 064666 */
#define bart_animations_55_sprites_10_ADDRESS 0x6672u    /* 064672 */
#define bart_animations_55_sprites_11_ADDRESS 0x667Eu    /* 06467E */
#define bart_animations_80_ADDRESS 0x668Au    /* 06468A */
#define bart_animations_80_sprites_ADDRESS 0x669Au    /* 06469A */
#define bart_animations_80_sprites_2_ADDRESS 0x66A6u    /* 0646A6 */
#define bart_animations_80_sprites_3_ADDRESS 0x66B8u    /* 0646B8 */
#define bart_animations_81_ADDRESS 0x66C4u    /* 0646C4 */
#define bart_animations_81_sprites_ADDRESS 0x66D4u    /* 0646D4 */
#define bart_animations_81_sprites_2_ADDRESS 0x66E0u    /* 0646E0 */
#define bart_animations_81_sprites_3_ADDRESS 0x66ECu    /* 0646EC */
#define bart_animations_82_ADDRESS 0x66F8u    /* 0646F8 */
#define bart_animations_82_sprites_ADDRESS 0x6708u    /* 064708 */
#define bart_animations_82_sprites_2_ADDRESS 0x6714u    /* 064714 */
#define bart_animations_82_sprites_3_ADDRESS 0x6720u    /* 064720 */
#define bart_animations_83_ADDRESS 0x672Cu    /* 06472C */
#define bart_animations_83_sprites_ADDRESS 0x6740u    /* 064740 */
#define bart_animations_83_sprites_2_ADDRESS 0x674Cu    /* 06474C */
#define bart_animations_83_sprites_3_ADDRESS 0x6758u    /* 064758 */
#define bart_animations_83_sprites_4_ADDRESS 0x6764u    /* 064764 */
#define bart_animations_84_ADDRESS 0x6770u    /* 064770 */
#define bart_animations_84_sprites_ADDRESS 0x6784u    /* 064784 */
#define bart_animations_84_sprites_2_ADDRESS 0x6790u    /* 064790 */
#define bart_animations_84_sprites_3_ADDRESS 0x6796u    /* 064796 */
#define bart_animations_84_sprites_4_ADDRESS 0x67A2u    /* 0647A2 */
#define bart_animations_85_ADDRESS 0x67A8u    /* 0647A8 */
#define bart_animations_85_sprites_ADDRESS 0x67BCu    /* 0647BC */
#define bart_animations_85_sprites_2_ADDRESS 0x67C8u    /* 0647C8 */
#define bart_animations_85_sprites_3_ADDRESS 0x67CEu    /* 0647CE */
#define bart_animations_85_sprites_4_ADDRESS 0x67DAu    /* 0647DA */
#define bart_animations_86_ADDRESS 0x67E0u    /* 0647E0 */
#define bart_animations_86_sprites_ADDRESS 0x67F0u    /* 0647F0 */
#define bart_animations_86_sprites_2_ADDRESS 0x67FCu    /* 0647FC */
#define bart_animations_86_sprites_3_ADDRESS 0x6808u    /* 064808 */
#define bart_animations_87_ADDRESS 0x680Eu    /* 06480E */
#define bart_animations_87_sprites_ADDRESS 0x6816u    /* 064816 */
#define bart_animations_92_ADDRESS 0x6822u    /* 064822 */
#define bart_animations_92_sprites_ADDRESS 0x6832u    /* 064832 */
#define bart_animations_92_sprites_2_ADDRESS 0x6838u    /* 064838 */
#define bart_animations_92_sprites_3_ADDRESS 0x6844u    /* 064844 */
#define bart_animations_95_ADDRESS 0x6850u    /* 064850 */
#define bart_animations_95_sprites_ADDRESS 0x6864u    /* 064864 */
#define bart_animations_95_sprites_2_ADDRESS 0x6870u    /* 064870 */
#define bart_animations_95_sprites_3_ADDRESS 0x687Cu    /* 06487C */
#define bart_animations_95_sprites_4_ADDRESS 0x6888u    /* 064888 */
#define bart_animations_47_ADDRESS 0x6894u    /* 064894 */
#define bart_animations_47_sprites_ADDRESS 0x68A8u    /* 0648A8 */
#define bart_animations_47_sprites_2_ADDRESS 0x68B4u    /* 0648B4 */
#define bart_animations_47_sprites_3_ADDRESS 0x68C0u    /* 0648C0 */
#define bart_animations_61_ADDRESS 0x68CCu    /* 0648CC */
#define bart_animations_61_sprites_ADDRESS 0x68D4u    /* 0648D4 */
#define bart_animations_93_ADDRESS 0x68E0u    /* 0648E0 */
#define bart_animations_93_sprites_ADDRESS 0x68F0u    /* 0648F0 */
#define bart_animations_93_sprites_2_ADDRESS 0x68F6u    /* 0648F6 */
#define bart_animations_93_sprites_3_ADDRESS 0x6902u    /* 064902 */
#define bart_animations_69_ADDRESS 0x690Eu    /* 06490E */
#define bart_animations_69_sprites_ADDRESS 0x691Au    /* 06491A */
#define bart_animations_69_sprites_2_ADDRESS 0x6926u    /* 064926 */
#define bart_animations_70_ADDRESS 0x6932u    /* 064932 */
#define bart_animations_70_sprites_ADDRESS 0x693Eu    /* 06493E */
#define bart_animations_70_sprites_2_ADDRESS 0x694Au    /* 06494A */
#define bart_animations_53_ADDRESS 0x6956u    /* 064956 */
#define bart_animations_53_sprites_ADDRESS 0x6966u    /* 064966 */
#define bart_animations_53_sprites_2_ADDRESS 0x6972u    /* 064972 */
#define bart_animations_53_sprites_3_ADDRESS 0x697Eu    /* 06497E */
#define bart_animations_54_ADDRESS 0x698Au    /* 06498A */
#define bart_animations_54_sprites_ADDRESS 0x699Eu    /* 06499E */
#define bart_animations_54_sprites_2_ADDRESS 0x69AAu    /* 0649AA */
#define bart_animations_54_sprites_3_ADDRESS 0x69BCu    /* 0649BC */
#define bart_animations_54_sprites_4_ADDRESS 0x69CEu    /* 0649CE */
#define bart_animations_57_ADDRESS 0x69E0u    /* 0649E0 */
#define bart_animations_57_sprites_ADDRESS 0x6A00u    /* 064A00 */
#define bart_animations_57_sprites_2_ADDRESS 0x6A06u    /* 064A06 */
#define bart_animations_57_sprites_3_ADDRESS 0x6A12u    /* 064A12 */
#define bart_animations_57_sprites_4_ADDRESS 0x6A24u    /* 064A24 */
#define bart_animations_57_sprites_5_ADDRESS 0x6A30u    /* 064A30 */
#define bart_animations_57_sprites_6_ADDRESS 0x6A3Cu    /* 064A3C */
#define bart_animations_57_sprites_7_ADDRESS 0x6A48u    /* 064A48 */
#define bart_animations_58_ADDRESS 0x6A54u    /* 064A54 */
#define bart_animations_58_sprites_ADDRESS 0x6A60u    /* 064A60 */
#define bart_animations_58_sprites_2_ADDRESS 0x6A66u    /* 064A66 */
#define bart_animations_59_ADDRESS 0x6A6Cu    /* 064A6C */
#define bart_animations_59_sprites_ADDRESS 0x6A78u    /* 064A78 */
#define bart_animations_59_sprites_2_ADDRESS 0x6A84u    /* 064A84 */
#define bart_animations_62_ADDRESS 0x6A90u    /* 064A90 */
#define bart_animations_62_sprites_ADDRESS 0x6AA0u    /* 064AA0 */
#define bart_animations_62_sprites_2_ADDRESS 0x6AACu    /* 064AAC */
#define bart_animations_56_ADDRESS 0x6AC4u    /* 064AC4 */
#define bart_animations_56_sprites_ADDRESS 0x6AFCu    /* 064AFC */
#define bart_animations_56_sprites_2_ADDRESS 0x6B08u    /* 064B08 */
#define bart_animations_56_sprites_3_ADDRESS 0x6B14u    /* 064B14 */
#define bart_animations_56_sprites_4_ADDRESS 0x6B20u    /* 064B20 */
#define bart_animations_56_sprites_5_ADDRESS 0x6B2Cu    /* 064B2C */
#define bart_animations_56_sprites_6_ADDRESS 0x6B38u    /* 064B38 */
#define bart_animations_1_ADDRESS 0x6B44u    /* 064B44 */
#define bart_animations_1_sprites_ADDRESS 0x6B60u    /* 064B60 */
#define bart_animations_1_sprites_2_ADDRESS 0x6B72u    /* 064B72 */
#define bart_animations_1_sprites_3_ADDRESS 0x6B84u    /* 064B84 */
#define bart_animations_1_sprites_4_ADDRESS 0x6B96u    /* 064B96 */
#define bart_animations_1_sprites_5_ADDRESS 0x6BA8u    /* 064BA8 */
#define bart_animations_1_sprites_6_ADDRESS 0x6BB4u    /* 064BB4 */
#define bart_animations_2_ADDRESS 0x6BC0u    /* 064BC0 */
#define bart_animations_2_sprites_ADDRESS 0x6BDCu    /* 064BDC */
#define bart_animations_2_sprites_2_ADDRESS 0x6BE8u    /* 064BE8 */
#define bart_animations_2_sprites_3_ADDRESS 0x6BF4u    /* 064BF4 */
#define bart_animations_2_sprites_4_ADDRESS 0x6C00u    /* 064C00 */
#define bart_animations_2_sprites_5_ADDRESS 0x6C0Cu    /* 064C0C */
#define bart_animations_2_sprites_6_ADDRESS 0x6C18u    /* 064C18 */
#define bart_animations_3_ADDRESS 0x6C24u    /* 064C24 */
#define bart_animations_3_sprites_ADDRESS 0x6C2Cu    /* 064C2C */
#define bart_animations_4_ADDRESS 0x6C3Eu    /* 064C3E */
#define bart_animations_4_sprites_ADDRESS 0x6C46u    /* 064C46 */
#define bart_animations_5_ADDRESS 0x6C52u    /* 064C52 */
#define bart_animations_5_sprites_ADDRESS 0x6C5Au    /* 064C5A */
#define bart_animations_8_ADDRESS 0x6C66u    /* 064C66 */
#define bart_animations_8_sprites_ADDRESS 0x6C6Eu    /* 064C6E */
#define bart_animations_9_ADDRESS 0x6C80u    /* 064C80 */
#define bart_animations_9_sprites_ADDRESS 0x6C9Cu    /* 064C9C */
#define bart_animations_9_sprites_2_ADDRESS 0x6CAEu    /* 064CAE */
#define bart_animations_9_sprites_3_ADDRESS 0x6CC0u    /* 064CC0 */
#define bart_animations_9_sprites_4_ADDRESS 0x6CD2u    /* 064CD2 */
#define bart_animations_9_sprites_5_ADDRESS 0x6CE4u    /* 064CE4 */
#define bart_animations_9_sprites_6_ADDRESS 0x6CF6u    /* 064CF6 */
#define bart_animations_16_ADDRESS 0x6D08u    /* 064D08 */
#define bart_animations_16_sprites_ADDRESS 0x6D10u    /* 064D10 */
#define bart_animations_17_ADDRESS 0x6D1Cu    /* 064D1C */
#define bart_animations_17_sprites_ADDRESS 0x6D38u    /* 064D38 */
#define bart_animations_17_sprites_2_ADDRESS 0x6D4Au    /* 064D4A */
#define bart_animations_17_sprites_3_ADDRESS 0x6D5Cu    /* 064D5C */
#define bart_animations_17_sprites_4_ADDRESS 0x6D6Eu    /* 064D6E */
#define bart_animations_17_sprites_5_ADDRESS 0x6D80u    /* 064D80 */
#define bart_animations_17_sprites_6_ADDRESS 0x6D92u    /* 064D92 */
#define bart_animations_48_ADDRESS 0x6DA4u    /* 064DA4 */
#define bart_animations_48_sprites_ADDRESS 0x6DB0u    /* 064DB0 */
#define bart_animations_49_ADDRESS 0x6DC2u    /* 064DC2 */
#define bart_animations_49_sprites_ADDRESS 0x6DCEu    /* 064DCE */
#define bart_animations_88_ADDRESS 0x6DDAu    /* 064DDA */
#define bart_animations_88_sprites_ADDRESS 0x6DF6u    /* 064DF6 */
#define bart_animations_88_sprites_2_ADDRESS 0x6E02u    /* 064E02 */
#define bart_animations_88_sprites_3_ADDRESS 0x6E0Eu    /* 064E0E */
#define bart_animations_88_sprites_4_ADDRESS 0x6E1Au    /* 064E1A */
#define bart_animations_88_sprites_5_ADDRESS 0x6E26u    /* 064E26 */
#define bart_animations_88_sprites_6_ADDRESS 0x6E32u    /* 064E32 */
#define bart_animations_89_ADDRESS 0x6E3Eu    /* 064E3E */
#define bart_animations_89_sprites_ADDRESS 0x6E4Au    /* 064E4A */
#define bart_animations_89_sprites_2_ADDRESS 0x6E50u    /* 064E50 */
#define bart_animations_31_ADDRESS 0x6E5Cu    /* 064E5C */
#define bart_animations_31_sprites_ADDRESS 0x6E70u    /* 064E70 */
#define bart_animations_31_sprites_2_ADDRESS 0x6E7Cu    /* 064E7C */
#define bart_animations_31_sprites_3_ADDRESS 0x6E88u    /* 064E88 */
#define bart_animations_91_ADDRESS 0x6E94u    /* 064E94 */
#define bart_animations_91_sprites_ADDRESS 0x6EACu    /* 064EAC */
#define bart_animations_91_sprites_2_ADDRESS 0x6EB8u    /* 064EB8 */
#define bart_animations_91_sprites_3_ADDRESS 0x6EC4u    /* 064EC4 */
#define bart_animations_91_sprites_4_ADDRESS 0x6ED0u    /* 064ED0 */
#define bart_animations_91_sprites_5_ADDRESS 0x6EDCu    /* 064EDC */
#define bart_animations_94_ADDRESS 0x6EE8u    /* 064EE8 */
#define bart_animations_94_sprites_ADDRESS 0x6EF4u    /* 064EF4 */
#define bart_animations_94_sprites_2_ADDRESS 0x6F00u    /* 064F00 */
#define bart_animations_100_ADDRESS 0x6F0Cu    /* 064F0C */
#define bart_animations_100_sprites_ADDRESS 0x6F18u    /* 064F18 */
#define bart_animations_100_sprites_2_ADDRESS 0x6F24u    /* 064F24 */
#define bart_animations_14_ADDRESS 0x6F30u    /* 064F30 */
#define bart_animations_14_sprites_ADDRESS 0x6F38u    /* 064F38 */
#define bart_animations_101_ADDRESS 0x6F3Eu    /* 064F3E */
#define bart_animations_101_sprites_ADDRESS 0x6F46u    /* 064F46 */
#define bart_animations_109_ADDRESS 0x6F4Cu    /* 064F4C */
#define bart_animations_109_sprites_ADDRESS 0x6F68u    /* 064F68 */
#define bart_animations_109_sprites_2_ADDRESS 0x6F74u    /* 064F74 */
#define bart_animations_109_sprites_3_ADDRESS 0x6F80u    /* 064F80 */
#define bart_animations_109_sprites_4_ADDRESS 0x6F8Cu    /* 064F8C */
#define bart_animations_109_sprites_5_ADDRESS 0x6F98u    /* 064F98 */
#define bart_animations_109_sprites_6_ADDRESS 0x6FA4u    /* 064FA4 */
#define bart_animations_113_ADDRESS 0x6FB0u    /* 064FB0 */
#define bart_animations_113_sprites_ADDRESS 0x6FB8u    /* 064FB8 */
#define bart_animations_117_ADDRESS 0x6FBEu    /* 064FBE */
#define bart_animations_117_sprites_ADDRESS 0x6FC6u    /* 064FC6 */
#define bart_animations_97_ADDRESS 0x6FCCu    /* 064FCC */
#define bart_animations_97_sprites_ADDRESS 0x6FD8u    /* 064FD8 */
#define bart_animations_97_sprites_2_ADDRESS 0x6FDEu    /* 064FDE */
#define bart_animations_96_ADDRESS 0x6FE4u    /* 064FE4 */
#define bart_animations_96_sprites_ADDRESS 0x6FF8u    /* 064FF8 */
#define bart_animations_96_sprites_2_ADDRESS 0x6FFEu    /* 064FFE */
#define bart_animations_96_sprites_3_ADDRESS 0x7004u    /* 065004 */
#define bart_animations_96_sprites_4_ADDRESS 0x7022u    /* 065022 */
#define bart_animations_104_ADDRESS 0x7040u    /* 065040 */
#define bart_animations_104_sprites_ADDRESS 0x7054u    /* 065054 */
#define bart_animations_104_sprites_2_ADDRESS 0x7066u    /* 065066 */
#define bart_animations_104_sprites_3_ADDRESS 0x7078u    /* 065078 */
#define bart_animations_104_sprites_4_ADDRESS 0x708Au    /* 06508A */
#define bart_animations_15_ADDRESS 0x709Cu    /* 06509C */
#define bart_animations_15_sprites_ADDRESS 0x70A8u    /* 0650A8 */
#define bart_animations_15_sprites_2_ADDRESS 0x70BAu    /* 0650BA */
#define bart_animations_23_ADDRESS 0x70C6u    /* 0650C6 */
#define bart_animations_23_sprites_ADDRESS 0x70D2u    /* 0650D2 */
#define bart_animations_23_sprites_2_ADDRESS 0x70DEu    /* 0650DE */
#define bart_animations_64_ADDRESS 0x70EAu    /* 0650EA */
#define bart_animations_64_sprites_ADDRESS 0x70F6u    /* 0650F6 */
#define bart_animations_64_sprites_2_ADDRESS 0x7102u    /* 065102 */
#define bart_animations_65_ADDRESS 0x7114u    /* 065114 */
#define bart_animations_65_sprites_ADDRESS 0x7120u    /* 065120 */
#define bart_animations_65_sprites_2_ADDRESS 0x712Cu    /* 06512C */
#define bart_animations_78_ADDRESS 0x7138u    /* 065138 */
#define bart_animations_78_sprites_ADDRESS 0x7140u    /* 065140 */
#define bart_animations_40_ADDRESS 0x7146u    /* 065146 */
#define bart_animations_40_sprites_ADDRESS 0x714Eu    /* 06514E */
#define bart_animations_41_ADDRESS 0x7160u    /* 065160 */
#define bart_animations_41_sprites_ADDRESS 0x717Cu    /* 06517C */
#define bart_animations_41_sprites_2_ADDRESS 0x718Eu    /* 06518E */
#define bart_animations_41_sprites_3_ADDRESS 0x71A0u    /* 0651A0 */
#define bart_animations_41_sprites_4_ADDRESS 0x71B2u    /* 0651B2 */
#define bart_animations_41_sprites_5_ADDRESS 0x71C4u    /* 0651C4 */
#define bart_animations_41_sprites_6_ADDRESS 0x71D6u    /* 0651D6 */
#define bart_animations_43_ADDRESS 0x71E8u    /* 0651E8 */
#define bart_animations_43_sprites_ADDRESS 0x71F0u    /* 0651F0 */
#define bart_animations_44_ADDRESS 0x7202u    /* 065202 */
#define bart_animations_44_sprites_ADDRESS 0x720Au    /* 06520A */
#define bart_animations_45_ADDRESS 0x721Cu    /* 06521C */
#define bart_animations_45_sprites_ADDRESS 0x7224u    /* 065224 */
#define bart_animations_52_ADDRESS 0x7236u    /* 065236 */
#define bart_animations_52_sprites_ADDRESS 0x7246u    /* 065246 */
#define bart_animations_52_sprites_2_ADDRESS 0x7258u    /* 065258 */
#define bart_animations_52_sprites_3_ADDRESS 0x726Au    /* 06526A */
#define bart_animations_68_ADDRESS 0x7282u    /* 065282 */
#define bart_animations_68_sprites_ADDRESS 0x7292u    /* 065292 */
#define bart_animations_68_sprites_2_ADDRESS 0x72A4u    /* 0652A4 */
#define bart_animations_73_ADDRESS 0x72BCu    /* 0652BC */
#define bart_animations_73_sprites_ADDRESS 0x72C8u    /* 0652C8 */
#define bart_animations_73_sprites_2_ADDRESS 0x72CEu    /* 0652CE */
#define bart_animations_75_ADDRESS 0x72DAu    /* 0652DA */
#define bart_animations_75_sprites_ADDRESS 0x72E2u    /* 0652E2 */
#define bart_animations_77_ADDRESS 0x72E8u    /* 0652E8 */
#define bart_animations_77_sprites_ADDRESS 0x72F4u    /* 0652F4 */
#define bart_animations_30_ADDRESS 0x7300u    /* 065300 */
#define bart_animations_30_sprites_ADDRESS 0x730Cu    /* 06530C */
#define bart_animations_30_sprites_2_ADDRESS 0x731Eu    /* 06531E */
#define bart_animations_6_ADDRESS 0x7330u    /* 065330 */
#define bart_animations_6_sprites_ADDRESS 0x7344u    /* 065344 */
#define bart_animations_6_sprites_2_ADDRESS 0x7350u    /* 065350 */
#define bart_animations_6_sprites_3_ADDRESS 0x735Cu    /* 06535C */
#define bart_animations_6_sprites_4_ADDRESS 0x7368u    /* 065368 */
#define bart_animations_22_ADDRESS 0x736Eu    /* 06536E */
#define bart_animations_22_sprites_ADDRESS 0x7392u    /* 065392 */
#define bart_animations_22_sprites_2_ADDRESS 0x73A4u    /* 0653A4 */
#define bart_animations_22_sprites_3_ADDRESS 0x73B0u    /* 0653B0 */
#define bart_animations_22_sprites_4_ADDRESS 0x73C2u    /* 0653C2 */
#define bart_animations_22_sprites_5_ADDRESS 0x73D4u    /* 0653D4 */
#define bart_animations_22_sprites_6_ADDRESS 0x73E0u    /* 0653E0 */
#define bart_animations_22_sprites_7_ADDRESS 0x73ECu    /* 0653EC */
#define bart_animations_22_sprites_8_ADDRESS 0x73F8u    /* 0653F8 */
#define bart_animations_32_ADDRESS 0x73FEu    /* 0653FE */
#define bart_animations_32_sprites_ADDRESS 0x7406u    /* 065406 */
#define bart_animations_33_ADDRESS 0x741Eu    /* 06541E */
#define bart_animations_33_sprites_ADDRESS 0x743Au    /* 06543A */
#define bart_animations_33_sprites_2_ADDRESS 0x7452u    /* 065452 */
#define bart_animations_33_sprites_3_ADDRESS 0x746Au    /* 06546A */
#define bart_animations_33_sprites_4_ADDRESS 0x7482u    /* 065482 */
#define bart_animations_33_sprites_5_ADDRESS 0x749Au    /* 06549A */
#define bart_animations_33_sprites_6_ADDRESS 0x74B2u    /* 0654B2 */
#define bart_animations_35_ADDRESS 0x74CAu    /* 0654CA */
#define bart_animations_35_sprites_ADDRESS 0x74D2u    /* 0654D2 */
#define bart_animations_36_ADDRESS 0x74EAu    /* 0654EA */
#define bart_animations_36_sprites_ADDRESS 0x74F2u    /* 0654F2 */
#define bart_animations_37_ADDRESS 0x750Au    /* 06550A */
#define bart_animations_37_sprites_ADDRESS 0x7512u    /* 065512 */
#define bart_animations_51_ADDRESS 0x752Au    /* 06552A */
#define bart_animations_51_sprites_ADDRESS 0x753Au    /* 06553A */
#define bart_animations_51_sprites_2_ADDRESS 0x754Cu    /* 06554C */
#define bart_animations_51_sprites_3_ADDRESS 0x7564u    /* 065564 */
#define bart_animations_67_ADDRESS 0x757Cu    /* 06557C */
#define bart_animations_67_sprites_ADDRESS 0x758Cu    /* 06558C */
#define bart_animations_67_sprites_2_ADDRESS 0x759Eu    /* 06559E */
#define bart_animations_67_sprites_3_ADDRESS 0x75B6u    /* 0655B6 */
#define bart_animations_24_ADDRESS 0x75CEu    /* 0655CE */
#define bart_animations_24_sprites_ADDRESS 0x75D6u    /* 0655D6 */
#define bart_animations_25_ADDRESS 0x75EEu    /* 0655EE */
#define bart_animations_25_sprites_ADDRESS 0x760Au    /* 06560A */
#define bart_animations_25_sprites_2_ADDRESS 0x7622u    /* 065622 */
#define bart_animations_25_sprites_3_ADDRESS 0x763Au    /* 06563A */
#define bart_animations_25_sprites_4_ADDRESS 0x7652u    /* 065652 */
#define bart_animations_25_sprites_5_ADDRESS 0x766Au    /* 06566A */
#define bart_animations_25_sprites_6_ADDRESS 0x7682u    /* 065682 */
#define bart_animations_27_ADDRESS 0x769Au    /* 06569A */
#define bart_animations_27_sprites_ADDRESS 0x76A2u    /* 0656A2 */
#define bart_animations_28_ADDRESS 0x76BAu    /* 0656BA */
#define bart_animations_28_sprites_ADDRESS 0x76C2u    /* 0656C2 */
#define bart_animations_29_ADDRESS 0x76DAu    /* 0656DA */
#define bart_animations_29_sprites_ADDRESS 0x76E6u    /* 0656E6 */
#define bart_animations_29_sprites_2_ADDRESS 0x7704u    /* 065704 */
#define bart_animations_50_ADDRESS 0x7722u    /* 065722 */
#define bart_animations_50_sprites_ADDRESS 0x7736u    /* 065736 */
#define bart_animations_50_sprites_2_ADDRESS 0x774Eu    /* 06574E */
#define bart_animations_50_sprites_3_ADDRESS 0x7766u    /* 065766 */
#define bart_animations_50_sprites_4_ADDRESS 0x7778u    /* 065778 */
#define bart_animations_66_ADDRESS 0x778Au    /* 06578A */
#define bart_animations_66_sprites_ADDRESS 0x779Eu    /* 06579E */
#define bart_animations_66_sprites_2_ADDRESS 0x77B6u    /* 0657B6 */
#define bart_animations_66_sprites_3_ADDRESS 0x77C8u    /* 0657C8 */
#define bart_animations_66_sprites_4_ADDRESS 0x77DAu    /* 0657DA */
#define bart_animations_11_ADDRESS 0x77ECu    /* 0657EC */
#define bart_animations_11_sprites_ADDRESS 0x77F4u    /* 0657F4 */
#define bart_animations_12_ADDRESS 0x7800u    /* 065800 */
#define bart_animations_12_sprites_ADDRESS 0x7808u    /* 065808 */
#define bart_animations_13_ADDRESS 0x7814u    /* 065814 */
#define bart_animations_13_sprites_ADDRESS 0x781Cu    /* 06581C */
#define bart_animations_19_ADDRESS 0x7828u    /* 065828 */
#define bart_animations_19_sprites_ADDRESS 0x7830u    /* 065830 */
#define bart_animations_20_ADDRESS 0x783Cu    /* 06583C */
#define bart_animations_20_sprites_ADDRESS 0x7844u    /* 065844 */
#define bart_animations_21_ADDRESS 0x7850u    /* 065850 */
#define bart_animations_21_sprites_ADDRESS 0x7858u    /* 065858 */
#define bart_animations_39_ADDRESS 0x7864u    /* 065864 */
#define bart_animations_39_sprites_ADDRESS 0x7870u    /* 065870 */
#define bart_animations_39_sprites_2_ADDRESS 0x787Cu    /* 06587C */
#define bart_animations_46_ADDRESS 0x7888u    /* 065888 */
#define bart_animations_46_sprites_ADDRESS 0x7894u    /* 065894 */
#define bart_animations_46_sprites_2_ADDRESS 0x78A0u    /* 0658A0 */
#define bart_animations_60_ADDRESS 0x78A6u    /* 0658A6 */
#define marge_portrait_animations_ADDRESS 0x78B6u    /* 0658B6 */
#define marge_portrait_animations_0_ADDRESS 0x78E6u    /* 0658E6 */
#define marge_portrait_animations_0_sprites_ADDRESS 0x78F2u    /* 0658F2 */
#define marge_portrait_animations_0_sprites_2_ADDRESS 0x790Au    /* 06590A */
#define marge_portrait_animations_1_ADDRESS 0x7922u    /* 065922 */
#define marge_portrait_animations_1_sprites_ADDRESS 0x792Au    /* 06592A */
#define marge_portrait_animations_2_ADDRESS 0x793Cu    /* 06593C */
#define marge_portrait_animations_2_sprites_ADDRESS 0x794Cu    /* 06594C */
#define marge_portrait_animations_2_sprites_2_ADDRESS 0x795Eu    /* 06595E */
#define marge_portrait_animations_2_sprites_3_ADDRESS 0x7970u    /* 065970 */
#define marge_portrait_animations_23_ADDRESS 0x7982u    /* 065982 */
#define marge_portrait_animations_3_ADDRESS 0x798Au    /* 06598A */
#define marge_portrait_animations_3_sprites_ADDRESS 0x799Eu    /* 06599E */
#define marge_portrait_animations_3_sprites_2_ADDRESS 0x79B0u    /* 0659B0 */
#define marge_portrait_animations_3_sprites_3_ADDRESS 0x79C2u    /* 0659C2 */
#define marge_portrait_animations_23_sprites_ADDRESS 0x79D4u    /* 0659D4 */
#define marge_portrait_animations_23_sprites_rest_ADDRESS 0x79E6u    /* 0659E6 */
#define marge_portrait_animations_4_ADDRESS 0x79F8u    /* 0659F8 */
#define marge_portrait_animations_4_sprites_ADDRESS 0x7A00u    /* 065A00 */
#define marge_portrait_animations_5_ADDRESS 0x7A06u    /* 065A06 */
#define marge_portrait_animations_5_sprites_ADDRESS 0x7A0Eu    /* 065A0E */
#define marge_portrait_animations_6_ADDRESS 0x7A1Au    /* 065A1A */
#define marge_portrait_animations_6_sprites_ADDRESS 0x7A22u    /* 065A22 */
#define marge_portrait_animations_7_ADDRESS 0x7A2Eu    /* 065A2E */
#define marge_portrait_animations_7_sprites_ADDRESS 0x7A36u    /* 065A36 */
#define marge_portrait_animations_8_ADDRESS 0x7A42u    /* 065A42 */
#define marge_portrait_animations_8_sprites_ADDRESS 0x7A4Au    /* 065A4A */
#define marge_portrait_animations_9_ADDRESS 0x7A74u    /* 065A74 */
#define marge_portrait_animations_9_sprites_ADDRESS 0x7A7Cu    /* 065A7C */
#define marge_portrait_animations_10_ADDRESS 0x7AA6u    /* 065AA6 */
#define marge_portrait_animations_10_sprites_ADDRESS 0x7AAEu    /* 065AAE */
#define marge_portrait_animations_11_ADDRESS 0x7ACCu    /* 065ACC */
#define marge_portrait_animations_11_sprites_ADDRESS 0x7AE4u    /* 065AE4 */
#define marge_portrait_animations_11_sprites_2_ADDRESS 0x7AEAu    /* 065AEA */
#define marge_portrait_animations_11_sprites_3_ADDRESS 0x7AF0u    /* 065AF0 */
#define marge_portrait_animations_11_sprites_4_ADDRESS 0x7AF6u    /* 065AF6 */
#define marge_portrait_animations_11_sprites_5_ADDRESS 0x7AFCu    /* 065AFC */
#define marge_portrait_animations_15_ADDRESS 0x7B02u    /* 065B02 */
#define marge_portrait_animations_15_sprites_ADDRESS 0x7B0Au    /* 065B0A */
#define marge_portrait_animations_16_ADDRESS 0x7B10u    /* 065B10 */
#define marge_portrait_animations_16_sprites_ADDRESS 0x7B18u    /* 065B18 */
#define marge_portrait_animations_12_ADDRESS 0x7B24u    /* 065B24 */
#define marge_portrait_animations_12_sprites_ADDRESS 0x7B2Cu    /* 065B2C */
#define marge_portrait_animations_18_ADDRESS 0x7B32u    /* 065B32 */
#define marge_portrait_animations_18_sprites_ADDRESS 0x7B3Au    /* 065B3A */
#define marge_portrait_animations_19_ADDRESS 0x7B40u    /* 065B40 */
#define marge_portrait_animations_19_sprites_ADDRESS 0x7B48u    /* 065B48 */
#define marge_portrait_animations_20_ADDRESS 0x7B4Eu    /* 065B4E */
#define marge_portrait_animations_20_sprites_ADDRESS 0x7B56u    /* 065B56 */
#define marge_portrait_animations_21_ADDRESS 0x7B5Cu    /* 065B5C */
#define marge_portrait_animations_21_sprites_ADDRESS 0x7B64u    /* 065B64 */
#define marge_portrait_animations_22_ADDRESS 0x7B6Au    /* 065B6A */
#define marge_portrait_animations_22_sprites_ADDRESS 0x7B72u    /* 065B72 */
#define lisa_portrait_animations_ADDRESS 0x7B78u    /* 065B78 */
#define lisa_portrait_animations_0_ADDRESS 0x7BA8u    /* 065BA8 */
#define lisa_portrait_animations_0_sprites_ADDRESS 0x7BB4u    /* 065BB4 */
#define lisa_portrait_animations_0_sprites_2_ADDRESS 0x7BC6u    /* 065BC6 */
#define lisa_portrait_animations_1_ADDRESS 0x7BD8u    /* 065BD8 */
#define lisa_portrait_animations_1_sprites_ADDRESS 0x7BE0u    /* 065BE0 */
#define lisa_portrait_animations_2_ADDRESS 0x7BECu    /* 065BEC */
#define lisa_portrait_animations_2_sprites_ADDRESS 0x7BFCu    /* 065BFC */
#define lisa_portrait_animations_2_sprites_2_ADDRESS 0x7C08u    /* 065C08 */
#define lisa_portrait_animations_2_sprites_3_ADDRESS 0x7C14u    /* 065C14 */
#define lisa_portrait_animations_23_ADDRESS 0x7C20u    /* 065C20 */
#define lisa_portrait_animations_3_ADDRESS 0x7C28u    /* 065C28 */
#define lisa_portrait_animations_3_sprites_ADDRESS 0x7C40u    /* 065C40 */
#define lisa_portrait_animations_3_sprites_2_ADDRESS 0x7C58u    /* 065C58 */
#define lisa_portrait_animations_3_sprites_3_ADDRESS 0x7C70u    /* 065C70 */
#define lisa_portrait_animations_3_sprites_4_ADDRESS 0x7C88u    /* 065C88 */
#define lisa_portrait_animations_23_sprites_ADDRESS 0x7CA0u    /* 065CA0 */
#define lisa_portrait_animations_4_ADDRESS 0x7CB8u    /* 065CB8 */
#define lisa_portrait_animations_4_sprites_ADDRESS 0x7CC0u    /* 065CC0 */
#define lisa_portrait_animations_5_ADDRESS 0x7CC6u    /* 065CC6 */
#define lisa_portrait_animations_5_sprites_ADDRESS 0x7CCEu    /* 065CCE */
#define lisa_portrait_animations_6_ADDRESS 0x7CD4u    /* 065CD4 */
#define lisa_portrait_animations_6_sprites_ADDRESS 0x7CDCu    /* 065CDC */
#define lisa_portrait_animations_7_ADDRESS 0x7CFAu    /* 065CFA */
#define lisa_portrait_animations_7_sprites_ADDRESS 0x7D02u    /* 065D02 */
#define lisa_portrait_animations_8_ADDRESS 0x7D0Eu    /* 065D0E */
#define lisa_portrait_animations_8_sprites_ADDRESS 0x7D16u    /* 065D16 */
#define lisa_portrait_animations_9_ADDRESS 0x7D2Eu    /* 065D2E */
#define lisa_portrait_animations_9_sprites_ADDRESS 0x7D42u    /* 065D42 */
#define lisa_portrait_animations_9_sprites_2_ADDRESS 0x7D5Au    /* 065D5A */
#define lisa_portrait_animations_9_sprites_3_ADDRESS 0x7D72u    /* 065D72 */
#define lisa_portrait_animations_9_sprites_3_rest_ADDRESS 0x7D8Au    /* 065D8A */
#define lisa_portrait_animations_10_ADDRESS 0x7DA2u    /* 065DA2 */
#define lisa_portrait_animations_10_sprites_ADDRESS 0x7DAAu    /* 065DAA */
#define lisa_portrait_animations_15_ADDRESS 0x7DBCu    /* 065DBC */
#define lisa_portrait_animations_15_sprites_ADDRESS 0x7DC4u    /* 065DC4 */
#define lisa_portrait_animations_16_ADDRESS 0x7DCAu    /* 065DCA */
#define lisa_portrait_animations_16_sprites_ADDRESS 0x7DD2u    /* 065DD2 */
#define lisa_portrait_animations_16_sprites_fill_ADDRESS 0x7DDEu    /* 065DDE */
#define lisa_portrait_animations_16_sprites_rest_ADDRESS 0x7DE8u    /* 065DE8 */
#define lisa_portrait_animations_16_sprites_rest_2_ADDRESS 0x7DF0u    /* 065DF0 */
#define lisa_portrait_animations_16_sprites_rest_3_ADDRESS 0x7DF6u    /* 065DF6 */
#define lisa_portrait_animations_16_sprites_rest_4_ADDRESS 0x7DFEu    /* 065DFE */
#define lisa_portrait_animations_16_sprites_rest_5_ADDRESS 0x7E04u    /* 065E04 */
#define lisa_portrait_animations_16_sprites_rest_6_ADDRESS 0x7E0Cu    /* 065E0C */
#define lisa_portrait_animations_16_sprites_rest_7_ADDRESS 0x7E12u    /* 065E12 */
#define lisa_portrait_animations_16_sprites_rest_8_ADDRESS 0x7E2Au    /* 065E2A */
#define lisa_portrait_animations_16_sprites_rest_9_ADDRESS 0x7E30u    /* 065E30 */
#define lisa_portrait_animations_16_sprites_rest_10_ADDRESS 0x7E36u    /* 065E36 */
#define lisa_portrait_animations_16_sprites_rest_11_ADDRESS 0x7E3Cu    /* 065E3C */
#define lisa_portrait_animations_16_sprites_rest_12_ADDRESS 0x7E42u    /* 065E42 */
#define lisa_portrait_animations_16_sprites_rest_13_ADDRESS 0x7E48u    /* 065E48 */
#define lisa_portrait_animations_16_sprites_rest_14_ADDRESS 0x7E5Cu    /* 065E5C */
#define lisa_portrait_animations_16_sprites_rest_15_ADDRESS 0x7E62u    /* 065E62 */
#define lisa_portrait_animations_16_sprites_rest_16_ADDRESS 0x7E74u    /* 065E74 */
#define lisa_portrait_animations_16_sprites_rest_17_ADDRESS 0x7E8Cu    /* 065E8C */
#define lisa_portrait_animations_16_sprites_rest_18_ADDRESS 0x7EA4u    /* 065EA4 */
#define lisa_portrait_animations_16_sprites_rest_19_ADDRESS 0x7EB0u    /* 065EB0 */
#define lisa_portrait_animations_16_sprites_rest_20_ADDRESS 0x7EDAu    /* 065EDA */
#define lisa_portrait_animations_16_sprites_rest_21_ADDRESS 0x7F04u    /* 065F04 */
#define lisa_portrait_animations_16_sprites_rest_22_ADDRESS 0x7F0Cu    /* 065F0C */
#define lisa_portrait_animations_16_sprites_rest_23_ADDRESS 0x7F12u    /* 065F12 */
#define lisa_portrait_animations_16_sprites_rest_24_ADDRESS 0x7F1Au    /* 065F1A */
#define lisa_portrait_animations_16_sprites_rest_25_ADDRESS 0x7F38u    /* 065F38 */
#define lisa_portrait_animations_16_sprites_rest_26_ADDRESS 0x7F40u    /* 065F40 */
#define lisa_portrait_animations_16_sprites_rest_27_ADDRESS 0x7F58u    /* 065F58 */
#define lisa_portrait_animations_16_sprites_rest_28_ADDRESS 0x7F60u    /* 065F60 */
#define lisa_portrait_animations_16_sprites_fill_2_ADDRESS 0x7F6Cu    /* 065F6C */
#define lisa_portrait_animations_16_sprites_rest_29_ADDRESS 0x7F6Eu    /* 065F6E */
#define lisa_portrait_animations_16_sprites_rest_30_ADDRESS 0x7F76u    /* 065F76 */
#define lisa_portrait_animations_16_sprites_rest_31_ADDRESS 0x7F7Cu    /* 065F7C */
#define lisa_portrait_animations_16_sprites_rest_32_ADDRESS 0x7F84u    /* 065F84 */
#define lisa_portrait_animations_16_sprites_rest_33_ADDRESS 0x7F8Au    /* 065F8A */
#define lisa_portrait_animations_16_sprites_rest_34_ADDRESS 0x7F92u    /* 065F92 */
#define lisa_portrait_animations_16_sprites_rest_35_ADDRESS 0x7F9Eu    /* 065F9E */
#define lisa_portrait_animations_16_sprites_rest_36_ADDRESS 0x7FAAu    /* 065FAA */
#define lisa_portrait_animations_16_sprites_rest_37_ADDRESS 0x7FB0u    /* 065FB0 */
#define lisa_portrait_animations_16_sprites_rest_38_ADDRESS 0x7FB6u    /* 065FB6 */
#define lisa_portrait_animations_16_sprites_rest_39_ADDRESS 0x7FBEu    /* 065FBE */
#define lisa_portrait_animations_16_sprites_rest_40_ADDRESS 0x7FC4u    /* 065FC4 */
#define lisa_portrait_animations_16_sprites_rest_41_ADDRESS 0x7FCCu    /* 065FCC */
#define lisa_portrait_animations_16_sprites_rest_42_ADDRESS 0x7FD2u    /* 065FD2 */
#define lisa_portrait_animations_16_sprites_rest_43_ADDRESS 0x7FDAu    /* 065FDA */
#define lisa_portrait_animations_16_sprites_rest_44_ADDRESS 0x7FE0u    /* 065FE0 */
#define lisa_portrait_animations_16_sprites_rest_45_ADDRESS 0x7FE8u    /* 065FE8 */
#define lisa_portrait_animations_16_sprites_fill_3_ADDRESS 0x7FEEu    /* 065FEE */
#define lisa_portrait_animations_16_sprites_rest_46_ADDRESS 0x6000u    /* 066000 */
#define lisa_animations_ADDRESS 0x6006u    /* 066006 */
#define lisa_animations_7_ADDRESS 0x6106u    /* 066106 */
#define lisa_animations_7_sprites_ADDRESS 0x610Eu    /* 06610E */
#define lisa_animations_38_ADDRESS 0x611Au    /* 06611A */
#define lisa_animations_38_sprites_ADDRESS 0x6122u    /* 066122 */
#define lisa_animations_63_ADDRESS 0x6128u    /* 066128 */
#define lisa_animations_63_sprites_ADDRESS 0x6130u    /* 066130 */
#define lisa_animations_99_ADDRESS 0x6136u    /* 066136 */
#define lisa_animations_99_sprites_ADDRESS 0x614Eu    /* 06614E */
#define lisa_animations_99_sprites_2_ADDRESS 0x6160u    /* 066160 */
#define lisa_animations_99_sprites_3_ADDRESS 0x616Cu    /* 06616C */
#define lisa_animations_99_sprites_4_ADDRESS 0x617Eu    /* 06617E */
#define lisa_animations_99_sprites_5_ADDRESS 0x6190u    /* 066190 */
#define lisa_animations_103_ADDRESS 0x61A8u    /* 0661A8 */
#define lisa_animations_103_sprites_ADDRESS 0x61CCu    /* 0661CC */
#define lisa_animations_103_sprites_2_ADDRESS 0x61E4u    /* 0661E4 */
#define lisa_animations_103_sprites_3_ADDRESS 0x61FCu    /* 0661FC */
#define lisa_animations_103_sprites_4_ADDRESS 0x6214u    /* 066214 */
#define lisa_animations_103_sprites_5_ADDRESS 0x622Cu    /* 06622C */
#define lisa_animations_103_sprites_6_ADDRESS 0x6244u    /* 066244 */
#define lisa_animations_103_sprites_7_ADDRESS 0x625Cu    /* 06625C */
#define lisa_animations_103_sprites_8_ADDRESS 0x6274u    /* 066274 */
#define lisa_animations_107_ADDRESS 0x628Cu    /* 06628C */
#define lisa_animations_111_ADDRESS 0x6294u    /* 066294 */
#define lisa_animations_115_ADDRESS 0x62B8u    /* 0662B8 */
#define lisa_animations_115_sprites_ADDRESS 0x62C0u    /* 0662C0 */
#define lisa_animations_119_ADDRESS 0x62D8u    /* 0662D8 */
#define lisa_animations_119_sprites_ADDRESS 0x62E0u    /* 0662E0 */
#define lisa_animations_123_ADDRESS 0x62F8u    /* 0662F8 */
#define lisa_animations_123_sprites_ADDRESS 0x630Cu    /* 06630C */
#define lisa_animations_123_sprites_2_ADDRESS 0x631Eu    /* 06631E */
#define lisa_animations_123_sprites_3_ADDRESS 0x6330u    /* 066330 */
#define lisa_animations_123_sprites_4_ADDRESS 0x6348u    /* 066348 */
#define lisa_animations_127_ADDRESS 0x6360u    /* 066360 */
#define lisa_animations_127_sprites_ADDRESS 0x6374u    /* 066374 */
#define lisa_animations_127_sprites_2_ADDRESS 0x6386u    /* 066386 */
#define lisa_animations_127_sprites_3_ADDRESS 0x6398u    /* 066398 */
#define lisa_animations_127_sprites_4_ADDRESS 0x63B0u    /* 0663B0 */
#define lisa_animations_98_ADDRESS 0x63C8u    /* 0663C8 */
#define lisa_animations_98_sprites_ADDRESS 0x63E0u    /* 0663E0 */
#define lisa_animations_98_sprites_2_ADDRESS 0x63F2u    /* 0663F2 */
#define lisa_animations_98_sprites_3_ADDRESS 0x6404u    /* 066404 */
#define lisa_animations_98_sprites_4_ADDRESS 0x641Cu    /* 06641C */
#define lisa_animations_98_sprites_5_ADDRESS 0x642Eu    /* 06642E */
#define lisa_animations_102_ADDRESS 0x6446u    /* 066446 */
#define lisa_animations_106_ADDRESS 0x644Eu    /* 06644E */
#define lisa_animations_110_ADDRESS 0x6456u    /* 066456 */
#define lisa_animations_110_sprites_ADDRESS 0x647Au    /* 06647A */
#define lisa_animations_110_sprites_2_ADDRESS 0x6492u    /* 066492 */
#define lisa_animations_110_sprites_3_ADDRESS 0x64AAu    /* 0664AA */
#define lisa_animations_110_sprites_4_ADDRESS 0x64C2u    /* 0664C2 */
#define lisa_animations_110_sprites_5_ADDRESS 0x64DAu    /* 0664DA */
#define lisa_animations_110_sprites_6_ADDRESS 0x64F2u    /* 0664F2 */
#define lisa_animations_110_sprites_7_ADDRESS 0x650Au    /* 06650A */
#define lisa_animations_110_sprites_8_ADDRESS 0x6522u    /* 066522 */
#define lisa_animations_114_ADDRESS 0x653Au    /* 06653A */
#define lisa_animations_114_sprites_ADDRESS 0x6542u    /* 066542 */
#define lisa_animations_118_ADDRESS 0x655Au    /* 06655A */
#define lisa_animations_118_sprites_ADDRESS 0x6562u    /* 066562 */
#define lisa_animations_122_ADDRESS 0x657Au    /* 06657A */
#define lisa_animations_122_sprites_ADDRESS 0x6586u    /* 066586 */
#define lisa_animations_122_sprites_2_ADDRESS 0x659Eu    /* 06659E */
#define lisa_animations_121_ADDRESS 0x65BCu    /* 0665BC */
#define lisa_animations_121_sprites_ADDRESS 0x65C8u    /* 0665C8 */
#define lisa_animations_121_sprites_2_ADDRESS 0x65DAu    /* 0665DA */
#define lisa_animations_126_ADDRESS 0x65ECu    /* 0665EC */
#define lisa_animations_126_sprites_ADDRESS 0x65F8u    /* 0665F8 */
#define lisa_animations_125_ADDRESS 0x6610u    /* 066610 */
#define lisa_animations_0_ADDRESS 0x661Cu    /* 06661C */
#define lisa_animations_0_sprites_ADDRESS 0x6624u    /* 066624 */
#define lisa_animations_1_ADDRESS 0x6636u    /* 066636 */
#define lisa_animations_1_sprites_ADDRESS 0x665Au    /* 06665A */
#define lisa_animations_1_sprites_2_ADDRESS 0x666Cu    /* 06666C */
#define lisa_animations_1_sprites_3_ADDRESS 0x667Eu    /* 06667E */
#define lisa_animations_1_sprites_4_ADDRESS 0x6690u    /* 066690 */
#define lisa_animations_1_sprites_5_ADDRESS 0x66A2u    /* 0666A2 */
#define lisa_animations_1_sprites_6_ADDRESS 0x66B4u    /* 0666B4 */
#define lisa_animations_1_sprites_7_ADDRESS 0x66C6u    /* 0666C6 */
#define lisa_animations_1_sprites_8_ADDRESS 0x66D8u    /* 0666D8 */
#define lisa_animations_2_ADDRESS 0x66EAu    /* 0666EA */
#define lisa_animations_2_sprites_ADDRESS 0x670Eu    /* 06670E */
#define lisa_animations_2_sprites_2_ADDRESS 0x6714u    /* 066714 */
#define lisa_animations_2_sprites_3_ADDRESS 0x671Au    /* 06671A */
#define lisa_animations_2_sprites_4_ADDRESS 0x6720u    /* 066720 */
#define lisa_animations_2_sprites_5_ADDRESS 0x6726u    /* 066726 */
#define lisa_animations_2_sprites_6_ADDRESS 0x672Cu    /* 06672C */
#define lisa_animations_2_sprites_7_ADDRESS 0x6732u    /* 066732 */
#define lisa_animations_2_sprites_8_ADDRESS 0x6738u    /* 066738 */
#define lisa_animations_3_ADDRESS 0x673Eu    /* 06673E */
#define lisa_animations_3_sprites_ADDRESS 0x6746u    /* 066746 */
#define lisa_animations_4_ADDRESS 0x674Cu    /* 06674C */
#define lisa_animations_4_sprites_ADDRESS 0x6754u    /* 066754 */
#define lisa_animations_8_ADDRESS 0x6766u    /* 066766 */
#define lisa_animations_8_sprites_ADDRESS 0x676Eu    /* 06676E */
#define lisa_animations_9_ADDRESS 0x6780u    /* 066780 */
#define lisa_animations_9_sprites_ADDRESS 0x67A4u    /* 0667A4 */
#define lisa_animations_9_sprites_2_ADDRESS 0x67B6u    /* 0667B6 */
#define lisa_animations_9_sprites_3_ADDRESS 0x67C8u    /* 0667C8 */
#define lisa_animations_9_sprites_4_ADDRESS 0x67DAu    /* 0667DA */
#define lisa_animations_9_sprites_5_ADDRESS 0x67ECu    /* 0667EC */
#define lisa_animations_9_sprites_6_ADDRESS 0x67FEu    /* 0667FE */
#define lisa_animations_9_sprites_7_ADDRESS 0x6810u    /* 066810 */
#define lisa_animations_9_sprites_8_ADDRESS 0x6822u    /* 066822 */
#define lisa_animations_11_ADDRESS 0x6834u    /* 066834 */
#define lisa_animations_11_sprites_ADDRESS 0x683Cu    /* 06683C */
#define lisa_animations_12_ADDRESS 0x684Eu    /* 06684E */
#define lisa_animations_12_sprites_ADDRESS 0x6856u    /* 066856 */
#define lisa_animations_13_ADDRESS 0x6868u    /* 066868 */
#define lisa_animations_13_sprites_ADDRESS 0x6870u    /* 066870 */
#define lisa_animations_16_ADDRESS 0x6882u    /* 066882 */
#define lisa_animations_16_sprites_ADDRESS 0x688Au    /* 06688A */
#define lisa_animations_17_ADDRESS 0x689Cu    /* 06689C */
#define lisa_animations_17_sprites_ADDRESS 0x68C0u    /* 0668C0 */
#define lisa_animations_17_sprites_2_ADDRESS 0x68D2u    /* 0668D2 */
#define lisa_animations_17_sprites_3_ADDRESS 0x68E4u    /* 0668E4 */
#define lisa_animations_17_sprites_4_ADDRESS 0x68F6u    /* 0668F6 */
#define lisa_animations_17_sprites_5_ADDRESS 0x6908u    /* 066908 */
#define lisa_animations_17_sprites_6_ADDRESS 0x691Au    /* 06691A */
#define lisa_animations_17_sprites_7_ADDRESS 0x692Cu    /* 06692C */
#define lisa_animations_17_sprites_8_ADDRESS 0x693Eu    /* 06693E */
#define lisa_animations_19_ADDRESS 0x6950u    /* 066950 */
#define lisa_animations_19_sprites_ADDRESS 0x6958u    /* 066958 */
#define lisa_animations_20_ADDRESS 0x696Au    /* 06696A */
#define lisa_animations_20_sprites_ADDRESS 0x6972u    /* 066972 */
#define lisa_animations_21_ADDRESS 0x6984u    /* 066984 */
#define lisa_animations_21_sprites_ADDRESS 0x698Cu    /* 06698C */
#define lisa_animations_5_ADDRESS 0x699Eu    /* 06699E */
#define lisa_animations_5_sprites_ADDRESS 0x69AAu    /* 0669AA */
#define lisa_animations_5_sprites_2_ADDRESS 0x69BCu    /* 0669BC */
#define lisa_animations_65_ADDRESS 0x69CEu    /* 0669CE */
#define lisa_animations_65_sprites_ADDRESS 0x69DAu    /* 0669DA */
#define lisa_animations_64_ADDRESS 0x69ECu    /* 0669EC */
#define lisa_animations_64_sprites_ADDRESS 0x69F8u    /* 0669F8 */
#define lisa_animations_47_ADDRESS 0x6A0Au    /* 066A0A */
#define lisa_animations_47_sprites_ADDRESS 0x6A26u    /* 066A26 */
#define lisa_animations_47_sprites_2_ADDRESS 0x6A38u    /* 066A38 */
#define lisa_animations_47_sprites_3_ADDRESS 0x6A4Au    /* 066A4A */
#define lisa_animations_47_sprites_4_ADDRESS 0x6A56u    /* 066A56 */
#define lisa_animations_48_ADDRESS 0x6A62u    /* 066A62 */
#define lisa_animations_48_sprites_ADDRESS 0x6A6Eu    /* 066A6E */
#define lisa_animations_48_sprites_2_ADDRESS 0x6A80u    /* 066A80 */
#define lisa_animations_49_ADDRESS 0x6A92u    /* 066A92 */
#define lisa_animations_49_sprites_ADDRESS 0x6A9Eu    /* 066A9E */
#define lisa_animations_49_sprites_2_ADDRESS 0x6AB0u    /* 066AB0 */
#define lisa_animations_53_ADDRESS 0x6AC2u    /* 066AC2 */
#define lisa_animations_53_sprites_ADDRESS 0x6AD6u    /* 066AD6 */
#define lisa_animations_53_sprites_2_ADDRESS 0x6AE8u    /* 066AE8 */
#define lisa_animations_53_sprites_3_ADDRESS 0x6AFAu    /* 066AFA */
#define lisa_animations_53_sprites_4_ADDRESS 0x6B12u    /* 066B12 */
#define lisa_animations_54_ADDRESS 0x6B24u    /* 066B24 */
#define lisa_animations_54_sprites_ADDRESS 0x6B34u    /* 066B34 */
#define lisa_animations_54_sprites_2_ADDRESS 0x6B46u    /* 066B46 */
#define lisa_animations_54_sprites_3_ADDRESS 0x6B58u    /* 066B58 */
#define lisa_animations_61_ADDRESS 0x6B6Au    /* 066B6A */
#define lisa_animations_61_sprites_ADDRESS 0x6B72u    /* 066B72 */
#define lisa_animations_57_ADDRESS 0x6B84u    /* 066B84 */
#define lisa_animations_57_sprites_ADDRESS 0x6BA4u    /* 066BA4 */
#define lisa_animations_57_sprites_2_ADDRESS 0x6BB0u    /* 066BB0 */
#define lisa_animations_57_sprites_3_ADDRESS 0x6BBCu    /* 066BBC */
#define lisa_animations_57_sprites_4_ADDRESS 0x6BC8u    /* 066BC8 */
#define lisa_animations_57_sprites_5_ADDRESS 0x6BD4u    /* 066BD4 */
#define lisa_animations_57_sprites_6_ADDRESS 0x6BE0u    /* 066BE0 */
#define lisa_animations_57_sprites_7_ADDRESS 0x6BECu    /* 066BEC */
#define lisa_animations_55_ADDRESS 0x6BF8u    /* 066BF8 */
#define lisa_animations_55_sprites_ADDRESS 0x6C28u    /* 066C28 */
#define lisa_animations_55_sprites_2_ADDRESS 0x6C3Au    /* 066C3A */
#define lisa_animations_55_sprites_3_ADDRESS 0x6C4Cu    /* 066C4C */
#define lisa_animations_55_sprites_4_ADDRESS 0x6C5Eu    /* 066C5E */
#define lisa_animations_56_ADDRESS 0x6C70u    /* 066C70 */
#define lisa_animations_56_sprites_ADDRESS 0x6CACu    /* 066CAC */
#define lisa_animations_56_sprites_2_ADDRESS 0x6CBEu    /* 066CBE */
#define lisa_animations_56_sprites_3_ADDRESS 0x6CCAu    /* 066CCA */
#define lisa_animations_56_sprites_4_ADDRESS 0x6CD6u    /* 066CD6 */
#define lisa_animations_56_sprites_5_ADDRESS 0x6CE8u    /* 066CE8 */
#define lisa_animations_56_sprites_6_ADDRESS 0x6CFAu    /* 066CFA */
#define lisa_animations_56_sprites_7_ADDRESS 0x6D06u    /* 066D06 */
#define lisa_animations_56_sprites_8_ADDRESS 0x6D12u    /* 066D12 */
#define lisa_animations_56_sprites_9_ADDRESS 0x6D1Eu    /* 066D1E */
#define lisa_animations_56_sprites_10_ADDRESS 0x6D2Au    /* 066D2A */
#define lisa_animations_56_sprites_11_ADDRESS 0x6D36u    /* 066D36 */
#define lisa_animations_56_sprites_12_ADDRESS 0x6D42u    /* 066D42 */
#define lisa_animations_58_ADDRESS 0x6D4Eu    /* 066D4E */
#define lisa_animations_58_sprites_ADDRESS 0x6D5Au    /* 066D5A */
#define lisa_animations_58_sprites_2_ADDRESS 0x6D66u    /* 066D66 */
#define lisa_animations_59_ADDRESS 0x6D72u    /* 066D72 */
#define lisa_animations_59_sprites_ADDRESS 0x6D7Eu    /* 066D7E */
#define lisa_animations_59_sprites_2_ADDRESS 0x6D84u    /* 066D84 */
#define lisa_animations_69_ADDRESS 0x6D8Au    /* 066D8A */
#define lisa_animations_69_sprites_ADDRESS 0x6DA6u    /* 066DA6 */
#define lisa_animations_69_sprites_2_ADDRESS 0x6DACu    /* 066DAC */
#define lisa_animations_69_sprites_3_ADDRESS 0x6DB8u    /* 066DB8 */
#define lisa_animations_69_sprites_4_ADDRESS 0x6DC4u    /* 066DC4 */
#define lisa_animations_69_sprites_5_ADDRESS 0x6DCAu    /* 066DCA */
#define lisa_animations_69_sprites_6_ADDRESS 0x6DD6u    /* 066DD6 */
#define lisa_animations_70_ADDRESS 0x6DE2u    /* 066DE2 */
#define lisa_animations_70_sprites_ADDRESS 0x6DF2u    /* 066DF2 */
#define lisa_animations_70_sprites_2_ADDRESS 0x6E04u    /* 066E04 */
#define lisa_animations_70_sprites_3_ADDRESS 0x6E16u    /* 066E16 */
#define lisa_animations_80_ADDRESS 0x6E2Eu    /* 066E2E */
#define lisa_animations_80_sprites_ADDRESS 0x6E3Au    /* 066E3A */
#define lisa_animations_80_sprites_2_ADDRESS 0x6E4Cu    /* 066E4C */
#define lisa_animations_81_ADDRESS 0x6E5Eu    /* 066E5E */
#define lisa_animations_81_sprites_ADDRESS 0x6E6Au    /* 066E6A */
#define lisa_animations_81_sprites_2_ADDRESS 0x6E7Cu    /* 066E7C */
#define lisa_animations_82_ADDRESS 0x6E8Eu    /* 066E8E */
#define lisa_animations_82_sprites_ADDRESS 0x6E9Au    /* 066E9A */
#define lisa_animations_82_sprites_2_ADDRESS 0x6EACu    /* 066EAC */
#define lisa_animations_83_ADDRESS 0x6EB8u    /* 066EB8 */
#define lisa_animations_83_sprites_ADDRESS 0x6ECCu    /* 066ECC */
#define lisa_animations_83_sprites_2_ADDRESS 0x6EDEu    /* 066EDE */
#define lisa_animations_83_sprites_3_ADDRESS 0x6EF0u    /* 066EF0 */
#define lisa_animations_83_sprites_4_ADDRESS 0x6F02u    /* 066F02 */
#define lisa_animations_84_ADDRESS 0x6F14u    /* 066F14 */
#define lisa_animations_84_sprites_ADDRESS 0x6F28u    /* 066F28 */
#define lisa_animations_84_sprites_2_ADDRESS 0x6F3Au    /* 066F3A */
#define lisa_animations_84_sprites_3_ADDRESS 0x6F46u    /* 066F46 */
#define lisa_animations_84_sprites_4_ADDRESS 0x6F52u    /* 066F52 */
#define lisa_animations_85_ADDRESS 0x6F5Eu    /* 066F5E */
#define lisa_animations_85_sprites_ADDRESS 0x6F72u    /* 066F72 */
#define lisa_animations_85_sprites_2_ADDRESS 0x6F8Au    /* 066F8A */
#define lisa_animations_85_sprites_3_ADDRESS 0x6F9Cu    /* 066F9C */
#define lisa_animations_85_sprites_4_ADDRESS 0x6FA8u    /* 066FA8 */
#define lisa_animations_86_ADDRESS 0x6FB4u    /* 066FB4 */
#define lisa_animations_86_sprites_ADDRESS 0x6FC4u    /* 066FC4 */
#define lisa_animations_86_sprites_2_ADDRESS 0x6FD6u    /* 066FD6 */
#define lisa_animations_86_sprites_3_ADDRESS 0x6FE8u    /* 066FE8 */
#define lisa_animations_87_ADDRESS 0x6FF4u    /* 066FF4 */
#define lisa_animations_92_ADDRESS 0x6FFCu    /* 066FFC */
#define lisa_animations_92_sprites_ADDRESS 0x700Cu    /* 06700C */
#define lisa_animations_92_sprites_2_ADDRESS 0x7018u    /* 067018 */
#define lisa_animations_92_sprites_3_ADDRESS 0x702Au    /* 06702A */
#define lisa_animations_93_ADDRESS 0x703Cu    /* 06703C */
#define lisa_animations_93_sprites_ADDRESS 0x704Cu    /* 06704C */
#define lisa_animations_93_sprites_2_ADDRESS 0x7058u    /* 067058 */
#define lisa_animations_93_sprites_3_ADDRESS 0x7064u    /* 067064 */
#define lisa_animations_78_ADDRESS 0x7076u    /* 067076 */
#define lisa_animations_78_sprites_ADDRESS 0x707Eu    /* 06707E */
#define lisa_animations_88_ADDRESS 0x708Au    /* 06708A */
#define lisa_animations_88_sprites_ADDRESS 0x70AAu    /* 0670AA */
#define lisa_animations_88_sprites_2_ADDRESS 0x70BCu    /* 0670BC */
#define lisa_animations_88_sprites_3_ADDRESS 0x70C8u    /* 0670C8 */
#define lisa_animations_88_sprites_4_ADDRESS 0x70DAu    /* 0670DA */
#define lisa_animations_88_sprites_5_ADDRESS 0x70ECu    /* 0670EC */
#define lisa_animations_88_sprites_6_ADDRESS 0x70F8u    /* 0670F8 */
#define lisa_animations_88_sprites_7_ADDRESS 0x7104u    /* 067104 */
#define lisa_animations_91_ADDRESS 0x711Cu    /* 06711C */
#define lisa_animations_91_sprites_ADDRESS 0x7130u    /* 067130 */
#define lisa_animations_91_sprites_2_ADDRESS 0x713Cu    /* 06713C */
#define lisa_animations_91_sprites_3_ADDRESS 0x7148u    /* 067148 */
#define lisa_animations_91_sprites_4_ADDRESS 0x714Eu    /* 06714E */
#define lisa_animations_94_ADDRESS 0x7154u    /* 067154 */
#define lisa_animations_94_sprites_ADDRESS 0x7160u    /* 067160 */
#define lisa_animations_95_ADDRESS 0x716Cu    /* 06716C */
#define lisa_animations_95_sprites_ADDRESS 0x7180u    /* 067180 */
#define lisa_animations_95_sprites_2_ADDRESS 0x7192u    /* 067192 */
#define lisa_animations_95_sprites_3_ADDRESS 0x71A4u    /* 0671A4 */
#define lisa_animations_95_sprites_4_ADDRESS 0x71B6u    /* 0671B6 */
#define lisa_animations_89_ADDRESS 0x71C8u    /* 0671C8 */
#define lisa_animations_89_sprites_ADDRESS 0x71D4u    /* 0671D4 */
#define lisa_animations_89_sprites_2_ADDRESS 0x71DAu    /* 0671DA */
#define lisa_animations_15_ADDRESS 0x71E0u    /* 0671E0 */
#define lisa_animations_15_sprites_ADDRESS 0x71F0u    /* 0671F0 */
#define lisa_animations_15_sprites_2_ADDRESS 0x71FCu    /* 0671FC */
#define lisa_animations_15_sprites_3_ADDRESS 0x720Eu    /* 06720E */
#define lisa_animations_23_ADDRESS 0x721Au    /* 06721A */
#define lisa_animations_23_sprites_ADDRESS 0x7226u    /* 067226 */
#define lisa_animations_23_sprites_2_ADDRESS 0x7238u    /* 067238 */
#define lisa_animations_31_ADDRESS 0x724Au    /* 06724A */
#define lisa_animations_31_sprites_ADDRESS 0x7256u    /* 067256 */
#define lisa_animations_31_sprites_2_ADDRESS 0x7268u    /* 067268 */
#define lisa_animations_62_ADDRESS 0x7274u    /* 067274 */
#define lisa_animations_62_sprites_ADDRESS 0x7284u    /* 067284 */
#define lisa_animations_62_sprites_2_ADDRESS 0x7296u    /* 067296 */
#define lisa_animations_32_ADDRESS 0x72AEu    /* 0672AE */
#define lisa_animations_32_sprites_ADDRESS 0x72BAu    /* 0672BA */
#define lisa_animations_32_sprites_2_ADDRESS 0x72CCu    /* 0672CC */
#define lisa_animations_33_ADDRESS 0x72DEu    /* 0672DE */
#define lisa_animations_33_sprites_ADDRESS 0x7302u    /* 067302 */
#define lisa_animations_33_sprites_2_ADDRESS 0x7314u    /* 067314 */
#define lisa_animations_33_sprites_3_ADDRESS 0x7326u    /* 067326 */
#define lisa_animations_33_sprites_4_ADDRESS 0x7338u    /* 067338 */
#define lisa_animations_33_sprites_5_ADDRESS 0x734Au    /* 06734A */
#define lisa_animations_33_sprites_6_ADDRESS 0x735Cu    /* 06735C */
#define lisa_animations_33_sprites_7_ADDRESS 0x736Eu    /* 06736E */
#define lisa_animations_33_sprites_8_ADDRESS 0x7380u    /* 067380 */
#define lisa_animations_35_ADDRESS 0x7392u    /* 067392 */
#define lisa_animations_35_sprites_ADDRESS 0x739Au    /* 06739A */
#define lisa_animations_36_ADDRESS 0x73ACu    /* 0673AC */
#define lisa_animations_36_sprites_ADDRESS 0x73B4u    /* 0673B4 */
#define lisa_animations_37_ADDRESS 0x73C6u    /* 0673C6 */
#define lisa_animations_51_ADDRESS 0x73CEu    /* 0673CE */
#define lisa_animations_51_sprites_ADDRESS 0x73DEu    /* 0673DE */
#define lisa_animations_51_sprites_2_ADDRESS 0x73F0u    /* 0673F0 */
#define lisa_animations_51_sprites_3_ADDRESS 0x7402u    /* 067402 */
#define lisa_animations_67_ADDRESS 0x7414u    /* 067414 */
#define lisa_animations_67_sprites_ADDRESS 0x7424u    /* 067424 */
#define lisa_animations_67_sprites_2_ADDRESS 0x7436u    /* 067436 */
#define lisa_animations_24_ADDRESS 0x7448u    /* 067448 */
#define lisa_animations_24_sprites_ADDRESS 0x7450u    /* 067450 */
#define lisa_animations_25_ADDRESS 0x7462u    /* 067462 */
#define lisa_animations_25_sprites_ADDRESS 0x7486u    /* 067486 */
#define lisa_animations_25_sprites_2_ADDRESS 0x7498u    /* 067498 */
#define lisa_animations_25_sprites_3_ADDRESS 0x74B0u    /* 0674B0 */
#define lisa_animations_25_sprites_4_ADDRESS 0x74C8u    /* 0674C8 */
#define lisa_animations_25_sprites_5_ADDRESS 0x74DAu    /* 0674DA */
#define lisa_animations_25_sprites_6_ADDRESS 0x74ECu    /* 0674EC */
#define lisa_animations_25_sprites_7_ADDRESS 0x7504u    /* 067504 */
#define lisa_animations_25_sprites_8_ADDRESS 0x751Cu    /* 06751C */
#define lisa_animations_27_ADDRESS 0x752Eu    /* 06752E */
#define lisa_animations_27_sprites_ADDRESS 0x7536u    /* 067536 */
#define lisa_animations_28_ADDRESS 0x7548u    /* 067548 */
#define lisa_animations_28_sprites_ADDRESS 0x7550u    /* 067550 */
#define lisa_animations_29_ADDRESS 0x7568u    /* 067568 */
#define lisa_animations_29_sprites_ADDRESS 0x7574u    /* 067574 */
#define lisa_animations_50_ADDRESS 0x7592u    /* 067592 */
#define lisa_animations_50_sprites_ADDRESS 0x75A6u    /* 0675A6 */
#define lisa_animations_50_sprites_2_ADDRESS 0x75BEu    /* 0675BE */
#define lisa_animations_50_sprites_3_ADDRESS 0x75D0u    /* 0675D0 */
#define lisa_animations_50_sprites_4_ADDRESS 0x75E2u    /* 0675E2 */
#define lisa_animations_66_ADDRESS 0x75F4u    /* 0675F4 */
#define lisa_animations_66_sprites_ADDRESS 0x7608u    /* 067608 */
#define lisa_animations_66_sprites_2_ADDRESS 0x7620u    /* 067620 */
#define lisa_animations_66_sprites_3_ADDRESS 0x7632u    /* 067632 */
#define lisa_animations_66_sprites_4_ADDRESS 0x7644u    /* 067644 */
#define lisa_animations_14_ADDRESS 0x7656u    /* 067656 */
#define lisa_animations_14_sprites_ADDRESS 0x765Eu    /* 06765E */
#define lisa_animations_40_ADDRESS 0x7664u    /* 067664 */
#define lisa_animations_40_sprites_ADDRESS 0x766Cu    /* 06766C */
#define lisa_animations_41_ADDRESS 0x7684u    /* 067684 */
#define lisa_animations_41_sprites_ADDRESS 0x76A8u    /* 0676A8 */
#define lisa_animations_41_sprites_2_ADDRESS 0x76C0u    /* 0676C0 */
#define lisa_animations_41_sprites_3_ADDRESS 0x76D8u    /* 0676D8 */
#define lisa_animations_41_sprites_4_ADDRESS 0x76F0u    /* 0676F0 */
#define lisa_animations_41_sprites_5_ADDRESS 0x7708u    /* 067708 */
#define lisa_animations_41_sprites_6_ADDRESS 0x7720u    /* 067720 */
#define lisa_animations_41_sprites_7_ADDRESS 0x7738u    /* 067738 */
#define lisa_animations_41_sprites_8_ADDRESS 0x7750u    /* 067750 */
#define lisa_animations_43_ADDRESS 0x7768u    /* 067768 */
#define lisa_animations_43_sprites_ADDRESS 0x7770u    /* 067770 */
#define lisa_animations_44_ADDRESS 0x7788u    /* 067788 */
#define lisa_animations_44_sprites_ADDRESS 0x7790u    /* 067790 */
#define lisa_animations_45_ADDRESS 0x77A8u    /* 0677A8 */
#define lisa_animations_52_ADDRESS 0x77B0u    /* 0677B0 */
#define lisa_animations_52_sprites_ADDRESS 0x77C0u    /* 0677C0 */
#define lisa_animations_52_sprites_2_ADDRESS 0x77D8u    /* 0677D8 */
#define lisa_animations_52_sprites_3_ADDRESS 0x77EAu    /* 0677EA */
#define lisa_animations_68_ADDRESS 0x77FCu    /* 0677FC */
#define lisa_animations_68_sprites_ADDRESS 0x780Cu    /* 06780C */
#define lisa_animations_68_sprites_2_ADDRESS 0x7824u    /* 067824 */
#define lisa_animations_68_sprites_3_ADDRESS 0x7836u    /* 067836 */
#define lisa_animations_73_ADDRESS 0x7848u    /* 067848 */
#define lisa_animations_73_sprites_ADDRESS 0x7854u    /* 067854 */
#define lisa_animations_73_sprites_2_ADDRESS 0x7860u    /* 067860 */
#define lisa_animations_75_ADDRESS 0x7872u    /* 067872 */
#define lisa_animations_75_sprites_ADDRESS 0x787Au    /* 06787A */
#define lisa_animations_77_ADDRESS 0x7880u    /* 067880 */
#define lisa_animations_77_sprites_ADDRESS 0x788Cu    /* 06788C */
#define lisa_animations_30_ADDRESS 0x7892u    /* 067892 */
#define lisa_animations_30_sprites_ADDRESS 0x789Eu    /* 06789E */
#define lisa_animations_30_sprites_2_ADDRESS 0x78B0u    /* 0678B0 */
#define lisa_animations_6_ADDRESS 0x78C2u    /* 0678C2 */
#define lisa_animations_6_sprites_ADDRESS 0x78D6u    /* 0678D6 */
#define lisa_animations_6_sprites_2_ADDRESS 0x78EEu    /* 0678EE */
#define lisa_animations_6_sprites_3_ADDRESS 0x7900u    /* 067900 */
#define lisa_animations_6_sprites_4_ADDRESS 0x7918u    /* 067918 */
#define lisa_animations_22_ADDRESS 0x7936u    /* 067936 */
#define lisa_animations_22_sprites_ADDRESS 0x795Au    /* 06795A */
#define lisa_animations_22_sprites_2_ADDRESS 0x7972u    /* 067972 */
#define lisa_animations_22_sprites_3_ADDRESS 0x798Au    /* 06798A */
#define lisa_animations_22_sprites_4_ADDRESS 0x7996u    /* 067996 */
#define lisa_animations_22_sprites_5_ADDRESS 0x79A2u    /* 0679A2 */
#define lisa_animations_22_sprites_6_ADDRESS 0x79BAu    /* 0679BA */
#define lisa_animations_22_sprites_7_ADDRESS 0x79CCu    /* 0679CC */
#define lisa_animations_22_sprites_8_ADDRESS 0x79E4u    /* 0679E4 */
#define lisa_animations_39_ADDRESS 0x79FCu    /* 0679FC */
#define lisa_animations_39_sprites_ADDRESS 0x7A08u    /* 067A08 */
#define lisa_animations_39_sprites_2_ADDRESS 0x7A14u    /* 067A14 */
#define lisa_animations_46_ADDRESS 0x7A20u    /* 067A20 */
#define lisa_animations_46_sprites_ADDRESS 0x7A2Cu    /* 067A2C */
#define lisa_animations_46_sprites_2_ADDRESS 0x7A38u    /* 067A38 */
#define lisa_animations_60_ADDRESS 0x7A3Eu    /* 067A3E */
#define homer_portrait_animations_ADDRESS 0x7A4Eu    /* 067A4E */
#define homer_portrait_animations_0_ADDRESS 0x7A7Eu    /* 067A7E */
#define homer_portrait_animations_0_sprites_ADDRESS 0x7A8Au    /* 067A8A */
#define homer_portrait_animations_0_sprites_2_ADDRESS 0x7A9Cu    /* 067A9C */
#define homer_portrait_animations_1_ADDRESS 0x7AAEu    /* 067AAE */
#define homer_portrait_animations_1_sprites_ADDRESS 0x7AB6u    /* 067AB6 */
#define homer_portrait_animations_2_ADDRESS 0x7AC2u    /* 067AC2 */
#define homer_portrait_animations_2_sprites_ADDRESS 0x7AD2u    /* 067AD2 */
#define homer_portrait_animations_2_sprites_2_ADDRESS 0x7ADEu    /* 067ADE */
#define homer_portrait_animations_2_sprites_3_ADDRESS 0x7AEAu    /* 067AEA */
#define homer_portrait_animations_23_ADDRESS 0x7AF6u    /* 067AF6 */
#define homer_portrait_animations_3_ADDRESS 0x7AFEu    /* 067AFE */
#define homer_portrait_animations_3_sprites_ADDRESS 0x7B12u    /* 067B12 */
#define homer_portrait_animations_3_sprites_2_ADDRESS 0x7B1Eu    /* 067B1E */
#define homer_portrait_animations_3_sprites_3_ADDRESS 0x7B2Au    /* 067B2A */
#define homer_portrait_animations_23_sprites_ADDRESS 0x7B36u    /* 067B36 */
#define homer_portrait_animations_4_ADDRESS 0x7B42u    /* 067B42 */
#define homer_portrait_animations_4_sprites_ADDRESS 0x7B4Au    /* 067B4A */
#define homer_portrait_animations_5_ADDRESS 0x7B50u    /* 067B50 */
#define homer_portrait_animations_5_sprites_ADDRESS 0x7B58u    /* 067B58 */
#define homer_portrait_animations_6_ADDRESS 0x7B5Eu    /* 067B5E */
#define homer_portrait_animations_6_sprites_ADDRESS 0x7B66u    /* 067B66 */
#define homer_portrait_animations_7_ADDRESS 0x7B72u    /* 067B72 */
#define homer_portrait_animations_7_sprites_ADDRESS 0x7B7Au    /* 067B7A */
#define homer_portrait_animations_8_ADDRESS 0x7B86u    /* 067B86 */
#define homer_portrait_animations_8_sprites_ADDRESS 0x7B8Eu    /* 067B8E */
#define homer_portrait_animations_9_ADDRESS 0x7B9Au    /* 067B9A */
#define homer_portrait_animations_9_sprites_ADDRESS 0x7BB6u    /* 067BB6 */
#define homer_portrait_animations_9_sprites_2_ADDRESS 0x7BDAu    /* 067BDA */
#define homer_portrait_animations_9_sprites_3_ADDRESS 0x7BFEu    /* 067BFE */
#define homer_portrait_animations_9_sprites_4_ADDRESS 0x7C22u    /* 067C22 */
#define homer_portrait_animations_9_sprites_5_ADDRESS 0x7C46u    /* 067C46 */
#define homer_portrait_animations_9_sprites_6_ADDRESS 0x7C6Au    /* 067C6A */
#define homer_portrait_animations_10_ADDRESS 0x7C8Eu    /* 067C8E */
#define homer_portrait_animations_10_sprites_ADDRESS 0x7C96u    /* 067C96 */
#define homer_portrait_animations_11_ADDRESS 0x7CA2u    /* 067CA2 */
#define homer_portrait_animations_11_sprites_ADDRESS 0x7CBAu    /* 067CBA */
#define homer_portrait_animations_11_sprites_2_ADDRESS 0x7CC6u    /* 067CC6 */
#define homer_portrait_animations_11_sprites_3_ADDRESS 0x7CD2u    /* 067CD2 */
#define homer_portrait_animations_11_sprites_4_ADDRESS 0x7CDEu    /* 067CDE */
#define homer_portrait_animations_11_sprites_5_ADDRESS 0x7CEAu    /* 067CEA */
#define homer_portrait_animations_15_ADDRESS 0x7CF6u    /* 067CF6 */
#define homer_portrait_animations_15_sprites_ADDRESS 0x7CFEu    /* 067CFE */
#define homer_portrait_animations_16_ADDRESS 0x7D04u    /* 067D04 */
#define homer_portrait_animations_16_sprites_ADDRESS 0x7D0Cu    /* 067D0C */
#define homer_portrait_animations_12_ADDRESS 0x7D18u    /* 067D18 */
#define homer_portrait_animations_12_sprites_ADDRESS 0x7D20u    /* 067D20 */
#define homer_portrait_animations_18_ADDRESS 0x7D2Cu    /* 067D2C */
#define homer_portrait_animations_18_sprites_ADDRESS 0x7D34u    /* 067D34 */
#define homer_portrait_animations_19_ADDRESS 0x7D40u    /* 067D40 */
#define homer_portrait_animations_19_sprites_ADDRESS 0x7D48u    /* 067D48 */
#define homer_portrait_animations_20_ADDRESS 0x7D54u    /* 067D54 */
#define homer_portrait_animations_20_sprites_ADDRESS 0x7D5Cu    /* 067D5C */
#define homer_portrait_animations_21_ADDRESS 0x7D68u    /* 067D68 */
#define homer_portrait_animations_21_sprites_ADDRESS 0x7D70u    /* 067D70 */
#define homer_portrait_animations_22_ADDRESS 0x7D7Cu    /* 067D7C */
#define homer_portrait_animations_22_sprites_ADDRESS 0x7D84u    /* 067D84 */
#define bart_portrait_animations_ADDRESS 0x7D90u    /* 067D90 */
#define bart_portrait_animations_0_ADDRESS 0x7DC0u    /* 067DC0 */
#define bart_portrait_animations_0_sprites_ADDRESS 0x7DCCu    /* 067DCC */
#define bart_portrait_animations_0_sprites_2_ADDRESS 0x7DE4u    /* 067DE4 */
#define bart_portrait_animations_1_ADDRESS 0x7DFCu    /* 067DFC */
#define bart_portrait_animations_1_sprites_ADDRESS 0x7E04u    /* 067E04 */
#define bart_portrait_animations_2_ADDRESS 0x7E10u    /* 067E10 */
#define bart_portrait_animations_2_sprites_ADDRESS 0x7E20u    /* 067E20 */
#define bart_portrait_animations_2_sprites_2_ADDRESS 0x7E2Cu    /* 067E2C */
#define bart_portrait_animations_2_sprites_3_ADDRESS 0x7E38u    /* 067E38 */
#define bart_portrait_animations_23_ADDRESS 0x7E44u    /* 067E44 */
#define bart_portrait_animations_3_ADDRESS 0x7E4Cu    /* 067E4C */
#define bart_portrait_animations_3_sprites_ADDRESS 0x7E60u    /* 067E60 */
#define bart_portrait_animations_3_sprites_2_ADDRESS 0x7E78u    /* 067E78 */
#define bart_portrait_animations_3_sprites_3_ADDRESS 0x7E90u    /* 067E90 */
#define bart_portrait_animations_23_sprites_ADDRESS 0x7EA8u    /* 067EA8 */
#define bart_portrait_animations_4_ADDRESS 0x7EC0u    /* 067EC0 */
#define bart_portrait_animations_4_sprites_ADDRESS 0x7EC8u    /* 067EC8 */
#define bart_portrait_animations_5_ADDRESS 0x7ECEu    /* 067ECE */
#define bart_portrait_animations_5_sprites_ADDRESS 0x7ED6u    /* 067ED6 */
#define bart_portrait_animations_6_ADDRESS 0x7EDCu    /* 067EDC */
#define bart_portrait_animations_6_sprites_ADDRESS 0x7EE4u    /* 067EE4 */
#define bart_portrait_animations_7_ADDRESS 0x7EF0u    /* 067EF0 */
#define bart_portrait_animations_7_sprites_ADDRESS 0x7EF8u    /* 067EF8 */
#define bart_portrait_animations_8_ADDRESS 0x7F04u    /* 067F04 */
#define bart_portrait_animations_8_sprites_ADDRESS 0x7F0Cu    /* 067F0C */
#define bart_portrait_animations_9_ADDRESS 0x7F18u    /* 067F18 */
#define bart_portrait_animations_9_sprites_ADDRESS 0x7F28u    /* 067F28 */
#define bart_portrait_animations_9_sprites_2_ADDRESS 0x7F34u    /* 067F34 */
#define bart_portrait_animations_9_sprites_3_ADDRESS 0x7F40u    /* 067F40 */
#define bart_portrait_animations_10_ADDRESS 0x7F4Cu    /* 067F4C */
#define bart_portrait_animations_10_sprites_ADDRESS 0x7F54u    /* 067F54 */
#define bart_portrait_animations_15_ADDRESS 0x7F60u    /* 067F60 */
#define bart_portrait_animations_15_sprites_ADDRESS 0x7F68u    /* 067F68 */
#define bart_portrait_animations_16_ADDRESS 0x7F6Eu    /* 067F6E */
#define bart_portrait_animations_16_sprites_ADDRESS 0x7F76u    /* 067F76 */
#define bart_portrait_animations_16_sprites_fill_ADDRESS 0x7F82u    /* 067F82 */
#define bart_portrait_animations_16_sprites_rest_ADDRESS 0x7F8Au    /* 067F8A */
#define bart_portrait_animations_16_sprites_rest_2_ADDRESS 0x7F92u    /* 067F92 */
#define bart_portrait_animations_16_sprites_rest_3_ADDRESS 0x7F9Eu    /* 067F9E */
#define bart_portrait_animations_16_sprites_rest_4_ADDRESS 0x7FAAu    /* 067FAA */
#define bart_portrait_animations_16_sprites_rest_5_ADDRESS 0x7FB0u    /* 067FB0 */
#define bart_portrait_animations_16_sprites_rest_6_ADDRESS 0x7FB6u    /* 067FB6 */
#define bart_portrait_animations_16_sprites_rest_7_ADDRESS 0x7FBEu    /* 067FBE */
#define bart_portrait_animations_16_sprites_rest_8_ADDRESS 0x7FC4u    /* 067FC4 */
#define bart_portrait_animations_16_sprites_rest_9_ADDRESS 0x7FCCu    /* 067FCC */
#define bart_portrait_animations_16_sprites_rest_10_ADDRESS 0x7FD2u    /* 067FD2 */
#define bart_portrait_animations_16_sprites_rest_11_ADDRESS 0x7FDAu    /* 067FDA */
#define bart_portrait_animations_16_sprites_rest_12_ADDRESS 0x7FE0u    /* 067FE0 */
#define bart_portrait_animations_16_sprites_rest_13_ADDRESS 0x7FE8u    /* 067FE8 */
#define bart_portrait_animations_16_sprites_fill_2_ADDRESS 0x7FEEu    /* 067FEE */
#define bart_portrait_animations_16_sprites_rest_14_ADDRESS 0x6000u    /* 068000 */
#define screen_pieces_animations_ADDRESS 0x6006u    /* 068006 */
#define screen_pieces_animations_0_ADDRESS 0x609Cu    /* 06809C */
#define screen_pieces_animations_0_sprites_ADDRESS 0x60A4u    /* 0680A4 */
#define screen_pieces_animations_1_ADDRESS 0x60AAu    /* 0680AA */
#define screen_pieces_animations_1_sprites_ADDRESS 0x60B2u    /* 0680B2 */
#define screen_pieces_animations_2_ADDRESS 0x60C4u    /* 0680C4 */
#define screen_pieces_animations_2_sprites_ADDRESS 0x60D4u    /* 0680D4 */
#define screen_pieces_animations_2_sprites_2_ADDRESS 0x60E6u    /* 0680E6 */
#define screen_pieces_animations_2_sprites_3_ADDRESS 0x60F8u    /* 0680F8 */
#define screen_pieces_animations_3_ADDRESS 0x610Au    /* 06810A */
#define screen_pieces_animations_3_sprites_ADDRESS 0x6112u    /* 068112 */
#define screen_pieces_animations_4_ADDRESS 0x6124u    /* 068124 */
#define screen_pieces_animations_4_sprites_ADDRESS 0x612Cu    /* 06812C */
#define screen_pieces_animations_5_ADDRESS 0x6132u    /* 068132 */
#define screen_pieces_animations_5_sprites_ADDRESS 0x613Au    /* 06813A */
#define screen_pieces_animations_6_ADDRESS 0x6146u    /* 068146 */
#define screen_pieces_animations_6_sprites_ADDRESS 0x614Eu    /* 06814E */
#define screen_pieces_animations_7_ADDRESS 0x6160u    /* 068160 */
#define screen_pieces_animations_7_sprites_ADDRESS 0x6168u    /* 068168 */
#define screen_pieces_animations_8_ADDRESS 0x616Eu    /* 06816E */
#define screen_pieces_animations_8_sprites_ADDRESS 0x6176u    /* 068176 */
#define screen_pieces_animations_9_ADDRESS 0x617Cu    /* 06817C */
#define screen_pieces_animations_9_sprites_ADDRESS 0x619Cu    /* 06819C */
#define screen_pieces_animations_9_sprites_2_ADDRESS 0x61A2u    /* 0681A2 */
#define screen_pieces_animations_9_sprites_3_ADDRESS 0x61A8u    /* 0681A8 */
#define screen_pieces_animations_9_sprites_4_ADDRESS 0x61AEu    /* 0681AE */
#define screen_pieces_animations_9_sprites_5_ADDRESS 0x61BAu    /* 0681BA */
#define screen_pieces_animations_9_sprites_6_ADDRESS 0x61C6u    /* 0681C6 */
#define screen_pieces_animations_9_sprites_7_ADDRESS 0x61D2u    /* 0681D2 */
#define screen_pieces_animations_10_ADDRESS 0x61D8u    /* 0681D8 */
#define screen_pieces_animations_10_sprites_ADDRESS 0x61E0u    /* 0681E0 */
#define screen_pieces_animations_11_ADDRESS 0x61E6u    /* 0681E6 */
#define screen_pieces_animations_11_sprites_ADDRESS 0x61EEu    /* 0681EE */
#define screen_pieces_animations_12_ADDRESS 0x61FAu    /* 0681FA */
#define screen_pieces_animations_12_sprites_ADDRESS 0x6202u    /* 068202 */
#define screen_pieces_animations_13_ADDRESS 0x620Eu    /* 06820E */
#define screen_pieces_animations_13_sprites_ADDRESS 0x6216u    /* 068216 */
#define screen_pieces_animations_14_ADDRESS 0x6222u    /* 068222 */
#define screen_pieces_animations_14_sprites_ADDRESS 0x622Au    /* 06822A */
#define screen_pieces_animations_15_ADDRESS 0x6236u    /* 068236 */
#define screen_pieces_animations_15_sprites_ADDRESS 0x623Eu    /* 06823E */
#define screen_pieces_animations_16_ADDRESS 0x624Au    /* 06824A */
#define screen_pieces_animations_16_sprites_ADDRESS 0x6252u    /* 068252 */
#define screen_pieces_animations_20_ADDRESS 0x6282u    /* 068282 */
#define screen_pieces_animations_20_sprites_ADDRESS 0x628Au    /* 06828A */
#define screen_pieces_animations_21_ADDRESS 0x6290u    /* 068290 */
#define screen_pieces_animations_21_sprites_ADDRESS 0x629Cu    /* 06829C */
#define screen_pieces_animations_21_sprites_2_ADDRESS 0x62A8u    /* 0682A8 */
#define screen_pieces_animations_22_ADDRESS 0x62B4u    /* 0682B4 */
#define screen_pieces_animations_22_sprites_ADDRESS 0x62C8u    /* 0682C8 */
#define screen_pieces_animations_22_sprites_2_ADDRESS 0x62E6u    /* 0682E6 */
#define screen_pieces_animations_22_sprites_3_ADDRESS 0x62FEu    /* 0682FE */
#define screen_pieces_animations_22_sprites_4_ADDRESS 0x6316u    /* 068316 */
#define screen_pieces_animations_23_ADDRESS 0x6346u    /* 068346 */
#define screen_pieces_animations_23_sprites_ADDRESS 0x635Au    /* 06835A */
#define screen_pieces_animations_23_sprites_2_ADDRESS 0x6390u    /* 068390 */
#define screen_pieces_animations_23_sprites_3_ADDRESS 0x63C0u    /* 0683C0 */
#define screen_pieces_animations_23_sprites_4_ADDRESS 0x6408u    /* 068408 */
#define screen_pieces_animations_24_ADDRESS 0x6450u    /* 068450 */
#define screen_pieces_animations_24_sprites_ADDRESS 0x6460u    /* 068460 */
#define screen_pieces_animations_24_sprites_2_ADDRESS 0x6490u    /* 068490 */
#define screen_pieces_animations_26_ADDRESS 0x64C0u    /* 0684C0 */
#define screen_pieces_animations_27_ADDRESS 0x64C8u    /* 0684C8 */
#define screen_pieces_animations_28_ADDRESS 0x64D0u    /* 0684D0 */
#define screen_pieces_animations_29_ADDRESS 0x64D8u    /* 0684D8 */
#define screen_pieces_animations_26_sprites_ADDRESS 0x64E0u    /* 0684E0 */
#define screen_pieces_animations_28_sprites_ADDRESS 0x652Eu    /* 06852E */
#define screen_pieces_animations_27_sprites_ADDRESS 0x654Cu    /* 06854C */
#define screen_pieces_animations_29_sprites_ADDRESS 0x658Eu    /* 06858E */
#define screen_pieces_animations_33_ADDRESS 0x65B2u    /* 0685B2 */
#define screen_pieces_animations_33_sprites_ADDRESS 0x65BAu    /* 0685BA */
#define screen_pieces_animations_34_ADDRESS 0x65C0u    /* 0685C0 */
#define screen_pieces_animations_34_sprites_ADDRESS 0x65C8u    /* 0685C8 */
#define screen_pieces_animations_32_ADDRESS 0x65CEu    /* 0685CE */
#define screen_pieces_animations_32_sprites_ADDRESS 0x65D6u    /* 0685D6 */
#define screen_pieces_animations_31_ADDRESS 0x65DCu    /* 0685DC */
#define screen_pieces_animations_31_sprites_ADDRESS 0x65E4u    /* 0685E4 */
#define screen_pieces_animations_30_ADDRESS 0x6614u    /* 068614 */
#define screen_pieces_animations_30_sprites_ADDRESS 0x6624u    /* 068624 */
#define screen_pieces_animations_30_sprites_2_ADDRESS 0x663Cu    /* 06863C */
#define screen_pieces_animations_30_sprites_3_ADDRESS 0x6678u    /* 068678 */
#define screen_pieces_animations_35_ADDRESS 0x6696u    /* 068696 */
#define screen_pieces_animations_35_sprites_ADDRESS 0x669Eu    /* 06869E */
#define screen_pieces_animations_25_ADDRESS 0x66C2u    /* 0686C2 */
#define screen_pieces_animations_25_sprites_ADDRESS 0x66CAu    /* 0686CA */
#define screen_pieces_animations_36_ADDRESS 0x66D0u    /* 0686D0 */
#define screen_pieces_animations_36_sprites_ADDRESS 0x66D8u    /* 0686D8 */
#define screen_pieces_animations_37_ADDRESS 0x671Au    /* 06871A */
#define screen_pieces_animations_37_sprites_ADDRESS 0x673Eu    /* 06873E */
#define screen_pieces_animations_37_sprites_2_ADDRESS 0x6744u    /* 068744 */
#define screen_pieces_animations_37_sprites_3_ADDRESS 0x674Au    /* 06874A */
#define screen_pieces_animations_37_sprites_4_ADDRESS 0x6750u    /* 068750 */
#define screen_pieces_animations_37_sprites_5_ADDRESS 0x6756u    /* 068756 */
#define screen_pieces_animations_37_sprites_6_ADDRESS 0x6762u    /* 068762 */
#define screen_pieces_animations_37_sprites_7_ADDRESS 0x6768u    /* 068768 */
#define screen_pieces_animations_37_sprites_8_ADDRESS 0x676Eu    /* 06876E */
#define screen_pieces_animations_38_ADDRESS 0x6774u    /* 068774 */
#define screen_pieces_animations_38_sprites_ADDRESS 0x677Cu    /* 06877C */
#define screen_pieces_animations_39_ADDRESS 0x6788u    /* 068788 */
#define screen_pieces_animations_39_sprites_ADDRESS 0x6790u    /* 068790 */
#define screen_pieces_animations_40_ADDRESS 0x67A8u    /* 0687A8 */
#define screen_pieces_animations_40_sprites_ADDRESS 0x67D8u    /* 0687D8 */
#define screen_pieces_animations_40_sprites_2_ADDRESS 0x6814u    /* 068814 */
#define screen_pieces_animations_40_sprites_3_ADDRESS 0x684Au    /* 06884A */
#define screen_pieces_animations_40_sprites_4_ADDRESS 0x689Eu    /* 06889E */
#define screen_pieces_animations_40_sprites_5_ADDRESS 0x68F8u    /* 0688F8 */
#define screen_pieces_animations_40_sprites_6_ADDRESS 0x6952u    /* 068952 */
#define screen_pieces_animations_40_sprites_7_ADDRESS 0x69ACu    /* 0689AC */
#define screen_pieces_animations_40_sprites_8_ADDRESS 0x6A06u    /* 068A06 */
#define screen_pieces_animations_40_sprites_9_ADDRESS 0x6A60u    /* 068A60 */
#define screen_pieces_animations_41_ADDRESS 0x6A7Eu    /* 068A7E */
#define screen_pieces_animations_41_sprites_ADDRESS 0x6A86u    /* 068A86 */
#define screen_pieces_animations_42_ADDRESS 0x6A92u    /* 068A92 */
#define screen_pieces_animations_42_sprites_ADDRESS 0x6AA2u    /* 068AA2 */
#define screen_pieces_animations_42_sprites_2_ADDRESS 0x6AAEu    /* 068AAE */
#define screen_pieces_animations_42_sprites_3_ADDRESS 0x6ABAu    /* 068ABA */
#define screen_pieces_animations_43_ADDRESS 0x6ACCu    /* 068ACC */
#define screen_pieces_animations_43_sprites_ADDRESS 0x6AD8u    /* 068AD8 */
#define screen_pieces_animations_43_sprites_2_ADDRESS 0x6AF0u    /* 068AF0 */
#define screen_pieces_animations_44_ADDRESS 0x6B02u    /* 068B02 */
#define screen_pieces_animations_44_sprites_ADDRESS 0x6B0Au    /* 068B0A */
#define screen_pieces_animations_45_ADDRESS 0x6B2Eu    /* 068B2E */
#define screen_pieces_animations_45_sprites_ADDRESS 0x6B36u    /* 068B36 */
#define screen_pieces_animations_47_ADDRESS 0x6B48u    /* 068B48 */
#define screen_pieces_animations_47_sprites_ADDRESS 0x6B50u    /* 068B50 */
#define screen_pieces_animations_58_ADDRESS 0x6B5Cu    /* 068B5C */
#define screen_pieces_animations_58_sprites_ADDRESS 0x6B64u    /* 068B64 */
#define screen_pieces_animations_59_ADDRESS 0x6B7Cu    /* 068B7C */
#define screen_pieces_animations_59_sprites_ADDRESS 0x6B84u    /* 068B84 */
#define screen_pieces_animations_60_ADDRESS 0x6BA2u    /* 068BA2 */
#define screen_pieces_animations_60_sprites_ADDRESS 0x6BAAu    /* 068BAA */
#define screen_pieces_animations_61_ADDRESS 0x6BFEu    /* 068BFE */
#define screen_pieces_animations_61_sprites_ADDRESS 0x6C06u    /* 068C06 */
#define screen_pieces_animations_62_ADDRESS 0x6C1Eu    /* 068C1E */
#define screen_pieces_animations_62_sprites_ADDRESS 0x6C26u    /* 068C26 */
#define screen_pieces_animations_48_ADDRESS 0x6C7Au    /* 068C7A */
#define screen_pieces_animations_48_sprites_ADDRESS 0x6C82u    /* 068C82 */
#define screen_pieces_animations_49_ADDRESS 0x6C88u    /* 068C88 */
#define screen_pieces_animations_49_sprites_ADDRESS 0x6C90u    /* 068C90 */
#define screen_pieces_animations_50_ADDRESS 0x6C96u    /* 068C96 */
#define screen_pieces_animations_50_sprites_ADDRESS 0x6C9Eu    /* 068C9E */
#define screen_pieces_animations_51_ADDRESS 0x6CA4u    /* 068CA4 */
#define screen_pieces_animations_51_sprites_ADDRESS 0x6CACu    /* 068CAC */
#define screen_pieces_animations_52_ADDRESS 0x6CB2u    /* 068CB2 */
#define screen_pieces_animations_52_sprites_ADDRESS 0x6CBAu    /* 068CBA */
#define screen_pieces_animations_53_ADDRESS 0x6CC0u    /* 068CC0 */
#define screen_pieces_animations_53_sprites_ADDRESS 0x6CC8u    /* 068CC8 */
#define screen_pieces_animations_54_ADDRESS 0x6CCEu    /* 068CCE */
#define screen_pieces_animations_54_sprites_ADDRESS 0x6CD6u    /* 068CD6 */
#define screen_pieces_animations_55_ADDRESS 0x6CDCu    /* 068CDC */
#define screen_pieces_animations_55_sprites_ADDRESS 0x6CE4u    /* 068CE4 */
#define screen_pieces_animations_56_ADDRESS 0x6CEAu    /* 068CEA */
#define screen_pieces_animations_56_sprites_ADDRESS 0x6CF2u    /* 068CF2 */
#define screen_pieces_animations_57_ADDRESS 0x6CF8u    /* 068CF8 */
#define screen_pieces_animations_57_sprites_ADDRESS 0x6D00u    /* 068D00 */
#define screen_pieces_animations_63_ADDRESS 0x6D06u    /* 068D06 */
#define screen_pieces_animations_63_sprites_ADDRESS 0x6D12u    /* 068D12 */
#define screen_pieces_animations_63_sprites_2_ADDRESS 0x6D18u    /* 068D18 */
#define screen_pieces_animations_65_ADDRESS 0x6D1Eu    /* 068D1E */
#define screen_pieces_animations_65_sprites_ADDRESS 0x6D26u    /* 068D26 */
#define screen_pieces_animations_64_ADDRESS 0x6D2Cu    /* 068D2C */
#define screen_pieces_animations_64_sprites_ADDRESS 0x6D34u    /* 068D34 */
#define screen_pieces_animations_69_ADDRESS 0x6D46u    /* 068D46 */
#define screen_pieces_animations_69_sprites_ADDRESS 0x6D4Eu    /* 068D4E */
#define screen_pieces_animations_70_ADDRESS 0x6D54u    /* 068D54 */
#define screen_pieces_animations_70_sprites_ADDRESS 0x6D78u    /* 068D78 */
#define screen_pieces_animations_70_sprites_2_ADDRESS 0x6D7Eu    /* 068D7E */
#define screen_pieces_animations_70_sprites_3_ADDRESS 0x6D84u    /* 068D84 */
#define screen_pieces_animations_70_sprites_4_ADDRESS 0x6D8Au    /* 068D8A */
#define screen_pieces_animations_70_sprites_5_ADDRESS 0x6D96u    /* 068D96 */
#define screen_pieces_animations_70_sprites_6_ADDRESS 0x6DA2u    /* 068DA2 */
#define screen_pieces_animations_70_sprites_7_ADDRESS 0x6DAEu    /* 068DAE */
#define screen_pieces_animations_70_sprites_8_ADDRESS 0x6DB4u    /* 068DB4 */
#define screen_pieces_animations_71_ADDRESS 0x6DBAu    /* 068DBA */
#define screen_pieces_animations_71_sprites_ADDRESS 0x6DC2u    /* 068DC2 */
#define screen_pieces_animations_72_ADDRESS 0x6DC8u    /* 068DC8 */
#define screen_pieces_animations_72_sprites_ADDRESS 0x6E0Cu    /* 068E0C */
#define screen_pieces_animations_72_sprites_2_ADDRESS 0x6E1Eu    /* 068E1E */
#define screen_pieces_animations_72_sprites_3_ADDRESS 0x6E36u    /* 068E36 */
#define screen_pieces_animations_72_sprites_4_ADDRESS 0x6E48u    /* 068E48 */
#define screen_pieces_animations_72_sprites_5_ADDRESS 0x6E60u    /* 068E60 */
#define screen_pieces_animations_72_sprites_6_ADDRESS 0x6E78u    /* 068E78 */
#define screen_pieces_animations_72_sprites_7_ADDRESS 0x6E8Au    /* 068E8A */
#define screen_pieces_animations_72_sprites_8_ADDRESS 0x6EA2u    /* 068EA2 */
#define screen_pieces_animations_72_sprites_9_ADDRESS 0x6EBAu    /* 068EBA */
#define screen_pieces_animations_72_sprites_10_ADDRESS 0x6ECCu    /* 068ECC */
#define screen_pieces_animations_73_ADDRESS 0x6EE4u    /* 068EE4 */
#define screen_pieces_animations_73_sprites_ADDRESS 0x6EECu    /* 068EEC */
#define screen_pieces_animations_74_ADDRESS 0x6EF8u    /* 068EF8 */
#define screen_pieces_animations_74_sprites_ADDRESS 0x6F00u    /* 068F00 */
#define screen_pieces_animations_66_ADDRESS 0x6F12u    /* 068F12 */
#define screen_pieces_animations_66_sprites_ADDRESS 0x6F1Au    /* 068F1A */
#define police_car_and_doors_animations_ADDRESS 0x6F2Cu    /* 068F2C */
#define police_car_and_doors_animations_0_ADDRESS 0x6F82u    /* 068F82 */
#define police_car_and_doors_animations_0_sprites_ADDRESS 0x6F8Au    /* 068F8A */
#define police_car_and_doors_animations_1_ADDRESS 0x6FA8u    /* 068FA8 */
#define police_car_and_doors_animations_1_sprites_ADDRESS 0x6FB0u    /* 068FB0 */
#define police_car_and_doors_animations_2_ADDRESS 0x6FC2u    /* 068FC2 */
#define police_car_and_doors_animations_2_sprites_ADDRESS 0x6FCAu    /* 068FCA */
#define police_car_and_doors_animations_3_ADDRESS 0x6FD0u    /* 068FD0 */
#define police_car_and_doors_animations_3_sprites_ADDRESS 0x6FD8u    /* 068FD8 */
#define police_car_and_doors_animations_4_ADDRESS 0x6FE4u    /* 068FE4 */
#define police_car_and_doors_animations_4_sprites_ADDRESS 0x6FECu    /* 068FEC */
#define police_car_and_doors_animations_5_ADDRESS 0x6FFEu    /* 068FFE */
#define police_car_and_doors_animations_5_sprites_ADDRESS 0x700Au    /* 06900A */
#define police_car_and_doors_animations_5_sprites_2_ADDRESS 0x701Cu    /* 06901C */
#define police_car_and_doors_animations_6_ADDRESS 0x702Eu    /* 06902E */
#define police_car_and_doors_animations_6_sprites_ADDRESS 0x7036u    /* 069036 */
#define police_car_and_doors_animations_7_ADDRESS 0x7042u    /* 069042 */
#define police_car_and_doors_animations_7_sprites_ADDRESS 0x704Eu    /* 06904E */
#define police_car_and_doors_animations_7_sprites_2_ADDRESS 0x7066u    /* 069066 */
#define police_car_and_doors_animations_8_ADDRESS 0x707Eu    /* 06907E */
#define police_car_and_doors_animations_8_sprites_ADDRESS 0x708Au    /* 06908A */
#define police_car_and_doors_animations_8_sprites_2_ADDRESS 0x70A2u    /* 0690A2 */
#define police_car_and_doors_animations_9_ADDRESS 0x70BAu    /* 0690BA */
#define police_car_and_doors_animations_9_sprites_ADDRESS 0x70C2u    /* 0690C2 */
#define police_car_and_doors_animations_10_ADDRESS 0x70CEu    /* 0690CE */
#define police_car_and_doors_animations_10_sprites_ADDRESS 0x70DAu    /* 0690DA */
#define police_car_and_doors_animations_10_sprites_2_ADDRESS 0x70ECu    /* 0690EC */
#define police_car_and_doors_animations_11_ADDRESS 0x70FEu    /* 0690FE */
#define police_car_and_doors_animations_11_sprites_ADDRESS 0x710Au    /* 06910A */
#define police_car_and_doors_animations_11_sprites_2_ADDRESS 0x711Cu    /* 06911C */
#define police_car_and_doors_animations_12_ADDRESS 0x712Eu    /* 06912E */
#define police_car_and_doors_animations_12_sprites_ADDRESS 0x713Au    /* 06913A */
#define police_car_and_doors_animations_12_sprites_2_ADDRESS 0x7152u    /* 069152 */
#define police_car_and_doors_animations_13_ADDRESS 0x716Au    /* 06916A */
#define police_car_and_doors_animations_13_sprites_ADDRESS 0x7176u    /* 069176 */
#define police_car_and_doors_animations_13_sprites_2_ADDRESS 0x718Eu    /* 06918E */
#define police_car_and_doors_animations_14_ADDRESS 0x71A6u    /* 0691A6 */
#define police_car_and_doors_animations_14_sprites_ADDRESS 0x71AEu    /* 0691AE */
#define police_car_and_doors_animations_15_ADDRESS 0x71BAu    /* 0691BA */
#define police_car_and_doors_animations_15_sprites_ADDRESS 0x71C6u    /* 0691C6 */
#define police_car_and_doors_animations_15_sprites_2_ADDRESS 0x71D2u    /* 0691D2 */
#define police_car_and_doors_animations_16_ADDRESS 0x71DEu    /* 0691DE */
#define police_car_and_doors_animations_16_sprites_ADDRESS 0x71EAu    /* 0691EA */
#define police_car_and_doors_animations_16_sprites_2_ADDRESS 0x71F6u    /* 0691F6 */
#define police_car_and_doors_animations_17_ADDRESS 0x7202u    /* 069202 */
#define police_car_and_doors_animations_17_sprites_ADDRESS 0x720Au    /* 06920A */
#define police_car_and_doors_animations_18_ADDRESS 0x7252u    /* 069252 */
#define police_car_and_doors_animations_18_sprites_ADDRESS 0x725Au    /* 06925A */
#define police_car_and_doors_animations_19_ADDRESS 0x72A8u    /* 0692A8 */
#define police_car_and_doors_animations_19_sprites_ADDRESS 0x72B0u    /* 0692B0 */
#define police_car_and_doors_animations_20_ADDRESS 0x72E0u    /* 0692E0 */
#define police_car_and_doors_animations_20_sprites_ADDRESS 0x72E8u    /* 0692E8 */
#define police_car_and_doors_animations_21_ADDRESS 0x72F4u    /* 0692F4 */
#define police_car_and_doors_animations_21_sprites_ADDRESS 0x7308u    /* 069308 */
#define police_car_and_doors_animations_21_sprites_2_ADDRESS 0x7338u    /* 069338 */
#define police_car_and_doors_animations_21_sprites_3_ADDRESS 0x7368u    /* 069368 */
#define police_car_and_doors_animations_21_sprites_4_ADDRESS 0x7398u    /* 069398 */
#define police_car_and_doors_animations_22_ADDRESS 0x73BCu    /* 0693BC */
#define police_car_and_doors_animations_22_sprites_ADDRESS 0x73C4u    /* 0693C4 */
#define police_car_and_doors_animations_23_ADDRESS 0x73DCu    /* 0693DC */
#define police_car_and_doors_animations_23_sprites_ADDRESS 0x73E4u    /* 0693E4 */
#define police_car_and_doors_animations_24_ADDRESS 0x742Cu    /* 06942C */
#define police_car_and_doors_animations_24_sprites_ADDRESS 0x7434u    /* 069434 */
#define police_car_and_doors_animations_25_ADDRESS 0x743Au    /* 06943A */
#define police_car_and_doors_animations_25_sprites_ADDRESS 0x7442u    /* 069442 */
#define police_car_and_doors_animations_26_ADDRESS 0x744Eu    /* 06944E */
#define police_car_and_doors_animations_26_sprites_ADDRESS 0x7456u    /* 069456 */
#define police_car_and_doors_animations_27_ADDRESS 0x7462u    /* 069462 */
#define police_car_and_doors_animations_27_sprites_ADDRESS 0x746Au    /* 06946A */
#define police_car_and_doors_animations_28_ADDRESS 0x7476u    /* 069476 */
#define police_car_and_doors_animations_28_sprites_ADDRESS 0x747Eu    /* 06947E */
#define police_car_and_doors_animations_29_ADDRESS 0x7490u    /* 069490 */
#define police_car_and_doors_animations_29_sprites_ADDRESS 0x7498u    /* 069498 */
#define police_car_and_doors_animations_32_ADDRESS 0x74B0u    /* 0694B0 */
#define police_car_and_doors_animations_32_sprites_ADDRESS 0x74B8u    /* 0694B8 */
#define police_car_and_doors_animations_33_ADDRESS 0x74D6u    /* 0694D6 */
#define police_car_and_doors_animations_33_sprites_ADDRESS 0x74E2u    /* 0694E2 */
#define police_car_and_doors_animations_33_sprites_2_ADDRESS 0x74E8u    /* 0694E8 */
#define police_car_and_doors_animations_30_ADDRESS 0x74EEu    /* 0694EE */
#define police_car_and_doors_animations_30_sprites_ADDRESS 0x74FEu    /* 0694FE */
#define police_car_and_doors_animations_30_sprites_2_ADDRESS 0x750Au    /* 06950A */
#define police_car_and_doors_animations_30_sprites_3_ADDRESS 0x751Cu    /* 06951C */
#define police_car_and_doors_animations_31_ADDRESS 0x7534u    /* 069534 */
#define police_car_and_doors_animations_31_sprites_ADDRESS 0x7540u    /* 069540 */
#define police_car_and_doors_animations_34_ADDRESS 0x7558u    /* 069558 */
#define police_car_and_doors_animations_34_sprites_ADDRESS 0x7560u    /* 069560 */
#define police_car_and_doors_animations_35_ADDRESS 0x75A2u    /* 0695A2 */
#define police_car_and_doors_animations_35_sprites_ADDRESS 0x75C6u    /* 0695C6 */
#define police_car_and_doors_animations_35_sprites_2_ADDRESS 0x75D2u    /* 0695D2 */
#define police_car_and_doors_animations_35_sprites_3_ADDRESS 0x75DEu    /* 0695DE */
#define police_car_and_doors_animations_35_sprites_4_ADDRESS 0x75EAu    /* 0695EA */
#define police_car_and_doors_animations_35_sprites_5_ADDRESS 0x75F6u    /* 0695F6 */
#define police_car_and_doors_animations_35_sprites_6_ADDRESS 0x7602u    /* 069602 */
#define police_car_and_doors_animations_35_sprites_7_ADDRESS 0x761Au    /* 06961A */
#define police_car_and_doors_animations_35_sprites_8_ADDRESS 0x7626u    /* 069626 */
#define police_car_and_doors_animations_36_ADDRESS 0x7632u    /* 069632 */
#define police_car_and_doors_animations_37_ADDRESS 0x7656u    /* 069656 */
#define police_car_and_doors_animations_38_ADDRESS 0x765Eu    /* 06965E */
#define police_car_and_doors_animations_38_sprites_ADDRESS 0x7672u    /* 069672 */
#define police_car_and_doors_animations_38_sprites_2_ADDRESS 0x7678u    /* 069678 */
#define police_car_and_doors_animations_39_ADDRESS 0x767Eu    /* 06967E */
#define police_car_and_doors_animations_39_sprites_ADDRESS 0x7692u    /* 069692 */
#define police_car_and_doors_animations_39_sprites_2_ADDRESS 0x76AAu    /* 0696AA */
#define police_car_and_doors_animations_39_sprites_3_ADDRESS 0x76C2u    /* 0696C2 */
#define police_car_and_doors_animations_39_sprites_4_ADDRESS 0x76DAu    /* 0696DA */
#define police_car_and_doors_animations_40_ADDRESS 0x7704u    /* 069704 */
#define police_car_and_doors_animations_40_sprites_ADDRESS 0x7710u    /* 069710 */
#define police_car_and_doors_animations_41_ADDRESS 0x773Au    /* 06973A */
#define police_car_and_doors_animations_41_sprites_ADDRESS 0x7746u    /* 069746 */
#define police_car_and_doors_animations_41_sprites_2_ADDRESS 0x7770u    /* 069770 */
#define police_car_and_doors_animations_42_ADDRESS 0x77A0u    /* 0697A0 */
#define moes_and_gorge_scenery_animations_ADDRESS 0x77B0u    /* 0697B0 */
#define moes_and_gorge_scenery_animations_0_ADDRESS 0x77F6u    /* 0697F6 */
#define moes_and_gorge_scenery_animations_0_sprites_ADDRESS 0x77FEu    /* 0697FE */
#define moes_and_gorge_scenery_animations_1_ADDRESS 0x7828u    /* 069828 */
#define moes_and_gorge_scenery_animations_1_sprites_ADDRESS 0x7830u    /* 069830 */
#define moes_and_gorge_scenery_animations_2_ADDRESS 0x785Au    /* 06985A */
#define moes_and_gorge_scenery_animations_2_sprites_ADDRESS 0x7862u    /* 069862 */
#define moes_and_gorge_scenery_animations_3_ADDRESS 0x7892u    /* 069892 */
#define moes_and_gorge_scenery_animations_3_sprites_ADDRESS 0x789Au    /* 06989A */
#define moes_and_gorge_scenery_animations_4_ADDRESS 0x78CAu    /* 0698CA */
#define moes_and_gorge_scenery_animations_4_sprites_ADDRESS 0x78F2u    /* 0698F2 */
#define moes_and_gorge_scenery_animations_4_sprites_2_ADDRESS 0x7928u    /* 069928 */
#define moes_and_gorge_scenery_animations_4_sprites_3_ADDRESS 0x7952u    /* 069952 */
#define moes_and_gorge_scenery_animations_4_sprites_4_ADDRESS 0x798Eu    /* 06998E */
#define moes_and_gorge_scenery_animations_4_sprites_5_ADDRESS 0x79CAu    /* 0699CA */
#define moes_and_gorge_scenery_animations_4_sprites_6_ADDRESS 0x79E8u    /* 0699E8 */
#define moes_and_gorge_scenery_animations_4_sprites_7_ADDRESS 0x79FAu    /* 0699FA */
#define moes_and_gorge_scenery_animations_4_sprites_8_ADDRESS 0x7A0Cu    /* 069A0C */
#define moes_and_gorge_scenery_animations_4_sprites_9_ADDRESS 0x7A1Eu    /* 069A1E */
#define moes_and_gorge_scenery_animations_5_ADDRESS 0x7A30u    /* 069A30 */
#define moes_and_gorge_scenery_animations_5_sprites_ADDRESS 0x7A44u    /* 069A44 */
#define moes_and_gorge_scenery_animations_5_sprites_2_ADDRESS 0x7A68u    /* 069A68 */
#define moes_and_gorge_scenery_animations_5_sprites_3_ADDRESS 0x7A8Cu    /* 069A8C */
#define moes_and_gorge_scenery_animations_5_sprites_4_ADDRESS 0x7AB0u    /* 069AB0 */
#define moes_and_gorge_scenery_animations_6_ADDRESS 0x7AD4u    /* 069AD4 */
#define moes_and_gorge_scenery_animations_6_sprites_ADDRESS 0x7ADCu    /* 069ADC */
#define moes_and_gorge_scenery_animations_7_ADDRESS 0x7AE2u    /* 069AE2 */
#define moes_and_gorge_scenery_animations_7_sprites_ADDRESS 0x7AEAu    /* 069AEA */
#define moes_and_gorge_scenery_animations_8_ADDRESS 0x7B32u    /* 069B32 */
#define moes_and_gorge_scenery_animations_8_sprites_ADDRESS 0x7B3Au    /* 069B3A */
#define moes_and_gorge_scenery_animations_9_ADDRESS 0x7B64u    /* 069B64 */
#define moes_and_gorge_scenery_animations_9_sprites_ADDRESS 0x7B6Cu    /* 069B6C */
#define moes_and_gorge_scenery_animations_10_ADDRESS 0x7B72u    /* 069B72 */
#define moes_and_gorge_scenery_animations_10_sprites_ADDRESS 0x7B7Au    /* 069B7A */
#define moes_and_gorge_scenery_animations_11_ADDRESS 0x7B92u    /* 069B92 */
#define moes_and_gorge_scenery_animations_11_sprites_ADDRESS 0x7B9Au    /* 069B9A */
#define moes_and_gorge_scenery_animations_12_ADDRESS 0x7BEEu    /* 069BEE */
#define moes_and_gorge_scenery_animations_12_sprites_ADDRESS 0x7BF6u    /* 069BF6 */
#define moes_and_gorge_scenery_animations_13_ADDRESS 0x7C32u    /* 069C32 */
#define moes_and_gorge_scenery_animations_13_sprites_ADDRESS 0x7C3Au    /* 069C3A */
#define moes_and_gorge_scenery_animations_14_ADDRESS 0x7C6Au    /* 069C6A */
#define moes_and_gorge_scenery_animations_14_sprites_ADDRESS 0x7C72u    /* 069C72 */
#define moes_and_gorge_scenery_animations_15_ADDRESS 0x7C96u    /* 069C96 */
#define moes_and_gorge_scenery_animations_15_sprites_ADDRESS 0x7C9Eu    /* 069C9E */
#define moes_and_gorge_scenery_animations_16_ADDRESS 0x7CBCu    /* 069CBC */
#define moes_and_gorge_scenery_animations_16_sprites_ADDRESS 0x7CC4u    /* 069CC4 */
#define moes_and_gorge_scenery_animations_17_ADDRESS 0x7CEEu    /* 069CEE */
#define moes_and_gorge_scenery_animations_17_sprites_ADDRESS 0x7CF6u    /* 069CF6 */
#define moes_and_gorge_scenery_animations_18_ADDRESS 0x7CFCu    /* 069CFC */
#define moes_and_gorge_scenery_animations_18_sprites_ADDRESS 0x7D08u    /* 069D08 */
#define moes_and_gorge_scenery_animations_18_sprites_2_ADDRESS 0x7D1Au    /* 069D1A */
#define moes_and_gorge_scenery_animations_19_ADDRESS 0x7D2Cu    /* 069D2C */
#define moes_and_gorge_scenery_animations_19_sprites_ADDRESS 0x7D34u    /* 069D34 */
#define moes_and_gorge_scenery_animations_20_ADDRESS 0x7D40u    /* 069D40 */
#define moes_and_gorge_scenery_animations_20_sprites_ADDRESS 0x7D48u    /* 069D48 */
#define moes_and_gorge_scenery_animations_21_ADDRESS 0x7D4Eu    /* 069D4E */
#define moes_and_gorge_scenery_animations_21_sprites_ADDRESS 0x7D6Eu    /* 069D6E */
#define moes_and_gorge_scenery_animations_21_sprites_2_ADDRESS 0x7D7Au    /* 069D7A */
#define moes_and_gorge_scenery_animations_21_sprites_3_ADDRESS 0x7D8Cu    /* 069D8C */
#define moes_and_gorge_scenery_animations_21_sprites_4_ADDRESS 0x7D98u    /* 069D98 */
#define moes_and_gorge_scenery_animations_21_sprites_5_ADDRESS 0x7DB6u    /* 069DB6 */
#define moes_and_gorge_scenery_animations_21_sprites_6_ADDRESS 0x7DC8u    /* 069DC8 */
#define moes_and_gorge_scenery_animations_21_sprites_7_ADDRESS 0x7DCEu    /* 069DCE */
#define moes_and_gorge_scenery_animations_26_ADDRESS 0x7DDAu    /* 069DDA */
#define moes_and_gorge_scenery_animations_26_sprites_ADDRESS 0x7DE2u    /* 069DE2 */
#define moes_and_gorge_scenery_animations_25_ADDRESS 0x7DE8u    /* 069DE8 */
#define moes_and_gorge_scenery_animations_25_sprites_ADDRESS 0x7DF0u    /* 069DF0 */
#define moes_and_gorge_scenery_animations_24_ADDRESS 0x7DF6u    /* 069DF6 */
#define moes_and_gorge_scenery_animations_24_sprites_ADDRESS 0x7DFEu    /* 069DFE */
#define moes_and_gorge_scenery_animations_27_ADDRESS 0x7E04u    /* 069E04 */
#define moes_and_gorge_scenery_animations_27_sprites_ADDRESS 0x7E0Cu    /* 069E0C */
#define moes_and_gorge_scenery_animations_28_ADDRESS 0x7E12u    /* 069E12 */
#define moes_and_gorge_scenery_animations_28_sprites_ADDRESS 0x7E2Au    /* 069E2A */
#define moes_and_gorge_scenery_animations_28_sprites_2_ADDRESS 0x7E30u    /* 069E30 */
#define moes_and_gorge_scenery_animations_28_sprites_3_ADDRESS 0x7E36u    /* 069E36 */
#define moes_and_gorge_scenery_animations_28_sprites_4_ADDRESS 0x7E3Cu    /* 069E3C */
#define moes_and_gorge_scenery_animations_28_sprites_5_ADDRESS 0x7E42u    /* 069E42 */
#define moes_and_gorge_scenery_animations_29_ADDRESS 0x7E48u    /* 069E48 */
#define moes_and_gorge_scenery_animations_29_sprites_ADDRESS 0x7E5Cu    /* 069E5C */
#define moes_and_gorge_scenery_animations_29_sprites_2_ADDRESS 0x7E62u    /* 069E62 */
#define moes_and_gorge_scenery_animations_29_sprites_3_ADDRESS 0x7E74u    /* 069E74 */
#define moes_and_gorge_scenery_animations_29_sprites_4_ADDRESS 0x7E8Cu    /* 069E8C */
#define moes_and_gorge_scenery_animations_30_ADDRESS 0x7EA4u    /* 069EA4 */
#define moes_and_gorge_scenery_animations_30_sprites_ADDRESS 0x7EB0u    /* 069EB0 */
#define moes_and_gorge_scenery_animations_30_sprites_2_ADDRESS 0x7EDAu    /* 069EDA */
#define moes_and_gorge_scenery_animations_31_ADDRESS 0x7F04u    /* 069F04 */
#define moes_and_gorge_scenery_animations_31_sprites_ADDRESS 0x7F0Cu    /* 069F0C */
#define moes_and_gorge_scenery_animations_32_ADDRESS 0x7F12u    /* 069F12 */
#define moes_and_gorge_scenery_animations_32_sprites_ADDRESS 0x7F1Au    /* 069F1A */
#define moes_and_gorge_scenery_animations_33_ADDRESS 0x7F38u    /* 069F38 */
#define moes_and_gorge_scenery_animations_33_sprites_ADDRESS 0x7F40u    /* 069F40 */
#define moes_and_gorge_scenery_animations_34_ADDRESS 0x7F58u    /* 069F58 */
#define moes_and_gorge_scenery_animations_34_sprites_ADDRESS 0x7F60u    /* 069F60 */
#define moes_and_gorge_scenery_animations_34_sprites_fill_ADDRESS 0x7F6Cu    /* 069F6C */
#define moes_and_gorge_scenery_animations_34_sprites_rest_ADDRESS 0x7F6Eu    /* 069F6E */
#define moes_and_gorge_scenery_animations_34_sprites_rest_2_ADDRESS 0x7F76u    /* 069F76 */
#define moes_and_gorge_scenery_animations_34_sprites_rest_3_ADDRESS 0x7F7Cu    /* 069F7C */
#define moes_and_gorge_scenery_animations_34_sprites_rest_4_ADDRESS 0x7F84u    /* 069F84 */
#define moes_and_gorge_scenery_animations_34_sprites_rest_5_ADDRESS 0x7F8Au    /* 069F8A */
#define moes_and_gorge_scenery_animations_34_sprites_rest_6_ADDRESS 0x7F92u    /* 069F92 */
#define moes_and_gorge_scenery_animations_34_sprites_rest_7_ADDRESS 0x7F9Eu    /* 069F9E */
#define moes_and_gorge_scenery_animations_34_sprites_rest_8_ADDRESS 0x7FAAu    /* 069FAA */
#define moes_and_gorge_scenery_animations_34_sprites_rest_9_ADDRESS 0x7FB0u    /* 069FB0 */
#define moes_and_gorge_scenery_animations_34_sprites_rest_10_ADDRESS 0x7FB6u    /* 069FB6 */
#define moes_and_gorge_scenery_animations_34_sprites_rest_11_ADDRESS 0x7FBEu    /* 069FBE */
#define moes_and_gorge_scenery_animations_34_sprites_rest_12_ADDRESS 0x7FC4u    /* 069FC4 */
#define moes_and_gorge_scenery_animations_34_sprites_rest_13_ADDRESS 0x7FCCu    /* 069FCC */
#define moes_and_gorge_scenery_animations_34_sprites_rest_14_ADDRESS 0x7FD2u    /* 069FD2 */
#define moes_and_gorge_scenery_animations_34_sprites_rest_15_ADDRESS 0x7FDAu    /* 069FDA */
#define moes_and_gorge_scenery_animations_34_sprites_rest_16_ADDRESS 0x7FE0u    /* 069FE0 */
#define moes_and_gorge_scenery_animations_34_sprites_rest_17_ADDRESS 0x7FE8u    /* 069FE8 */
#define moes_and_gorge_scenery_animations_34_sprites_fill_2_ADDRESS 0x7FEEu    /* 069FEE */
#define moes_and_gorge_scenery_animations_34_sprites_rest_18_ADDRESS 0x6000u    /* 06A000 */
#define smithers_animations_ADDRESS 0x6004u    /* 06A004 */
#define smithers_animations_14_ADDRESS 0x604Eu    /* 06A04E */
#define smithers_animations_14_sprites_ADDRESS 0x6056u    /* 06A056 */
#define smithers_animations_0_ADDRESS 0x6068u    /* 06A068 */
#define smithers_animations_0_sprites_ADDRESS 0x608Cu    /* 06A08C */
#define smithers_animations_0_sprites_2_ADDRESS 0x60AAu    /* 06A0AA */
#define smithers_animations_0_sprites_3_ADDRESS 0x60C8u    /* 06A0C8 */
#define smithers_animations_0_sprites_4_ADDRESS 0x60E6u    /* 06A0E6 */
#define smithers_animations_0_sprites_5_ADDRESS 0x610Au    /* 06A10A */
#define smithers_animations_0_sprites_6_ADDRESS 0x611Cu    /* 06A11C */
#define smithers_animations_0_sprites_7_ADDRESS 0x6146u    /* 06A146 */
#define smithers_animations_0_sprites_8_ADDRESS 0x616Au    /* 06A16A */
#define smithers_animations_1_ADDRESS 0x6188u    /* 06A188 */
#define smithers_animations_1_sprites_ADDRESS 0x61ACu    /* 06A1AC */
#define smithers_animations_1_sprites_2_ADDRESS 0x61CAu    /* 06A1CA */
#define smithers_animations_1_sprites_3_ADDRESS 0x61E8u    /* 06A1E8 */
#define smithers_animations_1_sprites_4_ADDRESS 0x6206u    /* 06A206 */
#define smithers_animations_1_sprites_5_ADDRESS 0x622Au    /* 06A22A */
#define smithers_animations_1_sprites_6_ADDRESS 0x623Cu    /* 06A23C */
#define smithers_animations_1_sprites_7_ADDRESS 0x6266u    /* 06A266 */
#define smithers_animations_1_sprites_8_ADDRESS 0x628Au    /* 06A28A */
#define smithers_animations_2_ADDRESS 0x62A8u    /* 06A2A8 */
#define smithers_animations_2_sprites_ADDRESS 0x62CCu    /* 06A2CC */
#define smithers_animations_2_sprites_2_ADDRESS 0x62EAu    /* 06A2EA */
#define smithers_animations_2_sprites_3_ADDRESS 0x6308u    /* 06A308 */
#define smithers_animations_2_sprites_4_ADDRESS 0x6320u    /* 06A320 */
#define smithers_animations_2_sprites_5_ADDRESS 0x6338u    /* 06A338 */
#define smithers_animations_3_ADDRESS 0x6350u    /* 06A350 */
#define smithers_animations_3_sprites_ADDRESS 0x6358u    /* 06A358 */
#define smithers_animations_4_ADDRESS 0x6370u    /* 06A370 */
#define smithers_animations_4_sprites_ADDRESS 0x637Cu    /* 06A37C */
#define smithers_animations_4_sprites_2_ADDRESS 0x639Au    /* 06A39A */
#define smithers_animations_5_ADDRESS 0x63ACu    /* 06A3AC */
#define smithers_animations_6_ADDRESS 0x63B4u    /* 06A3B4 */
#define smithers_animations_6_sprites_ADDRESS 0x63C0u    /* 06A3C0 */
#define smithers_animations_6_sprites_2_ADDRESS 0x63FCu    /* 06A3FC */
#define smithers_animations_7_ADDRESS 0x6432u    /* 06A432 */
#define smithers_animations_7_sprites_ADDRESS 0x6442u    /* 06A442 */
#define smithers_animations_7_sprites_2_ADDRESS 0x6454u    /* 06A454 */
#define smithers_animations_7_sprites_3_ADDRESS 0x6466u    /* 06A466 */
#define smithers_animations_8_ADDRESS 0x647Eu    /* 06A47E */
#define smithers_animations_8_sprites_ADDRESS 0x64A6u    /* 06A4A6 */
#define smithers_animations_8_sprites_2_ADDRESS 0x64C4u    /* 06A4C4 */
#define smithers_animations_8_sprites_3_ADDRESS 0x64E8u    /* 06A4E8 */
#define smithers_animations_8_sprites_4_ADDRESS 0x650Cu    /* 06A50C */
#define smithers_animations_8_sprites_5_ADDRESS 0x6536u    /* 06A536 */
#define smithers_animations_8_sprites_6_ADDRESS 0x6560u    /* 06A560 */
#define smithers_animations_8_sprites_7_ADDRESS 0x658Au    /* 06A58A */
#define smithers_animations_9_ADDRESS 0x65A8u    /* 06A5A8 */
#define smithers_animations_9_sprites_ADDRESS 0x65CCu    /* 06A5CC */
#define smithers_animations_9_sprites_2_ADDRESS 0x65D2u    /* 06A5D2 */
#define smithers_animations_9_sprites_3_ADDRESS 0x65D8u    /* 06A5D8 */
#define smithers_animations_9_sprites_4_ADDRESS 0x65DEu    /* 06A5DE */
#define smithers_animations_9_sprites_5_ADDRESS 0x65E4u    /* 06A5E4 */
#define smithers_animations_9_sprites_6_ADDRESS 0x65EAu    /* 06A5EA */
#define smithers_animations_9_sprites_7_ADDRESS 0x65F0u    /* 06A5F0 */
#define smithers_animations_9_sprites_8_ADDRESS 0x65F6u    /* 06A5F6 */
#define smithers_animations_10_ADDRESS 0x65FCu    /* 06A5FC */
#define smithers_animations_10_sprites_ADDRESS 0x6620u    /* 06A620 */
#define smithers_animations_10_sprites_2_ADDRESS 0x6626u    /* 06A626 */
#define smithers_animations_10_sprites_3_ADDRESS 0x6632u    /* 06A632 */
#define smithers_animations_10_sprites_4_ADDRESS 0x6638u    /* 06A638 */
#define smithers_animations_10_sprites_5_ADDRESS 0x663Eu    /* 06A63E */
#define smithers_animations_10_sprites_6_ADDRESS 0x6650u    /* 06A650 */
#define smithers_animations_10_sprites_7_ADDRESS 0x6656u    /* 06A656 */
#define smithers_animations_10_sprites_8_ADDRESS 0x665Cu    /* 06A65C */
#define smithers_animations_11_ADDRESS 0x6662u    /* 06A662 */
#define smithers_animations_11_sprites_ADDRESS 0x6686u    /* 06A686 */
#define smithers_animations_11_sprites_2_ADDRESS 0x66A4u    /* 06A6A4 */
#define smithers_animations_11_sprites_3_ADDRESS 0x66C8u    /* 06A6C8 */
#define smithers_animations_11_sprites_4_ADDRESS 0x66ECu    /* 06A6EC */
#define smithers_animations_11_sprites_5_ADDRESS 0x6710u    /* 06A710 */
#define smithers_animations_11_sprites_6_ADDRESS 0x6734u    /* 06A734 */
#define smithers_animations_11_sprites_7_ADDRESS 0x6746u    /* 06A746 */
#define smithers_animations_11_sprites_8_ADDRESS 0x6770u    /* 06A770 */
#define smithers_animations_12_ADDRESS 0x6794u    /* 06A794 */
#define smithers_animations_12_sprites_ADDRESS 0x67A8u    /* 06A7A8 */
#define smithers_animations_12_sprites_2_ADDRESS 0x67BAu    /* 06A7BA */
#define smithers_animations_12_sprites_3_ADDRESS 0x67D8u    /* 06A7D8 */
#define smithers_animations_12_sprites_4_ADDRESS 0x6802u    /* 06A802 */
#define smithers_animations_13_ADDRESS 0x6820u    /* 06A820 */
#define smithers_animations_13_sprites_ADDRESS 0x6848u    /* 06A848 */
#define smithers_animations_13_sprites_2_ADDRESS 0x6860u    /* 06A860 */
#define smithers_animations_13_sprites_3_ADDRESS 0x687Eu    /* 06A87E */
#define smithers_animations_13_sprites_4_ADDRESS 0x68A2u    /* 06A8A2 */
#define smithers_animations_13_sprites_5_ADDRESS 0x68C6u    /* 06A8C6 */
#define smithers_animations_13_sprites_6_ADDRESS 0x68F0u    /* 06A8F0 */
#define smithers_animations_13_sprites_7_ADDRESS 0x691Au    /* 06A91A */
#define smithers_animations_16_ADDRESS 0x693Eu    /* 06A93E */
#define smithers_animations_16_sprites_ADDRESS 0x6962u    /* 06A962 */
#define smithers_animations_16_sprites_2_ADDRESS 0x6980u    /* 06A980 */
#define smithers_animations_16_sprites_3_ADDRESS 0x69A4u    /* 06A9A4 */
#define smithers_animations_16_sprites_4_ADDRESS 0x69C8u    /* 06A9C8 */
#define smithers_animations_16_sprites_5_ADDRESS 0x69ECu    /* 06A9EC */
#define smithers_animations_16_sprites_6_ADDRESS 0x6A04u    /* 06AA04 */
#define smithers_animations_16_sprites_7_ADDRESS 0x6A2Eu    /* 06AA2E */
#define smithers_animations_16_sprites_8_ADDRESS 0x6A58u    /* 06AA58 */
#define smithers_animations_17_ADDRESS 0x6A7Cu    /* 06AA7C */
#define smithers_animations_17_sprites_ADDRESS 0x6AA0u    /* 06AAA0 */
#define smithers_animations_17_sprites_2_ADDRESS 0x6AC4u    /* 06AAC4 */
#define smithers_animations_17_sprites_3_ADDRESS 0x6AEEu    /* 06AAEE */
#define smithers_animations_17_sprites_4_ADDRESS 0x6B0Cu    /* 06AB0C */
#define smithers_animations_17_sprites_5_ADDRESS 0x6B36u    /* 06AB36 */
#define smithers_animations_18_ADDRESS 0x6B5Au    /* 06AB5A */
#define smithers_animations_18_sprites_ADDRESS 0x6B7Eu    /* 06AB7E */
#define smithers_animations_18_sprites_2_ADDRESS 0x6B96u    /* 06AB96 */
#define smithers_animations_18_sprites_3_ADDRESS 0x6BB4u    /* 06ABB4 */
#define smithers_animations_18_sprites_4_ADDRESS 0x6BD8u    /* 06ABD8 */
#define smithers_animations_18_sprites_5_ADDRESS 0x6BF6u    /* 06ABF6 */
#define smithers_animations_18_sprites_6_ADDRESS 0x6C20u    /* 06AC20 */
#define smithers_animations_18_sprites_7_ADDRESS 0x6C50u    /* 06AC50 */
#define smithers_animations_18_sprites_8_ADDRESS 0x6C7Au    /* 06AC7A */
#define smithers_animations_19_ADDRESS 0x6C9Eu    /* 06AC9E */
#define smithers_animations_19_sprites_ADDRESS 0x6CC2u    /* 06ACC2 */
#define smithers_animations_19_sprites_2_ADDRESS 0x6CE6u    /* 06ACE6 */
#define smithers_animations_19_sprites_3_ADDRESS 0x6D0Au    /* 06AD0A */
#define smithers_animations_19_sprites_4_ADDRESS 0x6D2Eu    /* 06AD2E */
#define smithers_animations_19_sprites_5_ADDRESS 0x6D58u    /* 06AD58 */
#define smithers_animations_19_sprites_6_ADDRESS 0x6D8Eu    /* 06AD8E */
#define smithers_animations_19_sprites_7_ADDRESS 0x6DB8u    /* 06ADB8 */
#define smithers_animations_19_sprites_8_ADDRESS 0x6DE8u    /* 06ADE8 */
#define smithers_animations_20_ADDRESS 0x6E00u    /* 06AE00 */
#define smithers_animations_20_sprites_ADDRESS 0x6E80u    /* 06AE80 */
#define smithers_animations_20_sprites_2_ADDRESS 0x6E98u    /* 06AE98 */
#define smithers_animations_20_sprites_3_ADDRESS 0x6EB6u    /* 06AEB6 */
#define smithers_animations_20_sprites_4_ADDRESS 0x6ED4u    /* 06AED4 */
#define smithers_animations_20_sprites_5_ADDRESS 0x6EF2u    /* 06AEF2 */
#define smithers_animations_20_sprites_6_ADDRESS 0x6F10u    /* 06AF10 */
#define smithers_animations_20_sprites_7_ADDRESS 0x6F28u    /* 06AF28 */
#define smithers_animations_21_ADDRESS 0x6F46u    /* 06AF46 */
#define smithers_animations_21_sprites_ADDRESS 0x6F4Eu    /* 06AF4E */
#define smithers_animations_22_ADDRESS 0x6F5Au    /* 06AF5A */
#define smithers_animations_22_sprites_ADDRESS 0x6F72u    /* 06AF72 */
#define smithers_animations_22_sprites_2_ADDRESS 0x6F8Au    /* 06AF8A */
#define smithers_animations_22_sprites_3_ADDRESS 0x6FA2u    /* 06AFA2 */
#define smithers_animations_22_sprites_4_ADDRESS 0x6FB4u    /* 06AFB4 */
#define smithers_animations_22_sprites_5_ADDRESS 0x6FC0u    /* 06AFC0 */
#define smithers_animations_23_ADDRESS 0x6FCCu    /* 06AFCC */
#define smithers_animations_23_sprites_ADDRESS 0x6FF0u    /* 06AFF0 */
#define smithers_animations_23_sprites_2_ADDRESS 0x7020u    /* 06B020 */
#define smithers_animations_23_sprites_3_ADDRESS 0x7038u    /* 06B038 */
#define smithers_animations_23_sprites_4_ADDRESS 0x7056u    /* 06B056 */
#define smithers_animations_23_sprites_5_ADDRESS 0x707Au    /* 06B07A */
#define smithers_animations_24_ADDRESS 0x7098u    /* 06B098 */
#define smithers_animations_24_sprites_ADDRESS 0x70A8u    /* 06B0A8 */
#define smithers_animations_24_sprites_2_ADDRESS 0x70B4u    /* 06B0B4 */
#define smithers_animations_24_sprites_3_ADDRESS 0x70C6u    /* 06B0C6 */
#define smithers_animations_25_ADDRESS 0x70D8u    /* 06B0D8 */
#define smithers_animations_25_sprites_ADDRESS 0x70F4u    /* 06B0F4 */
#define smithers_animations_25_sprites_2_ADDRESS 0x7112u    /* 06B112 */
#define smithers_animations_25_sprites_3_ADDRESS 0x712Au    /* 06B12A */
#define smithers_animations_25_sprites_4_ADDRESS 0x713Cu    /* 06B13C */
#define smithers_animations_26_ADDRESS 0x7154u    /* 06B154 */
#define smithers_animations_26_sprites_ADDRESS 0x7164u    /* 06B164 */
#define smithers_animations_26_sprites_2_ADDRESS 0x717Cu    /* 06B17C */
#define smithers_animations_26_sprites_3_ADDRESS 0x71A0u    /* 06B1A0 */
#define smithers_animations_27_ADDRESS 0x71BEu    /* 06B1BE */
#define smithers_animations_27_sprites_ADDRESS 0x71CAu    /* 06B1CA */
#define smithers_animations_27_sprites_2_ADDRESS 0x71EEu    /* 06B1EE */
#define smithers_animations_28_ADDRESS 0x720Cu    /* 06B20C */
#define smithers_animations_35_ADDRESS 0x7278u    /* 06B278 */
#define smithers_animations_28_sprites_ADDRESS 0x72B4u    /* 06B2B4 */
#define smithers_animations_28_sprites_2_ADDRESS 0x72DEu    /* 06B2DE */
#define smithers_animations_28_sprites_3_ADDRESS 0x7308u    /* 06B308 */
#define smithers_animations_28_sprites_4_ADDRESS 0x733Eu    /* 06B33E */
#define smithers_animations_28_sprites_5_ADDRESS 0x7374u    /* 06B374 */
#define smithers_animations_28_sprites_6_ADDRESS 0x73B0u    /* 06B3B0 */
#define smithers_animations_28_sprites_7_ADDRESS 0x73E0u    /* 06B3E0 */
#define smithers_animations_28_sprites_8_ADDRESS 0x7422u    /* 06B422 */
#define smithers_animations_28_sprites_9_ADDRESS 0x746Au    /* 06B46A */
#define smithers_animations_28_sprites_10_ADDRESS 0x74A6u    /* 06B4A6 */
#define smithers_animations_28_sprites_11_ADDRESS 0x74DCu    /* 06B4DC */
#define smithers_animations_28_sprites_12_ADDRESS 0x7512u    /* 06B512 */
#define smithers_animations_28_sprites_13_ADDRESS 0x7536u    /* 06B536 */
#define smithers_animations_35_sprites_ADDRESS 0x7560u    /* 06B560 */
#define smithers_animations_35_sprites_2_ADDRESS 0x758Au    /* 06B58A */
#define smithers_animations_35_sprites_3_ADDRESS 0x75C0u    /* 06B5C0 */
#define smithers_animations_35_sprites_4_ADDRESS 0x7608u    /* 06B608 */
#define smithers_animations_35_sprites_5_ADDRESS 0x7668u    /* 06B668 */
#define smithers_animations_35_sprites_6_ADDRESS 0x76C8u    /* 06B6C8 */
#define smithers_animations_35_sprites_7_ADDRESS 0x7728u    /* 06B728 */
#define smithers_animations_35_sprites_8_ADDRESS 0x7788u    /* 06B788 */
#define smithers_animations_35_sprites_9_ADDRESS 0x77D0u    /* 06B7D0 */
#define smithers_animations_35_sprites_10_ADDRESS 0x780Cu    /* 06B80C */
#define smithers_animations_35_sprites_11_ADDRESS 0x783Cu    /* 06B83C */
#define smithers_animations_35_sprites_12_ADDRESS 0x786Cu    /* 06B86C */
#define smithers_animations_29_sprites_2_ADDRESS 0x7890u    /* 06B890 */
#define smithers_animations_29_ADDRESS 0x78AEu    /* 06B8AE */
#define smithers_animations_29_sprites_ADDRESS 0x78CAu    /* 06B8CA */
#define smithers_animations_30_ADDRESS 0x78E8u    /* 06B8E8 */
#define smithers_animations_30_sprites_ADDRESS 0x7908u    /* 06B908 */
#define smithers_animations_30_sprites_2_ADDRESS 0x7926u    /* 06B926 */
#define smithers_animations_30_sprites_3_ADDRESS 0x7938u    /* 06B938 */
#define smithers_animations_30_sprites_4_ADDRESS 0x7950u    /* 06B950 */
#define smithers_animations_32_ADDRESS 0x7968u    /* 06B968 */
#define smithers_animations_32_sprites_ADDRESS 0x7978u    /* 06B978 */
#define smithers_animations_32_sprites_2_ADDRESS 0x7996u    /* 06B996 */
#define smithers_animations_32_sprites_3_ADDRESS 0x79AEu    /* 06B9AE */
#define smithers_animations_33_ADDRESS 0x79C0u    /* 06B9C0 */
#define smithers_animations_31_ADDRESS 0x79C8u    /* 06B9C8 */
#define smithers_animations_31_sprites_ADDRESS 0x79ECu    /* 06B9EC */
#define smithers_animations_31_sprites_2_ADDRESS 0x79F2u    /* 06B9F2 */
#define smithers_animations_31_sprites_3_ADDRESS 0x79F8u    /* 06B9F8 */
#define smithers_animations_31_sprites_4_ADDRESS 0x79FEu    /* 06B9FE */
#define smithers_animations_31_sprites_5_ADDRESS 0x7A04u    /* 06BA04 */
#define smithers_animations_31_sprites_6_ADDRESS 0x7A0Au    /* 06BA0A */
#define smithers_animations_31_sprites_7_ADDRESS 0x7A10u    /* 06BA10 */
#define smithers_animations_31_sprites_8_ADDRESS 0x7A16u    /* 06BA16 */
#define smithers_animations_34_ADDRESS 0x7A1Cu    /* 06BA1C */
#define smithers_animations_34_sprites_ADDRESS 0x7A44u    /* 06BA44 */
#define smithers_animations_34_sprites_2_ADDRESS 0x7A4Au    /* 06BA4A */
#define smithers_animations_34_sprites_3_ADDRESS 0x7A50u    /* 06BA50 */
#define smithers_animations_34_sprites_4_ADDRESS 0x7A56u    /* 06BA56 */
#define smithers_animations_34_sprites_5_ADDRESS 0x7A5Cu    /* 06BA5C */
#define smithers_animations_34_sprites_6_ADDRESS 0x7A62u    /* 06BA62 */
#define smithers_animations_34_sprites_7_ADDRESS 0x7A68u    /* 06BA68 */
#define smithers_animations_34_sprites_8_ADDRESS 0x7A6Eu    /* 06BA6E */
#define smithers_animations_34_sprites_9_ADDRESS 0x7A74u    /* 06BA74 */
#define smithers_animations_36_ADDRESS 0x7A7Au    /* 06BA7A */
#define smithers_animations_36_sprites_ADDRESS 0x7AAEu    /* 06BAAE */
#define smithers_animations_36_sprites_2_ADDRESS 0x7AB4u    /* 06BAB4 */
#define smithers_animations_36_sprites_3_ADDRESS 0x7AC0u    /* 06BAC0 */
#define smithers_animations_36_sprites_4_ADDRESS 0x7AD2u    /* 06BAD2 */
#define smithers_animations_36_sprites_5_ADDRESS 0x7AF6u    /* 06BAF6 */
#define smithers_animations_36_sprites_6_ADDRESS 0x7B26u    /* 06BB26 */
#define smithers_animations_36_sprites_7_ADDRESS 0x7B5Cu    /* 06BB5C */
#define smithers_animations_36_sprites_8_ADDRESS 0x7B98u    /* 06BB98 */
#define krusty_toys_helicopter_animations_ADDRESS 0x7B9Eu    /* 06BB9E */
#define krusty_toys_helicopter_animations_8_ADDRESS 0x7BC2u    /* 06BBC2 */
#define krusty_toys_helicopter_animations_8_sprites_ADDRESS 0x7BCEu    /* 06BBCE */
#define krusty_toys_helicopter_animations_8_sprites_2_ADDRESS 0x7BDAu    /* 06BBDA */
#define krusty_toys_helicopter_animations_0_ADDRESS 0x7BE6u    /* 06BBE6 */
#define krusty_toys_helicopter_animations_0_sprites_ADDRESS 0x7BF2u    /* 06BBF2 */
#define krusty_toys_helicopter_animations_0_sprites_2_ADDRESS 0x7C46u    /* 06BC46 */
#define krusty_toys_helicopter_animations_1_ADDRESS 0x7CA0u    /* 06BCA0 */
#define krusty_toys_helicopter_animations_1_sprites_ADDRESS 0x7CB8u    /* 06BCB8 */
#define krusty_toys_helicopter_animations_1_sprites_2_ADDRESS 0x7D0Cu    /* 06BD0C */
#define krusty_toys_helicopter_animations_1_sprites_3_ADDRESS 0x7D66u    /* 06BD66 */
#define krusty_toys_helicopter_animations_1_sprites_4_ADDRESS 0x7DBAu    /* 06BDBA */
#define krusty_toys_helicopter_animations_1_sprites_5_ADDRESS 0x7E14u    /* 06BE14 */
#define krusty_toys_helicopter_animations_2_ADDRESS 0x7E6Eu    /* 06BE6E */
#define krusty_toys_helicopter_animations_3_ADDRESS 0x7E7Au    /* 06BE7A */
#define krusty_toys_helicopter_animations_3_sprites_ADDRESS 0x7E86u    /* 06BE86 */
#define krusty_toys_helicopter_animations_3_sprites_2_ADDRESS 0x7E92u    /* 06BE92 */
#define krusty_toys_helicopter_animations_4_ADDRESS 0x7E9Eu    /* 06BE9E */
#define krusty_toys_helicopter_animations_4_sprites_ADDRESS 0x7EAAu    /* 06BEAA */
#define krusty_toys_helicopter_animations_4_sprites_2_ADDRESS 0x7EBCu    /* 06BEBC */
#define krusty_toys_helicopter_animations_5_ADDRESS 0x7ECEu    /* 06BECE */
#define krusty_toys_helicopter_animations_5_sprites_ADDRESS 0x7EDAu    /* 06BEDA */
#define krusty_toys_helicopter_animations_5_sprites_2_ADDRESS 0x7EECu    /* 06BEEC */
#define krusty_toys_helicopter_animations_6_ADDRESS 0x7EFEu    /* 06BEFE */
#define krusty_toys_helicopter_animations_6_sprites_ADDRESS 0x7F06u    /* 06BF06 */
#define krusty_toys_helicopter_animations_7_ADDRESS 0x7F24u    /* 06BF24 */
#define krusty_toys_helicopter_animations_7_sprites_ADDRESS 0x7F30u    /* 06BF30 */
#define krusty_toys_helicopter_animations_7_sprites_2_ADDRESS 0x7F48u    /* 06BF48 */
#define krusty_toys_helicopter_animations_10_ADDRESS 0x7F60u    /* 06BF60 */
#define krusty_toys_helicopter_animations_10_sprites_ADDRESS 0x7F68u    /* 06BF68 */
#define krusty_toys_helicopter_animations_11_ADDRESS 0x7F6Eu    /* 06BF6E */
#define krusty_toys_helicopter_animations_11_sprites_ADDRESS 0x7F76u    /* 06BF76 */
#define krusty_toys_helicopter_animations_12_ADDRESS 0x7F7Cu    /* 06BF7C */
#define krusty_toys_helicopter_animations_12_sprites_ADDRESS 0x7F84u    /* 06BF84 */
#define krusty_toys_helicopter_animations_9_ADDRESS 0x7F8Au    /* 06BF8A */
#define krusty_toys_helicopter_animations_9_sprites_ADDRESS 0x7F92u    /* 06BF92 */
#define krusty_toys_helicopter_animations_13_ADDRESS 0x7F9Eu    /* 06BF9E */
#define krusty_toys_helicopter_animations_13_sprites_ADDRESS 0x7FAAu    /* 06BFAA */
#define krusty_toys_helicopter_animations_13_sprites_2_ADDRESS 0x7FB0u    /* 06BFB0 */
#define krusty_toys_helicopter_animations_15_ADDRESS 0x7FB6u    /* 06BFB6 */
#define krusty_toys_helicopter_animations_15_sprites_ADDRESS 0x7FBEu    /* 06BFBE */
#define krusty_toys_helicopter_animations_14_ADDRESS 0x7FC4u    /* 06BFC4 */
#define krusty_toys_helicopter_animations_14_sprites_ADDRESS 0x7FCCu    /* 06BFCC */
#define krusty_toys_helicopter_animations_17_ADDRESS 0x7FD2u    /* 06BFD2 */
#define krusty_toys_helicopter_animations_17_sprites_ADDRESS 0x7FDAu    /* 06BFDA */
#define krusty_toys_helicopter_animations_16_ADDRESS 0x7FE0u    /* 06BFE0 */
#define krusty_toys_helicopter_animations_16_sprites_ADDRESS 0x7FE8u    /* 06BFE8 */
#define krusty_toys_helicopter_animations_16_sprites_fill_ADDRESS 0x7FEEu    /* 06BFEE */
#define krusty_toys_helicopter_animations_16_sprites_rest_ADDRESS 0x6000u    /* 06C000 */
#define goon_with_hat_animations_ADDRESS 0x600Cu    /* 06C00C */
#define goon_with_hat_animations_0_ADDRESS 0x6082u    /* 06C082 */
#define goon_with_hat_animations_0_sprites_ADDRESS 0x608Au    /* 06C08A */
#define goon_with_hat_animations_1_ADDRESS 0x6096u    /* 06C096 */
#define goon_with_hat_animations_1_sprites_ADDRESS 0x60BAu    /* 06C0BA */
#define goon_with_hat_animations_1_sprites_2_ADDRESS 0x60D2u    /* 06C0D2 */
#define goon_with_hat_animations_1_sprites_3_ADDRESS 0x60EAu    /* 06C0EA */
#define goon_with_hat_animations_1_sprites_4_ADDRESS 0x6102u    /* 06C102 */
#define goon_with_hat_animations_1_sprites_5_ADDRESS 0x611Au    /* 06C11A */
#define goon_with_hat_animations_1_sprites_6_ADDRESS 0x6132u    /* 06C132 */
#define goon_with_hat_animations_1_sprites_7_ADDRESS 0x614Au    /* 06C14A */
#define goon_with_hat_animations_1_sprites_8_ADDRESS 0x6162u    /* 06C162 */
#define goon_with_hat_animations_2_ADDRESS 0x617Au    /* 06C17A */
#define goon_with_hat_animations_2_sprites_ADDRESS 0x619Eu    /* 06C19E */
#define goon_with_hat_animations_2_sprites_2_ADDRESS 0x61BCu    /* 06C1BC */
#define goon_with_hat_animations_2_sprites_3_ADDRESS 0x61D4u    /* 06C1D4 */
#define goon_with_hat_animations_2_sprites_4_ADDRESS 0x61ECu    /* 06C1EC */
#define goon_with_hat_animations_2_sprites_5_ADDRESS 0x6204u    /* 06C204 */
#define goon_with_hat_animations_2_sprites_6_ADDRESS 0x621Cu    /* 06C21C */
#define goon_with_hat_animations_2_sprites_7_ADDRESS 0x6234u    /* 06C234 */
#define goon_with_hat_animations_2_sprites_8_ADDRESS 0x624Cu    /* 06C24C */
#define goon_with_hat_animations_3_ADDRESS 0x6264u    /* 06C264 */
#define goon_with_hat_animations_3_sprites_ADDRESS 0x6288u    /* 06C288 */
#define goon_with_hat_animations_3_sprites_2_ADDRESS 0x62A0u    /* 06C2A0 */
#define goon_with_hat_animations_3_sprites_3_ADDRESS 0x62B8u    /* 06C2B8 */
#define goon_with_hat_animations_3_sprites_4_ADDRESS 0x62D0u    /* 06C2D0 */
#define goon_with_hat_animations_3_sprites_5_ADDRESS 0x62E8u    /* 06C2E8 */
#define goon_with_hat_animations_3_sprites_6_ADDRESS 0x6300u    /* 06C300 */
#define goon_with_hat_animations_3_sprites_7_ADDRESS 0x6318u    /* 06C318 */
#define goon_with_hat_animations_3_sprites_8_ADDRESS 0x6330u    /* 06C330 */
#define goon_with_hat_animations_4_ADDRESS 0x6348u    /* 06C348 */
#define goon_with_hat_animations_4_sprites_ADDRESS 0x6354u    /* 06C354 */
#define goon_with_hat_animations_4_sprites_2_ADDRESS 0x6360u    /* 06C360 */
#define goon_with_hat_animations_5_ADDRESS 0x636Cu    /* 06C36C */
#define goon_with_hat_animations_5_sprites_ADDRESS 0x6378u    /* 06C378 */
#define goon_with_hat_animations_5_sprites_2_ADDRESS 0x6384u    /* 06C384 */
#define goon_with_hat_animations_6_ADDRESS 0x6390u    /* 06C390 */
#define goon_with_hat_animations_6_sprites_ADDRESS 0x639Cu    /* 06C39C */
#define goon_with_hat_animations_6_sprites_2_ADDRESS 0x63A8u    /* 06C3A8 */
#define goon_with_hat_animations_7_ADDRESS 0x63B4u    /* 06C3B4 */
#define goon_with_hat_animations_7_sprites_ADDRESS 0x63C0u    /* 06C3C0 */
#define goon_with_hat_animations_7_sprites_2_ADDRESS 0x63CCu    /* 06C3CC */
#define goon_with_hat_animations_8_ADDRESS 0x63DEu    /* 06C3DE */
#define goon_with_hat_animations_8_sprites_ADDRESS 0x63F6u    /* 06C3F6 */
#define goon_with_hat_animations_8_sprites_2_ADDRESS 0x6408u    /* 06C408 */
#define goon_with_hat_animations_8_sprites_3_ADDRESS 0x641Au    /* 06C41A */
#define goon_with_hat_animations_8_sprites_4_ADDRESS 0x642Cu    /* 06C42C */
#define goon_with_hat_animations_8_sprites_5_ADDRESS 0x6444u    /* 06C444 */
#define goon_with_hat_animations_9_ADDRESS 0x6450u    /* 06C450 */
#define goon_with_hat_animations_9_sprites_ADDRESS 0x646Cu    /* 06C46C */
#define goon_with_hat_animations_9_sprites_2_ADDRESS 0x647Eu    /* 06C47E */
#define goon_with_hat_animations_9_sprites_3_ADDRESS 0x648Au    /* 06C48A */
#define goon_with_hat_animations_9_sprites_4_ADDRESS 0x649Cu    /* 06C49C */
#define goon_with_hat_animations_10_ADDRESS 0x64AEu    /* 06C4AE */
#define goon_with_hat_animations_10_sprites_ADDRESS 0x64C2u    /* 06C4C2 */
#define goon_with_hat_animations_10_sprites_2_ADDRESS 0x64CEu    /* 06C4CE */
#define goon_with_hat_animations_10_sprites_3_ADDRESS 0x64E0u    /* 06C4E0 */
#define goon_with_hat_animations_10_sprites_4_ADDRESS 0x64F2u    /* 06C4F2 */
#define goon_with_hat_animations_11_ADDRESS 0x64FEu    /* 06C4FE */
#define goon_with_hat_animations_11_sprites_ADDRESS 0x6516u    /* 06C516 */
#define goon_with_hat_animations_11_sprites_2_ADDRESS 0x652Eu    /* 06C52E */
#define goon_with_hat_animations_11_sprites_3_ADDRESS 0x6546u    /* 06C546 */
#define goon_with_hat_animations_11_sprites_4_ADDRESS 0x6558u    /* 06C558 */
#define goon_with_hat_animations_11_sprites_5_ADDRESS 0x6570u    /* 06C570 */
#define goon_with_hat_animations_12_ADDRESS 0x6588u    /* 06C588 */
#define goon_with_hat_animations_12_sprites_ADDRESS 0x65A8u    /* 06C5A8 */
#define goon_with_hat_animations_12_sprites_2_ADDRESS 0x65BAu    /* 06C5BA */
#define goon_with_hat_animations_12_sprites_3_ADDRESS 0x65D2u    /* 06C5D2 */
#define goon_with_hat_animations_12_sprites_4_ADDRESS 0x65EAu    /* 06C5EA */
#define goon_with_hat_animations_12_sprites_5_ADDRESS 0x6602u    /* 06C602 */
#define goon_with_hat_animations_12_sprites_6_ADDRESS 0x6614u    /* 06C614 */
#define goon_with_hat_animations_13_ADDRESS 0x6626u    /* 06C626 */
#define goon_with_hat_animations_13_sprites_ADDRESS 0x6632u    /* 06C632 */
#define goon_with_hat_animations_13_sprites_2_ADDRESS 0x6644u    /* 06C644 */
#define goon_with_hat_animations_14_ADDRESS 0x6656u    /* 06C656 */
#define goon_with_hat_animations_14_sprites_ADDRESS 0x667Au    /* 06C67A */
#define goon_with_hat_animations_14_sprites_2_ADDRESS 0x6692u    /* 06C692 */
#define goon_with_hat_animations_14_sprites_3_ADDRESS 0x66A4u    /* 06C6A4 */
#define goon_with_hat_animations_14_sprites_4_ADDRESS 0x66BCu    /* 06C6BC */
#define goon_with_hat_animations_14_sprites_5_ADDRESS 0x66C8u    /* 06C6C8 */
#define goon_with_hat_animations_15_ADDRESS 0x66D4u    /* 06C6D4 */
#define goon_with_hat_animations_15_sprites_ADDRESS 0x66F0u    /* 06C6F0 */
#define goon_with_hat_animations_15_sprites_2_ADDRESS 0x6702u    /* 06C702 */
#define goon_with_hat_animations_15_sprites_3_ADDRESS 0x6714u    /* 06C714 */
#define goon_with_hat_animations_15_sprites_4_ADDRESS 0x6732u    /* 06C732 */
#define goon_with_hat_animations_16_ADDRESS 0x6750u    /* 06C750 */
#define goon_with_hat_animations_16_sprites_ADDRESS 0x6774u    /* 06C774 */
#define goon_with_hat_animations_16_sprites_2_ADDRESS 0x678Cu    /* 06C78C */
#define goon_with_hat_animations_16_sprites_3_ADDRESS 0x679Eu    /* 06C79E */
#define goon_with_hat_animations_16_sprites_4_ADDRESS 0x67B0u    /* 06C7B0 */
#define goon_with_hat_animations_16_sprites_5_ADDRESS 0x67C2u    /* 06C7C2 */
#define goon_with_hat_animations_16_sprites_6_ADDRESS 0x67D4u    /* 06C7D4 */
#define goon_with_hat_animations_16_sprites_7_ADDRESS 0x67E6u    /* 06C7E6 */
#define goon_with_hat_animations_16_sprites_8_ADDRESS 0x67F8u    /* 06C7F8 */
#define goon_with_hat_animations_17_ADDRESS 0x6810u    /* 06C810 */
#define goon_with_hat_animations_17_sprites_ADDRESS 0x6834u    /* 06C834 */
#define goon_with_hat_animations_17_sprites_2_ADDRESS 0x6840u    /* 06C840 */
#define goon_with_hat_animations_17_sprites_3_ADDRESS 0x684Cu    /* 06C84C */
#define goon_with_hat_animations_17_sprites_4_ADDRESS 0x6858u    /* 06C858 */
#define goon_with_hat_animations_17_sprites_5_ADDRESS 0x6864u    /* 06C864 */
#define goon_with_hat_animations_17_sprites_6_ADDRESS 0x6870u    /* 06C870 */
#define goon_with_hat_animations_17_sprites_7_ADDRESS 0x687Cu    /* 06C87C */
#define goon_with_hat_animations_17_sprites_8_ADDRESS 0x6888u    /* 06C888 */
#define goon_with_hat_animations_18_ADDRESS 0x6894u    /* 06C894 */
#define goon_with_hat_animations_18_sprites_ADDRESS 0x68ACu    /* 06C8AC */
#define goon_with_hat_animations_18_sprites_2_ADDRESS 0x68BEu    /* 06C8BE */
#define goon_with_hat_animations_18_sprites_3_ADDRESS 0x68D0u    /* 06C8D0 */
#define goon_with_hat_animations_18_sprites_4_ADDRESS 0x68DCu    /* 06C8DC */
#define goon_with_hat_animations_19_ADDRESS 0x68E8u    /* 06C8E8 */
#define goon_with_hat_animations_19_sprites_ADDRESS 0x68FCu    /* 06C8FC */
#define goon_with_hat_animations_19_sprites_2_ADDRESS 0x6908u    /* 06C908 */
#define goon_with_hat_animations_19_sprites_3_ADDRESS 0x6920u    /* 06C920 */
#define goon_with_hat_animations_56_ADDRESS 0x6938u    /* 06C938 */
#define goon_with_hat_animations_56_sprites_ADDRESS 0x6950u    /* 06C950 */
#define goon_with_hat_animations_56_sprites_2_ADDRESS 0x695Cu    /* 06C95C */
#define goon_with_hat_animations_56_sprites_3_ADDRESS 0x696Eu    /* 06C96E */
#define goon_with_hat_animations_33_ADDRESS 0x6980u    /* 06C980 */
#define goon_with_hat_animations_33_sprites_ADDRESS 0x698Cu    /* 06C98C */
#define goon_with_hat_animations_33_sprites_2_ADDRESS 0x6998u    /* 06C998 */
#define goon_with_hat_animations_34_ADDRESS 0x69A4u    /* 06C9A4 */
#define goon_with_hat_animations_34_sprites_ADDRESS 0x69B8u    /* 06C9B8 */
#define goon_with_hat_animations_34_sprites_2_ADDRESS 0x69BEu    /* 06C9BE */
#define goon_with_hat_animations_34_sprites_3_ADDRESS 0x69CAu    /* 06C9CA */
#define goon_with_hat_animations_34_sprites_4_ADDRESS 0x69D6u    /* 06C9D6 */
#define goon_with_hat_animations_35_ADDRESS 0x69DCu    /* 06C9DC */
#define goon_with_hat_animations_35_sprites_ADDRESS 0x69F4u    /* 06C9F4 */
#define goon_with_hat_animations_35_sprites_2_ADDRESS 0x6A00u    /* 06CA00 */
#define goon_with_hat_animations_35_sprites_3_ADDRESS 0x6A18u    /* 06CA18 */
#define goon_with_hat_animations_35_sprites_4_ADDRESS 0x6A30u    /* 06CA30 */
#define goon_with_hat_animations_36_ADDRESS 0x6A42u    /* 06CA42 */
#define goon_with_hat_animations_36_sprites_ADDRESS 0x6A66u    /* 06CA66 */
#define goon_with_hat_animations_36_sprites_2_ADDRESS 0x6A72u    /* 06CA72 */
#define goon_with_hat_animations_36_sprites_3_ADDRESS 0x6A84u    /* 06CA84 */
#define goon_with_hat_animations_37_ADDRESS 0x6A96u    /* 06CA96 */
#define goon_with_hat_animations_37_sprites_ADDRESS 0x6ABAu    /* 06CABA */
#define goon_with_hat_animations_37_sprites_2_ADDRESS 0x6AC6u    /* 06CAC6 */
#define goon_with_hat_animations_37_sprites_3_ADDRESS 0x6AD8u    /* 06CAD8 */
#define goon_with_hat_animations_37_sprites_4_ADDRESS 0x6AF0u    /* 06CAF0 */
#define goon_with_hat_animations_37_sprites_5_ADDRESS 0x6B08u    /* 06CB08 */
#define goon_with_hat_animations_37_sprites_6_ADDRESS 0x6B26u    /* 06CB26 */
#define goon_with_hat_animations_37_sprites_7_ADDRESS 0x6B3Eu    /* 06CB3E */
#define goon_with_hat_animations_37_sprites_8_ADDRESS 0x6B56u    /* 06CB56 */
#define goon_with_hat_animations_38_ADDRESS 0x6B68u    /* 06CB68 */
#define goon_with_hat_animations_38_sprites_ADDRESS 0x6B74u    /* 06CB74 */
#define goon_with_hat_animations_39_ADDRESS 0x6B86u    /* 06CB86 */
#define goon_with_hat_animations_39_sprites_ADDRESS 0x6B9Au    /* 06CB9A */
#define goon_with_hat_animations_39_sprites_2_ADDRESS 0x6BA6u    /* 06CBA6 */
#define goon_with_hat_animations_39_sprites_3_ADDRESS 0x6BB8u    /* 06CBB8 */
#define goon_with_hat_animations_39_sprites_4_ADDRESS 0x6BCAu    /* 06CBCA */
#define goon_with_hat_animations_40_ADDRESS 0x6BE8u    /* 06CBE8 */
#define goon_with_hat_animations_40_sprites_ADDRESS 0x6BF0u    /* 06CBF0 */
#define goon_with_hat_animations_41_ADDRESS 0x6BFCu    /* 06CBFC */
#define goon_with_hat_animations_41_sprites_ADDRESS 0x6C18u    /* 06CC18 */
#define goon_with_hat_animations_41_sprites_2_ADDRESS 0x6C24u    /* 06CC24 */
#define goon_with_hat_animations_41_sprites_3_ADDRESS 0x6C3Cu    /* 06CC3C */
#define goon_with_hat_animations_41_sprites_4_ADDRESS 0x6C54u    /* 06CC54 */
#define goon_with_hat_animations_41_sprites_5_ADDRESS 0x6C66u    /* 06CC66 */
#define goon_with_hat_animations_42_ADDRESS 0x6C7Eu    /* 06CC7E */
#define goon_with_hat_animations_42_sprites_ADDRESS 0x6C92u    /* 06CC92 */
#define goon_with_hat_animations_42_sprites_2_ADDRESS 0x6C98u    /* 06CC98 */
#define goon_with_hat_animations_42_sprites_3_ADDRESS 0x6C9Eu    /* 06CC9E */
#define goon_with_hat_animations_43_ADDRESS 0x6CA4u    /* 06CCA4 */
#define goon_with_hat_animations_43_sprites_ADDRESS 0x6CD4u    /* 06CCD4 */
#define goon_with_hat_animations_43_sprites_2_ADDRESS 0x6CDAu    /* 06CCDA */
#define goon_with_hat_animations_43_sprites_3_ADDRESS 0x6CECu    /* 06CCEC */
#define goon_with_hat_animations_43_sprites_4_ADDRESS 0x6CF8u    /* 06CCF8 */
#define goon_with_hat_animations_43_sprites_5_ADDRESS 0x6D04u    /* 06CD04 */
#define goon_with_hat_animations_43_sprites_6_ADDRESS 0x6D10u    /* 06CD10 */
#define goon_with_hat_animations_43_sprites_7_ADDRESS 0x6D1Cu    /* 06CD1C */
#define goon_with_hat_animations_43_sprites_8_ADDRESS 0x6D28u    /* 06CD28 */
#define goon_with_hat_animations_43_sprites_9_ADDRESS 0x6D34u    /* 06CD34 */
#define goon_with_hat_animations_43_sprites_10_ADDRESS 0x6D52u    /* 06CD52 */
#define goon_with_hat_animations_44_ADDRESS 0x6D6Au    /* 06CD6A */
#define goon_with_hat_animations_44_sprites_ADDRESS 0x6D7Au    /* 06CD7A */
#define goon_with_hat_animations_44_sprites_2_ADDRESS 0x6D8Cu    /* 06CD8C */
#define goon_with_hat_animations_44_sprites_2_rest_ADDRESS 0x6D9Eu    /* 06CD9E */
#define goon_with_hat_animations_45_ADDRESS 0x6DB0u    /* 06CDB0 */
#define goon_with_hat_animations_45_sprites_ADDRESS 0x6DB8u    /* 06CDB8 */
#define goon_with_hat_animations_49_ADDRESS 0x6DBEu    /* 06CDBE */
#define goon_with_hat_animations_49_sprites_ADDRESS 0x6DD2u    /* 06CDD2 */
#define goon_with_hat_animations_49_sprites_2_ADDRESS 0x6DDEu    /* 06CDDE */
#define goon_with_hat_animations_49_sprites_3_ADDRESS 0x6DEAu    /* 06CDEA */
#define goon_with_hat_animations_49_sprites_4_ADDRESS 0x6DF6u    /* 06CDF6 */
#define goon_with_hat_animations_50_ADDRESS 0x6E02u    /* 06CE02 */
#define goon_with_hat_animations_50_sprites_ADDRESS 0x6E1Au    /* 06CE1A */
#define goon_with_hat_animations_50_sprites_2_ADDRESS 0x6E26u    /* 06CE26 */
#define goon_with_hat_animations_50_sprites_3_ADDRESS 0x6E32u    /* 06CE32 */
#define goon_with_hat_animations_50_sprites_4_ADDRESS 0x6E3Eu    /* 06CE3E */
#define goon_with_hat_animations_20_ADDRESS 0x6E50u    /* 06CE50 */
#define goon_with_hat_animations_20_sprites_ADDRESS 0x6E58u    /* 06CE58 */
#define goon_with_hat_animations_51_ADDRESS 0x6E64u    /* 06CE64 */
#define goon_with_hat_animations_51_sprites_ADDRESS 0x6E88u    /* 06CE88 */
#define goon_with_hat_animations_51_sprites_2_ADDRESS 0x6EA6u    /* 06CEA6 */
#define goon_with_hat_animations_51_sprites_3_ADDRESS 0x6EC4u    /* 06CEC4 */
#define goon_with_hat_animations_51_sprites_4_ADDRESS 0x6EE2u    /* 06CEE2 */
#define goon_with_hat_animations_51_sprites_5_ADDRESS 0x6F00u    /* 06CF00 */
#define goon_with_hat_animations_51_sprites_6_ADDRESS 0x6F1Eu    /* 06CF1E */
#define goon_with_hat_animations_51_sprites_7_ADDRESS 0x6F3Cu    /* 06CF3C */
#define goon_with_hat_animations_51_sprites_8_ADDRESS 0x6F5Au    /* 06CF5A */
#define goon_with_hat_animations_52_ADDRESS 0x6F78u    /* 06CF78 */
#define goon_with_hat_animations_52_sprites_ADDRESS 0x6F8Cu    /* 06CF8C */
#define goon_with_hat_animations_52_sprites_2_ADDRESS 0x6F92u    /* 06CF92 */
#define goon_with_hat_animations_52_sprites_3_ADDRESS 0x6F98u    /* 06CF98 */
#define goon_with_hat_animations_52_sprites_4_ADDRESS 0x6F9Eu    /* 06CF9E */
#define goon_with_hat_animations_21_ADDRESS 0x6FA4u    /* 06CFA4 */
#define goon_with_hat_animations_21_sprites_ADDRESS 0x6FB4u    /* 06CFB4 */
#define goon_with_hat_animations_21_sprites_2_ADDRESS 0x6FC0u    /* 06CFC0 */
#define goon_with_hat_animations_21_sprites_3_ADDRESS 0x6FCCu    /* 06CFCC */
#define goon_with_hat_animations_22_ADDRESS 0x6FD8u    /* 06CFD8 */
#define goon_with_hat_animations_22_sprites_ADDRESS 0x6FE8u    /* 06CFE8 */
#define goon_with_hat_animations_22_sprites_2_ADDRESS 0x6FF4u    /* 06CFF4 */
#define goon_with_hat_animations_22_sprites_3_ADDRESS 0x7000u    /* 06D000 */
#define goon_with_hat_animations_53_ADDRESS 0x700Cu    /* 06D00C */
#define goon_with_hat_animations_53_sprites_ADDRESS 0x7030u    /* 06D030 */
#define goon_with_hat_animations_53_sprites_2_ADDRESS 0x704Eu    /* 06D04E */
#define goon_with_hat_animations_53_sprites_3_ADDRESS 0x706Cu    /* 06D06C */
#define goon_with_hat_animations_53_sprites_4_ADDRESS 0x708Au    /* 06D08A */
#define goon_with_hat_animations_53_sprites_5_ADDRESS 0x70A8u    /* 06D0A8 */
#define goon_with_hat_animations_53_sprites_6_ADDRESS 0x70C6u    /* 06D0C6 */
#define goon_with_hat_animations_53_sprites_7_ADDRESS 0x70E4u    /* 06D0E4 */
#define goon_with_hat_animations_53_sprites_8_ADDRESS 0x7102u    /* 06D102 */
#define goon_with_hat_animations_55_ADDRESS 0x7120u    /* 06D120 */
#define goon_with_hat_animations_55_sprites_ADDRESS 0x712Cu    /* 06D12C */
#define goon_with_hat_animations_55_sprites_2_ADDRESS 0x7132u    /* 06D132 */
#define goon_with_hat_animations_23_ADDRESS 0x7138u    /* 06D138 */
#define goon_with_hat_animations_23_sprites_ADDRESS 0x714Cu    /* 06D14C */
#define goon_with_hat_animations_23_sprites_2_ADDRESS 0x716Au    /* 06D16A */
#define goon_with_hat_animations_23_sprites_3_ADDRESS 0x7188u    /* 06D188 */
#define goon_with_hat_animations_23_sprites_4_ADDRESS 0x71A6u    /* 06D1A6 */
#define goon_with_hat_animations_24_ADDRESS 0x71C4u    /* 06D1C4 */
#define goon_with_hat_animations_57_ADDRESS 0x71D8u    /* 06D1D8 */
#define goon_with_hat_animations_57_sprites_ADDRESS 0x71F0u    /* 06D1F0 */
#define goon_with_hat_animations_57_sprites_2_ADDRESS 0x7202u    /* 06D202 */
#define goon_with_hat_animations_57_sprites_3_ADDRESS 0x720Eu    /* 06D20E */
#define goon_with_hat_animations_57_sprites_4_ADDRESS 0x7220u    /* 06D220 */
#define goon_with_hat_animations_57_sprites_5_ADDRESS 0x7238u    /* 06D238 */
#define goon_with_hat_animations_58_ADDRESS 0x724Au    /* 06D24A */
#define goon_with_hat_animations_58_sprites_ADDRESS 0x725Au    /* 06D25A */
#define goon_with_hat_animations_58_sprites_2_ADDRESS 0x726Cu    /* 06D26C */
#define bear_animations_ADDRESS 0x727Eu    /* 06D27E */
#define bear_animations_0_ADDRESS 0x729Eu    /* 06D29E */
#define bear_animations_0_sprites_ADDRESS 0x72B6u    /* 06D2B6 */
#define bear_animations_0_sprites_2_ADDRESS 0x72D4u    /* 06D2D4 */
#define bear_animations_0_sprites_3_ADDRESS 0x72F8u    /* 06D2F8 */
#define bear_animations_0_sprites_4_ADDRESS 0x731Cu    /* 06D31C */
#define bear_animations_0_sprites_5_ADDRESS 0x7340u    /* 06D340 */
#define bear_animations_1_ADDRESS 0x735Eu    /* 06D35E */
#define bear_animations_1_sprites_ADDRESS 0x7372u    /* 06D372 */
#define bear_animations_1_sprites_2_ADDRESS 0x739Cu    /* 06D39C */
#define bear_animations_1_sprites_3_ADDRESS 0x73C0u    /* 06D3C0 */
#define bear_animations_1_sprites_4_ADDRESS 0x73EAu    /* 06D3EA */
#define bear_animations_2_ADDRESS 0x7402u    /* 06D402 */
#define bear_animations_2_sprites_ADDRESS 0x740Eu    /* 06D40E */
#define bear_animations_2_sprites_2_ADDRESS 0x7426u    /* 06D426 */
#define bear_animations_3_ADDRESS 0x7456u    /* 06D456 */
#define bear_animations_3_sprites_ADDRESS 0x7462u    /* 06D462 */
#define bear_animations_3_sprites_2_ADDRESS 0x7480u    /* 06D480 */
#define bear_animations_4_ADDRESS 0x749Eu    /* 06D49E */
#define bear_animations_4_sprites_ADDRESS 0x74B2u    /* 06D4B2 */
#define bear_animations_4_sprites_2_ADDRESS 0x74D0u    /* 06D4D0 */
#define bear_animations_4_sprites_3_ADDRESS 0x74EEu    /* 06D4EE */
#define bear_animations_5_ADDRESS 0x7512u    /* 06D512 */
#define bear_animations_5_sprites_ADDRESS 0x751Au    /* 06D51A */
#define bear_animations_6_ADDRESS 0x754Au    /* 06D54A */
#define bear_animations_6_sprites_ADDRESS 0x7556u    /* 06D556 */
#define bear_animations_6_sprites_2_ADDRESS 0x7574u    /* 06D574 */
#define bear_animations_7_ADDRESS 0x7592u    /* 06D592 */
#define bear_animations_7_sprites_ADDRESS 0x75B2u    /* 06D5B2 */
#define bear_animations_7_sprites_2_ADDRESS 0x75CAu    /* 06D5CA */
#define bear_animations_7_sprites_3_ADDRESS 0x75E2u    /* 06D5E2 */
#define bear_animations_7_sprites_4_ADDRESS 0x75FAu    /* 06D5FA */
#define bear_animations_8_ADDRESS 0x7612u    /* 06D612 */
#define bear_animations_8_sprites_ADDRESS 0x761Eu    /* 06D61E */
#define bear_animations_8_sprites_2_ADDRESS 0x7636u    /* 06D636 */
#define bear_animations_9_ADDRESS 0x765Au    /* 06D65A */
#define bear_animations_9_sprites_ADDRESS 0x767Au    /* 06D67A */
#define bear_animations_9_sprites_2_ADDRESS 0x769Eu    /* 06D69E */
#define bear_animations_9_sprites_3_ADDRESS 0x76BCu    /* 06D6BC */
#define bear_animations_10_ADDRESS 0x76DAu    /* 06D6DA */
#define bear_animations_10_sprites_ADDRESS 0x770Au    /* 06D70A */
#define bear_animations_10_sprites_2_ADDRESS 0x7728u    /* 06D728 */
#define bear_animations_10_sprites_3_ADDRESS 0x7746u    /* 06D746 */
#define bear_animations_10_sprites_4_ADDRESS 0x7764u    /* 06D764 */
#define bear_animations_11_ADDRESS 0x7782u    /* 06D782 */
#define bear_animations_11_sprites_ADDRESS 0x779Eu    /* 06D79E */
#define bear_animations_11_sprites_2_ADDRESS 0x77BCu    /* 06D7BC */
#define bear_animations_12_ADDRESS 0x77D4u    /* 06D7D4 */
#define bear_animations_12_sprites_ADDRESS 0x77E8u    /* 06D7E8 */
#define bear_animations_12_sprites_2_ADDRESS 0x77FAu    /* 06D7FA */
#define bear_animations_12_sprites_3_ADDRESS 0x7806u    /* 06D806 */
#define bear_animations_12_sprites_4_ADDRESS 0x7812u    /* 06D812 */
#define bear_animations_13_ADDRESS 0x7824u    /* 06D824 */
#define bear_animations_13_sprites_ADDRESS 0x7838u    /* 06D838 */
#define bear_animations_13_sprites_2_ADDRESS 0x7856u    /* 06D856 */
#define bear_animations_13_sprites_3_ADDRESS 0x7880u    /* 06D880 */
#define bear_animations_13_sprites_4_ADDRESS 0x78A4u    /* 06D8A4 */
#define bear_animations_14_ADDRESS 0x78CEu    /* 06D8CE */
#define bear_animations_14_sprites_ADDRESS 0x78D6u    /* 06D8D6 */
#define bear_animations_15_ADDRESS 0x78F4u    /* 06D8F4 */
#define bear_animations_15_sprites_ADDRESS 0x7904u    /* 06D904 */
#define bear_animations_15_sprites_2_ADDRESS 0x7910u    /* 06D910 */
#define bear_animations_15_sprites_3_ADDRESS 0x791Cu    /* 06D91C */
#define kind_B6_animations_ADDRESS 0x7928u    /* 06D928 */
#define posters_animations_ADDRESS 0x799Eu    /* 06D99E */
#define posters_animations_0_ADDRESS 0x79AAu    /* 06D9AA */
#define posters_animations_0_sprites_ADDRESS 0x79EEu    /* 06D9EE */
#define posters_animations_0_sprites_2_ADDRESS 0x79F4u    /* 06D9F4 */
#define posters_animations_0_sprites_3_ADDRESS 0x79FAu    /* 06D9FA */
#define posters_animations_0_sprites_4_ADDRESS 0x7A00u    /* 06DA00 */
#define posters_animations_0_sprites_5_ADDRESS 0x7A06u    /* 06DA06 */
#define posters_animations_0_sprites_6_ADDRESS 0x7A0Cu    /* 06DA0C */
#define posters_animations_0_sprites_7_ADDRESS 0x7A12u    /* 06DA12 */
#define posters_animations_0_sprites_8_ADDRESS 0x7A18u    /* 06DA18 */
#define posters_animations_1_ADDRESS 0x7A1Eu    /* 06DA1E */
#define posters_animations_1_sprites_ADDRESS 0x7A62u    /* 06DA62 */
#define posters_animations_1_sprites_2_ADDRESS 0x7A68u    /* 06DA68 */
#define posters_animations_1_sprites_3_ADDRESS 0x7A6Eu    /* 06DA6E */
#define posters_animations_1_sprites_4_ADDRESS 0x7A74u    /* 06DA74 */
#define posters_animations_1_sprites_5_ADDRESS 0x7A7Au    /* 06DA7A */
#define posters_animations_1_sprites_6_ADDRESS 0x7A80u    /* 06DA80 */
#define posters_animations_1_sprites_7_ADDRESS 0x7A86u    /* 06DA86 */
#define posters_animations_1_sprites_8_ADDRESS 0x7A8Cu    /* 06DA8C */
#define posters_animations_1_sprites_9_ADDRESS 0x7A92u    /* 06DA92 */
#define posters_animations_1_sprites_10_ADDRESS 0x7A98u    /* 06DA98 */
#define posters_animations_1_sprites_11_ADDRESS 0x7A9Eu    /* 06DA9E */
#define posters_animations_2_ADDRESS 0x7AA4u    /* 06DAA4 */
#define posters_animations_2_sprites_ADDRESS 0x7AC4u    /* 06DAC4 */
#define posters_animations_2_sprites_2_ADDRESS 0x7ACAu    /* 06DACA */
#define posters_animations_2_sprites_3_ADDRESS 0x7AD0u    /* 06DAD0 */
#define posters_animations_2_sprites_4_ADDRESS 0x7AD6u    /* 06DAD6 */
#define posters_animations_2_sprites_5_ADDRESS 0x7ADCu    /* 06DADC */
#define posters_animations_2_sprites_6_ADDRESS 0x7AE2u    /* 06DAE2 */
#define posters_animations_2_sprites_7_ADDRESS 0x7AEEu    /* 06DAEE */
#define posters_animations_4_ADDRESS 0x7AF4u    /* 06DAF4 */
#define posters_animations_4_sprites_ADDRESS 0x7B18u    /* 06DB18 */
#define posters_animations_4_sprites_2_ADDRESS 0x7B2Au    /* 06DB2A */
#define posters_animations_5_ADDRESS 0x7B3Cu    /* 06DB3C */
#define posters_animations_5_sprites_ADDRESS 0x7B54u    /* 06DB54 */
#define posters_animations_5_sprites_2_ADDRESS 0x7B66u    /* 06DB66 */
#define posters_animations_5_sprites_3_ADDRESS 0x7B78u    /* 06DB78 */
#define posters_animations_5_sprites_4_ADDRESS 0x7B8Au    /* 06DB8A */
#define posters_animations_5_sprites_5_ADDRESS 0x7B9Cu    /* 06DB9C */
#define posters_animations_3_ADDRESS 0x7BAEu    /* 06DBAE */
#define posters_animations_3_sprites_ADDRESS 0x7BD2u    /* 06DBD2 */
#define posters_animations_3_sprites_2_ADDRESS 0x7BDEu    /* 06DBDE */
#define posters_animations_3_sprites_3_ADDRESS 0x7BEAu    /* 06DBEA */
#define drink_vendor_animations_ADDRESS 0x7C0Eu    /* 06DC0E */
#define drink_vendor_animations_0_ADDRESS 0x7C14u    /* 06DC14 */
#define drink_vendor_animations_0_sprites_ADDRESS 0x7C24u    /* 06DC24 */
#define drink_vendor_animations_0_sprites_2_ADDRESS 0x7C3Cu    /* 06DC3C */
#define drink_vendor_animations_0_sprites_3_ADDRESS 0x7C54u    /* 06DC54 */
#define drink_vendor_animations_1_ADDRESS 0x7C6Cu    /* 06DC6C */
#define drink_vendor_animations_1_sprites_ADDRESS 0x7C80u    /* 06DC80 */
#define drink_vendor_animations_1_sprites_2_ADDRESS 0x7C9Eu    /* 06DC9E */
#define drink_vendor_animations_2_ADDRESS 0x7CBCu    /* 06DCBC */
#define drink_vendor_animations_2_sprites_ADDRESS 0x7CD0u    /* 06DCD0 */
#define drink_vendor_animations_2_sprites_2_ADDRESS 0x7CE2u    /* 06DCE2 */
#define drink_vendor_animations_2_sprites_3_ADDRESS 0x7CF4u    /* 06DCF4 */
#define drink_vendor_animations_2_sprites_4_ADDRESS 0x7D0Cu    /* 06DD0C */
#define burger_eater_animations_ADDRESS 0x7D1Eu    /* 06DD1E */
#define burger_eater_animations_0_ADDRESS 0x7D24u    /* 06DD24 */
#define burger_eater_animations_0_sprites_ADDRESS 0x7D74u    /* 06DD74 */
#define burger_eater_animations_0_sprites_2_ADDRESS 0x7D8Cu    /* 06DD8C */
#define burger_eater_animations_0_sprites_3_ADDRESS 0x7D9Eu    /* 06DD9E */
#define burger_eater_animations_0_sprites_4_ADDRESS 0x7DB0u    /* 06DDB0 */
#define burger_eater_animations_0_sprites_5_ADDRESS 0x7DC8u    /* 06DDC8 */
#define burger_eater_animations_0_sprites_6_ADDRESS 0x7DE6u    /* 06DDE6 */
#define burger_eater_animations_0_sprites_7_ADDRESS 0x7E04u    /* 06DE04 */
#define burger_eater_animations_1_ADDRESS 0x7E1Cu    /* 06DE1C */
#define burger_eater_animations_1_sprites_ADDRESS 0x7E24u    /* 06DE24 */
#define burger_eater_animations_2_ADDRESS 0x7E2Au    /* 06DE2A */
#define burger_eater_animations_2_sprites_ADDRESS 0x7E3Au    /* 06DE3A */
#define burger_eater_animations_2_sprites_2_ADDRESS 0x7E4Cu    /* 06DE4C */
#define burger_eater_animations_2_sprites_3_ADDRESS 0x7E64u    /* 06DE64 */
#define burger_eater_animations_2_sprites_3_fill_ADDRESS 0x7E7Cu    /* 06DE7C */
#define burger_eater_animations_2_sprites_3_rest_ADDRESS 0x6000u    /* 06E000 */
#define krusty_balloon_animations_2_ADDRESS 0x6008u    /* 06E008 */
#define krusty_balloon_animations_2_0_ADDRESS 0x601Eu    /* 06E01E */
#define krusty_balloon_animations_2_0_sprites_ADDRESS 0x602Eu    /* 06E02E */
#define krusty_balloon_animations_2_0_sprites_2_ADDRESS 0x6064u    /* 06E064 */
#define krusty_balloon_animations_2_0_sprites_3_ADDRESS 0x609Au    /* 06E09A */
#define krusty_balloon_animations_2_1_ADDRESS 0x60D0u    /* 06E0D0 */
#define krusty_balloon_animations_2_1_sprites_ADDRESS 0x60E4u    /* 06E0E4 */
#define krusty_balloon_animations_2_1_sprites_2_ADDRESS 0x6132u    /* 06E132 */
#define krusty_balloon_animations_2_1_sprites_3_ADDRESS 0x6180u    /* 06E180 */
#define krusty_balloon_animations_2_2_ADDRESS 0x61CEu    /* 06E1CE */
#define krusty_balloon_animations_2_2_sprites_ADDRESS 0x61D6u    /* 06E1D6 */
#define krusty_balloon_animations_2_3_ADDRESS 0x6230u    /* 06E230 */
#define krusty_balloon_animations_2_3_sprites_ADDRESS 0x6238u    /* 06E238 */
#define krusty_balloon_animations_2_4_ADDRESS 0x6292u    /* 06E292 */
#define krusty_balloon_animations_2_4_sprites_ADDRESS 0x62C6u    /* 06E2C6 */
#define krusty_balloon_animations_2_4_sprites_2_ADDRESS 0x62FCu    /* 06E2FC */
#define krusty_balloon_animations_2_4_sprites_3_ADDRESS 0x6332u    /* 06E332 */
#define krusty_balloon_animations_2_4_sprites_4_ADDRESS 0x6368u    /* 06E368 */
#define krusty_balloon_animations_2_4_sprites_5_ADDRESS 0x639Eu    /* 06E39E */
#define krusty_balloon_animations_2_4_sprites_6_ADDRESS 0x63D4u    /* 06E3D4 */
#define krusty_balloon_animations_2_4_sprites_7_ADDRESS 0x640Au    /* 06E40A */
#define krusty_balloon_animations_2_5_ADDRESS 0x6446u    /* 06E446 */
#define krusty_balloon_animations_2_5_sprites_ADDRESS 0x6456u    /* 06E456 */
#define krusty_balloon_animations_2_5_sprites_2_ADDRESS 0x64A4u    /* 06E4A4 */
#define krusty_balloon_animations_2_6_ADDRESS 0x64F2u    /* 06E4F2 */
#define krusty_balloon_animations_2_6_sprites_ADDRESS 0x6502u    /* 06E502 */
#define krusty_balloon_animations_2_6_sprites_2_ADDRESS 0x6508u    /* 06E508 */
#define krusty_balloon_animations_2_6_sprites_3_ADDRESS 0x650Eu    /* 06E50E */
#define krusty_balloon_animations_2_7_ADDRESS 0x6514u    /* 06E514 */
#define krusty_balloon_animations_2_7_sprites_ADDRESS 0x6528u    /* 06E528 */
#define krusty_balloon_animations_2_8_ADDRESS 0x652Eu    /* 06E52E */
#define krusty_balloon_animations_2_8_sprites_ADDRESS 0x6536u    /* 06E536 */
#define krusty_balloon_animations_2_9_ADDRESS 0x6590u    /* 06E590 */
#define krusty_balloon_animations_2_9_sprites_ADDRESS 0x65C4u    /* 06E5C4 */
#define krusty_balloon_animations_2_9_sprites_2_ADDRESS 0x65FAu    /* 06E5FA */
#define krusty_balloon_animations_2_9_sprites_3_ADDRESS 0x6630u    /* 06E630 */
#define krusty_balloon_animations_2_9_sprites_4_ADDRESS 0x6666u    /* 06E666 */
#define krusty_balloon_animations_2_9_sprites_5_ADDRESS 0x669Cu    /* 06E69C */
#define krusty_balloon_animations_2_9_sprites_6_ADDRESS 0x66D2u    /* 06E6D2 */
#define krusty_balloon_animations_2_9_sprites_7_ADDRESS 0x6708u    /* 06E708 */
#define krusty_balloon_animations_2_10_ADDRESS 0x6744u    /* 06E744 */
#define krusty_balloon_animations_2_10_sprites_ADDRESS 0x676Cu    /* 06E76C */
#define krusty_balloon_animations_2_10_sprites_2_ADDRESS 0x67BAu    /* 06E7BA */
#define krusty_balloon_animations_2_10_sprites_3_ADDRESS 0x6808u    /* 06E808 */
#define krusty_balloon_animations_2_10_sprites_4_ADDRESS 0x6856u    /* 06E856 */
#define krusty_balloon_animations_2_10_sprites_5_ADDRESS 0x68A4u    /* 06E8A4 */
#define moe_animations_ADDRESS 0x68FEu    /* 06E8FE */
#define moe_animations_0_ADDRESS 0x6910u    /* 06E910 */
#define moe_animations_0_sprites_ADDRESS 0x6920u    /* 06E920 */
#define moe_animations_0_sprites_2_ADDRESS 0x6932u    /* 06E932 */
#define moe_animations_0_sprites_3_ADDRESS 0x694Au    /* 06E94A */
#define moe_animations_1_ADDRESS 0x6962u    /* 06E962 */
#define moe_animations_1_sprites_ADDRESS 0x696Eu    /* 06E96E */
#define moe_animations_1_sprites_2_ADDRESS 0x6980u    /* 06E980 */
#define moe_animations_2_ADDRESS 0x698Cu    /* 06E98C */
#define moe_animations_2_sprites_ADDRESS 0x699Cu    /* 06E99C */
#define moe_animations_2_sprites_2_ADDRESS 0x69BAu    /* 06E9BA */
#define moe_animations_2_sprites_3_ADDRESS 0x69CCu    /* 06E9CC */
#define moe_animations_3_ADDRESS 0x69DEu    /* 06E9DE */
#define moe_animations_3_sprites_ADDRESS 0x69F2u    /* 06E9F2 */
#define moe_animations_4_ADDRESS 0x69FEu    /* 06E9FE */
#define moe_animations_5_ADDRESS 0x6A0Au    /* 06EA0A */
#define moe_animations_5_sprites_ADDRESS 0x6A1Eu    /* 06EA1E */
#define moe_animations_5_sprites_2_ADDRESS 0x6A4Eu    /* 06EA4E */
#define moe_animations_6_ADDRESS 0x6A84u    /* 06EA84 */
#define moe_animations_6_sprites_ADDRESS 0x6A8Cu    /* 06EA8C */
#define moe_animations_7_ADDRESS 0x6A92u    /* 06EA92 */
#define moe_animations_7_sprites_ADDRESS 0x6AC6u    /* 06EAC6 */
#define moe_animations_7_sprites_2_ADDRESS 0x6ACCu    /* 06EACC */
#define moe_animations_7_sprites_3_ADDRESS 0x6AD8u    /* 06EAD8 */
#define moe_animations_7_sprites_4_ADDRESS 0x6AEAu    /* 06EAEA */
#define moe_animations_7_sprites_5_ADDRESS 0x6B0Eu    /* 06EB0E */
#define moe_animations_7_sprites_6_ADDRESS 0x6B3Eu    /* 06EB3E */
#define moe_animations_7_sprites_7_ADDRESS 0x6B68u    /* 06EB68 */
#define moe_animations_7_sprites_8_ADDRESS 0x6B92u    /* 06EB92 */
#define moe_animations_7_sprites_9_ADDRESS 0x6BB6u    /* 06EBB6 */
#define moe_animations_7_sprites_10_ADDRESS 0x6BCEu    /* 06EBCE */
#define moe_animations_8_ADDRESS 0x6BD4u    /* 06EBD4 */
#define moe_animations_8_sprites_ADDRESS 0x6C20u    /* 06EC20 */
#define moe_animations_8_sprites_2_ADDRESS 0x6C26u    /* 06EC26 */
#define moe_animations_8_sprites_3_ADDRESS 0x6C32u    /* 06EC32 */
#define moe_animations_8_sprites_4_ADDRESS 0x6C5Cu    /* 06EC5C */
#define moe_animations_8_sprites_5_ADDRESS 0x6C86u    /* 06EC86 */
#define moe_animations_8_sprites_6_ADDRESS 0x6CB0u    /* 06ECB0 */
#define moe_animations_8_sprites_7_ADDRESS 0x6CDAu    /* 06ECDA */
#define moe_animations_8_sprites_8_ADDRESS 0x6D04u    /* 06ED04 */
#define moe_animations_8_sprites_9_ADDRESS 0x6D28u    /* 06ED28 */
#define moe_animations_8_sprites_10_ADDRESS 0x6D46u    /* 06ED46 */
#define moe_animations_8_sprites_11_ADDRESS 0x6D64u    /* 06ED64 */
#define moe_animations_8_sprites_12_ADDRESS 0x6D76u    /* 06ED76 */
#define robot_animations_ADDRESS 0x6D7Cu    /* 06ED7C */
#define robot_animations_0_ADDRESS 0x6DBAu    /* 06EDBA */
#define robot_animations_0_sprites_ADDRESS 0x6DEEu    /* 06EDEE */
#define robot_animations_0_sprites_2_ADDRESS 0x6E12u    /* 06EE12 */
#define robot_animations_0_sprites_3_ADDRESS 0x6E36u    /* 06EE36 */
#define robot_animations_0_sprites_4_ADDRESS 0x6E5Au    /* 06EE5A */
#define robot_animations_0_sprites_5_ADDRESS 0x6E7Eu    /* 06EE7E */
#define robot_animations_0_sprites_6_ADDRESS 0x6EA2u    /* 06EEA2 */
#define robot_animations_0_sprites_7_ADDRESS 0x6EC6u    /* 06EEC6 */
#define robot_animations_0_sprites_8_ADDRESS 0x6EEAu    /* 06EEEA */
#define robot_animations_0_sprites_9_ADDRESS 0x6F0Eu    /* 06EF0E */
#define robot_animations_0_sprites_10_ADDRESS 0x6F32u    /* 06EF32 */
#define robot_animations_0_sprites_11_ADDRESS 0x6F56u    /* 06EF56 */
#define robot_animations_0_sprites_12_ADDRESS 0x6F7Au    /* 06EF7A */
#define robot_animations_1_ADDRESS 0x6F9Eu    /* 06EF9E */
#define robot_animations_1_sprites_ADDRESS 0x6FC2u    /* 06EFC2 */
#define robot_animations_1_sprites_2_ADDRESS 0x6FE0u    /* 06EFE0 */
#define robot_animations_1_sprites_3_ADDRESS 0x7004u    /* 06F004 */
#define robot_animations_1_sprites_4_ADDRESS 0x7028u    /* 06F028 */
#define robot_animations_1_sprites_5_ADDRESS 0x704Cu    /* 06F04C */
#define robot_animations_1_sprites_6_ADDRESS 0x7070u    /* 06F070 */
#define robot_animations_1_sprites_7_ADDRESS 0x7094u    /* 06F094 */
#define robot_animations_1_sprites_8_ADDRESS 0x70B8u    /* 06F0B8 */
#define robot_animations_16_ADDRESS 0x70DCu    /* 06F0DC */
#define robot_animations_16_sprites_ADDRESS 0x7108u    /* 06F108 */
#define robot_animations_16_sprites_2_ADDRESS 0x712Cu    /* 06F12C */
#define robot_animations_16_sprites_3_ADDRESS 0x7150u    /* 06F150 */
#define robot_animations_16_sprites_4_ADDRESS 0x7174u    /* 06F174 */
#define robot_animations_16_sprites_5_ADDRESS 0x7198u    /* 06F198 */
#define robot_animations_16_sprites_6_ADDRESS 0x71BCu    /* 06F1BC */
#define robot_animations_16_sprites_7_ADDRESS 0x71E0u    /* 06F1E0 */
#define robot_animations_16_sprites_8_ADDRESS 0x7204u    /* 06F204 */
#define robot_animations_16_sprites_9_ADDRESS 0x7228u    /* 06F228 */
#define robot_animations_16_sprites_10_ADDRESS 0x724Cu    /* 06F24C */
#define robot_animations_17_ADDRESS 0x7270u    /* 06F270 */
#define robot_animations_17_sprites_ADDRESS 0x729Cu    /* 06F29C */
#define robot_animations_17_sprites_2_ADDRESS 0x72C6u    /* 06F2C6 */
#define robot_animations_17_sprites_3_ADDRESS 0x72F0u    /* 06F2F0 */
#define robot_animations_17_sprites_4_ADDRESS 0x731Au    /* 06F31A */
#define robot_animations_17_sprites_5_ADDRESS 0x7344u    /* 06F344 */
#define robot_animations_17_sprites_6_ADDRESS 0x736Eu    /* 06F36E */
#define robot_animations_17_sprites_7_ADDRESS 0x739Eu    /* 06F39E */
#define robot_animations_18_ADDRESS 0x73D4u    /* 06F3D4 */
#define robot_animations_18_sprites_ADDRESS 0x7400u    /* 06F400 */
#define robot_animations_18_sprites_2_ADDRESS 0x742Au    /* 06F42A */
#define robot_animations_18_sprites_3_ADDRESS 0x7454u    /* 06F454 */
#define robot_animations_18_sprites_4_ADDRESS 0x747Eu    /* 06F47E */
#define robot_animations_18_sprites_5_ADDRESS 0x74A8u    /* 06F4A8 */
#define robot_animations_18_sprites_6_ADDRESS 0x74D2u    /* 06F4D2 */
#define robot_animations_18_sprites_7_ADDRESS 0x7502u    /* 06F502 */
#define robot_animations_19_ADDRESS 0x7538u    /* 06F538 */
#define robot_animations_19_sprites_ADDRESS 0x7540u    /* 06F540 */
#define robot_animations_20_ADDRESS 0x7546u    /* 06F546 */
#define robot_animations_20_sprites_ADDRESS 0x754Eu    /* 06F54E */
#define robot_animations_21_ADDRESS 0x7554u    /* 06F554 */
#define robot_animations_21_sprites_ADDRESS 0x755Cu    /* 06F55C */
#define robot_animations_22_ADDRESS 0x7562u    /* 06F562 */
#define robot_animations_22_sprites_ADDRESS 0x756Au    /* 06F56A */
#define robot_animations_23_ADDRESS 0x758Eu    /* 06F58E */
#define robot_animations_25_ADDRESS 0x75C2u    /* 06F5C2 */
#define robot_animations_25_sprites_ADDRESS 0x75CEu    /* 06F5CE */
#define robot_animations_25_sprites_2_ADDRESS 0x75DAu    /* 06F5DA */
#define robot_animations_24_ADDRESS 0x75E6u    /* 06F5E6 */
#define robot_animations_24_sprites_ADDRESS 0x7602u    /* 06F602 */
#define robot_animations_24_sprites_2_ADDRESS 0x760Eu    /* 06F60E */
#define robot_animations_24_sprites_3_ADDRESS 0x761Au    /* 06F61A */
#define robot_animations_24_sprites_4_ADDRESS 0x7626u    /* 06F626 */
#define robot_animations_26_ADDRESS 0x7632u    /* 06F632 */
#define robot_animations_26_sprites_ADDRESS 0x763Eu    /* 06F63E */
#define robot_animations_26_sprites_2_ADDRESS 0x7644u    /* 06F644 */
#define robot_animations_27_ADDRESS 0x764Au    /* 06F64A */
#define robot_animations_27_sprites_ADDRESS 0x7652u    /* 06F652 */
#define robot_animations_28_ADDRESS 0x7658u    /* 06F658 */
#define robot_animations_28_sprites_ADDRESS 0x7660u    /* 06F660 */
#define robot_animations_29_ADDRESS 0x7666u    /* 06F666 */
#define robot_animations_29_sprites_ADDRESS 0x7696u    /* 06F696 */
#define robot_animations_29_sprites_2_ADDRESS 0x76BAu    /* 06F6BA */
#define robot_animations_29_sprites_3_ADDRESS 0x76DEu    /* 06F6DE */
#define robot_animations_29_sprites_4_ADDRESS 0x7708u    /* 06F708 */
#define robot_animations_29_sprites_5_ADDRESS 0x7732u    /* 06F732 */
#define robot_animations_29_sprites_6_ADDRESS 0x775Cu    /* 06F75C */
#define robot_animations_29_sprites_7_ADDRESS 0x778Cu    /* 06F78C */
#define robot_animations_29_sprites_8_ADDRESS 0x77C2u    /* 06F7C2 */
#define robot_animations_29_sprites_9_ADDRESS 0x77F2u    /* 06F7F2 */
#define robot_animations_29_sprites_10_ADDRESS 0x781Cu    /* 06F81C */
#define robot_animations_29_sprites_11_ADDRESS 0x7846u    /* 06F846 */
#define robot_animations_30_ADDRESS 0x786Au    /* 06F86A */
#define robot_animations_30_sprites_ADDRESS 0x789Au    /* 06F89A */
#define robot_animations_30_sprites_2_ADDRESS 0x78C4u    /* 06F8C4 */
#define robot_animations_30_sprites_3_ADDRESS 0x78EEu    /* 06F8EE */
#define robot_animations_30_sprites_4_ADDRESS 0x7918u    /* 06F918 */
#define robot_animations_30_sprites_5_ADDRESS 0x7942u    /* 06F942 */
#define robot_animations_30_sprites_6_ADDRESS 0x796Cu    /* 06F96C */
#define robot_animations_30_sprites_7_ADDRESS 0x799Cu    /* 06F99C */
#define robot_animations_30_sprites_8_ADDRESS 0x79D2u    /* 06F9D2 */
#define robot_animations_30_sprites_9_ADDRESS 0x7A02u    /* 06FA02 */
#define robot_animations_30_sprites_10_ADDRESS 0x7A2Cu    /* 06FA2C */
#define robot_animations_30_sprites_11_ADDRESS 0x7A56u    /* 06FA56 */
#define gorilla_animations_ADDRESS 0x7A7Au    /* 06FA7A */
#define gorilla_animations_0_ADDRESS 0x7AA2u    /* 06FAA2 */
#define gorilla_animations_0_sprites_ADDRESS 0x7AC6u    /* 06FAC6 */
#define gorilla_animations_0_sprites_2_ADDRESS 0x7AD2u    /* 06FAD2 */
#define gorilla_animations_0_sprites_3_ADDRESS 0x7AE4u    /* 06FAE4 */
#define gorilla_animations_0_sprites_4_ADDRESS 0x7AFCu    /* 06FAFC */
#define gorilla_animations_0_sprites_5_ADDRESS 0x7B0Eu    /* 06FB0E */
#define gorilla_animations_0_sprites_6_ADDRESS 0x7B1Au    /* 06FB1A */
#define gorilla_animations_0_sprites_7_ADDRESS 0x7B2Cu    /* 06FB2C */
#define gorilla_animations_0_sprites_8_ADDRESS 0x7B38u    /* 06FB38 */
#define gorilla_animations_16_ADDRESS 0x7B44u    /* 06FB44 */
#define gorilla_animations_16_sprites_ADDRESS 0x7B64u    /* 06FB64 */
#define gorilla_animations_16_sprites_2_ADDRESS 0x7B7Cu    /* 06FB7C */
#define gorilla_animations_16_sprites_3_ADDRESS 0x7B8Eu    /* 06FB8E */
#define gorilla_animations_16_sprites_4_ADDRESS 0x7BA6u    /* 06FBA6 */
#define gorilla_animations_16_sprites_5_ADDRESS 0x7BC4u    /* 06FBC4 */
#define gorilla_animations_16_sprites_6_ADDRESS 0x7BDCu    /* 06FBDC */
#define gorilla_animations_16_sprites_7_ADDRESS 0x7BF4u    /* 06FBF4 */
#define gorilla_animations_6_ADDRESS 0x7C06u    /* 06FC06 */
#define gorilla_animations_6_sprites_ADDRESS 0x7C2Au    /* 06FC2A */
#define gorilla_animations_6_sprites_2_ADDRESS 0x7C30u    /* 06FC30 */
#define gorilla_animations_6_sprites_3_ADDRESS 0x7C3Cu    /* 06FC3C */
#define gorilla_animations_6_sprites_4_ADDRESS 0x7C4Eu    /* 06FC4E */
#define gorilla_animations_9_ADDRESS 0x7C60u    /* 06FC60 */
#define gorilla_animations_9_sprites_ADDRESS 0x7C70u    /* 06FC70 */
#define gorilla_animations_9_sprites_2_ADDRESS 0x7C82u    /* 06FC82 */
#define gorilla_animations_9_sprites_3_ADDRESS 0x7C8Eu    /* 06FC8E */
#define gorilla_animations_8_ADDRESS 0x7C9Au    /* 06FC9A */
#define gorilla_animations_8_sprites_ADDRESS 0x7CBAu    /* 06FCBA */
#define gorilla_animations_8_sprites_2_ADDRESS 0x7CC6u    /* 06FCC6 */
#define gorilla_animations_8_sprites_3_ADDRESS 0x7CD2u    /* 06FCD2 */
#define gorilla_animations_8_sprites_4_ADDRESS 0x7CDEu    /* 06FCDE */
#define gorilla_animations_17_ADDRESS 0x7CEAu    /* 06FCEA */
#define gorilla_animations_17_sprites_ADDRESS 0x7D1Eu    /* 06FD1E */
#define gorilla_animations_17_sprites_2_ADDRESS 0x7D36u    /* 06FD36 */
#define gorilla_animations_17_sprites_3_ADDRESS 0x7D4Eu    /* 06FD4E */
#define gorilla_animations_17_sprites_4_ADDRESS 0x7D66u    /* 06FD66 */
#define gorilla_animations_17_sprites_5_ADDRESS 0x7D7Eu    /* 06FD7E */
#define gorilla_animations_17_sprites_6_ADDRESS 0x7D96u    /* 06FD96 */
#define gorilla_animations_17_sprites_7_ADDRESS 0x7DA8u    /* 06FDA8 */
#define gorilla_animations_18_ADDRESS 0x7DBAu    /* 06FDBA */
#define gorilla_animations_18_sprites_ADDRESS 0x7DCAu    /* 06FDCA */
#define gorilla_animations_18_sprites_2_ADDRESS 0x7DE2u    /* 06FDE2 */
#define gorilla_animations_18_sprites_3_ADDRESS 0x7DFAu    /* 06FDFA */
#define gorilla_animations_19_ADDRESS 0x7E12u    /* 06FE12 */
#define gorilla_animations_19_sprites_ADDRESS 0x7E1Eu    /* 06FE1E */
#define gorilla_animations_19_sprites_fill_ADDRESS 0x7E36u    /* 06FE36 */
#define gorilla_animations_19_sprites_rest_ADDRESS 0x7E74u    /* 06FE74 */
#define gorilla_animations_19_sprites_rest_2_ADDRESS 0x7E84u    /* 06FE84 */
#define gorilla_animations_19_sprites_rest_3_ADDRESS 0x7E96u    /* 06FE96 */
#define gorilla_animations_19_sprites_rest_4_ADDRESS 0x7EBAu    /* 06FEBA */
#define gorilla_animations_19_sprites_fill_2_ADDRESS 0x7EE4u    /* 06FEE4 */
#define gorilla_animations_19_sprites_rest_5_ADDRESS 0x6000u    /* 070000 */
#define kid_in_sunglasses_animations_ADDRESS 0x6012u    /* 070012 */
#define kid_in_sunglasses_animations_0_ADDRESS 0x601Cu    /* 07001C */
#define kid_in_sunglasses_animations_1_ADDRESS 0x6024u    /* 070024 */
#define kid_in_sunglasses_animations_1_sprites_ADDRESS 0x6038u    /* 070038 */
#define kid_in_sunglasses_animations_0_sprites_ADDRESS 0x6044u    /* 070044 */
#define kid_in_sunglasses_animations_1_sprites_2_ADDRESS 0x6050u    /* 070050 */
#define kid_in_sunglasses_animations_1_sprites_3_ADDRESS 0x605Cu    /* 07005C */
#define kid_in_sunglasses_animations_2_ADDRESS 0x6068u    /* 070068 */
#define kid_in_sunglasses_animations_2_sprites_ADDRESS 0x607Cu    /* 07007C */
#define kid_in_sunglasses_animations_2_sprites_2_ADDRESS 0x6088u    /* 070088 */
#define kid_in_sunglasses_animations_2_sprites_3_ADDRESS 0x6094u    /* 070094 */
#define kid_in_sunglasses_animations_2_sprites_4_ADDRESS 0x60A0u    /* 0700A0 */
#define kid_in_sunglasses_animations_3_ADDRESS 0x60ACu    /* 0700AC */
#define kid_in_sunglasses_animations_3_sprites_ADDRESS 0x60B8u    /* 0700B8 */
#define kid_in_sunglasses_animations_3_sprites_2_ADDRESS 0x60CAu    /* 0700CA */
#define kid_in_sunglasses_animations_4_ADDRESS 0x60DCu    /* 0700DC */
#define kid_in_sunglasses_animations_4_sprites_ADDRESS 0x60E4u    /* 0700E4 */
#define wrestler_animations_2_ADDRESS 0x60F6u    /* 0700F6 */
#define wrestler_animations_2_0_ADDRESS 0x6116u    /* 070116 */
#define wrestler_animations_2_0_sprites_ADDRESS 0x6142u    /* 070142 */
#define wrestler_animations_2_0_sprites_2_ADDRESS 0x615Au    /* 07015A */
#define wrestler_animations_2_0_sprites_3_ADDRESS 0x617Eu    /* 07017E */
#define wrestler_animations_2_0_sprites_4_ADDRESS 0x61B4u    /* 0701B4 */
#define wrestler_animations_2_0_sprites_5_ADDRESS 0x61D8u    /* 0701D8 */
#define wrestler_animations_2_0_sprites_6_ADDRESS 0x6202u    /* 070202 */
#define wrestler_animations_2_0_sprites_7_ADDRESS 0x6226u    /* 070226 */
#define wrestler_animations_2_0_sprites_8_ADDRESS 0x6256u    /* 070256 */
#define wrestler_animations_2_0_sprites_9_ADDRESS 0x6286u    /* 070286 */
#define wrestler_animations_2_0_sprites_10_ADDRESS 0x62AAu    /* 0702AA */
#define wrestler_animations_2_1_ADDRESS 0x62CEu    /* 0702CE */
#define wrestler_animations_2_1_sprites_ADDRESS 0x62DEu    /* 0702DE */
#define wrestler_animations_2_1_sprites_2_ADDRESS 0x632Cu    /* 07032C */
#define wrestler_animations_2_2_ADDRESS 0x635Cu    /* 07035C */
#define wrestler_animations_2_2_sprites_ADDRESS 0x6378u    /* 070378 */
#define wrestler_animations_2_2_sprites_2_ADDRESS 0x639Cu    /* 07039C */
#define wrestler_animations_2_2_sprites_3_ADDRESS 0x63BAu    /* 0703BA */
#define wrestler_animations_2_2_sprites_4_ADDRESS 0x63DEu    /* 0703DE */
#define wrestler_animations_2_2_sprites_5_ADDRESS 0x6402u    /* 070402 */
#define wrestler_animations_2_2_sprites_6_ADDRESS 0x6420u    /* 070420 */
#define wrestler_animations_2_3_ADDRESS 0x6438u    /* 070438 */
#define wrestler_animations_2_3_sprites_ADDRESS 0x6448u    /* 070448 */
#define wrestler_animations_2_3_sprites_2_ADDRESS 0x6472u    /* 070472 */
#define wrestler_animations_2_3_sprites_3_ADDRESS 0x6496u    /* 070496 */
#define wrestler_animations_2_4_ADDRESS 0x64AEu    /* 0704AE */
#define wrestler_animations_2_4_sprites_ADDRESS 0x64BAu    /* 0704BA */
#define wrestler_animations_2_4_sprites_2_ADDRESS 0x64D8u    /* 0704D8 */
#define wrestler_animations_2_5_ADDRESS 0x64F6u    /* 0704F6 */
#define wrestler_animations_2_5_sprites_ADDRESS 0x6502u    /* 070502 */
#define wrestler_animations_2_5_sprites_2_ADDRESS 0x6526u    /* 070526 */
#define wrestler_animations_2_6_ADDRESS 0x6544u    /* 070544 */
#define wrestler_animations_2_6_sprites_ADDRESS 0x6550u    /* 070550 */
#define wrestler_animations_2_6_sprites_2_ADDRESS 0x6574u    /* 070574 */
#define wrestler_animations_2_7_ADDRESS 0x6598u    /* 070598 */
#define wrestler_animations_2_7_sprites_ADDRESS 0x65ACu    /* 0705AC */
#define wrestler_animations_2_7_sprites_2_ADDRESS 0x65C4u    /* 0705C4 */
#define wrestler_animations_2_7_sprites_3_ADDRESS 0x65D6u    /* 0705D6 */
#define wrestler_animations_2_8_ADDRESS 0x65EEu    /* 0705EE */
#define wrestler_animations_2_8_sprites_ADDRESS 0x65FAu    /* 0705FA */
#define wrestler_animations_2_8_sprites_2_ADDRESS 0x6618u    /* 070618 */
#define wrestler_animations_2_9_ADDRESS 0x663Cu    /* 07063C */
#define wrestler_animations_2_9_sprites_ADDRESS 0x6644u    /* 070644 */
#define wrestler_animations_2_10_ADDRESS 0x6680u    /* 070680 */
#define wrestler_animations_2_10_sprites_ADDRESS 0x6694u    /* 070694 */
#define wrestler_animations_2_10_sprites_2_ADDRESS 0x66DCu    /* 0706DC */
#define wrestler_animations_2_10_sprites_3_ADDRESS 0x671Eu    /* 07071E */
#define wrestler_animations_2_11_ADDRESS 0x6760u    /* 070760 */
#define wrestler_animations_2_11_sprites_ADDRESS 0x676Cu    /* 07076C */
#define wrestler_animations_2_11_sprites_2_ADDRESS 0x678Au    /* 07078A */
#define wrestler_animations_2_12_ADDRESS 0x67AEu    /* 0707AE */
#define wrestler_animations_2_12_sprites_ADDRESS 0x67BAu    /* 0707BA */
#define wrestler_animations_2_13_ADDRESS 0x67D8u    /* 0707D8 */
#define wrestler_animations_2_13_sprites_ADDRESS 0x67E4u    /* 0707E4 */
#define wrestler_animations_2_13_sprites_2_ADDRESS 0x6826u    /* 070826 */
#define wrestler_animations_2_14_ADDRESS 0x6868u    /* 070868 */
#define wrestler_animations_2_14_sprites_ADDRESS 0x6874u    /* 070874 */
#define wrestler_animations_2_15_ADDRESS 0x68B6u    /* 0708B6 */
#define wrestler_animations_2_15_sprites_ADDRESS 0x68C2u    /* 0708C2 */
#define wrestler_animations_2_15_sprites_2_ADDRESS 0x6904u    /* 070904 */
#define rabbit_animations_ADDRESS 0x6952u    /* 070952 */
#define rabbit_animations_0_ADDRESS 0x6958u    /* 070958 */
#define rabbit_animations_0_sprites_ADDRESS 0x6964u    /* 070964 */
#define rabbit_animations_0_sprites_2_ADDRESS 0x6976u    /* 070976 */
#define rabbit_animations_1_ADDRESS 0x698Eu    /* 07098E */
#define rabbit_animations_1_sprites_ADDRESS 0x69A2u    /* 0709A2 */
#define rabbit_animations_1_sprites_2_ADDRESS 0x69B4u    /* 0709B4 */
#define rabbit_animations_1_sprites_3_ADDRESS 0x69D2u    /* 0709D2 */
#define rabbit_animations_2_ADDRESS 0x69F0u    /* 0709F0 */
#define rabbit_animations_2_sprites_ADDRESS 0x69FCu    /* 0709FC */
#define clown_on_ball_animations_ADDRESS 0x6A0Eu    /* 070A0E */
#define clown_on_ball_animations_0_ADDRESS 0x6A3Au    /* 070A3A */
#define clown_on_ball_animations_0_sprites_ADDRESS 0x6A42u    /* 070A42 */
#define clown_on_ball_animations_1_ADDRESS 0x6A54u    /* 070A54 */
#define clown_on_ball_animations_1_sprites_ADDRESS 0x6A78u    /* 070A78 */
#define clown_on_ball_animations_1_sprites_2_ADDRESS 0x6A8Au    /* 070A8A */
#define clown_on_ball_animations_1_sprites_3_ADDRESS 0x6A96u    /* 070A96 */
#define clown_on_ball_animations_1_sprites_4_ADDRESS 0x6AA2u    /* 070AA2 */
#define clown_on_ball_animations_1_sprites_5_ADDRESS 0x6ABAu    /* 070ABA */
#define clown_on_ball_animations_1_sprites_6_ADDRESS 0x6ACCu    /* 070ACC */
#define clown_on_ball_animations_1_sprites_7_ADDRESS 0x6AD8u    /* 070AD8 */
#define clown_on_ball_animations_1_sprites_8_ADDRESS 0x6AF0u    /* 070AF0 */
#define clown_on_ball_animations_6_ADDRESS 0x6B08u    /* 070B08 */
#define clown_on_ball_animations_6_sprites_ADDRESS 0x6B14u    /* 070B14 */
#define clown_on_ball_animations_6_sprites_2_ADDRESS 0x6B26u    /* 070B26 */
#define clown_on_ball_animations_9_ADDRESS 0x6B38u    /* 070B38 */
#define clown_on_ball_animations_9_sprites_ADDRESS 0x6B58u    /* 070B58 */
#define clown_on_ball_animations_9_sprites_2_ADDRESS 0x6B70u    /* 070B70 */
#define clown_on_ball_animations_9_sprites_3_ADDRESS 0x6B82u    /* 070B82 */
#define clown_on_ball_animations_9_sprites_4_ADDRESS 0x6B9Au    /* 070B9A */
#define clown_on_ball_animations_20_ADDRESS 0x6BA6u    /* 070BA6 */
#define clown_on_ball_animations_20_sprites_ADDRESS 0x6BC6u    /* 070BC6 */
#define clown_on_ball_animations_20_sprites_2_ADDRESS 0x6BDEu    /* 070BDE */
#define clown_on_ball_animations_18_ADDRESS 0x6BF0u    /* 070BF0 */
#define clown_on_ball_animations_18_sprites_ADDRESS 0x6C28u    /* 070C28 */
#define clown_on_ball_animations_18_sprites_2_ADDRESS 0x6C40u    /* 070C40 */
#define clown_on_ball_animations_18_sprites_3_ADDRESS 0x6C52u    /* 070C52 */
#define clown_on_ball_animations_18_sprites_4_ADDRESS 0x6C64u    /* 070C64 */
#define clown_on_ball_animations_18_sprites_5_ADDRESS 0x6C76u    /* 070C76 */
#define clown_on_ball_animations_18_sprites_6_ADDRESS 0x6C8Eu    /* 070C8E */
#define clown_on_ball_animations_18_sprites_7_ADDRESS 0x6CA6u    /* 070CA6 */
#define clown_on_ball_animations_18_sprites_8_ADDRESS 0x6CB8u    /* 070CB8 */
#define clown_on_ball_animations_18_sprites_9_ADDRESS 0x6CD0u    /* 070CD0 */
#define clown_on_ball_animations_18_sprites_10_ADDRESS 0x6CE8u    /* 070CE8 */
#define clown_on_ball_animations_18_sprites_11_ADDRESS 0x6D00u    /* 070D00 */
#define clown_on_ball_animations_18_sprites_12_ADDRESS 0x6D12u    /* 070D12 */
#define clown_on_ball_animations_18_sprites_13_ADDRESS 0x6D2Au    /* 070D2A */
#define clown_on_ball_animations_17_ADDRESS 0x6D42u    /* 070D42 */
#define clown_on_ball_animations_17_sprites_ADDRESS 0x6D4Au    /* 070D4A */
#define clown_on_ball_animations_7_ADDRESS 0x6D50u    /* 070D50 */
#define clown_on_ball_animations_16_ADDRESS 0x6D68u    /* 070D68 */
#define clown_on_ball_animations_16_sprites_ADDRESS 0x6DB0u    /* 070DB0 */
#define clown_on_ball_animations_19_ADDRESS 0x6DCEu    /* 070DCE */
#define clown_on_ball_animations_19_sprites_ADDRESS 0x6DFEu    /* 070DFE */
#define clown_on_ball_animations_19_sprites_2_ADDRESS 0x6E10u    /* 070E10 */
#define clown_on_ball_animations_19_sprites_3_ADDRESS 0x6E28u    /* 070E28 */
#define clown_on_ball_animations_19_sprites_4_ADDRESS 0x6E40u    /* 070E40 */
#define clown_on_ball_animations_19_sprites_5_ADDRESS 0x6E58u    /* 070E58 */
#define clown_on_ball_animations_19_sprites_6_ADDRESS 0x6E6Au    /* 070E6A */
#define clown_on_ball_animations_19_sprites_7_ADDRESS 0x6E82u    /* 070E82 */
#define clown_on_ball_animations_19_sprites_8_ADDRESS 0x6E9Au    /* 070E9A */
#define clown_on_ball_animations_8_ADDRESS 0x6EB2u    /* 070EB2 */
#define clown_on_ball_animations_8_sprites_ADDRESS 0x6EE2u    /* 070EE2 */
#define clown_on_ball_animations_8_sprites_2_ADDRESS 0x6EFAu    /* 070EFA */
#define clown_on_ball_animations_8_sprites_3_ADDRESS 0x6F0Cu    /* 070F0C */
#define clown_on_ball_animations_8_sprites_4_ADDRESS 0x6F1Eu    /* 070F1E */
#define clown_on_ball_animations_21_ADDRESS 0x6F30u    /* 070F30 */
#define clown_on_ball_animations_21_sprites_ADDRESS 0x6F38u    /* 070F38 */
#define grabbing_zombie_animations_ADDRESS 0x6F44u    /* 070F44 */
#define grabbing_zombie_animations_16_ADDRESS 0x6F70u    /* 070F70 */
#define grabbing_zombie_animations_16_sprites_ADDRESS 0x6F7Cu    /* 070F7C */
#define grabbing_zombie_animations_16_sprites_2_ADDRESS 0x6F88u    /* 070F88 */
#define grabbing_zombie_animations_17_ADDRESS 0x6F8Eu    /* 070F8E */
#define grabbing_zombie_animations_17_sprites_ADDRESS 0x6FAAu    /* 070FAA */
#define grabbing_zombie_animations_17_sprites_2_ADDRESS 0x6FB0u    /* 070FB0 */
#define grabbing_zombie_animations_17_sprites_3_ADDRESS 0x6FC2u    /* 070FC2 */
#define grabbing_zombie_animations_17_sprites_4_ADDRESS 0x6FC8u    /* 070FC8 */
#define grabbing_zombie_animations_17_sprites_5_ADDRESS 0x6FCEu    /* 070FCE */
#define grabbing_zombie_animations_17_sprites_6_ADDRESS 0x6FD4u    /* 070FD4 */
#define grabbing_zombie_animations_0_ADDRESS 0x6FE6u    /* 070FE6 */
#define grabbing_zombie_animations_0_sprites_ADDRESS 0x700Au    /* 07100A */
#define grabbing_zombie_animations_0_sprites_2_ADDRESS 0x701Cu    /* 07101C */
#define grabbing_zombie_animations_0_sprites_3_ADDRESS 0x702Eu    /* 07102E */
#define grabbing_zombie_animations_0_sprites_4_ADDRESS 0x7046u    /* 071046 */
#define grabbing_zombie_animations_0_sprites_5_ADDRESS 0x7064u    /* 071064 */
#define grabbing_zombie_animations_0_sprites_6_ADDRESS 0x7076u    /* 071076 */
#define grabbing_zombie_animations_0_sprites_7_ADDRESS 0x7088u    /* 071088 */
#define grabbing_zombie_animations_0_sprites_8_ADDRESS 0x70A0u    /* 0710A0 */
#define grabbing_zombie_animations_20_ADDRESS 0x70BEu    /* 0710BE */
#define grabbing_zombie_animations_20_sprites_ADDRESS 0x70DAu    /* 0710DA */
#define grabbing_zombie_animations_20_sprites_2_ADDRESS 0x70FEu    /* 0710FE */
#define grabbing_zombie_animations_20_sprites_3_ADDRESS 0x711Cu    /* 07111C */
#define grabbing_zombie_animations_20_sprites_4_ADDRESS 0x7134u    /* 071134 */
#define grabbing_zombie_animations_20_sprites_5_ADDRESS 0x7152u    /* 071152 */
#define grabbing_zombie_animations_20_sprites_6_ADDRESS 0x7170u    /* 071170 */
#define grabbing_zombie_animations_19_ADDRESS 0x718Eu    /* 07118E */
#define grabbing_zombie_animations_19_sprites_ADDRESS 0x71AAu    /* 0711AA */
#define grabbing_zombie_animations_19_sprites_2_ADDRESS 0x71C8u    /* 0711C8 */
#define grabbing_zombie_animations_19_sprites_3_ADDRESS 0x71E6u    /* 0711E6 */
#define grabbing_zombie_animations_19_sprites_4_ADDRESS 0x720Au    /* 07120A */
#define grabbing_zombie_animations_19_sprites_5_ADDRESS 0x7234u    /* 071234 */
#define grabbing_zombie_animations_19_sprites_6_ADDRESS 0x7258u    /* 071258 */
#define grabbing_zombie_animations_21_ADDRESS 0x7282u    /* 071282 */
#define grabbing_zombie_animations_21_sprites_ADDRESS 0x729Eu    /* 07129E */
#define grabbing_zombie_animations_21_sprites_2_ADDRESS 0x72C2u    /* 0712C2 */
#define grabbing_zombie_animations_21_sprites_3_ADDRESS 0x72E0u    /* 0712E0 */
#define grabbing_zombie_animations_21_sprites_4_ADDRESS 0x7304u    /* 071304 */
#define grabbing_zombie_animations_21_sprites_5_ADDRESS 0x7328u    /* 071328 */
#define grabbing_zombie_animations_21_sprites_6_ADDRESS 0x734Cu    /* 07134C */
#define grabbing_zombie_animations_18_ADDRESS 0x7370u    /* 071370 */
#define grabbing_zombie_animations_18_sprites_ADDRESS 0x738Cu    /* 07138C */
#define grabbing_zombie_animations_18_sprites_2_ADDRESS 0x73B0u    /* 0713B0 */
#define grabbing_zombie_animations_18_sprites_3_ADDRESS 0x73D4u    /* 0713D4 */
#define grabbing_zombie_animations_18_sprites_4_ADDRESS 0x73FEu    /* 0713FE */
#define grabbing_zombie_animations_18_sprites_5_ADDRESS 0x742Eu    /* 07142E */
#define grabbing_zombie_animations_18_sprites_6_ADDRESS 0x745Eu    /* 07145E */
#define grabbing_zombie_animations_9_ADDRESS 0x7488u    /* 071488 */
#define grabbing_zombie_animations_9_sprites_ADDRESS 0x7494u    /* 071494 */
#define grabbing_zombie_animations_9_sprites_2_ADDRESS 0x74A6u    /* 0714A6 */
#define grabbing_zombie_animations_8_ADDRESS 0x74B8u    /* 0714B8 */
#define grabbing_zombie_animations_8_sprites_ADDRESS 0x74E8u    /* 0714E8 */
#define grabbing_zombie_animations_8_sprites_2_ADDRESS 0x7500u    /* 071500 */
#define grabbing_zombie_animations_8_sprites_3_ADDRESS 0x751Eu    /* 07151E */
#define grabbing_zombie_animations_8_sprites_4_ADDRESS 0x752Au    /* 07152A */
#define grabbing_zombie_animations_8_sprites_5_ADDRESS 0x753Cu    /* 07153C */
#define grabbing_zombie_animations_8_sprites_6_ADDRESS 0x7554u    /* 071554 */
#define grabbing_zombie_animations_8_sprites_7_ADDRESS 0x7560u    /* 071560 */
#define grabbing_zombie_animations_8_sprites_8_ADDRESS 0x756Cu    /* 07156C */
#define grabbing_zombie_animations_8_sprites_9_ADDRESS 0x7578u    /* 071578 */
#define grabbing_zombie_animations_8_sprites_10_ADDRESS 0x7584u    /* 071584 */
#define grabbing_zombie_animations_8_sprites_11_ADDRESS 0x7590u    /* 071590 */
#define one_eared_rabbit_animations_ADDRESS 0x759Cu    /* 07159C */
#define one_eared_rabbit_animations_0_ADDRESS 0x75C0u    /* 0715C0 */
#define one_eared_rabbit_animations_0_sprites_ADDRESS 0x75CCu    /* 0715CC */
#define one_eared_rabbit_animations_0_sprites_2_ADDRESS 0x75DEu    /* 0715DE */
#define one_eared_rabbit_animations_1_ADDRESS 0x75F6u    /* 0715F6 */
#define one_eared_rabbit_animations_1_sprites_ADDRESS 0x760Au    /* 07160A */
#define one_eared_rabbit_animations_1_sprites_2_ADDRESS 0x7622u    /* 071622 */
#define one_eared_rabbit_animations_1_sprites_3_ADDRESS 0x763Au    /* 07163A */
#define one_eared_rabbit_animations_6_ADDRESS 0x7652u    /* 071652 */
#define one_eared_rabbit_animations_6_sprites_ADDRESS 0x765Eu    /* 07165E */
#define one_eared_rabbit_animations_6_sprites_2_ADDRESS 0x767Cu    /* 07167C */
#define one_eared_rabbit_animations_16_ADDRESS 0x769Au    /* 07169A */
#define one_eared_rabbit_animations_16_sprites_ADDRESS 0x76B2u    /* 0716B2 */
#define one_eared_rabbit_animations_16_sprites_2_ADDRESS 0x76C4u    /* 0716C4 */
#define one_eared_rabbit_animations_16_sprites_3_ADDRESS 0x76DCu    /* 0716DC */
#define one_eared_rabbit_animations_16_sprites_4_ADDRESS 0x76E8u    /* 0716E8 */
#define one_eared_rabbit_animations_8_ADDRESS 0x7700u    /* 071700 */
#define one_eared_rabbit_animations_8_sprites_ADDRESS 0x7718u    /* 071718 */
#define one_eared_rabbit_animations_8_sprites_2_ADDRESS 0x7736u    /* 071736 */
#define one_eared_rabbit_animations_8_sprites_3_ADDRESS 0x7754u    /* 071754 */
#define one_eared_rabbit_animations_8_sprites_4_ADDRESS 0x7772u    /* 071772 */
#define one_eared_rabbit_animations_8_sprites_5_ADDRESS 0x778Au    /* 07178A */
#define one_eared_rabbit_animations_7_ADDRESS 0x77A2u    /* 0717A2 */
#define one_eared_rabbit_animations_7_sprites_ADDRESS 0x77B2u    /* 0717B2 */
#define one_eared_rabbit_animations_9_ADDRESS 0x77D0u    /* 0717D0 */
#define one_eared_rabbit_animations_9_sprites_ADDRESS 0x77ECu    /* 0717EC */
#define one_eared_rabbit_animations_9_sprites_2_ADDRESS 0x77FEu    /* 0717FE */
#define one_eared_rabbit_animations_9_sprites_3_ADDRESS 0x7810u    /* 071810 */
#define one_eared_rabbit_animations_9_sprites_4_ADDRESS 0x7828u    /* 071828 */
#define clown_on_ball_2_animations_ADDRESS 0x7840u    /* 071840 */
#define clown_on_ball_2_animations_0_ADDRESS 0x7866u    /* 071866 */
#define clown_on_ball_2_animations_0_sprites_ADDRESS 0x786Eu    /* 07186E */
#define clown_on_ball_2_animations_1_ADDRESS 0x7880u    /* 071880 */
#define clown_on_ball_2_animations_1_sprites_ADDRESS 0x78A4u    /* 0718A4 */
#define clown_on_ball_2_animations_1_sprites_2_ADDRESS 0x78B6u    /* 0718B6 */
#define clown_on_ball_2_animations_1_sprites_3_ADDRESS 0x78C2u    /* 0718C2 */
#define clown_on_ball_2_animations_1_sprites_4_ADDRESS 0x78D4u    /* 0718D4 */
#define clown_on_ball_2_animations_1_sprites_5_ADDRESS 0x78ECu    /* 0718EC */
#define clown_on_ball_2_animations_1_sprites_6_ADDRESS 0x78FEu    /* 0718FE */
#define clown_on_ball_2_animations_1_sprites_7_ADDRESS 0x790Au    /* 07190A */
#define clown_on_ball_2_animations_1_sprites_8_ADDRESS 0x7922u    /* 071922 */
#define clown_on_ball_2_animations_6_ADDRESS 0x793Au    /* 07193A */
#define clown_on_ball_2_animations_6_sprites_ADDRESS 0x7946u    /* 071946 */
#define clown_on_ball_2_animations_6_sprites_2_ADDRESS 0x7958u    /* 071958 */
#define clown_on_ball_2_animations_9_ADDRESS 0x796Au    /* 07196A */
#define clown_on_ball_2_animations_9_sprites_ADDRESS 0x798Au    /* 07198A */
#define clown_on_ball_2_animations_9_sprites_2_ADDRESS 0x79A2u    /* 0719A2 */
#define clown_on_ball_2_animations_9_sprites_3_ADDRESS 0x79BAu    /* 0719BA */
#define clown_on_ball_2_animations_9_sprites_4_ADDRESS 0x79D2u    /* 0719D2 */
#define clown_on_ball_2_animations_8_ADDRESS 0x79DEu    /* 0719DE */
#define clown_on_ball_2_animations_8_sprites_ADDRESS 0x7A16u    /* 071A16 */
#define clown_on_ball_2_animations_8_sprites_2_ADDRESS 0x7A2Eu    /* 071A2E */
#define clown_on_ball_2_animations_8_sprites_3_ADDRESS 0x7A40u    /* 071A40 */
#define clown_on_ball_2_animations_8_sprites_4_ADDRESS 0x7A52u    /* 071A52 */
#define clown_on_ball_2_animations_18_ADDRESS 0x7A64u    /* 071A64 */
#define clown_on_ball_2_animations_18_sprites_ADDRESS 0x7A9Cu    /* 071A9C */
#define clown_on_ball_2_animations_18_sprites_2_ADDRESS 0x7AB4u    /* 071AB4 */
#define clown_on_ball_2_animations_18_sprites_3_ADDRESS 0x7AC6u    /* 071AC6 */
#define clown_on_ball_2_animations_18_sprites_4_ADDRESS 0x7AD8u    /* 071AD8 */
#define clown_on_ball_2_animations_18_sprites_5_ADDRESS 0x7AEAu    /* 071AEA */
#define clown_on_ball_2_animations_18_sprites_6_ADDRESS 0x7AFCu    /* 071AFC */
#define clown_on_ball_2_animations_18_sprites_7_ADDRESS 0x7B0Eu    /* 071B0E */
#define clown_on_ball_2_animations_18_sprites_8_ADDRESS 0x7B26u    /* 071B26 */
#define clown_on_ball_2_animations_18_sprites_9_ADDRESS 0x7B38u    /* 071B38 */
#define clown_on_ball_2_animations_18_sprites_10_ADDRESS 0x7B50u    /* 071B50 */
#define clown_on_ball_2_animations_18_sprites_11_ADDRESS 0x7B6Eu    /* 071B6E */
#define clown_on_ball_2_animations_18_sprites_12_ADDRESS 0x7B86u    /* 071B86 */
#define clown_on_ball_2_animations_18_sprites_13_ADDRESS 0x7BA4u    /* 071BA4 */
#define clown_on_ball_2_animations_7_ADDRESS 0x7BBCu    /* 071BBC */
#define clown_on_ball_2_animations_16_ADDRESS 0x7BD4u    /* 071BD4 */
#define clown_on_ball_2_animations_16_sprites_ADDRESS 0x7C1Cu    /* 071C1C */
#define ghost_on_rope_animations_ADDRESS 0x7C3Au    /* 071C3A */
#define ghost_on_rope_animations_0_ADDRESS 0x7C3Eu    /* 071C3E */
#define ghost_on_rope_animations_0_sprites_ADDRESS 0x7C5Au    /* 071C5A */
#define ghost_on_rope_animations_0_sprites_2_ADDRESS 0x7C78u    /* 071C78 */
#define ghost_on_rope_animations_0_sprites_3_ADDRESS 0x7C96u    /* 071C96 */
#define ghost_on_rope_animations_0_sprites_4_ADDRESS 0x7CB4u    /* 071CB4 */
#define ghost_on_rope_animations_0_sprites_5_ADDRESS 0x7CD2u    /* 071CD2 */
#define ghost_on_rope_animations_0_sprites_6_ADDRESS 0x7CF0u    /* 071CF0 */
#define ghost_on_rope_animations_1_ADDRESS 0x7D0Eu    /* 071D0E */
#define ghost_on_rope_animations_1_sprites_ADDRESS 0x7D16u    /* 071D16 */
#define ghost_animations_ADDRESS 0x7D34u    /* 071D34 */
#define ghost_animations_0_ADDRESS 0x7D38u    /* 071D38 */
#define ghost_animations_0_sprites_ADDRESS 0x7D4Cu    /* 071D4C */
#define ghost_animations_0_sprites_2_ADDRESS 0x7D5Eu    /* 071D5E */
#define ghost_animations_0_sprites_3_ADDRESS 0x7D76u    /* 071D76 */
#define ghost_animations_0_sprites_4_ADDRESS 0x7D8Eu    /* 071D8E */
#define ghost_animations_1_ADDRESS 0x7DACu    /* 071DAC */
#define ghost_animations_1_sprites_ADDRESS 0x7DC0u    /* 071DC0 */
#define ghost_animations_1_sprites_2_ADDRESS 0x7DD2u    /* 071DD2 */
#define ghost_animations_1_sprites_3_ADDRESS 0x7DE4u    /* 071DE4 */
#define ghost_animations_1_sprites_4_ADDRESS 0x7DF6u    /* 071DF6 */
#define ghost_animations_1_sprites_4_fill_ADDRESS 0x7E08u    /* 071E08 */
#define ghost_animations_1_sprites_4_rest_ADDRESS 0x7E74u    /* 071E74 */
#define ghost_animations_1_sprites_4_rest_2_ADDRESS 0x7E84u    /* 071E84 */
#define ghost_animations_1_sprites_4_rest_3_ADDRESS 0x7E96u    /* 071E96 */
#define ghost_animations_1_sprites_4_rest_4_ADDRESS 0x7EBAu    /* 071EBA */
#define ghost_animations_1_sprites_4_fill_2_ADDRESS 0x7EE4u    /* 071EE4 */
#define ghost_animations_1_sprites_4_rest_5_ADDRESS 0x6000u    /* 072000 */
#define woman_in_green_animations_ADDRESS 0x6010u    /* 072010 */
#define woman_in_green_animations_0_ADDRESS 0x601Au    /* 07201A */
#define woman_in_green_animations_0_sprites_ADDRESS 0x6022u    /* 072022 */
#define woman_in_green_animations_1_ADDRESS 0x6034u    /* 072034 */
#define woman_in_green_animations_1_sprites_ADDRESS 0x6048u    /* 072048 */
#define woman_in_green_animations_1_sprites_2_ADDRESS 0x6060u    /* 072060 */
#define woman_in_green_animations_1_sprites_3_ADDRESS 0x6072u    /* 072072 */
#define woman_in_green_animations_1_sprites_4_ADDRESS 0x608Au    /* 07208A */
#define woman_in_green_animations_2_ADDRESS 0x609Cu    /* 07209C */
#define woman_in_green_animations_2_sprites_ADDRESS 0x60B0u    /* 0720B0 */
#define woman_in_green_animations_2_sprites_2_ADDRESS 0x60C2u    /* 0720C2 */
#define woman_in_green_animations_2_sprites_3_ADDRESS 0x60D4u    /* 0720D4 */
#define woman_in_green_animations_3_ADDRESS 0x60E6u    /* 0720E6 */
#define woman_in_green_animations_3_sprites_ADDRESS 0x60FAu    /* 0720FA */
#define woman_in_green_animations_3_sprites_2_ADDRESS 0x610Cu    /* 07210C */
#define woman_in_green_animations_3_sprites_3_ADDRESS 0x6124u    /* 072124 */
#define woman_in_green_animations_3_sprites_4_ADDRESS 0x613Cu    /* 07213C */
#define woman_in_green_animations_4_ADDRESS 0x6154u    /* 072154 */
#define woman_in_green_animations_4_sprites_ADDRESS 0x6164u    /* 072164 */
#define woman_in_green_animations_4_sprites_2_ADDRESS 0x617Cu    /* 07217C */
#define bird_animations_ADDRESS 0x618Eu    /* 07218E */
#define bird_animations_0_ADDRESS 0x6192u    /* 072192 */
#define bird_animations_0_sprites_ADDRESS 0x61A6u    /* 0721A6 */
#define bird_animations_0_sprites_2_ADDRESS 0x61ACu    /* 0721AC */
#define bird_animations_0_sprites_3_ADDRESS 0x61B2u    /* 0721B2 */
#define bird_animations_1_ADDRESS 0x61B8u    /* 0721B8 */
#define bird_animations_1_sprites_ADDRESS 0x61CCu    /* 0721CC */
#define bird_animations_1_sprites_2_ADDRESS 0x61D2u    /* 0721D2 */
#define bird_animations_1_sprites_3_ADDRESS 0x61D8u    /* 0721D8 */
#define barney_animations_2_ADDRESS 0x61DEu    /* 0721DE */
#define barney_animations_2_0_ADDRESS 0x6204u    /* 072204 */
#define barney_animations_2_0_sprites_ADDRESS 0x620Cu    /* 07220C */
#define barney_animations_2_1_ADDRESS 0x621Eu    /* 07221E */
#define barney_animations_2_1_sprites_ADDRESS 0x6242u    /* 072242 */
#define barney_animations_2_1_sprites_2_ADDRESS 0x6254u    /* 072254 */
#define barney_animations_2_1_sprites_3_ADDRESS 0x6266u    /* 072266 */
#define barney_animations_2_1_sprites_4_ADDRESS 0x6278u    /* 072278 */
#define barney_animations_2_1_sprites_5_ADDRESS 0x628Au    /* 07228A */
#define barney_animations_2_1_sprites_6_ADDRESS 0x629Cu    /* 07229C */
#define barney_animations_2_1_sprites_7_ADDRESS 0x62AEu    /* 0722AE */
#define barney_animations_2_1_sprites_8_ADDRESS 0x62C0u    /* 0722C0 */
#define barney_animations_2_6_ADDRESS 0x62D2u    /* 0722D2 */
#define barney_animations_2_6_sprites_ADDRESS 0x62DEu    /* 0722DE */
#define barney_animations_2_16_ADDRESS 0x62F0u    /* 0722F0 */
#define barney_animations_2_16_sprites_ADDRESS 0x6304u    /* 072304 */
#define barney_animations_2_16_sprites_2_ADDRESS 0x6316u    /* 072316 */
#define barney_animations_2_16_sprites_3_ADDRESS 0x632Eu    /* 07232E */
#define barney_animations_2_16_sprites_4_ADDRESS 0x6346u    /* 072346 */
#define barney_animations_2_9_ADDRESS 0x635Eu    /* 07235E */
#define barney_animations_2_9_sprites_ADDRESS 0x636Eu    /* 07236E */
#define barney_animations_2_9_sprites_2_ADDRESS 0x6386u    /* 072386 */
#define barney_animations_2_9_sprites_3_ADDRESS 0x639Eu    /* 07239E */
#define barney_animations_2_17_ADDRESS 0x63B6u    /* 0723B6 */
#define barney_animations_2_17_sprites_ADDRESS 0x63CAu    /* 0723CA */
#define barney_animations_2_17_sprites_2_ADDRESS 0x63E2u    /* 0723E2 */
#define barney_animations_2_17_sprites_3_ADDRESS 0x63FAu    /* 0723FA */
#define barney_animations_2_17_sprites_4_ADDRESS 0x6412u    /* 072412 */
#define barney_animations_2_18_ADDRESS 0x6424u    /* 072424 */
#define barney_animations_2_18_sprites_ADDRESS 0x6438u    /* 072438 */
#define barney_animations_2_18_sprites_2_ADDRESS 0x645Cu    /* 07245C */
#define lumberjack_animations_ADDRESS 0x6474u    /* 072474 */
#define lumberjack_animations_0_ADDRESS 0x6496u    /* 072496 */
#define lumberjack_animations_0_sprites_ADDRESS 0x64BAu    /* 0724BA */
#define lumberjack_animations_0_sprites_2_ADDRESS 0x64D2u    /* 0724D2 */
#define lumberjack_animations_0_sprites_3_ADDRESS 0x64EAu    /* 0724EA */
#define lumberjack_animations_0_sprites_4_ADDRESS 0x6502u    /* 072502 */
#define lumberjack_animations_0_sprites_5_ADDRESS 0x651Au    /* 07251A */
#define lumberjack_animations_0_sprites_6_ADDRESS 0x6532u    /* 072532 */
#define lumberjack_animations_0_sprites_7_ADDRESS 0x654Au    /* 07254A */
#define lumberjack_animations_0_sprites_8_ADDRESS 0x6562u    /* 072562 */
#define lumberjack_animations_16_ADDRESS 0x657Au    /* 07257A */
#define lumberjack_animations_16_sprites_ADDRESS 0x659Eu    /* 07259E */
#define lumberjack_animations_16_sprites_2_ADDRESS 0x65B6u    /* 0725B6 */
#define lumberjack_animations_16_sprites_3_ADDRESS 0x65CEu    /* 0725CE */
#define lumberjack_animations_16_sprites_4_ADDRESS 0x65E6u    /* 0725E6 */
#define lumberjack_animations_16_sprites_5_ADDRESS 0x65FEu    /* 0725FE */
#define lumberjack_animations_16_sprites_6_ADDRESS 0x6616u    /* 072616 */
#define lumberjack_animations_6_ADDRESS 0x6628u    /* 072628 */
#define lumberjack_animations_6_sprites_ADDRESS 0x663Cu    /* 07263C */
#define lumberjack_animations_6_sprites_2_ADDRESS 0x6654u    /* 072654 */
#define lumberjack_animations_6_sprites_3_ADDRESS 0x666Cu    /* 07266C */
#define lumberjack_animations_6_sprites_4_ADDRESS 0x6684u    /* 072684 */
#define lumberjack_animations_9_ADDRESS 0x669Cu    /* 07269C */
#define lumberjack_animations_9_sprites_ADDRESS 0x66A8u    /* 0726A8 */
#define lumberjack_animations_9_sprites_2_ADDRESS 0x66B4u    /* 0726B4 */
#define lumberjack_animations_8_ADDRESS 0x66C6u    /* 0726C6 */
#define lumberjack_animations_8_sprites_ADDRESS 0x66E6u    /* 0726E6 */
#define lumberjack_animations_8_sprites_2_ADDRESS 0x66F8u    /* 0726F8 */
#define lumberjack_animations_8_sprites_3_ADDRESS 0x66FEu    /* 0726FE */
#define lumberjack_animations_8_sprites_4_ADDRESS 0x6704u    /* 072704 */
#define lumberjack_animations_8_sprites_5_ADDRESS 0x671Cu    /* 07271C */
#define lumberjack_animations_8_sprites_6_ADDRESS 0x672Eu    /* 07272E */
#define lumberjack_animations_8_sprites_7_ADDRESS 0x6740u    /* 072740 */
#define belly_dancer_animations_ADDRESS 0x6758u    /* 072758 */
#define belly_dancer_animations_0_ADDRESS 0x6762u    /* 072762 */
#define belly_dancer_animations_0_sprites_ADDRESS 0x676Au    /* 07276A */
#define belly_dancer_animations_1_ADDRESS 0x6782u    /* 072782 */
#define belly_dancer_animations_1_sprites_ADDRESS 0x67AEu    /* 0727AE */
#define belly_dancer_animations_1_sprites_2_ADDRESS 0x67C6u    /* 0727C6 */
#define belly_dancer_animations_1_sprites_3_ADDRESS 0x67DEu    /* 0727DE */
#define belly_dancer_animations_1_sprites_4_ADDRESS 0x67F6u    /* 0727F6 */
#define belly_dancer_animations_2_ADDRESS 0x680Eu    /* 07280E */
#define belly_dancer_animations_2_sprites_ADDRESS 0x6832u    /* 072832 */
#define belly_dancer_animations_2_sprites_2_ADDRESS 0x684Au    /* 07284A */
#define belly_dancer_animations_2_sprites_3_ADDRESS 0x6862u    /* 072862 */
#define belly_dancer_animations_2_sprites_4_ADDRESS 0x6874u    /* 072874 */
#define belly_dancer_animations_2_sprites_5_ADDRESS 0x6886u    /* 072886 */
#define belly_dancer_animations_2_sprites_6_ADDRESS 0x689Eu    /* 07289E */
#define belly_dancer_animations_2_sprites_7_ADDRESS 0x68B0u    /* 0728B0 */
#define belly_dancer_animations_2_sprites_8_ADDRESS 0x68C2u    /* 0728C2 */
#define belly_dancer_animations_3_ADDRESS 0x68DAu    /* 0728DA */
#define belly_dancer_animations_3_sprites_ADDRESS 0x68F6u    /* 0728F6 */
#define belly_dancer_animations_3_sprites_2_ADDRESS 0x6902u    /* 072902 */
#define belly_dancer_animations_3_sprites_3_ADDRESS 0x690Eu    /* 07290E */
#define belly_dancer_animations_3_sprites_4_ADDRESS 0x6920u    /* 072920 */
#define belly_dancer_animations_3_sprites_5_ADDRESS 0x6932u    /* 072932 */
#define belly_dancer_animations_3_sprites_6_ADDRESS 0x694Au    /* 07294A */
#define belly_dancer_animations_4_ADDRESS 0x6962u    /* 072962 */
#define belly_dancer_animations_4_sprites_ADDRESS 0x696Eu    /* 07296E */
#define belly_dancer_animations_4_sprites_2_ADDRESS 0x6980u    /* 072980 */
#define fireman_goon_animations_ADDRESS 0x6998u    /* 072998 */
#define fireman_goon_animations_0_ADDRESS 0x69C0u    /* 0729C0 */
#define fireman_goon_animations_0_sprites_ADDRESS 0x69C8u    /* 0729C8 */
#define fireman_goon_animations_1_ADDRESS 0x69D4u    /* 0729D4 */
#define fireman_goon_animations_1_sprites_ADDRESS 0x69F8u    /* 0729F8 */
#define fireman_goon_animations_1_sprites_2_ADDRESS 0x6A04u    /* 072A04 */
#define fireman_goon_animations_1_sprites_3_ADDRESS 0x6A10u    /* 072A10 */
#define fireman_goon_animations_1_sprites_4_ADDRESS 0x6A1Cu    /* 072A1C */
#define fireman_goon_animations_1_sprites_5_ADDRESS 0x6A34u    /* 072A34 */
#define fireman_goon_animations_1_sprites_6_ADDRESS 0x6A52u    /* 072A52 */
#define fireman_goon_animations_1_sprites_7_ADDRESS 0x6A6Au    /* 072A6A */
#define fireman_goon_animations_1_sprites_8_ADDRESS 0x6A82u    /* 072A82 */
#define fireman_goon_animations_6_ADDRESS 0x6A9Au    /* 072A9A */
#define fireman_goon_animations_6_sprites_ADDRESS 0x6AA6u    /* 072AA6 */
#define fireman_goon_animations_6_sprites_2_ADDRESS 0x6AB8u    /* 072AB8 */
#define fireman_goon_animations_9_ADDRESS 0x6ACAu    /* 072ACA */
#define fireman_goon_animations_9_sprites_ADDRESS 0x6AD6u    /* 072AD6 */
#define fireman_goon_animations_9_sprites_2_ADDRESS 0x6AE8u    /* 072AE8 */
#define fireman_goon_animations_8_ADDRESS 0x6B00u    /* 072B00 */
#define fireman_goon_animations_8_sprites_ADDRESS 0x6B14u    /* 072B14 */
#define fireman_goon_animations_8_sprites_2_ADDRESS 0x6B26u    /* 072B26 */
#define fireman_goon_animations_16_ADDRESS 0x6B38u    /* 072B38 */
#define fireman_goon_animations_16_sprites_ADDRESS 0x6B48u    /* 072B48 */
#define fireman_goon_animations_16_sprites_2_ADDRESS 0x6B66u    /* 072B66 */
#define fireman_goon_animations_16_sprites_3_ADDRESS 0x6B8Au    /* 072B8A */
#define fireman_goon_animations_17_ADDRESS 0x6BA2u    /* 072BA2 */
#define fireman_goon_animations_17_sprites_ADDRESS 0x6BD2u    /* 072BD2 */
#define fireman_goon_animations_17_sprites_2_ADDRESS 0x6BD8u    /* 072BD8 */
#define fireman_goon_animations_17_sprites_3_ADDRESS 0x6BEAu    /* 072BEA */
#define fireman_goon_animations_17_sprites_4_ADDRESS 0x6C02u    /* 072C02 */
#define fireman_goon_animations_17_sprites_5_ADDRESS 0x6C26u    /* 072C26 */
#define fireman_goon_animations_17_sprites_6_ADDRESS 0x6C4Au    /* 072C4A */
#define fireman_goon_animations_17_sprites_7_ADDRESS 0x6C6Eu    /* 072C6E */
#define fireman_goon_animations_17_sprites_8_ADDRESS 0x6C92u    /* 072C92 */
#define fireman_goon_animations_17_sprites_9_ADDRESS 0x6CB6u    /* 072CB6 */
#define fireman_goon_animations_17_sprites_10_ADDRESS 0x6CD4u    /* 072CD4 */
#define fireman_goon_animations_17_sprites_11_ADDRESS 0x6CE6u    /* 072CE6 */
#define fireman_goon_animations_18_ADDRESS 0x6CF2u    /* 072CF2 */
#define fireman_goon_animations_18_sprites_ADDRESS 0x6D22u    /* 072D22 */
#define fireman_goon_animations_18_sprites_2_ADDRESS 0x6D28u    /* 072D28 */
#define fireman_goon_animations_18_sprites_3_ADDRESS 0x6D3Au    /* 072D3A */
#define fireman_goon_animations_18_sprites_4_ADDRESS 0x6D64u    /* 072D64 */
#define fireman_goon_animations_18_sprites_5_ADDRESS 0x6DA0u    /* 072DA0 */
#define fireman_goon_animations_18_sprites_6_ADDRESS 0x6DDCu    /* 072DDC */
#define fireman_goon_animations_18_sprites_7_ADDRESS 0x6E18u    /* 072E18 */
#define fireman_goon_animations_18_sprites_8_ADDRESS 0x6E54u    /* 072E54 */
#define fireman_goon_animations_18_sprites_9_ADDRESS 0x6E90u    /* 072E90 */
#define fireman_goon_animations_18_sprites_10_ADDRESS 0x6ECCu    /* 072ECC */
#define fireman_goon_animations_18_sprites_11_ADDRESS 0x6EF0u    /* 072EF0 */
#define fireman_goon_animations_2_ADDRESS 0x6EFCu    /* 072EFC */
#define fireman_goon_animations_2_sprites_ADDRESS 0x6F20u    /* 072F20 */
#define fireman_goon_animations_2_sprites_2_ADDRESS 0x6F32u    /* 072F32 */
#define fireman_goon_animations_2_sprites_3_ADDRESS 0x6F44u    /* 072F44 */
#define fireman_goon_animations_2_sprites_4_ADDRESS 0x6F5Cu    /* 072F5C */
#define fireman_goon_animations_2_sprites_5_ADDRESS 0x6F74u    /* 072F74 */
#define fireman_goon_animations_2_sprites_6_ADDRESS 0x6F92u    /* 072F92 */
#define fireman_goon_animations_2_sprites_7_ADDRESS 0x6FAAu    /* 072FAA */
#define fireman_goon_animations_2_sprites_8_ADDRESS 0x6FC2u    /* 072FC2 */
#define fireman_goon_animations_19_ADDRESS 0x6FDAu    /* 072FDA */
#define fireman_goon_animations_19_sprites_ADDRESS 0x700Au    /* 07300A */
#define fireman_goon_animations_19_sprites_2_ADDRESS 0x7010u    /* 073010 */
#define fireman_goon_animations_19_sprites_3_ADDRESS 0x7022u    /* 073022 */
#define fireman_goon_animations_19_sprites_4_ADDRESS 0x7034u    /* 073034 */
#define fireman_goon_animations_19_sprites_5_ADDRESS 0x7046u    /* 073046 */
#define fireman_goon_animations_19_sprites_6_ADDRESS 0x705Eu    /* 07305E */
#define fireman_goon_animations_19_sprites_7_ADDRESS 0x7076u    /* 073076 */
#define fireman_goon_animations_19_sprites_8_ADDRESS 0x708Eu    /* 07308E */
#define fireman_goon_animations_19_sprites_9_ADDRESS 0x70A6u    /* 0730A6 */
#define fireman_goon_animations_19_sprites_10_ADDRESS 0x70B8u    /* 0730B8 */
#define fireman_goon_animations_19_sprites_11_ADDRESS 0x70BEu    /* 0730BE */
#define zombie_animations_ADDRESS 0x70CAu    /* 0730CA */
#define zombie_animations_0_ADDRESS 0x7100u    /* 073100 */
#define zombie_animations_0_sprites_ADDRESS 0x7108u    /* 073108 */
#define zombie_animations_19_ADDRESS 0x7120u    /* 073120 */
#define zombie_animations_18_ADDRESS 0x713Cu    /* 07313C */
#define zombie_animations_19_sprites_ADDRESS 0x7158u    /* 073158 */
#define zombie_animations_19_sprites_2_ADDRESS 0x715Eu    /* 07315E */
#define zombie_animations_19_sprites_3_ADDRESS 0x716Au    /* 07316A */
#define zombie_animations_19_sprites_4_ADDRESS 0x7170u    /* 073170 */
#define zombie_animations_19_sprites_5_ADDRESS 0x7176u    /* 073176 */
#define zombie_animations_19_sprites_6_ADDRESS 0x717Cu    /* 07317C */
#define zombie_animations_17_ADDRESS 0x718Eu    /* 07318E */
#define zombie_animations_17_sprites_ADDRESS 0x71A2u    /* 0731A2 */
#define zombie_animations_17_sprites_2_ADDRESS 0x71B4u    /* 0731B4 */
#define zombie_animations_17_sprites_3_ADDRESS 0x71C6u    /* 0731C6 */
#define zombie_animations_17_sprites_4_ADDRESS 0x71E4u    /* 0731E4 */
#define zombie_animations_1_ADDRESS 0x71FCu    /* 0731FC */
#define zombie_animations_1_sprites_ADDRESS 0x7220u    /* 073220 */
#define zombie_animations_1_sprites_2_ADDRESS 0x7232u    /* 073232 */
#define zombie_animations_1_sprites_3_ADDRESS 0x724Au    /* 07324A */
#define zombie_animations_1_sprites_4_ADDRESS 0x725Cu    /* 07325C */
#define zombie_animations_1_sprites_5_ADDRESS 0x7274u    /* 073274 */
#define zombie_animations_1_sprites_6_ADDRESS 0x728Cu    /* 07328C */
#define zombie_animations_1_sprites_7_ADDRESS 0x72A4u    /* 0732A4 */
#define zombie_animations_1_sprites_8_ADDRESS 0x72B6u    /* 0732B6 */
#define zombie_animations_11_ADDRESS 0x72CEu    /* 0732CE */
#define zombie_animations_11_sprites_ADDRESS 0x72F2u    /* 0732F2 */
#define zombie_animations_11_sprites_2_ADDRESS 0x730Au    /* 07330A */
#define zombie_animations_11_sprites_3_ADDRESS 0x7322u    /* 073322 */
#define zombie_animations_11_sprites_4_ADDRESS 0x733Au    /* 07333A */
#define zombie_animations_9_ADDRESS 0x7346u    /* 073346 */
#define zombie_animations_9_sprites_ADDRESS 0x736Au    /* 07336A */
#define zombie_animations_9_sprites_2_ADDRESS 0x7382u    /* 073382 */
#define zombie_animations_8_ADDRESS 0x7394u    /* 073394 */
#define zombie_animations_8_sprites_ADDRESS 0x73B4u    /* 0733B4 */
#define zombie_animations_8_sprites_2_ADDRESS 0x73C6u    /* 0733C6 */
#define zombie_animations_8_sprites_3_ADDRESS 0x73D8u    /* 0733D8 */
#define zombie_animations_8_sprites_4_ADDRESS 0x73EAu    /* 0733EA */
#define zombie_animations_8_sprites_5_ADDRESS 0x7402u    /* 073402 */
#define zombie_animations_8_sprites_6_ADDRESS 0x7414u    /* 073414 */
#define zombie_animations_8_sprites_7_ADDRESS 0x7426u    /* 073426 */
#define zombie_animations_6_ADDRESS 0x7438u    /* 073438 */
#define zombie_animations_6_sprites_ADDRESS 0x747Cu    /* 07347C */
#define zombie_animations_6_sprites_2_ADDRESS 0x7494u    /* 073494 */
#define zombie_animations_6_sprites_3_ADDRESS 0x74ACu    /* 0734AC */
#define zombie_animations_6_sprites_4_ADDRESS 0x74C4u    /* 0734C4 */
#define zombie_animations_6_sprites_5_ADDRESS 0x74D6u    /* 0734D6 */
#define zombie_animations_6_sprites_6_ADDRESS 0x74EEu    /* 0734EE */
#define zombie_animations_6_sprites_7_ADDRESS 0x7500u    /* 073500 */
#define zombie_animations_6_sprites_8_ADDRESS 0x7512u    /* 073512 */
#define zombie_animations_6_sprites_9_ADDRESS 0x752Au    /* 07352A */
#define zombie_animations_6_sprites_10_ADDRESS 0x753Cu    /* 07353C */
#define zombie_animations_16_ADDRESS 0x754Eu    /* 07354E */
#define zombie_animations_16_sprites_ADDRESS 0x7572u    /* 073572 */
#define zombie_animations_16_sprites_2_ADDRESS 0x758Au    /* 07358A */
#define zombie_animations_16_sprites_3_ADDRESS 0x759Cu    /* 07359C */
#define zombie_animations_16_sprites_4_ADDRESS 0x75B4u    /* 0735B4 */
#define zombie_animations_20_ADDRESS 0x75C6u    /* 0735C6 */
#define zombie_animations_20_sprites_ADDRESS 0x75F2u    /* 0735F2 */
#define zombie_animations_20_sprites_2_ADDRESS 0x75FEu    /* 0735FE */
#define zombie_animations_20_sprites_3_ADDRESS 0x7610u    /* 073610 */
#define zombie_animations_20_sprites_4_ADDRESS 0x7622u    /* 073622 */
#define zombie_animations_20_sprites_5_ADDRESS 0x763Au    /* 07363A */
#define zombie_animations_22_ADDRESS 0x7652u    /* 073652 */
#define zombie_animations_22_sprites_ADDRESS 0x7676u    /* 073676 */
#define zombie_animations_22_sprites_2_ADDRESS 0x7682u    /* 073682 */
#define zombie_animations_22_sprites_3_ADDRESS 0x7694u    /* 073694 */
#define zombie_animations_22_sprites_4_ADDRESS 0x76A0u    /* 0736A0 */
#define zombie_animations_22_sprites_5_ADDRESS 0x76B2u    /* 0736B2 */
#define zombie_animations_22_sprites_6_ADDRESS 0x76C4u    /* 0736C4 */
#define zombie_animations_22_sprites_7_ADDRESS 0x76D6u    /* 0736D6 */
#define zombie_animations_22_sprites_8_ADDRESS 0x76E2u    /* 0736E2 */
#define zombie_animations_25_ADDRESS 0x76F4u    /* 0736F4 */
#define zombie_animations_25_sprites_ADDRESS 0x7700u    /* 073700 */
#define zombie_animations_26_ADDRESS 0x7718u    /* 073718 */
#define zombie_animations_26_sprites_ADDRESS 0x773Cu    /* 07373C */
#define zombie_animations_26_sprites_2_ADDRESS 0x774Eu    /* 07374E */
#define zombie_animations_26_sprites_3_ADDRESS 0x7766u    /* 073766 */
#define zombie_animations_26_sprites_4_ADDRESS 0x7778u    /* 073778 */
#define zombie_animations_26_sprites_5_ADDRESS 0x7790u    /* 073790 */
#define zombie_animations_26_sprites_6_ADDRESS 0x77A8u    /* 0737A8 */
#define zombie_animations_26_sprites_7_ADDRESS 0x77C0u    /* 0737C0 */
#define zombie_animations_26_sprites_8_ADDRESS 0x77D2u    /* 0737D2 */
#define football_player_animations_ADDRESS 0x77EAu    /* 0737EA */
#define football_player_animations_0_ADDRESS 0x7810u    /* 073810 */
#define football_player_animations_0_sprites_ADDRESS 0x7824u    /* 073824 */
#define football_player_animations_0_sprites_2_ADDRESS 0x7836u    /* 073836 */
#define football_player_animations_0_sprites_3_ADDRESS 0x7848u    /* 073848 */
#define football_player_animations_0_sprites_4_ADDRESS 0x785Au    /* 07385A */
#define football_player_animations_1_ADDRESS 0x786Cu    /* 07386C */
#define football_player_animations_1_sprites_ADDRESS 0x7884u    /* 073884 */
#define football_player_animations_1_sprites_2_ADDRESS 0x789Cu    /* 07389C */
#define football_player_animations_1_sprites_3_ADDRESS 0x78B4u    /* 0738B4 */
#define football_player_animations_1_sprites_4_ADDRESS 0x78CCu    /* 0738CC */
#define football_player_animations_1_sprites_5_ADDRESS 0x78F0u    /* 0738F0 */
#define football_player_animations_2_ADDRESS 0x791Au    /* 07391A */
#define football_player_animations_2_sprites_ADDRESS 0x7926u    /* 073926 */
#define football_player_animations_2_sprites_2_ADDRESS 0x7950u    /* 073950 */
#define football_player_animations_3_ADDRESS 0x797Au    /* 07397A */
#define football_player_animations_3_sprites_ADDRESS 0x799Eu    /* 07399E */
#define football_player_animations_3_sprites_2_ADDRESS 0x79C8u    /* 0739C8 */
#define football_player_animations_3_sprites_3_ADDRESS 0x79F2u    /* 0739F2 */
#define football_player_animations_3_sprites_4_ADDRESS 0x7A1Cu    /* 073A1C */
#define football_player_animations_4_ADDRESS 0x7A46u    /* 073A46 */
#define football_player_animations_4_sprites_ADDRESS 0x7A5Au    /* 073A5A */
#define football_player_animations_4_sprites_2_ADDRESS 0x7AA2u    /* 073AA2 */
#define football_player_animations_4_sprites_3_ADDRESS 0x7AC6u    /* 073AC6 */
#define football_player_animations_5_ADDRESS 0x7AF6u    /* 073AF6 */
#define football_player_animations_5_sprites_ADDRESS 0x7B06u    /* 073B06 */
#define football_player_animations_5_sprites_2_ADDRESS 0x7B18u    /* 073B18 */
#define football_player_animations_5_sprites_3_ADDRESS 0x7B36u    /* 073B36 */
#define football_player_animations_6_ADDRESS 0x7B48u    /* 073B48 */
#define football_player_animations_6_sprites_ADDRESS 0x7B54u    /* 073B54 */
#define football_player_animations_6_sprites_2_ADDRESS 0x7B8Au    /* 073B8A */
#define football_player_animations_7_ADDRESS 0x7BC0u    /* 073BC0 */
#define football_player_animations_7_sprites_ADDRESS 0x7BC8u    /* 073BC8 */
#define football_player_animations_8_ADDRESS 0x7BECu    /* 073BEC */
#define football_player_animations_8_sprites_ADDRESS 0x7C00u    /* 073C00 */
#define football_player_animations_8_sprites_2_ADDRESS 0x7C06u    /* 073C06 */
#define football_player_animations_8_sprites_3_ADDRESS 0x7C1Eu    /* 073C1E */
#define football_player_animations_8_sprites_4_ADDRESS 0x7C2Au    /* 073C2A */
#define football_player_animations_9_ADDRESS 0x7C36u    /* 073C36 */
#define football_player_animations_10_ADDRESS 0x7C3Eu    /* 073C3E */
#define football_player_animations_10_sprites_ADDRESS 0x7C4Au    /* 073C4A */
#define football_player_animations_10_sprites_2_ADDRESS 0x7C74u    /* 073C74 */
#define football_player_animations_11_ADDRESS 0x7C92u    /* 073C92 */
#define football_player_animations_11_sprites_ADDRESS 0x7C9Au    /* 073C9A */
#define football_player_animations_17_ADDRESS 0x7CA0u    /* 073CA0 */
#define football_player_animations_17_sprites_ADDRESS 0x7CA8u    /* 073CA8 */
#define football_player_animations_18_ADDRESS 0x7CAEu    /* 073CAE */
#define football_player_animations_18_sprites_ADDRESS 0x7CB6u    /* 073CB6 */
#define football_player_animations_12_ADDRESS 0x7CBCu    /* 073CBC */
#define football_player_animations_12_sprites_ADDRESS 0x7CC8u    /* 073CC8 */
#define football_player_animations_12_sprites_2_ADDRESS 0x7CF2u    /* 073CF2 */
#define football_player_animations_13_ADDRESS 0x7D1Cu    /* 073D1C */
#define football_player_animations_13_sprites_ADDRESS 0x7D30u    /* 073D30 */
#define football_player_animations_13_sprites_2_ADDRESS 0x7D4Eu    /* 073D4E */
#define football_player_animations_13_sprites_3_ADDRESS 0x7D6Cu    /* 073D6C */
#define football_player_animations_14_ADDRESS 0x7D9Cu    /* 073D9C */
#define football_player_animations_14_sprites_ADDRESS 0x7DA4u    /* 073DA4 */
#define football_player_animations_15_ADDRESS 0x7DD4u    /* 073DD4 */
#define football_player_animations_15_sprites_ADDRESS 0x7DE4u    /* 073DE4 */
#define football_player_animations_15_sprites_2_ADDRESS 0x7E08u    /* 073E08 */
#define football_player_animations_15_sprites_3_ADDRESS 0x7E38u    /* 073E38 */
#define football_player_animations_16_ADDRESS 0x7E74u    /* 073E74 */
#define football_player_animations_16_sprites_ADDRESS 0x7E84u    /* 073E84 */
#define football_player_animations_16_sprites_2_ADDRESS 0x7E96u    /* 073E96 */
#define football_player_animations_16_sprites_3_ADDRESS 0x7EBAu    /* 073EBA */
#define football_player_animations_16_sprites_3_fill_ADDRESS 0x7EE4u    /* 073EE4 */
#define football_player_animations_16_sprites_3_rest_ADDRESS 0x6000u    /* 074000 */
#define goon_with_shovel_animations_ADDRESS 0x600Eu    /* 07400E */
#define goon_with_shovel_animations_8_ADDRESS 0x6058u    /* 074058 */
#define goon_with_shovel_animations_8_sprites_ADDRESS 0x6070u    /* 074070 */
#define goon_with_shovel_animations_8_sprites_2_ADDRESS 0x607Cu    /* 07407C */
#define goon_with_shovel_animations_8_sprites_3_ADDRESS 0x6088u    /* 074088 */
#define goon_with_shovel_animations_8_sprites_4_ADDRESS 0x6094u    /* 074094 */
#define goon_with_shovel_animations_8_sprites_5_ADDRESS 0x60A6u    /* 0740A6 */
#define goon_with_shovel_animations_21_ADDRESS 0x60ACu    /* 0740AC */
#define goon_with_shovel_animations_21_sprites_ADDRESS 0x60BCu    /* 0740BC */
#define goon_with_shovel_animations_21_sprites_2_ADDRESS 0x60C2u    /* 0740C2 */
#define goon_with_shovel_animations_21_sprites_3_ADDRESS 0x60C8u    /* 0740C8 */
#define goon_with_shovel_animations_22_ADDRESS 0x60CEu    /* 0740CE */
#define goon_with_shovel_animations_22_sprites_ADDRESS 0x60DEu    /* 0740DE */
#define goon_with_shovel_animations_22_sprites_2_ADDRESS 0x60E4u    /* 0740E4 */
#define goon_with_shovel_animations_22_sprites_3_ADDRESS 0x60EAu    /* 0740EA */
#define goon_with_shovel_animations_23_ADDRESS 0x60F0u    /* 0740F0 */
#define goon_with_shovel_animations_23_sprites_ADDRESS 0x6104u    /* 074104 */
#define goon_with_shovel_animations_23_sprites_2_ADDRESS 0x611Cu    /* 07411C */
#define goon_with_shovel_animations_23_sprites_3_ADDRESS 0x6134u    /* 074134 */
#define goon_with_shovel_animations_23_sprites_4_ADDRESS 0x614Cu    /* 07414C */
#define goon_with_shovel_animations_24_ADDRESS 0x6164u    /* 074164 */
#define goon_with_shovel_animations_0_ADDRESS 0x6178u    /* 074178 */
#define goon_with_shovel_animations_0_sprites_ADDRESS 0x6180u    /* 074180 */
#define goon_with_shovel_animations_1_ADDRESS 0x6192u    /* 074192 */
#define goon_with_shovel_animations_1_sprites_ADDRESS 0x61B6u    /* 0741B6 */
#define goon_with_shovel_animations_1_sprites_2_ADDRESS 0x61CEu    /* 0741CE */
#define goon_with_shovel_animations_1_sprites_3_ADDRESS 0x61E6u    /* 0741E6 */
#define goon_with_shovel_animations_1_sprites_4_ADDRESS 0x61FEu    /* 0741FE */
#define goon_with_shovel_animations_1_sprites_5_ADDRESS 0x6216u    /* 074216 */
#define goon_with_shovel_animations_1_sprites_6_ADDRESS 0x622Eu    /* 07422E */
#define goon_with_shovel_animations_1_sprites_7_ADDRESS 0x6246u    /* 074246 */
#define goon_with_shovel_animations_1_sprites_8_ADDRESS 0x6258u    /* 074258 */
#define goon_with_shovel_animations_2_ADDRESS 0x6270u    /* 074270 */
#define goon_with_shovel_animations_2_sprites_ADDRESS 0x6294u    /* 074294 */
#define goon_with_shovel_animations_2_sprites_2_ADDRESS 0x62ACu    /* 0742AC */
#define goon_with_shovel_animations_2_sprites_3_ADDRESS 0x62C4u    /* 0742C4 */
#define goon_with_shovel_animations_2_sprites_4_ADDRESS 0x62DCu    /* 0742DC */
#define goon_with_shovel_animations_2_sprites_5_ADDRESS 0x62F4u    /* 0742F4 */
#define goon_with_shovel_animations_2_sprites_6_ADDRESS 0x630Cu    /* 07430C */
#define goon_with_shovel_animations_2_sprites_7_ADDRESS 0x6324u    /* 074324 */
#define goon_with_shovel_animations_2_sprites_8_ADDRESS 0x633Cu    /* 07433C */
#define goon_with_shovel_animations_3_ADDRESS 0x6354u    /* 074354 */
#define goon_with_shovel_animations_3_sprites_ADDRESS 0x6378u    /* 074378 */
#define goon_with_shovel_animations_3_sprites_2_ADDRESS 0x638Au    /* 07438A */
#define goon_with_shovel_animations_3_sprites_3_ADDRESS 0x639Cu    /* 07439C */
#define goon_with_shovel_animations_3_sprites_4_ADDRESS 0x63B4u    /* 0743B4 */
#define goon_with_shovel_animations_3_sprites_5_ADDRESS 0x63CCu    /* 0743CC */
#define goon_with_shovel_animations_3_sprites_6_ADDRESS 0x63DEu    /* 0743DE */
#define goon_with_shovel_animations_3_sprites_7_ADDRESS 0x63F0u    /* 0743F0 */
#define goon_with_shovel_animations_3_sprites_8_ADDRESS 0x6408u    /* 074408 */
#define goon_with_shovel_animations_4_ADDRESS 0x6420u    /* 074420 */
#define goon_with_shovel_animations_4_sprites_ADDRESS 0x642Cu    /* 07442C */
#define goon_with_shovel_animations_4_sprites_2_ADDRESS 0x6444u    /* 074444 */
#define goon_with_shovel_animations_5_ADDRESS 0x645Cu    /* 07445C */
#define goon_with_shovel_animations_5_sprites_ADDRESS 0x6468u    /* 074468 */
#define goon_with_shovel_animations_5_sprites_2_ADDRESS 0x6480u    /* 074480 */
#define goon_with_shovel_animations_6_ADDRESS 0x6498u    /* 074498 */
#define goon_with_shovel_animations_6_sprites_ADDRESS 0x64A4u    /* 0744A4 */
#define goon_with_shovel_animations_6_sprites_2_ADDRESS 0x64B6u    /* 0744B6 */
#define goon_with_shovel_animations_7_ADDRESS 0x64CEu    /* 0744CE */
#define goon_with_shovel_animations_7_sprites_ADDRESS 0x64DAu    /* 0744DA */
#define goon_with_shovel_animations_7_sprites_2_ADDRESS 0x64E6u    /* 0744E6 */
#define goon_with_shovel_animations_9_ADDRESS 0x64F2u    /* 0744F2 */
#define goon_with_shovel_animations_9_sprites_ADDRESS 0x650Eu    /* 07450E */
#define goon_with_shovel_animations_9_sprites_2_ADDRESS 0x6526u    /* 074526 */
#define goon_with_shovel_animations_9_sprites_3_ADDRESS 0x6538u    /* 074538 */
#define goon_with_shovel_animations_9_sprites_4_ADDRESS 0x6550u    /* 074550 */
#define goon_with_shovel_animations_10_ADDRESS 0x6568u    /* 074568 */
#define goon_with_shovel_animations_10_sprites_ADDRESS 0x657Cu    /* 07457C */
#define goon_with_shovel_animations_10_sprites_2_ADDRESS 0x658Eu    /* 07458E */
#define goon_with_shovel_animations_10_sprites_3_ADDRESS 0x65A6u    /* 0745A6 */
#define goon_with_shovel_animations_10_sprites_4_ADDRESS 0x65BEu    /* 0745BE */
#define goon_with_shovel_animations_11_ADDRESS 0x65D0u    /* 0745D0 */
#define goon_with_shovel_animations_11_sprites_ADDRESS 0x65E8u    /* 0745E8 */
#define goon_with_shovel_animations_11_sprites_2_ADDRESS 0x6606u    /* 074606 */
#define goon_with_shovel_animations_11_sprites_3_ADDRESS 0x6624u    /* 074624 */
#define goon_with_shovel_animations_11_sprites_4_ADDRESS 0x663Cu    /* 07463C */
#define goon_with_shovel_animations_11_sprites_5_ADDRESS 0x665Au    /* 07465A */
#define goon_with_shovel_animations_12_ADDRESS 0x6678u    /* 074678 */
#define goon_with_shovel_animations_12_sprites_ADDRESS 0x6698u    /* 074698 */
#define goon_with_shovel_animations_12_sprites_2_ADDRESS 0x66B0u    /* 0746B0 */
#define goon_with_shovel_animations_12_sprites_3_ADDRESS 0x66CEu    /* 0746CE */
#define goon_with_shovel_animations_12_sprites_4_ADDRESS 0x66ECu    /* 0746EC */
#define goon_with_shovel_animations_12_sprites_5_ADDRESS 0x670Au    /* 07470A */
#define goon_with_shovel_animations_12_sprites_6_ADDRESS 0x6722u    /* 074722 */
#define goon_with_shovel_animations_13_ADDRESS 0x673Au    /* 07473A */
#define goon_with_shovel_animations_13_sprites_ADDRESS 0x6746u    /* 074746 */
#define goon_with_shovel_animations_13_sprites_2_ADDRESS 0x675Eu    /* 07475E */
#define goon_with_shovel_animations_14_ADDRESS 0x6776u    /* 074776 */
#define goon_with_shovel_animations_14_sprites_ADDRESS 0x679Au    /* 07479A */
#define goon_with_shovel_animations_14_sprites_2_ADDRESS 0x67B2u    /* 0747B2 */
#define goon_with_shovel_animations_14_sprites_3_ADDRESS 0x67D0u    /* 0747D0 */
#define goon_with_shovel_animations_14_sprites_4_ADDRESS 0x67E8u    /* 0747E8 */
#define goon_with_shovel_animations_14_sprites_5_ADDRESS 0x6806u    /* 074806 */
#define goon_with_shovel_animations_14_sprites_6_ADDRESS 0x6818u    /* 074818 */
#define goon_with_shovel_animations_15_ADDRESS 0x682Au    /* 07482A */
#define goon_with_shovel_animations_15_sprites_ADDRESS 0x6846u    /* 074846 */
#define goon_with_shovel_animations_15_sprites_2_ADDRESS 0x685Eu    /* 07485E */
#define goon_with_shovel_animations_15_sprites_3_ADDRESS 0x6876u    /* 074876 */
#define goon_with_shovel_animations_15_sprites_4_ADDRESS 0x689Au    /* 07489A */
#define goon_with_shovel_animations_16_ADDRESS 0x68BEu    /* 0748BE */
#define goon_with_shovel_animations_16_sprites_ADDRESS 0x68E2u    /* 0748E2 */
#define goon_with_shovel_animations_16_sprites_2_ADDRESS 0x68F4u    /* 0748F4 */
#define goon_with_shovel_animations_16_sprites_3_ADDRESS 0x6906u    /* 074906 */
#define goon_with_shovel_animations_16_sprites_4_ADDRESS 0x6918u    /* 074918 */
#define goon_with_shovel_animations_16_sprites_5_ADDRESS 0x692Au    /* 07492A */
#define goon_with_shovel_animations_16_sprites_6_ADDRESS 0x693Cu    /* 07493C */
#define goon_with_shovel_animations_16_sprites_7_ADDRESS 0x694Eu    /* 07494E */
#define goon_with_shovel_animations_16_sprites_8_ADDRESS 0x6960u    /* 074960 */
#define goon_with_shovel_animations_17_ADDRESS 0x6978u    /* 074978 */
#define goon_with_shovel_animations_17_sprites_ADDRESS 0x6990u    /* 074990 */
#define goon_with_shovel_animations_17_sprites_2_ADDRESS 0x69A8u    /* 0749A8 */
#define goon_with_shovel_animations_17_sprites_3_ADDRESS 0x69BAu    /* 0749BA */
#define goon_with_shovel_animations_17_sprites_4_ADDRESS 0x69D2u    /* 0749D2 */
#define goon_with_shovel_animations_18_ADDRESS 0x69EAu    /* 0749EA */
#define goon_with_shovel_animations_18_sprites_ADDRESS 0x69FEu    /* 0749FE */
#define goon_with_shovel_animations_18_sprites_2_ADDRESS 0x6A16u    /* 074A16 */
#define goon_with_shovel_animations_19_ADDRESS 0x6A28u    /* 074A28 */
#define goon_with_shovel_animations_19_sprites_ADDRESS 0x6A38u    /* 074A38 */
#define goon_with_shovel_animations_19_sprites_2_ADDRESS 0x6A44u    /* 074A44 */
#define goon_with_shovel_animations_32_ADDRESS 0x6A56u    /* 074A56 */
#define goon_with_shovel_animations_32_sprites_ADDRESS 0x6A72u    /* 074A72 */
#define goon_with_shovel_animations_32_sprites_2_ADDRESS 0x6A7Eu    /* 074A7E */
#define goon_with_shovel_animations_32_sprites_3_ADDRESS 0x6A90u    /* 074A90 */
#define goon_with_shovel_animations_32_sprites_4_ADDRESS 0x6A9Cu    /* 074A9C */
#define goon_with_shovel_animations_32_sprites_5_ADDRESS 0x6AAEu    /* 074AAE */
#define goon_with_shovel_animations_33_ADDRESS 0x6AC0u    /* 074AC0 */
#define goon_with_shovel_animations_33_sprites_ADDRESS 0x6AD0u    /* 074AD0 */
#define goon_with_shovel_animations_20_ADDRESS 0x6AD6u    /* 074AD6 */
#define goon_with_shovel_animations_20_sprites_ADDRESS 0x6ADEu    /* 074ADE */
#define goon_with_shovel_animations_36_ADDRESS 0x6AEAu    /* 074AEA */
#define goon_with_shovel_animations_36_sprites_ADDRESS 0x6B0Eu    /* 074B0E */
#define goon_with_shovel_animations_36_sprites_2_ADDRESS 0x6B26u    /* 074B26 */
#define goon_with_shovel_animations_36_sprites_3_ADDRESS 0x6B3Eu    /* 074B3E */
#define goon_with_shovel_animations_36_sprites_4_ADDRESS 0x6B56u    /* 074B56 */
#define goon_with_shovel_animations_36_sprites_5_ADDRESS 0x6B6Eu    /* 074B6E */
#define goon_with_shovel_animations_36_sprites_6_ADDRESS 0x6B86u    /* 074B86 */
#define goon_with_shovel_animations_36_sprites_7_ADDRESS 0x6B9Eu    /* 074B9E */
#define goon_with_shovel_animations_36_sprites_8_ADDRESS 0x6BB6u    /* 074BB6 */
#define dog_animations_ADDRESS 0x6BD4u    /* 074BD4 */
#define dog_animations_0_ADDRESS 0x6BD8u    /* 074BD8 */
#define dog_animations_0_sprites_ADDRESS 0x6BECu    /* 074BEC */
#define dog_animations_0_sprites_2_ADDRESS 0x6BF8u    /* 074BF8 */
#define dog_animations_0_sprites_3_ADDRESS 0x6C04u    /* 074C04 */
#define dog_animations_0_sprites_4_ADDRESS 0x6C10u    /* 074C10 */
#define dog_animations_1_ADDRESS 0x6C1Cu    /* 074C1C */
#define dog_animations_1_sprites_ADDRESS 0x6C2Cu    /* 074C2C */
#define dog_animations_1_sprites_2_ADDRESS 0x6C38u    /* 074C38 */
#define woman_in_apron_animations_ADDRESS 0x6C44u    /* 074C44 */
#define woman_in_apron_animations_rest_ADDRESS 0x6C4Au    /* 074C4A */
#define woman_in_apron_animations_rest_2_ADDRESS 0x6C52u    /* 074C52 */
#define woman_in_apron_animations_0_ADDRESS 0x6C64u    /* 074C64 */
#define woman_in_apron_animations_0_sprites_ADDRESS 0x6C80u    /* 074C80 */
#define woman_in_apron_animations_0_sprites_2_ADDRESS 0x6C92u    /* 074C92 */
#define woman_in_apron_animations_0_sprites_3_ADDRESS 0x6CA4u    /* 074CA4 */
#define woman_in_apron_animations_0_sprites_4_ADDRESS 0x6CB6u    /* 074CB6 */
#define woman_in_apron_animations_0_sprites_5_ADDRESS 0x6CC8u    /* 074CC8 */
#define woman_in_apron_animations_0_sprites_6_ADDRESS 0x6CDAu    /* 074CDA */
#define woman_in_apron_animations_1_ADDRESS 0x6CECu    /* 074CEC */
#define woman_in_apron_animations_1_sprites_ADDRESS 0x6D20u    /* 074D20 */
#define woman_in_apron_animations_1_sprites_2_ADDRESS 0x6D32u    /* 074D32 */
#define woman_in_apron_animations_1_sprites_3_ADDRESS 0x6D44u    /* 074D44 */
#define woman_in_apron_animations_1_sprites_4_ADDRESS 0x6D56u    /* 074D56 */
#define woman_in_apron_animations_1_sprites_5_ADDRESS 0x6D6Eu    /* 074D6E */
#define woman_in_apron_animations_1_sprites_6_ADDRESS 0x6D8Cu    /* 074D8C */
#define woman_in_apron_animations_1_sprites_7_ADDRESS 0x6DA4u    /* 074DA4 */
#define woman_in_apron_animations_2_ADDRESS 0x6DC2u    /* 074DC2 */
#define woman_in_apron_animations_2_sprites_ADDRESS 0x6DDAu    /* 074DDA */
#define woman_in_apron_animations_2_sprites_2_ADDRESS 0x6DF2u    /* 074DF2 */
#define fat_goon_in_teacup_animations_ADDRESS 0x6E0Au    /* 074E0A */
#define fat_goon_in_teacup_animations_0_ADDRESS 0x6E14u    /* 074E14 */
#define fat_goon_in_teacup_animations_0_sprites_ADDRESS 0x6E1Cu    /* 074E1C */
#define fat_goon_in_teacup_animations_1_ADDRESS 0x6E22u    /* 074E22 */
#define fat_goon_in_teacup_animations_1_sprites_ADDRESS 0x6E46u    /* 074E46 */
#define fat_goon_in_teacup_animations_1_sprites_2_ADDRESS 0x6E58u    /* 074E58 */
#define fat_goon_in_teacup_animations_1_sprites_3_ADDRESS 0x6E6Au    /* 074E6A */
#define fat_goon_in_teacup_animations_1_sprites_4_ADDRESS 0x6E82u    /* 074E82 */
#define fat_goon_in_teacup_animations_1_sprites_5_ADDRESS 0x6E9Au    /* 074E9A */
#define fat_goon_in_teacup_animations_1_sprites_6_ADDRESS 0x6EB2u    /* 074EB2 */
#define fat_goon_in_teacup_animations_1_sprites_7_ADDRESS 0x6ECAu    /* 074ECA */
#define fat_goon_in_teacup_animations_1_sprites_8_ADDRESS 0x6EE2u    /* 074EE2 */
#define fat_goon_in_teacup_animations_2_ADDRESS 0x6EFAu    /* 074EFA */
#define fat_goon_in_teacup_animations_2_sprites_ADDRESS 0x6F1Eu    /* 074F1E */
#define fat_goon_in_teacup_animations_2_sprites_2_ADDRESS 0x6F36u    /* 074F36 */
#define fat_goon_in_teacup_animations_2_sprites_3_ADDRESS 0x6F4Eu    /* 074F4E */
#define fat_goon_in_teacup_animations_2_sprites_4_ADDRESS 0x6F66u    /* 074F66 */
#define fat_goon_in_teacup_animations_2_sprites_5_ADDRESS 0x6F7Eu    /* 074F7E */
#define fat_goon_in_teacup_animations_2_sprites_6_ADDRESS 0x6F96u    /* 074F96 */
#define fat_goon_in_teacup_animations_2_sprites_7_ADDRESS 0x6FAEu    /* 074FAE */
#define fat_goon_in_teacup_animations_3_ADDRESS 0x6FC6u    /* 074FC6 */
#define fat_goon_in_teacup_animations_3_sprites_ADDRESS 0x6FEAu    /* 074FEA */
#define fat_goon_in_teacup_animations_3_sprites_2_ADDRESS 0x6FFCu    /* 074FFC */
#define fat_goon_in_teacup_animations_3_sprites_3_ADDRESS 0x7014u    /* 075014 */
#define fat_goon_in_teacup_animations_3_sprites_4_ADDRESS 0x7032u    /* 075032 */
#define fat_goon_in_teacup_animations_3_sprites_5_ADDRESS 0x704Au    /* 07504A */
#define fat_goon_in_teacup_animations_3_sprites_6_ADDRESS 0x7062u    /* 075062 */
#define fat_goon_in_teacup_animations_3_sprites_7_ADDRESS 0x7080u    /* 075080 */
#define fat_goon_in_teacup_animations_3_sprites_8_ADDRESS 0x709Eu    /* 07509E */
#define fat_goon_in_teacup_animations_4_ADDRESS 0x70B6u    /* 0750B6 */
#define fat_goon_in_teacup_animations_4_sprites_ADDRESS 0x70C2u    /* 0750C2 */
#define squirrel_animations_ADDRESS 0x70D4u    /* 0750D4 */
#define squirrel_animations_1_ADDRESS 0x70D8u    /* 0750D8 */
#define squirrel_animations_1_sprites_ADDRESS 0x7114u    /* 075114 */
#define squirrel_animations_1_sprites_2_ADDRESS 0x7120u    /* 075120 */
#define squirrel_animations_1_sprites_3_ADDRESS 0x7132u    /* 075132 */
#define squirrel_animations_1_sprites_4_ADDRESS 0x7144u    /* 075144 */
#define squirrel_animations_1_sprites_5_ADDRESS 0x7156u    /* 075156 */
#define squirrel_animations_0_ADDRESS 0x7168u    /* 075168 */
#define squirrel_animations_0_sprites_ADDRESS 0x717Cu    /* 07517C */
#define squirrel_animations_0_sprites_2_ADDRESS 0x7182u    /* 075182 */
#define squirrel_animations_0_sprites_3_ADDRESS 0x7194u    /* 075194 */
#define squirrel_animations_0_sprites_4_ADDRESS 0x71A6u    /* 0751A6 */
#define gangster_animations_ADDRESS 0x71ACu    /* 0751AC */
#define gangster_animations_7_ADDRESS 0x71C2u    /* 0751C2 */
#define gangster_animations_7_sprites_ADDRESS 0x71CAu    /* 0751CA */
#define gangster_animations_10_ADDRESS 0x71D0u    /* 0751D0 */
#define gangster_animations_10_sprites_ADDRESS 0x71E4u    /* 0751E4 */
#define gangster_animations_10_sprites_2_ADDRESS 0x71FCu    /* 0751FC */
#define gangster_animations_10_sprites_3_ADDRESS 0x721Au    /* 07521A */
#define gangster_animations_0_ADDRESS 0x7238u    /* 075238 */
#define gangster_animations_0_sprites_ADDRESS 0x724Cu    /* 07524C */
#define gangster_animations_0_sprites_2_ADDRESS 0x7264u    /* 075264 */
#define gangster_animations_0_sprites_3_ADDRESS 0x7282u    /* 075282 */
#define gangster_animations_2_ADDRESS 0x72A0u    /* 0752A0 */
#define gangster_animations_2_sprites_ADDRESS 0x72ACu    /* 0752AC */
#define gangster_animations_2_sprites_2_ADDRESS 0x72C4u    /* 0752C4 */
#define gangster_animations_1_ADDRESS 0x72DCu    /* 0752DC */
#define gangster_animations_1_sprites_ADDRESS 0x7300u    /* 075300 */
#define gangster_animations_1_sprites_2_ADDRESS 0x7312u    /* 075312 */
#define gangster_animations_1_sprites_3_ADDRESS 0x732Au    /* 07532A */
#define gangster_animations_1_sprites_4_ADDRESS 0x7342u    /* 075342 */
#define gangster_animations_1_sprites_5_ADDRESS 0x735Au    /* 07535A */
#define gangster_animations_1_sprites_6_ADDRESS 0x7372u    /* 075372 */
#define gangster_animations_1_sprites_7_ADDRESS 0x738Au    /* 07538A */
#define gangster_animations_1_sprites_8_ADDRESS 0x739Cu    /* 07539C */
#define gangster_animations_3_ADDRESS 0x73B4u    /* 0753B4 */
#define gangster_animations_3_sprites_ADDRESS 0x73C4u    /* 0753C4 */
#define gangster_animations_3_sprites_2_ADDRESS 0x73E2u    /* 0753E2 */
#define gangster_animations_3_sprites_3_ADDRESS 0x7400u    /* 075400 */
#define gangster_animations_6_ADDRESS 0x741Eu    /* 07541E */
#define gangster_animations_6_sprites_ADDRESS 0x7436u    /* 075436 */
#define gangster_animations_6_sprites_2_ADDRESS 0x744Eu    /* 07544E */
#define gangster_animations_6_sprites_3_ADDRESS 0x7466u    /* 075466 */
#define gangster_animations_6_sprites_4_ADDRESS 0x7484u    /* 075484 */
#define gangster_animations_6_sprites_5_ADDRESS 0x74A2u    /* 0754A2 */
#define gangster_animations_5_ADDRESS 0x74BAu    /* 0754BA */
#define gangster_animations_5_sprites_ADDRESS 0x74C6u    /* 0754C6 */
#define gangster_animations_5_sprites_2_ADDRESS 0x74DEu    /* 0754DE */
#define gangster_animations_4_ADDRESS 0x74F6u    /* 0754F6 */
#define gangster_animations_9_ADDRESS 0x7506u    /* 075506 */
#define gangster_2_animations_ADDRESS 0x751Au    /* 07551A */
#define gangster_2_animations_9_ADDRESS 0x7532u    /* 075532 */
#define gangster_2_animations_9_sprites_ADDRESS 0x755Au    /* 07555A */
#define gangster_2_animations_9_sprites_2_ADDRESS 0x7584u    /* 075584 */
#define gangster_2_animations_9_sprites_3_ADDRESS 0x75B4u    /* 0755B4 */
#define gangster_2_animations_9_sprites_4_ADDRESS 0x75DEu    /* 0755DE */
#define gangster_2_animations_9_sprites_5_ADDRESS 0x7614u    /* 075614 */
#define gangster_2_animations_9_sprites_6_ADDRESS 0x763Eu    /* 07563E */
#define gangster_2_animations_9_sprites_7_ADDRESS 0x7668u    /* 075668 */
#define gangster_2_animations_10_ADDRESS 0x7692u    /* 075692 */
#define gangster_2_animations_10_sprites_ADDRESS 0x76A6u    /* 0756A6 */
#define gangster_2_animations_0_ADDRESS 0x76D0u    /* 0756D0 */
#define gangster_2_animations_1_ADDRESS 0x76E4u    /* 0756E4 */
#define gangster_2_animations_1_sprites_ADDRESS 0x7708u    /* 075708 */
#define gangster_2_animations_1_sprites_2_ADDRESS 0x771Au    /* 07571A */
#define gangster_2_animations_1_sprites_3_ADDRESS 0x7726u    /* 075726 */
#define gangster_2_animations_1_sprites_4_ADDRESS 0x7732u    /* 075732 */
#define gangster_2_animations_1_sprites_5_ADDRESS 0x773Eu    /* 07573E */
#define gangster_2_animations_1_sprites_6_ADDRESS 0x7750u    /* 075750 */
#define gangster_2_animations_1_sprites_7_ADDRESS 0x775Cu    /* 07575C */
#define gangster_2_animations_1_sprites_8_ADDRESS 0x7768u    /* 075768 */
#define gangster_2_animations_7_ADDRESS 0x777Au    /* 07577A */
#define gangster_2_animations_7_sprites_ADDRESS 0x779Eu    /* 07579E */
#define gangster_2_animations_7_sprites_2_ADDRESS 0x77B0u    /* 0757B0 */
#define gangster_2_animations_7_sprites_3_ADDRESS 0x77C2u    /* 0757C2 */
#define gangster_2_animations_7_sprites_4_ADDRESS 0x77D4u    /* 0757D4 */
#define gangster_2_animations_7_sprites_5_ADDRESS 0x77E6u    /* 0757E6 */
#define gangster_2_animations_7_sprites_6_ADDRESS 0x77F8u    /* 0757F8 */
#define gangster_2_animations_7_sprites_7_ADDRESS 0x780Au    /* 07580A */
#define gangster_2_animations_7_sprites_8_ADDRESS 0x781Cu    /* 07581C */
#define gangster_2_animations_3_ADDRESS 0x782Eu    /* 07582E */
#define gangster_2_animations_3_sprites_ADDRESS 0x7842u    /* 075842 */
#define gangster_2_animations_3_sprites_2_ADDRESS 0x786Cu    /* 07586C */
#define gangster_2_animations_3_sprites_3_ADDRESS 0x7896u    /* 075896 */
#define gangster_2_animations_3_sprites_4_ADDRESS 0x78B4u    /* 0758B4 */
#define gangster_2_animations_4_ADDRESS 0x78F0u    /* 0758F0 */
#define gangster_2_animations_4_sprites_ADDRESS 0x78FCu    /* 0758FC */
#define gangster_2_animations_4_sprites_2_ADDRESS 0x7926u    /* 075926 */
#define gangster_2_animations_6_ADDRESS 0x7950u    /* 075950 */
#define gangster_2_animations_6_sprites_ADDRESS 0x796Cu    /* 07596C */
#define gangster_2_animations_6_sprites_2_ADDRESS 0x7984u    /* 075984 */
#define gangster_2_animations_6_sprites_3_ADDRESS 0x79A8u    /* 0759A8 */
#define gangster_2_animations_6_sprites_4_ADDRESS 0x79D2u    /* 0759D2 */
#define gangster_2_animations_6_sprites_5_ADDRESS 0x79FCu    /* 0759FC */
#define gangster_2_animations_5_ADDRESS 0x7A20u    /* 075A20 */
#define gangster_2_animations_5_sprites_ADDRESS 0x7A2Cu    /* 075A2C */
#define gangster_2_animations_5_sprites_2_ADDRESS 0x7A50u    /* 075A50 */
#define gangster_animations_8_ADDRESS 0x7A7Au    /* 075A7A */
#define gangster_animations_8_sprites_ADDRESS 0x7AAEu    /* 075AAE */
#define gangster_animations_8_sprites_2_ADDRESS 0x7AE4u    /* 075AE4 */
#define gangster_animations_8_sprites_3_ADDRESS 0x7B26u    /* 075B26 */
#define gangster_animations_8_sprites_4_ADDRESS 0x7B62u    /* 075B62 */
#define gangster_animations_8_sprites_5_ADDRESS 0x7BBCu    /* 075BBC */
#define gangster_animations_8_sprites_6_ADDRESS 0x7C16u    /* 075C16 */
#define gangster_animations_8_sprites_7_ADDRESS 0x7C6Au    /* 075C6A */
#define gangster_animations_8_sprites_8_ADDRESS 0x7CCAu    /* 075CCA */
#define gangster_animations_8_sprites_9_ADDRESS 0x7D24u    /* 075D24 */
#define gangster_animations_8_sprites_10_ADDRESS 0x7D84u    /* 075D84 */
#define gangster_animations_8_sprites_11_ADDRESS 0x7DD8u    /* 075DD8 */
#define gangster_animations_8_sprites_12_ADDRESS 0x7E32u    /* 075E32 */
#define gangster_2_animations_2_ADDRESS 0x7E74u    /* 075E74 */
#define gangster_2_animations_11_ADDRESS 0x7E7Cu    /* 075E7C */
#define gangster_2_animations_11_sprites_ADDRESS 0x7E84u    /* 075E84 */
#define gangster_2_animations_11_sprites_fill_ADDRESS 0x7EB4u    /* 075EB4 */
#define gangster_2_animations_11_sprites_rest_ADDRESS 0x6000u    /* 076000 */
#define goon_animations_ADDRESS 0x6004u    /* 076004 */
#define goon_animations_0_ADDRESS 0x6094u    /* 076094 */
#define goon_animations_0_sprites_ADDRESS 0x609Cu    /* 07609C */
#define goon_animations_1_ADDRESS 0x60A2u    /* 0760A2 */
#define goon_animations_1_sprites_ADDRESS 0x60C6u    /* 0760C6 */
#define goon_animations_1_sprites_2_ADDRESS 0x60D8u    /* 0760D8 */
#define goon_animations_1_sprites_3_ADDRESS 0x60EAu    /* 0760EA */
#define goon_animations_1_sprites_4_ADDRESS 0x60FCu    /* 0760FC */
#define goon_animations_1_sprites_5_ADDRESS 0x610Eu    /* 07610E */
#define goon_animations_1_sprites_6_ADDRESS 0x6120u    /* 076120 */
#define goon_animations_1_sprites_7_ADDRESS 0x6132u    /* 076132 */
#define goon_animations_1_sprites_8_ADDRESS 0x6144u    /* 076144 */
#define goon_animations_2_ADDRESS 0x6156u    /* 076156 */
#define goon_animations_2_sprites_ADDRESS 0x617Au    /* 07617A */
#define goon_animations_2_sprites_2_ADDRESS 0x6192u    /* 076192 */
#define goon_animations_2_sprites_3_ADDRESS 0x61A4u    /* 0761A4 */
#define goon_animations_2_sprites_4_ADDRESS 0x61B6u    /* 0761B6 */
#define goon_animations_2_sprites_5_ADDRESS 0x61C8u    /* 0761C8 */
#define goon_animations_2_sprites_6_ADDRESS 0x61DAu    /* 0761DA */
#define goon_animations_2_sprites_7_ADDRESS 0x61ECu    /* 0761EC */
#define goon_animations_2_sprites_8_ADDRESS 0x61FEu    /* 0761FE */
#define goon_animations_3_ADDRESS 0x6210u    /* 076210 */
#define goon_animations_3_sprites_ADDRESS 0x6234u    /* 076234 */
#define goon_animations_3_sprites_2_ADDRESS 0x6246u    /* 076246 */
#define goon_animations_3_sprites_3_ADDRESS 0x6258u    /* 076258 */
#define goon_animations_3_sprites_4_ADDRESS 0x626Au    /* 07626A */
#define goon_animations_3_sprites_5_ADDRESS 0x627Cu    /* 07627C */
#define goon_animations_3_sprites_6_ADDRESS 0x628Eu    /* 07628E */
#define goon_animations_3_sprites_7_ADDRESS 0x62A0u    /* 0762A0 */
#define goon_animations_3_sprites_8_ADDRESS 0x62B2u    /* 0762B2 */
#define goon_animations_4_ADDRESS 0x62C4u    /* 0762C4 */
#define goon_animations_4_sprites_ADDRESS 0x62D0u    /* 0762D0 */
#define goon_animations_4_sprites_2_ADDRESS 0x62D6u    /* 0762D6 */
#define goon_animations_5_ADDRESS 0x62DCu    /* 0762DC */
#define goon_animations_5_sprites_ADDRESS 0x62E8u    /* 0762E8 */
#define goon_animations_5_sprites_2_ADDRESS 0x62EEu    /* 0762EE */
#define goon_animations_6_ADDRESS 0x62F4u    /* 0762F4 */
#define goon_animations_6_sprites_ADDRESS 0x6300u    /* 076300 */
#define goon_animations_6_sprites_2_ADDRESS 0x6306u    /* 076306 */
#define goon_animations_7_ADDRESS 0x630Cu    /* 07630C */
#define goon_animations_7_sprites_ADDRESS 0x6318u    /* 076318 */
#define goon_animations_7_sprites_2_ADDRESS 0x631Eu    /* 07631E */
#define goon_animations_8_ADDRESS 0x632Au    /* 07632A */
#define goon_animations_8_sprites_ADDRESS 0x6342u    /* 076342 */
#define goon_animations_8_sprites_2_ADDRESS 0x634Eu    /* 07634E */
#define goon_animations_8_sprites_3_ADDRESS 0x635Au    /* 07635A */
#define goon_animations_8_sprites_4_ADDRESS 0x6366u    /* 076366 */
#define goon_animations_8_sprites_5_ADDRESS 0x6378u    /* 076378 */
#define goon_animations_9_ADDRESS 0x637Eu    /* 07637E */
#define goon_animations_9_sprites_ADDRESS 0x639Au    /* 07639A */
#define goon_animations_9_sprites_2_ADDRESS 0x63A6u    /* 0763A6 */
#define goon_animations_9_sprites_3_ADDRESS 0x63ACu    /* 0763AC */
#define goon_animations_9_sprites_4_ADDRESS 0x63B8u    /* 0763B8 */
#define goon_animations_10_ADDRESS 0x63C4u    /* 0763C4 */
#define goon_animations_10_sprites_ADDRESS 0x63D8u    /* 0763D8 */
#define goon_animations_10_sprites_2_ADDRESS 0x63DEu    /* 0763DE */
#define goon_animations_10_sprites_3_ADDRESS 0x63EAu    /* 0763EA */
#define goon_animations_10_sprites_4_ADDRESS 0x63F6u    /* 0763F6 */
#define goon_animations_11_ADDRESS 0x63FCu    /* 0763FC */
#define goon_animations_11_sprites_ADDRESS 0x6414u    /* 076414 */
#define goon_animations_11_sprites_2_ADDRESS 0x6426u    /* 076426 */
#define goon_animations_11_sprites_3_ADDRESS 0x6438u    /* 076438 */
#define goon_animations_11_sprites_4_ADDRESS 0x6444u    /* 076444 */
#define goon_animations_11_sprites_5_ADDRESS 0x6456u    /* 076456 */
#define goon_animations_12_ADDRESS 0x6468u    /* 076468 */
#define goon_animations_12_sprites_ADDRESS 0x6488u    /* 076488 */
#define goon_animations_12_sprites_2_ADDRESS 0x6494u    /* 076494 */
#define goon_animations_12_sprites_3_ADDRESS 0x64A6u    /* 0764A6 */
#define goon_animations_12_sprites_4_ADDRESS 0x64B8u    /* 0764B8 */
#define goon_animations_12_sprites_5_ADDRESS 0x64CAu    /* 0764CA */
#define goon_animations_12_sprites_6_ADDRESS 0x64D6u    /* 0764D6 */
#define goon_animations_13_ADDRESS 0x64E2u    /* 0764E2 */
#define goon_animations_13_sprites_ADDRESS 0x64EEu    /* 0764EE */
#define goon_animations_13_sprites_2_ADDRESS 0x64FAu    /* 0764FA */
#define goon_animations_14_ADDRESS 0x6506u    /* 076506 */
#define goon_animations_14_sprites_ADDRESS 0x652Au    /* 07652A */
#define goon_animations_14_sprites_2_ADDRESS 0x653Cu    /* 07653C */
#define goon_animations_14_sprites_3_ADDRESS 0x6548u    /* 076548 */
#define goon_animations_14_sprites_4_ADDRESS 0x655Au    /* 07655A */
#define goon_animations_14_sprites_5_ADDRESS 0x6560u    /* 076560 */
#define goon_animations_15_ADDRESS 0x6566u    /* 076566 */
#define goon_animations_15_sprites_ADDRESS 0x6582u    /* 076582 */
#define goon_animations_15_sprites_2_ADDRESS 0x658Eu    /* 07658E */
#define goon_animations_15_sprites_3_ADDRESS 0x659Au    /* 07659A */
#define goon_animations_15_sprites_4_ADDRESS 0x65B2u    /* 0765B2 */
#define goon_animations_16_ADDRESS 0x65CAu    /* 0765CA */
#define goon_animations_16_sprites_ADDRESS 0x65EEu    /* 0765EE */
#define goon_animations_16_sprites_2_ADDRESS 0x6600u    /* 076600 */
#define goon_animations_16_sprites_3_ADDRESS 0x660Cu    /* 07660C */
#define goon_animations_16_sprites_4_ADDRESS 0x6618u    /* 076618 */
#define goon_animations_16_sprites_5_ADDRESS 0x6624u    /* 076624 */
#define goon_animations_16_sprites_6_ADDRESS 0x6630u    /* 076630 */
#define goon_animations_16_sprites_7_ADDRESS 0x663Cu    /* 07663C */
#define goon_animations_16_sprites_8_ADDRESS 0x6648u    /* 076648 */
#define goon_animations_17_ADDRESS 0x665Au    /* 07665A */
#define goon_animations_17_sprites_ADDRESS 0x667Eu    /* 07667E */
#define goon_animations_17_sprites_2_ADDRESS 0x6684u    /* 076684 */
#define goon_animations_17_sprites_3_ADDRESS 0x668Au    /* 07668A */
#define goon_animations_17_sprites_4_ADDRESS 0x6690u    /* 076690 */
#define goon_animations_17_sprites_5_ADDRESS 0x6696u    /* 076696 */
#define goon_animations_17_sprites_6_ADDRESS 0x669Cu    /* 07669C */
#define goon_animations_17_sprites_7_ADDRESS 0x66A2u    /* 0766A2 */
#define goon_animations_17_sprites_8_ADDRESS 0x66A8u    /* 0766A8 */
#define goon_animations_18_ADDRESS 0x66AEu    /* 0766AE */
#define goon_animations_18_sprites_ADDRESS 0x66C6u    /* 0766C6 */
#define goon_animations_18_sprites_2_ADDRESS 0x66D2u    /* 0766D2 */
#define goon_animations_18_sprites_3_ADDRESS 0x66DEu    /* 0766DE */
#define goon_animations_18_sprites_4_ADDRESS 0x66E4u    /* 0766E4 */
#define goon_animations_19_ADDRESS 0x66EAu    /* 0766EA */
#define goon_animations_19_sprites_ADDRESS 0x66FEu    /* 0766FE */
#define goon_animations_19_sprites_2_ADDRESS 0x6704u    /* 076704 */
#define goon_animations_19_sprites_3_ADDRESS 0x6716u    /* 076716 */
#define goon_animations_56_ADDRESS 0x6728u    /* 076728 */
#define goon_animations_56_sprites_ADDRESS 0x673Cu    /* 07673C */
#define goon_animations_56_sprites_2_ADDRESS 0x6742u    /* 076742 */
#define goon_animations_56_sprites_3_ADDRESS 0x674Eu    /* 07674E */
#define goon_animations_33_ADDRESS 0x675Au    /* 07675A */
#define goon_animations_33_sprites_ADDRESS 0x6766u    /* 076766 */
#define goon_animations_33_sprites_2_ADDRESS 0x676Cu    /* 07676C */
#define goon_animations_34_ADDRESS 0x6772u    /* 076772 */
#define goon_animations_34_sprites_ADDRESS 0x6786u    /* 076786 */
#define goon_animations_34_sprites_2_ADDRESS 0x678Cu    /* 07678C */
#define goon_animations_34_sprites_3_ADDRESS 0x6798u    /* 076798 */
#define goon_animations_34_sprites_4_ADDRESS 0x67A4u    /* 0767A4 */
#define goon_animations_35_ADDRESS 0x67AAu    /* 0767AA */
#define goon_animations_35_sprites_ADDRESS 0x67C2u    /* 0767C2 */
#define goon_animations_35_sprites_2_ADDRESS 0x67C8u    /* 0767C8 */
#define goon_animations_35_sprites_3_ADDRESS 0x67DAu    /* 0767DA */
#define goon_animations_35_sprites_4_ADDRESS 0x67ECu    /* 0767EC */
#define goon_animations_36_ADDRESS 0x67F8u    /* 0767F8 */
#define goon_animations_36_sprites_ADDRESS 0x681Cu    /* 07681C */
#define goon_animations_36_sprites_2_ADDRESS 0x6822u    /* 076822 */
#define goon_animations_36_sprites_3_ADDRESS 0x682Eu    /* 07682E */
#define goon_animations_37_ADDRESS 0x683Au    /* 07683A */
#define goon_animations_37_sprites_ADDRESS 0x685Eu    /* 07685E */
#define goon_animations_37_sprites_2_ADDRESS 0x6864u    /* 076864 */
#define goon_animations_37_sprites_3_ADDRESS 0x6870u    /* 076870 */
#define goon_animations_37_sprites_4_ADDRESS 0x6882u    /* 076882 */
#define goon_animations_37_sprites_5_ADDRESS 0x6894u    /* 076894 */
#define goon_animations_37_sprites_6_ADDRESS 0x68ACu    /* 0768AC */
#define goon_animations_37_sprites_7_ADDRESS 0x68BEu    /* 0768BE */
#define goon_animations_37_sprites_8_ADDRESS 0x68D0u    /* 0768D0 */
#define goon_animations_38_ADDRESS 0x68DCu    /* 0768DC */
#define goon_animations_38_sprites_ADDRESS 0x68E8u    /* 0768E8 */
#define goon_animations_39_ADDRESS 0x68F4u    /* 0768F4 */
#define goon_animations_39_sprites_ADDRESS 0x6908u    /* 076908 */
#define goon_animations_39_sprites_2_ADDRESS 0x690Eu    /* 07690E */
#define goon_animations_39_sprites_3_ADDRESS 0x691Au    /* 07691A */
#define goon_animations_39_sprites_4_ADDRESS 0x6926u    /* 076926 */
#define goon_animations_40_ADDRESS 0x693Eu    /* 07693E */
#define goon_animations_40_sprites_ADDRESS 0x6946u    /* 076946 */
#define goon_animations_41_ADDRESS 0x694Cu    /* 07694C */
#define goon_animations_41_sprites_ADDRESS 0x6968u    /* 076968 */
#define goon_animations_41_sprites_2_ADDRESS 0x696Eu    /* 07696E */
#define goon_animations_41_sprites_3_ADDRESS 0x6980u    /* 076980 */
#define goon_animations_41_sprites_4_ADDRESS 0x6992u    /* 076992 */
#define goon_animations_41_sprites_5_ADDRESS 0x699Eu    /* 07699E */
#define goon_animations_43_ADDRESS 0x69B0u    /* 0769B0 */
#define goon_animations_43_sprites_ADDRESS 0x69DCu    /* 0769DC */
#define goon_animations_43_sprites_2_ADDRESS 0x69E2u    /* 0769E2 */
#define goon_animations_43_sprites_3_ADDRESS 0x69F4u    /* 0769F4 */
#define goon_animations_43_sprites_4_ADDRESS 0x6A00u    /* 076A00 */
#define goon_animations_43_sprites_5_ADDRESS 0x6A0Cu    /* 076A0C */
#define goon_animations_43_sprites_6_ADDRESS 0x6A18u    /* 076A18 */
#define goon_animations_43_sprites_7_ADDRESS 0x6A24u    /* 076A24 */
#define goon_animations_43_sprites_8_ADDRESS 0x6A30u    /* 076A30 */
#define goon_animations_43_sprites_9_ADDRESS 0x6A3Cu    /* 076A3C */
#define goon_animations_44_ADDRESS 0x6A42u    /* 076A42 */
#define goon_animations_44_sprites_ADDRESS 0x6A5Eu    /* 076A5E */
#define goon_animations_44_sprites_2_ADDRESS 0x6A70u    /* 076A70 */
#define goon_animations_44_sprites_3_ADDRESS 0x6A7Cu    /* 076A7C */
#define goon_animations_45_ADDRESS 0x6A8Eu    /* 076A8E */
#define goon_animations_45_sprites_ADDRESS 0x6A96u    /* 076A96 */
#define goon_animations_46_ADDRESS 0x6A9Cu    /* 076A9C */
#define goon_animations_46_sprites_ADDRESS 0x6AB8u    /* 076AB8 */
#define goon_animations_46_sprites_2_ADDRESS 0x6ACAu    /* 076ACA */
#define goon_animations_46_sprites_3_ADDRESS 0x6ADCu    /* 076ADC */
#define goon_animations_47_ADDRESS 0x6AE8u    /* 076AE8 */
#define goon_animations_47_sprites_ADDRESS 0x6B00u    /* 076B00 */
#define goon_animations_48_ADDRESS 0x6B0Cu    /* 076B0C */
#define goon_animations_48_sprites_ADDRESS 0x6B28u    /* 076B28 */
#define goon_animations_48_sprites_2_ADDRESS 0x6B34u    /* 076B34 */
#define goon_animations_48_sprites_3_ADDRESS 0x6B3Au    /* 076B3A */
#define goon_animations_48_sprites_4_ADDRESS 0x6B46u    /* 076B46 */
#define goon_animations_49_ADDRESS 0x6B4Cu    /* 076B4C */
#define goon_animations_49_sprites_ADDRESS 0x6B60u    /* 076B60 */
#define goon_animations_49_sprites_2_ADDRESS 0x6B66u    /* 076B66 */
#define goon_animations_49_sprites_3_ADDRESS 0x6B6Cu    /* 076B6C */
#define goon_animations_49_sprites_4_ADDRESS 0x6B72u    /* 076B72 */
#define goon_animations_50_ADDRESS 0x6B78u    /* 076B78 */
#define goon_animations_50_sprites_ADDRESS 0x6B90u    /* 076B90 */
#define goon_animations_50_sprites_2_ADDRESS 0x6B96u    /* 076B96 */
#define goon_animations_50_sprites_3_ADDRESS 0x6B9Cu    /* 076B9C */
#define goon_animations_50_sprites_4_ADDRESS 0x6BA2u    /* 076BA2 */
#define goon_animations_20_ADDRESS 0x6BAEu    /* 076BAE */
#define goon_animations_20_sprites_ADDRESS 0x6BB6u    /* 076BB6 */
#define goon_animations_51_ADDRESS 0x6BBCu    /* 076BBC */
#define goon_animations_51_sprites_ADDRESS 0x6BE0u    /* 076BE0 */
#define goon_animations_51_sprites_2_ADDRESS 0x6BF8u    /* 076BF8 */
#define goon_animations_51_sprites_3_ADDRESS 0x6C10u    /* 076C10 */
#define goon_animations_51_sprites_4_ADDRESS 0x6C28u    /* 076C28 */
#define goon_animations_51_sprites_5_ADDRESS 0x6C40u    /* 076C40 */
#define goon_animations_51_sprites_6_ADDRESS 0x6C58u    /* 076C58 */
#define goon_animations_51_sprites_7_ADDRESS 0x6C70u    /* 076C70 */
#define goon_animations_51_sprites_8_ADDRESS 0x6C88u    /* 076C88 */
#define goon_animations_52_ADDRESS 0x6CA0u    /* 076CA0 */
#define goon_animations_52_sprites_ADDRESS 0x6CB4u    /* 076CB4 */
#define goon_animations_52_sprites_2_ADDRESS 0x6CBAu    /* 076CBA */
#define goon_animations_52_sprites_3_ADDRESS 0x6CC0u    /* 076CC0 */
#define goon_animations_52_sprites_4_ADDRESS 0x6CC6u    /* 076CC6 */
#define goon_animations_21_ADDRESS 0x6CCCu    /* 076CCC */
#define goon_animations_21_sprites_ADDRESS 0x6CDCu    /* 076CDC */
#define goon_animations_21_sprites_2_ADDRESS 0x6CE2u    /* 076CE2 */
#define goon_animations_21_sprites_3_ADDRESS 0x6CE8u    /* 076CE8 */
#define goon_animations_22_ADDRESS 0x6CEEu    /* 076CEE */
#define goon_animations_22_sprites_ADDRESS 0x6CFEu    /* 076CFE */
#define goon_animations_22_sprites_2_ADDRESS 0x6D04u    /* 076D04 */
#define goon_animations_22_sprites_3_ADDRESS 0x6D0Au    /* 076D0A */
#define goon_animations_53_ADDRESS 0x6D10u    /* 076D10 */
#define goon_animations_53_sprites_ADDRESS 0x6D34u    /* 076D34 */
#define goon_animations_53_sprites_2_ADDRESS 0x6D4Cu    /* 076D4C */
#define goon_animations_53_sprites_3_ADDRESS 0x6D64u    /* 076D64 */
#define goon_animations_53_sprites_4_ADDRESS 0x6D7Cu    /* 076D7C */
#define goon_animations_53_sprites_5_ADDRESS 0x6D94u    /* 076D94 */
#define goon_animations_53_sprites_6_ADDRESS 0x6DACu    /* 076DAC */
#define goon_animations_53_sprites_7_ADDRESS 0x6DC4u    /* 076DC4 */
#define goon_animations_53_sprites_8_ADDRESS 0x6DDCu    /* 076DDC */
#define goon_animations_54_ADDRESS 0x6DF4u    /* 076DF4 */
#define goon_animations_54_sprites_ADDRESS 0x6DFCu    /* 076DFC */
#define goon_animations_55_ADDRESS 0x6E0Eu    /* 076E0E */
#define goon_animations_55_sprites_ADDRESS 0x6E1Au    /* 076E1A */
#define goon_animations_55_sprites_2_ADDRESS 0x6E20u    /* 076E20 */
#define goon_animations_23_ADDRESS 0x6E26u    /* 076E26 */
#define goon_animations_23_sprites_ADDRESS 0x6E3Au    /* 076E3A */
#define goon_animations_23_sprites_2_ADDRESS 0x6E52u    /* 076E52 */
#define goon_animations_23_sprites_3_ADDRESS 0x6E6Au    /* 076E6A */
#define goon_animations_23_sprites_4_ADDRESS 0x6E82u    /* 076E82 */
#define goon_animations_24_ADDRESS 0x6E9Au    /* 076E9A */
#define goon_animations_66_ADDRESS 0x6EAEu    /* 076EAE */
#define goon_animations_66_sprites_ADDRESS 0x6ECAu    /* 076ECA */
#define goon_animations_66_sprites_2_ADDRESS 0x6EE2u    /* 076EE2 */
#define goon_animations_66_sprites_3_ADDRESS 0x6EFAu    /* 076EFA */
#define goon_animations_66_sprites_4_ADDRESS 0x6F12u    /* 076F12 */
#define goon_animations_66_sprites_5_ADDRESS 0x6F2Au    /* 076F2A */
#define goon_animations_67_ADDRESS 0x6F42u    /* 076F42 */
#define goon_animations_67_sprites_ADDRESS 0x6F5Au    /* 076F5A */
#define goon_animations_70_ADDRESS 0x6F78u    /* 076F78 */
#define goon_animations_70_sprites_ADDRESS 0x6F94u    /* 076F94 */
#define goon_animations_70_sprites_2_ADDRESS 0x6FB2u    /* 076FB2 */
#define goon_animations_70_sprites_3_ADDRESS 0x6FCAu    /* 076FCA */
#define goon_animations_70_sprites_4_ADDRESS 0x6FE2u    /* 076FE2 */
#define goon_animations_70_sprites_5_ADDRESS 0x6FFAu    /* 076FFA */
#define goon_animations_71_ADDRESS 0x7012u    /* 077012 */
#define goon_animations_71_sprites_ADDRESS 0x702Au    /* 07702A */
#define goon_animations_64_ADDRESS 0x7042u    /* 077042 */
#define goon_animations_64_sprites_ADDRESS 0x705Eu    /* 07705E */
#define goon_animations_64_sprites_2_ADDRESS 0x707Cu    /* 07707C */
#define goon_animations_64_sprites_3_ADDRESS 0x7094u    /* 077094 */
#define goon_animations_64_sprites_4_ADDRESS 0x70B2u    /* 0770B2 */
#define goon_animations_64_sprites_5_ADDRESS 0x70D0u    /* 0770D0 */
#define goon_animations_65_ADDRESS 0x70EEu    /* 0770EE */
#define goon_animations_65_sprites_ADDRESS 0x7106u    /* 077106 */
#define goon_animations_68_ADDRESS 0x711Eu    /* 07711E */
#define goon_animations_68_sprites_ADDRESS 0x713Au    /* 07713A */
#define goon_animations_68_sprites_2_ADDRESS 0x7158u    /* 077158 */
#define goon_animations_68_sprites_3_ADDRESS 0x7170u    /* 077170 */
#define goon_animations_68_sprites_4_ADDRESS 0x718Eu    /* 07718E */
#define goon_animations_68_sprites_5_ADDRESS 0x71ACu    /* 0771AC */
#define goon_animations_69_ADDRESS 0x71CAu    /* 0771CA */
#define goon_animations_69_sprites_ADDRESS 0x71E2u    /* 0771E2 */
#define goon_animations_57_ADDRESS 0x71FAu    /* 0771FA */
#define goon_animations_57_sprites_ADDRESS 0x7212u    /* 077212 */
#define goon_animations_57_sprites_2_ADDRESS 0x721Eu    /* 07721E */
#define goon_animations_57_sprites_3_ADDRESS 0x7224u    /* 077224 */
#define goon_animations_57_sprites_4_ADDRESS 0x7230u    /* 077230 */
#define goon_animations_57_sprites_5_ADDRESS 0x7242u    /* 077242 */
#define goon_animations_58_ADDRESS 0x724Eu    /* 07724E */
#define goon_animations_58_sprites_ADDRESS 0x725Eu    /* 07725E */
#define goon_animations_58_sprites_2_ADDRESS 0x726Au    /* 07726A */
#define goon_animations_59_ADDRESS 0x7276u    /* 077276 */
#define goon_animations_59_sprites_ADDRESS 0x72A2u    /* 0772A2 */
#define goon_animations_59_sprites_2_ADDRESS 0x72A8u    /* 0772A8 */
#define goon_animations_59_sprites_3_ADDRESS 0x72AEu    /* 0772AE */
#define goon_animations_59_sprites_4_ADDRESS 0x72BAu    /* 0772BA */
#define goon_animations_59_sprites_5_ADDRESS 0x72C6u    /* 0772C6 */
#define goon_animations_59_sprites_6_ADDRESS 0x72CCu    /* 0772CC */
#define goon_animations_59_sprites_7_ADDRESS 0x72D2u    /* 0772D2 */
#define goon_animations_59_sprites_8_ADDRESS 0x72D8u    /* 0772D8 */
#define goon_animations_59_sprites_9_ADDRESS 0x72DEu    /* 0772DE */
#define goon_animations_59_sprites_10_ADDRESS 0x72E4u    /* 0772E4 */
#define goon_with_umbrella_animations_ADDRESS 0x72EAu    /* 0772EA */
#define goon_with_umbrella_animations_0_ADDRESS 0x733Au    /* 07733A */
#define goon_with_umbrella_animations_0_sprites_ADDRESS 0x7342u    /* 077342 */
#define goon_with_umbrella_animations_1_ADDRESS 0x7354u    /* 077354 */
#define goon_with_umbrella_animations_1_sprites_ADDRESS 0x7378u    /* 077378 */
#define goon_with_umbrella_animations_1_sprites_2_ADDRESS 0x738Au    /* 07738A */
#define goon_with_umbrella_animations_1_sprites_3_ADDRESS 0x739Cu    /* 07739C */
#define goon_with_umbrella_animations_1_sprites_4_ADDRESS 0x73AEu    /* 0773AE */
#define goon_with_umbrella_animations_1_sprites_5_ADDRESS 0x73C0u    /* 0773C0 */
#define goon_with_umbrella_animations_1_sprites_6_ADDRESS 0x73D2u    /* 0773D2 */
#define goon_with_umbrella_animations_1_sprites_7_ADDRESS 0x73E4u    /* 0773E4 */
#define goon_with_umbrella_animations_1_sprites_8_ADDRESS 0x73F6u    /* 0773F6 */
#define goon_with_umbrella_animations_2_ADDRESS 0x7408u    /* 077408 */
#define goon_with_umbrella_animations_2_sprites_ADDRESS 0x742Cu    /* 07742C */
#define goon_with_umbrella_animations_2_sprites_2_ADDRESS 0x743Eu    /* 07743E */
#define goon_with_umbrella_animations_2_sprites_3_ADDRESS 0x7450u    /* 077450 */
#define goon_with_umbrella_animations_2_sprites_4_ADDRESS 0x7462u    /* 077462 */
#define goon_with_umbrella_animations_2_sprites_5_ADDRESS 0x7474u    /* 077474 */
#define goon_with_umbrella_animations_2_sprites_6_ADDRESS 0x7486u    /* 077486 */
#define goon_with_umbrella_animations_2_sprites_7_ADDRESS 0x7498u    /* 077498 */
#define goon_with_umbrella_animations_2_sprites_8_ADDRESS 0x74AAu    /* 0774AA */
#define goon_with_umbrella_animations_3_ADDRESS 0x74BCu    /* 0774BC */
#define goon_with_umbrella_animations_3_sprites_ADDRESS 0x74E0u    /* 0774E0 */
#define goon_with_umbrella_animations_3_sprites_2_ADDRESS 0x74F2u    /* 0774F2 */
#define goon_with_umbrella_animations_3_sprites_3_ADDRESS 0x7504u    /* 077504 */
#define goon_with_umbrella_animations_3_sprites_4_ADDRESS 0x7516u    /* 077516 */
#define goon_with_umbrella_animations_3_sprites_5_ADDRESS 0x7528u    /* 077528 */
#define goon_with_umbrella_animations_3_sprites_6_ADDRESS 0x753Au    /* 07753A */
#define goon_with_umbrella_animations_3_sprites_7_ADDRESS 0x754Cu    /* 07754C */
#define goon_with_umbrella_animations_3_sprites_8_ADDRESS 0x755Eu    /* 07755E */
#define goon_with_umbrella_animations_4_ADDRESS 0x7570u    /* 077570 */
#define goon_with_umbrella_animations_4_sprites_ADDRESS 0x757Cu    /* 07757C */
#define goon_with_umbrella_animations_4_sprites_2_ADDRESS 0x758Eu    /* 07758E */
#define goon_with_umbrella_animations_5_ADDRESS 0x75A0u    /* 0775A0 */
#define goon_with_umbrella_animations_5_sprites_ADDRESS 0x75ACu    /* 0775AC */
#define goon_with_umbrella_animations_5_sprites_2_ADDRESS 0x75BEu    /* 0775BE */
#define goon_with_umbrella_animations_6_ADDRESS 0x75D0u    /* 0775D0 */
#define goon_with_umbrella_animations_6_sprites_ADDRESS 0x75DCu    /* 0775DC */
#define goon_with_umbrella_animations_6_sprites_2_ADDRESS 0x75EEu    /* 0775EE */
#define goon_with_umbrella_animations_7_ADDRESS 0x7600u    /* 077600 */
#define goon_with_umbrella_animations_7_sprites_ADDRESS 0x760Cu    /* 07760C */
#define goon_with_umbrella_animations_7_sprites_2_ADDRESS 0x7624u    /* 077624 */
#define goon_with_umbrella_animations_9_ADDRESS 0x763Cu    /* 07763C */
#define goon_with_umbrella_animations_9_sprites_ADDRESS 0x7658u    /* 077658 */
#define goon_with_umbrella_animations_9_sprites_2_ADDRESS 0x7670u    /* 077670 */
#define goon_with_umbrella_animations_9_sprites_3_ADDRESS 0x7682u    /* 077682 */
#define goon_with_umbrella_animations_9_sprites_4_ADDRESS 0x769Au    /* 07769A */
#define goon_with_umbrella_animations_10_ADDRESS 0x76B2u    /* 0776B2 */
#define goon_with_umbrella_animations_10_sprites_ADDRESS 0x76C6u    /* 0776C6 */
#define goon_with_umbrella_animations_10_sprites_2_ADDRESS 0x76D8u    /* 0776D8 */
#define goon_with_umbrella_animations_10_sprites_3_ADDRESS 0x76F0u    /* 0776F0 */
#define goon_with_umbrella_animations_10_sprites_4_ADDRESS 0x7708u    /* 077708 */
#define goon_with_umbrella_animations_11_ADDRESS 0x771Au    /* 07771A */
#define goon_with_umbrella_animations_11_sprites_ADDRESS 0x7732u    /* 077732 */
#define goon_with_umbrella_animations_11_sprites_2_ADDRESS 0x7750u    /* 077750 */
#define goon_with_umbrella_animations_11_sprites_3_ADDRESS 0x776Eu    /* 07776E */
#define goon_with_umbrella_animations_11_sprites_4_ADDRESS 0x7786u    /* 077786 */
#define goon_with_umbrella_animations_11_sprites_5_ADDRESS 0x77A4u    /* 0777A4 */
#define goon_with_umbrella_animations_12_ADDRESS 0x77C2u    /* 0777C2 */
#define goon_with_umbrella_animations_12_sprites_ADDRESS 0x77E2u    /* 0777E2 */
#define goon_with_umbrella_animations_12_sprites_2_ADDRESS 0x7800u    /* 077800 */
#define goon_with_umbrella_animations_12_sprites_3_ADDRESS 0x781Eu    /* 07781E */
#define goon_with_umbrella_animations_12_sprites_4_ADDRESS 0x7836u    /* 077836 */
#define goon_with_umbrella_animations_13_ADDRESS 0x784Eu    /* 07784E */
#define goon_with_umbrella_animations_13_sprites_ADDRESS 0x785Au    /* 07785A */
#define goon_with_umbrella_animations_13_sprites_2_ADDRESS 0x7872u    /* 077872 */
#define goon_with_umbrella_animations_14_ADDRESS 0x788Au    /* 07788A */
#define goon_with_umbrella_animations_14_sprites_ADDRESS 0x78AEu    /* 0778AE */
#define goon_with_umbrella_animations_14_sprites_2_ADDRESS 0x78CCu    /* 0778CC */
#define goon_with_umbrella_animations_14_sprites_3_ADDRESS 0x78E4u    /* 0778E4 */
#define goon_with_umbrella_animations_14_sprites_4_ADDRESS 0x7902u    /* 077902 */
#define goon_with_umbrella_animations_14_sprites_5_ADDRESS 0x7914u    /* 077914 */
#define goon_with_umbrella_animations_15_ADDRESS 0x7926u    /* 077926 */
#define goon_with_umbrella_animations_15_sprites_ADDRESS 0x7942u    /* 077942 */
#define goon_with_umbrella_animations_15_sprites_2_ADDRESS 0x795Au    /* 07795A */
#define goon_with_umbrella_animations_15_sprites_3_ADDRESS 0x7972u    /* 077972 */
#define goon_with_umbrella_animations_15_sprites_4_ADDRESS 0x7996u    /* 077996 */
#define goon_with_umbrella_animations_16_ADDRESS 0x79BAu    /* 0779BA */
#define goon_with_umbrella_animations_16_sprites_ADDRESS 0x79DEu    /* 0779DE */
#define goon_with_umbrella_animations_16_sprites_2_ADDRESS 0x79EAu    /* 0779EA */
#define goon_with_umbrella_animations_16_sprites_3_ADDRESS 0x79F6u    /* 0779F6 */
#define goon_with_umbrella_animations_16_sprites_4_ADDRESS 0x7A02u    /* 077A02 */
#define goon_with_umbrella_animations_16_sprites_5_ADDRESS 0x7A0Eu    /* 077A0E */
#define goon_with_umbrella_animations_16_sprites_6_ADDRESS 0x7A1Au    /* 077A1A */
#define goon_with_umbrella_animations_16_sprites_7_ADDRESS 0x7A26u    /* 077A26 */
#define goon_with_umbrella_animations_16_sprites_8_ADDRESS 0x7A32u    /* 077A32 */
#define goon_with_umbrella_animations_17_ADDRESS 0x7A44u    /* 077A44 */
#define goon_with_umbrella_animations_17_sprites_ADDRESS 0x7A5Cu    /* 077A5C */
#define goon_with_umbrella_animations_17_sprites_2_ADDRESS 0x7A74u    /* 077A74 */
#define goon_with_umbrella_animations_17_sprites_3_ADDRESS 0x7A80u    /* 077A80 */
#define goon_with_umbrella_animations_18_ADDRESS 0x7A8Cu    /* 077A8C */
#define goon_with_umbrella_animations_18_sprites_ADDRESS 0x7AACu    /* 077AAC */
#define goon_with_umbrella_animations_18_sprites_2_ADDRESS 0x7AC4u    /* 077AC4 */
#define goon_with_umbrella_animations_18_sprites_3_ADDRESS 0x7AD0u    /* 077AD0 */
#define goon_with_umbrella_animations_18_sprites_4_ADDRESS 0x7AE2u    /* 077AE2 */
#define goon_with_umbrella_animations_18_sprites_5_ADDRESS 0x7AF4u    /* 077AF4 */
#define goon_with_umbrella_animations_18_sprites_6_ADDRESS 0x7B06u    /* 077B06 */
#define goon_with_umbrella_animations_19_ADDRESS 0x7B18u    /* 077B18 */
#define goon_with_umbrella_animations_19_sprites_ADDRESS 0x7B30u    /* 077B30 */
#define goon_with_umbrella_animations_19_sprites_2_ADDRESS 0x7B42u    /* 077B42 */
#define goon_with_umbrella_animations_19_sprites_3_ADDRESS 0x7B66u    /* 077B66 */
#define goon_with_umbrella_animations_19_sprites_4_ADDRESS 0x7B7Eu    /* 077B7E */
#define goon_with_umbrella_animations_32_ADDRESS 0x7B8Au    /* 077B8A */
#define goon_with_umbrella_animations_32_sprites_ADDRESS 0x7B9Eu    /* 077B9E */
#define goon_with_umbrella_animations_32_sprites_2_ADDRESS 0x7BB0u    /* 077BB0 */
#define goon_with_umbrella_animations_33_ADDRESS 0x7BC2u    /* 077BC2 */
#define goon_with_umbrella_animations_33_sprites_ADDRESS 0x7BDEu    /* 077BDE */
#define goon_with_umbrella_animations_33_sprites_2_ADDRESS 0x7BF6u    /* 077BF6 */
#define goon_with_umbrella_animations_33_sprites_3_ADDRESS 0x7C08u    /* 077C08 */
#define goon_with_umbrella_animations_33_sprites_4_ADDRESS 0x7C20u    /* 077C20 */
#define goon_with_umbrella_animations_34_ADDRESS 0x7C32u    /* 077C32 */
#define goon_with_umbrella_animations_34_sprites_ADDRESS 0x7C3Au    /* 077C3A */
#define goon_with_umbrella_animations_35_ADDRESS 0x7C46u    /* 077C46 */
#define goon_with_umbrella_animations_36_ADDRESS 0x7C5Au    /* 077C5A */
#define goon_with_umbrella_animations_37_ADDRESS 0x7C62u    /* 077C62 */
#define goon_with_umbrella_animations_38_ADDRESS 0x7C6Au    /* 077C6A */
#define goon_with_umbrella_animations_38_sprites_ADDRESS 0x7C72u    /* 077C72 */
#define goon_with_umbrella_animations_20_ADDRESS 0x7C7Eu    /* 077C7E */
#define goon_with_umbrella_animations_20_sprites_ADDRESS 0x7C86u    /* 077C86 */
#define goon_with_umbrella_animations_39_ADDRESS 0x7C92u    /* 077C92 */
#define goon_with_umbrella_animations_39_sprites_ADDRESS 0x7C9Au    /* 077C9A */
#define goon_with_umbrella_animations_39_sprites_fill_ADDRESS 0x7CA6u    /* 077CA6 */
#define fixed_program_start_ADDRESS 0x8000u    /* 078000 */
#define fixed_program_start_rest_ADDRESS 0x807Bu    /* 07807B */
#define object_take_special_hit_as_code_read_as_tiles_ADDRESS 0x8093u    /* 078093 */
#define vector_enemy_think_as_code_read_as_tiles_ADDRESS 0x80DBu    /* 0780DB */
#define vector_goon_setup_as_code_read_as_tiles_ADDRESS 0x80F9u    /* 0780F9 */
#define vector_check_landing_as_code_read_as_a_map_ADDRESS 0x8162u    /* 078162 */
#define request_palette_sets_as_code_read_as_tiles_ADDRESS 0xB759u    /* 07B759 */
#define run_palette_jobs_table_ADDRESS 0xB917u    /* 07B917 */
#define palette_job_load_sets_as_code_read_as_tiles_ADDRESS 0xB927u    /* 07B927 */
#define enemy_back_to_thinking_after_animation_as_code_read_as_a_map_ADDRESS 0xDA7Bu    /* 07DA7B */
#define enemy_hurt_get_up_fill_ADDRESS 0xDFABu    /* 07DFAB */
#define default_high_scores_ADDRESS 0xE300u    /* 07E300 */
#define ram_check_bad_texts_ADDRESS 0xE350u    /* 07E350 */
#define boot_table_2_ADDRESS 0xE37Bu    /* 07E37B */
#define check_result_texts_ADDRESS 0xE39Bu    /* 07E39B */
#define irq_handler_table_ADDRESS 0xE3ABu    /* 07E3AB */
#define test_mode_table_ADDRESS 0xE3B1u    /* 07E3B1 */
#define hurt_effect_rows_table_ADDRESS 0xE4CAu    /* 07E4CA */
#define hurt_effect_rows_table_2_ADDRESS 0xE4D6u    /* 07E4D6 */
#define hurt_effect_rows_table_3_ADDRESS 0xE4E2u    /* 07E4E2 */
#define hurt_effect_rows_table_4_ADDRESS 0xE4EEu    /* 07E4EE */
#define hurt_effect_rows_table_5_ADDRESS 0xE4FAu    /* 07E4FA */
#define job_clear_screen_table_ADDRESS 0xE506u    /* 07E506 */
#define attract_steps_ADDRESS 0xE605u    /* 07E605 */
#define attract_opening_scene_table_ADDRESS 0xE617u    /* 07E617 */
#define attract_title_table_ADDRESS 0xE61Fu    /* 07E61F */
#define attract_demo_table_ADDRESS 0xE627u    /* 07E627 */
#define attract_high_scores_table_ADDRESS 0xE62Bu    /* 07E62B */
#define attract_warning_table_ADDRESS 0xE633u    /* 07E633 */
#define attract_coin_title_table_ADDRESS 0xE63Bu    /* 07E63B */
#define demos_0_ADDRESS 0xE649u    /* 07E649 */
#define demos_1_ADDRESS 0xE651u    /* 07E651 */
#define demos_2_ADDRESS 0xE659u    /* 07E659 */
#define demos_3_ADDRESS 0xE661u    /* 07E661 */
#define game_mode_frame_table_ADDRESS 0xE669u    /* 07E669 */
#define game_start_phase_table_ADDRESS 0xE675u    /* 07E675 */
#define game_run_step_table_ADDRESS 0xE679u    /* 07E679 */
#define step_portraits_table_ADDRESS 0xE69Bu    /* 07E69B */
#define step_story_1_table_ADDRESS 0xE6A1u    /* 07E6A1 */
#define step_stage_1_table_ADDRESS 0xE6A7u    /* 07E6A7 */
#define step_bonus_1_table_ADDRESS 0xE6B7u    /* 07E6B7 */
#define code_table_07E6C1_ADDRESS 0xE6C1u    /* 07E6C1 */
#define step_stage_3_forest_table_ADDRESS 0xE6D1u    /* 07E6D1 */
#define step_stage_3_cemetery_table_ADDRESS 0xE6E3u    /* 07E6E3 */
#define step_stage_4_table_ADDRESS 0xE6F1u    /* 07E6F1 */
#define step_stage_5_table_ADDRESS 0xE701u    /* 07E701 */
#define step_stage_6_table_ADDRESS 0xE713u    /* 07E713 */
#define step_bonus_2_table_ADDRESS 0xE727u    /* 07E727 */
#define step_stage_7_table_ADDRESS 0xE733u    /* 07E733 */
#define step_stage_8_table_ADDRESS 0xE745u    /* 07E745 */
#define step_ending_table_ADDRESS 0xE763u    /* 07E763 */
#define game_over_phase_table_ADDRESS 0xE767u    /* 07E767 */
#define name_entry_phase_table_ADDRESS 0xE76Du    /* 07E76D */
#define player_status_handlers_ADDRESS 0xE7A3u    /* 07E7A3 */
#define game_phase_checks_ADDRESS 0xE7B1u    /* 07E7B1 */
#define stage_music_lists_ADDRESS 0xE859u    /* 07E859 */
#define resumed_stage_music_lists_ADDRESS 0xE871u    /* 07E871 */
#define palette_effect_directions_ADDRESS 0xE92Du    /* 07E92D */
#define palette_effect_commands_ADDRESS 0xE931u    /* 07E931 */
#define palette_fade_directions_ADDRESS 0xE937u    /* 07E937 */
#define palette_sets_0_ADDRESS 0xE9A3u    /* 07E9A3 */
#define palette_sets_1_ADDRESS 0xE9B7u    /* 07E9B7 */
#define palette_sets_2_ADDRESS 0xE9CBu    /* 07E9CB */
#define palette_sets_3_ADDRESS 0xE9DFu    /* 07E9DF */
#define palette_sets_4_ADDRESS 0xE9F3u    /* 07E9F3 */
#define palette_sets_5_ADDRESS 0xEA07u    /* 07EA07 */
#define palette_sets_6_ADDRESS 0xEA1Bu    /* 07EA1B */
#define palette_sets_8_ADDRESS 0xEA2Fu    /* 07EA2F */
#define palette_sets_9_ADDRESS 0xEA43u    /* 07EA43 */
#define palette_sets_10_ADDRESS 0xEA57u    /* 07EA57 */
#define palette_sets_11_ADDRESS 0xEA6Bu    /* 07EA6B */
#define palette_sets_12_ADDRESS 0xEA7Fu    /* 07EA7F */
#define palette_sets_13_ADDRESS 0xEA93u    /* 07EA93 */
#define palette_sets_high_0_ADDRESS 0xEACDu    /* 07EACD */
#define palette_sets_high_1_ADDRESS 0xEAE1u    /* 07EAE1 */
#define palette_sets_high_2_ADDRESS 0xEAF5u    /* 07EAF5 */
#define palette_sets_high_3_ADDRESS 0xEB09u    /* 07EB09 */
#define palette_sets_high_4_ADDRESS 0xEB1Du    /* 07EB1D */
#define palette_sets_high_5_ADDRESS 0xEB31u    /* 07EB31 */
#define palette_sets_high_6_ADDRESS 0xEB45u    /* 07EB45 */
#define palette_sets_high_7_ADDRESS 0xEB59u    /* 07EB59 */
#define palette_sets_high_8_ADDRESS 0xEB6Du    /* 07EB6D */
#define palette_sets_high_9_ADDRESS 0xEB81u    /* 07EB81 */
#define palette_sets_high_10_ADDRESS 0xEB95u    /* 07EB95 */
#define palette_sets_high_11_ADDRESS 0xEBA9u    /* 07EBA9 */
#define palette_sets_high_12_ADDRESS 0xEBBDu    /* 07EBBD */
#define palette_sets_high_13_ADDRESS 0xEBD1u    /* 07EBD1 */
#define palette_sets_high_14_ADDRESS 0xEBE5u    /* 07EBE5 */
#define palette_sets_high_15_ADDRESS 0xEBF9u    /* 07EBF9 */
#define palette_sets_high_16_ADDRESS 0xEC0Du    /* 07EC0D */
#define palette_sets_high_17_ADDRESS 0xEC21u    /* 07EC21 */
#define palette_sets_high_18_ADDRESS 0xEC35u    /* 07EC35 */
#define draw_scrolled_layer_edges_table_ADDRESS 0xEC49u    /* 07EC49 */
#define draw_scrolled_layer_edges_table_2_ADDRESS 0xEC51u    /* 07EC51 */
#define find_map_block_table_ADDRESS 0xEC81u    /* 07EC81 */
#define block_scenes_a_0_ADDRESS 0xEC8Du    /* 07EC8D */
#define block_scenes_a_1_ADDRESS 0xEC9Du    /* 07EC9D */
#define block_scenes_a_3_ADDRESS 0xECA1u    /* 07ECA1 */
#define block_scenes_b_0_ADDRESS 0xECADu    /* 07ECAD */
#define block_scenes_b_1_ADDRESS 0xECB1u    /* 07ECB1 */
#define map_scenes_a_0_ADDRESS 0xECBDu    /* 07ECBD */
#define map_scenes_a_2_ADDRESS 0xECCDu    /* 07ECCD */
#define map_scenes_a_3_ADDRESS 0xECD1u    /* 07ECD1 */
#define map_scenes_b_0_ADDRESS 0xECDDu    /* 07ECDD */
#define map_scenes_b_1_ADDRESS 0xECE1u    /* 07ECE1 */
#define block_scenes_a_high_0_ADDRESS 0xED03u    /* 07ED03 */
#define block_scenes_a_high_1_ADDRESS 0xED07u    /* 07ED07 */
#define block_scenes_a_high_2_ADDRESS 0xED0Fu    /* 07ED0F */
#define block_scenes_a_high_3_ADDRESS 0xED13u    /* 07ED13 */
#define block_scenes_a_high_4_ADDRESS 0xED1Bu    /* 07ED1B */
#define block_scenes_a_high_5_ADDRESS 0xED2Bu    /* 07ED2B */
#define block_scenes_a_high_7_ADDRESS 0xED33u    /* 07ED33 */
#define block_scenes_a_high_8_ADDRESS 0xED37u    /* 07ED37 */
#define block_scenes_a_high_9_ADDRESS 0xED3Bu    /* 07ED3B */
#define block_scenes_a_high_10_ADDRESS 0xED4Fu    /* 07ED4F */
#define block_scenes_a_high_11_ADDRESS 0xED53u    /* 07ED53 */
#define block_scenes_a_high_12_ADDRESS 0xED5Fu    /* 07ED5F */
#define block_scenes_a_high_13_ADDRESS 0xED63u    /* 07ED63 */
#define block_scenes_a_high_14_ADDRESS 0xED73u    /* 07ED73 */
#define block_scenes_b_high_0_ADDRESS 0xED95u    /* 07ED95 */
#define block_scenes_b_high_1_ADDRESS 0xED99u    /* 07ED99 */
#define block_scenes_b_high_2_ADDRESS 0xED9Du    /* 07ED9D */
#define block_scenes_b_high_3_ADDRESS 0xEDA1u    /* 07EDA1 */
#define block_scenes_b_high_4_ADDRESS 0xEDA5u    /* 07EDA5 */
#define block_scenes_b_high_5_ADDRESS 0xEDB5u    /* 07EDB5 */
#define block_scenes_b_high_7_ADDRESS 0xEDB9u    /* 07EDB9 */
#define block_scenes_b_high_8_ADDRESS 0xEDBDu    /* 07EDBD */
#define block_scenes_b_high_9_ADDRESS 0xEDC1u    /* 07EDC1 */
#define block_scenes_b_high_10_ADDRESS 0xEDD1u    /* 07EDD1 */
#define block_scenes_b_high_11_ADDRESS 0xEDD5u    /* 07EDD5 */
#define block_scenes_b_high_12_ADDRESS 0xEDE1u    /* 07EDE1 */
#define block_scenes_b_high_13_ADDRESS 0xEDE9u    /* 07EDE9 */
#define block_scenes_b_high_14_ADDRESS 0xEDF9u    /* 07EDF9 */
#define map_scenes_a_high_0_ADDRESS 0xEE1Bu    /* 07EE1B */
#define map_scenes_a_high_1_ADDRESS 0xEE1Fu    /* 07EE1F */
#define map_scenes_a_high_2_ADDRESS 0xEE27u    /* 07EE27 */
#define map_scenes_a_high_3_ADDRESS 0xEE2Bu    /* 07EE2B */
#define map_scenes_a_high_4_ADDRESS 0xEE33u    /* 07EE33 */
#define map_scenes_a_high_5_ADDRESS 0xEE43u    /* 07EE43 */
#define map_scenes_a_high_7_ADDRESS 0xEE4Bu    /* 07EE4B */
#define map_scenes_a_high_8_ADDRESS 0xEE4Fu    /* 07EE4F */
#define map_scenes_a_high_9_ADDRESS 0xEE53u    /* 07EE53 */
#define map_scenes_a_high_10_ADDRESS 0xEE67u    /* 07EE67 */
#define map_scenes_a_high_11_ADDRESS 0xEE6Bu    /* 07EE6B */
#define map_scenes_a_high_12_ADDRESS 0xEE77u    /* 07EE77 */
#define map_scenes_a_high_13_ADDRESS 0xEE7Bu    /* 07EE7B */
#define map_scenes_a_high_14_ADDRESS 0xEE8Bu    /* 07EE8B */
#define map_scenes_b_high_0_ADDRESS 0xEEADu    /* 07EEAD */
#define map_scenes_b_high_1_ADDRESS 0xEEB1u    /* 07EEB1 */
#define map_scenes_b_high_2_ADDRESS 0xEEB5u    /* 07EEB5 */
#define map_scenes_b_high_3_ADDRESS 0xEEB9u    /* 07EEB9 */
#define map_scenes_b_high_4_ADDRESS 0xEEBDu    /* 07EEBD */
#define map_scenes_b_high_5_ADDRESS 0xEEC9u    /* 07EEC9 */
#define map_scenes_b_high_7_ADDRESS 0xEECDu    /* 07EECD */
#define map_scenes_b_high_8_ADDRESS 0xEED1u    /* 07EED1 */
#define map_scenes_b_high_9_ADDRESS 0xEED5u    /* 07EED5 */
#define map_scenes_b_high_10_ADDRESS 0xEEE5u    /* 07EEE5 */
#define map_scenes_b_high_11_ADDRESS 0xEEE9u    /* 07EEE9 */
#define map_scenes_b_high_12_ADDRESS 0xEEF5u    /* 07EEF5 */
#define map_scenes_b_high_13_ADDRESS 0xEEFDu    /* 07EEFD */
#define map_scenes_b_high_14_ADDRESS 0xEF0Du    /* 07EF0D */
#define layer_modes_0_ADDRESS 0xEF19u    /* 07EF19 */
#define layer_modes_1_ADDRESS 0xEF1Bu    /* 07EF1B */
#define layer_modes_3_ADDRESS 0xEF1Du    /* 07EF1D */
#define layer_modes_high_0_ADDRESS 0xEF3Du    /* 07EF3D */
#define layer_modes_high_1_ADDRESS 0xEF3Fu    /* 07EF3F */
#define layer_modes_high_2_ADDRESS 0xEF41u    /* 07EF41 */
#define layer_modes_high_3_ADDRESS 0xEF43u    /* 07EF43 */
#define layer_modes_high_4_ADDRESS 0xEF47u    /* 07EF47 */
#define layer_modes_high_5_ADDRESS 0xEF49u    /* 07EF49 */
#define layer_modes_high_6_ADDRESS 0xEF4Bu    /* 07EF4B */
#define layer_modes_high_7_ADDRESS 0xEF4Fu    /* 07EF4F */
#define layer_modes_high_8_ADDRESS 0xEF51u    /* 07EF51 */
#define layer_modes_high_9_ADDRESS 0xEF53u    /* 07EF53 */
#define layer_modes_high_10_ADDRESS 0xEF59u    /* 07EF59 */
#define layer_modes_high_11_ADDRESS 0xEF5Bu    /* 07EF5B */
#define layer_modes_high_12_ADDRESS 0xEF63u    /* 07EF63 */
#define layer_modes_high_13_ADDRESS 0xEF67u    /* 07EF67 */
#define layer_modes_high_14_ADDRESS 0xEF6Fu    /* 07EF6F */
#define tile_pictures_0_ADDRESS 0xEF73u    /* 07EF73 */
#define check_enemy_limit_table_ADDRESS 0xEFD5u    /* 07EFD5 */
#define enemy_hit_kind_reactions_ADDRESS 0xF0F0u    /* 07F0F0 */
#define goon_states_ADDRESS 0xF15Au    /* 07F15A */
#define enemy_climb_actions_ADDRESS 0xF16Cu    /* 07F16C */
#define enemy_climb_up_front_steps_ADDRESS 0xF17Cu    /* 07F17C */
#define enemy_climb_up_back_steps_ADDRESS 0xF182u    /* 07F182 */
#define enemy_climb_up_left_steps_ADDRESS 0xF188u    /* 07F188 */
#define enemy_climb_up_right_steps_ADDRESS 0xF18Eu    /* 07F18E */
#define enemy_hop_down_front_steps_ADDRESS 0xF194u    /* 07F194 */
#define enemy_hop_down_back_steps_ADDRESS 0xF19Au    /* 07F19A */
#define enemy_hop_down_left_steps_ADDRESS 0xF1A0u    /* 07F1A0 */
#define enemy_hop_down_right_steps_ADDRESS 0xF1A6u    /* 07F1A6 */
#define enemy_get_around_steps_ADDRESS 0xF1ACu    /* 07F1AC */
#define enemy_walk_to_target_side_steps_ADDRESS 0xF1B2u    /* 07F1B2 */
#define enemy_line_up_near_target_steps_ADDRESS 0xF1B6u    /* 07F1B6 */
#define enemy_walk_to_target_steps_ADDRESS 0xF1BCu    /* 07F1BC */
#define enemy_line_up_with_target_steps_ADDRESS 0xF1C0u    /* 07F1C0 */
#define enemy_keep_distance_steps_ADDRESS 0xF1C6u    /* 07F1C6 */
#define enemy_wait_while_target_down_steps_ADDRESS 0xF1CEu    /* 07F1CE */
#define enemy_back_off_steps_ADDRESS 0xF1D2u    /* 07F1D2 */
#define enemy_step_toward_target_steps_ADDRESS 0xF1D8u    /* 07F1D8 */
#define enemy_circle_target_steps_ADDRESS 0xF1DCu    /* 07F1DC */
#define enemy_wander_steps_ADDRESS 0xF1E0u    /* 07F1E0 */
#define enemy_rush_at_target_steps_ADDRESS 0xF1E6u    /* 07F1E6 */
#define enemy_line_up_and_pace_steps_ADDRESS 0xF1ECu    /* 07F1EC */
#define enemy_flinch_from_behind_steps_ADDRESS 0xF206u    /* 07F206 */
#define enemy_flinch_kind_12_steps_ADDRESS 0xF20Au    /* 07F20A */
#define enemy_flinch_kind_11_steps_ADDRESS 0xF20Eu    /* 07F20E */
#define enemy_knocked_forward_steps_ADDRESS 0xF212u    /* 07F212 */
#define enemy_knocked_far_forward_table_ADDRESS 0xF216u    /* 07F216 */
#define enemy_knocked_back_steps_ADDRESS 0xF21Au    /* 07F21A */
#define enemy_knocked_far_back_table_ADDRESS 0xF220u    /* 07F220 */
#define enemy_get_up_steps_ADDRESS 0xF226u    /* 07F226 */
#define enemy_die_steps_ADDRESS 0xF22Au    /* 07F22A */
#define enemy_drop_steps_ADDRESS 0xF22Eu    /* 07F22E */
#define enemy_sent_flying_steps_ADDRESS 0xF230u    /* 07F230 */
#define enemy_spin_backward_steps_ADDRESS 0xF236u    /* 07F236 */
#define enemy_defeated_forward_steps_ADDRESS 0xF23Cu    /* 07F23C */
#define enemy_defeated_backward_steps_ADDRESS 0xF242u    /* 07F242 */
#define enemy_pit_steps_ADDRESS 0xF248u    /* 07F248 */
#define fireman_goon_effect_setup_box_ADDRESS 0xF24Cu    /* 07F24C */
#define fireman_goon_effect_steps_ADDRESS 0xF254u    /* 07F254 */
#define fireman_goon_effect_setup_ADDRESS 0xF258u    /* 07F258 */
#define fireman_goon_effect_child_ADDRESS 0xF25Eu    /* 07F25E */
#define enemy_hurt_steps_ADDRESS 0xF266u    /* 07F266 */
#define hit_animations_rest_ADDRESS 0xF2B4u    /* 07F2B4 */
#define enemy_type_handlers_ADDRESS 0xF2B9u    /* 07F2B9 */
#define enemy_banks_rest_ADDRESS 0xF3DAu    /* 07F3DA */
#define object_list_1_type_handlers_ADDRESS 0xF3EAu    /* 07F3EA */
#define child_object_type_handlers_ADDRESS 0xF4D9u    /* 07F4D9 */
#define run_stage_event_table_ADDRESS 0xF55Cu    /* 07F55C */
#define enemy_think_actions_ADDRESS 0xF56Bu    /* 07F56B */
#define enemy_action_handlers_ADDRESS 0xF587u    /* 07F587 */
#define unused_object_handlers_ADDRESS 0xF644u    /* 07F644 */
#define enemy_hit_reaction_table_ADDRESS 0xF647u    /* 07F647 */

/* numbers the code uses, by name (symbols.txt constant lines) */


/* the game's structures */
#pragma pack(push, 1)
struct animation_set
{
	uint8_t index;
	uint8_t bank;
};

struct shadow_sprite
{
	uint8_t pad_00[0x1];
	uint16_t code;
	uint8_t attributes;
};

struct layer_map
{
	uint16_t maps_high;
	uint16_t offset_y2;
	uint16_t offset_y;
	uint16_t offset_x;
	uint16_t last_scroll_y;
	uint16_t maps;
	uint16_t scroll_y;
	uint16_t scroll_x;
	uint16_t tiles;
};

struct palette_load
{
	uint8_t palettes;
	uint16_t destination;
	uint16_t source;
};

struct spawn
{
	uint8_t kind;
	uint8_t level;
	uint8_t state;
	uint8_t flags;
	uint8_t depth;
	int8_t y;
	uint16_t x;
};

struct tile_picture_place
{
	uint16_t picture;
	uint16_t tiles;
	uint8_t bank;
};

struct test_menu_line
{
	uint8_t action;
	uint16_t cursor;
};

struct path_step
{
	uint8_t speed;
	int8_t direction;
};

struct path_start
{
	uint8_t count_3a;
	uint8_t count_3b;
	uint16_t path;
};

struct demo_input
{
	uint8_t frames;
	uint8_t controls;
};

struct test_palette
{
	uint8_t pad_00[0x1E];
	uint16_t colours;
	uint16_t destination;
};

struct vector
{
	int16_t offset;
	uint8_t opcode;
};

struct enemy_behaviour
{
	uint8_t pad_00[0x2F];
	uint8_t ranges;
	uint8_t pad_30[0x27];
	uint8_t states;
};

struct behaviour_choice
{
	uint16_t behaviour;
	uint8_t flags;
	uint8_t state;
};

struct test_player
{
	uint8_t button;
	uint16_t sound;
	uint16_t palette_effect;
	uint8_t palette_set;
	uint16_t shadow_x;
	uint16_t shadow_kind;
	uint16_t z;
	uint16_t x;
	uint8_t animation;
	uint8_t kind;
	uint16_t lives;
};

struct placement
{
	uint16_t z;
	uint16_t x;
	uint16_t kind;
	uint16_t object;
};

struct player_kind
{
	uint8_t filler;
	uint16_t kind;
	uint8_t bit;
};

struct stage_slot
{
	uint8_t filler;
	uint16_t record;
};

struct hit_box
{
	uint16_t dy_dz;
	uint16_t height_dx;
	uint16_t width_depth;
	uint16_t damage_attack;
};

struct part
{
	uint16_t unused;
	uint8_t animation;
	uint8_t kind;
	uint8_t type;
	int8_t dz;
	int8_t dy;
	uint8_t dx;
};

struct pattern_start
{
	uint8_t animation;
	uint8_t kind;
	uint16_t pattern;
};

struct part_offset
{
	int8_t dz;
	int8_t dy;
	int8_t dx;
};

struct bonus_player
{
	uint16_t object;
	uint16_t controls_pressed;
	uint8_t bit;
	uint16_t presses;
};

struct xz_offset
{
	int8_t dz;
	int8_t dx;
};

struct name_entry_player
{
	uint8_t colour;
	uint16_t score_y;
	uint16_t score_x;
	uint16_t place_y;
	uint16_t place_x;
	uint16_t repeat_wait;
	uint16_t tiles;
	uint16_t controls_held;
	uint16_t score;
	uint16_t initials;
	uint16_t controls_pressed;
	uint16_t high_score_entry;
	uint16_t sprites;
};

struct place_suffix
{
	uint8_t second;
	uint8_t first;
};

struct name_entry_block
{
	uint8_t colour;
	uint8_t height;
	uint8_t width;
	uint16_t tiles;
};

struct name_entry_column
{
	uint8_t palette;
	uint8_t column;
};

struct helper_start
{
	uint8_t slot;
	uint16_t x;
	uint8_t animation;
};

struct exit_speed
{
	uint16_t y_speed;
	uint16_t x_speed;
};

struct player_blank
{
	uint16_t lisa_place;
	uint16_t bart_place;
	uint16_t homer_place;
	uint16_t marge_place;
	uint8_t colour;
	uint8_t tile;
	uint8_t height;
	uint8_t width;
};

struct shake_step
{
	uint8_t fraction;
	int8_t pixels;
};

struct layer_scroll
{
	uint16_t y;
	uint16_t x;
};

struct layer_offset_step
{
	uint16_t offset_y;
	uint16_t until;
};

struct goon_entrance
{
	uint8_t attributes;
	uint8_t wait;
};

struct descent_start
{
	int16_t x_speed;
	uint16_t x;
};

struct waiting_hat_goon_start
{
	uint8_t flags;
	uint8_t attributes;
	uint16_t trigger_x;
};

struct goon_walk_in_start
{
	uint8_t floor_wait;
	uint8_t wait;
	uint8_t trigger_x;
	uint8_t flags;
};

struct delayed_start
{
	uint8_t speed;
	uint8_t direction;
	uint8_t floor_wait;
	uint8_t wait;
};

struct goon_side_entry
{
	uint8_t floor_wait;
	uint8_t attributes;
};

struct goon_run_in_start
{
	uint8_t floor_wait;
	uint8_t trigger_x;
};

struct hat_goon_jump_in_start
{
	uint8_t unused;
	uint8_t wait;
	uint16_t trigger_x;
};

struct fat_goon_drop_route
{
	uint8_t unused;
	uint8_t wait;
	uint8_t floor;
	uint8_t next_step;
};

struct timed_spawn
{
	uint8_t type;
	uint8_t state;
	uint8_t flags;
	uint8_t players;
	uint8_t z;
	uint8_t y;
	uint8_t x;
	uint8_t time;
};

struct door_release
{
	uint8_t wait;
	uint8_t players;
};

struct krustyland_door
{
	uint16_t releases;
	uint8_t trigger_x;
	uint8_t wait;
};

struct prop
{
	uint8_t leave_x;
	uint8_t attributes;
	uint8_t animation;
	uint8_t kind;
};

struct dream_ball_fling
{
	int16_t z_speed;
	int16_t x_speed;
};

struct cemetery_piece
{
	uint8_t unused;
	uint8_t animation;
	int16_t z;
};

struct police_car_arrival
{
	uint8_t kind;
	uint8_t frames;
	int16_t x_speed;
};

struct police_car_door
{
	uint8_t releases;
	uint8_t wait;
	uint8_t trigger_x;
	uint8_t players;
};

struct car_door_release
{
	uint8_t type;
	uint8_t state;
	uint8_t flags;
	uint8_t dz;
	int16_t dy;
	int16_t dx;
	uint8_t players;
};

struct floor_column
{
	uint8_t row_5;
	uint8_t row_4;
	uint8_t row_3;
	uint8_t row_2;
	uint8_t row_1;
	uint8_t row_0;
};

struct boulder_drop
{
	uint8_t unused;
	uint8_t wait;
	uint8_t floor;
	uint8_t bounces;
};

struct object_16_animation_run
{
	uint8_t fourth;
	uint8_t third;
	uint8_t second;
	uint8_t first;
};

struct running_animal
{
	uint8_t quiet;
	uint8_t attributes;
	uint8_t animation;
	uint8_t kind;
};

struct running_animal_timing
{
	uint8_t fast;
	uint8_t wait;
};

struct obstacle_drop
{
	uint16_t x;
	uint8_t wait;
	uint8_t animation;
};

struct looping_scenery_move
{
	uint8_t attributes;
	uint8_t animation;
	int16_t x_speed;
};

struct food_move
{
	int16_t z_speed;
	int16_t x_speed;
	uint16_t gravity;
	uint8_t hit_kind;
	uint8_t animation;
};

struct bystander_animation_set
{
	uint8_t fleeing;
	uint8_t startled;
	uint8_t waiting;
};

struct bystander
{
	uint16_t animations;
	uint8_t place;
	uint8_t kind;
};

struct fireman_goon_start
{
	uint8_t throws;
	uint8_t wait;
	uint16_t x;
};

struct clown_pose
{
	uint8_t attributes;
	uint8_t animation;
};

struct bluebird_entry
{
	uint8_t unused;
	uint8_t frames;
	uint16_t x;
	int16_t x_speed;
	int16_t z_speed;
};

struct bluebird_launch
{
	uint16_t parent_x;
	int16_t z_speed;
	int16_t y_speed;
	int16_t x_speed;
};

struct random_pose_figure
{
	uint16_t poses;
	uint8_t attributes;
	uint8_t kind;
};

struct child_object
{
	uint8_t type;
	uint8_t state;
	uint8_t list;
	uint8_t dz;
	int16_t dy;
	int16_t dx;
};

struct velocity
{
	int16_t y_speed;
	int16_t x_speed;
};

struct timed_move
{
	uint8_t animation;
	uint8_t direction;
	uint8_t travel;
	uint8_t delay;
};

struct drop_start
{
	uint8_t mode;
	uint8_t unused;
	int16_t x_offset;
};

struct appearance
{
	uint8_t unused;
	uint8_t step;
	uint8_t flags;
	uint8_t wait;
};

struct timed_spot
{
	uint8_t x;
	uint8_t wait;
};

struct gorilla_entrance
{
	uint8_t animation;
	uint8_t step;
	uint8_t x;
	uint8_t flags;
};

struct knight_entrance
{
	uint8_t x;
	uint8_t kind;
	uint8_t entrance_kind;
	uint8_t wait;
};

struct knight_entrance_style
{
	uint8_t slowdown;
	uint8_t step;
};

struct pose
{
	uint8_t animation;
	uint8_t flags;
};

struct robot_piece
{
	uint8_t direction;
	uint8_t animation;
	uint8_t wait;
	uint8_t rise;
};

struct channel_6_scenery_part
{
	uint8_t height;
	uint8_t unused;
	uint8_t wait;
	uint8_t parent_step;
};

struct timed_step
{
	uint8_t step;
	uint8_t wait;
};

struct launch
{
	uint8_t time;
	uint8_t speed;
};

struct chain_link
{
	int8_t box_y_offset;
	uint8_t animation;
};

struct door_spawn
{
	uint8_t type;
	uint8_t state;
	uint8_t list;
	uint8_t dz;
	int16_t dy;
	int16_t dx;
	uint8_t players;
};

struct door_opening
{
	uint8_t list;
	uint8_t wait;
	uint16_t x;
};

struct player_move
{
	uint16_t hit;
	uint8_t animation;
	uint8_t state;
};

struct attack_box
{
	int8_t x_offset;
	uint8_t width;
};

struct team_move
{
	uint8_t facing_second_left;
	uint8_t facing_second_right;
	uint16_t sound;
	uint8_t second_object;
	uint8_t direction;
	uint8_t first_object;
	uint8_t move;
};

struct state_start
{
	uint8_t animation;
	uint8_t wait;
};

struct line_piece
{
	int8_t dx;
	uint8_t animation;
};

struct part_flight
{
	uint8_t speed_z;
	int8_t speed_y;
	int16_t speed_x;
};

struct profile_move
{
	uint8_t frames;
	int16_t speed_y;
	int16_t speed_x;
};

struct gauge_column
{
	uint8_t colour;
	uint8_t column;
};

struct big_digit
{
	uint8_t unused;
	uint8_t bottom;
	uint8_t top;
	uint8_t attribute;
};

struct gauge_step
{
	uint8_t bottom;
	uint8_t top;
};

struct portrait_area
{
	uint8_t unused;
	uint8_t colour;
	uint16_t tiles;
};

struct player
{
	uint16_t play_status;
	uint16_t state;
	uint16_t object_kind;
	uint16_t object_life;
	uint16_t controls;
	uint16_t life;
	uint8_t number;
	uint8_t initial_3;
	uint8_t initial_2;
	uint8_t initial_1;
	uint16_t score;
	uint16_t countdown;
	uint8_t bit;
	uint16_t lives;
	uint16_t credit_given;
	uint16_t pressed;
};

struct score_addition
{
	uint8_t low;
	uint8_t high;
};

struct scene_routine
{
	uint8_t spare;
	uint16_t routine;
	uint8_t bank;
};

struct palette_effect
{
	uint8_t delay;
	uint8_t extra_colours;
	uint8_t spare;
	uint8_t stop;
};

struct palette_effect_step
{
	uint16_t colour;
	uint16_t address;
};

struct fade_range
{
	uint8_t spare;
	uint16_t address;
	uint8_t colours;
};

struct palette_clear
{
	uint16_t address;
	uint16_t extra_bytes;
};

struct hurt_effect_row
{
	uint16_t all_left;
	uint16_t four_fifths_left;
	uint16_t three_fifths_left;
	uint16_t two_fifths_left;
	uint16_t fifth_left;
	uint16_t normal;
};

struct scene_area
{
	uint8_t spare;
	uint8_t bank;
	uint16_t address;
};

struct layer_mode
{
	uint8_t tile_banks_23;
	uint8_t tile_banks_01;
};

struct tile_picture
{
	uint8_t colour;
	uint8_t height;
	uint8_t width;
};

struct object
{
	union
	{
		struct
		{
			uint16_t draw_next;
			uint16_t floor_z;
			uint8_t shadow_player;
			uint16_t sprites;
			uint8_t per_kind_58;
			uint8_t entrance_pending;
			uint8_t per_kind_56;
			uint16_t per_kind_54;
			uint8_t per_kind_53;
			uint8_t per_kind_52;
			uint8_t per_kind_51;
			uint8_t per_kind_50;
			uint8_t per_kind_4F;
			uint8_t per_kind_4E;
			uint8_t per_kind_4D;
			uint16_t per_kind_4B;
			uint8_t pad_15[0x1];
			uint16_t hit_box;
			uint8_t next_floor_cell;
			uint8_t floor_cell;
			uint8_t per_kind_45;
			uint8_t per_kind_44;
			uint8_t per_kind_43;
			int8_t enemy_class;
			uint16_t parent;
			uint8_t per_kind_3F;
			uint8_t per_kind_3E;
			uint8_t carried;
			uint8_t per_kind_3C;
			uint8_t timer;
			uint8_t retarget_time;
			uint16_t target;
			uint8_t per_kind_37;
			uint8_t target_direction;
			uint8_t per_kind_35;
			uint8_t per_kind_34;
			uint8_t hit_from_behind;
			uint8_t per_kind_32;
			uint8_t blocked;
			uint8_t parameter;
			uint16_t target_dy;
			uint16_t target_dx;
			uint16_t behaviour;
			uint8_t action_step;
			uint8_t action;
			uint8_t points;
			uint16_t hit_by;
			uint8_t box_dz;
			int8_t box_dy;
			int8_t box_dx;
			uint8_t box_height;
			uint8_t box_depth;
			uint8_t box_width;
			uint8_t hit;
			uint8_t attack;
			uint8_t damage;
			uint8_t vitality;
			int16_t z_speed;
			uint8_t z_fraction;
			uint16_t z;
			int16_t y_speed;
			uint8_t y_fraction;
			uint16_t y;
			int16_t x_speed;
			uint8_t x_fraction;
			uint16_t x;
			uint8_t zoom_y;
			uint8_t zoom_x;
			uint8_t attributes;
			uint8_t frame_time;
			uint8_t frame;
			uint8_t animation_flags;
			uint8_t animation;
			uint8_t kind;
			uint8_t pad_5C[0x1];
			uint8_t state;
			int8_t type;
		};
		struct
		{
			uint8_t pad_00[0x36];
			uint16_t zoom;
		} attract_opening;
		struct
		{
			uint8_t pad_00[0x37];
			uint8_t move_frames;
			uint8_t pad_38[0x26];
			uint8_t move_step;
		} attract_profile;
		struct
		{
			uint8_t pad_00[0x23];
			uint8_t pose;
		} barney_bystander;
		struct
		{
			uint8_t pad_00[0x18];
			uint8_t attack_health;
			uint8_t flinch_health;
			uint8_t pad_1A[0x6];
			uint8_t bounces;
			uint8_t pad_21[0x4];
			uint8_t charge_timer;
			uint8_t pad_26[0x3];
			uint8_t charged;
			uint16_t chase_target;
			uint8_t pad_2C[0x4];
			uint8_t wait;
			uint8_t phase;
		} bear;
		struct
		{
			uint8_t pad_00[0x18];
			uint8_t attack_health;
			uint8_t flinch_health;
			uint8_t pad_1A[0x6];
			uint8_t bounces;
			uint8_t pad_21[0x4];
			uint8_t charge_timer;
			uint8_t pad_26[0x3];
			uint8_t charged;
			uint16_t chase_target;
			uint8_t pad_2C[0x4];
			uint8_t wait;
			uint8_t landed;
		} bear_boulder;
		struct
		{
			uint8_t pad_00[0xA];
			uint16_t rest_height;
			uint16_t rest_y;
			uint16_t rest_x;
			uint8_t pad_10[0x8];
			uint8_t attack_health;
			uint8_t flinch_health;
			uint8_t pad_1A[0x6];
			uint8_t bounces;
			uint8_t pad_21[0x4];
			uint8_t charge_timer;
			uint8_t pad_26[0x3];
			uint8_t charged;
			uint16_t chase_target;
			uint8_t pad_2C[0x4];
			uint8_t wait;
			uint8_t phase;
			uint8_t number;
		} bear_part;
		struct
		{
			uint8_t pad_00[0x22];
			uint8_t carried;
		} bird_item;
		struct
		{
			uint8_t pad_00[0x23];
			uint8_t hits_left;
		} bleeding_gums_murphy;
		struct
		{
			uint8_t pad_00[0x20];
			uint16_t parent_x;
		} bluebird;
		struct
		{
			uint8_t pad_00[0x1B];
			uint8_t flight_step;
			uint8_t flight;
			uint8_t press_rate;
			uint8_t press_wait;
			uint8_t lie_time;
			uint8_t too_small;
			int8_t in_game;
			uint8_t lift_time;
			uint8_t pad_23[0x4];
			uint16_t blower;
			uint16_t middle_part;
			uint16_t flyer;
			uint8_t growing;
			uint16_t size;
			uint8_t pad_30[0x1];
			int16_t growth;
			uint16_t height_zoom;
			uint16_t width_zoom;
		} bonus_1;
		struct
		{
			uint8_t pad_00[0x1A];
			uint8_t result_place;
			uint8_t pad_1B[0x1];
			uint8_t sign_kept_animation;
			uint8_t pad_1D[0x3];
			uint8_t quiet_frames;
			uint8_t pad_21[0xD];
			uint8_t reaction_time;
			uint8_t reaction;
			uint8_t pad_30[0x2D];
			uint16_t level;
		} bonus_2;
		struct
		{
			uint8_t pad_00[0x17];
			uint8_t no_points;
			uint8_t hop;
			uint8_t points_shown;
			uint8_t place;
			uint16_t text;
			uint8_t text_wait;
			uint16_t text_cursor;
			uint8_t pad_20[0x10];
			uint8_t look;
		} bonus_results;
		struct
		{
			uint8_t pad_00[0x20];
			uint8_t turn;
			uint8_t heading;
		} boss_ball;
		struct
		{
			uint8_t pad_00[0x35];
			uint8_t open;
			uint16_t other_half;
		} boss_door;
		struct
		{
			uint8_t pad_00[0x9];
			uint8_t full_vitality;
			uint16_t shade_job;
			uint8_t shade_level;
		} boss_shade;
		struct
		{
			uint8_t pad_00[0x30];
			uint8_t frames_left;
		} boss_speech_balloon;
		struct
		{
			uint8_t pad_00[0x22];
			uint8_t wait_count;
		} boulder;
		struct
		{
			uint8_t pad_00[0x7];
			uint8_t carrier_kind;
			uint8_t pad_08[0x1B];
			uint8_t bounces_left;
			uint8_t pad_24[0x4];
			uint8_t done;
			uint8_t pad_29[0xB];
			uint16_t owner;
		} bouncing_prop;
		struct
		{
			uint8_t pad_00[0x7];
			uint8_t carrier_kind;
			uint8_t pad_08[0x1A];
			uint8_t carried;
			uint8_t flight_count;
		} bouncing_throwable;
		struct
		{
			uint8_t pad_00[0x24];
			uint8_t fuse;
		} burns_bomb;
		struct
		{
			uint8_t pad_00[0x36];
			uint16_t piece;
		} burns_breakout;
		struct
		{
			uint8_t pad_00[0x37];
			uint8_t blink_frames;
		} burns_debris;
		struct
		{
			uint8_t pad_00[0x35];
			uint16_t robot;
		} burns_held_part;
		struct
		{
			uint8_t pad_00[0x18];
			uint16_t walk_frames;
			uint16_t held_part;
			uint8_t holding_part;
			uint16_t part_frames;
			uint8_t shots_fired;
			uint16_t volley_frames;
			uint8_t bombs_lobbed;
			uint16_t lob_frames;
			uint8_t pad_25[0x1];
			uint16_t maggie;
			uint8_t pad_28[0x2];
			uint8_t attack_choice;
			uint8_t form_extra;
			uint8_t pad_2C[0x2];
			uint8_t walk_direction;
			uint8_t form_base;
			uint8_t health_mark;
			uint8_t target_heading;
			uint8_t aim;
			uint16_t target_player;
			uint8_t target_frames;
			uint8_t wait_frames;
			uint8_t step;
		} burns_robot;
		struct
		{
			uint8_t pad_00[0x36];
			uint8_t arm_frames;
		} burns_shot;
		struct
		{
			uint8_t pad_00[0x37];
			uint8_t flight_frames;
		} burns_tossed_part;
		struct
		{
			uint8_t pad_00[0x20];
			uint8_t turn;
			uint8_t direction;
			uint8_t speed;
			uint8_t chases_left;
		} buzzing_chaser;
		struct
		{
			uint8_t pad_00[0x20];
			uint16_t trigger_x;
			uint8_t pad_22[0x12];
			uint16_t animations;
		} bystander;
		struct
		{
			uint8_t pad_00[0x1B];
			uint8_t idle_frames;
			uint8_t pad_1C[0x6];
			uint8_t idle_number;
		} caged_gorilla;
		struct
		{
			uint8_t pad_00[0x24];
			uint8_t timer;
			uint8_t spawned;
			uint8_t pad_26[0x9];
			uint8_t spawn_list;
		} car_doors;
		struct
		{
			uint8_t pad_00[0x22];
			uint8_t carried;
		} carried_obstacle;
		struct
		{
			uint8_t pad_00[0x1B];
			uint8_t holds_food;
			uint8_t pad_1C[0xA];
			uint16_t floor_row;
			uint8_t pad_28[0x3];
			uint8_t floor_column;
			uint8_t floor_cell;
		} cemetery_obstacle;
		struct
		{
			uint8_t pad_00[0x26];
			uint16_t floor_row;
			uint8_t part;
			uint8_t pad_29[0x2];
			uint8_t floor_column;
			uint8_t floor_cell;
			uint8_t pad_2D[0x7];
			uint16_t floor_start;
		} charging_scenery;
		struct
		{
			uint8_t pad_00[0xE];
			uint16_t kept_height;
			uint8_t pad_10[0x12];
			uint8_t sweep_way;
			uint8_t pad_23[0x2];
			uint8_t sweep_rate;
			uint8_t pad_26[0x2];
			uint8_t bob_phase;
			uint8_t pad_29[0x7];
			uint16_t heading;
			uint16_t stay_time;
		} cloud_devil;
		struct
		{
			uint8_t pad_00[0x1B];
			uint8_t setup_count;
			uint8_t vanishes;
			uint8_t pad_1D[0x6];
			uint8_t hops_left;
		} clown_on_ball;
		struct
		{
			uint8_t pad_00[0x1C];
			uint8_t vanishes;
		} donut;
		struct
		{
			uint8_t pad_00[0x20];
			uint16_t open_x;
			uint8_t pad_22[0x2];
			uint8_t timer;
			uint8_t spawned;
			uint8_t pad_26[0x9];
			uint8_t spawn_list;
		} door;
		struct
		{
			uint8_t pad_00[0xC];
			uint8_t flash_time;
			uint8_t routine_step;
			uint8_t bounced_in_depth;
			uint8_t bounced_across;
			uint8_t hit_count;
			uint8_t change_step;
			uint8_t pad_12[0x8];
			uint8_t resume_step;
			uint8_t leap_distance;
			uint8_t keeps_acting;
			uint8_t pad_1D[0x1];
			uint16_t chain;
			uint8_t pad_20[0x3];
			uint8_t legs_left;
			uint8_t pad_24[0x4];
			uint8_t side_flip;
			uint8_t pad_29[0x5];
			uint8_t phase;
		} dreamland_boss;
		struct
		{
			uint8_t pad_00[0xC];
			int16_t next_dz;
			int16_t next_dx;
			uint8_t hit_count;
			uint8_t change_step;
			uint8_t pad_12[0x8];
			uint8_t resume_step;
			uint8_t leap_distance;
			uint8_t keeps_acting;
			uint8_t pad_1D[0x1];
			uint16_t chain_head;
			uint8_t next_distance;
			uint8_t next_direction;
			uint8_t pad_22[0x1];
			uint8_t path_wait;
			uint8_t pad_24[0x4];
			uint8_t direction;
			uint8_t pad_29[0x1];
			uint8_t queued_direction;
			uint8_t lead_attributes;
			uint8_t pad_2C[0x1];
			uint8_t link_index;
			uint8_t phase;
			uint8_t pad_2F[0x1];
			uint16_t previous_link;
			uint16_t next_link;
			uint16_t chain_base;
		} dreamland_boss_chain;
		struct
		{
			uint8_t pad_00[0xC];
			int16_t next_dz;
			uint8_t bounced_in_depth;
			uint8_t lash_index;
			uint8_t sound_time;
			uint8_t change_step;
			uint8_t pad_12[0x6];
			uint8_t holder_attributes;
			uint8_t pad_19[0x1];
			uint8_t resume_step;
			uint8_t leap_distance;
			uint8_t keeps_acting;
			uint8_t pad_1D[0x1];
			uint16_t chain_head;
			uint8_t next_distance;
			uint8_t next_direction;
			uint8_t pad_22[0x1];
			uint8_t path_wait;
			uint8_t pad_24[0x1];
			uint8_t lash_time;
			uint8_t pad_26[0x2];
			uint8_t direction;
			uint8_t pad_29[0x1];
			uint8_t queued_direction;
			uint8_t lead_attributes;
			uint8_t path_loops;
			uint8_t link_index;
			uint8_t phase;
			uint8_t pad_2F[0x1];
			uint16_t previous_link;
			uint16_t path;
			uint16_t chain_base;
		} dreamland_boss_chain_head;
		struct
		{
			uint8_t pad_00[0x2D];
			uint8_t drop_animation;
		} dreamland_obstacle;
		struct
		{
			uint8_t pad_00[0x22];
			uint8_t child_out;
			uint8_t let_outs_left;
		} drink_vendor;
		struct
		{
			uint8_t pad_00[0x21];
			uint8_t next_type;
		} dropped_pickup;
		struct
		{
			uint8_t pad_00[0x1A];
			uint8_t step_level;
			uint8_t pad_1B[0x7];
			uint8_t way_round;
			uint8_t count;
			uint8_t pad_24[0x4];
			uint8_t side;
			uint8_t pad_29[0x1];
			uint8_t aimed_direction;
			uint8_t walk_quarter;
			uint8_t pad_2C[0x1];
			uint8_t not_behind_target;
		} enemy;
		struct
		{
			uint8_t pad_00[0x12];
			uint16_t frame_sound;
			uint8_t pad_14[0x4];
			uint8_t kept_attributes;
			uint8_t pad_19[0x1];
			uint8_t step_level;
			uint8_t pad_1B[0x1];
			uint8_t vanishes;
			uint8_t pad_1D[0x5];
			uint8_t way_round;
			uint8_t count;
			uint8_t pad_24[0x4];
			uint8_t side;
			uint8_t pad_29[0x1];
			uint8_t aimed_direction;
			uint8_t walk_quarter;
			uint8_t pad_2C[0x1];
			uint8_t not_behind_target;
		} enemy_hurt;
		struct
		{
			uint8_t pad_00[0x1A];
			uint8_t step_level;
			uint8_t pad_1B[0x5];
			int16_t slow_down;
			uint8_t way_round;
			uint8_t count;
			uint8_t pad_24[0x4];
			uint8_t side;
			uint8_t pad_29[0x1];
			uint8_t aimed_direction;
			uint8_t walk_quarter;
			uint8_t pad_2C[0x1];
			uint8_t not_behind_target;
		} enemy_rush;
		struct
		{
			uint8_t pad_00[0x1A];
			uint8_t step_level;
			uint8_t pad_1B[0x5];
			int16_t flight_x_speed;
			uint8_t way_round;
			uint8_t count;
			uint8_t pad_24[0x4];
			uint8_t side;
			uint8_t pad_29[0x1];
			uint8_t aimed_direction;
			uint8_t walk_quarter;
			uint8_t pad_2C[0x1];
			uint8_t not_behind_target;
		} enemy_sent_flying;
		struct
		{
			uint8_t pad_00[0x1A];
			uint8_t step_level;
			uint8_t pad_1B[0x5];
			int16_t spin_x_speed;
			uint8_t way_round;
			uint8_t count;
			uint8_t pad_24[0x4];
			uint8_t side;
			uint8_t pad_29[0x1];
			uint8_t aimed_direction;
			uint8_t walk_quarter;
			uint8_t pad_2C[0x1];
			uint8_t not_behind_target;
		} enemy_spin;
		struct
		{
			uint8_t pad_00[0x1A];
			uint8_t step_level;
			uint8_t pad_1B[0x6];
			uint8_t wander_direction;
			uint8_t way_round;
			uint8_t count;
			uint8_t pad_24[0x4];
			uint8_t side;
			uint8_t pad_29[0x1];
			uint8_t aimed_direction;
			uint8_t walk_quarter;
			uint8_t pad_2C[0x1];
			uint8_t not_behind_target;
		} enemy_wander;
		struct
		{
			uint8_t pad_00[0x1A];
			uint8_t step_level;
			uint8_t pad_1B[0x7];
			uint8_t end_enemies;
			uint8_t count;
			uint8_t pad_24[0x4];
			uint8_t side;
			uint8_t pad_29[0x1];
			uint8_t aimed_direction;
			uint8_t walk_quarter;
			uint8_t pad_2C[0x1];
			uint8_t not_behind_target;
			uint8_t pad_2E[0x1];
			uint8_t next_wave_enemies;
			uint8_t pad_30[0x4];
			uint16_t spawns;
			uint8_t pad_36[0x1];
			uint8_t wave;
		} enemy_waves;
		struct
		{
			uint8_t pad_00[0x7];
			uint8_t squeeze_step;
			uint8_t pad_08[0x16];
			uint16_t carried_object;
			uint8_t speed;
			uint8_t direction;
			uint8_t route_floor;
		} fat_goon;
		struct
		{
			uint8_t pad_00[0x7];
			uint8_t squeeze_step;
			uint8_t pad_08[0x16];
			uint16_t carried_object;
			uint8_t speed;
			uint8_t direction;
			uint8_t route_floor;
			uint8_t appear_wait;
		} fat_goon_delayed;
		struct
		{
			uint8_t pad_00[0x7];
			uint8_t squeeze_step;
			uint8_t pad_08[0x16];
			uint16_t carried_object;
			uint8_t speed;
			uint8_t direction;
			uint8_t route_floor;
			uint8_t route_wait;
		} fat_goon_drop;
		struct
		{
			uint8_t pad_00[0x7];
			uint8_t squeeze_step;
			uint8_t pad_08[0x16];
			uint16_t carried_object;
			uint8_t speed;
			uint8_t direction;
			uint8_t route_floor;
			uint8_t entrance_wait;
		} fat_goon_entrance;
		struct
		{
			uint8_t pad_00[0x7];
			uint8_t squeeze_step;
			uint8_t pad_08[0x12];
			uint8_t start_cell;
			uint8_t pad_1B[0x3];
			uint16_t carried_object;
			uint8_t speed;
			uint8_t direction;
			uint8_t route_floor;
			uint8_t carry_time;
		} fat_goon_thrower;
		struct
		{
			uint8_t pad_00[0x1C];
			uint8_t vanishes;
			uint8_t pad_1D[0x3];
			uint16_t start_x;
			uint8_t pad_22[0x1];
			uint8_t throws_left;
		} fireman_goon;
		struct
		{
			uint8_t pad_00[0x26];
			uint16_t floor_row;
			uint8_t part;
			uint8_t pad_29[0x2];
			uint8_t floor_column;
			uint8_t floor_cell;
			uint8_t pad_2D[0x7];
			uint16_t floor_start;
		} floor_blocker;
		struct
		{
			uint8_t pad_00[0xC];
			int16_t descent_y_speed;
			uint16_t kept_height;
			uint8_t pad_10[0x10];
			uint16_t descent_slowdown;
			uint8_t sweep_way;
			uint8_t shots_left;
			uint8_t pad_24[0x1];
			uint8_t sweep_rate;
			uint8_t pad_26[0x2];
			uint8_t bob_phase;
			uint8_t pad_29[0x7];
			uint16_t heading;
			uint16_t stay_time;
		} flying_saxophone;
		struct
		{
			uint8_t pad_00[0x20];
			uint16_t bounce_speed;
			uint8_t pad_22[0x1];
			uint8_t bounces_left;
		} food_jump_out;
		struct
		{
			uint8_t pad_00[0x21];
			uint8_t next_type;
		} food_package;
		struct
		{
			uint8_t pad_00[0x1B];
			uint8_t moving;
			uint8_t pad_1C[0x4];
			uint16_t gravity;
			uint8_t pad_22[0x1];
			uint8_t bounces_left;
		} food_scatter;
		struct
		{
			uint8_t pad_00[0x20];
			uint8_t life_frames;
		} football_line_piece;
		struct
		{
			uint8_t pad_00[0x19];
			uint8_t attack_health;
			uint8_t flinch_health;
			uint8_t pad_1B[0x3];
			uint8_t throw_wait;
			uint8_t pad_1F[0x1];
			uint8_t charge_wait;
			uint8_t hurt_pose;
			uint8_t pad_22[0x1];
			uint8_t runs_to_rest;
			uint8_t pad_24[0x4];
			uint8_t wrong_way;
			uint8_t speed;
			uint16_t chase_target;
			int8_t turn;
			uint8_t direction;
			uint8_t pad_2E[0x2];
			uint8_t wait;
			uint8_t phase;
		} football_player;
		struct
		{
			uint8_t pad_00[0x20];
			uint8_t flight_frames;
		} football_thrown;
		struct
		{
			uint8_t pad_00[0x20];
			int16_t drop_x_offset;
			uint8_t drop_unused;
			uint8_t pad_23[0x11];
			uint16_t stage_x;
		} ghost_on_rope;
		struct
		{
			uint8_t pad_00[0x22];
			uint8_t food_dropped;
		} girl_with_food;
		struct
		{
			uint8_t pad_00[0x7];
			uint8_t squeeze_step;
			uint8_t pad_08[0x18];
			uint16_t trigger_x;
			uint8_t pad_22[0x1];
			uint8_t entrance_wait;
			uint8_t pad_24[0x9];
			uint8_t not_behind_target;
		} goon;
		struct
		{
			uint8_t pad_00[0x7];
			uint8_t squeeze_step;
			uint8_t pad_08[0x18];
			uint16_t heading;
			uint8_t pad_22[0x1];
			uint8_t entrance_wait;
			uint8_t pad_24[0x9];
			uint8_t not_behind_target;
		} goon_delayed;
		struct
		{
			uint8_t pad_00[0x7];
			uint8_t squeeze_step;
			uint8_t pad_08[0x16];
			uint16_t balloon;
			uint16_t trigger_x;
			uint8_t pad_22[0x1];
			uint8_t entrance_wait;
			uint8_t pad_24[0x9];
			uint8_t not_behind_target;
		} goon_descent;
		struct
		{
			uint8_t pad_00[0x7];
			uint8_t squeeze_step;
			uint8_t pad_08[0x18];
			uint16_t trigger_x;
			uint8_t pad_22[0x1];
			uint8_t entrance_wait;
			uint8_t pad_24[0x9];
			uint8_t not_behind_target;
			uint8_t flight;
		} goon_hat;
		struct
		{
			uint8_t pad_00[0x7];
			uint8_t squeeze_step;
			uint8_t pad_08[0x18];
			uint16_t trigger_x;
			uint8_t lift_step;
			uint8_t wait;
			uint8_t pad_24[0x9];
			uint8_t not_behind_target;
		} goon_lift_part;
		struct
		{
			uint8_t pad_00[0x1C];
			uint8_t vanishes;
			uint8_t pad_1D[0x3];
			uint16_t entrance_x;
		} gorilla;
		struct
		{
			uint8_t pad_00[0x7];
			uint8_t squeeze_step;
		} grabber;
		struct
		{
			uint8_t pad_00[0x12];
			uint16_t frame_sound;
			uint8_t pad_14[0x8];
			uint8_t vanishes;
		} grabbing_zombie;
		struct
		{
			uint8_t pad_00[0x20];
			uint16_t trigger_x;
			uint8_t pad_22[0x1];
			uint8_t entrance_wait;
		} hat_goon;
		struct
		{
			uint8_t pad_00[0x1E];
			uint16_t hat;
			uint16_t trigger_x;
			uint8_t pad_22[0x1];
			uint8_t entrance_wait;
		} hat_goon_throw;
		struct
		{
			uint8_t pad_00[0x20];
			uint16_t trigger_x;
			uint8_t start_flags;
			uint8_t entrance_wait;
		} hat_goon_waiting;
		struct
		{
			uint8_t pad_00[0x26];
			uint16_t floor_row;
			uint8_t pad_28[0x3];
			uint8_t floor_column;
			uint8_t floor_cell;
		} heavy_obstacle;
		struct
		{
			uint8_t pad_00[0x2A];
			uint16_t player_height;
			uint16_t player_y;
			uint8_t pad_2E[0x2];
			uint16_t time;
			uint8_t step;
			uint16_t player;
			uint16_t scroll_x;
			uint8_t tries;
		} hurry_up;
		struct
		{
			uint8_t pad_00[0x22];
			uint8_t food_dropped;
		} item_carrier;
		struct
		{
			uint8_t pad_00[0x23];
			uint8_t hits_left;
		} kent_brockman;
		struct
		{
			uint8_t pad_00[0x24];
			uint8_t timer;
		} kid_in_sunglasses;
		struct
		{
			uint8_t pad_00[0xF];
			uint8_t fighting_kind;
			uint8_t pad_10[0xB];
			uint8_t first_form;
			uint8_t vanishes;
			uint8_t pad_1D[0x3];
			uint16_t entrance_slowdown;
		} knight;
		struct
		{
			uint8_t pad_00[0x26];
			uint16_t attack_object;
			uint8_t pad_28[0x1];
			uint8_t volleys;
			uint8_t squash_step;
			uint8_t saved_step;
			uint8_t saved_state;
			uint8_t throw_side;
			uint8_t throws;
			uint8_t hits;
			uint8_t last_attack_health;
			uint8_t pad_31[0x1];
			uint8_t direction;
			uint16_t target;
			uint8_t target_time;
			uint8_t balloon_timer;
			uint8_t step;
		} krusty_balloon;
		struct
		{
			uint8_t pad_00[0x26];
			uint16_t attack_object;
			uint8_t pad_28[0x1];
			uint8_t volleys;
			uint8_t squash_step;
			uint8_t saved_step;
			uint8_t saved_state;
			uint8_t throw_side;
			uint8_t throws;
			uint8_t hits;
			uint8_t last_attack_health;
			uint8_t pad_31[0x1];
			uint8_t direction;
			uint16_t target;
			uint8_t target_time;
			uint8_t balloon_timer;
			uint8_t shot_timer;
		} krusty_balloon_shot;
		struct
		{
			uint8_t pad_00[0x20];
			uint16_t trigger_x;
			uint8_t list_ended;
			uint8_t open_time;
			uint8_t pad_24[0x2];
			uint16_t released_object;
			uint8_t pad_28[0xC];
			uint16_t release;
		} krustyland_door;
		struct
		{
			uint8_t pad_00[0x1C];
			uint8_t vanishes;
			uint8_t pad_1D[0x5];
			uint8_t swings;
			uint8_t pause_loops;
		} lumberjack;
		struct
		{
			uint8_t pad_00[0x2B];
			uint16_t wander_x;
			uint8_t actions;
			uint8_t pad_2E[0x2];
			uint8_t wait;
			uint8_t phase;
		} marge_cloud;
		struct
		{
			uint8_t pad_00[0x22];
			uint8_t stopped;
		} moe;
		struct
		{
			uint8_t pad_00[0x26];
			uint16_t floor_row;
			uint8_t pad_28[0x3];
			uint8_t floor_column;
			uint8_t floor_cell;
			uint8_t pad_2D[0x7];
			uint16_t floor_start;
		} moes_street_scenery_dropper;
		struct
		{
			uint8_t pad_00[0x23];
			uint8_t rise_steps;
		} moes_street_scenery_riser;
		struct
		{
			uint8_t pad_00[0x25];
			uint8_t maggie_landed;
			uint8_t pad_26[0xE];
			uint8_t wait_frames;
			uint16_t maggie;
		} mr_burns;
		struct
		{
			uint8_t pad_00[0x1C];
			uint8_t vanishes;
			uint8_t pad_1D[0x5];
			uint8_t bounced;
			uint8_t loops;
			uint8_t pad_24[0x6];
			uint8_t jump_direction;
		} ninja;
		struct
		{
			uint8_t pad_00[0x18];
			uint8_t height;
			uint8_t pad_19[0x9];
			uint8_t carried;
			uint8_t pad_23[0x3];
			uint16_t floor_row;
			uint8_t pad_28[0x3];
			uint8_t floor_column;
			uint8_t floor_cell;
			uint8_t pad_2D[0x1];
			uint8_t floor_raised;
		} obstacle;
		struct
		{
			uint8_t pad_00[0x1B];
			uint8_t setup_count;
			uint8_t vanishes;
		} one_eared_rabbit;
		struct
		{
			uint8_t pad_00[0x22];
			uint8_t held_up;
			uint8_t pad_23[0x3];
			uint16_t floor_row;
			uint8_t part;
			uint8_t pad_29[0x2];
			uint8_t floor_column;
			uint8_t floor_cell;
			uint8_t pad_2D[0x7];
			uint16_t floor_start;
		} platform_scenery;
		struct
		{
			uint8_t pad_00[0xA];
			uint8_t voice_timer;
			uint16_t attack_gravity;
			uint8_t last_life;
			uint8_t pad_0E[0x1];
			uint8_t quick_presses;
			uint8_t frames_since_press;
			uint8_t jump_attack;
			uint8_t combo_step;
			uint16_t holder;
			uint16_t object_hit;
			uint8_t pad_17[0x2];
			uint8_t sides_taken;
			uint8_t attackers;
			uint8_t pose_animation;
			uint16_t move_hit;
			uint8_t heavy_object_presses;
			uint16_t held;
			uint8_t blink_frames;
			uint8_t hold_presses;
			uint8_t attack_started;
			uint8_t pad_24[0x2];
			uint8_t teamed;
			uint8_t state_frames;
			uint8_t team_spare;
			uint8_t team_direction;
			uint8_t team_move_number;
			uint8_t status;
			uint16_t partner;
			uint8_t state_timer;
			uint8_t player_state;
			uint8_t controls_pressed;
			uint8_t controls;
			uint8_t attack_facing;
			uint8_t blows_taken;
			uint8_t swings;
			uint8_t blow_landed;
		} player;
		struct
		{
			uint8_t pad_00[0xA];
			uint8_t voice_timer;
			uint16_t attack_gravity;
			uint8_t last_life;
			uint8_t pad_0E[0x1];
			uint8_t quick_presses;
			uint8_t frames_since_press;
			uint8_t jump_attack;
			uint8_t combo_step;
			uint16_t holder;
			uint16_t object_hit;
			uint8_t pad_17[0x2];
			uint8_t sides_taken;
			uint8_t attackers;
			uint8_t pose_animation;
			uint16_t move_hit;
			uint8_t heavy_object_presses;
			uint16_t held;
			uint8_t blink_frames;
			uint8_t prompt_frames;
			uint8_t attack_started;
			uint8_t pad_24[0x2];
			uint8_t teamed;
			uint8_t state_frames;
			uint8_t team_spare;
			uint8_t team_direction;
			uint8_t team_move_number;
			uint8_t status;
			uint16_t partner;
			uint8_t state_timer;
			uint8_t player_state;
			uint8_t controls_pressed;
			uint8_t controls;
			uint8_t attack_facing;
			uint8_t blows_taken;
			uint8_t swings;
			uint8_t blow_landed;
		} player_second_sprite;
		struct
		{
			uint8_t pad_00[0x20];
			uint16_t trigger_x;
		} police_car_door;
		struct
		{
			uint8_t pad_00[0x2F];
			uint8_t wait;
			uint8_t pad_30[0x6];
			uint8_t portrait_frame;
			uint8_t frame_wait;
			uint8_t pad_38[0x26];
			uint8_t step;
		} portrait;
		struct
		{
			uint8_t pad_00[0x20];
			uint16_t leave_x;
		} prop;
		struct
		{
			uint8_t pad_00[0x34];
			uint16_t burns;
			uint8_t wait_frames;
		} rescued_maggie;
		struct
		{
			uint8_t pad_00[0x20];
			uint16_t trigger_x;
		} rising_scenery;
		struct
		{
			uint8_t pad_00[0x1E];
			uint16_t drift_target;
			uint8_t pad_20[0x1];
			uint8_t direction;
		} rising_zombie;
		struct
		{
			uint8_t pad_00[0x1C];
			uint8_t flashing;
			uint8_t pad_1D[0x5];
			uint8_t hit_round;
			uint8_t spare_count;
		} robot;
		struct
		{
			uint8_t pad_00[0x1C];
			uint8_t flashing;
			uint8_t pad_1D[0x5];
			uint8_t carried;
			uint8_t spare_count;
			uint8_t pad_24[0xA];
			uint8_t lying;
		} robot_scrap;
		struct
		{
			uint8_t pad_00[0xE];
			uint8_t fast;
			uint8_t stop_frames;
			uint8_t pad_10[0xB];
			uint8_t quiet;
			uint8_t pad_1C[0x4];
			uint16_t run_speed;
			uint8_t carried;
			uint8_t stops_left;
			uint8_t pad_24[0xE];
			uint16_t look;
		} running_animal;
		struct
		{
			uint8_t pad_00[0x26];
			uint16_t floor_row;
			uint8_t pad_28[0x3];
			uint8_t floor_column;
			uint8_t floor_cell;
			uint8_t pad_2D[0x7];
			uint16_t floor_start;
		} scenery;
		struct
		{
			uint8_t pad_00[0x1C];
			uint16_t wait_x;
			uint8_t pad_1E[0x3];
			int8_t zoom_step;
			uint8_t zoom_flags;
			int8_t landing_floor;
			int16_t acceleration_z;
			int16_t acceleration_y;
			int16_t acceleration_x;
			uint8_t pad_2A[0x1];
			uint8_t wait;
			uint16_t script;
		} scripted_object;
		struct
		{
			uint8_t pad_00[0x2F];
			uint8_t enemies_left;
		} scroll_lock;
		struct
		{
			uint8_t pad_00[0xB];
			uint8_t kept_animation;
			uint8_t shake_animation_4;
			uint8_t shake_animation_3;
			uint8_t shake_animation_2;
			uint8_t shake_animation_1;
			uint8_t pad_10[0x8];
			uint8_t food_flags;
			uint8_t pad_19[0x7];
			uint16_t pattern;
			uint8_t standing_animation;
			uint8_t food_left;
		} shaking_scenery;
		struct
		{
			uint8_t pad_00[0x23];
			uint8_t entrance_wait;
		} shovel_goon;
		struct
		{
			uint8_t pad_00[0x22];
			uint8_t food_dropped;
		} sideshow_bob;
		struct
		{
			uint8_t pad_00[0x35];
			uint16_t speaker;
			uint8_t time;
		} speech_balloon;
		struct
		{
			uint8_t pad_00[0x1C];
			uint8_t together;
			uint16_t partner;
			uint8_t join_wait;
			uint8_t pad_20[0x5];
			uint8_t apart_time;
			uint8_t pad_26[0x3];
			uint8_t walk_time;
			uint16_t chase_target;
			uint8_t pad_2C[0x1];
			uint8_t direction;
			uint8_t pad_2E[0x1];
			uint8_t second;
			uint8_t wait;
			uint8_t phase;
		} stage_3_boss;
		struct
		{
			uint8_t pad_00[0x1F];
			uint16_t charge_time;
			uint16_t walk_time;
			uint16_t throw_wait;
			uint16_t helper_4;
			uint16_t helper_2;
			uint16_t helper_1;
			uint16_t helper_3;
			uint8_t charge_direction;
			uint8_t pad_2E[0x1];
			uint8_t hits;
			uint8_t last_health;
			uint8_t direction;
			uint8_t side_direction;
			uint16_t target;
			uint8_t target_wait;
		} stage_7_boss;
		struct
		{
			uint8_t pad_00[0x1F];
			uint16_t charge_time;
			uint16_t walk_time;
			uint16_t throw_wait;
			uint16_t helper_4;
			uint16_t helper_2;
			uint16_t helper_1;
			uint16_t helper_3;
			uint8_t charge_direction;
			uint8_t pad_2E[0x1];
			uint8_t hits;
			uint8_t last_health;
			uint8_t direction;
			uint8_t side_direction;
			uint16_t target;
			uint16_t distance;
		} stage_7_boss_helper;
		struct
		{
			uint8_t pad_00[0x34];
			uint16_t next_link;
			uint16_t pair;
		} stage_7_link;
		struct
		{
			uint8_t pad_00[0x21];
			uint8_t steps;
			uint8_t health_mark;
			uint8_t laugh_frames;
			uint16_t marked_player;
			uint16_t random;
			uint8_t pad_28[0x1];
			uint8_t run_speed;
			uint8_t phase_1_hits;
			uint8_t steps_left;
			uint8_t count;
			uint8_t count_down;
			uint8_t pad_2E[0x2];
			uint8_t state_timer;
			uint8_t phase;
			uint8_t phases_left;
		} stage_8_boss;
		struct
		{
			uint8_t pad_00[0x1E];
			uint16_t thrower;
			uint8_t pad_20[0x1];
			uint8_t steps;
			uint8_t health_mark;
			uint8_t laugh_frames;
			uint16_t marked_player;
			uint16_t random;
			uint8_t pad_28[0x1];
			uint8_t run_speed;
			uint8_t phase_1_hits;
			uint8_t steps_left;
			uint8_t count;
			uint8_t count_down;
			uint8_t pad_2E[0x2];
			uint8_t state_timer;
			uint8_t phase;
			uint8_t phases_left;
		} stage_8_boss_bomb;
		struct
		{
			uint8_t pad_00[0x32];
			uint8_t actor_player;
			uint16_t stop_offset;
			uint8_t actor_wait;
		} stage_8_end;
		struct
		{
			uint8_t pad_00[0x30];
			uint8_t wait;
			uint8_t phase;
		} stage_boss;
		struct
		{
			uint8_t pad_00[0x2C];
			uint8_t legs_flown;
			uint8_t jumper_player;
			uint8_t jump_wait;
		} stage_end_jumper;
		struct
		{
			uint8_t pad_00[0x7];
			uint16_t child_actor_11;
			uint16_t child_actor_10;
			uint16_t child_actor_9;
			uint16_t child_actor_8;
			uint16_t child_actor_7;
			uint16_t child_actor_6;
			uint16_t child_actor_5;
			uint16_t child_actor_4;
			uint16_t child_actor_3;
			uint16_t child_actor_2;
			uint16_t child_actor_1;
			uint8_t script_flags;
			uint8_t pad_1E[0x2];
			uint16_t x_wait;
			uint16_t camera_wait;
			uint8_t landing_height;
			uint8_t walk_speed;
			uint8_t target_margin;
			uint16_t script_target;
			int16_t acceleration_z;
			int16_t acceleration_y;
			int16_t acceleration_x;
			uint8_t script_number;
			uint16_t script;
			uint8_t wait;
			uint8_t count_step;
		} story_actor;
		struct
		{
			uint8_t pad_00[0x26];
			uint16_t floor_row;
			uint8_t pad_28[0x3];
			uint8_t floor_column;
			uint8_t old_floor_cell;
		} strongbox;
		struct
		{
			uint8_t pad_00[0x20];
			uint8_t radius;
			uint8_t angle;
			uint8_t leave_turn;
			uint8_t pad_23[0x5];
			uint8_t approach_side;
			uint8_t pad_29[0x4];
			uint8_t frame_offset;
			uint8_t pad_2E[0x6];
			uint16_t hub;
		} teacup_goon;
		struct
		{
			uint8_t pad_00[0x20];
			uint8_t radius;
			uint8_t angle;
			uint8_t second_look;
			uint8_t pad_23[0x5];
			uint8_t approach_side;
			uint8_t pad_29[0x4];
			uint8_t frame_offset;
			uint8_t pad_2E[0x6];
			uint16_t hub;
		} teacup_goon_piece;
		struct
		{
			uint8_t pad_00[0x20];
			uint8_t radius;
			uint8_t angle;
			uint8_t too_many_out;
			uint8_t pad_23[0x2];
			uint8_t arms;
			uint8_t pad_26[0x2];
			uint8_t approach_side;
			uint8_t pad_29[0x4];
			uint8_t frame_offset;
			uint8_t riders_out;
			uint8_t pad_2F[0x5];
			uint16_t hub;
		} teacup_goon_ride;
		struct
		{
			uint8_t pad_00[0x20];
			uint8_t radius;
			uint8_t angle;
			uint8_t too_many_out;
			uint8_t turn_time;
			uint8_t pad_24[0x1];
			uint8_t riders;
			uint16_t ride_hub;
			uint8_t approach_side;
			uint8_t pad_29[0x4];
			uint8_t frame_offset;
			uint8_t riders_out;
			uint8_t riders_on;
			uint8_t pad_30[0x4];
			uint16_t hub;
		} teacup_goon_ride_arm;
		struct
		{
			uint8_t pad_00[0x7];
			uint8_t carrier_kind;
			uint8_t pad_08[0x1A];
			uint8_t carried;
		} throwable;
		struct
		{
			uint8_t pad_00[0x22];
			uint8_t carried;
		} timed_throwable;
		struct
		{
			uint8_t pad_00[0x21];
			uint8_t direction;
			uint8_t pad_22[0x1];
			uint8_t wait;
		} wandering_zombie;
		struct
		{
			uint8_t pad_00[0x1E];
			uint16_t device;
			uint16_t home_x;
		} woman_in_apron;
		struct
		{
			uint8_t pad_00[0x1E];
			uint16_t keeper;
			uint16_t home_x;
			uint8_t pad_22[0x1];
			uint8_t strike_frames;
		} woman_in_apron_device;
		struct
		{
			uint8_t pad_00[0x1E];
			uint16_t carried_goon;
		} woman_in_green_carrier;
		struct
		{
			uint8_t pad_00[0x2B];
			uint16_t partner;
			uint8_t pad_2D[0x2];
			uint8_t hits;
			uint8_t last_health;
			uint8_t direction;
			uint8_t side_direction;
			uint16_t target;
			uint8_t target_wait;
		} wrestler;
		struct
		{
			uint8_t pad_00[0x1C];
			uint8_t vanishes;
		} zombie;
		struct
		{
			uint8_t pad_00[0x7];
			uint8_t squeeze_step;
			uint8_t pad_08[0x14];
			uint8_t vanishes;
		} zombie_grab;
	};
	uint8_t flags;
};

struct object_setup
{
	uint8_t points;
	uint8_t life;
	uint16_t box;
	uint16_t kind_and_animation;
};

struct palette_job
{
	union
	{
		struct
		{
			uint8_t per_kind_07;
			uint16_t per_kind_05;
			uint8_t per_kind_04;
			uint16_t per_kind_02;
			uint8_t per_kind_01;
		};
		struct
		{
			uint8_t pad_00[0x5];
			uint16_t colour;
		} background;
		struct
		{
			uint8_t pad_00[0x6];
			uint8_t ranges;
		} clearing;
		struct
		{
			uint8_t repeats;
			uint8_t extra_colours;
			uint8_t delay;
			uint8_t frames_waited;
			uint16_t step;
			uint8_t direction;
		} effect;
		struct
		{
			uint8_t range;
			uint16_t ranges_left;
			uint16_t frames_left;
			uint16_t ranges;
		} fade;
		struct
		{
			uint8_t pad_00[0x3];
			uint8_t k053251_10;
			uint8_t k053251_9;
			uint8_t frames_left;
			uint8_t flash_layers;
		} flash;
		struct
		{
			uint8_t pad_00[0x5];
			uint8_t set;
			uint8_t loads;
		} sets;
	};
	uint8_t kind;
};

struct sprite_entry
{
	uint16_t borrowed_object;
	uint8_t colour;
	uint8_t priority;
	uint8_t zoom_x;
	uint8_t pad_05[0x1];
	uint8_t zoom_y;
	uint8_t pad_07[0x1];
	uint16_t x;
	uint16_t y;
	uint16_t code;
	uint8_t depth;
	uint8_t flags;
};

struct queued_job
{
	union
	{
		uint16_t job;
		struct
		{
			uint8_t pad_00[0x1];
			uint8_t kind;
		};
	};
};

struct player_input
{
	uint8_t held;
	uint8_t pressed;
	uint8_t last;
	uint8_t now;
};

struct shape_column
{
	uint8_t bottom_cell;
	uint8_t pad_01[0x3];
	uint8_t middle_cell;
	uint8_t pad_05[0x3];
	uint8_t top_cell;
};

struct boss_box
{
	int8_t dx;
	uint8_t height;
	uint8_t depth;
	uint8_t width;
};

struct attack_range
{
	uint8_t pad_00[0x3];
	uint8_t action_chances;
	uint8_t pad_04[0x3];
	uint8_t actions;
	uint8_t chance;
	uint8_t most_dx;
	uint8_t least_dx;
	uint8_t most_dy;
};

struct player_values
{
	uint8_t state;
	uint8_t grab_hints;
	uint16_t score;
	uint8_t entry_status;
	uint8_t kept_life;
	uint16_t lives;
};

struct coin_slot
{
	uint8_t credit_given;
	uint8_t credits_per_coins;
	uint8_t coins_per_credit;
	uint8_t counter_time;
	uint8_t counter_pulses;
	uint8_t coins;
	uint16_t own_credits;
};

struct player_counters
{
	uint8_t pad_00[0x3];
	uint8_t gauge_delay;
	uint8_t gauge_step;
	uint8_t frames;
	uint8_t seconds;
};

struct demo_playback
{
	uint8_t pad_00[0xB];
	uint8_t controls_inverted;
	uint8_t controls;
	uint8_t frames;
	uint16_t input;
};

struct attract_picture
{
	uint16_t y;
	uint16_t x;
	uint8_t animation;
};

struct story_object_start
{
	uint16_t z;
	uint16_t y;
	uint16_t x;
	uint8_t animation;
	uint8_t kind;
	uint16_t object;
};

struct camera_entry
{
	uint16_t data;
	uint16_t x;
};

struct camera_check
{
	union
	{
		uint16_t place;
		uint8_t place_low;
		struct
		{
			uint8_t pad_00[0x1];
			uint8_t ratio;
		};
	};
	uint8_t kind;
};

struct demo
{
	uint16_t second_inputs;
	uint16_t first_inputs;
	uint8_t step;
	uint16_t frames;
	uint8_t players;
};

struct gauge_player
{
	uint16_t score;
	uint16_t count_tiles;
	uint16_t idle_characters;
	uint16_t other_character;
	uint16_t character;
	uint16_t status;
	uint16_t score_tiles;
	uint8_t unused_0a;
	uint8_t unused_09;
	uint16_t gauge_tiles;
	uint16_t continue_tiles;
	uint16_t lives_tiles;
	uint16_t counters;
	uint8_t number;
};

struct gauge_character
{
	uint8_t bit;
	uint8_t number;
	uint16_t score;
	uint16_t health;
	uint16_t lives;
};

struct seat
{
	uint16_t character;
	uint16_t other_cursor;
	uint8_t first_character;
	uint8_t first_bit;
	uint16_t seat_controls;
	uint16_t cursor;
	uint16_t seat_pressed;
	uint16_t play_status;
	uint16_t state;
	uint16_t object_kind;
	uint16_t object_life;
	uint16_t controls;
	uint16_t life;
	uint8_t number;
	uint8_t initial_3;
	uint8_t initial_2;
	uint8_t initial_1;
	uint16_t score;
	uint16_t countdown;
	uint8_t bit;
	uint16_t lives;
	uint16_t credit_given;
	uint16_t pressed;
};

struct dropped_pickup
{
	uint8_t attributes;
	uint8_t next_type;
	uint8_t animation;
	uint8_t kind;
};

#pragma pack(pop)

_Static_assert(sizeof(struct animation_set) == 0x2, "struct animation_set has the size of the program ROM's records");
_Static_assert(sizeof(struct shadow_sprite) == 0x4, "struct shadow_sprite has the size of the program ROM's records");
_Static_assert(sizeof(struct layer_map) == 0x12, "struct layer_map has the size of the program ROM's records");
_Static_assert(sizeof(struct palette_load) == 0x5, "struct palette_load has the size of the program ROM's records");
_Static_assert(sizeof(struct spawn) == 0x8, "struct spawn has the size of the program ROM's records");
_Static_assert(sizeof(struct tile_picture_place) == 0x5, "struct tile_picture_place has the size of the program ROM's records");
_Static_assert(sizeof(struct test_menu_line) == 0x3, "struct test_menu_line has the size of the program ROM's records");
_Static_assert(sizeof(struct path_step) == 0x2, "struct path_step has the size of the program ROM's records");
_Static_assert(sizeof(struct path_start) == 0x4, "struct path_start has the size of the program ROM's records");
_Static_assert(sizeof(struct demo_input) == 0x2, "struct demo_input has the size of the program ROM's records");
_Static_assert(sizeof(struct test_palette) == 0x22, "struct test_palette has the size of the program ROM's records");
_Static_assert(sizeof(struct vector) == 0x3, "struct vector has the size of the program ROM's records");
_Static_assert(sizeof(struct enemy_behaviour) == 0x58, "struct enemy_behaviour has the size of the program ROM's records");
_Static_assert(sizeof(struct behaviour_choice) == 0x4, "struct behaviour_choice has the size of the program ROM's records");
_Static_assert(sizeof(struct test_player) == 0x12, "struct test_player has the size of the program ROM's records");
_Static_assert(sizeof(struct placement) == 0x8, "struct placement has the size of the program ROM's records");
_Static_assert(sizeof(struct player_kind) == 0x4, "struct player_kind has the size of the program ROM's records");
_Static_assert(sizeof(struct stage_slot) == 0x3, "struct stage_slot has the size of the program ROM's records");
_Static_assert(sizeof(struct hit_box) == 0x8, "struct hit_box has the size of the program ROM's records");
_Static_assert(sizeof(struct part) == 0x8, "struct part has the size of the program ROM's records");
_Static_assert(sizeof(struct pattern_start) == 0x4, "struct pattern_start has the size of the program ROM's records");
_Static_assert(sizeof(struct part_offset) == 0x3, "struct part_offset has the size of the program ROM's records");
_Static_assert(sizeof(struct bonus_player) == 0x7, "struct bonus_player has the size of the program ROM's records");
_Static_assert(sizeof(struct xz_offset) == 0x2, "struct xz_offset has the size of the program ROM's records");
_Static_assert(sizeof(struct name_entry_player) == 0x19, "struct name_entry_player has the size of the program ROM's records");
_Static_assert(sizeof(struct place_suffix) == 0x2, "struct place_suffix has the size of the program ROM's records");
_Static_assert(sizeof(struct name_entry_block) == 0x5, "struct name_entry_block has the size of the program ROM's records");
_Static_assert(sizeof(struct name_entry_column) == 0x2, "struct name_entry_column has the size of the program ROM's records");
_Static_assert(sizeof(struct helper_start) == 0x4, "struct helper_start has the size of the program ROM's records");
_Static_assert(sizeof(struct exit_speed) == 0x4, "struct exit_speed has the size of the program ROM's records");
_Static_assert(sizeof(struct player_blank) == 0xC, "struct player_blank has the size of the program ROM's records");
_Static_assert(sizeof(struct shake_step) == 0x2, "struct shake_step has the size of the program ROM's records");
_Static_assert(sizeof(struct layer_scroll) == 0x4, "struct layer_scroll has the size of the program ROM's records");
_Static_assert(sizeof(struct layer_offset_step) == 0x4, "struct layer_offset_step has the size of the program ROM's records");
_Static_assert(sizeof(struct goon_entrance) == 0x2, "struct goon_entrance has the size of the program ROM's records");
_Static_assert(sizeof(struct descent_start) == 0x4, "struct descent_start has the size of the program ROM's records");
_Static_assert(sizeof(struct waiting_hat_goon_start) == 0x4, "struct waiting_hat_goon_start has the size of the program ROM's records");
_Static_assert(sizeof(struct goon_walk_in_start) == 0x4, "struct goon_walk_in_start has the size of the program ROM's records");
_Static_assert(sizeof(struct delayed_start) == 0x4, "struct delayed_start has the size of the program ROM's records");
_Static_assert(sizeof(struct goon_side_entry) == 0x2, "struct goon_side_entry has the size of the program ROM's records");
_Static_assert(sizeof(struct goon_run_in_start) == 0x2, "struct goon_run_in_start has the size of the program ROM's records");
_Static_assert(sizeof(struct hat_goon_jump_in_start) == 0x4, "struct hat_goon_jump_in_start has the size of the program ROM's records");
_Static_assert(sizeof(struct fat_goon_drop_route) == 0x4, "struct fat_goon_drop_route has the size of the program ROM's records");
_Static_assert(sizeof(struct timed_spawn) == 0x8, "struct timed_spawn has the size of the program ROM's records");
_Static_assert(sizeof(struct door_release) == 0x2, "struct door_release has the size of the program ROM's records");
_Static_assert(sizeof(struct krustyland_door) == 0x4, "struct krustyland_door has the size of the program ROM's records");
_Static_assert(sizeof(struct prop) == 0x4, "struct prop has the size of the program ROM's records");
_Static_assert(sizeof(struct dream_ball_fling) == 0x4, "struct dream_ball_fling has the size of the program ROM's records");
_Static_assert(sizeof(struct cemetery_piece) == 0x4, "struct cemetery_piece has the size of the program ROM's records");
_Static_assert(sizeof(struct police_car_arrival) == 0x4, "struct police_car_arrival has the size of the program ROM's records");
_Static_assert(sizeof(struct police_car_door) == 0x4, "struct police_car_door has the size of the program ROM's records");
_Static_assert(sizeof(struct car_door_release) == 0x9, "struct car_door_release has the size of the program ROM's records");
_Static_assert(sizeof(struct floor_column) == 0x6, "struct floor_column has the size of the program ROM's records");
_Static_assert(sizeof(struct boulder_drop) == 0x4, "struct boulder_drop has the size of the program ROM's records");
_Static_assert(sizeof(struct object_16_animation_run) == 0x4, "struct object_16_animation_run has the size of the program ROM's records");
_Static_assert(sizeof(struct running_animal) == 0x4, "struct running_animal has the size of the program ROM's records");
_Static_assert(sizeof(struct running_animal_timing) == 0x2, "struct running_animal_timing has the size of the program ROM's records");
_Static_assert(sizeof(struct obstacle_drop) == 0x4, "struct obstacle_drop has the size of the program ROM's records");
_Static_assert(sizeof(struct looping_scenery_move) == 0x4, "struct looping_scenery_move has the size of the program ROM's records");
_Static_assert(sizeof(struct food_move) == 0x8, "struct food_move has the size of the program ROM's records");
_Static_assert(sizeof(struct bystander_animation_set) == 0x3, "struct bystander_animation_set has the size of the program ROM's records");
_Static_assert(sizeof(struct bystander) == 0x4, "struct bystander has the size of the program ROM's records");
_Static_assert(sizeof(struct fireman_goon_start) == 0x4, "struct fireman_goon_start has the size of the program ROM's records");
_Static_assert(sizeof(struct clown_pose) == 0x2, "struct clown_pose has the size of the program ROM's records");
_Static_assert(sizeof(struct bluebird_entry) == 0x8, "struct bluebird_entry has the size of the program ROM's records");
_Static_assert(sizeof(struct bluebird_launch) == 0x8, "struct bluebird_launch has the size of the program ROM's records");
_Static_assert(sizeof(struct random_pose_figure) == 0x4, "struct random_pose_figure has the size of the program ROM's records");
_Static_assert(sizeof(struct child_object) == 0x8, "struct child_object has the size of the program ROM's records");
_Static_assert(sizeof(struct velocity) == 0x4, "struct velocity has the size of the program ROM's records");
_Static_assert(sizeof(struct timed_move) == 0x4, "struct timed_move has the size of the program ROM's records");
_Static_assert(sizeof(struct drop_start) == 0x4, "struct drop_start has the size of the program ROM's records");
_Static_assert(sizeof(struct appearance) == 0x4, "struct appearance has the size of the program ROM's records");
_Static_assert(sizeof(struct timed_spot) == 0x2, "struct timed_spot has the size of the program ROM's records");
_Static_assert(sizeof(struct gorilla_entrance) == 0x4, "struct gorilla_entrance has the size of the program ROM's records");
_Static_assert(sizeof(struct knight_entrance) == 0x4, "struct knight_entrance has the size of the program ROM's records");
_Static_assert(sizeof(struct knight_entrance_style) == 0x2, "struct knight_entrance_style has the size of the program ROM's records");
_Static_assert(sizeof(struct pose) == 0x2, "struct pose has the size of the program ROM's records");
_Static_assert(sizeof(struct robot_piece) == 0x4, "struct robot_piece has the size of the program ROM's records");
_Static_assert(sizeof(struct channel_6_scenery_part) == 0x4, "struct channel_6_scenery_part has the size of the program ROM's records");
_Static_assert(sizeof(struct timed_step) == 0x2, "struct timed_step has the size of the program ROM's records");
_Static_assert(sizeof(struct launch) == 0x2, "struct launch has the size of the program ROM's records");
_Static_assert(sizeof(struct chain_link) == 0x2, "struct chain_link has the size of the program ROM's records");
_Static_assert(sizeof(struct door_spawn) == 0x9, "struct door_spawn has the size of the program ROM's records");
_Static_assert(sizeof(struct door_opening) == 0x4, "struct door_opening has the size of the program ROM's records");
_Static_assert(sizeof(struct player_move) == 0x4, "struct player_move has the size of the program ROM's records");
_Static_assert(sizeof(struct attack_box) == 0x2, "struct attack_box has the size of the program ROM's records");
_Static_assert(sizeof(struct team_move) == 0x8, "struct team_move has the size of the program ROM's records");
_Static_assert(sizeof(struct state_start) == 0x2, "struct state_start has the size of the program ROM's records");
_Static_assert(sizeof(struct line_piece) == 0x2, "struct line_piece has the size of the program ROM's records");
_Static_assert(sizeof(struct part_flight) == 0x4, "struct part_flight has the size of the program ROM's records");
_Static_assert(sizeof(struct profile_move) == 0x5, "struct profile_move has the size of the program ROM's records");
_Static_assert(sizeof(struct gauge_column) == 0x2, "struct gauge_column has the size of the program ROM's records");
_Static_assert(sizeof(struct big_digit) == 0x4, "struct big_digit has the size of the program ROM's records");
_Static_assert(sizeof(struct gauge_step) == 0x2, "struct gauge_step has the size of the program ROM's records");
_Static_assert(sizeof(struct portrait_area) == 0x4, "struct portrait_area has the size of the program ROM's records");
_Static_assert(sizeof(struct player) == 0x1B, "struct player has the size of the program ROM's records");
_Static_assert(sizeof(struct score_addition) == 0x2, "struct score_addition has the size of the program ROM's records");
_Static_assert(sizeof(struct scene_routine) == 0x4, "struct scene_routine has the size of the program ROM's records");
_Static_assert(sizeof(struct palette_effect) == 0x4, "struct palette_effect has the size of the program ROM's records");
_Static_assert(sizeof(struct palette_effect_step) == 0x4, "struct palette_effect_step has the size of the program ROM's records");
_Static_assert(sizeof(struct fade_range) == 0x4, "struct fade_range has the size of the program ROM's records");
_Static_assert(sizeof(struct palette_clear) == 0x4, "struct palette_clear has the size of the program ROM's records");
_Static_assert(sizeof(struct hurt_effect_row) == 0xC, "struct hurt_effect_row has the size of the program ROM's records");
_Static_assert(sizeof(struct scene_area) == 0x4, "struct scene_area has the size of the program ROM's records");
_Static_assert(sizeof(struct layer_mode) == 0x2, "struct layer_mode has the size of the program ROM's records");
_Static_assert(sizeof(struct tile_picture) == 0x3, "struct tile_picture has the size of the program ROM's records");
_Static_assert(sizeof(struct object) == 0x60, "struct object has the size of the game's blocks");
_Static_assert(sizeof(struct object_setup) == 0x6, "struct object_setup has the size of the program ROM's records");
_Static_assert(sizeof(struct palette_job) == 0x8, "struct palette_job has the size of the game's blocks");
_Static_assert(sizeof(struct sprite_entry) == 0x10, "struct sprite_entry has the size of the game's blocks");
_Static_assert(sizeof(struct queued_job) == 0x2, "struct queued_job has the size of the game's blocks");
_Static_assert(sizeof(struct player_input) == 0x4, "struct player_input has the size of the game's blocks");
_Static_assert(sizeof(struct shape_column) == 0x9, "struct shape_column has the size of the program ROM's records");
_Static_assert(sizeof(struct boss_box) == 0x4, "struct boss_box has the size of the program ROM's records");
_Static_assert(sizeof(struct attack_range) == 0xC, "struct attack_range has the size of the program ROM's records");
_Static_assert(sizeof(struct player_values) == 0x8, "struct player_values has the size of the game's blocks");
_Static_assert(sizeof(struct coin_slot) == 0x8, "struct coin_slot has the size of the game's blocks");
_Static_assert(sizeof(struct player_counters) == 0x7, "struct player_counters has the size of the game's blocks");
_Static_assert(sizeof(struct demo_playback) == 0x10, "struct demo_playback has the size of the game's blocks");
_Static_assert(sizeof(struct attract_picture) == 0x5, "struct attract_picture has the size of the program ROM's records");
_Static_assert(sizeof(struct story_object_start) == 0xA, "struct story_object_start has the size of the program ROM's records");
_Static_assert(sizeof(struct camera_entry) == 0x4, "struct camera_entry has the size of the program ROM's records");
_Static_assert(sizeof(struct camera_check) == 0x3, "struct camera_check has the size of the program ROM's records");
_Static_assert(sizeof(struct demo) == 0x8, "struct demo has the size of the program ROM's records");
_Static_assert(sizeof(struct gauge_player) == 0x19, "struct gauge_player has the size of the program ROM's records");
_Static_assert(sizeof(struct gauge_character) == 0x8, "struct gauge_character has the size of the program ROM's records");
_Static_assert(sizeof(struct seat) == 0x27, "struct seat has the size of the program ROM's records");
_Static_assert(sizeof(struct dropped_pickup) == 0x4, "struct dropped_pickup has the size of the program ROM's records");

#define ANIMATION_SET(address) ((const struct animation_set *)data_record((address), sizeof(struct animation_set)))
#define SHADOW_SPRITE(address) ((const struct shadow_sprite *)data_record((address), sizeof(struct shadow_sprite)))
#define LAYER_MAP(address) ((const struct layer_map *)data_record((address), sizeof(struct layer_map)))
#define PALETTE_LOAD(address) ((const struct palette_load *)data_record((address), sizeof(struct palette_load)))
#define SPAWN(address) ((const struct spawn *)data_record((address), sizeof(struct spawn)))
#define TILE_PICTURE_PLACE(address) ((const struct tile_picture_place *)data_record((address), sizeof(struct tile_picture_place)))
#define TEST_MENU_LINE(address) ((const struct test_menu_line *)data_record((address), sizeof(struct test_menu_line)))
#define PATH_STEP(address) ((const struct path_step *)data_record((address), sizeof(struct path_step)))
#define PATH_START(address) ((const struct path_start *)data_record((address), sizeof(struct path_start)))
#define DEMO_INPUT(address) ((const struct demo_input *)data_record((address), sizeof(struct demo_input)))
#define TEST_PALETTE(address) ((const struct test_palette *)data_record((address), sizeof(struct test_palette)))
#define VECTOR(address) ((const struct vector *)data_record((address), sizeof(struct vector)))
#define ENEMY_BEHAVIOUR(address) ((const struct enemy_behaviour *)data_record((address), sizeof(struct enemy_behaviour)))
#define BEHAVIOUR_CHOICE(address) ((const struct behaviour_choice *)data_record((address), sizeof(struct behaviour_choice)))
#define TEST_PLAYER(address) ((const struct test_player *)data_record((address), sizeof(struct test_player)))
#define PLACEMENT(address) ((const struct placement *)data_record((address), sizeof(struct placement)))
#define PLAYER_KIND(address) ((const struct player_kind *)data_record((address), sizeof(struct player_kind)))
#define STAGE_SLOT(address) ((const struct stage_slot *)data_record((address), sizeof(struct stage_slot)))
#define HIT_BOX(address) ((const struct hit_box *)data_record((address), sizeof(struct hit_box)))
#define PART(address) ((const struct part *)data_record((address), sizeof(struct part)))
#define PATTERN_START(address) ((const struct pattern_start *)data_record((address), sizeof(struct pattern_start)))
#define PART_OFFSET(address) ((const struct part_offset *)data_record((address), sizeof(struct part_offset)))
#define BONUS_PLAYER(address) ((const struct bonus_player *)data_record((address), sizeof(struct bonus_player)))
#define XZ_OFFSET(address) ((const struct xz_offset *)data_record((address), sizeof(struct xz_offset)))
#define NAME_ENTRY_PLAYER(address) ((const struct name_entry_player *)data_record((address), sizeof(struct name_entry_player)))
#define SCORE_ADDRESS(address) (*(const uint16_t *)data_record((address), 2))
#define SCORE_ADDRESS_8(address) (*(const uint8_t *)data_record((address), 1))
#define SCORE_ADDRESS_32(address) (*(const uint32_t *)data_record((address), 4))
#define PLACE_SUFFIX(address) ((const struct place_suffix *)data_record((address), sizeof(struct place_suffix)))
#define NAME_ENTRY_BLOCK(address) ((const struct name_entry_block *)data_record((address), sizeof(struct name_entry_block)))
#define NAME_ENTRY_COLUMN(address) ((const struct name_entry_column *)data_record((address), sizeof(struct name_entry_column)))
#define HIGH_SCORE_ICON(address) (*(const uint8_t *)data_record((address), 1))
#define HIGH_SCORE_ICON_16(address) (*(const uint16_t *)data_record((address), 2))
#define HIGH_SCORE_ICON_32(address) (*(const uint32_t *)data_record((address), 4))
#define CHARGE_WAIT(address) (*(const uint16_t *)data_record((address), 2))
#define CHARGE_WAIT_8(address) (*(const uint8_t *)data_record((address), 1))
#define CHARGE_WAIT_32(address) (*(const uint32_t *)data_record((address), 4))
#define HELPER_START(address) ((const struct helper_start *)data_record((address), sizeof(struct helper_start)))
#define HELPER_DISTANCE(address) (*(const uint16_t *)data_record((address), 2))
#define HELPER_DISTANCE_8(address) (*(const uint8_t *)data_record((address), 1))
#define HELPER_DISTANCE_32(address) (*(const uint32_t *)data_record((address), 4))
#define GAME_TEXT_ENTRY(address) (*(const uint16_t *)data_record((address), 2))
#define GAME_TEXT_ENTRY_8(address) (*(const uint8_t *)data_record((address), 1))
#define GAME_TEXT_ENTRY_32(address) (*(const uint32_t *)data_record((address), 4))
#define EXIT_SPEED(address) ((const struct exit_speed *)data_record((address), sizeof(struct exit_speed)))
#define PLAYER_BLANK(address) ((const struct player_blank *)data_record((address), sizeof(struct player_blank)))
#define WAVE_COSINE(address) (*(const uint8_t *)data_record((address), 1))
#define WAVE_COSINE_16(address) (*(const uint16_t *)data_record((address), 2))
#define WAVE_COSINE_32(address) (*(const uint32_t *)data_record((address), 4))
#define SHAKE_STEP(address) ((const struct shake_step *)data_record((address), sizeof(struct shake_step)))
#define LAYER_SCROLL(address) ((const struct layer_scroll *)data_record((address), sizeof(struct layer_scroll)))
#define LAYER_OFFSET_STEP(address) ((const struct layer_offset_step *)data_record((address), sizeof(struct layer_offset_step)))
#define LAYER_STEP_WORD(address) (*(const uint16_t *)data_record((address), 2))
#define LAYER_STEP_WORD_8(address) (*(const uint8_t *)data_record((address), 1))
#define LAYER_STEP_WORD_32(address) (*(const uint32_t *)data_record((address), 4))
#define GOON_ENTRANCE(address) ((const struct goon_entrance *)data_record((address), sizeof(struct goon_entrance)))
#define DESCENT_START(address) ((const struct descent_start *)data_record((address), sizeof(struct descent_start)))
#define WAITING_HAT_GOON_START(address) ((const struct waiting_hat_goon_start *)data_record((address), sizeof(struct waiting_hat_goon_start)))
#define GOON_WALK_IN_START(address) ((const struct goon_walk_in_start *)data_record((address), sizeof(struct goon_walk_in_start)))
#define DELAYED_START(address) ((const struct delayed_start *)data_record((address), sizeof(struct delayed_start)))
#define GOON_SIDE_ENTRY(address) ((const struct goon_side_entry *)data_record((address), sizeof(struct goon_side_entry)))
#define GOON_RUN_IN_START(address) ((const struct goon_run_in_start *)data_record((address), sizeof(struct goon_run_in_start)))
#define HAT_GOON_JUMP_IN_START(address) ((const struct hat_goon_jump_in_start *)data_record((address), sizeof(struct hat_goon_jump_in_start)))
#define FAT_GOON_DROP_ROUTE(address) ((const struct fat_goon_drop_route *)data_record((address), sizeof(struct fat_goon_drop_route)))
#define TIMED_SPAWN(address) ((const struct timed_spawn *)data_record((address), sizeof(struct timed_spawn)))
#define DOOR_RELEASE(address) ((const struct door_release *)data_record((address), sizeof(struct door_release)))
#define KRUSTYLAND_DOOR(address) ((const struct krustyland_door *)data_record((address), sizeof(struct krustyland_door)))
#define PROP(address) ((const struct prop *)data_record((address), sizeof(struct prop)))
#define DREAM_BALL_FLING(address) ((const struct dream_ball_fling *)data_record((address), sizeof(struct dream_ball_fling)))
#define CEMETERY_PIECE(address) ((const struct cemetery_piece *)data_record((address), sizeof(struct cemetery_piece)))
#define POLICE_CAR_ARRIVAL(address) ((const struct police_car_arrival *)data_record((address), sizeof(struct police_car_arrival)))
#define POLICE_CAR_DOOR(address) ((const struct police_car_door *)data_record((address), sizeof(struct police_car_door)))
#define CAR_DOOR_RELEASE(address) ((const struct car_door_release *)data_record((address), sizeof(struct car_door_release)))
#define FLOOR_COLUMN(address) ((const struct floor_column *)data_record((address), sizeof(struct floor_column)))
#define BOULDER_DROP(address) ((const struct boulder_drop *)data_record((address), sizeof(struct boulder_drop)))
#define OBJECT_16_ANIMATION_RUN(address) ((const struct object_16_animation_run *)data_record((address), sizeof(struct object_16_animation_run)))
#define RUNNING_ANIMAL(address) ((const struct running_animal *)data_record((address), sizeof(struct running_animal)))
#define RUNNING_ANIMAL_TIMING(address) ((const struct running_animal_timing *)data_record((address), sizeof(struct running_animal_timing)))
#define OBSTACLE_DROP(address) ((const struct obstacle_drop *)data_record((address), sizeof(struct obstacle_drop)))
#define LOOPING_SCENERY_MOVE(address) ((const struct looping_scenery_move *)data_record((address), sizeof(struct looping_scenery_move)))
#define FOOD_MOVE(address) ((const struct food_move *)data_record((address), sizeof(struct food_move)))
#define BYSTANDER_ANIMATION_SET(address) ((const struct bystander_animation_set *)data_record((address), sizeof(struct bystander_animation_set)))
#define BYSTANDER(address) ((const struct bystander *)data_record((address), sizeof(struct bystander)))
#define FIREMAN_GOON_START(address) ((const struct fireman_goon_start *)data_record((address), sizeof(struct fireman_goon_start)))
#define TEACUP_GOON_ATTRIBUTES(address) (*(const uint8_t *)data_record((address), 1))
#define TEACUP_GOON_ATTRIBUTES_16(address) (*(const uint16_t *)data_record((address), 2))
#define TEACUP_GOON_ATTRIBUTES_32(address) (*(const uint32_t *)data_record((address), 4))
#define CLOWN_POSE(address) ((const struct clown_pose *)data_record((address), sizeof(struct clown_pose)))
#define BLUEBIRD_ENTRY(address) ((const struct bluebird_entry *)data_record((address), sizeof(struct bluebird_entry)))
#define BLUEBIRD_LAUNCH(address) ((const struct bluebird_launch *)data_record((address), sizeof(struct bluebird_launch)))
#define RANDOM_POSE_FIGURE(address) ((const struct random_pose_figure *)data_record((address), sizeof(struct random_pose_figure)))
#define CHILD_OBJECT(address) ((const struct child_object *)data_record((address), sizeof(struct child_object)))
#define VELOCITY(address) ((const struct velocity *)data_record((address), sizeof(struct velocity)))
#define BOB_HEIGHT(address) (*(const int8_t *)data_record((address), 1))
#define BOB_HEIGHT_16(address) (*(const uint16_t *)data_record((address), 2))
#define BOB_HEIGHT_32(address) (*(const uint32_t *)data_record((address), 4))
#define TIMED_MOVE(address) ((const struct timed_move *)data_record((address), sizeof(struct timed_move)))
#define DROP_START(address) ((const struct drop_start *)data_record((address), sizeof(struct drop_start)))
#define APPEARANCE(address) ((const struct appearance *)data_record((address), sizeof(struct appearance)))
#define TIMED_SPOT(address) ((const struct timed_spot *)data_record((address), sizeof(struct timed_spot)))
#define GORILLA_ENTRANCE(address) ((const struct gorilla_entrance *)data_record((address), sizeof(struct gorilla_entrance)))
#define KNIGHT_ENTRANCE(address) ((const struct knight_entrance *)data_record((address), sizeof(struct knight_entrance)))
#define KNIGHT_ENTRANCE_STYLE(address) ((const struct knight_entrance_style *)data_record((address), sizeof(struct knight_entrance_style)))
#define POSE(address) ((const struct pose *)data_record((address), sizeof(struct pose)))
#define ROBOT_PIECE(address) ((const struct robot_piece *)data_record((address), sizeof(struct robot_piece)))
#define CHANNEL_6_SCENERY_PART(address) ((const struct channel_6_scenery_part *)data_record((address), sizeof(struct channel_6_scenery_part)))
#define TIMED_STEP(address) ((const struct timed_step *)data_record((address), sizeof(struct timed_step)))
#define OBJECT_1A_LEVEL(address) (*(const uint8_t *)data_record((address), 1))
#define OBJECT_1A_LEVEL_16(address) (*(const uint16_t *)data_record((address), 2))
#define OBJECT_1A_LEVEL_32(address) (*(const uint32_t *)data_record((address), 4))
#define LAUNCH(address) ((const struct launch *)data_record((address), sizeof(struct launch)))
#define CHAIN_LINK(address) ((const struct chain_link *)data_record((address), sizeof(struct chain_link)))
#define DOOR_SPAWN(address) ((const struct door_spawn *)data_record((address), sizeof(struct door_spawn)))
#define DOOR_OPENING(address) ((const struct door_opening *)data_record((address), sizeof(struct door_opening)))
#define PLAYER_MOVE(address) ((const struct player_move *)data_record((address), sizeof(struct player_move)))
#define ATTACK_BOX(address) ((const struct attack_box *)data_record((address), sizeof(struct attack_box)))
#define TEAM_MOVE(address) ((const struct team_move *)data_record((address), sizeof(struct team_move)))
#define SECOND_OBJECT_FACING(address) (*(const uint8_t *)data_record((address), 1))
#define SECOND_OBJECT_FACING_16(address) (*(const uint16_t *)data_record((address), 2))
#define SECOND_OBJECT_FACING_32(address) (*(const uint32_t *)data_record((address), 4))
#define STATE_START(address) ((const struct state_start *)data_record((address), sizeof(struct state_start)))
#define BEATEN_HEALTH(address) (*(const uint8_t *)data_record((address), 1))
#define BEATEN_HEALTH_16(address) (*(const uint16_t *)data_record((address), 2))
#define BEATEN_HEALTH_32(address) (*(const uint32_t *)data_record((address), 4))
#define QUICK_ATTACK_CHANCE(address) (*(const uint8_t *)data_record((address), 1))
#define QUICK_ATTACK_CHANCE_16(address) (*(const uint16_t *)data_record((address), 2))
#define QUICK_ATTACK_CHANCE_32(address) (*(const uint32_t *)data_record((address), 4))
#define WALK_SPEED(address) (*(const uint8_t *)data_record((address), 1))
#define WALK_SPEED_16(address) (*(const uint16_t *)data_record((address), 2))
#define WALK_SPEED_32(address) (*(const uint32_t *)data_record((address), 4))
#define LINE_PIECE(address) ((const struct line_piece *)data_record((address), sizeof(struct line_piece)))
#define PART_FLIGHT(address) ((const struct part_flight *)data_record((address), sizeof(struct part_flight)))
#define PROFILE_MOVE(address) ((const struct profile_move *)data_record((address), sizeof(struct profile_move)))
#define GAUGE_COLUMN(address) ((const struct gauge_column *)data_record((address), sizeof(struct gauge_column)))
#define BIG_DIGIT(address) ((const struct big_digit *)data_record((address), sizeof(struct big_digit)))
#define GAUGE_STEP(address) ((const struct gauge_step *)data_record((address), sizeof(struct gauge_step)))
#define RANK_AMOUNT(address) (*(const uint8_t *)data_record((address), 1))
#define RANK_AMOUNT_16(address) (*(const uint16_t *)data_record((address), 2))
#define RANK_AMOUNT_32(address) (*(const uint32_t *)data_record((address), 4))
#define PORTRAIT_AREA(address) ((const struct portrait_area *)data_record((address), sizeof(struct portrait_area)))
#define SOUND_TEST_COMMAND(address) (*(const uint16_t *)data_record((address), 2))
#define SOUND_TEST_COMMAND_8(address) (*(const uint8_t *)data_record((address), 1))
#define SOUND_TEST_COMMAND_32(address) (*(const uint32_t *)data_record((address), 4))
#define PLAYER(address) ((const struct player *)data_record((address), sizeof(struct player)))
#define SCORE_ADDITION(address) ((const struct score_addition *)data_record((address), sizeof(struct score_addition)))
#define SCENE_ROUTINE(address) ((const struct scene_routine *)data_record((address), sizeof(struct scene_routine)))
#define PALETTE_EFFECT(address) ((const struct palette_effect *)data_record((address), sizeof(struct palette_effect)))
#define PALETTE_EFFECT_STEP(address) ((const struct palette_effect_step *)data_record((address), sizeof(struct palette_effect_step)))
#define PALETTE_SET(address) (*(const uint16_t *)data_record((address), 2))
#define PALETTE_SET_8(address) (*(const uint8_t *)data_record((address), 1))
#define PALETTE_SET_32(address) (*(const uint32_t *)data_record((address), 4))
#define FADE_RANGE(address) ((const struct fade_range *)data_record((address), sizeof(struct fade_range)))
#define PALETTE_CLEAR(address) ((const struct palette_clear *)data_record((address), sizeof(struct palette_clear)))
#define HURT_EFFECT_ROW(address) ((const struct hurt_effect_row *)data_record((address), sizeof(struct hurt_effect_row)))
#define ANIMATION_SET_INDEX(address) (*(const uint16_t *)data_record((address), 2))
#define ANIMATION_SET_INDEX_8(address) (*(const uint8_t *)data_record((address), 1))
#define ANIMATION_SET_INDEX_32(address) (*(const uint32_t *)data_record((address), 4))
#define ANIMATION_TABLE(address) (*(const uint16_t *)data_record((address), 2))
#define ANIMATION_TABLE_8(address) (*(const uint8_t *)data_record((address), 1))
#define ANIMATION_TABLE_32(address) (*(const uint32_t *)data_record((address), 4))
#define SCENE_AREA(address) ((const struct scene_area *)data_record((address), sizeof(struct scene_area)))
#define SCENE_AREA_LIST(address) (*(const uint16_t *)data_record((address), 2))
#define SCENE_AREA_LIST_8(address) (*(const uint8_t *)data_record((address), 1))
#define SCENE_AREA_LIST_32(address) (*(const uint32_t *)data_record((address), 4))
#define LAYER_MODE(address) ((const struct layer_mode *)data_record((address), sizeof(struct layer_mode)))
#define LAYER_MODE_LIST(address) (*(const uint16_t *)data_record((address), 2))
#define LAYER_MODE_LIST_8(address) (*(const uint8_t *)data_record((address), 1))
#define LAYER_MODE_LIST_32(address) (*(const uint32_t *)data_record((address), 4))
#define TILE_PICTURE(address) ((const struct tile_picture *)data_record((address), sizeof(struct tile_picture)))
#define TILE_PICTURE_ENTRY(address) (*(const uint16_t *)data_record((address), 2))
#define TILE_PICTURE_ENTRY_8(address) (*(const uint8_t *)data_record((address), 1))
#define TILE_PICTURE_ENTRY_32(address) (*(const uint32_t *)data_record((address), 4))
#define HIT_ANIMATION(address) (*(const uint8_t *)data_record((address), 1))
#define HIT_ANIMATION_16(address) (*(const uint16_t *)data_record((address), 2))
#define HIT_ANIMATION_32(address) (*(const uint32_t *)data_record((address), 4))
#define OBJECT(address) ((struct object *)ram((address), sizeof(struct object)))
#define OBJECT_SETUP(address) ((const struct object_setup *)data_record((address), sizeof(struct object_setup)))
#define PALETTE_JOB(address) ((struct palette_job *)ram((address), sizeof(struct palette_job)))
#define SPRITE_ENTRY(address) ((struct sprite_entry *)ram((address), sizeof(struct sprite_entry)))
#define QUEUED_JOB(address) ((struct queued_job *)ram((address), sizeof(struct queued_job)))
#define PLAYER_INPUT(address) ((struct player_input *)ram((address), sizeof(struct player_input)))
#define SHAPE_COLUMN(address) ((const struct shape_column *)data_record((address), sizeof(struct shape_column)))
#define FIGURE_POSE(address) (*(const uint8_t *)data_record((address), 1))
#define FIGURE_POSE_16(address) (*(const uint16_t *)data_record((address), 2))
#define FIGURE_POSE_32(address) (*(const uint32_t *)data_record((address), 4))
#define BOSS_BOX(address) ((const struct boss_box *)data_record((address), sizeof(struct boss_box)))
#define GAUGE_HEALTH(address) (*(const uint8_t *)data_record((address), 1))
#define GAUGE_HEALTH_16(address) (*(const uint16_t *)data_record((address), 2))
#define GAUGE_HEALTH_32(address) (*(const uint32_t *)data_record((address), 4))
#define ATTACK_RANGE(address) ((const struct attack_range *)data_record((address), sizeof(struct attack_range)))
#define PLAYER_VALUES(address) ((struct player_values *)ram((address), sizeof(struct player_values)))
#define COIN_SLOT(address) ((struct coin_slot *)ram((address), sizeof(struct coin_slot)))
#define PLAYER_COUNTERS(address) ((struct player_counters *)ram((address), sizeof(struct player_counters)))
#define DEMO_PLAYBACK(address) ((struct demo_playback *)ram((address), sizeof(struct demo_playback)))
#define ATTRACT_PICTURE(address) ((const struct attract_picture *)data_record((address), sizeof(struct attract_picture)))
#define STORY_OBJECT_START(address) ((const struct story_object_start *)data_record((address), sizeof(struct story_object_start)))
#define CAMERA_ENTRY(address) ((const struct camera_entry *)data_record((address), sizeof(struct camera_entry)))
#define CAMERA_CHECK(address) ((const struct camera_check *)data_record((address), sizeof(struct camera_check)))
#define BEHAVIOUR_CHANCE(address) (*(const uint8_t *)data_record((address), 1))
#define BEHAVIOUR_CHANCE_16(address) (*(const uint16_t *)data_record((address), 2))
#define BEHAVIOUR_CHANCE_32(address) (*(const uint32_t *)data_record((address), 4))
#define BEHAVIOUR_ACTION(address) (*(const uint8_t *)data_record((address), 1))
#define BEHAVIOUR_ACTION_16(address) (*(const uint16_t *)data_record((address), 2))
#define BEHAVIOUR_ACTION_32(address) (*(const uint32_t *)data_record((address), 4))
#define DEMO(address) ((const struct demo *)data_record((address), sizeof(struct demo)))
#define GAUGE_PLAYER(address) ((const struct gauge_player *)data_record((address), sizeof(struct gauge_player)))
#define GAUGE_CHARACTER(address) ((const struct gauge_character *)data_record((address), sizeof(struct gauge_character)))
#define SEAT(address) ((const struct seat *)data_record((address), sizeof(struct seat)))
#define DROPPED_PICKUP(address) ((const struct dropped_pickup *)data_record((address), sizeof(struct dropped_pickup)))

/* the program ROM's tables of records, by name: name[i].field */
#define bonus_1_players_ADDRESS 0x7BD0u    /* 021BD0 */
extern const void *bonus_1_players_data;
#define bonus_1_players ((const struct bonus_player *)(bonus_1_players_data))
#define bonus_placement_records_ADDRESS 0x7C38u    /* 021C38 */
extern const void *bonus_placement_records_data;
#define bonus_placement_records ((const struct placement *)(bonus_placement_records_data))
#define bonus_2_level_object_offsets_ADDRESS 0x7D59u    /* 021D59 */
extern const void *bonus_2_level_object_offsets_data;
#define bonus_2_level_object_offsets ((const struct xz_offset *)(bonus_2_level_object_offsets_data))
#define wrestler_hit_boxes_ADDRESS 0x7EB1u    /* 021EB1 */
extern const void *wrestler_hit_boxes_data;
#define wrestler_hit_boxes ((const struct hit_box *)(wrestler_hit_boxes_data))
#define place_suffixes_ADDRESS 0x7522u    /* 023522 */
extern const void *place_suffixes_data;
#define place_suffixes ((const struct place_suffix *)(place_suffixes_data))
#define name_entry_players_ADDRESS 0x753Au    /* 02353A */
extern const void *name_entry_players_data;
#define name_entry_players ((const struct name_entry_player *)(name_entry_players_data))
#define ending_placements_ADDRESS 0x7685u    /* 023685 */
extern const void *ending_placements_data;
#define ending_placements ((const struct placement *)(ending_placements_data))
#define stage_7_boss_hit_boxes_ADDRESS 0x79F2u    /* 0239F2 */
extern const void *stage_7_boss_hit_boxes_data;
#define stage_7_boss_hit_boxes ((const struct hit_box *)(stage_7_boss_hit_boxes_data))
#define stage_7_boss_helper_starts_ADDRESS 0x7A4Eu    /* 023A4E */
extern const void *stage_7_boss_helper_starts_data;
#define stage_7_boss_helper_starts ((const struct helper_start *)(stage_7_boss_helper_starts_data))
#define object_12_placements_ADDRESS 0x7831u    /* 025831 */
extern const void *object_12_placements_data;
#define object_12_placements ((const struct placement *)(object_12_placements_data))
#define unused_player_kind_list_ADDRESS 0x79C9u    /* 0259C9 */
extern const void *unused_player_kind_list_data;
#define unused_player_kind_list ((const struct player_kind *)(unused_player_kind_list_data))
#define stage_end_exit_speeds_ADDRESS 0x79DDu    /* 0259DD */
extern const void *stage_end_exit_speeds_data;
#define stage_end_exit_speeds ((const struct exit_speed *)(stage_end_exit_speeds_data))
#define stage_slots_ADDRESS 0x600Cu    /* 02600C */
extern const void *stage_slots_data;
#define stage_slots ((const struct stage_slot *)(stage_slots_data))
#define screen_shake_steps_ADDRESS 0x7A04u    /* 027A04 */
extern const void *screen_shake_steps_data;
#define screen_shake_steps ((const struct shake_step *)(screen_shake_steps_data))
#define layer_scrolls_ADDRESS 0x7A3Fu    /* 027A3F */
extern const void *layer_scrolls_data;
#define layer_scrolls ((const struct layer_scroll *)(layer_scrolls_data))
#define stage_3_part_2_layer_offsets_ADDRESS 0x7A5Fu    /* 027A5F */
extern const void *stage_3_part_2_layer_offsets_data;
#define stage_3_part_2_layer_offsets ((const struct layer_offset_step *)(stage_3_part_2_layer_offsets_data))
#define krusty_balloon_hit_boxes_ADDRESS 0x7CD4u    /* 027CD4 */
extern const void *krusty_balloon_hit_boxes_data;
#define krusty_balloon_hit_boxes ((const struct hit_box *)(krusty_balloon_hit_boxes_data))
#define stage_title_placements_ADDRESS 0x7E85u    /* 027E85 */
extern const void *stage_title_placements_data;
#define stage_title_placements ((const struct placement *)(stage_title_placements_data))
#define goon_jump_table_spare_slots_ADDRESS 0x6081u    /* 028081 */
extern const void *goon_jump_table_spare_slots_data;
#define goon_jump_table_spare_slots ((const struct vector *)(goon_jump_table_spare_slots_data))
#define goon_jump_table_spare_slot_ADDRESS 0x60B1u    /* 0280B1 */
extern const void *goon_jump_table_spare_slot_data;
#define goon_jump_table_spare_slot ((const struct vector *)(goon_jump_table_spare_slot_data))
#define goon_actions_jump_table_spare_slot_ADDRESS 0x60BDu    /* 0280BD */
extern const void *goon_actions_jump_table_spare_slot_data;
#define goon_actions_jump_table_spare_slot ((const struct vector *)(goon_actions_jump_table_spare_slot_data))
#define goon_descent_starts_ADDRESS 0x79F4u    /* 0299F4 */
extern const void *goon_descent_starts_data;
#define goon_descent_starts ((const struct descent_start *)(goon_descent_starts_data))
#define waiting_hat_goon_starts_ADDRESS 0x7A86u    /* 029A86 */
extern const void *waiting_hat_goon_starts_data;
#define waiting_hat_goon_starts ((const struct waiting_hat_goon_start *)(waiting_hat_goon_starts_data))
#define goon_walk_in_starts_ADDRESS 0x7AAEu    /* 029AAE */
extern const void *goon_walk_in_starts_data;
#define goon_walk_in_starts ((const struct goon_walk_in_start *)(goon_walk_in_starts_data))
#define delayed_goon_starts_ADDRESS 0x7AD2u    /* 029AD2 */
extern const void *delayed_goon_starts_data;
#define delayed_goon_starts ((const struct delayed_start *)(delayed_goon_starts_data))
#define goon_entrances_ADDRESS 0x7B16u    /* 029B16 */
extern const void *goon_entrances_data;
#define goon_entrances ((const struct goon_entrance *)(goon_entrances_data))
#define goon_side_entries_ADDRESS 0x7B68u    /* 029B68 */
extern const void *goon_side_entries_data;
#define goon_side_entries ((const struct goon_side_entry *)(goon_side_entries_data))
#define goon_run_in_starts_ADDRESS 0x7B7Eu    /* 029B7E */
extern const void *goon_run_in_starts_data;
#define goon_run_in_starts ((const struct goon_run_in_start *)(goon_run_in_starts_data))
#define hat_goon_jump_in_starts_ADDRESS 0x7B98u    /* 029B98 */
extern const void *hat_goon_jump_in_starts_data;
#define hat_goon_jump_in_starts ((const struct hat_goon_jump_in_start *)(hat_goon_jump_in_starts_data))
#define fat_goon_drop_routes_ADDRESS 0x7822u    /* 02B822 */
extern const void *fat_goon_drop_routes_data;
#define fat_goon_drop_routes ((const struct fat_goon_drop_route *)(fat_goon_drop_routes_data))
#define fat_goon_entrances_ADDRESS 0x784Au    /* 02B84A */
extern const void *fat_goon_entrances_data;
#define fat_goon_entrances ((const struct goon_entrance *)(fat_goon_entrances_data))
#define delayed_fat_goon_starts_ADDRESS 0x78C0u    /* 02B8C0 */
extern const void *delayed_fat_goon_starts_data;
#define delayed_fat_goon_starts ((const struct delayed_start *)(delayed_fat_goon_starts_data))
#define fat_goon_descent_starts_ADDRESS 0x78EEu    /* 02B8EE */
extern const void *fat_goon_descent_starts_data;
#define fat_goon_descent_starts ((const struct descent_start *)(fat_goon_descent_starts_data))
#define krustyland_doors_ADDRESS 0x7D79u    /* 02BD79 */
extern const void *krustyland_doors_data;
#define krustyland_doors ((const struct krustyland_door *)(krustyland_doors_data))
#define props_ADDRESS 0x7DDAu    /* 02BDDA */
extern const void *props_data;
#define props ((const struct prop *)(props_data))
#define dream_ball_flings_ADDRESS 0x7E40u    /* 02BE40 */
extern const void *dream_ball_flings_data;
#define dream_ball_flings ((const struct dream_ball_fling *)(dream_ball_flings_data))
#define cemetery_pieces_ADDRESS 0x7E5Cu    /* 02BE5C */
extern const void *cemetery_pieces_data;
#define cemetery_pieces ((const struct cemetery_piece *)(cemetery_pieces_data))
#define police_car_arrivals_ADDRESS 0x7F1Cu    /* 02BF1C */
extern const void *police_car_arrivals_data;
#define police_car_arrivals ((const struct police_car_arrival *)(police_car_arrivals_data))
#define scenery_jump_table_spare_slots_ADDRESS 0x6024u    /* 02C024 */
extern const void *scenery_jump_table_spare_slots_data;
#define scenery_jump_table_spare_slots ((const struct vector *)(scenery_jump_table_spare_slots_data))
#define scenery_jump_table_spare_slot_2_ADDRESS 0x6033u    /* 02C033 */
extern const void *scenery_jump_table_spare_slot_2_data;
#define scenery_jump_table_spare_slot_2 ((const struct vector *)(scenery_jump_table_spare_slot_2_data))
#define scenery_jump_table_spare_slot_3_ADDRESS 0x603Fu    /* 02C03F */
extern const void *scenery_jump_table_spare_slot_3_data;
#define scenery_jump_table_spare_slot_3 ((const struct vector *)(scenery_jump_table_spare_slot_3_data))
#define scenery_jump_table_spare_slot_ADDRESS 0x6057u    /* 02C057 */
extern const void *scenery_jump_table_spare_slot_data;
#define scenery_jump_table_spare_slot ((const struct vector *)(scenery_jump_table_spare_slot_data))
#define moes_street_scenery_edge_floor_cells_ADDRESS 0x7C04u    /* 02DC04 */
extern const void *moes_street_scenery_edge_floor_cells_data;
#define moes_street_scenery_edge_floor_cells ((const struct floor_column *)(moes_street_scenery_edge_floor_cells_data))
#define moes_street_scenery_floor_cells_ADDRESS 0x7C0Au    /* 02DC0A */
extern const void *moes_street_scenery_floor_cells_data;
#define moes_street_scenery_floor_cells ((const struct floor_column *)(moes_street_scenery_floor_cells_data))
#define police_car_doors_ADDRESS 0x7C20u    /* 02DC20 */
extern const void *police_car_doors_data;
#define police_car_doors ((const struct police_car_door *)(police_car_doors_data))
#define boulder_drops_ADDRESS 0x7E1Fu    /* 02DE1F */
extern const void *boulder_drops_data;
#define boulder_drops ((const struct boulder_drop *)(boulder_drops_data))
#define object_16_kinds_ADDRESS 0x7E69u    /* 02DE69 */
extern const void *object_16_kinds_data;
#define object_16_kinds ((const struct pattern_start *)(object_16_kinds_data))
#define object_16_animation_runs_ADDRESS 0x7EBFu    /* 02DEBF */
extern const void *object_16_animation_runs_data;
#define object_16_animation_runs ((const struct object_16_animation_run *)(object_16_animation_runs_data))
#define running_animals_ADDRESS 0x7F25u    /* 02DF25 */
extern const void *running_animals_data;
#define running_animals ((const struct running_animal *)(running_animals_data))
#define running_animal_timings_ADDRESS 0x7F31u    /* 02DF31 */
extern const void *running_animal_timings_data;
#define running_animal_timings ((const struct running_animal_timing *)(running_animal_timings_data))
#define dreamland_obstacle_drops_ADDRESS 0x7F73u    /* 02DF73 */
extern const void *dreamland_obstacle_drops_data;
#define dreamland_obstacle_drops ((const struct obstacle_drop *)(dreamland_obstacle_drops_data))
#define looping_scenery_moves_ADDRESS 0x79A2u    /* 02F9A2 */
extern const void *looping_scenery_moves_data;
#define looping_scenery_moves ((const struct looping_scenery_move *)(looping_scenery_moves_data))
#define food_moves_ADDRESS 0x7A62u    /* 02FA62 */
extern const void *food_moves_data;
#define food_moves ((const struct food_move *)(food_moves_data))
#define bystanders_ADDRESS 0x7B89u    /* 02FB89 */
extern const void *bystanders_data;
#define bystanders ((const struct bystander *)(bystanders_data))
#define bystander_animation_sets_ADDRESS 0x7B91u    /* 02FB91 */
extern const void *bystander_animation_sets_data;
#define bystander_animation_sets ((const struct bystander_animation_set *)(bystander_animation_sets_data))
#define fireman_goon_starts_ADDRESS 0x7C17u    /* 02FC17 */
extern const void *fireman_goon_starts_data;
#define fireman_goon_starts ((const struct fireman_goon_start *)(fireman_goon_starts_data))
#define clown_on_ball_poses_ADDRESS 0x7E29u    /* 02FE29 */
extern const void *clown_on_ball_poses_data;
#define clown_on_ball_poses ((const struct clown_pose *)(clown_on_ball_poses_data))
#define bluebird_entries_ADDRESS 0x7F29u    /* 02FF29 */
extern const void *bluebird_entries_data;
#define bluebird_entries ((const struct bluebird_entry *)(bluebird_entries_data))
#define bluebird_launches_ADDRESS 0x7F49u    /* 02FF49 */
extern const void *bluebird_launches_data;
#define bluebird_launches ((const struct bluebird_launch *)(bluebird_launches_data))
#define random_pose_figures_ADDRESS 0x7F6Bu    /* 02FF6B */
extern const void *random_pose_figures_data;
#define random_pose_figures ((const struct random_pose_figure *)(random_pose_figures_data))
#define kind_97_timed_moves_ADDRESS 0x79A9u    /* 0319A9 */
extern const void *kind_97_timed_moves_data;
#define kind_97_timed_moves ((const struct timed_move *)(kind_97_timed_moves_data))
#define object_18_behaviours_ADDRESS 0x79FBu    /* 0319FB */
extern const void *object_18_behaviours_data;
#define object_18_behaviours ((const struct behaviour_choice *)(object_18_behaviours_data))
#define ghost_on_rope_drop_starts_ADDRESS 0x7A51u    /* 031A51 */
extern const void *ghost_on_rope_drop_starts_data;
#define ghost_on_rope_drop_starts ((const struct drop_start *)(ghost_on_rope_drop_starts_data))
#define kind_91_appearances_ADDRESS 0x7A77u    /* 031A77 */
extern const void *kind_91_appearances_data;
#define kind_91_appearances ((const struct appearance *)(kind_91_appearances_data))
#define kind_97_entrances_ADDRESS 0x7B19u    /* 031B19 */
extern const void *kind_97_entrances_data;
#define kind_97_entrances ((const struct timed_spot *)(kind_97_entrances_data))
#define gorilla_entrances_ADDRESS 0x7C5Cu    /* 031C5C */
extern const void *gorilla_entrances_data;
#define gorilla_entrances ((const struct gorilla_entrance *)(gorilla_entrances_data))
#define knight_entrances_ADDRESS 0x7D18u    /* 031D18 */
extern const void *knight_entrances_data;
#define knight_entrances ((const struct knight_entrance *)(knight_entrances_data))
#define knight_entrance_styles_ADDRESS 0x7D72u    /* 031D72 */
extern const void *knight_entrance_styles_data;
#define knight_entrance_styles ((const struct knight_entrance_style *)(knight_entrance_styles_data))
#define kind_c7_slow_velocities_ADDRESS 0x7E41u    /* 031E41 */
extern const void *kind_c7_slow_velocities_data;
#define kind_c7_slow_velocities ((const struct velocity *)(kind_c7_slow_velocities_data))
#define kind_c7_fast_velocities_ADDRESS 0x7E81u    /* 031E81 */
extern const void *kind_c7_fast_velocities_data;
#define kind_c7_fast_velocities ((const struct velocity *)(kind_c7_fast_velocities_data))
#define unused_figure_hit_box_ADDRESS 0x7EF9u    /* 031EF9 */
extern const void *unused_figure_hit_box_data;
#define unused_figure_hit_box ((const struct hit_box *)(unused_figure_hit_box_data))
#define belly_dancer_poses_ADDRESS 0x7F73u    /* 031F73 */
extern const void *belly_dancer_poses_data;
#define belly_dancer_poses ((const struct pose *)(belly_dancer_poses_data))
#define robot_pieces_ADDRESS 0x7A6Cu    /* 033A6C */
extern const void *robot_pieces_data;
#define robot_pieces ((const struct robot_piece *)(robot_pieces_data))
#define robot_piece_children_ADDRESS 0x7C24u    /* 033C24 */
extern const void *robot_piece_children_data;
#define robot_piece_children ((const struct child_object *)(robot_piece_children_data))
#define channel_6_scenery_parts_ADDRESS 0x7CF2u    /* 033CF2 */
extern const void *channel_6_scenery_parts_data;
#define channel_6_scenery_parts ((const struct channel_6_scenery_part *)(channel_6_scenery_parts_data))
#define kind_b7_entrances_ADDRESS 0x7D8Eu    /* 033D8E */
extern const void *kind_b7_entrances_data;
#define kind_b7_entrances ((const struct timed_step *)(kind_b7_entrances_data))
#define flying_saxophone_velocities_ADDRESS 0x7EB1u    /* 033EB1 */
extern const void *flying_saxophone_velocities_data;
#define flying_saxophone_velocities ((const struct velocity *)(flying_saxophone_velocities_data))
#define object_1a_launches_ADDRESS 0x786Bu    /* 03586B */
extern const void *object_1a_launches_data;
#define object_1a_launches ((const struct launch *)(object_1a_launches_data))
#define object_1a_chain_links_ADDRESS 0x78EBu    /* 0358EB */
extern const void *object_1a_chain_links_data;
#define object_1a_chain_links ((const struct chain_link *)(object_1a_chain_links_data))
#define object_1a_path_starts_ADDRESS 0x7929u    /* 035929 */
extern const void *object_1a_path_starts_data;
#define object_1a_path_starts ((const struct path_start *)(object_1a_path_starts_data))
#define dropped_pickups_ADDRESS 0x7F34u    /* 035F34 */
extern const void *dropped_pickups_data;
#define dropped_pickups ((const struct dropped_pickup *)(dropped_pickups_data))
#define doors_jump_table_spare_slot_ADDRESS 0x6021u    /* 036021 */
extern const void *doors_jump_table_spare_slot_data;
#define doors_jump_table_spare_slot ((const struct vector *)(doors_jump_table_spare_slot_data))
#define door_spawns_ADDRESS 0x643Au    /* 03643A */
extern const void *door_spawns_data;
#define door_spawns ((const struct door_spawn *)(door_spawns_data))
#define channel_6_scenery_door_openings_ADDRESS 0x646Au    /* 03646A */
extern const void *channel_6_scenery_door_openings_data;
#define channel_6_scenery_door_openings ((const struct door_opening *)(channel_6_scenery_door_openings_data))
#define moes_street_scenery_door_openings_ADDRESS 0x64E0u    /* 0364E0 */
extern const void *moes_street_scenery_door_openings_data;
#define moes_street_scenery_door_openings ((const struct door_opening *)(moes_street_scenery_door_openings_data))
#define kind_0f_door_openings_ADDRESS 0x652Fu    /* 03652F */
extern const void *kind_0f_door_openings_data;
#define kind_0f_door_openings ((const struct door_opening *)(kind_0f_door_openings_data))
#define object_1c_moves_ADDRESS 0x7E21u    /* 039E21 */
extern const void *object_1c_moves_data;
#define object_1c_moves ((const struct player_move *)(object_1c_moves_data))
#define team_moves_ADDRESS 0x7EDBu    /* 039EDB */
extern const void *team_moves_data;
#define team_moves ((const struct team_move *)(team_moves_data))
#define player_walk_velocities_ADDRESS 0x7F4Bu    /* 039F4B */
extern const void *player_walk_velocities_data;
#define player_walk_velocities ((const struct velocity *)(player_walk_velocities_data))
#define player_attack_boxes_ADDRESS 0x7FC3u    /* 039FC3 */
extern const void *player_attack_boxes_data;
#define player_attack_boxes ((const struct attack_box *)(player_attack_boxes_data))
#define stage_8_boss_state_starts_ADDRESS 0x7A7Au    /* 03BA7A */
extern const void *stage_8_boss_state_starts_data;
#define stage_8_boss_state_starts ((const struct state_start *)(stage_8_boss_state_starts_data))
#define burns_robot_boxes_ADDRESS 0x7CB7u    /* 03BCB7 */
extern const void *burns_robot_boxes_data;
#define burns_robot_boxes ((const struct hit_box *)(burns_robot_boxes_data))
#define object_1d_parts_ADDRESS 0x7D51u    /* 03BD51 */
extern const void *object_1d_parts_data;
#define object_1d_parts ((const struct part *)(object_1d_parts_data))
#define football_player_line_pieces_ADDRESS 0x7DD6u    /* 03DDD6 */
extern const void *football_player_line_pieces_data;
#define football_player_line_pieces ((const struct line_piece *)(football_player_line_pieces_data))
#define object_1e_part_offsets_ADDRESS 0x7E2Cu    /* 03DE2C */
extern const void *object_1e_part_offsets_data;
#define object_1e_part_offsets ((const struct part_offset *)(object_1e_part_offsets_data))
#define bear_part_flights_ADDRESS 0x7E9Cu    /* 03DE9C */
extern const void *bear_part_flights_data;
#define bear_part_flights ((const struct part_flight *)(bear_part_flights_data))
#define marge_cloud_state_starts_ADDRESS 0x7F7Cu    /* 03DF7C */
extern const void *marge_cloud_state_starts_data;
#define marge_cloud_state_starts ((const struct state_start *)(marge_cloud_state_starts_data))
#define profile_move_records_ADDRESS 0x70EDu    /* 0410ED */
extern const void *profile_move_records_data;
#define profile_move_records ((const struct profile_move *)(profile_move_records_data))
#define gauge_players_ADDRESS 0x7298u    /* 041298 */
extern const void *gauge_players_data;
#define gauge_players ((const struct gauge_player *)(gauge_players_data))
#define gauge_characters_ADDRESS 0x72D2u    /* 0412D2 */
extern const void *gauge_characters_data;
#define gauge_characters ((const struct gauge_character *)(gauge_characters_data))
#define gauge_step_tiles_ADDRESS 0x72FCu    /* 0412FC */
extern const void *gauge_step_tiles_data;
#define gauge_step_tiles ((const struct gauge_step *)(gauge_step_tiles_data))
#define gauge_player_columns_ADDRESS 0x730Eu    /* 04130E */
extern const void *gauge_player_columns_data;
#define gauge_player_columns ((const struct gauge_column *)(gauge_player_columns_data))
#define big_digits_ADDRESS 0x7879u    /* 041879 */
extern const void *big_digits_data;
#define big_digits ((const struct big_digit *)(big_digits_data))
#define test_mode_palettes_ADDRESS 0x7BE9u    /* 05FBE9 */
extern const void *test_mode_palettes_data;
#define test_mode_palettes ((const struct test_palette *)(test_mode_palettes_data))
#define test_players_ADDRESS 0x7E13u    /* 05FE13 */
extern const void *test_players_data;
#define test_players ((const struct test_player *)(test_players_data))
#define portrait_areas_ADDRESS 0x7E77u    /* 05FE77 */
extern const void *portrait_areas_data;
#define portrait_areas ((const struct portrait_area *)(portrait_areas_data))
#define vector_to_dead_dispatch_ADDRESS 0x80D8u    /* 0780D8 */
extern const void *vector_to_dead_dispatch_data;
#define vector_to_dead_dispatch ((const struct vector *)(vector_to_dead_dispatch_data))
#define fixed_jump_table_spare_slot_ADDRESS 0x80F6u    /* 0780F6 */
extern const void *fixed_jump_table_spare_slot_data;
#define fixed_jump_table_spare_slot ((const struct vector *)(fixed_jump_table_spare_slot_data))
#define fixed_jump_table_spare_slot_2_ADDRESS 0x815Fu    /* 07815F */
extern const void *fixed_jump_table_spare_slot_2_data;
#define fixed_jump_table_spare_slot_2 ((const struct vector *)(fixed_jump_table_spare_slot_2_data))
#define score_additions_ADDRESS 0xE3CDu    /* 07E3CD */
extern const void *score_additions_data;
#define score_additions ((const struct score_addition *)(score_additions_data))
#define shadow_sprites_ADDRESS 0xE51Fu    /* 07E51F */
extern const void *shadow_sprites_data;
#define shadow_sprites ((const struct shadow_sprite *)(shadow_sprites_data))
#define animation_sets_ADDRESS 0xE52Bu    /* 07E52B */
extern const void *animation_sets_data;
#define animation_sets ((const struct animation_set *)(animation_sets_data))
#define animation_sets_high_ADDRESS 0xE555u    /* 07E555 */
extern const void *animation_sets_high_data;
#define animation_sets_high ((const struct animation_set *)(animation_sets_high_data))
#define scene_routines_ADDRESS 0xE773u    /* 07E773 */
extern const void *scene_routines_data;
#define scene_routines ((const struct scene_routine *)(scene_routines_data))
#define player_variable_records_ADDRESS 0xE7C5u    /* 07E7C5 */
extern const void *player_variable_records_data;
#define player_variable_records ((const struct seat *)(player_variable_records_data))
#define character_variable_records_ADDRESS 0xE813u    /* 07E813 */
extern const void *character_variable_records_data;
#define character_variable_records ((const struct player *)(character_variable_records_data))
#define fade_ranges_ADDRESS 0xE93Bu    /* 07E93B */
extern const void *fade_ranges_data;
#define fade_ranges ((const struct fade_range *)(fade_ranges_data))
#define palette_clears_ADDRESS 0xE977u    /* 07E977 */
extern const void *palette_clears_data;
#define palette_clears ((const struct palette_clear *)(palette_clears_data))
#define layers_ADDRESS 0xEC5Du    /* 07EC5D */
extern const void *layers_data;
#define layers ((const struct layer_map *)(layers_data))
#define goon_hit_box_ADDRESS 0xF0FAu    /* 07F0FA */
extern const void *goon_hit_box_data;
#define goon_hit_box ((const struct hit_box *)(goon_hit_box_data))
#define goon_behaviour_ADDRESS 0xF102u    /* 07F102 */
extern const void *goon_behaviour_data;
#define goon_behaviour ((const struct enemy_behaviour *)(goon_behaviour_data))
#define goon_setup_ADDRESS 0xF166u    /* 07F166 */
extern const void *goon_setup_data;
#define goon_setup ((const struct object_setup *)(goon_setup_data))
#define OBJECT_ADDRESS(n) (0x4A40u + (n) * 0x60u)    /* the 33 of them, from 0 */

#endif
