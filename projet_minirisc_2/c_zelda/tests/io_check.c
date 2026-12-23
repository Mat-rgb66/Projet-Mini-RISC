#include "input.h"
#include "audio.h"
#include "minirisc_platform_esw.h"
#include <stdio.h>

uint8_t g_joypad_dpad = 0xff, g_joypad_buttons = 0xff;
static unsigned samples, nonzero;
void gb_audio_callback(GBContext *ctx, int16_t left, int16_t right)
{
    (void)ctx;
    ++samples;
    if (left || right) ++nonzero;
}

int main(void)
{
    uint8_t io[256] = {0};
    GBContext ctx = {0};
    ctx.io = io;
    io[0] = 0x20; /* Select directions. */
    zelda_input_event(&ctx, 79 | KEYBOARD_DATA_PRESSED);
    if ((g_joypad_dpad & 1) || !(io[0x0f] & 0x10)) return 1;
    io[0x0f] = 0;
    zelda_input_event(&ctx, 79 | KEYBOARD_DATA_PRESSED | KEYBOARD_DATA_REPEAT);
    if (io[0x0f]) return 1;
    zelda_input_event(&ctx, 79);
    if (!(g_joypad_dpad & 1)) return 1;
    io[0] = 0x10; /* Select buttons. */
    zelda_input_event(&ctx, ('z' << 9) | KEYBOARD_DATA_PRESSED);
    if ((g_joypad_buttons & 1) || !(io[0x0f] & 0x10)) return 1;
    zelda_input_event(&ctx, 'z' << 9);
    if (!(g_joypad_buttons & 1)) return 1;

    ctx.apu = gb_audio_create();
    if (!ctx.apu) return 1;
    gb_audio_reset(ctx.apu);
    gb_audio_write(&ctx, 0xff24, 0x77);
    gb_audio_write(&ctx, 0xff25, 0x11);
    gb_audio_write(&ctx, 0xff12, 0xf0);
    gb_audio_write(&ctx, 0xff13, 0x00);
    gb_audio_write(&ctx, 0xff14, 0x87);
    gb_audio_step(&ctx, 4194304u);
    if (samples != 16384 || !nonzero) return 1;
    gb_audio_write(&ctx, 0xff26, 0);
    unsigned before = nonzero;
    gb_audio_step(&ctx, 256u * 16u);
    if (samples != 16400 || nonzero != before) return 1;
    gb_audio_destroy(ctx.apu);
    puts("keyboard and audio OK");
    return 0;
}
