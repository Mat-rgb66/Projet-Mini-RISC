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

#ifndef _PLATFORM_H_
#define _PLATFORM_H_

#include <inttypes.h>


#define PLATFORM_CHAROUT_OFFSET  0x10000000
#define PLATFORM_MINIKVMA_OFFSET 0x20000000
#define PLATFORM_MEMORY_OFFSET   0x80000000
#define PLATFORM_XMEMORY_OFFSET  0x40000000
#define PLATFORM_XMEMORY_SIZE    0x02000000
#define PLATFORM_XMEMORY_MASK    0xfe000000


/**
 * System memory and peripherals.
 */
typedef struct {
	uint32_t  mem_size_words; //!< System memory size, in 32-bit words
	uint32_t  memory_addr_mask;
	uint32_t *memory;         //!< System memory
	uint32_t *xmemory;        //!< Program memory
	uint32_t *kvma_memory;
} platform_t;


/**
 * Initializes an already allocated `platform_t` object.
 * @param mem_size Size in bytes to be allocated for system memory.
 */
void platform_initialize(platform_t *plt, uint32_t mem_size);

/**
 * Cleanup a `platform_t` object.
 * The system memory is freed.
 */
void platform_cleanup(platform_t *plt);

/**
 * Allocate and initializes a new `platform_t` object.
 * @param mem_size Size in bytes to be allocated for system memory.
 */
platform_t* platform_new(uint32_t mem_size);

/**
 * Cleanup and free a `platform_t` object.
 */
void platform_free(platform_t *plt);

/**
 * Initialize the memories with random content.
 */
void platform_randomize_memory(platform_t *plt);

/**
 * Load the content of the file `file_name` into system memory.
 * @param file_name Path of the file.
 * @return Number of bytes read from the file and written to system memory, or -1 in case of error.
 */
int32_t platform_load_memory(platform_t *plt, const char *file_name);


/**
 * Load the content of the file `file_name` into system memory.
 * @param file_name Path of the file.
 * @param start_addr Address at which the content is loaded.
 * @return Number of bytes read from the file and written to system memory, or -1 in case of error.
 */
int32_t platform_load(platform_t *plt, const char *file_name, uint32_t start_addr);

typedef enum {
	ACCESS_BYTE = 0,
	ACCESS_HALF = 1,
	ACCESS_WORD = 3
} access_type_t;


/**
 * Read a piece of data from the platform.
 * @param addr Address in byte
 * @param data the data will be written here.
 * @return 0 on success, -1 on error.
 */
int platform_read(platform_t *plt, access_type_t type, uint32_t addr, uint32_t *data);

/**
 * Write a piece of data to the platform.
 * @param addr Address in byte
 * @param data the data will be written here.
 * @return 0 on success, -1 on error.
 */
int platform_write(platform_t *plt, access_type_t type, uint32_t addr, uint32_t data);

#endif /* _PLATFORM_H_ */
