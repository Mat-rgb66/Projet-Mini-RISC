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

#ifndef LIB_MINIKVMA_INTERNAL_TIMER_H
#define LIB_MINIKVMA_INTERNAL_TIMER_H

#include <stdint.h>
#include <SDL.h>

typedef struct {
	volatile uint32_t CR_EN;
	volatile uint32_t CR_IE;
	volatile uint32_t SR_UIF;
	volatile uint32_t ARR;
	volatile  int64_t last_cnt;
	volatile  int64_t last_tick;
	volatile SDL_TimerID timer;
	SDL_mutex *mutex;
} kvma_timer_t;

void kvma_timer_init();
void kvma_timer_cleanup();
int  kvma_read_word_timer(uint32_t index, uint32_t *data);
int  kvma_write_word_timer(uint32_t index, uint32_t data);

#endif /* LIB_MINIKVMA_INTERNAL_TIMER_H */
