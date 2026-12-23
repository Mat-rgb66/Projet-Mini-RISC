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

#ifndef LIB_MINIKVMA_INTERNAL_FIFO64_H
#define LIB_MINIKVMA_INTERNAL_FIFO64_H

#include <stdint.h>


typedef struct {
	volatile uint32_t  capacity;
	volatile uint32_t  size;
	volatile uint32_t  head;
	volatile uint64_t *elements;
} kvma_fifo64_t;


kvma_fifo64_t* kvma_fifo64_create(uint32_t capacity);
void kmva_fifo64_destroy(kvma_fifo64_t *fifo);

void kvma_fifo64_init(kvma_fifo64_t *fifo, uint32_t capacity);
void kvma_fifo64_cleanup(kvma_fifo64_t *fifo);

/* Return 1 if the element was enqueued, 0 otherwize */
int kvma_fifo64_enqueue(kvma_fifo64_t *fifo, uint64_t element);

/* Return 1 if an element was dequeued, 0 otherwize */
int kvma_fifo64_dequeue(kvma_fifo64_t *fifo, uint64_t *element);

int kvma_fifo64_is_full(kvma_fifo64_t *fifo);
int kvma_fifo64_is_empty(kvma_fifo64_t *fifo);

int kvma_fifo64_capacity(kvma_fifo64_t *fifo);

int kvma_fifo64_size(kvma_fifo64_t *fifo);

#endif /* LIB_MINIKVMA_INTERNAL_FIFO64_H */
