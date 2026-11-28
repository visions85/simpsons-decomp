/**
 *    Name:        scenes/stage_8_scenes.c
 *    Description: stage 8's opening and the scene after its last boss
 *    Version:     0.1.0
 *    Created:     06-11-2026
 *    Modified:    27-11-2026
 *    Author:      Sebastian Toyos
 *
 *    The Simpsons (arcade, Konami 1991): the game's 053248 program decompiled into C by
 *    tools/decompile.py, with the names of symbols.txt.
 */
#include "game.h"

/* Stage 8's opening: stops the sound, loads its colours and clears the screen. */
void stage_8_start_set_up(uint16_t *p_x, uint16_t *p_u)
{
	uint16_t u = (uint16_t)*p_u;
	uint16_t command = 0, ignored16 = 0, job = 0, request = 0, scroll_x = 0, scroll_y = 0, u_2 = 0, x = 0;
	uint8_t old_scene_state = 0;

	job = 0u;
	vector_queue_job(job);
	command = 0u;
	vector_queue_sound_always(command);
	palette_request_kind = 1u;
	request = 0xE91u;
	vector_palette_request(u, request);
	scroll_x = 0xFFF0u;
	vector_set_scroll_x(scroll_x);
	scroll_y = 0u;
	layer_b_scroll_x = 0u;
	vector_set_scroll_y(scroll_y);
	layer_b_scroll_y = 0x100u;
	layer_b_edges_on = 1u;
	layer_rows_on = 1u;
	vector_clear_objects(&ignored16, &u_2);
	x = vector_clear_sprites();
	old_scene_state = io_read8(scene_state);
	io_write8(scene_state, old_scene_state + 1u);
	*p_x = x;
	*p_u = u_2;
}

/* Stage 8's opening: the power plant's area 0, the kind-A4 objects, the kind-13 object and the players
   who played, then the music (9600). */
void stage_8_start_show(uint16_t *p_default_object, uint16_t *p_u)
{
	uint16_t default_object = (uint16_t)*p_default_object;
	uint16_t u = (uint16_t)*p_u;
	uint32_t zero = 0, negative = 0, overflow = 0, carry = 0;
	uint16_t command = 0, ignored16 = 0, ignored16_2 = 0, layer_and_columns = 0, object = 0, record_number = 0, rider_record = 0, u_2 = 0;
	uint8_t riders_left = 0, old_scene_state = 0;

	if (layer_clear_pending != 0u)
		return;
	io_write8(colour_bases_back_sprites_fixed, 0x3Fu);
	io_write8(colour_bases_layers_a_b, 0x36u);
	map_scene = 0x8Du;
	map_area = 0u;
	vector_set_layer_modes();
	layer_and_columns = 0x26u;
	vector_draw_layer_strips(layer_and_columns, &ignored16, &ignored16_2);
	layer_and_columns = 0x126u;
	vector_draw_layer_strips(layer_and_columns, &default_object, &u_2);
	io_write8(colour_bases_back_sprites_fixed, 0x13u);
	io_write8(colour_bases_layers_a_b, 0x2Cu);
	record_number = 0x2E26u;
	scene_put_placement(default_object, record_number);
	record_number = 0x2F26u;
	scene_put_placement(default_object, record_number);
	record_number = 0x3026u;
	object = scene_put_placement(default_object, record_number);
	OBJECT(object)->flags |= 8u;
	OBJECT(object)->shadow_player = 1u;
	record_number = 0x3126u;
	scene_put_placement(default_object, record_number);
	rider_record = 0x3226u;
	object = scene_put_placement(default_object, rider_record);
	OBJECT(object)->attributes = 0x10u;
	scene_riders_left = 4u;
	rider_bits = players_present;
	rider_kind = 0x2Au;
	do
	{
		if ((rider_bits & 1u) != 0u)
		{
			rider_record = (rider_record & 0xFFu) | ((uint32_t)rider_kind << 8);
			object = scene_put_placement(default_object, rider_record);
			OBJECT(object)->flags |= 8u;
			OBJECT(object)->action = scene_riders_left * 0x10u + 0x10u;
		}
		rider_bits = rider_bits >> 1;
		rider_kind++;
		riders_left = scene_riders_left;
		scene_riders_left = riders_left - 1u;
	} while (riders_left != 1u);
	command = 0x9600u;
	vector_queue_sound(command, &zero, &negative, &overflow, &carry);
	io_write16(scene_layer_b_speed, 0x400u);
	old_scene_state = io_read8(scene_state);
	io_write8(scene_state, old_scene_state + 1u);
	*p_default_object = default_object;
	*p_u = u_2;
}

/* Stage 8's opening: the view goes down, slowing, the players with it; at the bottom one of the kind-A4
   objects turns into the kind-9C character and jumps out. */
void stage_8_start_descend(uint16_t *p_object, uint16_t *p_player_states)
{
	uint16_t player_states = (uint16_t)*p_player_states;
	uint32_t carry = 0;
	uint16_t descent_speed = 0, ignored16 = 0, object = 0, scroll_y_low = 0;
	uint8_t old_scene_state = 0, objects_left = 0;
	uint16_t old_descent_speed = 0, descent_step = 0, object_speed = 0;
	uint32_t layer_b_scroll_y_halfword = 0;

	stage_8_start_run_players(&ignored16, &player_states);
	old_descent_speed = io_read16(scene_layer_b_speed);
	descent_speed = old_descent_speed - 9u;
	if ((int16_t)descent_speed <= 9)
		descent_speed = 9u;
	io_write16(scene_layer_b_speed, descent_speed);
	scroll_y_low = (((uint32_t)(layer_b_scroll_y & 0xFFu) << 8u) | layer_b_scroll_y_fraction);
	descent_step = io_read16(scene_layer_b_speed);
	carry = scroll_y_low < descent_step;
	layer_b_scroll_y_halfword = scroll_y_low - descent_step;
	layer_b_scroll_y = (layer_b_scroll_y & 0xFF00u) | ((layer_b_scroll_y_halfword >> 8u) & 0xFFu);
	layer_b_scroll_y_fraction = (uint8_t)layer_b_scroll_y_halfword;
	layer_b_scroll_y = (layer_b_scroll_y & 0xFFu) | (((uint16_t)((uint32_t)(uint8_t)(((uint16_t)((uint32_t)(uint8_t)(layer_b_scroll_y >> 8u) << 8) >> 8) - carry) << 8) >> 8 & 0xFFu) << 8u);
	if ((int16_t)layer_b_scroll_y <= 0x20)
	{
		OBJECT(OBJECT_ADDRESS(26))->kind = 0x9Cu;
		OBJECT(OBJECT_ADDRESS(26))->animation = 0x83u;
		OBJECT(OBJECT_ADDRESS(26))->x_speed = 0x300;
		OBJECT(OBJECT_ADDRESS(26))->z_speed = 0x200;
		io_write16(scene_wait, 0x80u);
		layer_b_scroll_y = 0x20u;
		layer_b_scroll_y_fraction = 0u;
		old_scene_state = io_read8(scene_state);
		io_write8(scene_state, old_scene_state + 1u);
	}
	object = OBJECT_ADDRESS(26);
	scene_objects_left = 4u;
	do
	{
		object_speed = io_read16(scene_layer_b_speed);
		OBJECT(object)->z_speed = 0u - object_speed;
		object += 0x60u;
		objects_left = scene_objects_left;
		scene_objects_left = objects_left - 1u;
	} while (objects_left != 1u);
	*p_object = object;
	*p_player_states = player_states;
}

/* Stage 8's opening: the descent is over. */
void stage_8_start_stop(uint16_t *p_object, uint16_t *p_player_states)
{
	uint16_t player_states = (uint16_t)*p_player_states;
	uint8_t stop_speed = 0, stop_speed_high = 0;
	uint16_t object = 0;
	uint8_t objects_left = 0, old_scene_state = 0;

	object = OBJECT_ADDRESS(27);
	scene_objects_left = 3u;
	stop_speed = 0u;
	stop_speed_high = 0u;
	do
	{
		OBJECT(object)->z_speed = (uint32_t)stop_speed_high << 8;
		object += 0x60u;
		objects_left = scene_objects_left;
		scene_objects_left = objects_left - 1u;
	} while (objects_left != 1u);
	stage_8_start_run_players(&object, &player_states);
	old_scene_state = io_read8(scene_state);
	io_write8(scene_state, old_scene_state + 1u);
	*p_object = object;
	*p_player_states = player_states;
}

/* Stage 8's opening: the kind-9C character lands (sound 6000) and runs. */
uint16_t stage_8_start_landing(void)
{
	uint32_t zero = 0, negative = 0, overflow = 0, carry = 0;
	uint16_t command = 0, object = 0;
	uint8_t old_scene_state = 0;
	uint16_t z = 0;

	object = OBJECT_ADDRESS(26);
	vector_apply_gravity(object);
	z = OBJECT(object)->z;
	if ((int16_t)z > 0x38)
		return object;
	OBJECT(object)->animation = 0x81u;
	OBJECT(object)->z_speed = 0;
	command = 0x6000u;
	vector_queue_sound(command, &zero, &negative, &overflow, &carry);
	OBJECT(OBJECT_ADDRESS(30))->flags = 0u;
	OBJECT(object)->animation = 0x81u;
	old_scene_state = io_read8(scene_state);
	io_write8(scene_state, old_scene_state + 1u);
	return object;
}

/* Stage 8's opening: the kind-9C character runs off the screen. */
void stage_8_start_run_off(uint16_t *p_object, uint16_t *p_player_states)
{
	uint16_t player_states = (uint16_t)*p_player_states;
	uint16_t ignored16 = 0, object = 0;
	uint8_t old_scene_state = 0;

	stage_8_start_run_players(&ignored16, &player_states);
	object = OBJECT_ADDRESS(26);
	if ((int16_t)OBJECT(OBJECT_ADDRESS(26))->x >= 0x150)
	{
		io_write16(scene_wait, 0x80u);
		OBJECT(object)->flags = 0u;
		old_scene_state = io_read8(scene_state);
		io_write8(scene_state, old_scene_state + 1u);
	}
	*p_object = object;
	*p_player_states = player_states;
}

/* Stage 8's opening: runs the players for the last 128 frames, then ends the scene (no scenario reaches
   its end here). */
void stage_8_start_wait_end(uint16_t *p_x, uint16_t *p_player_states)
{
	uint16_t player_states = (uint16_t)*p_player_states;
	uint16_t x = 0;
	uint16_t end_wait = 0;

	end_wait = io_read16(scene_wait);
	io_write16(scene_wait, end_wait - 1u);
	if (end_wait != 1u)
		stage_8_start_run_players(&x, &player_states);
	else
		stage_8_start_finish(&x, &player_states);
	*p_x = x;
	*p_player_states = player_states;
}

/* Stage 8's opening is over: the scene's variables, the sound and the objects cleared. */
void stage_8_start_finish(uint16_t *p_x, uint16_t *p_u)
{
	uint32_t zero = 0, negative = 0, overflow = 0, carry = 0;
	uint16_t clear_from = 0, clear_to = 0, command = 0, count = 0, u = 0, x = 0;

	clear_from = scene_state;
	clear_to = scene_substate;
	io_write8(scene_state, 0u);
	count = 0x1Fu;
	while (count != 0u)
	{
		mem_write8(clear_to, mem_read8(clear_from));
		clear_from++;
		clear_to++;
		count--;
	}
	command = 0u;
	vector_queue_sound(command, &zero, &negative, &overflow, &carry);
	vector_clear_objects(&x, &u);
	scene_running = 0u;
	*p_x = x;
	*p_u = u;
}

/* Stage 8's opening: runs the players' objects by their state. */
void stage_8_start_run_players(uint16_t *p_object, uint16_t *p_player_states)
{
	uint16_t player_states = (uint16_t)*p_player_states;
	uint16_t object = 0;
	uint8_t players_to_run = 0;
	uint8_t state = 0, players_left = 0;

	players_to_run = 4u;
	object = OBJECT_ADDRESS(22);
	do
	{
		if ((int8_t)OBJECT(object)->flags < 0)
		{
			player_states = stage_8_start_run_players_states_ADDRESS;
			state = OBJECT(object)->state;
			switch ((int8_t)(uint8_t)((uint32_t)state << 1))
			{
			case 0:
				stage_8_start_player_ride(object);
				break;
			case 2:
				stage_8_start_player_drop(object);
				break;
			case 4:
				stage_8_start_player_look(object);
				break;
			case 6:
				stage_8_start_player_turn(object);
				break;
			case 8:
				stage_8_start_player_run(object);
				break;
			case 10:
				stage_8_start_player_gone(object);
				break;
			case 12:
				stage_8_end_set_up(&object, &player_states);
				break;
			case 14:
				stage_8_end_show(&object, &player_states);
				break;
			case 16:
				stage_8_end_hold();
				break;
			case 18:
				stage_8_end_switch_view(&object, &player_states);
				break;
			case 20:
				stage_8_end_show_kind_13(&object, &player_states);
				break;
			case 22:
				stage_8_end_reunion(&object, &player_states);
				break;
			case 24:
				stage_8_end_run_family(&object, &player_states);
				break;
			case 26:
				stage_8_end_finish(&object, &player_states);
				break;
			case -116:
				stage_1_end_start();
				break;
			case -114:
				player_states = stage_1_end_put_police_car(player_states);
				break;
			case -112:
				object = stage_1_end_move_police_car(object);
				break;
			case -110:
				stage_1_end_wait();
				break;
			case -108:
				object = stage_1_end_car_sound(object);
				break;
			case -106:
			case -78:
				scene_clear(&object, &player_states);
				break;
			case -104:
				stage_2_end_set_up(&object, &player_states);
				break;
			case -102:
			case -74:
				stage_end_jump_away(&object, &player_states);
				break;
			case -100:
				stage_2_end_show_area_3(&object, &player_states);
				break;
			case -98:
				stage_2_end_put_players(object);
				break;
			case -96:
			case -94:
				stage_2_end_players_look_around(&object, &player_states);
				break;
			case -92:
				scene_end(&object, &player_states);
				break;
			case -90:
				object = stage_end_put_jumpers(object);
				break;
			case -88:
				stage_end_run_jumpers(&object, &player_states);
				break;
			case -86:
				player_states = stage_end_jumper_wait(object, player_states);
				break;
			case -84:
				stage_end_jumper_fly(object);
				break;
			case -82:
				stage_end_jumper_last_leg(object);
				break;
			case -80:
				stage_end_jumper_vanish(object);
				break;
			case -76:
				stage_5_end_set_up(&object, &player_states);
				break;
			case -72:
				stage_5_end_show_players(&object, &player_states);
				break;
			case -70:
				player_states = stage_5_end_fade(player_states);
				break;
			case -68:
				stage_5_end_finish(&object, &player_states);
				break;
			case -66:
				stage_6_end_start();
				break;
			case -64:
				player_states = stage_6_end_effect(player_states);
				break;
			case -62:
				stage_6_end_finish(&object, &player_states);
				break;
			case -60:
				stage_6_wake_set_up(&object, &player_states);
				break;
			case -58:
				stage_6_wake_show_players(&object, &player_states);
				break;
			case -56:
				stage_6_wake_start();
				break;
			case -54:
				stage_6_wake_wave(&object, &player_states);
				break;
			case -52:
				post_bonus_2_scene_set_up(&object, &player_states);
				break;
			case -50:
				post_bonus_2_scene_show(&object, &player_states);
				break;
			case -48:
				post_bonus_2_scene_wait();
				break;
			case -46:
				post_bonus_2_scene_pan();
				break;
			case -44:
				post_bonus_2_scene_finish();
				break;
			case -42:
				object = stage_7_scene_set_up();
				break;
			case -40:
				stage_7_scene_wait_scroll();
				break;
			case -38:
				stage_7_scene_wait_signal();
				break;
			case -36:
				stage_7_scene_lift(&object, &player_states);
				break;
			case -34:
				stage_7_scene_wait_train();
				break;
			case -32:
				stage_7_scene_put_chain(&object, &player_states);
				break;
			case -30:
				stage_7_scene_move_chain(&object, &player_states);
				break;
			case -28:
				stage_7_scene_chain_done();
				break;
			case -26:
				stage_7_end_set_up(&object, &player_states);
				break;
			case -24:
				stage_7_end_show(&object, &player_states);
				break;
			case -22:
				stage_7_end_board(object);
				break;
			case -20:
				object = stage_7_end_take_off();
				break;
			case -18:
				stage_7_end_slow_down(&object, &player_states);
				break;
			case -16:
				stage_7_end_finish(&object, &player_states);
				break;
			case -14:
				stage_8_start_set_up(&object, &player_states);
				break;
			case -12:
				stage_8_start_show(&object, &player_states);
				break;
			case -10:
				stage_8_start_descend(&object, &player_states);
				break;
			case -8:
				stage_8_start_stop(&object, &player_states);
				break;
			case -6:
				object = stage_8_start_landing();
				break;
			case -4:
				stage_8_start_run_off(&object, &player_states);
				break;
			case -2:
				stage_8_start_wait_end(&object, &player_states);
				break;
			}
		}
		object += 0x60u;
		players_left = players_to_run;
		players_to_run = players_left - 1u;
	} while (players_left != 1u);
	*p_object = object;
	*p_player_states = player_states;
}

/* Stage 8's opening: a player comes down with the view. */
void stage_8_start_player_ride(uint16_t object)
{
	uint8_t state = 0;
	uint16_t z = 0, descent_speed = 0;

	z = OBJECT(object)->z;
	if ((int16_t)z > 0xBF)
	{
		descent_speed = io_read16(scene_layer_b_speed);
		OBJECT(object)->z_speed = 0u - descent_speed;
		return;
	}
	OBJECT(object)->animation = 0x97u;
	OBJECT(object)->z_speed = 0;
	state = OBJECT(object)->state;
	OBJECT(object)->state = state + 1u;
}

/* Stage 8's opening: a player drops to the floor and says something. */
void stage_8_start_player_drop(uint16_t object)
{
	uint32_t zero = 0, negative = 0, overflow = 0, carry = 0;
	uint16_t command = 0;
	uint8_t kind = 0, state = 0;
	uint16_t z = 0, landing_shout = 0;

	vector_apply_gravity(object);
	z = OBJECT(object)->z;
	if ((int16_t)z > 0x38)
		return;
	OBJECT(object)->animation = 0xD4u;
	OBJECT(object)->z_speed = 0;
	kind = OBJECT(object)->kind;
	landing_shout = kind + 0x3F24u;
	command = landing_shout;
	vector_queue_sound(command, &zero, &negative, &overflow, &carry);
	state = OBJECT(object)->state;
	OBJECT(object)->state = state + 1u;
}

/* Stage 8's opening: a player looks around. */
void stage_8_start_player_look(uint16_t object)
{
	uint8_t frame = 0, state = 0;

	frame = OBJECT(object)->frame;
	if (frame == 3u)
	{
		OBJECT(object)->animation = 0xDFu;
		OBJECT(object)->action_step = 0x60u;
		state = OBJECT(object)->state;
		OBJECT(object)->state = state + 1u;
	}
}

/* Stage 8's opening: a player turns after 96 frames. */
void stage_8_start_player_turn(uint16_t object)
{
	uint8_t action_step = 0, state = 0;

	action_step = OBJECT(object)->action_step;
	OBJECT(object)->action_step = action_step - 1u;
	if (action_step == 1u)
	{
		OBJECT(object)->animation = 0xDCu;
		state = OBJECT(object)->state;
		OBJECT(object)->state = state + 1u;
	}
}

/* Stage 8's opening: a player runs off to the right (no scenario reaches it). */
void stage_8_start_player_run(uint16_t object)
{
	uint8_t animation_flags = 0, state = 0;

	animation_flags = OBJECT(object)->animation_flags;
	if ((animation_flags & 1u) != 0u)
	{
		OBJECT(object)->animation = 0x81u;
		OBJECT(object)->x_speed = 0x300;
		OBJECT(object)->attributes = 0u;
		state = OBJECT(object)->state;
		OBJECT(object)->state = state + 1u;
	}
}

/* Stage 8's opening: a player past the right edge is gone (no scenario reaches it). */
void stage_8_start_player_gone(uint16_t object)
{
	uint16_t player_x = 0;

	player_x = OBJECT(object)->x;
	if ((int16_t)player_x >= 0x150)
		OBJECT(object)->flags = 0u;
}

/* The scene after stage 8's last boss: stops the sound, clears the tiles, loads its colours and clears
   the screen. */
void stage_8_end_set_up(uint16_t *p_x, uint16_t *p_u)
{
	uint16_t clear_from = 0, clear_to = 0, command = 0, count = 0, ignored16 = 0, job = 0, request = 0, scroll_x = 0, scroll_y = 0, u = 0, x = 0;
	uint8_t old_scene_state = 0;

	job = 0u;
	vector_queue_job(job);
	command = 0u;
	vector_queue_sound_always(command);
	clear_from = palette_jobs;
	clear_to = 0x3C01u;
	io_write8(palette_jobs, 0u);
	count = 0x1FFu;
	while (count != 0u)
	{
		mem_write8(clear_to, mem_read8(clear_from));
		clear_from++;
		clear_to++;
		count--;
	}
	palette_request_kind = 1u;
	request = 0xE8Fu;
	vector_palette_request(count, request);
	scroll_x = 0xFFF0u;
	vector_set_scroll_x(scroll_x);
	scroll_y = 0u;
	vector_set_scroll_y(scroll_y);
	vector_clear_objects(&ignored16, &u);
	x = vector_clear_sprites();
	old_scene_state = io_read8(scene_state);
	io_write8(scene_state, old_scene_state + 1u);
	*p_x = x;
	*p_u = u;
}

/* The scene after stage 8's last boss: the power plant's area 2 with the kind-13 object and the music
   (9600). */
void stage_8_end_show(uint16_t *p_default_object, uint16_t *p_u)
{
	uint16_t default_object = (uint16_t)*p_default_object;
	uint16_t u = (uint16_t)*p_u;
	uint32_t zero = 0, negative = 0, overflow = 0, carry = 0;
	uint16_t command = 0, ignored16 = 0, ignored16_2 = 0, layer_and_columns = 0, object = 0, record_number = 0, u_2 = 0;
	uint8_t old_scene_state = 0;

	if (layer_clear_pending != 0u)
		return;
	io_write8(colour_bases_back_sprites_fixed, 0x3Fu);
	io_write8(colour_bases_layers_a_b, 0x36u);
	map_scene = 0x8Du;
	map_area = 2u;
	vector_set_layer_modes();
	layer_and_columns = 0x26u;
	vector_draw_layer_strips(layer_and_columns, &ignored16, &ignored16_2);
	layer_and_columns = 0x126u;
	vector_draw_layer_strips(layer_and_columns, &default_object, &u_2);
	record_number = 0x2326u;
	object = scene_put_placement(default_object, record_number);
	OBJECT(object)->attributes = 0x10u;
	io_write8(colour_bases_back_sprites_fixed, 0x13u);
	io_write8(colour_bases_layers_a_b, 0x2Cu);
	command = 0x9600u;
	vector_queue_sound(command, &zero, &negative, &overflow, &carry);
	io_write16(scene_wait, 0x30u);
	old_scene_state = io_read8(scene_state);
	io_write8(scene_state, old_scene_state + 1u);
	*p_default_object = default_object;
	*p_u = u_2;
}

/* The scene after stage 8's last boss: holds the kind-13 object's picture. */
void stage_8_end_hold(void)
{
	uint8_t old_scene_state = 0;
	uint16_t hold_wait = 0;

	OBJECT(OBJECT_ADDRESS(8))->animation_flags |= 0x40u;
	hold_wait = io_read16(scene_wait);
	io_write16(scene_wait, hold_wait - 1u);
	if (hold_wait == 1u)
	{
		io_write16(scene_wait, 0x60u);
		old_scene_state = io_read8(scene_state);
		io_write8(scene_state, old_scene_state + 1u);
	}
}

/* The scene after stage 8's last boss: moves layer B and clears the objects. */
void stage_8_end_switch_view(uint16_t *p_x, uint16_t *p_u)
{
	uint16_t ignored16 = 0, ignored16_2 = 0, layer_and_columns = 0, u = 0, x = 0;
	uint8_t old_scene_state = 0;

	io_write8(colour_bases_back_sprites_fixed, 0x3Fu);
	io_write8(colour_bases_layers_a_b, 0x36u);
	layer_b_scroll_x = 0x120u;
	layer_b_last_scroll_x = 0x120u;
	layer_b_offset_x = 0u;
	layer_and_columns = 0x126u;
	vector_draw_layer_strips(layer_and_columns, &ignored16, &ignored16_2);
	vector_clear_objects(&ignored16, &u);
	io_write16(scene_wait, 0x60u);
	x = clear_child_objects();
	old_scene_state = io_read8(scene_state);
	io_write8(scene_state, old_scene_state + 1u);
	*p_x = x;
	*p_u = u;
}

/* The scene after stage 8's last boss: back to the scene, the kind-13 objects in it. */
void stage_8_end_show_kind_13(uint16_t *p_default_object, uint16_t *p_u)
{
	uint16_t default_object = (uint16_t)*p_default_object;
	uint16_t u = (uint16_t)*p_u;
	uint16_t ignored16 = 0, ignored16_2 = 0, layer_and_columns = 0, record_number = 0, u_2 = 0;
	uint8_t old_scene_state = 0;
	uint16_t view_wait = 0;

	io_write8(colour_bases_back_sprites_fixed, 0x13u);
	io_write8(colour_bases_layers_a_b, 0x2Cu);
	view_wait = io_read16(scene_wait);
	io_write16(scene_wait, view_wait - 1u);
	if (view_wait != 1u)
		return;
	io_write8(colour_bases_back_sprites_fixed, 0x3Fu);
	io_write8(colour_bases_layers_a_b, 0x36u);
	layer_b_scroll_x = 0xFFF0u;
	layer_b_last_scroll_x = 0xFFF0u;
	layer_b_offset_x = 0u;
	layer_and_columns = 0x126u;
	vector_draw_layer_strips(layer_and_columns, &ignored16, &ignored16_2);
	vector_clear_objects(&default_object, &u_2);
	record_number = 0x2426u;
	scene_put_placement(default_object, record_number);
	record_number = 0x2526u;
	scene_put_placement(default_object, record_number);
	record_number = 0x2626u;
	scene_put_placement(default_object, record_number);
	io_write16(scene_wait, 0x100u);
	old_scene_state = io_read8(scene_state);
	io_write8(scene_state, old_scene_state + 1u);
	*p_default_object = default_object;
	*p_u = u_2;
}

/* The scene after stage 8's last boss: back where the fight ended, Maggie, Mr. Burns and the family: one
   player who played picked at random to get Maggie, the others walking in. */
void stage_8_end_reunion(uint16_t *p_object, uint16_t *p_extra_record)
{
	uint16_t object = (uint16_t)*p_object;
	uint16_t extra_record = (uint16_t)*p_extra_record;
	uint32_t zero = 0, negative = 0, overflow = 0, carry = 0;
	uint8_t bit = 0, blink_flags = 0, count = 0, present = 0, scroll_x_high = 0, scroll_x_low = 0, scroll_y_high = 0, scroll_y_low = 0, shifts = 0, stop_offset_high = 0, stop_offset_low = 0;
	uint16_t command = 0, ignored16 = 0, ignored16_2 = 0, layer_and_columns = 0, request = 0;
	uint8_t picked = 0, picked_number = 0, players_left = 0, picked_bit = 0, discarded_read = 0, old_picked_bits = 0, extras_left = 0, extras_left_before = 0, old_scene_state = 0;
	uint16_t reunion_wait = 0, saved_scroll_x = 0, saved_scroll_y = 0, walker_spot_x = 0, walker_x = 0, walker_spot_y = 0, walker_y = 0, old_walker_x = 0, next_walker_x = 0, old_stop_offset = 0, walker_stop_offset = 0, taker_spot_x = 0, taker_x = 0, taker_spot_y = 0, taker_y = 0, stander_spot_x = 0, stander_x = 0, stander_spot_y = 0, stander_y = 0, old_stander_x = 0, next_stander_x = 0, extra_spot_x = 0, extra_x = 0, extra_spot_y = 0, extra_y = 0, old_extra_x = 0, next_extra_x = 0, old_extra_offset = 0, extra_stop_offset = 0, slow_spot_x = 0, slow_extra_x = 0, slow_spot_y = 0, slow_extra_y = 0, old_slow_offset = 0, slow_stop_offset = 0, maggie_spot_x = 0, maggie_x = 0, maggie_spot_y = 0, maggie_y = 0, spot_x = 0, spot_y = 0, record_place = 0, kind_and_animation = 0, after_look = 0, spot_x_read = 0, x_place = 0, extra_x_sum = 0, spot_y_read = 0, y_place = 0, extra_y_sum = 0, wait_place = 0, stop_place = 0;
	uint32_t kind_halfword = 0, kind_halfword_2 = 0, kind_halfword_3 = 0, kind_halfword_4 = 0, kind_halfword_5 = 0;

	io_write8(colour_bases_back_sprites_fixed, 0x13u);
	io_write8(colour_bases_layers_a_b, 0x2Cu);
	reunion_wait = io_read16(scene_wait);
	io_write16(scene_wait, reunion_wait - 1u);
	if (reunion_wait != 1u)
	{
		blink_flags = 0u;
		if ((frame_count & 0x20u) != 0u)
			blink_flags = 0x80u;
		OBJECT(OBJECT_ADDRESS(9))->flags = blink_flags;
		OBJECT(OBJECT_ADDRESS(9))->animation_flags = blink_flags;
		if ((frame_count & 0x1Fu) != 0u)
			return;
		command = 0x4500u;
		vector_queue_sound(command, &zero, &negative, &overflow, &carry);
		return;
	}
	clear_child_objects();
	saved_scroll_x = io_read16(reunion_camera_x);
	scroll_x_high = (uint8_t)(saved_scroll_x >> 8);
	scroll_x_low = (uint8_t)saved_scroll_x;
	layer_a_scroll_x = ((uint32_t)scroll_x_high << 8) | scroll_x_low;
	layer_b_scroll_x = ((uint32_t)scroll_x_high << 8) | scroll_x_low;
	saved_scroll_y = io_read16(reunion_camera_y);
	scroll_y_high = (uint8_t)(saved_scroll_y >> 8);
	scroll_y_low = (uint8_t)saved_scroll_y;
	layer_a_scroll_y = ((uint32_t)scroll_y_high << 8) | scroll_y_low;
	layer_b_scroll_y = ((uint32_t)scroll_y_high << 8) | scroll_y_low;
	palette_request_kind = 1u;
	request = 0x880u;
	extra_record = vector_palette_request(extra_record, request);
	palette_request_kind = 1u;
	request = 0xF8Eu;
	vector_palette_request(extra_record, request);
	io_write8(colour_bases_back_sprites_fixed, 0x3Fu);
	io_write8(colour_bases_layers_a_b, 0x36u);
	map_scene = 0x8Du;
	map_area = 1u;
	vector_set_layer_modes();
	layer_and_columns = 0x2Cu;
	vector_draw_layer_strips(layer_and_columns, &ignored16, &ignored16_2);
	vector_clear_layer_b();
	io_write8(colour_bases_back_sprites_fixed, 0x13u);
	io_write8(colour_bases_layers_a_b, 0x2Cu);
	picked = io_read8(maggie_rescuer);
	picked_number = (((picked >> 1) >> 1) >> 1) >> 1;
	shifts = picked_number;
	if (picked_number != 0u)
	{
		bit = 1u;
		while (shifts != 0u)
		{
			bit = (uint32_t)bit << 1;
			shifts--;
		}
		io_write8(maggie_rescuer, bit);
	}
	else
	{
		present = players_present;
		reunion_player = 1u;
		count = 4u;
		do
		{
			if ((present & reunion_player) != 0u)
				break;
			reunion_player = (uint32_t)reunion_player << 1;
			players_left = count;
			count = players_left - 1u;
		} while (players_left != 1u);
		io_write8(maggie_rescuer, present & reunion_player);
	}
	reunion_player = 0u;
	reunion_player_bits = players_present;
	reunion_standing_x = 0x60u;
	reunion_walker_x = 0xFE80u;
	reunion_walker_stop_offset = 0xFFE0u;
	object = OBJECT_ADDRESS(22);
	do
	{
		if ((reunion_player_bits & 1u) == 0u)
		{
			OBJECT(object)->flags = 0x80u;
			kind_halfword = ((uint32_t)reunion_player << 8) | 0x80u;
			OBJECT(object)->kind = (uint8_t)(kind_halfword >> 8u);
			OBJECT(object)->animation = (uint8_t)kind_halfword;
			walker_spot_x = io_read16(reunion_spot_x);
			walker_x = walker_spot_x + reunion_walker_x;
			OBJECT(object)->x = walker_x;
			walker_spot_y = io_read16(reunion_spot_y);
			walker_y = walker_spot_y - 0x10u;
			OBJECT(object)->y = walker_y;
			old_walker_x = reunion_walker_x;
			next_walker_x = old_walker_x - 0x20u;
			reunion_walker_x = next_walker_x;
			old_stop_offset = reunion_walker_stop_offset;
			walker_stop_offset = old_stop_offset + 0x20u;
			stop_offset_high = (uint8_t)(walker_stop_offset >> 8);
			stop_offset_low = (uint8_t)walker_stop_offset;
			reunion_walker_stop_offset = ((uint32_t)stop_offset_high << 8) | stop_offset_low;
			OBJECT(object)->stage_8_end.stop_offset = ((uint32_t)stop_offset_high << 8) | stop_offset_low;
			OBJECT(object)->type = -0xC;
			OBJECT(object)->state = 1u;
		}
		else
		{
			picked_bit = io_read8(maggie_rescuer);
			if ((picked_bit & 1u) != 0u)
			{
				discarded_read = io_read8(maggie_rescuer);
				io_write8(maggie_rescuer, 0u);
				OBJECT(object)->flags = 0x80u;
				kind_halfword_2 = ((uint32_t)reunion_player << 8) | 0x80u;
				OBJECT(object)->kind = (uint8_t)(kind_halfword_2 >> 8u);
				OBJECT(object)->animation = (uint8_t)kind_halfword_2;
				taker_spot_x = io_read16(reunion_spot_x);
				taker_x = taker_spot_x + 0x70u;
				OBJECT(object)->x = taker_x;
				taker_spot_y = io_read16(reunion_spot_y);
				taker_y = taker_spot_y - 0xEu;
				OBJECT(object)->y = taker_y;
				OBJECT(object)->attributes = 0x40u;
				OBJECT(object)->type = -0xC;
				OBJECT(object)->state = 2u;
			}
			else
			{
				OBJECT(object)->flags = 0x80u;
				kind_halfword_3 = ((uint32_t)reunion_player << 8) | 0x9Eu;
				OBJECT(object)->kind = (uint8_t)(kind_halfword_3 >> 8u);
				OBJECT(object)->animation = (uint8_t)kind_halfword_3;
				stander_spot_x = io_read16(reunion_spot_x);
				stander_x = stander_spot_x + reunion_standing_x;
				OBJECT(object)->x = stander_x;
				stander_spot_y = io_read16(reunion_spot_y);
				stander_y = stander_spot_y + 0x10u;
				OBJECT(object)->y = stander_y;
				old_stander_x = reunion_standing_x;
				next_stander_x = old_stander_x - 0x18u;
				reunion_standing_x = next_stander_x;
				OBJECT(object)->attributes = 0x40u;
				OBJECT(object)->type = -0xC;
				OBJECT(object)->state = 0u;
			}
		}
		OBJECT(object)->stage_8_end.actor_player = reunion_player;
		object += 0x60u;
		old_picked_bits = io_read8(maggie_rescuer);
		io_write8(maggie_rescuer, old_picked_bits >> 1);
		reunion_player_bits = reunion_player_bits >> 1;
		reunion_player++;
	} while (reunion_player != 4u);
	if ((players_present & 0xFu) == 0xFu)
	{
		reunion_player = 0x81u;
		reunion_player_bits = 2u;
		reunion_walker_stop_offset = 0u;
		reunion_walker_x = 0xFE80u;
		do
		{
			OBJECT(object)->flags = 0x80u;
			kind_halfword_4 = 0xC900u | reunion_player;
			OBJECT(object)->kind = (uint8_t)(kind_halfword_4 >> 8u);
			OBJECT(object)->animation = (uint8_t)kind_halfword_4;
			reunion_player++;
			reunion_player++;
			extra_spot_x = io_read16(reunion_spot_x);
			extra_x = extra_spot_x + reunion_walker_x;
			OBJECT(object)->x = extra_x;
			extra_spot_y = io_read16(reunion_spot_y);
			extra_y = extra_spot_y + 8u;
			OBJECT(object)->y = extra_y;
			old_extra_x = reunion_walker_x;
			next_extra_x = old_extra_x - 0x20u;
			reunion_walker_x = next_extra_x;
			old_extra_offset = reunion_walker_stop_offset;
			extra_stop_offset = old_extra_offset + 0x20u;
			stop_offset_high = (uint8_t)(extra_stop_offset >> 8);
			stop_offset_low = (uint8_t)extra_stop_offset;
			reunion_walker_stop_offset = ((uint32_t)stop_offset_high << 8) | stop_offset_low;
			OBJECT(object)->stage_8_end.stop_offset = ((uint32_t)stop_offset_high << 8) | stop_offset_low;
			OBJECT(object)->type = -0xC;
			OBJECT(object)->state = 3u;
			object += 0x60u;
			extras_left = reunion_player_bits;
			reunion_player_bits = extras_left - 1u;
		} while (extras_left != 1u);
		OBJECT(object)->flags = 0x80u;
		OBJECT(object)->kind = 0xCAu;
		OBJECT(object)->animation = 0x81u;
		slow_spot_x = io_read16(reunion_spot_x);
		slow_extra_x = slow_spot_x - 0x180u;
		OBJECT(object)->x = slow_extra_x;
		slow_spot_y = io_read16(reunion_spot_y);
		slow_extra_y = slow_spot_y + 8u;
		OBJECT(object)->y = slow_extra_y;
		old_slow_offset = reunion_walker_stop_offset;
		slow_stop_offset = old_slow_offset + 0x20u;
		OBJECT(object)->stage_8_end.stop_offset = slow_stop_offset;
		OBJECT(object)->type = -0xC;
		OBJECT(object)->state = 4u;
	}
	OBJECT(OBJECT_ADDRESS(29))->flags = 0x80u;
	OBJECT(OBJECT_ADDRESS(29))->kind = 0x11u;
	OBJECT(OBJECT_ADDRESS(29))->animation = 0x86u;
	OBJECT(OBJECT_ADDRESS(29))->attributes = 0x40u;
	maggie_spot_x = io_read16(reunion_spot_x);
	maggie_x = maggie_spot_x + 0x60u;
	OBJECT(OBJECT_ADDRESS(29))->x = maggie_x;
	maggie_spot_y = io_read16(reunion_spot_y);
	maggie_y = maggie_spot_y - 0x10u;
	OBJECT(OBJECT_ADDRESS(29))->y = maggie_y;
	OBJECT(OBJECT_ADDRESS(29))->type = -0xC;
	OBJECT(OBJECT_ADDRESS(30))->flags = 0x80u;
	OBJECT(OBJECT_ADDRESS(30))->kind = 0xD3u;
	OBJECT(OBJECT_ADDRESS(30))->animation = 0x83u;
	OBJECT(OBJECT_ADDRESS(30))->attributes = 0x40u;
	spot_x = io_read16(reunion_spot_x);
	OBJECT(OBJECT_ADDRESS(30))->x = spot_x;
	spot_y = io_read16(reunion_spot_y);
	OBJECT(OBJECT_ADDRESS(30))->y = spot_y;
	OBJECT(OBJECT_ADDRESS(30))->type = -0xC;
	object = OBJECT_ADDRESS(8);
	extra_record = stage_8_end_reunion_table_ADDRESS;
	reunion_player = 7u;
	do
	{
		OBJECT(object)->flags = 0x80u;
		record_place = extra_record;
		kind_and_animation = mem_read16(record_place);
		kind_halfword_5 = ((uint32_t)(kind_and_animation >> 8) << 8) | (uint8_t)(kind_and_animation | 0x80u);
		OBJECT(object)->kind = (uint8_t)(kind_halfword_5 >> 8u);
		OBJECT(object)->animation = (uint8_t)kind_halfword_5;
		after_look = record_place + 2u;
		OBJECT(object)->target_dx = (OBJECT(object)->target_dx & 0xFFu) | ((mem_read8(after_look) & 0xFFu) << 8u);
		spot_x_read = io_read16(reunion_spot_x);
		x_place = after_look + 1u;
		extra_x_sum = spot_x_read + mem_read16(x_place);
		OBJECT(object)->x = extra_x_sum;
		spot_y_read = io_read16(reunion_spot_y);
		y_place = x_place + 2u;
		extra_y_sum = spot_y_read + mem_read16(y_place);
		OBJECT(object)->y = extra_y_sum;
		wait_place = y_place + 2u;
		OBJECT(object)->behaviour = (OBJECT(object)->behaviour & 0xFFu) | ((mem_read8(wait_place) & 0xFFu) << 8u);
		stop_place = wait_place + 1u;
		extra_record = stop_place + 1u;
		OBJECT(object)->behaviour = (OBJECT(object)->behaviour & 0xFF00u) | (mem_read8(stop_place) & 0xFFu);
		OBJECT(object)->state = 5u;
		object += 0x60u;
		extras_left_before = reunion_player;
		reunion_player = extras_left_before - 1u;
	} while (extras_left_before != 1u);
	io_write16(scene_wait, 0x1C0u);
	old_scene_state = io_read8(scene_state);
	io_write8(scene_state, old_scene_state + 1u);
	*p_object = object;
	*p_extra_record = extra_record;
}

/* The scene after stage 8's last boss: an actor that does nothing. */
void stage_8_end_actor_rest(void)
{
}

/* The scene after stage 8's last boss: a player walking in, by its step. */
uint16_t stage_8_end_walker(uint16_t object)
{
	uint16_t walker_steps = 0;
	uint8_t action = 0;

	for (;;)
	{
		walker_steps = stage_8_end_walker_actions_ADDRESS;
		action = OBJECT(object)->action;
		switch ((int8_t)(uint8_t)((uint32_t)action << 1))
		{
		case 0:
		case 8:
		case 16:
			stage_8_end_actor_start(object);
			return walker_steps;
		case 2:
			stage_8_end_walker_go(object);
			return walker_steps;
		case 4:
			stage_8_end_walker_arrive(object);
			return walker_steps;
		case 6:
		case 14:
		case 22:
			stage_8_end_actor_done();
			return walker_steps;
		case 10:
			stage_8_end_extra_go(object);
			return walker_steps;
		case 12:
		case 20:
			stage_8_end_extra_arrive(object);
			return walker_steps;
		case 18:
			stage_8_end_slow_extra_go(object);
			return walker_steps;
		case 24:
			stage_8_end_taker_wait(object);
			return walker_steps;
		case 26:
			stage_8_end_take_maggie(object);
			return walker_steps;
		case 28:
			stage_8_end_holding_maggie(object);
			return walker_steps;
		case 30:
			stage_8_end_taker_done();
			return walker_steps;
		case 32:
			stage_8_end_late_run_wait(object);
			return walker_steps;
		case 34:
			stage_8_end_late_run_stop(object);
			return walker_steps;
		case 36:
			break;
		case -12:
			stage_8_end_actor_rest();
			return walker_steps;
		case -10:
			continue;
		case -8:
			return stage_8_end_maggie_taker(object);
		case -6:
			return stage_8_end_extra(object);
		case -4:
			return stage_8_end_slow_extra(object);
		case -2:
			return stage_8_end_late_run_steps(object);
		}
		break;
	}
	stage_8_end_late_run_done();
	return walker_steps;
}

/* The scene after stage 8's last boss: an actor's 32-frame wait. */
void stage_8_end_actor_start(uint16_t object)
{
	uint8_t action = 0;

	OBJECT(object)->stage_8_end.actor_wait = 0x20u;
	action = OBJECT(object)->action;
	OBJECT(object)->action = action + 1u;
}

/* The scene after stage 8's last boss: after the wait, the player runs in. */
void stage_8_end_walker_go(uint16_t object)
{
	uint8_t actor_wait = 0, action = 0;

	actor_wait = OBJECT(object)->stage_8_end.actor_wait;
	OBJECT(object)->stage_8_end.actor_wait = actor_wait - 1u;
	if (actor_wait == 1u)
	{
		OBJECT(object)->x_speed = 0x300;
		OBJECT(object)->animation = 0x81u;
		action = OBJECT(object)->action;
		OBJECT(object)->action = action + 1u;
	}
}

/* The scene after stage 8's last boss: the player stops by Maggie with a shout. */
void stage_8_end_walker_arrive(uint16_t object)
{
	uint32_t zero = 0, negative = 0, overflow = 0, carry = 0;
	uint16_t command = 0, distance = 0;
	uint8_t walker_player = 0, action = 0;
	uint16_t walker_x = 0, walker_offset = 0, spot_x = 0, past_spot = 0;

	walker_x = OBJECT(object)->x;
	walker_offset = OBJECT(object)->stage_8_end.stop_offset;
	spot_x = io_read16(reunion_spot_x);
	past_spot = walker_x + walker_offset - spot_x;
	distance = past_spot;
	if ((int16_t)past_spot < 0 || (int16_t)distance < 0x20)
		return;
	walker_player = OBJECT(object)->stage_8_end.actor_player;
	command = walker_player + 0x3F08u;
	vector_queue_sound(command, &zero, &negative, &overflow, &carry);
	OBJECT(object)->x_speed = 0;
	OBJECT(object)->animation = 0x9Eu;
	action = OBJECT(object)->action;
	OBJECT(object)->action = action + 1u;
}

/* The scene after stage 8's last boss: an actor that has finished. */
void stage_8_end_actor_done(void)
{
}

/* The scene after stage 8's last boss: an extra character walking in, by its step. */
uint16_t stage_8_end_extra(uint16_t object)
{
	uint16_t extra_steps = 0;
	uint8_t action = 0;

	for (;;)
	{
		extra_steps = stage_8_end_extra_actions_ADDRESS;
		action = OBJECT(object)->action;
		switch ((int8_t)(uint8_t)((uint32_t)action << 1))
		{
		case -8:
		case 0:
		case 8:
			stage_8_end_actor_start(object);
			return extra_steps;
		case 2:
			stage_8_end_extra_go(object);
			return extra_steps;
		case 4:
		case 12:
			stage_8_end_extra_arrive(object);
			return extra_steps;
		case -2:
		case 6:
		case 14:
			stage_8_end_actor_done();
			return extra_steps;
		case 10:
			stage_8_end_slow_extra_go(object);
			return extra_steps;
		case 16:
			stage_8_end_taker_wait(object);
			return extra_steps;
		case 18:
			stage_8_end_take_maggie(object);
			return extra_steps;
		case 20:
			stage_8_end_holding_maggie(object);
			return extra_steps;
		case 22:
			stage_8_end_taker_done();
			return extra_steps;
		case 24:
			stage_8_end_late_run_wait(object);
			return extra_steps;
		case 26:
			stage_8_end_late_run_stop(object);
			return extra_steps;
		case 28:
			break;
		case -20:
			stage_8_end_actor_rest();
			return extra_steps;
		case -18:
			return stage_8_end_walker(object);
		case -16:
			return stage_8_end_maggie_taker(object);
		case -14:
			continue;
		case -12:
			return stage_8_end_slow_extra(object);
		case -10:
			return stage_8_end_late_run_steps(object);
		case -6:
			stage_8_end_walker_go(object);
			return extra_steps;
		case -4:
			stage_8_end_walker_arrive(object);
			return extra_steps;
		}
		break;
	}
	stage_8_end_late_run_done();
	return extra_steps;
}

/* The scene after stage 8's last boss: after the wait, the extra walks in. */
void stage_8_end_extra_go(uint16_t object)
{
	uint8_t actor_wait = 0, action = 0;

	actor_wait = OBJECT(object)->stage_8_end.actor_wait;
	OBJECT(object)->stage_8_end.actor_wait = actor_wait - 1u;
	if (actor_wait == 1u)
	{
		OBJECT(object)->x_speed = 0x200;
		action = OBJECT(object)->action;
		OBJECT(object)->action = action + 1u;
	}
}

/* The scene after stage 8's last boss: the extra stops by Maggie. */
void stage_8_end_extra_arrive(uint16_t object)
{
	uint16_t distance = 0;
	uint8_t animation = 0, action = 0;
	uint16_t extra_x = 0, extra_offset = 0, spot_x = 0, past_spot = 0;

	extra_x = OBJECT(object)->x;
	extra_offset = OBJECT(object)->stage_8_end.stop_offset;
	spot_x = io_read16(reunion_spot_x);
	past_spot = extra_x + extra_offset - spot_x;
	distance = past_spot;
	if ((int16_t)past_spot >= 0 && (int16_t)distance >= 0x20)
	{
		OBJECT(object)->x_speed = 0;
		animation = OBJECT(object)->animation;
		OBJECT(object)->animation = (uint16_t)((((uint16_t)((uint32_t)(uint8_t)(((uint16_t)((uint32_t)animation << 8) >> 8) - 1u) << 8) >> 8) | 0x80u) << 8) >> 8;
		action = OBJECT(object)->action;
		OBJECT(object)->action = action + 1u;
	}
}

/* The scene after stage 8's last boss: the slow extra walking in, by its step. */
uint16_t stage_8_end_slow_extra(uint16_t object)
{
	uint16_t slow_extra_steps = 0;
	uint8_t action = 0;

	for (;;)
	{
		slow_extra_steps = stage_8_end_slow_extra_actions_ADDRESS;
		action = OBJECT(object)->action;
		switch ((int8_t)(uint8_t)((uint32_t)action << 1))
		{
		case -16:
		case -8:
		case 0:
			stage_8_end_actor_start(object);
			return slow_extra_steps;
		case 2:
			stage_8_end_slow_extra_go(object);
			return slow_extra_steps;
		case -4:
		case 4:
			stage_8_end_extra_arrive(object);
			return slow_extra_steps;
		case -10:
		case -2:
		case 6:
			stage_8_end_actor_done();
			return slow_extra_steps;
		case 8:
			stage_8_end_taker_wait(object);
			return slow_extra_steps;
		case 10:
			stage_8_end_take_maggie(object);
			return slow_extra_steps;
		case 12:
			stage_8_end_holding_maggie(object);
			return slow_extra_steps;
		case 14:
			stage_8_end_taker_done();
			return slow_extra_steps;
		case 16:
			stage_8_end_late_run_wait(object);
			return slow_extra_steps;
		case 18:
			stage_8_end_late_run_stop(object);
			return slow_extra_steps;
		case 20:
			break;
		case -28:
			stage_8_end_actor_rest();
			return slow_extra_steps;
		case -26:
			return stage_8_end_walker(object);
		case -24:
			return stage_8_end_maggie_taker(object);
		case -22:
			return stage_8_end_extra(object);
		case -20:
			continue;
		case -18:
			return stage_8_end_late_run_steps(object);
		case -14:
			stage_8_end_walker_go(object);
			return slow_extra_steps;
		case -12:
			stage_8_end_walker_arrive(object);
			return slow_extra_steps;
		case -6:
			stage_8_end_extra_go(object);
			return slow_extra_steps;
		}
		break;
	}
	stage_8_end_late_run_done();
	return slow_extra_steps;
}

/* The scene after stage 8's last boss: after the wait, the slow extra walks in. */
void stage_8_end_slow_extra_go(uint16_t object)
{
	uint8_t actor_wait = 0, action = 0;

	actor_wait = OBJECT(object)->stage_8_end.actor_wait;
	OBJECT(object)->stage_8_end.actor_wait = actor_wait - 1u;
	if (actor_wait == 1u)
	{
		OBJECT(object)->x_speed = 0x100;
		action = OBJECT(object)->action;
		OBJECT(object)->action = action + 1u;
	}
}

/* The scene after stage 8's last boss: the player picked to get Maggie, by its step. */
uint16_t stage_8_end_maggie_taker(uint16_t object)
{
	uint16_t taker_steps = 0;
	uint8_t action = 0;

	for (;;)
	{
		taker_steps = stage_8_end_maggie_taker_actions_ADDRESS;
		action = OBJECT(object)->action;
		switch ((int8_t)(uint8_t)((uint32_t)action << 1))
		{
		case 0:
			stage_8_end_taker_wait(object);
			return taker_steps;
		case 2:
			stage_8_end_take_maggie(object);
			return taker_steps;
		case 4:
			stage_8_end_holding_maggie(object);
			return taker_steps;
		case 6:
			stage_8_end_taker_done();
			return taker_steps;
		case 8:
			stage_8_end_late_run_wait(object);
			return taker_steps;
		case 10:
			stage_8_end_late_run_stop(object);
			return taker_steps;
		case 12:
			break;
		case -36:
			stage_8_end_actor_rest();
			return taker_steps;
		case -34:
			return stage_8_end_walker(object);
		case -32:
			continue;
		case -30:
			return stage_8_end_extra(object);
		case -28:
			return stage_8_end_slow_extra(object);
		case -26:
			return stage_8_end_late_run_steps(object);
		case -24:
		case -16:
		case -8:
			stage_8_end_actor_start(object);
			return taker_steps;
		case -22:
			stage_8_end_walker_go(object);
			return taker_steps;
		case -20:
			stage_8_end_walker_arrive(object);
			return taker_steps;
		case -18:
		case -10:
		case -2:
			stage_8_end_actor_done();
			return taker_steps;
		case -14:
			stage_8_end_extra_go(object);
			return taker_steps;
		case -12:
		case -4:
			stage_8_end_extra_arrive(object);
			return taker_steps;
		case -6:
			stage_8_end_slow_extra_go(object);
			return taker_steps;
		}
		break;
	}
	stage_8_end_late_run_done();
	return taker_steps;
}

/* The scene after stage 8's last boss: the picked player waits 128 frames. */
void stage_8_end_taker_wait(uint16_t object)
{
	uint8_t action = 0;

	OBJECT(object)->stage_8_end.actor_wait = 0x80u;
	action = OBJECT(object)->action;
	OBJECT(object)->action = action + 1u;
}

/* The scene after stage 8's last boss: the picked player takes Maggie. */
void stage_8_end_take_maggie(uint16_t object)
{
	uint32_t zero = 0, negative = 0, overflow = 0, carry = 0;
	uint16_t command = 0;
	uint8_t actor_wait = 0, action = 0;

	actor_wait = OBJECT(object)->stage_8_end.actor_wait;
	OBJECT(object)->stage_8_end.actor_wait = actor_wait - 1u;
	if (actor_wait == 1u)
	{
		OBJECT(object)->animation = 0xAEu;
		action = OBJECT(object)->action;
		OBJECT(object)->action = action + 1u;
	}
	if ((frame_count & 0x1Fu) == 0u)
	{
		command = 0x4500u;
		vector_queue_sound(command, &zero, &negative, &overflow, &carry);
	}
}

/* The scene after stage 8's last boss: Maggie is in the player's arms (with two voices when all four
   played). */
void stage_8_end_holding_maggie(uint16_t object)
{
	uint32_t zero = 0, negative = 0, overflow = 0, carry = 0;
	uint16_t command = 0;
	uint8_t animation_flags = 0, action = 0;

	animation_flags = OBJECT(object)->animation_flags;
	if ((animation_flags & 1u) == 0u)
		return;
	if (players_present == 0xFu)
	{
		command = 0x3F09u;
		vector_queue_sound(command, &zero, &negative, &overflow, &carry);
		command = 0x3F0Au;
		vector_queue_sound(command, &zero, &negative, &overflow, &carry);
	}
	OBJECT(OBJECT_ADDRESS(29))->flags = 0u;
	action = OBJECT(object)->action;
	OBJECT(object)->action = action + 1u;
}

/* The scene after stage 8's last boss: the picked player has finished. */
void stage_8_end_taker_done(void)
{
}

/* A sixth state of stage_8_end_run_family_states: by field 28, waits the frames in field 2A and runs
   right at 0140, waits those in field 2B and stops with the animation in field 2C, then nothing. */
uint16_t stage_8_end_late_run_steps(uint16_t object)
{
	uint16_t steps = 0;
	uint8_t action = 0;

	for (;;)
	{
		steps = stage_8_end_late_run_steps_table_ADDRESS;
		action = OBJECT(object)->action;
		switch ((int8_t)(uint8_t)((uint32_t)action << 1))
		{
		case 0:
			stage_8_end_late_run_wait(object);
			return steps;
		case 2:
			stage_8_end_late_run_stop(object);
			return steps;
		case 4:
			break;
		case -44:
			stage_8_end_actor_rest();
			return steps;
		case -42:
			return stage_8_end_walker(object);
		case -40:
			return stage_8_end_maggie_taker(object);
		case -38:
			return stage_8_end_extra(object);
		case -36:
			return stage_8_end_slow_extra(object);
		case -34:
			continue;
		case -32:
		case -24:
		case -16:
			stage_8_end_actor_start(object);
			return steps;
		case -30:
			stage_8_end_walker_go(object);
			return steps;
		case -28:
			stage_8_end_walker_arrive(object);
			return steps;
		case -26:
		case -18:
		case -10:
			stage_8_end_actor_done();
			return steps;
		case -22:
			stage_8_end_extra_go(object);
			return steps;
		case -20:
		case -12:
			stage_8_end_extra_arrive(object);
			return steps;
		case -14:
			stage_8_end_slow_extra_go(object);
			return steps;
		case -8:
			stage_8_end_taker_wait(object);
			return steps;
		case -6:
			stage_8_end_take_maggie(object);
			return steps;
		case -4:
			stage_8_end_holding_maggie(object);
			return steps;
		case -2:
			stage_8_end_taker_done();
			return steps;
		}
		break;
	}
	stage_8_end_late_run_done();
	return steps;
}

/* Waits the frames in field 2A, then runs right at 0140. */
void stage_8_end_late_run_wait(uint16_t object)
{
	uint8_t actor_wait = 0, action = 0;

	actor_wait = OBJECT(object)->stage_8_end.actor_wait;
	OBJECT(object)->stage_8_end.actor_wait = actor_wait - 1u;
	if (actor_wait == 1u)
	{
		OBJECT(object)->x_speed = 0x140;
		action = OBJECT(object)->action;
		OBJECT(object)->action = action + 1u;
	}
}

/* Waits the frames in field 2B, then stops with the animation in field 2C. */
void stage_8_end_late_run_stop(uint16_t object)
{
	uint8_t left_before = 0, stop_animation = 0, action = 0;

	left_before = (uint8_t)(OBJECT(object)->stage_8_end.stop_offset >> 8u);
	OBJECT(object)->stage_8_end.stop_offset = (OBJECT(object)->stage_8_end.stop_offset & 0xFFu) | ((left_before - 1u & 0xFFu) << 8u);
	if (left_before == 1u)
	{
		stop_animation = (uint8_t)OBJECT(object)->stage_8_end.stop_offset;
		OBJECT(object)->animation = stop_animation | 0x80u;
		OBJECT(object)->x_speed = 0;
		action = OBJECT(object)->action;
		OBJECT(object)->action = action + 1u;
	}
}

/* Does nothing more. */
void stage_8_end_late_run_done(void)
{
}

/* The scene after stage 8's last boss: waits in area 3, then it is over. */
void stage_8_end_finish(uint16_t *p_x, uint16_t *p_u)
{
	uint16_t x = (uint16_t)*p_x;
	uint16_t u = (uint16_t)*p_u;
	uint32_t zero = 0, negative = 0, overflow = 0, carry = 0;
	uint16_t command = 0;
	uint16_t finish_wait = 0;

	io_write8(colour_bases_back_sprites_fixed, 0x13u);
	io_write8(colour_bases_layers_a_b, 0x2Cu);
	finish_wait = io_read16(scene_wait);
	io_write16(scene_wait, finish_wait - 1u);
	if (finish_wait == 1u)
	{
		vector_clear_objects(&x, &u);
		scene_running = 0u;
	}
	else if ((frame_count & 0x1Fu) == 0u)
	{
		command = 0x4500u;
		vector_queue_sound(command, &zero, &negative, &overflow, &carry);
	}
	*p_x = x;
	*p_u = u;
}

/* Unused: would blink an object by the frame and play a sound (4500) every 32 frames. */
void unused_stage_8_end_blink(void)
{
	uint32_t zero = 0, negative = 0, overflow = 0, carry = 0;
	uint16_t command = 0;

	OBJECT(OBJECT_ADDRESS(9))->flags = ((((uint8_t)frame_count & 0x10u) << 1) << 1) << 1;
	OBJECT(OBJECT_ADDRESS(9))->animation_flags = 0x80u;
	if ((frame_count & 0x1Fu) == 0u)
	{
		command = 0x4500u;
		vector_queue_sound(command, &zero, &negative, &overflow, &carry);
	}
}
