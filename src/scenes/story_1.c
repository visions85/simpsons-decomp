/**
 *    Name:        scenes/story_1.c
 *    Description: story 1: the opening
 *    Version:     0.1.0
 *    Created:     06-11-2026
 *    Modified:    27-11-2026
 *    Author:      Sebastian Toyos
 *
 *    The Simpsons (arcade, Konami 1991): the game's 053248 program decompiled into C by
 *    tools/decompile.py, with the names of symbols.txt.
 */
#include "game.h"

/* Story 1, the opening: runs its part; carry set when a part has ended and the next one starts. */
uint16_t story_1(uint16_t u)
{
	uint16_t scene_steps = 0;
	uint8_t scene_step = 0, part_done = 0, discarded_read = 0, old_scene_state = 0, discarded_read_2 = 0;

	scene_steps = story_1_states_ADDRESS;
	scene_step = io_read8(scene_state);
	switch ((int8_t)(uint8_t)((uint32_t)scene_step << 1))
	{
	case 0:
		story_1_set_up_street(&scene_steps, &u);
		break;
	case 2:
		story_1_street(&scene_steps, &u);
		break;
	case 4:
		story_1_redraw(&scene_steps, &u);
		break;
	case 6:
		story_1_rise(&scene_steps, &u);
		break;
	case 8:
		story_1_pan(&scene_steps, &u);
		break;
	case 10:
		story_1_end(&scene_steps, &u);
		break;
	case 12:
		story_1_rise_start();
		break;
	case 14:
		u = story_1_rise_slow_down(u);
		break;
	case 16:
		story_1_rise_coast();
		break;
	case 18:
		story_1_pan_right(&scene_steps, &u);
		break;
	case 20:
		story_1_pan_wait(&scene_steps, &u);
		break;
	case 22:
		story_1_end_start();
		break;
	case 24:
		story_1_end_sounds();
		break;
	case 26:
	case 30:
	case 34:
	case 38:
		story_1_hide_text();
		break;
	case 28:
	case 32:
	case 36:
	case 40:
		story_1_show_text();
		break;
	case 42:
		story_1_finish(&scene_steps, &u);
		break;
	case 44:
		story_1_marge(&scene_steps, &u);
		break;
	case 46:
		story_1_homer(&scene_steps, &u);
		break;
	case 48:
		story_1_bart(&scene_steps, &u);
		break;
	case 50:
		story_1_lisa(&scene_steps, &u);
		break;
	case 52:
		story_1_marge_walks_in(&scene_steps, &u);
		break;
	case 54:
	case 60:
	case 64:
	case 68:
		story_1_character_done();
		break;
	case 56:
		story_1_homer_walks_in(&scene_steps, &u);
		break;
	case 58:
		story_1_homer_stops(scene_steps);
		break;
	case 62:
		story_1_bart_walks_in(&scene_steps, &u);
		break;
	case 66:
		story_1_lisa_walks_in(&scene_steps, &u);
		break;
	case 70:
		story_1_smithers(&scene_steps, &u);
		break;
	case 72:
		story_1_first_goon(&scene_steps, &u);
		break;
	case 74:
		story_1_second_goon(&scene_steps, &u);
		break;
	case 76:
		story_1_smithers_runs_in(&scene_steps, &u);
		break;
	case 78:
		story_1_smithers_collide(scene_steps);
		break;
	case 80:
		u = story_1_smithers_drop(scene_steps, u);
		break;
	case 82:
		story_1_smithers_run_off(scene_steps);
		break;
	case 84:
		story_1_smithers_gone();
		break;
	case 86:
		story_1_first_goon_appears(&scene_steps, &u);
		break;
	case 88:
	case 96:
		story_1_goon_start_running(scene_steps);
		break;
	case 90:
	case 98:
		story_1_goon_run_off(scene_steps);
		break;
	case 92:
	case 100:
		story_1_goon_gone();
		break;
	case 94:
		story_1_second_goon_appears(&scene_steps, &u);
		break;
	case 102:
		story_1_text_appears(&scene_steps, &u);
		break;
	case 104:
		story_1_text_sound(scene_steps);
		break;
	case 106:
		story_1_text_goes(scene_steps);
		break;
	case 108:
		story_1_text_gone();
		break;
	case 110:
		story_1_dropped_object_fall(scene_steps);
		break;
	case 112:
		story_1_dropped_object_gone(scene_steps);
		break;
	}
	part_done = io_read8(scene_wait);
	if (part_done == 0u)
		return u;
	discarded_read = io_read8(scene_wait);
	io_write8(scene_wait, 0u);
	old_scene_state = io_read8(scene_state);
	io_write8(scene_state, old_scene_state + 1u);
	discarded_read_2 = io_read8(scene_substate);
	io_write8(scene_substate, 0u);
	return u;
}

/* Story 1's first part: the stage 1 street (scene 82) drawn, its palettes, sounds 9100 and 4600, and two
   objects (kind 04 animation 08, kind 0F animation 16); B0 frames. */
void story_1_set_up_street(uint16_t *p_street_object, uint16_t *p_u)
{
	uint16_t u = (uint16_t)*p_u;
	uint32_t zero = 0, negative = 0, overflow = 0, carry = 0;
	uint16_t command = 0, ignored16 = 0, ignored16_2 = 0, layer_and_columns = 0, record = 0, request = 0, scroll_x = 0, scroll_y = 0, street_object = 0, u_2 = 0;
	uint8_t old_part_done = 0;

	scroll_x = 0u;
	vector_set_scroll_x(scroll_x);
	scroll_y = 0x10u;
	vector_set_scroll_y(scroll_y);
	palette_request_kind = 1u;
	request = 0xE81u;
	u = vector_palette_request(u, request);
	palette_request_kind = 1u;
	request = 0x805u;
	vector_palette_request(u, request);
	command = 0x9100u;
	vector_queue_sound(command, &zero, &negative, &overflow, &carry);
	command = 0x4600u;
	vector_queue_sound(command, &zero, &negative, &overflow, &carry);
	io_write8(colour_bases_back_sprites_fixed, 0x3Fu);
	io_write8(colour_bases_layers_a_b, 0x36u);
	map_scene = 0x82u;
	map_area = 0u;
	vector_set_layer_modes();
	layer_and_columns = 0x2Cu;
	vector_draw_layer_strips(layer_and_columns, &ignored16, &ignored16_2);
	layer_and_columns = 0x12Cu;
	vector_draw_layer_strips(layer_and_columns, &ignored16, &ignored16_2);
	io_write8(colour_bases_back_sprites_fixed, 0x13u);
	io_write8(colour_bases_layers_a_b, 0x2Cu);
	record = story_1_street_object_start_1_ADDRESS;
	story_put_object(&ignored16, &record);
	u_2 = story_1_street_object_start_2_ADDRESS;
	story_put_object(&street_object, &u_2);
	io_write8(scene_short_wait, 0xB0u);
	old_part_done = io_read8(scene_wait);
	io_write8(scene_wait, old_part_done + 1u);
	*p_street_object = street_object;
	*p_u = u_2;
}

/* Story 1's street: the family walks in from the right, Smithers runs in, stops, lets something fall and
   runs off to the right with his two goons, and a text shows; after B0 frames (or a button) the story's
   scene 81 is drawn with palette effect 3, sound 3F25, a text (kind 0E animation 25) and a screen shake,
   for 50 frames. */
void story_1_street(uint16_t *p_object, uint16_t *p_u)
{
	uint16_t u = (uint16_t)*p_u;
	uint32_t zero = 0, negative = 0, overflow = 0, skipped = 0;
	uint8_t b = 0;
	uint16_t command = 0, effect_job = 0, ignored16 = 0, ignored16_2 = 0, layer_and_columns = 0, object = 0, request = 0, u_2 = 0, wait = 0;
	uint8_t street_wait = 0, old_part_done = 0;

	wait = 0x4000u | b;
	vector_check_skip(wait, &ignored16, &skipped);
	if (skipped == 0u)
	{
		street_wait = io_read8(scene_short_wait);
		io_write8(scene_short_wait, street_wait - 1u);
		if (street_wait != 1u)
		{
			story_1_family();
			story_1_runners();
			u_2 = story_1_text();
			*p_object = object;
			*p_u = u_2;
			story_1_dropped_object(p_object, p_u);
			return;
		}
	}
	palette_request_kind = 1u;
	request = 0xF05u;
	vector_palette_request(u, request);
	io_write8(colour_bases_back_sprites_fixed, 0x3Fu);
	io_write8(colour_bases_layers_a_b, 0x36u);
	layer_a_scroll_x = 0xFFF0u;
	layer_a_scroll_y = 0u;
	map_scene = 0x81u;
	map_area = 0u;
	vector_set_layer_modes();
	layer_and_columns = 0x2Cu;
	vector_draw_layer_strips(layer_and_columns, &ignored16, &effect_job);
	vector_clear_layer_b();
	io_write8(colour_bases_back_sprites_fixed, 0x13u);
	io_write8(colour_bases_layers_a_b, 0x2Cu);
	skip_wait = 0u;
	palette_request_kind = 2u;
	request = 3u;
	effect_job = vector_palette_request(effect_job, request);
	io_write16(scene_second_wait, effect_job);
	command = 0x3F25u;
	vector_queue_sound(command, &zero, &negative, &overflow, &skipped);
	vector_clear_objects(&ignored16, &ignored16_2);
	u_2 = story_1_street_text_start_ADDRESS;
	story_put_object(&object, &u_2);
	OBJECT(object)->y_speed = 0x180;
	screen_shake_on = 1u;
	screen_shake_kind = 1u;
	io_write8(scene_short_wait, 0x50u);
	old_part_done = io_read8(scene_wait);
	io_write8(scene_wait, old_part_done + 1u);
	*p_object = object;
	*p_u = u_2;
}

/* Story 1, after 50 frames (or a button): stops the palette effect, draws both layers at their new
   places and shows the text again. */
void story_1_redraw(uint16_t *p_x, uint16_t *p_u)
{
	uint16_t x = (uint16_t)*p_x;
	uint16_t u = (uint16_t)*p_u;
	uint32_t skipped = 0;
	uint8_t b = 0;
	uint16_t ignored16 = 0, ignored16_2 = 0, layer_and_columns = 0, wait = 0;
	uint8_t old_part_done = 0, street_wait = 0;
	uint16_t effect_job = 0;

	wait = 0x4000u | b;
	vector_check_skip(wait, &x, &skipped);
	if (skipped)
	{
		effect_job = io_read16(scene_second_wait);
		mem_write8(effect_job, 0u);
		layer_b_scroll_x = 0u;
		layer_b_scroll_y = 0u;
		map_area = 0u;
		io_write8(colour_bases_back_sprites_fixed, 0x3Fu);
		io_write8(colour_bases_layers_a_b, 0x36u);
		layer_and_columns = 0x124u;
		vector_draw_layer_strips(layer_and_columns, &ignored16, &ignored16_2);
		layer_b_scroll_x = 0xF0u;
		layer_a_scroll_x = 0x10u;
		layer_a_scroll_y = 0x200u;
		map_area = 1u;
		layer_and_columns = 0x2Cu;
		vector_draw_layer_strips(layer_and_columns, &ignored16, &ignored16_2);
		io_write8(colour_bases_back_sprites_fixed, 0x13u);
		io_write8(colour_bases_layers_a_b, 0x2Cu);
		vector_clear_objects(&ignored16, &ignored16_2);
		u = story_1_redraw_text_start_ADDRESS;
		story_put_object(&x, &u);
		old_part_done = io_read8(scene_wait);
		io_write8(scene_wait, old_part_done + 1u);
	}
	else
	{
		street_wait = io_read8(scene_short_wait);
		io_write8(scene_short_wait, street_wait - 1u);
		if (street_wait == 1u)
		{
			effect_job = io_read16(scene_second_wait);
			mem_write8(effect_job, 0u);
			layer_b_scroll_x = 0u;
			layer_b_scroll_y = 0u;
			map_area = 0u;
			io_write8(colour_bases_back_sprites_fixed, 0x3Fu);
			io_write8(colour_bases_layers_a_b, 0x36u);
			layer_and_columns = 0x124u;
			vector_draw_layer_strips(layer_and_columns, &ignored16, &ignored16_2);
			layer_b_scroll_x = 0xF0u;
			layer_a_scroll_x = 0x10u;
			layer_a_scroll_y = 0x200u;
			map_area = 1u;
			layer_and_columns = 0x2Cu;
			vector_draw_layer_strips(layer_and_columns, &ignored16, &ignored16_2);
			io_write8(colour_bases_back_sprites_fixed, 0x13u);
			io_write8(colour_bases_layers_a_b, 0x2Cu);
			vector_clear_objects(&ignored16, &ignored16_2);
			u = story_1_redraw_text_start_ADDRESS;
			story_put_object(&x, &u);
			old_part_done = io_read8(scene_wait);
			io_write8(scene_wait, old_part_done + 1u);
		}
	}
	*p_x = x;
	*p_u = u;
}

/* Story 1's rising part: runs its step (18E1); a button skips to the last part. */
void story_1_rise(uint16_t *p_steps, uint16_t *p_u)
{
	uint16_t steps = (uint16_t)*p_steps;
	uint16_t u = (uint16_t)*p_u;
	uint32_t skipped = 0;
	uint16_t u_2 = 0, wait = 0, x = 0;
	uint8_t old_scene_state = 0, scene_substep = 0;

	for (;;)
	{
		wait = 0x4000u;
		vector_check_skip(wait, &steps, &skipped);
		if (skipped)
		{
			old_scene_state = io_read8(scene_state);
			io_write8(scene_state, old_scene_state + 1u);
			*p_steps = x;
			*p_u = u_2;
			story_1_last_view(p_steps, p_u);
			return;
		}
		steps = story_1_rise_steps_ADDRESS;
		scene_substep = io_read8(scene_substate);
		switch ((int8_t)(uint8_t)((uint32_t)scene_substep << 1))
		{
		case 0:
			story_1_rise_start();
			*p_steps = steps;
			*p_u = u;
			return;
		case 2:
			u = story_1_rise_slow_down(u);
			*p_steps = steps;
			*p_u = u;
			return;
		case 4:
			story_1_rise_coast();
			*p_steps = steps;
			*p_u = u;
			return;
		case 6:
			*p_steps = steps;
			*p_u = u;
			story_1_pan_right(p_steps, p_u);
			return;
		case 8:
			*p_steps = steps;
			*p_u = u;
			story_1_pan_wait(p_steps, p_u);
			return;
		case 10:
			story_1_end_start();
			*p_steps = steps;
			*p_u = u;
			return;
		case 12:
			story_1_end_sounds();
			*p_steps = steps;
			*p_u = u;
			return;
		case 14:
		case 18:
		case 22:
		case 26:
			story_1_hide_text();
			*p_steps = steps;
			*p_u = u;
			return;
		case 16:
		case 20:
		case 24:
		case 28:
			story_1_show_text();
			*p_steps = steps;
			*p_u = u;
			return;
		case 30:
			*p_steps = steps;
			*p_u = u;
			story_1_finish(p_steps, p_u);
			return;
		case 32:
			*p_steps = steps;
			*p_u = u_2;
			story_1_marge(p_steps, p_u);
			return;
		case 34:
			*p_steps = steps;
			*p_u = u_2;
			story_1_homer(p_steps, p_u);
			return;
		case 36:
			*p_steps = steps;
			*p_u = u_2;
			story_1_bart(p_steps, p_u);
			return;
		case 38:
			*p_steps = steps;
			*p_u = u_2;
			story_1_lisa(p_steps, p_u);
			return;
		case 40:
			*p_steps = x;
			*p_u = u_2;
			story_1_marge_walks_in(p_steps, p_u);
			return;
		case 42:
		case 48:
		case 52:
		case 56:
			story_1_character_done();
			*p_steps = steps;
			*p_u = u;
			return;
		case 44:
			*p_steps = x;
			*p_u = u_2;
			story_1_homer_walks_in(p_steps, p_u);
			return;
		case 46:
			story_1_homer_stops(steps);
			*p_steps = steps;
			*p_u = u;
			return;
		case 50:
			*p_steps = x;
			*p_u = u_2;
			story_1_bart_walks_in(p_steps, p_u);
			return;
		case 54:
			*p_steps = x;
			*p_u = u_2;
			story_1_lisa_walks_in(p_steps, p_u);
			return;
		case 58:
			*p_steps = steps;
			*p_u = u_2;
			story_1_smithers(p_steps, p_u);
			return;
		case 60:
			*p_steps = steps;
			*p_u = u_2;
			story_1_first_goon(p_steps, p_u);
			return;
		case 62:
			*p_steps = steps;
			*p_u = u_2;
			story_1_second_goon(p_steps, p_u);
			return;
		case 64:
			*p_steps = x;
			*p_u = u_2;
			story_1_smithers_runs_in(p_steps, p_u);
			return;
		case 66:
			story_1_smithers_collide(steps);
			*p_steps = steps;
			*p_u = u;
			return;
		case 68:
			u = story_1_smithers_drop(steps, u);
			*p_steps = steps;
			*p_u = u;
			return;
		case 70:
			story_1_smithers_run_off(steps);
			*p_steps = steps;
			*p_u = u;
			return;
		case 72:
			story_1_smithers_gone();
			*p_steps = steps;
			*p_u = u;
			return;
		case 74:
			*p_steps = x;
			*p_u = u_2;
			story_1_first_goon_appears(p_steps, p_u);
			return;
		case 76:
		case 84:
			story_1_goon_start_running(steps);
			*p_steps = steps;
			*p_u = u;
			return;
		case 78:
		case 86:
			story_1_goon_run_off(steps);
			*p_steps = steps;
			*p_u = u;
			return;
		case 80:
		case 88:
			story_1_goon_gone();
			*p_steps = steps;
			*p_u = u;
			return;
		case 82:
			*p_steps = x;
			*p_u = u_2;
			story_1_second_goon_appears(p_steps, p_u);
			return;
		case 90:
			*p_steps = x;
			*p_u = u_2;
			story_1_text_appears(p_steps, p_u);
			return;
		case 92:
			story_1_text_sound(steps);
			*p_steps = steps;
			*p_u = u;
			return;
		case 94:
			story_1_text_goes(steps);
			*p_steps = steps;
			*p_u = u;
			return;
		case 96:
			story_1_text_gone();
			*p_steps = steps;
			*p_u = u;
			return;
		case 98:
			story_1_dropped_object_fall(steps);
			*p_steps = steps;
			*p_u = u;
			return;
		case 100:
			break;
		case -12:
			*p_steps = x;
			*p_u = u;
			story_1_set_up_street(p_steps, p_u);
			return;
		case -10:
			*p_steps = x;
			*p_u = u;
			story_1_street(p_steps, p_u);
			return;
		case -8:
			*p_steps = steps;
			*p_u = u;
			story_1_redraw(p_steps, p_u);
			return;
		case -6:
			continue;
		case -4:
			*p_steps = x;
			*p_u = u;
			story_1_pan(p_steps, p_u);
			return;
		case -2:
			*p_steps = x;
			*p_u = u;
			story_1_end(p_steps, p_u);
			return;
		}
		break;
	}
	story_1_dropped_object_gone(steps);
	*p_steps = steps;
	*p_u = u;
}

/* Its step 0: layer A's y offset 0, a scroll speed of FA00, queues sound 0101. */
void story_1_rise_start(void)
{
	uint32_t zero = 0, negative = 0, overflow = 0, carry = 0;
	uint16_t command = 0;
	uint8_t old_scene_substate = 0;

	layer_a_offset_y = 0u;
	io_write16(scene_layer_a_speed, 0xFA00u);
	layer_a_edges_on = 1u;
	layer_rows_on = 1u;
	draw_all_layer_edges = 1u;
	command = 0x101u;
	vector_queue_sound(command, &zero, &negative, &overflow, &carry);
	old_scene_substate = io_read8(scene_substate);
	io_write8(scene_substate, old_scene_substate + 1u);
}

/* Its step 1: layer A scrolls with the speed slowing down while the text rises; when the speed has run
   out, palette effect 4 and 98 frames more. */
uint16_t story_1_rise_slow_down(uint16_t u)
{
	uint8_t speed_high = 0;
	uint16_t request = 0;
	uint8_t old_scene_substate = 0;
	uint16_t rise_speed = 0, new_rise_speed = 0;

	OBJECT(OBJECT_ADDRESS(14))->z_speed = 0x70;
	rise_speed = io_read16(scene_layer_a_speed);
	new_rise_speed = rise_speed + 0xAu;
	speed_high = (uint8_t)(new_rise_speed >> 8);
	io_write16(scene_layer_a_speed, ((uint32_t)speed_high << 8) | (new_rise_speed & 0xFFu));
	if (speed_high != 0u)
	{
		story_1_scroll_layer_a();
		return u;
	}
	palette_request_kind = 2u;
	request = 4u;
	u = vector_palette_request(u, request);
	io_write8(scene_short_wait, 0x98u);
	layer_a_offset_y = 0xE0u;
	old_scene_substate = io_read8(scene_substate);
	io_write8(scene_substate, old_scene_substate + 1u);
	return u;
}

/* Its step 2: for 98 frames layer A scrolls the other way, the text sinking; then the part ends. */
void story_1_rise_coast(void)
{
	uint8_t coast_wait = 0, old_part_done = 0;
	uint16_t rise_speed = 0;

	coast_wait = io_read8(scene_short_wait);
	io_write8(scene_short_wait, coast_wait - 1u);
	if (coast_wait != 1u)
	{
		rise_speed = io_read16(scene_layer_a_speed);
		io_write16(scene_layer_a_speed, rise_speed + 0xAu);
		OBJECT(OBJECT_ADDRESS(14))->z_speed = -0x60;
		story_1_scroll_layer_a();
		return;
	}
	layer_a_edges_on = 0u;
	layer_rows_on = 0u;
	draw_all_layer_edges = 0u;
	io_write8(scene_short_wait, 0x18u);
	old_part_done = io_read8(scene_wait);
	io_write8(scene_wait, old_part_done + 1u);
}

/* Moves layer A's y scroll by the story's scroll speed (18E5). */
void story_1_scroll_layer_a(void)
{
	uint32_t carry = 0;
	uint8_t rise_speed_high = 0;
	uint16_t layer_a_y_low = 0, rise_speed = 0, old_layer_a_y_low = 0, new_layer_a_y_low = 0;

	layer_a_y_low = AT16(layer_a_scroll_y, -1);
	rise_speed = io_read16(scene_layer_a_speed);
	old_layer_a_y_low = layer_a_y_low;
	new_layer_a_y_low = old_layer_a_y_low + rise_speed;
	carry = (uint16_t)(old_layer_a_y_low + rise_speed) < old_layer_a_y_low;
	AT16(layer_a_scroll_y, -1) = new_layer_a_y_low;
	rise_speed_high = io_read8(scene_layer_a_speed);
	layer_a_scroll_y = (layer_a_scroll_y & 0xFFu) | ((((uint16_t)(int8_t)rise_speed_high >> 8) + (uint8_t)(layer_a_scroll_y >> 8u) + carry & 0xFFu) << 8u);
}

/* Story 1's panning part: runs its step (18E1). */
void story_1_pan(uint16_t *p_steps, uint16_t *p_u)
{
	uint16_t u = (uint16_t)*p_u;
	uint16_t steps = 0;
	uint8_t scene_substep = 0;

	for (;;)
	{
		steps = story_1_pan_steps_ADDRESS;
		scene_substep = io_read8(scene_substate);
		switch ((int8_t)(uint8_t)((uint32_t)scene_substep << 1))
		{
		case 0:
			story_1_pan_right(&steps, &u);
			break;
		case 2:
			story_1_pan_wait(&steps, &u);
			break;
		case 4:
			story_1_end_start();
			break;
		case 6:
			story_1_end_sounds();
			break;
		case 8:
		case 12:
		case 16:
		case 20:
			story_1_hide_text();
			break;
		case 10:
		case 14:
		case 18:
		case 22:
			story_1_show_text();
			break;
		case 24:
			story_1_finish(&steps, &u);
			break;
		case 26:
			story_1_marge(&steps, &u);
			break;
		case 28:
			story_1_homer(&steps, &u);
			break;
		case 30:
			story_1_bart(&steps, &u);
			break;
		case 32:
			story_1_lisa(&steps, &u);
			break;
		case 34:
			story_1_marge_walks_in(&steps, &u);
			break;
		case 36:
		case 42:
		case 46:
		case 50:
			story_1_character_done();
			break;
		case 38:
			story_1_homer_walks_in(&steps, &u);
			break;
		case 40:
			story_1_homer_stops(steps);
			break;
		case 44:
			story_1_bart_walks_in(&steps, &u);
			break;
		case 48:
			story_1_lisa_walks_in(&steps, &u);
			break;
		case 52:
			story_1_smithers(&steps, &u);
			break;
		case 54:
			story_1_first_goon(&steps, &u);
			break;
		case 56:
			story_1_second_goon(&steps, &u);
			break;
		case 58:
			story_1_smithers_runs_in(&steps, &u);
			break;
		case 60:
			story_1_smithers_collide(steps);
			break;
		case 62:
			u = story_1_smithers_drop(steps, u);
			break;
		case 64:
			story_1_smithers_run_off(steps);
			break;
		case 66:
			story_1_smithers_gone();
			break;
		case 68:
			story_1_first_goon_appears(&steps, &u);
			break;
		case 70:
		case 78:
			story_1_goon_start_running(steps);
			break;
		case 72:
		case 80:
			story_1_goon_run_off(steps);
			break;
		case 74:
		case 82:
			story_1_goon_gone();
			break;
		case 76:
			story_1_second_goon_appears(&steps, &u);
			break;
		case 84:
			story_1_text_appears(&steps, &u);
			break;
		case 86:
			story_1_text_sound(steps);
			break;
		case 88:
			story_1_text_goes(steps);
			break;
		case 90:
			story_1_text_gone();
			break;
		case 92:
			story_1_dropped_object_fall(steps);
			break;
		case 94:
			story_1_dropped_object_gone(steps);
			break;
		case -18:
			story_1_set_up_street(&steps, &u);
			break;
		case -16:
			story_1_street(&steps, &u);
			break;
		case -14:
			story_1_redraw(&steps, &u);
			break;
		case -12:
			story_1_rise(&steps, &u);
			break;
		case -10:
			continue;
		case -8:
			story_1_end(&steps, &u);
			break;
		case -6:
			story_1_rise_start();
			break;
		case -4:
			u = story_1_rise_slow_down(u);
			break;
		case -2:
			story_1_rise_coast();
			break;
		}
		break;
	}
	*p_steps = steps;
	*p_u = u;
}

/* Its step 0: layer B scrolls 10 pixels a frame; then a text (kind 0E animation 26) with sound 4400, for
   40 frames. */
void story_1_pan_right(uint16_t *p_object, uint16_t *p_u)
{
	uint16_t object = (uint16_t)*p_object;
	uint16_t u = (uint16_t)*p_u;
	uint32_t zero = 0, negative = 0, overflow = 0, carry = 0;
	uint16_t command = 0;
	uint8_t pan_wait = 0, old_scene_substate = 0;
	uint16_t layer_b_x_low = 0, old_layer_b_x_low = 0;

	pan_wait = io_read8(scene_short_wait);
	io_write8(scene_short_wait, pan_wait - 1u);
	if (pan_wait == 1u)
	{
		u = story_1_pan_text_start_ADDRESS;
		story_put_object(&object, &u);
		OBJECT(object)->z_speed = 0;
		command = 0x4400u;
		vector_queue_sound(command, &zero, &negative, &overflow, &carry);
		io_write8(scene_short_wait, 0x40u);
		old_scene_substate = io_read8(scene_substate);
		io_write8(scene_substate, old_scene_substate + 1u);
	}
	else
	{
		layer_b_x_low = AT16(layer_b_scroll_x, -1);
		old_layer_b_x_low = layer_b_x_low;
		carry = (uint16_t)(old_layer_b_x_low + 0xA00u) < old_layer_b_x_low;
		AT16(layer_b_scroll_x, -1) = old_layer_b_x_low + 0xA00u;
		layer_b_scroll_x = (layer_b_scroll_x & 0xFFu) | ((0u + (uint8_t)(layer_b_scroll_x >> 8u) + carry & 0xFFu) << 8u);
	}
	*p_object = object;
	*p_u = u;
}

/* Its step 1: waits, then redraws for the last part. */
void story_1_pan_wait(uint16_t *p_x, uint16_t *p_u)
{
	uint16_t x = (uint16_t)*p_x;
	uint16_t u = (uint16_t)*p_u;
	uint8_t pan_wait = 0;

	pan_wait = io_read8(scene_short_wait);
	io_write8(scene_short_wait, pan_wait - 1u);
	if (pan_wait == 1u)
		story_1_last_view(&x, &u);
	*p_x = x;
	*p_u = u;
}

/* Draws both layers at x 0110 and shows the last text (kind 0E animation 27); the part ends. */
void story_1_last_view(uint16_t *p_text_object, uint16_t *p_u)
{
	uint16_t ignored16 = 0, ignored16_2 = 0, layer_and_columns = 0, text_object = 0, u = 0;
	uint8_t old_part_done = 0;

	layer_a_scroll_x = 0x110u;
	layer_a_scroll_y = 0u;
	layer_b_scroll_x = 0x110u;
	layer_b_scroll_y = 0u;
	io_write8(colour_bases_back_sprites_fixed, 0x3Fu);
	io_write8(colour_bases_layers_a_b, 0x36u);
	map_area = 0u;
	layer_and_columns = 0x2Cu;
	vector_draw_layer_strips(layer_and_columns, &ignored16, &ignored16_2);
	layer_and_columns = 0x12Cu;
	vector_draw_layer_strips(layer_and_columns, &ignored16, &ignored16_2);
	io_write8(colour_bases_back_sprites_fixed, 0x13u);
	io_write8(colour_bases_layers_a_b, 0x2Cu);
	vector_clear_objects(&ignored16, &ignored16_2);
	u = story_1_last_view_text_start_ADDRESS;
	story_put_object(&text_object, &u);
	old_part_done = io_read8(scene_wait);
	io_write8(scene_wait, old_part_done + 1u);
	*p_text_object = text_object;
	*p_u = u;
}

/* Story 1's last part: runs its step (18E1); a button ends the story. */
void story_1_end(uint16_t *p_steps, uint16_t *p_u)
{
	uint16_t steps = (uint16_t)*p_steps;
	uint16_t u = (uint16_t)*p_u;
	uint32_t skipped = 0;
	uint16_t u_2 = 0, wait = 0, x = 0;
	uint8_t scene_substep = 0, old_part_done = 0;

	for (;;)
	{
		wait = 0x4000u;
		vector_check_skip(wait, &steps, &skipped);
		if (skipped)
			break;
		steps = story_1_end_steps_ADDRESS;
		scene_substep = io_read8(scene_substate);
		switch ((int8_t)(uint8_t)((uint32_t)scene_substep << 1))
		{
		case 0:
			story_1_end_start();
			*p_steps = steps;
			*p_u = u;
			return;
		case 2:
			story_1_end_sounds();
			*p_steps = steps;
			*p_u = u;
			return;
		case 4:
		case 8:
		case 12:
		case 16:
			story_1_hide_text();
			*p_steps = steps;
			*p_u = u;
			return;
		case 6:
		case 10:
		case 14:
		case 18:
			story_1_show_text();
			*p_steps = steps;
			*p_u = u;
			return;
		case 20:
			*p_steps = steps;
			*p_u = u;
			story_1_finish(p_steps, p_u);
			return;
		case 22:
			*p_steps = steps;
			*p_u = u_2;
			story_1_marge(p_steps, p_u);
			return;
		case 24:
			*p_steps = steps;
			*p_u = u_2;
			story_1_homer(p_steps, p_u);
			return;
		case 26:
			*p_steps = steps;
			*p_u = u_2;
			story_1_bart(p_steps, p_u);
			return;
		case 28:
			*p_steps = steps;
			*p_u = u_2;
			story_1_lisa(p_steps, p_u);
			return;
		case 30:
			*p_steps = x;
			*p_u = u_2;
			story_1_marge_walks_in(p_steps, p_u);
			return;
		case 32:
		case 38:
		case 42:
		case 46:
			story_1_character_done();
			*p_steps = steps;
			*p_u = u;
			return;
		case 34:
			*p_steps = x;
			*p_u = u_2;
			story_1_homer_walks_in(p_steps, p_u);
			return;
		case 36:
			story_1_homer_stops(steps);
			*p_steps = steps;
			*p_u = u;
			return;
		case 40:
			*p_steps = x;
			*p_u = u_2;
			story_1_bart_walks_in(p_steps, p_u);
			return;
		case 44:
			*p_steps = x;
			*p_u = u_2;
			story_1_lisa_walks_in(p_steps, p_u);
			return;
		case 48:
			*p_steps = steps;
			*p_u = u_2;
			story_1_smithers(p_steps, p_u);
			return;
		case 50:
			*p_steps = steps;
			*p_u = u_2;
			story_1_first_goon(p_steps, p_u);
			return;
		case 52:
			*p_steps = steps;
			*p_u = u_2;
			story_1_second_goon(p_steps, p_u);
			return;
		case 54:
			*p_steps = x;
			*p_u = u_2;
			story_1_smithers_runs_in(p_steps, p_u);
			return;
		case 56:
			story_1_smithers_collide(steps);
			*p_steps = steps;
			*p_u = u;
			return;
		case 58:
			u = story_1_smithers_drop(steps, u);
			*p_steps = steps;
			*p_u = u;
			return;
		case 60:
			story_1_smithers_run_off(steps);
			*p_steps = steps;
			*p_u = u;
			return;
		case 62:
			story_1_smithers_gone();
			*p_steps = steps;
			*p_u = u;
			return;
		case 64:
			*p_steps = x;
			*p_u = u_2;
			story_1_first_goon_appears(p_steps, p_u);
			return;
		case 66:
		case 74:
			story_1_goon_start_running(steps);
			*p_steps = steps;
			*p_u = u;
			return;
		case 68:
		case 76:
			story_1_goon_run_off(steps);
			*p_steps = steps;
			*p_u = u;
			return;
		case 70:
		case 78:
			story_1_goon_gone();
			*p_steps = steps;
			*p_u = u;
			return;
		case 72:
			*p_steps = x;
			*p_u = u_2;
			story_1_second_goon_appears(p_steps, p_u);
			return;
		case 80:
			*p_steps = x;
			*p_u = u_2;
			story_1_text_appears(p_steps, p_u);
			return;
		case 82:
			story_1_text_sound(steps);
			*p_steps = steps;
			*p_u = u;
			return;
		case 84:
			story_1_text_goes(steps);
			*p_steps = steps;
			*p_u = u;
			return;
		case 86:
			story_1_text_gone();
			*p_steps = steps;
			*p_u = u;
			return;
		case 88:
			story_1_dropped_object_fall(steps);
			*p_steps = steps;
			*p_u = u;
			return;
		case 90:
			story_1_dropped_object_gone(steps);
			*p_steps = steps;
			*p_u = u;
			return;
		case -22:
			*p_steps = x;
			*p_u = u;
			story_1_set_up_street(p_steps, p_u);
			return;
		case -20:
			*p_steps = x;
			*p_u = u;
			story_1_street(p_steps, p_u);
			return;
		case -18:
			*p_steps = steps;
			*p_u = u;
			story_1_redraw(p_steps, p_u);
			return;
		case -16:
			*p_steps = x;
			*p_u = u;
			story_1_rise(p_steps, p_u);
			return;
		case -14:
			*p_steps = x;
			*p_u = u;
			story_1_pan(p_steps, p_u);
			return;
		case -12:
			continue;
		case -10:
			story_1_rise_start();
			*p_steps = steps;
			*p_u = u;
			return;
		case -8:
			u = story_1_rise_slow_down(u);
			*p_steps = steps;
			*p_u = u;
			return;
		case -6:
			story_1_rise_coast();
			*p_steps = steps;
			*p_u = u;
			return;
		case -4:
			*p_steps = steps;
			*p_u = u;
			story_1_pan_right(p_steps, p_u);
			return;
		case -2:
			*p_steps = steps;
			*p_u = u;
			story_1_pan_wait(p_steps, p_u);
			return;
		}
	}
	scene_running = 0u;
	vector_clear_objects(&x, &u_2);
	old_part_done = io_read8(scene_wait);
	io_write8(scene_wait, old_part_done + 1u);
	*p_steps = x;
	*p_u = u_2;
}

/* Its first step: a wait of 20 frames. */
void story_1_end_start(void)
{
	uint8_t old_scene_substate = 0;

	io_write8(scene_short_wait, 0x20u);
	old_scene_substate = io_read8(scene_substate);
	io_write8(scene_substate, old_scene_substate + 1u);
}

/* Its second step: queues sounds 3F09-3F0B and waits 38 frames. */
void story_1_end_sounds(void)
{
	uint32_t zero = 0, negative = 0, overflow = 0, carry = 0;
	uint16_t command = 0;
	uint8_t old_scene_substate = 0;

	io_write8(scene_short_wait, 0x38u);
	command = 0x3F09u;
	vector_queue_sound(command, &zero, &negative, &overflow, &carry);
	command = 0x3F0Au;
	vector_queue_sound(command, &zero, &negative, &overflow, &carry);
	command = 0x3F0Bu;
	vector_queue_sound(command, &zero, &negative, &overflow, &carry);
	old_scene_substate = io_read8(scene_substate);
	io_write8(scene_substate, old_scene_substate + 1u);
}

/* Hides the text after its wait, for 8 frames. */
void story_1_hide_text(void)
{
	uint8_t caption_wait = 0, old_scene_substate = 0;

	caption_wait = io_read8(scene_short_wait);
	io_write8(scene_short_wait, caption_wait - 1u);
	if (caption_wait == 1u)
	{
		OBJECT(OBJECT_ADDRESS(14))->flags = 4u;
		io_write8(scene_short_wait, 8u);
		old_scene_substate = io_read8(scene_substate);
		io_write8(scene_substate, old_scene_substate + 1u);
	}
}

/* Shows the text again with sound 4A00 after its wait, for 8 frames (80 the last time): the text blinks
   four times. */
void story_1_show_text(void)
{
	uint32_t zero = 0, negative = 0, overflow = 0, carry = 0;
	uint8_t next_wait = 0;
	uint16_t command = 0;
	uint8_t caption_wait = 0, substate_now = 0, old_scene_substate = 0;

	caption_wait = io_read8(scene_short_wait);
	io_write8(scene_short_wait, caption_wait - 1u);
	if (caption_wait != 1u)
		return;
	command = 0x4A00u;
	vector_queue_sound(command, &zero, &negative, &overflow, &carry);
	OBJECT(OBJECT_ADDRESS(14))->flags = 0x80u;
	next_wait = 8u;
	substate_now = io_read8(scene_substate);
	if (substate_now == 9u)
		next_wait = 0x80u;
	io_write8(scene_short_wait, next_wait);
	old_scene_substate = io_read8(scene_substate);
	io_write8(scene_substate, old_scene_substate + 1u);
}

/* After the last wait the story ends: the objects cleared, direct page 72 cleared. */
void story_1_finish(uint16_t *p_x, uint16_t *p_u)
{
	uint16_t x = (uint16_t)*p_x;
	uint16_t u = (uint16_t)*p_u;
	uint16_t u_2 = 0, x_2 = 0;
	uint8_t finish_wait = 0, old_part_done = 0;

	finish_wait = io_read8(scene_short_wait);
	io_write8(scene_short_wait, finish_wait - 1u);
	if (finish_wait != 1u)
		return;
	scene_running = 0u;
	vector_clear_objects(&x_2, &u_2);
	old_part_done = io_read8(scene_wait);
	io_write8(scene_wait, old_part_done + 1u);
	*p_x = x_2;
	*p_u = u_2;
}

/* Runs the script of each of the four players' objects (their field 01 the step). */
void story_1_family(void)
{
	uint16_t family_scripts = 0, object = 0;
	uint8_t family_member = 0;

	object = OBJECT_ADDRESS(0);
	family_member = 0u;
	do
	{
		family_scripts = story_1_family_scripts_ADDRESS;
		switch ((int8_t)(uint8_t)((uint32_t)family_member << 1))
		{
		case 0:
			story_1_marge(&object, &family_scripts);
			break;
		case 2:
			story_1_homer(&object, &family_scripts);
			break;
		case 4:
			story_1_bart(&object, &family_scripts);
			break;
		case 6:
			story_1_lisa(&object, &family_scripts);
			break;
		case 8:
			story_1_marge_walks_in(&object, &family_scripts);
			break;
		case 10:
		case 16:
		case 20:
		case 24:
			story_1_character_done();
			break;
		case 12:
			story_1_homer_walks_in(&object, &family_scripts);
			break;
		case 14:
			story_1_homer_stops(object);
			break;
		case 18:
			story_1_bart_walks_in(&object, &family_scripts);
			break;
		case 22:
			story_1_lisa_walks_in(&object, &family_scripts);
			break;
		case 26:
			story_1_smithers(&object, &family_scripts);
			break;
		case 28:
			story_1_first_goon(&object, &family_scripts);
			break;
		case 30:
			story_1_second_goon(&object, &family_scripts);
			break;
		case 32:
			story_1_smithers_runs_in(&object, &family_scripts);
			break;
		case 34:
			story_1_smithers_collide(object);
			break;
		case 36:
			story_1_smithers_drop(object, family_scripts);
			break;
		case 38:
			story_1_smithers_run_off(object);
			break;
		case 40:
			story_1_smithers_gone();
			break;
		case 42:
			story_1_first_goon_appears(&object, &family_scripts);
			break;
		case 44:
		case 52:
			story_1_goon_start_running(object);
			break;
		case 46:
		case 54:
			story_1_goon_run_off(object);
			break;
		case 48:
		case 56:
			story_1_goon_gone();
			break;
		case 50:
			story_1_second_goon_appears(&object, &family_scripts);
			break;
		case 58:
			story_1_text_appears(&object, &family_scripts);
			break;
		case 60:
			story_1_text_sound(object);
			break;
		case 62:
			story_1_text_goes(object);
			break;
		case 64:
			story_1_text_gone();
			break;
		case 66:
			story_1_dropped_object_fall(object);
			break;
		case 68:
			story_1_dropped_object_gone(object);
			break;
		case -44:
			story_1_set_up_street(&object, &family_scripts);
			break;
		case -42:
			story_1_street(&object, &family_scripts);
			break;
		case -40:
			story_1_redraw(&object, &family_scripts);
			break;
		case -38:
			story_1_rise(&object, &family_scripts);
			break;
		case -36:
			story_1_pan(&object, &family_scripts);
			break;
		case -34:
			story_1_end(&object, &family_scripts);
			break;
		case -32:
			story_1_rise_start();
			break;
		case -30:
			story_1_rise_slow_down(family_scripts);
			break;
		case -28:
			story_1_rise_coast();
			break;
		case -26:
			story_1_pan_right(&object, &family_scripts);
			break;
		case -24:
			story_1_pan_wait(&object, &family_scripts);
			break;
		case -22:
			story_1_end_start();
			break;
		case -20:
			story_1_end_sounds();
			break;
		case -18:
		case -14:
		case -10:
		case -6:
			story_1_hide_text();
			break;
		case -16:
		case -12:
		case -8:
		case -4:
			story_1_show_text();
			break;
		case -2:
			story_1_finish(&object, &family_scripts);
			break;
		}
		object += 0xC0u;
		family_member = family_member + 1u;
	} while (family_member != 4u);
}

/* Marge's slot (4A40), shown with kind 11 (the maggie set): runs its step. */
void story_1_marge(uint16_t *p_object, uint16_t *p_steps)
{
	uint16_t object = (uint16_t)*p_object;
	uint16_t steps = 0;
	uint8_t type = 0;

	for (;;)
	{
		steps = story_1_marge_steps_ADDRESS;
		type = OBJECT(object)->type;
		switch ((int8_t)(uint8_t)((uint32_t)type << 1))
		{
		case 0:
			story_1_marge_walks_in(&object, &steps);
			break;
		case 2:
		case 8:
		case 12:
		case 16:
			story_1_character_done();
			break;
		case 4:
			story_1_homer_walks_in(&object, &steps);
			break;
		case 6:
			story_1_homer_stops(object);
			break;
		case 10:
			story_1_bart_walks_in(&object, &steps);
			break;
		case 14:
			story_1_lisa_walks_in(&object, &steps);
			break;
		case 18:
			story_1_smithers(&object, &steps);
			break;
		case 20:
			story_1_first_goon(&object, &steps);
			break;
		case 22:
			story_1_second_goon(&object, &steps);
			break;
		case 24:
			story_1_smithers_runs_in(&object, &steps);
			break;
		case 26:
			story_1_smithers_collide(object);
			break;
		case 28:
			steps = story_1_smithers_drop(object, steps);
			break;
		case 30:
			story_1_smithers_run_off(object);
			break;
		case 32:
			story_1_smithers_gone();
			break;
		case 34:
			story_1_first_goon_appears(&object, &steps);
			break;
		case 36:
		case 44:
			story_1_goon_start_running(object);
			break;
		case 38:
		case 46:
			story_1_goon_run_off(object);
			break;
		case 40:
		case 48:
			story_1_goon_gone();
			break;
		case 42:
			story_1_second_goon_appears(&object, &steps);
			break;
		case 50:
			story_1_text_appears(&object, &steps);
			break;
		case 52:
			story_1_text_sound(object);
			break;
		case 54:
			story_1_text_goes(object);
			break;
		case 56:
			story_1_text_gone();
			break;
		case 58:
			story_1_dropped_object_fall(object);
			break;
		case 60:
			story_1_dropped_object_gone(object);
			break;
		case -52:
			story_1_set_up_street(&object, &steps);
			break;
		case -50:
			story_1_street(&object, &steps);
			break;
		case -48:
			story_1_redraw(&object, &steps);
			break;
		case -46:
			story_1_rise(&object, &steps);
			break;
		case -44:
			story_1_pan(&object, &steps);
			break;
		case -42:
			story_1_end(&object, &steps);
			break;
		case -40:
			story_1_rise_start();
			break;
		case -38:
			steps = story_1_rise_slow_down(steps);
			break;
		case -36:
			story_1_rise_coast();
			break;
		case -34:
			story_1_pan_right(&object, &steps);
			break;
		case -32:
			story_1_pan_wait(&object, &steps);
			break;
		case -30:
			story_1_end_start();
			break;
		case -28:
			story_1_end_sounds();
			break;
		case -26:
		case -22:
		case -18:
		case -14:
			story_1_hide_text();
			break;
		case -24:
		case -20:
		case -16:
		case -12:
			story_1_show_text();
			break;
		case -10:
			story_1_finish(&object, &steps);
			break;
		case -8:
			continue;
		case -6:
			story_1_homer(&object, &steps);
			break;
		case -4:
			story_1_bart(&object, &steps);
			break;
		case -2:
			story_1_lisa(&object, &steps);
			break;
		}
		break;
	}
	*p_object = object;
	*p_steps = steps;
}

/* Puts her in at the right, walking left. */
void story_1_marge_walks_in(uint16_t *p_object, uint16_t *p_u)
{
	uint16_t object = 0, u = 0;
	uint8_t type = 0;

	u = story_1_marge_start_ADDRESS;
	story_put_object(&object, &u);
	OBJECT(object)->attributes = 0x40u;
	OBJECT(object)->x_speed = -0x100;
	type = OBJECT(object)->type;
	OBJECT(object)->type = type + 1u;
	*p_object = object;
	*p_u = u;
}

/* Homer (4B00): runs his step. */
void story_1_homer(uint16_t *p_object, uint16_t *p_steps)
{
	uint16_t object = (uint16_t)*p_object;
	uint16_t steps = 0;
	uint8_t type = 0;

	for (;;)
	{
		steps = story_1_homer_steps_ADDRESS;
		type = OBJECT(object)->type;
		switch ((int8_t)(uint8_t)((uint32_t)type << 1))
		{
		case 0:
			story_1_homer_walks_in(&object, &steps);
			break;
		case 2:
			story_1_homer_stops(object);
			break;
		case -2:
		case 4:
		case 8:
		case 12:
			story_1_character_done();
			break;
		case 6:
			story_1_bart_walks_in(&object, &steps);
			break;
		case 10:
			story_1_lisa_walks_in(&object, &steps);
			break;
		case 14:
			story_1_smithers(&object, &steps);
			break;
		case 16:
			story_1_first_goon(&object, &steps);
			break;
		case 18:
			story_1_second_goon(&object, &steps);
			break;
		case 20:
			story_1_smithers_runs_in(&object, &steps);
			break;
		case 22:
			story_1_smithers_collide(object);
			break;
		case 24:
			steps = story_1_smithers_drop(object, steps);
			break;
		case 26:
			story_1_smithers_run_off(object);
			break;
		case 28:
			story_1_smithers_gone();
			break;
		case 30:
			story_1_first_goon_appears(&object, &steps);
			break;
		case 32:
		case 40:
			story_1_goon_start_running(object);
			break;
		case 34:
		case 42:
			story_1_goon_run_off(object);
			break;
		case 36:
		case 44:
			story_1_goon_gone();
			break;
		case 38:
			story_1_second_goon_appears(&object, &steps);
			break;
		case 46:
			story_1_text_appears(&object, &steps);
			break;
		case 48:
			story_1_text_sound(object);
			break;
		case 50:
			story_1_text_goes(object);
			break;
		case 52:
			story_1_text_gone();
			break;
		case 54:
			story_1_dropped_object_fall(object);
			break;
		case 56:
			story_1_dropped_object_gone(object);
			break;
		case -56:
			story_1_set_up_street(&object, &steps);
			break;
		case -54:
			story_1_street(&object, &steps);
			break;
		case -52:
			story_1_redraw(&object, &steps);
			break;
		case -50:
			story_1_rise(&object, &steps);
			break;
		case -48:
			story_1_pan(&object, &steps);
			break;
		case -46:
			story_1_end(&object, &steps);
			break;
		case -44:
			story_1_rise_start();
			break;
		case -42:
			steps = story_1_rise_slow_down(steps);
			break;
		case -40:
			story_1_rise_coast();
			break;
		case -38:
			story_1_pan_right(&object, &steps);
			break;
		case -36:
			story_1_pan_wait(&object, &steps);
			break;
		case -34:
			story_1_end_start();
			break;
		case -32:
			story_1_end_sounds();
			break;
		case -30:
		case -26:
		case -22:
		case -18:
			story_1_hide_text();
			break;
		case -28:
		case -24:
		case -20:
		case -16:
			story_1_show_text();
			break;
		case -14:
			story_1_finish(&object, &steps);
			break;
		case -12:
			story_1_marge(&object, &steps);
			break;
		case -10:
			continue;
		case -8:
			story_1_bart(&object, &steps);
			break;
		case -6:
			story_1_lisa(&object, &steps);
			break;
		case -4:
			story_1_marge_walks_in(&object, &steps);
			break;
		}
		break;
	}
	*p_object = object;
	*p_steps = steps;
}

/* Puts him in at the right, walking left for A8 frames. */
void story_1_homer_walks_in(uint16_t *p_object, uint16_t *p_u)
{
	uint16_t object = 0, u = 0;
	uint8_t type = 0;

	u = story_1_homer_start_ADDRESS;
	story_put_object(&object, &u);
	OBJECT(object)->attributes = 0x40u;
	OBJECT(object)->x_speed = -0x100;
	OBJECT(object)->action = 0xA8u;
	type = OBJECT(object)->type;
	OBJECT(object)->type = type + 1u;
	*p_object = object;
	*p_u = u;
}

/* After his walk stops with animation D1. */
void story_1_homer_stops(uint16_t object)
{
	uint8_t action = 0, type = 0;

	action = OBJECT(object)->action;
	OBJECT(object)->action = action - 1u;
	if (action == 1u)
	{
		OBJECT(object)->animation = 0xD1u;
		OBJECT(object)->x_speed = 0;
		type = OBJECT(object)->type;
		OBJECT(object)->type = type + 1u;
	}
}

/* Bart (4BC0): runs his step. */
void story_1_bart(uint16_t *p_object, uint16_t *p_steps)
{
	uint16_t object = (uint16_t)*p_object;
	uint16_t steps = 0;
	uint8_t type = 0;

	for (;;)
	{
		steps = story_1_bart_steps_ADDRESS;
		type = OBJECT(object)->type;
		switch ((int8_t)(uint8_t)((uint32_t)type << 1))
		{
		case 0:
			story_1_bart_walks_in(&object, &steps);
			break;
		case -8:
		case -2:
		case 2:
		case 6:
			story_1_character_done();
			break;
		case 4:
			story_1_lisa_walks_in(&object, &steps);
			break;
		case 8:
			story_1_smithers(&object, &steps);
			break;
		case 10:
			story_1_first_goon(&object, &steps);
			break;
		case 12:
			story_1_second_goon(&object, &steps);
			break;
		case 14:
			story_1_smithers_runs_in(&object, &steps);
			break;
		case 16:
			story_1_smithers_collide(object);
			break;
		case 18:
			steps = story_1_smithers_drop(object, steps);
			break;
		case 20:
			story_1_smithers_run_off(object);
			break;
		case 22:
			story_1_smithers_gone();
			break;
		case 24:
			story_1_first_goon_appears(&object, &steps);
			break;
		case 26:
		case 34:
			story_1_goon_start_running(object);
			break;
		case 28:
		case 36:
			story_1_goon_run_off(object);
			break;
		case 30:
		case 38:
			story_1_goon_gone();
			break;
		case 32:
			story_1_second_goon_appears(&object, &steps);
			break;
		case 40:
			story_1_text_appears(&object, &steps);
			break;
		case 42:
			story_1_text_sound(object);
			break;
		case 44:
			story_1_text_goes(object);
			break;
		case 46:
			story_1_text_gone();
			break;
		case 48:
			story_1_dropped_object_fall(object);
			break;
		case 50:
			story_1_dropped_object_gone(object);
			break;
		case -62:
			story_1_set_up_street(&object, &steps);
			break;
		case -60:
			story_1_street(&object, &steps);
			break;
		case -58:
			story_1_redraw(&object, &steps);
			break;
		case -56:
			story_1_rise(&object, &steps);
			break;
		case -54:
			story_1_pan(&object, &steps);
			break;
		case -52:
			story_1_end(&object, &steps);
			break;
		case -50:
			story_1_rise_start();
			break;
		case -48:
			steps = story_1_rise_slow_down(steps);
			break;
		case -46:
			story_1_rise_coast();
			break;
		case -44:
			story_1_pan_right(&object, &steps);
			break;
		case -42:
			story_1_pan_wait(&object, &steps);
			break;
		case -40:
			story_1_end_start();
			break;
		case -38:
			story_1_end_sounds();
			break;
		case -36:
		case -32:
		case -28:
		case -24:
			story_1_hide_text();
			break;
		case -34:
		case -30:
		case -26:
		case -22:
			story_1_show_text();
			break;
		case -20:
			story_1_finish(&object, &steps);
			break;
		case -18:
			story_1_marge(&object, &steps);
			break;
		case -16:
			story_1_homer(&object, &steps);
			break;
		case -14:
			continue;
		case -12:
			story_1_lisa(&object, &steps);
			break;
		case -10:
			story_1_marge_walks_in(&object, &steps);
			break;
		case -6:
			story_1_homer_walks_in(&object, &steps);
			break;
		case -4:
			story_1_homer_stops(object);
			break;
		}
		break;
	}
	*p_object = object;
	*p_steps = steps;
}

/* Puts him in at the right, walking left. */
void story_1_bart_walks_in(uint16_t *p_object, uint16_t *p_u)
{
	uint16_t object = 0, u = 0;
	uint8_t type = 0;

	u = story_1_bart_start_ADDRESS;
	story_put_object(&object, &u);
	OBJECT(object)->attributes = 0x40u;
	OBJECT(object)->x_speed = -0x100;
	type = OBJECT(object)->type;
	OBJECT(object)->type = type + 1u;
	*p_object = object;
	*p_u = u;
}

/* Lisa (4C80): runs her step. */
void story_1_lisa(uint16_t *p_object, uint16_t *p_steps)
{
	uint16_t object = (uint16_t)*p_object;
	uint16_t steps = 0;
	uint8_t type = 0;

	for (;;)
	{
		steps = story_1_lisa_steps_ADDRESS;
		type = OBJECT(object)->type;
		switch ((int8_t)(uint8_t)((uint32_t)type << 1))
		{
		case 0:
			story_1_lisa_walks_in(&object, &steps);
			break;
		case -12:
		case -6:
		case -2:
		case 2:
			story_1_character_done();
			break;
		case 4:
			story_1_smithers(&object, &steps);
			break;
		case 6:
			story_1_first_goon(&object, &steps);
			break;
		case 8:
			story_1_second_goon(&object, &steps);
			break;
		case 10:
			story_1_smithers_runs_in(&object, &steps);
			break;
		case 12:
			story_1_smithers_collide(object);
			break;
		case 14:
			steps = story_1_smithers_drop(object, steps);
			break;
		case 16:
			story_1_smithers_run_off(object);
			break;
		case 18:
			story_1_smithers_gone();
			break;
		case 20:
			story_1_first_goon_appears(&object, &steps);
			break;
		case 22:
		case 30:
			story_1_goon_start_running(object);
			break;
		case 24:
		case 32:
			story_1_goon_run_off(object);
			break;
		case 26:
		case 34:
			story_1_goon_gone();
			break;
		case 28:
			story_1_second_goon_appears(&object, &steps);
			break;
		case 36:
			story_1_text_appears(&object, &steps);
			break;
		case 38:
			story_1_text_sound(object);
			break;
		case 40:
			story_1_text_goes(object);
			break;
		case 42:
			story_1_text_gone();
			break;
		case 44:
			story_1_dropped_object_fall(object);
			break;
		case 46:
			story_1_dropped_object_gone(object);
			break;
		case -66:
			story_1_set_up_street(&object, &steps);
			break;
		case -64:
			story_1_street(&object, &steps);
			break;
		case -62:
			story_1_redraw(&object, &steps);
			break;
		case -60:
			story_1_rise(&object, &steps);
			break;
		case -58:
			story_1_pan(&object, &steps);
			break;
		case -56:
			story_1_end(&object, &steps);
			break;
		case -54:
			story_1_rise_start();
			break;
		case -52:
			steps = story_1_rise_slow_down(steps);
			break;
		case -50:
			story_1_rise_coast();
			break;
		case -48:
			story_1_pan_right(&object, &steps);
			break;
		case -46:
			story_1_pan_wait(&object, &steps);
			break;
		case -44:
			story_1_end_start();
			break;
		case -42:
			story_1_end_sounds();
			break;
		case -40:
		case -36:
		case -32:
		case -28:
			story_1_hide_text();
			break;
		case -38:
		case -34:
		case -30:
		case -26:
			story_1_show_text();
			break;
		case -24:
			story_1_finish(&object, &steps);
			break;
		case -22:
			story_1_marge(&object, &steps);
			break;
		case -20:
			story_1_homer(&object, &steps);
			break;
		case -18:
			story_1_bart(&object, &steps);
			break;
		case -16:
			continue;
		case -14:
			story_1_marge_walks_in(&object, &steps);
			break;
		case -10:
			story_1_homer_walks_in(&object, &steps);
			break;
		case -8:
			story_1_homer_stops(object);
			break;
		case -4:
			story_1_bart_walks_in(&object, &steps);
			break;
		}
		break;
	}
	*p_object = object;
	*p_steps = steps;
}

/* Puts her in at the right, walking left. */
void story_1_lisa_walks_in(uint16_t *p_object, uint16_t *p_u)
{
	uint16_t object = 0, u = 0;
	uint8_t type = 0;

	u = story_1_lisa_start_ADDRESS;
	story_put_object(&object, &u);
	OBJECT(object)->attributes = 0x40u;
	OBJECT(object)->x_speed = -0x100;
	type = OBJECT(object)->type;
	OBJECT(object)->type = type + 1u;
	*p_object = object;
	*p_u = u;
}

/* A story character's script has ended: nothing more. */
void story_1_character_done(void)
{
}

/* Runs Smithers' and his two goons' scripts (4FE0, 5040, 50A0), each facing the way it moves. */
void story_1_runners(void)
{
	uint8_t attributes = 0;
	uint16_t object = 0, runner_scripts = 0;
	uint8_t runner_number = 0;
	uint8_t attributes_2 = 0, x_speed = 0;

	object = OBJECT_ADDRESS(15);
	runner_number = 0u;
	do
	{
		runner_scripts = story_1_runner_scripts_ADDRESS;
		switch ((int8_t)(uint8_t)((uint32_t)runner_number << 1))
		{
		case 0:
			story_1_smithers(&object, &runner_scripts);
			break;
		case 2:
			story_1_first_goon(&object, &runner_scripts);
			break;
		case 4:
			story_1_second_goon(&object, &runner_scripts);
			break;
		case 6:
			story_1_smithers_runs_in(&object, &runner_scripts);
			break;
		case 8:
			story_1_smithers_collide(object);
			break;
		case 10:
			story_1_smithers_drop(object, runner_scripts);
			break;
		case 12:
			story_1_smithers_run_off(object);
			break;
		case 14:
			story_1_smithers_gone();
			break;
		case 16:
			story_1_first_goon_appears(&object, &runner_scripts);
			break;
		case 18:
		case 26:
			story_1_goon_start_running(object);
			break;
		case 20:
		case 28:
			story_1_goon_run_off(object);
			break;
		case 22:
		case 30:
			story_1_goon_gone();
			break;
		case 24:
			story_1_second_goon_appears(&object, &runner_scripts);
			break;
		case 32:
			story_1_text_appears(&object, &runner_scripts);
			break;
		case 34:
			story_1_text_sound(object);
			break;
		case 36:
			story_1_text_goes(object);
			break;
		case 38:
			story_1_text_gone();
			break;
		case 40:
			story_1_dropped_object_fall(object);
			break;
		case 42:
			story_1_dropped_object_gone(object);
			break;
		case -70:
			story_1_set_up_street(&object, &runner_scripts);
			break;
		case -68:
			story_1_street(&object, &runner_scripts);
			break;
		case -66:
			story_1_redraw(&object, &runner_scripts);
			break;
		case -64:
			story_1_rise(&object, &runner_scripts);
			break;
		case -62:
			story_1_pan(&object, &runner_scripts);
			break;
		case -60:
			story_1_end(&object, &runner_scripts);
			break;
		case -58:
			story_1_rise_start();
			break;
		case -56:
			story_1_rise_slow_down(runner_scripts);
			break;
		case -54:
			story_1_rise_coast();
			break;
		case -52:
			story_1_pan_right(&object, &runner_scripts);
			break;
		case -50:
			story_1_pan_wait(&object, &runner_scripts);
			break;
		case -48:
			story_1_end_start();
			break;
		case -46:
			story_1_end_sounds();
			break;
		case -44:
		case -40:
		case -36:
		case -32:
			story_1_hide_text();
			break;
		case -42:
		case -38:
		case -34:
		case -30:
			story_1_show_text();
			break;
		case -28:
			story_1_finish(&object, &runner_scripts);
			break;
		case -26:
			story_1_marge(&object, &runner_scripts);
			break;
		case -24:
			story_1_homer(&object, &runner_scripts);
			break;
		case -22:
			story_1_bart(&object, &runner_scripts);
			break;
		case -20:
			story_1_lisa(&object, &runner_scripts);
			break;
		case -18:
			story_1_marge_walks_in(&object, &runner_scripts);
			break;
		case -16:
		case -10:
		case -6:
		case -2:
			story_1_character_done();
			break;
		case -14:
			story_1_homer_walks_in(&object, &runner_scripts);
			break;
		case -12:
			story_1_homer_stops(object);
			break;
		case -8:
			story_1_bart_walks_in(&object, &runner_scripts);
			break;
		case -4:
			story_1_lisa_walks_in(&object, &runner_scripts);
			break;
		}
		attributes_2 = OBJECT(object)->attributes;
		attributes = attributes_2 & 0xBFu;
		x_speed = (uint8_t)(OBJECT(object)->x_speed >> 8u);
		if ((int8_t)x_speed < 0)
			attributes |= 0x40u;
		OBJECT(object)->attributes = attributes;
		object += 0x60u;
		runner_number = runner_number + 1u;
	} while (runner_number != 3u);
}

/* Smithers (kind 9C): runs his step. */
void story_1_smithers(uint16_t *p_object, uint16_t *p_steps)
{
	uint16_t object = (uint16_t)*p_object;
	uint16_t steps = 0;
	uint8_t type = 0;

	for (;;)
	{
		steps = story_1_smithers_steps_ADDRESS;
		type = OBJECT(object)->type;
		switch ((int8_t)(uint8_t)((uint32_t)type << 1))
		{
		case 0:
			story_1_smithers_runs_in(&object, &steps);
			break;
		case 2:
			story_1_smithers_collide(object);
			break;
		case 4:
			steps = story_1_smithers_drop(object, steps);
			break;
		case 6:
			story_1_smithers_run_off(object);
			break;
		case 8:
			story_1_smithers_gone();
			break;
		case 10:
			story_1_first_goon_appears(&object, &steps);
			break;
		case 12:
		case 20:
			story_1_goon_start_running(object);
			break;
		case 14:
		case 22:
			story_1_goon_run_off(object);
			break;
		case 16:
		case 24:
			story_1_goon_gone();
			break;
		case 18:
			story_1_second_goon_appears(&object, &steps);
			break;
		case 26:
			story_1_text_appears(&object, &steps);
			break;
		case 28:
			story_1_text_sound(object);
			break;
		case 30:
			story_1_text_goes(object);
			break;
		case 32:
			story_1_text_gone();
			break;
		case 34:
			story_1_dropped_object_fall(object);
			break;
		case 36:
			story_1_dropped_object_gone(object);
			break;
		case -76:
			story_1_set_up_street(&object, &steps);
			break;
		case -74:
			story_1_street(&object, &steps);
			break;
		case -72:
			story_1_redraw(&object, &steps);
			break;
		case -70:
			story_1_rise(&object, &steps);
			break;
		case -68:
			story_1_pan(&object, &steps);
			break;
		case -66:
			story_1_end(&object, &steps);
			break;
		case -64:
			story_1_rise_start();
			break;
		case -62:
			steps = story_1_rise_slow_down(steps);
			break;
		case -60:
			story_1_rise_coast();
			break;
		case -58:
			story_1_pan_right(&object, &steps);
			break;
		case -56:
			story_1_pan_wait(&object, &steps);
			break;
		case -54:
			story_1_end_start();
			break;
		case -52:
			story_1_end_sounds();
			break;
		case -50:
		case -46:
		case -42:
		case -38:
			story_1_hide_text();
			break;
		case -48:
		case -44:
		case -40:
		case -36:
			story_1_show_text();
			break;
		case -34:
			story_1_finish(&object, &steps);
			break;
		case -32:
			story_1_marge(&object, &steps);
			break;
		case -30:
			story_1_homer(&object, &steps);
			break;
		case -28:
			story_1_bart(&object, &steps);
			break;
		case -26:
			story_1_lisa(&object, &steps);
			break;
		case -24:
			story_1_marge_walks_in(&object, &steps);
			break;
		case -22:
		case -16:
		case -12:
		case -8:
			story_1_character_done();
			break;
		case -20:
			story_1_homer_walks_in(&object, &steps);
			break;
		case -18:
			story_1_homer_stops(object);
			break;
		case -14:
			story_1_bart_walks_in(&object, &steps);
			break;
		case -10:
			story_1_lisa_walks_in(&object, &steps);
			break;
		case -6:
			continue;
		case -4:
			story_1_first_goon(&object, &steps);
			break;
		case -2:
			story_1_second_goon(&object, &steps);
			break;
		}
		break;
	}
	*p_object = object;
	*p_steps = steps;
}

/* Puts him in running left fast. */
void story_1_smithers_runs_in(uint16_t *p_object, uint16_t *p_u)
{
	uint16_t object = 0, u = 0;
	uint8_t type = 0;

	u = story_1_smithers_start_ADDRESS;
	story_put_object(&object, &u);
	OBJECT(object)->x_speed = -0x200;
	OBJECT(object)->action_step = 0xA0u;
	OBJECT(object)->attributes = 0x60u;
	type = OBJECT(object)->type;
	OBJECT(object)->type = type + 1u;
	*p_object = object;
	*p_u = u;
}

/* At x A0 stops with animation 8D, a little further back. */
void story_1_smithers_collide(uint16_t object)
{
	uint8_t type = 0;
	uint16_t smithers_x = 0, smithers_y = 0;

	smithers_x = OBJECT(object)->x;
	if ((int16_t)smithers_x <= 0xA0)
	{
		OBJECT(object)->animation = 0x8Du;
		OBJECT(object)->attributes = 0x88u;
		OBJECT(object)->x_speed = 0;
		smithers_y = OBJECT(object)->y;
		OBJECT(object)->y = smithers_y - 8u;
		type = OBJECT(object)->type;
		OBJECT(object)->type = type + 1u;
	}
}

/* At the animation's end lets go of an object (kind 9C animation 09) and shows animation 80. */
uint16_t story_1_smithers_drop(uint16_t object, uint16_t u)
{
	uint16_t ignored16 = 0;
	uint16_t saved_object = 0;
	uint8_t animation_flags = 0, type = 0;

	animation_flags = OBJECT(object)->animation_flags;
	if ((animation_flags & 1u) == 0u)
		return u;
	OBJECT(object)->attributes = 0u;
	u = story_1_smithers_drop_start_ADDRESS;
	saved_object = object;
	story_put_object(&ignored16, &u);
	object = saved_object;
	OBJECT(object)->animation = 0x80u;
	type = OBJECT(object)->type;
	OBJECT(object)->type = type + 1u;
	return u;
}

/* Runs off along a curve (his direction, field 29, turning by 2 a frame), then straight right. */
void story_1_smithers_run_off(uint16_t object)
{
	uint8_t action_step = 0;
	uint16_t heading = 0;
	uint8_t action_step_2 = 0, old_heading = 0, type = 0;

	action_step_2 = OBJECT(object)->action_step;
	old_heading = action_step_2;
	action_step = old_heading + 2u;
	OBJECT(object)->action_step = action_step;
	if ((uint8_t)(old_heading + 2u) < old_heading)
	{
		OBJECT(object)->x_speed = 0x200;
		OBJECT(object)->y_speed = 0;
		type = OBJECT(object)->type;
		OBJECT(object)->type = type + 1u;
		return;
	}
	heading = ((uint32_t)action_step << 8) | 0x40u;
	vector_set_speed_by_direction(object, heading);
}

/* Smithers' script has ended: nothing more. */
void story_1_smithers_gone(void)
{
}

/* The first of Smithers' goons (5040): runs its step. */
void story_1_first_goon(uint16_t *p_object, uint16_t *p_steps)
{
	uint16_t object = (uint16_t)*p_object;
	uint16_t steps = 0;
	uint8_t type = 0;

	for (;;)
	{
		steps = story_1_first_goon_steps_ADDRESS;
		type = OBJECT(object)->type;
		switch ((int8_t)(uint8_t)((uint32_t)type << 1))
		{
		case 0:
			story_1_first_goon_appears(&object, &steps);
			break;
		case 2:
		case 10:
			story_1_goon_start_running(object);
			break;
		case 4:
		case 12:
			story_1_goon_run_off(object);
			break;
		case 6:
		case 14:
			story_1_goon_gone();
			break;
		case 8:
			story_1_second_goon_appears(&object, &steps);
			break;
		case 16:
			story_1_text_appears(&object, &steps);
			break;
		case 18:
			story_1_text_sound(object);
			break;
		case 20:
			story_1_text_goes(object);
			break;
		case 22:
			story_1_text_gone();
			break;
		case 24:
			story_1_dropped_object_fall(object);
			break;
		case 26:
			story_1_dropped_object_gone(object);
			break;
		case -86:
			story_1_set_up_street(&object, &steps);
			break;
		case -84:
			story_1_street(&object, &steps);
			break;
		case -82:
			story_1_redraw(&object, &steps);
			break;
		case -80:
			story_1_rise(&object, &steps);
			break;
		case -78:
			story_1_pan(&object, &steps);
			break;
		case -76:
			story_1_end(&object, &steps);
			break;
		case -74:
			story_1_rise_start();
			break;
		case -72:
			steps = story_1_rise_slow_down(steps);
			break;
		case -70:
			story_1_rise_coast();
			break;
		case -68:
			story_1_pan_right(&object, &steps);
			break;
		case -66:
			story_1_pan_wait(&object, &steps);
			break;
		case -64:
			story_1_end_start();
			break;
		case -62:
			story_1_end_sounds();
			break;
		case -60:
		case -56:
		case -52:
		case -48:
			story_1_hide_text();
			break;
		case -58:
		case -54:
		case -50:
		case -46:
			story_1_show_text();
			break;
		case -44:
			story_1_finish(&object, &steps);
			break;
		case -42:
			story_1_marge(&object, &steps);
			break;
		case -40:
			story_1_homer(&object, &steps);
			break;
		case -38:
			story_1_bart(&object, &steps);
			break;
		case -36:
			story_1_lisa(&object, &steps);
			break;
		case -34:
			story_1_marge_walks_in(&object, &steps);
			break;
		case -32:
		case -26:
		case -22:
		case -18:
			story_1_character_done();
			break;
		case -30:
			story_1_homer_walks_in(&object, &steps);
			break;
		case -28:
			story_1_homer_stops(object);
			break;
		case -24:
			story_1_bart_walks_in(&object, &steps);
			break;
		case -20:
			story_1_lisa_walks_in(&object, &steps);
			break;
		case -16:
			story_1_smithers(&object, &steps);
			break;
		case -14:
			continue;
		case -12:
			story_1_second_goon(&object, &steps);
			break;
		case -10:
			story_1_smithers_runs_in(&object, &steps);
			break;
		case -8:
			story_1_smithers_collide(object);
			break;
		case -6:
			steps = story_1_smithers_drop(object, steps);
			break;
		case -4:
			story_1_smithers_run_off(object);
			break;
		case -2:
			story_1_smithers_gone();
			break;
		}
		break;
	}
	*p_object = object;
	*p_steps = steps;
}

/* Puts it in standing, to wait 60 frames and set off to the direction A0. */
void story_1_first_goon_appears(uint16_t *p_object, uint16_t *p_u)
{
	uint16_t object = 0, u = 0;
	uint8_t type = 0;

	u = story_1_first_goon_start_ADDRESS;
	story_put_object(&object, &u);
	OBJECT(object)->action = 0x60u;
	OBJECT(object)->action_step = 0xA0u;
	type = OBJECT(object)->type;
	OBJECT(object)->type = type + 1u;
	*p_object = object;
	*p_u = u;
}

/* The second of Smithers' goons (50A0): runs its step. */
void story_1_second_goon(uint16_t *p_object, uint16_t *p_steps)
{
	uint16_t object = (uint16_t)*p_object;
	uint16_t steps = 0;
	uint8_t type = 0;

	for (;;)
	{
		steps = story_1_second_goon_steps_ADDRESS;
		type = OBJECT(object)->type;
		switch ((int8_t)(uint8_t)((uint32_t)type << 1))
		{
		case 0:
			story_1_second_goon_appears(&object, &steps);
			break;
		case -6:
		case 2:
			story_1_goon_start_running(object);
			break;
		case -4:
		case 4:
			story_1_goon_run_off(object);
			break;
		case -2:
		case 6:
			story_1_goon_gone();
			break;
		case 8:
			story_1_text_appears(&object, &steps);
			break;
		case 10:
			story_1_text_sound(object);
			break;
		case 12:
			story_1_text_goes(object);
			break;
		case 14:
			story_1_text_gone();
			break;
		case 16:
			story_1_dropped_object_fall(object);
			break;
		case 18:
			story_1_dropped_object_gone(object);
			break;
		case -94:
			story_1_set_up_street(&object, &steps);
			break;
		case -92:
			story_1_street(&object, &steps);
			break;
		case -90:
			story_1_redraw(&object, &steps);
			break;
		case -88:
			story_1_rise(&object, &steps);
			break;
		case -86:
			story_1_pan(&object, &steps);
			break;
		case -84:
			story_1_end(&object, &steps);
			break;
		case -82:
			story_1_rise_start();
			break;
		case -80:
			steps = story_1_rise_slow_down(steps);
			break;
		case -78:
			story_1_rise_coast();
			break;
		case -76:
			story_1_pan_right(&object, &steps);
			break;
		case -74:
			story_1_pan_wait(&object, &steps);
			break;
		case -72:
			story_1_end_start();
			break;
		case -70:
			story_1_end_sounds();
			break;
		case -68:
		case -64:
		case -60:
		case -56:
			story_1_hide_text();
			break;
		case -66:
		case -62:
		case -58:
		case -54:
			story_1_show_text();
			break;
		case -52:
			story_1_finish(&object, &steps);
			break;
		case -50:
			story_1_marge(&object, &steps);
			break;
		case -48:
			story_1_homer(&object, &steps);
			break;
		case -46:
			story_1_bart(&object, &steps);
			break;
		case -44:
			story_1_lisa(&object, &steps);
			break;
		case -42:
			story_1_marge_walks_in(&object, &steps);
			break;
		case -40:
		case -34:
		case -30:
		case -26:
			story_1_character_done();
			break;
		case -38:
			story_1_homer_walks_in(&object, &steps);
			break;
		case -36:
			story_1_homer_stops(object);
			break;
		case -32:
			story_1_bart_walks_in(&object, &steps);
			break;
		case -28:
			story_1_lisa_walks_in(&object, &steps);
			break;
		case -24:
			story_1_smithers(&object, &steps);
			break;
		case -22:
			story_1_first_goon(&object, &steps);
			break;
		case -20:
			continue;
		case -18:
			story_1_smithers_runs_in(&object, &steps);
			break;
		case -16:
			story_1_smithers_collide(object);
			break;
		case -14:
			steps = story_1_smithers_drop(object, steps);
			break;
		case -12:
			story_1_smithers_run_off(object);
			break;
		case -10:
			story_1_smithers_gone();
			break;
		case -8:
			story_1_first_goon_appears(&object, &steps);
			break;
		}
		break;
	}
	*p_object = object;
	*p_steps = steps;
}

/* Puts it in standing, to wait 60 frames and set off to the direction 80. */
void story_1_second_goon_appears(uint16_t *p_object, uint16_t *p_u)
{
	uint16_t object = 0, u = 0;
	uint8_t type = 0;

	u = story_1_second_goon_start_ADDRESS;
	story_put_object(&object, &u);
	OBJECT(object)->action = 0x60u;
	OBJECT(object)->action_step = 0x80u;
	type = OBJECT(object)->type;
	OBJECT(object)->type = type + 1u;
	*p_object = object;
	*p_u = u;
}

/* After its wait starts running (animation 90). */
void story_1_goon_start_running(uint16_t object)
{
	uint8_t action = 0, type = 0;

	action = OBJECT(object)->action;
	OBJECT(object)->action = action - 1u;
	if (action == 1u)
	{
		OBJECT(object)->animation = 0x90u;
		type = OBJECT(object)->type;
		OBJECT(object)->type = type + 1u;
	}
}

/* Runs off along a curve (its direction turning by 2 a frame), then straight right. */
void story_1_goon_run_off(uint16_t object)
{
	uint8_t action_step = 0;
	uint16_t heading = 0;
	uint8_t action_step_2 = 0, old_heading = 0, type = 0;

	action_step_2 = OBJECT(object)->action_step;
	old_heading = action_step_2;
	action_step = old_heading + 2u;
	OBJECT(object)->action_step = action_step;
	if ((uint8_t)(old_heading + 2u) < old_heading)
	{
		OBJECT(object)->x_speed = 0x200;
		OBJECT(object)->y_speed = 0;
		type = OBJECT(object)->type;
		OBJECT(object)->type = type + 1u;
		return;
	}
	heading = ((uint32_t)action_step << 8) | 0x20u;
	vector_set_speed_by_direction(object, heading);
}

/* A goon's script has ended: nothing more. */
void story_1_goon_gone(void)
{
}

/* The story's text (4F80): runs its step. */
uint16_t story_1_text(void)
{
	uint16_t ignored16 = 0, text_object = 0, text_steps = 0, u = 0;

	text_steps = story_1_text_steps_ADDRESS;
	text_object = OBJECT_ADDRESS(14);
	switch ((int8_t)(uint8_t)((uint32_t)OBJECT(OBJECT_ADDRESS(14))->type << 1))
	{
	case 0:
		story_1_text_appears(&ignored16, &u);
		return u;
	case 2:
		story_1_text_sound(text_object);
		return text_steps;
	case 4:
		story_1_text_goes(text_object);
		return text_steps;
	case 6:
		story_1_text_gone();
		return text_steps;
	case 8:
		story_1_dropped_object_fall(text_object);
		return text_steps;
	case 10:
		story_1_dropped_object_gone(text_object);
		return text_steps;
	case -102:
		story_1_set_up_street(&ignored16, &text_steps);
		return text_steps;
	case -100:
		story_1_street(&ignored16, &text_steps);
		return text_steps;
	case -98:
		story_1_redraw(&ignored16, &text_steps);
		return text_steps;
	case -96:
		story_1_rise(&ignored16, &text_steps);
		return text_steps;
	case -94:
		story_1_pan(&ignored16, &text_steps);
		return text_steps;
	case -92:
		story_1_end(&ignored16, &text_steps);
		return text_steps;
	case -90:
		story_1_rise_start();
		return text_steps;
	case -88:
		return story_1_rise_slow_down(text_steps);
	case -86:
		story_1_rise_coast();
		return text_steps;
	case -84:
		story_1_pan_right(&ignored16, &text_steps);
		return text_steps;
	case -82:
		story_1_pan_wait(&ignored16, &text_steps);
		return text_steps;
	case -80:
		story_1_end_start();
		return text_steps;
	case -78:
		story_1_end_sounds();
		return text_steps;
	case -76:
	case -72:
	case -68:
	case -64:
		story_1_hide_text();
		return text_steps;
	case -74:
	case -70:
	case -66:
	case -62:
		story_1_show_text();
		return text_steps;
	case -60:
		story_1_finish(&ignored16, &text_steps);
		return text_steps;
	case -58:
		story_1_marge(&text_object, &u);
		return u;
	case -56:
		story_1_homer(&text_object, &u);
		return u;
	case -54:
		story_1_bart(&text_object, &u);
		return u;
	case -52:
		story_1_lisa(&text_object, &u);
		return u;
	case -50:
		story_1_marge_walks_in(&ignored16, &u);
		return u;
	case -48:
	case -42:
	case -38:
	case -34:
		story_1_character_done();
		return text_steps;
	case -46:
		story_1_homer_walks_in(&ignored16, &u);
		return u;
	case -44:
		story_1_homer_stops(text_object);
		return text_steps;
	case -40:
		story_1_bart_walks_in(&ignored16, &u);
		return u;
	case -36:
		story_1_lisa_walks_in(&ignored16, &u);
		return u;
	case -32:
		story_1_smithers(&text_object, &u);
		return u;
	case -30:
		story_1_first_goon(&text_object, &u);
		return u;
	case -28:
		story_1_second_goon(&text_object, &u);
		return u;
	case -26:
		story_1_smithers_runs_in(&ignored16, &u);
		return u;
	case -24:
		story_1_smithers_collide(text_object);
		return text_steps;
	case -22:
		return story_1_smithers_drop(text_object, text_steps);
	case -20:
		story_1_smithers_run_off(text_object);
		return text_steps;
	case -18:
		story_1_smithers_gone();
		return text_steps;
	case -16:
		story_1_first_goon_appears(&ignored16, &u);
		return u;
	case -14:
	case -6:
		story_1_goon_start_running(text_object);
		return text_steps;
	case -12:
	case -4:
		story_1_goon_run_off(text_object);
		return text_steps;
	case -10:
	case -2:
		story_1_goon_gone();
		return text_steps;
	case -8:
		story_1_second_goon_appears(&ignored16, &u);
		return u;
	}
	unreachable();
}

/* Puts in a text (kind 0E animation 28) for 20 frames. */
void story_1_text_appears(uint16_t *p_object, uint16_t *p_u)
{
	uint16_t object = 0, u = 0;
	uint8_t type = 0;

	u = story_1_text_start_ADDRESS;
	story_put_object(&object, &u);
	OBJECT(object)->action = 0x20u;
	type = OBJECT(object)->type;
	OBJECT(object)->type = type + 1u;
	*p_object = object;
	*p_u = u;
}

/* Sets its field 06 bit 6; after 20 frames queues sound 5900. */
void story_1_text_sound(uint16_t object)
{
	uint32_t zero = 0, negative = 0, overflow = 0, carry = 0;
	uint16_t command = 0;
	uint8_t animation_flags = 0, action = 0, type = 0;

	animation_flags = OBJECT(object)->animation_flags;
	OBJECT(object)->animation_flags = animation_flags | 0x40u;
	action = OBJECT(object)->action;
	OBJECT(object)->action = action - 1u;
	if (action != 1u)
		return;
	command = 0x5900u;
	vector_queue_sound(command, &zero, &negative, &overflow, &carry);
	type = OBJECT(object)->type;
	OBJECT(object)->type = type + 1u;
}

/* The text is gone at its animation's end. */
void story_1_text_goes(uint16_t object)
{
	uint8_t animation_flags = 0, type = 0;

	animation_flags = OBJECT(object)->animation_flags;
	if ((animation_flags & 1u) != 0u)
	{
		OBJECT(object)->flags = 0u;
		type = OBJECT(object)->type;
		OBJECT(object)->type = type + 1u;
	}
}

/* The text's script has ended: nothing more. */
void story_1_text_gone(void)
{
}

/* What Smithers lets go of (4D40), while it is there: runs its step. */
void story_1_dropped_object(uint16_t *p_object, uint16_t *p_steps)
{
	uint16_t steps = (uint16_t)*p_steps;
	uint16_t object = 0;
	uint8_t type = 0;

	object = OBJECT_ADDRESS(8);
	if (OBJECT(OBJECT_ADDRESS(8))->flags != 0u)
	{
		steps = story_1_dropped_object_steps_ADDRESS;
		type = OBJECT(object)->type;
		switch ((int8_t)(uint8_t)((uint32_t)type << 1))
		{
		case 0:
			story_1_dropped_object_fall(object);
			break;
		case 2:
			story_1_dropped_object_gone(object);
			break;
		case -110:
			story_1_set_up_street(&object, &steps);
			break;
		case -108:
			story_1_street(&object, &steps);
			break;
		case -106:
			story_1_redraw(&object, &steps);
			break;
		case -104:
			story_1_rise(&object, &steps);
			break;
		case -102:
			story_1_pan(&object, &steps);
			break;
		case -100:
			story_1_end(&object, &steps);
			break;
		case -98:
			story_1_rise_start();
			break;
		case -96:
			steps = story_1_rise_slow_down(steps);
			break;
		case -94:
			story_1_rise_coast();
			break;
		case -92:
			story_1_pan_right(&object, &steps);
			break;
		case -90:
			story_1_pan_wait(&object, &steps);
			break;
		case -88:
			story_1_end_start();
			break;
		case -86:
			story_1_end_sounds();
			break;
		case -84:
		case -80:
		case -76:
		case -72:
			story_1_hide_text();
			break;
		case -82:
		case -78:
		case -74:
		case -70:
			story_1_show_text();
			break;
		case -68:
			story_1_finish(&object, &steps);
			break;
		case -66:
			story_1_marge(&object, &steps);
			break;
		case -64:
			story_1_homer(&object, &steps);
			break;
		case -62:
			story_1_bart(&object, &steps);
			break;
		case -60:
			story_1_lisa(&object, &steps);
			break;
		case -58:
			story_1_marge_walks_in(&object, &steps);
			break;
		case -56:
		case -50:
		case -46:
		case -42:
			story_1_character_done();
			break;
		case -54:
			story_1_homer_walks_in(&object, &steps);
			break;
		case -52:
			story_1_homer_stops(object);
			break;
		case -48:
			story_1_bart_walks_in(&object, &steps);
			break;
		case -44:
			story_1_lisa_walks_in(&object, &steps);
			break;
		case -40:
			story_1_smithers(&object, &steps);
			break;
		case -38:
			story_1_first_goon(&object, &steps);
			break;
		case -36:
			story_1_second_goon(&object, &steps);
			break;
		case -34:
			story_1_smithers_runs_in(&object, &steps);
			break;
		case -32:
			story_1_smithers_collide(object);
			break;
		case -30:
			steps = story_1_smithers_drop(object, steps);
			break;
		case -28:
			story_1_smithers_run_off(object);
			break;
		case -26:
			story_1_smithers_gone();
			break;
		case -24:
			story_1_first_goon_appears(&object, &steps);
			break;
		case -22:
		case -14:
			story_1_goon_start_running(object);
			break;
		case -20:
		case -12:
			story_1_goon_run_off(object);
			break;
		case -18:
		case -10:
			story_1_goon_gone();
			break;
		case -16:
			story_1_second_goon_appears(&object, &steps);
			break;
		case -8:
			story_1_text_appears(&object, &steps);
			break;
		case -6:
			story_1_text_sound(object);
			break;
		case -4:
			story_1_text_goes(object);
			break;
		case -2:
			story_1_text_gone();
			break;
		}
	}
	*p_object = object;
	*p_steps = steps;
}

/* Falls with gravity; landing, crashes (animation 8A, sound 6F00). */
void story_1_dropped_object_fall(uint16_t object)
{
	uint32_t zero = 0, negative = 0, overflow = 0, landed = 0;
	uint16_t command = 0;
	uint8_t type = 0;

	landed = vector_apply_gravity(object);
	if (landed == 0u)
		return;
	command = 0x6F00u;
	vector_queue_sound(command, &zero, &negative, &overflow, &landed);
	OBJECT(object)->animation = 0x8Au;
	type = OBJECT(object)->type;
	OBJECT(object)->type = type + 1u;
}

/* Gone at its animation's end. */
void story_1_dropped_object_gone(uint16_t object)
{
	uint8_t animation_flags = 0;

	animation_flags = OBJECT(object)->animation_flags;
	if ((animation_flags & 1u) != 0u)
		OBJECT(object)->flags = 0u;
}

/* Puts in an object from a story record at U: its address, kind, animation, x, y and z; leaves it in X. */
void story_put_object(uint16_t *p_object, uint16_t *p_record)
{
	uint16_t record = (uint16_t)*p_record;
	uint16_t object = 0, story_object_start = 0;
	uint16_t object_at = 0, kind_at = 0, animation_at = 0, x_at = 0, placed_x = 0, y_at = 0, placed_y = 0, placed_z = 0;

	object_at = record;
	object = STORY_OBJECT_START(object_at)->object;
	OBJECT(object)->animation_flags = 0x80u;
	OBJECT(object)->flags = 0x80u;
	kind_at = object_at + 2u;
	OBJECT(object)->kind = STORY_OBJECT_START(kind_at - 0x2u)->kind;
	animation_at = kind_at + 1u;
	OBJECT(object)->animation = STORY_OBJECT_START(animation_at - 0x3u)->animation | 0x80u;
	x_at = animation_at + 1u;
	placed_x = STORY_OBJECT_START(x_at - 0x4u)->x;
	OBJECT(object)->x = placed_x;
	y_at = x_at + 2u;
	story_object_start = y_at + 2u;
	placed_y = STORY_OBJECT_START(y_at - 0x6u)->y;
	OBJECT(object)->y = placed_y;
	placed_z = STORY_OBJECT_START(story_object_start - 0x8u)->z;
	OBJECT(object)->z = placed_z;
	*p_object = object;
	*p_record = story_object_start;
}
