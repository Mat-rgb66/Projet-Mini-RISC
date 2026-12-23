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

#ifndef LIB_MINIKVMA_INTERNAL_AUDIO_H
#define LIB_MINIKVMA_INTERNAL_AUDIO_H

#include <stdint.h>
#include <SDL.h>

typedef struct {
	volatile int      CR_EN;
	volatile int      CR_PAUSE;
	volatile int      CR_IE;
	volatile int      SR_BUFFER_CONSUMED;
	volatile int      SR_BUFFER_NUM;
	volatile uint32_t FREQ;
	volatile uint32_t FORMAT;
	volatile uint32_t NB_CHANNELS;
	volatile uint32_t BUF_SAMPLE_SIZE;
	volatile uint32_t BUF_BYTE_SIZE;
	volatile uint32_t BUF_A_ADDR;
	volatile uint32_t BUF_B_ADDR;
	SDL_mutex        *mutex;
	volatile SDL_AudioDeviceID dev;
} kvma_audio_t;

void kvma_audio_init();
void kvma_audio_cleanup();
int  kvma_read_word_audio(uint32_t index, uint32_t *data);
int  kvma_write_word_audio(uint32_t index, uint32_t data);

#define KVMA_AUDIO_EVENT_CODE_ENABLE  1
#define KVMA_AUDIO_EVENT_CODE_DISABLE 2
#define KVMA_AUDIO_EVENT_CODE_PAUSE   3
#define KVMA_AUDIO_EVENT_CODE_PLAY    4

void kvma_audio_enable();
void kvma_audio_disable();
void kvma_audio_pause();
void kvma_audio_play();

void kvma_audio_enable_from_emu();
void kvma_audio_disable_from_emu();
void kvma_audio_pause_from_emu();
void kvma_audio_play_from_emu();
void kvma_audio_check_for_interrupt();

#endif /* LIB_MINIKVMA_INTERNAL_AUDIO_H */
