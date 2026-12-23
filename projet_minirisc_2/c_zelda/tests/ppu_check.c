/* Host-side regression check for scanline rendering. */
#include "gbrt.h"
#include "ppu.h"
#include "ppu_skip.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static uint32_t seed = 1234567;
static uint8_t random_byte(void)
{
    seed = seed * 1664525u + 1013904223u;
    return (uint8_t)(seed >> 24);
}

int main(void)
{
    GBContext ctx;
    GBPPU ppu;
    uint8_t vram[VRAM_SIZE * 2], oam[OAM_SIZE];
    uint32_t hash = 2166136261u;
    memset(&ctx, 0, sizeof(ctx));
    memset(&ppu, 0, sizeof(ppu));
    ctx.vram = vram;
    ctx.oam = oam;
    for (unsigned test = 0; test < 300; ++test) {
        for (unsigned i = 0; i < sizeof(vram); ++i) vram[i] = random_byte();
        for (unsigned i = 0; i < sizeof(oam); ++i) oam[i] = random_byte();
        for (unsigned i = 0; i < 64; ++i) {
            ppu.bg_palette_ram[i] = random_byte();
            ppu.obj_palette_ram[i] = random_byte();
        }
        ppu.lcdc = random_byte() | LCDC_LCD_ENABLE;
        ppu.cgb_mode = (random_byte() & 1) != 0;
        ppu.ly = random_byte() % GB_SCREEN_HEIGHT;
        ppu.scx = random_byte(); ppu.scy = random_byte();
        ppu.wx = random_byte(); ppu.wy = random_byte();
        ppu.bgp = random_byte(); ppu.obp0 = random_byte(); ppu.obp1 = random_byte();
        ppu.window_line = random_byte();
        ppu.window_triggered = false;
        zelda_ppu_invalidate_palette();
        ppu_render_scanline(&ppu, &ctx);
        for (unsigned x = 0; x < GB_SCREEN_WIDTH; ++x) {
            unsigned pos = ppu.ly * GB_SCREEN_WIDTH + x;
            hash = (hash ^ ppu.framebuffer[pos]) * 16777619u;
            hash = (hash ^ ppu.rgb_framebuffer[pos]) * 16777619u;
        }
    }
    printf("%08lx\n", (unsigned long)hash);
    /* Reference from the original per-pixel renderer. */
    return hash == 0x720e5565u ? 0 : 1;
}
