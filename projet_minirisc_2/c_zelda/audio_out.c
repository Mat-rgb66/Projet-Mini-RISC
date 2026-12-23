#include "audio_out.h"
#include "minirisc_platform_esw.h"

/* 256 Game Boy clocks per sample gives exactly 16384 Hz. */
#define AUDIO_RATE 16384u
#define DMA_SAMPLES 512u
#define QUEUE_SIZE 8192u
#define QUEUE_MASK (QUEUE_SIZE - 1u)

typedef struct { int16_t left, right; } stereo_sample;
static stereo_sample queue[QUEUE_SIZE];
static stereo_sample dma_a[DMA_SAMPLES] __attribute__((aligned(4)));
static stereo_sample dma_b[DMA_SAMPLES] __attribute__((aligned(4)));
static uint32_t read_pos, write_pos;
static bool running, failed;
static int32_t previous[2], filtered[2];

bool zelda_audio_running(void) { return running; }

/* Remove the DC component of the runtime's unipolar channel mix. */
static int16_t high_pass(int16_t input, unsigned channel)
{
    int32_t value = input - previous[channel] + filtered[channel] -
                    (filtered[channel] >> 8);
    previous[channel] = input;
    filtered[channel] = value;
    if (value > 32767) value = 32767;
    if (value < -32768) value = -32768;
    return (int16_t)value;
}

void zelda_audio_sample(GBContext *ctx, int16_t left, int16_t right)
{
    (void)ctx;
    stereo_sample sample = { high_pass(left, 0), high_pass(right, 1) };
    if (write_pos - read_pos == QUEUE_SIZE) ++read_pos;
    queue[write_pos++ & QUEUE_MASK] = sample;
}

static void fill_buffer(stereo_sample *buffer)
{
    for (unsigned i = 0; i < DMA_SAMPLES; ++i) {
        if (read_pos != write_pos) buffer[i] = queue[read_pos++ & QUEUE_MASK];
        else buffer[i] = (stereo_sample){0, 0};
    }
}

bool zelda_audio_service(void)
{
    if (failed) return false;
    if (!running) {
        /* Reserve one buffer of samples after priming both DMA buffers. */
        if (write_pos - read_pos < 3u * DMA_SAMPLES) return true;
        fill_buffer(dma_a);
        fill_buffer(dma_b);
        AUDIO->FREQUENCY = AUDIO_RATE;
        AUDIO->SAMPLE_FORMAT = AUDIO_SAMPLE_FORMAT_SIGNED | 16u;
        AUDIO->NB_CHANNELS = 2;
        AUDIO->BUF_SAMPLE_SIZE = DMA_SAMPLES;
        AUDIO->BUF_A_ADDR = dma_a;
        AUDIO->BUF_B_ADDR = dma_b;
        AUDIO->CR = AUDIO_CR_EN | AUDIO_CR_PAUSE;
        if (!(AUDIO->CR & AUDIO_CR_EN)) { failed = true; return false; }
        AUDIO->CR = AUDIO_CR_EN;
        running = true;
    }
    uint32_t status = AUDIO->SR;
    if (status & AUDIO_SR_BUF_CONSUMED) {
        fill_buffer((status & AUDIO_SR_BUF_NUM) ? dma_b : dma_a);
        AUDIO->SR = 0;
    }
    return true;
}

void zelda_audio_close(void)
{
    if (running) {
        AUDIO->CR = AUDIO_CR_EN | AUDIO_CR_PAUSE;
        AUDIO->CR = AUDIO_CR_PAUSE;
    }
    running = false;
}
