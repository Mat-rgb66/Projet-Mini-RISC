#include "input.h"
#include "joypad.h"
#include "minirisc_platform_esw.h"

/* SDL scancodes for arrows, key symbols for the letter and action keys. */
void zelda_input_event(GBContext *ctx, uint32_t event)
{
    if (event & KEYBOARD_DATA_REPEAT) return;
    uint8_t previous = zelda_joyp_lines(ctx->io[0]);
    unsigned scan = KEYBOARD_SCAN_CODE(event);
    unsigned key = KEYBOARD_KEY_CODE(event);
    uint8_t *row = &g_joypad_dpad, mask = 0;
    switch (scan) {
    case 79: mask = 1u << 0; break; /* right */
    case 80: mask = 1u << 1; break; /* left */
    case 82: mask = 1u << 2; break; /* up */
    case 81: mask = 1u << 3; break; /* down */
    default:
        row = &g_joypad_buttons;
        if (key == 'z') mask = 1u << 0;
        else if (key == 'x') mask = 1u << 1;
        else if (key == 8) mask = 1u << 2;  /* backspace */
        else if (key == 13) mask = 1u << 3; /* enter */
        break;
    }
    if (event & KEYBOARD_DATA_PRESSED) *row &= (uint8_t)~mask;
    else *row |= mask;
    zelda_joyp_interrupt(ctx, previous);
}

void zelda_input_poll(GBContext *ctx)
{
    uint8_t previous = zelda_joyp_lines(ctx->io[0]);
    uint32_t status = KEYBOARD->SR;
    if (!(status & KEYBOARD_SR_FIFO_NOT_EMPTY)) return;
    if (status & KEYBOARD_SR_OVERFLOW) {
        /* Lost releases can leave keys held. Discard the incomplete queue. */
        while (KEYBOARD->SR & KEYBOARD_SR_FIFO_NOT_EMPTY) (void)KEYBOARD->DATA;
        g_joypad_dpad = g_joypad_buttons = 0xff;
        zelda_joyp_interrupt(ctx, previous);
        return;
    }
    while (KEYBOARD->SR & KEYBOARD_SR_FIFO_NOT_EMPTY)
        zelda_input_event(ctx, KEYBOARD->DATA);
}
