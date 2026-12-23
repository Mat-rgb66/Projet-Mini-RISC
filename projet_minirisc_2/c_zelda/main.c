#include <stdint.h>
#include "gbrt.h"
#include "rom.h"
#include "video.h"
#include "sync.h"
#include "ppu_skip.h"
#include "input.h"
#include "audio_out.h"

/* Render every second GB frame, keeping the simulation at its native rate. */
#define ZELDA_FRAME_SKIP 1

/* Active-low Game Boy joypad rows. */
uint8_t g_joypad_dpad = 0xff;
uint8_t g_joypad_buttons = 0xff;

static void debug_message(const char *message)
{
    volatile uint8_t *const charout = (volatile uint8_t *)0x10000000u;
    while (*message)
        *charout = (uint8_t)*message++;
}

int main(void)
{
    debug_message("Zelda MiniRISC: initialisation\n");
    GBContext *ctx = gb_context_create(NULL);
    if (!ctx) {
        debug_message("Erreur allocation du contexte\n");
        return 1;
    }

    rom_init(ctx);
    if (!ctx->rom) {
        debug_message("Erreur chargement ROM\n");
        gb_context_destroy(ctx);
        return 1;
    }

    if (!zelda_video_open()) {
        debug_message("Erreur initialisation video MiniRISC\n");
        gb_context_destroy(ctx);
        return 1;
    }
    debug_message("Video MiniRISC activee\n");
    GBPlatformCallbacks callbacks = {0};
    callbacks.on_audio_sample = zelda_audio_sample;
    gb_set_platform_callbacks(ctx, &callbacks);
    zelda_sync_init();
    int first_frame = 1;
    bool audio_ok = true;
    bool audio_announced = false;
    bool skip = false;
    for (;;) {
        zelda_input_poll(ctx);
        zelda_ppu_skip_render(skip);
        uint32_t start = zelda_sync_now();
        gb_run_frame(ctx);
        uint32_t game_done = zelda_sync_now();
        if (audio_ok && !zelda_audio_service()) {
            audio_ok = false;
            debug_message("Initialisation audio MiniRISC impossible\n");
        }
        if (!audio_announced && zelda_audio_running()) {
            audio_announced = true;
            debug_message("Audio MiniRISC active\n");
        }
        if (!skip) {
            zelda_video_present(gb_get_framebuffer(ctx));
            zelda_sync_presented();
            if (first_frame) {
                debug_message("Premiere image envoyee a la video\n");
                first_frame = 0;
            }
        }
        uint32_t video_done = zelda_sync_now();
        zelda_sync_finish(game_done - start, video_done - game_done, skip);
        /* CPU, timers and PPU still advance for every GB frame. */
        skip = ZELDA_FRAME_SKIP && !skip;
        if (zelda_video_has_error()) {
            debug_message("Erreur DMA video MiniRISC\n");
            break;
        }
    }
    zelda_audio_close();
    zelda_video_close();
    gb_context_destroy(ctx);
    return 1;
}
