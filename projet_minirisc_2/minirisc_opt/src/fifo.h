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

#ifndef LIB_MINIKVMA_INTERNAL_FIFO_H
#define LIB_MINIKVMA_INTERNAL_FIFO_H

#include <stdint.h>
//#include <SDL_mutex.h>


typedef struct {
	volatile uint32_t  capacity;
	volatile uint32_t  size;
	volatile uint32_t  head;
//	SDL_mutex *mutex;
	volatile uint32_t *elements;
} kvma_fifo_t;


kvma_fifo_t* kvma_fifo_create(uint32_t capacity);
void kmva_fifo_destroy(kvma_fifo_t *fifo);

void kvma_fifo_init(kvma_fifo_t *fifo, uint32_t capacity);
void kvma_fifo_cleanup(kvma_fifo_t *fifo);

/* Return 1 if the element was enqueued, 0 otherwize */
int kvma_fifo_enqueue(kvma_fifo_t *fifo, uint32_t element);

/* Return 1 if an element was dequeued, 0 otherwize */
int kvma_fifo_dequeue(kvma_fifo_t *fifo, uint32_t *element);

int kvma_fifo_is_full(kvma_fifo_t *fifo);
int kvma_fifo_is_empty(kvma_fifo_t *fifo);

int kvma_fifo_capacity(kvma_fifo_t *fifo);

int kvma_fifo_size(kvma_fifo_t *fifo);

#endif /* LIB_MINIKVMA_INTERNAL_FIFO_H */
