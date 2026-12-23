#include "video.h"
#include "ppu.h"
#include "minirisc_platform_esw.h"

#include <stddef.h>

#define SCALE 2u
#define VIDEO_WIDTH (GB_SCREEN_WIDTH * SCALE)
#define VIDEO_HEIGHT (GB_SCREEN_HEIGHT * SCALE)
#define BUFFER_CAPACITY (VIDEO_WIDTH * VIDEO_HEIGHT * 4u + 4096u)

/* DMA reads this buffer from MiniRISC RAM. */
static union {
    uint32_t words[BUFFER_CAPACITY / 4u];
    uint8_t bytes[BUFFER_CAPACITY];
} framebuffer;
static uint32_t pitch, bpp;
static uint32_t red[256], green[256], blue[256], opaque;
static bool native_rgb32;

/* Map an 8-bit channel onto the bits advertised by the controller. */
static void make_channel(uint32_t table[256], uint32_t mask)
{
    unsigned bits = 0;
    for (unsigned bit = 0; bit < 32; ++bit)
        if (mask & (UINT32_C(1) << bit)) ++bits;
    uint64_t max = (UINT64_C(1) << bits) - 1;
    for (unsigned value = 0; value < 256; ++value) {
        uint32_t scaled = (uint32_t)((value * max + 127) / 255);
        uint32_t packed = 0;
        unsigned source_bit = 0;
        for (unsigned bit = 0; bit < 32; ++bit) {
            if (mask & (UINT32_C(1) << bit)) {
                packed |= ((scaled >> source_bit) & 1u) << bit;
                ++source_bit;
            }
        }
        table[value] = packed;
    }
}

bool zelda_video_open(void)
{
    VIDEO->CR = 0;
    VIDEO->WIDTH = VIDEO_WIDTH;
    VIDEO->HEIGHT = VIDEO_HEIGHT;
    VIDEO->DMA_ADDR = (volatile uint32_t *)(uintptr_t)framebuffer.words;
    VIDEO->CR = VIDEO_CR_EN;
    bpp = VIDEO->BPP;
    pitch = VIDEO->PITCH;
    uint32_t r = VIDEO->RED_MASK, g = VIDEO->GREEN_MASK, b = VIDEO->BLUE_MASK;
    if ((VIDEO->SR & VIDEO_SR_ERR) || bpp < 1 || bpp > 4 ||
        pitch < VIDEO_WIDTH * bpp || pitch > BUFFER_CAPACITY / VIDEO_HEIGHT ||
        !(r && g && b) || ((r & g) | (r & b) | (g & b))) {
        VIDEO->CR = 0;
        return false;
    }
    make_channel(red, r);
    make_channel(green, g);
    make_channel(blue, b);
    uint32_t valid = bpp == 4 ? UINT32_MAX : (UINT32_C(1) << (8 * bpp)) - 1;
    opaque = valid & ~(r | g | b);
    native_rgb32 = bpp == 4 && !(pitch & 3u) &&
                   r == 0x00ff0000u && g == 0x0000ff00u && b == 0x000000ffu;
    return true;
}

void zelda_video_present(const uint32_t *pixels)
{
    if (!pixels) return;
    if (native_rgb32) {
        const uint32_t *src = pixels;
        unsigned stride = pitch / 4u;
        for (unsigned y = 0; y < GB_SCREEN_HEIGHT; ++y) {
            uint32_t *top = framebuffer.words + y * 2u * stride;
            uint32_t *bottom = top + stride;
            for (unsigned x = 0; x < GB_SCREEN_WIDTH; ++x) {
                uint32_t color = *src++ | opaque;
                *top++ = color;
                *top++ = color;
                *bottom++ = color;
                *bottom++ = color;
            }
        }
        return;
    }
    for (unsigned y = 0; y < GB_SCREEN_HEIGHT; ++y) {
        uint8_t *row = framebuffer.bytes + (y * SCALE) * pitch;
        for (unsigned x = 0; x < GB_SCREEN_WIDTH; ++x) {
            uint32_t src = pixels[y * GB_SCREEN_WIDTH + x];
            uint32_t color = opaque | red[(src >> 16) & 255] |
                             green[(src >> 8) & 255] | blue[src & 255];
            uint8_t *dst = row + x * SCALE * bpp;
            if (bpp == 4 && !(pitch & 3u)) {
                unsigned index = ((y * SCALE) * pitch + x * SCALE * bpp) / 4u;
                unsigned next = index + pitch / 4u;
                framebuffer.words[index] = framebuffer.words[index + 1] = color;
                framebuffer.words[next] = framebuffer.words[next + 1] = color;
            } else {
                for (unsigned dx = 0; dx < SCALE; ++dx)
                    for (unsigned byte = 0; byte < bpp; ++byte) {
                        uint8_t v = (uint8_t)(color >> (8 * byte));
                        dst[dx * bpp + byte] = v;
                        dst[pitch + dx * bpp + byte] = v;
                    }
            }
        }
    }
}

void zelda_video_close(void)
{
    VIDEO->CR = 0;
}

bool zelda_video_has_error(void)
{
    return (VIDEO->SR & VIDEO_SR_ERR) != 0;
}
