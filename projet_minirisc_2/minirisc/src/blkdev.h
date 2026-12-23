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

#ifndef LIB_MINIKVMA_INTERNAL_BLKDEV_H
#define LIB_MINIKVMA_INTERNAL_BLKDEV_H

#include <stdio.h>
#include <stdint.h>
#include <SDL.h>


typedef struct {
	         char    *file_name;
	         FILE    *image;
	SDL_Thread       *thread;
	SDL_sem          *sem_to_trhead;
	SDL_sem          *sem_from_trhead;
	volatile int      msg;
	volatile uint32_t CR_IE_RD_WR;
	volatile uint32_t SR_ERROR_DONE;
	         uint32_t DISK_SIZE;
	volatile uint32_t DMA_ADDR;
	volatile uint32_t SECTOR_NUM;
	volatile uint32_t NB_SECTORS;
	uint8_t           buf[512];
	uint8_t           buf2[512]; // used for read and write at the same time
} kvma_blkdev_t;


void kvma_blkdev_init();
void kvma_blkdev_cleanup();
int  kvma_read_word_blkdev(uint32_t index, uint32_t *data);
int  kvma_write_word_blkdev(uint32_t index, uint32_t data);

#endif /* LIB_MINIKVMA_INTERNAL_BLKDEV_H */
