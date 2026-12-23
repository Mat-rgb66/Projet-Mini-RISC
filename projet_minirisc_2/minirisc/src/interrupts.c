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
#include <stdatomic.h>
#include "minikvma_internal.h"


static volatile atomic_uint_least32_t kvma_interrupt_pending;
static volatile atomic_bool           kvma_waiting_for_interrupt;
static SDL_sem                       *kvma_interrupt_semaphore;
static SDL_mutex                     *kvma_interrupt_mutex;


void kvma_interrupts_init()
{
	atomic_store(&kvma_interrupt_pending, 0);
	atomic_store(&kvma_waiting_for_interrupt, 0);
	kvma_interrupt_semaphore = SDL_CreateSemaphore(0);
	kvma_interrupt_mutex = SDL_CreateMutex();
}


void kvma_interrupts_cleanup()
{
	SDL_DestroySemaphore(kvma_interrupt_semaphore);
	SDL_DestroyMutex(kvma_interrupt_mutex);
}


/**
 * Function called from the KVMA thread.
 * @param interrupt_number a value between 16 and 31
 * @param value either 0 or 1
 */
void kvma_interrupts_set(int interrupt_number, int value)
{
	print_debug("kvma_interrupts_set(num: %d, val: %d)", interrupt_number, value);

	if (interrupt_number < 16 || interrupt_number >= 32)
		return;

	uint32_t v = 1 << interrupt_number;

	SDL_LockMutex(kvma_interrupt_mutex);

	if (value) {
		atomic_fetch_or_explicit(&kvma_interrupt_pending, v, memory_order_release);
	} else {
		v = ~v;
		atomic_fetch_and_explicit(&kvma_interrupt_pending, v, memory_order_release);
	}

	if (atomic_load_explicit(&kvma_waiting_for_interrupt, memory_order_acquire))
		SDL_SemPost(kvma_interrupt_semaphore);

	SDL_UnlockMutex(kvma_interrupt_mutex);
}


int kvma_get_pending_interrupts(uint32_t *pending_bits)
{
	*pending_bits = atomic_load_explicit(&kvma_interrupt_pending, memory_order_acquire);
	return (*pending_bits != 0);
}


void kvma_set_pending_interrupts(uint32_t pending_bits)
{
	if (pending_bits & KVMA_SVC_INT_MASK)
		atomic_fetch_or_explicit(&kvma_interrupt_pending, KVMA_SVC_INT_MASK, memory_order_release);
	else
		atomic_fetch_and_explicit(&kvma_interrupt_pending, ~KVMA_SVC_INT_MASK, memory_order_release);
}


void kvma_post_interrupt_semaphore()
{
	SDL_SemPost(kvma_interrupt_semaphore);
}


void kvma_wait_pending_interrupt(uint32_t mask, uint32_t *pending_bits)
{
	uint32_t pb = 0;

	if (kvma_get_pending_interrupts(&pb) && (pb & mask) != 0) {
		if (pending_bits)
			*pending_bits = pb;
		return;
	}

	atomic_store_explicit(&kvma_waiting_for_interrupt, 1, memory_order_release);

	while (kvma_request_halt_flag == 0 && (kvma_get_pending_interrupts(&pb) == 0 || (pb & mask) == 0))
		SDL_SemWait(kvma_interrupt_semaphore);
	while (SDL_SemTryWait(kvma_interrupt_semaphore) != SDL_MUTEX_TIMEDOUT);

	atomic_store_explicit(&kvma_waiting_for_interrupt, 0, memory_order_release);

	if (pending_bits)
		*pending_bits = pb;
}


/* Periodically check for exit_func(exit_func_arg)
 * while waiting for an unmasqued interrupt to occur.
 */
void kvma_wait_pending_interrupt_alternate_exit_func(uint32_t mask, int(*exit_func)(void*), void *exit_func_arg)
{
	uint32_t pb = 0;

	if (kvma_get_pending_interrupts(&pb) && (pb & mask) != 0) {
		return;
	}

	atomic_store_explicit(&kvma_waiting_for_interrupt, 1, memory_order_release);

	while (kvma_request_halt_flag == 0 && (kvma_get_pending_interrupts(&pb) == 0 || (pb & mask) == 0) && exit_func(exit_func_arg) == 0) {
		SDL_SemWaitTimeout(kvma_interrupt_semaphore, 10);
	}
	while (SDL_SemTryWait(kvma_interrupt_semaphore) != SDL_MUTEX_TIMEDOUT);

	atomic_store_explicit(&kvma_waiting_for_interrupt, 0, memory_order_release);
}


