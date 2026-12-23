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

#ifndef LIB_MINIKVMA_INTERNAL_UART_FIFO_H
#define LIB_MINIKVMA_INTERNAL_UART_FIFO_H

#include <stdint.h>
#include <SDL_mutex.h>


typedef struct {
	volatile uint32_t  capacity;
	volatile uint32_t  size;
	volatile uint32_t  head;
	SDL_mutex *mutex;
	volatile uint8_t  *elements;
} kvma_uart_fifo_t;


kvma_uart_fifo_t* kvma_uart_fifo_create(uint32_t capacity);
void kvma_uart_fifo_destroy(kvma_uart_fifo_t *fifo);

void kvma_uart_fifo_init(kvma_uart_fifo_t *fifo, uint32_t capacity);
void kvma_uart_fifo_cleanup(kvma_uart_fifo_t *fifo);

/* Return 1 if the element was enqueued, 0 otherwize */
int kvma_uart_fifo_enqueue(kvma_uart_fifo_t *fifo, uint8_t element);

/* Return 1 if an element was dequeued, 0 otherwize */
int kvma_uart_fifo_dequeue(kvma_uart_fifo_t *fifo, uint8_t *element);

/* Dequeue an element.
 * @param fifo the FIFO object
 * @param element the dequeued element is written there
 * @param deblock `deblock` is set to 1 if the FIFO was full and the dequeue operation made it not full any more
 * @param emptied `emptied` is set to 1 if the dequeue operqtion made the FIFO to be empty
 * @return 1 if an element was dequeued, 0 otherwise
 */
int kvma_uart_dequeue_with_info(kvma_uart_fifo_t *fifo, uint8_t *element, int *deblock, int *emptied);

/* Dequeue at most max_elements into elements.
 * Return number of elements dequeued */
int kvma_uart_fifo_dequeue_multiple(kvma_uart_fifo_t *fifo, uint8_t *elements, uint32_t max_elements);

int kvma_uart_fifo_enqueue_multiple(kvma_uart_fifo_t *fifo, const uint8_t *elements, uint32_t nb_elements);

int kvma_uart_fifo_is_full(kvma_uart_fifo_t *fifo);
int kvma_uart_fifo_is_empty(kvma_uart_fifo_t *fifo);

int kvma_uart_fifo_capacity(kvma_uart_fifo_t *fifo);

int kvma_uart_fifo_size(kvma_uart_fifo_t *fifo);

int kvma_uart_fifo_free_size(kvma_uart_fifo_t *fifo);

#endif /* LIB_MINIKVMA_INTERNAL_UART_FIFO_H */
