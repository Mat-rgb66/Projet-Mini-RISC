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


kvma_video_t kvma_video = {
	.active = 0,
	.CR_EN = 0,
	.CR_IE = 0,
	.SR_ERR = 0,
	.SR_SRF = 0,
	.DMA_ADDR = 0,
	.WIDTH = 640,
	.HEIGHT = 480,
	.BPP = 0,
	.PITCH = 0,
	.RED_MASK = 0,
	.GREEN_MASK = 0,
	.BLUE_MASK = 0,
	.window = NULL,
#ifndef KVMA_USE_RENDERER
	.surface = NULL,
#else
	.renderer = NULL,
	.texture = NULL,
#endif
	.timer = 0,
};


void kvma_video_refresh()
{
	if (!kvma_video.active)
		return;

#ifndef KVMA_USE_RENDERER
	if (kvma_read_from_platform(kvma_video.surface->pixels, kvma_video.DMA_ADDR, kvma_video.HEIGHT*kvma_video.PITCH)) {
//		fprintf(stderr, "\e[91m[KVMA] ERROR: kvma_read_from_platform()\e[0m\n");
		kvma_video.SR_ERR = 1;
		kvma_video.DMA_ADDR = 0;
		return;
	}

//	fprintf(stderr, "Perform refresh at %u\n", SDL_GetTicks());
	if (SDL_UpdateWindowSurface(kvma_video.window)) {
		fprintf(stderr, "[KVMA] ERROR: SDL_UpdateWindowSurface(): %s\n", SDL_GetError());
		kvma_video.SR_ERR = 1;
		kvma_video.DMA_ADDR = 0;
		return;
	}
#else
	void *pixels;
	int pitch;
	if (SDL_LockTexture(kvma_video.texture, NULL, &pixels, &pitch)) {
		fprintf(stderr, "[KVMA] ERROR: SDL_LockTexture(): %s\n", SDL_GetError());
		kvma_video.SR_ERR = 1;
		kvma_video.DMA_ADDR = 0;
		return;
	}
	if (kvma_read_from_platform(pixels, kvma_video.DMA_ADDR, kvma_video.HEIGHT * kvma_video.PITCH)) {
		kvma_video.SR_ERR = 1;
		kvma_video.DMA_ADDR = 0;
		return;
	}
	SDL_UnlockTexture(kvma_video.texture);
	if (SDL_RenderCopy(kvma_video.renderer, kvma_video.texture, NULL, NULL)) {
		fprintf(stderr, "[KVMA] ERROR: SDL_RenderCopy(): %s\n", SDL_GetError());
		kvma_video.SR_ERR = 1;
		kvma_video.DMA_ADDR = 0;
		return;
	}
	SDL_RenderPresent(kvma_video.renderer);
#endif

	kvma_video.SR_SRF = 1;
	if (kvma_video.CR_IE)
		kvma_interrupts_set(KVMA_VIDEO_INT_NUM, 1);
}


Uint32 kvma_video_timer_callback(Uint32 interval, void *param)
{
	(void)param;

	if (!kvma_video.active)
		return 0;

	SDL_Event event;
	event.type = kvma_event_type_video;
	event.user.code = KVMA_VIDEO_EVENT_CODE_REFRESH;

	if (SDL_PushEvent(&event) != 1) {
		fprintf(stderr, "[KVMA] ERROR: SDL_PushEvent(): %s\n", SDL_GetError());
		return 0;
	}

	return interval;
}


void kvma_video_enable()
{
	if (kvma_video.active)
		return;

	if (kvma_video.WIDTH > 1920)
		kvma_video.WIDTH = 1920;
	else if (kvma_video.WIDTH < 8)
		kvma_video.WIDTH = 8;

	if (kvma_video.HEIGHT > 1200)
		kvma_video.HEIGHT = 1200;
	else if (kvma_video.HEIGHT < 8)
		kvma_video.HEIGHT = 8;
	
	/* Create the window */
#ifndef KVMA_USE_RENDERER
	SDL_SetHint("SDL_FRAMEBUFFER_ACCELERATION", 0);
#endif
	kvma_video.window = SDL_CreateWindow(
			"Mini-RISC Platform",
			SDL_WINDOWPOS_UNDEFINED, SDL_WINDOWPOS_UNDEFINED, 
			kvma_video.WIDTH, kvma_video.HEIGHT,
			0);
//			SDL_WINDOW_SHOWN);
	if (!kvma_video.window) {
		fprintf(stderr, "[KVMA] ERROR: SDL_CreateWindow(): %s\n", SDL_GetError());
		goto err1;
	}

#ifdef KVMA_USE_RENDERER
	/* Create renderer */
	kvma_video.renderer = SDL_CreateRenderer(kvma_video.window, -1, 0);
	if (!kvma_video.renderer) {
		fprintf(stderr, "[KVMA] ERROR: SDL_CreateRenderer(): %s\nNumber of render drivers: %d\n", SDL_GetError(), SDL_GetNumRenderDrivers());
		int i;
		int nb_drivers = SDL_GetNumRenderDrivers();
		SDL_RendererInfo rinfo;
		for (i = 0; i < nb_drivers; i++) {
			int r = SDL_GetRenderDriverInfo(i, &rinfo);
			if (r) {
				fprintf(stderr, "[KVMA] ERROR: SDL_GetRenderDriverInfo(%d): %s\n\n", i, SDL_GetError());
				break;
			}
			fprintf(stderr, "Renderer n°%d: \"%s\"\n", i + 1, rinfo.name);
		}
		goto err2;
	}
#endif

	/* Set window icon */
	extern const uint16_t icon_mem[];
	SDL_Surface *icon = SDL_CreateRGBSurfaceWithFormatFrom((void*)icon_mem, 32, 32, 16, 32*2, SDL_PIXELFORMAT_ARGB4444);
	if (!icon) {
		fprintf(stderr, "[KVMA] ERROR: SDL_CreateRGBSurfaceWithFormatFrom(): %s\n", SDL_GetError());
	} else {
		SDL_SetWindowIcon(kvma_video.window, icon);
		SDL_FreeSurface(icon);
	}

#ifndef KVMA_USE_RENDERER
	/* Get window surface */
	kvma_video.surface = SDL_GetWindowSurface(kvma_video.window);
	if (!kvma_video.surface) {
		fprintf(stderr, "[KVMA] ERROR: SDL_GetWindowSurface(): %s\n", SDL_GetError());
		goto err3;
	}

	/* Query informations */
	kvma_video.WIDTH       = kvma_video.surface->w;
	kvma_video.HEIGHT      = kvma_video.surface->h;
	kvma_video.BPP         = kvma_video.surface->format->BytesPerPixel;
	kvma_video.PITCH       = kvma_video.surface->pitch;
	kvma_video.RED_MASK    = kvma_video.surface->format->Rmask;
	kvma_video.GREEN_MASK  = kvma_video.surface->format->Gmask;
	kvma_video.BLUE_MASK   = kvma_video.surface->format->Bmask;
#else
	/* Create the texture */
	kvma_video.texture = SDL_CreateTexture(kvma_video.renderer, SDL_PIXELFORMAT_ARGB8888, SDL_TEXTUREACCESS_STREAMING, kvma_video.WIDTH, kvma_video.HEIGHT);
	if (!kvma_video.texture) {
		fprintf(stderr, "[KVMA] ERROR: SDL_CreateTexture(): %s\n", SDL_GetError());
		goto err3;
	}
	kvma_video.BPP         = 32;
	kvma_video.PITCH       = kvma_video.WIDTH * sizeof(uint32_t);
	kvma_video.RED_MASK    = 0x000000ff;
	kvma_video.GREEN_MASK  = 0x0000ff00;
	kvma_video.BLUE_MASK   = 0x00ff0000;
#endif

	/* Create the timer */
	kvma_video.timer = SDL_AddTimer(32, kvma_video_timer_callback, NULL);
	if (!kvma_video.timer) {
		fprintf(stderr, "[KVMA] ERROR: SDL_AddTimer(): %s\n", SDL_GetError());
		goto err3;
	}

	SDL_ShowWindow(kvma_video.window);

	kvma_video.active = 1;

	SDL_SemPost(kvma_sem);

	return;

err3:
#ifdef KVMA_USE_RENDERER
	if (kvma_video.renderer)
		SDL_DestroyRenderer(kvma_video.renderer);
	if (kvma_video.texture)
		SDL_DestroyTexture(kvma_video.texture);
err2:
#endif
	SDL_DestroyWindow(kvma_video.window);
	kvma_video.window = NULL;
err1:
	kvma_video.active = 0;
	kvma_video.SR_ERR = 1;
	kvma_video.SR_SRF = 0;
	kvma_video.DMA_ADDR = 0;
	kvma_video.WIDTH = 0;
	kvma_video.HEIGHT = 0;
	kvma_video.BPP = 0;
	kvma_video.PITCH = 0;
	kvma_video.RED_MASK = 0;
	kvma_video.GREEN_MASK = 0;
	kvma_video.BLUE_MASK = 0;
	kvma_video.window = NULL;
#ifndef KVMA_USE_RENDERER
	kvma_video.surface = NULL;
#else
	kvma_video.renderer = NULL;
	kvma_video.texture = NULL;
#endif
	kvma_video.timer = 0;

//	exit(1);
	SDL_SemPost(kvma_sem);
}


void kvma_video_disable()
{
	if (!kvma_video.active)
		return;
	SDL_RemoveTimer(kvma_video.timer);
	SDL_HideWindow(kvma_video.window);
#ifdef KVMA_USE_RENDERER
	if (kvma_video.renderer)
		SDL_DestroyRenderer(kvma_video.renderer);
	if (kvma_video.texture)
		SDL_DestroyTexture(kvma_video.texture);
#endif
	SDL_DestroyWindow(kvma_video.window);
	kvma_video.BPP = 0;
	kvma_video.PITCH = 0;
	kvma_video.RED_MASK = 0;
	kvma_video.GREEN_MASK = 0;
	kvma_video.BLUE_MASK = 0;
	kvma_video.window = NULL;
#ifndef KVMA_USE_RENDERER
	kvma_video.surface = NULL;
#else
	kvma_video.renderer = NULL;
	kvma_video.texture = NULL;
#endif
	kvma_video.timer = 0;

	kvma_video.active = 0;

	SDL_SemPost(kvma_sem);
}


void kvma_video_change_DMA_address()
{
	if (!kvma_video.active)
		return;

	kvma_video_refresh();

	SDL_SemPost(kvma_sem);
}


int kvma_read_word_video(uint32_t index, uint32_t *data)
{
	if (!(kvma_initialized_peripherals & KVMA_PERIPHERAL_VIDEO))
		return -1;

	switch (index) {
		case 0: // CR
			*data = ((kvma_video.CR_EN & 1) << 0) | ((kvma_video.CR_IE & 1) << 1);
			break;
		case 1: // SR
			*data = ((kvma_video.SR_ERR & 1) << 0) | ((kvma_video.SR_SRF & 1) << 1);
			break;
		case 2: // DMA_ADDR
			*data = kvma_video.DMA_ADDR;
			break;
		case 3: // WIDTH
			*data = kvma_video.WIDTH;
			break;
		case 4: // HEIGHT
			*data = kvma_video.HEIGHT;
			break;
		case 5: // BPP
			*data = kvma_video.BPP;
			break;
		case 6: // PITCH
			*data = kvma_video.PITCH;
			break;
		case 7: // RED_MASK
			*data = kvma_video.RED_MASK;
			break;
		case 8: // GREEN_MASK
			*data = kvma_video.GREEN_MASK;
			break;
		case 9: // BLUE_MASK
			*data = kvma_video.BLUE_MASK;
			break;
		default:
			return -1;
	}

	return 0;
}


int kvma_write_word_video(uint32_t index, uint32_t data)
{
	if (!(kvma_initialized_peripherals & KVMA_PERIPHERAL_VIDEO))
		return -1;

	switch (index) {
		case 0: // CR
			if (kvma_video.CR_EN == 1 && (data & 0x00000001) == 0) {
				kvma_video.CR_EN = 0;
				if (kvma_video.active) {
					SDL_Event evt;
					evt.type = kvma_event_type_video;
					evt.user.code = KVMA_VIDEO_EVENT_CODE_DISABLE;
					SDL_PushEvent(&evt);
					SDL_SemWait(kvma_sem);
				}
			} else if (kvma_video.CR_EN == 0 && (data & 0x00000001) == 1) {
				kvma_video.CR_EN = 1;
				if (!kvma_video.active) {
					SDL_Event evt;
					evt.type = kvma_event_type_video;
					evt.user.code = KVMA_VIDEO_EVENT_CODE_ENABLE;
					SDL_PushEvent(&evt);
					SDL_SemWait(kvma_sem);
				}
			}
			{
				uint32_t desired_IE = (data & 0x00000002);
				uint32_t actual_IE  = (kvma_video.CR_IE);
				kvma_video.CR_IE = (data & 0x00000002) ? 1 : 0;
				if (kvma_video.SR_SRF != 0) {
					if (actual_IE == 0 && desired_IE != 0)
						kvma_interrupts_set(KVMA_VIDEO_INT_NUM, 1);
					else if (actual_IE != 0 && desired_IE == 0)
						kvma_interrupts_set(KVMA_VIDEO_INT_NUM, 0);
				}
			}
			break;
		case 1: // SR
			if (kvma_video.SR_SRF && (data & 0x00000002) == 0)
				kvma_interrupts_set(KVMA_VIDEO_INT_NUM, 0);
			if ((data & 0x00000001) == 0)
				kvma_video.SR_ERR = 0;
			if ((data & 0x00000002) == 0)
				kvma_video.SR_SRF = 0;
			break;
		case 2: // DMA_ADDR
#if 0
			data &= 0xfffffffc;
			if (kvma_video.DMA_ADDR != data) {
				kvma_video.DMA_ADDR = data;
				if (kvma_video.active) {
					SDL_Event evt;
					evt.type = kvma_event_type_video;
					evt.user.code = KVMA_VIDEO_EVENT_CODE_CHANGE_DMA_ADDR;
					SDL_PushEvent(&evt);
					SDL_SemWait(kvma_sem);
				}
			}
		#else
			kvma_video.DMA_ADDR = data & 0xfffffffc;
#endif
			break;
		case 3: // WIDTH
			if (!kvma_video.CR_EN)
				kvma_video.WIDTH = data;
			break;
		case 4: // HEIGHT
			if (!kvma_video.CR_EN)
				kvma_video.HEIGHT = data;
			break;
		case 5: // BPP
		case 6: // PITCH
		case 7: // RED_MASK
		case 8: // GREEN_MASK
		case 9: // BLUE_MASK
			break;
		default:
			return -1;
	}

	return 0;
}


