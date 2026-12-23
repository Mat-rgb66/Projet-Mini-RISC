/* triangle3d.c : triangle 3D tournant à la souris (Mini-RISC / Harvey) */
#include <stdint.h>

#define W 640
#define H 480

#define REG(a)        (*(volatile uint32_t *)(a))

/* Contrôleur vidéo */
#define VID_BASE      0x22020000u
#define VID_CR        REG(VID_BASE + 0)
#define VID_SR        REG(VID_BASE + 4)
#define VID_DMA_ADDR  REG(VID_BASE + 8)
#define VID_WIDTH     REG(VID_BASE + 12)
#define VID_HEIGHT    REG(VID_BASE + 16)
#define VID_BPP       REG(VID_BASE + 20)
#define VID_PITCH     REG(VID_BASE + 24)
#define VID_RED_MASK  REG(VID_BASE + 28)
#define VID_GRN_MASK  REG(VID_BASE + 32)
#define VID_BLU_MASK  REG(VID_BASE + 36)

/* Contrôleur souris */
#define MOUSE_BASE      0x22040000u
#define MOUSE_SR        REG(MOUSE_BASE + 4)
#define MOUSE_DATA_LOW  REG(MOUSE_BASE + 8)
#define MOUSE_DATA_HIGH REG(MOUSE_BASE + 12)

#define EV_MOTION   1
#define EV_LDOWN    2
#define EV_LUP      3
#define EV_WHEEL    8

/* Charout (debug) */
#define CHAROUT     (*(volatile uint8_t *)0x10000000u)

/* Double buffer en mémoire principale */
static uint32_t fb[2][W * H] __attribute__((aligned(4)));

static uint32_t sh_r, sh_g, sh_b;

/* ------------------------------------------------------------------ */
/* Trigonométrie en virgule fixe : angle 512 = 1 tour, résultat Q13    */
/* Approximation de Bhaskara : sin(pi*t) ~ 16 t(1-t) / (5 - 4 t(1-t))  */
/* ------------------------------------------------------------------ */
static int32_t isin(int32_t a)
{
    int neg = 0;
    a &= 511;
    if (a >= 256) { a -= 256; neg = 1; }
    uint32_t p = (uint32_t)a * (uint32_t)(256 - a);
    uint32_t v = ((16u * p) << 13) / (5u * 65536u - 4u * p);
    return neg ? -(int32_t)v : (int32_t)v;
}
static int32_t icos(int32_t a) { return isin(a + 128); }

/* ------------------------------------------------------------------ */
static uint32_t shift_of(uint32_t mask)
{
    uint32_t s = 0;
    if (mask == 0) return 0;
    while (!((mask >> s) & 1)) s++;
    return s;
}

static inline uint32_t rgb(uint32_t r, uint32_t g, uint32_t b)
{
    return (r << sh_r) | (g << sh_g) | (b << sh_b);
}

static int32_t edge(int32_t ax, int32_t ay, int32_t bx, int32_t by,
                    int32_t px, int32_t py)
{
    return (bx - ax) * (py - ay) - (by - ay) * (px - ax);
}

/* Triangle rempli, couleurs interpolées (coordonnées barycentriques) */
static void draw_triangle(uint32_t *buf, uint32_t stride,
                          int32_t x[3], int32_t y[3], int32_t col[3][3])
{
    int32_t area = edge(x[0], y[0], x[1], y[1], x[2], y[2]);
    if (area == 0) return;
    if (area < 0) {                       /* remettre en sens direct */
        int32_t t;
        t = x[1]; x[1] = x[2]; x[2] = t;
        t = y[1]; y[1] = y[2]; y[2] = t;
        for (int k = 0; k < 3; k++) {
            t = col[1][k]; col[1][k] = col[2][k]; col[2][k] = t;
        }
        area = -area;
    }

    int32_t minx = x[0], maxx = x[0], miny = y[0], maxy = y[0];
    for (int i = 1; i < 3; i++) {
        if (x[i] < minx) minx = x[i];
        if (x[i] > maxx) maxx = x[i];
        if (y[i] < miny) miny = y[i];
        if (y[i] > maxy) maxy = y[i];
    }
    if (minx < 0) minx = 0;
    if (miny < 0) miny = 0;
    if (maxx > W - 1) maxx = W - 1;
    if (maxy > H - 1) maxy = H - 1;

    for (int32_t py = miny; py <= maxy; py++) {
        for (int32_t px = minx; px <= maxx; px++) {
            int32_t w0 = edge(x[1], y[1], x[2], y[2], px, py);
            int32_t w1 = edge(x[2], y[2], x[0], y[0], px, py);
            int32_t w2 = edge(x[0], y[0], x[1], y[1], px, py);
            if (w0 < 0 || w1 < 0 || w2 < 0) continue;
            int32_t r = (w0 * col[0][0] + w1 * col[1][0] + w2 * col[2][0]) / area;
            int32_t g = (w0 * col[0][1] + w1 * col[1][1] + w2 * col[2][1]) / area;
            int32_t b = (w0 * col[0][2] + w1 * col[1][2] + w2 * col[2][2]) / area;
            buf[py * stride + px] = rgb(r, g, b);
        }
    }
}

/* ------------------------------------------------------------------ */
static const int32_t V[3][3] = {      /* sommets du triangle (x, y, z) */
    { -100,  -80, 0 },
    {  100,  -80, 0 },
    {    0,  100, 0 }
};

static void render(uint32_t *buf, uint32_t stride,
                   int32_t yaw, int32_t pitch, int32_t dist)
{
    uint32_t bg = rgb(20, 20, 30);
    for (uint32_t i = 0; i < H * stride; i++) buf[i] = bg;

    int32_t cy = icos(yaw),   sy = isin(yaw);
    int32_t cx = icos(pitch), sx = isin(pitch);

    int32_t px[3], py[3];
    int32_t col[3][3] = { {255, 0, 0}, {0, 255, 0}, {0, 0, 255} };

    for (int i = 0; i < 3; i++) {
        int32_t x = V[i][0], y = V[i][1], z = V[i][2];
        /* rotation autour de Y */
        int32_t x1 = (x * cy + z * sy) >> 13;
        int32_t z1 = (z * cy - x * sy) >> 13;
        /* rotation autour de X */
        int32_t y2 = (y * cx - z1 * sx) >> 13;
        int32_t z2 = (y * sx + z1 * cx) >> 13;
        /* projection perspective */
        int32_t d = z2 + dist;
        if (d < 50) d = 50;
        px[i] = W / 2 + (x1 * 400) / d;
        py[i] = H / 2 - (y2 * 400) / d;
    }
    draw_triangle(buf, stride, px, py, col);
}

/* ------------------------------------------------------------------ */
static int32_t yaw = 0, pitch = 0, dist = 500;
static int32_t drag = 0, last_x = 0, last_y = 0;

static void poll_mouse(void)
{
    while (MOUSE_SR & 1) {                 /* FIFO non vide */
        uint32_t lo = MOUSE_DATA_LOW;      /* à lire en premier ! */
        uint32_t hi = MOUSE_DATA_HIGH;
        uint32_t type = lo & 0xFFFF;
        int32_t  mx = (int16_t)(hi >> 16);
        int32_t  my = (int16_t)(hi & 0xFFFF);

        if (type == EV_LDOWN) {
            drag = 1;
        } else if (type == EV_LUP) {
            drag = 0;
        } else if (type == EV_MOTION && drag) {
            yaw   += (mx - last_x) * 2;
            pitch += (my - last_y) * 2;
        } else if (type == EV_WHEEL) {
            int32_t amnt = (int8_t)((lo >> 16) & 0xFF);   /* AMNT_Y signé */
            dist -= amnt * 20;
            if (dist < 250)  dist = 250;
            if (dist > 1500) dist = 1500;
        }
        last_x = mx;
        last_y = my;
    }
}

int main(void)
{
    VID_WIDTH    = W;
    VID_HEIGHT   = H;
    VID_DMA_ADDR = (uint32_t)fb[0];
    VID_CR       = 1;                      /* ouvre la fenêtre */

    if (VID_BPP != 4 || VID_PITCH != W * 4) {
        CHAROUT = 'E'; CHAROUT = '\n';     /* format non géré */
        for (;;) { }
    }
    sh_r = shift_of(VID_RED_MASK);
    sh_g = shift_of(VID_GRN_MASK);
    sh_b = shift_of(VID_BLU_MASK);

    int back = 1;
    VID_SR = 0;                            /* efface SRF_P */

    for (;;) {
        poll_mouse();
        render(fb[back], W, yaw, pitch, dist);

        while (!(VID_SR & 2)) { }          /* attend la fin du rafraîchissement */
        VID_DMA_ADDR = (uint32_t)fb[back]; /* affiche le buffer terminé */
        VID_SR = 0;
        back ^= 1;
    }
    return 0;
}