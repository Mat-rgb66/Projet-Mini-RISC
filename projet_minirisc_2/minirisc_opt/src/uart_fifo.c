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
#include "uart_fifo.h"


void kvma_uart_fifo_init(kvma_uart_fifo_t *fifo, uint32_t capacity)
{
	if (capacity > 134217728)
		capacity = 134217728;
	fifo->capacity = capacity;
	fifo->size = 0;
	fifo->head = 0;
	fifo->mutex = SDL_CreateMutex();
	fifo->elements = malloc(capacity*sizeof(uint8_t));
}


void kvma_uart_fifo_cleanup(kvma_uart_fifo_t *fifo)
{
	SDL_LockMutex(fifo->mutex);
	fifo->capacity = 0;
	fifo->size = 0;
	fifo->head = 0;
	free((void*)fifo->elements);
	fifo->elements = NULL;
	SDL_UnlockMutex(fifo->mutex);
	SDL_DestroyMutex(fifo->mutex);
	fifo->mutex = NULL;
}



kvma_uart_fifo_t* kvma_uart_fifo_create(uint32_t capacity)
{
	kvma_uart_fifo_t *fifo = malloc(sizeof(kvma_uart_fifo_t));
	kvma_uart_fifo_init(fifo, capacity);
	return fifo;
}


void kvma_uart_fifo_destroy(kvma_uart_fifo_t *fifo)
{
	kvma_uart_fifo_cleanup(fifo);
	free(fifo);
}


int kvma_uart_fifo_capacity(kvma_uart_fifo_t *fifo)
{
	return (int)fifo->capacity;
}


int kvma_uart_fifo_size(kvma_uart_fifo_t *fifo)
{
	return (int)fifo->size;
}


int kvma_uart_fifo_free_size(kvma_uart_fifo_t *fifo)
{
	return (int)fifo->capacity - (int)fifo->size;
}


int kvma_uart_fifo_is_full(kvma_uart_fifo_t *fifo)
{
	return (fifo->size >= fifo->capacity);
}


int kvma_uart_fifo_is_empty(kvma_uart_fifo_t *fifo)
{
	return (fifo->size == 0);
}


int kvma_uart_fifo_enqueue(kvma_uart_fifo_t *fifo, uint8_t element)
{
	int ret;
	SDL_LockMutex(fifo->mutex);
	if (fifo->size >= fifo->capacity) {
		ret = 0;
	} else {
		fifo->elements[fifo->head] = element;
		fifo->head = (fifo->head + 1) % fifo->capacity;
		fifo->size += 1;
		ret = 1;
	}
	SDL_UnlockMutex(fifo->mutex);
	return ret;
}


int kvma_uart_fifo_dequeue(kvma_uart_fifo_t *fifo, uint8_t *element)
{
	int ret;
	SDL_LockMutex(fifo->mutex);
	if (fifo->size == 0) {
		*element = 0x00;
		ret = 0;
	} else {
		*element = fifo->elements[(fifo->capacity + fifo->head - fifo->size) % fifo->capacity];
		fifo->size -= 1;
		ret = 1;
	}
	SDL_UnlockMutex(fifo->mutex);
	return ret;
}


int kvma_uart_fifo_dequeue_multiple(kvma_uart_fifo_t *fifo, uint8_t *elements, uint32_t max_elements)
{
	int ret;
	SDL_LockMutex(fifo->mutex);
	if (fifo->size == 0) {
		ret = 0;
	} else {
		uint32_t i;
		ret = 0;
		for (i = 0; i < max_elements && fifo->size > 0; i++) {
			elements[i] = fifo->elements[(fifo->capacity + fifo->head - fifo->size) % fifo->capacity];
			fifo->size--;
			ret++;
		}
	}
	SDL_UnlockMutex(fifo->mutex);
	return ret;
}


int kvma_uart_fifo_enqueue_multiple(kvma_uart_fifo_t *fifo, const uint8_t *elements, uint32_t nb_elements)
{
	int ret = 0;
	uint32_t i;
	SDL_LockMutex(fifo->mutex);
	if ((fifo->capacity - fifo->size) < nb_elements)
		nb_elements = fifo->capacity - fifo->size;
	for (i = 0; i < nb_elements; i++) {
		fifo->elements[fifo->head] = elements[i];
		fifo->head = (fifo->head + 1) % fifo->capacity;
		fifo->size++;
		ret++;
	}
	SDL_UnlockMutex(fifo->mutex);
	return ret;
}


int kvma_uart_dequeue_with_info(kvma_uart_fifo_t *fifo, uint8_t *element, int *deblock, int *emptied)
{
	int ret;
	SDL_LockMutex(fifo->mutex);
	if (fifo->size == 0) {
		*element = 0x00;
		ret = 0;
	} else {
		*element = fifo->elements[(fifo->capacity + fifo->head - fifo->size) % fifo->capacity];
		fifo->size -= 1;
		ret = 1;
	}
	if (emptied)
		*emptied = (fifo->size == 0);
	if (deblock)
		*deblock = (fifo->size == (fifo->capacity - 1));
	SDL_UnlockMutex(fifo->mutex);
	return ret;
}


