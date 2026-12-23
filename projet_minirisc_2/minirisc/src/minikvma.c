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
#include "ethernet.h"
#include "minikvma_internal.h"


#define KVMA_PERIPHERAL_SDL 0x80000000


volatile uint32_t     kvma_internal_memory[KVMA_INTERNAL_MEMORY_BYTE_SIZE / sizeof(uint32_t)];
volatile uint32_t     kvma_initialized_peripherals = 0;
         SDL_Thread  *kvma_thread = NULL;
         SDL_sem     *kvma_sem = NULL;
         Uint32       kvma_event_type_quit = 0;
         Uint32       kvma_event_type_video = 0;
         Uint32       kvma_event_type_audio = 0;
         Uint32       kvma_event_type_mouse = 0;
         uint32_t     kvma_offset = 0x00000000;
platform_read_func_t  kvma_platform_read_func = NULL;
platform_write_func_t kvma_platform_write_func = NULL;
         void        *kvma_platform_pointer = NULL;

static volatile emulator_request_halt_func_t kvma_halt_func = NULL;
static volatile void                        *kvma_halt_arg  = NULL;

int kvma_request_halt_flag = 0;



uint32_t* kvma_get_internal_memory_pointer() {
	return (uint32_t*)kvma_internal_memory;
}


static void kvma_quit()
{
//	if (kvma_initialized_peripherals == 0)
//		return;

	/* Tell the KVMA thread to quit */
	SDL_Event quitevent;
	quitevent.type = kvma_event_type_quit;
	SDL_PushEvent(&quitevent);
}


typedef struct {
	run_func_t user_func;
	void      *user_func_arg;
	int        user_func_return_value;
} user_func_params_t;


static int kvma_user_func_thread(void *arg)
{
	user_func_params_t *params = (user_func_params_t*)arg;
	params->user_func_return_value = params->user_func(params->user_func_arg);
	kvma_quit();
	return 0;
}


int kvma_run(int peripherals, run_func_t func, void *func_arg)
{
	int go_on = 1;
	SDL_Event event;

	if (kvma_initialized_peripherals) {
		fprintf(stderr, "[KVMA] ERROR: kvma_run(): KVMA already initialized.\n");
		return -1;
	}
	if (peripherals & ~KVMA_PERIPHERAL_EVERYTHING) {
		fprintf(stderr, "[KVMA] ERROR: kvma_run(): unrecognized peripheral.\n");
		return -1;
	}

	volatile uint32_t to_initialize = 0;

	if (peripherals & KVMA_PERIPHERAL_TIMER)
		to_initialize |= KVMA_PERIPHERAL_TIMER;

	if (peripherals & KVMA_PERIPHERAL_VIDEO)
		to_initialize |= KVMA_PERIPHERAL_VIDEO;

	if (peripherals & KVMA_PERIPHERAL_AUDIO)
		to_initialize |= KVMA_PERIPHERAL_AUDIO;

	if (peripherals & KVMA_PERIPHERAL_KEYBOARD) {
		if (!(to_initialize & KVMA_PERIPHERAL_VIDEO)) {
			fprintf(stderr, "[KVMA] ERROR: kvma_run(): Cannot initialize keaboard without video.\n");
			return -1;
		}
		to_initialize |= KVMA_PERIPHERAL_KEYBOARD;
	}

	if (peripherals & KVMA_PERIPHERAL_MOUSE) {
		if (!(to_initialize & KVMA_PERIPHERAL_VIDEO)) {
			fprintf(stderr, "[KVMA] ERROR: kvma_run(): Cannot initialize mouse without video.\n");
			return -1;
		}
		to_initialize |= KVMA_PERIPHERAL_MOUSE;
	}

	if (peripherals & KVMA_PERIPHERAL_RTC)
		to_initialize |= KVMA_PERIPHERAL_RTC;

	if (peripherals & KVMA_PERIPHERAL_BLKDEV)
		to_initialize |= KVMA_PERIPHERAL_BLKDEV;

	if (peripherals & KVMA_PERIPHERAL_UART)
		to_initialize |= KVMA_PERIPHERAL_UART;

	if (peripherals & KVMA_PERIPHERAL_ETHERNET)
		to_initialize |= KVMA_PERIPHERAL_ETHERNET;


	/** kvma_main_func() ******************************************************/

	/* Start by inirializing SDL */
	Uint32 subsystem_to_initialize = SDL_INIT_EVENTS;
	if ((to_initialize & KVMA_PERIPHERAL_TIMER) || (to_initialize & KVMA_PERIPHERAL_VIDEO))
		subsystem_to_initialize |= SDL_INIT_TIMER;
	if (to_initialize & KVMA_PERIPHERAL_VIDEO)
		subsystem_to_initialize |= SDL_INIT_VIDEO;
	if (to_initialize & KVMA_PERIPHERAL_AUDIO)
		subsystem_to_initialize |= SDL_INIT_AUDIO;
	if (SDL_Init(subsystem_to_initialize) < 0) {
		fprintf(stderr, "[KVMA] ERROR: kvma_run(): Cannot initialize SDL: %s\n", SDL_GetError());
		return -1;
	}

	/* Create the custom events */
	kvma_event_type_quit = SDL_RegisterEvents(4);
	kvma_event_type_video = kvma_event_type_quit + 1;
	kvma_event_type_audio = kvma_event_type_quit + 2;
	kvma_event_type_mouse = kvma_event_type_quit + 3;
	if (kvma_event_type_quit == (Uint32)-1) {
		fprintf(stderr, "[KVMA] ERROR: kvma_run(): Cannot register custom events: %s\n", SDL_GetError());
		SDL_Quit();
		return -1;
	}

	kvma_initialized_peripherals = to_initialize | KVMA_PERIPHERAL_SDL;

	kvma_interrupts_init();
	kvma_keyboard_init();
	kvma_mouse_init();
	kvma_audio_init();
	kvma_timer_init();
	kvma_rtc_init();
	kvma_blkdev_init();
	kvma_uart_init();
	kvma_ethernet_init();


	/* Create semaphore */
	kvma_sem = SDL_CreateSemaphore(0);
	if (!kvma_sem) {
		fprintf(stderr, "[KVMA] ERROR: kvma_run(): Cannot create KVMA semaphore: %s\n", SDL_GetError());
		SDL_Quit();
		return -1;
	}

	/* Create the main thread in which the user provided function will run */
	user_func_params_t params;
	params.user_func = func;
	params.user_func_arg = func_arg;
	params.user_func_return_value = 0;
	kvma_thread = SDL_CreateThread(kvma_user_func_thread, "MiniRISC", (void*)&params);
	if (!kvma_thread) {
		fprintf(stderr, "[KVMA] ERROR: kvma_run(): Cannot create KVMA thread: %s\n", SDL_GetError());
		SDL_DestroySemaphore(kvma_sem);
		kvma_sem = NULL;
		SDL_Quit();
		return -1;
	}


	/* Main event loop */
	while (go_on) {
		if (!SDL_WaitEvent(&event)) {
			fprintf(stderr, "[KVMA] ERROR: SDL_WaitEvent(): %s\n", SDL_GetError());
			go_on = 0;
			break;
		}
		switch (event.type) {
			case SDL_MOUSEWHEEL:
			case SDL_MOUSEMOTION:
			case SDL_MOUSEBUTTONDOWN:
			case SDL_MOUSEBUTTONUP:
				kvma_mouse_push_event(&event);
				break;
			case SDL_KEYDOWN:
			case SDL_KEYUP:
				kvma_keyboard_push_event(&event);
				break;
			case SDL_QUIT:
				print_debug("SDL_QUIT, kvma_video.active = %d", kvma_video.active);
				kvma_request_halt();
				break;
			default:
				if (event.type == kvma_event_type_audio) {
					switch (event.user.code) {
						case KVMA_AUDIO_EVENT_CODE_ENABLE:
							kvma_audio_enable();
							break;
						case KVMA_AUDIO_EVENT_CODE_DISABLE:
							kvma_audio_disable();
							break;
						case KVMA_AUDIO_EVENT_CODE_PAUSE:
							kvma_audio_pause();
							break;
						case KVMA_AUDIO_EVENT_CODE_PLAY:
							kvma_audio_play();
							break;
					}
				} else if (event.type == kvma_event_type_video) {
					switch (event.user.code) {
						case KVMA_VIDEO_EVENT_CODE_REFRESH:
							kvma_video_refresh();
							break;
						case KVMA_VIDEO_EVENT_CODE_ENABLE:
							kvma_video_enable();
							break;
						case KVMA_VIDEO_EVENT_CODE_DISABLE:
							kvma_video_disable();
							break;
						case KVMA_VIDEO_EVENT_CODE_CHANGE_DMA_ADDR:
							kvma_video_change_DMA_address();
							break;
					}
				} else if (event.type == kvma_event_type_mouse) {
					kvma_mouse_special_event(event.user.code);
				} else if (event.type == kvma_event_type_quit) {
					go_on = 0;
				}
		}
	}

	SDL_WaitThread(kvma_thread, NULL);
	kvma_thread = NULL;

	kvma_ethernet_cleanup();
	kvma_uart_cleanup();
	kvma_blkdev_cleanup();
	kvma_rtc_cleanup();
	kvma_timer_cleanup();
	kvma_mouse_cleanup();
	kvma_keyboard_cleanup();
	kvma_video_disable();
	kvma_audio_cleanup();
	kvma_interrupts_cleanup();

	SDL_DestroySemaphore(kvma_sem);
	kvma_sem = NULL;

	SDL_Quit();

	return params.user_func_return_value;
}


int kvma_read(uint32_t addr, int access_type, uint32_t *data)
{
	if (addr & access_type) { // address misaligned
		return -2;
	}

	if (addr < (KVMA_MEMORY_OFFSET + KVMA_INTERNAL_MEMORY_BYTE_SIZE)) {
		switch (access_type) {
			case ACCESS_TYPE_BYTE:
				*data = (uint32_t)(((uint8_t*)kvma_internal_memory)[(addr - KVMA_MEMORY_OFFSET) >> 0]);
				break;
			case ACCESS_TYPE_HALF:
				*data = (uint16_t)(((uint16_t*)kvma_internal_memory)[(addr - KVMA_MEMORY_OFFSET) >> 1]);
				break;
			case ACCESS_TYPE_WORD:
				*data = (uint32_t)(((uint32_t*)kvma_internal_memory)[(addr - KVMA_MEMORY_OFFSET) >> 2]);
				break;
			default:
				fprintf(stderr, "ERROR: in kvma_read(): access type must be either 0, 1 or 4, not %d", access_type);
				exit(EXIT_FAILURE);
		}
		return 0;
	}

	/* For the remaining address space,
	 * only aligned word access is allowed.
	 */
	if (access_type != ACCESS_TYPE_WORD)
		return -1;

	switch (addr & 0xffff0000) {
		case KVMA_VIDEO_OFFSET:
			return kvma_read_word_video((addr - KVMA_VIDEO_OFFSET) >> 2, data);
		case KVMA_TIMER_OFFSET:
			return kvma_read_word_timer((addr - KVMA_TIMER_OFFSET) >> 2, data);
		case KVMA_MOUSE_OFFSET:
			return kvma_read_word_mouse((addr - KVMA_MOUSE_OFFSET) >> 2, data);
		case KVMA_KEYBOARD_OFFSET:
			return kvma_read_word_keyboard((addr - KVMA_KEYBOARD_OFFSET) >> 2, data);
		case KVMA_AUDIO_OFFSET:
			return kvma_read_word_audio((addr - KVMA_AUDIO_OFFSET) >> 2, data);
		case KVMA_RTC_OFFSET:
			return kvma_read_word_rtc((addr - KVMA_RTC_OFFSET) >> 2, data);
		case KVMA_BLKDEV_OFFSET:
			return kvma_read_word_blkdev((addr - KVMA_BLKDEV_OFFSET) >> 2, data);
		case KVMA_UART_OFFSET:
			return kvma_read_word_uart((addr - KVMA_UART_OFFSET) >> 2, data);
		case KVMA_ETHERNET_OFFSET:
			return kvma_read_word_ethernet((addr - KVMA_ETHERNET_OFFSET) >> 2, data);
		case KVMA_POWERDOWN_OFFSET:
			return kvma_read_word_powerdown((addr - KVMA_POWERDOWN_OFFSET) >> 2, data);
	}

	return -1;
}


int kvma_write(uint32_t addr, int access_type, uint32_t data)
{
	if (addr & access_type) { // address misaligned
		return -2;
	}

	if (addr < (KVMA_MEMORY_OFFSET + KVMA_INTERNAL_MEMORY_BYTE_SIZE)) {
		switch (access_type) {
			case ACCESS_TYPE_BYTE:
				((uint8_t*)kvma_internal_memory)[(addr - KVMA_MEMORY_OFFSET) >> 0] = (uint8_t)data;
				break;
			case ACCESS_TYPE_HALF:
				((uint16_t*)kvma_internal_memory)[(addr - KVMA_MEMORY_OFFSET) >> 1] = (uint16_t)data;
				break;
			case ACCESS_TYPE_WORD:
				((uint32_t*)kvma_internal_memory)[(addr - KVMA_MEMORY_OFFSET) >> 2] = (uint32_t)data;
				break;
			default:
				fprintf(stderr, "ERROR: in kvma_write(): access type must be either 1, 2 or 4, not %d", access_type);
				exit(EXIT_FAILURE);
		}
		return 0;
	}

	/* For the remaining address space,
	 * only aligned word access is allowed.
	 */
	if (access_type != ACCESS_TYPE_WORD)
		return -1;

	switch (addr & 0xffff0000) {
		case KVMA_VIDEO_OFFSET:
			return kvma_write_word_video((addr - KVMA_VIDEO_OFFSET) >> 2, data);
		case KVMA_TIMER_OFFSET:
			return kvma_write_word_timer((addr - KVMA_TIMER_OFFSET) >> 2, data);
		case KVMA_MOUSE_OFFSET:
			return kvma_write_word_mouse((addr - KVMA_MOUSE_OFFSET) >> 2, data);
		case KVMA_KEYBOARD_OFFSET:
			return kvma_write_word_keyboard((addr - KVMA_KEYBOARD_OFFSET) >> 2, data);
		case KVMA_AUDIO_OFFSET:
			return kvma_write_word_audio((addr - KVMA_AUDIO_OFFSET) >> 2, data);
		case KVMA_RTC_OFFSET:
			return kvma_write_word_rtc((addr - KVMA_RTC_OFFSET) >> 2, data);
		case KVMA_BLKDEV_OFFSET:
			return kvma_write_word_blkdev((addr - KVMA_BLKDEV_OFFSET) >> 2, data);
		case KVMA_UART_OFFSET:
			return kvma_write_word_uart((addr - KVMA_UART_OFFSET) >> 2, data);
		case KVMA_ETHERNET_OFFSET:
			return kvma_write_word_ethernet((addr - KVMA_ETHERNET_OFFSET) >> 2, data);
		case KVMA_POWERDOWN_OFFSET:
			return kvma_write_word_powerdown((addr - KVMA_POWERDOWN_OFFSET) >> 2, data);
	}

	return -1;
}


void kvma_set_subsystem_master_interface(uint32_t offset, void *platform, platform_read_func_t read_func, platform_write_func_t write_func)
{
	kvma_offset = offset & 0xfffffffc;
	kvma_platform_pointer = platform;
	kvma_platform_read_func = read_func;
	kvma_platform_write_func = write_func;
}


int kvma_read_from_platform(void *dst, uint32_t addr, uint32_t size)
{
//		kvma_video.DMA_ADDR < KVMA_MEMORY_OFFSET || (kvma_video.DMA_ADDR + kvma_video.HEIGHT*kvma_video.PITCH) > (KVMA_MEMORY_OFFSET + KVMA_INTERNAL_MEMORY_BYTE_SIZE)) {
	uint8_t *ptr = (uint8_t*)dst;
	union {
		uint32_t w;
		uint16_t h[2];
		uint8_t  b[4];
	} whb;

	/* Address starts before internal memory */
	if (addr < (kvma_offset + KVMA_MEMORY_OFFSET)) {
//		fprintf(stderr, "\e[93mAddr before internal RAM 0x%08x < 0x%08x\e[0m\n", addr, kvma_offset + KVMA_MEMORY_OFFSET);
		if (!kvma_platform_pointer || !kvma_platform_read_func)
			return -1;
		uint32_t max_size = kvma_offset + KVMA_MEMORY_OFFSET - addr;
		uint32_t region_size = max_size > size ? size : max_size;
		size -= region_size;
		while (addr & 3 && region_size > 0) {
			if (kvma_platform_read_func(kvma_platform_pointer, ACCESS_TYPE_BYTE, addr++, &whb.w))
				return -1;
			*ptr++ = whb.b[0];
			region_size--;
		}
		while (region_size > 3) {
			if (kvma_platform_read_func(kvma_platform_pointer, ACCESS_TYPE_WORD, addr, &whb.w))
				return -1;
			if ((uint64_t)ptr & 3) {
				ptr[0] = whb.b[0];
				ptr[1] = whb.b[1];
				ptr[2] = whb.b[2];
				ptr[3] = whb.b[3];
			} else {
				*((uint32_t*)ptr) = whb.w;
			}
			addr += 4;
			ptr  += 4;
			region_size -= 4;
		}
		while (region_size > 0) {
			if (kvma_platform_read_func(kvma_platform_pointer, ACCESS_TYPE_BYTE, addr++, &whb.w))
				return -1;
			*ptr++ = whb.b[0];
			region_size--;
		}
	}

	/* Address starts in internal memory */
	if (addr >= (kvma_offset + KVMA_MEMORY_OFFSET) && addr < (kvma_offset + KVMA_MEMORY_OFFSET + KVMA_INTERNAL_MEMORY_BYTE_SIZE)) {
		uint32_t max_size = kvma_offset + KVMA_MEMORY_OFFSET + KVMA_INTERNAL_MEMORY_BYTE_SIZE - addr;
		uint32_t region_size = max_size > size ? size : max_size;
		if (region_size > 0) {
//			fprintf(stderr, "\e[93mAddr in internal RAM\e[0m\n");
			SDL_memcpy(ptr, &((uint8_t*)kvma_internal_memory)[addr - kvma_offset + KVMA_MEMORY_OFFSET], region_size);
			addr += region_size;
			ptr  += region_size;
			size -= region_size;
		}
	}

	/* Address starts after internal memory */
	if (addr >= (kvma_offset + KVMA_MEMORY_OFFSET + KVMA_INTERNAL_MEMORY_BYTE_SIZE)) {
//		fprintf(stderr, "\e[93mAddr after internal RAM\e[0m\n");
		if (!kvma_platform_pointer || !kvma_platform_read_func)
			return -1;

		while (addr & 3 && size > 0) {
			if (kvma_platform_read_func(kvma_platform_pointer, ACCESS_TYPE_BYTE, addr++, &whb.w))
				return -1;
			*ptr++ = whb.b[0];
			size--;
		}
		while (size > 3) {
			if (kvma_platform_read_func(kvma_platform_pointer, ACCESS_TYPE_WORD, addr, &whb.w))
				return -1;
			if ((uint64_t)ptr & 3) {
				ptr[0] = whb.b[0];
				ptr[1] = whb.b[1];
				ptr[2] = whb.b[2];
				ptr[3] = whb.b[3];
			} else {
				*((uint32_t*)ptr) = whb.w;
			}
			addr += 4;
			ptr  += 4;
			size -= 4;
		}
		while (size > 0) {
			if (kvma_platform_read_func(kvma_platform_pointer, ACCESS_TYPE_BYTE, addr++, &whb.w))
				return -1;
			*ptr++ = whb.b[0];
			size--;
		}
	}

	return 0;
}


int kvma_write_to_platform(const void *src, uint32_t addr, uint32_t size)
{
	const uint8_t *ptr = (const uint8_t*)src;
	union {
		uint32_t w;
		uint16_t h[2];
		uint8_t  b[4];
	} whb;

	/* Address starts before internal memory */
	if (addr < (kvma_offset + KVMA_MEMORY_OFFSET)) {
		if (!kvma_platform_pointer || !kvma_platform_read_func)
			return -1;
		uint32_t max_size = kvma_offset + KVMA_MEMORY_OFFSET - addr;
		uint32_t region_size = max_size > size ? size : max_size;
		size -= region_size;
		while (addr & 3 && region_size > 0) {
			whb.b[0] = *ptr++;
			if (kvma_platform_write_func(kvma_platform_pointer, ACCESS_TYPE_BYTE, addr++, whb.w))
				return -1;
			region_size--;
		}
		while (region_size > 3) {
			if ((uint64_t)ptr & 3) {
				whb.b[0] = ptr[0];
				whb.b[1] = ptr[1];
				whb.b[2] = ptr[2];
				whb.b[3] = ptr[3];
			} else {
				whb.w = *((uint32_t*)ptr);
			}
			if (kvma_platform_write_func(kvma_platform_pointer, ACCESS_TYPE_WORD, addr, whb.w))
				return -1;
			addr += 4;
			ptr  += 4;
			region_size -= 4;
		}
		while (region_size > 0) {
			whb.b[0] = *ptr++;
			if (kvma_platform_write_func(kvma_platform_pointer, ACCESS_TYPE_BYTE, addr++, whb.w))
				return -1;
			region_size--;
		}
	}

	/* Address starts in internal memory */
	if (addr >= (kvma_offset + KVMA_MEMORY_OFFSET) && addr < (kvma_offset + KVMA_MEMORY_OFFSET + KVMA_INTERNAL_MEMORY_BYTE_SIZE)) {
		uint32_t max_size = kvma_offset + KVMA_MEMORY_OFFSET + KVMA_INTERNAL_MEMORY_BYTE_SIZE - addr;
		uint32_t region_size = max_size > size ? size : max_size;
		if (region_size > 0) {
			SDL_memcpy(&((uint8_t*)kvma_internal_memory)[addr - kvma_offset + KVMA_MEMORY_OFFSET], ptr, region_size);
			addr += region_size;
			ptr  += region_size;
			size -= region_size;
		}
	}

	/* Address starts after internal memory */
	if (addr >= (kvma_offset + KVMA_MEMORY_OFFSET + KVMA_INTERNAL_MEMORY_BYTE_SIZE)) {
		if (!kvma_platform_pointer || !kvma_platform_read_func)
			return -1;

		while (addr & 3 && size > 0) {
			whb.b[0] = *ptr++;
			if (kvma_platform_write_func(kvma_platform_pointer, ACCESS_TYPE_BYTE, addr++, whb.w))
				return -1;
			size--;
		}
		while (size > 3) {
			if ((uint64_t)ptr & 3) {
				whb.b[0] = ptr[0];
				whb.b[1] = ptr[1];
				whb.b[2] = ptr[2];
				whb.b[3] = ptr[3];
			} else {
				whb.w = *((uint32_t*)ptr);
			}
			if (kvma_platform_write_func(kvma_platform_pointer, ACCESS_TYPE_WORD, addr, whb.w))
				return -1;
			addr += 4;
			ptr  += 4;
			size -= 4;
		}
		while (size > 0) {
			whb.b[0] = *ptr++;
			if (kvma_platform_write_func(kvma_platform_pointer, ACCESS_TYPE_BYTE, addr++, whb.w))
				return -1;
			size--;
		}
	}

	return 0;
}


void kvma_register_halt_functions(emulator_request_halt_func_t halt_func, void *arg)
{
	kvma_halt_func = halt_func;
	kvma_halt_arg  = arg;
}


void kvma_request_halt()
{
	kvma_request_halt_flag = 1;
	if (kvma_halt_func)
		kvma_halt_func((void*)kvma_halt_arg);
	kvma_post_interrupt_semaphore();
}


