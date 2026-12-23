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


static kvma_audio_t kvma_audio = {0};


void kvma_audio_init()
{
	if (!(kvma_initialized_peripherals & KVMA_PERIPHERAL_AUDIO))
		return;

	kvma_audio.CR_EN = 0;
	kvma_audio.CR_PAUSE = 1;
	kvma_audio.CR_IE = 0;
	kvma_audio.SR_BUFFER_CONSUMED = 0;
	kvma_audio.SR_BUFFER_NUM = 0;
	kvma_audio.FREQ = 32000;
	kvma_audio.FORMAT = 0x00008010;
	kvma_audio.NB_CHANNELS = 1;
	kvma_audio.BUF_SAMPLE_SIZE = 4096;
	kvma_audio.BUF_BYTE_SIZE = 8192;
	kvma_audio.BUF_A_ADDR = 0;
	kvma_audio.BUF_B_ADDR = 8192;
	kvma_audio.dev = 0;
}


void kvma_audio_cleanup()
{
	if (!(kvma_initialized_peripherals & KVMA_PERIPHERAL_AUDIO))
		return;
}


int kvma_read_word_audio(uint32_t index, uint32_t *data)
{
	if (!(kvma_initialized_peripherals & KVMA_PERIPHERAL_AUDIO))
		return -1;

	switch (index) {
		case 0: // CR
			*data = kvma_audio.CR_EN | (kvma_audio.CR_PAUSE << 1) | (kvma_audio.CR_IE << 2);
			break;
		case 1: // SR
			*data = kvma_audio.SR_BUFFER_CONSUMED | (kvma_audio.SR_BUFFER_NUM << 1);
			break;
		case 2: // FREQ
			*data = kvma_audio.FREQ;
			break;
		case 3: // FORMAT
			*data = kvma_audio.FORMAT;
			break;
		case 4: // NB_CHANNELS
			*data = kvma_audio.NB_CHANNELS;
			break;
		case 5: // BUF_SAMPLE_SIZE
			*data = kvma_audio.BUF_SAMPLE_SIZE;
			break;
		case 6: // BUF_BYTE_SIZE
			*data = kvma_audio.BUF_BYTE_SIZE;
			break;
		case 7: // BUF_A_ADDR
			*data = kvma_audio.BUF_A_ADDR;
			break;
		case 8: // BUF_B_ADDR
			*data = kvma_audio.BUF_B_ADDR;
			break;
		default:
			return -1;
	}

	return 0;
}


static uint32_t kvma_nextpow2(uint32_t v)
{
    v--;
    v |= v >> 1;
    v |= v >> 2;
    v |= v >> 4;
    v |= v >> 8;
    v |= v >> 16;
    v++;
    return v;
}


static void kvma_audio_callback(void *userdata, Uint8 *stream, int len)
{
	(void)userdata;

	int bnum = kvma_audio.SR_BUFFER_NUM ^ 1;
	uint32_t addr;
	if (bnum)
		addr = kvma_audio.BUF_B_ADDR;
	else
		addr = kvma_audio.BUF_A_ADDR;
//	fprintf(stderr, "\e[93maddr = 0x%08x\e[0m\n", addr);

	kvma_read_from_platform(stream, addr, len);

	kvma_audio.SR_BUFFER_NUM = bnum;
	kvma_audio.SR_BUFFER_CONSUMED = 1;
	kvma_audio_check_for_interrupt();
}


void kvma_audio_enable()
{
	if (kvma_audio.dev) {
		SDL_SemPost(kvma_sem);
		return;
	}

	kvma_audio.SR_BUFFER_CONSUMED = 0;
	kvma_audio.SR_BUFFER_NUM = 0;
	kvma_audio_check_for_interrupt();

	SDL_AudioSpec desired;
	SDL_AudioSpec obtained;

	desired.freq     = kvma_audio.FREQ;
	desired.format   = kvma_audio.FORMAT;
	desired.channels = kvma_audio.NB_CHANNELS;
	desired.samples  = kvma_audio.BUF_SAMPLE_SIZE;
	desired.callback = kvma_audio_callback;
	desired.userdata = NULL;

	kvma_audio.dev = SDL_OpenAudioDevice(NULL, 0, &desired, &obtained, 0);
	if (!kvma_audio.dev) {
		kvma_audio.CR_EN = 0;
		SDL_SemPost(kvma_sem);
		return;
	}

	kvma_audio.CR_EN           = 1;
	kvma_audio.SR_BUFFER_NUM   = 1;
	kvma_audio.FREQ            = obtained.freq;
	kvma_audio.FORMAT          = obtained.format;
	kvma_audio.NB_CHANNELS     = obtained.channels;
	kvma_audio.BUF_SAMPLE_SIZE = obtained.samples;
	kvma_audio.BUF_BYTE_SIZE   = obtained.size;

	if (!kvma_audio.CR_PAUSE)
		SDL_PauseAudioDevice(kvma_audio.dev, 0);

	SDL_SemPost(kvma_sem);
}


void kvma_audio_disable()
{
	if (!kvma_audio.dev) {
		SDL_SemPost(kvma_sem);
		return;
	}
	SDL_CloseAudioDevice(kvma_audio.dev);
	kvma_audio.dev = 0;
	kvma_audio.CR_EN = 0;
	kvma_audio.SR_BUFFER_CONSUMED = 0;
	kvma_audio.SR_BUFFER_NUM = 0;
	kvma_audio_check_for_interrupt();
	SDL_SemPost(kvma_sem);
}


void kvma_audio_pause()
{
	SDL_PauseAudioDevice(kvma_audio.dev, 1);
	SDL_SemPost(kvma_sem);
}


void kvma_audio_play()
{
	SDL_PauseAudioDevice(kvma_audio.dev, 0);
	SDL_SemPost(kvma_sem);
}




void kvma_audio_enable_from_emu()
{
	SDL_Event event;
	event.type = kvma_event_type_audio;
	event.user.code = KVMA_AUDIO_EVENT_CODE_ENABLE;
	SDL_PushEvent(&event);
	SDL_SemWait(kvma_sem);
}


void kvma_audio_disable_from_emu()
{
	SDL_Event event;
	event.type = kvma_event_type_audio;
	event.user.code = KVMA_AUDIO_EVENT_CODE_DISABLE;
	SDL_PushEvent(&event);
	SDL_SemWait(kvma_sem);
}


void kvma_audio_pause_from_emu()
{
	SDL_Event event;
	event.type = kvma_event_type_audio;
	event.user.code = KVMA_AUDIO_EVENT_CODE_PAUSE;
	SDL_PushEvent(&event);
	SDL_SemWait(kvma_sem);
}


void kvma_audio_play_from_emu()
{
	SDL_Event event;
	event.type = kvma_event_type_audio;
	event.user.code = KVMA_AUDIO_EVENT_CODE_PLAY;
	SDL_PushEvent(&event);
	SDL_SemWait(kvma_sem);
}


void kvma_audio_check_for_interrupt()
{
	kvma_interrupts_set(KVMA_AUDIO_INT_NUM, kvma_audio.CR_IE & kvma_audio.SR_BUFFER_CONSUMED); 
}


int kvma_write_word_audio(uint32_t index, uint32_t data)
{
	if (!(kvma_initialized_peripherals & KVMA_PERIPHERAL_AUDIO))
		return -1;

	switch (index) {
		case 0: // CR
			if ((int)((data >> 2) & 1) != kvma_audio.CR_IE) {
				kvma_audio.CR_IE = (data >> 2) & 1;
				kvma_audio_check_for_interrupt();
			}
			if ((int)(data & 1) != kvma_audio.CR_EN) {
				kvma_audio.CR_EN = (data & 1);
				if (data & 1)
					kvma_audio_enable_from_emu();
				else
					kvma_audio_disable_from_emu();
			}
			if ((int)((data >> 1) & 1) != kvma_audio.CR_PAUSE) {
				kvma_audio.CR_PAUSE = (data >> 1) & 1;
				if (kvma_audio.CR_PAUSE)
					kvma_audio_pause_from_emu();
				else
					kvma_audio_play_from_emu();
			}
			break;
		case 1: // SR
			if ((data & 1) == 0 && kvma_audio.SR_BUFFER_CONSUMED == 1) {
				kvma_audio.SR_BUFFER_CONSUMED = 0;
				kvma_audio_check_for_interrupt();
			}
			break;
		case 2: // FREQ
			if (!kvma_audio.CR_EN) {
				if (data > 192000)
					data = 192000;
				kvma_audio.FREQ = data;
			}
			break;
		case 3: // FORMAT
			if (!kvma_audio.CR_EN) {
				kvma_audio.FORMAT = data & 0x000091ff;
			}
			break;
		case 4: // NB_CHANNELS
			if (!kvma_audio.CR_EN) {
				if (data < 1)
					data = 1;
				else if (data > 2)
					data = 2;
				kvma_audio.NB_CHANNELS = data;
			}
			break;
		case 5: // BUF_SAMPLE_SIZE
			if (!kvma_audio.CR_EN) {
				if (data > 8388608)
					data = 8388608;
				kvma_audio.BUF_SAMPLE_SIZE = kvma_nextpow2(data);
			}
			break;
		case 6: // BUF_BYTE_SIZE
			break;
		case 7: // BUF_A_ADDR
			kvma_audio.BUF_A_ADDR = data;
			break;
		case 8: // BUF_B_ADDR
			kvma_audio.BUF_B_ADDR = data;
			break;
		default:
			return -1;
	}

	return 0;
}



