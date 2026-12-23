#include <stdlib.h>
#include <stdio.h>
#include <math.h>
#include "minirisc_platform_esw.h"

#define SCREEN_WIDTH  640
#define SCREEN_HEIGHT 480
uint32_t framebuffer[SCREEN_WIDTH*SCREEN_HEIGHT];

int main()
{
	printf("Hello, World!, we are in %s.\npi = %g\n", __PRETTY_FUNCTION__, M_PI);

	// Configure the width and height of the video controller
	VIDEO->WIDTH  = SCREEN_WIDTH;
	VIDEO->HEIGHT = SCREEN_HEIGHT;
	// Tel the video controller what is the address of our framebuffer
	VIDEO->DMA_ADDR = framebuffer;
	// Enable the video controller
	VIDEO->CR |= VIDEO_CR_EN;

	 while (1) {
		// Wait for vertical synchronization
		while (!(VIDEO->SR & VIDEO_SR_SRF_P));
		VIDEO->SR = 0;

		// Clear screen to black, and draw a diagonal cyan line
		for (uint32_t y = 0; y < SCREEN_HEIGHT; y++) {
			for (uint32_t x = 0; x < SCREEN_WIDTH; x++) {
				if (x == y)
					framebuffer[SCREEN_WIDTH*y + x] = 0x0000ffff;
				else
					framebuffer[SCREEN_WIDTH*y + x] = 0x00000000;
			}
		}
	}

	return 0;
}

