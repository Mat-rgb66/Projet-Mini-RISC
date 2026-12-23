#include "gbrt.h"
#include "ppu.h"
#include "ppu_skip.h"
#include "hwtrace.h"
#include <stdio.h>
#include <string.h>

/* No tracing or HDMA in the cases exercised here. */
bool hwtrace_active(void) { return false; }
void hwtrace_scanline(GBContext *ctx, uint8_t line) { (void)ctx; (void)line; }
void hwtrace_vblank(GBContext *ctx) { (void)ctx; }
uint8_t gb_read8(GBContext *ctx, uint16_t addr) { (void)ctx; (void)addr; return 0; }

int main(void)
{
    static GBPPU fast, reference;
    GBContext a = {0}, b = {0};
    uint8_t io_a[256] = {0}, io_b[256] = {0};
    a.io = io_a; b.io = io_b;
    zelda_ppu_skip_render(true);
    for (unsigned test = 0; test < 1000; ++test) {
        memset(&fast, 0, sizeof(fast));
        fast.lcdc = LCDC_LCD_ENABLE | (test & 0x7f);
        fast.cgb_mode = (test & 1) != 0;
        fast.mode = PPU_MODE_OAM;
        fast.mode_cycles = (test * 13u) % CYCLES_OAM_SCAN;
        fast.ly = (test * 7u) % (VISIBLE_SCANLINES - 1);
        fast.wy = (test * 11u) % 160;
        fast.wx = (test * 17u) % 180;
        fast.lyc = (test * 3u) % 154;
        fast.window_line = (uint8_t)test;
        fast.window_triggered = (test & 2) != 0;
        reference = fast;
        memset(io_a, 0, sizeof(io_a)); memset(io_b, 0, sizeof(io_b));
        unsigned lines = zelda_ppu_skip_idle_lines(&fast, &a, 1 + test % 143);
        for (unsigned i = 0; i < lines * CYCLES_SCANLINE / 4; ++i)
            ppu_tick(&reference, &b, 4);
        if (fast.ly != reference.ly || fast.mode != reference.mode ||
            fast.mode_cycles != reference.mode_cycles || fast.stat != reference.stat ||
            fast.stat_irq_state != reference.stat_irq_state ||
            fast.window_line != reference.window_line ||
            fast.window_triggered != reference.window_triggered ||
            io_a[0x41] != io_b[0x41] || io_a[0x44] != io_b[0x44] ||
            io_a[0x0f] != io_b[0x0f]) {
            fprintf(stderr, "idle mismatch at case %u\n", test);
            return 1;
        }
    }
    puts("idle scanlines OK");
    return 0;
}
