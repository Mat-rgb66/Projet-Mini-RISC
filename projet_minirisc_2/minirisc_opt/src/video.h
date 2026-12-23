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

#ifndef LIB_MINIKVMA_INTERNAL_VIDEO_H
#define LIB_MINIKVMA_INTERNAL_VIDEO_H

#include <stdint.h>
#include <SDL.h>
#ifndef __linux__
#define KVMA_USE_RENDERER
#endif

#define KVMA_VIDEO_EVENT_CODE_REFRESH         0
#define KVMA_VIDEO_EVENT_CODE_ENABLE          1
#define KVMA_VIDEO_EVENT_CODE_DISABLE         2
#define KVMA_VIDEO_EVENT_CODE_CHANGE_DMA_ADDR 3


typedef struct {
	volatile uint32_t active;
	volatile uint32_t CR_EN;
	volatile uint32_t CR_IE;
	volatile uint32_t SR_ERR;
	volatile uint32_t SR_SRF;
	volatile uint32_t DMA_ADDR;
	volatile uint32_t WIDTH;
	volatile uint32_t HEIGHT;
	volatile uint32_t BPP;
	volatile uint32_t PITCH;
	volatile uint32_t RED_MASK;
	volatile uint32_t GREEN_MASK;
	volatile uint32_t BLUE_MASK;
	SDL_Window       *window;
#ifndef KVMA_USE_RENDERER
	SDL_Surface      *surface;
#else
	SDL_Renderer     *renderer;
	SDL_Texture      *texture;
#endif
	SDL_TimerID       timer;
} kvma_video_t;


extern kvma_video_t kvma_video;

/* Called from the timer thread */
Uint32 kvma_video_timer_callback(Uint32 interval, void *param);

/* called from the SDL main thread */
void kvma_video_refresh();
void kvma_video_enable();
void kvma_video_disable();
void kvma_video_change_DMA_address();

int kvma_read_word_video(uint32_t index, uint32_t *data);
int kvma_write_word_video(uint32_t index, uint32_t data);

#endif /* LIB_MINIKVMA_INTERNAL_VIDEO_H */
