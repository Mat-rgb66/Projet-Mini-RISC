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

#ifndef LIB_MINIKVMA_INTERNAL_MOUSE_H
#define LIB_MINIKVMA_INTERNAL_MOUSE_H

#include <stdint.h>
#include <SDL.h>
#include "fifo64.h"

typedef struct {
	volatile int CR_REL_IE;
	volatile int OVERFLOW_FIFO_NOT_EMPTY;
	SDL_mutex *mutex;
	kvma_fifo64_t fifo;
	volatile uint32_t data_high_shadow;
} kvma_mouse_t;

void kvma_mouse_init();
void kvma_mouse_cleanup();
void kvma_mouse_push_event(SDL_Event *mouse_event);
int  kvma_read_word_mouse(uint32_t index, uint32_t *data);
int  kvma_write_word_mouse(uint32_t index, uint32_t data);

#endif /* LIB_MINIKVMA_INTERNAL_MOUSE_H */
