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


kvma_keyboard_t kvma_keyboard = {0};


void kvma_keyboard_init()
{
	if (!(kvma_initialized_peripherals & KVMA_PERIPHERAL_KEYBOARD))
		return;

	kvma_keyboard.IE = 0;
	kvma_keyboard.OVERFLOW_FIFO_NOT_EMPTY = 0;
	kvma_fifo_init(&kvma_keyboard.fifo, 16);
	kvma_keyboard.mutex = SDL_CreateMutex();
}


void kvma_keyboard_cleanup()
{
	if (!(kvma_initialized_peripherals & KVMA_PERIPHERAL_KEYBOARD))
		return;

	kvma_fifo_cleanup(&kvma_keyboard.fifo);
	SDL_DestroyMutex(kvma_keyboard.mutex);
}


void kvma_keyboard_push_event(SDL_Event *kbd_event)
{
	if (!(kvma_initialized_peripherals & KVMA_PERIPHERAL_KEYBOARD))
		return;

	SDL_LockMutex(kvma_keyboard.mutex);
	if (kvma_fifo_is_full(&kvma_keyboard.fifo)) {
		kvma_keyboard.OVERFLOW_FIFO_NOT_EMPTY = 3;
		if (kvma_keyboard.IE)
			kvma_interrupts_set(KVMA_KEYBOARD_INT_NUM, 1);
	} else {
		uint32_t data = kbd_event->key.keysym.scancode & 0x000001ff;
		uint32_t keysym = kbd_event->key.keysym.sym & 0x000001ff;
		if (kbd_event->key.keysym.sym & (1 << 30))
			keysym |= 0x100;
		data |= keysym << 9;
		if (kbd_event->key.repeat)
			data |= 0x00100000;
		if (kbd_event->key.state == SDL_PRESSED)
			data |= 0x00200000;
		if (kbd_event->key.keysym.mod & KMOD_LSHIFT)
			data |= 0x00400000;
		if (kbd_event->key.keysym.mod & KMOD_RSHIFT)
			data |= 0x00800000;
		if (kbd_event->key.keysym.mod & KMOD_LCTRL)
			data |= 0x01000000;
		if (kbd_event->key.keysym.mod & KMOD_RCTRL)
			data |= 0x02000000;
		if (kbd_event->key.keysym.mod & KMOD_LALT)
			data |= 0x04000000;
		if (kbd_event->key.keysym.mod & KMOD_RALT)
			data |= 0x08000000;
		if (kbd_event->key.keysym.mod & KMOD_LGUI)
			data |= 0x10000000;
		if (kbd_event->key.keysym.mod & KMOD_RGUI)
			data |= 0x20000000;
		if (kbd_event->key.keysym.mod & KMOD_NUM)
			data |= 0x40000000;
		if (kbd_event->key.keysym.mod & KMOD_CAPS)
			data |= 0x80000000;
		kvma_fifo_enqueue(&kvma_keyboard.fifo, data);
		kvma_keyboard.OVERFLOW_FIFO_NOT_EMPTY = 1;
		if (kvma_keyboard.IE)
			kvma_interrupts_set(KVMA_KEYBOARD_INT_NUM, 1);
	}
	SDL_UnlockMutex(kvma_keyboard.mutex);
}


int kvma_read_word_keyboard(uint32_t index, uint32_t *data)
{
	if (!(kvma_initialized_peripherals & KVMA_PERIPHERAL_KEYBOARD))
		return -1;

	(void)data;
	switch (index) {
		case 0: // CR
			SDL_LockMutex(kvma_keyboard.mutex);
			*data = (uint32_t)kvma_keyboard.IE;
			SDL_UnlockMutex(kvma_keyboard.mutex);
			break;
		case 1: // SR
			SDL_LockMutex(kvma_keyboard.mutex);
			*data = (uint32_t)kvma_keyboard.OVERFLOW_FIFO_NOT_EMPTY;
			SDL_UnlockMutex(kvma_keyboard.mutex);
			break;
		case 2: // DATA
			SDL_LockMutex(kvma_keyboard.mutex);
			kvma_fifo_dequeue(&kvma_keyboard.fifo, data);
			if (kvma_fifo_is_empty(&kvma_keyboard.fifo) && kvma_keyboard.OVERFLOW_FIFO_NOT_EMPTY) {
				kvma_keyboard.OVERFLOW_FIFO_NOT_EMPTY = 0;
				if (kvma_keyboard.IE)
					kvma_interrupts_set(KVMA_KEYBOARD_INT_NUM, 0);
			}
			SDL_UnlockMutex(kvma_keyboard.mutex);
			break;
		default:
			return -1;
	}

	return 0;
}


int kvma_write_word_keyboard(uint32_t index, uint32_t data)
{
	if (!(kvma_initialized_peripherals & KVMA_PERIPHERAL_KEYBOARD))
		return -1;

	(void)data;
	switch (index) {
		case 0: // CR
			if ((int)(data & 1) != kvma_keyboard.IE) {
				SDL_LockMutex(kvma_keyboard.mutex);
				kvma_keyboard.IE = (data & 1);
				if (kvma_keyboard.OVERFLOW_FIFO_NOT_EMPTY)
					kvma_interrupts_set(KVMA_KEYBOARD_INT_NUM, data & 1);
				SDL_UnlockMutex(kvma_keyboard.mutex);
			}
			break;
		case 1: // SR
		case 2: // DATA
			break;
		default:
			return -1;
	}

	return 0;
}


