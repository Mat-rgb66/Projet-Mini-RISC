#ifndef ZELDA_PPU_SKIP_H
#define ZELDA_PPU_SKIP_H

#include <stdbool.h>

/* Skip pixel generation for the next emulated frame. Timing continues. */
void zelda_ppu_skip_render(bool skip);
void zelda_ppu_invalidate_palette(void);
bool zelda_ppu_is_skipping(void);
struct GBContext;
struct GBPPU;
/* Advance complete visible scanlines while the CPU is waiting. The caller
 * must synchronize the PPU first and account for the returned cycles. */
unsigned zelda_ppu_skip_idle_lines(struct GBPPU *ppu, struct GBContext *ctx,
                                   unsigned max_lines);

#endif
