#ifndef ZELDA_VIDEO_H
#define ZELDA_VIDEO_H

#include <stdbool.h>
#include <stdint.h>

bool zelda_video_open(void);
void zelda_video_present(const uint32_t *pixels);
bool zelda_video_has_error(void);
void zelda_video_close(void);

#endif
