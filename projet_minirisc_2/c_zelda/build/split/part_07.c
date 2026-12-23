#include "prototypes.h"
#include "fast_wait.h"
void func_03fe(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x03fe: goto loc_03fe;
        case 0x0400: goto loc_0400;
        case 0x0401: goto loc_0401;
        case 0x0402: goto loc_0402;
        case 0x0403: goto loc_0403;
        default: break;
    }

loc_03fe:
    /* LD (HL),B */
    /* 03fe */     gb_write8(ctx, ctx->hl, ctx->b);
    /* POP BC */
    /* 03ff */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x400;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_0400:
    /* POP DE */
    /* 0400 */     ctx->de = gb_pop16(ctx);
    ctx->pc = 0x401;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0401:
    /* POP HL */
    /* 0401 */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x402;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0402:
    /* POP AF */
    /* 0402 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x403;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0403:
    /* EI */
    /* 0403 */     ctx->ime_pending = 1;
    /* RETI */
    /* 0404 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x405 in bank 0 */
    return;
}

/* Function at 0407 */
void func_0407(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x03f3: goto loc_03f3;
        case 0x03fc: goto loc_03fc;
        case 0x03fd: goto loc_03fd;
        case 0x0400: goto loc_0400;
        case 0x0401: goto loc_0401;
        case 0x0402: goto loc_0402;
        case 0x0403: goto loc_0403;
        case 0x0407: goto loc_0407;
        case 0x0409: goto loc_0409;
        case 0x040e: goto loc_040e;
        case 0x0414: goto loc_0414;
        default: break;
    }

loc_03f3:
    /* ADD A,$60 */
    /* 03f3 */     gb_add8(ctx, 0x60);
    /* LDH ($FF00+$45),A */
    /* 03f5 */     gb_write8(ctx, 0xff45, ctx->a);
    /* JR 3 */
    /* 03f7 */     gb_tick(ctx, 12);
    ctx->pc = 0x03fc; return;
loc_03fc:
    /* LD A,C */
    /* 03fc */     ctx->a = ctx->c;
    ctx->pc = 0x3fd;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_03fd:
    /* LDH ($FF00+$70),A */
    /* 03fd */     gb_write8(ctx, 0xff70, ctx->a);
    /* POP BC */
    /* 03ff */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x400;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0400:
    /* POP DE */
    /* 0400 */     ctx->de = gb_pop16(ctx);
    ctx->pc = 0x401;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0401:
    /* POP HL */
    /* 0401 */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x402;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0402:
    /* POP AF */
    /* 0402 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x403;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0403:
    /* EI */
    /* 0403 */     ctx->ime_pending = 1;
    /* RETI */
    /* 0404 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x405 in bank 0 */
    return;
loc_0407:
    /* JR Z,-22 */
    /* 0407 */     if (ctx->f_z) {
        ctx->pc = 0x3f3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x409;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0409:
    /* NOP */
    /* 0409 */     /* NOP */
    /* LD HL,$01cd */
    /* 040a */     ctx->hl = 0x01cd;
    /* LD B,(HL) */
    /* 040d */     ctx->b = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x40e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_040e:
    /* LD A,($dbaf) */
    /* 040e */     ctx->a = gb_read8(ctx, 0xdbaf);
    /* LD ($2100),A */
    /* 0411 */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x414;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_0414:
    /* POP AF */
    /* 0414 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RETI */
    /* 0415 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
    /* warning: fallthrough to unanalyzed code at 0x416 in bank 0 */
    return;
}

/* Function at 0413 */
void func_0413(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0413: goto loc_0413;
        case 0x0416: goto loc_0416;
        case 0x041c: goto loc_041c;
        case 0x0423: goto loc_0423;
        case 0x0427: goto loc_0427;
        case 0x0428: goto loc_0428;
        case 0x042b: goto loc_042b;
        case 0x0437: goto loc_0437;
        case 0x043a: goto loc_043a;
        case 0x0442: goto loc_0442;
        case 0x0447: goto loc_0447;
        case 0x045a: goto loc_045a;
        default: break;
    }

loc_0413:
    /* LD HL,$d9f1 */
    /* 0413 */     ctx->hl = 0xd9f1;
    ctx->pc = 0x416;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0416:
    /* LD A,($d6fe) */
    /* 0416 */     ctx->a = gb_read8(ctx, 0xd6fe);
    /* AND A */
    /* 0419 */     gb_and8(ctx, ctx->a);
    /* JR Z,27 */
    /* 041a */     if (ctx->f_z) {
        ctx->pc = 0x437;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x41c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_041c:
    /* LD ($ddd2),A */
    /* 041c */     gb_write8(ctx, 0xddd2, ctx->a);
    /* CP $23 */
    /* 041f */     gb_cp8(ctx, 0x23);
    /* JR Z,5 */
    /* 0421 */     if (ctx->f_z) {
        ctx->pc = 0x428;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x423;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_0423:
    /* PUSH AF */
    /* 0423 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* CALL $28c6 */
    /* 0424 */     gb_push16(ctx, 0x427);
    ctx->pc = 0x28c6;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_0427:
    /* POP AF */
    /* 0427 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x428;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0428:
    /* CALL $042d */
    /* 0428 */     gb_push16(ctx, 0x42b);
    ctx->pc = 0x42d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_042b:
    /* JR 45 */
    /* 042b */     gb_tick(ctx, 12);
    ctx->pc = 0x045a; return;
loc_0437:
    /* CALL $28c6 */
    /* 0437 */     gb_push16(ctx, 0x43a);
    ctx->pc = 0x28c6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_043a:
    /* LD A,$24 */
    /* 043a */     ctx->a = 0x24;
    /* LD ($2100),A */
    /* 043c */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $5c2c */
    /* 043f */     gb_push16(ctx, 0x442);
    ctx->pc = 0x5c2c;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_0442:
    /* LD A,$20 */
    /* 0442 */     ctx->a = 0x20;
    /* LD ($2100),A */
    /* 0444 */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x447;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0447:
    /* CALL $4577 */
    /* 0447 */     gb_push16(ctx, 0x44a);
    ctx->pc = 0x4577;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x44a in bank 0 */
    return;
loc_045a:
    /* XOR A */
    /* 045a */     gb_xor8(ctx, ctx->a);
    /* LD ($d6ff),A */
    /* 045b */     gb_write8(ctx, 0xd6ff, ctx->a);
    /* LD ($d6fe),A */
    /* 045e */     gb_write8(ctx, 0xd6fe, ctx->a);
    /* LD A,($d6fd) */
    /* 0461 */     ctx->a = gb_read8(ctx, 0xd6fd);
    /* LDH ($FF00+$40),A */
    /* 0464 */     gb_write8(ctx, 0xff40, ctx->a);
    /* RET */
    /* 0466 */     gb_ret(ctx);
    gb_tick(ctx, 80);
    return;
}

/* Function at 0418 */
void func_0418(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0418: goto loc_0418;
        case 0x041c: goto loc_041c;
        case 0x0423: goto loc_0423;
        case 0x0427: goto loc_0427;
        case 0x0428: goto loc_0428;
        case 0x042b: goto loc_042b;
        case 0x0437: goto loc_0437;
        case 0x043a: goto loc_043a;
        case 0x0442: goto loc_0442;
        case 0x0447: goto loc_0447;
        case 0x045a: goto loc_045a;
        default: break;
    }

loc_0418:
    /* SUB $a7 */
    /* 0418 */     gb_sub8(ctx, 0xa7);
    /* JR Z,27 */
    /* 041a */     if (ctx->f_z) {
        ctx->pc = 0x437;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x41c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_041c:
    /* LD ($ddd2),A */
    /* 041c */     gb_write8(ctx, 0xddd2, ctx->a);
    /* CP $23 */
    /* 041f */     gb_cp8(ctx, 0x23);
    /* JR Z,5 */
    /* 0421 */     if (ctx->f_z) {
        ctx->pc = 0x428;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x423;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_0423:
    /* PUSH AF */
    /* 0423 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* CALL $28c6 */
    /* 0424 */     gb_push16(ctx, 0x427);
    ctx->pc = 0x28c6;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_0427:
    /* POP AF */
    /* 0427 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x428;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0428:
    /* CALL $042d */
    /* 0428 */     gb_push16(ctx, 0x42b);
    ctx->pc = 0x42d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_042b:
    /* JR 45 */
    /* 042b */     gb_tick(ctx, 12);
    ctx->pc = 0x045a; return;
loc_0437:
    /* CALL $28c6 */
    /* 0437 */     gb_push16(ctx, 0x43a);
    ctx->pc = 0x28c6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_043a:
    /* LD A,$24 */
    /* 043a */     ctx->a = 0x24;
    /* LD ($2100),A */
    /* 043c */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $5c2c */
    /* 043f */     gb_push16(ctx, 0x442);
    ctx->pc = 0x5c2c;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_0442:
    /* LD A,$20 */
    /* 0442 */     ctx->a = 0x20;
    /* LD ($2100),A */
    /* 0444 */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x447;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0447:
    /* CALL $4577 */
    /* 0447 */     gb_push16(ctx, 0x44a);
    ctx->pc = 0x4577;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x44a in bank 0 */
    return;
loc_045a:
    /* XOR A */
    /* 045a */     gb_xor8(ctx, ctx->a);
    /* LD ($d6ff),A */
    /* 045b */     gb_write8(ctx, 0xd6ff, ctx->a);
    /* LD ($d6fe),A */
    /* 045e */     gb_write8(ctx, 0xd6fe, ctx->a);
    /* LD A,($d6fd) */
    /* 0461 */     ctx->a = gb_read8(ctx, 0xd6fd);
    /* LDH ($FF00+$40),A */
    /* 0464 */     gb_write8(ctx, 0xff40, ctx->a);
    /* RET */
    /* 0466 */     gb_ret(ctx);
    gb_tick(ctx, 80);
    return;
}

/* Function at 0420 */
void func_0420(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0420: goto loc_0420;
        case 0x0423: goto loc_0423;
        case 0x0427: goto loc_0427;
        case 0x0428: goto loc_0428;
        case 0x042b: goto loc_042b;
        case 0x045a: goto loc_045a;
        default: break;
    }

loc_0420:
    /* INC HL */
    /* 0420 */     ctx->hl++;
    /* JR Z,5 */
    /* 0421 */     if (ctx->f_z) {
        ctx->pc = 0x428;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x423;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_0423:
    /* PUSH AF */
    /* 0423 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* CALL $28c6 */
    /* 0424 */     gb_push16(ctx, 0x427);
    ctx->pc = 0x28c6;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_0427:
    /* POP AF */
    /* 0427 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x428;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0428:
    /* CALL $042d */
    /* 0428 */     gb_push16(ctx, 0x42b);
    ctx->pc = 0x42d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_042b:
    /* JR 45 */
    /* 042b */     gb_tick(ctx, 12);
    ctx->pc = 0x045a; return;
loc_045a:
    /* XOR A */
    /* 045a */     gb_xor8(ctx, ctx->a);
    /* LD ($d6ff),A */
    /* 045b */     gb_write8(ctx, 0xd6ff, ctx->a);
    /* LD ($d6fe),A */
    /* 045e */     gb_write8(ctx, 0xd6fe, ctx->a);
    /* LD A,($d6fd) */
    /* 0461 */     ctx->a = gb_read8(ctx, 0xd6fd);
    /* LDH ($FF00+$40),A */
    /* 0464 */     gb_write8(ctx, 0xff40, ctx->a);
    /* RET */
    /* 0466 */     gb_ret(ctx);
    gb_tick(ctx, 80);
    return;
}

/* Function at 042d */
void func_042d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x042d: goto loc_042d;
        case 0x0430: goto loc_0430;
        case 0x0436: goto loc_0436;
        default: break;
    }

loc_042d:
    /* LD E,A */
    /* 042d */     ctx->e = ctx->a;
    /* LD A,$20 */
    /* 042e */     ctx->a = 0x20;
    ctx->pc = 0x430;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0430:
    /* LD ($2100),A */
    /* 0430 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $4657 */
    /* 0433 */     gb_push16(ctx, 0x436);
    ctx->pc = 0x4657;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_0436:
    /* JP HL */
    /* 0436 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    return;
}

/* Function at 042f */
void func_042f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x041b: goto loc_041b;
        case 0x041c: goto loc_041c;
        case 0x0423: goto loc_0423;
        case 0x0427: goto loc_0427;
        case 0x0428: goto loc_0428;
        case 0x042b: goto loc_042b;
        case 0x042f: goto loc_042f;
        case 0x0431: goto loc_0431;
        case 0x0436: goto loc_0436;
        case 0x045a: goto loc_045a;
        default: break;
    }

loc_041b:
    /* DEC DE */
    /* 041b */     ctx->de--;
    ctx->pc = 0x41c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_041c:
    /* LD ($ddd2),A */
    /* 041c */     gb_write8(ctx, 0xddd2, ctx->a);
    /* CP $23 */
    /* 041f */     gb_cp8(ctx, 0x23);
    /* JR Z,5 */
    /* 0421 */     if (ctx->f_z) {
        ctx->pc = 0x428;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x423;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_0423:
    /* PUSH AF */
    /* 0423 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* CALL $28c6 */
    /* 0424 */     gb_push16(ctx, 0x427);
    ctx->pc = 0x28c6;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_0427:
    /* POP AF */
    /* 0427 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x428;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0428:
    /* CALL $042d */
    /* 0428 */     gb_push16(ctx, 0x42b);
    ctx->pc = 0x42d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_042b:
    /* JR 45 */
    /* 042b */     gb_tick(ctx, 12);
    ctx->pc = 0x045a; return;
loc_042f:
    /* JR NZ,-22 */
    /* 042f */     if (!ctx->f_z) {
        ctx->pc = 0x41b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x431;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0431:
    /* NOP */
    /* 0431 */     /* NOP */
    /* LD HL,$57cd */
    /* 0432 */     ctx->hl = 0x57cd;
    /* LD B,(HL) */
    /* 0435 */     ctx->b = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x436;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0436:
    /* JP HL */
    /* 0436 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    return;
loc_045a:
    /* XOR A */
    /* 045a */     gb_xor8(ctx, ctx->a);
    /* LD ($d6ff),A */
    /* 045b */     gb_write8(ctx, 0xd6ff, ctx->a);
    /* LD ($d6fe),A */
    /* 045e */     gb_write8(ctx, 0xd6fe, ctx->a);
    /* LD A,($d6fd) */
    /* 0461 */     ctx->a = gb_read8(ctx, 0xd6fd);
    /* LDH ($FF00+$40),A */
    /* 0464 */     gb_write8(ctx, 0xff40, ctx->a);
    /* RET */
    /* 0466 */     gb_ret(ctx);
    gb_tick(ctx, 80);
    return;
}

/* Function at 0438 */
void func_0438(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0438: goto loc_0438;
        case 0x043a: goto loc_043a;
        case 0x0442: goto loc_0442;
        case 0x0447: goto loc_0447;
        default: break;
    }

loc_0438:
    /* ADD A,$28 */
    /* 0438 */     gb_add8(ctx, 0x28);
    ctx->pc = 0x43a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_043a:
    /* LD A,$24 */
    /* 043a */     ctx->a = 0x24;
    /* LD ($2100),A */
    /* 043c */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $5c2c */
    /* 043f */     gb_push16(ctx, 0x442);
    ctx->pc = 0x5c2c;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_0442:
    /* LD A,$20 */
    /* 0442 */     ctx->a = 0x20;
    /* LD ($2100),A */
    /* 0444 */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x447;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0447:
    /* CALL $4577 */
    /* 0447 */     gb_push16(ctx, 0x44a);
    ctx->pc = 0x4577;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x44a in bank 0 */
    return;
}

/* Function at 0439 */
void func_0439(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0439: goto loc_0439;
        case 0x043b: goto loc_043b;
        case 0x0442: goto loc_0442;
        case 0x0447: goto loc_0447;
        case 0x0479: goto loc_0479;
        default: break;
    }

loc_0439:
    /* JR Z,62 */
    /* 0439 */     if (ctx->f_z) {
        ctx->pc = 0x479;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x43b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_043b:
    /* INC H */
    /* 043b */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD ($2100),A */
    /* 043c */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $5c2c */
    /* 043f */     gb_push16(ctx, 0x442);
    ctx->pc = 0x5c2c;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_0442:
    /* LD A,$20 */
    /* 0442 */     ctx->a = 0x20;
    /* LD ($2100),A */
    /* 0444 */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x447;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0447:
    /* CALL $4577 */
    /* 0447 */     gb_push16(ctx, 0x44a);
    ctx->pc = 0x4577;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x44a in bank 0 */
    return;
loc_0479:
    /* warning: fallthrough to unanalyzed code at 0x47e in bank 0 */
    return;
}

/* Function at 043e */
void func_043e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x043e: goto loc_043e;
        case 0x0442: goto loc_0442;
        case 0x0447: goto loc_0447;
        default: break;
    }

loc_043e:
    /* LD HL,$2ccd */
    /* 043e */     ctx->hl = 0x2ccd;
    /* LD E,H */
    /* 0441 */     ctx->e = ctx->h;
    ctx->pc = 0x442;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_0442:
    /* LD A,$20 */
    /* 0442 */     ctx->a = 0x20;
    /* LD ($2100),A */
    /* 0444 */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x447;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0447:
    /* CALL $4577 */
    /* 0447 */     gb_push16(ctx, 0x44a);
    ctx->pc = 0x4577;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x44a in bank 0 */
    return;
}

/* Function at 045c */
void func_045c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x045c: goto loc_045c;
        case 0x045d: goto loc_045d;
        default: break;
    }

loc_045c:
    /* RST $38 */
    /* 045c */     gb_push16(ctx, 0x45d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_045d:
    /* SUB $ea */
    /* 045d */     gb_sub8(ctx, 0xea);
    /* CP $d6 */
    /* 045f */     gb_cp8(ctx, 0xd6);
    /* LD A,($d6fd) */
    /* 0461 */     ctx->a = gb_read8(ctx, 0xd6fd);
    /* LDH ($FF00+$40),A */
    /* 0464 */     gb_write8(ctx, 0xff40, ctx->a);
    /* RET */
    /* 0466 */     gb_ret(ctx);
    gb_tick(ctx, 60);
    return;
}

/* Function at 0467 */
void func_0467(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0467: goto loc_0467;
        case 0x0469: goto loc_0469;
        case 0x047e: goto loc_047e;
        case 0x0485: goto loc_0485;
        case 0x048a: goto loc_048a;
        case 0x0490: goto loc_0490;
        case 0x0497: goto loc_0497;
        case 0x049b: goto loc_049b;
        case 0x049f: goto loc_049f;
        case 0x04a2: goto loc_04a2;
        case 0x04a9: goto loc_04a9;
        case 0x04ad: goto loc_04ad;
        case 0x04b0: goto loc_04b0;
        case 0x04b3: goto loc_04b3;
        case 0x04b7: goto loc_04b7;
        case 0x04bd: goto loc_04bd;
        case 0x04c3: goto loc_04c3;
        case 0x04c6: goto loc_04c6;
        case 0x04c9: goto loc_04c9;
        case 0x04cc: goto loc_04cc;
        case 0x04d0: goto loc_04d0;
        case 0x04d7: goto loc_04d7;
        case 0x04df: goto loc_04df;
        case 0x04e1: goto loc_04e1;
        case 0x04e7: goto loc_04e7;
        case 0x04ee: goto loc_04ee;
        case 0x04f5: goto loc_04f5;
        case 0x04f8: goto loc_04f8;
        case 0x04fa: goto loc_04fa;
        case 0x04fc: goto loc_04fc;
        case 0x04fe: goto loc_04fe;
        case 0x0501: goto loc_0501;
        case 0x0504: goto loc_0504;
        case 0x0506: goto loc_0506;
        case 0x0508: goto loc_0508;
        case 0x050b: goto loc_050b;
        case 0x050e: goto loc_050e;
        case 0x051c: goto loc_051c;
        case 0x051e: goto loc_051e;
        case 0x0525: goto loc_0525;
        case 0x0528: goto loc_0528;
        case 0x052d: goto loc_052d;
        case 0x0535: goto loc_0535;
        case 0x0538: goto loc_0538;
        case 0x053b: goto loc_053b;
        case 0x054a: goto loc_054a;
        case 0x054d: goto loc_054d;
        case 0x0566: goto loc_0566;
        case 0x0574: goto loc_0574;
        case 0x057d: goto loc_057d;
        case 0x05a8: goto loc_05a8;
        case 0x05ad: goto loc_05ad;
        default: break;
    }

loc_0467:
    /* RLCA */
    /* 0467 */     gb_rlca(ctx);
    /* ADD HL,BC */
    /* 0468 */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x469;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0469:
    /* PUSH AF */
    /* 0469 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* PUSH BC */
    /* 046a */     gb_push16(ctx, ctx->bc);
    /* PUSH DE */
    /* 046b */     gb_push16(ctx, ctx->de);
    /* PUSH HL */
    /* 046c */     gb_push16(ctx, ctx->hl);
    /* LDH A,($FF00+$70) */
    /* 046d */     ctx->a = gb_read8(ctx, 0xff70);
    /* AND $07 */
    /* 046f */     gb_and8(ctx, 0x07);
    /* LD C,A */
    /* 0471 */     ctx->c = ctx->a;
    /* XOR A */
    /* 0472 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 0473 */     gb_write8(ctx, 0xff70, ctx->a);
    /* PUSH BC */
    /* 0475 */     gb_push16(ctx, ctx->bc);
    /* DI */
    /* 0476 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD A,($db95) */
    /* 0477 */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $0d */
    /* 047a */     gb_cp8(ctx, 0x0d);
    /* JR NZ,12 */
    /* 047c */     if (!ctx->f_z) {
        ctx->pc = 0x48a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x47e;
    gb_tick(ctx, 156);
    if (ctx->stopped) return;
loc_047e:
    /* LD A,($db96) */
    /* 047e */     ctx->a = gb_read8(ctx, 0xdb96);
    /* CP $09 */
    /* 0481 */     gb_cp8(ctx, 0x09);
    /* JR C,5 */
    /* 0483 */     if (ctx->f_c) {
        ctx->pc = 0x48a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x485;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_0485:
    /* CP $12 */
    /* 0485 */     gb_cp8(ctx, 0x12);
    /* JP C,$0574 */
    /* 0487 */     if (ctx->f_c) {
        ctx->pc = 0x574;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x48a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_048a:
    /* LDH A,($FF00+$fd) */
    /* 048a */     ctx->a = gb_read8(ctx, 0xfffd);
    /* AND A */
    /* 048c */     gb_and8(ctx, ctx->a);
    /* JP NZ,$0566 */
    /* 048d */     if (!ctx->f_z) {
        ctx->pc = 0x566;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x490;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0490:
    /* LD A,($c19f) */
    /* 0490 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND $7f */
    /* 0493 */     gb_and8(ctx, 0x7f);
    /* JR Z,50 */
    /* 0495 */     if (ctx->f_z) {
        ctx->pc = 0x4c9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x497;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_0497:
    /* CP $01 */
    /* 0497 */     gb_cp8(ctx, 0x01);
    /* JR Z,46 */
    /* 0499 */     if (ctx->f_z) {
        ctx->pc = 0x4c9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x49b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_049b:
    /* CP $05 */
    /* 049b */     gb_cp8(ctx, 0x05);
    /* JR NC,10 */
    /* 049d */     if (!ctx->f_c) {
        ctx->pc = 0x4a9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x49f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_049f:
    /* CALL $23db */
    /* 049f */     gb_push16(ctx, 0x4a2);
    ctx->pc = 0x23db;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_04a2:
    /* LD HL,$c19f */
    /* 04a2 */     ctx->hl = 0xc19f;
    /* INC (HL) */
    /* 04a5 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* JP $0566 */
    /* 04a6 */     gb_tick(ctx, 16);
    ctx->pc = 0x0566; return;
loc_04a9:
    /* CP $0a */
    /* 04a9 */     gb_cp8(ctx, 0x0a);
    /* JR NZ,6 */
    /* 04ab */     if (!ctx->f_z) {
        ctx->pc = 0x4b3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4ad;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_04ad:
    /* CALL $2710 */
    /* 04ad */     gb_push16(ctx, 0x4b0);
    ctx->pc = 0x2710;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_04b0:
    /* JP $0566 */
    /* 04b0 */     gb_tick(ctx, 16);
    ctx->pc = 0x0566; return;
loc_04b3:
    /* CP $0b */
    /* 04b3 */     gb_cp8(ctx, 0x0b);
    /* JR NZ,18 */
    /* 04b5 */     if (!ctx->f_z) {
        ctx->pc = 0x4c9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4b7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_04b7:
    /* LD A,($c172) */
    /* 04b7 */     ctx->a = gb_read8(ctx, 0xc172);
    /* AND A */
    /* 04ba */     gb_and8(ctx, ctx->a);
    /* JR Z,6 */
    /* 04bb */     if (ctx->f_z) {
        ctx->pc = 0x4c3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4bd;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_04bd:
    /* DEC A */
    /* 04bd */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($c172),A */
    /* 04be */     gb_write8(ctx, 0xc172, ctx->a);
    /* JR 6 */
    /* 04c1 */     gb_tick(ctx, 12);
    ctx->pc = 0x04c9; return;
loc_04c3:
    /* CALL $2764 */
    /* 04c3 */     gb_push16(ctx, 0x4c6);
    ctx->pc = 0x2764;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_04c6:
    /* JP $0566 */
    /* 04c6 */     gb_tick(ctx, 16);
    ctx->pc = 0x0566; return;
loc_04c9:
    /* LD A,($db95) */
    /* 04c9 */     ctx->a = gb_read8(ctx, 0xdb95);
    ctx->pc = 0x4cc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_04cc:
    /* CP $0e */
    /* 04cc */     gb_cp8(ctx, 0x0e);
    /* JR C,17 */
    /* 04ce */     if (ctx->f_c) {
        ctx->pc = 0x4e1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4d0;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_04d0:
    /* LD A,($db96) */
    /* 04d0 */     ctx->a = gb_read8(ctx, 0xdb96);
    /* CP $06 */
    /* 04d3 */     gb_cp8(ctx, 0x06);
    /* JR C,81 */
    /* 04d5 */     if (ctx->f_c) {
        ctx->pc = 0x528;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4d7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_04d7:
    /* LD A,$38 */
    /* 04d7 */     ctx->a = 0x38;
    /* LD ($2100),A */
    /* 04d9 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $785a */
    /* 04dc */     gb_push16(ctx, 0x4df);
    ctx->pc = 0x785a;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_04df:
    /* JR 71 */
    /* 04df */     gb_tick(ctx, 12);
    ctx->pc = 0x0528; return;
loc_04e1:
    /* LD A,($d6fe) */
    /* 04e1 */     ctx->a = gb_read8(ctx, 0xd6fe);
    /* AND A */
    /* 04e4 */     gb_and8(ctx, ctx->a);
    /* JR NZ,127 */
    /* 04e5 */     if (!ctx->f_z) {
        ctx->pc = 0x566;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4e7;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_04e7:
    /* LDH A,($FF00+$90) */
    /* 04e7 */     ctx->a = gb_read8(ctx, 0xff90);
    /* LDH ($FF00+$e8),A */
    /* 04e9 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LD HL,$ff91 */
    /* 04eb */     ctx->hl = 0xff91;
    ctx->pc = 0x4ee;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_04ee:
    /* OR (HL) */
    /* 04ee */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c10e */
    /* 04ef */     ctx->hl = 0xc10e;
    /* OR (HL) */
    /* 04f2 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JR Z,17 */
    /* 04f3 */     if (ctx->f_z) {
        ctx->pc = 0x506;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4f5;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_04f5:
    /* CALL $05b9 */
    /* 04f5 */     gb_push16(ctx, 0x4f8);
    ctx->pc = 0x5b9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_04f8:
    /* LDH A,($FF00+$e8) */
    /* 04f8 */     ctx->a = gb_read8(ctx, 0xffe8);
    ctx->pc = 0x4fa;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_04fa:
    /* CP $08 */
    /* 04fa */     gb_cp8(ctx, 0x08);
    ctx->pc = 0x4fc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_04fc:
    /* JR NC,3 */
    /* 04fc */     if (!ctx->f_c) {
        ctx->pc = 0x501;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4fe;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_04fe:
    /* CALL $1d31 */
    /* 04fe */     gb_push16(ctx, 0x501);
    ctx->pc = 0x1d31;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_0501:
    /* CALL $ffc0 */
    /* 0501 */     gb_push16(ctx, 0x504);
    ctx->pc = 0xffc0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_0504:
    /* JR 96 */
    /* 0504 */     gb_tick(ctx, 12);
    ctx->pc = 0x0566; return;
loc_0506:
    /* LDH A,($FF00+$bb) */
    /* 0506 */     ctx->a = gb_read8(ctx, 0xffbb);
    ctx->pc = 0x508;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0508:
    /* AND A */
    /* 0508 */     gb_and8(ctx, ctx->a);
    /* JR Z,19 */
    /* 0509 */     if (ctx->f_z) {
        ctx->pc = 0x51e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x50b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_050b:
    /* DEC A */
    /* 050b */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LDH ($FF00+$bb),A */
    /* 050c */     gb_write8(ctx, 0xffbb, ctx->a);
    ctx->pc = 0x50e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_050e:
    /* LD E,A */
    /* 050e */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 050f */     ctx->d = 0x00;
    /* LD HL,$0467 */
    /* 0511 */     ctx->hl = 0x0467;
    /* ADD HL,DE */
    /* 0514 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 0515 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($d6f8),A */
    /* 0516 */     gb_write8(ctx, 0xd6f8, ctx->a);
    /* CALL $1ed9 */
    /* 0519 */     gb_push16(ctx, 0x51c);
    ctx->pc = 0x1ed9;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_051c:
    /* JR -32 */
    /* 051c */     gb_tick(ctx, 12);
    ctx->pc = 0x04fe; return;
loc_051e:
    /* LD A,($db95) */
    /* 051e */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $0d */
    /* 0521 */     gb_cp8(ctx, 0x0d);
    /* JR Z,3 */
    /* 0523 */     if (ctx->f_z) {
        ctx->pc = 0x528;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x525;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_0525:
    /* CALL $1b08 */
    /* 0525 */     gb_push16(ctx, 0x528);
    ctx->pc = 0x1b08;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_0528:
    /* LDH A,($FF00+$fe) */
    /* 0528 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 052a */     gb_and8(ctx, ctx->a);
    /* JR Z,8 */
    /* 052b */     if (ctx->f_z) {
        ctx->pc = 0x535;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x52d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_052d:
    /* LD A,$24 */
    /* 052d */     ctx->a = 0x24;
    /* LD ($2100),A */
    /* 052f */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $5c1a */
    /* 0532 */     gb_push16(ctx, 0x535);
    ctx->pc = 0x5c1a;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_0535:
    /* LD DE,$d601 */
    /* 0535 */     ctx->de = 0xd601;
    ctx->pc = 0x538;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0538:
    /* CALL $291e */
    /* 0538 */     gb_push16(ctx, 0x53b);
    ctx->pc = 0x291e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_053b:
    /* XOR A */
    /* 053b */     gb_xor8(ctx, ctx->a);
    /* LD ($d600),A */
    /* 053c */     gb_write8(ctx, 0xd600, ctx->a);
    /* LD ($d601),A */
    /* 053f */     gb_write8(ctx, 0xd601, ctx->a);
    /* LD ($dc90),A */
    /* 0542 */     gb_write8(ctx, 0xdc90, ctx->a);
    /* LD ($dc91),A */
    /* 0545 */     gb_write8(ctx, 0xdc91, ctx->a);
    /* LD A,$36 */
    /* 0548 */     ctx->a = 0x36;
    ctx->pc = 0x54a;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_054a:
    /* LD ($2100),A */
    /* 054a */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x54d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_054d:
    /* CALL $7310 */
    /* 054d */     gb_push16(ctx, 0x550);
    ctx->pc = 0x7310;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x550 in bank 0 */
    return;
loc_0566:
    /* EI */
    /* 0566 */     ctx->ime_pending = 1;
    /* POP BC */
    /* 0567 */     ctx->bc = gb_pop16(ctx);
    /* LD A,C */
    /* 0568 */     ctx->a = ctx->c;
    /* LDH ($FF00+$70),A */
    /* 0569 */     gb_write8(ctx, 0xff70, ctx->a);
    /* POP HL */
    /* 056b */     ctx->hl = gb_pop16(ctx);
    /* POP DE */
    /* 056c */     ctx->de = gb_pop16(ctx);
    /* POP BC */
    /* 056d */     ctx->bc = gb_pop16(ctx);
    /* LD A,$01 */
    /* 056e */     ctx->a = 0x01;
    /* LDH ($FF00+$d1),A */
    /* 0570 */     gb_write8(ctx, 0xffd1, ctx->a);
    /* POP AF */
    /* 0572 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RETI */
    /* 0573 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 116);
    return;
loc_0574:
    /* LD A,($dbaf) */
    /* 0574 */     ctx->a = gb_read8(ctx, 0xdbaf);
    /* PUSH AF */
    /* 0577 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LDH A,($FF00+$fd) */
    /* 0578 */     ctx->a = gb_read8(ctx, 0xfffd);
    /* AND A */
    /* 057a */     gb_and8(ctx, ctx->a);
    /* JR NZ,43 */
    /* 057b */     if (!ctx->f_z) {
        ctx->pc = 0x5a8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x57d;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_057d:
    /* CALL $ffc0 */
    /* 057d */     gb_push16(ctx, 0x580);
    ctx->pc = 0xffc0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x580 in bank 0 */
    return;
loc_05a8:
    /* LD A,$28 */
    /* 05a8 */     ctx->a = 0x28;
    /* CALL $0807 */
    /* 05aa */     gb_push16(ctx, 0x5ad);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_05ad:
    /* CALL $4616 */
    /* 05ad */     gb_push16(ctx, 0x5b0);
    ctx->pc = 0x4616;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x5b0 in bank 0 */
    return;
}

/* Function at 046e */
void func_046e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x046e: goto loc_046e;
        case 0x047e: goto loc_047e;
        case 0x0485: goto loc_0485;
        case 0x048a: goto loc_048a;
        case 0x0490: goto loc_0490;
        case 0x0497: goto loc_0497;
        case 0x049b: goto loc_049b;
        case 0x049f: goto loc_049f;
        case 0x04a2: goto loc_04a2;
        case 0x04a9: goto loc_04a9;
        case 0x04ad: goto loc_04ad;
        case 0x04b0: goto loc_04b0;
        case 0x04b3: goto loc_04b3;
        case 0x04b7: goto loc_04b7;
        case 0x04bd: goto loc_04bd;
        case 0x04c3: goto loc_04c3;
        case 0x04c6: goto loc_04c6;
        case 0x04c9: goto loc_04c9;
        case 0x04cc: goto loc_04cc;
        case 0x04d0: goto loc_04d0;
        case 0x04d7: goto loc_04d7;
        case 0x04df: goto loc_04df;
        case 0x04e1: goto loc_04e1;
        case 0x04e7: goto loc_04e7;
        case 0x04ee: goto loc_04ee;
        case 0x04f5: goto loc_04f5;
        case 0x04f8: goto loc_04f8;
        case 0x04fa: goto loc_04fa;
        case 0x04fc: goto loc_04fc;
        case 0x04fe: goto loc_04fe;
        case 0x0501: goto loc_0501;
        case 0x0504: goto loc_0504;
        case 0x0506: goto loc_0506;
        case 0x0508: goto loc_0508;
        case 0x050b: goto loc_050b;
        case 0x050e: goto loc_050e;
        case 0x051c: goto loc_051c;
        case 0x051e: goto loc_051e;
        case 0x0525: goto loc_0525;
        case 0x0528: goto loc_0528;
        case 0x052d: goto loc_052d;
        case 0x0535: goto loc_0535;
        case 0x0538: goto loc_0538;
        case 0x053b: goto loc_053b;
        case 0x054a: goto loc_054a;
        case 0x054d: goto loc_054d;
        case 0x0566: goto loc_0566;
        case 0x0574: goto loc_0574;
        case 0x057d: goto loc_057d;
        case 0x05a8: goto loc_05a8;
        case 0x05ad: goto loc_05ad;
        default: break;
    }

loc_046e:
    /* LD (HL),B */
    /* 046e */     gb_write8(ctx, ctx->hl, ctx->b);
    /* AND $07 */
    /* 046f */     gb_and8(ctx, 0x07);
    /* LD C,A */
    /* 0471 */     ctx->c = ctx->a;
    /* XOR A */
    /* 0472 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 0473 */     gb_write8(ctx, 0xff70, ctx->a);
    /* PUSH BC */
    /* 0475 */     gb_push16(ctx, ctx->bc);
    /* DI */
    /* 0476 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD A,($db95) */
    /* 0477 */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $0d */
    /* 047a */     gb_cp8(ctx, 0x0d);
    /* JR NZ,12 */
    /* 047c */     if (!ctx->f_z) {
        ctx->pc = 0x48a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x47e;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_047e:
    /* LD A,($db96) */
    /* 047e */     ctx->a = gb_read8(ctx, 0xdb96);
    /* CP $09 */
    /* 0481 */     gb_cp8(ctx, 0x09);
    /* JR C,5 */
    /* 0483 */     if (ctx->f_c) {
        ctx->pc = 0x48a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x485;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_0485:
    /* CP $12 */
    /* 0485 */     gb_cp8(ctx, 0x12);
    /* JP C,$0574 */
    /* 0487 */     if (ctx->f_c) {
        ctx->pc = 0x574;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x48a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_048a:
    /* LDH A,($FF00+$fd) */
    /* 048a */     ctx->a = gb_read8(ctx, 0xfffd);
    /* AND A */
    /* 048c */     gb_and8(ctx, ctx->a);
    /* JP NZ,$0566 */
    /* 048d */     if (!ctx->f_z) {
        ctx->pc = 0x566;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x490;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0490:
    /* LD A,($c19f) */
    /* 0490 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND $7f */
    /* 0493 */     gb_and8(ctx, 0x7f);
    /* JR Z,50 */
    /* 0495 */     if (ctx->f_z) {
        ctx->pc = 0x4c9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x497;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_0497:
    /* CP $01 */
    /* 0497 */     gb_cp8(ctx, 0x01);
    /* JR Z,46 */
    /* 0499 */     if (ctx->f_z) {
        ctx->pc = 0x4c9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x49b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_049b:
    /* CP $05 */
    /* 049b */     gb_cp8(ctx, 0x05);
    /* JR NC,10 */
    /* 049d */     if (!ctx->f_c) {
        ctx->pc = 0x4a9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x49f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_049f:
    /* CALL $23db */
    /* 049f */     gb_push16(ctx, 0x4a2);
    ctx->pc = 0x23db;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_04a2:
    /* LD HL,$c19f */
    /* 04a2 */     ctx->hl = 0xc19f;
    /* INC (HL) */
    /* 04a5 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* JP $0566 */
    /* 04a6 */     gb_tick(ctx, 16);
    ctx->pc = 0x0566; return;
loc_04a9:
    /* CP $0a */
    /* 04a9 */     gb_cp8(ctx, 0x0a);
    /* JR NZ,6 */
    /* 04ab */     if (!ctx->f_z) {
        ctx->pc = 0x4b3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4ad;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_04ad:
    /* CALL $2710 */
    /* 04ad */     gb_push16(ctx, 0x4b0);
    ctx->pc = 0x2710;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_04b0:
    /* JP $0566 */
    /* 04b0 */     gb_tick(ctx, 16);
    ctx->pc = 0x0566; return;
loc_04b3:
    /* CP $0b */
    /* 04b3 */     gb_cp8(ctx, 0x0b);
    /* JR NZ,18 */
    /* 04b5 */     if (!ctx->f_z) {
        ctx->pc = 0x4c9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4b7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_04b7:
    /* LD A,($c172) */
    /* 04b7 */     ctx->a = gb_read8(ctx, 0xc172);
    /* AND A */
    /* 04ba */     gb_and8(ctx, ctx->a);
    /* JR Z,6 */
    /* 04bb */     if (ctx->f_z) {
        ctx->pc = 0x4c3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4bd;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_04bd:
    /* DEC A */
    /* 04bd */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($c172),A */
    /* 04be */     gb_write8(ctx, 0xc172, ctx->a);
    /* JR 6 */
    /* 04c1 */     gb_tick(ctx, 12);
    ctx->pc = 0x04c9; return;
loc_04c3:
    /* CALL $2764 */
    /* 04c3 */     gb_push16(ctx, 0x4c6);
    ctx->pc = 0x2764;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_04c6:
    /* JP $0566 */
    /* 04c6 */     gb_tick(ctx, 16);
    ctx->pc = 0x0566; return;
loc_04c9:
    /* LD A,($db95) */
    /* 04c9 */     ctx->a = gb_read8(ctx, 0xdb95);
    ctx->pc = 0x4cc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_04cc:
    /* CP $0e */
    /* 04cc */     gb_cp8(ctx, 0x0e);
    /* JR C,17 */
    /* 04ce */     if (ctx->f_c) {
        ctx->pc = 0x4e1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4d0;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_04d0:
    /* LD A,($db96) */
    /* 04d0 */     ctx->a = gb_read8(ctx, 0xdb96);
    /* CP $06 */
    /* 04d3 */     gb_cp8(ctx, 0x06);
    /* JR C,81 */
    /* 04d5 */     if (ctx->f_c) {
        ctx->pc = 0x528;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4d7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_04d7:
    /* LD A,$38 */
    /* 04d7 */     ctx->a = 0x38;
    /* LD ($2100),A */
    /* 04d9 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $785a */
    /* 04dc */     gb_push16(ctx, 0x4df);
    ctx->pc = 0x785a;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_04df:
    /* JR 71 */
    /* 04df */     gb_tick(ctx, 12);
    ctx->pc = 0x0528; return;
loc_04e1:
    /* LD A,($d6fe) */
    /* 04e1 */     ctx->a = gb_read8(ctx, 0xd6fe);
    /* AND A */
    /* 04e4 */     gb_and8(ctx, ctx->a);
    /* JR NZ,127 */
    /* 04e5 */     if (!ctx->f_z) {
        ctx->pc = 0x566;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4e7;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_04e7:
    /* LDH A,($FF00+$90) */
    /* 04e7 */     ctx->a = gb_read8(ctx, 0xff90);
    /* LDH ($FF00+$e8),A */
    /* 04e9 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LD HL,$ff91 */
    /* 04eb */     ctx->hl = 0xff91;
    ctx->pc = 0x4ee;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_04ee:
    /* OR (HL) */
    /* 04ee */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c10e */
    /* 04ef */     ctx->hl = 0xc10e;
    /* OR (HL) */
    /* 04f2 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JR Z,17 */
    /* 04f3 */     if (ctx->f_z) {
        ctx->pc = 0x506;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4f5;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_04f5:
    /* CALL $05b9 */
    /* 04f5 */     gb_push16(ctx, 0x4f8);
    ctx->pc = 0x5b9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_04f8:
    /* LDH A,($FF00+$e8) */
    /* 04f8 */     ctx->a = gb_read8(ctx, 0xffe8);
    ctx->pc = 0x4fa;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_04fa:
    /* CP $08 */
    /* 04fa */     gb_cp8(ctx, 0x08);
    ctx->pc = 0x4fc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_04fc:
    /* JR NC,3 */
    /* 04fc */     if (!ctx->f_c) {
        ctx->pc = 0x501;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4fe;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_04fe:
    /* CALL $1d31 */
    /* 04fe */     gb_push16(ctx, 0x501);
    ctx->pc = 0x1d31;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_0501:
    /* CALL $ffc0 */
    /* 0501 */     gb_push16(ctx, 0x504);
    ctx->pc = 0xffc0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_0504:
    /* JR 96 */
    /* 0504 */     gb_tick(ctx, 12);
    ctx->pc = 0x0566; return;
loc_0506:
    /* LDH A,($FF00+$bb) */
    /* 0506 */     ctx->a = gb_read8(ctx, 0xffbb);
    ctx->pc = 0x508;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0508:
    /* AND A */
    /* 0508 */     gb_and8(ctx, ctx->a);
    /* JR Z,19 */
    /* 0509 */     if (ctx->f_z) {
        ctx->pc = 0x51e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x50b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_050b:
    /* DEC A */
    /* 050b */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LDH ($FF00+$bb),A */
    /* 050c */     gb_write8(ctx, 0xffbb, ctx->a);
    ctx->pc = 0x50e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_050e:
    /* LD E,A */
    /* 050e */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 050f */     ctx->d = 0x00;
    /* LD HL,$0467 */
    /* 0511 */     ctx->hl = 0x0467;
    /* ADD HL,DE */
    /* 0514 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 0515 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($d6f8),A */
    /* 0516 */     gb_write8(ctx, 0xd6f8, ctx->a);
    /* CALL $1ed9 */
    /* 0519 */     gb_push16(ctx, 0x51c);
    ctx->pc = 0x1ed9;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_051c:
    /* JR -32 */
    /* 051c */     gb_tick(ctx, 12);
    ctx->pc = 0x04fe; return;
loc_051e:
    /* LD A,($db95) */
    /* 051e */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $0d */
    /* 0521 */     gb_cp8(ctx, 0x0d);
    /* JR Z,3 */
    /* 0523 */     if (ctx->f_z) {
        ctx->pc = 0x528;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x525;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_0525:
    /* CALL $1b08 */
    /* 0525 */     gb_push16(ctx, 0x528);
    ctx->pc = 0x1b08;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_0528:
    /* LDH A,($FF00+$fe) */
    /* 0528 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 052a */     gb_and8(ctx, ctx->a);
    /* JR Z,8 */
    /* 052b */     if (ctx->f_z) {
        ctx->pc = 0x535;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x52d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_052d:
    /* LD A,$24 */
    /* 052d */     ctx->a = 0x24;
    /* LD ($2100),A */
    /* 052f */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $5c1a */
    /* 0532 */     gb_push16(ctx, 0x535);
    ctx->pc = 0x5c1a;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_0535:
    /* LD DE,$d601 */
    /* 0535 */     ctx->de = 0xd601;
    ctx->pc = 0x538;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0538:
    /* CALL $291e */
    /* 0538 */     gb_push16(ctx, 0x53b);
    ctx->pc = 0x291e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_053b:
    /* XOR A */
    /* 053b */     gb_xor8(ctx, ctx->a);
    /* LD ($d600),A */
    /* 053c */     gb_write8(ctx, 0xd600, ctx->a);
    /* LD ($d601),A */
    /* 053f */     gb_write8(ctx, 0xd601, ctx->a);
    /* LD ($dc90),A */
    /* 0542 */     gb_write8(ctx, 0xdc90, ctx->a);
    /* LD ($dc91),A */
    /* 0545 */     gb_write8(ctx, 0xdc91, ctx->a);
    /* LD A,$36 */
    /* 0548 */     ctx->a = 0x36;
    ctx->pc = 0x54a;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_054a:
    /* LD ($2100),A */
    /* 054a */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x54d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_054d:
    /* CALL $7310 */
    /* 054d */     gb_push16(ctx, 0x550);
    ctx->pc = 0x7310;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x550 in bank 0 */
    return;
loc_0566:
    /* EI */
    /* 0566 */     ctx->ime_pending = 1;
    /* POP BC */
    /* 0567 */     ctx->bc = gb_pop16(ctx);
    /* LD A,C */
    /* 0568 */     ctx->a = ctx->c;
    /* LDH ($FF00+$70),A */
    /* 0569 */     gb_write8(ctx, 0xff70, ctx->a);
    /* POP HL */
    /* 056b */     ctx->hl = gb_pop16(ctx);
    /* POP DE */
    /* 056c */     ctx->de = gb_pop16(ctx);
    /* POP BC */
    /* 056d */     ctx->bc = gb_pop16(ctx);
    /* LD A,$01 */
    /* 056e */     ctx->a = 0x01;
    /* LDH ($FF00+$d1),A */
    /* 0570 */     gb_write8(ctx, 0xffd1, ctx->a);
    /* POP AF */
    /* 0572 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RETI */
    /* 0573 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 116);
    return;
loc_0574:
    /* LD A,($dbaf) */
    /* 0574 */     ctx->a = gb_read8(ctx, 0xdbaf);
    /* PUSH AF */
    /* 0577 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LDH A,($FF00+$fd) */
    /* 0578 */     ctx->a = gb_read8(ctx, 0xfffd);
    /* AND A */
    /* 057a */     gb_and8(ctx, ctx->a);
    /* JR NZ,43 */
    /* 057b */     if (!ctx->f_z) {
        ctx->pc = 0x5a8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x57d;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_057d:
    /* CALL $ffc0 */
    /* 057d */     gb_push16(ctx, 0x580);
    ctx->pc = 0xffc0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x580 in bank 0 */
    return;
loc_05a8:
    /* LD A,$28 */
    /* 05a8 */     ctx->a = 0x28;
    /* CALL $0807 */
    /* 05aa */     gb_push16(ctx, 0x5ad);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_05ad:
    /* CALL $4616 */
    /* 05ad */     gb_push16(ctx, 0x5b0);
    ctx->pc = 0x4616;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x5b0 in bank 0 */
    return;
}

/* Function at 04:4000 */
void func_04_4000(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4000: goto loc_4000;
        case 0x4003: goto loc_4003;
        case 0x4006: goto loc_4006;
        case 0x400c: goto loc_400c;
        case 0x400f: goto loc_400f;
        default: break;
    }

loc_4000:
    /* CALL $3944 */
    /* 04:4000 */     gb_push16(ctx, 0x4003);
    ctx->pc = 0x3944;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4003:
    /* CALL $3edf */
    /* 04:4003 */     gb_push16(ctx, 0x4006);
    ctx->pc = 0x3edf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4006:
    /* LD HL,$c2b0 */
    /* 04:4006 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 04:4009 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:400a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $00 */
    /* 04:400b */     gb_push16(ctx, 0x400c);
    ctx->pc = 0x00;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_400c:
    /* LD D,$40 */
    /* 04:400c */     ctx->d = 0x40;
    /* RST $20 */
    /* 04:400e */     gb_push16(ctx, 0x400f);
    ctx->pc = 0x20;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_400f:
    /* LD B,D */
    /* 04:400f */     ctx->b = ctx->d;
    /* CCF */
    /* 04:4010 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD C,B */
    /* 04:4011 */     ctx->c = ctx->b;
    /* RETI */
    /* 04:4012 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
    /* fallthrough to function */
    func_04_4013(ctx);
    return;
}

/* Function at 04:4001 */
void func_04_4001(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4001: goto loc_4001;
        case 0x4003: goto loc_4003;
        case 0x4006: goto loc_4006;
        case 0x400c: goto loc_400c;
        case 0x400f: goto loc_400f;
        default: break;
    }

loc_4001:
    /* LD B,H */
    /* 04:4001 */     ctx->b = ctx->h;
    /* ADD HL,SP */
    /* 04:4002 */     gb_add16(ctx, ctx->sp);
    ctx->pc = 0x4003;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4003:
    /* CALL $3edf */
    /* 04:4003 */     gb_push16(ctx, 0x4006);
    ctx->pc = 0x3edf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4006:
    /* LD HL,$c2b0 */
    /* 04:4006 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 04:4009 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:400a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $00 */
    /* 04:400b */     gb_push16(ctx, 0x400c);
    ctx->pc = 0x00;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_400c:
    /* LD D,$40 */
    /* 04:400c */     ctx->d = 0x40;
    /* RST $20 */
    /* 04:400e */     gb_push16(ctx, 0x400f);
    ctx->pc = 0x20;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_400f:
    /* LD B,D */
    /* 04:400f */     ctx->b = ctx->d;
    /* CCF */
    /* 04:4010 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD C,B */
    /* 04:4011 */     ctx->c = ctx->b;
    /* RETI */
    /* 04:4012 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
    /* fallthrough to function */
    func_04_4013(ctx);
    return;
}

/* Function at 04:4013 */
void func_04_4013(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4013: goto loc_4013;
        case 0x401f: goto loc_401f;
        case 0x4024: goto loc_4024;
        case 0x4049: goto loc_4049;
        case 0x404e: goto loc_404e;
        case 0x405b: goto loc_405b;
        case 0x405e: goto loc_405e;
        case 0x406d: goto loc_406d;
        case 0x407e: goto loc_407e;
        case 0x4085: goto loc_4085;
        case 0x4088: goto loc_4088;
        case 0x4096: goto loc_4096;
        case 0x4099: goto loc_4099;
        case 0x409c: goto loc_409c;
        case 0x409e: goto loc_409e;
        default: break;
    }

loc_4013:
    /* LD C,B */
    /* 04:4013 */     ctx->c = ctx->b;
    /* LD A,$49 */
    /* 04:4014 */     ctx->a = 0x49;
    /* LD HL,$c440 */
    /* 04:4016 */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 04:4019 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:401a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $03 */
    /* 04:401b */     gb_cp8(ctx, 0x03);
    /* JR C,47 */
    /* 04:401d */     if (ctx->f_c) {
        ctx->pc = 0x404e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x401f;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_401f:
    /* LD A,$5c */
    /* 04:401f */     ctx->a = 0x5c;
    /* CALL $3b7d */
    /* 04:4021 */     gb_push16(ctx, 0x4024);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4024:
    /* LDH A,($FF00+$d7) */
    /* 04:4024 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c200 */
    /* 04:4026 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 04:4029 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:402a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 04:402b */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 04:402d */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 04:4030 */     gb_add16(ctx, ctx->de);
    /* SUB $18 */
    /* 04:4031 */     gb_sub8(ctx, 0x18);
    /* LD (HL),A */
    /* 04:4033 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2b0 */
    /* 04:4034 */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 04:4037 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$02 */
    /* 04:4038 */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD HL,$c2e0 */
    /* 04:403a */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 04:403d */     gb_add16(ctx, ctx->de);
    /* LD (HL),$27 */
    /* 04:403e */     gb_write8(ctx, ctx->hl, 0x27);
    /* LD HL,$c360 */
    /* 04:4040 */     ctx->hl = 0xc360;
    /* ADD HL,DE */
    /* 04:4043 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$08 */
    /* 04:4044 */     gb_write8(ctx, ctx->hl, 0x08);
    /* CALL $3e2b */
    /* 04:4046 */     gb_push16(ctx, 0x4049);
    ctx->pc = 0x3e2b;
    gb_tick(ctx, 208);
    if (ctx->stopped) return;
    return;
loc_4049:
    /* LD A,$29 */
    /* 04:4049 */     ctx->a = 0x29;
    /* LDH ($FF00+$f4),A */
    /* 04:404b */     gb_write8(ctx, 0xfff4, ctx->a);
    /* RET */
    /* 04:404d */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_404e:
    /* LD HL,$c360 */
    /* 04:404e */     ctx->hl = 0xc360;
    /* ADD HL,BC */
    /* 04:4051 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$20 */
    /* 04:4052 */     gb_write8(ctx, ctx->hl, 0x20);
    /* LD A,C */
    /* 04:4054 */     ctx->a = ctx->c;
    /* LD ($d002),A */
    /* 04:4055 */     gb_write8(ctx, 0xd002, ctx->a);
    /* CALL $42b3 */
    /* 04:4058 */     gb_push16(ctx, 0x405b);
    ctx->pc = 0x42b3;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_405b:
    /* CALL $7faf */
    /* 04:405b */     gb_push16(ctx, 0x405e);
    ctx->pc = 0x7faf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_405e:
    /* LD HL,$c340 */
    /* 04:405e */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 04:4061 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$81 */
    /* 04:4062 */     gb_write8(ctx, ctx->hl, 0x81);
    /* LD HL,$c350 */
    /* 04:4064 */     ctx->hl = 0xc350;
    /* ADD HL,BC */
    /* 04:4067 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$80 */
    /* 04:4068 */     gb_write8(ctx, ctx->hl, 0x80);
    /* CALL $6e03 */
    /* 04:406a */     gb_push16(ctx, 0x406d);
    ctx->pc = 0x6e03;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    return;
loc_406d:
    /* LD HL,$c320 */
    /* 04:406d */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 04:4070 */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 04:4071 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 04:4072 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 04:4073 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 04:4076 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:4077 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$e8),A */
    /* 04:4078 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* AND $80 */
    /* 04:407a */     gb_and8(ctx, 0x80);
    /* JR Z,7 */
    /* 04:407c */     if (ctx->f_z) {
        ctx->pc = 0x4085;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x407e;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_407e:
    /* XOR A */
    /* 04:407e */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 04:407f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c320 */
    /* 04:4080 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 04:4083 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 04:4084 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x4085;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4085:
    /* LDH A,($FF00+$f0) */
    /* 04:4085 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 04:4087 */     gb_push16(ctx, 0x4088);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4088:
    /* SUB B */
    /* 04:4088 */     gb_sub8(ctx, ctx->b);
    /* LD B,B */
    /* 04:4089 */     ctx->b = ctx->b;
    /* AND E */
    /* 04:408a */     gb_and8(ctx, ctx->e);
    /* LD B,B */
    /* 04:408b */     ctx->b = ctx->b;
    /* LD D,L */
    /* 04:408c */     ctx->d = ctx->l;
    /* LD B,C */
    /* 04:408d */     ctx->b = ctx->c;
    /* INC D */
    /* 04:408e */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD B,D */
    /* 04:408f */     ctx->b = ctx->d;
    /* LDH A,($FF00+$99) */
    /* 04:4090 */     ctx->a = gb_read8(ctx, 0xff99);
    /* CP $70 */
    /* 04:4092 */     gb_cp8(ctx, 0x70);
    /* JR NC,8 */
    /* 04:4094 */     if (!ctx->f_c) {
        ctx->pc = 0x409e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4096;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_4096:
    /* CALL $3b09 */
    /* 04:4096 */     gb_push16(ctx, 0x4099);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4099:
    /* CALL $0c01 */
    /* 04:4099 */     gb_push16(ctx, 0x409c);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_409c:
    /* LD (HL),$ff */
    /* 04:409c */     gb_write8(ctx, ctx->hl, 0xff);
    ctx->pc = 0x409e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_409e:
    /* RET */
    /* 04:409e */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 04:40dd */
void func_04_40dd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x40dd: goto loc_40dd;
        case 0x40f2: goto loc_40f2;
        case 0x40fe: goto loc_40fe;
        case 0x410a: goto loc_410a;
        case 0x410f: goto loc_410f;
        case 0x4118: goto loc_4118;
        case 0x411b: goto loc_411b;
        case 0x411f: goto loc_411f;
        case 0x4124: goto loc_4124;
        case 0x4144: goto loc_4144;
        default: break;
    }

loc_40dd:
    /* LDH ($FF00+$f2),A */
    /* 04:40dd */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LDH A,($FF00+$98) */
    /* 04:40df */     ctx->a = gb_read8(ctx, 0xff98);
    /* PUSH AF */
    /* 04:40e1 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,$50 */
    /* 04:40e2 */     ctx->a = 0x50;
    /* LDH ($FF00+$98),A */
    /* 04:40e4 */     gb_write8(ctx, 0xff98, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 04:40e6 */     ctx->a = gb_read8(ctx, 0xff99);
    /* PUSH AF */
    /* 04:40e8 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,$48 */
    /* 04:40e9 */     ctx->a = 0x48;
    /* LDH ($FF00+$99),A */
    /* 04:40eb */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD A,$08 */
    /* 04:40ed */     ctx->a = 0x08;
    /* CALL $3ba1 */
    /* 04:40ef */     gb_push16(ctx, 0x40f2);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 140);
    if (ctx->stopped) return;
    return;
loc_40f2:
    /* LDH A,($FF00+$ee) */
    /* 04:40f2 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LD HL,$ff98 */
    /* 04:40f4 */     ctx->hl = 0xff98;
    /* SUB (HL) */
    /* 04:40f7 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$02 */
    /* 04:40f8 */     gb_add8(ctx, 0x02);
    /* CP $04 */
    /* 04:40fa */     gb_cp8(ctx, 0x04);
    /* JR NC,17 */
    /* 04:40fc */     if (!ctx->f_c) {
        ctx->pc = 0x410f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x40fe;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_40fe:
    /* LDH A,($FF00+$ef) */
    /* 04:40fe */     ctx->a = gb_read8(ctx, 0xffef);
    /* LD HL,$ff99 */
    /* 04:4100 */     ctx->hl = 0xff99;
    /* SUB (HL) */
    /* 04:4103 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$02 */
    /* 04:4104 */     gb_add8(ctx, 0x02);
    /* CP $04 */
    /* 04:4106 */     gb_cp8(ctx, 0x04);
    /* JR NC,5 */
    /* 04:4108 */     if (!ctx->f_c) {
        ctx->pc = 0x410f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x410a;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_410a:
    /* LD HL,$c2d0 */
    /* 04:410a */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 04:410d */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 04:410e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x410f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_410f:
    /* POP AF */
    /* 04:410f */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$99),A */
    /* 04:4110 */     gb_write8(ctx, 0xff99, ctx->a);
    /* POP AF */
    /* 04:4112 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$98),A */
    /* 04:4113 */     gb_write8(ctx, 0xff98, ctx->a);
    /* CALL $6dca */
    /* 04:4115 */     gb_push16(ctx, 0x4118);
    ctx->pc = 0x6dca;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_4118:
    /* CALL $0c01 */
    /* 04:4118 */     gb_push16(ctx, 0x411b);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_411b:
    /* CP $01 */
    /* 04:411b */     gb_cp8(ctx, 0x01);
    /* JR NZ,37 */
    /* 04:411d */     if (!ctx->f_z) {
        ctx->pc = 0x4144;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x411f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_411f:
    /* LD A,$5c */
    /* 04:411f */     ctx->a = 0x5c;
    /* CALL $3b7d */
    /* 04:4121 */     gb_push16(ctx, 0x4124);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4124:
    /* LDH A,($FF00+$d7) */
    /* 04:4124 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c200 */
    /* 04:4126 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 04:4129 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:412a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 04:412b */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 04:412d */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 04:4130 */     gb_add16(ctx, ctx->de);
    /* SUB $26 */
    /* 04:4131 */     gb_sub8(ctx, 0x26);
    /* LD (HL),A */
    /* 04:4133 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2b0 */
    /* 04:4134 */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 04:4137 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$02 */
    /* 04:4138 */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD HL,$c2e0 */
    /* 04:413a */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 04:413d */     gb_add16(ctx, ctx->de);
    /* LD (HL),$47 */
    /* 04:413e */     gb_write8(ctx, ctx->hl, 0x47);
    /* LD A,$06 */
    /* 04:4140 */     ctx->a = 0x06;
    /* LDH ($FF00+$f2),A */
    /* 04:4142 */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x4144;
    gb_tick(ctx, 172);
    if (ctx->stopped) return;
loc_4144:
    /* LDH A,($FF00+$e7) */
    /* 04:4144 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 04:4146 */     gb_rra(ctx);
    /* RRA */
    /* 04:4147 */     gb_rra(ctx);
    /* RRA */
    /* 04:4148 */     gb_rra(ctx);
    /* AND $03 */
    /* 04:4149 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 04:414b */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:414c */     ctx->d = ctx->b;
    /* LD HL,$409f */
    /* 04:414d */     ctx->hl = 0x409f;
    /* ADD HL,DE */
    /* 04:4150 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:4151 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JP $3b03 */
    /* 04:4152 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 04:4155 */
void func_04_4155(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4155: goto loc_4155;
        case 0x4158: goto loc_4158;
        case 0x415a: goto loc_415a;
        case 0x415d: goto loc_415d;
        case 0x4160: goto loc_4160;
        case 0x4163: goto loc_4163;
        case 0x416b: goto loc_416b;
        case 0x416e: goto loc_416e;
        case 0x4172: goto loc_4172;
        case 0x417e: goto loc_417e;
        case 0x4187: goto loc_4187;
        case 0x418d: goto loc_418d;
        case 0x4190: goto loc_4190;
        case 0x4193: goto loc_4193;
        case 0x4197: goto loc_4197;
        case 0x419f: goto loc_419f;
        case 0x41a1: goto loc_41a1;
        case 0x41a6: goto loc_41a6;
        case 0x41a9: goto loc_41a9;
        case 0x41ac: goto loc_41ac;
        case 0x41af: goto loc_41af;
        case 0x41b2: goto loc_41b2;
        case 0x41b5: goto loc_41b5;
        case 0x41c1: goto loc_41c1;
        case 0x41cd: goto loc_41cd;
        case 0x41d0: goto loc_41d0;
        case 0x41d7: goto loc_41d7;
        case 0x41dd: goto loc_41dd;
        case 0x41df: goto loc_41df;
        case 0x41e6: goto loc_41e6;
        case 0x41ec: goto loc_41ec;
        case 0x41f2: goto loc_41f2;
        case 0x420e: goto loc_420e;
        case 0x4210: goto loc_4210;
        default: break;
    }

loc_4155:
    /* CALL $0c01 */
    /* 04:4155 */     gb_push16(ctx, 0x4158);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4158:
    /* JR Z,82 */
    /* 04:4158 */     if (ctx->f_z) {
        ctx->pc = 0x41ac;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x415a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_415a:
    /* DEC A */
    /* 04:415a */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JR NZ,6 */
    /* 04:415b */     if (!ctx->f_z) {
        ctx->pc = 0x4163;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x415d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_415d:
    /* CALL $3b09 */
    /* 04:415d */     gb_push16(ctx, 0x4160);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4160:
    /* LD (HL),$03 */
    /* 04:4160 */     gb_write8(ctx, ctx->hl, 0x03);
    /* RET */
    /* 04:4162 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_4163:
    /* LD HL,$c310 */
    /* 04:4163 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 04:4166 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:4167 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:4168 */     gb_and8(ctx, ctx->a);
    /* JR NZ,59 */
    /* 04:4169 */     if (!ctx->f_z) {
        ctx->pc = 0x41a6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x416b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_416b:
    /* CALL $0c01 */
    /* 04:416b */     gb_push16(ctx, 0x416e);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_416e:
    /* CP $28 */
    /* 04:416e */     gb_cp8(ctx, 0x28);
    /* JR C,27 */
    /* 04:4170 */     if (ctx->f_c) {
        ctx->pc = 0x418d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4172;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4172:
    /* LD HL,$c240 */
    /* 04:4172 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 04:4175 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:4176 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 04:4177 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 04:417a */     gb_add16(ctx, ctx->bc);
    /* OR (HL) */
    /* 04:417b */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JR Z,15 */
    /* 04:417c */     if (ctx->f_z) {
        ctx->pc = 0x418d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x417e;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_417e:
    /* LD HL,$c390 */
    /* 04:417e */     ctx->hl = 0xc390;
    /* ADD HL,BC */
    /* 04:4181 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:4182 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $01 */
    /* 04:4183 */     gb_and8(ctx, 0x01);
    /* JR NZ,6 */
    /* 04:4185 */     if (!ctx->f_z) {
        ctx->pc = 0x418d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4187;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4187:
    /* INC (HL) */
    /* 04:4187 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,$7f */
    /* 04:4188 */     ctx->a = 0x7f;
    /* CALL $236a */
    /* 04:418a */     gb_push16(ctx, 0x418d);
    ctx->pc = 0x236a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_418d:
    /* CALL $3d76 */
    /* 04:418d */     gb_push16(ctx, 0x4190);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4190:
    /* CALL $0c01 */
    /* 04:4190 */     gb_push16(ctx, 0x4193);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4193:
    /* CP $28 */
    /* 04:4193 */     gb_cp8(ctx, 0x28);
    /* JR NC,18 */
    /* 04:4195 */     if (!ctx->f_c) {
        ctx->pc = 0x41a9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4197;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4197:
    /* LD E,$08 */
    /* 04:4197 */     ctx->e = 0x08;
    /* LDH A,($FF00+$e7) */
    /* 04:4199 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $04 */
    /* 04:419b */     gb_and8(ctx, 0x04);
    /* JR Z,2 */
    /* 04:419d */     if (ctx->f_z) {
        ctx->pc = 0x41a1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x419f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_419f:
    /* LD E,$f8 */
    /* 04:419f */     ctx->e = 0xf8;
    ctx->pc = 0x41a1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_41a1:
    /* LD HL,$c240 */
    /* 04:41a1 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 04:41a4 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 04:41a5 */     gb_write8(ctx, ctx->hl, ctx->e);
    ctx->pc = 0x41a6;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_41a6:
    /* CALL $6dca */
    /* 04:41a6 */     gb_push16(ctx, 0x41a9);
    ctx->pc = 0x6dca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_41a9:
    /* CALL $3b1a */
    /* 04:41a9 */     gb_push16(ctx, 0x41ac);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_41ac:
    /* CALL $0c52 */
    /* 04:41ac */     gb_push16(ctx, 0x41af);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_41af:
    /* CALL $3b67 */
    /* 04:41af */     gb_push16(ctx, 0x41b2);
    ctx->pc = 0x3b67;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_41b2:
    /* CALL $7bef */
    /* 04:41b2 */     gb_push16(ctx, 0x41b5);
    ctx->pc = 0x7bef;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_41b5:
    /* LDH A,($FF00+$ee) */
    /* 04:41b5 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LD HL,$ff98 */
    /* 04:41b7 */     ctx->hl = 0xff98;
    /* SUB (HL) */
    /* 04:41ba */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$10 */
    /* 04:41bb */     gb_add8(ctx, 0x10);
    /* CP $20 */
    /* 04:41bd */     gb_cp8(ctx, 0x20);
    /* JR NC,79 */
    /* 04:41bf */     if (!ctx->f_c) {
        ctx->pc = 0x4210;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x41c1;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_41c1:
    /* LDH A,($FF00+$ec) */
    /* 04:41c1 */     ctx->a = gb_read8(ctx, 0xffec);
    /* LD HL,$ff99 */
    /* 04:41c3 */     ctx->hl = 0xff99;
    /* SUB (HL) */
    /* 04:41c6 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$10 */
    /* 04:41c7 */     gb_add8(ctx, 0x10);
    /* CP $20 */
    /* 04:41c9 */     gb_cp8(ctx, 0x20);
    /* JR NC,67 */
    /* 04:41cb */     if (!ctx->f_c) {
        ctx->pc = 0x4210;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x41cd;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_41cd:
    /* CALL $0cb2 */
    /* 04:41cd */     gb_push16(ctx, 0x41d0);
    ctx->pc = 0xcb2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_41d0:
    /* LD A,($db00) */
    /* 04:41d0 */     ctx->a = gb_read8(ctx, 0xdb00);
    /* CP $03 */
    /* 04:41d3 */     gb_cp8(ctx, 0x03);
    /* JR NZ,8 */
    /* 04:41d5 */     if (!ctx->f_z) {
        ctx->pc = 0x41df;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41d7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_41d7:
    /* LDH A,($FF00+$cb) */
    /* 04:41d7 */     ctx->a = gb_read8(ctx, 0xffcb);
    /* AND $20 */
    /* 04:41d9 */     gb_and8(ctx, 0x20);
    /* JR NZ,15 */
    /* 04:41db */     if (!ctx->f_z) {
        ctx->pc = 0x41ec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41dd;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_41dd:
    /* JR 49 */
    /* 04:41dd */     gb_tick(ctx, 12);
    ctx->pc = 0x4210; return;
loc_41df:
    /* LD A,($db01) */
    /* 04:41df */     ctx->a = gb_read8(ctx, 0xdb01);
    /* CP $03 */
    /* 04:41e2 */     gb_cp8(ctx, 0x03);
    /* JR NZ,42 */
    /* 04:41e4 */     if (!ctx->f_z) {
        ctx->pc = 0x4210;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41e6;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_41e6:
    /* LDH A,($FF00+$cb) */
    /* 04:41e6 */     ctx->a = gb_read8(ctx, 0xffcb);
    /* AND $10 */
    /* 04:41e8 */     gb_and8(ctx, 0x10);
    /* JR Z,36 */
    /* 04:41ea */     if (ctx->f_z) {
        ctx->pc = 0x4210;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x41ec;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_41ec:
    /* LD A,($c3cf) */
    /* 04:41ec */     ctx->a = gb_read8(ctx, 0xc3cf);
    /* AND A */
    /* 04:41ef */     gb_and8(ctx, ctx->a);
    /* JR NZ,30 */
    /* 04:41f0 */     if (!ctx->f_z) {
        ctx->pc = 0x4210;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41f2;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_41f2:
    /* INC A */
    /* 04:41f2 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($c3cf),A */
    /* 04:41f3 */     gb_write8(ctx, 0xc3cf, ctx->a);
    /* LD HL,$c280 */
    /* 04:41f6 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 04:41f9 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$07 */
    /* 04:41fa */     gb_write8(ctx, ctx->hl, 0x07);
    /* LD HL,$c490 */
    /* 04:41fc */     ctx->hl = 0xc490;
    /* ADD HL,BC */
    /* 04:41ff */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 04:4200 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LDH A,($FF00+$9e) */
    /* 04:4201 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD ($c15d),A */
    /* 04:4203 */     gb_write8(ctx, 0xc15d, ctx->a);
    /* LD HL,$fff3 */
    /* 04:4206 */     ctx->hl = 0xfff3;
    /* LD (HL),$02 */
    /* 04:4209 */     gb_write8(ctx, ctx->hl, 0x02);
    /* CALL $0c01 */
    /* 04:420b */     gb_push16(ctx, 0x420e);
    ctx->pc = 0xc01;
    gb_tick(ctx, 156);
    if (ctx->stopped) return;
    return;
loc_420e:
    /* LD (HL),$08 */
    /* 04:420e */     gb_write8(ctx, ctx->hl, 0x08);
    ctx->pc = 0x4210;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4210:
    /* XOR A */
    /* 04:4210 */     gb_xor8(ctx, ctx->a);
    /* JP $3b03 */
    /* 04:4211 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 04:4214 */
void func_04_4214(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4144: goto loc_4144;
        case 0x4214: goto loc_4214;
        case 0x421c: goto loc_421c;
        case 0x4220: goto loc_4220;
        case 0x422d: goto loc_422d;
        case 0x4242: goto loc_4242;
        case 0x4245: goto loc_4245;
        case 0x4248: goto loc_4248;
        case 0x425d: goto loc_425d;
        case 0x4269: goto loc_4269;
        case 0x4278: goto loc_4278;
        case 0x427b: goto loc_427b;
        case 0x427e: goto loc_427e;
        default: break;
    }

loc_4144:
    /* LDH A,($FF00+$e7) */
    /* 04:4144 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 04:4146 */     gb_rra(ctx);
    /* RRA */
    /* 04:4147 */     gb_rra(ctx);
    /* RRA */
    /* 04:4148 */     gb_rra(ctx);
    /* AND $03 */
    /* 04:4149 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 04:414b */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:414c */     ctx->d = ctx->b;
    /* LD HL,$409f */
    /* 04:414d */     ctx->hl = 0x409f;
    /* ADD HL,DE */
    /* 04:4150 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:4151 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JP $3b03 */
    /* 04:4152 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_4214:
    /* LD HL,$c420 */
    /* 04:4214 */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 04:4217 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:4218 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:4219 */     gb_and8(ctx, ctx->a);
    /* JR Z,41 */
    /* 04:421a */     if (ctx->f_z) {
        ctx->pc = 0x4245;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x421c;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_421c:
    /* LD (HL),B */
    /* 04:421c */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $3b09 */
    /* 04:421d */     gb_push16(ctx, 0x4220);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4220:
    /* LD (HL),$02 */
    /* 04:4220 */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD HL,$c320 */
    /* 04:4222 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 04:4225 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$20 */
    /* 04:4226 */     gb_write8(ctx, ctx->hl, 0x20);
    /* LD A,$08 */
    /* 04:4228 */     ctx->a = 0x08;
    /* CALL $3bac */
    /* 04:422a */     gb_push16(ctx, 0x422d);
    ctx->pc = 0x3bac;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_422d:
    /* LDH A,($FF00+$d7) */
    /* 04:422d */     ctx->a = gb_read8(ctx, 0xffd7);
    /* CPL */
    /* 04:422f */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 04:4230 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD HL,$c250 */
    /* 04:4231 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 04:4234 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 04:4235 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 04:4236 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* CPL */
    /* 04:4238 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 04:4239 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD HL,$c240 */
    /* 04:423a */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 04:423d */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 04:423e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $0c01 */
    /* 04:423f */     gb_push16(ctx, 0x4242);
    ctx->pc = 0xc01;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
    return;
loc_4242:
    /* LD (HL),$c0 */
    /* 04:4242 */     gb_write8(ctx, ctx->hl, 0xc0);
    /* RET */
    /* 04:4244 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_4245:
    /* CALL $6d80 */
    /* 04:4245 */     gb_push16(ctx, 0x4248);
    ctx->pc = 0x6d80;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4248:
    /* LD HL,$c340 */
    /* 04:4248 */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 04:424b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$01 */
    /* 04:424c */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c350 */
    /* 04:424e */     ctx->hl = 0xc350;
    /* ADD HL,BC */
    /* 04:4251 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$00 */
    /* 04:4252 */     gb_write8(ctx, ctx->hl, 0x00);
    /* LD HL,$c430 */
    /* 04:4254 */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 04:4257 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$00 */
    /* 04:4258 */     gb_write8(ctx, ctx->hl, 0x00);
    /* CALL $3b30 */
    /* 04:425a */     gb_push16(ctx, 0x425d);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
    return;
loc_425d:
    /* LD HL,$c430 */
    /* 04:425d */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 04:4260 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$d0 */
    /* 04:4261 */     gb_write8(ctx, ctx->hl, 0xd0);
    /* LDH A,($FF00+$e8) */
    /* 04:4263 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* AND $80 */
    /* 04:4265 */     gb_and8(ctx, 0x80);
    /* JR Z,15 */
    /* 04:4267 */     if (ctx->f_z) {
        ctx->pc = 0x4278;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4269;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_4269:
    /* LD HL,$c320 */
    /* 04:4269 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 04:426c */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$10 */
    /* 04:426d */     gb_write8(ctx, ctx->hl, 0x10);
    /* LD A,$20 */
    /* 04:426f */     ctx->a = 0x20;
    /* LDH ($FF00+$f2),A */
    /* 04:4271 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD A,$0c */
    /* 04:4273 */     ctx->a = 0x0c;
    /* CALL $3ba1 */
    /* 04:4275 */     gb_push16(ctx, 0x4278);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_4278:
    /* CALL $6dca */
    /* 04:4278 */     gb_push16(ctx, 0x427b);
    ctx->pc = 0x6dca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_427b:
    /* CALL $3b1a */
    /* 04:427b */     gb_push16(ctx, 0x427e);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_427e:
    /* JP $4144 */
    /* 04:427e */     gb_tick(ctx, 16);
    ctx->pc = 0x4144; return;
}

/* Function at 04:428b */
void func_04_428b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x428b: goto loc_428b;
        case 0x42b3: goto loc_42b3;
        case 0x42c9: goto loc_42c9;
        case 0x42ce: goto loc_42ce;
        case 0x42d5: goto loc_42d5;
        case 0x42e4: goto loc_42e4;
        default: break;
    }

loc_428b:
    /* LD A,B */
    /* 04:428b */     ctx->a = ctx->b;
    /* LD B,$00 */
    /* 04:428c */     ctx->b = 0x00;
    /* LD ($2678),SP */
    /* 04:428e */     gb_write16(ctx, 0x2678, ctx->sp);
    /* LDH A,($FF00+$00) */
    /* 04:4291 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LD A,D */
    /* 04:4293 */     ctx->a = ctx->d;
    /* LD B,$f0 */
    /* 04:4294 */     ctx->b = 0xf0;
    /* LD ($067c),SP */
    /* 04:4296 */     gb_write16(ctx, 0x067c, ctx->sp);
    /* NOP */
    /* 04:4299 */     /* NOP */
    /* NOP */
    /* 04:429a */     /* NOP */
    /* LD A,(HL) */
    /* 04:429b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD B,$00 */
    /* 04:429c */     ctx->b = 0x00;
    /* LD ($267e),SP */
    /* 04:429e */     gb_write16(ctx, 0x267e, ctx->sp);
    /* LDH A,($FF00+$00) */
    /* 04:42a1 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LD A,H */
    /* 04:42a3 */     ctx->a = ctx->h;
    /* LD H,$f0 */
    /* 04:42a4 */     ctx->h = 0xf0;
    /* LD ($267a),SP */
    /* 04:42a6 */     gb_write16(ctx, 0x267a, ctx->sp);
    /* NOP */
    /* 04:42a9 */     /* NOP */
    /* NOP */
    /* 04:42aa */     /* NOP */
    /* LD A,(HL) */
    /* 04:42ab */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD B,$00 */
    /* 04:42ac */     ctx->b = 0x00;
    /* LD ($267e),SP */
    /* 04:42ae */     gb_write16(ctx, 0x267e, ctx->sp);
    /* LD H,$00 */
    /* 04:42b1 */     ctx->h = 0x00;
    ctx->pc = 0x42b3;
    gb_tick(ctx, 216);
    if (ctx->stopped) return;
loc_42b3:
    /* LD HL,$c3b0 */
    /* 04:42b3 */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 04:42b6 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:42b7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RLA */
    /* 04:42b8 */     gb_rla(ctx);
    /* RLA */
    /* 04:42b9 */     gb_rla(ctx);
    /* RLA */
    /* 04:42ba */     gb_rla(ctx);
    /* RLA */
    /* 04:42bb */     gb_rla(ctx);
    /* AND $f0 */
    /* 04:42bc */     gb_and8(ctx, 0xf0);
    /* LD E,A */
    /* 04:42be */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:42bf */     ctx->d = ctx->b;
    /* LD HL,$4281 */
    /* 04:42c0 */     ctx->hl = 0x4281;
    /* ADD HL,DE */
    /* 04:42c3 */     gb_add16(ctx, ctx->de);
    /* LD C,$04 */
    /* 04:42c4 */     ctx->c = 0x04;
    /* CALL $3cdd */
    /* 04:42c6 */     gb_push16(ctx, 0x42c9);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
    return;
loc_42c9:
    /* LD A,$04 */
    /* 04:42c9 */     ctx->a = 0x04;
    /* CALL $3d97 */
    /* 04:42cb */     gb_push16(ctx, 0x42ce);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_42ce:
    /* LD HL,$c310 */
    /* 04:42ce */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 04:42d1 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:42d2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:42d3 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 04:42d4 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x42d5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_42d5:
    /* LDH A,($FF00+$ef) */
    /* 04:42d5 */     ctx->a = gb_read8(ctx, 0xffef);
    /* ADD A,$0a */
    /* 04:42d7 */     gb_add8(ctx, 0x0a);
    /* LDH ($FF00+$ec),A */
    /* 04:42d9 */     gb_write8(ctx, 0xffec, ctx->a);
    /* XOR A */
    /* 04:42db */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$f1),A */
    /* 04:42dc */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$42b1 */
    /* 04:42de */     ctx->de = 0x42b1;
    /* CALL $3c6e */
    /* 04:42e1 */     gb_push16(ctx, 0x42e4);
    ctx->pc = 0x3c6e;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_42e4:
    /* JP $3d81 */
    /* 04:42e4 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d81; return;
}

/* Function at 04:42e7 */
void func_04_42e7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x42e7: goto loc_42e7;
        case 0x42ea: goto loc_42ea;
        case 0x42f0: goto loc_42f0;
        case 0x42fa: goto loc_42fa;
        case 0x4303: goto loc_4303;
        case 0x431a: goto loc_431a;
        case 0x431d: goto loc_431d;
        case 0x4333: goto loc_4333;
        case 0x4336: goto loc_4336;
        case 0x4339: goto loc_4339;
        default: break;
    }

loc_42e7:
    /* CALL $46f9 */
    /* 04:42e7 */     gb_push16(ctx, 0x42ea);
    ctx->pc = 0x46f9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_42ea:
    /* LDH A,($FF00+$ea) */
    /* 04:42ea */     ctx->a = gb_read8(ctx, 0xffea);
    /* CP $05 */
    /* 04:42ec */     gb_cp8(ctx, 0x05);
    /* JR Z,42 */
    /* 04:42ee */     if (ctx->f_z) {
        ctx->pc = 0x431a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x42f0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_42f0:
    /* LD HL,$c420 */
    /* 04:42f0 */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 04:42f3 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$e7) */
    /* 04:42f4 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* LD (HL),A */
    /* 04:42f6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$f0) */
    /* 04:42f7 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 04:42f9 */     gb_push16(ctx, 0x42fa);
    ctx->pc = 0x00;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_42fa:
    /* NOP */
    /* 04:42fa */     /* NOP */
    /* LD B,E */
    /* 04:42fb */     ctx->b = ctx->e;
    /* LD ($1143),SP */
    /* 04:42fc */     gb_write16(ctx, 0x1143, ctx->sp);
    /* LD B,E */
    /* 04:42ff */     ctx->b = ctx->e;
    /* CALL $0c01 */
    /* 04:4300 */     gb_push16(ctx, 0x4303);
    ctx->pc = 0xc01;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4303:
    /* LD (HL),$40 */
    /* 04:4303 */     gb_write8(ctx, ctx->hl, 0x40);
    /* JP $3b09 */
    /* 04:4305 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_431a:
    /* CALL $7faf */
    /* 04:431a */     gb_push16(ctx, 0x431d);
    ctx->pc = 0x7faf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_431d:
    /* LD HL,$c240 */
    /* 04:431d */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 04:4320 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:4321 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($d000),A */
    /* 04:4322 */     gb_write8(ctx, 0xd000, ctx->a);
    /* LD HL,$c250 */
    /* 04:4325 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 04:4328 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:4329 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($d001),A */
    /* 04:432a */     gb_write8(ctx, 0xd001, ctx->a);
    /* LDH A,($FF00+$f0) */
    /* 04:432d */     ctx->a = gb_read8(ctx, 0xfff0);
    /* CP $05 */
    /* 04:432f */     gb_cp8(ctx, 0x05);
    /* JR Z,3 */
    /* 04:4331 */     if (ctx->f_z) {
        ctx->pc = 0x4336;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4333;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_4333:
    /* CALL $3b3b */
    /* 04:4333 */     gb_push16(ctx, 0x4336);
    ctx->pc = 0x3b3b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4336:
    /* LDH A,($FF00+$f0) */
    /* 04:4336 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 04:4338 */     gb_push16(ctx, 0x4339);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4339:
    /* LD B,L */
    /* 04:4339 */     ctx->b = ctx->l;
    /* LD B,E */
    /* 04:433a */     ctx->b = ctx->e;
    /* ADD A,B */
    /* 04:433b */     gb_add8(ctx, ctx->b);
    /* LD B,E */
    /* 04:433c */     ctx->b = ctx->e;
    /* SBC A,A */
    /* 04:433d */     gb_sbc8(ctx, ctx->a);
    /* LD B,H */
    /* 04:433e */     ctx->b = ctx->h;
    /* JP HL */
    /* 04:433f */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
}

/* Function at 04:4308 */
void func_04_4308(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4308: goto loc_4308;
        case 0x430b: goto loc_430b;
        case 0x430c: goto loc_430c;
        default: break;
    }

loc_4308:
    /* CALL $0c01 */
    /* 04:4308 */     gb_push16(ctx, 0x430b);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_430b:
    /* RET NZ */
    /* 04:430b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x430c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_430c:
    /* LD (HL),$a0 */
    /* 04:430c */     gb_write8(ctx, ctx->hl, 0xa0);
    /* JP $3b09 */
    /* 04:430e */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 04:4312 */
void func_04_4312(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4312: goto loc_4312;
        case 0x50ef: goto loc_50ef;
        case 0x50f2: goto loc_50f2;
        case 0x50f5: goto loc_50f5;
        case 0x5102: goto loc_5102;
        case 0x5a05: goto loc_5a05;
        case 0x5a08: goto loc_5a08;
        case 0x5a15: goto loc_5a15;
        default: break;
    }

loc_4312:
    /* LD BC,$ca0c */
    /* 04:4312 */     ctx->bc = 0xca0c;
    /* LD D,C */
    /* 04:4315 */     ctx->d = ctx->c;
    /* LD D,A */
    /* 04:4316 */     ctx->d = ctx->a;
    /* JP $50ef */
    /* 04:4317 */     gb_tick(ctx, 16);
    ctx->pc = 0x50ef; return;
loc_50ef:
    /* AND $07 */
    /* 04:50ef */     gb_and8(ctx, 0x07);
    /* RET NZ */
    /* 04:50f1 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x50f2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_50f2:
    /* CALL $2804 */
    /* 04:50f2 */     gb_push16(ctx, 0x50f5);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_50f5:
    /* AND $1f */
    /* 04:50f5 */     gb_and8(ctx, 0x1f);
    /* SUB $10 */
    /* 04:50f7 */     gb_sub8(ctx, 0x10);
    /* LD E,A */
    /* 04:50f9 */     ctx->e = ctx->a;
    /* LD HL,$ffee */
    /* 04:50fa */     ctx->hl = 0xffee;
    /* ADD A,(HL) */
    /* 04:50fd */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 04:50fe */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $2804 */
    /* 04:50ff */     gb_push16(ctx, 0x5102);
    ctx->pc = 0x2804;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_5102:
    /* AND $1f */
    /* 04:5102 */     gb_and8(ctx, 0x1f);
    /* SUB $10 */
    /* 04:5104 */     gb_sub8(ctx, 0x10);
    /* LD E,A */
    /* 04:5106 */     ctx->e = ctx->a;
    /* LD HL,$ffec */
    /* 04:5107 */     ctx->hl = 0xffec;
    /* ADD A,(HL) */
    /* 04:510a */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 04:510b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $5a05 */
    /* 04:510c */     gb_tick(ctx, 16);
    ctx->pc = 0x5a05; return;
loc_5a05:
    /* CALL $7fb5 */
    /* 04:5a05 */     gb_push16(ctx, 0x5a08);
    ctx->pc = 0x7fb5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5a08:
    /* LDH A,($FF00+$ee) */
    /* 04:5a08 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$d7),A */
    /* 04:5a0a */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 04:5a0c */     ctx->a = gb_read8(ctx, 0xffec);
    /* LDH ($FF00+$d8),A */
    /* 04:5a0e */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$02 */
    /* 04:5a10 */     ctx->a = 0x02;
    /* CALL $0cc3 */
    /* 04:5a12 */     gb_push16(ctx, 0x5a15);
    ctx->pc = 0xcc3;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_5a15:
    /* LD A,$13 */
    /* 04:5a15 */     ctx->a = 0x13;
    /* LDH ($FF00+$f4),A */
    /* 04:5a17 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* RET */
    /* 04:5a19 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 04:4340 */
void func_04_4340(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4340: goto loc_4340;
        case 0x4348: goto loc_4348;
        case 0x4349: goto loc_4349;
        case 0x434c: goto loc_434c;
        case 0x434f: goto loc_434f;
        case 0x4360: goto loc_4360;
        case 0x4363: goto loc_4363;
        case 0x436d: goto loc_436d;
        default: break;
    }

loc_4340:
    /* LD B,H */
    /* 04:4340 */     ctx->b = ctx->h;
    /* RLA */
    /* 04:4341 */     gb_rla(ctx);
    /* LD B,L */
    /* 04:4342 */     ctx->b = ctx->l;
    /* LD (HL),L */
    /* 04:4343 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* LD B,L */
    /* 04:4344 */     ctx->b = ctx->l;
    /* CALL $0c01 */
    /* 04:4345 */     gb_push16(ctx, 0x4348);
    ctx->pc = 0xc01;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_4348:
    /* RET NZ */
    /* 04:4348 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4349;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4349:
    /* CALL $3b09 */
    /* 04:4349 */     gb_push16(ctx, 0x434c);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_434c:
    /* CALL $0bfc */
    /* 04:434c */     gb_push16(ctx, 0x434f);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_434f:
    /* LD (HL),$ff */
    /* 04:434f */     gb_write8(ctx, ctx->hl, 0xff);
    /* LD A,($d002) */
    /* 04:4351 */     ctx->a = gb_read8(ctx, 0xd002);
    /* LD E,A */
    /* 04:4354 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:4355 */     ctx->d = ctx->b;
    /* LD HL,$c280 */
    /* 04:4356 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 04:4359 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:435a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:435b */     gb_and8(ctx, ctx->a);
    /* LD A,$52 */
    /* 04:435c */     ctx->a = 0x52;
    /* JR NZ,13 */
    /* 04:435e */     if (!ctx->f_z) {
        ctx->pc = 0x436d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4360;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_4360:
    /* CALL $3b09 */
    /* 04:4360 */     gb_push16(ctx, 0x4363);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4363:
    /* LD (HL),$04 */
    /* 04:4363 */     gb_write8(ctx, ctx->hl, 0x04);
    /* LD HL,$c360 */
    /* 04:4365 */     ctx->hl = 0xc360;
    /* ADD HL,BC */
    /* 04:4368 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$08 */
    /* 04:4369 */     gb_write8(ctx, ctx->hl, 0x08);
    /* LD A,$53 */
    /* 04:436b */     ctx->a = 0x53;
    ctx->pc = 0x436d;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_436d:
    /* JP $237c */
    /* 04:436d */     gb_tick(ctx, 16);
    ctx->pc = 0x237c; return;
}

/* Function at 04:4373 */
void func_04_4373(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4373: goto loc_4373;
        case 0x4375: goto loc_4375;
        case 0x4377: goto loc_4377;
        case 0x4379: goto loc_4379;
        case 0x437a: goto loc_437a;
        case 0x4384: goto loc_4384;
        case 0x439d: goto loc_439d;
        case 0x43a6: goto loc_43a6;
        case 0x43af: goto loc_43af;
        case 0x43b7: goto loc_43b7;
        case 0x43bd: goto loc_43bd;
        case 0x43d5: goto loc_43d5;
        case 0x43dd: goto loc_43dd;
        case 0x43e8: goto loc_43e8;
        case 0x43eb: goto loc_43eb;
        case 0x43ed: goto loc_43ed;
        case 0x43f8: goto loc_43f8;
        case 0x43fb: goto loc_43fb;
        case 0x43ff: goto loc_43ff;
        case 0x440c: goto loc_440c;
        case 0x440e: goto loc_440e;
        case 0x4429: goto loc_4429;
        case 0x4438: goto loc_4438;
        case 0x443b: goto loc_443b;
        case 0x443d: goto loc_443d;
        case 0x4444: goto loc_4444;
        case 0x4446: goto loc_4446;
        case 0x447c: goto loc_447c;
        case 0x4487: goto loc_4487;
        case 0x448e: goto loc_448e;
        case 0x4499: goto loc_4499;
        case 0x449a: goto loc_449a;
        case 0x5e09: goto loc_5e09;
        case 0x5e17: goto loc_5e17;
        case 0x5e1a: goto loc_5e1a;
        case 0x5e22: goto loc_5e22;
        case 0x5e25: goto loc_5e25;
        case 0x5e28: goto loc_5e28;
        case 0x5e2b: goto loc_5e2b;
        case 0x5e34: goto loc_5e34;
        case 0x5e3f: goto loc_5e3f;
        case 0x5e42: goto loc_5e42;
        case 0x5e46: goto loc_5e46;
        case 0x5e49: goto loc_5e49;
        case 0x5e4a: goto loc_5e4a;
        case 0x5e4c: goto loc_5e4c;
        case 0x5e4f: goto loc_5e4f;
        case 0x5e55: goto loc_5e55;
        case 0x5e58: goto loc_5e58;
        case 0x5e5e: goto loc_5e5e;
        case 0x5e66: goto loc_5e66;
        case 0x5e69: goto loc_5e69;
        case 0x5e6e: goto loc_5e6e;
        case 0x5e72: goto loc_5e72;
        default: break;
    }

loc_4373:
    /* JR NZ,40 */
    /* 04:4373 */     if (!ctx->f_z) {
        ctx->pc = 0x439d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4375;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4375:
    /* JR NC,56 */
    /* 04:4375 */     if (!ctx->f_c) {
        ctx->pc = 0x43af;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4377;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4377:
    /* LD B,B */
    /* 04:4377 */     ctx->b = ctx->b;
    /* RST $38 */
    /* 04:4378 */     gb_push16(ctx, 0x4379);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4379:
    /* RST $38 */
    /* 04:4379 */     gb_push16(ctx, 0x437a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_437a:
    /* LD H,B */
    /* 04:437a */     ctx->h = ctx->b;
    /* LD B,B */
    /* 04:437b */     ctx->b = ctx->b;
    /* LD BC,$08ff */
    /* 04:437c */     ctx->bc = 0x08ff;
    /* LD HL,SP+-51 */
    /* 04:437f */     gb_ld_hl_sp_n(ctx, -51);
    /* JP Z,$216d */
    /* 04:4381 */     if (ctx->f_z) {
        ctx->pc = 0x216d;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4384;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4384:
    /* ADD A,B */
    /* 04:4384 */     gb_add8(ctx, ctx->b);
    /* JP $5e09 */
    /* 04:4385 */     gb_tick(ctx, 16);
    ctx->pc = 0x5e09; return;
loc_439d:
    /* LD B,E */
    /* 04:439d */     ctx->b = ctx->e;
    /* ADD HL,DE */
    /* 04:439e */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:439f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 04:43a0 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 04:43a3 */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 04:43a4 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 04:43a5 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x43a6;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_43a6:
    /* LD HL,$437a */
    /* 04:43a6 */     ctx->hl = 0x437a;
    /* ADD HL,DE */
    /* 04:43a9 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ee) */
    /* 04:43aa */     ctx->a = gb_read8(ctx, 0xffee);
    /* CP (HL) */
    /* 04:43ac */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,8 */
    /* 04:43ad */     if (!ctx->f_z) {
        ctx->pc = 0x43b7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43af;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_43af:
    /* LD HL,$c380 */
    /* 04:43af */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 04:43b2 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:43b3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $01 */
    /* 04:43b4 */     gb_xor8(ctx, 0x01);
    /* LD (HL),A */
    /* 04:43b6 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x43b7;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_43b7:
    /* LDH A,($FF00+$e7) */
    /* 04:43b7 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $01 */
    /* 04:43b9 */     gb_and8(ctx, 0x01);
    /* JR NZ,32 */
    /* 04:43bb */     if (!ctx->f_z) {
        ctx->pc = 0x43dd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43bd;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_43bd:
    /* LD HL,$c2c0 */
    /* 04:43bd */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 04:43c0 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 04:43c1 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 04:43c2 */     ctx->d = ctx->b;
    /* LD HL,$437c */
    /* 04:43c3 */     ctx->hl = 0x437c;
    /* ADD HL,DE */
    /* 04:43c6 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:43c7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 04:43c8 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 04:43cb */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 04:43cc */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 04:43cd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$437e */
    /* 04:43ce */     ctx->hl = 0x437e;
    /* ADD HL,DE */
    /* 04:43d1 */     gb_add16(ctx, ctx->de);
    /* CP (HL) */
    /* 04:43d2 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,8 */
    /* 04:43d3 */     if (!ctx->f_z) {
        ctx->pc = 0x43dd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43d5;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
loc_43d5:
    /* LD HL,$c2c0 */
    /* 04:43d5 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 04:43d8 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:43d9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $01 */
    /* 04:43da */     gb_xor8(ctx, 0x01);
    /* LD (HL),A */
    /* 04:43dc */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x43dd;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_43dd:
    /* LDH A,($FF00+$e7) */
    /* 04:43dd */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 04:43df */     gb_rra(ctx);
    /* RRA */
    /* 04:43e0 */     gb_rra(ctx);
    /* RRA */
    /* 04:43e1 */     gb_rra(ctx);
    /* RRA */
    /* 04:43e2 */     gb_rra(ctx);
    /* AND $01 */
    /* 04:43e3 */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 04:43e5 */     gb_push16(ctx, 0x43e8);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_43e8:
    /* CALL $0c01 */
    /* 04:43e8 */     gb_push16(ctx, 0x43eb);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_43eb:
    /* JR NZ,75 */
    /* 04:43eb */     if (!ctx->f_z) {
        ctx->pc = 0x4438;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43ed;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_43ed:
    /* PUSH HL */
    /* 04:43ed */     gb_push16(ctx, ctx->hl);
    /* LD HL,$c3d0 */
    /* 04:43ee */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 04:43f1 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:43f2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 04:43f3 */     ctx->e = ctx->a;
    /* CP $08 */
    /* 04:43f4 */     gb_cp8(ctx, 0x08);
    /* JR C,7 */
    /* 04:43f6 */     if (ctx->f_c) {
        ctx->pc = 0x43ff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x43f8;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_43f8:
    /* CALL $3b09 */
    /* 04:43f8 */     gb_push16(ctx, 0x43fb);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_43fb:
    /* POP HL */
    /* 04:43fb */     ctx->hl = gb_pop16(ctx);
    /* LD (HL),$30 */
    /* 04:43fc */     gb_write8(ctx, ctx->hl, 0x30);
    /* RET */
    /* 04:43fe */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_43ff:
    /* LD D,B */
    /* 04:43ff */     ctx->d = ctx->b;
    /* LD HL,$4370 */
    /* 04:4400 */     ctx->hl = 0x4370;
    /* ADD HL,DE */
    /* 04:4403 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:4404 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* POP HL */
    /* 04:4405 */     ctx->hl = gb_pop16(ctx);
    /* LD (HL),A */
    /* 04:4406 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$5c */
    /* 04:4407 */     ctx->a = 0x5c;
    /* CALL $3b7d */
    /* 04:4409 */     gb_push16(ctx, 0x440c);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_440c:
    /* JR C,42 */
    /* 04:440c */     if (ctx->f_c) {
        ctx->pc = 0x4438;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x440e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_440e:
    /* LDH A,($FF00+$d7) */
    /* 04:440e */     ctx->a = gb_read8(ctx, 0xffd7);
    /* SUB $0c */
    /* 04:4410 */     gb_sub8(ctx, 0x0c);
    /* LD HL,$c200 */
    /* 04:4412 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 04:4415 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:4416 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 04:4417 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* SUB $14 */
    /* 04:4419 */     gb_sub8(ctx, 0x14);
    /* LD HL,$c210 */
    /* 04:441b */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 04:441e */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:441f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2b0 */
    /* 04:4420 */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 04:4423 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$03 */
    /* 04:4424 */     gb_write8(ctx, ctx->hl, 0x03);
    /* LD HL,$c320 */
    /* 04:4426 */     ctx->hl = 0xc320;
    ctx->pc = 0x4429;
    gb_tick(ctx, 140);
    if (ctx->stopped) return;
loc_4429:
    /* ADD HL,DE */
    /* 04:4429 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$20 */
    /* 04:442a */     gb_write8(ctx, ctx->hl, 0x20);
    /* LD HL,$c240 */
    /* 04:442c */     ctx->hl = 0xc240;
    /* ADD HL,DE */
    /* 04:442f */     gb_add16(ctx, ctx->de);
    /* LD (HL),$0c */
    /* 04:4430 */     gb_write8(ctx, ctx->hl, 0x0c);
    /* LD HL,$c340 */
    /* 04:4432 */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 04:4435 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$42 */
    /* 04:4436 */     gb_write8(ctx, ctx->hl, 0x42);
    ctx->pc = 0x4438;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_4438:
    /* CALL $0bfc */
    /* 04:4438 */     gb_push16(ctx, 0x443b);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_443b:
    /* JR NZ,74 */
    /* 04:443b */     if (!ctx->f_z) {
        ctx->pc = 0x4487;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x443d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_443d:
    /* LD (HL),$30 */
    /* 04:443d */     gb_write8(ctx, ctx->hl, 0x30);
    /* LD A,$5c */
    /* 04:443f */     ctx->a = 0x5c;
    /* CALL $3b7d */
    /* 04:4441 */     gb_push16(ctx, 0x4444);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4444:
    /* JR C,65 */
    /* 04:4444 */     if (ctx->f_c) {
        ctx->pc = 0x4487;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4446;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4446:
    /* PUSH BC */
    /* 04:4446 */     gb_push16(ctx, ctx->bc);
    /* LD HL,$c3d0 */
    /* 04:4447 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 04:444a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:444b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC (HL) */
    /* 04:444c */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* AND $01 */
    /* 04:444d */     gb_and8(ctx, 0x01);
    /* LD C,A */
    /* 04:444f */     ctx->c = ctx->a;
    /* LD HL,$449d */
    /* 04:4450 */     ctx->hl = 0x449d;
    /* ADD HL,BC */
    /* 04:4453 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$d7) */
    /* 04:4454 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* ADD A,(HL) */
    /* 04:4456 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c200 */
    /* 04:4457 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 04:445a */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:445b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 04:445c */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 04:445e */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 04:4461 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:4462 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c320 */
    /* 04:4463 */     ctx->hl = 0xc320;
    /* ADD HL,DE */
    /* 04:4466 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$24 */
    /* 04:4467 */     gb_write8(ctx, ctx->hl, 0x24);
    /* LD HL,$c2b0 */
    /* 04:4469 */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 04:446c */     gb_add16(ctx, ctx->de);
    /* LD (HL),$04 */
    /* 04:446d */     gb_write8(ctx, ctx->hl, 0x04);
    /* LD HL,$c340 */
    /* 04:446f */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 04:4472 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$12 */
    /* 04:4473 */     gb_write8(ctx, ctx->hl, 0x12);
    /* LD C,E */
    /* 04:4475 */     ctx->c = ctx->e;
    /* LD B,D */
    /* 04:4476 */     ctx->b = ctx->d;
    /* LD A,$1f */
    /* 04:4477 */     ctx->a = 0x1f;
    /* CALL $3ba1 */
    /* 04:4479 */     gb_push16(ctx, 0x447c);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 312);
    if (ctx->stopped) return;
    return;
loc_447c:
    /* POP BC */
    /* 04:447c */     ctx->bc = gb_pop16(ctx);
    /* LD HL,$c300 */
    /* 04:447d */     ctx->hl = 0xc300;
    /* ADD HL,BC */
    /* 04:4480 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$10 */
    /* 04:4481 */     gb_write8(ctx, ctx->hl, 0x10);
    /* LD A,$28 */
    /* 04:4483 */     ctx->a = 0x28;
    /* LDH ($FF00+$f4),A */
    /* 04:4485 */     gb_write8(ctx, 0xfff4, ctx->a);
    ctx->pc = 0x4487;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_4487:
    /* LD HL,$c300 */
    /* 04:4487 */     ctx->hl = 0xc300;
    /* ADD HL,BC */
    /* 04:448a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:448b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:448c */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 04:448d */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x448e;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_448e:
    /* LD HL,$c3d0 */
    /* 04:448e */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 04:4491 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:4492 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $01 */
    /* 04:4493 */     gb_and8(ctx, 0x01);
    /* LD A,$02 */
    /* 04:4495 */     ctx->a = 0x02;
    /* JR Z,1 */
    /* 04:4497 */     if (ctx->f_z) {
        ctx->pc = 0x449a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4499;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4499:
    /* INC A */
    /* 04:4499 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x449a;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_449a:
    /* JP $3b03 */
    /* 04:449a */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_5e09:
    /* ADD A,$10 */
    /* 04:5e09 */     gb_add8(ctx, 0x10);
    /* LDH ($FF00+$ee),A */
    /* 04:5e0b */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD A,$07 */
    /* 04:5e0d */     ctx->a = 0x07;
    /* LDH ($FF00+$f1),A */
    /* 04:5e0f */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$5dd1 */
    /* 04:5e11 */     ctx->de = 0x5dd1;
    /* CALL $3bb7 */
    /* 04:5e14 */     gb_push16(ctx, 0x5e17);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_5e17:
    /* CALL $3d81 */
    /* 04:5e17 */     gb_push16(ctx, 0x5e1a);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e1a:
    /* JR 6 */
    /* 04:5e1a */     gb_tick(ctx, 12);
    ctx->pc = 0x5e22; return;
loc_5e22:
    /* CALL $7faf */
    /* 04:5e22 */     gb_push16(ctx, 0x5e25);
    ctx->pc = 0x7faf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e25:
    /* CALL $6d80 */
    /* 04:5e25 */     gb_push16(ctx, 0x5e28);
    ctx->pc = 0x6d80;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e28:
    /* LDH A,($FF00+$f0) */
    /* 04:5e28 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 04:5e2a */     gb_push16(ctx, 0x5e2b);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e2b:
    /* LD SP,$765e */
    /* 04:5e2b */     ctx->sp = 0x765e;
    /* LD E,(HL) */
    /* 04:5e2e */     ctx->e = gb_read8(ctx, ctx->hl);
    /* OR (HL) */
    /* 04:5e2f */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD E,(HL) */
    /* 04:5e30 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* CALL $3b30 */
    /* 04:5e31 */     gb_push16(ctx, 0x5e34);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_5e34:
    /* LDH A,($FF00+$e7) */
    /* 04:5e34 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 04:5e36 */     gb_rra(ctx);
    /* RRA */
    /* 04:5e37 */     gb_rra(ctx);
    /* RRA */
    /* 04:5e38 */     gb_rra(ctx);
    /* RRA */
    /* 04:5e39 */     gb_rra(ctx);
    /* AND $01 */
    /* 04:5e3a */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 04:5e3c */     gb_push16(ctx, 0x5e3f);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_5e3f:
    /* CALL $0c01 */
    /* 04:5e3f */     gb_push16(ctx, 0x5e42);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e42:
    /* CP $18 */
    /* 04:5e42 */     gb_cp8(ctx, 0x18);
    /* JR NZ,4 */
    /* 04:5e44 */     if (!ctx->f_z) {
        ctx->pc = 0x5e4a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e46;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5e46:
    /* CALL $5ec6 */
    /* 04:5e46 */     gb_push16(ctx, 0x5e49);
    ctx->pc = 0x5ec6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e49:
    /* AND A */
    /* 04:5e49 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x5e4a;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5e4a:
    /* JR NC,38 */
    /* 04:5e4a */     if (!ctx->f_c) {
        ctx->pc = 0x5e72;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5e4c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5e4c:
    /* CALL $6e35 */
    /* 04:5e4c */     gb_push16(ctx, 0x5e4f);
    ctx->pc = 0x6e35;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e4f:
    /* ADD A,$20 */
    /* 04:5e4f */     gb_add8(ctx, 0x20);
    /* CP $40 */
    /* 04:5e51 */     gb_cp8(ctx, 0x40);
    /* JR NC,29 */
    /* 04:5e53 */     if (!ctx->f_c) {
        ctx->pc = 0x5e72;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5e55;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5e55:
    /* CALL $6e45 */
    /* 04:5e55 */     gb_push16(ctx, 0x5e58);
    ctx->pc = 0x6e45;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e58:
    /* ADD A,$20 */
    /* 04:5e58 */     gb_add8(ctx, 0x20);
    /* CP $40 */
    /* 04:5e5a */     gb_cp8(ctx, 0x40);
    /* JR NC,20 */
    /* 04:5e5c */     if (!ctx->f_c) {
        ctx->pc = 0x5e72;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5e5e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5e5e:
    /* LD HL,$c420 */
    /* 04:5e5e */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 04:5e61 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:5e62 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:5e63 */     gb_and8(ctx, ctx->a);
    /* JR NZ,12 */
    /* 04:5e64 */     if (!ctx->f_z) {
        ctx->pc = 0x5e72;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e66;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5e66:
    /* CALL $0c01 */
    /* 04:5e66 */     gb_push16(ctx, 0x5e69);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e69:
    /* LD (HL),$20 */
    /* 04:5e69 */     gb_write8(ctx, ctx->hl, 0x20);
    /* CALL $3b09 */
    /* 04:5e6b */     gb_push16(ctx, 0x5e6e);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5e6e:
    /* LD A,$3c */
    /* 04:5e6e */     ctx->a = 0x3c;
    /* LDH ($FF00+$f2),A */
    /* 04:5e70 */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x5e72;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5e72:
    /* RET */
    /* 04:5e72 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 04:4394 */
void func_04_4394(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4394: goto loc_4394;
        case 0x439b: goto loc_439b;
        case 0x43a6: goto loc_43a6;
        case 0x43af: goto loc_43af;
        case 0x43b7: goto loc_43b7;
        case 0x43bd: goto loc_43bd;
        case 0x43d5: goto loc_43d5;
        case 0x43dd: goto loc_43dd;
        case 0x43e8: goto loc_43e8;
        case 0x43eb: goto loc_43eb;
        case 0x43ed: goto loc_43ed;
        case 0x43f8: goto loc_43f8;
        case 0x43fb: goto loc_43fb;
        case 0x43ff: goto loc_43ff;
        case 0x440c: goto loc_440c;
        case 0x440e: goto loc_440e;
        case 0x4429: goto loc_4429;
        case 0x4438: goto loc_4438;
        case 0x443b: goto loc_443b;
        case 0x443d: goto loc_443d;
        case 0x4444: goto loc_4444;
        case 0x4446: goto loc_4446;
        case 0x447c: goto loc_447c;
        case 0x4487: goto loc_4487;
        case 0x448e: goto loc_448e;
        case 0x4499: goto loc_4499;
        case 0x449a: goto loc_449a;
        default: break;
    }

loc_4394:
    /* LD HL,$437e */
    /* 04:4394 */     ctx->hl = 0x437e;
    /* ADD HL,DE */
    /* 04:4397 */     gb_add16(ctx, ctx->de);
    /* CP (HL) */
    /* 04:4398 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR Z,11 */
    /* 04:4399 */     if (ctx->f_z) {
        ctx->pc = 0x43a6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x439b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_439b:
    /* LD HL,$437c */
    /* 04:439b */     ctx->hl = 0x437c;
    /* ADD HL,DE */
    /* 04:439e */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:439f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 04:43a0 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 04:43a3 */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 04:43a4 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 04:43a5 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x43a6;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_43a6:
    /* LD HL,$437a */
    /* 04:43a6 */     ctx->hl = 0x437a;
    /* ADD HL,DE */
    /* 04:43a9 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ee) */
    /* 04:43aa */     ctx->a = gb_read8(ctx, 0xffee);
    /* CP (HL) */
    /* 04:43ac */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,8 */
    /* 04:43ad */     if (!ctx->f_z) {
        ctx->pc = 0x43b7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43af;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_43af:
    /* LD HL,$c380 */
    /* 04:43af */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 04:43b2 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:43b3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $01 */
    /* 04:43b4 */     gb_xor8(ctx, 0x01);
    /* LD (HL),A */
    /* 04:43b6 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x43b7;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_43b7:
    /* LDH A,($FF00+$e7) */
    /* 04:43b7 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $01 */
    /* 04:43b9 */     gb_and8(ctx, 0x01);
    /* JR NZ,32 */
    /* 04:43bb */     if (!ctx->f_z) {
        ctx->pc = 0x43dd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43bd;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_43bd:
    /* LD HL,$c2c0 */
    /* 04:43bd */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 04:43c0 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 04:43c1 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 04:43c2 */     ctx->d = ctx->b;
    /* LD HL,$437c */
    /* 04:43c3 */     ctx->hl = 0x437c;
    /* ADD HL,DE */
    /* 04:43c6 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:43c7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 04:43c8 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 04:43cb */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 04:43cc */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 04:43cd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$437e */
    /* 04:43ce */     ctx->hl = 0x437e;
    /* ADD HL,DE */
    /* 04:43d1 */     gb_add16(ctx, ctx->de);
    /* CP (HL) */
    /* 04:43d2 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,8 */
    /* 04:43d3 */     if (!ctx->f_z) {
        ctx->pc = 0x43dd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43d5;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
loc_43d5:
    /* LD HL,$c2c0 */
    /* 04:43d5 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 04:43d8 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:43d9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $01 */
    /* 04:43da */     gb_xor8(ctx, 0x01);
    /* LD (HL),A */
    /* 04:43dc */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x43dd;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_43dd:
    /* LDH A,($FF00+$e7) */
    /* 04:43dd */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 04:43df */     gb_rra(ctx);
    /* RRA */
    /* 04:43e0 */     gb_rra(ctx);
    /* RRA */
    /* 04:43e1 */     gb_rra(ctx);
    /* RRA */
    /* 04:43e2 */     gb_rra(ctx);
    /* AND $01 */
    /* 04:43e3 */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 04:43e5 */     gb_push16(ctx, 0x43e8);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_43e8:
    /* CALL $0c01 */
    /* 04:43e8 */     gb_push16(ctx, 0x43eb);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_43eb:
    /* JR NZ,75 */
    /* 04:43eb */     if (!ctx->f_z) {
        ctx->pc = 0x4438;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43ed;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_43ed:
    /* PUSH HL */
    /* 04:43ed */     gb_push16(ctx, ctx->hl);
    /* LD HL,$c3d0 */
    /* 04:43ee */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 04:43f1 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:43f2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 04:43f3 */     ctx->e = ctx->a;
    /* CP $08 */
    /* 04:43f4 */     gb_cp8(ctx, 0x08);
    /* JR C,7 */
    /* 04:43f6 */     if (ctx->f_c) {
        ctx->pc = 0x43ff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x43f8;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_43f8:
    /* CALL $3b09 */
    /* 04:43f8 */     gb_push16(ctx, 0x43fb);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_43fb:
    /* POP HL */
    /* 04:43fb */     ctx->hl = gb_pop16(ctx);
    /* LD (HL),$30 */
    /* 04:43fc */     gb_write8(ctx, ctx->hl, 0x30);
    /* RET */
    /* 04:43fe */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_43ff:
    /* LD D,B */
    /* 04:43ff */     ctx->d = ctx->b;
    /* LD HL,$4370 */
    /* 04:4400 */     ctx->hl = 0x4370;
    /* ADD HL,DE */
    /* 04:4403 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:4404 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* POP HL */
    /* 04:4405 */     ctx->hl = gb_pop16(ctx);
    /* LD (HL),A */
    /* 04:4406 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$5c */
    /* 04:4407 */     ctx->a = 0x5c;
    /* CALL $3b7d */
    /* 04:4409 */     gb_push16(ctx, 0x440c);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_440c:
    /* JR C,42 */
    /* 04:440c */     if (ctx->f_c) {
        ctx->pc = 0x4438;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x440e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_440e:
    /* LDH A,($FF00+$d7) */
    /* 04:440e */     ctx->a = gb_read8(ctx, 0xffd7);
    /* SUB $0c */
    /* 04:4410 */     gb_sub8(ctx, 0x0c);
    /* LD HL,$c200 */
    /* 04:4412 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 04:4415 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:4416 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 04:4417 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* SUB $14 */
    /* 04:4419 */     gb_sub8(ctx, 0x14);
    /* LD HL,$c210 */
    /* 04:441b */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 04:441e */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:441f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2b0 */
    /* 04:4420 */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 04:4423 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$03 */
    /* 04:4424 */     gb_write8(ctx, ctx->hl, 0x03);
    /* LD HL,$c320 */
    /* 04:4426 */     ctx->hl = 0xc320;
    ctx->pc = 0x4429;
    gb_tick(ctx, 140);
    if (ctx->stopped) return;
loc_4429:
    /* ADD HL,DE */
    /* 04:4429 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$20 */
    /* 04:442a */     gb_write8(ctx, ctx->hl, 0x20);
    /* LD HL,$c240 */
    /* 04:442c */     ctx->hl = 0xc240;
    /* ADD HL,DE */
    /* 04:442f */     gb_add16(ctx, ctx->de);
    /* LD (HL),$0c */
    /* 04:4430 */     gb_write8(ctx, ctx->hl, 0x0c);
    /* LD HL,$c340 */
    /* 04:4432 */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 04:4435 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$42 */
    /* 04:4436 */     gb_write8(ctx, ctx->hl, 0x42);
    ctx->pc = 0x4438;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_4438:
    /* CALL $0bfc */
    /* 04:4438 */     gb_push16(ctx, 0x443b);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_443b:
    /* JR NZ,74 */
    /* 04:443b */     if (!ctx->f_z) {
        ctx->pc = 0x4487;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x443d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_443d:
    /* LD (HL),$30 */
    /* 04:443d */     gb_write8(ctx, ctx->hl, 0x30);
    /* LD A,$5c */
    /* 04:443f */     ctx->a = 0x5c;
    /* CALL $3b7d */
    /* 04:4441 */     gb_push16(ctx, 0x4444);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4444:
    /* JR C,65 */
    /* 04:4444 */     if (ctx->f_c) {
        ctx->pc = 0x4487;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4446;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4446:
    /* PUSH BC */
    /* 04:4446 */     gb_push16(ctx, ctx->bc);
    /* LD HL,$c3d0 */
    /* 04:4447 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 04:444a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:444b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC (HL) */
    /* 04:444c */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* AND $01 */
    /* 04:444d */     gb_and8(ctx, 0x01);
    /* LD C,A */
    /* 04:444f */     ctx->c = ctx->a;
    /* LD HL,$449d */
    /* 04:4450 */     ctx->hl = 0x449d;
    /* ADD HL,BC */
    /* 04:4453 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$d7) */
    /* 04:4454 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* ADD A,(HL) */
    /* 04:4456 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c200 */
    /* 04:4457 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 04:445a */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:445b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 04:445c */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 04:445e */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 04:4461 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:4462 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c320 */
    /* 04:4463 */     ctx->hl = 0xc320;
    /* ADD HL,DE */
    /* 04:4466 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$24 */
    /* 04:4467 */     gb_write8(ctx, ctx->hl, 0x24);
    /* LD HL,$c2b0 */
    /* 04:4469 */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 04:446c */     gb_add16(ctx, ctx->de);
    /* LD (HL),$04 */
    /* 04:446d */     gb_write8(ctx, ctx->hl, 0x04);
    /* LD HL,$c340 */
    /* 04:446f */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 04:4472 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$12 */
    /* 04:4473 */     gb_write8(ctx, ctx->hl, 0x12);
    /* LD C,E */
    /* 04:4475 */     ctx->c = ctx->e;
    /* LD B,D */
    /* 04:4476 */     ctx->b = ctx->d;
    /* LD A,$1f */
    /* 04:4477 */     ctx->a = 0x1f;
    /* CALL $3ba1 */
    /* 04:4479 */     gb_push16(ctx, 0x447c);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 312);
    if (ctx->stopped) return;
    return;
loc_447c:
    /* POP BC */
    /* 04:447c */     ctx->bc = gb_pop16(ctx);
    /* LD HL,$c300 */
    /* 04:447d */     ctx->hl = 0xc300;
    /* ADD HL,BC */
    /* 04:4480 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$10 */
    /* 04:4481 */     gb_write8(ctx, ctx->hl, 0x10);
    /* LD A,$28 */
    /* 04:4483 */     ctx->a = 0x28;
    /* LDH ($FF00+$f4),A */
    /* 04:4485 */     gb_write8(ctx, 0xfff4, ctx->a);
    ctx->pc = 0x4487;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_4487:
    /* LD HL,$c300 */
    /* 04:4487 */     ctx->hl = 0xc300;
    /* ADD HL,BC */
    /* 04:448a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:448b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:448c */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 04:448d */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x448e;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_448e:
    /* LD HL,$c3d0 */
    /* 04:448e */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 04:4491 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:4492 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $01 */
    /* 04:4493 */     gb_and8(ctx, 0x01);
    /* LD A,$02 */
    /* 04:4495 */     ctx->a = 0x02;
    /* JR Z,1 */
    /* 04:4497 */     if (ctx->f_z) {
        ctx->pc = 0x449a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4499;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4499:
    /* INC A */
    /* 04:4499 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x449a;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_449a:
    /* JP $3b03 */
    /* 04:449a */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 04:449e */
void func_04_449e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x449e: goto loc_449e;
        case 0x44bf: goto loc_44bf;
        case 0x44c2: goto loc_44c2;
        case 0x44ce: goto loc_44ce;
        case 0x44da: goto loc_44da;
        case 0x44dd: goto loc_44dd;
        case 0x44e2: goto loc_44e2;
        default: break;
    }

loc_449e:
    /* INC C */
    /* 04:449e */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,($d002) */
    /* 04:449f */     ctx->a = gb_read8(ctx, 0xd002);
    /* LD E,A */
    /* 04:44a2 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:44a3 */     ctx->d = ctx->b;
    /* LDH A,($FF00+$98) */
    /* 04:44a4 */     ctx->a = gb_read8(ctx, 0xff98);
    /* PUSH AF */
    /* 04:44a6 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD HL,$c200 */
    /* 04:44a7 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 04:44aa */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:44ab */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$98),A */
    /* 04:44ac */     gb_write8(ctx, 0xff98, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 04:44ae */     ctx->a = gb_read8(ctx, 0xff99);
    /* PUSH AF */
    /* 04:44b0 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD HL,$c210 */
    /* 04:44b1 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 04:44b4 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:44b5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $20 */
    /* 04:44b6 */     gb_sub8(ctx, 0x20);
    /* LDH ($FF00+$99),A */
    /* 04:44b8 */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD A,$10 */
    /* 04:44ba */     ctx->a = 0x10;
    /* CALL $3ba1 */
    /* 04:44bc */     gb_push16(ctx, 0x44bf);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 204);
    if (ctx->stopped) return;
    return;
loc_44bf:
    /* CALL $6dca */
    /* 04:44bf */     gb_push16(ctx, 0x44c2);
    ctx->pc = 0x6dca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_44c2:
    /* LD HL,$ff98 */
    /* 04:44c2 */     ctx->hl = 0xff98;
    /* LDH A,($FF00+$ee) */
    /* 04:44c5 */     ctx->a = gb_read8(ctx, 0xffee);
    /* SUB (HL) */
    /* 04:44c7 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$03 */
    /* 04:44c8 */     gb_add8(ctx, 0x03);
    /* CP $06 */
    /* 04:44ca */     gb_cp8(ctx, 0x06);
    /* JR NC,20 */
    /* 04:44cc */     if (!ctx->f_c) {
        ctx->pc = 0x44e2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x44ce;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_44ce:
    /* LD HL,$ff99 */
    /* 04:44ce */     ctx->hl = 0xff99;
    /* LDH A,($FF00+$ec) */
    /* 04:44d1 */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB (HL) */
    /* 04:44d3 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$03 */
    /* 04:44d4 */     gb_add8(ctx, 0x03);
    /* CP $06 */
    /* 04:44d6 */     gb_cp8(ctx, 0x06);
    /* JR NC,8 */
    /* 04:44d8 */     if (!ctx->f_c) {
        ctx->pc = 0x44e2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x44da;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_44da:
    /* CALL $0c01 */
    /* 04:44da */     gb_push16(ctx, 0x44dd);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_44dd:
    /* LD (HL),$10 */
    /* 04:44dd */     gb_write8(ctx, ctx->hl, 0x10);
    /* CALL $3b09 */
    /* 04:44df */     gb_push16(ctx, 0x44e2);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_44e2:
    /* POP AF */
    /* 04:44e2 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$99),A */
    /* 04:44e3 */     gb_write8(ctx, 0xff99, ctx->a);
    /* POP AF */
    /* 04:44e5 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$98),A */
    /* 04:44e6 */     gb_write8(ctx, 0xff98, ctx->a);
    /* RET */
    /* 04:44e8 */     gb_ret(ctx);
    gb_tick(ctx, 64);
    return;
}

/* Function at 04:44e9 */
void func_04_44e9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44e9: goto loc_44e9;
        case 0x44ec: goto loc_44ec;
        case 0x44ef: goto loc_44ef;
        case 0x44f3: goto loc_44f3;
        case 0x44f8: goto loc_44f8;
        case 0x4516: goto loc_4516;
        case 0x6d7a: goto loc_6d7a;
        default: break;
    }

loc_44e9:
    /* CALL $0c01 */
    /* 04:44e9 */     gb_push16(ctx, 0x44ec);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_44ec:
    /* JP Z,$6d7a */
    /* 04:44ec */     if (ctx->f_z) {
        ctx->pc = 0x6d7a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x44ef;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_44ef:
    /* CP $04 */
    /* 04:44ef */     gb_cp8(ctx, 0x04);
    /* JR NZ,35 */
    /* 04:44f1 */     if (!ctx->f_z) {
        ctx->pc = 0x4516;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x44f3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_44f3:
    /* LD A,$5c */
    /* 04:44f3 */     ctx->a = 0x5c;
    /* CALL $3b7d */
    /* 04:44f5 */     gb_push16(ctx, 0x44f8);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_44f8:
    /* LDH A,($FF00+$d7) */
    /* 04:44f8 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c200 */
    /* 04:44fa */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 04:44fd */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:44fe */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 04:44ff */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 04:4501 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 04:4504 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:4505 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2b0 */
    /* 04:4506 */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 04:4509 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$02 */
    /* 04:450a */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD HL,$c2e0 */
    /* 04:450c */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 04:450f */     gb_add16(ctx, ctx->de);
    /* LD (HL),$c7 */
    /* 04:4510 */     gb_write8(ctx, ctx->hl, 0xc7);
    /* LD A,$1f */
    /* 04:4512 */     ctx->a = 0x1f;
    /* LDH ($FF00+$f2),A */
    /* 04:4514 */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x4516;
    gb_tick(ctx, 164);
    if (ctx->stopped) return;
loc_4516:
    /* RET */
    /* 04:4516 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_6d7a:
    /* LD HL,$c280 */
    /* 04:6d7a */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 04:6d7d */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 04:6d7e */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 04:6d7f */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 04:4517 */
void func_04_4517(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4517: goto loc_4517;
        case 0x452c: goto loc_452c;
        case 0x452f: goto loc_452f;
        case 0x4532: goto loc_4532;
        case 0x4535: goto loc_4535;
        case 0x4538: goto loc_4538;
        case 0x453b: goto loc_453b;
        case 0x453e: goto loc_453e;
        case 0x4541: goto loc_4541;
        case 0x4547: goto loc_4547;
        case 0x454c: goto loc_454c;
        case 0x4557: goto loc_4557;
        case 0x4559: goto loc_4559;
        case 0x4565: goto loc_4565;
        case 0x4567: goto loc_4567;
        case 0x4568: goto loc_4568;
        default: break;
    }

loc_4517:
    /* LD HL,$c350 */
    /* 04:4517 */     ctx->hl = 0xc350;
    /* ADD HL,BC */
    /* 04:451a */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$0c */
    /* 04:451b */     gb_write8(ctx, ctx->hl, 0x0c);
    /* LD HL,$c430 */
    /* 04:451d */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 04:4520 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$81 */
    /* 04:4521 */     gb_write8(ctx, ctx->hl, 0x81);
    /* LD HL,$c420 */
    /* 04:4523 */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 04:4526 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:4527 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $02 */
    /* 04:4528 */     gb_cp8(ctx, 0x02);
    /* JR NZ,9 */
    /* 04:452a */     if (!ctx->f_z) {
        ctx->pc = 0x4535;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x452c;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_452c:
    /* CALL $3b09 */
    /* 04:452c */     gb_push16(ctx, 0x452f);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_452f:
    /* CALL $0c01 */
    /* 04:452f */     gb_push16(ctx, 0x4532);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4532:
    /* LD (HL),$80 */
    /* 04:4532 */     gb_write8(ctx, ctx->hl, 0x80);
    /* RET */
    /* 04:4534 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_4535:
    /* CALL $6d80 */
    /* 04:4535 */     gb_push16(ctx, 0x4538);
    ctx->pc = 0x6d80;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4538:
    /* CALL $3b67 */
    /* 04:4538 */     gb_push16(ctx, 0x453b);
    ctx->pc = 0x3b67;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_453b:
    /* CALL $6dca */
    /* 04:453b */     gb_push16(ctx, 0x453e);
    ctx->pc = 0x6dca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_453e:
    /* CALL $3b1a */
    /* 04:453e */     gb_push16(ctx, 0x4541);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4541:
    /* LDH A,($FF00+$e7) */
    /* 04:4541 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 04:4543 */     gb_and8(ctx, 0x03);
    /* JR NZ,33 */
    /* 04:4545 */     if (!ctx->f_z) {
        ctx->pc = 0x4568;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4547;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4547:
    /* LD A,$10 */
    /* 04:4547 */     ctx->a = 0x10;
    /* CALL $3bac */
    /* 04:4549 */     gb_push16(ctx, 0x454c);
    ctx->pc = 0x3bac;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_454c:
    /* LD HL,$c240 */
    /* 04:454c */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 04:454f */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$d8) */
    /* 04:4550 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* SUB (HL) */
    /* 04:4552 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* AND $80 */
    /* 04:4553 */     gb_and8(ctx, 0x80);
    /* JR Z,2 */
    /* 04:4555 */     if (ctx->f_z) {
        ctx->pc = 0x4559;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4557;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4557:
    /* DEC (HL) */
    /* 04:4557 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 04:4558 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x4559;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4559:
    /* INC (HL) */
    /* 04:4559 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c250 */
    /* 04:455a */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 04:455d */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$d7) */
    /* 04:455e */     ctx->a = gb_read8(ctx, 0xffd7);
    /* SUB (HL) */
    /* 04:4560 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* AND $80 */
    /* 04:4561 */     gb_and8(ctx, 0x80);
    /* JR Z,2 */
    /* 04:4563 */     if (ctx->f_z) {
        ctx->pc = 0x4567;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4565;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_4565:
    /* DEC (HL) */
    /* 04:4565 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 04:4566 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x4567;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4567:
    /* INC (HL) */
    /* 04:4567 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x4568;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4568:
    /* LDH A,($FF00+$e7) */
    /* 04:4568 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 04:456a */     gb_rra(ctx);
    /* RRA */
    /* 04:456b */     gb_rra(ctx);
    /* RRA */
    /* 04:456c */     gb_rra(ctx);
    /* RRA */
    /* 04:456d */     gb_rra(ctx);
    /* AND $01 */
    /* 04:456e */     gb_and8(ctx, 0x01);
    /* ADD A,$02 */
    /* 04:4570 */     gb_add8(ctx, 0x02);
    /* JP $3b03 */
    /* 04:4572 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 04:457b */
void func_04_457b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4568: goto loc_4568;
        case 0x457b: goto loc_457b;
        case 0x457e: goto loc_457e;
        case 0x4580: goto loc_4580;
        case 0x4583: goto loc_4583;
        case 0x458e: goto loc_458e;
        case 0x4592: goto loc_4592;
        case 0x45a6: goto loc_45a6;
        case 0x45a9: goto loc_45a9;
        case 0x45b3: goto loc_45b3;
        case 0x45b5: goto loc_45b5;
        case 0x45eb: goto loc_45eb;
        case 0x45f0: goto loc_45f0;
        case 0x45f1: goto loc_45f1;
        case 0x4604: goto loc_4604;
        case 0x4611: goto loc_4611;
        case 0x462e: goto loc_462e;
        case 0x4631: goto loc_4631;
        default: break;
    }

loc_4568:
    /* LDH A,($FF00+$e7) */
    /* 04:4568 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 04:456a */     gb_rra(ctx);
    /* RRA */
    /* 04:456b */     gb_rra(ctx);
    /* RRA */
    /* 04:456c */     gb_rra(ctx);
    /* RRA */
    /* 04:456d */     gb_rra(ctx);
    /* AND $01 */
    /* 04:456e */     gb_and8(ctx, 0x01);
    /* ADD A,$02 */
    /* 04:4570 */     gb_add8(ctx, 0x02);
    /* JP $3b03 */
    /* 04:4572 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_457b:
    /* CALL $0c01 */
    /* 04:457b */     gb_push16(ctx, 0x457e);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_457e:
    /* JR NZ,113 */
    /* 04:457e */     if (!ctx->f_z) {
        ctx->pc = 0x45f1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4580;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4580:
    /* CALL $3b09 */
    /* 04:4580 */     gb_push16(ctx, 0x4583);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4583:
    /* LD (HL),$04 */
    /* 04:4583 */     gb_write8(ctx, ctx->hl, 0x04);
    /* LD HL,$c340 */
    /* 04:4585 */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 04:4588 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$01 */
    /* 04:4589 */     gb_write8(ctx, ctx->hl, 0x01);
    /* CALL $2804 */
    /* 04:458b */     gb_push16(ctx, 0x458e);
    ctx->pc = 0x2804;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_458e:
    /* AND $01 */
    /* 04:458e */     gb_and8(ctx, 0x01);
    /* JR NZ,20 */
    /* 04:4590 */     if (!ctx->f_z) {
        ctx->pc = 0x45a6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4592;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4592:
    /* LD HL,$c2d0 */
    /* 04:4592 */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 04:4595 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:4596 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c210 */
    /* 04:4597 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 04:459a */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 04:459b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c440 */
    /* 04:459c */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 04:459f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:45a0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c200 */
    /* 04:45a1 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 04:45a4 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 04:45a5 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x45a6;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_45a6:
    /* CALL $3d76 */
    /* 04:45a6 */     gb_push16(ctx, 0x45a9);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_45a9:
    /* LD HL,$c410 */
    /* 04:45a9 */     ctx->hl = 0xc410;
    /* ADD HL,BC */
    /* 04:45ac */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 04:45ad */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,$5c */
    /* 04:45ae */     ctx->a = 0x5c;
    /* CALL $3b7d */
    /* 04:45b0 */     gb_push16(ctx, 0x45b3);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_45b3:
    /* JR C,59 */
    /* 04:45b3 */     if (ctx->f_c) {
        ctx->pc = 0x45f0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x45b5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_45b5:
    /* PUSH BC */
    /* 04:45b5 */     gb_push16(ctx, ctx->bc);
    /* LD HL,$c3d0 */
    /* 04:45b6 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 04:45b9 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:45ba */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC (HL) */
    /* 04:45bb */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* AND $01 */
    /* 04:45bc */     gb_and8(ctx, 0x01);
    /* LD C,A */
    /* 04:45be */     ctx->c = ctx->a;
    /* LD HL,$449d */
    /* 04:45bf */     ctx->hl = 0x449d;
    /* ADD HL,BC */
    /* 04:45c2 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$d7) */
    /* 04:45c3 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* ADD A,(HL) */
    /* 04:45c5 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c200 */
    /* 04:45c6 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 04:45c9 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:45ca */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 04:45cb */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 04:45cd */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 04:45d0 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:45d1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c320 */
    /* 04:45d2 */     ctx->hl = 0xc320;
    /* ADD HL,DE */
    /* 04:45d5 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$24 */
    /* 04:45d6 */     gb_write8(ctx, ctx->hl, 0x24);
    /* LD HL,$c2b0 */
    /* 04:45d8 */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 04:45db */     gb_add16(ctx, ctx->de);
    /* LD (HL),$04 */
    /* 04:45dc */     gb_write8(ctx, ctx->hl, 0x04);
    /* LD HL,$c340 */
    /* 04:45de */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 04:45e1 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$12 */
    /* 04:45e2 */     gb_write8(ctx, ctx->hl, 0x12);
    /* LD C,E */
    /* 04:45e4 */     ctx->c = ctx->e;
    /* LD B,D */
    /* 04:45e5 */     ctx->b = ctx->d;
    /* LD A,$1f */
    /* 04:45e6 */     ctx->a = 0x1f;
    /* CALL $3ba1 */
    /* 04:45e8 */     gb_push16(ctx, 0x45eb);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 312);
    if (ctx->stopped) return;
    return;
loc_45eb:
    /* POP BC */
    /* 04:45eb */     ctx->bc = gb_pop16(ctx);
    /* LD A,$28 */
    /* 04:45ec */     ctx->a = 0x28;
    /* LDH ($FF00+$f4),A */
    /* 04:45ee */     gb_write8(ctx, 0xfff4, ctx->a);
    ctx->pc = 0x45f0;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_45f0:
    /* RET */
    /* 04:45f0 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_45f1:
    /* LDH A,($FF00+$98) */
    /* 04:45f1 */     ctx->a = gb_read8(ctx, 0xff98);
    /* PUSH AF */
    /* 04:45f3 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,$50 */
    /* 04:45f4 */     ctx->a = 0x50;
    /* LDH ($FF00+$98),A */
    /* 04:45f6 */     gb_write8(ctx, 0xff98, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 04:45f8 */     ctx->a = gb_read8(ctx, 0xff99);
    /* PUSH AF */
    /* 04:45fa */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,$48 */
    /* 04:45fb */     ctx->a = 0x48;
    /* LDH ($FF00+$99),A */
    /* 04:45fd */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD A,$20 */
    /* 04:45ff */     ctx->a = 0x20;
    /* CALL $3bac */
    /* 04:4601 */     gb_push16(ctx, 0x4604);
    ctx->pc = 0x3bac;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
    return;
loc_4604:
    /* LDH A,($FF00+$d8) */
    /* 04:4604 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* CPL */
    /* 04:4606 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 04:4607 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* PUSH AF */
    /* 04:4608 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LDH A,($FF00+$d7) */
    /* 04:4609 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* PUSH AF */
    /* 04:460b */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,$04 */
    /* 04:460c */     ctx->a = 0x04;
    /* CALL $3bac */
    /* 04:460e */     gb_push16(ctx, 0x4611);
    ctx->pc = 0x3bac;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_4611:
    /* LD HL,$ffd8 */
    /* 04:4611 */     ctx->hl = 0xffd8;
    /* POP AF */
    /* 04:4614 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* ADD A,(HL) */
    /* 04:4615 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c240 */
    /* 04:4616 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 04:4619 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 04:461a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$ffd7 */
    /* 04:461b */     ctx->hl = 0xffd7;
    /* POP AF */
    /* 04:461e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* ADD A,(HL) */
    /* 04:461f */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c250 */
    /* 04:4620 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 04:4623 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 04:4624 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP AF */
    /* 04:4625 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$99),A */
    /* 04:4626 */     gb_write8(ctx, 0xff99, ctx->a);
    /* POP AF */
    /* 04:4628 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$98),A */
    /* 04:4629 */     gb_write8(ctx, 0xff98, ctx->a);
    /* CALL $6dca */
    /* 04:462b */     gb_push16(ctx, 0x462e);
    ctx->pc = 0x6dca;
    gb_tick(ctx, 192);
    if (ctx->stopped) return;
    return;
loc_462e:
    /* CALL $4634 */
    /* 04:462e */     gb_push16(ctx, 0x4631);
    ctx->pc = 0x4634;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4631:
    /* JP $4568 */
    /* 04:4631 */     gb_tick(ctx, 16);
    ctx->pc = 0x4568; return;
}

/* Function at 04:4634 */
void func_04_4634(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4634: goto loc_4634;
        default: break;
    }

loc_4634:
    /* LD HL,$c210 */
    /* 04:4634 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 04:4637 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:4638 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $48 */
    /* 04:4639 */     gb_sub8(ctx, 0x48);
    /* LD E,A */
    /* 04:463b */     ctx->e = ctx->a;
    /* LD A,$48 */
    /* 04:463c */     ctx->a = 0x48;
    /* SUB E */
    /* 04:463e */     gb_sub8(ctx, ctx->e);
    /* LD HL,$c2d0 */
    /* 04:463f */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 04:4642 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 04:4643 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c200 */
    /* 04:4644 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 04:4647 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:4648 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $50 */
    /* 04:4649 */     gb_sub8(ctx, 0x50);
    /* LD E,A */
    /* 04:464b */     ctx->e = ctx->a;
    /* LD A,$50 */
    /* 04:464c */     ctx->a = 0x50;
    /* SUB E */
    /* 04:464e */     gb_sub8(ctx, ctx->e);
    /* LD HL,$c440 */
    /* 04:464f */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 04:4652 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 04:4653 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 04:4654 */     gb_ret(ctx);
    gb_tick(ctx, 176);
    return;
}

/* Function at 04:46e7 */
void func_04_46e7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x46e7: goto loc_46e7;
        case 0x46f9: goto loc_46f9;
        case 0x46ff: goto loc_46ff;
        case 0x4705: goto loc_4705;
        case 0x4713: goto loc_4713;
        case 0x4730: goto loc_4730;
        case 0x4735: goto loc_4735;
        case 0x474a: goto loc_474a;
        default: break;
    }

loc_46e7:
    /* LD (HL),B */
    /* 04:46e7 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD (HL+),A */
    /* 04:46e8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:46e8 */     ctx->hl++;
    /* NOP */
    /* 04:46e9 */     /* NOP */
    /* INC B */
    /* 04:46ea */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD L,D */
    /* 04:46eb */     ctx->l = ctx->d;
    /* LD (HL+),A */
    /* 04:46ec */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:46ec */     ctx->hl++;
    /* NOP */
    /* 04:46ed */     /* NOP */
    /* INC C */
    /* 04:46ee */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD L,B */
    /* 04:46ef */     ctx->l = ctx->b;
    /* LD (HL+),A */
    /* 04:46f0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:46f0 */     ctx->hl++;
    /* NOP */
    /* 04:46f1 */     /* NOP */
    /* INC D */
    /* 04:46f2 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD H,(HL) */
    /* 04:46f3 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD (HL+),A */
    /* 04:46f4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:46f4 */     ctx->hl++;
    /* LD (HL),H */
    /* 04:46f5 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (BC),A */
    /* 04:46f6 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (HL),H */
    /* 04:46f7 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (HL+),A */
    /* 04:46f8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:46f8 */     ctx->hl++;
    ctx->pc = 0x46f9;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_46f9:
    /* LDH A,($FF00+$f0) */
    /* 04:46f9 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* CP $05 */
    /* 04:46fb */     gb_cp8(ctx, 0x05);
    /* JR NZ,20 */
    /* 04:46fd */     if (!ctx->f_z) {
        ctx->pc = 0x4713;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x46ff;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_46ff:
    /* LDH A,($FF00+$e7) */
    /* 04:46ff */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $01 */
    /* 04:4701 */     gb_and8(ctx, 0x01);
    /* JR NZ,14 */
    /* 04:4703 */     if (!ctx->f_z) {
        ctx->pc = 0x4713;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4705;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4705:
    /* LD HL,$c2d0 */
    /* 04:4705 */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 04:4708 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:4709 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ec),A */
    /* 04:470a */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD HL,$c440 */
    /* 04:470c */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 04:470f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:4710 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ee),A */
    /* 04:4711 */     gb_write8(ctx, 0xffee, ctx->a);
    ctx->pc = 0x4713;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_4713:
    /* LD HL,$c3b0 */
    /* 04:4713 */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 04:4716 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:4717 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 04:4718 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:4719 */     ctx->d = ctx->b;
    /* SLA r */
    /* 04:471a */     ctx->e = gb_sla(ctx, ctx->e);
    /* SLA r */
    /* 04:471c */     ctx->e = gb_sla(ctx, ctx->e);
    /* SLA r */
    /* 04:471e */     ctx->e = gb_sla(ctx, ctx->e);
    /* LD A,E */
    /* 04:4720 */     ctx->a = ctx->e;
    /* SLA r */
    /* 04:4721 */     ctx->e = gb_sla(ctx, ctx->e);
    /* SLA r */
    /* 04:4723 */     ctx->e = gb_sla(ctx, ctx->e);
    /* ADD A,E */
    /* 04:4725 */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 04:4726 */     ctx->e = ctx->a;
    /* LD HL,$4655 */
    /* 04:4727 */     ctx->hl = 0x4655;
    /* ADD HL,DE */
    /* 04:472a */     gb_add16(ctx, ctx->de);
    /* LD C,$0a */
    /* 04:472b */     ctx->c = 0x0a;
    /* CALL $3cdd */
    /* 04:472d */     gb_push16(ctx, 0x4730);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 140);
    if (ctx->stopped) return;
    return;
loc_4730:
    /* LD A,$0a */
    /* 04:4730 */     ctx->a = 0x0a;
    /* CALL $3d97 */
    /* 04:4732 */     gb_push16(ctx, 0x4735);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4735:
    /* LDH A,($FF00+$ec) */
    /* 04:4735 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,$10 */
    /* 04:4737 */     gb_add8(ctx, 0x10);
    /* LDH ($FF00+$ec),A */
    /* 04:4739 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LDH A,($FF00+$e7) */
    /* 04:473b */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 04:473d */     gb_rra(ctx);
    /* RRA */
    /* 04:473e */     gb_rra(ctx);
    /* RRA */
    /* 04:473f */     gb_rra(ctx);
    /* AND $01 */
    /* 04:4740 */     gb_and8(ctx, 0x01);
    /* LDH ($FF00+$f1),A */
    /* 04:4742 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$46f5 */
    /* 04:4744 */     ctx->de = 0x46f5;
    /* CALL $3c6e */
    /* 04:4747 */     gb_push16(ctx, 0x474a);
    ctx->pc = 0x3c6e;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
    return;
loc_474a:
    /* JP $3d81 */
    /* 04:474a */     gb_tick(ctx, 16);
    ctx->pc = 0x3d81; return;
}

/* Function at 04:480b */
void func_04_480b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x480b: goto loc_480b;
        case 0x480d: goto loc_480d;
        case 0x482e: goto loc_482e;
        case 0x4845: goto loc_4845;
        case 0x4848: goto loc_4848;
        case 0x484c: goto loc_484c;
        case 0x4850: goto loc_4850;
        case 0x485e: goto loc_485e;
        case 0x486d: goto loc_486d;
        case 0x4871: goto loc_4871;
        case 0x4875: goto loc_4875;
        case 0x487a: goto loc_487a;
        case 0x4887: goto loc_4887;
        case 0x4889: goto loc_4889;
        case 0x48a6: goto loc_48a6;
        case 0x48a9: goto loc_48a9;
        case 0x6d7a: goto loc_6d7a;
        default: break;
    }

loc_480b:
    /* JR NC,33 */
    /* 04:480b */     if (!ctx->f_c) {
        ctx->pc = 0x482e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x480d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_480d:
    /* LDH A,($FF00+$f8) */
    /* 04:480d */     ctx->a = gb_read8(ctx, 0xfff8);
    /* LD (HL-),A */
    /* 04:480f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:480f */     ctx->hl--;
    /* LD BC,$00f0 */
    /* 04:4810 */     ctx->bc = 0x00f0;
    /* LD (HL-),A */
    /* 04:4813 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:4813 */     ctx->hl--;
    /* LD H,C */
    /* 04:4814 */     ctx->h = ctx->c;
    /* LDH A,($FF00+$08) */
    /* 04:4815 */     ctx->a = gb_read8(ctx, 0xff08);
    /* LD (HL-),A */
    /* 04:4817 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:4817 */     ctx->hl--;
    /* LD BC,$10f0 */
    /* 04:4818 */     ctx->bc = 0x10f0;
    /* LD (HL-),A */
    /* 04:481b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:481b */     ctx->hl--;
    /* LD H,C */
    /* 04:481c */     ctx->h = ctx->c;
    /* NOP */
    /* 04:481d */     /* NOP */
    /* LD HL,SP+50 */
    /* 04:481e */     gb_ld_hl_sp_n(ctx, 50);
    /* LD BC,$0000 */
    /* 04:4820 */     ctx->bc = 0x0000;
    /* LD (HL-),A */
    /* 04:4823 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:4823 */     ctx->hl--;
    /* LD H,C */
    /* 04:4824 */     ctx->h = ctx->c;
    /* NOP */
    /* 04:4825 */     /* NOP */
    /* LD ($0132),SP */
    /* 04:4826 */     gb_write16(ctx, 0x0132, ctx->sp);
    /* NOP */
    /* 04:4829 */     /* NOP */
    /* STOP */
    /* 04:482a */     gb_stop(ctx);
    /* LD H,C */
    /* 04:482c */     ctx->h = ctx->c;
    /* LD B,$05 */
    /* 04:482d */     ctx->b = 0x05;
    /* INC B */
    /* 04:482f */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 04:4830 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC B */
    /* 04:4831 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 04:4832 */     ctx->bc++;
    /* LD (BC),A */
    /* 04:4833 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0000 */
    /* 04:4834 */     ctx->bc = 0x0000;
    /* LD BC,$0302 */
    /* 04:4837 */     ctx->bc = 0x0302;
    /* INC B */
    /* 04:483a */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 04:483b */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC B */
    /* 04:483c */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 04:483d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD B,$cd */
    /* 04:483e */     ctx->b = 0xcd;
    /* CP B */
    /* 04:4840 */     gb_cp8(ctx, ctx->b);
    /* LD C,B */
    /* 04:4841 */     ctx->c = ctx->b;
    /* CALL $7faf */
    /* 04:4842 */     gb_push16(ctx, 0x4845);
    ctx->pc = 0x7faf;
    gb_tick(ctx, 280);
    if (ctx->stopped) return;
    return;
    goto loc_4845; /* fallthrough */
loc_482e:
    /* DEC B */
    /* 04:482e */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC B */
    /* 04:482f */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 04:4830 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC B */
    /* 04:4831 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 04:4832 */     ctx->bc++;
    /* LD (BC),A */
    /* 04:4833 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0000 */
    /* 04:4834 */     ctx->bc = 0x0000;
    /* LD BC,$0302 */
    /* 04:4837 */     ctx->bc = 0x0302;
    /* INC B */
    /* 04:483a */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 04:483b */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC B */
    /* 04:483c */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 04:483d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD B,$cd */
    /* 04:483e */     ctx->b = 0xcd;
    /* CP B */
    /* 04:4840 */     gb_cp8(ctx, ctx->b);
    /* LD C,B */
    /* 04:4841 */     ctx->c = ctx->b;
    /* CALL $7faf */
    /* 04:4842 */     gb_push16(ctx, 0x4845);
    ctx->pc = 0x7faf;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
    return;
loc_4845:
    /* CALL $0c01 */
    /* 04:4845 */     gb_push16(ctx, 0x4848);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4848:
    /* BIT 7,A */
    /* 04:4848 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,33 */
    /* 04:484a */     if (ctx->f_z) {
        ctx->pc = 0x486d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x484c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_484c:
    /* AND $7f */
    /* 04:484c */     gb_and8(ctx, 0x7f);
    /* JR NZ,14 */
    /* 04:484e */     if (!ctx->f_z) {
        ctx->pc = 0x485e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4850;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4850:
    /* LD A,($d002) */
    /* 04:4850 */     ctx->a = gb_read8(ctx, 0xd002);
    /* LD E,A */
    /* 04:4853 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:4854 */     ctx->d = ctx->b;
    /* LD HL,$c290 */
    /* 04:4855 */     ctx->hl = 0xc290;
    /* ADD HL,DE */
    /* 04:4858 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$03 */
    /* 04:4859 */     gb_write8(ctx, ctx->hl, 0x03);
    /* JP $6d7a */
    /* 04:485b */     gb_tick(ctx, 16);
    ctx->pc = 0x6d7a; return;
loc_485e:
    /* RRA */
    /* 04:485e */     gb_rra(ctx);
    /* RRA */
    /* 04:485f */     gb_rra(ctx);
    /* RRA */
    /* 04:4860 */     gb_rra(ctx);
    /* AND $0f */
    /* 04:4861 */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 04:4863 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:4864 */     ctx->d = ctx->b;
    /* LD HL,$4836 */
    /* 04:4865 */     ctx->hl = 0x4836;
    /* ADD HL,DE */
    /* 04:4868 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:4869 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JP $3b03 */
    /* 04:486a */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_486d:
    /* AND A */
    /* 04:486d */     gb_and8(ctx, ctx->a);
    /* JP Z,$6d7a */
    /* 04:486e */     if (ctx->f_z) {
        ctx->pc = 0x6d7a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4871;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4871:
    /* CP $06 */
    /* 04:4871 */     gb_cp8(ctx, 0x06);
    /* JR NZ,49 */
    /* 04:4873 */     if (!ctx->f_z) {
        ctx->pc = 0x48a6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4875;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4875:
    /* LD A,$5c */
    /* 04:4875 */     ctx->a = 0x5c;
    /* CALL $3b7d */
    /* 04:4877 */     gb_push16(ctx, 0x487a);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_487a:
    /* LDH A,($FF00+$d7) */
    /* 04:487a */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c200 */
    /* 04:487c */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 04:487f */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:4880 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 04:4881 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* CP $14 */
    /* 04:4883 */     gb_cp8(ctx, 0x14);
    /* JR NC,2 */
    /* 04:4885 */     if (!ctx->f_c) {
        ctx->pc = 0x4889;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4887;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_4887:
    /* LD A,$14 */
    /* 04:4887 */     ctx->a = 0x14;
    ctx->pc = 0x4889;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4889:
    /* LD HL,$c210 */
    /* 04:4889 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 04:488c */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:488d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2b0 */
    /* 04:488e */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 04:4891 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 04:4892 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c2e0 */
    /* 04:4894 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 04:4897 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$40 */
    /* 04:4898 */     gb_write8(ctx, ctx->hl, 0x40);
    /* LD HL,$c340 */
    /* 04:489a */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 04:489d */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 04:489e */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c350 */
    /* 04:48a0 */     ctx->hl = 0xc350;
    /* ADD HL,DE */
    /* 04:48a3 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$8c */
    /* 04:48a4 */     gb_write8(ctx, ctx->hl, 0x8c);
    ctx->pc = 0x48a6;
    gb_tick(ctx, 156);
    if (ctx->stopped) return;
loc_48a6:
    /* CALL $0c01 */
    /* 04:48a6 */     gb_push16(ctx, 0x48a9);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_48a9:
    /* RRA */
    /* 04:48a9 */     gb_rra(ctx);
    /* RRA */
    /* 04:48aa */     gb_rra(ctx);
    /* RRA */
    /* 04:48ab */     gb_rra(ctx);
    /* AND $0f */
    /* 04:48ac */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 04:48ae */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:48af */     ctx->d = ctx->b;
    /* LD HL,$482d */
    /* 04:48b0 */     ctx->hl = 0x482d;
    /* ADD HL,DE */
    /* 04:48b3 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:48b4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JP $3b03 */
    /* 04:48b5 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_6d7a:
    /* LD HL,$c280 */
    /* 04:6d7a */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 04:6d7d */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 04:6d7e */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 04:6d7f */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 04:48b8 */
void func_04_48b8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x48b8: goto loc_48b8;
        case 0x48cc: goto loc_48cc;
        default: break;
    }

loc_48b8:
    /* LDH A,($FF00+$f1) */
    /* 04:48b8 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* RLA */
    /* 04:48ba */     gb_rla(ctx);
    /* RLA */
    /* 04:48bb */     gb_rla(ctx);
    /* RLA */
    /* 04:48bc */     gb_rla(ctx);
    /* RLA */
    /* 04:48bd */     gb_rla(ctx);
    /* RLA */
    /* 04:48be */     gb_rla(ctx);
    /* AND $e0 */
    /* 04:48bf */     gb_and8(ctx, 0xe0);
    /* LD E,A */
    /* 04:48c1 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:48c2 */     ctx->d = ctx->b;
    /* LD HL,$474d */
    /* 04:48c3 */     ctx->hl = 0x474d;
    /* ADD HL,DE */
    /* 04:48c6 */     gb_add16(ctx, ctx->de);
    /* LD C,$08 */
    /* 04:48c7 */     ctx->c = 0x08;
    /* CALL $3cdd */
    /* 04:48c9 */     gb_push16(ctx, 0x48cc);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_48cc:
    /* LD A,$08 */
    /* 04:48cc */     ctx->a = 0x08;
    /* JP $3d97 */
    /* 04:48ce */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
}

/* Function at 04:48d1 */
void func_04_48d1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x48d1: goto loc_48d1;
        case 0x48df: goto loc_48df;
        case 0x48e2: goto loc_48e2;
        case 0x48ec: goto loc_48ec;
        case 0x4905: goto loc_4905;
        case 0x4916: goto loc_4916;
        case 0x4919: goto loc_4919;
        case 0x4928: goto loc_4928;
        case 0x492c: goto loc_492c;
        case 0x492f: goto loc_492f;
        case 0x4937: goto loc_4937;
        case 0x4938: goto loc_4938;
        case 0x493b: goto loc_493b;
        case 0x493e: goto loc_493e;
        case 0x4944: goto loc_4944;
        case 0x4947: goto loc_4947;
        case 0x4951: goto loc_4951;
        case 0x4954: goto loc_4954;
        case 0x4957: goto loc_4957;
        case 0x495a: goto loc_495a;
        case 0x496a: goto loc_496a;
        case 0x6d7a: goto loc_6d7a;
        default: break;
    }

loc_48d1:
    /* INC (HL) */
    /* 04:48d1 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD (BC),A */
    /* 04:48d2 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC (HL) */
    /* 04:48d3 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD (HL+),A */
    /* 04:48d4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:48d4 */     ctx->hl++;
    /* INC (HL) */
    /* 04:48d5 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD (DE),A */
    /* 04:48d6 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC (HL) */
    /* 04:48d7 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD (HL-),A */
    /* 04:48d8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:48d8 */     ctx->hl--;
    /* LD DE,$48d1 */
    /* 04:48d9 */     ctx->de = 0x48d1;
    /* CALL $3bb7 */
    /* 04:48dc */     gb_push16(ctx, 0x48df);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    return;
loc_48df:
    /* CALL $7faf */
    /* 04:48df */     gb_push16(ctx, 0x48e2);
    ctx->pc = 0x7faf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_48e2:
    /* LDH A,($FF00+$e7) */
    /* 04:48e2 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 04:48e4 */     gb_rra(ctx);
    /* RRA */
    /* 04:48e5 */     gb_rra(ctx);
    /* RRA */
    /* 04:48e6 */     gb_rra(ctx);
    /* AND $01 */
    /* 04:48e7 */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 04:48e9 */     gb_push16(ctx, 0x48ec);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_48ec:
    /* LD HL,$c240 */
    /* 04:48ec */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 04:48ef */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:48f0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 04:48f1 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($d000) */
    /* 04:48f2 */     ctx->a = gb_read8(ctx, 0xd000);
    /* ADD A,(HL) */
    /* 04:48f5 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 04:48f6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c250 */
    /* 04:48f7 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 04:48fa */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:48fb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 04:48fc */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($d001) */
    /* 04:48fd */     ctx->a = gb_read8(ctx, 0xd001);
    /* ADD A,(HL) */
    /* 04:4900 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 04:4901 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $6dca */
    /* 04:4902 */     gb_push16(ctx, 0x4905);
    ctx->pc = 0x6dca;
    gb_tick(ctx, 176);
    if (ctx->stopped) return;
    return;
loc_4905:
    /* POP AF */
    /* 04:4905 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD HL,$c250 */
    /* 04:4906 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 04:4909 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 04:490a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP AF */
    /* 04:490b */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD HL,$c240 */
    /* 04:490c */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 04:490f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 04:4910 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$f0) */
    /* 04:4911 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* AND A */
    /* 04:4913 */     gb_and8(ctx, ctx->a);
    /* JR NZ,34 */
    /* 04:4914 */     if (!ctx->f_z) {
        ctx->pc = 0x4938;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4916;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_4916:
    /* CALL $6e03 */
    /* 04:4916 */     gb_push16(ctx, 0x4919);
    ctx->pc = 0x6e03;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4919:
    /* LD HL,$c320 */
    /* 04:4919 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 04:491c */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 04:491d */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 04:491e */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 04:491f */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 04:4922 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:4923 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 04:4924 */     gb_and8(ctx, 0x80);
    /* JR Z,15 */
    /* 04:4926 */     if (ctx->f_z) {
        ctx->pc = 0x4937;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4928;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_4928:
    /* LD (HL),B */
    /* 04:4928 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $3b09 */
    /* 04:4929 */     gb_push16(ctx, 0x492c);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_492c:
    /* CALL $0c01 */
    /* 04:492c */     gb_push16(ctx, 0x492f);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_492f:
    /* LD (HL),$08 */
    /* 04:492f */     gb_write8(ctx, ctx->hl, 0x08);
    /* LD HL,$c240 */
    /* 04:4931 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 04:4934 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$e0 */
    /* 04:4935 */     gb_write8(ctx, ctx->hl, 0xe0);
    ctx->pc = 0x4937;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4937:
    /* RET */
    /* 04:4937 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_4938:
    /* CALL $0c01 */
    /* 04:4938 */     gb_push16(ctx, 0x493b);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_493b:
    /* JP Z,$6d7a */
    /* 04:493b */     if (ctx->f_z) {
        ctx->pc = 0x6d7a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x493e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_493e:
    /* LD DE,$48d1 */
    /* 04:493e */     ctx->de = 0x48d1;
    /* CALL $3bb7 */
    /* 04:4941 */     gb_push16(ctx, 0x4944);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4944:
    /* CALL $7faf */
    /* 04:4944 */     gb_push16(ctx, 0x4947);
    ctx->pc = 0x7faf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4947:
    /* LDH A,($FF00+$e7) */
    /* 04:4947 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 04:4949 */     gb_rra(ctx);
    /* RRA */
    /* 04:494a */     gb_rra(ctx);
    /* RRA */
    /* 04:494b */     gb_rra(ctx);
    /* AND $01 */
    /* 04:494c */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 04:494e */     gb_push16(ctx, 0x4951);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4951:
    /* CALL $3b3b */
    /* 04:4951 */     gb_push16(ctx, 0x4954);
    ctx->pc = 0x3b3b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4954:
    /* CALL $6dca */
    /* 04:4954 */     gb_push16(ctx, 0x4957);
    ctx->pc = 0x6dca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4957:
    /* CALL $6e03 */
    /* 04:4957 */     gb_push16(ctx, 0x495a);
    ctx->pc = 0x6e03;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_495a:
    /* LD HL,$c320 */
    /* 04:495a */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 04:495d */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 04:495e */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 04:495f */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 04:4960 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 04:4963 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:4964 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 04:4965 */     gb_and8(ctx, 0x80);
    /* JP NZ,$6d7a */
    /* 04:4967 */     if (!ctx->f_z) {
        ctx->pc = 0x6d7a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x496a;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_496a:
    /* RET */
    /* 04:496a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_6d7a:
    /* LD HL,$c280 */
    /* 04:6d7a */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 04:6d7d */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 04:6d7e */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 04:6d7f */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 04:496b */
void func_04_496b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x496b: goto loc_496b;
        case 0x496f: goto loc_496f;
        case 0x4972: goto loc_4972;
        case 0x4977: goto loc_4977;
        case 0x49ba: goto loc_49ba;
        case 0x6d7a: goto loc_6d7a;
        default: break;
    }

loc_496b:
    /* XOR $12 */
    /* 04:496b */     gb_xor8(ctx, 0x12);
    /* LD HL,SP+8 */
    /* 04:496d */     gb_ld_hl_sp_n(ctx, 8);
    ctx->pc = 0x496f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_496f:
    /* XOR A */
    /* 04:496f */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$e8),A */
    /* 04:4970 */     gb_write8(ctx, 0xffe8, ctx->a);
    ctx->pc = 0x4972;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4972:
    /* LD A,$5b */
    /* 04:4972 */     ctx->a = 0x5b;
    /* CALL $3b7d */
    /* 04:4974 */     gb_push16(ctx, 0x4977);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4977:
    /* LD HL,$c390 */
    /* 04:4977 */     ctx->hl = 0xc390;
    /* ADD HL,DE */
    /* 04:497a */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 04:497b */     gb_write8(ctx, ctx->hl, 0x01);
    /* PUSH BC */
    /* 04:497d */     gb_push16(ctx, ctx->bc);
    /* LDH A,($FF00+$e8) */
    /* 04:497e */     ctx->a = gb_read8(ctx, 0xffe8);
    /* LD C,A */
    /* 04:4980 */     ctx->c = ctx->a;
    /* LD HL,$496b */
    /* 04:4981 */     ctx->hl = 0x496b;
    /* ADD HL,BC */
    /* 04:4984 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$d7) */
    /* 04:4985 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* ADD A,(HL) */
    /* 04:4987 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c200 */
    /* 04:4988 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 04:498b */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:498c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$496d */
    /* 04:498d */     ctx->hl = 0x496d;
    /* ADD HL,BC */
    /* 04:4990 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:4991 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 04:4992 */     ctx->hl = 0xc240;
    /* ADD HL,DE */
    /* 04:4995 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:4996 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c320 */
    /* 04:4997 */     ctx->hl = 0xc320;
    /* ADD HL,DE */
    /* 04:499a */     gb_add16(ctx, ctx->de);
    /* LD (HL),$10 */
    /* 04:499b */     gb_write8(ctx, ctx->hl, 0x10);
    /* LD HL,$c290 */
    /* 04:499d */     ctx->hl = 0xc290;
    /* ADD HL,DE */
    /* 04:49a0 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 04:49a1 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LDH A,($FF00+$d8) */
    /* 04:49a3 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 04:49a5 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 04:49a8 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:49a9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c360 */
    /* 04:49aa */     ctx->hl = 0xc360;
    /* ADD HL,DE */
    /* 04:49ad */     gb_add16(ctx, ctx->de);
    /* LD (HL),$05 */
    /* 04:49ae */     gb_write8(ctx, ctx->hl, 0x05);
    /* POP BC */
    /* 04:49b0 */     ctx->bc = gb_pop16(ctx);
    /* LDH A,($FF00+$e8) */
    /* 04:49b1 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* INC A */
    /* 04:49b3 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$e8),A */
    /* 04:49b4 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* CP $02 */
    /* 04:49b6 */     gb_cp8(ctx, 0x02);
    /* JR NZ,-72 */
    /* 04:49b8 */     if (!ctx->f_z) {
        ctx->pc = 0x4972;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x49ba;
    gb_tick(ctx, 380);
    if (ctx->stopped) return;
loc_49ba:
    /* JP $6d7a */
    /* 04:49ba */     gb_tick(ctx, 16);
    ctx->pc = 0x6d7a; return;
loc_6d7a:
    /* LD HL,$c280 */
    /* 04:6d7a */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 04:6d7d */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 04:6d7e */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 04:6d7f */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 04:49bd */
void func_04_49bd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x49bd: goto loc_49bd;
        case 0x49c6: goto loc_49c6;
        default: break;
    }

loc_49bd:
    /* LD HL,$c310 */
    /* 04:49bd */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 04:49c0 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$7e */
    /* 04:49c1 */     gb_write8(ctx, ctx->hl, 0x7e);
    /* CALL $0c01 */
    /* 04:49c3 */     gb_push16(ctx, 0x49c6);
    ctx->pc = 0xc01;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_49c6:
    /* LD (HL),$a0 */
    /* 04:49c6 */     gb_write8(ctx, ctx->hl, 0xa0);
    /* RET */
    /* 04:49c8 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 04:49e6 */
void func_04_49e6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x49e6: goto loc_49e6;
        case 0x49f4: goto loc_49f4;
        case 0x49f7: goto loc_49f7;
        case 0x49fb: goto loc_49fb;
        case 0x49fe: goto loc_49fe;
        case 0x4a00: goto loc_4a00;
        case 0x4a09: goto loc_4a09;
        case 0x4a0e: goto loc_4a0e;
        case 0x4a11: goto loc_4a11;
        case 0x4a1d: goto loc_4a1d;
        case 0x4a2c: goto loc_4a2c;
        default: break;
    }

loc_49e6:
    /* LD C,C */
    /* 04:49e6 */     ctx->c = ctx->c;
    /* DEC L */
    /* 04:49e7 */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD C,D */
    /* 04:49e8 */     ctx->c = ctx->d;
    /* LD L,D */
    /* 04:49e9 */     ctx->l = ctx->d;
    /* LD C,D */
    /* 04:49ea */     ctx->c = ctx->d;
    /* LD A,(HL) */
    /* 04:49eb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD C,D */
    /* 04:49ec */     ctx->c = ctx->d;
    /* LD A,($c157) */
    /* 04:49ed */     ctx->a = gb_read8(ctx, 0xc157);
    /* CP $05 */
    /* 04:49f0 */     gb_cp8(ctx, 0x05);
    /* JR NZ,7 */
    /* 04:49f2 */     if (!ctx->f_z) {
        ctx->pc = 0x49fb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x49f4;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_49f4:
    /* CALL $3b09 */
    /* 04:49f4 */     gb_push16(ctx, 0x49f7);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_49f7:
    /* LD A,$08 */
    /* 04:49f7 */     ctx->a = 0x08;
    /* LDH ($FF00+$f2),A */
    /* 04:49f9 */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x49fb;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_49fb:
    /* CALL $0c01 */
    /* 04:49fb */     gb_push16(ctx, 0x49fe);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_49fe:
    /* JR NZ,44 */
    /* 04:49fe */     if (!ctx->f_z) {
        ctx->pc = 0x4a2c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4a00;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4a00:
    /* LD (HL),$50 */
    /* 04:4a00 */     gb_write8(ctx, ctx->hl, 0x50);
    /* LD A,($c1ae) */
    /* 04:4a02 */     ctx->a = gb_read8(ctx, 0xc1ae);
    /* CP $02 */
    /* 04:4a05 */     gb_cp8(ctx, 0x02);
    /* JR NC,35 */
    /* 04:4a07 */     if (!ctx->f_c) {
        ctx->pc = 0x4a2c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4a09;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4a09:
    /* LD A,$1b */
    /* 04:4a09 */     ctx->a = 0x1b;
    /* CALL $3b7d */
    /* 04:4a0b */     gb_push16(ctx, 0x4a0e);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4a0e:
    /* CALL $2804 */
    /* 04:4a0e */     gb_push16(ctx, 0x4a11);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4a11:
    /* AND $3f */
    /* 04:4a11 */     gb_and8(ctx, 0x3f);
    /* ADD A,$40 */
    /* 04:4a13 */     gb_add8(ctx, 0x40);
    /* LD HL,$c200 */
    /* 04:4a15 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 04:4a18 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:4a19 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $2804 */
    /* 04:4a1a */     gb_push16(ctx, 0x4a1d);
    ctx->pc = 0x2804;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_4a1d:
    /* AND $3f */
    /* 04:4a1d */     gb_and8(ctx, 0x3f);
    /* ADD A,$30 */
    /* 04:4a1f */     gb_add8(ctx, 0x30);
    /* LD HL,$c210 */
    /* 04:4a21 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 04:4a24 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:4a25 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c310 */
    /* 04:4a26 */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 04:4a29 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$70 */
    /* 04:4a2a */     gb_write8(ctx, ctx->hl, 0x70);
    ctx->pc = 0x4a2c;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_4a2c:
    /* RET */
    /* 04:4a2c */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 04:4a2d */
void func_04_4a2d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4a2d: goto loc_4a2d;
        case 0x4a30: goto loc_4a30;
        case 0x4a33: goto loc_4a33;
        case 0x4a36: goto loc_4a36;
        case 0x4a3f: goto loc_4a3f;
        case 0x4a41: goto loc_4a41;
        case 0x4a49: goto loc_4a49;
        case 0x4a57: goto loc_4a57;
        case 0x4a5c: goto loc_4a5c;
        case 0x4a62: goto loc_4a62;
        case 0x4a65: goto loc_4a65;
        case 0x4a67: goto loc_4a67;
        default: break;
    }

loc_4a2d:
    /* CALL $4db5 */
    /* 04:4a2d */     gb_push16(ctx, 0x4a30);
    ctx->pc = 0x4db5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4a30:
    /* CALL $7faf */
    /* 04:4a30 */     gb_push16(ctx, 0x4a33);
    ctx->pc = 0x7faf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4a33:
    /* CALL $6e03 */
    /* 04:4a33 */     gb_push16(ctx, 0x4a36);
    ctx->pc = 0x6e03;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4a36:
    /* LD HL,$c320 */
    /* 04:4a36 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 04:4a39 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:4a3a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $a0 */
    /* 04:4a3b */     gb_cp8(ctx, 0xa0);
    /* JR Z,2 */
    /* 04:4a3d */     if (ctx->f_z) {
        ctx->pc = 0x4a41;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4a3f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4a3f:
    /* DEC (HL) */
    /* 04:4a3f */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 04:4a40 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x4a41;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4a41:
    /* LD HL,$c310 */
    /* 04:4a41 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 04:4a44 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:4a45 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 04:4a46 */     gb_and8(ctx, 0x80);
    /* RET Z */
    /* 04:4a48 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4a49;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4a49:
    /* LD (HL),B */
    /* 04:4a49 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,$50 */
    /* 04:4a4a */     ctx->a = 0x50;
    /* LD ($c157),A */
    /* 04:4a4c */     gb_write8(ctx, 0xc157, ctx->a);
    /* LD A,$04 */
    /* 04:4a4f */     ctx->a = 0x04;
    /* LD ($c158),A */
    /* 04:4a51 */     gb_write8(ctx, 0xc158, ctx->a);
    /* CALL $0c01 */
    /* 04:4a54 */     gb_push16(ctx, 0x4a57);
    ctx->pc = 0xc01;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_4a57:
    /* LD (HL),$40 */
    /* 04:4a57 */     gb_write8(ctx, ctx->hl, 0x40);
    /* CALL $0c47 */
    /* 04:4a59 */     gb_push16(ctx, 0x4a5c);
    ctx->pc = 0xc47;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4a5c:
    /* LD A,($c146) */
    /* 04:4a5c */     ctx->a = gb_read8(ctx, 0xc146);
    /* AND A */
    /* 04:4a5f */     gb_and8(ctx, ctx->a);
    /* JR NZ,5 */
    /* 04:4a60 */     if (!ctx->f_z) {
        ctx->pc = 0x4a67;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4a62;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4a62:
    /* CALL $0bf7 */
    /* 04:4a62 */     gb_push16(ctx, 0x4a65);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4a65:
    /* LD (HL),$14 */
    /* 04:4a65 */     gb_write8(ctx, ctx->hl, 0x14);
    ctx->pc = 0x4a67;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4a67:
    /* JP $3b09 */
    /* 04:4a67 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 04:4a6a */
void func_04_4a6a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4a6a: goto loc_4a6a;
        case 0x4a6d: goto loc_4a6d;
        case 0x4a70: goto loc_4a70;
        case 0x4a73: goto loc_4a73;
        case 0x4a75: goto loc_4a75;
        case 0x4a78: goto loc_4a78;
        case 0x4a7b: goto loc_4a7b;
        default: break;
    }

loc_4a6a:
    /* CALL $4db5 */
    /* 04:4a6a */     gb_push16(ctx, 0x4a6d);
    ctx->pc = 0x4db5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4a6d:
    /* CALL $7faf */
    /* 04:4a6d */     gb_push16(ctx, 0x4a70);
    ctx->pc = 0x7faf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4a70:
    /* CALL $0c01 */
    /* 04:4a70 */     gb_push16(ctx, 0x4a73);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4a73:
    /* JR NZ,3 */
    /* 04:4a73 */     if (!ctx->f_z) {
        ctx->pc = 0x4a78;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4a75;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4a75:
    /* CALL $3b09 */
    /* 04:4a75 */     gb_push16(ctx, 0x4a78);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4a78:
    /* CALL $4b2e */
    /* 04:4a78 */     gb_push16(ctx, 0x4a7b);
    ctx->pc = 0x4b2e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4a7b:
    /* JP $3b3b */
    /* 04:4a7b */     gb_tick(ctx, 16);
    ctx->pc = 0x3b3b; return;
}

/* Function at 04:4a7e */
void func_04_4a7e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x496f: goto loc_496f;
        case 0x4972: goto loc_4972;
        case 0x4977: goto loc_4977;
        case 0x49ba: goto loc_49ba;
        case 0x4a7e: goto loc_4a7e;
        case 0x4a81: goto loc_4a81;
        case 0x4a84: goto loc_4a84;
        case 0x4a87: goto loc_4a87;
        case 0x4a8f: goto loc_4a8f;
        case 0x4a94: goto loc_4a94;
        case 0x4a9c: goto loc_4a9c;
        case 0x4aa0: goto loc_4aa0;
        case 0x4aa5: goto loc_4aa5;
        case 0x4aa8: goto loc_4aa8;
        case 0x4ab3: goto loc_4ab3;
        case 0x4abb: goto loc_4abb;
        case 0x4abf: goto loc_4abf;
        case 0x4ac2: goto loc_4ac2;
        case 0x4ac4: goto loc_4ac4;
        case 0x4acb: goto loc_4acb;
        case 0x4ad3: goto loc_4ad3;
        case 0x4ad6: goto loc_4ad6;
        case 0x4ae2: goto loc_4ae2;
        case 0x4ae5: goto loc_4ae5;
        case 0x4ae8: goto loc_4ae8;
        case 0x4aef: goto loc_4aef;
        case 0x4af4: goto loc_4af4;
        case 0x4afc: goto loc_4afc;
        case 0x4b02: goto loc_4b02;
        case 0x4b05: goto loc_4b05;
        case 0x4b10: goto loc_4b10;
        case 0x4b11: goto loc_4b11;
        case 0x6d7a: goto loc_6d7a;
        default: break;
    }

loc_496f:
    /* XOR A */
    /* 04:496f */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$e8),A */
    /* 04:4970 */     gb_write8(ctx, 0xffe8, ctx->a);
    ctx->pc = 0x4972;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4972:
    /* LD A,$5b */
    /* 04:4972 */     ctx->a = 0x5b;
    /* CALL $3b7d */
    /* 04:4974 */     gb_push16(ctx, 0x4977);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4977:
    /* LD HL,$c390 */
    /* 04:4977 */     ctx->hl = 0xc390;
    /* ADD HL,DE */
    /* 04:497a */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 04:497b */     gb_write8(ctx, ctx->hl, 0x01);
    /* PUSH BC */
    /* 04:497d */     gb_push16(ctx, ctx->bc);
    /* LDH A,($FF00+$e8) */
    /* 04:497e */     ctx->a = gb_read8(ctx, 0xffe8);
    /* LD C,A */
    /* 04:4980 */     ctx->c = ctx->a;
    /* LD HL,$496b */
    /* 04:4981 */     ctx->hl = 0x496b;
    /* ADD HL,BC */
    /* 04:4984 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$d7) */
    /* 04:4985 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* ADD A,(HL) */
    /* 04:4987 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c200 */
    /* 04:4988 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 04:498b */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:498c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$496d */
    /* 04:498d */     ctx->hl = 0x496d;
    /* ADD HL,BC */
    /* 04:4990 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:4991 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 04:4992 */     ctx->hl = 0xc240;
    /* ADD HL,DE */
    /* 04:4995 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:4996 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c320 */
    /* 04:4997 */     ctx->hl = 0xc320;
    /* ADD HL,DE */
    /* 04:499a */     gb_add16(ctx, ctx->de);
    /* LD (HL),$10 */
    /* 04:499b */     gb_write8(ctx, ctx->hl, 0x10);
    /* LD HL,$c290 */
    /* 04:499d */     ctx->hl = 0xc290;
    /* ADD HL,DE */
    /* 04:49a0 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 04:49a1 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LDH A,($FF00+$d8) */
    /* 04:49a3 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 04:49a5 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 04:49a8 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:49a9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c360 */
    /* 04:49aa */     ctx->hl = 0xc360;
    /* ADD HL,DE */
    /* 04:49ad */     gb_add16(ctx, ctx->de);
    /* LD (HL),$05 */
    /* 04:49ae */     gb_write8(ctx, ctx->hl, 0x05);
    /* POP BC */
    /* 04:49b0 */     ctx->bc = gb_pop16(ctx);
    /* LDH A,($FF00+$e8) */
    /* 04:49b1 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* INC A */
    /* 04:49b3 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$e8),A */
    /* 04:49b4 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* CP $02 */
    /* 04:49b6 */     gb_cp8(ctx, 0x02);
    /* JR NZ,-72 */
    /* 04:49b8 */     if (!ctx->f_z) {
        ctx->pc = 0x4972;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x49ba;
    gb_tick(ctx, 380);
    if (ctx->stopped) return;
loc_49ba:
    /* JP $6d7a */
    /* 04:49ba */     gb_tick(ctx, 16);
    ctx->pc = 0x6d7a; return;
loc_4a7e:
    /* CALL $4db5 */
    /* 04:4a7e */     gb_push16(ctx, 0x4a81);
    ctx->pc = 0x4db5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4a81:
    /* CALL $7faf */
    /* 04:4a81 */     gb_push16(ctx, 0x4a84);
    ctx->pc = 0x7faf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4a84:
    /* CALL $0c52 */
    /* 04:4a84 */     gb_push16(ctx, 0x4a87);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4a87:
    /* LD HL,$c300 */
    /* 04:4a87 */     ctx->hl = 0xc300;
    /* ADD HL,BC */
    /* 04:4a8a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:4a8b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:4a8c */     gb_and8(ctx, ctx->a);
    /* JR Z,22 */
    /* 04:4a8d */     if (ctx->f_z) {
        ctx->pc = 0x4aa5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4a8f;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4a8f:
    /* CP $01 */
    /* 04:4a8f */     gb_cp8(ctx, 0x01);
    /* JP Z,$496f */
    /* 04:4a91 */     if (ctx->f_z) {
        ctx->pc = 0x496f;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4a94;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4a94:
    /* LDH ($FF00+$a1),A */
    /* 04:4a94 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LDH A,($FF00+$e7) */
    /* 04:4a96 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $01 */
    /* 04:4a98 */     gb_and8(ctx, 0x01);
    /* JR NZ,4 */
    /* 04:4a9a */     if (!ctx->f_z) {
        ctx->pc = 0x4aa0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4a9c;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4a9c:
    /* LD HL,$ff99 */
    /* 04:4a9c */     ctx->hl = 0xff99;
    /* DEC (HL) */
    /* 04:4a9f */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x4aa0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4aa0:
    /* LD A,$06 */
    /* 04:4aa0 */     ctx->a = 0x06;
    /* JP $3b03 */
    /* 04:4aa2 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_4aa5:
    /* CALL $4b52 */
    /* 04:4aa5 */     gb_push16(ctx, 0x4aa8);
    ctx->pc = 0x4b52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4aa8:
    /* LDH A,($FF00+$e7) */
    /* 04:4aa8 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 04:4aaa */     gb_rra(ctx);
    /* RRA */
    /* 04:4aab */     gb_rra(ctx);
    /* RRA */
    /* 04:4aac */     gb_rra(ctx);
    /* RRA */
    /* 04:4aad */     gb_rra(ctx);
    /* AND $01 */
    /* 04:4aae */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 04:4ab0 */     gb_push16(ctx, 0x4ab3);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_4ab3:
    /* LD HL,$c2b0 */
    /* 04:4ab3 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 04:4ab6 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:4ab7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:4ab8 */     gb_and8(ctx, ctx->a);
    /* JR Z,16 */
    /* 04:4ab9 */     if (ctx->f_z) {
        ctx->pc = 0x4acb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4abb;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4abb:
    /* INC A */
    /* 04:4abb */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CALL $3b03 */
    /* 04:4abc */     gb_push16(ctx, 0x4abf);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_4abf:
    /* CALL $0bfc */
    /* 04:4abf */     gb_push16(ctx, 0x4ac2);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4ac2:
    /* JR NZ,7 */
    /* 04:4ac2 */     if (!ctx->f_z) {
        ctx->pc = 0x4acb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4ac4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4ac4:
    /* LD (HL),$28 */
    /* 04:4ac4 */     gb_write8(ctx, ctx->hl, 0x28);
    /* LD HL,$c2b0 */
    /* 04:4ac6 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 04:4ac9 */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 04:4aca */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x4acb;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4acb:
    /* XOR A */
    /* 04:4acb */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$e8),A */
    /* 04:4acc */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LD A,$14 */
    /* 04:4ace */     ctx->a = 0x14;
    /* CALL $4b37 */
    /* 04:4ad0 */     gb_push16(ctx, 0x4ad3);
    ctx->pc = 0x4b37;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_4ad3:
    /* CALL $3b67 */
    /* 04:4ad3 */     gb_push16(ctx, 0x4ad6);
    ctx->pc = 0x3b67;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4ad6:
    /* LD HL,$c420 */
    /* 04:4ad6 */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 04:4ad9 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:4ada */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c300 */
    /* 04:4adb */     ctx->hl = 0xc300;
    /* ADD HL,BC */
    /* 04:4ade */     gb_add16(ctx, ctx->bc);
    /* OR (HL) */
    /* 04:4adf */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,13 */
    /* 04:4ae0 */     if (!ctx->f_z) {
        ctx->pc = 0x4aef;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4ae2;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_4ae2:
    /* CALL $4b2e */
    /* 04:4ae2 */     gb_push16(ctx, 0x4ae5);
    ctx->pc = 0x4b2e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4ae5:
    /* CALL $3b3b */
    /* 04:4ae5 */     gb_push16(ctx, 0x4ae8);
    ctx->pc = 0x3b3b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4ae8:
    /* LD A,$01 */
    /* 04:4ae8 */     ctx->a = 0x01;
    /* LDH ($FF00+$e8),A */
    /* 04:4aea */     gb_write8(ctx, 0xffe8, ctx->a);
    /* CALL $3b67 */
    /* 04:4aec */     gb_push16(ctx, 0x4aef);
    ctx->pc = 0x3b67;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4aef:
    /* LD A,$14 */
    /* 04:4aef */     ctx->a = 0x14;
    /* CALL $4b37 */
    /* 04:4af1 */     gb_push16(ctx, 0x4af4);
    ctx->pc = 0x4b37;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4af4:
    /* LD HL,$c420 */
    /* 04:4af4 */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 04:4af7 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:4af8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:4af9 */     gb_and8(ctx, ctx->a);
    /* JR Z,21 */
    /* 04:4afa */     if (ctx->f_z) {
        ctx->pc = 0x4b11;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4afc;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4afc:
    /* LDH A,($FF00+$e7) */
    /* 04:4afc */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $1f */
    /* 04:4afe */     gb_and8(ctx, 0x1f);
    /* JR NZ,15 */
    /* 04:4b00 */     if (!ctx->f_z) {
        ctx->pc = 0x4b11;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4b02;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4b02:
    /* CALL $0bfc */
    /* 04:4b02 */     gb_push16(ctx, 0x4b05);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4b05:
    /* LD (HL),$50 */
    /* 04:4b05 */     gb_write8(ctx, ctx->hl, 0x50);
    /* LD HL,$c2b0 */
    /* 04:4b07 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 04:4b0a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:4b0b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $04 */
    /* 04:4b0c */     gb_cp8(ctx, 0x04);
    /* JR Z,1 */
    /* 04:4b0e */     if (ctx->f_z) {
        ctx->pc = 0x4b11;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4b10;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4b10:
    /* INC (HL) */
    /* 04:4b10 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x4b11;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4b11:
    /* RET */
    /* 04:4b11 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_6d7a:
    /* LD HL,$c280 */
    /* 04:6d7a */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 04:6d7d */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 04:6d7e */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 04:6d7f */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 04:4b12 */
void func_04_4b12(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4b12: goto loc_4b12;
        case 0x4b25: goto loc_4b25;
        case 0x4b2e: goto loc_4b2e;
        case 0x4b37: goto loc_4b37;
        case 0x4b4a: goto loc_4b4a;
        case 0x4b50: goto loc_4b50;
        default: break;
    }

loc_4b12:
    /* LD ($0014),SP */
    /* 04:4b12 */     gb_write16(ctx, 0x0014, ctx->sp);
    /* INC C */
    /* 04:4b15 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD ($0015),SP */
    /* 04:4b16 */     gb_write16(ctx, 0x0015, ctx->sp);
    /* DEC BC */
    /* 04:4b19 */     ctx->bc--;
    /* LD ($0016),SP */
    /* 04:4b1a */     gb_write16(ctx, 0x0016, ctx->sp);
    /* LD ($1708),SP */
    /* 04:4b1d */     gb_write16(ctx, 0x1708, ctx->sp);
    /* NOP */
    /* 04:4b20 */     /* NOP */
    /* LD B,$08 */
    /* 04:4b21 */     ctx->b = 0x08;
    /* JR 0 */
    /* 04:4b23 */     gb_tick(ctx, 12);
    ctx->pc = 0x4b25; return;
loc_4b25:
    /* INC B */
    /* 04:4b25 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD ($0803),SP */
    /* 04:4b26 */     gb_write16(ctx, 0x0803, ctx->sp);
    /* INC BC */
    /* 04:4b29 */     ctx->bc++;
    /* LD ($020c),SP */
    /* 04:4b2a */     gb_write16(ctx, 0x020c, ctx->sp);
    /* INC C */
    /* 04:4b2d */     ctx->c = gb_inc8(ctx, ctx->c);
    ctx->pc = 0x4b2e;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4b2e:
    /* LD HL,$c2b0 */
    /* 04:4b2e */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 04:4b31 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:4b32 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SLA r */
    /* 04:4b33 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 04:4b35 */     ctx->a = gb_sla(ctx, ctx->a);
    ctx->pc = 0x4b37;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4b37:
    /* LD E,A */
    /* 04:4b37 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:4b38 */     ctx->d = ctx->b;
    /* LD HL,$4b12 */
    /* 04:4b39 */     ctx->hl = 0x4b12;
    /* ADD HL,DE */
    /* 04:4b3c */     gb_add16(ctx, ctx->de);
    /* LD E,L */
    /* 04:4b3d */     ctx->e = ctx->l;
    /* LD D,H */
    /* 04:4b3e */     ctx->d = ctx->h;
    /* PUSH BC */
    /* 04:4b3f */     gb_push16(ctx, ctx->bc);
    /* SLA r */
    /* 04:4b40 */     ctx->c = gb_sla(ctx, ctx->c);
    /* SLA r */
    /* 04:4b42 */     ctx->c = gb_sla(ctx, ctx->c);
    /* LD HL,$d580 */
    /* 04:4b44 */     ctx->hl = 0xd580;
    /* ADD HL,BC */
    /* 04:4b47 */     gb_add16(ctx, ctx->bc);
    /* LD C,$04 */
    /* 04:4b48 */     ctx->c = 0x04;
    ctx->pc = 0x4b4a;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_4b4a:
    /* LD A,(DE) */
    /* 04:4b4a */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC DE */
    /* 04:4b4b */     ctx->de++;
    /* LD (HL+),A */
    /* 04:4b4c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:4b4c */     ctx->hl++;
    /* DEC C */
    /* 04:4b4d */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-6 */
    /* 04:4b4e */     if (!ctx->f_z) {
        ctx->pc = 0x4b4a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4b50;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4b50:
    /* POP BC */
    /* 04:4b50 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 04:4b51 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 04:4b52 */
void func_04_4b52(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4b52: goto loc_4b52;
        case 0x4b58: goto loc_4b58;
        case 0x4b5b: goto loc_4b5b;
        default: break;
    }

loc_4b52:
    /* LD HL,$c2d0 */
    /* 04:4b52 */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 04:4b55 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:4b56 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $00 */
    /* 04:4b57 */     gb_push16(ctx, 0x4b58);
    ctx->pc = 0x00;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b58:
    /* LD A,H */
    /* 04:4b58 */     ctx->a = ctx->h;
    /* LD C,E */
    /* 04:4b59 */     ctx->c = ctx->e;
    /* RST $00 */
    /* 04:4b5a */     gb_push16(ctx, 0x4b5b);
    ctx->pc = 0x00;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b5b:
    /* LD C,E */
    /* 04:4b5b */     ctx->c = ctx->e;
    /* STOP */
    /* 04:4b5c */     gb_stop(ctx);
    /* LD B,$02 */
    /* 04:4b5e */     ctx->b = 0x02;
    /* LDH A,($FF00+$f4) */
    /* 04:4b60 */     ctx->a = gb_read8(ctx, 0xfff4);
    /* LD A,($10fe) */
    /* 04:4b62 */     ctx->a = gb_read8(ctx, 0x10fe);
    /* INC C */
    /* 04:4b65 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD B,$02 */
    /* 04:4b66 */     ctx->b = 0x02;
    /* LDH A,($FF00+$f4) */
    /* 04:4b68 */     ctx->a = gb_read8(ctx, 0xfff4);
    /* LD A,($02fe) */
    /* 04:4b6a */     ctx->a = gb_read8(ctx, 0x02fe);
    /* LD B,$0c */
    /* 04:4b6d */     ctx->b = 0x0c;
    /* STOP */
    /* 04:4b6f */     gb_stop(ctx);
    /* LD B,$0c */
    /* 04:4b71 */     ctx->b = 0x0c;
    /* STOP */
    /* 04:4b73 */     gb_stop(ctx);
    /* LD A,($f0f4) */
    /* 04:4b75 */     ctx->a = gb_read8(ctx, 0xf0f4);
    /* CP $fa */
    /* 04:4b78 */     gb_cp8(ctx, 0xfa);
    ctx->pc = 0x4b7a;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4b7a in bank 4 */
    return;
}

/* Function at 04:4b7b */
void func_04_4b7b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4b7b: goto loc_4b7b;
        case 0x4b82: goto loc_4b82;
        case 0x4b85: goto loc_4b85;
        case 0x4b97: goto loc_4b97;
        case 0x4b98: goto loc_4b98;
        case 0x4ba0: goto loc_4ba0;
        case 0x4ba2: goto loc_4ba2;
        case 0x4bac: goto loc_4bac;
        case 0x4bc6: goto loc_4bc6;
        default: break;
    }

loc_4b7b:
    /* LDH A,($FF00+$cd) */
    /* 04:4b7b */     ctx->a = gb_read8(ctx, 0xffcd);
    /* LD BC,$a70c */
    /* 04:4b7d */     ctx->bc = 0xa70c;
    /* JR NZ,68 */
    /* 04:4b80 */     if (!ctx->f_z) {
        ctx->pc = 0x4bc6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4b82;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4b82:
    /* CALL $2804 */
    /* 04:4b82 */     gb_push16(ctx, 0x4b85);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4b85:
    /* AND $1f */
    /* 04:4b85 */     gb_and8(ctx, 0x1f);
    /* ADD A,$10 */
    /* 04:4b87 */     gb_add8(ctx, 0x10);
    /* LD (HL),A */
    /* 04:4b89 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2d0 */
    /* 04:4b8a */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 04:4b8d */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 04:4b8e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD E,$00 */
    /* 04:4b8f */     ctx->e = 0x00;
    /* LDH A,($FF00+$ee) */
    /* 04:4b91 */     ctx->a = gb_read8(ctx, 0xffee);
    /* CP $50 */
    /* 04:4b93 */     gb_cp8(ctx, 0x50);
    /* JR C,1 */
    /* 04:4b95 */     if (ctx->f_c) {
        ctx->pc = 0x4b98;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4b97;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_4b97:
    /* INC E */
    /* 04:4b97 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x4b98;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4b98:
    /* LD D,$00 */
    /* 04:4b98 */     ctx->d = 0x00;
    /* LDH A,($FF00+$ec) */
    /* 04:4b9a */     ctx->a = gb_read8(ctx, 0xffec);
    /* CP $48 */
    /* 04:4b9c */     gb_cp8(ctx, 0x48);
    /* JR C,2 */
    /* 04:4b9e */     if (ctx->f_c) {
        ctx->pc = 0x4ba2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4ba0;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4ba0:
    /* INC D */
    /* 04:4ba0 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC D */
    /* 04:4ba1 */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0x4ba2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4ba2:
    /* LD A,D */
    /* 04:4ba2 */     ctx->a = ctx->d;
    /* OR E */
    /* 04:4ba3 */     gb_or8(ctx, ctx->e);
    /* SLA r */
    /* 04:4ba4 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 04:4ba6 */     ctx->a = gb_sla(ctx, ctx->a);
    /* PUSH AF */
    /* 04:4ba8 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* CALL $2804 */
    /* 04:4ba9 */     gb_push16(ctx, 0x4bac);
    ctx->pc = 0x2804;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_4bac:
    /* AND $03 */
    /* 04:4bac */     gb_and8(ctx, 0x03);
    /* POP DE */
    /* 04:4bae */     ctx->de = gb_pop16(ctx);
    /* OR D */
    /* 04:4baf */     gb_or8(ctx, ctx->d);
    /* LD E,A */
    /* 04:4bb0 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:4bb1 */     ctx->d = ctx->b;
    /* LD HL,$4b5c */
    /* 04:4bb2 */     ctx->hl = 0x4b5c;
    /* ADD HL,DE */
    /* 04:4bb5 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:4bb6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 04:4bb7 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 04:4bba */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 04:4bbb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$4b6c */
    /* 04:4bbc */     ctx->hl = 0x4b6c;
    /* ADD HL,DE */
    /* 04:4bbf */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:4bc0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 04:4bc1 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 04:4bc4 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 04:4bc5 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x4bc6;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
loc_4bc6:
    /* RET */
    /* 04:4bc6 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 04:4bc7 */
void func_04_4bc7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4bc7: goto loc_4bc7;
        case 0x4bca: goto loc_4bca;
        case 0x4bcc: goto loc_4bcc;
        case 0x4bcf: goto loc_4bcf;
        case 0x4bd2: goto loc_4bd2;
        case 0x4bd5: goto loc_4bd5;
        default: break;
    }

loc_4bc7:
    /* CALL $0c01 */
    /* 04:4bc7 */     gb_push16(ctx, 0x4bca);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4bca:
    /* JR Z,9 */
    /* 04:4bca */     if (ctx->f_z) {
        ctx->pc = 0x4bd5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4bcc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4bcc:
    /* AND $0e */
    /* 04:4bcc */     gb_and8(ctx, 0x0e);
    /* RET NZ */
    /* 04:4bce */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4bcf;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4bcf:
    /* CALL $6dca */
    /* 04:4bcf */     gb_push16(ctx, 0x4bd2);
    ctx->pc = 0x6dca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4bd2:
    /* JP $3b1a */
    /* 04:4bd2 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b1a; return;
loc_4bd5:
    /* LD (HL),$30 */
    /* 04:4bd5 */     gb_write8(ctx, ctx->hl, 0x30);
    /* LD HL,$c2d0 */
    /* 04:4bd7 */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 04:4bda */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 04:4bdb */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 04:4bdc */     gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
}

/* Function at 04:4bff */
void func_04_4bff(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4bff: goto loc_4bff;
        case 0x4c70: goto loc_4c70;
        case 0x4c7f: goto loc_4c7f;
        case 0x4cf0: goto loc_4cf0;
        case 0x4d0b: goto loc_4d0b;
        case 0x4d7e: goto loc_4d7e;
        case 0x4d94: goto loc_4d94;
        case 0x4db5: goto loc_4db5;
        case 0x4dbe: goto loc_4dbe;
        case 0x4dd9: goto loc_4dd9;
        case 0x4dde: goto loc_4dde;
        case 0x4de5: goto loc_4de5;
        case 0x4df3: goto loc_4df3;
        case 0x4df8: goto loc_4df8;
        default: break;
    }

loc_4bff:
    /* LD (HL),D */
    /* 04:4bff */     gb_write8(ctx, ctx->hl, ctx->d);
    /* INC BC */
    /* 04:4c00 */     ctx->bc++;
    /* NOP */
    /* 04:4c01 */     /* NOP */
    /* LD ($2372),SP */
    /* 04:4c02 */     gb_write16(ctx, 0x2372, ctx->sp);
    /* NOP */
    /* 04:4c05 */     /* NOP */
    /* STOP */
    /* 04:4c06 */     gb_stop(ctx);
    /* INC HL */
    /* 04:4c08 */     ctx->hl++;
    /* NOP */
    /* 04:4c09 */     /* NOP */
    /* JR 100 */
    /* 04:4c0a */     gb_tick(ctx, 12);
    ctx->pc = 0x4c70; return;
loc_4c70:
    /* INC HL */
    /* 04:4c70 */     ctx->hl++;
    /* LDH A,($FF00+$18) */
    /* 04:4c71 */     ctx->a = gb_read8(ctx, 0xff18);
    /* LD H,B */
    /* 04:4c73 */     ctx->h = ctx->b;
    /* INC HL */
    /* 04:4c74 */     ctx->hl++;
    /* NOP */
    /* 04:4c75 */     /* NOP */
    /* LDH A,($FF00+$64) */
    /* 04:4c76 */     ctx->a = gb_read8(ctx, 0xff64);
    /* INC BC */
    /* 04:4c78 */     ctx->bc++;
    /* NOP */
    /* 04:4c79 */     /* NOP */
    /* LD HL,SP+102 */
    /* 04:4c7a */     gb_ld_hl_sp_n(ctx, 102);
    /* INC BC */
    /* 04:4c7c */     ctx->bc++;
    /* NOP */
    /* 04:4c7d */     /* NOP */
    /* NOP */
    /* 04:4c7e */     /* NOP */
    ctx->pc = 0x4c7f;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_4c7f:
    /* LD H,(HL) */
    /* 04:4c7f */     ctx->h = gb_read8(ctx, ctx->hl);
    /* INC HL */
    /* 04:4c80 */     ctx->hl++;
    /* NOP */
    /* 04:4c81 */     /* NOP */
    /* LD ($0366),SP */
    /* 04:4c82 */     gb_write16(ctx, 0x0366, ctx->sp);
    /* NOP */
    /* 04:4c85 */     /* NOP */
    /* STOP */
    /* 04:4c86 */     gb_stop(ctx);
    /* INC HL */
    /* 04:4c88 */     ctx->hl++;
    /* NOP */
    /* 04:4c89 */     /* NOP */
    /* JR 100 */
    /* 04:4c8a */     gb_tick(ctx, 12);
    ctx->pc = 0x4cf0; return;
loc_4cf0:
    /* INC HL */
    /* 04:4cf0 */     ctx->hl++;
    /* LDH A,($FF00+$10) */
    /* 04:4cf1 */     ctx->a = gb_read8(ctx, 0xff10);
    /* LD H,D */
    /* 04:4cf3 */     ctx->h = ctx->d;
    /* INC BC */
    /* 04:4cf4 */     ctx->bc++;
    /* LDH A,($FF00+$18) */
    /* 04:4cf5 */     ctx->a = gb_read8(ctx, 0xff18);
    /* LD H,D */
    /* 04:4cf7 */     ctx->h = ctx->d;
    /* INC HL */
    /* 04:4cf8 */     ctx->hl++;
    /* LDH A,($FF00+$20) */
    /* 04:4cf9 */     ctx->a = gb_read8(ctx, 0xff20);
    /* LD H,B */
    /* 04:4cfb */     ctx->h = ctx->b;
    /* INC HL */
    /* 04:4cfc */     ctx->hl++;
    /* NOP */
    /* 04:4cfd */     /* NOP */
    /* ADD SP,100 */
    /* 04:4cfe */     gb_add_sp(ctx, 100);
    /* INC BC */
    /* 04:4d00 */     ctx->bc++;
    /* NOP */
    /* 04:4d01 */     /* NOP */
    /* LDH A,($FF00+$66) */
    /* 04:4d02 */     ctx->a = gb_read8(ctx, 0xff66);
    /* INC BC */
    /* 04:4d04 */     ctx->bc++;
    /* NOP */
    /* 04:4d05 */     /* NOP */
    /* LD HL,SP+102 */
    /* 04:4d06 */     gb_ld_hl_sp_n(ctx, 102);
    /* INC HL */
    /* 04:4d08 */     ctx->hl++;
    /* NOP */
    /* 04:4d09 */     /* NOP */
    /* NOP */
    /* 04:4d0a */     /* NOP */
    ctx->pc = 0x4d0b;
    gb_tick(ctx, 164);
    if (ctx->stopped) return;
loc_4d0b:
    /* LD A,D */
    /* 04:4d0b */     ctx->a = ctx->d;
    /* INC BC */
    /* 04:4d0c */     ctx->bc++;
    /* NOP */
    /* 04:4d0d */     /* NOP */
    /* LD ($237a),SP */
    /* 04:4d0e */     gb_write16(ctx, 0x237a, ctx->sp);
    /* NOP */
    /* 04:4d11 */     /* NOP */
    /* STOP */
    /* 04:4d12 */     gb_stop(ctx);
    /* INC BC */
    /* 04:4d14 */     ctx->bc++;
    /* NOP */
    /* 04:4d15 */     /* NOP */
    /* JR 102 */
    /* 04:4d16 */     gb_tick(ctx, 12);
    ctx->pc = 0x4d7e; return;
loc_4d7e:
    /* AND $64 */
    /* 04:4d7e */     gb_and8(ctx, 0x64);
    /* INC BC */
    /* 04:4d80 */     ctx->bc++;
    /* NOP */
    /* 04:4d81 */     /* NOP */
    /* XOR $66 */
    /* 04:4d82 */     gb_xor8(ctx, 0x66);
    /* INC BC */
    /* 04:4d84 */     ctx->bc++;
    /* NOP */
    /* 04:4d85 */     /* NOP */
    /* OR $66 */
    /* 04:4d86 */     gb_or8(ctx, 0x66);
    /* INC HL */
    /* 04:4d88 */     ctx->hl++;
    /* NOP */
    /* 04:4d89 */     /* NOP */
    /* CP $7c */
    /* 04:4d8a */     gb_cp8(ctx, 0x7c);
    /* INC BC */
    /* 04:4d8c */     ctx->bc++;
    /* NOP */
    /* 04:4d8d */     /* NOP */
    /* LD A,(BC) */
    /* 04:4d8e */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,H */
    /* 04:4d8f */     ctx->a = ctx->h;
    /* INC HL */
    /* 04:4d90 */     ctx->hl++;
    /* NOP */
    /* 04:4d91 */     /* NOP */
    /* LD (DE),A */
    /* 04:4d92 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD H,(HL) */
    /* 04:4d93 */     ctx->h = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x4d94;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
loc_4d94:
    /* INC BC */
    /* 04:4d94 */     ctx->bc++;
    /* NOP */
    /* 04:4d95 */     /* NOP */
    /* LD A,(DE) */
    /* 04:4d96 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD H,(HL) */
    /* 04:4d97 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* INC HL */
    /* 04:4d98 */     ctx->hl++;
    /* NOP */
    /* 04:4d99 */     /* NOP */
    /* LD (HL+),A */
    /* 04:4d9a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:4d9a */     ctx->hl++;
    /* LD H,H */
    /* 04:4d9b */     ctx->h = ctx->h;
    /* INC HL */
    /* 04:4d9c */     ctx->hl++;
    /* INC C */
    /* 04:4d9d */     ctx->c = gb_inc8(ctx, ctx->c);
    /* PUSH AF */
    /* 04:4d9e */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD H,$00 */
    /* 04:4d9f */     ctx->h = 0x00;
    /* INC C */
    /* 04:4da1 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* EI */
    /* 04:4da2 */     ctx->ime_pending = 1;
    /* LD H,$00 */
    /* 04:4da3 */     ctx->h = 0x00;
    /* INC C */
    /* 04:4da5 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD BC,$0026 */
    /* 04:4da6 */     ctx->bc = 0x0026;
    /* INC C */
    /* 04:4da9 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RLCA */
    /* 04:4daa */     gb_rlca(ctx);
    /* LD H,$00 */
    /* 04:4dab */     ctx->h = 0x00;
    /* INC C */
    /* 04:4dad */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC C */
    /* 04:4dae */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD H,$00 */
    /* 04:4daf */     ctx->h = 0x00;
    /* INC C */
    /* 04:4db1 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC DE */
    /* 04:4db2 */     ctx->de++;
    /* LD H,$00 */
    /* 04:4db3 */     ctx->h = 0x00;
    ctx->pc = 0x4db5;
    gb_tick(ctx, 172);
    if (ctx->stopped) return;
loc_4db5:
    /* LD HL,$c3b0 */
    /* 04:4db5 */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 04:4db8 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:4db9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 04:4dba */     ctx->d = ctx->b;
    /* RLA */
    /* 04:4dbb */     gb_rla(ctx);
    /* RL r */
    /* 04:4dbc */     ctx->d = gb_rl(ctx, ctx->d);
    ctx->pc = 0x4dbe;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4dbe:
    /* RLA */
    /* 04:4dbe */     gb_rla(ctx);
    /* RL r */
    /* 04:4dbf */     ctx->d = gb_rl(ctx, ctx->d);
    /* RLA */
    /* 04:4dc1 */     gb_rla(ctx);
    /* RL r */
    /* 04:4dc2 */     ctx->d = gb_rl(ctx, ctx->d);
    /* RLA */
    /* 04:4dc4 */     gb_rla(ctx);
    /* RL r */
    /* 04:4dc5 */     ctx->d = gb_rl(ctx, ctx->d);
    /* RLA */
    /* 04:4dc7 */     gb_rla(ctx);
    /* RL r */
    /* 04:4dc8 */     ctx->d = gb_rl(ctx, ctx->d);
    /* RLA */
    /* 04:4dca */     gb_rla(ctx);
    /* RL r */
    /* 04:4dcb */     ctx->d = gb_rl(ctx, ctx->d);
    /* AND $c0 */
    /* 04:4dcd */     gb_and8(ctx, 0xc0);
    /* LD E,A */
    /* 04:4dcf */     ctx->e = ctx->a;
    /* LD HL,$4bdd */
    /* 04:4dd0 */     ctx->hl = 0x4bdd;
    /* ADD HL,DE */
    /* 04:4dd3 */     gb_add16(ctx, ctx->de);
    /* LD C,$10 */
    /* 04:4dd4 */     ctx->c = 0x10;
    /* CALL $3cdd */
    /* 04:4dd6 */     gb_push16(ctx, 0x4dd9);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
    return;
loc_4dd9:
    /* LD A,$10 */
    /* 04:4dd9 */     ctx->a = 0x10;
    /* CALL $3d97 */
    /* 04:4ddb */     gb_push16(ctx, 0x4dde);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4dde:
    /* LD HL,$c310 */
    /* 04:4dde */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 04:4de1 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:4de2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:4de3 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 04:4de4 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4de5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4de5:
    /* LDH A,($FF00+$ef) */
    /* 04:4de5 */     ctx->a = gb_read8(ctx, 0xffef);
    /* SUB $08 */
    /* 04:4de7 */     gb_sub8(ctx, 0x08);
    /* LDH ($FF00+$ec),A */
    /* 04:4de9 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD HL,$4d9d */
    /* 04:4deb */     ctx->hl = 0x4d9d;
    /* LD C,$06 */
    /* 04:4dee */     ctx->c = 0x06;
    /* CALL $3cdd */
    /* 04:4df0 */     gb_push16(ctx, 0x4df3);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_4df3:
    /* LD A,$06 */
    /* 04:4df3 */     ctx->a = 0x06;
    /* CALL $3d97 */
    /* 04:4df5 */     gb_push16(ctx, 0x4df8);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4df8:
    /* JP $3d81 */
    /* 04:4df8 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d81; return;
}

/* Function at 04:4c3f */
void func_04_4c3f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4c3f: goto loc_4c3f;
        case 0x4cb8: goto loc_4cb8;
        default: break;
    }

loc_4c3f:
    /* LD (HL),D */
    /* 04:4c3f */     gb_write8(ctx, ctx->hl, ctx->d);
    /* INC BC */
    /* 04:4c40 */     ctx->bc++;
    /* NOP */
    /* 04:4c41 */     /* NOP */
    /* LD ($2372),SP */
    /* 04:4c42 */     gb_write16(ctx, 0x2372, ctx->sp);
    /* NOP */
    /* 04:4c45 */     /* NOP */
    /* STOP */
    /* 04:4c46 */     gb_stop(ctx);
    /* INC HL */
    /* 04:4c48 */     ctx->hl++;
    /* NOP */
    /* 04:4c49 */     /* NOP */
    /* JR 108 */
    /* 04:4c4a */     gb_tick(ctx, 12);
    ctx->pc = 0x4cb8; return;
loc_4cb8:
    /* INC HL */
    /* 04:4cb8 */     ctx->hl++;
    /* NOP */
    /* 04:4cb9 */     /* NOP */
    ctx->pc = 0x4cba;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4cba in bank 4 */
    return;
}

/* Function at 04:4d4b */
void func_04_4d4b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4d4b: goto loc_4d4b;
        case 0x4dbe: goto loc_4dbe;
        case 0x4dd9: goto loc_4dd9;
        case 0x4dde: goto loc_4dde;
        case 0x4de5: goto loc_4de5;
        case 0x4df3: goto loc_4df3;
        case 0x4df8: goto loc_4df8;
        default: break;
    }

loc_4d4b:
    /* LD A,H */
    /* 04:4d4b */     ctx->a = ctx->h;
    /* INC BC */
    /* 04:4d4c */     ctx->bc++;
    /* NOP */
    /* 04:4d4d */     /* NOP */
    /* LD ($237c),SP */
    /* 04:4d4e */     gb_write16(ctx, 0x237c, ctx->sp);
    /* NOP */
    /* 04:4d51 */     /* NOP */
    /* STOP */
    /* 04:4d52 */     gb_stop(ctx);
    /* INC BC */
    /* 04:4d54 */     ctx->bc++;
    /* NOP */
    /* 04:4d55 */     /* NOP */
    /* JR 102 */
    /* 04:4d56 */     gb_tick(ctx, 12);
    ctx->pc = 0x4dbe; return;
loc_4dbe:
    /* RLA */
    /* 04:4dbe */     gb_rla(ctx);
    /* RL r */
    /* 04:4dbf */     ctx->d = gb_rl(ctx, ctx->d);
    /* RLA */
    /* 04:4dc1 */     gb_rla(ctx);
    /* RL r */
    /* 04:4dc2 */     ctx->d = gb_rl(ctx, ctx->d);
    /* RLA */
    /* 04:4dc4 */     gb_rla(ctx);
    /* RL r */
    /* 04:4dc5 */     ctx->d = gb_rl(ctx, ctx->d);
    /* RLA */
    /* 04:4dc7 */     gb_rla(ctx);
    /* RL r */
    /* 04:4dc8 */     ctx->d = gb_rl(ctx, ctx->d);
    /* RLA */
    /* 04:4dca */     gb_rla(ctx);
    /* RL r */
    /* 04:4dcb */     ctx->d = gb_rl(ctx, ctx->d);
    /* AND $c0 */
    /* 04:4dcd */     gb_and8(ctx, 0xc0);
    /* LD E,A */
    /* 04:4dcf */     ctx->e = ctx->a;
    /* LD HL,$4bdd */
    /* 04:4dd0 */     ctx->hl = 0x4bdd;
    /* ADD HL,DE */
    /* 04:4dd3 */     gb_add16(ctx, ctx->de);
    /* LD C,$10 */
    /* 04:4dd4 */     ctx->c = 0x10;
    /* CALL $3cdd */
    /* 04:4dd6 */     gb_push16(ctx, 0x4dd9);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
    return;
loc_4dd9:
    /* LD A,$10 */
    /* 04:4dd9 */     ctx->a = 0x10;
    /* CALL $3d97 */
    /* 04:4ddb */     gb_push16(ctx, 0x4dde);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4dde:
    /* LD HL,$c310 */
    /* 04:4dde */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 04:4de1 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:4de2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:4de3 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 04:4de4 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4de5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4de5:
    /* LDH A,($FF00+$ef) */
    /* 04:4de5 */     ctx->a = gb_read8(ctx, 0xffef);
    /* SUB $08 */
    /* 04:4de7 */     gb_sub8(ctx, 0x08);
    /* LDH ($FF00+$ec),A */
    /* 04:4de9 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD HL,$4d9d */
    /* 04:4deb */     ctx->hl = 0x4d9d;
    /* LD C,$06 */
    /* 04:4dee */     ctx->c = 0x06;
    /* CALL $3cdd */
    /* 04:4df0 */     gb_push16(ctx, 0x4df3);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_4df3:
    /* LD A,$06 */
    /* 04:4df3 */     ctx->a = 0x06;
    /* CALL $3d97 */
    /* 04:4df5 */     gb_push16(ctx, 0x4df8);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4df8:
    /* JP $3d81 */
    /* 04:4df8 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d81; return;
}

/* Function at 04:4dfb */
void func_04_4dfb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4dfb: goto loc_4dfb;
        case 0x4dfe: goto loc_4dfe;
        case 0x4e05: goto loc_4e05;
        case 0x4e0f: goto loc_4e0f;
        case 0x4e18: goto loc_4e18;
        case 0x4e60: goto loc_4e60;
        case 0x4e63: goto loc_4e63;
        case 0x4e6c: goto loc_4e6c;
        case 0x4e74: goto loc_4e74;
        case 0x4e77: goto loc_4e77;
        case 0x4e80: goto loc_4e80;
        case 0x4e82: goto loc_4e82;
        case 0x4e83: goto loc_4e83;
        case 0x4e86: goto loc_4e86;
        case 0x4e8c: goto loc_4e8c;
        default: break;
    }

loc_4dfb:
    /* CALL $4ffe */
    /* 04:4dfb */     gb_push16(ctx, 0x4dfe);
    ctx->pc = 0x4ffe;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4dfe:
    /* LDH A,($FF00+$ea) */
    /* 04:4dfe */     ctx->a = gb_read8(ctx, 0xffea);
    /* CP $05 */
    /* 04:4e00 */     gb_cp8(ctx, 0x05);
    /* JP Z,$4e60 */
    /* 04:4e02 */     if (ctx->f_z) {
        ctx->pc = 0x4e60;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4e05;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4e05:
    /* LD HL,$c420 */
    /* 04:4e05 */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 04:4e08 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$e7) */
    /* 04:4e09 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* LD (HL),A */
    /* 04:4e0b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$f0) */
    /* 04:4e0c */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 04:4e0e */     gb_push16(ctx, 0x4e0f);
    ctx->pc = 0x00;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4e0f:
    /* DEC D */
    /* 04:4e0f */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD C,(HL) */
    /* 04:4e10 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* DEC E */
    /* 04:4e11 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD C,(HL) */
    /* 04:4e12 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD H,$4e */
    /* 04:4e13 */     ctx->h = 0x4e;
    /* CALL $0c01 */
    /* 04:4e15 */     gb_push16(ctx, 0x4e18);
    ctx->pc = 0xc01;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4e18:
    /* LD (HL),$40 */
    /* 04:4e18 */     gb_write8(ctx, ctx->hl, 0x40);
    /* JP $3b09 */
    /* 04:4e1a */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_4e60:
    /* CALL $7faf */
    /* 04:4e60 */     gb_push16(ctx, 0x4e63);
    ctx->pc = 0x7faf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4e63:
    /* LD HL,$c410 */
    /* 04:4e63 */     ctx->hl = 0xc410;
    /* ADD HL,BC */
    /* 04:4e66 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:4e67 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $02 */
    /* 04:4e68 */     gb_cp8(ctx, 0x02);
    /* JR NZ,23 */
    /* 04:4e6a */     if (!ctx->f_z) {
        ctx->pc = 0x4e83;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4e6c;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4e6c:
    /* LD HL,$c2b0 */
    /* 04:4e6c */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 04:4e6f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:4e70 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:4e71 */     gb_and8(ctx, ctx->a);
    /* JR Z,14 */
    /* 04:4e72 */     if (ctx->f_z) {
        ctx->pc = 0x4e82;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4e74;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4e74:
    /* CALL $3b09 */
    /* 04:4e74 */     gb_push16(ctx, 0x4e77);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4e77:
    /* LD (HL),$02 */
    /* 04:4e77 */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD A,$24 */
    /* 04:4e79 */     ctx->a = 0x24;
    /* LDH ($FF00+$f2),A */
    /* 04:4e7b */     gb_write8(ctx, 0xfff2, ctx->a);
    /* CALL $3d76 */
    /* 04:4e7d */     gb_push16(ctx, 0x4e80);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4e80:
    /* JR 1 */
    /* 04:4e80 */     gb_tick(ctx, 12);
    ctx->pc = 0x4e83; return;
loc_4e82:
    /* INC (HL) */
    /* 04:4e82 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x4e83;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4e83:
    /* CALL $6d80 */
    /* 04:4e83 */     gb_push16(ctx, 0x4e86);
    ctx->pc = 0x6d80;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4e86:
    /* XOR A */
    /* 04:4e86 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$e8),A */
    /* 04:4e87 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LDH A,($FF00+$f0) */
    /* 04:4e89 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 04:4e8b */     gb_push16(ctx, 0x4e8c);
    ctx->pc = 0x00;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4e8c:
    /* AND H */
    /* 04:4e8c */     gb_and8(ctx, ctx->h);
    /* LD C,(HL) */
    /* 04:4e8d */     ctx->c = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x4e8e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4e8e in bank 4 */
    return;
}

/* Function at 04:4e1d */
void func_04_4e1d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4e1d: goto loc_4e1d;
        case 0x4e20: goto loc_4e20;
        case 0x4e21: goto loc_4e21;
        default: break;
    }

loc_4e1d:
    /* CALL $0c01 */
    /* 04:4e1d */     gb_push16(ctx, 0x4e20);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4e20:
    /* RET NZ */
    /* 04:4e20 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4e21;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4e21:
    /* LD (HL),$a0 */
    /* 04:4e21 */     gb_write8(ctx, ctx->hl, 0xa0);
    /* JP $3b09 */
    /* 04:4e23 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 04:4e26 */
void func_04_4e26(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4e26: goto loc_4e26;
        case 0x4e29: goto loc_4e29;
        case 0x4e2b: goto loc_4e2b;
        case 0x4e2e: goto loc_4e2e;
        case 0x4e32: goto loc_4e32;
        case 0x4e3a: goto loc_4e3a;
        case 0x4e43: goto loc_4e43;
        case 0x4e49: goto loc_4e49;
        case 0x4e4c: goto loc_4e4c;
        case 0x4e4f: goto loc_4e4f;
        case 0x50ef: goto loc_50ef;
        case 0x50f2: goto loc_50f2;
        case 0x50f5: goto loc_50f5;
        case 0x5102: goto loc_5102;
        case 0x5751: goto loc_5751;
        case 0x5756: goto loc_5756;
        case 0x575c: goto loc_575c;
        case 0x575e: goto loc_575e;
        case 0x5762: goto loc_5762;
        case 0x5764: goto loc_5764;
        case 0x576f: goto loc_576f;
        case 0x5771: goto loc_5771;
        case 0x5775: goto loc_5775;
        case 0x5777: goto loc_5777;
        case 0x5a05: goto loc_5a05;
        case 0x5a08: goto loc_5a08;
        case 0x5a15: goto loc_5a15;
        case 0x6d7a: goto loc_6d7a;
        default: break;
    }

loc_4e26:
    /* CALL $0c01 */
    /* 04:4e26 */     gb_push16(ctx, 0x4e29);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4e29:
    /* JR NZ,36 */
    /* 04:4e29 */     if (!ctx->f_z) {
        ctx->pc = 0x4e4f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4e2b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4e2b:
    /* LD E,$0f */
    /* 04:4e2b */     ctx->e = 0x0f;
    /* LD D,B */
    /* 04:4e2d */     ctx->d = ctx->b;
    ctx->pc = 0x4e2e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4e2e:
    /* LD A,C */
    /* 04:4e2e */     ctx->a = ctx->c;
    /* CP E */
    /* 04:4e2f */     gb_cp8(ctx, ctx->e);
    /* JR Z,17 */
    /* 04:4e30 */     if (ctx->f_z) {
        ctx->pc = 0x4e43;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4e32;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4e32:
    /* LD HL,$c280 */
    /* 04:4e32 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 04:4e35 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:4e36 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:4e37 */     gb_and8(ctx, ctx->a);
    /* JR Z,9 */
    /* 04:4e38 */     if (ctx->f_z) {
        ctx->pc = 0x4e43;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4e3a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4e3a:
    /* LD HL,$c3a0 */
    /* 04:4e3a */     ctx->hl = 0xc3a0;
    /* ADD HL,DE */
    /* 04:4e3d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:4e3e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $5b */
    /* 04:4e3f */     gb_cp8(ctx, 0x5b);
    /* JR Z,9 */
    /* 04:4e41 */     if (ctx->f_z) {
        ctx->pc = 0x4e4c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4e43;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4e43:
    /* DEC E */
    /* 04:4e43 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 04:4e44 */     ctx->a = ctx->e;
    /* CP $ff */
    /* 04:4e45 */     gb_cp8(ctx, 0xff);
    /* JR NZ,-27 */
    /* 04:4e47 */     if (!ctx->f_z) {
        ctx->pc = 0x4e2e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4e49;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4e49:
    /* JP $5751 */
    /* 04:4e49 */     gb_tick(ctx, 16);
    ctx->pc = 0x5751; return;
loc_4e4c:
    /* JP $6d7a */
    /* 04:4e4c */     gb_tick(ctx, 16);
    ctx->pc = 0x6d7a; return;
loc_4e4f:
    /* JP $50ef */
    /* 04:4e4f */     gb_tick(ctx, 16);
    ctx->pc = 0x50ef; return;
loc_50ef:
    /* AND $07 */
    /* 04:50ef */     gb_and8(ctx, 0x07);
    /* RET NZ */
    /* 04:50f1 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x50f2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_50f2:
    /* CALL $2804 */
    /* 04:50f2 */     gb_push16(ctx, 0x50f5);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_50f5:
    /* AND $1f */
    /* 04:50f5 */     gb_and8(ctx, 0x1f);
    /* SUB $10 */
    /* 04:50f7 */     gb_sub8(ctx, 0x10);
    /* LD E,A */
    /* 04:50f9 */     ctx->e = ctx->a;
    /* LD HL,$ffee */
    /* 04:50fa */     ctx->hl = 0xffee;
    /* ADD A,(HL) */
    /* 04:50fd */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 04:50fe */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $2804 */
    /* 04:50ff */     gb_push16(ctx, 0x5102);
    ctx->pc = 0x2804;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_5102:
    /* AND $1f */
    /* 04:5102 */     gb_and8(ctx, 0x1f);
    /* SUB $10 */
    /* 04:5104 */     gb_sub8(ctx, 0x10);
    /* LD E,A */
    /* 04:5106 */     ctx->e = ctx->a;
    /* LD HL,$ffec */
    /* 04:5107 */     ctx->hl = 0xffec;
    /* ADD A,(HL) */
    /* 04:510a */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 04:510b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $5a05 */
    /* 04:510c */     gb_tick(ctx, 16);
    ctx->pc = 0x5a05; return;
loc_5751:
    /* LD A,$36 */
    /* 04:5751 */     ctx->a = 0x36;
    /* CALL $3b7d */
    /* 04:5753 */     gb_push16(ctx, 0x5756);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5756:
    /* LDH A,($FF00+$d7) */
    /* 04:5756 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* CP $88 */
    /* 04:5758 */     gb_cp8(ctx, 0x88);
    /* JR C,2 */
    /* 04:575a */     if (ctx->f_c) {
        ctx->pc = 0x575e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x575c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_575c:
    /* LD A,$88 */
    /* 04:575c */     ctx->a = 0x88;
    ctx->pc = 0x575e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_575e:
    /* CP $18 */
    /* 04:575e */     gb_cp8(ctx, 0x18);
    /* JR NC,2 */
    /* 04:5760 */     if (!ctx->f_c) {
        ctx->pc = 0x5764;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5762;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5762:
    /* LD A,$18 */
    /* 04:5762 */     ctx->a = 0x18;
    ctx->pc = 0x5764;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5764:
    /* LD HL,$c200 */
    /* 04:5764 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 04:5767 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:5768 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 04:5769 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* CP $70 */
    /* 04:576b */     gb_cp8(ctx, 0x70);
    /* JR C,2 */
    /* 04:576d */     if (ctx->f_c) {
        ctx->pc = 0x5771;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x576f;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_576f:
    /* LD A,$70 */
    /* 04:576f */     ctx->a = 0x70;
    ctx->pc = 0x5771;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5771:
    /* CP $20 */
    /* 04:5771 */     gb_cp8(ctx, 0x20);
    /* JR NC,2 */
    /* 04:5773 */     if (!ctx->f_c) {
        ctx->pc = 0x5777;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5775;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5775:
    /* LD A,$20 */
    /* 04:5775 */     ctx->a = 0x20;
    ctx->pc = 0x5777;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5777:
    /* LD HL,$c210 */
    /* 04:5777 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 04:577a */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:577b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c320 */
    /* 04:577c */     ctx->hl = 0xc320;
    /* ADD HL,DE */
    /* 04:577f */     gb_add16(ctx, ctx->de);
    /* LD (HL),$10 */
    /* 04:5780 */     gb_write8(ctx, ctx->hl, 0x10);
    /* LDH A,($FF00+$da) */
    /* 04:5782 */     ctx->a = gb_read8(ctx, 0xffda);
    /* LD HL,$c310 */
    /* 04:5784 */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 04:5787 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:5788 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$fff4 */
    /* 04:5789 */     ctx->hl = 0xfff4;
    /* LD (HL),$1a */
    /* 04:578c */     gb_write8(ctx, ctx->hl, 0x1a);
    /* JP $6d7a */
    /* 04:578e */     gb_tick(ctx, 16);
    ctx->pc = 0x6d7a; return;
loc_5a05:
    /* CALL $7fb5 */
    /* 04:5a05 */     gb_push16(ctx, 0x5a08);
    ctx->pc = 0x7fb5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5a08:
    /* LDH A,($FF00+$ee) */
    /* 04:5a08 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$d7),A */
    /* 04:5a0a */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 04:5a0c */     ctx->a = gb_read8(ctx, 0xffec);
    /* LDH ($FF00+$d8),A */
    /* 04:5a0e */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$02 */
    /* 04:5a10 */     ctx->a = 0x02;
    /* CALL $0cc3 */
    /* 04:5a12 */     gb_push16(ctx, 0x5a15);
    ctx->pc = 0xcc3;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_5a15:
    /* LD A,$13 */
    /* 04:5a15 */     ctx->a = 0x13;
    /* LDH ($FF00+$f4),A */
    /* 04:5a17 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* RET */
    /* 04:5a19 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_6d7a:
    /* LD HL,$c280 */
    /* 04:6d7a */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 04:6d7d */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 04:6d7e */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 04:6d7f */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 04:4e50 */
void func_04_4e50(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4e50: goto loc_4e50;
        case 0x4e51: goto loc_4e51;
        case 0x4e55: goto loc_4e55;
        case 0x4e57: goto loc_4e57;
        case 0x4e5f: goto loc_4e5f;
        default: break;
    }

loc_4e50:
    /* RST $28 */
    /* 04:4e50 */     gb_push16(ctx, 0x4e51);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4e51:
    /* LD D,B */
    /* 04:4e51 */     ctx->d = ctx->b;
    /* CALL $0bf7 */
    /* 04:4e52 */     gb_push16(ctx, 0x4e55);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_4e55:
    /* JR Z,8 */
    /* 04:4e55 */     if (ctx->f_z) {
        ctx->pc = 0x4e5f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4e57;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4e57:
    /* LD A,$02 */
    /* 04:4e57 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 04:4e59 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD A,$6a */
    /* 04:4e5b */     ctx->a = 0x6a;
    /* LDH ($FF00+$9d),A */
    /* 04:4e5d */     gb_write8(ctx, 0xff9d, ctx->a);
    ctx->pc = 0x4e5f;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4e5f:
    /* RET */
    /* 04:4e5f */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 04:4ea2 */
void func_04_4ea2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4ea2: goto loc_4ea2;
        case 0x4ea9: goto loc_4ea9;
        case 0x4eac: goto loc_4eac;
        case 0x4eaf: goto loc_4eaf;
        case 0x4eb1: goto loc_4eb1;
        case 0x4eb4: goto loc_4eb4;
        case 0x4ecf: goto loc_4ecf;
        case 0x4ed3: goto loc_4ed3;
        case 0x4ed8: goto loc_4ed8;
        case 0x4edb: goto loc_4edb;
        case 0x4ee7: goto loc_4ee7;
        default: break;
    }

loc_4ea2:
    /* LDH A,($FF00+$f4) */
    /* 04:4ea2 */     ctx->a = gb_read8(ctx, 0xfff4);
    /* LD A,$18 */
    /* 04:4ea4 */     ctx->a = 0x18;
    /* CALL $4b37 */
    /* 04:4ea6 */     gb_push16(ctx, 0x4ea9);
    ctx->pc = 0x4b37;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4ea9:
    /* CALL $3b30 */
    /* 04:4ea9 */     gb_push16(ctx, 0x4eac);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4eac:
    /* CALL $0c01 */
    /* 04:4eac */     gb_push16(ctx, 0x4eaf);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4eaf:
    /* JR NZ,54 */
    /* 04:4eaf */     if (!ctx->f_z) {
        ctx->pc = 0x4ee7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4eb1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4eb1:
    /* CALL $2804 */
    /* 04:4eb1 */     gb_push16(ctx, 0x4eb4);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4eb4:
    /* AND $07 */
    /* 04:4eb4 */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 04:4eb6 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:4eb7 */     ctx->d = ctx->b;
    /* LD HL,$4e94 */
    /* 04:4eb8 */     ctx->hl = 0x4e94;
    /* ADD HL,DE */
    /* 04:4ebb */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:4ebc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 04:4ebd */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 04:4ec0 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 04:4ec1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$4e9c */
    /* 04:4ec2 */     ctx->hl = 0x4e9c;
    /* ADD HL,DE */
    /* 04:4ec5 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:4ec6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 04:4ec7 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 04:4eca */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 04:4ecb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $2804 */
    /* 04:4ecc */     gb_push16(ctx, 0x4ecf);
    ctx->pc = 0x2804;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
    return;
loc_4ecf:
    /* AND $03 */
    /* 04:4ecf */     gb_and8(ctx, 0x03);
    /* JR NZ,5 */
    /* 04:4ed1 */     if (!ctx->f_z) {
        ctx->pc = 0x4ed8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4ed3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4ed3:
    /* LD A,$18 */
    /* 04:4ed3 */     ctx->a = 0x18;
    /* CALL $3ba1 */
    /* 04:4ed5 */     gb_push16(ctx, 0x4ed8);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4ed8:
    /* CALL $2804 */
    /* 04:4ed8 */     gb_push16(ctx, 0x4edb);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4edb:
    /* AND $0f */
    /* 04:4edb */     gb_and8(ctx, 0x0f);
    /* LD HL,$c320 */
    /* 04:4edd */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 04:4ee0 */     gb_add16(ctx, ctx->bc);
    /* ADD A,$08 */
    /* 04:4ee1 */     gb_add8(ctx, 0x08);
    /* LD (HL),A */
    /* 04:4ee3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3b09 */
    /* 04:4ee4 */     gb_push16(ctx, 0x4ee7);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_4ee7:
    /* LD A,B */
    /* 04:4ee7 */     ctx->a = ctx->b;
    /* JP $3b03 */
    /* 04:4ee8 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 04:4eeb */
void func_04_4eeb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4eeb: goto loc_4eeb;
        case 0x4eee: goto loc_4eee;
        case 0x4ef1: goto loc_4ef1;
        case 0x4ef4: goto loc_4ef4;
        case 0x4ef7: goto loc_4ef7;
        case 0x4efa: goto loc_4efa;
        case 0x4f05: goto loc_4f05;
        case 0x4f08: goto loc_4f08;
        case 0x4f10: goto loc_4f10;
        case 0x4f13: goto loc_4f13;
        case 0x4f14: goto loc_4f14;
        case 0x4f1d: goto loc_4f1d;
        case 0x4f2e: goto loc_4f2e;
        case 0x4f3d: goto loc_4f3d;
        case 0x4f40: goto loc_4f40;
        case 0x4f49: goto loc_4f49;
        case 0x4f53: goto loc_4f53;
        case 0x4f57: goto loc_4f57;
        case 0x4f5a: goto loc_4f5a;
        case 0x4f5e: goto loc_4f5e;
        case 0x4f60: goto loc_4f60;
        default: break;
    }

loc_4eeb:
    /* CALL $0c01 */
    /* 04:4eeb */     gb_push16(ctx, 0x4eee);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4eee:
    /* AND A */
    /* 04:4eee */     gb_and8(ctx, ctx->a);
    /* JR NZ,111 */
    /* 04:4eef */     if (!ctx->f_z) {
        ctx->pc = 0x4f60;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4ef1;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4ef1:
    /* CALL $6dca */
    /* 04:4ef1 */     gb_push16(ctx, 0x4ef4);
    ctx->pc = 0x6dca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4ef4:
    /* CALL $3b1a */
    /* 04:4ef4 */     gb_push16(ctx, 0x4ef7);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4ef7:
    /* CALL $6e03 */
    /* 04:4ef7 */     gb_push16(ctx, 0x4efa);
    ctx->pc = 0x6e03;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4efa:
    /* LD HL,$c320 */
    /* 04:4efa */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 04:4efd */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 04:4efe */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 04:4eff */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,$18 */
    /* 04:4f00 */     ctx->a = 0x18;
    /* CALL $4b37 */
    /* 04:4f02 */     gb_push16(ctx, 0x4f05);
    ctx->pc = 0x4b37;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_4f05:
    /* CALL $3b3b */
    /* 04:4f05 */     gb_push16(ctx, 0x4f08);
    ctx->pc = 0x3b3b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4f08:
    /* LD HL,$c440 */
    /* 04:4f08 */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 04:4f0b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:4f0c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:4f0d */     gb_and8(ctx, ctx->a);
    /* JR NZ,4 */
    /* 04:4f0e */     if (!ctx->f_z) {
        ctx->pc = 0x4f14;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4f10;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4f10:
    /* CALL $3b67 */
    /* 04:4f10 */     gb_push16(ctx, 0x4f13);
    ctx->pc = 0x3b67;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4f13:
    /* XOR A */
    /* 04:4f13 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x4f14;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4f14:
    /* LD HL,$c310 */
    /* 04:4f14 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 04:4f17 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:4f18 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 04:4f19 */     gb_and8(ctx, 0x80);
    /* JR Z,67 */
    /* 04:4f1b */     if (ctx->f_z) {
        ctx->pc = 0x4f60;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4f1d;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4f1d:
    /* LD (HL),B */
    /* 04:4f1d */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c440 */
    /* 04:4f1e */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 04:4f21 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 04:4f22 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c320 */
    /* 04:4f23 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 04:4f26 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:4f27 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $e0 */
    /* 04:4f28 */     gb_sub8(ctx, 0xe0);
    /* AND $80 */
    /* 04:4f2a */     gb_and8(ctx, 0x80);
    /* JR Z,27 */
    /* 04:4f2c */     if (ctx->f_z) {
        ctx->pc = 0x4f49;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4f2e;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_4f2e:
    /* LD A,$18 */
    /* 04:4f2e */     ctx->a = 0x18;
    /* LD ($c157),A */
    /* 04:4f30 */     gb_write8(ctx, 0xc157, ctx->a);
    /* LD A,$0b */
    /* 04:4f33 */     ctx->a = 0x0b;
    /* LDH ($FF00+$f2),A */
    /* 04:4f35 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD A,($c146) */
    /* 04:4f37 */     ctx->a = gb_read8(ctx, 0xc146);
    /* AND A */
    /* 04:4f3a */     gb_and8(ctx, ctx->a);
    /* JR NZ,12 */
    /* 04:4f3b */     if (!ctx->f_z) {
        ctx->pc = 0x4f49;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4f3d;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_4f3d:
    /* CALL $0bf7 */
    /* 04:4f3d */     gb_push16(ctx, 0x4f40);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4f40:
    /* LD (HL),$0e */
    /* 04:4f40 */     gb_write8(ctx, ctx->hl, 0x0e);
    /* LD HL,$c320 */
    /* 04:4f42 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 04:4f45 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 04:4f46 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* JR 14 */
    /* 04:4f47 */     gb_tick(ctx, 12);
    ctx->pc = 0x4f57; return;
loc_4f49:
    /* LD HL,$c320 */
    /* 04:4f49 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 04:4f4c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:4f4d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (HL),B */
    /* 04:4f4e */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CP $f2 */
    /* 04:4f4f */     gb_cp8(ctx, 0xf2);
    /* JR NC,4 */
    /* 04:4f51 */     if (!ctx->f_c) {
        ctx->pc = 0x4f57;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4f53;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4f53:
    /* LD A,$20 */
    /* 04:4f53 */     ctx->a = 0x20;
    /* LDH ($FF00+$f2),A */
    /* 04:4f55 */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x4f57;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4f57:
    /* CALL $3b09 */
    /* 04:4f57 */     gb_push16(ctx, 0x4f5a);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4f5a:
    /* LD (HL),B */
    /* 04:4f5a */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $0c01 */
    /* 04:4f5b */     gb_push16(ctx, 0x4f5e);
    ctx->pc = 0xc01;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4f5e:
    /* LD (HL),$20 */
    /* 04:4f5e */     gb_write8(ctx, ctx->hl, 0x20);
    ctx->pc = 0x4f60;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4f60:
    /* LD A,$01 */
    /* 04:4f60 */     ctx->a = 0x01;
    /* JP $3b03 */
    /* 04:4f62 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 04:4f65 */
void func_04_4f65(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4f65: goto loc_4f65;
        case 0x4f6e: goto loc_4f6e;
        case 0x4f76: goto loc_4f76;
        case 0x4f79: goto loc_4f79;
        default: break;
    }

loc_4f65:
    /* LD HL,$c320 */
    /* 04:4f65 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 04:4f68 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$60 */
    /* 04:4f69 */     gb_write8(ctx, ctx->hl, 0x60);
    /* CALL $6e03 */
    /* 04:4f6b */     gb_push16(ctx, 0x4f6e);
    ctx->pc = 0x6e03;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4f6e:
    /* LD HL,$c310 */
    /* 04:4f6e */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 04:4f71 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:4f72 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $70 */
    /* 04:4f73 */     gb_cp8(ctx, 0x70);
    /* RET C */
    /* 04:4f75 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x4f76;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4f76:
    /* CALL $0c01 */
    /* 04:4f76 */     gb_push16(ctx, 0x4f79);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4f79:
    /* LD (HL),$30 */
    /* 04:4f79 */     gb_write8(ctx, ctx->hl, 0x30);
    /* JP $3b09 */
    /* 04:4f7b */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 04:4f7e */
void func_04_4f7e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4f7e: goto loc_4f7e;
        case 0x4f83: goto loc_4f83;
        case 0x4f86: goto loc_4f86;
        case 0x4f88: goto loc_4f88;
        case 0x4f93: goto loc_4f93;
        case 0x4fad: goto loc_4fad;
        default: break;
    }

loc_4f7e:
    /* LD A,$ff */
    /* 04:4f7e */     ctx->a = 0xff;
    /* CALL $3b03 */
    /* 04:4f80 */     gb_push16(ctx, 0x4f83);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4f83:
    /* CALL $0c01 */
    /* 04:4f83 */     gb_push16(ctx, 0x4f86);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4f86:
    /* JR NZ,37 */
    /* 04:4f86 */     if (!ctx->f_z) {
        ctx->pc = 0x4fad;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4f88;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4f88:
    /* LD (HL),$18 */
    /* 04:4f88 */     gb_write8(ctx, ctx->hl, 0x18);
    /* LD HL,$c440 */
    /* 04:4f8a */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 04:4f8d */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$01 */
    /* 04:4f8e */     gb_write8(ctx, ctx->hl, 0x01);
    /* CALL $3b09 */
    /* 04:4f90 */     gb_push16(ctx, 0x4f93);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_4f93:
    /* LD (HL),$01 */
    /* 04:4f93 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c320 */
    /* 04:4f95 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 04:4f98 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$c0 */
    /* 04:4f99 */     gb_write8(ctx, ctx->hl, 0xc0);
    /* LDH A,($FF00+$98) */
    /* 04:4f9b */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$c200 */
    /* 04:4f9d */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 04:4fa0 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 04:4fa1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 04:4fa2 */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$c210 */
    /* 04:4fa4 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 04:4fa7 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 04:4fa8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$08 */
    /* 04:4fa9 */     ctx->a = 0x08;
    /* LDH ($FF00+$f2),A */
    /* 04:4fab */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x4fad;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
loc_4fad:
    /* RET */
    /* 04:4fad */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 04:4fdf */
void func_04_4fdf(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4fdf: goto loc_4fdf;
        case 0x4ffe: goto loc_4ffe;
        case 0x501f: goto loc_501f;
        case 0x5024: goto loc_5024;
        case 0x502d: goto loc_502d;
        case 0x5035: goto loc_5035;
        case 0x5043: goto loc_5043;
        case 0x5048: goto loc_5048;
        default: break;
    }

loc_4fdf:
    /* LD HL,SP+108 */
    /* 04:4fdf */     gb_ld_hl_sp_n(ctx, 108);
    /* INC BC */
    /* 04:4fe1 */     ctx->bc++;
    /* NOP */
    /* 04:4fe2 */     /* NOP */
    /* NOP */
    /* 04:4fe3 */     /* NOP */
    /* LD H,(HL) */
    /* 04:4fe4 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* INC BC */
    /* 04:4fe5 */     ctx->bc++;
    /* NOP */
    /* 04:4fe6 */     /* NOP */
    /* LD ($2366),SP */
    /* 04:4fe7 */     gb_write16(ctx, 0x2366, ctx->sp);
    /* NOP */
    /* 04:4fea */     /* NOP */
    /* STOP */
    /* 04:4feb */     gb_stop(ctx);
    /* INC HL */
    /* 04:4fed */     ctx->hl++;
    /* INC C */
    /* 04:4fee */     ctx->c = gb_inc8(ctx, ctx->c);
    /* EI */
    /* 04:4fef */     ctx->ime_pending = 1;
    /* LD H,$00 */
    /* 04:4ff0 */     ctx->h = 0x00;
    /* INC C */
    /* 04:4ff2 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD BC,$0026 */
    /* 04:4ff3 */     ctx->bc = 0x0026;
    /* INC C */
    /* 04:4ff6 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RLCA */
    /* 04:4ff7 */     gb_rlca(ctx);
    /* LD H,$00 */
    /* 04:4ff8 */     ctx->h = 0x00;
    /* INC C */
    /* 04:4ffa */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC C */
    /* 04:4ffb */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD H,$00 */
    /* 04:4ffc */     ctx->h = 0x00;
    ctx->pc = 0x4ffe;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
loc_4ffe:
    /* LD HL,$c3b0 */
    /* 04:4ffe */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 04:5001 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:5002 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 04:5003 */     ctx->d = ctx->b;
    /* RLA */
    /* 04:5004 */     gb_rla(ctx);
    /* RL r */
    /* 04:5005 */     ctx->d = gb_rl(ctx, ctx->d);
    /* RLA */
    /* 04:5007 */     gb_rla(ctx);
    /* RL r */
    /* 04:5008 */     ctx->d = gb_rl(ctx, ctx->d);
    /* RLA */
    /* 04:500a */     gb_rla(ctx);
    /* RL r */
    /* 04:500b */     ctx->d = gb_rl(ctx, ctx->d);
    /* RLA */
    /* 04:500d */     gb_rla(ctx);
    /* RL r */
    /* 04:500e */     ctx->d = gb_rl(ctx, ctx->d);
    /* RLA */
    /* 04:5010 */     gb_rla(ctx);
    /* RL r */
    /* 04:5011 */     ctx->d = gb_rl(ctx, ctx->d);
    /* AND $e0 */
    /* 04:5013 */     gb_and8(ctx, 0xe0);
    /* LD E,A */
    /* 04:5015 */     ctx->e = ctx->a;
    /* LD HL,$4fae */
    /* 04:5016 */     ctx->hl = 0x4fae;
    /* ADD HL,DE */
    /* 04:5019 */     gb_add16(ctx, ctx->de);
    /* LD C,$08 */
    /* 04:501a */     ctx->c = 0x08;
    /* CALL $3cdd */
    /* 04:501c */     gb_push16(ctx, 0x501f);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 156);
    if (ctx->stopped) return;
    return;
loc_501f:
    /* LD A,$08 */
    /* 04:501f */     ctx->a = 0x08;
    /* CALL $3d97 */
    /* 04:5021 */     gb_push16(ctx, 0x5024);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5024:
    /* LD HL,$c3b0 */
    /* 04:5024 */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 04:5027 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:5028 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $ff */
    /* 04:5029 */     gb_cp8(ctx, 0xff);
    /* JR Z,27 */
    /* 04:502b */     if (ctx->f_z) {
        ctx->pc = 0x5048;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x502d;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_502d:
    /* LD HL,$c310 */
    /* 04:502d */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 04:5030 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:5031 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:5032 */     gb_and8(ctx, ctx->a);
    /* JR Z,19 */
    /* 04:5033 */     if (ctx->f_z) {
        ctx->pc = 0x5048;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5035;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5035:
    /* LDH A,($FF00+$ef) */
    /* 04:5035 */     ctx->a = gb_read8(ctx, 0xffef);
    /* SUB $02 */
    /* 04:5037 */     gb_sub8(ctx, 0x02);
    /* LDH ($FF00+$ec),A */
    /* 04:5039 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD HL,$4fee */
    /* 04:503b */     ctx->hl = 0x4fee;
    /* LD C,$04 */
    /* 04:503e */     ctx->c = 0x04;
    /* CALL $3cdd */
    /* 04:5040 */     gb_push16(ctx, 0x5043);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_5043:
    /* LD A,$04 */
    /* 04:5043 */     ctx->a = 0x04;
    /* CALL $3d97 */
    /* 04:5045 */     gb_push16(ctx, 0x5048);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5048:
    /* JP $3d81 */
    /* 04:5048 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d81; return;
}

/* Function at 04:504b */
void func_04_504b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x504b: goto loc_504b;
        case 0x504e: goto loc_504e;
        case 0x5063: goto loc_5063;
        case 0x5067: goto loc_5067;
        default: break;
    }

loc_504b:
    /* CALL $0c01 */
    /* 04:504b */     gb_push16(ctx, 0x504e);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_504e:
    /* LD (HL),$ff */
    /* 04:504e */     gb_write8(ctx, ctx->hl, 0xff);
    /* LD HL,$c410 */
    /* 04:5050 */     ctx->hl = 0xc410;
    /* ADD HL,BC */
    /* 04:5053 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$08 */
    /* 04:5054 */     gb_write8(ctx, ctx->hl, 0x08);
    /* LD HL,$c360 */
    /* 04:5056 */     ctx->hl = 0xc360;
    /* ADD HL,BC */
    /* 04:5059 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$12 */
    /* 04:505a */     gb_write8(ctx, ctx->hl, 0x12);
    /* LD HL,$c200 */
    /* 04:505c */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 04:505f */     gb_add16(ctx, ctx->bc);
    /* CALL $5067 */
    /* 04:5060 */     gb_push16(ctx, 0x5063);
    ctx->pc = 0x5067;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
    return;
loc_5063:
    /* LD HL,$c210 */
    /* 04:5063 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 04:5066 */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x5067;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5067:
    /* LD A,(HL) */
    /* 04:5067 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,$08 */
    /* 04:5068 */     gb_add8(ctx, 0x08);
    /* LD (HL),A */
    /* 04:506a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$ff */
    /* 04:506b */     ctx->a = 0xff;
    /* JP $3b03 */
    /* 04:506d */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 04:5070 */
void func_04_5070(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5070: goto loc_5070;
        case 0x5076: goto loc_5076;
        case 0x5085: goto loc_5085;
        case 0x5088: goto loc_5088;
        case 0x508b: goto loc_508b;
        case 0x5092: goto loc_5092;
        case 0x509f: goto loc_509f;
        case 0x510f: goto loc_510f;
        case 0x5112: goto loc_5112;
        case 0x511a: goto loc_511a;
        case 0x5120: goto loc_5120;
        case 0x5129: goto loc_5129;
        case 0x5132: goto loc_5132;
        case 0x5133: goto loc_5133;
        default: break;
    }

loc_5070:
    /* LD HL,$c2b0 */
    /* 04:5070 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 04:5073 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:5074 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $00 */
    /* 04:5075 */     gb_push16(ctx, 0x5076);
    ctx->pc = 0x00;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5076:
    /* LD A,(HL) */
    /* 04:5076 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 04:5077 */     ctx->d = ctx->b;
    /* LD H,(HL) */
    /* 04:5078 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD D,H */
    /* 04:5079 */     ctx->d = ctx->h;
    /* ADD HL,BC */
    /* 04:507a */     gb_add16(ctx, ctx->bc);
    /* LD D,L */
    /* 04:507b */     ctx->d = ctx->l;
    /* SBC A,L */
    /* 04:507c */     gb_sbc8(ctx, ctx->l);
    /* LD D,L */
    /* 04:507d */     ctx->d = ctx->l;
    /* XOR A */
    /* 04:507e */     gb_xor8(ctx, ctx->a);
    /* LD ($c155),A */
    /* 04:507f */     gb_write8(ctx, 0xc155, ctx->a);
    /* CALL $3edf */
    /* 04:5082 */     gb_push16(ctx, 0x5085);
    ctx->pc = 0x3edf;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    return;
loc_5085:
    /* CALL $3944 */
    /* 04:5085 */     gb_push16(ctx, 0x5088);
    ctx->pc = 0x3944;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5088:
    /* CALL $542f */
    /* 04:5088 */     gb_push16(ctx, 0x508b);
    ctx->pc = 0x542f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_508b:
    /* LDH A,($FF00+$ea) */
    /* 04:508b */     ctx->a = gb_read8(ctx, 0xffea);
    /* CP $05 */
    /* 04:508d */     gb_cp8(ctx, 0x05);
    /* JP Z,$510f */
    /* 04:508f */     if (ctx->f_z) {
        ctx->pc = 0x510f;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5092;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5092:
    /* LD HL,$c420 */
    /* 04:5092 */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 04:5095 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$e7) */
    /* 04:5096 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* LD (HL),A */
    /* 04:5098 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c440 */
    /* 04:5099 */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 04:509c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:509d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $00 */
    /* 04:509e */     gb_push16(ctx, 0x509f);
    ctx->pc = 0x00;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_509f:
    /* AND L */
    /* 04:509f */     gb_and8(ctx, ctx->l);
    /* LD D,B */
    /* 04:50a0 */     ctx->d = ctx->b;
    /* POP HL */
    /* 04:50a1 */     ctx->hl = gb_pop16(ctx);
    /* LD D,B */
    /* 04:50a2 */     ctx->d = ctx->b;
    /* JP HL */
    /* 04:50a3 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_510f:
    /* CALL $7faf */
    /* 04:510f */     gb_push16(ctx, 0x5112);
    ctx->pc = 0x7faf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5112:
    /* LD HL,$c420 */
    /* 04:5112 */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 04:5115 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:5116 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:5117 */     gb_and8(ctx, ctx->a);
    /* JR Z,6 */
    /* 04:5118 */     if (ctx->f_z) {
        ctx->pc = 0x5120;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x511a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_511a:
    /* LD HL,$c390 */
    /* 04:511a */     ctx->hl = 0xc390;
    /* ADD HL,BC */
    /* 04:511d */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$ff */
    /* 04:511e */     gb_write8(ctx, ctx->hl, 0xff);
    ctx->pc = 0x5120;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5120:
    /* LD HL,$c340 */
    /* 04:5120 */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 04:5123 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$08 */
    /* 04:5124 */     gb_write8(ctx, ctx->hl, 0x08);
    /* LDH A,($FF00+$f0) */
    /* 04:5126 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 04:5128 */     gb_push16(ctx, 0x5129);
    ctx->pc = 0x00;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5129:
    /* CPL */
    /* 04:5129 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD D,C */
    /* 04:512a */     ctx->d = ctx->c;
    /* LD E,B */
    /* 04:512b */     ctx->e = ctx->b;
    /* LD D,C */
    /* 04:512c */     ctx->d = ctx->c;
    /* ADD SP,81 */
    /* 04:512d */     gb_add_sp(ctx, 81);
    /* CALL $0c01 */
    /* 04:512f */     gb_push16(ctx, 0x5132);
    ctx->pc = 0xc01;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_5132:
    /* RET NZ */
    /* 04:5132 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5133;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5133:
    /* LD (HL),$ff */
    /* 04:5133 */     gb_write8(ctx, ctx->hl, 0xff);
    /* JP $3b09 */
    /* 04:5135 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 04:50a4 */
void func_04_50a4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x50a4: goto loc_50a4;
        case 0x50a8: goto loc_50a8;
        case 0x50ad: goto loc_50ad;
        case 0x50b1: goto loc_50b1;
        case 0x50ba: goto loc_50ba;
        case 0x50c3: goto loc_50c3;
        case 0x50d5: goto loc_50d5;
        case 0x50db: goto loc_50db;
        default: break;
    }

loc_50a4:
    /* LD D,B */
    /* 04:50a4 */     ctx->d = ctx->b;
    /* CALL $0c01 */
    /* 04:50a5 */     gb_push16(ctx, 0x50a8);
    ctx->pc = 0xc01;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_50a8:
    /* LD (HL),$80 */
    /* 04:50a8 */     gb_write8(ctx, ctx->hl, 0x80);
    /* LD E,$0f */
    /* 04:50aa */     ctx->e = 0x0f;
    /* LD D,B */
    /* 04:50ac */     ctx->d = ctx->b;
    ctx->pc = 0x50ad;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_50ad:
    /* LD A,C */
    /* 04:50ad */     ctx->a = ctx->c;
    /* CP E */
    /* 04:50ae */     gb_cp8(ctx, ctx->e);
    /* JR Z,36 */
    /* 04:50af */     if (ctx->f_z) {
        ctx->pc = 0x50d5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x50b1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_50b1:
    /* LD HL,$c340 */
    /* 04:50b1 */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 04:50b4 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:50b5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 04:50b6 */     gb_and8(ctx, 0x80);
    /* JR NZ,27 */
    /* 04:50b8 */     if (!ctx->f_z) {
        ctx->pc = 0x50d5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x50ba;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_50ba:
    /* LD HL,$c280 */
    /* 04:50ba */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 04:50bd */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:50be */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $05 */
    /* 04:50bf */     gb_cp8(ctx, 0x05);
    /* JR C,18 */
    /* 04:50c1 */     if (ctx->f_c) {
        ctx->pc = 0x50d5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x50c3;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_50c3:
    /* LD (HL),$01 */
    /* 04:50c3 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c480 */
    /* 04:50c5 */     ctx->hl = 0xc480;
    /* ADD HL,DE */
    /* 04:50c8 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$1f */
    /* 04:50c9 */     gb_write8(ctx, ctx->hl, 0x1f);
    /* LD HL,$c340 */
    /* 04:50cb */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 04:50ce */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:50cf */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $f0 */
    /* 04:50d0 */     gb_and8(ctx, 0xf0);
    /* OR $02 */
    /* 04:50d2 */     gb_or8(ctx, 0x02);
    /* LD (HL),A */
    /* 04:50d4 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x50d5;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_50d5:
    /* DEC E */
    /* 04:50d5 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 04:50d6 */     ctx->a = ctx->e;
    /* CP $ff */
    /* 04:50d7 */     gb_cp8(ctx, 0xff);
    /* JR NZ,-46 */
    /* 04:50d9 */     if (!ctx->f_z) {
        ctx->pc = 0x50ad;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x50db;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_50db:
    /* LD HL,$c440 */
    /* 04:50db */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 04:50de */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 04:50df */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 04:50e0 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
}

/* Function at 04:50e1 */
void func_04_50e1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x50db: goto loc_50db;
        case 0x50e1: goto loc_50e1;
        case 0x50e4: goto loc_50e4;
        case 0x50e5: goto loc_50e5;
        default: break;
    }

loc_50db:
    /* LD HL,$c440 */
    /* 04:50db */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 04:50de */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 04:50df */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 04:50e0 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
loc_50e1:
    /* CALL $0c01 */
    /* 04:50e1 */     gb_push16(ctx, 0x50e4);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_50e4:
    /* RET NZ */
    /* 04:50e4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x50e5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_50e5:
    /* LD (HL),$ff */
    /* 04:50e5 */     gb_write8(ctx, ctx->hl, 0xff);
    /* JR -14 */
    /* 04:50e7 */     gb_tick(ctx, 12);
    ctx->pc = 0x50db; return;
}

/* Function at 04:50e9 */
void func_04_50e9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x50e9: goto loc_50e9;
        case 0x50ec: goto loc_50ec;
        case 0x50ef: goto loc_50ef;
        case 0x50f2: goto loc_50f2;
        case 0x50f5: goto loc_50f5;
        case 0x5102: goto loc_5102;
        case 0x5751: goto loc_5751;
        case 0x5756: goto loc_5756;
        case 0x575c: goto loc_575c;
        case 0x575e: goto loc_575e;
        case 0x5762: goto loc_5762;
        case 0x5764: goto loc_5764;
        case 0x576f: goto loc_576f;
        case 0x5771: goto loc_5771;
        case 0x5775: goto loc_5775;
        case 0x5777: goto loc_5777;
        case 0x5a05: goto loc_5a05;
        case 0x5a08: goto loc_5a08;
        case 0x5a15: goto loc_5a15;
        case 0x6d7a: goto loc_6d7a;
        default: break;
    }

loc_50e9:
    /* CALL $0c01 */
    /* 04:50e9 */     gb_push16(ctx, 0x50ec);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_50ec:
    /* JP Z,$5751 */
    /* 04:50ec */     if (ctx->f_z) {
        ctx->pc = 0x5751;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x50ef;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_50ef:
    /* AND $07 */
    /* 04:50ef */     gb_and8(ctx, 0x07);
    /* RET NZ */
    /* 04:50f1 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x50f2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_50f2:
    /* CALL $2804 */
    /* 04:50f2 */     gb_push16(ctx, 0x50f5);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_50f5:
    /* AND $1f */
    /* 04:50f5 */     gb_and8(ctx, 0x1f);
    /* SUB $10 */
    /* 04:50f7 */     gb_sub8(ctx, 0x10);
    /* LD E,A */
    /* 04:50f9 */     ctx->e = ctx->a;
    /* LD HL,$ffee */
    /* 04:50fa */     ctx->hl = 0xffee;
    /* ADD A,(HL) */
    /* 04:50fd */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 04:50fe */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $2804 */
    /* 04:50ff */     gb_push16(ctx, 0x5102);
    ctx->pc = 0x2804;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_5102:
    /* AND $1f */
    /* 04:5102 */     gb_and8(ctx, 0x1f);
    /* SUB $10 */
    /* 04:5104 */     gb_sub8(ctx, 0x10);
    /* LD E,A */
    /* 04:5106 */     ctx->e = ctx->a;
    /* LD HL,$ffec */
    /* 04:5107 */     ctx->hl = 0xffec;
    /* ADD A,(HL) */
    /* 04:510a */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 04:510b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $5a05 */
    /* 04:510c */     gb_tick(ctx, 16);
    ctx->pc = 0x5a05; return;
loc_5751:
    /* LD A,$36 */
    /* 04:5751 */     ctx->a = 0x36;
    /* CALL $3b7d */
    /* 04:5753 */     gb_push16(ctx, 0x5756);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5756:
    /* LDH A,($FF00+$d7) */
    /* 04:5756 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* CP $88 */
    /* 04:5758 */     gb_cp8(ctx, 0x88);
    /* JR C,2 */
    /* 04:575a */     if (ctx->f_c) {
        ctx->pc = 0x575e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x575c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_575c:
    /* LD A,$88 */
    /* 04:575c */     ctx->a = 0x88;
    ctx->pc = 0x575e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_575e:
    /* CP $18 */
    /* 04:575e */     gb_cp8(ctx, 0x18);
    /* JR NC,2 */
    /* 04:5760 */     if (!ctx->f_c) {
        ctx->pc = 0x5764;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5762;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5762:
    /* LD A,$18 */
    /* 04:5762 */     ctx->a = 0x18;
    ctx->pc = 0x5764;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5764:
    /* LD HL,$c200 */
    /* 04:5764 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 04:5767 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:5768 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 04:5769 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* CP $70 */
    /* 04:576b */     gb_cp8(ctx, 0x70);
    /* JR C,2 */
    /* 04:576d */     if (ctx->f_c) {
        ctx->pc = 0x5771;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x576f;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_576f:
    /* LD A,$70 */
    /* 04:576f */     ctx->a = 0x70;
    ctx->pc = 0x5771;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5771:
    /* CP $20 */
    /* 04:5771 */     gb_cp8(ctx, 0x20);
    /* JR NC,2 */
    /* 04:5773 */     if (!ctx->f_c) {
        ctx->pc = 0x5777;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5775;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5775:
    /* LD A,$20 */
    /* 04:5775 */     ctx->a = 0x20;
    ctx->pc = 0x5777;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5777:
    /* LD HL,$c210 */
    /* 04:5777 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 04:577a */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:577b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c320 */
    /* 04:577c */     ctx->hl = 0xc320;
    /* ADD HL,DE */
    /* 04:577f */     gb_add16(ctx, ctx->de);
    /* LD (HL),$10 */
    /* 04:5780 */     gb_write8(ctx, ctx->hl, 0x10);
    /* LDH A,($FF00+$da) */
    /* 04:5782 */     ctx->a = gb_read8(ctx, 0xffda);
    /* LD HL,$c310 */
    /* 04:5784 */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 04:5787 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:5788 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$fff4 */
    /* 04:5789 */     ctx->hl = 0xfff4;
    /* LD (HL),$1a */
    /* 04:578c */     gb_write8(ctx, ctx->hl, 0x1a);
    /* JP $6d7a */
    /* 04:578e */     gb_tick(ctx, 16);
    ctx->pc = 0x6d7a; return;
loc_5a05:
    /* CALL $7fb5 */
    /* 04:5a05 */     gb_push16(ctx, 0x5a08);
    ctx->pc = 0x7fb5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5a08:
    /* LDH A,($FF00+$ee) */
    /* 04:5a08 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$d7),A */
    /* 04:5a0a */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 04:5a0c */     ctx->a = gb_read8(ctx, 0xffec);
    /* LDH ($FF00+$d8),A */
    /* 04:5a0e */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$02 */
    /* 04:5a10 */     ctx->a = 0x02;
    /* CALL $0cc3 */
    /* 04:5a12 */     gb_push16(ctx, 0x5a15);
    ctx->pc = 0xcc3;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_5a15:
    /* LD A,$13 */
    /* 04:5a15 */     ctx->a = 0x13;
    /* LDH ($FF00+$f4),A */
    /* 04:5a17 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* RET */
    /* 04:5a19 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_6d7a:
    /* LD HL,$c280 */
    /* 04:6d7a */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 04:6d7d */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 04:6d7e */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 04:6d7f */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 04:5158 */
void func_04_5158(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5158: goto loc_5158;
        case 0x515b: goto loc_515b;
        case 0x515d: goto loc_515d;
        case 0x5168: goto loc_5168;
        case 0x516c: goto loc_516c;
        case 0x516f: goto loc_516f;
        case 0x5172: goto loc_5172;
        case 0x5177: goto loc_5177;
        default: break;
    }

loc_5158:
    /* CALL $0c01 */
    /* 04:5158 */     gb_push16(ctx, 0x515b);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_515b:
    /* JR Z,15 */
    /* 04:515b */     if (ctx->f_z) {
        ctx->pc = 0x516c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x515d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_515d:
    /* RRA */
    /* 04:515d */     gb_rra(ctx);
    /* RRA */
    /* 04:515e */     gb_rra(ctx);
    /* RRA */
    /* 04:515f */     gb_rra(ctx);
    /* AND $1f */
    /* 04:5160 */     gb_and8(ctx, 0x1f);
    /* LD E,A */
    /* 04:5162 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:5163 */     ctx->d = ctx->b;
    /* LD HL,$5138 */
    /* 04:5164 */     ctx->hl = 0x5138;
    /* ADD HL,DE */
    /* 04:5167 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x5168;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5168:
    /* LD A,(HL) */
    /* 04:5168 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JP $3b03 */
    /* 04:5169 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_516c:
    /* CALL $3b09 */
    /* 04:516c */     gb_push16(ctx, 0x516f);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_516f:
    /* CALL $0bfc */
    /* 04:516f */     gb_push16(ctx, 0x5172);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5172:
    /* LD (HL),$a0 */
    /* 04:5172 */     gb_write8(ctx, ctx->hl, 0xa0);
    /* CALL $0bf7 */
    /* 04:5174 */     gb_push16(ctx, 0x5177);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5177:
    /* LD (HL),$ff */
    /* 04:5177 */     gb_write8(ctx, ctx->hl, 0xff);
    /* LD A,$b6 */
    /* 04:5179 */     ctx->a = 0xb6;
    /* JP $237c */
    /* 04:517b */     gb_tick(ctx, 16);
    ctx->pc = 0x237c; return;
}

/* Function at 04:517e */
void func_04_517e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5132: goto loc_5132;
        case 0x5133: goto loc_5133;
        case 0x5168: goto loc_5168;
        case 0x517e: goto loc_517e;
        case 0x5184: goto loc_5184;
        case 0x518a: goto loc_518a;
        case 0x518c: goto loc_518c;
        case 0x518e: goto loc_518e;
        case 0x5194: goto loc_5194;
        case 0x5196: goto loc_5196;
        case 0x5198: goto loc_5198;
        case 0x51a4: goto loc_51a4;
        case 0x51bc: goto loc_51bc;
        case 0x51be: goto loc_51be;
        case 0x51c4: goto loc_51c4;
        case 0x51c6: goto loc_51c6;
        case 0x51c8: goto loc_51c8;
        case 0x51d8: goto loc_51d8;
        case 0x51da: goto loc_51da;
        case 0x51dc: goto loc_51dc;
        case 0x51ee: goto loc_51ee;
        case 0x51f1: goto loc_51f1;
        case 0x51f5: goto loc_51f5;
        case 0x51f8: goto loc_51f8;
        case 0x51fa: goto loc_51fa;
        case 0x5202: goto loc_5202;
        case 0x5204: goto loc_5204;
        case 0x520e: goto loc_520e;
        case 0x5210: goto loc_5210;
        case 0x5213: goto loc_5213;
        case 0x5221: goto loc_5221;
        case 0x522a: goto loc_522a;
        case 0x522f: goto loc_522f;
        case 0x5231: goto loc_5231;
        case 0x5237: goto loc_5237;
        case 0x523a: goto loc_523a;
        case 0x5243: goto loc_5243;
        case 0x5273: goto loc_5273;
        case 0x5276: goto loc_5276;
        case 0x5278: goto loc_5278;
        case 0x5283: goto loc_5283;
        case 0x5288: goto loc_5288;
        case 0x528a: goto loc_528a;
        case 0x52c9: goto loc_52c9;
        case 0x52d1: goto loc_52d1;
        case 0x52dc: goto loc_52dc;
        case 0x52e5: goto loc_52e5;
        case 0x52ea: goto loc_52ea;
        case 0x52ec: goto loc_52ec;
        case 0x5311: goto loc_5311;
        case 0x5334: goto loc_5334;
        case 0x533c: goto loc_533c;
        case 0x533f: goto loc_533f;
        case 0x5340: goto loc_5340;
        case 0x5343: goto loc_5343;
        case 0x5352: goto loc_5352;
        case 0x535a: goto loc_535a;
        case 0x535f: goto loc_535f;
        case 0x5367: goto loc_5367;
        case 0x5378: goto loc_5378;
        case 0x537e: goto loc_537e;
        default: break;
    }

loc_5132:
    /* RET NZ */
    /* 04:5132 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5133;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5133:
    /* LD (HL),$ff */
    /* 04:5133 */     gb_write8(ctx, ctx->hl, 0xff);
    /* JP $3b09 */
    /* 04:5135 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_5168:
    /* LD A,(HL) */
    /* 04:5168 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JP $3b03 */
    /* 04:5169 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_517e:
    /* INC BC */
    /* 04:517e */     ctx->bc++;
    /* LD (BC),A */
    /* 04:517f */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC B */
    /* 04:5180 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD (BC),A */
    /* 04:5181 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR Z,56 */
    /* 04:5182 */     if (ctx->f_z) {
        ctx->pc = 0x51bc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5184;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5184:
    /* LD C,B */
    /* 04:5184 */     ctx->c = ctx->b;
    /* LD E,B */
    /* 04:5185 */     ctx->e = ctx->b;
    /* LD L,B */
    /* 04:5186 */     ctx->l = ctx->b;
    /* LD A,B */
    /* 04:5187 */     ctx->a = ctx->b;
    /* JR Z,120 */
    /* 04:5188 */     if (ctx->f_z) {
        ctx->pc = 0x5202;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x518a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_518a:
    /* JR Z,120 */
    /* 04:518a */     if (ctx->f_z) {
        ctx->pc = 0x5204;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x518c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_518c:
    /* JR Z,56 */
    /* 04:518c */     if (ctx->f_z) {
        ctx->pc = 0x51c6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x518e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_518e:
    /* LD C,B */
    /* 04:518e */     ctx->c = ctx->b;
    /* LD E,B */
    /* 04:518f */     ctx->e = ctx->b;
    /* LD L,B */
    /* 04:5190 */     ctx->l = ctx->b;
    /* LD A,B */
    /* 04:5191 */     ctx->a = ctx->b;
    /* JR NC,48 */
    /* 04:5192 */     if (!ctx->f_c) {
        ctx->pc = 0x51c4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5194;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5194:
    /* JR NC,48 */
    /* 04:5194 */     if (!ctx->f_c) {
        ctx->pc = 0x51c6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5196;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5196:
    /* JR NC,48 */
    /* 04:5196 */     if (!ctx->f_c) {
        ctx->pc = 0x51c8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5198;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5198:
    /* LD B,B */
    /* 04:5198 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 04:5199 */     ctx->b = ctx->b;
    /* LD D,B */
    /* 04:519a */     ctx->d = ctx->b;
    /* LD D,B */
    /* 04:519b */     ctx->d = ctx->b;
    /* LD H,B */
    /* 04:519c */     ctx->h = ctx->b;
    /* LD H,B */
    /* 04:519d */     ctx->h = ctx->b;
    /* LD H,B */
    /* 04:519e */     ctx->h = ctx->b;
    /* LD H,B */
    /* 04:519f */     ctx->h = ctx->b;
    /* LD H,B */
    /* 04:51a0 */     ctx->h = ctx->b;
    /* LD H,B */
    /* 04:51a1 */     ctx->h = ctx->b;
    /* JR Z,56 */
    /* 04:51a2 */     if (ctx->f_z) {
        ctx->pc = 0x51dc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x51a4;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_51a4:
    /* LD C,B */
    /* 04:51a4 */     ctx->c = ctx->b;
    /* LD E,B */
    /* 04:51a5 */     ctx->e = ctx->b;
    /* LD L,B */
    /* 04:51a6 */     ctx->l = ctx->b;
    /* LD A,B */
    /* 04:51a7 */     ctx->a = ctx->b;
    /* JR -120 */
    /* 04:51a8 */     gb_tick(ctx, 12);
    ctx->pc = 0x5132; return;
loc_51bc:
    /* JR NC,48 */
    /* 04:51bc */     if (!ctx->f_c) {
        ctx->pc = 0x51ee;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x51be;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_51be:
    /* LD B,B */
    /* 04:51be */     ctx->b = ctx->b;
    /* LD B,B */
    /* 04:51bf */     ctx->b = ctx->b;
    /* LD D,B */
    /* 04:51c0 */     ctx->d = ctx->b;
    /* LD D,B */
    /* 04:51c1 */     ctx->d = ctx->b;
    /* LD H,B */
    /* 04:51c2 */     ctx->h = ctx->b;
    /* LD H,B */
    /* 04:51c3 */     ctx->h = ctx->b;
    ctx->pc = 0x51c4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_51c4:
    /* LD (HL),B */
    /* 04:51c4 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD (HL),B */
    /* 04:51c5 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x51c6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_51c6:
    /* LD (HL),B */
    /* 04:51c6 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD (HL),B */
    /* 04:51c7 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x51c8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_51c8:
    /* LD (HL),B */
    /* 04:51c8 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD (HL),B */
    /* 04:51c9 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* NOP */
    /* 04:51ca */     /* NOP */
    /* INC DE */
    /* 04:51cb */     ctx->de++;
    /* LD BC,$0212 */
    /* 04:51cc */     ctx->bc = 0x0212;
    /* LD DE,$1003 */
    /* 04:51cf */     ctx->de = 0x1003;
    /* INC B */
    /* 04:51d2 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RRCA */
    /* 04:51d3 */     gb_rrca(ctx);
    /* DEC B */
    /* 04:51d4 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD C,$06 */
    /* 04:51d5 */     ctx->c = 0x06;
    /* DEC C */
    /* 04:51d7 */     ctx->c = gb_dec8(ctx, ctx->c);
    ctx->pc = 0x51d8;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_51d8:
    /* RLCA */
    /* 04:51d8 */     gb_rlca(ctx);
    /* INC C */
    /* 04:51d9 */     ctx->c = gb_inc8(ctx, ctx->c);
    ctx->pc = 0x51da;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_51da:
    /* LD ($090b),SP */
    /* 04:51da */     gb_write16(ctx, 0x090b, ctx->sp);
    /* LD A,(BC) */
    /* 04:51dd */     ctx->a = gb_read8(ctx, ctx->bc);
    /* JR -120 */
    /* 04:51de */     gb_tick(ctx, 12);
    ctx->pc = 0x5168; return;
loc_51dc:
    /* ADD HL,BC */
    /* 04:51dc */     gb_add16(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 04:51dd */     ctx->a = gb_read8(ctx, ctx->bc);
    /* JR -120 */
    /* 04:51de */     gb_tick(ctx, 12);
    ctx->pc = 0x5168; return;
loc_51ee:
    /* CALL $2804 */
    /* 04:51ee */     gb_push16(ctx, 0x51f1);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_51f1:
    /* AND $01 */
    /* 04:51f1 */     gb_and8(ctx, 0x01);
    /* JR NZ,5 */
    /* 04:51f3 */     if (!ctx->f_z) {
        ctx->pc = 0x51fa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x51f5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_51f5:
    /* CALL $0c01 */
    /* 04:51f5 */     gb_push16(ctx, 0x51f8);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_51f8:
    /* LD (HL),$1f */
    /* 04:51f8 */     gb_write8(ctx, ctx->hl, 0x1f);
    ctx->pc = 0x51fa;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_51fa:
    /* LDH A,($FF00+$e7) */
    /* 04:51fa */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 04:51fc */     gb_rra(ctx);
    /* RRA */
    /* 04:51fd */     gb_rra(ctx);
    /* RRA */
    /* 04:51fe */     gb_rra(ctx);
    /* AND $01 */
    /* 04:51ff */     gb_and8(ctx, 0x01);
    /* LD E,A */
    /* 04:5201 */     ctx->e = ctx->a;
    ctx->pc = 0x5202;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5202:
    /* LD D,B */
    /* 04:5202 */     ctx->d = ctx->b;
    /* LD HL,$51e6 */
    /* 04:5203 */     ctx->hl = 0x51e6;
    /* ADD HL,DE */
    /* 04:5206 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:5207 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($c155),A */
    /* 04:5208 */     gb_write8(ctx, 0xc155, ctx->a);
    /* CALL $0bf7 */
    /* 04:520b */     gb_push16(ctx, 0x520e);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
    goto loc_520e; /* fallthrough */
loc_5204:
    /* AND $51 */
    /* 04:5204 */     gb_and8(ctx, 0x51);
    /* ADD HL,DE */
    /* 04:5206 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:5207 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($c155),A */
    /* 04:5208 */     gb_write8(ctx, 0xc155, ctx->a);
    /* CALL $0bf7 */
    /* 04:520b */     gb_push16(ctx, 0x520e);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_520e:
    /* JR NZ,99 */
    /* 04:520e */     if (!ctx->f_z) {
        ctx->pc = 0x5273;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5210;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5210:
    /* CALL $2804 */
    /* 04:5210 */     gb_push16(ctx, 0x5213);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5213:
    /* AND $0f */
    /* 04:5213 */     gb_and8(ctx, 0x0f);
    /* ADD A,$18 */
    /* 04:5215 */     gb_add8(ctx, 0x18);
    /* LD (HL),A */
    /* 04:5217 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c3d0 */
    /* 04:5218 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 04:521b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:521c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $14 */
    /* 04:521d */     gb_cp8(ctx, 0x14);
    /* JR C,82 */
    /* 04:521f */     if (ctx->f_c) {
        ctx->pc = 0x5273;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5221;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_5221:
    /* LD HL,$c2d0 */
    /* 04:5221 */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 04:5224 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:5225 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $04 */
    /* 04:5226 */     gb_cp8(ctx, 0x04);
    /* JR C,73 */
    /* 04:5228 */     if (ctx->f_c) {
        ctx->pc = 0x5273;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x522a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_522a:
    /* LD A,$5a */
    /* 04:522a */     ctx->a = 0x5a;
    /* CALL $3b7d */
    /* 04:522c */     gb_push16(ctx, 0x522f);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_522f:
    /* JR C,66 */
    /* 04:522f */     if (ctx->f_c) {
        ctx->pc = 0x5273;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5231;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5231:
    /* LD HL,$c2b0 */
    /* 04:5231 */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 04:5234 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 04:5235 */     gb_write8(ctx, ctx->hl, 0x01);
    ctx->pc = 0x5237;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5237:
    /* CALL $2804 */
    /* 04:5237 */     gb_push16(ctx, 0x523a);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_523a:
    /* AND $0f */
    /* 04:523a */     gb_and8(ctx, 0x0f);
    /* LD HL,$c2c0 */
    /* 04:523c */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 04:523f */     gb_add16(ctx, ctx->bc);
    /* CP (HL) */
    /* 04:5240 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR Z,-12 */
    /* 04:5241 */     if (ctx->f_z) {
        ctx->pc = 0x5237;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5243;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5243:
    /* LD (HL),A */
    /* 04:5243 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* PUSH BC */
    /* 04:5244 */     gb_push16(ctx, ctx->bc);
    /* LD C,A */
    /* 04:5245 */     ctx->c = ctx->a;
    /* LD HL,$5182 */
    /* 04:5246 */     ctx->hl = 0x5182;
    /* ADD HL,BC */
    /* 04:5249 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:524a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c200 */
    /* 04:524b */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 04:524e */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:524f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$5192 */
    /* 04:5250 */     ctx->hl = 0x5192;
    /* ADD HL,BC */
    /* 04:5253 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:5254 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c210 */
    /* 04:5255 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 04:5258 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:5259 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2e0 */
    /* 04:525a */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 04:525d */     gb_add16(ctx, ctx->de);
    /* LD (HL),$7f */
    /* 04:525e */     gb_write8(ctx, ctx->hl, 0x7f);
    /* LD HL,$c340 */
    /* 04:5260 */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 04:5263 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$c2 */
    /* 04:5264 */     gb_write8(ctx, ctx->hl, 0xc2);
    /* LD HL,$c350 */
    /* 04:5266 */     ctx->hl = 0xc350;
    /* ADD HL,DE */
    /* 04:5269 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 04:526a */     gb_write8(ctx, ctx->hl, 0x00);
    /* LD HL,$c430 */
    /* 04:526c */     ctx->hl = 0xc430;
    /* ADD HL,DE */
    /* 04:526f */     gb_add16(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 04:5270 */     gb_write8(ctx, ctx->hl, 0x00);
    /* POP BC */
    /* 04:5272 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x5273;
    gb_tick(ctx, 280);
    if (ctx->stopped) return;
loc_5273:
    /* CALL $0bfc */
    /* 04:5273 */     gb_push16(ctx, 0x5276);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5276:
    /* JR NZ,81 */
    /* 04:5276 */     if (!ctx->f_z) {
        ctx->pc = 0x52c9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5278;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5278:
    /* LD (HL),$40 */
    /* 04:5278 */     gb_write8(ctx, ctx->hl, 0x40);
    /* LD HL,$c3d0 */
    /* 04:527a */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 04:527d */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:527e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $14 */
    /* 04:527f */     gb_cp8(ctx, 0x14);
    /* JR NC,70 */
    /* 04:5281 */     if (!ctx->f_c) {
        ctx->pc = 0x52c9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5283;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_5283:
    /* LD A,$5a */
    /* 04:5283 */     ctx->a = 0x5a;
    /* CALL $3b7d */
    /* 04:5285 */     gb_push16(ctx, 0x5288);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5288:
    /* JR C,63 */
    /* 04:5288 */     if (ctx->f_c) {
        ctx->pc = 0x52c9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x528a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_528a:
    /* LD HL,$c2b0 */
    /* 04:528a */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 04:528d */     gb_add16(ctx, ctx->de);
    /* LD (HL),$02 */
    /* 04:528e */     gb_write8(ctx, ctx->hl, 0x02);
    /* PUSH BC */
    /* 04:5290 */     gb_push16(ctx, ctx->bc);
    /* LD HL,$c3d0 */
    /* 04:5291 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 04:5294 */     gb_add16(ctx, ctx->bc);
    /* LD C,(HL) */
    /* 04:5295 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* INC (HL) */
    /* 04:5296 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$51ca */
    /* 04:5297 */     ctx->hl = 0x51ca;
    /* ADD HL,BC */
    /* 04:529a */     gb_add16(ctx, ctx->bc);
    /* LD C,(HL) */
    /* 04:529b */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD HL,$51a2 */
    /* 04:529c */     ctx->hl = 0x51a2;
    /* ADD HL,BC */
    /* 04:529f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:52a0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c200 */
    /* 04:52a1 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 04:52a4 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:52a5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$51b6 */
    /* 04:52a6 */     ctx->hl = 0x51b6;
    /* ADD HL,BC */
    /* 04:52a9 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:52aa */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c210 */
    /* 04:52ab */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 04:52ae */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:52af */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c340 */
    /* 04:52b0 */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 04:52b3 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$12 */
    /* 04:52b4 */     gb_write8(ctx, ctx->hl, 0x12);
    /* LD HL,$c350 */
    /* 04:52b6 */     ctx->hl = 0xc350;
    /* ADD HL,DE */
    /* 04:52b9 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 04:52ba */     gb_write8(ctx, ctx->hl, 0x00);
    /* LD HL,$c430 */
    /* 04:52bc */     ctx->hl = 0xc430;
    /* ADD HL,DE */
    /* 04:52bf */     gb_add16(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 04:52c0 */     gb_write8(ctx, ctx->hl, 0x00);
    /* LD HL,$c4d0 */
    /* 04:52c2 */     ctx->hl = 0xc4d0;
    /* ADD HL,DE */
    /* 04:52c5 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$02 */
    /* 04:52c6 */     gb_write8(ctx, ctx->hl, 0x02);
    /* POP BC */
    /* 04:52c8 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x52c9;
    gb_tick(ctx, 368);
    if (ctx->stopped) return;
loc_52c9:
    /* LD HL,$c300 */
    /* 04:52c9 */     ctx->hl = 0xc300;
    /* ADD HL,BC */
    /* 04:52cc */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:52cd */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:52ce */     gb_and8(ctx, ctx->a);
    /* JR NZ,111 */
    /* 04:52cf */     if (!ctx->f_z) {
        ctx->pc = 0x5340;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x52d1;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_52d1:
    /* LD (HL),$40 */
    /* 04:52d1 */     gb_write8(ctx, ctx->hl, 0x40);
    /* LD HL,$c2d0 */
    /* 04:52d3 */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 04:52d6 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:52d7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $04 */
    /* 04:52d8 */     gb_cp8(ctx, 0x04);
    /* JR NC,100 */
    /* 04:52da */     if (!ctx->f_c) {
        ctx->pc = 0x5340;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x52dc;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_52dc:
    /* LD HL,$c3d0 */
    /* 04:52dc */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 04:52df */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:52e0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $12 */
    /* 04:52e1 */     gb_cp8(ctx, 0x12);
    /* JR C,91 */
    /* 04:52e3 */     if (ctx->f_c) {
        ctx->pc = 0x5340;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x52e5;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_52e5:
    /* LD A,$5a */
    /* 04:52e5 */     ctx->a = 0x5a;
    /* CALL $3b7d */
    /* 04:52e7 */     gb_push16(ctx, 0x52ea);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_52ea:
    /* JR C,84 */
    /* 04:52ea */     if (ctx->f_c) {
        ctx->pc = 0x5340;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x52ec;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_52ec:
    /* LD HL,$c2b0 */
    /* 04:52ec */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 04:52ef */     gb_add16(ctx, ctx->de);
    /* LD (HL),$03 */
    /* 04:52f0 */     gb_write8(ctx, ctx->hl, 0x03);
    /* PUSH BC */
    /* 04:52f2 */     gb_push16(ctx, ctx->bc);
    /* LD HL,$c2d0 */
    /* 04:52f3 */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 04:52f6 */     gb_add16(ctx, ctx->bc);
    /* LD C,(HL) */
    /* 04:52f7 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* INC (HL) */
    /* 04:52f8 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$51de */
    /* 04:52f9 */     ctx->hl = 0x51de;
    /* ADD HL,BC */
    /* 04:52fc */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:52fd */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c200 */
    /* 04:52fe */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 04:5301 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:5302 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH ($FF00+$ee),A */
    /* 04:5303 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$51e2 */
    /* 04:5305 */     ctx->hl = 0x51e2;
    /* ADD HL,BC */
    /* 04:5308 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:5309 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c210 */
    /* 04:530a */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 04:530d */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:530e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH ($FF00+$ef),A */
    /* 04:530f */     gb_write8(ctx, 0xffef, ctx->a);
    ctx->pc = 0x5311;
    gb_tick(ctx, 224);
    if (ctx->stopped) return;
loc_5311:
    /* LD HL,$c340 */
    /* 04:5311 */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 04:5314 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$12 */
    /* 04:5315 */     gb_write8(ctx, ctx->hl, 0x12);
    /* LD HL,$c350 */
    /* 04:5317 */     ctx->hl = 0xc350;
    /* ADD HL,DE */
    /* 04:531a */     gb_add16(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 04:531b */     gb_write8(ctx, ctx->hl, 0x00);
    /* LD HL,$c430 */
    /* 04:531d */     ctx->hl = 0xc430;
    /* ADD HL,DE */
    /* 04:5320 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 04:5321 */     gb_write8(ctx, ctx->hl, 0x00);
    /* LD HL,$c4d0 */
    /* 04:5323 */     ctx->hl = 0xc4d0;
    /* ADD HL,DE */
    /* 04:5326 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$1b */
    /* 04:5327 */     gb_write8(ctx, ctx->hl, 0x1b);
    /* LD C,E */
    /* 04:5329 */     ctx->c = ctx->e;
    /* LD B,D */
    /* 04:532a */     ctx->b = ctx->d;
    /* LD HL,$c240 */
    /* 04:532b */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 04:532e */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$01 */
    /* 04:532f */     gb_write8(ctx, ctx->hl, 0x01);
    /* CALL $3b1a */
    /* 04:5331 */     gb_push16(ctx, 0x5334);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 192);
    if (ctx->stopped) return;
    return;
loc_5334:
    /* LD HL,$c2a0 */
    /* 04:5334 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 04:5337 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:5338 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:5339 */     gb_and8(ctx, ctx->a);
    /* JR NZ,3 */
    /* 04:533a */     if (!ctx->f_z) {
        ctx->pc = 0x533f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x533c;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_533c:
    /* CALL $6d7a */
    /* 04:533c */     gb_push16(ctx, 0x533f);
    ctx->pc = 0x6d7a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_533f:
    /* POP BC */
    /* 04:533f */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x5340;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5340:
    /* CALL $0c01 */
    /* 04:5340 */     gb_push16(ctx, 0x5343);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5343:
    /* RRA */
    /* 04:5343 */     gb_rra(ctx);
    /* RRA */
    /* 04:5344 */     gb_rra(ctx);
    /* RRA */
    /* 04:5345 */     gb_rra(ctx);
    /* AND $03 */
    /* 04:5346 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 04:5348 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:5349 */     ctx->d = ctx->b;
    /* LD HL,$517e */
    /* 04:534a */     ctx->hl = 0x517e;
    /* ADD HL,DE */
    /* 04:534d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:534e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $3b03 */
    /* 04:534f */     gb_push16(ctx, 0x5352);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_5352:
    /* LD HL,$c420 */
    /* 04:5352 */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 04:5355 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:5356 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:5357 */     gb_and8(ctx, ctx->a);
    /* JR Z,5 */
    /* 04:5358 */     if (ctx->f_z) {
        ctx->pc = 0x535f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x535a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_535a:
    /* LD A,$02 */
    /* 04:535a */     ctx->a = 0x02;
    /* CALL $3b03 */
    /* 04:535c */     gb_push16(ctx, 0x535f);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_535f:
    /* LD HL,$c390 */
    /* 04:535f */     ctx->hl = 0xc390;
    /* ADD HL,BC */
    /* 04:5362 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:5363 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:5364 */     gb_and8(ctx, ctx->a);
    /* JR Z,23 */
    /* 04:5365 */     if (ctx->f_z) {
        ctx->pc = 0x537e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5367;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5367:
    /* DEC (HL) */
    /* 04:5367 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* RRA */
    /* 04:5368 */     gb_rra(ctx);
    /* RRA */
    /* 04:5369 */     gb_rra(ctx);
    /* RRA */
    /* 04:536a */     gb_rra(ctx);
    /* RRA */
    /* 04:536b */     gb_rra(ctx);
    /* AND $0f */
    /* 04:536c */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 04:536e */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:536f */     ctx->d = ctx->b;
    /* LD HL,$537f */
    /* 04:5370 */     ctx->hl = 0x537f;
    /* ADD HL,DE */
    /* 04:5373 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:5374 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $3b03 */
    /* 04:5375 */     gb_push16(ctx, 0x5378);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_5378:
    /* LD HL,$c340 */
    /* 04:5378 */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 04:537b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$48 */
    /* 04:537c */     gb_write8(ctx, ctx->hl, 0x48);
    ctx->pc = 0x537e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_537e:
    /* RET */
    /* 04:537e */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 04:51af */
void func_04_51af(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5168: goto loc_5168;
        case 0x51af: goto loc_51af;
        case 0x51b2: goto loc_51b2;
        case 0x51b8: goto loc_51b8;
        case 0x51ba: goto loc_51ba;
        case 0x51bc: goto loc_51bc;
        case 0x51be: goto loc_51be;
        case 0x51c4: goto loc_51c4;
        case 0x51c6: goto loc_51c6;
        case 0x51c8: goto loc_51c8;
        case 0x51d8: goto loc_51d8;
        case 0x51da: goto loc_51da;
        case 0x51dc: goto loc_51dc;
        case 0x51ea: goto loc_51ea;
        case 0x51ee: goto loc_51ee;
        case 0x51f1: goto loc_51f1;
        case 0x51f5: goto loc_51f5;
        case 0x51f8: goto loc_51f8;
        case 0x51fa: goto loc_51fa;
        case 0x5202: goto loc_5202;
        case 0x520e: goto loc_520e;
        case 0x5210: goto loc_5210;
        case 0x5213: goto loc_5213;
        case 0x5221: goto loc_5221;
        case 0x522a: goto loc_522a;
        case 0x522f: goto loc_522f;
        case 0x5231: goto loc_5231;
        case 0x5237: goto loc_5237;
        case 0x523a: goto loc_523a;
        case 0x5243: goto loc_5243;
        case 0x5273: goto loc_5273;
        case 0x5276: goto loc_5276;
        case 0x5278: goto loc_5278;
        case 0x5283: goto loc_5283;
        case 0x5288: goto loc_5288;
        case 0x528a: goto loc_528a;
        case 0x52c9: goto loc_52c9;
        case 0x52d1: goto loc_52d1;
        case 0x52dc: goto loc_52dc;
        case 0x52e5: goto loc_52e5;
        case 0x52ea: goto loc_52ea;
        case 0x52ec: goto loc_52ec;
        case 0x5311: goto loc_5311;
        case 0x5334: goto loc_5334;
        case 0x533c: goto loc_533c;
        case 0x533f: goto loc_533f;
        case 0x5340: goto loc_5340;
        case 0x5343: goto loc_5343;
        case 0x5352: goto loc_5352;
        case 0x535a: goto loc_535a;
        case 0x535f: goto loc_535f;
        case 0x5367: goto loc_5367;
        case 0x5378: goto loc_5378;
        case 0x537e: goto loc_537e;
        default: break;
    }

loc_5168:
    /* LD A,(HL) */
    /* 04:5168 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JP $3b03 */
    /* 04:5169 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_51af:
    /* ADC A,B */
    /* 04:51af */     gb_adc8(ctx, ctx->b);
    /* JR Z,56 */
    /* 04:51b0 */     if (ctx->f_z) {
        ctx->pc = 0x51ea;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x51b2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_51b2:
    /* LD C,B */
    /* 04:51b2 */     ctx->c = ctx->b;
    /* LD E,B */
    /* 04:51b3 */     ctx->e = ctx->b;
    /* LD L,B */
    /* 04:51b4 */     ctx->l = ctx->b;
    /* LD A,B */
    /* 04:51b5 */     ctx->a = ctx->b;
    /* JR NZ,32 */
    /* 04:51b6 */     if (!ctx->f_z) {
        ctx->pc = 0x51d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x51b8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_51b8:
    /* JR NZ,32 */
    /* 04:51b8 */     if (!ctx->f_z) {
        ctx->pc = 0x51da;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x51ba;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_51ba:
    /* JR NZ,32 */
    /* 04:51ba */     if (!ctx->f_z) {
        ctx->pc = 0x51dc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x51bc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_51bc:
    /* JR NC,48 */
    /* 04:51bc */     if (!ctx->f_c) {
        ctx->pc = 0x51ee;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x51be;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_51be:
    /* LD B,B */
    /* 04:51be */     ctx->b = ctx->b;
    /* LD B,B */
    /* 04:51bf */     ctx->b = ctx->b;
    /* LD D,B */
    /* 04:51c0 */     ctx->d = ctx->b;
    /* LD D,B */
    /* 04:51c1 */     ctx->d = ctx->b;
    /* LD H,B */
    /* 04:51c2 */     ctx->h = ctx->b;
    /* LD H,B */
    /* 04:51c3 */     ctx->h = ctx->b;
    ctx->pc = 0x51c4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_51c4:
    /* LD (HL),B */
    /* 04:51c4 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD (HL),B */
    /* 04:51c5 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x51c6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_51c6:
    /* LD (HL),B */
    /* 04:51c6 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD (HL),B */
    /* 04:51c7 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x51c8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_51c8:
    /* LD (HL),B */
    /* 04:51c8 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD (HL),B */
    /* 04:51c9 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* NOP */
    /* 04:51ca */     /* NOP */
    /* INC DE */
    /* 04:51cb */     ctx->de++;
    /* LD BC,$0212 */
    /* 04:51cc */     ctx->bc = 0x0212;
    /* LD DE,$1003 */
    /* 04:51cf */     ctx->de = 0x1003;
    /* INC B */
    /* 04:51d2 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RRCA */
    /* 04:51d3 */     gb_rrca(ctx);
    /* DEC B */
    /* 04:51d4 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD C,$06 */
    /* 04:51d5 */     ctx->c = 0x06;
    /* DEC C */
    /* 04:51d7 */     ctx->c = gb_dec8(ctx, ctx->c);
    ctx->pc = 0x51d8;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_51d8:
    /* RLCA */
    /* 04:51d8 */     gb_rlca(ctx);
    /* INC C */
    /* 04:51d9 */     ctx->c = gb_inc8(ctx, ctx->c);
    ctx->pc = 0x51da;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_51da:
    /* LD ($090b),SP */
    /* 04:51da */     gb_write16(ctx, 0x090b, ctx->sp);
    /* LD A,(BC) */
    /* 04:51dd */     ctx->a = gb_read8(ctx, ctx->bc);
    /* JR -120 */
    /* 04:51de */     gb_tick(ctx, 12);
    ctx->pc = 0x5168; return;
loc_51dc:
    /* ADD HL,BC */
    /* 04:51dc */     gb_add16(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 04:51dd */     ctx->a = gb_read8(ctx, ctx->bc);
    /* JR -120 */
    /* 04:51de */     gb_tick(ctx, 12);
    ctx->pc = 0x5168; return;
loc_51ea:
    /* AND $3f */
    /* 04:51ea */     gb_and8(ctx, 0x3f);
    /* JR NZ,12 */
    /* 04:51ec */     if (!ctx->f_z) {
        ctx->pc = 0x51fa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x51ee;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_51ee:
    /* CALL $2804 */
    /* 04:51ee */     gb_push16(ctx, 0x51f1);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_51f1:
    /* AND $01 */
    /* 04:51f1 */     gb_and8(ctx, 0x01);
    /* JR NZ,5 */
    /* 04:51f3 */     if (!ctx->f_z) {
        ctx->pc = 0x51fa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x51f5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_51f5:
    /* CALL $0c01 */
    /* 04:51f5 */     gb_push16(ctx, 0x51f8);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_51f8:
    /* LD (HL),$1f */
    /* 04:51f8 */     gb_write8(ctx, ctx->hl, 0x1f);
    ctx->pc = 0x51fa;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_51fa:
    /* LDH A,($FF00+$e7) */
    /* 04:51fa */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 04:51fc */     gb_rra(ctx);
    /* RRA */
    /* 04:51fd */     gb_rra(ctx);
    /* RRA */
    /* 04:51fe */     gb_rra(ctx);
    /* AND $01 */
    /* 04:51ff */     gb_and8(ctx, 0x01);
    /* LD E,A */
    /* 04:5201 */     ctx->e = ctx->a;
    ctx->pc = 0x5202;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5202:
    /* LD D,B */
    /* 04:5202 */     ctx->d = ctx->b;
    /* LD HL,$51e6 */
    /* 04:5203 */     ctx->hl = 0x51e6;
    /* ADD HL,DE */
    /* 04:5206 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:5207 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($c155),A */
    /* 04:5208 */     gb_write8(ctx, 0xc155, ctx->a);
    /* CALL $0bf7 */
    /* 04:520b */     gb_push16(ctx, 0x520e);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_520e:
    /* JR NZ,99 */
    /* 04:520e */     if (!ctx->f_z) {
        ctx->pc = 0x5273;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5210;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5210:
    /* CALL $2804 */
    /* 04:5210 */     gb_push16(ctx, 0x5213);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5213:
    /* AND $0f */
    /* 04:5213 */     gb_and8(ctx, 0x0f);
    /* ADD A,$18 */
    /* 04:5215 */     gb_add8(ctx, 0x18);
    /* LD (HL),A */
    /* 04:5217 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c3d0 */
    /* 04:5218 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 04:521b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:521c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $14 */
    /* 04:521d */     gb_cp8(ctx, 0x14);
    /* JR C,82 */
    /* 04:521f */     if (ctx->f_c) {
        ctx->pc = 0x5273;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5221;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_5221:
    /* LD HL,$c2d0 */
    /* 04:5221 */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 04:5224 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:5225 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $04 */
    /* 04:5226 */     gb_cp8(ctx, 0x04);
    /* JR C,73 */
    /* 04:5228 */     if (ctx->f_c) {
        ctx->pc = 0x5273;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x522a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_522a:
    /* LD A,$5a */
    /* 04:522a */     ctx->a = 0x5a;
    /* CALL $3b7d */
    /* 04:522c */     gb_push16(ctx, 0x522f);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_522f:
    /* JR C,66 */
    /* 04:522f */     if (ctx->f_c) {
        ctx->pc = 0x5273;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5231;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5231:
    /* LD HL,$c2b0 */
    /* 04:5231 */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 04:5234 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 04:5235 */     gb_write8(ctx, ctx->hl, 0x01);
    ctx->pc = 0x5237;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5237:
    /* CALL $2804 */
    /* 04:5237 */     gb_push16(ctx, 0x523a);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_523a:
    /* AND $0f */
    /* 04:523a */     gb_and8(ctx, 0x0f);
    /* LD HL,$c2c0 */
    /* 04:523c */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 04:523f */     gb_add16(ctx, ctx->bc);
    /* CP (HL) */
    /* 04:5240 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR Z,-12 */
    /* 04:5241 */     if (ctx->f_z) {
        ctx->pc = 0x5237;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5243;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5243:
    /* LD (HL),A */
    /* 04:5243 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* PUSH BC */
    /* 04:5244 */     gb_push16(ctx, ctx->bc);
    /* LD C,A */
    /* 04:5245 */     ctx->c = ctx->a;
    /* LD HL,$5182 */
    /* 04:5246 */     ctx->hl = 0x5182;
    /* ADD HL,BC */
    /* 04:5249 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:524a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c200 */
    /* 04:524b */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 04:524e */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:524f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$5192 */
    /* 04:5250 */     ctx->hl = 0x5192;
    /* ADD HL,BC */
    /* 04:5253 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:5254 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c210 */
    /* 04:5255 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 04:5258 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:5259 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2e0 */
    /* 04:525a */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 04:525d */     gb_add16(ctx, ctx->de);
    /* LD (HL),$7f */
    /* 04:525e */     gb_write8(ctx, ctx->hl, 0x7f);
    /* LD HL,$c340 */
    /* 04:5260 */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 04:5263 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$c2 */
    /* 04:5264 */     gb_write8(ctx, ctx->hl, 0xc2);
    /* LD HL,$c350 */
    /* 04:5266 */     ctx->hl = 0xc350;
    /* ADD HL,DE */
    /* 04:5269 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 04:526a */     gb_write8(ctx, ctx->hl, 0x00);
    /* LD HL,$c430 */
    /* 04:526c */     ctx->hl = 0xc430;
    /* ADD HL,DE */
    /* 04:526f */     gb_add16(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 04:5270 */     gb_write8(ctx, ctx->hl, 0x00);
    /* POP BC */
    /* 04:5272 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x5273;
    gb_tick(ctx, 280);
    if (ctx->stopped) return;
loc_5273:
    /* CALL $0bfc */
    /* 04:5273 */     gb_push16(ctx, 0x5276);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5276:
    /* JR NZ,81 */
    /* 04:5276 */     if (!ctx->f_z) {
        ctx->pc = 0x52c9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5278;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5278:
    /* LD (HL),$40 */
    /* 04:5278 */     gb_write8(ctx, ctx->hl, 0x40);
    /* LD HL,$c3d0 */
    /* 04:527a */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 04:527d */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:527e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $14 */
    /* 04:527f */     gb_cp8(ctx, 0x14);
    /* JR NC,70 */
    /* 04:5281 */     if (!ctx->f_c) {
        ctx->pc = 0x52c9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5283;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_5283:
    /* LD A,$5a */
    /* 04:5283 */     ctx->a = 0x5a;
    /* CALL $3b7d */
    /* 04:5285 */     gb_push16(ctx, 0x5288);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5288:
    /* JR C,63 */
    /* 04:5288 */     if (ctx->f_c) {
        ctx->pc = 0x52c9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x528a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_528a:
    /* LD HL,$c2b0 */
    /* 04:528a */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 04:528d */     gb_add16(ctx, ctx->de);
    /* LD (HL),$02 */
    /* 04:528e */     gb_write8(ctx, ctx->hl, 0x02);
    /* PUSH BC */
    /* 04:5290 */     gb_push16(ctx, ctx->bc);
    /* LD HL,$c3d0 */
    /* 04:5291 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 04:5294 */     gb_add16(ctx, ctx->bc);
    /* LD C,(HL) */
    /* 04:5295 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* INC (HL) */
    /* 04:5296 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$51ca */
    /* 04:5297 */     ctx->hl = 0x51ca;
    /* ADD HL,BC */
    /* 04:529a */     gb_add16(ctx, ctx->bc);
    /* LD C,(HL) */
    /* 04:529b */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD HL,$51a2 */
    /* 04:529c */     ctx->hl = 0x51a2;
    /* ADD HL,BC */
    /* 04:529f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:52a0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c200 */
    /* 04:52a1 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 04:52a4 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:52a5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$51b6 */
    /* 04:52a6 */     ctx->hl = 0x51b6;
    /* ADD HL,BC */
    /* 04:52a9 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:52aa */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c210 */
    /* 04:52ab */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 04:52ae */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:52af */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c340 */
    /* 04:52b0 */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 04:52b3 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$12 */
    /* 04:52b4 */     gb_write8(ctx, ctx->hl, 0x12);
    /* LD HL,$c350 */
    /* 04:52b6 */     ctx->hl = 0xc350;
    /* ADD HL,DE */
    /* 04:52b9 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 04:52ba */     gb_write8(ctx, ctx->hl, 0x00);
    /* LD HL,$c430 */
    /* 04:52bc */     ctx->hl = 0xc430;
    /* ADD HL,DE */
    /* 04:52bf */     gb_add16(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 04:52c0 */     gb_write8(ctx, ctx->hl, 0x00);
    /* LD HL,$c4d0 */
    /* 04:52c2 */     ctx->hl = 0xc4d0;
    /* ADD HL,DE */
    /* 04:52c5 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$02 */
    /* 04:52c6 */     gb_write8(ctx, ctx->hl, 0x02);
    /* POP BC */
    /* 04:52c8 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x52c9;
    gb_tick(ctx, 368);
    if (ctx->stopped) return;
loc_52c9:
    /* LD HL,$c300 */
    /* 04:52c9 */     ctx->hl = 0xc300;
    /* ADD HL,BC */
    /* 04:52cc */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:52cd */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:52ce */     gb_and8(ctx, ctx->a);
    /* JR NZ,111 */
    /* 04:52cf */     if (!ctx->f_z) {
        ctx->pc = 0x5340;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x52d1;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_52d1:
    /* LD (HL),$40 */
    /* 04:52d1 */     gb_write8(ctx, ctx->hl, 0x40);
    /* LD HL,$c2d0 */
    /* 04:52d3 */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 04:52d6 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:52d7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $04 */
    /* 04:52d8 */     gb_cp8(ctx, 0x04);
    /* JR NC,100 */
    /* 04:52da */     if (!ctx->f_c) {
        ctx->pc = 0x5340;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x52dc;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_52dc:
    /* LD HL,$c3d0 */
    /* 04:52dc */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 04:52df */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:52e0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $12 */
    /* 04:52e1 */     gb_cp8(ctx, 0x12);
    /* JR C,91 */
    /* 04:52e3 */     if (ctx->f_c) {
        ctx->pc = 0x5340;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x52e5;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_52e5:
    /* LD A,$5a */
    /* 04:52e5 */     ctx->a = 0x5a;
    /* CALL $3b7d */
    /* 04:52e7 */     gb_push16(ctx, 0x52ea);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_52ea:
    /* JR C,84 */
    /* 04:52ea */     if (ctx->f_c) {
        ctx->pc = 0x5340;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x52ec;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_52ec:
    /* LD HL,$c2b0 */
    /* 04:52ec */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 04:52ef */     gb_add16(ctx, ctx->de);
    /* LD (HL),$03 */
    /* 04:52f0 */     gb_write8(ctx, ctx->hl, 0x03);
    /* PUSH BC */
    /* 04:52f2 */     gb_push16(ctx, ctx->bc);
    /* LD HL,$c2d0 */
    /* 04:52f3 */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 04:52f6 */     gb_add16(ctx, ctx->bc);
    /* LD C,(HL) */
    /* 04:52f7 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* INC (HL) */
    /* 04:52f8 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$51de */
    /* 04:52f9 */     ctx->hl = 0x51de;
    /* ADD HL,BC */
    /* 04:52fc */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:52fd */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c200 */
    /* 04:52fe */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 04:5301 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:5302 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH ($FF00+$ee),A */
    /* 04:5303 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$51e2 */
    /* 04:5305 */     ctx->hl = 0x51e2;
    /* ADD HL,BC */
    /* 04:5308 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:5309 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c210 */
    /* 04:530a */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 04:530d */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:530e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH ($FF00+$ef),A */
    /* 04:530f */     gb_write8(ctx, 0xffef, ctx->a);
    ctx->pc = 0x5311;
    gb_tick(ctx, 224);
    if (ctx->stopped) return;
loc_5311:
    /* LD HL,$c340 */
    /* 04:5311 */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 04:5314 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$12 */
    /* 04:5315 */     gb_write8(ctx, ctx->hl, 0x12);
    /* LD HL,$c350 */
    /* 04:5317 */     ctx->hl = 0xc350;
    /* ADD HL,DE */
    /* 04:531a */     gb_add16(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 04:531b */     gb_write8(ctx, ctx->hl, 0x00);
    /* LD HL,$c430 */
    /* 04:531d */     ctx->hl = 0xc430;
    /* ADD HL,DE */
    /* 04:5320 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 04:5321 */     gb_write8(ctx, ctx->hl, 0x00);
    /* LD HL,$c4d0 */
    /* 04:5323 */     ctx->hl = 0xc4d0;
    /* ADD HL,DE */
    /* 04:5326 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$1b */
    /* 04:5327 */     gb_write8(ctx, ctx->hl, 0x1b);
    /* LD C,E */
    /* 04:5329 */     ctx->c = ctx->e;
    /* LD B,D */
    /* 04:532a */     ctx->b = ctx->d;
    /* LD HL,$c240 */
    /* 04:532b */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 04:532e */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$01 */
    /* 04:532f */     gb_write8(ctx, ctx->hl, 0x01);
    /* CALL $3b1a */
    /* 04:5331 */     gb_push16(ctx, 0x5334);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 192);
    if (ctx->stopped) return;
    return;
loc_5334:
    /* LD HL,$c2a0 */
    /* 04:5334 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 04:5337 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:5338 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:5339 */     gb_and8(ctx, ctx->a);
    /* JR NZ,3 */
    /* 04:533a */     if (!ctx->f_z) {
        ctx->pc = 0x533f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x533c;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_533c:
    /* CALL $6d7a */
    /* 04:533c */     gb_push16(ctx, 0x533f);
    ctx->pc = 0x6d7a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_533f:
    /* POP BC */
    /* 04:533f */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x5340;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5340:
    /* CALL $0c01 */
    /* 04:5340 */     gb_push16(ctx, 0x5343);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5343:
    /* RRA */
    /* 04:5343 */     gb_rra(ctx);
    /* RRA */
    /* 04:5344 */     gb_rra(ctx);
    /* RRA */
    /* 04:5345 */     gb_rra(ctx);
    /* AND $03 */
    /* 04:5346 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 04:5348 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:5349 */     ctx->d = ctx->b;
    /* LD HL,$517e */
    /* 04:534a */     ctx->hl = 0x517e;
    /* ADD HL,DE */
    /* 04:534d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:534e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $3b03 */
    /* 04:534f */     gb_push16(ctx, 0x5352);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_5352:
    /* LD HL,$c420 */
    /* 04:5352 */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 04:5355 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:5356 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:5357 */     gb_and8(ctx, ctx->a);
    /* JR Z,5 */
    /* 04:5358 */     if (ctx->f_z) {
        ctx->pc = 0x535f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x535a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_535a:
    /* LD A,$02 */
    /* 04:535a */     ctx->a = 0x02;
    /* CALL $3b03 */
    /* 04:535c */     gb_push16(ctx, 0x535f);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_535f:
    /* LD HL,$c390 */
    /* 04:535f */     ctx->hl = 0xc390;
    /* ADD HL,BC */
    /* 04:5362 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:5363 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:5364 */     gb_and8(ctx, ctx->a);
    /* JR Z,23 */
    /* 04:5365 */     if (ctx->f_z) {
        ctx->pc = 0x537e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5367;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5367:
    /* DEC (HL) */
    /* 04:5367 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* RRA */
    /* 04:5368 */     gb_rra(ctx);
    /* RRA */
    /* 04:5369 */     gb_rra(ctx);
    /* RRA */
    /* 04:536a */     gb_rra(ctx);
    /* RRA */
    /* 04:536b */     gb_rra(ctx);
    /* AND $0f */
    /* 04:536c */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 04:536e */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:536f */     ctx->d = ctx->b;
    /* LD HL,$537f */
    /* 04:5370 */     ctx->hl = 0x537f;
    /* ADD HL,DE */
    /* 04:5373 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:5374 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $3b03 */
    /* 04:5375 */     gb_push16(ctx, 0x5378);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_5378:
    /* LD HL,$c340 */
    /* 04:5378 */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 04:537b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$48 */
    /* 04:537c */     gb_write8(ctx, ctx->hl, 0x48);
    ctx->pc = 0x537e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_537e:
    /* RET */
    /* 04:537e */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 04:53de */
void func_04_53de(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x53de: goto loc_53de;
        case 0x542f: goto loc_542f;
        default: break;
    }

loc_53de:
    /* INC HL */
    /* 04:53de */     ctx->hl++;
    /* LD ($60f8),SP */
    /* 04:53df */     gb_write16(ctx, 0x60f8, ctx->sp);
    /* INC BC */
    /* 04:53e2 */     ctx->bc++;
    /* LD ($6200),SP */
    /* 04:53e3 */     gb_write16(ctx, 0x6200, ctx->sp);
    /* INC BC */
    /* 04:53e6 */     ctx->bc++;
    /* LD ($6208),SP */
    /* 04:53e7 */     gb_write16(ctx, 0x6208, ctx->sp);
    /* INC HL */
    /* 04:53ea */     ctx->hl++;
    /* LD ($6010),SP */
    /* 04:53eb */     gb_write16(ctx, 0x6010, ctx->sp);
    /* INC HL */
    /* 04:53ee */     ctx->hl++;
    /* LD HL,SP+-16 */
    /* 04:53ef */     gb_ld_hl_sp_n(ctx, -16);
    /* LD A,B */
    /* 04:53f1 */     ctx->a = ctx->b;
    /* INC BC */
    /* 04:53f2 */     ctx->bc++;
    /* LD HL,SP+-8 */
    /* 04:53f3 */     gb_ld_hl_sp_n(ctx, -8);
    /* LD A,D */
    /* 04:53f5 */     ctx->a = ctx->d;
    /* INC BC */
    /* 04:53f6 */     ctx->bc++;
    /* LD HL,SP+16 */
    /* 04:53f7 */     gb_ld_hl_sp_n(ctx, 16);
    /* LD A,D */
    /* 04:53f9 */     ctx->a = ctx->d;
    /* INC HL */
    /* 04:53fa */     ctx->hl++;
    /* LD HL,SP+24 */
    /* 04:53fb */     gb_ld_hl_sp_n(ctx, 24);
    /* LD A,B */
    /* 04:53fd */     ctx->a = ctx->b;
    /* INC HL */
    /* 04:53fe */     ctx->hl++;
    /* LD ($60f8),SP */
    /* 04:53ff */     gb_write16(ctx, 0x60f8, ctx->sp);
    /* INC BC */
    /* 04:5402 */     ctx->bc++;
    /* LD ($6200),SP */
    /* 04:5403 */     gb_write16(ctx, 0x6200, ctx->sp);
    /* INC BC */
    /* 04:5406 */     ctx->bc++;
    /* LD ($6208),SP */
    /* 04:5407 */     gb_write16(ctx, 0x6208, ctx->sp);
    /* INC HL */
    /* 04:540a */     ctx->hl++;
    /* LD ($6010),SP */
    /* 04:540b */     gb_write16(ctx, 0x6010, ctx->sp);
    /* INC HL */
    /* 04:540e */     ctx->hl++;
    /* LD HL,SP+-16 */
    /* 04:540f */     gb_ld_hl_sp_n(ctx, -16);
    /* LD (HL),B */
    /* 04:5411 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* INC BC */
    /* 04:5412 */     ctx->bc++;
    /* LD HL,SP+-8 */
    /* 04:5413 */     gb_ld_hl_sp_n(ctx, -8);
    /* LD (HL),D */
    /* 04:5415 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* INC BC */
    /* 04:5416 */     ctx->bc++;
    /* LD HL,SP+16 */
    /* 04:5417 */     gb_ld_hl_sp_n(ctx, 16);
    /* LD (HL),D */
    /* 04:5419 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* INC HL */
    /* 04:541a */     ctx->hl++;
    /* LD HL,SP+24 */
    /* 04:541b */     gb_ld_hl_sp_n(ctx, 24);
    /* LD (HL),B */
    /* 04:541d */     gb_write8(ctx, ctx->hl, ctx->b);
    /* INC HL */
    /* 04:541e */     ctx->hl++;
    /* LD ($60f8),SP */
    /* 04:541f */     gb_write16(ctx, 0x60f8, ctx->sp);
    /* INC BC */
    /* 04:5422 */     ctx->bc++;
    /* LD ($6200),SP */
    /* 04:5423 */     gb_write16(ctx, 0x6200, ctx->sp);
    /* INC BC */
    /* 04:5426 */     ctx->bc++;
    /* LD ($6208),SP */
    /* 04:5427 */     gb_write16(ctx, 0x6208, ctx->sp);
    /* INC HL */
    /* 04:542a */     ctx->hl++;
    /* LD ($6010),SP */
    /* 04:542b */     gb_write16(ctx, 0x6010, ctx->sp);
    /* INC HL */
    /* 04:542e */     ctx->hl++;
    ctx->pc = 0x542f;
    gb_tick(ctx, 552);
    if (ctx->stopped) return;
loc_542f:
    /* LD HL,$c3b0 */
    /* 04:542f */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 04:5432 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:5433 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RLA */
    /* 04:5434 */     gb_rla(ctx);
    /* RLA */
    /* 04:5435 */     gb_rla(ctx);
    /* RLA */
    /* 04:5436 */     gb_rla(ctx);
    /* RLA */
    /* 04:5437 */     gb_rla(ctx);
    /* RLA */
    /* 04:5438 */     gb_rla(ctx);
    /* AND $e0 */
    /* 04:5439 */     gb_and8(ctx, 0xe0);
    /* LD E,A */
    /* 04:543b */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:543c */     ctx->d = ctx->b;
    /* LD HL,$538f */
    /* 04:543d */     ctx->hl = 0x538f;
    /* ADD HL,DE */
    /* 04:5440 */     gb_add16(ctx, ctx->de);
    /* LD C,$08 */
    /* 04:5441 */     ctx->c = 0x08;
    /* JP $3cdd */
    /* 04:5443 */     gb_tick(ctx, 16);
    ctx->pc = 0x3cdd; return;
}

/* Function at 04:546f */
void func_04_546f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x546f: goto loc_546f;
        case 0x5472: goto loc_5472;
        case 0x5475: goto loc_5475;
        case 0x5479: goto loc_5479;
        case 0x547e: goto loc_547e;
        case 0x548d: goto loc_548d;
        case 0x5491: goto loc_5491;
        case 0x5498: goto loc_5498;
        case 0x549d: goto loc_549d;
        case 0x54a0: goto loc_54a0;
        case 0x54a6: goto loc_54a6;
        case 0x54a9: goto loc_54a9;
        case 0x54af: goto loc_54af;
        case 0x54b4: goto loc_54b4;
        case 0x54c4: goto loc_54c4;
        case 0x54c8: goto loc_54c8;
        case 0x54ce: goto loc_54ce;
        case 0x54d1: goto loc_54d1;
        case 0x54d7: goto loc_54d7;
        case 0x54e3: goto loc_54e3;
        case 0x54e9: goto loc_54e9;
        case 0x54f0: goto loc_54f0;
        case 0x6d7a: goto loc_6d7a;
        default: break;
    }

loc_546f:
    /* CALL $0c01 */
    /* 04:546f */     gb_push16(ctx, 0x5472);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5472:
    /* JP Z,$6d7a */
    /* 04:5472 */     if (ctx->f_z) {
        ctx->pc = 0x6d7a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5475;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5475:
    /* CP $50 */
    /* 04:5475 */     gb_cp8(ctx, 0x50);
    /* JR NZ,5 */
    /* 04:5477 */     if (!ctx->f_z) {
        ctx->pc = 0x547e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5479;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5479:
    /* LD HL,$fff2 */
    /* 04:5479 */     ctx->hl = 0xfff2;
    /* LD (HL),$40 */
    /* 04:547c */     gb_write8(ctx, ctx->hl, 0x40);
    ctx->pc = 0x547e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_547e:
    /* RRA */
    /* 04:547e */     gb_rra(ctx);
    /* RRA */
    /* 04:547f */     gb_rra(ctx);
    /* RRA */
    /* 04:5480 */     gb_rra(ctx);
    /* AND $0f */
    /* 04:5481 */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 04:5483 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:5484 */     ctx->d = ctx->b;
    /* LD HL,$5456 */
    /* 04:5485 */     ctx->hl = 0x5456;
    /* ADD HL,DE */
    /* 04:5488 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:5489 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $3b03 */
    /* 04:548a */     gb_push16(ctx, 0x548d);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_548d:
    /* CP $03 */
    /* 04:548d */     gb_cp8(ctx, 0x03);
    /* JR NZ,95 */
    /* 04:548f */     if (!ctx->f_z) {
        ctx->pc = 0x54f0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5491;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5491:
    /* LD A,($c11c) */
    /* 04:5491 */     ctx->a = gb_read8(ctx, 0xc11c);
    /* CP $06 */
    /* 04:5494 */     gb_cp8(ctx, 0x06);
    /* JR Z,88 */
    /* 04:5496 */     if (ctx->f_z) {
        ctx->pc = 0x54f0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5498;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5498:
    /* LDH A,($FF00+$a2) */
    /* 04:5498 */     ctx->a = gb_read8(ctx, 0xffa2);
    /* AND A */
    /* 04:549a */     gb_and8(ctx, ctx->a);
    /* JR NZ,83 */
    /* 04:549b */     if (!ctx->f_z) {
        ctx->pc = 0x54f0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x549d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_549d:
    /* CALL $6e35 */
    /* 04:549d */     gb_push16(ctx, 0x54a0);
    ctx->pc = 0x6e35;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_54a0:
    /* ADD A,$08 */
    /* 04:54a0 */     gb_add8(ctx, 0x08);
    /* CP $10 */
    /* 04:54a2 */     gb_cp8(ctx, 0x10);
    /* JR NC,74 */
    /* 04:54a4 */     if (!ctx->f_c) {
        ctx->pc = 0x54f0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x54a6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_54a6:
    /* CALL $6e45 */
    /* 04:54a6 */     gb_push16(ctx, 0x54a9);
    ctx->pc = 0x6e45;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_54a9:
    /* ADD A,$08 */
    /* 04:54a9 */     gb_add8(ctx, 0x08);
    /* CP $10 */
    /* 04:54ab */     gb_cp8(ctx, 0x10);
    /* JR NC,65 */
    /* 04:54ad */     if (!ctx->f_c) {
        ctx->pc = 0x54f0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x54af;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_54af:
    /* LD A,$0c */
    /* 04:54af */     ctx->a = 0x0c;
    /* CALL $3bac */
    /* 04:54b1 */     gb_push16(ctx, 0x54b4);
    ctx->pc = 0x3bac;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_54b4:
    /* LDH A,($FF00+$d7) */
    /* 04:54b4 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* CPL */
    /* 04:54b6 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 04:54b7 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$9b),A */
    /* 04:54b8 */     gb_write8(ctx, 0xff9b, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 04:54ba */     ctx->a = gb_read8(ctx, 0xffd8);
    /* CPL */
    /* 04:54bc */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 04:54bd */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$9a),A */
    /* 04:54be */     gb_write8(ctx, 0xff9a, ctx->a);
    /* PUSH BC */
    /* 04:54c0 */     gb_push16(ctx, ctx->bc);
    /* CALL $219f */
    /* 04:54c1 */     gb_push16(ctx, 0x54c4);
    ctx->pc = 0x219f;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_54c4:
    /* POP BC */
    /* 04:54c4 */     ctx->bc = gb_pop16(ctx);
    /* CALL $6e35 */
    /* 04:54c5 */     gb_push16(ctx, 0x54c8);
    ctx->pc = 0x6e35;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_54c8:
    /* ADD A,$03 */
    /* 04:54c8 */     gb_add8(ctx, 0x03);
    /* CP $06 */
    /* 04:54ca */     gb_cp8(ctx, 0x06);
    /* JR NC,34 */
    /* 04:54cc */     if (!ctx->f_c) {
        ctx->pc = 0x54f0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x54ce;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_54ce:
    /* CALL $6e45 */
    /* 04:54ce */     gb_push16(ctx, 0x54d1);
    ctx->pc = 0x6e45;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_54d1:
    /* ADD A,$03 */
    /* 04:54d1 */     gb_add8(ctx, 0x03);
    /* CP $06 */
    /* 04:54d3 */     gb_cp8(ctx, 0x06);
    /* JR NC,25 */
    /* 04:54d5 */     if (!ctx->f_c) {
        ctx->pc = 0x54f0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x54d7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_54d7:
    /* LDH A,($FF00+$ee) */
    /* 04:54d7 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$98),A */
    /* 04:54d9 */     gb_write8(ctx, 0xff98, ctx->a);
    /* LD A,$06 */
    /* 04:54db */     ctx->a = 0x06;
    /* LD ($c11c),A */
    /* 04:54dd */     gb_write8(ctx, 0xc11c, ctx->a);
    /* CALL $0cab */
    /* 04:54e0 */     gb_push16(ctx, 0x54e3);
    ctx->pc = 0xcab;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_54e3:
    /* LD ($c198),A */
    /* 04:54e3 */     gb_write8(ctx, 0xc198, ctx->a);
    /* CALL $0c01 */
    /* 04:54e6 */     gb_push16(ctx, 0x54e9);
    ctx->pc = 0xc01;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_54e9:
    /* LD (HL),$40 */
    /* 04:54e9 */     gb_write8(ctx, ctx->hl, 0x40);
    /* LD A,$50 */
    /* 04:54eb */     ctx->a = 0x50;
    /* LD ($dbcb),A */
    /* 04:54ed */     gb_write8(ctx, 0xdbcb, ctx->a);
    ctx->pc = 0x54f0;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_54f0:
    /* RET */
    /* 04:54f0 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_6d7a:
    /* LD HL,$c280 */
    /* 04:6d7a */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 04:6d7d */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 04:6d7e */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 04:6d7f */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 04:54f1 */
void func_04_54f1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x54f1: goto loc_54f1;
        case 0x5512: goto loc_5512;
        case 0x5519: goto loc_5519;
        case 0x551c: goto loc_551c;
        case 0x551f: goto loc_551f;
        case 0x5522: goto loc_5522;
        case 0x552a: goto loc_552a;
        case 0x552d: goto loc_552d;
        case 0x5537: goto loc_5537;
        case 0x553d: goto loc_553d;
        case 0x5541: goto loc_5541;
        case 0x5544: goto loc_5544;
        case 0x554d: goto loc_554d;
        case 0x5552: goto loc_5552;
        case 0x555c: goto loc_555c;
        case 0x5561: goto loc_5561;
        case 0x5566: goto loc_5566;
        case 0x5596: goto loc_5596;
        case 0x5607: goto loc_5607;
        case 0x560e: goto loc_560e;
        case 0x5615: goto loc_5615;
        case 0x5623: goto loc_5623;
        case 0x5628: goto loc_5628;
        case 0x562a: goto loc_562a;
        case 0x564e: goto loc_564e;
        case 0x5653: goto loc_5653;
        case 0x565e: goto loc_565e;
        case 0x565f: goto loc_565f;
        default: break;
    }

loc_54f1:
    /* LD B,B */
    /* 04:54f1 */     ctx->b = ctx->b;
    /* LD B,$40 */
    /* 04:54f2 */     ctx->b = 0x40;
    /* LD H,$42 */
    /* 04:54f4 */     ctx->h = 0x42;
    /* LD B,$42 */
    /* 04:54f6 */     ctx->b = 0x42;
    /* LD H,$70 */
    /* 04:54f8 */     ctx->h = 0x70;
    /* LD B,$70 */
    /* 04:54fa */     ctx->b = 0x70;
    /* LD H,$72 */
    /* 04:54fc */     ctx->h = 0x72;
    /* LD B,$72 */
    /* 04:54fe */     ctx->b = 0x72;
    /* LD H,$40 */
    /* 04:5500 */     ctx->h = 0x40;
    /* RLCA */
    /* 04:5502 */     gb_rlca(ctx);
    /* LD B,B */
    /* 04:5503 */     ctx->b = ctx->b;
    /* DAA */
    /* 04:5504 */     gb_daa(ctx);
    /* LD B,D */
    /* 04:5505 */     ctx->b = ctx->d;
    /* RLCA */
    /* 04:5506 */     gb_rlca(ctx);
    /* LD B,D */
    /* 04:5507 */     ctx->b = ctx->d;
    /* DAA */
    /* 04:5508 */     gb_daa(ctx);
    /* LD DE,$5501 */
    /* 04:5509 */     ctx->de = 0x5501;
    /* LDH A,($FF00+$f7) */
    /* 04:550c */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $06 */
    /* 04:550e */     gb_cp8(ctx, 0x06);
    /* JR Z,10 */
    /* 04:5510 */     if (ctx->f_z) {
        ctx->pc = 0x551c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5512;
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
loc_5512:
    /* LD DE,$54f1 */
    /* 04:5512 */     ctx->de = 0x54f1;
    /* CP $01 */
    /* 04:5515 */     gb_cp8(ctx, 0x01);
    /* JR NZ,3 */
    /* 04:5517 */     if (!ctx->f_z) {
        ctx->pc = 0x551c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5519;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5519:
    /* LD DE,$54f9 */
    /* 04:5519 */     ctx->de = 0x54f9;
    ctx->pc = 0x551c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_551c:
    /* CALL $3bb7 */
    /* 04:551c */     gb_push16(ctx, 0x551f);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_551f:
    /* CALL $0c52 */
    /* 04:551f */     gb_push16(ctx, 0x5522);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5522:
    /* LD HL,$c420 */
    /* 04:5522 */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 04:5525 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:5526 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:5527 */     gb_and8(ctx, ctx->a);
    /* JR NZ,108 */
    /* 04:5528 */     if (!ctx->f_z) {
        ctx->pc = 0x5596;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x552a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_552a:
    /* CALL $7faf */
    /* 04:552a */     gb_push16(ctx, 0x552d);
    ctx->pc = 0x7faf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_552d:
    /* LDH A,($FF00+$e7) */
    /* 04:552d */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 04:552f */     gb_rra(ctx);
    /* RRA */
    /* 04:5530 */     gb_rra(ctx);
    /* RRA */
    /* 04:5531 */     gb_rra(ctx);
    /* AND $01 */
    /* 04:5532 */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 04:5534 */     gb_push16(ctx, 0x5537);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_5537:
    /* LDH A,($FF00+$e7) */
    /* 04:5537 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 04:5539 */     gb_and8(ctx, 0x07);
    /* JR NZ,4 */
    /* 04:553b */     if (!ctx->f_z) {
        ctx->pc = 0x5541;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x553d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_553d:
    /* LD A,$3f */
    /* 04:553d */     ctx->a = 0x3f;
    /* LDH ($FF00+$f2),A */
    /* 04:553f */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x5541;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5541:
    /* LDH A,($FF00+$f0) */
    /* 04:5541 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 04:5543 */     gb_push16(ctx, 0x5544);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5544:
    /* LD C,D */
    /* 04:5544 */     ctx->c = ctx->d;
    /* LD D,L */
    /* 04:5545 */     ctx->d = ctx->l;
    /* LD L,C */
    /* 04:5546 */     ctx->l = ctx->c;
    /* LD D,L */
    /* 04:5547 */     ctx->d = ctx->l;
    /* ADD A,(HL) */
    /* 04:5548 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD D,L */
    /* 04:5549 */     ctx->d = ctx->l;
    /* CALL $0c01 */
    /* 04:554a */     gb_push16(ctx, 0x554d);
    ctx->pc = 0xc01;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_554d:
    /* LD (HL),$60 */
    /* 04:554d */     gb_write8(ctx, ctx->hl, 0x60);
    /* CALL $3b09 */
    /* 04:554f */     gb_push16(ctx, 0x5552);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5552:
    /* LD HL,$c440 */
    /* 04:5552 */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 04:5555 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:5556 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $01 */
    /* 04:5557 */     gb_cp8(ctx, 0x01);
    /* JP Z,$5607 */
    /* 04:5559 */     if (ctx->f_z) {
        ctx->pc = 0x5607;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x555c;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_555c:
    /* CP $10 */
    /* 04:555c */     gb_cp8(ctx, 0x10);
    /* JP Z,$5615 */
    /* 04:555e */     if (ctx->f_z) {
        ctx->pc = 0x5615;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5561;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5561:
    /* CP $20 */
    /* 04:5561 */     gb_cp8(ctx, 0x20);
    /* JP Z,$560e */
    /* 04:5563 */     if (ctx->f_z) {
        ctx->pc = 0x560e;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5566;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5566:
    /* JP $5623 */
    /* 04:5566 */     gb_tick(ctx, 16);
    ctx->pc = 0x5623; return;
loc_5596:
    /* JP $3e2b */
    /* 04:5596 */     gb_tick(ctx, 16);
    ctx->pc = 0x3e2b; return;
loc_5607:
    /* LD DE,$55fb */
    /* 04:5607 */     ctx->de = 0x55fb;
    /* LD A,$aa */
    /* 04:560a */     ctx->a = 0xaa;
    /* JR 26 */
    /* 04:560c */     gb_tick(ctx, 12);
    ctx->pc = 0x5628; return;
loc_560e:
    /* LD DE,$55ff */
    /* 04:560e */     ctx->de = 0x55ff;
    /* LD A,$ae */
    /* 04:5611 */     ctx->a = 0xae;
    /* JR 19 */
    /* 04:5613 */     gb_tick(ctx, 12);
    ctx->pc = 0x5628; return;
loc_5615:
    /* LD DE,$5603 */
    /* 04:5615 */     ctx->de = 0x5603;
    /* LD A,$1d */
    /* 04:5618 */     ctx->a = 0x1d;
    /* JR 12 */
    /* 04:561a */     gb_tick(ctx, 12);
    ctx->pc = 0x5628; return;
loc_5623:
    /* LD DE,$55f3 */
    /* 04:5623 */     ctx->de = 0x55f3;
    /* LD A,$0d */
    /* 04:5626 */     ctx->a = 0x0d;
    ctx->pc = 0x5628;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5628:
    /* LDH ($FF00+$d7),A */
    /* 04:5628 */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x562a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_562a:
    /* PUSH DE */
    /* 04:562a */     gb_push16(ctx, ctx->de);
    /* LDH A,($FF00+$ef) */
    /* 04:562b */     ctx->a = gb_read8(ctx, 0xffef);
    /* SUB $0f */
    /* 04:562d */     gb_sub8(ctx, 0x0f);
    /* LDH ($FF00+$cd),A */
    /* 04:562f */     gb_write8(ctx, 0xffcd, ctx->a);
    /* LDH A,($FF00+$ee) */
    /* 04:5631 */     ctx->a = gb_read8(ctx, 0xffee);
    /* SUB $07 */
    /* 04:5633 */     gb_sub8(ctx, 0x07);
    /* LDH ($FF00+$ce),A */
    /* 04:5635 */     gb_write8(ctx, 0xffce, ctx->a);
    /* SWAP r */
    /* 04:5637 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 04:5639 */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 04:563b */     ctx->e = ctx->a;
    /* LDH A,($FF00+$cd) */
    /* 04:563c */     ctx->a = gb_read8(ctx, 0xffcd);
    /* AND $f0 */
    /* 04:563e */     gb_and8(ctx, 0xf0);
    /* OR E */
    /* 04:5640 */     gb_or8(ctx, ctx->e);
    /* LD E,A */
    /* 04:5641 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 04:5642 */     ctx->d = 0x00;
    /* LD HL,$d711 */
    /* 04:5644 */     ctx->hl = 0xd711;
    /* ADD HL,DE */
    /* 04:5647 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$d7) */
    /* 04:5648 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD (HL),A */
    /* 04:564a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $287e */
    /* 04:564b */     gb_push16(ctx, 0x564e);
    ctx->pc = 0x287e;
    gb_tick(ctx, 200);
    if (ctx->stopped) return;
    return;
loc_564e:
    /* LDH A,($FF00+$fe) */
    /* 04:564e */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 04:5650 */     gb_and8(ctx, ctx->a);
    /* JR Z,12 */
    /* 04:5651 */     if (ctx->f_z) {
        ctx->pc = 0x565f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5653;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5653:
    /* PUSH BC */
    /* 04:5653 */     gb_push16(ctx, ctx->bc);
    /* LDH A,($FF00+$d7) */
    /* 04:5654 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD ($ddd8),A */
    /* 04:5656 */     gb_write8(ctx, 0xddd8, ctx->a);
    /* LD A,$04 */
    /* 04:5659 */     ctx->a = 0x04;
    /* CALL $0918 */
    /* 04:565b */     gb_push16(ctx, 0x565e);
    ctx->pc = 0x918;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_565e:
    /* POP BC */
    /* 04:565e */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x565f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_565f:
    /* LD A,($d600) */
    /* 04:565f */     ctx->a = gb_read8(ctx, 0xd600);
    /* LD E,A */
    /* 04:5662 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 04:5663 */     ctx->d = 0x00;
    /* LD HL,$d601 */
    /* 04:5665 */     ctx->hl = 0xd601;
    /* ADD HL,DE */
    /* 04:5668 */     gb_add16(ctx, ctx->de);
    /* ADD A,$0a */
    /* 04:5669 */     gb_add8(ctx, 0x0a);
    /* LD ($d600),A */
    /* 04:566b */     gb_write8(ctx, 0xd600, ctx->a);
    /* POP DE */
    /* 04:566e */     ctx->de = gb_pop16(ctx);
    /* LDH A,($FF00+$cf) */
    /* 04:566f */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 04:5671 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:5671 */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 04:5672 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* LD (HL+),A */
    /* 04:5674 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:5674 */     ctx->hl++;
    /* LD A,$81 */
    /* 04:5675 */     ctx->a = 0x81;
    /* LD (HL+),A */
    /* 04:5677 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:5677 */     ctx->hl++;
    /* LD A,(DE) */
    /* 04:5678 */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC DE */
    /* 04:5679 */     ctx->de++;
    /* LD (HL+),A */
    /* 04:567a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:567a */     ctx->hl++;
    /* LD A,(DE) */
    /* 04:567b */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC DE */
    /* 04:567c */     ctx->de++;
    /* LD (HL+),A */
    /* 04:567d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:567d */     ctx->hl++;
    /* LDH A,($FF00+$cf) */
    /* 04:567e */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 04:5680 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:5680 */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 04:5681 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* INC A */
    /* 04:5683 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 04:5684 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:5684 */     ctx->hl++;
    /* LD A,$81 */
    /* 04:5685 */     ctx->a = 0x81;
    /* LD (HL+),A */
    /* 04:5687 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:5687 */     ctx->hl++;
    /* LD A,(DE) */
    /* 04:5688 */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC DE */
    /* 04:5689 */     ctx->de++;
    /* LD (HL+),A */
    /* 04:568a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:568a */     ctx->hl++;
    /* LD A,(DE) */
    /* 04:568b */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD (HL+),A */
    /* 04:568c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:568c */     ctx->hl++;
    /* XOR A */
    /* 04:568d */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 04:568e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 04:568f */     gb_ret(ctx);
    gb_tick(ctx, 316);
    return;
}

/* Function at 04:5569 */
void func_04_5569(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5569: goto loc_5569;
        case 0x556c: goto loc_556c;
        case 0x556f: goto loc_556f;
        case 0x5571: goto loc_5571;
        case 0x5574: goto loc_5574;
        case 0x5578: goto loc_5578;
        case 0x557d: goto loc_557d;
        case 0x557e: goto loc_557e;
        case 0x5581: goto loc_5581;
        default: break;
    }

loc_5569:
    /* CALL $3b67 */
    /* 04:5569 */     gb_push16(ctx, 0x556c);
    ctx->pc = 0x3b67;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_556c:
    /* CALL $0c01 */
    /* 04:556c */     gb_push16(ctx, 0x556f);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_556f:
    /* JR Z,13 */
    /* 04:556f */     if (ctx->f_z) {
        ctx->pc = 0x557e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5571;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5571:
    /* CP $30 */
    /* 04:5571 */     gb_cp8(ctx, 0x30);
    /* RET C */
    /* 04:5573 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x5574;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5574:
    /* AND $03 */
    /* 04:5574 */     gb_and8(ctx, 0x03);
    /* JR NZ,5 */
    /* 04:5576 */     if (!ctx->f_z) {
        ctx->pc = 0x557d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5578;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5578:
    /* LD HL,$c310 */
    /* 04:5578 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 04:557b */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 04:557c */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x557d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_557d:
    /* RET */
    /* 04:557d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_557e:
    /* CALL $3b09 */
    /* 04:557e */     gb_push16(ctx, 0x5581);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5581:
    /* LD A,$18 */
    /* 04:5581 */     ctx->a = 0x18;
    /* JP $3ba1 */
    /* 04:5583 */     gb_tick(ctx, 16);
    ctx->pc = 0x3ba1; return;
}

/* Function at 04:557f */
void func_04_557f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x557f: goto loc_557f;
        case 0x5581: goto loc_5581;
        default: break;
    }

loc_557f:
    /* ADD HL,BC */
    /* 04:557f */     gb_add16(ctx, ctx->bc);
    /* DEC SP */
    /* 04:5580 */     ctx->sp--;
    ctx->pc = 0x5581;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5581:
    /* LD A,$18 */
    /* 04:5581 */     ctx->a = 0x18;
    /* JP $3ba1 */
    /* 04:5583 */     gb_tick(ctx, 16);
    ctx->pc = 0x3ba1; return;
}

/* Function at 04:5586 */
void func_04_5586(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5586: goto loc_5586;
        case 0x5589: goto loc_5589;
        case 0x558c: goto loc_558c;
        case 0x558f: goto loc_558f;
        case 0x5596: goto loc_5596;
        default: break;
    }

loc_5586:
    /* CALL $6dca */
    /* 04:5586 */     gb_push16(ctx, 0x5589);
    ctx->pc = 0x6dca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5589:
    /* CALL $3b1a */
    /* 04:5589 */     gb_push16(ctx, 0x558c);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_558c:
    /* CALL $3b30 */
    /* 04:558c */     gb_push16(ctx, 0x558f);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_558f:
    /* LD HL,$c2a0 */
    /* 04:558f */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 04:5592 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:5593 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:5594 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 04:5595 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5596;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5596:
    /* JP $3e2b */
    /* 04:5596 */     gb_tick(ctx, 16);
    ctx->pc = 0x3e2b; return;
}

/* Function at 04:55b4 */
void func_04_55b4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x55b4: goto loc_55b4;
        case 0x55ba: goto loc_55ba;
        case 0x55bd: goto loc_55bd;
        case 0x55c0: goto loc_55c0;
        default: break;
    }

loc_55b4:
    /* LD D,L */
    /* 04:55b4 */     ctx->d = ctx->l;
    /* LDH ($FF00+$55),A */
    /* 04:55b5 */     gb_write8(ctx, 0xff55, ctx->a);
    /* CALL $561c */
    /* 04:55b7 */     gb_push16(ctx, 0x55ba);
    ctx->pc = 0x561c;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_55ba:
    /* CALL $3b09 */
    /* 04:55ba */     gb_push16(ctx, 0x55bd);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_55bd:
    /* CALL $0c01 */
    /* 04:55bd */     gb_push16(ctx, 0x55c0);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_55c0:
    /* LD (HL),$60 */
    /* 04:55c0 */     gb_write8(ctx, ctx->hl, 0x60);
    /* RET */
    /* 04:55c2 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 04:55c3 */
void func_04_55c3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x55c3: goto loc_55c3;
        case 0x55c6: goto loc_55c6;
        case 0x55c9: goto loc_55c9;
        case 0x55cb: goto loc_55cb;
        case 0x55ce: goto loc_55ce;
        case 0x55d2: goto loc_55d2;
        case 0x55d7: goto loc_55d7;
        case 0x55d8: goto loc_55d8;
        case 0x55db: goto loc_55db;
        default: break;
    }

loc_55c3:
    /* CALL $3b67 */
    /* 04:55c3 */     gb_push16(ctx, 0x55c6);
    ctx->pc = 0x3b67;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_55c6:
    /* CALL $0c01 */
    /* 04:55c6 */     gb_push16(ctx, 0x55c9);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_55c9:
    /* JR Z,13 */
    /* 04:55c9 */     if (ctx->f_z) {
        ctx->pc = 0x55d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x55cb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_55cb:
    /* CP $30 */
    /* 04:55cb */     gb_cp8(ctx, 0x30);
    /* RET C */
    /* 04:55cd */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x55ce;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_55ce:
    /* AND $03 */
    /* 04:55ce */     gb_and8(ctx, 0x03);
    /* JR NZ,5 */
    /* 04:55d0 */     if (!ctx->f_z) {
        ctx->pc = 0x55d7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x55d2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_55d2:
    /* LD HL,$c310 */
    /* 04:55d2 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 04:55d5 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 04:55d6 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x55d7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_55d7:
    /* RET */
    /* 04:55d7 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_55d8:
    /* CALL $3b09 */
    /* 04:55d8 */     gb_push16(ctx, 0x55db);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_55db:
    /* LD A,$18 */
    /* 04:55db */     ctx->a = 0x18;
    /* JP $3ba1 */
    /* 04:55dd */     gb_tick(ctx, 16);
    ctx->pc = 0x3ba1; return;
}

/* Function at 04:55d9 */
void func_04_55d9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x55d9: goto loc_55d9;
        case 0x55db: goto loc_55db;
        default: break;
    }

loc_55d9:
    /* ADD HL,BC */
    /* 04:55d9 */     gb_add16(ctx, ctx->bc);
    /* DEC SP */
    /* 04:55da */     ctx->sp--;
    ctx->pc = 0x55db;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_55db:
    /* LD A,$18 */
    /* 04:55db */     ctx->a = 0x18;
    /* JP $3ba1 */
    /* 04:55dd */     gb_tick(ctx, 16);
    ctx->pc = 0x3ba1; return;
}

/* Function at 04:55e0 */
void func_04_55e0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5596: goto loc_5596;
        case 0x55e0: goto loc_55e0;
        case 0x55e3: goto loc_55e3;
        case 0x55e6: goto loc_55e6;
        case 0x55e9: goto loc_55e9;
        case 0x55f2: goto loc_55f2;
        default: break;
    }

loc_5596:
    /* JP $3e2b */
    /* 04:5596 */     gb_tick(ctx, 16);
    ctx->pc = 0x3e2b; return;
loc_55e0:
    /* CALL $6dca */
    /* 04:55e0 */     gb_push16(ctx, 0x55e3);
    ctx->pc = 0x6dca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_55e3:
    /* CALL $3b1a */
    /* 04:55e3 */     gb_push16(ctx, 0x55e6);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_55e6:
    /* CALL $3b30 */
    /* 04:55e6 */     gb_push16(ctx, 0x55e9);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_55e9:
    /* LD HL,$c2a0 */
    /* 04:55e9 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 04:55ec */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:55ed */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:55ee */     gb_and8(ctx, ctx->a);
    /* JP NZ,$5596 */
    /* 04:55ef */     if (!ctx->f_z) {
        ctx->pc = 0x5596;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x55f2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_55f2:
    /* RET */
    /* 04:55f2 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 04:55f3 */
void func_04_55f3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x55f3: goto loc_55f3;
        case 0x5607: goto loc_5607;
        case 0x5628: goto loc_5628;
        case 0x562a: goto loc_562a;
        case 0x564e: goto loc_564e;
        case 0x5653: goto loc_5653;
        case 0x565e: goto loc_565e;
        case 0x565f: goto loc_565f;
        default: break;
    }

loc_55f3:
    /* STOP */
    /* 04:55f3 */     gb_stop(ctx);
    /* LD DE,$1013 */
    /* 04:55f5 */     ctx->de = 0x1013;
    /* LD (DE),A */
    /* 04:55f8 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD DE,$1413 */
    /* 04:55f9 */     ctx->de = 0x1413;
    /* LD D,$15 */
    /* 04:55fc */     ctx->d = 0x15;
    /* RLA */
    /* 04:55fe */     gb_rla(ctx);
    /* HALT */
    /* 04:55ff */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x5600;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x5600;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD (HL),A */
    /* 04:5600 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* HALT */
    /* 04:5601 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x5602;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x5602;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD (HL),A */
    /* 04:5602 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* HALT */
    /* 04:5603 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x5604;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x5604;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD C,C */
    /* 04:5604 */     ctx->c = ctx->c;
    /* HALT */
    /* 04:5605 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x5606;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x5606;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD C,C */
    /* 04:5606 */     ctx->c = ctx->c;
    ctx->pc = 0x5607;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_5607:
    /* LD DE,$55fb */
    /* 04:5607 */     ctx->de = 0x55fb;
    /* LD A,$aa */
    /* 04:560a */     ctx->a = 0xaa;
    /* JR 26 */
    /* 04:560c */     gb_tick(ctx, 12);
    ctx->pc = 0x5628; return;
loc_5628:
    /* LDH ($FF00+$d7),A */
    /* 04:5628 */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x562a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_562a:
    /* PUSH DE */
    /* 04:562a */     gb_push16(ctx, ctx->de);
    /* LDH A,($FF00+$ef) */
    /* 04:562b */     ctx->a = gb_read8(ctx, 0xffef);
    /* SUB $0f */
    /* 04:562d */     gb_sub8(ctx, 0x0f);
    /* LDH ($FF00+$cd),A */
    /* 04:562f */     gb_write8(ctx, 0xffcd, ctx->a);
    /* LDH A,($FF00+$ee) */
    /* 04:5631 */     ctx->a = gb_read8(ctx, 0xffee);
    /* SUB $07 */
    /* 04:5633 */     gb_sub8(ctx, 0x07);
    /* LDH ($FF00+$ce),A */
    /* 04:5635 */     gb_write8(ctx, 0xffce, ctx->a);
    /* SWAP r */
    /* 04:5637 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 04:5639 */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 04:563b */     ctx->e = ctx->a;
    /* LDH A,($FF00+$cd) */
    /* 04:563c */     ctx->a = gb_read8(ctx, 0xffcd);
    /* AND $f0 */
    /* 04:563e */     gb_and8(ctx, 0xf0);
    /* OR E */
    /* 04:5640 */     gb_or8(ctx, ctx->e);
    /* LD E,A */
    /* 04:5641 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 04:5642 */     ctx->d = 0x00;
    /* LD HL,$d711 */
    /* 04:5644 */     ctx->hl = 0xd711;
    /* ADD HL,DE */
    /* 04:5647 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$d7) */
    /* 04:5648 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD (HL),A */
    /* 04:564a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $287e */
    /* 04:564b */     gb_push16(ctx, 0x564e);
    ctx->pc = 0x287e;
    gb_tick(ctx, 200);
    if (ctx->stopped) return;
    return;
loc_564e:
    /* LDH A,($FF00+$fe) */
    /* 04:564e */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 04:5650 */     gb_and8(ctx, ctx->a);
    /* JR Z,12 */
    /* 04:5651 */     if (ctx->f_z) {
        ctx->pc = 0x565f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5653;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5653:
    /* PUSH BC */
    /* 04:5653 */     gb_push16(ctx, ctx->bc);
    /* LDH A,($FF00+$d7) */
    /* 04:5654 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD ($ddd8),A */
    /* 04:5656 */     gb_write8(ctx, 0xddd8, ctx->a);
    /* LD A,$04 */
    /* 04:5659 */     ctx->a = 0x04;
    /* CALL $0918 */
    /* 04:565b */     gb_push16(ctx, 0x565e);
    ctx->pc = 0x918;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_565e:
    /* POP BC */
    /* 04:565e */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x565f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_565f:
    /* LD A,($d600) */
    /* 04:565f */     ctx->a = gb_read8(ctx, 0xd600);
    /* LD E,A */
    /* 04:5662 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 04:5663 */     ctx->d = 0x00;
    /* LD HL,$d601 */
    /* 04:5665 */     ctx->hl = 0xd601;
    /* ADD HL,DE */
    /* 04:5668 */     gb_add16(ctx, ctx->de);
    /* ADD A,$0a */
    /* 04:5669 */     gb_add8(ctx, 0x0a);
    /* LD ($d600),A */
    /* 04:566b */     gb_write8(ctx, 0xd600, ctx->a);
    /* POP DE */
    /* 04:566e */     ctx->de = gb_pop16(ctx);
    /* LDH A,($FF00+$cf) */
    /* 04:566f */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 04:5671 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:5671 */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 04:5672 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* LD (HL+),A */
    /* 04:5674 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:5674 */     ctx->hl++;
    /* LD A,$81 */
    /* 04:5675 */     ctx->a = 0x81;
    /* LD (HL+),A */
    /* 04:5677 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:5677 */     ctx->hl++;
    /* LD A,(DE) */
    /* 04:5678 */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC DE */
    /* 04:5679 */     ctx->de++;
    /* LD (HL+),A */
    /* 04:567a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:567a */     ctx->hl++;
    /* LD A,(DE) */
    /* 04:567b */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC DE */
    /* 04:567c */     ctx->de++;
    /* LD (HL+),A */
    /* 04:567d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:567d */     ctx->hl++;
    /* LDH A,($FF00+$cf) */
    /* 04:567e */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 04:5680 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:5680 */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 04:5681 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* INC A */
    /* 04:5683 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 04:5684 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:5684 */     ctx->hl++;
    /* LD A,$81 */
    /* 04:5685 */     ctx->a = 0x81;
    /* LD (HL+),A */
    /* 04:5687 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:5687 */     ctx->hl++;
    /* LD A,(DE) */
    /* 04:5688 */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC DE */
    /* 04:5689 */     ctx->de++;
    /* LD (HL+),A */
    /* 04:568a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:568a */     ctx->hl++;
    /* LD A,(DE) */
    /* 04:568b */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD (HL+),A */
    /* 04:568c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:568c */     ctx->hl++;
    /* XOR A */
    /* 04:568d */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 04:568e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 04:568f */     gb_ret(ctx);
    gb_tick(ctx, 316);
    return;
}

/* Function at 04:5614 */
void func_04_5614(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5614: goto loc_5614;
        case 0x5615: goto loc_5615;
        case 0x5628: goto loc_5628;
        case 0x562a: goto loc_562a;
        case 0x564e: goto loc_564e;
        case 0x5653: goto loc_5653;
        case 0x565e: goto loc_565e;
        case 0x565f: goto loc_565f;
        default: break;
    }

loc_5614:
    /* INC DE */
    /* 04:5614 */     ctx->de++;
    ctx->pc = 0x5615;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5615:
    /* LD DE,$5603 */
    /* 04:5615 */     ctx->de = 0x5603;
    /* LD A,$1d */
    /* 04:5618 */     ctx->a = 0x1d;
    /* JR 12 */
    /* 04:561a */     gb_tick(ctx, 12);
    ctx->pc = 0x5628; return;
loc_5628:
    /* LDH ($FF00+$d7),A */
    /* 04:5628 */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x562a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_562a:
    /* PUSH DE */
    /* 04:562a */     gb_push16(ctx, ctx->de);
    /* LDH A,($FF00+$ef) */
    /* 04:562b */     ctx->a = gb_read8(ctx, 0xffef);
    /* SUB $0f */
    /* 04:562d */     gb_sub8(ctx, 0x0f);
    /* LDH ($FF00+$cd),A */
    /* 04:562f */     gb_write8(ctx, 0xffcd, ctx->a);
    /* LDH A,($FF00+$ee) */
    /* 04:5631 */     ctx->a = gb_read8(ctx, 0xffee);
    /* SUB $07 */
    /* 04:5633 */     gb_sub8(ctx, 0x07);
    /* LDH ($FF00+$ce),A */
    /* 04:5635 */     gb_write8(ctx, 0xffce, ctx->a);
    /* SWAP r */
    /* 04:5637 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 04:5639 */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 04:563b */     ctx->e = ctx->a;
    /* LDH A,($FF00+$cd) */
    /* 04:563c */     ctx->a = gb_read8(ctx, 0xffcd);
    /* AND $f0 */
    /* 04:563e */     gb_and8(ctx, 0xf0);
    /* OR E */
    /* 04:5640 */     gb_or8(ctx, ctx->e);
    /* LD E,A */
    /* 04:5641 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 04:5642 */     ctx->d = 0x00;
    /* LD HL,$d711 */
    /* 04:5644 */     ctx->hl = 0xd711;
    /* ADD HL,DE */
    /* 04:5647 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$d7) */
    /* 04:5648 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD (HL),A */
    /* 04:564a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $287e */
    /* 04:564b */     gb_push16(ctx, 0x564e);
    ctx->pc = 0x287e;
    gb_tick(ctx, 200);
    if (ctx->stopped) return;
    return;
loc_564e:
    /* LDH A,($FF00+$fe) */
    /* 04:564e */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 04:5650 */     gb_and8(ctx, ctx->a);
    /* JR Z,12 */
    /* 04:5651 */     if (ctx->f_z) {
        ctx->pc = 0x565f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5653;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5653:
    /* PUSH BC */
    /* 04:5653 */     gb_push16(ctx, ctx->bc);
    /* LDH A,($FF00+$d7) */
    /* 04:5654 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD ($ddd8),A */
    /* 04:5656 */     gb_write8(ctx, 0xddd8, ctx->a);
    /* LD A,$04 */
    /* 04:5659 */     ctx->a = 0x04;
    /* CALL $0918 */
    /* 04:565b */     gb_push16(ctx, 0x565e);
    ctx->pc = 0x918;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_565e:
    /* POP BC */
    /* 04:565e */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x565f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_565f:
    /* LD A,($d600) */
    /* 04:565f */     ctx->a = gb_read8(ctx, 0xd600);
    /* LD E,A */
    /* 04:5662 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 04:5663 */     ctx->d = 0x00;
    /* LD HL,$d601 */
    /* 04:5665 */     ctx->hl = 0xd601;
    /* ADD HL,DE */
    /* 04:5668 */     gb_add16(ctx, ctx->de);
    /* ADD A,$0a */
    /* 04:5669 */     gb_add8(ctx, 0x0a);
    /* LD ($d600),A */
    /* 04:566b */     gb_write8(ctx, 0xd600, ctx->a);
    /* POP DE */
    /* 04:566e */     ctx->de = gb_pop16(ctx);
    /* LDH A,($FF00+$cf) */
    /* 04:566f */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 04:5671 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:5671 */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 04:5672 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* LD (HL+),A */
    /* 04:5674 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:5674 */     ctx->hl++;
    /* LD A,$81 */
    /* 04:5675 */     ctx->a = 0x81;
    /* LD (HL+),A */
    /* 04:5677 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:5677 */     ctx->hl++;
    /* LD A,(DE) */
    /* 04:5678 */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC DE */
    /* 04:5679 */     ctx->de++;
    /* LD (HL+),A */
    /* 04:567a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:567a */     ctx->hl++;
    /* LD A,(DE) */
    /* 04:567b */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC DE */
    /* 04:567c */     ctx->de++;
    /* LD (HL+),A */
    /* 04:567d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:567d */     ctx->hl++;
    /* LDH A,($FF00+$cf) */
    /* 04:567e */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 04:5680 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:5680 */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 04:5681 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* INC A */
    /* 04:5683 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 04:5684 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:5684 */     ctx->hl++;
    /* LD A,$81 */
    /* 04:5685 */     ctx->a = 0x81;
    /* LD (HL+),A */
    /* 04:5687 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:5687 */     ctx->hl++;
    /* LD A,(DE) */
    /* 04:5688 */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC DE */
    /* 04:5689 */     ctx->de++;
    /* LD (HL+),A */
    /* 04:568a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:568a */     ctx->hl++;
    /* LD A,(DE) */
    /* 04:568b */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD (HL+),A */
    /* 04:568c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:568c */     ctx->hl++;
    /* XOR A */
    /* 04:568d */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 04:568e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 04:568f */     gb_ret(ctx);
    gb_tick(ctx, 316);
    return;
}

/* Function at 04:561c */
void func_04_561c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x561c: goto loc_561c;
        case 0x5628: goto loc_5628;
        case 0x562a: goto loc_562a;
        case 0x564e: goto loc_564e;
        case 0x5653: goto loc_5653;
        case 0x565e: goto loc_565e;
        case 0x565f: goto loc_565f;
        default: break;
    }

loc_561c:
    /* LD DE,$55f7 */
    /* 04:561c */     ctx->de = 0x55f7;
    /* LD A,$0d */
    /* 04:561f */     ctx->a = 0x0d;
    /* JR 5 */
    /* 04:5621 */     gb_tick(ctx, 12);
    ctx->pc = 0x5628; return;
loc_5628:
    /* LDH ($FF00+$d7),A */
    /* 04:5628 */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x562a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_562a:
    /* PUSH DE */
    /* 04:562a */     gb_push16(ctx, ctx->de);
    /* LDH A,($FF00+$ef) */
    /* 04:562b */     ctx->a = gb_read8(ctx, 0xffef);
    /* SUB $0f */
    /* 04:562d */     gb_sub8(ctx, 0x0f);
    /* LDH ($FF00+$cd),A */
    /* 04:562f */     gb_write8(ctx, 0xffcd, ctx->a);
    /* LDH A,($FF00+$ee) */
    /* 04:5631 */     ctx->a = gb_read8(ctx, 0xffee);
    /* SUB $07 */
    /* 04:5633 */     gb_sub8(ctx, 0x07);
    /* LDH ($FF00+$ce),A */
    /* 04:5635 */     gb_write8(ctx, 0xffce, ctx->a);
    /* SWAP r */
    /* 04:5637 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 04:5639 */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 04:563b */     ctx->e = ctx->a;
    /* LDH A,($FF00+$cd) */
    /* 04:563c */     ctx->a = gb_read8(ctx, 0xffcd);
    /* AND $f0 */
    /* 04:563e */     gb_and8(ctx, 0xf0);
    /* OR E */
    /* 04:5640 */     gb_or8(ctx, ctx->e);
    /* LD E,A */
    /* 04:5641 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 04:5642 */     ctx->d = 0x00;
    /* LD HL,$d711 */
    /* 04:5644 */     ctx->hl = 0xd711;
    /* ADD HL,DE */
    /* 04:5647 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$d7) */
    /* 04:5648 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD (HL),A */
    /* 04:564a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $287e */
    /* 04:564b */     gb_push16(ctx, 0x564e);
    ctx->pc = 0x287e;
    gb_tick(ctx, 200);
    if (ctx->stopped) return;
    return;
loc_564e:
    /* LDH A,($FF00+$fe) */
    /* 04:564e */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 04:5650 */     gb_and8(ctx, ctx->a);
    /* JR Z,12 */
    /* 04:5651 */     if (ctx->f_z) {
        ctx->pc = 0x565f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5653;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5653:
    /* PUSH BC */
    /* 04:5653 */     gb_push16(ctx, ctx->bc);
    /* LDH A,($FF00+$d7) */
    /* 04:5654 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD ($ddd8),A */
    /* 04:5656 */     gb_write8(ctx, 0xddd8, ctx->a);
    /* LD A,$04 */
    /* 04:5659 */     ctx->a = 0x04;
    /* CALL $0918 */
    /* 04:565b */     gb_push16(ctx, 0x565e);
    ctx->pc = 0x918;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_565e:
    /* POP BC */
    /* 04:565e */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x565f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_565f:
    /* LD A,($d600) */
    /* 04:565f */     ctx->a = gb_read8(ctx, 0xd600);
    /* LD E,A */
    /* 04:5662 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 04:5663 */     ctx->d = 0x00;
    /* LD HL,$d601 */
    /* 04:5665 */     ctx->hl = 0xd601;
    /* ADD HL,DE */
    /* 04:5668 */     gb_add16(ctx, ctx->de);
    /* ADD A,$0a */
    /* 04:5669 */     gb_add8(ctx, 0x0a);
    /* LD ($d600),A */
    /* 04:566b */     gb_write8(ctx, 0xd600, ctx->a);
    /* POP DE */
    /* 04:566e */     ctx->de = gb_pop16(ctx);
    /* LDH A,($FF00+$cf) */
    /* 04:566f */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 04:5671 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:5671 */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 04:5672 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* LD (HL+),A */
    /* 04:5674 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:5674 */     ctx->hl++;
    /* LD A,$81 */
    /* 04:5675 */     ctx->a = 0x81;
    /* LD (HL+),A */
    /* 04:5677 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:5677 */     ctx->hl++;
    /* LD A,(DE) */
    /* 04:5678 */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC DE */
    /* 04:5679 */     ctx->de++;
    /* LD (HL+),A */
    /* 04:567a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:567a */     ctx->hl++;
    /* LD A,(DE) */
    /* 04:567b */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC DE */
    /* 04:567c */     ctx->de++;
    /* LD (HL+),A */
    /* 04:567d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:567d */     ctx->hl++;
    /* LDH A,($FF00+$cf) */
    /* 04:567e */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 04:5680 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:5680 */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 04:5681 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* INC A */
    /* 04:5683 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 04:5684 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:5684 */     ctx->hl++;
    /* LD A,$81 */
    /* 04:5685 */     ctx->a = 0x81;
    /* LD (HL+),A */
    /* 04:5687 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:5687 */     ctx->hl++;
    /* LD A,(DE) */
    /* 04:5688 */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC DE */
    /* 04:5689 */     ctx->de++;
    /* LD (HL+),A */
    /* 04:568a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:568a */     ctx->hl++;
    /* LD A,(DE) */
    /* 04:568b */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD (HL+),A */
    /* 04:568c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:568c */     ctx->hl++;
    /* XOR A */
    /* 04:568d */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 04:568e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 04:568f */     gb_ret(ctx);
    gb_tick(ctx, 316);
    return;
}

/* Function at 04:561d */
void func_04_561d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x561d: goto loc_561d;
        case 0x561e: goto loc_561e;
        case 0x5628: goto loc_5628;
        case 0x562a: goto loc_562a;
        case 0x564e: goto loc_564e;
        case 0x5653: goto loc_5653;
        case 0x565e: goto loc_565e;
        case 0x565f: goto loc_565f;
        default: break;
    }

loc_561d:
    /* RST $30 */
    /* 04:561d */     gb_push16(ctx, 0x561e);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_561e:
    /* LD D,L */
    /* 04:561e */     ctx->d = ctx->l;
    /* LD A,$0d */
    /* 04:561f */     ctx->a = 0x0d;
    /* JR 5 */
    /* 04:5621 */     gb_tick(ctx, 12);
    ctx->pc = 0x5628; return;
loc_5628:
    /* LDH ($FF00+$d7),A */
    /* 04:5628 */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x562a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_562a:
    /* PUSH DE */
    /* 04:562a */     gb_push16(ctx, ctx->de);
    /* LDH A,($FF00+$ef) */
    /* 04:562b */     ctx->a = gb_read8(ctx, 0xffef);
    /* SUB $0f */
    /* 04:562d */     gb_sub8(ctx, 0x0f);
    /* LDH ($FF00+$cd),A */
    /* 04:562f */     gb_write8(ctx, 0xffcd, ctx->a);
    /* LDH A,($FF00+$ee) */
    /* 04:5631 */     ctx->a = gb_read8(ctx, 0xffee);
    /* SUB $07 */
    /* 04:5633 */     gb_sub8(ctx, 0x07);
    /* LDH ($FF00+$ce),A */
    /* 04:5635 */     gb_write8(ctx, 0xffce, ctx->a);
    /* SWAP r */
    /* 04:5637 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 04:5639 */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 04:563b */     ctx->e = ctx->a;
    /* LDH A,($FF00+$cd) */
    /* 04:563c */     ctx->a = gb_read8(ctx, 0xffcd);
    /* AND $f0 */
    /* 04:563e */     gb_and8(ctx, 0xf0);
    /* OR E */
    /* 04:5640 */     gb_or8(ctx, ctx->e);
    /* LD E,A */
    /* 04:5641 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 04:5642 */     ctx->d = 0x00;
    /* LD HL,$d711 */
    /* 04:5644 */     ctx->hl = 0xd711;
    /* ADD HL,DE */
    /* 04:5647 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$d7) */
    /* 04:5648 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD (HL),A */
    /* 04:564a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $287e */
    /* 04:564b */     gb_push16(ctx, 0x564e);
    ctx->pc = 0x287e;
    gb_tick(ctx, 200);
    if (ctx->stopped) return;
    return;
loc_564e:
    /* LDH A,($FF00+$fe) */
    /* 04:564e */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 04:5650 */     gb_and8(ctx, ctx->a);
    /* JR Z,12 */
    /* 04:5651 */     if (ctx->f_z) {
        ctx->pc = 0x565f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5653;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5653:
    /* PUSH BC */
    /* 04:5653 */     gb_push16(ctx, ctx->bc);
    /* LDH A,($FF00+$d7) */
    /* 04:5654 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD ($ddd8),A */
    /* 04:5656 */     gb_write8(ctx, 0xddd8, ctx->a);
    /* LD A,$04 */
    /* 04:5659 */     ctx->a = 0x04;
    /* CALL $0918 */
    /* 04:565b */     gb_push16(ctx, 0x565e);
    ctx->pc = 0x918;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_565e:
    /* POP BC */
    /* 04:565e */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x565f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_565f:
    /* LD A,($d600) */
    /* 04:565f */     ctx->a = gb_read8(ctx, 0xd600);
    /* LD E,A */
    /* 04:5662 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 04:5663 */     ctx->d = 0x00;
    /* LD HL,$d601 */
    /* 04:5665 */     ctx->hl = 0xd601;
    /* ADD HL,DE */
    /* 04:5668 */     gb_add16(ctx, ctx->de);
    /* ADD A,$0a */
    /* 04:5669 */     gb_add8(ctx, 0x0a);
    /* LD ($d600),A */
    /* 04:566b */     gb_write8(ctx, 0xd600, ctx->a);
    /* POP DE */
    /* 04:566e */     ctx->de = gb_pop16(ctx);
    /* LDH A,($FF00+$cf) */
    /* 04:566f */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 04:5671 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:5671 */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 04:5672 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* LD (HL+),A */
    /* 04:5674 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:5674 */     ctx->hl++;
    /* LD A,$81 */
    /* 04:5675 */     ctx->a = 0x81;
    /* LD (HL+),A */
    /* 04:5677 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:5677 */     ctx->hl++;
    /* LD A,(DE) */
    /* 04:5678 */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC DE */
    /* 04:5679 */     ctx->de++;
    /* LD (HL+),A */
    /* 04:567a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:567a */     ctx->hl++;
    /* LD A,(DE) */
    /* 04:567b */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC DE */
    /* 04:567c */     ctx->de++;
    /* LD (HL+),A */
    /* 04:567d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:567d */     ctx->hl++;
    /* LDH A,($FF00+$cf) */
    /* 04:567e */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 04:5680 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:5680 */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 04:5681 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* INC A */
    /* 04:5683 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 04:5684 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:5684 */     ctx->hl++;
    /* LD A,$81 */
    /* 04:5685 */     ctx->a = 0x81;
    /* LD (HL+),A */
    /* 04:5687 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:5687 */     ctx->hl++;
    /* LD A,(DE) */
    /* 04:5688 */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC DE */
    /* 04:5689 */     ctx->de++;
    /* LD (HL+),A */
    /* 04:568a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:568a */     ctx->hl++;
    /* LD A,(DE) */
    /* 04:568b */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD (HL+),A */
    /* 04:568c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:568c */     ctx->hl++;
    /* XOR A */
    /* 04:568d */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 04:568e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 04:568f */     gb_ret(ctx);
    gb_tick(ctx, 316);
    return;
}

/* Function at 04:5690 */
void func_04_5690(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5690: goto loc_5690;
        case 0x5699: goto loc_5699;
        case 0x569e: goto loc_569e;
        default: break;
    }

loc_5690:
    /* XOR A */
    /* 04:5690 */     gb_xor8(ctx, ctx->a);
    /* LD ($d201),A */
    /* 04:5691 */     gb_write8(ctx, 0xd201, ctx->a);
    /* LD E,$80 */
    /* 04:5694 */     ctx->e = 0x80;
    /* LD HL,$d100 */
    /* 04:5696 */     ctx->hl = 0xd100;
    ctx->pc = 0x5699;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5699:
    /* XOR A */
    /* 04:5699 */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 04:569a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:569a */     ctx->hl++;
    /* DEC E */
    /* 04:569b */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-5 */
    /* 04:569c */     if (!ctx->f_z) {
        ctx->pc = 0x5699;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x569e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_569e:
    /* RET */
    /* 04:569e */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 04:569f */
void func_04_569f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x569f: goto loc_569f;
        case 0x56aa: goto loc_56aa;
        default: break;
    }

loc_569f:
    /* LD B,$07 */
    /* 04:569f */     ctx->b = 0x07;
    /* NOP */
    /* 04:56a1 */     /* NOP */
    /* LD BC,$0302 */
    /* 04:56a2 */     ctx->bc = 0x0302;
    /* INC B */
    /* 04:56a5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 04:56a6 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* CALL $7faf */
    /* 04:56a7 */     gb_push16(ctx, 0x56aa);
    ctx->pc = 0x7faf;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_56aa:
    /* JP $3b30 */
    /* 04:56aa */     gb_tick(ctx, 16);
    ctx->pc = 0x3b30; return;
}

/* Function at 04:56d0 */
void func_04_56d0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x56d0: goto loc_56d0;
        case 0x56d8: goto loc_56d8;
        default: break;
    }

loc_56d0:
    /* LD D,(HL) */
    /* 04:56d0 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LDH A,(C) */
    /* 04:56d1 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LD D,(HL) */
    /* 04:56d2 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* DEC E */
    /* 04:56d3 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD D,A */
    /* 04:56d4 */     ctx->d = ctx->a;
    /* CALL $0c01 */
    /* 04:56d5 */     gb_push16(ctx, 0x56d8);
    ctx->pc = 0xc01;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_56d8:
    /* LD (HL),$60 */
    /* 04:56d8 */     gb_write8(ctx, ctx->hl, 0x60);
    /* LD HL,$c420 */
    /* 04:56da */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 04:56dd */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$ff */
    /* 04:56de */     gb_write8(ctx, ctx->hl, 0xff);
    /* JP $3b09 */
    /* 04:56e0 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 04:56e3 */
void func_04_56e3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x56e3: goto loc_56e3;
        case 0x56e6: goto loc_56e6;
        case 0x56e7: goto loc_56e7;
        default: break;
    }

loc_56e3:
    /* CALL $0c01 */
    /* 04:56e3 */     gb_push16(ctx, 0x56e6);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_56e6:
    /* RET NZ */
    /* 04:56e6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x56e7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_56e7:
    /* LD (HL),$ff */
    /* 04:56e7 */     gb_write8(ctx, ctx->hl, 0xff);
    /* LD HL,$c420 */
    /* 04:56e9 */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 04:56ec */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$ff */
    /* 04:56ed */     gb_write8(ctx, ctx->hl, 0xff);
    /* JP $3b09 */
    /* 04:56ef */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 04:56f2 */
void func_04_56f2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x56f2: goto loc_56f2;
        case 0x56f5: goto loc_56f5;
        case 0x56f8: goto loc_56f8;
        case 0x5701: goto loc_5701;
        case 0x5705: goto loc_5705;
        case 0x5708: goto loc_5708;
        case 0x5a05: goto loc_5a05;
        case 0x5a08: goto loc_5a08;
        case 0x5a15: goto loc_5a15;
        default: break;
    }

loc_56f2:
    /* CALL $0c01 */
    /* 04:56f2 */     gb_push16(ctx, 0x56f5);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_56f5:
    /* AND $1f */
    /* 04:56f5 */     gb_and8(ctx, 0x1f);
    /* RET NZ */
    /* 04:56f7 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x56f8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_56f8:
    /* LD HL,$c2d0 */
    /* 04:56f8 */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 04:56fb */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:56fc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $04 */
    /* 04:56fd */     gb_cp8(ctx, 0x04);
    /* JR Z,4 */
    /* 04:56ff */     if (ctx->f_z) {
        ctx->pc = 0x5705;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5701;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5701:
    /* INC (HL) */
    /* 04:5701 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* JP $5a05 */
    /* 04:5702 */     gb_tick(ctx, 16);
    ctx->pc = 0x5a05; return;
loc_5705:
    /* CALL $0c01 */
    /* 04:5705 */     gb_push16(ctx, 0x5708);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5708:
    /* LD (HL),$30 */
    /* 04:5708 */     gb_write8(ctx, ctx->hl, 0x30);
    /* JP $3b09 */
    /* 04:570a */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_5a05:
    /* CALL $7fb5 */
    /* 04:5a05 */     gb_push16(ctx, 0x5a08);
    ctx->pc = 0x7fb5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5a08:
    /* LDH A,($FF00+$ee) */
    /* 04:5a08 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$d7),A */
    /* 04:5a0a */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 04:5a0c */     ctx->a = gb_read8(ctx, 0xffec);
    /* LDH ($FF00+$d8),A */
    /* 04:5a0e */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$02 */
    /* 04:5a10 */     ctx->a = 0x02;
    /* CALL $0cc3 */
    /* 04:5a12 */     gb_push16(ctx, 0x5a15);
    ctx->pc = 0xcc3;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_5a15:
    /* LD A,$13 */
    /* 04:5a15 */     ctx->a = 0x13;
    /* LDH ($FF00+$f4),A */
    /* 04:5a17 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* RET */
    /* 04:5a19 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 04:5713 */
void func_04_5713(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5713: goto loc_5713;
        case 0x5723: goto loc_5723;
        case 0x5727: goto loc_5727;
        case 0x5743: goto loc_5743;
        case 0x5746: goto loc_5746;
        case 0x574a: goto loc_574a;
        case 0x5750: goto loc_5750;
        case 0x5751: goto loc_5751;
        case 0x5756: goto loc_5756;
        case 0x575c: goto loc_575c;
        case 0x575e: goto loc_575e;
        case 0x5762: goto loc_5762;
        case 0x5764: goto loc_5764;
        case 0x576f: goto loc_576f;
        case 0x5771: goto loc_5771;
        case 0x5775: goto loc_5775;
        case 0x5777: goto loc_5777;
        case 0x6d7a: goto loc_6d7a;
        default: break;
    }

loc_5713:
    /* LD HL,SP+-6 */
    /* 04:5713 */     gb_ld_hl_sp_n(ctx, -6);
    /* LD HL,SP+-6 */
    /* 04:5715 */     gb_ld_hl_sp_n(ctx, -6);
    /* NOP */
    /* 04:5717 */     /* NOP */
    /* LD B,$08 */
    /* 04:5718 */     ctx->b = 0x08;
    /* LD B,$00 */
    /* 04:571a */     ctx->b = 0x00;
    /* LD A,($01cd) */
    /* 04:571c */     ctx->a = gb_read8(ctx, 0x01cd);
    /* INC C */
    /* 04:571f */     ctx->c = gb_inc8(ctx, ctx->c);
    /* JP Z,$5751 */
    /* 04:5720 */     if (ctx->f_z) {
        ctx->pc = 0x5751;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5723;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_5723:
    /* AND $03 */
    /* 04:5723 */     gb_and8(ctx, 0x03);
    /* JR NZ,41 */
    /* 04:5725 */     if (!ctx->f_z) {
        ctx->pc = 0x5750;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5727;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5727:
    /* LD A,(HL) */
    /* 04:5727 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RRA */
    /* 04:5728 */     gb_rra(ctx);
    /* RRA */
    /* 04:5729 */     gb_rra(ctx);
    /* AND $07 */
    /* 04:572a */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 04:572c */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:572d */     ctx->d = ctx->b;
    /* LD HL,$570d */
    /* 04:572e */     ctx->hl = 0x570d;
    /* ADD HL,DE */
    /* 04:5731 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ee) */
    /* 04:5732 */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,(HL) */
    /* 04:5734 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ee),A */
    /* 04:5735 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$5715 */
    /* 04:5737 */     ctx->hl = 0x5715;
    /* ADD HL,DE */
    /* 04:573a */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ec) */
    /* 04:573b */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,(HL) */
    /* 04:573d */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ec),A */
    /* 04:573e */     gb_write8(ctx, 0xffec, ctx->a);
    /* CALL $5a05 */
    /* 04:5740 */     gb_push16(ctx, 0x5743);
    ctx->pc = 0x5a05;
    gb_tick(ctx, 160);
    if (ctx->stopped) return;
    return;
loc_5743:
    /* CALL $0c01 */
    /* 04:5743 */     gb_push16(ctx, 0x5746);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5746:
    /* CP $10 */
    /* 04:5746 */     gb_cp8(ctx, 0x10);
    /* JR NZ,6 */
    /* 04:5748 */     if (!ctx->f_z) {
        ctx->pc = 0x5750;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x574a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_574a:
    /* LD HL,$c2d0 */
    /* 04:574a */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 04:574d */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$05 */
    /* 04:574e */     gb_write8(ctx, ctx->hl, 0x05);
    ctx->pc = 0x5750;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5750:
    /* RET */
    /* 04:5750 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_5751:
    /* LD A,$36 */
    /* 04:5751 */     ctx->a = 0x36;
    /* CALL $3b7d */
    /* 04:5753 */     gb_push16(ctx, 0x5756);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5756:
    /* LDH A,($FF00+$d7) */
    /* 04:5756 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* CP $88 */
    /* 04:5758 */     gb_cp8(ctx, 0x88);
    /* JR C,2 */
    /* 04:575a */     if (ctx->f_c) {
        ctx->pc = 0x575e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x575c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_575c:
    /* LD A,$88 */
    /* 04:575c */     ctx->a = 0x88;
    ctx->pc = 0x575e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_575e:
    /* CP $18 */
    /* 04:575e */     gb_cp8(ctx, 0x18);
    /* JR NC,2 */
    /* 04:5760 */     if (!ctx->f_c) {
        ctx->pc = 0x5764;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5762;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5762:
    /* LD A,$18 */
    /* 04:5762 */     ctx->a = 0x18;
    ctx->pc = 0x5764;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5764:
    /* LD HL,$c200 */
    /* 04:5764 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 04:5767 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:5768 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 04:5769 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* CP $70 */
    /* 04:576b */     gb_cp8(ctx, 0x70);
    /* JR C,2 */
    /* 04:576d */     if (ctx->f_c) {
        ctx->pc = 0x5771;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x576f;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_576f:
    /* LD A,$70 */
    /* 04:576f */     ctx->a = 0x70;
    ctx->pc = 0x5771;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5771:
    /* CP $20 */
    /* 04:5771 */     gb_cp8(ctx, 0x20);
    /* JR NC,2 */
    /* 04:5773 */     if (!ctx->f_c) {
        ctx->pc = 0x5777;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5775;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5775:
    /* LD A,$20 */
    /* 04:5775 */     ctx->a = 0x20;
    ctx->pc = 0x5777;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5777:
    /* LD HL,$c210 */
    /* 04:5777 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 04:577a */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:577b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c320 */
    /* 04:577c */     ctx->hl = 0xc320;
    /* ADD HL,DE */
    /* 04:577f */     gb_add16(ctx, ctx->de);
    /* LD (HL),$10 */
    /* 04:5780 */     gb_write8(ctx, ctx->hl, 0x10);
    /* LDH A,($FF00+$da) */
    /* 04:5782 */     ctx->a = gb_read8(ctx, 0xffda);
    /* LD HL,$c310 */
    /* 04:5784 */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 04:5787 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:5788 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$fff4 */
    /* 04:5789 */     ctx->hl = 0xfff4;
    /* LD (HL),$1a */
    /* 04:578c */     gb_write8(ctx, ctx->hl, 0x1a);
    /* JP $6d7a */
    /* 04:578e */     gb_tick(ctx, 16);
    ctx->pc = 0x6d7a; return;
loc_6d7a:
    /* LD HL,$c280 */
    /* 04:6d7a */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 04:6d7d */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 04:6d7e */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 04:6d7f */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 04:5791 */
void func_04_5791(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5791: goto loc_5791;
        case 0x5794: goto loc_5794;
        case 0x5797: goto loc_5797;
        case 0x57a6: goto loc_57a6;
        case 0x57ae: goto loc_57ae;
        case 0x57b1: goto loc_57b1;
        case 0x57b8: goto loc_57b8;
        case 0x57c1: goto loc_57c1;
        case 0x57c6: goto loc_57c6;
        case 0x57e2: goto loc_57e2;
        default: break;
    }

loc_5791:
    /* CALL $3d81 */
    /* 04:5791 */     gb_push16(ctx, 0x5794);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5794:
    /* CALL $7faf */
    /* 04:5794 */     gb_push16(ctx, 0x5797);
    ctx->pc = 0x7faf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5797:
    /* XOR A */
    /* 04:5797 */     gb_xor8(ctx, ctx->a);
    /* LD ($d3d6),A */
    /* 04:5798 */     gb_write8(ctx, 0xd3d6, ctx->a);
    /* LD E,$10 */
    /* 04:579b */     ctx->e = 0x10;
    /* LD HL,$c360 */
    /* 04:579d */     ctx->hl = 0xc360;
    /* ADD HL,BC */
    /* 04:57a0 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:57a1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $02 */
    /* 04:57a2 */     gb_cp8(ctx, 0x02);
    /* JR C,8 */
    /* 04:57a4 */     if (ctx->f_c) {
        ctx->pc = 0x57ae;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x57a6;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_57a6:
    /* LD HL,$c300 */
    /* 04:57a6 */     ctx->hl = 0xc300;
    /* ADD HL,BC */
    /* 04:57a9 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:57aa */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:57ab */     gb_and8(ctx, ctx->a);
    /* JR Z,10 */
    /* 04:57ac */     if (ctx->f_z) {
        ctx->pc = 0x57b8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x57ae;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_57ae:
    /* CALL $57c6 */
    /* 04:57ae */     gb_push16(ctx, 0x57b1);
    ctx->pc = 0x57c6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_57b1:
    /* LD A,$01 */
    /* 04:57b1 */     ctx->a = 0x01;
    /* LD ($d3d6),A */
    /* 04:57b3 */     gb_write8(ctx, 0xd3d6, ctx->a);
    /* LD E,$0b */
    /* 04:57b6 */     ctx->e = 0x0b;
    ctx->pc = 0x57b8;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_57b8:
    /* LD HL,$d201 */
    /* 04:57b8 */     ctx->hl = 0xd201;
    /* LD A,(HL) */
    /* 04:57bb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 04:57bc */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 04:57bd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CP E */
    /* 04:57be */     gb_cp8(ctx, ctx->e);
    /* JR C,5 */
    /* 04:57bf */     if (ctx->f_c) {
        ctx->pc = 0x57c6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x57c1;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_57c1:
    /* LD (HL),B */
    /* 04:57c1 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,$1b */
    /* 04:57c2 */     ctx->a = 0x1b;
    /* LDH ($FF00+$f4),A */
    /* 04:57c4 */     gb_write8(ctx, 0xfff4, ctx->a);
    ctx->pc = 0x57c6;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_57c6:
    /* LD HL,$c3d0 */
    /* 04:57c6 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 04:57c9 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:57ca */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 04:57cb */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $7f */
    /* 04:57cc */     gb_and8(ctx, 0x7f);
    /* LD (HL),A */
    /* 04:57ce */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD E,A */
    /* 04:57cf */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:57d0 */     ctx->d = ctx->b;
    /* LD HL,$d000 */
    /* 04:57d1 */     ctx->hl = 0xd000;
    /* ADD HL,DE */
    /* 04:57d4 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ee) */
    /* 04:57d5 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LD (HL),A */
    /* 04:57d7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d100 */
    /* 04:57d8 */     ctx->hl = 0xd100;
    /* ADD HL,DE */
    /* 04:57db */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ec) */
    /* 04:57dc */     ctx->a = gb_read8(ctx, 0xffec);
    /* LD (HL),A */
    /* 04:57de */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $5ae6 */
    /* 04:57df */     gb_push16(ctx, 0x57e2);
    ctx->pc = 0x5ae6;
    gb_tick(ctx, 160);
    if (ctx->stopped) return;
    return;
loc_57e2:
    /* LD HL,$c2b0 */
    /* 04:57e2 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 04:57e5 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 04:57e6 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* SRL r */
    /* 04:57e7 */     ctx->e = gb_srl(ctx, ctx->e);
    /* LD D,B */
    /* 04:57e9 */     ctx->d = ctx->b;
    /* LD HL,$569f */
    /* 04:57ea */     ctx->hl = 0x569f;
    /* ADD HL,DE */
    /* 04:57ed */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:57ee */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JP $3b03 */
    /* 04:57ef */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 04:5993 */
void func_04_5993(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5993: goto loc_5993;
        case 0x59b3: goto loc_59b3;
        case 0x59bb: goto loc_59bb;
        case 0x59ed: goto loc_59ed;
        case 0x59f5: goto loc_59f5;
        case 0x59fe: goto loc_59fe;
        case 0x5a04: goto loc_5a04;
        default: break;
    }

loc_5993:
    /* LDH A,($FF00+$d7) */
    /* 04:5993 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* SUB $24 */
    /* 04:5995 */     gb_sub8(ctx, 0x24);
    /* AND $7f */
    /* 04:5997 */     gb_and8(ctx, 0x7f);
    /* LD E,A */
    /* 04:5999 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:599a */     ctx->d = ctx->b;
    /* LD HL,$d000 */
    /* 04:599b */     ctx->hl = 0xd000;
    /* ADD HL,DE */
    /* 04:599e */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:599f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ee),A */
    /* 04:59a0 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$d100 */
    /* 04:59a2 */     ctx->hl = 0xd100;
    /* ADD HL,DE */
    /* 04:59a5 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:59a6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ec),A */
    /* 04:59a7 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD A,$01 */
    /* 04:59a9 */     ctx->a = 0x01;
    /* LDH ($FF00+$f1),A */
    /* 04:59ab */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$58f2 */
    /* 04:59ad */     ctx->de = 0x58f2;
    /* CALL $3bb7 */
    /* 04:59b0 */     gb_push16(ctx, 0x59b3);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 172);
    if (ctx->stopped) return;
    return;
loc_59b3:
    /* LD HL,$c2d0 */
    /* 04:59b3 */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 04:59b6 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:59b7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:59b8 */     gb_and8(ctx, ctx->a);
    /* JR NZ,73 */
    /* 04:59b9 */     if (!ctx->f_z) {
        ctx->pc = 0x5a04;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x59bb;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_59bb:
    /* LDH A,($FF00+$d7) */
    /* 04:59bb */     ctx->a = gb_read8(ctx, 0xffd7);
    /* SUB $2e */
    /* 04:59bd */     gb_sub8(ctx, 0x2e);
    /* AND $7f */
    /* 04:59bf */     gb_and8(ctx, 0x7f);
    /* LD E,A */
    /* 04:59c1 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:59c2 */     ctx->d = ctx->b;
    /* LD HL,$d000 */
    /* 04:59c3 */     ctx->hl = 0xd000;
    /* ADD HL,DE */
    /* 04:59c6 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:59c7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ee),A */
    /* 04:59c8 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$d100 */
    /* 04:59ca */     ctx->hl = 0xd100;
    /* ADD HL,DE */
    /* 04:59cd */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:59ce */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ec),A */
    /* 04:59cf */     gb_write8(ctx, 0xffec, ctx->a);
    /* LDH A,($FF00+$e7) */
    /* 04:59d1 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 04:59d3 */     gb_rra(ctx);
    /* RRA */
    /* 04:59d4 */     gb_rra(ctx);
    /* RRA */
    /* 04:59d5 */     gb_rra(ctx);
    /* AND $01 */
    /* 04:59d6 */     gb_and8(ctx, 0x01);
    /* ADD A,$02 */
    /* 04:59d8 */     gb_add8(ctx, 0x02);
    /* LDH ($FF00+$f1),A */
    /* 04:59da */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LDH A,($FF00+$e7) */
    /* 04:59dc */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RLA */
    /* 04:59de */     gb_rla(ctx);
    /* RLA */
    /* 04:59df */     gb_rla(ctx);
    /* AND $10 */
    /* 04:59e0 */     gb_and8(ctx, 0x10);
    /* LD HL,$ffed */
    /* 04:59e2 */     ctx->hl = 0xffed;
    /* XOR (HL) */
    /* 04:59e5 */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 04:59e6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD DE,$58f2 */
    /* 04:59e7 */     ctx->de = 0x58f2;
    /* CALL $3bb7 */
    /* 04:59ea */     gb_push16(ctx, 0x59ed);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 260);
    if (ctx->stopped) return;
    return;
loc_59ed:
    /* LD HL,$c420 */
    /* 04:59ed */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 04:59f0 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:59f1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:59f2 */     gb_and8(ctx, ctx->a);
    /* JR NZ,15 */
    /* 04:59f3 */     if (!ctx->f_z) {
        ctx->pc = 0x5a04;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x59f5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_59f5:
    /* LD HL,$c430 */
    /* 04:59f5 */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 04:59f8 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$90 */
    /* 04:59f9 */     gb_write8(ctx, ctx->hl, 0x90);
    /* CALL $3b67 */
    /* 04:59fb */     gb_push16(ctx, 0x59fe);
    ctx->pc = 0x3b67;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_59fe:
    /* LD HL,$c430 */
    /* 04:59fe */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 04:5a01 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$d0 */
    /* 04:5a02 */     gb_write8(ctx, ctx->hl, 0xd0);
    ctx->pc = 0x5a04;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5a04:
    /* RET */
    /* 04:5a04 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 04:5a1a */
void func_04_5a1a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5a1a: goto loc_5a1a;
        case 0x5a31: goto loc_5a31;
        case 0x5a39: goto loc_5a39;
        case 0x5a40: goto loc_5a40;
        case 0x5a48: goto loc_5a48;
        default: break;
    }

loc_5a1a:
    /* LD HL,$c460 */
    /* 04:5a1a */     ctx->hl = 0xc460;
    /* ADD HL,BC */
    /* 04:5a1d */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 04:5a1e */     ctx->e = gb_read8(ctx, ctx->hl);
    /* SLA r */
    /* 04:5a1f */     ctx->e = gb_sla(ctx, ctx->e);
    /* SLA r */
    /* 04:5a21 */     ctx->e = gb_sla(ctx, ctx->e);
    /* SLA r */
    /* 04:5a23 */     ctx->e = gb_sla(ctx, ctx->e);
    /* SLA r */
    /* 04:5a25 */     ctx->e = gb_sla(ctx, ctx->e);
    /* SLA r */
    /* 04:5a27 */     ctx->e = gb_sla(ctx, ctx->e);
    /* LD D,B */
    /* 04:5a29 */     ctx->d = ctx->b;
    /* LD HL,$d000 */
    /* 04:5a2a */     ctx->hl = 0xd000;
    /* ADD HL,DE */
    /* 04:5a2d */     gb_add16(ctx, ctx->de);
    /* PUSH DE */
    /* 04:5a2e */     gb_push16(ctx, ctx->de);
    /* LD E,$20 */
    /* 04:5a2f */     ctx->e = 0x20;
    ctx->pc = 0x5a31;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_5a31:
    /* XOR A */
    /* 04:5a31 */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 04:5a32 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:5a32 */     ctx->hl++;
    /* DEC E */
    /* 04:5a33 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 04:5a34 */     ctx->a = ctx->e;
    /* CP $00 */
    /* 04:5a35 */     gb_cp8(ctx, 0x00);
    /* JR NZ,-8 */
    /* 04:5a37 */     if (!ctx->f_z) {
        ctx->pc = 0x5a31;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5a39;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5a39:
    /* POP DE */
    /* 04:5a39 */     ctx->de = gb_pop16(ctx);
    /* LD HL,$d100 */
    /* 04:5a3a */     ctx->hl = 0xd100;
    /* ADD HL,DE */
    /* 04:5a3d */     gb_add16(ctx, ctx->de);
    /* LD E,$20 */
    /* 04:5a3e */     ctx->e = 0x20;
    ctx->pc = 0x5a40;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5a40:
    /* XOR A */
    /* 04:5a40 */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 04:5a41 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:5a41 */     ctx->hl++;
    /* DEC E */
    /* 04:5a42 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 04:5a43 */     ctx->a = ctx->e;
    /* CP $00 */
    /* 04:5a44 */     gb_cp8(ctx, 0x00);
    /* JR NZ,-8 */
    /* 04:5a46 */     if (!ctx->f_z) {
        ctx->pc = 0x5a40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5a48;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5a48:
    /* RET */
    /* 04:5a48 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 04:5ae6 */
void func_04_5ae6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5ae6: goto loc_5ae6;
        case 0x5aee: goto loc_5aee;
        case 0x5af1: goto loc_5af1;
        case 0x5af4: goto loc_5af4;
        case 0x5afc: goto loc_5afc;
        case 0x5b02: goto loc_5b02;
        case 0x5b08: goto loc_5b08;
        case 0x5b0c: goto loc_5b0c;
        case 0x5b0e: goto loc_5b0e;
        case 0x5b10: goto loc_5b10;
        case 0x5b18: goto loc_5b18;
        case 0x5b1b: goto loc_5b1b;
        case 0x5b23: goto loc_5b23;
        case 0x5b26: goto loc_5b26;
        case 0x5b28: goto loc_5b28;
        case 0x5b2b: goto loc_5b2b;
        case 0x5b2d: goto loc_5b2d;
        case 0x5b35: goto loc_5b35;
        case 0x5b37: goto loc_5b37;
        case 0x5b52: goto loc_5b52;
        case 0x5b66: goto loc_5b66;
        case 0x5b69: goto loc_5b69;
        case 0x5b6b: goto loc_5b6b;
        case 0x5b6e: goto loc_5b6e;
        case 0x5b76: goto loc_5b76;
        case 0x5b7e: goto loc_5b7e;
        default: break;
    }

loc_5ae6:
    /* LD HL,$c420 */
    /* 04:5ae6 */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 04:5ae9 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:5aea */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:5aeb */     gb_and8(ctx, ctx->a);
    /* JR NZ,3 */
    /* 04:5aec */     if (!ctx->f_z) {
        ctx->pc = 0x5af1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5aee;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5aee:
    /* CALL $6dca */
    /* 04:5aee */     gb_push16(ctx, 0x5af1);
    ctx->pc = 0x6dca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5af1:
    /* CALL $3b1a */
    /* 04:5af1 */     gb_push16(ctx, 0x5af4);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5af4:
    /* LD HL,$c2a0 */
    /* 04:5af4 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 04:5af7 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:5af8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:5af9 */     gb_and8(ctx, ctx->a);
    /* JR Z,44 */
    /* 04:5afa */     if (ctx->f_z) {
        ctx->pc = 0x5b28;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5afc;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5afc:
    /* LD E,$08 */
    /* 04:5afc */     ctx->e = 0x08;
    /* BIT 0,A */
    /* 04:5afe */     gb_bit(ctx, 0, ctx->a);
    /* JR NZ,14 */
    /* 04:5b00 */     if (!ctx->f_z) {
        ctx->pc = 0x5b10;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5b02;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5b02:
    /* LD E,$00 */
    /* 04:5b02 */     ctx->e = 0x00;
    /* BIT 1,A */
    /* 04:5b04 */     gb_bit(ctx, 1, ctx->a);
    /* JR NZ,8 */
    /* 04:5b06 */     if (!ctx->f_z) {
        ctx->pc = 0x5b10;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5b08;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5b08:
    /* LD E,$04 */
    /* 04:5b08 */     ctx->e = 0x04;
    /* BIT 2,A */
    /* 04:5b0a */     gb_bit(ctx, 2, ctx->a);
    ctx->pc = 0x5b0c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5b0c:
    /* JR NZ,2 */
    /* 04:5b0c */     if (!ctx->f_z) {
        ctx->pc = 0x5b10;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5b0e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5b0e:
    /* LD E,$0c */
    /* 04:5b0e */     ctx->e = 0x0c;
    ctx->pc = 0x5b10;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5b10:
    /* LD HL,$c2b0 */
    /* 04:5b10 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 04:5b13 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 04:5b14 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* CALL $2804 */
    /* 04:5b15 */     gb_push16(ctx, 0x5b18);
    ctx->pc = 0x2804;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_5b18:
    /* RRA */
    /* 04:5b18 */     gb_rra(ctx);
    /* JR C,8 */
    /* 04:5b19 */     if (ctx->f_c) {
        ctx->pc = 0x5b23;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5b1b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5b1b:
    /* LD HL,$c2c0 */
    /* 04:5b1b */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 04:5b1e */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:5b1f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 04:5b20 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 04:5b21 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 04:5b22 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x5b23;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5b23:
    /* CALL $0c01 */
    /* 04:5b23 */     gb_push16(ctx, 0x5b26);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5b26:
    /* LD (HL),$10 */
    /* 04:5b26 */     gb_write8(ctx, ctx->hl, 0x10);
    ctx->pc = 0x5b28;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5b28:
    /* CALL $0bfc */
    /* 04:5b28 */     gb_push16(ctx, 0x5b2b);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5b2b:
    /* JR NZ,57 */
    /* 04:5b2b */     if (!ctx->f_z) {
        ctx->pc = 0x5b66;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5b2d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5b2d:
    /* LD (HL),$04 */
    /* 04:5b2d */     gb_write8(ctx, ctx->hl, 0x04);
    /* LDH A,($FF00+$eb) */
    /* 04:5b2f */     ctx->a = gb_read8(ctx, 0xffeb);
    /* CP $59 */
    /* 04:5b31 */     gb_cp8(ctx, 0x59);
    /* JR NZ,2 */
    /* 04:5b33 */     if (!ctx->f_z) {
        ctx->pc = 0x5b37;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5b35;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5b35:
    /* LD (HL),$06 */
    /* 04:5b35 */     gb_write8(ctx, ctx->hl, 0x06);
    ctx->pc = 0x5b37;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5b37:
    /* LD HL,$c2c0 */
    /* 04:5b37 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 04:5b3a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:5b3b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c2b0 */
    /* 04:5b3c */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 04:5b3f */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 04:5b40 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* AND $0f */
    /* 04:5b41 */     gb_and8(ctx, 0x0f);
    /* LD (HL),A */
    /* 04:5b43 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2b0 */
    /* 04:5b44 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 04:5b47 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 04:5b48 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 04:5b49 */     ctx->d = ctx->b;
    /* LD HL,$5a71 */
    /* 04:5b4a */     ctx->hl = 0x5a71;
    /* ADD HL,DE */
    /* 04:5b4d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:5b4e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $3b03 */
    /* 04:5b4f */     gb_push16(ctx, 0x5b52);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 156);
    if (ctx->stopped) return;
    return;
loc_5b52:
    /* LD HL,$5a81 */
    /* 04:5b52 */     ctx->hl = 0x5a81;
    /* ADD HL,DE */
    /* 04:5b55 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:5b56 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 04:5b57 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 04:5b5a */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 04:5b5b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$5a85 */
    /* 04:5b5c */     ctx->hl = 0x5a85;
    /* ADD HL,DE */
    /* 04:5b5f */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:5b60 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 04:5b61 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 04:5b64 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 04:5b65 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x5b66;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_5b66:
    /* CALL $0c01 */
    /* 04:5b66 */     gb_push16(ctx, 0x5b69);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5b69:
    /* JR NZ,19 */
    /* 04:5b69 */     if (!ctx->f_z) {
        ctx->pc = 0x5b7e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5b6b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5b6b:
    /* CALL $2804 */
    /* 04:5b6b */     gb_push16(ctx, 0x5b6e);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5b6e:
    /* AND $1f */
    /* 04:5b6e */     gb_and8(ctx, 0x1f);
    /* ADD A,$10 */
    /* 04:5b70 */     gb_add8(ctx, 0x10);
    /* LD (HL),A */
    /* 04:5b72 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $2804 */
    /* 04:5b73 */     gb_push16(ctx, 0x5b76);
    ctx->pc = 0x2804;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_5b76:
    /* AND $02 */
    /* 04:5b76 */     gb_and8(ctx, 0x02);
    /* DEC A */
    /* 04:5b78 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD HL,$c2c0 */
    /* 04:5b79 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 04:5b7c */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 04:5b7d */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x5b7e;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5b7e:
    /* RET */
    /* 04:5b7e */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 04:5b8f */
void func_04_5b8f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5b8f: goto loc_5b8f;
        case 0x5bcc: goto loc_5bcc;
        case 0x5bf9: goto loc_5bf9;
        default: break;
    }

loc_5b8f:
    /* LD HL,$c460 */
    /* 04:5b8f */     ctx->hl = 0xc460;
    /* ADD HL,BC */
    /* 04:5b92 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 04:5b93 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* SLA r */
    /* 04:5b94 */     ctx->e = gb_sla(ctx, ctx->e);
    /* SLA r */
    /* 04:5b96 */     ctx->e = gb_sla(ctx, ctx->e);
    /* SLA r */
    /* 04:5b98 */     ctx->e = gb_sla(ctx, ctx->e);
    /* SLA r */
    /* 04:5b9a */     ctx->e = gb_sla(ctx, ctx->e);
    /* SLA r */
    /* 04:5b9c */     ctx->e = gb_sla(ctx, ctx->e);
    /* LD D,B */
    /* 04:5b9e */     ctx->d = ctx->b;
    /* PUSH DE */
    /* 04:5b9f */     gb_push16(ctx, ctx->de);
    /* PUSH DE */
    /* 04:5ba0 */     gb_push16(ctx, ctx->de);
    /* LD HL,$d000 */
    /* 04:5ba1 */     ctx->hl = 0xd000;
    /* ADD HL,DE */
    /* 04:5ba4 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$d7) */
    /* 04:5ba5 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* SUB $09 */
    /* 04:5ba7 */     gb_sub8(ctx, 0x09);
    /* AND $1f */
    /* 04:5ba9 */     gb_and8(ctx, 0x1f);
    /* LD E,A */
    /* 04:5bab */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:5bac */     ctx->d = ctx->b;
    /* ADD HL,DE */
    /* 04:5bad */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:5bae */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ee),A */
    /* 04:5baf */     gb_write8(ctx, 0xffee, ctx->a);
    /* POP DE */
    /* 04:5bb1 */     ctx->de = gb_pop16(ctx);
    /* LD HL,$d100 */
    /* 04:5bb2 */     ctx->hl = 0xd100;
    /* ADD HL,DE */
    /* 04:5bb5 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$d7) */
    /* 04:5bb6 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* SUB $09 */
    /* 04:5bb8 */     gb_sub8(ctx, 0x09);
    /* AND $1f */
    /* 04:5bba */     gb_and8(ctx, 0x1f);
    /* LD E,A */
    /* 04:5bbc */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:5bbd */     ctx->d = ctx->b;
    /* ADD HL,DE */
    /* 04:5bbe */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:5bbf */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ec),A */
    /* 04:5bc0 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD A,$08 */
    /* 04:5bc2 */     ctx->a = 0x08;
    /* LDH ($FF00+$f1),A */
    /* 04:5bc4 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$5a49 */
    /* 04:5bc6 */     ctx->de = 0x5a49;
    /* CALL $3bb7 */
    /* 04:5bc9 */     gb_push16(ctx, 0x5bcc);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 340);
    if (ctx->stopped) return;
    return;
loc_5bcc:
    /* POP DE */
    /* 04:5bcc */     ctx->de = gb_pop16(ctx);
    /* PUSH DE */
    /* 04:5bcd */     gb_push16(ctx, ctx->de);
    /* LD HL,$d000 */
    /* 04:5bce */     ctx->hl = 0xd000;
    /* ADD HL,DE */
    /* 04:5bd1 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$d7) */
    /* 04:5bd2 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* SUB $10 */
    /* 04:5bd4 */     gb_sub8(ctx, 0x10);
    /* AND $1f */
    /* 04:5bd6 */     gb_and8(ctx, 0x1f);
    /* LD E,A */
    /* 04:5bd8 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:5bd9 */     ctx->d = ctx->b;
    /* ADD HL,DE */
    /* 04:5bda */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:5bdb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ee),A */
    /* 04:5bdc */     gb_write8(ctx, 0xffee, ctx->a);
    /* POP DE */
    /* 04:5bde */     ctx->de = gb_pop16(ctx);
    /* LD HL,$d100 */
    /* 04:5bdf */     ctx->hl = 0xd100;
    /* ADD HL,DE */
    /* 04:5be2 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$d7) */
    /* 04:5be3 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* SUB $10 */
    /* 04:5be5 */     gb_sub8(ctx, 0x10);
    /* AND $1f */
    /* 04:5be7 */     gb_and8(ctx, 0x1f);
    /* LD E,A */
    /* 04:5be9 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:5bea */     ctx->d = ctx->b;
    /* ADD HL,DE */
    /* 04:5beb */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:5bec */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ec),A */
    /* 04:5bed */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD A,$09 */
    /* 04:5bef */     ctx->a = 0x09;
    /* LDH ($FF00+$f1),A */
    /* 04:5bf1 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$5a49 */
    /* 04:5bf3 */     ctx->de = 0x5a49;
    /* CALL $3bb7 */
    /* 04:5bf6 */     gb_push16(ctx, 0x5bf9);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 264);
    if (ctx->stopped) return;
    return;
loc_5bf9:
    /* JP $3d81 */
    /* 04:5bf9 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d81; return;
}

/* Function at 04:5c06 */
void func_04_5c06(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5c06: goto loc_5c06;
        case 0x5c16: goto loc_5c16;
        case 0x5c1b: goto loc_5c1b;
        case 0x5c20: goto loc_5c20;
        case 0x5c23: goto loc_5c23;
        case 0x5c29: goto loc_5c29;
        case 0x5c2c: goto loc_5c2c;
        case 0x5c32: goto loc_5c32;
        case 0x5c38: goto loc_5c38;
        case 0x5c3b: goto loc_5c3b;
        case 0x5c42: goto loc_5c42;
        case 0x5c43: goto loc_5c43;
        case 0x5c4f: goto loc_5c4f;
        case 0x5c55: goto loc_5c55;
        case 0x5c5a: goto loc_5c5a;
        case 0x5c5d: goto loc_5c5d;
        case 0x5c60: goto loc_5c60;
        case 0x5c63: goto loc_5c63;
        case 0x5c66: goto loc_5c66;
        case 0x5c69: goto loc_5c69;
        case 0x5c6c: goto loc_5c6c;
        case 0x5c75: goto loc_5c75;
        case 0x5c78: goto loc_5c78;
        case 0x5c7b: goto loc_5c7b;
        case 0x5c7d: goto loc_5c7d;
        case 0x5c80: goto loc_5c80;
        case 0x5c8c: goto loc_5c8c;
        case 0x5c8f: goto loc_5c8f;
        case 0x5c91: goto loc_5c91;
        case 0x5c94: goto loc_5c94;
        case 0x5ca0: goto loc_5ca0;
        case 0x5ca7: goto loc_5ca7;
        case 0x5cb1: goto loc_5cb1;
        case 0x5cb5: goto loc_5cb5;
        case 0x5cb9: goto loc_5cb9;
        case 0x5cbb: goto loc_5cbb;
        case 0x5cbe: goto loc_5cbe;
        case 0x5cc0: goto loc_5cc0;
        case 0x5cca: goto loc_5cca;
        case 0x5cce: goto loc_5cce;
        case 0x5cd2: goto loc_5cd2;
        case 0x5cd4: goto loc_5cd4;
        case 0x5cd7: goto loc_5cd7;
        case 0x5cd9: goto loc_5cd9;
        case 0x5ced: goto loc_5ced;
        case 0x5cef: goto loc_5cef;
        case 0x5d04: goto loc_5d04;
        case 0x5d06: goto loc_5d06;
        case 0x5d07: goto loc_5d07;
        default: break;
    }

loc_5c06:
    /* LD ($cdf8),SP */
    /* 04:5c06 */     gb_write16(ctx, 0xcdf8, ctx->sp);
    /* AND (HL) */
    /* 04:5c09 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* LD E,L */
    /* 04:5c0a */     ctx->e = ctx->l;
    /* JR 9 */
    /* 04:5c0b */     gb_tick(ctx, 12);
    ctx->pc = 0x5c16; return;
loc_5c16:
    /* LDH A,($FF00+$f0) */
    /* 04:5c16 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* AND A */
    /* 04:5c18 */     gb_and8(ctx, ctx->a);
    /* JR Z,40 */
    /* 04:5c19 */     if (ctx->f_z) {
        ctx->pc = 0x5c43;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5c1b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5c1b:
    /* LD A,$ff */
    /* 04:5c1b */     ctx->a = 0xff;
    /* CALL $3b03 */
    /* 04:5c1d */     gb_push16(ctx, 0x5c20);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5c20:
    /* CALL $6e35 */
    /* 04:5c20 */     gb_push16(ctx, 0x5c23);
    ctx->pc = 0x6e35;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c23:
    /* ADD A,$10 */
    /* 04:5c23 */     gb_add8(ctx, 0x10);
    /* CP $20 */
    /* 04:5c25 */     gb_cp8(ctx, 0x20);
    /* JR NC,25 */
    /* 04:5c27 */     if (!ctx->f_c) {
        ctx->pc = 0x5c42;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5c29;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5c29:
    /* CALL $6e45 */
    /* 04:5c29 */     gb_push16(ctx, 0x5c2c);
    ctx->pc = 0x6e45;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c2c:
    /* ADD A,$10 */
    /* 04:5c2c */     gb_add8(ctx, 0x10);
    /* CP $20 */
    /* 04:5c2e */     gb_cp8(ctx, 0x20);
    /* JR NC,16 */
    /* 04:5c30 */     if (!ctx->f_c) {
        ctx->pc = 0x5c42;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5c32;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5c32:
    /* LD A,($c133) */
    /* 04:5c32 */     ctx->a = gb_read8(ctx, 0xc133);
    /* AND A */
    /* 04:5c35 */     gb_and8(ctx, ctx->a);
    /* JR Z,10 */
    /* 04:5c36 */     if (ctx->f_z) {
        ctx->pc = 0x5c42;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5c38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5c38:
    /* CALL $3b09 */
    /* 04:5c38 */     gb_push16(ctx, 0x5c3b);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c3b:
    /* LD (HL),B */
    /* 04:5c3b */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c300 */
    /* 04:5c3c */     ctx->hl = 0xc300;
    /* ADD HL,BC */
    /* 04:5c3f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$30 */
    /* 04:5c40 */     gb_write8(ctx, ctx->hl, 0x30);
    ctx->pc = 0x5c42;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5c42:
    /* RET */
    /* 04:5c42 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_5c43:
    /* LDH A,($FF00+$e7) */
    /* 04:5c43 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 04:5c45 */     gb_rra(ctx);
    /* RRA */
    /* 04:5c46 */     gb_rra(ctx);
    /* RRA */
    /* 04:5c47 */     gb_rra(ctx);
    /* RRA */
    /* 04:5c48 */     gb_rra(ctx);
    /* XOR C */
    /* 04:5c49 */     gb_xor8(ctx, ctx->c);
    /* AND $01 */
    /* 04:5c4a */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 04:5c4c */     gb_push16(ctx, 0x5c4f);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_5c4f:
    /* LDH A,($FF00+$e7) */
    /* 04:5c4f */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $00 */
    /* 04:5c51 */     gb_and8(ctx, 0x00);
    /* JR Z,5 */
    /* 04:5c53 */     if (ctx->f_z) {
        ctx->pc = 0x5c5a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5c55;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5c55:
    /* LD A,$ff */
    /* 04:5c55 */     ctx->a = 0xff;
    /* CALL $3b03 */
    /* 04:5c57 */     gb_push16(ctx, 0x5c5a);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5c5a:
    /* CALL $7faf */
    /* 04:5c5a */     gb_push16(ctx, 0x5c5d);
    ctx->pc = 0x7faf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c5d:
    /* CALL $6d80 */
    /* 04:5c5d */     gb_push16(ctx, 0x5c60);
    ctx->pc = 0x6d80;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c60:
    /* CALL $3b67 */
    /* 04:5c60 */     gb_push16(ctx, 0x5c63);
    ctx->pc = 0x3b67;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c63:
    /* CALL $6dca */
    /* 04:5c63 */     gb_push16(ctx, 0x5c66);
    ctx->pc = 0x6dca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c66:
    /* CALL $6e03 */
    /* 04:5c66 */     gb_push16(ctx, 0x5c69);
    ctx->pc = 0x6e03;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c69:
    /* CALL $5d08 */
    /* 04:5c69 */     gb_push16(ctx, 0x5c6c);
    ctx->pc = 0x5d08;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c6c:
    /* LD HL,$c300 */
    /* 04:5c6c */     ctx->hl = 0xc300;
    /* ADD HL,BC */
    /* 04:5c6f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:5c70 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:5c71 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$5d07 */
    /* 04:5c72 */     if (!ctx->f_z) {
        ctx->pc = 0x5d07;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5c75;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5c75:
    /* CALL $3b3b */
    /* 04:5c75 */     gb_push16(ctx, 0x5c78);
    ctx->pc = 0x3b3b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c78:
    /* CALL $0c01 */
    /* 04:5c78 */     gb_push16(ctx, 0x5c7b);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c7b:
    /* JR NZ,15 */
    /* 04:5c7b */     if (!ctx->f_z) {
        ctx->pc = 0x5c8c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5c7d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5c7d:
    /* CALL $2804 */
    /* 04:5c7d */     gb_push16(ctx, 0x5c80);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c80:
    /* AND $1f */
    /* 04:5c80 */     gb_and8(ctx, 0x1f);
    /* ADD A,$20 */
    /* 04:5c82 */     gb_add8(ctx, 0x20);
    /* LD (HL),A */
    /* 04:5c84 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* AND $01 */
    /* 04:5c85 */     gb_and8(ctx, 0x01);
    /* LD HL,$c2b0 */
    /* 04:5c87 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 04:5c8a */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 04:5c8b */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x5c8c;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_5c8c:
    /* CALL $0bfc */
    /* 04:5c8c */     gb_push16(ctx, 0x5c8f);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c8f:
    /* JR NZ,15 */
    /* 04:5c8f */     if (!ctx->f_z) {
        ctx->pc = 0x5ca0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5c91;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5c91:
    /* CALL $2804 */
    /* 04:5c91 */     gb_push16(ctx, 0x5c94);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c94:
    /* AND $0f */
    /* 04:5c94 */     gb_and8(ctx, 0x0f);
    /* ADD A,$18 */
    /* 04:5c96 */     gb_add8(ctx, 0x18);
    /* LD (HL),A */
    /* 04:5c98 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* AND $01 */
    /* 04:5c99 */     gb_and8(ctx, 0x01);
    /* LD HL,$c2c0 */
    /* 04:5c9b */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 04:5c9e */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 04:5c9f */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x5ca0;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_5ca0:
    /* LDH A,($FF00+$e7) */
    /* 04:5ca0 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* XOR C */
    /* 04:5ca2 */     gb_xor8(ctx, ctx->c);
    /* AND $03 */
    /* 04:5ca3 */     gb_and8(ctx, 0x03);
    /* JR NZ,96 */
    /* 04:5ca5 */     if (!ctx->f_z) {
        ctx->pc = 0x5d07;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5ca7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5ca7:
    /* LD HL,$c2b0 */
    /* 04:5ca7 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 04:5caa */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$ee) */
    /* 04:5cab */     ctx->a = gb_read8(ctx, 0xffee);
    /* CP $28 */
    /* 04:5cad */     gb_cp8(ctx, 0x28);
    /* JR NC,4 */
    /* 04:5caf */     if (!ctx->f_c) {
        ctx->pc = 0x5cb5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5cb1;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5cb1:
    /* LD (HL),$00 */
    /* 04:5cb1 */     gb_write8(ctx, ctx->hl, 0x00);
    /* JR 6 */
    /* 04:5cb3 */     gb_tick(ctx, 12);
    ctx->pc = 0x5cbb; return;
loc_5cb5:
    /* CP $78 */
    /* 04:5cb5 */     gb_cp8(ctx, 0x78);
    /* JR C,7 */
    /* 04:5cb7 */     if (ctx->f_c) {
        ctx->pc = 0x5cc0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5cb9;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5cb9:
    /* LD (HL),$01 */
    /* 04:5cb9 */     gb_write8(ctx, ctx->hl, 0x01);
    ctx->pc = 0x5cbb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5cbb:
    /* CALL $0c01 */
    /* 04:5cbb */     gb_push16(ctx, 0x5cbe);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5cbe:
    /* LD (HL),$20 */
    /* 04:5cbe */     gb_write8(ctx, ctx->hl, 0x20);
    ctx->pc = 0x5cc0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5cc0:
    /* LD HL,$c2c0 */
    /* 04:5cc0 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 04:5cc3 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$ec) */
    /* 04:5cc4 */     ctx->a = gb_read8(ctx, 0xffec);
    /* CP $28 */
    /* 04:5cc6 */     gb_cp8(ctx, 0x28);
    /* JR NC,4 */
    /* 04:5cc8 */     if (!ctx->f_c) {
        ctx->pc = 0x5cce;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5cca;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5cca:
    /* LD (HL),$00 */
    /* 04:5cca */     gb_write8(ctx, ctx->hl, 0x00);
    /* JR 6 */
    /* 04:5ccc */     gb_tick(ctx, 12);
    ctx->pc = 0x5cd4; return;
loc_5cce:
    /* CP $60 */
    /* 04:5cce */     gb_cp8(ctx, 0x60);
    /* JR C,7 */
    /* 04:5cd0 */     if (ctx->f_c) {
        ctx->pc = 0x5cd9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5cd2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5cd2:
    /* LD (HL),$01 */
    /* 04:5cd2 */     gb_write8(ctx, ctx->hl, 0x01);
    ctx->pc = 0x5cd4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5cd4:
    /* CALL $0bfc */
    /* 04:5cd4 */     gb_push16(ctx, 0x5cd7);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5cd7:
    /* LD (HL),$20 */
    /* 04:5cd7 */     gb_write8(ctx, ctx->hl, 0x20);
    ctx->pc = 0x5cd9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5cd9:
    /* LD HL,$c2b0 */
    /* 04:5cd9 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 04:5cdc */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 04:5cdd */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 04:5cde */     ctx->d = ctx->b;
    /* LD HL,$5c04 */
    /* 04:5cdf */     ctx->hl = 0x5c04;
    /* ADD HL,DE */
    /* 04:5ce2 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:5ce3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 04:5ce4 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 04:5ce7 */     gb_add16(ctx, ctx->bc);
    /* SUB (HL) */
    /* 04:5ce8 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* AND $80 */
    /* 04:5ce9 */     gb_and8(ctx, 0x80);
    /* JR NZ,2 */
    /* 04:5ceb */     if (!ctx->f_z) {
        ctx->pc = 0x5cef;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5ced;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_5ced:
    /* INC (HL) */
    /* 04:5ced */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 04:5cee */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x5cef;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5cef:
    /* DEC (HL) */
    /* 04:5cef */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c2c0 */
    /* 04:5cf0 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 04:5cf3 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 04:5cf4 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 04:5cf5 */     ctx->d = ctx->b;
    /* LD HL,$5c06 */
    /* 04:5cf6 */     ctx->hl = 0x5c06;
    /* ADD HL,DE */
    /* 04:5cf9 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:5cfa */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 04:5cfb */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 04:5cfe */     gb_add16(ctx, ctx->bc);
    /* SUB (HL) */
    /* 04:5cff */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* AND $80 */
    /* 04:5d00 */     gb_and8(ctx, 0x80);
    /* JR NZ,2 */
    /* 04:5d02 */     if (!ctx->f_z) {
        ctx->pc = 0x5d06;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5d04;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_5d04:
    /* INC (HL) */
    /* 04:5d04 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 04:5d05 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x5d06;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5d06:
    /* DEC (HL) */
    /* 04:5d06 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x5d07;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5d07:
    /* RET */
    /* 04:5d07 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 04:5c0d */
void func_04_5c0d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5c0d: goto loc_5c0d;
        case 0x5c10: goto loc_5c10;
        case 0x5c16: goto loc_5c16;
        case 0x5c1b: goto loc_5c1b;
        case 0x5c20: goto loc_5c20;
        case 0x5c23: goto loc_5c23;
        case 0x5c29: goto loc_5c29;
        case 0x5c2c: goto loc_5c2c;
        case 0x5c32: goto loc_5c32;
        case 0x5c38: goto loc_5c38;
        case 0x5c3b: goto loc_5c3b;
        case 0x5c42: goto loc_5c42;
        case 0x5c43: goto loc_5c43;
        case 0x5c4f: goto loc_5c4f;
        case 0x5c55: goto loc_5c55;
        case 0x5c5a: goto loc_5c5a;
        case 0x5c5d: goto loc_5c5d;
        case 0x5c60: goto loc_5c60;
        case 0x5c63: goto loc_5c63;
        case 0x5c66: goto loc_5c66;
        case 0x5c69: goto loc_5c69;
        case 0x5c6c: goto loc_5c6c;
        case 0x5c75: goto loc_5c75;
        case 0x5c78: goto loc_5c78;
        case 0x5c7b: goto loc_5c7b;
        case 0x5c7d: goto loc_5c7d;
        case 0x5c80: goto loc_5c80;
        case 0x5c8c: goto loc_5c8c;
        case 0x5c8f: goto loc_5c8f;
        case 0x5c91: goto loc_5c91;
        case 0x5c94: goto loc_5c94;
        case 0x5ca0: goto loc_5ca0;
        case 0x5ca7: goto loc_5ca7;
        case 0x5cb1: goto loc_5cb1;
        case 0x5cb5: goto loc_5cb5;
        case 0x5cb9: goto loc_5cb9;
        case 0x5cbb: goto loc_5cbb;
        case 0x5cbe: goto loc_5cbe;
        case 0x5cc0: goto loc_5cc0;
        case 0x5cca: goto loc_5cca;
        case 0x5cce: goto loc_5cce;
        case 0x5cd2: goto loc_5cd2;
        case 0x5cd4: goto loc_5cd4;
        case 0x5cd7: goto loc_5cd7;
        case 0x5cd9: goto loc_5cd9;
        case 0x5ced: goto loc_5ced;
        case 0x5cef: goto loc_5cef;
        case 0x5d04: goto loc_5d04;
        case 0x5d06: goto loc_5d06;
        case 0x5d07: goto loc_5d07;
        default: break;
    }

loc_5c0d:
    /* CALL $7f9c */
    /* 04:5c0d */     gb_push16(ctx, 0x5c10);
    ctx->pc = 0x7f9c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c10:
    /* LD DE,$5bfc */
    /* 04:5c10 */     ctx->de = 0x5bfc;
    /* CALL $3bb7 */
    /* 04:5c13 */     gb_push16(ctx, 0x5c16);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5c16:
    /* LDH A,($FF00+$f0) */
    /* 04:5c16 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* AND A */
    /* 04:5c18 */     gb_and8(ctx, ctx->a);
    /* JR Z,40 */
    /* 04:5c19 */     if (ctx->f_z) {
        ctx->pc = 0x5c43;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5c1b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5c1b:
    /* LD A,$ff */
    /* 04:5c1b */     ctx->a = 0xff;
    /* CALL $3b03 */
    /* 04:5c1d */     gb_push16(ctx, 0x5c20);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5c20:
    /* CALL $6e35 */
    /* 04:5c20 */     gb_push16(ctx, 0x5c23);
    ctx->pc = 0x6e35;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c23:
    /* ADD A,$10 */
    /* 04:5c23 */     gb_add8(ctx, 0x10);
    /* CP $20 */
    /* 04:5c25 */     gb_cp8(ctx, 0x20);
    /* JR NC,25 */
    /* 04:5c27 */     if (!ctx->f_c) {
        ctx->pc = 0x5c42;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5c29;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5c29:
    /* CALL $6e45 */
    /* 04:5c29 */     gb_push16(ctx, 0x5c2c);
    ctx->pc = 0x6e45;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c2c:
    /* ADD A,$10 */
    /* 04:5c2c */     gb_add8(ctx, 0x10);
    /* CP $20 */
    /* 04:5c2e */     gb_cp8(ctx, 0x20);
    /* JR NC,16 */
    /* 04:5c30 */     if (!ctx->f_c) {
        ctx->pc = 0x5c42;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5c32;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5c32:
    /* LD A,($c133) */
    /* 04:5c32 */     ctx->a = gb_read8(ctx, 0xc133);
    /* AND A */
    /* 04:5c35 */     gb_and8(ctx, ctx->a);
    /* JR Z,10 */
    /* 04:5c36 */     if (ctx->f_z) {
        ctx->pc = 0x5c42;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5c38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5c38:
    /* CALL $3b09 */
    /* 04:5c38 */     gb_push16(ctx, 0x5c3b);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c3b:
    /* LD (HL),B */
    /* 04:5c3b */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c300 */
    /* 04:5c3c */     ctx->hl = 0xc300;
    /* ADD HL,BC */
    /* 04:5c3f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$30 */
    /* 04:5c40 */     gb_write8(ctx, ctx->hl, 0x30);
    ctx->pc = 0x5c42;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5c42:
    /* RET */
    /* 04:5c42 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_5c43:
    /* LDH A,($FF00+$e7) */
    /* 04:5c43 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 04:5c45 */     gb_rra(ctx);
    /* RRA */
    /* 04:5c46 */     gb_rra(ctx);
    /* RRA */
    /* 04:5c47 */     gb_rra(ctx);
    /* RRA */
    /* 04:5c48 */     gb_rra(ctx);
    /* XOR C */
    /* 04:5c49 */     gb_xor8(ctx, ctx->c);
    /* AND $01 */
    /* 04:5c4a */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 04:5c4c */     gb_push16(ctx, 0x5c4f);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_5c4f:
    /* LDH A,($FF00+$e7) */
    /* 04:5c4f */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $00 */
    /* 04:5c51 */     gb_and8(ctx, 0x00);
    /* JR Z,5 */
    /* 04:5c53 */     if (ctx->f_z) {
        ctx->pc = 0x5c5a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5c55;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5c55:
    /* LD A,$ff */
    /* 04:5c55 */     ctx->a = 0xff;
    /* CALL $3b03 */
    /* 04:5c57 */     gb_push16(ctx, 0x5c5a);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5c5a:
    /* CALL $7faf */
    /* 04:5c5a */     gb_push16(ctx, 0x5c5d);
    ctx->pc = 0x7faf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c5d:
    /* CALL $6d80 */
    /* 04:5c5d */     gb_push16(ctx, 0x5c60);
    ctx->pc = 0x6d80;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c60:
    /* CALL $3b67 */
    /* 04:5c60 */     gb_push16(ctx, 0x5c63);
    ctx->pc = 0x3b67;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c63:
    /* CALL $6dca */
    /* 04:5c63 */     gb_push16(ctx, 0x5c66);
    ctx->pc = 0x6dca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c66:
    /* CALL $6e03 */
    /* 04:5c66 */     gb_push16(ctx, 0x5c69);
    ctx->pc = 0x6e03;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c69:
    /* CALL $5d08 */
    /* 04:5c69 */     gb_push16(ctx, 0x5c6c);
    ctx->pc = 0x5d08;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c6c:
    /* LD HL,$c300 */
    /* 04:5c6c */     ctx->hl = 0xc300;
    /* ADD HL,BC */
    /* 04:5c6f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:5c70 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:5c71 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$5d07 */
    /* 04:5c72 */     if (!ctx->f_z) {
        ctx->pc = 0x5d07;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5c75;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5c75:
    /* CALL $3b3b */
    /* 04:5c75 */     gb_push16(ctx, 0x5c78);
    ctx->pc = 0x3b3b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c78:
    /* CALL $0c01 */
    /* 04:5c78 */     gb_push16(ctx, 0x5c7b);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c7b:
    /* JR NZ,15 */
    /* 04:5c7b */     if (!ctx->f_z) {
        ctx->pc = 0x5c8c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5c7d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5c7d:
    /* CALL $2804 */
    /* 04:5c7d */     gb_push16(ctx, 0x5c80);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c80:
    /* AND $1f */
    /* 04:5c80 */     gb_and8(ctx, 0x1f);
    /* ADD A,$20 */
    /* 04:5c82 */     gb_add8(ctx, 0x20);
    /* LD (HL),A */
    /* 04:5c84 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* AND $01 */
    /* 04:5c85 */     gb_and8(ctx, 0x01);
    /* LD HL,$c2b0 */
    /* 04:5c87 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 04:5c8a */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 04:5c8b */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x5c8c;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_5c8c:
    /* CALL $0bfc */
    /* 04:5c8c */     gb_push16(ctx, 0x5c8f);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c8f:
    /* JR NZ,15 */
    /* 04:5c8f */     if (!ctx->f_z) {
        ctx->pc = 0x5ca0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5c91;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5c91:
    /* CALL $2804 */
    /* 04:5c91 */     gb_push16(ctx, 0x5c94);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c94:
    /* AND $0f */
    /* 04:5c94 */     gb_and8(ctx, 0x0f);
    /* ADD A,$18 */
    /* 04:5c96 */     gb_add8(ctx, 0x18);
    /* LD (HL),A */
    /* 04:5c98 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* AND $01 */
    /* 04:5c99 */     gb_and8(ctx, 0x01);
    /* LD HL,$c2c0 */
    /* 04:5c9b */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 04:5c9e */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 04:5c9f */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x5ca0;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_5ca0:
    /* LDH A,($FF00+$e7) */
    /* 04:5ca0 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* XOR C */
    /* 04:5ca2 */     gb_xor8(ctx, ctx->c);
    /* AND $03 */
    /* 04:5ca3 */     gb_and8(ctx, 0x03);
    /* JR NZ,96 */
    /* 04:5ca5 */     if (!ctx->f_z) {
        ctx->pc = 0x5d07;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5ca7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5ca7:
    /* LD HL,$c2b0 */
    /* 04:5ca7 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 04:5caa */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$ee) */
    /* 04:5cab */     ctx->a = gb_read8(ctx, 0xffee);
    /* CP $28 */
    /* 04:5cad */     gb_cp8(ctx, 0x28);
    /* JR NC,4 */
    /* 04:5caf */     if (!ctx->f_c) {
        ctx->pc = 0x5cb5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5cb1;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5cb1:
    /* LD (HL),$00 */
    /* 04:5cb1 */     gb_write8(ctx, ctx->hl, 0x00);
    /* JR 6 */
    /* 04:5cb3 */     gb_tick(ctx, 12);
    ctx->pc = 0x5cbb; return;
loc_5cb5:
    /* CP $78 */
    /* 04:5cb5 */     gb_cp8(ctx, 0x78);
    /* JR C,7 */
    /* 04:5cb7 */     if (ctx->f_c) {
        ctx->pc = 0x5cc0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5cb9;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5cb9:
    /* LD (HL),$01 */
    /* 04:5cb9 */     gb_write8(ctx, ctx->hl, 0x01);
    ctx->pc = 0x5cbb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5cbb:
    /* CALL $0c01 */
    /* 04:5cbb */     gb_push16(ctx, 0x5cbe);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5cbe:
    /* LD (HL),$20 */
    /* 04:5cbe */     gb_write8(ctx, ctx->hl, 0x20);
    ctx->pc = 0x5cc0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5cc0:
    /* LD HL,$c2c0 */
    /* 04:5cc0 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 04:5cc3 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$ec) */
    /* 04:5cc4 */     ctx->a = gb_read8(ctx, 0xffec);
    /* CP $28 */
    /* 04:5cc6 */     gb_cp8(ctx, 0x28);
    /* JR NC,4 */
    /* 04:5cc8 */     if (!ctx->f_c) {
        ctx->pc = 0x5cce;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5cca;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5cca:
    /* LD (HL),$00 */
    /* 04:5cca */     gb_write8(ctx, ctx->hl, 0x00);
    /* JR 6 */
    /* 04:5ccc */     gb_tick(ctx, 12);
    ctx->pc = 0x5cd4; return;
loc_5cce:
    /* CP $60 */
    /* 04:5cce */     gb_cp8(ctx, 0x60);
    /* JR C,7 */
    /* 04:5cd0 */     if (ctx->f_c) {
        ctx->pc = 0x5cd9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5cd2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5cd2:
    /* LD (HL),$01 */
    /* 04:5cd2 */     gb_write8(ctx, ctx->hl, 0x01);
    ctx->pc = 0x5cd4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5cd4:
    /* CALL $0bfc */
    /* 04:5cd4 */     gb_push16(ctx, 0x5cd7);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5cd7:
    /* LD (HL),$20 */
    /* 04:5cd7 */     gb_write8(ctx, ctx->hl, 0x20);
    ctx->pc = 0x5cd9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5cd9:
    /* LD HL,$c2b0 */
    /* 04:5cd9 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 04:5cdc */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 04:5cdd */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 04:5cde */     ctx->d = ctx->b;
    /* LD HL,$5c04 */
    /* 04:5cdf */     ctx->hl = 0x5c04;
    /* ADD HL,DE */
    /* 04:5ce2 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:5ce3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 04:5ce4 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 04:5ce7 */     gb_add16(ctx, ctx->bc);
    /* SUB (HL) */
    /* 04:5ce8 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* AND $80 */
    /* 04:5ce9 */     gb_and8(ctx, 0x80);
    /* JR NZ,2 */
    /* 04:5ceb */     if (!ctx->f_z) {
        ctx->pc = 0x5cef;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5ced;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_5ced:
    /* INC (HL) */
    /* 04:5ced */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 04:5cee */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x5cef;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5cef:
    /* DEC (HL) */
    /* 04:5cef */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c2c0 */
    /* 04:5cf0 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 04:5cf3 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 04:5cf4 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 04:5cf5 */     ctx->d = ctx->b;
    /* LD HL,$5c06 */
    /* 04:5cf6 */     ctx->hl = 0x5c06;
    /* ADD HL,DE */
    /* 04:5cf9 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:5cfa */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 04:5cfb */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 04:5cfe */     gb_add16(ctx, ctx->bc);
    /* SUB (HL) */
    /* 04:5cff */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* AND $80 */
    /* 04:5d00 */     gb_and8(ctx, 0x80);
    /* JR NZ,2 */
    /* 04:5d02 */     if (!ctx->f_z) {
        ctx->pc = 0x5d06;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5d04;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_5d04:
    /* INC (HL) */
    /* 04:5d04 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 04:5d05 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x5d06;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5d06:
    /* DEC (HL) */
    /* 04:5d06 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x5d07;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5d07:
    /* RET */
    /* 04:5d07 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 04:5d08 */
void func_04_5d08(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5d08: goto loc_5d08;
        case 0x5d0e: goto loc_5d0e;
        case 0x5d17: goto loc_5d17;
        case 0x5d1b: goto loc_5d1b;
        case 0x5d1e: goto loc_5d1e;
        case 0x5d22: goto loc_5d22;
        case 0x5d24: goto loc_5d24;
        case 0x5d25: goto loc_5d25;
        default: break;
    }

loc_5d08:
    /* LDH A,($FF00+$e7) */
    /* 04:5d08 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 04:5d0a */     gb_and8(ctx, 0x03);
    /* JR NZ,23 */
    /* 04:5d0c */     if (!ctx->f_z) {
        ctx->pc = 0x5d25;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5d0e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5d0e:
    /* LD HL,$c310 */
    /* 04:5d0e */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 04:5d11 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:5d12 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $10 */
    /* 04:5d13 */     gb_cp8(ctx, 0x10);
    /* JR Z,14 */
    /* 04:5d15 */     if (ctx->f_z) {
        ctx->pc = 0x5d25;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5d17;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5d17:
    /* BIT 7,A */
    /* 04:5d17 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,3 */
    /* 04:5d19 */     if (ctx->f_z) {
        ctx->pc = 0x5d1e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5d1b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5d1b:
    /* INC (HL) */
    /* 04:5d1b */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR 7 */
    /* 04:5d1c */     gb_tick(ctx, 12);
    ctx->pc = 0x5d25; return;
loc_5d1e:
    /* CP $10 */
    /* 04:5d1e */     gb_cp8(ctx, 0x10);
    /* JR NC,2 */
    /* 04:5d20 */     if (!ctx->f_c) {
        ctx->pc = 0x5d24;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5d22;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5d22:
    /* INC (HL) */
    /* 04:5d22 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 04:5d23 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_5d24:
    /* DEC (HL) */
    /* 04:5d24 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x5d25;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5d25:
    /* RET */
    /* 04:5d25 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 04:5d69 */
void func_04_5d69(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5d69: goto loc_5d69;
        case 0x5da9: goto loc_5da9;
        default: break;
    }

loc_5d69:
    /* LD (BC),A */
    /* 04:5d69 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,SP+0 */
    /* 04:5d6a */     gb_ld_hl_sp_n(ctx, 0);
    /* LD H,D */
    /* 04:5d6c */     ctx->h = ctx->d;
    /* LD (BC),A */
    /* 04:5d6d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,SP+8 */
    /* 04:5d6e */     gb_ld_hl_sp_n(ctx, 8);
    /* LD H,D */
    /* 04:5d70 */     ctx->h = ctx->d;
    /* LD (HL+),A */
    /* 04:5d71 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:5d71 */     ctx->hl++;
    /* LD HL,SP+16 */
    /* 04:5d72 */     gb_ld_hl_sp_n(ctx, 16);
    /* LD H,B */
    /* 04:5d74 */     ctx->h = ctx->b;
    /* LD (HL+),A */
    /* 04:5d75 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:5d75 */     ctx->hl++;
    /* LD ($6af8),SP */
    /* 04:5d76 */     gb_write16(ctx, 0x6af8, ctx->sp);
    /* LD (HL+),A */
    /* 04:5d79 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:5d79 */     ctx->hl++;
    /* LD ($6800),SP */
    /* 04:5d7a */     gb_write16(ctx, 0x6800, ctx->sp);
    /* LD (HL+),A */
    /* 04:5d7d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:5d7d */     ctx->hl++;
    /* LD ($6608),SP */
    /* 04:5d7e */     gb_write16(ctx, 0x6608, ctx->sp);
    /* LD (HL+),A */
    /* 04:5d81 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:5d81 */     ctx->hl++;
    /* LD ($6410),SP */
    /* 04:5d82 */     gb_write16(ctx, 0x6410, ctx->sp);
    /* LD (HL+),A */
    /* 04:5d85 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:5d85 */     ctx->hl++;
    /* LD HL,SP+-8 */
    /* 04:5d86 */     gb_ld_hl_sp_n(ctx, -8);
    /* LD H,B */
    /* 04:5d88 */     ctx->h = ctx->b;
    /* LD (BC),A */
    /* 04:5d89 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,SP+0 */
    /* 04:5d8a */     gb_ld_hl_sp_n(ctx, 0);
    /* LD H,D */
    /* 04:5d8c */     ctx->h = ctx->d;
    /* LD (BC),A */
    /* 04:5d8d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,SP+8 */
    /* 04:5d8e */     gb_ld_hl_sp_n(ctx, 8);
    /* LD H,D */
    /* 04:5d90 */     ctx->h = ctx->d;
    /* LD (HL+),A */
    /* 04:5d91 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:5d91 */     ctx->hl++;
    /* LD HL,SP+16 */
    /* 04:5d92 */     gb_ld_hl_sp_n(ctx, 16);
    /* LD H,B */
    /* 04:5d94 */     ctx->h = ctx->b;
    /* LD (HL+),A */
    /* 04:5d95 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:5d95 */     ctx->hl++;
    /* LD ($6af8),SP */
    /* 04:5d96 */     gb_write16(ctx, 0x6af8, ctx->sp);
    /* LD (HL+),A */
    /* 04:5d99 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:5d99 */     ctx->hl++;
    /* LD ($6e00),SP */
    /* 04:5d9a */     gb_write16(ctx, 0x6e00, ctx->sp);
    /* LD (HL+),A */
    /* 04:5d9d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:5d9d */     ctx->hl++;
    /* LD ($6c08),SP */
    /* 04:5d9e */     gb_write16(ctx, 0x6c08, ctx->sp);
    /* LD (HL+),A */
    /* 04:5da1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:5da1 */     ctx->hl++;
    /* LD ($6410),SP */
    /* 04:5da2 */     gb_write16(ctx, 0x6410, ctx->sp);
    /* LD (HL+),A */
    /* 04:5da5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:5da5 */     ctx->hl++;
    /* CALL $7f9c */
    /* 04:5da6 */     gb_push16(ctx, 0x5da9);
    ctx->pc = 0x7f9c;
    gb_tick(ctx, 424);
    if (ctx->stopped) return;
    return;
loc_5da9:
    /* LDH A,($FF00+$ed) */
    /* 04:5da9 */     ctx->a = gb_read8(ctx, 0xffed);
    /* PUSH AF */
    /* 04:5dab */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* RLA */
    /* 04:5dac */     gb_rla(ctx);
    /* AND $40 */
    /* 04:5dad */     gb_and8(ctx, 0x40);
    /* LDH ($FF00+$d7),A */
    /* 04:5daf */     gb_write8(ctx, 0xffd7, ctx->a);
    /* POP AF */
    /* 04:5db1 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* AND $0f */
    /* 04:5db2 */     gb_and8(ctx, 0x0f);
    /* LDH ($FF00+$ed),A */
    /* 04:5db4 */     gb_write8(ctx, 0xffed, ctx->a);
    /* LD HL,$c3b0 */
    /* 04:5db6 */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 04:5db9 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:5dba */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RLA */
    /* 04:5dbb */     gb_rla(ctx);
    /* RLA */
    /* 04:5dbc */     gb_rla(ctx);
    /* RLA */
    /* 04:5dbd */     gb_rla(ctx);
    /* RLA */
    /* 04:5dbe */     gb_rla(ctx);
    /* RLA */
    /* 04:5dbf */     gb_rla(ctx);
    /* AND $e0 */
    /* 04:5dc0 */     gb_and8(ctx, 0xe0);
    /* LD HL,$ffd7 */
    /* 04:5dc2 */     ctx->hl = 0xffd7;
    /* ADD A,(HL) */
    /* 04:5dc5 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD E,A */
    /* 04:5dc6 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:5dc7 */     ctx->d = ctx->b;
    /* LD HL,$5d26 */
    /* 04:5dc8 */     ctx->hl = 0x5d26;
    /* ADD HL,DE */
    /* 04:5dcb */     gb_add16(ctx, ctx->de);
    /* LD C,$08 */
    /* 04:5dcc */     ctx->c = 0x08;
    /* JP $3cdd */
    /* 04:5dce */     gb_tick(ctx, 16);
    ctx->pc = 0x3cdd; return;
}

/* Function at 04:5dd3 */
void func_04_5dd3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5dd3: goto loc_5dd3;
        case 0x5de6: goto loc_5de6;
        case 0x5de8: goto loc_5de8;
        case 0x5df7: goto loc_5df7;
        case 0x5e07: goto loc_5e07;
        case 0x5e09: goto loc_5e09;
        case 0x5e17: goto loc_5e17;
        case 0x5e1a: goto loc_5e1a;
        case 0x5e1c: goto loc_5e1c;
        case 0x5e22: goto loc_5e22;
        case 0x5e25: goto loc_5e25;
        case 0x5e28: goto loc_5e28;
        case 0x5e2b: goto loc_5e2b;
        case 0x5e34: goto loc_5e34;
        case 0x5e3f: goto loc_5e3f;
        case 0x5e42: goto loc_5e42;
        case 0x5e46: goto loc_5e46;
        case 0x5e49: goto loc_5e49;
        case 0x5e4a: goto loc_5e4a;
        case 0x5e4c: goto loc_5e4c;
        case 0x5e4f: goto loc_5e4f;
        case 0x5e55: goto loc_5e55;
        case 0x5e58: goto loc_5e58;
        case 0x5e5e: goto loc_5e5e;
        case 0x5e66: goto loc_5e66;
        case 0x5e69: goto loc_5e69;
        case 0x5e6e: goto loc_5e6e;
        case 0x5e72: goto loc_5e72;
        default: break;
    }

loc_5dd3:
    /* LD (HL),D */
    /* 04:5dd3 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD BC,$2172 */
    /* 04:5dd4 */     ctx->bc = 0x2172;
    /* LD (HL),B */
    /* 04:5dd7 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$0174 */
    /* 04:5dd8 */     ctx->hl = 0x0174;
    /* LD (HL),H */
    /* 04:5ddb */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD HL,$0000 */
    /* 04:5ddc */     ctx->hl = 0x0000;
    /* NOP */
    /* 04:5ddf */     /* NOP */
    /* NOP */
    /* 04:5de0 */     /* NOP */
    /* LD A,D */
    /* 04:5de1 */     ctx->a = ctx->d;
    /* LD BC,$217a */
    /* 04:5de2 */     ctx->bc = 0x217a;
    /* RST $38 */
    /* 04:5de5 */     gb_push16(ctx, 0x5de6);
    ctx->pc = 0x38;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5de6:
    /* NOP */
    /* 04:5de6 */     /* NOP */
    /* RST $38 */
    /* 04:5de7 */     gb_push16(ctx, 0x5de8);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5de8:
    /* NOP */
    /* 04:5de8 */     /* NOP */
    /* HALT */
    /* 04:5de9 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x5dea;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x5dea;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD BC,$0178 */
    /* 04:5dea */     ctx->bc = 0x0178;
    /* LD A,B */
    /* 04:5ded */     ctx->a = ctx->b;
    /* LD HL,$2176 */
    /* 04:5dee */     ctx->hl = 0x2176;
    /* LDH A,($FF00+$f1) */
    /* 04:5df1 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* CP $03 */
    /* 04:5df3 */     gb_cp8(ctx, 0x03);
    /* JR NZ,37 */
    /* 04:5df5 */     if (!ctx->f_z) {
        ctx->pc = 0x5e1c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5df7;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_5df7:
    /* LDH A,($FF00+$ee) */
    /* 04:5df7 */     ctx->a = gb_read8(ctx, 0xffee);
    /* SUB $08 */
    /* 04:5df9 */     gb_sub8(ctx, 0x08);
    /* LDH ($FF00+$ee),A */
    /* 04:5dfb */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD A,$06 */
    /* 04:5dfd */     ctx->a = 0x06;
    /* LDH ($FF00+$f1),A */
    /* 04:5dff */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$5dd1 */
    /* 04:5e01 */     ctx->de = 0x5dd1;
    /* CALL $3bb7 */
    /* 04:5e04 */     gb_push16(ctx, 0x5e07);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    return;
loc_5e07:
    /* LDH A,($FF00+$ee) */
    /* 04:5e07 */     ctx->a = gb_read8(ctx, 0xffee);
    ctx->pc = 0x5e09;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5e09:
    /* ADD A,$10 */
    /* 04:5e09 */     gb_add8(ctx, 0x10);
    /* LDH ($FF00+$ee),A */
    /* 04:5e0b */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD A,$07 */
    /* 04:5e0d */     ctx->a = 0x07;
    /* LDH ($FF00+$f1),A */
    /* 04:5e0f */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$5dd1 */
    /* 04:5e11 */     ctx->de = 0x5dd1;
    /* CALL $3bb7 */
    /* 04:5e14 */     gb_push16(ctx, 0x5e17);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_5e17:
    /* CALL $3d81 */
    /* 04:5e17 */     gb_push16(ctx, 0x5e1a);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e1a:
    /* JR 6 */
    /* 04:5e1a */     gb_tick(ctx, 12);
    ctx->pc = 0x5e22; return;
loc_5e1c:
    /* LD DE,$5dd1 */
    /* 04:5e1c */     ctx->de = 0x5dd1;
    /* CALL $3bb7 */
    /* 04:5e1f */     gb_push16(ctx, 0x5e22);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5e22:
    /* CALL $7faf */
    /* 04:5e22 */     gb_push16(ctx, 0x5e25);
    ctx->pc = 0x7faf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e25:
    /* CALL $6d80 */
    /* 04:5e25 */     gb_push16(ctx, 0x5e28);
    ctx->pc = 0x6d80;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e28:
    /* LDH A,($FF00+$f0) */
    /* 04:5e28 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 04:5e2a */     gb_push16(ctx, 0x5e2b);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e2b:
    /* LD SP,$765e */
    /* 04:5e2b */     ctx->sp = 0x765e;
    /* LD E,(HL) */
    /* 04:5e2e */     ctx->e = gb_read8(ctx, ctx->hl);
    /* OR (HL) */
    /* 04:5e2f */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD E,(HL) */
    /* 04:5e30 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* CALL $3b30 */
    /* 04:5e31 */     gb_push16(ctx, 0x5e34);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_5e34:
    /* LDH A,($FF00+$e7) */
    /* 04:5e34 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 04:5e36 */     gb_rra(ctx);
    /* RRA */
    /* 04:5e37 */     gb_rra(ctx);
    /* RRA */
    /* 04:5e38 */     gb_rra(ctx);
    /* RRA */
    /* 04:5e39 */     gb_rra(ctx);
    /* AND $01 */
    /* 04:5e3a */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 04:5e3c */     gb_push16(ctx, 0x5e3f);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_5e3f:
    /* CALL $0c01 */
    /* 04:5e3f */     gb_push16(ctx, 0x5e42);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e42:
    /* CP $18 */
    /* 04:5e42 */     gb_cp8(ctx, 0x18);
    /* JR NZ,4 */
    /* 04:5e44 */     if (!ctx->f_z) {
        ctx->pc = 0x5e4a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e46;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5e46:
    /* CALL $5ec6 */
    /* 04:5e46 */     gb_push16(ctx, 0x5e49);
    ctx->pc = 0x5ec6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e49:
    /* AND A */
    /* 04:5e49 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x5e4a;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5e4a:
    /* JR NC,38 */
    /* 04:5e4a */     if (!ctx->f_c) {
        ctx->pc = 0x5e72;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5e4c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5e4c:
    /* CALL $6e35 */
    /* 04:5e4c */     gb_push16(ctx, 0x5e4f);
    ctx->pc = 0x6e35;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e4f:
    /* ADD A,$20 */
    /* 04:5e4f */     gb_add8(ctx, 0x20);
    /* CP $40 */
    /* 04:5e51 */     gb_cp8(ctx, 0x40);
    /* JR NC,29 */
    /* 04:5e53 */     if (!ctx->f_c) {
        ctx->pc = 0x5e72;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5e55;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5e55:
    /* CALL $6e45 */
    /* 04:5e55 */     gb_push16(ctx, 0x5e58);
    ctx->pc = 0x6e45;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e58:
    /* ADD A,$20 */
    /* 04:5e58 */     gb_add8(ctx, 0x20);
    /* CP $40 */
    /* 04:5e5a */     gb_cp8(ctx, 0x40);
    /* JR NC,20 */
    /* 04:5e5c */     if (!ctx->f_c) {
        ctx->pc = 0x5e72;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5e5e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5e5e:
    /* LD HL,$c420 */
    /* 04:5e5e */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 04:5e61 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:5e62 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:5e63 */     gb_and8(ctx, ctx->a);
    /* JR NZ,12 */
    /* 04:5e64 */     if (!ctx->f_z) {
        ctx->pc = 0x5e72;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e66;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5e66:
    /* CALL $0c01 */
    /* 04:5e66 */     gb_push16(ctx, 0x5e69);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e69:
    /* LD (HL),$20 */
    /* 04:5e69 */     gb_write8(ctx, ctx->hl, 0x20);
    /* CALL $3b09 */
    /* 04:5e6b */     gb_push16(ctx, 0x5e6e);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5e6e:
    /* LD A,$3c */
    /* 04:5e6e */     ctx->a = 0x3c;
    /* LDH ($FF00+$f2),A */
    /* 04:5e70 */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x5e72;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5e72:
    /* RET */
    /* 04:5e72 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 04:5e73 */
void func_04_5e73(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5e73: goto loc_5e73;
        case 0x5e79: goto loc_5e79;
        case 0x5e7e: goto loc_5e7e;
        case 0x5e81: goto loc_5e81;
        case 0x5e86: goto loc_5e86;
        case 0x5e8b: goto loc_5e8b;
        case 0x5ea4: goto loc_5ea4;
        default: break;
    }

loc_5e73:
    /* INC B */
    /* 04:5e73 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 04:5e74 */     ctx->bc++;
    /* LD (BC),A */
    /* 04:5e75 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* CALL $0c01 */
    /* 04:5e76 */     gb_push16(ctx, 0x5e79);
    ctx->pc = 0xc01;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_5e79:
    /* CP $18 */
    /* 04:5e79 */     gb_cp8(ctx, 0x18);
    /* JP NC,$3b30 */
    /* 04:5e7b */     if (!ctx->f_c) {
        ctx->pc = 0x3b30;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5e7e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5e7e:
    /* AND A */
    /* 04:5e7e */     gb_and8(ctx, ctx->a);
    /* JR NZ,35 */
    /* 04:5e7f */     if (!ctx->f_z) {
        ctx->pc = 0x5ea4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e81;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5e81:
    /* LD (HL),$40 */
    /* 04:5e81 */     gb_write8(ctx, ctx->hl, 0x40);
    /* CALL $3b09 */
    /* 04:5e83 */     gb_push16(ctx, 0x5e86);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5e86:
    /* LD A,$ff */
    /* 04:5e86 */     ctx->a = 0xff;
    /* CALL $3b03 */
    /* 04:5e88 */     gb_push16(ctx, 0x5e8b);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5e8b:
    /* LD HL,$c210 */
    /* 04:5e8b */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 04:5e8e */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:5e8f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $48 */
    /* 04:5e90 */     gb_sub8(ctx, 0x48);
    /* LD E,A */
    /* 04:5e92 */     ctx->e = ctx->a;
    /* LD A,$48 */
    /* 04:5e93 */     ctx->a = 0x48;
    /* SUB E */
    /* 04:5e95 */     gb_sub8(ctx, ctx->e);
    /* LD (HL),A */
    /* 04:5e96 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c200 */
    /* 04:5e97 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 04:5e9a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:5e9b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $50 */
    /* 04:5e9c */     gb_sub8(ctx, 0x50);
    /* LD E,A */
    /* 04:5e9e */     ctx->e = ctx->a;
    /* LD A,$50 */
    /* 04:5e9f */     ctx->a = 0x50;
    /* SUB E */
    /* 04:5ea1 */     gb_sub8(ctx, ctx->e);
    /* LD (HL),A */
    /* 04:5ea2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 04:5ea3 */     gb_ret(ctx);
    gb_tick(ctx, 136);
    return;
loc_5ea4:
    /* RRA */
    /* 04:5ea4 */     gb_rra(ctx);
    /* RRA */
    /* 04:5ea5 */     gb_rra(ctx);
    /* RRA */
    /* 04:5ea6 */     gb_rra(ctx);
    /* AND $03 */
    /* 04:5ea7 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 04:5ea9 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:5eaa */     ctx->d = ctx->b;
    /* LD HL,$5e73 */
    /* 04:5eab */     ctx->hl = 0x5e73;
    /* ADD HL,DE */
    /* 04:5eae */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:5eaf */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JP $3b03 */
    /* 04:5eb0 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 04:5eb3 */
void func_04_5eb3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5eb3: goto loc_5eb3;
        case 0x5eb9: goto loc_5eb9;
        case 0x5ebc: goto loc_5ebc;
        case 0x5ebf: goto loc_5ebf;
        case 0x5ec4: goto loc_5ec4;
        case 0x5ee5: goto loc_5ee5;
        default: break;
    }

loc_5eb3:
    /* LD (BC),A */
    /* 04:5eb3 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 04:5eb4 */     ctx->bc++;
    /* INC B */
    /* 04:5eb5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* CALL $0c01 */
    /* 04:5eb6 */     gb_push16(ctx, 0x5eb9);
    ctx->pc = 0xc01;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_5eb9:
    /* CP $18 */
    /* 04:5eb9 */     gb_cp8(ctx, 0x18);
    /* RET NC */
    /* 04:5ebb */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5ebc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5ebc:
    /* AND A */
    /* 04:5ebc */     gb_and8(ctx, ctx->a);
    /* JR NZ,38 */
    /* 04:5ebd */     if (!ctx->f_z) {
        ctx->pc = 0x5ee5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5ebf;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5ebf:
    /* LD (HL),$30 */
    /* 04:5ebf */     gb_write8(ctx, ctx->hl, 0x30);
    /* CALL $3b09 */
    /* 04:5ec1 */     gb_push16(ctx, 0x5ec4);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5ec4:
    /* LD (HL),B */
    /* 04:5ec4 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 04:5ec5 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_5ee5:
    /* RRA */
    /* 04:5ee5 */     gb_rra(ctx);
    /* RRA */
    /* 04:5ee6 */     gb_rra(ctx);
    /* RRA */
    /* 04:5ee7 */     gb_rra(ctx);
    /* AND $03 */
    /* 04:5ee8 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 04:5eea */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:5eeb */     ctx->d = ctx->b;
    /* LD HL,$5eb3 */
    /* 04:5eec */     ctx->hl = 0x5eb3;
    /* ADD HL,DE */
    /* 04:5eef */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:5ef0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JP $3b03 */
    /* 04:5ef1 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 04:5ec6 */
void func_04_5ec6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5ec6: goto loc_5ec6;
        case 0x5ecb: goto loc_5ecb;
        case 0x5ecd: goto loc_5ecd;
        case 0x5ee3: goto loc_5ee3;
        case 0x5ee4: goto loc_5ee4;
        default: break;
    }

loc_5ec6:
    /* LD A,$58 */
    /* 04:5ec6 */     ctx->a = 0x58;
    /* CALL $3b7d */
    /* 04:5ec8 */     gb_push16(ctx, 0x5ecb);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5ecb:
    /* JR C,23 */
    /* 04:5ecb */     if (ctx->f_c) {
        ctx->pc = 0x5ee4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5ecd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5ecd:
    /* LD HL,$c200 */
    /* 04:5ecd */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 04:5ed0 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$d7) */
    /* 04:5ed1 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD (HL),A */
    /* 04:5ed3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c210 */
    /* 04:5ed4 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 04:5ed7 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$d8) */
    /* 04:5ed8 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD (HL),A */
    /* 04:5eda */     gb_write8(ctx, ctx->hl, ctx->a);
    /* PUSH BC */
    /* 04:5edb */     gb_push16(ctx, ctx->bc);
    /* LD C,E */
    /* 04:5edc */     ctx->c = ctx->e;
    /* LD B,D */
    /* 04:5edd */     ctx->b = ctx->d;
    /* LD A,$18 */
    /* 04:5ede */     ctx->a = 0x18;
    /* CALL $3ba1 */
    /* 04:5ee0 */     gb_push16(ctx, 0x5ee3);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
    return;
loc_5ee3:
    /* POP BC */
    /* 04:5ee3 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x5ee4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5ee4:
    /* RET */
    /* 04:5ee4 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 04:5efc */
void func_04_5efc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5efc: goto loc_5efc;
        case 0x5f02: goto loc_5f02;
        case 0x5f05: goto loc_5f05;
        case 0x5f0f: goto loc_5f0f;
        case 0x5f12: goto loc_5f12;
        case 0x5f15: goto loc_5f15;
        case 0x5f18: goto loc_5f18;
        case 0x5f1b: goto loc_5f1b;
        case 0x5f22: goto loc_5f22;
        case 0x5f25: goto loc_5f25;
        case 0x6c20: goto loc_6c20;
        default: break;
    }

loc_5efc:
    /* LD DE,$5ef4 */
    /* 04:5efc */     ctx->de = 0x5ef4;
    /* CALL $3bb7 */
    /* 04:5eff */     gb_push16(ctx, 0x5f02);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5f02:
    /* CALL $7faf */
    /* 04:5f02 */     gb_push16(ctx, 0x5f05);
    ctx->pc = 0x7faf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5f05:
    /* LDH A,($FF00+$e7) */
    /* 04:5f05 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 04:5f07 */     gb_rra(ctx);
    /* RRA */
    /* 04:5f08 */     gb_rra(ctx);
    /* RRA */
    /* 04:5f09 */     gb_rra(ctx);
    /* AND $01 */
    /* 04:5f0a */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 04:5f0c */     gb_push16(ctx, 0x5f0f);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_5f0f:
    /* CALL $6dca */
    /* 04:5f0f */     gb_push16(ctx, 0x5f12);
    ctx->pc = 0x6dca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5f12:
    /* CALL $3b25 */
    /* 04:5f12 */     gb_push16(ctx, 0x5f15);
    ctx->pc = 0x3b25;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5f15:
    /* CALL $3b46 */
    /* 04:5f15 */     gb_push16(ctx, 0x5f18);
    ctx->pc = 0x3b46;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5f18:
    /* CALL $3b67 */
    /* 04:5f18 */     gb_push16(ctx, 0x5f1b);
    ctx->pc = 0x3b67;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5f1b:
    /* LD HL,$c2a0 */
    /* 04:5f1b */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 04:5f1e */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:5f1f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:5f20 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 04:5f21 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5f22;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5f22:
    /* CALL $6d7a */
    /* 04:5f22 */     gb_push16(ctx, 0x5f25);
    ctx->pc = 0x6d7a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5f25:
    /* JP $6c20 */
    /* 04:5f25 */     gb_tick(ctx, 16);
    ctx->pc = 0x6c20; return;
loc_6c20:
    /* LDH A,($FF00+$ee) */
    /* 04:6c20 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$d7),A */
    /* 04:6c22 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 04:6c24 */     ctx->a = gb_read8(ctx, 0xffec);
    /* LDH ($FF00+$d8),A */
    /* 04:6c26 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$05 */
    /* 04:6c28 */     ctx->a = 0x05;
    /* JP $0cc3 */
    /* 04:6c2a */     gb_tick(ctx, 16);
    ctx->pc = 0x0cc3; return;
}

/* Function at 04:5f4d */
void func_04_5f4d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5f4d: goto loc_5f4d;
        case 0x5f61: goto loc_5f61;
        case 0x5f64: goto loc_5f64;
        case 0x5f70: goto loc_5f70;
        case 0x5f73: goto loc_5f73;
        case 0x5f76: goto loc_5f76;
        case 0x5f84: goto loc_5f84;
        case 0x5f87: goto loc_5f87;
        case 0x5f91: goto loc_5f91;
        case 0x5f96: goto loc_5f96;
        case 0x5f9c: goto loc_5f9c;
        case 0x5fb2: goto loc_5fb2;
        case 0x5fbf: goto loc_5fbf;
        case 0x5fc2: goto loc_5fc2;
        case 0x5fc7: goto loc_5fc7;
        case 0x5fcc: goto loc_5fcc;
        case 0x5fcf: goto loc_5fcf;
        case 0x5fd2: goto loc_5fd2;
        case 0x5fd3: goto loc_5fd3;
        case 0x5fd5: goto loc_5fd5;
        case 0x5fde: goto loc_5fde;
        case 0x5fe1: goto loc_5fe1;
        case 0x5fe2: goto loc_5fe2;
        case 0x5fec: goto loc_5fec;
        case 0x6044: goto loc_6044;
        case 0x6046: goto loc_6046;
        case 0x6049: goto loc_6049;
        case 0x60a4: goto loc_60a4;
        case 0x60af: goto loc_60af;
        case 0x60b0: goto loc_60b0;
        case 0x67fb: goto loc_67fb;
        case 0x67fe: goto loc_67fe;
        default: break;
    }

loc_5f4d:
    /* LD HL,SP+122 */
    /* 04:5f4d */     gb_ld_hl_sp_n(ctx, 122);
    /* LD BC,$0000 */
    /* 04:5f4f */     ctx->bc = 0x0000;
    /* LD (HL),H */
    /* 04:5f52 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD BC,$0800 */
    /* 04:5f53 */     ctx->bc = 0x0800;
    /* HALT */
    /* 04:5f56 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x5f57;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x5f57;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD BC,$169a */
    /* 04:5f57 */     ctx->bc = 0x169a;
    /* SBC A,H */
    /* 04:5f5a */     gb_sbc8(ctx, ctx->h);
    /* LD D,$21 */
    /* 04:5f5b */     ctx->d = 0x21;
    /* LD B,B */
    /* 04:5f5d */     ctx->b = ctx->b;
    /* CALL NZ,$7e09 */
    /* 04:5f5e */     if (!ctx->f_z) {
        gb_push16(ctx, 0x5f61);
        ctx->pc = 0x7e09;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5f61;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_5f61:
    /* AND A */
    /* 04:5f61 */     gb_and8(ctx, ctx->a);
    /* JR Z,50 */
    /* 04:5f62 */     if (ctx->f_z) {
        ctx->pc = 0x5f96;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5f64;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5f64:
    /* LDH A,($FF00+$ec) */
    /* 04:5f64 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,$04 */
    /* 04:5f66 */     gb_add8(ctx, 0x04);
    /* LDH ($FF00+$ec),A */
    /* 04:5f68 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD DE,$5f58 */
    /* 04:5f6a */     ctx->de = 0x5f58;
    /* CALL $3bb7 */
    /* 04:5f6d */     gb_push16(ctx, 0x5f70);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_5f70:
    /* CALL $6dca */
    /* 04:5f70 */     gb_push16(ctx, 0x5f73);
    ctx->pc = 0x6dca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5f73:
    /* CALL $6e03 */
    /* 04:5f73 */     gb_push16(ctx, 0x5f76);
    ctx->pc = 0x6e03;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5f76:
    /* LD HL,$c320 */
    /* 04:5f76 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 04:5f79 */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 04:5f7a */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 04:5f7b */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 04:5f7e */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:5f7f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 04:5f80 */     gb_and8(ctx, 0x80);
    /* JR Z,13 */
    /* 04:5f82 */     if (ctx->f_z) {
        ctx->pc = 0x5f91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5f84;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_5f84:
    /* CALL $6d7a */
    /* 04:5f84 */     gb_push16(ctx, 0x5f87);
    ctx->pc = 0x6d7a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5f87:
    /* XOR A */
    /* 04:5f87 */     gb_xor8(ctx, ctx->a);
    /* LD ($db7f),A */
    /* 04:5f88 */     gb_write8(ctx, 0xdb7f, ctx->a);
    /* LD ($c167),A */
    /* 04:5f8b */     gb_write8(ctx, 0xc167, ctx->a);
    /* JP $0c08 */
    /* 04:5f8e */     gb_tick(ctx, 16);
    ctx->pc = 0x0c08; return;
loc_5f91:
    /* LD A,$02 */
    /* 04:5f91 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 04:5f93 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* RET */
    /* 04:5f95 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_5f96:
    /* LDH A,($FF00+$f9) */
    /* 04:5f96 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 04:5f98 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$60a4 */
    /* 04:5f99 */     if (!ctx->f_z) {
        ctx->pc = 0x60a4;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5f9c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5f9c:
    /* LD HL,$c340 */
    /* 04:5f9c */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 04:5f9f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$84 */
    /* 04:5fa0 */     gb_write8(ctx, ctx->hl, 0x84);
    /* LD HL,$c390 */
    /* 04:5fa2 */     ctx->hl = 0xc390;
    /* ADD HL,BC */
    /* 04:5fa5 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:5fa6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$e8),A */
    /* 04:5fa7 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LD A,($c19f) */
    /* 04:5fa9 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 04:5fac */     gb_and8(ctx, ctx->a);
    /* LD HL,$5f48 */
    /* 04:5fad */     ctx->hl = 0x5f48;
    /* JR NZ,16 */
    /* 04:5fb0 */     if (!ctx->f_z) {
        ctx->pc = 0x5fc2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5fb2;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_5fb2:
    /* LD HL,$c3d0 */
    /* 04:5fb2 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 04:5fb5 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:5fb6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC (HL) */
    /* 04:5fb7 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$5f28 */
    /* 04:5fb8 */     ctx->hl = 0x5f28;
    /* AND $30 */
    /* 04:5fbb */     gb_and8(ctx, 0x30);
    /* JR Z,3 */
    /* 04:5fbd */     if (ctx->f_z) {
        ctx->pc = 0x5fc2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5fbf;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_5fbf:
    /* LD HL,$5f38 */
    /* 04:5fbf */     ctx->hl = 0x5f38;
    ctx->pc = 0x5fc2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5fc2:
    /* LD C,$04 */
    /* 04:5fc2 */     ctx->c = 0x04;
    /* CALL $3cdd */
    /* 04:5fc4 */     gb_push16(ctx, 0x5fc7);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5fc7:
    /* LD A,$04 */
    /* 04:5fc7 */     ctx->a = 0x04;
    /* CALL $3d97 */
    /* 04:5fc9 */     gb_push16(ctx, 0x5fcc);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5fcc:
    /* CALL $7bef */
    /* 04:5fcc */     gb_push16(ctx, 0x5fcf);
    ctx->pc = 0x7bef;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5fcf:
    /* LDH A,($FF00+$f0) */
    /* 04:5fcf */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 04:5fd1 */     gb_push16(ctx, 0x5fd2);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5fd2:
    /* RET C */
    /* 04:5fd2 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x5fd3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5fd3:
    /* LD E,A */
    /* 04:5fd3 */     ctx->e = ctx->a;
    /* RST $28 */
    /* 04:5fd4 */     gb_push16(ctx, 0x5fd5);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5fd5:
    /* LD E,A */
    /* 04:5fd5 */     ctx->e = ctx->a;
    /* LD B,C */
    /* 04:5fd6 */     ctx->b = ctx->c;
    /* LD H,B */
    /* 04:5fd7 */     ctx->h = ctx->b;
    /* LD A,($db95) */
    /* 04:5fd8 */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $0b */
    /* 04:5fdb */     gb_cp8(ctx, 0x0b);
    /* RET NZ */
    /* 04:5fdd */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5fde;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5fde:
    /* CALL $7c57 */
    /* 04:5fde */     gb_push16(ctx, 0x5fe1);
    ctx->pc = 0x7c57;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5fe1:
    /* RET NC */
    /* 04:5fe1 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5fe2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5fe2:
    /* LD A,$02 */
    /* 04:5fe2 */     ctx->a = 0x02;
    /* LD ($c167),A */
    /* 04:5fe4 */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD A,$45 */
    /* 04:5fe7 */     ctx->a = 0x45;
    /* CALL $237c */
    /* 04:5fe9 */     gb_push16(ctx, 0x5fec);
    ctx->pc = 0x237c;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_5fec:
    /* JP $3b09 */
    /* 04:5fec */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_6044:
    /* AND A */
    /* 04:6044 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 04:6045 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6046;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6046:
    /* CALL $3e7a */
    /* 04:6046 */     gb_push16(ctx, 0x6049);
    ctx->pc = 0x3e7a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6049:
    /* JP $67fb */
    /* 04:6049 */     gb_tick(ctx, 16);
    ctx->pc = 0x67fb; return;
loc_60a4:
    /* LD A,$01 */
    /* 04:60a4 */     ctx->a = 0x01;
    /* LD ($c167),A */
    /* 04:60a6 */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD HL,$c2b0 */
    /* 04:60a9 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 04:60ac */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:60ad */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $00 */
    /* 04:60ae */     gb_push16(ctx, 0x60af);
    ctx->pc = 0x00;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_60af:
    /* RET NC */
    /* 04:60af */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x60b0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_60b0:
    /* LD H,B */
    /* 04:60b0 */     ctx->h = ctx->b;
    /* ADD A,C */
    /* 04:60b1 */     gb_add8(ctx, ctx->c);
    /* LD H,D */
    /* 04:60b2 */     ctx->h = ctx->d;
    /* LD A,(HL-) */
    /* 04:60b3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 04:60b3 */     ctx->hl--;
    /* LD H,H */
    /* 04:60b4 */     ctx->h = ctx->h;
    /* LD HL,$1867 */
    /* 04:60b5 */     ctx->hl = 0x1867;
    /* LD E,B */
    /* 04:60b8 */     ctx->e = ctx->b;
    /* LD H,B */
    /* 04:60b9 */     ctx->h = ctx->b;
    /* JR -120 */
    /* 04:60ba */     gb_tick(ctx, 12);
    ctx->pc = 0x6044; return;
loc_67fb:
    /* CALL $0c7f */
    /* 04:67fb */     gb_push16(ctx, 0x67fe);
    ctx->pc = 0xc7f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_67fe:
    /* LDH A,($FF00+$98) */
    /* 04:67fe */     ctx->a = gb_read8(ctx, 0xff98);
    /* SWAP r */
    /* 04:6800 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 04:6802 */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 04:6804 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$99) */
    /* 04:6805 */     ctx->a = gb_read8(ctx, 0xff99);
    /* SUB $08 */
    /* 04:6807 */     gb_sub8(ctx, 0x08);
    /* AND $f0 */
    /* 04:6809 */     gb_and8(ctx, 0xf0);
    /* OR E */
    /* 04:680b */     gb_or8(ctx, ctx->e);
    /* LD ($d416),A */
    /* 04:680c */     gb_write8(ctx, 0xd416, ctx->a);
    /* XOR A */
    /* 04:680f */     gb_xor8(ctx, ctx->a);
    /* LD ($c167),A */
    /* 04:6810 */     gb_write8(ctx, 0xc167, ctx->a);
    /* RET */
    /* 04:6813 */     gb_ret(ctx);
    gb_tick(ctx, 116);
    return;
}

/* Function at 04:5fef */
void func_04_5fef(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5fef: goto loc_5fef;
        case 0x5ff4: goto loc_5ff4;
        case 0x5ff7: goto loc_5ff7;
        case 0x5ffd: goto loc_5ffd;
        case 0x6007: goto loc_6007;
        case 0x6019: goto loc_6019;
        case 0x601d: goto loc_601d;
        case 0x6023: goto loc_6023;
        case 0x602d: goto loc_602d;
        case 0x6037: goto loc_6037;
        default: break;
    }

loc_5fef:
    /* LD A,($c19f) */
    /* 04:5fef */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 04:5ff2 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 04:5ff3 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5ff4;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5ff4:
    /* CALL $3b09 */
    /* 04:5ff4 */     gb_push16(ctx, 0x5ff7);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5ff7:
    /* LD A,($c177) */
    /* 04:5ff7 */     ctx->a = gb_read8(ctx, 0xc177);
    /* AND A */
    /* 04:5ffa */     gb_and8(ctx, ctx->a);
    /* JR Z,10 */
    /* 04:5ffb */     if (ctx->f_z) {
        ctx->pc = 0x6007;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5ffd;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5ffd:
    /* LD (HL),B */
    /* 04:5ffd */     gb_write8(ctx, ctx->hl, ctx->b);
    /* XOR A */
    /* 04:5ffe */     gb_xor8(ctx, ctx->a);
    /* LD ($c167),A */
    /* 04:5fff */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD A,$46 */
    /* 04:6002 */     ctx->a = 0x46;
    /* JP $237c */
    /* 04:6004 */     gb_tick(ctx, 16);
    ctx->pc = 0x237c; return;
loc_6007:
    /* PUSH HL */
    /* 04:6007 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 04:6008 */     gb_push16(ctx, ctx->de);
    /* LD A,($db90) */
    /* 04:6009 */     ctx->a = gb_read8(ctx, 0xdb90);
    /* LD E,A */
    /* 04:600c */     ctx->e = ctx->a;
    /* LD A,($db8f) */
    /* 04:600d */     ctx->a = gb_read8(ctx, 0xdb8f);
    /* LD D,A */
    /* 04:6010 */     ctx->d = ctx->a;
    /* LD A,($db5e) */
    /* 04:6011 */     ctx->a = gb_read8(ctx, 0xdb5e);
    /* LD L,A */
    /* 04:6014 */     ctx->l = ctx->a;
    /* LD A,($db5d) */
    /* 04:6015 */     ctx->a = gb_read8(ctx, 0xdb5d);
    /* LD H,A */
    /* 04:6018 */     ctx->h = ctx->a;
    ctx->pc = 0x6019;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_6019:
    /* LD A,E */
    /* 04:6019 */     ctx->a = ctx->e;
    /* OR D */
    /* 04:601a */     gb_or8(ctx, ctx->d);
    /* JR Z,6 */
    /* 04:601b */     if (ctx->f_z) {
        ctx->pc = 0x6023;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x601d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_601d:
    /* DAA */
    /* 04:601d */     gb_daa(ctx);
    /* INC HL */
    /* 04:601e */     ctx->hl++;
    /* DAA */
    /* 04:601f */     gb_daa(ctx);
    /* DEC DE */
    /* 04:6020 */     ctx->de--;
    /* JR -10 */
    /* 04:6021 */     gb_tick(ctx, 12);
    ctx->pc = 0x6019; return;
loc_6023:
    /* LD A,L */
    /* 04:6023 */     ctx->a = ctx->l;
    /* SUB $10 */
    /* 04:6024 */     gb_sub8(ctx, 0x10);
    /* LD A,H */
    /* 04:6026 */     ctx->a = ctx->h;
    /* SBC A,$00 */
    /* 04:6027 */     gb_sbc8(ctx, 0x00);
    /* POP DE */
    /* 04:6029 */     ctx->de = gb_pop16(ctx);
    /* POP HL */
    /* 04:602a */     ctx->hl = gb_pop16(ctx);
    /* JR C,10 */
    /* 04:602b */     if (ctx->f_c) {
        ctx->pc = 0x6037;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x602d;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_602d:
    /* LD A,$0a */
    /* 04:602d */     ctx->a = 0x0a;
    /* LD ($db92),A */
    /* 04:602f */     gb_write8(ctx, 0xdb92, ctx->a);
    /* LD A,$47 */
    /* 04:6032 */     ctx->a = 0x47;
    /* JP $237c */
    /* 04:6034 */     gb_tick(ctx, 16);
    ctx->pc = 0x237c; return;
loc_6037:
    /* LD (HL),B */
    /* 04:6037 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* XOR A */
    /* 04:6038 */     gb_xor8(ctx, ctx->a);
    /* LD ($c167),A */
    /* 04:6039 */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD A,$4e */
    /* 04:603c */     ctx->a = 0x4e;
    /* JP $237c */
    /* 04:603e */     gb_tick(ctx, 16);
    ctx->pc = 0x237c; return;
}

/* Function at 04:6041 */
void func_04_6041(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6041: goto loc_6041;
        case 0x6044: goto loc_6044;
        case 0x6046: goto loc_6046;
        case 0x6049: goto loc_6049;
        case 0x67fb: goto loc_67fb;
        case 0x67fe: goto loc_67fe;
        default: break;
    }

loc_6041:
    /* LD A,($c19f) */
    /* 04:6041 */     ctx->a = gb_read8(ctx, 0xc19f);
    ctx->pc = 0x6044;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6044:
    /* AND A */
    /* 04:6044 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 04:6045 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6046;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6046:
    /* CALL $3e7a */
    /* 04:6046 */     gb_push16(ctx, 0x6049);
    ctx->pc = 0x3e7a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6049:
    /* JP $67fb */
    /* 04:6049 */     gb_tick(ctx, 16);
    ctx->pc = 0x67fb; return;
loc_67fb:
    /* CALL $0c7f */
    /* 04:67fb */     gb_push16(ctx, 0x67fe);
    ctx->pc = 0xc7f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_67fe:
    /* LDH A,($FF00+$98) */
    /* 04:67fe */     ctx->a = gb_read8(ctx, 0xff98);
    /* SWAP r */
    /* 04:6800 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 04:6802 */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 04:6804 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$99) */
    /* 04:6805 */     ctx->a = gb_read8(ctx, 0xff99);
    /* SUB $08 */
    /* 04:6807 */     gb_sub8(ctx, 0x08);
    /* AND $f0 */
    /* 04:6809 */     gb_and8(ctx, 0xf0);
    /* OR E */
    /* 04:680b */     gb_or8(ctx, ctx->e);
    /* LD ($d416),A */
    /* 04:680c */     gb_write8(ctx, 0xd416, ctx->a);
    /* XOR A */
    /* 04:680f */     gb_xor8(ctx, ctx->a);
    /* LD ($c167),A */
    /* 04:6810 */     gb_write8(ctx, 0xc167, ctx->a);
    /* RET */
    /* 04:6813 */     gb_ret(ctx);
    gb_tick(ctx, 116);
    return;
}

/* Function at 04:609a */
void func_04_609a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6044: goto loc_6044;
        case 0x6046: goto loc_6046;
        case 0x6049: goto loc_6049;
        case 0x609a: goto loc_609a;
        case 0x60af: goto loc_60af;
        case 0x60b0: goto loc_60b0;
        case 0x67fb: goto loc_67fb;
        case 0x67fe: goto loc_67fe;
        default: break;
    }

loc_6044:
    /* AND A */
    /* 04:6044 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 04:6045 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6046;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6046:
    /* CALL $3e7a */
    /* 04:6046 */     gb_push16(ctx, 0x6049);
    ctx->pc = 0x3e7a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6049:
    /* JP $67fb */
    /* 04:6049 */     gb_tick(ctx, 16);
    ctx->pc = 0x67fb; return;
loc_609a:
    /* INC D */
    /* 04:609a */     ctx->d = gb_inc8(ctx, ctx->d);
    /* STOP */
    /* 04:609b */     gb_stop(ctx);
    /* LD HL,SP+16 */
    /* 04:609d */     gb_ld_hl_sp_n(ctx, 16);
    /* NOP */
    /* 04:609f */     /* NOP */
    /* NOP */
    /* 04:60a0 */     /* NOP */
    /* NOP */
    /* 04:60a1 */     /* NOP */
    /* NOP */
    /* 04:60a2 */     /* NOP */
    /* LDH A,($FF00+$3e) */
    /* 04:60a3 */     ctx->a = gb_read8(ctx, 0xff3e);
    /* LD BC,$67ea */
    /* 04:60a5 */     ctx->bc = 0x67ea;
    /* POP BC */
    /* 04:60a8 */     ctx->bc = gb_pop16(ctx);
    /* LD HL,$c2b0 */
    /* 04:60a9 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 04:60ac */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:60ad */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $00 */
    /* 04:60ae */     gb_push16(ctx, 0x60af);
    ctx->pc = 0x00;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_60af:
    /* RET NC */
    /* 04:60af */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x60b0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_60b0:
    /* LD H,B */
    /* 04:60b0 */     ctx->h = ctx->b;
    /* ADD A,C */
    /* 04:60b1 */     gb_add8(ctx, ctx->c);
    /* LD H,D */
    /* 04:60b2 */     ctx->h = ctx->d;
    /* LD A,(HL-) */
    /* 04:60b3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 04:60b3 */     ctx->hl--;
    /* LD H,H */
    /* 04:60b4 */     ctx->h = ctx->h;
    /* LD HL,$1867 */
    /* 04:60b5 */     ctx->hl = 0x1867;
    /* LD E,B */
    /* 04:60b8 */     ctx->e = ctx->b;
    /* LD H,B */
    /* 04:60b9 */     ctx->h = ctx->b;
    /* JR -120 */
    /* 04:60ba */     gb_tick(ctx, 12);
    ctx->pc = 0x6044; return;
loc_67fb:
    /* CALL $0c7f */
    /* 04:67fb */     gb_push16(ctx, 0x67fe);
    ctx->pc = 0xc7f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_67fe:
    /* LDH A,($FF00+$98) */
    /* 04:67fe */     ctx->a = gb_read8(ctx, 0xff98);
    /* SWAP r */
    /* 04:6800 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 04:6802 */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 04:6804 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$99) */
    /* 04:6805 */     ctx->a = gb_read8(ctx, 0xff99);
    /* SUB $08 */
    /* 04:6807 */     gb_sub8(ctx, 0x08);
    /* AND $f0 */
    /* 04:6809 */     gb_and8(ctx, 0xf0);
    /* OR E */
    /* 04:680b */     gb_or8(ctx, ctx->e);
    /* LD ($d416),A */
    /* 04:680c */     gb_write8(ctx, 0xd416, ctx->a);
    /* XOR A */
    /* 04:680f */     gb_xor8(ctx, ctx->a);
    /* LD ($c167),A */
    /* 04:6810 */     gb_write8(ctx, 0xc167, ctx->a);
    /* RET */
    /* 04:6813 */     gb_ret(ctx);
    gb_tick(ctx, 116);
    return;
}

/* Function at 04:60bc */
void func_04_60bc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x60bc: goto loc_60bc;
        case 0x60dc: goto loc_60dc;
        case 0x60e0: goto loc_60e0;
        case 0x60e5: goto loc_60e5;
        case 0x611a: goto loc_611a;
        case 0x6120: goto loc_6120;
        case 0x6143: goto loc_6143;
        case 0x6146: goto loc_6146;
        default: break;
    }

loc_60bc:
    /* LD B,B */
    /* 04:60bc */     ctx->b = ctx->b;
    /* LD C,H */
    /* 04:60bd */     ctx->c = ctx->h;
    /* INC (HL) */
    /* 04:60be */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD L,B */
    /* 04:60bf */     ctx->l = ctx->b;
    /* LD D,B */
    /* 04:60c0 */     ctx->d = ctx->b;
    /* LD BC,$0000 */
    /* 04:60c1 */     ctx->bc = 0x0000;
    /* LD BC,$0200 */
    /* 04:60c4 */     ctx->bc = 0x0200;
    /* LD (BC),A */
    /* 04:60c7 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 04:60c8 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 04:60c9 */     ctx->bc++;
    /* INC BC */
    /* 04:60ca */     ctx->bc++;
    /* NOP */
    /* 04:60cb */     /* NOP */
    /* LD A,$1e */
    /* 04:60cc */     ctx->a = 0x1e;
    /* STOP */
    /* 04:60ce */     gb_stop(ctx);
    /* LD A,$02 */
    /* 04:60d0 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 04:60d2 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD HL,$c2c0 */
    /* 04:60d4 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 04:60d7 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:60d8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:60d9 */     gb_and8(ctx, ctx->a);
    /* JR NZ,68 */
    /* 04:60da */     if (!ctx->f_z) {
        ctx->pc = 0x6120;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x60dc;
    gb_tick(ctx, 160);
    if (ctx->stopped) return;
loc_60dc:
    /* INC (HL) */
    /* 04:60dc */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* PUSH BC */
    /* 04:60dd */     gb_push16(ctx, ctx->bc);
    /* LD C,$05 */
    /* 04:60de */     ctx->c = 0x05;
    ctx->pc = 0x60e0;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_60e0:
    /* LD A,$54 */
    /* 04:60e0 */     ctx->a = 0x54;
    /* CALL $3b7d */
    /* 04:60e2 */     gb_push16(ctx, 0x60e5);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_60e5:
    /* LD HL,$60b6 */
    /* 04:60e5 */     ctx->hl = 0x60b6;
    /* ADD HL,BC */
    /* 04:60e8 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:60e9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c200 */
    /* 04:60ea */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 04:60ed */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:60ee */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$60bb */
    /* 04:60ef */     ctx->hl = 0x60bb;
    /* ADD HL,BC */
    /* 04:60f2 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:60f3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c210 */
    /* 04:60f4 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 04:60f7 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:60f8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$60c0 */
    /* 04:60f9 */     ctx->hl = 0x60c0;
    /* ADD HL,BC */
    /* 04:60fc */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:60fd */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c380 */
    /* 04:60fe */     ctx->hl = 0xc380;
    /* ADD HL,DE */
    /* 04:6101 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:6102 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$60c5 */
    /* 04:6103 */     ctx->hl = 0x60c5;
    /* ADD HL,BC */
    /* 04:6106 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:6107 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c2b0 */
    /* 04:6108 */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 04:610b */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:610c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$60ca */
    /* 04:610d */     ctx->hl = 0x60ca;
    /* ADD HL,BC */
    /* 04:6110 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:6111 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c2e0 */
    /* 04:6112 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 04:6115 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:6116 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* DEC C */
    /* 04:6117 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-58 */
    /* 04:6118 */     if (!ctx->f_z) {
        ctx->pc = 0x60e0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x611a;
    gb_tick(ctx, 292);
    if (ctx->stopped) return;
loc_611a:
    /* XOR A */
    /* 04:611a */     gb_xor8(ctx, ctx->a);
    /* LD ($d004),A */
    /* 04:611b */     gb_write8(ctx, 0xd004, ctx->a);
    /* POP BC */
    /* 04:611e */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 04:611f */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
loc_6120:
    /* LDH A,($FF00+$f1) */
    /* 04:6120 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* LD E,A */
    /* 04:6122 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:6123 */     ctx->d = ctx->b;
    /* LD HL,$6074 */
    /* 04:6124 */     ctx->hl = 0x6074;
    /* ADD HL,DE */
    /* 04:6127 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:6128 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$9d),A */
    /* 04:6129 */     gb_write8(ctx, 0xff9d, ctx->a);
    /* LD HL,$607e */
    /* 04:612b */     ctx->hl = 0x607e;
    /* ADD HL,DE */
    /* 04:612e */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$98) */
    /* 04:612f */     ctx->a = gb_read8(ctx, 0xff98);
    /* ADD A,(HL) */
    /* 04:6131 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ee),A */
    /* 04:6132 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$6088 */
    /* 04:6134 */     ctx->hl = 0x6088;
    /* ADD HL,DE */
    /* 04:6137 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$99) */
    /* 04:6138 */     ctx->a = gb_read8(ctx, 0xff99);
    /* ADD A,(HL) */
    /* 04:613a */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ec),A */
    /* 04:613b */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD DE,$604c */
    /* 04:613d */     ctx->de = 0x604c;
    /* CALL $3bb7 */
    /* 04:6140 */     gb_push16(ctx, 0x6143);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 200);
    if (ctx->stopped) return;
    return;
loc_6143:
    /* LDH A,($FF00+$f0) */
    /* 04:6143 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 04:6145 */     gb_push16(ctx, 0x6146);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6146:
    /* LD D,H */
    /* 04:6146 */     ctx->d = ctx->h;
    /* LD H,C */
    /* 04:6147 */     ctx->h = ctx->c;
    /* LD A,E */
    /* 04:6148 */     ctx->a = ctx->e;
    /* LD H,C */
    /* 04:6149 */     ctx->h = ctx->c;
    ctx->pc = 0x614a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x614a in bank 4 */
    return;
}

/* Function at 04:614b */
void func_04_614b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x614b: goto loc_614b;
        case 0x615a: goto loc_615a;
        case 0x6160: goto loc_6160;
        case 0x6163: goto loc_6163;
        case 0x6166: goto loc_6166;
        case 0x616c: goto loc_616c;
        case 0x61ba: goto loc_61ba;
        case 0x61e1: goto loc_61e1;
        default: break;
    }

loc_614b:
    /* LD H,C */
    /* 04:614b */     ctx->h = ctx->c;
    /* PUSH HL */
    /* 04:614c */     gb_push16(ctx, ctx->hl);
    /* LD H,C */
    /* 04:614d */     ctx->h = ctx->c;
    /* LD B,A */
    /* 04:614e */     ctx->b = ctx->a;
    /* LD H,D */
    /* 04:614f */     ctx->h = ctx->d;
    /* LD D,D */
    /* 04:6150 */     ctx->d = ctx->d;
    /* LD H,D */
    /* 04:6151 */     ctx->h = ctx->d;
    /* LD L,H */
    /* 04:6152 */     ctx->l = ctx->h;
    /* LD H,D */
    /* 04:6153 */     ctx->h = ctx->d;
    /* LD A,($c19f) */
    /* 04:6154 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 04:6157 */     gb_and8(ctx, ctx->a);
    /* JR NZ,18 */
    /* 04:6158 */     if (!ctx->f_z) {
        ctx->pc = 0x616c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x615a;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_615a:
    /* LDH A,($FF00+$cc) */
    /* 04:615a */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $30 */
    /* 04:615c */     gb_and8(ctx, 0x30);
    /* JR Z,12 */
    /* 04:615e */     if (ctx->f_z) {
        ctx->pc = 0x616c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6160;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6160:
    /* CALL $3b09 */
    /* 04:6160 */     gb_push16(ctx, 0x6163);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6163:
    /* CALL $0c01 */
    /* 04:6163 */     gb_push16(ctx, 0x6166);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6166:
    /* LD (HL),$23 */
    /* 04:6166 */     gb_write8(ctx, ctx->hl, 0x23);
    /* XOR A */
    /* 04:6168 */     gb_xor8(ctx, ctx->a);
    /* LD ($d002),A */
    /* 04:6169 */     gb_write8(ctx, 0xd002, ctx->a);
    ctx->pc = 0x616c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_616c:
    /* LD A,$09 */
    /* 04:616c */     ctx->a = 0x09;
    /* JP $61ba */
    /* 04:616e */     gb_tick(ctx, 16);
    ctx->pc = 0x61ba; return;
loc_61ba:
    /* LD E,A */
    /* 04:61ba */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:61bb */     ctx->d = ctx->b;
    /* LD HL,$6171 */
    /* 04:61bc */     ctx->hl = 0x6171;
    /* ADD HL,DE */
    /* 04:61bf */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:61c0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($c3b0),A */
    /* 04:61c1 */     gb_write8(ctx, 0xc3b0, ctx->a);
    /* LD E,A */
    /* 04:61c4 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:61c5 */     ctx->d = ctx->b;
    /* LD HL,$6092 */
    /* 04:61c6 */     ctx->hl = 0x6092;
    /* ADD HL,DE */
    /* 04:61c9 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$98) */
    /* 04:61ca */     ctx->a = gb_read8(ctx, 0xff98);
    /* ADD A,(HL) */
    /* 04:61cc */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ee),A */
    /* 04:61cd */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$609b */
    /* 04:61cf */     ctx->hl = 0x609b;
    /* ADD HL,DE */
    /* 04:61d2 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$99) */
    /* 04:61d3 */     ctx->a = gb_read8(ctx, 0xff99);
    /* ADD A,(HL) */
    /* 04:61d5 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ec),A */
    /* 04:61d6 */     gb_write8(ctx, 0xffec, ctx->a);
    /* XOR A */
    /* 04:61d8 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$f1),A */
    /* 04:61d9 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$626d */
    /* 04:61db */     ctx->de = 0x626d;
    /* CALL $3bb7 */
    /* 04:61de */     gb_push16(ctx, 0x61e1);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 216);
    if (ctx->stopped) return;
    return;
loc_61e1:
    /* JP $3d81 */
    /* 04:61e1 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d81; return;
}

/* Function at 04:6171 */
void func_04_6171(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6171: goto loc_6171;
        case 0x617e: goto loc_617e;
        case 0x6180: goto loc_6180;
        case 0x6183: goto loc_6183;
        case 0x618d: goto loc_618d;
        case 0x61b6: goto loc_61b6;
        case 0x61ba: goto loc_61ba;
        case 0x61e1: goto loc_61e1;
        default: break;
    }

loc_6171:
    /* LD BC,$0808 */
    /* 04:6171 */     ctx->bc = 0x0808;
    /* LD ($0808),SP */
    /* 04:6174 */     gb_write16(ctx, 0x0808, ctx->sp);
    /* LD BC,$0302 */
    /* 04:6177 */     ctx->bc = 0x0302;
    /* NOP */
    /* 04:617a */     /* NOP */
    /* CALL $0c01 */
    /* 04:617b */     gb_push16(ctx, 0x617e);
    ctx->pc = 0xc01;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_617e:
    /* JR NZ,54 */
    /* 04:617e */     if (!ctx->f_z) {
        ctx->pc = 0x61b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6180;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6180:
    /* CALL $3b09 */
    /* 04:6180 */     gb_push16(ctx, 0x6183);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6183:
    /* LD A,$02 */
    /* 04:6183 */     ctx->a = 0x02;
    /* LD ($c3b0),A */
    /* 04:6185 */     gb_write8(ctx, 0xc3b0, ctx->a);
    /* LD A,$54 */
    /* 04:6188 */     ctx->a = 0x54;
    /* CALL $3b7d */
    /* 04:618a */     gb_push16(ctx, 0x618d);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_618d:
    /* LD HL,$c200 */
    /* 04:618d */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 04:6190 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$78 */
    /* 04:6191 */     gb_write8(ctx, ctx->hl, 0x78);
    /* LD HL,$c210 */
    /* 04:6193 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 04:6196 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$18 */
    /* 04:6197 */     gb_write8(ctx, ctx->hl, 0x18);
    /* LD HL,$c240 */
    /* 04:6199 */     ctx->hl = 0xc240;
    /* ADD HL,DE */
    /* 04:619c */     gb_add16(ctx, ctx->de);
    /* LD (HL),$e2 */
    /* 04:619d */     gb_write8(ctx, ctx->hl, 0xe2);
    /* LD HL,$c250 */
    /* 04:619f */     ctx->hl = 0xc250;
    /* ADD HL,DE */
    /* 04:61a2 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$fa */
    /* 04:61a3 */     gb_write8(ctx, ctx->hl, 0xfa);
    /* LD HL,$c2b0 */
    /* 04:61a5 */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 04:61a8 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 04:61a9 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c2e0 */
    /* 04:61ab */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 04:61ae */     gb_add16(ctx, ctx->de);
    /* LD (HL),$14 */
    /* 04:61af */     gb_write8(ctx, ctx->hl, 0x14);
    /* LD A,$08 */
    /* 04:61b1 */     ctx->a = 0x08;
    /* LDH ($FF00+$f2),A */
    /* 04:61b3 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* RET */
    /* 04:61b5 */     gb_ret(ctx);
    gb_tick(ctx, 228);
    return;
loc_61b6:
    /* RRA */
    /* 04:61b6 */     gb_rra(ctx);
    /* RRA */
    /* 04:61b7 */     gb_rra(ctx);
    /* AND $1f */
    /* 04:61b8 */     gb_and8(ctx, 0x1f);
    ctx->pc = 0x61ba;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_61ba:
    /* LD E,A */
    /* 04:61ba */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:61bb */     ctx->d = ctx->b;
    /* LD HL,$6171 */
    /* 04:61bc */     ctx->hl = 0x6171;
    /* ADD HL,DE */
    /* 04:61bf */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:61c0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($c3b0),A */
    /* 04:61c1 */     gb_write8(ctx, 0xc3b0, ctx->a);
    /* LD E,A */
    /* 04:61c4 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:61c5 */     ctx->d = ctx->b;
    /* LD HL,$6092 */
    /* 04:61c6 */     ctx->hl = 0x6092;
    /* ADD HL,DE */
    /* 04:61c9 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$98) */
    /* 04:61ca */     ctx->a = gb_read8(ctx, 0xff98);
    /* ADD A,(HL) */
    /* 04:61cc */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ee),A */
    /* 04:61cd */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$609b */
    /* 04:61cf */     ctx->hl = 0x609b;
    /* ADD HL,DE */
    /* 04:61d2 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$99) */
    /* 04:61d3 */     ctx->a = gb_read8(ctx, 0xff99);
    /* ADD A,(HL) */
    /* 04:61d5 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ec),A */
    /* 04:61d6 */     gb_write8(ctx, 0xffec, ctx->a);
    /* XOR A */
    /* 04:61d8 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$f1),A */
    /* 04:61d9 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$626d */
    /* 04:61db */     ctx->de = 0x626d;
    /* CALL $3bb7 */
    /* 04:61de */     gb_push16(ctx, 0x61e1);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 216);
    if (ctx->stopped) return;
    return;
loc_61e1:
    /* JP $3d81 */
    /* 04:61e1 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d81; return;
}

/* Function at 04:61e5 */
void func_04_61e5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x61e5: goto loc_61e5;
        case 0x61ea: goto loc_61ea;
        case 0x61f0: goto loc_61f0;
        case 0x61f7: goto loc_61f7;
        case 0x61fc: goto loc_61fc;
        case 0x61ff: goto loc_61ff;
        case 0x6202: goto loc_6202;
        case 0x6214: goto loc_6214;
        case 0x6218: goto loc_6218;
        case 0x621e: goto loc_621e;
        case 0x6228: goto loc_6228;
        case 0x6232: goto loc_6232;
        case 0x6235: goto loc_6235;
        case 0x6237: goto loc_6237;
        case 0x623c: goto loc_623c;
        case 0x623f: goto loc_623f;
        case 0x6244: goto loc_6244;
        default: break;
    }

loc_61e5:
    /* LD A,($c19f) */
    /* 04:61e5 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 04:61e8 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 04:61e9 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x61ea;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_61ea:
    /* LD A,($c177) */
    /* 04:61ea */     ctx->a = gb_read8(ctx, 0xc177);
    /* AND A */
    /* 04:61ed */     gb_and8(ctx, ctx->a);
    /* JR NZ,71 */
    /* 04:61ee */     if (!ctx->f_z) {
        ctx->pc = 0x6237;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x61f0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_61f0:
    /* LD A,($d004) */
    /* 04:61f0 */     ctx->a = gb_read8(ctx, 0xd004);
    /* CP $05 */
    /* 04:61f3 */     gb_cp8(ctx, 0x05);
    /* JR C,11 */
    /* 04:61f5 */     if (ctx->f_c) {
        ctx->pc = 0x6202;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x61f7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_61f7:
    /* LD A,$4b */
    /* 04:61f7 */     ctx->a = 0x4b;
    /* CALL $237c */
    /* 04:61f9 */     gb_push16(ctx, 0x61fc);
    ctx->pc = 0x237c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_61fc:
    /* CALL $3b09 */
    /* 04:61fc */     gb_push16(ctx, 0x61ff);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_61ff:
    /* LD (HL),$05 */
    /* 04:61ff */     gb_write8(ctx, ctx->hl, 0x05);
    /* RET */
    /* 04:6201 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_6202:
    /* PUSH HL */
    /* 04:6202 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 04:6203 */     gb_push16(ctx, ctx->de);
    /* LD A,($db90) */
    /* 04:6204 */     ctx->a = gb_read8(ctx, 0xdb90);
    /* LD E,A */
    /* 04:6207 */     ctx->e = ctx->a;
    /* LD A,($db8f) */
    /* 04:6208 */     ctx->a = gb_read8(ctx, 0xdb8f);
    /* LD D,A */
    /* 04:620b */     ctx->d = ctx->a;
    /* LD A,($db5e) */
    /* 04:620c */     ctx->a = gb_read8(ctx, 0xdb5e);
    /* LD L,A */
    /* 04:620f */     ctx->l = ctx->a;
    /* LD A,($db5d) */
    /* 04:6210 */     ctx->a = gb_read8(ctx, 0xdb5d);
    /* LD H,A */
    /* 04:6213 */     ctx->h = ctx->a;
    ctx->pc = 0x6214;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_6214:
    /* LD A,E */
    /* 04:6214 */     ctx->a = ctx->e;
    /* OR D */
    /* 04:6215 */     gb_or8(ctx, ctx->d);
    /* JR Z,6 */
    /* 04:6216 */     if (ctx->f_z) {
        ctx->pc = 0x621e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6218;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6218:
    /* DAA */
    /* 04:6218 */     gb_daa(ctx);
    /* INC HL */
    /* 04:6219 */     ctx->hl++;
    /* DAA */
    /* 04:621a */     gb_daa(ctx);
    /* DEC DE */
    /* 04:621b */     ctx->de--;
    /* JR -10 */
    /* 04:621c */     gb_tick(ctx, 12);
    ctx->pc = 0x6214; return;
loc_621e:
    /* LD A,L */
    /* 04:621e */     ctx->a = ctx->l;
    /* SUB $10 */
    /* 04:621f */     gb_sub8(ctx, 0x10);
    /* LD A,H */
    /* 04:6221 */     ctx->a = ctx->h;
    /* SBC A,$00 */
    /* 04:6222 */     gb_sbc8(ctx, 0x00);
    /* POP DE */
    /* 04:6224 */     ctx->de = gb_pop16(ctx);
    /* POP HL */
    /* 04:6225 */     ctx->hl = gb_pop16(ctx);
    /* JR C,23 */
    /* 04:6226 */     if (ctx->f_c) {
        ctx->pc = 0x623f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6228;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_6228:
    /* LD A,$0a */
    /* 04:6228 */     ctx->a = 0x0a;
    /* LD ($db92),A */
    /* 04:622a */     gb_write8(ctx, 0xdb92, ctx->a);
    /* LD A,$47 */
    /* 04:622d */     ctx->a = 0x47;
    /* CALL $237c */
    /* 04:622f */     gb_push16(ctx, 0x6232);
    ctx->pc = 0x237c;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_6232:
    /* CALL $3b09 */
    /* 04:6232 */     gb_push16(ctx, 0x6235);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6235:
    /* LD (HL),B */
    /* 04:6235 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 04:6236 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_6237:
    /* LD A,$46 */
    /* 04:6237 */     ctx->a = 0x46;
    /* CALL $237c */
    /* 04:6239 */     gb_push16(ctx, 0x623c);
    ctx->pc = 0x237c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_623c:
    /* JP $3b09 */
    /* 04:623c */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_623f:
    /* LD A,$4e */
    /* 04:623f */     ctx->a = 0x4e;
    /* CALL $237c */
    /* 04:6241 */     gb_push16(ctx, 0x6244);
    ctx->pc = 0x237c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6244:
    /* JP $3b09 */
    /* 04:6244 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 04:623d */
void func_04_623d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x623d: goto loc_623d;
        case 0x623f: goto loc_623f;
        case 0x6244: goto loc_6244;
        default: break;
    }

loc_623d:
    /* ADD HL,BC */
    /* 04:623d */     gb_add16(ctx, ctx->bc);
    /* DEC SP */
    /* 04:623e */     ctx->sp--;
    ctx->pc = 0x623f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_623f:
    /* LD A,$4e */
    /* 04:623f */     ctx->a = 0x4e;
    /* CALL $237c */
    /* 04:6241 */     gb_push16(ctx, 0x6244);
    ctx->pc = 0x237c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6244:
    /* JP $3b09 */
    /* 04:6244 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 04:6247 */
void func_04_6247(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6247: goto loc_6247;
        case 0x624c: goto loc_624c;
        case 0x624f: goto loc_624f;
        case 0x67fb: goto loc_67fb;
        case 0x67fe: goto loc_67fe;
        default: break;
    }

loc_6247:
    /* LD A,($c19f) */
    /* 04:6247 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 04:624a */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 04:624b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x624c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_624c:
    /* CALL $3e7a */
    /* 04:624c */     gb_push16(ctx, 0x624f);
    ctx->pc = 0x3e7a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_624f:
    /* JP $67fb */
    /* 04:624f */     gb_tick(ctx, 16);
    ctx->pc = 0x67fb; return;
loc_67fb:
    /* CALL $0c7f */
    /* 04:67fb */     gb_push16(ctx, 0x67fe);
    ctx->pc = 0xc7f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_67fe:
    /* LDH A,($FF00+$98) */
    /* 04:67fe */     ctx->a = gb_read8(ctx, 0xff98);
    /* SWAP r */
    /* 04:6800 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 04:6802 */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 04:6804 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$99) */
    /* 04:6805 */     ctx->a = gb_read8(ctx, 0xff99);
    /* SUB $08 */
    /* 04:6807 */     gb_sub8(ctx, 0x08);
    /* AND $f0 */
    /* 04:6809 */     gb_and8(ctx, 0xf0);
    /* OR E */
    /* 04:680b */     gb_or8(ctx, ctx->e);
    /* LD ($d416),A */
    /* 04:680c */     gb_write8(ctx, 0xd416, ctx->a);
    /* XOR A */
    /* 04:680f */     gb_xor8(ctx, ctx->a);
    /* LD ($c167),A */
    /* 04:6810 */     gb_write8(ctx, 0xc167, ctx->a);
    /* RET */
    /* 04:6813 */     gb_ret(ctx);
    gb_tick(ctx, 116);
    return;
}

/* Function at 04:6252 */
void func_04_6252(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6252: goto loc_6252;
        case 0x6257: goto loc_6257;
        case 0x625a: goto loc_625a;
        case 0x6262: goto loc_6262;
        case 0x6267: goto loc_6267;
        default: break;
    }

loc_6252:
    /* LD A,($c19f) */
    /* 04:6252 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 04:6255 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 04:6256 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6257;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6257:
    /* CALL $3b09 */
    /* 04:6257 */     gb_push16(ctx, 0x625a);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_625a:
    /* LD (HL),$04 */
    /* 04:625a */     gb_write8(ctx, ctx->hl, 0x04);
    /* LD A,($c177) */
    /* 04:625c */     ctx->a = gb_read8(ctx, 0xc177);
    /* AND A */
    /* 04:625f */     gb_and8(ctx, ctx->a);
    /* JR NZ,5 */
    /* 04:6260 */     if (!ctx->f_z) {
        ctx->pc = 0x6267;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6262;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6262:
    /* LD A,$4c */
    /* 04:6262 */     ctx->a = 0x4c;
    /* JP $237c */
    /* 04:6264 */     gb_tick(ctx, 16);
    ctx->pc = 0x237c; return;
loc_6267:
    /* LD A,$46 */
    /* 04:6267 */     ctx->a = 0x46;
    /* JP $237c */
    /* 04:6269 */     gb_tick(ctx, 16);
    ctx->pc = 0x237c; return;
}

/* Function at 04:626d */
void func_04_626d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x626d: goto loc_626d;
        case 0x628b: goto loc_628b;
        case 0x6298: goto loc_6298;
        case 0x629b: goto loc_629b;
        case 0x62a1: goto loc_62a1;
        case 0x62a5: goto loc_62a5;
        case 0x62ab: goto loc_62ab;
        case 0x62b1: goto loc_62b1;
        case 0x62b9: goto loc_62b9;
        case 0x62bc: goto loc_62bc;
        case 0x62bf: goto loc_62bf;
        case 0x62c1: goto loc_62c1;
        case 0x62c7: goto loc_62c7;
        case 0x62d0: goto loc_62d0;
        case 0x62d1: goto loc_62d1;
        case 0x62dc: goto loc_62dc;
        case 0x62e6: goto loc_62e6;
        case 0x62e7: goto loc_62e7;
        case 0x62f0: goto loc_62f0;
        case 0x62f3: goto loc_62f3;
        case 0x62f6: goto loc_62f6;
        case 0x6303: goto loc_6303;
        case 0x6307: goto loc_6307;
        default: break;
    }

loc_626d:
    /* LD D,B */
    /* 04:626d */     ctx->d = ctx->b;
    /* LD (BC),A */
    /* 04:626e */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD D,H */
    /* 04:626f */     ctx->d = ctx->h;
    /* LD (BC),A */
    /* 04:6270 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD D,B */
    /* 04:6271 */     ctx->d = ctx->b;
    /* LD (BC),A */
    /* 04:6272 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD D,D */
    /* 04:6273 */     ctx->d = ctx->d;
    /* LD (BC),A */
    /* 04:6274 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD D,B */
    /* 04:6275 */     ctx->d = ctx->b;
    /* LD B,D */
    /* 04:6276 */     ctx->b = ctx->d;
    /* LD D,H */
    /* 04:6277 */     ctx->d = ctx->h;
    /* LD (BC),A */
    /* 04:6278 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD D,H */
    /* 04:6279 */     ctx->d = ctx->h;
    /* LD B,D */
    /* 04:627a */     ctx->b = ctx->d;
    /* LD D,B */
    /* 04:627b */     ctx->d = ctx->b;
    /* LD B,D */
    /* 04:627c */     ctx->b = ctx->d;
    /* LD D,H */
    /* 04:627d */     ctx->d = ctx->h;
    /* LD H,D */
    /* 04:627e */     ctx->h = ctx->d;
    /* LD D,B */
    /* 04:627f */     ctx->d = ctx->b;
    /* LD H,D */
    /* 04:6280 */     ctx->h = ctx->d;
    /* LD A,C */
    /* 04:6281 */     ctx->a = ctx->c;
    /* LD ($d003),A */
    /* 04:6282 */     gb_write8(ctx, 0xd003, ctx->a);
    /* LD DE,$626d */
    /* 04:6285 */     ctx->de = 0x626d;
    /* CALL $3bb7 */
    /* 04:6288 */     gb_push16(ctx, 0x628b);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 156);
    if (ctx->stopped) return;
    return;
loc_628b:
    /* LDH A,($FF00+$ee) */
    /* 04:628b */     ctx->a = gb_read8(ctx, 0xffee);
    /* LD ($d000),A */
    /* 04:628d */     gb_write8(ctx, 0xd000, ctx->a);
    /* LDH A,($FF00+$ef) */
    /* 04:6290 */     ctx->a = gb_read8(ctx, 0xffef);
    /* LD ($d001),A */
    /* 04:6292 */     gb_write8(ctx, 0xd001, ctx->a);
    /* CALL $7faf */
    /* 04:6295 */     gb_push16(ctx, 0x6298);
    ctx->pc = 0x7faf;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_6298:
    /* LDH A,($FF00+$f0) */
    /* 04:6298 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 04:629a */     gb_push16(ctx, 0x629b);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_629b:
    /* SBC A,A */
    /* 04:629b */     gb_sbc8(ctx, ctx->a);
    /* LD H,D */
    /* 04:629c */     ctx->h = ctx->d;
    /* LD ($cd63),SP */
    /* 04:629d */     gb_write16(ctx, 0xcd63, ctx->sp);
    /* RST $10 */
    /* 04:62a0 */     gb_push16(ctx, 0x62a1);
    ctx->pc = 0x10;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_62a1:
    /* LD L,L */
    /* 04:62a1 */     ctx->l = ctx->l;
    /* CALL $6dcd */
    /* 04:62a2 */     gb_push16(ctx, 0x62a5);
    ctx->pc = 0x6dcd;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_62a5:
    /* LDH A,($FF00+$cb) */
    /* 04:62a5 */     ctx->a = gb_read8(ctx, 0xffcb);
    /* AND $01 */
    /* 04:62a7 */     gb_and8(ctx, 0x01);
    /* JR Z,17 */
    /* 04:62a9 */     if (ctx->f_z) {
        ctx->pc = 0x62bc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x62ab;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_62ab:
    /* LDH A,($FF00+$e7) */
    /* 04:62ab */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $01 */
    /* 04:62ad */     gb_and8(ctx, 0x01);
    /* JR NZ,11 */
    /* 04:62af */     if (!ctx->f_z) {
        ctx->pc = 0x62bc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62b1;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_62b1:
    /* LD HL,$c240 */
    /* 04:62b1 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 04:62b4 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:62b5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:62b6 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 04:62b7 */     if (ctx->f_z) {
        ctx->pc = 0x62bc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x62b9;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_62b9:
    /* INC (HL) */
    /* 04:62b9 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR 5 */
    /* 04:62ba */     gb_tick(ctx, 12);
    ctx->pc = 0x62c1; return;
loc_62bc:
    /* CALL $0c01 */
    /* 04:62bc */     gb_push16(ctx, 0x62bf);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_62bf:
    /* JR NZ,38 */
    /* 04:62bf */     if (!ctx->f_z) {
        ctx->pc = 0x62e7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62c1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_62c1:
    /* LDH A,($FF00+$e7) */
    /* 04:62c1 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $01 */
    /* 04:62c3 */     gb_and8(ctx, 0x01);
    /* JR NZ,10 */
    /* 04:62c5 */     if (!ctx->f_z) {
        ctx->pc = 0x62d1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62c7;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_62c7:
    /* LD HL,$c250 */
    /* 04:62c7 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 04:62ca */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:62cb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $20 */
    /* 04:62cc */     gb_cp8(ctx, 0x20);
    /* JR Z,1 */
    /* 04:62ce */     if (ctx->f_z) {
        ctx->pc = 0x62d1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x62d0;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_62d0:
    /* INC (HL) */
    /* 04:62d0 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x62d1;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_62d1:
    /* LD HL,$c3d0 */
    /* 04:62d1 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 04:62d4 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:62d5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 04:62d6 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP $03 */
    /* 04:62d7 */     gb_cp8(ctx, 0x03);
    /* LD (HL),A */
    /* 04:62d9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR NZ,11 */
    /* 04:62da */     if (!ctx->f_z) {
        ctx->pc = 0x62e7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62dc;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_62dc:
    /* XOR A */
    /* 04:62dc */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 04:62dd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c240 */
    /* 04:62de */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 04:62e1 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:62e2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:62e3 */     gb_and8(ctx, ctx->a);
    /* JR Z,1 */
    /* 04:62e4 */     if (ctx->f_z) {
        ctx->pc = 0x62e7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x62e6;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_62e6:
    /* INC (HL) */
    /* 04:62e6 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x62e7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_62e7:
    /* LD HL,$c210 */
    /* 04:62e7 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 04:62ea */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:62eb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $2a */
    /* 04:62ec */     gb_cp8(ctx, 0x2a);
    /* JR C,23 */
    /* 04:62ee */     if (ctx->f_c) {
        ctx->pc = 0x6307;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x62f0;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_62f0:
    /* CALL $3d76 */
    /* 04:62f0 */     gb_push16(ctx, 0x62f3);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_62f3:
    /* CALL $3b09 */
    /* 04:62f3 */     gb_push16(ctx, 0x62f6);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_62f6:
    /* LDH A,($FF00+$ec) */
    /* 04:62f6 */     ctx->a = gb_read8(ctx, 0xffec);
    /* LDH ($FF00+$d8),A */
    /* 04:62f8 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LDH A,($FF00+$ee) */
    /* 04:62fa */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$d7),A */
    /* 04:62fc */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD A,$01 */
    /* 04:62fe */     ctx->a = 0x01;
    /* CALL $0cc3 */
    /* 04:6300 */     gb_push16(ctx, 0x6303);
    ctx->pc = 0xcc3;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_6303:
    /* LD A,$0e */
    /* 04:6303 */     ctx->a = 0x0e;
    /* LDH ($FF00+$f2),A */
    /* 04:6305 */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x6307;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6307:
    /* RET */
    /* 04:6307 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 04:6345 */
void func_04_6345(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6345: goto loc_6345;
        case 0x634d: goto loc_634d;
        case 0x6351: goto loc_6351;
        case 0x6353: goto loc_6353;
        case 0x6354: goto loc_6354;
        case 0x635a: goto loc_635a;
        case 0x635d: goto loc_635d;
        case 0x636b: goto loc_636b;
        case 0x6374: goto loc_6374;
        case 0x637a: goto loc_637a;
        case 0x6384: goto loc_6384;
        case 0x6387: goto loc_6387;
        case 0x638a: goto loc_638a;
        case 0x6392: goto loc_6392;
        case 0x639b: goto loc_639b;
        case 0x63a4: goto loc_63a4;
        case 0x63a7: goto loc_63a7;
        case 0x63ad: goto loc_63ad;
        case 0x63b7: goto loc_63b7;
        case 0x63b9: goto loc_63b9;
        case 0x63bf: goto loc_63bf;
        case 0x63c5: goto loc_63c5;
        case 0x63cd: goto loc_63cd;
        case 0x63dc: goto loc_63dc;
        case 0x63de: goto loc_63de;
        case 0x63e7: goto loc_63e7;
        case 0x63f0: goto loc_63f0;
        case 0x63fb: goto loc_63fb;
        case 0x63fc: goto loc_63fc;
        case 0x63ff: goto loc_63ff;
        case 0x6402: goto loc_6402;
        case 0x640a: goto loc_640a;
        case 0x640e: goto loc_640e;
        case 0x6415: goto loc_6415;
        default: break;
    }

loc_6345:
    /* LD HL,$c240 */
    /* 04:6345 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 04:6348 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:6349 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:634a */     gb_and8(ctx, ctx->a);
    /* JR Z,7 */
    /* 04:634b */     if (ctx->f_z) {
        ctx->pc = 0x6354;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x634d;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_634d:
    /* AND $80 */
    /* 04:634d */     gb_and8(ctx, 0x80);
    /* JR Z,2 */
    /* 04:634f */     if (ctx->f_z) {
        ctx->pc = 0x6353;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6351;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6351:
    /* INC (HL) */
    /* 04:6351 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 04:6352 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6353;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6353:
    /* DEC (HL) */
    /* 04:6353 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6354;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6354:
    /* LDH A,($FF00+$cc) */
    /* 04:6354 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $30 */
    /* 04:6356 */     gb_and8(ctx, 0x30);
    /* JR Z,95 */
    /* 04:6358 */     if (ctx->f_z) {
        ctx->pc = 0x63b9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x635a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_635a:
    /* CALL $0c01 */
    /* 04:635a */     gb_push16(ctx, 0x635d);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_635d:
    /* LD (HL),$08 */
    /* 04:635d */     gb_write8(ctx, ctx->hl, 0x08);
    /* LDH A,($FF00+$98) */
    /* 04:635f */     ctx->a = gb_read8(ctx, 0xff98);
    /* PUSH AF */
    /* 04:6361 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* SUB $17 */
    /* 04:6362 */     gb_sub8(ctx, 0x17);
    /* LDH ($FF00+$98),A */
    /* 04:6364 */     gb_write8(ctx, 0xff98, ctx->a);
    /* LD A,$04 */
    /* 04:6366 */     ctx->a = 0x04;
    /* CALL $3ba1 */
    /* 04:6368 */     gb_push16(ctx, 0x636b);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    return;
loc_636b:
    /* POP AF */
    /* 04:636b */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$98),A */
    /* 04:636c */     gb_write8(ctx, 0xff98, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 04:636e */     ctx->a = gb_read8(ctx, 0xffec);
    /* CP $25 */
    /* 04:6370 */     gb_cp8(ctx, 0x25);
    /* JR NC,57 */
    /* 04:6372 */     if (!ctx->f_c) {
        ctx->pc = 0x63ad;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6374;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_6374:
    /* LDH A,($FF00+$ee) */
    /* 04:6374 */     ctx->a = gb_read8(ctx, 0xffee);
    /* CP $70 */
    /* 04:6376 */     gb_cp8(ctx, 0x70);
    /* JR C,51 */
    /* 04:6378 */     if (ctx->f_c) {
        ctx->pc = 0x63ad;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x637a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_637a:
    /* LD HL,$c290 */
    /* 04:637a */     ctx->hl = 0xc290;
    /* LD (HL),$03 */
    /* 04:637d */     gb_write8(ctx, ctx->hl, 0x03);
    /* LD A,$48 */
    /* 04:637f */     ctx->a = 0x48;
    /* CALL $237c */
    /* 04:6381 */     gb_push16(ctx, 0x6384);
    ctx->pc = 0x237c;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_6384:
    /* CALL $6d7a */
    /* 04:6384 */     gb_push16(ctx, 0x6387);
    ctx->pc = 0x6d7a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6387:
    /* LD E,$0f */
    /* 04:6387 */     ctx->e = 0x0f;
    /* LD D,B */
    /* 04:6389 */     ctx->d = ctx->b;
    ctx->pc = 0x638a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_638a:
    /* LD HL,$c280 */
    /* 04:638a */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 04:638d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:638e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:638f */     gb_and8(ctx, ctx->a);
    /* JR Z,21 */
    /* 04:6390 */     if (ctx->f_z) {
        ctx->pc = 0x63a7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6392;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6392:
    /* LD HL,$c2b0 */
    /* 04:6392 */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 04:6395 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:6396 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $02 */
    /* 04:6397 */     gb_cp8(ctx, 0x02);
    /* JR C,12 */
    /* 04:6399 */     if (ctx->f_c) {
        ctx->pc = 0x63a7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x639b;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_639b:
    /* LD HL,$c290 */
    /* 04:639b */     ctx->hl = 0xc290;
    /* ADD HL,DE */
    /* 04:639e */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:639f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $02 */
    /* 04:63a0 */     gb_cp8(ctx, 0x02);
    /* JR C,3 */
    /* 04:63a2 */     if (ctx->f_c) {
        ctx->pc = 0x63a7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x63a4;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_63a4:
    /* AND $01 */
    /* 04:63a4 */     gb_and8(ctx, 0x01);
    /* LD (HL),A */
    /* 04:63a6 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x63a7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_63a7:
    /* DEC E */
    /* 04:63a7 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 04:63a8 */     ctx->a = ctx->e;
    /* CP $ff */
    /* 04:63a9 */     gb_cp8(ctx, 0xff);
    /* JR NZ,-35 */
    /* 04:63ab */     if (!ctx->f_z) {
        ctx->pc = 0x638a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x63ad;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_63ad:
    /* LDH A,($FF00+$e7) */
    /* 04:63ad */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 04:63af */     gb_rra(ctx);
    /* RRA */
    /* 04:63b0 */     gb_rra(ctx);
    /* RRA */
    /* 04:63b1 */     gb_rra(ctx);
    /* AND $01 */
    /* 04:63b2 */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 04:63b4 */     gb_push16(ctx, 0x63b7);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_63b7:
    /* JR 37 */
    /* 04:63b7 */     gb_tick(ctx, 12);
    ctx->pc = 0x63de; return;
loc_63b9:
    /* LDH A,($FF00+$cc) */
    /* 04:63b9 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $05 */
    /* 04:63bb */     gb_and8(ctx, 0x05);
    /* JR Z,31 */
    /* 04:63bd */     if (ctx->f_z) {
        ctx->pc = 0x63de;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x63bf;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_63bf:
    /* LDH A,($FF00+$ec) */
    /* 04:63bf */     ctx->a = gb_read8(ctx, 0xffec);
    /* CP $30 */
    /* 04:63c1 */     gb_cp8(ctx, 0x30);
    /* JR C,25 */
    /* 04:63c3 */     if (ctx->f_c) {
        ctx->pc = 0x63de;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x63c5;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_63c5:
    /* LD HL,$c300 */
    /* 04:63c5 */     ctx->hl = 0xc300;
    /* ADD HL,BC */
    /* 04:63c8 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:63c9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:63ca */     gb_and8(ctx, ctx->a);
    /* JR NZ,17 */
    /* 04:63cb */     if (!ctx->f_z) {
        ctx->pc = 0x63de;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x63cd;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_63cd:
    /* LD HL,$c250 */
    /* 04:63cd */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 04:63d0 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$fa */
    /* 04:63d1 */     gb_write8(ctx, ctx->hl, 0xfa);
    /* LD HL,$c300 */
    /* 04:63d3 */     ctx->hl = 0xc300;
    /* ADD HL,BC */
    /* 04:63d6 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$50 */
    /* 04:63d7 */     gb_write8(ctx, ctx->hl, 0x50);
    /* CALL $0bfc */
    /* 04:63d9 */     gb_push16(ctx, 0x63dc);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    return;
loc_63dc:
    /* LD (HL),$10 */
    /* 04:63dc */     gb_write8(ctx, ctx->hl, 0x10);
    ctx->pc = 0x63de;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_63de:
    /* LDH A,($FF00+$ee) */
    /* 04:63de */     ctx->a = gb_read8(ctx, 0xffee);
    /* LD HL,$c200 */
    /* 04:63e0 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 04:63e3 */     gb_add16(ctx, ctx->bc);
    /* CP (HL) */
    /* 04:63e4 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,9 */
    /* 04:63e5 */     if (!ctx->f_z) {
        ctx->pc = 0x63f0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x63e7;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_63e7:
    /* LDH A,($FF00+$ef) */
    /* 04:63e7 */     ctx->a = gb_read8(ctx, 0xffef);
    /* LD HL,$c210 */
    /* 04:63e9 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 04:63ec */     gb_add16(ctx, ctx->bc);
    /* CP (HL) */
    /* 04:63ed */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR Z,18 */
    /* 04:63ee */     if (ctx->f_z) {
        ctx->pc = 0x6402;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x63f0;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_63f0:
    /* LD HL,$c250 */
    /* 04:63f0 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 04:63f3 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:63f4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 04:63f5 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* PUSH HL */
    /* 04:63f6 */     gb_push16(ctx, ctx->hl);
    /* AND $80 */
    /* 04:63f7 */     gb_and8(ctx, 0x80);
    /* JR Z,1 */
    /* 04:63f9 */     if (ctx->f_z) {
        ctx->pc = 0x63fc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x63fb;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_63fb:
    /* LD (HL),B */
    /* 04:63fb */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x63fc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_63fc:
    /* CALL $3b1a */
    /* 04:63fc */     gb_push16(ctx, 0x63ff);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_63ff:
    /* POP HL */
    /* 04:63ff */     ctx->hl = gb_pop16(ctx);
    /* POP AF */
    /* 04:6400 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 04:6401 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x6402;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6402:
    /* LD HL,$c2a0 */
    /* 04:6402 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 04:6405 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:6406 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:6407 */     gb_and8(ctx, ctx->a);
    /* JR Z,4 */
    /* 04:6408 */     if (ctx->f_z) {
        ctx->pc = 0x640e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x640a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_640a:
    /* XOR A */
    /* 04:640a */     gb_xor8(ctx, ctx->a);
    /* CALL $3b03 */
    /* 04:640b */     gb_push16(ctx, 0x640e);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_640e:
    /* LD HL,$c250 */
    /* 04:640e */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 04:6411 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:6412 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RLA */
    /* 04:6413 */     gb_rla(ctx);
    /* RET C */
    /* 04:6414 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x6415;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6415:
    /* LD A,$02 */
    /* 04:6415 */     ctx->a = 0x02;
    /* JP $3b03 */
    /* 04:6417 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 04:6422 */
void func_04_6422(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6422: goto loc_6422;
        case 0x642d: goto loc_642d;
        case 0x642f: goto loc_642f;
        case 0x6431: goto loc_6431;
        case 0x6433: goto loc_6433;
        case 0x6435: goto loc_6435;
        case 0x6437: goto loc_6437;
        case 0x6439: goto loc_6439;
        case 0x643b: goto loc_643b;
        case 0x645c: goto loc_645c;
        case 0x6466: goto loc_6466;
        case 0x6470: goto loc_6470;
        case 0x6473: goto loc_6473;
        case 0x6475: goto loc_6475;
        case 0x6479: goto loc_6479;
        case 0x647d: goto loc_647d;
        case 0x6481: goto loc_6481;
        case 0x6482: goto loc_6482;
        case 0x6485: goto loc_6485;
        case 0x6488: goto loc_6488;
        case 0x6490: goto loc_6490;
        case 0x6494: goto loc_6494;
        case 0x6496: goto loc_6496;
        case 0x6497: goto loc_6497;
        case 0x64e0: goto loc_64e0;
        case 0x64e9: goto loc_64e9;
        case 0x64ef: goto loc_64ef;
        case 0x6738: goto loc_6738;
        case 0x673b: goto loc_673b;
        case 0x673d: goto loc_673d;
        case 0x6743: goto loc_6743;
        case 0x674a: goto loc_674a;
        case 0x6750: goto loc_6750;
        case 0x6758: goto loc_6758;
        case 0x675c: goto loc_675c;
        case 0x675e: goto loc_675e;
        case 0x675f: goto loc_675f;
        case 0x7e09: goto loc_7e09;
        case 0x7e22: goto loc_7e22;
        case 0x7e25: goto loc_7e25;
        case 0x7e28: goto loc_7e28;
        case 0x7e2b: goto loc_7e2b;
        case 0x7e2e: goto loc_7e2e;
        case 0x7e31: goto loc_7e31;
        case 0x7e33: goto loc_7e33;
        case 0x7e36: goto loc_7e36;
        case 0x7e39: goto loc_7e39;
        case 0x7e3c: goto loc_7e3c;
        case 0x7e3f: goto loc_7e3f;
        case 0x7e48: goto loc_7e48;
        case 0x7e4a: goto loc_7e4a;
        case 0x7e4d: goto loc_7e4d;
        default: break;
    }

loc_6422:
    /* LD C,B */
    /* 04:6422 */     ctx->c = ctx->b;
    /* NOP */
    /* 04:6423 */     /* NOP */
    /* LD C,D */
    /* 04:6424 */     ctx->c = ctx->d;
    /* NOP */
    /* 04:6425 */     /* NOP */
    /* LD C,B */
    /* 04:6426 */     ctx->c = ctx->b;
    /* NOP */
    /* 04:6427 */     /* NOP */
    /* LD C,(HL) */
    /* 04:6428 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 04:6429 */     /* NOP */
    /* LD C,D */
    /* 04:642a */     ctx->c = ctx->d;
    /* JR NZ,76 */
    /* 04:642b */     if (!ctx->f_z) {
        ctx->pc = 0x6479;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x642d;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_642d:
    /* JR NZ,78 */
    /* 04:642d */     if (!ctx->f_z) {
        ctx->pc = 0x647d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x642f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_642f:
    /* JR NZ,76 */
    /* 04:642f */     if (!ctx->f_z) {
        ctx->pc = 0x647d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6431;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6431:
    /* JR NZ,74 */
    /* 04:6431 */     if (!ctx->f_z) {
        ctx->pc = 0x647d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6433;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6433:
    /* JR NZ,72 */
    /* 04:6433 */     if (!ctx->f_z) {
        ctx->pc = 0x647d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6435;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6435:
    /* JR NZ,78 */
    /* 04:6435 */     if (!ctx->f_z) {
        ctx->pc = 0x6485;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6437;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6437:
    /* JR NZ,72 */
    /* 04:6437 */     if (!ctx->f_z) {
        ctx->pc = 0x6481;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6439;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6439:
    /* JR NZ,33 */
    /* 04:6439 */     if (!ctx->f_z) {
        ctx->pc = 0x645c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x643b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_643b:
    /* ADD A,B */
    /* 04:643b */     gb_add8(ctx, ctx->b);
    /* JP $7e09 */
    /* 04:643c */     gb_tick(ctx, 16);
    ctx->pc = 0x7e09; return;
loc_645c:
    /* LD H,H */
    /* 04:645c */     ctx->h = ctx->h;
    /* DEC L */
    /* 04:645d */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD H,L */
    /* 04:645e */     ctx->h = ctx->l;
    /* LD A,D */
    /* 04:645f */     ctx->a = ctx->d;
    /* LD H,L */
    /* 04:6460 */     ctx->h = ctx->l;
    /* ADC A,C */
    /* 04:6461 */     gb_adc8(ctx, ctx->c);
    /* LD H,(HL) */
    /* 04:6462 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* CALL $679b */
    /* 04:6463 */     gb_push16(ctx, 0x6466);
    ctx->pc = 0x679b;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_6466:
    /* LD HL,$c2b0 */
    /* 04:6466 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 04:6469 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:646a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $03 */
    /* 04:646b */     gb_cp8(ctx, 0x03);
    /* JP Z,$6738 */
    /* 04:646d */     if (ctx->f_z) {
        ctx->pc = 0x6738;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6470;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_6470:
    /* CALL $0c01 */
    /* 04:6470 */     gb_push16(ctx, 0x6473);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6473:
    /* JR NZ,13 */
    /* 04:6473 */     if (!ctx->f_z) {
        ctx->pc = 0x6482;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6475;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6475:
    /* LD (HL),$30 */
    /* 04:6475 */     gb_write8(ctx, ctx->hl, 0x30);
    /* LD HL,$c380 */
    /* 04:6477 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 04:647a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:647b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $01 */
    /* 04:647c */     gb_xor8(ctx, 0x01);
    /* LD (HL),A */
    /* 04:647e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3b09 */
    /* 04:647f */     gb_push16(ctx, 0x6482);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
    goto loc_6482; /* fallthrough */
loc_6479:
    /* JP $7e09 */
    /* 04:6479 */     gb_tick(ctx, 16);
    ctx->pc = 0x7e09; return;
loc_647d:
    /* LD BC,$cd77 */
    /* 04:647d */     ctx->bc = 0xcd77;
    /* ADD HL,BC */
    /* 04:6480 */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x6481;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6481:
    /* DEC SP */
    /* 04:6481 */     ctx->sp--;
    ctx->pc = 0x6482;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6482:
    /* LDH A,($FF00+$e7) */
    /* 04:6482 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 04:6484 */     gb_and8(ctx, 0x03);
    /* JR NZ,15 */
    /* 04:6486 */     if (!ctx->f_z) {
        ctx->pc = 0x6497;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6488;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    goto loc_6488; /* fallthrough */
loc_6485:
    /* INC BC */
    /* 04:6485 */     ctx->bc++;
    /* JR NZ,15 */
    /* 04:6486 */     if (!ctx->f_z) {
        ctx->pc = 0x6497;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6488;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6488:
    /* LD HL,$c240 */
    /* 04:6488 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 04:648b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:648c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:648d */     gb_and8(ctx, ctx->a);
    /* JR Z,7 */
    /* 04:648e */     if (ctx->f_z) {
        ctx->pc = 0x6497;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6490;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6490:
    /* AND $80 */
    /* 04:6490 */     gb_and8(ctx, 0x80);
    /* JR Z,2 */
    /* 04:6492 */     if (ctx->f_z) {
        ctx->pc = 0x6496;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6494;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6494:
    /* INC (HL) */
    /* 04:6494 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 04:6495 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6496;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6496:
    /* DEC (HL) */
    /* 04:6496 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6497;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6497:
    /* JR 71 */
    /* 04:6497 */     gb_tick(ctx, 12);
    ctx->pc = 0x64e0; return;
loc_64e0:
    /* LD HL,$c210 */
    /* 04:64e0 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 04:64e3 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:64e4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $34 */
    /* 04:64e5 */     gb_cp8(ctx, 0x34);
    /* JR NC,6 */
    /* 04:64e7 */     if (!ctx->f_c) {
        ctx->pc = 0x64ef;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x64e9;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_64e9:
    /* INC (HL) */
    /* 04:64e9 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c250 */
    /* 04:64ea */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 04:64ed */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 04:64ee */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x64ef;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_64ef:
    /* RET */
    /* 04:64ef */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_6738:
    /* CALL $0c01 */
    /* 04:6738 */     gb_push16(ctx, 0x673b);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_673b:
    /* JR NZ,13 */
    /* 04:673b */     if (!ctx->f_z) {
        ctx->pc = 0x674a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x673d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_673d:
    /* LD (HL),$18 */
    /* 04:673d */     gb_write8(ctx, ctx->hl, 0x18);
    /* LD HL,$c380 */
    /* 04:673f */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 04:6742 */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x6743;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6743:
    /* LD A,(HL) */
    /* 04:6743 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $01 */
    /* 04:6744 */     gb_xor8(ctx, 0x01);
    /* LD (HL),A */
    /* 04:6746 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3b09 */
    /* 04:6747 */     gb_push16(ctx, 0x674a);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_674a:
    /* LDH A,($FF00+$e7) */
    /* 04:674a */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 04:674c */     gb_and8(ctx, 0x03);
    /* JR NZ,15 */
    /* 04:674e */     if (!ctx->f_z) {
        ctx->pc = 0x675f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6750;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6750:
    /* LD HL,$c240 */
    /* 04:6750 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 04:6753 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:6754 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:6755 */     gb_and8(ctx, ctx->a);
    /* JR Z,7 */
    /* 04:6756 */     if (ctx->f_z) {
        ctx->pc = 0x675f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6758;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6758:
    /* AND $80 */
    /* 04:6758 */     gb_and8(ctx, 0x80);
    /* JR Z,2 */
    /* 04:675a */     if (ctx->f_z) {
        ctx->pc = 0x675e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x675c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_675c:
    /* INC (HL) */
    /* 04:675c */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 04:675d */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x675e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_675e:
    /* DEC (HL) */
    /* 04:675e */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x675f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_675f:
    /* RET */
    /* 04:675f */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7e09:
    /* LD L,D */
    /* 04:7e09 */     ctx->l = ctx->d;
    /* LD (HL+),A */
    /* 04:7e0a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:7e0a */     ctx->hl++;
    /* LD L,B */
    /* 04:7e0b */     ctx->l = ctx->b;
    /* LD (HL+),A */
    /* 04:7e0c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:7e0c */     ctx->hl++;
    /* LD L,B */
    /* 04:7e0d */     ctx->l = ctx->b;
    /* LD (BC),A */
    /* 04:7e0e */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD L,D */
    /* 04:7e0f */     ctx->l = ctx->d;
    /* LD (BC),A */
    /* 04:7e10 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD ($00f8),SP */
    /* 04:7e11 */     gb_write16(ctx, 0x00f8, ctx->sp);
    /* NOP */
    /* 04:7e14 */     /* NOP */
    /* NOP */
    /* 04:7e15 */     /* NOP */
    /* NOP */
    /* 04:7e16 */     /* NOP */
    /* LD HL,SP+8 */
    /* 04:7e17 */     gb_ld_hl_sp_n(ctx, 8);
    /* LD DE,$7e01 */
    /* 04:7e19 */     ctx->de = 0x7e01;
    /* LDH A,($FF00+$f7) */
    /* 04:7e1c */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $07 */
    /* 04:7e1e */     gb_cp8(ctx, 0x07);
    /* JR NZ,3 */
    /* 04:7e20 */     if (!ctx->f_z) {
        ctx->pc = 0x7e25;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e22;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
loc_7e22:
    /* LD DE,$7e09 */
    /* 04:7e22 */     ctx->de = 0x7e09;
    ctx->pc = 0x7e25;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7e25:
    /* CALL $3bb7 */
    /* 04:7e25 */     gb_push16(ctx, 0x7e28);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e28:
    /* CALL $7faf */
    /* 04:7e28 */     gb_push16(ctx, 0x7e2b);
    ctx->pc = 0x7faf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e2b:
    /* CALL $6d80 */
    /* 04:7e2b */     gb_push16(ctx, 0x7e2e);
    ctx->pc = 0x6d80;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e2e:
    /* CALL $0bfc */
    /* 04:7e2e */     gb_push16(ctx, 0x7e31);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e31:
    /* JR NZ,3 */
    /* 04:7e31 */     if (!ctx->f_z) {
        ctx->pc = 0x7e36;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e33;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7e33:
    /* CALL $3b30 */
    /* 04:7e33 */     gb_push16(ctx, 0x7e36);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e36:
    /* CALL $6dca */
    /* 04:7e36 */     gb_push16(ctx, 0x7e39);
    ctx->pc = 0x6dca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e39:
    /* CALL $3b1a */
    /* 04:7e39 */     gb_push16(ctx, 0x7e3c);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e3c:
    /* LDH A,($FF00+$f0) */
    /* 04:7e3c */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 04:7e3e */     gb_push16(ctx, 0x7e3f);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e3f:
    /* LD B,L */
    /* 04:7e3f */     ctx->b = ctx->l;
    /* LD A,(HL) */
    /* 04:7e40 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD E,B */
    /* 04:7e41 */     ctx->e = ctx->b;
    /* LD A,(HL) */
    /* 04:7e42 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADC A,A */
    /* 04:7e43 */     gb_adc8(ctx, ctx->a);
    /* LD A,(HL) */
    /* 04:7e44 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $0c01 */
    /* 04:7e45 */     gb_push16(ctx, 0x7e48);
    ctx->pc = 0xc01;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_7e48:
    /* JR NZ,3 */
    /* 04:7e48 */     if (!ctx->f_z) {
        ctx->pc = 0x7e4d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e4a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7e4a:
    /* CALL $3b09 */
    /* 04:7e4a */     gb_push16(ctx, 0x7e4d);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e4d:
    /* LDH A,($FF00+$e7) */
    /* 04:7e4d */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 04:7e4f */     gb_rra(ctx);
    /* RRA */
    /* 04:7e50 */     gb_rra(ctx);
    /* RRA */
    /* 04:7e51 */     gb_rra(ctx);
    /* RRA */
    /* 04:7e52 */     gb_rra(ctx);
    /* AND $01 */
    /* 04:7e53 */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 04:7e55 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 04:643f */
void func_04_643f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x643f: goto loc_643f;
        case 0x6442: goto loc_6442;
        case 0x6448: goto loc_6448;
        case 0x644e: goto loc_644e;
        case 0x6451: goto loc_6451;
        case 0x6454: goto loc_6454;
        case 0x6457: goto loc_6457;
        case 0x645c: goto loc_645c;
        case 0x6466: goto loc_6466;
        case 0x6470: goto loc_6470;
        case 0x6473: goto loc_6473;
        case 0x6475: goto loc_6475;
        case 0x6482: goto loc_6482;
        case 0x6488: goto loc_6488;
        case 0x6490: goto loc_6490;
        case 0x6494: goto loc_6494;
        case 0x6496: goto loc_6496;
        case 0x6497: goto loc_6497;
        case 0x64e0: goto loc_64e0;
        case 0x64e9: goto loc_64e9;
        case 0x64ef: goto loc_64ef;
        case 0x6738: goto loc_6738;
        case 0x673b: goto loc_673b;
        case 0x673d: goto loc_673d;
        case 0x6743: goto loc_6743;
        case 0x674a: goto loc_674a;
        case 0x6750: goto loc_6750;
        case 0x6758: goto loc_6758;
        case 0x675c: goto loc_675c;
        case 0x675e: goto loc_675e;
        case 0x675f: goto loc_675f;
        default: break;
    }

loc_643f:
    /* AND A */
    /* 04:643f */     gb_and8(ctx, ctx->a);
    /* JR NZ,6 */
    /* 04:6440 */     if (!ctx->f_z) {
        ctx->pc = 0x6448;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6442;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6442:
    /* LDH A,($FF00+$f1) */
    /* 04:6442 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* ADD A,$04 */
    /* 04:6444 */     gb_add8(ctx, 0x04);
    /* LDH ($FF00+$f1),A */
    /* 04:6446 */     gb_write8(ctx, 0xfff1, ctx->a);
    ctx->pc = 0x6448;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6448:
    /* LD DE,$641a */
    /* 04:6448 */     ctx->de = 0x641a;
    /* CALL $3bb7 */
    /* 04:644b */     gb_push16(ctx, 0x644e);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_644e:
    /* CALL $7faf */
    /* 04:644e */     gb_push16(ctx, 0x6451);
    ctx->pc = 0x7faf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6451:
    /* CALL $6dca */
    /* 04:6451 */     gb_push16(ctx, 0x6454);
    ctx->pc = 0x6dca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6454:
    /* LDH A,($FF00+$f0) */
    /* 04:6454 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 04:6456 */     gb_push16(ctx, 0x6457);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6457:
    /* LD H,E */
    /* 04:6457 */     ctx->h = ctx->e;
    /* LD H,H */
    /* 04:6458 */     ctx->h = ctx->h;
    /* SBC A,E */
    /* 04:6459 */     gb_sbc8(ctx, ctx->e);
    /* LD H,H */
    /* 04:645a */     ctx->h = ctx->h;
    /* LDH A,(C) */
    /* 04:645b */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    ctx->pc = 0x645c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_645c:
    /* LD H,H */
    /* 04:645c */     ctx->h = ctx->h;
    /* DEC L */
    /* 04:645d */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD H,L */
    /* 04:645e */     ctx->h = ctx->l;
    /* LD A,D */
    /* 04:645f */     ctx->a = ctx->d;
    /* LD H,L */
    /* 04:6460 */     ctx->h = ctx->l;
    /* ADC A,C */
    /* 04:6461 */     gb_adc8(ctx, ctx->c);
    /* LD H,(HL) */
    /* 04:6462 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* CALL $679b */
    /* 04:6463 */     gb_push16(ctx, 0x6466);
    ctx->pc = 0x679b;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_6466:
    /* LD HL,$c2b0 */
    /* 04:6466 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 04:6469 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:646a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $03 */
    /* 04:646b */     gb_cp8(ctx, 0x03);
    /* JP Z,$6738 */
    /* 04:646d */     if (ctx->f_z) {
        ctx->pc = 0x6738;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6470;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_6470:
    /* CALL $0c01 */
    /* 04:6470 */     gb_push16(ctx, 0x6473);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6473:
    /* JR NZ,13 */
    /* 04:6473 */     if (!ctx->f_z) {
        ctx->pc = 0x6482;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6475;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6475:
    /* LD (HL),$30 */
    /* 04:6475 */     gb_write8(ctx, ctx->hl, 0x30);
    /* LD HL,$c380 */
    /* 04:6477 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 04:647a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:647b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $01 */
    /* 04:647c */     gb_xor8(ctx, 0x01);
    /* LD (HL),A */
    /* 04:647e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3b09 */
    /* 04:647f */     gb_push16(ctx, 0x6482);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_6482:
    /* LDH A,($FF00+$e7) */
    /* 04:6482 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 04:6484 */     gb_and8(ctx, 0x03);
    /* JR NZ,15 */
    /* 04:6486 */     if (!ctx->f_z) {
        ctx->pc = 0x6497;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6488;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6488:
    /* LD HL,$c240 */
    /* 04:6488 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 04:648b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:648c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:648d */     gb_and8(ctx, ctx->a);
    /* JR Z,7 */
    /* 04:648e */     if (ctx->f_z) {
        ctx->pc = 0x6497;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6490;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6490:
    /* AND $80 */
    /* 04:6490 */     gb_and8(ctx, 0x80);
    /* JR Z,2 */
    /* 04:6492 */     if (ctx->f_z) {
        ctx->pc = 0x6496;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6494;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6494:
    /* INC (HL) */
    /* 04:6494 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 04:6495 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6496;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6496:
    /* DEC (HL) */
    /* 04:6496 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6497;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6497:
    /* JR 71 */
    /* 04:6497 */     gb_tick(ctx, 12);
    ctx->pc = 0x64e0; return;
loc_64e0:
    /* LD HL,$c210 */
    /* 04:64e0 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 04:64e3 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:64e4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $34 */
    /* 04:64e5 */     gb_cp8(ctx, 0x34);
    /* JR NC,6 */
    /* 04:64e7 */     if (!ctx->f_c) {
        ctx->pc = 0x64ef;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x64e9;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_64e9:
    /* INC (HL) */
    /* 04:64e9 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c250 */
    /* 04:64ea */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 04:64ed */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 04:64ee */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x64ef;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_64ef:
    /* RET */
    /* 04:64ef */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_6738:
    /* CALL $0c01 */
    /* 04:6738 */     gb_push16(ctx, 0x673b);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_673b:
    /* JR NZ,13 */
    /* 04:673b */     if (!ctx->f_z) {
        ctx->pc = 0x674a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x673d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_673d:
    /* LD (HL),$18 */
    /* 04:673d */     gb_write8(ctx, ctx->hl, 0x18);
    /* LD HL,$c380 */
    /* 04:673f */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 04:6742 */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x6743;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6743:
    /* LD A,(HL) */
    /* 04:6743 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $01 */
    /* 04:6744 */     gb_xor8(ctx, 0x01);
    /* LD (HL),A */
    /* 04:6746 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3b09 */
    /* 04:6747 */     gb_push16(ctx, 0x674a);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_674a:
    /* LDH A,($FF00+$e7) */
    /* 04:674a */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 04:674c */     gb_and8(ctx, 0x03);
    /* JR NZ,15 */
    /* 04:674e */     if (!ctx->f_z) {
        ctx->pc = 0x675f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6750;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6750:
    /* LD HL,$c240 */
    /* 04:6750 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 04:6753 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:6754 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:6755 */     gb_and8(ctx, ctx->a);
    /* JR Z,7 */
    /* 04:6756 */     if (ctx->f_z) {
        ctx->pc = 0x675f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6758;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6758:
    /* AND $80 */
    /* 04:6758 */     gb_and8(ctx, 0x80);
    /* JR Z,2 */
    /* 04:675a */     if (ctx->f_z) {
        ctx->pc = 0x675e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x675c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_675c:
    /* INC (HL) */
    /* 04:675c */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 04:675d */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x675e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_675e:
    /* DEC (HL) */
    /* 04:675e */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x675f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_675f:
    /* RET */
    /* 04:675f */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 04:6499 */
void func_04_6499(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6499: goto loc_6499;
        case 0x649e: goto loc_649e;
        case 0x64a8: goto loc_64a8;
        case 0x64ab: goto loc_64ab;
        case 0x64ad: goto loc_64ad;
        case 0x64b2: goto loc_64b2;
        case 0x64b3: goto loc_64b3;
        case 0x64bd: goto loc_64bd;
        case 0x64c3: goto loc_64c3;
        case 0x64d9: goto loc_64d9;
        case 0x64dd: goto loc_64dd;
        case 0x64df: goto loc_64df;
        case 0x64e0: goto loc_64e0;
        case 0x64e9: goto loc_64e9;
        case 0x64ef: goto loc_64ef;
        case 0x6762: goto loc_6762;
        case 0x6765: goto loc_6765;
        case 0x6767: goto loc_6767;
        case 0x676c: goto loc_676c;
        case 0x676d: goto loc_676d;
        case 0x6777: goto loc_6777;
        case 0x677d: goto loc_677d;
        case 0x6793: goto loc_6793;
        case 0x6797: goto loc_6797;
        case 0x6799: goto loc_6799;
        case 0x679a: goto loc_679a;
        default: break;
    }

loc_6499:
    /* STOP */
    /* 04:6499 */     gb_stop(ctx);
    /* CALL $679b */
    /* 04:649b */     gb_push16(ctx, 0x649e);
    ctx->pc = 0x679b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_649e:
    /* LD HL,$c2b0 */
    /* 04:649e */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 04:64a1 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:64a2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $03 */
    /* 04:64a3 */     gb_cp8(ctx, 0x03);
    /* JP Z,$6762 */
    /* 04:64a5 */     if (ctx->f_z) {
        ctx->pc = 0x6762;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x64a8;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_64a8:
    /* CALL $0c01 */
    /* 04:64a8 */     gb_push16(ctx, 0x64ab);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_64ab:
    /* JR NZ,6 */
    /* 04:64ab */     if (!ctx->f_z) {
        ctx->pc = 0x64b3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64ad;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_64ad:
    /* LD (HL),$50 */
    /* 04:64ad */     gb_write8(ctx, ctx->hl, 0x50);
    /* CALL $3b09 */
    /* 04:64af */     gb_push16(ctx, 0x64b2);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_64b2:
    /* LD (HL),B */
    /* 04:64b2 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x64b3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_64b3:
    /* LDH A,($FF00+$e7) */
    /* 04:64b3 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 04:64b5 */     gb_rra(ctx);
    /* RRA */
    /* 04:64b6 */     gb_rra(ctx);
    /* RRA */
    /* 04:64b7 */     gb_rra(ctx);
    /* AND $01 */
    /* 04:64b8 */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 04:64ba */     gb_push16(ctx, 0x64bd);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_64bd:
    /* LDH A,($FF00+$e7) */
    /* 04:64bd */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 04:64bf */     gb_and8(ctx, 0x03);
    /* JR NZ,29 */
    /* 04:64c1 */     if (!ctx->f_z) {
        ctx->pc = 0x64e0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64c3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_64c3:
    /* LD HL,$c240 */
    /* 04:64c3 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 04:64c6 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:64c7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH HL */
    /* 04:64c8 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$c380 */
    /* 04:64c9 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 04:64cc */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 04:64cd */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,$00 */
    /* 04:64ce */     ctx->d = 0x00;
    /* LD HL,$6499 */
    /* 04:64d0 */     ctx->hl = 0x6499;
    /* ADD HL,DE */
    /* 04:64d3 */     gb_add16(ctx, ctx->de);
    /* SUB (HL) */
    /* 04:64d4 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* POP HL */
    /* 04:64d5 */     ctx->hl = gb_pop16(ctx);
    /* AND A */
    /* 04:64d6 */     gb_and8(ctx, ctx->a);
    /* JR Z,7 */
    /* 04:64d7 */     if (ctx->f_z) {
        ctx->pc = 0x64e0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x64d9;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
loc_64d9:
    /* AND $80 */
    /* 04:64d9 */     gb_and8(ctx, 0x80);
    /* JR Z,2 */
    /* 04:64db */     if (ctx->f_z) {
        ctx->pc = 0x64df;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x64dd;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_64dd:
    /* INC (HL) */
    /* 04:64dd */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 04:64de */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x64df;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_64df:
    /* DEC (HL) */
    /* 04:64df */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x64e0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_64e0:
    /* LD HL,$c210 */
    /* 04:64e0 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 04:64e3 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:64e4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $34 */
    /* 04:64e5 */     gb_cp8(ctx, 0x34);
    /* JR NC,6 */
    /* 04:64e7 */     if (!ctx->f_c) {
        ctx->pc = 0x64ef;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x64e9;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_64e9:
    /* INC (HL) */
    /* 04:64e9 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c250 */
    /* 04:64ea */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 04:64ed */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 04:64ee */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x64ef;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_64ef:
    /* RET */
    /* 04:64ef */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_6762:
    /* CALL $0c01 */
    /* 04:6762 */     gb_push16(ctx, 0x6765);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6765:
    /* JR NZ,6 */
    /* 04:6765 */     if (!ctx->f_z) {
        ctx->pc = 0x676d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6767;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6767:
    /* LD (HL),$50 */
    /* 04:6767 */     gb_write8(ctx, ctx->hl, 0x50);
    /* CALL $3b09 */
    /* 04:6769 */     gb_push16(ctx, 0x676c);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_676c:
    /* LD (HL),B */
    /* 04:676c */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x676d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_676d:
    /* LDH A,($FF00+$e7) */
    /* 04:676d */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 04:676f */     gb_rra(ctx);
    /* RRA */
    /* 04:6770 */     gb_rra(ctx);
    /* RRA */
    /* 04:6771 */     gb_rra(ctx);
    /* AND $01 */
    /* 04:6772 */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 04:6774 */     gb_push16(ctx, 0x6777);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_6777:
    /* LDH A,($FF00+$e7) */
    /* 04:6777 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 04:6779 */     gb_and8(ctx, 0x03);
    /* JR NZ,29 */
    /* 04:677b */     if (!ctx->f_z) {
        ctx->pc = 0x679a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x677d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_677d:
    /* LD HL,$c240 */
    /* 04:677d */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 04:6780 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:6781 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH HL */
    /* 04:6782 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$c380 */
    /* 04:6783 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 04:6786 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 04:6787 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,$00 */
    /* 04:6788 */     ctx->d = 0x00;
    /* LD HL,$6760 */
    /* 04:678a */     ctx->hl = 0x6760;
    /* ADD HL,DE */
    /* 04:678d */     gb_add16(ctx, ctx->de);
    /* SUB (HL) */
    /* 04:678e */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* POP HL */
    /* 04:678f */     ctx->hl = gb_pop16(ctx);
    /* AND A */
    /* 04:6790 */     gb_and8(ctx, ctx->a);
    /* JR Z,7 */
    /* 04:6791 */     if (ctx->f_z) {
        ctx->pc = 0x679a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6793;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
loc_6793:
    /* AND $80 */
    /* 04:6793 */     gb_and8(ctx, 0x80);
    /* JR Z,2 */
    /* 04:6795 */     if (ctx->f_z) {
        ctx->pc = 0x6799;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6797;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6797:
    /* INC (HL) */
    /* 04:6797 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 04:6798 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6799;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6799:
    /* DEC (HL) */
    /* 04:6799 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x679a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_679a:
    /* RET */
    /* 04:679a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 04:64f0 */
void func_04_64f0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x64f0: goto loc_64f0;
        case 0x64fc: goto loc_64fc;
        case 0x64ff: goto loc_64ff;
        case 0x6501: goto loc_6501;
        case 0x6504: goto loc_6504;
        case 0x6524: goto loc_6524;
        case 0x6dca: goto loc_6dca;
        case 0x6dcd: goto loc_6dcd;
        case 0x6dd5: goto loc_6dd5;
        default: break;
    }

loc_64f0:
    /* LDH A,(C) */
    /* 04:64f0 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* INC D */
    /* 04:64f1 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LDH A,($FF00+$e7) */
    /* 04:64f2 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 04:64f4 */     gb_rra(ctx);
    /* RRA */
    /* 04:64f5 */     gb_rra(ctx);
    /* RRA */
    /* 04:64f6 */     gb_rra(ctx);
    /* AND $01 */
    /* 04:64f7 */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 04:64f9 */     gb_push16(ctx, 0x64fc);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_64fc:
    /* CALL $0c01 */
    /* 04:64fc */     gb_push16(ctx, 0x64ff);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_64ff:
    /* JR NZ,3 */
    /* 04:64ff */     if (!ctx->f_z) {
        ctx->pc = 0x6504;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6501;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6501:
    /* CALL $3b09 */
    /* 04:6501 */     gb_push16(ctx, 0x6504);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6504:
    /* LDH A,($FF00+$98) */
    /* 04:6504 */     ctx->a = gb_read8(ctx, 0xff98);
    /* PUSH AF */
    /* 04:6506 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LDH A,($FF00+$99) */
    /* 04:6507 */     ctx->a = gb_read8(ctx, 0xff99);
    /* PUSH AF */
    /* 04:6509 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD HL,$c380 */
    /* 04:650a */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 04:650d */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 04:650e */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 04:650f */     ctx->d = ctx->b;
    /* LD HL,$64f0 */
    /* 04:6510 */     ctx->hl = 0x64f0;
    /* ADD HL,DE */
    /* 04:6513 */     gb_add16(ctx, ctx->de);
    /* LD A,($d000) */
    /* 04:6514 */     ctx->a = gb_read8(ctx, 0xd000);
    /* ADD A,(HL) */
    /* 04:6517 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$98),A */
    /* 04:6518 */     gb_write8(ctx, 0xff98, ctx->a);
    /* LD A,($d001) */
    /* 04:651a */     ctx->a = gb_read8(ctx, 0xd001);
    /* LDH ($FF00+$99),A */
    /* 04:651d */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD A,$04 */
    /* 04:651f */     ctx->a = 0x04;
    /* CALL $3ba1 */
    /* 04:6521 */     gb_push16(ctx, 0x6524);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 204);
    if (ctx->stopped) return;
    return;
loc_6524:
    /* POP AF */
    /* 04:6524 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$99),A */
    /* 04:6525 */     gb_write8(ctx, 0xff99, ctx->a);
    /* POP AF */
    /* 04:6527 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$98),A */
    /* 04:6528 */     gb_write8(ctx, 0xff98, ctx->a);
    /* JP $6dca */
    /* 04:652a */     gb_tick(ctx, 16);
    ctx->pc = 0x6dca; return;
loc_6dca:
    /* CALL $6dd7 */
    /* 04:6dca */     gb_push16(ctx, 0x6dcd);
    ctx->pc = 0x6dd7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6dcd:
    /* PUSH BC */
    /* 04:6dcd */     gb_push16(ctx, ctx->bc);
    /* LD A,C */
    /* 04:6dce */     ctx->a = ctx->c;
    /* ADD A,$10 */
    /* 04:6dcf */     gb_add8(ctx, 0x10);
    /* LD C,A */
    /* 04:6dd1 */     ctx->c = ctx->a;
    /* CALL $6dd7 */
    /* 04:6dd2 */     gb_push16(ctx, 0x6dd5);
    ctx->pc = 0x6dd7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_6dd5:
    /* POP BC */
    /* 04:6dd5 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 04:6dd6 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 04:652d */
void func_04_652d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x652d: goto loc_652d;
        case 0x6538: goto loc_6538;
        case 0x654f: goto loc_654f;
        case 0x6558: goto loc_6558;
        case 0x6565: goto loc_6565;
        case 0x6568: goto loc_6568;
        case 0x656b: goto loc_656b;
        case 0x6575: goto loc_6575;
        default: break;
    }

loc_652d:
    /* LDH A,($FF00+$e7) */
    /* 04:652d */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 04:652f */     gb_rra(ctx);
    /* RRA */
    /* 04:6530 */     gb_rra(ctx);
    /* AND $01 */
    /* 04:6531 */     gb_and8(ctx, 0x01);
    /* ADD A,$02 */
    /* 04:6533 */     gb_add8(ctx, 0x02);
    /* CALL $3b03 */
    /* 04:6535 */     gb_push16(ctx, 0x6538);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_6538:
    /* LDH A,($FF00+$98) */
    /* 04:6538 */     ctx->a = gb_read8(ctx, 0xff98);
    /* PUSH AF */
    /* 04:653a */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LDH A,($FF00+$99) */
    /* 04:653b */     ctx->a = gb_read8(ctx, 0xff99);
    /* PUSH AF */
    /* 04:653d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($d000) */
    /* 04:653e */     ctx->a = gb_read8(ctx, 0xd000);
    /* ADD A,$04 */
    /* 04:6541 */     gb_add8(ctx, 0x04);
    /* LDH ($FF00+$98),A */
    /* 04:6543 */     gb_write8(ctx, 0xff98, ctx->a);
    /* LD A,($d001) */
    /* 04:6545 */     ctx->a = gb_read8(ctx, 0xd001);
    /* LDH ($FF00+$99),A */
    /* 04:6548 */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD A,$10 */
    /* 04:654a */     ctx->a = 0x10;
    /* CALL $3ba1 */
    /* 04:654c */     gb_push16(ctx, 0x654f);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
    return;
loc_654f:
    /* POP AF */
    /* 04:654f */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$99),A */
    /* 04:6550 */     gb_write8(ctx, 0xff99, ctx->a);
    /* POP AF */
    /* 04:6552 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$98),A */
    /* 04:6553 */     gb_write8(ctx, 0xff98, ctx->a);
    /* CALL $6dca */
    /* 04:6555 */     gb_push16(ctx, 0x6558);
    ctx->pc = 0x6dca;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_6558:
    /* LD A,($d000) */
    /* 04:6558 */     ctx->a = gb_read8(ctx, 0xd000);
    /* LD HL,$ffee */
    /* 04:655b */     ctx->hl = 0xffee;
    /* SUB (HL) */
    /* 04:655e */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$08 */
    /* 04:655f */     gb_add8(ctx, 0x08);
    /* CP $10 */
    /* 04:6561 */     gb_cp8(ctx, 0x10);
    /* JR NC,16 */
    /* 04:6563 */     if (!ctx->f_c) {
        ctx->pc = 0x6575;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6565;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_6565:
    /* CALL $3d76 */
    /* 04:6565 */     gb_push16(ctx, 0x6568);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6568:
    /* CALL $3b09 */
    /* 04:6568 */     gb_push16(ctx, 0x656b);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_656b:
    /* LD A,($d003) */
    /* 04:656b */     ctx->a = gb_read8(ctx, 0xd003);
    /* LD E,A */
    /* 04:656e */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:656f */     ctx->d = ctx->b;
    /* LD HL,$c280 */
    /* 04:6570 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 04:6573 */     gb_add16(ctx, ctx->de);
    /* LD (HL),B */
    /* 04:6574 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x6575;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_6575:
    /* RET */
    /* 04:6575 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 04:6576 */
void func_04_6576(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5e09: goto loc_5e09;
        case 0x5e17: goto loc_5e17;
        case 0x5e1a: goto loc_5e1a;
        case 0x5e22: goto loc_5e22;
        case 0x5e25: goto loc_5e25;
        case 0x5e28: goto loc_5e28;
        case 0x5e2b: goto loc_5e2b;
        case 0x5e34: goto loc_5e34;
        case 0x5e3f: goto loc_5e3f;
        case 0x5e42: goto loc_5e42;
        case 0x5e46: goto loc_5e46;
        case 0x5e49: goto loc_5e49;
        case 0x5e4a: goto loc_5e4a;
        case 0x5e4c: goto loc_5e4c;
        case 0x5e4f: goto loc_5e4f;
        case 0x5e55: goto loc_5e55;
        case 0x5e58: goto loc_5e58;
        case 0x5e5e: goto loc_5e5e;
        case 0x5e66: goto loc_5e66;
        case 0x5e69: goto loc_5e69;
        case 0x5e6e: goto loc_5e6e;
        case 0x5e72: goto loc_5e72;
        case 0x6576: goto loc_6576;
        default: break;
    }

loc_5e09:
    /* ADD A,$10 */
    /* 04:5e09 */     gb_add8(ctx, 0x10);
    /* LDH ($FF00+$ee),A */
    /* 04:5e0b */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD A,$07 */
    /* 04:5e0d */     ctx->a = 0x07;
    /* LDH ($FF00+$f1),A */
    /* 04:5e0f */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$5dd1 */
    /* 04:5e11 */     ctx->de = 0x5dd1;
    /* CALL $3bb7 */
    /* 04:5e14 */     gb_push16(ctx, 0x5e17);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_5e17:
    /* CALL $3d81 */
    /* 04:5e17 */     gb_push16(ctx, 0x5e1a);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e1a:
    /* JR 6 */
    /* 04:5e1a */     gb_tick(ctx, 12);
    ctx->pc = 0x5e22; return;
loc_5e22:
    /* CALL $7faf */
    /* 04:5e22 */     gb_push16(ctx, 0x5e25);
    ctx->pc = 0x7faf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e25:
    /* CALL $6d80 */
    /* 04:5e25 */     gb_push16(ctx, 0x5e28);
    ctx->pc = 0x6d80;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e28:
    /* LDH A,($FF00+$f0) */
    /* 04:5e28 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 04:5e2a */     gb_push16(ctx, 0x5e2b);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e2b:
    /* LD SP,$765e */
    /* 04:5e2b */     ctx->sp = 0x765e;
    /* LD E,(HL) */
    /* 04:5e2e */     ctx->e = gb_read8(ctx, ctx->hl);
    /* OR (HL) */
    /* 04:5e2f */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD E,(HL) */
    /* 04:5e30 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* CALL $3b30 */
    /* 04:5e31 */     gb_push16(ctx, 0x5e34);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_5e34:
    /* LDH A,($FF00+$e7) */
    /* 04:5e34 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 04:5e36 */     gb_rra(ctx);
    /* RRA */
    /* 04:5e37 */     gb_rra(ctx);
    /* RRA */
    /* 04:5e38 */     gb_rra(ctx);
    /* RRA */
    /* 04:5e39 */     gb_rra(ctx);
    /* AND $01 */
    /* 04:5e3a */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 04:5e3c */     gb_push16(ctx, 0x5e3f);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_5e3f:
    /* CALL $0c01 */
    /* 04:5e3f */     gb_push16(ctx, 0x5e42);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e42:
    /* CP $18 */
    /* 04:5e42 */     gb_cp8(ctx, 0x18);
    /* JR NZ,4 */
    /* 04:5e44 */     if (!ctx->f_z) {
        ctx->pc = 0x5e4a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e46;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5e46:
    /* CALL $5ec6 */
    /* 04:5e46 */     gb_push16(ctx, 0x5e49);
    ctx->pc = 0x5ec6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e49:
    /* AND A */
    /* 04:5e49 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x5e4a;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5e4a:
    /* JR NC,38 */
    /* 04:5e4a */     if (!ctx->f_c) {
        ctx->pc = 0x5e72;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5e4c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5e4c:
    /* CALL $6e35 */
    /* 04:5e4c */     gb_push16(ctx, 0x5e4f);
    ctx->pc = 0x6e35;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e4f:
    /* ADD A,$20 */
    /* 04:5e4f */     gb_add8(ctx, 0x20);
    /* CP $40 */
    /* 04:5e51 */     gb_cp8(ctx, 0x40);
    /* JR NC,29 */
    /* 04:5e53 */     if (!ctx->f_c) {
        ctx->pc = 0x5e72;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5e55;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5e55:
    /* CALL $6e45 */
    /* 04:5e55 */     gb_push16(ctx, 0x5e58);
    ctx->pc = 0x6e45;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e58:
    /* ADD A,$20 */
    /* 04:5e58 */     gb_add8(ctx, 0x20);
    /* CP $40 */
    /* 04:5e5a */     gb_cp8(ctx, 0x40);
    /* JR NC,20 */
    /* 04:5e5c */     if (!ctx->f_c) {
        ctx->pc = 0x5e72;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5e5e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5e5e:
    /* LD HL,$c420 */
    /* 04:5e5e */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 04:5e61 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:5e62 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:5e63 */     gb_and8(ctx, ctx->a);
    /* JR NZ,12 */
    /* 04:5e64 */     if (!ctx->f_z) {
        ctx->pc = 0x5e72;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e66;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5e66:
    /* CALL $0c01 */
    /* 04:5e66 */     gb_push16(ctx, 0x5e69);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e69:
    /* LD (HL),$20 */
    /* 04:5e69 */     gb_write8(ctx, ctx->hl, 0x20);
    /* CALL $3b09 */
    /* 04:5e6b */     gb_push16(ctx, 0x5e6e);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5e6e:
    /* LD A,$3c */
    /* 04:5e6e */     ctx->a = 0x3c;
    /* LDH ($FF00+$f2),A */
    /* 04:5e70 */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x5e72;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5e72:
    /* RET */
    /* 04:5e72 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_6576:
    /* LD D,H */
    /* 04:6576 */     ctx->d = ctx->h;
    /* LD (BC),A */
    /* 04:6577 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD ($21f8),SP */
    /* 04:6578 */     gb_write16(ctx, 0x21f8, ctx->sp);
    /* ADD A,B */
    /* 04:657b */     gb_add8(ctx, ctx->b);
    /* JP $5e09 */
    /* 04:657c */     gb_tick(ctx, 16);
    ctx->pc = 0x5e09; return;
}

/* Function at 04:6604 */
void func_04_6604(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x62f6: goto loc_62f6;
        case 0x6303: goto loc_6303;
        case 0x6307: goto loc_6307;
        case 0x6604: goto loc_6604;
        case 0x6611: goto loc_6611;
        case 0x6615: goto loc_6615;
        case 0x6622: goto loc_6622;
        case 0x6626: goto loc_6626;
        case 0x662f: goto loc_662f;
        case 0x6634: goto loc_6634;
        case 0x663c: goto loc_663c;
        case 0x6644: goto loc_6644;
        case 0x664c: goto loc_664c;
        case 0x664e: goto loc_664e;
        case 0x6654: goto loc_6654;
        case 0x6659: goto loc_6659;
        case 0x665f: goto loc_665f;
        case 0x6665: goto loc_6665;
        case 0x6668: goto loc_6668;
        case 0x6677: goto loc_6677;
        case 0x667c: goto loc_667c;
        case 0x6686: goto loc_6686;
        case 0x6d7a: goto loc_6d7a;
        default: break;
    }

loc_62f6:
    /* LDH A,($FF00+$ec) */
    /* 04:62f6 */     ctx->a = gb_read8(ctx, 0xffec);
    /* LDH ($FF00+$d8),A */
    /* 04:62f8 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LDH A,($FF00+$ee) */
    /* 04:62fa */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$d7),A */
    /* 04:62fc */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD A,$01 */
    /* 04:62fe */     ctx->a = 0x01;
    /* CALL $0cc3 */
    /* 04:6300 */     gb_push16(ctx, 0x6303);
    ctx->pc = 0xcc3;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_6303:
    /* LD A,$0e */
    /* 04:6303 */     ctx->a = 0x0e;
    /* LDH ($FF00+$f2),A */
    /* 04:6305 */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x6307;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6307:
    /* RET */
    /* 04:6307 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_6604:
    /* LDH A,($FF00+$d7) */
    /* 04:6604 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c250 */
    /* 04:6606 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 04:6609 */     gb_add16(ctx, ctx->bc);
    /* SUB (HL) */
    /* 04:660a */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* INC (HL) */
    /* 04:660b */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 04:660c */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* AND $80 */
    /* 04:660d */     gb_and8(ctx, 0x80);
    /* JR Z,4 */
    /* 04:660f */     if (ctx->f_z) {
        ctx->pc = 0x6615;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6611;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_6611:
    /* DEC (HL) */
    /* 04:6611 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 04:6612 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 04:6613 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 04:6614 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6615;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_6615:
    /* LDH A,($FF00+$d8) */
    /* 04:6615 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c240 */
    /* 04:6617 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 04:661a */     gb_add16(ctx, ctx->bc);
    /* SUB (HL) */
    /* 04:661b */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* INC (HL) */
    /* 04:661c */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 04:661d */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* AND $80 */
    /* 04:661e */     gb_and8(ctx, 0x80);
    /* JR Z,4 */
    /* 04:6620 */     if (ctx->f_z) {
        ctx->pc = 0x6626;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6622;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_6622:
    /* DEC (HL) */
    /* 04:6622 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 04:6623 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 04:6624 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 04:6625 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6626;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_6626:
    /* POP AF */
    /* 04:6626 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$99),A */
    /* 04:6627 */     gb_write8(ctx, 0xff99, ctx->a);
    /* POP AF */
    /* 04:6629 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$98),A */
    /* 04:662a */     gb_write8(ctx, 0xff98, ctx->a);
    /* CALL $0c01 */
    /* 04:662c */     gb_push16(ctx, 0x662f);
    ctx->pc = 0xc01;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_662f:
    /* LD (HL),$10 */
    /* 04:662f */     gb_write8(ctx, ctx->hl, 0x10);
    /* CALL $6dca */
    /* 04:6631 */     gb_push16(ctx, 0x6634);
    ctx->pc = 0x6dca;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6634:
    /* LD HL,$c240 */
    /* 04:6634 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 04:6637 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:6638 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:6639 */     gb_and8(ctx, ctx->a);
    /* JR Z,8 */
    /* 04:663a */     if (ctx->f_z) {
        ctx->pc = 0x6644;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x663c;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_663c:
    /* RLCA */
    /* 04:663c */     gb_rlca(ctx);
    /* AND $01 */
    /* 04:663d */     gb_and8(ctx, 0x01);
    /* LD HL,$c380 */
    /* 04:663f */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 04:6642 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 04:6643 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x6644;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6644:
    /* LD HL,$c3b0 */
    /* 04:6644 */     ctx->hl = 0xc3b0;
    /* LD (HL),$05 */
    /* 04:6647 */     gb_write8(ctx, ctx->hl, 0x05);
    /* CALL $0c01 */
    /* 04:6649 */     gb_push16(ctx, 0x664c);
    ctx->pc = 0xc01;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_664c:
    /* JR Z,11 */
    /* 04:664c */     if (ctx->f_z) {
        ctx->pc = 0x6659;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x664e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_664e:
    /* LDH A,($FF00+$e7) */
    /* 04:664e */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $30 */
    /* 04:6650 */     gb_and8(ctx, 0x30);
    /* JR Z,5 */
    /* 04:6652 */     if (ctx->f_z) {
        ctx->pc = 0x6659;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6654;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6654:
    /* LD HL,$c3b0 */
    /* 04:6654 */     ctx->hl = 0xc3b0;
    /* LD (HL),$07 */
    /* 04:6657 */     gb_write8(ctx, ctx->hl, 0x07);
    ctx->pc = 0x6659;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6659:
    /* LDH A,($FF00+$ec) */
    /* 04:6659 */     ctx->a = gb_read8(ctx, 0xffec);
    /* CP $2c */
    /* 04:665b */     gb_cp8(ctx, 0x2c);
    /* JR NC,24 */
    /* 04:665d */     if (!ctx->f_c) {
        ctx->pc = 0x6677;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x665f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_665f:
    /* LDH A,($FF00+$ee) */
    /* 04:665f */     ctx->a = gb_read8(ctx, 0xffee);
    /* CP $74 */
    /* 04:6661 */     gb_cp8(ctx, 0x74);
    /* JR C,18 */
    /* 04:6663 */     if (ctx->f_c) {
        ctx->pc = 0x6677;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6665;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6665:
    /* CALL $3b09 */
    /* 04:6665 */     gb_push16(ctx, 0x6668);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6668:
    /* LD HL,$c240 */
    /* 04:6668 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 04:666b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$05 */
    /* 04:666c */     gb_write8(ctx, ctx->hl, 0x05);
    /* LD HL,$c250 */
    /* 04:666e */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 04:6671 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$f0 */
    /* 04:6672 */     gb_write8(ctx, ctx->hl, 0xf0);
    /* JP $62f6 */
    /* 04:6674 */     gb_tick(ctx, 16);
    ctx->pc = 0x62f6; return;
loc_6677:
    /* LDH A,($FF00+$ee) */
    /* 04:6677 */     ctx->a = gb_read8(ctx, 0xffee);
    /* CP $03 */
    /* 04:6679 */     gb_cp8(ctx, 0x03);
    /* RET NC */
    /* 04:667b */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x667c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_667c:
    /* LD HL,$c290 */
    /* 04:667c */     ctx->hl = 0xc290;
    /* LD (HL),$03 */
    /* 04:667f */     gb_write8(ctx, ctx->hl, 0x03);
    /* LD A,$49 */
    /* 04:6681 */     ctx->a = 0x49;
    /* CALL $237c */
    /* 04:6683 */     gb_push16(ctx, 0x6686);
    ctx->pc = 0x237c;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_6686:
    /* JP $6d7a */
    /* 04:6686 */     gb_tick(ctx, 16);
    ctx->pc = 0x6d7a; return;
loc_6d7a:
    /* LD HL,$c280 */
    /* 04:6d7a */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 04:6d7d */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 04:6d7e */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 04:6d7f */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 04:6689 */
void func_04_6689(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6689: goto loc_6689;
        case 0x6691: goto loc_6691;
        case 0x669b: goto loc_669b;
        case 0x66a5: goto loc_66a5;
        case 0x66ab: goto loc_66ab;
        case 0x66c9: goto loc_66c9;
        case 0x66da: goto loc_66da;
        case 0x66dc: goto loc_66dc;
        case 0x66df: goto loc_66df;
        case 0x66e6: goto loc_66e6;
        case 0x66f3: goto loc_66f3;
        case 0x66f7: goto loc_66f7;
        case 0x66fe: goto loc_66fe;
        case 0x6d7a: goto loc_6d7a;
        default: break;
    }

loc_6689:
    /* LD HL,$c3b0 */
    /* 04:6689 */     ctx->hl = 0xc3b0;
    /* LD (HL),$01 */
    /* 04:668c */     gb_write8(ctx, ctx->hl, 0x01);
    /* CALL $6dca */
    /* 04:668e */     gb_push16(ctx, 0x6691);
    ctx->pc = 0x6dca;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_6691:
    /* LD HL,$c250 */
    /* 04:6691 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 04:6694 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 04:6695 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* NOP */
    /* 04:6696 */     /* NOP */
    /* LD A,(HL) */
    /* 04:6697 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0c */
    /* 04:6698 */     gb_cp8(ctx, 0x0c);
    /* RET NZ */
    /* 04:669a */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x669b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_669b:
    /* LD HL,$c290 */
    /* 04:669b */     ctx->hl = 0xc290;
    /* LD (HL),$03 */
    /* 04:669e */     gb_write8(ctx, ctx->hl, 0x03);
    /* LD A,C */
    /* 04:66a0 */     ctx->a = ctx->c;
    /* CP $0f */
    /* 04:66a1 */     gb_cp8(ctx, 0x0f);
    /* JR NZ,65 */
    /* 04:66a3 */     if (!ctx->f_z) {
        ctx->pc = 0x66e6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x66a5;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_66a5:
    /* LDH A,($FF00+$f8) */
    /* 04:66a5 */     ctx->a = gb_read8(ctx, 0xfff8);
    /* AND $10 */
    /* 04:66a7 */     gb_and8(ctx, 0x10);
    /* JR NZ,59 */
    /* 04:66a9 */     if (!ctx->f_z) {
        ctx->pc = 0x66e6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x66ab;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_66ab:
    /* LD A,$01 */
    /* 04:66ab */     ctx->a = 0x01;
    /* LDH ($FF00+$f2),A */
    /* 04:66ad */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LDH A,($FF00+$f6) */
    /* 04:66af */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD E,A */
    /* 04:66b1 */     ctx->e = ctx->a;
    /* LD D,$01 */
    /* 04:66b2 */     ctx->d = 0x01;
    /* LD HL,$d900 */
    /* 04:66b4 */     ctx->hl = 0xd900;
    /* ADD HL,DE */
    /* 04:66b7 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:66b8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* OR $10 */
    /* 04:66b9 */     gb_or8(ctx, 0x10);
    /* LD (HL),A */
    /* 04:66bb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH ($FF00+$f8),A */
    /* 04:66bc */     gb_write8(ctx, 0xfff8, ctx->a);
    /* LD A,($db5c) */
    /* 04:66be */     ctx->a = gb_read8(ctx, 0xdb5c);
    /* INC A */
    /* 04:66c1 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($db5c),A */
    /* 04:66c2 */     gb_write8(ctx, 0xdb5c, ctx->a);
    /* CP $04 */
    /* 04:66c5 */     gb_cp8(ctx, 0x04);
    /* JR NZ,17 */
    /* 04:66c7 */     if (!ctx->f_z) {
        ctx->pc = 0x66da;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x66c9;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
loc_66c9:
    /* XOR A */
    /* 04:66c9 */     gb_xor8(ctx, ctx->a);
    /* LD ($db5c),A */
    /* 04:66ca */     gb_write8(ctx, 0xdb5c, ctx->a);
    /* LD HL,$db93 */
    /* 04:66cd */     ctx->hl = 0xdb93;
    /* LD (HL),$40 */
    /* 04:66d0 */     gb_write8(ctx, ctx->hl, 0x40);
    /* LD HL,$db5b */
    /* 04:66d2 */     ctx->hl = 0xdb5b;
    /* INC (HL) */
    /* 04:66d5 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,$ff */
    /* 04:66d6 */     ctx->a = 0xff;
    /* JR 2 */
    /* 04:66d8 */     gb_tick(ctx, 12);
    ctx->pc = 0x66dc; return;
loc_66da:
    /* LD A,$fe */
    /* 04:66da */     ctx->a = 0xfe;
    ctx->pc = 0x66dc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_66dc:
    /* CALL $236a */
    /* 04:66dc */     gb_push16(ctx, 0x66df);
    ctx->pc = 0x236a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_66df:
    /* LD HL,$db90 */
    /* 04:66df */     ctx->hl = 0xdb90;
    /* LD (HL),$14 */
    /* 04:66e2 */     gb_write8(ctx, ctx->hl, 0x14);
    /* JR 24 */
    /* 04:66e4 */     gb_tick(ctx, 12);
    ctx->pc = 0x66fe; return;
loc_66e6:
    /* LD HL,$c2b0 */
    /* 04:66e6 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 04:66e9 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:66ea */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $03 */
    /* 04:66eb */     gb_cp8(ctx, 0x03);
    /* LD E,$14 */
    /* 04:66ed */     ctx->e = 0x14;
    /* LD A,$4a */
    /* 04:66ef */     ctx->a = 0x4a;
    /* JR Z,4 */
    /* 04:66f1 */     if (ctx->f_z) {
        ctx->pc = 0x66f7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x66f3;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_66f3:
    /* LD E,$05 */
    /* 04:66f3 */     ctx->e = 0x05;
    /* LD A,$4d */
    /* 04:66f5 */     ctx->a = 0x4d;
    ctx->pc = 0x66f7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_66f7:
    /* LD HL,$db90 */
    /* 04:66f7 */     ctx->hl = 0xdb90;
    /* LD (HL),E */
    /* 04:66fa */     gb_write8(ctx, ctx->hl, ctx->e);
    /* CALL $237c */
    /* 04:66fb */     gb_push16(ctx, 0x66fe);
    ctx->pc = 0x237c;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_66fe:
    /* JP $6d7a */
    /* 04:66fe */     gb_tick(ctx, 16);
    ctx->pc = 0x6d7a; return;
loc_6d7a:
    /* LD HL,$c280 */
    /* 04:6d7a */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 04:6d7d */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 04:6d7e */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 04:6d7f */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 04:6709 */
void func_04_6709(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6709: goto loc_6709;
        case 0x6714: goto loc_6714;
        case 0x6716: goto loc_6716;
        case 0x6718: goto loc_6718;
        case 0x671a: goto loc_671a;
        case 0x671c: goto loc_671c;
        case 0x671e: goto loc_671e;
        case 0x6720: goto loc_6720;
        case 0x6722: goto loc_6722;
        case 0x6743: goto loc_6743;
        case 0x674a: goto loc_674a;
        case 0x6750: goto loc_6750;
        case 0x6758: goto loc_6758;
        case 0x675c: goto loc_675c;
        case 0x675e: goto loc_675e;
        case 0x675f: goto loc_675f;
        case 0x6760: goto loc_6760;
        case 0x6764: goto loc_6764;
        case 0x6765: goto loc_6765;
        case 0x6767: goto loc_6767;
        case 0x676c: goto loc_676c;
        case 0x676d: goto loc_676d;
        case 0x6777: goto loc_6777;
        case 0x677d: goto loc_677d;
        case 0x6793: goto loc_6793;
        case 0x6797: goto loc_6797;
        case 0x6799: goto loc_6799;
        case 0x679a: goto loc_679a;
        case 0x7e09: goto loc_7e09;
        case 0x7e22: goto loc_7e22;
        case 0x7e25: goto loc_7e25;
        case 0x7e28: goto loc_7e28;
        case 0x7e2b: goto loc_7e2b;
        case 0x7e2e: goto loc_7e2e;
        case 0x7e31: goto loc_7e31;
        case 0x7e33: goto loc_7e33;
        case 0x7e36: goto loc_7e36;
        case 0x7e39: goto loc_7e39;
        case 0x7e3c: goto loc_7e3c;
        case 0x7e3f: goto loc_7e3f;
        case 0x7e48: goto loc_7e48;
        case 0x7e4a: goto loc_7e4a;
        case 0x7e4d: goto loc_7e4d;
        default: break;
    }

loc_6709:
    /* LD B,B */
    /* 04:6709 */     ctx->b = ctx->b;
    /* NOP */
    /* 04:670a */     /* NOP */
    /* LD B,D */
    /* 04:670b */     ctx->b = ctx->d;
    /* NOP */
    /* 04:670c */     /* NOP */
    /* LD B,B */
    /* 04:670d */     ctx->b = ctx->b;
    /* NOP */
    /* 04:670e */     /* NOP */
    /* LD B,(HL) */
    /* 04:670f */     ctx->b = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 04:6710 */     /* NOP */
    /* LD B,D */
    /* 04:6711 */     ctx->b = ctx->d;
    /* JR NZ,68 */
    /* 04:6712 */     if (!ctx->f_z) {
        ctx->pc = 0x6758;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6714;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_6714:
    /* JR NZ,70 */
    /* 04:6714 */     if (!ctx->f_z) {
        ctx->pc = 0x675c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6716;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6716:
    /* JR NZ,68 */
    /* 04:6716 */     if (!ctx->f_z) {
        ctx->pc = 0x675c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6718;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6718:
    /* JR NZ,66 */
    /* 04:6718 */     if (!ctx->f_z) {
        ctx->pc = 0x675c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x671a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_671a:
    /* JR NZ,64 */
    /* 04:671a */     if (!ctx->f_z) {
        ctx->pc = 0x675c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x671c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_671c:
    /* JR NZ,70 */
    /* 04:671c */     if (!ctx->f_z) {
        ctx->pc = 0x6764;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x671e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_671e:
    /* JR NZ,64 */
    /* 04:671e */     if (!ctx->f_z) {
        ctx->pc = 0x6760;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6720;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6720:
    /* JR NZ,33 */
    /* 04:6720 */     if (!ctx->f_z) {
        ctx->pc = 0x6743;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6722;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6722:
    /* ADD A,B */
    /* 04:6722 */     gb_add8(ctx, ctx->b);
    /* JP $7e09 */
    /* 04:6723 */     gb_tick(ctx, 16);
    ctx->pc = 0x7e09; return;
loc_6743:
    /* LD A,(HL) */
    /* 04:6743 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $01 */
    /* 04:6744 */     gb_xor8(ctx, 0x01);
    /* LD (HL),A */
    /* 04:6746 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3b09 */
    /* 04:6747 */     gb_push16(ctx, 0x674a);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_674a:
    /* LDH A,($FF00+$e7) */
    /* 04:674a */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 04:674c */     gb_and8(ctx, 0x03);
    /* JR NZ,15 */
    /* 04:674e */     if (!ctx->f_z) {
        ctx->pc = 0x675f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6750;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6750:
    /* LD HL,$c240 */
    /* 04:6750 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 04:6753 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:6754 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:6755 */     gb_and8(ctx, ctx->a);
    /* JR Z,7 */
    /* 04:6756 */     if (ctx->f_z) {
        ctx->pc = 0x675f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6758;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6758:
    /* AND $80 */
    /* 04:6758 */     gb_and8(ctx, 0x80);
    /* JR Z,2 */
    /* 04:675a */     if (ctx->f_z) {
        ctx->pc = 0x675e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x675c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_675c:
    /* INC (HL) */
    /* 04:675c */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 04:675d */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x675e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_675e:
    /* DEC (HL) */
    /* 04:675e */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x675f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_675f:
    /* RET */
    /* 04:675f */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_6760:
    /* LD ($cdf8),SP */
    /* 04:6760 */     gb_write16(ctx, 0xcdf8, ctx->sp);
    /* LD BC,$200c */
    /* 04:6763 */     ctx->bc = 0x200c;
    /* LD B,$36 */
    /* 04:6766 */     ctx->b = 0x36;
    /* LD D,B */
    /* 04:6768 */     ctx->d = ctx->b;
    /* CALL $3b09 */
    /* 04:6769 */     gb_push16(ctx, 0x676c);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
    goto loc_676c; /* fallthrough */
loc_6764:
    /* INC C */
    /* 04:6764 */     ctx->c = gb_inc8(ctx, ctx->c);
    ctx->pc = 0x6765;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6765:
    /* JR NZ,6 */
    /* 04:6765 */     if (!ctx->f_z) {
        ctx->pc = 0x676d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6767;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6767:
    /* LD (HL),$50 */
    /* 04:6767 */     gb_write8(ctx, ctx->hl, 0x50);
    /* CALL $3b09 */
    /* 04:6769 */     gb_push16(ctx, 0x676c);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_676c:
    /* LD (HL),B */
    /* 04:676c */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x676d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_676d:
    /* LDH A,($FF00+$e7) */
    /* 04:676d */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 04:676f */     gb_rra(ctx);
    /* RRA */
    /* 04:6770 */     gb_rra(ctx);
    /* RRA */
    /* 04:6771 */     gb_rra(ctx);
    /* AND $01 */
    /* 04:6772 */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 04:6774 */     gb_push16(ctx, 0x6777);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_6777:
    /* LDH A,($FF00+$e7) */
    /* 04:6777 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 04:6779 */     gb_and8(ctx, 0x03);
    /* JR NZ,29 */
    /* 04:677b */     if (!ctx->f_z) {
        ctx->pc = 0x679a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x677d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_677d:
    /* LD HL,$c240 */
    /* 04:677d */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 04:6780 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:6781 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH HL */
    /* 04:6782 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$c380 */
    /* 04:6783 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 04:6786 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 04:6787 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,$00 */
    /* 04:6788 */     ctx->d = 0x00;
    /* LD HL,$6760 */
    /* 04:678a */     ctx->hl = 0x6760;
    /* ADD HL,DE */
    /* 04:678d */     gb_add16(ctx, ctx->de);
    /* SUB (HL) */
    /* 04:678e */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* POP HL */
    /* 04:678f */     ctx->hl = gb_pop16(ctx);
    /* AND A */
    /* 04:6790 */     gb_and8(ctx, ctx->a);
    /* JR Z,7 */
    /* 04:6791 */     if (ctx->f_z) {
        ctx->pc = 0x679a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6793;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
loc_6793:
    /* AND $80 */
    /* 04:6793 */     gb_and8(ctx, 0x80);
    /* JR Z,2 */
    /* 04:6795 */     if (ctx->f_z) {
        ctx->pc = 0x6799;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6797;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6797:
    /* INC (HL) */
    /* 04:6797 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 04:6798 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6799;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6799:
    /* DEC (HL) */
    /* 04:6799 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x679a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_679a:
    /* RET */
    /* 04:679a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7e09:
    /* LD L,D */
    /* 04:7e09 */     ctx->l = ctx->d;
    /* LD (HL+),A */
    /* 04:7e0a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:7e0a */     ctx->hl++;
    /* LD L,B */
    /* 04:7e0b */     ctx->l = ctx->b;
    /* LD (HL+),A */
    /* 04:7e0c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:7e0c */     ctx->hl++;
    /* LD L,B */
    /* 04:7e0d */     ctx->l = ctx->b;
    /* LD (BC),A */
    /* 04:7e0e */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD L,D */
    /* 04:7e0f */     ctx->l = ctx->d;
    /* LD (BC),A */
    /* 04:7e10 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD ($00f8),SP */
    /* 04:7e11 */     gb_write16(ctx, 0x00f8, ctx->sp);
    /* NOP */
    /* 04:7e14 */     /* NOP */
    /* NOP */
    /* 04:7e15 */     /* NOP */
    /* NOP */
    /* 04:7e16 */     /* NOP */
    /* LD HL,SP+8 */
    /* 04:7e17 */     gb_ld_hl_sp_n(ctx, 8);
    /* LD DE,$7e01 */
    /* 04:7e19 */     ctx->de = 0x7e01;
    /* LDH A,($FF00+$f7) */
    /* 04:7e1c */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $07 */
    /* 04:7e1e */     gb_cp8(ctx, 0x07);
    /* JR NZ,3 */
    /* 04:7e20 */     if (!ctx->f_z) {
        ctx->pc = 0x7e25;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e22;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
loc_7e22:
    /* LD DE,$7e09 */
    /* 04:7e22 */     ctx->de = 0x7e09;
    ctx->pc = 0x7e25;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7e25:
    /* CALL $3bb7 */
    /* 04:7e25 */     gb_push16(ctx, 0x7e28);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e28:
    /* CALL $7faf */
    /* 04:7e28 */     gb_push16(ctx, 0x7e2b);
    ctx->pc = 0x7faf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e2b:
    /* CALL $6d80 */
    /* 04:7e2b */     gb_push16(ctx, 0x7e2e);
    ctx->pc = 0x6d80;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e2e:
    /* CALL $0bfc */
    /* 04:7e2e */     gb_push16(ctx, 0x7e31);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e31:
    /* JR NZ,3 */
    /* 04:7e31 */     if (!ctx->f_z) {
        ctx->pc = 0x7e36;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e33;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7e33:
    /* CALL $3b30 */
    /* 04:7e33 */     gb_push16(ctx, 0x7e36);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e36:
    /* CALL $6dca */
    /* 04:7e36 */     gb_push16(ctx, 0x7e39);
    ctx->pc = 0x6dca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e39:
    /* CALL $3b1a */
    /* 04:7e39 */     gb_push16(ctx, 0x7e3c);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e3c:
    /* LDH A,($FF00+$f0) */
    /* 04:7e3c */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 04:7e3e */     gb_push16(ctx, 0x7e3f);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e3f:
    /* LD B,L */
    /* 04:7e3f */     ctx->b = ctx->l;
    /* LD A,(HL) */
    /* 04:7e40 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD E,B */
    /* 04:7e41 */     ctx->e = ctx->b;
    /* LD A,(HL) */
    /* 04:7e42 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADC A,A */
    /* 04:7e43 */     gb_adc8(ctx, ctx->a);
    /* LD A,(HL) */
    /* 04:7e44 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $0c01 */
    /* 04:7e45 */     gb_push16(ctx, 0x7e48);
    ctx->pc = 0xc01;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_7e48:
    /* JR NZ,3 */
    /* 04:7e48 */     if (!ctx->f_z) {
        ctx->pc = 0x7e4d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e4a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7e4a:
    /* CALL $3b09 */
    /* 04:7e4a */     gb_push16(ctx, 0x7e4d);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e4d:
    /* LDH A,($FF00+$e7) */
    /* 04:7e4d */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 04:7e4f */     gb_rra(ctx);
    /* RRA */
    /* 04:7e50 */     gb_rra(ctx);
    /* RRA */
    /* 04:7e51 */     gb_rra(ctx);
    /* RRA */
    /* 04:7e52 */     gb_rra(ctx);
    /* AND $01 */
    /* 04:7e53 */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 04:7e55 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 04:6726 */
void func_04_6726(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x644e: goto loc_644e;
        case 0x6451: goto loc_6451;
        case 0x6454: goto loc_6454;
        case 0x6457: goto loc_6457;
        case 0x645c: goto loc_645c;
        case 0x6466: goto loc_6466;
        case 0x6470: goto loc_6470;
        case 0x6473: goto loc_6473;
        case 0x6475: goto loc_6475;
        case 0x6482: goto loc_6482;
        case 0x6488: goto loc_6488;
        case 0x6490: goto loc_6490;
        case 0x6494: goto loc_6494;
        case 0x6496: goto loc_6496;
        case 0x6497: goto loc_6497;
        case 0x64e0: goto loc_64e0;
        case 0x64e9: goto loc_64e9;
        case 0x64ef: goto loc_64ef;
        case 0x6726: goto loc_6726;
        case 0x6729: goto loc_6729;
        case 0x672f: goto loc_672f;
        case 0x6735: goto loc_6735;
        case 0x6738: goto loc_6738;
        case 0x673b: goto loc_673b;
        case 0x673d: goto loc_673d;
        case 0x6743: goto loc_6743;
        case 0x674a: goto loc_674a;
        case 0x6750: goto loc_6750;
        case 0x6758: goto loc_6758;
        case 0x675c: goto loc_675c;
        case 0x675e: goto loc_675e;
        case 0x675f: goto loc_675f;
        default: break;
    }

loc_644e:
    /* CALL $7faf */
    /* 04:644e */     gb_push16(ctx, 0x6451);
    ctx->pc = 0x7faf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6451:
    /* CALL $6dca */
    /* 04:6451 */     gb_push16(ctx, 0x6454);
    ctx->pc = 0x6dca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6454:
    /* LDH A,($FF00+$f0) */
    /* 04:6454 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 04:6456 */     gb_push16(ctx, 0x6457);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6457:
    /* LD H,E */
    /* 04:6457 */     ctx->h = ctx->e;
    /* LD H,H */
    /* 04:6458 */     ctx->h = ctx->h;
    /* SBC A,E */
    /* 04:6459 */     gb_sbc8(ctx, ctx->e);
    /* LD H,H */
    /* 04:645a */     ctx->h = ctx->h;
    /* LDH A,(C) */
    /* 04:645b */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    ctx->pc = 0x645c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_645c:
    /* LD H,H */
    /* 04:645c */     ctx->h = ctx->h;
    /* DEC L */
    /* 04:645d */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD H,L */
    /* 04:645e */     ctx->h = ctx->l;
    /* LD A,D */
    /* 04:645f */     ctx->a = ctx->d;
    /* LD H,L */
    /* 04:6460 */     ctx->h = ctx->l;
    /* ADC A,C */
    /* 04:6461 */     gb_adc8(ctx, ctx->c);
    /* LD H,(HL) */
    /* 04:6462 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* CALL $679b */
    /* 04:6463 */     gb_push16(ctx, 0x6466);
    ctx->pc = 0x679b;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_6466:
    /* LD HL,$c2b0 */
    /* 04:6466 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 04:6469 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:646a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $03 */
    /* 04:646b */     gb_cp8(ctx, 0x03);
    /* JP Z,$6738 */
    /* 04:646d */     if (ctx->f_z) {
        ctx->pc = 0x6738;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6470;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_6470:
    /* CALL $0c01 */
    /* 04:6470 */     gb_push16(ctx, 0x6473);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6473:
    /* JR NZ,13 */
    /* 04:6473 */     if (!ctx->f_z) {
        ctx->pc = 0x6482;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6475;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6475:
    /* LD (HL),$30 */
    /* 04:6475 */     gb_write8(ctx, ctx->hl, 0x30);
    /* LD HL,$c380 */
    /* 04:6477 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 04:647a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:647b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $01 */
    /* 04:647c */     gb_xor8(ctx, 0x01);
    /* LD (HL),A */
    /* 04:647e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3b09 */
    /* 04:647f */     gb_push16(ctx, 0x6482);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_6482:
    /* LDH A,($FF00+$e7) */
    /* 04:6482 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 04:6484 */     gb_and8(ctx, 0x03);
    /* JR NZ,15 */
    /* 04:6486 */     if (!ctx->f_z) {
        ctx->pc = 0x6497;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6488;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6488:
    /* LD HL,$c240 */
    /* 04:6488 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 04:648b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:648c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:648d */     gb_and8(ctx, ctx->a);
    /* JR Z,7 */
    /* 04:648e */     if (ctx->f_z) {
        ctx->pc = 0x6497;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6490;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6490:
    /* AND $80 */
    /* 04:6490 */     gb_and8(ctx, 0x80);
    /* JR Z,2 */
    /* 04:6492 */     if (ctx->f_z) {
        ctx->pc = 0x6496;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6494;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6494:
    /* INC (HL) */
    /* 04:6494 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 04:6495 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6496;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6496:
    /* DEC (HL) */
    /* 04:6496 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6497;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6497:
    /* JR 71 */
    /* 04:6497 */     gb_tick(ctx, 12);
    ctx->pc = 0x64e0; return;
loc_64e0:
    /* LD HL,$c210 */
    /* 04:64e0 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 04:64e3 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:64e4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $34 */
    /* 04:64e5 */     gb_cp8(ctx, 0x34);
    /* JR NC,6 */
    /* 04:64e7 */     if (!ctx->f_c) {
        ctx->pc = 0x64ef;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x64e9;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_64e9:
    /* INC (HL) */
    /* 04:64e9 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c250 */
    /* 04:64ea */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 04:64ed */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 04:64ee */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x64ef;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_64ef:
    /* RET */
    /* 04:64ef */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_6726:
    /* AND A */
    /* 04:6726 */     gb_and8(ctx, ctx->a);
    /* JR NZ,6 */
    /* 04:6727 */     if (!ctx->f_z) {
        ctx->pc = 0x672f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6729;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6729:
    /* LDH A,($FF00+$f1) */
    /* 04:6729 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* ADD A,$04 */
    /* 04:672b */     gb_add8(ctx, 0x04);
    /* LDH ($FF00+$f1),A */
    /* 04:672d */     gb_write8(ctx, 0xfff1, ctx->a);
    ctx->pc = 0x672f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_672f:
    /* LD DE,$6701 */
    /* 04:672f */     ctx->de = 0x6701;
    /* CALL $3bb7 */
    /* 04:6732 */     gb_push16(ctx, 0x6735);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6735:
    /* JP $644e */
    /* 04:6735 */     gb_tick(ctx, 16);
    ctx->pc = 0x644e; return;
loc_6738:
    /* CALL $0c01 */
    /* 04:6738 */     gb_push16(ctx, 0x673b);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_673b:
    /* JR NZ,13 */
    /* 04:673b */     if (!ctx->f_z) {
        ctx->pc = 0x674a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x673d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_673d:
    /* LD (HL),$18 */
    /* 04:673d */     gb_write8(ctx, ctx->hl, 0x18);
    /* LD HL,$c380 */
    /* 04:673f */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 04:6742 */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x6743;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6743:
    /* LD A,(HL) */
    /* 04:6743 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $01 */
    /* 04:6744 */     gb_xor8(ctx, 0x01);
    /* LD (HL),A */
    /* 04:6746 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3b09 */
    /* 04:6747 */     gb_push16(ctx, 0x674a);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_674a:
    /* LDH A,($FF00+$e7) */
    /* 04:674a */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 04:674c */     gb_and8(ctx, 0x03);
    /* JR NZ,15 */
    /* 04:674e */     if (!ctx->f_z) {
        ctx->pc = 0x675f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6750;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6750:
    /* LD HL,$c240 */
    /* 04:6750 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 04:6753 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:6754 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:6755 */     gb_and8(ctx, ctx->a);
    /* JR Z,7 */
    /* 04:6756 */     if (ctx->f_z) {
        ctx->pc = 0x675f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6758;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6758:
    /* AND $80 */
    /* 04:6758 */     gb_and8(ctx, 0x80);
    /* JR Z,2 */
    /* 04:675a */     if (ctx->f_z) {
        ctx->pc = 0x675e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x675c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_675c:
    /* INC (HL) */
    /* 04:675c */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 04:675d */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x675e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_675e:
    /* DEC (HL) */
    /* 04:675e */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x675f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_675f:
    /* RET */
    /* 04:675f */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 04:679b */
void func_04_679b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x679b: goto loc_679b;
        case 0x67a1: goto loc_67a1;
        case 0x67ae: goto loc_67ae;
        case 0x67b6: goto loc_67b6;
        case 0x67c8: goto loc_67c8;
        case 0x67d5: goto loc_67d5;
        case 0x67e2: goto loc_67e2;
        case 0x67e5: goto loc_67e5;
        case 0x67f2: goto loc_67f2;
        case 0x67f5: goto loc_67f5;
        case 0x67fa: goto loc_67fa;
        default: break;
    }

loc_679b:
    /* LD A,($d002) */
    /* 04:679b */     ctx->a = gb_read8(ctx, 0xd002);
    /* AND A */
    /* 04:679e */     gb_and8(ctx, ctx->a);
    /* JR NZ,89 */
    /* 04:679f */     if (!ctx->f_z) {
        ctx->pc = 0x67fa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x67a1;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_67a1:
    /* LD A,($d003) */
    /* 04:67a1 */     ctx->a = gb_read8(ctx, 0xd003);
    /* LD E,A */
    /* 04:67a4 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:67a5 */     ctx->d = ctx->b;
    /* LD HL,$c280 */
    /* 04:67a6 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 04:67a9 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:67aa */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:67ab */     gb_and8(ctx, ctx->a);
    /* JR Z,76 */
    /* 04:67ac */     if (ctx->f_z) {
        ctx->pc = 0x67fa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x67ae;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_67ae:
    /* LD HL,$c290 */
    /* 04:67ae */     ctx->hl = 0xc290;
    /* ADD HL,DE */
    /* 04:67b1 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:67b2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:67b3 */     gb_and8(ctx, ctx->a);
    /* JR Z,68 */
    /* 04:67b4 */     if (ctx->f_z) {
        ctx->pc = 0x67fa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x67b6;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_67b6:
    /* LD A,($d000) */
    /* 04:67b6 */     ctx->a = gb_read8(ctx, 0xd000);
    /* LD HL,$ffee */
    /* 04:67b9 */     ctx->hl = 0xffee;
    /* SUB (HL) */
    /* 04:67bc */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* RLCA */
    /* 04:67bd */     gb_rlca(ctx);
    /* RLCA */
    /* 04:67be */     gb_rlca(ctx);
    /* AND $01 */
    /* 04:67bf */     gb_and8(ctx, 0x01);
    /* LD HL,$c380 */
    /* 04:67c1 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 04:67c4 */     gb_add16(ctx, ctx->bc);
    /* CP (HL) */
    /* 04:67c5 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,50 */
    /* 04:67c6 */     if (!ctx->f_z) {
        ctx->pc = 0x67fa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x67c8;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_67c8:
    /* LD A,($d000) */
    /* 04:67c8 */     ctx->a = gb_read8(ctx, 0xd000);
    /* LD HL,$ffee */
    /* 04:67cb */     ctx->hl = 0xffee;
    /* SUB (HL) */
    /* 04:67ce */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$18 */
    /* 04:67cf */     gb_add8(ctx, 0x18);
    /* CP $30 */
    /* 04:67d1 */     gb_cp8(ctx, 0x30);
    /* JR NC,37 */
    /* 04:67d3 */     if (!ctx->f_c) {
        ctx->pc = 0x67fa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x67d5;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_67d5:
    /* LD A,($d001) */
    /* 04:67d5 */     ctx->a = gb_read8(ctx, 0xd001);
    /* LD HL,$ffef */
    /* 04:67d8 */     ctx->hl = 0xffef;
    /* SUB (HL) */
    /* 04:67db */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$10 */
    /* 04:67dc */     gb_add8(ctx, 0x10);
    /* CP $20 */
    /* 04:67de */     gb_cp8(ctx, 0x20);
    /* JR NC,24 */
    /* 04:67e0 */     if (!ctx->f_c) {
        ctx->pc = 0x67fa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x67e2;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_67e2:
    /* CALL $3b09 */
    /* 04:67e2 */     gb_push16(ctx, 0x67e5);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_67e5:
    /* LD (HL),$02 */
    /* 04:67e5 */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD HL,$d002 */
    /* 04:67e7 */     ctx->hl = 0xd002;
    /* INC (HL) */
    /* 04:67ea */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$d004 */
    /* 04:67eb */     ctx->hl = 0xd004;
    /* INC (HL) */
    /* 04:67ee */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* CALL $0c01 */
    /* 04:67ef */     gb_push16(ctx, 0x67f2);
    ctx->pc = 0xc01;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_67f2:
    /* CALL $2804 */
    /* 04:67f2 */     gb_push16(ctx, 0x67f5);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_67f5:
    /* AND $3f */
    /* 04:67f5 */     gb_and8(ctx, 0x3f);
    /* ADD A,$30 */
    /* 04:67f7 */     gb_add8(ctx, 0x30);
    /* LD (HL),A */
    /* 04:67f9 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x67fa;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_67fa:
    /* RET */
    /* 04:67fa */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 04:6843 */
void func_04_6843(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6843: goto loc_6843;
        case 0x684a: goto loc_684a;
        case 0x684d: goto loc_684d;
        case 0x6852: goto loc_6852;
        case 0x6857: goto loc_6857;
        case 0x685a: goto loc_685a;
        case 0x686a: goto loc_686a;
        case 0x686d: goto loc_686d;
        case 0x6871: goto loc_6871;
        case 0x6878: goto loc_6878;
        case 0x687a: goto loc_687a;
        case 0x6882: goto loc_6882;
        case 0x6884: goto loc_6884;
        case 0x688a: goto loc_688a;
        case 0x688d: goto loc_688d;
        case 0x689f: goto loc_689f;
        case 0x68a5: goto loc_68a5;
        case 0x68a8: goto loc_68a8;
        case 0x68ae: goto loc_68ae;
        case 0x68b1: goto loc_68b1;
        case 0x68b7: goto loc_68b7;
        case 0x68c7: goto loc_68c7;
        case 0x68d4: goto loc_68d4;
        case 0x68e4: goto loc_68e4;
        case 0x68e7: goto loc_68e7;
        case 0x68f2: goto loc_68f2;
        case 0x68f8: goto loc_68f8;
        case 0x68fc: goto loc_68fc;
        default: break;
    }

loc_6843:
    /* LD L,B */
    /* 04:6843 */     ctx->l = ctx->b;
    /* NOP */
    /* 04:6844 */     /* NOP */
    /* INC BC */
    /* 04:6845 */     ctx->bc++;
    /* LD BC,$cd02 */
    /* 04:6846 */     ctx->bc = 0xcd02;
    /* RST $30 */
    /* 04:6849 */     gb_push16(ctx, 0x684a);
    ctx->pc = 0x30;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_684a:
    /* DEC BC */
    /* 04:684a */     ctx->bc--;
    /* JR NZ,5 */
    /* 04:684b */     if (!ctx->f_z) {
        ctx->pc = 0x6852;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x684d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_684d:
    /* LD (HL),$10 */
    /* 04:684d */     gb_write8(ctx, ctx->hl, 0x10);
    /* JP $3b09 */
    /* 04:684f */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_6852:
    /* LD A,($c11c) */
    /* 04:6852 */     ctx->a = gb_read8(ctx, 0xc11c);
    /* CP $00 */
    /* 04:6855 */     gb_cp8(ctx, 0x00);
    ctx->pc = 0x6857;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6857:
    /* JP NZ,$68e4 */
    /* 04:6857 */     if (!ctx->f_z) {
        ctx->pc = 0x68e4;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x685a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_685a:
    /* LDH A,($FF00+$9a) */
    /* 04:685a */     ctx->a = gb_read8(ctx, 0xff9a);
    /* PUSH AF */
    /* 04:685c */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LDH A,($FF00+$9b) */
    /* 04:685d */     ctx->a = gb_read8(ctx, 0xff9b);
    /* PUSH AF */
    /* 04:685f */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD E,$00 */
    /* 04:6860 */     ctx->e = 0x00;
    /* LDH A,($FF00+$eb) */
    /* 04:6862 */     ctx->a = gb_read8(ctx, 0xffeb);
    /* CP $52 */
    /* 04:6864 */     gb_cp8(ctx, 0x52);
    /* LD A,$14 */
    /* 04:6866 */     ctx->a = 0x14;
    /* JR NZ,3 */
    /* 04:6868 */     if (!ctx->f_z) {
        ctx->pc = 0x686d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x686a;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_686a:
    /* INC E */
    /* 04:686a */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,$08 */
    /* 04:686b */     ctx->a = 0x08;
    ctx->pc = 0x686d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_686d:
    /* PUSH DE */
    /* 04:686d */     gb_push16(ctx, ctx->de);
    /* CALL $3bac */
    /* 04:686e */     gb_push16(ctx, 0x6871);
    ctx->pc = 0x3bac;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_6871:
    /* POP DE */
    /* 04:6871 */     ctx->de = gb_pop16(ctx);
    /* LDH A,($FF00+$d7) */
    /* 04:6872 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* BIT 0,E */
    /* 04:6874 */     gb_bit(ctx, 0, ctx->e);
    /* JR Z,2 */
    /* 04:6876 */     if (ctx->f_z) {
        ctx->pc = 0x687a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6878;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6878:
    /* CPL */
    /* 04:6878 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 04:6879 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x687a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_687a:
    /* LDH ($FF00+$9b),A */
    /* 04:687a */     gb_write8(ctx, 0xff9b, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 04:687c */     ctx->a = gb_read8(ctx, 0xffd8);
    /* BIT 0,E */
    /* 04:687e */     gb_bit(ctx, 0, ctx->e);
    /* JR Z,2 */
    /* 04:6880 */     if (ctx->f_z) {
        ctx->pc = 0x6884;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6882;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6882:
    /* CPL */
    /* 04:6882 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 04:6883 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x6884;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6884:
    /* LDH ($FF00+$9a),A */
    /* 04:6884 */     gb_write8(ctx, 0xff9a, ctx->a);
    /* PUSH BC */
    /* 04:6886 */     gb_push16(ctx, ctx->bc);
    /* CALL $219f */
    /* 04:6887 */     gb_push16(ctx, 0x688a);
    ctx->pc = 0x219f;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_688a:
    /* CALL $3e10 */
    /* 04:688a */     gb_push16(ctx, 0x688d);
    ctx->pc = 0x3e10;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_688d:
    /* POP BC */
    /* 04:688d */     ctx->bc = gb_pop16(ctx);
    /* POP AF */
    /* 04:688e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$9b),A */
    /* 04:688f */     gb_write8(ctx, 0xff9b, ctx->a);
    /* POP AF */
    /* 04:6891 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$9a),A */
    /* 04:6892 */     gb_write8(ctx, 0xff9a, ctx->a);
    /* XOR A */
    /* 04:6894 */     gb_xor8(ctx, ctx->a);
    /* LD ($c144),A */
    /* 04:6895 */     gb_write8(ctx, 0xc144, ctx->a);
    /* LDH A,($FF00+$eb) */
    /* 04:6898 */     ctx->a = gb_read8(ctx, 0xffeb);
    /* CP $52 */
    /* 04:689a */     gb_cp8(ctx, 0x52);
    /* JP NZ,$68e4 */
    /* 04:689c */     if (!ctx->f_z) {
        ctx->pc = 0x68e4;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x689f;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_689f:
    /* LD A,($c146) */
    /* 04:689f */     ctx->a = gb_read8(ctx, 0xc146);
    /* AND A */
    /* 04:68a2 */     gb_and8(ctx, ctx->a);
    /* JR NZ,47 */
    /* 04:68a3 */     if (!ctx->f_z) {
        ctx->pc = 0x68d4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x68a5;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_68a5:
    /* CALL $6e35 */
    /* 04:68a5 */     gb_push16(ctx, 0x68a8);
    ctx->pc = 0x6e35;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_68a8:
    /* ADD A,$04 */
    /* 04:68a8 */     gb_add8(ctx, 0x04);
    /* CP $08 */
    /* 04:68aa */     gb_cp8(ctx, 0x08);
    /* JR NC,38 */
    /* 04:68ac */     if (!ctx->f_c) {
        ctx->pc = 0x68d4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x68ae;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_68ae:
    /* CALL $6e45 */
    /* 04:68ae */     gb_push16(ctx, 0x68b1);
    ctx->pc = 0x6e45;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_68b1:
    /* ADD A,$04 */
    /* 04:68b1 */     gb_add8(ctx, 0x04);
    /* CP $08 */
    /* 04:68b3 */     gb_cp8(ctx, 0x08);
    /* JR NC,29 */
    /* 04:68b5 */     if (!ctx->f_c) {
        ctx->pc = 0x68d4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x68b7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_68b7:
    /* LDH A,($FF00+$ee) */
    /* 04:68b7 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$98),A */
    /* 04:68b9 */     gb_write8(ctx, 0xff98, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 04:68bb */     ctx->a = gb_read8(ctx, 0xffec);
    /* LDH ($FF00+$99),A */
    /* 04:68bd */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD A,$06 */
    /* 04:68bf */     ctx->a = 0x06;
    /* LD ($c11c),A */
    /* 04:68c1 */     gb_write8(ctx, 0xc11c, ctx->a);
    /* CALL $0cab */
    /* 04:68c4 */     gb_push16(ctx, 0x68c7);
    ctx->pc = 0xcab;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_68c7:
    /* LD ($c198),A */
    /* 04:68c7 */     gb_write8(ctx, 0xc198, ctx->a);
    /* LD A,$ff */
    /* 04:68ca */     ctx->a = 0xff;
    /* LD ($dbcb),A */
    /* 04:68cc */     gb_write8(ctx, 0xdbcb, ctx->a);
    /* LD A,$0c */
    /* 04:68cf */     ctx->a = 0x0c;
    /* LDH ($FF00+$f3),A */
    /* 04:68d1 */     gb_write8(ctx, 0xfff3, ctx->a);
    /* RET */
    /* 04:68d3 */     gb_ret(ctx);
    gb_tick(ctx, 76);
    return;
loc_68d4:
    /* LDH A,($FF00+$e7) */
    /* 04:68d4 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 04:68d6 */     gb_rra(ctx);
    /* RRA */
    /* 04:68d7 */     gb_rra(ctx);
    /* RRA */
    /* 04:68d8 */     gb_rra(ctx);
    /* AND $03 */
    /* 04:68d9 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 04:68db */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:68dc */     ctx->d = ctx->b;
    /* LD HL,$6844 */
    /* 04:68dd */     ctx->hl = 0x6844;
    /* ADD HL,DE */
    /* 04:68e0 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:68e1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$9e),A */
    /* 04:68e2 */     gb_write8(ctx, 0xff9e, ctx->a);
    ctx->pc = 0x68e4;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_68e4:
    /* CALL $690d */
    /* 04:68e4 */     gb_push16(ctx, 0x68e7);
    ctx->pc = 0x690d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_68e7:
    /* LDH A,($FF00+$e7) */
    /* 04:68e7 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 04:68e9 */     gb_rra(ctx);
    /* RRA */
    /* 04:68ea */     gb_rra(ctx);
    /* RRA */
    /* 04:68eb */     gb_rra(ctx);
    /* RRA */
    /* 04:68ec */     gb_rra(ctx);
    /* AND $01 */
    /* 04:68ed */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 04:68ef */     gb_push16(ctx, 0x68f2);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_68f2:
    /* LDH A,($FF00+$e7) */
    /* 04:68f2 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $1f */
    /* 04:68f4 */     gb_and8(ctx, 0x1f);
    /* JR NZ,4 */
    /* 04:68f6 */     if (!ctx->f_z) {
        ctx->pc = 0x68fc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x68f8;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_68f8:
    /* LD A,$1f */
    /* 04:68f8 */     ctx->a = 0x1f;
    /* LDH ($FF00+$f4),A */
    /* 04:68fa */     gb_write8(ctx, 0xfff4, ctx->a);
    ctx->pc = 0x68fc;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_68fc:
    /* RET */
    /* 04:68fc */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 04:68fd */
void func_04_68fd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x68fd: goto loc_68fd;
        case 0x6900: goto loc_6900;
        case 0x6902: goto loc_6902;
        case 0x6907: goto loc_6907;
        case 0x6908: goto loc_6908;
        default: break;
    }

loc_68fd:
    /* CALL $0bf7 */
    /* 04:68fd */     gb_push16(ctx, 0x6900);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6900:
    /* JR NZ,6 */
    /* 04:6900 */     if (!ctx->f_z) {
        ctx->pc = 0x6908;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6902;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6902:
    /* LD (HL),$40 */
    /* 04:6902 */     gb_write8(ctx, ctx->hl, 0x40);
    /* CALL $3b09 */
    /* 04:6904 */     gb_push16(ctx, 0x6907);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6907:
    /* LD (HL),B */
    /* 04:6907 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x6908;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6908:
    /* LD A,$00 */
    /* 04:6908 */     ctx->a = 0x00;
    /* JP $3b03 */
    /* 04:690a */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 04:690d */
void func_04_690d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x690d: goto loc_690d;
        case 0x6910: goto loc_6910;
        case 0x6916: goto loc_6916;
        case 0x691f: goto loc_691f;
        case 0x6922: goto loc_6922;
        case 0x692c: goto loc_692c;
        case 0x693f: goto loc_693f;
        case 0x694b: goto loc_694b;
        case 0x6953: goto loc_6953;
        case 0x6954: goto loc_6954;
        case 0x695a: goto loc_695a;
        case 0x695c: goto loc_695c;
        case 0x6967: goto loc_6967;
        case 0x6969: goto loc_6969;
        case 0x6971: goto loc_6971;
        case 0x6974: goto loc_6974;
        case 0x6977: goto loc_6977;
        case 0x6983: goto loc_6983;
        case 0x698f: goto loc_698f;
        case 0x6992: goto loc_6992;
        case 0x69a4: goto loc_69a4;
        case 0x69a5: goto loc_69a5;
        case 0x69ad: goto loc_69ad;
        default: break;
    }

loc_690d:
    /* LD E,$0f */
    /* 04:690d */     ctx->e = 0x0f;
    /* LD D,B */
    /* 04:690f */     ctx->d = ctx->b;
    ctx->pc = 0x6910;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6910:
    /* PUSH DE */
    /* 04:6910 */     gb_push16(ctx, ctx->de);
    /* LD A,E */
    /* 04:6911 */     ctx->a = ctx->e;
    /* CP C */
    /* 04:6912 */     gb_cp8(ctx, ctx->c);
    /* JP Z,$69a5 */
    /* 04:6913 */     if (ctx->f_z) {
        ctx->pc = 0x69a5;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6916;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6916:
    /* LD HL,$c280 */
    /* 04:6916 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 04:6919 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:691a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:691b */     gb_and8(ctx, ctx->a);
    /* JP Z,$69a5 */
    /* 04:691c */     if (ctx->f_z) {
        ctx->pc = 0x69a5;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x691f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_691f:
    /* CALL $3d81 */
    /* 04:691f */     gb_push16(ctx, 0x6922);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6922:
    /* PUSH BC */
    /* 04:6922 */     gb_push16(ctx, ctx->bc);
    /* LD C,E */
    /* 04:6923 */     ctx->c = ctx->e;
    /* LD B,D */
    /* 04:6924 */     ctx->b = ctx->d;
    /* LDH A,($FF00+$e7) */
    /* 04:6925 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* XOR C */
    /* 04:6927 */     gb_xor8(ctx, ctx->c);
    /* AND $01 */
    /* 04:6928 */     gb_and8(ctx, 0x01);
    /* JR NZ,120 */
    /* 04:692a */     if (!ctx->f_z) {
        ctx->pc = 0x69a4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x692c;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_692c:
    /* LDH A,($FF00+$98) */
    /* 04:692c */     ctx->a = gb_read8(ctx, 0xff98);
    /* PUSH AF */
    /* 04:692e */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LDH A,($FF00+$99) */
    /* 04:692f */     ctx->a = gb_read8(ctx, 0xff99);
    /* PUSH AF */
    /* 04:6931 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LDH A,($FF00+$ee) */
    /* 04:6932 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$98),A */
    /* 04:6934 */     gb_write8(ctx, 0xff98, ctx->a);
    /* LDH A,($FF00+$ef) */
    /* 04:6936 */     ctx->a = gb_read8(ctx, 0xffef);
    /* LDH ($FF00+$99),A */
    /* 04:6938 */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD HL,$c240 */
    /* 04:693a */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 04:693d */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:693e */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x693f;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
loc_693f:
    /* PUSH AF */
    /* 04:693f */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD HL,$c250 */
    /* 04:6940 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 04:6943 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:6944 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 04:6945 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,$10 */
    /* 04:6946 */     ctx->a = 0x10;
    /* CALL $3bac */
    /* 04:6948 */     gb_push16(ctx, 0x694b);
    ctx->pc = 0x3bac;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    return;
loc_694b:
    /* LD E,$00 */
    /* 04:694b */     ctx->e = 0x00;
    /* LDH A,($FF00+$eb) */
    /* 04:694d */     ctx->a = gb_read8(ctx, 0xffeb);
    /* CP $52 */
    /* 04:694f */     gb_cp8(ctx, 0x52);
    /* JR NZ,1 */
    /* 04:6951 */     if (!ctx->f_z) {
        ctx->pc = 0x6954;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6953;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6953:
    /* INC E */
    /* 04:6953 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x6954;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6954:
    /* LDH A,($FF00+$d7) */
    /* 04:6954 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* BIT 0,E */
    /* 04:6956 */     gb_bit(ctx, 0, ctx->e);
    /* JR NZ,2 */
    /* 04:6958 */     if (!ctx->f_z) {
        ctx->pc = 0x695c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x695a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_695a:
    /* CPL */
    /* 04:695a */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 04:695b */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x695c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_695c:
    /* LD HL,$c250 */
    /* 04:695c */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 04:695f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 04:6960 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 04:6961 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* BIT 0,E */
    /* 04:6963 */     gb_bit(ctx, 0, ctx->e);
    /* JR NZ,2 */
    /* 04:6965 */     if (!ctx->f_z) {
        ctx->pc = 0x6969;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6967;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_6967:
    /* CPL */
    /* 04:6967 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 04:6968 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x6969;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6969:
    /* LD HL,$c240 */
    /* 04:6969 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 04:696c */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 04:696d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3d81 */
    /* 04:696e */     gb_push16(ctx, 0x6971);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_6971:
    /* CALL $6dca */
    /* 04:6971 */     gb_push16(ctx, 0x6974);
    ctx->pc = 0x6dca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6974:
    /* CALL $3b1a */
    /* 04:6974 */     gb_push16(ctx, 0x6977);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6977:
    /* LDH A,($FF00+$ee) */
    /* 04:6977 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LD HL,$ff98 */
    /* 04:6979 */     ctx->hl = 0xff98;
    /* SUB (HL) */
    /* 04:697c */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$02 */
    /* 04:697d */     gb_add8(ctx, 0x02);
    /* CP $04 */
    /* 04:697f */     gb_cp8(ctx, 0x04);
    /* JR NC,15 */
    /* 04:6981 */     if (!ctx->f_c) {
        ctx->pc = 0x6992;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6983;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_6983:
    /* LDH A,($FF00+$ec) */
    /* 04:6983 */     ctx->a = gb_read8(ctx, 0xffec);
    /* LD HL,$ff99 */
    /* 04:6985 */     ctx->hl = 0xff99;
    /* SUB (HL) */
    /* 04:6988 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$02 */
    /* 04:6989 */     gb_add8(ctx, 0x02);
    /* CP $04 */
    /* 04:698b */     gb_cp8(ctx, 0x04);
    /* JR NC,3 */
    /* 04:698d */     if (!ctx->f_c) {
        ctx->pc = 0x6992;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x698f;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_698f:
    /* CALL $6d7a */
    /* 04:698f */     gb_push16(ctx, 0x6992);
    ctx->pc = 0x6d7a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6992:
    /* POP AF */
    /* 04:6992 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD HL,$c250 */
    /* 04:6993 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 04:6996 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 04:6997 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP AF */
    /* 04:6998 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD HL,$c240 */
    /* 04:6999 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 04:699c */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 04:699d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP AF */
    /* 04:699e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$99),A */
    /* 04:699f */     gb_write8(ctx, 0xff99, ctx->a);
    /* POP AF */
    /* 04:69a1 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$98),A */
    /* 04:69a2 */     gb_write8(ctx, 0xff98, ctx->a);
    ctx->pc = 0x69a4;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
loc_69a4:
    /* POP BC */
    /* 04:69a4 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x69a5;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_69a5:
    /* POP DE */
    /* 04:69a5 */     ctx->de = gb_pop16(ctx);
    /* DEC E */
    /* 04:69a6 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 04:69a7 */     ctx->a = ctx->e;
    /* CP $ff */
    /* 04:69a8 */     gb_cp8(ctx, 0xff);
    /* JP NZ,$6910 */
    /* 04:69aa */     if (!ctx->f_z) {
        ctx->pc = 0x6910;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x69ad;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_69ad:
    /* RET */
    /* 04:69ad */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 04:693c */
void func_04_693c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6910: goto loc_6910;
        case 0x6916: goto loc_6916;
        case 0x691f: goto loc_691f;
        case 0x6922: goto loc_6922;
        case 0x692c: goto loc_692c;
        case 0x693c: goto loc_693c;
        case 0x693f: goto loc_693f;
        case 0x694b: goto loc_694b;
        case 0x6953: goto loc_6953;
        case 0x6954: goto loc_6954;
        case 0x695a: goto loc_695a;
        case 0x695c: goto loc_695c;
        case 0x6967: goto loc_6967;
        case 0x6969: goto loc_6969;
        case 0x6971: goto loc_6971;
        case 0x6974: goto loc_6974;
        case 0x6977: goto loc_6977;
        case 0x6983: goto loc_6983;
        case 0x698f: goto loc_698f;
        case 0x6992: goto loc_6992;
        case 0x69a4: goto loc_69a4;
        case 0x69a5: goto loc_69a5;
        case 0x69ad: goto loc_69ad;
        case 0x7e09: goto loc_7e09;
        case 0x7e22: goto loc_7e22;
        case 0x7e25: goto loc_7e25;
        case 0x7e28: goto loc_7e28;
        case 0x7e2b: goto loc_7e2b;
        case 0x7e2e: goto loc_7e2e;
        case 0x7e31: goto loc_7e31;
        case 0x7e33: goto loc_7e33;
        case 0x7e36: goto loc_7e36;
        case 0x7e39: goto loc_7e39;
        case 0x7e3c: goto loc_7e3c;
        case 0x7e3f: goto loc_7e3f;
        case 0x7e48: goto loc_7e48;
        case 0x7e4a: goto loc_7e4a;
        case 0x7e4d: goto loc_7e4d;
        default: break;
    }

loc_6910:
    /* PUSH DE */
    /* 04:6910 */     gb_push16(ctx, ctx->de);
    /* LD A,E */
    /* 04:6911 */     ctx->a = ctx->e;
    /* CP C */
    /* 04:6912 */     gb_cp8(ctx, ctx->c);
    /* JP Z,$69a5 */
    /* 04:6913 */     if (ctx->f_z) {
        ctx->pc = 0x69a5;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6916;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6916:
    /* LD HL,$c280 */
    /* 04:6916 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 04:6919 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:691a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:691b */     gb_and8(ctx, ctx->a);
    /* JP Z,$69a5 */
    /* 04:691c */     if (ctx->f_z) {
        ctx->pc = 0x69a5;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x691f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_691f:
    /* CALL $3d81 */
    /* 04:691f */     gb_push16(ctx, 0x6922);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6922:
    /* PUSH BC */
    /* 04:6922 */     gb_push16(ctx, ctx->bc);
    /* LD C,E */
    /* 04:6923 */     ctx->c = ctx->e;
    /* LD B,D */
    /* 04:6924 */     ctx->b = ctx->d;
    /* LDH A,($FF00+$e7) */
    /* 04:6925 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* XOR C */
    /* 04:6927 */     gb_xor8(ctx, ctx->c);
    /* AND $01 */
    /* 04:6928 */     gb_and8(ctx, 0x01);
    /* JR NZ,120 */
    /* 04:692a */     if (!ctx->f_z) {
        ctx->pc = 0x69a4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x692c;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_692c:
    /* LDH A,($FF00+$98) */
    /* 04:692c */     ctx->a = gb_read8(ctx, 0xff98);
    /* PUSH AF */
    /* 04:692e */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LDH A,($FF00+$99) */
    /* 04:692f */     ctx->a = gb_read8(ctx, 0xff99);
    /* PUSH AF */
    /* 04:6931 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LDH A,($FF00+$ee) */
    /* 04:6932 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$98),A */
    /* 04:6934 */     gb_write8(ctx, 0xff98, ctx->a);
    /* LDH A,($FF00+$ef) */
    /* 04:6936 */     ctx->a = gb_read8(ctx, 0xffef);
    /* LDH ($FF00+$99),A */
    /* 04:6938 */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD HL,$c240 */
    /* 04:693a */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 04:693d */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:693e */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x693f;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
    goto loc_693f; /* fallthrough */
loc_693c:
    /* JP NZ,$7e09 */
    /* 04:693c */     if (!ctx->f_z) {
        ctx->pc = 0x7e09;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x693f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_693f:
    /* PUSH AF */
    /* 04:693f */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD HL,$c250 */
    /* 04:6940 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 04:6943 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:6944 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 04:6945 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,$10 */
    /* 04:6946 */     ctx->a = 0x10;
    /* CALL $3bac */
    /* 04:6948 */     gb_push16(ctx, 0x694b);
    ctx->pc = 0x3bac;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    return;
loc_694b:
    /* LD E,$00 */
    /* 04:694b */     ctx->e = 0x00;
    /* LDH A,($FF00+$eb) */
    /* 04:694d */     ctx->a = gb_read8(ctx, 0xffeb);
    /* CP $52 */
    /* 04:694f */     gb_cp8(ctx, 0x52);
    /* JR NZ,1 */
    /* 04:6951 */     if (!ctx->f_z) {
        ctx->pc = 0x6954;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6953;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6953:
    /* INC E */
    /* 04:6953 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x6954;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6954:
    /* LDH A,($FF00+$d7) */
    /* 04:6954 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* BIT 0,E */
    /* 04:6956 */     gb_bit(ctx, 0, ctx->e);
    /* JR NZ,2 */
    /* 04:6958 */     if (!ctx->f_z) {
        ctx->pc = 0x695c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x695a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_695a:
    /* CPL */
    /* 04:695a */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 04:695b */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x695c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_695c:
    /* LD HL,$c250 */
    /* 04:695c */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 04:695f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 04:6960 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 04:6961 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* BIT 0,E */
    /* 04:6963 */     gb_bit(ctx, 0, ctx->e);
    /* JR NZ,2 */
    /* 04:6965 */     if (!ctx->f_z) {
        ctx->pc = 0x6969;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6967;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_6967:
    /* CPL */
    /* 04:6967 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 04:6968 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x6969;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6969:
    /* LD HL,$c240 */
    /* 04:6969 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 04:696c */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 04:696d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3d81 */
    /* 04:696e */     gb_push16(ctx, 0x6971);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_6971:
    /* CALL $6dca */
    /* 04:6971 */     gb_push16(ctx, 0x6974);
    ctx->pc = 0x6dca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6974:
    /* CALL $3b1a */
    /* 04:6974 */     gb_push16(ctx, 0x6977);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6977:
    /* LDH A,($FF00+$ee) */
    /* 04:6977 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LD HL,$ff98 */
    /* 04:6979 */     ctx->hl = 0xff98;
    /* SUB (HL) */
    /* 04:697c */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$02 */
    /* 04:697d */     gb_add8(ctx, 0x02);
    /* CP $04 */
    /* 04:697f */     gb_cp8(ctx, 0x04);
    /* JR NC,15 */
    /* 04:6981 */     if (!ctx->f_c) {
        ctx->pc = 0x6992;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6983;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_6983:
    /* LDH A,($FF00+$ec) */
    /* 04:6983 */     ctx->a = gb_read8(ctx, 0xffec);
    /* LD HL,$ff99 */
    /* 04:6985 */     ctx->hl = 0xff99;
    /* SUB (HL) */
    /* 04:6988 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$02 */
    /* 04:6989 */     gb_add8(ctx, 0x02);
    /* CP $04 */
    /* 04:698b */     gb_cp8(ctx, 0x04);
    /* JR NC,3 */
    /* 04:698d */     if (!ctx->f_c) {
        ctx->pc = 0x6992;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x698f;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_698f:
    /* CALL $6d7a */
    /* 04:698f */     gb_push16(ctx, 0x6992);
    ctx->pc = 0x6d7a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6992:
    /* POP AF */
    /* 04:6992 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD HL,$c250 */
    /* 04:6993 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 04:6996 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 04:6997 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP AF */
    /* 04:6998 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD HL,$c240 */
    /* 04:6999 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 04:699c */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 04:699d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP AF */
    /* 04:699e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$99),A */
    /* 04:699f */     gb_write8(ctx, 0xff99, ctx->a);
    /* POP AF */
    /* 04:69a1 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$98),A */
    /* 04:69a2 */     gb_write8(ctx, 0xff98, ctx->a);
    ctx->pc = 0x69a4;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
loc_69a4:
    /* POP BC */
    /* 04:69a4 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x69a5;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_69a5:
    /* POP DE */
    /* 04:69a5 */     ctx->de = gb_pop16(ctx);
    /* DEC E */
    /* 04:69a6 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 04:69a7 */     ctx->a = ctx->e;
    /* CP $ff */
    /* 04:69a8 */     gb_cp8(ctx, 0xff);
    /* JP NZ,$6910 */
    /* 04:69aa */     if (!ctx->f_z) {
        ctx->pc = 0x6910;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x69ad;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_69ad:
    /* RET */
    /* 04:69ad */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7e09:
    /* LD L,D */
    /* 04:7e09 */     ctx->l = ctx->d;
    /* LD (HL+),A */
    /* 04:7e0a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:7e0a */     ctx->hl++;
    /* LD L,B */
    /* 04:7e0b */     ctx->l = ctx->b;
    /* LD (HL+),A */
    /* 04:7e0c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:7e0c */     ctx->hl++;
    /* LD L,B */
    /* 04:7e0d */     ctx->l = ctx->b;
    /* LD (BC),A */
    /* 04:7e0e */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD L,D */
    /* 04:7e0f */     ctx->l = ctx->d;
    /* LD (BC),A */
    /* 04:7e10 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD ($00f8),SP */
    /* 04:7e11 */     gb_write16(ctx, 0x00f8, ctx->sp);
    /* NOP */
    /* 04:7e14 */     /* NOP */
    /* NOP */
    /* 04:7e15 */     /* NOP */
    /* NOP */
    /* 04:7e16 */     /* NOP */
    /* LD HL,SP+8 */
    /* 04:7e17 */     gb_ld_hl_sp_n(ctx, 8);
    /* LD DE,$7e01 */
    /* 04:7e19 */     ctx->de = 0x7e01;
    /* LDH A,($FF00+$f7) */
    /* 04:7e1c */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $07 */
    /* 04:7e1e */     gb_cp8(ctx, 0x07);
    /* JR NZ,3 */
    /* 04:7e20 */     if (!ctx->f_z) {
        ctx->pc = 0x7e25;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e22;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
loc_7e22:
    /* LD DE,$7e09 */
    /* 04:7e22 */     ctx->de = 0x7e09;
    ctx->pc = 0x7e25;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7e25:
    /* CALL $3bb7 */
    /* 04:7e25 */     gb_push16(ctx, 0x7e28);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e28:
    /* CALL $7faf */
    /* 04:7e28 */     gb_push16(ctx, 0x7e2b);
    ctx->pc = 0x7faf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e2b:
    /* CALL $6d80 */
    /* 04:7e2b */     gb_push16(ctx, 0x7e2e);
    ctx->pc = 0x6d80;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e2e:
    /* CALL $0bfc */
    /* 04:7e2e */     gb_push16(ctx, 0x7e31);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e31:
    /* JR NZ,3 */
    /* 04:7e31 */     if (!ctx->f_z) {
        ctx->pc = 0x7e36;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e33;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7e33:
    /* CALL $3b30 */
    /* 04:7e33 */     gb_push16(ctx, 0x7e36);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e36:
    /* CALL $6dca */
    /* 04:7e36 */     gb_push16(ctx, 0x7e39);
    ctx->pc = 0x6dca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e39:
    /* CALL $3b1a */
    /* 04:7e39 */     gb_push16(ctx, 0x7e3c);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e3c:
    /* LDH A,($FF00+$f0) */
    /* 04:7e3c */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 04:7e3e */     gb_push16(ctx, 0x7e3f);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e3f:
    /* LD B,L */
    /* 04:7e3f */     ctx->b = ctx->l;
    /* LD A,(HL) */
    /* 04:7e40 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD E,B */
    /* 04:7e41 */     ctx->e = ctx->b;
    /* LD A,(HL) */
    /* 04:7e42 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADC A,A */
    /* 04:7e43 */     gb_adc8(ctx, ctx->a);
    /* LD A,(HL) */
    /* 04:7e44 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $0c01 */
    /* 04:7e45 */     gb_push16(ctx, 0x7e48);
    ctx->pc = 0xc01;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_7e48:
    /* JR NZ,3 */
    /* 04:7e48 */     if (!ctx->f_z) {
        ctx->pc = 0x7e4d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e4a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7e4a:
    /* CALL $3b09 */
    /* 04:7e4a */     gb_push16(ctx, 0x7e4d);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e4d:
    /* LDH A,($FF00+$e7) */
    /* 04:7e4d */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 04:7e4f */     gb_rra(ctx);
    /* RRA */
    /* 04:7e50 */     gb_rra(ctx);
    /* RRA */
    /* 04:7e51 */     gb_rra(ctx);
    /* RRA */
    /* 04:7e52 */     gb_rra(ctx);
    /* AND $01 */
    /* 04:7e53 */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 04:7e55 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 04:69ae */
void func_04_69ae(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x69ae: goto loc_69ae;
        case 0x69b4: goto loc_69b4;
        case 0x69bb: goto loc_69bb;
        case 0x69c9: goto loc_69c9;
        case 0x69d5: goto loc_69d5;
        case 0x69d8: goto loc_69d8;
        case 0x69db: goto loc_69db;
        case 0x69de: goto loc_69de;
        case 0x69e1: goto loc_69e1;
        case 0x69ea: goto loc_69ea;
        case 0x69ed: goto loc_69ed;
        case 0x69f6: goto loc_69f6;
        case 0x69f8: goto loc_69f8;
        case 0x69ff: goto loc_69ff;
        case 0x6a04: goto loc_6a04;
        case 0x6a07: goto loc_6a07;
        case 0x6a0a: goto loc_6a0a;
        case 0x6a0d: goto loc_6a0d;
        case 0x6a13: goto loc_6a13;
        case 0x6a16: goto loc_6a16;
        case 0x6a1c: goto loc_6a1c;
        case 0x6a1f: goto loc_6a1f;
        case 0x6a24: goto loc_6a24;
        case 0x6a25: goto loc_6a25;
        case 0x6a2b: goto loc_6a2b;
        case 0x6d7a: goto loc_6d7a;
        default: break;
    }

loc_69ae:
    /* LDH A,($FF00+$f7) */
    /* 04:69ae */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $14 */
    /* 04:69b0 */     gb_cp8(ctx, 0x14);
    /* JR C,21 */
    /* 04:69b2 */     if (ctx->f_c) {
        ctx->pc = 0x69c9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x69b4;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_69b4:
    /* LDH A,($FF00+$f8) */
    /* 04:69b4 */     ctx->a = gb_read8(ctx, 0xfff8);
    /* AND $10 */
    /* 04:69b6 */     gb_and8(ctx, 0x10);
    /* JP NZ,$6d7a */
    /* 04:69b8 */     if (!ctx->f_z) {
        ctx->pc = 0x6d7a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x69bb;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_69bb:
    /* LD HL,$c460 */
    /* 04:69bb */     ctx->hl = 0xc460;
    /* ADD HL,BC */
    /* 04:69be */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$ff */
    /* 04:69bf */     gb_write8(ctx, ctx->hl, 0xff);
    /* LD HL,$c4e0 */
    /* 04:69c1 */     ctx->hl = 0xc4e0;
    /* ADD HL,BC */
    /* 04:69c4 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$3c */
    /* 04:69c5 */     gb_write8(ctx, ctx->hl, 0x3c);
    /* JR 12 */
    /* 04:69c7 */     gb_tick(ctx, 12);
    ctx->pc = 0x69d5; return;
loc_69c9:
    /* LD E,A */
    /* 04:69c9 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:69ca */     ctx->d = ctx->b;
    /* LD HL,$db65 */
    /* 04:69cb */     ctx->hl = 0xdb65;
    /* ADD HL,DE */
    /* 04:69ce */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:69cf */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $01 */
    /* 04:69d0 */     gb_and8(ctx, 0x01);
    /* JP NZ,$6d7a */
    /* 04:69d2 */     if (!ctx->f_z) {
        ctx->pc = 0x6d7a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x69d5;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_69d5:
    /* CALL $6ac7 */
    /* 04:69d5 */     gb_push16(ctx, 0x69d8);
    ctx->pc = 0x6ac7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_69d8:
    /* CALL $3d81 */
    /* 04:69d8 */     gb_push16(ctx, 0x69db);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_69db:
    /* CALL $7faf */
    /* 04:69db */     gb_push16(ctx, 0x69de);
    ctx->pc = 0x7faf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_69de:
    /* CALL $6d80 */
    /* 04:69de */     gb_push16(ctx, 0x69e1);
    ctx->pc = 0x6d80;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_69e1:
    /* LD HL,$c430 */
    /* 04:69e1 */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 04:69e4 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$00 */
    /* 04:69e5 */     gb_write8(ctx, ctx->hl, 0x00);
    /* CALL $3b30 */
    /* 04:69e7 */     gb_push16(ctx, 0x69ea);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_69ea:
    /* LDH A,($FF00+$f0) */
    /* 04:69ea */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 04:69ec */     gb_push16(ctx, 0x69ed);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69ed:
    /* DI */
    /* 04:69ed */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD L,C */
    /* 04:69ee */     ctx->l = ctx->c;
    /* DEC A */
    /* 04:69ef */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD L,D */
    /* 04:69f0 */     ctx->l = ctx->d;
    /* LD L,D */
    /* 04:69f1 */     ctx->l = ctx->d;
    /* LD L,D */
    /* 04:69f2 */     ctx->l = ctx->d;
    /* CALL $0c01 */
    /* 04:69f3 */     gb_push16(ctx, 0x69f6);
    ctx->pc = 0xc01;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_69f6:
    /* JR NZ,45 */
    /* 04:69f6 */     if (!ctx->f_z) {
        ctx->pc = 0x6a25;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x69f8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_69f8:
    /* LDH A,($FF00+$e7) */
    /* 04:69f8 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* XOR C */
    /* 04:69fa */     gb_xor8(ctx, ctx->c);
    /* AND $07 */
    /* 04:69fb */     gb_and8(ctx, 0x07);
    /* JR NZ,5 */
    /* 04:69fd */     if (!ctx->f_z) {
        ctx->pc = 0x6a04;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x69ff;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_69ff:
    /* LD A,$04 */
    /* 04:69ff */     ctx->a = 0x04;
    /* CALL $3ba1 */
    /* 04:6a01 */     gb_push16(ctx, 0x6a04);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6a04:
    /* CALL $6dca */
    /* 04:6a04 */     gb_push16(ctx, 0x6a07);
    ctx->pc = 0x6dca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6a07:
    /* CALL $3b1a */
    /* 04:6a07 */     gb_push16(ctx, 0x6a0a);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6a0a:
    /* CALL $6e35 */
    /* 04:6a0a */     gb_push16(ctx, 0x6a0d);
    ctx->pc = 0x6e35;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6a0d:
    /* ADD A,$30 */
    /* 04:6a0d */     gb_add8(ctx, 0x30);
    /* CP $60 */
    /* 04:6a0f */     gb_cp8(ctx, 0x60);
    /* JR NC,18 */
    /* 04:6a11 */     if (!ctx->f_c) {
        ctx->pc = 0x6a25;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6a13;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6a13:
    /* CALL $6e45 */
    /* 04:6a13 */     gb_push16(ctx, 0x6a16);
    ctx->pc = 0x6e45;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6a16:
    /* ADD A,$30 */
    /* 04:6a16 */     gb_add8(ctx, 0x30);
    /* CP $60 */
    /* 04:6a18 */     gb_cp8(ctx, 0x60);
    /* JR NC,9 */
    /* 04:6a1a */     if (!ctx->f_c) {
        ctx->pc = 0x6a25;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6a1c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6a1c:
    /* CALL $0c01 */
    /* 04:6a1c */     gb_push16(ctx, 0x6a1f);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6a1f:
    /* LD (HL),$28 */
    /* 04:6a1f */     gb_write8(ctx, ctx->hl, 0x28);
    /* JP $3b09 */
    /* 04:6a21 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_6a24:
    /* RET */
    /* 04:6a24 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_6a25:
    /* LDH A,($FF00+$e7) */
    /* 04:6a25 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $01 */
    /* 04:6a27 */     gb_and8(ctx, 0x01);
    /* JR NZ,-7 */
    /* 04:6a29 */     if (!ctx->f_z) {
        ctx->pc = 0x6a24;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6a2b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6a2b:
    /* LD HL,$c3d0 */
    /* 04:6a2b */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 04:6a2e */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 04:6a2f */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 04:6a30 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RRA */
    /* 04:6a31 */     gb_rra(ctx);
    /* RRA */
    /* 04:6a32 */     gb_rra(ctx);
    /* RRA */
    /* 04:6a33 */     gb_rra(ctx);
    /* AND $01 */
    /* 04:6a34 */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 04:6a36 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_6d7a:
    /* LD HL,$c280 */
    /* 04:6d7a */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 04:6d7d */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 04:6d7e */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 04:6d7f */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 04:6a39 */
void func_04_6a39(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6a2b: goto loc_6a2b;
        case 0x6a39: goto loc_6a39;
        case 0x6a42: goto loc_6a42;
        case 0x6a45: goto loc_6a45;
        case 0x6a59: goto loc_6a59;
        case 0x6a67: goto loc_6a67;
        default: break;
    }

loc_6a2b:
    /* LD HL,$c3d0 */
    /* 04:6a2b */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 04:6a2e */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 04:6a2f */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 04:6a30 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RRA */
    /* 04:6a31 */     gb_rra(ctx);
    /* RRA */
    /* 04:6a32 */     gb_rra(ctx);
    /* RRA */
    /* 04:6a33 */     gb_rra(ctx);
    /* AND $01 */
    /* 04:6a34 */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 04:6a36 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_6a39:
    /* INC B */
    /* 04:6a39 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC C */
    /* 04:6a3a */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 04:6a3b */     /* NOP */
    /* LD ($01cd),SP */
    /* 04:6a3c */     gb_write16(ctx, 0x01cd, ctx->sp);
    /* INC C */
    /* 04:6a3f */     ctx->c = gb_inc8(ctx, ctx->c);
    /* JR NZ,37 */
    /* 04:6a40 */     if (!ctx->f_z) {
        ctx->pc = 0x6a67;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6a42;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6a42:
    /* CALL $6e55 */
    /* 04:6a42 */     gb_push16(ctx, 0x6a45);
    ctx->pc = 0x6e55;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6a45:
    /* LD HL,$c380 */
    /* 04:6a45 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 04:6a48 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 04:6a49 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD D,B */
    /* 04:6a4a */     ctx->d = ctx->b;
    /* LD HL,$c3d0 */
    /* 04:6a4b */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 04:6a4e */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:6a4f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $0f */
    /* 04:6a50 */     gb_and8(ctx, 0x0f);
    /* LD HL,$6a39 */
    /* 04:6a52 */     ctx->hl = 0x6a39;
    /* ADD HL,DE */
    /* 04:6a55 */     gb_add16(ctx, ctx->de);
    /* CP (HL) */
    /* 04:6a56 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,14 */
    /* 04:6a57 */     if (!ctx->f_z) {
        ctx->pc = 0x6a67;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6a59;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_6a59:
    /* LD HL,$c2b0 */
    /* 04:6a59 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 04:6a5c */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$38 */
    /* 04:6a5d */     gb_write8(ctx, ctx->hl, 0x38);
    /* LD HL,$c440 */
    /* 04:6a5f */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 04:6a62 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 04:6a63 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $3b09 */
    /* 04:6a64 */     gb_push16(ctx, 0x6a67);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_6a67:
    /* JP $6a2b */
    /* 04:6a67 */     gb_tick(ctx, 16);
    ctx->pc = 0x6a2b; return;
}

/* Function at 04:6a6a */
void func_04_6a6a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6a6a: goto loc_6a6a;
        case 0x6a6d: goto loc_6a6d;
        case 0x6a79: goto loc_6a79;
        case 0x6a7e: goto loc_6a7e;
        case 0x6a86: goto loc_6a86;
        case 0x6a8a: goto loc_6a8a;
        case 0x6a8e: goto loc_6a8e;
        case 0x6a92: goto loc_6a92;
        case 0x6aa6: goto loc_6aa6;
        default: break;
    }

loc_6a6a:
    /* CALL $6e1d */
    /* 04:6a6a */     gb_push16(ctx, 0x6a6d);
    ctx->pc = 0x6e1d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6a6d:
    /* LD HL,$c2b0 */
    /* 04:6a6d */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 04:6a70 */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 04:6a71 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 04:6a72 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LDH A,($FF00+$e7) */
    /* 04:6a73 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 04:6a75 */     gb_and8(ctx, 0x03);
    /* JR NZ,5 */
    /* 04:6a77 */     if (!ctx->f_z) {
        ctx->pc = 0x6a7e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6a79;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_6a79:
    /* LD HL,$c440 */
    /* 04:6a79 */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 04:6a7c */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 04:6a7d */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6a7e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6a7e:
    /* LD HL,$c2d0 */
    /* 04:6a7e */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 04:6a81 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:6a82 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:6a83 */     gb_and8(ctx, ctx->a);
    /* JR Z,4 */
    /* 04:6a84 */     if (ctx->f_z) {
        ctx->pc = 0x6a8a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6a86;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6a86:
    /* AND $80 */
    /* 04:6a86 */     gb_and8(ctx, 0x80);
    /* JR Z,28 */
    /* 04:6a88 */     if (ctx->f_z) {
        ctx->pc = 0x6aa6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6a8a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6a8a:
    /* LD (HL),B */
    /* 04:6a8a */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $3b09 */
    /* 04:6a8b */     gb_push16(ctx, 0x6a8e);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6a8e:
    /* LD (HL),B */
    /* 04:6a8e */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $0c01 */
    /* 04:6a8f */     gb_push16(ctx, 0x6a92);
    ctx->pc = 0xc01;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6a92:
    /* LD (HL),$10 */
    /* 04:6a92 */     gb_write8(ctx, ctx->hl, 0x10);
    /* LD HL,$c380 */
    /* 04:6a94 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 04:6a97 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 04:6a98 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 04:6a99 */     ctx->d = ctx->b;
    /* LD HL,$6a39 */
    /* 04:6a9a */     ctx->hl = 0x6a39;
    /* ADD HL,DE */
    /* 04:6a9d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:6a9e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,$08 */
    /* 04:6a9f */     gb_add8(ctx, 0x08);
    /* LD HL,$c3d0 */
    /* 04:6aa1 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 04:6aa4 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 04:6aa5 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x6aa6;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_6aa6:
    /* RET */
    /* 04:6aa6 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 04:6aa7 */
void func_04_6aa7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6aa7: goto loc_6aa7;
        case 0x6acd: goto loc_6acd;
        case 0x6ad5: goto loc_6ad5;
        case 0x6ae5: goto loc_6ae5;
        case 0x6aea: goto loc_6aea;
        case 0x6af0: goto loc_6af0;
        case 0x6aff: goto loc_6aff;
        case 0x6b02: goto loc_6b02;
        case 0x6b0b: goto loc_6b0b;
        case 0x6b10: goto loc_6b10;
        case 0x6b16: goto loc_6b16;
        case 0x6b25: goto loc_6b25;
        case 0x6b28: goto loc_6b28;
        case 0x6b31: goto loc_6b31;
        case 0x6b51: goto loc_6b51;
        case 0x6b5b: goto loc_6b5b;
        case 0x6b62: goto loc_6b62;
        case 0x6b69: goto loc_6b69;
        case 0x6b6b: goto loc_6b6b;
        case 0x6b6e: goto loc_6b6e;
        case 0x6b70: goto loc_6b70;
        case 0x6b79: goto loc_6b79;
        case 0x6b7c: goto loc_6b7c;
        case 0x6bab: goto loc_6bab;
        case 0x6bad: goto loc_6bad;
        case 0x6bdc: goto loc_6bdc;
        default: break;
    }

loc_6aa7:
    /* LD (HL),B */
    /* 04:6aa7 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD (BC),A */
    /* 04:6aa8 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (HL),D */
    /* 04:6aa9 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD (BC),A */
    /* 04:6aaa */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (HL),H */
    /* 04:6aab */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (BC),A */
    /* 04:6aac */     gb_write8(ctx, ctx->bc, ctx->a);
    /* HALT */
    /* 04:6aad */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x6aae;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x6aae;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD (BC),A */
    /* 04:6aae */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,B */
    /* 04:6aaf */     ctx->a = ctx->b;
    /* LD (BC),A */
    /* 04:6ab0 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,B */
    /* 04:6ab1 */     ctx->a = ctx->b;
    /* LD (HL+),A */
    /* 04:6ab2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:6ab2 */     ctx->hl++;
    /* LD A,(BC) */
    /* 04:6ab3 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD B,$03 */
    /* 04:6ab4 */     ctx->b = 0x03;
    /* LD BC,$0100 */
    /* 04:6ab6 */     ctx->bc = 0x0100;
    /* INC BC */
    /* 04:6ab9 */     ctx->bc++;
    /* LD B,$0a */
    /* 04:6aba */     ctx->b = 0x0a;
    /* LD C,$11 */
    /* 04:6abc */     ctx->c = 0x11;
    /* INC DE */
    /* 04:6abe */     ctx->de++;
    /* INC D */
    /* 04:6abf */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC DE */
    /* 04:6ac0 */     ctx->de++;
    /* LD DE,$0a0e */
    /* 04:6ac1 */     ctx->de = 0x0a0e;
    /* LD B,$03 */
    /* 04:6ac4 */     ctx->b = 0x03;
    /* LD BC,$a711 */
    /* 04:6ac6 */     ctx->bc = 0xa711;
    /* LD L,D */
    /* 04:6ac9 */     ctx->l = ctx->d;
    /* CALL $3bb7 */
    /* 04:6aca */     gb_push16(ctx, 0x6acd);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 216);
    if (ctx->stopped) return;
    return;
loc_6acd:
    /* LD HL,$c2d0 */
    /* 04:6acd */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 04:6ad0 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:6ad1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:6ad2 */     gb_and8(ctx, ctx->a);
    /* JR Z,92 */
    /* 04:6ad3 */     if (ctx->f_z) {
        ctx->pc = 0x6b31;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6ad5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6ad5:
    /* XOR A */
    /* 04:6ad5 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 04:6ad6 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD HL,$c380 */
    /* 04:6ad8 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 04:6adb */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:6adc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c2d0 */
    /* 04:6add */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 04:6ae0 */     gb_add16(ctx, ctx->bc);
    /* BIT 1,A */
    /* 04:6ae1 */     gb_bit(ctx, 1, ctx->a);
    /* JR NZ,38 */
    /* 04:6ae3 */     if (!ctx->f_z) {
        ctx->pc = 0x6b0b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6ae5;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_6ae5:
    /* CP $01 */
    /* 04:6ae5 */     gb_cp8(ctx, 0x01);
    /* LD A,(HL) */
    /* 04:6ae7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JR NZ,6 */
    /* 04:6ae8 */     if (!ctx->f_z) {
        ctx->pc = 0x6af0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6aea;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6aea:
    /* LD HL,$ffd7 */
    /* 04:6aea */     ctx->hl = 0xffd7;
    /* INC (HL) */
    /* 04:6aed */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* CPL */
    /* 04:6aee */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 04:6aef */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x6af0;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6af0:
    /* LD HL,$ffee */
    /* 04:6af0 */     ctx->hl = 0xffee;
    /* ADD A,(HL) */
    /* 04:6af3 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 04:6af4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c440 */
    /* 04:6af5 */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 04:6af8 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$d7) */
    /* 04:6af9 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* AND A */
    /* 04:6afb */     gb_and8(ctx, ctx->a);
    /* LD A,(HL) */
    /* 04:6afc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JR Z,3 */
    /* 04:6afd */     if (ctx->f_z) {
        ctx->pc = 0x6b02;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6aff;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_6aff:
    /* CPL */
    /* 04:6aff */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* AND $0f */
    /* 04:6b00 */     gb_and8(ctx, 0x0f);
    ctx->pc = 0x6b02;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6b02:
    /* LD HL,$ffec */
    /* 04:6b02 */     ctx->hl = 0xffec;
    /* ADD A,(HL) */
    /* 04:6b05 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$f3 */
    /* 04:6b06 */     gb_add8(ctx, 0xf3);
    /* LD (HL),A */
    /* 04:6b08 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR 70 */
    /* 04:6b09 */     gb_tick(ctx, 12);
    ctx->pc = 0x6b51; return;
loc_6b0b:
    /* CP $02 */
    /* 04:6b0b */     gb_cp8(ctx, 0x02);
    /* LD A,(HL) */
    /* 04:6b0d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JR NZ,6 */
    /* 04:6b0e */     if (!ctx->f_z) {
        ctx->pc = 0x6b16;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6b10;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6b10:
    /* LD HL,$ffd7 */
    /* 04:6b10 */     ctx->hl = 0xffd7;
    /* INC (HL) */
    /* 04:6b13 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* CPL */
    /* 04:6b14 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 04:6b15 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x6b16;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6b16:
    /* LD HL,$ffec */
    /* 04:6b16 */     ctx->hl = 0xffec;
    /* ADD A,(HL) */
    /* 04:6b19 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 04:6b1a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c440 */
    /* 04:6b1b */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 04:6b1e */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$d7) */
    /* 04:6b1f */     ctx->a = gb_read8(ctx, 0xffd7);
    /* AND A */
    /* 04:6b21 */     gb_and8(ctx, ctx->a);
    /* LD A,(HL) */
    /* 04:6b22 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JR NZ,3 */
    /* 04:6b23 */     if (!ctx->f_z) {
        ctx->pc = 0x6b28;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6b25;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_6b25:
    /* CPL */
    /* 04:6b25 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* AND $0f */
    /* 04:6b26 */     gb_and8(ctx, 0x0f);
    ctx->pc = 0x6b28;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6b28:
    /* LD HL,$ffee */
    /* 04:6b28 */     ctx->hl = 0xffee;
    /* ADD A,(HL) */
    /* 04:6b2b */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$f8 */
    /* 04:6b2c */     gb_add8(ctx, 0xf8);
    /* LD (HL),A */
    /* 04:6b2e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR 32 */
    /* 04:6b2f */     gb_tick(ctx, 12);
    ctx->pc = 0x6b51; return;
loc_6b31:
    /* LD HL,$c3d0 */
    /* 04:6b31 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 04:6b34 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:6b35 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $0f */
    /* 04:6b36 */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 04:6b38 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 04:6b39 */     ctx->d = 0x00;
    /* LD HL,$6ab3 */
    /* 04:6b3b */     ctx->hl = 0x6ab3;
    /* ADD HL,DE */
    /* 04:6b3e */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ec) */
    /* 04:6b3f */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,(HL) */
    /* 04:6b41 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$f0 */
    /* 04:6b42 */     gb_add8(ctx, 0xf0);
    /* LDH ($FF00+$ec),A */
    /* 04:6b44 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD HL,$6ab7 */
    /* 04:6b46 */     ctx->hl = 0x6ab7;
    /* ADD HL,DE */
    /* 04:6b49 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ee) */
    /* 04:6b4a */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,(HL) */
    /* 04:6b4c */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$f3 */
    /* 04:6b4d */     gb_add8(ctx, 0xf3);
    /* LDH ($FF00+$ee),A */
    /* 04:6b4f */     gb_write8(ctx, 0xffee, ctx->a);
    ctx->pc = 0x6b51;
    gb_tick(ctx, 168);
    if (ctx->stopped) return;
loc_6b51:
    /* LD A,$02 */
    /* 04:6b51 */     ctx->a = 0x02;
    /* LDH ($FF00+$f1),A */
    /* 04:6b53 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$6aa7 */
    /* 04:6b55 */     ctx->de = 0x6aa7;
    /* CALL $3bb7 */
    /* 04:6b58 */     gb_push16(ctx, 0x6b5b);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_6b5b:
    /* LD HL,$c440 */
    /* 04:6b5b */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 04:6b5e */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:6b5f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:6b60 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 04:6b61 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6b62;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6b62:
    /* LD HL,$c2b0 */
    /* 04:6b62 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 04:6b65 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:6b66 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 04:6b67 */     gb_and8(ctx, 0x80);
    ctx->pc = 0x6b69;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6b69:
    /* JR NZ,17 */
    /* 04:6b69 */     if (!ctx->f_z) {
        ctx->pc = 0x6b7c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6b6b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6b6b:
    /* CALL $0bfc */
    /* 04:6b6b */     gb_push16(ctx, 0x6b6e);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6b6e:
    /* JR NZ,12 */
    /* 04:6b6e */     if (!ctx->f_z) {
        ctx->pc = 0x6b7c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6b70;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6b70:
    /* LD HL,$c430 */
    /* 04:6b70 */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 04:6b73 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$40 */
    /* 04:6b74 */     gb_write8(ctx, ctx->hl, 0x40);
    /* CALL $3b30 */
    /* 04:6b76 */     gb_push16(ctx, 0x6b79);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_6b79:
    /* CALL $6be1 */
    /* 04:6b79 */     gb_push16(ctx, 0x6b7c);
    ctx->pc = 0x6be1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6b7c:
    /* LDH A,($FF00+$ee) */
    /* 04:6b7c */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,$04 */
    /* 04:6b7e */     gb_add8(ctx, 0x04);
    /* LD HL,$c200 */
    /* 04:6b80 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 04:6b83 */     gb_add16(ctx, ctx->bc);
    /* SUB (HL) */
    /* 04:6b84 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* SRA r */
    /* 04:6b85 */     ctx->a = gb_sra(ctx, ctx->a);
    /* SRA r */
    /* 04:6b87 */     ctx->a = gb_sra(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 04:6b89 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH ($FF00+$d9),A */
    /* 04:6b8b */     gb_write8(ctx, 0xffd9, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 04:6b8d */     ctx->a = gb_read8(ctx, 0xffec);
    /* LD HL,$c210 */
    /* 04:6b8f */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 04:6b92 */     gb_add16(ctx, ctx->bc);
    /* SUB (HL) */
    /* 04:6b93 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* SRA r */
    /* 04:6b94 */     ctx->a = gb_sra(ctx, ctx->a);
    /* SRA r */
    /* 04:6b96 */     ctx->a = gb_sra(ctx, ctx->a);
    /* LDH ($FF00+$d8),A */
    /* 04:6b98 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LDH ($FF00+$da),A */
    /* 04:6b9a */     gb_write8(ctx, 0xffda, ctx->a);
    /* LD A,($c3c0) */
    /* 04:6b9c */     ctx->a = gb_read8(ctx, 0xc3c0);
    /* LD E,A */
    /* 04:6b9f */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 04:6ba0 */     ctx->d = 0x00;
    /* LD HL,$c030 */
    /* 04:6ba2 */     ctx->hl = 0xc030;
    /* ADD HL,DE */
    /* 04:6ba5 */     gb_add16(ctx, ctx->de);
    /* LD E,L */
    /* 04:6ba6 */     ctx->e = ctx->l;
    /* LD D,H */
    /* 04:6ba7 */     ctx->d = ctx->h;
    /* CALL $3d81 */
    /* 04:6ba8 */     gb_push16(ctx, 0x6bab);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 248);
    if (ctx->stopped) return;
    return;
loc_6bab:
    /* LD A,$03 */
    /* 04:6bab */     ctx->a = 0x03;
    ctx->pc = 0x6bad;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6bad:
    /* LDH ($FF00+$db),A */
    /* 04:6bad */     gb_write8(ctx, 0xffdb, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 04:6baf */     ctx->a = gb_read8(ctx, 0xffec);
    /* LD HL,$ffd8 */
    /* 04:6bb1 */     ctx->hl = 0xffd8;
    /* ADD A,(HL) */
    /* 04:6bb4 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (DE),A */
    /* 04:6bb5 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 04:6bb6 */     ctx->de++;
    /* LDH A,($FF00+$ee) */
    /* 04:6bb7 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LD HL,$ffd7 */
    /* 04:6bb9 */     ctx->hl = 0xffd7;
    /* ADD A,(HL) */
    /* 04:6bbc */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (DE),A */
    /* 04:6bbd */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 04:6bbe */     ctx->de++;
    /* LD A,$24 */
    /* 04:6bbf */     ctx->a = 0x24;
    /* LD (DE),A */
    /* 04:6bc1 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 04:6bc2 */     ctx->de++;
    /* LD A,$00 */
    /* 04:6bc3 */     ctx->a = 0x00;
    /* LD (DE),A */
    /* 04:6bc5 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 04:6bc6 */     ctx->de++;
    /* LDH A,($FF00+$d7) */
    /* 04:6bc7 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$ffd9 */
    /* 04:6bc9 */     ctx->hl = 0xffd9;
    /* ADD A,(HL) */
    /* 04:6bcc */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$d7),A */
    /* 04:6bcd */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 04:6bcf */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$ffda */
    /* 04:6bd1 */     ctx->hl = 0xffda;
    /* ADD A,(HL) */
    /* 04:6bd4 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$d8),A */
    /* 04:6bd5 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LDH A,($FF00+$db) */
    /* 04:6bd7 */     ctx->a = gb_read8(ctx, 0xffdb);
    /* DEC A */
    /* 04:6bd9 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JR NZ,-47 */
    /* 04:6bda */     if (!ctx->f_z) {
        ctx->pc = 0x6bad;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6bdc;
    gb_tick(ctx, 268);
    if (ctx->stopped) return;
loc_6bdc:
    /* LD A,$03 */
    /* 04:6bdc */     ctx->a = 0x03;
    /* JP $3d97 */
    /* 04:6bde */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
}

/* Function at 04:6ac7 */
void func_04_6ac7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6ac7: goto loc_6ac7;
        case 0x6acd: goto loc_6acd;
        case 0x6ad5: goto loc_6ad5;
        case 0x6ae5: goto loc_6ae5;
        case 0x6aea: goto loc_6aea;
        case 0x6af0: goto loc_6af0;
        case 0x6aff: goto loc_6aff;
        case 0x6b02: goto loc_6b02;
        case 0x6b0b: goto loc_6b0b;
        case 0x6b10: goto loc_6b10;
        case 0x6b16: goto loc_6b16;
        case 0x6b25: goto loc_6b25;
        case 0x6b28: goto loc_6b28;
        case 0x6b31: goto loc_6b31;
        case 0x6b51: goto loc_6b51;
        case 0x6b5b: goto loc_6b5b;
        case 0x6b62: goto loc_6b62;
        case 0x6b69: goto loc_6b69;
        case 0x6b6b: goto loc_6b6b;
        case 0x6b6e: goto loc_6b6e;
        case 0x6b70: goto loc_6b70;
        case 0x6b79: goto loc_6b79;
        case 0x6b7c: goto loc_6b7c;
        case 0x6bab: goto loc_6bab;
        case 0x6bad: goto loc_6bad;
        case 0x6bdc: goto loc_6bdc;
        default: break;
    }

loc_6ac7:
    /* LD DE,$6aa7 */
    /* 04:6ac7 */     ctx->de = 0x6aa7;
    /* CALL $3bb7 */
    /* 04:6aca */     gb_push16(ctx, 0x6acd);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6acd:
    /* LD HL,$c2d0 */
    /* 04:6acd */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 04:6ad0 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:6ad1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:6ad2 */     gb_and8(ctx, ctx->a);
    /* JR Z,92 */
    /* 04:6ad3 */     if (ctx->f_z) {
        ctx->pc = 0x6b31;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6ad5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6ad5:
    /* XOR A */
    /* 04:6ad5 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 04:6ad6 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD HL,$c380 */
    /* 04:6ad8 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 04:6adb */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:6adc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c2d0 */
    /* 04:6add */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 04:6ae0 */     gb_add16(ctx, ctx->bc);
    /* BIT 1,A */
    /* 04:6ae1 */     gb_bit(ctx, 1, ctx->a);
    /* JR NZ,38 */
    /* 04:6ae3 */     if (!ctx->f_z) {
        ctx->pc = 0x6b0b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6ae5;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_6ae5:
    /* CP $01 */
    /* 04:6ae5 */     gb_cp8(ctx, 0x01);
    /* LD A,(HL) */
    /* 04:6ae7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JR NZ,6 */
    /* 04:6ae8 */     if (!ctx->f_z) {
        ctx->pc = 0x6af0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6aea;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6aea:
    /* LD HL,$ffd7 */
    /* 04:6aea */     ctx->hl = 0xffd7;
    /* INC (HL) */
    /* 04:6aed */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* CPL */
    /* 04:6aee */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 04:6aef */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x6af0;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6af0:
    /* LD HL,$ffee */
    /* 04:6af0 */     ctx->hl = 0xffee;
    /* ADD A,(HL) */
    /* 04:6af3 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 04:6af4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c440 */
    /* 04:6af5 */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 04:6af8 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$d7) */
    /* 04:6af9 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* AND A */
    /* 04:6afb */     gb_and8(ctx, ctx->a);
    /* LD A,(HL) */
    /* 04:6afc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JR Z,3 */
    /* 04:6afd */     if (ctx->f_z) {
        ctx->pc = 0x6b02;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6aff;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_6aff:
    /* CPL */
    /* 04:6aff */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* AND $0f */
    /* 04:6b00 */     gb_and8(ctx, 0x0f);
    ctx->pc = 0x6b02;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6b02:
    /* LD HL,$ffec */
    /* 04:6b02 */     ctx->hl = 0xffec;
    /* ADD A,(HL) */
    /* 04:6b05 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$f3 */
    /* 04:6b06 */     gb_add8(ctx, 0xf3);
    /* LD (HL),A */
    /* 04:6b08 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR 70 */
    /* 04:6b09 */     gb_tick(ctx, 12);
    ctx->pc = 0x6b51; return;
loc_6b0b:
    /* CP $02 */
    /* 04:6b0b */     gb_cp8(ctx, 0x02);
    /* LD A,(HL) */
    /* 04:6b0d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JR NZ,6 */
    /* 04:6b0e */     if (!ctx->f_z) {
        ctx->pc = 0x6b16;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6b10;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6b10:
    /* LD HL,$ffd7 */
    /* 04:6b10 */     ctx->hl = 0xffd7;
    /* INC (HL) */
    /* 04:6b13 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* CPL */
    /* 04:6b14 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 04:6b15 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x6b16;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6b16:
    /* LD HL,$ffec */
    /* 04:6b16 */     ctx->hl = 0xffec;
    /* ADD A,(HL) */
    /* 04:6b19 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 04:6b1a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c440 */
    /* 04:6b1b */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 04:6b1e */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$d7) */
    /* 04:6b1f */     ctx->a = gb_read8(ctx, 0xffd7);
    /* AND A */
    /* 04:6b21 */     gb_and8(ctx, ctx->a);
    /* LD A,(HL) */
    /* 04:6b22 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JR NZ,3 */
    /* 04:6b23 */     if (!ctx->f_z) {
        ctx->pc = 0x6b28;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6b25;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_6b25:
    /* CPL */
    /* 04:6b25 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* AND $0f */
    /* 04:6b26 */     gb_and8(ctx, 0x0f);
    ctx->pc = 0x6b28;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6b28:
    /* LD HL,$ffee */
    /* 04:6b28 */     ctx->hl = 0xffee;
    /* ADD A,(HL) */
    /* 04:6b2b */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$f8 */
    /* 04:6b2c */     gb_add8(ctx, 0xf8);
    /* LD (HL),A */
    /* 04:6b2e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR 32 */
    /* 04:6b2f */     gb_tick(ctx, 12);
    ctx->pc = 0x6b51; return;
loc_6b31:
    /* LD HL,$c3d0 */
    /* 04:6b31 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 04:6b34 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:6b35 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $0f */
    /* 04:6b36 */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 04:6b38 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 04:6b39 */     ctx->d = 0x00;
    /* LD HL,$6ab3 */
    /* 04:6b3b */     ctx->hl = 0x6ab3;
    /* ADD HL,DE */
    /* 04:6b3e */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ec) */
    /* 04:6b3f */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,(HL) */
    /* 04:6b41 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$f0 */
    /* 04:6b42 */     gb_add8(ctx, 0xf0);
    /* LDH ($FF00+$ec),A */
    /* 04:6b44 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD HL,$6ab7 */
    /* 04:6b46 */     ctx->hl = 0x6ab7;
    /* ADD HL,DE */
    /* 04:6b49 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ee) */
    /* 04:6b4a */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,(HL) */
    /* 04:6b4c */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$f3 */
    /* 04:6b4d */     gb_add8(ctx, 0xf3);
    /* LDH ($FF00+$ee),A */
    /* 04:6b4f */     gb_write8(ctx, 0xffee, ctx->a);
    ctx->pc = 0x6b51;
    gb_tick(ctx, 168);
    if (ctx->stopped) return;
loc_6b51:
    /* LD A,$02 */
    /* 04:6b51 */     ctx->a = 0x02;
    /* LDH ($FF00+$f1),A */
    /* 04:6b53 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$6aa7 */
    /* 04:6b55 */     ctx->de = 0x6aa7;
    /* CALL $3bb7 */
    /* 04:6b58 */     gb_push16(ctx, 0x6b5b);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_6b5b:
    /* LD HL,$c440 */
    /* 04:6b5b */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 04:6b5e */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:6b5f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:6b60 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 04:6b61 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6b62;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6b62:
    /* LD HL,$c2b0 */
    /* 04:6b62 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 04:6b65 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:6b66 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 04:6b67 */     gb_and8(ctx, 0x80);
    ctx->pc = 0x6b69;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6b69:
    /* JR NZ,17 */
    /* 04:6b69 */     if (!ctx->f_z) {
        ctx->pc = 0x6b7c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6b6b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6b6b:
    /* CALL $0bfc */
    /* 04:6b6b */     gb_push16(ctx, 0x6b6e);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6b6e:
    /* JR NZ,12 */
    /* 04:6b6e */     if (!ctx->f_z) {
        ctx->pc = 0x6b7c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6b70;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6b70:
    /* LD HL,$c430 */
    /* 04:6b70 */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 04:6b73 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$40 */
    /* 04:6b74 */     gb_write8(ctx, ctx->hl, 0x40);
    /* CALL $3b30 */
    /* 04:6b76 */     gb_push16(ctx, 0x6b79);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_6b79:
    /* CALL $6be1 */
    /* 04:6b79 */     gb_push16(ctx, 0x6b7c);
    ctx->pc = 0x6be1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6b7c:
    /* LDH A,($FF00+$ee) */
    /* 04:6b7c */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,$04 */
    /* 04:6b7e */     gb_add8(ctx, 0x04);
    /* LD HL,$c200 */
    /* 04:6b80 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 04:6b83 */     gb_add16(ctx, ctx->bc);
    /* SUB (HL) */
    /* 04:6b84 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* SRA r */
    /* 04:6b85 */     ctx->a = gb_sra(ctx, ctx->a);
    /* SRA r */
    /* 04:6b87 */     ctx->a = gb_sra(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 04:6b89 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH ($FF00+$d9),A */
    /* 04:6b8b */     gb_write8(ctx, 0xffd9, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 04:6b8d */     ctx->a = gb_read8(ctx, 0xffec);
    /* LD HL,$c210 */
    /* 04:6b8f */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 04:6b92 */     gb_add16(ctx, ctx->bc);
    /* SUB (HL) */
    /* 04:6b93 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* SRA r */
    /* 04:6b94 */     ctx->a = gb_sra(ctx, ctx->a);
    /* SRA r */
    /* 04:6b96 */     ctx->a = gb_sra(ctx, ctx->a);
    /* LDH ($FF00+$d8),A */
    /* 04:6b98 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LDH ($FF00+$da),A */
    /* 04:6b9a */     gb_write8(ctx, 0xffda, ctx->a);
    /* LD A,($c3c0) */
    /* 04:6b9c */     ctx->a = gb_read8(ctx, 0xc3c0);
    /* LD E,A */
    /* 04:6b9f */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 04:6ba0 */     ctx->d = 0x00;
    /* LD HL,$c030 */
    /* 04:6ba2 */     ctx->hl = 0xc030;
    /* ADD HL,DE */
    /* 04:6ba5 */     gb_add16(ctx, ctx->de);
    /* LD E,L */
    /* 04:6ba6 */     ctx->e = ctx->l;
    /* LD D,H */
    /* 04:6ba7 */     ctx->d = ctx->h;
    /* CALL $3d81 */
    /* 04:6ba8 */     gb_push16(ctx, 0x6bab);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 248);
    if (ctx->stopped) return;
    return;
loc_6bab:
    /* LD A,$03 */
    /* 04:6bab */     ctx->a = 0x03;
    ctx->pc = 0x6bad;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6bad:
    /* LDH ($FF00+$db),A */
    /* 04:6bad */     gb_write8(ctx, 0xffdb, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 04:6baf */     ctx->a = gb_read8(ctx, 0xffec);
    /* LD HL,$ffd8 */
    /* 04:6bb1 */     ctx->hl = 0xffd8;
    /* ADD A,(HL) */
    /* 04:6bb4 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (DE),A */
    /* 04:6bb5 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 04:6bb6 */     ctx->de++;
    /* LDH A,($FF00+$ee) */
    /* 04:6bb7 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LD HL,$ffd7 */
    /* 04:6bb9 */     ctx->hl = 0xffd7;
    /* ADD A,(HL) */
    /* 04:6bbc */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (DE),A */
    /* 04:6bbd */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 04:6bbe */     ctx->de++;
    /* LD A,$24 */
    /* 04:6bbf */     ctx->a = 0x24;
    /* LD (DE),A */
    /* 04:6bc1 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 04:6bc2 */     ctx->de++;
    /* LD A,$00 */
    /* 04:6bc3 */     ctx->a = 0x00;
    /* LD (DE),A */
    /* 04:6bc5 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 04:6bc6 */     ctx->de++;
    /* LDH A,($FF00+$d7) */
    /* 04:6bc7 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$ffd9 */
    /* 04:6bc9 */     ctx->hl = 0xffd9;
    /* ADD A,(HL) */
    /* 04:6bcc */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$d7),A */
    /* 04:6bcd */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 04:6bcf */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$ffda */
    /* 04:6bd1 */     ctx->hl = 0xffda;
    /* ADD A,(HL) */
    /* 04:6bd4 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$d8),A */
    /* 04:6bd5 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LDH A,($FF00+$db) */
    /* 04:6bd7 */     ctx->a = gb_read8(ctx, 0xffdb);
    /* DEC A */
    /* 04:6bd9 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JR NZ,-47 */
    /* 04:6bda */     if (!ctx->f_z) {
        ctx->pc = 0x6bad;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6bdc;
    gb_tick(ctx, 268);
    if (ctx->stopped) return;
loc_6bdc:
    /* LD A,$03 */
    /* 04:6bdc */     ctx->a = 0x03;
    /* JP $3d97 */
    /* 04:6bde */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
}

/* Function at 04:6be1 */
void func_04_6be1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6be1: goto loc_6be1;
        case 0x6c09: goto loc_6c09;
        case 0x6c0c: goto loc_6c0c;
        case 0x6c0f: goto loc_6c0f;
        case 0x6c1a: goto loc_6c1a;
        case 0x6c20: goto loc_6c20;
        default: break;
    }

loc_6be1:
    /* LDH A,($FF00+$ee) */
    /* 04:6be1 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$db),A */
    /* 04:6be3 */     gb_write8(ctx, 0xffdb, ctx->a);
    /* SWAP r */
    /* 04:6be5 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 04:6be7 */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 04:6be9 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$ec) */
    /* 04:6bea */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB $10 */
    /* 04:6bec */     gb_sub8(ctx, 0x10);
    /* ADD A,$04 */
    /* 04:6bee */     gb_add8(ctx, 0x04);
    /* LDH ($FF00+$dc),A */
    /* 04:6bf0 */     gb_write8(ctx, 0xffdc, ctx->a);
    /* AND $f0 */
    /* 04:6bf2 */     gb_and8(ctx, 0xf0);
    /* OR E */
    /* 04:6bf4 */     gb_or8(ctx, ctx->e);
    /* LD E,A */
    /* 04:6bf5 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 04:6bf6 */     ctx->d = 0x00;
    /* LD HL,$d711 */
    /* 04:6bf8 */     ctx->hl = 0xd711;
    /* LD A,H */
    /* 04:6bfb */     ctx->a = ctx->h;
    /* ADD HL,DE */
    /* 04:6bfc */     gb_add16(ctx, ctx->de);
    /* LD H,A */
    /* 04:6bfd */     ctx->h = ctx->a;
    /* LD A,(HL) */
    /* 04:6bfe */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$af),A */
    /* 04:6bff */     gb_write8(ctx, 0xffaf, ctx->a);
    /* LD E,A */
    /* 04:6c01 */     ctx->e = ctx->a;
    /* LD A,($dba5) */
    /* 04:6c02 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* LD D,A */
    /* 04:6c05 */     ctx->d = ctx->a;
    /* CALL $2a1d */
    /* 04:6c06 */     gb_push16(ctx, 0x6c09);
    ctx->pc = 0x2a1d;
    gb_tick(ctx, 204);
    if (ctx->stopped) return;
    return;
loc_6c09:
    /* CP $00 */
    /* 04:6c09 */     gb_cp8(ctx, 0x00);
    /* RET Z */
    /* 04:6c0b */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6c0c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6c0c:
    /* CP $01 */
    /* 04:6c0c */     gb_cp8(ctx, 0x01);
    /* RET NZ */
    /* 04:6c0e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6c0f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6c0f:
    /* LD HL,$c2b0 */
    /* 04:6c0f */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 04:6c12 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:6c13 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 04:6c14 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 04:6c15 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 04:6c16 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $0bfc */
    /* 04:6c17 */     gb_push16(ctx, 0x6c1a);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_6c1a:
    /* LD (HL),$08 */
    /* 04:6c1a */     gb_write8(ctx, ctx->hl, 0x08);
    /* LD A,$07 */
    /* 04:6c1c */     ctx->a = 0x07;
    /* LDH ($FF00+$f2),A */
    /* 04:6c1e */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x6c20;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6c20:
    /* LDH A,($FF00+$ee) */
    /* 04:6c20 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$d7),A */
    /* 04:6c22 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 04:6c24 */     ctx->a = gb_read8(ctx, 0xffec);
    /* LDH ($FF00+$d8),A */
    /* 04:6c26 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$05 */
    /* 04:6c28 */     ctx->a = 0x05;
    /* JP $0cc3 */
    /* 04:6c2a */     gb_tick(ctx, 16);
    ctx->pc = 0x0cc3; return;
}

/* Function at 04:6c58 */
void func_04_6c58(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6c58: goto loc_6c58;
        case 0x6c67: goto loc_6c67;
        case 0x6c6d: goto loc_6c6d;
        case 0x6c70: goto loc_6c70;
        case 0x6c73: goto loc_6c73;
        case 0x6c76: goto loc_6c76;
        case 0x6c79: goto loc_6c79;
        case 0x6c7b: goto loc_6c7b;
        case 0x6c7f: goto loc_6c7f;
        case 0x6c84: goto loc_6c84;
        case 0x6c86: goto loc_6c86;
        case 0x6cb3: goto loc_6cb3;
        case 0x6cb4: goto loc_6cb4;
        case 0x6cbf: goto loc_6cbf;
        case 0x6cd4: goto loc_6cd4;
        case 0x6cd6: goto loc_6cd6;
        case 0x6d0e: goto loc_6d0e;
        case 0x6d0f: goto loc_6d0f;
        case 0x6d12: goto loc_6d12;
        case 0x6d1b: goto loc_6d1b;
        case 0x6d27: goto loc_6d27;
        case 0x6d33: goto loc_6d33;
        case 0x6d36: goto loc_6d36;
        case 0x6d3c: goto loc_6d3c;
        case 0x6d4a: goto loc_6d4a;
        case 0x6d5a: goto loc_6d5a;
        case 0x6d5c: goto loc_6d5c;
        case 0x6d6c: goto loc_6d6c;
        case 0x6d7a: goto loc_6d7a;
        default: break;
    }

loc_6c58:
    /* LD A,($0600) */
    /* 04:6c58 */     ctx->a = gb_read8(ctx, 0x0600);
    /* INC C */
    /* 04:6c5b */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD C,$10 */
    /* 04:6c5c */     ctx->c = 0x10;
    /* LD C,$0c */
    /* 04:6c5e */     ctx->c = 0x0c;
    /* LD B,$f0 */
    /* 04:6c60 */     ctx->b = 0xf0;
    /* LDH A,($FF00+$a7) */
    /* 04:6c62 */     ctx->a = gb_read8(ctx, 0xffa7);
    /* JP NZ,$6d0f */
    /* 04:6c64 */     if (!ctx->f_z) {
        ctx->pc = 0x6d0f;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6c67;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_6c67:
    /* LD DE,$6c2d */
    /* 04:6c67 */     ctx->de = 0x6c2d;
    /* CALL $3bb7 */
    /* 04:6c6a */     gb_push16(ctx, 0x6c6d);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6c6d:
    /* CALL $7faf */
    /* 04:6c6d */     gb_push16(ctx, 0x6c70);
    ctx->pc = 0x7faf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c70:
    /* CALL $3b3b */
    /* 04:6c70 */     gb_push16(ctx, 0x6c73);
    ctx->pc = 0x3b3b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c73:
    /* CALL $3b1a */
    /* 04:6c73 */     gb_push16(ctx, 0x6c76);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c76:
    /* CALL $0c01 */
    /* 04:6c76 */     gb_push16(ctx, 0x6c79);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c79:
    /* JR Z,57 */
    /* 04:6c79 */     if (ctx->f_z) {
        ctx->pc = 0x6cb4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6c7b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6c7b:
    /* CP $10 */
    /* 04:6c7b */     gb_cp8(ctx, 0x10);
    /* JR NZ,52 */
    /* 04:6c7d */     if (!ctx->f_z) {
        ctx->pc = 0x6cb3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6c7f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6c7f:
    /* LD A,$2b */
    /* 04:6c7f */     ctx->a = 0x2b;
    /* CALL $3b7d */
    /* 04:6c81 */     gb_push16(ctx, 0x6c84);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6c84:
    /* JR C,45 */
    /* 04:6c84 */     if (ctx->f_c) {
        ctx->pc = 0x6cb3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6c86;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6c86:
    /* LD A,$08 */
    /* 04:6c86 */     ctx->a = 0x08;
    /* LDH ($FF00+$f4),A */
    /* 04:6c88 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* LDH A,($FF00+$d7) */
    /* 04:6c8a */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c200 */
    /* 04:6c8c */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 04:6c8f */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:6c90 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 04:6c91 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 04:6c93 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 04:6c96 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:6c97 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d9) */
    /* 04:6c98 */     ctx->a = gb_read8(ctx, 0xffd9);
    /* LD HL,$c380 */
    /* 04:6c9a */     ctx->hl = 0xc380;
    /* ADD HL,DE */
    /* 04:6c9d */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:6c9e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c240 */
    /* 04:6c9f */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 04:6ca2 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:6ca3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 04:6ca4 */     ctx->hl = 0xc240;
    /* ADD HL,DE */
    /* 04:6ca7 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:6ca8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c250 */
    /* 04:6ca9 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 04:6cac */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:6cad */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 04:6cae */     ctx->hl = 0xc250;
    /* ADD HL,DE */
    /* 04:6cb1 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:6cb2 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x6cb3;
    gb_tick(ctx, 252);
    if (ctx->stopped) return;
loc_6cb3:
    /* RET */
    /* 04:6cb3 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_6cb4:
    /* LD HL,$c3d0 */
    /* 04:6cb4 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 04:6cb7 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:6cb8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 04:6cb9 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 04:6cba */     gb_write8(ctx, ctx->hl, ctx->a);
    /* AND $07 */
    /* 04:6cbb */     gb_and8(ctx, 0x07);
    /* JR NZ,79 */
    /* 04:6cbd */     if (!ctx->f_z) {
        ctx->pc = 0x6d0e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6cbf;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_6cbf:
    /* LD HL,$c380 */
    /* 04:6cbf */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 04:6cc2 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:6cc3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 04:6cc4 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $0f */
    /* 04:6cc5 */     gb_and8(ctx, 0x0f);
    /* LD (HL),A */
    /* 04:6cc7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* SRL r */
    /* 04:6cc8 */     ctx->a = gb_srl(ctx, ctx->a);
    /* LD HL,$c3b0 */
    /* 04:6cca */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 04:6ccd */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 04:6cce */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$2a */
    /* 04:6ccf */     ctx->a = 0x2a;
    /* CALL $3b7d */
    /* 04:6cd1 */     gb_push16(ctx, 0x6cd4);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    return;
loc_6cd4:
    /* JR C,56 */
    /* 04:6cd4 */     if (ctx->f_c) {
        ctx->pc = 0x6d0e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6cd6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6cd6:
    /* LDH A,($FF00+$d7) */
    /* 04:6cd6 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c200 */
    /* 04:6cd8 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 04:6cdb */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:6cdc */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 04:6cdd */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 04:6cdf */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 04:6ce2 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:6ce3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c290 */
    /* 04:6ce4 */     ctx->hl = 0xc290;
    /* ADD HL,DE */
    /* 04:6ce7 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 04:6ce8 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c2b0 */
    /* 04:6cea */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 04:6ced */     gb_add16(ctx, ctx->de);
    /* LD (HL),C */
    /* 04:6cee */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD HL,$c340 */
    /* 04:6cef */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 04:6cf2 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$c0 */
    /* 04:6cf3 */     gb_write8(ctx, ctx->hl, 0xc0);
    /* PUSH BC */
    /* 04:6cf5 */     gb_push16(ctx, ctx->bc);
    /* LDH A,($FF00+$d9) */
    /* 04:6cf6 */     ctx->a = gb_read8(ctx, 0xffd9);
    /* LD C,A */
    /* 04:6cf8 */     ctx->c = ctx->a;
    /* LD HL,$6c51 */
    /* 04:6cf9 */     ctx->hl = 0x6c51;
    /* ADD HL,BC */
    /* 04:6cfc */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:6cfd */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 04:6cfe */     ctx->hl = 0xc240;
    /* ADD HL,DE */
    /* 04:6d01 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:6d02 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$6c4d */
    /* 04:6d03 */     ctx->hl = 0x6c4d;
    /* ADD HL,BC */
    /* 04:6d06 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:6d07 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 04:6d08 */     ctx->hl = 0xc250;
    /* ADD HL,DE */
    /* 04:6d0b */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:6d0c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP BC */
    /* 04:6d0d */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x6d0e;
    gb_tick(ctx, 328);
    if (ctx->stopped) return;
loc_6d0e:
    /* RET */
    /* 04:6d0e */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_6d0f:
    /* CALL $3b25 */
    /* 04:6d0f */     gb_push16(ctx, 0x6d12);
    ctx->pc = 0x3b25;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6d12:
    /* LD HL,$c2a0 */
    /* 04:6d12 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 04:6d15 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:6d16 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:6d17 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$6d7a */
    /* 04:6d18 */     if (!ctx->f_z) {
        ctx->pc = 0x6d7a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6d1b;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6d1b:
    /* LDH A,($FF00+$ee) */
    /* 04:6d1b */     ctx->a = gb_read8(ctx, 0xffee);
    /* LD HL,$ff98 */
    /* 04:6d1d */     ctx->hl = 0xff98;
    /* SUB (HL) */
    /* 04:6d20 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$10 */
    /* 04:6d21 */     gb_add8(ctx, 0x10);
    /* CP $20 */
    /* 04:6d23 */     gb_cp8(ctx, 0x20);
    /* JR NC,53 */
    /* 04:6d25 */     if (!ctx->f_c) {
        ctx->pc = 0x6d5c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6d27;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_6d27:
    /* LDH A,($FF00+$ef) */
    /* 04:6d27 */     ctx->a = gb_read8(ctx, 0xffef);
    /* LD HL,$ff99 */
    /* 04:6d29 */     ctx->hl = 0xff99;
    /* SUB (HL) */
    /* 04:6d2c */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$10 */
    /* 04:6d2d */     gb_add8(ctx, 0x10);
    /* CP $20 */
    /* 04:6d2f */     gb_cp8(ctx, 0x20);
    /* JR NC,41 */
    /* 04:6d31 */     if (!ctx->f_c) {
        ctx->pc = 0x6d5c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6d33;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_6d33:
    /* CALL $6d7a */
    /* 04:6d33 */     gb_push16(ctx, 0x6d36);
    ctx->pc = 0x6d7a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6d36:
    /* LD A,($dbc7) */
    /* 04:6d36 */     ctx->a = gb_read8(ctx, 0xdbc7);
    /* AND A */
    /* 04:6d39 */     gb_and8(ctx, ctx->a);
    /* JR NZ,32 */
    /* 04:6d3a */     if (!ctx->f_z) {
        ctx->pc = 0x6d5c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6d3c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6d3c:
    /* LD HL,$c2b0 */
    /* 04:6d3c */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 04:6d3f */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 04:6d40 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 04:6d41 */     ctx->d = ctx->b;
    /* LD HL,$c2e0 */
    /* 04:6d42 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 04:6d45 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:6d46 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:6d47 */     gb_and8(ctx, ctx->a);
    /* JR NZ,18 */
    /* 04:6d48 */     if (!ctx->f_z) {
        ctx->pc = 0x6d5c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6d4a;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_6d4a:
    /* LD (HL),$20 */
    /* 04:6d4a */     gb_write8(ctx, ctx->hl, 0x20);
    /* LD HL,$c420 */
    /* 04:6d4c */     ctx->hl = 0xc420;
    /* ADD HL,DE */
    /* 04:6d4f */     gb_add16(ctx, ctx->de);
    /* LD (HL),$10 */
    /* 04:6d50 */     gb_write8(ctx, ctx->hl, 0x10);
    /* PUSH BC */
    /* 04:6d52 */     gb_push16(ctx, ctx->bc);
    /* LD C,E */
    /* 04:6d53 */     ctx->c = ctx->e;
    /* LD B,D */
    /* 04:6d54 */     ctx->b = ctx->d;
    /* LD A,$40 */
    /* 04:6d55 */     ctx->a = 0x40;
    /* CALL $3ba1 */
    /* 04:6d57 */     gb_push16(ctx, 0x6d5a);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_6d5a:
    /* POP BC */
    /* 04:6d5a */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 04:6d5b */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_6d5c:
    /* LD HL,$c240 */
    /* 04:6d5c */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 04:6d5f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:6d60 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c200 */
    /* 04:6d61 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 04:6d64 */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 04:6d65 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 04:6d66 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CP $9c */
    /* 04:6d67 */     gb_cp8(ctx, 0x9c);
    /* JP NC,$6d7a */
    /* 04:6d69 */     if (!ctx->f_c) {
        ctx->pc = 0x6d7a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6d6c;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_6d6c:
    /* LD HL,$c250 */
    /* 04:6d6c */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 04:6d6f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:6d70 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c210 */
    /* 04:6d71 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 04:6d74 */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 04:6d75 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 04:6d76 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CP $78 */
    /* 04:6d77 */     gb_cp8(ctx, 0x78);
    /* RET C */
    /* 04:6d79 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x6d7a;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_6d7a:
    /* LD HL,$c280 */
    /* 04:6d7a */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 04:6d7d */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 04:6d7e */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 04:6d7f */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 04:6d80 */
void func_04_6d80(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6d80: goto loc_6d80;
        case 0x6d88: goto loc_6d88;
        case 0x6d8d: goto loc_6d8d;
        case 0x6db0: goto loc_6db0;
        case 0x6db9: goto loc_6db9;
        case 0x6dbc: goto loc_6dbc;
        case 0x6dc9: goto loc_6dc9;
        default: break;
    }

loc_6d80:
    /* LD HL,$c410 */
    /* 04:6d80 */     ctx->hl = 0xc410;
    /* ADD HL,BC */
    /* 04:6d83 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:6d84 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:6d85 */     gb_and8(ctx, ctx->a);
    /* JR Z,65 */
    /* 04:6d86 */     if (ctx->f_z) {
        ctx->pc = 0x6dc9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6d88;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6d88:
    /* DEC A */
    /* 04:6d88 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD (HL),A */
    /* 04:6d89 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3e85 */
    /* 04:6d8a */     gb_push16(ctx, 0x6d8d);
    ctx->pc = 0x3e85;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6d8d:
    /* LD HL,$c240 */
    /* 04:6d8d */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 04:6d90 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:6d91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 04:6d92 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD HL,$c250 */
    /* 04:6d93 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 04:6d96 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:6d97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 04:6d98 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD HL,$c3f0 */
    /* 04:6d99 */     ctx->hl = 0xc3f0;
    /* ADD HL,BC */
    /* 04:6d9c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:6d9d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 04:6d9e */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 04:6da1 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 04:6da2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c400 */
    /* 04:6da3 */     ctx->hl = 0xc400;
    /* ADD HL,BC */
    /* 04:6da6 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:6da7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 04:6da8 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 04:6dab */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 04:6dac */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $6dca */
    /* 04:6dad */     gb_push16(ctx, 0x6db0);
    ctx->pc = 0x6dca;
    gb_tick(ctx, 224);
    if (ctx->stopped) return;
    return;
loc_6db0:
    /* LD HL,$c430 */
    /* 04:6db0 */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 04:6db3 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:6db4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $20 */
    /* 04:6db5 */     gb_and8(ctx, 0x20);
    /* JR NZ,3 */
    /* 04:6db7 */     if (!ctx->f_z) {
        ctx->pc = 0x6dbc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6db9;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6db9:
    /* CALL $3b1a */
    /* 04:6db9 */     gb_push16(ctx, 0x6dbc);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6dbc:
    /* LD HL,$c250 */
    /* 04:6dbc */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 04:6dbf */     gb_add16(ctx, ctx->bc);
    /* POP AF */
    /* 04:6dc0 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 04:6dc1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c240 */
    /* 04:6dc2 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 04:6dc5 */     gb_add16(ctx, ctx->bc);
    /* POP AF */
    /* 04:6dc6 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 04:6dc7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP AF */
    /* 04:6dc8 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x6dc9;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_6dc9:
    /* RET */
    /* 04:6dc9 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 04:6dd7 */
void func_04_6dd7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6dd7: goto loc_6dd7;
        case 0x6ddf: goto loc_6ddf;
        case 0x6def: goto loc_6def;
        case 0x6df7: goto loc_6df7;
        case 0x6df9: goto loc_6df9;
        case 0x6e02: goto loc_6e02;
        default: break;
    }

loc_6dd7:
    /* LD HL,$c240 */
    /* 04:6dd7 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 04:6dda */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:6ddb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:6ddc */     gb_and8(ctx, ctx->a);
    /* JR Z,35 */
    /* 04:6ddd */     if (ctx->f_z) {
        ctx->pc = 0x6e02;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6ddf;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6ddf:
    /* PUSH AF */
    /* 04:6ddf */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* SWAP r */
    /* 04:6de0 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $f0 */
    /* 04:6de2 */     gb_and8(ctx, 0xf0);
    /* LD HL,$c260 */
    /* 04:6de4 */     ctx->hl = 0xc260;
    /* ADD HL,BC */
    /* 04:6de7 */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 04:6de8 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 04:6de9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RL r */
    /* 04:6dea */     ctx->d = gb_rl(ctx, ctx->d);
    /* LD HL,$c200 */
    /* 04:6dec */     ctx->hl = 0xc200;
    ctx->pc = 0x6def;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_6def:
    /* ADD HL,BC */
    /* 04:6def */     gb_add16(ctx, ctx->bc);
    /* POP AF */
    /* 04:6df0 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD E,$00 */
    /* 04:6df1 */     ctx->e = 0x00;
    /* BIT 7,A */
    /* 04:6df3 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 04:6df5 */     if (ctx->f_z) {
        ctx->pc = 0x6df9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6df7;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6df7:
    /* LD E,$f0 */
    /* 04:6df7 */     ctx->e = 0xf0;
    ctx->pc = 0x6df9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6df9:
    /* SWAP r */
    /* 04:6df9 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 04:6dfb */     gb_and8(ctx, 0x0f);
    /* OR E */
    /* 04:6dfd */     gb_or8(ctx, ctx->e);
    /* RR r */
    /* 04:6dfe */     ctx->d = gb_rr(ctx, ctx->d);
    /* ADC A,(HL) */
    /* 04:6e00 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 04:6e01 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x6e02;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6e02:
    /* RET */
    /* 04:6e02 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 04:6e03 */
void func_04_6e03(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6def: goto loc_6def;
        case 0x6df7: goto loc_6df7;
        case 0x6df9: goto loc_6df9;
        case 0x6e02: goto loc_6e02;
        case 0x6e03: goto loc_6e03;
        case 0x6e0b: goto loc_6e0b;
        default: break;
    }

loc_6def:
    /* ADD HL,BC */
    /* 04:6def */     gb_add16(ctx, ctx->bc);
    /* POP AF */
    /* 04:6df0 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD E,$00 */
    /* 04:6df1 */     ctx->e = 0x00;
    /* BIT 7,A */
    /* 04:6df3 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 04:6df5 */     if (ctx->f_z) {
        ctx->pc = 0x6df9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6df7;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6df7:
    /* LD E,$f0 */
    /* 04:6df7 */     ctx->e = 0xf0;
    ctx->pc = 0x6df9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6df9:
    /* SWAP r */
    /* 04:6df9 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 04:6dfb */     gb_and8(ctx, 0x0f);
    /* OR E */
    /* 04:6dfd */     gb_or8(ctx, ctx->e);
    /* RR r */
    /* 04:6dfe */     ctx->d = gb_rr(ctx, ctx->d);
    /* ADC A,(HL) */
    /* 04:6e00 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 04:6e01 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x6e02;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6e02:
    /* RET */
    /* 04:6e02 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_6e03:
    /* LD HL,$c320 */
    /* 04:6e03 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 04:6e06 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:6e07 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:6e08 */     gb_and8(ctx, ctx->a);
    /* JR Z,-9 */
    /* 04:6e09 */     if (ctx->f_z) {
        ctx->pc = 0x6e02;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6e0b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6e0b:
    /* PUSH AF */
    /* 04:6e0b */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* SWAP r */
    /* 04:6e0c */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $f0 */
    /* 04:6e0e */     gb_and8(ctx, 0xf0);
    /* LD HL,$c330 */
    /* 04:6e10 */     ctx->hl = 0xc330;
    /* ADD HL,BC */
    /* 04:6e13 */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 04:6e14 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 04:6e15 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RL r */
    /* 04:6e16 */     ctx->d = gb_rl(ctx, ctx->d);
    /* LD HL,$c310 */
    /* 04:6e18 */     ctx->hl = 0xc310;
    /* JR -46 */
    /* 04:6e1b */     gb_tick(ctx, 12);
    ctx->pc = 0x6def; return;
}

/* Function at 04:6e1d */
void func_04_6e1d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6def: goto loc_6def;
        case 0x6df7: goto loc_6df7;
        case 0x6df9: goto loc_6df9;
        case 0x6e02: goto loc_6e02;
        case 0x6e1d: goto loc_6e1d;
        default: break;
    }

loc_6def:
    /* ADD HL,BC */
    /* 04:6def */     gb_add16(ctx, ctx->bc);
    /* POP AF */
    /* 04:6df0 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD E,$00 */
    /* 04:6df1 */     ctx->e = 0x00;
    /* BIT 7,A */
    /* 04:6df3 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 04:6df5 */     if (ctx->f_z) {
        ctx->pc = 0x6df9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6df7;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6df7:
    /* LD E,$f0 */
    /* 04:6df7 */     ctx->e = 0xf0;
    ctx->pc = 0x6df9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6df9:
    /* SWAP r */
    /* 04:6df9 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 04:6dfb */     gb_and8(ctx, 0x0f);
    /* OR E */
    /* 04:6dfd */     gb_or8(ctx, ctx->e);
    /* RR r */
    /* 04:6dfe */     ctx->d = gb_rr(ctx, ctx->d);
    /* ADC A,(HL) */
    /* 04:6e00 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 04:6e01 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x6e02;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6e02:
    /* RET */
    /* 04:6e02 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_6e1d:
    /* LD HL,$c2b0 */
    /* 04:6e1d */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 04:6e20 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:6e21 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 04:6e22 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* SWAP r */
    /* 04:6e23 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $f0 */
    /* 04:6e25 */     gb_and8(ctx, 0xf0);
    /* LD HL,$c2c0 */
    /* 04:6e27 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 04:6e2a */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 04:6e2b */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 04:6e2c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RL r */
    /* 04:6e2d */     ctx->d = gb_rl(ctx, ctx->d);
    /* LD HL,$c2d0 */
    /* 04:6e2f */     ctx->hl = 0xc2d0;
    /* JP $6def */
    /* 04:6e32 */     gb_tick(ctx, 16);
    ctx->pc = 0x6def; return;
}

/* Function at 04:6e35 */
