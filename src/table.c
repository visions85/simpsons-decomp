/**
 *    Name:        table.c
 *    Description: the code the board runs by itself (the reset's, the interrupts' handlers) and the tables the game loads by name
 *    Version:     0.1.0
 *    Created:     06-11-2026
 *    Modified:    27-11-2026
 *    Author:      Sebastian Toyos
 *
 *    The Simpsons (arcade, Konami 1991): the game's 053248 program decompiled into C by
 *    tools/decompile.py, with the names of symbols.txt.
 */
#include "game.h"

/* what the code carries in its registers (game.h) */
uint16_t leftover_y = 0u;

/* the same, for the runtime to put back what an interrupt's handler found there when it returns, as the
   CPU does */
uint16_t *const game_context[] = { &leftover_y };
const size_t game_context_count = 1;

/* the code at the reset vector */
void game_entry(void)
{
	boot();
}

/* the IRQ's handler (the K052109's, at VBLANK) */
void game_irq(void)
{
	irq_handler();
}

/* the FIRQ's handler (the sprite DMA's) */
void game_firq(void)
{
	firq_handler();
}

const void *bonus_add_score_table_data;
const void *bonus_intro_sounds_data;
const void *bonus_1_player_records_data;
const void *bonus_placements_data;
const void *bonus_2_shake_x_offsets_data;
const void *bonus_2_squash_zooms_x_data;
const void *bonus_2_squash_zooms_y_data;
const void *bonus_2_level_object_x_moves_data;
const void *bonus_2_level_object_offsets_data;
const void *bonus_results_hop_speeds_data;
const void *wrestler_beaten_health_by_players_data;
const void *wrestler_gauge_piece_health_by_players_data;
const void *wrestler_animations_data;
const void *wrestler_hit_boxes_data;
const void *wrestler_jump_chances_by_rank_data;
const void *wrestler_quick_attack_chances_by_players_data;
const void *wrestler_guard_chances_by_players_data;
const void *wrestler_speeds_by_rank_data;
const void *name_entry_player_records_data;
const void *name_entry_picture_blocks_data;
const void *sprite_font_code_high_data;
const void *sprite_font_codes_data;
const void *ending_family_waits_data;
const void *ending_placements_data;
const void *staff_roll_titles_data;
const void *staff_roll_names_data;
const void *stage_7_boss_beaten_health_by_players_data;
const void *stage_7_boss_gauge_piece_health_by_players_data;
const void *stage_7_boss_animations_data;
const void *stage_7_boss_hit_boxes_data;
const void *stage_7_boss_jump_away_chances_by_players_data;
const void *stage_7_boss_speeds_by_rank_data;
const void *stage_7_boss_helper_attack_times_by_rank_data;
const void *stage_7_boss_helper_speeds_data;
const void *game_texts_address_data;
const void *object_12_placements_data;
const void *absent_player_blanks_data;
const void *wave_cosines_data;
const void *game_texts_data;
const void *stage_1_setup_value_data;
const void *stage_2_setup_value_data;
const void *stage_3_forest_setup_value_data;
const void *stage_3_cemetery_setup_value_data;
const void *stage_4_setup_value_data;
const void *stage_5_setup_value_data;
const void *stage_7_setup_value_data;
const void *stage_8_setup_value_data;
const void *stage_6_setup_value_data;
const void *screen_shake_steps_data;
const void *screen_shake_lengths_data;
const void *stage_3_part_2_layer_offsets_data;
const void *krusty_balloon_beaten_health_by_players_data;
const void *krusty_balloon_gauge_piece_health_by_players_data;
const void *krusty_balloon_animations_data;
const void *krusty_balloon_hit_boxes_data;
const void *krusty_balloon_hit_limits_by_players_data;
const void *krusty_balloon_quick_attack_chances_by_players_data;
const void *krusty_balloon_fly_off_chances_by_rank_data;
const void *krusty_balloon_speeds_by_rank_data;
const void *krusty_balloon_throw_z_speeds_data;
const void *stage_title_placements_data;
const void *goon_descent_starts_data;
const void *goon_from_back_xs_data;
const void *waiting_hat_goon_starts_data;
const void *goon_walk_in_starts_data;
const void *delayed_goon_starts_data;
const void *goon_entrances_data;
const void *goon_side_entries_data;
const void *goon_run_in_starts_data;
const void *hat_goon_jump_in_starts_data;
const void *goon_drop_xs_data;
const void *umbrella_goon_xs_data;
const void *unused_goon_waits_by_rank_data;
const void *goon_strike_waits_by_players_data;
const void *goon_jump_attack_chances_by_rank_data;
const void *goon_hold_animations_data;
const void *shovel_goon_close_strike_waits_by_players_data;
const void *shovel_goon_far_strike_waits_by_players_data;
const void *goon_jump_in_xs_data;
const void *goon_from_below_xs_data;
const void *cemetery_umbrella_goon_xs_data;
const void *fat_goon_entrances_data;
const void *fat_goon_from_back_xs_data;
const void *fat_goon_strike_waits_by_players_data;
const void *fat_goon_hold_animations_data;
const void *fat_goon_jump_in_xs_data;
const void *fat_goon_from_below_xs_data;
const void *enemy_waves_end_enemies_data;
const void *object_15_spawn_lists_data;
const void *enemy_waves_next_wave_enemies_data;
const void *cemetery_obstacle_xs_data;
const void *cemetery_obstacle_food_data;
const void *moes_street_scenery_floor_edge_flags_data;
const void *police_car_door_lists_data;
const void *player_objects_data;
const void *obstacle_heights_data;
const void *object_16_flags_data;
const void *running_animal_timings_data;
const void *item_setups_data;
const void *food_jump_out_start_table_data;
const void *food_hit_kinds_data;
const void *girl_with_food_partners_data;
const void *girl_with_food_food_drops_data;
const void *item_carrier_setups_data;
const void *item_carrier_items_data;
const void *carried_item_kinds_data;
const void *bystanders_data;
const void *kent_brockman_damage_animations_data;
const void *krustyland_child_limits_by_players_data;
const void *clown_on_ball_pause_waits_by_rank_data;
const void *orbit_cosines_data;
const void *caged_gorilla_idle_animations_data;
const void *kind_97_timed_moves_data;
const void *object_18_behaviours_data;
const void *ghost_on_rope_drop_starts_data;
const void *kind_91_appearances_data;
const void *kind_97_entrances_data;
const void *kind_97_hold_animations_data;
const void *lumberjack_pause_loops_by_players_data;
const void *gorilla_entrances_data;
const void *gorilla_leap_speeds_data;
const void *knight_entrances_data;
const void *knight_entrance_styles_data;
const void *kind_c7_sweep_ways_data;
const void *kind_c7_headings_data;
const void *kind_c7_sweep_rates_data;
const void *kind_c7_start_x_data;
const void *kind_c7_hurt_shakes_data;
const void *kind_c7_bob_up_data;
const void *kind_c7_bob_down_data;
const void *kind_c7_shot_waits_data;
const void *belly_dancer_poses_data;
const void *barney_animations_data;
const void *kind_a1_entrance_steps_data;
const void *kind_a1_attack_delays_by_players_data;
const void *robot_pieces_data;
const void *hit_spark_times_data;
const void *robot_sparks_by_frame_9d_data;
const void *robot_sparks_by_frame_92_data;
const void *robot_sparks_by_frame_91_data;
const void *robot_actions_after_hit_data;
const void *robot_status_after_hit_data;
const void *robot_part_zooms_data;
const void *channel_6_scenery_parts_data;
const void *kind_b7_entrances_data;
const void *flying_saxophone_sweep_ways_data;
const void *flying_saxophone_headings_data;
const void *flying_saxophone_sweep_rates_data;
const void *flying_saxophone_descent_slowdowns_data;
const void *flying_saxophone_descent_y_speeds_data;
const void *flying_saxophone_volley_shots_data;
const void *flying_saxophone_single_shots_data;
const void *flying_saxophone_hurt_shakes_data;
const void *flying_saxophone_bob_up_data;
const void *flying_saxophone_bob_down_data;
const void *flying_saxophone_shot_waits_data;
const void *flying_saxophone_velocities_data;
const void *flying_saxophone_shot_animations_data;
const void *flying_saxophone_shot_speeds_data;
const void *rising_scenery_camera_xs_data;
const void *unused_debug_tile_places_data;
const void *object_1a_next_states_data;
const void *object_1a_states_after_data;
const void *object_1a_level_rows_data;
const void *object_1a_chase_leg_times_data;
const void *object_1a_bounce_animations_data;
const void *object_1a_pose_times_data;
const void *object_1a_pose_animations_data;
const void *object_1a_leap_speeds_data;
const void *object_1a_leap_heights_data;
const void *object_1a_repeat_animations_data;
const void *object_1a_approach_times_data;
const void *object_1a_released_objects_data;
const void *object_1a_launches_data;
const void *object_1a_chain_links_data;
const void *object_1a_path_choices_data;
const void *object_1a_path_starts_data;
const void *object_1a_path_times_data;
const void *object_1a_sines_data;
const void *chain_link_offset_table_data;
const void *chain_link_offset_table_3_data;
const void *chain_link_offset_table_17_data;
const void *door_spawn_lists_data;
const void *door_spawns_data;
const void *channel_6_scenery_door_openings_data;
const void *moes_street_scenery_door_openings_data;
const void *kind_0f_door_openings_data;
const void *team_move_attack_states_data;
const void *object_1c_move_steps_data;
const void *object_1c_moves_data;
const void *team_move_animation_offsets_data;
const void *pickup_vitality_data;
const void *player_walk_velocities_data;
const void *player_attack_boxes_data;
const void *team_move_box_widths_data;
const void *zoom_steps_address_data;
const void *stage_8_boss_state_starts_data;
const void *stage_8_boss_stop_throwing_chances_by_players_data;
const void *stage_8_boss_bombs_by_players_data;
const void *stage_8_boss_run_speeds_by_players_data;
const void *stage_8_boss_hit_limits_address_data;
const void *stage_8_boss_invulnerable_times_by_players_data;
const void *stage_8_boss_run_skip_attack_chances_by_players_data;
const void *stage_8_boss_retreat_speeds_by_players_data;
const void *stage_8_boss_walk_speeds_by_players_data;
const void *stage_8_boss_jump_speeds_by_players_data;
const void *stage_8_boss_dash_speeds_by_players_data;
const void *stage_8_boss_jump_bomb_player_limits_data;
const void *burns_robot_volleys_by_players_data;
const void *burns_robot_shot_y_speeds_data;
const void *burns_robot_healths_data;
const void *burns_robot_beaten_healths_data;
const void *burns_robot_second_attack_chances_by_players_data;
const void *burns_robot_held_part_times_data;
const void *burns_robot_quick_attack_chances_data;
const void *burns_robot_animations_data;
const void *burns_robot_hit_boxes_data;
const void *burns_robot_walk_speeds_data;
const void *object_1d_parts_data;
const void *scripted_object_scripts_data;
const void *rom_03DDA5_data;
const void *football_player_speed_ranges_by_rank_data;
const void *bear_walk_table_data;
const void *bear_charge_speeds_by_rank_data;
const void *rom_03DF35_data;
const void *stage_3_boss_follow_up_chances_by_players_data;
const void *story_scripts_data;
const void *player_overhead_heights_data;
const void *player_throw_heights_data;
const void *player_balloon_animations_data;
const void *pair_balloon_players_data;
const void *player_state_classes_data;
const void *profile_moves_data;
const void *profile_texts_data;
const void *gauge_player_records_data;
const void *gauge_pictures_data;
const void *continue_digit_pictures_data;
const void *rank_by_players_data;
const void *rank_by_scene_data;
const void *rank_step_times_data;
const void *palette_effects_data;
const void *test_menu_cursor_steps_data;
const void *test_mode_hex_digit_tiles_data;
const void *test_mode_texts_data;
const void *test_mode_words_data;
const void *coin_setting_coin_digits_data;
const void *coin_setting_credit_digits_data;
const void *eeprom_address_signals_data;
const void *eeprom_data_signals_data;
const void *eeprom_wait_signal_data;
const void *graphics_rom_sums_data;
const void *graphics_rom_result_places_data;
const void *sprite_rom_read_banks_data;
const void *game_start_draw_portraits_table_data;
const void *game_start_join_players_table_data;
const void *player_select_show_cursor_table_data;
const void *palette_request_handlers_data;
const void *rom_13c_sum_data;
const void *rom_15c_sum_data;
const void *rom_16c_sum_data;
const void *rom_17c_sum_data;
const void *update_controls_table_data;
const void *hex_digit_tiles_data;
const void *score_additions_data;
const void *player_presses_data;
const void *hurt_effect_rows_data;
const void *step_sprite_priorities_data;
const void *shadow_sprites_data;
const void *demos_data;
const void *scene_routines_data;
const void *player_records_data;
const void *step_scenes_data;
const void *layer_maps_data;
const void *layers_data;
const void *block_scenes_a_data;
const void *block_scenes_b_data;
const void *layer_modes_data;
const void *tile_pictures_data;
const void *spawn_list_places_data;
const void *enemy_speeds_by_rank_data;
const void *object_list_sizes_data;
const void *object_lists_data;
const void *enemy_limits_by_difficulty_data;
const void *extra_enemies_by_scene_data;
const void *cemetery_enemy_limits_by_players_data;
const void *attackers_per_player_data;
const void *sines_data;
const void *sines_20_data;
const void *arctangents_data;
const void *climb_speeds_data;
const void *enemy_banks_data;
const void *object_list_1_banks_data;
const void *child_object_banks_data;
const void *stage_event_banks_data;
const void *action_banks_data;
const void *unused_object_banks_data;
const void *block_tile_flags_data;
const void *reset_vector_data;

/* the tables the game loads from its assets: their names, places, pointers and the bytes of their
   elements (the loader puts each element in the host's byte order) */
const game_table game_tables[] =
{
	{ "bonus_add_score_table", 0x0213D7u, &bonus_add_score_table_data, 1 },
	{ "bonus_intro_sounds", 0x021BC4u, &bonus_intro_sounds_data, 2 },
	{ "bonus_1_player_records", 0x021BC8u, &bonus_1_player_records_data, 2 },
	{ "bonus_placements", 0x021C00u, &bonus_placements_data, 2 },
	{ "bonus_2_shake_x_offsets", 0x021D2Cu, &bonus_2_shake_x_offsets_data, 1 },
	{ "bonus_2_squash_zooms_x", 0x021D35u, &bonus_2_squash_zooms_x_data, 1 },
	{ "bonus_2_squash_zooms_y", 0x021D3Du, &bonus_2_squash_zooms_y_data, 1 },
	{ "bonus_2_level_object_x_moves", 0x021D45u, &bonus_2_level_object_x_moves_data, 1 },
	{ "bonus_2_level_object_offsets", 0x021D51u, &bonus_2_level_object_offsets_data, 2 },
	{ "bonus_results_hop_speeds", 0x021D8Au, &bonus_results_hop_speeds_data, 1 },
	{ "wrestler_beaten_health_by_players", 0x021E89u, &wrestler_beaten_health_by_players_data, 1 },
	{ "wrestler_gauge_piece_health_by_players", 0x021E8Du, &wrestler_gauge_piece_health_by_players_data, 1 },
	{ "wrestler_animations", 0x021E91u, &wrestler_animations_data, 2 },
	{ "wrestler_hit_boxes", 0x021EB1u, &wrestler_hit_boxes_data, 8 },
	{ "wrestler_jump_chances_by_rank", 0x021ED1u, &wrestler_jump_chances_by_rank_data, 1 },
	{ "wrestler_quick_attack_chances_by_players", 0x021ED5u, &wrestler_quick_attack_chances_by_players_data, 1 },
	{ "wrestler_guard_chances_by_players", 0x021ED9u, &wrestler_guard_chances_by_players_data, 1 },
	{ "wrestler_speeds_by_rank", 0x021EDDu, &wrestler_speeds_by_rank_data, 1 },
	{ "name_entry_player_records", 0x023536u, &name_entry_player_records_data, 2 },
	{ "name_entry_picture_blocks", 0x023592u, &name_entry_picture_blocks_data, 1 },
	{ "sprite_font_code_high", 0x023613u, &sprite_font_code_high_data, 1 },
	{ "sprite_font_codes", 0x023614u, &sprite_font_codes_data, 1 },
	{ "ending_family_waits", 0x023677u, &ending_family_waits_data, 2 },
	{ "ending_placements", 0x023685u, &ending_placements_data, 8 },
	{ "staff_roll_titles", 0x0236B5u, &staff_roll_titles_data, 2 },
	{ "staff_roll_names", 0x023831u, &staff_roll_names_data, 2 },
	{ "stage_7_boss_beaten_health_by_players", 0x0239CEu, &stage_7_boss_beaten_health_by_players_data, 1 },
	{ "stage_7_boss_gauge_piece_health_by_players", 0x0239D2u, &stage_7_boss_gauge_piece_health_by_players_data, 1 },
	{ "stage_7_boss_animations", 0x0239D6u, &stage_7_boss_animations_data, 2 },
	{ "stage_7_boss_hit_boxes", 0x0239F2u, &stage_7_boss_hit_boxes_data, 8 },
	{ "stage_7_boss_jump_away_chances_by_players", 0x023A1Au, &stage_7_boss_jump_away_chances_by_players_data, 1 },
	{ "stage_7_boss_speeds_by_rank", 0x023A1Eu, &stage_7_boss_speeds_by_rank_data, 1 },
	{ "stage_7_boss_helper_attack_times_by_rank", 0x023A2Eu, &stage_7_boss_helper_attack_times_by_rank_data, 2 },
	{ "stage_7_boss_helper_speeds", 0x023A7Eu, &stage_7_boss_helper_speeds_data, 2 },
	{ "game_texts_address", 0x024021u, &game_texts_address_data, 2 },
	{ "object_12_placements", 0x025831u, &object_12_placements_data, 8 },
	{ "absent_player_blanks", 0x0259F1u, &absent_player_blanks_data, 2 },
	{ "wave_cosines", 0x025A1Bu, &wave_cosines_data, 1 },
	{ "game_texts", 0x025A5Bu, &game_texts_data, 2 },
	{ "stage_1_setup_value", 0x02600Cu, &stage_1_setup_value_data, 2 },
	{ "stage_2_setup_value", 0x02600Fu, &stage_2_setup_value_data, 2 },
	{ "stage_3_forest_setup_value", 0x026015u, &stage_3_forest_setup_value_data, 2 },
	{ "stage_3_cemetery_setup_value", 0x026018u, &stage_3_cemetery_setup_value_data, 2 },
	{ "stage_4_setup_value", 0x02601Bu, &stage_4_setup_value_data, 2 },
	{ "stage_5_setup_value", 0x02601Eu, &stage_5_setup_value_data, 2 },
	{ "stage_7_setup_value", 0x026021u, &stage_7_setup_value_data, 2 },
	{ "stage_8_setup_value", 0x026024u, &stage_8_setup_value_data, 2 },
	{ "stage_6_setup_value", 0x026027u, &stage_6_setup_value_data, 2 },
	{ "screen_shake_steps", 0x027A04u, &screen_shake_steps_data, 2 },
	{ "screen_shake_lengths", 0x027A14u, &screen_shake_lengths_data, 1 },
	{ "stage_3_part_2_layer_offsets", 0x027A5Fu, &stage_3_part_2_layer_offsets_data, 4 },
	{ "krusty_balloon_beaten_health_by_players", 0x027CB2u, &krusty_balloon_beaten_health_by_players_data, 1 },
	{ "krusty_balloon_gauge_piece_health_by_players", 0x027CB6u, &krusty_balloon_gauge_piece_health_by_players_data, 1 },
	{ "krusty_balloon_animations", 0x027CBAu, &krusty_balloon_animations_data, 2 },
	{ "krusty_balloon_hit_boxes", 0x027CD4u, &krusty_balloon_hit_boxes_data, 8 },
	{ "krusty_balloon_hit_limits_by_players", 0x027D04u, &krusty_balloon_hit_limits_by_players_data, 1 },
	{ "krusty_balloon_quick_attack_chances_by_players", 0x027D08u, &krusty_balloon_quick_attack_chances_by_players_data, 1 },
	{ "krusty_balloon_fly_off_chances_by_rank", 0x027D0Cu, &krusty_balloon_fly_off_chances_by_rank_data, 1 },
	{ "krusty_balloon_speeds_by_rank", 0x027D1Cu, &krusty_balloon_speeds_by_rank_data, 1 },
	{ "krusty_balloon_throw_z_speeds", 0x027D2Cu, &krusty_balloon_throw_z_speeds_data, 2 },
	{ "stage_title_placements", 0x027E85u, &stage_title_placements_data, 8 },
	{ "goon_descent_starts", 0x0299F4u, &goon_descent_starts_data, 4 },
	{ "goon_from_back_xs", 0x029A72u, &goon_from_back_xs_data, 2 },
	{ "waiting_hat_goon_starts", 0x029A86u, &waiting_hat_goon_starts_data, 4 },
	{ "goon_walk_in_starts", 0x029AAEu, &goon_walk_in_starts_data, 4 },
	{ "delayed_goon_starts", 0x029AD2u, &delayed_goon_starts_data, 4 },
	{ "goon_entrances", 0x029B16u, &goon_entrances_data, 2 },
	{ "goon_side_entries", 0x029B68u, &goon_side_entries_data, 2 },
	{ "goon_run_in_starts", 0x029B7Eu, &goon_run_in_starts_data, 2 },
	{ "hat_goon_jump_in_starts", 0x029B98u, &hat_goon_jump_in_starts_data, 4 },
	{ "goon_drop_xs", 0x029BC8u, &goon_drop_xs_data, 2 },
	{ "umbrella_goon_xs", 0x029BE0u, &umbrella_goon_xs_data, 2 },
	{ "unused_goon_waits_by_rank", 0x029C2Eu, &unused_goon_waits_by_rank_data, 1 },
	{ "goon_strike_waits_by_players", 0x029C7Au, &goon_strike_waits_by_players_data, 1 },
	{ "goon_jump_attack_chances_by_rank", 0x029CA3u, &goon_jump_attack_chances_by_rank_data, 1 },
	{ "goon_hold_animations", 0x029CD3u, &goon_hold_animations_data, 1 },
	{ "shovel_goon_close_strike_waits_by_players", 0x029EE5u, &shovel_goon_close_strike_waits_by_players_data, 1 },
	{ "shovel_goon_far_strike_waits_by_players", 0x029EF4u, &shovel_goon_far_strike_waits_by_players_data, 1 },
	{ "goon_jump_in_xs", 0x029F9Bu, &goon_jump_in_xs_data, 2 },
	{ "goon_from_below_xs", 0x029FAFu, &goon_from_below_xs_data, 2 },
	{ "cemetery_umbrella_goon_xs", 0x029FC3u, &cemetery_umbrella_goon_xs_data, 2 },
	{ "fat_goon_entrances", 0x02B84Au, &fat_goon_entrances_data, 2 },
	{ "fat_goon_from_back_xs", 0x02B890u, &fat_goon_from_back_xs_data, 2 },
	{ "fat_goon_strike_waits_by_players", 0x02B974u, &fat_goon_strike_waits_by_players_data, 1 },
	{ "fat_goon_hold_animations", 0x02B995u, &fat_goon_hold_animations_data, 1 },
	{ "fat_goon_jump_in_xs", 0x02B9A5u, &fat_goon_jump_in_xs_data, 2 },
	{ "fat_goon_from_below_xs", 0x02B9B9u, &fat_goon_from_below_xs_data, 2 },
	{ "enemy_waves_end_enemies", 0x02B9F1u, &enemy_waves_end_enemies_data, 1 },
	{ "object_15_spawn_lists", 0x02B9FFu, &object_15_spawn_lists_data, 2 },
	{ "enemy_waves_next_wave_enemies", 0x02BA1Bu, &enemy_waves_next_wave_enemies_data, 1 },
	{ "cemetery_obstacle_xs", 0x02DB48u, &cemetery_obstacle_xs_data, 2 },
	{ "cemetery_obstacle_food", 0x02DB58u, &cemetery_obstacle_food_data, 1 },
	{ "moes_street_scenery_floor_edge_flags", 0x02DBE4u, &moes_street_scenery_floor_edge_flags_data, 1 },
	{ "police_car_door_lists", 0x02DC30u, &police_car_door_lists_data, 2 },
	{ "player_objects", 0x02DD8Du, &player_objects_data, 2 },
	{ "obstacle_heights", 0x02DDDBu, &obstacle_heights_data, 1 },
	{ "object_16_flags", 0x02DE63u, &object_16_flags_data, 1 },
	{ "running_animal_timings", 0x02DF31u, &running_animal_timings_data, 2 },
	{ "item_setups", 0x02FA0Cu, &item_setups_data, 2 },
	{ "food_jump_out_start_table", 0x02FA44u, &food_jump_out_start_table_data, 2 },
	{ "food_hit_kinds", 0x02FA8Cu, &food_hit_kinds_data, 1 },
	{ "girl_with_food_partners", 0x02FABEu, &girl_with_food_partners_data, 2 },
	{ "girl_with_food_food_drops", 0x02FAE6u, &girl_with_food_food_drops_data, 2 },
	{ "item_carrier_setups", 0x02FB38u, &item_carrier_setups_data, 2 },
	{ "item_carrier_items", 0x02FB50u, &item_carrier_items_data, 2 },
	{ "carried_item_kinds", 0x02FB76u, &carried_item_kinds_data, 1 },
	{ "bystanders", 0x02FB89u, &bystanders_data, 4 },
	{ "kent_brockman_damage_animations", 0x02FC5Du, &kent_brockman_damage_animations_data, 1 },
	{ "krustyland_child_limits_by_players", 0x02FD60u, &krustyland_child_limits_by_players_data, 1 },
	{ "clown_on_ball_pause_waits_by_rank", 0x02FE45u, &clown_on_ball_pause_waits_by_rank_data, 1 },
	{ "orbit_cosines", 0x02FE4Du, &orbit_cosines_data, 1 },
	{ "caged_gorilla_idle_animations", 0x02FEF9u, &caged_gorilla_idle_animations_data, 1 },
	{ "kind_97_timed_moves", 0x0319A9u, &kind_97_timed_moves_data, 4 },
	{ "object_18_behaviours", 0x0319FBu, &object_18_behaviours_data, 4 },
	{ "ghost_on_rope_drop_starts", 0x031A51u, &ghost_on_rope_drop_starts_data, 4 },
	{ "kind_91_appearances", 0x031A77u, &kind_91_appearances_data, 4 },
	{ "kind_97_entrances", 0x031B19u, &kind_97_entrances_data, 2 },
	{ "kind_97_hold_animations", 0x031B2Bu, &kind_97_hold_animations_data, 1 },
	{ "lumberjack_pause_loops_by_players", 0x031C2Du, &lumberjack_pause_loops_by_players_data, 1 },
	{ "gorilla_entrances", 0x031C5Cu, &gorilla_entrances_data, 4 },
	{ "gorilla_leap_speeds", 0x031C7Eu, &gorilla_leap_speeds_data, 2 },
	{ "knight_entrances", 0x031D18u, &knight_entrances_data, 4 },
	{ "knight_entrance_styles", 0x031D72u, &knight_entrance_styles_data, 2 },
	{ "kind_c7_sweep_ways", 0x031DC2u, &kind_c7_sweep_ways_data, 1 },
	{ "kind_c7_headings", 0x031DC9u, &kind_c7_headings_data, 1 },
	{ "kind_c7_sweep_rates", 0x031DD0u, &kind_c7_sweep_rates_data, 1 },
	{ "kind_c7_start_x", 0x031DD7u, &kind_c7_start_x_data, 2 },
	{ "kind_c7_hurt_shakes", 0x031DF9u, &kind_c7_hurt_shakes_data, 1 },
	{ "kind_c7_bob_up", 0x031DFDu, &kind_c7_bob_up_data, 1 },
	{ "kind_c7_bob_down", 0x031E1Du, &kind_c7_bob_down_data, 1 },
	{ "kind_c7_shot_waits", 0x031E3Du, &kind_c7_shot_waits_data, 1 },
	{ "belly_dancer_poses", 0x031F73u, &belly_dancer_poses_data, 2 },
	{ "barney_animations", 0x031F9Bu, &barney_animations_data, 1 },
	{ "kind_a1_entrance_steps", 0x0339CEu, &kind_a1_entrance_steps_data, 1 },
	{ "kind_a1_attack_delays_by_players", 0x033A11u, &kind_a1_attack_delays_by_players_data, 1 },
	{ "robot_pieces", 0x033A6Cu, &robot_pieces_data, 4 },
	{ "hit_spark_times", 0x033B28u, &hit_spark_times_data, 1 },
	{ "robot_sparks_by_frame_9d", 0x033B72u, &robot_sparks_by_frame_9d_data, 2 },
	{ "robot_sparks_by_frame_92", 0x033B98u, &robot_sparks_by_frame_92_data, 2 },
	{ "robot_sparks_by_frame_91", 0x033BD2u, &robot_sparks_by_frame_91_data, 2 },
	{ "robot_actions_after_hit", 0x033C14u, &robot_actions_after_hit_data, 1 },
	{ "robot_status_after_hit", 0x033C1Cu, &robot_status_after_hit_data, 1 },
	{ "robot_part_zooms", 0x033C7Eu, &robot_part_zooms_data, 1 },
	{ "channel_6_scenery_parts", 0x033CF2u, &channel_6_scenery_parts_data, 4 },
	{ "kind_b7_entrances", 0x033D8Eu, &kind_b7_entrances_data, 2 },
	{ "flying_saxophone_sweep_ways", 0x033DE2u, &flying_saxophone_sweep_ways_data, 1 },
	{ "flying_saxophone_headings", 0x033DE9u, &flying_saxophone_headings_data, 1 },
	{ "flying_saxophone_sweep_rates", 0x033DF0u, &flying_saxophone_sweep_rates_data, 1 },
	{ "flying_saxophone_descent_slowdowns", 0x033DF7u, &flying_saxophone_descent_slowdowns_data, 2 },
	{ "flying_saxophone_descent_y_speeds", 0x033E05u, &flying_saxophone_descent_y_speeds_data, 2 },
	{ "flying_saxophone_volley_shots", 0x033E23u, &flying_saxophone_volley_shots_data, 2 },
	{ "flying_saxophone_single_shots", 0x033E4Bu, &flying_saxophone_single_shots_data, 2 },
	{ "flying_saxophone_hurt_shakes", 0x033E69u, &flying_saxophone_hurt_shakes_data, 1 },
	{ "flying_saxophone_bob_up", 0x033E6Du, &flying_saxophone_bob_up_data, 1 },
	{ "flying_saxophone_bob_down", 0x033E8Du, &flying_saxophone_bob_down_data, 1 },
	{ "flying_saxophone_shot_waits", 0x033EADu, &flying_saxophone_shot_waits_data, 1 },
	{ "flying_saxophone_velocities", 0x033EB1u, &flying_saxophone_velocities_data, 4 },
	{ "flying_saxophone_shot_animations", 0x033F3Fu, &flying_saxophone_shot_animations_data, 1 },
	{ "flying_saxophone_shot_speeds", 0x033F45u, &flying_saxophone_shot_speeds_data, 2 },
	{ "rising_scenery_camera_xs", 0x033F5Bu, &rising_scenery_camera_xs_data, 2 },
	{ "unused_debug_tile_places", 0x03568Du, &unused_debug_tile_places_data, 2 },
	{ "object_1a_next_states", 0x035701u, &object_1a_next_states_data, 1 },
	{ "object_1a_states_after", 0x035706u, &object_1a_states_after_data, 1 },
	{ "object_1a_level_rows", 0x03570Bu, &object_1a_level_rows_data, 2 },
	{ "object_1a_chase_leg_times", 0x035743u, &object_1a_chase_leg_times_data, 1 },
	{ "object_1a_bounce_animations", 0x03576Fu, &object_1a_bounce_animations_data, 1 },
	{ "object_1a_pose_times", 0x035777u, &object_1a_pose_times_data, 1 },
	{ "object_1a_pose_animations", 0x03577Fu, &object_1a_pose_animations_data, 1 },
	{ "object_1a_leap_speeds", 0x035793u, &object_1a_leap_speeds_data, 1 },
	{ "object_1a_leap_heights", 0x0357A3u, &object_1a_leap_heights_data, 1 },
	{ "object_1a_repeat_animations", 0x0357E5u, &object_1a_repeat_animations_data, 1 },
	{ "object_1a_approach_times", 0x03580Du, &object_1a_approach_times_data, 1 },
	{ "object_1a_released_objects", 0x035831u, &object_1a_released_objects_data, 2 },
	{ "object_1a_launches", 0x03586Bu, &object_1a_launches_data, 2 },
	{ "object_1a_chain_links", 0x0358EBu, &object_1a_chain_links_data, 2 },
	{ "object_1a_path_choices", 0x035921u, &object_1a_path_choices_data, 1 },
	{ "object_1a_path_starts", 0x035929u, &object_1a_path_starts_data, 4 },
	{ "object_1a_path_times", 0x035935u, &object_1a_path_times_data, 1 },
	{ "object_1a_sines", 0x035EE8u, &object_1a_sines_data, 1 },
	{ "chain_link_offset_table", 0x035F78u, &chain_link_offset_table_data, 1 },
	{ "chain_link_offset_table_3", 0x035F91u, &chain_link_offset_table_3_data, 1 },
	{ "chain_link_offset_table_17", 0x035FFCu, &chain_link_offset_table_17_data, 1 },
	{ "door_spawn_lists", 0x036436u, &door_spawn_lists_data, 2 },
	{ "door_spawns", 0x03643Au, &door_spawns_data, 9 },
	{ "channel_6_scenery_door_openings", 0x03646Au, &channel_6_scenery_door_openings_data, 4 },
	{ "moes_street_scenery_door_openings", 0x0364E0u, &moes_street_scenery_door_openings_data, 4 },
	{ "kind_0f_door_openings", 0x03652Fu, &kind_0f_door_openings_data, 4 },
	{ "team_move_attack_states", 0x039DFFu, &team_move_attack_states_data, 1 },
	{ "object_1c_move_steps", 0x039E15u, &object_1c_move_steps_data, 1 },
	{ "object_1c_moves", 0x039E21u, &object_1c_moves_data, 4 },
	{ "team_move_animation_offsets", 0x039E67u, &team_move_animation_offsets_data, 1 },
	{ "pickup_vitality", 0x039ED7u, &pickup_vitality_data, 1 },
	{ "player_walk_velocities", 0x039F4Bu, &player_walk_velocities_data, 4 },
	{ "player_attack_boxes", 0x039FC3u, &player_attack_boxes_data, 2 },
	{ "team_move_box_widths", 0x039FFBu, &team_move_box_widths_data, 1 },
	{ "zoom_steps_address", 0x03A02Au, &zoom_steps_address_data, 2 },
	{ "stage_8_boss_state_starts", 0x03BA7Au, &stage_8_boss_state_starts_data, 2 },
	{ "stage_8_boss_stop_throwing_chances_by_players", 0x03BAF5u, &stage_8_boss_stop_throwing_chances_by_players_data, 1 },
	{ "stage_8_boss_bombs_by_players", 0x03BAF9u, &stage_8_boss_bombs_by_players_data, 1 },
	{ "stage_8_boss_run_speeds_by_players", 0x03BAFDu, &stage_8_boss_run_speeds_by_players_data, 1 },
	{ "stage_8_boss_hit_limits_address", 0x03BB01u, &stage_8_boss_hit_limits_address_data, 2 },
	{ "stage_8_boss_invulnerable_times_by_players", 0x03BB05u, &stage_8_boss_invulnerable_times_by_players_data, 1 },
	{ "stage_8_boss_run_skip_attack_chances_by_players", 0x03BB09u, &stage_8_boss_run_skip_attack_chances_by_players_data, 1 },
	{ "stage_8_boss_retreat_speeds_by_players", 0x03BB11u, &stage_8_boss_retreat_speeds_by_players_data, 1 },
	{ "stage_8_boss_walk_speeds_by_players", 0x03BB15u, &stage_8_boss_walk_speeds_by_players_data, 1 },
	{ "stage_8_boss_jump_speeds_by_players", 0x03BB19u, &stage_8_boss_jump_speeds_by_players_data, 1 },
	{ "stage_8_boss_dash_speeds_by_players", 0x03BB1Du, &stage_8_boss_dash_speeds_by_players_data, 1 },
	{ "stage_8_boss_jump_bomb_player_limits", 0x03BB21u, &stage_8_boss_jump_bomb_player_limits_data, 1 },
	{ "burns_robot_volleys_by_players", 0x03BBAAu, &burns_robot_volleys_by_players_data, 1 },
	{ "burns_robot_shot_y_speeds", 0x03BBC6u, &burns_robot_shot_y_speeds_data, 2 },
	{ "burns_robot_healths", 0x03BBD0u, &burns_robot_healths_data, 1 },
	{ "burns_robot_beaten_healths", 0x03BBD5u, &burns_robot_beaten_healths_data, 2 },
	{ "burns_robot_second_attack_chances_by_players", 0x03BBF3u, &burns_robot_second_attack_chances_by_players_data, 1 },
	{ "burns_robot_held_part_times", 0x03BBF7u, &burns_robot_held_part_times_data, 2 },
	{ "burns_robot_quick_attack_chances", 0x03BC17u, &burns_robot_quick_attack_chances_data, 2 },
	{ "burns_robot_animations", 0x03BC29u, &burns_robot_animations_data, 2 },
	{ "burns_robot_hit_boxes", 0x03BC95u, &burns_robot_hit_boxes_data, 2 },
	{ "burns_robot_walk_speeds", 0x03BD07u, &burns_robot_walk_speeds_data, 2 },
	{ "object_1d_parts", 0x03BD51u, &object_1d_parts_data, 8 },
	{ "scripted_object_scripts", 0x03D8C8u, &scripted_object_scripts_data, 2 },
	{ "rom_03DDA5", 0x03DDA5u, &rom_03DDA5_data, 1 },
	{ "football_player_speed_ranges_by_rank", 0x03DDAAu, &football_player_speed_ranges_by_rank_data, 1 },
	{ "bear_walk_table", 0x03DE63u, &bear_walk_table_data, 1 },
	{ "bear_charge_speeds_by_rank", 0x03DE80u, &bear_charge_speeds_by_rank_data, 2 },
	{ "rom_03DF35", 0x03DF35u, &rom_03DF35_data, 1 },
	{ "stage_3_boss_follow_up_chances_by_players", 0x03DF39u, &stage_3_boss_follow_up_chances_by_players_data, 1 },
	{ "story_scripts", 0x03F09Du, &story_scripts_data, 2 },
	{ "player_overhead_heights", 0x03FEA2u, &player_overhead_heights_data, 1 },
	{ "player_throw_heights", 0x03FEA6u, &player_throw_heights_data, 1 },
	{ "player_balloon_animations", 0x03FEAAu, &player_balloon_animations_data, 1 },
	{ "pair_balloon_players", 0x03FEAFu, &pair_balloon_players_data, 1 },
	{ "player_state_classes", 0x03FEBFu, &player_state_classes_data, 1 },
	{ "profile_moves", 0x0410E3u, &profile_moves_data, 2 },
	{ "profile_texts", 0x041106u, &profile_texts_data, 2 },
	{ "gauge_player_records", 0x041294u, &gauge_player_records_data, 2 },
	{ "gauge_pictures", 0x041318u, &gauge_pictures_data, 2 },
	{ "continue_digit_pictures", 0x041525u, &continue_digit_pictures_data, 2 },
	{ "rank_by_players", 0x0418D5u, &rank_by_players_data, 1 },
	{ "rank_by_scene", 0x0418D9u, &rank_by_scene_data, 1 },
	{ "rank_step_times", 0x0418E5u, &rank_step_times_data, 2 },
	{ "palette_effects", 0x05C000u, &palette_effects_data, 2 },
	{ "test_menu_cursor_steps", 0x05E526u, &test_menu_cursor_steps_data, 1 },
	{ "test_mode_hex_digit_tiles", 0x05F5B2u, &test_mode_hex_digit_tiles_data, 1 },
	{ "test_mode_texts", 0x05F5C2u, &test_mode_texts_data, 2 },
	{ "test_mode_words", 0x05F95Eu, &test_mode_words_data, 2 },
	{ "coin_setting_coin_digits", 0x05FAC8u, &coin_setting_coin_digits_data, 1 },
	{ "coin_setting_credit_digits", 0x05FADAu, &coin_setting_credit_digits_data, 1 },
	{ "eeprom_address_signals", 0x05FD24u, &eeprom_address_signals_data, 1 },
	{ "eeprom_data_signals", 0x05FD33u, &eeprom_data_signals_data, 1 },
	{ "eeprom_wait_signal", 0x05FD48u, &eeprom_wait_signal_data, 1 },
	{ "graphics_rom_sums", 0x05FDD9u, &graphics_rom_sums_data, 2 },
	{ "graphics_rom_result_places", 0x05FDE5u, &graphics_rom_result_places_data, 2 },
	{ "sprite_rom_read_banks", 0x05FDF1u, &sprite_rom_read_banks_data, 1 },
	{ "game_start_draw_portraits_table", 0x05FE0Bu, &game_start_draw_portraits_table_data, 2 },
	{ "game_start_join_players_table", 0x05FE5Bu, &game_start_join_players_table_data, 2 },
	{ "player_select_show_cursor_table", 0x05FE6Fu, &player_select_show_cursor_table_data, 2 },
	{ "palette_request_handlers", 0x07B747u, &palette_request_handlers_data, 2 },
	{ "rom_13c_sum", 0x07E3A3u, &rom_13c_sum_data, 2 },
	{ "rom_15c_sum", 0x07E3A5u, &rom_15c_sum_data, 2 },
	{ "rom_16c_sum", 0x07E3A7u, &rom_16c_sum_data, 2 },
	{ "rom_17c_sum", 0x07E3A9u, &rom_17c_sum_data, 2 },
	{ "update_controls_table", 0x07E3B5u, &update_controls_table_data, 2 },
	{ "hex_digit_tiles", 0x07E3BDu, &hex_digit_tiles_data, 1 },
	{ "score_additions", 0x07E3CDu, &score_additions_data, 2 },
	{ "player_presses", 0x07E3E3u, &player_presses_data, 2 },
	{ "hurt_effect_rows", 0x07E4C0u, &hurt_effect_rows_data, 2 },
	{ "step_sprite_priorities", 0x07E50Eu, &step_sprite_priorities_data, 1 },
	{ "shadow_sprites", 0x07E51Fu, &shadow_sprites_data, 4 },
	{ "demos", 0x07E641u, &demos_data, 2 },
	{ "scene_routines", 0x07E773u, &scene_routines_data, 4 },
	{ "player_records", 0x07E7BDu, &player_records_data, 2 },
	{ "step_scenes", 0x07E849u, &step_scenes_data, 1 },
	{ "layer_maps", 0x07EC59u, &layer_maps_data, 2 },
	{ "layers", 0x07EC5Du, &layers_data, 18 },
	{ "block_scenes_a", 0x07EC85u, &block_scenes_a_data, 2 },
	{ "block_scenes_b", 0x07ECA5u, &block_scenes_b_data, 2 },
	{ "layer_modes", 0x07EF11u, &layer_modes_data, 2 },
	{ "tile_pictures", 0x07EF71u, &tile_pictures_data, 2 },
	{ "spawn_list_places", 0x07EF78u, &spawn_list_places_data, 2 },
	{ "enemy_speeds_by_rank", 0x07EF90u, &enemy_speeds_by_rank_data, 1 },
	{ "object_list_sizes", 0x07EFB0u, &object_list_sizes_data, 1 },
	{ "object_lists", 0x07EFB4u, &object_lists_data, 2 },
	{ "enemy_limits_by_difficulty", 0x07EFBCu, &enemy_limits_by_difficulty_data, 1 },
	{ "extra_enemies_by_scene", 0x07EFC4u, &extra_enemies_by_scene_data, 1 },
	{ "cemetery_enemy_limits_by_players", 0x07EFD0u, &cemetery_enemy_limits_by_players_data, 1 },
	{ "attackers_per_player", 0x07EFEDu, &attackers_per_player_data, 1 },
	{ "sines", 0x07F01Du, &sines_data, 1 },
	{ "sines_20", 0x07F05Eu, &sines_20_data, 1 },
	{ "arctangents", 0x07F09Fu, &arctangents_data, 1 },
	{ "climb_speeds", 0x07F0E0u, &climb_speeds_data, 1 },
	{ "enemy_banks", 0x07F354u, &enemy_banks_data, 1 },
	{ "object_list_1_banks", 0x07F495u, &object_list_1_banks_data, 1 },
	{ "child_object_banks", 0x07F531u, &child_object_banks_data, 1 },
	{ "stage_event_banks", 0x07F566u, &stage_event_banks_data, 1 },
	{ "action_banks", 0x07F605u, &action_banks_data, 1 },
	{ "unused_object_banks", 0x07F646u, &unused_object_banks_data, 1 },
	{ "block_tile_flags", 0x07F665u, &block_tile_flags_data, 1 },
	{ "reset_vector", 0x07FFFEu, &reset_vector_data, 2 },
};

const size_t game_table_count = 298;
