/* Copyright (C) 2023-2024,2026  Théotime BOLLENGIER <theotime.bollengier@ensta.fr>
 *
 * This file is part of Mini-RISC Platform.
 * <https://gitlab.ensta-bretagne.fr/mini-risc/mini-risc-platform.git>
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program.  If not, see <https://www.gnu.org/licenses/>.
 */

#include <stdio.h>
#include "platform.h"
#include "minikvma.h"
#include "minirisc_platform.h"


static platform_t *mrplt = NULL;

uint32_t *minirisc_platform_ram_view(uint32_t *address_mask)
{
	if (!mrplt || !address_mask) return NULL;
	*address_mask = mrplt->memory_addr_mask;
	return mrplt->memory;
}


int minirisc_platform_initialize()
{
	if (mrplt)
		return -1;
	mrplt = platform_new(32 << 20);
	if (!mrplt)
		return -1;
	kvma_set_subsystem_master_interface(PLATFORM_MINIKVMA_OFFSET, mrplt, (platform_read_func_t)platform_read, (platform_write_func_t)platform_write);
	return 0;
}


int minirisc_platform_initialize_with_memory_size(uint32_t memory_byte_size)
{
	if (mrplt)
		return -1;
	mrplt = platform_new(memory_byte_size);
	if (!mrplt)
		return -1;
	return 0;
}


int minirisc_platform_cleanup()
{
	if (!mrplt)
		return -1;
	platform_free(mrplt);
	mrplt = NULL;
	return 0;
}


void minirisc_platform_randomize_memory_content()
{
	if (!mrplt)
		return;
	platform_randomize_memory(mrplt);
}


int minirisc_platform_load_file_to_memory(const char *file_name)
{
	if (!mrplt || !file_name)
		return -1;
	return platform_load_memory(mrplt, file_name);
}


int minirisc_platform_load_file_to_memory_at_address(const char *file_name, uint32_t addr)
{
	if (!mrplt || !file_name)
		return -1;
	return platform_load(mrplt, file_name, addr);
}


minirisc_platform_error_t minirisc_platform_read(minirisc_platform_access_type_t access_type, uint32_t addr, uint32_t *data)
{
	if (__builtin_expect(!mrplt || !data, 0))
		return MR_PLT_ACCESS_FAULT;
	return platform_read(mrplt, (access_type_t)access_type, addr, data);
}


minirisc_platform_error_t minirisc_platform_write(minirisc_platform_access_type_t access_type, uint32_t addr, uint32_t data)
{
	if (__builtin_expect(!mrplt, 0))
		return MR_PLT_ACCESS_FAULT;
	return platform_write(mrplt, (access_type_t)access_type, addr, data);
}


void minirisc_platform_register_halt_function(minirisc_platform_halt_func_t halt_func, void *arg)
{
	kvma_register_halt_functions((emulator_request_halt_func_t)halt_func, arg);
}


int minirisc_platform_set_block_device_image_file(const char *file_name)
{
	if (!mrplt || !file_name)
		return -1;
	return kvma_set_block_device_image_file(file_name);
}


void minirisc_platform_set_ETHERNET_TAP_name(const char *tap_name)
{
#if __linux__
	kvma_set_ETHERNET_TAP_name(tap_name);
#else
	fprintf(stderr, "\e[31;1mWARNING: %s: Network card emulation is only supported on Linux.\e[0m\n", __PRETTY_FUNCTION__);
#endif
}


int minirisc_platform_run(minirisc_platform_run_func_t run_func, void *func_args)
{
	return kvma_run(KVMA_PERIPHERAL_EVERYTHING, run_func, func_args);
}


int minirisc_platform_get_pending_interrupts(uint32_t *pending_bits)
{
	uint32_t pb;
	return kvma_get_pending_interrupts(pending_bits ? pending_bits : &pb);
}


void minirisc_platform_set_pending_interrupts(uint32_t pending_bits)
{
	kvma_set_pending_interrupts(pending_bits);
}


void minirisc_platform_wait_pending_interrupt(uint32_t mask, uint32_t *pending_bits)
{
	kvma_wait_pending_interrupt(mask, pending_bits);
}


