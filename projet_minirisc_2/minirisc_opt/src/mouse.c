/* Copyright (C) 2023-2024 Théotime Bollengier <theotime.bollengier@ensta-bretagne.fr>
 * 
 * This file is part of Harvey. <https://gitlab.ensta-bretagne.fr/mini-risc/harvey>
 *
 * Harvey is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 * 
 * Harvey is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 * 
 * You should have received a copy of the GNU General Public License
 * along with Harvey.  If not, see <https://www.gnu.org/licenses/>.
 */

#include <stdlib.h>
#include <stdio.h>
#include "minikvma_internal.h"


#define KVMA_MOUSE_EVENT_MOTION              1
#define KVMA_MOUSE_EVENT_BUTTON_LEFT_DOWN    2
#define KVMA_MOUSE_EVENT_BUTTON_LEFT_UP      3
#define KVMA_MOUSE_EVENT_BUTTON_MIDDLE_DOWN  4
#define KVMA_MOUSE_EVENT_BUTTON_MIDDLE_UP    5
#define KVMA_MOUSE_EVENT_BUTTON_RIGHT_DOWN   6
#define KVMA_MOUSE_EVENT_BUTTON_RIGHT_UP     7
#define KVMA_MOUSE_EVENT_WHEEL               8


typedef union {
	uint64_t dword;
	struct {
		int16_t event_type;
		int8_t  amount_y;
		int8_t  amount_x;
		int16_t y;
		int16_t x;
	};
	struct {
		uint32_t word_low;
		uint32_t word_high;
	};
} mouse_event_t;

kvma_mouse_t kvma_mouse = {0};


void kvma_mouse_init()
{
	if (!(kvma_initialized_peripherals & KVMA_PERIPHERAL_MOUSE))
		return;

	kvma_mouse.CR_REL_IE = 0;
	kvma_mouse.OVERFLOW_FIFO_NOT_EMPTY = 0;
	kvma_fifo64_init(&kvma_mouse.fifo, 32);
	kvma_mouse.mutex = SDL_CreateMutex();
	kvma_mouse.data_high_shadow = 0;
}


void kvma_mouse_cleanup()
{
	if (!(kvma_initialized_peripherals & KVMA_PERIPHERAL_MOUSE))
		return;

	kvma_fifo64_cleanup(&kvma_mouse.fifo);
	SDL_DestroyMutex(kvma_mouse.mutex);
}


void kvma_mouse_special_event(int code)
{
	SDL_SetRelativeMouseMode(code ? SDL_ENABLE : SDL_DISABLE);
}


void kvma_mouse_push_event(SDL_Event *mouse_event)
{
	if (!(kvma_initialized_peripherals & KVMA_PERIPHERAL_MOUSE))
		return;

	SDL_LockMutex(kvma_mouse.mutex);

	if (kvma_fifo64_is_full(&kvma_mouse.fifo)) {
		kvma_mouse.OVERFLOW_FIFO_NOT_EMPTY = 3;
		if (kvma_mouse.CR_REL_IE & 1)
			kvma_interrupts_set(KVMA_MOUSE_INT_NUM, 1);
	} else {
		mouse_event_t me = {.dword=0};

		switch (mouse_event->type) {
			case SDL_MOUSEMOTION:
				me.event_type = KVMA_MOUSE_EVENT_MOTION;
				if (kvma_mouse.CR_REL_IE & 2) {
					me.x = (int16_t)mouse_event->motion.xrel;
					me.y = (int16_t)mouse_event->motion.yrel;
				} else {
					me.x = (int16_t)mouse_event->motion.x;
					me.y = (int16_t)mouse_event->motion.y;
				}
				break;
			case SDL_MOUSEBUTTONDOWN:
			case SDL_MOUSEBUTTONUP:
				if (mouse_event->button.button == SDL_BUTTON_LEFT) {
					if (mouse_event->button.state == SDL_PRESSED)
						me.event_type = KVMA_MOUSE_EVENT_BUTTON_LEFT_DOWN;
					else
						me.event_type = KVMA_MOUSE_EVENT_BUTTON_LEFT_UP;
				} else if (mouse_event->button.button == SDL_BUTTON_MIDDLE) {
					if (mouse_event->button.state == SDL_PRESSED)
						me.event_type = KVMA_MOUSE_EVENT_BUTTON_MIDDLE_DOWN;
					else
						me.event_type = KVMA_MOUSE_EVENT_BUTTON_MIDDLE_UP;
				} else if (mouse_event->button.button == SDL_BUTTON_RIGHT) {
					if (mouse_event->button.state == SDL_PRESSED)
						me.event_type = KVMA_MOUSE_EVENT_BUTTON_RIGHT_DOWN;
					else
						me.event_type = KVMA_MOUSE_EVENT_BUTTON_RIGHT_UP;
				}
				me.amount_y = mouse_event->button.clicks;
				me.x = (int16_t)mouse_event->button.x;
				me.y = (int16_t)mouse_event->button.y;
				break;
			case SDL_MOUSEWHEEL:
				me.event_type = KVMA_MOUSE_EVENT_WHEEL;
				me.amount_y = (int8_t)mouse_event->wheel.y;
				me.amount_x = (int8_t)mouse_event->wheel.x;
				break;
		}

		if (me.dword != 0) {
			kvma_fifo64_enqueue(&kvma_mouse.fifo, me.dword);
			kvma_mouse.OVERFLOW_FIFO_NOT_EMPTY = 1;
			if (kvma_mouse.CR_REL_IE & 1)
				kvma_interrupts_set(KVMA_MOUSE_INT_NUM, 1);
		}
	}

	SDL_UnlockMutex(kvma_mouse.mutex);
}


int kvma_read_word_mouse(uint32_t index, uint32_t *data)
{
	if (!(kvma_initialized_peripherals & KVMA_PERIPHERAL_MOUSE))
		return -1;

	mouse_event_t me;

	switch (index) {
		case 0: // CR
			SDL_LockMutex(kvma_mouse.mutex);
			*data = (uint32_t)kvma_mouse.CR_REL_IE & 3;
			SDL_UnlockMutex(kvma_mouse.mutex);
			break;
		case 1: // SR
			SDL_LockMutex(kvma_mouse.mutex);
			*data = (uint32_t)kvma_mouse.OVERFLOW_FIFO_NOT_EMPTY;
			SDL_UnlockMutex(kvma_mouse.mutex);
			break;
		case 2: // DATA_LOW
			SDL_LockMutex(kvma_mouse.mutex);
			kvma_fifo64_dequeue(&kvma_mouse.fifo, &me.dword);
			*data = me.word_low;
			kvma_mouse.data_high_shadow = me.word_high;
			if (kvma_fifo64_is_empty(&kvma_mouse.fifo) && kvma_mouse.OVERFLOW_FIFO_NOT_EMPTY) {
				kvma_mouse.OVERFLOW_FIFO_NOT_EMPTY = 0;
				if (kvma_mouse.CR_REL_IE & 1)
					kvma_interrupts_set(KVMA_MOUSE_INT_NUM, 0);
			}
			SDL_UnlockMutex(kvma_mouse.mutex);
			break;
		case 3: // DATA_HIGH
			*data = kvma_mouse.data_high_shadow;
			break;
		default:
			return -1;
	}

	return 0;
}


int kvma_write_word_mouse(uint32_t index, uint32_t data)
{
	if (!(kvma_initialized_peripherals & KVMA_PERIPHERAL_MOUSE))
		return -1;

	switch (index) {
		case 0: // CR
			if ((int)(data & 2) != (kvma_mouse.CR_REL_IE & 2)) {
				kvma_mouse.CR_REL_IE = (kvma_mouse.CR_REL_IE & ~2) | (data & 2);
				SDL_Event event;
				event.type = kvma_event_type_mouse;
				event.user.code = (data >> 1) & 1;
				SDL_PushEvent(&event);
			}
			if ((int)(data & 1) != (kvma_mouse.CR_REL_IE & 1)) {
				SDL_LockMutex(kvma_mouse.mutex);
				kvma_mouse.CR_REL_IE = (kvma_mouse.CR_REL_IE & ~1) | (data & 1);
				if (kvma_mouse.OVERFLOW_FIFO_NOT_EMPTY)
					kvma_interrupts_set(KVMA_MOUSE_INT_NUM, data & 1);
				SDL_UnlockMutex(kvma_mouse.mutex);
			}
			break;
		case 1: // SR
		case 2: // DATA_LOW
		case 3: // DATA_HIGH
			break;
		default:
			return -1;
	}

	return 0;
}



