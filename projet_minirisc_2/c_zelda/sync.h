#ifndef ZELDA_SYNC_H
#define ZELDA_SYNC_H

#include <stdbool.h>
#include <stdint.h>

void zelda_sync_init(void);
uint32_t zelda_sync_now(void);
void zelda_sync_presented(void);
void zelda_sync_finish(uint32_t game_ms, uint32_t video_ms, bool skipped);

#endif
