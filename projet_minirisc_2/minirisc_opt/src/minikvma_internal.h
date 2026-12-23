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

#ifndef LIB_MINIKVMA_INTERNAL_H
#define LIB_MINIKVMA_INTERNAL_H

#include <SDL.h>
#include "minikvma.h"
#include "video.h"
#include "keyboard.h"
#include "mouse.h"
#include "audio.h"
#include "timer.h"
#include "rtc.h"
#include "blkdev.h"
#include "uart.h"
#include "ethernet.h"
#include "powerdown.h"
#include "interrupts.h"

//#define DEBUG
#ifdef DEBUG
#define print_debug(format, ...) fprintf(stderr, "\e[93m" format "\e[0m\n", ##__VA_ARGS__)
#else
#define print_debug(format, ...)
#endif

int kvma_read_from_platform(void *dst, uint32_t addr, uint32_t size);
int kvma_write_to_platform(const void *src, uint32_t addr, uint32_t size);
void kvma_request_halt();
void kvma_post_interrupt_semaphore();
void kvma_mouse_special_event(int code);

extern volatile uint32_t     kvma_internal_memory[KVMA_INTERNAL_MEMORY_BYTE_SIZE / sizeof(uint32_t)];
extern volatile uint32_t     kvma_initialized_peripherals;
extern          SDL_Thread  *kvma_thread;
extern          SDL_sem     *kvma_sem;
extern          Uint32       kvma_event_type_quit;
extern          Uint32       kvma_event_type_video;
extern          Uint32       kvma_event_type_audio;
extern          Uint32       kvma_event_type_mouse;
extern          uint32_t     kvma_offset;
extern platform_read_func_t  kvma_platform_read_func;
extern platform_write_func_t kvma_platform_write_func;
extern          void        *kvma_platform_pointer;
extern          int          kvma_request_halt_flag;

#endif /* LIB_MINIKVMA_INTERNAL_H */
