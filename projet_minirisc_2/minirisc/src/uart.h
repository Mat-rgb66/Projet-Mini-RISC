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

#ifndef LIB_MINIKVMA_INTERNAL_UART_H
#define LIB_MINIKVMA_INTERNAL_UART_H

#include <stdint.h>
#include <stdatomic.h>
#include <termios.h>
#include <unistd.h>
#include <SDL.h>
#include "uart_fifo.h"


typedef struct {
	SDL_Thread       *tx_thread;
	SDL_sem          *tx_sem;
	volatile int      tx_msg;
	kvma_uart_fifo_t *tx_fifo;
	SDL_Thread       *rx_thread;
	SDL_sem          *rx_sem;
	volatile int      rx_msg;
	kvma_uart_fifo_t *rx_fifo;
	volatile atomic_uint_least32_t CR_TXDMASTART_TXIE_RXIE;
	volatile atomic_uint_least32_t SR_TXERR_TXE_RXNE;
	volatile uint32_t TX_DMA_ADDR;
	volatile uint32_t TX_DMA_SIZE;
	uint8_t           tx_buf[1024];
	uint8_t           rx_buf[16];
	struct termios    original_termios_config;
} kvma_uart_t;


void kvma_uart_init();
void kvma_uart_cleanup();
int  kvma_read_word_uart(uint32_t index, uint32_t *data);
int  kvma_write_word_uart(uint32_t index, uint32_t data);

#endif /* LIB_MINIKVMA_INTERNAL_UART_H */

