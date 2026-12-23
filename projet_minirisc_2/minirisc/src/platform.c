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
#include <time.h>
#include <unistd.h>
#include "platform.h"
#include "minikvma.h"


void platform_initialize(platform_t *plt, uint32_t mem_size)
{
	plt->mem_size_words = (mem_size + 3) / 4;
	plt->memory_addr_mask = ~(mem_size - 1);
	plt->memory = malloc(plt->mem_size_words * sizeof(uint32_t));
	if (plt->memory == NULL) {
		fprintf(stderr, "Cannot allocate %lu bytes for platform system memory: %s\n", plt->mem_size_words * sizeof(uint32_t), strerror(errno));
		exit(EXIT_FAILURE);
	}
	plt->xmemory = malloc(PLATFORM_XMEMORY_SIZE);
	if (plt->xmemory == NULL) {
		fprintf(stderr, "Cannot allocate %d bytes for platform program memory: %s\n", PLATFORM_XMEMORY_SIZE, strerror(errno));
		exit(EXIT_FAILURE);
	}
	plt->kvma_memory = kvma_get_internal_memory_pointer();
}


void platform_cleanup(platform_t *plt)
{
	if (!plt)
		return;

	if (plt->memory)
		free(plt->memory);
	plt->memory = NULL;
	plt->mem_size_words = 0;

	if (plt->xmemory)
		free(plt->xmemory);
	plt->xmemory = NULL;
}


platform_t* platform_new(uint32_t mem_size)
{
	platform_t *plt = malloc(sizeof(platform_t));
	if (!plt) {
		fprintf(stderr, "Cannot allocate platform_t object: %s\n", strerror(errno));
		exit(EXIT_FAILURE);
	}
	platform_initialize(plt, mem_size);
	return plt;
}


void platform_free(platform_t *plt)
{
	if (!plt)
		return;
	platform_cleanup(plt);
	free(plt);
}


int32_t platform_load_memory(platform_t *plt, const char *file_name)
{
	FILE *f;

	if ((f = fopen(file_name, "rb")) == NULL) {
		fprintf(stderr, "ERROR: Cannot open file \"%s\": %s\n", file_name, strerror(errno));
		return -1;
	}

	uint8_t *ptr = (uint8_t*)plt->memory;
	uint32_t to_read = plt->mem_size_words * 4;
	uint32_t written = 0;

	while (to_read > 0) {
		int r = fread(ptr, 1, to_read, f);
		if (r <= 0)
			break;
		ptr += r;
		written += r;
		to_read -= r;
	}

	fclose(f);

	return written;
}


int32_t platform_load(platform_t *plt, const char *file_name, uint32_t start_addr)
{
	uint32_t addr = start_addr;
	FILE *f;

	if ((f = fopen(file_name, "rb")) == NULL) {
		fprintf(stderr, "Cannot open file \"%s\": %s\n", file_name, strerror(errno));
	}

	fseek(f, 0, SEEK_END);
	long len = ftell(f);
	rewind(f);

	while (addr & 3 && len > 0) {
		uint8_t b;
		fread(&b, 1, 1, f);
		if (platform_write(plt, ACCESS_TYPE_BYTE, addr++, b))
			return -1;
		len--;
	}
	while (len > 3) {
		uint32_t w;
		fread(&w, 4, 1, f);
		if (platform_write(plt, ACCESS_TYPE_WORD, addr, w))
			return -1;
		addr += 4;
		len  -= 4;
	}
	while (len > 0) {
		uint8_t b;
		fread(&b, 1, 1, f);
		if (platform_write(plt, ACCESS_TYPE_BYTE, addr++, b))
			return -1;
		len--;
	}

	fclose(f);

	return addr - start_addr;
}


void platform_randomize_memory(platform_t *plt)
{
	uint64_t r = time(NULL) & 0x0000ffffffffffffULL;
	int i;

	uint32_t *ptr = plt->xmemory;
	for (i = 0; i < PLATFORM_XMEMORY_SIZE/4; i++) {
		r = (0x5DEECE66DULL*r + 0xB) & 0x0000ffffffffffffULL;
		*ptr++ = (uint32_t)(r >> 16);
	}
	ptr = plt->memory;
	for (i = 0; i < (int)plt->mem_size_words; i++) {
		r = (0x5DEECE66DULL*r + 0xB) & 0x0000ffffffffffffULL;
		*ptr++ = (uint32_t)(r >> 16);
	}
	ptr = plt->kvma_memory;
	for (i = 0; i < KVMA_INTERNAL_MEMORY_BYTE_SIZE/4; i++) {
		r = (0x5DEECE66DULL*r + 0xB) & 0x0000ffffffffffffULL;
		*ptr++ = (uint32_t)(r >> 16);
	}
}


int platform_read(platform_t *plt, access_type_t type, uint32_t addr, uint32_t *data)
{
	if (addr & (uint32_t)type) { // address misaligned
		return -2;
	}

	if ((addr & PLATFORM_XMEMORY_MASK) == PLATFORM_XMEMORY_OFFSET) {
		switch (type) {
			case ACCESS_WORD:
				*data = (uint32_t)(((uint32_t*)(plt->xmemory))[(addr - PLATFORM_XMEMORY_OFFSET) >> 2]);
				break;
			case ACCESS_HALF:
				*data = (uint16_t)(((uint16_t*)(plt->xmemory))[(addr - PLATFORM_XMEMORY_OFFSET) >> 1]);
				break;
			default:
				*data = (uint32_t)(((uint8_t*)(plt->xmemory))[addr - PLATFORM_XMEMORY_OFFSET]);
		}
	} else if ((addr & plt->memory_addr_mask) == PLATFORM_MEMORY_OFFSET) { // system memory region
		switch (type) {
			case ACCESS_WORD:
				*data = (uint32_t)(((uint32_t*)(plt->memory))[(addr - PLATFORM_MEMORY_OFFSET) >> 2]);
				break;
			case ACCESS_BYTE:
				*data = (uint32_t)(((uint8_t*)(plt->memory))[(addr - PLATFORM_MEMORY_OFFSET) >> 0]);
				break;
			case ACCESS_HALF:
				*data = (uint16_t)(((uint16_t*)(plt->memory))[(addr - PLATFORM_MEMORY_OFFSET) >> 1]);
				break;
			default:
				fprintf(stderr, "Internal error: bad platform access type %d on read", (int)type);
				exit(EXIT_FAILURE);
		}
	} else if ((addr & KVMA_INTERNAL_MEMORY_MASK) == PLATFORM_MINIKVMA_OFFSET) {
		switch (type) {
			case ACCESS_WORD:
				*data = (uint32_t)(((uint32_t*)(plt->kvma_memory))[(addr - PLATFORM_MINIKVMA_OFFSET) >> 2]);
				break;
			case ACCESS_HALF:
				*data = (uint16_t)(((uint16_t*)(plt->kvma_memory))[(addr - PLATFORM_MINIKVMA_OFFSET) >> 1]);
				break;
			default:
				*data = (uint32_t)(((uint8_t*)(plt->kvma_memory))[addr - PLATFORM_MINIKVMA_OFFSET]);
		}
	} else if (addr >= PLATFORM_MINIKVMA_OFFSET &&   // KVMA memory space
			addr <= (PLATFORM_MINIKVMA_OFFSET + KVMA_MEMORY_SPACE_BYTE_LENGTH - 4)) {
		return kvma_read(addr - PLATFORM_MINIKVMA_OFFSET, (int)type, data);
	} else { // Unpopulated region
		return -1;
	}

	return 0;
}


int platform_write(platform_t *plt, access_type_t type, uint32_t addr, uint32_t data)
{
	if (addr & (uint32_t)type) { // address misaligned
		return -2;
	}

	if ((addr & plt->memory_addr_mask) == PLATFORM_MEMORY_OFFSET) { // system memory region
		switch (type) {
			case ACCESS_BYTE:
				((uint8_t*)(plt->memory))[(addr - PLATFORM_MEMORY_OFFSET) >> 0] = (uint8_t)data;
				break;
			case ACCESS_HALF:
				((uint16_t*)(plt->memory))[(addr - PLATFORM_MEMORY_OFFSET) >> 1] = (uint16_t)data;
				break;
			case ACCESS_WORD:
				((uint32_t*)(plt->memory))[(addr - PLATFORM_MEMORY_OFFSET) >> 2] = (uint32_t)data;
				break;
			default:
				fprintf(stderr, "Internal error: bad platform access type %d on write", (int)type);
		}
	} else if ((addr & KVMA_INTERNAL_MEMORY_MASK) == PLATFORM_MINIKVMA_OFFSET) {
		switch (type) {
			case ACCESS_BYTE:
				((uint8_t*)(plt->kvma_memory))[(addr - PLATFORM_MINIKVMA_OFFSET) >> 0] = (uint8_t)data;
				break;
			case ACCESS_HALF:
				((uint16_t*)(plt->kvma_memory))[(addr - PLATFORM_MINIKVMA_OFFSET) >> 1] = (uint16_t)data;
				break;
			case ACCESS_WORD:
				((uint32_t*)(plt->kvma_memory))[(addr - PLATFORM_MINIKVMA_OFFSET) >> 2] = (uint32_t)data;
				break;
			default:
				fprintf(stderr, "Internal error: bad platform access type %d on write", (int)type);
		}
	} else if (addr >= PLATFORM_MINIKVMA_OFFSET &&   // KVMA memory space
			addr <= (PLATFORM_MINIKVMA_OFFSET + KVMA_MEMORY_SPACE_BYTE_LENGTH - 4)) {
		return kvma_write(addr - PLATFORM_MINIKVMA_OFFSET, (int)type, data);
	} else if (addr == PLATFORM_CHAROUT_OFFSET) { // Charout device
		write(1, &data, 1);
	} else if (addr == PLATFORM_CHAROUT_OFFSET + 4) { // Charout device
		if (type != ACCESS_WORD) // only word access is supported
			return -1;
		printf("%d", (int)data);
		fflush(stdout);
	} else if (addr == PLATFORM_CHAROUT_OFFSET + 8) { // Charout device
		if (type != ACCESS_WORD) // only word access is supported
			return -1;
		printf("0x%08x", data);
		fflush(stdout);
	} else { // Unpopulated region
		return -1;
	}

	return 0;
}


