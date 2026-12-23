#include "sync.h"
#include "minirisc_platform_esw.h"
#include <stdio.h>

/* A GB frame is 70224 T-cycles at 4194304 Hz. Keep the fractional ms. */
#define GB_FRAME_MS_NUM (70224u * 1000u)
#define GB_CLOCK_HZ 4194304u

static uint32_t deadline, fraction, report_start;
static uint32_t frames, game_time, video_time, wait_time, presented;
static uint32_t rendered_time, skipped_time, rendered_frames, skipped_frames;

uint32_t zelda_sync_now(void)
{
    return TIMER->CNT;
}

void zelda_sync_init(void)
{
    TIMER->CR = 0;
    TIMER->ARR = UINT32_MAX;
    TIMER->CNT = 0;
    TIMER->SR = 0;
    TIMER->CR = TIMER_CR_EN;
    deadline = report_start = zelda_sync_now();
    fraction = frames = game_time = video_time = wait_time = presented = 0;
    rendered_time = skipped_time = rendered_frames = skipped_frames = 0;
}

void zelda_sync_presented(void)
{
    ++presented;
}

void zelda_sync_finish(uint32_t game_ms, uint32_t video_ms, bool skipped)
{
    deadline += GB_FRAME_MS_NUM / GB_CLOCK_HZ;
    fraction += GB_FRAME_MS_NUM % GB_CLOCK_HZ;
    if (fraction >= GB_CLOCK_HZ) {
        fraction -= GB_CLOCK_HZ;
        ++deadline;
    }

    uint32_t before_wait = zelda_sync_now();
    /* Drop accumulated lateness after a stall. Never skip GB simulation. */
    if ((int32_t)(before_wait - deadline) > 250) {
        deadline = before_wait;
        fraction = 0;
    }
    uint32_t now = before_wait;
    while ((int32_t)(deadline - now) > 0)
        now = zelda_sync_now();

    ++frames;
    game_time += game_ms;
    if (skipped) {
        skipped_time += game_ms;
        ++skipped_frames;
    } else {
        rendered_time += game_ms;
        ++rendered_frames;
    }
    video_time += video_ms;
    wait_time += now - before_wait;
    uint32_t elapsed = now - report_start;
    if (elapsed >= 2000u) {
        uint32_t fps100 = frames * 100000u / elapsed;
        uint32_t video_fps100 = presented * 100000u / elapsed;
        printf("[SYNC] jeu=%lu.%02lu fps, video=%lu.%02lu fps, calcul=%lu ms, copie=%lu ms, attente=%lu ms\n",
               (unsigned long)(fps100 / 100), (unsigned long)(fps100 % 100),
               (unsigned long)(video_fps100 / 100), (unsigned long)(video_fps100 % 100),
               (unsigned long)game_time,
               (unsigned long)video_time, (unsigned long)wait_time);
        printf("[SYNC] calcul moyen avec rendu=%lu ms, sans rendu=%lu ms\n",
               (unsigned long)(rendered_frames ? rendered_time / rendered_frames : 0),
               (unsigned long)(skipped_frames ? skipped_time / skipped_frames : 0));
        report_start = now;
        frames = game_time = video_time = wait_time = presented = 0;
        rendered_time = skipped_time = rendered_frames = skipped_frames = 0;
    }
}
