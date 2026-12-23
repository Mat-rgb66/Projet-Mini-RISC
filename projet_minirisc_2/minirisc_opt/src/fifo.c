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
#include <string.h>
#include "fifo.h"


void kvma_fifo_init(kvma_fifo_t *fifo, uint32_t capacity)
{
	if (capacity > 134217728)
		capacity = 134217728;
	fifo->capacity = capacity;
	fifo->size = 0;
	fifo->head = 0;
//	fifo->mutex = SDL_CreateMutex();
	fifo->elements = malloc(capacity*sizeof(uint32_t));
}


void kvma_fifo_cleanup(kvma_fifo_t *fifo)
{
//	SDL_LockMutex(fifo->mutex);
	fifo->capacity = 0;
	fifo->size = 0;
	fifo->head = 0;
//	fifo->mutex = NULL;
	free((void*)fifo->elements);
	fifo->elements = NULL;
//	SDL_UnlockMutex(fifo->mutex);
//	SDL_DestroyMutex(fifo->mutex);
//	fifo->mutex = NULL;
}



kvma_fifo_t* kvma_fifo_create(uint32_t capacity)
{
	kvma_fifo_t *fifo = malloc(sizeof(kvma_fifo_t));
	kvma_fifo_init(fifo, capacity);
	return fifo;
}


void kvma_fifo_destroy(kvma_fifo_t *fifo)
{
	kvma_fifo_cleanup(fifo);
	free(fifo);
}


int kvma_fifo_capacity(kvma_fifo_t *fifo)
{
	return (int)fifo->capacity;
}


int kvma_fifo_size(kvma_fifo_t *fifo)
{
	return (int)fifo->size;
}


int kvma_fifo_is_full(kvma_fifo_t *fifo)
{
	return (fifo->size >= fifo->capacity);
}


int kvma_fifo_is_empty(kvma_fifo_t *fifo)
{
	return (fifo->size == 0);
}


int kvma_fifo_enqueue(kvma_fifo_t *fifo, uint32_t element)
{
	int ret;
//	SDL_LockMutex(fifo->mutex);
	if (fifo->size >= fifo->capacity) {
		ret = 0;
	} else {
		fifo->elements[fifo->head] = element;
		fifo->head = (fifo->head + 1) % fifo->capacity;
		fifo->size += 1;
		ret = 1;
	}
//	SDL_UnlockMutex(fifo->mutex);
	return ret;
}


int kvma_fifo_dequeue(kvma_fifo_t *fifo, uint32_t *element)
{
	int ret;
//	SDL_LockMutex(fifo->mutex);
	if (fifo->size == 0) {
		*element = 0x00000000;
		ret = 0;
	} else {
		*element = fifo->elements[(fifo->capacity + fifo->head - fifo->size) % fifo->capacity];
		fifo->size -= 1;
		ret = 1;
	}
//	SDL_UnlockMutex(fifo->mutex);
	return ret;
}


