#include "prototypes.h"
#include "fast_wait.h"
void func_27_6e58(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6e58: goto loc_6e58;
        case 0x6e6e: goto loc_6e6e;
        case 0x6f57: goto loc_6f57;
        case 0x6f59: goto loc_6f59;
        case 0x6f5c: goto loc_6f5c;
        case 0x7222: goto loc_7222;
        case 0x7240: goto loc_7240;
        case 0x7255: goto loc_7255;
        case 0x726a: goto loc_726a;
        case 0x7273: goto loc_7273;
        case 0x7274: goto loc_7274;
        default: break;
    }

loc_6e58:
    /* NOP */
    /* 27:6e58 */     /* NOP */
    /* NOP */
    /* 27:6e59 */     /* NOP */
    /* NOP */
    /* 27:6e5a */     /* NOP */
    /* NOP */
    /* 27:6e5b */     /* NOP */
    /* NOP */
    /* 27:6e5c */     /* NOP */
    /* NOP */
    /* 27:6e5d */     /* NOP */
    /* NOP */
    /* 27:6e5e */     /* NOP */
    /* NOP */
    /* 27:6e5f */     /* NOP */
    /* INC B */
    /* 27:6e60 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:6e61 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:6e62 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:6e63 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD B,$06 */
    /* 27:6e64 */     ctx->b = 0x06;
    /* LD B,$06 */
    /* 27:6e66 */     ctx->b = 0x06;
    /* LD B,$06 */
    /* 27:6e68 */     ctx->b = 0x06;
    /* LD B,$06 */
    /* 27:6e6a */     ctx->b = 0x06;
    /* INC BC */
    /* 27:6e6c */     ctx->bc++;
    /* INC BC */
    /* 27:6e6d */     ctx->bc++;
    ctx->pc = 0x6e6e;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_6e6e:
    /* INC BC */
    /* 27:6e6e */     ctx->bc++;
    /* INC BC */
    /* 27:6e6f */     ctx->bc++;
    /* LD BC,$0101 */
    /* 27:6e70 */     ctx->bc = 0x0101;
    /* LD BC,$0707 */
    /* 27:6e73 */     ctx->bc = 0x0707;
    /* RLCA */
    /* 27:6e76 */     gb_rlca(ctx);
    /* RLCA */
    /* 27:6e77 */     gb_rlca(ctx);
    /* INC B */
    /* 27:6e78 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:6e79 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:6e7a */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:6e7b */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 27:6e7c */     /* NOP */
    /* NOP */
    /* 27:6e7d */     /* NOP */
    /* NOP */
    /* 27:6e7e */     /* NOP */
    /* NOP */
    /* 27:6e7f */     /* NOP */
    /* NOP */
    /* 27:6e80 */     /* NOP */
    /* NOP */
    /* 27:6e81 */     /* NOP */
    /* NOP */
    /* 27:6e82 */     /* NOP */
    /* NOP */
    /* 27:6e83 */     /* NOP */
    /* NOP */
    /* 27:6e84 */     /* NOP */
    /* NOP */
    /* 27:6e85 */     /* NOP */
    /* NOP */
    /* 27:6e86 */     /* NOP */
    /* NOP */
    /* 27:6e87 */     /* NOP */
    /* NOP */
    /* 27:6e88 */     /* NOP */
    /* NOP */
    /* 27:6e89 */     /* NOP */
    /* NOP */
    /* 27:6e8a */     /* NOP */
    /* NOP */
    /* 27:6e8b */     /* NOP */
    /* NOP */
    /* 27:6e8c */     /* NOP */
    /* NOP */
    /* 27:6e8d */     /* NOP */
    /* NOP */
    /* 27:6e8e */     /* NOP */
    /* NOP */
    /* 27:6e8f */     /* NOP */
    /* NOP */
    /* 27:6e90 */     /* NOP */
    /* NOP */
    /* 27:6e91 */     /* NOP */
    /* NOP */
    /* 27:6e92 */     /* NOP */
    /* NOP */
    /* 27:6e93 */     /* NOP */
    /* NOP */
    /* 27:6e94 */     /* NOP */
    /* NOP */
    /* 27:6e95 */     /* NOP */
    /* NOP */
    /* 27:6e96 */     /* NOP */
    /* NOP */
    /* 27:6e97 */     /* NOP */
    /* NOP */
    /* 27:6e98 */     /* NOP */
    /* NOP */
    /* 27:6e99 */     /* NOP */
    /* NOP */
    /* 27:6e9a */     /* NOP */
    /* NOP */
    /* 27:6e9b */     /* NOP */
    /* NOP */
    /* 27:6e9c */     /* NOP */
    /* NOP */
    /* 27:6e9d */     /* NOP */
    /* NOP */
    /* 27:6e9e */     /* NOP */
    /* NOP */
    /* 27:6e9f */     /* NOP */
    /* NOP */
    /* 27:6ea0 */     /* NOP */
    /* NOP */
    /* 27:6ea1 */     /* NOP */
    /* NOP */
    /* 27:6ea2 */     /* NOP */
    /* NOP */
    /* 27:6ea3 */     /* NOP */
    /* NOP */
    /* 27:6ea4 */     /* NOP */
    /* NOP */
    /* 27:6ea5 */     /* NOP */
    /* NOP */
    /* 27:6ea6 */     /* NOP */
    /* NOP */
    /* 27:6ea7 */     /* NOP */
    /* NOP */
    /* 27:6ea8 */     /* NOP */
    /* NOP */
    /* 27:6ea9 */     /* NOP */
    /* NOP */
    /* 27:6eaa */     /* NOP */
    /* NOP */
    /* 27:6eab */     /* NOP */
    /* INC B */
    /* 27:6eac */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:6ead */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:6eae */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:6eaf */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:6eb0 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:6eb1 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:6eb2 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:6eb3 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:6eb4 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:6eb5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 27:6eb6 */     ctx->bc++;
    /* LD BC,$0000 */
    /* 27:6eb7 */     ctx->bc = 0x0000;
    /* NOP */
    /* 27:6eba */     /* NOP */
    /* NOP */
    /* 27:6ebb */     /* NOP */
    /* NOP */
    /* 27:6ebc */     /* NOP */
    /* NOP */
    /* 27:6ebd */     /* NOP */
    /* NOP */
    /* 27:6ebe */     /* NOP */
    /* NOP */
    /* 27:6ebf */     /* NOP */
    /* LD BC,$0101 */
    /* 27:6ec0 */     ctx->bc = 0x0101;
    /* LD BC,$0707 */
    /* 27:6ec3 */     ctx->bc = 0x0707;
    /* RLCA */
    /* 27:6ec6 */     gb_rlca(ctx);
    /* RLCA */
    /* 27:6ec7 */     gb_rlca(ctx);
    /* NOP */
    /* 27:6ec8 */     /* NOP */
    /* NOP */
    /* 27:6ec9 */     /* NOP */
    /* NOP */
    /* 27:6eca */     /* NOP */
    /* NOP */
    /* 27:6ecb */     /* NOP */
    /* RLCA */
    /* 27:6ecc */     gb_rlca(ctx);
    /* RLCA */
    /* 27:6ecd */     gb_rlca(ctx);
    /* RLCA */
    /* 27:6ece */     gb_rlca(ctx);
    /* RLCA */
    /* 27:6ecf */     gb_rlca(ctx);
    /* LD (BC),A */
    /* 27:6ed0 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 27:6ed1 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 27:6ed2 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 27:6ed3 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 27:6ed4 */     /* NOP */
    /* NOP */
    /* 27:6ed5 */     /* NOP */
    /* NOP */
    /* 27:6ed6 */     /* NOP */
    /* NOP */
    /* 27:6ed7 */     /* NOP */
    /* NOP */
    /* 27:6ed8 */     /* NOP */
    /* NOP */
    /* 27:6ed9 */     /* NOP */
    /* NOP */
    /* 27:6eda */     /* NOP */
    /* NOP */
    /* 27:6edb */     /* NOP */
    /* DEC B */
    /* 27:6edc */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 27:6edd */     /* NOP */
    /* INC BC */
    /* 27:6ede */     ctx->bc++;
    /* INC BC */
    /* 27:6edf */     ctx->bc++;
    /* NOP */
    /* 27:6ee0 */     /* NOP */
    /* DEC B */
    /* 27:6ee1 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC BC */
    /* 27:6ee2 */     ctx->bc++;
    /* INC BC */
    /* 27:6ee3 */     ctx->bc++;
    /* NOP */
    /* 27:6ee4 */     /* NOP */
    /* NOP */
    /* 27:6ee5 */     /* NOP */
    /* NOP */
    /* 27:6ee6 */     /* NOP */
    /* NOP */
    /* 27:6ee7 */     /* NOP */
    /* NOP */
    /* 27:6ee8 */     /* NOP */
    /* NOP */
    /* 27:6ee9 */     /* NOP */
    /* NOP */
    /* 27:6eea */     /* NOP */
    /* NOP */
    /* 27:6eeb */     /* NOP */
    /* INC BC */
    /* 27:6eec */     ctx->bc++;
    /* INC BC */
    /* 27:6eed */     ctx->bc++;
    /* INC BC */
    /* 27:6eee */     ctx->bc++;
    /* LD BC,$0303 */
    /* 27:6eef */     ctx->bc = 0x0303;
    /* LD BC,$0301 */
    /* 27:6ef2 */     ctx->bc = 0x0301;
    /* INC BC */
    /* 27:6ef5 */     ctx->bc++;
    /* LD BC,$0303 */
    /* 27:6ef6 */     ctx->bc = 0x0303;
    /* LD BC,$0303 */
    /* 27:6ef9 */     ctx->bc = 0x0303;
    /* LD BC,$0301 */
    /* 27:6efc */     ctx->bc = 0x0301;
    /* INC BC */
    /* 27:6eff */     ctx->bc++;
    /* NOP */
    /* 27:6f00 */     /* NOP */
    /* NOP */
    /* 27:6f01 */     /* NOP */
    /* NOP */
    /* 27:6f02 */     /* NOP */
    /* NOP */
    /* 27:6f03 */     /* NOP */
    /* INC BC */
    /* 27:6f04 */     ctx->bc++;
    /* LD BC,$0101 */
    /* 27:6f05 */     ctx->bc = 0x0101;
    /* LD BC,$0103 */
    /* 27:6f08 */     ctx->bc = 0x0103;
    /* LD BC,$0103 */
    /* 27:6f0b */     ctx->bc = 0x0103;
    /* INC BC */
    /* 27:6f0e */     ctx->bc++;
    /* INC BC */
    /* 27:6f0f */     ctx->bc++;
    /* LD BC,$0303 */
    /* 27:6f10 */     ctx->bc = 0x0303;
    /* INC BC */
    /* 27:6f13 */     ctx->bc++;
    /* LD BC,$0301 */
    /* 27:6f14 */     ctx->bc = 0x0301;
    /* INC BC */
    /* 27:6f17 */     ctx->bc++;
    /* LD BC,$0301 */
    /* 27:6f18 */     ctx->bc = 0x0301;
    /* INC BC */
    /* 27:6f1b */     ctx->bc++;
    /* INC BC */
    /* 27:6f1c */     ctx->bc++;
    /* LD BC,$0103 */
    /* 27:6f1d */     ctx->bc = 0x0103;
    /* LD BC,$0103 */
    /* 27:6f20 */     ctx->bc = 0x0103;
    /* INC BC */
    /* 27:6f23 */     ctx->bc++;
    /* INC BC */
    /* 27:6f24 */     ctx->bc++;
    /* INC BC */
    /* 27:6f25 */     ctx->bc++;
    /* INC BC */
    /* 27:6f26 */     ctx->bc++;
    /* INC BC */
    /* 27:6f27 */     ctx->bc++;
    /* INC BC */
    /* 27:6f28 */     ctx->bc++;
    /* INC BC */
    /* 27:6f29 */     ctx->bc++;
    /* INC BC */
    /* 27:6f2a */     ctx->bc++;
    /* INC BC */
    /* 27:6f2b */     ctx->bc++;
    /* INC BC */
    /* 27:6f2c */     ctx->bc++;
    /* INC BC */
    /* 27:6f2d */     ctx->bc++;
    /* INC BC */
    /* 27:6f2e */     ctx->bc++;
    /* INC BC */
    /* 27:6f2f */     ctx->bc++;
    /* LD BC,$0301 */
    /* 27:6f30 */     ctx->bc = 0x0301;
    /* LD BC,$0101 */
    /* 27:6f33 */     ctx->bc = 0x0101;
    /* LD BC,$0303 */
    /* 27:6f36 */     ctx->bc = 0x0303;
    /* INC BC */
    /* 27:6f39 */     ctx->bc++;
    /* INC BC */
    /* 27:6f3a */     ctx->bc++;
    /* INC BC */
    /* 27:6f3b */     ctx->bc++;
    /* INC BC */
    /* 27:6f3c */     ctx->bc++;
    /* INC BC */
    /* 27:6f3d */     ctx->bc++;
    /* INC BC */
    /* 27:6f3e */     ctx->bc++;
    /* INC BC */
    /* 27:6f3f */     ctx->bc++;
    /* LD (BC),A */
    /* 27:6f40 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 27:6f41 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 27:6f42 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 27:6f43 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 27:6f44 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 27:6f45 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 27:6f46 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 27:6f47 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 27:6f48 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 27:6f49 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 27:6f4a */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 27:6f4b */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 27:6f4c */     ctx->bc++;
    /* INC BC */
    /* 27:6f4d */     ctx->bc++;
    /* INC BC */
    /* 27:6f4e */     ctx->bc++;
    /* INC BC */
    /* 27:6f4f */     ctx->bc++;
    /* LD B,$26 */
    /* 27:6f50 */     ctx->b = 0x26;
    /* LD B,$06 */
    /* 27:6f52 */     ctx->b = 0x06;
    /* NOP */
    /* 27:6f54 */     /* NOP */
    /* JR NZ,0 */
    /* 27:6f55 */     if (!ctx->f_z) {
        ctx->pc = 0x6f57;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6f57;
    gb_tick(ctx, 1168);
    if (ctx->stopped) return;
loc_6f57:
    /* JR NZ,3 */
    /* 27:6f57 */     if (!ctx->f_z) {
        ctx->pc = 0x6f5c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6f59;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6f59:
    /* LD BC,$0103 */
    /* 27:6f59 */     ctx->bc = 0x0103;
    ctx->pc = 0x6f5c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6f5c:
    /* LD BC,$0103 */
    /* 27:6f5c */     ctx->bc = 0x0103;
    /* INC BC */
    /* 27:6f5f */     ctx->bc++;
    /* LD BC,$0301 */
    /* 27:6f60 */     ctx->bc = 0x0301;
    /* INC BC */
    /* 27:6f63 */     ctx->bc++;
    /* LD BC,$0301 */
    /* 27:6f64 */     ctx->bc = 0x0301;
    /* INC BC */
    /* 27:6f67 */     ctx->bc++;
    /* NOP */
    /* 27:6f68 */     /* NOP */
    /* NOP */
    /* 27:6f69 */     /* NOP */
    /* INC BC */
    /* 27:6f6a */     ctx->bc++;
    /* INC BC */
    /* 27:6f6b */     ctx->bc++;
    /* INC BC */
    /* 27:6f6c */     ctx->bc++;
    /* LD BC,$0101 */
    /* 27:6f6d */     ctx->bc = 0x0101;
    /* LD BC,$0103 */
    /* 27:6f70 */     ctx->bc = 0x0103;
    /* LD BC,$0000 */
    /* 27:6f73 */     ctx->bc = 0x0000;
    /* LD BC,$0101 */
    /* 27:6f76 */     ctx->bc = 0x0101;
    /* INC BC */
    /* 27:6f79 */     ctx->bc++;
    /* INC BC */
    /* 27:6f7a */     ctx->bc++;
    /* INC BC */
    /* 27:6f7b */     ctx->bc++;
    /* RLCA */
    /* 27:6f7c */     gb_rlca(ctx);
    /* RLCA */
    /* 27:6f7d */     gb_rlca(ctx);
    /* RLCA */
    /* 27:6f7e */     gb_rlca(ctx);
    /* RLCA */
    /* 27:6f7f */     gb_rlca(ctx);
    /* INC B */
    /* 27:6f80 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:6f81 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD BC,$0201 */
    /* 27:6f82 */     ctx->bc = 0x0201;
    /* LD (BC),A */
    /* 27:6f85 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 27:6f86 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 27:6f87 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 27:6f88 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 27:6f89 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 27:6f8a */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 27:6f8b */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 27:6f8c */     /* NOP */
    /* NOP */
    /* 27:6f8d */     /* NOP */
    /* NOP */
    /* 27:6f8e */     /* NOP */
    /* NOP */
    /* 27:6f8f */     /* NOP */
    /* NOP */
    /* 27:6f90 */     /* NOP */
    /* NOP */
    /* 27:6f91 */     /* NOP */
    /* NOP */
    /* 27:6f92 */     /* NOP */
    /* NOP */
    /* 27:6f93 */     /* NOP */
    /* INC B */
    /* 27:6f94 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:6f95 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:6f96 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:6f97 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:6f98 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:6f99 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:6f9a */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:6f9b */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:6f9c */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:6f9d */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:6f9e */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:6f9f */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:6fa0 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:6fa1 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:6fa2 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:6fa3 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:6fa4 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:6fa5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:6fa6 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:6fa7 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:6fa8 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:6fa9 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:6faa */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:6fab */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 27:6fac */     ctx->bc++;
    /* INC BC */
    /* 27:6fad */     ctx->bc++;
    /* INC BC */
    /* 27:6fae */     ctx->bc++;
    /* INC BC */
    /* 27:6faf */     ctx->bc++;
    /* NOP */
    /* 27:6fb0 */     /* NOP */
    /* NOP */
    /* 27:6fb1 */     /* NOP */
    /* NOP */
    /* 27:6fb2 */     /* NOP */
    /* NOP */
    /* 27:6fb3 */     /* NOP */
    /* INC B */
    /* 27:6fb4 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:6fb5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD BC,$0603 */
    /* 27:6fb6 */     ctx->bc = 0x0603;
    /* LD B,$06 */
    /* 27:6fb9 */     ctx->b = 0x06;
    /* LD B,$01 */
    /* 27:6fbb */     ctx->b = 0x01;
    /* LD BC,$0101 */
    /* 27:6fbd */     ctx->bc = 0x0101;
    /* LD BC,$0101 */
    /* 27:6fc0 */     ctx->bc = 0x0101;
    /* LD BC,$0202 */
    /* 27:6fc3 */     ctx->bc = 0x0202;
    /* LD (BC),A */
    /* 27:6fc6 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 27:6fc7 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 27:6fc8 */     ctx->bc++;
    /* INC BC */
    /* 27:6fc9 */     ctx->bc++;
    /* INC BC */
    /* 27:6fca */     ctx->bc++;
    /* INC BC */
    /* 27:6fcb */     ctx->bc++;
    /* NOP */
    /* 27:6fcc */     /* NOP */
    /* NOP */
    /* 27:6fcd */     /* NOP */
    /* NOP */
    /* 27:6fce */     /* NOP */
    /* NOP */
    /* 27:6fcf */     /* NOP */
    /* NOP */
    /* 27:6fd0 */     /* NOP */
    /* NOP */
    /* 27:6fd1 */     /* NOP */
    /* NOP */
    /* 27:6fd2 */     /* NOP */
    /* NOP */
    /* 27:6fd3 */     /* NOP */
    /* NOP */
    /* 27:6fd4 */     /* NOP */
    /* NOP */
    /* 27:6fd5 */     /* NOP */
    /* NOP */
    /* 27:6fd6 */     /* NOP */
    /* NOP */
    /* 27:6fd7 */     /* NOP */
    /* NOP */
    /* 27:6fd8 */     /* NOP */
    /* NOP */
    /* 27:6fd9 */     /* NOP */
    /* NOP */
    /* 27:6fda */     /* NOP */
    /* NOP */
    /* 27:6fdb */     /* NOP */
    /* NOP */
    /* 27:6fdc */     /* NOP */
    /* NOP */
    /* 27:6fdd */     /* NOP */
    /* NOP */
    /* 27:6fde */     /* NOP */
    /* NOP */
    /* 27:6fdf */     /* NOP */
    /* NOP */
    /* 27:6fe0 */     /* NOP */
    /* NOP */
    /* 27:6fe1 */     /* NOP */
    /* NOP */
    /* 27:6fe2 */     /* NOP */
    /* NOP */
    /* 27:6fe3 */     /* NOP */
    /* LD (BC),A */
    /* 27:6fe4 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 27:6fe5 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 27:6fe6 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 27:6fe7 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 27:6fe8 */     /* NOP */
    /* NOP */
    /* 27:6fe9 */     /* NOP */
    /* NOP */
    /* 27:6fea */     /* NOP */
    /* NOP */
    /* 27:6feb */     /* NOP */
    /* NOP */
    /* 27:6fec */     /* NOP */
    /* NOP */
    /* 27:6fed */     /* NOP */
    /* NOP */
    /* 27:6fee */     /* NOP */
    /* NOP */
    /* 27:6fef */     /* NOP */
    /* NOP */
    /* 27:6ff0 */     /* NOP */
    /* NOP */
    /* 27:6ff1 */     /* NOP */
    /* NOP */
    /* 27:6ff2 */     /* NOP */
    /* NOP */
    /* 27:6ff3 */     /* NOP */
    /* NOP */
    /* 27:6ff4 */     /* NOP */
    /* NOP */
    /* 27:6ff5 */     /* NOP */
    /* NOP */
    /* 27:6ff6 */     /* NOP */
    /* NOP */
    /* 27:6ff7 */     /* NOP */
    /* LD BC,$0101 */
    /* 27:6ff8 */     ctx->bc = 0x0101;
    /* LD BC,$0101 */
    /* 27:6ffb */     ctx->bc = 0x0101;
    /* LD BC,$0001 */
    /* 27:6ffe */     ctx->bc = 0x0001;
    /* NOP */
    /* 27:7001 */     /* NOP */
    /* NOP */
    /* 27:7002 */     /* NOP */
    /* NOP */
    /* 27:7003 */     /* NOP */
    /* NOP */
    /* 27:7004 */     /* NOP */
    /* NOP */
    /* 27:7005 */     /* NOP */
    /* NOP */
    /* 27:7006 */     /* NOP */
    /* NOP */
    /* 27:7007 */     /* NOP */
    /* NOP */
    /* 27:7008 */     /* NOP */
    /* NOP */
    /* 27:7009 */     /* NOP */
    /* NOP */
    /* 27:700a */     /* NOP */
    /* NOP */
    /* 27:700b */     /* NOP */
    /* NOP */
    /* 27:700c */     /* NOP */
    /* NOP */
    /* 27:700d */     /* NOP */
    /* NOP */
    /* 27:700e */     /* NOP */
    /* NOP */
    /* 27:700f */     /* NOP */
    /* NOP */
    /* 27:7010 */     /* NOP */
    /* NOP */
    /* 27:7011 */     /* NOP */
    /* NOP */
    /* 27:7012 */     /* NOP */
    /* NOP */
    /* 27:7013 */     /* NOP */
    /* NOP */
    /* 27:7014 */     /* NOP */
    /* NOP */
    /* 27:7015 */     /* NOP */
    /* NOP */
    /* 27:7016 */     /* NOP */
    /* NOP */
    /* 27:7017 */     /* NOP */
    /* NOP */
    /* 27:7018 */     /* NOP */
    /* NOP */
    /* 27:7019 */     /* NOP */
    /* NOP */
    /* 27:701a */     /* NOP */
    /* NOP */
    /* 27:701b */     /* NOP */
    /* NOP */
    /* 27:701c */     /* NOP */
    /* NOP */
    /* 27:701d */     /* NOP */
    /* NOP */
    /* 27:701e */     /* NOP */
    /* NOP */
    /* 27:701f */     /* NOP */
    /* INC BC */
    /* 27:7020 */     ctx->bc++;
    /* INC BC */
    /* 27:7021 */     ctx->bc++;
    /* INC BC */
    /* 27:7022 */     ctx->bc++;
    /* INC BC */
    /* 27:7023 */     ctx->bc++;
    /* INC BC */
    /* 27:7024 */     ctx->bc++;
    /* INC BC */
    /* 27:7025 */     ctx->bc++;
    /* INC BC */
    /* 27:7026 */     ctx->bc++;
    /* INC BC */
    /* 27:7027 */     ctx->bc++;
    /* INC BC */
    /* 27:7028 */     ctx->bc++;
    /* INC BC */
    /* 27:7029 */     ctx->bc++;
    /* INC BC */
    /* 27:702a */     ctx->bc++;
    /* INC BC */
    /* 27:702b */     ctx->bc++;
    /* INC BC */
    /* 27:702c */     ctx->bc++;
    /* INC BC */
    /* 27:702d */     ctx->bc++;
    /* INC BC */
    /* 27:702e */     ctx->bc++;
    /* INC BC */
    /* 27:702f */     ctx->bc++;
    /* INC B */
    /* 27:7030 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:7031 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:7032 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:7033 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:7034 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:7035 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:7036 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:7037 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:7038 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:7039 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:703a */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:703b */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 27:703c */     /* NOP */
    /* NOP */
    /* 27:703d */     /* NOP */
    /* NOP */
    /* 27:703e */     /* NOP */
    /* NOP */
    /* 27:703f */     /* NOP */
    /* NOP */
    /* 27:7040 */     /* NOP */
    /* NOP */
    /* 27:7041 */     /* NOP */
    /* NOP */
    /* 27:7042 */     /* NOP */
    /* LD BC,$0000 */
    /* 27:7043 */     ctx->bc = 0x0000;
    /* LD BC,$0000 */
    /* 27:7046 */     ctx->bc = 0x0000;
    /* NOP */
    /* 27:7049 */     /* NOP */
    /* NOP */
    /* 27:704a */     /* NOP */
    /* NOP */
    /* 27:704b */     /* NOP */
    /* NOP */
    /* 27:704c */     /* NOP */
    /* NOP */
    /* 27:704d */     /* NOP */
    /* NOP */
    /* 27:704e */     /* NOP */
    /* NOP */
    /* 27:704f */     /* NOP */
    /* NOP */
    /* 27:7050 */     /* NOP */
    /* NOP */
    /* 27:7051 */     /* NOP */
    /* NOP */
    /* 27:7052 */     /* NOP */
    /* NOP */
    /* 27:7053 */     /* NOP */
    /* NOP */
    /* 27:7054 */     /* NOP */
    /* NOP */
    /* 27:7055 */     /* NOP */
    /* NOP */
    /* 27:7056 */     /* NOP */
    /* NOP */
    /* 27:7057 */     /* NOP */
    /* NOP */
    /* 27:7058 */     /* NOP */
    /* NOP */
    /* 27:7059 */     /* NOP */
    /* NOP */
    /* 27:705a */     /* NOP */
    /* NOP */
    /* 27:705b */     /* NOP */
    /* NOP */
    /* 27:705c */     /* NOP */
    /* NOP */
    /* 27:705d */     /* NOP */
    /* NOP */
    /* 27:705e */     /* NOP */
    /* NOP */
    /* 27:705f */     /* NOP */
    /* NOP */
    /* 27:7060 */     /* NOP */
    /* NOP */
    /* 27:7061 */     /* NOP */
    /* NOP */
    /* 27:7062 */     /* NOP */
    /* NOP */
    /* 27:7063 */     /* NOP */
    /* NOP */
    /* 27:7064 */     /* NOP */
    /* NOP */
    /* 27:7065 */     /* NOP */
    /* NOP */
    /* 27:7066 */     /* NOP */
    /* NOP */
    /* 27:7067 */     /* NOP */
    /* NOP */
    /* 27:7068 */     /* NOP */
    /* NOP */
    /* 27:7069 */     /* NOP */
    /* NOP */
    /* 27:706a */     /* NOP */
    /* NOP */
    /* 27:706b */     /* NOP */
    /* NOP */
    /* 27:706c */     /* NOP */
    /* NOP */
    /* 27:706d */     /* NOP */
    /* NOP */
    /* 27:706e */     /* NOP */
    /* NOP */
    /* 27:706f */     /* NOP */
    /* NOP */
    /* 27:7070 */     /* NOP */
    /* NOP */
    /* 27:7071 */     /* NOP */
    /* NOP */
    /* 27:7072 */     /* NOP */
    /* NOP */
    /* 27:7073 */     /* NOP */
    /* NOP */
    /* 27:7074 */     /* NOP */
    /* NOP */
    /* 27:7075 */     /* NOP */
    /* NOP */
    /* 27:7076 */     /* NOP */
    /* NOP */
    /* 27:7077 */     /* NOP */
    /* NOP */
    /* 27:7078 */     /* NOP */
    /* NOP */
    /* 27:7079 */     /* NOP */
    /* NOP */
    /* 27:707a */     /* NOP */
    /* NOP */
    /* 27:707b */     /* NOP */
    /* NOP */
    /* 27:707c */     /* NOP */
    /* NOP */
    /* 27:707d */     /* NOP */
    /* NOP */
    /* 27:707e */     /* NOP */
    /* NOP */
    /* 27:707f */     /* NOP */
    /* NOP */
    /* 27:7080 */     /* NOP */
    /* NOP */
    /* 27:7081 */     /* NOP */
    /* NOP */
    /* 27:7082 */     /* NOP */
    /* NOP */
    /* 27:7083 */     /* NOP */
    /* LD BC,$0101 */
    /* 27:7084 */     ctx->bc = 0x0101;
    /* LD BC,$0000 */
    /* 27:7087 */     ctx->bc = 0x0000;
    /* NOP */
    /* 27:708a */     /* NOP */
    /* NOP */
    /* 27:708b */     /* NOP */
    /* NOP */
    /* 27:708c */     /* NOP */
    /* NOP */
    /* 27:708d */     /* NOP */
    /* NOP */
    /* 27:708e */     /* NOP */
    /* NOP */
    /* 27:708f */     /* NOP */
    /* NOP */
    /* 27:7090 */     /* NOP */
    /* NOP */
    /* 27:7091 */     /* NOP */
    /* NOP */
    /* 27:7092 */     /* NOP */
    /* NOP */
    /* 27:7093 */     /* NOP */
    /* NOP */
    /* 27:7094 */     /* NOP */
    /* NOP */
    /* 27:7095 */     /* NOP */
    /* NOP */
    /* 27:7096 */     /* NOP */
    /* NOP */
    /* 27:7097 */     /* NOP */
    /* NOP */
    /* 27:7098 */     /* NOP */
    /* NOP */
    /* 27:7099 */     /* NOP */
    /* NOP */
    /* 27:709a */     /* NOP */
    /* NOP */
    /* 27:709b */     /* NOP */
    /* NOP */
    /* 27:709c */     /* NOP */
    /* NOP */
    /* 27:709d */     /* NOP */
    /* NOP */
    /* 27:709e */     /* NOP */
    /* NOP */
    /* 27:709f */     /* NOP */
    /* NOP */
    /* 27:70a0 */     /* NOP */
    /* NOP */
    /* 27:70a1 */     /* NOP */
    /* NOP */
    /* 27:70a2 */     /* NOP */
    /* NOP */
    /* 27:70a3 */     /* NOP */
    /* NOP */
    /* 27:70a4 */     /* NOP */
    /* NOP */
    /* 27:70a5 */     /* NOP */
    /* NOP */
    /* 27:70a6 */     /* NOP */
    /* NOP */
    /* 27:70a7 */     /* NOP */
    /* NOP */
    /* 27:70a8 */     /* NOP */
    /* NOP */
    /* 27:70a9 */     /* NOP */
    /* NOP */
    /* 27:70aa */     /* NOP */
    /* NOP */
    /* 27:70ab */     /* NOP */
    /* NOP */
    /* 27:70ac */     /* NOP */
    /* NOP */
    /* 27:70ad */     /* NOP */
    /* NOP */
    /* 27:70ae */     /* NOP */
    /* NOP */
    /* 27:70af */     /* NOP */
    /* NOP */
    /* 27:70b0 */     /* NOP */
    /* NOP */
    /* 27:70b1 */     /* NOP */
    /* NOP */
    /* 27:70b2 */     /* NOP */
    /* NOP */
    /* 27:70b3 */     /* NOP */
    /* NOP */
    /* 27:70b4 */     /* NOP */
    /* NOP */
    /* 27:70b5 */     /* NOP */
    /* NOP */
    /* 27:70b6 */     /* NOP */
    /* NOP */
    /* 27:70b7 */     /* NOP */
    /* NOP */
    /* 27:70b8 */     /* NOP */
    /* NOP */
    /* 27:70b9 */     /* NOP */
    /* NOP */
    /* 27:70ba */     /* NOP */
    /* NOP */
    /* 27:70bb */     /* NOP */
    /* NOP */
    /* 27:70bc */     /* NOP */
    /* NOP */
    /* 27:70bd */     /* NOP */
    /* NOP */
    /* 27:70be */     /* NOP */
    /* NOP */
    /* 27:70bf */     /* NOP */
    /* LD (BC),A */
    /* 27:70c0 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (HL+),A */
    /* 27:70c1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 27:70c1 */     ctx->hl++;
    /* INC BC */
    /* 27:70c2 */     ctx->bc++;
    /* INC HL */
    /* 27:70c3 */     ctx->hl++;
    /* LD BC,$0321 */
    /* 27:70c4 */     ctx->bc = 0x0321;
    /* INC HL */
    /* 27:70c7 */     ctx->hl++;
    /* NOP */
    /* 27:70c8 */     /* NOP */
    /* NOP */
    /* 27:70c9 */     /* NOP */
    /* NOP */
    /* 27:70ca */     /* NOP */
    /* NOP */
    /* 27:70cb */     /* NOP */
    /* NOP */
    /* 27:70cc */     /* NOP */
    /* NOP */
    /* 27:70cd */     /* NOP */
    /* NOP */
    /* 27:70ce */     /* NOP */
    /* NOP */
    /* 27:70cf */     /* NOP */
    /* NOP */
    /* 27:70d0 */     /* NOP */
    /* NOP */
    /* 27:70d1 */     /* NOP */
    /* NOP */
    /* 27:70d2 */     /* NOP */
    /* NOP */
    /* 27:70d3 */     /* NOP */
    /* NOP */
    /* 27:70d4 */     /* NOP */
    /* NOP */
    /* 27:70d5 */     /* NOP */
    /* NOP */
    /* 27:70d6 */     /* NOP */
    /* NOP */
    /* 27:70d7 */     /* NOP */
    /* NOP */
    /* 27:70d8 */     /* NOP */
    /* NOP */
    /* 27:70d9 */     /* NOP */
    /* NOP */
    /* 27:70da */     /* NOP */
    /* NOP */
    /* 27:70db */     /* NOP */
    /* NOP */
    /* 27:70dc */     /* NOP */
    /* NOP */
    /* 27:70dd */     /* NOP */
    /* NOP */
    /* 27:70de */     /* NOP */
    /* NOP */
    /* 27:70df */     /* NOP */
    /* NOP */
    /* 27:70e0 */     /* NOP */
    /* NOP */
    /* 27:70e1 */     /* NOP */
    /* NOP */
    /* 27:70e2 */     /* NOP */
    /* NOP */
    /* 27:70e3 */     /* NOP */
    /* NOP */
    /* 27:70e4 */     /* NOP */
    /* NOP */
    /* 27:70e5 */     /* NOP */
    /* NOP */
    /* 27:70e6 */     /* NOP */
    /* NOP */
    /* 27:70e7 */     /* NOP */
    /* NOP */
    /* 27:70e8 */     /* NOP */
    /* NOP */
    /* 27:70e9 */     /* NOP */
    /* NOP */
    /* 27:70ea */     /* NOP */
    /* NOP */
    /* 27:70eb */     /* NOP */
    /* NOP */
    /* 27:70ec */     /* NOP */
    /* NOP */
    /* 27:70ed */     /* NOP */
    /* NOP */
    /* 27:70ee */     /* NOP */
    /* NOP */
    /* 27:70ef */     /* NOP */
    /* NOP */
    /* 27:70f0 */     /* NOP */
    /* NOP */
    /* 27:70f1 */     /* NOP */
    /* NOP */
    /* 27:70f2 */     /* NOP */
    /* NOP */
    /* 27:70f3 */     /* NOP */
    /* LD BC,$0101 */
    /* 27:70f4 */     ctx->bc = 0x0101;
    /* NOP */
    /* 27:70f7 */     /* NOP */
    /* LD BC,$0100 */
    /* 27:70f8 */     ctx->bc = 0x0100;
    /* NOP */
    /* 27:70fb */     /* NOP */
    /* LD BC,$0001 */
    /* 27:70fc */     ctx->bc = 0x0001;
    /* NOP */
    /* 27:70ff */     /* NOP */
    /* NOP */
    /* 27:7100 */     /* NOP */
    /* NOP */
    /* 27:7101 */     /* NOP */
    /* NOP */
    /* 27:7102 */     /* NOP */
    /* NOP */
    /* 27:7103 */     /* NOP */
    /* LD BC,$0001 */
    /* 27:7104 */     ctx->bc = 0x0001;
    /* LD BC,$0100 */
    /* 27:7107 */     ctx->bc = 0x0100;
    /* NOP */
    /* 27:710a */     /* NOP */
    /* LD BC,$0202 */
    /* 27:710b */     ctx->bc = 0x0202;
    /* LD (BC),A */
    /* 27:710e */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 27:710f */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0101 */
    /* 27:7110 */     ctx->bc = 0x0101;
    /* LD BC,$0101 */
    /* 27:7113 */     ctx->bc = 0x0101;
    /* LD BC,$0701 */
    /* 27:7116 */     ctx->bc = 0x0701;
    /* RLCA */
    /* 27:7119 */     gb_rlca(ctx);
    /* RLCA */
    /* 27:711a */     gb_rlca(ctx);
    /* RLCA */
    /* 27:711b */     gb_rlca(ctx);
    /* RLCA */
    /* 27:711c */     gb_rlca(ctx);
    /* RLCA */
    /* 27:711d */     gb_rlca(ctx);
    /* RLCA */
    /* 27:711e */     gb_rlca(ctx);
    /* RLCA */
    /* 27:711f */     gb_rlca(ctx);
    /* LD (BC),A */
    /* 27:7120 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 27:7121 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 27:7122 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 27:7123 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 27:7124 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 27:7125 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 27:7126 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 27:7127 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 27:7128 */     ctx->bc++;
    /* INC BC */
    /* 27:7129 */     ctx->bc++;
    /* INC BC */
    /* 27:712a */     ctx->bc++;
    /* INC BC */
    /* 27:712b */     ctx->bc++;
    /* NOP */
    /* 27:712c */     /* NOP */
    /* NOP */
    /* 27:712d */     /* NOP */
    /* NOP */
    /* 27:712e */     /* NOP */
    /* NOP */
    /* 27:712f */     /* NOP */
    /* NOP */
    /* 27:7130 */     /* NOP */
    /* NOP */
    /* 27:7131 */     /* NOP */
    /* NOP */
    /* 27:7132 */     /* NOP */
    /* NOP */
    /* 27:7133 */     /* NOP */
    /* NOP */
    /* 27:7134 */     /* NOP */
    /* NOP */
    /* 27:7135 */     /* NOP */
    /* NOP */
    /* 27:7136 */     /* NOP */
    /* NOP */
    /* 27:7137 */     /* NOP */
    /* NOP */
    /* 27:7138 */     /* NOP */
    /* NOP */
    /* 27:7139 */     /* NOP */
    /* NOP */
    /* 27:713a */     /* NOP */
    /* NOP */
    /* 27:713b */     /* NOP */
    /* NOP */
    /* 27:713c */     /* NOP */
    /* NOP */
    /* 27:713d */     /* NOP */
    /* NOP */
    /* 27:713e */     /* NOP */
    /* NOP */
    /* 27:713f */     /* NOP */
    /* NOP */
    /* 27:7140 */     /* NOP */
    /* NOP */
    /* 27:7141 */     /* NOP */
    /* NOP */
    /* 27:7142 */     /* NOP */
    /* NOP */
    /* 27:7143 */     /* NOP */
    /* NOP */
    /* 27:7144 */     /* NOP */
    /* NOP */
    /* 27:7145 */     /* NOP */
    /* NOP */
    /* 27:7146 */     /* NOP */
    /* NOP */
    /* 27:7147 */     /* NOP */
    /* NOP */
    /* 27:7148 */     /* NOP */
    /* NOP */
    /* 27:7149 */     /* NOP */
    /* NOP */
    /* 27:714a */     /* NOP */
    /* NOP */
    /* 27:714b */     /* NOP */
    /* NOP */
    /* 27:714c */     /* NOP */
    /* NOP */
    /* 27:714d */     /* NOP */
    /* NOP */
    /* 27:714e */     /* NOP */
    /* NOP */
    /* 27:714f */     /* NOP */
    /* NOP */
    /* 27:7150 */     /* NOP */
    /* NOP */
    /* 27:7151 */     /* NOP */
    /* NOP */
    /* 27:7152 */     /* NOP */
    /* NOP */
    /* 27:7153 */     /* NOP */
    /* NOP */
    /* 27:7154 */     /* NOP */
    /* NOP */
    /* 27:7155 */     /* NOP */
    /* NOP */
    /* 27:7156 */     /* NOP */
    /* NOP */
    /* 27:7157 */     /* NOP */
    /* INC BC */
    /* 27:7158 */     ctx->bc++;
    /* INC BC */
    /* 27:7159 */     ctx->bc++;
    /* INC BC */
    /* 27:715a */     ctx->bc++;
    /* INC BC */
    /* 27:715b */     ctx->bc++;
    /* LD (BC),A */
    /* 27:715c */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 27:715d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 27:715e */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 27:715f */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RLCA */
    /* 27:7160 */     gb_rlca(ctx);
    /* RLCA */
    /* 27:7161 */     gb_rlca(ctx);
    /* RLCA */
    /* 27:7162 */     gb_rlca(ctx);
    /* RLCA */
    /* 27:7163 */     gb_rlca(ctx);
    /* NOP */
    /* 27:7164 */     /* NOP */
    /* NOP */
    /* 27:7165 */     /* NOP */
    /* NOP */
    /* 27:7166 */     /* NOP */
    /* NOP */
    /* 27:7167 */     /* NOP */
    /* NOP */
    /* 27:7168 */     /* NOP */
    /* NOP */
    /* 27:7169 */     /* NOP */
    /* NOP */
    /* 27:716a */     /* NOP */
    /* NOP */
    /* 27:716b */     /* NOP */
    /* NOP */
    /* 27:716c */     /* NOP */
    /* NOP */
    /* 27:716d */     /* NOP */
    /* NOP */
    /* 27:716e */     /* NOP */
    /* NOP */
    /* 27:716f */     /* NOP */
    /* INC BC */
    /* 27:7170 */     ctx->bc++;
    /* INC BC */
    /* 27:7171 */     ctx->bc++;
    /* INC BC */
    /* 27:7172 */     ctx->bc++;
    /* INC BC */
    /* 27:7173 */     ctx->bc++;
    /* RLCA */
    /* 27:7174 */     gb_rlca(ctx);
    /* RLCA */
    /* 27:7175 */     gb_rlca(ctx);
    /* NOP */
    /* 27:7176 */     /* NOP */
    /* NOP */
    /* 27:7177 */     /* NOP */
    /* RLCA */
    /* 27:7178 */     gb_rlca(ctx);
    /* RLCA */
    /* 27:7179 */     gb_rlca(ctx);
    /* NOP */
    /* 27:717a */     /* NOP */
    /* NOP */
    /* 27:717b */     /* NOP */
    /* INC BC */
    /* 27:717c */     ctx->bc++;
    /* INC BC */
    /* 27:717d */     ctx->bc++;
    /* INC BC */
    /* 27:717e */     ctx->bc++;
    /* INC BC */
    /* 27:717f */     ctx->bc++;
    /* INC BC */
    /* 27:7180 */     ctx->bc++;
    /* INC BC */
    /* 27:7181 */     ctx->bc++;
    /* INC BC */
    /* 27:7182 */     ctx->bc++;
    /* INC BC */
    /* 27:7183 */     ctx->bc++;
    /* INC BC */
    /* 27:7184 */     ctx->bc++;
    /* INC BC */
    /* 27:7185 */     ctx->bc++;
    /* INC BC */
    /* 27:7186 */     ctx->bc++;
    /* INC BC */
    /* 27:7187 */     ctx->bc++;
    /* INC BC */
    /* 27:7188 */     ctx->bc++;
    /* INC BC */
    /* 27:7189 */     ctx->bc++;
    /* INC BC */
    /* 27:718a */     ctx->bc++;
    /* INC BC */
    /* 27:718b */     ctx->bc++;
    /* RLCA */
    /* 27:718c */     gb_rlca(ctx);
    /* RLCA */
    /* 27:718d */     gb_rlca(ctx);
    /* RLCA */
    /* 27:718e */     gb_rlca(ctx);
    /* RLCA */
    /* 27:718f */     gb_rlca(ctx);
    /* INC BC */
    /* 27:7190 */     ctx->bc++;
    /* INC BC */
    /* 27:7191 */     ctx->bc++;
    /* INC BC */
    /* 27:7192 */     ctx->bc++;
    /* INC BC */
    /* 27:7193 */     ctx->bc++;
    /* NOP */
    /* 27:7194 */     /* NOP */
    /* NOP */
    /* 27:7195 */     /* NOP */
    /* NOP */
    /* 27:7196 */     /* NOP */
    /* NOP */
    /* 27:7197 */     /* NOP */
    /* NOP */
    /* 27:7198 */     /* NOP */
    /* NOP */
    /* 27:7199 */     /* NOP */
    /* NOP */
    /* 27:719a */     /* NOP */
    /* NOP */
    /* 27:719b */     /* NOP */
    /* NOP */
    /* 27:719c */     /* NOP */
    /* NOP */
    /* 27:719d */     /* NOP */
    /* NOP */
    /* 27:719e */     /* NOP */
    /* NOP */
    /* 27:719f */     /* NOP */
    /* LD BC,$0301 */
    /* 27:71a0 */     ctx->bc = 0x0301;
    /* INC BC */
    /* 27:71a3 */     ctx->bc++;
    /* INC B */
    /* 27:71a4 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:71a5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:71a6 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:71a7 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 27:71a8 */     ctx->bc++;
    /* INC BC */
    /* 27:71a9 */     ctx->bc++;
    /* LD BC,$0001 */
    /* 27:71aa */     ctx->bc = 0x0001;
    /* NOP */
    /* 27:71ad */     /* NOP */
    /* NOP */
    /* 27:71ae */     /* NOP */
    /* NOP */
    /* 27:71af */     /* NOP */
    /* LD B,$26 */
    /* 27:71b0 */     ctx->b = 0x26;
    /* LD B,$06 */
    /* 27:71b2 */     ctx->b = 0x06;
    /* LD BC,$0103 */
    /* 27:71b4 */     ctx->bc = 0x0103;
    /* INC BC */
    /* 27:71b7 */     ctx->bc++;
    /* INC BC */
    /* 27:71b8 */     ctx->bc++;
    /* LD BC,$0103 */
    /* 27:71b9 */     ctx->bc = 0x0103;
    /* NOP */
    /* 27:71bc */     /* NOP */
    /* NOP */
    /* 27:71bd */     /* NOP */
    /* NOP */
    /* 27:71be */     /* NOP */
    /* NOP */
    /* 27:71bf */     /* NOP */
    /* LD BC,$0101 */
    /* 27:71c0 */     ctx->bc = 0x0101;
    /* LD BC,$2303 */
    /* 27:71c3 */     ctx->bc = 0x2303;
    /* INC BC */
    /* 27:71c6 */     ctx->bc++;
    /* INC HL */
    /* 27:71c7 */     ctx->hl++;
    /* LD BC,$0101 */
    /* 27:71c8 */     ctx->bc = 0x0101;
    /* LD BC,$0101 */
    /* 27:71cb */     ctx->bc = 0x0101;
    /* LD BC,$0001 */
    /* 27:71ce */     ctx->bc = 0x0001;
    /* NOP */
    /* 27:71d1 */     /* NOP */
    /* NOP */
    /* 27:71d2 */     /* NOP */
    /* NOP */
    /* 27:71d3 */     /* NOP */
    /* INC B */
    /* 27:71d4 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:71d5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:71d6 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:71d7 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 27:71d8 */     ctx->bc++;
    /* INC BC */
    /* 27:71d9 */     ctx->bc++;
    /* INC BC */
    /* 27:71da */     ctx->bc++;
    /* INC BC */
    /* 27:71db */     ctx->bc++;
    /* LD BC,$0001 */
    /* 27:71dc */     ctx->bc = 0x0001;
    /* NOP */
    /* 27:71df */     /* NOP */
    /* INC BC */
    /* 27:71e0 */     ctx->bc++;
    /* INC BC */
    /* 27:71e1 */     ctx->bc++;
    /* INC BC */
    /* 27:71e2 */     ctx->bc++;
    /* INC BC */
    /* 27:71e3 */     ctx->bc++;
    /* INC B */
    /* 27:71e4 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:71e5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:71e6 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:71e7 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 27:71e8 */     ctx->bc++;
    /* LD BC,$0103 */
    /* 27:71e9 */     ctx->bc = 0x0103;
    /* INC B */
    /* 27:71ec */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:71ed */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:71ee */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:71ef */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:71f0 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:71f1 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:71f2 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:71f3 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:71f4 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:71f5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:71f6 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:71f7 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:71f8 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:71f9 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:71fa */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:71fb */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:71fc */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:71fd */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:71fe */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:71ff */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 27:7200 */     ctx->bc++;
    /* NOP */
    /* 27:7201 */     /* NOP */
    /* INC BC */
    /* 27:7202 */     ctx->bc++;
    /* NOP */
    /* 27:7203 */     /* NOP */
    /* INC BC */
    /* 27:7204 */     ctx->bc++;
    /* LD BC,$0103 */
    /* 27:7205 */     ctx->bc = 0x0103;
    /* LD BC,$0103 */
    /* 27:7208 */     ctx->bc = 0x0103;
    /* INC BC */
    /* 27:720b */     ctx->bc++;
    /* NOP */
    /* 27:720c */     /* NOP */
    /* INC BC */
    /* 27:720d */     ctx->bc++;
    /* NOP */
    /* 27:720e */     /* NOP */
    /* INC BC */
    /* 27:720f */     ctx->bc++;
    /* LD BC,$0103 */
    /* 27:7210 */     ctx->bc = 0x0103;
    /* INC BC */
    /* 27:7213 */     ctx->bc++;
    /* LD B,$06 */
    /* 27:7214 */     ctx->b = 0x06;
    /* LD B,$06 */
    /* 27:7216 */     ctx->b = 0x06;
    /* LD H,$26 */
    /* 27:7218 */     ctx->h = 0x26;
    /* LD H,$26 */
    /* 27:721a */     ctx->h = 0x26;
    /* LD B,(HL) */
    /* 27:721c */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD B,$46 */
    /* 27:721d */     ctx->b = 0x46;
    /* LD B,(HL) */
    /* 27:721f */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD H,$66 */
    /* 27:7220 */     ctx->h = 0x66;
    ctx->pc = 0x7222;
    gb_tick(ctx, 3328);
    if (ctx->stopped) return;
loc_7222:
    /* LD H,(HL) */
    /* 27:7222 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,(HL) */
    /* 27:7223 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD B,$26 */
    /* 27:7224 */     ctx->b = 0x26;
    /* LD H,$26 */
    /* 27:7226 */     ctx->h = 0x26;
    /* LD H,(HL) */
    /* 27:7228 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,(HL) */
    /* 27:7229 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD B,(HL) */
    /* 27:722a */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD H,(HL) */
    /* 27:722b */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD B,(HL) */
    /* 27:722c */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD H,$46 */
    /* 27:722d */     ctx->h = 0x46;
    /* LD H,$06 */
    /* 27:722f */     ctx->h = 0x06;
    /* LD H,(HL) */
    /* 27:7231 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD B,$66 */
    /* 27:7232 */     ctx->b = 0x66;
    /* LD B,$26 */
    /* 27:7234 */     ctx->b = 0x26;
    /* LD B,(HL) */
    /* 27:7236 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD H,(HL) */
    /* 27:7237 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD B,(HL) */
    /* 27:7238 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD H,(HL) */
    /* 27:7239 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD B,(HL) */
    /* 27:723a */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD H,(HL) */
    /* 27:723b */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD B,$06 */
    /* 27:723c */     ctx->b = 0x06;
    /* LD B,$06 */
    /* 27:723e */     ctx->b = 0x06;
    ctx->pc = 0x7240;
    gb_tick(ctx, 176);
    if (ctx->stopped) return;
loc_7240:
    /* PUSH BC */
    /* 27:7240 */     gb_push16(ctx, ctx->bc);
    /* PUSH HL */
    /* 27:7241 */     gb_push16(ctx, ctx->hl);
    /* LD A,($c3c0) */
    /* 27:7242 */     ctx->a = gb_read8(ctx, 0xc3c0);
    /* LD E,A */
    /* 27:7245 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 27:7246 */     ctx->d = 0x00;
    /* LD HL,$c000 */
    /* 27:7248 */     ctx->hl = 0xc000;
    /* ADD HL,DE */
    /* 27:724b */     gb_add16(ctx, ctx->de);
    /* LD D,H */
    /* 27:724c */     ctx->d = ctx->h;
    /* LD E,L */
    /* 27:724d */     ctx->e = ctx->l;
    /* POP HL */
    /* 27:724e */     ctx->hl = gb_pop16(ctx);
    /* LD A,C */
    /* 27:724f */     ctx->a = ctx->c;
    /* SRL r */
    /* 27:7250 */     ctx->a = gb_srl(ctx, ctx->a);
    /* SRL r */
    /* 27:7252 */     ctx->a = gb_srl(ctx, ctx->a);
    /* LD C,A */
    /* 27:7254 */     ctx->c = ctx->a;
    ctx->pc = 0x7255;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
loc_7255:
    /* LDH A,($FF00+$ec) */
    /* 27:7255 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,(HL) */
    /* 27:7257 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (DE),A */
    /* 27:7258 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 27:7259 */     ctx->de++;
    /* INC HL */
    /* 27:725a */     ctx->hl++;
    /* LDH A,($FF00+$ee) */
    /* 27:725b */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,(HL) */
    /* 27:725d */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (DE),A */
    /* 27:725e */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 27:725f */     ctx->de++;
    /* INC HL */
    /* 27:7260 */     ctx->hl++;
    /* LD A,(HL+) */
    /* 27:7261 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:7261 */     ctx->hl++;
    /* LD (DE),A */
    /* 27:7262 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 27:7263 */     ctx->de++;
    /* LD A,(HL+) */
    /* 27:7264 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:7264 */     ctx->hl++;
    /* LD (DE),A */
    /* 27:7265 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 27:7266 */     ctx->de++;
    /* DEC C */
    /* 27:7267 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-21 */
    /* 27:7268 */     if (!ctx->f_z) {
        ctx->pc = 0x7255;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x726a;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
loc_726a:
    /* POP BC */
    /* 27:726a */     ctx->bc = gb_pop16(ctx);
    /* LD A,($c3c0) */
    /* 27:726b */     ctx->a = gb_read8(ctx, 0xc3c0);
    /* ADD A,C */
    /* 27:726e */     gb_add8(ctx, ctx->c);
    /* CP $a0 */
    /* 27:726f */     gb_cp8(ctx, 0xa0);
    /* JR C,1 */
    /* 27:7271 */     if (ctx->f_c) {
        ctx->pc = 0x7274;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7273;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7273:
    /* XOR A */
    /* 27:7273 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x7274;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7274:
    /* LD ($c3c0),A */
    /* 27:7274 */     gb_write8(ctx, 0xc3c0, ctx->a);
    /* LD A,($c123) */
    /* 27:7277 */     ctx->a = gb_read8(ctx, 0xc123);
    /* LD C,A */
    /* 27:727a */     ctx->c = ctx->a;
    /* RET */
    /* 27:727b */     gb_ret(ctx);
    gb_tick(ctx, 52);
    return;
}

/* Function at 27:727d */
void func_27_727d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x727d: goto loc_727d;
        case 0x72b6: goto loc_72b6;
        case 0x72c0: goto loc_72c0;
        case 0x72de: goto loc_72de;
        case 0x72ec: goto loc_72ec;
        case 0x72f5: goto loc_72f5;
        case 0x72f8: goto loc_72f8;
        case 0x72fd: goto loc_72fd;
        default: break;
    }

loc_727d:
    /* LD ($020f),SP */
    /* 27:727d */     gb_write16(ctx, 0x020f, ctx->sp);
    /* NOP */
    /* 27:7280 */     /* NOP */
    /* STOP */
    /* 27:7281 */     gb_stop(ctx);
    /* LD (BC),A */
    /* 27:7283 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 27:7284 */     /* NOP */
    /* JR 47 */
    /* 27:7285 */     gb_tick(ctx, 12);
    ctx->pc = 0x72b6; return;
loc_72b6:
    /* LD D,D */
    /* 27:72b6 */     ctx->d = ctx->d;
    /* INC BC */
    /* 27:72b7 */     ctx->bc++;
    /* LD ($6818),SP */
    /* 27:72b8 */     gb_write16(ctx, 0x6818, ctx->sp);
    /* INC BC */
    /* 27:72bb */     ctx->bc++;
    /* LD ($6920),SP */
    /* 27:72bc */     gb_write16(ctx, 0x6920, ctx->sp);
    /* NOP */
    /* 27:72bf */     /* NOP */
    ctx->pc = 0x72c0;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_72c0:
    /* STOP */
    /* 27:72c0 */     gb_stop(ctx);
    /* LD H,C */
    /* 27:72c2 */     ctx->h = ctx->c;
    /* INC BC */
    /* 27:72c3 */     ctx->bc++;
    /* STOP */
    /* 27:72c4 */     gb_stop(ctx);
    /* LD H,E */
    /* 27:72c6 */     ctx->h = ctx->e;
    /* NOP */
    /* 27:72c7 */     /* NOP */
    /* STOP */
    /* 27:72c8 */     gb_stop(ctx);
    /* LD H,L */
    /* 27:72ca */     ctx->h = ctx->l;
    /* NOP */
    /* 27:72cb */     /* NOP */
    /* NOP */
    /* 27:72cc */     /* NOP */
    /* LD ($010e),SP */
    /* 27:72cd */     gb_write16(ctx, 0x010e, ctx->sp);
    /* NOP */
    /* 27:72d0 */     /* NOP */
    /* STOP */
    /* 27:72d1 */     gb_stop(ctx);
    /* LD BC,$0008 */
    /* 27:72d3 */     ctx->bc = 0x0008;
    /* LD H,B */
    /* 27:72d6 */     ctx->h = ctx->b;
    /* LD (BC),A */
    /* 27:72d7 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD ($6208),SP */
    /* 27:72d8 */     gb_write16(ctx, 0x6208, ctx->sp);
    /* LD BC,$1008 */
    /* 27:72db */     ctx->bc = 0x1008;
    ctx->pc = 0x72de;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
loc_72de:
    /* LD D,H */
    /* 27:72de */     ctx->d = ctx->h;
    /* LD BC,$1808 */
    /* 27:72df */     ctx->bc = 0x1808;
    /* LD H,H */
    /* 27:72e2 */     ctx->h = ctx->h;
    /* LD BC,$cc21 */
    /* 27:72e3 */     ctx->bc = 0xcc21;
    /* LD (HL),D */
    /* 27:72e6 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD C,$18 */
    /* 27:72e7 */     ctx->c = 0x18;
    /* CALL $7240 */
    /* 27:72e9 */     gb_push16(ctx, 0x72ec);
    ctx->pc = 0x7240;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_72ec:
    /* LD HL,$727c */
    /* 27:72ec */     ctx->hl = 0x727c;
    /* LDH A,($FF00+$e7) */
    /* 27:72ef */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $10 */
    /* 27:72f1 */     gb_and8(ctx, 0x10);
    /* JR Z,3 */
    /* 27:72f3 */     if (ctx->f_z) {
        ctx->pc = 0x72f8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x72f5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_72f5:
    /* LD HL,$72a4 */
    /* 27:72f5 */     ctx->hl = 0x72a4;
    ctx->pc = 0x72f8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_72f8:
    /* LD C,$28 */
    /* 27:72f8 */     ctx->c = 0x28;
    /* CALL $7240 */
    /* 27:72fa */     gb_push16(ctx, 0x72fd);
    ctx->pc = 0x7240;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_72fd:
    /* RET */
    /* 27:72fd */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 27:729d */
void func_27_729d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x729d: goto loc_729d;
        case 0x72de: goto loc_72de;
        case 0x72ec: goto loc_72ec;
        case 0x72f5: goto loc_72f5;
        case 0x72f8: goto loc_72f8;
        case 0x72fd: goto loc_72fd;
        default: break;
    }

loc_729d:
    /* LD ($0053),SP */
    /* 27:729d */     gb_write16(ctx, 0x0053, ctx->sp);
    /* STOP */
    /* 27:72a0 */     gb_stop(ctx);
    /* LD D,L */
    /* 27:72a2 */     ctx->d = ctx->l;
    /* NOP */
    /* 27:72a3 */     /* NOP */
    /* NOP */
    /* 27:72a4 */     /* NOP */
    /* LD ($020f),SP */
    /* 27:72a5 */     gb_write16(ctx, 0x020f, ctx->sp);
    /* NOP */
    /* 27:72a8 */     /* NOP */
    /* STOP */
    /* 27:72a9 */     gb_stop(ctx);
    /* LD (BC),A */
    /* 27:72ab */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 27:72ac */     /* NOP */
    /* JR 47 */
    /* 27:72ad */     gb_tick(ctx, 12);
    ctx->pc = 0x72de; return;
loc_72de:
    /* LD D,H */
    /* 27:72de */     ctx->d = ctx->h;
    /* LD BC,$1808 */
    /* 27:72df */     ctx->bc = 0x1808;
    /* LD H,H */
    /* 27:72e2 */     ctx->h = ctx->h;
    /* LD BC,$cc21 */
    /* 27:72e3 */     ctx->bc = 0xcc21;
    /* LD (HL),D */
    /* 27:72e6 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD C,$18 */
    /* 27:72e7 */     ctx->c = 0x18;
    /* CALL $7240 */
    /* 27:72e9 */     gb_push16(ctx, 0x72ec);
    ctx->pc = 0x7240;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_72ec:
    /* LD HL,$727c */
    /* 27:72ec */     ctx->hl = 0x727c;
    /* LDH A,($FF00+$e7) */
    /* 27:72ef */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $10 */
    /* 27:72f1 */     gb_and8(ctx, 0x10);
    /* JR Z,3 */
    /* 27:72f3 */     if (ctx->f_z) {
        ctx->pc = 0x72f8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x72f5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_72f5:
    /* LD HL,$72a4 */
    /* 27:72f5 */     ctx->hl = 0x72a4;
    ctx->pc = 0x72f8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_72f8:
    /* LD C,$28 */
    /* 27:72f8 */     ctx->c = 0x28;
    /* CALL $7240 */
    /* 27:72fa */     gb_push16(ctx, 0x72fd);
    ctx->pc = 0x7240;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_72fd:
    /* RET */
    /* 27:72fd */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 27:7300 */
void func_27_7300(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7300: goto loc_7300;
        case 0x7312: goto loc_7312;
        case 0x7315: goto loc_7315;
        case 0x731a: goto loc_731a;
        default: break;
    }

loc_7300:
    /* LD E,D */
    /* 27:7300 */     ctx->e = ctx->d;
    /* INC BC */
    /* 27:7301 */     ctx->bc++;
    /* NOP */
    /* 27:7302 */     /* NOP */
    /* NOP */
    /* 27:7303 */     /* NOP */
    /* LD L,D */
    /* 27:7304 */     ctx->l = ctx->d;
    /* INC BC */
    /* 27:7305 */     ctx->bc++;
    /* LD DE,$c200 */
    /* 27:7306 */     ctx->de = 0xc200;
    /* ADD HL,BC */
    /* 27:7309 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 27:730a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $28 */
    /* 27:730b */     gb_cp8(ctx, 0x28);
    /* LD HL,$72fe */
    /* 27:730d */     ctx->hl = 0x72fe;
    /* JR Z,3 */
    /* 27:7310 */     if (ctx->f_z) {
        ctx->pc = 0x7315;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7312;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_7312:
    /* LD HL,$7302 */
    /* 27:7312 */     ctx->hl = 0x7302;
    ctx->pc = 0x7315;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7315:
    /* LD C,$04 */
    /* 27:7315 */     ctx->c = 0x04;
    /* CALL $7240 */
    /* 27:7317 */     gb_push16(ctx, 0x731a);
    ctx->pc = 0x7240;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_731a:
    /* RET */
    /* 27:731a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 27:732d */
void func_27_732d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x732d: goto loc_732d;
        case 0x7357: goto loc_7357;
        case 0x735e: goto loc_735e;
        case 0x7361: goto loc_7361;
        case 0x7366: goto loc_7366;
        default: break;
    }

loc_732d:
    /* LD H,H */
    /* 27:732d */     ctx->h = ctx->h;
    /* INC H */
    /* 27:732e */     ctx->h = gb_inc8(ctx, ctx->h);
    /* NOP */
    /* 27:732f */     /* NOP */
    /* LD ($2454),SP */
    /* 27:7330 */     gb_write16(ctx, 0x2454, ctx->sp);
    /* LD ($6500),SP */
    /* 27:7333 */     gb_write16(ctx, 0x6500, ctx->sp);
    /* INC H */
    /* 27:7336 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD ($5508),SP */
    /* 27:7337 */     gb_write16(ctx, 0x5508, ctx->sp);
    /* INC H */
    /* 27:733a */     ctx->h = gb_inc8(ctx, ctx->h);
    /* NOP */
    /* 27:733b */     /* NOP */
    /* NOP */
    /* 27:733c */     /* NOP */
    /* LD L,(HL) */
    /* 27:733d */     ctx->l = gb_read8(ctx, ctx->hl);
    /* INC B */
    /* 27:733e */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 27:733f */     /* NOP */
    /* LD ($047e),SP */
    /* 27:7340 */     gb_write16(ctx, 0x047e, ctx->sp);
    /* LD ($6f00),SP */
    /* 27:7343 */     gb_write16(ctx, 0x6f00, ctx->sp);
    /* INC B */
    /* 27:7346 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD ($7f08),SP */
    /* 27:7347 */     gb_write16(ctx, 0x7f08, ctx->sp);
    /* INC B */
    /* 27:734a */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD HL,$c200 */
    /* 27:734b */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 27:734e */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 27:734f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $18 */
    /* 27:7350 */     gb_cp8(ctx, 0x18);
    /* LD HL,$733b */
    /* 27:7352 */     ctx->hl = 0x733b;
    /* JR Z,10 */
    /* 27:7355 */     if (ctx->f_z) {
        ctx->pc = 0x7361;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7357;
    gb_tick(ctx, 228);
    if (ctx->stopped) return;
loc_7357:
    /* LD HL,$731b */
    /* 27:7357 */     ctx->hl = 0x731b;
    /* CP $68 */
    /* 27:735a */     gb_cp8(ctx, 0x68);
    /* JR Z,3 */
    /* 27:735c */     if (ctx->f_z) {
        ctx->pc = 0x7361;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x735e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_735e:
    /* LD HL,$732b */
    /* 27:735e */     ctx->hl = 0x732b;
    ctx->pc = 0x7361;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7361:
    /* LD C,$10 */
    /* 27:7361 */     ctx->c = 0x10;
    /* CALL $7240 */
    /* 27:7363 */     gb_push16(ctx, 0x7366);
    ctx->pc = 0x7240;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7366:
    /* RET */
    /* 27:7366 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 27:73b3 */
void func_27_73b3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x73b3: goto loc_73b3;
        case 0x73b8: goto loc_73b8;
        case 0x73c8: goto loc_73c8;
        case 0x73e9: goto loc_73e9;
        case 0x7403: goto loc_7403;
        case 0x746b: goto loc_746b;
        case 0x74bf: goto loc_74bf;
        case 0x74c3: goto loc_74c3;
        case 0x74ef: goto loc_74ef;
        case 0x750c: goto loc_750c;
        case 0x750d: goto loc_750d;
        case 0x750e: goto loc_750e;
        case 0x7511: goto loc_7511;
        case 0x7513: goto loc_7513;
        case 0x7517: goto loc_7517;
        case 0x7519: goto loc_7519;
        case 0x7523: goto loc_7523;
        case 0x7527: goto loc_7527;
        case 0x7528: goto loc_7528;
        case 0x752c: goto loc_752c;
        case 0x7535: goto loc_7535;
        case 0x753c: goto loc_753c;
        case 0x7540: goto loc_7540;
        case 0x7544: goto loc_7544;
        case 0x7548: goto loc_7548;
        case 0x754c: goto loc_754c;
        case 0x7550: goto loc_7550;
        case 0x7553: goto loc_7553;
        case 0x7554: goto loc_7554;
        case 0x7555: goto loc_7555;
        case 0x7557: goto loc_7557;
        case 0x7559: goto loc_7559;
        case 0x7564: goto loc_7564;
        case 0x756c: goto loc_756c;
        case 0x757b: goto loc_757b;
        case 0x757c: goto loc_757c;
        case 0x7580: goto loc_7580;
        case 0x7584: goto loc_7584;
        case 0x7591: goto loc_7591;
        case 0x7598: goto loc_7598;
        case 0x759c: goto loc_759c;
        case 0x75a5: goto loc_75a5;
        case 0x75a8: goto loc_75a8;
        case 0x75ac: goto loc_75ac;
        case 0x75b0: goto loc_75b0;
        case 0x75b8: goto loc_75b8;
        case 0x75bb: goto loc_75bb;
        case 0x75bc: goto loc_75bc;
        case 0x75bd: goto loc_75bd;
        case 0x75c0: goto loc_75c0;
        case 0x75c1: goto loc_75c1;
        case 0x75c7: goto loc_75c7;
        case 0x75cc: goto loc_75cc;
        case 0x75cf: goto loc_75cf;
        case 0x75d1: goto loc_75d1;
        case 0x75d4: goto loc_75d4;
        case 0x75e4: goto loc_75e4;
        case 0x75e8: goto loc_75e8;
        case 0x75f0: goto loc_75f0;
        case 0x75f7: goto loc_75f7;
        case 0x75fd: goto loc_75fd;
        case 0x7604: goto loc_7604;
        case 0x7608: goto loc_7608;
        case 0x7618: goto loc_7618;
        case 0x761c: goto loc_761c;
        case 0x7624: goto loc_7624;
        case 0x7627: goto loc_7627;
        case 0x7628: goto loc_7628;
        case 0x7629: goto loc_7629;
        case 0x762c: goto loc_762c;
        case 0x762d: goto loc_762d;
        case 0x7633: goto loc_7633;
        case 0x7638: goto loc_7638;
        case 0x7640: goto loc_7640;
        case 0x7650: goto loc_7650;
        case 0x7654: goto loc_7654;
        case 0x765c: goto loc_765c;
        case 0x7675: goto loc_7675;
        case 0x7e09: goto loc_7e09;
        case 0x7e0e: goto loc_7e0e;
        case 0x7e16: goto loc_7e16;
        case 0x7e1e: goto loc_7e1e;
        case 0x7e26: goto loc_7e26;
        case 0x7e29: goto loc_7e29;
        case 0x7e2e: goto loc_7e2e;
        case 0x7e36: goto loc_7e36;
        case 0x7e3e: goto loc_7e3e;
        case 0x7e55: goto loc_7e55;
        case 0x7e7d: goto loc_7e7d;
        case 0x7e86: goto loc_7e86;
        default: break;
    }

loc_73b3:
    /* LD ($7b08),SP */
    /* 27:73b3 */     gb_write16(ctx, 0x7b08, ctx->sp);
    /* JR NZ,0 */
    /* 27:73b6 */     if (!ctx->f_z) {
        ctx->pc = 0x73b8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x73b8;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_73b8:
    /* NOP */
    /* 27:73b8 */     /* NOP */
    /* LD A,H */
    /* 27:73b9 */     ctx->a = ctx->h;
    /* NOP */
    /* 27:73ba */     /* NOP */
    /* NOP */
    /* 27:73bb */     /* NOP */
    /* LD ($207c),SP */
    /* 27:73bc */     gb_write16(ctx, 0x207c, ctx->sp);
    /* LD ($7d00),SP */
    /* 27:73bf */     gb_write16(ctx, 0x7d00, ctx->sp);
    /* NOP */
    /* 27:73c2 */     /* NOP */
    /* LD ($7d08),SP */
    /* 27:73c3 */     gb_write16(ctx, 0x7d08, ctx->sp);
    /* JR NZ,33 */
    /* 27:73c6 */     if (!ctx->f_z) {
        ctx->pc = 0x73e9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x73c8;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_73c8:
    /* OR B */
    /* 27:73c8 */     gb_or8(ctx, ctx->b);
    /* JP $7e09 */
    /* 27:73c9 */     gb_tick(ctx, 16);
    ctx->pc = 0x7e09; return;
loc_73e9:
    /* JR 24 */
    /* 27:73e9 */     gb_tick(ctx, 12);
    ctx->pc = 0x7403; return;
loc_7403:
    /* LD B,$06 */
    /* 27:7403 */     ctx->b = 0x06;
    /* LD ($0508),SP */
    /* 27:7405 */     gb_write16(ctx, 0x0508, ctx->sp);
    /* LD B,$00 */
    /* 27:7408 */     ctx->b = 0x00;
    /* STOP */
    /* 27:740a */     gb_stop(ctx);
    /* LD B,$00 */
    /* 27:740c */     ctx->b = 0x00;
    /* LD ($0601),SP */
    /* 27:740e */     gb_write16(ctx, 0x0601, ctx->sp);
    /* NOP */
    /* 27:7411 */     /* NOP */
    /* NOP */
    /* 27:7412 */     /* NOP */
    /* NOP */
    /* 27:7413 */     /* NOP */
    /* LD B,$20 */
    /* 27:7414 */     ctx->b = 0x20;
    /* LD D,B */
    /* 27:7416 */     ctx->d = ctx->b;
    /* RRCA */
    /* 27:7417 */     gb_rrca(ctx);
    /* INC BC */
    /* 27:7418 */     ctx->bc++;
    /* JR 80 */
    /* 27:7419 */     gb_tick(ctx, 12);
    ctx->pc = 0x746b; return;
loc_746b:
    /* RRCA */
    /* 27:746b */     gb_rrca(ctx);
    /* INC BC */
    /* 27:746c */     ctx->bc++;
    /* JR 80 */
    /* 27:746d */     gb_tick(ctx, 12);
    ctx->pc = 0x74bf; return;
loc_74bf:
    /* LD E,$06 */
    /* 27:74bf */     ctx->e = 0x06;
    /* JR NZ,80 */
    /* 27:74c1 */     if (!ctx->f_z) {
        ctx->pc = 0x7513;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x74c3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_74c3:
    /* RRCA */
    /* 27:74c3 */     gb_rrca(ctx);
    /* INC BC */
    /* 27:74c4 */     ctx->bc++;
    /* JR 80 */
    /* 27:74c5 */     gb_tick(ctx, 12);
    ctx->pc = 0x7517; return;
loc_74ef:
    /* LD A,(HL) */
    /* 27:74ef */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB D */
    /* 27:74f0 */     gb_sub8(ctx, ctx->d);
    /* LDH ($FF00+$ec),A */
    /* 27:74f1 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD A,($d002) */
    /* 27:74f3 */     ctx->a = gb_read8(ctx, 0xd002);
    /* SLA r */
    /* 27:74f6 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 27:74f8 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 27:74f9 */     ctx->d = 0x00;
    /* LD HL,$74d1 */
    /* 27:74fb */     ctx->hl = 0x74d1;
    /* ADD HL,DE */
    /* 27:74fe */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 27:74ff */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:74ff */     ctx->hl++;
    /* LD D,A */
    /* 27:7500 */     ctx->d = ctx->a;
    /* LD H,(HL) */
    /* 27:7501 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,D */
    /* 27:7502 */     ctx->l = ctx->d;
    /* LD C,$50 */
    /* 27:7503 */     ctx->c = 0x50;
    /* LD A,($d00e) */
    /* 27:7505 */     ctx->a = gb_read8(ctx, 0xd00e);
    /* CP $03 */
    /* 27:7508 */     gb_cp8(ctx, 0x03);
    /* JR C,2 */
    /* 27:750a */     if (ctx->f_c) {
        ctx->pc = 0x750e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x750c;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
loc_750c:
    /* LD C,$4f */
    /* 27:750c */     ctx->c = 0x4f;
    ctx->pc = 0x750e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_750e; /* fallthrough */
loc_750d:
    /* LD C,A */
    /* 27:750d */     ctx->c = ctx->a;
    ctx->pc = 0x750e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_750e:
    /* CALL $7240 */
    /* 27:750e */     gb_push16(ctx, 0x7511);
    ctx->pc = 0x7240;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7511:
    /* LD B,$00 */
    /* 27:7511 */     ctx->b = 0x00;
    ctx->pc = 0x7513;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7513:
    /* LD C,$0b */
    /* 27:7513 */     ctx->c = 0x0b;
    /* RET */
    /* 27:7515 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_7517:
    /* JR NZ,10 */
    /* 27:7517 */     if (!ctx->f_z) {
        ctx->pc = 0x7523;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7519;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7519:
    /* INC BC */
    /* 27:7519 */     ctx->bc++;
    /* LD ($0818),SP */
    /* 27:751a */     gb_write16(ctx, 0x0818, ctx->sp);
    /* INC BC */
    /* 27:751d */     ctx->bc++;
    /* LD ($0610),SP */
    /* 27:751e */     gb_write16(ctx, 0x0610, ctx->sp);
    /* INC BC */
    /* 27:7521 */     ctx->bc++;
    /* STOP */
    /* 27:7522 */     gb_stop(ctx);
    /* LD (BC),A */
    /* 27:7524 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 27:7525 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR NC,24 */
    /* 27:7526 */     if (!ctx->f_c) {
        ctx->pc = 0x7540;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7528;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    goto loc_7528; /* fallthrough */
loc_7523:
    /* JR 2 */
    /* 27:7523 */     gb_tick(ctx, 12);
    ctx->pc = 0x7527; return;
loc_7527:
    /* JR 46 */
    /* 27:7527 */     gb_tick(ctx, 12);
    ctx->pc = 0x7557; return;
loc_7528:
    /* LD L,$05 */
    /* 27:7528 */     ctx->l = 0x05;
    /* JR NC,16 */
    /* 27:752a */     if (!ctx->f_c) {
        ctx->pc = 0x753c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x752c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_752c:
    /* INC L */
    /* 27:752c */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DEC B */
    /* 27:752d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($0420),SP */
    /* 27:752e */     gb_write16(ctx, 0x0420, ctx->sp);
    /* LD (BC),A */
    /* 27:7531 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR 24 */
    /* 27:7532 */     gb_tick(ctx, 12);
    ctx->pc = 0x754c; return;
loc_7535:
    /* INC B */
    /* 27:7535 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 27:7536 */     /* NOP */
    /* JR -74 */
    /* 27:7537 */     gb_tick(ctx, 12);
    ctx->pc = 0x74ef; return;
loc_753c:
    /* LD E,$04 */
    /* 27:753c */     ctx->e = 0x04;
    /* LD HL,$0e10 */
    /* 27:753e */     ctx->hl = 0x0e10;
    /* INC B */
    /* 27:7541 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,8 */
    /* 27:7542 */     if (!ctx->f_z) {
        ctx->pc = 0x754c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7544;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    goto loc_7544; /* fallthrough */
loc_7540:
    /* LD C,$04 */
    /* 27:7540 */     ctx->c = 0x04;
    /* JR NZ,8 */
    /* 27:7542 */     if (!ctx->f_z) {
        ctx->pc = 0x754c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7544;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7544:
    /* INC C */
    /* 27:7544 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 27:7545 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NC,8 */
    /* 27:7546 */     if (!ctx->f_c) {
        ctx->pc = 0x7550;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7548;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7548:
    /* SBC A,D */
    /* 27:7548 */     gb_sbc8(ctx, ctx->d);
    /* DEC B */
    /* 27:7549 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR 24 */
    /* 27:754a */     gb_tick(ctx, 12);
    ctx->pc = 0x7564; return;
loc_754c:
    /* CP D */
    /* 27:754c */     gb_cp8(ctx, ctx->d);
    /* LD BC,$2010 */
    /* 27:754d */     ctx->bc = 0x2010;
    ctx->pc = 0x7550;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7550:
    /* ADD A,(HL) */
    /* 27:7550 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD BC,$2000 */
    /* 27:7551 */     ctx->bc = 0x2000;
    ctx->pc = 0x7554;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    goto loc_7554; /* fallthrough */
loc_7553:
    /* JR NZ,-72 */
    /* 27:7553 */     if (!ctx->f_z) {
        ctx->pc = 0x750d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7555;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_7555; /* fallthrough */
loc_7554:
    /* CP B */
    /* 27:7554 */     gb_cp8(ctx, ctx->b);
    ctx->pc = 0x7555;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7555:
    /* LD BC,$1800 */
    /* 27:7555 */     ctx->bc = 0x1800;
    /* NOP */
    /* 27:7558 */     /* NOP */
    ctx->pc = 0x7559;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    goto loc_7559; /* fallthrough */
loc_7557:
    /* JR 0 */
    /* 27:7557 */     gb_tick(ctx, 12);
    ctx->pc = 0x7559; return;
loc_7559:
    /* LD BC,$1000 */
    /* 27:7559 */     ctx->bc = 0x1000;
    /* OR H */
    /* 27:755c */     gb_or8(ctx, ctx->h);
    /* LD (BC),A */
    /* 27:755d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 27:755e */     /* NOP */
    /* LD ($02b2),SP */
    /* 27:755f */     gb_write16(ctx, 0x02b2, ctx->sp);
    /* JR Z,24 */
    /* 27:7562 */     if (ctx->f_z) {
        ctx->pc = 0x757c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7564;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7564:
    /* INC E */
    /* 27:7564 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD BC,$2030 */
    /* 27:7565 */     ctx->bc = 0x2030;
    /* XOR D */
    /* 27:7568 */     gb_xor8(ctx, ctx->d);
    /* DEC B */
    /* 27:7569 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR Z,16 */
    /* 27:756a */     if (ctx->f_z) {
        ctx->pc = 0x757c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x756c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_756c:
    /* ADC A,(HL) */
    /* 27:756c */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD BC,$1018 */
    /* 27:756d */     ctx->bc = 0x1018;
    /* ADC A,H */
    /* 27:7570 */     gb_adc8(ctx, ctx->h);
    /* LD BC,$2020 */
    /* 27:7571 */     ctx->bc = 0x2020;
    /* SUB H */
    /* 27:7574 */     gb_sub8(ctx, ctx->h);
    /* LD BC,$0030 */
    /* 27:7575 */     ctx->bc = 0x0030;
    /* SBC A,B */
    /* 27:7578 */     gb_sbc8(ctx, ctx->b);
    /* INC B */
    /* 27:7579 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,8 */
    /* 27:757a */     if (!ctx->f_z) {
        ctx->pc = 0x7584;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x757c;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    goto loc_757c; /* fallthrough */
loc_757b:
    /* LD ($018a),SP */
    /* 27:757b */     gb_write16(ctx, 0x018a, ctx->sp);
    /* JR NZ,0 */
    /* 27:757e */     if (!ctx->f_z) {
        ctx->pc = 0x7580;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7580;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    goto loc_7580; /* fallthrough */
loc_757c:
    /* ADC A,D */
    /* 27:757c */     gb_adc8(ctx, ctx->d);
    /* LD BC,$0020 */
    /* 27:757d */     ctx->bc = 0x0020;
    ctx->pc = 0x7580;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7580:
    /* ADC A,B */
    /* 27:7580 */     gb_adc8(ctx, ctx->b);
    /* DEC B */
    /* 27:7581 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($1a20),SP */
    /* 27:7582 */     gb_write16(ctx, 0x1a20, ctx->sp);
    /* INC BC */
    /* 27:7585 */     ctx->bc++;
    /* LD ($1818),SP */
    /* 27:7586 */     gb_write16(ctx, 0x1818, ctx->sp);
    /* INC BC */
    /* 27:7589 */     ctx->bc++;
    /* LD ($1610),SP */
    /* 27:758a */     gb_write16(ctx, 0x1610, ctx->sp);
    /* INC BC */
    /* 27:758d */     ctx->bc++;
    /* NOP */
    /* 27:758e */     /* NOP */
    /* JR NZ,-92 */
    /* 27:758f */     if (!ctx->f_z) {
        ctx->pc = 0x7535;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7591;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    goto loc_7591; /* fallthrough */
loc_7584:
    /* LD A,(DE) */
    /* 27:7584 */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC BC */
    /* 27:7585 */     ctx->bc++;
    /* LD ($1818),SP */
    /* 27:7586 */     gb_write16(ctx, 0x1818, ctx->sp);
    /* INC BC */
    /* 27:7589 */     ctx->bc++;
    /* LD ($1610),SP */
    /* 27:758a */     gb_write16(ctx, 0x1610, ctx->sp);
    /* INC BC */
    /* 27:758d */     ctx->bc++;
    /* NOP */
    /* 27:758e */     /* NOP */
    /* JR NZ,-92 */
    /* 27:758f */     if (!ctx->f_z) {
        ctx->pc = 0x7535;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7591;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_7591:
    /* LD (BC),A */
    /* 27:7591 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* STOP */
    /* 27:7592 */     gb_stop(ctx);
    /* LD (DE),A */
    /* 27:7594 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD (BC),A */
    /* 27:7595 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR NC,24 */
    /* 27:7596 */     if (!ctx->f_c) {
        ctx->pc = 0x75b0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7598;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7598:
    /* LD L,$05 */
    /* 27:7598 */     ctx->l = 0x05;
    /* JR NC,16 */
    /* 27:759a */     if (!ctx->f_c) {
        ctx->pc = 0x75ac;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x759c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_759c:
    /* INC L */
    /* 27:759c */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DEC B */
    /* 27:759d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($1420),SP */
    /* 27:759e */     gb_write16(ctx, 0x1420, ctx->sp);
    /* LD (BC),A */
    /* 27:75a1 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR 24 */
    /* 27:75a2 */     gb_tick(ctx, 12);
    ctx->pc = 0x75bc; return;
loc_75a5:
    /* INC B */
    /* 27:75a5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR Z,24 */
    /* 27:75a6 */     if (ctx->f_z) {
        ctx->pc = 0x75c0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75a8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75a8:
    /* LD E,$04 */
    /* 27:75a8 */     ctx->e = 0x04;
    /* LD HL,$0e10 */
    /* 27:75aa */     ctx->hl = 0x0e10;
    /* INC B */
    /* 27:75ad */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,8 */
    /* 27:75ae */     if (!ctx->f_z) {
        ctx->pc = 0x75b8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75b0;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    goto loc_75b0; /* fallthrough */
loc_75ac:
    /* LD C,$04 */
    /* 27:75ac */     ctx->c = 0x04;
    /* JR NZ,8 */
    /* 27:75ae */     if (!ctx->f_z) {
        ctx->pc = 0x75b8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75b0;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_75b0:
    /* INC C */
    /* 27:75b0 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 27:75b1 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 27:75b2 */     /* NOP */
    /* JR -58 */
    /* 27:75b3 */     gb_tick(ctx, 12);
    ctx->pc = 0x757b; return;
loc_75b8:
    /* JP Z,$1001 */
    /* 27:75b8 */     if (ctx->f_z) {
        ctx->pc = 0x1001;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75bb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75bb:
    /* JR NZ,-106 */
    /* 27:75bb */     if (!ctx->f_z) {
        ctx->pc = 0x7553;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75bd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_75bd; /* fallthrough */
loc_75bc:
    /* SUB (HL) */
    /* 27:75bc */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x75bd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_75bd:
    /* LD BC,$2000 */
    /* 27:75bd */     ctx->bc = 0x2000;
    ctx->pc = 0x75c0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75c0:
    /* RET Z */
    /* 27:75c0 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x75c1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_75c1:
    /* LD BC,$1000 */
    /* 27:75c1 */     ctx->bc = 0x1000;
    /* CALL NZ,$0002 */
    /* 27:75c4 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x75c7);
        ctx->pc = 0x2;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_75c7:
    /* LD ($02c2),SP */
    /* 27:75c7 */     gb_write16(ctx, 0x02c2, ctx->sp);
    /* JR Z,24 */
    /* 27:75ca */     if (ctx->f_z) {
        ctx->pc = 0x75e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75cc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_75cc:
    /* INC E */
    /* 27:75cc */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD BC,$2030 */
    /* 27:75cd */     ctx->bc = 0x2030;
    /* XOR D */
    /* 27:75d0 */     gb_xor8(ctx, ctx->d);
    ctx->pc = 0x75d1;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    goto loc_75d1; /* fallthrough */
loc_75cf:
    /* JR NZ,-86 */
    /* 27:75cf */     if (!ctx->f_z) {
        ctx->pc = 0x757b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75d1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_75d1:
    /* DEC B */
    /* 27:75d1 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR Z,16 */
    /* 27:75d2 */     if (ctx->f_z) {
        ctx->pc = 0x75e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75d4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75d4:
    /* ADC A,(HL) */
    /* 27:75d4 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD BC,$1018 */
    /* 27:75d5 */     ctx->bc = 0x1018;
    /* ADC A,H */
    /* 27:75d8 */     gb_adc8(ctx, ctx->h);
    /* LD BC,$2020 */
    /* 27:75d9 */     ctx->bc = 0x2020;
    /* SUB H */
    /* 27:75dc */     gb_sub8(ctx, ctx->h);
    /* LD BC,$0830 */
    /* 27:75dd */     ctx->bc = 0x0830;
    /* SBC A,D */
    /* 27:75e0 */     gb_sbc8(ctx, ctx->d);
    /* DEC B */
    /* 27:75e1 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NC,0 */
    /* 27:75e2 */     if (!ctx->f_c) {
        ctx->pc = 0x75e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x75e4;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_75e4:
    /* SBC A,B */
    /* 27:75e4 */     gb_sbc8(ctx, ctx->b);
    /* INC B */
    /* 27:75e5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,8 */
    /* 27:75e6 */     if (!ctx->f_z) {
        ctx->pc = 0x75f0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75e8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_75e8:
    /* ADC A,D */
    /* 27:75e8 */     gb_adc8(ctx, ctx->d);
    /* LD BC,$0020 */
    /* 27:75e9 */     ctx->bc = 0x0020;
    /* ADC A,B */
    /* 27:75ec */     gb_adc8(ctx, ctx->b);
    /* DEC B */
    /* 27:75ed */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($2a20),SP */
    /* 27:75ee */     gb_write16(ctx, 0x2a20, ctx->sp);
    /* INC BC */
    /* 27:75f1 */     ctx->bc++;
    /* LD ($2818),SP */
    /* 27:75f2 */     gb_write16(ctx, 0x2818, ctx->sp);
    /* INC BC */
    /* 27:75f5 */     ctx->bc++;
    /* LD ($2610),SP */
    /* 27:75f6 */     gb_write16(ctx, 0x2610, ctx->sp);
    /* INC BC */
    /* 27:75f9 */     ctx->bc++;
    /* NOP */
    /* 27:75fa */     /* NOP */
    /* JR NZ,-88 */
    /* 27:75fb */     if (!ctx->f_z) {
        ctx->pc = 0x75a5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75fd;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
    goto loc_75fd; /* fallthrough */
loc_75f0:
    /* LD A,(HL+) */
    /* 27:75f0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:75f0 */     ctx->hl++;
    /* INC BC */
    /* 27:75f1 */     ctx->bc++;
    /* LD ($2818),SP */
    /* 27:75f2 */     gb_write16(ctx, 0x2818, ctx->sp);
    /* INC BC */
    /* 27:75f5 */     ctx->bc++;
    /* LD ($2610),SP */
    /* 27:75f6 */     gb_write16(ctx, 0x2610, ctx->sp);
    /* INC BC */
    /* 27:75f9 */     ctx->bc++;
    /* NOP */
    /* 27:75fa */     /* NOP */
    /* JR NZ,-88 */
    /* 27:75fb */     if (!ctx->f_z) {
        ctx->pc = 0x75a5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75fd;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    goto loc_75fd; /* fallthrough */
loc_75f7:
    /* STOP */
    /* 27:75f7 */     gb_stop(ctx);
    /* INC BC */
    /* 27:75f9 */     ctx->bc++;
    /* NOP */
    /* 27:75fa */     /* NOP */
    /* JR NZ,-88 */
    /* 27:75fb */     if (!ctx->f_z) {
        ctx->pc = 0x75a5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75fd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_75fd:
    /* LD (BC),A */
    /* 27:75fd */     gb_write8(ctx, ctx->bc, ctx->a);
    /* STOP */
    /* 27:75fe */     gb_stop(ctx);
    /* LD (HL+),A */
    /* 27:7600 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 27:7600 */     ctx->hl++;
    /* LD (BC),A */
    /* 27:7601 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR NC,24 */
    /* 27:7602 */     if (!ctx->f_c) {
        ctx->pc = 0x761c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7604;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7604:
    /* LD L,$05 */
    /* 27:7604 */     ctx->l = 0x05;
    /* JR NC,16 */
    /* 27:7606 */     if (!ctx->f_c) {
        ctx->pc = 0x7618;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7608;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7608:
    /* INC L */
    /* 27:7608 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DEC B */
    /* 27:7609 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($2420),SP */
    /* 27:760a */     gb_write16(ctx, 0x2420, ctx->sp);
    /* LD (BC),A */
    /* 27:760d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR 24 */
    /* 27:760e */     gb_tick(ctx, 12);
    ctx->pc = 0x7628; return;
loc_7618:
    /* LD C,$04 */
    /* 27:7618 */     ctx->c = 0x04;
    /* JR NZ,8 */
    /* 27:761a */     if (!ctx->f_z) {
        ctx->pc = 0x7624;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x761c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_761c:
    /* INC C */
    /* 27:761c */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 27:761d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 27:761e */     /* NOP */
    /* JR -42 */
    /* 27:761f */     gb_tick(ctx, 12);
    ctx->pc = 0x75f7; return;
loc_7624:
    /* JP C,$1001 */
    /* 27:7624 */     if (ctx->f_c) {
        ctx->pc = 0x1001;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7627;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7627:
    /* JR NZ,-90 */
    /* 27:7627 */     if (!ctx->f_z) {
        ctx->pc = 0x75cf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7629;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_7629; /* fallthrough */
loc_7628:
    /* AND (HL) */
    /* 27:7628 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x7629;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7629:
    /* LD BC,$2000 */
    /* 27:7629 */     ctx->bc = 0x2000;
    ctx->pc = 0x762c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_762c:
    /* RET C */
    /* 27:762c */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x762d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_762d:
    /* LD BC,$1000 */
    /* 27:762d */     ctx->bc = 0x1000;
    /* CALL NC,$0002 */
    /* 27:7630 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x7633);
        ctx->pc = 0x2;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7633;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7633:
    /* LD ($02d2),SP */
    /* 27:7633 */     gb_write16(ctx, 0x02d2, ctx->sp);
    /* JR Z,24 */
    /* 27:7636 */     if (ctx->f_z) {
        ctx->pc = 0x7650;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7638;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7638:
    /* INC E */
    /* 27:7638 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD BC,$2030 */
    /* 27:7639 */     ctx->bc = 0x2030;
    /* XOR D */
    /* 27:763c */     gb_xor8(ctx, ctx->d);
    /* DEC B */
    /* 27:763d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR Z,16 */
    /* 27:763e */     if (ctx->f_z) {
        ctx->pc = 0x7650;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7640;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7640:
    /* ADC A,(HL) */
    /* 27:7640 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD BC,$1018 */
    /* 27:7641 */     ctx->bc = 0x1018;
    /* ADC A,H */
    /* 27:7644 */     gb_adc8(ctx, ctx->h);
    /* LD BC,$2020 */
    /* 27:7645 */     ctx->bc = 0x2020;
    /* SUB H */
    /* 27:7648 */     gb_sub8(ctx, ctx->h);
    /* LD BC,$0830 */
    /* 27:7649 */     ctx->bc = 0x0830;
    /* SBC A,D */
    /* 27:764c */     gb_sbc8(ctx, ctx->d);
    /* DEC B */
    /* 27:764d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NC,0 */
    /* 27:764e */     if (!ctx->f_c) {
        ctx->pc = 0x7650;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7650;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_7650:
    /* SBC A,B */
    /* 27:7650 */     gb_sbc8(ctx, ctx->b);
    /* INC B */
    /* 27:7651 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,8 */
    /* 27:7652 */     if (!ctx->f_z) {
        ctx->pc = 0x765c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7654;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7654:
    /* ADC A,D */
    /* 27:7654 */     gb_adc8(ctx, ctx->d);
    /* LD BC,$0020 */
    /* 27:7655 */     ctx->bc = 0x0020;
    /* ADC A,B */
    /* 27:7658 */     gb_adc8(ctx, ctx->b);
    /* DEC B */
    /* 27:7659 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD D,$75 */
    /* 27:765a */     ctx->d = 0x75;
    ctx->pc = 0x765c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_765c:
    /* ADD A,D */
    /* 27:765c */     gb_add8(ctx, ctx->d);
    /* LD (HL),L */
    /* 27:765d */     gb_write8(ctx, ctx->hl, ctx->l);
    /* XOR $75 */
    /* 27:765e */     gb_xor8(ctx, 0x75);
    /* LD A,($d000) */
    /* 27:7660 */     ctx->a = gb_read8(ctx, 0xd000);
    /* SLA r */
    /* 27:7663 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 27:7665 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 27:7666 */     ctx->d = 0x00;
    /* LD HL,$765a */
    /* 27:7668 */     ctx->hl = 0x765a;
    /* ADD HL,DE */
    /* 27:766b */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 27:766c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:766c */     ctx->hl++;
    /* LD D,A */
    /* 27:766d */     ctx->d = ctx->a;
    /* LD H,(HL) */
    /* 27:766e */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,D */
    /* 27:766f */     ctx->l = ctx->d;
    /* LD C,$6c */
    /* 27:7670 */     ctx->c = 0x6c;
    /* CALL $7240 */
    /* 27:7672 */     gb_push16(ctx, 0x7675);
    ctx->pc = 0x7240;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
    return;
loc_7675:
    /* RET */
    /* 27:7675 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7e09:
    /* INC A */
    /* 27:7e09 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD C,B */
    /* 27:7e0a */     ctx->c = ctx->b;
    /* CALL C,$264e */
    /* 27:7e0b */     if (ctx->f_c) {
        gb_push16(ctx, 0x7e0e);
        ctx->pc = 0x264e;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7e0e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7e0e:
    /* LD A,L */
    /* 27:7e0e */     ctx->a = ctx->l;
    /* NOP */
    /* 27:7e0f */     /* NOP */
    /* NOP */
    /* 27:7e10 */     /* NOP */
    /* CP A */
    /* 27:7e11 */     gb_cp8(ctx, ctx->a);
    /* LD HL,$1915 */
    /* 27:7e12 */     ctx->hl = 0x1915;
    /* RST $38 */
    /* 27:7e15 */     gb_push16(ctx, 0x7e16);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e16:
    /* LD A,A */
    /* 27:7e16 */     ctx->a = ctx->a;
    /* NOP */
    /* 27:7e17 */     /* NOP */
    /* NOP */
    /* 27:7e18 */     /* NOP */
    /* LD L,E */
    /* 27:7e19 */     ctx->l = ctx->e;
    /* INC B */
    /* 27:7e1a */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RRA */
    /* 27:7e1b */     gb_rra(ctx);
    /* LD C,E */
    /* 27:7e1c */     ctx->c = ctx->e;
    /* RST $38 */
    /* 27:7e1d */     gb_push16(ctx, 0x7e1e);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e1e:
    /* LD A,A */
    /* 27:7e1e */     ctx->a = ctx->a;
    /* DEC D */
    /* 27:7e1f */     ctx->d = gb_dec8(ctx, ctx->d);
    /* ADD HL,DE */
    /* 27:7e20 */     gb_add16(ctx, ctx->de);
    /* CP A */
    /* 27:7e21 */     gb_cp8(ctx, ctx->a);
    /* LD HL,$4b1f */
    /* 27:7e22 */     ctx->hl = 0x4b1f;
    /* RST $38 */
    /* 27:7e25 */     gb_push16(ctx, 0x7e26);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e26:
    /* LD A,A */
    /* 27:7e26 */     ctx->a = ctx->a;
    /* NOP */
    /* 27:7e27 */     /* NOP */
    /* NOP */
    /* 27:7e28 */     /* NOP */
    ctx->pc = 0x7e29;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7e29:
    /* LD L,B */
    /* 27:7e29 */     ctx->l = ctx->b;
    /* LD A,L */
    /* 27:7e2a */     ctx->a = ctx->l;
    /* OR E */
    /* 27:7e2b */     gb_or8(ctx, ctx->e);
    /* LD A,(HL) */
    /* 27:7e2c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 27:7e2d */     gb_push16(ctx, 0x7e2e);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e2e:
    /* LD A,A */
    /* 27:7e2e */     ctx->a = ctx->a;
    /* NOP */
    /* 27:7e2f */     /* NOP */
    /* NOP */
    /* 27:7e30 */     /* NOP */
    /* RRA */
    /* 27:7e31 */     gb_rra(ctx);
    /* LD B,B */
    /* 27:7e32 */     ctx->b = ctx->b;
    /* RRA */
    /* 27:7e33 */     gb_rra(ctx);
    /* LD C,E */
    /* 27:7e34 */     ctx->c = ctx->e;
    /* RST $38 */
    /* 27:7e35 */     gb_push16(ctx, 0x7e36);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e36:
    /* LD A,A */
    /* 27:7e36 */     ctx->a = ctx->a;
    /* NOP */
    /* 27:7e37 */     /* NOP */
    /* NOP */
    /* 27:7e38 */     /* NOP */
    /* CP A */
    /* 27:7e39 */     gb_cp8(ctx, ctx->a);
    /* LD HL,$401f */
    /* 27:7e3a */     ctx->hl = 0x401f;
    /* RST $38 */
    /* 27:7e3d */     gb_push16(ctx, 0x7e3e);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e3e:
    /* LD A,A */
    /* 27:7e3e */     ctx->a = ctx->a;
    /* LD DE,$1f00 */
    /* 27:7e3f */     ctx->de = 0x1f00;
    /* LD B,B */
    /* 27:7e42 */     ctx->b = ctx->b;
    /* RRA */
    /* 27:7e43 */     gb_rra(ctx);
    /* LD C,E */
    /* 27:7e44 */     ctx->c = ctx->e;
    /* ADD A,L */
    /* 27:7e45 */     gb_add8(ctx, ctx->l);
    /* LD A,H */
    /* 27:7e46 */     ctx->a = ctx->h;
    /* CP L */
    /* 27:7e47 */     gb_cp8(ctx, ctx->l);
    /* LD A,H */
    /* 27:7e48 */     ctx->a = ctx->h;
    /* PUSH AF */
    /* 27:7e49 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,H */
    /* 27:7e4a */     ctx->a = ctx->h;
    /* DEC L */
    /* 27:7e4b */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD A,L */
    /* 27:7e4c */     ctx->a = ctx->l;
    /* LD H,L */
    /* 27:7e4d */     ctx->h = ctx->l;
    /* LD A,L */
    /* 27:7e4e */     ctx->a = ctx->l;
    /* SBC A,L */
    /* 27:7e4f */     gb_sbc8(ctx, ctx->l);
    /* LD A,L */
    /* 27:7e50 */     ctx->a = ctx->l;
    /* PUSH DE */
    /* 27:7e51 */     gb_push16(ctx, ctx->de);
    /* LD A,L */
    /* 27:7e52 */     ctx->a = ctx->l;
    /* DEC C */
    /* 27:7e53 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD A,(HL) */
    /* 27:7e54 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x7e55;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
loc_7e55:
    /* LD HL,$7c85 */
    /* 27:7e55 */     ctx->hl = 0x7c85;
    /* JR 35 */
    /* 27:7e58 */     gb_tick(ctx, 12);
    ctx->pc = 0x7e7d; return;
loc_7e7d:
    /* LD BC,$0038 */
    /* 27:7e7d */     ctx->bc = 0x0038;
    /* LD DE,$dc50 */
    /* 27:7e80 */     ctx->de = 0xdc50;
    /* CALL $290b */
    /* 27:7e83 */     gb_push16(ctx, 0x7e86);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_7e86:
    /* RET */
    /* 27:7e86 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 27:73cc */
void func_27_73cc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x73cc: goto loc_73cc;
        case 0x73e0: goto loc_73e0;
        default: break;
    }

loc_73cc:
    /* SLA r */
    /* 27:73cc */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 27:73ce */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 27:73d0 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 27:73d2 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD D,$00 */
    /* 27:73d4 */     ctx->d = 0x00;
    /* LD E,A */
    /* 27:73d6 */     ctx->e = ctx->a;
    /* LD HL,$7367 */
    /* 27:73d7 */     ctx->hl = 0x7367;
    /* ADD HL,DE */
    /* 27:73da */     gb_add16(ctx, ctx->de);
    /* LD C,$10 */
    /* 27:73db */     ctx->c = 0x10;
    /* CALL $7240 */
    /* 27:73dd */     gb_push16(ctx, 0x73e0);
    ctx->pc = 0x7240;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_73e0:
    /* RET */
    /* 27:73e0 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 27:73e2 */
void func_27_73e2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x73e2: goto loc_73e2;
        case 0x7403: goto loc_7403;
        case 0x746b: goto loc_746b;
        case 0x74bf: goto loc_74bf;
        case 0x74c3: goto loc_74c3;
        case 0x74ef: goto loc_74ef;
        case 0x750c: goto loc_750c;
        case 0x750d: goto loc_750d;
        case 0x750e: goto loc_750e;
        case 0x7511: goto loc_7511;
        case 0x7513: goto loc_7513;
        case 0x7517: goto loc_7517;
        case 0x7519: goto loc_7519;
        case 0x7523: goto loc_7523;
        case 0x7527: goto loc_7527;
        case 0x7528: goto loc_7528;
        case 0x752c: goto loc_752c;
        case 0x7535: goto loc_7535;
        case 0x753c: goto loc_753c;
        case 0x7540: goto loc_7540;
        case 0x7544: goto loc_7544;
        case 0x7548: goto loc_7548;
        case 0x754c: goto loc_754c;
        case 0x7550: goto loc_7550;
        case 0x7553: goto loc_7553;
        case 0x7554: goto loc_7554;
        case 0x7555: goto loc_7555;
        case 0x7557: goto loc_7557;
        case 0x7559: goto loc_7559;
        case 0x7564: goto loc_7564;
        case 0x756c: goto loc_756c;
        case 0x757b: goto loc_757b;
        case 0x757c: goto loc_757c;
        case 0x7580: goto loc_7580;
        case 0x7584: goto loc_7584;
        case 0x7591: goto loc_7591;
        case 0x7598: goto loc_7598;
        case 0x759c: goto loc_759c;
        case 0x75a5: goto loc_75a5;
        case 0x75a8: goto loc_75a8;
        case 0x75ac: goto loc_75ac;
        case 0x75b0: goto loc_75b0;
        case 0x75b8: goto loc_75b8;
        case 0x75bb: goto loc_75bb;
        case 0x75bc: goto loc_75bc;
        case 0x75bd: goto loc_75bd;
        case 0x75c0: goto loc_75c0;
        case 0x75c1: goto loc_75c1;
        case 0x75c7: goto loc_75c7;
        case 0x75cc: goto loc_75cc;
        case 0x75cf: goto loc_75cf;
        case 0x75d1: goto loc_75d1;
        case 0x75d4: goto loc_75d4;
        case 0x75e4: goto loc_75e4;
        case 0x75e8: goto loc_75e8;
        case 0x75f0: goto loc_75f0;
        case 0x75f7: goto loc_75f7;
        case 0x75fd: goto loc_75fd;
        case 0x7604: goto loc_7604;
        case 0x7608: goto loc_7608;
        case 0x7618: goto loc_7618;
        case 0x761c: goto loc_761c;
        case 0x7624: goto loc_7624;
        case 0x7627: goto loc_7627;
        case 0x7628: goto loc_7628;
        case 0x7629: goto loc_7629;
        case 0x762c: goto loc_762c;
        case 0x762d: goto loc_762d;
        case 0x7633: goto loc_7633;
        case 0x7638: goto loc_7638;
        case 0x7640: goto loc_7640;
        case 0x7650: goto loc_7650;
        case 0x7654: goto loc_7654;
        case 0x765c: goto loc_765c;
        case 0x7675: goto loc_7675;
        default: break;
    }

loc_73e2:
    /* STOP */
    /* 27:73e2 */     gb_stop(ctx);
    /* LD BC,$1800 */
    /* 27:73e4 */     ctx->bc = 0x1800;
    /* INC B */
    /* 27:73e7 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD BC,$1818 */
    /* 27:73e8 */     ctx->bc = 0x1818;
    /* INC C */
    /* 27:73eb */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 27:73ec */     ctx->b = gb_dec8(ctx, ctx->b);
    /* STOP */
    /* 27:73ed */     gb_stop(ctx);
    /* DEC BC */
    /* 27:73ef */     ctx->bc--;
    /* RLCA */
    /* 27:73f0 */     gb_rlca(ctx);
    /* STOP */
    /* 27:73f1 */     gb_stop(ctx);
    /* LD A,(BC) */
    /* 27:73f3 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* RLCA */
    /* 27:73f4 */     gb_rlca(ctx);
    /* STOP */
    /* 27:73f5 */     gb_stop(ctx);
    /* ADD HL,BC */
    /* 27:73f7 */     gb_add16(ctx, ctx->bc);
    /* LD B,$08 */
    /* 27:73f8 */     ctx->b = 0x08;
    /* INC H */
    /* 27:73fa */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD ($0801),SP */
    /* 27:73fb */     gb_write16(ctx, 0x0801, ctx->sp);
    /* INC E */
    /* 27:73fe */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RLCA */
    /* 27:73ff */     gb_rlca(ctx);
    /* LD BC,$1008 */
    /* 27:7400 */     ctx->bc = 0x1008;
    ctx->pc = 0x7403;
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
loc_7403:
    /* LD B,$06 */
    /* 27:7403 */     ctx->b = 0x06;
    /* LD ($0508),SP */
    /* 27:7405 */     gb_write16(ctx, 0x0508, ctx->sp);
    /* LD B,$00 */
    /* 27:7408 */     ctx->b = 0x00;
    /* STOP */
    /* 27:740a */     gb_stop(ctx);
    /* LD B,$00 */
    /* 27:740c */     ctx->b = 0x00;
    /* LD ($0601),SP */
    /* 27:740e */     gb_write16(ctx, 0x0601, ctx->sp);
    /* NOP */
    /* 27:7411 */     /* NOP */
    /* NOP */
    /* 27:7412 */     /* NOP */
    /* NOP */
    /* 27:7413 */     /* NOP */
    /* LD B,$20 */
    /* 27:7414 */     ctx->b = 0x20;
    /* LD D,B */
    /* 27:7416 */     ctx->d = ctx->b;
    /* RRCA */
    /* 27:7417 */     gb_rrca(ctx);
    /* INC BC */
    /* 27:7418 */     ctx->bc++;
    /* JR 80 */
    /* 27:7419 */     gb_tick(ctx, 12);
    ctx->pc = 0x746b; return;
loc_746b:
    /* RRCA */
    /* 27:746b */     gb_rrca(ctx);
    /* INC BC */
    /* 27:746c */     ctx->bc++;
    /* JR 80 */
    /* 27:746d */     gb_tick(ctx, 12);
    ctx->pc = 0x74bf; return;
loc_74bf:
    /* LD E,$06 */
    /* 27:74bf */     ctx->e = 0x06;
    /* JR NZ,80 */
    /* 27:74c1 */     if (!ctx->f_z) {
        ctx->pc = 0x7513;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x74c3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_74c3:
    /* RRCA */
    /* 27:74c3 */     gb_rrca(ctx);
    /* INC BC */
    /* 27:74c4 */     ctx->bc++;
    /* JR 80 */
    /* 27:74c5 */     gb_tick(ctx, 12);
    ctx->pc = 0x7517; return;
loc_74ef:
    /* LD A,(HL) */
    /* 27:74ef */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB D */
    /* 27:74f0 */     gb_sub8(ctx, ctx->d);
    /* LDH ($FF00+$ec),A */
    /* 27:74f1 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD A,($d002) */
    /* 27:74f3 */     ctx->a = gb_read8(ctx, 0xd002);
    /* SLA r */
    /* 27:74f6 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 27:74f8 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 27:74f9 */     ctx->d = 0x00;
    /* LD HL,$74d1 */
    /* 27:74fb */     ctx->hl = 0x74d1;
    /* ADD HL,DE */
    /* 27:74fe */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 27:74ff */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:74ff */     ctx->hl++;
    /* LD D,A */
    /* 27:7500 */     ctx->d = ctx->a;
    /* LD H,(HL) */
    /* 27:7501 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,D */
    /* 27:7502 */     ctx->l = ctx->d;
    /* LD C,$50 */
    /* 27:7503 */     ctx->c = 0x50;
    /* LD A,($d00e) */
    /* 27:7505 */     ctx->a = gb_read8(ctx, 0xd00e);
    /* CP $03 */
    /* 27:7508 */     gb_cp8(ctx, 0x03);
    /* JR C,2 */
    /* 27:750a */     if (ctx->f_c) {
        ctx->pc = 0x750e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x750c;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
loc_750c:
    /* LD C,$4f */
    /* 27:750c */     ctx->c = 0x4f;
    ctx->pc = 0x750e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_750e; /* fallthrough */
loc_750d:
    /* LD C,A */
    /* 27:750d */     ctx->c = ctx->a;
    ctx->pc = 0x750e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_750e:
    /* CALL $7240 */
    /* 27:750e */     gb_push16(ctx, 0x7511);
    ctx->pc = 0x7240;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7511:
    /* LD B,$00 */
    /* 27:7511 */     ctx->b = 0x00;
    ctx->pc = 0x7513;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7513:
    /* LD C,$0b */
    /* 27:7513 */     ctx->c = 0x0b;
    /* RET */
    /* 27:7515 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_7517:
    /* JR NZ,10 */
    /* 27:7517 */     if (!ctx->f_z) {
        ctx->pc = 0x7523;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7519;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7519:
    /* INC BC */
    /* 27:7519 */     ctx->bc++;
    /* LD ($0818),SP */
    /* 27:751a */     gb_write16(ctx, 0x0818, ctx->sp);
    /* INC BC */
    /* 27:751d */     ctx->bc++;
    /* LD ($0610),SP */
    /* 27:751e */     gb_write16(ctx, 0x0610, ctx->sp);
    /* INC BC */
    /* 27:7521 */     ctx->bc++;
    /* STOP */
    /* 27:7522 */     gb_stop(ctx);
    /* LD (BC),A */
    /* 27:7524 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 27:7525 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR NC,24 */
    /* 27:7526 */     if (!ctx->f_c) {
        ctx->pc = 0x7540;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7528;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    goto loc_7528; /* fallthrough */
loc_7523:
    /* JR 2 */
    /* 27:7523 */     gb_tick(ctx, 12);
    ctx->pc = 0x7527; return;
loc_7527:
    /* JR 46 */
    /* 27:7527 */     gb_tick(ctx, 12);
    ctx->pc = 0x7557; return;
loc_7528:
    /* LD L,$05 */
    /* 27:7528 */     ctx->l = 0x05;
    /* JR NC,16 */
    /* 27:752a */     if (!ctx->f_c) {
        ctx->pc = 0x753c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x752c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_752c:
    /* INC L */
    /* 27:752c */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DEC B */
    /* 27:752d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($0420),SP */
    /* 27:752e */     gb_write16(ctx, 0x0420, ctx->sp);
    /* LD (BC),A */
    /* 27:7531 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR 24 */
    /* 27:7532 */     gb_tick(ctx, 12);
    ctx->pc = 0x754c; return;
loc_7535:
    /* INC B */
    /* 27:7535 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 27:7536 */     /* NOP */
    /* JR -74 */
    /* 27:7537 */     gb_tick(ctx, 12);
    ctx->pc = 0x74ef; return;
loc_753c:
    /* LD E,$04 */
    /* 27:753c */     ctx->e = 0x04;
    /* LD HL,$0e10 */
    /* 27:753e */     ctx->hl = 0x0e10;
    /* INC B */
    /* 27:7541 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,8 */
    /* 27:7542 */     if (!ctx->f_z) {
        ctx->pc = 0x754c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7544;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    goto loc_7544; /* fallthrough */
loc_7540:
    /* LD C,$04 */
    /* 27:7540 */     ctx->c = 0x04;
    /* JR NZ,8 */
    /* 27:7542 */     if (!ctx->f_z) {
        ctx->pc = 0x754c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7544;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7544:
    /* INC C */
    /* 27:7544 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 27:7545 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NC,8 */
    /* 27:7546 */     if (!ctx->f_c) {
        ctx->pc = 0x7550;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7548;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7548:
    /* SBC A,D */
    /* 27:7548 */     gb_sbc8(ctx, ctx->d);
    /* DEC B */
    /* 27:7549 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR 24 */
    /* 27:754a */     gb_tick(ctx, 12);
    ctx->pc = 0x7564; return;
loc_754c:
    /* CP D */
    /* 27:754c */     gb_cp8(ctx, ctx->d);
    /* LD BC,$2010 */
    /* 27:754d */     ctx->bc = 0x2010;
    ctx->pc = 0x7550;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7550:
    /* ADD A,(HL) */
    /* 27:7550 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD BC,$2000 */
    /* 27:7551 */     ctx->bc = 0x2000;
    ctx->pc = 0x7554;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    goto loc_7554; /* fallthrough */
loc_7553:
    /* JR NZ,-72 */
    /* 27:7553 */     if (!ctx->f_z) {
        ctx->pc = 0x750d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7555;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_7555; /* fallthrough */
loc_7554:
    /* CP B */
    /* 27:7554 */     gb_cp8(ctx, ctx->b);
    ctx->pc = 0x7555;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7555:
    /* LD BC,$1800 */
    /* 27:7555 */     ctx->bc = 0x1800;
    /* NOP */
    /* 27:7558 */     /* NOP */
    ctx->pc = 0x7559;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    goto loc_7559; /* fallthrough */
loc_7557:
    /* JR 0 */
    /* 27:7557 */     gb_tick(ctx, 12);
    ctx->pc = 0x7559; return;
loc_7559:
    /* LD BC,$1000 */
    /* 27:7559 */     ctx->bc = 0x1000;
    /* OR H */
    /* 27:755c */     gb_or8(ctx, ctx->h);
    /* LD (BC),A */
    /* 27:755d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 27:755e */     /* NOP */
    /* LD ($02b2),SP */
    /* 27:755f */     gb_write16(ctx, 0x02b2, ctx->sp);
    /* JR Z,24 */
    /* 27:7562 */     if (ctx->f_z) {
        ctx->pc = 0x757c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7564;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7564:
    /* INC E */
    /* 27:7564 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD BC,$2030 */
    /* 27:7565 */     ctx->bc = 0x2030;
    /* XOR D */
    /* 27:7568 */     gb_xor8(ctx, ctx->d);
    /* DEC B */
    /* 27:7569 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR Z,16 */
    /* 27:756a */     if (ctx->f_z) {
        ctx->pc = 0x757c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x756c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_756c:
    /* ADC A,(HL) */
    /* 27:756c */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD BC,$1018 */
    /* 27:756d */     ctx->bc = 0x1018;
    /* ADC A,H */
    /* 27:7570 */     gb_adc8(ctx, ctx->h);
    /* LD BC,$2020 */
    /* 27:7571 */     ctx->bc = 0x2020;
    /* SUB H */
    /* 27:7574 */     gb_sub8(ctx, ctx->h);
    /* LD BC,$0030 */
    /* 27:7575 */     ctx->bc = 0x0030;
    /* SBC A,B */
    /* 27:7578 */     gb_sbc8(ctx, ctx->b);
    /* INC B */
    /* 27:7579 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,8 */
    /* 27:757a */     if (!ctx->f_z) {
        ctx->pc = 0x7584;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x757c;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    goto loc_757c; /* fallthrough */
loc_757b:
    /* LD ($018a),SP */
    /* 27:757b */     gb_write16(ctx, 0x018a, ctx->sp);
    /* JR NZ,0 */
    /* 27:757e */     if (!ctx->f_z) {
        ctx->pc = 0x7580;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7580;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    goto loc_7580; /* fallthrough */
loc_757c:
    /* ADC A,D */
    /* 27:757c */     gb_adc8(ctx, ctx->d);
    /* LD BC,$0020 */
    /* 27:757d */     ctx->bc = 0x0020;
    ctx->pc = 0x7580;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7580:
    /* ADC A,B */
    /* 27:7580 */     gb_adc8(ctx, ctx->b);
    /* DEC B */
    /* 27:7581 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($1a20),SP */
    /* 27:7582 */     gb_write16(ctx, 0x1a20, ctx->sp);
    /* INC BC */
    /* 27:7585 */     ctx->bc++;
    /* LD ($1818),SP */
    /* 27:7586 */     gb_write16(ctx, 0x1818, ctx->sp);
    /* INC BC */
    /* 27:7589 */     ctx->bc++;
    /* LD ($1610),SP */
    /* 27:758a */     gb_write16(ctx, 0x1610, ctx->sp);
    /* INC BC */
    /* 27:758d */     ctx->bc++;
    /* NOP */
    /* 27:758e */     /* NOP */
    /* JR NZ,-92 */
    /* 27:758f */     if (!ctx->f_z) {
        ctx->pc = 0x7535;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7591;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    goto loc_7591; /* fallthrough */
loc_7584:
    /* LD A,(DE) */
    /* 27:7584 */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC BC */
    /* 27:7585 */     ctx->bc++;
    /* LD ($1818),SP */
    /* 27:7586 */     gb_write16(ctx, 0x1818, ctx->sp);
    /* INC BC */
    /* 27:7589 */     ctx->bc++;
    /* LD ($1610),SP */
    /* 27:758a */     gb_write16(ctx, 0x1610, ctx->sp);
    /* INC BC */
    /* 27:758d */     ctx->bc++;
    /* NOP */
    /* 27:758e */     /* NOP */
    /* JR NZ,-92 */
    /* 27:758f */     if (!ctx->f_z) {
        ctx->pc = 0x7535;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7591;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_7591:
    /* LD (BC),A */
    /* 27:7591 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* STOP */
    /* 27:7592 */     gb_stop(ctx);
    /* LD (DE),A */
    /* 27:7594 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD (BC),A */
    /* 27:7595 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR NC,24 */
    /* 27:7596 */     if (!ctx->f_c) {
        ctx->pc = 0x75b0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7598;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7598:
    /* LD L,$05 */
    /* 27:7598 */     ctx->l = 0x05;
    /* JR NC,16 */
    /* 27:759a */     if (!ctx->f_c) {
        ctx->pc = 0x75ac;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x759c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_759c:
    /* INC L */
    /* 27:759c */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DEC B */
    /* 27:759d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($1420),SP */
    /* 27:759e */     gb_write16(ctx, 0x1420, ctx->sp);
    /* LD (BC),A */
    /* 27:75a1 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR 24 */
    /* 27:75a2 */     gb_tick(ctx, 12);
    ctx->pc = 0x75bc; return;
loc_75a5:
    /* INC B */
    /* 27:75a5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR Z,24 */
    /* 27:75a6 */     if (ctx->f_z) {
        ctx->pc = 0x75c0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75a8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75a8:
    /* LD E,$04 */
    /* 27:75a8 */     ctx->e = 0x04;
    /* LD HL,$0e10 */
    /* 27:75aa */     ctx->hl = 0x0e10;
    /* INC B */
    /* 27:75ad */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,8 */
    /* 27:75ae */     if (!ctx->f_z) {
        ctx->pc = 0x75b8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75b0;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    goto loc_75b0; /* fallthrough */
loc_75ac:
    /* LD C,$04 */
    /* 27:75ac */     ctx->c = 0x04;
    /* JR NZ,8 */
    /* 27:75ae */     if (!ctx->f_z) {
        ctx->pc = 0x75b8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75b0;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_75b0:
    /* INC C */
    /* 27:75b0 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 27:75b1 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 27:75b2 */     /* NOP */
    /* JR -58 */
    /* 27:75b3 */     gb_tick(ctx, 12);
    ctx->pc = 0x757b; return;
loc_75b8:
    /* JP Z,$1001 */
    /* 27:75b8 */     if (ctx->f_z) {
        ctx->pc = 0x1001;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75bb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75bb:
    /* JR NZ,-106 */
    /* 27:75bb */     if (!ctx->f_z) {
        ctx->pc = 0x7553;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75bd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_75bd; /* fallthrough */
loc_75bc:
    /* SUB (HL) */
    /* 27:75bc */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x75bd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_75bd:
    /* LD BC,$2000 */
    /* 27:75bd */     ctx->bc = 0x2000;
    ctx->pc = 0x75c0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75c0:
    /* RET Z */
    /* 27:75c0 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x75c1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_75c1:
    /* LD BC,$1000 */
    /* 27:75c1 */     ctx->bc = 0x1000;
    /* CALL NZ,$0002 */
    /* 27:75c4 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x75c7);
        ctx->pc = 0x2;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_75c7:
    /* LD ($02c2),SP */
    /* 27:75c7 */     gb_write16(ctx, 0x02c2, ctx->sp);
    /* JR Z,24 */
    /* 27:75ca */     if (ctx->f_z) {
        ctx->pc = 0x75e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75cc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_75cc:
    /* INC E */
    /* 27:75cc */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD BC,$2030 */
    /* 27:75cd */     ctx->bc = 0x2030;
    /* XOR D */
    /* 27:75d0 */     gb_xor8(ctx, ctx->d);
    ctx->pc = 0x75d1;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    goto loc_75d1; /* fallthrough */
loc_75cf:
    /* JR NZ,-86 */
    /* 27:75cf */     if (!ctx->f_z) {
        ctx->pc = 0x757b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75d1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_75d1:
    /* DEC B */
    /* 27:75d1 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR Z,16 */
    /* 27:75d2 */     if (ctx->f_z) {
        ctx->pc = 0x75e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75d4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75d4:
    /* ADC A,(HL) */
    /* 27:75d4 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD BC,$1018 */
    /* 27:75d5 */     ctx->bc = 0x1018;
    /* ADC A,H */
    /* 27:75d8 */     gb_adc8(ctx, ctx->h);
    /* LD BC,$2020 */
    /* 27:75d9 */     ctx->bc = 0x2020;
    /* SUB H */
    /* 27:75dc */     gb_sub8(ctx, ctx->h);
    /* LD BC,$0830 */
    /* 27:75dd */     ctx->bc = 0x0830;
    /* SBC A,D */
    /* 27:75e0 */     gb_sbc8(ctx, ctx->d);
    /* DEC B */
    /* 27:75e1 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NC,0 */
    /* 27:75e2 */     if (!ctx->f_c) {
        ctx->pc = 0x75e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x75e4;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_75e4:
    /* SBC A,B */
    /* 27:75e4 */     gb_sbc8(ctx, ctx->b);
    /* INC B */
    /* 27:75e5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,8 */
    /* 27:75e6 */     if (!ctx->f_z) {
        ctx->pc = 0x75f0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75e8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_75e8:
    /* ADC A,D */
    /* 27:75e8 */     gb_adc8(ctx, ctx->d);
    /* LD BC,$0020 */
    /* 27:75e9 */     ctx->bc = 0x0020;
    /* ADC A,B */
    /* 27:75ec */     gb_adc8(ctx, ctx->b);
    /* DEC B */
    /* 27:75ed */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($2a20),SP */
    /* 27:75ee */     gb_write16(ctx, 0x2a20, ctx->sp);
    /* INC BC */
    /* 27:75f1 */     ctx->bc++;
    /* LD ($2818),SP */
    /* 27:75f2 */     gb_write16(ctx, 0x2818, ctx->sp);
    /* INC BC */
    /* 27:75f5 */     ctx->bc++;
    /* LD ($2610),SP */
    /* 27:75f6 */     gb_write16(ctx, 0x2610, ctx->sp);
    /* INC BC */
    /* 27:75f9 */     ctx->bc++;
    /* NOP */
    /* 27:75fa */     /* NOP */
    /* JR NZ,-88 */
    /* 27:75fb */     if (!ctx->f_z) {
        ctx->pc = 0x75a5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75fd;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
    goto loc_75fd; /* fallthrough */
loc_75f0:
    /* LD A,(HL+) */
    /* 27:75f0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:75f0 */     ctx->hl++;
    /* INC BC */
    /* 27:75f1 */     ctx->bc++;
    /* LD ($2818),SP */
    /* 27:75f2 */     gb_write16(ctx, 0x2818, ctx->sp);
    /* INC BC */
    /* 27:75f5 */     ctx->bc++;
    /* LD ($2610),SP */
    /* 27:75f6 */     gb_write16(ctx, 0x2610, ctx->sp);
    /* INC BC */
    /* 27:75f9 */     ctx->bc++;
    /* NOP */
    /* 27:75fa */     /* NOP */
    /* JR NZ,-88 */
    /* 27:75fb */     if (!ctx->f_z) {
        ctx->pc = 0x75a5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75fd;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    goto loc_75fd; /* fallthrough */
loc_75f7:
    /* STOP */
    /* 27:75f7 */     gb_stop(ctx);
    /* INC BC */
    /* 27:75f9 */     ctx->bc++;
    /* NOP */
    /* 27:75fa */     /* NOP */
    /* JR NZ,-88 */
    /* 27:75fb */     if (!ctx->f_z) {
        ctx->pc = 0x75a5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75fd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_75fd:
    /* LD (BC),A */
    /* 27:75fd */     gb_write8(ctx, ctx->bc, ctx->a);
    /* STOP */
    /* 27:75fe */     gb_stop(ctx);
    /* LD (HL+),A */
    /* 27:7600 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 27:7600 */     ctx->hl++;
    /* LD (BC),A */
    /* 27:7601 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR NC,24 */
    /* 27:7602 */     if (!ctx->f_c) {
        ctx->pc = 0x761c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7604;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7604:
    /* LD L,$05 */
    /* 27:7604 */     ctx->l = 0x05;
    /* JR NC,16 */
    /* 27:7606 */     if (!ctx->f_c) {
        ctx->pc = 0x7618;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7608;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7608:
    /* INC L */
    /* 27:7608 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DEC B */
    /* 27:7609 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($2420),SP */
    /* 27:760a */     gb_write16(ctx, 0x2420, ctx->sp);
    /* LD (BC),A */
    /* 27:760d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR 24 */
    /* 27:760e */     gb_tick(ctx, 12);
    ctx->pc = 0x7628; return;
loc_7618:
    /* LD C,$04 */
    /* 27:7618 */     ctx->c = 0x04;
    /* JR NZ,8 */
    /* 27:761a */     if (!ctx->f_z) {
        ctx->pc = 0x7624;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x761c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_761c:
    /* INC C */
    /* 27:761c */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 27:761d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 27:761e */     /* NOP */
    /* JR -42 */
    /* 27:761f */     gb_tick(ctx, 12);
    ctx->pc = 0x75f7; return;
loc_7624:
    /* JP C,$1001 */
    /* 27:7624 */     if (ctx->f_c) {
        ctx->pc = 0x1001;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7627;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7627:
    /* JR NZ,-90 */
    /* 27:7627 */     if (!ctx->f_z) {
        ctx->pc = 0x75cf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7629;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_7629; /* fallthrough */
loc_7628:
    /* AND (HL) */
    /* 27:7628 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x7629;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7629:
    /* LD BC,$2000 */
    /* 27:7629 */     ctx->bc = 0x2000;
    ctx->pc = 0x762c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_762c:
    /* RET C */
    /* 27:762c */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x762d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_762d:
    /* LD BC,$1000 */
    /* 27:762d */     ctx->bc = 0x1000;
    /* CALL NC,$0002 */
    /* 27:7630 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x7633);
        ctx->pc = 0x2;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7633;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7633:
    /* LD ($02d2),SP */
    /* 27:7633 */     gb_write16(ctx, 0x02d2, ctx->sp);
    /* JR Z,24 */
    /* 27:7636 */     if (ctx->f_z) {
        ctx->pc = 0x7650;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7638;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7638:
    /* INC E */
    /* 27:7638 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD BC,$2030 */
    /* 27:7639 */     ctx->bc = 0x2030;
    /* XOR D */
    /* 27:763c */     gb_xor8(ctx, ctx->d);
    /* DEC B */
    /* 27:763d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR Z,16 */
    /* 27:763e */     if (ctx->f_z) {
        ctx->pc = 0x7650;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7640;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7640:
    /* ADC A,(HL) */
    /* 27:7640 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD BC,$1018 */
    /* 27:7641 */     ctx->bc = 0x1018;
    /* ADC A,H */
    /* 27:7644 */     gb_adc8(ctx, ctx->h);
    /* LD BC,$2020 */
    /* 27:7645 */     ctx->bc = 0x2020;
    /* SUB H */
    /* 27:7648 */     gb_sub8(ctx, ctx->h);
    /* LD BC,$0830 */
    /* 27:7649 */     ctx->bc = 0x0830;
    /* SBC A,D */
    /* 27:764c */     gb_sbc8(ctx, ctx->d);
    /* DEC B */
    /* 27:764d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NC,0 */
    /* 27:764e */     if (!ctx->f_c) {
        ctx->pc = 0x7650;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7650;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_7650:
    /* SBC A,B */
    /* 27:7650 */     gb_sbc8(ctx, ctx->b);
    /* INC B */
    /* 27:7651 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,8 */
    /* 27:7652 */     if (!ctx->f_z) {
        ctx->pc = 0x765c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7654;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7654:
    /* ADC A,D */
    /* 27:7654 */     gb_adc8(ctx, ctx->d);
    /* LD BC,$0020 */
    /* 27:7655 */     ctx->bc = 0x0020;
    /* ADC A,B */
    /* 27:7658 */     gb_adc8(ctx, ctx->b);
    /* DEC B */
    /* 27:7659 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD D,$75 */
    /* 27:765a */     ctx->d = 0x75;
    ctx->pc = 0x765c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_765c:
    /* ADD A,D */
    /* 27:765c */     gb_add8(ctx, ctx->d);
    /* LD (HL),L */
    /* 27:765d */     gb_write8(ctx, ctx->hl, ctx->l);
    /* XOR $75 */
    /* 27:765e */     gb_xor8(ctx, 0x75);
    /* LD A,($d000) */
    /* 27:7660 */     ctx->a = gb_read8(ctx, 0xd000);
    /* SLA r */
    /* 27:7663 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 27:7665 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 27:7666 */     ctx->d = 0x00;
    /* LD HL,$765a */
    /* 27:7668 */     ctx->hl = 0x765a;
    /* ADD HL,DE */
    /* 27:766b */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 27:766c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:766c */     ctx->hl++;
    /* LD D,A */
    /* 27:766d */     ctx->d = ctx->a;
    /* LD H,(HL) */
    /* 27:766e */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,D */
    /* 27:766f */     ctx->l = ctx->d;
    /* LD C,$6c */
    /* 27:7670 */     ctx->c = 0x6c;
    /* CALL $7240 */
    /* 27:7672 */     gb_push16(ctx, 0x7675);
    ctx->pc = 0x7240;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
    return;
loc_7675:
    /* RET */
    /* 27:7675 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 27:741e */
void func_27_741e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x741e: goto loc_741e;
        case 0x741f: goto loc_741f;
        case 0x7427: goto loc_7427;
        case 0x7428: goto loc_7428;
        case 0x7429: goto loc_7429;
        case 0x742b: goto loc_742b;
        case 0x742c: goto loc_742c;
        case 0x742d: goto loc_742d;
        case 0x742f: goto loc_742f;
        case 0x7430: goto loc_7430;
        case 0x7431: goto loc_7431;
        case 0x744b: goto loc_744b;
        case 0x7469: goto loc_7469;
        case 0x746b: goto loc_746b;
        case 0x74bb: goto loc_74bb;
        case 0x74bf: goto loc_74bf;
        case 0x74c3: goto loc_74c3;
        case 0x74ef: goto loc_74ef;
        case 0x750c: goto loc_750c;
        case 0x750d: goto loc_750d;
        case 0x750e: goto loc_750e;
        case 0x7511: goto loc_7511;
        case 0x7513: goto loc_7513;
        case 0x7517: goto loc_7517;
        case 0x7519: goto loc_7519;
        case 0x7523: goto loc_7523;
        case 0x7527: goto loc_7527;
        case 0x7528: goto loc_7528;
        case 0x752c: goto loc_752c;
        case 0x7535: goto loc_7535;
        case 0x753c: goto loc_753c;
        case 0x7540: goto loc_7540;
        case 0x7544: goto loc_7544;
        case 0x7548: goto loc_7548;
        case 0x754c: goto loc_754c;
        case 0x7550: goto loc_7550;
        case 0x7553: goto loc_7553;
        case 0x7554: goto loc_7554;
        case 0x7555: goto loc_7555;
        case 0x7557: goto loc_7557;
        case 0x7559: goto loc_7559;
        case 0x7564: goto loc_7564;
        case 0x756c: goto loc_756c;
        case 0x757b: goto loc_757b;
        case 0x757c: goto loc_757c;
        case 0x7580: goto loc_7580;
        case 0x7584: goto loc_7584;
        case 0x7591: goto loc_7591;
        case 0x7598: goto loc_7598;
        case 0x759c: goto loc_759c;
        case 0x75a5: goto loc_75a5;
        case 0x75a8: goto loc_75a8;
        case 0x75ac: goto loc_75ac;
        case 0x75b0: goto loc_75b0;
        case 0x75b8: goto loc_75b8;
        case 0x75bb: goto loc_75bb;
        case 0x75bc: goto loc_75bc;
        case 0x75bd: goto loc_75bd;
        case 0x75c0: goto loc_75c0;
        case 0x75c1: goto loc_75c1;
        case 0x75c7: goto loc_75c7;
        case 0x75cc: goto loc_75cc;
        case 0x75cf: goto loc_75cf;
        case 0x75d1: goto loc_75d1;
        case 0x75d4: goto loc_75d4;
        case 0x75e4: goto loc_75e4;
        case 0x75e8: goto loc_75e8;
        case 0x75f0: goto loc_75f0;
        case 0x75f7: goto loc_75f7;
        case 0x75fd: goto loc_75fd;
        case 0x7604: goto loc_7604;
        case 0x7608: goto loc_7608;
        case 0x7618: goto loc_7618;
        case 0x761c: goto loc_761c;
        case 0x7624: goto loc_7624;
        case 0x7627: goto loc_7627;
        case 0x7628: goto loc_7628;
        case 0x7629: goto loc_7629;
        case 0x762c: goto loc_762c;
        case 0x762d: goto loc_762d;
        case 0x7633: goto loc_7633;
        case 0x7638: goto loc_7638;
        case 0x7640: goto loc_7640;
        case 0x7650: goto loc_7650;
        case 0x7654: goto loc_7654;
        case 0x765c: goto loc_765c;
        case 0x7675: goto loc_7675;
        default: break;
    }

loc_741e:
    /* RET C */
    /* 27:741e */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x741f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_741f:
    /* DEC C */
    /* 27:741f */     ctx->c = gb_dec8(ctx, ctx->c);
    /* INC BC */
    /* 27:7420 */     ctx->bc++;
    /* STOP */
    /* 27:7421 */     gb_stop(ctx);
    /* DEC L */
    /* 27:7423 */     ctx->l = gb_dec8(ctx, ctx->l);
    /* INC BC */
    /* 27:7424 */     ctx->bc++;
    /* NOP */
    /* 27:7425 */     /* NOP */
    /* RST $38 */
    /* 27:7426 */     gb_push16(ctx, 0x7427);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7427:
    /* RST $38 */
    /* 27:7427 */     gb_push16(ctx, 0x7428);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7428:
    /* RST $38 */
    /* 27:7428 */     gb_push16(ctx, 0x7429);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7429:
    /* NOP */
    /* 27:7429 */     /* NOP */
    /* RST $38 */
    /* 27:742a */     gb_push16(ctx, 0x742b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_742b:
    /* RST $38 */
    /* 27:742b */     gb_push16(ctx, 0x742c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_742c:
    /* RST $38 */
    /* 27:742c */     gb_push16(ctx, 0x742d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_742d:
    /* NOP */
    /* 27:742d */     /* NOP */
    /* RST $38 */
    /* 27:742e */     gb_push16(ctx, 0x742f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_742f:
    /* RST $38 */
    /* 27:742f */     gb_push16(ctx, 0x7430);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7430:
    /* RST $38 */
    /* 27:7430 */     gb_push16(ctx, 0x7431);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7431:
    /* JR 24 */
    /* 27:7431 */     gb_tick(ctx, 12);
    ctx->pc = 0x744b; return;
loc_744b:
    /* RLA */
    /* 27:744b */     gb_rla(ctx);
    /* LD BC,$1008 */
    /* 27:744c */     ctx->bc = 0x1008;
    /* LD D,$06 */
    /* 27:744f */     ctx->d = 0x06;
    /* NOP */
    /* 27:7451 */     /* NOP */
    /* JR 21 */
    /* 27:7452 */     gb_tick(ctx, 12);
    ctx->pc = 0x7469; return;
loc_7469:
    /* JR NZ,80 */
    /* 27:7469 */     if (!ctx->f_z) {
        ctx->pc = 0x74bb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x746b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_746b:
    /* RRCA */
    /* 27:746b */     gb_rrca(ctx);
    /* INC BC */
    /* 27:746c */     ctx->bc++;
    /* JR 80 */
    /* 27:746d */     gb_tick(ctx, 12);
    ctx->pc = 0x74bf; return;
loc_74bb:
    /* RRA */
    /* 27:74bb */     gb_rra(ctx);
    /* LD B,$f4 */
    /* 27:74bc */     ctx->b = 0xf4;
    /* LD ($061e),SP */
    /* 27:74be */     gb_write16(ctx, 0x061e, ctx->sp);
    /* JR NZ,80 */
    /* 27:74c1 */     if (!ctx->f_z) {
        ctx->pc = 0x7513;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x74c3;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    goto loc_74c3; /* fallthrough */
loc_74bf:
    /* LD E,$06 */
    /* 27:74bf */     ctx->e = 0x06;
    /* JR NZ,80 */
    /* 27:74c1 */     if (!ctx->f_z) {
        ctx->pc = 0x7513;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x74c3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_74c3:
    /* RRCA */
    /* 27:74c3 */     gb_rrca(ctx);
    /* INC BC */
    /* 27:74c4 */     ctx->bc++;
    /* JR 80 */
    /* 27:74c5 */     gb_tick(ctx, 12);
    ctx->pc = 0x7517; return;
loc_74ef:
    /* LD A,(HL) */
    /* 27:74ef */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB D */
    /* 27:74f0 */     gb_sub8(ctx, ctx->d);
    /* LDH ($FF00+$ec),A */
    /* 27:74f1 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD A,($d002) */
    /* 27:74f3 */     ctx->a = gb_read8(ctx, 0xd002);
    /* SLA r */
    /* 27:74f6 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 27:74f8 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 27:74f9 */     ctx->d = 0x00;
    /* LD HL,$74d1 */
    /* 27:74fb */     ctx->hl = 0x74d1;
    /* ADD HL,DE */
    /* 27:74fe */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 27:74ff */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:74ff */     ctx->hl++;
    /* LD D,A */
    /* 27:7500 */     ctx->d = ctx->a;
    /* LD H,(HL) */
    /* 27:7501 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,D */
    /* 27:7502 */     ctx->l = ctx->d;
    /* LD C,$50 */
    /* 27:7503 */     ctx->c = 0x50;
    /* LD A,($d00e) */
    /* 27:7505 */     ctx->a = gb_read8(ctx, 0xd00e);
    /* CP $03 */
    /* 27:7508 */     gb_cp8(ctx, 0x03);
    /* JR C,2 */
    /* 27:750a */     if (ctx->f_c) {
        ctx->pc = 0x750e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x750c;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
loc_750c:
    /* LD C,$4f */
    /* 27:750c */     ctx->c = 0x4f;
    ctx->pc = 0x750e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_750e; /* fallthrough */
loc_750d:
    /* LD C,A */
    /* 27:750d */     ctx->c = ctx->a;
    ctx->pc = 0x750e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_750e:
    /* CALL $7240 */
    /* 27:750e */     gb_push16(ctx, 0x7511);
    ctx->pc = 0x7240;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7511:
    /* LD B,$00 */
    /* 27:7511 */     ctx->b = 0x00;
    ctx->pc = 0x7513;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7513:
    /* LD C,$0b */
    /* 27:7513 */     ctx->c = 0x0b;
    /* RET */
    /* 27:7515 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_7517:
    /* JR NZ,10 */
    /* 27:7517 */     if (!ctx->f_z) {
        ctx->pc = 0x7523;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7519;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7519:
    /* INC BC */
    /* 27:7519 */     ctx->bc++;
    /* LD ($0818),SP */
    /* 27:751a */     gb_write16(ctx, 0x0818, ctx->sp);
    /* INC BC */
    /* 27:751d */     ctx->bc++;
    /* LD ($0610),SP */
    /* 27:751e */     gb_write16(ctx, 0x0610, ctx->sp);
    /* INC BC */
    /* 27:7521 */     ctx->bc++;
    /* STOP */
    /* 27:7522 */     gb_stop(ctx);
    /* LD (BC),A */
    /* 27:7524 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 27:7525 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR NC,24 */
    /* 27:7526 */     if (!ctx->f_c) {
        ctx->pc = 0x7540;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7528;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    goto loc_7528; /* fallthrough */
loc_7523:
    /* JR 2 */
    /* 27:7523 */     gb_tick(ctx, 12);
    ctx->pc = 0x7527; return;
loc_7527:
    /* JR 46 */
    /* 27:7527 */     gb_tick(ctx, 12);
    ctx->pc = 0x7557; return;
loc_7528:
    /* LD L,$05 */
    /* 27:7528 */     ctx->l = 0x05;
    /* JR NC,16 */
    /* 27:752a */     if (!ctx->f_c) {
        ctx->pc = 0x753c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x752c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_752c:
    /* INC L */
    /* 27:752c */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DEC B */
    /* 27:752d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($0420),SP */
    /* 27:752e */     gb_write16(ctx, 0x0420, ctx->sp);
    /* LD (BC),A */
    /* 27:7531 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR 24 */
    /* 27:7532 */     gb_tick(ctx, 12);
    ctx->pc = 0x754c; return;
loc_7535:
    /* INC B */
    /* 27:7535 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 27:7536 */     /* NOP */
    /* JR -74 */
    /* 27:7537 */     gb_tick(ctx, 12);
    ctx->pc = 0x74ef; return;
loc_753c:
    /* LD E,$04 */
    /* 27:753c */     ctx->e = 0x04;
    /* LD HL,$0e10 */
    /* 27:753e */     ctx->hl = 0x0e10;
    /* INC B */
    /* 27:7541 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,8 */
    /* 27:7542 */     if (!ctx->f_z) {
        ctx->pc = 0x754c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7544;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    goto loc_7544; /* fallthrough */
loc_7540:
    /* LD C,$04 */
    /* 27:7540 */     ctx->c = 0x04;
    /* JR NZ,8 */
    /* 27:7542 */     if (!ctx->f_z) {
        ctx->pc = 0x754c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7544;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7544:
    /* INC C */
    /* 27:7544 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 27:7545 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NC,8 */
    /* 27:7546 */     if (!ctx->f_c) {
        ctx->pc = 0x7550;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7548;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7548:
    /* SBC A,D */
    /* 27:7548 */     gb_sbc8(ctx, ctx->d);
    /* DEC B */
    /* 27:7549 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR 24 */
    /* 27:754a */     gb_tick(ctx, 12);
    ctx->pc = 0x7564; return;
loc_754c:
    /* CP D */
    /* 27:754c */     gb_cp8(ctx, ctx->d);
    /* LD BC,$2010 */
    /* 27:754d */     ctx->bc = 0x2010;
    ctx->pc = 0x7550;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7550:
    /* ADD A,(HL) */
    /* 27:7550 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD BC,$2000 */
    /* 27:7551 */     ctx->bc = 0x2000;
    ctx->pc = 0x7554;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    goto loc_7554; /* fallthrough */
loc_7553:
    /* JR NZ,-72 */
    /* 27:7553 */     if (!ctx->f_z) {
        ctx->pc = 0x750d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7555;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_7555; /* fallthrough */
loc_7554:
    /* CP B */
    /* 27:7554 */     gb_cp8(ctx, ctx->b);
    ctx->pc = 0x7555;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7555:
    /* LD BC,$1800 */
    /* 27:7555 */     ctx->bc = 0x1800;
    /* NOP */
    /* 27:7558 */     /* NOP */
    ctx->pc = 0x7559;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    goto loc_7559; /* fallthrough */
loc_7557:
    /* JR 0 */
    /* 27:7557 */     gb_tick(ctx, 12);
    ctx->pc = 0x7559; return;
loc_7559:
    /* LD BC,$1000 */
    /* 27:7559 */     ctx->bc = 0x1000;
    /* OR H */
    /* 27:755c */     gb_or8(ctx, ctx->h);
    /* LD (BC),A */
    /* 27:755d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 27:755e */     /* NOP */
    /* LD ($02b2),SP */
    /* 27:755f */     gb_write16(ctx, 0x02b2, ctx->sp);
    /* JR Z,24 */
    /* 27:7562 */     if (ctx->f_z) {
        ctx->pc = 0x757c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7564;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7564:
    /* INC E */
    /* 27:7564 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD BC,$2030 */
    /* 27:7565 */     ctx->bc = 0x2030;
    /* XOR D */
    /* 27:7568 */     gb_xor8(ctx, ctx->d);
    /* DEC B */
    /* 27:7569 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR Z,16 */
    /* 27:756a */     if (ctx->f_z) {
        ctx->pc = 0x757c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x756c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_756c:
    /* ADC A,(HL) */
    /* 27:756c */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD BC,$1018 */
    /* 27:756d */     ctx->bc = 0x1018;
    /* ADC A,H */
    /* 27:7570 */     gb_adc8(ctx, ctx->h);
    /* LD BC,$2020 */
    /* 27:7571 */     ctx->bc = 0x2020;
    /* SUB H */
    /* 27:7574 */     gb_sub8(ctx, ctx->h);
    /* LD BC,$0030 */
    /* 27:7575 */     ctx->bc = 0x0030;
    /* SBC A,B */
    /* 27:7578 */     gb_sbc8(ctx, ctx->b);
    /* INC B */
    /* 27:7579 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,8 */
    /* 27:757a */     if (!ctx->f_z) {
        ctx->pc = 0x7584;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x757c;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    goto loc_757c; /* fallthrough */
loc_757b:
    /* LD ($018a),SP */
    /* 27:757b */     gb_write16(ctx, 0x018a, ctx->sp);
    /* JR NZ,0 */
    /* 27:757e */     if (!ctx->f_z) {
        ctx->pc = 0x7580;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7580;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    goto loc_7580; /* fallthrough */
loc_757c:
    /* ADC A,D */
    /* 27:757c */     gb_adc8(ctx, ctx->d);
    /* LD BC,$0020 */
    /* 27:757d */     ctx->bc = 0x0020;
    ctx->pc = 0x7580;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7580:
    /* ADC A,B */
    /* 27:7580 */     gb_adc8(ctx, ctx->b);
    /* DEC B */
    /* 27:7581 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($1a20),SP */
    /* 27:7582 */     gb_write16(ctx, 0x1a20, ctx->sp);
    /* INC BC */
    /* 27:7585 */     ctx->bc++;
    /* LD ($1818),SP */
    /* 27:7586 */     gb_write16(ctx, 0x1818, ctx->sp);
    /* INC BC */
    /* 27:7589 */     ctx->bc++;
    /* LD ($1610),SP */
    /* 27:758a */     gb_write16(ctx, 0x1610, ctx->sp);
    /* INC BC */
    /* 27:758d */     ctx->bc++;
    /* NOP */
    /* 27:758e */     /* NOP */
    /* JR NZ,-92 */
    /* 27:758f */     if (!ctx->f_z) {
        ctx->pc = 0x7535;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7591;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    goto loc_7591; /* fallthrough */
loc_7584:
    /* LD A,(DE) */
    /* 27:7584 */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC BC */
    /* 27:7585 */     ctx->bc++;
    /* LD ($1818),SP */
    /* 27:7586 */     gb_write16(ctx, 0x1818, ctx->sp);
    /* INC BC */
    /* 27:7589 */     ctx->bc++;
    /* LD ($1610),SP */
    /* 27:758a */     gb_write16(ctx, 0x1610, ctx->sp);
    /* INC BC */
    /* 27:758d */     ctx->bc++;
    /* NOP */
    /* 27:758e */     /* NOP */
    /* JR NZ,-92 */
    /* 27:758f */     if (!ctx->f_z) {
        ctx->pc = 0x7535;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7591;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_7591:
    /* LD (BC),A */
    /* 27:7591 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* STOP */
    /* 27:7592 */     gb_stop(ctx);
    /* LD (DE),A */
    /* 27:7594 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD (BC),A */
    /* 27:7595 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR NC,24 */
    /* 27:7596 */     if (!ctx->f_c) {
        ctx->pc = 0x75b0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7598;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7598:
    /* LD L,$05 */
    /* 27:7598 */     ctx->l = 0x05;
    /* JR NC,16 */
    /* 27:759a */     if (!ctx->f_c) {
        ctx->pc = 0x75ac;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x759c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_759c:
    /* INC L */
    /* 27:759c */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DEC B */
    /* 27:759d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($1420),SP */
    /* 27:759e */     gb_write16(ctx, 0x1420, ctx->sp);
    /* LD (BC),A */
    /* 27:75a1 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR 24 */
    /* 27:75a2 */     gb_tick(ctx, 12);
    ctx->pc = 0x75bc; return;
loc_75a5:
    /* INC B */
    /* 27:75a5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR Z,24 */
    /* 27:75a6 */     if (ctx->f_z) {
        ctx->pc = 0x75c0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75a8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75a8:
    /* LD E,$04 */
    /* 27:75a8 */     ctx->e = 0x04;
    /* LD HL,$0e10 */
    /* 27:75aa */     ctx->hl = 0x0e10;
    /* INC B */
    /* 27:75ad */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,8 */
    /* 27:75ae */     if (!ctx->f_z) {
        ctx->pc = 0x75b8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75b0;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    goto loc_75b0; /* fallthrough */
loc_75ac:
    /* LD C,$04 */
    /* 27:75ac */     ctx->c = 0x04;
    /* JR NZ,8 */
    /* 27:75ae */     if (!ctx->f_z) {
        ctx->pc = 0x75b8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75b0;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_75b0:
    /* INC C */
    /* 27:75b0 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 27:75b1 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 27:75b2 */     /* NOP */
    /* JR -58 */
    /* 27:75b3 */     gb_tick(ctx, 12);
    ctx->pc = 0x757b; return;
loc_75b8:
    /* JP Z,$1001 */
    /* 27:75b8 */     if (ctx->f_z) {
        ctx->pc = 0x1001;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75bb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75bb:
    /* JR NZ,-106 */
    /* 27:75bb */     if (!ctx->f_z) {
        ctx->pc = 0x7553;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75bd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_75bd; /* fallthrough */
loc_75bc:
    /* SUB (HL) */
    /* 27:75bc */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x75bd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_75bd:
    /* LD BC,$2000 */
    /* 27:75bd */     ctx->bc = 0x2000;
    ctx->pc = 0x75c0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75c0:
    /* RET Z */
    /* 27:75c0 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x75c1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_75c1:
    /* LD BC,$1000 */
    /* 27:75c1 */     ctx->bc = 0x1000;
    /* CALL NZ,$0002 */
    /* 27:75c4 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x75c7);
        ctx->pc = 0x2;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_75c7:
    /* LD ($02c2),SP */
    /* 27:75c7 */     gb_write16(ctx, 0x02c2, ctx->sp);
    /* JR Z,24 */
    /* 27:75ca */     if (ctx->f_z) {
        ctx->pc = 0x75e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75cc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_75cc:
    /* INC E */
    /* 27:75cc */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD BC,$2030 */
    /* 27:75cd */     ctx->bc = 0x2030;
    /* XOR D */
    /* 27:75d0 */     gb_xor8(ctx, ctx->d);
    ctx->pc = 0x75d1;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    goto loc_75d1; /* fallthrough */
loc_75cf:
    /* JR NZ,-86 */
    /* 27:75cf */     if (!ctx->f_z) {
        ctx->pc = 0x757b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75d1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_75d1:
    /* DEC B */
    /* 27:75d1 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR Z,16 */
    /* 27:75d2 */     if (ctx->f_z) {
        ctx->pc = 0x75e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75d4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75d4:
    /* ADC A,(HL) */
    /* 27:75d4 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD BC,$1018 */
    /* 27:75d5 */     ctx->bc = 0x1018;
    /* ADC A,H */
    /* 27:75d8 */     gb_adc8(ctx, ctx->h);
    /* LD BC,$2020 */
    /* 27:75d9 */     ctx->bc = 0x2020;
    /* SUB H */
    /* 27:75dc */     gb_sub8(ctx, ctx->h);
    /* LD BC,$0830 */
    /* 27:75dd */     ctx->bc = 0x0830;
    /* SBC A,D */
    /* 27:75e0 */     gb_sbc8(ctx, ctx->d);
    /* DEC B */
    /* 27:75e1 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NC,0 */
    /* 27:75e2 */     if (!ctx->f_c) {
        ctx->pc = 0x75e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x75e4;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_75e4:
    /* SBC A,B */
    /* 27:75e4 */     gb_sbc8(ctx, ctx->b);
    /* INC B */
    /* 27:75e5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,8 */
    /* 27:75e6 */     if (!ctx->f_z) {
        ctx->pc = 0x75f0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75e8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_75e8:
    /* ADC A,D */
    /* 27:75e8 */     gb_adc8(ctx, ctx->d);
    /* LD BC,$0020 */
    /* 27:75e9 */     ctx->bc = 0x0020;
    /* ADC A,B */
    /* 27:75ec */     gb_adc8(ctx, ctx->b);
    /* DEC B */
    /* 27:75ed */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($2a20),SP */
    /* 27:75ee */     gb_write16(ctx, 0x2a20, ctx->sp);
    /* INC BC */
    /* 27:75f1 */     ctx->bc++;
    /* LD ($2818),SP */
    /* 27:75f2 */     gb_write16(ctx, 0x2818, ctx->sp);
    /* INC BC */
    /* 27:75f5 */     ctx->bc++;
    /* LD ($2610),SP */
    /* 27:75f6 */     gb_write16(ctx, 0x2610, ctx->sp);
    /* INC BC */
    /* 27:75f9 */     ctx->bc++;
    /* NOP */
    /* 27:75fa */     /* NOP */
    /* JR NZ,-88 */
    /* 27:75fb */     if (!ctx->f_z) {
        ctx->pc = 0x75a5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75fd;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
    goto loc_75fd; /* fallthrough */
loc_75f0:
    /* LD A,(HL+) */
    /* 27:75f0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:75f0 */     ctx->hl++;
    /* INC BC */
    /* 27:75f1 */     ctx->bc++;
    /* LD ($2818),SP */
    /* 27:75f2 */     gb_write16(ctx, 0x2818, ctx->sp);
    /* INC BC */
    /* 27:75f5 */     ctx->bc++;
    /* LD ($2610),SP */
    /* 27:75f6 */     gb_write16(ctx, 0x2610, ctx->sp);
    /* INC BC */
    /* 27:75f9 */     ctx->bc++;
    /* NOP */
    /* 27:75fa */     /* NOP */
    /* JR NZ,-88 */
    /* 27:75fb */     if (!ctx->f_z) {
        ctx->pc = 0x75a5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75fd;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    goto loc_75fd; /* fallthrough */
loc_75f7:
    /* STOP */
    /* 27:75f7 */     gb_stop(ctx);
    /* INC BC */
    /* 27:75f9 */     ctx->bc++;
    /* NOP */
    /* 27:75fa */     /* NOP */
    /* JR NZ,-88 */
    /* 27:75fb */     if (!ctx->f_z) {
        ctx->pc = 0x75a5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75fd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_75fd:
    /* LD (BC),A */
    /* 27:75fd */     gb_write8(ctx, ctx->bc, ctx->a);
    /* STOP */
    /* 27:75fe */     gb_stop(ctx);
    /* LD (HL+),A */
    /* 27:7600 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 27:7600 */     ctx->hl++;
    /* LD (BC),A */
    /* 27:7601 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR NC,24 */
    /* 27:7602 */     if (!ctx->f_c) {
        ctx->pc = 0x761c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7604;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7604:
    /* LD L,$05 */
    /* 27:7604 */     ctx->l = 0x05;
    /* JR NC,16 */
    /* 27:7606 */     if (!ctx->f_c) {
        ctx->pc = 0x7618;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7608;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7608:
    /* INC L */
    /* 27:7608 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DEC B */
    /* 27:7609 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($2420),SP */
    /* 27:760a */     gb_write16(ctx, 0x2420, ctx->sp);
    /* LD (BC),A */
    /* 27:760d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR 24 */
    /* 27:760e */     gb_tick(ctx, 12);
    ctx->pc = 0x7628; return;
loc_7618:
    /* LD C,$04 */
    /* 27:7618 */     ctx->c = 0x04;
    /* JR NZ,8 */
    /* 27:761a */     if (!ctx->f_z) {
        ctx->pc = 0x7624;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x761c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_761c:
    /* INC C */
    /* 27:761c */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 27:761d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 27:761e */     /* NOP */
    /* JR -42 */
    /* 27:761f */     gb_tick(ctx, 12);
    ctx->pc = 0x75f7; return;
loc_7624:
    /* JP C,$1001 */
    /* 27:7624 */     if (ctx->f_c) {
        ctx->pc = 0x1001;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7627;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7627:
    /* JR NZ,-90 */
    /* 27:7627 */     if (!ctx->f_z) {
        ctx->pc = 0x75cf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7629;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_7629; /* fallthrough */
loc_7628:
    /* AND (HL) */
    /* 27:7628 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x7629;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7629:
    /* LD BC,$2000 */
    /* 27:7629 */     ctx->bc = 0x2000;
    ctx->pc = 0x762c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_762c:
    /* RET C */
    /* 27:762c */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x762d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_762d:
    /* LD BC,$1000 */
    /* 27:762d */     ctx->bc = 0x1000;
    /* CALL NC,$0002 */
    /* 27:7630 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x7633);
        ctx->pc = 0x2;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7633;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7633:
    /* LD ($02d2),SP */
    /* 27:7633 */     gb_write16(ctx, 0x02d2, ctx->sp);
    /* JR Z,24 */
    /* 27:7636 */     if (ctx->f_z) {
        ctx->pc = 0x7650;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7638;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7638:
    /* INC E */
    /* 27:7638 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD BC,$2030 */
    /* 27:7639 */     ctx->bc = 0x2030;
    /* XOR D */
    /* 27:763c */     gb_xor8(ctx, ctx->d);
    /* DEC B */
    /* 27:763d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR Z,16 */
    /* 27:763e */     if (ctx->f_z) {
        ctx->pc = 0x7650;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7640;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7640:
    /* ADC A,(HL) */
    /* 27:7640 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD BC,$1018 */
    /* 27:7641 */     ctx->bc = 0x1018;
    /* ADC A,H */
    /* 27:7644 */     gb_adc8(ctx, ctx->h);
    /* LD BC,$2020 */
    /* 27:7645 */     ctx->bc = 0x2020;
    /* SUB H */
    /* 27:7648 */     gb_sub8(ctx, ctx->h);
    /* LD BC,$0830 */
    /* 27:7649 */     ctx->bc = 0x0830;
    /* SBC A,D */
    /* 27:764c */     gb_sbc8(ctx, ctx->d);
    /* DEC B */
    /* 27:764d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NC,0 */
    /* 27:764e */     if (!ctx->f_c) {
        ctx->pc = 0x7650;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7650;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_7650:
    /* SBC A,B */
    /* 27:7650 */     gb_sbc8(ctx, ctx->b);
    /* INC B */
    /* 27:7651 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,8 */
    /* 27:7652 */     if (!ctx->f_z) {
        ctx->pc = 0x765c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7654;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7654:
    /* ADC A,D */
    /* 27:7654 */     gb_adc8(ctx, ctx->d);
    /* LD BC,$0020 */
    /* 27:7655 */     ctx->bc = 0x0020;
    /* ADC A,B */
    /* 27:7658 */     gb_adc8(ctx, ctx->b);
    /* DEC B */
    /* 27:7659 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD D,$75 */
    /* 27:765a */     ctx->d = 0x75;
    ctx->pc = 0x765c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_765c:
    /* ADD A,D */
    /* 27:765c */     gb_add8(ctx, ctx->d);
    /* LD (HL),L */
    /* 27:765d */     gb_write8(ctx, ctx->hl, ctx->l);
    /* XOR $75 */
    /* 27:765e */     gb_xor8(ctx, 0x75);
    /* LD A,($d000) */
    /* 27:7660 */     ctx->a = gb_read8(ctx, 0xd000);
    /* SLA r */
    /* 27:7663 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 27:7665 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 27:7666 */     ctx->d = 0x00;
    /* LD HL,$765a */
    /* 27:7668 */     ctx->hl = 0x765a;
    /* ADD HL,DE */
    /* 27:766b */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 27:766c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:766c */     ctx->hl++;
    /* LD D,A */
    /* 27:766d */     ctx->d = ctx->a;
    /* LD H,(HL) */
    /* 27:766e */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,D */
    /* 27:766f */     ctx->l = ctx->d;
    /* LD C,$6c */
    /* 27:7670 */     ctx->c = 0x6c;
    /* CALL $7240 */
    /* 27:7672 */     gb_push16(ctx, 0x7675);
    ctx->pc = 0x7240;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
    return;
loc_7675:
    /* RET */
    /* 27:7675 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 27:7433 */
void func_27_7433(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7433: goto loc_7433;
        case 0x7443: goto loc_7443;
        case 0x744a: goto loc_744a;
        case 0x744b: goto loc_744b;
        case 0x7469: goto loc_7469;
        case 0x746b: goto loc_746b;
        case 0x74bb: goto loc_74bb;
        case 0x74bf: goto loc_74bf;
        case 0x74c3: goto loc_74c3;
        case 0x74ef: goto loc_74ef;
        case 0x750c: goto loc_750c;
        case 0x750d: goto loc_750d;
        case 0x750e: goto loc_750e;
        case 0x7511: goto loc_7511;
        case 0x7513: goto loc_7513;
        case 0x7517: goto loc_7517;
        case 0x7519: goto loc_7519;
        case 0x7523: goto loc_7523;
        case 0x7527: goto loc_7527;
        case 0x7528: goto loc_7528;
        case 0x752c: goto loc_752c;
        case 0x7535: goto loc_7535;
        case 0x753c: goto loc_753c;
        case 0x7540: goto loc_7540;
        case 0x7544: goto loc_7544;
        case 0x7548: goto loc_7548;
        case 0x754c: goto loc_754c;
        case 0x7550: goto loc_7550;
        case 0x7553: goto loc_7553;
        case 0x7554: goto loc_7554;
        case 0x7555: goto loc_7555;
        case 0x7557: goto loc_7557;
        case 0x7559: goto loc_7559;
        case 0x7564: goto loc_7564;
        case 0x756c: goto loc_756c;
        case 0x757b: goto loc_757b;
        case 0x757c: goto loc_757c;
        case 0x7580: goto loc_7580;
        case 0x7584: goto loc_7584;
        case 0x7591: goto loc_7591;
        case 0x7598: goto loc_7598;
        case 0x759c: goto loc_759c;
        case 0x75a5: goto loc_75a5;
        case 0x75a8: goto loc_75a8;
        case 0x75ac: goto loc_75ac;
        case 0x75b0: goto loc_75b0;
        case 0x75b8: goto loc_75b8;
        case 0x75bb: goto loc_75bb;
        case 0x75bc: goto loc_75bc;
        case 0x75bd: goto loc_75bd;
        case 0x75c0: goto loc_75c0;
        case 0x75c1: goto loc_75c1;
        case 0x75c7: goto loc_75c7;
        case 0x75cc: goto loc_75cc;
        case 0x75cf: goto loc_75cf;
        case 0x75d1: goto loc_75d1;
        case 0x75d4: goto loc_75d4;
        case 0x75e4: goto loc_75e4;
        case 0x75e8: goto loc_75e8;
        case 0x75f0: goto loc_75f0;
        case 0x75f7: goto loc_75f7;
        case 0x75fd: goto loc_75fd;
        case 0x7604: goto loc_7604;
        case 0x7608: goto loc_7608;
        case 0x7618: goto loc_7618;
        case 0x761c: goto loc_761c;
        case 0x7624: goto loc_7624;
        case 0x7627: goto loc_7627;
        case 0x7628: goto loc_7628;
        case 0x7629: goto loc_7629;
        case 0x762c: goto loc_762c;
        case 0x762d: goto loc_762d;
        case 0x7633: goto loc_7633;
        case 0x7638: goto loc_7638;
        case 0x7640: goto loc_7640;
        case 0x7650: goto loc_7650;
        case 0x7654: goto loc_7654;
        case 0x765c: goto loc_765c;
        case 0x7675: goto loc_7675;
        default: break;
    }

loc_7433:
    /* DEC E */
    /* 27:7433 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD BC,$1018 */
    /* 27:7434 */     ctx->bc = 0x1018;
    /* INC E */
    /* 27:7437 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* DEC B */
    /* 27:7438 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR 8 */
    /* 27:7439 */     gb_tick(ctx, 12);
    ctx->pc = 0x7443; return;
loc_7443:
    /* ADD HL,DE */
    /* 27:7443 */     gb_add16(ctx, ctx->de);
    /* LD BC,$2408 */
    /* 27:7444 */     ctx->bc = 0x2408;
    /* JR 1 */
    /* 27:7447 */     gb_tick(ctx, 12);
    ctx->pc = 0x744a; return;
loc_744a:
    /* INC E */
    /* 27:744a */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x744b;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_744b:
    /* RLA */
    /* 27:744b */     gb_rla(ctx);
    /* LD BC,$1008 */
    /* 27:744c */     ctx->bc = 0x1008;
    /* LD D,$06 */
    /* 27:744f */     ctx->d = 0x06;
    /* NOP */
    /* 27:7451 */     /* NOP */
    /* JR 21 */
    /* 27:7452 */     gb_tick(ctx, 12);
    ctx->pc = 0x7469; return;
loc_7469:
    /* JR NZ,80 */
    /* 27:7469 */     if (!ctx->f_z) {
        ctx->pc = 0x74bb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x746b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_746b:
    /* RRCA */
    /* 27:746b */     gb_rrca(ctx);
    /* INC BC */
    /* 27:746c */     ctx->bc++;
    /* JR 80 */
    /* 27:746d */     gb_tick(ctx, 12);
    ctx->pc = 0x74bf; return;
loc_74bb:
    /* RRA */
    /* 27:74bb */     gb_rra(ctx);
    /* LD B,$f4 */
    /* 27:74bc */     ctx->b = 0xf4;
    /* LD ($061e),SP */
    /* 27:74be */     gb_write16(ctx, 0x061e, ctx->sp);
    /* JR NZ,80 */
    /* 27:74c1 */     if (!ctx->f_z) {
        ctx->pc = 0x7513;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x74c3;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    goto loc_74c3; /* fallthrough */
loc_74bf:
    /* LD E,$06 */
    /* 27:74bf */     ctx->e = 0x06;
    /* JR NZ,80 */
    /* 27:74c1 */     if (!ctx->f_z) {
        ctx->pc = 0x7513;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x74c3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_74c3:
    /* RRCA */
    /* 27:74c3 */     gb_rrca(ctx);
    /* INC BC */
    /* 27:74c4 */     ctx->bc++;
    /* JR 80 */
    /* 27:74c5 */     gb_tick(ctx, 12);
    ctx->pc = 0x7517; return;
loc_74ef:
    /* LD A,(HL) */
    /* 27:74ef */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB D */
    /* 27:74f0 */     gb_sub8(ctx, ctx->d);
    /* LDH ($FF00+$ec),A */
    /* 27:74f1 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD A,($d002) */
    /* 27:74f3 */     ctx->a = gb_read8(ctx, 0xd002);
    /* SLA r */
    /* 27:74f6 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 27:74f8 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 27:74f9 */     ctx->d = 0x00;
    /* LD HL,$74d1 */
    /* 27:74fb */     ctx->hl = 0x74d1;
    /* ADD HL,DE */
    /* 27:74fe */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 27:74ff */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:74ff */     ctx->hl++;
    /* LD D,A */
    /* 27:7500 */     ctx->d = ctx->a;
    /* LD H,(HL) */
    /* 27:7501 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,D */
    /* 27:7502 */     ctx->l = ctx->d;
    /* LD C,$50 */
    /* 27:7503 */     ctx->c = 0x50;
    /* LD A,($d00e) */
    /* 27:7505 */     ctx->a = gb_read8(ctx, 0xd00e);
    /* CP $03 */
    /* 27:7508 */     gb_cp8(ctx, 0x03);
    /* JR C,2 */
    /* 27:750a */     if (ctx->f_c) {
        ctx->pc = 0x750e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x750c;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
loc_750c:
    /* LD C,$4f */
    /* 27:750c */     ctx->c = 0x4f;
    ctx->pc = 0x750e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_750e; /* fallthrough */
loc_750d:
    /* LD C,A */
    /* 27:750d */     ctx->c = ctx->a;
    ctx->pc = 0x750e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_750e:
    /* CALL $7240 */
    /* 27:750e */     gb_push16(ctx, 0x7511);
    ctx->pc = 0x7240;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7511:
    /* LD B,$00 */
    /* 27:7511 */     ctx->b = 0x00;
    ctx->pc = 0x7513;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7513:
    /* LD C,$0b */
    /* 27:7513 */     ctx->c = 0x0b;
    /* RET */
    /* 27:7515 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_7517:
    /* JR NZ,10 */
    /* 27:7517 */     if (!ctx->f_z) {
        ctx->pc = 0x7523;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7519;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7519:
    /* INC BC */
    /* 27:7519 */     ctx->bc++;
    /* LD ($0818),SP */
    /* 27:751a */     gb_write16(ctx, 0x0818, ctx->sp);
    /* INC BC */
    /* 27:751d */     ctx->bc++;
    /* LD ($0610),SP */
    /* 27:751e */     gb_write16(ctx, 0x0610, ctx->sp);
    /* INC BC */
    /* 27:7521 */     ctx->bc++;
    /* STOP */
    /* 27:7522 */     gb_stop(ctx);
    /* LD (BC),A */
    /* 27:7524 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 27:7525 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR NC,24 */
    /* 27:7526 */     if (!ctx->f_c) {
        ctx->pc = 0x7540;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7528;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    goto loc_7528; /* fallthrough */
loc_7523:
    /* JR 2 */
    /* 27:7523 */     gb_tick(ctx, 12);
    ctx->pc = 0x7527; return;
loc_7527:
    /* JR 46 */
    /* 27:7527 */     gb_tick(ctx, 12);
    ctx->pc = 0x7557; return;
loc_7528:
    /* LD L,$05 */
    /* 27:7528 */     ctx->l = 0x05;
    /* JR NC,16 */
    /* 27:752a */     if (!ctx->f_c) {
        ctx->pc = 0x753c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x752c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_752c:
    /* INC L */
    /* 27:752c */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DEC B */
    /* 27:752d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($0420),SP */
    /* 27:752e */     gb_write16(ctx, 0x0420, ctx->sp);
    /* LD (BC),A */
    /* 27:7531 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR 24 */
    /* 27:7532 */     gb_tick(ctx, 12);
    ctx->pc = 0x754c; return;
loc_7535:
    /* INC B */
    /* 27:7535 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 27:7536 */     /* NOP */
    /* JR -74 */
    /* 27:7537 */     gb_tick(ctx, 12);
    ctx->pc = 0x74ef; return;
loc_753c:
    /* LD E,$04 */
    /* 27:753c */     ctx->e = 0x04;
    /* LD HL,$0e10 */
    /* 27:753e */     ctx->hl = 0x0e10;
    /* INC B */
    /* 27:7541 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,8 */
    /* 27:7542 */     if (!ctx->f_z) {
        ctx->pc = 0x754c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7544;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    goto loc_7544; /* fallthrough */
loc_7540:
    /* LD C,$04 */
    /* 27:7540 */     ctx->c = 0x04;
    /* JR NZ,8 */
    /* 27:7542 */     if (!ctx->f_z) {
        ctx->pc = 0x754c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7544;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7544:
    /* INC C */
    /* 27:7544 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 27:7545 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NC,8 */
    /* 27:7546 */     if (!ctx->f_c) {
        ctx->pc = 0x7550;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7548;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7548:
    /* SBC A,D */
    /* 27:7548 */     gb_sbc8(ctx, ctx->d);
    /* DEC B */
    /* 27:7549 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR 24 */
    /* 27:754a */     gb_tick(ctx, 12);
    ctx->pc = 0x7564; return;
loc_754c:
    /* CP D */
    /* 27:754c */     gb_cp8(ctx, ctx->d);
    /* LD BC,$2010 */
    /* 27:754d */     ctx->bc = 0x2010;
    ctx->pc = 0x7550;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7550:
    /* ADD A,(HL) */
    /* 27:7550 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD BC,$2000 */
    /* 27:7551 */     ctx->bc = 0x2000;
    ctx->pc = 0x7554;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    goto loc_7554; /* fallthrough */
loc_7553:
    /* JR NZ,-72 */
    /* 27:7553 */     if (!ctx->f_z) {
        ctx->pc = 0x750d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7555;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_7555; /* fallthrough */
loc_7554:
    /* CP B */
    /* 27:7554 */     gb_cp8(ctx, ctx->b);
    ctx->pc = 0x7555;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7555:
    /* LD BC,$1800 */
    /* 27:7555 */     ctx->bc = 0x1800;
    /* NOP */
    /* 27:7558 */     /* NOP */
    ctx->pc = 0x7559;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    goto loc_7559; /* fallthrough */
loc_7557:
    /* JR 0 */
    /* 27:7557 */     gb_tick(ctx, 12);
    ctx->pc = 0x7559; return;
loc_7559:
    /* LD BC,$1000 */
    /* 27:7559 */     ctx->bc = 0x1000;
    /* OR H */
    /* 27:755c */     gb_or8(ctx, ctx->h);
    /* LD (BC),A */
    /* 27:755d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 27:755e */     /* NOP */
    /* LD ($02b2),SP */
    /* 27:755f */     gb_write16(ctx, 0x02b2, ctx->sp);
    /* JR Z,24 */
    /* 27:7562 */     if (ctx->f_z) {
        ctx->pc = 0x757c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7564;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7564:
    /* INC E */
    /* 27:7564 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD BC,$2030 */
    /* 27:7565 */     ctx->bc = 0x2030;
    /* XOR D */
    /* 27:7568 */     gb_xor8(ctx, ctx->d);
    /* DEC B */
    /* 27:7569 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR Z,16 */
    /* 27:756a */     if (ctx->f_z) {
        ctx->pc = 0x757c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x756c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_756c:
    /* ADC A,(HL) */
    /* 27:756c */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD BC,$1018 */
    /* 27:756d */     ctx->bc = 0x1018;
    /* ADC A,H */
    /* 27:7570 */     gb_adc8(ctx, ctx->h);
    /* LD BC,$2020 */
    /* 27:7571 */     ctx->bc = 0x2020;
    /* SUB H */
    /* 27:7574 */     gb_sub8(ctx, ctx->h);
    /* LD BC,$0030 */
    /* 27:7575 */     ctx->bc = 0x0030;
    /* SBC A,B */
    /* 27:7578 */     gb_sbc8(ctx, ctx->b);
    /* INC B */
    /* 27:7579 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,8 */
    /* 27:757a */     if (!ctx->f_z) {
        ctx->pc = 0x7584;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x757c;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    goto loc_757c; /* fallthrough */
loc_757b:
    /* LD ($018a),SP */
    /* 27:757b */     gb_write16(ctx, 0x018a, ctx->sp);
    /* JR NZ,0 */
    /* 27:757e */     if (!ctx->f_z) {
        ctx->pc = 0x7580;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7580;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    goto loc_7580; /* fallthrough */
loc_757c:
    /* ADC A,D */
    /* 27:757c */     gb_adc8(ctx, ctx->d);
    /* LD BC,$0020 */
    /* 27:757d */     ctx->bc = 0x0020;
    ctx->pc = 0x7580;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7580:
    /* ADC A,B */
    /* 27:7580 */     gb_adc8(ctx, ctx->b);
    /* DEC B */
    /* 27:7581 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($1a20),SP */
    /* 27:7582 */     gb_write16(ctx, 0x1a20, ctx->sp);
    /* INC BC */
    /* 27:7585 */     ctx->bc++;
    /* LD ($1818),SP */
    /* 27:7586 */     gb_write16(ctx, 0x1818, ctx->sp);
    /* INC BC */
    /* 27:7589 */     ctx->bc++;
    /* LD ($1610),SP */
    /* 27:758a */     gb_write16(ctx, 0x1610, ctx->sp);
    /* INC BC */
    /* 27:758d */     ctx->bc++;
    /* NOP */
    /* 27:758e */     /* NOP */
    /* JR NZ,-92 */
    /* 27:758f */     if (!ctx->f_z) {
        ctx->pc = 0x7535;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7591;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    goto loc_7591; /* fallthrough */
loc_7584:
    /* LD A,(DE) */
    /* 27:7584 */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC BC */
    /* 27:7585 */     ctx->bc++;
    /* LD ($1818),SP */
    /* 27:7586 */     gb_write16(ctx, 0x1818, ctx->sp);
    /* INC BC */
    /* 27:7589 */     ctx->bc++;
    /* LD ($1610),SP */
    /* 27:758a */     gb_write16(ctx, 0x1610, ctx->sp);
    /* INC BC */
    /* 27:758d */     ctx->bc++;
    /* NOP */
    /* 27:758e */     /* NOP */
    /* JR NZ,-92 */
    /* 27:758f */     if (!ctx->f_z) {
        ctx->pc = 0x7535;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7591;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_7591:
    /* LD (BC),A */
    /* 27:7591 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* STOP */
    /* 27:7592 */     gb_stop(ctx);
    /* LD (DE),A */
    /* 27:7594 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD (BC),A */
    /* 27:7595 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR NC,24 */
    /* 27:7596 */     if (!ctx->f_c) {
        ctx->pc = 0x75b0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7598;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7598:
    /* LD L,$05 */
    /* 27:7598 */     ctx->l = 0x05;
    /* JR NC,16 */
    /* 27:759a */     if (!ctx->f_c) {
        ctx->pc = 0x75ac;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x759c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_759c:
    /* INC L */
    /* 27:759c */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DEC B */
    /* 27:759d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($1420),SP */
    /* 27:759e */     gb_write16(ctx, 0x1420, ctx->sp);
    /* LD (BC),A */
    /* 27:75a1 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR 24 */
    /* 27:75a2 */     gb_tick(ctx, 12);
    ctx->pc = 0x75bc; return;
loc_75a5:
    /* INC B */
    /* 27:75a5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR Z,24 */
    /* 27:75a6 */     if (ctx->f_z) {
        ctx->pc = 0x75c0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75a8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75a8:
    /* LD E,$04 */
    /* 27:75a8 */     ctx->e = 0x04;
    /* LD HL,$0e10 */
    /* 27:75aa */     ctx->hl = 0x0e10;
    /* INC B */
    /* 27:75ad */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,8 */
    /* 27:75ae */     if (!ctx->f_z) {
        ctx->pc = 0x75b8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75b0;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    goto loc_75b0; /* fallthrough */
loc_75ac:
    /* LD C,$04 */
    /* 27:75ac */     ctx->c = 0x04;
    /* JR NZ,8 */
    /* 27:75ae */     if (!ctx->f_z) {
        ctx->pc = 0x75b8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75b0;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_75b0:
    /* INC C */
    /* 27:75b0 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 27:75b1 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 27:75b2 */     /* NOP */
    /* JR -58 */
    /* 27:75b3 */     gb_tick(ctx, 12);
    ctx->pc = 0x757b; return;
loc_75b8:
    /* JP Z,$1001 */
    /* 27:75b8 */     if (ctx->f_z) {
        ctx->pc = 0x1001;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75bb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75bb:
    /* JR NZ,-106 */
    /* 27:75bb */     if (!ctx->f_z) {
        ctx->pc = 0x7553;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75bd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_75bd; /* fallthrough */
loc_75bc:
    /* SUB (HL) */
    /* 27:75bc */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x75bd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_75bd:
    /* LD BC,$2000 */
    /* 27:75bd */     ctx->bc = 0x2000;
    ctx->pc = 0x75c0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75c0:
    /* RET Z */
    /* 27:75c0 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x75c1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_75c1:
    /* LD BC,$1000 */
    /* 27:75c1 */     ctx->bc = 0x1000;
    /* CALL NZ,$0002 */
    /* 27:75c4 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x75c7);
        ctx->pc = 0x2;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_75c7:
    /* LD ($02c2),SP */
    /* 27:75c7 */     gb_write16(ctx, 0x02c2, ctx->sp);
    /* JR Z,24 */
    /* 27:75ca */     if (ctx->f_z) {
        ctx->pc = 0x75e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75cc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_75cc:
    /* INC E */
    /* 27:75cc */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD BC,$2030 */
    /* 27:75cd */     ctx->bc = 0x2030;
    /* XOR D */
    /* 27:75d0 */     gb_xor8(ctx, ctx->d);
    ctx->pc = 0x75d1;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    goto loc_75d1; /* fallthrough */
loc_75cf:
    /* JR NZ,-86 */
    /* 27:75cf */     if (!ctx->f_z) {
        ctx->pc = 0x757b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75d1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_75d1:
    /* DEC B */
    /* 27:75d1 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR Z,16 */
    /* 27:75d2 */     if (ctx->f_z) {
        ctx->pc = 0x75e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75d4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75d4:
    /* ADC A,(HL) */
    /* 27:75d4 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD BC,$1018 */
    /* 27:75d5 */     ctx->bc = 0x1018;
    /* ADC A,H */
    /* 27:75d8 */     gb_adc8(ctx, ctx->h);
    /* LD BC,$2020 */
    /* 27:75d9 */     ctx->bc = 0x2020;
    /* SUB H */
    /* 27:75dc */     gb_sub8(ctx, ctx->h);
    /* LD BC,$0830 */
    /* 27:75dd */     ctx->bc = 0x0830;
    /* SBC A,D */
    /* 27:75e0 */     gb_sbc8(ctx, ctx->d);
    /* DEC B */
    /* 27:75e1 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NC,0 */
    /* 27:75e2 */     if (!ctx->f_c) {
        ctx->pc = 0x75e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x75e4;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_75e4:
    /* SBC A,B */
    /* 27:75e4 */     gb_sbc8(ctx, ctx->b);
    /* INC B */
    /* 27:75e5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,8 */
    /* 27:75e6 */     if (!ctx->f_z) {
        ctx->pc = 0x75f0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75e8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_75e8:
    /* ADC A,D */
    /* 27:75e8 */     gb_adc8(ctx, ctx->d);
    /* LD BC,$0020 */
    /* 27:75e9 */     ctx->bc = 0x0020;
    /* ADC A,B */
    /* 27:75ec */     gb_adc8(ctx, ctx->b);
    /* DEC B */
    /* 27:75ed */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($2a20),SP */
    /* 27:75ee */     gb_write16(ctx, 0x2a20, ctx->sp);
    /* INC BC */
    /* 27:75f1 */     ctx->bc++;
    /* LD ($2818),SP */
    /* 27:75f2 */     gb_write16(ctx, 0x2818, ctx->sp);
    /* INC BC */
    /* 27:75f5 */     ctx->bc++;
    /* LD ($2610),SP */
    /* 27:75f6 */     gb_write16(ctx, 0x2610, ctx->sp);
    /* INC BC */
    /* 27:75f9 */     ctx->bc++;
    /* NOP */
    /* 27:75fa */     /* NOP */
    /* JR NZ,-88 */
    /* 27:75fb */     if (!ctx->f_z) {
        ctx->pc = 0x75a5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75fd;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
    goto loc_75fd; /* fallthrough */
loc_75f0:
    /* LD A,(HL+) */
    /* 27:75f0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:75f0 */     ctx->hl++;
    /* INC BC */
    /* 27:75f1 */     ctx->bc++;
    /* LD ($2818),SP */
    /* 27:75f2 */     gb_write16(ctx, 0x2818, ctx->sp);
    /* INC BC */
    /* 27:75f5 */     ctx->bc++;
    /* LD ($2610),SP */
    /* 27:75f6 */     gb_write16(ctx, 0x2610, ctx->sp);
    /* INC BC */
    /* 27:75f9 */     ctx->bc++;
    /* NOP */
    /* 27:75fa */     /* NOP */
    /* JR NZ,-88 */
    /* 27:75fb */     if (!ctx->f_z) {
        ctx->pc = 0x75a5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75fd;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    goto loc_75fd; /* fallthrough */
loc_75f7:
    /* STOP */
    /* 27:75f7 */     gb_stop(ctx);
    /* INC BC */
    /* 27:75f9 */     ctx->bc++;
    /* NOP */
    /* 27:75fa */     /* NOP */
    /* JR NZ,-88 */
    /* 27:75fb */     if (!ctx->f_z) {
        ctx->pc = 0x75a5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75fd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_75fd:
    /* LD (BC),A */
    /* 27:75fd */     gb_write8(ctx, ctx->bc, ctx->a);
    /* STOP */
    /* 27:75fe */     gb_stop(ctx);
    /* LD (HL+),A */
    /* 27:7600 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 27:7600 */     ctx->hl++;
    /* LD (BC),A */
    /* 27:7601 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR NC,24 */
    /* 27:7602 */     if (!ctx->f_c) {
        ctx->pc = 0x761c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7604;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7604:
    /* LD L,$05 */
    /* 27:7604 */     ctx->l = 0x05;
    /* JR NC,16 */
    /* 27:7606 */     if (!ctx->f_c) {
        ctx->pc = 0x7618;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7608;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7608:
    /* INC L */
    /* 27:7608 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DEC B */
    /* 27:7609 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($2420),SP */
    /* 27:760a */     gb_write16(ctx, 0x2420, ctx->sp);
    /* LD (BC),A */
    /* 27:760d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR 24 */
    /* 27:760e */     gb_tick(ctx, 12);
    ctx->pc = 0x7628; return;
loc_7618:
    /* LD C,$04 */
    /* 27:7618 */     ctx->c = 0x04;
    /* JR NZ,8 */
    /* 27:761a */     if (!ctx->f_z) {
        ctx->pc = 0x7624;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x761c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_761c:
    /* INC C */
    /* 27:761c */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 27:761d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 27:761e */     /* NOP */
    /* JR -42 */
    /* 27:761f */     gb_tick(ctx, 12);
    ctx->pc = 0x75f7; return;
loc_7624:
    /* JP C,$1001 */
    /* 27:7624 */     if (ctx->f_c) {
        ctx->pc = 0x1001;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7627;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7627:
    /* JR NZ,-90 */
    /* 27:7627 */     if (!ctx->f_z) {
        ctx->pc = 0x75cf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7629;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_7629; /* fallthrough */
loc_7628:
    /* AND (HL) */
    /* 27:7628 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x7629;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7629:
    /* LD BC,$2000 */
    /* 27:7629 */     ctx->bc = 0x2000;
    ctx->pc = 0x762c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_762c:
    /* RET C */
    /* 27:762c */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x762d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_762d:
    /* LD BC,$1000 */
    /* 27:762d */     ctx->bc = 0x1000;
    /* CALL NC,$0002 */
    /* 27:7630 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x7633);
        ctx->pc = 0x2;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7633;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7633:
    /* LD ($02d2),SP */
    /* 27:7633 */     gb_write16(ctx, 0x02d2, ctx->sp);
    /* JR Z,24 */
    /* 27:7636 */     if (ctx->f_z) {
        ctx->pc = 0x7650;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7638;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7638:
    /* INC E */
    /* 27:7638 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD BC,$2030 */
    /* 27:7639 */     ctx->bc = 0x2030;
    /* XOR D */
    /* 27:763c */     gb_xor8(ctx, ctx->d);
    /* DEC B */
    /* 27:763d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR Z,16 */
    /* 27:763e */     if (ctx->f_z) {
        ctx->pc = 0x7650;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7640;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7640:
    /* ADC A,(HL) */
    /* 27:7640 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD BC,$1018 */
    /* 27:7641 */     ctx->bc = 0x1018;
    /* ADC A,H */
    /* 27:7644 */     gb_adc8(ctx, ctx->h);
    /* LD BC,$2020 */
    /* 27:7645 */     ctx->bc = 0x2020;
    /* SUB H */
    /* 27:7648 */     gb_sub8(ctx, ctx->h);
    /* LD BC,$0830 */
    /* 27:7649 */     ctx->bc = 0x0830;
    /* SBC A,D */
    /* 27:764c */     gb_sbc8(ctx, ctx->d);
    /* DEC B */
    /* 27:764d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NC,0 */
    /* 27:764e */     if (!ctx->f_c) {
        ctx->pc = 0x7650;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7650;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_7650:
    /* SBC A,B */
    /* 27:7650 */     gb_sbc8(ctx, ctx->b);
    /* INC B */
    /* 27:7651 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,8 */
    /* 27:7652 */     if (!ctx->f_z) {
        ctx->pc = 0x765c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7654;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7654:
    /* ADC A,D */
    /* 27:7654 */     gb_adc8(ctx, ctx->d);
    /* LD BC,$0020 */
    /* 27:7655 */     ctx->bc = 0x0020;
    /* ADC A,B */
    /* 27:7658 */     gb_adc8(ctx, ctx->b);
    /* DEC B */
    /* 27:7659 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD D,$75 */
    /* 27:765a */     ctx->d = 0x75;
    ctx->pc = 0x765c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_765c:
    /* ADD A,D */
    /* 27:765c */     gb_add8(ctx, ctx->d);
    /* LD (HL),L */
    /* 27:765d */     gb_write8(ctx, ctx->hl, ctx->l);
    /* XOR $75 */
    /* 27:765e */     gb_xor8(ctx, 0x75);
    /* LD A,($d000) */
    /* 27:7660 */     ctx->a = gb_read8(ctx, 0xd000);
    /* SLA r */
    /* 27:7663 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 27:7665 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 27:7666 */     ctx->d = 0x00;
    /* LD HL,$765a */
    /* 27:7668 */     ctx->hl = 0x765a;
    /* ADD HL,DE */
    /* 27:766b */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 27:766c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:766c */     ctx->hl++;
    /* LD D,A */
    /* 27:766d */     ctx->d = ctx->a;
    /* LD H,(HL) */
    /* 27:766e */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,D */
    /* 27:766f */     ctx->l = ctx->d;
    /* LD C,$6c */
    /* 27:7670 */     ctx->c = 0x6c;
    /* CALL $7240 */
    /* 27:7672 */     gb_push16(ctx, 0x7675);
    ctx->pc = 0x7240;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
    return;
loc_7675:
    /* RET */
    /* 27:7675 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 27:743b */
void func_27_743b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x743b: goto loc_743b;
        case 0x7443: goto loc_7443;
        case 0x744a: goto loc_744a;
        case 0x744b: goto loc_744b;
        case 0x7469: goto loc_7469;
        case 0x746b: goto loc_746b;
        case 0x74bb: goto loc_74bb;
        case 0x74bf: goto loc_74bf;
        case 0x74c3: goto loc_74c3;
        case 0x74ef: goto loc_74ef;
        case 0x750c: goto loc_750c;
        case 0x750d: goto loc_750d;
        case 0x750e: goto loc_750e;
        case 0x7511: goto loc_7511;
        case 0x7513: goto loc_7513;
        case 0x7517: goto loc_7517;
        case 0x7519: goto loc_7519;
        case 0x7523: goto loc_7523;
        case 0x7527: goto loc_7527;
        case 0x7528: goto loc_7528;
        case 0x752c: goto loc_752c;
        case 0x7535: goto loc_7535;
        case 0x753c: goto loc_753c;
        case 0x7540: goto loc_7540;
        case 0x7544: goto loc_7544;
        case 0x7548: goto loc_7548;
        case 0x754c: goto loc_754c;
        case 0x7550: goto loc_7550;
        case 0x7553: goto loc_7553;
        case 0x7554: goto loc_7554;
        case 0x7555: goto loc_7555;
        case 0x7557: goto loc_7557;
        case 0x7559: goto loc_7559;
        case 0x7564: goto loc_7564;
        case 0x756c: goto loc_756c;
        case 0x757b: goto loc_757b;
        case 0x757c: goto loc_757c;
        case 0x7580: goto loc_7580;
        case 0x7584: goto loc_7584;
        case 0x7591: goto loc_7591;
        case 0x7598: goto loc_7598;
        case 0x759c: goto loc_759c;
        case 0x75a5: goto loc_75a5;
        case 0x75a8: goto loc_75a8;
        case 0x75ac: goto loc_75ac;
        case 0x75b0: goto loc_75b0;
        case 0x75b8: goto loc_75b8;
        case 0x75bb: goto loc_75bb;
        case 0x75bc: goto loc_75bc;
        case 0x75bd: goto loc_75bd;
        case 0x75c0: goto loc_75c0;
        case 0x75c1: goto loc_75c1;
        case 0x75c7: goto loc_75c7;
        case 0x75cc: goto loc_75cc;
        case 0x75cf: goto loc_75cf;
        case 0x75d1: goto loc_75d1;
        case 0x75d4: goto loc_75d4;
        case 0x75e4: goto loc_75e4;
        case 0x75e8: goto loc_75e8;
        case 0x75f0: goto loc_75f0;
        case 0x75f7: goto loc_75f7;
        case 0x75fd: goto loc_75fd;
        case 0x7604: goto loc_7604;
        case 0x7608: goto loc_7608;
        case 0x7618: goto loc_7618;
        case 0x761c: goto loc_761c;
        case 0x7624: goto loc_7624;
        case 0x7627: goto loc_7627;
        case 0x7628: goto loc_7628;
        case 0x7629: goto loc_7629;
        case 0x762c: goto loc_762c;
        case 0x762d: goto loc_762d;
        case 0x7633: goto loc_7633;
        case 0x7638: goto loc_7638;
        case 0x7640: goto loc_7640;
        case 0x7650: goto loc_7650;
        case 0x7654: goto loc_7654;
        case 0x765c: goto loc_765c;
        case 0x7675: goto loc_7675;
        default: break;
    }

loc_743b:
    /* DEC DE */
    /* 27:743b */     ctx->de--;
    /* DEC B */
    /* 27:743c */     ctx->b = gb_dec8(ctx, ctx->b);
    /* STOP */
    /* 27:743d */     gb_stop(ctx);
    /* LD A,(DE) */
    /* 27:743f */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD BC,$1510 */
    /* 27:7440 */     ctx->bc = 0x1510;
    ctx->pc = 0x7443;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7443:
    /* ADD HL,DE */
    /* 27:7443 */     gb_add16(ctx, ctx->de);
    /* LD BC,$2408 */
    /* 27:7444 */     ctx->bc = 0x2408;
    /* JR 1 */
    /* 27:7447 */     gb_tick(ctx, 12);
    ctx->pc = 0x744a; return;
loc_744a:
    /* INC E */
    /* 27:744a */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x744b;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_744b:
    /* RLA */
    /* 27:744b */     gb_rla(ctx);
    /* LD BC,$1008 */
    /* 27:744c */     ctx->bc = 0x1008;
    /* LD D,$06 */
    /* 27:744f */     ctx->d = 0x06;
    /* NOP */
    /* 27:7451 */     /* NOP */
    /* JR 21 */
    /* 27:7452 */     gb_tick(ctx, 12);
    ctx->pc = 0x7469; return;
loc_7469:
    /* JR NZ,80 */
    /* 27:7469 */     if (!ctx->f_z) {
        ctx->pc = 0x74bb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x746b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_746b:
    /* RRCA */
    /* 27:746b */     gb_rrca(ctx);
    /* INC BC */
    /* 27:746c */     ctx->bc++;
    /* JR 80 */
    /* 27:746d */     gb_tick(ctx, 12);
    ctx->pc = 0x74bf; return;
loc_74bb:
    /* RRA */
    /* 27:74bb */     gb_rra(ctx);
    /* LD B,$f4 */
    /* 27:74bc */     ctx->b = 0xf4;
    /* LD ($061e),SP */
    /* 27:74be */     gb_write16(ctx, 0x061e, ctx->sp);
    /* JR NZ,80 */
    /* 27:74c1 */     if (!ctx->f_z) {
        ctx->pc = 0x7513;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x74c3;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    goto loc_74c3; /* fallthrough */
loc_74bf:
    /* LD E,$06 */
    /* 27:74bf */     ctx->e = 0x06;
    /* JR NZ,80 */
    /* 27:74c1 */     if (!ctx->f_z) {
        ctx->pc = 0x7513;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x74c3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_74c3:
    /* RRCA */
    /* 27:74c3 */     gb_rrca(ctx);
    /* INC BC */
    /* 27:74c4 */     ctx->bc++;
    /* JR 80 */
    /* 27:74c5 */     gb_tick(ctx, 12);
    ctx->pc = 0x7517; return;
loc_74ef:
    /* LD A,(HL) */
    /* 27:74ef */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB D */
    /* 27:74f0 */     gb_sub8(ctx, ctx->d);
    /* LDH ($FF00+$ec),A */
    /* 27:74f1 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD A,($d002) */
    /* 27:74f3 */     ctx->a = gb_read8(ctx, 0xd002);
    /* SLA r */
    /* 27:74f6 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 27:74f8 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 27:74f9 */     ctx->d = 0x00;
    /* LD HL,$74d1 */
    /* 27:74fb */     ctx->hl = 0x74d1;
    /* ADD HL,DE */
    /* 27:74fe */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 27:74ff */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:74ff */     ctx->hl++;
    /* LD D,A */
    /* 27:7500 */     ctx->d = ctx->a;
    /* LD H,(HL) */
    /* 27:7501 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,D */
    /* 27:7502 */     ctx->l = ctx->d;
    /* LD C,$50 */
    /* 27:7503 */     ctx->c = 0x50;
    /* LD A,($d00e) */
    /* 27:7505 */     ctx->a = gb_read8(ctx, 0xd00e);
    /* CP $03 */
    /* 27:7508 */     gb_cp8(ctx, 0x03);
    /* JR C,2 */
    /* 27:750a */     if (ctx->f_c) {
        ctx->pc = 0x750e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x750c;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
loc_750c:
    /* LD C,$4f */
    /* 27:750c */     ctx->c = 0x4f;
    ctx->pc = 0x750e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_750e; /* fallthrough */
loc_750d:
    /* LD C,A */
    /* 27:750d */     ctx->c = ctx->a;
    ctx->pc = 0x750e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_750e:
    /* CALL $7240 */
    /* 27:750e */     gb_push16(ctx, 0x7511);
    ctx->pc = 0x7240;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7511:
    /* LD B,$00 */
    /* 27:7511 */     ctx->b = 0x00;
    ctx->pc = 0x7513;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7513:
    /* LD C,$0b */
    /* 27:7513 */     ctx->c = 0x0b;
    /* RET */
    /* 27:7515 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_7517:
    /* JR NZ,10 */
    /* 27:7517 */     if (!ctx->f_z) {
        ctx->pc = 0x7523;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7519;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7519:
    /* INC BC */
    /* 27:7519 */     ctx->bc++;
    /* LD ($0818),SP */
    /* 27:751a */     gb_write16(ctx, 0x0818, ctx->sp);
    /* INC BC */
    /* 27:751d */     ctx->bc++;
    /* LD ($0610),SP */
    /* 27:751e */     gb_write16(ctx, 0x0610, ctx->sp);
    /* INC BC */
    /* 27:7521 */     ctx->bc++;
    /* STOP */
    /* 27:7522 */     gb_stop(ctx);
    /* LD (BC),A */
    /* 27:7524 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 27:7525 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR NC,24 */
    /* 27:7526 */     if (!ctx->f_c) {
        ctx->pc = 0x7540;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7528;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    goto loc_7528; /* fallthrough */
loc_7523:
    /* JR 2 */
    /* 27:7523 */     gb_tick(ctx, 12);
    ctx->pc = 0x7527; return;
loc_7527:
    /* JR 46 */
    /* 27:7527 */     gb_tick(ctx, 12);
    ctx->pc = 0x7557; return;
loc_7528:
    /* LD L,$05 */
    /* 27:7528 */     ctx->l = 0x05;
    /* JR NC,16 */
    /* 27:752a */     if (!ctx->f_c) {
        ctx->pc = 0x753c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x752c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_752c:
    /* INC L */
    /* 27:752c */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DEC B */
    /* 27:752d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($0420),SP */
    /* 27:752e */     gb_write16(ctx, 0x0420, ctx->sp);
    /* LD (BC),A */
    /* 27:7531 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR 24 */
    /* 27:7532 */     gb_tick(ctx, 12);
    ctx->pc = 0x754c; return;
loc_7535:
    /* INC B */
    /* 27:7535 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 27:7536 */     /* NOP */
    /* JR -74 */
    /* 27:7537 */     gb_tick(ctx, 12);
    ctx->pc = 0x74ef; return;
loc_753c:
    /* LD E,$04 */
    /* 27:753c */     ctx->e = 0x04;
    /* LD HL,$0e10 */
    /* 27:753e */     ctx->hl = 0x0e10;
    /* INC B */
    /* 27:7541 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,8 */
    /* 27:7542 */     if (!ctx->f_z) {
        ctx->pc = 0x754c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7544;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    goto loc_7544; /* fallthrough */
loc_7540:
    /* LD C,$04 */
    /* 27:7540 */     ctx->c = 0x04;
    /* JR NZ,8 */
    /* 27:7542 */     if (!ctx->f_z) {
        ctx->pc = 0x754c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7544;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7544:
    /* INC C */
    /* 27:7544 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 27:7545 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NC,8 */
    /* 27:7546 */     if (!ctx->f_c) {
        ctx->pc = 0x7550;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7548;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7548:
    /* SBC A,D */
    /* 27:7548 */     gb_sbc8(ctx, ctx->d);
    /* DEC B */
    /* 27:7549 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR 24 */
    /* 27:754a */     gb_tick(ctx, 12);
    ctx->pc = 0x7564; return;
loc_754c:
    /* CP D */
    /* 27:754c */     gb_cp8(ctx, ctx->d);
    /* LD BC,$2010 */
    /* 27:754d */     ctx->bc = 0x2010;
    ctx->pc = 0x7550;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7550:
    /* ADD A,(HL) */
    /* 27:7550 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD BC,$2000 */
    /* 27:7551 */     ctx->bc = 0x2000;
    ctx->pc = 0x7554;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    goto loc_7554; /* fallthrough */
loc_7553:
    /* JR NZ,-72 */
    /* 27:7553 */     if (!ctx->f_z) {
        ctx->pc = 0x750d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7555;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_7555; /* fallthrough */
loc_7554:
    /* CP B */
    /* 27:7554 */     gb_cp8(ctx, ctx->b);
    ctx->pc = 0x7555;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7555:
    /* LD BC,$1800 */
    /* 27:7555 */     ctx->bc = 0x1800;
    /* NOP */
    /* 27:7558 */     /* NOP */
    ctx->pc = 0x7559;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    goto loc_7559; /* fallthrough */
loc_7557:
    /* JR 0 */
    /* 27:7557 */     gb_tick(ctx, 12);
    ctx->pc = 0x7559; return;
loc_7559:
    /* LD BC,$1000 */
    /* 27:7559 */     ctx->bc = 0x1000;
    /* OR H */
    /* 27:755c */     gb_or8(ctx, ctx->h);
    /* LD (BC),A */
    /* 27:755d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 27:755e */     /* NOP */
    /* LD ($02b2),SP */
    /* 27:755f */     gb_write16(ctx, 0x02b2, ctx->sp);
    /* JR Z,24 */
    /* 27:7562 */     if (ctx->f_z) {
        ctx->pc = 0x757c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7564;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7564:
    /* INC E */
    /* 27:7564 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD BC,$2030 */
    /* 27:7565 */     ctx->bc = 0x2030;
    /* XOR D */
    /* 27:7568 */     gb_xor8(ctx, ctx->d);
    /* DEC B */
    /* 27:7569 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR Z,16 */
    /* 27:756a */     if (ctx->f_z) {
        ctx->pc = 0x757c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x756c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_756c:
    /* ADC A,(HL) */
    /* 27:756c */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD BC,$1018 */
    /* 27:756d */     ctx->bc = 0x1018;
    /* ADC A,H */
    /* 27:7570 */     gb_adc8(ctx, ctx->h);
    /* LD BC,$2020 */
    /* 27:7571 */     ctx->bc = 0x2020;
    /* SUB H */
    /* 27:7574 */     gb_sub8(ctx, ctx->h);
    /* LD BC,$0030 */
    /* 27:7575 */     ctx->bc = 0x0030;
    /* SBC A,B */
    /* 27:7578 */     gb_sbc8(ctx, ctx->b);
    /* INC B */
    /* 27:7579 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,8 */
    /* 27:757a */     if (!ctx->f_z) {
        ctx->pc = 0x7584;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x757c;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    goto loc_757c; /* fallthrough */
loc_757b:
    /* LD ($018a),SP */
    /* 27:757b */     gb_write16(ctx, 0x018a, ctx->sp);
    /* JR NZ,0 */
    /* 27:757e */     if (!ctx->f_z) {
        ctx->pc = 0x7580;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7580;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    goto loc_7580; /* fallthrough */
loc_757c:
    /* ADC A,D */
    /* 27:757c */     gb_adc8(ctx, ctx->d);
    /* LD BC,$0020 */
    /* 27:757d */     ctx->bc = 0x0020;
    ctx->pc = 0x7580;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7580:
    /* ADC A,B */
    /* 27:7580 */     gb_adc8(ctx, ctx->b);
    /* DEC B */
    /* 27:7581 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($1a20),SP */
    /* 27:7582 */     gb_write16(ctx, 0x1a20, ctx->sp);
    /* INC BC */
    /* 27:7585 */     ctx->bc++;
    /* LD ($1818),SP */
    /* 27:7586 */     gb_write16(ctx, 0x1818, ctx->sp);
    /* INC BC */
    /* 27:7589 */     ctx->bc++;
    /* LD ($1610),SP */
    /* 27:758a */     gb_write16(ctx, 0x1610, ctx->sp);
    /* INC BC */
    /* 27:758d */     ctx->bc++;
    /* NOP */
    /* 27:758e */     /* NOP */
    /* JR NZ,-92 */
    /* 27:758f */     if (!ctx->f_z) {
        ctx->pc = 0x7535;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7591;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    goto loc_7591; /* fallthrough */
loc_7584:
    /* LD A,(DE) */
    /* 27:7584 */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC BC */
    /* 27:7585 */     ctx->bc++;
    /* LD ($1818),SP */
    /* 27:7586 */     gb_write16(ctx, 0x1818, ctx->sp);
    /* INC BC */
    /* 27:7589 */     ctx->bc++;
    /* LD ($1610),SP */
    /* 27:758a */     gb_write16(ctx, 0x1610, ctx->sp);
    /* INC BC */
    /* 27:758d */     ctx->bc++;
    /* NOP */
    /* 27:758e */     /* NOP */
    /* JR NZ,-92 */
    /* 27:758f */     if (!ctx->f_z) {
        ctx->pc = 0x7535;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7591;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_7591:
    /* LD (BC),A */
    /* 27:7591 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* STOP */
    /* 27:7592 */     gb_stop(ctx);
    /* LD (DE),A */
    /* 27:7594 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD (BC),A */
    /* 27:7595 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR NC,24 */
    /* 27:7596 */     if (!ctx->f_c) {
        ctx->pc = 0x75b0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7598;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7598:
    /* LD L,$05 */
    /* 27:7598 */     ctx->l = 0x05;
    /* JR NC,16 */
    /* 27:759a */     if (!ctx->f_c) {
        ctx->pc = 0x75ac;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x759c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_759c:
    /* INC L */
    /* 27:759c */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DEC B */
    /* 27:759d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($1420),SP */
    /* 27:759e */     gb_write16(ctx, 0x1420, ctx->sp);
    /* LD (BC),A */
    /* 27:75a1 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR 24 */
    /* 27:75a2 */     gb_tick(ctx, 12);
    ctx->pc = 0x75bc; return;
loc_75a5:
    /* INC B */
    /* 27:75a5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR Z,24 */
    /* 27:75a6 */     if (ctx->f_z) {
        ctx->pc = 0x75c0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75a8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75a8:
    /* LD E,$04 */
    /* 27:75a8 */     ctx->e = 0x04;
    /* LD HL,$0e10 */
    /* 27:75aa */     ctx->hl = 0x0e10;
    /* INC B */
    /* 27:75ad */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,8 */
    /* 27:75ae */     if (!ctx->f_z) {
        ctx->pc = 0x75b8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75b0;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    goto loc_75b0; /* fallthrough */
loc_75ac:
    /* LD C,$04 */
    /* 27:75ac */     ctx->c = 0x04;
    /* JR NZ,8 */
    /* 27:75ae */     if (!ctx->f_z) {
        ctx->pc = 0x75b8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75b0;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_75b0:
    /* INC C */
    /* 27:75b0 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 27:75b1 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 27:75b2 */     /* NOP */
    /* JR -58 */
    /* 27:75b3 */     gb_tick(ctx, 12);
    ctx->pc = 0x757b; return;
loc_75b8:
    /* JP Z,$1001 */
    /* 27:75b8 */     if (ctx->f_z) {
        ctx->pc = 0x1001;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75bb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75bb:
    /* JR NZ,-106 */
    /* 27:75bb */     if (!ctx->f_z) {
        ctx->pc = 0x7553;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75bd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_75bd; /* fallthrough */
loc_75bc:
    /* SUB (HL) */
    /* 27:75bc */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x75bd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_75bd:
    /* LD BC,$2000 */
    /* 27:75bd */     ctx->bc = 0x2000;
    ctx->pc = 0x75c0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75c0:
    /* RET Z */
    /* 27:75c0 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x75c1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_75c1:
    /* LD BC,$1000 */
    /* 27:75c1 */     ctx->bc = 0x1000;
    /* CALL NZ,$0002 */
    /* 27:75c4 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x75c7);
        ctx->pc = 0x2;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_75c7:
    /* LD ($02c2),SP */
    /* 27:75c7 */     gb_write16(ctx, 0x02c2, ctx->sp);
    /* JR Z,24 */
    /* 27:75ca */     if (ctx->f_z) {
        ctx->pc = 0x75e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75cc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_75cc:
    /* INC E */
    /* 27:75cc */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD BC,$2030 */
    /* 27:75cd */     ctx->bc = 0x2030;
    /* XOR D */
    /* 27:75d0 */     gb_xor8(ctx, ctx->d);
    ctx->pc = 0x75d1;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    goto loc_75d1; /* fallthrough */
loc_75cf:
    /* JR NZ,-86 */
    /* 27:75cf */     if (!ctx->f_z) {
        ctx->pc = 0x757b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75d1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_75d1:
    /* DEC B */
    /* 27:75d1 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR Z,16 */
    /* 27:75d2 */     if (ctx->f_z) {
        ctx->pc = 0x75e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75d4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75d4:
    /* ADC A,(HL) */
    /* 27:75d4 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD BC,$1018 */
    /* 27:75d5 */     ctx->bc = 0x1018;
    /* ADC A,H */
    /* 27:75d8 */     gb_adc8(ctx, ctx->h);
    /* LD BC,$2020 */
    /* 27:75d9 */     ctx->bc = 0x2020;
    /* SUB H */
    /* 27:75dc */     gb_sub8(ctx, ctx->h);
    /* LD BC,$0830 */
    /* 27:75dd */     ctx->bc = 0x0830;
    /* SBC A,D */
    /* 27:75e0 */     gb_sbc8(ctx, ctx->d);
    /* DEC B */
    /* 27:75e1 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NC,0 */
    /* 27:75e2 */     if (!ctx->f_c) {
        ctx->pc = 0x75e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x75e4;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_75e4:
    /* SBC A,B */
    /* 27:75e4 */     gb_sbc8(ctx, ctx->b);
    /* INC B */
    /* 27:75e5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,8 */
    /* 27:75e6 */     if (!ctx->f_z) {
        ctx->pc = 0x75f0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75e8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_75e8:
    /* ADC A,D */
    /* 27:75e8 */     gb_adc8(ctx, ctx->d);
    /* LD BC,$0020 */
    /* 27:75e9 */     ctx->bc = 0x0020;
    /* ADC A,B */
    /* 27:75ec */     gb_adc8(ctx, ctx->b);
    /* DEC B */
    /* 27:75ed */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($2a20),SP */
    /* 27:75ee */     gb_write16(ctx, 0x2a20, ctx->sp);
    /* INC BC */
    /* 27:75f1 */     ctx->bc++;
    /* LD ($2818),SP */
    /* 27:75f2 */     gb_write16(ctx, 0x2818, ctx->sp);
    /* INC BC */
    /* 27:75f5 */     ctx->bc++;
    /* LD ($2610),SP */
    /* 27:75f6 */     gb_write16(ctx, 0x2610, ctx->sp);
    /* INC BC */
    /* 27:75f9 */     ctx->bc++;
    /* NOP */
    /* 27:75fa */     /* NOP */
    /* JR NZ,-88 */
    /* 27:75fb */     if (!ctx->f_z) {
        ctx->pc = 0x75a5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75fd;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
    goto loc_75fd; /* fallthrough */
loc_75f0:
    /* LD A,(HL+) */
    /* 27:75f0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:75f0 */     ctx->hl++;
    /* INC BC */
    /* 27:75f1 */     ctx->bc++;
    /* LD ($2818),SP */
    /* 27:75f2 */     gb_write16(ctx, 0x2818, ctx->sp);
    /* INC BC */
    /* 27:75f5 */     ctx->bc++;
    /* LD ($2610),SP */
    /* 27:75f6 */     gb_write16(ctx, 0x2610, ctx->sp);
    /* INC BC */
    /* 27:75f9 */     ctx->bc++;
    /* NOP */
    /* 27:75fa */     /* NOP */
    /* JR NZ,-88 */
    /* 27:75fb */     if (!ctx->f_z) {
        ctx->pc = 0x75a5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75fd;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    goto loc_75fd; /* fallthrough */
loc_75f7:
    /* STOP */
    /* 27:75f7 */     gb_stop(ctx);
    /* INC BC */
    /* 27:75f9 */     ctx->bc++;
    /* NOP */
    /* 27:75fa */     /* NOP */
    /* JR NZ,-88 */
    /* 27:75fb */     if (!ctx->f_z) {
        ctx->pc = 0x75a5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75fd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_75fd:
    /* LD (BC),A */
    /* 27:75fd */     gb_write8(ctx, ctx->bc, ctx->a);
    /* STOP */
    /* 27:75fe */     gb_stop(ctx);
    /* LD (HL+),A */
    /* 27:7600 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 27:7600 */     ctx->hl++;
    /* LD (BC),A */
    /* 27:7601 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR NC,24 */
    /* 27:7602 */     if (!ctx->f_c) {
        ctx->pc = 0x761c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7604;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7604:
    /* LD L,$05 */
    /* 27:7604 */     ctx->l = 0x05;
    /* JR NC,16 */
    /* 27:7606 */     if (!ctx->f_c) {
        ctx->pc = 0x7618;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7608;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7608:
    /* INC L */
    /* 27:7608 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DEC B */
    /* 27:7609 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($2420),SP */
    /* 27:760a */     gb_write16(ctx, 0x2420, ctx->sp);
    /* LD (BC),A */
    /* 27:760d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR 24 */
    /* 27:760e */     gb_tick(ctx, 12);
    ctx->pc = 0x7628; return;
loc_7618:
    /* LD C,$04 */
    /* 27:7618 */     ctx->c = 0x04;
    /* JR NZ,8 */
    /* 27:761a */     if (!ctx->f_z) {
        ctx->pc = 0x7624;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x761c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_761c:
    /* INC C */
    /* 27:761c */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 27:761d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 27:761e */     /* NOP */
    /* JR -42 */
    /* 27:761f */     gb_tick(ctx, 12);
    ctx->pc = 0x75f7; return;
loc_7624:
    /* JP C,$1001 */
    /* 27:7624 */     if (ctx->f_c) {
        ctx->pc = 0x1001;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7627;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7627:
    /* JR NZ,-90 */
    /* 27:7627 */     if (!ctx->f_z) {
        ctx->pc = 0x75cf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7629;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_7629; /* fallthrough */
loc_7628:
    /* AND (HL) */
    /* 27:7628 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x7629;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7629:
    /* LD BC,$2000 */
    /* 27:7629 */     ctx->bc = 0x2000;
    ctx->pc = 0x762c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_762c:
    /* RET C */
    /* 27:762c */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x762d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_762d:
    /* LD BC,$1000 */
    /* 27:762d */     ctx->bc = 0x1000;
    /* CALL NC,$0002 */
    /* 27:7630 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x7633);
        ctx->pc = 0x2;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7633;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7633:
    /* LD ($02d2),SP */
    /* 27:7633 */     gb_write16(ctx, 0x02d2, ctx->sp);
    /* JR Z,24 */
    /* 27:7636 */     if (ctx->f_z) {
        ctx->pc = 0x7650;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7638;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7638:
    /* INC E */
    /* 27:7638 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD BC,$2030 */
    /* 27:7639 */     ctx->bc = 0x2030;
    /* XOR D */
    /* 27:763c */     gb_xor8(ctx, ctx->d);
    /* DEC B */
    /* 27:763d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR Z,16 */
    /* 27:763e */     if (ctx->f_z) {
        ctx->pc = 0x7650;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7640;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7640:
    /* ADC A,(HL) */
    /* 27:7640 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD BC,$1018 */
    /* 27:7641 */     ctx->bc = 0x1018;
    /* ADC A,H */
    /* 27:7644 */     gb_adc8(ctx, ctx->h);
    /* LD BC,$2020 */
    /* 27:7645 */     ctx->bc = 0x2020;
    /* SUB H */
    /* 27:7648 */     gb_sub8(ctx, ctx->h);
    /* LD BC,$0830 */
    /* 27:7649 */     ctx->bc = 0x0830;
    /* SBC A,D */
    /* 27:764c */     gb_sbc8(ctx, ctx->d);
    /* DEC B */
    /* 27:764d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NC,0 */
    /* 27:764e */     if (!ctx->f_c) {
        ctx->pc = 0x7650;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7650;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_7650:
    /* SBC A,B */
    /* 27:7650 */     gb_sbc8(ctx, ctx->b);
    /* INC B */
    /* 27:7651 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,8 */
    /* 27:7652 */     if (!ctx->f_z) {
        ctx->pc = 0x765c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7654;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7654:
    /* ADC A,D */
    /* 27:7654 */     gb_adc8(ctx, ctx->d);
    /* LD BC,$0020 */
    /* 27:7655 */     ctx->bc = 0x0020;
    /* ADC A,B */
    /* 27:7658 */     gb_adc8(ctx, ctx->b);
    /* DEC B */
    /* 27:7659 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD D,$75 */
    /* 27:765a */     ctx->d = 0x75;
    ctx->pc = 0x765c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_765c:
    /* ADD A,D */
    /* 27:765c */     gb_add8(ctx, ctx->d);
    /* LD (HL),L */
    /* 27:765d */     gb_write8(ctx, ctx->hl, ctx->l);
    /* XOR $75 */
    /* 27:765e */     gb_xor8(ctx, 0x75);
    /* LD A,($d000) */
    /* 27:7660 */     ctx->a = gb_read8(ctx, 0xd000);
    /* SLA r */
    /* 27:7663 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 27:7665 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 27:7666 */     ctx->d = 0x00;
    /* LD HL,$765a */
    /* 27:7668 */     ctx->hl = 0x765a;
    /* ADD HL,DE */
    /* 27:766b */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 27:766c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:766c */     ctx->hl++;
    /* LD D,A */
    /* 27:766d */     ctx->d = ctx->a;
    /* LD H,(HL) */
    /* 27:766e */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,D */
    /* 27:766f */     ctx->l = ctx->d;
    /* LD C,$6c */
    /* 27:7670 */     ctx->c = 0x6c;
    /* CALL $7240 */
    /* 27:7672 */     gb_push16(ctx, 0x7675);
    ctx->pc = 0x7240;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
    return;
loc_7675:
    /* RET */
    /* 27:7675 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 27:7449 */
void func_27_7449(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7449: goto loc_7449;
        case 0x7469: goto loc_7469;
        case 0x746b: goto loc_746b;
        case 0x74bb: goto loc_74bb;
        case 0x74bf: goto loc_74bf;
        case 0x74c3: goto loc_74c3;
        case 0x74ef: goto loc_74ef;
        case 0x750c: goto loc_750c;
        case 0x750d: goto loc_750d;
        case 0x750e: goto loc_750e;
        case 0x7511: goto loc_7511;
        case 0x7513: goto loc_7513;
        case 0x7517: goto loc_7517;
        case 0x7519: goto loc_7519;
        case 0x7523: goto loc_7523;
        case 0x7527: goto loc_7527;
        case 0x7528: goto loc_7528;
        case 0x752c: goto loc_752c;
        case 0x7535: goto loc_7535;
        case 0x753c: goto loc_753c;
        case 0x7540: goto loc_7540;
        case 0x7544: goto loc_7544;
        case 0x7548: goto loc_7548;
        case 0x754c: goto loc_754c;
        case 0x7550: goto loc_7550;
        case 0x7553: goto loc_7553;
        case 0x7554: goto loc_7554;
        case 0x7555: goto loc_7555;
        case 0x7557: goto loc_7557;
        case 0x7559: goto loc_7559;
        case 0x7564: goto loc_7564;
        case 0x756c: goto loc_756c;
        case 0x757b: goto loc_757b;
        case 0x757c: goto loc_757c;
        case 0x7580: goto loc_7580;
        case 0x7584: goto loc_7584;
        case 0x7591: goto loc_7591;
        case 0x7598: goto loc_7598;
        case 0x759c: goto loc_759c;
        case 0x75a5: goto loc_75a5;
        case 0x75a8: goto loc_75a8;
        case 0x75ac: goto loc_75ac;
        case 0x75b0: goto loc_75b0;
        case 0x75b8: goto loc_75b8;
        case 0x75bb: goto loc_75bb;
        case 0x75bc: goto loc_75bc;
        case 0x75bd: goto loc_75bd;
        case 0x75c0: goto loc_75c0;
        case 0x75c1: goto loc_75c1;
        case 0x75c7: goto loc_75c7;
        case 0x75cc: goto loc_75cc;
        case 0x75cf: goto loc_75cf;
        case 0x75d1: goto loc_75d1;
        case 0x75d4: goto loc_75d4;
        case 0x75e4: goto loc_75e4;
        case 0x75e8: goto loc_75e8;
        case 0x75f0: goto loc_75f0;
        case 0x75f7: goto loc_75f7;
        case 0x75fd: goto loc_75fd;
        case 0x7604: goto loc_7604;
        case 0x7608: goto loc_7608;
        case 0x7618: goto loc_7618;
        case 0x761c: goto loc_761c;
        case 0x7624: goto loc_7624;
        case 0x7627: goto loc_7627;
        case 0x7628: goto loc_7628;
        case 0x7629: goto loc_7629;
        case 0x762c: goto loc_762c;
        case 0x762d: goto loc_762d;
        case 0x7633: goto loc_7633;
        case 0x7638: goto loc_7638;
        case 0x7640: goto loc_7640;
        case 0x7650: goto loc_7650;
        case 0x7654: goto loc_7654;
        case 0x765c: goto loc_765c;
        case 0x7675: goto loc_7675;
        default: break;
    }

loc_7449:
    /* LD ($171c),SP */
    /* 27:7449 */     gb_write16(ctx, 0x171c, ctx->sp);
    /* LD BC,$1008 */
    /* 27:744c */     ctx->bc = 0x1008;
    /* LD D,$06 */
    /* 27:744f */     ctx->d = 0x06;
    /* NOP */
    /* 27:7451 */     /* NOP */
    /* JR 21 */
    /* 27:7452 */     gb_tick(ctx, 12);
    ctx->pc = 0x7469; return;
loc_7469:
    /* JR NZ,80 */
    /* 27:7469 */     if (!ctx->f_z) {
        ctx->pc = 0x74bb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x746b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_746b:
    /* RRCA */
    /* 27:746b */     gb_rrca(ctx);
    /* INC BC */
    /* 27:746c */     ctx->bc++;
    /* JR 80 */
    /* 27:746d */     gb_tick(ctx, 12);
    ctx->pc = 0x74bf; return;
loc_74bb:
    /* RRA */
    /* 27:74bb */     gb_rra(ctx);
    /* LD B,$f4 */
    /* 27:74bc */     ctx->b = 0xf4;
    /* LD ($061e),SP */
    /* 27:74be */     gb_write16(ctx, 0x061e, ctx->sp);
    /* JR NZ,80 */
    /* 27:74c1 */     if (!ctx->f_z) {
        ctx->pc = 0x7513;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x74c3;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    goto loc_74c3; /* fallthrough */
loc_74bf:
    /* LD E,$06 */
    /* 27:74bf */     ctx->e = 0x06;
    /* JR NZ,80 */
    /* 27:74c1 */     if (!ctx->f_z) {
        ctx->pc = 0x7513;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x74c3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_74c3:
    /* RRCA */
    /* 27:74c3 */     gb_rrca(ctx);
    /* INC BC */
    /* 27:74c4 */     ctx->bc++;
    /* JR 80 */
    /* 27:74c5 */     gb_tick(ctx, 12);
    ctx->pc = 0x7517; return;
loc_74ef:
    /* LD A,(HL) */
    /* 27:74ef */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB D */
    /* 27:74f0 */     gb_sub8(ctx, ctx->d);
    /* LDH ($FF00+$ec),A */
    /* 27:74f1 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD A,($d002) */
    /* 27:74f3 */     ctx->a = gb_read8(ctx, 0xd002);
    /* SLA r */
    /* 27:74f6 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 27:74f8 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 27:74f9 */     ctx->d = 0x00;
    /* LD HL,$74d1 */
    /* 27:74fb */     ctx->hl = 0x74d1;
    /* ADD HL,DE */
    /* 27:74fe */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 27:74ff */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:74ff */     ctx->hl++;
    /* LD D,A */
    /* 27:7500 */     ctx->d = ctx->a;
    /* LD H,(HL) */
    /* 27:7501 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,D */
    /* 27:7502 */     ctx->l = ctx->d;
    /* LD C,$50 */
    /* 27:7503 */     ctx->c = 0x50;
    /* LD A,($d00e) */
    /* 27:7505 */     ctx->a = gb_read8(ctx, 0xd00e);
    /* CP $03 */
    /* 27:7508 */     gb_cp8(ctx, 0x03);
    /* JR C,2 */
    /* 27:750a */     if (ctx->f_c) {
        ctx->pc = 0x750e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x750c;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
loc_750c:
    /* LD C,$4f */
    /* 27:750c */     ctx->c = 0x4f;
    ctx->pc = 0x750e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_750e; /* fallthrough */
loc_750d:
    /* LD C,A */
    /* 27:750d */     ctx->c = ctx->a;
    ctx->pc = 0x750e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_750e:
    /* CALL $7240 */
    /* 27:750e */     gb_push16(ctx, 0x7511);
    ctx->pc = 0x7240;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7511:
    /* LD B,$00 */
    /* 27:7511 */     ctx->b = 0x00;
    ctx->pc = 0x7513;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7513:
    /* LD C,$0b */
    /* 27:7513 */     ctx->c = 0x0b;
    /* RET */
    /* 27:7515 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_7517:
    /* JR NZ,10 */
    /* 27:7517 */     if (!ctx->f_z) {
        ctx->pc = 0x7523;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7519;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7519:
    /* INC BC */
    /* 27:7519 */     ctx->bc++;
    /* LD ($0818),SP */
    /* 27:751a */     gb_write16(ctx, 0x0818, ctx->sp);
    /* INC BC */
    /* 27:751d */     ctx->bc++;
    /* LD ($0610),SP */
    /* 27:751e */     gb_write16(ctx, 0x0610, ctx->sp);
    /* INC BC */
    /* 27:7521 */     ctx->bc++;
    /* STOP */
    /* 27:7522 */     gb_stop(ctx);
    /* LD (BC),A */
    /* 27:7524 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 27:7525 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR NC,24 */
    /* 27:7526 */     if (!ctx->f_c) {
        ctx->pc = 0x7540;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7528;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    goto loc_7528; /* fallthrough */
loc_7523:
    /* JR 2 */
    /* 27:7523 */     gb_tick(ctx, 12);
    ctx->pc = 0x7527; return;
loc_7527:
    /* JR 46 */
    /* 27:7527 */     gb_tick(ctx, 12);
    ctx->pc = 0x7557; return;
loc_7528:
    /* LD L,$05 */
    /* 27:7528 */     ctx->l = 0x05;
    /* JR NC,16 */
    /* 27:752a */     if (!ctx->f_c) {
        ctx->pc = 0x753c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x752c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_752c:
    /* INC L */
    /* 27:752c */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DEC B */
    /* 27:752d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($0420),SP */
    /* 27:752e */     gb_write16(ctx, 0x0420, ctx->sp);
    /* LD (BC),A */
    /* 27:7531 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR 24 */
    /* 27:7532 */     gb_tick(ctx, 12);
    ctx->pc = 0x754c; return;
loc_7535:
    /* INC B */
    /* 27:7535 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 27:7536 */     /* NOP */
    /* JR -74 */
    /* 27:7537 */     gb_tick(ctx, 12);
    ctx->pc = 0x74ef; return;
loc_753c:
    /* LD E,$04 */
    /* 27:753c */     ctx->e = 0x04;
    /* LD HL,$0e10 */
    /* 27:753e */     ctx->hl = 0x0e10;
    /* INC B */
    /* 27:7541 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,8 */
    /* 27:7542 */     if (!ctx->f_z) {
        ctx->pc = 0x754c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7544;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    goto loc_7544; /* fallthrough */
loc_7540:
    /* LD C,$04 */
    /* 27:7540 */     ctx->c = 0x04;
    /* JR NZ,8 */
    /* 27:7542 */     if (!ctx->f_z) {
        ctx->pc = 0x754c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7544;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7544:
    /* INC C */
    /* 27:7544 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 27:7545 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NC,8 */
    /* 27:7546 */     if (!ctx->f_c) {
        ctx->pc = 0x7550;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7548;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7548:
    /* SBC A,D */
    /* 27:7548 */     gb_sbc8(ctx, ctx->d);
    /* DEC B */
    /* 27:7549 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR 24 */
    /* 27:754a */     gb_tick(ctx, 12);
    ctx->pc = 0x7564; return;
loc_754c:
    /* CP D */
    /* 27:754c */     gb_cp8(ctx, ctx->d);
    /* LD BC,$2010 */
    /* 27:754d */     ctx->bc = 0x2010;
    ctx->pc = 0x7550;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7550:
    /* ADD A,(HL) */
    /* 27:7550 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD BC,$2000 */
    /* 27:7551 */     ctx->bc = 0x2000;
    ctx->pc = 0x7554;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    goto loc_7554; /* fallthrough */
loc_7553:
    /* JR NZ,-72 */
    /* 27:7553 */     if (!ctx->f_z) {
        ctx->pc = 0x750d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7555;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_7555; /* fallthrough */
loc_7554:
    /* CP B */
    /* 27:7554 */     gb_cp8(ctx, ctx->b);
    ctx->pc = 0x7555;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7555:
    /* LD BC,$1800 */
    /* 27:7555 */     ctx->bc = 0x1800;
    /* NOP */
    /* 27:7558 */     /* NOP */
    ctx->pc = 0x7559;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    goto loc_7559; /* fallthrough */
loc_7557:
    /* JR 0 */
    /* 27:7557 */     gb_tick(ctx, 12);
    ctx->pc = 0x7559; return;
loc_7559:
    /* LD BC,$1000 */
    /* 27:7559 */     ctx->bc = 0x1000;
    /* OR H */
    /* 27:755c */     gb_or8(ctx, ctx->h);
    /* LD (BC),A */
    /* 27:755d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 27:755e */     /* NOP */
    /* LD ($02b2),SP */
    /* 27:755f */     gb_write16(ctx, 0x02b2, ctx->sp);
    /* JR Z,24 */
    /* 27:7562 */     if (ctx->f_z) {
        ctx->pc = 0x757c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7564;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7564:
    /* INC E */
    /* 27:7564 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD BC,$2030 */
    /* 27:7565 */     ctx->bc = 0x2030;
    /* XOR D */
    /* 27:7568 */     gb_xor8(ctx, ctx->d);
    /* DEC B */
    /* 27:7569 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR Z,16 */
    /* 27:756a */     if (ctx->f_z) {
        ctx->pc = 0x757c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x756c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_756c:
    /* ADC A,(HL) */
    /* 27:756c */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD BC,$1018 */
    /* 27:756d */     ctx->bc = 0x1018;
    /* ADC A,H */
    /* 27:7570 */     gb_adc8(ctx, ctx->h);
    /* LD BC,$2020 */
    /* 27:7571 */     ctx->bc = 0x2020;
    /* SUB H */
    /* 27:7574 */     gb_sub8(ctx, ctx->h);
    /* LD BC,$0030 */
    /* 27:7575 */     ctx->bc = 0x0030;
    /* SBC A,B */
    /* 27:7578 */     gb_sbc8(ctx, ctx->b);
    /* INC B */
    /* 27:7579 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,8 */
    /* 27:757a */     if (!ctx->f_z) {
        ctx->pc = 0x7584;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x757c;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    goto loc_757c; /* fallthrough */
loc_757b:
    /* LD ($018a),SP */
    /* 27:757b */     gb_write16(ctx, 0x018a, ctx->sp);
    /* JR NZ,0 */
    /* 27:757e */     if (!ctx->f_z) {
        ctx->pc = 0x7580;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7580;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    goto loc_7580; /* fallthrough */
loc_757c:
    /* ADC A,D */
    /* 27:757c */     gb_adc8(ctx, ctx->d);
    /* LD BC,$0020 */
    /* 27:757d */     ctx->bc = 0x0020;
    ctx->pc = 0x7580;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7580:
    /* ADC A,B */
    /* 27:7580 */     gb_adc8(ctx, ctx->b);
    /* DEC B */
    /* 27:7581 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($1a20),SP */
    /* 27:7582 */     gb_write16(ctx, 0x1a20, ctx->sp);
    /* INC BC */
    /* 27:7585 */     ctx->bc++;
    /* LD ($1818),SP */
    /* 27:7586 */     gb_write16(ctx, 0x1818, ctx->sp);
    /* INC BC */
    /* 27:7589 */     ctx->bc++;
    /* LD ($1610),SP */
    /* 27:758a */     gb_write16(ctx, 0x1610, ctx->sp);
    /* INC BC */
    /* 27:758d */     ctx->bc++;
    /* NOP */
    /* 27:758e */     /* NOP */
    /* JR NZ,-92 */
    /* 27:758f */     if (!ctx->f_z) {
        ctx->pc = 0x7535;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7591;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    goto loc_7591; /* fallthrough */
loc_7584:
    /* LD A,(DE) */
    /* 27:7584 */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC BC */
    /* 27:7585 */     ctx->bc++;
    /* LD ($1818),SP */
    /* 27:7586 */     gb_write16(ctx, 0x1818, ctx->sp);
    /* INC BC */
    /* 27:7589 */     ctx->bc++;
    /* LD ($1610),SP */
    /* 27:758a */     gb_write16(ctx, 0x1610, ctx->sp);
    /* INC BC */
    /* 27:758d */     ctx->bc++;
    /* NOP */
    /* 27:758e */     /* NOP */
    /* JR NZ,-92 */
    /* 27:758f */     if (!ctx->f_z) {
        ctx->pc = 0x7535;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7591;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_7591:
    /* LD (BC),A */
    /* 27:7591 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* STOP */
    /* 27:7592 */     gb_stop(ctx);
    /* LD (DE),A */
    /* 27:7594 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD (BC),A */
    /* 27:7595 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR NC,24 */
    /* 27:7596 */     if (!ctx->f_c) {
        ctx->pc = 0x75b0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7598;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7598:
    /* LD L,$05 */
    /* 27:7598 */     ctx->l = 0x05;
    /* JR NC,16 */
    /* 27:759a */     if (!ctx->f_c) {
        ctx->pc = 0x75ac;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x759c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_759c:
    /* INC L */
    /* 27:759c */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DEC B */
    /* 27:759d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($1420),SP */
    /* 27:759e */     gb_write16(ctx, 0x1420, ctx->sp);
    /* LD (BC),A */
    /* 27:75a1 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR 24 */
    /* 27:75a2 */     gb_tick(ctx, 12);
    ctx->pc = 0x75bc; return;
loc_75a5:
    /* INC B */
    /* 27:75a5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR Z,24 */
    /* 27:75a6 */     if (ctx->f_z) {
        ctx->pc = 0x75c0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75a8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75a8:
    /* LD E,$04 */
    /* 27:75a8 */     ctx->e = 0x04;
    /* LD HL,$0e10 */
    /* 27:75aa */     ctx->hl = 0x0e10;
    /* INC B */
    /* 27:75ad */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,8 */
    /* 27:75ae */     if (!ctx->f_z) {
        ctx->pc = 0x75b8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75b0;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    goto loc_75b0; /* fallthrough */
loc_75ac:
    /* LD C,$04 */
    /* 27:75ac */     ctx->c = 0x04;
    /* JR NZ,8 */
    /* 27:75ae */     if (!ctx->f_z) {
        ctx->pc = 0x75b8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75b0;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_75b0:
    /* INC C */
    /* 27:75b0 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 27:75b1 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 27:75b2 */     /* NOP */
    /* JR -58 */
    /* 27:75b3 */     gb_tick(ctx, 12);
    ctx->pc = 0x757b; return;
loc_75b8:
    /* JP Z,$1001 */
    /* 27:75b8 */     if (ctx->f_z) {
        ctx->pc = 0x1001;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75bb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75bb:
    /* JR NZ,-106 */
    /* 27:75bb */     if (!ctx->f_z) {
        ctx->pc = 0x7553;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75bd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_75bd; /* fallthrough */
loc_75bc:
    /* SUB (HL) */
    /* 27:75bc */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x75bd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_75bd:
    /* LD BC,$2000 */
    /* 27:75bd */     ctx->bc = 0x2000;
    ctx->pc = 0x75c0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75c0:
    /* RET Z */
    /* 27:75c0 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x75c1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_75c1:
    /* LD BC,$1000 */
    /* 27:75c1 */     ctx->bc = 0x1000;
    /* CALL NZ,$0002 */
    /* 27:75c4 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x75c7);
        ctx->pc = 0x2;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_75c7:
    /* LD ($02c2),SP */
    /* 27:75c7 */     gb_write16(ctx, 0x02c2, ctx->sp);
    /* JR Z,24 */
    /* 27:75ca */     if (ctx->f_z) {
        ctx->pc = 0x75e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75cc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_75cc:
    /* INC E */
    /* 27:75cc */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD BC,$2030 */
    /* 27:75cd */     ctx->bc = 0x2030;
    /* XOR D */
    /* 27:75d0 */     gb_xor8(ctx, ctx->d);
    ctx->pc = 0x75d1;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    goto loc_75d1; /* fallthrough */
loc_75cf:
    /* JR NZ,-86 */
    /* 27:75cf */     if (!ctx->f_z) {
        ctx->pc = 0x757b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75d1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_75d1:
    /* DEC B */
    /* 27:75d1 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR Z,16 */
    /* 27:75d2 */     if (ctx->f_z) {
        ctx->pc = 0x75e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75d4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75d4:
    /* ADC A,(HL) */
    /* 27:75d4 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD BC,$1018 */
    /* 27:75d5 */     ctx->bc = 0x1018;
    /* ADC A,H */
    /* 27:75d8 */     gb_adc8(ctx, ctx->h);
    /* LD BC,$2020 */
    /* 27:75d9 */     ctx->bc = 0x2020;
    /* SUB H */
    /* 27:75dc */     gb_sub8(ctx, ctx->h);
    /* LD BC,$0830 */
    /* 27:75dd */     ctx->bc = 0x0830;
    /* SBC A,D */
    /* 27:75e0 */     gb_sbc8(ctx, ctx->d);
    /* DEC B */
    /* 27:75e1 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NC,0 */
    /* 27:75e2 */     if (!ctx->f_c) {
        ctx->pc = 0x75e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x75e4;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_75e4:
    /* SBC A,B */
    /* 27:75e4 */     gb_sbc8(ctx, ctx->b);
    /* INC B */
    /* 27:75e5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,8 */
    /* 27:75e6 */     if (!ctx->f_z) {
        ctx->pc = 0x75f0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75e8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_75e8:
    /* ADC A,D */
    /* 27:75e8 */     gb_adc8(ctx, ctx->d);
    /* LD BC,$0020 */
    /* 27:75e9 */     ctx->bc = 0x0020;
    /* ADC A,B */
    /* 27:75ec */     gb_adc8(ctx, ctx->b);
    /* DEC B */
    /* 27:75ed */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($2a20),SP */
    /* 27:75ee */     gb_write16(ctx, 0x2a20, ctx->sp);
    /* INC BC */
    /* 27:75f1 */     ctx->bc++;
    /* LD ($2818),SP */
    /* 27:75f2 */     gb_write16(ctx, 0x2818, ctx->sp);
    /* INC BC */
    /* 27:75f5 */     ctx->bc++;
    /* LD ($2610),SP */
    /* 27:75f6 */     gb_write16(ctx, 0x2610, ctx->sp);
    /* INC BC */
    /* 27:75f9 */     ctx->bc++;
    /* NOP */
    /* 27:75fa */     /* NOP */
    /* JR NZ,-88 */
    /* 27:75fb */     if (!ctx->f_z) {
        ctx->pc = 0x75a5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75fd;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
    goto loc_75fd; /* fallthrough */
loc_75f0:
    /* LD A,(HL+) */
    /* 27:75f0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:75f0 */     ctx->hl++;
    /* INC BC */
    /* 27:75f1 */     ctx->bc++;
    /* LD ($2818),SP */
    /* 27:75f2 */     gb_write16(ctx, 0x2818, ctx->sp);
    /* INC BC */
    /* 27:75f5 */     ctx->bc++;
    /* LD ($2610),SP */
    /* 27:75f6 */     gb_write16(ctx, 0x2610, ctx->sp);
    /* INC BC */
    /* 27:75f9 */     ctx->bc++;
    /* NOP */
    /* 27:75fa */     /* NOP */
    /* JR NZ,-88 */
    /* 27:75fb */     if (!ctx->f_z) {
        ctx->pc = 0x75a5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75fd;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    goto loc_75fd; /* fallthrough */
loc_75f7:
    /* STOP */
    /* 27:75f7 */     gb_stop(ctx);
    /* INC BC */
    /* 27:75f9 */     ctx->bc++;
    /* NOP */
    /* 27:75fa */     /* NOP */
    /* JR NZ,-88 */
    /* 27:75fb */     if (!ctx->f_z) {
        ctx->pc = 0x75a5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75fd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_75fd:
    /* LD (BC),A */
    /* 27:75fd */     gb_write8(ctx, ctx->bc, ctx->a);
    /* STOP */
    /* 27:75fe */     gb_stop(ctx);
    /* LD (HL+),A */
    /* 27:7600 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 27:7600 */     ctx->hl++;
    /* LD (BC),A */
    /* 27:7601 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR NC,24 */
    /* 27:7602 */     if (!ctx->f_c) {
        ctx->pc = 0x761c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7604;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7604:
    /* LD L,$05 */
    /* 27:7604 */     ctx->l = 0x05;
    /* JR NC,16 */
    /* 27:7606 */     if (!ctx->f_c) {
        ctx->pc = 0x7618;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7608;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7608:
    /* INC L */
    /* 27:7608 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DEC B */
    /* 27:7609 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($2420),SP */
    /* 27:760a */     gb_write16(ctx, 0x2420, ctx->sp);
    /* LD (BC),A */
    /* 27:760d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR 24 */
    /* 27:760e */     gb_tick(ctx, 12);
    ctx->pc = 0x7628; return;
loc_7618:
    /* LD C,$04 */
    /* 27:7618 */     ctx->c = 0x04;
    /* JR NZ,8 */
    /* 27:761a */     if (!ctx->f_z) {
        ctx->pc = 0x7624;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x761c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_761c:
    /* INC C */
    /* 27:761c */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 27:761d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 27:761e */     /* NOP */
    /* JR -42 */
    /* 27:761f */     gb_tick(ctx, 12);
    ctx->pc = 0x75f7; return;
loc_7624:
    /* JP C,$1001 */
    /* 27:7624 */     if (ctx->f_c) {
        ctx->pc = 0x1001;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7627;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7627:
    /* JR NZ,-90 */
    /* 27:7627 */     if (!ctx->f_z) {
        ctx->pc = 0x75cf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7629;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_7629; /* fallthrough */
loc_7628:
    /* AND (HL) */
    /* 27:7628 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x7629;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7629:
    /* LD BC,$2000 */
    /* 27:7629 */     ctx->bc = 0x2000;
    ctx->pc = 0x762c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_762c:
    /* RET C */
    /* 27:762c */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x762d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_762d:
    /* LD BC,$1000 */
    /* 27:762d */     ctx->bc = 0x1000;
    /* CALL NC,$0002 */
    /* 27:7630 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x7633);
        ctx->pc = 0x2;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7633;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7633:
    /* LD ($02d2),SP */
    /* 27:7633 */     gb_write16(ctx, 0x02d2, ctx->sp);
    /* JR Z,24 */
    /* 27:7636 */     if (ctx->f_z) {
        ctx->pc = 0x7650;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7638;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7638:
    /* INC E */
    /* 27:7638 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD BC,$2030 */
    /* 27:7639 */     ctx->bc = 0x2030;
    /* XOR D */
    /* 27:763c */     gb_xor8(ctx, ctx->d);
    /* DEC B */
    /* 27:763d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR Z,16 */
    /* 27:763e */     if (ctx->f_z) {
        ctx->pc = 0x7650;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7640;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7640:
    /* ADC A,(HL) */
    /* 27:7640 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD BC,$1018 */
    /* 27:7641 */     ctx->bc = 0x1018;
    /* ADC A,H */
    /* 27:7644 */     gb_adc8(ctx, ctx->h);
    /* LD BC,$2020 */
    /* 27:7645 */     ctx->bc = 0x2020;
    /* SUB H */
    /* 27:7648 */     gb_sub8(ctx, ctx->h);
    /* LD BC,$0830 */
    /* 27:7649 */     ctx->bc = 0x0830;
    /* SBC A,D */
    /* 27:764c */     gb_sbc8(ctx, ctx->d);
    /* DEC B */
    /* 27:764d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NC,0 */
    /* 27:764e */     if (!ctx->f_c) {
        ctx->pc = 0x7650;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7650;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_7650:
    /* SBC A,B */
    /* 27:7650 */     gb_sbc8(ctx, ctx->b);
    /* INC B */
    /* 27:7651 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,8 */
    /* 27:7652 */     if (!ctx->f_z) {
        ctx->pc = 0x765c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7654;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7654:
    /* ADC A,D */
    /* 27:7654 */     gb_adc8(ctx, ctx->d);
    /* LD BC,$0020 */
    /* 27:7655 */     ctx->bc = 0x0020;
    /* ADC A,B */
    /* 27:7658 */     gb_adc8(ctx, ctx->b);
    /* DEC B */
    /* 27:7659 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD D,$75 */
    /* 27:765a */     ctx->d = 0x75;
    ctx->pc = 0x765c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_765c:
    /* ADD A,D */
    /* 27:765c */     gb_add8(ctx, ctx->d);
    /* LD (HL),L */
    /* 27:765d */     gb_write8(ctx, ctx->hl, ctx->l);
    /* XOR $75 */
    /* 27:765e */     gb_xor8(ctx, 0x75);
    /* LD A,($d000) */
    /* 27:7660 */     ctx->a = gb_read8(ctx, 0xd000);
    /* SLA r */
    /* 27:7663 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 27:7665 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 27:7666 */     ctx->d = 0x00;
    /* LD HL,$765a */
    /* 27:7668 */     ctx->hl = 0x765a;
    /* ADD HL,DE */
    /* 27:766b */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 27:766c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:766c */     ctx->hl++;
    /* LD D,A */
    /* 27:766d */     ctx->d = ctx->a;
    /* LD H,(HL) */
    /* 27:766e */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,D */
    /* 27:766f */     ctx->l = ctx->d;
    /* LD C,$6c */
    /* 27:7670 */     ctx->c = 0x6c;
    /* CALL $7240 */
    /* 27:7672 */     gb_push16(ctx, 0x7675);
    ctx->pc = 0x7240;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
    return;
loc_7675:
    /* RET */
    /* 27:7675 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 27:7454 */
void func_27_7454(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7454: goto loc_7454;
        case 0x7469: goto loc_7469;
        case 0x746b: goto loc_746b;
        case 0x74bb: goto loc_74bb;
        case 0x74bf: goto loc_74bf;
        case 0x74c3: goto loc_74c3;
        case 0x74ef: goto loc_74ef;
        case 0x750c: goto loc_750c;
        case 0x750d: goto loc_750d;
        case 0x750e: goto loc_750e;
        case 0x7511: goto loc_7511;
        case 0x7513: goto loc_7513;
        case 0x7517: goto loc_7517;
        case 0x7519: goto loc_7519;
        case 0x7523: goto loc_7523;
        case 0x7527: goto loc_7527;
        case 0x7528: goto loc_7528;
        case 0x752c: goto loc_752c;
        case 0x7535: goto loc_7535;
        case 0x753c: goto loc_753c;
        case 0x7540: goto loc_7540;
        case 0x7544: goto loc_7544;
        case 0x7548: goto loc_7548;
        case 0x754c: goto loc_754c;
        case 0x7550: goto loc_7550;
        case 0x7553: goto loc_7553;
        case 0x7554: goto loc_7554;
        case 0x7555: goto loc_7555;
        case 0x7557: goto loc_7557;
        case 0x7559: goto loc_7559;
        case 0x7564: goto loc_7564;
        case 0x756c: goto loc_756c;
        case 0x757b: goto loc_757b;
        case 0x757c: goto loc_757c;
        case 0x7580: goto loc_7580;
        case 0x7584: goto loc_7584;
        case 0x7591: goto loc_7591;
        case 0x7598: goto loc_7598;
        case 0x759c: goto loc_759c;
        case 0x75a5: goto loc_75a5;
        case 0x75a8: goto loc_75a8;
        case 0x75ac: goto loc_75ac;
        case 0x75b0: goto loc_75b0;
        case 0x75b8: goto loc_75b8;
        case 0x75bb: goto loc_75bb;
        case 0x75bc: goto loc_75bc;
        case 0x75bd: goto loc_75bd;
        case 0x75c0: goto loc_75c0;
        case 0x75c1: goto loc_75c1;
        case 0x75c7: goto loc_75c7;
        case 0x75cc: goto loc_75cc;
        case 0x75cf: goto loc_75cf;
        case 0x75d1: goto loc_75d1;
        case 0x75d4: goto loc_75d4;
        case 0x75e4: goto loc_75e4;
        case 0x75e8: goto loc_75e8;
        case 0x75f0: goto loc_75f0;
        case 0x75f7: goto loc_75f7;
        case 0x75fd: goto loc_75fd;
        case 0x7604: goto loc_7604;
        case 0x7608: goto loc_7608;
        case 0x7618: goto loc_7618;
        case 0x761c: goto loc_761c;
        case 0x7624: goto loc_7624;
        case 0x7627: goto loc_7627;
        case 0x7628: goto loc_7628;
        case 0x7629: goto loc_7629;
        case 0x762c: goto loc_762c;
        case 0x762d: goto loc_762d;
        case 0x7633: goto loc_7633;
        case 0x7638: goto loc_7638;
        case 0x7640: goto loc_7640;
        case 0x7650: goto loc_7650;
        case 0x7654: goto loc_7654;
        case 0x765c: goto loc_765c;
        case 0x7675: goto loc_7675;
        default: break;
    }

loc_7454:
    /* LD (BC),A */
    /* 27:7454 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 27:7455 */     /* NOP */
    /* STOP */
    /* 27:7456 */     gb_stop(ctx);
    /* LD B,$04 */
    /* 27:7458 */     ctx->b = 0x04;
    /* LD ($0613),SP */
    /* 27:745a */     gb_write16(ctx, 0x0613, ctx->sp);
    /* LD HL,SP+16 */
    /* 27:745d */     gb_ld_hl_sp_n(ctx, 16);
    /* LD (DE),A */
    /* 27:745f */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD B,$fc */
    /* 27:7460 */     ctx->b = 0xfc;
    /* LD ($0611),SP */
    /* 27:7462 */     gb_write16(ctx, 0x0611, ctx->sp);
    /* LD HL,SP+0 */
    /* 27:7465 */     gb_ld_hl_sp_n(ctx, 0);
    /* STOP */
    /* 27:7467 */     gb_stop(ctx);
loc_7469:
    /* JR NZ,80 */
    /* 27:7469 */     if (!ctx->f_z) {
        ctx->pc = 0x74bb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x746b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_746b:
    /* RRCA */
    /* 27:746b */     gb_rrca(ctx);
    /* INC BC */
    /* 27:746c */     ctx->bc++;
    /* JR 80 */
    /* 27:746d */     gb_tick(ctx, 12);
    ctx->pc = 0x74bf; return;
loc_74bb:
    /* RRA */
    /* 27:74bb */     gb_rra(ctx);
    /* LD B,$f4 */
    /* 27:74bc */     ctx->b = 0xf4;
    /* LD ($061e),SP */
    /* 27:74be */     gb_write16(ctx, 0x061e, ctx->sp);
    /* JR NZ,80 */
    /* 27:74c1 */     if (!ctx->f_z) {
        ctx->pc = 0x7513;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x74c3;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    goto loc_74c3; /* fallthrough */
loc_74bf:
    /* LD E,$06 */
    /* 27:74bf */     ctx->e = 0x06;
    /* JR NZ,80 */
    /* 27:74c1 */     if (!ctx->f_z) {
        ctx->pc = 0x7513;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x74c3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_74c3:
    /* RRCA */
    /* 27:74c3 */     gb_rrca(ctx);
    /* INC BC */
    /* 27:74c4 */     ctx->bc++;
    /* JR 80 */
    /* 27:74c5 */     gb_tick(ctx, 12);
    ctx->pc = 0x7517; return;
loc_74ef:
    /* LD A,(HL) */
    /* 27:74ef */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB D */
    /* 27:74f0 */     gb_sub8(ctx, ctx->d);
    /* LDH ($FF00+$ec),A */
    /* 27:74f1 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD A,($d002) */
    /* 27:74f3 */     ctx->a = gb_read8(ctx, 0xd002);
    /* SLA r */
    /* 27:74f6 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 27:74f8 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 27:74f9 */     ctx->d = 0x00;
    /* LD HL,$74d1 */
    /* 27:74fb */     ctx->hl = 0x74d1;
    /* ADD HL,DE */
    /* 27:74fe */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 27:74ff */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:74ff */     ctx->hl++;
    /* LD D,A */
    /* 27:7500 */     ctx->d = ctx->a;
    /* LD H,(HL) */
    /* 27:7501 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,D */
    /* 27:7502 */     ctx->l = ctx->d;
    /* LD C,$50 */
    /* 27:7503 */     ctx->c = 0x50;
    /* LD A,($d00e) */
    /* 27:7505 */     ctx->a = gb_read8(ctx, 0xd00e);
    /* CP $03 */
    /* 27:7508 */     gb_cp8(ctx, 0x03);
    /* JR C,2 */
    /* 27:750a */     if (ctx->f_c) {
        ctx->pc = 0x750e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x750c;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
loc_750c:
    /* LD C,$4f */
    /* 27:750c */     ctx->c = 0x4f;
    ctx->pc = 0x750e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_750e; /* fallthrough */
loc_750d:
    /* LD C,A */
    /* 27:750d */     ctx->c = ctx->a;
    ctx->pc = 0x750e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_750e:
    /* CALL $7240 */
    /* 27:750e */     gb_push16(ctx, 0x7511);
    ctx->pc = 0x7240;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7511:
    /* LD B,$00 */
    /* 27:7511 */     ctx->b = 0x00;
    ctx->pc = 0x7513;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7513:
    /* LD C,$0b */
    /* 27:7513 */     ctx->c = 0x0b;
    /* RET */
    /* 27:7515 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_7517:
    /* JR NZ,10 */
    /* 27:7517 */     if (!ctx->f_z) {
        ctx->pc = 0x7523;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7519;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7519:
    /* INC BC */
    /* 27:7519 */     ctx->bc++;
    /* LD ($0818),SP */
    /* 27:751a */     gb_write16(ctx, 0x0818, ctx->sp);
    /* INC BC */
    /* 27:751d */     ctx->bc++;
    /* LD ($0610),SP */
    /* 27:751e */     gb_write16(ctx, 0x0610, ctx->sp);
    /* INC BC */
    /* 27:7521 */     ctx->bc++;
    /* STOP */
    /* 27:7522 */     gb_stop(ctx);
    /* LD (BC),A */
    /* 27:7524 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 27:7525 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR NC,24 */
    /* 27:7526 */     if (!ctx->f_c) {
        ctx->pc = 0x7540;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7528;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    goto loc_7528; /* fallthrough */
loc_7523:
    /* JR 2 */
    /* 27:7523 */     gb_tick(ctx, 12);
    ctx->pc = 0x7527; return;
loc_7527:
    /* JR 46 */
    /* 27:7527 */     gb_tick(ctx, 12);
    ctx->pc = 0x7557; return;
loc_7528:
    /* LD L,$05 */
    /* 27:7528 */     ctx->l = 0x05;
    /* JR NC,16 */
    /* 27:752a */     if (!ctx->f_c) {
        ctx->pc = 0x753c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x752c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_752c:
    /* INC L */
    /* 27:752c */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DEC B */
    /* 27:752d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($0420),SP */
    /* 27:752e */     gb_write16(ctx, 0x0420, ctx->sp);
    /* LD (BC),A */
    /* 27:7531 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR 24 */
    /* 27:7532 */     gb_tick(ctx, 12);
    ctx->pc = 0x754c; return;
loc_7535:
    /* INC B */
    /* 27:7535 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 27:7536 */     /* NOP */
    /* JR -74 */
    /* 27:7537 */     gb_tick(ctx, 12);
    ctx->pc = 0x74ef; return;
loc_753c:
    /* LD E,$04 */
    /* 27:753c */     ctx->e = 0x04;
    /* LD HL,$0e10 */
    /* 27:753e */     ctx->hl = 0x0e10;
    /* INC B */
    /* 27:7541 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,8 */
    /* 27:7542 */     if (!ctx->f_z) {
        ctx->pc = 0x754c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7544;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    goto loc_7544; /* fallthrough */
loc_7540:
    /* LD C,$04 */
    /* 27:7540 */     ctx->c = 0x04;
    /* JR NZ,8 */
    /* 27:7542 */     if (!ctx->f_z) {
        ctx->pc = 0x754c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7544;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7544:
    /* INC C */
    /* 27:7544 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 27:7545 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NC,8 */
    /* 27:7546 */     if (!ctx->f_c) {
        ctx->pc = 0x7550;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7548;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7548:
    /* SBC A,D */
    /* 27:7548 */     gb_sbc8(ctx, ctx->d);
    /* DEC B */
    /* 27:7549 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR 24 */
    /* 27:754a */     gb_tick(ctx, 12);
    ctx->pc = 0x7564; return;
loc_754c:
    /* CP D */
    /* 27:754c */     gb_cp8(ctx, ctx->d);
    /* LD BC,$2010 */
    /* 27:754d */     ctx->bc = 0x2010;
    ctx->pc = 0x7550;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7550:
    /* ADD A,(HL) */
    /* 27:7550 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD BC,$2000 */
    /* 27:7551 */     ctx->bc = 0x2000;
    ctx->pc = 0x7554;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    goto loc_7554; /* fallthrough */
loc_7553:
    /* JR NZ,-72 */
    /* 27:7553 */     if (!ctx->f_z) {
        ctx->pc = 0x750d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7555;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_7555; /* fallthrough */
loc_7554:
    /* CP B */
    /* 27:7554 */     gb_cp8(ctx, ctx->b);
    ctx->pc = 0x7555;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7555:
    /* LD BC,$1800 */
    /* 27:7555 */     ctx->bc = 0x1800;
    /* NOP */
    /* 27:7558 */     /* NOP */
    ctx->pc = 0x7559;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    goto loc_7559; /* fallthrough */
loc_7557:
    /* JR 0 */
    /* 27:7557 */     gb_tick(ctx, 12);
    ctx->pc = 0x7559; return;
loc_7559:
    /* LD BC,$1000 */
    /* 27:7559 */     ctx->bc = 0x1000;
    /* OR H */
    /* 27:755c */     gb_or8(ctx, ctx->h);
    /* LD (BC),A */
    /* 27:755d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 27:755e */     /* NOP */
    /* LD ($02b2),SP */
    /* 27:755f */     gb_write16(ctx, 0x02b2, ctx->sp);
    /* JR Z,24 */
    /* 27:7562 */     if (ctx->f_z) {
        ctx->pc = 0x757c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7564;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7564:
    /* INC E */
    /* 27:7564 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD BC,$2030 */
    /* 27:7565 */     ctx->bc = 0x2030;
    /* XOR D */
    /* 27:7568 */     gb_xor8(ctx, ctx->d);
    /* DEC B */
    /* 27:7569 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR Z,16 */
    /* 27:756a */     if (ctx->f_z) {
        ctx->pc = 0x757c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x756c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_756c:
    /* ADC A,(HL) */
    /* 27:756c */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD BC,$1018 */
    /* 27:756d */     ctx->bc = 0x1018;
    /* ADC A,H */
    /* 27:7570 */     gb_adc8(ctx, ctx->h);
    /* LD BC,$2020 */
    /* 27:7571 */     ctx->bc = 0x2020;
    /* SUB H */
    /* 27:7574 */     gb_sub8(ctx, ctx->h);
    /* LD BC,$0030 */
    /* 27:7575 */     ctx->bc = 0x0030;
    /* SBC A,B */
    /* 27:7578 */     gb_sbc8(ctx, ctx->b);
    /* INC B */
    /* 27:7579 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,8 */
    /* 27:757a */     if (!ctx->f_z) {
        ctx->pc = 0x7584;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x757c;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    goto loc_757c; /* fallthrough */
loc_757b:
    /* LD ($018a),SP */
    /* 27:757b */     gb_write16(ctx, 0x018a, ctx->sp);
    /* JR NZ,0 */
    /* 27:757e */     if (!ctx->f_z) {
        ctx->pc = 0x7580;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7580;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    goto loc_7580; /* fallthrough */
loc_757c:
    /* ADC A,D */
    /* 27:757c */     gb_adc8(ctx, ctx->d);
    /* LD BC,$0020 */
    /* 27:757d */     ctx->bc = 0x0020;
    ctx->pc = 0x7580;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7580:
    /* ADC A,B */
    /* 27:7580 */     gb_adc8(ctx, ctx->b);
    /* DEC B */
    /* 27:7581 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($1a20),SP */
    /* 27:7582 */     gb_write16(ctx, 0x1a20, ctx->sp);
    /* INC BC */
    /* 27:7585 */     ctx->bc++;
    /* LD ($1818),SP */
    /* 27:7586 */     gb_write16(ctx, 0x1818, ctx->sp);
    /* INC BC */
    /* 27:7589 */     ctx->bc++;
    /* LD ($1610),SP */
    /* 27:758a */     gb_write16(ctx, 0x1610, ctx->sp);
    /* INC BC */
    /* 27:758d */     ctx->bc++;
    /* NOP */
    /* 27:758e */     /* NOP */
    /* JR NZ,-92 */
    /* 27:758f */     if (!ctx->f_z) {
        ctx->pc = 0x7535;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7591;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    goto loc_7591; /* fallthrough */
loc_7584:
    /* LD A,(DE) */
    /* 27:7584 */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC BC */
    /* 27:7585 */     ctx->bc++;
    /* LD ($1818),SP */
    /* 27:7586 */     gb_write16(ctx, 0x1818, ctx->sp);
    /* INC BC */
    /* 27:7589 */     ctx->bc++;
    /* LD ($1610),SP */
    /* 27:758a */     gb_write16(ctx, 0x1610, ctx->sp);
    /* INC BC */
    /* 27:758d */     ctx->bc++;
    /* NOP */
    /* 27:758e */     /* NOP */
    /* JR NZ,-92 */
    /* 27:758f */     if (!ctx->f_z) {
        ctx->pc = 0x7535;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7591;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_7591:
    /* LD (BC),A */
    /* 27:7591 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* STOP */
    /* 27:7592 */     gb_stop(ctx);
    /* LD (DE),A */
    /* 27:7594 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD (BC),A */
    /* 27:7595 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR NC,24 */
    /* 27:7596 */     if (!ctx->f_c) {
        ctx->pc = 0x75b0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7598;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7598:
    /* LD L,$05 */
    /* 27:7598 */     ctx->l = 0x05;
    /* JR NC,16 */
    /* 27:759a */     if (!ctx->f_c) {
        ctx->pc = 0x75ac;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x759c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_759c:
    /* INC L */
    /* 27:759c */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DEC B */
    /* 27:759d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($1420),SP */
    /* 27:759e */     gb_write16(ctx, 0x1420, ctx->sp);
    /* LD (BC),A */
    /* 27:75a1 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR 24 */
    /* 27:75a2 */     gb_tick(ctx, 12);
    ctx->pc = 0x75bc; return;
loc_75a5:
    /* INC B */
    /* 27:75a5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR Z,24 */
    /* 27:75a6 */     if (ctx->f_z) {
        ctx->pc = 0x75c0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75a8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75a8:
    /* LD E,$04 */
    /* 27:75a8 */     ctx->e = 0x04;
    /* LD HL,$0e10 */
    /* 27:75aa */     ctx->hl = 0x0e10;
    /* INC B */
    /* 27:75ad */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,8 */
    /* 27:75ae */     if (!ctx->f_z) {
        ctx->pc = 0x75b8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75b0;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    goto loc_75b0; /* fallthrough */
loc_75ac:
    /* LD C,$04 */
    /* 27:75ac */     ctx->c = 0x04;
    /* JR NZ,8 */
    /* 27:75ae */     if (!ctx->f_z) {
        ctx->pc = 0x75b8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75b0;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_75b0:
    /* INC C */
    /* 27:75b0 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 27:75b1 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 27:75b2 */     /* NOP */
    /* JR -58 */
    /* 27:75b3 */     gb_tick(ctx, 12);
    ctx->pc = 0x757b; return;
loc_75b8:
    /* JP Z,$1001 */
    /* 27:75b8 */     if (ctx->f_z) {
        ctx->pc = 0x1001;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75bb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75bb:
    /* JR NZ,-106 */
    /* 27:75bb */     if (!ctx->f_z) {
        ctx->pc = 0x7553;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75bd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_75bd; /* fallthrough */
loc_75bc:
    /* SUB (HL) */
    /* 27:75bc */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x75bd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_75bd:
    /* LD BC,$2000 */
    /* 27:75bd */     ctx->bc = 0x2000;
    ctx->pc = 0x75c0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75c0:
    /* RET Z */
    /* 27:75c0 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x75c1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_75c1:
    /* LD BC,$1000 */
    /* 27:75c1 */     ctx->bc = 0x1000;
    /* CALL NZ,$0002 */
    /* 27:75c4 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x75c7);
        ctx->pc = 0x2;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_75c7:
    /* LD ($02c2),SP */
    /* 27:75c7 */     gb_write16(ctx, 0x02c2, ctx->sp);
    /* JR Z,24 */
    /* 27:75ca */     if (ctx->f_z) {
        ctx->pc = 0x75e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75cc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_75cc:
    /* INC E */
    /* 27:75cc */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD BC,$2030 */
    /* 27:75cd */     ctx->bc = 0x2030;
    /* XOR D */
    /* 27:75d0 */     gb_xor8(ctx, ctx->d);
    ctx->pc = 0x75d1;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    goto loc_75d1; /* fallthrough */
loc_75cf:
    /* JR NZ,-86 */
    /* 27:75cf */     if (!ctx->f_z) {
        ctx->pc = 0x757b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75d1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_75d1:
    /* DEC B */
    /* 27:75d1 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR Z,16 */
    /* 27:75d2 */     if (ctx->f_z) {
        ctx->pc = 0x75e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75d4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75d4:
    /* ADC A,(HL) */
    /* 27:75d4 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD BC,$1018 */
    /* 27:75d5 */     ctx->bc = 0x1018;
    /* ADC A,H */
    /* 27:75d8 */     gb_adc8(ctx, ctx->h);
    /* LD BC,$2020 */
    /* 27:75d9 */     ctx->bc = 0x2020;
    /* SUB H */
    /* 27:75dc */     gb_sub8(ctx, ctx->h);
    /* LD BC,$0830 */
    /* 27:75dd */     ctx->bc = 0x0830;
    /* SBC A,D */
    /* 27:75e0 */     gb_sbc8(ctx, ctx->d);
    /* DEC B */
    /* 27:75e1 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NC,0 */
    /* 27:75e2 */     if (!ctx->f_c) {
        ctx->pc = 0x75e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x75e4;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_75e4:
    /* SBC A,B */
    /* 27:75e4 */     gb_sbc8(ctx, ctx->b);
    /* INC B */
    /* 27:75e5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,8 */
    /* 27:75e6 */     if (!ctx->f_z) {
        ctx->pc = 0x75f0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75e8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_75e8:
    /* ADC A,D */
    /* 27:75e8 */     gb_adc8(ctx, ctx->d);
    /* LD BC,$0020 */
    /* 27:75e9 */     ctx->bc = 0x0020;
    /* ADC A,B */
    /* 27:75ec */     gb_adc8(ctx, ctx->b);
    /* DEC B */
    /* 27:75ed */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($2a20),SP */
    /* 27:75ee */     gb_write16(ctx, 0x2a20, ctx->sp);
    /* INC BC */
    /* 27:75f1 */     ctx->bc++;
    /* LD ($2818),SP */
    /* 27:75f2 */     gb_write16(ctx, 0x2818, ctx->sp);
    /* INC BC */
    /* 27:75f5 */     ctx->bc++;
    /* LD ($2610),SP */
    /* 27:75f6 */     gb_write16(ctx, 0x2610, ctx->sp);
    /* INC BC */
    /* 27:75f9 */     ctx->bc++;
    /* NOP */
    /* 27:75fa */     /* NOP */
    /* JR NZ,-88 */
    /* 27:75fb */     if (!ctx->f_z) {
        ctx->pc = 0x75a5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75fd;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
    goto loc_75fd; /* fallthrough */
loc_75f0:
    /* LD A,(HL+) */
    /* 27:75f0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:75f0 */     ctx->hl++;
    /* INC BC */
    /* 27:75f1 */     ctx->bc++;
    /* LD ($2818),SP */
    /* 27:75f2 */     gb_write16(ctx, 0x2818, ctx->sp);
    /* INC BC */
    /* 27:75f5 */     ctx->bc++;
    /* LD ($2610),SP */
    /* 27:75f6 */     gb_write16(ctx, 0x2610, ctx->sp);
    /* INC BC */
    /* 27:75f9 */     ctx->bc++;
    /* NOP */
    /* 27:75fa */     /* NOP */
    /* JR NZ,-88 */
    /* 27:75fb */     if (!ctx->f_z) {
        ctx->pc = 0x75a5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75fd;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    goto loc_75fd; /* fallthrough */
loc_75f7:
    /* STOP */
    /* 27:75f7 */     gb_stop(ctx);
    /* INC BC */
    /* 27:75f9 */     ctx->bc++;
    /* NOP */
    /* 27:75fa */     /* NOP */
    /* JR NZ,-88 */
    /* 27:75fb */     if (!ctx->f_z) {
        ctx->pc = 0x75a5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75fd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_75fd:
    /* LD (BC),A */
    /* 27:75fd */     gb_write8(ctx, ctx->bc, ctx->a);
    /* STOP */
    /* 27:75fe */     gb_stop(ctx);
    /* LD (HL+),A */
    /* 27:7600 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 27:7600 */     ctx->hl++;
    /* LD (BC),A */
    /* 27:7601 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR NC,24 */
    /* 27:7602 */     if (!ctx->f_c) {
        ctx->pc = 0x761c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7604;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7604:
    /* LD L,$05 */
    /* 27:7604 */     ctx->l = 0x05;
    /* JR NC,16 */
    /* 27:7606 */     if (!ctx->f_c) {
        ctx->pc = 0x7618;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7608;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7608:
    /* INC L */
    /* 27:7608 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DEC B */
    /* 27:7609 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($2420),SP */
    /* 27:760a */     gb_write16(ctx, 0x2420, ctx->sp);
    /* LD (BC),A */
    /* 27:760d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR 24 */
    /* 27:760e */     gb_tick(ctx, 12);
    ctx->pc = 0x7628; return;
loc_7618:
    /* LD C,$04 */
    /* 27:7618 */     ctx->c = 0x04;
    /* JR NZ,8 */
    /* 27:761a */     if (!ctx->f_z) {
        ctx->pc = 0x7624;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x761c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_761c:
    /* INC C */
    /* 27:761c */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 27:761d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 27:761e */     /* NOP */
    /* JR -42 */
    /* 27:761f */     gb_tick(ctx, 12);
    ctx->pc = 0x75f7; return;
loc_7624:
    /* JP C,$1001 */
    /* 27:7624 */     if (ctx->f_c) {
        ctx->pc = 0x1001;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7627;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7627:
    /* JR NZ,-90 */
    /* 27:7627 */     if (!ctx->f_z) {
        ctx->pc = 0x75cf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7629;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_7629; /* fallthrough */
loc_7628:
    /* AND (HL) */
    /* 27:7628 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x7629;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7629:
    /* LD BC,$2000 */
    /* 27:7629 */     ctx->bc = 0x2000;
    ctx->pc = 0x762c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_762c:
    /* RET C */
    /* 27:762c */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x762d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_762d:
    /* LD BC,$1000 */
    /* 27:762d */     ctx->bc = 0x1000;
    /* CALL NC,$0002 */
    /* 27:7630 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x7633);
        ctx->pc = 0x2;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7633;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7633:
    /* LD ($02d2),SP */
    /* 27:7633 */     gb_write16(ctx, 0x02d2, ctx->sp);
    /* JR Z,24 */
    /* 27:7636 */     if (ctx->f_z) {
        ctx->pc = 0x7650;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7638;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7638:
    /* INC E */
    /* 27:7638 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD BC,$2030 */
    /* 27:7639 */     ctx->bc = 0x2030;
    /* XOR D */
    /* 27:763c */     gb_xor8(ctx, ctx->d);
    /* DEC B */
    /* 27:763d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR Z,16 */
    /* 27:763e */     if (ctx->f_z) {
        ctx->pc = 0x7650;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7640;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7640:
    /* ADC A,(HL) */
    /* 27:7640 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD BC,$1018 */
    /* 27:7641 */     ctx->bc = 0x1018;
    /* ADC A,H */
    /* 27:7644 */     gb_adc8(ctx, ctx->h);
    /* LD BC,$2020 */
    /* 27:7645 */     ctx->bc = 0x2020;
    /* SUB H */
    /* 27:7648 */     gb_sub8(ctx, ctx->h);
    /* LD BC,$0830 */
    /* 27:7649 */     ctx->bc = 0x0830;
    /* SBC A,D */
    /* 27:764c */     gb_sbc8(ctx, ctx->d);
    /* DEC B */
    /* 27:764d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NC,0 */
    /* 27:764e */     if (!ctx->f_c) {
        ctx->pc = 0x7650;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7650;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_7650:
    /* SBC A,B */
    /* 27:7650 */     gb_sbc8(ctx, ctx->b);
    /* INC B */
    /* 27:7651 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,8 */
    /* 27:7652 */     if (!ctx->f_z) {
        ctx->pc = 0x765c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7654;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7654:
    /* ADC A,D */
    /* 27:7654 */     gb_adc8(ctx, ctx->d);
    /* LD BC,$0020 */
    /* 27:7655 */     ctx->bc = 0x0020;
    /* ADC A,B */
    /* 27:7658 */     gb_adc8(ctx, ctx->b);
    /* DEC B */
    /* 27:7659 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD D,$75 */
    /* 27:765a */     ctx->d = 0x75;
    ctx->pc = 0x765c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_765c:
    /* ADD A,D */
    /* 27:765c */     gb_add8(ctx, ctx->d);
    /* LD (HL),L */
    /* 27:765d */     gb_write8(ctx, ctx->hl, ctx->l);
    /* XOR $75 */
    /* 27:765e */     gb_xor8(ctx, 0x75);
    /* LD A,($d000) */
    /* 27:7660 */     ctx->a = gb_read8(ctx, 0xd000);
    /* SLA r */
    /* 27:7663 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 27:7665 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 27:7666 */     ctx->d = 0x00;
    /* LD HL,$765a */
    /* 27:7668 */     ctx->hl = 0x765a;
    /* ADD HL,DE */
    /* 27:766b */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 27:766c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:766c */     ctx->hl++;
    /* LD D,A */
    /* 27:766d */     ctx->d = ctx->a;
    /* LD H,(HL) */
    /* 27:766e */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,D */
    /* 27:766f */     ctx->l = ctx->d;
    /* LD C,$6c */
    /* 27:7670 */     ctx->c = 0x6c;
    /* CALL $7240 */
    /* 27:7672 */     gb_push16(ctx, 0x7675);
    ctx->pc = 0x7240;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
    return;
loc_7675:
    /* RET */
    /* 27:7675 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 27:7472 */
void func_27_7472(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7472: goto loc_7472;
        case 0x7473: goto loc_7473;
        case 0x747a: goto loc_747a;
        case 0x747b: goto loc_747b;
        case 0x747c: goto loc_747c;
        case 0x747d: goto loc_747d;
        case 0x747e: goto loc_747e;
        case 0x747f: goto loc_747f;
        case 0x7480: goto loc_7480;
        case 0x7481: goto loc_7481;
        case 0x74a3: goto loc_74a3;
        case 0x74a4: goto loc_74a4;
        case 0x74d2: goto loc_74d2;
        case 0x74ef: goto loc_74ef;
        case 0x750c: goto loc_750c;
        case 0x750e: goto loc_750e;
        case 0x7511: goto loc_7511;
        case 0x7513: goto loc_7513;
        default: break;
    }

loc_7472:
    /* RET C */
    /* 27:7472 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x7473;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7473:
    /* DEC C */
    /* 27:7473 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* INC BC */
    /* 27:7474 */     ctx->bc++;
    /* STOP */
    /* 27:7475 */     gb_stop(ctx);
    /* DEC L */
    /* 27:7477 */     ctx->l = gb_dec8(ctx, ctx->l);
    /* INC BC */
    /* 27:7478 */     ctx->bc++;
    /* RST $38 */
    /* 27:7479 */     gb_push16(ctx, 0x747a);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_747a:
    /* RST $38 */
    /* 27:747a */     gb_push16(ctx, 0x747b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_747b:
    /* RST $38 */
    /* 27:747b */     gb_push16(ctx, 0x747c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_747c:
    /* RST $38 */
    /* 27:747c */     gb_push16(ctx, 0x747d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_747d:
    /* RST $38 */
    /* 27:747d */     gb_push16(ctx, 0x747e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_747e:
    /* RST $38 */
    /* 27:747e */     gb_push16(ctx, 0x747f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_747f:
    /* RST $38 */
    /* 27:747f */     gb_push16(ctx, 0x7480);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7480:
    /* RST $38 */
    /* 27:7480 */     gb_push16(ctx, 0x7481);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7481:
    /* STOP */
    /* 27:7481 */     gb_stop(ctx);
    /* INC L */
    /* 27:7483 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC BC */
    /* 27:7484 */     ctx->bc++;
    /* LD ($2b00),SP */
    /* 27:7485 */     gb_write16(ctx, 0x2b00, ctx->sp);
    /* INC BC */
    /* 27:7488 */     ctx->bc++;
    /* JR 24 */
    /* 27:7489 */     gb_tick(ctx, 12);
    ctx->pc = 0x74a3; return;
loc_74a3:
    /* DEC H */
    /* 27:74a3 */     ctx->h = gb_dec8(ctx, ctx->h);
    ctx->pc = 0x74a4;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_74a4:
    /* LD (BC),A */
    /* 27:74a4 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 27:74a5 */     /* NOP */
    /* STOP */
    /* 27:74a6 */     gb_stop(ctx);
    /* LD B,$00 */
    /* 27:74a8 */     ctx->b = 0x00;
    /* NOP */
    /* 27:74aa */     /* NOP */
    /* INC HL */
    /* 27:74ab */     ctx->hl++;
    /* LD B,$f8 */
    /* 27:74ac */     ctx->b = 0xf8;
    /* JR 34 */
    /* 27:74ae */     gb_tick(ctx, 12);
    ctx->pc = 0x74d2; return;
loc_74d2:
    /* LD (HL),E */
    /* 27:74d2 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* POP HL */
    /* 27:74d3 */     ctx->hl = gb_pop16(ctx);
    /* LD (HL),E */
    /* 27:74d4 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* POP HL */
    /* 27:74d5 */     ctx->hl = gb_pop16(ctx);
    /* LD (HL),E */
    /* 27:74d6 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* POP HL */
    /* 27:74d7 */     ctx->hl = gb_pop16(ctx);
    /* LD (HL),E */
    /* 27:74d8 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* POP HL */
    /* 27:74d9 */     ctx->hl = gb_pop16(ctx);
    /* LD (HL),E */
    /* 27:74da */     gb_write8(ctx, ctx->hl, ctx->e);
    /* POP HL */
    /* 27:74db */     ctx->hl = gb_pop16(ctx);
    /* LD (HL),E */
    /* 27:74dc */     gb_write8(ctx, ctx->hl, ctx->e);
    /* POP HL */
    /* 27:74dd */     ctx->hl = gb_pop16(ctx);
    /* LD (HL),E */
    /* 27:74de */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD SP,$8174 */
    /* 27:74df */     ctx->sp = 0x8174;
    /* LD (HL),H */
    /* 27:74e2 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD B,$00 */
    /* 27:74e3 */     ctx->b = 0x00;
    /* LD C,$0b */
    /* 27:74e5 */     ctx->c = 0x0b;
    /* LD A,($d000) */
    /* 27:74e7 */     ctx->a = gb_read8(ctx, 0xd000);
    /* LD D,A */
    /* 27:74ea */     ctx->d = ctx->a;
    /* LD HL,$c210 */
    /* 27:74eb */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 27:74ee */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x74ef;
    gb_tick(ctx, 204);
    if (ctx->stopped) return;
loc_74ef:
    /* LD A,(HL) */
    /* 27:74ef */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB D */
    /* 27:74f0 */     gb_sub8(ctx, ctx->d);
    /* LDH ($FF00+$ec),A */
    /* 27:74f1 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD A,($d002) */
    /* 27:74f3 */     ctx->a = gb_read8(ctx, 0xd002);
    /* SLA r */
    /* 27:74f6 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 27:74f8 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 27:74f9 */     ctx->d = 0x00;
    /* LD HL,$74d1 */
    /* 27:74fb */     ctx->hl = 0x74d1;
    /* ADD HL,DE */
    /* 27:74fe */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 27:74ff */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:74ff */     ctx->hl++;
    /* LD D,A */
    /* 27:7500 */     ctx->d = ctx->a;
    /* LD H,(HL) */
    /* 27:7501 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,D */
    /* 27:7502 */     ctx->l = ctx->d;
    /* LD C,$50 */
    /* 27:7503 */     ctx->c = 0x50;
    /* LD A,($d00e) */
    /* 27:7505 */     ctx->a = gb_read8(ctx, 0xd00e);
    /* CP $03 */
    /* 27:7508 */     gb_cp8(ctx, 0x03);
    /* JR C,2 */
    /* 27:750a */     if (ctx->f_c) {
        ctx->pc = 0x750e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x750c;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
loc_750c:
    /* LD C,$4f */
    /* 27:750c */     ctx->c = 0x4f;
    ctx->pc = 0x750e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_750e:
    /* CALL $7240 */
    /* 27:750e */     gb_push16(ctx, 0x7511);
    ctx->pc = 0x7240;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7511:
    /* LD B,$00 */
    /* 27:7511 */     ctx->b = 0x00;
    ctx->pc = 0x7513;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7513:
    /* LD C,$0b */
    /* 27:7513 */     ctx->c = 0x0b;
    /* RET */
    /* 27:7515 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
}

/* Function at 27:748b */
void func_27_748b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x748b: goto loc_748b;
        case 0x7495: goto loc_7495;
        case 0x7496: goto loc_7496;
        case 0x749a: goto loc_749a;
        case 0x74a3: goto loc_74a3;
        case 0x74a4: goto loc_74a4;
        case 0x74c9: goto loc_74c9;
        case 0x74d2: goto loc_74d2;
        case 0x74ef: goto loc_74ef;
        case 0x750c: goto loc_750c;
        case 0x750e: goto loc_750e;
        case 0x7511: goto loc_7511;
        case 0x7513: goto loc_7513;
        default: break;
    }

loc_748b:
    /* LD A,(HL+) */
    /* 27:748b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:748b */     ctx->hl++;
    /* LD B,$10 */
    /* 27:748c */     ctx->b = 0x10;
    /* INC E */
    /* 27:748e */     ctx->e = gb_inc8(ctx, ctx->e);
    /* ADD HL,HL */
    /* 27:748f */     gb_add16(ctx, ctx->hl);
    /* LD BC,$1410 */
    /* 27:7490 */     ctx->bc = 0x1410;
    /* JR Z,1 */
    /* 27:7493 */     if (ctx->f_z) {
        ctx->pc = 0x7496;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7495;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7495:
    /* LD ($1824),SP */
    /* 27:7495 */     gb_write16(ctx, 0x1824, ctx->sp);
    /* LD BC,$1c08 */
    /* 27:7498 */     ctx->bc = 0x1c08;
    /* DAA */
    /* 27:749b */     gb_daa(ctx);
    /* LD BC,$1008 */
    /* 27:749c */     ctx->bc = 0x1008;
    /* LD H,$06 */
    /* 27:749f */     ctx->h = 0x06;
    /* NOP */
    /* 27:74a1 */     /* NOP */
    /* JR 37 */
    /* 27:74a2 */     gb_tick(ctx, 12);
    ctx->pc = 0x74c9; return;
loc_7496:
    /* INC H */
    /* 27:7496 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 1 */
    /* 27:7497 */     gb_tick(ctx, 12);
    ctx->pc = 0x749a; return;
loc_749a:
    /* INC E */
    /* 27:749a */     ctx->e = gb_inc8(ctx, ctx->e);
    /* DAA */
    /* 27:749b */     gb_daa(ctx);
    /* LD BC,$1008 */
    /* 27:749c */     ctx->bc = 0x1008;
    /* LD H,$06 */
    /* 27:749f */     ctx->h = 0x06;
    /* NOP */
    /* 27:74a1 */     /* NOP */
    /* JR 37 */
    /* 27:74a2 */     gb_tick(ctx, 12);
    ctx->pc = 0x74c9; return;
loc_74a3:
    /* DEC H */
    /* 27:74a3 */     ctx->h = gb_dec8(ctx, ctx->h);
    ctx->pc = 0x74a4;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_74a4:
    /* LD (BC),A */
    /* 27:74a4 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 27:74a5 */     /* NOP */
    /* STOP */
    /* 27:74a6 */     gb_stop(ctx);
    /* LD B,$00 */
    /* 27:74a8 */     ctx->b = 0x00;
    /* NOP */
    /* 27:74aa */     /* NOP */
    /* INC HL */
    /* 27:74ab */     ctx->hl++;
    /* LD B,$f8 */
    /* 27:74ac */     ctx->b = 0xf8;
    /* JR 34 */
    /* 27:74ae */     gb_tick(ctx, 12);
    ctx->pc = 0x74d2; return;
loc_74c9:
    /* JR -40 */
    /* 27:74c9 */     gb_tick(ctx, 12);
    ctx->pc = 0x74a3; return;
loc_74d2:
    /* LD (HL),E */
    /* 27:74d2 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* POP HL */
    /* 27:74d3 */     ctx->hl = gb_pop16(ctx);
    /* LD (HL),E */
    /* 27:74d4 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* POP HL */
    /* 27:74d5 */     ctx->hl = gb_pop16(ctx);
    /* LD (HL),E */
    /* 27:74d6 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* POP HL */
    /* 27:74d7 */     ctx->hl = gb_pop16(ctx);
    /* LD (HL),E */
    /* 27:74d8 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* POP HL */
    /* 27:74d9 */     ctx->hl = gb_pop16(ctx);
    /* LD (HL),E */
    /* 27:74da */     gb_write8(ctx, ctx->hl, ctx->e);
    /* POP HL */
    /* 27:74db */     ctx->hl = gb_pop16(ctx);
    /* LD (HL),E */
    /* 27:74dc */     gb_write8(ctx, ctx->hl, ctx->e);
    /* POP HL */
    /* 27:74dd */     ctx->hl = gb_pop16(ctx);
    /* LD (HL),E */
    /* 27:74de */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD SP,$8174 */
    /* 27:74df */     ctx->sp = 0x8174;
    /* LD (HL),H */
    /* 27:74e2 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD B,$00 */
    /* 27:74e3 */     ctx->b = 0x00;
    /* LD C,$0b */
    /* 27:74e5 */     ctx->c = 0x0b;
    /* LD A,($d000) */
    /* 27:74e7 */     ctx->a = gb_read8(ctx, 0xd000);
    /* LD D,A */
    /* 27:74ea */     ctx->d = ctx->a;
    /* LD HL,$c210 */
    /* 27:74eb */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 27:74ee */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x74ef;
    gb_tick(ctx, 204);
    if (ctx->stopped) return;
loc_74ef:
    /* LD A,(HL) */
    /* 27:74ef */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB D */
    /* 27:74f0 */     gb_sub8(ctx, ctx->d);
    /* LDH ($FF00+$ec),A */
    /* 27:74f1 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD A,($d002) */
    /* 27:74f3 */     ctx->a = gb_read8(ctx, 0xd002);
    /* SLA r */
    /* 27:74f6 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 27:74f8 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 27:74f9 */     ctx->d = 0x00;
    /* LD HL,$74d1 */
    /* 27:74fb */     ctx->hl = 0x74d1;
    /* ADD HL,DE */
    /* 27:74fe */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 27:74ff */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:74ff */     ctx->hl++;
    /* LD D,A */
    /* 27:7500 */     ctx->d = ctx->a;
    /* LD H,(HL) */
    /* 27:7501 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,D */
    /* 27:7502 */     ctx->l = ctx->d;
    /* LD C,$50 */
    /* 27:7503 */     ctx->c = 0x50;
    /* LD A,($d00e) */
    /* 27:7505 */     ctx->a = gb_read8(ctx, 0xd00e);
    /* CP $03 */
    /* 27:7508 */     gb_cp8(ctx, 0x03);
    /* JR C,2 */
    /* 27:750a */     if (ctx->f_c) {
        ctx->pc = 0x750e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x750c;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
loc_750c:
    /* LD C,$4f */
    /* 27:750c */     ctx->c = 0x4f;
    ctx->pc = 0x750e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_750e:
    /* CALL $7240 */
    /* 27:750e */     gb_push16(ctx, 0x7511);
    ctx->pc = 0x7240;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7511:
    /* LD B,$00 */
    /* 27:7511 */     ctx->b = 0x00;
    ctx->pc = 0x7513;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7513:
    /* LD C,$0b */
    /* 27:7513 */     ctx->c = 0x0b;
    /* RET */
    /* 27:7515 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
}

/* Function at 27:74b6 */
void func_27_74b6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x74b6: goto loc_74b6;
        case 0x74bb: goto loc_74bb;
        case 0x74c3: goto loc_74c3;
        case 0x74ef: goto loc_74ef;
        case 0x750c: goto loc_750c;
        case 0x750d: goto loc_750d;
        case 0x750e: goto loc_750e;
        case 0x7511: goto loc_7511;
        case 0x7513: goto loc_7513;
        case 0x7517: goto loc_7517;
        case 0x7519: goto loc_7519;
        case 0x7523: goto loc_7523;
        case 0x7527: goto loc_7527;
        case 0x7528: goto loc_7528;
        case 0x752c: goto loc_752c;
        case 0x7535: goto loc_7535;
        case 0x753c: goto loc_753c;
        case 0x7540: goto loc_7540;
        case 0x7544: goto loc_7544;
        case 0x7548: goto loc_7548;
        case 0x754c: goto loc_754c;
        case 0x7550: goto loc_7550;
        case 0x7553: goto loc_7553;
        case 0x7554: goto loc_7554;
        case 0x7555: goto loc_7555;
        case 0x7557: goto loc_7557;
        case 0x7559: goto loc_7559;
        case 0x7564: goto loc_7564;
        case 0x756c: goto loc_756c;
        case 0x757b: goto loc_757b;
        case 0x757c: goto loc_757c;
        case 0x7580: goto loc_7580;
        case 0x7584: goto loc_7584;
        case 0x7591: goto loc_7591;
        case 0x7598: goto loc_7598;
        case 0x759c: goto loc_759c;
        case 0x75a5: goto loc_75a5;
        case 0x75a8: goto loc_75a8;
        case 0x75ac: goto loc_75ac;
        case 0x75b0: goto loc_75b0;
        case 0x75b8: goto loc_75b8;
        case 0x75bb: goto loc_75bb;
        case 0x75bc: goto loc_75bc;
        case 0x75bd: goto loc_75bd;
        case 0x75c0: goto loc_75c0;
        case 0x75c1: goto loc_75c1;
        case 0x75c7: goto loc_75c7;
        case 0x75cc: goto loc_75cc;
        case 0x75cf: goto loc_75cf;
        case 0x75d1: goto loc_75d1;
        case 0x75d4: goto loc_75d4;
        case 0x75e4: goto loc_75e4;
        case 0x75e8: goto loc_75e8;
        case 0x75f0: goto loc_75f0;
        case 0x75f7: goto loc_75f7;
        case 0x75fd: goto loc_75fd;
        case 0x7604: goto loc_7604;
        case 0x7608: goto loc_7608;
        case 0x7618: goto loc_7618;
        case 0x761c: goto loc_761c;
        case 0x7624: goto loc_7624;
        case 0x7627: goto loc_7627;
        case 0x7628: goto loc_7628;
        case 0x7629: goto loc_7629;
        case 0x762c: goto loc_762c;
        case 0x762d: goto loc_762d;
        case 0x7633: goto loc_7633;
        case 0x7638: goto loc_7638;
        case 0x7640: goto loc_7640;
        case 0x7650: goto loc_7650;
        case 0x7654: goto loc_7654;
        case 0x765c: goto loc_765c;
        case 0x7675: goto loc_7675;
        default: break;
    }

loc_74b6:
    /* LD ($0620),SP */
    /* 27:74b6 */     gb_write16(ctx, 0x0620, ctx->sp);
    /* LDH A,($FF00+$10) */
    /* 27:74b9 */     ctx->a = gb_read8(ctx, 0xff10);
    ctx->pc = 0x74bb;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_74bb:
    /* RRA */
    /* 27:74bb */     gb_rra(ctx);
    /* LD B,$f4 */
    /* 27:74bc */     ctx->b = 0xf4;
    /* LD ($061e),SP */
    /* 27:74be */     gb_write16(ctx, 0x061e, ctx->sp);
    /* JR NZ,80 */
    /* 27:74c1 */     if (!ctx->f_z) {
        ctx->pc = 0x7513;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x74c3;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_74c3:
    /* RRCA */
    /* 27:74c3 */     gb_rrca(ctx);
    /* INC BC */
    /* 27:74c4 */     ctx->bc++;
    /* JR 80 */
    /* 27:74c5 */     gb_tick(ctx, 12);
    ctx->pc = 0x7517; return;
loc_74ef:
    /* LD A,(HL) */
    /* 27:74ef */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB D */
    /* 27:74f0 */     gb_sub8(ctx, ctx->d);
    /* LDH ($FF00+$ec),A */
    /* 27:74f1 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD A,($d002) */
    /* 27:74f3 */     ctx->a = gb_read8(ctx, 0xd002);
    /* SLA r */
    /* 27:74f6 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 27:74f8 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 27:74f9 */     ctx->d = 0x00;
    /* LD HL,$74d1 */
    /* 27:74fb */     ctx->hl = 0x74d1;
    /* ADD HL,DE */
    /* 27:74fe */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 27:74ff */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:74ff */     ctx->hl++;
    /* LD D,A */
    /* 27:7500 */     ctx->d = ctx->a;
    /* LD H,(HL) */
    /* 27:7501 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,D */
    /* 27:7502 */     ctx->l = ctx->d;
    /* LD C,$50 */
    /* 27:7503 */     ctx->c = 0x50;
    /* LD A,($d00e) */
    /* 27:7505 */     ctx->a = gb_read8(ctx, 0xd00e);
    /* CP $03 */
    /* 27:7508 */     gb_cp8(ctx, 0x03);
    /* JR C,2 */
    /* 27:750a */     if (ctx->f_c) {
        ctx->pc = 0x750e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x750c;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
loc_750c:
    /* LD C,$4f */
    /* 27:750c */     ctx->c = 0x4f;
    ctx->pc = 0x750e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_750e; /* fallthrough */
loc_750d:
    /* LD C,A */
    /* 27:750d */     ctx->c = ctx->a;
    ctx->pc = 0x750e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_750e:
    /* CALL $7240 */
    /* 27:750e */     gb_push16(ctx, 0x7511);
    ctx->pc = 0x7240;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7511:
    /* LD B,$00 */
    /* 27:7511 */     ctx->b = 0x00;
    ctx->pc = 0x7513;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7513:
    /* LD C,$0b */
    /* 27:7513 */     ctx->c = 0x0b;
    /* RET */
    /* 27:7515 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_7517:
    /* JR NZ,10 */
    /* 27:7517 */     if (!ctx->f_z) {
        ctx->pc = 0x7523;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7519;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7519:
    /* INC BC */
    /* 27:7519 */     ctx->bc++;
    /* LD ($0818),SP */
    /* 27:751a */     gb_write16(ctx, 0x0818, ctx->sp);
    /* INC BC */
    /* 27:751d */     ctx->bc++;
    /* LD ($0610),SP */
    /* 27:751e */     gb_write16(ctx, 0x0610, ctx->sp);
    /* INC BC */
    /* 27:7521 */     ctx->bc++;
    /* STOP */
    /* 27:7522 */     gb_stop(ctx);
    /* LD (BC),A */
    /* 27:7524 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 27:7525 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR NC,24 */
    /* 27:7526 */     if (!ctx->f_c) {
        ctx->pc = 0x7540;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7528;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    goto loc_7528; /* fallthrough */
loc_7523:
    /* JR 2 */
    /* 27:7523 */     gb_tick(ctx, 12);
    ctx->pc = 0x7527; return;
loc_7527:
    /* JR 46 */
    /* 27:7527 */     gb_tick(ctx, 12);
    ctx->pc = 0x7557; return;
loc_7528:
    /* LD L,$05 */
    /* 27:7528 */     ctx->l = 0x05;
    /* JR NC,16 */
    /* 27:752a */     if (!ctx->f_c) {
        ctx->pc = 0x753c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x752c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_752c:
    /* INC L */
    /* 27:752c */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DEC B */
    /* 27:752d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($0420),SP */
    /* 27:752e */     gb_write16(ctx, 0x0420, ctx->sp);
    /* LD (BC),A */
    /* 27:7531 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR 24 */
    /* 27:7532 */     gb_tick(ctx, 12);
    ctx->pc = 0x754c; return;
loc_7535:
    /* INC B */
    /* 27:7535 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 27:7536 */     /* NOP */
    /* JR -74 */
    /* 27:7537 */     gb_tick(ctx, 12);
    ctx->pc = 0x74ef; return;
loc_753c:
    /* LD E,$04 */
    /* 27:753c */     ctx->e = 0x04;
    /* LD HL,$0e10 */
    /* 27:753e */     ctx->hl = 0x0e10;
    /* INC B */
    /* 27:7541 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,8 */
    /* 27:7542 */     if (!ctx->f_z) {
        ctx->pc = 0x754c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7544;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    goto loc_7544; /* fallthrough */
loc_7540:
    /* LD C,$04 */
    /* 27:7540 */     ctx->c = 0x04;
    /* JR NZ,8 */
    /* 27:7542 */     if (!ctx->f_z) {
        ctx->pc = 0x754c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7544;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7544:
    /* INC C */
    /* 27:7544 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 27:7545 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NC,8 */
    /* 27:7546 */     if (!ctx->f_c) {
        ctx->pc = 0x7550;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7548;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7548:
    /* SBC A,D */
    /* 27:7548 */     gb_sbc8(ctx, ctx->d);
    /* DEC B */
    /* 27:7549 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR 24 */
    /* 27:754a */     gb_tick(ctx, 12);
    ctx->pc = 0x7564; return;
loc_754c:
    /* CP D */
    /* 27:754c */     gb_cp8(ctx, ctx->d);
    /* LD BC,$2010 */
    /* 27:754d */     ctx->bc = 0x2010;
    ctx->pc = 0x7550;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7550:
    /* ADD A,(HL) */
    /* 27:7550 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD BC,$2000 */
    /* 27:7551 */     ctx->bc = 0x2000;
    ctx->pc = 0x7554;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    goto loc_7554; /* fallthrough */
loc_7553:
    /* JR NZ,-72 */
    /* 27:7553 */     if (!ctx->f_z) {
        ctx->pc = 0x750d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7555;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_7555; /* fallthrough */
loc_7554:
    /* CP B */
    /* 27:7554 */     gb_cp8(ctx, ctx->b);
    ctx->pc = 0x7555;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7555:
    /* LD BC,$1800 */
    /* 27:7555 */     ctx->bc = 0x1800;
    /* NOP */
    /* 27:7558 */     /* NOP */
    ctx->pc = 0x7559;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    goto loc_7559; /* fallthrough */
loc_7557:
    /* JR 0 */
    /* 27:7557 */     gb_tick(ctx, 12);
    ctx->pc = 0x7559; return;
loc_7559:
    /* LD BC,$1000 */
    /* 27:7559 */     ctx->bc = 0x1000;
    /* OR H */
    /* 27:755c */     gb_or8(ctx, ctx->h);
    /* LD (BC),A */
    /* 27:755d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 27:755e */     /* NOP */
    /* LD ($02b2),SP */
    /* 27:755f */     gb_write16(ctx, 0x02b2, ctx->sp);
    /* JR Z,24 */
    /* 27:7562 */     if (ctx->f_z) {
        ctx->pc = 0x757c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7564;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7564:
    /* INC E */
    /* 27:7564 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD BC,$2030 */
    /* 27:7565 */     ctx->bc = 0x2030;
    /* XOR D */
    /* 27:7568 */     gb_xor8(ctx, ctx->d);
    /* DEC B */
    /* 27:7569 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR Z,16 */
    /* 27:756a */     if (ctx->f_z) {
        ctx->pc = 0x757c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x756c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_756c:
    /* ADC A,(HL) */
    /* 27:756c */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD BC,$1018 */
    /* 27:756d */     ctx->bc = 0x1018;
    /* ADC A,H */
    /* 27:7570 */     gb_adc8(ctx, ctx->h);
    /* LD BC,$2020 */
    /* 27:7571 */     ctx->bc = 0x2020;
    /* SUB H */
    /* 27:7574 */     gb_sub8(ctx, ctx->h);
    /* LD BC,$0030 */
    /* 27:7575 */     ctx->bc = 0x0030;
    /* SBC A,B */
    /* 27:7578 */     gb_sbc8(ctx, ctx->b);
    /* INC B */
    /* 27:7579 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,8 */
    /* 27:757a */     if (!ctx->f_z) {
        ctx->pc = 0x7584;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x757c;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    goto loc_757c; /* fallthrough */
loc_757b:
    /* LD ($018a),SP */
    /* 27:757b */     gb_write16(ctx, 0x018a, ctx->sp);
    /* JR NZ,0 */
    /* 27:757e */     if (!ctx->f_z) {
        ctx->pc = 0x7580;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7580;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    goto loc_7580; /* fallthrough */
loc_757c:
    /* ADC A,D */
    /* 27:757c */     gb_adc8(ctx, ctx->d);
    /* LD BC,$0020 */
    /* 27:757d */     ctx->bc = 0x0020;
    ctx->pc = 0x7580;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7580:
    /* ADC A,B */
    /* 27:7580 */     gb_adc8(ctx, ctx->b);
    /* DEC B */
    /* 27:7581 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($1a20),SP */
    /* 27:7582 */     gb_write16(ctx, 0x1a20, ctx->sp);
    /* INC BC */
    /* 27:7585 */     ctx->bc++;
    /* LD ($1818),SP */
    /* 27:7586 */     gb_write16(ctx, 0x1818, ctx->sp);
    /* INC BC */
    /* 27:7589 */     ctx->bc++;
    /* LD ($1610),SP */
    /* 27:758a */     gb_write16(ctx, 0x1610, ctx->sp);
    /* INC BC */
    /* 27:758d */     ctx->bc++;
    /* NOP */
    /* 27:758e */     /* NOP */
    /* JR NZ,-92 */
    /* 27:758f */     if (!ctx->f_z) {
        ctx->pc = 0x7535;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7591;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    goto loc_7591; /* fallthrough */
loc_7584:
    /* LD A,(DE) */
    /* 27:7584 */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC BC */
    /* 27:7585 */     ctx->bc++;
    /* LD ($1818),SP */
    /* 27:7586 */     gb_write16(ctx, 0x1818, ctx->sp);
    /* INC BC */
    /* 27:7589 */     ctx->bc++;
    /* LD ($1610),SP */
    /* 27:758a */     gb_write16(ctx, 0x1610, ctx->sp);
    /* INC BC */
    /* 27:758d */     ctx->bc++;
    /* NOP */
    /* 27:758e */     /* NOP */
    /* JR NZ,-92 */
    /* 27:758f */     if (!ctx->f_z) {
        ctx->pc = 0x7535;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7591;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_7591:
    /* LD (BC),A */
    /* 27:7591 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* STOP */
    /* 27:7592 */     gb_stop(ctx);
    /* LD (DE),A */
    /* 27:7594 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD (BC),A */
    /* 27:7595 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR NC,24 */
    /* 27:7596 */     if (!ctx->f_c) {
        ctx->pc = 0x75b0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7598;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7598:
    /* LD L,$05 */
    /* 27:7598 */     ctx->l = 0x05;
    /* JR NC,16 */
    /* 27:759a */     if (!ctx->f_c) {
        ctx->pc = 0x75ac;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x759c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_759c:
    /* INC L */
    /* 27:759c */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DEC B */
    /* 27:759d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($1420),SP */
    /* 27:759e */     gb_write16(ctx, 0x1420, ctx->sp);
    /* LD (BC),A */
    /* 27:75a1 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR 24 */
    /* 27:75a2 */     gb_tick(ctx, 12);
    ctx->pc = 0x75bc; return;
loc_75a5:
    /* INC B */
    /* 27:75a5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR Z,24 */
    /* 27:75a6 */     if (ctx->f_z) {
        ctx->pc = 0x75c0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75a8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75a8:
    /* LD E,$04 */
    /* 27:75a8 */     ctx->e = 0x04;
    /* LD HL,$0e10 */
    /* 27:75aa */     ctx->hl = 0x0e10;
    /* INC B */
    /* 27:75ad */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,8 */
    /* 27:75ae */     if (!ctx->f_z) {
        ctx->pc = 0x75b8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75b0;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    goto loc_75b0; /* fallthrough */
loc_75ac:
    /* LD C,$04 */
    /* 27:75ac */     ctx->c = 0x04;
    /* JR NZ,8 */
    /* 27:75ae */     if (!ctx->f_z) {
        ctx->pc = 0x75b8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75b0;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_75b0:
    /* INC C */
    /* 27:75b0 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 27:75b1 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 27:75b2 */     /* NOP */
    /* JR -58 */
    /* 27:75b3 */     gb_tick(ctx, 12);
    ctx->pc = 0x757b; return;
loc_75b8:
    /* JP Z,$1001 */
    /* 27:75b8 */     if (ctx->f_z) {
        ctx->pc = 0x1001;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75bb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75bb:
    /* JR NZ,-106 */
    /* 27:75bb */     if (!ctx->f_z) {
        ctx->pc = 0x7553;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75bd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_75bd; /* fallthrough */
loc_75bc:
    /* SUB (HL) */
    /* 27:75bc */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x75bd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_75bd:
    /* LD BC,$2000 */
    /* 27:75bd */     ctx->bc = 0x2000;
    ctx->pc = 0x75c0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75c0:
    /* RET Z */
    /* 27:75c0 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x75c1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_75c1:
    /* LD BC,$1000 */
    /* 27:75c1 */     ctx->bc = 0x1000;
    /* CALL NZ,$0002 */
    /* 27:75c4 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x75c7);
        ctx->pc = 0x2;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_75c7:
    /* LD ($02c2),SP */
    /* 27:75c7 */     gb_write16(ctx, 0x02c2, ctx->sp);
    /* JR Z,24 */
    /* 27:75ca */     if (ctx->f_z) {
        ctx->pc = 0x75e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75cc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_75cc:
    /* INC E */
    /* 27:75cc */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD BC,$2030 */
    /* 27:75cd */     ctx->bc = 0x2030;
    /* XOR D */
    /* 27:75d0 */     gb_xor8(ctx, ctx->d);
    ctx->pc = 0x75d1;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    goto loc_75d1; /* fallthrough */
loc_75cf:
    /* JR NZ,-86 */
    /* 27:75cf */     if (!ctx->f_z) {
        ctx->pc = 0x757b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75d1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_75d1:
    /* DEC B */
    /* 27:75d1 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR Z,16 */
    /* 27:75d2 */     if (ctx->f_z) {
        ctx->pc = 0x75e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75d4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75d4:
    /* ADC A,(HL) */
    /* 27:75d4 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD BC,$1018 */
    /* 27:75d5 */     ctx->bc = 0x1018;
    /* ADC A,H */
    /* 27:75d8 */     gb_adc8(ctx, ctx->h);
    /* LD BC,$2020 */
    /* 27:75d9 */     ctx->bc = 0x2020;
    /* SUB H */
    /* 27:75dc */     gb_sub8(ctx, ctx->h);
    /* LD BC,$0830 */
    /* 27:75dd */     ctx->bc = 0x0830;
    /* SBC A,D */
    /* 27:75e0 */     gb_sbc8(ctx, ctx->d);
    /* DEC B */
    /* 27:75e1 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NC,0 */
    /* 27:75e2 */     if (!ctx->f_c) {
        ctx->pc = 0x75e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x75e4;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_75e4:
    /* SBC A,B */
    /* 27:75e4 */     gb_sbc8(ctx, ctx->b);
    /* INC B */
    /* 27:75e5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,8 */
    /* 27:75e6 */     if (!ctx->f_z) {
        ctx->pc = 0x75f0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75e8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_75e8:
    /* ADC A,D */
    /* 27:75e8 */     gb_adc8(ctx, ctx->d);
    /* LD BC,$0020 */
    /* 27:75e9 */     ctx->bc = 0x0020;
    /* ADC A,B */
    /* 27:75ec */     gb_adc8(ctx, ctx->b);
    /* DEC B */
    /* 27:75ed */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($2a20),SP */
    /* 27:75ee */     gb_write16(ctx, 0x2a20, ctx->sp);
    /* INC BC */
    /* 27:75f1 */     ctx->bc++;
    /* LD ($2818),SP */
    /* 27:75f2 */     gb_write16(ctx, 0x2818, ctx->sp);
    /* INC BC */
    /* 27:75f5 */     ctx->bc++;
    /* LD ($2610),SP */
    /* 27:75f6 */     gb_write16(ctx, 0x2610, ctx->sp);
    /* INC BC */
    /* 27:75f9 */     ctx->bc++;
    /* NOP */
    /* 27:75fa */     /* NOP */
    /* JR NZ,-88 */
    /* 27:75fb */     if (!ctx->f_z) {
        ctx->pc = 0x75a5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75fd;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
    goto loc_75fd; /* fallthrough */
loc_75f0:
    /* LD A,(HL+) */
    /* 27:75f0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:75f0 */     ctx->hl++;
    /* INC BC */
    /* 27:75f1 */     ctx->bc++;
    /* LD ($2818),SP */
    /* 27:75f2 */     gb_write16(ctx, 0x2818, ctx->sp);
    /* INC BC */
    /* 27:75f5 */     ctx->bc++;
    /* LD ($2610),SP */
    /* 27:75f6 */     gb_write16(ctx, 0x2610, ctx->sp);
    /* INC BC */
    /* 27:75f9 */     ctx->bc++;
    /* NOP */
    /* 27:75fa */     /* NOP */
    /* JR NZ,-88 */
    /* 27:75fb */     if (!ctx->f_z) {
        ctx->pc = 0x75a5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75fd;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    goto loc_75fd; /* fallthrough */
loc_75f7:
    /* STOP */
    /* 27:75f7 */     gb_stop(ctx);
    /* INC BC */
    /* 27:75f9 */     ctx->bc++;
    /* NOP */
    /* 27:75fa */     /* NOP */
    /* JR NZ,-88 */
    /* 27:75fb */     if (!ctx->f_z) {
        ctx->pc = 0x75a5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75fd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_75fd:
    /* LD (BC),A */
    /* 27:75fd */     gb_write8(ctx, ctx->bc, ctx->a);
    /* STOP */
    /* 27:75fe */     gb_stop(ctx);
    /* LD (HL+),A */
    /* 27:7600 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 27:7600 */     ctx->hl++;
    /* LD (BC),A */
    /* 27:7601 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR NC,24 */
    /* 27:7602 */     if (!ctx->f_c) {
        ctx->pc = 0x761c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7604;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7604:
    /* LD L,$05 */
    /* 27:7604 */     ctx->l = 0x05;
    /* JR NC,16 */
    /* 27:7606 */     if (!ctx->f_c) {
        ctx->pc = 0x7618;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7608;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7608:
    /* INC L */
    /* 27:7608 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DEC B */
    /* 27:7609 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($2420),SP */
    /* 27:760a */     gb_write16(ctx, 0x2420, ctx->sp);
    /* LD (BC),A */
    /* 27:760d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR 24 */
    /* 27:760e */     gb_tick(ctx, 12);
    ctx->pc = 0x7628; return;
loc_7618:
    /* LD C,$04 */
    /* 27:7618 */     ctx->c = 0x04;
    /* JR NZ,8 */
    /* 27:761a */     if (!ctx->f_z) {
        ctx->pc = 0x7624;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x761c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_761c:
    /* INC C */
    /* 27:761c */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 27:761d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 27:761e */     /* NOP */
    /* JR -42 */
    /* 27:761f */     gb_tick(ctx, 12);
    ctx->pc = 0x75f7; return;
loc_7624:
    /* JP C,$1001 */
    /* 27:7624 */     if (ctx->f_c) {
        ctx->pc = 0x1001;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7627;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7627:
    /* JR NZ,-90 */
    /* 27:7627 */     if (!ctx->f_z) {
        ctx->pc = 0x75cf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7629;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_7629; /* fallthrough */
loc_7628:
    /* AND (HL) */
    /* 27:7628 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x7629;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7629:
    /* LD BC,$2000 */
    /* 27:7629 */     ctx->bc = 0x2000;
    ctx->pc = 0x762c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_762c:
    /* RET C */
    /* 27:762c */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x762d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_762d:
    /* LD BC,$1000 */
    /* 27:762d */     ctx->bc = 0x1000;
    /* CALL NC,$0002 */
    /* 27:7630 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x7633);
        ctx->pc = 0x2;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7633;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7633:
    /* LD ($02d2),SP */
    /* 27:7633 */     gb_write16(ctx, 0x02d2, ctx->sp);
    /* JR Z,24 */
    /* 27:7636 */     if (ctx->f_z) {
        ctx->pc = 0x7650;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7638;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7638:
    /* INC E */
    /* 27:7638 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD BC,$2030 */
    /* 27:7639 */     ctx->bc = 0x2030;
    /* XOR D */
    /* 27:763c */     gb_xor8(ctx, ctx->d);
    /* DEC B */
    /* 27:763d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR Z,16 */
    /* 27:763e */     if (ctx->f_z) {
        ctx->pc = 0x7650;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7640;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7640:
    /* ADC A,(HL) */
    /* 27:7640 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD BC,$1018 */
    /* 27:7641 */     ctx->bc = 0x1018;
    /* ADC A,H */
    /* 27:7644 */     gb_adc8(ctx, ctx->h);
    /* LD BC,$2020 */
    /* 27:7645 */     ctx->bc = 0x2020;
    /* SUB H */
    /* 27:7648 */     gb_sub8(ctx, ctx->h);
    /* LD BC,$0830 */
    /* 27:7649 */     ctx->bc = 0x0830;
    /* SBC A,D */
    /* 27:764c */     gb_sbc8(ctx, ctx->d);
    /* DEC B */
    /* 27:764d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NC,0 */
    /* 27:764e */     if (!ctx->f_c) {
        ctx->pc = 0x7650;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7650;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_7650:
    /* SBC A,B */
    /* 27:7650 */     gb_sbc8(ctx, ctx->b);
    /* INC B */
    /* 27:7651 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,8 */
    /* 27:7652 */     if (!ctx->f_z) {
        ctx->pc = 0x765c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7654;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7654:
    /* ADC A,D */
    /* 27:7654 */     gb_adc8(ctx, ctx->d);
    /* LD BC,$0020 */
    /* 27:7655 */     ctx->bc = 0x0020;
    /* ADC A,B */
    /* 27:7658 */     gb_adc8(ctx, ctx->b);
    /* DEC B */
    /* 27:7659 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD D,$75 */
    /* 27:765a */     ctx->d = 0x75;
    ctx->pc = 0x765c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_765c:
    /* ADD A,D */
    /* 27:765c */     gb_add8(ctx, ctx->d);
    /* LD (HL),L */
    /* 27:765d */     gb_write8(ctx, ctx->hl, ctx->l);
    /* XOR $75 */
    /* 27:765e */     gb_xor8(ctx, 0x75);
    /* LD A,($d000) */
    /* 27:7660 */     ctx->a = gb_read8(ctx, 0xd000);
    /* SLA r */
    /* 27:7663 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 27:7665 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 27:7666 */     ctx->d = 0x00;
    /* LD HL,$765a */
    /* 27:7668 */     ctx->hl = 0x765a;
    /* ADD HL,DE */
    /* 27:766b */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 27:766c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:766c */     ctx->hl++;
    /* LD D,A */
    /* 27:766d */     ctx->d = ctx->a;
    /* LD H,(HL) */
    /* 27:766e */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,D */
    /* 27:766f */     ctx->l = ctx->d;
    /* LD C,$6c */
    /* 27:7670 */     ctx->c = 0x6c;
    /* CALL $7240 */
    /* 27:7672 */     gb_push16(ctx, 0x7675);
    ctx->pc = 0x7240;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
    return;
loc_7675:
    /* RET */
    /* 27:7675 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 27:74ca */
void func_27_74ca(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x74ca: goto loc_74ca;
        case 0x74cb: goto loc_74cb;
        case 0x74d2: goto loc_74d2;
        case 0x74ef: goto loc_74ef;
        case 0x750c: goto loc_750c;
        case 0x750e: goto loc_750e;
        case 0x7511: goto loc_7511;
        case 0x7513: goto loc_7513;
        default: break;
    }

loc_74ca:
    /* RET C */
    /* 27:74ca */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x74cb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_74cb:
    /* DEC C */
    /* 27:74cb */     ctx->c = gb_dec8(ctx, ctx->c);
    /* INC BC */
    /* 27:74cc */     ctx->bc++;
    /* STOP */
    /* 27:74cd */     gb_stop(ctx);
    /* DEC L */
    /* 27:74cf */     ctx->l = gb_dec8(ctx, ctx->l);
    /* INC BC */
    /* 27:74d0 */     ctx->bc++;
    /* POP HL */
    /* 27:74d1 */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x74d2;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_74d2:
    /* LD (HL),E */
    /* 27:74d2 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* POP HL */
    /* 27:74d3 */     ctx->hl = gb_pop16(ctx);
    /* LD (HL),E */
    /* 27:74d4 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* POP HL */
    /* 27:74d5 */     ctx->hl = gb_pop16(ctx);
    /* LD (HL),E */
    /* 27:74d6 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* POP HL */
    /* 27:74d7 */     ctx->hl = gb_pop16(ctx);
    /* LD (HL),E */
    /* 27:74d8 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* POP HL */
    /* 27:74d9 */     ctx->hl = gb_pop16(ctx);
    /* LD (HL),E */
    /* 27:74da */     gb_write8(ctx, ctx->hl, ctx->e);
    /* POP HL */
    /* 27:74db */     ctx->hl = gb_pop16(ctx);
    /* LD (HL),E */
    /* 27:74dc */     gb_write8(ctx, ctx->hl, ctx->e);
    /* POP HL */
    /* 27:74dd */     ctx->hl = gb_pop16(ctx);
    /* LD (HL),E */
    /* 27:74de */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD SP,$8174 */
    /* 27:74df */     ctx->sp = 0x8174;
    /* LD (HL),H */
    /* 27:74e2 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD B,$00 */
    /* 27:74e3 */     ctx->b = 0x00;
    /* LD C,$0b */
    /* 27:74e5 */     ctx->c = 0x0b;
    /* LD A,($d000) */
    /* 27:74e7 */     ctx->a = gb_read8(ctx, 0xd000);
    /* LD D,A */
    /* 27:74ea */     ctx->d = ctx->a;
    /* LD HL,$c210 */
    /* 27:74eb */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 27:74ee */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x74ef;
    gb_tick(ctx, 204);
    if (ctx->stopped) return;
loc_74ef:
    /* LD A,(HL) */
    /* 27:74ef */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB D */
    /* 27:74f0 */     gb_sub8(ctx, ctx->d);
    /* LDH ($FF00+$ec),A */
    /* 27:74f1 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD A,($d002) */
    /* 27:74f3 */     ctx->a = gb_read8(ctx, 0xd002);
    /* SLA r */
    /* 27:74f6 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 27:74f8 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 27:74f9 */     ctx->d = 0x00;
    /* LD HL,$74d1 */
    /* 27:74fb */     ctx->hl = 0x74d1;
    /* ADD HL,DE */
    /* 27:74fe */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 27:74ff */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:74ff */     ctx->hl++;
    /* LD D,A */
    /* 27:7500 */     ctx->d = ctx->a;
    /* LD H,(HL) */
    /* 27:7501 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,D */
    /* 27:7502 */     ctx->l = ctx->d;
    /* LD C,$50 */
    /* 27:7503 */     ctx->c = 0x50;
    /* LD A,($d00e) */
    /* 27:7505 */     ctx->a = gb_read8(ctx, 0xd00e);
    /* CP $03 */
    /* 27:7508 */     gb_cp8(ctx, 0x03);
    /* JR C,2 */
    /* 27:750a */     if (ctx->f_c) {
        ctx->pc = 0x750e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x750c;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
loc_750c:
    /* LD C,$4f */
    /* 27:750c */     ctx->c = 0x4f;
    ctx->pc = 0x750e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_750e:
    /* CALL $7240 */
    /* 27:750e */     gb_push16(ctx, 0x7511);
    ctx->pc = 0x7240;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7511:
    /* LD B,$00 */
    /* 27:7511 */     ctx->b = 0x00;
    ctx->pc = 0x7513;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7513:
    /* LD C,$0b */
    /* 27:7513 */     ctx->c = 0x0b;
    /* RET */
    /* 27:7515 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
}

/* Function at 27:7516 */
void func_27_7516(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x74ef: goto loc_74ef;
        case 0x750c: goto loc_750c;
        case 0x750d: goto loc_750d;
        case 0x750e: goto loc_750e;
        case 0x7511: goto loc_7511;
        case 0x7513: goto loc_7513;
        case 0x7516: goto loc_7516;
        case 0x7519: goto loc_7519;
        case 0x7528: goto loc_7528;
        case 0x752c: goto loc_752c;
        case 0x7535: goto loc_7535;
        case 0x753c: goto loc_753c;
        case 0x7540: goto loc_7540;
        case 0x7544: goto loc_7544;
        case 0x7548: goto loc_7548;
        case 0x754c: goto loc_754c;
        case 0x7550: goto loc_7550;
        case 0x7553: goto loc_7553;
        case 0x7554: goto loc_7554;
        case 0x7555: goto loc_7555;
        case 0x7559: goto loc_7559;
        case 0x7564: goto loc_7564;
        case 0x756c: goto loc_756c;
        case 0x757b: goto loc_757b;
        case 0x757c: goto loc_757c;
        case 0x7580: goto loc_7580;
        case 0x7584: goto loc_7584;
        case 0x7591: goto loc_7591;
        case 0x7598: goto loc_7598;
        case 0x759c: goto loc_759c;
        case 0x75a5: goto loc_75a5;
        case 0x75a8: goto loc_75a8;
        case 0x75ac: goto loc_75ac;
        case 0x75b0: goto loc_75b0;
        case 0x75b8: goto loc_75b8;
        case 0x75bb: goto loc_75bb;
        case 0x75bc: goto loc_75bc;
        case 0x75bd: goto loc_75bd;
        case 0x75c0: goto loc_75c0;
        case 0x75c1: goto loc_75c1;
        case 0x75c7: goto loc_75c7;
        case 0x75cc: goto loc_75cc;
        case 0x75cf: goto loc_75cf;
        case 0x75d1: goto loc_75d1;
        case 0x75d4: goto loc_75d4;
        case 0x75e4: goto loc_75e4;
        case 0x75e8: goto loc_75e8;
        case 0x75f0: goto loc_75f0;
        case 0x75f7: goto loc_75f7;
        case 0x75fd: goto loc_75fd;
        case 0x7604: goto loc_7604;
        case 0x7608: goto loc_7608;
        case 0x7618: goto loc_7618;
        case 0x761c: goto loc_761c;
        case 0x7624: goto loc_7624;
        case 0x7627: goto loc_7627;
        case 0x7628: goto loc_7628;
        case 0x7629: goto loc_7629;
        case 0x762c: goto loc_762c;
        case 0x762d: goto loc_762d;
        case 0x7633: goto loc_7633;
        case 0x7638: goto loc_7638;
        case 0x7640: goto loc_7640;
        case 0x7650: goto loc_7650;
        case 0x7654: goto loc_7654;
        case 0x765c: goto loc_765c;
        case 0x7675: goto loc_7675;
        default: break;
    }

loc_74ef:
    /* LD A,(HL) */
    /* 27:74ef */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB D */
    /* 27:74f0 */     gb_sub8(ctx, ctx->d);
    /* LDH ($FF00+$ec),A */
    /* 27:74f1 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD A,($d002) */
    /* 27:74f3 */     ctx->a = gb_read8(ctx, 0xd002);
    /* SLA r */
    /* 27:74f6 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 27:74f8 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 27:74f9 */     ctx->d = 0x00;
    /* LD HL,$74d1 */
    /* 27:74fb */     ctx->hl = 0x74d1;
    /* ADD HL,DE */
    /* 27:74fe */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 27:74ff */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:74ff */     ctx->hl++;
    /* LD D,A */
    /* 27:7500 */     ctx->d = ctx->a;
    /* LD H,(HL) */
    /* 27:7501 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,D */
    /* 27:7502 */     ctx->l = ctx->d;
    /* LD C,$50 */
    /* 27:7503 */     ctx->c = 0x50;
    /* LD A,($d00e) */
    /* 27:7505 */     ctx->a = gb_read8(ctx, 0xd00e);
    /* CP $03 */
    /* 27:7508 */     gb_cp8(ctx, 0x03);
    /* JR C,2 */
    /* 27:750a */     if (ctx->f_c) {
        ctx->pc = 0x750e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x750c;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
loc_750c:
    /* LD C,$4f */
    /* 27:750c */     ctx->c = 0x4f;
    ctx->pc = 0x750e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_750e; /* fallthrough */
loc_750d:
    /* LD C,A */
    /* 27:750d */     ctx->c = ctx->a;
    ctx->pc = 0x750e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_750e:
    /* CALL $7240 */
    /* 27:750e */     gb_push16(ctx, 0x7511);
    ctx->pc = 0x7240;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7511:
    /* LD B,$00 */
    /* 27:7511 */     ctx->b = 0x00;
    ctx->pc = 0x7513;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7513:
    /* LD C,$0b */
    /* 27:7513 */     ctx->c = 0x0b;
    /* RET */
    /* 27:7515 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_7516:
    /* LD ($0a20),SP */
    /* 27:7516 */     gb_write16(ctx, 0x0a20, ctx->sp);
    ctx->pc = 0x7519;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7519:
    /* INC BC */
    /* 27:7519 */     ctx->bc++;
    /* LD ($0818),SP */
    /* 27:751a */     gb_write16(ctx, 0x0818, ctx->sp);
    /* INC BC */
    /* 27:751d */     ctx->bc++;
    /* LD ($0610),SP */
    /* 27:751e */     gb_write16(ctx, 0x0610, ctx->sp);
    /* INC BC */
    /* 27:7521 */     ctx->bc++;
    /* STOP */
    /* 27:7522 */     gb_stop(ctx);
    /* LD (BC),A */
    /* 27:7524 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 27:7525 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR NC,24 */
    /* 27:7526 */     if (!ctx->f_c) {
        ctx->pc = 0x7540;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7528;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_7528:
    /* LD L,$05 */
    /* 27:7528 */     ctx->l = 0x05;
    /* JR NC,16 */
    /* 27:752a */     if (!ctx->f_c) {
        ctx->pc = 0x753c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x752c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_752c:
    /* INC L */
    /* 27:752c */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DEC B */
    /* 27:752d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($0420),SP */
    /* 27:752e */     gb_write16(ctx, 0x0420, ctx->sp);
    /* LD (BC),A */
    /* 27:7531 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR 24 */
    /* 27:7532 */     gb_tick(ctx, 12);
    ctx->pc = 0x754c; return;
loc_7535:
    /* INC B */
    /* 27:7535 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 27:7536 */     /* NOP */
    /* JR -74 */
    /* 27:7537 */     gb_tick(ctx, 12);
    ctx->pc = 0x74ef; return;
loc_753c:
    /* LD E,$04 */
    /* 27:753c */     ctx->e = 0x04;
    /* LD HL,$0e10 */
    /* 27:753e */     ctx->hl = 0x0e10;
    /* INC B */
    /* 27:7541 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,8 */
    /* 27:7542 */     if (!ctx->f_z) {
        ctx->pc = 0x754c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7544;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    goto loc_7544; /* fallthrough */
loc_7540:
    /* LD C,$04 */
    /* 27:7540 */     ctx->c = 0x04;
    /* JR NZ,8 */
    /* 27:7542 */     if (!ctx->f_z) {
        ctx->pc = 0x754c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7544;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7544:
    /* INC C */
    /* 27:7544 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 27:7545 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NC,8 */
    /* 27:7546 */     if (!ctx->f_c) {
        ctx->pc = 0x7550;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7548;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7548:
    /* SBC A,D */
    /* 27:7548 */     gb_sbc8(ctx, ctx->d);
    /* DEC B */
    /* 27:7549 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR 24 */
    /* 27:754a */     gb_tick(ctx, 12);
    ctx->pc = 0x7564; return;
loc_754c:
    /* CP D */
    /* 27:754c */     gb_cp8(ctx, ctx->d);
    /* LD BC,$2010 */
    /* 27:754d */     ctx->bc = 0x2010;
    ctx->pc = 0x7550;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7550:
    /* ADD A,(HL) */
    /* 27:7550 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD BC,$2000 */
    /* 27:7551 */     ctx->bc = 0x2000;
    ctx->pc = 0x7554;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    goto loc_7554; /* fallthrough */
loc_7553:
    /* JR NZ,-72 */
    /* 27:7553 */     if (!ctx->f_z) {
        ctx->pc = 0x750d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7555;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_7555; /* fallthrough */
loc_7554:
    /* CP B */
    /* 27:7554 */     gb_cp8(ctx, ctx->b);
    ctx->pc = 0x7555;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7555:
    /* LD BC,$1800 */
    /* 27:7555 */     ctx->bc = 0x1800;
    /* NOP */
    /* 27:7558 */     /* NOP */
    ctx->pc = 0x7559;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7559:
    /* LD BC,$1000 */
    /* 27:7559 */     ctx->bc = 0x1000;
    /* OR H */
    /* 27:755c */     gb_or8(ctx, ctx->h);
    /* LD (BC),A */
    /* 27:755d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 27:755e */     /* NOP */
    /* LD ($02b2),SP */
    /* 27:755f */     gb_write16(ctx, 0x02b2, ctx->sp);
    /* JR Z,24 */
    /* 27:7562 */     if (ctx->f_z) {
        ctx->pc = 0x757c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7564;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7564:
    /* INC E */
    /* 27:7564 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD BC,$2030 */
    /* 27:7565 */     ctx->bc = 0x2030;
    /* XOR D */
    /* 27:7568 */     gb_xor8(ctx, ctx->d);
    /* DEC B */
    /* 27:7569 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR Z,16 */
    /* 27:756a */     if (ctx->f_z) {
        ctx->pc = 0x757c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x756c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_756c:
    /* ADC A,(HL) */
    /* 27:756c */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD BC,$1018 */
    /* 27:756d */     ctx->bc = 0x1018;
    /* ADC A,H */
    /* 27:7570 */     gb_adc8(ctx, ctx->h);
    /* LD BC,$2020 */
    /* 27:7571 */     ctx->bc = 0x2020;
    /* SUB H */
    /* 27:7574 */     gb_sub8(ctx, ctx->h);
    /* LD BC,$0030 */
    /* 27:7575 */     ctx->bc = 0x0030;
    /* SBC A,B */
    /* 27:7578 */     gb_sbc8(ctx, ctx->b);
    /* INC B */
    /* 27:7579 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,8 */
    /* 27:757a */     if (!ctx->f_z) {
        ctx->pc = 0x7584;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x757c;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    goto loc_757c; /* fallthrough */
loc_757b:
    /* LD ($018a),SP */
    /* 27:757b */     gb_write16(ctx, 0x018a, ctx->sp);
    /* JR NZ,0 */
    /* 27:757e */     if (!ctx->f_z) {
        ctx->pc = 0x7580;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7580;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    goto loc_7580; /* fallthrough */
loc_757c:
    /* ADC A,D */
    /* 27:757c */     gb_adc8(ctx, ctx->d);
    /* LD BC,$0020 */
    /* 27:757d */     ctx->bc = 0x0020;
    ctx->pc = 0x7580;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7580:
    /* ADC A,B */
    /* 27:7580 */     gb_adc8(ctx, ctx->b);
    /* DEC B */
    /* 27:7581 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($1a20),SP */
    /* 27:7582 */     gb_write16(ctx, 0x1a20, ctx->sp);
    /* INC BC */
    /* 27:7585 */     ctx->bc++;
    /* LD ($1818),SP */
    /* 27:7586 */     gb_write16(ctx, 0x1818, ctx->sp);
    /* INC BC */
    /* 27:7589 */     ctx->bc++;
    /* LD ($1610),SP */
    /* 27:758a */     gb_write16(ctx, 0x1610, ctx->sp);
    /* INC BC */
    /* 27:758d */     ctx->bc++;
    /* NOP */
    /* 27:758e */     /* NOP */
    /* JR NZ,-92 */
    /* 27:758f */     if (!ctx->f_z) {
        ctx->pc = 0x7535;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7591;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    goto loc_7591; /* fallthrough */
loc_7584:
    /* LD A,(DE) */
    /* 27:7584 */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC BC */
    /* 27:7585 */     ctx->bc++;
    /* LD ($1818),SP */
    /* 27:7586 */     gb_write16(ctx, 0x1818, ctx->sp);
    /* INC BC */
    /* 27:7589 */     ctx->bc++;
    /* LD ($1610),SP */
    /* 27:758a */     gb_write16(ctx, 0x1610, ctx->sp);
    /* INC BC */
    /* 27:758d */     ctx->bc++;
    /* NOP */
    /* 27:758e */     /* NOP */
    /* JR NZ,-92 */
    /* 27:758f */     if (!ctx->f_z) {
        ctx->pc = 0x7535;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7591;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_7591:
    /* LD (BC),A */
    /* 27:7591 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* STOP */
    /* 27:7592 */     gb_stop(ctx);
    /* LD (DE),A */
    /* 27:7594 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD (BC),A */
    /* 27:7595 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR NC,24 */
    /* 27:7596 */     if (!ctx->f_c) {
        ctx->pc = 0x75b0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7598;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7598:
    /* LD L,$05 */
    /* 27:7598 */     ctx->l = 0x05;
    /* JR NC,16 */
    /* 27:759a */     if (!ctx->f_c) {
        ctx->pc = 0x75ac;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x759c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_759c:
    /* INC L */
    /* 27:759c */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DEC B */
    /* 27:759d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($1420),SP */
    /* 27:759e */     gb_write16(ctx, 0x1420, ctx->sp);
    /* LD (BC),A */
    /* 27:75a1 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR 24 */
    /* 27:75a2 */     gb_tick(ctx, 12);
    ctx->pc = 0x75bc; return;
loc_75a5:
    /* INC B */
    /* 27:75a5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR Z,24 */
    /* 27:75a6 */     if (ctx->f_z) {
        ctx->pc = 0x75c0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75a8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75a8:
    /* LD E,$04 */
    /* 27:75a8 */     ctx->e = 0x04;
    /* LD HL,$0e10 */
    /* 27:75aa */     ctx->hl = 0x0e10;
    /* INC B */
    /* 27:75ad */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,8 */
    /* 27:75ae */     if (!ctx->f_z) {
        ctx->pc = 0x75b8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75b0;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    goto loc_75b0; /* fallthrough */
loc_75ac:
    /* LD C,$04 */
    /* 27:75ac */     ctx->c = 0x04;
    /* JR NZ,8 */
    /* 27:75ae */     if (!ctx->f_z) {
        ctx->pc = 0x75b8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75b0;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_75b0:
    /* INC C */
    /* 27:75b0 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 27:75b1 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 27:75b2 */     /* NOP */
    /* JR -58 */
    /* 27:75b3 */     gb_tick(ctx, 12);
    ctx->pc = 0x757b; return;
loc_75b8:
    /* JP Z,$1001 */
    /* 27:75b8 */     if (ctx->f_z) {
        ctx->pc = 0x1001;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75bb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75bb:
    /* JR NZ,-106 */
    /* 27:75bb */     if (!ctx->f_z) {
        ctx->pc = 0x7553;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75bd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_75bd; /* fallthrough */
loc_75bc:
    /* SUB (HL) */
    /* 27:75bc */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x75bd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_75bd:
    /* LD BC,$2000 */
    /* 27:75bd */     ctx->bc = 0x2000;
    ctx->pc = 0x75c0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75c0:
    /* RET Z */
    /* 27:75c0 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x75c1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_75c1:
    /* LD BC,$1000 */
    /* 27:75c1 */     ctx->bc = 0x1000;
    /* CALL NZ,$0002 */
    /* 27:75c4 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x75c7);
        ctx->pc = 0x2;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_75c7:
    /* LD ($02c2),SP */
    /* 27:75c7 */     gb_write16(ctx, 0x02c2, ctx->sp);
    /* JR Z,24 */
    /* 27:75ca */     if (ctx->f_z) {
        ctx->pc = 0x75e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75cc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_75cc:
    /* INC E */
    /* 27:75cc */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD BC,$2030 */
    /* 27:75cd */     ctx->bc = 0x2030;
    /* XOR D */
    /* 27:75d0 */     gb_xor8(ctx, ctx->d);
    ctx->pc = 0x75d1;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    goto loc_75d1; /* fallthrough */
loc_75cf:
    /* JR NZ,-86 */
    /* 27:75cf */     if (!ctx->f_z) {
        ctx->pc = 0x757b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75d1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_75d1:
    /* DEC B */
    /* 27:75d1 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR Z,16 */
    /* 27:75d2 */     if (ctx->f_z) {
        ctx->pc = 0x75e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75d4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75d4:
    /* ADC A,(HL) */
    /* 27:75d4 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD BC,$1018 */
    /* 27:75d5 */     ctx->bc = 0x1018;
    /* ADC A,H */
    /* 27:75d8 */     gb_adc8(ctx, ctx->h);
    /* LD BC,$2020 */
    /* 27:75d9 */     ctx->bc = 0x2020;
    /* SUB H */
    /* 27:75dc */     gb_sub8(ctx, ctx->h);
    /* LD BC,$0830 */
    /* 27:75dd */     ctx->bc = 0x0830;
    /* SBC A,D */
    /* 27:75e0 */     gb_sbc8(ctx, ctx->d);
    /* DEC B */
    /* 27:75e1 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NC,0 */
    /* 27:75e2 */     if (!ctx->f_c) {
        ctx->pc = 0x75e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x75e4;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_75e4:
    /* SBC A,B */
    /* 27:75e4 */     gb_sbc8(ctx, ctx->b);
    /* INC B */
    /* 27:75e5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,8 */
    /* 27:75e6 */     if (!ctx->f_z) {
        ctx->pc = 0x75f0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75e8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_75e8:
    /* ADC A,D */
    /* 27:75e8 */     gb_adc8(ctx, ctx->d);
    /* LD BC,$0020 */
    /* 27:75e9 */     ctx->bc = 0x0020;
    /* ADC A,B */
    /* 27:75ec */     gb_adc8(ctx, ctx->b);
    /* DEC B */
    /* 27:75ed */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($2a20),SP */
    /* 27:75ee */     gb_write16(ctx, 0x2a20, ctx->sp);
    /* INC BC */
    /* 27:75f1 */     ctx->bc++;
    /* LD ($2818),SP */
    /* 27:75f2 */     gb_write16(ctx, 0x2818, ctx->sp);
    /* INC BC */
    /* 27:75f5 */     ctx->bc++;
    /* LD ($2610),SP */
    /* 27:75f6 */     gb_write16(ctx, 0x2610, ctx->sp);
    /* INC BC */
    /* 27:75f9 */     ctx->bc++;
    /* NOP */
    /* 27:75fa */     /* NOP */
    /* JR NZ,-88 */
    /* 27:75fb */     if (!ctx->f_z) {
        ctx->pc = 0x75a5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75fd;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
    goto loc_75fd; /* fallthrough */
loc_75f0:
    /* LD A,(HL+) */
    /* 27:75f0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:75f0 */     ctx->hl++;
    /* INC BC */
    /* 27:75f1 */     ctx->bc++;
    /* LD ($2818),SP */
    /* 27:75f2 */     gb_write16(ctx, 0x2818, ctx->sp);
    /* INC BC */
    /* 27:75f5 */     ctx->bc++;
    /* LD ($2610),SP */
    /* 27:75f6 */     gb_write16(ctx, 0x2610, ctx->sp);
    /* INC BC */
    /* 27:75f9 */     ctx->bc++;
    /* NOP */
    /* 27:75fa */     /* NOP */
    /* JR NZ,-88 */
    /* 27:75fb */     if (!ctx->f_z) {
        ctx->pc = 0x75a5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75fd;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    goto loc_75fd; /* fallthrough */
loc_75f7:
    /* STOP */
    /* 27:75f7 */     gb_stop(ctx);
    /* INC BC */
    /* 27:75f9 */     ctx->bc++;
    /* NOP */
    /* 27:75fa */     /* NOP */
    /* JR NZ,-88 */
    /* 27:75fb */     if (!ctx->f_z) {
        ctx->pc = 0x75a5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75fd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_75fd:
    /* LD (BC),A */
    /* 27:75fd */     gb_write8(ctx, ctx->bc, ctx->a);
    /* STOP */
    /* 27:75fe */     gb_stop(ctx);
    /* LD (HL+),A */
    /* 27:7600 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 27:7600 */     ctx->hl++;
    /* LD (BC),A */
    /* 27:7601 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR NC,24 */
    /* 27:7602 */     if (!ctx->f_c) {
        ctx->pc = 0x761c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7604;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7604:
    /* LD L,$05 */
    /* 27:7604 */     ctx->l = 0x05;
    /* JR NC,16 */
    /* 27:7606 */     if (!ctx->f_c) {
        ctx->pc = 0x7618;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7608;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7608:
    /* INC L */
    /* 27:7608 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DEC B */
    /* 27:7609 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($2420),SP */
    /* 27:760a */     gb_write16(ctx, 0x2420, ctx->sp);
    /* LD (BC),A */
    /* 27:760d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR 24 */
    /* 27:760e */     gb_tick(ctx, 12);
    ctx->pc = 0x7628; return;
loc_7618:
    /* LD C,$04 */
    /* 27:7618 */     ctx->c = 0x04;
    /* JR NZ,8 */
    /* 27:761a */     if (!ctx->f_z) {
        ctx->pc = 0x7624;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x761c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_761c:
    /* INC C */
    /* 27:761c */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 27:761d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 27:761e */     /* NOP */
    /* JR -42 */
    /* 27:761f */     gb_tick(ctx, 12);
    ctx->pc = 0x75f7; return;
loc_7624:
    /* JP C,$1001 */
    /* 27:7624 */     if (ctx->f_c) {
        ctx->pc = 0x1001;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7627;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7627:
    /* JR NZ,-90 */
    /* 27:7627 */     if (!ctx->f_z) {
        ctx->pc = 0x75cf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7629;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_7629; /* fallthrough */
loc_7628:
    /* AND (HL) */
    /* 27:7628 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x7629;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7629:
    /* LD BC,$2000 */
    /* 27:7629 */     ctx->bc = 0x2000;
    ctx->pc = 0x762c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_762c:
    /* RET C */
    /* 27:762c */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x762d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_762d:
    /* LD BC,$1000 */
    /* 27:762d */     ctx->bc = 0x1000;
    /* CALL NC,$0002 */
    /* 27:7630 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x7633);
        ctx->pc = 0x2;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7633;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7633:
    /* LD ($02d2),SP */
    /* 27:7633 */     gb_write16(ctx, 0x02d2, ctx->sp);
    /* JR Z,24 */
    /* 27:7636 */     if (ctx->f_z) {
        ctx->pc = 0x7650;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7638;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7638:
    /* INC E */
    /* 27:7638 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD BC,$2030 */
    /* 27:7639 */     ctx->bc = 0x2030;
    /* XOR D */
    /* 27:763c */     gb_xor8(ctx, ctx->d);
    /* DEC B */
    /* 27:763d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR Z,16 */
    /* 27:763e */     if (ctx->f_z) {
        ctx->pc = 0x7650;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7640;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7640:
    /* ADC A,(HL) */
    /* 27:7640 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD BC,$1018 */
    /* 27:7641 */     ctx->bc = 0x1018;
    /* ADC A,H */
    /* 27:7644 */     gb_adc8(ctx, ctx->h);
    /* LD BC,$2020 */
    /* 27:7645 */     ctx->bc = 0x2020;
    /* SUB H */
    /* 27:7648 */     gb_sub8(ctx, ctx->h);
    /* LD BC,$0830 */
    /* 27:7649 */     ctx->bc = 0x0830;
    /* SBC A,D */
    /* 27:764c */     gb_sbc8(ctx, ctx->d);
    /* DEC B */
    /* 27:764d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NC,0 */
    /* 27:764e */     if (!ctx->f_c) {
        ctx->pc = 0x7650;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7650;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_7650:
    /* SBC A,B */
    /* 27:7650 */     gb_sbc8(ctx, ctx->b);
    /* INC B */
    /* 27:7651 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,8 */
    /* 27:7652 */     if (!ctx->f_z) {
        ctx->pc = 0x765c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7654;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7654:
    /* ADC A,D */
    /* 27:7654 */     gb_adc8(ctx, ctx->d);
    /* LD BC,$0020 */
    /* 27:7655 */     ctx->bc = 0x0020;
    /* ADC A,B */
    /* 27:7658 */     gb_adc8(ctx, ctx->b);
    /* DEC B */
    /* 27:7659 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD D,$75 */
    /* 27:765a */     ctx->d = 0x75;
    ctx->pc = 0x765c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_765c:
    /* ADD A,D */
    /* 27:765c */     gb_add8(ctx, ctx->d);
    /* LD (HL),L */
    /* 27:765d */     gb_write8(ctx, ctx->hl, ctx->l);
    /* XOR $75 */
    /* 27:765e */     gb_xor8(ctx, 0x75);
    /* LD A,($d000) */
    /* 27:7660 */     ctx->a = gb_read8(ctx, 0xd000);
    /* SLA r */
    /* 27:7663 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 27:7665 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 27:7666 */     ctx->d = 0x00;
    /* LD HL,$765a */
    /* 27:7668 */     ctx->hl = 0x765a;
    /* ADD HL,DE */
    /* 27:766b */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 27:766c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:766c */     ctx->hl++;
    /* LD D,A */
    /* 27:766d */     ctx->d = ctx->a;
    /* LD H,(HL) */
    /* 27:766e */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,D */
    /* 27:766f */     ctx->l = ctx->d;
    /* LD C,$6c */
    /* 27:7670 */     ctx->c = 0x6c;
    /* CALL $7240 */
    /* 27:7672 */     gb_push16(ctx, 0x7675);
    ctx->pc = 0x7240;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
    return;
loc_7675:
    /* RET */
    /* 27:7675 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 27:7534 */
void func_27_7534(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x74ef: goto loc_74ef;
        case 0x750c: goto loc_750c;
        case 0x750e: goto loc_750e;
        case 0x7511: goto loc_7511;
        case 0x7513: goto loc_7513;
        case 0x7534: goto loc_7534;
        case 0x7535: goto loc_7535;
        default: break;
    }

loc_74ef:
    /* LD A,(HL) */
    /* 27:74ef */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB D */
    /* 27:74f0 */     gb_sub8(ctx, ctx->d);
    /* LDH ($FF00+$ec),A */
    /* 27:74f1 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD A,($d002) */
    /* 27:74f3 */     ctx->a = gb_read8(ctx, 0xd002);
    /* SLA r */
    /* 27:74f6 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 27:74f8 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 27:74f9 */     ctx->d = 0x00;
    /* LD HL,$74d1 */
    /* 27:74fb */     ctx->hl = 0x74d1;
    /* ADD HL,DE */
    /* 27:74fe */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 27:74ff */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:74ff */     ctx->hl++;
    /* LD D,A */
    /* 27:7500 */     ctx->d = ctx->a;
    /* LD H,(HL) */
    /* 27:7501 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,D */
    /* 27:7502 */     ctx->l = ctx->d;
    /* LD C,$50 */
    /* 27:7503 */     ctx->c = 0x50;
    /* LD A,($d00e) */
    /* 27:7505 */     ctx->a = gb_read8(ctx, 0xd00e);
    /* CP $03 */
    /* 27:7508 */     gb_cp8(ctx, 0x03);
    /* JR C,2 */
    /* 27:750a */     if (ctx->f_c) {
        ctx->pc = 0x750e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x750c;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
loc_750c:
    /* LD C,$4f */
    /* 27:750c */     ctx->c = 0x4f;
    ctx->pc = 0x750e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_750e:
    /* CALL $7240 */
    /* 27:750e */     gb_push16(ctx, 0x7511);
    ctx->pc = 0x7240;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7511:
    /* LD B,$00 */
    /* 27:7511 */     ctx->b = 0x00;
    ctx->pc = 0x7513;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7513:
    /* LD C,$0b */
    /* 27:7513 */     ctx->c = 0x0b;
    /* RET */
    /* 27:7515 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_7534:
    /* CP H */
    /* 27:7534 */     gb_cp8(ctx, ctx->h);
    ctx->pc = 0x7535;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7535:
    /* INC B */
    /* 27:7535 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 27:7536 */     /* NOP */
    /* JR -74 */
    /* 27:7537 */     gb_tick(ctx, 12);
    ctx->pc = 0x74ef; return;
}

/* Function at 27:7539 */
void func_27_7539(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x74ef: goto loc_74ef;
        case 0x750c: goto loc_750c;
        case 0x750d: goto loc_750d;
        case 0x750e: goto loc_750e;
        case 0x7511: goto loc_7511;
        case 0x7513: goto loc_7513;
        case 0x7535: goto loc_7535;
        case 0x7539: goto loc_7539;
        case 0x753c: goto loc_753c;
        case 0x7544: goto loc_7544;
        case 0x7548: goto loc_7548;
        case 0x754c: goto loc_754c;
        case 0x7550: goto loc_7550;
        case 0x7553: goto loc_7553;
        case 0x7554: goto loc_7554;
        case 0x7555: goto loc_7555;
        case 0x7559: goto loc_7559;
        case 0x7564: goto loc_7564;
        case 0x756c: goto loc_756c;
        case 0x757b: goto loc_757b;
        case 0x757c: goto loc_757c;
        case 0x7580: goto loc_7580;
        case 0x7584: goto loc_7584;
        case 0x7591: goto loc_7591;
        case 0x7598: goto loc_7598;
        case 0x759c: goto loc_759c;
        case 0x75a5: goto loc_75a5;
        case 0x75a8: goto loc_75a8;
        case 0x75ac: goto loc_75ac;
        case 0x75b0: goto loc_75b0;
        case 0x75b8: goto loc_75b8;
        case 0x75bb: goto loc_75bb;
        case 0x75bc: goto loc_75bc;
        case 0x75bd: goto loc_75bd;
        case 0x75c0: goto loc_75c0;
        case 0x75c1: goto loc_75c1;
        case 0x75c7: goto loc_75c7;
        case 0x75cc: goto loc_75cc;
        case 0x75cf: goto loc_75cf;
        case 0x75d1: goto loc_75d1;
        case 0x75d4: goto loc_75d4;
        case 0x75e4: goto loc_75e4;
        case 0x75e8: goto loc_75e8;
        case 0x75f0: goto loc_75f0;
        case 0x75f7: goto loc_75f7;
        case 0x75fd: goto loc_75fd;
        case 0x7604: goto loc_7604;
        case 0x7608: goto loc_7608;
        case 0x7618: goto loc_7618;
        case 0x761c: goto loc_761c;
        case 0x7624: goto loc_7624;
        case 0x7627: goto loc_7627;
        case 0x7628: goto loc_7628;
        case 0x7629: goto loc_7629;
        case 0x762c: goto loc_762c;
        case 0x762d: goto loc_762d;
        case 0x7633: goto loc_7633;
        case 0x7638: goto loc_7638;
        case 0x7640: goto loc_7640;
        case 0x7650: goto loc_7650;
        case 0x7654: goto loc_7654;
        case 0x765c: goto loc_765c;
        case 0x7675: goto loc_7675;
        default: break;
    }

loc_74ef:
    /* LD A,(HL) */
    /* 27:74ef */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB D */
    /* 27:74f0 */     gb_sub8(ctx, ctx->d);
    /* LDH ($FF00+$ec),A */
    /* 27:74f1 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD A,($d002) */
    /* 27:74f3 */     ctx->a = gb_read8(ctx, 0xd002);
    /* SLA r */
    /* 27:74f6 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 27:74f8 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 27:74f9 */     ctx->d = 0x00;
    /* LD HL,$74d1 */
    /* 27:74fb */     ctx->hl = 0x74d1;
    /* ADD HL,DE */
    /* 27:74fe */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 27:74ff */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:74ff */     ctx->hl++;
    /* LD D,A */
    /* 27:7500 */     ctx->d = ctx->a;
    /* LD H,(HL) */
    /* 27:7501 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,D */
    /* 27:7502 */     ctx->l = ctx->d;
    /* LD C,$50 */
    /* 27:7503 */     ctx->c = 0x50;
    /* LD A,($d00e) */
    /* 27:7505 */     ctx->a = gb_read8(ctx, 0xd00e);
    /* CP $03 */
    /* 27:7508 */     gb_cp8(ctx, 0x03);
    /* JR C,2 */
    /* 27:750a */     if (ctx->f_c) {
        ctx->pc = 0x750e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x750c;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
loc_750c:
    /* LD C,$4f */
    /* 27:750c */     ctx->c = 0x4f;
    ctx->pc = 0x750e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_750e; /* fallthrough */
loc_750d:
    /* LD C,A */
    /* 27:750d */     ctx->c = ctx->a;
    ctx->pc = 0x750e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_750e:
    /* CALL $7240 */
    /* 27:750e */     gb_push16(ctx, 0x7511);
    ctx->pc = 0x7240;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7511:
    /* LD B,$00 */
    /* 27:7511 */     ctx->b = 0x00;
    ctx->pc = 0x7513;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7513:
    /* LD C,$0b */
    /* 27:7513 */     ctx->c = 0x0b;
    /* RET */
    /* 27:7515 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_7535:
    /* INC B */
    /* 27:7535 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 27:7536 */     /* NOP */
    /* JR -74 */
    /* 27:7537 */     gb_tick(ctx, 12);
    ctx->pc = 0x74ef; return;
loc_7539:
    /* LD (BC),A */
    /* 27:7539 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR Z,24 */
    /* 27:753a */     if (ctx->f_z) {
        ctx->pc = 0x7554;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x753c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_753c:
    /* LD E,$04 */
    /* 27:753c */     ctx->e = 0x04;
    /* LD HL,$0e10 */
    /* 27:753e */     ctx->hl = 0x0e10;
    /* INC B */
    /* 27:7541 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,8 */
    /* 27:7542 */     if (!ctx->f_z) {
        ctx->pc = 0x754c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7544;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7544:
    /* INC C */
    /* 27:7544 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 27:7545 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NC,8 */
    /* 27:7546 */     if (!ctx->f_c) {
        ctx->pc = 0x7550;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7548;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7548:
    /* SBC A,D */
    /* 27:7548 */     gb_sbc8(ctx, ctx->d);
    /* DEC B */
    /* 27:7549 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR 24 */
    /* 27:754a */     gb_tick(ctx, 12);
    ctx->pc = 0x7564; return;
loc_754c:
    /* CP D */
    /* 27:754c */     gb_cp8(ctx, ctx->d);
    /* LD BC,$2010 */
    /* 27:754d */     ctx->bc = 0x2010;
    ctx->pc = 0x7550;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7550:
    /* ADD A,(HL) */
    /* 27:7550 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD BC,$2000 */
    /* 27:7551 */     ctx->bc = 0x2000;
    ctx->pc = 0x7554;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    goto loc_7554; /* fallthrough */
loc_7553:
    /* JR NZ,-72 */
    /* 27:7553 */     if (!ctx->f_z) {
        ctx->pc = 0x750d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7555;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_7555; /* fallthrough */
loc_7554:
    /* CP B */
    /* 27:7554 */     gb_cp8(ctx, ctx->b);
    ctx->pc = 0x7555;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7555:
    /* LD BC,$1800 */
    /* 27:7555 */     ctx->bc = 0x1800;
    /* NOP */
    /* 27:7558 */     /* NOP */
    ctx->pc = 0x7559;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7559:
    /* LD BC,$1000 */
    /* 27:7559 */     ctx->bc = 0x1000;
    /* OR H */
    /* 27:755c */     gb_or8(ctx, ctx->h);
    /* LD (BC),A */
    /* 27:755d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 27:755e */     /* NOP */
    /* LD ($02b2),SP */
    /* 27:755f */     gb_write16(ctx, 0x02b2, ctx->sp);
    /* JR Z,24 */
    /* 27:7562 */     if (ctx->f_z) {
        ctx->pc = 0x757c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7564;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7564:
    /* INC E */
    /* 27:7564 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD BC,$2030 */
    /* 27:7565 */     ctx->bc = 0x2030;
    /* XOR D */
    /* 27:7568 */     gb_xor8(ctx, ctx->d);
    /* DEC B */
    /* 27:7569 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR Z,16 */
    /* 27:756a */     if (ctx->f_z) {
        ctx->pc = 0x757c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x756c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_756c:
    /* ADC A,(HL) */
    /* 27:756c */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD BC,$1018 */
    /* 27:756d */     ctx->bc = 0x1018;
    /* ADC A,H */
    /* 27:7570 */     gb_adc8(ctx, ctx->h);
    /* LD BC,$2020 */
    /* 27:7571 */     ctx->bc = 0x2020;
    /* SUB H */
    /* 27:7574 */     gb_sub8(ctx, ctx->h);
    /* LD BC,$0030 */
    /* 27:7575 */     ctx->bc = 0x0030;
    /* SBC A,B */
    /* 27:7578 */     gb_sbc8(ctx, ctx->b);
    /* INC B */
    /* 27:7579 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,8 */
    /* 27:757a */     if (!ctx->f_z) {
        ctx->pc = 0x7584;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x757c;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    goto loc_757c; /* fallthrough */
loc_757b:
    /* LD ($018a),SP */
    /* 27:757b */     gb_write16(ctx, 0x018a, ctx->sp);
    /* JR NZ,0 */
    /* 27:757e */     if (!ctx->f_z) {
        ctx->pc = 0x7580;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7580;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    goto loc_7580; /* fallthrough */
loc_757c:
    /* ADC A,D */
    /* 27:757c */     gb_adc8(ctx, ctx->d);
    /* LD BC,$0020 */
    /* 27:757d */     ctx->bc = 0x0020;
    ctx->pc = 0x7580;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7580:
    /* ADC A,B */
    /* 27:7580 */     gb_adc8(ctx, ctx->b);
    /* DEC B */
    /* 27:7581 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($1a20),SP */
    /* 27:7582 */     gb_write16(ctx, 0x1a20, ctx->sp);
    /* INC BC */
    /* 27:7585 */     ctx->bc++;
    /* LD ($1818),SP */
    /* 27:7586 */     gb_write16(ctx, 0x1818, ctx->sp);
    /* INC BC */
    /* 27:7589 */     ctx->bc++;
    /* LD ($1610),SP */
    /* 27:758a */     gb_write16(ctx, 0x1610, ctx->sp);
    /* INC BC */
    /* 27:758d */     ctx->bc++;
    /* NOP */
    /* 27:758e */     /* NOP */
    /* JR NZ,-92 */
    /* 27:758f */     if (!ctx->f_z) {
        ctx->pc = 0x7535;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7591;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    goto loc_7591; /* fallthrough */
loc_7584:
    /* LD A,(DE) */
    /* 27:7584 */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC BC */
    /* 27:7585 */     ctx->bc++;
    /* LD ($1818),SP */
    /* 27:7586 */     gb_write16(ctx, 0x1818, ctx->sp);
    /* INC BC */
    /* 27:7589 */     ctx->bc++;
    /* LD ($1610),SP */
    /* 27:758a */     gb_write16(ctx, 0x1610, ctx->sp);
    /* INC BC */
    /* 27:758d */     ctx->bc++;
    /* NOP */
    /* 27:758e */     /* NOP */
    /* JR NZ,-92 */
    /* 27:758f */     if (!ctx->f_z) {
        ctx->pc = 0x7535;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7591;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_7591:
    /* LD (BC),A */
    /* 27:7591 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* STOP */
    /* 27:7592 */     gb_stop(ctx);
    /* LD (DE),A */
    /* 27:7594 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD (BC),A */
    /* 27:7595 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR NC,24 */
    /* 27:7596 */     if (!ctx->f_c) {
        ctx->pc = 0x75b0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7598;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7598:
    /* LD L,$05 */
    /* 27:7598 */     ctx->l = 0x05;
    /* JR NC,16 */
    /* 27:759a */     if (!ctx->f_c) {
        ctx->pc = 0x75ac;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x759c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_759c:
    /* INC L */
    /* 27:759c */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DEC B */
    /* 27:759d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($1420),SP */
    /* 27:759e */     gb_write16(ctx, 0x1420, ctx->sp);
    /* LD (BC),A */
    /* 27:75a1 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR 24 */
    /* 27:75a2 */     gb_tick(ctx, 12);
    ctx->pc = 0x75bc; return;
loc_75a5:
    /* INC B */
    /* 27:75a5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR Z,24 */
    /* 27:75a6 */     if (ctx->f_z) {
        ctx->pc = 0x75c0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75a8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75a8:
    /* LD E,$04 */
    /* 27:75a8 */     ctx->e = 0x04;
    /* LD HL,$0e10 */
    /* 27:75aa */     ctx->hl = 0x0e10;
    /* INC B */
    /* 27:75ad */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,8 */
    /* 27:75ae */     if (!ctx->f_z) {
        ctx->pc = 0x75b8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75b0;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    goto loc_75b0; /* fallthrough */
loc_75ac:
    /* LD C,$04 */
    /* 27:75ac */     ctx->c = 0x04;
    /* JR NZ,8 */
    /* 27:75ae */     if (!ctx->f_z) {
        ctx->pc = 0x75b8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75b0;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_75b0:
    /* INC C */
    /* 27:75b0 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 27:75b1 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 27:75b2 */     /* NOP */
    /* JR -58 */
    /* 27:75b3 */     gb_tick(ctx, 12);
    ctx->pc = 0x757b; return;
loc_75b8:
    /* JP Z,$1001 */
    /* 27:75b8 */     if (ctx->f_z) {
        ctx->pc = 0x1001;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75bb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75bb:
    /* JR NZ,-106 */
    /* 27:75bb */     if (!ctx->f_z) {
        ctx->pc = 0x7553;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75bd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_75bd; /* fallthrough */
loc_75bc:
    /* SUB (HL) */
    /* 27:75bc */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x75bd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_75bd:
    /* LD BC,$2000 */
    /* 27:75bd */     ctx->bc = 0x2000;
    ctx->pc = 0x75c0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75c0:
    /* RET Z */
    /* 27:75c0 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x75c1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_75c1:
    /* LD BC,$1000 */
    /* 27:75c1 */     ctx->bc = 0x1000;
    /* CALL NZ,$0002 */
    /* 27:75c4 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x75c7);
        ctx->pc = 0x2;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_75c7:
    /* LD ($02c2),SP */
    /* 27:75c7 */     gb_write16(ctx, 0x02c2, ctx->sp);
    /* JR Z,24 */
    /* 27:75ca */     if (ctx->f_z) {
        ctx->pc = 0x75e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75cc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_75cc:
    /* INC E */
    /* 27:75cc */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD BC,$2030 */
    /* 27:75cd */     ctx->bc = 0x2030;
    /* XOR D */
    /* 27:75d0 */     gb_xor8(ctx, ctx->d);
    ctx->pc = 0x75d1;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    goto loc_75d1; /* fallthrough */
loc_75cf:
    /* JR NZ,-86 */
    /* 27:75cf */     if (!ctx->f_z) {
        ctx->pc = 0x757b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75d1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_75d1:
    /* DEC B */
    /* 27:75d1 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR Z,16 */
    /* 27:75d2 */     if (ctx->f_z) {
        ctx->pc = 0x75e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75d4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75d4:
    /* ADC A,(HL) */
    /* 27:75d4 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD BC,$1018 */
    /* 27:75d5 */     ctx->bc = 0x1018;
    /* ADC A,H */
    /* 27:75d8 */     gb_adc8(ctx, ctx->h);
    /* LD BC,$2020 */
    /* 27:75d9 */     ctx->bc = 0x2020;
    /* SUB H */
    /* 27:75dc */     gb_sub8(ctx, ctx->h);
    /* LD BC,$0830 */
    /* 27:75dd */     ctx->bc = 0x0830;
    /* SBC A,D */
    /* 27:75e0 */     gb_sbc8(ctx, ctx->d);
    /* DEC B */
    /* 27:75e1 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NC,0 */
    /* 27:75e2 */     if (!ctx->f_c) {
        ctx->pc = 0x75e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x75e4;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_75e4:
    /* SBC A,B */
    /* 27:75e4 */     gb_sbc8(ctx, ctx->b);
    /* INC B */
    /* 27:75e5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,8 */
    /* 27:75e6 */     if (!ctx->f_z) {
        ctx->pc = 0x75f0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75e8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_75e8:
    /* ADC A,D */
    /* 27:75e8 */     gb_adc8(ctx, ctx->d);
    /* LD BC,$0020 */
    /* 27:75e9 */     ctx->bc = 0x0020;
    /* ADC A,B */
    /* 27:75ec */     gb_adc8(ctx, ctx->b);
    /* DEC B */
    /* 27:75ed */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($2a20),SP */
    /* 27:75ee */     gb_write16(ctx, 0x2a20, ctx->sp);
    /* INC BC */
    /* 27:75f1 */     ctx->bc++;
    /* LD ($2818),SP */
    /* 27:75f2 */     gb_write16(ctx, 0x2818, ctx->sp);
    /* INC BC */
    /* 27:75f5 */     ctx->bc++;
    /* LD ($2610),SP */
    /* 27:75f6 */     gb_write16(ctx, 0x2610, ctx->sp);
    /* INC BC */
    /* 27:75f9 */     ctx->bc++;
    /* NOP */
    /* 27:75fa */     /* NOP */
    /* JR NZ,-88 */
    /* 27:75fb */     if (!ctx->f_z) {
        ctx->pc = 0x75a5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75fd;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
    goto loc_75fd; /* fallthrough */
loc_75f0:
    /* LD A,(HL+) */
    /* 27:75f0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:75f0 */     ctx->hl++;
    /* INC BC */
    /* 27:75f1 */     ctx->bc++;
    /* LD ($2818),SP */
    /* 27:75f2 */     gb_write16(ctx, 0x2818, ctx->sp);
    /* INC BC */
    /* 27:75f5 */     ctx->bc++;
    /* LD ($2610),SP */
    /* 27:75f6 */     gb_write16(ctx, 0x2610, ctx->sp);
    /* INC BC */
    /* 27:75f9 */     ctx->bc++;
    /* NOP */
    /* 27:75fa */     /* NOP */
    /* JR NZ,-88 */
    /* 27:75fb */     if (!ctx->f_z) {
        ctx->pc = 0x75a5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75fd;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    goto loc_75fd; /* fallthrough */
loc_75f7:
    /* STOP */
    /* 27:75f7 */     gb_stop(ctx);
    /* INC BC */
    /* 27:75f9 */     ctx->bc++;
    /* NOP */
    /* 27:75fa */     /* NOP */
    /* JR NZ,-88 */
    /* 27:75fb */     if (!ctx->f_z) {
        ctx->pc = 0x75a5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75fd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_75fd:
    /* LD (BC),A */
    /* 27:75fd */     gb_write8(ctx, ctx->bc, ctx->a);
    /* STOP */
    /* 27:75fe */     gb_stop(ctx);
    /* LD (HL+),A */
    /* 27:7600 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 27:7600 */     ctx->hl++;
    /* LD (BC),A */
    /* 27:7601 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR NC,24 */
    /* 27:7602 */     if (!ctx->f_c) {
        ctx->pc = 0x761c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7604;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7604:
    /* LD L,$05 */
    /* 27:7604 */     ctx->l = 0x05;
    /* JR NC,16 */
    /* 27:7606 */     if (!ctx->f_c) {
        ctx->pc = 0x7618;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7608;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7608:
    /* INC L */
    /* 27:7608 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DEC B */
    /* 27:7609 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($2420),SP */
    /* 27:760a */     gb_write16(ctx, 0x2420, ctx->sp);
    /* LD (BC),A */
    /* 27:760d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR 24 */
    /* 27:760e */     gb_tick(ctx, 12);
    ctx->pc = 0x7628; return;
loc_7618:
    /* LD C,$04 */
    /* 27:7618 */     ctx->c = 0x04;
    /* JR NZ,8 */
    /* 27:761a */     if (!ctx->f_z) {
        ctx->pc = 0x7624;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x761c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_761c:
    /* INC C */
    /* 27:761c */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 27:761d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 27:761e */     /* NOP */
    /* JR -42 */
    /* 27:761f */     gb_tick(ctx, 12);
    ctx->pc = 0x75f7; return;
loc_7624:
    /* JP C,$1001 */
    /* 27:7624 */     if (ctx->f_c) {
        ctx->pc = 0x1001;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7627;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7627:
    /* JR NZ,-90 */
    /* 27:7627 */     if (!ctx->f_z) {
        ctx->pc = 0x75cf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7629;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_7629; /* fallthrough */
loc_7628:
    /* AND (HL) */
    /* 27:7628 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x7629;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7629:
    /* LD BC,$2000 */
    /* 27:7629 */     ctx->bc = 0x2000;
    ctx->pc = 0x762c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_762c:
    /* RET C */
    /* 27:762c */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x762d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_762d:
    /* LD BC,$1000 */
    /* 27:762d */     ctx->bc = 0x1000;
    /* CALL NC,$0002 */
    /* 27:7630 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x7633);
        ctx->pc = 0x2;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7633;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7633:
    /* LD ($02d2),SP */
    /* 27:7633 */     gb_write16(ctx, 0x02d2, ctx->sp);
    /* JR Z,24 */
    /* 27:7636 */     if (ctx->f_z) {
        ctx->pc = 0x7650;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7638;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7638:
    /* INC E */
    /* 27:7638 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD BC,$2030 */
    /* 27:7639 */     ctx->bc = 0x2030;
    /* XOR D */
    /* 27:763c */     gb_xor8(ctx, ctx->d);
    /* DEC B */
    /* 27:763d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR Z,16 */
    /* 27:763e */     if (ctx->f_z) {
        ctx->pc = 0x7650;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7640;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7640:
    /* ADC A,(HL) */
    /* 27:7640 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD BC,$1018 */
    /* 27:7641 */     ctx->bc = 0x1018;
    /* ADC A,H */
    /* 27:7644 */     gb_adc8(ctx, ctx->h);
    /* LD BC,$2020 */
    /* 27:7645 */     ctx->bc = 0x2020;
    /* SUB H */
    /* 27:7648 */     gb_sub8(ctx, ctx->h);
    /* LD BC,$0830 */
    /* 27:7649 */     ctx->bc = 0x0830;
    /* SBC A,D */
    /* 27:764c */     gb_sbc8(ctx, ctx->d);
    /* DEC B */
    /* 27:764d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NC,0 */
    /* 27:764e */     if (!ctx->f_c) {
        ctx->pc = 0x7650;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7650;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_7650:
    /* SBC A,B */
    /* 27:7650 */     gb_sbc8(ctx, ctx->b);
    /* INC B */
    /* 27:7651 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,8 */
    /* 27:7652 */     if (!ctx->f_z) {
        ctx->pc = 0x765c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7654;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7654:
    /* ADC A,D */
    /* 27:7654 */     gb_adc8(ctx, ctx->d);
    /* LD BC,$0020 */
    /* 27:7655 */     ctx->bc = 0x0020;
    /* ADC A,B */
    /* 27:7658 */     gb_adc8(ctx, ctx->b);
    /* DEC B */
    /* 27:7659 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD D,$75 */
    /* 27:765a */     ctx->d = 0x75;
    ctx->pc = 0x765c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_765c:
    /* ADD A,D */
    /* 27:765c */     gb_add8(ctx, ctx->d);
    /* LD (HL),L */
    /* 27:765d */     gb_write8(ctx, ctx->hl, ctx->l);
    /* XOR $75 */
    /* 27:765e */     gb_xor8(ctx, 0x75);
    /* LD A,($d000) */
    /* 27:7660 */     ctx->a = gb_read8(ctx, 0xd000);
    /* SLA r */
    /* 27:7663 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 27:7665 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 27:7666 */     ctx->d = 0x00;
    /* LD HL,$765a */
    /* 27:7668 */     ctx->hl = 0x765a;
    /* ADD HL,DE */
    /* 27:766b */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 27:766c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:766c */     ctx->hl++;
    /* LD D,A */
    /* 27:766d */     ctx->d = ctx->a;
    /* LD H,(HL) */
    /* 27:766e */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,D */
    /* 27:766f */     ctx->l = ctx->d;
    /* LD C,$6c */
    /* 27:7670 */     ctx->c = 0x6c;
    /* CALL $7240 */
    /* 27:7672 */     gb_push16(ctx, 0x7675);
    ctx->pc = 0x7240;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
    return;
loc_7675:
    /* RET */
    /* 27:7675 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 27:7611 */
void func_27_7611(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x74ef: goto loc_74ef;
        case 0x750c: goto loc_750c;
        case 0x750d: goto loc_750d;
        case 0x750e: goto loc_750e;
        case 0x7511: goto loc_7511;
        case 0x7513: goto loc_7513;
        case 0x7535: goto loc_7535;
        case 0x7553: goto loc_7553;
        case 0x7555: goto loc_7555;
        case 0x7559: goto loc_7559;
        case 0x7564: goto loc_7564;
        case 0x756c: goto loc_756c;
        case 0x757b: goto loc_757b;
        case 0x757c: goto loc_757c;
        case 0x7580: goto loc_7580;
        case 0x7584: goto loc_7584;
        case 0x7591: goto loc_7591;
        case 0x7598: goto loc_7598;
        case 0x759c: goto loc_759c;
        case 0x75a5: goto loc_75a5;
        case 0x75a8: goto loc_75a8;
        case 0x75ac: goto loc_75ac;
        case 0x75b0: goto loc_75b0;
        case 0x75b8: goto loc_75b8;
        case 0x75bb: goto loc_75bb;
        case 0x75bc: goto loc_75bc;
        case 0x75bd: goto loc_75bd;
        case 0x75c0: goto loc_75c0;
        case 0x75c1: goto loc_75c1;
        case 0x75c7: goto loc_75c7;
        case 0x75cc: goto loc_75cc;
        case 0x75cf: goto loc_75cf;
        case 0x75d1: goto loc_75d1;
        case 0x75d4: goto loc_75d4;
        case 0x75e4: goto loc_75e4;
        case 0x75e8: goto loc_75e8;
        case 0x75f0: goto loc_75f0;
        case 0x75f7: goto loc_75f7;
        case 0x75fd: goto loc_75fd;
        case 0x7604: goto loc_7604;
        case 0x7608: goto loc_7608;
        case 0x7611: goto loc_7611;
        case 0x7614: goto loc_7614;
        case 0x7618: goto loc_7618;
        case 0x761c: goto loc_761c;
        case 0x7624: goto loc_7624;
        case 0x7627: goto loc_7627;
        case 0x7628: goto loc_7628;
        case 0x7629: goto loc_7629;
        case 0x762c: goto loc_762c;
        case 0x762d: goto loc_762d;
        case 0x7633: goto loc_7633;
        case 0x7638: goto loc_7638;
        case 0x7640: goto loc_7640;
        case 0x7650: goto loc_7650;
        case 0x7654: goto loc_7654;
        case 0x765c: goto loc_765c;
        case 0x7675: goto loc_7675;
        default: break;
    }

loc_74ef:
    /* LD A,(HL) */
    /* 27:74ef */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB D */
    /* 27:74f0 */     gb_sub8(ctx, ctx->d);
    /* LDH ($FF00+$ec),A */
    /* 27:74f1 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD A,($d002) */
    /* 27:74f3 */     ctx->a = gb_read8(ctx, 0xd002);
    /* SLA r */
    /* 27:74f6 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 27:74f8 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 27:74f9 */     ctx->d = 0x00;
    /* LD HL,$74d1 */
    /* 27:74fb */     ctx->hl = 0x74d1;
    /* ADD HL,DE */
    /* 27:74fe */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 27:74ff */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:74ff */     ctx->hl++;
    /* LD D,A */
    /* 27:7500 */     ctx->d = ctx->a;
    /* LD H,(HL) */
    /* 27:7501 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,D */
    /* 27:7502 */     ctx->l = ctx->d;
    /* LD C,$50 */
    /* 27:7503 */     ctx->c = 0x50;
    /* LD A,($d00e) */
    /* 27:7505 */     ctx->a = gb_read8(ctx, 0xd00e);
    /* CP $03 */
    /* 27:7508 */     gb_cp8(ctx, 0x03);
    /* JR C,2 */
    /* 27:750a */     if (ctx->f_c) {
        ctx->pc = 0x750e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x750c;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
loc_750c:
    /* LD C,$4f */
    /* 27:750c */     ctx->c = 0x4f;
    ctx->pc = 0x750e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_750e; /* fallthrough */
loc_750d:
    /* LD C,A */
    /* 27:750d */     ctx->c = ctx->a;
    ctx->pc = 0x750e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_750e:
    /* CALL $7240 */
    /* 27:750e */     gb_push16(ctx, 0x7511);
    ctx->pc = 0x7240;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7511:
    /* LD B,$00 */
    /* 27:7511 */     ctx->b = 0x00;
    ctx->pc = 0x7513;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7513:
    /* LD C,$0b */
    /* 27:7513 */     ctx->c = 0x0b;
    /* RET */
    /* 27:7515 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_7535:
    /* INC B */
    /* 27:7535 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 27:7536 */     /* NOP */
    /* JR -74 */
    /* 27:7537 */     gb_tick(ctx, 12);
    ctx->pc = 0x74ef; return;
loc_7553:
    /* JR NZ,-72 */
    /* 27:7553 */     if (!ctx->f_z) {
        ctx->pc = 0x750d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7555;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7555:
    /* LD BC,$1800 */
    /* 27:7555 */     ctx->bc = 0x1800;
    /* NOP */
    /* 27:7558 */     /* NOP */
    ctx->pc = 0x7559;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7559:
    /* LD BC,$1000 */
    /* 27:7559 */     ctx->bc = 0x1000;
    /* OR H */
    /* 27:755c */     gb_or8(ctx, ctx->h);
    /* LD (BC),A */
    /* 27:755d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 27:755e */     /* NOP */
    /* LD ($02b2),SP */
    /* 27:755f */     gb_write16(ctx, 0x02b2, ctx->sp);
    /* JR Z,24 */
    /* 27:7562 */     if (ctx->f_z) {
        ctx->pc = 0x757c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7564;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7564:
    /* INC E */
    /* 27:7564 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD BC,$2030 */
    /* 27:7565 */     ctx->bc = 0x2030;
    /* XOR D */
    /* 27:7568 */     gb_xor8(ctx, ctx->d);
    /* DEC B */
    /* 27:7569 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR Z,16 */
    /* 27:756a */     if (ctx->f_z) {
        ctx->pc = 0x757c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x756c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_756c:
    /* ADC A,(HL) */
    /* 27:756c */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD BC,$1018 */
    /* 27:756d */     ctx->bc = 0x1018;
    /* ADC A,H */
    /* 27:7570 */     gb_adc8(ctx, ctx->h);
    /* LD BC,$2020 */
    /* 27:7571 */     ctx->bc = 0x2020;
    /* SUB H */
    /* 27:7574 */     gb_sub8(ctx, ctx->h);
    /* LD BC,$0030 */
    /* 27:7575 */     ctx->bc = 0x0030;
    /* SBC A,B */
    /* 27:7578 */     gb_sbc8(ctx, ctx->b);
    /* INC B */
    /* 27:7579 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,8 */
    /* 27:757a */     if (!ctx->f_z) {
        ctx->pc = 0x7584;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x757c;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    goto loc_757c; /* fallthrough */
loc_757b:
    /* LD ($018a),SP */
    /* 27:757b */     gb_write16(ctx, 0x018a, ctx->sp);
    /* JR NZ,0 */
    /* 27:757e */     if (!ctx->f_z) {
        ctx->pc = 0x7580;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7580;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    goto loc_7580; /* fallthrough */
loc_757c:
    /* ADC A,D */
    /* 27:757c */     gb_adc8(ctx, ctx->d);
    /* LD BC,$0020 */
    /* 27:757d */     ctx->bc = 0x0020;
    ctx->pc = 0x7580;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7580:
    /* ADC A,B */
    /* 27:7580 */     gb_adc8(ctx, ctx->b);
    /* DEC B */
    /* 27:7581 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($1a20),SP */
    /* 27:7582 */     gb_write16(ctx, 0x1a20, ctx->sp);
    /* INC BC */
    /* 27:7585 */     ctx->bc++;
    /* LD ($1818),SP */
    /* 27:7586 */     gb_write16(ctx, 0x1818, ctx->sp);
    /* INC BC */
    /* 27:7589 */     ctx->bc++;
    /* LD ($1610),SP */
    /* 27:758a */     gb_write16(ctx, 0x1610, ctx->sp);
    /* INC BC */
    /* 27:758d */     ctx->bc++;
    /* NOP */
    /* 27:758e */     /* NOP */
    /* JR NZ,-92 */
    /* 27:758f */     if (!ctx->f_z) {
        ctx->pc = 0x7535;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7591;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    goto loc_7591; /* fallthrough */
loc_7584:
    /* LD A,(DE) */
    /* 27:7584 */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC BC */
    /* 27:7585 */     ctx->bc++;
    /* LD ($1818),SP */
    /* 27:7586 */     gb_write16(ctx, 0x1818, ctx->sp);
    /* INC BC */
    /* 27:7589 */     ctx->bc++;
    /* LD ($1610),SP */
    /* 27:758a */     gb_write16(ctx, 0x1610, ctx->sp);
    /* INC BC */
    /* 27:758d */     ctx->bc++;
    /* NOP */
    /* 27:758e */     /* NOP */
    /* JR NZ,-92 */
    /* 27:758f */     if (!ctx->f_z) {
        ctx->pc = 0x7535;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7591;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_7591:
    /* LD (BC),A */
    /* 27:7591 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* STOP */
    /* 27:7592 */     gb_stop(ctx);
    /* LD (DE),A */
    /* 27:7594 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD (BC),A */
    /* 27:7595 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR NC,24 */
    /* 27:7596 */     if (!ctx->f_c) {
        ctx->pc = 0x75b0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7598;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7598:
    /* LD L,$05 */
    /* 27:7598 */     ctx->l = 0x05;
    /* JR NC,16 */
    /* 27:759a */     if (!ctx->f_c) {
        ctx->pc = 0x75ac;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x759c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_759c:
    /* INC L */
    /* 27:759c */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DEC B */
    /* 27:759d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($1420),SP */
    /* 27:759e */     gb_write16(ctx, 0x1420, ctx->sp);
    /* LD (BC),A */
    /* 27:75a1 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR 24 */
    /* 27:75a2 */     gb_tick(ctx, 12);
    ctx->pc = 0x75bc; return;
loc_75a5:
    /* INC B */
    /* 27:75a5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR Z,24 */
    /* 27:75a6 */     if (ctx->f_z) {
        ctx->pc = 0x75c0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75a8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75a8:
    /* LD E,$04 */
    /* 27:75a8 */     ctx->e = 0x04;
    /* LD HL,$0e10 */
    /* 27:75aa */     ctx->hl = 0x0e10;
    /* INC B */
    /* 27:75ad */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,8 */
    /* 27:75ae */     if (!ctx->f_z) {
        ctx->pc = 0x75b8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75b0;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    goto loc_75b0; /* fallthrough */
loc_75ac:
    /* LD C,$04 */
    /* 27:75ac */     ctx->c = 0x04;
    /* JR NZ,8 */
    /* 27:75ae */     if (!ctx->f_z) {
        ctx->pc = 0x75b8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75b0;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_75b0:
    /* INC C */
    /* 27:75b0 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 27:75b1 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 27:75b2 */     /* NOP */
    /* JR -58 */
    /* 27:75b3 */     gb_tick(ctx, 12);
    ctx->pc = 0x757b; return;
loc_75b8:
    /* JP Z,$1001 */
    /* 27:75b8 */     if (ctx->f_z) {
        ctx->pc = 0x1001;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75bb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75bb:
    /* JR NZ,-106 */
    /* 27:75bb */     if (!ctx->f_z) {
        ctx->pc = 0x7553;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75bd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_75bd; /* fallthrough */
loc_75bc:
    /* SUB (HL) */
    /* 27:75bc */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x75bd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_75bd:
    /* LD BC,$2000 */
    /* 27:75bd */     ctx->bc = 0x2000;
    ctx->pc = 0x75c0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75c0:
    /* RET Z */
    /* 27:75c0 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x75c1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_75c1:
    /* LD BC,$1000 */
    /* 27:75c1 */     ctx->bc = 0x1000;
    /* CALL NZ,$0002 */
    /* 27:75c4 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x75c7);
        ctx->pc = 0x2;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_75c7:
    /* LD ($02c2),SP */
    /* 27:75c7 */     gb_write16(ctx, 0x02c2, ctx->sp);
    /* JR Z,24 */
    /* 27:75ca */     if (ctx->f_z) {
        ctx->pc = 0x75e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75cc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_75cc:
    /* INC E */
    /* 27:75cc */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD BC,$2030 */
    /* 27:75cd */     ctx->bc = 0x2030;
    /* XOR D */
    /* 27:75d0 */     gb_xor8(ctx, ctx->d);
    ctx->pc = 0x75d1;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    goto loc_75d1; /* fallthrough */
loc_75cf:
    /* JR NZ,-86 */
    /* 27:75cf */     if (!ctx->f_z) {
        ctx->pc = 0x757b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75d1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_75d1:
    /* DEC B */
    /* 27:75d1 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR Z,16 */
    /* 27:75d2 */     if (ctx->f_z) {
        ctx->pc = 0x75e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75d4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75d4:
    /* ADC A,(HL) */
    /* 27:75d4 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD BC,$1018 */
    /* 27:75d5 */     ctx->bc = 0x1018;
    /* ADC A,H */
    /* 27:75d8 */     gb_adc8(ctx, ctx->h);
    /* LD BC,$2020 */
    /* 27:75d9 */     ctx->bc = 0x2020;
    /* SUB H */
    /* 27:75dc */     gb_sub8(ctx, ctx->h);
    /* LD BC,$0830 */
    /* 27:75dd */     ctx->bc = 0x0830;
    /* SBC A,D */
    /* 27:75e0 */     gb_sbc8(ctx, ctx->d);
    /* DEC B */
    /* 27:75e1 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NC,0 */
    /* 27:75e2 */     if (!ctx->f_c) {
        ctx->pc = 0x75e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x75e4;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_75e4:
    /* SBC A,B */
    /* 27:75e4 */     gb_sbc8(ctx, ctx->b);
    /* INC B */
    /* 27:75e5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,8 */
    /* 27:75e6 */     if (!ctx->f_z) {
        ctx->pc = 0x75f0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75e8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_75e8:
    /* ADC A,D */
    /* 27:75e8 */     gb_adc8(ctx, ctx->d);
    /* LD BC,$0020 */
    /* 27:75e9 */     ctx->bc = 0x0020;
    /* ADC A,B */
    /* 27:75ec */     gb_adc8(ctx, ctx->b);
    /* DEC B */
    /* 27:75ed */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($2a20),SP */
    /* 27:75ee */     gb_write16(ctx, 0x2a20, ctx->sp);
    /* INC BC */
    /* 27:75f1 */     ctx->bc++;
    /* LD ($2818),SP */
    /* 27:75f2 */     gb_write16(ctx, 0x2818, ctx->sp);
    /* INC BC */
    /* 27:75f5 */     ctx->bc++;
    /* LD ($2610),SP */
    /* 27:75f6 */     gb_write16(ctx, 0x2610, ctx->sp);
    /* INC BC */
    /* 27:75f9 */     ctx->bc++;
    /* NOP */
    /* 27:75fa */     /* NOP */
    /* JR NZ,-88 */
    /* 27:75fb */     if (!ctx->f_z) {
        ctx->pc = 0x75a5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75fd;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
    goto loc_75fd; /* fallthrough */
loc_75f0:
    /* LD A,(HL+) */
    /* 27:75f0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:75f0 */     ctx->hl++;
    /* INC BC */
    /* 27:75f1 */     ctx->bc++;
    /* LD ($2818),SP */
    /* 27:75f2 */     gb_write16(ctx, 0x2818, ctx->sp);
    /* INC BC */
    /* 27:75f5 */     ctx->bc++;
    /* LD ($2610),SP */
    /* 27:75f6 */     gb_write16(ctx, 0x2610, ctx->sp);
    /* INC BC */
    /* 27:75f9 */     ctx->bc++;
    /* NOP */
    /* 27:75fa */     /* NOP */
    /* JR NZ,-88 */
    /* 27:75fb */     if (!ctx->f_z) {
        ctx->pc = 0x75a5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75fd;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    goto loc_75fd; /* fallthrough */
loc_75f7:
    /* STOP */
    /* 27:75f7 */     gb_stop(ctx);
    /* INC BC */
    /* 27:75f9 */     ctx->bc++;
    /* NOP */
    /* 27:75fa */     /* NOP */
    /* JR NZ,-88 */
    /* 27:75fb */     if (!ctx->f_z) {
        ctx->pc = 0x75a5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75fd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_75fd:
    /* LD (BC),A */
    /* 27:75fd */     gb_write8(ctx, ctx->bc, ctx->a);
    /* STOP */
    /* 27:75fe */     gb_stop(ctx);
    /* LD (HL+),A */
    /* 27:7600 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 27:7600 */     ctx->hl++;
    /* LD (BC),A */
    /* 27:7601 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR NC,24 */
    /* 27:7602 */     if (!ctx->f_c) {
        ctx->pc = 0x761c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7604;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7604:
    /* LD L,$05 */
    /* 27:7604 */     ctx->l = 0x05;
    /* JR NC,16 */
    /* 27:7606 */     if (!ctx->f_c) {
        ctx->pc = 0x7618;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7608;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7608:
    /* INC L */
    /* 27:7608 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DEC B */
    /* 27:7609 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($2420),SP */
    /* 27:760a */     gb_write16(ctx, 0x2420, ctx->sp);
    /* LD (BC),A */
    /* 27:760d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR 24 */
    /* 27:760e */     gb_tick(ctx, 12);
    ctx->pc = 0x7628; return;
loc_7611:
    /* INC B */
    /* 27:7611 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR Z,24 */
    /* 27:7612 */     if (ctx->f_z) {
        ctx->pc = 0x762c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7614;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7614:
    /* LD E,$04 */
    /* 27:7614 */     ctx->e = 0x04;
    /* LD HL,$0e10 */
    /* 27:7616 */     ctx->hl = 0x0e10;
    /* INC B */
    /* 27:7619 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,8 */
    /* 27:761a */     if (!ctx->f_z) {
        ctx->pc = 0x7624;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x761c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    goto loc_761c; /* fallthrough */
loc_7618:
    /* LD C,$04 */
    /* 27:7618 */     ctx->c = 0x04;
    /* JR NZ,8 */
    /* 27:761a */     if (!ctx->f_z) {
        ctx->pc = 0x7624;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x761c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_761c:
    /* INC C */
    /* 27:761c */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 27:761d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 27:761e */     /* NOP */
    /* JR -42 */
    /* 27:761f */     gb_tick(ctx, 12);
    ctx->pc = 0x75f7; return;
loc_7624:
    /* JP C,$1001 */
    /* 27:7624 */     if (ctx->f_c) {
        ctx->pc = 0x1001;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7627;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7627:
    /* JR NZ,-90 */
    /* 27:7627 */     if (!ctx->f_z) {
        ctx->pc = 0x75cf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7629;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_7629; /* fallthrough */
loc_7628:
    /* AND (HL) */
    /* 27:7628 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x7629;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7629:
    /* LD BC,$2000 */
    /* 27:7629 */     ctx->bc = 0x2000;
    ctx->pc = 0x762c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_762c:
    /* RET C */
    /* 27:762c */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x762d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_762d:
    /* LD BC,$1000 */
    /* 27:762d */     ctx->bc = 0x1000;
    /* CALL NC,$0002 */
    /* 27:7630 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x7633);
        ctx->pc = 0x2;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7633;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7633:
    /* LD ($02d2),SP */
    /* 27:7633 */     gb_write16(ctx, 0x02d2, ctx->sp);
    /* JR Z,24 */
    /* 27:7636 */     if (ctx->f_z) {
        ctx->pc = 0x7650;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7638;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7638:
    /* INC E */
    /* 27:7638 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD BC,$2030 */
    /* 27:7639 */     ctx->bc = 0x2030;
    /* XOR D */
    /* 27:763c */     gb_xor8(ctx, ctx->d);
    /* DEC B */
    /* 27:763d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR Z,16 */
    /* 27:763e */     if (ctx->f_z) {
        ctx->pc = 0x7650;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7640;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7640:
    /* ADC A,(HL) */
    /* 27:7640 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD BC,$1018 */
    /* 27:7641 */     ctx->bc = 0x1018;
    /* ADC A,H */
    /* 27:7644 */     gb_adc8(ctx, ctx->h);
    /* LD BC,$2020 */
    /* 27:7645 */     ctx->bc = 0x2020;
    /* SUB H */
    /* 27:7648 */     gb_sub8(ctx, ctx->h);
    /* LD BC,$0830 */
    /* 27:7649 */     ctx->bc = 0x0830;
    /* SBC A,D */
    /* 27:764c */     gb_sbc8(ctx, ctx->d);
    /* DEC B */
    /* 27:764d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NC,0 */
    /* 27:764e */     if (!ctx->f_c) {
        ctx->pc = 0x7650;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7650;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_7650:
    /* SBC A,B */
    /* 27:7650 */     gb_sbc8(ctx, ctx->b);
    /* INC B */
    /* 27:7651 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,8 */
    /* 27:7652 */     if (!ctx->f_z) {
        ctx->pc = 0x765c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7654;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7654:
    /* ADC A,D */
    /* 27:7654 */     gb_adc8(ctx, ctx->d);
    /* LD BC,$0020 */
    /* 27:7655 */     ctx->bc = 0x0020;
    /* ADC A,B */
    /* 27:7658 */     gb_adc8(ctx, ctx->b);
    /* DEC B */
    /* 27:7659 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD D,$75 */
    /* 27:765a */     ctx->d = 0x75;
    ctx->pc = 0x765c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_765c:
    /* ADD A,D */
    /* 27:765c */     gb_add8(ctx, ctx->d);
    /* LD (HL),L */
    /* 27:765d */     gb_write8(ctx, ctx->hl, ctx->l);
    /* XOR $75 */
    /* 27:765e */     gb_xor8(ctx, 0x75);
    /* LD A,($d000) */
    /* 27:7660 */     ctx->a = gb_read8(ctx, 0xd000);
    /* SLA r */
    /* 27:7663 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 27:7665 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 27:7666 */     ctx->d = 0x00;
    /* LD HL,$765a */
    /* 27:7668 */     ctx->hl = 0x765a;
    /* ADD HL,DE */
    /* 27:766b */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 27:766c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:766c */     ctx->hl++;
    /* LD D,A */
    /* 27:766d */     ctx->d = ctx->a;
    /* LD H,(HL) */
    /* 27:766e */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,D */
    /* 27:766f */     ctx->l = ctx->d;
    /* LD C,$6c */
    /* 27:7670 */     ctx->c = 0x6c;
    /* CALL $7240 */
    /* 27:7672 */     gb_push16(ctx, 0x7675);
    ctx->pc = 0x7240;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
    return;
loc_7675:
    /* RET */
    /* 27:7675 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 27:7676 */
void func_27_7676(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7676: goto loc_7676;
        case 0x767c: goto loc_767c;
        case 0x7681: goto loc_7681;
        case 0x7686: goto loc_7686;
        case 0x7688: goto loc_7688;
        case 0x768d: goto loc_768d;
        case 0x7691: goto loc_7691;
        case 0x7695: goto loc_7695;
        case 0x7697: goto loc_7697;
        case 0x7699: goto loc_7699;
        case 0x769d: goto loc_769d;
        case 0x76a8: goto loc_76a8;
        case 0x76ac: goto loc_76ac;
        case 0x76b0: goto loc_76b0;
        case 0x76b4: goto loc_76b4;
        case 0x76b8: goto loc_76b8;
        case 0x76ba: goto loc_76ba;
        case 0x76bc: goto loc_76bc;
        case 0x76bf: goto loc_76bf;
        case 0x76c0: goto loc_76c0;
        case 0x76c4: goto loc_76c4;
        case 0x76c8: goto loc_76c8;
        case 0x76ca: goto loc_76ca;
        case 0x76cb: goto loc_76cb;
        case 0x76cc: goto loc_76cc;
        case 0x76cd: goto loc_76cd;
        case 0x76cf: goto loc_76cf;
        case 0x76d0: goto loc_76d0;
        case 0x76d1: goto loc_76d1;
        case 0x76d3: goto loc_76d3;
        case 0x76d4: goto loc_76d4;
        case 0x76d5: goto loc_76d5;
        case 0x76d8: goto loc_76d8;
        case 0x76dc: goto loc_76dc;
        case 0x76e0: goto loc_76e0;
        case 0x76e4: goto loc_76e4;
        case 0x76eb: goto loc_76eb;
        case 0x76ec: goto loc_76ec;
        case 0x76ed: goto loc_76ed;
        case 0x76f0: goto loc_76f0;
        case 0x76f5: goto loc_76f5;
        case 0x76f7: goto loc_76f7;
        case 0x7704: goto loc_7704;
        case 0x7708: goto loc_7708;
        case 0x770d: goto loc_770d;
        case 0x7714: goto loc_7714;
        case 0x7718: goto loc_7718;
        case 0x771c: goto loc_771c;
        case 0x7720: goto loc_7720;
        case 0x772c: goto loc_772c;
        case 0x7730: goto loc_7730;
        case 0x7734: goto loc_7734;
        case 0x7738: goto loc_7738;
        case 0x7744: goto loc_7744;
        case 0x7748: goto loc_7748;
        case 0x774c: goto loc_774c;
        case 0x7765: goto loc_7765;
        case 0x776d: goto loc_776d;
        default: break;
    }

loc_7676:
    /* STOP */
    /* 27:7676 */     gb_stop(ctx);
    /* LD (DE),A */
    /* 27:7678 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC B */
    /* 27:7679 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NC,27 */
    /* 27:767a */     if (!ctx->f_c) {
        ctx->pc = 0x7697;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x767c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_767c:
    /* LD A,(DE) */
    /* 27:767c */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC B */
    /* 27:767d */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC SP */
    /* 27:767e */     ctx->sp--;
    /* JR NC,28 */
    /* 27:767f */     if (!ctx->f_c) {
        ctx->pc = 0x769d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7681;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7681:
    /* LD (BC),A */
    /* 27:7681 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD B,B */
    /* 27:7682 */     ctx->b = ctx->b;
    /* INC BC */
    /* 27:7683 */     ctx->bc++;
    /* JR NC,2 */
    /* 27:7684 */     if (!ctx->f_c) {
        ctx->pc = 0x7688;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7686;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7686:
    /* LD B,B */
    /* 27:7686 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 27:7687 */     ctx->b = ctx->b;
    ctx->pc = 0x7688;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7688:
    /* LD B,B */
    /* 27:7688 */     ctx->b = ctx->b;
    /* LD (BC),A */
    /* 27:7689 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD B,B */
    /* 27:768a */     ctx->b = ctx->b;
    /* JR C,62 */
    /* 27:768b */     if (ctx->f_c) {
        ctx->pc = 0x76cb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x768d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_768d:
    /* LD (BC),A */
    /* 27:768d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD B,B */
    /* 27:768e */     ctx->b = ctx->b;
    /* JR NC,60 */
    /* 27:768f */     if (!ctx->f_c) {
        ctx->pc = 0x76cd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7691;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7691:
    /* INC BC */
    /* 27:7691 */     ctx->bc++;
    /* LD B,B */
    /* 27:7692 */     ctx->b = ctx->b;
    /* JR Z,58 */
    /* 27:7693 */     if (ctx->f_z) {
        ctx->pc = 0x76cf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7695;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7695:
    /* INC BC */
    /* 27:7695 */     ctx->bc++;
    /* LD B,B */
    /* 27:7696 */     ctx->b = ctx->b;
    ctx->pc = 0x7697;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7697:
    /* JR NZ,56 */
    /* 27:7697 */     if (!ctx->f_z) {
        ctx->pc = 0x76d1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7699;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7699:
    /* INC BC */
    /* 27:7699 */     ctx->bc++;
    /* LD B,B */
    /* 27:769a */     ctx->b = ctx->b;
    /* JR 54 */
    /* 27:769b */     gb_tick(ctx, 12);
    ctx->pc = 0x76d3; return;
loc_769d:
    /* INC BC */
    /* 27:769d */     ctx->bc++;
    /* LD B,B */
    /* 27:769e */     ctx->b = ctx->b;
    /* STOP */
    /* 27:769f */     gb_stop(ctx);
    /* INC BC */
    /* 27:76a1 */     ctx->bc++;
    /* LD B,B */
    /* 27:76a2 */     ctx->b = ctx->b;
    /* LD ($0332),SP */
    /* 27:76a3 */     gb_write16(ctx, 0x0332, ctx->sp);
    /* JR NC,0 */
    /* 27:76a6 */     if (!ctx->f_c) {
        ctx->pc = 0x76a8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x76a8;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_76a8:
    /* LD D,B */
    /* 27:76a8 */     ctx->d = ctx->b;
    /* LD (BC),A */
    /* 27:76a9 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR NC,56 */
    /* 27:76aa */     if (!ctx->f_c) {
        ctx->pc = 0x76e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x76ac;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_76ac:
    /* LD L,$02 */
    /* 27:76ac */     ctx->l = 0x02;
    /* JR NC,48 */
    /* 27:76ae */     if (!ctx->f_c) {
        ctx->pc = 0x76e0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x76b0;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_76b0:
    /* INC L */
    /* 27:76b0 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC BC */
    /* 27:76b1 */     ctx->bc++;
    /* JR NC,40 */
    /* 27:76b2 */     if (!ctx->f_c) {
        ctx->pc = 0x76dc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x76b4;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_76b4:
    /* LD A,(HL+) */
    /* 27:76b4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:76b4 */     ctx->hl++;
    /* INC BC */
    /* 27:76b5 */     ctx->bc++;
    /* JR NC,32 */
    /* 27:76b6 */     if (!ctx->f_c) {
        ctx->pc = 0x76d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x76b8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_76b8:
    /* JR Z,5 */
    /* 27:76b8 */     if (ctx->f_z) {
        ctx->pc = 0x76bf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x76ba;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_76ba:
    /* JR NC,24 */
    /* 27:76ba */     if (!ctx->f_c) {
        ctx->pc = 0x76d4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x76bc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_76bc:
    /* LD H,$00 */
    /* 27:76bc */     ctx->h = 0x00;
    /* JR NC,16 */
    /* 27:76be */     if (!ctx->f_c) {
        ctx->pc = 0x76d0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x76c0;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    goto loc_76c0; /* fallthrough */
loc_76bf:
    /* STOP */
    /* 27:76bf */     gb_stop(ctx);
    /* NOP */
    /* 27:76c1 */     /* NOP */
    /* JR NC,8 */
    /* 27:76c2 */     if (!ctx->f_c) {
        ctx->pc = 0x76cc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x76c4;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    goto loc_76c4; /* fallthrough */
loc_76c0:
    /* INC H */
    /* 27:76c0 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* NOP */
    /* 27:76c1 */     /* NOP */
    /* JR NC,8 */
    /* 27:76c2 */     if (!ctx->f_c) {
        ctx->pc = 0x76cc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x76c4;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_76c4:
    /* LD (HL+),A */
    /* 27:76c4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 27:76c4 */     ctx->hl++;
    /* DEC B */
    /* 27:76c5 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,40 */
    /* 27:76c6 */     if (!ctx->f_z) {
        ctx->pc = 0x76f0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x76c8;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_76c8:
    /* JR NZ,7 */
    /* 27:76c8 */     if (!ctx->f_z) {
        ctx->pc = 0x76d1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x76ca;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_76ca:
    /* JR NZ,32 */
    /* 27:76ca */     if (!ctx->f_z) {
        ctx->pc = 0x76ec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x76cc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_76cc; /* fallthrough */
loc_76cb:
    /* JR NZ,30 */
    /* 27:76cb */     if (!ctx->f_z) {
        ctx->pc = 0x76eb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x76cd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_76cd; /* fallthrough */
loc_76cc:
    /* LD E,$01 */
    /* 27:76cc */     ctx->e = 0x01;
    /* JR NZ,8 */
    /* 27:76ce */     if (!ctx->f_z) {
        ctx->pc = 0x76d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x76d0;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    goto loc_76d0; /* fallthrough */
loc_76cd:
    /* LD BC,$0820 */
    /* 27:76cd */     ctx->bc = 0x0820;
    ctx->pc = 0x76d0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_76d0; /* fallthrough */
loc_76cf:
    /* LD ($0118),SP */
    /* 27:76cf */     gb_write16(ctx, 0x0118, ctx->sp);
    /* STOP */
    /* 27:76d2 */     gb_stop(ctx);
    goto loc_76d4; /* fallthrough */
loc_76d0:
    /* JR 1 */
    /* 27:76d0 */     gb_tick(ctx, 12);
    ctx->pc = 0x76d3; return;
loc_76d1:
    /* LD BC,$2810 */
    /* 27:76d1 */     ctx->bc = 0x2810;
    ctx->pc = 0x76d4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_76d4; /* fallthrough */
loc_76d3:
    /* JR Z,22 */
    /* 27:76d3 */     if (ctx->f_z) {
        ctx->pc = 0x76eb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x76d5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_76d5; /* fallthrough */
loc_76d4:
    /* LD D,$07 */
    /* 27:76d4 */     ctx->d = 0x07;
    /* STOP */
    /* 27:76d6 */     gb_stop(ctx);
    goto loc_76d8; /* fallthrough */
loc_76d5:
    /* RLCA */
    /* 27:76d5 */     gb_rlca(ctx);
    /* STOP */
    /* 27:76d6 */     gb_stop(ctx);
loc_76d8:
    /* INC D */
    /* 27:76d8 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD BC,$1010 */
    /* 27:76d9 */     ctx->bc = 0x1010;
    ctx->pc = 0x76dc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_76dc:
    /* STOP */
    /* 27:76dc */     gb_stop(ctx);
    /* STOP */
    /* 27:76de */     gb_stop(ctx);
loc_76e0:
    /* LD C,$01 */
    /* 27:76e0 */     ctx->c = 0x01;
    /* STOP */
    /* 27:76e2 */     gb_stop(ctx);
loc_76e4:
    /* INC C */
    /* 27:76e4 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD BC,$2800 */
    /* 27:76e5 */     ctx->bc = 0x2800;
    /* LD A,(BC) */
    /* 27:76e8 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD B,$00 */
    /* 27:76e9 */     ctx->b = 0x00;
    ctx->pc = 0x76eb;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_76eb:
    /* JR NZ,8 */
    /* 27:76eb */     if (!ctx->f_z) {
        ctx->pc = 0x76f5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x76ed;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_76ed; /* fallthrough */
loc_76ec:
    /* LD ($0001),SP */
    /* 27:76ec */     gb_write16(ctx, 0x0001, ctx->sp);
    /* JR 6 */
    /* 27:76ef */     gb_tick(ctx, 12);
    ctx->pc = 0x76f7; return;
loc_76ed:
    /* LD BC,$1800 */
    /* 27:76ed */     ctx->bc = 0x1800;
    ctx->pc = 0x76f0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_76f0:
    /* LD B,$01 */
    /* 27:76f0 */     ctx->b = 0x01;
    /* NOP */
    /* 27:76f2 */     /* NOP */
    /* STOP */
    /* 27:76f3 */     gb_stop(ctx);
loc_76f5:
    /* LD BC,$0800 */
    /* 27:76f5 */     ctx->bc = 0x0800;
    /* LD (BC),A */
    /* 27:76f8 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0000 */
    /* 27:76f9 */     ctx->bc = 0x0000;
    /* NOP */
    /* 27:76fc */     /* NOP */
    /* LD BC,$1c20 */
    /* 27:76fd */     ctx->bc = 0x1c20;
    /* LD C,H */
    /* 27:7700 */     ctx->c = ctx->h;
    /* INC B */
    /* 27:7701 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,20 */
    /* 27:7702 */     if (!ctx->f_z) {
        ctx->pc = 0x7718;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7704;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    goto loc_7704; /* fallthrough */
loc_76f7:
    /* LD ($0102),SP */
    /* 27:76f7 */     gb_write16(ctx, 0x0102, ctx->sp);
    /* NOP */
    /* 27:76fa */     /* NOP */
    /* NOP */
    /* 27:76fb */     /* NOP */
    /* NOP */
    /* 27:76fc */     /* NOP */
    /* LD BC,$1c20 */
    /* 27:76fd */     ctx->bc = 0x1c20;
    /* LD C,H */
    /* 27:7700 */     ctx->c = ctx->h;
    /* INC B */
    /* 27:7701 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,20 */
    /* 27:7702 */     if (!ctx->f_z) {
        ctx->pc = 0x7718;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7704;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_7704:
    /* LD C,D */
    /* 27:7704 */     ctx->c = ctx->d;
    /* INC B */
    /* 27:7705 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,12 */
    /* 27:7706 */     if (!ctx->f_z) {
        ctx->pc = 0x7714;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7708;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7708:
    /* LD C,B */
    /* 27:7708 */     ctx->c = ctx->b;
    /* INC B */
    /* 27:7709 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* STOP */
    /* 27:770a */     gb_stop(ctx);
    /* LD B,(HL) */
    /* 27:770c */     ctx->b = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x770d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_770d:
    /* INC B */
    /* 27:770d */     ctx->b = gb_inc8(ctx, ctx->b);
    /* STOP */
    /* 27:770e */     gb_stop(ctx);
    /* LD B,H */
    /* 27:7710 */     ctx->b = ctx->h;
    /* INC B */
    /* 27:7711 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* STOP */
    /* 27:7712 */     gb_stop(ctx);
loc_7714:
    /* LD B,D */
    /* 27:7714 */     ctx->b = ctx->d;
    /* INC B */
    /* 27:7715 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,28 */
    /* 27:7716 */     if (!ctx->f_z) {
        ctx->pc = 0x7734;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7718;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7718:
    /* LD E,H */
    /* 27:7718 */     ctx->e = ctx->h;
    /* INC B */
    /* 27:7719 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,20 */
    /* 27:771a */     if (!ctx->f_z) {
        ctx->pc = 0x7730;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x771c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_771c:
    /* LD E,D */
    /* 27:771c */     ctx->e = ctx->d;
    /* INC B */
    /* 27:771d */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,12 */
    /* 27:771e */     if (!ctx->f_z) {
        ctx->pc = 0x772c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7720;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7720:
    /* LD E,B */
    /* 27:7720 */     ctx->e = ctx->b;
    /* INC B */
    /* 27:7721 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* STOP */
    /* 27:7722 */     gb_stop(ctx);
    /* LD D,(HL) */
    /* 27:7724 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* INC B */
    /* 27:7725 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* STOP */
    /* 27:7726 */     gb_stop(ctx);
    /* LD D,H */
    /* 27:7728 */     ctx->d = ctx->h;
    /* INC B */
    /* 27:7729 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* STOP */
    /* 27:772a */     gb_stop(ctx);
loc_772c:
    /* LD D,D */
    /* 27:772c */     ctx->d = ctx->d;
    /* INC B */
    /* 27:772d */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,28 */
    /* 27:772e */     if (!ctx->f_z) {
        ctx->pc = 0x774c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7730;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7730:
    /* LD L,H */
    /* 27:7730 */     ctx->l = ctx->h;
    /* INC B */
    /* 27:7731 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,20 */
    /* 27:7732 */     if (!ctx->f_z) {
        ctx->pc = 0x7748;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7734;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7734:
    /* LD L,D */
    /* 27:7734 */     ctx->l = ctx->d;
    /* INC B */
    /* 27:7735 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,12 */
    /* 27:7736 */     if (!ctx->f_z) {
        ctx->pc = 0x7744;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7738;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7738:
    /* LD L,B */
    /* 27:7738 */     ctx->l = ctx->b;
    /* INC B */
    /* 27:7739 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* STOP */
    /* 27:773a */     gb_stop(ctx);
    /* LD H,(HL) */
    /* 27:773c */     ctx->h = gb_read8(ctx, ctx->hl);
    /* INC B */
    /* 27:773d */     ctx->b = gb_inc8(ctx, ctx->b);
    /* STOP */
    /* 27:773e */     gb_stop(ctx);
    /* LD H,H */
    /* 27:7740 */     ctx->h = ctx->h;
    /* INC B */
    /* 27:7741 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* STOP */
    /* 27:7742 */     gb_stop(ctx);
loc_7744:
    /* LD H,D */
    /* 27:7744 */     ctx->h = ctx->d;
    /* INC B */
    /* 27:7745 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* CP $76 */
    /* 27:7746 */     gb_cp8(ctx, 0x76);
    ctx->pc = 0x7748;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7748:
    /* LD D,$77 */
    /* 27:7748 */     ctx->d = 0x77;
    /* LD L,$77 */
    /* 27:774a */     ctx->l = 0x77;
    ctx->pc = 0x774c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_774c:
    /* XOR A */
    /* 27:774c */     gb_xor8(ctx, ctx->a);
    /* LD ($c3c0),A */
    /* 27:774d */     gb_write8(ctx, 0xc3c0, ctx->a);
    /* LD A,($d003) */
    /* 27:7750 */     ctx->a = gb_read8(ctx, 0xd003);
    /* SLA r */
    /* 27:7753 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 27:7755 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 27:7756 */     ctx->d = 0x00;
    /* LD HL,$7746 */
    /* 27:7758 */     ctx->hl = 0x7746;
    /* ADD HL,DE */
    /* 27:775b */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 27:775c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:775c */     ctx->hl++;
    /* LD D,A */
    /* 27:775d */     ctx->d = ctx->a;
    /* LD H,(HL) */
    /* 27:775e */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,D */
    /* 27:775f */     ctx->l = ctx->d;
    /* LD C,$18 */
    /* 27:7760 */     ctx->c = 0x18;
    /* CALL $7240 */
    /* 27:7762 */     gb_push16(ctx, 0x7765);
    ctx->pc = 0x7240;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
    return;
loc_7765:
    /* LD HL,$7676 */
    /* 27:7765 */     ctx->hl = 0x7676;
    /* LD C,$88 */
    /* 27:7768 */     ctx->c = 0x88;
    /* CALL $7240 */
    /* 27:776a */     gb_push16(ctx, 0x776d);
    ctx->pc = 0x7240;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_776d:
    /* RET */
    /* 27:776d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 27:77f4 */
void func_27_77f4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x77f4: goto loc_77f4;
        case 0x784b: goto loc_784b;
        case 0x7853: goto loc_7853;
        default: break;
    }

loc_77f4:
    /* LD H,H */
    /* 27:77f4 */     ctx->h = ctx->h;
    /* INC BC */
    /* 27:77f5 */     ctx->bc++;
    /* LD A,(BC) */
    /* 27:77f6 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD HL,SP+99 */
    /* 27:77f7 */     gb_ld_hl_sp_n(ctx, 99);
    /* INC BC */
    /* 27:77f9 */     ctx->bc++;
    /* LD (DE),A */
    /* 27:77fa */     gb_write8(ctx, ctx->de, ctx->a);
    /* STOP */
    /* 27:77fb */     gb_stop(ctx);
    /* INC B */
    /* 27:77fd */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD (DE),A */
    /* 27:77fe */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD ($0477),SP */
    /* 27:77ff */     gb_write16(ctx, 0x0477, ctx->sp);
    /* LD (DE),A */
    /* 27:7802 */     gb_write8(ctx, ctx->de, ctx->a);
    /* NOP */
    /* 27:7803 */     /* NOP */
    /* HALT */
    /* 27:7804 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x7805;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x7805;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* INC B */
    /* 27:7805 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD (DE),A */
    /* 27:7806 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD HL,SP+117 */
    /* 27:7807 */     gb_ld_hl_sp_n(ctx, 117);
    /* INC B */
    /* 27:7809 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD A,($6004) */
    /* 27:780a */     ctx->a = gb_read8(ctx, 0x6004);
    /* LD (BC),A */
    /* 27:780d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 27:780e */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD ($0462),SP */
    /* 27:780f */     gb_write16(ctx, 0x0462, ctx->sp);
    /* LD (BC),A */
    /* 27:7812 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 27:7813 */     /* NOP */
    /* LD H,C */
    /* 27:7814 */     ctx->h = ctx->c;
    /* INC B */
    /* 27:7815 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD A,(BC) */
    /* 27:7816 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* STOP */
    /* 27:7817 */     gb_stop(ctx);
    /* INC BC */
    /* 27:7819 */     ctx->bc++;
    /* LD A,(BC) */
    /* 27:781a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD ($0365),SP */
    /* 27:781b */     gb_write16(ctx, 0x0365, ctx->sp);
    /* LD A,(BC) */
    /* 27:781e */     ctx->a = gb_read8(ctx, ctx->bc);
    /* NOP */
    /* 27:781f */     /* NOP */
    /* LD H,H */
    /* 27:7820 */     ctx->h = ctx->h;
    /* INC BC */
    /* 27:7821 */     ctx->bc++;
    /* LD A,(BC) */
    /* 27:7822 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD HL,SP+99 */
    /* 27:7823 */     gb_ld_hl_sp_n(ctx, 99);
    /* INC BC */
    /* 27:7825 */     ctx->bc++;
    /* HALT */
    /* 27:7826 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x7827;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x7827;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD (HL),A */
    /* 27:7827 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* AND D */
    /* 27:7828 */     gb_and8(ctx, ctx->d);
    /* LD (HL),A */
    /* 27:7829 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* ADC A,$77 */
    /* 27:782a */     gb_adc8(ctx, 0x77);
    /* LD A,($3e77) */
    /* 27:782c */     ctx->a = gb_read8(ctx, 0x3e77);
    /* LD L,H */
    /* 27:782f */     ctx->l = ctx->h;
    /* LD ($c3c0),A */
    /* 27:7830 */     gb_write8(ctx, 0xc3c0, ctx->a);
    /* LDH A,($FF00+$e7) */
    /* 27:7833 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $18 */
    /* 27:7835 */     gb_and8(ctx, 0x18);
    /* SRA r */
    /* 27:7837 */     ctx->a = gb_sra(ctx, ctx->a);
    /* SRA r */
    /* 27:7839 */     ctx->a = gb_sra(ctx, ctx->a);
    /* LD E,A */
    /* 27:783b */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 27:783c */     ctx->d = 0x00;
    /* LD HL,$7826 */
    /* 27:783e */     ctx->hl = 0x7826;
    /* ADD HL,DE */
    /* 27:7841 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 27:7842 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:7842 */     ctx->hl++;
    /* LD D,A */
    /* 27:7843 */     ctx->d = ctx->a;
    /* LD H,(HL) */
    /* 27:7844 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,D */
    /* 27:7845 */     ctx->l = ctx->d;
    /* LD C,$2c */
    /* 27:7846 */     ctx->c = 0x2c;
    /* CALL $7240 */
    /* 27:7848 */     gb_push16(ctx, 0x784b);
    ctx->pc = 0x7240;
    gb_tick(ctx, 492);
    if (ctx->stopped) return;
    return;
loc_784b:
    /* LD HL,$776e */
    /* 27:784b */     ctx->hl = 0x776e;
    /* LD C,$08 */
    /* 27:784e */     ctx->c = 0x08;
    /* CALL $7240 */
    /* 27:7850 */     gb_push16(ctx, 0x7853);
    ctx->pc = 0x7240;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_7853:
    /* RET */
    /* 27:7853 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 27:7855 */
void func_27_7855(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7855: goto loc_7855;
        case 0x7857: goto loc_7857;
        case 0x7858: goto loc_7858;
        case 0x787b: goto loc_787b;
        case 0x787e: goto loc_787e;
        case 0x7881: goto loc_7881;
        case 0x7bab: goto loc_7bab;
        default: break;
    }

loc_7855:
    /* DEC D */
    /* 27:7855 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* RET NC */
    /* 27:7856 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x7857;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7857:
    /* RST $00 */
    /* 27:7857 */     gb_push16(ctx, 0x7858);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7858:
    /* LD H,B */
    /* 27:7858 */     ctx->h = ctx->b;
    /* LD A,B */
    /* 27:7859 */     ctx->a = ctx->b;
    /* ADD A,H */
    /* 27:785a */     gb_add8(ctx, ctx->h);
    /* LD A,B */
    /* 27:785b */     ctx->a = ctx->b;
    /* SBC A,(HL) */
    /* 27:785c */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD A,B */
    /* 27:785d */     ctx->a = ctx->b;
    /* LD B,H */
    /* 27:785e */     ctx->b = ctx->h;
    /* LD A,C */
    /* 27:785f */     ctx->a = ctx->c;
    /* LD HL,$d6fd */
    /* 27:7860 */     ctx->hl = 0xd6fd;
    /* SET n,(HL) */
    /* 27:7863 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 2));
    /* LD HL,$c200 */
    /* 27:7865 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 27:7868 */     gb_add16(ctx, ctx->bc);
    /* LD A,$50 */
    /* 27:7869 */     ctx->a = 0x50;
    /* LD (HL),A */
    /* 27:786b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c210 */
    /* 27:786c */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 27:786f */     gb_add16(ctx, ctx->bc);
    /* LD A,$50 */
    /* 27:7870 */     ctx->a = 0x50;
    /* LD (HL),A */
    /* 27:7872 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$ff */
    /* 27:7873 */     ctx->a = 0xff;
    /* LD ($d01a),A */
    /* 27:7875 */     gb_write8(ctx, 0xd01a, ctx->a);
    /* CALL $7e55 */
    /* 27:7878 */     gb_push16(ctx, 0x787b);
    ctx->pc = 0x7e55;
    gb_tick(ctx, 184);
    if (ctx->stopped) return;
    return;
loc_787b:
    /* CALL $7f87 */
    /* 27:787b */     gb_push16(ctx, 0x787e);
    ctx->pc = 0x7f87;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_787e:
    /* CALL $7bb6 */
    /* 27:787e */     gb_push16(ctx, 0x7881);
    ctx->pc = 0x7bb6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7881:
    /* JP $7bab */
    /* 27:7881 */     gb_tick(ctx, 16);
    ctx->pc = 0x7bab; return;
loc_7bab:
    /* LD HL,$d015 */
    /* 27:7bab */     ctx->hl = 0xd015;
    /* INC (HL) */
    /* 27:7bae */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 27:7baf */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 27:7884 */
void func_27_7884(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7884: goto loc_7884;
        case 0x788d: goto loc_788d;
        case 0x7895: goto loc_7895;
        case 0x7bab: goto loc_7bab;
        default: break;
    }

loc_7884:
    /* LD A,($d01a) */
    /* 27:7884 */     ctx->a = gb_read8(ctx, 0xd01a);
    /* INC A */
    /* 27:7887 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP $06 */
    /* 27:7888 */     gb_cp8(ctx, 0x06);
    /* JP NZ,$7895 */
    /* 27:788a */     if (!ctx->f_z) {
        ctx->pc = 0x7895;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x788d;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_788d:
    /* LD A,$2f */
    /* 27:788d */     ctx->a = 0x2f;
    /* LD ($d368),A */
    /* 27:788f */     gb_write8(ctx, 0xd368, ctx->a);
    /* JP $7bab */
    /* 27:7892 */     gb_tick(ctx, 16);
    ctx->pc = 0x7bab; return;
loc_7895:
    /* LD ($d01a),A */
    /* 27:7895 */     gb_write8(ctx, 0xd01a, ctx->a);
    /* LD A,$22 */
    /* 27:7898 */     ctx->a = 0x22;
    /* LD ($d6fe),A */
    /* 27:789a */     gb_write8(ctx, 0xd6fe, ctx->a);
    /* RET */
    /* 27:789d */     gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
loc_7bab:
    /* LD HL,$d015 */
    /* 27:7bab */     ctx->hl = 0xd015;
    /* INC (HL) */
    /* 27:7bae */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 27:7baf */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 27:789e */
void func_27_789e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x789e: goto loc_789e;
        case 0x78a8: goto loc_78a8;
        case 0x78af: goto loc_78af;
        case 0x78b3: goto loc_78b3;
        case 0x78bb: goto loc_78bb;
        case 0x78cd: goto loc_78cd;
        case 0x78d7: goto loc_78d7;
        case 0x78da: goto loc_78da;
        case 0x78db: goto loc_78db;
        case 0x78de: goto loc_78de;
        case 0x78e9: goto loc_78e9;
        case 0x78ec: goto loc_78ec;
        case 0x78ef: goto loc_78ef;
        case 0x78f1: goto loc_78f1;
        case 0x78f4: goto loc_78f4;
        case 0x78fd: goto loc_78fd;
        case 0x7908: goto loc_7908;
        case 0x790c: goto loc_790c;
        case 0x790f: goto loc_790f;
        case 0x7910: goto loc_7910;
        case 0x7bab: goto loc_7bab;
        default: break;
    }

loc_789e:
    /* LD HL,$d01d */
    /* 27:789e */     ctx->hl = 0xd01d;
    /* LD A,($d01c) */
    /* 27:78a1 */     ctx->a = gb_read8(ctx, 0xd01c);
    /* LD D,A */
    /* 27:78a4 */     ctx->d = ctx->a;
    /* OR (HL) */
    /* 27:78a5 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JR Z,51 */
    /* 27:78a6 */     if (ctx->f_z) {
        ctx->pc = 0x78db;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x78a8;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_78a8:
    /* LD A,D */
    /* 27:78a8 */     ctx->a = ctx->d;
    /* DEC A */
    /* 27:78a9 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($d01c),A */
    /* 27:78aa */     gb_write8(ctx, 0xd01c, ctx->a);
    /* JR NZ,30 */
    /* 27:78ad */     if (!ctx->f_z) {
        ctx->pc = 0x78cd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x78af;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_78af:
    /* LD A,(HL) */
    /* 27:78af */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 27:78b0 */     gb_and8(ctx, ctx->a);
    /* JR Z,8 */
    /* 27:78b1 */     if (ctx->f_z) {
        ctx->pc = 0x78bb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x78b3;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_78b3:
    /* DEC (HL) */
    /* 27:78b3 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,$ff */
    /* 27:78b4 */     ctx->a = 0xff;
    /* LD ($d01c),A */
    /* 27:78b6 */     gb_write8(ctx, 0xd01c, ctx->a);
    /* JR 18 */
    /* 27:78b9 */     gb_tick(ctx, 12);
    ctx->pc = 0x78cd; return;
loc_78bb:
    /* LD HL,$d016 */
    /* 27:78bb */     ctx->hl = 0xd016;
    /* INC (HL) */
    /* 27:78be */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,$01 */
    /* 27:78bf */     ctx->a = 0x01;
    /* LD ($d017),A */
    /* 27:78c1 */     gb_write8(ctx, 0xd017, ctx->a);
    /* LD A,$1c */
    /* 27:78c4 */     ctx->a = 0x1c;
    /* LDH ($FF00+$f2),A */
    /* 27:78c6 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD A,$60 */
    /* 27:78c8 */     ctx->a = 0x60;
    /* LD ($d021),A */
    /* 27:78ca */     gb_write8(ctx, 0xd021, ctx->a);
    ctx->pc = 0x78cd;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_78cd:
    /* LD A,($d017) */
    /* 27:78cd */     ctx->a = gb_read8(ctx, 0xd017);
    /* INC A */
    /* 27:78d0 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $01 */
    /* 27:78d1 */     gb_and8(ctx, 0x01);
    /* LD ($d017),A */
    /* 27:78d3 */     gb_write8(ctx, 0xd017, ctx->a);
    /* RET Z */
    /* 27:78d6 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x78d7;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_78d7:
    /* CALL $79e6 */
    /* 27:78d7 */     gb_push16(ctx, 0x78da);
    ctx->pc = 0x79e6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_78da:
    /* RET */
    /* 27:78da */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_78db:
    /* CALL $7925 */
    /* 27:78db */     gb_push16(ctx, 0x78de);
    ctx->pc = 0x7925;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_78de:
    /* LD A,($d017) */
    /* 27:78de */     ctx->a = gb_read8(ctx, 0xd017);
    /* INC A */
    /* 27:78e1 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $01 */
    /* 27:78e2 */     gb_and8(ctx, 0x01);
    /* LD ($d017),A */
    /* 27:78e4 */     gb_write8(ctx, 0xd017, ctx->a);
    /* JR NZ,8 */
    /* 27:78e7 */     if (!ctx->f_z) {
        ctx->pc = 0x78f1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x78e9;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_78e9:
    /* CALL $7acb */
    /* 27:78e9 */     gb_push16(ctx, 0x78ec);
    ctx->pc = 0x7acb;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_78ec:
    /* CALL $7b8f */
    /* 27:78ec */     gb_push16(ctx, 0x78ef);
    ctx->pc = 0x7b8f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_78ef:
    /* JR 27 */
    /* 27:78ef */     gb_tick(ctx, 12);
    ctx->pc = 0x790c; return;
loc_78f1:
    /* CALL $79e6 */
    /* 27:78f1 */     gb_push16(ctx, 0x78f4);
    ctx->pc = 0x79e6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_78f4:
    /* LD HL,$d016 */
    /* 27:78f4 */     ctx->hl = 0xd016;
    /* INC (HL) */
    /* 27:78f7 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 27:78f8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $40 */
    /* 27:78f9 */     gb_cp8(ctx, 0x40);
    /* JR NZ,11 */
    /* 27:78fb */     if (!ctx->f_z) {
        ctx->pc = 0x7908;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x78fd;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_78fd:
    /* LD A,$01 */
    /* 27:78fd */     ctx->a = 0x01;
    /* LD ($d01d),A */
    /* 27:78ff */     gb_write8(ctx, 0xd01d, ctx->a);
    /* LD A,$2c */
    /* 27:7902 */     ctx->a = 0x2c;
    /* LD ($d01c),A */
    /* 27:7904 */     gb_write8(ctx, 0xd01c, ctx->a);
    /* RET */
    /* 27:7907 */     gb_ret(ctx);
    gb_tick(ctx, 64);
    return;
loc_7908:
    /* CP $c0 */
    /* 27:7908 */     gb_cp8(ctx, 0xc0);
    /* JR Z,4 */
    /* 27:790a */     if (ctx->f_z) {
        ctx->pc = 0x7910;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x790c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_790c:
    /* CALL $7bb0 */
    /* 27:790c */     gb_push16(ctx, 0x790f);
    ctx->pc = 0x7bb0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_790f:
    /* RET */
    /* 27:790f */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7910:
    /* LD A,$07 */
    /* 27:7910 */     ctx->a = 0x07;
    /* LDH ($FF00+$a9),A */
    /* 27:7912 */     gb_write8(ctx, 0xffa9, ctx->a);
    /* SWAP r */
    /* 27:7914 */     ctx->a = gb_swap(ctx, ctx->a);
    /* LDH ($FF00+$aa),A */
    /* 27:7916 */     gb_write8(ctx, 0xffaa, ctx->a);
    /* LD A,$32 */
    /* 27:7918 */     ctx->a = 0x32;
    /* LD ($d466),A */
    /* 27:791a */     gb_write8(ctx, 0xd466, ctx->a);
    /* LD A,$90 */
    /* 27:791d */     ctx->a = 0x90;
    /* LD ($d020),A */
    /* 27:791f */     gb_write8(ctx, 0xd020, ctx->a);
    /* JP $7bab */
    /* 27:7922 */     gb_tick(ctx, 16);
    ctx->pc = 0x7bab; return;
loc_7bab:
    /* LD HL,$d015 */
    /* 27:7bab */     ctx->hl = 0xd015;
    /* INC (HL) */
    /* 27:7bae */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 27:7baf */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 27:7925 */
void func_27_7925(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7925: goto loc_7925;
        case 0x792b: goto loc_792b;
        case 0x792d: goto loc_792d;
        case 0x793a: goto loc_793a;
        case 0x7940: goto loc_7940;
        default: break;
    }

loc_7925:
    /* LD HL,$d021 */
    /* 27:7925 */     ctx->hl = 0xd021;
    /* LD A,(HL) */
    /* 27:7928 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 27:7929 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 27:792a */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x792b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_792b:
    /* DEC (HL) */
    /* 27:792b */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET NZ */
    /* 27:792c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x792d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_792d:
    /* LDH A,($FF00+$a9) */
    /* 27:792d */     ctx->a = gb_read8(ctx, 0xffa9);
    /* DEC A */
    /* 27:792f */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LDH ($FF00+$a9),A */
    /* 27:7930 */     gb_write8(ctx, 0xffa9, ctx->a);
    /* LDH A,($FF00+$aa) */
    /* 27:7932 */     ctx->a = gb_read8(ctx, 0xffaa);
    /* SUB $10 */
    /* 27:7934 */     gb_sub8(ctx, 0x10);
    /* LDH ($FF00+$aa),A */
    /* 27:7936 */     gb_write8(ctx, 0xffaa, ctx->a);
    /* JR NZ,6 */
    /* 27:7938 */     if (!ctx->f_z) {
        ctx->pc = 0x7940;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x793a;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_793a:
    /* LD A,$ff */
    /* 27:793a */     ctx->a = 0xff;
    /* LD ($d368),A */
    /* 27:793c */     gb_write8(ctx, 0xd368, ctx->a);
    /* RET */
    /* 27:793f */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_7940:
    /* LD A,$14 */
    /* 27:7940 */     ctx->a = 0x14;
    /* LD (HL),A */
    /* 27:7942 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 27:7943 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 27:7944 */
void func_27_7944(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7944: goto loc_7944;
        case 0x7947: goto loc_7947;
        case 0x794a: goto loc_794a;
        case 0x794d: goto loc_794d;
        default: break;
    }

loc_7944:
    /* CALL $79f2 */
    /* 27:7944 */     gb_push16(ctx, 0x7947);
    ctx->pc = 0x79f2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7947:
    /* CALL $7acb */
    /* 27:7947 */     gb_push16(ctx, 0x794a);
    ctx->pc = 0x7acb;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_794a:
    /* CALL $7b8f */
    /* 27:794a */     gb_push16(ctx, 0x794d);
    ctx->pc = 0x7b8f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_794d:
    /* RET */
    /* 27:794d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 27:797f */
void func_27_797f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x797f: goto loc_797f;
        case 0x799c: goto loc_799c;
        case 0x79e6: goto loc_79e6;
        default: break;
    }

loc_797f:
    /* LD BC,$0142 */
    /* 27:797f */     ctx->bc = 0x0142;
    /* ADD SP,-7 */
    /* 27:7982 */     gb_add_sp(ctx, -7);
    /* LD B,B */
    /* 27:7984 */     ctx->b = ctx->b;
    /* LD BC,$1818 */
    /* 27:7985 */     ctx->bc = 0x1818;
    /* LD L,$03 */
    /* 27:7988 */     ctx->l = 0x03;
    /* JR 16 */
    /* 27:798a */     gb_tick(ctx, 12);
    ctx->pc = 0x799c; return;
loc_799c:
    /* INC H */
    /* 27:799c */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC BC */
    /* 27:799d */     ctx->bc++;
    /* LD ($2218),SP */
    /* 27:799e */     gb_write16(ctx, 0x2218, ctx->sp);
    /* NOP */
    /* 27:79a1 */     /* NOP */
    /* LD ($2010),SP */
    /* 27:79a2 */     gb_write16(ctx, 0x2010, ctx->sp);
    /* NOP */
    /* 27:79a5 */     /* NOP */
    /* LD ($1e08),SP */
    /* 27:79a6 */     gb_write16(ctx, 0x1e08, ctx->sp);
    /* NOP */
    /* 27:79a9 */     /* NOP */
    /* LD ($1c00),SP */
    /* 27:79aa */     gb_write16(ctx, 0x1c00, ctx->sp);
    /* NOP */
    /* 27:79ad */     /* NOP */
    /* LD ($1af8),SP */
    /* 27:79ae */     gb_write16(ctx, 0x1af8, ctx->sp);
    /* NOP */
    /* 27:79b1 */     /* NOP */
    /* LD ($18f0),SP */
    /* 27:79b2 */     gb_write16(ctx, 0x18f0, ctx->sp);
    /* NOP */
    /* 27:79b5 */     /* NOP */
    /* LD HL,SP+22 */
    /* 27:79b6 */     gb_ld_hl_sp_n(ctx, 22);
    /* LD D,$00 */
    /* 27:79b8 */     ctx->d = 0x00;
    /* LD HL,SP+14 */
    /* 27:79ba */     gb_ld_hl_sp_n(ctx, 14);
    /* INC D */
    /* 27:79bc */     ctx->d = gb_inc8(ctx, ctx->d);
    /* NOP */
    /* 27:79bd */     /* NOP */
    /* LD HL,SP+6 */
    /* 27:79be */     gb_ld_hl_sp_n(ctx, 6);
    /* LD (DE),A */
    /* 27:79c0 */     gb_write8(ctx, ctx->de, ctx->a);
    /* NOP */
    /* 27:79c1 */     /* NOP */
    /* LD HL,SP+-2 */
    /* 27:79c2 */     gb_ld_hl_sp_n(ctx, -2);
    /* STOP */
    /* 27:79c4 */     gb_stop(ctx);
    /* LD HL,SP+-10 */
    /* 27:79c6 */     gb_ld_hl_sp_n(ctx, -10);
    /* LD C,$00 */
    /* 27:79c8 */     ctx->c = 0x00;
    /* LD HL,SP+-18 */
    /* 27:79ca */     gb_ld_hl_sp_n(ctx, -18);
    /* INC C */
    /* 27:79cc */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 27:79cd */     /* NOP */
    /* ADD SP,22 */
    /* 27:79ce */     gb_add_sp(ctx, 22);
    /* LD A,(BC) */
    /* 27:79d0 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC B */
    /* 27:79d1 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* ADD SP,14 */
    /* 27:79d2 */     gb_add_sp(ctx, 14);
    /* LD ($e805),SP */
    /* 27:79d4 */     gb_write16(ctx, 0xe805, ctx->sp);
    /* LD B,$06 */
    /* 27:79d7 */     ctx->b = 0x06;
    /* NOP */
    /* 27:79d9 */     /* NOP */
    /* ADD SP,-2 */
    /* 27:79da */     gb_add_sp(ctx, -2);
    /* INC B */
    /* 27:79dc */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 27:79dd */     /* NOP */
    /* ADD SP,-10 */
    /* 27:79de */     gb_add_sp(ctx, -10);
    /* LD (BC),A */
    /* 27:79e0 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 27:79e1 */     /* NOP */
    /* ADD SP,-18 */
    /* 27:79e2 */     gb_add_sp(ctx, -18);
    /* NOP */
    /* 27:79e4 */     /* NOP */
    /* NOP */
    /* 27:79e5 */     /* NOP */
    ctx->pc = 0x79e6;
    gb_tick(ctx, 428);
    if (ctx->stopped) return;
loc_79e6:
    /* XOR A */
    /* 27:79e6 */     gb_xor8(ctx, ctx->a);
    /* LD ($c3c0),A */
    /* 27:79e7 */     gb_write8(ctx, 0xc3c0, ctx->a);
    /* LD HL,$794e */
    /* 27:79ea */     ctx->hl = 0x794e;
    /* LD C,$26 */
    /* 27:79ed */     ctx->c = 0x26;
    /* JP $3cd7 */
    /* 27:79ef */     gb_tick(ctx, 16);
    ctx->pc = 0x3cd7; return;
}

/* Function at 27:79d3 */
void func_27_79d3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x79d3: goto loc_79d3;
        case 0x79e6: goto loc_79e6;
        default: break;
    }

loc_79d3:
    /* LD C,$08 */
    /* 27:79d3 */     ctx->c = 0x08;
    /* DEC B */
    /* 27:79d5 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* ADD SP,6 */
    /* 27:79d6 */     gb_add_sp(ctx, 6);
    /* LD B,$00 */
    /* 27:79d8 */     ctx->b = 0x00;
    /* ADD SP,-2 */
    /* 27:79da */     gb_add_sp(ctx, -2);
    /* INC B */
    /* 27:79dc */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 27:79dd */     /* NOP */
    /* ADD SP,-10 */
    /* 27:79de */     gb_add_sp(ctx, -10);
    /* LD (BC),A */
    /* 27:79e0 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 27:79e1 */     /* NOP */
    /* ADD SP,-18 */
    /* 27:79e2 */     gb_add_sp(ctx, -18);
    /* NOP */
    /* 27:79e4 */     /* NOP */
    /* NOP */
    /* 27:79e5 */     /* NOP */
    ctx->pc = 0x79e6;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_79e6:
    /* XOR A */
    /* 27:79e6 */     gb_xor8(ctx, ctx->a);
    /* LD ($c3c0),A */
    /* 27:79e7 */     gb_write8(ctx, 0xc3c0, ctx->a);
    /* LD HL,$794e */
    /* 27:79ea */     ctx->hl = 0x794e;
    /* LD C,$26 */
    /* 27:79ed */     ctx->c = 0x26;
    /* JP $3cd7 */
    /* 27:79ef */     gb_tick(ctx, 16);
    ctx->pc = 0x3cd7; return;
}

/* Function at 27:79f2 */
void func_27_79f2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x79f2: goto loc_79f2;
        case 0x79f8: goto loc_79f8;
        case 0x79ff: goto loc_79ff;
        case 0x7a06: goto loc_7a06;
        default: break;
    }

loc_79f2:
    /* LD A,($d466) */
    /* 27:79f2 */     ctx->a = gb_read8(ctx, 0xd466);
    /* AND A */
    /* 27:79f5 */     gb_and8(ctx, ctx->a);
    /* JR NZ,14 */
    /* 27:79f6 */     if (!ctx->f_z) {
        ctx->pc = 0x7a06;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x79f8;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_79f8:
    /* LD A,$21 */
    /* 27:79f8 */     ctx->a = 0x21;
    /* LDH ($FF00+$f2),A */
    /* 27:79fa */     gb_write8(ctx, 0xfff2, ctx->a);
    /* CALL $2804 */
    /* 27:79fc */     gb_push16(ctx, 0x79ff);
    ctx->pc = 0x2804;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_79ff:
    /* AND $7f */
    /* 27:79ff */     gb_and8(ctx, 0x7f);
    /* ADD A,$30 */
    /* 27:7a01 */     gb_add8(ctx, 0x30);
    /* LD ($d466),A */
    /* 27:7a03 */     gb_write8(ctx, 0xd466, ctx->a);
    ctx->pc = 0x7a06;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a06:
    /* DEC A */
    /* 27:7a06 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($d466),A */
    /* 27:7a07 */     gb_write8(ctx, 0xd466, ctx->a);
    /* RET */
    /* 27:7a0a */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 27:7a9f */
void func_27_7a9f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7a9f: goto loc_7a9f;
        case 0x7acb: goto loc_7acb;
        case 0x7ad2: goto loc_7ad2;
        case 0x7ade: goto loc_7ade;
        case 0x7ae5: goto loc_7ae5;
        case 0x7ae8: goto loc_7ae8;
        case 0x7af3: goto loc_7af3;
        case 0x7afc: goto loc_7afc;
        case 0x7afd: goto loc_7afd;
        case 0x7b00: goto loc_7b00;
        case 0x7b07: goto loc_7b07;
        case 0x7b0c: goto loc_7b0c;
        case 0x7b15: goto loc_7b15;
        case 0x7b16: goto loc_7b16;
        case 0x7b51: goto loc_7b51;
        default: break;
    }

loc_7a9f:
    /* LD BC,$0101 */
    /* 27:7a9f */     ctx->bc = 0x0101;
    /* LD BC,$0202 */
    /* 27:7aa2 */     ctx->bc = 0x0202;
    /* LD (BC),A */
    /* 27:7aa5 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 27:7aa6 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 27:7aa7 */     ctx->bc++;
    /* INC BC */
    /* 27:7aa8 */     ctx->bc++;
    /* INC BC */
    /* 27:7aa9 */     ctx->bc++;
    /* INC BC */
    /* 27:7aaa */     ctx->bc++;
    /* INC B */
    /* 27:7aab */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:7aac */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:7aad */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:7aae */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 27:7aaf */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 27:7ab0 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 27:7ab1 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 27:7ab2 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 27:7ab3 */     /* NOP */
    /* NOP */
    /* 27:7ab4 */     /* NOP */
    /* NOP */
    /* 27:7ab5 */     /* NOP */
    /* NOP */
    /* 27:7ab6 */     /* NOP */
    /* LD BC,$0101 */
    /* 27:7ab7 */     ctx->bc = 0x0101;
    /* LD BC,$0202 */
    /* 27:7aba */     ctx->bc = 0x0202;
    /* LD (BC),A */
    /* 27:7abd */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 27:7abe */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 27:7abf */     ctx->bc++;
    /* INC BC */
    /* 27:7ac0 */     ctx->bc++;
    /* INC BC */
    /* 27:7ac1 */     ctx->bc++;
    /* INC BC */
    /* 27:7ac2 */     ctx->bc++;
    /* INC B */
    /* 27:7ac3 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:7ac4 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:7ac5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:7ac6 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 27:7ac7 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 27:7ac8 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 27:7ac9 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 27:7aca */     ctx->b = gb_dec8(ctx, ctx->b);
    ctx->pc = 0x7acb;
    gb_tick(ctx, 224);
    if (ctx->stopped) return;
loc_7acb:
    /* LD A,($d016) */
    /* 27:7acb */     ctx->a = gb_read8(ctx, 0xd016);
    /* CP $c0 */
    /* 27:7ace */     gb_cp8(ctx, 0xc0);
    /* JR NC,12 */
    /* 27:7ad0 */     if (!ctx->f_c) {
        ctx->pc = 0x7ade;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7ad2;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7ad2:
    /* LD E,A */
    /* 27:7ad2 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 27:7ad3 */     ctx->d = 0x00;
    /* LD HL,$7a0b */
    /* 27:7ad5 */     ctx->hl = 0x7a0b;
    /* ADD HL,DE */
    /* 27:7ad8 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 27:7ad9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($d01b),A */
    /* 27:7ada */     gb_write8(ctx, 0xd01b, ctx->a);
    /* RET */
    /* 27:7add */     gb_ret(ctx);
    gb_tick(ctx, 72);
    return;
loc_7ade:
    /* LD HL,$d020 */
    /* 27:7ade */     ctx->hl = 0xd020;
    /* LD A,(HL) */
    /* 27:7ae1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 27:7ae2 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 27:7ae3 */     if (ctx->f_z) {
        ctx->pc = 0x7ae8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7ae5;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7ae5:
    /* DEC (HL) */
    /* 27:7ae5 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR 31 */
    /* 27:7ae6 */     gb_tick(ctx, 12);
    ctx->pc = 0x7b07; return;
loc_7ae8:
    /* LD HL,$c3d0 */
    /* 27:7ae8 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 27:7aeb */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 27:7aec */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 27:7aed */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 27:7aee */     gb_write8(ctx, ctx->hl, ctx->a);
    /* AND $1f */
    /* 27:7aef */     gb_and8(ctx, 0x1f);
    /* JR NZ,10 */
    /* 27:7af1 */     if (!ctx->f_z) {
        ctx->pc = 0x7afd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7af3;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7af3:
    /* LD HL,$c250 */
    /* 27:7af3 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 27:7af6 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 27:7af7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $ff */
    /* 27:7af8 */     gb_cp8(ctx, 0xff);
    /* JR Z,1 */
    /* 27:7afa */     if (ctx->f_z) {
        ctx->pc = 0x7afd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7afc;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7afc:
    /* INC (HL) */
    /* 27:7afc */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x7afd;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7afd:
    /* CALL $7b18 */
    /* 27:7afd */     gb_push16(ctx, 0x7b00);
    ctx->pc = 0x7b18;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7b00:
    /* LDH A,($FF00+$ee) */
    /* 27:7b00 */     ctx->a = gb_read8(ctx, 0xffee);
    /* CP $b0 */
    /* 27:7b02 */     gb_cp8(ctx, 0xb0);
    /* JP NC,$7b51 */
    /* 27:7b04 */     if (!ctx->f_c) {
        ctx->pc = 0x7b51;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7b07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7b07:
    /* LDH A,($FF00+$e7) */
    /* 27:7b07 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 27:7b09 */     gb_and8(ctx, 0x07);
    /* RET NZ */
    /* 27:7b0b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7b0c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7b0c:
    /* LD HL,$d01b */
    /* 27:7b0c */     ctx->hl = 0xd01b;
    /* INC (HL) */
    /* 27:7b0f */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 27:7b10 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $06 */
    /* 27:7b11 */     gb_cp8(ctx, 0x06);
    /* JR NZ,1 */
    /* 27:7b13 */     if (!ctx->f_z) {
        ctx->pc = 0x7b16;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7b15;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7b15:
    /* XOR A */
    /* 27:7b15 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x7b16;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7b16:
    /* LD (HL),A */
    /* 27:7b16 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 27:7b17 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_7b51:
    /* LD HL,$c280 */
    /* 27:7b51 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 27:7b54 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 27:7b55 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* XOR A */
    /* 27:7b56 */     gb_xor8(ctx, ctx->a);
    /* LD ($d01f),A */
    /* 27:7b57 */     gb_write8(ctx, 0xd01f, ctx->a);
    /* LD HL,$d00e */
    /* 27:7b5a */     ctx->hl = 0xd00e;
    /* INC (HL) */
    /* 27:7b5d */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 27:7b5e */     gb_ret(ctx);
    gb_tick(ctx, 88);
    return;
}

/* Function at 27:7b18 */
void func_27_7b18(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7b18: goto loc_7b18;
        case 0x7b1b: goto loc_7b1b;
        case 0x7b23: goto loc_7b23;
        default: break;
    }

loc_7b18:
    /* CALL $7b25 */
    /* 27:7b18 */     gb_push16(ctx, 0x7b1b);
    ctx->pc = 0x7b25;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7b1b:
    /* PUSH BC */
    /* 27:7b1b */     gb_push16(ctx, ctx->bc);
    /* LD A,C */
    /* 27:7b1c */     ctx->a = ctx->c;
    /* ADD A,$10 */
    /* 27:7b1d */     gb_add8(ctx, 0x10);
    /* LD C,A */
    /* 27:7b1f */     ctx->c = ctx->a;
    /* CALL $7b25 */
    /* 27:7b20 */     gb_push16(ctx, 0x7b23);
    ctx->pc = 0x7b25;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7b23:
    /* POP BC */
    /* 27:7b23 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 27:7b24 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 27:7b25 */
void func_27_7b25(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7b25: goto loc_7b25;
        case 0x7b2d: goto loc_7b2d;
        case 0x7b45: goto loc_7b45;
        case 0x7b47: goto loc_7b47;
        case 0x7b50: goto loc_7b50;
        default: break;
    }

loc_7b25:
    /* LD HL,$c240 */
    /* 27:7b25 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 27:7b28 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 27:7b29 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 27:7b2a */     gb_and8(ctx, ctx->a);
    /* JR Z,35 */
    /* 27:7b2b */     if (ctx->f_z) {
        ctx->pc = 0x7b50;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7b2d;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7b2d:
    /* PUSH AF */
    /* 27:7b2d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* SWAP r */
    /* 27:7b2e */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $f0 */
    /* 27:7b30 */     gb_and8(ctx, 0xf0);
    /* LD HL,$c260 */
    /* 27:7b32 */     ctx->hl = 0xc260;
    /* ADD HL,BC */
    /* 27:7b35 */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 27:7b36 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 27:7b37 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RL r */
    /* 27:7b38 */     ctx->d = gb_rl(ctx, ctx->d);
    /* LD HL,$c200 */
    /* 27:7b3a */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 27:7b3d */     gb_add16(ctx, ctx->bc);
    /* POP AF */
    /* 27:7b3e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD E,$00 */
    /* 27:7b3f */     ctx->e = 0x00;
    /* BIT 7,A */
    /* 27:7b41 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 27:7b43 */     if (ctx->f_z) {
        ctx->pc = 0x7b47;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7b45;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
loc_7b45:
    /* LD E,$f0 */
    /* 27:7b45 */     ctx->e = 0xf0;
    ctx->pc = 0x7b47;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7b47:
    /* SWAP r */
    /* 27:7b47 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 27:7b49 */     gb_and8(ctx, 0x0f);
    /* OR E */
    /* 27:7b4b */     gb_or8(ctx, ctx->e);
    /* RR r */
    /* 27:7b4c */     ctx->d = gb_rr(ctx, ctx->d);
    /* ADC A,(HL) */
    /* 27:7b4e */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 27:7b4f */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x7b50;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7b50:
    /* RET */
    /* 27:7b50 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 27:7b81 */
void func_27_7b81(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7b81: goto loc_7b81;
        case 0x7b8f: goto loc_7b8f;
        case 0x7b99: goto loc_7b99;
        default: break;
    }

loc_7b81:
    /* LD A,D */
    /* 27:7b81 */     ctx->a = ctx->d;
    /* RLCA */
    /* 27:7b82 */     gb_rlca(ctx);
    /* NOP */
    /* 27:7b83 */     /* NOP */
    /* LD ($277a),SP */
    /* 27:7b84 */     gb_write16(ctx, 0x277a, ctx->sp);
    /* NOP */
    /* 27:7b87 */     /* NOP */
    /* NOP */
    /* 27:7b88 */     /* NOP */
    /* LD A,H */
    /* 27:7b89 */     ctx->a = ctx->h;
    /* RLCA */
    /* 27:7b8a */     gb_rlca(ctx);
    /* NOP */
    /* 27:7b8b */     /* NOP */
    /* LD ($277c),SP */
    /* 27:7b8c */     gb_write16(ctx, 0x277c, ctx->sp);
    ctx->pc = 0x7b8f;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_7b8f:
    /* XOR A */
    /* 27:7b8f */     gb_xor8(ctx, ctx->a);
    /* LD ($c3c0),A */
    /* 27:7b90 */     gb_write8(ctx, 0xc3c0, ctx->a);
    /* LD A,($d01b) */
    /* 27:7b93 */     ctx->a = gb_read8(ctx, 0xd01b);
    /* CP $ff */
    /* 27:7b96 */     gb_cp8(ctx, 0xff);
    /* RET Z */
    /* 27:7b98 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x7b99;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7b99:
    /* SLA r */
    /* 27:7b99 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 27:7b9b */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 27:7b9d */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 27:7b9f */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 27:7ba0 */     ctx->d = 0x00;
    /* LD HL,$7b5f */
    /* 27:7ba2 */     ctx->hl = 0x7b5f;
    /* ADD HL,DE */
    /* 27:7ba5 */     gb_add16(ctx, ctx->de);
    /* LD C,$02 */
    /* 27:7ba6 */     ctx->c = 0x02;
    /* JP $3cd7 */
    /* 27:7ba8 */     gb_tick(ctx, 16);
    ctx->pc = 0x3cd7; return;
}

/* Function at 27:7bb0 */
void func_27_7bb0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7bb0: goto loc_7bb0;
        case 0x7bb3: goto loc_7bb3;
        case 0x7bb6: goto loc_7bb6;
        default: break;
    }

loc_7bb0:
    /* CALL $7e5a */
    /* 27:7bb0 */     gb_push16(ctx, 0x7bb3);
    ctx->pc = 0x7e5a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7bb3:
    /* CALL $7f8c */
    /* 27:7bb3 */     gb_push16(ctx, 0x7bb6);
    ctx->pc = 0x7f8c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7bb6:
    /* XOR A */
    /* 27:7bb6 */     gb_xor8(ctx, ctx->a);
    /* LD ($ddd3),A */
    /* 27:7bb7 */     gb_write8(ctx, 0xddd3, ctx->a);
    /* LD A,$20 */
    /* 27:7bba */     ctx->a = 0x20;
    /* LD ($ddd4),A */
    /* 27:7bbc */     gb_write8(ctx, 0xddd4, ctx->a);
    /* LD A,$82 */
    /* 27:7bbf */     ctx->a = 0x82;
    /* LD ($ddd1),A */
    /* 27:7bc1 */     gb_write8(ctx, 0xddd1, ctx->a);
    /* RET */
    /* 27:7bc4 */     gb_ret(ctx);
    gb_tick(ctx, 84);
    return;
}

/* Function at 27:7d00 */
void func_27_7d00(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7d00: goto loc_7d00;
        case 0x7d06: goto loc_7d06;
        case 0x7d0e: goto loc_7d0e;
        case 0x7d12: goto loc_7d12;
        case 0x7d16: goto loc_7d16;
        case 0x7d1a: goto loc_7d1a;
        case 0x7d1e: goto loc_7d1e;
        case 0x7d22: goto loc_7d22;
        case 0x7d26: goto loc_7d26;
        case 0x7d2a: goto loc_7d2a;
        case 0x7d2e: goto loc_7d2e;
        case 0x7d36: goto loc_7d36;
        default: break;
    }

loc_7d00:
    /* LD E,B */
    /* 27:7d00 */     ctx->e = ctx->b;
    /* ADD SP,88 */
    /* 27:7d01 */     gb_add_sp(ctx, 88);
    /* ADC A,$6d */
    /* 27:7d03 */     gb_adc8(ctx, 0x6d);
    /* RST $38 */
    /* 27:7d05 */     gb_push16(ctx, 0x7d06);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d06:
    /* LD A,A */
    /* 27:7d06 */     ctx->a = ctx->a;
    /* DEC BC */
    /* 27:7d07 */     ctx->bc--;
    /* LD E,L */
    /* 27:7d08 */     ctx->e = ctx->l;
    /* LD L,(HL) */
    /* 27:7d09 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD H,C */
    /* 27:7d0a */     ctx->h = ctx->c;
    /* ADC A,$6d */
    /* 27:7d0b */     gb_adc8(ctx, 0x6d);
    /* RST $38 */
    /* 27:7d0d */     gb_push16(ctx, 0x7d0e);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d0e:
    /* LD A,A */
    /* 27:7d0e */     ctx->a = ctx->a;
    /* CALL NZ,$4758 */
    /* 27:7d0f */     if (!ctx->f_z) {
        gb_push16(ctx, 0x7d12);
        ctx->pc = 0x4758;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7d12;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7d12:
    /* LD A,L */
    /* 27:7d12 */     ctx->a = ctx->l;
    /* XOR D */
    /* 27:7d13 */     gb_xor8(ctx, ctx->d);
    /* LD A,L */
    /* 27:7d14 */     ctx->a = ctx->l;
    /* RST $38 */
    /* 27:7d15 */     gb_push16(ctx, 0x7d16);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d16:
    /* LD A,A */
    /* 27:7d16 */     ctx->a = ctx->a;
    /* CALL NZ,$ce58 */
    /* 27:7d17 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x7d1a);
        ctx->pc = 0xce58;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7d1a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7d1a:
    /* LD L,B */
    /* 27:7d1a */     ctx->l = ctx->b;
    /* ADC A,$6d */
    /* 27:7d1b */     gb_adc8(ctx, 0x6d);
    /* RST $38 */
    /* 27:7d1d */     gb_push16(ctx, 0x7d1e);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d1e:
    /* LD A,A */
    /* 27:7d1e */     ctx->a = ctx->a;
    /* CALL NZ,$6e58 */
    /* 27:7d1f */     if (!ctx->f_z) {
        gb_push16(ctx, 0x7d22);
        ctx->pc = 0x6e58;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7d22;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7d22:
    /* LD H,C */
    /* 27:7d22 */     ctx->h = ctx->c;
    /* ADC A,$68 */
    /* 27:7d23 */     gb_adc8(ctx, 0x68);
    /* RST $38 */
    /* 27:7d25 */     gb_push16(ctx, 0x7d26);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d26:
    /* LD A,A */
    /* 27:7d26 */     ctx->a = ctx->a;
    /* JP Z,$ce58 */
    /* 27:7d27 */     if (ctx->f_z) {
        ctx->pc = 0xce58;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7d2a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7d2a:
    /* LD L,B */
    /* 27:7d2a */     ctx->l = ctx->b;
    /* ADC A,$6d */
    /* 27:7d2b */     gb_adc8(ctx, 0x6d);
    /* RST $38 */
    /* 27:7d2d */     gb_push16(ctx, 0x7d2e);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d2e:
    /* LD A,A */
    /* 27:7d2e */     ctx->a = ctx->a;
    /* AND E */
    /* 27:7d2f */     gb_and8(ctx, ctx->e);
    /* LD B,H */
    /* 27:7d30 */     ctx->b = ctx->h;
    /* LD (HL),C */
    /* 27:7d31 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD D,L */
    /* 27:7d32 */     ctx->d = ctx->l;
    /* DEC C */
    /* 27:7d33 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD D,C */
    /* 27:7d34 */     ctx->d = ctx->c;
    /* RST $38 */
    /* 27:7d35 */     gb_push16(ctx, 0x7d36);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d36:
    /* LD A,A */
    /* 27:7d36 */     ctx->a = ctx->a;
    /* AND E */
    /* 27:7d37 */     gb_and8(ctx, ctx->e);
    /* LD B,H */
    /* 27:7d38 */     ctx->b = ctx->h;
    /* RET */
    /* 27:7d39 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 27:7e5a */
void func_27_7e5a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7e5a: goto loc_7e5a;
        case 0x7e68: goto loc_7e68;
        case 0x7e6d: goto loc_7e6d;
        case 0x7e7d: goto loc_7e7d;
        case 0x7e86: goto loc_7e86;
        default: break;
    }

loc_7e5a:
    /* LD A,($d016) */
    /* 27:7e5a */     ctx->a = gb_read8(ctx, 0xd016);
    /* LD E,A */
    /* 27:7e5d */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 27:7e5e */     ctx->d = 0x00;
    /* LD HL,$7bc5 */
    /* 27:7e60 */     ctx->hl = 0x7bc5;
    /* ADD HL,DE */
    /* 27:7e63 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 27:7e64 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $ff */
    /* 27:7e65 */     gb_cp8(ctx, 0xff);
    /* RET Z */
    /* 27:7e67 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x7e68;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_7e68:
    /* LD HL,$d018 */
    /* 27:7e68 */     ctx->hl = 0xd018;
    /* CP (HL) */
    /* 27:7e6b */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* RET Z */
    /* 27:7e6c */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x7e6d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7e6d:
    /* LD ($d018),A */
    /* 27:7e6d */     gb_write8(ctx, 0xd018, ctx->a);
    /* SLA r */
    /* 27:7e70 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 27:7e72 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 27:7e73 */     ctx->d = 0x00;
    /* LD HL,$7e45 */
    /* 27:7e75 */     ctx->hl = 0x7e45;
    /* ADD HL,DE */
    /* 27:7e78 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 27:7e79 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:7e79 */     ctx->hl++;
    /* LD D,A */
    /* 27:7e7a */     ctx->d = ctx->a;
    /* LD H,(HL) */
    /* 27:7e7b */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,D */
    /* 27:7e7c */     ctx->l = ctx->d;
    ctx->pc = 0x7e7d;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_7e7d:
    /* LD BC,$0038 */
    /* 27:7e7d */     ctx->bc = 0x0038;
    /* LD DE,$dc50 */
    /* 27:7e80 */     ctx->de = 0xdc50;
    /* CALL $290b */
    /* 27:7e83 */     gb_push16(ctx, 0x7e86);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_7e86:
    /* RET */
    /* 27:7e86 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 27:7f5a */
void func_27_7f5a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7f27: goto loc_7f27;
        case 0x7f5a: goto loc_7f5a;
        case 0x7f60: goto loc_7f60;
        case 0x7f64: goto loc_7f64;
        case 0x7f66: goto loc_7f66;
        case 0x7f68: goto loc_7f68;
        case 0x7f6e: goto loc_7f6e;
        case 0x7f70: goto loc_7f70;
        case 0x7f74: goto loc_7f74;
        case 0x7f76: goto loc_7f76;
        case 0x7f78: goto loc_7f78;
        case 0x7f7b: goto loc_7f7b;
        case 0x7f7e: goto loc_7f7e;
        case 0x7f80: goto loc_7f80;
        case 0x7f86: goto loc_7f86;
        case 0x7f87: goto loc_7f87;
        case 0x7f8b: goto loc_7f8b;
        case 0x7f8c: goto loc_7f8c;
        case 0x7f9a: goto loc_7f9a;
        case 0x7f9f: goto loc_7f9f;
        case 0x7faf: goto loc_7faf;
        case 0x7fb8: goto loc_7fb8;
        default: break;
    }

loc_7f27:
    /* warning: fallthrough to unanalyzed code at 0x7e87 in bank 39 */
    return;
loc_7f5a:
    /* LD E,B */
    /* 27:7f5a */     ctx->e = ctx->b;
    /* OR $7e */
    /* 27:7f5b */     gb_or8(ctx, 0x7e);
    /* OR $7e */
    /* 27:7f5d */     gb_or8(ctx, 0x7e);
    /* RST $38 */
    /* 27:7f5f */     gb_push16(ctx, 0x7f60);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f60:
    /* LD A,A */
    /* 27:7f60 */     ctx->a = ctx->a;
    /* AND E */
    /* 27:7f61 */     gb_and8(ctx, ctx->e);
    /* LD B,H */
    /* 27:7f62 */     ctx->b = ctx->h;
    /* RST $38 */
    /* 27:7f63 */     gb_push16(ctx, 0x7f64);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f64:
    /* LD A,A */
    /* 27:7f64 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 27:7f65 */     gb_push16(ctx, 0x7f66);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f66:
    /* LD A,A */
    /* 27:7f66 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 27:7f67 */     gb_push16(ctx, 0x7f68);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f68:
    /* LD A,A */
    /* 27:7f68 */     ctx->a = ctx->a;
    /* LD H,D */
    /* 27:7f69 */     ctx->h = ctx->d;
    /* INC (HL) */
    /* 27:7f6a */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD E,C */
    /* 27:7f6b */     ctx->e = ctx->c;
    /* LD A,A */
    /* 27:7f6c */     ctx->a = ctx->a;
    /* RST $38 */
    /* 27:7f6d */     gb_push16(ctx, 0x7f6e);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f6e:
    /* LD A,A */
    /* 27:7f6e */     ctx->a = ctx->a;
    /* RST $38 */
    /* 27:7f6f */     gb_push16(ctx, 0x7f70);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f70:
    /* LD A,A */
    /* 27:7f70 */     ctx->a = ctx->a;
    /* LD B,C */
    /* 27:7f71 */     ctx->b = ctx->c;
    /* JR NZ,-77 */
    /* 27:7f72 */     if (!ctx->f_z) {
        ctx->pc = 0x7f27;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7f74;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7f74:
    /* LD A,(HL) */
    /* 27:7f74 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 27:7f75 */     gb_push16(ctx, 0x7f76);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f76:
    /* LD A,A */
    /* 27:7f76 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 27:7f77 */     gb_push16(ctx, 0x7f78);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f78:
    /* LD A,A */
    /* 27:7f78 */     ctx->a = ctx->a;
    /* JR NZ,16 */
    /* 27:7f79 */     if (!ctx->f_z) {
        ctx->pc = 0x7f8b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7f7b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7f7b:
    /* DEC C */
    /* 27:7f7b */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD A,(HL) */
    /* 27:7f7c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 27:7f7d */     gb_push16(ctx, 0x7f7e);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f7e:
    /* LD A,A */
    /* 27:7f7e */     ctx->a = ctx->a;
    /* RST $38 */
    /* 27:7f7f */     gb_push16(ctx, 0x7f80);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f80:
    /* LD A,A */
    /* 27:7f80 */     ctx->a = ctx->a;
    /* NOP */
    /* 27:7f81 */     /* NOP */
    /* NOP */
    /* 27:7f82 */     /* NOP */
    /* LD L,B */
    /* 27:7f83 */     ctx->l = ctx->b;
    /* LD A,L */
    /* 27:7f84 */     ctx->a = ctx->l;
    /* RST $38 */
    /* 27:7f85 */     gb_push16(ctx, 0x7f86);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f86:
    /* LD A,A */
    /* 27:7f86 */     ctx->a = ctx->a;
    ctx->pc = 0x7f87;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7f87:
    /* LD HL,$7f47 */
    /* 27:7f87 */     ctx->hl = 0x7f47;
    /* JR 35 */
    /* 27:7f8a */     gb_tick(ctx, 12);
    ctx->pc = 0x7faf; return;
loc_7f8b:
    /* INC HL */
    /* 27:7f8b */     ctx->hl++;
    ctx->pc = 0x7f8c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7f8c:
    /* LD A,($d016) */
    /* 27:7f8c */     ctx->a = gb_read8(ctx, 0xd016);
    /* LD E,A */
    /* 27:7f8f */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 27:7f90 */     ctx->d = 0x00;
    /* LD HL,$7e87 */
    /* 27:7f92 */     ctx->hl = 0x7e87;
    /* ADD HL,DE */
    /* 27:7f95 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 27:7f96 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $ff */
    /* 27:7f97 */     gb_cp8(ctx, 0xff);
    /* RET Z */
    /* 27:7f99 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x7f9a;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_7f9a:
    /* LD HL,$d019 */
    /* 27:7f9a */     ctx->hl = 0xd019;
    /* CP (HL) */
    /* 27:7f9d */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* RET Z */
    /* 27:7f9e */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x7f9f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7f9f:
    /* LD ($d019),A */
    /* 27:7f9f */     gb_write8(ctx, 0xd019, ctx->a);
    /* SLA r */
    /* 27:7fa2 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 27:7fa4 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 27:7fa6 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 27:7fa8 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 27:7fa9 */     ctx->d = 0x00;
    /* LD HL,$7f47 */
    /* 27:7fab */     ctx->hl = 0x7f47;
    /* ADD HL,DE */
    /* 27:7fae */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x7faf;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_7faf:
    /* LD BC,$0008 */
    /* 27:7faf */     ctx->bc = 0x0008;
    /* LD DE,$dc88 */
    /* 27:7fb2 */     ctx->de = 0xdc88;
    /* CALL $290b */
    /* 27:7fb5 */     gb_push16(ctx, 0x7fb8);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_7fb8:
    /* RET */
    /* 27:7fb8 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 27:7fb9 */
void func_27_7fb9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7fb9: goto loc_7fb9;
        case 0x7fbc: goto loc_7fbc;
        case 0x7fbe: goto loc_7fbe;
        case 0x7fc0: goto loc_7fc0;
        case 0x7fc2: goto loc_7fc2;
        case 0x7fc4: goto loc_7fc4;
        case 0x7fcc: goto loc_7fcc;
        case 0x7fd0: goto loc_7fd0;
        case 0x7fd1: goto loc_7fd1;
        default: break;
    }

loc_7fb9:
    /* LD H,B */
    /* 27:7fb9 */     ctx->h = ctx->b;
    /* JR C,97 */
    /* 27:7fba */     if (ctx->f_c) {
        ctx->pc = 0x801d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7fbc;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7fbc:
    /* JR C,98 */
    /* 27:7fbc */     if (ctx->f_c) {
        ctx->pc = 0x8020;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7fbe;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7fbe:
    /* JR C,99 */
    /* 27:7fbe */     if (ctx->f_c) {
        ctx->pc = 0x8023;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7fc0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7fc0:
    /* JR C,100 */
    /* 27:7fc0 */     if (ctx->f_c) {
        ctx->pc = 0x8026;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7fc2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7fc2:
    /* JR C,111 */
    /* 27:7fc2 */     if (ctx->f_c) {
        ctx->pc = 0x8033;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7fc4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7fc4:
    /* DEC (HL) */
    /* 27:7fc4 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,($d01a) */
    /* 27:7fc5 */     ctx->a = gb_read8(ctx, 0xd01a);
    /* CP $05 */
    /* 27:7fc8 */     gb_cp8(ctx, 0x05);
    /* JR NZ,4 */
    /* 27:7fca */     if (!ctx->f_z) {
        ctx->pc = 0x7fd0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7fcc;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7fcc:
    /* LD C,$07 */
    /* 27:7fcc */     ctx->c = 0x07;
    /* JR 1 */
    /* 27:7fce */     gb_tick(ctx, 12);
    ctx->pc = 0x7fd1; return;
loc_7fd0:
    /* LD C,A */
    /* 27:7fd0 */     ctx->c = ctx->a;
    ctx->pc = 0x7fd1;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7fd1:
    /* SLA r */
    /* 27:7fd1 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 27:7fd3 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 27:7fd4 */     ctx->d = 0x00;
    /* LD HL,$7fb9 */
    /* 27:7fd6 */     ctx->hl = 0x7fb9;
    /* ADD HL,DE */
    /* 27:7fd9 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 27:7fda */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:7fda */     ctx->hl++;
    /* LD B,A */
    /* 27:7fdb */     ctx->b = ctx->a;
    /* LD A,(HL) */
    /* 27:7fdc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD H,$27 */
    /* 27:7fdd */     ctx->h = 0x27;
    /* JP $0a03 */
    /* 27:7fdf */     gb_tick(ctx, 16);
    ctx->pc = 0x0a03; return;
}

/* Function at 27b2 */
void func_27b2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x27b2: goto loc_27b2;
        default: break;
    }

loc_27b2:
    /* LD A,$17 */
    /* 27b2 */     ctx->a = 0x17;
    /* LD ($2100),A */
    /* 27b4 */     gb_write8(ctx, 0x2100, ctx->a);
    /* JP $7d02 */
    /* 27b7 */     gb_tick(ctx, 16);
    ctx->pc = 0x7d02; return;
}

/* Function at 27b6 */
void func_27b6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x27b6: goto loc_27b6;
        case 0x27ba: goto loc_27ba;
        case 0x27c4: goto loc_27c4;
        default: break;
    }

loc_27b6:
    /* LD HL,$02c3 */
    /* 27b6 */     ctx->hl = 0x02c3;
    /* LD A,L */
    /* 27b9 */     ctx->a = ctx->l;
    ctx->pc = 0x27ba;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_27ba:
    /* LD ($d368),A */
    /* 27ba */     gb_write8(ctx, 0xd368, ctx->a);
    /* LDH ($FF00+$bf),A */
    /* 27bd */     gb_write8(ctx, 0xffbf, ctx->a);
    /* LD A,$38 */
    /* 27bf */     ctx->a = 0x38;
    /* LDH ($FF00+$ab),A */
    /* 27c1 */     gb_write8(ctx, 0xffab, ctx->a);
    /* XOR A */
    /* 27c3 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x27c4;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_27c4:
    /* LDH ($FF00+$a8),A */
    /* 27c4 */     gb_write8(ctx, 0xffa8, ctx->a);
    /* RET */
    /* 27c6 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 27c7 */
void func_27c7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x27c7: goto loc_27c7;
        case 0x27cb: goto loc_27cb;
        case 0x27cd: goto loc_27cd;
        default: break;
    }

loc_27c7:
    /* PUSH HL */
    /* 27c7 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$4000 */
    /* 27c8 */     ctx->hl = 0x4000;
    ctx->pc = 0x27cb;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_27cb:
    /* LD (HL),$00 */
    /* 27cb */     gb_write8(ctx, ctx->hl, 0x00);
    ctx->pc = 0x27cd;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_27cd:
    /* LD HL,$0000 */
    /* 27cd */     ctx->hl = 0x0000;
    /* LD (HL),$0a */
    /* 27d0 */     gb_write8(ctx, ctx->hl, 0x0a);
    /* POP HL */
    /* 27d2 */     ctx->hl = gb_pop16(ctx);
    /* RET */
    /* 27d3 */     gb_ret(ctx);
    gb_tick(ctx, 52);
    return;
}

/* Function at 27ca */
void func_27ca(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x27ca: goto loc_27ca;
        case 0x27cb: goto loc_27cb;
        case 0x27cd: goto loc_27cd;
        default: break;
    }

loc_27ca:
    /* LD B,B */
    /* 27ca */     ctx->b = ctx->b;
    ctx->pc = 0x27cb;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_27cb:
    /* LD (HL),$00 */
    /* 27cb */     gb_write8(ctx, ctx->hl, 0x00);
    ctx->pc = 0x27cd;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_27cd:
    /* LD HL,$0000 */
    /* 27cd */     ctx->hl = 0x0000;
    /* LD (HL),$0a */
    /* 27d0 */     gb_write8(ctx, ctx->hl, 0x0a);
    /* POP HL */
    /* 27d2 */     ctx->hl = gb_pop16(ctx);
    /* RET */
    /* 27d3 */     gb_ret(ctx);
    gb_tick(ctx, 52);
    return;
}

/* Function at 27d4 */
void func_27d4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x27d4: goto loc_27d4;
        case 0x27dd: goto loc_27dd;
        default: break;
    }

loc_0818:
    /* PUSH AF */
    /* 0818 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($dbaf) */
    /* 0819 */     ctx->a = gb_read8(ctx, 0xdbaf);
    /* LD ($2100),A */
    /* 081c */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x81f;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_081f:
    /* POP AF */
    /* 081f */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RET */
    /* 0820 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_27d4:
    /* LD A,$02 */
    /* 27d4 */     ctx->a = 0x02;
    /* LD ($2100),A */
    /* 27d6 */     gb_write8(ctx, 0x2100, ctx->a);
    /* PUSH BC */
    /* 27d9 */     gb_push16(ctx, ctx->bc);
    /* CALL $4146 */
    /* 27da */     gb_push16(ctx, 0x27dd);
    ctx->pc = 0x4146;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_27dd:
    /* POP BC */
    /* 27dd */     ctx->bc = gb_pop16(ctx);
    /* JP $0818 */
    /* 27de */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 27d5 */
void func_27d5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x27d5: goto loc_27d5;
        case 0x27dd: goto loc_27dd;
        default: break;
    }

loc_0818:
    /* PUSH AF */
    /* 0818 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($dbaf) */
    /* 0819 */     ctx->a = gb_read8(ctx, 0xdbaf);
    /* LD ($2100),A */
    /* 081c */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x81f;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_081f:
    /* POP AF */
    /* 081f */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RET */
    /* 0820 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_27d5:
    /* LD (BC),A */
    /* 27d5 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD ($2100),A */
    /* 27d6 */     gb_write8(ctx, 0x2100, ctx->a);
    /* PUSH BC */
    /* 27d9 */     gb_push16(ctx, ctx->bc);
    /* CALL $4146 */
    /* 27da */     gb_push16(ctx, 0x27dd);
    ctx->pc = 0x4146;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_27dd:
    /* POP BC */
    /* 27dd */     ctx->bc = gb_pop16(ctx);
    /* JP $0818 */
    /* 27de */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 27e2 */
void func_27e2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x27c4: goto loc_27c4;
        case 0x27e2: goto loc_27e2;
        case 0x27e4: goto loc_27e4;
        default: break;
    }

loc_27c4:
    /* LDH ($FF00+$a8),A */
    /* 27c4 */     gb_write8(ctx, 0xffa8, ctx->a);
    /* RET */
    /* 27c6 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_27e2:
    /* JR C,-32 */
    /* 27e2 */     if (ctx->f_c) {
        ctx->pc = 0x27c4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x27e4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_27e4:
    /* XOR B */
    /* 27e4 */     gb_xor8(ctx, ctx->b);
    /* XOR A */
    /* 27e5 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$ab),A */
    /* 27e6 */     gb_write8(ctx, 0xffab, ctx->a);
    /* RET */
    /* 27e8 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 27e9 */
void func_27e9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x27e9: goto loc_27e9;
        case 0x27ee: goto loc_27ee;
        case 0x27f6: goto loc_27f6;
        default: break;
    }

loc_0818:
    /* PUSH AF */
    /* 0818 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($dbaf) */
    /* 0819 */     ctx->a = gb_read8(ctx, 0xdbaf);
    /* LD ($2100),A */
    /* 081c */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x81f;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_081f:
    /* POP AF */
    /* 081f */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RET */
    /* 0820 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_27e9:
    /* LDH A,($FF00+$bc) */
    /* 27e9 */     ctx->a = gb_read8(ctx, 0xffbc);
    /* AND A */
    /* 27eb */     gb_and8(ctx, ctx->a);
    /* JR NZ,8 */
    /* 27ec */     if (!ctx->f_z) {
        ctx->pc = 0x27f6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x27ee;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_27ee:
    /* LD A,$1f */
    /* 27ee */     ctx->a = 0x1f;
    /* LD ($2100),A */
    /* 27f0 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $4003 */
    /* 27f3 */     gb_push16(ctx, 0x27f6);
    ctx->pc = 0x4003;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_27f6:
    /* JP $0818 */
    /* 27f6 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 27ea */
void func_27ea(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x27ea: goto loc_27ea;
        case 0x27ee: goto loc_27ee;
        case 0x27f6: goto loc_27f6;
        default: break;
    }

loc_0818:
    /* PUSH AF */
    /* 0818 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($dbaf) */
    /* 0819 */     ctx->a = gb_read8(ctx, 0xdbaf);
    /* LD ($2100),A */
    /* 081c */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x81f;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_081f:
    /* POP AF */
    /* 081f */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RET */
    /* 0820 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_27ea:
    /* CP H */
    /* 27ea */     gb_cp8(ctx, ctx->h);
    /* AND A */
    /* 27eb */     gb_and8(ctx, ctx->a);
    /* JR NZ,8 */
    /* 27ec */     if (!ctx->f_z) {
        ctx->pc = 0x27f6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x27ee;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_27ee:
    /* LD A,$1f */
    /* 27ee */     ctx->a = 0x1f;
    /* LD ($2100),A */
    /* 27f0 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $4003 */
    /* 27f3 */     gb_push16(ctx, 0x27f6);
    ctx->pc = 0x4003;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_27f6:
    /* JP $0818 */
    /* 27f6 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 27f9 */
void func_27f9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x27f9: goto loc_27f9;
        case 0x2801: goto loc_2801;
        default: break;
    }

loc_0818:
    /* PUSH AF */
    /* 0818 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($dbaf) */
    /* 0819 */     ctx->a = gb_read8(ctx, 0xdbaf);
    /* LD ($2100),A */
    /* 081c */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x81f;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_081f:
    /* POP AF */
    /* 081f */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RET */
    /* 0820 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_27f9:
    /* LD A,$01 */
    /* 27f9 */     ctx->a = 0x01;
    /* LD ($2100),A */
    /* 27fb */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $5f2a */
    /* 27fe */     gb_push16(ctx, 0x2801);
    ctx->pc = 0x5f2a;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2801:
    /* JP $0818 */
    /* 2801 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 27fa */
void func_27fa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x27fa: goto loc_27fa;
        case 0x2801: goto loc_2801;
        default: break;
    }

loc_0818:
    /* PUSH AF */
    /* 0818 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($dbaf) */
    /* 0819 */     ctx->a = gb_read8(ctx, 0xdbaf);
    /* LD ($2100),A */
    /* 081c */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x81f;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_081f:
    /* POP AF */
    /* 081f */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RET */
    /* 0820 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_27fa:
    /* LD BC,$00ea */
    /* 27fa */     ctx->bc = 0x00ea;
    /* LD HL,$2acd */
    /* 27fd */     ctx->hl = 0x2acd;
    /* LD E,A */
    /* 2800 */     ctx->e = ctx->a;
    ctx->pc = 0x2801;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2801:
    /* JP $0818 */
    /* 2801 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 2804 */
void func_2804(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2804: goto loc_2804;
        case 0x2805: goto loc_2805;
        case 0x2807: goto loc_2807;
        case 0x280a: goto loc_280a;
        case 0x280e: goto loc_280e;
        case 0x280f: goto loc_280f;
        case 0x2810: goto loc_2810;
        default: break;
    }

loc_2804:
    /* PUSH HL */
    /* 2804 */     gb_push16(ctx, ctx->hl);
    ctx->pc = 0x2805;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2805:
    /* LDH A,($FF00+$e7) */
    /* 2805 */     ctx->a = gb_read8(ctx, 0xffe7);
    ctx->pc = 0x2807;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2807:
    /* LD HL,$c13d */
    /* 2807 */     ctx->hl = 0xc13d;
    ctx->pc = 0x280a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_280a:
    /* ADD A,(HL) */
    /* 280a */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$ff44 */
    /* 280b */     ctx->hl = 0xff44;
    ctx->pc = 0x280e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_280e:
    /* ADD A,(HL) */
    /* 280e */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x280f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_280f:
    /* RRCA */
    /* 280f */     gb_rrca(ctx);
    ctx->pc = 0x2810;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2810:
    /* LD ($c13d),A */
    /* 2810 */     gb_write8(ctx, 0xc13d, ctx->a);
    /* POP HL */
    /* 2813 */     ctx->hl = gb_pop16(ctx);
    /* RET */
    /* 2814 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 2806 */
void func_2806(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2806: goto loc_2806;
        case 0x2807: goto loc_2807;
        case 0x280a: goto loc_280a;
        case 0x280e: goto loc_280e;
        case 0x280f: goto loc_280f;
        case 0x2810: goto loc_2810;
        default: break;
    }

loc_2806:
    /* RST $20 */
    /* 2806 */     gb_push16(ctx, 0x2807);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_2807:
    /* LD HL,$c13d */
    /* 2807 */     ctx->hl = 0xc13d;
    ctx->pc = 0x280a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_280a:
    /* ADD A,(HL) */
    /* 280a */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$ff44 */
    /* 280b */     ctx->hl = 0xff44;
    ctx->pc = 0x280e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_280e:
    /* ADD A,(HL) */
    /* 280e */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x280f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_280f:
    /* RRCA */
    /* 280f */     gb_rrca(ctx);
    ctx->pc = 0x2810;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2810:
    /* LD ($c13d),A */
    /* 2810 */     gb_write8(ctx, 0xc13d, ctx->a);
    /* POP HL */
    /* 2813 */     ctx->hl = gb_pop16(ctx);
    /* RET */
    /* 2814 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 2808 */
void func_2808(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2808: goto loc_2808;
        case 0x2809: goto loc_2809;
        case 0x280a: goto loc_280a;
        case 0x280e: goto loc_280e;
        case 0x280f: goto loc_280f;
        case 0x2810: goto loc_2810;
        default: break;
    }

loc_2808:
    /* DEC A */
    /* 2808 */     ctx->a = gb_dec8(ctx, ctx->a);
    ctx->pc = 0x2809;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2809:
    /* POP BC */
    /* 2809 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x280a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_280a:
    /* ADD A,(HL) */
    /* 280a */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$ff44 */
    /* 280b */     ctx->hl = 0xff44;
    ctx->pc = 0x280e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_280e:
    /* ADD A,(HL) */
    /* 280e */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x280f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_280f:
    /* RRCA */
    /* 280f */     gb_rrca(ctx);
    ctx->pc = 0x2810;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2810:
    /* LD ($c13d),A */
    /* 2810 */     gb_write8(ctx, 0xc13d, ctx->a);
    /* POP HL */
    /* 2813 */     ctx->hl = gb_pop16(ctx);
    /* RET */
    /* 2814 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 2815 */
void func_2815(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2815: goto loc_2815;
        case 0x2819: goto loc_2819;
        case 0x281b: goto loc_281b;
        case 0x2820: goto loc_2820;
        case 0x2822: goto loc_2822;
        case 0x2829: goto loc_2829;
        case 0x282c: goto loc_282c;
        case 0x2830: goto loc_2830;
        case 0x2836: goto loc_2836;
        case 0x283d: goto loc_283d;
        case 0x2840: goto loc_2840;
        case 0x2841: goto loc_2841;
        case 0x2843: goto loc_2843;
        case 0x2849: goto loc_2849;
        case 0x285b: goto loc_285b;
        case 0x2861: goto loc_2861;
        case 0x2863: goto loc_2863;
        case 0x286f: goto loc_286f;
        case 0x2873: goto loc_2873;
        case 0x2879: goto loc_2879;
        case 0x287d: goto loc_287d;
        default: break;
    }

loc_2815:
    /* LD A,($c124) */
    /* 2815 */     ctx->a = gb_read8(ctx, 0xc124);
    /* AND A */
    /* 2818 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x2819;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_2819:
    /* JR NZ,98 */
    /* 2819 */     if (!ctx->f_z) {
        ctx->pc = 0x287d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x281b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_281b:
    /* LD A,($db95) */
    /* 281b */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $0b */
    /* 281e */     gb_cp8(ctx, 0x0b);
    ctx->pc = 0x2820;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2820:
    /* JR NZ,39 */
    /* 2820 */     if (!ctx->f_z) {
        ctx->pc = 0x2849;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2822;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2822:
    /* LD A,($db96) */
    /* 2822 */     ctx->a = gb_read8(ctx, 0xdb96);
    /* CP $07 */
    /* 2825 */     gb_cp8(ctx, 0x07);
    /* JR NZ,26 */
    /* 2827 */     if (!ctx->f_z) {
        ctx->pc = 0x2843;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2829;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2829:
    /* LD A,($c11c) */
    /* 2829 */     ctx->a = gb_read8(ctx, 0xc11c);
    ctx->pc = 0x282c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_282c:
    /* CP $07 */
    /* 282c */     gb_cp8(ctx, 0x07);
    /* JR NZ,6 */
    /* 282e */     if (!ctx->f_z) {
        ctx->pc = 0x2836;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2830;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2830:
    /* LDH A,($FF00+$9c) */
    /* 2830 */     ctx->a = gb_read8(ctx, 0xff9c);
    /* CP $04 */
    /* 2832 */     gb_cp8(ctx, 0x04);
    /* JR Z,19 */
    /* 2834 */     if (ctx->f_z) {
        ctx->pc = 0x2849;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2836;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2836:
    /* LD A,($c16b) */
    /* 2836 */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 2839 */     gb_cp8(ctx, 0x04);
    /* JR NZ,6 */
    /* 283b */     if (!ctx->f_z) {
        ctx->pc = 0x2843;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x283d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_283d:
    /* LD A,($ddd5) */
    /* 283d */     ctx->a = gb_read8(ctx, 0xddd5);
    ctx->pc = 0x2840;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2840:
    /* AND A */
    /* 2840 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x2841;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2841:
    /* JR Z,6 */
    /* 2841 */     if (ctx->f_z) {
        ctx->pc = 0x2849;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2843;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2843:
    /* XOR A */
    /* 2843 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$cb),A */
    /* 2844 */     gb_write8(ctx, 0xffcb, ctx->a);
    /* LDH ($FF00+$cc),A */
    /* 2846 */     gb_write8(ctx, 0xffcc, ctx->a);
    /* RET */
    /* 2848 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
loc_2849:
    /* LD A,$20 */
    /* 2849 */     ctx->a = 0x20;
    /* LDH ($FF00+$00),A */
    /* 284b */     gb_write8(ctx, 0xff00, ctx->a);
    /* LDH A,($FF00+$00) */
    /* 284d */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH A,($FF00+$00) */
    /* 284f */     ctx->a = gb_read8(ctx, 0xff00);
    /* CPL */
    /* 2851 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* AND $0f */
    /* 2852 */     gb_and8(ctx, 0x0f);
    /* LD B,A */
    /* 2854 */     ctx->b = ctx->a;
    /* LD A,$10 */
    /* 2855 */     ctx->a = 0x10;
    /* LDH ($FF00+$00),A */
    /* 2857 */     gb_write8(ctx, 0xff00, ctx->a);
    /* LDH A,($FF00+$00) */
    /* 2859 */     ctx->a = gb_read8(ctx, 0xff00);
    ctx->pc = 0x285b;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_285b:
    /* LDH A,($FF00+$00) */
    /* 285b */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH A,($FF00+$00) */
    /* 285d */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH A,($FF00+$00) */
    /* 285f */     ctx->a = gb_read8(ctx, 0xff00);
    ctx->pc = 0x2861;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_2861:
    /* LDH A,($FF00+$00) */
    /* 2861 */     ctx->a = gb_read8(ctx, 0xff00);
    ctx->pc = 0x2863;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2863:
    /* LDH A,($FF00+$00) */
    /* 2863 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH A,($FF00+$00) */
    /* 2865 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH A,($FF00+$00) */
    /* 2867 */     ctx->a = gb_read8(ctx, 0xff00);
    /* SWAP r */
    /* 2869 */     ctx->a = gb_swap(ctx, ctx->a);
    /* CPL */
    /* 286b */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* AND $f0 */
    /* 286c */     gb_and8(ctx, 0xf0);
    /* OR B */
    /* 286e */     gb_or8(ctx, ctx->b);
    ctx->pc = 0x286f;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_286f:
    /* LD C,A */
    /* 286f */     ctx->c = ctx->a;
    /* LDH A,($FF00+$cb) */
    /* 2870 */     ctx->a = gb_read8(ctx, 0xffcb);
    /* XOR C */
    /* 2872 */     gb_xor8(ctx, ctx->c);
    ctx->pc = 0x2873;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_2873:
    /* AND C */
    /* 2873 */     gb_and8(ctx, ctx->c);
    /* LDH ($FF00+$cc),A */
    /* 2874 */     gb_write8(ctx, 0xffcc, ctx->a);
    /* LD A,C */
    /* 2876 */     ctx->a = ctx->c;
    /* LDH ($FF00+$cb),A */
    /* 2877 */     gb_write8(ctx, 0xffcb, ctx->a);
    ctx->pc = 0x2879;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2879:
    /* LD A,$30 */
    /* 2879 */     ctx->a = 0x30;
    /* LDH ($FF00+$00),A */
    /* 287b */     gb_write8(ctx, 0xff00, ctx->a);
    ctx->pc = 0x287d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_287d:
    /* RET */
    /* 287d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 2816 */
void func_2816(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2816: goto loc_2816;
        case 0x2819: goto loc_2819;
        case 0x281b: goto loc_281b;
        case 0x2820: goto loc_2820;
        case 0x2822: goto loc_2822;
        case 0x2829: goto loc_2829;
        case 0x282c: goto loc_282c;
        case 0x2830: goto loc_2830;
        case 0x2836: goto loc_2836;
        case 0x283d: goto loc_283d;
        case 0x2840: goto loc_2840;
        case 0x2841: goto loc_2841;
        case 0x2843: goto loc_2843;
        case 0x2849: goto loc_2849;
        case 0x285b: goto loc_285b;
        case 0x2861: goto loc_2861;
        case 0x2863: goto loc_2863;
        case 0x286f: goto loc_286f;
        case 0x2873: goto loc_2873;
        case 0x2879: goto loc_2879;
        case 0x287d: goto loc_287d;
        default: break;
    }

loc_2816:
    /* INC H */
    /* 2816 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* POP BC */
    /* 2817 */     ctx->bc = gb_pop16(ctx);
    /* AND A */
    /* 2818 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x2819;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_2819:
    /* JR NZ,98 */
    /* 2819 */     if (!ctx->f_z) {
        ctx->pc = 0x287d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x281b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_281b:
    /* LD A,($db95) */
    /* 281b */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $0b */
    /* 281e */     gb_cp8(ctx, 0x0b);
    ctx->pc = 0x2820;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2820:
    /* JR NZ,39 */
    /* 2820 */     if (!ctx->f_z) {
        ctx->pc = 0x2849;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2822;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2822:
    /* LD A,($db96) */
    /* 2822 */     ctx->a = gb_read8(ctx, 0xdb96);
    /* CP $07 */
    /* 2825 */     gb_cp8(ctx, 0x07);
    /* JR NZ,26 */
    /* 2827 */     if (!ctx->f_z) {
        ctx->pc = 0x2843;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2829;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2829:
    /* LD A,($c11c) */
    /* 2829 */     ctx->a = gb_read8(ctx, 0xc11c);
    ctx->pc = 0x282c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_282c:
    /* CP $07 */
    /* 282c */     gb_cp8(ctx, 0x07);
    /* JR NZ,6 */
    /* 282e */     if (!ctx->f_z) {
        ctx->pc = 0x2836;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2830;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2830:
    /* LDH A,($FF00+$9c) */
    /* 2830 */     ctx->a = gb_read8(ctx, 0xff9c);
    /* CP $04 */
    /* 2832 */     gb_cp8(ctx, 0x04);
    /* JR Z,19 */
    /* 2834 */     if (ctx->f_z) {
        ctx->pc = 0x2849;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2836;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2836:
    /* LD A,($c16b) */
    /* 2836 */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 2839 */     gb_cp8(ctx, 0x04);
    /* JR NZ,6 */
    /* 283b */     if (!ctx->f_z) {
        ctx->pc = 0x2843;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x283d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_283d:
    /* LD A,($ddd5) */
    /* 283d */     ctx->a = gb_read8(ctx, 0xddd5);
    ctx->pc = 0x2840;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2840:
    /* AND A */
    /* 2840 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x2841;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2841:
    /* JR Z,6 */
    /* 2841 */     if (ctx->f_z) {
        ctx->pc = 0x2849;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2843;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2843:
    /* XOR A */
    /* 2843 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$cb),A */
    /* 2844 */     gb_write8(ctx, 0xffcb, ctx->a);
    /* LDH ($FF00+$cc),A */
    /* 2846 */     gb_write8(ctx, 0xffcc, ctx->a);
    /* RET */
    /* 2848 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
loc_2849:
    /* LD A,$20 */
    /* 2849 */     ctx->a = 0x20;
    /* LDH ($FF00+$00),A */
    /* 284b */     gb_write8(ctx, 0xff00, ctx->a);
    /* LDH A,($FF00+$00) */
    /* 284d */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH A,($FF00+$00) */
    /* 284f */     ctx->a = gb_read8(ctx, 0xff00);
    /* CPL */
    /* 2851 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* AND $0f */
    /* 2852 */     gb_and8(ctx, 0x0f);
    /* LD B,A */
    /* 2854 */     ctx->b = ctx->a;
    /* LD A,$10 */
    /* 2855 */     ctx->a = 0x10;
    /* LDH ($FF00+$00),A */
    /* 2857 */     gb_write8(ctx, 0xff00, ctx->a);
    /* LDH A,($FF00+$00) */
    /* 2859 */     ctx->a = gb_read8(ctx, 0xff00);
    ctx->pc = 0x285b;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_285b:
    /* LDH A,($FF00+$00) */
    /* 285b */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH A,($FF00+$00) */
    /* 285d */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH A,($FF00+$00) */
    /* 285f */     ctx->a = gb_read8(ctx, 0xff00);
    ctx->pc = 0x2861;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_2861:
    /* LDH A,($FF00+$00) */
    /* 2861 */     ctx->a = gb_read8(ctx, 0xff00);
    ctx->pc = 0x2863;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2863:
    /* LDH A,($FF00+$00) */
    /* 2863 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH A,($FF00+$00) */
    /* 2865 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH A,($FF00+$00) */
    /* 2867 */     ctx->a = gb_read8(ctx, 0xff00);
    /* SWAP r */
    /* 2869 */     ctx->a = gb_swap(ctx, ctx->a);
    /* CPL */
    /* 286b */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* AND $f0 */
    /* 286c */     gb_and8(ctx, 0xf0);
    /* OR B */
    /* 286e */     gb_or8(ctx, ctx->b);
    ctx->pc = 0x286f;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_286f:
    /* LD C,A */
    /* 286f */     ctx->c = ctx->a;
    /* LDH A,($FF00+$cb) */
    /* 2870 */     ctx->a = gb_read8(ctx, 0xffcb);
    /* XOR C */
    /* 2872 */     gb_xor8(ctx, ctx->c);
    ctx->pc = 0x2873;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_2873:
    /* AND C */
    /* 2873 */     gb_and8(ctx, ctx->c);
    /* LDH ($FF00+$cc),A */
    /* 2874 */     gb_write8(ctx, 0xffcc, ctx->a);
    /* LD A,C */
    /* 2876 */     ctx->a = ctx->c;
    /* LDH ($FF00+$cb),A */
    /* 2877 */     gb_write8(ctx, 0xffcb, ctx->a);
    ctx->pc = 0x2879;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2879:
    /* LD A,$30 */
    /* 2879 */     ctx->a = 0x30;
    /* LDH ($FF00+$00),A */
    /* 287b */     gb_write8(ctx, 0xff00, ctx->a);
    ctx->pc = 0x287d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_287d:
    /* RET */
    /* 287d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 281f */
void func_281f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x281f: goto loc_281f;
        case 0x2820: goto loc_2820;
        case 0x2822: goto loc_2822;
        case 0x2829: goto loc_2829;
        case 0x282c: goto loc_282c;
        case 0x2830: goto loc_2830;
        case 0x2836: goto loc_2836;
        case 0x283d: goto loc_283d;
        case 0x2840: goto loc_2840;
        case 0x2841: goto loc_2841;
        case 0x2843: goto loc_2843;
        case 0x2849: goto loc_2849;
        case 0x285b: goto loc_285b;
        case 0x2861: goto loc_2861;
        case 0x2863: goto loc_2863;
        case 0x286f: goto loc_286f;
        case 0x2873: goto loc_2873;
        case 0x2879: goto loc_2879;
        case 0x287d: goto loc_287d;
        default: break;
    }

loc_281f:
    /* DEC BC */
    /* 281f */     ctx->bc--;
    ctx->pc = 0x2820;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2820:
    /* JR NZ,39 */
    /* 2820 */     if (!ctx->f_z) {
        ctx->pc = 0x2849;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2822;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2822:
    /* LD A,($db96) */
    /* 2822 */     ctx->a = gb_read8(ctx, 0xdb96);
    /* CP $07 */
    /* 2825 */     gb_cp8(ctx, 0x07);
    /* JR NZ,26 */
    /* 2827 */     if (!ctx->f_z) {
        ctx->pc = 0x2843;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2829;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2829:
    /* LD A,($c11c) */
    /* 2829 */     ctx->a = gb_read8(ctx, 0xc11c);
    ctx->pc = 0x282c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_282c:
    /* CP $07 */
    /* 282c */     gb_cp8(ctx, 0x07);
    /* JR NZ,6 */
    /* 282e */     if (!ctx->f_z) {
        ctx->pc = 0x2836;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2830;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2830:
    /* LDH A,($FF00+$9c) */
    /* 2830 */     ctx->a = gb_read8(ctx, 0xff9c);
    /* CP $04 */
    /* 2832 */     gb_cp8(ctx, 0x04);
    /* JR Z,19 */
    /* 2834 */     if (ctx->f_z) {
        ctx->pc = 0x2849;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2836;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2836:
    /* LD A,($c16b) */
    /* 2836 */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 2839 */     gb_cp8(ctx, 0x04);
    /* JR NZ,6 */
    /* 283b */     if (!ctx->f_z) {
        ctx->pc = 0x2843;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x283d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_283d:
    /* LD A,($ddd5) */
    /* 283d */     ctx->a = gb_read8(ctx, 0xddd5);
    ctx->pc = 0x2840;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2840:
    /* AND A */
    /* 2840 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x2841;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2841:
    /* JR Z,6 */
    /* 2841 */     if (ctx->f_z) {
        ctx->pc = 0x2849;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2843;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2843:
    /* XOR A */
    /* 2843 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$cb),A */
    /* 2844 */     gb_write8(ctx, 0xffcb, ctx->a);
    /* LDH ($FF00+$cc),A */
    /* 2846 */     gb_write8(ctx, 0xffcc, ctx->a);
    /* RET */
    /* 2848 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
loc_2849:
    /* LD A,$20 */
    /* 2849 */     ctx->a = 0x20;
    /* LDH ($FF00+$00),A */
    /* 284b */     gb_write8(ctx, 0xff00, ctx->a);
    /* LDH A,($FF00+$00) */
    /* 284d */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH A,($FF00+$00) */
    /* 284f */     ctx->a = gb_read8(ctx, 0xff00);
    /* CPL */
    /* 2851 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* AND $0f */
    /* 2852 */     gb_and8(ctx, 0x0f);
    /* LD B,A */
    /* 2854 */     ctx->b = ctx->a;
    /* LD A,$10 */
    /* 2855 */     ctx->a = 0x10;
    /* LDH ($FF00+$00),A */
    /* 2857 */     gb_write8(ctx, 0xff00, ctx->a);
    /* LDH A,($FF00+$00) */
    /* 2859 */     ctx->a = gb_read8(ctx, 0xff00);
    ctx->pc = 0x285b;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_285b:
    /* LDH A,($FF00+$00) */
    /* 285b */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH A,($FF00+$00) */
    /* 285d */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH A,($FF00+$00) */
    /* 285f */     ctx->a = gb_read8(ctx, 0xff00);
    ctx->pc = 0x2861;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_2861:
    /* LDH A,($FF00+$00) */
    /* 2861 */     ctx->a = gb_read8(ctx, 0xff00);
    ctx->pc = 0x2863;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2863:
    /* LDH A,($FF00+$00) */
    /* 2863 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH A,($FF00+$00) */
    /* 2865 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH A,($FF00+$00) */
    /* 2867 */     ctx->a = gb_read8(ctx, 0xff00);
    /* SWAP r */
    /* 2869 */     ctx->a = gb_swap(ctx, ctx->a);
    /* CPL */
    /* 286b */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* AND $f0 */
    /* 286c */     gb_and8(ctx, 0xf0);
    /* OR B */
    /* 286e */     gb_or8(ctx, ctx->b);
    ctx->pc = 0x286f;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_286f:
    /* LD C,A */
    /* 286f */     ctx->c = ctx->a;
    /* LDH A,($FF00+$cb) */
    /* 2870 */     ctx->a = gb_read8(ctx, 0xffcb);
    /* XOR C */
    /* 2872 */     gb_xor8(ctx, ctx->c);
    ctx->pc = 0x2873;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_2873:
    /* AND C */
    /* 2873 */     gb_and8(ctx, ctx->c);
    /* LDH ($FF00+$cc),A */
    /* 2874 */     gb_write8(ctx, 0xffcc, ctx->a);
    /* LD A,C */
    /* 2876 */     ctx->a = ctx->c;
    /* LDH ($FF00+$cb),A */
    /* 2877 */     gb_write8(ctx, 0xffcb, ctx->a);
    ctx->pc = 0x2879;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2879:
    /* LD A,$30 */
    /* 2879 */     ctx->a = 0x30;
    /* LDH ($FF00+$00),A */
    /* 287b */     gb_write8(ctx, 0xff00, ctx->a);
    ctx->pc = 0x287d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_287d:
    /* RET */
    /* 287d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 2828 */
void func_2828(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2828: goto loc_2828;
        case 0x2829: goto loc_2829;
        case 0x282c: goto loc_282c;
        case 0x2830: goto loc_2830;
        case 0x2836: goto loc_2836;
        case 0x283d: goto loc_283d;
        case 0x2840: goto loc_2840;
        case 0x2841: goto loc_2841;
        case 0x2843: goto loc_2843;
        case 0x2849: goto loc_2849;
        case 0x285b: goto loc_285b;
        case 0x2861: goto loc_2861;
        case 0x2863: goto loc_2863;
        case 0x286f: goto loc_286f;
        case 0x2873: goto loc_2873;
        case 0x2879: goto loc_2879;
        case 0x287d: goto loc_287d;
        default: break;
    }

loc_2828:
    /* LD A,(DE) */
    /* 2828 */     ctx->a = gb_read8(ctx, ctx->de);
    ctx->pc = 0x2829;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2829:
    /* LD A,($c11c) */
    /* 2829 */     ctx->a = gb_read8(ctx, 0xc11c);
    ctx->pc = 0x282c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_282c:
    /* CP $07 */
    /* 282c */     gb_cp8(ctx, 0x07);
    /* JR NZ,6 */
    /* 282e */     if (!ctx->f_z) {
        ctx->pc = 0x2836;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2830;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2830:
    /* LDH A,($FF00+$9c) */
    /* 2830 */     ctx->a = gb_read8(ctx, 0xff9c);
    /* CP $04 */
    /* 2832 */     gb_cp8(ctx, 0x04);
    /* JR Z,19 */
    /* 2834 */     if (ctx->f_z) {
        ctx->pc = 0x2849;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2836;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2836:
    /* LD A,($c16b) */
    /* 2836 */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 2839 */     gb_cp8(ctx, 0x04);
    /* JR NZ,6 */
    /* 283b */     if (!ctx->f_z) {
        ctx->pc = 0x2843;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x283d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_283d:
    /* LD A,($ddd5) */
    /* 283d */     ctx->a = gb_read8(ctx, 0xddd5);
    ctx->pc = 0x2840;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2840:
    /* AND A */
    /* 2840 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x2841;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2841:
    /* JR Z,6 */
    /* 2841 */     if (ctx->f_z) {
        ctx->pc = 0x2849;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2843;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2843:
    /* XOR A */
    /* 2843 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$cb),A */
    /* 2844 */     gb_write8(ctx, 0xffcb, ctx->a);
    /* LDH ($FF00+$cc),A */
    /* 2846 */     gb_write8(ctx, 0xffcc, ctx->a);
    /* RET */
    /* 2848 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
loc_2849:
    /* LD A,$20 */
    /* 2849 */     ctx->a = 0x20;
    /* LDH ($FF00+$00),A */
    /* 284b */     gb_write8(ctx, 0xff00, ctx->a);
    /* LDH A,($FF00+$00) */
    /* 284d */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH A,($FF00+$00) */
    /* 284f */     ctx->a = gb_read8(ctx, 0xff00);
    /* CPL */
    /* 2851 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* AND $0f */
    /* 2852 */     gb_and8(ctx, 0x0f);
    /* LD B,A */
    /* 2854 */     ctx->b = ctx->a;
    /* LD A,$10 */
    /* 2855 */     ctx->a = 0x10;
    /* LDH ($FF00+$00),A */
    /* 2857 */     gb_write8(ctx, 0xff00, ctx->a);
    /* LDH A,($FF00+$00) */
    /* 2859 */     ctx->a = gb_read8(ctx, 0xff00);
    ctx->pc = 0x285b;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_285b:
    /* LDH A,($FF00+$00) */
    /* 285b */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH A,($FF00+$00) */
    /* 285d */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH A,($FF00+$00) */
    /* 285f */     ctx->a = gb_read8(ctx, 0xff00);
    ctx->pc = 0x2861;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_2861:
    /* LDH A,($FF00+$00) */
    /* 2861 */     ctx->a = gb_read8(ctx, 0xff00);
    ctx->pc = 0x2863;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2863:
    /* LDH A,($FF00+$00) */
    /* 2863 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH A,($FF00+$00) */
    /* 2865 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH A,($FF00+$00) */
    /* 2867 */     ctx->a = gb_read8(ctx, 0xff00);
    /* SWAP r */
    /* 2869 */     ctx->a = gb_swap(ctx, ctx->a);
    /* CPL */
    /* 286b */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* AND $f0 */
    /* 286c */     gb_and8(ctx, 0xf0);
    /* OR B */
    /* 286e */     gb_or8(ctx, ctx->b);
    ctx->pc = 0x286f;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_286f:
    /* LD C,A */
    /* 286f */     ctx->c = ctx->a;
    /* LDH A,($FF00+$cb) */
    /* 2870 */     ctx->a = gb_read8(ctx, 0xffcb);
    /* XOR C */
    /* 2872 */     gb_xor8(ctx, ctx->c);
    ctx->pc = 0x2873;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_2873:
    /* AND C */
    /* 2873 */     gb_and8(ctx, ctx->c);
    /* LDH ($FF00+$cc),A */
    /* 2874 */     gb_write8(ctx, 0xffcc, ctx->a);
    /* LD A,C */
    /* 2876 */     ctx->a = ctx->c;
    /* LDH ($FF00+$cb),A */
    /* 2877 */     gb_write8(ctx, 0xffcb, ctx->a);
    ctx->pc = 0x2879;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2879:
    /* LD A,$30 */
    /* 2879 */     ctx->a = 0x30;
    /* LDH ($FF00+$00),A */
    /* 287b */     gb_write8(ctx, 0xff00, ctx->a);
    ctx->pc = 0x287d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_287d:
    /* RET */
    /* 287d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 282d */
void func_282d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x282d: goto loc_282d;
        case 0x2830: goto loc_2830;
        case 0x2836: goto loc_2836;
        case 0x283d: goto loc_283d;
        case 0x2840: goto loc_2840;
        case 0x2841: goto loc_2841;
        case 0x2843: goto loc_2843;
        case 0x2849: goto loc_2849;
        case 0x285b: goto loc_285b;
        case 0x2861: goto loc_2861;
        case 0x2863: goto loc_2863;
        case 0x286f: goto loc_286f;
        case 0x2873: goto loc_2873;
        case 0x2879: goto loc_2879;
        case 0x287d: goto loc_287d;
        default: break;
    }

loc_282d:
    /* RLCA */
    /* 282d */     gb_rlca(ctx);
    /* JR NZ,6 */
    /* 282e */     if (!ctx->f_z) {
        ctx->pc = 0x2836;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2830;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2830:
    /* LDH A,($FF00+$9c) */
    /* 2830 */     ctx->a = gb_read8(ctx, 0xff9c);
    /* CP $04 */
    /* 2832 */     gb_cp8(ctx, 0x04);
    /* JR Z,19 */
    /* 2834 */     if (ctx->f_z) {
        ctx->pc = 0x2849;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2836;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2836:
    /* LD A,($c16b) */
    /* 2836 */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 2839 */     gb_cp8(ctx, 0x04);
    /* JR NZ,6 */
    /* 283b */     if (!ctx->f_z) {
        ctx->pc = 0x2843;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x283d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_283d:
    /* LD A,($ddd5) */
    /* 283d */     ctx->a = gb_read8(ctx, 0xddd5);
    ctx->pc = 0x2840;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2840:
    /* AND A */
    /* 2840 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x2841;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2841:
    /* JR Z,6 */
    /* 2841 */     if (ctx->f_z) {
        ctx->pc = 0x2849;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2843;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2843:
    /* XOR A */
    /* 2843 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$cb),A */
    /* 2844 */     gb_write8(ctx, 0xffcb, ctx->a);
    /* LDH ($FF00+$cc),A */
    /* 2846 */     gb_write8(ctx, 0xffcc, ctx->a);
    /* RET */
    /* 2848 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
loc_2849:
    /* LD A,$20 */
    /* 2849 */     ctx->a = 0x20;
    /* LDH ($FF00+$00),A */
    /* 284b */     gb_write8(ctx, 0xff00, ctx->a);
    /* LDH A,($FF00+$00) */
    /* 284d */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH A,($FF00+$00) */
    /* 284f */     ctx->a = gb_read8(ctx, 0xff00);
    /* CPL */
    /* 2851 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* AND $0f */
    /* 2852 */     gb_and8(ctx, 0x0f);
    /* LD B,A */
    /* 2854 */     ctx->b = ctx->a;
    /* LD A,$10 */
    /* 2855 */     ctx->a = 0x10;
    /* LDH ($FF00+$00),A */
    /* 2857 */     gb_write8(ctx, 0xff00, ctx->a);
    /* LDH A,($FF00+$00) */
    /* 2859 */     ctx->a = gb_read8(ctx, 0xff00);
    ctx->pc = 0x285b;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_285b:
    /* LDH A,($FF00+$00) */
    /* 285b */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH A,($FF00+$00) */
    /* 285d */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH A,($FF00+$00) */
    /* 285f */     ctx->a = gb_read8(ctx, 0xff00);
    ctx->pc = 0x2861;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_2861:
    /* LDH A,($FF00+$00) */
    /* 2861 */     ctx->a = gb_read8(ctx, 0xff00);
    ctx->pc = 0x2863;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2863:
    /* LDH A,($FF00+$00) */
    /* 2863 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH A,($FF00+$00) */
    /* 2865 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH A,($FF00+$00) */
    /* 2867 */     ctx->a = gb_read8(ctx, 0xff00);
    /* SWAP r */
    /* 2869 */     ctx->a = gb_swap(ctx, ctx->a);
    /* CPL */
    /* 286b */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* AND $f0 */
    /* 286c */     gb_and8(ctx, 0xf0);
    /* OR B */
    /* 286e */     gb_or8(ctx, ctx->b);
    ctx->pc = 0x286f;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_286f:
    /* LD C,A */
    /* 286f */     ctx->c = ctx->a;
    /* LDH A,($FF00+$cb) */
    /* 2870 */     ctx->a = gb_read8(ctx, 0xffcb);
    /* XOR C */
    /* 2872 */     gb_xor8(ctx, ctx->c);
    ctx->pc = 0x2873;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_2873:
    /* AND C */
    /* 2873 */     gb_and8(ctx, ctx->c);
    /* LDH ($FF00+$cc),A */
    /* 2874 */     gb_write8(ctx, 0xffcc, ctx->a);
    /* LD A,C */
    /* 2876 */     ctx->a = ctx->c;
    /* LDH ($FF00+$cb),A */
    /* 2877 */     gb_write8(ctx, 0xffcb, ctx->a);
    ctx->pc = 0x2879;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2879:
    /* LD A,$30 */
    /* 2879 */     ctx->a = 0x30;
    /* LDH ($FF00+$00),A */
    /* 287b */     gb_write8(ctx, 0xff00, ctx->a);
    ctx->pc = 0x287d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_287d:
    /* RET */
    /* 287d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 2847 */
void func_2847(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x282c: goto loc_282c;
        case 0x2830: goto loc_2830;
        case 0x2836: goto loc_2836;
        case 0x283d: goto loc_283d;
        case 0x2840: goto loc_2840;
        case 0x2841: goto loc_2841;
        case 0x2843: goto loc_2843;
        case 0x2847: goto loc_2847;
        case 0x2849: goto loc_2849;
        case 0x284a: goto loc_284a;
        case 0x284c: goto loc_284c;
        case 0x285b: goto loc_285b;
        case 0x2861: goto loc_2861;
        case 0x2863: goto loc_2863;
        case 0x286f: goto loc_286f;
        case 0x2873: goto loc_2873;
        case 0x2879: goto loc_2879;
        case 0x287d: goto loc_287d;
        default: break;
    }

loc_282c:
    /* CP $07 */
    /* 282c */     gb_cp8(ctx, 0x07);
    /* JR NZ,6 */
    /* 282e */     if (!ctx->f_z) {
        ctx->pc = 0x2836;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2830;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2830:
    /* LDH A,($FF00+$9c) */
    /* 2830 */     ctx->a = gb_read8(ctx, 0xff9c);
    /* CP $04 */
    /* 2832 */     gb_cp8(ctx, 0x04);
    /* JR Z,19 */
    /* 2834 */     if (ctx->f_z) {
        ctx->pc = 0x2849;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2836;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2836:
    /* LD A,($c16b) */
    /* 2836 */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 2839 */     gb_cp8(ctx, 0x04);
    /* JR NZ,6 */
    /* 283b */     if (!ctx->f_z) {
        ctx->pc = 0x2843;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x283d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_283d:
    /* LD A,($ddd5) */
    /* 283d */     ctx->a = gb_read8(ctx, 0xddd5);
    ctx->pc = 0x2840;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2840:
    /* AND A */
    /* 2840 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x2841;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2841:
    /* JR Z,6 */
    /* 2841 */     if (ctx->f_z) {
        ctx->pc = 0x2849;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2843;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2843:
    /* XOR A */
    /* 2843 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$cb),A */
    /* 2844 */     gb_write8(ctx, 0xffcb, ctx->a);
    /* LDH ($FF00+$cc),A */
    /* 2846 */     gb_write8(ctx, 0xffcc, ctx->a);
    /* RET */
    /* 2848 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
loc_2847:
    /* CALL Z,$3ec9 */
    /* 2847 */     if (ctx->f_z) {
        gb_push16(ctx, 0x284a);
        ctx->pc = 0x3ec9;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x284a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_284a; /* fallthrough */
loc_2849:
    /* LD A,$20 */
    /* 2849 */     ctx->a = 0x20;
    /* LDH ($FF00+$00),A */
    /* 284b */     gb_write8(ctx, 0xff00, ctx->a);
    /* LDH A,($FF00+$00) */
    /* 284d */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH A,($FF00+$00) */
    /* 284f */     ctx->a = gb_read8(ctx, 0xff00);
    /* CPL */
    /* 2851 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* AND $0f */
    /* 2852 */     gb_and8(ctx, 0x0f);
    /* LD B,A */
    /* 2854 */     ctx->b = ctx->a;
    /* LD A,$10 */
    /* 2855 */     ctx->a = 0x10;
    /* LDH ($FF00+$00),A */
    /* 2857 */     gb_write8(ctx, 0xff00, ctx->a);
    /* LDH A,($FF00+$00) */
    /* 2859 */     ctx->a = gb_read8(ctx, 0xff00);
    ctx->pc = 0x285b;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    goto loc_285b; /* fallthrough */
loc_284a:
    /* JR NZ,-32 */
    /* 284a */     if (!ctx->f_z) {
        ctx->pc = 0x282c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x284c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_284c:
    /* NOP */
    /* 284c */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 284d */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH A,($FF00+$00) */
    /* 284f */     ctx->a = gb_read8(ctx, 0xff00);
    /* CPL */
    /* 2851 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* AND $0f */
    /* 2852 */     gb_and8(ctx, 0x0f);
    /* LD B,A */
    /* 2854 */     ctx->b = ctx->a;
    /* LD A,$10 */
    /* 2855 */     ctx->a = 0x10;
    /* LDH ($FF00+$00),A */
    /* 2857 */     gb_write8(ctx, 0xff00, ctx->a);
    /* LDH A,($FF00+$00) */
    /* 2859 */     ctx->a = gb_read8(ctx, 0xff00);
    ctx->pc = 0x285b;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_285b:
    /* LDH A,($FF00+$00) */
    /* 285b */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH A,($FF00+$00) */
    /* 285d */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH A,($FF00+$00) */
    /* 285f */     ctx->a = gb_read8(ctx, 0xff00);
    ctx->pc = 0x2861;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_2861:
    /* LDH A,($FF00+$00) */
    /* 2861 */     ctx->a = gb_read8(ctx, 0xff00);
    ctx->pc = 0x2863;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2863:
    /* LDH A,($FF00+$00) */
    /* 2863 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH A,($FF00+$00) */
    /* 2865 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH A,($FF00+$00) */
    /* 2867 */     ctx->a = gb_read8(ctx, 0xff00);
    /* SWAP r */
    /* 2869 */     ctx->a = gb_swap(ctx, ctx->a);
    /* CPL */
    /* 286b */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* AND $f0 */
    /* 286c */     gb_and8(ctx, 0xf0);
    /* OR B */
    /* 286e */     gb_or8(ctx, ctx->b);
    ctx->pc = 0x286f;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_286f:
    /* LD C,A */
    /* 286f */     ctx->c = ctx->a;
    /* LDH A,($FF00+$cb) */
    /* 2870 */     ctx->a = gb_read8(ctx, 0xffcb);
    /* XOR C */
    /* 2872 */     gb_xor8(ctx, ctx->c);
    ctx->pc = 0x2873;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_2873:
    /* AND C */
    /* 2873 */     gb_and8(ctx, ctx->c);
    /* LDH ($FF00+$cc),A */
    /* 2874 */     gb_write8(ctx, 0xffcc, ctx->a);
    /* LD A,C */
    /* 2876 */     ctx->a = ctx->c;
    /* LDH ($FF00+$cb),A */
    /* 2877 */     gb_write8(ctx, 0xffcb, ctx->a);
    ctx->pc = 0x2879;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2879:
    /* LD A,$30 */
    /* 2879 */     ctx->a = 0x30;
    /* LDH ($FF00+$00),A */
    /* 287b */     gb_write8(ctx, 0xff00, ctx->a);
    ctx->pc = 0x287d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_287d:
    /* RET */
    /* 287d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 2853 */
void func_2853(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2853: goto loc_2853;
        case 0x285b: goto loc_285b;
        case 0x2861: goto loc_2861;
        case 0x2863: goto loc_2863;
        case 0x286f: goto loc_286f;
        case 0x2873: goto loc_2873;
        case 0x2879: goto loc_2879;
        case 0x287d: goto loc_287d;
        default: break;
    }

loc_2853:
    /* RRCA */
    /* 2853 */     gb_rrca(ctx);
    /* LD B,A */
    /* 2854 */     ctx->b = ctx->a;
    /* LD A,$10 */
    /* 2855 */     ctx->a = 0x10;
    /* LDH ($FF00+$00),A */
    /* 2857 */     gb_write8(ctx, 0xff00, ctx->a);
    /* LDH A,($FF00+$00) */
    /* 2859 */     ctx->a = gb_read8(ctx, 0xff00);
    ctx->pc = 0x285b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_285b:
    /* LDH A,($FF00+$00) */
    /* 285b */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH A,($FF00+$00) */
    /* 285d */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH A,($FF00+$00) */
    /* 285f */     ctx->a = gb_read8(ctx, 0xff00);
    ctx->pc = 0x2861;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_2861:
    /* LDH A,($FF00+$00) */
    /* 2861 */     ctx->a = gb_read8(ctx, 0xff00);
    ctx->pc = 0x2863;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2863:
    /* LDH A,($FF00+$00) */
    /* 2863 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH A,($FF00+$00) */
    /* 2865 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH A,($FF00+$00) */
    /* 2867 */     ctx->a = gb_read8(ctx, 0xff00);
    /* SWAP r */
    /* 2869 */     ctx->a = gb_swap(ctx, ctx->a);
    /* CPL */
    /* 286b */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* AND $f0 */
    /* 286c */     gb_and8(ctx, 0xf0);
    /* OR B */
    /* 286e */     gb_or8(ctx, ctx->b);
    ctx->pc = 0x286f;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_286f:
    /* LD C,A */
    /* 286f */     ctx->c = ctx->a;
    /* LDH A,($FF00+$cb) */
    /* 2870 */     ctx->a = gb_read8(ctx, 0xffcb);
    /* XOR C */
    /* 2872 */     gb_xor8(ctx, ctx->c);
    ctx->pc = 0x2873;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_2873:
    /* AND C */
    /* 2873 */     gb_and8(ctx, ctx->c);
    /* LDH ($FF00+$cc),A */
    /* 2874 */     gb_write8(ctx, 0xffcc, ctx->a);
    /* LD A,C */
    /* 2876 */     ctx->a = ctx->c;
    /* LDH ($FF00+$cb),A */
    /* 2877 */     gb_write8(ctx, 0xffcb, ctx->a);
    ctx->pc = 0x2879;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2879:
    /* LD A,$30 */
    /* 2879 */     ctx->a = 0x30;
    /* LDH ($FF00+$00),A */
    /* 287b */     gb_write8(ctx, 0xff00, ctx->a);
    ctx->pc = 0x287d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_287d:
    /* RET */
    /* 287d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 2856 */
void func_2856(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2856: goto loc_2856;
        case 0x285b: goto loc_285b;
        case 0x2861: goto loc_2861;
        case 0x2863: goto loc_2863;
        case 0x286f: goto loc_286f;
        case 0x2873: goto loc_2873;
        case 0x2879: goto loc_2879;
        case 0x287d: goto loc_287d;
        default: break;
    }

loc_2856:
    /* STOP */
    /* 2856 */     gb_stop(ctx);
    /* NOP */
    /* 2858 */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 2859 */     ctx->a = gb_read8(ctx, 0xff00);
    ctx->pc = 0x285b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_285b:
    /* LDH A,($FF00+$00) */
    /* 285b */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH A,($FF00+$00) */
    /* 285d */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH A,($FF00+$00) */
    /* 285f */     ctx->a = gb_read8(ctx, 0xff00);
    ctx->pc = 0x2861;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_2861:
    /* LDH A,($FF00+$00) */
    /* 2861 */     ctx->a = gb_read8(ctx, 0xff00);
    ctx->pc = 0x2863;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2863:
    /* LDH A,($FF00+$00) */
    /* 2863 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH A,($FF00+$00) */
    /* 2865 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH A,($FF00+$00) */
    /* 2867 */     ctx->a = gb_read8(ctx, 0xff00);
    /* SWAP r */
    /* 2869 */     ctx->a = gb_swap(ctx, ctx->a);
    /* CPL */
    /* 286b */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* AND $f0 */
    /* 286c */     gb_and8(ctx, 0xf0);
    /* OR B */
    /* 286e */     gb_or8(ctx, ctx->b);
    ctx->pc = 0x286f;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_286f:
    /* LD C,A */
    /* 286f */     ctx->c = ctx->a;
    /* LDH A,($FF00+$cb) */
    /* 2870 */     ctx->a = gb_read8(ctx, 0xffcb);
    /* XOR C */
    /* 2872 */     gb_xor8(ctx, ctx->c);
    ctx->pc = 0x2873;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_2873:
    /* AND C */
    /* 2873 */     gb_and8(ctx, ctx->c);
    /* LDH ($FF00+$cc),A */
    /* 2874 */     gb_write8(ctx, 0xffcc, ctx->a);
    /* LD A,C */
    /* 2876 */     ctx->a = ctx->c;
    /* LDH ($FF00+$cb),A */
    /* 2877 */     gb_write8(ctx, 0xffcb, ctx->a);
    ctx->pc = 0x2879;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2879:
    /* LD A,$30 */
    /* 2879 */     ctx->a = 0x30;
    /* LDH ($FF00+$00),A */
    /* 287b */     gb_write8(ctx, 0xff00, ctx->a);
    ctx->pc = 0x287d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_287d:
    /* RET */
    /* 287d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 285c */
void func_285c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x285c: goto loc_285c;
        case 0x2861: goto loc_2861;
        case 0x2863: goto loc_2863;
        case 0x286f: goto loc_286f;
        case 0x2873: goto loc_2873;
        case 0x2879: goto loc_2879;
        case 0x287d: goto loc_287d;
        default: break;
    }

loc_285c:
    /* NOP */
    /* 285c */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 285d */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH A,($FF00+$00) */
    /* 285f */     ctx->a = gb_read8(ctx, 0xff00);
    ctx->pc = 0x2861;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2861:
    /* LDH A,($FF00+$00) */
    /* 2861 */     ctx->a = gb_read8(ctx, 0xff00);
    ctx->pc = 0x2863;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2863:
    /* LDH A,($FF00+$00) */
    /* 2863 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH A,($FF00+$00) */
    /* 2865 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH A,($FF00+$00) */
    /* 2867 */     ctx->a = gb_read8(ctx, 0xff00);
    /* SWAP r */
    /* 2869 */     ctx->a = gb_swap(ctx, ctx->a);
    /* CPL */
    /* 286b */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* AND $f0 */
    /* 286c */     gb_and8(ctx, 0xf0);
    /* OR B */
    /* 286e */     gb_or8(ctx, ctx->b);
    ctx->pc = 0x286f;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_286f:
    /* LD C,A */
    /* 286f */     ctx->c = ctx->a;
    /* LDH A,($FF00+$cb) */
    /* 2870 */     ctx->a = gb_read8(ctx, 0xffcb);
    /* XOR C */
    /* 2872 */     gb_xor8(ctx, ctx->c);
    ctx->pc = 0x2873;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_2873:
    /* AND C */
    /* 2873 */     gb_and8(ctx, ctx->c);
    /* LDH ($FF00+$cc),A */
    /* 2874 */     gb_write8(ctx, 0xffcc, ctx->a);
    /* LD A,C */
    /* 2876 */     ctx->a = ctx->c;
    /* LDH ($FF00+$cb),A */
    /* 2877 */     gb_write8(ctx, 0xffcb, ctx->a);
    ctx->pc = 0x2879;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2879:
    /* LD A,$30 */
    /* 2879 */     ctx->a = 0x30;
    /* LDH ($FF00+$00),A */
    /* 287b */     gb_write8(ctx, 0xff00, ctx->a);
    ctx->pc = 0x287d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_287d:
    /* RET */
    /* 287d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 285e */
void func_285e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x285e: goto loc_285e;
        case 0x2861: goto loc_2861;
        case 0x2863: goto loc_2863;
        case 0x286f: goto loc_286f;
        case 0x2873: goto loc_2873;
        case 0x2879: goto loc_2879;
        case 0x287d: goto loc_287d;
        default: break;
    }

loc_285e:
    /* NOP */
    /* 285e */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 285f */     ctx->a = gb_read8(ctx, 0xff00);
    ctx->pc = 0x2861;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2861:
    /* LDH A,($FF00+$00) */
    /* 2861 */     ctx->a = gb_read8(ctx, 0xff00);
    ctx->pc = 0x2863;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2863:
    /* LDH A,($FF00+$00) */
    /* 2863 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH A,($FF00+$00) */
    /* 2865 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH A,($FF00+$00) */
    /* 2867 */     ctx->a = gb_read8(ctx, 0xff00);
    /* SWAP r */
    /* 2869 */     ctx->a = gb_swap(ctx, ctx->a);
    /* CPL */
    /* 286b */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* AND $f0 */
    /* 286c */     gb_and8(ctx, 0xf0);
    /* OR B */
    /* 286e */     gb_or8(ctx, ctx->b);
    ctx->pc = 0x286f;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_286f:
    /* LD C,A */
    /* 286f */     ctx->c = ctx->a;
    /* LDH A,($FF00+$cb) */
    /* 2870 */     ctx->a = gb_read8(ctx, 0xffcb);
    /* XOR C */
    /* 2872 */     gb_xor8(ctx, ctx->c);
    ctx->pc = 0x2873;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_2873:
    /* AND C */
    /* 2873 */     gb_and8(ctx, ctx->c);
    /* LDH ($FF00+$cc),A */
    /* 2874 */     gb_write8(ctx, 0xffcc, ctx->a);
    /* LD A,C */
    /* 2876 */     ctx->a = ctx->c;
    /* LDH ($FF00+$cb),A */
    /* 2877 */     gb_write8(ctx, 0xffcb, ctx->a);
    ctx->pc = 0x2879;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2879:
    /* LD A,$30 */
    /* 2879 */     ctx->a = 0x30;
    /* LDH ($FF00+$00),A */
    /* 287b */     gb_write8(ctx, 0xff00, ctx->a);
    ctx->pc = 0x287d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_287d:
    /* RET */
    /* 287d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 287e */
void func_287e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x287e: goto loc_287e;
        case 0x287f: goto loc_287f;
        case 0x2890: goto loc_2890;
        case 0x2896: goto loc_2896;
        case 0x289a: goto loc_289a;
        case 0x28a4: goto loc_28a4;
        case 0x28a6: goto loc_28a6;
        case 0x28aa: goto loc_28aa;
        case 0x28af: goto loc_28af;
        case 0x28b2: goto loc_28b2;
        default: break;
    }

loc_287e:
    /* PUSH BC */
    /* 287e */     gb_push16(ctx, ctx->bc);
    ctx->pc = 0x287f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_287f:
    /* LDH A,($FF00+$cd) */
    /* 287f */     ctx->a = gb_read8(ctx, 0xffcd);
    /* LD HL,$ff97 */
    /* 2881 */     ctx->hl = 0xff97;
    /* ADD A,(HL) */
    /* 2884 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* AND $f8 */
    /* 2885 */     gb_and8(ctx, 0xf8);
    /* SRL r */
    /* 2887 */     ctx->a = gb_srl(ctx, ctx->a);
    /* SRL r */
    /* 2889 */     ctx->a = gb_srl(ctx, ctx->a);
    /* SRL r */
    /* 288b */     ctx->a = gb_srl(ctx, ctx->a);
    /* LD DE,$0000 */
    /* 288d */     ctx->de = 0x0000;
    ctx->pc = 0x2890;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_2890:
    /* LD E,A */
    /* 2890 */     ctx->e = ctx->a;
    /* LD HL,$9800 */
    /* 2891 */     ctx->hl = 0x9800;
    /* LD B,$20 */
    /* 2894 */     ctx->b = 0x20;
    ctx->pc = 0x2896;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2896:
    /* ADD HL,DE */
    /* 2896 */     gb_add16(ctx, ctx->de);
    /* DEC B */
    /* 2897 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-4 */
    /* 2898 */     if (!ctx->f_z) {
        ctx->pc = 0x2896;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x289a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_289a:
    /* PUSH HL */
    /* 289a */     gb_push16(ctx, ctx->hl);
    /* LDH A,($FF00+$ce) */
    /* 289b */     ctx->a = gb_read8(ctx, 0xffce);
    /* LD HL,$ff96 */
    /* 289d */     ctx->hl = 0xff96;
    /* ADD A,(HL) */
    /* 28a0 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* POP HL */
    /* 28a1 */     ctx->hl = gb_pop16(ctx);
    /* AND $f8 */
    /* 28a2 */     gb_and8(ctx, 0xf8);
    ctx->pc = 0x28a4;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_28a4:
    /* SRL r */
    /* 28a4 */     ctx->a = gb_srl(ctx, ctx->a);
    ctx->pc = 0x28a6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_28a6:
    /* SRL r */
    /* 28a6 */     ctx->a = gb_srl(ctx, ctx->a);
    /* SRL r */
    /* 28a8 */     ctx->a = gb_srl(ctx, ctx->a);
    ctx->pc = 0x28aa;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_28aa:
    /* LD DE,$0000 */
    /* 28aa */     ctx->de = 0x0000;
    /* LD E,A */
    /* 28ad */     ctx->e = ctx->a;
    /* ADD HL,DE */
    /* 28ae */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x28af;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_28af:
    /* LD A,H */
    /* 28af */     ctx->a = ctx->h;
    /* LDH ($FF00+$cf),A */
    /* 28b0 */     gb_write8(ctx, 0xffcf, ctx->a);
    ctx->pc = 0x28b2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_28b2:
    /* LD A,L */
    /* 28b2 */     ctx->a = ctx->l;
    /* LDH ($FF00+$d0),A */
    /* 28b3 */     gb_write8(ctx, 0xffd0, ctx->a);
    /* POP BC */
    /* 28b5 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 28b6 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 288e */
void func_288e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x288e: goto loc_288e;
        case 0x2890: goto loc_2890;
        case 0x2896: goto loc_2896;
        case 0x289a: goto loc_289a;
        case 0x28a4: goto loc_28a4;
        case 0x28a6: goto loc_28a6;
        case 0x28aa: goto loc_28aa;
        case 0x28af: goto loc_28af;
        case 0x28b2: goto loc_28b2;
        default: break;
    }

loc_288e:
    /* NOP */
    /* 288e */     /* NOP */
    /* NOP */
    /* 288f */     /* NOP */
    ctx->pc = 0x2890;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2890:
    /* LD E,A */
    /* 2890 */     ctx->e = ctx->a;
    /* LD HL,$9800 */
    /* 2891 */     ctx->hl = 0x9800;
    /* LD B,$20 */
    /* 2894 */     ctx->b = 0x20;
    ctx->pc = 0x2896;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2896:
    /* ADD HL,DE */
    /* 2896 */     gb_add16(ctx, ctx->de);
    /* DEC B */
    /* 2897 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-4 */
    /* 2898 */     if (!ctx->f_z) {
        ctx->pc = 0x2896;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x289a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_289a:
    /* PUSH HL */
    /* 289a */     gb_push16(ctx, ctx->hl);
    /* LDH A,($FF00+$ce) */
    /* 289b */     ctx->a = gb_read8(ctx, 0xffce);
    /* LD HL,$ff96 */
    /* 289d */     ctx->hl = 0xff96;
    /* ADD A,(HL) */
    /* 28a0 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* POP HL */
    /* 28a1 */     ctx->hl = gb_pop16(ctx);
    /* AND $f8 */
    /* 28a2 */     gb_and8(ctx, 0xf8);
    ctx->pc = 0x28a4;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_28a4:
    /* SRL r */
    /* 28a4 */     ctx->a = gb_srl(ctx, ctx->a);
    ctx->pc = 0x28a6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_28a6:
    /* SRL r */
    /* 28a6 */     ctx->a = gb_srl(ctx, ctx->a);
    /* SRL r */
    /* 28a8 */     ctx->a = gb_srl(ctx, ctx->a);
    ctx->pc = 0x28aa;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_28aa:
    /* LD DE,$0000 */
    /* 28aa */     ctx->de = 0x0000;
    /* LD E,A */
    /* 28ad */     ctx->e = ctx->a;
    /* ADD HL,DE */
    /* 28ae */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x28af;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_28af:
    /* LD A,H */
    /* 28af */     ctx->a = ctx->h;
    /* LDH ($FF00+$cf),A */
    /* 28b0 */     gb_write8(ctx, 0xffcf, ctx->a);
    ctx->pc = 0x28b2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_28b2:
    /* LD A,L */
    /* 28b2 */     ctx->a = ctx->l;
    /* LDH ($FF00+$d0),A */
    /* 28b3 */     gb_write8(ctx, 0xffd0, ctx->a);
    /* POP BC */
    /* 28b5 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 28b6 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 2893 */
void func_2893(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2893: goto loc_2893;
        case 0x2896: goto loc_2896;
        case 0x289a: goto loc_289a;
        case 0x28a4: goto loc_28a4;
        case 0x28a6: goto loc_28a6;
        case 0x28aa: goto loc_28aa;
        case 0x28af: goto loc_28af;
        case 0x28b2: goto loc_28b2;
        default: break;
    }

loc_2893:
    /* SBC A,B */
    /* 2893 */     gb_sbc8(ctx, ctx->b);
    /* LD B,$20 */
    /* 2894 */     ctx->b = 0x20;
    ctx->pc = 0x2896;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2896:
    /* ADD HL,DE */
    /* 2896 */     gb_add16(ctx, ctx->de);
    /* DEC B */
    /* 2897 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-4 */
    /* 2898 */     if (!ctx->f_z) {
        ctx->pc = 0x2896;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x289a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_289a:
    /* PUSH HL */
    /* 289a */     gb_push16(ctx, ctx->hl);
    /* LDH A,($FF00+$ce) */
    /* 289b */     ctx->a = gb_read8(ctx, 0xffce);
    /* LD HL,$ff96 */
    /* 289d */     ctx->hl = 0xff96;
    /* ADD A,(HL) */
    /* 28a0 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* POP HL */
    /* 28a1 */     ctx->hl = gb_pop16(ctx);
    /* AND $f8 */
    /* 28a2 */     gb_and8(ctx, 0xf8);
    ctx->pc = 0x28a4;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_28a4:
    /* SRL r */
    /* 28a4 */     ctx->a = gb_srl(ctx, ctx->a);
    ctx->pc = 0x28a6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_28a6:
    /* SRL r */
    /* 28a6 */     ctx->a = gb_srl(ctx, ctx->a);
    /* SRL r */
    /* 28a8 */     ctx->a = gb_srl(ctx, ctx->a);
    ctx->pc = 0x28aa;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_28aa:
    /* LD DE,$0000 */
    /* 28aa */     ctx->de = 0x0000;
    /* LD E,A */
    /* 28ad */     ctx->e = ctx->a;
    /* ADD HL,DE */
    /* 28ae */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x28af;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_28af:
    /* LD A,H */
    /* 28af */     ctx->a = ctx->h;
    /* LDH ($FF00+$cf),A */
    /* 28b0 */     gb_write8(ctx, 0xffcf, ctx->a);
    ctx->pc = 0x28b2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_28b2:
    /* LD A,L */
    /* 28b2 */     ctx->a = ctx->l;
    /* LDH ($FF00+$d0),A */
    /* 28b3 */     gb_write8(ctx, 0xffd0, ctx->a);
    /* POP BC */
    /* 28b5 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 28b6 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 28:4000 */
void func_28_4000(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4000: goto loc_4000;
        case 0x4003: goto loc_4003;
        case 0x4007: goto loc_4007;
        default: break;
    }

loc_4000:
    /* CALL $4033 */
    /* 28:4000 */     gb_push16(ctx, 0x4003);
    ctx->pc = 0x4033;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4003:
    /* LD A,($db96) */
    /* 28:4003 */     ctx->a = gb_read8(ctx, 0xdb96);
    /* RST $00 */
    /* 28:4006 */     gb_push16(ctx, 0x4007);
    ctx->pc = 0x00;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4007:
    /* AND A */
    /* 28:4007 */     gb_and8(ctx, ctx->a);
    /* LD B,B */
    /* 28:4008 */     ctx->b = ctx->b;
    /* RETI */
    /* 28:4009 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
    /* fallthrough to function */
    func_28_400a(ctx);
    return;
}

/* Function at 28:4001 */
void func_28_4001(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4001: goto loc_4001;
        case 0x4003: goto loc_4003;
        case 0x4007: goto loc_4007;
        default: break;
    }

loc_4001:
    /* INC SP */
    /* 28:4001 */     ctx->sp++;
    /* LD B,B */
    /* 28:4002 */     ctx->b = ctx->b;
    ctx->pc = 0x4003;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4003:
    /* LD A,($db96) */
    /* 28:4003 */     ctx->a = gb_read8(ctx, 0xdb96);
    /* RST $00 */
    /* 28:4006 */     gb_push16(ctx, 0x4007);
    ctx->pc = 0x00;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4007:
    /* AND A */
    /* 28:4007 */     gb_and8(ctx, ctx->a);
    /* LD B,B */
    /* 28:4008 */     ctx->b = ctx->b;
    /* RETI */
    /* 28:4009 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
    /* fallthrough to function */
    func_28_400a(ctx);
    return;
}

/* Function at 28:400a */
void func_28_400a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x400a: goto loc_400a;
        case 0x4055: goto loc_4055;
        case 0x405d: goto loc_405d;
        case 0x4064: goto loc_4064;
        case 0x407b: goto loc_407b;
        case 0x408e: goto loc_408e;
        default: break;
    }

loc_400a:
    /* LD B,B */
    /* 28:400a */     ctx->b = ctx->b;
    /* ADC A,A */
    /* 28:400b */     gb_adc8(ctx, ctx->a);
    /* LD B,B */
    /* 28:400c */     ctx->b = ctx->b;
    /* EI */
    /* 28:400d */     ctx->ime_pending = 1;
    /* LD B,B */
    /* 28:400e */     ctx->b = ctx->b;
    /* SBC A,E */
    /* 28:400f */     gb_sbc8(ctx, ctx->e);
    /* LD B,B */
    /* 28:4010 */     ctx->b = ctx->b;
    /* JR 66 */
    /* 28:4011 */     gb_tick(ctx, 12);
    ctx->pc = 0x4055; return;
loc_4055:
    /* POP DE */
    /* 28:4055 */     ctx->de = gb_pop16(ctx);
    /* LD HL,$402f */
    /* 28:4056 */     ctx->hl = 0x402f;
    /* ADD HL,BC */
    /* 28:4059 */     gb_add16(ctx, ctx->bc);
    /* CP (HL) */
    /* 28:405a */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,7 */
    /* 28:405b */     if (!ctx->f_z) {
        ctx->pc = 0x4064;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x405d;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_405d:
    /* INC C */
    /* 28:405d */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,C */
    /* 28:405e */     ctx->a = ctx->c;
    /* AND $01 */
    /* 28:405f */     gb_and8(ctx, 0x01);
    /* LD ($d1ca),A */
    /* 28:4061 */     gb_write8(ctx, 0xd1ca, ctx->a);
    ctx->pc = 0x4064;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4064:
    /* LD HL,$d1c8 */
    /* 28:4064 */     ctx->hl = 0xd1c8;
    /* INC (HL) */
    /* 28:4067 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 28:4068 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $18 */
    /* 28:4069 */     gb_and8(ctx, 0x18);
    /* LD C,A */
    /* 28:406b */     ctx->c = ctx->a;
    /* SLA r */
    /* 28:406c */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 28:406e */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,C */
    /* 28:4070 */     gb_add8(ctx, ctx->c);
    /* LD C,A */
    /* 28:4071 */     ctx->c = ctx->a;
    /* LD HL,$4dd1 */
    /* 28:4072 */     ctx->hl = 0x4dd1;
    /* ADD HL,BC */
    /* 28:4075 */     gb_add16(ctx, ctx->bc);
    /* LD DE,$c000 */
    /* 28:4076 */     ctx->de = 0xc000;
    /* LD C,$0a */
    /* 28:4079 */     ctx->c = 0x0a;
    ctx->pc = 0x407b;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_407b:
    /* LD A,(HL+) */
    /* 28:407b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 28:407b */     ctx->hl++;
    /* LD (DE),A */
    /* 28:407c */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 28:407d */     ctx->de++;
    /* LD A,($d1c9) */
    /* 28:407e */     ctx->a = gb_read8(ctx, 0xd1c9);
    /* ADD A,(HL) */
    /* 28:4081 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (DE),A */
    /* 28:4082 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC HL */
    /* 28:4083 */     ctx->hl++;
    /* INC DE */
    /* 28:4084 */     ctx->de++;
    /* LD A,(HL+) */
    /* 28:4085 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 28:4085 */     ctx->hl++;
    /* LD (DE),A */
    /* 28:4086 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 28:4087 */     ctx->de++;
    /* LD A,(HL+) */
    /* 28:4088 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 28:4088 */     ctx->hl++;
    /* LD (DE),A */
    /* 28:4089 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 28:408a */     ctx->de++;
    /* DEC C */
    /* 28:408b */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-19 */
    /* 28:408c */     if (!ctx->f_z) {
        ctx->pc = 0x407b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x408e;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
loc_408e:
    /* RET */
    /* 28:408e */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 28:4033 */
void func_28_4033(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4033: goto loc_4033;
        case 0x403a: goto loc_403a;
        case 0x403e: goto loc_403e;
        case 0x4047: goto loc_4047;
        case 0x405d: goto loc_405d;
        case 0x4064: goto loc_4064;
        case 0x407b: goto loc_407b;
        case 0x408e: goto loc_408e;
        default: break;
    }

loc_4033:
    /* LD A,($db96) */
    /* 28:4033 */     ctx->a = gb_read8(ctx, 0xdb96);
    /* CP $0d */
    /* 28:4036 */     gb_cp8(ctx, 0x0d);
    /* JR C,84 */
    /* 28:4038 */     if (ctx->f_c) {
        ctx->pc = 0x408e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x403a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_403a:
    /* CP $11 */
    /* 28:403a */     gb_cp8(ctx, 0x11);
    /* JR NC,80 */
    /* 28:403c */     if (!ctx->f_c) {
        ctx->pc = 0x408e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x403e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_403e:
    /* LD B,$00 */
    /* 28:403e */     ctx->b = 0x00;
    /* LD A,($d1c8) */
    /* 28:4040 */     ctx->a = gb_read8(ctx, 0xd1c8);
    /* AND $01 */
    /* 28:4043 */     gb_and8(ctx, 0x01);
    /* JR NZ,29 */
    /* 28:4045 */     if (!ctx->f_z) {
        ctx->pc = 0x4064;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4047;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4047:
    /* LD A,($d1ca) */
    /* 28:4047 */     ctx->a = gb_read8(ctx, 0xd1ca);
    /* LD C,A */
    /* 28:404a */     ctx->c = ctx->a;
    /* LD HL,$4031 */
    /* 28:404b */     ctx->hl = 0x4031;
    /* ADD HL,BC */
    /* 28:404e */     gb_add16(ctx, ctx->bc);
    /* LD A,($d1c9) */
    /* 28:404f */     ctx->a = gb_read8(ctx, 0xd1c9);
    /* ADD A,(HL) */
    /* 28:4052 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD ($d1c9),A */
    /* 28:4053 */     gb_write8(ctx, 0xd1c9, ctx->a);
    /* LD HL,$402f */
    /* 28:4056 */     ctx->hl = 0x402f;
    /* ADD HL,BC */
    /* 28:4059 */     gb_add16(ctx, ctx->bc);
    /* CP (HL) */
    /* 28:405a */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,7 */
    /* 28:405b */     if (!ctx->f_z) {
        ctx->pc = 0x4064;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x405d;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_405d:
    /* INC C */
    /* 28:405d */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,C */
    /* 28:405e */     ctx->a = ctx->c;
    /* AND $01 */
    /* 28:405f */     gb_and8(ctx, 0x01);
    /* LD ($d1ca),A */
    /* 28:4061 */     gb_write8(ctx, 0xd1ca, ctx->a);
    ctx->pc = 0x4064;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4064:
    /* LD HL,$d1c8 */
    /* 28:4064 */     ctx->hl = 0xd1c8;
    /* INC (HL) */
    /* 28:4067 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 28:4068 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $18 */
    /* 28:4069 */     gb_and8(ctx, 0x18);
    /* LD C,A */
    /* 28:406b */     ctx->c = ctx->a;
    /* SLA r */
    /* 28:406c */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 28:406e */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,C */
    /* 28:4070 */     gb_add8(ctx, ctx->c);
    /* LD C,A */
    /* 28:4071 */     ctx->c = ctx->a;
    /* LD HL,$4dd1 */
    /* 28:4072 */     ctx->hl = 0x4dd1;
    /* ADD HL,BC */
    /* 28:4075 */     gb_add16(ctx, ctx->bc);
    /* LD DE,$c000 */
    /* 28:4076 */     ctx->de = 0xc000;
    /* LD C,$0a */
    /* 28:4079 */     ctx->c = 0x0a;
    ctx->pc = 0x407b;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_407b:
    /* LD A,(HL+) */
    /* 28:407b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 28:407b */     ctx->hl++;
    /* LD (DE),A */
    /* 28:407c */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 28:407d */     ctx->de++;
    /* LD A,($d1c9) */
    /* 28:407e */     ctx->a = gb_read8(ctx, 0xd1c9);
    /* ADD A,(HL) */
    /* 28:4081 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (DE),A */
    /* 28:4082 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC HL */
    /* 28:4083 */     ctx->hl++;
    /* INC DE */
    /* 28:4084 */     ctx->de++;
    /* LD A,(HL+) */
    /* 28:4085 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 28:4085 */     ctx->hl++;
    /* LD (DE),A */
    /* 28:4086 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 28:4087 */     ctx->de++;
    /* LD A,(HL+) */
    /* 28:4088 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 28:4088 */     ctx->hl++;
    /* LD (DE),A */
    /* 28:4089 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 28:408a */     ctx->de++;
    /* DEC C */
    /* 28:408b */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-19 */
    /* 28:408c */     if (!ctx->f_z) {
        ctx->pc = 0x407b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x408e;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
loc_408e:
    /* RET */
    /* 28:408e */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 28:4037 */
void func_28_4037(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4037: goto loc_4037;
        case 0x403a: goto loc_403a;
        case 0x403e: goto loc_403e;
        case 0x4047: goto loc_4047;
        case 0x405d: goto loc_405d;
        case 0x4064: goto loc_4064;
        case 0x407b: goto loc_407b;
        case 0x408e: goto loc_408e;
        default: break;
    }

loc_4037:
    /* DEC C */
    /* 28:4037 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR C,84 */
    /* 28:4038 */     if (ctx->f_c) {
        ctx->pc = 0x408e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x403a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_403a:
    /* CP $11 */
    /* 28:403a */     gb_cp8(ctx, 0x11);
    /* JR NC,80 */
    /* 28:403c */     if (!ctx->f_c) {
        ctx->pc = 0x408e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x403e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_403e:
    /* LD B,$00 */
    /* 28:403e */     ctx->b = 0x00;
    /* LD A,($d1c8) */
    /* 28:4040 */     ctx->a = gb_read8(ctx, 0xd1c8);
    /* AND $01 */
    /* 28:4043 */     gb_and8(ctx, 0x01);
    /* JR NZ,29 */
    /* 28:4045 */     if (!ctx->f_z) {
        ctx->pc = 0x4064;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4047;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4047:
    /* LD A,($d1ca) */
    /* 28:4047 */     ctx->a = gb_read8(ctx, 0xd1ca);
    /* LD C,A */
    /* 28:404a */     ctx->c = ctx->a;
    /* LD HL,$4031 */
    /* 28:404b */     ctx->hl = 0x4031;
    /* ADD HL,BC */
    /* 28:404e */     gb_add16(ctx, ctx->bc);
    /* LD A,($d1c9) */
    /* 28:404f */     ctx->a = gb_read8(ctx, 0xd1c9);
    /* ADD A,(HL) */
    /* 28:4052 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD ($d1c9),A */
    /* 28:4053 */     gb_write8(ctx, 0xd1c9, ctx->a);
    /* LD HL,$402f */
    /* 28:4056 */     ctx->hl = 0x402f;
    /* ADD HL,BC */
    /* 28:4059 */     gb_add16(ctx, ctx->bc);
    /* CP (HL) */
    /* 28:405a */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,7 */
    /* 28:405b */     if (!ctx->f_z) {
        ctx->pc = 0x4064;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x405d;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_405d:
    /* INC C */
    /* 28:405d */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,C */
    /* 28:405e */     ctx->a = ctx->c;
    /* AND $01 */
    /* 28:405f */     gb_and8(ctx, 0x01);
    /* LD ($d1ca),A */
    /* 28:4061 */     gb_write8(ctx, 0xd1ca, ctx->a);
    ctx->pc = 0x4064;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4064:
    /* LD HL,$d1c8 */
    /* 28:4064 */     ctx->hl = 0xd1c8;
    /* INC (HL) */
    /* 28:4067 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 28:4068 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $18 */
    /* 28:4069 */     gb_and8(ctx, 0x18);
    /* LD C,A */
    /* 28:406b */     ctx->c = ctx->a;
    /* SLA r */
    /* 28:406c */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 28:406e */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,C */
    /* 28:4070 */     gb_add8(ctx, ctx->c);
    /* LD C,A */
    /* 28:4071 */     ctx->c = ctx->a;
    /* LD HL,$4dd1 */
    /* 28:4072 */     ctx->hl = 0x4dd1;
    /* ADD HL,BC */
    /* 28:4075 */     gb_add16(ctx, ctx->bc);
    /* LD DE,$c000 */
    /* 28:4076 */     ctx->de = 0xc000;
    /* LD C,$0a */
    /* 28:4079 */     ctx->c = 0x0a;
    ctx->pc = 0x407b;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_407b:
    /* LD A,(HL+) */
    /* 28:407b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 28:407b */     ctx->hl++;
    /* LD (DE),A */
    /* 28:407c */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 28:407d */     ctx->de++;
    /* LD A,($d1c9) */
    /* 28:407e */     ctx->a = gb_read8(ctx, 0xd1c9);
    /* ADD A,(HL) */
    /* 28:4081 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (DE),A */
    /* 28:4082 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC HL */
    /* 28:4083 */     ctx->hl++;
    /* INC DE */
    /* 28:4084 */     ctx->de++;
    /* LD A,(HL+) */
    /* 28:4085 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 28:4085 */     ctx->hl++;
    /* LD (DE),A */
    /* 28:4086 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 28:4087 */     ctx->de++;
    /* LD A,(HL+) */
    /* 28:4088 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 28:4088 */     ctx->hl++;
    /* LD (DE),A */
    /* 28:4089 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 28:408a */     ctx->de++;
    /* DEC C */
    /* 28:408b */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-19 */
    /* 28:408c */     if (!ctx->f_z) {
        ctx->pc = 0x407b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x408e;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
loc_408e:
    /* RET */
    /* 28:408e */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 28:408f */
void func_28_408f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x408f: goto loc_408f;
        case 0x4092: goto loc_4092;
        case 0x4098: goto loc_4098;
        case 0x44db: goto loc_44db;
        default: break;
    }

loc_408f:
    /* CALL $1a1d */
    /* 28:408f */     gb_push16(ctx, 0x4092);
    ctx->pc = 0x1a1d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4092:
    /* LD A,($c16b) */
    /* 28:4092 */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 28:4095 */     gb_cp8(ctx, 0x04);
    /* RET NZ */
    /* 28:4097 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4098;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4098:
    /* JP $44db */
    /* 28:4098 */     gb_tick(ctx, 16);
    ctx->pc = 0x44db; return;
loc_44db:
    /* LD HL,$db96 */
    /* 28:44db */     ctx->hl = 0xdb96;
    /* INC (HL) */
    /* 28:44de */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 28:44df */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 28:409b */
void func_28_409b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x409b: goto loc_409b;
        case 0x409e: goto loc_409e;
        case 0x40a4: goto loc_40a4;
        case 0x44db: goto loc_44db;
        default: break;
    }

loc_409b:
    /* CALL $1a34 */
    /* 28:409b */     gb_push16(ctx, 0x409e);
    ctx->pc = 0x1a34;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_409e:
    /* LD A,($c16b) */
    /* 28:409e */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 28:40a1 */     gb_cp8(ctx, 0x04);
    /* RET NZ */
    /* 28:40a3 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x40a4;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_40a4:
    /* JP $44db */
    /* 28:40a4 */     gb_tick(ctx, 16);
    ctx->pc = 0x44db; return;
loc_44db:
    /* LD HL,$db96 */
    /* 28:44db */     ctx->hl = 0xdb96;
    /* INC (HL) */
    /* 28:44de */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 28:44df */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 28:40a7 */
void func_28_40a7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x40a7: goto loc_40a7;
        case 0x40ad: goto loc_40ad;
        case 0x40b4: goto loc_40b4;
        case 0x40d2: goto loc_40d2;
        case 0x44db: goto loc_44db;
        default: break;
    }

loc_40a7:
    /* LD BC,$006b */
    /* 28:40a7 */     ctx->bc = 0x006b;
    /* LD HL,$d168 */
    /* 28:40aa */     ctx->hl = 0xd168;
    ctx->pc = 0x40ad;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_40ad:
    /* XOR A */
    /* 28:40ad */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 28:40ae */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 28:40ae */     ctx->hl++;
    /* DEC BC */
    /* 28:40af */     ctx->bc--;
    /* LD A,C */
    /* 28:40b0 */     ctx->a = ctx->c;
    /* OR B */
    /* 28:40b1 */     gb_or8(ctx, ctx->b);
    /* JR NZ,-7 */
    /* 28:40b2 */     if (!ctx->f_z) {
        ctx->pc = 0x40ad;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x40b4;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_40b4:
    /* LD HL,$4241 */
    /* 28:40b4 */     ctx->hl = 0x4241;
    /* LD A,(HL) */
    /* 28:40b7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($d1cd),A */
    /* 28:40b8 */     gb_write8(ctx, 0xd1cd, ctx->a);
    /* LD HL,$424d */
    /* 28:40bb */     ctx->hl = 0x424d;
    /* LD A,(HL) */
    /* 28:40be */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($d1ce),A */
    /* 28:40bf */     gb_write8(ctx, 0xd1ce, ctx->a);
    /* LD A,$01 */
    /* 28:40c2 */     ctx->a = 0x01;
    /* LD ($d1d1),A */
    /* 28:40c4 */     gb_write8(ctx, 0xd1d1, ctx->a);
    /* LD A,$03 */
    /* 28:40c7 */     ctx->a = 0x03;
    /* LDH ($FF00+$a9),A */
    /* 28:40c9 */     gb_write8(ctx, 0xffa9, ctx->a);
    /* LD A,$30 */
    /* 28:40cb */     ctx->a = 0x30;
    /* LDH ($FF00+$aa),A */
    /* 28:40cd */     gb_write8(ctx, 0xffaa, ctx->a);
    /* CALL $47cb */
    /* 28:40cf */     gb_push16(ctx, 0x40d2);
    ctx->pc = 0x47cb;
    gb_tick(ctx, 160);
    if (ctx->stopped) return;
    return;
loc_40d2:
    /* LD A,$09 */
    /* 28:40d2 */     ctx->a = 0x09;
    /* LDH ($FF00+$ff),A */
    /* 28:40d4 */     gb_write8(ctx, 0xffff, ctx->a);
    /* JP $44db */
    /* 28:40d6 */     gb_tick(ctx, 16);
    ctx->pc = 0x44db; return;
loc_44db:
    /* LD HL,$db96 */
    /* 28:44db */     ctx->hl = 0xdb96;
    /* INC (HL) */
    /* 28:44de */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 28:44df */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 28:40d9 */
void func_28_40d9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x40d9: goto loc_40d9;
        case 0x40e0: goto loc_40e0;
        case 0x44db: goto loc_44db;
        default: break;
    }

loc_40d9:
    /* XOR A */
    /* 28:40d9 */     gb_xor8(ctx, ctx->a);
    /* LD ($c16b),A */
    /* 28:40da */     gb_write8(ctx, 0xc16b, ctx->a);
    /* CALL $45cd */
    /* 28:40dd */     gb_push16(ctx, 0x40e0);
    ctx->pc = 0x45cd;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_40e0:
    /* JP $44db */
    /* 28:40e0 */     gb_tick(ctx, 16);
    ctx->pc = 0x44db; return;
loc_44db:
    /* LD HL,$db96 */
    /* 28:44db */     ctx->hl = 0xdb96;
    /* INC (HL) */
    /* 28:44de */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 28:44df */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 28:40f8 */
void func_28_40f8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x40f8: goto loc_40f8;
        case 0x40fe: goto loc_40fe;
        case 0x410c: goto loc_410c;
        case 0x4111: goto loc_4111;
        case 0x411d: goto loc_411d;
        case 0x4122: goto loc_4122;
        case 0x412e: goto loc_412e;
        case 0x413c: goto loc_413c;
        case 0x414a: goto loc_414a;
        case 0x4156: goto loc_4156;
        case 0x4159: goto loc_4159;
        case 0x415c: goto loc_415c;
        case 0x4168: goto loc_4168;
        case 0x44db: goto loc_44db;
        default: break;
    }

loc_40f8:
    /* SBC A,C */
    /* 28:40f8 */     gb_sbc8(ctx, ctx->c);
    /* LDH A,($FF00+$99) */
    /* 28:40f9 */     ctx->a = gb_read8(ctx, 0xff99);
    /* CALL $28c6 */
    /* 28:40fb */     gb_push16(ctx, 0x40fe);
    ctx->pc = 0x28c6;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_40fe:
    /* LD A,$35 */
    /* 28:40fe */     ctx->a = 0x35;
    /* LD BC,$0200 */
    /* 28:4100 */     ctx->bc = 0x0200;
    /* LD HL,$5700 */
    /* 28:4103 */     ctx->hl = 0x5700;
    /* LD DE,$9000 */
    /* 28:4106 */     ctx->de = 0x9000;
    /* CALL $0b59 */
    /* 28:4109 */     gb_push16(ctx, 0x410c);
    ctx->pc = 0xb59;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_410c:
    /* LD A,$0c */
    /* 28:410c */     ctx->a = 0x0c;
    /* CALL $0b07 */
    /* 28:410e */     gb_push16(ctx, 0x4111);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4111:
    /* LD BC,$0040 */
    /* 28:4111 */     ctx->bc = 0x0040;
    /* LD HL,$57c0 */
    /* 28:4114 */     ctx->hl = 0x57c0;
    /* LD DE,$97c0 */
    /* 28:4117 */     ctx->de = 0x97c0;
    /* CALL $0b59 */
    /* 28:411a */     gb_push16(ctx, 0x411d);
    ctx->pc = 0xb59;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_411d:
    /* LD A,$0c */
    /* 28:411d */     ctx->a = 0x0c;
    /* CALL $0b07 */
    /* 28:411f */     gb_push16(ctx, 0x4122);
    ctx->pc = 0xb07;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4122:
    /* LD BC,$0300 */
    /* 28:4122 */     ctx->bc = 0x0300;
    /* LD HL,$4a00 */
    /* 28:4125 */     ctx->hl = 0x4a00;
    /* LD DE,$8a00 */
    /* 28:4128 */     ctx->de = 0x8a00;
    /* CALL $0b59 */
    /* 28:412b */     gb_push16(ctx, 0x412e);
    ctx->pc = 0xb59;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_412e:
    /* LD A,$35 */
    /* 28:412e */     ctx->a = 0x35;
    /* LD BC,$0200 */
    /* 28:4130 */     ctx->bc = 0x0200;
    /* LD HL,$6b00 */
    /* 28:4133 */     ctx->hl = 0x6b00;
    /* LD DE,$8d00 */
    /* 28:4136 */     ctx->de = 0x8d00;
    /* CALL $0b59 */
    /* 28:4139 */     gb_push16(ctx, 0x413c);
    ctx->pc = 0xb59;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_413c:
    /* LD A,$35 */
    /* 28:413c */     ctx->a = 0x35;
    /* LD BC,$0500 */
    /* 28:413e */     ctx->bc = 0x0500;
    /* LD HL,$5200 */
    /* 28:4141 */     ctx->hl = 0x5200;
    /* LD DE,$8000 */
    /* 28:4144 */     ctx->de = 0x8000;
    /* CALL $0b59 */
    /* 28:4147 */     gb_push16(ctx, 0x414a);
    ctx->pc = 0xb59;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_414a:
    /* LD A,$28 */
    /* 28:414a */     ctx->a = 0x28;
    /* LDH ($FF00+$e6),A */
    /* 28:414c */     gb_write8(ctx, 0xffe6, ctx->a);
    /* LD A,$28 */
    /* 28:414e */     ctx->a = 0x28;
    /* LD HL,$79e0 */
    /* 28:4150 */     ctx->hl = 0x79e0;
    /* CALL $0b65 */
    /* 28:4153 */     gb_push16(ctx, 0x4156);
    ctx->pc = 0xb65;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_4156:
    /* CALL $4185 */
    /* 28:4156 */     gb_push16(ctx, 0x4159);
    ctx->pc = 0x4185;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4159:
    /* CALL $41fc */
    /* 28:4159 */     gb_push16(ctx, 0x415c);
    ctx->pc = 0x41fc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_415c:
    /* LD BC,$0080 */
    /* 28:415c */     ctx->bc = 0x0080;
    /* LD HL,$7cb0 */
    /* 28:415f */     ctx->hl = 0x7cb0;
    /* LD DE,$dc10 */
    /* 28:4162 */     ctx->de = 0xdc10;
    /* CALL $4176 */
    /* 28:4165 */     gb_push16(ctx, 0x4168);
    ctx->pc = 0x4176;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_4168:
    /* LD A,$c7 */
    /* 28:4168 */     ctx->a = 0xc7;
    /* LD ($d6fd),A */
    /* 28:416a */     gb_write8(ctx, 0xd6fd, ctx->a);
    /* LDH ($FF00+$40),A */
    /* 28:416d */     gb_write8(ctx, 0xff40, ctx->a);
    /* XOR A */
    /* 28:416f */     gb_xor8(ctx, ctx->a);
    /* LD ($c16b),A */
    /* 28:4170 */     gb_write8(ctx, 0xc16b, ctx->a);
    /* JP $44db */
    /* 28:4173 */     gb_tick(ctx, 16);
    ctx->pc = 0x44db; return;
loc_44db:
    /* LD HL,$db96 */
    /* 28:44db */     ctx->hl = 0xdb96;
    /* INC (HL) */
    /* 28:44de */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 28:44df */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 28:4140 */
void func_28_4140(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4140: goto loc_4140;
        case 0x414a: goto loc_414a;
        case 0x4156: goto loc_4156;
        case 0x4159: goto loc_4159;
        case 0x415c: goto loc_415c;
        case 0x4168: goto loc_4168;
        case 0x44db: goto loc_44db;
        default: break;
    }

loc_4140:
    /* DEC B */
    /* 28:4140 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD HL,$5200 */
    /* 28:4141 */     ctx->hl = 0x5200;
    /* LD DE,$8000 */
    /* 28:4144 */     ctx->de = 0x8000;
    /* CALL $0b59 */
    /* 28:4147 */     gb_push16(ctx, 0x414a);
    ctx->pc = 0xb59;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_414a:
    /* LD A,$28 */
    /* 28:414a */     ctx->a = 0x28;
    /* LDH ($FF00+$e6),A */
    /* 28:414c */     gb_write8(ctx, 0xffe6, ctx->a);
    /* LD A,$28 */
    /* 28:414e */     ctx->a = 0x28;
    /* LD HL,$79e0 */
    /* 28:4150 */     ctx->hl = 0x79e0;
    /* CALL $0b65 */
    /* 28:4153 */     gb_push16(ctx, 0x4156);
    ctx->pc = 0xb65;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_4156:
    /* CALL $4185 */
    /* 28:4156 */     gb_push16(ctx, 0x4159);
    ctx->pc = 0x4185;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4159:
    /* CALL $41fc */
    /* 28:4159 */     gb_push16(ctx, 0x415c);
    ctx->pc = 0x41fc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_415c:
    /* LD BC,$0080 */
    /* 28:415c */     ctx->bc = 0x0080;
    /* LD HL,$7cb0 */
    /* 28:415f */     ctx->hl = 0x7cb0;
    /* LD DE,$dc10 */
    /* 28:4162 */     ctx->de = 0xdc10;
    /* CALL $4176 */
    /* 28:4165 */     gb_push16(ctx, 0x4168);
    ctx->pc = 0x4176;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_4168:
    /* LD A,$c7 */
    /* 28:4168 */     ctx->a = 0xc7;
    /* LD ($d6fd),A */
    /* 28:416a */     gb_write8(ctx, 0xd6fd, ctx->a);
    /* LDH ($FF00+$40),A */
    /* 28:416d */     gb_write8(ctx, 0xff40, ctx->a);
    /* XOR A */
    /* 28:416f */     gb_xor8(ctx, ctx->a);
    /* LD ($c16b),A */
    /* 28:4170 */     gb_write8(ctx, 0xc16b, ctx->a);
    /* JP $44db */
    /* 28:4173 */     gb_tick(ctx, 16);
    ctx->pc = 0x44db; return;
loc_44db:
    /* LD HL,$db96 */
    /* 28:44db */     ctx->hl = 0xdb96;
    /* INC (HL) */
    /* 28:44de */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 28:44df */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 28:4176 */
void func_28_4176(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4176: goto loc_4176;
        case 0x417a: goto loc_417a;
        case 0x4181: goto loc_4181;
        default: break;
    }

loc_4176:
    /* LDH A,($FF00+$fe) */
    /* 28:4176 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 28:4178 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 28:4179 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x417a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_417a:
    /* LD A,$02 */
    /* 28:417a */     ctx->a = 0x02;
    /* LDH ($FF00+$70),A */
    /* 28:417c */     gb_write8(ctx, 0xff70, ctx->a);
    /* CALL $290b */
    /* 28:417e */     gb_push16(ctx, 0x4181);
    ctx->pc = 0x290b;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4181:
    /* XOR A */
    /* 28:4181 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 28:4182 */     gb_write8(ctx, 0xff70, ctx->a);
    /* RET */
    /* 28:4184 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 28:4185 */
void func_28_4185(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4185: goto loc_4185;
        case 0x418b: goto loc_418b;
        case 0x4195: goto loc_4195;
        case 0x4198: goto loc_4198;
        case 0x41a0: goto loc_41a0;
        case 0x41ac: goto loc_41ac;
        case 0x41dc: goto loc_41dc;
        case 0x41f5: goto loc_41f5;
        case 0x41fb: goto loc_41fb;
        default: break;
    }

loc_4185:
    /* LD A,($0005) */
    /* 28:4185 */     ctx->a = gb_read8(ctx, 0x0005);
    /* AND A */
    /* 28:4188 */     gb_and8(ctx, ctx->a);
    /* JR Z,10 */
    /* 28:4189 */     if (ctx->f_z) {
        ctx->pc = 0x4195;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x418b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_418b:
    /* LD A,$ff */
    /* 28:418b */     ctx->a = 0xff;
    /* LD ($dc0c),A */
    /* 28:418d */     gb_write8(ctx, 0xdc0c, ctx->a);
    /* LD A,$0f */
    /* 28:4190 */     ctx->a = 0x0f;
    /* LD ($dc0d),A */
    /* 28:4192 */     gb_write8(ctx, 0xdc0d, ctx->a);
    ctx->pc = 0x4195;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4195:
    /* LD BC,$0001 */
    /* 28:4195 */     ctx->bc = 0x0001;
    ctx->pc = 0x4198;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4198:
    /* LD HL,$4265 */
    /* 28:4198 */     ctx->hl = 0x4265;
    /* ADD HL,BC */
    /* 28:419b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 28:419c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 28:419d */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 28:419e */     ctx->d = 0x00;
    ctx->pc = 0x41a0;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_41a0:
    /* LD HL,$dc0c */
    /* 28:41a0 */     ctx->hl = 0xdc0c;
    /* ADD HL,DE */
    /* 28:41a3 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 28:41a4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$4259 */
    /* 28:41a5 */     ctx->hl = 0x4259;
    /* ADD HL,BC */
    /* 28:41a8 */     gb_add16(ctx, ctx->bc);
    /* AND (HL) */
    /* 28:41a9 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* JR Z,73 */
    /* 28:41aa */     if (ctx->f_z) {
        ctx->pc = 0x41f5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x41ac;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_41ac:
    /* LD D,$00 */
    /* 28:41ac */     ctx->d = 0x00;
    /* LD HL,$40e3 */
    /* 28:41ae */     ctx->hl = 0x40e3;
    /* LD A,C */
    /* 28:41b1 */     ctx->a = ctx->c;
    /* SLA r */
    /* 28:41b2 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 28:41b4 */     ctx->e = ctx->a;
    /* ADD HL,DE */
    /* 28:41b5 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 28:41b6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 28:41b6 */     ctx->hl++;
    /* LD E,A */
    /* 28:41b7 */     ctx->e = ctx->a;
    /* LD A,(HL) */
    /* 28:41b8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD H,A */
    /* 28:41b9 */     ctx->h = ctx->a;
    /* LD L,E */
    /* 28:41ba */     ctx->l = ctx->e;
    /* PUSH HL */
    /* 28:41bb */     gb_push16(ctx, ctx->hl);
    /* LD A,$02 */
    /* 28:41bc */     ctx->a = 0x02;
    /* LD (HL+),A */
    /* 28:41be */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 28:41be */     ctx->hl++;
    /* LD A,$03 */
    /* 28:41bf */     ctx->a = 0x03;
    /* LD (HL+),A */
    /* 28:41c1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 28:41c1 */     ctx->hl++;
    /* LD A,$04 */
    /* 28:41c2 */     ctx->a = 0x04;
    /* LD (HL),A */
    /* 28:41c4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,L */
    /* 28:41c5 */     ctx->a = ctx->l;
    /* ADD A,$1e */
    /* 28:41c6 */     gb_add8(ctx, 0x1e);
    /* LD L,A */
    /* 28:41c8 */     ctx->l = ctx->a;
    /* LD A,H */
    /* 28:41c9 */     ctx->a = ctx->h;
    /* ADC A,$00 */
    /* 28:41ca */     gb_adc8(ctx, 0x00);
    /* LD H,A */
    /* 28:41cc */     ctx->h = ctx->a;
    /* LD A,$0a */
    /* 28:41cd */     ctx->a = 0x0a;
    /* LD (HL+),A */
    /* 28:41cf */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 28:41cf */     ctx->hl++;
    /* LD A,$0b */
    /* 28:41d0 */     ctx->a = 0x0b;
    /* LD (HL+),A */
    /* 28:41d2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 28:41d2 */     ctx->hl++;
    /* LD A,$0c */
    /* 28:41d3 */     ctx->a = 0x0c;
    /* LD (HL),A */
    /* 28:41d5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP HL */
    /* 28:41d6 */     ctx->hl = gb_pop16(ctx);
    /* LDH A,($FF00+$fe) */
    /* 28:41d7 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 28:41d9 */     gb_and8(ctx, ctx->a);
    /* JR Z,25 */
    /* 28:41da */     if (ctx->f_z) {
        ctx->pc = 0x41f5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x41dc;
    gb_tick(ctx, 252);
    if (ctx->stopped) return;
loc_41dc:
    /* LD A,$01 */
    /* 28:41dc */     ctx->a = 0x01;
    /* LDH ($FF00+$4f),A */
    /* 28:41de */     gb_write8(ctx, 0xff4f, ctx->a);
    /* LD A,$02 */
    /* 28:41e0 */     ctx->a = 0x02;
    /* LD (HL+),A */
    /* 28:41e2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 28:41e2 */     ctx->hl++;
    /* LD (HL+),A */
    /* 28:41e3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 28:41e3 */     ctx->hl++;
    /* LD (HL),A */
    /* 28:41e4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,L */
    /* 28:41e5 */     ctx->a = ctx->l;
    /* ADD A,$1e */
    /* 28:41e6 */     gb_add8(ctx, 0x1e);
    /* LD L,A */
    /* 28:41e8 */     ctx->l = ctx->a;
    /* LD A,H */
    /* 28:41e9 */     ctx->a = ctx->h;
    /* ADC A,$00 */
    /* 28:41ea */     gb_adc8(ctx, 0x00);
    /* LD H,A */
    /* 28:41ec */     ctx->h = ctx->a;
    /* LD A,$02 */
    /* 28:41ed */     ctx->a = 0x02;
    /* LD (HL+),A */
    /* 28:41ef */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 28:41ef */     ctx->hl++;
    /* LD (HL+),A */
    /* 28:41f0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 28:41f0 */     ctx->hl++;
    /* LD (HL),A */
    /* 28:41f1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* XOR A */
    /* 28:41f2 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$4f),A */
    /* 28:41f3 */     gb_write8(ctx, 0xff4f, ctx->a);
    ctx->pc = 0x41f5;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
loc_41f5:
    /* INC C */
    /* 28:41f5 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,C */
    /* 28:41f6 */     ctx->a = ctx->c;
    /* CP $0c */
    /* 28:41f7 */     gb_cp8(ctx, 0x0c);
    /* JR NZ,-99 */
    /* 28:41f9 */     if (!ctx->f_z) {
        ctx->pc = 0x4198;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41fb;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_41fb:
    /* RET */
    /* 28:41fb */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 28:41fc */
void func_28_41fc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x41fc: goto loc_41fc;
        case 0x4201: goto loc_4201;
        case 0x4206: goto loc_4206;
        case 0x420f: goto loc_420f;
        case 0x4213: goto loc_4213;
        default: break;
    }

loc_41fc:
    /* LD A,($d1d1) */
    /* 28:41fc */     ctx->a = gb_read8(ctx, 0xd1d1);
    /* AND A */
    /* 28:41ff */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 28:4200 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4201;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4201:
    /* LD HL,$9822 */
    /* 28:4201 */     ctx->hl = 0x9822;
    /* LD D,$7e */
    /* 28:4204 */     ctx->d = 0x7e;
    ctx->pc = 0x4206;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4206:
    /* LD A,D */
    /* 28:4206 */     ctx->a = ctx->d;
    /* LD (HL+),A */
    /* 28:4207 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 28:4207 */     ctx->hl++;
    /* LD A,L */
    /* 28:4208 */     ctx->a = ctx->l;
    /* AND $1f */
    /* 28:4209 */     gb_and8(ctx, 0x1f);
    /* CP $12 */
    /* 28:420b */     gb_cp8(ctx, 0x12);
    /* JR NZ,-9 */
    /* 28:420d */     if (!ctx->f_z) {
        ctx->pc = 0x4206;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x420f;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_420f:
    /* LD A,L */
    /* 28:420f */     ctx->a = ctx->l;
    /* CP $92 */
    /* 28:4210 */     gb_cp8(ctx, 0x92);
    /* RET Z */
    /* 28:4212 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4213;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4213:
    /* ADD A,$10 */
    /* 28:4213 */     gb_add8(ctx, 0x10);
    /* LD L,A */
    /* 28:4215 */     ctx->l = ctx->a;
    /* JR -18 */
    /* 28:4216 */     gb_tick(ctx, 12);
    ctx->pc = 0x4206; return;
}

/* Function at 28:4218 */
void func_28_4218(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4218: goto loc_4218;
        case 0x421e: goto loc_421e;
        case 0x422a: goto loc_422a;
        case 0x422f: goto loc_422f;
        case 0x44db: goto loc_44db;
        default: break;
    }

loc_4218:
    /* LD A,($d1d1) */
    /* 28:4218 */     ctx->a = gb_read8(ctx, 0xd1d1);
    /* AND A */
    /* 28:421b */     gb_and8(ctx, ctx->a);
    /* JR Z,17 */
    /* 28:421c */     if (ctx->f_z) {
        ctx->pc = 0x422f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x421e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_421e:
    /* XOR A */
    /* 28:421e */     gb_xor8(ctx, ctx->a);
    /* LD ($d1d1),A */
    /* 28:421f */     gb_write8(ctx, 0xd1d1, ctx->a);
    /* LD A,$2c */
    /* 28:4222 */     ctx->a = 0x2c;
    /* LD ($c173),A */
    /* 28:4224 */     gb_write8(ctx, 0xc173, ctx->a);
    /* CALL $2373 */
    /* 28:4227 */     gb_push16(ctx, 0x422a);
    ctx->pc = 0x2373;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_422a:
    /* LD A,$01 */
    /* 28:422a */     ctx->a = 0x01;
    /* LD ($c19f),A */
    /* 28:422c */     gb_write8(ctx, 0xc19f, ctx->a);
    ctx->pc = 0x422f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_422f:
    /* JP $44db */
    /* 28:422f */     gb_tick(ctx, 16);
    ctx->pc = 0x44db; return;
loc_44db:
    /* LD HL,$db96 */
    /* 28:44db */     ctx->hl = 0xdb96;
    /* INC (HL) */
    /* 28:44de */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 28:44df */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 28:4232 */
void func_28_4232(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4232: goto loc_4232;
        case 0x4237: goto loc_4237;
        case 0x423a: goto loc_423a;
        case 0x423d: goto loc_423d;
        case 0x4240: goto loc_4240;
        default: break;
    }

loc_4232:
    /* LD A,($c19f) */
    /* 28:4232 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 28:4235 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 28:4236 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4237;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4237:
    /* CALL $427d */
    /* 28:4237 */     gb_push16(ctx, 0x423a);
    ctx->pc = 0x427d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_423a:
    /* CALL $433a */
    /* 28:423a */     gb_push16(ctx, 0x423d);
    ctx->pc = 0x433a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_423d:
    /* CALL $4385 */
    /* 28:423d */     gb_push16(ctx, 0x4240);
    ctx->pc = 0x4385;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4240:
    /* RET */
    /* 28:4240 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 28:426b */
void func_28_426b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x426b: goto loc_426b;
        case 0x427d: goto loc_427d;
        case 0x4282: goto loc_4282;
        case 0x4286: goto loc_4286;
        case 0x428a: goto loc_428a;
        case 0x4298: goto loc_4298;
        case 0x429c: goto loc_429c;
        case 0x42a2: goto loc_42a2;
        case 0x42a5: goto loc_42a5;
        case 0x42a9: goto loc_42a9;
        case 0x42ad: goto loc_42ad;
        case 0x42b4: goto loc_42b4;
        case 0x42b7: goto loc_42b7;
        case 0x42ba: goto loc_42ba;
        case 0x42be: goto loc_42be;
        case 0x42c5: goto loc_42c5;
        case 0x42c9: goto loc_42c9;
        case 0x42cd: goto loc_42cd;
        case 0x42d1: goto loc_42d1;
        case 0x42d8: goto loc_42d8;
        case 0x42dc: goto loc_42dc;
        case 0x42e0: goto loc_42e0;
        case 0x42fb: goto loc_42fb;
        case 0x4300: goto loc_4300;
        case 0x431a: goto loc_431a;
        case 0x4322: goto loc_4322;
        case 0x432b: goto loc_432b;
        default: break;
    }

loc_426b:
    /* LD BC,$0001 */
    /* 28:426b */     ctx->bc = 0x0001;
    /* NOP */
    /* 28:426e */     /* NOP */
    /* LD BC,$0001 */
    /* 28:426f */     ctx->bc = 0x0001;
    /* LD BC,$0706 */
    /* 28:4272 */     ctx->bc = 0x0706;
    /* LD (BC),A */
    /* 28:4275 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 28:4276 */     ctx->bc++;
    /* LD ($0409),SP */
    /* 28:4277 */     gb_write16(ctx, 0x0409, ctx->sp);
    /* DEC B */
    /* 28:427a */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD A,(BC) */
    /* 28:427b */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC BC */
    /* 28:427c */     ctx->bc--;
    ctx->pc = 0x427d;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_427d:
    /* LD A,($d1cf) */
    /* 28:427d */     ctx->a = gb_read8(ctx, 0xd1cf);
    /* AND A */
    /* 28:4280 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 28:4281 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4282;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4282:
    /* LDH A,($FF00+$cc) */
    /* 28:4282 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND A */
    /* 28:4284 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 28:4285 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4286;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4286:
    /* BIT 5,A */
    /* 28:4286 */     gb_bit(ctx, 5, ctx->a);
    /* JR Z,14 */
    /* 28:4288 */     if (ctx->f_z) {
        ctx->pc = 0x4298;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x428a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_428a:
    /* LD A,$13 */
    /* 28:428a */     ctx->a = 0x13;
    /* LDH ($FF00+$f2),A */
    /* 28:428c */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD A,$12 */
    /* 28:428e */     ctx->a = 0x12;
    /* LD ($db96),A */
    /* 28:4290 */     gb_write8(ctx, 0xdb96, ctx->a);
    /* XOR A */
    /* 28:4293 */     gb_xor8(ctx, ctx->a);
    /* LD ($c16b),A */
    /* 28:4294 */     gb_write8(ctx, 0xc16b, ctx->a);
    /* RET */
    /* 28:4297 */     gb_ret(ctx);
    gb_tick(ctx, 80);
    return;
loc_4298:
    /* BIT 1,A */
    /* 28:4298 */     gb_bit(ctx, 1, ctx->a);
    /* JR Z,13 */
    /* 28:429a */     if (ctx->f_z) {
        ctx->pc = 0x42a9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x429c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_429c:
    /* LD A,($d1cc) */
    /* 28:429c */     ctx->a = gb_read8(ctx, 0xd1cc);
    /* AND A */
    /* 28:429f */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 28:42a0 */     if (ctx->f_z) {
        ctx->pc = 0x42a5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x42a2;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_42a2:
    /* DEC A */
    /* 28:42a2 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JR 59 */
    /* 28:42a3 */     gb_tick(ctx, 12);
    ctx->pc = 0x42e0; return;
loc_42a5:
    /* LD A,$0b */
    /* 28:42a5 */     ctx->a = 0x0b;
    /* JR 55 */
    /* 28:42a7 */     gb_tick(ctx, 12);
    ctx->pc = 0x42e0; return;
loc_42a9:
    /* BIT 0,A */
    /* 28:42a9 */     gb_bit(ctx, 0, ctx->a);
    /* JR Z,13 */
    /* 28:42ab */     if (ctx->f_z) {
        ctx->pc = 0x42ba;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x42ad;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_42ad:
    /* LD A,($d1cc) */
    /* 28:42ad */     ctx->a = gb_read8(ctx, 0xd1cc);
    /* CP $0b */
    /* 28:42b0 */     gb_cp8(ctx, 0x0b);
    /* JR Z,3 */
    /* 28:42b2 */     if (ctx->f_z) {
        ctx->pc = 0x42b7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x42b4;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_42b4:
    /* INC A */
    /* 28:42b4 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JR 41 */
    /* 28:42b5 */     gb_tick(ctx, 12);
    ctx->pc = 0x42e0; return;
loc_42b7:
    /* XOR A */
    /* 28:42b7 */     gb_xor8(ctx, ctx->a);
    /* JR 38 */
    /* 28:42b8 */     gb_tick(ctx, 12);
    ctx->pc = 0x42e0; return;
loc_42ba:
    /* BIT 2,A */
    /* 28:42ba */     gb_bit(ctx, 2, ctx->a);
    /* JR Z,15 */
    /* 28:42bc */     if (ctx->f_z) {
        ctx->pc = 0x42cd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x42be;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_42be:
    /* LD A,($d1cc) */
    /* 28:42be */     ctx->a = gb_read8(ctx, 0xd1cc);
    /* CP $04 */
    /* 28:42c1 */     gb_cp8(ctx, 0x04);
    /* JR C,4 */
    /* 28:42c3 */     if (ctx->f_c) {
        ctx->pc = 0x42c9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x42c5;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_42c5:
    /* SUB $04 */
    /* 28:42c5 */     gb_sub8(ctx, 0x04);
    /* JR 23 */
    /* 28:42c7 */     gb_tick(ctx, 12);
    ctx->pc = 0x42e0; return;
loc_42c9:
    /* ADD A,$08 */
    /* 28:42c9 */     gb_add8(ctx, 0x08);
    /* JR 19 */
    /* 28:42cb */     gb_tick(ctx, 12);
    ctx->pc = 0x42e0; return;
loc_42cd:
    /* BIT 3,A */
    /* 28:42cd */     gb_bit(ctx, 3, ctx->a);
    /* JR Z,42 */
    /* 28:42cf */     if (ctx->f_z) {
        ctx->pc = 0x42fb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x42d1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_42d1:
    /* LD A,($d1cc) */
    /* 28:42d1 */     ctx->a = gb_read8(ctx, 0xd1cc);
    /* CP $08 */
    /* 28:42d4 */     gb_cp8(ctx, 0x08);
    /* JR NC,4 */
    /* 28:42d6 */     if (!ctx->f_c) {
        ctx->pc = 0x42dc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x42d8;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_42d8:
    /* ADD A,$04 */
    /* 28:42d8 */     gb_add8(ctx, 0x04);
    /* JR 4 */
    /* 28:42da */     gb_tick(ctx, 12);
    ctx->pc = 0x42e0; return;
loc_42dc:
    /* SUB $08 */
    /* 28:42dc */     gb_sub8(ctx, 0x08);
    /* JR 0 */
    /* 28:42de */     gb_tick(ctx, 12);
    ctx->pc = 0x42e0; return;
loc_42e0:
    /* LD ($d1cc),A */
    /* 28:42e0 */     gb_write8(ctx, 0xd1cc, ctx->a);
    /* LD D,$00 */
    /* 28:42e3 */     ctx->d = 0x00;
    /* LD E,A */
    /* 28:42e5 */     ctx->e = ctx->a;
    /* LD HL,$4241 */
    /* 28:42e6 */     ctx->hl = 0x4241;
    /* ADD HL,DE */
    /* 28:42e9 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 28:42ea */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($d1cd),A */
    /* 28:42eb */     gb_write8(ctx, 0xd1cd, ctx->a);
    /* LD HL,$424d */
    /* 28:42ee */     ctx->hl = 0x424d;
    /* ADD HL,DE */
    /* 28:42f1 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 28:42f2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($d1ce),A */
    /* 28:42f3 */     gb_write8(ctx, 0xd1ce, ctx->a);
    /* LD A,$0a */
    /* 28:42f6 */     ctx->a = 0x0a;
    /* LDH ($FF00+$f2),A */
    /* 28:42f8 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* RET */
    /* 28:42fa */     gb_ret(ctx);
    gb_tick(ctx, 152);
    return;
loc_42fb:
    /* LDH A,($FF00+$cc) */
    /* 28:42fb */     ctx->a = gb_read8(ctx, 0xffcc);
    /* BIT 4,A */
    /* 28:42fd */     gb_bit(ctx, 4, ctx->a);
    /* RET Z */
    /* 28:42ff */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4300;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4300:
    /* LD B,$00 */
    /* 28:4300 */     ctx->b = 0x00;
    /* LD A,($d1cc) */
    /* 28:4302 */     ctx->a = gb_read8(ctx, 0xd1cc);
    /* LD C,A */
    /* 28:4305 */     ctx->c = ctx->a;
    /* LD D,A */
    /* 28:4306 */     ctx->d = ctx->a;
    /* LD HL,$4265 */
    /* 28:4307 */     ctx->hl = 0x4265;
    /* ADD HL,BC */
    /* 28:430a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 28:430b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD C,A */
    /* 28:430c */     ctx->c = ctx->a;
    /* LD HL,$dc0c */
    /* 28:430d */     ctx->hl = 0xdc0c;
    /* ADD HL,BC */
    /* 28:4310 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 28:4311 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD C,D */
    /* 28:4312 */     ctx->c = ctx->d;
    /* LD HL,$4259 */
    /* 28:4313 */     ctx->hl = 0x4259;
    /* ADD HL,BC */
    /* 28:4316 */     gb_add16(ctx, ctx->bc);
    /* AND (HL) */
    /* 28:4317 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,8 */
    /* 28:4318 */     if (!ctx->f_z) {
        ctx->pc = 0x4322;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x431a;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
loc_431a:
    /* LD A,$1d */
    /* 28:431a */     ctx->a = 0x1d;
    /* LDH ($FF00+$f2),A */
    /* 28:431c */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD A,$ff */
    /* 28:431e */     ctx->a = 0xff;
    /* JR 9 */
    /* 28:4320 */     gb_tick(ctx, 12);
    ctx->pc = 0x432b; return;
loc_4322:
    /* LD A,$13 */
    /* 28:4322 */     ctx->a = 0x13;
    /* LDH ($FF00+$f2),A */
    /* 28:4324 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD HL,$4271 */
    /* 28:4326 */     ctx->hl = 0x4271;
    /* ADD HL,BC */
    /* 28:4329 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 28:432a */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x432b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_432b:
    /* LD ($d1cb),A */
    /* 28:432b */     gb_write8(ctx, 0xd1cb, ctx->a);
    /* LD HL,$d1cf */
    /* 28:432e */     ctx->hl = 0xd1cf;
    /* INC (HL) */
    /* 28:4331 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* XOR A */
    /* 28:4332 */     gb_xor8(ctx, ctx->a);
    /* LD ($d1d0),A */
    /* 28:4333 */     gb_write8(ctx, 0xd1d0, ctx->a);
    /* RET */
    /* 28:4336 */     gb_ret(ctx);
    gb_tick(ctx, 76);
    return;
}

/* Function at 28:42b9 */
void func_28_42b9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x42b9: goto loc_42b9;
        case 0x42be: goto loc_42be;
        case 0x42c5: goto loc_42c5;
        case 0x42c9: goto loc_42c9;
        case 0x42cd: goto loc_42cd;
        case 0x42d1: goto loc_42d1;
        case 0x42d8: goto loc_42d8;
        case 0x42dc: goto loc_42dc;
        case 0x42e0: goto loc_42e0;
        case 0x42fb: goto loc_42fb;
        case 0x4300: goto loc_4300;
        case 0x431a: goto loc_431a;
        case 0x4322: goto loc_4322;
        case 0x432b: goto loc_432b;
        default: break;
    }

loc_42b9:
    /* LD H,$cb */
    /* 28:42b9 */     ctx->h = 0xcb;
    /* LD D,A */
    /* 28:42bb */     ctx->d = ctx->a;
    /* JR Z,15 */
    /* 28:42bc */     if (ctx->f_z) {
        ctx->pc = 0x42cd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x42be;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_42be:
    /* LD A,($d1cc) */
    /* 28:42be */     ctx->a = gb_read8(ctx, 0xd1cc);
    /* CP $04 */
    /* 28:42c1 */     gb_cp8(ctx, 0x04);
    /* JR C,4 */
    /* 28:42c3 */     if (ctx->f_c) {
        ctx->pc = 0x42c9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x42c5;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_42c5:
    /* SUB $04 */
    /* 28:42c5 */     gb_sub8(ctx, 0x04);
    /* JR 23 */
    /* 28:42c7 */     gb_tick(ctx, 12);
    ctx->pc = 0x42e0; return;
loc_42c9:
    /* ADD A,$08 */
    /* 28:42c9 */     gb_add8(ctx, 0x08);
    /* JR 19 */
    /* 28:42cb */     gb_tick(ctx, 12);
    ctx->pc = 0x42e0; return;
loc_42cd:
    /* BIT 3,A */
    /* 28:42cd */     gb_bit(ctx, 3, ctx->a);
    /* JR Z,42 */
    /* 28:42cf */     if (ctx->f_z) {
        ctx->pc = 0x42fb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x42d1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_42d1:
    /* LD A,($d1cc) */
    /* 28:42d1 */     ctx->a = gb_read8(ctx, 0xd1cc);
    /* CP $08 */
    /* 28:42d4 */     gb_cp8(ctx, 0x08);
    /* JR NC,4 */
    /* 28:42d6 */     if (!ctx->f_c) {
        ctx->pc = 0x42dc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x42d8;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_42d8:
    /* ADD A,$04 */
    /* 28:42d8 */     gb_add8(ctx, 0x04);
    /* JR 4 */
    /* 28:42da */     gb_tick(ctx, 12);
    ctx->pc = 0x42e0; return;
loc_42dc:
    /* SUB $08 */
    /* 28:42dc */     gb_sub8(ctx, 0x08);
    /* JR 0 */
    /* 28:42de */     gb_tick(ctx, 12);
    ctx->pc = 0x42e0; return;
loc_42e0:
    /* LD ($d1cc),A */
    /* 28:42e0 */     gb_write8(ctx, 0xd1cc, ctx->a);
    /* LD D,$00 */
    /* 28:42e3 */     ctx->d = 0x00;
    /* LD E,A */
    /* 28:42e5 */     ctx->e = ctx->a;
    /* LD HL,$4241 */
    /* 28:42e6 */     ctx->hl = 0x4241;
    /* ADD HL,DE */
    /* 28:42e9 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 28:42ea */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($d1cd),A */
    /* 28:42eb */     gb_write8(ctx, 0xd1cd, ctx->a);
    /* LD HL,$424d */
    /* 28:42ee */     ctx->hl = 0x424d;
    /* ADD HL,DE */
    /* 28:42f1 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 28:42f2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($d1ce),A */
    /* 28:42f3 */     gb_write8(ctx, 0xd1ce, ctx->a);
    /* LD A,$0a */
    /* 28:42f6 */     ctx->a = 0x0a;
    /* LDH ($FF00+$f2),A */
    /* 28:42f8 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* RET */
    /* 28:42fa */     gb_ret(ctx);
    gb_tick(ctx, 152);
    return;
loc_42fb:
    /* LDH A,($FF00+$cc) */
    /* 28:42fb */     ctx->a = gb_read8(ctx, 0xffcc);
    /* BIT 4,A */
    /* 28:42fd */     gb_bit(ctx, 4, ctx->a);
    /* RET Z */
    /* 28:42ff */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4300;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4300:
    /* LD B,$00 */
    /* 28:4300 */     ctx->b = 0x00;
    /* LD A,($d1cc) */
    /* 28:4302 */     ctx->a = gb_read8(ctx, 0xd1cc);
    /* LD C,A */
    /* 28:4305 */     ctx->c = ctx->a;
    /* LD D,A */
    /* 28:4306 */     ctx->d = ctx->a;
    /* LD HL,$4265 */
    /* 28:4307 */     ctx->hl = 0x4265;
    /* ADD HL,BC */
    /* 28:430a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 28:430b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD C,A */
    /* 28:430c */     ctx->c = ctx->a;
    /* LD HL,$dc0c */
    /* 28:430d */     ctx->hl = 0xdc0c;
    /* ADD HL,BC */
    /* 28:4310 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 28:4311 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD C,D */
    /* 28:4312 */     ctx->c = ctx->d;
    /* LD HL,$4259 */
    /* 28:4313 */     ctx->hl = 0x4259;
    /* ADD HL,BC */
    /* 28:4316 */     gb_add16(ctx, ctx->bc);
    /* AND (HL) */
    /* 28:4317 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,8 */
    /* 28:4318 */     if (!ctx->f_z) {
        ctx->pc = 0x4322;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x431a;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
loc_431a:
    /* LD A,$1d */
    /* 28:431a */     ctx->a = 0x1d;
    /* LDH ($FF00+$f2),A */
    /* 28:431c */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD A,$ff */
    /* 28:431e */     ctx->a = 0xff;
    /* JR 9 */
    /* 28:4320 */     gb_tick(ctx, 12);
    ctx->pc = 0x432b; return;
loc_4322:
    /* LD A,$13 */
    /* 28:4322 */     ctx->a = 0x13;
    /* LDH ($FF00+$f2),A */
    /* 28:4324 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD HL,$4271 */
    /* 28:4326 */     ctx->hl = 0x4271;
    /* ADD HL,BC */
    /* 28:4329 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 28:432a */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x432b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_432b:
    /* LD ($d1cb),A */
    /* 28:432b */     gb_write8(ctx, 0xd1cb, ctx->a);
    /* LD HL,$d1cf */
    /* 28:432e */     ctx->hl = 0xd1cf;
    /* INC (HL) */
    /* 28:4331 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* XOR A */
    /* 28:4332 */     gb_xor8(ctx, ctx->a);
    /* LD ($d1d0),A */
    /* 28:4333 */     gb_write8(ctx, 0xd1d0, ctx->a);
    /* RET */
    /* 28:4336 */     gb_ret(ctx);
    gb_tick(ctx, 76);
    return;
}

/* Function at 28:42ca */
void func_28_42ca(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x42ca: goto loc_42ca;
        case 0x42cd: goto loc_42cd;
        case 0x42d1: goto loc_42d1;
        case 0x42d8: goto loc_42d8;
        case 0x42dc: goto loc_42dc;
        case 0x42e0: goto loc_42e0;
        case 0x42fb: goto loc_42fb;
        case 0x4300: goto loc_4300;
        case 0x431a: goto loc_431a;
        case 0x4322: goto loc_4322;
        case 0x432b: goto loc_432b;
        default: break;
    }

loc_42ca:
    /* LD ($1318),SP */
    /* 28:42ca */     gb_write16(ctx, 0x1318, ctx->sp);
    ctx->pc = 0x42cd;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_42cd:
    /* BIT 3,A */
    /* 28:42cd */     gb_bit(ctx, 3, ctx->a);
    /* JR Z,42 */
    /* 28:42cf */     if (ctx->f_z) {
        ctx->pc = 0x42fb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x42d1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_42d1:
    /* LD A,($d1cc) */
    /* 28:42d1 */     ctx->a = gb_read8(ctx, 0xd1cc);
    /* CP $08 */
    /* 28:42d4 */     gb_cp8(ctx, 0x08);
    /* JR NC,4 */
    /* 28:42d6 */     if (!ctx->f_c) {
        ctx->pc = 0x42dc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x42d8;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_42d8:
    /* ADD A,$04 */
    /* 28:42d8 */     gb_add8(ctx, 0x04);
    /* JR 4 */
    /* 28:42da */     gb_tick(ctx, 12);
    ctx->pc = 0x42e0; return;
loc_42dc:
    /* SUB $08 */
    /* 28:42dc */     gb_sub8(ctx, 0x08);
    /* JR 0 */
    /* 28:42de */     gb_tick(ctx, 12);
    ctx->pc = 0x42e0; return;
loc_42e0:
    /* LD ($d1cc),A */
    /* 28:42e0 */     gb_write8(ctx, 0xd1cc, ctx->a);
    /* LD D,$00 */
    /* 28:42e3 */     ctx->d = 0x00;
    /* LD E,A */
    /* 28:42e5 */     ctx->e = ctx->a;
    /* LD HL,$4241 */
    /* 28:42e6 */     ctx->hl = 0x4241;
    /* ADD HL,DE */
    /* 28:42e9 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 28:42ea */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($d1cd),A */
    /* 28:42eb */     gb_write8(ctx, 0xd1cd, ctx->a);
    /* LD HL,$424d */
    /* 28:42ee */     ctx->hl = 0x424d;
    /* ADD HL,DE */
    /* 28:42f1 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 28:42f2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($d1ce),A */
    /* 28:42f3 */     gb_write8(ctx, 0xd1ce, ctx->a);
    /* LD A,$0a */
    /* 28:42f6 */     ctx->a = 0x0a;
    /* LDH ($FF00+$f2),A */
    /* 28:42f8 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* RET */
    /* 28:42fa */     gb_ret(ctx);
    gb_tick(ctx, 152);
    return;
loc_42fb:
    /* LDH A,($FF00+$cc) */
    /* 28:42fb */     ctx->a = gb_read8(ctx, 0xffcc);
    /* BIT 4,A */
    /* 28:42fd */     gb_bit(ctx, 4, ctx->a);
    /* RET Z */
    /* 28:42ff */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4300;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4300:
    /* LD B,$00 */
    /* 28:4300 */     ctx->b = 0x00;
    /* LD A,($d1cc) */
    /* 28:4302 */     ctx->a = gb_read8(ctx, 0xd1cc);
    /* LD C,A */
    /* 28:4305 */     ctx->c = ctx->a;
    /* LD D,A */
    /* 28:4306 */     ctx->d = ctx->a;
    /* LD HL,$4265 */
    /* 28:4307 */     ctx->hl = 0x4265;
    /* ADD HL,BC */
    /* 28:430a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 28:430b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD C,A */
    /* 28:430c */     ctx->c = ctx->a;
    /* LD HL,$dc0c */
    /* 28:430d */     ctx->hl = 0xdc0c;
    /* ADD HL,BC */
    /* 28:4310 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 28:4311 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD C,D */
    /* 28:4312 */     ctx->c = ctx->d;
    /* LD HL,$4259 */
    /* 28:4313 */     ctx->hl = 0x4259;
    /* ADD HL,BC */
    /* 28:4316 */     gb_add16(ctx, ctx->bc);
    /* AND (HL) */
    /* 28:4317 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,8 */
    /* 28:4318 */     if (!ctx->f_z) {
        ctx->pc = 0x4322;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x431a;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
loc_431a:
    /* LD A,$1d */
    /* 28:431a */     ctx->a = 0x1d;
    /* LDH ($FF00+$f2),A */
    /* 28:431c */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD A,$ff */
    /* 28:431e */     ctx->a = 0xff;
    /* JR 9 */
    /* 28:4320 */     gb_tick(ctx, 12);
    ctx->pc = 0x432b; return;
loc_4322:
    /* LD A,$13 */
    /* 28:4322 */     ctx->a = 0x13;
    /* LDH ($FF00+$f2),A */
    /* 28:4324 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD HL,$4271 */
    /* 28:4326 */     ctx->hl = 0x4271;
    /* ADD HL,BC */
    /* 28:4329 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 28:432a */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x432b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_432b:
    /* LD ($d1cb),A */
    /* 28:432b */     gb_write8(ctx, 0xd1cb, ctx->a);
    /* LD HL,$d1cf */
    /* 28:432e */     ctx->hl = 0xd1cf;
    /* INC (HL) */
    /* 28:4331 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* XOR A */
    /* 28:4332 */     gb_xor8(ctx, ctx->a);
    /* LD ($d1d0),A */
    /* 28:4333 */     gb_write8(ctx, 0xd1d0, ctx->a);
    /* RET */
    /* 28:4336 */     gb_ret(ctx);
    gb_tick(ctx, 76);
    return;
}

/* Function at 28:42dd */
void func_28_42dd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x42dd: goto loc_42dd;
        case 0x42e0: goto loc_42e0;
        default: break;
    }

loc_42dd:
    /* LD ($0018),SP */
    /* 28:42dd */     gb_write16(ctx, 0x0018, ctx->sp);
    ctx->pc = 0x42e0;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_42e0:
    /* LD ($d1cc),A */
    /* 28:42e0 */     gb_write8(ctx, 0xd1cc, ctx->a);
    /* LD D,$00 */
    /* 28:42e3 */     ctx->d = 0x00;
    /* LD E,A */
    /* 28:42e5 */     ctx->e = ctx->a;
    /* LD HL,$4241 */
    /* 28:42e6 */     ctx->hl = 0x4241;
    /* ADD HL,DE */
    /* 28:42e9 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 28:42ea */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($d1cd),A */
    /* 28:42eb */     gb_write8(ctx, 0xd1cd, ctx->a);
    /* LD HL,$424d */
    /* 28:42ee */     ctx->hl = 0x424d;
    /* ADD HL,DE */
    /* 28:42f1 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 28:42f2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($d1ce),A */
    /* 28:42f3 */     gb_write8(ctx, 0xd1ce, ctx->a);
    /* LD A,$0a */
    /* 28:42f6 */     ctx->a = 0x0a;
    /* LDH ($FF00+$f2),A */
    /* 28:42f8 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* RET */
    /* 28:42fa */     gb_ret(ctx);
    gb_tick(ctx, 152);
    return;
}

/* Function at 28:4339 */
void func_28_4339(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4339: goto loc_4339;
        case 0x433f: goto loc_433f;
        case 0x434c: goto loc_434c;
        case 0x4351: goto loc_4351;
        case 0x435d: goto loc_435d;
        case 0x436a: goto loc_436a;
        case 0x44db: goto loc_44db;
        default: break;
    }

loc_4339:
    /* LD ($cffa),SP */
    /* 28:4339 */     gb_write16(ctx, 0xcffa, ctx->sp);
    /* POP DE */
    /* 28:433c */     ctx->de = gb_pop16(ctx);
    /* AND A */
    /* 28:433d */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 28:433e */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x433f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_433f:
    /* LD D,$00 */
    /* 28:433f */     ctx->d = 0x00;
    /* LD E,A */
    /* 28:4341 */     ctx->e = ctx->a;
    /* LD HL,$4337 */
    /* 28:4342 */     ctx->hl = 0x4337;
    /* ADD HL,DE */
    /* 28:4345 */     gb_add16(ctx, ctx->de);
    /* LD A,($d1d0) */
    /* 28:4346 */     ctx->a = gb_read8(ctx, 0xd1d0);
    /* CP (HL) */
    /* 28:4349 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR Z,5 */
    /* 28:434a */     if (ctx->f_z) {
        ctx->pc = 0x4351;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x434c;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_434c:
    /* INC A */
    /* 28:434c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($d1d0),A */
    /* 28:434d */     gb_write8(ctx, 0xd1d0, ctx->a);
    /* RET */
    /* 28:4350 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_4351:
    /* XOR A */
    /* 28:4351 */     gb_xor8(ctx, ctx->a);
    /* LD ($d1d0),A */
    /* 28:4352 */     gb_write8(ctx, 0xd1d0, ctx->a);
    /* LD HL,$d1cf */
    /* 28:4355 */     ctx->hl = 0xd1cf;
    /* INC (HL) */
    /* 28:4358 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 28:4359 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $03 */
    /* 28:435a */     gb_cp8(ctx, 0x03);
    /* RET NZ */
    /* 28:435c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x435d;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_435d:
    /* XOR A */
    /* 28:435d */     gb_xor8(ctx, ctx->a);
    /* LD ($d1cf),A */
    /* 28:435e */     gb_write8(ctx, 0xd1cf, ctx->a);
    /* LD ($c16b),A */
    /* 28:4361 */     gb_write8(ctx, 0xc16b, ctx->a);
    /* LD A,($d1cb) */
    /* 28:4364 */     ctx->a = gb_read8(ctx, 0xd1cb);
    /* CP $ff */
    /* 28:4367 */     gb_cp8(ctx, 0xff);
    /* RET Z */
    /* 28:4369 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x436a;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_436a:
    /* JP $44db */
    /* 28:436a */     gb_tick(ctx, 16);
    ctx->pc = 0x44db; return;
loc_44db:
    /* LD HL,$db96 */
    /* 28:44db */     ctx->hl = 0xdb96;
    /* INC (HL) */
    /* 28:44de */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 28:44df */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 28:433a */
void func_28_433a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x433a: goto loc_433a;
        case 0x433f: goto loc_433f;
        case 0x434c: goto loc_434c;
        case 0x4351: goto loc_4351;
        case 0x435d: goto loc_435d;
        case 0x436a: goto loc_436a;
        case 0x44db: goto loc_44db;
        default: break;
    }

loc_433a:
    /* LD A,($d1cf) */
    /* 28:433a */     ctx->a = gb_read8(ctx, 0xd1cf);
    /* AND A */
    /* 28:433d */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 28:433e */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x433f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_433f:
    /* LD D,$00 */
    /* 28:433f */     ctx->d = 0x00;
    /* LD E,A */
    /* 28:4341 */     ctx->e = ctx->a;
    /* LD HL,$4337 */
    /* 28:4342 */     ctx->hl = 0x4337;
    /* ADD HL,DE */
    /* 28:4345 */     gb_add16(ctx, ctx->de);
    /* LD A,($d1d0) */
    /* 28:4346 */     ctx->a = gb_read8(ctx, 0xd1d0);
    /* CP (HL) */
    /* 28:4349 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR Z,5 */
    /* 28:434a */     if (ctx->f_z) {
        ctx->pc = 0x4351;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x434c;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_434c:
    /* INC A */
    /* 28:434c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($d1d0),A */
    /* 28:434d */     gb_write8(ctx, 0xd1d0, ctx->a);
    /* RET */
    /* 28:4350 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_4351:
    /* XOR A */
    /* 28:4351 */     gb_xor8(ctx, ctx->a);
    /* LD ($d1d0),A */
    /* 28:4352 */     gb_write8(ctx, 0xd1d0, ctx->a);
    /* LD HL,$d1cf */
    /* 28:4355 */     ctx->hl = 0xd1cf;
    /* INC (HL) */
    /* 28:4358 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 28:4359 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $03 */
    /* 28:435a */     gb_cp8(ctx, 0x03);
    /* RET NZ */
    /* 28:435c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x435d;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_435d:
    /* XOR A */
    /* 28:435d */     gb_xor8(ctx, ctx->a);
    /* LD ($d1cf),A */
    /* 28:435e */     gb_write8(ctx, 0xd1cf, ctx->a);
    /* LD ($c16b),A */
    /* 28:4361 */     gb_write8(ctx, 0xc16b, ctx->a);
    /* LD A,($d1cb) */
    /* 28:4364 */     ctx->a = gb_read8(ctx, 0xd1cb);
    /* CP $ff */
    /* 28:4367 */     gb_cp8(ctx, 0xff);
    /* RET Z */
    /* 28:4369 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x436a;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_436a:
    /* JP $44db */
    /* 28:436a */     gb_tick(ctx, 16);
    ctx->pc = 0x44db; return;
loc_44db:
    /* LD HL,$db96 */
    /* 28:44db */     ctx->hl = 0xdb96;
    /* INC (HL) */
    /* 28:44de */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 28:44df */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 28:436f */
void func_28_436f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x436f: goto loc_436f;
        case 0x4385: goto loc_4385;
        case 0x439a: goto loc_439a;
        case 0x43b1: goto loc_43b1;
        default: break;
    }

loc_436f:
    /* LD B,B */
    /* 28:436f */     ctx->b = ctx->b;
    /* INC B */
    /* 28:4370 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 28:4371 */     /* NOP */
    /* LD ($0442),SP */
    /* 28:4372 */     gb_write16(ctx, 0x0442, ctx->sp);
    /* LD BC,$4001 */
    /* 28:4375 */     ctx->bc = 0x4001;
    /* INC B */
    /* 28:4378 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD BC,$4209 */
    /* 28:4379 */     ctx->bc = 0x4209;
    /* INC B */
    /* 28:437c */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 28:437d */     ctx->bc++;
    /* LD (BC),A */
    /* 28:437e */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD B,B */
    /* 28:437f */     ctx->b = ctx->b;
    /* INC B */
    /* 28:4380 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 28:4381 */     ctx->bc++;
    /* LD A,(BC) */
    /* 28:4382 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD B,D */
    /* 28:4383 */     ctx->b = ctx->d;
    /* INC B */
    /* 28:4384 */     ctx->b = gb_inc8(ctx, ctx->b);
    ctx->pc = 0x4385;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_4385:
    /* LD A,($d1cf) */
    /* 28:4385 */     ctx->a = gb_read8(ctx, 0xd1cf);
    /* SLA r */
    /* 28:4388 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 28:438a */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 28:438c */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 28:438e */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 28:438f */     ctx->d = 0x00;
    /* LD HL,$436d */
    /* 28:4391 */     ctx->hl = 0x436d;
    /* ADD HL,DE */
    /* 28:4394 */     gb_add16(ctx, ctx->de);
    /* LD DE,$c000 */
    /* 28:4395 */     ctx->de = 0xc000;
    /* LD C,$02 */
    /* 28:4398 */     ctx->c = 0x02;
    ctx->pc = 0x439a;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_439a:
    /* LD A,($d1ce) */
    /* 28:439a */     ctx->a = gb_read8(ctx, 0xd1ce);
    /* ADD A,(HL) */
    /* 28:439d */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (DE),A */
    /* 28:439e */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 28:439f */     ctx->de++;
    /* INC HL */
    /* 28:43a0 */     ctx->hl++;
    /* LD A,($d1cd) */
    /* 28:43a1 */     ctx->a = gb_read8(ctx, 0xd1cd);
    /* ADD A,(HL) */
    /* 28:43a4 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (DE),A */
    /* 28:43a5 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 28:43a6 */     ctx->de++;
    /* INC HL */
    /* 28:43a7 */     ctx->hl++;
    /* LD A,(HL+) */
    /* 28:43a8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 28:43a8 */     ctx->hl++;
    /* LD (DE),A */
    /* 28:43a9 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 28:43aa */     ctx->de++;
    /* LD A,(HL+) */
    /* 28:43ab */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 28:43ab */     ctx->hl++;
    /* LD (DE),A */
    /* 28:43ac */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 28:43ad */     ctx->de++;
    /* DEC C */
    /* 28:43ae */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-23 */
    /* 28:43af */     if (!ctx->f_z) {
        ctx->pc = 0x439a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43b1;
    gb_tick(ctx, 156);
    if (ctx->stopped) return;
loc_43b1:
    /* RET */
    /* 28:43b1 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 28:43b2 */
void func_28_43b2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x43b2: goto loc_43b2;
        case 0x43b5: goto loc_43b5;
        case 0x43b8: goto loc_43b8;
        case 0x43bb: goto loc_43bb;
        case 0x43be: goto loc_43be;
        case 0x44db: goto loc_44db;
        default: break;
    }

loc_43b2:
    /* CALL $28c6 */
    /* 28:43b2 */     gb_push16(ctx, 0x43b5);
    ctx->pc = 0x28c6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_43b5:
    /* CALL $43cc */
    /* 28:43b5 */     gb_push16(ctx, 0x43b8);
    ctx->pc = 0x43cc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_43b8:
    /* CALL $4411 */
    /* 28:43b8 */     gb_push16(ctx, 0x43bb);
    ctx->pc = 0x4411;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_43bb:
    /* CALL $442c */
    /* 28:43bb */     gb_push16(ctx, 0x43be);
    ctx->pc = 0x442c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_43be:
    /* LD A,$c7 */
    /* 28:43be */     ctx->a = 0xc7;
    /* LD ($d6fd),A */
    /* 28:43c0 */     gb_write8(ctx, 0xd6fd, ctx->a);
    /* LDH ($FF00+$40),A */
    /* 28:43c3 */     gb_write8(ctx, 0xff40, ctx->a);
    /* XOR A */
    /* 28:43c5 */     gb_xor8(ctx, ctx->a);
    /* LD ($c16b),A */
    /* 28:43c6 */     gb_write8(ctx, 0xc16b, ctx->a);
    /* JP $44db */
    /* 28:43c9 */     gb_tick(ctx, 16);
    ctx->pc = 0x44db; return;
loc_44db:
    /* LD HL,$db96 */
    /* 28:44db */     ctx->hl = 0xdb96;
    /* INC (HL) */
    /* 28:44de */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 28:44df */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 28:43cc */
void func_28_43cc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x43cc: goto loc_43cc;
        case 0x43d2: goto loc_43d2;
        case 0x43d9: goto loc_43d9;
        case 0x43db: goto loc_43db;
        case 0x4401: goto loc_4401;
        case 0x440f: goto loc_440f;
        default: break;
    }

loc_43cc:
    /* LD A,($d1cb) */
    /* 28:43cc */     ctx->a = gb_read8(ctx, 0xd1cb);
    /* AND A */
    /* 28:43cf */     gb_and8(ctx, ctx->a);
    /* JR NZ,9 */
    /* 28:43d0 */     if (!ctx->f_z) {
        ctx->pc = 0x43db;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43d2;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_43d2:
    /* LD A,($dc0d) */
    /* 28:43d2 */     ctx->a = gb_read8(ctx, 0xdc0d);
    /* AND $80 */
    /* 28:43d5 */     gb_and8(ctx, 0x80);
    /* JR Z,2 */
    /* 28:43d7 */     if (ctx->f_z) {
        ctx->pc = 0x43db;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x43d9;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_43d9:
    /* LD A,$0c */
    /* 28:43d9 */     ctx->a = 0x0c;
    ctx->pc = 0x43db;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_43db:
    /* LD B,A */
    /* 28:43db */     ctx->b = ctx->a;
    /* SLA r */
    /* 28:43dc */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,B */
    /* 28:43de */     gb_add8(ctx, ctx->b);
    /* LD D,$00 */
    /* 28:43df */     ctx->d = 0x00;
    /* LD E,A */
    /* 28:43e1 */     ctx->e = ctx->a;
    /* LD HL,$44e0 */
    /* 28:43e2 */     ctx->hl = 0x44e0;
    /* ADD HL,DE */
    /* 28:43e5 */     gb_add16(ctx, ctx->de);
    /* PUSH DE */
    /* 28:43e6 */     gb_push16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 28:43e7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 28:43e7 */     ctx->hl++;
    /* LD C,A */
    /* 28:43e8 */     ctx->c = ctx->a;
    /* LD ($d168),A */
    /* 28:43e9 */     gb_write8(ctx, 0xd168, ctx->a);
    /* LD A,(HL+) */
    /* 28:43ec */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 28:43ec */     ctx->hl++;
    /* LD B,A */
    /* 28:43ed */     ctx->b = ctx->a;
    /* LD ($d169),A */
    /* 28:43ee */     gb_write8(ctx, 0xd169, ctx->a);
    /* LD A,(HL) */
    /* 28:43f1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($d16a),A */
    /* 28:43f2 */     gb_write8(ctx, 0xd16a, ctx->a);
    /* LD H,B */
    /* 28:43f5 */     ctx->h = ctx->b;
    /* LD L,C */
    /* 28:43f6 */     ctx->l = ctx->c;
    /* PUSH HL */
    /* 28:43f7 */     gb_push16(ctx, ctx->hl);
    /* LD BC,$0800 */
    /* 28:43f8 */     ctx->bc = 0x0800;
    /* LD DE,$9000 */
    /* 28:43fb */     ctx->de = 0x9000;
    /* CALL $0b59 */
    /* 28:43fe */     gb_push16(ctx, 0x4401);
    ctx->pc = 0xb59;
    gb_tick(ctx, 216);
    if (ctx->stopped) return;
    return;
loc_4401:
    /* POP HL */
    /* 28:4401 */     ctx->hl = gb_pop16(ctx);
    /* LD BC,$0800 */
    /* 28:4402 */     ctx->bc = 0x0800;
    /* ADD HL,BC */
    /* 28:4405 */     gb_add16(ctx, ctx->bc);
    /* LD DE,$8800 */
    /* 28:4406 */     ctx->de = 0x8800;
    /* LD A,($d16a) */
    /* 28:4409 */     ctx->a = gb_read8(ctx, 0xd16a);
    /* CALL $0b59 */
    /* 28:440c */     gb_push16(ctx, 0x440f);
    ctx->pc = 0xb59;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_440f:
    /* POP DE */
    /* 28:440f */     ctx->de = gb_pop16(ctx);
    /* RET */
    /* 28:4410 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 28:4411 */
void func_28_4411(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4411: goto loc_4411;
        case 0x4423: goto loc_4423;
        default: break;
    }

loc_4411:
    /* LD HL,$4507 */
    /* 28:4411 */     ctx->hl = 0x4507;
    /* ADD HL,DE */
    /* 28:4414 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 28:4415 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 28:4415 */     ctx->hl++;
    /* LD C,A */
    /* 28:4416 */     ctx->c = ctx->a;
    /* LD A,(HL+) */
    /* 28:4417 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 28:4417 */     ctx->hl++;
    /* LD B,A */
    /* 28:4418 */     ctx->b = ctx->a;
    /* LD A,$28 */
    /* 28:4419 */     ctx->a = 0x28;
    /* LDH ($FF00+$e6),A */
    /* 28:441b */     gb_write8(ctx, 0xffe6, ctx->a);
    /* LD A,(HL) */
    /* 28:441d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD H,B */
    /* 28:441e */     ctx->h = ctx->b;
    /* LD L,C */
    /* 28:441f */     ctx->l = ctx->c;
    /* CALL $0b65 */
    /* 28:4420 */     gb_push16(ctx, 0x4423);
    ctx->pc = 0xb65;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_4423:
    /* RET */
    /* 28:4423 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 28:4424 */
void func_28_4424(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4424: goto loc_4424;
        case 0x4438: goto loc_4438;
        default: break;
    }

loc_4424:
    /* LD A,A */
    /* 28:4424 */     ctx->a = ctx->a;
    /* LD E,E */
    /* 28:4425 */     ctx->e = ctx->e;
    /* INC D */
    /* 28:4426 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD L,$4e */
    /* 28:4427 */     ctx->l = 0x4e;
    /* ADD HL,DE */
    /* 28:4429 */     gb_add16(ctx, ctx->de);
    /* XOR C */
    /* 28:442a */     gb_xor8(ctx, ctx->c);
    /* LD ($2421),SP */
    /* 28:442b */     gb_write16(ctx, 0x2421, ctx->sp);
    /* LD B,H */
    /* 28:442e */     ctx->b = ctx->h;
    /* LD BC,$0008 */
    /* 28:442f */     ctx->bc = 0x0008;
    /* LD DE,$dc10 */
    /* 28:4432 */     ctx->de = 0xdc10;
    /* CALL $4176 */
    /* 28:4435 */     gb_push16(ctx, 0x4438);
    ctx->pc = 0x4176;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_4438:
    /* RET */
    /* 28:4438 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 28:442c */
void func_28_442c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x442c: goto loc_442c;
        case 0x4438: goto loc_4438;
        default: break;
    }

loc_442c:
    /* LD HL,$4424 */
    /* 28:442c */     ctx->hl = 0x4424;
    /* LD BC,$0008 */
    /* 28:442f */     ctx->bc = 0x0008;
    /* LD DE,$dc10 */
    /* 28:4432 */     ctx->de = 0xdc10;
    /* CALL $4176 */
    /* 28:4435 */     gb_push16(ctx, 0x4438);
    ctx->pc = 0x4176;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_4438:
    /* RET */
    /* 28:4438 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 28:4439 */
void func_28_4439(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4439: goto loc_4439;
        case 0x4450: goto loc_4450;
        case 0x446f: goto loc_446f;
        case 0x447d: goto loc_447d;
        case 0x4483: goto loc_4483;
        case 0x4492: goto loc_4492;
        case 0x449a: goto loc_449a;
        case 0x44a1: goto loc_44a1;
        case 0x44a9: goto loc_44a9;
        default: break;
    }

loc_4439:
    /* LD A,B */
    /* 28:4439 */     ctx->a = ctx->b;
    /* LD (HL),B */
    /* 28:443a */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD C,$03 */
    /* 28:443b */     ctx->c = 0x03;
    /* LD A,B */
    /* 28:443d */     ctx->a = ctx->b;
    /* LD A,B */
    /* 28:443e */     ctx->a = ctx->b;
    /* LD C,$23 */
    /* 28:443f */     ctx->c = 0x23;
    /* LD A,B */
    /* 28:4441 */     ctx->a = ctx->b;
    /* ADD A,B */
    /* 28:4442 */     gb_add8(ctx, ctx->b);
    /* INC D */
    /* 28:4443 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC BC */
    /* 28:4444 */     ctx->bc++;
    /* LD A,B */
    /* 28:4445 */     ctx->a = ctx->b;
    /* ADC A,B */
    /* 28:4446 */     gb_adc8(ctx, ctx->b);
    /* LD D,$03 */
    /* 28:4447 */     ctx->d = 0x03;
    /* LD A,B */
    /* 28:4449 */     ctx->a = ctx->b;
    /* SUB B */
    /* 28:444a */     gb_sub8(ctx, ctx->b);
    /* JR 3 */
    /* 28:444b */     gb_tick(ctx, 12);
    ctx->pc = 0x4450; return;
loc_4450:
    /* INC BC */
    /* 28:4450 */     ctx->bc++;
    /* ADC A,B */
    /* 28:4451 */     gb_adc8(ctx, ctx->b);
    /* LD (HL),B */
    /* 28:4452 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* STOP */
    /* 28:4453 */     gb_stop(ctx);
    /* ADC A,B */
    /* 28:4455 */     gb_adc8(ctx, ctx->b);
    /* LD A,B */
    /* 28:4456 */     ctx->a = ctx->b;
    /* LD (DE),A */
    /* 28:4457 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC B */
    /* 28:4458 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* ADC A,B */
    /* 28:4459 */     gb_adc8(ctx, ctx->b);
    /* ADD A,B */
    /* 28:445a */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 28:445b */     /* NOP */
    /* INC B */
    /* 28:445c */     ctx->b = gb_inc8(ctx, ctx->b);
    /* ADC A,B */
    /* 28:445d */     gb_adc8(ctx, ctx->b);
    /* ADC A,B */
    /* 28:445e */     gb_adc8(ctx, ctx->b);
    /* LD (BC),A */
    /* 28:445f */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC B */
    /* 28:4460 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* ADC A,B */
    /* 28:4461 */     gb_adc8(ctx, ctx->b);
    /* SUB B */
    /* 28:4462 */     gb_sub8(ctx, ctx->b);
    /* INC B */
    /* 28:4463 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 28:4464 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* ADC A,B */
    /* 28:4465 */     gb_adc8(ctx, ctx->b);
    /* SBC A,B */
    /* 28:4466 */     gb_sbc8(ctx, ctx->b);
    /* LD B,$04 */
    /* 28:4467 */     ctx->b = 0x04;
    /* LDH A,($FF00+$cc) */
    /* 28:4469 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* BIT 5,A */
    /* 28:446b */     gb_bit(ctx, 5, ctx->a);
    /* JR Z,14 */
    /* 28:446d */     if (ctx->f_z) {
        ctx->pc = 0x447d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x446f;
    gb_tick(ctx, 140);
    if (ctx->stopped) return;
loc_446f:
    /* LD A,$13 */
    /* 28:446f */     ctx->a = 0x13;
    /* LDH ($FF00+$f2),A */
    /* 28:4471 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD A,$01 */
    /* 28:4473 */     ctx->a = 0x01;
    /* LD ($db96),A */
    /* 28:4475 */     gb_write8(ctx, 0xdb96, ctx->a);
    /* XOR A */
    /* 28:4478 */     gb_xor8(ctx, ctx->a);
    /* LD ($c16b),A */
    /* 28:4479 */     gb_write8(ctx, 0xc16b, ctx->a);
    /* RET */
    /* 28:447c */     gb_ret(ctx);
    gb_tick(ctx, 80);
    return;
loc_447d:
    /* LDH A,($FF00+$cc) */
    /* 28:447d */     ctx->a = gb_read8(ctx, 0xffcc);
    /* BIT 4,A */
    /* 28:447f */     gb_bit(ctx, 4, ctx->a);
    /* JR Z,15 */
    /* 28:4481 */     if (ctx->f_z) {
        ctx->pc = 0x4492;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4483;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4483:
    /* LD A,$13 */
    /* 28:4483 */     ctx->a = 0x13;
    /* LDH ($FF00+$f2),A */
    /* 28:4485 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* XOR A */
    /* 28:4487 */     gb_xor8(ctx, ctx->a);
    /* LD ($d181),A */
    /* 28:4488 */     gb_write8(ctx, 0xd181, ctx->a);
    /* LD A,$10 */
    /* 28:448b */     ctx->a = 0x10;
    /* LDH ($FF00+$e7),A */
    /* 28:448d */     gb_write8(ctx, 0xffe7, ctx->a);
    /* CALL $44db */
    /* 28:448f */     gb_push16(ctx, 0x4492);
    ctx->pc = 0x44db;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_4492:
    /* LD HL,$4439 */
    /* 28:4492 */     ctx->hl = 0x4439;
    /* LD DE,$c000 */
    /* 28:4495 */     ctx->de = 0xc000;
    /* LD C,$0c */
    /* 28:4498 */     ctx->c = 0x0c;
    ctx->pc = 0x449a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_449a:
    /* LD A,(HL+) */
    /* 28:449a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 28:449a */     ctx->hl++;
    /* LD (DE),A */
    /* 28:449b */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 28:449c */     ctx->de++;
    /* LD A,(HL+) */
    /* 28:449d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 28:449d */     ctx->hl++;
    /* LD (DE),A */
    /* 28:449e */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 28:449f */     ctx->de++;
    /* LD A,(HL+) */
    /* 28:44a0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 28:44a0 */     ctx->hl++;
    ctx->pc = 0x44a1;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_44a1:
    /* LD (DE),A */
    /* 28:44a1 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 28:44a2 */     ctx->de++;
    /* LD A,(HL+) */
    /* 28:44a3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 28:44a3 */     ctx->hl++;
    /* LD (DE),A */
    /* 28:44a4 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 28:44a5 */     ctx->de++;
    /* DEC C */
    /* 28:44a6 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-15 */
    /* 28:44a7 */     if (!ctx->f_z) {
        ctx->pc = 0x449a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x44a9;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_44a9:
    /* RET */
    /* 28:44a9 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 28:444d */
void func_28_444d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x444d: goto loc_444d;
        case 0x4450: goto loc_4450;
        case 0x446f: goto loc_446f;
        case 0x447d: goto loc_447d;
        case 0x4483: goto loc_4483;
        case 0x4492: goto loc_4492;
        case 0x449a: goto loc_449a;
        case 0x44a1: goto loc_44a1;
        case 0x44a9: goto loc_44a9;
        default: break;
    }

loc_444d:
    /* LD A,B */
    /* 28:444d */     ctx->a = ctx->b;
    /* SBC A,B */
    /* 28:444e */     gb_sbc8(ctx, ctx->b);
    /* LD A,(DE) */
    /* 28:444f */     ctx->a = gb_read8(ctx, ctx->de);
    ctx->pc = 0x4450;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4450:
    /* INC BC */
    /* 28:4450 */     ctx->bc++;
    /* ADC A,B */
    /* 28:4451 */     gb_adc8(ctx, ctx->b);
    /* LD (HL),B */
    /* 28:4452 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* STOP */
    /* 28:4453 */     gb_stop(ctx);
    /* ADC A,B */
    /* 28:4455 */     gb_adc8(ctx, ctx->b);
    /* LD A,B */
    /* 28:4456 */     ctx->a = ctx->b;
    /* LD (DE),A */
    /* 28:4457 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC B */
    /* 28:4458 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* ADC A,B */
    /* 28:4459 */     gb_adc8(ctx, ctx->b);
    /* ADD A,B */
    /* 28:445a */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 28:445b */     /* NOP */
    /* INC B */
    /* 28:445c */     ctx->b = gb_inc8(ctx, ctx->b);
    /* ADC A,B */
    /* 28:445d */     gb_adc8(ctx, ctx->b);
    /* ADC A,B */
    /* 28:445e */     gb_adc8(ctx, ctx->b);
    /* LD (BC),A */
    /* 28:445f */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC B */
    /* 28:4460 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* ADC A,B */
    /* 28:4461 */     gb_adc8(ctx, ctx->b);
    /* SUB B */
    /* 28:4462 */     gb_sub8(ctx, ctx->b);
    /* INC B */
    /* 28:4463 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 28:4464 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* ADC A,B */
    /* 28:4465 */     gb_adc8(ctx, ctx->b);
    /* SBC A,B */
    /* 28:4466 */     gb_sbc8(ctx, ctx->b);
    /* LD B,$04 */
    /* 28:4467 */     ctx->b = 0x04;
    /* LDH A,($FF00+$cc) */
    /* 28:4469 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* BIT 5,A */
    /* 28:446b */     gb_bit(ctx, 5, ctx->a);
    /* JR Z,14 */
    /* 28:446d */     if (ctx->f_z) {
        ctx->pc = 0x447d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x446f;
    gb_tick(ctx, 140);
    if (ctx->stopped) return;
loc_446f:
    /* LD A,$13 */
    /* 28:446f */     ctx->a = 0x13;
    /* LDH ($FF00+$f2),A */
    /* 28:4471 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD A,$01 */
    /* 28:4473 */     ctx->a = 0x01;
    /* LD ($db96),A */
    /* 28:4475 */     gb_write8(ctx, 0xdb96, ctx->a);
    /* XOR A */
    /* 28:4478 */     gb_xor8(ctx, ctx->a);
    /* LD ($c16b),A */
    /* 28:4479 */     gb_write8(ctx, 0xc16b, ctx->a);
    /* RET */
    /* 28:447c */     gb_ret(ctx);
    gb_tick(ctx, 80);
    return;
loc_447d:
    /* LDH A,($FF00+$cc) */
    /* 28:447d */     ctx->a = gb_read8(ctx, 0xffcc);
    /* BIT 4,A */
    /* 28:447f */     gb_bit(ctx, 4, ctx->a);
    /* JR Z,15 */
    /* 28:4481 */     if (ctx->f_z) {
        ctx->pc = 0x4492;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4483;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4483:
    /* LD A,$13 */
    /* 28:4483 */     ctx->a = 0x13;
    /* LDH ($FF00+$f2),A */
    /* 28:4485 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* XOR A */
    /* 28:4487 */     gb_xor8(ctx, ctx->a);
    /* LD ($d181),A */
    /* 28:4488 */     gb_write8(ctx, 0xd181, ctx->a);
    /* LD A,$10 */
    /* 28:448b */     ctx->a = 0x10;
    /* LDH ($FF00+$e7),A */
    /* 28:448d */     gb_write8(ctx, 0xffe7, ctx->a);
    /* CALL $44db */
    /* 28:448f */     gb_push16(ctx, 0x4492);
    ctx->pc = 0x44db;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_4492:
    /* LD HL,$4439 */
    /* 28:4492 */     ctx->hl = 0x4439;
    /* LD DE,$c000 */
    /* 28:4495 */     ctx->de = 0xc000;
    /* LD C,$0c */
    /* 28:4498 */     ctx->c = 0x0c;
    ctx->pc = 0x449a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_449a:
    /* LD A,(HL+) */
    /* 28:449a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 28:449a */     ctx->hl++;
    /* LD (DE),A */
    /* 28:449b */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 28:449c */     ctx->de++;
    /* LD A,(HL+) */
    /* 28:449d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 28:449d */     ctx->hl++;
    /* LD (DE),A */
    /* 28:449e */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 28:449f */     ctx->de++;
    /* LD A,(HL+) */
    /* 28:44a0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 28:44a0 */     ctx->hl++;
    ctx->pc = 0x44a1;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_44a1:
    /* LD (DE),A */
    /* 28:44a1 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 28:44a2 */     ctx->de++;
    /* LD A,(HL+) */
    /* 28:44a3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 28:44a3 */     ctx->hl++;
    /* LD (DE),A */
    /* 28:44a4 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 28:44a5 */     ctx->de++;
    /* DEC C */
    /* 28:44a6 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-15 */
    /* 28:44a7 */     if (!ctx->f_z) {
        ctx->pc = 0x449a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x44a9;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_44a9:
    /* RET */
    /* 28:44a9 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 28:44aa */
void func_28_44aa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44aa: goto loc_44aa;
        case 0x44ad: goto loc_44ad;
        case 0x44b2: goto loc_44b2;
        case 0x44ce: goto loc_44ce;
        default: break;
    }

loc_44aa:
    /* CALL $28c6 */
    /* 28:44aa */     gb_push16(ctx, 0x44ad);
    ctx->pc = 0x28c6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_44ad:
    /* LD A,$28 */
    /* 28:44ad */     ctx->a = 0x28;
    /* CALL $0bba */
    /* 28:44af */     gb_push16(ctx, 0x44b2);
    ctx->pc = 0xbba;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_44b2:
    /* LDH A,($FF00+$98) */
    /* 28:44b2 */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD ($db9d),A */
    /* 28:44b4 */     gb_write8(ctx, 0xdb9d, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 28:44b7 */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD ($db9e),A */
    /* 28:44b9 */     gb_write8(ctx, 0xdb9e, ctx->a);
    /* LD A,$0b */
    /* 28:44bc */     ctx->a = 0x0b;
    /* LD ($db95),A */
    /* 28:44be */     gb_write8(ctx, 0xdb95, ctx->a);
    /* XOR A */
    /* 28:44c1 */     gb_xor8(ctx, ctx->a);
    /* LD ($db96),A */
    /* 28:44c2 */     gb_write8(ctx, 0xdb96, ctx->a);
    /* LD A,$18 */
    /* 28:44c5 */     ctx->a = 0x18;
    /* LD ($de05),A */
    /* 28:44c7 */     gb_write8(ctx, 0xde05, ctx->a);
    /* LD A,$07 */
    /* 28:44ca */     ctx->a = 0x07;
    /* LDH ($FF00+$a9),A */
    /* 28:44cc */     gb_write8(ctx, 0xffa9, ctx->a);
    ctx->pc = 0x44ce;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
loc_44ce:
    /* LD A,$70 */
    /* 28:44ce */     ctx->a = 0x70;
    /* LDH ($FF00+$aa),A */
    /* 28:44d0 */     gb_write8(ctx, 0xffaa, ctx->a);
    /* LD A,($d6fd) */
    /* 28:44d2 */     ctx->a = gb_read8(ctx, 0xd6fd);
    /* LD ($d6fd),A */
    /* 28:44d5 */     gb_write8(ctx, 0xd6fd, ctx->a);
    /* LDH ($FF00+$40),A */
    /* 28:44d8 */     gb_write8(ctx, 0xff40, ctx->a);
    /* RET */
    /* 28:44da */     gb_ret(ctx);
    gb_tick(ctx, 80);
    return;
}

/* Function at 28:44fc */
void func_28_44fc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x449a: goto loc_449a;
        case 0x44a1: goto loc_44a1;
        case 0x44a9: goto loc_44a9;
        case 0x44c0: goto loc_44c0;
        case 0x44ce: goto loc_44ce;
        case 0x44ed: goto loc_44ed;
        case 0x44fb: goto loc_44fb;
        case 0x44fc: goto loc_44fc;
        case 0x4509: goto loc_4509;
        case 0x450b: goto loc_450b;
        case 0x450e: goto loc_450e;
        case 0x4511: goto loc_4511;
        case 0x4514: goto loc_4514;
        case 0x4517: goto loc_4517;
        case 0x451a: goto loc_451a;
        case 0x451d: goto loc_451d;
        case 0x4520: goto loc_4520;
        case 0x4523: goto loc_4523;
        case 0x4526: goto loc_4526;
        case 0x4529: goto loc_4529;
        case 0x452c: goto loc_452c;
        case 0x452f: goto loc_452f;
        case 0x4531: goto loc_4531;
        case 0x4539: goto loc_4539;
        case 0x453a: goto loc_453a;
        case 0x4543: goto loc_4543;
        case 0x4545: goto loc_4545;
        case 0x4547: goto loc_4547;
        case 0x4561: goto loc_4561;
        case 0x4566: goto loc_4566;
        case 0x4574: goto loc_4574;
        case 0x457c: goto loc_457c;
        case 0x457f: goto loc_457f;
        case 0x4582: goto loc_4582;
        case 0x4584: goto loc_4584;
        case 0x4593: goto loc_4593;
        case 0x4598: goto loc_4598;
        case 0x459a: goto loc_459a;
        case 0x459e: goto loc_459e;
        case 0x45a3: goto loc_45a3;
        case 0x45a7: goto loc_45a7;
        case 0x45b8: goto loc_45b8;
        case 0x45bd: goto loc_45bd;
        case 0x45cc: goto loc_45cc;
        default: break;
    }

loc_449a:
    /* LD A,(HL+) */
    /* 28:449a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 28:449a */     ctx->hl++;
    /* LD (DE),A */
    /* 28:449b */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 28:449c */     ctx->de++;
    /* LD A,(HL+) */
    /* 28:449d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 28:449d */     ctx->hl++;
    /* LD (DE),A */
    /* 28:449e */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 28:449f */     ctx->de++;
    /* LD A,(HL+) */
    /* 28:44a0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 28:44a0 */     ctx->hl++;
    ctx->pc = 0x44a1;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_44a1:
    /* LD (DE),A */
    /* 28:44a1 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 28:44a2 */     ctx->de++;
    /* LD A,(HL+) */
    /* 28:44a3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 28:44a3 */     ctx->hl++;
    /* LD (DE),A */
    /* 28:44a4 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 28:44a5 */     ctx->de++;
    /* DEC C */
    /* 28:44a6 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-15 */
    /* 28:44a7 */     if (!ctx->f_z) {
        ctx->pc = 0x449a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x44a9;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_44a9:
    /* RET */
    /* 28:44a9 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_44c0:
loc_44ce:
    /* LD A,$70 */
    /* 28:44ce */     ctx->a = 0x70;
    /* LDH ($FF00+$aa),A */
    /* 28:44d0 */     gb_write8(ctx, 0xffaa, ctx->a);
    /* LD A,($d6fd) */
    /* 28:44d2 */     ctx->a = gb_read8(ctx, 0xd6fd);
    /* LD ($d6fd),A */
    /* 28:44d5 */     gb_write8(ctx, 0xd6fd, ctx->a);
    /* LDH ($FF00+$40),A */
    /* 28:44d8 */     gb_write8(ctx, 0xff40, ctx->a);
    /* RET */
    /* 28:44da */     gb_ret(ctx);
    gb_tick(ctx, 80);
    return;
loc_44ed:
    /* LD B,B */
    /* 28:44ed */     ctx->b = ctx->b;
    /* LD A,(HL+) */
    /* 28:44ee */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 28:44ee */     ctx->hl++;
    /* NOP */
    /* 28:44ef */     /* NOP */
    /* LD D,B */
    /* 28:44f0 */     ctx->d = ctx->b;
    /* LD A,(HL+) */
    /* 28:44f1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 28:44f1 */     ctx->hl++;
    /* NOP */
    /* 28:44f2 */     /* NOP */
    /* LD H,B */
    /* 28:44f3 */     ctx->h = ctx->b;
    /* LD A,(HL+) */
    /* 28:44f4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 28:44f4 */     ctx->hl++;
    /* NOP */
    /* 28:44f5 */     /* NOP */
    /* LD (HL),B */
    /* 28:44f6 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,(HL+) */
    /* 28:44f7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 28:44f7 */     ctx->hl++;
    /* NOP */
    /* 28:44f8 */     /* NOP */
    /* LD B,B */
    /* 28:44f9 */     ctx->b = ctx->b;
    /* DEC HL */
    /* 28:44fa */     ctx->hl--;
    ctx->pc = 0x44fb;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_44fb:
    /* NOP */
    /* 28:44fb */     /* NOP */
    ctx->pc = 0x44fc;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_44fc:
    /* LD D,B */
    /* 28:44fc */     ctx->d = ctx->b;
    /* DEC HL */
    /* 28:44fd */     ctx->hl--;
    /* NOP */
    /* 28:44fe */     /* NOP */
    /* LD H,B */
    /* 28:44ff */     ctx->h = ctx->b;
    /* DEC HL */
    /* 28:4500 */     ctx->hl--;
    /* NOP */
    /* 28:4501 */     /* NOP */
    /* LD (HL),B */
    /* 28:4502 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* DEC HL */
    /* 28:4503 */     ctx->hl--;
    /* NOP */
    /* 28:4504 */     /* NOP */
    /* LD (HL),B */
    /* 28:4505 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* DEC SP */
    /* 28:4506 */     ctx->sp--;
    /* JR NZ,88 */
    /* 28:4507 */     if (!ctx->f_z) {
        ctx->pc = 0x4561;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4509;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_4509:
    /* JR Z,-16 */
    /* 28:4509 */     if (ctx->f_z) {
        ctx->pc = 0x44fb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x450b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_450b:
    /* LD E,D */
    /* 28:450b */     ctx->e = ctx->d;
    /* JR Z,-64 */
    /* 28:450c */     if (ctx->f_z) {
        ctx->pc = 0x44ce;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x450e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_450e:
    /* LD E,L */
    /* 28:450e */     ctx->e = ctx->l;
    /* JR Z,-112 */
    /* 28:450f */     if (ctx->f_z) {
        ctx->pc = 0x44a1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4511;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4511:
    /* LD H,B */
    /* 28:4511 */     ctx->h = ctx->b;
    /* JR Z,96 */
    /* 28:4512 */     if (ctx->f_z) {
        ctx->pc = 0x4574;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4514;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4514:
    /* LD H,E */
    /* 28:4514 */     ctx->h = ctx->e;
    /* JR Z,48 */
    /* 28:4515 */     if (ctx->f_z) {
        ctx->pc = 0x4547;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4517;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4517:
    /* LD H,(HL) */
    /* 28:4517 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* JR Z,0 */
    /* 28:4518 */     if (ctx->f_z) {
        ctx->pc = 0x451a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x451a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_451a:
    /* LD L,C */
    /* 28:451a */     ctx->l = ctx->c;
    /* JR Z,-48 */
    /* 28:451b */     if (ctx->f_z) {
        ctx->pc = 0x44ed;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x451d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_451d:
    /* LD L,E */
    /* 28:451d */     ctx->l = ctx->e;
    /* JR Z,-96 */
    /* 28:451e */     if (ctx->f_z) {
        ctx->pc = 0x44c0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4520;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4520:
    /* LD L,(HL) */
    /* 28:4520 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* JR Z,112 */
    /* 28:4521 */     if (ctx->f_z) {
        ctx->pc = 0x4593;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4523;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4523:
    /* LD (HL),C */
    /* 28:4523 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* JR Z,64 */
    /* 28:4524 */     if (ctx->f_z) {
        ctx->pc = 0x4566;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4526;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4526:
    /* LD (HL),H */
    /* 28:4526 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* JR Z,16 */
    /* 28:4527 */     if (ctx->f_z) {
        ctx->pc = 0x4539;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4529;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4529:
    /* LD (HL),A */
    /* 28:4529 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR Z,80 */
    /* 28:452a */     if (ctx->f_z) {
        ctx->pc = 0x457c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x452c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_452c:
    /* LD D,L */
    /* 28:452c */     ctx->d = ctx->l;
    /* JR Z,80 */
    /* 28:452d */     if (ctx->f_z) {
        ctx->pc = 0x457f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x452f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_452f:
    /* JR C,20 */
    /* 28:452f */     if (ctx->f_c) {
        ctx->pc = 0x4545;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4531;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4531:
    /* NOP */
    /* 28:4531 */     /* NOP */
    /* LD D,B */
    /* 28:4532 */     ctx->d = ctx->b;
    /* LD B,B */
    /* 28:4533 */     ctx->b = ctx->b;
    /* LD D,$00 */
    /* 28:4534 */     ctx->d = 0x00;
    /* LD D,B */
    /* 28:4536 */     ctx->d = ctx->b;
    /* LD C,B */
    /* 28:4537 */     ctx->c = ctx->b;
    /* JR 0 */
    /* 28:4538 */     gb_tick(ctx, 12);
    ctx->pc = 0x453a; return;
loc_4539:
    /* NOP */
    /* 28:4539 */     /* NOP */
    ctx->pc = 0x453a;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_453a:
    /* LD D,B */
    /* 28:453a */     ctx->d = ctx->b;
    /* LD D,B */
    /* 28:453b */     ctx->d = ctx->b;
    /* LD A,(DE) */
    /* 28:453c */     ctx->a = gb_read8(ctx, ctx->de);
    /* NOP */
    /* 28:453d */     /* NOP */
    /* LD D,B */
    /* 28:453e */     ctx->d = ctx->b;
    /* LD E,B */
    /* 28:453f */     ctx->e = ctx->b;
    /* LD ($5000),SP */
    /* 28:4540 */     gb_write16(ctx, 0x5000, ctx->sp);
    ctx->pc = 0x4543;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4543:
    /* LD H,B */
    /* 28:4543 */     ctx->h = ctx->b;
    /* LD A,(BC) */
    /* 28:4544 */     ctx->a = gb_read8(ctx, ctx->bc);
    ctx->pc = 0x4545;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4545:
    /* NOP */
    /* 28:4545 */     /* NOP */
    /* LD D,B */
    /* 28:4546 */     ctx->d = ctx->b;
    ctx->pc = 0x4547;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4547:
    /* LD L,B */
    /* 28:4547 */     ctx->l = ctx->b;
    /* LD B,H */
    /* 28:4548 */     ctx->b = ctx->h;
    /* NOP */
    /* 28:4549 */     /* NOP */
    /* LD D,B */
    /* 28:454a */     ctx->d = ctx->b;
    /* LD (HL),B */
    /* 28:454b */     gb_write8(ctx, ctx->hl, ctx->b);
    /* INC C */
    /* 28:454c */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 28:454d */     /* NOP */
    /* LD A,B */
    /* 28:454e */     ctx->a = ctx->b;
    /* LD (HL),B */
    /* 28:454f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD C,$03 */
    /* 28:4550 */     ctx->c = 0x03;
    /* LD A,B */
    /* 28:4552 */     ctx->a = ctx->b;
    /* LD A,B */
    /* 28:4553 */     ctx->a = ctx->b;
    /* LD C,$23 */
    /* 28:4554 */     ctx->c = 0x23;
    /* LD A,B */
    /* 28:4556 */     ctx->a = ctx->b;
    /* ADD A,B */
    /* 28:4557 */     gb_add8(ctx, ctx->b);
    /* LD ($7803),SP */
    /* 28:4558 */     gb_write16(ctx, 0x7803, ctx->sp);
    /* ADC A,B */
    /* 28:455b */     gb_adc8(ctx, ctx->b);
    /* LD A,(BC) */
    /* 28:455c */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC BC */
    /* 28:455d */     ctx->bc++;
    /* LD A,B */
    /* 28:455e */     ctx->a = ctx->b;
    /* SUB B */
    /* 28:455f */     gb_sub8(ctx, ctx->b);
    /* LD B,H */
    /* 28:4560 */     ctx->b = ctx->h;
    ctx->pc = 0x4561;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
loc_4561:
    /* INC BC */
    /* 28:4561 */     ctx->bc++;
    /* LD A,B */
    /* 28:4562 */     ctx->a = ctx->b;
    /* SBC A,B */
    /* 28:4563 */     gb_sbc8(ctx, ctx->b);
    /* LD L,$03 */
    /* 28:4564 */     ctx->l = 0x03;
    ctx->pc = 0x4566;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4566:
    /* ADC A,B */
    /* 28:4566 */     gb_adc8(ctx, ctx->b);
    /* LD (HL),B */
    /* 28:4567 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* STOP */
    /* 28:4568 */     gb_stop(ctx);
    /* ADC A,B */
    /* 28:456a */     gb_adc8(ctx, ctx->b);
    /* LD A,B */
    /* 28:456b */     ctx->a = ctx->b;
    /* LD (DE),A */
    /* 28:456c */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC B */
    /* 28:456d */     ctx->b = gb_inc8(ctx, ctx->b);
    /* ADC A,B */
    /* 28:456e */     gb_adc8(ctx, ctx->b);
    /* ADD A,B */
    /* 28:456f */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 28:4570 */     /* NOP */
    /* INC B */
    /* 28:4571 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* ADC A,B */
    /* 28:4572 */     gb_adc8(ctx, ctx->b);
    /* ADC A,B */
    /* 28:4573 */     gb_adc8(ctx, ctx->b);
    ctx->pc = 0x4574;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_4574:
    /* LD (BC),A */
    /* 28:4574 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC B */
    /* 28:4575 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* ADC A,B */
    /* 28:4576 */     gb_adc8(ctx, ctx->b);
    /* SUB B */
    /* 28:4577 */     gb_sub8(ctx, ctx->b);
    /* INC B */
    /* 28:4578 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 28:4579 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* ADC A,B */
    /* 28:457a */     gb_adc8(ctx, ctx->b);
    /* SBC A,B */
    /* 28:457b */     gb_sbc8(ctx, ctx->b);
    ctx->pc = 0x457c;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_457c:
    /* LD B,$04 */
    /* 28:457c */     ctx->b = 0x04;
    /* LDH A,($FF00+$cc) */
    /* 28:457e */     ctx->a = gb_read8(ctx, 0xffcc);
    /* BIT 4,A */
    /* 28:4580 */     gb_bit(ctx, 4, ctx->a);
    ctx->pc = 0x4582;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    goto loc_4582; /* fallthrough */
loc_457f:
    /* CALL Z,$67cb */
    /* 28:457f */     if (ctx->f_z) {
        gb_push16(ctx, 0x4582);
        ctx->pc = 0x67cb;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4582;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4582:
    /* JR Z,22 */
    /* 28:4582 */     if (ctx->f_z) {
        ctx->pc = 0x459a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4584;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4584:
    /* XOR A */
    /* 28:4584 */     gb_xor8(ctx, ctx->a);
    /* LD ($d1c8),A */
    /* 28:4585 */     gb_write8(ctx, 0xd1c8, ctx->a);
    /* LD ($d1ca),A */
    /* 28:4588 */     gb_write8(ctx, 0xd1ca, ctx->a);
    /* LD A,$20 */
    /* 28:458b */     ctx->a = 0x20;
    /* LD ($d1c9),A */
    /* 28:458d */     gb_write8(ctx, 0xd1c9, ctx->a);
    /* LD A,$22 */
    /* 28:4590 */     ctx->a = 0x22;
    /* LD ($d368),A */
    /* 28:4592 */     gb_write8(ctx, 0xd368, ctx->a);
    /* CALL $44db */
    /* 28:4595 */     gb_push16(ctx, 0x4598);
    ctx->pc = 0x44db;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    return;
    goto loc_4598; /* fallthrough */
loc_4593:
    /* LD L,B */
    /* 28:4593 */     ctx->l = ctx->b;
    ctx->pc = 0x4594;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4594 in bank 40 */
    return;
loc_4598:
    /* JR 9 */
    /* 28:4598 */     gb_tick(ctx, 12);
    ctx->pc = 0x45a3; return;
loc_459a:
    /* BIT 5,A */
    /* 28:459a */     gb_bit(ctx, 5, ctx->a);
    /* JR Z,9 */
    /* 28:459c */     if (ctx->f_z) {
        ctx->pc = 0x45a7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x459e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_459e:
    /* LD A,$0a */
    /* 28:459e */     ctx->a = 0x0a;
    /* LD ($db96),A */
    /* 28:45a0 */     gb_write8(ctx, 0xdb96, ctx->a);
    ctx->pc = 0x45a3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_45a3:
    /* LD A,$13 */
    /* 28:45a3 */     ctx->a = 0x13;
    /* LDH ($FF00+$f2),A */
    /* 28:45a5 */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x45a7;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_45a7:
    /* LD DE,$c000 */
    /* 28:45a7 */     ctx->de = 0xc000;
    /* LD HL,$452e */
    /* 28:45aa */     ctx->hl = 0x452e;
    /* LD C,$14 */
    /* 28:45ad */     ctx->c = 0x14;
    /* LDH A,($FF00+$e7) */
    /* 28:45af */     ctx->a = gb_read8(ctx, 0xffe7);
    /* INC A */
    /* 28:45b1 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$e7),A */
    /* 28:45b2 */     gb_write8(ctx, 0xffe7, ctx->a);
    /* AND $30 */
    /* 28:45b4 */     gb_and8(ctx, 0x30);
    /* JR NZ,5 */
    /* 28:45b6 */     if (!ctx->f_z) {
        ctx->pc = 0x45bd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x45b8;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_45b8:
    /* LD HL,$454e */
    /* 28:45b8 */     ctx->hl = 0x454e;
    /* LD C,$0c */
    /* 28:45bb */     ctx->c = 0x0c;
    ctx->pc = 0x45bd;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_45bd:
    /* LD A,(HL+) */
    /* 28:45bd */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 28:45bd */     ctx->hl++;
    /* LD (DE),A */
    /* 28:45be */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 28:45bf */     ctx->de++;
    /* LD A,(HL+) */
    /* 28:45c0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 28:45c0 */     ctx->hl++;
    /* LD (DE),A */
    /* 28:45c1 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 28:45c2 */     ctx->de++;
    /* LD A,(HL+) */
    /* 28:45c3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 28:45c3 */     ctx->hl++;
    /* LD (DE),A */
    /* 28:45c4 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 28:45c5 */     ctx->de++;
    /* LD A,(HL+) */
    /* 28:45c6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 28:45c6 */     ctx->hl++;
    /* LD (DE),A */
    /* 28:45c7 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 28:45c8 */     ctx->de++;
    /* DEC C */
    /* 28:45c9 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-15 */
    /* 28:45ca */     if (!ctx->f_z) {
        ctx->pc = 0x45bd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x45cc;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_45cc:
    /* RET */
    /* 28:45cc */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 28:4601 */
void func_28_4601(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4601: goto loc_4601;
        case 0x4607: goto loc_4607;
        case 0x4612: goto loc_4612;
        case 0x4615: goto loc_4615;
        default: break;
    }

loc_4601:
    /* LDH A,($FF00+$02) */
    /* 28:4601 */     ctx->a = gb_read8(ctx, 0xff02);
    /* BIT 7,A */
    /* 28:4603 */     gb_bit(ctx, 7, ctx->a);
    /* JR NZ,14 */
    /* 28:4605 */     if (!ctx->f_z) {
        ctx->pc = 0x4615;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4607;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4607:
    /* PUSH BC */
    /* 28:4607 */     gb_push16(ctx, ctx->bc);
    /* PUSH DE */
    /* 28:4608 */     gb_push16(ctx, ctx->de);
    /* PUSH HL */
    /* 28:4609 */     gb_push16(ctx, ctx->hl);
    /* LD A,$01 */
    /* 28:460a */     ctx->a = 0x01;
    /* LD ($d171),A */
    /* 28:460c */     gb_write8(ctx, 0xd171, ctx->a);
    /* CALL $4638 */
    /* 28:460f */     gb_push16(ctx, 0x4612);
    ctx->pc = 0x4638;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_4612:
    /* POP HL */
    /* 28:4612 */     ctx->hl = gb_pop16(ctx);
    /* POP DE */
    /* 28:4613 */     ctx->de = gb_pop16(ctx);
    /* POP BC */
    /* 28:4614 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x4615;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4615:
    /* RET */
    /* 28:4615 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 28:4616 */
void func_28_4616(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4616: goto loc_4616;
        case 0x461c: goto loc_461c;
        case 0x4622: goto loc_4622;
        case 0x4627: goto loc_4627;
        case 0x462f: goto loc_462f;
        case 0x4637: goto loc_4637;
        default: break;
    }

loc_4616:
    /* LD A,($d16b) */
    /* 28:4616 */     ctx->a = gb_read8(ctx, 0xd16b);
    /* CP $01 */
    /* 28:4619 */     gb_cp8(ctx, 0x01);
    /* RET NZ */
    /* 28:461b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x461c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_461c:
    /* LD A,($d16d) */
    /* 28:461c */     ctx->a = gb_read8(ctx, 0xd16d);
    /* CP $ff */
    /* 28:461f */     gb_cp8(ctx, 0xff);
    /* RET Z */
    /* 28:4621 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4622;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4622:
    /* LD A,($d172) */
    /* 28:4622 */     ctx->a = gb_read8(ctx, 0xd172);
    /* AND A */
    /* 28:4625 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 28:4626 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4627;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4627:
    /* LD HL,$d182 */
    /* 28:4627 */     ctx->hl = 0xd182;
    /* INC (HL) */
    /* 28:462a */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 28:462b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $06 */
    /* 28:462c */     gb_cp8(ctx, 0x06);
    /* RET C */
    /* 28:462e */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x462f;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_462f:
    /* XOR A */
    /* 28:462f */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 28:4630 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD ($d17d),A */
    /* 28:4631 */     gb_write8(ctx, 0xd17d, ctx->a);
    /* CALL $4a27 */
    /* 28:4634 */     gb_push16(ctx, 0x4637);
    ctx->pc = 0x4a27;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_4637:
    /* RET */
    /* 28:4637 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 28:4638 */
void func_28_4638(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4638: goto loc_4638;
        case 0x463f: goto loc_463f;
        case 0x4647: goto loc_4647;
        case 0x464d: goto loc_464d;
        case 0x4650: goto loc_4650;
        case 0x4651: goto loc_4651;
        case 0x4657: goto loc_4657;
        case 0x465d: goto loc_465d;
        case 0x4664: goto loc_4664;
        case 0x4667: goto loc_4667;
        case 0x4668: goto loc_4668;
        case 0x466b: goto loc_466b;
        case 0x466c: goto loc_466c;
        case 0x466f: goto loc_466f;
        case 0x477f: goto loc_477f;
        case 0x4794: goto loc_4794;
        case 0x47a0: goto loc_47a0;
        case 0x47a4: goto loc_47a4;
        case 0x47a9: goto loc_47a9;
        case 0x47b4: goto loc_47b4;
        case 0x47b7: goto loc_47b7;
        case 0x47b8: goto loc_47b8;
        case 0x47c1: goto loc_47c1;
        case 0x47c5: goto loc_47c5;
        default: break;
    }

loc_4638:
    /* LD A,($d17c) */
    /* 28:4638 */     ctx->a = gb_read8(ctx, 0xd17c);
    /* AND A */
    /* 28:463b */     gb_and8(ctx, ctx->a);
    /* JP NZ,$47c5 */
    /* 28:463c */     if (!ctx->f_z) {
        ctx->pc = 0x47c5;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x463f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_463f:
    /* LD A,($d16b) */
    /* 28:463f */     ctx->a = gb_read8(ctx, 0xd16b);
    /* CP $07 */
    /* 28:4642 */     gb_cp8(ctx, 0x07);
    /* JP Z,$477f */
    /* 28:4644 */     if (ctx->f_z) {
        ctx->pc = 0x477f;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4647;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4647:
    /* LD A,($d173) */
    /* 28:4647 */     ctx->a = gb_read8(ctx, 0xd173);
    /* AND A */
    /* 28:464a */     gb_and8(ctx, ctx->a);
    /* JR NZ,4 */
    /* 28:464b */     if (!ctx->f_z) {
        ctx->pc = 0x4651;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x464d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_464d:
    /* CALL $4670 */
    /* 28:464d */     gb_push16(ctx, 0x4650);
    ctx->pc = 0x4670;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4650:
    /* RET */
    /* 28:4650 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_4651:
    /* LD A,($d174) */
    /* 28:4651 */     ctx->a = gb_read8(ctx, 0xd174);
    /* AND A */
    /* 28:4654 */     gb_and8(ctx, ctx->a);
    /* JR Z,21 */
    /* 28:4655 */     if (ctx->f_z) {
        ctx->pc = 0x466c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4657;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4657:
    /* LD A,($d175) */
    /* 28:4657 */     ctx->a = gb_read8(ctx, 0xd175);
    /* AND A */
    /* 28:465a */     gb_and8(ctx, ctx->a);
    /* JR Z,15 */
    /* 28:465b */     if (ctx->f_z) {
        ctx->pc = 0x466c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x465d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_465d:
    /* LD A,($d176) */
    /* 28:465d */     ctx->a = gb_read8(ctx, 0xd176);
    /* CP $02 */
    /* 28:4660 */     gb_cp8(ctx, 0x02);
    /* JR Z,4 */
    /* 28:4662 */     if (ctx->f_z) {
        ctx->pc = 0x4668;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4664;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4664:
    /* CALL $474e */
    /* 28:4664 */     gb_push16(ctx, 0x4667);
    ctx->pc = 0x474e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4667:
    /* RET */
    /* 28:4667 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_4668:
    /* CALL $4765 */
    /* 28:4668 */     gb_push16(ctx, 0x466b);
    ctx->pc = 0x4765;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_466b:
    /* RET */
    /* 28:466b */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_466c:
    /* CALL $4695 */
    /* 28:466c */     gb_push16(ctx, 0x466f);
    ctx->pc = 0x4695;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_466f:
    /* RET */
    /* 28:466f */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_477f:
    /* LD A,($d191) */
    /* 28:477f */     ctx->a = gb_read8(ctx, 0xd191);
    /* LD ($d192),A */
    /* 28:4782 */     gb_write8(ctx, 0xd192, ctx->a);
    /* LD A,($d16d) */
    /* 28:4785 */     ctx->a = gb_read8(ctx, 0xd16d);
    /* LD ($d193),A */
    /* 28:4788 */     gb_write8(ctx, 0xd193, ctx->a);
    /* LDH A,($FF00+$01) */
    /* 28:478b */     ctx->a = gb_read8(ctx, 0xff01);
    /* LD ($d16d),A */
    /* 28:478d */     gb_write8(ctx, 0xd16d, ctx->a);
    /* CP $ff */
    /* 28:4790 */     gb_cp8(ctx, 0xff);
    /* JR NZ,12 */
    /* 28:4792 */     if (!ctx->f_z) {
        ctx->pc = 0x47a0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4794;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_4794:
    /* LD A,$00 */
    /* 28:4794 */     ctx->a = 0x00;
    /* LD ($d172),A */
    /* 28:4796 */     gb_write8(ctx, 0xd172, ctx->a);
    /* LD ($d16b),A */
    /* 28:4799 */     gb_write8(ctx, 0xd16b, ctx->a);
    /* LD A,$02 */
    /* 28:479c */     ctx->a = 0x02;
    /* JR 24 */
    /* 28:479e */     gb_tick(ctx, 12);
    ctx->pc = 0x47b8; return;
loc_47a0:
    /* BIT 1,A */
    /* 28:47a0 */     gb_bit(ctx, 1, ctx->a);
    /* JR Z,5 */
    /* 28:47a2 */     if (ctx->f_z) {
        ctx->pc = 0x47a9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x47a4;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_47a4:
    /* LD A,$01 */
    /* 28:47a4 */     ctx->a = 0x01;
    /* LD ($d17d),A */
    /* 28:47a6 */     gb_write8(ctx, 0xd17d, ctx->a);
    ctx->pc = 0x47a9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_47a9:
    /* BIT 4,A */
    /* 28:47a9 */     gb_bit(ctx, 4, ctx->a);
    /* LD A,$00 */
    /* 28:47ab */     ctx->a = 0x00;
    /* LD ($d16b),A */
    /* 28:47ad */     gb_write8(ctx, 0xd16b, ctx->a);
    /* LD A,$01 */
    /* 28:47b0 */     ctx->a = 0x01;
    /* JR NZ,3 */
    /* 28:47b2 */     if (!ctx->f_z) {
        ctx->pc = 0x47b7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x47b4;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_47b4:
    /* LD ($d16b),A */
    /* 28:47b4 */     gb_write8(ctx, 0xd16b, ctx->a);
    ctx->pc = 0x47b7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_47b7:
    /* INC A */
    /* 28:47b7 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x47b8;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_47b8:
    /* LD ($d170),A */
    /* 28:47b8 */     gb_write8(ctx, 0xd170, ctx->a);
    /* LD A,($d190) */
    /* 28:47bb */     ctx->a = gb_read8(ctx, 0xd190);
    /* AND A */
    /* 28:47be */     gb_and8(ctx, ctx->a);
    /* JR NZ,4 */
    /* 28:47bf */     if (!ctx->f_z) {
        ctx->pc = 0x47c5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x47c1;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_47c1:
    /* XOR A */
    /* 28:47c1 */     gb_xor8(ctx, ctx->a);
    /* LD ($d172),A */
    /* 28:47c2 */     gb_write8(ctx, 0xd172, ctx->a);
    ctx->pc = 0x47c5;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_47c5:
    /* RET */
    /* 28:47c5 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 28:4669 */
void func_28_4669(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4669: goto loc_4669;
        case 0x466b: goto loc_466b;
        default: break;
    }

loc_4669:
    /* LD H,L */
    /* 28:4669 */     ctx->h = ctx->l;
    /* LD B,A */
    /* 28:466a */     ctx->b = ctx->a;
    ctx->pc = 0x466b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_466b:
    /* RET */
    /* 28:466b */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 28:466d */
void func_28_466d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x466d: goto loc_466d;
        case 0x466f: goto loc_466f;
        default: break;
    }

loc_466d:
    /* SUB L */
    /* 28:466d */     gb_sub8(ctx, ctx->l);
    /* LD B,(HL) */
    /* 28:466e */     ctx->b = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x466f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_466f:
    /* RET */
    /* 28:466f */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 28:4670 */
void func_28_4670(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4670: goto loc_4670;
        case 0x468c: goto loc_468c;
        default: break;
    }

loc_4670:
    /* LD HL,$d17a */
    /* 28:4670 */     ctx->hl = 0xd17a;
    /* LD C,(HL) */
    /* 28:4673 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* INC (HL) */
    /* 28:4674 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD B,$00 */
    /* 28:4675 */     ctx->b = 0x00;
    /* LD HL,$4a7c */
    /* 28:4677 */     ctx->hl = 0x4a7c;
    /* ADD HL,BC */
    /* 28:467a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 28:467b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$01),A */
    /* 28:467c */     gb_write8(ctx, 0xff01, ctx->a);
    /* LD A,$01 */
    /* 28:467e */     ctx->a = 0x01;
    /* LDH ($FF00+$02),A */
    /* 28:4680 */     gb_write8(ctx, 0xff02, ctx->a);
    /* LD A,$81 */
    /* 28:4682 */     ctx->a = 0x81;
    /* LDH ($FF00+$02),A */
    /* 28:4684 */     gb_write8(ctx, 0xff02, ctx->a);
    /* LD A,($d17a) */
    /* 28:4686 */     ctx->a = gb_read8(ctx, 0xd17a);
    /* CP $02 */
    /* 28:4689 */     gb_cp8(ctx, 0x02);
    /* RET NZ */
    /* 28:468b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x468c;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
loc_468c:
    /* XOR A */
    /* 28:468c */     gb_xor8(ctx, ctx->a);
    /* LD ($d17a),A */
    /* 28:468d */     gb_write8(ctx, 0xd17a, ctx->a);
    /* INC A */
    /* 28:4690 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($d173),A */
    /* 28:4691 */     gb_write8(ctx, 0xd173, ctx->a);
    /* RET */
    /* 28:4694 */     gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
}

/* Function at 28:4695 */
void func_28_4695(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4695: goto loc_4695;
        case 0x46cc: goto loc_46cc;
        case 0x46ce: goto loc_46ce;
        case 0x46d7: goto loc_46d7;
        case 0x46de: goto loc_46de;
        case 0x46df: goto loc_46df;
        case 0x46e6: goto loc_46e6;
        case 0x46e9: goto loc_46e9;
        case 0x46f0: goto loc_46f0;
        case 0x46f7: goto loc_46f7;
        case 0x46fe: goto loc_46fe;
        case 0x471e: goto loc_471e;
        case 0x4721: goto loc_4721;
        case 0x4722: goto loc_4722;
        case 0x4728: goto loc_4728;
        case 0x4735: goto loc_4735;
        default: break;
    }

loc_4695:
    /* LD A,($d17a) */
    /* 28:4695 */     ctx->a = gb_read8(ctx, 0xd17a);
    /* LD C,A */
    /* 28:4698 */     ctx->c = ctx->a;
    /* LD A,($d17b) */
    /* 28:4699 */     ctx->a = gb_read8(ctx, 0xd17b);
    /* LD B,A */
    /* 28:469c */     ctx->b = ctx->a;
    /* LD A,($d183) */
    /* 28:469d */     ctx->a = gb_read8(ctx, 0xd183);
    /* LD L,A */
    /* 28:46a0 */     ctx->l = ctx->a;
    /* LD A,($d184) */
    /* 28:46a1 */     ctx->a = gb_read8(ctx, 0xd184);
    /* LD H,A */
    /* 28:46a4 */     ctx->h = ctx->a;
    /* ADD HL,BC */
    /* 28:46a5 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$01) */
    /* 28:46a6 */     ctx->a = gb_read8(ctx, 0xff01);
    /* LD ($d18f),A */
    /* 28:46a8 */     gb_write8(ctx, 0xd18f, ctx->a);
    /* LD A,(HL) */
    /* 28:46ab */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$01),A */
    /* 28:46ac */     gb_write8(ctx, 0xff01, ctx->a);
    /* LD L,A */
    /* 28:46ae */     ctx->l = ctx->a;
    /* LD A,($d178) */
    /* 28:46af */     ctx->a = gb_read8(ctx, 0xd178);
    /* ADD A,L */
    /* 28:46b2 */     gb_add8(ctx, ctx->l);
    /* LD ($d178),A */
    /* 28:46b3 */     gb_write8(ctx, 0xd178, ctx->a);
    /* LD A,($d179) */
    /* 28:46b6 */     ctx->a = gb_read8(ctx, 0xd179);
    /* ADC A,$00 */
    /* 28:46b9 */     gb_adc8(ctx, 0x00);
    /* LD ($d179),A */
    /* 28:46bb */     gb_write8(ctx, 0xd179, ctx->a);
    /* LD A,$01 */
    /* 28:46be */     ctx->a = 0x01;
    /* LDH ($FF00+$02),A */
    /* 28:46c0 */     gb_write8(ctx, 0xff02, ctx->a);
    /* LD A,$81 */
    /* 28:46c2 */     ctx->a = 0x81;
    /* LDH ($FF00+$02),A */
    /* 28:46c4 */     gb_write8(ctx, 0xff02, ctx->a);
    /* LD HL,$d17a */
    /* 28:46c6 */     ctx->hl = 0xd17a;
    /* INC (HL) */
    /* 28:46c9 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR NZ,2 */
    /* 28:46ca */     if (!ctx->f_z) {
        ctx->pc = 0x46ce;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x46cc;
    gb_tick(ctx, 288);
    if (ctx->stopped) return;
loc_46cc:
    /* INC HL */
    /* 28:46cc */     ctx->hl++;
    /* INC (HL) */
    /* 28:46cd */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x46ce;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_46ce:
    /* LD HL,$d17a */
    /* 28:46ce */     ctx->hl = 0xd17a;
    /* LD A,($d189) */
    /* 28:46d1 */     ctx->a = gb_read8(ctx, 0xd189);
    /* CP (HL) */
    /* 28:46d4 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,7 */
    /* 28:46d5 */     if (!ctx->f_z) {
        ctx->pc = 0x46de;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x46d7;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_46d7:
    /* INC HL */
    /* 28:46d7 */     ctx->hl++;
    /* LD A,($d18a) */
    /* 28:46d8 */     ctx->a = gb_read8(ctx, 0xd18a);
    /* CP (HL) */
    /* 28:46db */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR Z,1 */
    /* 28:46dc */     if (ctx->f_z) {
        ctx->pc = 0x46df;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x46de;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_46de:
    /* RET */
    /* 28:46de */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_46df:
    /* LD HL,$d174 */
    /* 28:46df */     ctx->hl = 0xd174;
    /* LD A,(HL) */
    /* 28:46e2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 28:46e3 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 28:46e4 */     if (ctx->f_z) {
        ctx->pc = 0x46e9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x46e6;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_46e6:
    /* LD HL,$d175 */
    /* 28:46e6 */     ctx->hl = 0xd175;
    ctx->pc = 0x46e9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_46e9:
    /* INC (HL) */
    /* 28:46e9 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,($d190) */
    /* 28:46ea */     ctx->a = gb_read8(ctx, 0xd190);
    /* AND A */
    /* 28:46ed */     gb_and8(ctx, ctx->a);
    /* JR Z,50 */
    /* 28:46ee */     if (ctx->f_z) {
        ctx->pc = 0x4722;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x46f0;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_46f0:
    /* LD A,($d16b) */
    /* 28:46f0 */     ctx->a = gb_read8(ctx, 0xd16b);
    /* CP $06 */
    /* 28:46f3 */     gb_cp8(ctx, 0x06);
    /* JR Z,43 */
    /* 28:46f5 */     if (ctx->f_z) {
        ctx->pc = 0x4722;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x46f7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_46f7:
    /* LD HL,$d175 */
    /* 28:46f7 */     ctx->hl = 0xd175;
    /* LD A,(HL) */
    /* 28:46fa */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 28:46fb */     gb_and8(ctx, ctx->a);
    /* JR NZ,32 */
    /* 28:46fc */     if (!ctx->f_z) {
        ctx->pc = 0x471e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x46fe;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_46fe:
    /* XOR A */
    /* 28:46fe */     gb_xor8(ctx, ctx->a);
    /* LD ($d17a),A */
    /* 28:46ff */     gb_write8(ctx, 0xd17a, ctx->a);
    /* LD ($d17b),A */
    /* 28:4702 */     gb_write8(ctx, 0xd17b, ctx->a);
    /* LD A,($d187) */
    /* 28:4705 */     ctx->a = gb_read8(ctx, 0xd187);
    /* LD ($d183),A */
    /* 28:4708 */     gb_write8(ctx, 0xd183, ctx->a);
    /* LD A,($d188) */
    /* 28:470b */     ctx->a = gb_read8(ctx, 0xd188);
    /* LD ($d184),A */
    /* 28:470e */     gb_write8(ctx, 0xd184, ctx->a);
    /* LD A,($d18d) */
    /* 28:4711 */     ctx->a = gb_read8(ctx, 0xd18d);
    /* LD ($d189),A */
    /* 28:4714 */     gb_write8(ctx, 0xd189, ctx->a);
    /* LD A,($d18e) */
    /* 28:4717 */     ctx->a = gb_read8(ctx, 0xd18e);
    /* LD ($d18a),A */
    /* 28:471a */     gb_write8(ctx, 0xd18a, ctx->a);
    /* RET */
    /* 28:471d */     gb_ret(ctx);
    gb_tick(ctx, 180);
    return;
loc_471e:
    /* CALL $4735 */
    /* 28:471e */     gb_push16(ctx, 0x4721);
    ctx->pc = 0x4735;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4721:
    /* RET */
    /* 28:4721 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_4722:
    /* LD A,($d18f) */
    /* 28:4722 */     ctx->a = gb_read8(ctx, 0xd18f);
    /* LD ($d16e),A */
    /* 28:4725 */     gb_write8(ctx, 0xd16e, ctx->a);
    ctx->pc = 0x4728;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4728:
    /* LD A,$07 */
    /* 28:4728 */     ctx->a = 0x07;
    /* LD ($d16b),A */
    /* 28:472a */     gb_write8(ctx, 0xd16b, ctx->a);
    /* LD A,$01 */
    /* 28:472d */     ctx->a = 0x01;
    /* LD ($d170),A */
    /* 28:472f */     gb_write8(ctx, 0xd170, ctx->a);
    /* CALL $47f0 */
    /* 28:4732 */     gb_push16(ctx, 0x4735);
    ctx->pc = 0x47f0;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_4735:
    /* LD A,($d18b) */
    /* 28:4735 */     ctx->a = gb_read8(ctx, 0xd18b);
    /* LD ($d189),A */
    /* 28:4738 */     gb_write8(ctx, 0xd189, ctx->a);
    /* LD A,($d18c) */
    /* 28:473b */     ctx->a = gb_read8(ctx, 0xd18c);
    /* LD ($d18a),A */
    /* 28:473e */     gb_write8(ctx, 0xd18a, ctx->a);
    /* LD A,($d185) */
    /* 28:4741 */     ctx->a = gb_read8(ctx, 0xd185);
    /* LD ($d183),A */
    /* 28:4744 */     gb_write8(ctx, 0xd183, ctx->a);
    /* LD A,($d186) */
    /* 28:4747 */     ctx->a = gb_read8(ctx, 0xd186);
    /* LD ($d184),A */
    /* 28:474a */     gb_write8(ctx, 0xd184, ctx->a);
    /* RET */
    /* 28:474d */     gb_ret(ctx);
    gb_tick(ctx, 144);
    return;
}

/* Function at 28:471f */
void func_28_471f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x471f: goto loc_471f;
        case 0x4721: goto loc_4721;
        default: break;
    }

loc_471f:
    /* DEC (HL) */
    /* 28:471f */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD B,A */
    /* 28:4720 */     ctx->b = ctx->a;
    ctx->pc = 0x4721;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4721:
    /* RET */
    /* 28:4721 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 28:474e */
void func_28_474e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x474e: goto loc_474e;
        default: break;
    }

loc_474e:
    /* LD C,A */
    /* 28:474e */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 28:474f */     ctx->b = 0x00;
    /* LD HL,$d178 */
    /* 28:4751 */     ctx->hl = 0xd178;
    /* ADD HL,BC */
    /* 28:4754 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 28:4755 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$01),A */
    /* 28:4756 */     gb_write8(ctx, 0xff01, ctx->a);
    /* LD A,$01 */
    /* 28:4758 */     ctx->a = 0x01;
    /* LDH ($FF00+$02),A */
    /* 28:475a */     gb_write8(ctx, 0xff02, ctx->a);
    /* LD A,$81 */
    /* 28:475c */     ctx->a = 0x81;
    /* LDH ($FF00+$02),A */
    /* 28:475e */     gb_write8(ctx, 0xff02, ctx->a);
    /* LD HL,$d176 */
    /* 28:4760 */     ctx->hl = 0xd176;
    /* INC (HL) */
    /* 28:4763 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 28:4764 */     gb_ret(ctx);
    gb_tick(ctx, 132);
    return;
}

/* Function at 28:4765 */
void func_28_4765(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4728: goto loc_4728;
        case 0x4735: goto loc_4735;
        case 0x4765: goto loc_4765;
        case 0x477e: goto loc_477e;
        default: break;
    }

loc_4728:
    /* LD A,$07 */
    /* 28:4728 */     ctx->a = 0x07;
    /* LD ($d16b),A */
    /* 28:472a */     gb_write8(ctx, 0xd16b, ctx->a);
    /* LD A,$01 */
    /* 28:472d */     ctx->a = 0x01;
    /* LD ($d170),A */
    /* 28:472f */     gb_write8(ctx, 0xd170, ctx->a);
    /* CALL $47f0 */
    /* 28:4732 */     gb_push16(ctx, 0x4735);
    ctx->pc = 0x47f0;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_4735:
    /* LD A,($d18b) */
    /* 28:4735 */     ctx->a = gb_read8(ctx, 0xd18b);
    /* LD ($d189),A */
    /* 28:4738 */     gb_write8(ctx, 0xd189, ctx->a);
    /* LD A,($d18c) */
    /* 28:473b */     ctx->a = gb_read8(ctx, 0xd18c);
    /* LD ($d18a),A */
    /* 28:473e */     gb_write8(ctx, 0xd18a, ctx->a);
    /* LD A,($d185) */
    /* 28:4741 */     ctx->a = gb_read8(ctx, 0xd185);
    /* LD ($d183),A */
    /* 28:4744 */     gb_write8(ctx, 0xd183, ctx->a);
    /* LD A,($d186) */
    /* 28:4747 */     ctx->a = gb_read8(ctx, 0xd186);
    /* LD ($d184),A */
    /* 28:474a */     gb_write8(ctx, 0xd184, ctx->a);
    /* RET */
    /* 28:474d */     gb_ret(ctx);
    gb_tick(ctx, 144);
    return;
loc_4765:
    /* LDH A,($FF00+$01) */
    /* 28:4765 */     ctx->a = gb_read8(ctx, 0xff01);
    /* LD ($d16e),A */
    /* 28:4767 */     gb_write8(ctx, 0xd16e, ctx->a);
    /* XOR A */
    /* 28:476a */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$01),A */
    /* 28:476b */     gb_write8(ctx, 0xff01, ctx->a);
    /* LD A,$01 */
    /* 28:476d */     ctx->a = 0x01;
    /* LDH ($FF00+$02),A */
    /* 28:476f */     gb_write8(ctx, 0xff02, ctx->a);
    /* LD A,$81 */
    /* 28:4771 */     ctx->a = 0x81;
    /* LDH ($FF00+$02),A */
    /* 28:4773 */     gb_write8(ctx, 0xff02, ctx->a);
    /* LD HL,$d177 */
    /* 28:4775 */     ctx->hl = 0xd177;
    /* INC (HL) */
    /* 28:4778 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 28:4779 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $02 */
    /* 28:477a */     gb_cp8(ctx, 0x02);
    /* JR Z,-86 */
    /* 28:477c */     if (ctx->f_z) {
        ctx->pc = 0x4728;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x477e;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
loc_477e:
    /* RET */
    /* 28:477e */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 28:47c6 */
void func_28_47c6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x47c6: goto loc_47c6;
        case 0x47cb: goto loc_47cb;
        case 0x47e5: goto loc_47e5;
        default: break;
    }

loc_47c6:
    /* XOR A */
    /* 28:47c6 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$02),A */
    /* 28:47c7 */     gb_write8(ctx, 0xff02, ctx->a);
    /* LDH ($FF00+$01),A */
    /* 28:47c9 */     gb_write8(ctx, 0xff01, ctx->a);
    ctx->pc = 0x47cb;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_47cb:
    /* XOR A */
    /* 28:47cb */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$01),A */
    /* 28:47cc */     gb_write8(ctx, 0xff01, ctx->a);
    /* LDH ($FF00+$02),A */
    /* 28:47ce */     gb_write8(ctx, 0xff02, ctx->a);
    /* LD ($d16b),A */
    /* 28:47d0 */     gb_write8(ctx, 0xd16b, ctx->a);
    /* LD ($d16c),A */
    /* 28:47d3 */     gb_write8(ctx, 0xd16c, ctx->a);
    /* DEC A */
    /* 28:47d6 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($d16d),A */
    /* 28:47d7 */     gb_write8(ctx, 0xd16d, ctx->a);
    /* LD ($d16e),A */
    /* 28:47da */     gb_write8(ctx, 0xd16e, ctx->a);
    /* LD A,$80 */
    /* 28:47dd */     ctx->a = 0x80;
    /* LD ($d16f),A */
    /* 28:47df */     gb_write8(ctx, 0xd16f, ctx->a);
    /* CALL $47e6 */
    /* 28:47e2 */     gb_push16(ctx, 0x47e5);
    ctx->pc = 0x47e6;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
    return;
loc_47e5:
    /* RET */
    /* 28:47e5 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 28:47e6 */
void func_28_47e6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x47e6: goto loc_47e6;
        case 0x47f0: goto loc_47f0;
        default: break;
    }

loc_47e6:
    /* XOR A */
    /* 28:47e6 */     gb_xor8(ctx, ctx->a);
    /* LD ($d170),A */
    /* 28:47e7 */     gb_write8(ctx, 0xd170, ctx->a);
    /* LD ($d171),A */
    /* 28:47ea */     gb_write8(ctx, 0xd171, ctx->a);
    /* LD ($d172),A */
    /* 28:47ed */     gb_write8(ctx, 0xd172, ctx->a);
    ctx->pc = 0x47f0;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_47f0:
    /* XOR A */
    /* 28:47f0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d173),A */
    /* 28:47f1 */     gb_write8(ctx, 0xd173, ctx->a);
    /* LD ($d174),A */
    /* 28:47f4 */     gb_write8(ctx, 0xd174, ctx->a);
    /* LD ($d175),A */
    /* 28:47f7 */     gb_write8(ctx, 0xd175, ctx->a);
    /* LD ($d176),A */
    /* 28:47fa */     gb_write8(ctx, 0xd176, ctx->a);
    /* LD ($d177),A */
    /* 28:47fd */     gb_write8(ctx, 0xd177, ctx->a);
    /* LD ($d178),A */
    /* 28:4800 */     gb_write8(ctx, 0xd178, ctx->a);
    /* LD ($d179),A */
    /* 28:4803 */     gb_write8(ctx, 0xd179, ctx->a);
    /* LD ($d17a),A */
    /* 28:4806 */     gb_write8(ctx, 0xd17a, ctx->a);
    /* LD ($d17b),A */
    /* 28:4809 */     gb_write8(ctx, 0xd17b, ctx->a);
    /* LD ($d17c),A */
    /* 28:480c */     gb_write8(ctx, 0xd17c, ctx->a);
    /* LD ($d17d),A */
    /* 28:480f */     gb_write8(ctx, 0xd17d, ctx->a);
    /* RET */
    /* 28:4812 */     gb_ret(ctx);
    gb_tick(ctx, 196);
    return;
}

/* Function at 28:4813 */
void func_28_4813(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4813: goto loc_4813;
        case 0x4819: goto loc_4819;
        case 0x481c: goto loc_481c;
        case 0x481d: goto loc_481d;
        case 0x4824: goto loc_4824;
        case 0x4827: goto loc_4827;
        case 0x4828: goto loc_4828;
        case 0x482b: goto loc_482b;
        case 0x4b6b: goto loc_4b6b;
        case 0x4b72: goto loc_4b72;
        case 0x4b75: goto loc_4b75;
        case 0x4b7c: goto loc_4b7c;
        case 0x4b7e: goto loc_4b7e;
        case 0x4b85: goto loc_4b85;
        case 0x4b88: goto loc_4b88;
        default: break;
    }

loc_4813:
    /* LD A,($d172) */
    /* 28:4813 */     ctx->a = gb_read8(ctx, 0xd172);
    /* AND A */
    /* 28:4816 */     gb_and8(ctx, ctx->a);
    /* JR Z,4 */
    /* 28:4817 */     if (ctx->f_z) {
        ctx->pc = 0x481d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4819;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4819:
    /* CALL $482e */
    /* 28:4819 */     gb_push16(ctx, 0x481c);
    ctx->pc = 0x482e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_481c:
    /* RET NC */
    /* 28:481c */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x481d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_481d:
    /* LD A,($d192) */
    /* 28:481d */     ctx->a = gb_read8(ctx, 0xd192);
    /* CP $01 */
    /* 28:4820 */     gb_cp8(ctx, 0x01);
    /* JR NZ,4 */
    /* 28:4822 */     if (!ctx->f_z) {
        ctx->pc = 0x4828;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4824;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4824:
    /* CALL $482e */
    /* 28:4824 */     gb_push16(ctx, 0x4827);
    ctx->pc = 0x482e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4827:
    /* RET NC */
    /* 28:4827 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4828;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4828:
    /* CALL $4aa2 */
    /* 28:4828 */     gb_push16(ctx, 0x482b);
    ctx->pc = 0x4aa2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_482b:
    /* JP $4b6b */
    /* 28:482b */     gb_tick(ctx, 16);
    ctx->pc = 0x4b6b; return;
loc_4b6b:
    /* LD A,($d16b) */
    /* 28:4b6b */     ctx->a = gb_read8(ctx, 0xd16b);
    /* CP $01 */
    /* 28:4b6e */     gb_cp8(ctx, 0x01);
    /* JR Z,12 */
    /* 28:4b70 */     if (ctx->f_z) {
        ctx->pc = 0x4b7e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4b72;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4b72:
    /* AND A */
    /* 28:4b72 */     gb_and8(ctx, ctx->a);
    /* JR NZ,7 */
    /* 28:4b73 */     if (!ctx->f_z) {
        ctx->pc = 0x4b7c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4b75;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4b75:
    /* LD A,($d191) */
    /* 28:4b75 */     ctx->a = gb_read8(ctx, 0xd191);
    /* CP $01 */
    /* 28:4b78 */     gb_cp8(ctx, 0x01);
    /* JR Z,12 */
    /* 28:4b7a */     if (ctx->f_z) {
        ctx->pc = 0x4b88;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4b7c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4b7c:
    /* SCF */
    /* 28:4b7c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* RET */
    /* 28:4b7d */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
loc_4b7e:
    /* LD A,($d191) */
    /* 28:4b7e */     ctx->a = gb_read8(ctx, 0xd191);
    /* CP $01 */
    /* 28:4b81 */     gb_cp8(ctx, 0x01);
    /* JR Z,-9 */
    /* 28:4b83 */     if (ctx->f_z) {
        ctx->pc = 0x4b7c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4b85;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4b85:
    /* LD ($d16b),A */
    /* 28:4b85 */     gb_write8(ctx, 0xd16b, ctx->a);
    ctx->pc = 0x4b88;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4b88:
    /* XOR A */
    /* 28:4b88 */     gb_xor8(ctx, ctx->a);
    /* LD ($d170),A */
    /* 28:4b89 */     gb_write8(ctx, 0xd170, ctx->a);
    /* LD ($d192),A */
    /* 28:4b8c */     gb_write8(ctx, 0xd192, ctx->a);
    /* LD A,$01 */
    /* 28:4b8f */     ctx->a = 0x01;
    /* LD ($d17a),A */
    /* 28:4b91 */     gb_write8(ctx, 0xd17a, ctx->a);
    /* LD ($d172),A */
    /* 28:4b94 */     gb_write8(ctx, 0xd172, ctx->a);
    /* LD A,($4a7c) */
    /* 28:4b97 */     ctx->a = gb_read8(ctx, 0x4a7c);
    /* LDH ($FF00+$01),A */
    /* 28:4b9a */     gb_write8(ctx, 0xff01, ctx->a);
    /* LD A,$01 */
    /* 28:4b9c */     ctx->a = 0x01;
    /* LDH ($FF00+$02),A */
    /* 28:4b9e */     gb_write8(ctx, 0xff02, ctx->a);
    /* LD A,$81 */
    /* 28:4ba0 */     ctx->a = 0x81;
    /* LDH ($FF00+$02),A */
    /* 28:4ba2 */     gb_write8(ctx, 0xff02, ctx->a);
    /* LD A,$f0 */
    /* 28:4ba4 */     ctx->a = 0xf0;
    /* RET */
    /* 28:4ba6 */     gb_ret(ctx);
    gb_tick(ctx, 168);
    return;
}

/* Function at 28:482e */
void func_28_482e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x482e: goto loc_482e;
        case 0x4835: goto loc_4835;
        case 0x4838: goto loc_4838;
        case 0x483a: goto loc_483a;
        case 0x484c: goto loc_484c;
        case 0x4850: goto loc_4850;
        case 0x4854: goto loc_4854;
        case 0x4858: goto loc_4858;
        case 0x4865: goto loc_4865;
        case 0x4867: goto loc_4867;
        case 0x486e: goto loc_486e;
        case 0x4876: goto loc_4876;
        case 0x4878: goto loc_4878;
        default: break;
    }

loc_482e:
    /* LD A,($d170) */
    /* 28:482e */     ctx->a = gb_read8(ctx, 0xd170);
    /* CP $02 */
    /* 28:4831 */     gb_cp8(ctx, 0x02);
    /* JR C,67 */
    /* 28:4833 */     if (ctx->f_c) {
        ctx->pc = 0x4878;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4835;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4835:
    /* CALL $487c */
    /* 28:4835 */     gb_push16(ctx, 0x4838);
    ctx->pc = 0x487c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4838:
    /* JR NZ,62 */
    /* 28:4838 */     if (!ctx->f_z) {
        ctx->pc = 0x4878;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x483a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_483a:
    /* XOR A */
    /* 28:483a */     gb_xor8(ctx, ctx->a);
    /* LD ($d182),A */
    /* 28:483b */     gb_write8(ctx, 0xd182, ctx->a);
    /* LD ($d192),A */
    /* 28:483e */     gb_write8(ctx, 0xd192, ctx->a);
    /* INC A */
    /* 28:4841 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($d16b),A */
    /* 28:4842 */     gb_write8(ctx, 0xd16b, ctx->a);
    /* LD A,($d16d) */
    /* 28:4845 */     ctx->a = gb_read8(ctx, 0xd16d);
    /* CP $ff */
    /* 28:4848 */     gb_cp8(ctx, 0xff);
    /* JR Z,34 */
    /* 28:484a */     if (ctx->f_z) {
        ctx->pc = 0x486e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x484c;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_484c:
    /* BIT 0,A */
    /* 28:484c */     gb_bit(ctx, 0, ctx->a);
    /* JR NZ,23 */
    /* 28:484e */     if (!ctx->f_z) {
        ctx->pc = 0x4867;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4850;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4850:
    /* BIT 1,A */
    /* 28:4850 */     gb_bit(ctx, 1, ctx->a);
    /* JR NZ,19 */
    /* 28:4852 */     if (!ctx->f_z) {
        ctx->pc = 0x4867;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4854;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4854:
    /* AND $f0 */
    /* 28:4854 */     gb_and8(ctx, 0xf0);
    /* JR Z,30 */
    /* 28:4856 */     if (ctx->f_z) {
        ctx->pc = 0x4876;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4858;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4858:
    /* XOR A */
    /* 28:4858 */     gb_xor8(ctx, ctx->a);
    /* LD ($d16b),A */
    /* 28:4859 */     gb_write8(ctx, 0xd16b, ctx->a);
    /* LD ($d192),A */
    /* 28:485c */     gb_write8(ctx, 0xd192, ctx->a);
    /* LD A,($d16d) */
    /* 28:485f */     ctx->a = gb_read8(ctx, 0xd16d);
    /* CALL $4ba7 */
    /* 28:4862 */     gb_push16(ctx, 0x4865);
    ctx->pc = 0x4ba7;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_4865:
    /* JR 15 */
    /* 28:4865 */     gb_tick(ctx, 12);
    ctx->pc = 0x4876; return;
loc_4867:
    /* SCF */
    /* 28:4867 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* RET */
    /* 28:4868 */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
loc_486e:
    /* INC A */
    /* 28:486e */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($d16b),A */
    /* 28:486f */     gb_write8(ctx, 0xd16b, ctx->a);
    /* DEC A */
    /* 28:4872 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* CALL $4ba7 */
    /* 28:4873 */     gb_push16(ctx, 0x4876);
    ctx->pc = 0x4ba7;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_4876:
    /* AND A */
    /* 28:4876 */     gb_and8(ctx, ctx->a);
    /* RET */
    /* 28:4877 */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
loc_4878:
    /* XOR A */
    /* 28:4878 */     gb_xor8(ctx, ctx->a);
    /* LD A,$f0 */
    /* 28:4879 */     ctx->a = 0xf0;
    /* RET */
    /* 28:487b */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 28:4869 */
void func_28_4869(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4869: goto loc_4869;
        case 0x486e: goto loc_486e;
        case 0x4876: goto loc_4876;
        default: break;
    }

loc_4869:
    /* XOR A */
    /* 28:4869 */     gb_xor8(ctx, ctx->a);
    /* LD ($d192),A */
    /* 28:486a */     gb_write8(ctx, 0xd192, ctx->a);
    /* DEC A */
    /* 28:486d */     ctx->a = gb_dec8(ctx, ctx->a);
    ctx->pc = 0x486e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_486e:
    /* INC A */
    /* 28:486e */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($d16b),A */
    /* 28:486f */     gb_write8(ctx, 0xd16b, ctx->a);
    /* DEC A */
    /* 28:4872 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* CALL $4ba7 */
    /* 28:4873 */     gb_push16(ctx, 0x4876);
    ctx->pc = 0x4ba7;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_4876:
    /* AND A */
    /* 28:4876 */     gb_and8(ctx, ctx->a);
    /* RET */
    /* 28:4877 */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
}

/* Function at 28:487c */
void func_28_487c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x487c: goto loc_487c;
        case 0x4883: goto loc_4883;
        default: break;
    }

loc_487c:
    /* LD HL,$d170 */
    /* 28:487c */     ctx->hl = 0xd170;
    /* LD A,(HL) */
    /* 28:487f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $03 */
    /* 28:4880 */     gb_cp8(ctx, 0x03);
    /* RET Z */
    /* 28:4882 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4883;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4883:
    /* INC A */
    /* 28:4883 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 28:4884 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 28:4885 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 28:4886 */
void func_28_4886(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4886: goto loc_4886;
        case 0x488d: goto loc_488d;
        case 0x4891: goto loc_4891;
        case 0x4895: goto loc_4895;
        case 0x4898: goto loc_4898;
        case 0x489e: goto loc_489e;
        case 0x48a4: goto loc_48a4;
        case 0x48a7: goto loc_48a7;
        case 0x48a8: goto loc_48a8;
        case 0x48af: goto loc_48af;
        case 0x48b2: goto loc_48b2;
        case 0x48b3: goto loc_48b3;
        case 0x48bb: goto loc_48bb;
        case 0x48be: goto loc_48be;
        case 0x4b6b: goto loc_4b6b;
        case 0x4b72: goto loc_4b72;
        case 0x4b75: goto loc_4b75;
        case 0x4b7c: goto loc_4b7c;
        case 0x4b7e: goto loc_4b7e;
        case 0x4b85: goto loc_4b85;
        case 0x4b88: goto loc_4b88;
        case 0x4ba7: goto loc_4ba7;
        case 0x4baf: goto loc_4baf;
        case 0x4bb3: goto loc_4bb3;
        case 0x4bb7: goto loc_4bb7;
        case 0x4bbb: goto loc_4bbb;
        case 0x4bbf: goto loc_4bbf;
        case 0x4bc3: goto loc_4bc3;
        case 0x4bc7: goto loc_4bc7;
        case 0x4bce: goto loc_4bce;
        case 0x4bd2: goto loc_4bd2;
        case 0x4bd4: goto loc_4bd4;
        default: break;
    }

loc_4886:
    /* LD A,($d16b) */
    /* 28:4886 */     ctx->a = gb_read8(ctx, 0xd16b);
    /* CP $01 */
    /* 28:4889 */     gb_cp8(ctx, 0x01);
    /* JR Z,11 */
    /* 28:488b */     if (ctx->f_z) {
        ctx->pc = 0x4898;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x488d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_488d:
    /* CP $02 */
    /* 28:488d */     gb_cp8(ctx, 0x02);
    /* JR Z,7 */
    /* 28:488f */     if (ctx->f_z) {
        ctx->pc = 0x4898;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4891;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4891:
    /* AND A */
    /* 28:4891 */     gb_and8(ctx, ctx->a);
    /* LD A,$ff */
    /* 28:4892 */     ctx->a = 0xff;
    /* RET Z */
    /* 28:4894 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4895;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4895:
    /* LD A,$f0 */
    /* 28:4895 */     ctx->a = 0xf0;
    /* RET */
    /* 28:4897 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_4898:
    /* LD A,($d17d) */
    /* 28:4898 */     ctx->a = gb_read8(ctx, 0xd17d);
    /* AND A */
    /* 28:489b */     gb_and8(ctx, ctx->a);
    /* JR NZ,-9 */
    /* 28:489c */     if (!ctx->f_z) {
        ctx->pc = 0x4895;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x489e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_489e:
    /* LD A,($d172) */
    /* 28:489e */     ctx->a = gb_read8(ctx, 0xd172);
    /* AND A */
    /* 28:48a1 */     gb_and8(ctx, ctx->a);
    /* JR Z,4 */
    /* 28:48a2 */     if (ctx->f_z) {
        ctx->pc = 0x48a8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x48a4;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_48a4:
    /* CALL $482e */
    /* 28:48a4 */     gb_push16(ctx, 0x48a7);
    ctx->pc = 0x482e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_48a7:
    /* RET NC */
    /* 28:48a7 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x48a8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_48a8:
    /* LD A,($d192) */
    /* 28:48a8 */     ctx->a = gb_read8(ctx, 0xd192);
    /* CP $02 */
    /* 28:48ab */     gb_cp8(ctx, 0x02);
    /* JR NZ,4 */
    /* 28:48ad */     if (!ctx->f_z) {
        ctx->pc = 0x48b3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x48af;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_48af:
    /* CALL $482e */
    /* 28:48af */     gb_push16(ctx, 0x48b2);
    ctx->pc = 0x482e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_48b2:
    /* RET NC */
    /* 28:48b2 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x48b3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_48b3:
    /* LD A,($d16d) */
    /* 28:48b3 */     ctx->a = gb_read8(ctx, 0xd16d);
    /* CP $ff */
    /* 28:48b6 */     gb_cp8(ctx, 0xff);
    /* JP Z,$4ba7 */
    /* 28:48b8 */     if (ctx->f_z) {
        ctx->pc = 0x4ba7;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x48bb;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_48bb:
    /* CALL $4aaf */
    /* 28:48bb */     gb_push16(ctx, 0x48be);
    ctx->pc = 0x4aaf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_48be:
    /* JP $4b6b */
    /* 28:48be */     gb_tick(ctx, 16);
    ctx->pc = 0x4b6b; return;
loc_4b6b:
    /* LD A,($d16b) */
    /* 28:4b6b */     ctx->a = gb_read8(ctx, 0xd16b);
    /* CP $01 */
    /* 28:4b6e */     gb_cp8(ctx, 0x01);
    /* JR Z,12 */
    /* 28:4b70 */     if (ctx->f_z) {
        ctx->pc = 0x4b7e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4b72;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4b72:
    /* AND A */
    /* 28:4b72 */     gb_and8(ctx, ctx->a);
    /* JR NZ,7 */
    /* 28:4b73 */     if (!ctx->f_z) {
        ctx->pc = 0x4b7c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4b75;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4b75:
    /* LD A,($d191) */
    /* 28:4b75 */     ctx->a = gb_read8(ctx, 0xd191);
    /* CP $01 */
    /* 28:4b78 */     gb_cp8(ctx, 0x01);
    /* JR Z,12 */
    /* 28:4b7a */     if (ctx->f_z) {
        ctx->pc = 0x4b88;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4b7c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4b7c:
    /* SCF */
    /* 28:4b7c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* RET */
    /* 28:4b7d */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
loc_4b7e:
    /* LD A,($d191) */
    /* 28:4b7e */     ctx->a = gb_read8(ctx, 0xd191);
    /* CP $01 */
    /* 28:4b81 */     gb_cp8(ctx, 0x01);
    /* JR Z,-9 */
    /* 28:4b83 */     if (ctx->f_z) {
        ctx->pc = 0x4b7c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4b85;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4b85:
    /* LD ($d16b),A */
    /* 28:4b85 */     gb_write8(ctx, 0xd16b, ctx->a);
    ctx->pc = 0x4b88;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4b88:
    /* XOR A */
    /* 28:4b88 */     gb_xor8(ctx, ctx->a);
    /* LD ($d170),A */
    /* 28:4b89 */     gb_write8(ctx, 0xd170, ctx->a);
    /* LD ($d192),A */
    /* 28:4b8c */     gb_write8(ctx, 0xd192, ctx->a);
    /* LD A,$01 */
    /* 28:4b8f */     ctx->a = 0x01;
    /* LD ($d17a),A */
    /* 28:4b91 */     gb_write8(ctx, 0xd17a, ctx->a);
    /* LD ($d172),A */
    /* 28:4b94 */     gb_write8(ctx, 0xd172, ctx->a);
    /* LD A,($4a7c) */
    /* 28:4b97 */     ctx->a = gb_read8(ctx, 0x4a7c);
    /* LDH ($FF00+$01),A */
    /* 28:4b9a */     gb_write8(ctx, 0xff01, ctx->a);
    /* LD A,$01 */
    /* 28:4b9c */     ctx->a = 0x01;
    /* LDH ($FF00+$02),A */
    /* 28:4b9e */     gb_write8(ctx, 0xff02, ctx->a);
    /* LD A,$81 */
    /* 28:4ba0 */     ctx->a = 0x81;
    /* LDH ($FF00+$02),A */
    /* 28:4ba2 */     gb_write8(ctx, 0xff02, ctx->a);
    /* LD A,$f0 */
    /* 28:4ba4 */     ctx->a = 0xf0;
    /* RET */
    /* 28:4ba6 */     gb_ret(ctx);
    gb_tick(ctx, 168);
    return;
loc_4ba7:
    /* PUSH AF */
    /* 28:4ba7 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($d16d) */
    /* 28:4ba8 */     ctx->a = gb_read8(ctx, 0xd16d);
    /* CP $ff */
    /* 28:4bab */     gb_cp8(ctx, 0xff);
    /* JR Z,24 */
    /* 28:4bad */     if (ctx->f_z) {
        ctx->pc = 0x4bc7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4baf;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4baf:
    /* BIT 7,A */
    /* 28:4baf */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,4 */
    /* 28:4bb1 */     if (ctx->f_z) {
        ctx->pc = 0x4bb7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4bb3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4bb3:
    /* LD A,$00 */
    /* 28:4bb3 */     ctx->a = 0x00;
    /* JR 29 */
    /* 28:4bb5 */     gb_tick(ctx, 12);
    ctx->pc = 0x4bd4; return;
loc_4bb7:
    /* BIT 6,A */
    /* 28:4bb7 */     gb_bit(ctx, 6, ctx->a);
    /* JR Z,4 */
    /* 28:4bb9 */     if (ctx->f_z) {
        ctx->pc = 0x4bbf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4bbb;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4bbb:
    /* LD A,$03 */
    /* 28:4bbb */     ctx->a = 0x03;
    /* JR 21 */
    /* 28:4bbd */     gb_tick(ctx, 12);
    ctx->pc = 0x4bd4; return;
loc_4bbf:
    /* BIT 5,A */
    /* 28:4bbf */     gb_bit(ctx, 5, ctx->a);
    /* JR Z,4 */
    /* 28:4bc1 */     if (ctx->f_z) {
        ctx->pc = 0x4bc7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4bc3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4bc3:
    /* LD A,$02 */
    /* 28:4bc3 */     ctx->a = 0x02;
    /* JR 13 */
    /* 28:4bc5 */     gb_tick(ctx, 12);
    ctx->pc = 0x4bd4; return;
loc_4bc7:
    /* LD A,($d16e) */
    /* 28:4bc7 */     ctx->a = gb_read8(ctx, 0xd16e);
    /* CP $81 */
    /* 28:4bca */     gb_cp8(ctx, 0x81);
    /* JR Z,4 */
    /* 28:4bcc */     if (ctx->f_z) {
        ctx->pc = 0x4bd2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4bce;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4bce:
    /* LD A,$01 */
    /* 28:4bce */     ctx->a = 0x01;
    /* JR 2 */
    /* 28:4bd0 */     gb_tick(ctx, 12);
    ctx->pc = 0x4bd4; return;
loc_4bd2:
    /* LD A,$01 */
    /* 28:4bd2 */     ctx->a = 0x01;
    ctx->pc = 0x4bd4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4bd4:
    /* LD ($d1c5),A */
    /* 28:4bd4 */     gb_write8(ctx, 0xd1c5, ctx->a);
    /* POP AF */
    /* 28:4bd7 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RET */
    /* 28:4bd8 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 28:48c1 */
void func_28_48c1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x48c1: goto loc_48c1;
        case 0x48cc: goto loc_48cc;
        case 0x48d3: goto loc_48d3;
        case 0x48d7: goto loc_48d7;
        case 0x48da: goto loc_48da;
        case 0x48e0: goto loc_48e0;
        case 0x48ff: goto loc_48ff;
        case 0x4908: goto loc_4908;
        case 0x4928: goto loc_4928;
        case 0x492b: goto loc_492b;
        case 0x492e: goto loc_492e;
        case 0x4931: goto loc_4931;
        case 0x4934: goto loc_4934;
        case 0x493e: goto loc_493e;
        case 0x4941: goto loc_4941;
        case 0x4946: goto loc_4946;
        case 0x4949: goto loc_4949;
        case 0x4953: goto loc_4953;
        case 0x4958: goto loc_4958;
        case 0x495d: goto loc_495d;
        case 0x4964: goto loc_4964;
        case 0x496a: goto loc_496a;
        case 0x4970: goto loc_4970;
        case 0x4978: goto loc_4978;
        case 0x4984: goto loc_4984;
        case 0x49a1: goto loc_49a1;
        case 0x49a9: goto loc_49a9;
        case 0x49c3: goto loc_49c3;
        case 0x49ce: goto loc_49ce;
        case 0x49d8: goto loc_49d8;
        case 0x49e1: goto loc_49e1;
        case 0x49e2: goto loc_49e2;
        case 0x49eb: goto loc_49eb;
        case 0x49ef: goto loc_49ef;
        case 0x4b6b: goto loc_4b6b;
        case 0x4b72: goto loc_4b72;
        case 0x4b75: goto loc_4b75;
        case 0x4b7c: goto loc_4b7c;
        case 0x4b7e: goto loc_4b7e;
        case 0x4b85: goto loc_4b85;
        case 0x4b88: goto loc_4b88;
        case 0x4ba7: goto loc_4ba7;
        case 0x4baf: goto loc_4baf;
        case 0x4bb3: goto loc_4bb3;
        case 0x4bb7: goto loc_4bb7;
        case 0x4bbb: goto loc_4bbb;
        case 0x4bbf: goto loc_4bbf;
        case 0x4bc3: goto loc_4bc3;
        case 0x4bc7: goto loc_4bc7;
        case 0x4bce: goto loc_4bce;
        case 0x4bd2: goto loc_4bd2;
        case 0x4bd4: goto loc_4bd4;
        default: break;
    }

loc_48c1:
    /* LD C,A */
    /* 28:48c1 */     ctx->c = ctx->a;
    /* LD A,($d16b) */
    /* 28:48c2 */     ctx->a = gb_read8(ctx, 0xd16b);
    /* AND A */
    /* 28:48c5 */     gb_and8(ctx, ctx->a);
    /* LD A,($d16d) */
    /* 28:48c6 */     ctx->a = gb_read8(ctx, 0xd16d);
    /* JP Z,$4ba7 */
    /* 28:48c9 */     if (ctx->f_z) {
        ctx->pc = 0x4ba7;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x48cc;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_48cc:
    /* LD A,($d16b) */
    /* 28:48cc */     ctx->a = gb_read8(ctx, 0xd16b);
    /* CP $01 */
    /* 28:48cf */     gb_cp8(ctx, 0x01);
    /* JR Z,7 */
    /* 28:48d1 */     if (ctx->f_z) {
        ctx->pc = 0x48da;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x48d3;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_48d3:
    /* CP $03 */
    /* 28:48d3 */     gb_cp8(ctx, 0x03);
    /* JR Z,3 */
    /* 28:48d5 */     if (ctx->f_z) {
        ctx->pc = 0x48da;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x48d7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_48d7:
    /* LD A,$f0 */
    /* 28:48d7 */     ctx->a = 0xf0;
    /* RET */
    /* 28:48d9 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_48da:
    /* LD A,($d172) */
    /* 28:48da */     ctx->a = gb_read8(ctx, 0xd172);
    /* AND A */
    /* 28:48dd */     gb_and8(ctx, ctx->a);
    /* JR NZ,84 */
    /* 28:48de */     if (!ctx->f_z) {
        ctx->pc = 0x4934;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x48e0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_48e0:
    /* LD A,C */
    /* 28:48e0 */     ctx->a = ctx->c;
    /* INC A */
    /* 28:48e1 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($d194),A */
    /* 28:48e2 */     gb_write8(ctx, 0xd194, ctx->a);
    /* LD A,L */
    /* 28:48e5 */     ctx->a = ctx->l;
    /* LD ($d195),A */
    /* 28:48e6 */     gb_write8(ctx, 0xd195, ctx->a);
    /* LD A,H */
    /* 28:48e9 */     ctx->a = ctx->h;
    /* LD ($d196),A */
    /* 28:48ea */     gb_write8(ctx, 0xd196, ctx->a);
    /* LD A,$00 */
    /* 28:48ed */     ctx->a = 0x00;
    /* LD ($d197),A */
    /* 28:48ef */     gb_write8(ctx, 0xd197, ctx->a);
    /* LD A,$d0 */
    /* 28:48f2 */     ctx->a = 0xd0;
    /* LD ($d198),A */
    /* 28:48f4 */     gb_write8(ctx, 0xd198, ctx->a);
    /* LD A,($d16d) */
    /* 28:48f7 */     ctx->a = gb_read8(ctx, 0xd16d);
    /* CP $ff */
    /* 28:48fa */     gb_cp8(ctx, 0xff);
    /* JP Z,$4ba7 */
    /* 28:48fc */     if (ctx->f_z) {
        ctx->pc = 0x4ba7;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x48ff;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
loc_48ff:
    /* LD A,($d199) */
    /* 28:48ff */     ctx->a = gb_read8(ctx, 0xd199);
    /* LD ($d1b5),A */
    /* 28:4902 */     gb_write8(ctx, 0xd1b5, ctx->a);
    /* AND A */
    /* 28:4905 */     gb_and8(ctx, ctx->a);
    /* JR Z,32 */
    /* 28:4906 */     if (ctx->f_z) {
        ctx->pc = 0x4928;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4908;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4908:
    /* LD A,($d194) */
    /* 28:4908 */     ctx->a = gb_read8(ctx, 0xd194);
    /* DEC A */
    /* 28:490b */     ctx->a = gb_dec8(ctx, ctx->a);
    /* DEC A */
    /* 28:490c */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD C,A */
    /* 28:490d */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 28:490e */     ctx->b = 0x00;
    /* PUSH HL */
    /* 28:4910 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$d1ac */
    /* 28:4911 */     ctx->hl = 0xd1ac;
    /* ADD HL,BC */
    /* 28:4914 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 28:4915 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($d1b5),A */
    /* 28:4916 */     gb_write8(ctx, 0xd1b5, ctx->a);
    /* SLA r */
    /* 28:4919 */     ctx->c = gb_sla(ctx, ctx->c);
    /* LD B,$00 */
    /* 28:491b */     ctx->b = 0x00;
    /* LD HL,$d19a */
    /* 28:491d */     ctx->hl = 0xd19a;
    /* ADD HL,BC */
    /* 28:4920 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 28:4921 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 28:4921 */     ctx->hl++;
    /* LD B,(HL) */
    /* 28:4922 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* POP HL */
    /* 28:4923 */     ctx->hl = gb_pop16(ctx);
    /* LD C,A */
    /* 28:4924 */     ctx->c = ctx->a;
    /* JP $492b */
    /* 28:4925 */     gb_tick(ctx, 16);
    ctx->pc = 0x492b; return;
loc_4928:
    /* LD BC,$0280 */
    /* 28:4928 */     ctx->bc = 0x0280;
    ctx->pc = 0x492b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_492b:
    /* CALL $4bd9 */
    /* 28:492b */     gb_push16(ctx, 0x492e);
    ctx->pc = 0x4bd9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_492e:
    /* CALL $4b0f */
    /* 28:492e */     gb_push16(ctx, 0x4931);
    ctx->pc = 0x4b0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4931:
    /* JP $4b6b */
    /* 28:4931 */     gb_tick(ctx, 16);
    ctx->pc = 0x4b6b; return;
loc_4934:
    /* LD A,($d170) */
    /* 28:4934 */     ctx->a = gb_read8(ctx, 0xd170);
    /* CP $02 */
    /* 28:4937 */     gb_cp8(ctx, 0x02);
    /* LD A,$f0 */
    /* 28:4939 */     ctx->a = 0xf0;
    /* JP C,$49e1 */
    /* 28:493b */     if (ctx->f_c) {
        ctx->pc = 0x49e1;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x493e;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_493e:
    /* CALL $487c */
    /* 28:493e */     gb_push16(ctx, 0x4941);
    ctx->pc = 0x487c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4941:
    /* LD A,$f0 */
    /* 28:4941 */     ctx->a = 0xf0;
    /* JP NZ,$49e1 */
    /* 28:4943 */     if (!ctx->f_z) {
        ctx->pc = 0x49e1;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4946;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4946:
    /* LD HL,$d194 */
    /* 28:4946 */     ctx->hl = 0xd194;
    ctx->pc = 0x4949;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4949:
    /* LD A,($d16d) */
    /* 28:4949 */     ctx->a = gb_read8(ctx, 0xd16d);
    /* LD C,A */
    /* 28:494c */     ctx->c = ctx->a;
    /* AND $f0 */
    /* 28:494d */     gb_and8(ctx, 0xf0);
    /* LD A,C */
    /* 28:494f */     ctx->a = ctx->c;
    /* JP NZ,$49ce */
    /* 28:4950 */     if (!ctx->f_z) {
        ctx->pc = 0x49ce;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4953;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4953:
    /* BIT 1,A */
    /* 28:4953 */     gb_bit(ctx, 1, ctx->a);
    /* JP NZ,$4970 */
    /* 28:4955 */     if (!ctx->f_z) {
        ctx->pc = 0x4970;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4958;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4958:
    /* BIT 0,A */
    /* 28:4958 */     gb_bit(ctx, 0, ctx->a);
    /* JP NZ,$4970 */
    /* 28:495a */     if (!ctx->f_z) {
        ctx->pc = 0x4970;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x495d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_495d:
    /* LD A,(HL) */
    /* 28:495d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 28:495e */     gb_and8(ctx, ctx->a);
    /* LD A,($d16d) */
    /* 28:495f */     ctx->a = gb_read8(ctx, 0xd16d);
    /* JR Z,116 */
    /* 28:4962 */     if (ctx->f_z) {
        ctx->pc = 0x49d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4964;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4964:
    /* LD A,(HL) */
    /* 28:4964 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $01 */
    /* 28:4965 */     gb_cp8(ctx, 0x01);
    /* JP Z,$49e2 */
    /* 28:4967 */     if (ctx->f_z) {
        ctx->pc = 0x49e2;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x496a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_496a:
    /* DEC (HL) */
    /* 28:496a */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,($d16d) */
    /* 28:496b */     ctx->a = gb_read8(ctx, 0xd16d);
    /* JR Z,104 */
    /* 28:496e */     if (ctx->f_z) {
        ctx->pc = 0x49d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4970;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4970:
    /* LD A,(HL) */
    /* 28:4970 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $01 */
    /* 28:4971 */     gb_cp8(ctx, 0x01);
    /* LD A,$f0 */
    /* 28:4973 */     ctx->a = 0xf0;
    /* JP Z,$49e1 */
    /* 28:4975 */     if (ctx->f_z) {
        ctx->pc = 0x49e1;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4978;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4978:
    /* LD BC,$0280 */
    /* 28:4978 */     ctx->bc = 0x0280;
    /* LD A,($d199) */
    /* 28:497b */     ctx->a = gb_read8(ctx, 0xd199);
    /* LD ($d1b5),A */
    /* 28:497e */     gb_write8(ctx, 0xd1b5, ctx->a);
    /* AND A */
    /* 28:4981 */     gb_and8(ctx, ctx->a);
    /* JR Z,29 */
    /* 28:4982 */     if (ctx->f_z) {
        ctx->pc = 0x49a1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4984;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4984:
    /* LD A,($d194) */
    /* 28:4984 */     ctx->a = gb_read8(ctx, 0xd194);
    /* DEC A */
    /* 28:4987 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* DEC A */
    /* 28:4988 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD C,A */
    /* 28:4989 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 28:498a */     ctx->b = 0x00;
    /* PUSH HL */
    /* 28:498c */     gb_push16(ctx, ctx->hl);
    /* LD HL,$d1ac */
    /* 28:498d */     ctx->hl = 0xd1ac;
    /* ADD HL,BC */
    /* 28:4990 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 28:4991 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($d1b5),A */
    /* 28:4992 */     gb_write8(ctx, 0xd1b5, ctx->a);
    /* SLA r */
    /* 28:4995 */     ctx->c = gb_sla(ctx, ctx->c);
    /* LD B,$00 */
    /* 28:4997 */     ctx->b = 0x00;
    /* LD HL,$d19a */
    /* 28:4999 */     ctx->hl = 0xd19a;
    /* ADD HL,BC */
    /* 28:499c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 28:499d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 28:499d */     ctx->hl++;
    /* LD B,(HL) */
    /* 28:499e */     ctx->b = gb_read8(ctx, ctx->hl);
    /* POP HL */
    /* 28:499f */     ctx->hl = gb_pop16(ctx);
    /* LD C,A */
    /* 28:49a0 */     ctx->c = ctx->a;
    ctx->pc = 0x49a1;
    gb_tick(ctx, 164);
    if (ctx->stopped) return;
loc_49a1:
    /* LD A,($d16d) */
    /* 28:49a1 */     ctx->a = gb_read8(ctx, 0xd16d);
    /* BIT 1,A */
    /* 28:49a4 */     gb_bit(ctx, 1, ctx->a);
    /* JP NZ,$49c3 */
    /* 28:49a6 */     if (!ctx->f_z) {
        ctx->pc = 0x49c3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x49a9;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_49a9:
    /* LD A,($d197) */
    /* 28:49a9 */     ctx->a = gb_read8(ctx, 0xd197);
    /* ADD A,$28 */
    /* 28:49ac */     gb_add8(ctx, 0x28);
    /* LD ($d197),A */
    /* 28:49ae */     gb_write8(ctx, 0xd197, ctx->a);
    /* LD A,($d198) */
    /* 28:49b1 */     ctx->a = gb_read8(ctx, 0xd198);
    /* ADC A,$00 */
    /* 28:49b4 */     gb_adc8(ctx, 0x00);
    /* LD ($d198),A */
    /* 28:49b6 */     gb_write8(ctx, 0xd198, ctx->a);
    /* LD A,$00 */
    /* 28:49b9 */     ctx->a = 0x00;
    /* LD ($d187),A */
    /* 28:49bb */     gb_write8(ctx, 0xd187, ctx->a);
    /* LD A,$c2 */
    /* 28:49be */     ctx->a = 0xc2;
    /* LD ($d188),A */
    /* 28:49c0 */     gb_write8(ctx, 0xd188, ctx->a);
    ctx->pc = 0x49c3;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
loc_49c3:
    /* LD A,($d187) */
    /* 28:49c3 */     ctx->a = gb_read8(ctx, 0xd187);
    /* LD L,A */
    /* 28:49c6 */     ctx->l = ctx->a;
    /* LD A,($d188) */
    /* 28:49c7 */     ctx->a = gb_read8(ctx, 0xd188);
    /* LD H,A */
    /* 28:49ca */     ctx->h = ctx->a;
    /* JP $492b */
    /* 28:49cb */     gb_tick(ctx, 16);
    ctx->pc = 0x492b; return;
loc_49ce:
    /* PUSH AF */
    /* 28:49ce */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,$01 */
    /* 28:49cf */     ctx->a = 0x01;
    /* LD ($d17c),A */
    /* 28:49d1 */     gb_write8(ctx, 0xd17c, ctx->a);
    /* POP AF */
    /* 28:49d4 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* CALL $4ba7 */
    /* 28:49d5 */     gb_push16(ctx, 0x49d8);
    ctx->pc = 0x4ba7;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_49d8:
    /* PUSH AF */
    /* 28:49d8 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* XOR A */
    /* 28:49d9 */     gb_xor8(ctx, ctx->a);
    /* LD ($d190),A */
    /* 28:49da */     gb_write8(ctx, 0xd190, ctx->a);
    /* LD ($d172),A */
    /* 28:49dd */     gb_write8(ctx, 0xd172, ctx->a);
    /* POP AF */
    /* 28:49e0 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x49e1;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_49e1:
    /* RET */
    /* 28:49e1 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_49e2:
    /* LD A,($d1b6) */
    /* 28:49e2 */     ctx->a = gb_read8(ctx, 0xd1b6);
    /* AND A */
    /* 28:49e5 */     gb_and8(ctx, ctx->a);
    /* LD A,($d16d) */
    /* 28:49e6 */     ctx->a = gb_read8(ctx, 0xd16d);
    /* JR Z,-19 */
    /* 28:49e9 */     if (ctx->f_z) {
        ctx->pc = 0x49d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x49eb;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_49eb:
    /* DEC (HL) */
    /* 28:49eb */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* CALL $4b5d */
    /* 28:49ec */     gb_push16(ctx, 0x49ef);
    ctx->pc = 0x4b5d;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_49ef:
    /* JP $4b6b */
    /* 28:49ef */     gb_tick(ctx, 16);
    ctx->pc = 0x4b6b; return;
loc_4b6b:
    /* LD A,($d16b) */
    /* 28:4b6b */     ctx->a = gb_read8(ctx, 0xd16b);
    /* CP $01 */
    /* 28:4b6e */     gb_cp8(ctx, 0x01);
    /* JR Z,12 */
    /* 28:4b70 */     if (ctx->f_z) {
        ctx->pc = 0x4b7e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4b72;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4b72:
    /* AND A */
    /* 28:4b72 */     gb_and8(ctx, ctx->a);
    /* JR NZ,7 */
    /* 28:4b73 */     if (!ctx->f_z) {
        ctx->pc = 0x4b7c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4b75;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4b75:
    /* LD A,($d191) */
    /* 28:4b75 */     ctx->a = gb_read8(ctx, 0xd191);
    /* CP $01 */
    /* 28:4b78 */     gb_cp8(ctx, 0x01);
    /* JR Z,12 */
    /* 28:4b7a */     if (ctx->f_z) {
        ctx->pc = 0x4b88;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4b7c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4b7c:
    /* SCF */
    /* 28:4b7c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* RET */
    /* 28:4b7d */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
loc_4b7e:
    /* LD A,($d191) */
    /* 28:4b7e */     ctx->a = gb_read8(ctx, 0xd191);
    /* CP $01 */
    /* 28:4b81 */     gb_cp8(ctx, 0x01);
    /* JR Z,-9 */
    /* 28:4b83 */     if (ctx->f_z) {
        ctx->pc = 0x4b7c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4b85;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4b85:
    /* LD ($d16b),A */
    /* 28:4b85 */     gb_write8(ctx, 0xd16b, ctx->a);
    ctx->pc = 0x4b88;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4b88:
    /* XOR A */
    /* 28:4b88 */     gb_xor8(ctx, ctx->a);
    /* LD ($d170),A */
    /* 28:4b89 */     gb_write8(ctx, 0xd170, ctx->a);
    /* LD ($d192),A */
    /* 28:4b8c */     gb_write8(ctx, 0xd192, ctx->a);
    /* LD A,$01 */
    /* 28:4b8f */     ctx->a = 0x01;
    /* LD ($d17a),A */
    /* 28:4b91 */     gb_write8(ctx, 0xd17a, ctx->a);
    /* LD ($d172),A */
    /* 28:4b94 */     gb_write8(ctx, 0xd172, ctx->a);
    /* LD A,($4a7c) */
    /* 28:4b97 */     ctx->a = gb_read8(ctx, 0x4a7c);
    /* LDH ($FF00+$01),A */
    /* 28:4b9a */     gb_write8(ctx, 0xff01, ctx->a);
    /* LD A,$01 */
    /* 28:4b9c */     ctx->a = 0x01;
    /* LDH ($FF00+$02),A */
    /* 28:4b9e */     gb_write8(ctx, 0xff02, ctx->a);
    /* LD A,$81 */
    /* 28:4ba0 */     ctx->a = 0x81;
    /* LDH ($FF00+$02),A */
    /* 28:4ba2 */     gb_write8(ctx, 0xff02, ctx->a);
    /* LD A,$f0 */
    /* 28:4ba4 */     ctx->a = 0xf0;
    /* RET */
    /* 28:4ba6 */     gb_ret(ctx);
    gb_tick(ctx, 168);
    return;
loc_4ba7:
    /* PUSH AF */
    /* 28:4ba7 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($d16d) */
    /* 28:4ba8 */     ctx->a = gb_read8(ctx, 0xd16d);
    /* CP $ff */
    /* 28:4bab */     gb_cp8(ctx, 0xff);
    /* JR Z,24 */
    /* 28:4bad */     if (ctx->f_z) {
        ctx->pc = 0x4bc7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4baf;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4baf:
    /* BIT 7,A */
    /* 28:4baf */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,4 */
    /* 28:4bb1 */     if (ctx->f_z) {
        ctx->pc = 0x4bb7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4bb3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4bb3:
    /* LD A,$00 */
    /* 28:4bb3 */     ctx->a = 0x00;
    /* JR 29 */
    /* 28:4bb5 */     gb_tick(ctx, 12);
    ctx->pc = 0x4bd4; return;
loc_4bb7:
    /* BIT 6,A */
    /* 28:4bb7 */     gb_bit(ctx, 6, ctx->a);
    /* JR Z,4 */
    /* 28:4bb9 */     if (ctx->f_z) {
        ctx->pc = 0x4bbf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4bbb;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4bbb:
    /* LD A,$03 */
    /* 28:4bbb */     ctx->a = 0x03;
    /* JR 21 */
    /* 28:4bbd */     gb_tick(ctx, 12);
    ctx->pc = 0x4bd4; return;
loc_4bbf:
    /* BIT 5,A */
    /* 28:4bbf */     gb_bit(ctx, 5, ctx->a);
    /* JR Z,4 */
    /* 28:4bc1 */     if (ctx->f_z) {
        ctx->pc = 0x4bc7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4bc3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4bc3:
    /* LD A,$02 */
    /* 28:4bc3 */     ctx->a = 0x02;
    /* JR 13 */
    /* 28:4bc5 */     gb_tick(ctx, 12);
    ctx->pc = 0x4bd4; return;
loc_4bc7:
    /* LD A,($d16e) */
    /* 28:4bc7 */     ctx->a = gb_read8(ctx, 0xd16e);
    /* CP $81 */
    /* 28:4bca */     gb_cp8(ctx, 0x81);
    /* JR Z,4 */
    /* 28:4bcc */     if (ctx->f_z) {
        ctx->pc = 0x4bd2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4bce;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4bce:
    /* LD A,$01 */
    /* 28:4bce */     ctx->a = 0x01;
    /* JR 2 */
    /* 28:4bd0 */     gb_tick(ctx, 12);
    ctx->pc = 0x4bd4; return;
loc_4bd2:
    /* LD A,$01 */
    /* 28:4bd2 */     ctx->a = 0x01;
    ctx->pc = 0x4bd4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4bd4:
    /* LD ($d1c5),A */
    /* 28:4bd4 */     gb_write8(ctx, 0xd1c5, ctx->a);
    /* POP AF */
    /* 28:4bd7 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RET */
    /* 28:4bd8 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 28:49f2 */
void func_28_49f2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x49f2: goto loc_49f2;
        case 0x49f9: goto loc_49f9;
        case 0x49fd: goto loc_49fd;
        case 0x4a01: goto loc_4a01;
        case 0x4a04: goto loc_4a04;
        case 0x4a0a: goto loc_4a0a;
        case 0x4a0d: goto loc_4a0d;
        case 0x4a0e: goto loc_4a0e;
        case 0x4a15: goto loc_4a15;
        case 0x4a18: goto loc_4a18;
        case 0x4a19: goto loc_4a19;
        case 0x4a21: goto loc_4a21;
        case 0x4a24: goto loc_4a24;
        case 0x4b6b: goto loc_4b6b;
        case 0x4b72: goto loc_4b72;
        case 0x4b75: goto loc_4b75;
        case 0x4b7c: goto loc_4b7c;
        case 0x4b7e: goto loc_4b7e;
        case 0x4b85: goto loc_4b85;
        case 0x4b88: goto loc_4b88;
        case 0x4ba7: goto loc_4ba7;
        case 0x4baf: goto loc_4baf;
        case 0x4bb3: goto loc_4bb3;
        case 0x4bb7: goto loc_4bb7;
        case 0x4bbb: goto loc_4bbb;
        case 0x4bbf: goto loc_4bbf;
        case 0x4bc3: goto loc_4bc3;
        case 0x4bc7: goto loc_4bc7;
        case 0x4bce: goto loc_4bce;
        case 0x4bd2: goto loc_4bd2;
        case 0x4bd4: goto loc_4bd4;
        default: break;
    }

loc_49f2:
    /* LD A,($d16b) */
    /* 28:49f2 */     ctx->a = gb_read8(ctx, 0xd16b);
    /* CP $01 */
    /* 28:49f5 */     gb_cp8(ctx, 0x01);
    /* JR Z,11 */
    /* 28:49f7 */     if (ctx->f_z) {
        ctx->pc = 0x4a04;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x49f9;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_49f9:
    /* CP $03 */
    /* 28:49f9 */     gb_cp8(ctx, 0x03);
    /* JR Z,7 */
    /* 28:49fb */     if (ctx->f_z) {
        ctx->pc = 0x4a04;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x49fd;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_49fd:
    /* AND A */
    /* 28:49fd */     gb_and8(ctx, ctx->a);
    /* LD A,$ff */
    /* 28:49fe */     ctx->a = 0xff;
    /* RET Z */
    /* 28:4a00 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4a01;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4a01:
    /* LD A,$f0 */
    /* 28:4a01 */     ctx->a = 0xf0;
    /* RET */
    /* 28:4a03 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_4a04:
    /* LD A,($d172) */
    /* 28:4a04 */     ctx->a = gb_read8(ctx, 0xd172);
    /* AND A */
    /* 28:4a07 */     gb_and8(ctx, ctx->a);
    /* JR Z,4 */
    /* 28:4a08 */     if (ctx->f_z) {
        ctx->pc = 0x4a0e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4a0a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4a0a:
    /* CALL $482e */
    /* 28:4a0a */     gb_push16(ctx, 0x4a0d);
    ctx->pc = 0x482e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4a0d:
    /* RET NC */
    /* 28:4a0d */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4a0e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4a0e:
    /* LD A,($d192) */
    /* 28:4a0e */     ctx->a = gb_read8(ctx, 0xd192);
    /* CP $04 */
    /* 28:4a11 */     gb_cp8(ctx, 0x04);
    /* JR NZ,4 */
    /* 28:4a13 */     if (!ctx->f_z) {
        ctx->pc = 0x4a19;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4a15;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4a15:
    /* CALL $482e */
    /* 28:4a15 */     gb_push16(ctx, 0x4a18);
    ctx->pc = 0x482e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4a18:
    /* RET NC */
    /* 28:4a18 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4a19;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4a19:
    /* LD A,($d16d) */
    /* 28:4a19 */     ctx->a = gb_read8(ctx, 0xd16d);
    /* CP $ff */
    /* 28:4a1c */     gb_cp8(ctx, 0xff);
    /* JP Z,$4ba7 */
    /* 28:4a1e */     if (ctx->f_z) {
        ctx->pc = 0x4ba7;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4a21;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4a21:
    /* CALL $4b43 */
    /* 28:4a21 */     gb_push16(ctx, 0x4a24);
    ctx->pc = 0x4b43;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4a24:
    /* JP $4b6b */
    /* 28:4a24 */     gb_tick(ctx, 16);
    ctx->pc = 0x4b6b; return;
loc_4b6b:
    /* LD A,($d16b) */
    /* 28:4b6b */     ctx->a = gb_read8(ctx, 0xd16b);
    /* CP $01 */
    /* 28:4b6e */     gb_cp8(ctx, 0x01);
    /* JR Z,12 */
    /* 28:4b70 */     if (ctx->f_z) {
        ctx->pc = 0x4b7e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4b72;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4b72:
    /* AND A */
    /* 28:4b72 */     gb_and8(ctx, ctx->a);
    /* JR NZ,7 */
    /* 28:4b73 */     if (!ctx->f_z) {
        ctx->pc = 0x4b7c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4b75;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4b75:
    /* LD A,($d191) */
    /* 28:4b75 */     ctx->a = gb_read8(ctx, 0xd191);
    /* CP $01 */
    /* 28:4b78 */     gb_cp8(ctx, 0x01);
    /* JR Z,12 */
    /* 28:4b7a */     if (ctx->f_z) {
        ctx->pc = 0x4b88;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4b7c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4b7c:
    /* SCF */
    /* 28:4b7c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* RET */
    /* 28:4b7d */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
loc_4b7e:
    /* LD A,($d191) */
    /* 28:4b7e */     ctx->a = gb_read8(ctx, 0xd191);
    /* CP $01 */
    /* 28:4b81 */     gb_cp8(ctx, 0x01);
    /* JR Z,-9 */
    /* 28:4b83 */     if (ctx->f_z) {
        ctx->pc = 0x4b7c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4b85;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4b85:
    /* LD ($d16b),A */
    /* 28:4b85 */     gb_write8(ctx, 0xd16b, ctx->a);
    ctx->pc = 0x4b88;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4b88:
    /* XOR A */
    /* 28:4b88 */     gb_xor8(ctx, ctx->a);
    /* LD ($d170),A */
    /* 28:4b89 */     gb_write8(ctx, 0xd170, ctx->a);
    /* LD ($d192),A */
    /* 28:4b8c */     gb_write8(ctx, 0xd192, ctx->a);
    /* LD A,$01 */
    /* 28:4b8f */     ctx->a = 0x01;
    /* LD ($d17a),A */
    /* 28:4b91 */     gb_write8(ctx, 0xd17a, ctx->a);
    /* LD ($d172),A */
    /* 28:4b94 */     gb_write8(ctx, 0xd172, ctx->a);
    /* LD A,($4a7c) */
    /* 28:4b97 */     ctx->a = gb_read8(ctx, 0x4a7c);
    /* LDH ($FF00+$01),A */
    /* 28:4b9a */     gb_write8(ctx, 0xff01, ctx->a);
    /* LD A,$01 */
    /* 28:4b9c */     ctx->a = 0x01;
    /* LDH ($FF00+$02),A */
    /* 28:4b9e */     gb_write8(ctx, 0xff02, ctx->a);
    /* LD A,$81 */
    /* 28:4ba0 */     ctx->a = 0x81;
    /* LDH ($FF00+$02),A */
    /* 28:4ba2 */     gb_write8(ctx, 0xff02, ctx->a);
    /* LD A,$f0 */
    /* 28:4ba4 */     ctx->a = 0xf0;
    /* RET */
    /* 28:4ba6 */     gb_ret(ctx);
    gb_tick(ctx, 168);
    return;
loc_4ba7:
    /* PUSH AF */
    /* 28:4ba7 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($d16d) */
    /* 28:4ba8 */     ctx->a = gb_read8(ctx, 0xd16d);
    /* CP $ff */
    /* 28:4bab */     gb_cp8(ctx, 0xff);
    /* JR Z,24 */
    /* 28:4bad */     if (ctx->f_z) {
        ctx->pc = 0x4bc7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4baf;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4baf:
    /* BIT 7,A */
    /* 28:4baf */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,4 */
    /* 28:4bb1 */     if (ctx->f_z) {
        ctx->pc = 0x4bb7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4bb3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4bb3:
    /* LD A,$00 */
    /* 28:4bb3 */     ctx->a = 0x00;
    /* JR 29 */
    /* 28:4bb5 */     gb_tick(ctx, 12);
    ctx->pc = 0x4bd4; return;
loc_4bb7:
    /* BIT 6,A */
    /* 28:4bb7 */     gb_bit(ctx, 6, ctx->a);
    /* JR Z,4 */
    /* 28:4bb9 */     if (ctx->f_z) {
        ctx->pc = 0x4bbf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4bbb;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4bbb:
    /* LD A,$03 */
    /* 28:4bbb */     ctx->a = 0x03;
    /* JR 21 */
    /* 28:4bbd */     gb_tick(ctx, 12);
    ctx->pc = 0x4bd4; return;
loc_4bbf:
    /* BIT 5,A */
    /* 28:4bbf */     gb_bit(ctx, 5, ctx->a);
    /* JR Z,4 */
    /* 28:4bc1 */     if (ctx->f_z) {
        ctx->pc = 0x4bc7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4bc3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4bc3:
    /* LD A,$02 */
    /* 28:4bc3 */     ctx->a = 0x02;
    /* JR 13 */
    /* 28:4bc5 */     gb_tick(ctx, 12);
    ctx->pc = 0x4bd4; return;
loc_4bc7:
    /* LD A,($d16e) */
    /* 28:4bc7 */     ctx->a = gb_read8(ctx, 0xd16e);
    /* CP $81 */
    /* 28:4bca */     gb_cp8(ctx, 0x81);
    /* JR Z,4 */
    /* 28:4bcc */     if (ctx->f_z) {
        ctx->pc = 0x4bd2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4bce;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4bce:
    /* LD A,$01 */
    /* 28:4bce */     ctx->a = 0x01;
    /* JR 2 */
    /* 28:4bd0 */     gb_tick(ctx, 12);
    ctx->pc = 0x4bd4; return;
loc_4bd2:
    /* LD A,$01 */
    /* 28:4bd2 */     ctx->a = 0x01;
    ctx->pc = 0x4bd4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4bd4:
    /* LD ($d1c5),A */
    /* 28:4bd4 */     gb_write8(ctx, 0xd1c5, ctx->a);
    /* POP AF */
    /* 28:4bd7 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RET */
    /* 28:4bd8 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 28:4a27 */
void func_28_4a27(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4a27: goto loc_4a27;
        case 0x4a2e: goto loc_4a2e;
        case 0x4a32: goto loc_4a32;
        case 0x4a36: goto loc_4a36;
        case 0x4a39: goto loc_4a39;
        case 0x4a3f: goto loc_4a3f;
        case 0x4a42: goto loc_4a42;
        case 0x4a43: goto loc_4a43;
        case 0x4a4b: goto loc_4a4b;
        case 0x4a4e: goto loc_4a4e;
        case 0x4b6b: goto loc_4b6b;
        case 0x4b72: goto loc_4b72;
        case 0x4b75: goto loc_4b75;
        case 0x4b7c: goto loc_4b7c;
        case 0x4b7e: goto loc_4b7e;
        case 0x4b85: goto loc_4b85;
        case 0x4b88: goto loc_4b88;
        case 0x4ba7: goto loc_4ba7;
        case 0x4baf: goto loc_4baf;
        case 0x4bb3: goto loc_4bb3;
        case 0x4bb7: goto loc_4bb7;
        case 0x4bbb: goto loc_4bbb;
        case 0x4bbf: goto loc_4bbf;
        case 0x4bc3: goto loc_4bc3;
        case 0x4bc7: goto loc_4bc7;
        case 0x4bce: goto loc_4bce;
        case 0x4bd2: goto loc_4bd2;
        case 0x4bd4: goto loc_4bd4;
        default: break;
    }

loc_4a27:
    /* LD A,($d16b) */
    /* 28:4a27 */     ctx->a = gb_read8(ctx, 0xd16b);
    /* CP $01 */
    /* 28:4a2a */     gb_cp8(ctx, 0x01);
    /* JR Z,11 */
    /* 28:4a2c */     if (ctx->f_z) {
        ctx->pc = 0x4a39;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4a2e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4a2e:
    /* CP $03 */
    /* 28:4a2e */     gb_cp8(ctx, 0x03);
    /* JR Z,7 */
    /* 28:4a30 */     if (ctx->f_z) {
        ctx->pc = 0x4a39;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4a32;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4a32:
    /* AND A */
    /* 28:4a32 */     gb_and8(ctx, ctx->a);
    /* LD A,$ff */
    /* 28:4a33 */     ctx->a = 0xff;
    /* RET Z */
    /* 28:4a35 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4a36;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4a36:
    /* LD A,$f0 */
    /* 28:4a36 */     ctx->a = 0xf0;
    /* RET */
    /* 28:4a38 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_4a39:
    /* LD A,($d172) */
    /* 28:4a39 */     ctx->a = gb_read8(ctx, 0xd172);
    /* AND A */
    /* 28:4a3c */     gb_and8(ctx, ctx->a);
    /* JR Z,4 */
    /* 28:4a3d */     if (ctx->f_z) {
        ctx->pc = 0x4a43;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4a3f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4a3f:
    /* CALL $482e */
    /* 28:4a3f */     gb_push16(ctx, 0x4a42);
    ctx->pc = 0x482e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4a42:
    /* RET NC */
    /* 28:4a42 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4a43;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4a43:
    /* LD A,($d16d) */
    /* 28:4a43 */     ctx->a = gb_read8(ctx, 0xd16d);
    /* CP $ff */
    /* 28:4a46 */     gb_cp8(ctx, 0xff);
    /* JP Z,$4ba7 */
    /* 28:4a48 */     if (ctx->f_z) {
        ctx->pc = 0x4ba7;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4a4b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4a4b:
    /* CALL $4b50 */
    /* 28:4a4b */     gb_push16(ctx, 0x4a4e);
    ctx->pc = 0x4b50;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4a4e:
    /* JP $4b6b */
    /* 28:4a4e */     gb_tick(ctx, 16);
    ctx->pc = 0x4b6b; return;
loc_4b6b:
    /* LD A,($d16b) */
    /* 28:4b6b */     ctx->a = gb_read8(ctx, 0xd16b);
    /* CP $01 */
    /* 28:4b6e */     gb_cp8(ctx, 0x01);
    /* JR Z,12 */
    /* 28:4b70 */     if (ctx->f_z) {
        ctx->pc = 0x4b7e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4b72;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4b72:
    /* AND A */
    /* 28:4b72 */     gb_and8(ctx, ctx->a);
    /* JR NZ,7 */
    /* 28:4b73 */     if (!ctx->f_z) {
        ctx->pc = 0x4b7c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4b75;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4b75:
    /* LD A,($d191) */
    /* 28:4b75 */     ctx->a = gb_read8(ctx, 0xd191);
    /* CP $01 */
    /* 28:4b78 */     gb_cp8(ctx, 0x01);
    /* JR Z,12 */
    /* 28:4b7a */     if (ctx->f_z) {
        ctx->pc = 0x4b88;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4b7c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4b7c:
    /* SCF */
    /* 28:4b7c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* RET */
    /* 28:4b7d */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
loc_4b7e:
    /* LD A,($d191) */
    /* 28:4b7e */     ctx->a = gb_read8(ctx, 0xd191);
    /* CP $01 */
    /* 28:4b81 */     gb_cp8(ctx, 0x01);
    /* JR Z,-9 */
    /* 28:4b83 */     if (ctx->f_z) {
        ctx->pc = 0x4b7c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4b85;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4b85:
    /* LD ($d16b),A */
    /* 28:4b85 */     gb_write8(ctx, 0xd16b, ctx->a);
    ctx->pc = 0x4b88;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4b88:
    /* XOR A */
    /* 28:4b88 */     gb_xor8(ctx, ctx->a);
    /* LD ($d170),A */
    /* 28:4b89 */     gb_write8(ctx, 0xd170, ctx->a);
    /* LD ($d192),A */
    /* 28:4b8c */     gb_write8(ctx, 0xd192, ctx->a);
    /* LD A,$01 */
    /* 28:4b8f */     ctx->a = 0x01;
    /* LD ($d17a),A */
    /* 28:4b91 */     gb_write8(ctx, 0xd17a, ctx->a);
    /* LD ($d172),A */
    /* 28:4b94 */     gb_write8(ctx, 0xd172, ctx->a);
    /* LD A,($4a7c) */
    /* 28:4b97 */     ctx->a = gb_read8(ctx, 0x4a7c);
    /* LDH ($FF00+$01),A */
    /* 28:4b9a */     gb_write8(ctx, 0xff01, ctx->a);
    /* LD A,$01 */
    /* 28:4b9c */     ctx->a = 0x01;
    /* LDH ($FF00+$02),A */
    /* 28:4b9e */     gb_write8(ctx, 0xff02, ctx->a);
    /* LD A,$81 */
    /* 28:4ba0 */     ctx->a = 0x81;
    /* LDH ($FF00+$02),A */
    /* 28:4ba2 */     gb_write8(ctx, 0xff02, ctx->a);
    /* LD A,$f0 */
    /* 28:4ba4 */     ctx->a = 0xf0;
    /* RET */
    /* 28:4ba6 */     gb_ret(ctx);
    gb_tick(ctx, 168);
    return;
loc_4ba7:
    /* PUSH AF */
    /* 28:4ba7 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($d16d) */
    /* 28:4ba8 */     ctx->a = gb_read8(ctx, 0xd16d);
    /* CP $ff */
    /* 28:4bab */     gb_cp8(ctx, 0xff);
    /* JR Z,24 */
    /* 28:4bad */     if (ctx->f_z) {
        ctx->pc = 0x4bc7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4baf;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4baf:
    /* BIT 7,A */
    /* 28:4baf */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,4 */
    /* 28:4bb1 */     if (ctx->f_z) {
        ctx->pc = 0x4bb7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4bb3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4bb3:
    /* LD A,$00 */
    /* 28:4bb3 */     ctx->a = 0x00;
    /* JR 29 */
    /* 28:4bb5 */     gb_tick(ctx, 12);
    ctx->pc = 0x4bd4; return;
loc_4bb7:
    /* BIT 6,A */
    /* 28:4bb7 */     gb_bit(ctx, 6, ctx->a);
    /* JR Z,4 */
    /* 28:4bb9 */     if (ctx->f_z) {
        ctx->pc = 0x4bbf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4bbb;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4bbb:
    /* LD A,$03 */
    /* 28:4bbb */     ctx->a = 0x03;
    /* JR 21 */
    /* 28:4bbd */     gb_tick(ctx, 12);
    ctx->pc = 0x4bd4; return;
loc_4bbf:
    /* BIT 5,A */
    /* 28:4bbf */     gb_bit(ctx, 5, ctx->a);
    /* JR Z,4 */
    /* 28:4bc1 */     if (ctx->f_z) {
        ctx->pc = 0x4bc7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4bc3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4bc3:
    /* LD A,$02 */
    /* 28:4bc3 */     ctx->a = 0x02;
    /* JR 13 */
    /* 28:4bc5 */     gb_tick(ctx, 12);
    ctx->pc = 0x4bd4; return;
loc_4bc7:
    /* LD A,($d16e) */
    /* 28:4bc7 */     ctx->a = gb_read8(ctx, 0xd16e);
    /* CP $81 */
    /* 28:4bca */     gb_cp8(ctx, 0x81);
    /* JR Z,4 */
    /* 28:4bcc */     if (ctx->f_z) {
        ctx->pc = 0x4bd2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4bce;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4bce:
    /* LD A,$01 */
    /* 28:4bce */     ctx->a = 0x01;
    /* JR 2 */
    /* 28:4bd0 */     gb_tick(ctx, 12);
    ctx->pc = 0x4bd4; return;
loc_4bd2:
    /* LD A,$01 */
    /* 28:4bd2 */     ctx->a = 0x01;
    ctx->pc = 0x4bd4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4bd4:
    /* LD ($d1c5),A */
    /* 28:4bd4 */     gb_write8(ctx, 0xd1c5, ctx->a);
    /* POP AF */
    /* 28:4bd7 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RET */
    /* 28:4bd8 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 28:4a51 */
void func_28_4a51(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4a51: goto loc_4a51;
        case 0x4a7b: goto loc_4a7b;
        default: break;
    }

loc_4a51:
    /* LD ($d191),A */
    /* 28:4a51 */     gb_write8(ctx, 0xd191, ctx->a);
    /* LD A,D */
    /* 28:4a54 */     ctx->a = ctx->d;
    /* LD ($d190),A */
    /* 28:4a55 */     gb_write8(ctx, 0xd190, ctx->a);
    /* LD A,L */
    /* 28:4a58 */     ctx->a = ctx->l;
    /* LD ($d183),A */
    /* 28:4a59 */     gb_write8(ctx, 0xd183, ctx->a);
    /* LD ($d185),A */
    /* 28:4a5c */     gb_write8(ctx, 0xd185, ctx->a);
    /* LD A,H */
    /* 28:4a5f */     ctx->a = ctx->h;
    /* LD ($d184),A */
    /* 28:4a60 */     gb_write8(ctx, 0xd184, ctx->a);
    /* LD ($d186),A */
    /* 28:4a63 */     gb_write8(ctx, 0xd186, ctx->a);
    /* LD A,C */
    /* 28:4a66 */     ctx->a = ctx->c;
    /* LD ($d189),A */
    /* 28:4a67 */     gb_write8(ctx, 0xd189, ctx->a);
    /* LD ($d18b),A */
    /* 28:4a6a */     gb_write8(ctx, 0xd18b, ctx->a);
    /* LD A,B */
    /* 28:4a6d */     ctx->a = ctx->b;
    /* LD ($d18a),A */
    /* 28:4a6e */     gb_write8(ctx, 0xd18a, ctx->a);
    /* LD ($d18c),A */
    /* 28:4a71 */     gb_write8(ctx, 0xd18c, ctx->a);
    /* XOR A */
    /* 28:4a74 */     gb_xor8(ctx, ctx->a);
    /* LD ($d170),A */
    /* 28:4a75 */     gb_write8(ctx, 0xd170, ctx->a);
    /* CALL $47f0 */
    /* 28:4a78 */     gb_push16(ctx, 0x4a7b);
    ctx->pc = 0x47f0;
    gb_tick(ctx, 224);
    if (ctx->stopped) return;
    return;
loc_4a7b:
    /* RET */
    /* 28:4a7b */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 28:4a9e */
void func_28_4a9e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4a51: goto loc_4a51;
        case 0x4a7b: goto loc_4a7b;
        case 0x4a9e: goto loc_4a9e;
        case 0x4aa2: goto loc_4aa2;
        default: break;
    }

loc_4a51:
    /* LD ($d191),A */
    /* 28:4a51 */     gb_write8(ctx, 0xd191, ctx->a);
    /* LD A,D */
    /* 28:4a54 */     ctx->a = ctx->d;
    /* LD ($d190),A */
    /* 28:4a55 */     gb_write8(ctx, 0xd190, ctx->a);
    /* LD A,L */
    /* 28:4a58 */     ctx->a = ctx->l;
    /* LD ($d183),A */
    /* 28:4a59 */     gb_write8(ctx, 0xd183, ctx->a);
    /* LD ($d185),A */
    /* 28:4a5c */     gb_write8(ctx, 0xd185, ctx->a);
    /* LD A,H */
    /* 28:4a5f */     ctx->a = ctx->h;
    /* LD ($d184),A */
    /* 28:4a60 */     gb_write8(ctx, 0xd184, ctx->a);
    /* LD ($d186),A */
    /* 28:4a63 */     gb_write8(ctx, 0xd186, ctx->a);
    /* LD A,C */
    /* 28:4a66 */     ctx->a = ctx->c;
    /* LD ($d189),A */
    /* 28:4a67 */     gb_write8(ctx, 0xd189, ctx->a);
    /* LD ($d18b),A */
    /* 28:4a6a */     gb_write8(ctx, 0xd18b, ctx->a);
    /* LD A,B */
    /* 28:4a6d */     ctx->a = ctx->b;
    /* LD ($d18a),A */
    /* 28:4a6e */     gb_write8(ctx, 0xd18a, ctx->a);
    /* LD ($d18c),A */
    /* 28:4a71 */     gb_write8(ctx, 0xd18c, ctx->a);
    /* XOR A */
    /* 28:4a74 */     gb_xor8(ctx, ctx->a);
    /* LD ($d170),A */
    /* 28:4a75 */     gb_write8(ctx, 0xd170, ctx->a);
    /* CALL $47f0 */
    /* 28:4a78 */     gb_push16(ctx, 0x4a7b);
    ctx->pc = 0x47f0;
    gb_tick(ctx, 224);
    if (ctx->stopped) return;
    return;
loc_4a7b:
    /* RET */
    /* 28:4a7b */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_4a9e:
    /* RRCA */
    /* 28:4a9e */     gb_rrca(ctx);
    /* NOP */
    /* 28:4a9f */     /* NOP */
    /* NOP */
    /* 28:4aa0 */     /* NOP */
    /* NOP */
    /* 28:4aa1 */     /* NOP */
    ctx->pc = 0x4aa2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4aa2:
    /* LD A,$01 */
    /* 28:4aa2 */     ctx->a = 0x01;
    /* LD D,$00 */
    /* 28:4aa4 */     ctx->d = 0x00;
    /* LD HL,$4a7e */
    /* 28:4aa6 */     ctx->hl = 0x4a7e;
    /* LD BC,$0008 */
    /* 28:4aa9 */     ctx->bc = 0x0008;
    /* JP $4a51 */
    /* 28:4aac */     gb_tick(ctx, 16);
    ctx->pc = 0x4a51; return;
}

/* Function at 28:4aaf */
void func_28_4aaf(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4aaf: goto loc_4aaf;
        case 0x4abc: goto loc_4abc;
        case 0x4ac8: goto loc_4ac8;
        case 0x4ad4: goto loc_4ad4;
        case 0x4add: goto loc_4add;
        case 0x4ae6: goto loc_4ae6;
        case 0x4aef: goto loc_4aef;
        default: break;
    }

loc_4aaf:
    /* LD A,$02 */
    /* 28:4aaf */     ctx->a = 0x02;
    /* LD D,$00 */
    /* 28:4ab1 */     ctx->d = 0x00;
    /* LD HL,$d1b7 */
    /* 28:4ab3 */     ctx->hl = 0xd1b7;
    /* LD BC,$000c */
    /* 28:4ab6 */     ctx->bc = 0x000c;
    /* CALL $4a51 */
    /* 28:4ab9 */     gb_push16(ctx, 0x4abc);
    ctx->pc = 0x4a51;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_4abc:
    /* LD HL,$4a86 */
    /* 28:4abc */     ctx->hl = 0x4a86;
    /* LD DE,$d1b7 */
    /* 28:4abf */     ctx->de = 0xd1b7;
    /* LD BC,$0004 */
    /* 28:4ac2 */     ctx->bc = 0x0004;
    /* CALL $4b06 */
    /* 28:4ac5 */     gb_push16(ctx, 0x4ac8);
    ctx->pc = 0x4b06;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_4ac8:
    /* LD DE,$0006 */
    /* 28:4ac8 */     ctx->de = 0x0006;
    /* LD A,($d17f) */
    /* 28:4acb */     ctx->a = gb_read8(ctx, 0xd17f);
    /* LD ($d1bb),A */
    /* 28:4ace */     gb_write8(ctx, 0xd1bb, ctx->a);
    /* CALL $4aff */
    /* 28:4ad1 */     gb_push16(ctx, 0x4ad4);
    ctx->pc = 0x4aff;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_4ad4:
    /* LD A,($d17e) */
    /* 28:4ad4 */     ctx->a = gb_read8(ctx, 0xd17e);
    /* LD ($d1bc),A */
    /* 28:4ad7 */     gb_write8(ctx, 0xd1bc, ctx->a);
    /* CALL $4aff */
    /* 28:4ada */     gb_push16(ctx, 0x4add);
    ctx->pc = 0x4aff;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4add:
    /* LD A,($d180) */
    /* 28:4add */     ctx->a = gb_read8(ctx, 0xd180);
    /* LD ($d1bd),A */
    /* 28:4ae0 */     gb_write8(ctx, 0xd1bd, ctx->a);
    /* CALL $4aff */
    /* 28:4ae3 */     gb_push16(ctx, 0x4ae6);
    ctx->pc = 0x4aff;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4ae6:
    /* LD A,($d16f) */
    /* 28:4ae6 */     ctx->a = gb_read8(ctx, 0xd16f);
    /* LD ($d1be),A */
    /* 28:4ae9 */     gb_write8(ctx, 0xd1be, ctx->a);
    /* CALL $4aff */
    /* 28:4aec */     gb_push16(ctx, 0x4aef);
    ctx->pc = 0x4aff;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4aef:
    /* LD A,E */
    /* 28:4aef */     ctx->a = ctx->e;
    /* LD ($d1bf),A */
    /* 28:4af0 */     gb_write8(ctx, 0xd1bf, ctx->a);
    /* LD A,D */
    /* 28:4af3 */     ctx->a = ctx->d;
    /* LD ($d1c0),A */
    /* 28:4af4 */     gb_write8(ctx, 0xd1c0, ctx->a);
    /* XOR A */
    /* 28:4af7 */     gb_xor8(ctx, ctx->a);
    /* LD ($d1c1),A */
    /* 28:4af8 */     gb_write8(ctx, 0xd1c1, ctx->a);
    /* LD ($d1c2),A */
    /* 28:4afb */     gb_write8(ctx, 0xd1c2, ctx->a);
    /* RET */
    /* 28:4afe */     gb_ret(ctx);
    gb_tick(ctx, 92);
    return;
}

/* Function at 28:4b06 */
void func_28_4b06(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4b06: goto loc_4b06;
        case 0x4b0e: goto loc_4b0e;
        default: break;
    }

loc_4b06:
    /* LD A,(HL+) */
    /* 28:4b06 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 28:4b06 */     ctx->hl++;
    /* LD (DE),A */
    /* 28:4b07 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 28:4b08 */     ctx->de++;
    /* DEC BC */
    /* 28:4b09 */     ctx->bc--;
    /* LD A,C */
    /* 28:4b0a */     ctx->a = ctx->c;
    /* OR B */
    /* 28:4b0b */     gb_or8(ctx, ctx->b);
    /* JR NZ,-8 */
    /* 28:4b0c */     if (!ctx->f_z) {
        ctx->pc = 0x4b06;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        goto loc_4b06;
    } /* NZ */
    ctx->pc = 0x4b0e;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4b0e:
    /* RET */
    /* 28:4b0e */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 28:4b0f */
void func_28_4b0f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4b0f: goto loc_4b0f;
        case 0x4b2d: goto loc_4b2d;
        default: break;
    }

loc_4b0f:
    /* LD A,L */
    /* 28:4b0f */     ctx->a = ctx->l;
    /* LD ($d187),A */
    /* 28:4b10 */     gb_write8(ctx, 0xd187, ctx->a);
    /* LD A,H */
    /* 28:4b13 */     ctx->a = ctx->h;
    /* LD ($d188),A */
    /* 28:4b14 */     gb_write8(ctx, 0xd188, ctx->a);
    /* LD A,C */
    /* 28:4b17 */     ctx->a = ctx->c;
    /* LD ($d18d),A */
    /* 28:4b18 */     gb_write8(ctx, 0xd18d, ctx->a);
    /* LD A,B */
    /* 28:4b1b */     ctx->a = ctx->b;
    /* LD ($d18e),A */
    /* 28:4b1c */     gb_write8(ctx, 0xd18e, ctx->a);
    /* PUSH BC */
    /* 28:4b1f */     gb_push16(ctx, ctx->bc);
    /* LD A,$03 */
    /* 28:4b20 */     ctx->a = 0x03;
    /* LD D,$01 */
    /* 28:4b22 */     ctx->d = 0x01;
    /* LD HL,$d1b7 */
    /* 28:4b24 */     ctx->hl = 0xd1b7;
    /* LD BC,$0004 */
    /* 28:4b27 */     ctx->bc = 0x0004;
    /* CALL $4a51 */
    /* 28:4b2a */     gb_push16(ctx, 0x4b2d);
    ctx->pc = 0x4a51;
    gb_tick(ctx, 160);
    if (ctx->stopped) return;
    return;
loc_4b2d:
    /* LD A,($4a8a) */
    /* 28:4b2d */     ctx->a = gb_read8(ctx, 0x4a8a);
    /* LD ($d1b7),A */
    /* 28:4b30 */     gb_write8(ctx, 0xd1b7, ctx->a);
    /* LD A,($d1b5) */
    /* 28:4b33 */     ctx->a = gb_read8(ctx, 0xd1b5);
    /* LD ($d1b8),A */
    /* 28:4b36 */     gb_write8(ctx, 0xd1b8, ctx->a);
    /* POP BC */
    /* 28:4b39 */     ctx->bc = gb_pop16(ctx);
    /* LD A,C */
    /* 28:4b3a */     ctx->a = ctx->c;
    /* LD ($d1b9),A */
    /* 28:4b3b */     gb_write8(ctx, 0xd1b9, ctx->a);
    /* LD A,B */
    /* 28:4b3e */     ctx->a = ctx->b;
    /* LD ($d1ba),A */
    /* 28:4b3f */     gb_write8(ctx, 0xd1ba, ctx->a);
    /* RET */
    /* 28:4b42 */     gb_ret(ctx);
    gb_tick(ctx, 132);
    return;
}

/* Function at 28:4b43 */
void func_28_4b43(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4a51: goto loc_4a51;
        case 0x4a7b: goto loc_4a7b;
        case 0x4b43: goto loc_4b43;
        default: break;
    }

loc_4a51:
    /* LD ($d191),A */
    /* 28:4a51 */     gb_write8(ctx, 0xd191, ctx->a);
    /* LD A,D */
    /* 28:4a54 */     ctx->a = ctx->d;
    /* LD ($d190),A */
    /* 28:4a55 */     gb_write8(ctx, 0xd190, ctx->a);
    /* LD A,L */
    /* 28:4a58 */     ctx->a = ctx->l;
    /* LD ($d183),A */
    /* 28:4a59 */     gb_write8(ctx, 0xd183, ctx->a);
    /* LD ($d185),A */
    /* 28:4a5c */     gb_write8(ctx, 0xd185, ctx->a);
    /* LD A,H */
    /* 28:4a5f */     ctx->a = ctx->h;
    /* LD ($d184),A */
    /* 28:4a60 */     gb_write8(ctx, 0xd184, ctx->a);
    /* LD ($d186),A */
    /* 28:4a63 */     gb_write8(ctx, 0xd186, ctx->a);
    /* LD A,C */
    /* 28:4a66 */     ctx->a = ctx->c;
    /* LD ($d189),A */
    /* 28:4a67 */     gb_write8(ctx, 0xd189, ctx->a);
    /* LD ($d18b),A */
    /* 28:4a6a */     gb_write8(ctx, 0xd18b, ctx->a);
    /* LD A,B */
    /* 28:4a6d */     ctx->a = ctx->b;
    /* LD ($d18a),A */
    /* 28:4a6e */     gb_write8(ctx, 0xd18a, ctx->a);
    /* LD ($d18c),A */
    /* 28:4a71 */     gb_write8(ctx, 0xd18c, ctx->a);
    /* XOR A */
    /* 28:4a74 */     gb_xor8(ctx, ctx->a);
    /* LD ($d170),A */
    /* 28:4a75 */     gb_write8(ctx, 0xd170, ctx->a);
    /* CALL $47f0 */
    /* 28:4a78 */     gb_push16(ctx, 0x4a7b);
    ctx->pc = 0x47f0;
    gb_tick(ctx, 224);
    if (ctx->stopped) return;
    return;
loc_4a7b:
    /* RET */
    /* 28:4a7b */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_4b43:
    /* LD A,$04 */
    /* 28:4b43 */     ctx->a = 0x04;
    /* LD D,$00 */
    /* 28:4b45 */     ctx->d = 0x00;
    /* LD HL,$4a92 */
    /* 28:4b47 */     ctx->hl = 0x4a92;
    /* LD BC,$0008 */
    /* 28:4b4a */     ctx->bc = 0x0008;
    /* JP $4a51 */
    /* 28:4b4d */     gb_tick(ctx, 16);
    ctx->pc = 0x4a51; return;
}

/* Function at 28:4b50 */
void func_28_4b50(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4a51: goto loc_4a51;
        case 0x4a7b: goto loc_4a7b;
        case 0x4b50: goto loc_4b50;
        default: break;
    }

loc_4a51:
    /* LD ($d191),A */
    /* 28:4a51 */     gb_write8(ctx, 0xd191, ctx->a);
    /* LD A,D */
    /* 28:4a54 */     ctx->a = ctx->d;
    /* LD ($d190),A */
    /* 28:4a55 */     gb_write8(ctx, 0xd190, ctx->a);
    /* LD A,L */
    /* 28:4a58 */     ctx->a = ctx->l;
    /* LD ($d183),A */
    /* 28:4a59 */     gb_write8(ctx, 0xd183, ctx->a);
    /* LD ($d185),A */
    /* 28:4a5c */     gb_write8(ctx, 0xd185, ctx->a);
    /* LD A,H */
    /* 28:4a5f */     ctx->a = ctx->h;
    /* LD ($d184),A */
    /* 28:4a60 */     gb_write8(ctx, 0xd184, ctx->a);
    /* LD ($d186),A */
    /* 28:4a63 */     gb_write8(ctx, 0xd186, ctx->a);
    /* LD A,C */
    /* 28:4a66 */     ctx->a = ctx->c;
    /* LD ($d189),A */
    /* 28:4a67 */     gb_write8(ctx, 0xd189, ctx->a);
    /* LD ($d18b),A */
    /* 28:4a6a */     gb_write8(ctx, 0xd18b, ctx->a);
    /* LD A,B */
    /* 28:4a6d */     ctx->a = ctx->b;
    /* LD ($d18a),A */
    /* 28:4a6e */     gb_write8(ctx, 0xd18a, ctx->a);
    /* LD ($d18c),A */
    /* 28:4a71 */     gb_write8(ctx, 0xd18c, ctx->a);
    /* XOR A */
    /* 28:4a74 */     gb_xor8(ctx, ctx->a);
    /* LD ($d170),A */
    /* 28:4a75 */     gb_write8(ctx, 0xd170, ctx->a);
    /* CALL $47f0 */
    /* 28:4a78 */     gb_push16(ctx, 0x4a7b);
    ctx->pc = 0x47f0;
    gb_tick(ctx, 224);
    if (ctx->stopped) return;
    return;
loc_4a7b:
    /* RET */
    /* 28:4a7b */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_4b50:
    /* LD A,$05 */
    /* 28:4b50 */     ctx->a = 0x05;
    /* LD D,$00 */
    /* 28:4b52 */     ctx->d = 0x00;
    /* LD HL,$4a9a */
    /* 28:4b54 */     ctx->hl = 0x4a9a;
    /* LD BC,$0008 */
    /* 28:4b57 */     ctx->bc = 0x0008;
    /* JP $4a51 */
    /* 28:4b5a */     gb_tick(ctx, 16);
    ctx->pc = 0x4a51; return;
}

/* Function at 28:4b5d */
void func_28_4b5d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4a51: goto loc_4a51;
        case 0x4a7b: goto loc_4a7b;
        case 0x4b5d: goto loc_4b5d;
        default: break;
    }

loc_4a51:
    /* LD ($d191),A */
    /* 28:4a51 */     gb_write8(ctx, 0xd191, ctx->a);
    /* LD A,D */
    /* 28:4a54 */     ctx->a = ctx->d;
    /* LD ($d190),A */
    /* 28:4a55 */     gb_write8(ctx, 0xd190, ctx->a);
    /* LD A,L */
    /* 28:4a58 */     ctx->a = ctx->l;
    /* LD ($d183),A */
    /* 28:4a59 */     gb_write8(ctx, 0xd183, ctx->a);
    /* LD ($d185),A */
    /* 28:4a5c */     gb_write8(ctx, 0xd185, ctx->a);
    /* LD A,H */
    /* 28:4a5f */     ctx->a = ctx->h;
    /* LD ($d184),A */
    /* 28:4a60 */     gb_write8(ctx, 0xd184, ctx->a);
    /* LD ($d186),A */
    /* 28:4a63 */     gb_write8(ctx, 0xd186, ctx->a);
    /* LD A,C */
    /* 28:4a66 */     ctx->a = ctx->c;
    /* LD ($d189),A */
    /* 28:4a67 */     gb_write8(ctx, 0xd189, ctx->a);
    /* LD ($d18b),A */
    /* 28:4a6a */     gb_write8(ctx, 0xd18b, ctx->a);
    /* LD A,B */
    /* 28:4a6d */     ctx->a = ctx->b;
    /* LD ($d18a),A */
    /* 28:4a6e */     gb_write8(ctx, 0xd18a, ctx->a);
    /* LD ($d18c),A */
    /* 28:4a71 */     gb_write8(ctx, 0xd18c, ctx->a);
    /* XOR A */
    /* 28:4a74 */     gb_xor8(ctx, ctx->a);
    /* LD ($d170),A */
    /* 28:4a75 */     gb_write8(ctx, 0xd170, ctx->a);
    /* CALL $47f0 */
    /* 28:4a78 */     gb_push16(ctx, 0x4a7b);
    ctx->pc = 0x47f0;
    gb_tick(ctx, 224);
    if (ctx->stopped) return;
    return;
loc_4a7b:
    /* RET */
    /* 28:4a7b */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_4b5d:
    /* LD A,$06 */
    /* 28:4b5d */     ctx->a = 0x06;
    /* LD D,$01 */
    /* 28:4b5f */     ctx->d = 0x01;
    /* LD HL,$4a8a */
    /* 28:4b61 */     ctx->hl = 0x4a8a;
    /* LD BC,$0008 */
    /* 28:4b64 */     ctx->bc = 0x0008;
    /* JP $4a51 */
    /* 28:4b67 */     gb_tick(ctx, 16);
    ctx->pc = 0x4a51; return;
}

/* Function at 28:4bd9 */
void func_28_4bd9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4bd9: goto loc_4bd9;
        case 0x4be8: goto loc_4be8;
        case 0x4c07: goto loc_4c07;
        case 0x4c0b: goto loc_4c0b;
        default: break;
    }

loc_4bd9:
    /* PUSH HL */
    /* 28:4bd9 */     gb_push16(ctx, ctx->hl);
    /* PUSH BC */
    /* 28:4bda */     gb_push16(ctx, ctx->bc);
    /* LD A,($d197) */
    /* 28:4bdb */     ctx->a = gb_read8(ctx, 0xd197);
    /* LD L,A */
    /* 28:4bde */     ctx->l = ctx->a;
    /* LD A,($d198) */
    /* 28:4bdf */     ctx->a = gb_read8(ctx, 0xd198);
    /* LD H,A */
    /* 28:4be2 */     ctx->h = ctx->a;
    /* LD DE,$c200 */
    /* 28:4be3 */     ctx->de = 0xc200;
    /* LD C,$28 */
    /* 28:4be6 */     ctx->c = 0x28;
    ctx->pc = 0x4be8;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_4be8:
    /* LD A,(HL+) */
    /* 28:4be8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 28:4be8 */     ctx->hl++;
    /* PUSH HL */
    /* 28:4be9 */     gb_push16(ctx, ctx->hl);
    /* LD H,$00 */
    /* 28:4bea */     ctx->h = 0x00;
    /* SLA r */
    /* 28:4bec */     ctx->a = gb_sla(ctx, ctx->a);
    /* RL r */
    /* 28:4bee */     ctx->h = gb_rl(ctx, ctx->h);
    /* SLA r */
    /* 28:4bf0 */     ctx->a = gb_sla(ctx, ctx->a);
    /* RL r */
    /* 28:4bf2 */     ctx->h = gb_rl(ctx, ctx->h);
    /* SLA r */
    /* 28:4bf4 */     ctx->a = gb_sla(ctx, ctx->a);
    /* RL r */
    /* 28:4bf6 */     ctx->h = gb_rl(ctx, ctx->h);
    /* SLA r */
    /* 28:4bf8 */     ctx->a = gb_sla(ctx, ctx->a);
    /* RL r */
    /* 28:4bfa */     ctx->h = gb_rl(ctx, ctx->h);
    /* LD L,A */
    /* 28:4bfc */     ctx->l = ctx->a;
    /* LD A,($d169) */
    /* 28:4bfd */     ctx->a = gb_read8(ctx, 0xd169);
    /* ADC A,H */
    /* 28:4c00 */     gb_adc8(ctx, ctx->h);
    /* LD H,A */
    /* 28:4c01 */     ctx->h = ctx->a;
    /* LD B,$10 */
    /* 28:4c02 */     ctx->b = 0x10;
    /* CALL $0bc1 */
    /* 28:4c04 */     gb_push16(ctx, 0x4c07);
    ctx->pc = 0xbc1;
    gb_tick(ctx, 156);
    if (ctx->stopped) return;
    return;
loc_4c07:
    /* POP HL */
    /* 28:4c07 */     ctx->hl = gb_pop16(ctx);
    /* DEC C */
    /* 28:4c08 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-35 */
    /* 28:4c09 */     if (!ctx->f_z) {
        ctx->pc = 0x4be8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c0b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4c0b:
    /* POP BC */
    /* 28:4c0b */     ctx->bc = gb_pop16(ctx);
    /* POP HL */
    /* 28:4c0c */     ctx->hl = gb_pop16(ctx);
    /* RET */
    /* 28:4c0d */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 28:4c0e */
void func_28_4c0e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4c0e: goto loc_4c0e;
        case 0x4c11: goto loc_4c11;
        case 0x4c15: goto loc_4c15;
        case 0x4c19: goto loc_4c19;
        case 0x4c29: goto loc_4c29;
        case 0x4c2a: goto loc_4c2a;
        default: break;
    }

loc_4c0e:
    /* CALL $4813 */
    /* 28:4c0e */     gb_push16(ctx, 0x4c11);
    ctx->pc = 0x4813;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c11:
    /* CP $f0 */
    /* 28:4c11 */     gb_cp8(ctx, 0xf0);
    /* JR Z,20 */
    /* 28:4c13 */     if (ctx->f_z) {
        ctx->pc = 0x4c29;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4c15;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4c15:
    /* CP $ff */
    /* 28:4c15 */     gb_cp8(ctx, 0xff);
    /* JR Z,17 */
    /* 28:4c17 */     if (ctx->f_z) {
        ctx->pc = 0x4c2a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4c19;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4c19:
    /* LD A,($db96) */
    /* 28:4c19 */     ctx->a = gb_read8(ctx, 0xdb96);
    /* INC A */
    /* 28:4c1c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($d1c6),A */
    /* 28:4c1d */     gb_write8(ctx, 0xd1c6, ctx->a);
    /* XOR A */
    /* 28:4c20 */     gb_xor8(ctx, ctx->a);
    /* LD ($d1c7),A */
    /* 28:4c21 */     gb_write8(ctx, 0xd1c7, ctx->a);
    /* LD A,$10 */
    /* 28:4c24 */     ctx->a = 0x10;
    /* LD ($db96),A */
    /* 28:4c26 */     gb_write8(ctx, 0xdb96, ctx->a);
    ctx->pc = 0x4c29;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_4c29:
    /* RET */
    /* 28:4c29 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_4c2a:
    /* LD A,$1d */
    /* 28:4c2a */     ctx->a = 0x1d;
    /* LDH ($FF00+$f2),A */
    /* 28:4c2c */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD A,$10 */
    /* 28:4c2e */     ctx->a = 0x10;
    /* LDH ($FF00+$e7),A */
    /* 28:4c30 */     gb_write8(ctx, 0xffe7, ctx->a);
    /* LD A,$11 */
    /* 28:4c32 */     ctx->a = 0x11;
    /* LD ($db96),A */
    /* 28:4c34 */     gb_write8(ctx, 0xdb96, ctx->a);
    /* RET */
    /* 28:4c37 */     gb_ret(ctx);
    gb_tick(ctx, 80);
    return;
}

/* Function at 28:4c38 */
void func_28_4c38(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44db: goto loc_44db;
        case 0x45e9: goto loc_45e9;
        case 0x4c38: goto loc_4c38;
        case 0x4c40: goto loc_4c40;
        case 0x4c46: goto loc_4c46;
        case 0x4c4d: goto loc_4c4d;
        case 0x4c51: goto loc_4c51;
        case 0x4c54: goto loc_4c54;
        case 0x4c61: goto loc_4c61;
        case 0x4c66: goto loc_4c66;
        case 0x4c69: goto loc_4c69;
        default: break;
    }

loc_44db:
    /* LD HL,$db96 */
    /* 28:44db */     ctx->hl = 0xdb96;
    /* INC (HL) */
    /* 28:44de */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 28:44df */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_45e9:
    /* LD A,$00 */
    /* 28:45e9 */     ctx->a = 0x00;
    /* LD ($d16b),A */
    /* 28:45eb */     gb_write8(ctx, 0xd16b, ctx->a);
    /* LD A,$1d */
    /* 28:45ee */     ctx->a = 0x1d;
    /* LDH ($FF00+$f2),A */
    /* 28:45f0 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD A,$10 */
    /* 28:45f2 */     ctx->a = 0x10;
    /* LDH ($FF00+$e7),A */
    /* 28:45f4 */     gb_write8(ctx, 0xffe7, ctx->a);
    /* LD A,$11 */
    /* 28:45f6 */     ctx->a = 0x11;
    /* LD ($d1c6),A */
    /* 28:45f8 */     gb_write8(ctx, 0xd1c6, ctx->a);
    /* LD A,$10 */
    /* 28:45fb */     ctx->a = 0x10;
    /* LD ($db96),A */
    /* 28:45fd */     gb_write8(ctx, 0xdb96, ctx->a);
    /* RET */
    /* 28:4600 */     gb_ret(ctx);
    gb_tick(ctx, 128);
    return;
loc_4c38:
    /* LD A,($d16d) */
    /* 28:4c38 */     ctx->a = gb_read8(ctx, 0xd16d);
    /* CP $ff */
    /* 28:4c3b */     gb_cp8(ctx, 0xff);
    /* JP Z,$45e9 */
    /* 28:4c3d */     if (ctx->f_z) {
        ctx->pc = 0x45e9;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4c40;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4c40:
    /* LD A,($d172) */
    /* 28:4c40 */     ctx->a = gb_read8(ctx, 0xd172);
    /* AND A */
    /* 28:4c43 */     gb_and8(ctx, ctx->a);
    /* JR Z,14 */
    /* 28:4c44 */     if (ctx->f_z) {
        ctx->pc = 0x4c54;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4c46;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4c46:
    /* LD A,($d16b) */
    /* 28:4c46 */     ctx->a = gb_read8(ctx, 0xd16b);
    /* CP $03 */
    /* 28:4c49 */     gb_cp8(ctx, 0x03);
    /* JR Z,7 */
    /* 28:4c4b */     if (ctx->f_z) {
        ctx->pc = 0x4c54;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4c4d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4c4d:
    /* CP $01 */
    /* 28:4c4d */     gb_cp8(ctx, 0x01);
    /* JR Z,3 */
    /* 28:4c4f */     if (ctx->f_z) {
        ctx->pc = 0x4c54;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4c51;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4c51:
    /* JP $45e9 */
    /* 28:4c51 */     gb_tick(ctx, 16);
    ctx->pc = 0x45e9; return;
loc_4c54:
    /* LD A,$01 */
    /* 28:4c54 */     ctx->a = 0x01;
    /* LD ($d1b6),A */
    /* 28:4c56 */     gb_write8(ctx, 0xd1b6, ctx->a);
    /* LD HL,$c200 */
    /* 28:4c59 */     ctx->hl = 0xc200;
    /* LD A,$09 */
    /* 28:4c5c */     ctx->a = 0x09;
    /* CALL $48c1 */
    /* 28:4c5e */     gb_push16(ctx, 0x4c61);
    ctx->pc = 0x48c1;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_4c61:
    /* CP $ff */
    /* 28:4c61 */     gb_cp8(ctx, 0xff);
    /* JP Z,$45e9 */
    /* 28:4c63 */     if (ctx->f_z) {
        ctx->pc = 0x45e9;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4c66;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4c66:
    /* CP $f0 */
    /* 28:4c66 */     gb_cp8(ctx, 0xf0);
    /* RET Z */
    /* 28:4c68 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4c69;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4c69:
    /* JP $44db */
    /* 28:4c69 */     gb_tick(ctx, 16);
    ctx->pc = 0x44db; return;
}

/* Function at 28:4c6c */
void func_28_4c6c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x45e9: goto loc_45e9;
        case 0x4c6c: goto loc_4c6c;
        case 0x4c74: goto loc_4c74;
        case 0x4c7a: goto loc_4c7a;
        case 0x4c81: goto loc_4c81;
        case 0x4c85: goto loc_4c85;
        case 0x4c87: goto loc_4c87;
        case 0x4c8e: goto loc_4c8e;
        case 0x4c91: goto loc_4c91;
        case 0x4c96: goto loc_4c96;
        case 0x4c99: goto loc_4c99;
        case 0x4cac: goto loc_4cac;
        default: break;
    }

loc_45e9:
    /* LD A,$00 */
    /* 28:45e9 */     ctx->a = 0x00;
    /* LD ($d16b),A */
    /* 28:45eb */     gb_write8(ctx, 0xd16b, ctx->a);
    /* LD A,$1d */
    /* 28:45ee */     ctx->a = 0x1d;
    /* LDH ($FF00+$f2),A */
    /* 28:45f0 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD A,$10 */
    /* 28:45f2 */     ctx->a = 0x10;
    /* LDH ($FF00+$e7),A */
    /* 28:45f4 */     gb_write8(ctx, 0xffe7, ctx->a);
    /* LD A,$11 */
    /* 28:45f6 */     ctx->a = 0x11;
    /* LD ($d1c6),A */
    /* 28:45f8 */     gb_write8(ctx, 0xd1c6, ctx->a);
    /* LD A,$10 */
    /* 28:45fb */     ctx->a = 0x10;
    /* LD ($db96),A */
    /* 28:45fd */     gb_write8(ctx, 0xdb96, ctx->a);
    /* RET */
    /* 28:4600 */     gb_ret(ctx);
    gb_tick(ctx, 128);
    return;
loc_4c6c:
    /* LD A,($d16d) */
    /* 28:4c6c */     ctx->a = gb_read8(ctx, 0xd16d);
    /* CP $ff */
    /* 28:4c6f */     gb_cp8(ctx, 0xff);
    /* JP Z,$45e9 */
    /* 28:4c71 */     if (ctx->f_z) {
        ctx->pc = 0x45e9;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4c74;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4c74:
    /* LD A,($d172) */
    /* 28:4c74 */     ctx->a = gb_read8(ctx, 0xd172);
    /* AND A */
    /* 28:4c77 */     gb_and8(ctx, ctx->a);
    /* JR Z,13 */
    /* 28:4c78 */     if (ctx->f_z) {
        ctx->pc = 0x4c87;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4c7a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4c7a:
    /* LD A,($d16b) */
    /* 28:4c7a */     ctx->a = gb_read8(ctx, 0xd16b);
    /* CP $02 */
    /* 28:4c7d */     gb_cp8(ctx, 0x02);
    /* JR Z,6 */
    /* 28:4c7f */     if (ctx->f_z) {
        ctx->pc = 0x4c87;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4c81;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4c81:
    /* CP $01 */
    /* 28:4c81 */     gb_cp8(ctx, 0x01);
    /* JR Z,2 */
    /* 28:4c83 */     if (ctx->f_z) {
        ctx->pc = 0x4c87;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4c85;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4c85:
    /* JR 37 */
    /* 28:4c85 */     gb_tick(ctx, 12);
    ctx->pc = 0x4cac; return;
loc_4c87:
    /* LD A,($d16d) */
    /* 28:4c87 */     ctx->a = gb_read8(ctx, 0xd16d);
    /* BIT 1,A */
    /* 28:4c8a */     gb_bit(ctx, 1, ctx->a);
    /* JR NZ,30 */
    /* 28:4c8c */     if (!ctx->f_z) {
        ctx->pc = 0x4cac;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c8e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4c8e:
    /* CALL $4886 */
    /* 28:4c8e */     gb_push16(ctx, 0x4c91);
    ctx->pc = 0x4886;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c91:
    /* CP $ff */
    /* 28:4c91 */     gb_cp8(ctx, 0xff);
    /* JP Z,$45e9 */
    /* 28:4c93 */     if (ctx->f_z) {
        ctx->pc = 0x45e9;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4c96;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4c96:
    /* CP $f0 */
    /* 28:4c96 */     gb_cp8(ctx, 0xf0);
    /* RET Z */
    /* 28:4c98 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4c99;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4c99:
    /* LD A,$03 */
    /* 28:4c99 */     ctx->a = 0x03;
    /* LD ($d182),A */
    /* 28:4c9b */     gb_write8(ctx, 0xd182, ctx->a);
    /* XOR A */
    /* 28:4c9e */     gb_xor8(ctx, ctx->a);
    /* LD ($d1c7),A */
    /* 28:4c9f */     gb_write8(ctx, 0xd1c7, ctx->a);
    /* LD A,$10 */
    /* 28:4ca2 */     ctx->a = 0x10;
    /* LD ($db96),A */
    /* 28:4ca4 */     gb_write8(ctx, 0xdb96, ctx->a);
    /* LD A,$0f */
    /* 28:4ca7 */     ctx->a = 0x0f;
    /* LD ($d1c6),A */
    /* 28:4ca9 */     gb_write8(ctx, 0xd1c6, ctx->a);
    ctx->pc = 0x4cac;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_4cac:
    /* RET */
    /* 28:4cac */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 28:4cad */
void func_28_4cad(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x45e9: goto loc_45e9;
        case 0x4cad: goto loc_4cad;
        case 0x4cb5: goto loc_4cb5;
        case 0x4cba: goto loc_4cba;
        case 0x4cbf: goto loc_4cbf;
        case 0x4ccd: goto loc_4ccd;
        default: break;
    }

loc_45e9:
    /* LD A,$00 */
    /* 28:45e9 */     ctx->a = 0x00;
    /* LD ($d16b),A */
    /* 28:45eb */     gb_write8(ctx, 0xd16b, ctx->a);
    /* LD A,$1d */
    /* 28:45ee */     ctx->a = 0x1d;
    /* LDH ($FF00+$f2),A */
    /* 28:45f0 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD A,$10 */
    /* 28:45f2 */     ctx->a = 0x10;
    /* LDH ($FF00+$e7),A */
    /* 28:45f4 */     gb_write8(ctx, 0xffe7, ctx->a);
    /* LD A,$11 */
    /* 28:45f6 */     ctx->a = 0x11;
    /* LD ($d1c6),A */
    /* 28:45f8 */     gb_write8(ctx, 0xd1c6, ctx->a);
    /* LD A,$10 */
    /* 28:45fb */     ctx->a = 0x10;
    /* LD ($db96),A */
    /* 28:45fd */     gb_write8(ctx, 0xdb96, ctx->a);
    /* RET */
    /* 28:4600 */     gb_ret(ctx);
    gb_tick(ctx, 128);
    return;
loc_4cad:
    /* LD A,($d16d) */
    /* 28:4cad */     ctx->a = gb_read8(ctx, 0xd16d);
    /* CP $ff */
    /* 28:4cb0 */     gb_cp8(ctx, 0xff);
    /* JP Z,$45e9 */
    /* 28:4cb2 */     if (ctx->f_z) {
        ctx->pc = 0x45e9;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4cb5;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4cb5:
    /* BIT 3,A */
    /* 28:4cb5 */     gb_bit(ctx, 3, ctx->a);
    /* JP NZ,$4ccd */
    /* 28:4cb7 */     if (!ctx->f_z) {
        ctx->pc = 0x4ccd;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4cba;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4cba:
    /* BIT 1,A */
    /* 28:4cba */     gb_bit(ctx, 1, ctx->a);
    /* JP NZ,$4ccd */
    /* 28:4cbc */     if (!ctx->f_z) {
        ctx->pc = 0x4ccd;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4cbf;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4cbf:
    /* LD A,$01 */
    /* 28:4cbf */     ctx->a = 0x01;
    /* LD ($db96),A */
    /* 28:4cc1 */     gb_write8(ctx, 0xdb96, ctx->a);
    /* LD A,$02 */
    /* 28:4cc4 */     ctx->a = 0x02;
    /* LD ($d368),A */
    /* 28:4cc6 */     gb_write8(ctx, 0xd368, ctx->a);
    /* XOR A */
    /* 28:4cc9 */     gb_xor8(ctx, ctx->a);
    /* LD ($d16b),A */
    /* 28:4cca */     gb_write8(ctx, 0xd16b, ctx->a);
    ctx->pc = 0x4ccd;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_4ccd:
    /* RET */
    /* 28:4ccd */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 28:4cce */
void func_28_4cce(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4cce: goto loc_4cce;
        case 0x4cd7: goto loc_4cd7;
        case 0x4cdf: goto loc_4cdf;
        default: break;
    }

loc_4cce:
    /* LD HL,$d1c7 */
    /* 28:4cce */     ctx->hl = 0xd1c7;
    /* INC (HL) */
    /* 28:4cd1 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 28:4cd2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $06 */
    /* 28:4cd3 */     gb_cp8(ctx, 0x06);
    /* JR C,8 */
    /* 28:4cd5 */     if (ctx->f_c) {
        ctx->pc = 0x4cdf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4cd7;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4cd7:
    /* XOR A */
    /* 28:4cd7 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 28:4cd8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,($d1c6) */
    /* 28:4cd9 */     ctx->a = gb_read8(ctx, 0xd1c6);
    /* LD ($db96),A */
    /* 28:4cdc */     gb_write8(ctx, 0xdb96, ctx->a);
    ctx->pc = 0x4cdf;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4cdf:
    /* RET */
    /* 28:4cdf */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 28:4ce0 */
void func_28_4ce0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4ce0: goto loc_4ce0;
        case 0x4ce3: goto loc_4ce3;
        case 0x4ce7: goto loc_4ce7;
        case 0x4cec: goto loc_4cec;
        case 0x4cf4: goto loc_4cf4;
        case 0x4cf7: goto loc_4cf7;
        case 0x4cfc: goto loc_4cfc;
        case 0x4cfd: goto loc_4cfd;
        case 0x4d08: goto loc_4d08;
        case 0x4d09: goto loc_4d09;
        case 0x4d0c: goto loc_4d0c;
        case 0x4d10: goto loc_4d10;
        case 0x4d15: goto loc_4d15;
        case 0x4d20: goto loc_4d20;
        case 0x4d25: goto loc_4d25;
        case 0x4d26: goto loc_4d26;
        case 0x4d29: goto loc_4d29;
        case 0x4d32: goto loc_4d32;
        case 0x4d35: goto loc_4d35;
        case 0x4d39: goto loc_4d39;
        case 0x4d3e: goto loc_4d3e;
        case 0x4d49: goto loc_4d49;
        case 0x4d4e: goto loc_4d4e;
        case 0x4d4f: goto loc_4d4f;
        case 0x4d52: goto loc_4d52;
        case 0x4d5b: goto loc_4d5b;
        case 0x4d5e: goto loc_4d5e;
        case 0x4d62: goto loc_4d62;
        case 0x4d67: goto loc_4d67;
        case 0x4d72: goto loc_4d72;
        case 0x4d77: goto loc_4d77;
        case 0x4d78: goto loc_4d78;
        case 0x4d84: goto loc_4d84;
        case 0x4d91: goto loc_4d91;
        case 0x4d9f: goto loc_4d9f;
        case 0x4da8: goto loc_4da8;
        case 0x4dad: goto loc_4dad;
        case 0x4dc0: goto loc_4dc0;
        case 0x4dc4: goto loc_4dc4;
        default: break;
    }

loc_4ce0:
    /* LD D,B */
    /* 28:4ce0 */     ctx->d = ctx->b;
    /* JR NC,20 */
    /* 28:4ce1 */     if (!ctx->f_c) {
        ctx->pc = 0x4cf7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4ce3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4ce3:
    /* NOP */
    /* 28:4ce3 */     /* NOP */
    /* LD D,B */
    /* 28:4ce4 */     ctx->d = ctx->b;
    /* JR C,22 */
    /* 28:4ce5 */     if (ctx->f_c) {
        ctx->pc = 0x4cfd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4ce7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4ce7:
    /* NOP */
    /* 28:4ce7 */     /* NOP */
    /* LD D,B */
    /* 28:4ce8 */     ctx->d = ctx->b;
    /* LD B,B */
    /* 28:4ce9 */     ctx->b = ctx->b;
    /* JR 0 */
    /* 28:4cea */     gb_tick(ctx, 12);
    ctx->pc = 0x4cec; return;
loc_4cec:
    /* LD D,B */
    /* 28:4cec */     ctx->d = ctx->b;
    /* LD C,B */
    /* 28:4ced */     ctx->c = ctx->b;
    /* LD A,(DE) */
    /* 28:4cee */     ctx->a = gb_read8(ctx, ctx->de);
    /* NOP */
    /* 28:4cef */     /* NOP */
    /* LD D,B */
    /* 28:4cf0 */     ctx->d = ctx->b;
    /* LD D,B */
    /* 28:4cf1 */     ctx->d = ctx->b;
    /* INC H */
    /* 28:4cf2 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* NOP */
    /* 28:4cf3 */     /* NOP */
    ctx->pc = 0x4cf4;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4cf4:
    /* LD D,B */
    /* 28:4cf4 */     ctx->d = ctx->b;
    /* LD E,B */
    /* 28:4cf5 */     ctx->e = ctx->b;
    /* LD H,$00 */
    /* 28:4cf6 */     ctx->h = 0x00;
    /* LD D,B */
    /* 28:4cf8 */     ctx->d = ctx->b;
    /* LD H,B */
    /* 28:4cf9 */     ctx->h = ctx->b;
    /* JR Z,0 */
    /* 28:4cfa */     if (ctx->f_z) {
        ctx->pc = 0x4cfc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4cfc;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    goto loc_4cfc; /* fallthrough */
loc_4cf7:
    /* NOP */
    /* 28:4cf7 */     /* NOP */
    /* LD D,B */
    /* 28:4cf8 */     ctx->d = ctx->b;
    /* LD H,B */
    /* 28:4cf9 */     ctx->h = ctx->b;
    /* JR Z,0 */
    /* 28:4cfa */     if (ctx->f_z) {
        ctx->pc = 0x4cfc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4cfc;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4cfc:
    /* LD D,B */
    /* 28:4cfc */     ctx->d = ctx->b;
    ctx->pc = 0x4cfd;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4cfd:
    /* LD L,B */
    /* 28:4cfd */     ctx->l = ctx->b;
    /* LD A,(HL+) */
    /* 28:4cfe */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 28:4cfe */     ctx->hl++;
    /* NOP */
    /* 28:4cff */     /* NOP */
    /* LD D,B */
    /* 28:4d00 */     ctx->d = ctx->b;
    /* LD (HL),B */
    /* 28:4d01 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* INC L */
    /* 28:4d02 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* NOP */
    /* 28:4d03 */     /* NOP */
    /* LD D,B */
    /* 28:4d04 */     ctx->d = ctx->b;
    /* LD A,B */
    /* 28:4d05 */     ctx->a = ctx->b;
    /* JR NC,0 */
    /* 28:4d06 */     if (!ctx->f_c) {
        ctx->pc = 0x4d08;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4d08;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4d08:
    /* RST $38 */
    /* 28:4d08 */     gb_push16(ctx, 0x4d09);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d09:
    /* LD D,B */
    /* 28:4d09 */     ctx->d = ctx->b;
    /* JR NC,20 */
    /* 28:4d0a */     if (!ctx->f_c) {
        ctx->pc = 0x4d20;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4d0c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4d0c:
    /* NOP */
    /* 28:4d0c */     /* NOP */
    /* LD D,B */
    /* 28:4d0d */     ctx->d = ctx->b;
    /* JR C,22 */
    /* 28:4d0e */     if (ctx->f_c) {
        ctx->pc = 0x4d26;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4d10;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4d10:
    /* NOP */
    /* 28:4d10 */     /* NOP */
    /* LD D,B */
    /* 28:4d11 */     ctx->d = ctx->b;
    /* LD B,B */
    /* 28:4d12 */     ctx->b = ctx->b;
    /* JR 0 */
    /* 28:4d13 */     gb_tick(ctx, 12);
    ctx->pc = 0x4d15; return;
loc_4d15:
    /* LD D,B */
    /* 28:4d15 */     ctx->d = ctx->b;
    /* LD C,B */
    /* 28:4d16 */     ctx->c = ctx->b;
    /* LD A,(DE) */
    /* 28:4d17 */     ctx->a = gb_read8(ctx, ctx->de);
    /* NOP */
    /* 28:4d18 */     /* NOP */
    /* LD D,B */
    /* 28:4d19 */     ctx->d = ctx->b;
    /* LD D,B */
    /* 28:4d1a */     ctx->d = ctx->b;
    /* INC H */
    /* 28:4d1b */     ctx->h = gb_inc8(ctx, ctx->h);
    /* NOP */
    /* 28:4d1c */     /* NOP */
    /* LD D,B */
    /* 28:4d1d */     ctx->d = ctx->b;
    /* LD E,B */
    /* 28:4d1e */     ctx->e = ctx->b;
    /* LD H,$00 */
    /* 28:4d1f */     ctx->h = 0x00;
    /* LD D,B */
    /* 28:4d21 */     ctx->d = ctx->b;
    /* LD H,B */
    /* 28:4d22 */     ctx->h = ctx->b;
    /* JR Z,0 */
    /* 28:4d23 */     if (ctx->f_z) {
        ctx->pc = 0x4d25;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4d25;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    goto loc_4d25; /* fallthrough */
loc_4d20:
    /* NOP */
    /* 28:4d20 */     /* NOP */
    /* LD D,B */
    /* 28:4d21 */     ctx->d = ctx->b;
    /* LD H,B */
    /* 28:4d22 */     ctx->h = ctx->b;
    /* JR Z,0 */
    /* 28:4d23 */     if (ctx->f_z) {
        ctx->pc = 0x4d25;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4d25;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4d25:
    /* LD D,B */
    /* 28:4d25 */     ctx->d = ctx->b;
    ctx->pc = 0x4d26;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4d26:
    /* LD L,B */
    /* 28:4d26 */     ctx->l = ctx->b;
    /* LD A,(HL+) */
    /* 28:4d27 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 28:4d27 */     ctx->hl++;
    /* NOP */
    /* 28:4d28 */     /* NOP */
    ctx->pc = 0x4d29;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4d29:
    /* LD D,B */
    /* 28:4d29 */     ctx->d = ctx->b;
    /* LD (HL),B */
    /* 28:4d2a */     gb_write8(ctx, ctx->hl, ctx->b);
    /* INC L */
    /* 28:4d2b */     ctx->l = gb_inc8(ctx, ctx->l);
    /* NOP */
    /* 28:4d2c */     /* NOP */
    /* LD D,B */
    /* 28:4d2d */     ctx->d = ctx->b;
    /* LD A,B */
    /* 28:4d2e */     ctx->a = ctx->b;
    /* LD (HL-),A */
    /* 28:4d2f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 28:4d2f */     ctx->hl--;
    /* NOP */
    /* 28:4d30 */     /* NOP */
    /* RST $38 */
    /* 28:4d31 */     gb_push16(ctx, 0x4d32);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d32:
    /* LD D,B */
    /* 28:4d32 */     ctx->d = ctx->b;
    /* JR NC,20 */
    /* 28:4d33 */     if (!ctx->f_c) {
        ctx->pc = 0x4d49;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4d35;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4d35:
    /* NOP */
    /* 28:4d35 */     /* NOP */
    /* LD D,B */
    /* 28:4d36 */     ctx->d = ctx->b;
    /* JR C,22 */
    /* 28:4d37 */     if (ctx->f_c) {
        ctx->pc = 0x4d4f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4d39;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4d39:
    /* NOP */
    /* 28:4d39 */     /* NOP */
    /* LD D,B */
    /* 28:4d3a */     ctx->d = ctx->b;
    /* LD B,B */
    /* 28:4d3b */     ctx->b = ctx->b;
    /* JR 0 */
    /* 28:4d3c */     gb_tick(ctx, 12);
    ctx->pc = 0x4d3e; return;
loc_4d3e:
    /* LD D,B */
    /* 28:4d3e */     ctx->d = ctx->b;
    /* LD C,B */
    /* 28:4d3f */     ctx->c = ctx->b;
    /* LD A,(DE) */
    /* 28:4d40 */     ctx->a = gb_read8(ctx, ctx->de);
    /* NOP */
    /* 28:4d41 */     /* NOP */
    /* LD D,B */
    /* 28:4d42 */     ctx->d = ctx->b;
    /* LD D,B */
    /* 28:4d43 */     ctx->d = ctx->b;
    /* INC H */
    /* 28:4d44 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* NOP */
    /* 28:4d45 */     /* NOP */
    /* LD D,B */
    /* 28:4d46 */     ctx->d = ctx->b;
    /* LD E,B */
    /* 28:4d47 */     ctx->e = ctx->b;
    /* LD H,$00 */
    /* 28:4d48 */     ctx->h = 0x00;
    /* LD D,B */
    /* 28:4d4a */     ctx->d = ctx->b;
    /* LD H,B */
    /* 28:4d4b */     ctx->h = ctx->b;
    /* JR Z,0 */
    /* 28:4d4c */     if (ctx->f_z) {
        ctx->pc = 0x4d4e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4d4e;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    goto loc_4d4e; /* fallthrough */
loc_4d49:
    /* NOP */
    /* 28:4d49 */     /* NOP */
    /* LD D,B */
    /* 28:4d4a */     ctx->d = ctx->b;
    /* LD H,B */
    /* 28:4d4b */     ctx->h = ctx->b;
    /* JR Z,0 */
    /* 28:4d4c */     if (ctx->f_z) {
        ctx->pc = 0x4d4e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4d4e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4d4e:
    /* LD D,B */
    /* 28:4d4e */     ctx->d = ctx->b;
    ctx->pc = 0x4d4f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4d4f:
    /* LD L,B */
    /* 28:4d4f */     ctx->l = ctx->b;
    /* LD A,(HL+) */
    /* 28:4d50 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 28:4d50 */     ctx->hl++;
    /* NOP */
    /* 28:4d51 */     /* NOP */
    ctx->pc = 0x4d52;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4d52:
    /* LD D,B */
    /* 28:4d52 */     ctx->d = ctx->b;
    /* LD (HL),B */
    /* 28:4d53 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* INC L */
    /* 28:4d54 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* NOP */
    /* 28:4d55 */     /* NOP */
    /* LD D,B */
    /* 28:4d56 */     ctx->d = ctx->b;
    /* LD A,B */
    /* 28:4d57 */     ctx->a = ctx->b;
    /* INC (HL) */
    /* 28:4d58 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* NOP */
    /* 28:4d59 */     /* NOP */
    /* RST $38 */
    /* 28:4d5a */     gb_push16(ctx, 0x4d5b);
    ctx->pc = 0x38;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d5b:
    /* LD D,B */
    /* 28:4d5b */     ctx->d = ctx->b;
    /* JR NC,20 */
    /* 28:4d5c */     if (!ctx->f_c) {
        ctx->pc = 0x4d72;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4d5e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4d5e:
    /* NOP */
    /* 28:4d5e */     /* NOP */
    /* LD D,B */
    /* 28:4d5f */     ctx->d = ctx->b;
    /* JR C,22 */
    /* 28:4d60 */     if (ctx->f_c) {
        ctx->pc = 0x4d78;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4d62;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4d62:
    /* NOP */
    /* 28:4d62 */     /* NOP */
    /* LD D,B */
    /* 28:4d63 */     ctx->d = ctx->b;
    /* LD B,B */
    /* 28:4d64 */     ctx->b = ctx->b;
    /* JR 0 */
    /* 28:4d65 */     gb_tick(ctx, 12);
    ctx->pc = 0x4d67; return;
loc_4d67:
    /* LD D,B */
    /* 28:4d67 */     ctx->d = ctx->b;
    /* LD C,B */
    /* 28:4d68 */     ctx->c = ctx->b;
    /* LD A,(DE) */
    /* 28:4d69 */     ctx->a = gb_read8(ctx, ctx->de);
    /* NOP */
    /* 28:4d6a */     /* NOP */
    /* LD D,B */
    /* 28:4d6b */     ctx->d = ctx->b;
    /* LD D,B */
    /* 28:4d6c */     ctx->d = ctx->b;
    /* INC H */
    /* 28:4d6d */     ctx->h = gb_inc8(ctx, ctx->h);
    /* NOP */
    /* 28:4d6e */     /* NOP */
    /* LD D,B */
    /* 28:4d6f */     ctx->d = ctx->b;
    /* LD E,B */
    /* 28:4d70 */     ctx->e = ctx->b;
    /* LD H,$00 */
    /* 28:4d71 */     ctx->h = 0x00;
    /* LD D,B */
    /* 28:4d73 */     ctx->d = ctx->b;
    /* LD H,B */
    /* 28:4d74 */     ctx->h = ctx->b;
    /* JR Z,0 */
    /* 28:4d75 */     if (ctx->f_z) {
        ctx->pc = 0x4d77;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4d77;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    goto loc_4d77; /* fallthrough */
loc_4d72:
    /* NOP */
    /* 28:4d72 */     /* NOP */
    /* LD D,B */
    /* 28:4d73 */     ctx->d = ctx->b;
    /* LD H,B */
    /* 28:4d74 */     ctx->h = ctx->b;
    /* JR Z,0 */
    /* 28:4d75 */     if (ctx->f_z) {
        ctx->pc = 0x4d77;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4d77;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4d77:
    /* LD D,B */
    /* 28:4d77 */     ctx->d = ctx->b;
    ctx->pc = 0x4d78;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4d78:
    /* LD L,B */
    /* 28:4d78 */     ctx->l = ctx->b;
    /* LD A,(HL+) */
    /* 28:4d79 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 28:4d79 */     ctx->hl++;
    /* NOP */
    /* 28:4d7a */     /* NOP */
    /* LD D,B */
    /* 28:4d7b */     ctx->d = ctx->b;
    /* LD (HL),B */
    /* 28:4d7c */     gb_write8(ctx, ctx->hl, ctx->b);
    /* INC L */
    /* 28:4d7d */     ctx->l = gb_inc8(ctx, ctx->l);
    /* NOP */
    /* 28:4d7e */     /* NOP */
    /* LD D,B */
    /* 28:4d7f */     ctx->d = ctx->b;
    /* LD A,B */
    /* 28:4d80 */     ctx->a = ctx->b;
    /* LD (HL),$00 */
    /* 28:4d81 */     gb_write8(ctx, ctx->hl, 0x00);
    /* RST $38 */
    /* 28:4d83 */     gb_push16(ctx, 0x4d84);
    ctx->pc = 0x38;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d84:
    /* LDH ($FF00+$4c),A */
    /* 28:4d84 */     gb_write8(ctx, 0xff4c, ctx->a);
    /* ADD HL,BC */
    /* 28:4d86 */     gb_add16(ctx, ctx->bc);
    /* LD C,L */
    /* 28:4d87 */     ctx->c = ctx->l;
    /* LD (HL-),A */
    /* 28:4d88 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 28:4d88 */     ctx->hl--;
    /* LD C,L */
    /* 28:4d89 */     ctx->c = ctx->l;
    /* LD E,E */
    /* 28:4d8a */     ctx->e = ctx->e;
    /* LD C,L */
    /* 28:4d8b */     ctx->c = ctx->l;
    /* LDH A,($FF00+$cc) */
    /* 28:4d8c */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND A */
    /* 28:4d8e */     gb_and8(ctx, ctx->a);
    /* JR Z,14 */
    /* 28:4d8f */     if (ctx->f_z) {
        ctx->pc = 0x4d9f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4d91;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_4d91:
    /* LD A,$01 */
    /* 28:4d91 */     ctx->a = 0x01;
    /* LD ($db96),A */
    /* 28:4d93 */     gb_write8(ctx, 0xdb96, ctx->a);
    /* LD A,$02 */
    /* 28:4d96 */     ctx->a = 0x02;
    /* LD ($d368),A */
    /* 28:4d98 */     gb_write8(ctx, 0xd368, ctx->a);
    /* XOR A */
    /* 28:4d9b */     gb_xor8(ctx, ctx->a);
    /* LD ($c16b),A */
    /* 28:4d9c */     gb_write8(ctx, 0xc16b, ctx->a);
    ctx->pc = 0x4d9f;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_4d9f:
    /* LDH A,($FF00+$e7) */
    /* 28:4d9f */     ctx->a = gb_read8(ctx, 0xffe7);
    /* INC A */
    /* 28:4da1 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$e7),A */
    /* 28:4da2 */     gb_write8(ctx, 0xffe7, ctx->a);
    /* AND $30 */
    /* 28:4da4 */     gb_and8(ctx, 0x30);
    /* JR NZ,5 */
    /* 28:4da6 */     if (!ctx->f_z) {
        ctx->pc = 0x4dad;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4da8;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4da8:
    /* LD A,$1d */
    /* 28:4da8 */     ctx->a = 0x1d;
    /* LDH ($FF00+$f2),A */
    /* 28:4daa */     gb_write8(ctx, 0xfff2, ctx->a);
    /* RET */
    /* 28:4dac */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_4dad:
    /* LD A,($d1c5) */
    /* 28:4dad */     ctx->a = gb_read8(ctx, 0xd1c5);
    /* SLA r */
    /* 28:4db0 */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,$84 */
    /* 28:4db2 */     gb_add8(ctx, 0x84);
    /* LD L,A */
    /* 28:4db4 */     ctx->l = ctx->a;
    /* LD A,$4d */
    /* 28:4db5 */     ctx->a = 0x4d;
    /* ADC A,$00 */
    /* 28:4db7 */     gb_adc8(ctx, 0x00);
    /* LD H,A */
    /* 28:4db9 */     ctx->h = ctx->a;
    /* LD E,(HL) */
    /* 28:4dba */     ctx->e = gb_read8(ctx, ctx->hl);
    /* INC HL */
    /* 28:4dbb */     ctx->hl++;
    /* LD D,(HL) */
    /* 28:4dbc */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD HL,$c000 */
    /* 28:4dbd */     ctx->hl = 0xc000;
    ctx->pc = 0x4dc0;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_4dc0:
    /* LD A,(DE) */
    /* 28:4dc0 */     ctx->a = gb_read8(ctx, ctx->de);
    /* CP $ff */
    /* 28:4dc1 */     gb_cp8(ctx, 0xff);
    /* RET Z */
    /* 28:4dc3 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4dc4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4dc4:
    /* LD (HL+),A */
    /* 28:4dc4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 28:4dc4 */     ctx->hl++;
    /* INC DE */
    /* 28:4dc5 */     ctx->de++;
    /* LD A,(DE) */
    /* 28:4dc6 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD (HL+),A */
    /* 28:4dc7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 28:4dc7 */     ctx->hl++;
    /* INC DE */
    /* 28:4dc8 */     ctx->de++;
    /* LD A,(DE) */
    /* 28:4dc9 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD (HL+),A */
    /* 28:4dca */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 28:4dca */     ctx->hl++;
    /* INC DE */
    /* 28:4dcb */     ctx->de++;
    /* LD A,(DE) */
    /* 28:4dcc */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD (HL+),A */
    /* 28:4dcd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 28:4dcd */     ctx->hl++;
    /* INC DE */
    /* 28:4dce */     ctx->de++;
    /* JR -17 */
    /* 28:4dcf */     gb_tick(ctx, 12);
    ctx->pc = 0x4dc0; return;
}

/* Function at 28:4dfd */
void func_28_4dfd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4dfd: goto loc_4dfd;
        case 0x4e06: goto loc_4e06;
        case 0x4e15: goto loc_4e15;
        case 0x4e16: goto loc_4e16;
        case 0x4e2c: goto loc_4e2c;
        case 0x4e44: goto loc_4e44;
        case 0x4e69: goto loc_4e69;
        case 0x4e6d: goto loc_4e6d;
        case 0x4e6e: goto loc_4e6e;
        case 0x4e8a: goto loc_4e8a;
        case 0x5550: goto loc_5550;
        case 0x5562: goto loc_5562;
        case 0x5588: goto loc_5588;
        case 0x558a: goto loc_558a;
        case 0x5597: goto loc_5597;
        case 0x55d0: goto loc_55d0;
        case 0x5608: goto loc_5608;
        case 0x5646: goto loc_5646;
        case 0x564a: goto loc_564a;
        default: break;
    }

loc_4dfd:
    /* LD D,B */
    /* 28:4dfd */     ctx->d = ctx->b;
    /* LD D,$16 */
    /* 28:4dfe */     ctx->d = 0x16;
    /* LD BC,$1e50 */
    /* 28:4e00 */     ctx->bc = 0x1e50;
    /* JR 1 */
    /* 28:4e03 */     gb_tick(ctx, 12);
    ctx->pc = 0x4e06; return;
loc_4e06:
    /* LD H,$1a */
    /* 28:4e06 */     ctx->h = 0x1a;
    /* LD BC,$3053 */
    /* 28:4e08 */     ctx->bc = 0x3053;
    /* LD B,(HL) */
    /* 28:4e0b */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD BC,$3853 */
    /* 28:4e0c */     ctx->bc = 0x3853;
    /* LD C,B */
    /* 28:4e0f */     ctx->c = ctx->b;
    /* LD BC,$4050 */
    /* 28:4e10 */     ctx->bc = 0x4050;
    /* JR NZ,1 */
    /* 28:4e13 */     if (!ctx->f_z) {
        ctx->pc = 0x4e16;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4e15;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_4e15:
    /* LD D,B */
    /* 28:4e15 */     ctx->d = ctx->b;
    ctx->pc = 0x4e16;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4e16:
    /* LD C,B */
    /* 28:4e16 */     ctx->c = ctx->b;
    /* LD (HL+),A */
    /* 28:4e17 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 28:4e17 */     ctx->hl++;
    /* LD BC,$524e */
    /* 28:4e18 */     ctx->bc = 0x524e;
    /* INC A */
    /* 28:4e1b */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD BC,$5a4e */
    /* 28:4e1c */     ctx->bc = 0x5a4e;
    /* LD A,$01 */
    /* 28:4e1f */     ctx->a = 0x01;
    /* LD D,B */
    /* 28:4e21 */     ctx->d = ctx->b;
    /* STOP */
    /* 28:4e22 */     gb_stop(ctx);
    /* LD BC,$1850 */
    /* 28:4e24 */     ctx->bc = 0x1850;
    /* LD D,$01 */
    /* 28:4e27 */     ctx->d = 0x01;
    /* LD D,B */
    /* 28:4e29 */     ctx->d = ctx->b;
    /* JR NZ,24 */
    /* 28:4e2a */     if (!ctx->f_z) {
        ctx->pc = 0x4e44;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4e2c;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_4e2c:
    /* LD BC,$2850 */
    /* 28:4e2c */     ctx->bc = 0x2850;
    /* LD A,(DE) */
    /* 28:4e2f */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD BC,$3053 */
    /* 28:4e30 */     ctx->bc = 0x3053;
    /* INC E */
    /* 28:4e33 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD BC,$3853 */
    /* 28:4e34 */     ctx->bc = 0x3853;
    /* LD E,$01 */
    /* 28:4e37 */     ctx->e = 0x01;
    /* LD D,C */
    /* 28:4e39 */     ctx->d = ctx->c;
    /* LD B,B */
    /* 28:4e3a */     ctx->b = ctx->b;
    /* LD (HL+),A */
    /* 28:4e3b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 28:4e3b */     ctx->hl++;
    /* LD HL,$4851 */
    /* 28:4e3c */     ctx->hl = 0x4851;
    /* LD (HL+),A */
    /* 28:4e3f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 28:4e3f */     ctx->hl++;
    /* LD BC,$5150 */
    /* 28:4e40 */     ctx->bc = 0x5150;
    /* INC A */
    /* 28:4e43 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x4e44;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_4e44:
    /* LD BC,$5950 */
    /* 28:4e44 */     ctx->bc = 0x5950;
    /* LD A,$01 */
    /* 28:4e47 */     ctx->a = 0x01;
    /* LD D,B */
    /* 28:4e49 */     ctx->d = ctx->b;
    /* LD DE,$0114 */
    /* 28:4e4a */     ctx->de = 0x0114;
    /* LD D,B */
    /* 28:4e4d */     ctx->d = ctx->b;
    /* ADD HL,DE */
    /* 28:4e4e */     gb_add16(ctx, ctx->de);
    /* LD D,$01 */
    /* 28:4e4f */     ctx->d = 0x01;
    /* LD D,B */
    /* 28:4e51 */     ctx->d = ctx->b;
    /* LD HL,$0118 */
    /* 28:4e52 */     ctx->hl = 0x0118;
    /* LD D,B */
    /* 28:4e55 */     ctx->d = ctx->b;
    /* ADD HL,HL */
    /* 28:4e56 */     gb_add16(ctx, ctx->hl);
    /* LD A,(DE) */
    /* 28:4e57 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD BC,$304f */
    /* 28:4e58 */     ctx->bc = 0x304f;
    /* INC E */
    /* 28:4e5b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD BC,$384f */
    /* 28:4e5c */     ctx->bc = 0x384f;
    /* LD E,$01 */
    /* 28:4e5f */     ctx->e = 0x01;
    /* LD D,B */
    /* 28:4e61 */     ctx->d = ctx->b;
    /* LD B,B */
    /* 28:4e62 */     ctx->b = ctx->b;
    /* LD (HL+),A */
    /* 28:4e63 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 28:4e63 */     ctx->hl++;
    /* LD HL,$4850 */
    /* 28:4e64 */     ctx->hl = 0x4850;
    /* JR NZ,33 */
    /* 28:4e67 */     if (!ctx->f_z) {
        ctx->pc = 0x4e8a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4e69;
    gb_tick(ctx, 164);
    if (ctx->stopped) return;
loc_4e69:
    /* LD D,B */
    /* 28:4e69 */     ctx->d = ctx->b;
    /* LD D,B */
    /* 28:4e6a */     ctx->d = ctx->b;
    /* JR C,1 */
    /* 28:4e6b */     if (ctx->f_c) {
        ctx->pc = 0x4e6e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4e6d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4e6d:
    /* LD D,B */
    /* 28:4e6d */     ctx->d = ctx->b;
    ctx->pc = 0x4e6e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4e6e:
    /* LD E,B */
    /* 28:4e6e */     ctx->e = ctx->b;
    /* LD A,(HL-) */
    /* 28:4e6f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 28:4e6f */     ctx->hl--;
    /* LD BC,$0000 */
    /* 28:4e70 */     ctx->bc = 0x0000;
    /* NOP */
    /* 28:4e73 */     /* NOP */
    /* NOP */
    /* 28:4e74 */     /* NOP */
    /* NOP */
    /* 28:4e75 */     /* NOP */
    /* NOP */
    /* 28:4e76 */     /* NOP */
    /* NOP */
    /* 28:4e77 */     /* NOP */
    /* NOP */
    /* 28:4e78 */     /* NOP */
    /* NOP */
    /* 28:4e79 */     /* NOP */
    /* NOP */
    /* 28:4e7a */     /* NOP */
    /* NOP */
    /* 28:4e7b */     /* NOP */
    /* NOP */
    /* 28:4e7c */     /* NOP */
    /* NOP */
    /* 28:4e7d */     /* NOP */
    /* NOP */
    /* 28:4e7e */     /* NOP */
    /* NOP */
    /* 28:4e7f */     /* NOP */
    /* NOP */
    /* 28:4e80 */     /* NOP */
    /* NOP */
    /* 28:4e81 */     /* NOP */
    /* NOP */
    /* 28:4e82 */     /* NOP */
    /* NOP */
    /* 28:4e83 */     /* NOP */
    /* NOP */
    /* 28:4e84 */     /* NOP */
    /* NOP */
    /* 28:4e85 */     /* NOP */
    /* NOP */
    /* 28:4e86 */     /* NOP */
    /* NOP */
    /* 28:4e87 */     /* NOP */
    /* NOP */
    /* 28:4e88 */     /* NOP */
    /* NOP */
    /* 28:4e89 */     /* NOP */
    ctx->pc = 0x4e8a;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_4e8a:
    /* NOP */
    /* 28:4e8a */     /* NOP */
    /* NOP */
    /* 28:4e8b */     /* NOP */
    /* NOP */
    /* 28:4e8c */     /* NOP */
    /* NOP */
    /* 28:4e8d */     /* NOP */
    /* NOP */
    /* 28:4e8e */     /* NOP */
    /* NOP */
    /* 28:4e8f */     /* NOP */
    /* NOP */
    /* 28:4e90 */     /* NOP */
    /* NOP */
    /* 28:4e91 */     /* NOP */
    /* NOP */
    /* 28:4e92 */     /* NOP */
    /* NOP */
    /* 28:4e93 */     /* NOP */
    /* NOP */
    /* 28:4e94 */     /* NOP */
    /* NOP */
    /* 28:4e95 */     /* NOP */
    /* NOP */
    /* 28:4e96 */     /* NOP */
    /* NOP */
    /* 28:4e97 */     /* NOP */
    /* NOP */
    /* 28:4e98 */     /* NOP */
    /* NOP */
    /* 28:4e99 */     /* NOP */
    /* NOP */
    /* 28:4e9a */     /* NOP */
    /* NOP */
    /* 28:4e9b */     /* NOP */
    /* NOP */
    /* 28:4e9c */     /* NOP */
    /* NOP */
    /* 28:4e9d */     /* NOP */
    /* NOP */
    /* 28:4e9e */     /* NOP */
    /* NOP */
    /* 28:4e9f */     /* NOP */
    /* NOP */
    /* 28:4ea0 */     /* NOP */
    /* NOP */
    /* 28:4ea1 */     /* NOP */
    /* NOP */
    /* 28:4ea2 */     /* NOP */
    /* NOP */
    /* 28:4ea3 */     /* NOP */
    /* NOP */
    /* 28:4ea4 */     /* NOP */
    /* NOP */
    /* 28:4ea5 */     /* NOP */
    /* NOP */
    /* 28:4ea6 */     /* NOP */
    /* NOP */
    /* 28:4ea7 */     /* NOP */
    /* NOP */
    /* 28:4ea8 */     /* NOP */
    /* NOP */
    /* 28:4ea9 */     /* NOP */
    /* NOP */
    /* 28:4eaa */     /* NOP */
    /* NOP */
    /* 28:4eab */     /* NOP */
    /* NOP */
    /* 28:4eac */     /* NOP */
    /* NOP */
    /* 28:4ead */     /* NOP */
    /* NOP */
    /* 28:4eae */     /* NOP */
    /* NOP */
    /* 28:4eaf */     /* NOP */
    /* NOP */
    /* 28:4eb0 */     /* NOP */
    /* NOP */
    /* 28:4eb1 */     /* NOP */
    /* NOP */
    /* 28:4eb2 */     /* NOP */
    /* NOP */
    /* 28:4eb3 */     /* NOP */
    /* NOP */
    /* 28:4eb4 */     /* NOP */
    /* NOP */
    /* 28:4eb5 */     /* NOP */
    /* NOP */
    /* 28:4eb6 */     /* NOP */
    /* NOP */
    /* 28:4eb7 */     /* NOP */
    /* NOP */
    /* 28:4eb8 */     /* NOP */
    /* NOP */
    /* 28:4eb9 */     /* NOP */
    /* NOP */
    /* 28:4eba */     /* NOP */
    /* NOP */
    /* 28:4ebb */     /* NOP */
    /* NOP */
    /* 28:4ebc */     /* NOP */
    /* NOP */
    /* 28:4ebd */     /* NOP */
    /* NOP */
    /* 28:4ebe */     /* NOP */
    /* NOP */
    /* 28:4ebf */     /* NOP */
    /* NOP */
    /* 28:4ec0 */     /* NOP */
    /* NOP */
    /* 28:4ec1 */     /* NOP */
    /* NOP */
    /* 28:4ec2 */     /* NOP */
    /* NOP */
    /* 28:4ec3 */     /* NOP */
    /* NOP */
    /* 28:4ec4 */     /* NOP */
    /* NOP */
    /* 28:4ec5 */     /* NOP */
    /* NOP */
    /* 28:4ec6 */     /* NOP */
    /* NOP */
    /* 28:4ec7 */     /* NOP */
    /* NOP */
    /* 28:4ec8 */     /* NOP */
    /* NOP */
    /* 28:4ec9 */     /* NOP */
    /* NOP */
    /* 28:4eca */     /* NOP */
    /* NOP */
    /* 28:4ecb */     /* NOP */
    /* NOP */
    /* 28:4ecc */     /* NOP */
    /* NOP */
    /* 28:4ecd */     /* NOP */
    /* NOP */
    /* 28:4ece */     /* NOP */
    /* NOP */
    /* 28:4ecf */     /* NOP */
    /* NOP */
    /* 28:4ed0 */     /* NOP */
    /* NOP */
    /* 28:4ed1 */     /* NOP */
    /* NOP */
    /* 28:4ed2 */     /* NOP */
    /* NOP */
    /* 28:4ed3 */     /* NOP */
    /* NOP */
    /* 28:4ed4 */     /* NOP */
    /* NOP */
    /* 28:4ed5 */     /* NOP */
    /* NOP */
    /* 28:4ed6 */     /* NOP */
    /* NOP */
    /* 28:4ed7 */     /* NOP */
    /* NOP */
    /* 28:4ed8 */     /* NOP */
    /* NOP */
    /* 28:4ed9 */     /* NOP */
    /* NOP */
    /* 28:4eda */     /* NOP */
    /* NOP */
    /* 28:4edb */     /* NOP */
    /* NOP */
    /* 28:4edc */     /* NOP */
    /* NOP */
    /* 28:4edd */     /* NOP */
    /* NOP */
    /* 28:4ede */     /* NOP */
    /* NOP */
    /* 28:4edf */     /* NOP */
    /* NOP */
    /* 28:4ee0 */     /* NOP */
    /* NOP */
    /* 28:4ee1 */     /* NOP */
    /* NOP */
    /* 28:4ee2 */     /* NOP */
    /* NOP */
    /* 28:4ee3 */     /* NOP */
    /* NOP */
    /* 28:4ee4 */     /* NOP */
    /* NOP */
    /* 28:4ee5 */     /* NOP */
    /* NOP */
    /* 28:4ee6 */     /* NOP */
    /* NOP */
    /* 28:4ee7 */     /* NOP */
    /* NOP */
    /* 28:4ee8 */     /* NOP */
    /* NOP */
    /* 28:4ee9 */     /* NOP */
    /* NOP */
    /* 28:4eea */     /* NOP */
    /* NOP */
    /* 28:4eeb */     /* NOP */
    /* NOP */
    /* 28:4eec */     /* NOP */
    /* NOP */
    /* 28:4eed */     /* NOP */
    /* NOP */
    /* 28:4eee */     /* NOP */
    /* NOP */
    /* 28:4eef */     /* NOP */
    /* NOP */
    /* 28:4ef0 */     /* NOP */
    /* NOP */
    /* 28:4ef1 */     /* NOP */
    /* NOP */
    /* 28:4ef2 */     /* NOP */
    /* NOP */
    /* 28:4ef3 */     /* NOP */
    /* NOP */
    /* 28:4ef4 */     /* NOP */
    /* NOP */
    /* 28:4ef5 */     /* NOP */
    /* NOP */
    /* 28:4ef6 */     /* NOP */
    /* NOP */
    /* 28:4ef7 */     /* NOP */
    /* NOP */
    /* 28:4ef8 */     /* NOP */
    /* NOP */
    /* 28:4ef9 */     /* NOP */
    /* NOP */
    /* 28:4efa */     /* NOP */
    /* NOP */
    /* 28:4efb */     /* NOP */
    /* NOP */
    /* 28:4efc */     /* NOP */
    /* NOP */
    /* 28:4efd */     /* NOP */
    /* NOP */
    /* 28:4efe */     /* NOP */
    /* NOP */
    /* 28:4eff */     /* NOP */
    /* NOP */
    /* 28:4f00 */     /* NOP */
    /* NOP */
    /* 28:4f01 */     /* NOP */
    /* NOP */
    /* 28:4f02 */     /* NOP */
    /* NOP */
    /* 28:4f03 */     /* NOP */
    /* NOP */
    /* 28:4f04 */     /* NOP */
    /* NOP */
    /* 28:4f05 */     /* NOP */
    /* NOP */
    /* 28:4f06 */     /* NOP */
    /* NOP */
    /* 28:4f07 */     /* NOP */
    /* NOP */
    /* 28:4f08 */     /* NOP */
    /* NOP */
    /* 28:4f09 */     /* NOP */
    /* NOP */
    /* 28:4f0a */     /* NOP */
    /* NOP */
    /* 28:4f0b */     /* NOP */
    /* NOP */
    /* 28:4f0c */     /* NOP */
    /* NOP */
    /* 28:4f0d */     /* NOP */
    /* NOP */
    /* 28:4f0e */     /* NOP */
    /* NOP */
    /* 28:4f0f */     /* NOP */
    /* NOP */
    /* 28:4f10 */     /* NOP */
    /* NOP */
    /* 28:4f11 */     /* NOP */
    /* NOP */
    /* 28:4f12 */     /* NOP */
    /* NOP */
    /* 28:4f13 */     /* NOP */
    /* NOP */
    /* 28:4f14 */     /* NOP */
    /* NOP */
    /* 28:4f15 */     /* NOP */
    /* NOP */
    /* 28:4f16 */     /* NOP */
    /* NOP */
    /* 28:4f17 */     /* NOP */
    /* NOP */
    /* 28:4f18 */     /* NOP */
    /* NOP */
    /* 28:4f19 */     /* NOP */
    /* NOP */
    /* 28:4f1a */     /* NOP */
    /* NOP */
    /* 28:4f1b */     /* NOP */
    /* NOP */
    /* 28:4f1c */     /* NOP */
    /* NOP */
    /* 28:4f1d */     /* NOP */
    /* NOP */
    /* 28:4f1e */     /* NOP */
    /* NOP */
    /* 28:4f1f */     /* NOP */
    /* NOP */
    /* 28:4f20 */     /* NOP */
    /* NOP */
    /* 28:4f21 */     /* NOP */
    /* NOP */
    /* 28:4f22 */     /* NOP */
    /* NOP */
    /* 28:4f23 */     /* NOP */
    /* NOP */
    /* 28:4f24 */     /* NOP */
    /* NOP */
    /* 28:4f25 */     /* NOP */
    /* NOP */
    /* 28:4f26 */     /* NOP */
    /* NOP */
    /* 28:4f27 */     /* NOP */
    /* NOP */
    /* 28:4f28 */     /* NOP */
    /* NOP */
    /* 28:4f29 */     /* NOP */
    /* NOP */
    /* 28:4f2a */     /* NOP */
    /* NOP */
    /* 28:4f2b */     /* NOP */
    /* NOP */
    /* 28:4f2c */     /* NOP */
    /* NOP */
    /* 28:4f2d */     /* NOP */
    /* NOP */
    /* 28:4f2e */     /* NOP */
    /* NOP */
    /* 28:4f2f */     /* NOP */
    /* NOP */
    /* 28:4f30 */     /* NOP */
    /* NOP */
    /* 28:4f31 */     /* NOP */
    /* NOP */
    /* 28:4f32 */     /* NOP */
    /* NOP */
    /* 28:4f33 */     /* NOP */
    /* NOP */
    /* 28:4f34 */     /* NOP */
    /* NOP */
    /* 28:4f35 */     /* NOP */
    /* NOP */
    /* 28:4f36 */     /* NOP */
    /* NOP */
    /* 28:4f37 */     /* NOP */
    /* NOP */
    /* 28:4f38 */     /* NOP */
    /* NOP */
    /* 28:4f39 */     /* NOP */
    /* NOP */
    /* 28:4f3a */     /* NOP */
    /* NOP */
    /* 28:4f3b */     /* NOP */
    /* NOP */
    /* 28:4f3c */     /* NOP */
    /* NOP */
    /* 28:4f3d */     /* NOP */
    /* NOP */
    /* 28:4f3e */     /* NOP */
    /* NOP */
    /* 28:4f3f */     /* NOP */
    /* NOP */
    /* 28:4f40 */     /* NOP */
    /* NOP */
    /* 28:4f41 */     /* NOP */
    /* NOP */
    /* 28:4f42 */     /* NOP */
    /* NOP */
    /* 28:4f43 */     /* NOP */
    /* NOP */
    /* 28:4f44 */     /* NOP */
    /* NOP */
    /* 28:4f45 */     /* NOP */
    /* NOP */
    /* 28:4f46 */     /* NOP */
    /* NOP */
    /* 28:4f47 */     /* NOP */
    /* NOP */
    /* 28:4f48 */     /* NOP */
    /* NOP */
    /* 28:4f49 */     /* NOP */
    /* NOP */
    /* 28:4f4a */     /* NOP */
    /* NOP */
    /* 28:4f4b */     /* NOP */
    /* NOP */
    /* 28:4f4c */     /* NOP */
    /* NOP */
    /* 28:4f4d */     /* NOP */
    /* NOP */
    /* 28:4f4e */     /* NOP */
    /* NOP */
    /* 28:4f4f */     /* NOP */
    /* NOP */
    /* 28:4f50 */     /* NOP */
    /* NOP */
    /* 28:4f51 */     /* NOP */
    /* NOP */
    /* 28:4f52 */     /* NOP */
    /* NOP */
    /* 28:4f53 */     /* NOP */
    /* NOP */
    /* 28:4f54 */     /* NOP */
    /* NOP */
    /* 28:4f55 */     /* NOP */
    /* NOP */
    /* 28:4f56 */     /* NOP */
    /* NOP */
    /* 28:4f57 */     /* NOP */
    /* NOP */
    /* 28:4f58 */     /* NOP */
    /* NOP */
    /* 28:4f59 */     /* NOP */
    /* NOP */
    /* 28:4f5a */     /* NOP */
    /* NOP */
    /* 28:4f5b */     /* NOP */
    /* NOP */
    /* 28:4f5c */     /* NOP */
    /* NOP */
    /* 28:4f5d */     /* NOP */
    /* NOP */
    /* 28:4f5e */     /* NOP */
    /* NOP */
    /* 28:4f5f */     /* NOP */
    /* NOP */
    /* 28:4f60 */     /* NOP */
    /* NOP */
    /* 28:4f61 */     /* NOP */
    /* NOP */
    /* 28:4f62 */     /* NOP */
    /* NOP */
    /* 28:4f63 */     /* NOP */
    /* NOP */
    /* 28:4f64 */     /* NOP */
    /* NOP */
    /* 28:4f65 */     /* NOP */
    /* NOP */
    /* 28:4f66 */     /* NOP */
    /* NOP */
    /* 28:4f67 */     /* NOP */
    /* NOP */
    /* 28:4f68 */     /* NOP */
    /* NOP */
    /* 28:4f69 */     /* NOP */
    /* NOP */
    /* 28:4f6a */     /* NOP */
    /* NOP */
    /* 28:4f6b */     /* NOP */
    /* NOP */
    /* 28:4f6c */     /* NOP */
    /* NOP */
    /* 28:4f6d */     /* NOP */
    /* NOP */
    /* 28:4f6e */     /* NOP */
    /* NOP */
    /* 28:4f6f */     /* NOP */
    /* NOP */
    /* 28:4f70 */     /* NOP */
    /* NOP */
    /* 28:4f71 */     /* NOP */
    /* NOP */
    /* 28:4f72 */     /* NOP */
    /* NOP */
    /* 28:4f73 */     /* NOP */
    /* NOP */
    /* 28:4f74 */     /* NOP */
    /* NOP */
    /* 28:4f75 */     /* NOP */
    /* NOP */
    /* 28:4f76 */     /* NOP */
    /* NOP */
    /* 28:4f77 */     /* NOP */
    /* NOP */
    /* 28:4f78 */     /* NOP */
    /* NOP */
    /* 28:4f79 */     /* NOP */
    /* NOP */
    /* 28:4f7a */     /* NOP */
    /* NOP */
    /* 28:4f7b */     /* NOP */
    /* NOP */
    /* 28:4f7c */     /* NOP */
    /* NOP */
    /* 28:4f7d */     /* NOP */
    /* NOP */
    /* 28:4f7e */     /* NOP */
    /* NOP */
    /* 28:4f7f */     /* NOP */
    /* NOP */
    /* 28:4f80 */     /* NOP */
    /* NOP */
    /* 28:4f81 */     /* NOP */
    /* NOP */
    /* 28:4f82 */     /* NOP */
    /* NOP */
    /* 28:4f83 */     /* NOP */
    /* NOP */
    /* 28:4f84 */     /* NOP */
    /* NOP */
    /* 28:4f85 */     /* NOP */
    /* NOP */
    /* 28:4f86 */     /* NOP */
    /* NOP */
    /* 28:4f87 */     /* NOP */
    /* NOP */
    /* 28:4f88 */     /* NOP */
    /* NOP */
    /* 28:4f89 */     /* NOP */
    /* NOP */
    /* 28:4f8a */     /* NOP */
    /* NOP */
    /* 28:4f8b */     /* NOP */
    /* NOP */
    /* 28:4f8c */     /* NOP */
    /* NOP */
    /* 28:4f8d */     /* NOP */
    /* NOP */
    /* 28:4f8e */     /* NOP */
    /* NOP */
    /* 28:4f8f */     /* NOP */
    /* NOP */
    /* 28:4f90 */     /* NOP */
    /* NOP */
    /* 28:4f91 */     /* NOP */
    /* NOP */
    /* 28:4f92 */     /* NOP */
    /* NOP */
    /* 28:4f93 */     /* NOP */
    /* NOP */
    /* 28:4f94 */     /* NOP */
    /* NOP */
    /* 28:4f95 */     /* NOP */
    /* NOP */
    /* 28:4f96 */     /* NOP */
    /* NOP */
    /* 28:4f97 */     /* NOP */
    /* NOP */
    /* 28:4f98 */     /* NOP */
    /* NOP */
    /* 28:4f99 */     /* NOP */
    /* NOP */
    /* 28:4f9a */     /* NOP */
    /* NOP */
    /* 28:4f9b */     /* NOP */
    /* NOP */
    /* 28:4f9c */     /* NOP */
    /* NOP */
    /* 28:4f9d */     /* NOP */
    /* NOP */
    /* 28:4f9e */     /* NOP */
    /* NOP */
    /* 28:4f9f */     /* NOP */
    /* NOP */
    /* 28:4fa0 */     /* NOP */
    /* NOP */
    /* 28:4fa1 */     /* NOP */
    /* NOP */
    /* 28:4fa2 */     /* NOP */
    /* NOP */
    /* 28:4fa3 */     /* NOP */
    /* NOP */
    /* 28:4fa4 */     /* NOP */
    /* NOP */
    /* 28:4fa5 */     /* NOP */
    /* NOP */
    /* 28:4fa6 */     /* NOP */
    /* NOP */
    /* 28:4fa7 */     /* NOP */
    /* NOP */
    /* 28:4fa8 */     /* NOP */
    /* NOP */
    /* 28:4fa9 */     /* NOP */
    /* NOP */
    /* 28:4faa */     /* NOP */
    /* NOP */
    /* 28:4fab */     /* NOP */
    /* NOP */
    /* 28:4fac */     /* NOP */
    /* NOP */
    /* 28:4fad */     /* NOP */
    /* NOP */
    /* 28:4fae */     /* NOP */
    /* NOP */
    /* 28:4faf */     /* NOP */
    /* NOP */
    /* 28:4fb0 */     /* NOP */
    /* NOP */
    /* 28:4fb1 */     /* NOP */
    /* NOP */
    /* 28:4fb2 */     /* NOP */
    /* NOP */
    /* 28:4fb3 */     /* NOP */
    /* NOP */
    /* 28:4fb4 */     /* NOP */
    /* NOP */
    /* 28:4fb5 */     /* NOP */
    /* NOP */
    /* 28:4fb6 */     /* NOP */
    /* NOP */
    /* 28:4fb7 */     /* NOP */
    /* NOP */
    /* 28:4fb8 */     /* NOP */
    /* NOP */
    /* 28:4fb9 */     /* NOP */
    /* NOP */
    /* 28:4fba */     /* NOP */
    /* NOP */
    /* 28:4fbb */     /* NOP */
    /* NOP */
    /* 28:4fbc */     /* NOP */
    /* NOP */
    /* 28:4fbd */     /* NOP */
    /* NOP */
    /* 28:4fbe */     /* NOP */
    /* NOP */
    /* 28:4fbf */     /* NOP */
    /* NOP */
    /* 28:4fc0 */     /* NOP */
    /* NOP */
    /* 28:4fc1 */     /* NOP */
    /* NOP */
    /* 28:4fc2 */     /* NOP */
    /* NOP */
    /* 28:4fc3 */     /* NOP */
    /* NOP */
    /* 28:4fc4 */     /* NOP */
    /* NOP */
    /* 28:4fc5 */     /* NOP */
    /* NOP */
    /* 28:4fc6 */     /* NOP */
    /* NOP */
    /* 28:4fc7 */     /* NOP */
    /* NOP */
    /* 28:4fc8 */     /* NOP */
    /* NOP */
    /* 28:4fc9 */     /* NOP */
    /* NOP */
    /* 28:4fca */     /* NOP */
    /* NOP */
    /* 28:4fcb */     /* NOP */
    /* NOP */
    /* 28:4fcc */     /* NOP */
    /* NOP */
    /* 28:4fcd */     /* NOP */
    /* NOP */
    /* 28:4fce */     /* NOP */
    /* NOP */
    /* 28:4fcf */     /* NOP */
    /* NOP */
    /* 28:4fd0 */     /* NOP */
    /* NOP */
    /* 28:4fd1 */     /* NOP */
    /* NOP */
    /* 28:4fd2 */     /* NOP */
    /* NOP */
    /* 28:4fd3 */     /* NOP */
    /* NOP */
    /* 28:4fd4 */     /* NOP */
    /* NOP */
    /* 28:4fd5 */     /* NOP */
    /* NOP */
    /* 28:4fd6 */     /* NOP */
    /* NOP */
    /* 28:4fd7 */     /* NOP */
    /* NOP */
    /* 28:4fd8 */     /* NOP */
    /* NOP */
    /* 28:4fd9 */     /* NOP */
    /* NOP */
    /* 28:4fda */     /* NOP */
    /* NOP */
    /* 28:4fdb */     /* NOP */
    /* NOP */
    /* 28:4fdc */     /* NOP */
    /* NOP */
    /* 28:4fdd */     /* NOP */
    /* NOP */
    /* 28:4fde */     /* NOP */
    /* NOP */
    /* 28:4fdf */     /* NOP */
    /* NOP */
    /* 28:4fe0 */     /* NOP */
    /* NOP */
    /* 28:4fe1 */     /* NOP */
    /* NOP */
    /* 28:4fe2 */     /* NOP */
    /* NOP */
    /* 28:4fe3 */     /* NOP */
    /* NOP */
    /* 28:4fe4 */     /* NOP */
    /* NOP */
    /* 28:4fe5 */     /* NOP */
    /* NOP */
    /* 28:4fe6 */     /* NOP */
    /* NOP */
    /* 28:4fe7 */     /* NOP */
    /* NOP */
    /* 28:4fe8 */     /* NOP */
    /* NOP */
    /* 28:4fe9 */     /* NOP */
    /* NOP */
    /* 28:4fea */     /* NOP */
    /* NOP */
    /* 28:4feb */     /* NOP */
    /* NOP */
    /* 28:4fec */     /* NOP */
    /* NOP */
    /* 28:4fed */     /* NOP */
    /* NOP */
    /* 28:4fee */     /* NOP */
    /* NOP */
    /* 28:4fef */     /* NOP */
    /* NOP */
    /* 28:4ff0 */     /* NOP */
    /* NOP */
    /* 28:4ff1 */     /* NOP */
    /* NOP */
    /* 28:4ff2 */     /* NOP */
    /* NOP */
    /* 28:4ff3 */     /* NOP */
    /* NOP */
    /* 28:4ff4 */     /* NOP */
    /* NOP */
    /* 28:4ff5 */     /* NOP */
    /* NOP */
    /* 28:4ff6 */     /* NOP */
    /* NOP */
    /* 28:4ff7 */     /* NOP */
    /* NOP */
    /* 28:4ff8 */     /* NOP */
    /* NOP */
    /* 28:4ff9 */     /* NOP */
    /* NOP */
    /* 28:4ffa */     /* NOP */
    /* NOP */
    /* 28:4ffb */     /* NOP */
    /* NOP */
    /* 28:4ffc */     /* NOP */
    /* NOP */
    /* 28:4ffd */     /* NOP */
    /* NOP */
    /* 28:4ffe */     /* NOP */
    /* NOP */
    /* 28:4fff */     /* NOP */
    /* NOP */
    /* 28:5000 */     /* NOP */
    /* NOP */
    /* 28:5001 */     /* NOP */
    /* NOP */
    /* 28:5002 */     /* NOP */
    /* NOP */
    /* 28:5003 */     /* NOP */
    /* NOP */
    /* 28:5004 */     /* NOP */
    /* NOP */
    /* 28:5005 */     /* NOP */
    /* NOP */
    /* 28:5006 */     /* NOP */
    /* NOP */
    /* 28:5007 */     /* NOP */
    /* NOP */
    /* 28:5008 */     /* NOP */
    /* NOP */
    /* 28:5009 */     /* NOP */
    /* NOP */
    /* 28:500a */     /* NOP */
    /* NOP */
    /* 28:500b */     /* NOP */
    /* NOP */
    /* 28:500c */     /* NOP */
    /* NOP */
    /* 28:500d */     /* NOP */
    /* NOP */
    /* 28:500e */     /* NOP */
    /* NOP */
    /* 28:500f */     /* NOP */
    /* NOP */
    /* 28:5010 */     /* NOP */
    /* NOP */
    /* 28:5011 */     /* NOP */
    /* NOP */
    /* 28:5012 */     /* NOP */
    /* NOP */
    /* 28:5013 */     /* NOP */
    /* NOP */
    /* 28:5014 */     /* NOP */
    /* NOP */
    /* 28:5015 */     /* NOP */
    /* NOP */
    /* 28:5016 */     /* NOP */
    /* NOP */
    /* 28:5017 */     /* NOP */
    /* NOP */
    /* 28:5018 */     /* NOP */
    /* NOP */
    /* 28:5019 */     /* NOP */
    /* NOP */
    /* 28:501a */     /* NOP */
    /* NOP */
    /* 28:501b */     /* NOP */
    /* NOP */
    /* 28:501c */     /* NOP */
    /* NOP */
    /* 28:501d */     /* NOP */
    /* NOP */
    /* 28:501e */     /* NOP */
    /* NOP */
    /* 28:501f */     /* NOP */
    /* NOP */
    /* 28:5020 */     /* NOP */
    /* NOP */
    /* 28:5021 */     /* NOP */
    /* NOP */
    /* 28:5022 */     /* NOP */
    /* NOP */
    /* 28:5023 */     /* NOP */
    /* NOP */
    /* 28:5024 */     /* NOP */
    /* NOP */
    /* 28:5025 */     /* NOP */
    /* NOP */
    /* 28:5026 */     /* NOP */
    /* NOP */
    /* 28:5027 */     /* NOP */
    /* NOP */
    /* 28:5028 */     /* NOP */
    /* NOP */
    /* 28:5029 */     /* NOP */
    /* NOP */
    /* 28:502a */     /* NOP */
    /* NOP */
    /* 28:502b */     /* NOP */
    /* NOP */
    /* 28:502c */     /* NOP */
    /* NOP */
    /* 28:502d */     /* NOP */
    /* NOP */
    /* 28:502e */     /* NOP */
    /* NOP */
    /* 28:502f */     /* NOP */
    /* NOP */
    /* 28:5030 */     /* NOP */
    /* NOP */
    /* 28:5031 */     /* NOP */
    /* NOP */
    /* 28:5032 */     /* NOP */
    /* NOP */
    /* 28:5033 */     /* NOP */
    /* NOP */
    /* 28:5034 */     /* NOP */
    /* NOP */
    /* 28:5035 */     /* NOP */
    /* NOP */
    /* 28:5036 */     /* NOP */
    /* NOP */
    /* 28:5037 */     /* NOP */
    /* NOP */
    /* 28:5038 */     /* NOP */
    /* NOP */
    /* 28:5039 */     /* NOP */
    /* NOP */
    /* 28:503a */     /* NOP */
    /* NOP */
    /* 28:503b */     /* NOP */
    /* NOP */
    /* 28:503c */     /* NOP */
    /* NOP */
    /* 28:503d */     /* NOP */
    /* NOP */
    /* 28:503e */     /* NOP */
    /* NOP */
    /* 28:503f */     /* NOP */
    /* NOP */
    /* 28:5040 */     /* NOP */
    /* NOP */
    /* 28:5041 */     /* NOP */
    /* NOP */
    /* 28:5042 */     /* NOP */
    /* NOP */
    /* 28:5043 */     /* NOP */
    /* NOP */
    /* 28:5044 */     /* NOP */
    /* NOP */
    /* 28:5045 */     /* NOP */
    /* NOP */
    /* 28:5046 */     /* NOP */
    /* NOP */
    /* 28:5047 */     /* NOP */
    /* NOP */
    /* 28:5048 */     /* NOP */
    /* NOP */
    /* 28:5049 */     /* NOP */
    /* NOP */
    /* 28:504a */     /* NOP */
    /* NOP */
    /* 28:504b */     /* NOP */
    /* NOP */
    /* 28:504c */     /* NOP */
    /* NOP */
    /* 28:504d */     /* NOP */
    /* NOP */
    /* 28:504e */     /* NOP */
    /* NOP */
    /* 28:504f */     /* NOP */
    /* NOP */
    /* 28:5050 */     /* NOP */
    /* NOP */
    /* 28:5051 */     /* NOP */
    /* NOP */
    /* 28:5052 */     /* NOP */
    /* NOP */
    /* 28:5053 */     /* NOP */
    /* NOP */
    /* 28:5054 */     /* NOP */
    /* NOP */
    /* 28:5055 */     /* NOP */
    /* NOP */
    /* 28:5056 */     /* NOP */
    /* NOP */
    /* 28:5057 */     /* NOP */
    /* NOP */
    /* 28:5058 */     /* NOP */
    /* NOP */
    /* 28:5059 */     /* NOP */
    /* NOP */
    /* 28:505a */     /* NOP */
    /* NOP */
    /* 28:505b */     /* NOP */
    /* NOP */
    /* 28:505c */     /* NOP */
    /* NOP */
    /* 28:505d */     /* NOP */
    /* NOP */
    /* 28:505e */     /* NOP */
    /* NOP */
    /* 28:505f */     /* NOP */
    /* NOP */
    /* 28:5060 */     /* NOP */
    /* NOP */
    /* 28:5061 */     /* NOP */
    /* NOP */
    /* 28:5062 */     /* NOP */
    /* NOP */
    /* 28:5063 */     /* NOP */
    /* NOP */
    /* 28:5064 */     /* NOP */
    /* NOP */
    /* 28:5065 */     /* NOP */
    /* NOP */
    /* 28:5066 */     /* NOP */
    /* NOP */
    /* 28:5067 */     /* NOP */
    /* NOP */
    /* 28:5068 */     /* NOP */
    /* NOP */
    /* 28:5069 */     /* NOP */
    /* NOP */
    /* 28:506a */     /* NOP */
    /* NOP */
    /* 28:506b */     /* NOP */
    /* NOP */
    /* 28:506c */     /* NOP */
    /* NOP */
    /* 28:506d */     /* NOP */
    /* NOP */
    /* 28:506e */     /* NOP */
    /* NOP */
    /* 28:506f */     /* NOP */
    /* NOP */
    /* 28:5070 */     /* NOP */
    /* NOP */
    /* 28:5071 */     /* NOP */
    /* NOP */
    /* 28:5072 */     /* NOP */
    /* NOP */
    /* 28:5073 */     /* NOP */
    /* NOP */
    /* 28:5074 */     /* NOP */
    /* NOP */
    /* 28:5075 */     /* NOP */
    /* NOP */
    /* 28:5076 */     /* NOP */
    /* NOP */
    /* 28:5077 */     /* NOP */
    /* NOP */
    /* 28:5078 */     /* NOP */
    /* NOP */
    /* 28:5079 */     /* NOP */
    /* NOP */
    /* 28:507a */     /* NOP */
    /* NOP */
    /* 28:507b */     /* NOP */
    /* NOP */
    /* 28:507c */     /* NOP */
    /* NOP */
    /* 28:507d */     /* NOP */
    /* NOP */
    /* 28:507e */     /* NOP */
    /* NOP */
    /* 28:507f */     /* NOP */
    /* NOP */
    /* 28:5080 */     /* NOP */
    /* NOP */
    /* 28:5081 */     /* NOP */
    /* NOP */
    /* 28:5082 */     /* NOP */
    /* NOP */
    /* 28:5083 */     /* NOP */
    /* NOP */
    /* 28:5084 */     /* NOP */
    /* NOP */
    /* 28:5085 */     /* NOP */
    /* NOP */
    /* 28:5086 */     /* NOP */
    /* NOP */
    /* 28:5087 */     /* NOP */
    /* NOP */
    /* 28:5088 */     /* NOP */
    /* NOP */
    /* 28:5089 */     /* NOP */
    /* NOP */
    /* 28:508a */     /* NOP */
    /* NOP */
    /* 28:508b */     /* NOP */
    /* NOP */
    /* 28:508c */     /* NOP */
    /* NOP */
    /* 28:508d */     /* NOP */
    /* NOP */
    /* 28:508e */     /* NOP */
    /* NOP */
    /* 28:508f */     /* NOP */
    /* NOP */
    /* 28:5090 */     /* NOP */
    /* NOP */
    /* 28:5091 */     /* NOP */
    /* NOP */
    /* 28:5092 */     /* NOP */
    /* NOP */
    /* 28:5093 */     /* NOP */
    /* NOP */
    /* 28:5094 */     /* NOP */
    /* NOP */
    /* 28:5095 */     /* NOP */
    /* NOP */
    /* 28:5096 */     /* NOP */
    /* NOP */
    /* 28:5097 */     /* NOP */
    /* NOP */
    /* 28:5098 */     /* NOP */
    /* NOP */
    /* 28:5099 */     /* NOP */
    /* NOP */
    /* 28:509a */     /* NOP */
    /* NOP */
    /* 28:509b */     /* NOP */
    /* NOP */
    /* 28:509c */     /* NOP */
    /* NOP */
    /* 28:509d */     /* NOP */
    /* NOP */
    /* 28:509e */     /* NOP */
    /* NOP */
    /* 28:509f */     /* NOP */
    /* NOP */
    /* 28:50a0 */     /* NOP */
    /* NOP */
    /* 28:50a1 */     /* NOP */
    /* NOP */
    /* 28:50a2 */     /* NOP */
    /* NOP */
    /* 28:50a3 */     /* NOP */
    /* NOP */
    /* 28:50a4 */     /* NOP */
    /* NOP */
    /* 28:50a5 */     /* NOP */
    /* NOP */
    /* 28:50a6 */     /* NOP */
    /* NOP */
    /* 28:50a7 */     /* NOP */
    /* NOP */
    /* 28:50a8 */     /* NOP */
    /* NOP */
    /* 28:50a9 */     /* NOP */
    /* NOP */
    /* 28:50aa */     /* NOP */
    /* NOP */
    /* 28:50ab */     /* NOP */
    /* NOP */
    /* 28:50ac */     /* NOP */
    /* NOP */
    /* 28:50ad */     /* NOP */
    /* NOP */
    /* 28:50ae */     /* NOP */
    /* NOP */
    /* 28:50af */     /* NOP */
    /* NOP */
    /* 28:50b0 */     /* NOP */
    /* NOP */
    /* 28:50b1 */     /* NOP */
    /* NOP */
    /* 28:50b2 */     /* NOP */
    /* NOP */
    /* 28:50b3 */     /* NOP */
    /* NOP */
    /* 28:50b4 */     /* NOP */
    /* NOP */
    /* 28:50b5 */     /* NOP */
    /* NOP */
    /* 28:50b6 */     /* NOP */
    /* NOP */
    /* 28:50b7 */     /* NOP */
    /* NOP */
    /* 28:50b8 */     /* NOP */
    /* NOP */
    /* 28:50b9 */     /* NOP */
    /* NOP */
    /* 28:50ba */     /* NOP */
    /* NOP */
    /* 28:50bb */     /* NOP */
    /* NOP */
    /* 28:50bc */     /* NOP */
    /* NOP */
    /* 28:50bd */     /* NOP */
    /* NOP */
    /* 28:50be */     /* NOP */
    /* NOP */
    /* 28:50bf */     /* NOP */
    /* NOP */
    /* 28:50c0 */     /* NOP */
    /* NOP */
    /* 28:50c1 */     /* NOP */
    /* NOP */
    /* 28:50c2 */     /* NOP */
    /* NOP */
    /* 28:50c3 */     /* NOP */
    /* NOP */
    /* 28:50c4 */     /* NOP */
    /* NOP */
    /* 28:50c5 */     /* NOP */
    /* NOP */
    /* 28:50c6 */     /* NOP */
    /* NOP */
    /* 28:50c7 */     /* NOP */
    /* NOP */
    /* 28:50c8 */     /* NOP */
    /* NOP */
    /* 28:50c9 */     /* NOP */
    /* NOP */
    /* 28:50ca */     /* NOP */
    /* NOP */
    /* 28:50cb */     /* NOP */
    /* NOP */
    /* 28:50cc */     /* NOP */
    /* NOP */
    /* 28:50cd */     /* NOP */
    /* NOP */
    /* 28:50ce */     /* NOP */
    /* NOP */
    /* 28:50cf */     /* NOP */
    /* NOP */
    /* 28:50d0 */     /* NOP */
    /* NOP */
    /* 28:50d1 */     /* NOP */
    /* NOP */
    /* 28:50d2 */     /* NOP */
    /* NOP */
    /* 28:50d3 */     /* NOP */
    /* NOP */
    /* 28:50d4 */     /* NOP */
    /* NOP */
    /* 28:50d5 */     /* NOP */
    /* NOP */
    /* 28:50d6 */     /* NOP */
    /* NOP */
    /* 28:50d7 */     /* NOP */
    /* NOP */
    /* 28:50d8 */     /* NOP */
    /* NOP */
    /* 28:50d9 */     /* NOP */
    /* NOP */
    /* 28:50da */     /* NOP */
    /* NOP */
    /* 28:50db */     /* NOP */
    /* NOP */
    /* 28:50dc */     /* NOP */
    /* NOP */
    /* 28:50dd */     /* NOP */
    /* NOP */
    /* 28:50de */     /* NOP */
    /* NOP */
    /* 28:50df */     /* NOP */
    /* NOP */
    /* 28:50e0 */     /* NOP */
    /* NOP */
    /* 28:50e1 */     /* NOP */
    /* NOP */
    /* 28:50e2 */     /* NOP */
    /* NOP */
    /* 28:50e3 */     /* NOP */
    /* NOP */
    /* 28:50e4 */     /* NOP */
    /* NOP */
    /* 28:50e5 */     /* NOP */
    /* NOP */
    /* 28:50e6 */     /* NOP */
    /* NOP */
    /* 28:50e7 */     /* NOP */
    /* NOP */
    /* 28:50e8 */     /* NOP */
    /* NOP */
    /* 28:50e9 */     /* NOP */
    /* NOP */
    /* 28:50ea */     /* NOP */
    /* NOP */
    /* 28:50eb */     /* NOP */
    /* NOP */
    /* 28:50ec */     /* NOP */
    /* NOP */
    /* 28:50ed */     /* NOP */
    /* NOP */
    /* 28:50ee */     /* NOP */
    /* NOP */
    /* 28:50ef */     /* NOP */
    /* NOP */
    /* 28:50f0 */     /* NOP */
    /* NOP */
    /* 28:50f1 */     /* NOP */
    /* NOP */
    /* 28:50f2 */     /* NOP */
    /* NOP */
    /* 28:50f3 */     /* NOP */
    /* NOP */
    /* 28:50f4 */     /* NOP */
    /* NOP */
    /* 28:50f5 */     /* NOP */
    /* NOP */
    /* 28:50f6 */     /* NOP */
    /* NOP */
    /* 28:50f7 */     /* NOP */
    /* NOP */
    /* 28:50f8 */     /* NOP */
    /* NOP */
    /* 28:50f9 */     /* NOP */
    /* NOP */
    /* 28:50fa */     /* NOP */
    /* NOP */
    /* 28:50fb */     /* NOP */
    /* NOP */
    /* 28:50fc */     /* NOP */
    /* NOP */
    /* 28:50fd */     /* NOP */
    /* NOP */
    /* 28:50fe */     /* NOP */
    /* NOP */
    /* 28:50ff */     /* NOP */
    /* NOP */
    /* 28:5100 */     /* NOP */
    /* NOP */
    /* 28:5101 */     /* NOP */
    /* NOP */
    /* 28:5102 */     /* NOP */
    /* NOP */
    /* 28:5103 */     /* NOP */
    /* NOP */
    /* 28:5104 */     /* NOP */
    /* NOP */
    /* 28:5105 */     /* NOP */
    /* NOP */
    /* 28:5106 */     /* NOP */
    /* NOP */
    /* 28:5107 */     /* NOP */
    /* NOP */
    /* 28:5108 */     /* NOP */
    /* NOP */
    /* 28:5109 */     /* NOP */
    /* NOP */
    /* 28:510a */     /* NOP */
    /* NOP */
    /* 28:510b */     /* NOP */
    /* NOP */
    /* 28:510c */     /* NOP */
    /* NOP */
    /* 28:510d */     /* NOP */
    /* NOP */
    /* 28:510e */     /* NOP */
    /* NOP */
    /* 28:510f */     /* NOP */
    /* NOP */
    /* 28:5110 */     /* NOP */
    /* NOP */
    /* 28:5111 */     /* NOP */
    /* NOP */
    /* 28:5112 */     /* NOP */
    /* NOP */
    /* 28:5113 */     /* NOP */
    /* NOP */
    /* 28:5114 */     /* NOP */
    /* NOP */
    /* 28:5115 */     /* NOP */
    /* NOP */
    /* 28:5116 */     /* NOP */
    /* NOP */
    /* 28:5117 */     /* NOP */
    /* NOP */
    /* 28:5118 */     /* NOP */
    /* NOP */
    /* 28:5119 */     /* NOP */
    /* NOP */
    /* 28:511a */     /* NOP */
    /* NOP */
    /* 28:511b */     /* NOP */
    /* NOP */
    /* 28:511c */     /* NOP */
    /* NOP */
    /* 28:511d */     /* NOP */
    /* NOP */
    /* 28:511e */     /* NOP */
    /* NOP */
    /* 28:511f */     /* NOP */
    /* NOP */
    /* 28:5120 */     /* NOP */
    /* NOP */
    /* 28:5121 */     /* NOP */
    /* NOP */
    /* 28:5122 */     /* NOP */
    /* NOP */
    /* 28:5123 */     /* NOP */
    /* NOP */
    /* 28:5124 */     /* NOP */
    /* NOP */
    /* 28:5125 */     /* NOP */
    /* NOP */
    /* 28:5126 */     /* NOP */
    /* NOP */
    /* 28:5127 */     /* NOP */
    /* NOP */
    /* 28:5128 */     /* NOP */
    /* NOP */
    /* 28:5129 */     /* NOP */
    /* NOP */
    /* 28:512a */     /* NOP */
    /* NOP */
    /* 28:512b */     /* NOP */
    /* NOP */
    /* 28:512c */     /* NOP */
    /* NOP */
    /* 28:512d */     /* NOP */
    /* NOP */
    /* 28:512e */     /* NOP */
    /* NOP */
    /* 28:512f */     /* NOP */
    /* NOP */
    /* 28:5130 */     /* NOP */
    /* NOP */
    /* 28:5131 */     /* NOP */
    /* NOP */
    /* 28:5132 */     /* NOP */
    /* NOP */
    /* 28:5133 */     /* NOP */
    /* NOP */
    /* 28:5134 */     /* NOP */
    /* NOP */
    /* 28:5135 */     /* NOP */
    /* NOP */
    /* 28:5136 */     /* NOP */
    /* NOP */
    /* 28:5137 */     /* NOP */
    /* NOP */
    /* 28:5138 */     /* NOP */
    /* NOP */
    /* 28:5139 */     /* NOP */
    /* NOP */
    /* 28:513a */     /* NOP */
    /* NOP */
    /* 28:513b */     /* NOP */
    /* NOP */
    /* 28:513c */     /* NOP */
    /* NOP */
    /* 28:513d */     /* NOP */
    /* NOP */
    /* 28:513e */     /* NOP */
    /* NOP */
    /* 28:513f */     /* NOP */
    /* NOP */
    /* 28:5140 */     /* NOP */
    /* NOP */
    /* 28:5141 */     /* NOP */
    /* NOP */
    /* 28:5142 */     /* NOP */
    /* NOP */
    /* 28:5143 */     /* NOP */
    /* NOP */
    /* 28:5144 */     /* NOP */
    /* NOP */
    /* 28:5145 */     /* NOP */
    /* NOP */
    /* 28:5146 */     /* NOP */
    /* NOP */
    /* 28:5147 */     /* NOP */
    /* NOP */
    /* 28:5148 */     /* NOP */
    /* NOP */
    /* 28:5149 */     /* NOP */
    /* NOP */
    /* 28:514a */     /* NOP */
    /* NOP */
    /* 28:514b */     /* NOP */
    /* NOP */
    /* 28:514c */     /* NOP */
    /* NOP */
    /* 28:514d */     /* NOP */
    /* NOP */
    /* 28:514e */     /* NOP */
    /* NOP */
    /* 28:514f */     /* NOP */
    /* NOP */
    /* 28:5150 */     /* NOP */
    /* NOP */
    /* 28:5151 */     /* NOP */
    /* NOP */
    /* 28:5152 */     /* NOP */
    /* NOP */
    /* 28:5153 */     /* NOP */
    /* NOP */
    /* 28:5154 */     /* NOP */
    /* NOP */
    /* 28:5155 */     /* NOP */
    /* NOP */
    /* 28:5156 */     /* NOP */
    /* NOP */
    /* 28:5157 */     /* NOP */
    /* NOP */
    /* 28:5158 */     /* NOP */
    /* NOP */
    /* 28:5159 */     /* NOP */
    /* NOP */
    /* 28:515a */     /* NOP */
    /* NOP */
    /* 28:515b */     /* NOP */
    /* NOP */
    /* 28:515c */     /* NOP */
    /* NOP */
    /* 28:515d */     /* NOP */
    /* NOP */
    /* 28:515e */     /* NOP */
    /* NOP */
    /* 28:515f */     /* NOP */
    /* NOP */
    /* 28:5160 */     /* NOP */
    /* NOP */
    /* 28:5161 */     /* NOP */
    /* NOP */
    /* 28:5162 */     /* NOP */
    /* NOP */
    /* 28:5163 */     /* NOP */
    /* NOP */
    /* 28:5164 */     /* NOP */
    /* NOP */
    /* 28:5165 */     /* NOP */
    /* NOP */
    /* 28:5166 */     /* NOP */
    /* NOP */
    /* 28:5167 */     /* NOP */
    /* NOP */
    /* 28:5168 */     /* NOP */
    /* NOP */
    /* 28:5169 */     /* NOP */
    /* NOP */
    /* 28:516a */     /* NOP */
    /* NOP */
    /* 28:516b */     /* NOP */
    /* NOP */
    /* 28:516c */     /* NOP */
    /* NOP */
    /* 28:516d */     /* NOP */
    /* NOP */
    /* 28:516e */     /* NOP */
    /* NOP */
    /* 28:516f */     /* NOP */
    /* NOP */
    /* 28:5170 */     /* NOP */
    /* NOP */
    /* 28:5171 */     /* NOP */
    /* NOP */
    /* 28:5172 */     /* NOP */
    /* NOP */
    /* 28:5173 */     /* NOP */
    /* NOP */
    /* 28:5174 */     /* NOP */
    /* NOP */
    /* 28:5175 */     /* NOP */
    /* NOP */
    /* 28:5176 */     /* NOP */
    /* NOP */
    /* 28:5177 */     /* NOP */
    /* NOP */
    /* 28:5178 */     /* NOP */
    /* NOP */
    /* 28:5179 */     /* NOP */
    /* NOP */
    /* 28:517a */     /* NOP */
    /* NOP */
    /* 28:517b */     /* NOP */
    /* NOP */
    /* 28:517c */     /* NOP */
    /* NOP */
    /* 28:517d */     /* NOP */
    /* NOP */
    /* 28:517e */     /* NOP */
    /* NOP */
    /* 28:517f */     /* NOP */
    /* NOP */
    /* 28:5180 */     /* NOP */
    /* NOP */
    /* 28:5181 */     /* NOP */
    /* NOP */
    /* 28:5182 */     /* NOP */
    /* NOP */
    /* 28:5183 */     /* NOP */
    /* NOP */
    /* 28:5184 */     /* NOP */
    /* NOP */
    /* 28:5185 */     /* NOP */
    /* NOP */
    /* 28:5186 */     /* NOP */
    /* NOP */
    /* 28:5187 */     /* NOP */
    /* NOP */
    /* 28:5188 */     /* NOP */
    /* NOP */
    /* 28:5189 */     /* NOP */
    /* NOP */
    /* 28:518a */     /* NOP */
    /* NOP */
    /* 28:518b */     /* NOP */
    /* NOP */
    /* 28:518c */     /* NOP */
    /* NOP */
    /* 28:518d */     /* NOP */
    /* NOP */
    /* 28:518e */     /* NOP */
    /* NOP */
    /* 28:518f */     /* NOP */
    /* NOP */
    /* 28:5190 */     /* NOP */
    /* NOP */
    /* 28:5191 */     /* NOP */
    /* NOP */
    /* 28:5192 */     /* NOP */
    /* NOP */
    /* 28:5193 */     /* NOP */
    /* NOP */
    /* 28:5194 */     /* NOP */
    /* NOP */
    /* 28:5195 */     /* NOP */
    /* NOP */
    /* 28:5196 */     /* NOP */
    /* NOP */
    /* 28:5197 */     /* NOP */
    /* NOP */
    /* 28:5198 */     /* NOP */
    /* NOP */
    /* 28:5199 */     /* NOP */
    /* NOP */
    /* 28:519a */     /* NOP */
    /* NOP */
    /* 28:519b */     /* NOP */
    /* NOP */
    /* 28:519c */     /* NOP */
    /* NOP */
    /* 28:519d */     /* NOP */
    /* NOP */
    /* 28:519e */     /* NOP */
    /* NOP */
    /* 28:519f */     /* NOP */
    /* NOP */
    /* 28:51a0 */     /* NOP */
    /* NOP */
    /* 28:51a1 */     /* NOP */
    /* NOP */
    /* 28:51a2 */     /* NOP */
    /* NOP */
    /* 28:51a3 */     /* NOP */
    /* NOP */
    /* 28:51a4 */     /* NOP */
    /* NOP */
    /* 28:51a5 */     /* NOP */
    /* NOP */
    /* 28:51a6 */     /* NOP */
    /* NOP */
    /* 28:51a7 */     /* NOP */
    /* NOP */
    /* 28:51a8 */     /* NOP */
    /* NOP */
    /* 28:51a9 */     /* NOP */
    /* NOP */
    /* 28:51aa */     /* NOP */
    /* NOP */
    /* 28:51ab */     /* NOP */
    /* NOP */
    /* 28:51ac */     /* NOP */
    /* NOP */
    /* 28:51ad */     /* NOP */
    /* NOP */
    /* 28:51ae */     /* NOP */
    /* NOP */
    /* 28:51af */     /* NOP */
    /* NOP */
    /* 28:51b0 */     /* NOP */
    /* NOP */
    /* 28:51b1 */     /* NOP */
    /* NOP */
    /* 28:51b2 */     /* NOP */
    /* NOP */
    /* 28:51b3 */     /* NOP */
    /* NOP */
    /* 28:51b4 */     /* NOP */
    /* NOP */
    /* 28:51b5 */     /* NOP */
    /* NOP */
    /* 28:51b6 */     /* NOP */
    /* NOP */
    /* 28:51b7 */     /* NOP */
    /* NOP */
    /* 28:51b8 */     /* NOP */
    /* NOP */
    /* 28:51b9 */     /* NOP */
    /* NOP */
    /* 28:51ba */     /* NOP */
    /* NOP */
    /* 28:51bb */     /* NOP */
    /* NOP */
    /* 28:51bc */     /* NOP */
    /* NOP */
    /* 28:51bd */     /* NOP */
    /* NOP */
    /* 28:51be */     /* NOP */
    /* NOP */
    /* 28:51bf */     /* NOP */
    /* NOP */
    /* 28:51c0 */     /* NOP */
    /* NOP */
    /* 28:51c1 */     /* NOP */
    /* NOP */
    /* 28:51c2 */     /* NOP */
    /* NOP */
    /* 28:51c3 */     /* NOP */
    /* NOP */
    /* 28:51c4 */     /* NOP */
    /* NOP */
    /* 28:51c5 */     /* NOP */
    /* NOP */
    /* 28:51c6 */     /* NOP */
    /* NOP */
    /* 28:51c7 */     /* NOP */
    /* NOP */
    /* 28:51c8 */     /* NOP */
    /* NOP */
    /* 28:51c9 */     /* NOP */
    /* NOP */
    /* 28:51ca */     /* NOP */
    /* NOP */
    /* 28:51cb */     /* NOP */
    /* NOP */
    /* 28:51cc */     /* NOP */
    /* NOP */
    /* 28:51cd */     /* NOP */
    /* NOP */
    /* 28:51ce */     /* NOP */
    /* NOP */
    /* 28:51cf */     /* NOP */
    /* NOP */
    /* 28:51d0 */     /* NOP */
    /* NOP */
    /* 28:51d1 */     /* NOP */
    /* NOP */
    /* 28:51d2 */     /* NOP */
    /* NOP */
    /* 28:51d3 */     /* NOP */
    /* NOP */
    /* 28:51d4 */     /* NOP */
    /* NOP */
    /* 28:51d5 */     /* NOP */
    /* NOP */
    /* 28:51d6 */     /* NOP */
    /* NOP */
    /* 28:51d7 */     /* NOP */
    /* NOP */
    /* 28:51d8 */     /* NOP */
    /* NOP */
    /* 28:51d9 */     /* NOP */
    /* NOP */
    /* 28:51da */     /* NOP */
    /* NOP */
    /* 28:51db */     /* NOP */
    /* NOP */
    /* 28:51dc */     /* NOP */
    /* NOP */
    /* 28:51dd */     /* NOP */
    /* NOP */
    /* 28:51de */     /* NOP */
    /* NOP */
    /* 28:51df */     /* NOP */
    /* NOP */
    /* 28:51e0 */     /* NOP */
    /* NOP */
    /* 28:51e1 */     /* NOP */
    /* NOP */
    /* 28:51e2 */     /* NOP */
    /* NOP */
    /* 28:51e3 */     /* NOP */
    /* NOP */
    /* 28:51e4 */     /* NOP */
    /* NOP */
    /* 28:51e5 */     /* NOP */
    /* NOP */
    /* 28:51e6 */     /* NOP */
    /* NOP */
    /* 28:51e7 */     /* NOP */
    /* NOP */
    /* 28:51e8 */     /* NOP */
    /* NOP */
    /* 28:51e9 */     /* NOP */
    /* NOP */
    /* 28:51ea */     /* NOP */
    /* NOP */
    /* 28:51eb */     /* NOP */
    /* NOP */
    /* 28:51ec */     /* NOP */
    /* NOP */
    /* 28:51ed */     /* NOP */
    /* NOP */
    /* 28:51ee */     /* NOP */
    /* NOP */
    /* 28:51ef */     /* NOP */
    /* NOP */
    /* 28:51f0 */     /* NOP */
    /* NOP */
    /* 28:51f1 */     /* NOP */
    /* NOP */
    /* 28:51f2 */     /* NOP */
    /* NOP */
    /* 28:51f3 */     /* NOP */
    /* NOP */
    /* 28:51f4 */     /* NOP */
    /* NOP */
    /* 28:51f5 */     /* NOP */
    /* NOP */
    /* 28:51f6 */     /* NOP */
    /* NOP */
    /* 28:51f7 */     /* NOP */
    /* NOP */
    /* 28:51f8 */     /* NOP */
    /* NOP */
    /* 28:51f9 */     /* NOP */
    /* NOP */
    /* 28:51fa */     /* NOP */
    /* NOP */
    /* 28:51fb */     /* NOP */
    /* NOP */
    /* 28:51fc */     /* NOP */
    /* NOP */
    /* 28:51fd */     /* NOP */
    /* NOP */
    /* 28:51fe */     /* NOP */
    /* NOP */
    /* 28:51ff */     /* NOP */
    /* NOP */
    /* 28:5200 */     /* NOP */
    /* NOP */
    /* 28:5201 */     /* NOP */
    /* NOP */
    /* 28:5202 */     /* NOP */
    /* NOP */
    /* 28:5203 */     /* NOP */
    /* NOP */
    /* 28:5204 */     /* NOP */
    /* NOP */
    /* 28:5205 */     /* NOP */
    /* NOP */
    /* 28:5206 */     /* NOP */
    /* NOP */
    /* 28:5207 */     /* NOP */
    /* NOP */
    /* 28:5208 */     /* NOP */
    /* NOP */
    /* 28:5209 */     /* NOP */
    /* NOP */
    /* 28:520a */     /* NOP */
    /* NOP */
    /* 28:520b */     /* NOP */
    /* NOP */
    /* 28:520c */     /* NOP */
    /* NOP */
    /* 28:520d */     /* NOP */
    /* NOP */
    /* 28:520e */     /* NOP */
    /* NOP */
    /* 28:520f */     /* NOP */
    /* NOP */
    /* 28:5210 */     /* NOP */
    /* NOP */
    /* 28:5211 */     /* NOP */
    /* NOP */
    /* 28:5212 */     /* NOP */
    /* NOP */
    /* 28:5213 */     /* NOP */
    /* NOP */
    /* 28:5214 */     /* NOP */
    /* NOP */
    /* 28:5215 */     /* NOP */
    /* NOP */
    /* 28:5216 */     /* NOP */
    /* NOP */
    /* 28:5217 */     /* NOP */
    /* NOP */
    /* 28:5218 */     /* NOP */
    /* NOP */
    /* 28:5219 */     /* NOP */
    /* NOP */
    /* 28:521a */     /* NOP */
    /* NOP */
    /* 28:521b */     /* NOP */
    /* NOP */
    /* 28:521c */     /* NOP */
    /* NOP */
    /* 28:521d */     /* NOP */
    /* NOP */
    /* 28:521e */     /* NOP */
    /* NOP */
    /* 28:521f */     /* NOP */
    /* NOP */
    /* 28:5220 */     /* NOP */
    /* NOP */
    /* 28:5221 */     /* NOP */
    /* NOP */
    /* 28:5222 */     /* NOP */
    /* NOP */
    /* 28:5223 */     /* NOP */
    /* NOP */
    /* 28:5224 */     /* NOP */
    /* NOP */
    /* 28:5225 */     /* NOP */
    /* NOP */
    /* 28:5226 */     /* NOP */
    /* NOP */
    /* 28:5227 */     /* NOP */
    /* NOP */
    /* 28:5228 */     /* NOP */
    /* NOP */
    /* 28:5229 */     /* NOP */
    /* NOP */
    /* 28:522a */     /* NOP */
    /* NOP */
    /* 28:522b */     /* NOP */
    /* NOP */
    /* 28:522c */     /* NOP */
    /* NOP */
    /* 28:522d */     /* NOP */
    /* NOP */
    /* 28:522e */     /* NOP */
    /* NOP */
    /* 28:522f */     /* NOP */
    /* NOP */
    /* 28:5230 */     /* NOP */
    /* NOP */
    /* 28:5231 */     /* NOP */
    /* NOP */
    /* 28:5232 */     /* NOP */
    /* NOP */
    /* 28:5233 */     /* NOP */
    /* NOP */
    /* 28:5234 */     /* NOP */
    /* NOP */
    /* 28:5235 */     /* NOP */
    /* NOP */
    /* 28:5236 */     /* NOP */
    /* NOP */
    /* 28:5237 */     /* NOP */
    /* NOP */
    /* 28:5238 */     /* NOP */
    /* NOP */
    /* 28:5239 */     /* NOP */
    /* NOP */
    /* 28:523a */     /* NOP */
    /* NOP */
    /* 28:523b */     /* NOP */
    /* NOP */
    /* 28:523c */     /* NOP */
    /* NOP */
    /* 28:523d */     /* NOP */
    /* NOP */
    /* 28:523e */     /* NOP */
    /* NOP */
    /* 28:523f */     /* NOP */
    /* NOP */
    /* 28:5240 */     /* NOP */
    /* NOP */
    /* 28:5241 */     /* NOP */
    /* NOP */
    /* 28:5242 */     /* NOP */
    /* NOP */
    /* 28:5243 */     /* NOP */
    /* NOP */
    /* 28:5244 */     /* NOP */
    /* NOP */
    /* 28:5245 */     /* NOP */
    /* NOP */
    /* 28:5246 */     /* NOP */
    /* NOP */
    /* 28:5247 */     /* NOP */
    /* NOP */
    /* 28:5248 */     /* NOP */
    /* NOP */
    /* 28:5249 */     /* NOP */
    /* NOP */
    /* 28:524a */     /* NOP */
    /* NOP */
    /* 28:524b */     /* NOP */
    /* NOP */
    /* 28:524c */     /* NOP */
    /* NOP */
    /* 28:524d */     /* NOP */
    /* NOP */
    /* 28:524e */     /* NOP */
    /* NOP */
    /* 28:524f */     /* NOP */
    /* NOP */
    /* 28:5250 */     /* NOP */
    /* NOP */
    /* 28:5251 */     /* NOP */
    /* NOP */
    /* 28:5252 */     /* NOP */
    /* NOP */
    /* 28:5253 */     /* NOP */
    /* NOP */
    /* 28:5254 */     /* NOP */
    /* NOP */
    /* 28:5255 */     /* NOP */
    /* NOP */
    /* 28:5256 */     /* NOP */
    /* NOP */
    /* 28:5257 */     /* NOP */
    /* NOP */
    /* 28:5258 */     /* NOP */
    /* NOP */
    /* 28:5259 */     /* NOP */
    /* NOP */
    /* 28:525a */     /* NOP */
    /* NOP */
    /* 28:525b */     /* NOP */
    /* NOP */
    /* 28:525c */     /* NOP */
    /* NOP */
    /* 28:525d */     /* NOP */
    /* NOP */
    /* 28:525e */     /* NOP */
    /* NOP */
    /* 28:525f */     /* NOP */
    /* NOP */
    /* 28:5260 */     /* NOP */
    /* NOP */
    /* 28:5261 */     /* NOP */
    /* NOP */
    /* 28:5262 */     /* NOP */
    /* NOP */
    /* 28:5263 */     /* NOP */
    /* NOP */
    /* 28:5264 */     /* NOP */
    /* NOP */
    /* 28:5265 */     /* NOP */
    /* NOP */
    /* 28:5266 */     /* NOP */
    /* NOP */
    /* 28:5267 */     /* NOP */
    /* NOP */
    /* 28:5268 */     /* NOP */
    /* NOP */
    /* 28:5269 */     /* NOP */
    /* NOP */
    /* 28:526a */     /* NOP */
    /* NOP */
    /* 28:526b */     /* NOP */
    /* NOP */
    /* 28:526c */     /* NOP */
    /* NOP */
    /* 28:526d */     /* NOP */
    /* NOP */
    /* 28:526e */     /* NOP */
    /* NOP */
    /* 28:526f */     /* NOP */
    /* NOP */
    /* 28:5270 */     /* NOP */
    /* NOP */
    /* 28:5271 */     /* NOP */
    /* NOP */
    /* 28:5272 */     /* NOP */
    /* NOP */
    /* 28:5273 */     /* NOP */
    /* NOP */
    /* 28:5274 */     /* NOP */
    /* NOP */
    /* 28:5275 */     /* NOP */
    /* NOP */
    /* 28:5276 */     /* NOP */
    /* NOP */
    /* 28:5277 */     /* NOP */
    /* NOP */
    /* 28:5278 */     /* NOP */
    /* NOP */
    /* 28:5279 */     /* NOP */
    /* NOP */
    /* 28:527a */     /* NOP */
    /* NOP */
    /* 28:527b */     /* NOP */
    /* NOP */
    /* 28:527c */     /* NOP */
    /* NOP */
    /* 28:527d */     /* NOP */
    /* NOP */
    /* 28:527e */     /* NOP */
    /* NOP */
    /* 28:527f */     /* NOP */
    /* NOP */
    /* 28:5280 */     /* NOP */
    /* NOP */
    /* 28:5281 */     /* NOP */
    /* NOP */
    /* 28:5282 */     /* NOP */
    /* NOP */
    /* 28:5283 */     /* NOP */
    /* NOP */
    /* 28:5284 */     /* NOP */
    /* NOP */
    /* 28:5285 */     /* NOP */
    /* NOP */
    /* 28:5286 */     /* NOP */
    /* NOP */
    /* 28:5287 */     /* NOP */
    /* NOP */
    /* 28:5288 */     /* NOP */
    /* NOP */
    /* 28:5289 */     /* NOP */
    /* NOP */
    /* 28:528a */     /* NOP */
    /* NOP */
    /* 28:528b */     /* NOP */
    /* NOP */
    /* 28:528c */     /* NOP */
    /* NOP */
    /* 28:528d */     /* NOP */
    /* NOP */
    /* 28:528e */     /* NOP */
    /* NOP */
    /* 28:528f */     /* NOP */
    /* NOP */
    /* 28:5290 */     /* NOP */
    /* NOP */
    /* 28:5291 */     /* NOP */
    /* NOP */
    /* 28:5292 */     /* NOP */
    /* NOP */
    /* 28:5293 */     /* NOP */
    /* NOP */
    /* 28:5294 */     /* NOP */
    /* NOP */
    /* 28:5295 */     /* NOP */
    /* NOP */
    /* 28:5296 */     /* NOP */
    /* NOP */
    /* 28:5297 */     /* NOP */
    /* NOP */
    /* 28:5298 */     /* NOP */
    /* NOP */
    /* 28:5299 */     /* NOP */
    /* NOP */
    /* 28:529a */     /* NOP */
    /* NOP */
    /* 28:529b */     /* NOP */
    /* NOP */
    /* 28:529c */     /* NOP */
    /* NOP */
    /* 28:529d */     /* NOP */
    /* NOP */
    /* 28:529e */     /* NOP */
    /* NOP */
    /* 28:529f */     /* NOP */
    /* NOP */
    /* 28:52a0 */     /* NOP */
    /* NOP */
    /* 28:52a1 */     /* NOP */
    /* NOP */
    /* 28:52a2 */     /* NOP */
    /* NOP */
    /* 28:52a3 */     /* NOP */
    /* NOP */
    /* 28:52a4 */     /* NOP */
    /* NOP */
    /* 28:52a5 */     /* NOP */
    /* NOP */
    /* 28:52a6 */     /* NOP */
    /* NOP */
    /* 28:52a7 */     /* NOP */
    /* NOP */
    /* 28:52a8 */     /* NOP */
    /* NOP */
    /* 28:52a9 */     /* NOP */
    /* NOP */
    /* 28:52aa */     /* NOP */
    /* NOP */
    /* 28:52ab */     /* NOP */
    /* NOP */
    /* 28:52ac */     /* NOP */
    /* NOP */
    /* 28:52ad */     /* NOP */
    /* NOP */
    /* 28:52ae */     /* NOP */
    /* NOP */
    /* 28:52af */     /* NOP */
    /* NOP */
    /* 28:52b0 */     /* NOP */
    /* NOP */
    /* 28:52b1 */     /* NOP */
    /* NOP */
    /* 28:52b2 */     /* NOP */
    /* NOP */
    /* 28:52b3 */     /* NOP */
    /* NOP */
    /* 28:52b4 */     /* NOP */
    /* NOP */
    /* 28:52b5 */     /* NOP */
    /* NOP */
    /* 28:52b6 */     /* NOP */
    /* NOP */
    /* 28:52b7 */     /* NOP */
    /* NOP */
    /* 28:52b8 */     /* NOP */
    /* NOP */
    /* 28:52b9 */     /* NOP */
    /* NOP */
    /* 28:52ba */     /* NOP */
    /* NOP */
    /* 28:52bb */     /* NOP */
    /* NOP */
    /* 28:52bc */     /* NOP */
    /* NOP */
    /* 28:52bd */     /* NOP */
    /* NOP */
    /* 28:52be */     /* NOP */
    /* NOP */
    /* 28:52bf */     /* NOP */
    /* NOP */
    /* 28:52c0 */     /* NOP */
    /* NOP */
    /* 28:52c1 */     /* NOP */
    /* NOP */
    /* 28:52c2 */     /* NOP */
    /* NOP */
    /* 28:52c3 */     /* NOP */
    /* NOP */
    /* 28:52c4 */     /* NOP */
    /* NOP */
    /* 28:52c5 */     /* NOP */
    /* NOP */
    /* 28:52c6 */     /* NOP */
    /* NOP */
    /* 28:52c7 */     /* NOP */
    /* NOP */
    /* 28:52c8 */     /* NOP */
    /* NOP */
    /* 28:52c9 */     /* NOP */
    /* NOP */
    /* 28:52ca */     /* NOP */
    /* NOP */
    /* 28:52cb */     /* NOP */
    /* NOP */
    /* 28:52cc */     /* NOP */
    /* NOP */
    /* 28:52cd */     /* NOP */
    /* NOP */
    /* 28:52ce */     /* NOP */
    /* NOP */
    /* 28:52cf */     /* NOP */
    /* NOP */
    /* 28:52d0 */     /* NOP */
    /* NOP */
    /* 28:52d1 */     /* NOP */
    /* NOP */
    /* 28:52d2 */     /* NOP */
    /* NOP */
    /* 28:52d3 */     /* NOP */
    /* NOP */
    /* 28:52d4 */     /* NOP */
    /* NOP */
    /* 28:52d5 */     /* NOP */
    /* NOP */
    /* 28:52d6 */     /* NOP */
    /* NOP */
    /* 28:52d7 */     /* NOP */
    /* NOP */
    /* 28:52d8 */     /* NOP */
    /* NOP */
    /* 28:52d9 */     /* NOP */
    /* NOP */
    /* 28:52da */     /* NOP */
    /* NOP */
    /* 28:52db */     /* NOP */
    /* NOP */
    /* 28:52dc */     /* NOP */
    /* NOP */
    /* 28:52dd */     /* NOP */
    /* NOP */
    /* 28:52de */     /* NOP */
    /* NOP */
    /* 28:52df */     /* NOP */
    /* NOP */
    /* 28:52e0 */     /* NOP */
    /* NOP */
    /* 28:52e1 */     /* NOP */
    /* NOP */
    /* 28:52e2 */     /* NOP */
    /* NOP */
    /* 28:52e3 */     /* NOP */
    /* NOP */
    /* 28:52e4 */     /* NOP */
    /* NOP */
    /* 28:52e5 */     /* NOP */
    /* NOP */
    /* 28:52e6 */     /* NOP */
    /* NOP */
    /* 28:52e7 */     /* NOP */
    /* NOP */
    /* 28:52e8 */     /* NOP */
    /* NOP */
    /* 28:52e9 */     /* NOP */
    /* NOP */
    /* 28:52ea */     /* NOP */
    /* NOP */
    /* 28:52eb */     /* NOP */
    /* NOP */
    /* 28:52ec */     /* NOP */
    /* NOP */
    /* 28:52ed */     /* NOP */
    /* NOP */
    /* 28:52ee */     /* NOP */
    /* NOP */
    /* 28:52ef */     /* NOP */
    /* NOP */
    /* 28:52f0 */     /* NOP */
    /* NOP */
    /* 28:52f1 */     /* NOP */
    /* NOP */
    /* 28:52f2 */     /* NOP */
    /* NOP */
    /* 28:52f3 */     /* NOP */
    /* NOP */
    /* 28:52f4 */     /* NOP */
    /* NOP */
    /* 28:52f5 */     /* NOP */
    /* NOP */
    /* 28:52f6 */     /* NOP */
    /* NOP */
    /* 28:52f7 */     /* NOP */
    /* NOP */
    /* 28:52f8 */     /* NOP */
    /* NOP */
    /* 28:52f9 */     /* NOP */
    /* NOP */
    /* 28:52fa */     /* NOP */
    /* NOP */
    /* 28:52fb */     /* NOP */
    /* NOP */
    /* 28:52fc */     /* NOP */
    /* NOP */
    /* 28:52fd */     /* NOP */
    /* NOP */
    /* 28:52fe */     /* NOP */
    /* NOP */
    /* 28:52ff */     /* NOP */
    /* NOP */
    /* 28:5300 */     /* NOP */
    /* NOP */
    /* 28:5301 */     /* NOP */
    /* NOP */
    /* 28:5302 */     /* NOP */
    /* NOP */
    /* 28:5303 */     /* NOP */
    /* NOP */
    /* 28:5304 */     /* NOP */
    /* NOP */
    /* 28:5305 */     /* NOP */
    /* NOP */
    /* 28:5306 */     /* NOP */
    /* NOP */
    /* 28:5307 */     /* NOP */
    /* NOP */
    /* 28:5308 */     /* NOP */
    /* NOP */
    /* 28:5309 */     /* NOP */
    /* NOP */
    /* 28:530a */     /* NOP */
    /* NOP */
    /* 28:530b */     /* NOP */
    /* NOP */
    /* 28:530c */     /* NOP */
    /* NOP */
    /* 28:530d */     /* NOP */
    /* NOP */
    /* 28:530e */     /* NOP */
    /* NOP */
    /* 28:530f */     /* NOP */
    /* NOP */
    /* 28:5310 */     /* NOP */
    /* NOP */
    /* 28:5311 */     /* NOP */
    /* NOP */
    /* 28:5312 */     /* NOP */
    /* NOP */
    /* 28:5313 */     /* NOP */
    /* NOP */
    /* 28:5314 */     /* NOP */
    /* NOP */
    /* 28:5315 */     /* NOP */
    /* NOP */
    /* 28:5316 */     /* NOP */
    /* NOP */
    /* 28:5317 */     /* NOP */
    /* NOP */
    /* 28:5318 */     /* NOP */
    /* NOP */
    /* 28:5319 */     /* NOP */
    /* NOP */
    /* 28:531a */     /* NOP */
    /* NOP */
    /* 28:531b */     /* NOP */
    /* NOP */
    /* 28:531c */     /* NOP */
    /* NOP */
    /* 28:531d */     /* NOP */
    /* NOP */
    /* 28:531e */     /* NOP */
    /* NOP */
    /* 28:531f */     /* NOP */
    /* NOP */
    /* 28:5320 */     /* NOP */
    /* NOP */
    /* 28:5321 */     /* NOP */
    /* NOP */
    /* 28:5322 */     /* NOP */
    /* NOP */
    /* 28:5323 */     /* NOP */
    /* NOP */
    /* 28:5324 */     /* NOP */
    /* NOP */
    /* 28:5325 */     /* NOP */
    /* NOP */
    /* 28:5326 */     /* NOP */
    /* NOP */
    /* 28:5327 */     /* NOP */
    /* NOP */
    /* 28:5328 */     /* NOP */
    /* NOP */
    /* 28:5329 */     /* NOP */
    /* NOP */
    /* 28:532a */     /* NOP */
    /* NOP */
    /* 28:532b */     /* NOP */
    /* NOP */
    /* 28:532c */     /* NOP */
    /* NOP */
    /* 28:532d */     /* NOP */
    /* NOP */
    /* 28:532e */     /* NOP */
    /* NOP */
    /* 28:532f */     /* NOP */
    /* NOP */
    /* 28:5330 */     /* NOP */
    /* NOP */
    /* 28:5331 */     /* NOP */
    /* NOP */
    /* 28:5332 */     /* NOP */
    /* NOP */
    /* 28:5333 */     /* NOP */
    /* NOP */
    /* 28:5334 */     /* NOP */
    /* NOP */
    /* 28:5335 */     /* NOP */
    /* NOP */
    /* 28:5336 */     /* NOP */
    /* NOP */
    /* 28:5337 */     /* NOP */
    /* NOP */
    /* 28:5338 */     /* NOP */
    /* NOP */
    /* 28:5339 */     /* NOP */
    /* NOP */
    /* 28:533a */     /* NOP */
    /* NOP */
    /* 28:533b */     /* NOP */
    /* NOP */
    /* 28:533c */     /* NOP */
    /* NOP */
    /* 28:533d */     /* NOP */
    /* NOP */
    /* 28:533e */     /* NOP */
    /* NOP */
    /* 28:533f */     /* NOP */
    /* NOP */
    /* 28:5340 */     /* NOP */
    /* NOP */
    /* 28:5341 */     /* NOP */
    /* NOP */
    /* 28:5342 */     /* NOP */
    /* NOP */
    /* 28:5343 */     /* NOP */
    /* NOP */
    /* 28:5344 */     /* NOP */
    /* NOP */
    /* 28:5345 */     /* NOP */
    /* NOP */
    /* 28:5346 */     /* NOP */
    /* NOP */
    /* 28:5347 */     /* NOP */
    /* NOP */
    /* 28:5348 */     /* NOP */
    /* NOP */
    /* 28:5349 */     /* NOP */
    /* NOP */
    /* 28:534a */     /* NOP */
    /* NOP */
    /* 28:534b */     /* NOP */
    /* NOP */
    /* 28:534c */     /* NOP */
    /* NOP */
    /* 28:534d */     /* NOP */
    /* NOP */
    /* 28:534e */     /* NOP */
    /* NOP */
    /* 28:534f */     /* NOP */
    /* NOP */
    /* 28:5350 */     /* NOP */
    /* NOP */
    /* 28:5351 */     /* NOP */
    /* NOP */
    /* 28:5352 */     /* NOP */
    /* NOP */
    /* 28:5353 */     /* NOP */
    /* NOP */
    /* 28:5354 */     /* NOP */
    /* NOP */
    /* 28:5355 */     /* NOP */
    /* NOP */
    /* 28:5356 */     /* NOP */
    /* NOP */
    /* 28:5357 */     /* NOP */
    /* NOP */
    /* 28:5358 */     /* NOP */
    /* NOP */
    /* 28:5359 */     /* NOP */
    /* NOP */
    /* 28:535a */     /* NOP */
    /* NOP */
    /* 28:535b */     /* NOP */
    /* NOP */
    /* 28:535c */     /* NOP */
    /* NOP */
    /* 28:535d */     /* NOP */
    /* NOP */
    /* 28:535e */     /* NOP */
    /* NOP */
    /* 28:535f */     /* NOP */
    /* NOP */
    /* 28:5360 */     /* NOP */
    /* NOP */
    /* 28:5361 */     /* NOP */
    /* NOP */
    /* 28:5362 */     /* NOP */
    /* NOP */
    /* 28:5363 */     /* NOP */
    /* NOP */
    /* 28:5364 */     /* NOP */
    /* NOP */
    /* 28:5365 */     /* NOP */
    /* NOP */
    /* 28:5366 */     /* NOP */
    /* NOP */
    /* 28:5367 */     /* NOP */
    /* NOP */
    /* 28:5368 */     /* NOP */
    /* NOP */
    /* 28:5369 */     /* NOP */
    /* NOP */
    /* 28:536a */     /* NOP */
    /* NOP */
    /* 28:536b */     /* NOP */
    /* NOP */
    /* 28:536c */     /* NOP */
    /* NOP */
    /* 28:536d */     /* NOP */
    /* NOP */
    /* 28:536e */     /* NOP */
    /* NOP */
    /* 28:536f */     /* NOP */
    /* NOP */
    /* 28:5370 */     /* NOP */
    /* NOP */
    /* 28:5371 */     /* NOP */
    /* NOP */
    /* 28:5372 */     /* NOP */
    /* NOP */
    /* 28:5373 */     /* NOP */
    /* NOP */
    /* 28:5374 */     /* NOP */
    /* NOP */
    /* 28:5375 */     /* NOP */
    /* NOP */
    /* 28:5376 */     /* NOP */
    /* NOP */
    /* 28:5377 */     /* NOP */
    /* NOP */
    /* 28:5378 */     /* NOP */
    /* NOP */
    /* 28:5379 */     /* NOP */
    /* NOP */
    /* 28:537a */     /* NOP */
    /* NOP */
    /* 28:537b */     /* NOP */
    /* NOP */
    /* 28:537c */     /* NOP */
    /* NOP */
    /* 28:537d */     /* NOP */
    /* NOP */
    /* 28:537e */     /* NOP */
    /* NOP */
    /* 28:537f */     /* NOP */
    /* NOP */
    /* 28:5380 */     /* NOP */
    /* NOP */
    /* 28:5381 */     /* NOP */
    /* NOP */
    /* 28:5382 */     /* NOP */
    /* NOP */
    /* 28:5383 */     /* NOP */
    /* NOP */
    /* 28:5384 */     /* NOP */
    /* NOP */
    /* 28:5385 */     /* NOP */
    /* NOP */
    /* 28:5386 */     /* NOP */
    /* NOP */
    /* 28:5387 */     /* NOP */
    /* NOP */
    /* 28:5388 */     /* NOP */
    /* NOP */
    /* 28:5389 */     /* NOP */
    /* NOP */
    /* 28:538a */     /* NOP */
    /* NOP */
    /* 28:538b */     /* NOP */
    /* NOP */
    /* 28:538c */     /* NOP */
    /* NOP */
    /* 28:538d */     /* NOP */
    /* NOP */
    /* 28:538e */     /* NOP */
    /* NOP */
    /* 28:538f */     /* NOP */
    /* NOP */
    /* 28:5390 */     /* NOP */
    /* NOP */
    /* 28:5391 */     /* NOP */
    /* NOP */
    /* 28:5392 */     /* NOP */
    /* NOP */
    /* 28:5393 */     /* NOP */
    /* NOP */
    /* 28:5394 */     /* NOP */
    /* NOP */
    /* 28:5395 */     /* NOP */
    /* NOP */
    /* 28:5396 */     /* NOP */
    /* NOP */
    /* 28:5397 */     /* NOP */
    /* NOP */
    /* 28:5398 */     /* NOP */
    /* NOP */
    /* 28:5399 */     /* NOP */
    /* NOP */
    /* 28:539a */     /* NOP */
    /* NOP */
    /* 28:539b */     /* NOP */
    /* NOP */
    /* 28:539c */     /* NOP */
    /* NOP */
    /* 28:539d */     /* NOP */
    /* NOP */
    /* 28:539e */     /* NOP */
    /* NOP */
    /* 28:539f */     /* NOP */
    /* NOP */
    /* 28:53a0 */     /* NOP */
    /* NOP */
    /* 28:53a1 */     /* NOP */
    /* NOP */
    /* 28:53a2 */     /* NOP */
    /* NOP */
    /* 28:53a3 */     /* NOP */
    /* NOP */
    /* 28:53a4 */     /* NOP */
    /* NOP */
    /* 28:53a5 */     /* NOP */
    /* NOP */
    /* 28:53a6 */     /* NOP */
    /* NOP */
    /* 28:53a7 */     /* NOP */
    /* NOP */
    /* 28:53a8 */     /* NOP */
    /* NOP */
    /* 28:53a9 */     /* NOP */
    /* NOP */
    /* 28:53aa */     /* NOP */
    /* NOP */
    /* 28:53ab */     /* NOP */
    /* NOP */
    /* 28:53ac */     /* NOP */
    /* NOP */
    /* 28:53ad */     /* NOP */
    /* NOP */
    /* 28:53ae */     /* NOP */
    /* NOP */
    /* 28:53af */     /* NOP */
    /* NOP */
    /* 28:53b0 */     /* NOP */
    /* NOP */
    /* 28:53b1 */     /* NOP */
    /* NOP */
    /* 28:53b2 */     /* NOP */
    /* NOP */
    /* 28:53b3 */     /* NOP */
    /* NOP */
    /* 28:53b4 */     /* NOP */
    /* NOP */
    /* 28:53b5 */     /* NOP */
    /* NOP */
    /* 28:53b6 */     /* NOP */
    /* NOP */
    /* 28:53b7 */     /* NOP */
    /* NOP */
    /* 28:53b8 */     /* NOP */
    /* NOP */
    /* 28:53b9 */     /* NOP */
    /* NOP */
    /* 28:53ba */     /* NOP */
    /* NOP */
    /* 28:53bb */     /* NOP */
    /* NOP */
    /* 28:53bc */     /* NOP */
    /* NOP */
    /* 28:53bd */     /* NOP */
    /* NOP */
    /* 28:53be */     /* NOP */
    /* NOP */
    /* 28:53bf */     /* NOP */
    /* NOP */
    /* 28:53c0 */     /* NOP */
    /* NOP */
    /* 28:53c1 */     /* NOP */
    /* NOP */
    /* 28:53c2 */     /* NOP */
    /* NOP */
    /* 28:53c3 */     /* NOP */
    /* NOP */
    /* 28:53c4 */     /* NOP */
    /* NOP */
    /* 28:53c5 */     /* NOP */
    /* NOP */
    /* 28:53c6 */     /* NOP */
    /* NOP */
    /* 28:53c7 */     /* NOP */
    /* NOP */
    /* 28:53c8 */     /* NOP */
    /* NOP */
    /* 28:53c9 */     /* NOP */
    /* NOP */
    /* 28:53ca */     /* NOP */
    /* NOP */
    /* 28:53cb */     /* NOP */
    /* NOP */
    /* 28:53cc */     /* NOP */
    /* NOP */
    /* 28:53cd */     /* NOP */
    /* NOP */
    /* 28:53ce */     /* NOP */
    /* NOP */
    /* 28:53cf */     /* NOP */
    /* NOP */
    /* 28:53d0 */     /* NOP */
    /* NOP */
    /* 28:53d1 */     /* NOP */
    /* NOP */
    /* 28:53d2 */     /* NOP */
    /* NOP */
    /* 28:53d3 */     /* NOP */
    /* NOP */
    /* 28:53d4 */     /* NOP */
    /* NOP */
    /* 28:53d5 */     /* NOP */
    /* NOP */
    /* 28:53d6 */     /* NOP */
    /* NOP */
    /* 28:53d7 */     /* NOP */
    /* NOP */
    /* 28:53d8 */     /* NOP */
    /* NOP */
    /* 28:53d9 */     /* NOP */
    /* NOP */
    /* 28:53da */     /* NOP */
    /* NOP */
    /* 28:53db */     /* NOP */
    /* NOP */
    /* 28:53dc */     /* NOP */
    /* NOP */
    /* 28:53dd */     /* NOP */
    /* NOP */
    /* 28:53de */     /* NOP */
    /* NOP */
    /* 28:53df */     /* NOP */
    /* NOP */
    /* 28:53e0 */     /* NOP */
    /* NOP */
    /* 28:53e1 */     /* NOP */
    /* NOP */
    /* 28:53e2 */     /* NOP */
    /* NOP */
    /* 28:53e3 */     /* NOP */
    /* NOP */
    /* 28:53e4 */     /* NOP */
    /* NOP */
    /* 28:53e5 */     /* NOP */
    /* NOP */
    /* 28:53e6 */     /* NOP */
    /* NOP */
    /* 28:53e7 */     /* NOP */
    /* NOP */
    /* 28:53e8 */     /* NOP */
    /* NOP */
    /* 28:53e9 */     /* NOP */
    /* NOP */
    /* 28:53ea */     /* NOP */
    /* NOP */
    /* 28:53eb */     /* NOP */
    /* NOP */
    /* 28:53ec */     /* NOP */
    /* NOP */
    /* 28:53ed */     /* NOP */
    /* NOP */
    /* 28:53ee */     /* NOP */
    /* NOP */
    /* 28:53ef */     /* NOP */
    /* NOP */
    /* 28:53f0 */     /* NOP */
    /* NOP */
    /* 28:53f1 */     /* NOP */
    /* NOP */
    /* 28:53f2 */     /* NOP */
    /* NOP */
    /* 28:53f3 */     /* NOP */
    /* NOP */
    /* 28:53f4 */     /* NOP */
    /* NOP */
    /* 28:53f5 */     /* NOP */
    /* NOP */
    /* 28:53f6 */     /* NOP */
    /* NOP */
    /* 28:53f7 */     /* NOP */
    /* NOP */
    /* 28:53f8 */     /* NOP */
    /* NOP */
    /* 28:53f9 */     /* NOP */
    /* NOP */
    /* 28:53fa */     /* NOP */
    /* NOP */
    /* 28:53fb */     /* NOP */
    /* NOP */
    /* 28:53fc */     /* NOP */
    /* NOP */
    /* 28:53fd */     /* NOP */
    /* NOP */
    /* 28:53fe */     /* NOP */
    /* NOP */
    /* 28:53ff */     /* NOP */
    /* NOP */
    /* 28:5400 */     /* NOP */
    /* NOP */
    /* 28:5401 */     /* NOP */
    /* NOP */
    /* 28:5402 */     /* NOP */
    /* NOP */
    /* 28:5403 */     /* NOP */
    /* NOP */
    /* 28:5404 */     /* NOP */
    /* NOP */
    /* 28:5405 */     /* NOP */
    /* NOP */
    /* 28:5406 */     /* NOP */
    /* NOP */
    /* 28:5407 */     /* NOP */
    /* NOP */
    /* 28:5408 */     /* NOP */
    /* NOP */
    /* 28:5409 */     /* NOP */
    /* NOP */
    /* 28:540a */     /* NOP */
    /* NOP */
    /* 28:540b */     /* NOP */
    /* NOP */
    /* 28:540c */     /* NOP */
    /* NOP */
    /* 28:540d */     /* NOP */
    /* NOP */
    /* 28:540e */     /* NOP */
    /* NOP */
    /* 28:540f */     /* NOP */
    /* NOP */
    /* 28:5410 */     /* NOP */
    /* NOP */
    /* 28:5411 */     /* NOP */
    /* NOP */
    /* 28:5412 */     /* NOP */
    /* NOP */
    /* 28:5413 */     /* NOP */
    /* NOP */
    /* 28:5414 */     /* NOP */
    /* NOP */
    /* 28:5415 */     /* NOP */
    /* NOP */
    /* 28:5416 */     /* NOP */
    /* NOP */
    /* 28:5417 */     /* NOP */
    /* NOP */
    /* 28:5418 */     /* NOP */
    /* NOP */
    /* 28:5419 */     /* NOP */
    /* NOP */
    /* 28:541a */     /* NOP */
    /* NOP */
    /* 28:541b */     /* NOP */
    /* NOP */
    /* 28:541c */     /* NOP */
    /* NOP */
    /* 28:541d */     /* NOP */
    /* NOP */
    /* 28:541e */     /* NOP */
    /* NOP */
    /* 28:541f */     /* NOP */
    /* NOP */
    /* 28:5420 */     /* NOP */
    /* NOP */
    /* 28:5421 */     /* NOP */
    /* NOP */
    /* 28:5422 */     /* NOP */
    /* NOP */
    /* 28:5423 */     /* NOP */
    /* NOP */
    /* 28:5424 */     /* NOP */
    /* NOP */
    /* 28:5425 */     /* NOP */
    /* NOP */
    /* 28:5426 */     /* NOP */
    /* NOP */
    /* 28:5427 */     /* NOP */
    /* NOP */
    /* 28:5428 */     /* NOP */
    /* NOP */
    /* 28:5429 */     /* NOP */
    /* NOP */
    /* 28:542a */     /* NOP */
    /* NOP */
    /* 28:542b */     /* NOP */
    /* NOP */
    /* 28:542c */     /* NOP */
    /* NOP */
    /* 28:542d */     /* NOP */
    /* NOP */
    /* 28:542e */     /* NOP */
    /* NOP */
    /* 28:542f */     /* NOP */
    /* NOP */
    /* 28:5430 */     /* NOP */
    /* NOP */
    /* 28:5431 */     /* NOP */
    /* NOP */
    /* 28:5432 */     /* NOP */
    /* NOP */
    /* 28:5433 */     /* NOP */
    /* NOP */
    /* 28:5434 */     /* NOP */
    /* NOP */
    /* 28:5435 */     /* NOP */
    /* NOP */
    /* 28:5436 */     /* NOP */
    /* NOP */
    /* 28:5437 */     /* NOP */
    /* NOP */
    /* 28:5438 */     /* NOP */
    /* NOP */
    /* 28:5439 */     /* NOP */
    /* NOP */
    /* 28:543a */     /* NOP */
    /* NOP */
    /* 28:543b */     /* NOP */
    /* NOP */
    /* 28:543c */     /* NOP */
    /* NOP */
    /* 28:543d */     /* NOP */
    /* NOP */
    /* 28:543e */     /* NOP */
    /* NOP */
    /* 28:543f */     /* NOP */
    /* NOP */
    /* 28:5440 */     /* NOP */
    /* NOP */
    /* 28:5441 */     /* NOP */
    /* NOP */
    /* 28:5442 */     /* NOP */
    /* NOP */
    /* 28:5443 */     /* NOP */
    /* NOP */
    /* 28:5444 */     /* NOP */
    /* NOP */
    /* 28:5445 */     /* NOP */
    /* NOP */
    /* 28:5446 */     /* NOP */
    /* NOP */
    /* 28:5447 */     /* NOP */
    /* NOP */
    /* 28:5448 */     /* NOP */
    /* NOP */
    /* 28:5449 */     /* NOP */
    /* NOP */
    /* 28:544a */     /* NOP */
    /* NOP */
    /* 28:544b */     /* NOP */
    /* NOP */
    /* 28:544c */     /* NOP */
    /* NOP */
    /* 28:544d */     /* NOP */
    /* NOP */
    /* 28:544e */     /* NOP */
    /* NOP */
    /* 28:544f */     /* NOP */
    /* NOP */
    /* 28:5450 */     /* NOP */
    /* NOP */
    /* 28:5451 */     /* NOP */
    /* NOP */
    /* 28:5452 */     /* NOP */
    /* NOP */
    /* 28:5453 */     /* NOP */
    /* NOP */
    /* 28:5454 */     /* NOP */
    /* NOP */
    /* 28:5455 */     /* NOP */
    /* NOP */
    /* 28:5456 */     /* NOP */
    /* NOP */
    /* 28:5457 */     /* NOP */
    /* NOP */
    /* 28:5458 */     /* NOP */
    /* NOP */
    /* 28:5459 */     /* NOP */
    /* NOP */
    /* 28:545a */     /* NOP */
    /* NOP */
    /* 28:545b */     /* NOP */
    /* NOP */
    /* 28:545c */     /* NOP */
    /* NOP */
    /* 28:545d */     /* NOP */
    /* NOP */
    /* 28:545e */     /* NOP */
    /* NOP */
    /* 28:545f */     /* NOP */
    /* NOP */
    /* 28:5460 */     /* NOP */
    /* NOP */
    /* 28:5461 */     /* NOP */
    /* NOP */
    /* 28:5462 */     /* NOP */
    /* NOP */
    /* 28:5463 */     /* NOP */
    /* NOP */
    /* 28:5464 */     /* NOP */
    /* NOP */
    /* 28:5465 */     /* NOP */
    /* NOP */
    /* 28:5466 */     /* NOP */
    /* NOP */
    /* 28:5467 */     /* NOP */
    /* NOP */
    /* 28:5468 */     /* NOP */
    /* NOP */
    /* 28:5469 */     /* NOP */
    /* NOP */
    /* 28:546a */     /* NOP */
    /* NOP */
    /* 28:546b */     /* NOP */
    /* NOP */
    /* 28:546c */     /* NOP */
    /* NOP */
    /* 28:546d */     /* NOP */
    /* NOP */
    /* 28:546e */     /* NOP */
    /* NOP */
    /* 28:546f */     /* NOP */
    /* NOP */
    /* 28:5470 */     /* NOP */
    /* NOP */
    /* 28:5471 */     /* NOP */
    /* NOP */
    /* 28:5472 */     /* NOP */
    /* NOP */
    /* 28:5473 */     /* NOP */
    /* NOP */
    /* 28:5474 */     /* NOP */
    /* NOP */
    /* 28:5475 */     /* NOP */
    /* NOP */
    /* 28:5476 */     /* NOP */
    /* NOP */
    /* 28:5477 */     /* NOP */
    /* NOP */
    /* 28:5478 */     /* NOP */
    /* NOP */
    /* 28:5479 */     /* NOP */
    /* NOP */
    /* 28:547a */     /* NOP */
    /* NOP */
    /* 28:547b */     /* NOP */
    /* NOP */
    /* 28:547c */     /* NOP */
    /* NOP */
    /* 28:547d */     /* NOP */
    /* NOP */
    /* 28:547e */     /* NOP */
    /* NOP */
    /* 28:547f */     /* NOP */
    /* NOP */
    /* 28:5480 */     /* NOP */
    /* NOP */
    /* 28:5481 */     /* NOP */
    /* NOP */
    /* 28:5482 */     /* NOP */
    /* NOP */
    /* 28:5483 */     /* NOP */
    /* NOP */
    /* 28:5484 */     /* NOP */
    /* NOP */
    /* 28:5485 */     /* NOP */
    /* NOP */
    /* 28:5486 */     /* NOP */
    /* NOP */
    /* 28:5487 */     /* NOP */
    /* NOP */
    /* 28:5488 */     /* NOP */
    /* NOP */
    /* 28:5489 */     /* NOP */
    /* NOP */
    /* 28:548a */     /* NOP */
    /* NOP */
    /* 28:548b */     /* NOP */
    /* NOP */
    /* 28:548c */     /* NOP */
    /* NOP */
    /* 28:548d */     /* NOP */
    /* NOP */
    /* 28:548e */     /* NOP */
    /* NOP */
    /* 28:548f */     /* NOP */
    /* NOP */
    /* 28:5490 */     /* NOP */
    /* NOP */
    /* 28:5491 */     /* NOP */
    /* NOP */
    /* 28:5492 */     /* NOP */
    /* NOP */
    /* 28:5493 */     /* NOP */
    /* NOP */
    /* 28:5494 */     /* NOP */
    /* NOP */
    /* 28:5495 */     /* NOP */
    /* NOP */
    /* 28:5496 */     /* NOP */
    /* NOP */
    /* 28:5497 */     /* NOP */
    /* NOP */
    /* 28:5498 */     /* NOP */
    /* NOP */
    /* 28:5499 */     /* NOP */
    /* NOP */
    /* 28:549a */     /* NOP */
    /* NOP */
    /* 28:549b */     /* NOP */
    /* NOP */
    /* 28:549c */     /* NOP */
    /* NOP */
    /* 28:549d */     /* NOP */
    /* NOP */
    /* 28:549e */     /* NOP */
    /* NOP */
    /* 28:549f */     /* NOP */
    /* NOP */
    /* 28:54a0 */     /* NOP */
    /* NOP */
    /* 28:54a1 */     /* NOP */
    /* NOP */
    /* 28:54a2 */     /* NOP */
    /* NOP */
    /* 28:54a3 */     /* NOP */
    /* NOP */
    /* 28:54a4 */     /* NOP */
    /* NOP */
    /* 28:54a5 */     /* NOP */
    /* NOP */
    /* 28:54a6 */     /* NOP */
    /* NOP */
    /* 28:54a7 */     /* NOP */
    /* NOP */
    /* 28:54a8 */     /* NOP */
    /* NOP */
    /* 28:54a9 */     /* NOP */
    /* NOP */
    /* 28:54aa */     /* NOP */
    /* NOP */
    /* 28:54ab */     /* NOP */
    /* NOP */
    /* 28:54ac */     /* NOP */
    /* NOP */
    /* 28:54ad */     /* NOP */
    /* NOP */
    /* 28:54ae */     /* NOP */
    /* NOP */
    /* 28:54af */     /* NOP */
    /* NOP */
    /* 28:54b0 */     /* NOP */
    /* NOP */
    /* 28:54b1 */     /* NOP */
    /* NOP */
    /* 28:54b2 */     /* NOP */
    /* NOP */
    /* 28:54b3 */     /* NOP */
    /* NOP */
    /* 28:54b4 */     /* NOP */
    /* NOP */
    /* 28:54b5 */     /* NOP */
    /* NOP */
    /* 28:54b6 */     /* NOP */
    /* NOP */
    /* 28:54b7 */     /* NOP */
    /* NOP */
    /* 28:54b8 */     /* NOP */
    /* NOP */
    /* 28:54b9 */     /* NOP */
    /* NOP */
    /* 28:54ba */     /* NOP */
    /* NOP */
    /* 28:54bb */     /* NOP */
    /* NOP */
    /* 28:54bc */     /* NOP */
    /* NOP */
    /* 28:54bd */     /* NOP */
    /* NOP */
    /* 28:54be */     /* NOP */
    /* NOP */
    /* 28:54bf */     /* NOP */
    /* NOP */
    /* 28:54c0 */     /* NOP */
    /* NOP */
    /* 28:54c1 */     /* NOP */
    /* NOP */
    /* 28:54c2 */     /* NOP */
    /* NOP */
    /* 28:54c3 */     /* NOP */
    /* NOP */
    /* 28:54c4 */     /* NOP */
    /* NOP */
    /* 28:54c5 */     /* NOP */
    /* NOP */
    /* 28:54c6 */     /* NOP */
    /* NOP */
    /* 28:54c7 */     /* NOP */
    /* NOP */
    /* 28:54c8 */     /* NOP */
    /* NOP */
    /* 28:54c9 */     /* NOP */
    /* NOP */
    /* 28:54ca */     /* NOP */
    /* NOP */
    /* 28:54cb */     /* NOP */
    /* NOP */
    /* 28:54cc */     /* NOP */
    /* NOP */
    /* 28:54cd */     /* NOP */
    /* NOP */
    /* 28:54ce */     /* NOP */
    /* NOP */
    /* 28:54cf */     /* NOP */
    /* NOP */
    /* 28:54d0 */     /* NOP */
    /* NOP */
    /* 28:54d1 */     /* NOP */
    /* NOP */
    /* 28:54d2 */     /* NOP */
    /* NOP */
    /* 28:54d3 */     /* NOP */
    /* NOP */
    /* 28:54d4 */     /* NOP */
    /* NOP */
    /* 28:54d5 */     /* NOP */
    /* NOP */
    /* 28:54d6 */     /* NOP */
    /* NOP */
    /* 28:54d7 */     /* NOP */
    /* NOP */
    /* 28:54d8 */     /* NOP */
    /* NOP */
    /* 28:54d9 */     /* NOP */
    /* NOP */
    /* 28:54da */     /* NOP */
    /* NOP */
    /* 28:54db */     /* NOP */
    /* NOP */
    /* 28:54dc */     /* NOP */
    /* NOP */
    /* 28:54dd */     /* NOP */
    /* NOP */
    /* 28:54de */     /* NOP */
    /* NOP */
    /* 28:54df */     /* NOP */
    /* NOP */
    /* 28:54e0 */     /* NOP */
    /* NOP */
    /* 28:54e1 */     /* NOP */
    /* NOP */
    /* 28:54e2 */     /* NOP */
    /* NOP */
    /* 28:54e3 */     /* NOP */
    /* NOP */
    /* 28:54e4 */     /* NOP */
    /* NOP */
    /* 28:54e5 */     /* NOP */
    /* NOP */
    /* 28:54e6 */     /* NOP */
    /* NOP */
    /* 28:54e7 */     /* NOP */
    /* NOP */
    /* 28:54e8 */     /* NOP */
    /* NOP */
    /* 28:54e9 */     /* NOP */
    /* NOP */
    /* 28:54ea */     /* NOP */
    /* NOP */
    /* 28:54eb */     /* NOP */
    /* NOP */
    /* 28:54ec */     /* NOP */
    /* NOP */
    /* 28:54ed */     /* NOP */
    /* NOP */
    /* 28:54ee */     /* NOP */
    /* NOP */
    /* 28:54ef */     /* NOP */
    /* NOP */
    /* 28:54f0 */     /* NOP */
    /* NOP */
    /* 28:54f1 */     /* NOP */
    /* NOP */
    /* 28:54f2 */     /* NOP */
    /* NOP */
    /* 28:54f3 */     /* NOP */
    /* NOP */
    /* 28:54f4 */     /* NOP */
    /* NOP */
    /* 28:54f5 */     /* NOP */
    /* NOP */
    /* 28:54f6 */     /* NOP */
    /* NOP */
    /* 28:54f7 */     /* NOP */
    /* NOP */
    /* 28:54f8 */     /* NOP */
    /* NOP */
    /* 28:54f9 */     /* NOP */
    /* NOP */
    /* 28:54fa */     /* NOP */
    /* NOP */
    /* 28:54fb */     /* NOP */
    /* NOP */
    /* 28:54fc */     /* NOP */
    /* NOP */
    /* 28:54fd */     /* NOP */
    /* NOP */
    /* 28:54fe */     /* NOP */
    /* NOP */
    /* 28:54ff */     /* NOP */
    /* NOP */
    /* 28:5500 */     /* NOP */
    /* NOP */
    /* 28:5501 */     /* NOP */
    /* NOP */
    /* 28:5502 */     /* NOP */
    /* NOP */
    /* 28:5503 */     /* NOP */
    /* NOP */
    /* 28:5504 */     /* NOP */
    /* NOP */
    /* 28:5505 */     /* NOP */
    /* NOP */
    /* 28:5506 */     /* NOP */
    /* NOP */
    /* 28:5507 */     /* NOP */
    /* NOP */
    /* 28:5508 */     /* NOP */
    /* NOP */
    /* 28:5509 */     /* NOP */
    /* NOP */
    /* 28:550a */     /* NOP */
    /* NOP */
    /* 28:550b */     /* NOP */
    /* NOP */
    /* 28:550c */     /* NOP */
    /* NOP */
    /* 28:550d */     /* NOP */
    /* NOP */
    /* 28:550e */     /* NOP */
    /* NOP */
    /* 28:550f */     /* NOP */
    /* NOP */
    /* 28:5510 */     /* NOP */
    /* NOP */
    /* 28:5511 */     /* NOP */
    /* NOP */
    /* 28:5512 */     /* NOP */
    /* NOP */
    /* 28:5513 */     /* NOP */
    /* NOP */
    /* 28:5514 */     /* NOP */
    /* NOP */
    /* 28:5515 */     /* NOP */
    /* NOP */
    /* 28:5516 */     /* NOP */
    /* NOP */
    /* 28:5517 */     /* NOP */
    /* NOP */
    /* 28:5518 */     /* NOP */
    /* NOP */
    /* 28:5519 */     /* NOP */
    /* NOP */
    /* 28:551a */     /* NOP */
    /* NOP */
    /* 28:551b */     /* NOP */
    /* NOP */
    /* 28:551c */     /* NOP */
    /* NOP */
    /* 28:551d */     /* NOP */
    /* NOP */
    /* 28:551e */     /* NOP */
    /* NOP */
    /* 28:551f */     /* NOP */
    /* NOP */
    /* 28:5520 */     /* NOP */
    /* NOP */
    /* 28:5521 */     /* NOP */
    /* NOP */
    /* 28:5522 */     /* NOP */
    /* NOP */
    /* 28:5523 */     /* NOP */
    /* NOP */
    /* 28:5524 */     /* NOP */
    /* NOP */
    /* 28:5525 */     /* NOP */
    /* NOP */
    /* 28:5526 */     /* NOP */
    /* NOP */
    /* 28:5527 */     /* NOP */
    /* NOP */
    /* 28:5528 */     /* NOP */
    /* NOP */
    /* 28:5529 */     /* NOP */
    /* NOP */
    /* 28:552a */     /* NOP */
    /* NOP */
    /* 28:552b */     /* NOP */
    /* NOP */
    /* 28:552c */     /* NOP */
    /* NOP */
    /* 28:552d */     /* NOP */
    /* NOP */
    /* 28:552e */     /* NOP */
    /* NOP */
    /* 28:552f */     /* NOP */
    /* NOP */
    /* 28:5530 */     /* NOP */
    /* NOP */
    /* 28:5531 */     /* NOP */
    /* NOP */
    /* 28:5532 */     /* NOP */
    /* NOP */
    /* 28:5533 */     /* NOP */
    /* NOP */
    /* 28:5534 */     /* NOP */
    /* NOP */
    /* 28:5535 */     /* NOP */
    /* NOP */
    /* 28:5536 */     /* NOP */
    /* NOP */
    /* 28:5537 */     /* NOP */
    /* NOP */
    /* 28:5538 */     /* NOP */
    /* NOP */
    /* 28:5539 */     /* NOP */
    /* NOP */
    /* 28:553a */     /* NOP */
    /* NOP */
    /* 28:553b */     /* NOP */
    /* NOP */
    /* 28:553c */     /* NOP */
    /* NOP */
    /* 28:553d */     /* NOP */
    /* NOP */
    /* 28:553e */     /* NOP */
    /* NOP */
    /* 28:553f */     /* NOP */
    /* NOP */
    /* 28:5540 */     /* NOP */
    /* NOP */
    /* 28:5541 */     /* NOP */
    /* NOP */
    /* 28:5542 */     /* NOP */
    /* NOP */
    /* 28:5543 */     /* NOP */
    /* NOP */
    /* 28:5544 */     /* NOP */
    /* NOP */
    /* 28:5545 */     /* NOP */
    /* NOP */
    /* 28:5546 */     /* NOP */
    /* NOP */
    /* 28:5547 */     /* NOP */
    /* NOP */
    /* 28:5548 */     /* NOP */
    /* NOP */
    /* 28:5549 */     /* NOP */
    /* NOP */
    /* 28:554a */     /* NOP */
    /* NOP */
    /* 28:554b */     /* NOP */
    /* NOP */
    /* 28:554c */     /* NOP */
    /* NOP */
    /* 28:554d */     /* NOP */
    /* NOP */
    /* 28:554e */     /* NOP */
    /* NOP */
    /* 28:554f */     /* NOP */
    ctx->pc = 0x5550;
    gb_tick(ctx, 6936);
    if (ctx->stopped) return;
loc_5550:
    /* AND E */
    /* 28:5550 */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 28:5551 */     gb_and8(ctx, ctx->e);
    /* LD BC,$0302 */
    /* 28:5552 */     ctx->bc = 0x0302;
    /* LD B,H */
    /* 28:5555 */     ctx->b = ctx->h;
    /* DEC B */
    /* 28:5556 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD B,$07 */
    /* 28:5557 */     ctx->b = 0x07;
    /* LD ($1a09),SP */
    /* 28:5559 */     gb_write16(ctx, 0x1a09, ctx->sp);
    /* DEC BC */
    /* 28:555c */     ctx->bc--;
    /* INC C */
    /* 28:555d */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,(DE) */
    /* 28:555e */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD C,$0f */
    /* 28:555f */     ctx->c = 0x0f;
    /* RST $18 */
    /* 28:5561 */     gb_push16(ctx, 0x5562);
    ctx->pc = 0x18;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5562:
    /* AND E */
    /* 28:5562 */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 28:5563 */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 28:5564 */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 28:5565 */     gb_and8(ctx, ctx->e);
    /* LD DE,$1344 */
    /* 28:5566 */     ctx->de = 0x1344;
    /* INC D */
    /* 28:5569 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* DEC D */
    /* 28:556a */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD D,$17 */
    /* 28:556b */     ctx->d = 0x17;
    /* JR 25 */
    /* 28:556d */     gb_tick(ctx, 12);
    ctx->pc = 0x5588; return;
loc_5588:
    /* CPL */
    /* 28:5588 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* RST $38 */
    /* 28:5589 */     gb_push16(ctx, 0x558a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_558a:
    /* AND E */
    /* 28:558a */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 28:558b */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 28:558c */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 28:558d */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 28:558e */     gb_and8(ctx, ctx->e);
    /* LD (HL-),A */
    /* 28:558f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 28:558f */     ctx->hl--;
    /* LD B,H */
    /* 28:5590 */     ctx->b = ctx->h;
    /* INC (HL) */
    /* 28:5591 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 28:5592 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD (HL),$37 */
    /* 28:5593 */     gb_write8(ctx, ctx->hl, 0x37);
    /* JR C,57 */
    /* 28:5595 */     if (ctx->f_c) {
        ctx->pc = 0x55d0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5597;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_5597:
    /* LD A,(HL-) */
    /* 28:5597 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 28:5597 */     ctx->hl--;
    /* DEC SP */
    /* 28:5598 */     ctx->sp--;
    /* INC A */
    /* 28:5599 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* DEC A */
    /* 28:559a */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD A,$3f */
    /* 28:559b */     ctx->a = 0x3f;
    /* XOR $a3 */
    /* 28:559d */     gb_xor8(ctx, 0xa3);
    /* AND E */
    /* 28:559f */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 28:55a0 */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 28:55a1 */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 28:55a2 */     gb_and8(ctx, ctx->e);
    /* LD B,D */
    /* 28:55a3 */     ctx->b = ctx->d;
    /* LD B,E */
    /* 28:55a4 */     ctx->b = ctx->e;
    /* LD B,H */
    /* 28:55a5 */     ctx->b = ctx->h;
    /* LD B,L */
    /* 28:55a6 */     ctx->b = ctx->l;
    /* LD B,(HL) */
    /* 28:55a7 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD B,A */
    /* 28:55a8 */     ctx->b = ctx->a;
    /* LD C,B */
    /* 28:55a9 */     ctx->c = ctx->b;
    /* LD C,C */
    /* 28:55aa */     ctx->c = ctx->c;
    /* LD C,D */
    /* 28:55ab */     ctx->c = ctx->d;
    /* LD C,E */
    /* 28:55ac */     ctx->c = ctx->e;
    /* LD C,H */
    /* 28:55ad */     ctx->c = ctx->h;
    /* LD C,L */
    /* 28:55ae */     ctx->c = ctx->l;
    /* LD C,(HL) */
    /* 28:55af */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD C,A */
    /* 28:55b0 */     ctx->c = ctx->a;
    /* AND E */
    /* 28:55b1 */     gb_and8(ctx, ctx->e);
    /* LD L,A */
    /* 28:55b2 */     ctx->l = ctx->a;
    /* AND E */
    /* 28:55b3 */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 28:55b4 */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 28:55b5 */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 28:55b6 */     gb_and8(ctx, ctx->e);
    /* LD D,D */
    /* 28:55b7 */     ctx->d = ctx->d;
    /* LD D,E */
    /* 28:55b8 */     ctx->d = ctx->e;
    /* LD D,H */
    /* 28:55b9 */     ctx->d = ctx->h;
    /* LD D,L */
    /* 28:55ba */     ctx->d = ctx->l;
    /* LD D,(HL) */
    /* 28:55bb */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD D,A */
    /* 28:55bc */     ctx->d = ctx->a;
    /* LD E,B */
    /* 28:55bd */     ctx->e = ctx->b;
    /* LD E,C */
    /* 28:55be */     ctx->e = ctx->c;
    /* LD E,D */
    /* 28:55bf */     ctx->e = ctx->d;
    /* LD E,E */
    /* 28:55c0 */     ctx->e = ctx->e;
    /* LD E,H */
    /* 28:55c1 */     ctx->e = ctx->h;
    /* LD E,L */
    /* 28:55c2 */     ctx->e = ctx->l;
    /* LD E,(HL) */
    /* 28:55c3 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 28:55c4 */     ctx->e = ctx->a;
    /* AND E */
    /* 28:55c5 */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 28:55c6 */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 28:55c7 */     gb_and8(ctx, ctx->e);
    /* LD L,A */
    /* 28:55c8 */     ctx->l = ctx->a;
    /* AND E */
    /* 28:55c9 */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 28:55ca */     gb_and8(ctx, ctx->e);
    /* LD H,D */
    /* 28:55cb */     ctx->h = ctx->d;
    /* LD H,E */
    /* 28:55cc */     ctx->h = ctx->e;
    /* LD H,H */
    /* 28:55cd */     ctx->h = ctx->h;
    /* LD H,L */
    /* 28:55ce */     ctx->h = ctx->l;
    /* LD H,(HL) */
    /* 28:55cf */     ctx->h = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x55d0;
    gb_tick(ctx, 256);
    if (ctx->stopped) return;
loc_55d0:
    /* LD H,A */
    /* 28:55d0 */     ctx->h = ctx->a;
    /* LD L,B */
    /* 28:55d1 */     ctx->l = ctx->b;
    /* LD L,C */
    /* 28:55d2 */     ctx->l = ctx->c;
    /* LD L,D */
    /* 28:55d3 */     ctx->l = ctx->d;
    /* LD L,E */
    /* 28:55d4 */     ctx->l = ctx->e;
    /* LD L,H */
    /* 28:55d5 */     ctx->l = ctx->h;
    /* LD L,L */
    /* 28:55d6 */     ctx->l = ctx->l;
    /* LD L,(HL) */
    /* 28:55d7 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 28:55d8 */     ctx->l = ctx->a;
    /* AND E */
    /* 28:55d9 */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 28:55da */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 28:55db */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 28:55dc */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 28:55dd */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 28:55de */     gb_and8(ctx, ctx->e);
    /* LD L,A */
    /* 28:55df */     ctx->l = ctx->a;
    /* LD (HL),E */
    /* 28:55e0 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD (HL),H */
    /* 28:55e1 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (HL),L */
    /* 28:55e2 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* HALT */
    /* 28:55e3 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x55e4;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x55e4;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD (HL),A */
    /* 28:55e4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,B */
    /* 28:55e5 */     ctx->a = ctx->b;
    /* LD A,C */
    /* 28:55e6 */     ctx->a = ctx->c;
    /* LD A,D */
    /* 28:55e7 */     ctx->a = ctx->d;
    /* LD A,E */
    /* 28:55e8 */     ctx->a = ctx->e;
    /* LD A,H */
    /* 28:55e9 */     ctx->a = ctx->h;
    /* LD A,L */
    /* 28:55ea */     ctx->a = ctx->l;
    /* LD A,(HL) */
    /* 28:55eb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,A */
    /* 28:55ec */     ctx->a = ctx->a;
    /* AND E */
    /* 28:55ed */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 28:55ee */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 28:55ef */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 28:55f0 */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 28:55f1 */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 28:55f2 */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 28:55f3 */     gb_and8(ctx, ctx->e);
    /* ADD A,E */
    /* 28:55f4 */     gb_add8(ctx, ctx->e);
    /* ADD A,H */
    /* 28:55f5 */     gb_add8(ctx, ctx->h);
    /* ADD A,L */
    /* 28:55f6 */     gb_add8(ctx, ctx->l);
    /* ADD A,(HL) */
    /* 28:55f7 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,A */
    /* 28:55f8 */     gb_add8(ctx, ctx->a);
    /* ADC A,B */
    /* 28:55f9 */     gb_adc8(ctx, ctx->b);
    /* ADC A,C */
    /* 28:55fa */     gb_adc8(ctx, ctx->c);
    /* ADC A,D */
    /* 28:55fb */     gb_adc8(ctx, ctx->d);
    /* ADC A,E */
    /* 28:55fc */     gb_adc8(ctx, ctx->e);
    /* ADC A,H */
    /* 28:55fd */     gb_adc8(ctx, ctx->h);
    /* ADC A,L */
    /* 28:55fe */     gb_adc8(ctx, ctx->l);
    /* ADC A,(HL) */
    /* 28:55ff */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,A */
    /* 28:5600 */     gb_adc8(ctx, ctx->a);
    /* AND E */
    /* 28:5601 */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 28:5602 */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 28:5603 */     gb_and8(ctx, ctx->e);
    /* LD (DE),A */
    /* 28:5604 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC B */
    /* 28:5605 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD (DE),A */
    /* 28:5606 */     gb_write8(ctx, ctx->de, ctx->a);
    /* SUB D */
    /* 28:5607 */     gb_sub8(ctx, ctx->d);
    ctx->pc = 0x5608;
    gb_tick(ctx, 264);
    if (ctx->stopped) return;
loc_5608:
    /* SUB E */
    /* 28:5608 */     gb_sub8(ctx, ctx->e);
    /* SUB H */
    /* 28:5609 */     gb_sub8(ctx, ctx->h);
    /* SUB L */
    /* 28:560a */     gb_sub8(ctx, ctx->l);
    /* SUB (HL) */
    /* 28:560b */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* SUB A */
    /* 28:560c */     gb_sub8(ctx, ctx->a);
    /* SBC A,B */
    /* 28:560d */     gb_sbc8(ctx, ctx->b);
    /* SBC A,C */
    /* 28:560e */     gb_sbc8(ctx, ctx->c);
    /* SBC A,D */
    /* 28:560f */     gb_sbc8(ctx, ctx->d);
    /* SBC A,E */
    /* 28:5610 */     gb_sbc8(ctx, ctx->e);
    /* SBC A,H */
    /* 28:5611 */     gb_sbc8(ctx, ctx->h);
    /* SBC A,L */
    /* 28:5612 */     gb_sbc8(ctx, ctx->l);
    /* SBC A,(HL) */
    /* 28:5613 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* SBC A,A */
    /* 28:5614 */     gb_sbc8(ctx, ctx->a);
    /* AND B */
    /* 28:5615 */     gb_and8(ctx, ctx->b);
    /* LD (DE),A */
    /* 28:5616 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC B */
    /* 28:5617 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD A,(BC) */
    /* 28:5618 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC C */
    /* 28:5619 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD A,(BC) */
    /* 28:561a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND D */
    /* 28:561b */     gb_and8(ctx, ctx->d);
    /* LD B,H */
    /* 28:561c */     ctx->b = ctx->h;
    /* AND H */
    /* 28:561d */     gb_and8(ctx, ctx->h);
    /* AND L */
    /* 28:561e */     gb_and8(ctx, ctx->l);
    /* AND (HL) */
    /* 28:561f */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* AND A */
    /* 28:5620 */     gb_and8(ctx, ctx->a);
    /* XOR B */
    /* 28:5621 */     gb_xor8(ctx, ctx->b);
    /* XOR C */
    /* 28:5622 */     gb_xor8(ctx, ctx->c);
    /* XOR D */
    /* 28:5623 */     gb_xor8(ctx, ctx->d);
    /* XOR E */
    /* 28:5624 */     gb_xor8(ctx, ctx->e);
    /* XOR H */
    /* 28:5625 */     gb_xor8(ctx, ctx->h);
    /* XOR L */
    /* 28:5626 */     gb_xor8(ctx, ctx->l);
    /* XOR (HL) */
    /* 28:5627 */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* XOR A */
    /* 28:5628 */     gb_xor8(ctx, ctx->a);
    /* OR B */
    /* 28:5629 */     gb_or8(ctx, ctx->b);
    /* LD A,(BC) */
    /* 28:562a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC C */
    /* 28:562b */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD (DE),A */
    /* 28:562c */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC B */
    /* 28:562d */     ctx->b = gb_inc8(ctx, ctx->b);
    /* OR C */
    /* 28:562e */     gb_or8(ctx, ctx->c);
    /* OR D */
    /* 28:562f */     gb_or8(ctx, ctx->d);
    /* OR E */
    /* 28:5630 */     gb_or8(ctx, ctx->e);
    /* OR H */
    /* 28:5631 */     gb_or8(ctx, ctx->h);
    /* OR L */
    /* 28:5632 */     gb_or8(ctx, ctx->l);
    /* OR (HL) */
    /* 28:5633 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* OR A */
    /* 28:5634 */     gb_or8(ctx, ctx->a);
    /* CP B */
    /* 28:5635 */     gb_cp8(ctx, ctx->b);
    /* CP C */
    /* 28:5636 */     gb_cp8(ctx, ctx->c);
    /* CP D */
    /* 28:5637 */     gb_cp8(ctx, ctx->d);
    /* CP E */
    /* 28:5638 */     gb_cp8(ctx, ctx->e);
    /* CP H */
    /* 28:5639 */     gb_cp8(ctx, ctx->h);
    /* CP L */
    /* 28:563a */     gb_cp8(ctx, ctx->l);
    /* CP (HL) */
    /* 28:563b */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (DE),A */
    /* 28:563c */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC B */
    /* 28:563d */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD (DE),A */
    /* 28:563e */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC B */
    /* 28:563f */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD A,(BC) */
    /* 28:5640 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC C */
    /* 28:5641 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD A,(BC) */
    /* 28:5642 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* JP NZ,$c4c3 */
    /* 28:5643 */     if (!ctx->f_z) {
        ctx->pc = 0xc4c3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5646;
    gb_tick(ctx, 308);
    if (ctx->stopped) return;
loc_5646:
    /* PUSH BC */
    /* 28:5646 */     gb_push16(ctx, ctx->bc);
    /* ADD A,$c7 */
    /* 28:5647 */     gb_add8(ctx, 0xc7);
    /* RET Z */
    /* 28:5649 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x564a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_564a:
    /* RET */
    /* 28:564a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 28:564b */
void func_28_564b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x564b: goto loc_564b;
        case 0x564e: goto loc_564e;
        case 0x5651: goto loc_5651;
        case 0x565a: goto loc_565a;
        case 0x565e: goto loc_565e;
        default: break;
    }

loc_564b:
    /* JP Z,$cccb */
    /* 28:564b */     if (ctx->f_z) {
        ctx->pc = 0xcccb;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x564e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_564e:
    /* CALL $0ace */
    /* 28:564e */     gb_push16(ctx, 0x5651);
    ctx->pc = 0xace;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5651:
    /* DEC C */
    /* 28:5651 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD A,(BC) */
    /* 28:5652 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC C */
    /* 28:5653 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* STOP */
    /* 28:5654 */     gb_stop(ctx);
    /* POP DE */
    /* 28:5656 */     ctx->de = gb_pop16(ctx);
    /* JP NC,$d4d3 */
    /* 28:5657 */     if (!ctx->f_c) {
        ctx->pc = 0xd4d3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x565a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_565a:
    /* PUSH DE */
    /* 28:565a */     gb_push16(ctx, ctx->de);
    /* SUB $d7 */
    /* 28:565b */     gb_sub8(ctx, 0xd7);
    /* RET C */
    /* 28:565d */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x565e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_565e:
    /* RETI */
    /* 28:565e */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
    /* warning: fallthrough to unanalyzed code at 0x565f in bank 40 */
    return;
}

/* Function at 28:5820 */
void func_28_5820(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5820: goto loc_5820;
        case 0x5858: goto loc_5858;
        case 0x5867: goto loc_5867;
        case 0x58a0: goto loc_58a0;
        case 0x58d8: goto loc_58d8;
        case 0x5919: goto loc_5919;
        case 0x591a: goto loc_591a;
        default: break;
    }

loc_5820:
    /* LD B,D */
    /* 28:5820 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 28:5821 */     ctx->b = ctx->d;
    /* OR C */
    /* 28:5822 */     gb_or8(ctx, ctx->c);
    /* OR D */
    /* 28:5823 */     gb_or8(ctx, ctx->d);
    /* OR E */
    /* 28:5824 */     gb_or8(ctx, ctx->e);
    /* SUB H */
    /* 28:5825 */     gb_sub8(ctx, ctx->h);
    /* DEC (HL) */
    /* 28:5826 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD D,$17 */
    /* 28:5827 */     ctx->d = 0x17;
    /* LD ($0a09),SP */
    /* 28:5829 */     gb_write16(ctx, 0x0a09, ctx->sp);
    /* DEC BC */
    /* 28:582c */     ctx->bc--;
    /* INC C */
    /* 28:582d */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC E */
    /* 28:582e */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD E,$b2 */
    /* 28:582f */     ctx->e = 0xb2;
    /* CP A */
    /* 28:5831 */     gb_cp8(ctx, ctx->a);
    /* LD B,D */
    /* 28:5832 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 28:5833 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 28:5834 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 28:5835 */     ctx->b = ctx->d;
    /* OR C */
    /* 28:5836 */     gb_or8(ctx, ctx->c);
    /* OR D */
    /* 28:5837 */     gb_or8(ctx, ctx->d);
    /* OR E */
    /* 28:5838 */     gb_or8(ctx, ctx->e);
    /* ADD A,H */
    /* 28:5839 */     gb_add8(ctx, ctx->h);
    /* DEC (HL) */
    /* 28:583a */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD D,$17 */
    /* 28:583b */     ctx->d = 0x17;
    /* JR 25 */
    /* 28:583d */     gb_tick(ctx, 12);
    ctx->pc = 0x5858; return;
loc_5858:
    /* OR D */
    /* 28:5858 */     gb_or8(ctx, ctx->d);
    /* CP A */
    /* 28:5859 */     gb_cp8(ctx, ctx->a);
    /* LD B,D */
    /* 28:585a */     ctx->b = ctx->d;
    /* LD B,D */
    /* 28:585b */     ctx->b = ctx->d;
    /* LD B,D */
    /* 28:585c */     ctx->b = ctx->d;
    /* LD B,D */
    /* 28:585d */     ctx->b = ctx->d;
    /* OR C */
    /* 28:585e */     gb_or8(ctx, ctx->c);
    /* OR D */
    /* 28:585f */     gb_or8(ctx, ctx->d);
    /* OR E */
    /* 28:5860 */     gb_or8(ctx, ctx->e);
    /* ADD A,H */
    /* 28:5861 */     gb_add8(ctx, ctx->h);
    /* DEC (HL) */
    /* 28:5862 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD (HL),$37 */
    /* 28:5863 */     gb_write8(ctx, ctx->hl, 0x37);
    /* JR C,57 */
    /* 28:5865 */     if (ctx->f_c) {
        ctx->pc = 0x58a0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5867;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_5867:
    /* LD A,(HL-) */
    /* 28:5867 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 28:5867 */     ctx->hl--;
    /* DEC SP */
    /* 28:5868 */     ctx->sp--;
    /* INC A */
    /* 28:5869 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* DEC A */
    /* 28:586a */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD A,$b2 */
    /* 28:586b */     ctx->a = 0xb2;
    /* CP A */
    /* 28:586d */     gb_cp8(ctx, ctx->a);
    /* LD B,D */
    /* 28:586e */     ctx->b = ctx->d;
    /* LD B,D */
    /* 28:586f */     ctx->b = ctx->d;
    /* LD B,D */
    /* 28:5870 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 28:5871 */     ctx->b = ctx->d;
    /* OR C */
    /* 28:5872 */     gb_or8(ctx, ctx->c);
    /* OR D */
    /* 28:5873 */     gb_or8(ctx, ctx->d);
    /* OR E */
    /* 28:5874 */     gb_or8(ctx, ctx->e);
    /* LD B,H */
    /* 28:5875 */     ctx->b = ctx->h;
    /* LD B,L */
    /* 28:5876 */     ctx->b = ctx->l;
    /* LD B,(HL) */
    /* 28:5877 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD B,A */
    /* 28:5878 */     ctx->b = ctx->a;
    /* LD C,B */
    /* 28:5879 */     ctx->c = ctx->b;
    /* LD C,C */
    /* 28:587a */     ctx->c = ctx->c;
    /* LD C,D */
    /* 28:587b */     ctx->c = ctx->d;
    /* LD C,E */
    /* 28:587c */     ctx->c = ctx->e;
    /* LD C,H */
    /* 28:587d */     ctx->c = ctx->h;
    /* LD C,L */
    /* 28:587e */     ctx->c = ctx->l;
    /* LD C,(HL) */
    /* 28:587f */     ctx->c = gb_read8(ctx, ctx->hl);
    /* OR D */
    /* 28:5880 */     gb_or8(ctx, ctx->d);
    /* CP A */
    /* 28:5881 */     gb_cp8(ctx, ctx->a);
    /* DEC C */
    /* 28:5882 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD B,D */
    /* 28:5883 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 28:5884 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 28:5885 */     ctx->b = ctx->d;
    /* OR C */
    /* 28:5886 */     gb_or8(ctx, ctx->c);
    /* OR D */
    /* 28:5887 */     gb_or8(ctx, ctx->d);
    /* OR E */
    /* 28:5888 */     gb_or8(ctx, ctx->e);
    /* LD D,H */
    /* 28:5889 */     ctx->d = ctx->h;
    /* LD D,L */
    /* 28:588a */     ctx->d = ctx->l;
    /* LD D,(HL) */
    /* 28:588b */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD D,A */
    /* 28:588c */     ctx->d = ctx->a;
    /* LD E,B */
    /* 28:588d */     ctx->e = ctx->b;
    /* LD E,C */
    /* 28:588e */     ctx->e = ctx->c;
    /* LD E,D */
    /* 28:588f */     ctx->e = ctx->d;
    /* LD E,E */
    /* 28:5890 */     ctx->e = ctx->e;
    /* LD E,H */
    /* 28:5891 */     ctx->e = ctx->h;
    /* LD E,L */
    /* 28:5892 */     ctx->e = ctx->l;
    /* LD E,(HL) */
    /* 28:5893 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* OR D */
    /* 28:5894 */     gb_or8(ctx, ctx->d);
    /* CP A */
    /* 28:5895 */     gb_cp8(ctx, ctx->a);
    /* LD B,D */
    /* 28:5896 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 28:5897 */     ctx->b = ctx->d;
    /* DEC C */
    /* 28:5898 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD B,D */
    /* 28:5899 */     ctx->b = ctx->d;
    /* OR C */
    /* 28:589a */     gb_or8(ctx, ctx->c);
    /* OR D */
    /* 28:589b */     gb_or8(ctx, ctx->d);
    /* OR E */
    /* 28:589c */     gb_or8(ctx, ctx->e);
    /* LD H,H */
    /* 28:589d */     ctx->h = ctx->h;
    /* LD H,L */
    /* 28:589e */     ctx->h = ctx->l;
    /* LD H,(HL) */
    /* 28:589f */     ctx->h = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x58a0;
    gb_tick(ctx, 256);
    if (ctx->stopped) return;
loc_58a0:
    /* LD H,A */
    /* 28:58a0 */     ctx->h = ctx->a;
    /* LD L,B */
    /* 28:58a1 */     ctx->l = ctx->b;
    /* LD L,C */
    /* 28:58a2 */     ctx->l = ctx->c;
    /* LD L,D */
    /* 28:58a3 */     ctx->l = ctx->d;
    /* LD L,E */
    /* 28:58a4 */     ctx->l = ctx->e;
    /* LD L,H */
    /* 28:58a5 */     ctx->l = ctx->h;
    /* LD L,L */
    /* 28:58a6 */     ctx->l = ctx->l;
    /* LD E,$b2 */
    /* 28:58a7 */     ctx->e = 0xb2;
    /* CP A */
    /* 28:58a9 */     gb_cp8(ctx, ctx->a);
    /* LD B,D */
    /* 28:58aa */     ctx->b = ctx->d;
    /* LD B,D */
    /* 28:58ab */     ctx->b = ctx->d;
    /* LD B,D */
    /* 28:58ac */     ctx->b = ctx->d;
    /* LD B,D */
    /* 28:58ad */     ctx->b = ctx->d;
    /* OR C */
    /* 28:58ae */     gb_or8(ctx, ctx->c);
    /* OR D */
    /* 28:58af */     gb_or8(ctx, ctx->d);
    /* OR E */
    /* 28:58b0 */     gb_or8(ctx, ctx->e);
    /* LD (HL),H */
    /* 28:58b1 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (HL),L */
    /* 28:58b2 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* HALT */
    /* 28:58b3 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x58b4;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x58b4;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD (HL),A */
    /* 28:58b4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,B */
    /* 28:58b5 */     ctx->a = ctx->b;
    /* LD A,C */
    /* 28:58b6 */     ctx->a = ctx->c;
    /* LD A,D */
    /* 28:58b7 */     ctx->a = ctx->d;
    /* LD A,E */
    /* 28:58b8 */     ctx->a = ctx->e;
    /* LD A,H */
    /* 28:58b9 */     ctx->a = ctx->h;
    /* DEC E */
    /* 28:58ba */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD E,$b2 */
    /* 28:58bb */     ctx->e = 0xb2;
    /* CP A */
    /* 28:58bd */     gb_cp8(ctx, ctx->a);
    /* LD B,D */
    /* 28:58be */     ctx->b = ctx->d;
    /* LD B,D */
    /* 28:58bf */     ctx->b = ctx->d;
    /* LD B,D */
    /* 28:58c0 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 28:58c1 */     ctx->b = ctx->d;
    /* OR C */
    /* 28:58c2 */     gb_or8(ctx, ctx->c);
    /* OR D */
    /* 28:58c3 */     gb_or8(ctx, ctx->d);
    /* OR E */
    /* 28:58c4 */     gb_or8(ctx, ctx->e);
    /* ADD A,H */
    /* 28:58c5 */     gb_add8(ctx, ctx->h);
    /* DEC (HL) */
    /* 28:58c6 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* ADD A,(HL) */
    /* 28:58c7 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,A */
    /* 28:58c8 */     gb_add8(ctx, ctx->a);
    /* ADC A,B */
    /* 28:58c9 */     gb_adc8(ctx, ctx->b);
    /* ADC A,C */
    /* 28:58ca */     gb_adc8(ctx, ctx->c);
    /* ADC A,D */
    /* 28:58cb */     gb_adc8(ctx, ctx->d);
    /* ADC A,E */
    /* 28:58cc */     gb_adc8(ctx, ctx->e);
    /* ADC A,H */
    /* 28:58cd */     gb_adc8(ctx, ctx->h);
    /* DEC E */
    /* 28:58ce */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD E,$b2 */
    /* 28:58cf */     ctx->e = 0xb2;
    /* CP A */
    /* 28:58d1 */     gb_cp8(ctx, ctx->a);
    /* LD B,D */
    /* 28:58d2 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 28:58d3 */     ctx->b = ctx->d;
    /* LD D,E */
    /* 28:58d4 */     ctx->d = ctx->e;
    /* LD D,D */
    /* 28:58d5 */     ctx->d = ctx->d;
    /* OR C */
    /* 28:58d6 */     gb_or8(ctx, ctx->c);
    /* OR D */
    /* 28:58d7 */     gb_or8(ctx, ctx->d);
    ctx->pc = 0x58d8;
    gb_tick(ctx, 248);
    if (ctx->stopped) return;
loc_58d8:
    /* OR E */
    /* 28:58d8 */     gb_or8(ctx, ctx->e);
    /* SUB H */
    /* 28:58d9 */     gb_sub8(ctx, ctx->h);
    /* SUB L */
    /* 28:58da */     gb_sub8(ctx, ctx->l);
    /* SUB (HL) */
    /* 28:58db */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* SUB A */
    /* 28:58dc */     gb_sub8(ctx, ctx->a);
    /* SBC A,B */
    /* 28:58dd */     gb_sbc8(ctx, ctx->b);
    /* SBC A,C */
    /* 28:58de */     gb_sbc8(ctx, ctx->c);
    /* SBC A,D */
    /* 28:58df */     gb_sbc8(ctx, ctx->d);
    /* SBC A,E */
    /* 28:58e0 */     gb_sbc8(ctx, ctx->e);
    /* SBC A,H */
    /* 28:58e1 */     gb_sbc8(ctx, ctx->h);
    /* DEC E */
    /* 28:58e2 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD E,$b2 */
    /* 28:58e3 */     ctx->e = 0xb2;
    /* CP A */
    /* 28:58e5 */     gb_cp8(ctx, ctx->a);
    /* LD D,D */
    /* 28:58e6 */     ctx->d = ctx->d;
    /* LD D,E */
    /* 28:58e7 */     ctx->d = ctx->e;
    /* LD H,E */
    /* 28:58e8 */     ctx->h = ctx->e;
    /* LD H,D */
    /* 28:58e9 */     ctx->h = ctx->d;
    /* OR C */
    /* 28:58ea */     gb_or8(ctx, ctx->c);
    /* OR D */
    /* 28:58eb */     gb_or8(ctx, ctx->d);
    /* OR E */
    /* 28:58ec */     gb_or8(ctx, ctx->e);
    /* SUB H */
    /* 28:58ed */     gb_sub8(ctx, ctx->h);
    /* DEC (HL) */
    /* 28:58ee */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* AND (HL) */
    /* 28:58ef */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* AND A */
    /* 28:58f0 */     gb_and8(ctx, ctx->a);
    /* XOR B */
    /* 28:58f1 */     gb_xor8(ctx, ctx->b);
    /* XOR C */
    /* 28:58f2 */     gb_xor8(ctx, ctx->c);
    /* XOR D */
    /* 28:58f3 */     gb_xor8(ctx, ctx->d);
    /* XOR E */
    /* 28:58f4 */     gb_xor8(ctx, ctx->e);
    /* XOR H */
    /* 28:58f5 */     gb_xor8(ctx, ctx->h);
    /* DEC E */
    /* 28:58f6 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD E,$b2 */
    /* 28:58f7 */     ctx->e = 0xb2;
    /* CP A */
    /* 28:58f9 */     gb_cp8(ctx, ctx->a);
    /* LD H,D */
    /* 28:58fa */     ctx->h = ctx->d;
    /* LD H,E */
    /* 28:58fb */     ctx->h = ctx->e;
    /* LD D,E */
    /* 28:58fc */     ctx->d = ctx->e;
    /* LD D,D */
    /* 28:58fd */     ctx->d = ctx->d;
    /* OR C */
    /* 28:58fe */     gb_or8(ctx, ctx->c);
    /* OR D */
    /* 28:58ff */     gb_or8(ctx, ctx->d);
    /* OR E */
    /* 28:5900 */     gb_or8(ctx, ctx->e);
    /* SUB H */
    /* 28:5901 */     gb_sub8(ctx, ctx->h);
    /* DEC (HL) */
    /* 28:5902 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* OR (HL) */
    /* 28:5903 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* OR A */
    /* 28:5904 */     gb_or8(ctx, ctx->a);
    /* CP B */
    /* 28:5905 */     gb_cp8(ctx, ctx->b);
    /* CP C */
    /* 28:5906 */     gb_cp8(ctx, ctx->c);
    /* CP D */
    /* 28:5907 */     gb_cp8(ctx, ctx->d);
    /* CP E */
    /* 28:5908 */     gb_cp8(ctx, ctx->e);
    /* SBC A,H */
    /* 28:5909 */     gb_sbc8(ctx, ctx->h);
    /* DEC E */
    /* 28:590a */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD E,$b2 */
    /* 28:590b */     ctx->e = 0xb2;
    /* CP A */
    /* 28:590d */     gb_cp8(ctx, ctx->a);
    /* LD D,D */
    /* 28:590e */     ctx->d = ctx->d;
    /* LD D,E */
    /* 28:590f */     ctx->d = ctx->e;
    /* LD H,E */
    /* 28:5910 */     ctx->h = ctx->e;
    /* LD H,D */
    /* 28:5911 */     ctx->h = ctx->d;
    /* LD (HL),B */
    /* 28:5912 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD (HL),C */
    /* 28:5913 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD (HL),D */
    /* 28:5914 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* ADD A,B */
    /* 28:5915 */     gb_add8(ctx, ctx->b);
    /* ADD A,C */
    /* 28:5916 */     gb_add8(ctx, ctx->c);
    /* ADD A,D */
    /* 28:5917 */     gb_add8(ctx, ctx->d);
    /* RST $00 */
    /* 28:5918 */     gb_push16(ctx, 0x5919);
    ctx->pc = 0x00;
    gb_tick(ctx, 312);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5919:
    /* RET Z */
    /* 28:5919 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x591a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_591a:
    /* RET */
    /* 28:591a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 28:591b */
