#ifndef ZELDA_AUDIO_OUT_H
#define ZELDA_AUDIO_OUT_H
#include <stdbool.h>
#include "gbrt.h"

void zelda_audio_sample(GBContext *ctx, int16_t left, int16_t right);
bool zelda_audio_service(void);
bool zelda_audio_running(void);
void zelda_audio_close(void);
#endif
