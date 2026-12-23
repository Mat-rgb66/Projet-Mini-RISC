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
#include "minikvma_internal.h"


#if SDL_COMPILEDVERSION < 2018
Uint64 __attribute__((weak)) SDL_GetTicks64()
{
	return (Uint64)SDL_GetTicks();
}
#endif


static kvma_timer_t kvma_timer = {0};


void kvma_timer_init()
{
	if (!(kvma_initialized_peripherals & KVMA_PERIPHERAL_TIMER))
		return;

	kvma_timer.CR_EN = 0;
	kvma_timer.CR_IE = 0;
	kvma_timer.SR_UIF = 0;
	kvma_timer.ARR = 0xffffffff;
	kvma_timer.last_tick = 0;
	kvma_timer.last_cnt = 0;
	kvma_timer.timer = 0;
	kvma_timer.mutex = SDL_CreateMutex();
}


void kvma_timer_cleanup()
{
	if (!(kvma_initialized_peripherals & KVMA_PERIPHERAL_TIMER))
		return;

	SDL_LockMutex(kvma_timer.mutex);
	kvma_timer.CR_EN = 0;
	kvma_timer.CR_IE = 0;
	kvma_timer.SR_UIF = 0;
	kvma_timer.ARR = 0xffffffff;
	kvma_timer.last_tick = 0;
	kvma_timer.last_cnt = 0;
	kvma_timer.timer = 0;

	if (kvma_timer.timer)
		SDL_RemoveTimer(kvma_timer.timer);

	SDL_UnlockMutex(kvma_timer.mutex);

	SDL_DestroyMutex(kvma_timer.mutex);
}


static void kvma_timer_check_for_interrupts()
{
	kvma_interrupts_set(KVMA_TIMER_INT_NUM, kvma_timer.SR_UIF & kvma_timer.CR_IE);
}


static void kvma_timer_clear_update_flag()
{
	kvma_timer.SR_UIF = 0;
	kvma_timer_check_for_interrupts();
}


static void kvma_timer_set_update_flag()
{
	kvma_timer.SR_UIF = 1;
	kvma_timer_check_for_interrupts();
}


static uint32_t kvma_timer_get_counter()
{
//	fprintf(stderr, "\e[95mkvma_timer_get_counter(), EN = %u\e[0m\n", kvma_timer.CR_EN);
	if (kvma_timer.CR_EN == 0)
		return (uint32_t)(kvma_timer.last_cnt & 0xffffffff);
	return (uint32_t)(((int64_t)SDL_GetTicks64() - kvma_timer.last_tick) & 0xffffffff);
}


static Uint32 kvma_timer_callback(Uint32 interval, void *arg)
{
//	fprintf(stderr, "\e[95mkvma_timer_callback\e[0m\n");
	if (!kvma_timer.timer)
		return 0;
	(void)arg;
	int64_t cur_tick = SDL_GetTicks64();
	SDL_LockMutex(kvma_timer.mutex);
	if (!kvma_timer.CR_EN) {
		SDL_UnlockMutex(kvma_timer.mutex);
		return 0;
	}
	interval = kvma_timer.ARR + 1;
	kvma_timer.last_cnt = 0;
	kvma_timer.last_tick = cur_tick;
	kvma_timer_set_update_flag();

	SDL_UnlockMutex(kvma_timer.mutex);
	return interval;
}


static void kvma_timer_enable()
{
	if (kvma_timer.CR_EN)
		return;

	if (kvma_timer.last_cnt > kvma_timer.ARR) {
		kvma_timer.last_cnt = 0;
		kvma_timer_set_update_flag();
	}
	kvma_timer.last_tick = (int64_t)SDL_GetTicks64() - kvma_timer.last_cnt;
	kvma_timer.CR_EN = 1;
	if (kvma_timer.timer)
		SDL_RemoveTimer(kvma_timer.timer);
	kvma_timer.timer = SDL_AddTimer(kvma_timer.ARR + 1 - kvma_timer.last_cnt, kvma_timer_callback, NULL);
//	if (!kvma_timer.timer)
//		fprintf(stderr, "\e[31;1mSDL_AddTimer(): %s\e[0m\n", SDL_GetError());
}


static void kvma_timer_disable()
{
	if (!kvma_timer.CR_EN)
		return;

	kvma_timer.last_cnt = ((int64_t)SDL_GetTicks64() - kvma_timer.last_tick) & 0xffffffff;
	if (kvma_timer.last_cnt > kvma_timer.ARR) {
		kvma_timer.last_cnt = 0;
		kvma_timer_set_update_flag();
	}
	if (kvma_timer.timer)
		SDL_RemoveTimer(kvma_timer.timer);
	kvma_timer.timer = 0;
	kvma_timer.CR_EN = 0;
}


static void kvma_timer_set_counter(uint32_t cnt)
{
	if (cnt > kvma_timer.ARR) {
		cnt = 0;
		kvma_timer_set_update_flag();
	}
	if (kvma_timer.CR_EN) {
		kvma_timer.last_tick = (int64_t)SDL_GetTicks64() - cnt;
		if (kvma_timer.timer)
			SDL_RemoveTimer(kvma_timer.timer);
		kvma_timer.timer = SDL_AddTimer(kvma_timer.ARR + 1 - cnt, kvma_timer_callback, NULL);
//		if (!kvma_timer.timer)
//			fprintf(stderr, "\e[31;1mSDL_AddTimer(): %s\e[0m\n", SDL_GetError());
	} else {
		kvma_timer.last_cnt = cnt;
	}
}


static void kvma_timer_set_autoreload(uint32_t arr)
{
	kvma_timer.ARR = arr;
	if (kvma_timer_get_counter() > arr) {
		kvma_timer_set_counter(0);
		kvma_timer_set_update_flag();
	}
	if (kvma_timer.CR_EN) {
		if (kvma_timer.timer)
			SDL_RemoveTimer(kvma_timer.timer);
		kvma_timer.timer = SDL_AddTimer(kvma_timer.ARR + 1 - kvma_timer_get_counter(), kvma_timer_callback, NULL);
//		if (!kvma_timer.timer)
//			fprintf(stderr, "\e[31;1mSDL_AddTimer(): %s\e[0m\n", SDL_GetError());
	}
}


int kvma_read_word_timer(uint32_t index, uint32_t *data)
{
	if (!(kvma_initialized_peripherals & KVMA_PERIPHERAL_TIMER))
		return -1;

	switch (index) {
		case 0: // CR
			*data = kvma_timer.CR_EN | (kvma_timer.CR_IE << 1);
			break;
		case 1: // SR
			*data = kvma_timer.SR_UIF;
			break;
		case 2: // CNT
			SDL_LockMutex(kvma_timer.mutex);
			*data = kvma_timer_get_counter();
			SDL_UnlockMutex(kvma_timer.mutex);
			break;
		case 3: // ARR
			*data = kvma_timer.ARR;
			break;
		default:
			return -1;
	}

	return 0;
}


int kvma_write_word_timer(uint32_t index, uint32_t data)
{
	if (!(kvma_initialized_peripherals & KVMA_PERIPHERAL_TIMER))
		return -1;

	switch (index) {
		case 0: // CR
			SDL_LockMutex(kvma_timer.mutex);
			kvma_timer.CR_IE = (data >> 1) & 1;
			if ((data & 1) != kvma_timer.CR_EN) {
				if (data & 1)
					kvma_timer_enable();
				else
					kvma_timer_disable();
			}
			kvma_timer_check_for_interrupts();
			SDL_UnlockMutex(kvma_timer.mutex);
			break;
		case 1: // SR
			if (!(data & 0x00000001)) {
				SDL_LockMutex(kvma_timer.mutex);
				kvma_timer_clear_update_flag();
				SDL_UnlockMutex(kvma_timer.mutex);
			}
			break;
		case 2: // CNT
			SDL_LockMutex(kvma_timer.mutex);
			kvma_timer_set_counter(data);
			SDL_UnlockMutex(kvma_timer.mutex);
			break;
		case 3: // ARR
			SDL_LockMutex(kvma_timer.mutex);
			kvma_timer_set_autoreload(data);
			SDL_UnlockMutex(kvma_timer.mutex);
			break;
		default:
			return -1;
	}

	return 0;
}



