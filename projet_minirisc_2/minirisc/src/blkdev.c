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
#include <errno.h>
#include "minikvma_internal.h"


static kvma_blkdev_t kvma_blkdev = {0};


typedef enum {
	KVMA_BLKDEV_MSG_OPEN_FILE = 1,
	KVMA_BLKDEV_MSG_READ,
	KVMA_BLKDEV_MSG_WRITE,
	KVMA_BLKDEV_MSG_READWRITE,
	KVMA_BLKDEV_MSG_QUIT
} kvma_blkdev_msg_t;


#define BLKDEV_CR_RD_MASK    0x00000001
#define BLKDEV_CR_WR_MASK    0x00000002
#define BLKDEV_CR_IE_MASK    0x00000100
#define BLKDEV_SR_DONE_MASK  0x00000001
#define BLKDEV_SR_ERROR_MASK 0x00000002


static inline void kvma_blkdev_check_for_interrupts()
{
#if 1
	kvma_interrupts_set(KVMA_BLKDEV_INT_NUM, (kvma_blkdev.CR_IE_RD_WR & BLKDEV_CR_IE_MASK) != 0 && (kvma_blkdev.SR_ERROR_DONE & BLKDEV_SR_DONE_MASK) != 0); 
#else
	int cond_ie = ((kvma_blkdev.CR_IE_RD_WR & BLKDEV_CR_IE_MASK) != 0);
	int cond_sr = ((kvma_blkdev.SR_ERROR_DONE & BLKDEV_SR_DONE_MASK) != 0);
	int cond    = (cond_ie && cond_sr);
	fprintf(stderr, "\e[92mBLKDEV INTERRUPT: %d (id: %d, sr: %d)\e[0m\n", cond, cond_ie, cond_sr);
	kvma_interrupts_set(KVMA_BLKDEV_INT_NUM, cond); 
#endif
}


static int kvma_blkdev_open_file()
{
	kvma_blkdev.CR_IE_RD_WR = 0;
	kvma_blkdev.SR_ERROR_DONE = 0;
	kvma_blkdev.DMA_ADDR = 0;
	kvma_blkdev.SECTOR_NUM = 0;
	kvma_blkdev.NB_SECTORS = 0;
	kvma_blkdev.DISK_SIZE = 0;

	kvma_blkdev_check_for_interrupts();

	if (kvma_blkdev.image)
		fclose(kvma_blkdev.image);
	kvma_blkdev.image = NULL;

	kvma_blkdev.image = fopen(kvma_blkdev.file_name, "r+b");
	if (!kvma_blkdev.image) {
		fprintf(stderr, "\e[91m[KVMA] ERROR: Cannot open file \"%s\": %s\e[0m\n", kvma_blkdev.file_name, strerror(errno));
		return -1;
	}

	fseek(kvma_blkdev.image, 0, SEEK_END);
	kvma_blkdev.DISK_SIZE = ftell(kvma_blkdev.image) / 512;
	rewind(kvma_blkdev.image);

	return 0;
}


static void kvma_blkdev_read()
{
	uint32_t sector_num = kvma_blkdev.SECTOR_NUM;
	uint32_t nb_sectors = kvma_blkdev.NB_SECTORS;
	uint32_t addr = kvma_blkdev.DMA_ADDR;
	uint32_t i;

	if (fseek(kvma_blkdev.image, 512*sector_num, SEEK_SET)) {
			fprintf(stderr, "\e[91m[KVMA] ERROR: Cannot seek at offset %u in file file \"%s\": %s\e[0m\n",
					512*sector_num, kvma_blkdev.file_name, strerror(errno));
		goto error;
	}

	for (i = 0; i < nb_sectors; i++, sector_num++, addr += 512) {
		if (sector_num >= kvma_blkdev.DISK_SIZE) {
			fprintf(stderr, "\e[91m[KVMA] ERROR: sector_num (%u) >= tot_sectors (%u)\e[0m\n", sector_num, kvma_blkdev.DISK_SIZE);
			goto error;
		}
		if (fread(kvma_blkdev.buf, 512, 1, kvma_blkdev.image) != 1) {
			fprintf(stderr, "\e[91m[KVMA] ERROR: Cannot read from file \"%s\": %s\e[0m\n", kvma_blkdev.file_name, strerror(errno));
			goto error;
		}
		if (kvma_write_to_platform(kvma_blkdev.buf, addr, 512)) {
			fprintf(stderr, "\e[91m[KVMA] ERROR: kvma_write_to_platform(@0x%08x, 512)\e[0m\n", addr);
			goto error;
		}
	}

	kvma_blkdev.SR_ERROR_DONE = BLKDEV_SR_DONE_MASK;
	kvma_blkdev.CR_IE_RD_WR &= ~(BLKDEV_CR_RD_MASK | BLKDEV_CR_WR_MASK);
	kvma_blkdev_check_for_interrupts();
	return;

error:
	kvma_blkdev.SR_ERROR_DONE = BLKDEV_SR_DONE_MASK | BLKDEV_SR_ERROR_MASK;
	kvma_blkdev.CR_IE_RD_WR &= ~(BLKDEV_CR_RD_MASK | BLKDEV_CR_WR_MASK);
	kvma_blkdev_check_for_interrupts();
}


static void kvma_blkdev_write()
{
	uint32_t sector_num = kvma_blkdev.SECTOR_NUM;
	uint32_t nb_sectors = kvma_blkdev.NB_SECTORS;
	uint32_t addr = kvma_blkdev.DMA_ADDR;
	uint32_t i;

	if (fseek(kvma_blkdev.image, 512*sector_num, SEEK_SET)) {
			fprintf(stderr, "\e[91m[KVMA] ERROR: Cannot seek at offset %u in file file \"%s\": %s\e[0m\n",
					512*sector_num, kvma_blkdev.file_name, strerror(errno));
		goto error;
	}

	for (i = 0; i < nb_sectors; i++, sector_num++, addr += 512) {
		if (sector_num >= kvma_blkdev.DISK_SIZE) {
			fprintf(stderr, "\e[91m[KVMA] ERROR: sector_num (%u) >= tot_sectors (%u)\e[0m\n", sector_num, kvma_blkdev.DISK_SIZE);
			goto error;
		}
		if (kvma_read_from_platform(kvma_blkdev.buf, addr, 512)) {
			fprintf(stderr, "\e[91m[KVMA] ERROR: kvma_read_from_platform(@0x%08x, 512)\e[0m\n", addr);
			goto error;
		}
		if (fwrite(kvma_blkdev.buf, 512, 1, kvma_blkdev.image) != 1) {
			fprintf(stderr, "\e[91m[KVMA] ERROR: Cannot write to file \"%s\": %s\e[0m\n", kvma_blkdev.file_name, strerror(errno));
			goto error;
		}
	}

	kvma_blkdev.SR_ERROR_DONE = BLKDEV_SR_DONE_MASK;
	kvma_blkdev.CR_IE_RD_WR &= ~(BLKDEV_CR_RD_MASK | BLKDEV_CR_WR_MASK);
	kvma_blkdev_check_for_interrupts();
	return;

error:
	kvma_blkdev.SR_ERROR_DONE = BLKDEV_SR_DONE_MASK | BLKDEV_SR_ERROR_MASK;
	kvma_blkdev.CR_IE_RD_WR &= ~(BLKDEV_CR_RD_MASK | BLKDEV_CR_WR_MASK);
	kvma_blkdev_check_for_interrupts();
}


static void kvma_blkdev_readwrite()
{
	uint32_t sector_num = kvma_blkdev.SECTOR_NUM;
	uint32_t nb_sectors = kvma_blkdev.NB_SECTORS;
	uint32_t addr = kvma_blkdev.DMA_ADDR;
	uint32_t i;

	for (i = 0; i < nb_sectors; i++, sector_num++, addr += 512) {
		if (sector_num >= kvma_blkdev.DISK_SIZE)
			goto error;

		if (fseek(kvma_blkdev.image, 512*sector_num, SEEK_SET)) {
			fprintf(stderr, "\e[91m[KVMA] ERROR: Cannot seek at offset %u in file file \"%s\": %s\e[0m\n",
					512*sector_num, kvma_blkdev.file_name, strerror(errno));
			goto error;
		}

		if (fread(kvma_blkdev.buf, 512, 1, kvma_blkdev.image) != 1) {
			fprintf(stderr, "\e[91m[KVMA] ERROR: Cannot read from file \"%s\": %s\e[0m\n", kvma_blkdev.file_name, strerror(errno));
			goto error;
		}

		if (kvma_read_from_platform(kvma_blkdev.buf2, addr, 512))
			goto error;

		if (fseek(kvma_blkdev.image, 512*sector_num, SEEK_SET)) {
			fprintf(stderr, "\e[91m[KVMA] ERROR: Cannot seek at offset %u in file file \"%s\": %s\e[0m\n",
					512*sector_num, kvma_blkdev.file_name, strerror(errno));
			goto error;
		}

		if (kvma_write_to_platform(kvma_blkdev.buf, addr, 512))
			goto error;

		if (fwrite(kvma_blkdev.buf2, 512, 1, kvma_blkdev.image) != 1) {
			fprintf(stderr, "\e[91m[KVMA] ERROR: Cannot write to file \"%s\": %s\e[0m\n", kvma_blkdev.file_name, strerror(errno));
			goto error;
		}
	}

	kvma_blkdev.SR_ERROR_DONE = BLKDEV_SR_DONE_MASK;
	kvma_blkdev.CR_IE_RD_WR &= ~(BLKDEV_CR_RD_MASK | BLKDEV_CR_WR_MASK);
	kvma_blkdev_check_for_interrupts();
	return;

error:
	kvma_blkdev.SR_ERROR_DONE = BLKDEV_SR_DONE_MASK | BLKDEV_SR_ERROR_MASK;
	kvma_blkdev.CR_IE_RD_WR &= ~(BLKDEV_CR_RD_MASK | BLKDEV_CR_WR_MASK);
	kvma_blkdev_check_for_interrupts();
}


static int kvma_blkdev_thread_func(void *arg)
{
	(void)arg;
	int go_on = 1;

	if (kvma_blkdev.file_name)
		kvma_blkdev_open_file();

	while (go_on) {
		SDL_SemWait(kvma_blkdev.sem_to_trhead);
		switch (kvma_blkdev.msg) {
			case KVMA_BLKDEV_MSG_OPEN_FILE:
				kvma_blkdev.msg = kvma_blkdev_open_file();
				SDL_SemPost(kvma_blkdev.sem_from_trhead);
				break;
			case KVMA_BLKDEV_MSG_READ:
				kvma_blkdev_read();
				break;
			case KVMA_BLKDEV_MSG_WRITE:
				kvma_blkdev_write();
				break;
			case KVMA_BLKDEV_MSG_READWRITE:
				kvma_blkdev_readwrite();
				break;
			case KVMA_BLKDEV_MSG_QUIT:
				go_on = 0;
				break;
			default:
				fprintf(stderr, "[KVMA] ERROR: kvma_blkdev_thread_func(): unknown message %d\n", kvma_blkdev.msg);
		}
	}

	return 0;
}


void kvma_blkdev_init()
{
	if (!(kvma_initialized_peripherals & KVMA_PERIPHERAL_BLKDEV))
		return;

//	kvma_blkdev.file_name = NULL;
	kvma_blkdev.image = NULL;
	kvma_blkdev.msg = 0;
	kvma_blkdev.CR_IE_RD_WR = 0;
	kvma_blkdev.SR_ERROR_DONE = 0;
	kvma_blkdev.DISK_SIZE = 0;
	kvma_blkdev.DMA_ADDR = 0;
	kvma_blkdev.SECTOR_NUM = 0;
	kvma_blkdev.NB_SECTORS = 0;
	kvma_blkdev.sem_to_trhead = SDL_CreateSemaphore(0);
	kvma_blkdev.sem_from_trhead = SDL_CreateSemaphore(0);
	kvma_blkdev.thread = SDL_CreateThread(kvma_blkdev_thread_func, "blkdev", NULL);
}


void kvma_blkdev_cleanup()
{
	if (!(kvma_initialized_peripherals & KVMA_PERIPHERAL_BLKDEV))
		return;

	kvma_blkdev.msg = KVMA_BLKDEV_MSG_QUIT;
	SDL_SemPost(kvma_blkdev.sem_to_trhead);
	SDL_WaitThread(kvma_blkdev.thread, NULL);

	if (kvma_blkdev.file_name)
		free(kvma_blkdev.file_name);
	kvma_blkdev.file_name = NULL;

	if (kvma_blkdev.image)
		fclose(kvma_blkdev.image);
	kvma_blkdev.image = NULL;
	kvma_blkdev.DISK_SIZE = 0;
}


int kvma_set_block_device_image_file(const char *fname)
{
	if (kvma_blkdev.file_name)
		free(kvma_blkdev.file_name);

	kvma_blkdev.file_name = strdup(fname);

	if (kvma_initialized_peripherals & KVMA_PERIPHERAL_BLKDEV) {
		kvma_blkdev.msg = KVMA_BLKDEV_MSG_OPEN_FILE;
		SDL_SemPost(kvma_blkdev.sem_to_trhead);
		SDL_SemWait(kvma_blkdev.sem_from_trhead);
		return kvma_blkdev.msg;
	}

	return 0;
}


int kvma_read_word_blkdev(uint32_t index, uint32_t *data)
{
	if (!(kvma_initialized_peripherals & KVMA_PERIPHERAL_BLKDEV))
		return -1;

	switch (index) {
		case 0: // CR
			*data = kvma_blkdev.CR_IE_RD_WR;
			break;
		case 1: // SR
			*data = kvma_blkdev.SR_ERROR_DONE;
			break;
		case 2: // DISK_SIZE
			*data = kvma_blkdev.DISK_SIZE;
			break;
		case 3: // DMA_ADDR
			*data = kvma_blkdev.DMA_ADDR;
			break;
		case 4: // SECTOR_NUM
			*data = kvma_blkdev.SECTOR_NUM;
			break;
		case 5: // NB_SECTORS
			*data = kvma_blkdev.NB_SECTORS;
			break;
		default:
			return -1;
	}

	return 0;
}


int kvma_write_word_blkdev(uint32_t index, uint32_t data)
{
	if (!(kvma_initialized_peripherals & KVMA_PERIPHERAL_BLKDEV))
		return -1;

	switch (index) {
		case 0: // CR
			if ((kvma_blkdev.CR_IE_RD_WR & (BLKDEV_CR_RD_MASK | BLKDEV_CR_WR_MASK)) == 0) {
				kvma_blkdev.CR_IE_RD_WR = data & (BLKDEV_CR_RD_MASK | BLKDEV_CR_WR_MASK | BLKDEV_CR_IE_MASK);
				kvma_blkdev_check_for_interrupts();
				switch (data & (BLKDEV_CR_RD_MASK | BLKDEV_CR_WR_MASK)) {
					case BLKDEV_CR_RD_MASK:
						kvma_blkdev.msg = KVMA_BLKDEV_MSG_READ;
						SDL_SemPost(kvma_blkdev.sem_to_trhead);
						break;
					case BLKDEV_CR_WR_MASK:
						kvma_blkdev.msg = KVMA_BLKDEV_MSG_WRITE;
						SDL_SemPost(kvma_blkdev.sem_to_trhead);
						break;
					case (BLKDEV_CR_RD_MASK | BLKDEV_CR_WR_MASK):
						kvma_blkdev.msg = KVMA_BLKDEV_MSG_READWRITE;
						SDL_SemPost(kvma_blkdev.sem_to_trhead);
						break;
				}
			}
//			fprintf(stderr, "\e[92m BLKDEV CR = 0x%08x (<= 0x%08x)\e[0m\n", kvma_blkdev.CR_IE_RD_WR, data);
			break;
		case 1: // SR
//			fprintf(stderr, "\e[92m BLKDEV SR: 0x%08x <= 0x%08x\e[0m\n", kvma_blkdev.SR_ERROR_DONE, data);
			if ((kvma_blkdev.CR_IE_RD_WR & (BLKDEV_CR_RD_MASK | BLKDEV_CR_WR_MASK)) == 0 &&
					(data & BLKDEV_SR_DONE_MASK) == 0) {
				kvma_blkdev.SR_ERROR_DONE = 0;
//				fprintf(stderr, "\e[92m BLKDEV SR = 0x%08x\e[0m\n", kvma_blkdev.SR_ERROR_DONE);
				kvma_blkdev_check_for_interrupts();
			}
			break;
		case 2: // DISK_SIZE
			break;
		case 3: // DMA_ADDR
			if ((kvma_blkdev.CR_IE_RD_WR & (BLKDEV_CR_RD_MASK | BLKDEV_CR_WR_MASK)) == 0)
				kvma_blkdev.DMA_ADDR = data;
//			fprintf(stderr, "\e[%dm BLKDEV DMA_ADDR = 0x%08x (<= 0x%08x) CR = 0x%08x\e[0m\n", kvma_blkdev.DMA_ADDR == data ? 92 : 91, kvma_blkdev.DMA_ADDR, data, kvma_blkdev.CR_IE_RD_WR);
			break;
		case 4: // SECTOR_NUM
			if ((kvma_blkdev.CR_IE_RD_WR & (BLKDEV_CR_RD_MASK | BLKDEV_CR_WR_MASK)) == 0)
				kvma_blkdev.SECTOR_NUM = data;
			break;
		case 5: // NB_SECTORS
			if ((kvma_blkdev.CR_IE_RD_WR & (BLKDEV_CR_RD_MASK | BLKDEV_CR_WR_MASK)) == 0)
				kvma_blkdev.NB_SECTORS = data;
			break;
		default:
			return -1;
	}

	return 0;
}


