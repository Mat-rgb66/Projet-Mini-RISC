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

#ifndef LIB_MINIKVMA_INTERNAL_ETHERNET_H
#define LIB_MINIKVMA_INTERNAL_ETHERNET_H


#include <stdint.h>
#include <stdatomic.h>
#include <unistd.h>
#include <pthread.h>
#include <semaphore.h>


typedef struct {
	char             *tap_name;
	int               tap_fd;
	uint32_t          CR;
	uint32_t          SR;
	uint32_t          RX_DESC_BASE;
	uint16_t          RX_DESC_LEN;
	volatile uint16_t RX_DESC_TAIL;
	volatile uint16_t RX_DESC_HEAD;
	uint32_t          TX_DESC_BASE;
	uint16_t          TX_DESC_LEN;
	volatile uint16_t TX_DESC_TAIL;
	volatile uint16_t TX_DESC_HEAD;
	uint64_t          MAC_ADDR;
	sem_t             tx_sem;
	sem_t             rx_sem;
	pthread_t         tx_thread;
	pthread_t         rx_thread;
	uint8_t           tx_buf[2048];
	uint8_t           rx_buf[2048];
} kvma_ethernet_t;


void kvma_ethernet_init();
void kvma_ethernet_cleanup();
int  kvma_read_word_ethernet(uint32_t index, uint32_t *data);
int  kvma_write_word_ethernet(uint32_t index, uint32_t data);


#endif /* LIB_MINIKVMA_INTERNAL_ETHERNET_H */
