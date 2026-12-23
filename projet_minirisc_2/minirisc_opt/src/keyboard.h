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

#ifndef LIB_MINIKVMA_INTERNAL_KEYBOARD_H
#define LIB_MINIKVMA_INTERNAL_KEYBOARD_H

#include <stdint.h>
#include <SDL.h>
#include "fifo.h"

typedef struct {
	volatile int IE;
	volatile int OVERFLOW_FIFO_NOT_EMPTY;
	SDL_mutex *mutex;
	kvma_fifo_t fifo;
} kvma_keyboard_t;

void kvma_keyboard_init();
void kvma_keyboard_cleanup();
void kvma_keyboard_push_event(SDL_Event *kbd_event);
int  kvma_read_word_keyboard(uint32_t index, uint32_t *data);
int  kvma_write_word_keyboard(uint32_t index, uint32_t data);

#endif /* LIB_MINIKVMA_INTERNAL_KEYBOARD_H */
