#include <stdio.h>
#include <stdint.h>
#include <math.h>
#include <stddef.h>
#include <sys/types.h>
#include <errno.h>
#include "../minirisc/minirisc_platform_esw.h"

#define SCREEN_WIDTH 640
#define SCREEN_HEIGHT 480

extern const uint8_t font8x16[2048];

/* Capacité maximale de 4 octets par pixel. */
// ça c'est pas moi qui l'ai trouvé
static uint8_t framebuffer[
	SCREEN_WIDTH * SCREEN_HEIGHT * 4
] __attribute__((aligned(4)));

static uint32_t pixel_bytes;
static uint32_t line_bytes;
static uint32_t white;
static uint32_t black;

static int cursor_x = 0;
static int cursor_y = 0;

int video_open(void) {
	/* 
	opens the video controller according to the pdf
	screen set to SCREEN_WIDTH * SCREEN_HEIGHT
	write the framebuffer memory address to the DMA_ADDR register
	set the EN bit of the CR register to 1
	creates white
	*/
	VIDEO->CR = 0;

	VIDEO->WIDTH = SCREEN_WIDTH;
	VIDEO->HEIGHT = SCREEN_HEIGHT;

	VIDEO->DMA_ADDR = (uint32_t *)(uintptr_t)framebuffer;

	VIDEO->CR = VIDEO_CR_EN;

	if (VIDEO->SR & VIDEO_SR_ERR) {
		return -1;
	}

	pixel_bytes = VIDEO->BPP;
	line_bytes = VIDEO->PITCH;

	if (pixel_bytes < 1 || pixel_bytes > 4) {
		return -1;
	}

	if (line_bytes < SCREEN_WIDTH * pixel_bytes) {
		return -1;
	}

	white = VIDEO->RED_MASK | VIDEO->GREEN_MASK | VIDEO->BLUE_MASK;

	black = 0;

	return 0;
}

void set_pixel(int x, int y, uint32_t color) {
	/*
	set a color-colored pixel on (x,y) 
	color is uint32_t cause alpha|red|green|blue (each 8 bits - 255)
	*/
	// get_out!!
    if (x < 0 || x >= SCREEN_WIDTH || y < 0 || y >= SCREEN_HEIGHT) {
		return;
	}

	uint8_t *p = framebuffer + (size_t)y * line_bytes + (size_t)x * pixel_bytes;

	for (uint32_t b = 0; b < pixel_bytes; b++) {
		p[b] = (uint8_t)(color >> (8 * b));
	}
}


void display_pixel(uint8_t n, int row, int x, int y) {
	/* convert hex number to binary and each bit display in video controller a pixel, white if 1, black if 0
	writes in the i-th lign */
	for (int col = 0; col < 8; col++) {
		uint32_t color = (n & (0x80u >> col)) ? white : black;
		set_pixel(x + col, y + row, color);
	}
}

const uint8_t* get_hex_list (char ch) {
	// casts into an unsigned char to get ascii value, then pointer set up to font8x16[] nx16 according to the instructions
	unsigned char ascii = (unsigned char)ch;
    return &font8x16[ascii*16];
}

void write_letter (char ch,int cursor_x, int cursor_y) {
	// using get_hex_list and display_pixel, this function writes a letter on the video controller
	const uint8_t *hex = get_hex_list(ch);
	for (int i = 0; i < 16; i++) {
		display_pixel(hex[i], i, cursor_x, cursor_y);
	}
}
	

//redéfinition de _write (peut faire dans main, car celle de syscalls.c est weak)
ssize_t _write(int fd, const void *ptr, size_t len) {
	// modified version of _write using 'write_letter' to write the number in the video controller
    size_t i = 0;
    if (fd == 1 || fd == 2) {
		const char *s = ptr;
        for (i = 0; i < len; i++) {
			char ch = s[i];

			if (ch == '\n') {
				cursor_x = 0;
				cursor_y += 16;
				continue;
			}

			if (ch == '\r') {
				cursor_x = 0;
				continue;
			}

			if (ch == '\b') {
				if (cursor_x >= 8)
					cursor_x -= 8;
				continue;
			}
			if (ch == '\t') {
				cursor_x += 8*8;
				continue;
			}

			if (cursor_x + 8 > SCREEN_WIDTH) {
				cursor_x = 0;
				cursor_y += 16;
			}

			if (cursor_y + 16 > SCREEN_HEIGHT) {
				cursor_y = 0;
			}
			write_letter(ch, cursor_x, cursor_y);

			cursor_x +=8;
			//*(char*)0x10000000 = ((char*)ptr)[i];
		}
        return i;
    }
    errno = EBADF;
    return -1;
}


// void put_char(char c)
// {
// 	*(volatile uint8_t *)0x10000000 = (uint8_t)c;
// }

// void put_string(const char *str)
// {
// 	char c;
// 	while ((c = *str++) != '\0')
// 		put_char(c);
// }

// ssize_t _write(int fd, const void *ptr, size_t len)
// {
// 	size_t i = 0;
// 	if (fd == 1 || fd == 2) {
// 		for (i = 0; i < len; i++)
// 			*(char*)0x10000000 = ((char*)ptr)[i];
// 		return i;
// 	}
// 	errno = EBADF;
// 	return -1;
// }

int main(void)
{
	if (video_open() != 0) {
		return -1;
	}
	for (int y = 0; y < SCREEN_HEIGHT; ++y)
        for (int x = 0; x < SCREEN_WIDTH; ++x)
            set_pixel(x, y, black);

	//put_string("Hello, World!, from put_string()\n");
	printf("Hello, World!, we are in %s.\n", __PRETTY_FUNCTION__);
	printf("PI: %g\n", M_PI);
	printf("heheheha\ttest\rpleur");

	fflush(stdout);
	for (;;) {
	}
	return 0;
}