#ifndef ZELDA_JOYPAD_H
#define ZELDA_JOYPAD_H

#include "gbrt.h"

extern uint8_t g_joypad_dpad, g_joypad_buttons;

static inline uint8_t zelda_joyp_lines(uint8_t select)
{
    uint8_t lines = 0x0f;
    if (!(select & 0x10)) lines &= g_joypad_dpad;
    if (!(select & 0x20)) lines &= g_joypad_buttons;
    return lines & 0x0f;
}

static inline void zelda_joyp_interrupt(GBContext *ctx, uint8_t previous)
{
    if (previous & (uint8_t)~zelda_joyp_lines(ctx->io[0])) ctx->io[0x0f] |= 0x10;
}

#endif
