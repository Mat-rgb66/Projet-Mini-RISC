#include "prototypes.h"
#include "fast_wait.h"
void func_36_72f3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x72f3: goto loc_72f3;
        case 0x72f9: goto loc_72f9;
        case 0x7307: goto loc_7307;
        case 0x730a: goto loc_730a;
        default: break;
    }

loc_72f3:
    /* LD A,($c19f) */
    /* 36:72f3 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 36:72f6 */     gb_and8(ctx, ctx->a);
    /* JR NZ,17 */
    /* 36:72f7 */     if (!ctx->f_z) {
        ctx->pc = 0x730a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x72f9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_72f9:
    /* LD HL,$dc64 */
    /* 36:72f9 */     ctx->hl = 0xdc64;
    /* LD A,$ff */
    /* 36:72fc */     ctx->a = 0xff;
    /* LD (HL+),A */
    /* 36:72fe */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 36:72fe */     ctx->hl++;
    /* LD A,$7f */
    /* 36:72ff */     ctx->a = 0x7f;
    /* LD (HL),A */
    /* 36:7301 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$02 */
    /* 36:7302 */     ctx->a = 0x02;
    /* LD ($ddd1),A */
    /* 36:7304 */     gb_write8(ctx, 0xddd1, ctx->a);
    ctx->pc = 0x7307;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_7307:
    /* CALL $3b09 */
    /* 36:7307 */     gb_push16(ctx, 0x730a);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_730a:
    /* LD A,$04 */
    /* 36:730a */     ctx->a = 0x04;
    /* LD ($dbc7),A */
    /* 36:730c */     gb_write8(ctx, 0xdbc7, ctx->a);
    /* RET */
    /* 36:730f */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 36:7310 */
void func_36_7310(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7310: goto loc_7310;
        case 0x7315: goto loc_7315;
        case 0x7319: goto loc_7319;
        case 0x731e: goto loc_731e;
        case 0x7324: goto loc_7324;
        case 0x732a: goto loc_732a;
        case 0x7336: goto loc_7336;
        case 0x7355: goto loc_7355;
        default: break;
    }

loc_7310:
    /* LD A,($ddd1) */
    /* 36:7310 */     ctx->a = gb_read8(ctx, 0xddd1);
    /* AND A */
    /* 36:7313 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 36:7314 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7315;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7315:
    /* LDH A,($FF00+$fe) */
    /* 36:7315 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 36:7317 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 36:7318 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x7319;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7319:
    /* LD A,($de00) */
    /* 36:7319 */     ctx->a = gb_read8(ctx, 0xde00);
    /* AND A */
    /* 36:731c */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 36:731d */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x731e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_731e:
    /* LD A,($db95) */
    /* 36:731e */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $0b */
    /* 36:7321 */     gb_cp8(ctx, 0x0b);
    /* RET NZ */
    /* 36:7323 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7324;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7324:
    /* LD A,($db96) */
    /* 36:7324 */     ctx->a = gb_read8(ctx, 0xdb96);
    /* CP $07 */
    /* 36:7327 */     gb_cp8(ctx, 0x07);
    /* RET NZ */
    /* 36:7329 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x732a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_732a:
    /* XOR A */
    /* 36:732a */     gb_xor8(ctx, ctx->a);
    /* LD ($de00),A */
    /* 36:732b */     gb_write8(ctx, 0xde00, ctx->a);
    /* LD HL,$c000 */
    /* 36:732e */     ctx->hl = 0xc000;
    /* LD DE,$c09c */
    /* 36:7331 */     ctx->de = 0xc09c;
    /* LD B,$14 */
    /* 36:7334 */     ctx->b = 0x14;
    ctx->pc = 0x7336;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7336:
    /* LD C,(HL) */
    /* 36:7336 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD A,(DE) */
    /* 36:7337 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD (HL+),A */
    /* 36:7338 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 36:7338 */     ctx->hl++;
    /* LD A,C */
    /* 36:7339 */     ctx->a = ctx->c;
    /* LD (DE),A */
    /* 36:733a */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 36:733b */     ctx->de++;
    /* LD C,(HL) */
    /* 36:733c */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD A,(DE) */
    /* 36:733d */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD (HL+),A */
    /* 36:733e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 36:733e */     ctx->hl++;
    /* LD A,C */
    /* 36:733f */     ctx->a = ctx->c;
    /* LD (DE),A */
    /* 36:7340 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 36:7341 */     ctx->de++;
    /* LD C,(HL) */
    /* 36:7342 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD A,(DE) */
    /* 36:7343 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD (HL+),A */
    /* 36:7344 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 36:7344 */     ctx->hl++;
    /* LD A,C */
    /* 36:7345 */     ctx->a = ctx->c;
    /* LD (DE),A */
    /* 36:7346 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 36:7347 */     ctx->de++;
    /* LD C,(HL) */
    /* 36:7348 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD A,(DE) */
    /* 36:7349 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD (HL+),A */
    /* 36:734a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 36:734a */     ctx->hl++;
    /* LD A,C */
    /* 36:734b */     ctx->a = ctx->c;
    /* LD (DE),A */
    /* 36:734c */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD C,$07 */
    /* 36:734d */     ctx->c = 0x07;
    /* LD A,E */
    /* 36:734f */     ctx->a = ctx->e;
    /* SUB C */
    /* 36:7350 */     gb_sub8(ctx, ctx->c);
    /* LD E,A */
    /* 36:7351 */     ctx->e = ctx->a;
    /* DEC B */
    /* 36:7352 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-31 */
    /* 36:7353 */     if (!ctx->f_z) {
        ctx->pc = 0x7336;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7355;
    gb_tick(ctx, 200);
    if (ctx->stopped) return;
loc_7355:
    /* RET */
    /* 36:7355 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36a7 */
void func_36a7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3542: goto loc_3542;
        case 0x354f: goto loc_354f;
        case 0x3553: goto loc_3553;
        case 0x3557: goto loc_3557;
        case 0x3573: goto loc_3573;
        case 0x3577: goto loc_3577;
        case 0x3580: goto loc_3580;
        case 0x36a7: goto loc_36a7;
        case 0x36a9: goto loc_36a9;
        case 0x36ae: goto loc_36ae;
        case 0x36b2: goto loc_36b2;
        default: break;
    }

loc_3542:
    /* PUSH HL */
    /* 3542 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3543 */     gb_push16(ctx, ctx->de);
    /* LD A,(BC) */
    /* 3544 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD E,A */
    /* 3545 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 3546 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 3548 */     gb_add16(ctx, ctx->de);
    /* POP DE */
    /* 3549 */     ctx->de = gb_pop16(ctx);
    /* LD A,(DE) */
    /* 354a */     ctx->a = gb_read8(ctx, ctx->de);
    /* CP $e1 */
    /* 354b */     gb_cp8(ctx, 0xe1);
    /* JR Z,8 */
    /* 354d */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x354f;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_354f:
    /* CP $e2 */
    /* 354f */     gb_cp8(ctx, 0xe2);
    /* JR Z,4 */
    /* 3551 */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3553;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3553:
    /* CP $e3 */
    /* 3553 */     gb_cp8(ctx, 0xe3);
    /* JR NZ,28 */
    /* 3555 */     if (!ctx->f_z) {
        ctx->pc = 0x3573;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3557;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3557:
    /* PUSH AF */
    /* 3557 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* PUSH HL */
    /* 3558 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3559 */     gb_push16(ctx, ctx->de);
    /* LD A,L */
    /* 355a */     ctx->a = ctx->l;
    /* SUB $11 */
    /* 355b */     gb_sub8(ctx, 0x11);
    /* PUSH AF */
    /* 355d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($c19c) */
    /* 355e */     ctx->a = gb_read8(ctx, 0xc19c);
    /* LD E,A */
    /* 3561 */     ctx->e = ctx->a;
    /* INC A */
    /* 3562 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 3563 */     gb_and8(ctx, 0x03);
    /* LD ($c19c),A */
    /* 3565 */     gb_write8(ctx, 0xc19c, ctx->a);
    /* LD D,$00 */
    /* 3568 */     ctx->d = 0x00;
    /* LD HL,$d416 */
    /* 356a */     ctx->hl = 0xd416;
    /* ADD HL,DE */
    /* 356d */     gb_add16(ctx, ctx->de);
    /* POP AF */
    /* 356e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 356f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP DE */
    /* 3570 */     ctx->de = gb_pop16(ctx);
    /* POP HL */
    /* 3571 */     ctx->hl = gb_pop16(ctx);
    /* POP AF */
    /* 3572 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x3573;
    gb_tick(ctx, 208);
    if (ctx->stopped) return;
loc_3573:
    /* LD (HL),A */
    /* 3573 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $34f7 */
    /* 3574 */     gb_push16(ctx, 0x3577);
    ctx->pc = 0x34f7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3577:
    /* INC DE */
    /* 3577 */     ctx->de++;
    /* INC BC */
    /* 3578 */     ctx->bc++;
    /* POP HL */
    /* 3579 */     ctx->hl = gb_pop16(ctx);
    /* LD A,(BC) */
    /* 357a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND A */
    /* 357b */     gb_and8(ctx, ctx->a);
    /* CP $ff */
    /* 357c */     gb_cp8(ctx, 0xff);
    /* JR NZ,-62 */
    /* 357e */     if (!ctx->f_z) {
        ctx->pc = 0x3542;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        func_3542(ctx);
        return;
    } /* NZ */
    ctx->pc = 0x3580;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_3580:
    /* POP BC */
    /* 3580 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 3581 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_36a7:
    /* LD B,E */
    /* 36a7 */     ctx->b = ctx->e;
    /* LD B,H */
    /* 36a8 */     ctx->b = ctx->h;
    ctx->pc = 0x36a9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_36a9:
    /* LD A,$04 */
    /* 36a9 */     ctx->a = 0x04;
    /* CALL $36bb */
    /* 36ab */     gb_push16(ctx, 0x36ae);
    ctx->pc = 0x36bb;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_36ae:
    /* PUSH BC */
    /* 36ae */     gb_push16(ctx, ctx->bc);
    /* CALL $35e5 */
    /* 36af */     gb_push16(ctx, 0x36b2);
    ctx->pc = 0x35e5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_36b2:
    /* LD BC,$37d8 */
    /* 36b2 */     ctx->bc = 0x37d8;
    /* LD DE,$36a7 */
    /* 36b5 */     ctx->de = 0x36a7;
    /* JP $3542 */
    /* 36b8 */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
}

/* Function at 36aa */
void func_36aa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3542: goto loc_3542;
        case 0x354f: goto loc_354f;
        case 0x3553: goto loc_3553;
        case 0x3557: goto loc_3557;
        case 0x3573: goto loc_3573;
        case 0x3577: goto loc_3577;
        case 0x3580: goto loc_3580;
        case 0x36aa: goto loc_36aa;
        case 0x36ae: goto loc_36ae;
        case 0x36b2: goto loc_36b2;
        default: break;
    }

loc_3542:
    /* PUSH HL */
    /* 3542 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3543 */     gb_push16(ctx, ctx->de);
    /* LD A,(BC) */
    /* 3544 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD E,A */
    /* 3545 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 3546 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 3548 */     gb_add16(ctx, ctx->de);
    /* POP DE */
    /* 3549 */     ctx->de = gb_pop16(ctx);
    /* LD A,(DE) */
    /* 354a */     ctx->a = gb_read8(ctx, ctx->de);
    /* CP $e1 */
    /* 354b */     gb_cp8(ctx, 0xe1);
    /* JR Z,8 */
    /* 354d */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x354f;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_354f:
    /* CP $e2 */
    /* 354f */     gb_cp8(ctx, 0xe2);
    /* JR Z,4 */
    /* 3551 */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3553;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3553:
    /* CP $e3 */
    /* 3553 */     gb_cp8(ctx, 0xe3);
    /* JR NZ,28 */
    /* 3555 */     if (!ctx->f_z) {
        ctx->pc = 0x3573;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3557;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3557:
    /* PUSH AF */
    /* 3557 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* PUSH HL */
    /* 3558 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3559 */     gb_push16(ctx, ctx->de);
    /* LD A,L */
    /* 355a */     ctx->a = ctx->l;
    /* SUB $11 */
    /* 355b */     gb_sub8(ctx, 0x11);
    /* PUSH AF */
    /* 355d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($c19c) */
    /* 355e */     ctx->a = gb_read8(ctx, 0xc19c);
    /* LD E,A */
    /* 3561 */     ctx->e = ctx->a;
    /* INC A */
    /* 3562 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 3563 */     gb_and8(ctx, 0x03);
    /* LD ($c19c),A */
    /* 3565 */     gb_write8(ctx, 0xc19c, ctx->a);
    /* LD D,$00 */
    /* 3568 */     ctx->d = 0x00;
    /* LD HL,$d416 */
    /* 356a */     ctx->hl = 0xd416;
    /* ADD HL,DE */
    /* 356d */     gb_add16(ctx, ctx->de);
    /* POP AF */
    /* 356e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 356f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP DE */
    /* 3570 */     ctx->de = gb_pop16(ctx);
    /* POP HL */
    /* 3571 */     ctx->hl = gb_pop16(ctx);
    /* POP AF */
    /* 3572 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x3573;
    gb_tick(ctx, 208);
    if (ctx->stopped) return;
loc_3573:
    /* LD (HL),A */
    /* 3573 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $34f7 */
    /* 3574 */     gb_push16(ctx, 0x3577);
    ctx->pc = 0x34f7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3577:
    /* INC DE */
    /* 3577 */     ctx->de++;
    /* INC BC */
    /* 3578 */     ctx->bc++;
    /* POP HL */
    /* 3579 */     ctx->hl = gb_pop16(ctx);
    /* LD A,(BC) */
    /* 357a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND A */
    /* 357b */     gb_and8(ctx, ctx->a);
    /* CP $ff */
    /* 357c */     gb_cp8(ctx, 0xff);
    /* JR NZ,-62 */
    /* 357e */     if (!ctx->f_z) {
        ctx->pc = 0x3542;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        func_3542(ctx);
        return;
    } /* NZ */
    ctx->pc = 0x3580;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_3580:
    /* POP BC */
    /* 3580 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 3581 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_36aa:
    /* INC B */
    /* 36aa */     ctx->b = gb_inc8(ctx, ctx->b);
    /* CALL $36bb */
    /* 36ab */     gb_push16(ctx, 0x36ae);
    ctx->pc = 0x36bb;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_36ae:
    /* PUSH BC */
    /* 36ae */     gb_push16(ctx, ctx->bc);
    /* CALL $35e5 */
    /* 36af */     gb_push16(ctx, 0x36b2);
    ctx->pc = 0x35e5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_36b2:
    /* LD BC,$37d8 */
    /* 36b2 */     ctx->bc = 0x37d8;
    /* LD DE,$36a7 */
    /* 36b5 */     ctx->de = 0x36a7;
    /* JP $3542 */
    /* 36b8 */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
}

/* Function at 36bb */
void func_36bb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x36bb: goto loc_36bb;
        case 0x36c2: goto loc_36c2;
        case 0x36c6: goto loc_36c6;
        case 0x36ca: goto loc_36ca;
        case 0x36cf: goto loc_36cf;
        case 0x36d3: goto loc_36d3;
        case 0x36d7: goto loc_36d7;
        case 0x36d8: goto loc_36d8;
        default: break;
    }

loc_36bb:
    /* PUSH AF */
    /* 36bb */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD HL,$d900 */
    /* 36bc */     ctx->hl = 0xd900;
    /* LDH A,($FF00+$f6) */
    /* 36bf */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD E,A */
    /* 36c1 */     ctx->e = ctx->a;
    ctx->pc = 0x36c2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_36c2:
    /* LD D,$00 */
    /* 36c2 */     ctx->d = 0x00;
    /* LDH A,($FF00+$f7) */
    /* 36c4 */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x36c6;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_36c6:
    /* CP $ff */
    /* 36c6 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 36c8 */     if (!ctx->f_z) {
        ctx->pc = 0x36cf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x36ca;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_36ca:
    /* LD HL,$dde0 */
    /* 36ca */     ctx->hl = 0xdde0;
    /* JR 9 */
    /* 36cd */     gb_tick(ctx, 12);
    ctx->pc = 0x36d8; return;
loc_36cf:
    /* CP $1a */
    /* 36cf */     gb_cp8(ctx, 0x1a);
    /* JR NC,5 */
    /* 36d1 */     if (!ctx->f_c) {
        ctx->pc = 0x36d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x36d3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_36d3:
    /* CP $06 */
    /* 36d3 */     gb_cp8(ctx, 0x06);
    /* JR C,1 */
    /* 36d5 */     if (ctx->f_c) {
        ctx->pc = 0x36d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x36d7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_36d7:
    /* INC D */
    /* 36d7 */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0x36d8;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_36d8:
    /* ADD HL,DE */
    /* 36d8 */     gb_add16(ctx, ctx->de);
    /* POP AF */
    /* 36d9 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* OR (HL) */
    /* 36da */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 36db */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH ($FF00+$f8),A */
    /* 36dc */     gb_write8(ctx, 0xfff8, ctx->a);
    /* RET */
    /* 36de */     gb_ret(ctx);
    gb_tick(ctx, 64);
    return;
}

/* Function at 36c0 */
void func_36c0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x36c0: goto loc_36c0;
        case 0x36c2: goto loc_36c2;
        case 0x36c6: goto loc_36c6;
        case 0x36ca: goto loc_36ca;
        case 0x36cf: goto loc_36cf;
        case 0x36d3: goto loc_36d3;
        case 0x36d7: goto loc_36d7;
        case 0x36d8: goto loc_36d8;
        default: break;
    }

loc_36c0:
    /* OR $5f */
    /* 36c0 */     gb_or8(ctx, 0x5f);
    ctx->pc = 0x36c2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_36c2:
    /* LD D,$00 */
    /* 36c2 */     ctx->d = 0x00;
    /* LDH A,($FF00+$f7) */
    /* 36c4 */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x36c6;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_36c6:
    /* CP $ff */
    /* 36c6 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 36c8 */     if (!ctx->f_z) {
        ctx->pc = 0x36cf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x36ca;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_36ca:
    /* LD HL,$dde0 */
    /* 36ca */     ctx->hl = 0xdde0;
    /* JR 9 */
    /* 36cd */     gb_tick(ctx, 12);
    ctx->pc = 0x36d8; return;
loc_36cf:
    /* CP $1a */
    /* 36cf */     gb_cp8(ctx, 0x1a);
    /* JR NC,5 */
    /* 36d1 */     if (!ctx->f_c) {
        ctx->pc = 0x36d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x36d3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_36d3:
    /* CP $06 */
    /* 36d3 */     gb_cp8(ctx, 0x06);
    /* JR C,1 */
    /* 36d5 */     if (ctx->f_c) {
        ctx->pc = 0x36d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x36d7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_36d7:
    /* INC D */
    /* 36d7 */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0x36d8;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_36d8:
    /* ADD HL,DE */
    /* 36d8 */     gb_add16(ctx, ctx->de);
    /* POP AF */
    /* 36d9 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* OR (HL) */
    /* 36da */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 36db */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH ($FF00+$f8),A */
    /* 36dc */     gb_write8(ctx, 0xfff8, ctx->a);
    /* RET */
    /* 36de */     gb_ret(ctx);
    gb_tick(ctx, 64);
    return;
}

/* Function at 36c5 */
void func_36c5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x36c5: goto loc_36c5;
        case 0x36c6: goto loc_36c6;
        case 0x36ca: goto loc_36ca;
        case 0x36cf: goto loc_36cf;
        case 0x36d3: goto loc_36d3;
        case 0x36d7: goto loc_36d7;
        case 0x36d8: goto loc_36d8;
        default: break;
    }

loc_36c5:
    /* RST $30 */
    /* 36c5 */     gb_push16(ctx, 0x36c6);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_36c6:
    /* CP $ff */
    /* 36c6 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 36c8 */     if (!ctx->f_z) {
        ctx->pc = 0x36cf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x36ca;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_36ca:
    /* LD HL,$dde0 */
    /* 36ca */     ctx->hl = 0xdde0;
    /* JR 9 */
    /* 36cd */     gb_tick(ctx, 12);
    ctx->pc = 0x36d8; return;
loc_36cf:
    /* CP $1a */
    /* 36cf */     gb_cp8(ctx, 0x1a);
    /* JR NC,5 */
    /* 36d1 */     if (!ctx->f_c) {
        ctx->pc = 0x36d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x36d3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_36d3:
    /* CP $06 */
    /* 36d3 */     gb_cp8(ctx, 0x06);
    /* JR C,1 */
    /* 36d5 */     if (ctx->f_c) {
        ctx->pc = 0x36d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x36d7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_36d7:
    /* INC D */
    /* 36d7 */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0x36d8;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_36d8:
    /* ADD HL,DE */
    /* 36d8 */     gb_add16(ctx, ctx->de);
    /* POP AF */
    /* 36d9 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* OR (HL) */
    /* 36da */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 36db */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH ($FF00+$f8),A */
    /* 36dc */     gb_write8(ctx, 0xfff8, ctx->a);
    /* RET */
    /* 36de */     gb_ret(ctx);
    gb_tick(ctx, 64);
    return;
}

/* Function at 36d0 */
void func_36d0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x36d0: goto loc_36d0;
        case 0x36d3: goto loc_36d3;
        case 0x36d7: goto loc_36d7;
        case 0x36d8: goto loc_36d8;
        default: break;
    }

loc_36d0:
    /* LD A,(DE) */
    /* 36d0 */     ctx->a = gb_read8(ctx, ctx->de);
    /* JR NC,5 */
    /* 36d1 */     if (!ctx->f_c) {
        ctx->pc = 0x36d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x36d3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_36d3:
    /* CP $06 */
    /* 36d3 */     gb_cp8(ctx, 0x06);
    /* JR C,1 */
    /* 36d5 */     if (ctx->f_c) {
        ctx->pc = 0x36d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x36d7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_36d7:
    /* INC D */
    /* 36d7 */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0x36d8;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_36d8:
    /* ADD HL,DE */
    /* 36d8 */     gb_add16(ctx, ctx->de);
    /* POP AF */
    /* 36d9 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* OR (HL) */
    /* 36da */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 36db */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH ($FF00+$f8),A */
    /* 36dc */     gb_write8(ctx, 0xfff8, ctx->a);
    /* RET */
    /* 36de */     gb_ret(ctx);
    gb_tick(ctx, 64);
    return;
}

/* Function at 36df */
void func_36df(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3542: goto loc_3542;
        case 0x354f: goto loc_354f;
        case 0x3553: goto loc_3553;
        case 0x3557: goto loc_3557;
        case 0x3573: goto loc_3573;
        case 0x3577: goto loc_3577;
        case 0x3580: goto loc_3580;
        case 0x36df: goto loc_36df;
        case 0x36e6: goto loc_36e6;
        case 0x36ea: goto loc_36ea;
        default: break;
    }

loc_3542:
    /* PUSH HL */
    /* 3542 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3543 */     gb_push16(ctx, ctx->de);
    /* LD A,(BC) */
    /* 3544 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD E,A */
    /* 3545 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 3546 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 3548 */     gb_add16(ctx, ctx->de);
    /* POP DE */
    /* 3549 */     ctx->de = gb_pop16(ctx);
    /* LD A,(DE) */
    /* 354a */     ctx->a = gb_read8(ctx, ctx->de);
    /* CP $e1 */
    /* 354b */     gb_cp8(ctx, 0xe1);
    /* JR Z,8 */
    /* 354d */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x354f;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_354f:
    /* CP $e2 */
    /* 354f */     gb_cp8(ctx, 0xe2);
    /* JR Z,4 */
    /* 3551 */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3553;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3553:
    /* CP $e3 */
    /* 3553 */     gb_cp8(ctx, 0xe3);
    /* JR NZ,28 */
    /* 3555 */     if (!ctx->f_z) {
        ctx->pc = 0x3573;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3557;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3557:
    /* PUSH AF */
    /* 3557 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* PUSH HL */
    /* 3558 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3559 */     gb_push16(ctx, ctx->de);
    /* LD A,L */
    /* 355a */     ctx->a = ctx->l;
    /* SUB $11 */
    /* 355b */     gb_sub8(ctx, 0x11);
    /* PUSH AF */
    /* 355d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($c19c) */
    /* 355e */     ctx->a = gb_read8(ctx, 0xc19c);
    /* LD E,A */
    /* 3561 */     ctx->e = ctx->a;
    /* INC A */
    /* 3562 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 3563 */     gb_and8(ctx, 0x03);
    /* LD ($c19c),A */
    /* 3565 */     gb_write8(ctx, 0xc19c, ctx->a);
    /* LD D,$00 */
    /* 3568 */     ctx->d = 0x00;
    /* LD HL,$d416 */
    /* 356a */     ctx->hl = 0xd416;
    /* ADD HL,DE */
    /* 356d */     gb_add16(ctx, ctx->de);
    /* POP AF */
    /* 356e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 356f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP DE */
    /* 3570 */     ctx->de = gb_pop16(ctx);
    /* POP HL */
    /* 3571 */     ctx->hl = gb_pop16(ctx);
    /* POP AF */
    /* 3572 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x3573;
    gb_tick(ctx, 208);
    if (ctx->stopped) return;
loc_3573:
    /* LD (HL),A */
    /* 3573 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $34f7 */
    /* 3574 */     gb_push16(ctx, 0x3577);
    ctx->pc = 0x34f7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3577:
    /* INC DE */
    /* 3577 */     ctx->de++;
    /* INC BC */
    /* 3578 */     ctx->bc++;
    /* POP HL */
    /* 3579 */     ctx->hl = gb_pop16(ctx);
    /* LD A,(BC) */
    /* 357a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND A */
    /* 357b */     gb_and8(ctx, ctx->a);
    /* CP $ff */
    /* 357c */     gb_cp8(ctx, 0xff);
    /* JR NZ,-62 */
    /* 357e */     if (!ctx->f_z) {
        ctx->pc = 0x3542;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        func_3542(ctx);
        return;
    } /* NZ */
    ctx->pc = 0x3580;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_3580:
    /* POP BC */
    /* 3580 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 3581 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_36df:
    /* ADC A,H */
    /* 36df */     gb_adc8(ctx, ctx->h);
    /* LD ($083e),SP */
    /* 36e0 */     gb_write16(ctx, 0x083e, ctx->sp);
    /* CALL $36bb */
    /* 36e3 */     gb_push16(ctx, 0x36e6);
    ctx->pc = 0x36bb;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_36e6:
    /* PUSH BC */
    /* 36e6 */     gb_push16(ctx, ctx->bc);
    /* CALL $35e5 */
    /* 36e7 */     gb_push16(ctx, 0x36ea);
    ctx->pc = 0x35e5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_36ea:
    /* LD BC,$37d8 */
    /* 36ea */     ctx->bc = 0x37d8;
    /* LD DE,$36df */
    /* 36ed */     ctx->de = 0x36df;
    /* JP $3542 */
    /* 36f0 */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
}

/* Function at 36e2 */
void func_36e2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3542: goto loc_3542;
        case 0x354f: goto loc_354f;
        case 0x3553: goto loc_3553;
        case 0x3557: goto loc_3557;
        case 0x3573: goto loc_3573;
        case 0x3577: goto loc_3577;
        case 0x3580: goto loc_3580;
        case 0x36e2: goto loc_36e2;
        case 0x36ea: goto loc_36ea;
        default: break;
    }

loc_3542:
    /* PUSH HL */
    /* 3542 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3543 */     gb_push16(ctx, ctx->de);
    /* LD A,(BC) */
    /* 3544 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD E,A */
    /* 3545 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 3546 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 3548 */     gb_add16(ctx, ctx->de);
    /* POP DE */
    /* 3549 */     ctx->de = gb_pop16(ctx);
    /* LD A,(DE) */
    /* 354a */     ctx->a = gb_read8(ctx, ctx->de);
    /* CP $e1 */
    /* 354b */     gb_cp8(ctx, 0xe1);
    /* JR Z,8 */
    /* 354d */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x354f;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_354f:
    /* CP $e2 */
    /* 354f */     gb_cp8(ctx, 0xe2);
    /* JR Z,4 */
    /* 3551 */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3553;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3553:
    /* CP $e3 */
    /* 3553 */     gb_cp8(ctx, 0xe3);
    /* JR NZ,28 */
    /* 3555 */     if (!ctx->f_z) {
        ctx->pc = 0x3573;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3557;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3557:
    /* PUSH AF */
    /* 3557 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* PUSH HL */
    /* 3558 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3559 */     gb_push16(ctx, ctx->de);
    /* LD A,L */
    /* 355a */     ctx->a = ctx->l;
    /* SUB $11 */
    /* 355b */     gb_sub8(ctx, 0x11);
    /* PUSH AF */
    /* 355d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($c19c) */
    /* 355e */     ctx->a = gb_read8(ctx, 0xc19c);
    /* LD E,A */
    /* 3561 */     ctx->e = ctx->a;
    /* INC A */
    /* 3562 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 3563 */     gb_and8(ctx, 0x03);
    /* LD ($c19c),A */
    /* 3565 */     gb_write8(ctx, 0xc19c, ctx->a);
    /* LD D,$00 */
    /* 3568 */     ctx->d = 0x00;
    /* LD HL,$d416 */
    /* 356a */     ctx->hl = 0xd416;
    /* ADD HL,DE */
    /* 356d */     gb_add16(ctx, ctx->de);
    /* POP AF */
    /* 356e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 356f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP DE */
    /* 3570 */     ctx->de = gb_pop16(ctx);
    /* POP HL */
    /* 3571 */     ctx->hl = gb_pop16(ctx);
    /* POP AF */
    /* 3572 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x3573;
    gb_tick(ctx, 208);
    if (ctx->stopped) return;
loc_3573:
    /* LD (HL),A */
    /* 3573 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $34f7 */
    /* 3574 */     gb_push16(ctx, 0x3577);
    ctx->pc = 0x34f7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3577:
    /* INC DE */
    /* 3577 */     ctx->de++;
    /* INC BC */
    /* 3578 */     ctx->bc++;
    /* POP HL */
    /* 3579 */     ctx->hl = gb_pop16(ctx);
    /* LD A,(BC) */
    /* 357a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND A */
    /* 357b */     gb_and8(ctx, ctx->a);
    /* CP $ff */
    /* 357c */     gb_cp8(ctx, 0xff);
    /* JR NZ,-62 */
    /* 357e */     if (!ctx->f_z) {
        ctx->pc = 0x3542;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        func_3542(ctx);
        return;
    } /* NZ */
    ctx->pc = 0x3580;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_3580:
    /* POP BC */
    /* 3580 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 3581 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_36e2:
    /* LD ($bbcd),SP */
    /* 36e2 */     gb_write16(ctx, 0xbbcd, ctx->sp);
    /* LD (HL),$c5 */
    /* 36e5 */     gb_write8(ctx, ctx->hl, 0xc5);
    /* CALL $35e5 */
    /* 36e7 */     gb_push16(ctx, 0x36ea);
    ctx->pc = 0x35e5;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_36ea:
    /* LD BC,$37d8 */
    /* 36ea */     ctx->bc = 0x37d8;
    /* LD DE,$36df */
    /* 36ed */     ctx->de = 0x36df;
    /* JP $3542 */
    /* 36f0 */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
}

/* Function at 36f3 */
void func_36f3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3542: goto loc_3542;
        case 0x354f: goto loc_354f;
        case 0x3553: goto loc_3553;
        case 0x3557: goto loc_3557;
        case 0x3573: goto loc_3573;
        case 0x3577: goto loc_3577;
        case 0x3580: goto loc_3580;
        case 0x36f3: goto loc_36f3;
        case 0x36f5: goto loc_36f5;
        case 0x36fa: goto loc_36fa;
        case 0x36fe: goto loc_36fe;
        case 0x3701: goto loc_3701;
        default: break;
    }

loc_3542:
    /* PUSH HL */
    /* 3542 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3543 */     gb_push16(ctx, ctx->de);
    /* LD A,(BC) */
    /* 3544 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD E,A */
    /* 3545 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 3546 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 3548 */     gb_add16(ctx, ctx->de);
    /* POP DE */
    /* 3549 */     ctx->de = gb_pop16(ctx);
    /* LD A,(DE) */
    /* 354a */     ctx->a = gb_read8(ctx, ctx->de);
    /* CP $e1 */
    /* 354b */     gb_cp8(ctx, 0xe1);
    /* JR Z,8 */
    /* 354d */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x354f;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_354f:
    /* CP $e2 */
    /* 354f */     gb_cp8(ctx, 0xe2);
    /* JR Z,4 */
    /* 3551 */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3553;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3553:
    /* CP $e3 */
    /* 3553 */     gb_cp8(ctx, 0xe3);
    /* JR NZ,28 */
    /* 3555 */     if (!ctx->f_z) {
        ctx->pc = 0x3573;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3557;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3557:
    /* PUSH AF */
    /* 3557 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* PUSH HL */
    /* 3558 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3559 */     gb_push16(ctx, ctx->de);
    /* LD A,L */
    /* 355a */     ctx->a = ctx->l;
    /* SUB $11 */
    /* 355b */     gb_sub8(ctx, 0x11);
    /* PUSH AF */
    /* 355d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($c19c) */
    /* 355e */     ctx->a = gb_read8(ctx, 0xc19c);
    /* LD E,A */
    /* 3561 */     ctx->e = ctx->a;
    /* INC A */
    /* 3562 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 3563 */     gb_and8(ctx, 0x03);
    /* LD ($c19c),A */
    /* 3565 */     gb_write8(ctx, 0xc19c, ctx->a);
    /* LD D,$00 */
    /* 3568 */     ctx->d = 0x00;
    /* LD HL,$d416 */
    /* 356a */     ctx->hl = 0xd416;
    /* ADD HL,DE */
    /* 356d */     gb_add16(ctx, ctx->de);
    /* POP AF */
    /* 356e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 356f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP DE */
    /* 3570 */     ctx->de = gb_pop16(ctx);
    /* POP HL */
    /* 3571 */     ctx->hl = gb_pop16(ctx);
    /* POP AF */
    /* 3572 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x3573;
    gb_tick(ctx, 208);
    if (ctx->stopped) return;
loc_3573:
    /* LD (HL),A */
    /* 3573 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $34f7 */
    /* 3574 */     gb_push16(ctx, 0x3577);
    ctx->pc = 0x34f7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3577:
    /* INC DE */
    /* 3577 */     ctx->de++;
    /* INC BC */
    /* 3578 */     ctx->bc++;
    /* POP HL */
    /* 3579 */     ctx->hl = gb_pop16(ctx);
    /* LD A,(BC) */
    /* 357a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND A */
    /* 357b */     gb_and8(ctx, ctx->a);
    /* CP $ff */
    /* 357c */     gb_cp8(ctx, 0xff);
    /* JR NZ,-62 */
    /* 357e */     if (!ctx->f_z) {
        ctx->pc = 0x3542;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        func_3542(ctx);
        return;
    } /* NZ */
    ctx->pc = 0x3580;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_3580:
    /* POP BC */
    /* 3580 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 3581 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_36f3:
    /* ADD HL,BC */
    /* 36f3 */     gb_add16(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 36f4 */     ctx->a = gb_read8(ctx, ctx->bc);
    ctx->pc = 0x36f5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_36f5:
    /* LD A,$02 */
    /* 36f5 */     ctx->a = 0x02;
    /* CALL $36bb */
    /* 36f7 */     gb_push16(ctx, 0x36fa);
    ctx->pc = 0x36bb;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_36fa:
    /* PUSH BC */
    /* 36fa */     gb_push16(ctx, ctx->bc);
    /* CALL $35e5 */
    /* 36fb */     gb_push16(ctx, 0x36fe);
    ctx->pc = 0x35e5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_36fe:
    /* LD BC,$37db */
    /* 36fe */     ctx->bc = 0x37db;
    ctx->pc = 0x3701;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3701:
    /* LD DE,$36f3 */
    /* 3701 */     ctx->de = 0x36f3;
    /* JP $3542 */
    /* 3704 */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
}

/* Function at 36f6 */
void func_36f6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3542: goto loc_3542;
        case 0x354f: goto loc_354f;
        case 0x3553: goto loc_3553;
        case 0x3557: goto loc_3557;
        case 0x3573: goto loc_3573;
        case 0x3577: goto loc_3577;
        case 0x3580: goto loc_3580;
        case 0x36f6: goto loc_36f6;
        case 0x36fa: goto loc_36fa;
        case 0x36fe: goto loc_36fe;
        case 0x3701: goto loc_3701;
        default: break;
    }

loc_3542:
    /* PUSH HL */
    /* 3542 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3543 */     gb_push16(ctx, ctx->de);
    /* LD A,(BC) */
    /* 3544 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD E,A */
    /* 3545 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 3546 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 3548 */     gb_add16(ctx, ctx->de);
    /* POP DE */
    /* 3549 */     ctx->de = gb_pop16(ctx);
    /* LD A,(DE) */
    /* 354a */     ctx->a = gb_read8(ctx, ctx->de);
    /* CP $e1 */
    /* 354b */     gb_cp8(ctx, 0xe1);
    /* JR Z,8 */
    /* 354d */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x354f;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_354f:
    /* CP $e2 */
    /* 354f */     gb_cp8(ctx, 0xe2);
    /* JR Z,4 */
    /* 3551 */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3553;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3553:
    /* CP $e3 */
    /* 3553 */     gb_cp8(ctx, 0xe3);
    /* JR NZ,28 */
    /* 3555 */     if (!ctx->f_z) {
        ctx->pc = 0x3573;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3557;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3557:
    /* PUSH AF */
    /* 3557 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* PUSH HL */
    /* 3558 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3559 */     gb_push16(ctx, ctx->de);
    /* LD A,L */
    /* 355a */     ctx->a = ctx->l;
    /* SUB $11 */
    /* 355b */     gb_sub8(ctx, 0x11);
    /* PUSH AF */
    /* 355d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($c19c) */
    /* 355e */     ctx->a = gb_read8(ctx, 0xc19c);
    /* LD E,A */
    /* 3561 */     ctx->e = ctx->a;
    /* INC A */
    /* 3562 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 3563 */     gb_and8(ctx, 0x03);
    /* LD ($c19c),A */
    /* 3565 */     gb_write8(ctx, 0xc19c, ctx->a);
    /* LD D,$00 */
    /* 3568 */     ctx->d = 0x00;
    /* LD HL,$d416 */
    /* 356a */     ctx->hl = 0xd416;
    /* ADD HL,DE */
    /* 356d */     gb_add16(ctx, ctx->de);
    /* POP AF */
    /* 356e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 356f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP DE */
    /* 3570 */     ctx->de = gb_pop16(ctx);
    /* POP HL */
    /* 3571 */     ctx->hl = gb_pop16(ctx);
    /* POP AF */
    /* 3572 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x3573;
    gb_tick(ctx, 208);
    if (ctx->stopped) return;
loc_3573:
    /* LD (HL),A */
    /* 3573 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $34f7 */
    /* 3574 */     gb_push16(ctx, 0x3577);
    ctx->pc = 0x34f7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3577:
    /* INC DE */
    /* 3577 */     ctx->de++;
    /* INC BC */
    /* 3578 */     ctx->bc++;
    /* POP HL */
    /* 3579 */     ctx->hl = gb_pop16(ctx);
    /* LD A,(BC) */
    /* 357a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND A */
    /* 357b */     gb_and8(ctx, ctx->a);
    /* CP $ff */
    /* 357c */     gb_cp8(ctx, 0xff);
    /* JR NZ,-62 */
    /* 357e */     if (!ctx->f_z) {
        ctx->pc = 0x3542;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        func_3542(ctx);
        return;
    } /* NZ */
    ctx->pc = 0x3580;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_3580:
    /* POP BC */
    /* 3580 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 3581 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_36f6:
    /* LD (BC),A */
    /* 36f6 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* CALL $36bb */
    /* 36f7 */     gb_push16(ctx, 0x36fa);
    ctx->pc = 0x36bb;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_36fa:
    /* PUSH BC */
    /* 36fa */     gb_push16(ctx, ctx->bc);
    /* CALL $35e5 */
    /* 36fb */     gb_push16(ctx, 0x36fe);
    ctx->pc = 0x35e5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_36fe:
    /* LD BC,$37db */
    /* 36fe */     ctx->bc = 0x37db;
    ctx->pc = 0x3701;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3701:
    /* LD DE,$36f3 */
    /* 3701 */     ctx->de = 0x36f3;
    /* JP $3542 */
    /* 3704 */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
}

/* Function at 3700 */
void func_3700(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3542: goto loc_3542;
        case 0x354f: goto loc_354f;
        case 0x3553: goto loc_3553;
        case 0x3557: goto loc_3557;
        case 0x3573: goto loc_3573;
        case 0x3577: goto loc_3577;
        case 0x3580: goto loc_3580;
        case 0x3700: goto loc_3700;
        case 0x3701: goto loc_3701;
        default: break;
    }

loc_3542:
    /* PUSH HL */
    /* 3542 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3543 */     gb_push16(ctx, ctx->de);
    /* LD A,(BC) */
    /* 3544 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD E,A */
    /* 3545 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 3546 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 3548 */     gb_add16(ctx, ctx->de);
    /* POP DE */
    /* 3549 */     ctx->de = gb_pop16(ctx);
    /* LD A,(DE) */
    /* 354a */     ctx->a = gb_read8(ctx, ctx->de);
    /* CP $e1 */
    /* 354b */     gb_cp8(ctx, 0xe1);
    /* JR Z,8 */
    /* 354d */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x354f;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_354f:
    /* CP $e2 */
    /* 354f */     gb_cp8(ctx, 0xe2);
    /* JR Z,4 */
    /* 3551 */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3553;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3553:
    /* CP $e3 */
    /* 3553 */     gb_cp8(ctx, 0xe3);
    /* JR NZ,28 */
    /* 3555 */     if (!ctx->f_z) {
        ctx->pc = 0x3573;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3557;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3557:
    /* PUSH AF */
    /* 3557 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* PUSH HL */
    /* 3558 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3559 */     gb_push16(ctx, ctx->de);
    /* LD A,L */
    /* 355a */     ctx->a = ctx->l;
    /* SUB $11 */
    /* 355b */     gb_sub8(ctx, 0x11);
    /* PUSH AF */
    /* 355d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($c19c) */
    /* 355e */     ctx->a = gb_read8(ctx, 0xc19c);
    /* LD E,A */
    /* 3561 */     ctx->e = ctx->a;
    /* INC A */
    /* 3562 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 3563 */     gb_and8(ctx, 0x03);
    /* LD ($c19c),A */
    /* 3565 */     gb_write8(ctx, 0xc19c, ctx->a);
    /* LD D,$00 */
    /* 3568 */     ctx->d = 0x00;
    /* LD HL,$d416 */
    /* 356a */     ctx->hl = 0xd416;
    /* ADD HL,DE */
    /* 356d */     gb_add16(ctx, ctx->de);
    /* POP AF */
    /* 356e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 356f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP DE */
    /* 3570 */     ctx->de = gb_pop16(ctx);
    /* POP HL */
    /* 3571 */     ctx->hl = gb_pop16(ctx);
    /* POP AF */
    /* 3572 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x3573;
    gb_tick(ctx, 208);
    if (ctx->stopped) return;
loc_3573:
    /* LD (HL),A */
    /* 3573 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $34f7 */
    /* 3574 */     gb_push16(ctx, 0x3577);
    ctx->pc = 0x34f7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3577:
    /* INC DE */
    /* 3577 */     ctx->de++;
    /* INC BC */
    /* 3578 */     ctx->bc++;
    /* POP HL */
    /* 3579 */     ctx->hl = gb_pop16(ctx);
    /* LD A,(BC) */
    /* 357a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND A */
    /* 357b */     gb_and8(ctx, ctx->a);
    /* CP $ff */
    /* 357c */     gb_cp8(ctx, 0xff);
    /* JR NZ,-62 */
    /* 357e */     if (!ctx->f_z) {
        ctx->pc = 0x3542;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        func_3542(ctx);
        return;
    } /* NZ */
    ctx->pc = 0x3580;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_3580:
    /* POP BC */
    /* 3580 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 3581 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_3700:
    /* SCF */
    /* 3700 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    ctx->pc = 0x3701;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3701:
    /* LD DE,$36f3 */
    /* 3701 */     ctx->de = 0x36f3;
    /* JP $3542 */
    /* 3704 */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
}

/* Function at 3703 */
void func_3703(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3542: goto loc_3542;
        case 0x354f: goto loc_354f;
        case 0x3553: goto loc_3553;
        case 0x3557: goto loc_3557;
        case 0x3573: goto loc_3573;
        case 0x3577: goto loc_3577;
        case 0x3580: goto loc_3580;
        case 0x3703: goto loc_3703;
        case 0x3705: goto loc_3705;
        case 0x3706: goto loc_3706;
        case 0x3707: goto loc_3707;
        case 0x3709: goto loc_3709;
        case 0x370e: goto loc_370e;
        case 0x3712: goto loc_3712;
        case 0x3715: goto loc_3715;
        default: break;
    }

loc_3542:
    /* PUSH HL */
    /* 3542 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3543 */     gb_push16(ctx, ctx->de);
    /* LD A,(BC) */
    /* 3544 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD E,A */
    /* 3545 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 3546 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 3548 */     gb_add16(ctx, ctx->de);
    /* POP DE */
    /* 3549 */     ctx->de = gb_pop16(ctx);
    /* LD A,(DE) */
    /* 354a */     ctx->a = gb_read8(ctx, ctx->de);
    /* CP $e1 */
    /* 354b */     gb_cp8(ctx, 0xe1);
    /* JR Z,8 */
    /* 354d */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x354f;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_354f:
    /* CP $e2 */
    /* 354f */     gb_cp8(ctx, 0xe2);
    /* JR Z,4 */
    /* 3551 */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3553;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3553:
    /* CP $e3 */
    /* 3553 */     gb_cp8(ctx, 0xe3);
    /* JR NZ,28 */
    /* 3555 */     if (!ctx->f_z) {
        ctx->pc = 0x3573;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3557;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3557:
    /* PUSH AF */
    /* 3557 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* PUSH HL */
    /* 3558 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3559 */     gb_push16(ctx, ctx->de);
    /* LD A,L */
    /* 355a */     ctx->a = ctx->l;
    /* SUB $11 */
    /* 355b */     gb_sub8(ctx, 0x11);
    /* PUSH AF */
    /* 355d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($c19c) */
    /* 355e */     ctx->a = gb_read8(ctx, 0xc19c);
    /* LD E,A */
    /* 3561 */     ctx->e = ctx->a;
    /* INC A */
    /* 3562 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 3563 */     gb_and8(ctx, 0x03);
    /* LD ($c19c),A */
    /* 3565 */     gb_write8(ctx, 0xc19c, ctx->a);
    /* LD D,$00 */
    /* 3568 */     ctx->d = 0x00;
    /* LD HL,$d416 */
    /* 356a */     ctx->hl = 0xd416;
    /* ADD HL,DE */
    /* 356d */     gb_add16(ctx, ctx->de);
    /* POP AF */
    /* 356e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 356f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP DE */
    /* 3570 */     ctx->de = gb_pop16(ctx);
    /* POP HL */
    /* 3571 */     ctx->hl = gb_pop16(ctx);
    /* POP AF */
    /* 3572 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x3573;
    gb_tick(ctx, 208);
    if (ctx->stopped) return;
loc_3573:
    /* LD (HL),A */
    /* 3573 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $34f7 */
    /* 3574 */     gb_push16(ctx, 0x3577);
    ctx->pc = 0x34f7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3577:
    /* INC DE */
    /* 3577 */     ctx->de++;
    /* INC BC */
    /* 3578 */     ctx->bc++;
    /* POP HL */
    /* 3579 */     ctx->hl = gb_pop16(ctx);
    /* LD A,(BC) */
    /* 357a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND A */
    /* 357b */     gb_and8(ctx, ctx->a);
    /* CP $ff */
    /* 357c */     gb_cp8(ctx, 0xff);
    /* JR NZ,-62 */
    /* 357e */     if (!ctx->f_z) {
        ctx->pc = 0x3542;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        func_3542(ctx);
        return;
    } /* NZ */
    ctx->pc = 0x3580;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_3580:
    /* POP BC */
    /* 3580 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 3581 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_3703:
    /* LD (HL),$c3 */
    /* 3703 */     gb_write8(ctx, ctx->hl, 0xc3);
    ctx->pc = 0x3705;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3705:
    /* LD B,D */
    /* 3705 */     ctx->b = ctx->d;
    ctx->pc = 0x3706;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3706:
    /* DEC (HL) */
    /* 3706 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x3707;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3707:
    /* DEC BC */
    /* 3707 */     ctx->bc--;
    /* INC C */
    /* 3708 */     ctx->c = gb_inc8(ctx, ctx->c);
    ctx->pc = 0x3709;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3709:
    /* LD A,$01 */
    /* 3709 */     ctx->a = 0x01;
    /* CALL $36bb */
    /* 370b */     gb_push16(ctx, 0x370e);
    ctx->pc = 0x36bb;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_370e:
    /* PUSH BC */
    /* 370e */     gb_push16(ctx, ctx->bc);
    /* CALL $35e5 */
    /* 370f */     gb_push16(ctx, 0x3712);
    ctx->pc = 0x35e5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_3712:
    /* LD BC,$37db */
    /* 3712 */     ctx->bc = 0x37db;
    ctx->pc = 0x3715;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3715:
    /* LD DE,$3707 */
    /* 3715 */     ctx->de = 0x3707;
    /* JP $3542 */
    /* 3718 */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
}

/* Function at 370a */
void func_370a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3542: goto loc_3542;
        case 0x354f: goto loc_354f;
        case 0x3553: goto loc_3553;
        case 0x3557: goto loc_3557;
        case 0x3573: goto loc_3573;
        case 0x3577: goto loc_3577;
        case 0x3580: goto loc_3580;
        case 0x370a: goto loc_370a;
        case 0x3712: goto loc_3712;
        case 0x3715: goto loc_3715;
        default: break;
    }

loc_3542:
    /* PUSH HL */
    /* 3542 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3543 */     gb_push16(ctx, ctx->de);
    /* LD A,(BC) */
    /* 3544 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD E,A */
    /* 3545 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 3546 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 3548 */     gb_add16(ctx, ctx->de);
    /* POP DE */
    /* 3549 */     ctx->de = gb_pop16(ctx);
    /* LD A,(DE) */
    /* 354a */     ctx->a = gb_read8(ctx, ctx->de);
    /* CP $e1 */
    /* 354b */     gb_cp8(ctx, 0xe1);
    /* JR Z,8 */
    /* 354d */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x354f;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_354f:
    /* CP $e2 */
    /* 354f */     gb_cp8(ctx, 0xe2);
    /* JR Z,4 */
    /* 3551 */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3553;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3553:
    /* CP $e3 */
    /* 3553 */     gb_cp8(ctx, 0xe3);
    /* JR NZ,28 */
    /* 3555 */     if (!ctx->f_z) {
        ctx->pc = 0x3573;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3557;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3557:
    /* PUSH AF */
    /* 3557 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* PUSH HL */
    /* 3558 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3559 */     gb_push16(ctx, ctx->de);
    /* LD A,L */
    /* 355a */     ctx->a = ctx->l;
    /* SUB $11 */
    /* 355b */     gb_sub8(ctx, 0x11);
    /* PUSH AF */
    /* 355d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($c19c) */
    /* 355e */     ctx->a = gb_read8(ctx, 0xc19c);
    /* LD E,A */
    /* 3561 */     ctx->e = ctx->a;
    /* INC A */
    /* 3562 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 3563 */     gb_and8(ctx, 0x03);
    /* LD ($c19c),A */
    /* 3565 */     gb_write8(ctx, 0xc19c, ctx->a);
    /* LD D,$00 */
    /* 3568 */     ctx->d = 0x00;
    /* LD HL,$d416 */
    /* 356a */     ctx->hl = 0xd416;
    /* ADD HL,DE */
    /* 356d */     gb_add16(ctx, ctx->de);
    /* POP AF */
    /* 356e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 356f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP DE */
    /* 3570 */     ctx->de = gb_pop16(ctx);
    /* POP HL */
    /* 3571 */     ctx->hl = gb_pop16(ctx);
    /* POP AF */
    /* 3572 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x3573;
    gb_tick(ctx, 208);
    if (ctx->stopped) return;
loc_3573:
    /* LD (HL),A */
    /* 3573 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $34f7 */
    /* 3574 */     gb_push16(ctx, 0x3577);
    ctx->pc = 0x34f7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3577:
    /* INC DE */
    /* 3577 */     ctx->de++;
    /* INC BC */
    /* 3578 */     ctx->bc++;
    /* POP HL */
    /* 3579 */     ctx->hl = gb_pop16(ctx);
    /* LD A,(BC) */
    /* 357a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND A */
    /* 357b */     gb_and8(ctx, ctx->a);
    /* CP $ff */
    /* 357c */     gb_cp8(ctx, 0xff);
    /* JR NZ,-62 */
    /* 357e */     if (!ctx->f_z) {
        ctx->pc = 0x3542;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        func_3542(ctx);
        return;
    } /* NZ */
    ctx->pc = 0x3580;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_3580:
    /* POP BC */
    /* 3580 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 3581 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_370a:
    /* LD BC,$bbcd */
    /* 370a */     ctx->bc = 0xbbcd;
    /* LD (HL),$c5 */
    /* 370d */     gb_write8(ctx, ctx->hl, 0xc5);
    /* CALL $35e5 */
    /* 370f */     gb_push16(ctx, 0x3712);
    ctx->pc = 0x35e5;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_3712:
    /* LD BC,$37db */
    /* 3712 */     ctx->bc = 0x37db;
    ctx->pc = 0x3715;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3715:
    /* LD DE,$3707 */
    /* 3715 */     ctx->de = 0x3707;
    /* JP $3542 */
    /* 3718 */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
}

/* Function at 371b */
void func_371b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3542: goto loc_3542;
        case 0x354f: goto loc_354f;
        case 0x3553: goto loc_3553;
        case 0x3557: goto loc_3557;
        case 0x3573: goto loc_3573;
        case 0x3577: goto loc_3577;
        case 0x3580: goto loc_3580;
        case 0x36a9: goto loc_36a9;
        case 0x36ae: goto loc_36ae;
        case 0x36b2: goto loc_36b2;
        case 0x371b: goto loc_371b;
        case 0x371d: goto loc_371d;
        case 0x3722: goto loc_3722;
        case 0x3724: goto loc_3724;
        case 0x3729: goto loc_3729;
        case 0x372d: goto loc_372d;
        default: break;
    }

loc_3542:
    /* PUSH HL */
    /* 3542 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3543 */     gb_push16(ctx, ctx->de);
    /* LD A,(BC) */
    /* 3544 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD E,A */
    /* 3545 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 3546 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 3548 */     gb_add16(ctx, ctx->de);
    /* POP DE */
    /* 3549 */     ctx->de = gb_pop16(ctx);
    /* LD A,(DE) */
    /* 354a */     ctx->a = gb_read8(ctx, ctx->de);
    /* CP $e1 */
    /* 354b */     gb_cp8(ctx, 0xe1);
    /* JR Z,8 */
    /* 354d */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x354f;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_354f:
    /* CP $e2 */
    /* 354f */     gb_cp8(ctx, 0xe2);
    /* JR Z,4 */
    /* 3551 */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3553;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3553:
    /* CP $e3 */
    /* 3553 */     gb_cp8(ctx, 0xe3);
    /* JR NZ,28 */
    /* 3555 */     if (!ctx->f_z) {
        ctx->pc = 0x3573;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3557;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3557:
    /* PUSH AF */
    /* 3557 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* PUSH HL */
    /* 3558 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3559 */     gb_push16(ctx, ctx->de);
    /* LD A,L */
    /* 355a */     ctx->a = ctx->l;
    /* SUB $11 */
    /* 355b */     gb_sub8(ctx, 0x11);
    /* PUSH AF */
    /* 355d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($c19c) */
    /* 355e */     ctx->a = gb_read8(ctx, 0xc19c);
    /* LD E,A */
    /* 3561 */     ctx->e = ctx->a;
    /* INC A */
    /* 3562 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 3563 */     gb_and8(ctx, 0x03);
    /* LD ($c19c),A */
    /* 3565 */     gb_write8(ctx, 0xc19c, ctx->a);
    /* LD D,$00 */
    /* 3568 */     ctx->d = 0x00;
    /* LD HL,$d416 */
    /* 356a */     ctx->hl = 0xd416;
    /* ADD HL,DE */
    /* 356d */     gb_add16(ctx, ctx->de);
    /* POP AF */
    /* 356e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 356f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP DE */
    /* 3570 */     ctx->de = gb_pop16(ctx);
    /* POP HL */
    /* 3571 */     ctx->hl = gb_pop16(ctx);
    /* POP AF */
    /* 3572 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x3573;
    gb_tick(ctx, 208);
    if (ctx->stopped) return;
loc_3573:
    /* LD (HL),A */
    /* 3573 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $34f7 */
    /* 3574 */     gb_push16(ctx, 0x3577);
    ctx->pc = 0x34f7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3577:
    /* INC DE */
    /* 3577 */     ctx->de++;
    /* INC BC */
    /* 3578 */     ctx->bc++;
    /* POP HL */
    /* 3579 */     ctx->hl = gb_pop16(ctx);
    /* LD A,(BC) */
    /* 357a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND A */
    /* 357b */     gb_and8(ctx, ctx->a);
    /* CP $ff */
    /* 357c */     gb_cp8(ctx, 0xff);
    /* JR NZ,-62 */
    /* 357e */     if (!ctx->f_z) {
        ctx->pc = 0x3542;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        func_3542(ctx);
        return;
    } /* NZ */
    ctx->pc = 0x3580;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_3580:
    /* POP BC */
    /* 3580 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 3581 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_36a9:
    /* LD A,$04 */
    /* 36a9 */     ctx->a = 0x04;
    /* CALL $36bb */
    /* 36ab */     gb_push16(ctx, 0x36ae);
    ctx->pc = 0x36bb;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_36ae:
    /* PUSH BC */
    /* 36ae */     gb_push16(ctx, ctx->bc);
    /* CALL $35e5 */
    /* 36af */     gb_push16(ctx, 0x36b2);
    ctx->pc = 0x35e5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_36b2:
    /* LD BC,$37d8 */
    /* 36b2 */     ctx->bc = 0x37d8;
    /* LD DE,$36a7 */
    /* 36b5 */     ctx->de = 0x36a7;
    /* JP $3542 */
    /* 36b8 */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
loc_371b:
    /* AND H */
    /* 371b */     gb_and8(ctx, ctx->h);
    /* AND L */
    /* 371c */     gb_and8(ctx, ctx->l);
    ctx->pc = 0x371d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_371d:
    /* LD E,$08 */
    /* 371d */     ctx->e = 0x08;
    /* CALL $3736 */
    /* 371f */     gb_push16(ctx, 0x3722);
    ctx->pc = 0x3736;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3722:
    /* LDH A,($FF00+$f8) */
    /* 3722 */     ctx->a = gb_read8(ctx, 0xfff8);
    ctx->pc = 0x3724;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3724:
    /* AND $04 */
    /* 3724 */     gb_and8(ctx, 0x04);
    /* JP NZ,$36a9 */
    /* 3726 */     if (!ctx->f_z) {
        ctx->pc = 0x36a9;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3729;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3729:
    /* PUSH BC */
    /* 3729 */     gb_push16(ctx, ctx->bc);
    /* CALL $35e5 */
    /* 372a */     gb_push16(ctx, 0x372d);
    ctx->pc = 0x35e5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_372d:
    /* LD BC,$37d8 */
    /* 372d */     ctx->bc = 0x37d8;
    /* LD DE,$371b */
    /* 3730 */     ctx->de = 0x371b;
    /* JP $3542 */
    /* 3733 */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
}

/* Function at 3720 */
void func_3720(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3542: goto loc_3542;
        case 0x354f: goto loc_354f;
        case 0x3553: goto loc_3553;
        case 0x3557: goto loc_3557;
        case 0x3573: goto loc_3573;
        case 0x3577: goto loc_3577;
        case 0x3580: goto loc_3580;
        case 0x36a9: goto loc_36a9;
        case 0x36ae: goto loc_36ae;
        case 0x36b2: goto loc_36b2;
        case 0x3720: goto loc_3720;
        case 0x3722: goto loc_3722;
        case 0x3724: goto loc_3724;
        case 0x3729: goto loc_3729;
        case 0x372d: goto loc_372d;
        default: break;
    }

loc_3542:
    /* PUSH HL */
    /* 3542 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3543 */     gb_push16(ctx, ctx->de);
    /* LD A,(BC) */
    /* 3544 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD E,A */
    /* 3545 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 3546 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 3548 */     gb_add16(ctx, ctx->de);
    /* POP DE */
    /* 3549 */     ctx->de = gb_pop16(ctx);
    /* LD A,(DE) */
    /* 354a */     ctx->a = gb_read8(ctx, ctx->de);
    /* CP $e1 */
    /* 354b */     gb_cp8(ctx, 0xe1);
    /* JR Z,8 */
    /* 354d */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x354f;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_354f:
    /* CP $e2 */
    /* 354f */     gb_cp8(ctx, 0xe2);
    /* JR Z,4 */
    /* 3551 */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3553;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3553:
    /* CP $e3 */
    /* 3553 */     gb_cp8(ctx, 0xe3);
    /* JR NZ,28 */
    /* 3555 */     if (!ctx->f_z) {
        ctx->pc = 0x3573;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3557;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3557:
    /* PUSH AF */
    /* 3557 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* PUSH HL */
    /* 3558 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3559 */     gb_push16(ctx, ctx->de);
    /* LD A,L */
    /* 355a */     ctx->a = ctx->l;
    /* SUB $11 */
    /* 355b */     gb_sub8(ctx, 0x11);
    /* PUSH AF */
    /* 355d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($c19c) */
    /* 355e */     ctx->a = gb_read8(ctx, 0xc19c);
    /* LD E,A */
    /* 3561 */     ctx->e = ctx->a;
    /* INC A */
    /* 3562 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 3563 */     gb_and8(ctx, 0x03);
    /* LD ($c19c),A */
    /* 3565 */     gb_write8(ctx, 0xc19c, ctx->a);
    /* LD D,$00 */
    /* 3568 */     ctx->d = 0x00;
    /* LD HL,$d416 */
    /* 356a */     ctx->hl = 0xd416;
    /* ADD HL,DE */
    /* 356d */     gb_add16(ctx, ctx->de);
    /* POP AF */
    /* 356e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 356f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP DE */
    /* 3570 */     ctx->de = gb_pop16(ctx);
    /* POP HL */
    /* 3571 */     ctx->hl = gb_pop16(ctx);
    /* POP AF */
    /* 3572 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x3573;
    gb_tick(ctx, 208);
    if (ctx->stopped) return;
loc_3573:
    /* LD (HL),A */
    /* 3573 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $34f7 */
    /* 3574 */     gb_push16(ctx, 0x3577);
    ctx->pc = 0x34f7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3577:
    /* INC DE */
    /* 3577 */     ctx->de++;
    /* INC BC */
    /* 3578 */     ctx->bc++;
    /* POP HL */
    /* 3579 */     ctx->hl = gb_pop16(ctx);
    /* LD A,(BC) */
    /* 357a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND A */
    /* 357b */     gb_and8(ctx, ctx->a);
    /* CP $ff */
    /* 357c */     gb_cp8(ctx, 0xff);
    /* JR NZ,-62 */
    /* 357e */     if (!ctx->f_z) {
        ctx->pc = 0x3542;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        func_3542(ctx);
        return;
    } /* NZ */
    ctx->pc = 0x3580;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_3580:
    /* POP BC */
    /* 3580 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 3581 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_36a9:
    /* LD A,$04 */
    /* 36a9 */     ctx->a = 0x04;
    /* CALL $36bb */
    /* 36ab */     gb_push16(ctx, 0x36ae);
    ctx->pc = 0x36bb;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_36ae:
    /* PUSH BC */
    /* 36ae */     gb_push16(ctx, ctx->bc);
    /* CALL $35e5 */
    /* 36af */     gb_push16(ctx, 0x36b2);
    ctx->pc = 0x35e5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_36b2:
    /* LD BC,$37d8 */
    /* 36b2 */     ctx->bc = 0x37d8;
    /* LD DE,$36a7 */
    /* 36b5 */     ctx->de = 0x36a7;
    /* JP $3542 */
    /* 36b8 */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
loc_3720:
    /* LD (HL),$37 */
    /* 3720 */     gb_write8(ctx, ctx->hl, 0x37);
    ctx->pc = 0x3722;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3722:
    /* LDH A,($FF00+$f8) */
    /* 3722 */     ctx->a = gb_read8(ctx, 0xfff8);
    ctx->pc = 0x3724;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3724:
    /* AND $04 */
    /* 3724 */     gb_and8(ctx, 0x04);
    /* JP NZ,$36a9 */
    /* 3726 */     if (!ctx->f_z) {
        ctx->pc = 0x36a9;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3729;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3729:
    /* PUSH BC */
    /* 3729 */     gb_push16(ctx, ctx->bc);
    /* CALL $35e5 */
    /* 372a */     gb_push16(ctx, 0x372d);
    ctx->pc = 0x35e5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_372d:
    /* LD BC,$37d8 */
    /* 372d */     ctx->bc = 0x37d8;
    /* LD DE,$371b */
    /* 3730 */     ctx->de = 0x371b;
    /* JP $3542 */
    /* 3733 */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
}

/* Function at 3723 */
void func_3723(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3542: goto loc_3542;
        case 0x354f: goto loc_354f;
        case 0x3553: goto loc_3553;
        case 0x3557: goto loc_3557;
        case 0x3573: goto loc_3573;
        case 0x3577: goto loc_3577;
        case 0x3580: goto loc_3580;
        case 0x36a9: goto loc_36a9;
        case 0x36ae: goto loc_36ae;
        case 0x36b2: goto loc_36b2;
        case 0x3723: goto loc_3723;
        case 0x3729: goto loc_3729;
        case 0x372d: goto loc_372d;
        default: break;
    }

loc_3542:
    /* PUSH HL */
    /* 3542 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3543 */     gb_push16(ctx, ctx->de);
    /* LD A,(BC) */
    /* 3544 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD E,A */
    /* 3545 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 3546 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 3548 */     gb_add16(ctx, ctx->de);
    /* POP DE */
    /* 3549 */     ctx->de = gb_pop16(ctx);
    /* LD A,(DE) */
    /* 354a */     ctx->a = gb_read8(ctx, ctx->de);
    /* CP $e1 */
    /* 354b */     gb_cp8(ctx, 0xe1);
    /* JR Z,8 */
    /* 354d */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x354f;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_354f:
    /* CP $e2 */
    /* 354f */     gb_cp8(ctx, 0xe2);
    /* JR Z,4 */
    /* 3551 */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3553;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3553:
    /* CP $e3 */
    /* 3553 */     gb_cp8(ctx, 0xe3);
    /* JR NZ,28 */
    /* 3555 */     if (!ctx->f_z) {
        ctx->pc = 0x3573;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3557;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3557:
    /* PUSH AF */
    /* 3557 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* PUSH HL */
    /* 3558 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3559 */     gb_push16(ctx, ctx->de);
    /* LD A,L */
    /* 355a */     ctx->a = ctx->l;
    /* SUB $11 */
    /* 355b */     gb_sub8(ctx, 0x11);
    /* PUSH AF */
    /* 355d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($c19c) */
    /* 355e */     ctx->a = gb_read8(ctx, 0xc19c);
    /* LD E,A */
    /* 3561 */     ctx->e = ctx->a;
    /* INC A */
    /* 3562 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 3563 */     gb_and8(ctx, 0x03);
    /* LD ($c19c),A */
    /* 3565 */     gb_write8(ctx, 0xc19c, ctx->a);
    /* LD D,$00 */
    /* 3568 */     ctx->d = 0x00;
    /* LD HL,$d416 */
    /* 356a */     ctx->hl = 0xd416;
    /* ADD HL,DE */
    /* 356d */     gb_add16(ctx, ctx->de);
    /* POP AF */
    /* 356e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 356f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP DE */
    /* 3570 */     ctx->de = gb_pop16(ctx);
    /* POP HL */
    /* 3571 */     ctx->hl = gb_pop16(ctx);
    /* POP AF */
    /* 3572 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x3573;
    gb_tick(ctx, 208);
    if (ctx->stopped) return;
loc_3573:
    /* LD (HL),A */
    /* 3573 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $34f7 */
    /* 3574 */     gb_push16(ctx, 0x3577);
    ctx->pc = 0x34f7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3577:
    /* INC DE */
    /* 3577 */     ctx->de++;
    /* INC BC */
    /* 3578 */     ctx->bc++;
    /* POP HL */
    /* 3579 */     ctx->hl = gb_pop16(ctx);
    /* LD A,(BC) */
    /* 357a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND A */
    /* 357b */     gb_and8(ctx, ctx->a);
    /* CP $ff */
    /* 357c */     gb_cp8(ctx, 0xff);
    /* JR NZ,-62 */
    /* 357e */     if (!ctx->f_z) {
        ctx->pc = 0x3542;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        func_3542(ctx);
        return;
    } /* NZ */
    ctx->pc = 0x3580;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_3580:
    /* POP BC */
    /* 3580 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 3581 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_36a9:
    /* LD A,$04 */
    /* 36a9 */     ctx->a = 0x04;
    /* CALL $36bb */
    /* 36ab */     gb_push16(ctx, 0x36ae);
    ctx->pc = 0x36bb;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_36ae:
    /* PUSH BC */
    /* 36ae */     gb_push16(ctx, ctx->bc);
    /* CALL $35e5 */
    /* 36af */     gb_push16(ctx, 0x36b2);
    ctx->pc = 0x35e5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_36b2:
    /* LD BC,$37d8 */
    /* 36b2 */     ctx->bc = 0x37d8;
    /* LD DE,$36a7 */
    /* 36b5 */     ctx->de = 0x36a7;
    /* JP $3542 */
    /* 36b8 */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
loc_3723:
    /* LD HL,SP+-26 */
    /* 3723 */     gb_ld_hl_sp_n(ctx, -26);
    /* INC B */
    /* 3725 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JP NZ,$36a9 */
    /* 3726 */     if (!ctx->f_z) {
        ctx->pc = 0x36a9;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3729;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3729:
    /* PUSH BC */
    /* 3729 */     gb_push16(ctx, ctx->bc);
    /* CALL $35e5 */
    /* 372a */     gb_push16(ctx, 0x372d);
    ctx->pc = 0x35e5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_372d:
    /* LD BC,$37d8 */
    /* 372d */     ctx->bc = 0x37d8;
    /* LD DE,$371b */
    /* 3730 */     ctx->de = 0x371b;
    /* JP $3542 */
    /* 3733 */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
}

/* Function at 3732 */
void func_3732(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3542: goto loc_3542;
        case 0x354f: goto loc_354f;
        case 0x3553: goto loc_3553;
        case 0x3557: goto loc_3557;
        case 0x3573: goto loc_3573;
        case 0x3577: goto loc_3577;
        case 0x3580: goto loc_3580;
        case 0x3732: goto loc_3732;
        default: break;
    }

loc_3542:
    /* PUSH HL */
    /* 3542 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3543 */     gb_push16(ctx, ctx->de);
    /* LD A,(BC) */
    /* 3544 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD E,A */
    /* 3545 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 3546 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 3548 */     gb_add16(ctx, ctx->de);
    /* POP DE */
    /* 3549 */     ctx->de = gb_pop16(ctx);
    /* LD A,(DE) */
    /* 354a */     ctx->a = gb_read8(ctx, ctx->de);
    /* CP $e1 */
    /* 354b */     gb_cp8(ctx, 0xe1);
    /* JR Z,8 */
    /* 354d */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x354f;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_354f:
    /* CP $e2 */
    /* 354f */     gb_cp8(ctx, 0xe2);
    /* JR Z,4 */
    /* 3551 */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3553;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3553:
    /* CP $e3 */
    /* 3553 */     gb_cp8(ctx, 0xe3);
    /* JR NZ,28 */
    /* 3555 */     if (!ctx->f_z) {
        ctx->pc = 0x3573;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3557;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3557:
    /* PUSH AF */
    /* 3557 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* PUSH HL */
    /* 3558 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3559 */     gb_push16(ctx, ctx->de);
    /* LD A,L */
    /* 355a */     ctx->a = ctx->l;
    /* SUB $11 */
    /* 355b */     gb_sub8(ctx, 0x11);
    /* PUSH AF */
    /* 355d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($c19c) */
    /* 355e */     ctx->a = gb_read8(ctx, 0xc19c);
    /* LD E,A */
    /* 3561 */     ctx->e = ctx->a;
    /* INC A */
    /* 3562 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 3563 */     gb_and8(ctx, 0x03);
    /* LD ($c19c),A */
    /* 3565 */     gb_write8(ctx, 0xc19c, ctx->a);
    /* LD D,$00 */
    /* 3568 */     ctx->d = 0x00;
    /* LD HL,$d416 */
    /* 356a */     ctx->hl = 0xd416;
    /* ADD HL,DE */
    /* 356d */     gb_add16(ctx, ctx->de);
    /* POP AF */
    /* 356e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 356f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP DE */
    /* 3570 */     ctx->de = gb_pop16(ctx);
    /* POP HL */
    /* 3571 */     ctx->hl = gb_pop16(ctx);
    /* POP AF */
    /* 3572 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x3573;
    gb_tick(ctx, 208);
    if (ctx->stopped) return;
loc_3573:
    /* LD (HL),A */
    /* 3573 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $34f7 */
    /* 3574 */     gb_push16(ctx, 0x3577);
    ctx->pc = 0x34f7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3577:
    /* INC DE */
    /* 3577 */     ctx->de++;
    /* INC BC */
    /* 3578 */     ctx->bc++;
    /* POP HL */
    /* 3579 */     ctx->hl = gb_pop16(ctx);
    /* LD A,(BC) */
    /* 357a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND A */
    /* 357b */     gb_and8(ctx, ctx->a);
    /* CP $ff */
    /* 357c */     gb_cp8(ctx, 0xff);
    /* JR NZ,-62 */
    /* 357e */     if (!ctx->f_z) {
        ctx->pc = 0x3542;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        func_3542(ctx);
        return;
    } /* NZ */
    ctx->pc = 0x3580;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_3580:
    /* POP BC */
    /* 3580 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 3581 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_3732:
    /* SCF */
    /* 3732 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* JP $3542 */
    /* 3733 */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
}

/* Function at 3736 */
void func_3736(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3736: goto loc_3736;
        case 0x373e: goto loc_373e;
        case 0x3742: goto loc_3742;
        case 0x3745: goto loc_3745;
        case 0x3746: goto loc_3746;
        case 0x3747: goto loc_3747;
        case 0x3750: goto loc_3750;
        case 0x3751: goto loc_3751;
        default: break;
    }

loc_3736:
    /* LD D,$00 */
    /* 3736 */     ctx->d = 0x00;
    /* LD HL,$c1f0 */
    /* 3738 */     ctx->hl = 0xc1f0;
    /* ADD HL,DE */
    /* 373b */     gb_add16(ctx, ctx->de);
    /* DEC BC */
    /* 373c */     ctx->bc--;
    /* LD A,(BC) */
    /* 373d */     ctx->a = gb_read8(ctx, ctx->bc);
    ctx->pc = 0x373e;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_373e:
    /* LD (HL),A */
    /* 373e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* PUSH AF */
    /* 373f */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* AND $f0 */
    /* 3740 */     gb_and8(ctx, 0xf0);
    ctx->pc = 0x3742;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3742:
    /* LD HL,$c1e0 */
    /* 3742 */     ctx->hl = 0xc1e0;
    ctx->pc = 0x3745;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3745:
    /* ADD HL,DE */
    /* 3745 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x3746;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3746:
    /* LD (HL),A */
    /* 3746 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x3747;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3747:
    /* POP AF */
    /* 3747 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* SWAP r */
    /* 3748 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $f0 */
    /* 374a */     gb_and8(ctx, 0xf0);
    /* LD HL,$c1d0 */
    /* 374c */     ctx->hl = 0xc1d0;
    /* ADD HL,DE */
    /* 374f */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x3750;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_3750:
    /* LD (HL),A */
    /* 3750 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x3751;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3751:
    /* INC BC */
    /* 3751 */     ctx->bc++;
    /* RET */
    /* 3752 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
}

/* Function at 3739 */
void func_3739(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3739: goto loc_3739;
        case 0x373e: goto loc_373e;
        case 0x3742: goto loc_3742;
        case 0x3745: goto loc_3745;
        case 0x3746: goto loc_3746;
        case 0x3747: goto loc_3747;
        case 0x3750: goto loc_3750;
        case 0x3751: goto loc_3751;
        default: break;
    }

loc_3739:
    /* LDH A,($FF00+$c1) */
    /* 3739 */     ctx->a = gb_read8(ctx, 0xffc1);
    /* ADD HL,DE */
    /* 373b */     gb_add16(ctx, ctx->de);
    /* DEC BC */
    /* 373c */     ctx->bc--;
    /* LD A,(BC) */
    /* 373d */     ctx->a = gb_read8(ctx, ctx->bc);
    ctx->pc = 0x373e;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_373e:
    /* LD (HL),A */
    /* 373e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* PUSH AF */
    /* 373f */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* AND $f0 */
    /* 3740 */     gb_and8(ctx, 0xf0);
    ctx->pc = 0x3742;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3742:
    /* LD HL,$c1e0 */
    /* 3742 */     ctx->hl = 0xc1e0;
    ctx->pc = 0x3745;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3745:
    /* ADD HL,DE */
    /* 3745 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x3746;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3746:
    /* LD (HL),A */
    /* 3746 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x3747;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3747:
    /* POP AF */
    /* 3747 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* SWAP r */
    /* 3748 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $f0 */
    /* 374a */     gb_and8(ctx, 0xf0);
    /* LD HL,$c1d0 */
    /* 374c */     ctx->hl = 0xc1d0;
    /* ADD HL,DE */
    /* 374f */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x3750;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_3750:
    /* LD (HL),A */
    /* 3750 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x3751;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3751:
    /* INC BC */
    /* 3751 */     ctx->bc++;
    /* RET */
    /* 3752 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
}

/* Function at 3741 */
void func_3741(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3741: goto loc_3741;
        case 0x3743: goto loc_3743;
        case 0x3745: goto loc_3745;
        case 0x3746: goto loc_3746;
        case 0x3747: goto loc_3747;
        case 0x3750: goto loc_3750;
        case 0x3751: goto loc_3751;
        default: break;
    }

loc_3741:
    /* LDH A,($FF00+$21) */
    /* 3741 */     ctx->a = gb_read8(ctx, 0xff21);
    ctx->pc = 0x3743;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3743:
    /* LDH ($FF00+$c1),A */
    /* 3743 */     gb_write8(ctx, 0xffc1, ctx->a);
    ctx->pc = 0x3745;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3745:
    /* ADD HL,DE */
    /* 3745 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x3746;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3746:
    /* LD (HL),A */
    /* 3746 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x3747;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3747:
    /* POP AF */
    /* 3747 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* SWAP r */
    /* 3748 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $f0 */
    /* 374a */     gb_and8(ctx, 0xf0);
    /* LD HL,$c1d0 */
    /* 374c */     ctx->hl = 0xc1d0;
    /* ADD HL,DE */
    /* 374f */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x3750;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_3750:
    /* LD (HL),A */
    /* 3750 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x3751;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3751:
    /* INC BC */
    /* 3751 */     ctx->bc++;
    /* RET */
    /* 3752 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
}

/* Function at 374d */
void func_374d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x374d: goto loc_374d;
        case 0x374e: goto loc_374e;
        case 0x3750: goto loc_3750;
        case 0x3751: goto loc_3751;
        default: break;
    }

loc_374d:
    /* RET NC */
    /* 374d */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x374e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_374e:
    /* POP BC */
    /* 374e */     ctx->bc = gb_pop16(ctx);
    /* ADD HL,DE */
    /* 374f */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x3750;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3750:
    /* LD (HL),A */
    /* 3750 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x3751;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3751:
    /* INC BC */
    /* 3751 */     ctx->bc++;
    /* RET */
    /* 3752 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
}

/* Function at 3753 */
void func_3753(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3542: goto loc_3542;
        case 0x354f: goto loc_354f;
        case 0x3553: goto loc_3553;
        case 0x3557: goto loc_3557;
        case 0x3573: goto loc_3573;
        case 0x3577: goto loc_3577;
        case 0x3580: goto loc_3580;
        case 0x3753: goto loc_3753;
        case 0x3755: goto loc_3755;
        case 0x3759: goto loc_3759;
        default: break;
    }

loc_3542:
    /* PUSH HL */
    /* 3542 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3543 */     gb_push16(ctx, ctx->de);
    /* LD A,(BC) */
    /* 3544 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD E,A */
    /* 3545 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 3546 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 3548 */     gb_add16(ctx, ctx->de);
    /* POP DE */
    /* 3549 */     ctx->de = gb_pop16(ctx);
    /* LD A,(DE) */
    /* 354a */     ctx->a = gb_read8(ctx, ctx->de);
    /* CP $e1 */
    /* 354b */     gb_cp8(ctx, 0xe1);
    /* JR Z,8 */
    /* 354d */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x354f;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_354f:
    /* CP $e2 */
    /* 354f */     gb_cp8(ctx, 0xe2);
    /* JR Z,4 */
    /* 3551 */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3553;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3553:
    /* CP $e3 */
    /* 3553 */     gb_cp8(ctx, 0xe3);
    /* JR NZ,28 */
    /* 3555 */     if (!ctx->f_z) {
        ctx->pc = 0x3573;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3557;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3557:
    /* PUSH AF */
    /* 3557 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* PUSH HL */
    /* 3558 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3559 */     gb_push16(ctx, ctx->de);
    /* LD A,L */
    /* 355a */     ctx->a = ctx->l;
    /* SUB $11 */
    /* 355b */     gb_sub8(ctx, 0x11);
    /* PUSH AF */
    /* 355d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($c19c) */
    /* 355e */     ctx->a = gb_read8(ctx, 0xc19c);
    /* LD E,A */
    /* 3561 */     ctx->e = ctx->a;
    /* INC A */
    /* 3562 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 3563 */     gb_and8(ctx, 0x03);
    /* LD ($c19c),A */
    /* 3565 */     gb_write8(ctx, 0xc19c, ctx->a);
    /* LD D,$00 */
    /* 3568 */     ctx->d = 0x00;
    /* LD HL,$d416 */
    /* 356a */     ctx->hl = 0xd416;
    /* ADD HL,DE */
    /* 356d */     gb_add16(ctx, ctx->de);
    /* POP AF */
    /* 356e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 356f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP DE */
    /* 3570 */     ctx->de = gb_pop16(ctx);
    /* POP HL */
    /* 3571 */     ctx->hl = gb_pop16(ctx);
    /* POP AF */
    /* 3572 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x3573;
    gb_tick(ctx, 208);
    if (ctx->stopped) return;
loc_3573:
    /* LD (HL),A */
    /* 3573 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $34f7 */
    /* 3574 */     gb_push16(ctx, 0x3577);
    ctx->pc = 0x34f7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3577:
    /* INC DE */
    /* 3577 */     ctx->de++;
    /* INC BC */
    /* 3578 */     ctx->bc++;
    /* POP HL */
    /* 3579 */     ctx->hl = gb_pop16(ctx);
    /* LD A,(BC) */
    /* 357a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND A */
    /* 357b */     gb_and8(ctx, ctx->a);
    /* CP $ff */
    /* 357c */     gb_cp8(ctx, 0xff);
    /* JR NZ,-62 */
    /* 357e */     if (!ctx->f_z) {
        ctx->pc = 0x3542;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        func_3542(ctx);
        return;
    } /* NZ */
    ctx->pc = 0x3580;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_3580:
    /* POP BC */
    /* 3580 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 3581 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_3753:
    /* XOR A */
    /* 3753 */     gb_xor8(ctx, ctx->a);
    /* OR B */
    /* 3754 */     gb_or8(ctx, ctx->b);
    ctx->pc = 0x3755;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3755:
    /* PUSH BC */
    /* 3755 */     gb_push16(ctx, ctx->bc);
    /* CALL $35e5 */
    /* 3756 */     gb_push16(ctx, 0x3759);
    ctx->pc = 0x35e5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_3759:
    /* LD BC,$37db */
    /* 3759 */     ctx->bc = 0x37db;
    /* LD DE,$3753 */
    /* 375c */     ctx->de = 0x3753;
    /* JP $3542 */
    /* 375f */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
}

/* Function at 3757 */
void func_3757(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3542: goto loc_3542;
        case 0x354f: goto loc_354f;
        case 0x3553: goto loc_3553;
        case 0x3557: goto loc_3557;
        case 0x3573: goto loc_3573;
        case 0x3577: goto loc_3577;
        case 0x3580: goto loc_3580;
        case 0x3757: goto loc_3757;
        case 0x3758: goto loc_3758;
        case 0x3759: goto loc_3759;
        default: break;
    }

loc_3542:
    /* PUSH HL */
    /* 3542 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3543 */     gb_push16(ctx, ctx->de);
    /* LD A,(BC) */
    /* 3544 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD E,A */
    /* 3545 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 3546 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 3548 */     gb_add16(ctx, ctx->de);
    /* POP DE */
    /* 3549 */     ctx->de = gb_pop16(ctx);
    /* LD A,(DE) */
    /* 354a */     ctx->a = gb_read8(ctx, ctx->de);
    /* CP $e1 */
    /* 354b */     gb_cp8(ctx, 0xe1);
    /* JR Z,8 */
    /* 354d */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x354f;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_354f:
    /* CP $e2 */
    /* 354f */     gb_cp8(ctx, 0xe2);
    /* JR Z,4 */
    /* 3551 */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3553;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3553:
    /* CP $e3 */
    /* 3553 */     gb_cp8(ctx, 0xe3);
    /* JR NZ,28 */
    /* 3555 */     if (!ctx->f_z) {
        ctx->pc = 0x3573;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3557;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3557:
    /* PUSH AF */
    /* 3557 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* PUSH HL */
    /* 3558 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3559 */     gb_push16(ctx, ctx->de);
    /* LD A,L */
    /* 355a */     ctx->a = ctx->l;
    /* SUB $11 */
    /* 355b */     gb_sub8(ctx, 0x11);
    /* PUSH AF */
    /* 355d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($c19c) */
    /* 355e */     ctx->a = gb_read8(ctx, 0xc19c);
    /* LD E,A */
    /* 3561 */     ctx->e = ctx->a;
    /* INC A */
    /* 3562 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 3563 */     gb_and8(ctx, 0x03);
    /* LD ($c19c),A */
    /* 3565 */     gb_write8(ctx, 0xc19c, ctx->a);
    /* LD D,$00 */
    /* 3568 */     ctx->d = 0x00;
    /* LD HL,$d416 */
    /* 356a */     ctx->hl = 0xd416;
    /* ADD HL,DE */
    /* 356d */     gb_add16(ctx, ctx->de);
    /* POP AF */
    /* 356e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 356f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP DE */
    /* 3570 */     ctx->de = gb_pop16(ctx);
    /* POP HL */
    /* 3571 */     ctx->hl = gb_pop16(ctx);
    /* POP AF */
    /* 3572 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x3573;
    gb_tick(ctx, 208);
    if (ctx->stopped) return;
loc_3573:
    /* LD (HL),A */
    /* 3573 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $34f7 */
    /* 3574 */     gb_push16(ctx, 0x3577);
    ctx->pc = 0x34f7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3577:
    /* INC DE */
    /* 3577 */     ctx->de++;
    /* INC BC */
    /* 3578 */     ctx->bc++;
    /* POP HL */
    /* 3579 */     ctx->hl = gb_pop16(ctx);
    /* LD A,(BC) */
    /* 357a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND A */
    /* 357b */     gb_and8(ctx, ctx->a);
    /* CP $ff */
    /* 357c */     gb_cp8(ctx, 0xff);
    /* JR NZ,-62 */
    /* 357e */     if (!ctx->f_z) {
        ctx->pc = 0x3542;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        func_3542(ctx);
        return;
    } /* NZ */
    ctx->pc = 0x3580;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_3580:
    /* POP BC */
    /* 3580 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 3581 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_3757:
    /* PUSH HL */
    /* 3757 */     gb_push16(ctx, ctx->hl);
    ctx->pc = 0x3758;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3758:
    /* DEC (HL) */
    /* 3758 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x3759;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3759:
    /* LD BC,$37db */
    /* 3759 */     ctx->bc = 0x37db;
    /* LD DE,$3753 */
    /* 375c */     ctx->de = 0x3753;
    /* JP $3542 */
    /* 375f */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
}

/* Function at 3762 */
void func_3762(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3542: goto loc_3542;
        case 0x354f: goto loc_354f;
        case 0x3553: goto loc_3553;
        case 0x3557: goto loc_3557;
        case 0x3573: goto loc_3573;
        case 0x3577: goto loc_3577;
        case 0x3580: goto loc_3580;
        case 0x3762: goto loc_3762;
        case 0x3763: goto loc_3763;
        case 0x3764: goto loc_3764;
        case 0x3768: goto loc_3768;
        default: break;
    }

loc_3542:
    /* PUSH HL */
    /* 3542 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3543 */     gb_push16(ctx, ctx->de);
    /* LD A,(BC) */
    /* 3544 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD E,A */
    /* 3545 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 3546 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 3548 */     gb_add16(ctx, ctx->de);
    /* POP DE */
    /* 3549 */     ctx->de = gb_pop16(ctx);
    /* LD A,(DE) */
    /* 354a */     ctx->a = gb_read8(ctx, ctx->de);
    /* CP $e1 */
    /* 354b */     gb_cp8(ctx, 0xe1);
    /* JR Z,8 */
    /* 354d */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x354f;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_354f:
    /* CP $e2 */
    /* 354f */     gb_cp8(ctx, 0xe2);
    /* JR Z,4 */
    /* 3551 */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3553;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3553:
    /* CP $e3 */
    /* 3553 */     gb_cp8(ctx, 0xe3);
    /* JR NZ,28 */
    /* 3555 */     if (!ctx->f_z) {
        ctx->pc = 0x3573;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3557;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3557:
    /* PUSH AF */
    /* 3557 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* PUSH HL */
    /* 3558 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3559 */     gb_push16(ctx, ctx->de);
    /* LD A,L */
    /* 355a */     ctx->a = ctx->l;
    /* SUB $11 */
    /* 355b */     gb_sub8(ctx, 0x11);
    /* PUSH AF */
    /* 355d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($c19c) */
    /* 355e */     ctx->a = gb_read8(ctx, 0xc19c);
    /* LD E,A */
    /* 3561 */     ctx->e = ctx->a;
    /* INC A */
    /* 3562 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 3563 */     gb_and8(ctx, 0x03);
    /* LD ($c19c),A */
    /* 3565 */     gb_write8(ctx, 0xc19c, ctx->a);
    /* LD D,$00 */
    /* 3568 */     ctx->d = 0x00;
    /* LD HL,$d416 */
    /* 356a */     ctx->hl = 0xd416;
    /* ADD HL,DE */
    /* 356d */     gb_add16(ctx, ctx->de);
    /* POP AF */
    /* 356e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 356f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP DE */
    /* 3570 */     ctx->de = gb_pop16(ctx);
    /* POP HL */
    /* 3571 */     ctx->hl = gb_pop16(ctx);
    /* POP AF */
    /* 3572 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x3573;
    gb_tick(ctx, 208);
    if (ctx->stopped) return;
loc_3573:
    /* LD (HL),A */
    /* 3573 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $34f7 */
    /* 3574 */     gb_push16(ctx, 0x3577);
    ctx->pc = 0x34f7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3577:
    /* INC DE */
    /* 3577 */     ctx->de++;
    /* INC BC */
    /* 3578 */     ctx->bc++;
    /* POP HL */
    /* 3579 */     ctx->hl = gb_pop16(ctx);
    /* LD A,(BC) */
    /* 357a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND A */
    /* 357b */     gb_and8(ctx, ctx->a);
    /* CP $ff */
    /* 357c */     gb_cp8(ctx, 0xff);
    /* JR NZ,-62 */
    /* 357e */     if (!ctx->f_z) {
        ctx->pc = 0x3542;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        func_3542(ctx);
        return;
    } /* NZ */
    ctx->pc = 0x3580;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_3580:
    /* POP BC */
    /* 3580 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 3581 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_3762:
    /* OR C */
    /* 3762 */     gb_or8(ctx, ctx->c);
    ctx->pc = 0x3763;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3763:
    /* OR D */
    /* 3763 */     gb_or8(ctx, ctx->d);
    ctx->pc = 0x3764;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3764:
    /* PUSH BC */
    /* 3764 */     gb_push16(ctx, ctx->bc);
    /* CALL $35e5 */
    /* 3765 */     gb_push16(ctx, 0x3768);
    ctx->pc = 0x35e5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_3768:
    /* LD BC,$37d8 */
    /* 3768 */     ctx->bc = 0x37d8;
    /* LD DE,$3762 */
    /* 376b */     ctx->de = 0x3762;
    /* JP $3542 */
    /* 376e */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
}

/* Function at 3766 */
void func_3766(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3542: goto loc_3542;
        case 0x354f: goto loc_354f;
        case 0x3553: goto loc_3553;
        case 0x3557: goto loc_3557;
        case 0x3573: goto loc_3573;
        case 0x3577: goto loc_3577;
        case 0x3580: goto loc_3580;
        case 0x3766: goto loc_3766;
        case 0x3768: goto loc_3768;
        default: break;
    }

loc_3542:
    /* PUSH HL */
    /* 3542 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3543 */     gb_push16(ctx, ctx->de);
    /* LD A,(BC) */
    /* 3544 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD E,A */
    /* 3545 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 3546 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 3548 */     gb_add16(ctx, ctx->de);
    /* POP DE */
    /* 3549 */     ctx->de = gb_pop16(ctx);
    /* LD A,(DE) */
    /* 354a */     ctx->a = gb_read8(ctx, ctx->de);
    /* CP $e1 */
    /* 354b */     gb_cp8(ctx, 0xe1);
    /* JR Z,8 */
    /* 354d */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x354f;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_354f:
    /* CP $e2 */
    /* 354f */     gb_cp8(ctx, 0xe2);
    /* JR Z,4 */
    /* 3551 */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3553;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3553:
    /* CP $e3 */
    /* 3553 */     gb_cp8(ctx, 0xe3);
    /* JR NZ,28 */
    /* 3555 */     if (!ctx->f_z) {
        ctx->pc = 0x3573;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3557;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3557:
    /* PUSH AF */
    /* 3557 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* PUSH HL */
    /* 3558 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3559 */     gb_push16(ctx, ctx->de);
    /* LD A,L */
    /* 355a */     ctx->a = ctx->l;
    /* SUB $11 */
    /* 355b */     gb_sub8(ctx, 0x11);
    /* PUSH AF */
    /* 355d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($c19c) */
    /* 355e */     ctx->a = gb_read8(ctx, 0xc19c);
    /* LD E,A */
    /* 3561 */     ctx->e = ctx->a;
    /* INC A */
    /* 3562 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 3563 */     gb_and8(ctx, 0x03);
    /* LD ($c19c),A */
    /* 3565 */     gb_write8(ctx, 0xc19c, ctx->a);
    /* LD D,$00 */
    /* 3568 */     ctx->d = 0x00;
    /* LD HL,$d416 */
    /* 356a */     ctx->hl = 0xd416;
    /* ADD HL,DE */
    /* 356d */     gb_add16(ctx, ctx->de);
    /* POP AF */
    /* 356e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 356f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP DE */
    /* 3570 */     ctx->de = gb_pop16(ctx);
    /* POP HL */
    /* 3571 */     ctx->hl = gb_pop16(ctx);
    /* POP AF */
    /* 3572 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x3573;
    gb_tick(ctx, 208);
    if (ctx->stopped) return;
loc_3573:
    /* LD (HL),A */
    /* 3573 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $34f7 */
    /* 3574 */     gb_push16(ctx, 0x3577);
    ctx->pc = 0x34f7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3577:
    /* INC DE */
    /* 3577 */     ctx->de++;
    /* INC BC */
    /* 3578 */     ctx->bc++;
    /* POP HL */
    /* 3579 */     ctx->hl = gb_pop16(ctx);
    /* LD A,(BC) */
    /* 357a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND A */
    /* 357b */     gb_and8(ctx, ctx->a);
    /* CP $ff */
    /* 357c */     gb_cp8(ctx, 0xff);
    /* JR NZ,-62 */
    /* 357e */     if (!ctx->f_z) {
        ctx->pc = 0x3542;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        func_3542(ctx);
        return;
    } /* NZ */
    ctx->pc = 0x3580;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_3580:
    /* POP BC */
    /* 3580 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 3581 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_3766:
    /* PUSH HL */
    /* 3766 */     gb_push16(ctx, ctx->hl);
    /* DEC (HL) */
    /* 3767 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x3768;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3768:
    /* LD BC,$37d8 */
    /* 3768 */     ctx->bc = 0x37d8;
    /* LD DE,$3762 */
    /* 376b */     ctx->de = 0x3762;
    /* JP $3542 */
    /* 376e */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
}

/* Function at 3771 */
void func_3771(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3542: goto loc_3542;
        case 0x354f: goto loc_354f;
        case 0x3553: goto loc_3553;
        case 0x3557: goto loc_3557;
        case 0x3573: goto loc_3573;
        case 0x3577: goto loc_3577;
        case 0x3580: goto loc_3580;
        case 0x3771: goto loc_3771;
        case 0x3773: goto loc_3773;
        case 0x3777: goto loc_3777;
        default: break;
    }

loc_3542:
    /* PUSH HL */
    /* 3542 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3543 */     gb_push16(ctx, ctx->de);
    /* LD A,(BC) */
    /* 3544 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD E,A */
    /* 3545 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 3546 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 3548 */     gb_add16(ctx, ctx->de);
    /* POP DE */
    /* 3549 */     ctx->de = gb_pop16(ctx);
    /* LD A,(DE) */
    /* 354a */     ctx->a = gb_read8(ctx, ctx->de);
    /* CP $e1 */
    /* 354b */     gb_cp8(ctx, 0xe1);
    /* JR Z,8 */
    /* 354d */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x354f;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_354f:
    /* CP $e2 */
    /* 354f */     gb_cp8(ctx, 0xe2);
    /* JR Z,4 */
    /* 3551 */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3553;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3553:
    /* CP $e3 */
    /* 3553 */     gb_cp8(ctx, 0xe3);
    /* JR NZ,28 */
    /* 3555 */     if (!ctx->f_z) {
        ctx->pc = 0x3573;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3557;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3557:
    /* PUSH AF */
    /* 3557 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* PUSH HL */
    /* 3558 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3559 */     gb_push16(ctx, ctx->de);
    /* LD A,L */
    /* 355a */     ctx->a = ctx->l;
    /* SUB $11 */
    /* 355b */     gb_sub8(ctx, 0x11);
    /* PUSH AF */
    /* 355d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($c19c) */
    /* 355e */     ctx->a = gb_read8(ctx, 0xc19c);
    /* LD E,A */
    /* 3561 */     ctx->e = ctx->a;
    /* INC A */
    /* 3562 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 3563 */     gb_and8(ctx, 0x03);
    /* LD ($c19c),A */
    /* 3565 */     gb_write8(ctx, 0xc19c, ctx->a);
    /* LD D,$00 */
    /* 3568 */     ctx->d = 0x00;
    /* LD HL,$d416 */
    /* 356a */     ctx->hl = 0xd416;
    /* ADD HL,DE */
    /* 356d */     gb_add16(ctx, ctx->de);
    /* POP AF */
    /* 356e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 356f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP DE */
    /* 3570 */     ctx->de = gb_pop16(ctx);
    /* POP HL */
    /* 3571 */     ctx->hl = gb_pop16(ctx);
    /* POP AF */
    /* 3572 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x3573;
    gb_tick(ctx, 208);
    if (ctx->stopped) return;
loc_3573:
    /* LD (HL),A */
    /* 3573 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $34f7 */
    /* 3574 */     gb_push16(ctx, 0x3577);
    ctx->pc = 0x34f7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3577:
    /* INC DE */
    /* 3577 */     ctx->de++;
    /* INC BC */
    /* 3578 */     ctx->bc++;
    /* POP HL */
    /* 3579 */     ctx->hl = gb_pop16(ctx);
    /* LD A,(BC) */
    /* 357a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND A */
    /* 357b */     gb_and8(ctx, ctx->a);
    /* CP $ff */
    /* 357c */     gb_cp8(ctx, 0xff);
    /* JR NZ,-62 */
    /* 357e */     if (!ctx->f_z) {
        ctx->pc = 0x3542;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        func_3542(ctx);
        return;
    } /* NZ */
    ctx->pc = 0x3580;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_3580:
    /* POP BC */
    /* 3580 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 3581 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_3771:
    /* LD B,L */
    /* 3771 */     ctx->b = ctx->l;
    /* LD B,(HL) */
    /* 3772 */     ctx->b = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x3773;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3773:
    /* PUSH BC */
    /* 3773 */     gb_push16(ctx, ctx->bc);
    /* CALL $35e5 */
    /* 3774 */     gb_push16(ctx, 0x3777);
    ctx->pc = 0x35e5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_3777:
    /* LD BC,$37d8 */
    /* 3777 */     ctx->bc = 0x37d8;
    /* LD DE,$3771 */
    /* 377a */     ctx->de = 0x3771;
    /* JP $3542 */
    /* 377d */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
}

/* Function at 3775 */
void func_3775(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3542: goto loc_3542;
        case 0x354f: goto loc_354f;
        case 0x3553: goto loc_3553;
        case 0x3557: goto loc_3557;
        case 0x3573: goto loc_3573;
        case 0x3577: goto loc_3577;
        case 0x3580: goto loc_3580;
        case 0x3775: goto loc_3775;
        case 0x3777: goto loc_3777;
        default: break;
    }

loc_3542:
    /* PUSH HL */
    /* 3542 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3543 */     gb_push16(ctx, ctx->de);
    /* LD A,(BC) */
    /* 3544 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD E,A */
    /* 3545 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 3546 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 3548 */     gb_add16(ctx, ctx->de);
    /* POP DE */
    /* 3549 */     ctx->de = gb_pop16(ctx);
    /* LD A,(DE) */
    /* 354a */     ctx->a = gb_read8(ctx, ctx->de);
    /* CP $e1 */
    /* 354b */     gb_cp8(ctx, 0xe1);
    /* JR Z,8 */
    /* 354d */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x354f;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_354f:
    /* CP $e2 */
    /* 354f */     gb_cp8(ctx, 0xe2);
    /* JR Z,4 */
    /* 3551 */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3553;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3553:
    /* CP $e3 */
    /* 3553 */     gb_cp8(ctx, 0xe3);
    /* JR NZ,28 */
    /* 3555 */     if (!ctx->f_z) {
        ctx->pc = 0x3573;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3557;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3557:
    /* PUSH AF */
    /* 3557 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* PUSH HL */
    /* 3558 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3559 */     gb_push16(ctx, ctx->de);
    /* LD A,L */
    /* 355a */     ctx->a = ctx->l;
    /* SUB $11 */
    /* 355b */     gb_sub8(ctx, 0x11);
    /* PUSH AF */
    /* 355d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($c19c) */
    /* 355e */     ctx->a = gb_read8(ctx, 0xc19c);
    /* LD E,A */
    /* 3561 */     ctx->e = ctx->a;
    /* INC A */
    /* 3562 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 3563 */     gb_and8(ctx, 0x03);
    /* LD ($c19c),A */
    /* 3565 */     gb_write8(ctx, 0xc19c, ctx->a);
    /* LD D,$00 */
    /* 3568 */     ctx->d = 0x00;
    /* LD HL,$d416 */
    /* 356a */     ctx->hl = 0xd416;
    /* ADD HL,DE */
    /* 356d */     gb_add16(ctx, ctx->de);
    /* POP AF */
    /* 356e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 356f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP DE */
    /* 3570 */     ctx->de = gb_pop16(ctx);
    /* POP HL */
    /* 3571 */     ctx->hl = gb_pop16(ctx);
    /* POP AF */
    /* 3572 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x3573;
    gb_tick(ctx, 208);
    if (ctx->stopped) return;
loc_3573:
    /* LD (HL),A */
    /* 3573 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $34f7 */
    /* 3574 */     gb_push16(ctx, 0x3577);
    ctx->pc = 0x34f7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3577:
    /* INC DE */
    /* 3577 */     ctx->de++;
    /* INC BC */
    /* 3578 */     ctx->bc++;
    /* POP HL */
    /* 3579 */     ctx->hl = gb_pop16(ctx);
    /* LD A,(BC) */
    /* 357a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND A */
    /* 357b */     gb_and8(ctx, ctx->a);
    /* CP $ff */
    /* 357c */     gb_cp8(ctx, 0xff);
    /* JR NZ,-62 */
    /* 357e */     if (!ctx->f_z) {
        ctx->pc = 0x3542;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        func_3542(ctx);
        return;
    } /* NZ */
    ctx->pc = 0x3580;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_3580:
    /* POP BC */
    /* 3580 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 3581 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_3775:
    /* PUSH HL */
    /* 3775 */     gb_push16(ctx, ctx->hl);
    /* DEC (HL) */
    /* 3776 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x3777;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3777:
    /* LD BC,$37d8 */
    /* 3777 */     ctx->bc = 0x37d8;
    /* LD DE,$3771 */
    /* 377a */     ctx->de = 0x3771;
    /* JP $3542 */
    /* 377d */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
}

/* Function at 3780 */
void func_3780(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3542: goto loc_3542;
        case 0x354f: goto loc_354f;
        case 0x3553: goto loc_3553;
        case 0x3557: goto loc_3557;
        case 0x3573: goto loc_3573;
        case 0x3577: goto loc_3577;
        case 0x3580: goto loc_3580;
        case 0x366e: goto loc_366e;
        case 0x3673: goto loc_3673;
        case 0x36e1: goto loc_36e1;
        case 0x36e6: goto loc_36e6;
        case 0x36ea: goto loc_36ea;
        case 0x3780: goto loc_3780;
        case 0x378a: goto loc_378a;
        case 0x378d: goto loc_378d;
        case 0x3799: goto loc_3799;
        case 0x379e: goto loc_379e;
        case 0x37a2: goto loc_37a2;
        case 0x37ab: goto loc_37ab;
        case 0x37af: goto loc_37af;
        case 0x37b3: goto loc_37b3;
        case 0x37b7: goto loc_37b7;
        case 0x37bd: goto loc_37bd;
        case 0x37c3: goto loc_37c3;
        case 0x37c6: goto loc_37c6;
        case 0x37cb: goto loc_37cb;
        case 0x37cf: goto loc_37cf;
        default: break;
    }

loc_3542:
    /* PUSH HL */
    /* 3542 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3543 */     gb_push16(ctx, ctx->de);
    /* LD A,(BC) */
    /* 3544 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD E,A */
    /* 3545 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 3546 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 3548 */     gb_add16(ctx, ctx->de);
    /* POP DE */
    /* 3549 */     ctx->de = gb_pop16(ctx);
    /* LD A,(DE) */
    /* 354a */     ctx->a = gb_read8(ctx, ctx->de);
    /* CP $e1 */
    /* 354b */     gb_cp8(ctx, 0xe1);
    /* JR Z,8 */
    /* 354d */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x354f;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_354f:
    /* CP $e2 */
    /* 354f */     gb_cp8(ctx, 0xe2);
    /* JR Z,4 */
    /* 3551 */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3553;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3553:
    /* CP $e3 */
    /* 3553 */     gb_cp8(ctx, 0xe3);
    /* JR NZ,28 */
    /* 3555 */     if (!ctx->f_z) {
        ctx->pc = 0x3573;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3557;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3557:
    /* PUSH AF */
    /* 3557 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* PUSH HL */
    /* 3558 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3559 */     gb_push16(ctx, ctx->de);
    /* LD A,L */
    /* 355a */     ctx->a = ctx->l;
    /* SUB $11 */
    /* 355b */     gb_sub8(ctx, 0x11);
    /* PUSH AF */
    /* 355d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($c19c) */
    /* 355e */     ctx->a = gb_read8(ctx, 0xc19c);
    /* LD E,A */
    /* 3561 */     ctx->e = ctx->a;
    /* INC A */
    /* 3562 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 3563 */     gb_and8(ctx, 0x03);
    /* LD ($c19c),A */
    /* 3565 */     gb_write8(ctx, 0xc19c, ctx->a);
    /* LD D,$00 */
    /* 3568 */     ctx->d = 0x00;
    /* LD HL,$d416 */
    /* 356a */     ctx->hl = 0xd416;
    /* ADD HL,DE */
    /* 356d */     gb_add16(ctx, ctx->de);
    /* POP AF */
    /* 356e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 356f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP DE */
    /* 3570 */     ctx->de = gb_pop16(ctx);
    /* POP HL */
    /* 3571 */     ctx->hl = gb_pop16(ctx);
    /* POP AF */
    /* 3572 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x3573;
    gb_tick(ctx, 208);
    if (ctx->stopped) return;
loc_3573:
    /* LD (HL),A */
    /* 3573 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $34f7 */
    /* 3574 */     gb_push16(ctx, 0x3577);
    ctx->pc = 0x34f7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3577:
    /* INC DE */
    /* 3577 */     ctx->de++;
    /* INC BC */
    /* 3578 */     ctx->bc++;
    /* POP HL */
    /* 3579 */     ctx->hl = gb_pop16(ctx);
    /* LD A,(BC) */
    /* 357a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND A */
    /* 357b */     gb_and8(ctx, ctx->a);
    /* CP $ff */
    /* 357c */     gb_cp8(ctx, 0xff);
    /* JR NZ,-62 */
    /* 357e */     if (!ctx->f_z) {
        ctx->pc = 0x3542;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        func_3542(ctx);
        return;
    } /* NZ */
    ctx->pc = 0x3580;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_3580:
    /* POP BC */
    /* 3580 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 3581 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_366e:
    /* LD E,$05 */
    /* 366e */     ctx->e = 0x05;
    /* CALL $3736 */
    /* 3670 */     gb_push16(ctx, 0x3673);
    ctx->pc = 0x3736;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3673:
    /* LD A,($c18a) */
    /* 3673 */     ctx->a = gb_read8(ctx, 0xc18a);
    /* OR $02 */
    /* 3676 */     gb_or8(ctx, 0x02);
    /* LD ($c18a),A */
    /* 3678 */     gb_write8(ctx, 0xc18a, ctx->a);
    /* LD ($c18b),A */
    /* 367b */     gb_write8(ctx, 0xc18b, ctx->a);
    /* JP $36e1 */
    /* 367e */     gb_tick(ctx, 16);
    ctx->pc = 0x36e1; return;
loc_36e1:
    /* LD A,$08 */
    /* 36e1 */     ctx->a = 0x08;
    /* CALL $36bb */
    /* 36e3 */     gb_push16(ctx, 0x36e6);
    ctx->pc = 0x36bb;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_36e6:
    /* PUSH BC */
    /* 36e6 */     gb_push16(ctx, ctx->bc);
    /* CALL $35e5 */
    /* 36e7 */     gb_push16(ctx, 0x36ea);
    ctx->pc = 0x35e5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_36ea:
    /* LD BC,$37d8 */
    /* 36ea */     ctx->bc = 0x37d8;
    /* LD DE,$36df */
    /* 36ed */     ctx->de = 0x36df;
    /* JP $3542 */
    /* 36f0 */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
loc_3780:
    /* NOP */
    /* 3780 */     /* NOP */
    /* LD BC,$0302 */
    /* 3781 */     ctx->bc = 0x0302;
    /* STOP */
    /* 3784 */     gb_stop(ctx);
    /* LD (DE),A */
    /* 3786 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 3787 */     ctx->de++;
    /* JR NZ,33 */
    /* 3788 */     if (!ctx->f_z) {
        ctx->pc = 0x37ab;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x378a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_378a:
    /* LD (HL+),A */
    /* 378a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 378a */     ctx->hl++;
    /* INC HL */
    /* 378b */     ctx->hl++;
    /* RST $38 */
    /* 378c */     gb_push16(ctx, 0x378d);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_378d:
    /* OR E */
    /* 378d */     gb_or8(ctx, ctx->e);
    /* OR H */
    /* 378e */     gb_or8(ctx, ctx->h);
    /* OR H */
    /* 378f */     gb_or8(ctx, ctx->h);
    /* OR L */
    /* 3790 */     gb_or8(ctx, ctx->l);
    /* OR (HL) */
    /* 3791 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* OR A */
    /* 3792 */     gb_or8(ctx, ctx->a);
    /* CP B */
    /* 3793 */     gb_cp8(ctx, ctx->b);
    /* CP C */
    /* 3794 */     gb_cp8(ctx, ctx->c);
    /* CP D */
    /* 3795 */     gb_cp8(ctx, ctx->d);
    /* CP E */
    /* 3796 */     gb_cp8(ctx, ctx->e);
    /* CP H */
    /* 3797 */     gb_cp8(ctx, ctx->h);
    /* CP L */
    /* 3798 */     gb_cp8(ctx, ctx->l);
    ctx->pc = 0x3799;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_3799:
    /* LD A,$08 */
    /* 3799 */     ctx->a = 0x08;
    /* CALL $36bb */
    /* 379b */     gb_push16(ctx, 0x379e);
    ctx->pc = 0x36bb;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_379e:
    /* PUSH BC */
    /* 379e */     gb_push16(ctx, ctx->bc);
    /* CALL $35e5 */
    /* 379f */     gb_push16(ctx, 0x37a2);
    ctx->pc = 0x35e5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_37a2:
    /* LD BC,$3780 */
    /* 37a2 */     ctx->bc = 0x3780;
    /* LD DE,$378d */
    /* 37a5 */     ctx->de = 0x378d;
    /* JP $3542 */
    /* 37a8 */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
loc_37ab:
    /* POP BC */
    /* 37ab */     ctx->bc = gb_pop16(ctx);
    /* JP NZ,$f7f0 */
    /* 37ac */     if (!ctx->f_z) {
        ctx->pc = 0xf7f0;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x37af;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_37af:
    /* CP $1a */
    /* 37af */     gb_cp8(ctx, 0x1a);
    /* JR NC,19 */
    /* 37b1 */     if (!ctx->f_c) {
        ctx->pc = 0x37c6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x37b3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_37b3:
    /* CP $06 */
    /* 37b3 */     gb_cp8(ctx, 0x06);
    /* JR C,15 */
    /* 37b5 */     if (ctx->f_c) {
        ctx->pc = 0x37c6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x37b7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_37b7:
    /* LDH A,($FF00+$f6) */
    /* 37b7 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $d3 */
    /* 37b9 */     gb_cp8(ctx, 0xd3);
    /* JR NZ,9 */
    /* 37bb */     if (!ctx->f_z) {
        ctx->pc = 0x37c6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x37bd;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_37bd:
    /* LD A,($db46) */
    /* 37bd */     ctx->a = gb_read8(ctx, 0xdb46);
    /* AND A */
    /* 37c0 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 37c1 */     if (ctx->f_z) {
        ctx->pc = 0x37c6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x37c3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_37c3:
    /* JP $366e */
    /* 37c3 */     gb_tick(ctx, 16);
    ctx->pc = 0x366e; return;
loc_37c6:
    /* LD A,$01 */
    /* 37c6 */     ctx->a = 0x01;
    /* CALL $36bb */
    /* 37c8 */     gb_push16(ctx, 0x37cb);
    ctx->pc = 0x36bb;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_37cb:
    /* PUSH BC */
    /* 37cb */     gb_push16(ctx, ctx->bc);
    /* CALL $35e5 */
    /* 37cc */     gb_push16(ctx, 0x37cf);
    ctx->pc = 0x35e5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_37cf:
    /* LD BC,$37d8 */
    /* 37cf */     ctx->bc = 0x37d8;
    /* LD DE,$37ab */
    /* 37d2 */     ctx->de = 0x37ab;
    /* JP $3542 */
    /* 37d5 */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
}

/* Function at 3782 */
void func_3782(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3542: goto loc_3542;
        case 0x354f: goto loc_354f;
        case 0x3553: goto loc_3553;
        case 0x3557: goto loc_3557;
        case 0x3573: goto loc_3573;
        case 0x3577: goto loc_3577;
        case 0x3580: goto loc_3580;
        case 0x366e: goto loc_366e;
        case 0x3673: goto loc_3673;
        case 0x36e1: goto loc_36e1;
        case 0x36e6: goto loc_36e6;
        case 0x36ea: goto loc_36ea;
        case 0x3782: goto loc_3782;
        case 0x378a: goto loc_378a;
        case 0x378d: goto loc_378d;
        case 0x3799: goto loc_3799;
        case 0x379e: goto loc_379e;
        case 0x37a2: goto loc_37a2;
        case 0x37ab: goto loc_37ab;
        case 0x37af: goto loc_37af;
        case 0x37b3: goto loc_37b3;
        case 0x37b7: goto loc_37b7;
        case 0x37bd: goto loc_37bd;
        case 0x37c3: goto loc_37c3;
        case 0x37c6: goto loc_37c6;
        case 0x37cb: goto loc_37cb;
        case 0x37cf: goto loc_37cf;
        default: break;
    }

loc_3542:
    /* PUSH HL */
    /* 3542 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3543 */     gb_push16(ctx, ctx->de);
    /* LD A,(BC) */
    /* 3544 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD E,A */
    /* 3545 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 3546 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 3548 */     gb_add16(ctx, ctx->de);
    /* POP DE */
    /* 3549 */     ctx->de = gb_pop16(ctx);
    /* LD A,(DE) */
    /* 354a */     ctx->a = gb_read8(ctx, ctx->de);
    /* CP $e1 */
    /* 354b */     gb_cp8(ctx, 0xe1);
    /* JR Z,8 */
    /* 354d */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x354f;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_354f:
    /* CP $e2 */
    /* 354f */     gb_cp8(ctx, 0xe2);
    /* JR Z,4 */
    /* 3551 */     if (ctx->f_z) {
        ctx->pc = 0x3557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3553;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3553:
    /* CP $e3 */
    /* 3553 */     gb_cp8(ctx, 0xe3);
    /* JR NZ,28 */
    /* 3555 */     if (!ctx->f_z) {
        ctx->pc = 0x3573;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3557;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3557:
    /* PUSH AF */
    /* 3557 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* PUSH HL */
    /* 3558 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 3559 */     gb_push16(ctx, ctx->de);
    /* LD A,L */
    /* 355a */     ctx->a = ctx->l;
    /* SUB $11 */
    /* 355b */     gb_sub8(ctx, 0x11);
    /* PUSH AF */
    /* 355d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($c19c) */
    /* 355e */     ctx->a = gb_read8(ctx, 0xc19c);
    /* LD E,A */
    /* 3561 */     ctx->e = ctx->a;
    /* INC A */
    /* 3562 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 3563 */     gb_and8(ctx, 0x03);
    /* LD ($c19c),A */
    /* 3565 */     gb_write8(ctx, 0xc19c, ctx->a);
    /* LD D,$00 */
    /* 3568 */     ctx->d = 0x00;
    /* LD HL,$d416 */
    /* 356a */     ctx->hl = 0xd416;
    /* ADD HL,DE */
    /* 356d */     gb_add16(ctx, ctx->de);
    /* POP AF */
    /* 356e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 356f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP DE */
    /* 3570 */     ctx->de = gb_pop16(ctx);
    /* POP HL */
    /* 3571 */     ctx->hl = gb_pop16(ctx);
    /* POP AF */
    /* 3572 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x3573;
    gb_tick(ctx, 208);
    if (ctx->stopped) return;
loc_3573:
    /* LD (HL),A */
    /* 3573 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $34f7 */
    /* 3574 */     gb_push16(ctx, 0x3577);
    ctx->pc = 0x34f7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3577:
    /* INC DE */
    /* 3577 */     ctx->de++;
    /* INC BC */
    /* 3578 */     ctx->bc++;
    /* POP HL */
    /* 3579 */     ctx->hl = gb_pop16(ctx);
    /* LD A,(BC) */
    /* 357a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND A */
    /* 357b */     gb_and8(ctx, ctx->a);
    /* CP $ff */
    /* 357c */     gb_cp8(ctx, 0xff);
    /* JR NZ,-62 */
    /* 357e */     if (!ctx->f_z) {
        ctx->pc = 0x3542;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        func_3542(ctx);
        return;
    } /* NZ */
    ctx->pc = 0x3580;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_3580:
    /* POP BC */
    /* 3580 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 3581 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_366e:
    /* LD E,$05 */
    /* 366e */     ctx->e = 0x05;
    /* CALL $3736 */
    /* 3670 */     gb_push16(ctx, 0x3673);
    ctx->pc = 0x3736;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3673:
    /* LD A,($c18a) */
    /* 3673 */     ctx->a = gb_read8(ctx, 0xc18a);
    /* OR $02 */
    /* 3676 */     gb_or8(ctx, 0x02);
    /* LD ($c18a),A */
    /* 3678 */     gb_write8(ctx, 0xc18a, ctx->a);
    /* LD ($c18b),A */
    /* 367b */     gb_write8(ctx, 0xc18b, ctx->a);
    /* JP $36e1 */
    /* 367e */     gb_tick(ctx, 16);
    ctx->pc = 0x36e1; return;
loc_36e1:
    /* LD A,$08 */
    /* 36e1 */     ctx->a = 0x08;
    /* CALL $36bb */
    /* 36e3 */     gb_push16(ctx, 0x36e6);
    ctx->pc = 0x36bb;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_36e6:
    /* PUSH BC */
    /* 36e6 */     gb_push16(ctx, ctx->bc);
    /* CALL $35e5 */
    /* 36e7 */     gb_push16(ctx, 0x36ea);
    ctx->pc = 0x35e5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_36ea:
    /* LD BC,$37d8 */
    /* 36ea */     ctx->bc = 0x37d8;
    /* LD DE,$36df */
    /* 36ed */     ctx->de = 0x36df;
    /* JP $3542 */
    /* 36f0 */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
loc_3782:
    /* LD (BC),A */
    /* 3782 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 3783 */     ctx->bc++;
    /* STOP */
    /* 3784 */     gb_stop(ctx);
    /* LD (DE),A */
    /* 3786 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 3787 */     ctx->de++;
    /* JR NZ,33 */
    /* 3788 */     if (!ctx->f_z) {
        ctx->pc = 0x37ab;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x378a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_378a:
    /* LD (HL+),A */
    /* 378a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 378a */     ctx->hl++;
    /* INC HL */
    /* 378b */     ctx->hl++;
    /* RST $38 */
    /* 378c */     gb_push16(ctx, 0x378d);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_378d:
    /* OR E */
    /* 378d */     gb_or8(ctx, ctx->e);
    /* OR H */
    /* 378e */     gb_or8(ctx, ctx->h);
    /* OR H */
    /* 378f */     gb_or8(ctx, ctx->h);
    /* OR L */
    /* 3790 */     gb_or8(ctx, ctx->l);
    /* OR (HL) */
    /* 3791 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* OR A */
    /* 3792 */     gb_or8(ctx, ctx->a);
    /* CP B */
    /* 3793 */     gb_cp8(ctx, ctx->b);
    /* CP C */
    /* 3794 */     gb_cp8(ctx, ctx->c);
    /* CP D */
    /* 3795 */     gb_cp8(ctx, ctx->d);
    /* CP E */
    /* 3796 */     gb_cp8(ctx, ctx->e);
    /* CP H */
    /* 3797 */     gb_cp8(ctx, ctx->h);
    /* CP L */
    /* 3798 */     gb_cp8(ctx, ctx->l);
    ctx->pc = 0x3799;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_3799:
    /* LD A,$08 */
    /* 3799 */     ctx->a = 0x08;
    /* CALL $36bb */
    /* 379b */     gb_push16(ctx, 0x379e);
    ctx->pc = 0x36bb;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_379e:
    /* PUSH BC */
    /* 379e */     gb_push16(ctx, ctx->bc);
    /* CALL $35e5 */
    /* 379f */     gb_push16(ctx, 0x37a2);
    ctx->pc = 0x35e5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_37a2:
    /* LD BC,$3780 */
    /* 37a2 */     ctx->bc = 0x3780;
    /* LD DE,$378d */
    /* 37a5 */     ctx->de = 0x378d;
    /* JP $3542 */
    /* 37a8 */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
loc_37ab:
    /* POP BC */
    /* 37ab */     ctx->bc = gb_pop16(ctx);
    /* JP NZ,$f7f0 */
    /* 37ac */     if (!ctx->f_z) {
        ctx->pc = 0xf7f0;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x37af;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_37af:
    /* CP $1a */
    /* 37af */     gb_cp8(ctx, 0x1a);
    /* JR NC,19 */
    /* 37b1 */     if (!ctx->f_c) {
        ctx->pc = 0x37c6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x37b3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_37b3:
    /* CP $06 */
    /* 37b3 */     gb_cp8(ctx, 0x06);
    /* JR C,15 */
    /* 37b5 */     if (ctx->f_c) {
        ctx->pc = 0x37c6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x37b7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_37b7:
    /* LDH A,($FF00+$f6) */
    /* 37b7 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $d3 */
    /* 37b9 */     gb_cp8(ctx, 0xd3);
    /* JR NZ,9 */
    /* 37bb */     if (!ctx->f_z) {
        ctx->pc = 0x37c6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x37bd;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_37bd:
    /* LD A,($db46) */
    /* 37bd */     ctx->a = gb_read8(ctx, 0xdb46);
    /* AND A */
    /* 37c0 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 37c1 */     if (ctx->f_z) {
        ctx->pc = 0x37c6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x37c3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_37c3:
    /* JP $366e */
    /* 37c3 */     gb_tick(ctx, 16);
    ctx->pc = 0x366e; return;
loc_37c6:
    /* LD A,$01 */
    /* 37c6 */     ctx->a = 0x01;
    /* CALL $36bb */
    /* 37c8 */     gb_push16(ctx, 0x37cb);
    ctx->pc = 0x36bb;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_37cb:
    /* PUSH BC */
    /* 37cb */     gb_push16(ctx, ctx->bc);
    /* CALL $35e5 */
    /* 37cc */     gb_push16(ctx, 0x37cf);
    ctx->pc = 0x35e5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_37cf:
    /* LD BC,$37d8 */
    /* 37cf */     ctx->bc = 0x37d8;
    /* LD DE,$37ab */
    /* 37d2 */     ctx->de = 0x37ab;
    /* JP $3542 */
    /* 37d5 */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
}

/* Function at 37:4026 */
void func_37_4026(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4026: goto loc_4026;
        case 0x4036: goto loc_4036;
        default: break;
    }

loc_4026:
    /* ADD A,L */
    /* 37:4026 */     gb_add8(ctx, ctx->l);
    /* LD B,C */
    /* 37:4027 */     ctx->b = ctx->c;
    /* ADD HL,HL */
    /* 37:4028 */     gb_add16(ctx, ctx->hl);
    /* LD B,D */
    /* 37:4029 */     ctx->b = ctx->d;
    /* LDH A,(C) */
    /* 37:402a */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LD A,(BC) */
    /* 37:402b */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CP $42 */
    /* 37:402c */     gb_cp8(ctx, 0x42);
    /* INC (HL) */
    /* 37:402e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD B,(HL) */
    /* 37:402f */     ctx->b = gb_read8(ctx, ctx->hl);
    /* ADC A,D */
    /* 37:4030 */     gb_adc8(ctx, ctx->d);
    /* LD D,E */
    /* 37:4031 */     ctx->d = ctx->e;
    /* LD A,($db96) */
    /* 37:4032 */     ctx->a = gb_read8(ctx, 0xdb96);
    /* RST $00 */
    /* 37:4035 */     gb_push16(ctx, 0x4036);
    ctx->pc = 0x00;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4036:
    goto loc_4036; /* fallthrough */
}

/* Function at 37:4108 */
void func_37_4108(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4108: goto loc_4108;
        case 0x410b: goto loc_410b;
        case 0x4111: goto loc_4111;
        case 0x411b: goto loc_411b;
        case 0x4139: goto loc_4139;
        case 0x4152: goto loc_4152;
        case 0x415a: goto loc_415a;
        case 0x4165: goto loc_4165;
        case 0x4174: goto loc_4174;
        case 0x53f5: goto loc_53f5;
        default: break;
    }

loc_4108:
    /* CALL $1a1d */
    /* 37:4108 */     gb_push16(ctx, 0x410b);
    ctx->pc = 0x1a1d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_410b:
    /* LD A,($c16b) */
    /* 37:410b */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 37:410e */     gb_cp8(ctx, 0x04);
    /* RET NZ */
    /* 37:4110 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4111;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4111:
    /* LD A,$90 */
    /* 37:4111 */     ctx->a = 0x90;
    /* LD ($db9a),A */
    /* 37:4113 */     gb_write8(ctx, 0xdb9a, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 37:4116 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 37:4118 */     gb_and8(ctx, ctx->a);
    /* JR Z,89 */
    /* 37:4119 */     if (ctx->f_z) {
        ctx->pc = 0x4174;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x411b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_411b:
    /* LD HL,$5704 */
    /* 37:411b */     ctx->hl = 0x5704;
    /* LD A,($db95) */
    /* 37:411e */     ctx->a = gb_read8(ctx, 0xdb95);
    /* SUB $0e */
    /* 37:4121 */     gb_sub8(ctx, 0x0e);
    /* SLA r */
    /* 37:4123 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 37:4125 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 37:4126 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 37:4128 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 37:4129 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 37:4129 */     ctx->hl++;
    /* LD H,(HL) */
    /* 37:412a */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 37:412b */     ctx->l = ctx->a;
    /* LD DE,$dc10 */
    /* 37:412c */     ctx->de = 0xdc10;
    /* LD BC,$0080 */
    /* 37:412f */     ctx->bc = 0x0080;
    /* LD A,$02 */
    /* 37:4132 */     ctx->a = 0x02;
    /* LDH ($FF00+$70),A */
    /* 37:4134 */     gb_write8(ctx, 0xff70, ctx->a);
    /* CALL $290b */
    /* 37:4136 */     gb_push16(ctx, 0x4139);
    ctx->pc = 0x290b;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
    return;
loc_4139:
    /* XOR A */
    /* 37:4139 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 37:413a */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD A,($dc0f) */
    /* 37:413c */     ctx->a = gb_read8(ctx, 0xdc0f);
    /* SLA r */
    /* 37:413f */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 37:4141 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 37:4143 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 37:4144 */     ctx->d = 0x00;
    /* LD HL,$40e0 */
    /* 37:4146 */     ctx->hl = 0x40e0;
    /* ADD HL,DE */
    /* 37:4149 */     gb_add16(ctx, ctx->de);
    /* PUSH HL */
    /* 37:414a */     gb_push16(ctx, ctx->hl);
    /* LD DE,$dc54 */
    /* 37:414b */     ctx->de = 0xdc54;
    /* LD A,$02 */
    /* 37:414e */     ctx->a = 0x02;
    /* LDH ($FF00+$70),A */
    /* 37:4150 */     gb_write8(ctx, 0xff70, ctx->a);
    ctx->pc = 0x4152;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
loc_4152:
    /* LD A,(HL+) */
    /* 37:4152 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 37:4152 */     ctx->hl++;
    /* LD (DE),A */
    /* 37:4153 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 37:4154 */     ctx->de++;
    /* LD A,E */
    /* 37:4155 */     ctx->a = ctx->e;
    /* AND $07 */
    /* 37:4156 */     gb_and8(ctx, 0x07);
    /* JR NZ,-8 */
    /* 37:4158 */     if (!ctx->f_z) {
        ctx->pc = 0x4152;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x415a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_415a:
    /* XOR A */
    /* 37:415a */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 37:415b */     gb_write8(ctx, 0xff70, ctx->a);
    /* POP HL */
    /* 37:415d */     ctx->hl = gb_pop16(ctx);
    /* LD A,($db95) */
    /* 37:415e */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $10 */
    /* 37:4161 */     gb_cp8(ctx, 0x10);
    /* JR NZ,15 */
    /* 37:4163 */     if (!ctx->f_z) {
        ctx->pc = 0x4174;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4165;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_4165:
    /* LD DE,$dc34 */
    /* 37:4165 */     ctx->de = 0xdc34;
    /* LD A,$02 */
    /* 37:4168 */     ctx->a = 0x02;
    /* LDH ($FF00+$70),A */
    /* 37:416a */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD A,(HL+) */
    /* 37:416c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 37:416c */     ctx->hl++;
    /* LD (DE),A */
    /* 37:416d */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 37:416e */     ctx->de++;
    /* LD A,(HL) */
    /* 37:416f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 37:4170 */     gb_write8(ctx, ctx->de, ctx->a);
    /* XOR A */
    /* 37:4171 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 37:4172 */     gb_write8(ctx, 0xff70, ctx->a);
    ctx->pc = 0x4174;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_4174:
    /* XOR A */
    /* 37:4174 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$96),A */
    /* 37:4175 */     gb_write8(ctx, 0xff96, ctx->a);
    /* LDH ($FF00+$97),A */
    /* 37:4177 */     gb_write8(ctx, 0xff97, ctx->a);
    /* LD ($c124),A */
    /* 37:4179 */     gb_write8(ctx, 0xc124, ctx->a);
    /* JP $53f5 */
    /* 37:417c */     gb_tick(ctx, 16);
    ctx->pc = 0x53f5; return;
loc_53f5:
    /* LD HL,$db96 */
    /* 37:53f5 */     ctx->hl = 0xdb96;
    /* INC (HL) */
    /* 37:53f8 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 37:53f9 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 37:4183 */
void func_37_4183(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4183: goto loc_4183;
        case 0x4188: goto loc_4188;
        case 0x53f5: goto loc_53f5;
        default: break;
    }

loc_4183:
    /* PUSH AF */
    /* 37:4183 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD D,E */
    /* 37:4184 */     ctx->d = ctx->e;
    /* CALL $29bd */
    /* 37:4185 */     gb_push16(ctx, 0x4188);
    ctx->pc = 0x29bd;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4188:
    /* JP $53f5 */
    /* 37:4188 */     gb_tick(ctx, 16);
    ctx->pc = 0x53f5; return;
loc_53f5:
    /* LD HL,$db96 */
    /* 37:53f5 */     ctx->hl = 0xdb96;
    /* INC (HL) */
    /* 37:53f8 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 37:53f9 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 37:418b */
void func_37_418b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x418b: goto loc_418b;
        case 0x4190: goto loc_4190;
        case 0x4191: goto loc_4191;
        case 0x4199: goto loc_4199;
        case 0x41a5: goto loc_41a5;
        default: break;
    }

loc_418b:
    /* LD H,$37 */
    /* 37:418b */     ctx->h = 0x37;
    /* LD DE,$0008 */
    /* 37:418d */     ctx->de = 0x0008;
    ctx->pc = 0x4190;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4190:
    /* PUSH AF */
    /* 37:4190 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    ctx->pc = 0x4191;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4191:
    /* POP AF */
    /* 37:4191 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* PUSH AF */
    /* 37:4192 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* PUSH BC */
    /* 37:4193 */     gb_push16(ctx, ctx->bc);
    /* PUSH DE */
    /* 37:4194 */     gb_push16(ctx, ctx->de);
    /* PUSH HL */
    /* 37:4195 */     gb_push16(ctx, ctx->hl);
    /* CALL $0a03 */
    /* 37:4196 */     gb_push16(ctx, 0x4199);
    ctx->pc = 0xa03;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_4199:
    /* POP HL */
    /* 37:4199 */     ctx->hl = gb_pop16(ctx);
    /* POP DE */
    /* 37:419a */     ctx->de = gb_pop16(ctx);
    /* POP BC */
    /* 37:419b */     ctx->bc = gb_pop16(ctx);
    /* POP AF */
    /* 37:419c */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* PUSH AF */
    /* 37:419d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* INC B */
    /* 37:419e */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC C */
    /* 37:419f */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC DE */
    /* 37:41a0 */     ctx->de--;
    /* LD A,E */
    /* 37:41a1 */     ctx->a = ctx->e;
    /* AND A */
    /* 37:41a2 */     gb_and8(ctx, ctx->a);
    /* JR NZ,-20 */
    /* 37:41a3 */     if (!ctx->f_z) {
        ctx->pc = 0x4191;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41a5;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_41a5:
    /* POP AF */
    /* 37:41a5 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RET */
    /* 37:41a6 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 37:4226 */
void func_37_4226(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4226: goto loc_4226;
        case 0x422c: goto loc_422c;
        case 0x4242: goto loc_4242;
        case 0x4245: goto loc_4245;
        case 0x424c: goto loc_424c;
        case 0x424f: goto loc_424f;
        case 0x425a: goto loc_425a;
        case 0x425d: goto loc_425d;
        case 0x4264: goto loc_4264;
        case 0x4267: goto loc_4267;
        case 0x426f: goto loc_426f;
        case 0x4274: goto loc_4274;
        case 0x427a: goto loc_427a;
        case 0x427e: goto loc_427e;
        case 0x4288: goto loc_4288;
        case 0x4298: goto loc_4298;
        case 0x42a9: goto loc_42a9;
        case 0x42ab: goto loc_42ab;
        case 0x42b7: goto loc_42b7;
        case 0x42bd: goto loc_42bd;
        case 0x42c1: goto loc_42c1;
        case 0x42c7: goto loc_42c7;
        case 0x42cb: goto loc_42cb;
        case 0x42d1: goto loc_42d1;
        case 0x42d5: goto loc_42d5;
        case 0x42db: goto loc_42db;
        case 0x42df: goto loc_42df;
        case 0x42e5: goto loc_42e5;
        case 0x42e9: goto loc_42e9;
        case 0x42ed: goto loc_42ed;
        case 0x42f2: goto loc_42f2;
        case 0x42f4: goto loc_42f4;
        case 0x53f5: goto loc_53f5;
        default: break;
    }

loc_4226:
    /* LD ($0000),SP */
    /* 37:4226 */     gb_write16(ctx, 0x0000, ctx->sp);
    /* CALL $28c6 */
    /* 37:4229 */     gb_push16(ctx, 0x422c);
    ctx->pc = 0x28c6;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_422c:
    /* LD C,$00 */
    /* 37:422c */     ctx->c = 0x00;
    /* LD A,($db95) */
    /* 37:422e */     ctx->a = gb_read8(ctx, 0xdb95);
    /* SUB $0e */
    /* 37:4231 */     gb_sub8(ctx, 0x0e);
    /* SLA r */
    /* 37:4233 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 37:4235 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 37:4236 */     ctx->d = 0x00;
    /* PUSH DE */
    /* 37:4238 */     gb_push16(ctx, ctx->de);
    /* PUSH DE */
    /* 37:4239 */     gb_push16(ctx, ctx->de);
    /* LD HL,$41a7 */
    /* 37:423a */     ctx->hl = 0x41a7;
    /* LDH A,($FF00+$fe) */
    /* 37:423d */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 37:423f */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 37:4240 */     if (ctx->f_z) {
        ctx->pc = 0x4245;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4242;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
loc_4242:
    /* LD HL,$41db */
    /* 37:4242 */     ctx->hl = 0x41db;
    ctx->pc = 0x4245;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4245:
    /* ADD HL,DE */
    /* 37:4245 */     gb_add16(ctx, ctx->de);
    /* LD B,(HL) */
    /* 37:4246 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* INC HL */
    /* 37:4247 */     ctx->hl++;
    /* LD A,(HL) */
    /* 37:4248 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 37:4249 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 37:424a */     if (ctx->f_z) {
        ctx->pc = 0x424f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x424c;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_424c:
    /* CALL $418b */
    /* 37:424c */     gb_push16(ctx, 0x424f);
    ctx->pc = 0x418b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_424f:
    /* POP DE */
    /* 37:424f */     ctx->de = gb_pop16(ctx);
    /* LD C,$10 */
    /* 37:4250 */     ctx->c = 0x10;
    /* LD HL,$41c1 */
    /* 37:4252 */     ctx->hl = 0x41c1;
    /* LDH A,($FF00+$fe) */
    /* 37:4255 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 37:4257 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 37:4258 */     if (ctx->f_z) {
        ctx->pc = 0x425d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x425a;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_425a:
    /* LD HL,$41f5 */
    /* 37:425a */     ctx->hl = 0x41f5;
    ctx->pc = 0x425d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_425d:
    /* ADD HL,DE */
    /* 37:425d */     gb_add16(ctx, ctx->de);
    /* LD B,(HL) */
    /* 37:425e */     ctx->b = gb_read8(ctx, ctx->hl);
    /* INC HL */
    /* 37:425f */     ctx->hl++;
    /* LD A,(HL) */
    /* 37:4260 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 37:4261 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 37:4262 */     if (ctx->f_z) {
        ctx->pc = 0x4267;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4264;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4264:
    /* CALL $418b */
    /* 37:4264 */     gb_push16(ctx, 0x4267);
    ctx->pc = 0x418b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4267:
    /* POP DE */
    /* 37:4267 */     ctx->de = gb_pop16(ctx);
    /* LD A,($db95) */
    /* 37:4268 */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $19 */
    /* 37:426b */     gb_cp8(ctx, 0x19);
    /* JR NZ,25 */
    /* 37:426d */     if (!ctx->f_z) {
        ctx->pc = 0x4288;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x426f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_426f:
    /* LDH A,($FF00+$fe) */
    /* 37:426f */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 37:4271 */     gb_and8(ctx, ctx->a);
    /* JR NZ,6 */
    /* 37:4272 */     if (!ctx->f_z) {
        ctx->pc = 0x427a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4274;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4274:
    /* LD A,$3a */
    /* 37:4274 */     ctx->a = 0x3a;
    /* LD B,$68 */
    /* 37:4276 */     ctx->b = 0x68;
    /* JR 4 */
    /* 37:4278 */     gb_tick(ctx, 12);
    ctx->pc = 0x427e; return;
loc_427a:
    /* LD A,$3b */
    /* 37:427a */     ctx->a = 0x3b;
    /* LD B,$48 */
    /* 37:427c */     ctx->b = 0x48;
    ctx->pc = 0x427e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_427e:
    /* LD C,$08 */
    /* 37:427e */     ctx->c = 0x08;
    /* LD H,$37 */
    /* 37:4280 */     ctx->h = 0x37;
    /* LD DE,$0004 */
    /* 37:4282 */     ctx->de = 0x0004;
    /* CALL $4190 */
    /* 37:4285 */     gb_push16(ctx, 0x4288);
    ctx->pc = 0x4190;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_4288:
    /* LD A,($db95) */
    /* 37:4288 */     ctx->a = gb_read8(ctx, 0xdb95);
    /* SUB $0e */
    /* 37:428b */     gb_sub8(ctx, 0x0e);
    /* LD E,A */
    /* 37:428d */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 37:428e */     ctx->d = 0x00;
    /* LD HL,$420f */
    /* 37:4290 */     ctx->hl = 0x420f;
    /* ADD HL,DE */
    /* 37:4293 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 37:4294 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 37:4295 */     gb_and8(ctx, ctx->a);
    /* JR Z,19 */
    /* 37:4296 */     if (ctx->f_z) {
        ctx->pc = 0x42ab;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4298;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_4298:
    /* LD HL,$421c */
    /* 37:4298 */     ctx->hl = 0x421c;
    /* ADD HL,DE */
    /* 37:429b */     gb_add16(ctx, ctx->de);
    /* LD C,(HL) */
    /* 37:429c */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD H,$37 */
    /* 37:429d */     ctx->h = 0x37;
    /* LD A,$38 */
    /* 37:429f */     ctx->a = 0x38;
    /* LD B,$40 */
    /* 37:42a1 */     ctx->b = 0x40;
    /* LD DE,$0002 */
    /* 37:42a3 */     ctx->de = 0x0002;
    /* CALL $4190 */
    /* 37:42a6 */     gb_push16(ctx, 0x42a9);
    ctx->pc = 0x4190;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    return;
loc_42a9:
    /* JR 73 */
    /* 37:42a9 */     gb_tick(ctx, 12);
    ctx->pc = 0x42f4; return;
loc_42ab:
    /* LD C,$08 */
    /* 37:42ab */     ctx->c = 0x08;
    /* LD DE,$0008 */
    /* 37:42ad */     ctx->de = 0x0008;
    /* LD A,($db95) */
    /* 37:42b0 */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $17 */
    /* 37:42b3 */     gb_cp8(ctx, 0x17);
    /* JR NZ,6 */
    /* 37:42b5 */     if (!ctx->f_z) {
        ctx->pc = 0x42bd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x42b7;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_42b7:
    /* LD A,$2b */
    /* 37:42b7 */     ctx->a = 0x2b;
    /* LD B,$48 */
    /* 37:42b9 */     ctx->b = 0x48;
    /* JR 48 */
    /* 37:42bb */     gb_tick(ctx, 12);
    ctx->pc = 0x42ed; return;
loc_42bd:
    /* CP $16 */
    /* 37:42bd */     gb_cp8(ctx, 0x16);
    /* JR NZ,6 */
    /* 37:42bf */     if (!ctx->f_z) {
        ctx->pc = 0x42c7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x42c1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_42c1:
    /* LD A,$2a */
    /* 37:42c1 */     ctx->a = 0x2a;
    /* LD B,$78 */
    /* 37:42c3 */     ctx->b = 0x78;
    /* JR 38 */
    /* 37:42c5 */     gb_tick(ctx, 12);
    ctx->pc = 0x42ed; return;
loc_42c7:
    /* CP $13 */
    /* 37:42c7 */     gb_cp8(ctx, 0x13);
    /* JR NZ,6 */
    /* 37:42c9 */     if (!ctx->f_z) {
        ctx->pc = 0x42d1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x42cb;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_42cb:
    /* LD A,$2a */
    /* 37:42cb */     ctx->a = 0x2a;
    /* LD B,$48 */
    /* 37:42cd */     ctx->b = 0x48;
    /* JR 28 */
    /* 37:42cf */     gb_tick(ctx, 12);
    ctx->pc = 0x42ed; return;
loc_42d1:
    /* CP $1a */
    /* 37:42d1 */     gb_cp8(ctx, 0x1a);
    /* JR NZ,6 */
    /* 37:42d3 */     if (!ctx->f_z) {
        ctx->pc = 0x42db;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x42d5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_42d5:
    /* LD A,$2b */
    /* 37:42d5 */     ctx->a = 0x2b;
    /* LD B,$78 */
    /* 37:42d7 */     ctx->b = 0x78;
    /* JR 18 */
    /* 37:42d9 */     gb_tick(ctx, 12);
    ctx->pc = 0x42ed; return;
loc_42db:
    /* CP $0f */
    /* 37:42db */     gb_cp8(ctx, 0x0f);
    /* JR NZ,6 */
    /* 37:42dd */     if (!ctx->f_z) {
        ctx->pc = 0x42e5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x42df;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_42df:
    /* LD A,$29 */
    /* 37:42df */     ctx->a = 0x29;
    /* LD B,$48 */
    /* 37:42e1 */     ctx->b = 0x48;
    /* JR 8 */
    /* 37:42e3 */     gb_tick(ctx, 12);
    ctx->pc = 0x42ed; return;
loc_42e5:
    /* CP $0e */
    /* 37:42e5 */     gb_cp8(ctx, 0x0e);
    /* JR NZ,11 */
    /* 37:42e7 */     if (!ctx->f_z) {
        ctx->pc = 0x42f4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x42e9;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_42e9:
    /* LD A,$3b */
    /* 37:42e9 */     ctx->a = 0x3b;
    /* LD B,$78 */
    /* 37:42eb */     ctx->b = 0x78;
    ctx->pc = 0x42ed;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_42ed:
    /* LD H,$37 */
    /* 37:42ed */     ctx->h = 0x37;
    /* CALL $4190 */
    /* 37:42ef */     gb_push16(ctx, 0x42f2);
    ctx->pc = 0x4190;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_42f2:
    /* JR 0 */
    /* 37:42f2 */     gb_tick(ctx, 12);
    ctx->pc = 0x42f4; return;
loc_42f4:
    /* LD A,$c7 */
    /* 37:42f4 */     ctx->a = 0xc7;
    /* LD ($d6fd),A */
    /* 37:42f6 */     gb_write8(ctx, 0xd6fd, ctx->a);
    /* LDH ($FF00+$40),A */
    /* 37:42f9 */     gb_write8(ctx, 0xff40, ctx->a);
    /* JP $53f5 */
    /* 37:42fb */     gb_tick(ctx, 16);
    ctx->pc = 0x53f5; return;
loc_53f5:
    /* LD HL,$db96 */
    /* 37:53f5 */     ctx->hl = 0xdb96;
    /* INC (HL) */
    /* 37:53f8 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 37:53f9 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 37:42fe */
void func_37_42fe(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x42fe: goto loc_42fe;
        case 0x4304: goto loc_4304;
        case 0x430b: goto loc_430b;
        case 0x430d: goto loc_430d;
        case 0x4317: goto loc_4317;
        case 0x4319: goto loc_4319;
        case 0x431b: goto loc_431b;
        case 0x4322: goto loc_4322;
        case 0x4325: goto loc_4325;
        case 0x4328: goto loc_4328;
        case 0x432e: goto loc_432e;
        case 0x53f5: goto loc_53f5;
        default: break;
    }

loc_42fe:
    /* LDH A,($FF00+$e7) */
    /* 37:42fe */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $01 */
    /* 37:4300 */     gb_and8(ctx, 0x01);
    /* JR NZ,23 */
    /* 37:4302 */     if (!ctx->f_z) {
        ctx->pc = 0x431b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4304;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4304:
    /* LDH A,($FF00+$a9) */
    /* 37:4304 */     ctx->a = gb_read8(ctx, 0xffa9);
    /* INC A */
    /* 37:4306 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP $07 */
    /* 37:4307 */     gb_cp8(ctx, 0x07);
    /* JR C,2 */
    /* 37:4309 */     if (ctx->f_c) {
        ctx->pc = 0x430d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x430b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_430b:
    /* LD A,$07 */
    /* 37:430b */     ctx->a = 0x07;
    ctx->pc = 0x430d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_430d:
    /* LDH ($FF00+$a9),A */
    /* 37:430d */     gb_write8(ctx, 0xffa9, ctx->a);
    /* LDH A,($FF00+$aa) */
    /* 37:430f */     ctx->a = gb_read8(ctx, 0xffaa);
    /* ADD A,$10 */
    /* 37:4311 */     gb_add8(ctx, 0x10);
    /* CP $70 */
    /* 37:4313 */     gb_cp8(ctx, 0x70);
    /* JR C,2 */
    /* 37:4315 */     if (ctx->f_c) {
        ctx->pc = 0x4319;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4317;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4317:
    /* LD A,$70 */
    /* 37:4317 */     ctx->a = 0x70;
    ctx->pc = 0x4319;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4319:
    /* LDH ($FF00+$aa),A */
    /* 37:4319 */     gb_write8(ctx, 0xffaa, ctx->a);
    ctx->pc = 0x431b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_431b:
    /* XOR A */
    /* 37:431b */     gb_xor8(ctx, ctx->a);
    /* LD ($c200),A */
    /* 37:431c */     gb_write8(ctx, 0xc200, ctx->a);
    /* CALL $4356 */
    /* 37:431f */     gb_push16(ctx, 0x4322);
    ctx->pc = 0x4356;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4322:
    /* CALL $4331 */
    /* 37:4322 */     gb_push16(ctx, 0x4325);
    ctx->pc = 0x4331;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4325:
    /* CALL $1a34 */
    /* 37:4325 */     gb_push16(ctx, 0x4328);
    ctx->pc = 0x1a34;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4328:
    /* LD A,($c16b) */
    /* 37:4328 */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 37:432b */     gb_cp8(ctx, 0x04);
    /* RET NZ */
    /* 37:432d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x432e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_432e:
    /* JP $53f5 */
    /* 37:432e */     gb_tick(ctx, 16);
    ctx->pc = 0x53f5; return;
loc_53f5:
    /* LD HL,$db96 */
    /* 37:53f5 */     ctx->hl = 0xdb96;
    /* INC (HL) */
    /* 37:53f8 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 37:53f9 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 37:4331 */
void func_37_4331(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4331: goto loc_4331;
        case 0x433c: goto loc_433c;
        case 0x4347: goto loc_4347;
        case 0x434c: goto loc_434c;
        case 0x4351: goto loc_4351;
        case 0x4356: goto loc_4356;
        case 0x435c: goto loc_435c;
        case 0x43a5: goto loc_43a5;
        case 0x43a8: goto loc_43a8;
        default: break;
    }

loc_4331:
    /* LD A,$1c */
    /* 37:4331 */     ctx->a = 0x1c;
    /* LD ($c200),A */
    /* 37:4333 */     gb_write8(ctx, 0xc200, ctx->a);
    /* LD A,($db95) */
    /* 37:4336 */     ctx->a = gb_read8(ctx, 0xdb95);
    /* SUB $0e */
    /* 37:4339 */     gb_sub8(ctx, 0x0e);
    /* RST $00 */
    /* 37:433b */     gb_push16(ctx, 0x433c);
    ctx->pc = 0x00;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_433c:
    /* SCF */
    /* 37:433c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* LD C,E */
    /* 37:433d */     ctx->c = ctx->e;
    /* SCF */
    /* 37:433e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* LD C,E */
    /* 37:433f */     ctx->c = ctx->e;
    /* XOR C */
    /* 37:4340 */     gb_xor8(ctx, ctx->c);
    /* LD B,(HL) */
    /* 37:4341 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 37:4342 */     /* NOP */
    /* NOP */
    /* 37:4343 */     /* NOP */
    /* JP Z,$3747 */
    /* 37:4344 */     if (ctx->f_z) {
        ctx->pc = 0x3747;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4347;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4347:
    /* LD C,E */
    /* 37:4347 */     ctx->c = ctx->e;
    /* DEC H */
    /* 37:4348 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD C,E */
    /* 37:4349 */     ctx->c = ctx->e;
    /* NOP */
    /* 37:434a */     /* NOP */
    /* NOP */
    /* 37:434b */     /* NOP */
    ctx->pc = 0x434c;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_434c:
    /* LD H,(HL) */
    /* 37:434c */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD C,A */
    /* 37:434d */     ctx->c = ctx->a;
    /* XOR L */
    /* 37:434e */     gb_xor8(ctx, ctx->l);
    /* LD C,A */
    /* 37:434f */     ctx->c = ctx->a;
    /* RST $00 */
    /* 37:4350 */     gb_push16(ctx, 0x4351);
    ctx->pc = 0x00;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4351:
    /* LD C,A */
    /* 37:4351 */     ctx->c = ctx->a;
    /* DEC H */
    /* 37:4352 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD D,E */
    /* 37:4353 */     ctx->d = ctx->e;
    /* SCF */
    /* 37:4354 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* LD C,E */
    /* 37:4355 */     ctx->c = ctx->e;
    ctx->pc = 0x4356;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4356:
    /* LD A,($db95) */
    /* 37:4356 */     ctx->a = gb_read8(ctx, 0xdb95);
    /* SUB $0e */
    /* 37:4359 */     gb_sub8(ctx, 0x0e);
    /* RST $00 */
    /* 37:435b */     gb_push16(ctx, 0x435c);
    ctx->pc = 0x00;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_435c:
    /* LD B,L */
    /* 37:435c */     ctx->b = ctx->l;
    /* LD B,H */
    /* 37:435d */     ctx->b = ctx->h;
    /* LD B,L */
    /* 37:435e */     ctx->b = ctx->l;
    /* LD B,H */
    /* 37:435f */     ctx->b = ctx->h;
    /* HALT */
    /* 37:4360 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x4361;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x4361;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD B,E */
    /* 37:4361 */     ctx->b = ctx->e;
    /* NOP */
    /* 37:4362 */     /* NOP */
    /* NOP */
    /* 37:4363 */     /* NOP */
    /* XOR E */
    /* 37:4364 */     gb_xor8(ctx, ctx->e);
    /* LD B,E */
    /* 37:4365 */     ctx->b = ctx->e;
    /* LD B,L */
    /* 37:4366 */     ctx->b = ctx->l;
    /* LD B,H */
    /* 37:4367 */     ctx->b = ctx->h;
    /* RRCA */
    /* 37:4368 */     gb_rrca(ctx);
    /* LD B,H */
    /* 37:4369 */     ctx->b = ctx->h;
    /* NOP */
    /* 37:436a */     /* NOP */
    /* NOP */
    /* 37:436b */     /* NOP */
    /* LD B,L */
    /* 37:436c */     ctx->b = ctx->l;
    /* LD B,H */
    /* 37:436d */     ctx->b = ctx->h;
    /* LD B,L */
    /* 37:436e */     ctx->b = ctx->l;
    /* LD B,H */
    /* 37:436f */     ctx->b = ctx->h;
    /* LD B,(HL) */
    /* 37:4370 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD B,H */
    /* 37:4371 */     ctx->b = ctx->h;
    /* LD (HL),C */
    /* 37:4372 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD B,H */
    /* 37:4373 */     ctx->b = ctx->h;
    /* LD B,L */
    /* 37:4374 */     ctx->b = ctx->l;
    /* LD B,H */
    /* 37:4375 */     ctx->b = ctx->h;
    /* LD A,$68 */
    /* 37:4376 */     ctx->a = 0x68;
    /* LD ($c202),A */
    /* 37:4378 */     gb_write8(ctx, 0xc202, ctx->a);
    /* LD A,$38 */
    /* 37:437b */     ctx->a = 0x38;
    /* LD ($c203),A */
    /* 37:437d */     gb_write8(ctx, 0xc203, ctx->a);
    /* LDH ($FF00+$99),A */
    /* 37:4380 */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD A,$58 */
    /* 37:4382 */     ctx->a = 0x58;
    /* LD ($c208),A */
    /* 37:4384 */     gb_write8(ctx, 0xc208, ctx->a);
    /* LD A,$40 */
    /* 37:4387 */     ctx->a = 0x40;
    /* LD ($c209),A */
    /* 37:4389 */     gb_write8(ctx, 0xc209, ctx->a);
    /* LD HL,$c22d */
    /* 37:438c */     ctx->hl = 0xc22d;
    /* LD (HL),$10 */
    /* 37:438f */     gb_write8(ctx, ctx->hl, 0x10);
    /* LD HL,$c240 */
    /* 37:4391 */     ctx->hl = 0xc240;
    /* LD BC,$92c0 */
    /* 37:4394 */     ctx->bc = 0x92c0;
    /* LD (HL),C */
    /* 37:4397 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* INC HL */
    /* 37:4398 */     ctx->hl++;
    /* LD (HL),B */
    /* 37:4399 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c238 */
    /* 37:439a */     ctx->hl = 0xc238;
    /* LD (HL),$70 */
    /* 37:439d */     gb_write8(ctx, ctx->hl, 0x70);
    /* INC HL */
    /* 37:439f */     ctx->hl++;
    /* LDH A,($FF00+$fe) */
    /* 37:43a0 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 37:43a2 */     gb_and8(ctx, ctx->a);
    /* JR NZ,3 */
    /* 37:43a3 */     if (!ctx->f_z) {
        ctx->pc = 0x43a8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43a5;
    gb_tick(ctx, 348);
    if (ctx->stopped) return;
loc_43a5:
    /* LD (HL),$75 */
    /* 37:43a5 */     gb_write8(ctx, ctx->hl, 0x75);
    /* RET */
    /* 37:43a7 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_43a8:
    /* LD (HL),$71 */
    /* 37:43a8 */     gb_write8(ctx, ctx->hl, 0x71);
    /* RET */
    /* 37:43aa */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 37:43ab */
void func_37_43ab(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x43ab: goto loc_43ab;
        case 0x43ae: goto loc_43ae;
        case 0x43f1: goto loc_43f1;
        case 0x4400: goto loc_4400;
        default: break;
    }

loc_43ab:
    /* CALL $4a95 */
    /* 37:43ab */     gb_push16(ctx, 0x43ae);
    ctx->pc = 0x4a95;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_43ae:
    /* LD A,$e0 */
    /* 37:43ae */     ctx->a = 0xe0;
    /* LD ($c202),A */
    /* 37:43b0 */     gb_write8(ctx, 0xc202, ctx->a);
    /* LD A,$68 */
    /* 37:43b3 */     ctx->a = 0x68;
    /* LD ($c203),A */
    /* 37:43b5 */     gb_write8(ctx, 0xc203, ctx->a);
    /* LD A,$58 */
    /* 37:43b8 */     ctx->a = 0x58;
    /* LD ($c206),A */
    /* 37:43ba */     gb_write8(ctx, 0xc206, ctx->a);
    /* LD A,$c8 */
    /* 37:43bd */     ctx->a = 0xc8;
    /* LD ($c208),A */
    /* 37:43bf */     gb_write8(ctx, 0xc208, ctx->a);
    /* LD A,$b0 */
    /* 37:43c2 */     ctx->a = 0xb0;
    /* LD ($c211),A */
    /* 37:43c4 */     gb_write8(ctx, 0xc211, ctx->a);
    /* LD HL,$c22a */
    /* 37:43c7 */     ctx->hl = 0xc22a;
    /* LD (HL),$40 */
    /* 37:43ca */     gb_write8(ctx, ctx->hl, 0x40);
    /* INC HL */
    /* 37:43cc */     ctx->hl++;
    /* LD (HL),$30 */
    /* 37:43cd */     gb_write8(ctx, ctx->hl, 0x30);
    /* INC HL */
    /* 37:43cf */     ctx->hl++;
    /* LD (HL),$20 */
    /* 37:43d0 */     gb_write8(ctx, ctx->hl, 0x20);
    /* LD HL,$c23a */
    /* 37:43d2 */     ctx->hl = 0xc23a;
    /* LD BC,$9000 */
    /* 37:43d5 */     ctx->bc = 0x9000;
    /* LD (HL),C */
    /* 37:43d8 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* INC HL */
    /* 37:43d9 */     ctx->hl++;
    /* LD (HL),B */
    /* 37:43da */     gb_write8(ctx, ctx->hl, ctx->b);
    /* INC HL */
    /* 37:43db */     ctx->hl++;
    /* LD BC,$9500 */
    /* 37:43dc */     ctx->bc = 0x9500;
    /* LD (HL),C */
    /* 37:43df */     gb_write8(ctx, ctx->hl, ctx->c);
    /* INC HL */
    /* 37:43e0 */     ctx->hl++;
    /* LD (HL),B */
    /* 37:43e1 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* INC HL */
    /* 37:43e2 */     ctx->hl++;
    /* LD BC,$9530 */
    /* 37:43e3 */     ctx->bc = 0x9530;
    /* LD (HL),C */
    /* 37:43e6 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* INC HL */
    /* 37:43e7 */     ctx->hl++;
    /* LD (HL),B */
    /* 37:43e8 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c232 */
    /* 37:43e9 */     ctx->hl = 0xc232;
    /* LDH A,($FF00+$fe) */
    /* 37:43ec */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 37:43ee */     gb_and8(ctx, ctx->a);
    /* JR NZ,15 */
    /* 37:43ef */     if (!ctx->f_z) {
        ctx->pc = 0x4400;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43f1;
    gb_tick(ctx, 356);
    if (ctx->stopped) return;
loc_43f1:
    /* XOR A */
    /* 37:43f1 */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 37:43f2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 37:43f2 */     ctx->hl++;
    /* LD (HL),$74 */
    /* 37:43f3 */     gb_write8(ctx, ctx->hl, 0x74);
    /* INC HL */
    /* 37:43f5 */     ctx->hl++;
    /* LD (HL+),A */
    /* 37:43f6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 37:43f6 */     ctx->hl++;
    /* LD (HL),$75 */
    /* 37:43f7 */     gb_write8(ctx, ctx->hl, 0x75);
    /* INC HL */
    /* 37:43f9 */     ctx->hl++;
    /* LD (HL),$30 */
    /* 37:43fa */     gb_write8(ctx, ctx->hl, 0x30);
    /* INC HL */
    /* 37:43fc */     ctx->hl++;
    /* LD (HL),$75 */
    /* 37:43fd */     gb_write8(ctx, ctx->hl, 0x75);
    /* RET */
    /* 37:43ff */     gb_ret(ctx);
    gb_tick(ctx, 108);
    return;
loc_4400:
    /* XOR A */
    /* 37:4400 */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 37:4401 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 37:4401 */     ctx->hl++;
    /* LD (HL),$70 */
    /* 37:4402 */     gb_write8(ctx, ctx->hl, 0x70);
    /* INC HL */
    /* 37:4404 */     ctx->hl++;
    /* LD (HL+),A */
    /* 37:4405 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 37:4405 */     ctx->hl++;
    /* LD (HL),$71 */
    /* 37:4406 */     gb_write8(ctx, ctx->hl, 0x71);
    /* INC HL */
    /* 37:4408 */     ctx->hl++;
    /* LD (HL),$30 */
    /* 37:4409 */     gb_write8(ctx, ctx->hl, 0x30);
    /* INC HL */
    /* 37:440b */     ctx->hl++;
    /* LD (HL),$71 */
    /* 37:440c */     gb_write8(ctx, ctx->hl, 0x71);
    /* RET */
    /* 37:440e */     gb_ret(ctx);
    gb_tick(ctx, 108);
    return;
}

/* Function at 37:440f */
void func_37_440f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x440f: goto loc_440f;
        case 0x4423: goto loc_4423;
        case 0x4427: goto loc_4427;
        case 0x4431: goto loc_4431;
        case 0x4435: goto loc_4435;
        case 0x4441: goto loc_4441;
        case 0x4444: goto loc_4444;
        default: break;
    }

loc_440f:
    /* LD A,$80 */
    /* 37:440f */     ctx->a = 0x80;
    /* LD ($c202),A */
    /* 37:4411 */     gb_write8(ctx, 0xc202, ctx->a);
    /* LD A,$58 */
    /* 37:4414 */     ctx->a = 0x58;
    /* LD ($c203),A */
    /* 37:4416 */     gb_write8(ctx, 0xc203, ctx->a);
    /* LD A,$66 */
    /* 37:4419 */     ctx->a = 0x66;
    /* LD ($c223),A */
    /* 37:441b */     gb_write8(ctx, 0xc223, ctx->a);
    /* LD E,$10 */
    /* 37:441e */     ctx->e = 0x10;
    /* LD HL,$c251 */
    /* 37:4420 */     ctx->hl = 0xc251;
    ctx->pc = 0x4423;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_4423:
    /* LD (HL+),A */
    /* 37:4423 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 37:4423 */     ctx->hl++;
    /* DEC E */
    /* 37:4424 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-4 */
    /* 37:4425 */     if (!ctx->f_z) {
        ctx->pc = 0x4423;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4427;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4427:
    /* LD A,$70 */
    /* 37:4427 */     ctx->a = 0x70;
    /* LD ($c222),A */
    /* 37:4429 */     gb_write8(ctx, 0xc222, ctx->a);
    /* LD E,$10 */
    /* 37:442c */     ctx->e = 0x10;
    /* LD HL,$c261 */
    /* 37:442e */     ctx->hl = 0xc261;
    ctx->pc = 0x4431;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4431:
    /* LD (HL+),A */
    /* 37:4431 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 37:4431 */     ctx->hl++;
    /* DEC E */
    /* 37:4432 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-4 */
    /* 37:4433 */     if (!ctx->f_z) {
        ctx->pc = 0x4431;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4435;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4435:
    /* XOR A */
    /* 37:4435 */     gb_xor8(ctx, ctx->a);
    /* LD ($c221),A */
    /* 37:4436 */     gb_write8(ctx, 0xc221, ctx->a);
    /* LD A,$20 */
    /* 37:4439 */     ctx->a = 0x20;
    /* LD ($c213),A */
    /* 37:443b */     gb_write8(ctx, 0xc213, ctx->a);
    /* CALL $4b38 */
    /* 37:443e */     gb_push16(ctx, 0x4441);
    ctx->pc = 0x4b38;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_4441:
    /* CALL $4f3e */
    /* 37:4441 */     gb_push16(ctx, 0x4444);
    ctx->pc = 0x4f3e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4444:
    /* RET */
    /* 37:4444 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 37:4446 */
void func_37_4446(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4446: goto loc_4446;
        default: break;
    }

loc_4446:
    /* LD A,$d6 */
    /* 37:4446 */     ctx->a = 0xd6;
    /* LD ($c202),A */
    /* 37:4448 */     gb_write8(ctx, 0xc202, ctx->a);
    /* LD A,$8a */
    /* 37:444b */     ctx->a = 0x8a;
    /* LD ($c203),A */
    /* 37:444d */     gb_write8(ctx, 0xc203, ctx->a);
    /* LDH ($FF00+$99),A */
    /* 37:4450 */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD A,$20 */
    /* 37:4452 */     ctx->a = 0x20;
    /* LD ($c206),A */
    /* 37:4454 */     gb_write8(ctx, 0xc206, ctx->a);
    /* LD A,$88 */
    /* 37:4457 */     ctx->a = 0x88;
    /* LD ($c216),A */
    /* 37:4459 */     gb_write8(ctx, 0xc216, ctx->a);
    /* LD A,$b6 */
    /* 37:445c */     ctx->a = 0xb6;
    /* LD ($c217),A */
    /* 37:445e */     gb_write8(ctx, 0xc217, ctx->a);
    /* LD A,$88 */
    /* 37:4461 */     ctx->a = 0x88;
    /* LD ($c218),A */
    /* 37:4463 */     gb_write8(ctx, 0xc218, ctx->a);
    /* LD A,$5a */
    /* 37:4466 */     ctx->a = 0x5a;
    /* LD ($c21c),A */
    /* 37:4468 */     gb_write8(ctx, 0xc21c, ctx->a);
    /* LD A,$77 */
    /* 37:446b */     ctx->a = 0x77;
    /* LD ($c21d),A */
    /* 37:446d */     gb_write8(ctx, 0xc21d, ctx->a);
    /* RET */
    /* 37:4470 */     gb_ret(ctx);
    gb_tick(ctx, 220);
    return;
}

/* Function at 37:44f4 */
void func_37_44f4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44f4: goto loc_44f4;
        case 0x44f7: goto loc_44f7;
        case 0x450c: goto loc_450c;
        case 0x4510: goto loc_4510;
        case 0x451f: goto loc_451f;
        case 0x4521: goto loc_4521;
        case 0x4544: goto loc_4544;
        case 0x4548: goto loc_4548;
        case 0x454e: goto loc_454e;
        default: break;
    }

loc_44f4:
    /* LD BC,$0000 */
    /* 37:44f4 */     ctx->bc = 0x0000;
    ctx->pc = 0x44f7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_44f7:
    /* LD HL,$c242 */
    /* 37:44f7 */     ctx->hl = 0xc242;
    /* ADD HL,BC */
    /* 37:44fa */     gb_add16(ctx, ctx->bc);
    /* LD E,L */
    /* 37:44fb */     ctx->e = ctx->l;
    /* LD D,H */
    /* 37:44fc */     ctx->d = ctx->h;
    /* XOR A */
    /* 37:44fd */     gb_xor8(ctx, ctx->a);
    /* LD (DE),A */
    /* 37:44fe */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD HL,$44f0 */
    /* 37:44ff */     ctx->hl = 0x44f0;
    /* ADD HL,BC */
    /* 37:4502 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 37:4503 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c246 */
    /* 37:4504 */     ctx->hl = 0xc246;
    /* ADD HL,BC */
    /* 37:4507 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 37:4508 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* CP (HL) */
    /* 37:4509 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NC,60 */
    /* 37:450a */     if (!ctx->f_c) {
        ctx->pc = 0x4548;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x450c;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_450c:
    /* LD A,(DE) */
    /* 37:450c */     ctx->a = gb_read8(ctx, ctx->de);
    /* AND A */
    /* 37:450d */     gb_and8(ctx, ctx->a);
    /* JR NZ,56 */
    /* 37:450e */     if (!ctx->f_z) {
        ctx->pc = 0x4548;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4510;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4510:
    /* LD A,$39 */
    /* 37:4510 */     ctx->a = 0x39;
    /* LD (DE),A */
    /* 37:4512 */     gb_write8(ctx, ctx->de, ctx->a);
    /* XOR A */
    /* 37:4513 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 37:4514 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c24a */
    /* 37:4515 */     ctx->hl = 0xc24a;
    /* ADD HL,BC */
    /* 37:4518 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 37:4519 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 37:451a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0c */
    /* 37:451b */     gb_cp8(ctx, 0x0c);
    /* JR NZ,2 */
    /* 37:451d */     if (!ctx->f_z) {
        ctx->pc = 0x4521;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x451f;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_451f:
    /* XOR A */
    /* 37:451f */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 37:4520 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x4521;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4521:
    /* SLA r */
    /* 37:4521 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 37:4523 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 37:4524 */     ctx->d = 0x00;
    /* PUSH BC */
    /* 37:4526 */     gb_push16(ctx, ctx->bc);
    /* SLA r */
    /* 37:4527 */     ctx->c = gb_sla(ctx, ctx->c);
    /* LD HL,$44e8 */
    /* 37:4529 */     ctx->hl = 0x44e8;
    /* ADD HL,BC */
    /* 37:452c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 37:452d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 37:452d */     ctx->hl++;
    /* LD H,(HL) */
    /* 37:452e */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 37:452f */     ctx->l = ctx->a;
    /* ADD HL,DE */
    /* 37:4530 */     gb_add16(ctx, ctx->de);
    /* PUSH HL */
    /* 37:4531 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$c232 */
    /* 37:4532 */     ctx->hl = 0xc232;
    /* ADD HL,BC */
    /* 37:4535 */     gb_add16(ctx, ctx->bc);
    /* PUSH HL */
    /* 37:4536 */     gb_push16(ctx, ctx->hl);
    /* POP DE */
    /* 37:4537 */     ctx->de = gb_pop16(ctx);
    /* POP HL */
    /* 37:4538 */     ctx->hl = gb_pop16(ctx);
    /* POP BC */
    /* 37:4539 */     ctx->bc = gb_pop16(ctx);
    /* LD A,(HL+) */
    /* 37:453a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 37:453a */     ctx->hl++;
    /* LD (DE),A */
    /* 37:453b */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 37:453c */     ctx->de++;
    /* LD A,(HL) */
    /* 37:453d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 37:453e */     gb_write8(ctx, ctx->de, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 37:453f */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 37:4541 */     gb_and8(ctx, ctx->a);
    /* JR NZ,4 */
    /* 37:4542 */     if (!ctx->f_z) {
        ctx->pc = 0x4548;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4544;
    gb_tick(ctx, 244);
    if (ctx->stopped) return;
loc_4544:
    /* LD A,(DE) */
    /* 37:4544 */     ctx->a = gb_read8(ctx, ctx->de);
    /* ADD A,$04 */
    /* 37:4545 */     gb_add8(ctx, 0x04);
    /* LD (DE),A */
    /* 37:4547 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x4548;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4548:
    /* INC BC */
    /* 37:4548 */     ctx->bc++;
    /* LD A,C */
    /* 37:4549 */     ctx->a = ctx->c;
    /* AND $03 */
    /* 37:454a */     gb_and8(ctx, 0x03);
    /* JR NZ,-87 */
    /* 37:454c */     if (!ctx->f_z) {
        ctx->pc = 0x44f7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x454e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_454e:
    /* RET */
    /* 37:454e */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 37:454f */
void func_37_454f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x454f: goto loc_454f;
        case 0x455c: goto loc_455c;
        case 0x4560: goto loc_4560;
        case 0x456d: goto loc_456d;
        case 0x4575: goto loc_4575;
        case 0x457b: goto loc_457b;
        case 0x4589: goto loc_4589;
        case 0x458f: goto loc_458f;
        case 0x4593: goto loc_4593;
        case 0x4597: goto loc_4597;
        case 0x45a2: goto loc_45a2;
        case 0x45a7: goto loc_45a7;
        case 0x45b4: goto loc_45b4;
        case 0x45ba: goto loc_45ba;
        case 0x45be: goto loc_45be;
        case 0x45c4: goto loc_45c4;
        case 0x45ca: goto loc_45ca;
        case 0x45d0: goto loc_45d0;
        case 0x45d8: goto loc_45d8;
        case 0x45df: goto loc_45df;
        case 0x45f2: goto loc_45f2;
        case 0x45f7: goto loc_45f7;
        case 0x4600: goto loc_4600;
        case 0x460d: goto loc_460d;
        case 0x461c: goto loc_461c;
        case 0x4627: goto loc_4627;
        case 0x462f: goto loc_462f;
        default: break;
    }

loc_454f:
    /* LD A,A */
    /* 37:454f */     ctx->a = ctx->a;
    /* LD E,E */
    /* 37:4550 */     ctx->e = ctx->e;
    /* INC D */
    /* 37:4551 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD L,$4e */
    /* 37:4552 */     ctx->l = 0x4e;
    /* ADD HL,DE */
    /* 37:4554 */     gb_add16(ctx, ctx->de);
    /* XOR C */
    /* 37:4555 */     gb_xor8(ctx, ctx->c);
    /* LD ($14fa),SP */
    /* 37:4556 */     gb_write16(ctx, 0x14fa, ctx->sp);
    /* JP NZ,$c8a7 */
    /* 37:4559 */     if (!ctx->f_z) {
        ctx->pc = 0xc8a7;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x455c;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_455c:
    /* CP $01 */
    /* 37:455c */     gb_cp8(ctx, 0x01);
    /* JR NZ,47 */
    /* 37:455e */     if (!ctx->f_z) {
        ctx->pc = 0x458f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4560;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4560:
    /* INC A */
    /* 37:4560 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($c214),A */
    /* 37:4561 */     gb_write8(ctx, 0xc214, ctx->a);
    /* LD A,$40 */
    /* 37:4564 */     ctx->a = 0x40;
    /* LDH ($FF00+$f4),A */
    /* 37:4566 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 37:4568 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 37:456a */     gb_and8(ctx, ctx->a);
    /* JR NZ,8 */
    /* 37:456b */     if (!ctx->f_z) {
        ctx->pc = 0x4575;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x456d;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_456d:
    /* LD HL,$db97 */
    /* 37:456d */     ctx->hl = 0xdb97;
    /* XOR A */
    /* 37:4570 */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 37:4571 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 37:4571 */     ctx->hl++;
    /* LD (HL+),A */
    /* 37:4572 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 37:4572 */     ctx->hl++;
    /* LD (HL),A */
    /* 37:4573 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 37:4574 */     gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
loc_4575:
    /* LD HL,$ff70 */
    /* 37:4575 */     ctx->hl = 0xff70;
    /* LD DE,$dc10 */
    /* 37:4578 */     ctx->de = 0xdc10;
    ctx->pc = 0x457b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_457b:
    /* LD A,(DE) */
    /* 37:457b */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD (HL),$03 */
    /* 37:457c */     gb_write8(ctx, ctx->hl, 0x03);
    /* LD (DE),A */
    /* 37:457e */     gb_write8(ctx, ctx->de, ctx->a);
    /* XOR A */
    /* 37:457f */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 37:4580 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* DEC A */
    /* 37:4581 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD (DE),A */
    /* 37:4582 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 37:4583 */     ctx->de++;
    /* LD A,E */
    /* 37:4584 */     ctx->a = ctx->e;
    /* CP $90 */
    /* 37:4585 */     gb_cp8(ctx, 0x90);
    /* JR NZ,-14 */
    /* 37:4587 */     if (!ctx->f_z) {
        ctx->pc = 0x457b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4589;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_4589:
    /* LD A,$01 */
    /* 37:4589 */     ctx->a = 0x01;
    /* LD ($ddd1),A */
    /* 37:458b */     gb_write8(ctx, 0xddd1, ctx->a);
    /* RET */
    /* 37:458e */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_458f:
    /* CP $0f */
    /* 37:458f */     gb_cp8(ctx, 0x0f);
    /* JR Z,4 */
    /* 37:4591 */     if (ctx->f_z) {
        ctx->pc = 0x4597;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4593;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4593:
    /* CP $02 */
    /* 37:4593 */     gb_cp8(ctx, 0x02);
    /* JR NZ,35 */
    /* 37:4595 */     if (!ctx->f_z) {
        ctx->pc = 0x45ba;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4597;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4597:
    /* INC A */
    /* 37:4597 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $0f */
    /* 37:4598 */     gb_and8(ctx, 0x0f);
    /* LD ($c214),A */
    /* 37:459a */     gb_write8(ctx, 0xc214, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 37:459d */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 37:459f */     gb_and8(ctx, ctx->a);
    /* JR NZ,18 */
    /* 37:45a0 */     if (!ctx->f_z) {
        ctx->pc = 0x45b4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x45a2;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_45a2:
    /* LD A,($c214) */
    /* 37:45a2 */     ctx->a = gb_read8(ctx, 0xc214);
    /* AND A */
    /* 37:45a5 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 37:45a6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x45a7;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_45a7:
    /* LD HL,$db97 */
    /* 37:45a7 */     ctx->hl = 0xdb97;
    /* LD A,$e4 */
    /* 37:45aa */     ctx->a = 0xe4;
    /* LD (HL+),A */
    /* 37:45ac */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 37:45ac */     ctx->hl++;
    /* LD A,$1c */
    /* 37:45ad */     ctx->a = 0x1c;
    /* LD (HL+),A */
    /* 37:45af */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 37:45af */     ctx->hl++;
    /* LD A,$e4 */
    /* 37:45b0 */     ctx->a = 0xe4;
    /* LD (HL),A */
    /* 37:45b2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 37:45b3 */     gb_ret(ctx);
    gb_tick(ctx, 76);
    return;
loc_45b4:
    /* LD A,$02 */
    /* 37:45b4 */     ctx->a = 0x02;
    /* LD ($ddd1),A */
    /* 37:45b6 */     gb_write8(ctx, 0xddd1, ctx->a);
    /* RET */
    /* 37:45b9 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_45ba:
    /* CP $0e */
    /* 37:45ba */     gb_cp8(ctx, 0x0e);
    /* JR NZ,26 */
    /* 37:45bc */     if (!ctx->f_z) {
        ctx->pc = 0x45d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x45be;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_45be:
    /* LD HL,$ff70 */
    /* 37:45be */     ctx->hl = 0xff70;
    /* LD DE,$dc10 */
    /* 37:45c1 */     ctx->de = 0xdc10;
    ctx->pc = 0x45c4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_45c4:
    /* LD (HL),$03 */
    /* 37:45c4 */     gb_write8(ctx, ctx->hl, 0x03);
    /* LD A,(DE) */
    /* 37:45c6 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 37:45c7 */     gb_write8(ctx, ctx->hl, 0x00);
    /* LD (DE),A */
    /* 37:45c9 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x45ca;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_45ca:
    /* INC DE */
    /* 37:45ca */     ctx->de++;
    /* LD A,E */
    /* 37:45cb */     ctx->a = ctx->e;
    /* CP $90 */
    /* 37:45cc */     gb_cp8(ctx, 0x90);
    /* JR NZ,-12 */
    /* 37:45ce */     if (!ctx->f_z) {
        ctx->pc = 0x45c4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x45d0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_45d0:
    /* LD A,$01 */
    /* 37:45d0 */     ctx->a = 0x01;
    /* LD ($ddd1),A */
    /* 37:45d2 */     gb_write8(ctx, 0xddd1, ctx->a);
    /* LD A,($c214) */
    /* 37:45d5 */     ctx->a = gb_read8(ctx, 0xc214);
    ctx->pc = 0x45d8;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_45d8:
    /* INC A */
    /* 37:45d8 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($c214),A */
    /* 37:45d9 */     gb_write8(ctx, 0xc214, ctx->a);
    /* CP $04 */
    /* 37:45dc */     gb_cp8(ctx, 0x04);
    /* RET NZ */
    /* 37:45de */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x45df;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_45df:
    /* LD A,($db95) */
    /* 37:45df */     ctx->a = gb_read8(ctx, 0xdb95);
    /* SUB $0e */
    /* 37:45e2 */     gb_sub8(ctx, 0x0e);
    /* SLA r */
    /* 37:45e4 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 37:45e6 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 37:45e8 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 37:45e9 */     ctx->d = 0x00;
    /* LD HL,$571e */
    /* 37:45eb */     ctx->hl = 0x571e;
    /* ADD HL,DE */
    /* 37:45ee */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 37:45ef */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 37:45f0 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 37:45f1 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x45f2;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_45f2:
    /* PUSH HL */
    /* 37:45f2 */     gb_push16(ctx, ctx->hl);
    /* PUSH HL */
    /* 37:45f3 */     gb_push16(ctx, ctx->hl);
    /* CALL $28c6 */
    /* 37:45f4 */     gb_push16(ctx, 0x45f7);
    ctx->pc = 0x28c6;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45f7:
    /* POP HL */
    /* 37:45f7 */     ctx->hl = gb_pop16(ctx);
    /* LD C,(HL) */
    /* 37:45f8 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* INC HL */
    /* 37:45f9 */     ctx->hl++;
    /* LD B,(HL) */
    /* 37:45fa */     ctx->b = gb_read8(ctx, ctx->hl);
    /* INC HL */
    /* 37:45fb */     ctx->hl++;
    /* LD A,(HL) */
    /* 37:45fc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $418b */
    /* 37:45fd */     gb_push16(ctx, 0x4600);
    ctx->pc = 0x418b;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_4600:
    /* POP HL */
    /* 37:4600 */     ctx->hl = gb_pop16(ctx);
    /* LD A,(HL+) */
    /* 37:4601 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 37:4601 */     ctx->hl++;
    /* ADD A,$08 */
    /* 37:4602 */     gb_add8(ctx, 0x08);
    /* LD C,A */
    /* 37:4604 */     ctx->c = ctx->a;
    /* LD A,(HL+) */
    /* 37:4605 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 37:4605 */     ctx->hl++;
    /* SUB $08 */
    /* 37:4606 */     gb_sub8(ctx, 0x08);
    /* LD B,A */
    /* 37:4608 */     ctx->b = ctx->a;
    /* LD A,(HL) */
    /* 37:4609 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $418b */
    /* 37:460a */     gb_push16(ctx, 0x460d);
    ctx->pc = 0x418b;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_460d:
    /* LD A,$e5 */
    /* 37:460d */     ctx->a = 0xe5;
    /* LD ($d6fd),A */
    /* 37:460f */     gb_write8(ctx, 0xd6fd, ctx->a);
    /* LDH ($FF00+$40),A */
    /* 37:4612 */     gb_write8(ctx, 0xff40, ctx->a);
    /* XOR A */
    /* 37:4614 */     gb_xor8(ctx, ctx->a);
    /* LD ($db9a),A */
    /* 37:4615 */     gb_write8(ctx, 0xdb9a, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 37:4618 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 37:461a */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 37:461b */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x461c;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_461c:
    /* DI */
    /* 37:461c */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD A,$03 */
    /* 37:461d */     ctx->a = 0x03;
    /* LDH ($FF00+$70),A */
    /* 37:461f */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD DE,$dc10 */
    /* 37:4621 */     ctx->de = 0xdc10;
    /* LD HL,$454f */
    /* 37:4624 */     ctx->hl = 0x454f;
    ctx->pc = 0x4627;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4627:
    /* LD A,(HL+) */
    /* 37:4627 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 37:4627 */     ctx->hl++;
    /* LD (DE),A */
    /* 37:4628 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 37:4629 */     ctx->de++;
    /* LD A,E */
    /* 37:462a */     ctx->a = ctx->e;
    /* AND $07 */
    /* 37:462b */     gb_and8(ctx, 0x07);
    /* JR NZ,-8 */
    /* 37:462d */     if (!ctx->f_z) {
        ctx->pc = 0x4627;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x462f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_462f:
    /* XOR A */
    /* 37:462f */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 37:4630 */     gb_write8(ctx, 0xff70, ctx->a);
    /* EI */
    /* 37:4632 */     ctx->ime_pending = 1;
    /* RET */
    /* 37:4633 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 37:4557 */
void func_37_4557(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4557: goto loc_4557;
        case 0x455c: goto loc_455c;
        case 0x4560: goto loc_4560;
        case 0x456d: goto loc_456d;
        case 0x4575: goto loc_4575;
        case 0x457b: goto loc_457b;
        case 0x4589: goto loc_4589;
        case 0x458f: goto loc_458f;
        case 0x4593: goto loc_4593;
        case 0x4597: goto loc_4597;
        case 0x45a2: goto loc_45a2;
        case 0x45a7: goto loc_45a7;
        case 0x45b4: goto loc_45b4;
        case 0x45ba: goto loc_45ba;
        case 0x45be: goto loc_45be;
        case 0x45c4: goto loc_45c4;
        case 0x45ca: goto loc_45ca;
        case 0x45d0: goto loc_45d0;
        case 0x45d8: goto loc_45d8;
        case 0x45df: goto loc_45df;
        case 0x45f2: goto loc_45f2;
        case 0x45f7: goto loc_45f7;
        case 0x4600: goto loc_4600;
        case 0x460d: goto loc_460d;
        case 0x461c: goto loc_461c;
        case 0x4627: goto loc_4627;
        case 0x462f: goto loc_462f;
        default: break;
    }

loc_4557:
    /* LD A,($c214) */
    /* 37:4557 */     ctx->a = gb_read8(ctx, 0xc214);
    /* AND A */
    /* 37:455a */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 37:455b */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x455c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_455c:
    /* CP $01 */
    /* 37:455c */     gb_cp8(ctx, 0x01);
    /* JR NZ,47 */
    /* 37:455e */     if (!ctx->f_z) {
        ctx->pc = 0x458f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4560;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4560:
    /* INC A */
    /* 37:4560 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($c214),A */
    /* 37:4561 */     gb_write8(ctx, 0xc214, ctx->a);
    /* LD A,$40 */
    /* 37:4564 */     ctx->a = 0x40;
    /* LDH ($FF00+$f4),A */
    /* 37:4566 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 37:4568 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 37:456a */     gb_and8(ctx, ctx->a);
    /* JR NZ,8 */
    /* 37:456b */     if (!ctx->f_z) {
        ctx->pc = 0x4575;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x456d;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_456d:
    /* LD HL,$db97 */
    /* 37:456d */     ctx->hl = 0xdb97;
    /* XOR A */
    /* 37:4570 */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 37:4571 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 37:4571 */     ctx->hl++;
    /* LD (HL+),A */
    /* 37:4572 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 37:4572 */     ctx->hl++;
    /* LD (HL),A */
    /* 37:4573 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 37:4574 */     gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
loc_4575:
    /* LD HL,$ff70 */
    /* 37:4575 */     ctx->hl = 0xff70;
    /* LD DE,$dc10 */
    /* 37:4578 */     ctx->de = 0xdc10;
    ctx->pc = 0x457b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_457b:
    /* LD A,(DE) */
    /* 37:457b */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD (HL),$03 */
    /* 37:457c */     gb_write8(ctx, ctx->hl, 0x03);
    /* LD (DE),A */
    /* 37:457e */     gb_write8(ctx, ctx->de, ctx->a);
    /* XOR A */
    /* 37:457f */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 37:4580 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* DEC A */
    /* 37:4581 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD (DE),A */
    /* 37:4582 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 37:4583 */     ctx->de++;
    /* LD A,E */
    /* 37:4584 */     ctx->a = ctx->e;
    /* CP $90 */
    /* 37:4585 */     gb_cp8(ctx, 0x90);
    /* JR NZ,-14 */
    /* 37:4587 */     if (!ctx->f_z) {
        ctx->pc = 0x457b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4589;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_4589:
    /* LD A,$01 */
    /* 37:4589 */     ctx->a = 0x01;
    /* LD ($ddd1),A */
    /* 37:458b */     gb_write8(ctx, 0xddd1, ctx->a);
    /* RET */
    /* 37:458e */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_458f:
    /* CP $0f */
    /* 37:458f */     gb_cp8(ctx, 0x0f);
    /* JR Z,4 */
    /* 37:4591 */     if (ctx->f_z) {
        ctx->pc = 0x4597;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4593;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4593:
    /* CP $02 */
    /* 37:4593 */     gb_cp8(ctx, 0x02);
    /* JR NZ,35 */
    /* 37:4595 */     if (!ctx->f_z) {
        ctx->pc = 0x45ba;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4597;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4597:
    /* INC A */
    /* 37:4597 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $0f */
    /* 37:4598 */     gb_and8(ctx, 0x0f);
    /* LD ($c214),A */
    /* 37:459a */     gb_write8(ctx, 0xc214, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 37:459d */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 37:459f */     gb_and8(ctx, ctx->a);
    /* JR NZ,18 */
    /* 37:45a0 */     if (!ctx->f_z) {
        ctx->pc = 0x45b4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x45a2;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_45a2:
    /* LD A,($c214) */
    /* 37:45a2 */     ctx->a = gb_read8(ctx, 0xc214);
    /* AND A */
    /* 37:45a5 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 37:45a6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x45a7;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_45a7:
    /* LD HL,$db97 */
    /* 37:45a7 */     ctx->hl = 0xdb97;
    /* LD A,$e4 */
    /* 37:45aa */     ctx->a = 0xe4;
    /* LD (HL+),A */
    /* 37:45ac */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 37:45ac */     ctx->hl++;
    /* LD A,$1c */
    /* 37:45ad */     ctx->a = 0x1c;
    /* LD (HL+),A */
    /* 37:45af */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 37:45af */     ctx->hl++;
    /* LD A,$e4 */
    /* 37:45b0 */     ctx->a = 0xe4;
    /* LD (HL),A */
    /* 37:45b2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 37:45b3 */     gb_ret(ctx);
    gb_tick(ctx, 76);
    return;
loc_45b4:
    /* LD A,$02 */
    /* 37:45b4 */     ctx->a = 0x02;
    /* LD ($ddd1),A */
    /* 37:45b6 */     gb_write8(ctx, 0xddd1, ctx->a);
    /* RET */
    /* 37:45b9 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_45ba:
    /* CP $0e */
    /* 37:45ba */     gb_cp8(ctx, 0x0e);
    /* JR NZ,26 */
    /* 37:45bc */     if (!ctx->f_z) {
        ctx->pc = 0x45d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x45be;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_45be:
    /* LD HL,$ff70 */
    /* 37:45be */     ctx->hl = 0xff70;
    /* LD DE,$dc10 */
    /* 37:45c1 */     ctx->de = 0xdc10;
    ctx->pc = 0x45c4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_45c4:
    /* LD (HL),$03 */
    /* 37:45c4 */     gb_write8(ctx, ctx->hl, 0x03);
    /* LD A,(DE) */
    /* 37:45c6 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 37:45c7 */     gb_write8(ctx, ctx->hl, 0x00);
    /* LD (DE),A */
    /* 37:45c9 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x45ca;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_45ca:
    /* INC DE */
    /* 37:45ca */     ctx->de++;
    /* LD A,E */
    /* 37:45cb */     ctx->a = ctx->e;
    /* CP $90 */
    /* 37:45cc */     gb_cp8(ctx, 0x90);
    /* JR NZ,-12 */
    /* 37:45ce */     if (!ctx->f_z) {
        ctx->pc = 0x45c4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x45d0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_45d0:
    /* LD A,$01 */
    /* 37:45d0 */     ctx->a = 0x01;
    /* LD ($ddd1),A */
    /* 37:45d2 */     gb_write8(ctx, 0xddd1, ctx->a);
    /* LD A,($c214) */
    /* 37:45d5 */     ctx->a = gb_read8(ctx, 0xc214);
    ctx->pc = 0x45d8;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_45d8:
    /* INC A */
    /* 37:45d8 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($c214),A */
    /* 37:45d9 */     gb_write8(ctx, 0xc214, ctx->a);
    /* CP $04 */
    /* 37:45dc */     gb_cp8(ctx, 0x04);
    /* RET NZ */
    /* 37:45de */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x45df;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_45df:
    /* LD A,($db95) */
    /* 37:45df */     ctx->a = gb_read8(ctx, 0xdb95);
    /* SUB $0e */
    /* 37:45e2 */     gb_sub8(ctx, 0x0e);
    /* SLA r */
    /* 37:45e4 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 37:45e6 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 37:45e8 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 37:45e9 */     ctx->d = 0x00;
    /* LD HL,$571e */
    /* 37:45eb */     ctx->hl = 0x571e;
    /* ADD HL,DE */
    /* 37:45ee */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 37:45ef */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 37:45f0 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 37:45f1 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x45f2;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_45f2:
    /* PUSH HL */
    /* 37:45f2 */     gb_push16(ctx, ctx->hl);
    /* PUSH HL */
    /* 37:45f3 */     gb_push16(ctx, ctx->hl);
    /* CALL $28c6 */
    /* 37:45f4 */     gb_push16(ctx, 0x45f7);
    ctx->pc = 0x28c6;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45f7:
    /* POP HL */
    /* 37:45f7 */     ctx->hl = gb_pop16(ctx);
    /* LD C,(HL) */
    /* 37:45f8 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* INC HL */
    /* 37:45f9 */     ctx->hl++;
    /* LD B,(HL) */
    /* 37:45fa */     ctx->b = gb_read8(ctx, ctx->hl);
    /* INC HL */
    /* 37:45fb */     ctx->hl++;
    /* LD A,(HL) */
    /* 37:45fc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $418b */
    /* 37:45fd */     gb_push16(ctx, 0x4600);
    ctx->pc = 0x418b;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_4600:
    /* POP HL */
    /* 37:4600 */     ctx->hl = gb_pop16(ctx);
    /* LD A,(HL+) */
    /* 37:4601 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 37:4601 */     ctx->hl++;
    /* ADD A,$08 */
    /* 37:4602 */     gb_add8(ctx, 0x08);
    /* LD C,A */
    /* 37:4604 */     ctx->c = ctx->a;
    /* LD A,(HL+) */
    /* 37:4605 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 37:4605 */     ctx->hl++;
    /* SUB $08 */
    /* 37:4606 */     gb_sub8(ctx, 0x08);
    /* LD B,A */
    /* 37:4608 */     ctx->b = ctx->a;
    /* LD A,(HL) */
    /* 37:4609 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $418b */
    /* 37:460a */     gb_push16(ctx, 0x460d);
    ctx->pc = 0x418b;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_460d:
    /* LD A,$e5 */
    /* 37:460d */     ctx->a = 0xe5;
    /* LD ($d6fd),A */
    /* 37:460f */     gb_write8(ctx, 0xd6fd, ctx->a);
    /* LDH ($FF00+$40),A */
    /* 37:4612 */     gb_write8(ctx, 0xff40, ctx->a);
    /* XOR A */
    /* 37:4614 */     gb_xor8(ctx, ctx->a);
    /* LD ($db9a),A */
    /* 37:4615 */     gb_write8(ctx, 0xdb9a, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 37:4618 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 37:461a */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 37:461b */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x461c;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_461c:
    /* DI */
    /* 37:461c */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD A,$03 */
    /* 37:461d */     ctx->a = 0x03;
    /* LDH ($FF00+$70),A */
    /* 37:461f */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD DE,$dc10 */
    /* 37:4621 */     ctx->de = 0xdc10;
    /* LD HL,$454f */
    /* 37:4624 */     ctx->hl = 0x454f;
    ctx->pc = 0x4627;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4627:
    /* LD A,(HL+) */
    /* 37:4627 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 37:4627 */     ctx->hl++;
    /* LD (DE),A */
    /* 37:4628 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 37:4629 */     ctx->de++;
    /* LD A,E */
    /* 37:462a */     ctx->a = ctx->e;
    /* AND $07 */
    /* 37:462b */     gb_and8(ctx, 0x07);
    /* JR NZ,-8 */
    /* 37:462d */     if (!ctx->f_z) {
        ctx->pc = 0x4627;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x462f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_462f:
    /* XOR A */
    /* 37:462f */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 37:4630 */     gb_write8(ctx, 0xff70, ctx->a);
    /* EI */
    /* 37:4632 */     ctx->ime_pending = 1;
    /* RET */
    /* 37:4633 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 37:4634 */
void func_37_4634(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4634: goto loc_4634;
        case 0x463c: goto loc_463c;
        case 0x4652: goto loc_4652;
        case 0x465a: goto loc_465a;
        case 0x465d: goto loc_465d;
        default: break;
    }

loc_4634:
    /* LD HL,$c213 */
    /* 37:4634 */     ctx->hl = 0xc213;
    /* INC (HL) */
    /* 37:4637 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 37:4638 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $50 */
    /* 37:4639 */     gb_cp8(ctx, 0x50);
    /* RET NZ */
    /* 37:463b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x463c;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_463c:
    /* XOR A */
    /* 37:463c */     gb_xor8(ctx, ctx->a);
    /* LD ($c16c),A */
    /* 37:463d */     gb_write8(ctx, 0xc16c, ctx->a);
    /* LD ($c16b),A */
    /* 37:4640 */     gb_write8(ctx, 0xc16b, ctx->a);
    /* LD A,($dc0c) */
    /* 37:4643 */     ctx->a = gb_read8(ctx, 0xdc0c);
    /* OR $01 */
    /* 37:4646 */     gb_or8(ctx, 0x01);
    /* LD ($dc0c),A */
    /* 37:4648 */     gb_write8(ctx, 0xdc0c, ctx->a);
    /* LD A,($db95) */
    /* 37:464b */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $0e */
    /* 37:464e */     gb_cp8(ctx, 0x0e);
    /* JR NZ,8 */
    /* 37:4650 */     if (!ctx->f_z) {
        ctx->pc = 0x465a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4652;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_4652:
    /* LD A,($dc0d) */
    /* 37:4652 */     ctx->a = gb_read8(ctx, 0xdc0d);
    /* OR $80 */
    /* 37:4655 */     gb_or8(ctx, 0x80);
    /* LD ($dc0d),A */
    /* 37:4657 */     gb_write8(ctx, 0xdc0d, ctx->a);
    ctx->pc = 0x465a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_465a:
    /* CALL $53f5 */
    /* 37:465a */     gb_push16(ctx, 0x465d);
    ctx->pc = 0x53f5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_465d:
    /* RET */
    /* 37:465d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 37:465e */
void func_37_465e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x465e: goto loc_465e;
        case 0x4661: goto loc_4661;
        case 0x4670: goto loc_4670;
        case 0x4673: goto loc_4673;
        case 0x4676: goto loc_4676;
        case 0x467e: goto loc_467e;
        case 0x4683: goto loc_4683;
        case 0x468c: goto loc_468c;
        case 0x4693: goto loc_4693;
        case 0x469a: goto loc_469a;
        case 0x46a3: goto loc_46a3;
        case 0x46a8: goto loc_46a8;
        default: break;
    }

loc_465e:
    /* CALL $44f4 */
    /* 37:465e */     gb_push16(ctx, 0x4661);
    ctx->pc = 0x44f4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4661:
    /* LD HL,$c242 */
    /* 37:4661 */     ctx->hl = 0xc242;
    /* XOR A */
    /* 37:4664 */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 37:4665 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 37:4665 */     ctx->hl++;
    /* LD (HL+),A */
    /* 37:4666 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 37:4666 */     ctx->hl++;
    /* LD (HL),A */
    /* 37:4667 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$1c */
    /* 37:4668 */     ctx->a = 0x1c;
    /* LD ($c200),A */
    /* 37:466a */     gb_write8(ctx, 0xc200, ctx->a);
    /* CALL $46a9 */
    /* 37:466d */     gb_push16(ctx, 0x4670);
    ctx->pc = 0x46a9;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    return;
loc_4670:
    /* CALL $46b4 */
    /* 37:4670 */     gb_push16(ctx, 0x4673);
    ctx->pc = 0x46b4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4673:
    /* CALL $4557 */
    /* 37:4673 */     gb_push16(ctx, 0x4676);
    ctx->pc = 0x4557;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4676:
    /* LD A,($c114) */
    /* 37:4676 */     ctx->a = gb_read8(ctx, 0xc114);
    /* INC A */
    /* 37:4679 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP $a0 */
    /* 37:467a */     gb_cp8(ctx, 0xa0);
    /* JR NZ,5 */
    /* 37:467c */     if (!ctx->f_z) {
        ctx->pc = 0x4683;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x467e;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_467e:
    /* LD A,$0f */
    /* 37:467e */     ctx->a = 0x0f;
    /* LDH ($FF00+$f4),A */
    /* 37:4680 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* XOR A */
    /* 37:4682 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x4683;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4683:
    /* LD ($c114),A */
    /* 37:4683 */     gb_write8(ctx, 0xc114, ctx->a);
    /* LD A,($d466) */
    /* 37:4686 */     ctx->a = gb_read8(ctx, 0xd466);
    /* AND A */
    /* 37:4689 */     gb_and8(ctx, ctx->a);
    /* JR NZ,14 */
    /* 37:468a */     if (!ctx->f_z) {
        ctx->pc = 0x469a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x468c;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_468c:
    /* LD A,$21 */
    /* 37:468c */     ctx->a = 0x21;
    /* LDH ($FF00+$f2),A */
    /* 37:468e */     gb_write8(ctx, 0xfff2, ctx->a);
    /* CALL $2804 */
    /* 37:4690 */     gb_push16(ctx, 0x4693);
    ctx->pc = 0x2804;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4693:
    /* AND $7f */
    /* 37:4693 */     gb_and8(ctx, 0x7f);
    /* ADD A,$60 */
    /* 37:4695 */     gb_add8(ctx, 0x60);
    /* LD ($d466),A */
    /* 37:4697 */     gb_write8(ctx, 0xd466, ctx->a);
    ctx->pc = 0x469a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_469a:
    /* DEC A */
    /* 37:469a */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($d466),A */
    /* 37:469b */     gb_write8(ctx, 0xd466, ctx->a);
    /* LD A,$37 */
    /* 37:469e */     ctx->a = 0x37;
    /* CALL $0a8b */
    /* 37:46a0 */     gb_push16(ctx, 0x46a3);
    ctx->pc = 0xa8b;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_46a3:
    /* LD A,$37 */
    /* 37:46a3 */     ctx->a = 0x37;
    /* CALL $0807 */
    /* 37:46a5 */     gb_push16(ctx, 0x46a8);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_46a8:
    /* RET */
    /* 37:46a8 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 37:46a9 */
void func_37_46a9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x46a9: goto loc_46a9;
        case 0x46ac: goto loc_46ac;
        case 0x46af: goto loc_46af;
        default: break;
    }

loc_46a9:
    /* CALL $4780 */
    /* 37:46a9 */     gb_push16(ctx, 0x46ac);
    ctx->pc = 0x4780;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_46ac:
    /* CALL $4778 */
    /* 37:46ac */     gb_push16(ctx, 0x46af);
    ctx->pc = 0x4778;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_46af:
    /* RET */
    /* 37:46af */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 37:46b0 */
void func_37_46b0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x46b0: goto loc_46b0;
        case 0x46b4: goto loc_46b4;
        case 0x46bb: goto loc_46bb;
        case 0x46be: goto loc_46be;
        case 0x46c2: goto loc_46c2;
        case 0x46de: goto loc_46de;
        case 0x46e3: goto loc_46e3;
        case 0x46e7: goto loc_46e7;
        default: break;
    }

loc_46b0:
    /* LD ($0812),SP */
    /* 37:46b0 */     gb_write16(ctx, 0x0812, ctx->sp);
    /* LD (DE),A */
    /* 37:46b3 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x46b4;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_46b4:
    /* LD HL,$c20a */
    /* 37:46b4 */     ctx->hl = 0xc20a;
    /* LD A,(HL) */
    /* 37:46b7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 37:46b8 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 37:46b9 */     if (ctx->f_z) {
        ctx->pc = 0x46be;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x46bb;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_46bb:
    /* DEC (HL) */
    /* 37:46bb */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR 32 */
    /* 37:46bc */     gb_tick(ctx, 12);
    ctx->pc = 0x46de; return;
loc_46be:
    /* PUSH HL */
    /* 37:46be */     gb_push16(ctx, ctx->hl);
    /* CALL $2804 */
    /* 37:46bf */     gb_push16(ctx, 0x46c2);
    ctx->pc = 0x2804;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_46c2:
    /* AND $03 */
    /* 37:46c2 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 37:46c4 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 37:46c5 */     ctx->d = 0x00;
    /* LD HL,$46b0 */
    /* 37:46c7 */     ctx->hl = 0x46b0;
    /* ADD HL,DE */
    /* 37:46ca */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 37:46cb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* POP HL */
    /* 37:46cc */     ctx->hl = gb_pop16(ctx);
    /* LD (HL),A */
    /* 37:46cd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,($c207) */
    /* 37:46ce */     ctx->a = gb_read8(ctx, 0xc207);
    /* XOR $01 */
    /* 37:46d1 */     gb_xor8(ctx, 0x01);
    /* LD ($c207),A */
    /* 37:46d3 */     gb_write8(ctx, 0xc207, ctx->a);
    /* LD A,($c201) */
    /* 37:46d6 */     ctx->a = gb_read8(ctx, 0xc201);
    /* XOR $01 */
    /* 37:46d9 */     gb_xor8(ctx, 0x01);
    /* LD ($c201),A */
    /* 37:46db */     gb_write8(ctx, 0xc201, ctx->a);
    ctx->pc = 0x46de;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
loc_46de:
    /* LD A,($c19f) */
    /* 37:46de */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 37:46e1 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 37:46e2 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x46e3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_46e3:
    /* LD A,($c20b) */
    /* 37:46e3 */     ctx->a = gb_read8(ctx, 0xc20b);
    /* RST $00 */
    /* 37:46e6 */     gb_push16(ctx, 0x46e7);
    ctx->pc = 0x00;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_46e7:
    goto loc_46e7; /* fallthrough */
}

/* Function at 37:46e8 */
void func_37_46e8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x46e8: goto loc_46e8;
        case 0x46fe: goto loc_46fe;
        case 0x4702: goto loc_4702;
        case 0x4705: goto loc_4705;
        case 0x4709: goto loc_4709;
        case 0x470c: goto loc_470c;
        case 0x7e34: goto loc_7e34;
        default: break;
    }

loc_46e8:
    /* LD B,(HL) */
    /* 37:46e8 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD DE,$1547 */
    /* 37:46e9 */     ctx->de = 0x1547;
    /* LD B,A */
    /* 37:46ec */     ctx->b = ctx->a;
    /* LD DE,$1947 */
    /* 37:46ed */     ctx->de = 0x1947;
    /* LD B,A */
    /* 37:46f0 */     ctx->b = ctx->a;
    /* LD DE,$1d47 */
    /* 37:46f1 */     ctx->de = 0x1d47;
    /* LD B,A */
    /* 37:46f4 */     ctx->b = ctx->a;
    /* DEC HL */
    /* 37:46f5 */     ctx->hl--;
    /* LD B,A */
    /* 37:46f6 */     ctx->b = ctx->a;
    /* LD B,D */
    /* 37:46f7 */     ctx->b = ctx->d;
    /* LD B,A */
    /* 37:46f8 */     ctx->b = ctx->a;
    /* LD E,D */
    /* 37:46f9 */     ctx->e = ctx->d;
    /* LD B,A */
    /* 37:46fa */     ctx->b = ctx->a;
    /* CALL NC,$2149 */
    /* 37:46fb */     if (!ctx->f_c) {
        gb_push16(ctx, 0x46fe);
        ctx->pc = 0x2149;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x46fe;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_46fe:
    /* INC DE */
    /* 37:46fe */     ctx->de++;
    /* JP NZ,$7e34 */
    /* 37:46ff */     if (!ctx->f_z) {
        ctx->pc = 0x7e34;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4702;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4702:
    /* CP $20 */
    /* 37:4702 */     gb_cp8(ctx, 0x20);
    /* RET NZ */
    /* 37:4704 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4705;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4705:
    /* XOR A */
    /* 37:4705 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 37:4706 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$55 */
    /* 37:4707 */     ctx->a = 0x55;
    ctx->pc = 0x4709;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4709:
    /* CALL $2373 */
    /* 37:4709 */     gb_push16(ctx, 0x470c);
    ctx->pc = 0x2373;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_470c:
    /* LD HL,$c20b */
    /* 37:470c */     ctx->hl = 0xc20b;
    /* INC (HL) */
    /* 37:470f */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 37:4710 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_7e34:
    /* NOP */
    /* 37:7e34 */     /* NOP */
    /* NOP */
    /* 37:7e35 */     /* NOP */
    /* NOP */
    /* 37:7e36 */     /* NOP */
    /* NOP */
    /* 37:7e37 */     /* NOP */
    /* NOP */
    /* 37:7e38 */     /* NOP */
    /* NOP */
    /* 37:7e39 */     /* NOP */
    /* NOP */
    /* 37:7e3a */     /* NOP */
    /* NOP */
    /* 37:7e3b */     /* NOP */
    /* NOP */
    /* 37:7e3c */     /* NOP */
    /* NOP */
    /* 37:7e3d */     /* NOP */
    /* NOP */
    /* 37:7e3e */     /* NOP */
    /* NOP */
    /* 37:7e3f */     /* NOP */
    /* NOP */
    /* 37:7e40 */     /* NOP */
    /* NOP */
    /* 37:7e41 */     /* NOP */
    /* NOP */
    /* 37:7e42 */     /* NOP */
    /* NOP */
    /* 37:7e43 */     /* NOP */
    /* NOP */
    /* 37:7e44 */     /* NOP */
    /* NOP */
    /* 37:7e45 */     /* NOP */
    /* NOP */
    /* 37:7e46 */     /* NOP */
    /* NOP */
    /* 37:7e47 */     /* NOP */
    /* NOP */
    /* 37:7e48 */     /* NOP */
    /* NOP */
    /* 37:7e49 */     /* NOP */
    /* NOP */
    /* 37:7e4a */     /* NOP */
    /* NOP */
    /* 37:7e4b */     /* NOP */
    /* NOP */
    /* 37:7e4c */     /* NOP */
    /* NOP */
    /* 37:7e4d */     /* NOP */
    /* NOP */
    /* 37:7e4e */     /* NOP */
    /* NOP */
    /* 37:7e4f */     /* NOP */
    /* NOP */
    /* 37:7e50 */     /* NOP */
    /* NOP */
    /* 37:7e51 */     /* NOP */
    /* NOP */
    /* 37:7e52 */     /* NOP */
    /* NOP */
    /* 37:7e53 */     /* NOP */
    /* NOP */
    /* 37:7e54 */     /* NOP */
    /* NOP */
    /* 37:7e55 */     /* NOP */
    /* NOP */
    /* 37:7e56 */     /* NOP */
    /* NOP */
    /* 37:7e57 */     /* NOP */
    /* NOP */
    /* 37:7e58 */     /* NOP */
    /* NOP */
    /* 37:7e59 */     /* NOP */
    /* NOP */
    /* 37:7e5a */     /* NOP */
    /* NOP */
    /* 37:7e5b */     /* NOP */
    /* NOP */
    /* 37:7e5c */     /* NOP */
    /* NOP */
    /* 37:7e5d */     /* NOP */
    /* NOP */
    /* 37:7e5e */     /* NOP */
    /* NOP */
    /* 37:7e5f */     /* NOP */
    /* NOP */
    /* 37:7e60 */     /* NOP */
    /* NOP */
    /* 37:7e61 */     /* NOP */
    /* NOP */
    /* 37:7e62 */     /* NOP */
    /* NOP */
    /* 37:7e63 */     /* NOP */
    /* NOP */
    /* 37:7e64 */     /* NOP */
    /* NOP */
    /* 37:7e65 */     /* NOP */
    /* NOP */
    /* 37:7e66 */     /* NOP */
    /* NOP */
    /* 37:7e67 */     /* NOP */
    /* NOP */
    /* 37:7e68 */     /* NOP */
    /* NOP */
    /* 37:7e69 */     /* NOP */
    /* NOP */
    /* 37:7e6a */     /* NOP */
    /* NOP */
    /* 37:7e6b */     /* NOP */
    /* NOP */
    /* 37:7e6c */     /* NOP */
    /* NOP */
    /* 37:7e6d */     /* NOP */
    /* NOP */
    /* 37:7e6e */     /* NOP */
    /* NOP */
    /* 37:7e6f */     /* NOP */
    /* NOP */
    /* 37:7e70 */     /* NOP */
    /* NOP */
    /* 37:7e71 */     /* NOP */
    /* NOP */
    /* 37:7e72 */     /* NOP */
    /* NOP */
    /* 37:7e73 */     /* NOP */
    /* NOP */
    /* 37:7e74 */     /* NOP */
    /* NOP */
    /* 37:7e75 */     /* NOP */
    /* NOP */
    /* 37:7e76 */     /* NOP */
    /* NOP */
    /* 37:7e77 */     /* NOP */
    /* NOP */
    /* 37:7e78 */     /* NOP */
    /* NOP */
    /* 37:7e79 */     /* NOP */
    /* NOP */
    /* 37:7e7a */     /* NOP */
    /* NOP */
    /* 37:7e7b */     /* NOP */
    /* NOP */
    /* 37:7e7c */     /* NOP */
    /* NOP */
    /* 37:7e7d */     /* NOP */
    /* NOP */
    /* 37:7e7e */     /* NOP */
    /* NOP */
    /* 37:7e7f */     /* NOP */
    /* NOP */
    /* 37:7e80 */     /* NOP */
    /* NOP */
    /* 37:7e81 */     /* NOP */
    /* NOP */
    /* 37:7e82 */     /* NOP */
    /* NOP */
    /* 37:7e83 */     /* NOP */
    /* NOP */
    /* 37:7e84 */     /* NOP */
    /* NOP */
    /* 37:7e85 */     /* NOP */
    /* NOP */
    /* 37:7e86 */     /* NOP */
    /* NOP */
    /* 37:7e87 */     /* NOP */
    /* NOP */
    /* 37:7e88 */     /* NOP */
    /* NOP */
    /* 37:7e89 */     /* NOP */
    /* NOP */
    /* 37:7e8a */     /* NOP */
    /* NOP */
    /* 37:7e8b */     /* NOP */
    /* NOP */
    /* 37:7e8c */     /* NOP */
    /* NOP */
    /* 37:7e8d */     /* NOP */
    /* NOP */
    /* 37:7e8e */     /* NOP */
    /* NOP */
    /* 37:7e8f */     /* NOP */
    /* NOP */
    /* 37:7e90 */     /* NOP */
    /* NOP */
    /* 37:7e91 */     /* NOP */
    /* NOP */
    /* 37:7e92 */     /* NOP */
    /* NOP */
    /* 37:7e93 */     /* NOP */
    /* NOP */
    /* 37:7e94 */     /* NOP */
    /* NOP */
    /* 37:7e95 */     /* NOP */
    /* NOP */
    /* 37:7e96 */     /* NOP */
    /* NOP */
    /* 37:7e97 */     /* NOP */
    /* NOP */
    /* 37:7e98 */     /* NOP */
    /* NOP */
    /* 37:7e99 */     /* NOP */
    /* NOP */
    /* 37:7e9a */     /* NOP */
    /* NOP */
    /* 37:7e9b */     /* NOP */
    /* NOP */
    /* 37:7e9c */     /* NOP */
    /* NOP */
    /* 37:7e9d */     /* NOP */
    /* NOP */
    /* 37:7e9e */     /* NOP */
    /* NOP */
    /* 37:7e9f */     /* NOP */
    /* NOP */
    /* 37:7ea0 */     /* NOP */
    /* NOP */
    /* 37:7ea1 */     /* NOP */
    /* NOP */
    /* 37:7ea2 */     /* NOP */
    /* NOP */
    /* 37:7ea3 */     /* NOP */
    /* NOP */
    /* 37:7ea4 */     /* NOP */
    /* NOP */
    /* 37:7ea5 */     /* NOP */
    /* NOP */
    /* 37:7ea6 */     /* NOP */
    /* NOP */
    /* 37:7ea7 */     /* NOP */
    /* NOP */
    /* 37:7ea8 */     /* NOP */
    /* NOP */
    /* 37:7ea9 */     /* NOP */
    /* NOP */
    /* 37:7eaa */     /* NOP */
    /* NOP */
    /* 37:7eab */     /* NOP */
    /* NOP */
    /* 37:7eac */     /* NOP */
    /* NOP */
    /* 37:7ead */     /* NOP */
    /* NOP */
    /* 37:7eae */     /* NOP */
    /* NOP */
    /* 37:7eaf */     /* NOP */
    /* NOP */
    /* 37:7eb0 */     /* NOP */
    /* NOP */
    /* 37:7eb1 */     /* NOP */
    /* NOP */
    /* 37:7eb2 */     /* NOP */
    /* NOP */
    /* 37:7eb3 */     /* NOP */
    /* NOP */
    /* 37:7eb4 */     /* NOP */
    /* NOP */
    /* 37:7eb5 */     /* NOP */
    /* NOP */
    /* 37:7eb6 */     /* NOP */
    /* NOP */
    /* 37:7eb7 */     /* NOP */
    /* NOP */
    /* 37:7eb8 */     /* NOP */
    /* NOP */
    /* 37:7eb9 */     /* NOP */
    /* NOP */
    /* 37:7eba */     /* NOP */
    /* NOP */
    /* 37:7ebb */     /* NOP */
    /* NOP */
    /* 37:7ebc */     /* NOP */
    /* NOP */
    /* 37:7ebd */     /* NOP */
    /* NOP */
    /* 37:7ebe */     /* NOP */
    /* NOP */
    /* 37:7ebf */     /* NOP */
    /* NOP */
    /* 37:7ec0 */     /* NOP */
    /* NOP */
    /* 37:7ec1 */     /* NOP */
    /* NOP */
    /* 37:7ec2 */     /* NOP */
    /* NOP */
    /* 37:7ec3 */     /* NOP */
    /* NOP */
    /* 37:7ec4 */     /* NOP */
    /* NOP */
    /* 37:7ec5 */     /* NOP */
    /* NOP */
    /* 37:7ec6 */     /* NOP */
    /* NOP */
    /* 37:7ec7 */     /* NOP */
    /* NOP */
    /* 37:7ec8 */     /* NOP */
    /* NOP */
    /* 37:7ec9 */     /* NOP */
    /* NOP */
    /* 37:7eca */     /* NOP */
    /* NOP */
    /* 37:7ecb */     /* NOP */
    /* NOP */
    /* 37:7ecc */     /* NOP */
    /* NOP */
    /* 37:7ecd */     /* NOP */
    /* NOP */
    /* 37:7ece */     /* NOP */
    /* NOP */
    /* 37:7ecf */     /* NOP */
    /* NOP */
    /* 37:7ed0 */     /* NOP */
    /* NOP */
    /* 37:7ed1 */     /* NOP */
    /* NOP */
    /* 37:7ed2 */     /* NOP */
    /* NOP */
    /* 37:7ed3 */     /* NOP */
    /* NOP */
    /* 37:7ed4 */     /* NOP */
    /* NOP */
    /* 37:7ed5 */     /* NOP */
    /* NOP */
    /* 37:7ed6 */     /* NOP */
    /* NOP */
    /* 37:7ed7 */     /* NOP */
    /* NOP */
    /* 37:7ed8 */     /* NOP */
    /* NOP */
    /* 37:7ed9 */     /* NOP */
    /* NOP */
    /* 37:7eda */     /* NOP */
    /* NOP */
    /* 37:7edb */     /* NOP */
    /* NOP */
    /* 37:7edc */     /* NOP */
    /* NOP */
    /* 37:7edd */     /* NOP */
    /* NOP */
    /* 37:7ede */     /* NOP */
    /* NOP */
    /* 37:7edf */     /* NOP */
    /* NOP */
    /* 37:7ee0 */     /* NOP */
    /* NOP */
    /* 37:7ee1 */     /* NOP */
    /* NOP */
    /* 37:7ee2 */     /* NOP */
    /* NOP */
    /* 37:7ee3 */     /* NOP */
    /* NOP */
    /* 37:7ee4 */     /* NOP */
    /* NOP */
    /* 37:7ee5 */     /* NOP */
    /* NOP */
    /* 37:7ee6 */     /* NOP */
    /* NOP */
    /* 37:7ee7 */     /* NOP */
    /* NOP */
    /* 37:7ee8 */     /* NOP */
    /* NOP */
    /* 37:7ee9 */     /* NOP */
    /* NOP */
    /* 37:7eea */     /* NOP */
    /* NOP */
    /* 37:7eeb */     /* NOP */
    /* NOP */
    /* 37:7eec */     /* NOP */
    /* NOP */
    /* 37:7eed */     /* NOP */
    /* NOP */
    /* 37:7eee */     /* NOP */
    /* NOP */
    /* 37:7eef */     /* NOP */
    /* NOP */
    /* 37:7ef0 */     /* NOP */
    /* NOP */
    /* 37:7ef1 */     /* NOP */
    /* NOP */
    /* 37:7ef2 */     /* NOP */
    /* NOP */
    /* 37:7ef3 */     /* NOP */
    /* NOP */
    /* 37:7ef4 */     /* NOP */
    /* NOP */
    /* 37:7ef5 */     /* NOP */
    /* NOP */
    /* 37:7ef6 */     /* NOP */
    /* NOP */
    /* 37:7ef7 */     /* NOP */
    /* NOP */
    /* 37:7ef8 */     /* NOP */
    /* NOP */
    /* 37:7ef9 */     /* NOP */
    /* NOP */
    /* 37:7efa */     /* NOP */
    /* NOP */
    /* 37:7efb */     /* NOP */
    /* NOP */
    /* 37:7efc */     /* NOP */
    /* NOP */
    /* 37:7efd */     /* NOP */
    /* NOP */
    /* 37:7efe */     /* NOP */
    /* NOP */
    /* 37:7eff */     /* NOP */
    /* NOP */
    /* 37:7f00 */     /* NOP */
    /* NOP */
    /* 37:7f01 */     /* NOP */
    /* NOP */
    /* 37:7f02 */     /* NOP */
    /* NOP */
    /* 37:7f03 */     /* NOP */
    /* NOP */
    /* 37:7f04 */     /* NOP */
    /* NOP */
    /* 37:7f05 */     /* NOP */
    /* NOP */
    /* 37:7f06 */     /* NOP */
    /* NOP */
    /* 37:7f07 */     /* NOP */
    /* NOP */
    /* 37:7f08 */     /* NOP */
    /* NOP */
    /* 37:7f09 */     /* NOP */
    /* NOP */
    /* 37:7f0a */     /* NOP */
    /* NOP */
    /* 37:7f0b */     /* NOP */
    /* NOP */
    /* 37:7f0c */     /* NOP */
    /* NOP */
    /* 37:7f0d */     /* NOP */
    /* NOP */
    /* 37:7f0e */     /* NOP */
    /* NOP */
    /* 37:7f0f */     /* NOP */
    /* NOP */
    /* 37:7f10 */     /* NOP */
    /* NOP */
    /* 37:7f11 */     /* NOP */
    /* NOP */
    /* 37:7f12 */     /* NOP */
    /* NOP */
    /* 37:7f13 */     /* NOP */
    /* NOP */
    /* 37:7f14 */     /* NOP */
    /* NOP */
    /* 37:7f15 */     /* NOP */
    /* NOP */
    /* 37:7f16 */     /* NOP */
    /* NOP */
    /* 37:7f17 */     /* NOP */
    /* NOP */
    /* 37:7f18 */     /* NOP */
    /* NOP */
    /* 37:7f19 */     /* NOP */
    /* NOP */
    /* 37:7f1a */     /* NOP */
    /* NOP */
    /* 37:7f1b */     /* NOP */
    /* NOP */
    /* 37:7f1c */     /* NOP */
    /* NOP */
    /* 37:7f1d */     /* NOP */
    /* NOP */
    /* 37:7f1e */     /* NOP */
    /* NOP */
    /* 37:7f1f */     /* NOP */
    /* NOP */
    /* 37:7f20 */     /* NOP */
    /* NOP */
    /* 37:7f21 */     /* NOP */
    /* NOP */
    /* 37:7f22 */     /* NOP */
    /* NOP */
    /* 37:7f23 */     /* NOP */
    /* NOP */
    /* 37:7f24 */     /* NOP */
    /* NOP */
    /* 37:7f25 */     /* NOP */
    /* NOP */
    /* 37:7f26 */     /* NOP */
    /* NOP */
    /* 37:7f27 */     /* NOP */
    /* NOP */
    /* 37:7f28 */     /* NOP */
    /* NOP */
    /* 37:7f29 */     /* NOP */
    /* NOP */
    /* 37:7f2a */     /* NOP */
    /* NOP */
    /* 37:7f2b */     /* NOP */
    /* NOP */
    /* 37:7f2c */     /* NOP */
    /* NOP */
    /* 37:7f2d */     /* NOP */
    /* NOP */
    /* 37:7f2e */     /* NOP */
    /* NOP */
    /* 37:7f2f */     /* NOP */
    /* NOP */
    /* 37:7f30 */     /* NOP */
    /* NOP */
    /* 37:7f31 */     /* NOP */
    /* NOP */
    /* 37:7f32 */     /* NOP */
    /* NOP */
    /* 37:7f33 */     /* NOP */
    /* NOP */
    /* 37:7f34 */     /* NOP */
    /* NOP */
    /* 37:7f35 */     /* NOP */
    /* NOP */
    /* 37:7f36 */     /* NOP */
    /* NOP */
    /* 37:7f37 */     /* NOP */
    /* NOP */
    /* 37:7f38 */     /* NOP */
    /* NOP */
    /* 37:7f39 */     /* NOP */
    /* NOP */
    /* 37:7f3a */     /* NOP */
    /* NOP */
    /* 37:7f3b */     /* NOP */
    /* NOP */
    /* 37:7f3c */     /* NOP */
    /* NOP */
    /* 37:7f3d */     /* NOP */
    /* NOP */
    /* 37:7f3e */     /* NOP */
    /* NOP */
    /* 37:7f3f */     /* NOP */
    /* NOP */
    /* 37:7f40 */     /* NOP */
    /* NOP */
    /* 37:7f41 */     /* NOP */
    /* NOP */
    /* 37:7f42 */     /* NOP */
    /* NOP */
    /* 37:7f43 */     /* NOP */
    /* NOP */
    /* 37:7f44 */     /* NOP */
    /* NOP */
    /* 37:7f45 */     /* NOP */
    /* NOP */
    /* 37:7f46 */     /* NOP */
    /* NOP */
    /* 37:7f47 */     /* NOP */
    /* NOP */
    /* 37:7f48 */     /* NOP */
    /* NOP */
    /* 37:7f49 */     /* NOP */
    /* NOP */
    /* 37:7f4a */     /* NOP */
    /* NOP */
    /* 37:7f4b */     /* NOP */
    /* NOP */
    /* 37:7f4c */     /* NOP */
    /* NOP */
    /* 37:7f4d */     /* NOP */
    /* NOP */
    /* 37:7f4e */     /* NOP */
    /* NOP */
    /* 37:7f4f */     /* NOP */
    /* NOP */
    /* 37:7f50 */     /* NOP */
    /* NOP */
    /* 37:7f51 */     /* NOP */
    /* NOP */
    /* 37:7f52 */     /* NOP */
    /* NOP */
    /* 37:7f53 */     /* NOP */
    /* NOP */
    /* 37:7f54 */     /* NOP */
    /* NOP */
    /* 37:7f55 */     /* NOP */
    /* NOP */
    /* 37:7f56 */     /* NOP */
    /* NOP */
    /* 37:7f57 */     /* NOP */
    /* NOP */
    /* 37:7f58 */     /* NOP */
    /* NOP */
    /* 37:7f59 */     /* NOP */
    /* NOP */
    /* 37:7f5a */     /* NOP */
    /* NOP */
    /* 37:7f5b */     /* NOP */
    /* NOP */
    /* 37:7f5c */     /* NOP */
    /* NOP */
    /* 37:7f5d */     /* NOP */
    /* NOP */
    /* 37:7f5e */     /* NOP */
    /* NOP */
    /* 37:7f5f */     /* NOP */
    /* NOP */
    /* 37:7f60 */     /* NOP */
    /* NOP */
    /* 37:7f61 */     /* NOP */
    /* NOP */
    /* 37:7f62 */     /* NOP */
    /* NOP */
    /* 37:7f63 */     /* NOP */
    /* NOP */
    /* 37:7f64 */     /* NOP */
    /* NOP */
    /* 37:7f65 */     /* NOP */
    /* NOP */
    /* 37:7f66 */     /* NOP */
    /* NOP */
    /* 37:7f67 */     /* NOP */
    /* NOP */
    /* 37:7f68 */     /* NOP */
    /* NOP */
    /* 37:7f69 */     /* NOP */
    /* NOP */
    /* 37:7f6a */     /* NOP */
    /* NOP */
    /* 37:7f6b */     /* NOP */
    /* NOP */
    /* 37:7f6c */     /* NOP */
    /* NOP */
    /* 37:7f6d */     /* NOP */
    /* NOP */
    /* 37:7f6e */     /* NOP */
    /* NOP */
    /* 37:7f6f */     /* NOP */
    /* NOP */
    /* 37:7f70 */     /* NOP */
    /* NOP */
    /* 37:7f71 */     /* NOP */
    /* NOP */
    /* 37:7f72 */     /* NOP */
    /* NOP */
    /* 37:7f73 */     /* NOP */
    /* NOP */
    /* 37:7f74 */     /* NOP */
    /* NOP */
    /* 37:7f75 */     /* NOP */
    /* NOP */
    /* 37:7f76 */     /* NOP */
    /* NOP */
    /* 37:7f77 */     /* NOP */
    /* NOP */
    /* 37:7f78 */     /* NOP */
    /* NOP */
    /* 37:7f79 */     /* NOP */
    /* NOP */
    /* 37:7f7a */     /* NOP */
    /* NOP */
    /* 37:7f7b */     /* NOP */
    /* NOP */
    /* 37:7f7c */     /* NOP */
    /* NOP */
    /* 37:7f7d */     /* NOP */
    /* NOP */
    /* 37:7f7e */     /* NOP */
    /* NOP */
    /* 37:7f7f */     /* NOP */
    /* NOP */
    /* 37:7f80 */     /* NOP */
    /* NOP */
    /* 37:7f81 */     /* NOP */
    /* NOP */
    /* 37:7f82 */     /* NOP */
    /* NOP */
    /* 37:7f83 */     /* NOP */
    /* NOP */
    /* 37:7f84 */     /* NOP */
    /* NOP */
    /* 37:7f85 */     /* NOP */
    /* NOP */
    /* 37:7f86 */     /* NOP */
    /* NOP */
    /* 37:7f87 */     /* NOP */
    /* NOP */
    /* 37:7f88 */     /* NOP */
    /* NOP */
    /* 37:7f89 */     /* NOP */
    /* NOP */
    /* 37:7f8a */     /* NOP */
    /* NOP */
    /* 37:7f8b */     /* NOP */
    /* NOP */
    /* 37:7f8c */     /* NOP */
    /* NOP */
    /* 37:7f8d */     /* NOP */
    /* NOP */
    /* 37:7f8e */     /* NOP */
    /* NOP */
    /* 37:7f8f */     /* NOP */
    /* NOP */
    /* 37:7f90 */     /* NOP */
    /* NOP */
    /* 37:7f91 */     /* NOP */
    /* NOP */
    /* 37:7f92 */     /* NOP */
    /* NOP */
    /* 37:7f93 */     /* NOP */
    /* NOP */
    /* 37:7f94 */     /* NOP */
    /* NOP */
    /* 37:7f95 */     /* NOP */
    /* NOP */
    /* 37:7f96 */     /* NOP */
    /* NOP */
    /* 37:7f97 */     /* NOP */
    /* NOP */
    /* 37:7f98 */     /* NOP */
    /* NOP */
    /* 37:7f99 */     /* NOP */
    /* NOP */
    /* 37:7f9a */     /* NOP */
    /* NOP */
    /* 37:7f9b */     /* NOP */
    /* NOP */
    /* 37:7f9c */     /* NOP */
    /* NOP */
    /* 37:7f9d */     /* NOP */
    /* NOP */
    /* 37:7f9e */     /* NOP */
    /* NOP */
    /* 37:7f9f */     /* NOP */
    /* NOP */
    /* 37:7fa0 */     /* NOP */
    /* NOP */
    /* 37:7fa1 */     /* NOP */
    /* NOP */
    /* 37:7fa2 */     /* NOP */
    /* NOP */
    /* 37:7fa3 */     /* NOP */
    /* NOP */
    /* 37:7fa4 */     /* NOP */
    /* NOP */
    /* 37:7fa5 */     /* NOP */
    /* NOP */
    /* 37:7fa6 */     /* NOP */
    /* NOP */
    /* 37:7fa7 */     /* NOP */
    /* NOP */
    /* 37:7fa8 */     /* NOP */
    /* NOP */
    /* 37:7fa9 */     /* NOP */
    /* NOP */
    /* 37:7faa */     /* NOP */
    /* NOP */
    /* 37:7fab */     /* NOP */
    /* NOP */
    /* 37:7fac */     /* NOP */
    /* NOP */
    /* 37:7fad */     /* NOP */
    /* NOP */
    /* 37:7fae */     /* NOP */
    /* NOP */
    /* 37:7faf */     /* NOP */
    /* NOP */
    /* 37:7fb0 */     /* NOP */
    /* NOP */
    /* 37:7fb1 */     /* NOP */
    /* NOP */
    /* 37:7fb2 */     /* NOP */
    /* NOP */
    /* 37:7fb3 */     /* NOP */
    /* NOP */
    /* 37:7fb4 */     /* NOP */
    /* NOP */
    /* 37:7fb5 */     /* NOP */
    /* NOP */
    /* 37:7fb6 */     /* NOP */
    /* NOP */
    /* 37:7fb7 */     /* NOP */
    /* NOP */
    /* 37:7fb8 */     /* NOP */
    /* NOP */
    /* 37:7fb9 */     /* NOP */
    /* NOP */
    /* 37:7fba */     /* NOP */
    /* NOP */
    /* 37:7fbb */     /* NOP */
    /* NOP */
    /* 37:7fbc */     /* NOP */
    /* NOP */
    /* 37:7fbd */     /* NOP */
    /* NOP */
    /* 37:7fbe */     /* NOP */
    /* NOP */
    /* 37:7fbf */     /* NOP */
    /* NOP */
    /* 37:7fc0 */     /* NOP */
    /* NOP */
    /* 37:7fc1 */     /* NOP */
    /* NOP */
    /* 37:7fc2 */     /* NOP */
    /* NOP */
    /* 37:7fc3 */     /* NOP */
    /* NOP */
    /* 37:7fc4 */     /* NOP */
    /* NOP */
    /* 37:7fc5 */     /* NOP */
    /* NOP */
    /* 37:7fc6 */     /* NOP */
    /* NOP */
    /* 37:7fc7 */     /* NOP */
    /* NOP */
    /* 37:7fc8 */     /* NOP */
    /* NOP */
    /* 37:7fc9 */     /* NOP */
    /* NOP */
    /* 37:7fca */     /* NOP */
    /* NOP */
    /* 37:7fcb */     /* NOP */
    /* NOP */
    /* 37:7fcc */     /* NOP */
    /* NOP */
    /* 37:7fcd */     /* NOP */
    /* NOP */
    /* 37:7fce */     /* NOP */
    /* NOP */
    /* 37:7fcf */     /* NOP */
    /* NOP */
    /* 37:7fd0 */     /* NOP */
    /* NOP */
    /* 37:7fd1 */     /* NOP */
    /* NOP */
    /* 37:7fd2 */     /* NOP */
    /* NOP */
    /* 37:7fd3 */     /* NOP */
    /* NOP */
    /* 37:7fd4 */     /* NOP */
    /* NOP */
    /* 37:7fd5 */     /* NOP */
    /* NOP */
    /* 37:7fd6 */     /* NOP */
    /* NOP */
    /* 37:7fd7 */     /* NOP */
    /* NOP */
    /* 37:7fd8 */     /* NOP */
    /* NOP */
    /* 37:7fd9 */     /* NOP */
    /* NOP */
    /* 37:7fda */     /* NOP */
    /* NOP */
    /* 37:7fdb */     /* NOP */
    /* NOP */
    /* 37:7fdc */     /* NOP */
    /* NOP */
    /* 37:7fdd */     /* NOP */
    /* NOP */
    /* 37:7fde */     /* NOP */
    /* NOP */
    /* 37:7fdf */     /* NOP */
    /* NOP */
    /* 37:7fe0 */     /* NOP */
    /* NOP */
    /* 37:7fe1 */     /* NOP */
    /* NOP */
    /* 37:7fe2 */     /* NOP */
    /* NOP */
    /* 37:7fe3 */     /* NOP */
    /* NOP */
    /* 37:7fe4 */     /* NOP */
    /* NOP */
    /* 37:7fe5 */     /* NOP */
    /* NOP */
    /* 37:7fe6 */     /* NOP */
    /* NOP */
    /* 37:7fe7 */     /* NOP */
    /* NOP */
    /* 37:7fe8 */     /* NOP */
    /* NOP */
    /* 37:7fe9 */     /* NOP */
    /* NOP */
    /* 37:7fea */     /* NOP */
    /* NOP */
    /* 37:7feb */     /* NOP */
    /* NOP */
    /* 37:7fec */     /* NOP */
    /* NOP */
    /* 37:7fed */     /* NOP */
    /* NOP */
    /* 37:7fee */     /* NOP */
    /* NOP */
    /* 37:7fef */     /* NOP */
    /* NOP */
    /* 37:7ff0 */     /* NOP */
    /* NOP */
    /* 37:7ff1 */     /* NOP */
    /* NOP */
    /* 37:7ff2 */     /* NOP */
    /* NOP */
    /* 37:7ff3 */     /* NOP */
    /* NOP */
    /* 37:7ff4 */     /* NOP */
    /* NOP */
    /* 37:7ff5 */     /* NOP */
    /* NOP */
    /* 37:7ff6 */     /* NOP */
    /* NOP */
    /* 37:7ff7 */     /* NOP */
    /* NOP */
    /* 37:7ff8 */     /* NOP */
    /* NOP */
    /* 37:7ff9 */     /* NOP */
    /* NOP */
    /* 37:7ffa */     /* NOP */
    /* NOP */
    /* 37:7ffb */     /* NOP */
    /* NOP */
    /* 37:7ffc */     /* NOP */
    /* NOP */
    /* 37:7ffd */     /* NOP */
    /* NOP */
    /* 37:7ffe */     /* NOP */
    /* NOP */
    /* 37:7fff */     /* NOP */
    ctx->pc = 0x8000;
    gb_tick(ctx, 1840);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x8000 in bank 55 */
    return;
}

/* Function at 37:471d */
void func_37_471d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4709: goto loc_4709;
        case 0x470c: goto loc_470c;
        case 0x471d: goto loc_471d;
        case 0x4725: goto loc_4725;
        default: break;
    }

loc_4709:
    /* CALL $2373 */
    /* 37:4709 */     gb_push16(ctx, 0x470c);
    ctx->pc = 0x2373;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_470c:
    /* LD HL,$c20b */
    /* 37:470c */     ctx->hl = 0xc20b;
    /* INC (HL) */
    /* 37:470f */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 37:4710 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_471d:
    /* LD HL,$c213 */
    /* 37:471d */     ctx->hl = 0xc213;
    /* INC (HL) */
    /* 37:4720 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 37:4721 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $50 */
    /* 37:4722 */     gb_cp8(ctx, 0x50);
    /* RET NZ */
    /* 37:4724 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4725;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4725:
    /* XOR A */
    /* 37:4725 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 37:4726 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$59 */
    /* 37:4727 */     ctx->a = 0x59;
    /* JR -34 */
    /* 37:4729 */     gb_tick(ctx, 12);
    ctx->pc = 0x4709; return;
}

/* Function at 37:472b */
void func_37_472b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x472b: goto loc_472b;
        case 0x4733: goto loc_4733;
        case 0x4741: goto loc_4741;
        default: break;
    }

loc_472b:
    /* LD HL,$c213 */
    /* 37:472b */     ctx->hl = 0xc213;
    /* INC (HL) */
    /* 37:472e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 37:472f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $20 */
    /* 37:4730 */     gb_cp8(ctx, 0x20);
    /* RET NZ */
    /* 37:4732 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4733;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4733:
    /* XOR A */
    /* 37:4733 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 37:4734 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c214 */
    /* 37:4735 */     ctx->hl = 0xc214;
    /* INC (HL) */
    /* 37:4738 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,$60 */
    /* 37:4739 */     ctx->a = 0x60;
    /* LD ($c213),A */
    /* 37:473b */     gb_write8(ctx, 0xc213, ctx->a);
    /* CALL $470c */
    /* 37:473e */     gb_push16(ctx, 0x4741);
    ctx->pc = 0x470c;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_4741:
    /* RET */
    /* 37:4741 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 37:4742 */
void func_37_4742(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4742: goto loc_4742;
        case 0x4747: goto loc_4747;
        case 0x474f: goto loc_474f;
        case 0x4756: goto loc_4756;
        case 0x4759: goto loc_4759;
        default: break;
    }

loc_4742:
    /* LD A,($c214) */
    /* 37:4742 */     ctx->a = gb_read8(ctx, 0xc214);
    /* AND A */
    /* 37:4745 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 37:4746 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4747;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4747:
    /* LD HL,$c213 */
    /* 37:4747 */     ctx->hl = 0xc213;
    /* DEC (HL) */
    /* 37:474a */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 37:474b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* BIT 7,A */
    /* 37:474c */     gb_bit(ctx, 7, ctx->a);
    /* RET Z */
    /* 37:474e */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x474f;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_474f:
    /* XOR A */
    /* 37:474f */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 37:4750 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$0b */
    /* 37:4751 */     ctx->a = 0x0b;
    /* CALL $236a */
    /* 37:4753 */     gb_push16(ctx, 0x4756);
    ctx->pc = 0x236a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4756:
    /* CALL $470c */
    /* 37:4756 */     gb_push16(ctx, 0x4759);
    ctx->pc = 0x470c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4759:
    /* RET */
    /* 37:4759 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 37:475a */
void func_37_475a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x475a: goto loc_475a;
        case 0x4762: goto loc_4762;
        case 0x476d: goto loc_476d;
        case 0x4777: goto loc_4777;
        default: break;
    }

loc_475a:
    /* LD HL,$c213 */
    /* 37:475a */     ctx->hl = 0xc213;
    /* INC (HL) */
    /* 37:475d */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 37:475e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $30 */
    /* 37:475f */     gb_cp8(ctx, 0x30);
    /* RET NZ */
    /* 37:4761 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4762;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4762:
    /* LD A,($dc0c) */
    /* 37:4762 */     ctx->a = gb_read8(ctx, 0xdc0c);
    /* OR $02 */
    /* 37:4765 */     gb_or8(ctx, 0x02);
    /* LD ($dc0c),A */
    /* 37:4767 */     gb_write8(ctx, 0xdc0c, ctx->a);
    /* CALL $470c */
    /* 37:476a */     gb_push16(ctx, 0x476d);
    ctx->pc = 0x470c;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_476d:
    /* XOR A */
    /* 37:476d */     gb_xor8(ctx, ctx->a);
    /* LD ($c16c),A */
    /* 37:476e */     gb_write8(ctx, 0xc16c, ctx->a);
    /* LD ($c16b),A */
    /* 37:4771 */     gb_write8(ctx, 0xc16b, ctx->a);
    /* CALL $53f5 */
    /* 37:4774 */     gb_push16(ctx, 0x4777);
    ctx->pc = 0x53f5;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_4777:
    /* RET */
    /* 37:4777 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 37:4778 */
void func_37_4778(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4778: goto loc_4778;
        case 0x4a4c: goto loc_4a4c;
        case 0x4a65: goto loc_4a65;
        default: break;
    }

loc_4778:
    /* LD C,$18 */
    /* 37:4778 */     ctx->c = 0x18;
    /* LD HL,$5a82 */
    /* 37:477a */     ctx->hl = 0x5a82;
    /* JP $4a4c */
    /* 37:477d */     gb_tick(ctx, 16);
    ctx->pc = 0x4a4c; return;
loc_4a4c:
    /* LD A,($c207) */
    /* 37:4a4c */     ctx->a = gb_read8(ctx, 0xc207);
    /* SLA r */
    /* 37:4a4f */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 37:4a51 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 37:4a52 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 37:4a54 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 37:4a55 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 37:4a55 */     ctx->hl++;
    /* LD H,(HL) */
    /* 37:4a56 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 37:4a57 */     ctx->l = ctx->a;
    /* LD A,($c209) */
    /* 37:4a58 */     ctx->a = gb_read8(ctx, 0xc209);
    /* LDH ($FF00+$d7),A */
    /* 37:4a5b */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD A,($c208) */
    /* 37:4a5d */     ctx->a = gb_read8(ctx, 0xc208);
    /* LDH ($FF00+$d8),A */
    /* 37:4a60 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* CALL $4abf */
    /* 37:4a62 */     gb_push16(ctx, 0x4a65);
    ctx->pc = 0x4abf;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
    return;
loc_4a65:
    /* RET */
    /* 37:4a65 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 37:477e */
void func_37_477e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x477e: goto loc_477e;
        case 0x4780: goto loc_4780;
        case 0x49e8: goto loc_49e8;
        case 0x4a01: goto loc_4a01;
        default: break;
    }

loc_477e:
    /* LD C,H */
    /* 37:477e */     ctx->c = ctx->h;
    /* LD C,D */
    /* 37:477f */     ctx->c = ctx->d;
    ctx->pc = 0x4780;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4780:
    /* LD HL,$57d9 */
    /* 37:4780 */     ctx->hl = 0x57d9;
    /* LD C,$10 */
    /* 37:4783 */     ctx->c = 0x10;
    /* JP $49e8 */
    /* 37:4785 */     gb_tick(ctx, 16);
    ctx->pc = 0x49e8; return;
loc_49e8:
    /* LD A,($c201) */
    /* 37:49e8 */     ctx->a = gb_read8(ctx, 0xc201);
    /* SLA r */
    /* 37:49eb */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 37:49ed */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 37:49ee */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 37:49f0 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 37:49f1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 37:49f1 */     ctx->hl++;
    /* LD H,(HL) */
    /* 37:49f2 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 37:49f3 */     ctx->l = ctx->a;
    /* LD A,($c203) */
    /* 37:49f4 */     ctx->a = gb_read8(ctx, 0xc203);
    /* LDH ($FF00+$d7),A */
    /* 37:49f7 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD A,($c202) */
    /* 37:49f9 */     ctx->a = gb_read8(ctx, 0xc202);
    /* LDH ($FF00+$d8),A */
    /* 37:49fc */     gb_write8(ctx, 0xffd8, ctx->a);
    /* CALL $4abf */
    /* 37:49fe */     gb_push16(ctx, 0x4a01);
    ctx->pc = 0x4abf;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
    return;
loc_4a01:
    /* RET */
    /* 37:4a01 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 37:4788 */
void func_37_4788(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4788: goto loc_4788;
        case 0x478b: goto loc_478b;
        case 0x479c: goto loc_479c;
        case 0x479f: goto loc_479f;
        case 0x47a2: goto loc_47a2;
        case 0x47a5: goto loc_47a5;
        case 0x47a8: goto loc_47a8;
        case 0x47aa: goto loc_47aa;
        case 0x47ad: goto loc_47ad;
        case 0x47b0: goto loc_47b0;
        case 0x47b3: goto loc_47b3;
        case 0x47b6: goto loc_47b6;
        case 0x47b9: goto loc_47b9;
        case 0x47bf: goto loc_47bf;
        case 0x47c4: goto loc_47c4;
        case 0x47c9: goto loc_47c9;
        default: break;
    }

loc_4788:
    /* CALL $44f4 */
    /* 37:4788 */     gb_push16(ctx, 0x478b);
    ctx->pc = 0x44f4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_478b:
    /* LD HL,$c245 */
    /* 37:478b */     ctx->hl = 0xc245;
    /* LD (HL),$00 */
    /* 37:478e */     gb_write8(ctx, ctx->hl, 0x00);
    /* LD A,$1c */
    /* 37:4790 */     ctx->a = 0x1c;
    /* LD ($c200),A */
    /* 37:4792 */     gb_write8(ctx, 0xc200, ctx->a);
    /* LD A,($c20e) */
    /* 37:4795 */     ctx->a = gb_read8(ctx, 0xc20e);
    /* CP $04 */
    /* 37:4798 */     gb_cp8(ctx, 0x04);
    /* JR NC,14 */
    /* 37:479a */     if (!ctx->f_c) {
        ctx->pc = 0x47aa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x479c;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_479c:
    /* CALL $4a3e */
    /* 37:479c */     gb_push16(ctx, 0x479f);
    ctx->pc = 0x4a3e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_479f:
    /* CALL $49da */
    /* 37:479f */     gb_push16(ctx, 0x47a2);
    ctx->pc = 0x49da;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_47a2:
    /* CALL $4979 */
    /* 37:47a2 */     gb_push16(ctx, 0x47a5);
    ctx->pc = 0x4979;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_47a5:
    /* CALL $4a95 */
    /* 37:47a5 */     gb_push16(ctx, 0x47a8);
    ctx->pc = 0x4a95;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_47a8:
    /* JR 3 */
    /* 37:47a8 */     gb_tick(ctx, 12);
    ctx->pc = 0x47ad; return;
loc_47aa:
    /* CALL $47ca */
    /* 37:47aa */     gb_push16(ctx, 0x47ad);
    ctx->pc = 0x47ca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_47ad:
    /* CALL $47d7 */
    /* 37:47ad */     gb_push16(ctx, 0x47b0);
    ctx->pc = 0x47d7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_47b0:
    /* CALL $499b */
    /* 37:47b0 */     gb_push16(ctx, 0x47b3);
    ctx->pc = 0x499b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_47b3:
    /* CALL $4a02 */
    /* 37:47b3 */     gb_push16(ctx, 0x47b6);
    ctx->pc = 0x4a02;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_47b6:
    /* CALL $4557 */
    /* 37:47b6 */     gb_push16(ctx, 0x47b9);
    ctx->pc = 0x4557;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_47b9:
    /* LD A,($c200) */
    /* 37:47b9 */     ctx->a = gb_read8(ctx, 0xc200);
    /* CALL $3d97 */
    /* 37:47bc */     gb_push16(ctx, 0x47bf);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_47bf:
    /* LD A,$37 */
    /* 37:47bf */     ctx->a = 0x37;
    /* CALL $0a8b */
    /* 37:47c1 */     gb_push16(ctx, 0x47c4);
    ctx->pc = 0xa8b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_47c4:
    /* LD A,$37 */
    /* 37:47c4 */     ctx->a = 0x37;
    /* CALL $0807 */
    /* 37:47c6 */     gb_push16(ctx, 0x47c9);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_47c9:
    /* RET */
    /* 37:47c9 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 37:47ca */
void func_37_47ca(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x47ca: goto loc_47ca;
        case 0x47cd: goto loc_47cd;
        case 0x47d0: goto loc_47d0;
        case 0x47d3: goto loc_47d3;
        case 0x47d6: goto loc_47d6;
        default: break;
    }

loc_47ca:
    /* CALL $4979 */
    /* 37:47ca */     gb_push16(ctx, 0x47cd);
    ctx->pc = 0x4979;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_47cd:
    /* CALL $4a3e */
    /* 37:47cd */     gb_push16(ctx, 0x47d0);
    ctx->pc = 0x4a3e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_47d0:
    /* CALL $49da */
    /* 37:47d0 */     gb_push16(ctx, 0x47d3);
    ctx->pc = 0x49da;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_47d3:
    /* CALL $4a95 */
    /* 37:47d3 */     gb_push16(ctx, 0x47d6);
    ctx->pc = 0x4a95;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_47d6:
    /* RET */
    /* 37:47d6 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 37:47d7 */
void func_37_47d7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x47d7: goto loc_47d7;
        case 0x47db: goto loc_47db;
        case 0x47df: goto loc_47df;
        case 0x47ec: goto loc_47ec;
        case 0x4827: goto loc_4827;
        case 0x482a: goto loc_482a;
        case 0x482c: goto loc_482c;
        default: break;
    }

loc_47d7:
    /* LD A,($c20e) */
    /* 37:47d7 */     ctx->a = gb_read8(ctx, 0xc20e);
    /* RST $00 */
    /* 37:47da */     gb_push16(ctx, 0x47db);
    ctx->pc = 0x00;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_47db:
    /* LDH A,($FF00+$47) */
    /* 37:47db */     ctx->a = gb_read8(ctx, 0xff47);
    /* JR NC,72 */
    /* 37:47dd */     if (!ctx->f_c) {
        ctx->pc = 0x4827;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x47df;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_47df:
    /* DEC SP */
    /* 37:47df */     ctx->sp--;
    /* LD C,B */
    /* 37:47e0 */     ctx->c = ctx->b;
    /* LD H,L */
    /* 37:47e1 */     ctx->h = ctx->l;
    /* LD C,B */
    /* 37:47e2 */     ctx->c = ctx->b;
    /* ADC A,E */
    /* 37:47e3 */     gb_adc8(ctx, ctx->e);
    /* LD C,B */
    /* 37:47e4 */     ctx->c = ctx->b;
    /* AND A */
    /* 37:47e5 */     gb_and8(ctx, ctx->a);
    /* LD C,B */
    /* 37:47e6 */     ctx->c = ctx->b;
    /* CP A */
    /* 37:47e7 */     gb_cp8(ctx, ctx->a);
    /* LD C,B */
    /* 37:47e8 */     ctx->c = ctx->b;
    /* JP NC,$2148 */
    /* 37:47e9 */     if (!ctx->f_c) {
        ctx->pc = 0x2148;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x47ec;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_47ec:
    /* LD C,$c2 */
    /* 37:47ec */     ctx->c = 0xc2;
    /* INC (HL) */
    /* 37:47ee */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 37:47ef */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_4827:
    /* CALL $47eb */
    /* 37:4827 */     gb_push16(ctx, 0x482a);
    ctx->pc = 0x47eb;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_482a:
    /* LD A,$80 */
    /* 37:482a */     ctx->a = 0x80;
    ctx->pc = 0x482c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_482c:
    /* LD ($c211),A */
    /* 37:482c */     gb_write8(ctx, 0xc211, ctx->a);
    /* RET */
    /* 37:482f */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 37:47f0 */
void func_37_47f0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x47f0: goto loc_47f0;
        case 0x47fb: goto loc_47fb;
        case 0x47fe: goto loc_47fe;
        case 0x4806: goto loc_4806;
        case 0x481a: goto loc_481a;
        case 0x481e: goto loc_481e;
        case 0x4827: goto loc_4827;
        case 0x482a: goto loc_482a;
        case 0x482c: goto loc_482c;
        default: break;
    }

loc_47f0:
    /* LD A,$68 */
    /* 37:47f0 */     ctx->a = 0x68;
    /* LD ($c212),A */
    /* 37:47f2 */     gb_write8(ctx, 0xc212, ctx->a);
    /* LD A,($c202) */
    /* 37:47f5 */     ctx->a = gb_read8(ctx, 0xc202);
    /* BIT 7,A */
    /* 37:47f8 */     gb_bit(ctx, 7, ctx->a);
    /* RET NZ */
    /* 37:47fa */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x47fb;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_47fb:
    /* CP $58 */
    /* 37:47fb */     gb_cp8(ctx, 0x58);
    /* RET C */
    /* 37:47fd */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x47fe;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_47fe:
    /* LD HL,$c20f */
    /* 37:47fe */     ctx->hl = 0xc20f;
    /* INC (HL) */
    /* 37:4801 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 37:4802 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0a */
    /* 37:4803 */     gb_cp8(ctx, 0x0a);
    /* RET C */
    /* 37:4805 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x4806;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4806:
    /* XOR A */
    /* 37:4806 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 37:4807 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,($c210) */
    /* 37:4808 */     ctx->a = gb_read8(ctx, 0xc210);
    /* INC A */
    /* 37:480b */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 37:480c */     gb_and8(ctx, 0x03);
    /* LD ($c210),A */
    /* 37:480e */     gb_write8(ctx, 0xc210, ctx->a);
    /* LD A,($c211) */
    /* 37:4811 */     ctx->a = gb_read8(ctx, 0xc211);
    /* SUB $04 */
    /* 37:4814 */     gb_sub8(ctx, 0x04);
    /* BIT 7,A */
    /* 37:4816 */     gb_bit(ctx, 7, ctx->a);
    /* JR NZ,18 */
    /* 37:4818 */     if (!ctx->f_z) {
        ctx->pc = 0x482c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x481a;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_481a:
    /* CP $88 */
    /* 37:481a */     gb_cp8(ctx, 0x88);
    /* JR NC,14 */
    /* 37:481c */     if (!ctx->f_c) {
        ctx->pc = 0x482c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x481e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_481e:
    /* XOR A */
    /* 37:481e */     gb_xor8(ctx, ctx->a);
    /* LD ($c210),A */
    /* 37:481f */     gb_write8(ctx, 0xc210, ctx->a);
    /* LD A,$3d */
    /* 37:4822 */     ctx->a = 0x3d;
    /* CALL $2373 */
    /* 37:4824 */     gb_push16(ctx, 0x4827);
    ctx->pc = 0x2373;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_4827:
    /* CALL $47eb */
    /* 37:4827 */     gb_push16(ctx, 0x482a);
    ctx->pc = 0x47eb;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_482a:
    /* LD A,$80 */
    /* 37:482a */     ctx->a = 0x80;
    ctx->pc = 0x482c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_482c:
    /* LD ($c211),A */
    /* 37:482c */     gb_write8(ctx, 0xc211, ctx->a);
    /* RET */
    /* 37:482f */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 37:4830 */
void func_37_4830(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x47eb: goto loc_47eb;
        case 0x4830: goto loc_4830;
        case 0x4835: goto loc_4835;
        default: break;
    }

loc_47eb:
    /* LD HL,$c20e */
    /* 37:47eb */     ctx->hl = 0xc20e;
    /* INC (HL) */
    /* 37:47ee */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 37:47ef */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_4830:
    /* LD A,($c19f) */
    /* 37:4830 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 37:4833 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 37:4834 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4835;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4835:
    /* XOR A */
    /* 37:4835 */     gb_xor8(ctx, ctx->a);
    /* LD ($c210),A */
    /* 37:4836 */     gb_write8(ctx, 0xc210, ctx->a);
    /* JR -80 */
    /* 37:4839 */     gb_tick(ctx, 12);
    ctx->pc = 0x47eb;
    /* Inline: func_37_47eb */ {
        /* LD HL,$c20e */
        /* 37:47eb */         ctx->hl = 0xc20e;
        /* INC (HL) */
        /* 37:47ee */         gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
        /* RET */
        gb_tick(ctx, 40);
        if (ctx->stopped) return;
        gb_ret(ctx);
    } /* End Inline */
    return;
}

/* Function at 37:483b */
void func_37_483b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x483b: goto loc_483b;
        case 0x4843: goto loc_4843;
        case 0x4857: goto loc_4857;
        case 0x485a: goto loc_485a;
        case 0x4861: goto loc_4861;
        default: break;
    }

loc_483b:
    /* LD HL,$c20f */
    /* 37:483b */     ctx->hl = 0xc20f;
    /* INC (HL) */
    /* 37:483e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 37:483f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $05 */
    /* 37:4840 */     gb_cp8(ctx, 0x05);
    /* RET C */
    /* 37:4842 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x4843;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4843:
    /* XOR A */
    /* 37:4843 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 37:4844 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,($c210) */
    /* 37:4845 */     ctx->a = gb_read8(ctx, 0xc210);
    /* INC A */
    /* 37:4848 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 37:4849 */     gb_and8(ctx, 0x03);
    /* LD ($c210),A */
    /* 37:484b */     gb_write8(ctx, 0xc210, ctx->a);
    /* LD A,($c211) */
    /* 37:484e */     ctx->a = gb_read8(ctx, 0xc211);
    /* SUB $04 */
    /* 37:4851 */     gb_sub8(ctx, 0x04);
    /* CP $54 */
    /* 37:4853 */     gb_cp8(ctx, 0x54);
    /* JR NC,10 */
    /* 37:4855 */     if (!ctx->f_c) {
        ctx->pc = 0x4861;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4857;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_4857:
    /* CALL $47eb */
    /* 37:4857 */     gb_push16(ctx, 0x485a);
    ctx->pc = 0x47eb;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_485a:
    /* LD A,$04 */
    /* 37:485a */     ctx->a = 0x04;
    /* LD ($c210),A */
    /* 37:485c */     gb_write8(ctx, 0xc210, ctx->a);
    /* LD A,$51 */
    /* 37:485f */     ctx->a = 0x51;
    ctx->pc = 0x4861;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4861:
    /* LD ($c211),A */
    /* 37:4861 */     gb_write8(ctx, 0xc211, ctx->a);
    /* RET */
    /* 37:4864 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 37:4865 */
void func_37_4865(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4865: goto loc_4865;
        case 0x486c: goto loc_486c;
        case 0x4871: goto loc_4871;
        case 0x4878: goto loc_4878;
        case 0x487d: goto loc_487d;
        case 0x4882: goto loc_4882;
        case 0x488a: goto loc_488a;
        default: break;
    }

loc_4865:
    /* LD A,($c202) */
    /* 37:4865 */     ctx->a = gb_read8(ctx, 0xc202);
    /* CP $60 */
    /* 37:4868 */     gb_cp8(ctx, 0x60);
    /* JR NC,5 */
    /* 37:486a */     if (!ctx->f_c) {
        ctx->pc = 0x4871;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x486c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_486c:
    /* INC A */
    /* 37:486c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($c202),A */
    /* 37:486d */     gb_write8(ctx, 0xc202, ctx->a);
    /* RET */
    /* 37:4870 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_4871:
    /* LD A,($c208) */
    /* 37:4871 */     ctx->a = gb_read8(ctx, 0xc208);
    /* CP $3f */
    /* 37:4874 */     gb_cp8(ctx, 0x3f);
    /* JR C,5 */
    /* 37:4876 */     if (ctx->f_c) {
        ctx->pc = 0x487d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4878;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4878:
    /* DEC A */
    /* 37:4878 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($c208),A */
    /* 37:4879 */     gb_write8(ctx, 0xc208, ctx->a);
    /* RET */
    /* 37:487c */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_487d:
    /* LD A,$3e */
    /* 37:487d */     ctx->a = 0x3e;
    /* CALL $2373 */
    /* 37:487f */     gb_push16(ctx, 0x4882);
    ctx->pc = 0x2373;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4882:
    /* LD A,$10 */
    /* 37:4882 */     ctx->a = 0x10;
    /* LD ($c213),A */
    /* 37:4884 */     gb_write8(ctx, 0xc213, ctx->a);
    /* CALL $47eb */
    /* 37:4887 */     gb_push16(ctx, 0x488a);
    ctx->pc = 0x47eb;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_488a:
    /* RET */
    /* 37:488a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 37:488b */
void func_37_488b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x488b: goto loc_488b;
        case 0x4890: goto loc_4890;
        case 0x4898: goto loc_4898;
        case 0x48a6: goto loc_48a6;
        default: break;
    }

loc_488b:
    /* LD A,($c19f) */
    /* 37:488b */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 37:488e */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 37:488f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4890;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4890:
    /* LD HL,$c213 */
    /* 37:4890 */     ctx->hl = 0xc213;
    /* DEC (HL) */
    /* 37:4893 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 37:4894 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* BIT 7,A */
    /* 37:4895 */     gb_bit(ctx, 7, ctx->a);
    /* RET Z */
    /* 37:4897 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4898;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4898:
    /* XOR A */
    /* 37:4898 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 37:4899 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c214 */
    /* 37:489a */     ctx->hl = 0xc214;
    /* INC (HL) */
    /* 37:489d */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,$20 */
    /* 37:489e */     ctx->a = 0x20;
    /* LD ($c213),A */
    /* 37:48a0 */     gb_write8(ctx, 0xc213, ctx->a);
    /* CALL $47eb */
    /* 37:48a3 */     gb_push16(ctx, 0x48a6);
    ctx->pc = 0x47eb;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_48a6:
    /* RET */
    /* 37:48a6 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 37:48a7 */
void func_37_48a7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x48a7: goto loc_48a7;
        case 0x48ac: goto loc_48ac;
        case 0x48b4: goto loc_48b4;
        case 0x48bb: goto loc_48bb;
        case 0x48be: goto loc_48be;
        default: break;
    }

loc_48a7:
    /* LD A,($c214) */
    /* 37:48a7 */     ctx->a = gb_read8(ctx, 0xc214);
    /* AND A */
    /* 37:48aa */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 37:48ab */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x48ac;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_48ac:
    /* LD HL,$c213 */
    /* 37:48ac */     ctx->hl = 0xc213;
    /* DEC (HL) */
    /* 37:48af */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 37:48b0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* BIT 7,A */
    /* 37:48b1 */     gb_bit(ctx, 7, ctx->a);
    /* RET Z */
    /* 37:48b3 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x48b4;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_48b4:
    /* XOR A */
    /* 37:48b4 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 37:48b5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$3f */
    /* 37:48b6 */     ctx->a = 0x3f;
    /* CALL $2373 */
    /* 37:48b8 */     gb_push16(ctx, 0x48bb);
    ctx->pc = 0x2373;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_48bb:
    /* CALL $47eb */
    /* 37:48bb */     gb_push16(ctx, 0x48be);
    ctx->pc = 0x47eb;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_48be:
    /* RET */
    /* 37:48be */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 37:48bf */
void func_37_48bf(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x48bf: goto loc_48bf;
        case 0x48c4: goto loc_48c4;
        case 0x48d1: goto loc_48d1;
        default: break;
    }

loc_48bf:
    /* LD A,($c19f) */
    /* 37:48bf */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 37:48c2 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 37:48c3 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x48c4;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_48c4:
    /* XOR A */
    /* 37:48c4 */     gb_xor8(ctx, ctx->a);
    /* LD ($c210),A */
    /* 37:48c5 */     gb_write8(ctx, 0xc210, ctx->a);
    /* LD ($c16c),A */
    /* 37:48c8 */     gb_write8(ctx, 0xc16c, ctx->a);
    /* LD ($c16b),A */
    /* 37:48cb */     gb_write8(ctx, 0xc16b, ctx->a);
    /* CALL $47eb */
    /* 37:48ce */     gb_push16(ctx, 0x48d1);
    ctx->pc = 0x47eb;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_48d1:
    /* RET */
    /* 37:48d1 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 37:48d2 */
void func_37_48d2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x48d2: goto loc_48d2;
        case 0x48d9: goto loc_48d9;
        case 0x48dc: goto loc_48dc;
        case 0x48e3: goto loc_48e3;
        case 0x48e6: goto loc_48e6;
        case 0x48ee: goto loc_48ee;
        case 0x48f6: goto loc_48f6;
        default: break;
    }

loc_48d2:
    /* LD A,($c211) */
    /* 37:48d2 */     ctx->a = gb_read8(ctx, 0xc211);
    /* CP $28 */
    /* 37:48d5 */     gb_cp8(ctx, 0x28);
    /* JR NC,21 */
    /* 37:48d7 */     if (!ctx->f_c) {
        ctx->pc = 0x48ee;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x48d9;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_48d9:
    /* CALL $1a1d */
    /* 37:48d9 */     gb_push16(ctx, 0x48dc);
    ctx->pc = 0x1a1d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_48dc:
    /* LD A,($c16b) */
    /* 37:48dc */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 37:48df */     gb_cp8(ctx, 0x04);
    /* JR NZ,11 */
    /* 37:48e1 */     if (!ctx->f_z) {
        ctx->pc = 0x48ee;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x48e3;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_48e3:
    /* CALL $53f5 */
    /* 37:48e3 */     gb_push16(ctx, 0x48e6);
    ctx->pc = 0x53f5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_48e6:
    /* LD A,($dc0c) */
    /* 37:48e6 */     ctx->a = gb_read8(ctx, 0xdc0c);
    /* OR $08 */
    /* 37:48e9 */     gb_or8(ctx, 0x08);
    /* LD ($dc0c),A */
    /* 37:48eb */     gb_write8(ctx, 0xdc0c, ctx->a);
    ctx->pc = 0x48ee;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_48ee:
    /* LD HL,$c20f */
    /* 37:48ee */     ctx->hl = 0xc20f;
    /* INC (HL) */
    /* 37:48f1 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 37:48f2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0a */
    /* 37:48f3 */     gb_cp8(ctx, 0x0a);
    /* RET C */
    /* 37:48f5 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x48f6;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_48f6:
    /* XOR A */
    /* 37:48f6 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 37:48f7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,($c210) */
    /* 37:48f8 */     ctx->a = gb_read8(ctx, 0xc210);
    /* INC A */
    /* 37:48fb */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 37:48fc */     gb_and8(ctx, 0x03);
    /* LD ($c210),A */
    /* 37:48fe */     gb_write8(ctx, 0xc210, ctx->a);
    /* LD A,($c211) */
    /* 37:4901 */     ctx->a = gb_read8(ctx, 0xc211);
    /* SUB $04 */
    /* 37:4904 */     gb_sub8(ctx, 0x04);
    /* LD ($c211),A */
    /* 37:4906 */     gb_write8(ctx, 0xc211, ctx->a);
    /* RET */
    /* 37:4909 */     gb_ret(ctx);
    gb_tick(ctx, 112);
    return;
}

/* Function at 37:493a */
void func_37_493a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x493a: goto loc_493a;
        case 0x498e: goto loc_498e;
        case 0x4992: goto loc_4992;
        case 0x499a: goto loc_499a;
        default: break;
    }

loc_493a:
    /* LD HL,SP+0 */
    /* 37:493a */     gb_ld_hl_sp_n(ctx, 0);
    /* LD C,H */
    /* 37:493c */     ctx->c = ctx->h;
    /* LD B,$f8 */
    /* 37:493d */     ctx->b = 0xf8;
    /* LD ($064e),SP */
    /* 37:493f */     gb_write16(ctx, 0x064e, ctx->sp);
    /* LD HL,SP+16 */
    /* 37:4942 */     gb_ld_hl_sp_n(ctx, 16);
    /* LD D,B */
    /* 37:4944 */     ctx->d = ctx->b;
    /* LD B,$08 */
    /* 37:4945 */     ctx->b = 0x08;
    /* NOP */
    /* 37:4947 */     /* NOP */
    /* LD E,B */
    /* 37:4948 */     ctx->e = ctx->b;
    /* LD B,$08 */
    /* 37:4949 */     ctx->b = 0x08;
    /* LD ($065a),SP */
    /* 37:494b */     gb_write16(ctx, 0x065a, ctx->sp);
    /* LD ($6a10),SP */
    /* 37:494e */     gb_write16(ctx, 0x6a10, ctx->sp);
    /* LD B,$00 */
    /* 37:4951 */     ctx->b = 0x00;
    /* NOP */
    /* 37:4953 */     /* NOP */
    /* LD B,B */
    /* 37:4954 */     ctx->b = ctx->b;
    /* LD B,$00 */
    /* 37:4955 */     ctx->b = 0x00;
    /* LD ($0642),SP */
    /* 37:4957 */     gb_write16(ctx, 0x0642, ctx->sp);
    /* NOP */
    /* 37:495a */     /* NOP */
    /* STOP */
    /* 37:495b */     gb_stop(ctx);
    /* LD B,$10 */
    /* 37:495d */     ctx->b = 0x10;
    /* NOP */
    /* 37:495f */     /* NOP */
    /* LD B,(HL) */
    /* 37:4960 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD B,$10 */
    /* 37:4961 */     ctx->b = 0x10;
    /* LD ($0648),SP */
    /* 37:4963 */     gb_write16(ctx, 0x0648, ctx->sp);
    /* STOP */
    /* 37:4966 */     gb_stop(ctx);
    /* LD C,D */
    /* 37:4968 */     ctx->c = ctx->d;
    /* LD B,$0a */
    /* 37:4969 */     ctx->b = 0x0a;
    /* LD C,C */
    /* 37:496b */     ctx->c = ctx->c;
    /* LD (HL+),A */
    /* 37:496c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 37:496c */     ctx->hl++;
    /* LD C,C */
    /* 37:496d */     ctx->c = ctx->c;
    /* LD A,(BC) */
    /* 37:496e */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,C */
    /* 37:496f */     ctx->c = ctx->c;
    /* LD A,(HL-) */
    /* 37:4970 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 37:4970 */     ctx->hl--;
    /* LD C,C */
    /* 37:4971 */     ctx->c = ctx->c;
    /* LD D,D */
    /* 37:4972 */     ctx->d = ctx->d;
    /* LD C,C */
    /* 37:4973 */     ctx->c = ctx->c;
    /* JR 24 */
    /* 37:4974 */     gb_tick(ctx, 12);
    ctx->pc = 0x498e; return;
loc_498e:
    /* LD (DE),A */
    /* 37:498e */     gb_write8(ctx, ctx->de, ctx->a);
    /* JP NZ,$d7e0 */
    /* 37:498f */     if (!ctx->f_z) {
        ctx->pc = 0xd7e0;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4992;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4992:
    /* LD A,($c211) */
    /* 37:4992 */     ctx->a = gb_read8(ctx, 0xc211);
    /* LDH ($FF00+$d8),A */
    /* 37:4995 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* CALL $4abf */
    /* 37:4997 */     gb_push16(ctx, 0x499a);
    ctx->pc = 0x4abf;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_499a:
    /* RET */
    /* 37:499a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 37:4979 */
void func_37_4979(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4979: goto loc_4979;
        case 0x4992: goto loc_4992;
        case 0x499a: goto loc_499a;
        default: break;
    }

loc_4979:
    /* LD HL,$4974 */
    /* 37:4979 */     ctx->hl = 0x4974;
    /* LD A,($c210) */
    /* 37:497c */     ctx->a = gb_read8(ctx, 0xc210);
    /* LD E,A */
    /* 37:497f */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 37:4980 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 37:4982 */     gb_add16(ctx, ctx->de);
    /* LD C,(HL) */
    /* 37:4983 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* SLA r */
    /* 37:4984 */     ctx->e = gb_sla(ctx, ctx->e);
    /* LD HL,$496a */
    /* 37:4986 */     ctx->hl = 0x496a;
    /* ADD HL,DE */
    /* 37:4989 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 37:498a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 37:498a */     ctx->hl++;
    /* LD H,(HL) */
    /* 37:498b */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 37:498c */     ctx->l = ctx->a;
    /* LD A,($c212) */
    /* 37:498d */     ctx->a = gb_read8(ctx, 0xc212);
    /* LDH ($FF00+$d7),A */
    /* 37:4990 */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x4992;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
loc_4992:
    /* LD A,($c211) */
    /* 37:4992 */     ctx->a = gb_read8(ctx, 0xc211);
    /* LDH ($FF00+$d8),A */
    /* 37:4995 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* CALL $4abf */
    /* 37:4997 */     gb_push16(ctx, 0x499a);
    ctx->pc = 0x4abf;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_499a:
    /* RET */
    /* 37:499a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 37:499b */
void func_37_499b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x499b: goto loc_499b;
        case 0x499f: goto loc_499f;
        case 0x49a0: goto loc_49a0;
        case 0x49a4: goto loc_49a4;
        case 0x49a8: goto loc_49a8;
        case 0x49ab: goto loc_49ab;
        case 0x49c2: goto loc_49c2;
        case 0x49c5: goto loc_49c5;
        case 0x49c8: goto loc_49c8;
        case 0x49d0: goto loc_49d0;
        case 0x7e34: goto loc_7e34;
        default: break;
    }

loc_499b:
    /* LD A,($c205) */
    /* 37:499b */     ctx->a = gb_read8(ctx, 0xc205);
    /* RST $00 */
    /* 37:499e */     gb_push16(ctx, 0x499f);
    ctx->pc = 0x00;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_499f:
    /* AND E */
    /* 37:499f */     gb_and8(ctx, ctx->e);
    ctx->pc = 0x49a0;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_49a0:
    /* LD C,C */
    /* 37:49a0 */     ctx->c = ctx->c;
    /* CALL NC,$2149 */
    /* 37:49a1 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x49a4);
        ctx->pc = 0x2149;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x49a4;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_49a4:
    /* INC B */
    /* 37:49a4 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JP NZ,$7e34 */
    /* 37:49a5 */     if (!ctx->f_z) {
        ctx->pc = 0x7e34;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x49a8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_49a8:
    /* CP $0a */
    /* 37:49a8 */     gb_cp8(ctx, 0x0a);
    /* RET C */
    /* 37:49aa */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x49ab;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_49ab:
    /* XOR A */
    /* 37:49ab */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 37:49ac */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,($c201) */
    /* 37:49ad */     ctx->a = gb_read8(ctx, 0xc201);
    /* INC A */
    /* 37:49b0 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 37:49b1 */     gb_and8(ctx, 0x03);
    /* LD ($c201),A */
    /* 37:49b3 */     gb_write8(ctx, 0xc201, ctx->a);
    /* LD HL,$c206 */
    /* 37:49b6 */     ctx->hl = 0xc206;
    /* LD A,($c202) */
    /* 37:49b9 */     ctx->a = gb_read8(ctx, 0xc202);
    /* ADD A,$04 */
    /* 37:49bc */     gb_add8(ctx, 0x04);
    /* BIT 7,A */
    /* 37:49be */     gb_bit(ctx, 7, ctx->a);
    /* JR NZ,14 */
    /* 37:49c0 */     if (!ctx->f_z) {
        ctx->pc = 0x49d0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x49c2;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_49c2:
    /* CP (HL) */
    /* 37:49c2 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR C,11 */
    /* 37:49c3 */     if (ctx->f_c) {
        ctx->pc = 0x49d0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x49c5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_49c5:
    /* CALL $49d5 */
    /* 37:49c5 */     gb_push16(ctx, 0x49c8);
    ctx->pc = 0x49d5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_49c8:
    /* LD A,$04 */
    /* 37:49c8 */     ctx->a = 0x04;
    /* LD ($c201),A */
    /* 37:49ca */     gb_write8(ctx, 0xc201, ctx->a);
    /* LD A,($c206) */
    /* 37:49cd */     ctx->a = gb_read8(ctx, 0xc206);
    ctx->pc = 0x49d0;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_49d0:
    /* LD ($c202),A */
    /* 37:49d0 */     gb_write8(ctx, 0xc202, ctx->a);
    /* RET */
    /* 37:49d3 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
loc_7e34:
    /* NOP */
    /* 37:7e34 */     /* NOP */
    /* NOP */
    /* 37:7e35 */     /* NOP */
    /* NOP */
    /* 37:7e36 */     /* NOP */
    /* NOP */
    /* 37:7e37 */     /* NOP */
    /* NOP */
    /* 37:7e38 */     /* NOP */
    /* NOP */
    /* 37:7e39 */     /* NOP */
    /* NOP */
    /* 37:7e3a */     /* NOP */
    /* NOP */
    /* 37:7e3b */     /* NOP */
    /* NOP */
    /* 37:7e3c */     /* NOP */
    /* NOP */
    /* 37:7e3d */     /* NOP */
    /* NOP */
    /* 37:7e3e */     /* NOP */
    /* NOP */
    /* 37:7e3f */     /* NOP */
    /* NOP */
    /* 37:7e40 */     /* NOP */
    /* NOP */
    /* 37:7e41 */     /* NOP */
    /* NOP */
    /* 37:7e42 */     /* NOP */
    /* NOP */
    /* 37:7e43 */     /* NOP */
    /* NOP */
    /* 37:7e44 */     /* NOP */
    /* NOP */
    /* 37:7e45 */     /* NOP */
    /* NOP */
    /* 37:7e46 */     /* NOP */
    /* NOP */
    /* 37:7e47 */     /* NOP */
    /* NOP */
    /* 37:7e48 */     /* NOP */
    /* NOP */
    /* 37:7e49 */     /* NOP */
    /* NOP */
    /* 37:7e4a */     /* NOP */
    /* NOP */
    /* 37:7e4b */     /* NOP */
    /* NOP */
    /* 37:7e4c */     /* NOP */
    /* NOP */
    /* 37:7e4d */     /* NOP */
    /* NOP */
    /* 37:7e4e */     /* NOP */
    /* NOP */
    /* 37:7e4f */     /* NOP */
    /* NOP */
    /* 37:7e50 */     /* NOP */
    /* NOP */
    /* 37:7e51 */     /* NOP */
    /* NOP */
    /* 37:7e52 */     /* NOP */
    /* NOP */
    /* 37:7e53 */     /* NOP */
    /* NOP */
    /* 37:7e54 */     /* NOP */
    /* NOP */
    /* 37:7e55 */     /* NOP */
    /* NOP */
    /* 37:7e56 */     /* NOP */
    /* NOP */
    /* 37:7e57 */     /* NOP */
    /* NOP */
    /* 37:7e58 */     /* NOP */
    /* NOP */
    /* 37:7e59 */     /* NOP */
    /* NOP */
    /* 37:7e5a */     /* NOP */
    /* NOP */
    /* 37:7e5b */     /* NOP */
    /* NOP */
    /* 37:7e5c */     /* NOP */
    /* NOP */
    /* 37:7e5d */     /* NOP */
    /* NOP */
    /* 37:7e5e */     /* NOP */
    /* NOP */
    /* 37:7e5f */     /* NOP */
    /* NOP */
    /* 37:7e60 */     /* NOP */
    /* NOP */
    /* 37:7e61 */     /* NOP */
    /* NOP */
    /* 37:7e62 */     /* NOP */
    /* NOP */
    /* 37:7e63 */     /* NOP */
    /* NOP */
    /* 37:7e64 */     /* NOP */
    /* NOP */
    /* 37:7e65 */     /* NOP */
    /* NOP */
    /* 37:7e66 */     /* NOP */
    /* NOP */
    /* 37:7e67 */     /* NOP */
    /* NOP */
    /* 37:7e68 */     /* NOP */
    /* NOP */
    /* 37:7e69 */     /* NOP */
    /* NOP */
    /* 37:7e6a */     /* NOP */
    /* NOP */
    /* 37:7e6b */     /* NOP */
    /* NOP */
    /* 37:7e6c */     /* NOP */
    /* NOP */
    /* 37:7e6d */     /* NOP */
    /* NOP */
    /* 37:7e6e */     /* NOP */
    /* NOP */
    /* 37:7e6f */     /* NOP */
    /* NOP */
    /* 37:7e70 */     /* NOP */
    /* NOP */
    /* 37:7e71 */     /* NOP */
    /* NOP */
    /* 37:7e72 */     /* NOP */
    /* NOP */
    /* 37:7e73 */     /* NOP */
    /* NOP */
    /* 37:7e74 */     /* NOP */
    /* NOP */
    /* 37:7e75 */     /* NOP */
    /* NOP */
    /* 37:7e76 */     /* NOP */
    /* NOP */
    /* 37:7e77 */     /* NOP */
    /* NOP */
    /* 37:7e78 */     /* NOP */
    /* NOP */
    /* 37:7e79 */     /* NOP */
    /* NOP */
    /* 37:7e7a */     /* NOP */
    /* NOP */
    /* 37:7e7b */     /* NOP */
    /* NOP */
    /* 37:7e7c */     /* NOP */
    /* NOP */
    /* 37:7e7d */     /* NOP */
    /* NOP */
    /* 37:7e7e */     /* NOP */
    /* NOP */
    /* 37:7e7f */     /* NOP */
    /* NOP */
    /* 37:7e80 */     /* NOP */
    /* NOP */
    /* 37:7e81 */     /* NOP */
    /* NOP */
    /* 37:7e82 */     /* NOP */
    /* NOP */
    /* 37:7e83 */     /* NOP */
    /* NOP */
    /* 37:7e84 */     /* NOP */
    /* NOP */
    /* 37:7e85 */     /* NOP */
    /* NOP */
    /* 37:7e86 */     /* NOP */
    /* NOP */
    /* 37:7e87 */     /* NOP */
    /* NOP */
    /* 37:7e88 */     /* NOP */
    /* NOP */
    /* 37:7e89 */     /* NOP */
    /* NOP */
    /* 37:7e8a */     /* NOP */
    /* NOP */
    /* 37:7e8b */     /* NOP */
    /* NOP */
    /* 37:7e8c */     /* NOP */
    /* NOP */
    /* 37:7e8d */     /* NOP */
    /* NOP */
    /* 37:7e8e */     /* NOP */
    /* NOP */
    /* 37:7e8f */     /* NOP */
    /* NOP */
    /* 37:7e90 */     /* NOP */
    /* NOP */
    /* 37:7e91 */     /* NOP */
    /* NOP */
    /* 37:7e92 */     /* NOP */
    /* NOP */
    /* 37:7e93 */     /* NOP */
    /* NOP */
    /* 37:7e94 */     /* NOP */
    /* NOP */
    /* 37:7e95 */     /* NOP */
    /* NOP */
    /* 37:7e96 */     /* NOP */
    /* NOP */
    /* 37:7e97 */     /* NOP */
    /* NOP */
    /* 37:7e98 */     /* NOP */
    /* NOP */
    /* 37:7e99 */     /* NOP */
    /* NOP */
    /* 37:7e9a */     /* NOP */
    /* NOP */
    /* 37:7e9b */     /* NOP */
    /* NOP */
    /* 37:7e9c */     /* NOP */
    /* NOP */
    /* 37:7e9d */     /* NOP */
    /* NOP */
    /* 37:7e9e */     /* NOP */
    /* NOP */
    /* 37:7e9f */     /* NOP */
    /* NOP */
    /* 37:7ea0 */     /* NOP */
    /* NOP */
    /* 37:7ea1 */     /* NOP */
    /* NOP */
    /* 37:7ea2 */     /* NOP */
    /* NOP */
    /* 37:7ea3 */     /* NOP */
    /* NOP */
    /* 37:7ea4 */     /* NOP */
    /* NOP */
    /* 37:7ea5 */     /* NOP */
    /* NOP */
    /* 37:7ea6 */     /* NOP */
    /* NOP */
    /* 37:7ea7 */     /* NOP */
    /* NOP */
    /* 37:7ea8 */     /* NOP */
    /* NOP */
    /* 37:7ea9 */     /* NOP */
    /* NOP */
    /* 37:7eaa */     /* NOP */
    /* NOP */
    /* 37:7eab */     /* NOP */
    /* NOP */
    /* 37:7eac */     /* NOP */
    /* NOP */
    /* 37:7ead */     /* NOP */
    /* NOP */
    /* 37:7eae */     /* NOP */
    /* NOP */
    /* 37:7eaf */     /* NOP */
    /* NOP */
    /* 37:7eb0 */     /* NOP */
    /* NOP */
    /* 37:7eb1 */     /* NOP */
    /* NOP */
    /* 37:7eb2 */     /* NOP */
    /* NOP */
    /* 37:7eb3 */     /* NOP */
    /* NOP */
    /* 37:7eb4 */     /* NOP */
    /* NOP */
    /* 37:7eb5 */     /* NOP */
    /* NOP */
    /* 37:7eb6 */     /* NOP */
    /* NOP */
    /* 37:7eb7 */     /* NOP */
    /* NOP */
    /* 37:7eb8 */     /* NOP */
    /* NOP */
    /* 37:7eb9 */     /* NOP */
    /* NOP */
    /* 37:7eba */     /* NOP */
    /* NOP */
    /* 37:7ebb */     /* NOP */
    /* NOP */
    /* 37:7ebc */     /* NOP */
    /* NOP */
    /* 37:7ebd */     /* NOP */
    /* NOP */
    /* 37:7ebe */     /* NOP */
    /* NOP */
    /* 37:7ebf */     /* NOP */
    /* NOP */
    /* 37:7ec0 */     /* NOP */
    /* NOP */
    /* 37:7ec1 */     /* NOP */
    /* NOP */
    /* 37:7ec2 */     /* NOP */
    /* NOP */
    /* 37:7ec3 */     /* NOP */
    /* NOP */
    /* 37:7ec4 */     /* NOP */
    /* NOP */
    /* 37:7ec5 */     /* NOP */
    /* NOP */
    /* 37:7ec6 */     /* NOP */
    /* NOP */
    /* 37:7ec7 */     /* NOP */
    /* NOP */
    /* 37:7ec8 */     /* NOP */
    /* NOP */
    /* 37:7ec9 */     /* NOP */
    /* NOP */
    /* 37:7eca */     /* NOP */
    /* NOP */
    /* 37:7ecb */     /* NOP */
    /* NOP */
    /* 37:7ecc */     /* NOP */
    /* NOP */
    /* 37:7ecd */     /* NOP */
    /* NOP */
    /* 37:7ece */     /* NOP */
    /* NOP */
    /* 37:7ecf */     /* NOP */
    /* NOP */
    /* 37:7ed0 */     /* NOP */
    /* NOP */
    /* 37:7ed1 */     /* NOP */
    /* NOP */
    /* 37:7ed2 */     /* NOP */
    /* NOP */
    /* 37:7ed3 */     /* NOP */
    /* NOP */
    /* 37:7ed4 */     /* NOP */
    /* NOP */
    /* 37:7ed5 */     /* NOP */
    /* NOP */
    /* 37:7ed6 */     /* NOP */
    /* NOP */
    /* 37:7ed7 */     /* NOP */
    /* NOP */
    /* 37:7ed8 */     /* NOP */
    /* NOP */
    /* 37:7ed9 */     /* NOP */
    /* NOP */
    /* 37:7eda */     /* NOP */
    /* NOP */
    /* 37:7edb */     /* NOP */
    /* NOP */
    /* 37:7edc */     /* NOP */
    /* NOP */
    /* 37:7edd */     /* NOP */
    /* NOP */
    /* 37:7ede */     /* NOP */
    /* NOP */
    /* 37:7edf */     /* NOP */
    /* NOP */
    /* 37:7ee0 */     /* NOP */
    /* NOP */
    /* 37:7ee1 */     /* NOP */
    /* NOP */
    /* 37:7ee2 */     /* NOP */
    /* NOP */
    /* 37:7ee3 */     /* NOP */
    /* NOP */
    /* 37:7ee4 */     /* NOP */
    /* NOP */
    /* 37:7ee5 */     /* NOP */
    /* NOP */
    /* 37:7ee6 */     /* NOP */
    /* NOP */
    /* 37:7ee7 */     /* NOP */
    /* NOP */
    /* 37:7ee8 */     /* NOP */
    /* NOP */
    /* 37:7ee9 */     /* NOP */
    /* NOP */
    /* 37:7eea */     /* NOP */
    /* NOP */
    /* 37:7eeb */     /* NOP */
    /* NOP */
    /* 37:7eec */     /* NOP */
    /* NOP */
    /* 37:7eed */     /* NOP */
    /* NOP */
    /* 37:7eee */     /* NOP */
    /* NOP */
    /* 37:7eef */     /* NOP */
    /* NOP */
    /* 37:7ef0 */     /* NOP */
    /* NOP */
    /* 37:7ef1 */     /* NOP */
    /* NOP */
    /* 37:7ef2 */     /* NOP */
    /* NOP */
    /* 37:7ef3 */     /* NOP */
    /* NOP */
    /* 37:7ef4 */     /* NOP */
    /* NOP */
    /* 37:7ef5 */     /* NOP */
    /* NOP */
    /* 37:7ef6 */     /* NOP */
    /* NOP */
    /* 37:7ef7 */     /* NOP */
    /* NOP */
    /* 37:7ef8 */     /* NOP */
    /* NOP */
    /* 37:7ef9 */     /* NOP */
    /* NOP */
    /* 37:7efa */     /* NOP */
    /* NOP */
    /* 37:7efb */     /* NOP */
    /* NOP */
    /* 37:7efc */     /* NOP */
    /* NOP */
    /* 37:7efd */     /* NOP */
    /* NOP */
    /* 37:7efe */     /* NOP */
    /* NOP */
    /* 37:7eff */     /* NOP */
    /* NOP */
    /* 37:7f00 */     /* NOP */
    /* NOP */
    /* 37:7f01 */     /* NOP */
    /* NOP */
    /* 37:7f02 */     /* NOP */
    /* NOP */
    /* 37:7f03 */     /* NOP */
    /* NOP */
    /* 37:7f04 */     /* NOP */
    /* NOP */
    /* 37:7f05 */     /* NOP */
    /* NOP */
    /* 37:7f06 */     /* NOP */
    /* NOP */
    /* 37:7f07 */     /* NOP */
    /* NOP */
    /* 37:7f08 */     /* NOP */
    /* NOP */
    /* 37:7f09 */     /* NOP */
    /* NOP */
    /* 37:7f0a */     /* NOP */
    /* NOP */
    /* 37:7f0b */     /* NOP */
    /* NOP */
    /* 37:7f0c */     /* NOP */
    /* NOP */
    /* 37:7f0d */     /* NOP */
    /* NOP */
    /* 37:7f0e */     /* NOP */
    /* NOP */
    /* 37:7f0f */     /* NOP */
    /* NOP */
    /* 37:7f10 */     /* NOP */
    /* NOP */
    /* 37:7f11 */     /* NOP */
    /* NOP */
    /* 37:7f12 */     /* NOP */
    /* NOP */
    /* 37:7f13 */     /* NOP */
    /* NOP */
    /* 37:7f14 */     /* NOP */
    /* NOP */
    /* 37:7f15 */     /* NOP */
    /* NOP */
    /* 37:7f16 */     /* NOP */
    /* NOP */
    /* 37:7f17 */     /* NOP */
    /* NOP */
    /* 37:7f18 */     /* NOP */
    /* NOP */
    /* 37:7f19 */     /* NOP */
    /* NOP */
    /* 37:7f1a */     /* NOP */
    /* NOP */
    /* 37:7f1b */     /* NOP */
    /* NOP */
    /* 37:7f1c */     /* NOP */
    /* NOP */
    /* 37:7f1d */     /* NOP */
    /* NOP */
    /* 37:7f1e */     /* NOP */
    /* NOP */
    /* 37:7f1f */     /* NOP */
    /* NOP */
    /* 37:7f20 */     /* NOP */
    /* NOP */
    /* 37:7f21 */     /* NOP */
    /* NOP */
    /* 37:7f22 */     /* NOP */
    /* NOP */
    /* 37:7f23 */     /* NOP */
    /* NOP */
    /* 37:7f24 */     /* NOP */
    /* NOP */
    /* 37:7f25 */     /* NOP */
    /* NOP */
    /* 37:7f26 */     /* NOP */
    /* NOP */
    /* 37:7f27 */     /* NOP */
    /* NOP */
    /* 37:7f28 */     /* NOP */
    /* NOP */
    /* 37:7f29 */     /* NOP */
    /* NOP */
    /* 37:7f2a */     /* NOP */
    /* NOP */
    /* 37:7f2b */     /* NOP */
    /* NOP */
    /* 37:7f2c */     /* NOP */
    /* NOP */
    /* 37:7f2d */     /* NOP */
    /* NOP */
    /* 37:7f2e */     /* NOP */
    /* NOP */
    /* 37:7f2f */     /* NOP */
    /* NOP */
    /* 37:7f30 */     /* NOP */
    /* NOP */
    /* 37:7f31 */     /* NOP */
    /* NOP */
    /* 37:7f32 */     /* NOP */
    /* NOP */
    /* 37:7f33 */     /* NOP */
    /* NOP */
    /* 37:7f34 */     /* NOP */
    /* NOP */
    /* 37:7f35 */     /* NOP */
    /* NOP */
    /* 37:7f36 */     /* NOP */
    /* NOP */
    /* 37:7f37 */     /* NOP */
    /* NOP */
    /* 37:7f38 */     /* NOP */
    /* NOP */
    /* 37:7f39 */     /* NOP */
    /* NOP */
    /* 37:7f3a */     /* NOP */
    /* NOP */
    /* 37:7f3b */     /* NOP */
    /* NOP */
    /* 37:7f3c */     /* NOP */
    /* NOP */
    /* 37:7f3d */     /* NOP */
    /* NOP */
    /* 37:7f3e */     /* NOP */
    /* NOP */
    /* 37:7f3f */     /* NOP */
    /* NOP */
    /* 37:7f40 */     /* NOP */
    /* NOP */
    /* 37:7f41 */     /* NOP */
    /* NOP */
    /* 37:7f42 */     /* NOP */
    /* NOP */
    /* 37:7f43 */     /* NOP */
    /* NOP */
    /* 37:7f44 */     /* NOP */
    /* NOP */
    /* 37:7f45 */     /* NOP */
    /* NOP */
    /* 37:7f46 */     /* NOP */
    /* NOP */
    /* 37:7f47 */     /* NOP */
    /* NOP */
    /* 37:7f48 */     /* NOP */
    /* NOP */
    /* 37:7f49 */     /* NOP */
    /* NOP */
    /* 37:7f4a */     /* NOP */
    /* NOP */
    /* 37:7f4b */     /* NOP */
    /* NOP */
    /* 37:7f4c */     /* NOP */
    /* NOP */
    /* 37:7f4d */     /* NOP */
    /* NOP */
    /* 37:7f4e */     /* NOP */
    /* NOP */
    /* 37:7f4f */     /* NOP */
    /* NOP */
    /* 37:7f50 */     /* NOP */
    /* NOP */
    /* 37:7f51 */     /* NOP */
    /* NOP */
    /* 37:7f52 */     /* NOP */
    /* NOP */
    /* 37:7f53 */     /* NOP */
    /* NOP */
    /* 37:7f54 */     /* NOP */
    /* NOP */
    /* 37:7f55 */     /* NOP */
    /* NOP */
    /* 37:7f56 */     /* NOP */
    /* NOP */
    /* 37:7f57 */     /* NOP */
    /* NOP */
    /* 37:7f58 */     /* NOP */
    /* NOP */
    /* 37:7f59 */     /* NOP */
    /* NOP */
    /* 37:7f5a */     /* NOP */
    /* NOP */
    /* 37:7f5b */     /* NOP */
    /* NOP */
    /* 37:7f5c */     /* NOP */
    /* NOP */
    /* 37:7f5d */     /* NOP */
    /* NOP */
    /* 37:7f5e */     /* NOP */
    /* NOP */
    /* 37:7f5f */     /* NOP */
    /* NOP */
    /* 37:7f60 */     /* NOP */
    /* NOP */
    /* 37:7f61 */     /* NOP */
    /* NOP */
    /* 37:7f62 */     /* NOP */
    /* NOP */
    /* 37:7f63 */     /* NOP */
    /* NOP */
    /* 37:7f64 */     /* NOP */
    /* NOP */
    /* 37:7f65 */     /* NOP */
    /* NOP */
    /* 37:7f66 */     /* NOP */
    /* NOP */
    /* 37:7f67 */     /* NOP */
    /* NOP */
    /* 37:7f68 */     /* NOP */
    /* NOP */
    /* 37:7f69 */     /* NOP */
    /* NOP */
    /* 37:7f6a */     /* NOP */
    /* NOP */
    /* 37:7f6b */     /* NOP */
    /* NOP */
    /* 37:7f6c */     /* NOP */
    /* NOP */
    /* 37:7f6d */     /* NOP */
    /* NOP */
    /* 37:7f6e */     /* NOP */
    /* NOP */
    /* 37:7f6f */     /* NOP */
    /* NOP */
    /* 37:7f70 */     /* NOP */
    /* NOP */
    /* 37:7f71 */     /* NOP */
    /* NOP */
    /* 37:7f72 */     /* NOP */
    /* NOP */
    /* 37:7f73 */     /* NOP */
    /* NOP */
    /* 37:7f74 */     /* NOP */
    /* NOP */
    /* 37:7f75 */     /* NOP */
    /* NOP */
    /* 37:7f76 */     /* NOP */
    /* NOP */
    /* 37:7f77 */     /* NOP */
    /* NOP */
    /* 37:7f78 */     /* NOP */
    /* NOP */
    /* 37:7f79 */     /* NOP */
    /* NOP */
    /* 37:7f7a */     /* NOP */
    /* NOP */
    /* 37:7f7b */     /* NOP */
    /* NOP */
    /* 37:7f7c */     /* NOP */
    /* NOP */
    /* 37:7f7d */     /* NOP */
    /* NOP */
    /* 37:7f7e */     /* NOP */
    /* NOP */
    /* 37:7f7f */     /* NOP */
    /* NOP */
    /* 37:7f80 */     /* NOP */
    /* NOP */
    /* 37:7f81 */     /* NOP */
    /* NOP */
    /* 37:7f82 */     /* NOP */
    /* NOP */
    /* 37:7f83 */     /* NOP */
    /* NOP */
    /* 37:7f84 */     /* NOP */
    /* NOP */
    /* 37:7f85 */     /* NOP */
    /* NOP */
    /* 37:7f86 */     /* NOP */
    /* NOP */
    /* 37:7f87 */     /* NOP */
    /* NOP */
    /* 37:7f88 */     /* NOP */
    /* NOP */
    /* 37:7f89 */     /* NOP */
    /* NOP */
    /* 37:7f8a */     /* NOP */
    /* NOP */
    /* 37:7f8b */     /* NOP */
    /* NOP */
    /* 37:7f8c */     /* NOP */
    /* NOP */
    /* 37:7f8d */     /* NOP */
    /* NOP */
    /* 37:7f8e */     /* NOP */
    /* NOP */
    /* 37:7f8f */     /* NOP */
    /* NOP */
    /* 37:7f90 */     /* NOP */
    /* NOP */
    /* 37:7f91 */     /* NOP */
    /* NOP */
    /* 37:7f92 */     /* NOP */
    /* NOP */
    /* 37:7f93 */     /* NOP */
    /* NOP */
    /* 37:7f94 */     /* NOP */
    /* NOP */
    /* 37:7f95 */     /* NOP */
    /* NOP */
    /* 37:7f96 */     /* NOP */
    /* NOP */
    /* 37:7f97 */     /* NOP */
    /* NOP */
    /* 37:7f98 */     /* NOP */
    /* NOP */
    /* 37:7f99 */     /* NOP */
    /* NOP */
    /* 37:7f9a */     /* NOP */
    /* NOP */
    /* 37:7f9b */     /* NOP */
    /* NOP */
    /* 37:7f9c */     /* NOP */
    /* NOP */
    /* 37:7f9d */     /* NOP */
    /* NOP */
    /* 37:7f9e */     /* NOP */
    /* NOP */
    /* 37:7f9f */     /* NOP */
    /* NOP */
    /* 37:7fa0 */     /* NOP */
    /* NOP */
    /* 37:7fa1 */     /* NOP */
    /* NOP */
    /* 37:7fa2 */     /* NOP */
    /* NOP */
    /* 37:7fa3 */     /* NOP */
    /* NOP */
    /* 37:7fa4 */     /* NOP */
    /* NOP */
    /* 37:7fa5 */     /* NOP */
    /* NOP */
    /* 37:7fa6 */     /* NOP */
    /* NOP */
    /* 37:7fa7 */     /* NOP */
    /* NOP */
    /* 37:7fa8 */     /* NOP */
    /* NOP */
    /* 37:7fa9 */     /* NOP */
    /* NOP */
    /* 37:7faa */     /* NOP */
    /* NOP */
    /* 37:7fab */     /* NOP */
    /* NOP */
    /* 37:7fac */     /* NOP */
    /* NOP */
    /* 37:7fad */     /* NOP */
    /* NOP */
    /* 37:7fae */     /* NOP */
    /* NOP */
    /* 37:7faf */     /* NOP */
    /* NOP */
    /* 37:7fb0 */     /* NOP */
    /* NOP */
    /* 37:7fb1 */     /* NOP */
    /* NOP */
    /* 37:7fb2 */     /* NOP */
    /* NOP */
    /* 37:7fb3 */     /* NOP */
    /* NOP */
    /* 37:7fb4 */     /* NOP */
    /* NOP */
    /* 37:7fb5 */     /* NOP */
    /* NOP */
    /* 37:7fb6 */     /* NOP */
    /* NOP */
    /* 37:7fb7 */     /* NOP */
    /* NOP */
    /* 37:7fb8 */     /* NOP */
    /* NOP */
    /* 37:7fb9 */     /* NOP */
    /* NOP */
    /* 37:7fba */     /* NOP */
    /* NOP */
    /* 37:7fbb */     /* NOP */
    /* NOP */
    /* 37:7fbc */     /* NOP */
    /* NOP */
    /* 37:7fbd */     /* NOP */
    /* NOP */
    /* 37:7fbe */     /* NOP */
    /* NOP */
    /* 37:7fbf */     /* NOP */
    /* NOP */
    /* 37:7fc0 */     /* NOP */
    /* NOP */
    /* 37:7fc1 */     /* NOP */
    /* NOP */
    /* 37:7fc2 */     /* NOP */
    /* NOP */
    /* 37:7fc3 */     /* NOP */
    /* NOP */
    /* 37:7fc4 */     /* NOP */
    /* NOP */
    /* 37:7fc5 */     /* NOP */
    /* NOP */
    /* 37:7fc6 */     /* NOP */
    /* NOP */
    /* 37:7fc7 */     /* NOP */
    /* NOP */
    /* 37:7fc8 */     /* NOP */
    /* NOP */
    /* 37:7fc9 */     /* NOP */
    /* NOP */
    /* 37:7fca */     /* NOP */
    /* NOP */
    /* 37:7fcb */     /* NOP */
    /* NOP */
    /* 37:7fcc */     /* NOP */
    /* NOP */
    /* 37:7fcd */     /* NOP */
    /* NOP */
    /* 37:7fce */     /* NOP */
    /* NOP */
    /* 37:7fcf */     /* NOP */
    /* NOP */
    /* 37:7fd0 */     /* NOP */
    /* NOP */
    /* 37:7fd1 */     /* NOP */
    /* NOP */
    /* 37:7fd2 */     /* NOP */
    /* NOP */
    /* 37:7fd3 */     /* NOP */
    /* NOP */
    /* 37:7fd4 */     /* NOP */
    /* NOP */
    /* 37:7fd5 */     /* NOP */
    /* NOP */
    /* 37:7fd6 */     /* NOP */
    /* NOP */
    /* 37:7fd7 */     /* NOP */
    /* NOP */
    /* 37:7fd8 */     /* NOP */
    /* NOP */
    /* 37:7fd9 */     /* NOP */
    /* NOP */
    /* 37:7fda */     /* NOP */
    /* NOP */
    /* 37:7fdb */     /* NOP */
    /* NOP */
    /* 37:7fdc */     /* NOP */
    /* NOP */
    /* 37:7fdd */     /* NOP */
    /* NOP */
    /* 37:7fde */     /* NOP */
    /* NOP */
    /* 37:7fdf */     /* NOP */
    /* NOP */
    /* 37:7fe0 */     /* NOP */
    /* NOP */
    /* 37:7fe1 */     /* NOP */
    /* NOP */
    /* 37:7fe2 */     /* NOP */
    /* NOP */
    /* 37:7fe3 */     /* NOP */
    /* NOP */
    /* 37:7fe4 */     /* NOP */
    /* NOP */
    /* 37:7fe5 */     /* NOP */
    /* NOP */
    /* 37:7fe6 */     /* NOP */
    /* NOP */
    /* 37:7fe7 */     /* NOP */
    /* NOP */
    /* 37:7fe8 */     /* NOP */
    /* NOP */
    /* 37:7fe9 */     /* NOP */
    /* NOP */
    /* 37:7fea */     /* NOP */
    /* NOP */
    /* 37:7feb */     /* NOP */
    /* NOP */
    /* 37:7fec */     /* NOP */
    /* NOP */
    /* 37:7fed */     /* NOP */
    /* NOP */
    /* 37:7fee */     /* NOP */
    /* NOP */
    /* 37:7fef */     /* NOP */
    /* NOP */
    /* 37:7ff0 */     /* NOP */
    /* NOP */
    /* 37:7ff1 */     /* NOP */
    /* NOP */
    /* 37:7ff2 */     /* NOP */
    /* NOP */
    /* 37:7ff3 */     /* NOP */
    /* NOP */
    /* 37:7ff4 */     /* NOP */
    /* NOP */
    /* 37:7ff5 */     /* NOP */
    /* NOP */
    /* 37:7ff6 */     /* NOP */
    /* NOP */
    /* 37:7ff7 */     /* NOP */
    /* NOP */
    /* 37:7ff8 */     /* NOP */
    /* NOP */
    /* 37:7ff9 */     /* NOP */
    /* NOP */
    /* 37:7ffa */     /* NOP */
    /* NOP */
    /* 37:7ffb */     /* NOP */
    /* NOP */
    /* 37:7ffc */     /* NOP */
    /* NOP */
    /* 37:7ffd */     /* NOP */
    /* NOP */
    /* 37:7ffe */     /* NOP */
    /* NOP */
    /* 37:7fff */     /* NOP */
    ctx->pc = 0x8000;
    gb_tick(ctx, 1840);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x8000 in bank 55 */
    return;
}

/* Function at 37:499c */
void func_37_499c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x499c: goto loc_499c;
        case 0x49a0: goto loc_49a0;
        case 0x49a4: goto loc_49a4;
        case 0x49a8: goto loc_49a8;
        case 0x49ab: goto loc_49ab;
        case 0x49c2: goto loc_49c2;
        case 0x49c5: goto loc_49c5;
        case 0x49c8: goto loc_49c8;
        case 0x49d0: goto loc_49d0;
        case 0x7e34: goto loc_7e34;
        default: break;
    }

loc_499c:
    /* DEC B */
    /* 37:499c */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JP NZ,$a3c7 */
    /* 37:499d */     if (!ctx->f_z) {
        ctx->pc = 0xa3c7;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x49a0;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_49a0:
    /* LD C,C */
    /* 37:49a0 */     ctx->c = ctx->c;
    /* CALL NC,$2149 */
    /* 37:49a1 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x49a4);
        ctx->pc = 0x2149;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x49a4;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_49a4:
    /* INC B */
    /* 37:49a4 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JP NZ,$7e34 */
    /* 37:49a5 */     if (!ctx->f_z) {
        ctx->pc = 0x7e34;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x49a8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_49a8:
    /* CP $0a */
    /* 37:49a8 */     gb_cp8(ctx, 0x0a);
    /* RET C */
    /* 37:49aa */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x49ab;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_49ab:
    /* XOR A */
    /* 37:49ab */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 37:49ac */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,($c201) */
    /* 37:49ad */     ctx->a = gb_read8(ctx, 0xc201);
    /* INC A */
    /* 37:49b0 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 37:49b1 */     gb_and8(ctx, 0x03);
    /* LD ($c201),A */
    /* 37:49b3 */     gb_write8(ctx, 0xc201, ctx->a);
    /* LD HL,$c206 */
    /* 37:49b6 */     ctx->hl = 0xc206;
    /* LD A,($c202) */
    /* 37:49b9 */     ctx->a = gb_read8(ctx, 0xc202);
    /* ADD A,$04 */
    /* 37:49bc */     gb_add8(ctx, 0x04);
    /* BIT 7,A */
    /* 37:49be */     gb_bit(ctx, 7, ctx->a);
    /* JR NZ,14 */
    /* 37:49c0 */     if (!ctx->f_z) {
        ctx->pc = 0x49d0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x49c2;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_49c2:
    /* CP (HL) */
    /* 37:49c2 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR C,11 */
    /* 37:49c3 */     if (ctx->f_c) {
        ctx->pc = 0x49d0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x49c5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_49c5:
    /* CALL $49d5 */
    /* 37:49c5 */     gb_push16(ctx, 0x49c8);
    ctx->pc = 0x49d5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_49c8:
    /* LD A,$04 */
    /* 37:49c8 */     ctx->a = 0x04;
    /* LD ($c201),A */
    /* 37:49ca */     gb_write8(ctx, 0xc201, ctx->a);
    /* LD A,($c206) */
    /* 37:49cd */     ctx->a = gb_read8(ctx, 0xc206);
    ctx->pc = 0x49d0;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_49d0:
    /* LD ($c202),A */
    /* 37:49d0 */     gb_write8(ctx, 0xc202, ctx->a);
    /* RET */
    /* 37:49d3 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
loc_7e34:
    /* NOP */
    /* 37:7e34 */     /* NOP */
    /* NOP */
    /* 37:7e35 */     /* NOP */
    /* NOP */
    /* 37:7e36 */     /* NOP */
    /* NOP */
    /* 37:7e37 */     /* NOP */
    /* NOP */
    /* 37:7e38 */     /* NOP */
    /* NOP */
    /* 37:7e39 */     /* NOP */
    /* NOP */
    /* 37:7e3a */     /* NOP */
    /* NOP */
    /* 37:7e3b */     /* NOP */
    /* NOP */
    /* 37:7e3c */     /* NOP */
    /* NOP */
    /* 37:7e3d */     /* NOP */
    /* NOP */
    /* 37:7e3e */     /* NOP */
    /* NOP */
    /* 37:7e3f */     /* NOP */
    /* NOP */
    /* 37:7e40 */     /* NOP */
    /* NOP */
    /* 37:7e41 */     /* NOP */
    /* NOP */
    /* 37:7e42 */     /* NOP */
    /* NOP */
    /* 37:7e43 */     /* NOP */
    /* NOP */
    /* 37:7e44 */     /* NOP */
    /* NOP */
    /* 37:7e45 */     /* NOP */
    /* NOP */
    /* 37:7e46 */     /* NOP */
    /* NOP */
    /* 37:7e47 */     /* NOP */
    /* NOP */
    /* 37:7e48 */     /* NOP */
    /* NOP */
    /* 37:7e49 */     /* NOP */
    /* NOP */
    /* 37:7e4a */     /* NOP */
    /* NOP */
    /* 37:7e4b */     /* NOP */
    /* NOP */
    /* 37:7e4c */     /* NOP */
    /* NOP */
    /* 37:7e4d */     /* NOP */
    /* NOP */
    /* 37:7e4e */     /* NOP */
    /* NOP */
    /* 37:7e4f */     /* NOP */
    /* NOP */
    /* 37:7e50 */     /* NOP */
    /* NOP */
    /* 37:7e51 */     /* NOP */
    /* NOP */
    /* 37:7e52 */     /* NOP */
    /* NOP */
    /* 37:7e53 */     /* NOP */
    /* NOP */
    /* 37:7e54 */     /* NOP */
    /* NOP */
    /* 37:7e55 */     /* NOP */
    /* NOP */
    /* 37:7e56 */     /* NOP */
    /* NOP */
    /* 37:7e57 */     /* NOP */
    /* NOP */
    /* 37:7e58 */     /* NOP */
    /* NOP */
    /* 37:7e59 */     /* NOP */
    /* NOP */
    /* 37:7e5a */     /* NOP */
    /* NOP */
    /* 37:7e5b */     /* NOP */
    /* NOP */
    /* 37:7e5c */     /* NOP */
    /* NOP */
    /* 37:7e5d */     /* NOP */
    /* NOP */
    /* 37:7e5e */     /* NOP */
    /* NOP */
    /* 37:7e5f */     /* NOP */
    /* NOP */
    /* 37:7e60 */     /* NOP */
    /* NOP */
    /* 37:7e61 */     /* NOP */
    /* NOP */
    /* 37:7e62 */     /* NOP */
    /* NOP */
    /* 37:7e63 */     /* NOP */
    /* NOP */
    /* 37:7e64 */     /* NOP */
    /* NOP */
    /* 37:7e65 */     /* NOP */
    /* NOP */
    /* 37:7e66 */     /* NOP */
    /* NOP */
    /* 37:7e67 */     /* NOP */
    /* NOP */
    /* 37:7e68 */     /* NOP */
    /* NOP */
    /* 37:7e69 */     /* NOP */
    /* NOP */
    /* 37:7e6a */     /* NOP */
    /* NOP */
    /* 37:7e6b */     /* NOP */
    /* NOP */
    /* 37:7e6c */     /* NOP */
    /* NOP */
    /* 37:7e6d */     /* NOP */
    /* NOP */
    /* 37:7e6e */     /* NOP */
    /* NOP */
    /* 37:7e6f */     /* NOP */
    /* NOP */
    /* 37:7e70 */     /* NOP */
    /* NOP */
    /* 37:7e71 */     /* NOP */
    /* NOP */
    /* 37:7e72 */     /* NOP */
    /* NOP */
    /* 37:7e73 */     /* NOP */
    /* NOP */
    /* 37:7e74 */     /* NOP */
    /* NOP */
    /* 37:7e75 */     /* NOP */
    /* NOP */
    /* 37:7e76 */     /* NOP */
    /* NOP */
    /* 37:7e77 */     /* NOP */
    /* NOP */
    /* 37:7e78 */     /* NOP */
    /* NOP */
    /* 37:7e79 */     /* NOP */
    /* NOP */
    /* 37:7e7a */     /* NOP */
    /* NOP */
    /* 37:7e7b */     /* NOP */
    /* NOP */
    /* 37:7e7c */     /* NOP */
    /* NOP */
    /* 37:7e7d */     /* NOP */
    /* NOP */
    /* 37:7e7e */     /* NOP */
    /* NOP */
    /* 37:7e7f */     /* NOP */
    /* NOP */
    /* 37:7e80 */     /* NOP */
    /* NOP */
    /* 37:7e81 */     /* NOP */
    /* NOP */
    /* 37:7e82 */     /* NOP */
    /* NOP */
    /* 37:7e83 */     /* NOP */
    /* NOP */
    /* 37:7e84 */     /* NOP */
    /* NOP */
    /* 37:7e85 */     /* NOP */
    /* NOP */
    /* 37:7e86 */     /* NOP */
    /* NOP */
    /* 37:7e87 */     /* NOP */
    /* NOP */
    /* 37:7e88 */     /* NOP */
    /* NOP */
    /* 37:7e89 */     /* NOP */
    /* NOP */
    /* 37:7e8a */     /* NOP */
    /* NOP */
    /* 37:7e8b */     /* NOP */
    /* NOP */
    /* 37:7e8c */     /* NOP */
    /* NOP */
    /* 37:7e8d */     /* NOP */
    /* NOP */
    /* 37:7e8e */     /* NOP */
    /* NOP */
    /* 37:7e8f */     /* NOP */
    /* NOP */
    /* 37:7e90 */     /* NOP */
    /* NOP */
    /* 37:7e91 */     /* NOP */
    /* NOP */
    /* 37:7e92 */     /* NOP */
    /* NOP */
    /* 37:7e93 */     /* NOP */
    /* NOP */
    /* 37:7e94 */     /* NOP */
    /* NOP */
    /* 37:7e95 */     /* NOP */
    /* NOP */
    /* 37:7e96 */     /* NOP */
    /* NOP */
    /* 37:7e97 */     /* NOP */
    /* NOP */
    /* 37:7e98 */     /* NOP */
    /* NOP */
    /* 37:7e99 */     /* NOP */
    /* NOP */
    /* 37:7e9a */     /* NOP */
    /* NOP */
    /* 37:7e9b */     /* NOP */
    /* NOP */
    /* 37:7e9c */     /* NOP */
    /* NOP */
    /* 37:7e9d */     /* NOP */
    /* NOP */
    /* 37:7e9e */     /* NOP */
    /* NOP */
    /* 37:7e9f */     /* NOP */
    /* NOP */
    /* 37:7ea0 */     /* NOP */
    /* NOP */
    /* 37:7ea1 */     /* NOP */
    /* NOP */
    /* 37:7ea2 */     /* NOP */
    /* NOP */
    /* 37:7ea3 */     /* NOP */
    /* NOP */
    /* 37:7ea4 */     /* NOP */
    /* NOP */
    /* 37:7ea5 */     /* NOP */
    /* NOP */
    /* 37:7ea6 */     /* NOP */
    /* NOP */
    /* 37:7ea7 */     /* NOP */
    /* NOP */
    /* 37:7ea8 */     /* NOP */
    /* NOP */
    /* 37:7ea9 */     /* NOP */
    /* NOP */
    /* 37:7eaa */     /* NOP */
    /* NOP */
    /* 37:7eab */     /* NOP */
    /* NOP */
    /* 37:7eac */     /* NOP */
    /* NOP */
    /* 37:7ead */     /* NOP */
    /* NOP */
    /* 37:7eae */     /* NOP */
    /* NOP */
    /* 37:7eaf */     /* NOP */
    /* NOP */
    /* 37:7eb0 */     /* NOP */
    /* NOP */
    /* 37:7eb1 */     /* NOP */
    /* NOP */
    /* 37:7eb2 */     /* NOP */
    /* NOP */
    /* 37:7eb3 */     /* NOP */
    /* NOP */
    /* 37:7eb4 */     /* NOP */
    /* NOP */
    /* 37:7eb5 */     /* NOP */
    /* NOP */
    /* 37:7eb6 */     /* NOP */
    /* NOP */
    /* 37:7eb7 */     /* NOP */
    /* NOP */
    /* 37:7eb8 */     /* NOP */
    /* NOP */
    /* 37:7eb9 */     /* NOP */
    /* NOP */
    /* 37:7eba */     /* NOP */
    /* NOP */
    /* 37:7ebb */     /* NOP */
    /* NOP */
    /* 37:7ebc */     /* NOP */
    /* NOP */
    /* 37:7ebd */     /* NOP */
    /* NOP */
    /* 37:7ebe */     /* NOP */
    /* NOP */
    /* 37:7ebf */     /* NOP */
    /* NOP */
    /* 37:7ec0 */     /* NOP */
    /* NOP */
    /* 37:7ec1 */     /* NOP */
    /* NOP */
    /* 37:7ec2 */     /* NOP */
    /* NOP */
    /* 37:7ec3 */     /* NOP */
    /* NOP */
    /* 37:7ec4 */     /* NOP */
    /* NOP */
    /* 37:7ec5 */     /* NOP */
    /* NOP */
    /* 37:7ec6 */     /* NOP */
    /* NOP */
    /* 37:7ec7 */     /* NOP */
    /* NOP */
    /* 37:7ec8 */     /* NOP */
    /* NOP */
    /* 37:7ec9 */     /* NOP */
    /* NOP */
    /* 37:7eca */     /* NOP */
    /* NOP */
    /* 37:7ecb */     /* NOP */
    /* NOP */
    /* 37:7ecc */     /* NOP */
    /* NOP */
    /* 37:7ecd */     /* NOP */
    /* NOP */
    /* 37:7ece */     /* NOP */
    /* NOP */
    /* 37:7ecf */     /* NOP */
    /* NOP */
    /* 37:7ed0 */     /* NOP */
    /* NOP */
    /* 37:7ed1 */     /* NOP */
    /* NOP */
    /* 37:7ed2 */     /* NOP */
    /* NOP */
    /* 37:7ed3 */     /* NOP */
    /* NOP */
    /* 37:7ed4 */     /* NOP */
    /* NOP */
    /* 37:7ed5 */     /* NOP */
    /* NOP */
    /* 37:7ed6 */     /* NOP */
    /* NOP */
    /* 37:7ed7 */     /* NOP */
    /* NOP */
    /* 37:7ed8 */     /* NOP */
    /* NOP */
    /* 37:7ed9 */     /* NOP */
    /* NOP */
    /* 37:7eda */     /* NOP */
    /* NOP */
    /* 37:7edb */     /* NOP */
    /* NOP */
    /* 37:7edc */     /* NOP */
    /* NOP */
    /* 37:7edd */     /* NOP */
    /* NOP */
    /* 37:7ede */     /* NOP */
    /* NOP */
    /* 37:7edf */     /* NOP */
    /* NOP */
    /* 37:7ee0 */     /* NOP */
    /* NOP */
    /* 37:7ee1 */     /* NOP */
    /* NOP */
    /* 37:7ee2 */     /* NOP */
    /* NOP */
    /* 37:7ee3 */     /* NOP */
    /* NOP */
    /* 37:7ee4 */     /* NOP */
    /* NOP */
    /* 37:7ee5 */     /* NOP */
    /* NOP */
    /* 37:7ee6 */     /* NOP */
    /* NOP */
    /* 37:7ee7 */     /* NOP */
    /* NOP */
    /* 37:7ee8 */     /* NOP */
    /* NOP */
    /* 37:7ee9 */     /* NOP */
    /* NOP */
    /* 37:7eea */     /* NOP */
    /* NOP */
    /* 37:7eeb */     /* NOP */
    /* NOP */
    /* 37:7eec */     /* NOP */
    /* NOP */
    /* 37:7eed */     /* NOP */
    /* NOP */
    /* 37:7eee */     /* NOP */
    /* NOP */
    /* 37:7eef */     /* NOP */
    /* NOP */
    /* 37:7ef0 */     /* NOP */
    /* NOP */
    /* 37:7ef1 */     /* NOP */
    /* NOP */
    /* 37:7ef2 */     /* NOP */
    /* NOP */
    /* 37:7ef3 */     /* NOP */
    /* NOP */
    /* 37:7ef4 */     /* NOP */
    /* NOP */
    /* 37:7ef5 */     /* NOP */
    /* NOP */
    /* 37:7ef6 */     /* NOP */
    /* NOP */
    /* 37:7ef7 */     /* NOP */
    /* NOP */
    /* 37:7ef8 */     /* NOP */
    /* NOP */
    /* 37:7ef9 */     /* NOP */
    /* NOP */
    /* 37:7efa */     /* NOP */
    /* NOP */
    /* 37:7efb */     /* NOP */
    /* NOP */
    /* 37:7efc */     /* NOP */
    /* NOP */
    /* 37:7efd */     /* NOP */
    /* NOP */
    /* 37:7efe */     /* NOP */
    /* NOP */
    /* 37:7eff */     /* NOP */
    /* NOP */
    /* 37:7f00 */     /* NOP */
    /* NOP */
    /* 37:7f01 */     /* NOP */
    /* NOP */
    /* 37:7f02 */     /* NOP */
    /* NOP */
    /* 37:7f03 */     /* NOP */
    /* NOP */
    /* 37:7f04 */     /* NOP */
    /* NOP */
    /* 37:7f05 */     /* NOP */
    /* NOP */
    /* 37:7f06 */     /* NOP */
    /* NOP */
    /* 37:7f07 */     /* NOP */
    /* NOP */
    /* 37:7f08 */     /* NOP */
    /* NOP */
    /* 37:7f09 */     /* NOP */
    /* NOP */
    /* 37:7f0a */     /* NOP */
    /* NOP */
    /* 37:7f0b */     /* NOP */
    /* NOP */
    /* 37:7f0c */     /* NOP */
    /* NOP */
    /* 37:7f0d */     /* NOP */
    /* NOP */
    /* 37:7f0e */     /* NOP */
    /* NOP */
    /* 37:7f0f */     /* NOP */
    /* NOP */
    /* 37:7f10 */     /* NOP */
    /* NOP */
    /* 37:7f11 */     /* NOP */
    /* NOP */
    /* 37:7f12 */     /* NOP */
    /* NOP */
    /* 37:7f13 */     /* NOP */
    /* NOP */
    /* 37:7f14 */     /* NOP */
    /* NOP */
    /* 37:7f15 */     /* NOP */
    /* NOP */
    /* 37:7f16 */     /* NOP */
    /* NOP */
    /* 37:7f17 */     /* NOP */
    /* NOP */
    /* 37:7f18 */     /* NOP */
    /* NOP */
    /* 37:7f19 */     /* NOP */
    /* NOP */
    /* 37:7f1a */     /* NOP */
    /* NOP */
    /* 37:7f1b */     /* NOP */
    /* NOP */
    /* 37:7f1c */     /* NOP */
    /* NOP */
    /* 37:7f1d */     /* NOP */
    /* NOP */
    /* 37:7f1e */     /* NOP */
    /* NOP */
    /* 37:7f1f */     /* NOP */
    /* NOP */
    /* 37:7f20 */     /* NOP */
    /* NOP */
    /* 37:7f21 */     /* NOP */
    /* NOP */
    /* 37:7f22 */     /* NOP */
    /* NOP */
    /* 37:7f23 */     /* NOP */
    /* NOP */
    /* 37:7f24 */     /* NOP */
    /* NOP */
    /* 37:7f25 */     /* NOP */
    /* NOP */
    /* 37:7f26 */     /* NOP */
    /* NOP */
    /* 37:7f27 */     /* NOP */
    /* NOP */
    /* 37:7f28 */     /* NOP */
    /* NOP */
    /* 37:7f29 */     /* NOP */
    /* NOP */
    /* 37:7f2a */     /* NOP */
    /* NOP */
    /* 37:7f2b */     /* NOP */
    /* NOP */
    /* 37:7f2c */     /* NOP */
    /* NOP */
    /* 37:7f2d */     /* NOP */
    /* NOP */
    /* 37:7f2e */     /* NOP */
    /* NOP */
    /* 37:7f2f */     /* NOP */
    /* NOP */
    /* 37:7f30 */     /* NOP */
    /* NOP */
    /* 37:7f31 */     /* NOP */
    /* NOP */
    /* 37:7f32 */     /* NOP */
    /* NOP */
    /* 37:7f33 */     /* NOP */
    /* NOP */
    /* 37:7f34 */     /* NOP */
    /* NOP */
    /* 37:7f35 */     /* NOP */
    /* NOP */
    /* 37:7f36 */     /* NOP */
    /* NOP */
    /* 37:7f37 */     /* NOP */
    /* NOP */
    /* 37:7f38 */     /* NOP */
    /* NOP */
    /* 37:7f39 */     /* NOP */
    /* NOP */
    /* 37:7f3a */     /* NOP */
    /* NOP */
    /* 37:7f3b */     /* NOP */
    /* NOP */
    /* 37:7f3c */     /* NOP */
    /* NOP */
    /* 37:7f3d */     /* NOP */
    /* NOP */
    /* 37:7f3e */     /* NOP */
    /* NOP */
    /* 37:7f3f */     /* NOP */
    /* NOP */
    /* 37:7f40 */     /* NOP */
    /* NOP */
    /* 37:7f41 */     /* NOP */
    /* NOP */
    /* 37:7f42 */     /* NOP */
    /* NOP */
    /* 37:7f43 */     /* NOP */
    /* NOP */
    /* 37:7f44 */     /* NOP */
    /* NOP */
    /* 37:7f45 */     /* NOP */
    /* NOP */
    /* 37:7f46 */     /* NOP */
    /* NOP */
    /* 37:7f47 */     /* NOP */
    /* NOP */
    /* 37:7f48 */     /* NOP */
    /* NOP */
    /* 37:7f49 */     /* NOP */
    /* NOP */
    /* 37:7f4a */     /* NOP */
    /* NOP */
    /* 37:7f4b */     /* NOP */
    /* NOP */
    /* 37:7f4c */     /* NOP */
    /* NOP */
    /* 37:7f4d */     /* NOP */
    /* NOP */
    /* 37:7f4e */     /* NOP */
    /* NOP */
    /* 37:7f4f */     /* NOP */
    /* NOP */
    /* 37:7f50 */     /* NOP */
    /* NOP */
    /* 37:7f51 */     /* NOP */
    /* NOP */
    /* 37:7f52 */     /* NOP */
    /* NOP */
    /* 37:7f53 */     /* NOP */
    /* NOP */
    /* 37:7f54 */     /* NOP */
    /* NOP */
    /* 37:7f55 */     /* NOP */
    /* NOP */
    /* 37:7f56 */     /* NOP */
    /* NOP */
    /* 37:7f57 */     /* NOP */
    /* NOP */
    /* 37:7f58 */     /* NOP */
    /* NOP */
    /* 37:7f59 */     /* NOP */
    /* NOP */
    /* 37:7f5a */     /* NOP */
    /* NOP */
    /* 37:7f5b */     /* NOP */
    /* NOP */
    /* 37:7f5c */     /* NOP */
    /* NOP */
    /* 37:7f5d */     /* NOP */
    /* NOP */
    /* 37:7f5e */     /* NOP */
    /* NOP */
    /* 37:7f5f */     /* NOP */
    /* NOP */
    /* 37:7f60 */     /* NOP */
    /* NOP */
    /* 37:7f61 */     /* NOP */
    /* NOP */
    /* 37:7f62 */     /* NOP */
    /* NOP */
    /* 37:7f63 */     /* NOP */
    /* NOP */
    /* 37:7f64 */     /* NOP */
    /* NOP */
    /* 37:7f65 */     /* NOP */
    /* NOP */
    /* 37:7f66 */     /* NOP */
    /* NOP */
    /* 37:7f67 */     /* NOP */
    /* NOP */
    /* 37:7f68 */     /* NOP */
    /* NOP */
    /* 37:7f69 */     /* NOP */
    /* NOP */
    /* 37:7f6a */     /* NOP */
    /* NOP */
    /* 37:7f6b */     /* NOP */
    /* NOP */
    /* 37:7f6c */     /* NOP */
    /* NOP */
    /* 37:7f6d */     /* NOP */
    /* NOP */
    /* 37:7f6e */     /* NOP */
    /* NOP */
    /* 37:7f6f */     /* NOP */
    /* NOP */
    /* 37:7f70 */     /* NOP */
    /* NOP */
    /* 37:7f71 */     /* NOP */
    /* NOP */
    /* 37:7f72 */     /* NOP */
    /* NOP */
    /* 37:7f73 */     /* NOP */
    /* NOP */
    /* 37:7f74 */     /* NOP */
    /* NOP */
    /* 37:7f75 */     /* NOP */
    /* NOP */
    /* 37:7f76 */     /* NOP */
    /* NOP */
    /* 37:7f77 */     /* NOP */
    /* NOP */
    /* 37:7f78 */     /* NOP */
    /* NOP */
    /* 37:7f79 */     /* NOP */
    /* NOP */
    /* 37:7f7a */     /* NOP */
    /* NOP */
    /* 37:7f7b */     /* NOP */
    /* NOP */
    /* 37:7f7c */     /* NOP */
    /* NOP */
    /* 37:7f7d */     /* NOP */
    /* NOP */
    /* 37:7f7e */     /* NOP */
    /* NOP */
    /* 37:7f7f */     /* NOP */
    /* NOP */
    /* 37:7f80 */     /* NOP */
    /* NOP */
    /* 37:7f81 */     /* NOP */
    /* NOP */
    /* 37:7f82 */     /* NOP */
    /* NOP */
    /* 37:7f83 */     /* NOP */
    /* NOP */
    /* 37:7f84 */     /* NOP */
    /* NOP */
    /* 37:7f85 */     /* NOP */
    /* NOP */
    /* 37:7f86 */     /* NOP */
    /* NOP */
    /* 37:7f87 */     /* NOP */
    /* NOP */
    /* 37:7f88 */     /* NOP */
    /* NOP */
    /* 37:7f89 */     /* NOP */
    /* NOP */
    /* 37:7f8a */     /* NOP */
    /* NOP */
    /* 37:7f8b */     /* NOP */
    /* NOP */
    /* 37:7f8c */     /* NOP */
    /* NOP */
    /* 37:7f8d */     /* NOP */
    /* NOP */
    /* 37:7f8e */     /* NOP */
    /* NOP */
    /* 37:7f8f */     /* NOP */
    /* NOP */
    /* 37:7f90 */     /* NOP */
    /* NOP */
    /* 37:7f91 */     /* NOP */
    /* NOP */
    /* 37:7f92 */     /* NOP */
    /* NOP */
    /* 37:7f93 */     /* NOP */
    /* NOP */
    /* 37:7f94 */     /* NOP */
    /* NOP */
    /* 37:7f95 */     /* NOP */
    /* NOP */
    /* 37:7f96 */     /* NOP */
    /* NOP */
    /* 37:7f97 */     /* NOP */
    /* NOP */
    /* 37:7f98 */     /* NOP */
    /* NOP */
    /* 37:7f99 */     /* NOP */
    /* NOP */
    /* 37:7f9a */     /* NOP */
    /* NOP */
    /* 37:7f9b */     /* NOP */
    /* NOP */
    /* 37:7f9c */     /* NOP */
    /* NOP */
    /* 37:7f9d */     /* NOP */
    /* NOP */
    /* 37:7f9e */     /* NOP */
    /* NOP */
    /* 37:7f9f */     /* NOP */
    /* NOP */
    /* 37:7fa0 */     /* NOP */
    /* NOP */
    /* 37:7fa1 */     /* NOP */
    /* NOP */
    /* 37:7fa2 */     /* NOP */
    /* NOP */
    /* 37:7fa3 */     /* NOP */
    /* NOP */
    /* 37:7fa4 */     /* NOP */
    /* NOP */
    /* 37:7fa5 */     /* NOP */
    /* NOP */
    /* 37:7fa6 */     /* NOP */
    /* NOP */
    /* 37:7fa7 */     /* NOP */
    /* NOP */
    /* 37:7fa8 */     /* NOP */
    /* NOP */
    /* 37:7fa9 */     /* NOP */
    /* NOP */
    /* 37:7faa */     /* NOP */
    /* NOP */
    /* 37:7fab */     /* NOP */
    /* NOP */
    /* 37:7fac */     /* NOP */
    /* NOP */
    /* 37:7fad */     /* NOP */
    /* NOP */
    /* 37:7fae */     /* NOP */
    /* NOP */
    /* 37:7faf */     /* NOP */
    /* NOP */
    /* 37:7fb0 */     /* NOP */
    /* NOP */
    /* 37:7fb1 */     /* NOP */
    /* NOP */
    /* 37:7fb2 */     /* NOP */
    /* NOP */
    /* 37:7fb3 */     /* NOP */
    /* NOP */
    /* 37:7fb4 */     /* NOP */
    /* NOP */
    /* 37:7fb5 */     /* NOP */
    /* NOP */
    /* 37:7fb6 */     /* NOP */
    /* NOP */
    /* 37:7fb7 */     /* NOP */
    /* NOP */
    /* 37:7fb8 */     /* NOP */
    /* NOP */
    /* 37:7fb9 */     /* NOP */
    /* NOP */
    /* 37:7fba */     /* NOP */
    /* NOP */
    /* 37:7fbb */     /* NOP */
    /* NOP */
    /* 37:7fbc */     /* NOP */
    /* NOP */
    /* 37:7fbd */     /* NOP */
    /* NOP */
    /* 37:7fbe */     /* NOP */
    /* NOP */
    /* 37:7fbf */     /* NOP */
    /* NOP */
    /* 37:7fc0 */     /* NOP */
    /* NOP */
    /* 37:7fc1 */     /* NOP */
    /* NOP */
    /* 37:7fc2 */     /* NOP */
    /* NOP */
    /* 37:7fc3 */     /* NOP */
    /* NOP */
    /* 37:7fc4 */     /* NOP */
    /* NOP */
    /* 37:7fc5 */     /* NOP */
    /* NOP */
    /* 37:7fc6 */     /* NOP */
    /* NOP */
    /* 37:7fc7 */     /* NOP */
    /* NOP */
    /* 37:7fc8 */     /* NOP */
    /* NOP */
    /* 37:7fc9 */     /* NOP */
    /* NOP */
    /* 37:7fca */     /* NOP */
    /* NOP */
    /* 37:7fcb */     /* NOP */
    /* NOP */
    /* 37:7fcc */     /* NOP */
    /* NOP */
    /* 37:7fcd */     /* NOP */
    /* NOP */
    /* 37:7fce */     /* NOP */
    /* NOP */
    /* 37:7fcf */     /* NOP */
    /* NOP */
    /* 37:7fd0 */     /* NOP */
    /* NOP */
    /* 37:7fd1 */     /* NOP */
    /* NOP */
    /* 37:7fd2 */     /* NOP */
    /* NOP */
    /* 37:7fd3 */     /* NOP */
    /* NOP */
    /* 37:7fd4 */     /* NOP */
    /* NOP */
    /* 37:7fd5 */     /* NOP */
    /* NOP */
    /* 37:7fd6 */     /* NOP */
    /* NOP */
    /* 37:7fd7 */     /* NOP */
    /* NOP */
    /* 37:7fd8 */     /* NOP */
    /* NOP */
    /* 37:7fd9 */     /* NOP */
    /* NOP */
    /* 37:7fda */     /* NOP */
    /* NOP */
    /* 37:7fdb */     /* NOP */
    /* NOP */
    /* 37:7fdc */     /* NOP */
    /* NOP */
    /* 37:7fdd */     /* NOP */
    /* NOP */
    /* 37:7fde */     /* NOP */
    /* NOP */
    /* 37:7fdf */     /* NOP */
    /* NOP */
    /* 37:7fe0 */     /* NOP */
    /* NOP */
    /* 37:7fe1 */     /* NOP */
    /* NOP */
    /* 37:7fe2 */     /* NOP */
    /* NOP */
    /* 37:7fe3 */     /* NOP */
    /* NOP */
    /* 37:7fe4 */     /* NOP */
    /* NOP */
    /* 37:7fe5 */     /* NOP */
    /* NOP */
    /* 37:7fe6 */     /* NOP */
    /* NOP */
    /* 37:7fe7 */     /* NOP */
    /* NOP */
    /* 37:7fe8 */     /* NOP */
    /* NOP */
    /* 37:7fe9 */     /* NOP */
    /* NOP */
    /* 37:7fea */     /* NOP */
    /* NOP */
    /* 37:7feb */     /* NOP */
    /* NOP */
    /* 37:7fec */     /* NOP */
    /* NOP */
    /* 37:7fed */     /* NOP */
    /* NOP */
    /* 37:7fee */     /* NOP */
    /* NOP */
    /* 37:7fef */     /* NOP */
    /* NOP */
    /* 37:7ff0 */     /* NOP */
    /* NOP */
    /* 37:7ff1 */     /* NOP */
    /* NOP */
    /* 37:7ff2 */     /* NOP */
    /* NOP */
    /* 37:7ff3 */     /* NOP */
    /* NOP */
    /* 37:7ff4 */     /* NOP */
    /* NOP */
    /* 37:7ff5 */     /* NOP */
    /* NOP */
    /* 37:7ff6 */     /* NOP */
    /* NOP */
    /* 37:7ff7 */     /* NOP */
    /* NOP */
    /* 37:7ff8 */     /* NOP */
    /* NOP */
    /* 37:7ff9 */     /* NOP */
    /* NOP */
    /* 37:7ffa */     /* NOP */
    /* NOP */
    /* 37:7ffb */     /* NOP */
    /* NOP */
    /* 37:7ffc */     /* NOP */
    /* NOP */
    /* 37:7ffd */     /* NOP */
    /* NOP */
    /* 37:7ffe */     /* NOP */
    /* NOP */
    /* 37:7fff */     /* NOP */
    ctx->pc = 0x8000;
    gb_tick(ctx, 1840);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x8000 in bank 55 */
    return;
}

/* Function at 37:49da */
void func_37_49da(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x49da: goto loc_49da;
        case 0x49e8: goto loc_49e8;
        case 0x4a01: goto loc_4a01;
        default: break;
    }

loc_49da:
    /* LD HL,$57b4 */
    /* 37:49da */     ctx->hl = 0x57b4;
    /* LD A,($c201) */
    /* 37:49dd */     ctx->a = gb_read8(ctx, 0xc201);
    /* LD E,A */
    /* 37:49e0 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 37:49e1 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 37:49e3 */     gb_add16(ctx, ctx->de);
    /* LD C,(HL) */
    /* 37:49e4 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD HL,$57aa */
    /* 37:49e5 */     ctx->hl = 0x57aa;
    ctx->pc = 0x49e8;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_49e8:
    /* LD A,($c201) */
    /* 37:49e8 */     ctx->a = gb_read8(ctx, 0xc201);
    /* SLA r */
    /* 37:49eb */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 37:49ed */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 37:49ee */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 37:49f0 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 37:49f1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 37:49f1 */     ctx->hl++;
    /* LD H,(HL) */
    /* 37:49f2 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 37:49f3 */     ctx->l = ctx->a;
    /* LD A,($c203) */
    /* 37:49f4 */     ctx->a = gb_read8(ctx, 0xc203);
    /* LDH ($FF00+$d7),A */
    /* 37:49f7 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD A,($c202) */
    /* 37:49f9 */     ctx->a = gb_read8(ctx, 0xc202);
    /* LDH ($FF00+$d8),A */
    /* 37:49fc */     gb_write8(ctx, 0xffd8, ctx->a);
    /* CALL $4abf */
    /* 37:49fe */     gb_push16(ctx, 0x4a01);
    ctx->pc = 0x4abf;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
    return;
loc_4a01:
    /* RET */
    /* 37:4a01 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 37:4a02 */
void func_37_4a02(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4a02: goto loc_4a02;
        case 0x4a06: goto loc_4a06;
        case 0x4a07: goto loc_4a07;
        case 0x4a0b: goto loc_4a0b;
        case 0x4a17: goto loc_4a17;
        case 0x4a2b: goto loc_4a2b;
        case 0x4a2f: goto loc_4a2f;
        case 0x4a3a: goto loc_4a3a;
        default: break;
    }

loc_4a02:
    /* LD A,($c20b) */
    /* 37:4a02 */     ctx->a = gb_read8(ctx, 0xc20b);
    /* RST $00 */
    /* 37:4a05 */     gb_push16(ctx, 0x4a06);
    ctx->pc = 0x00;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a06:
    /* LD A,(BC) */
    /* 37:4a06 */     ctx->a = gb_read8(ctx, ctx->bc);
    ctx->pc = 0x4a07;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4a07:
    /* LD C,D */
    /* 37:4a07 */     ctx->c = ctx->d;
    /* CALL NC,$3e49 */
    /* 37:4a08 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x4a0b);
        ctx->pc = 0x3e49;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4a0b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4a0b:
    /* LD L,B */
    /* 37:4a0b */     ctx->l = ctx->b;
    /* LD ($c209),A */
    /* 37:4a0c */     gb_write8(ctx, 0xc209, ctx->a);
    /* LD HL,$c20a */
    /* 37:4a0f */     ctx->hl = 0xc20a;
    /* INC (HL) */
    /* 37:4a12 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 37:4a13 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0a */
    /* 37:4a14 */     gb_cp8(ctx, 0x0a);
    /* RET C */
    /* 37:4a16 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x4a17;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_4a17:
    /* XOR A */
    /* 37:4a17 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 37:4a18 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,($c207) */
    /* 37:4a19 */     ctx->a = gb_read8(ctx, 0xc207);
    /* INC A */
    /* 37:4a1c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 37:4a1d */     gb_and8(ctx, 0x03);
    /* LD ($c207),A */
    /* 37:4a1f */     gb_write8(ctx, 0xc207, ctx->a);
    /* LD A,($c208) */
    /* 37:4a22 */     ctx->a = gb_read8(ctx, 0xc208);
    /* ADD A,$04 */
    /* 37:4a25 */     gb_add8(ctx, 0x04);
    /* BIT 7,A */
    /* 37:4a27 */     gb_bit(ctx, 7, ctx->a);
    /* JR NZ,15 */
    /* 37:4a29 */     if (!ctx->f_z) {
        ctx->pc = 0x4a3a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4a2b;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_4a2b:
    /* CP $40 */
    /* 37:4a2b */     gb_cp8(ctx, 0x40);
    /* JR C,11 */
    /* 37:4a2d */     if (ctx->f_c) {
        ctx->pc = 0x4a3a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4a2f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4a2f:
    /* LD HL,$c20b */
    /* 37:4a2f */     ctx->hl = 0xc20b;
    /* INC (HL) */
    /* 37:4a32 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,$04 */
    /* 37:4a33 */     ctx->a = 0x04;
    /* LD ($c207),A */
    /* 37:4a35 */     gb_write8(ctx, 0xc207, ctx->a);
    /* LD A,$40 */
    /* 37:4a38 */     ctx->a = 0x40;
    ctx->pc = 0x4a3a;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4a3a:
    /* LD ($c208),A */
    /* 37:4a3a */     gb_write8(ctx, 0xc208, ctx->a);
    /* RET */
    /* 37:4a3d */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 37:4a03 */
void func_37_4a03(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4a03: goto loc_4a03;
        case 0x4a07: goto loc_4a07;
        case 0x4a0b: goto loc_4a0b;
        case 0x4a17: goto loc_4a17;
        case 0x4a2b: goto loc_4a2b;
        case 0x4a2f: goto loc_4a2f;
        case 0x4a3a: goto loc_4a3a;
        default: break;
    }

loc_4a03:
    /* DEC BC */
    /* 37:4a03 */     ctx->bc--;
    /* JP NZ,$0ac7 */
    /* 37:4a04 */     if (!ctx->f_z) {
        ctx->pc = 0xac7;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4a07;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4a07:
    /* LD C,D */
    /* 37:4a07 */     ctx->c = ctx->d;
    /* CALL NC,$3e49 */
    /* 37:4a08 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x4a0b);
        ctx->pc = 0x3e49;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4a0b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4a0b:
    /* LD L,B */
    /* 37:4a0b */     ctx->l = ctx->b;
    /* LD ($c209),A */
    /* 37:4a0c */     gb_write8(ctx, 0xc209, ctx->a);
    /* LD HL,$c20a */
    /* 37:4a0f */     ctx->hl = 0xc20a;
    /* INC (HL) */
    /* 37:4a12 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 37:4a13 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0a */
    /* 37:4a14 */     gb_cp8(ctx, 0x0a);
    /* RET C */
    /* 37:4a16 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x4a17;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_4a17:
    /* XOR A */
    /* 37:4a17 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 37:4a18 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,($c207) */
    /* 37:4a19 */     ctx->a = gb_read8(ctx, 0xc207);
    /* INC A */
    /* 37:4a1c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 37:4a1d */     gb_and8(ctx, 0x03);
    /* LD ($c207),A */
    /* 37:4a1f */     gb_write8(ctx, 0xc207, ctx->a);
    /* LD A,($c208) */
    /* 37:4a22 */     ctx->a = gb_read8(ctx, 0xc208);
    /* ADD A,$04 */
    /* 37:4a25 */     gb_add8(ctx, 0x04);
    /* BIT 7,A */
    /* 37:4a27 */     gb_bit(ctx, 7, ctx->a);
    /* JR NZ,15 */
    /* 37:4a29 */     if (!ctx->f_z) {
        ctx->pc = 0x4a3a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4a2b;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_4a2b:
    /* CP $40 */
    /* 37:4a2b */     gb_cp8(ctx, 0x40);
    /* JR C,11 */
    /* 37:4a2d */     if (ctx->f_c) {
        ctx->pc = 0x4a3a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4a2f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4a2f:
    /* LD HL,$c20b */
    /* 37:4a2f */     ctx->hl = 0xc20b;
    /* INC (HL) */
    /* 37:4a32 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,$04 */
    /* 37:4a33 */     ctx->a = 0x04;
    /* LD ($c207),A */
    /* 37:4a35 */     gb_write8(ctx, 0xc207, ctx->a);
    /* LD A,$40 */
    /* 37:4a38 */     ctx->a = 0x40;
    ctx->pc = 0x4a3a;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4a3a:
    /* LD ($c208),A */
    /* 37:4a3a */     gb_write8(ctx, 0xc208, ctx->a);
    /* RET */
    /* 37:4a3d */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 37:4a3e */
void func_37_4a3e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4a3e: goto loc_4a3e;
        case 0x4a4c: goto loc_4a4c;
        case 0x4a65: goto loc_4a65;
        default: break;
    }

loc_4a3e:
    /* LD HL,$5a4d */
    /* 37:4a3e */     ctx->hl = 0x5a4d;
    /* LD A,($c207) */
    /* 37:4a41 */     ctx->a = gb_read8(ctx, 0xc207);
    /* LD E,A */
    /* 37:4a44 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 37:4a45 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 37:4a47 */     gb_add16(ctx, ctx->de);
    /* LD C,(HL) */
    /* 37:4a48 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD HL,$5a43 */
    /* 37:4a49 */     ctx->hl = 0x5a43;
    ctx->pc = 0x4a4c;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_4a4c:
    /* LD A,($c207) */
    /* 37:4a4c */     ctx->a = gb_read8(ctx, 0xc207);
    /* SLA r */
    /* 37:4a4f */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 37:4a51 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 37:4a52 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 37:4a54 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 37:4a55 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 37:4a55 */     ctx->hl++;
    /* LD H,(HL) */
    /* 37:4a56 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 37:4a57 */     ctx->l = ctx->a;
    /* LD A,($c209) */
    /* 37:4a58 */     ctx->a = gb_read8(ctx, 0xc209);
    /* LDH ($FF00+$d7),A */
    /* 37:4a5b */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD A,($c208) */
    /* 37:4a5d */     ctx->a = gb_read8(ctx, 0xc208);
    /* LDH ($FF00+$d8),A */
    /* 37:4a60 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* CALL $4abf */
    /* 37:4a62 */     gb_push16(ctx, 0x4a65);
    ctx->pc = 0x4abf;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
    return;
loc_4a65:
    /* RET */
    /* 37:4a65 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 37:4a66 */
void func_37_4a66(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4a66: goto loc_4a66;
        case 0x4a6b: goto loc_4a6b;
        case 0x4a84: goto loc_4a84;
        default: break;
    }

loc_4a66:
    /* LD C,$08 */
    /* 37:4a66 */     ctx->c = 0x08;
    /* LD HL,$5a9e */
    /* 37:4a68 */     ctx->hl = 0x5a9e;
    ctx->pc = 0x4a6b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4a6b:
    /* LD A,($c21b) */
    /* 37:4a6b */     ctx->a = gb_read8(ctx, 0xc21b);
    /* SLA r */
    /* 37:4a6e */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 37:4a70 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 37:4a71 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 37:4a73 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 37:4a74 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 37:4a74 */     ctx->hl++;
    /* LD H,(HL) */
    /* 37:4a75 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 37:4a76 */     ctx->l = ctx->a;
    /* LD A,($c21d) */
    /* 37:4a77 */     ctx->a = gb_read8(ctx, 0xc21d);
    /* LDH ($FF00+$d7),A */
    /* 37:4a7a */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD A,($c21c) */
    /* 37:4a7c */     ctx->a = gb_read8(ctx, 0xc21c);
    /* LDH ($FF00+$d8),A */
    /* 37:4a7f */     gb_write8(ctx, 0xffd8, ctx->a);
    /* CALL $4abf */
    /* 37:4a81 */     gb_push16(ctx, 0x4a84);
    ctx->pc = 0x4abf;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
    return;
loc_4a84:
    /* RET */
    /* 37:4a84 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 37:4a85 */
void func_37_4a85(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4a85: goto loc_4a85;
        case 0x4a95: goto loc_4a95;
        case 0x4a9e: goto loc_4a9e;
        case 0x4aa8: goto loc_4aa8;
        case 0x4ab1: goto loc_4ab1;
        case 0x4ab4: goto loc_4ab4;
        case 0x4abe: goto loc_4abe;
        default: break;
    }

loc_4a85:
    /* LD C,B */
    /* 37:4a85 */     ctx->c = ctx->b;
    /* LD L,B */
    /* 37:4a86 */     ctx->l = ctx->b;
    /* LD E,H */
    /* 37:4a87 */     ctx->e = ctx->h;
    /* INC BC */
    /* 37:4a88 */     ctx->bc++;
    /* LD E,B */
    /* 37:4a89 */     ctx->e = ctx->b;
    /* LD L,B */
    /* 37:4a8a */     ctx->l = ctx->b;
    /* LD E,(HL) */
    /* 37:4a8b */     ctx->e = gb_read8(ctx, ctx->hl);
    /* INC BC */
    /* 37:4a8c */     ctx->bc++;
    /* LD C,B */
    /* 37:4a8d */     ctx->c = ctx->b;
    /* LD L,B */
    /* 37:4a8e */     ctx->l = ctx->b;
    /* LD H,B */
    /* 37:4a8f */     ctx->h = ctx->b;
    /* INC BC */
    /* 37:4a90 */     ctx->bc++;
    /* LD E,B */
    /* 37:4a91 */     ctx->e = ctx->b;
    /* LD L,B */
    /* 37:4a92 */     ctx->l = ctx->b;
    /* LD H,D */
    /* 37:4a93 */     ctx->h = ctx->d;
    /* INC BC */
    /* 37:4a94 */     ctx->bc++;
    ctx->pc = 0x4a95;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_4a95:
    /* LD HL,$c20c */
    /* 37:4a95 */     ctx->hl = 0xc20c;
    /* INC (HL) */
    /* 37:4a98 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 37:4a99 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0a */
    /* 37:4a9a */     gb_cp8(ctx, 0x0a);
    /* JR C,10 */
    /* 37:4a9c */     if (ctx->f_c) {
        ctx->pc = 0x4aa8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4a9e;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4a9e:
    /* XOR A */
    /* 37:4a9e */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 37:4a9f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,($c20d) */
    /* 37:4aa0 */     ctx->a = gb_read8(ctx, 0xc20d);
    /* XOR $01 */
    /* 37:4aa3 */     gb_xor8(ctx, 0x01);
    /* LD ($c20d),A */
    /* 37:4aa5 */     gb_write8(ctx, 0xc20d, ctx->a);
    ctx->pc = 0x4aa8;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4aa8:
    /* LD HL,$4a85 */
    /* 37:4aa8 */     ctx->hl = 0x4a85;
    /* LD A,($c20d) */
    /* 37:4aab */     ctx->a = gb_read8(ctx, 0xc20d);
    /* AND A */
    /* 37:4aae */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 37:4aaf */     if (ctx->f_z) {
        ctx->pc = 0x4ab4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4ab1;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4ab1:
    /* LD HL,$4a8d */
    /* 37:4ab1 */     ctx->hl = 0x4a8d;
    ctx->pc = 0x4ab4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4ab4:
    /* XOR A */
    /* 37:4ab4 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 37:4ab5 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH ($FF00+$d8),A */
    /* 37:4ab7 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD C,$08 */
    /* 37:4ab9 */     ctx->c = 0x08;
    /* CALL $4abf */
    /* 37:4abb */     gb_push16(ctx, 0x4abe);
    ctx->pc = 0x4abf;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_4abe:
    /* RET */
    /* 37:4abe */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 37:4abf */
void func_37_4abf(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4abf: goto loc_4abf;
        case 0x4ad5: goto loc_4ad5;
        case 0x4aee: goto loc_4aee;
        default: break;
    }

loc_4abf:
    /* PUSH HL */
    /* 37:4abf */     gb_push16(ctx, ctx->hl);
    /* LD A,($c200) */
    /* 37:4ac0 */     ctx->a = gb_read8(ctx, 0xc200);
    /* LD E,A */
    /* 37:4ac3 */     ctx->e = ctx->a;
    /* ADD A,C */
    /* 37:4ac4 */     gb_add8(ctx, ctx->c);
    /* LD ($c200),A */
    /* 37:4ac5 */     gb_write8(ctx, 0xc200, ctx->a);
    /* LD D,$00 */
    /* 37:4ac8 */     ctx->d = 0x00;
    /* LD HL,$c000 */
    /* 37:4aca */     ctx->hl = 0xc000;
    /* ADD HL,DE */
    /* 37:4acd */     gb_add16(ctx, ctx->de);
    /* PUSH HL */
    /* 37:4ace */     gb_push16(ctx, ctx->hl);
    /* POP DE */
    /* 37:4acf */     ctx->de = gb_pop16(ctx);
    /* POP HL */
    /* 37:4ad0 */     ctx->hl = gb_pop16(ctx);
    /* SRL r */
    /* 37:4ad1 */     ctx->c = gb_srl(ctx, ctx->c);
    /* SRL r */
    /* 37:4ad3 */     ctx->c = gb_srl(ctx, ctx->c);
    ctx->pc = 0x4ad5;
    gb_tick(ctx, 140);
    if (ctx->stopped) return;
loc_4ad5:
    /* LDH A,($FF00+$d7) */
    /* 37:4ad5 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* ADD A,(HL) */
    /* 37:4ad7 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (DE),A */
    /* 37:4ad8 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 37:4ad9 */     ctx->de++;
    /* INC HL */
    /* 37:4ada */     ctx->hl++;
    /* LDH A,($FF00+$d8) */
    /* 37:4adb */     ctx->a = gb_read8(ctx, 0xffd8);
    /* ADD A,(HL) */
    /* 37:4add */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (DE),A */
    /* 37:4ade */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 37:4adf */     ctx->de++;
    /* INC HL */
    /* 37:4ae0 */     ctx->hl++;
    /* LD A,(HL) */
    /* 37:4ae1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 37:4ae2 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 37:4ae3 */     ctx->de++;
    /* INC HL */
    /* 37:4ae4 */     ctx->hl++;
    /* LD A,(HL) */
    /* 37:4ae5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 37:4ae6 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 37:4ae7 */     ctx->de++;
    /* INC HL */
    /* 37:4ae8 */     ctx->hl++;
    /* DEC C */
    /* 37:4ae9 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD A,C */
    /* 37:4aea */     ctx->a = ctx->c;
    /* AND A */
    /* 37:4aeb */     gb_and8(ctx, ctx->a);
    /* JR NZ,-25 */
    /* 37:4aec */     if (!ctx->f_z) {
        ctx->pc = 0x4ad5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4aee;
    gb_tick(ctx, 172);
    if (ctx->stopped) return;
loc_4aee:
    /* RET */
    /* 37:4aee */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 37:4aef */
void func_37_4aef(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4aef: goto loc_4aef;
        case 0x4af7: goto loc_4af7;
        case 0x4b0b: goto loc_4b0b;
        default: break;
    }

loc_4aef:
    /* LD HL,$c213 */
    /* 37:4aef */     ctx->hl = 0xc213;
    /* INC (HL) */
    /* 37:4af2 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 37:4af3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $50 */
    /* 37:4af4 */     gb_cp8(ctx, 0x50);
    /* RET NZ */
    /* 37:4af6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4af7;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4af7:
    /* LD A,($dc0c) */
    /* 37:4af7 */     ctx->a = gb_read8(ctx, 0xdc0c);
    /* OR $10 */
    /* 37:4afa */     gb_or8(ctx, 0x10);
    /* LD ($dc0c),A */
    /* 37:4afc */     gb_write8(ctx, 0xdc0c, ctx->a);
    /* XOR A */
    /* 37:4aff */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 37:4b00 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* XOR A */
    /* 37:4b01 */     gb_xor8(ctx, ctx->a);
    /* LD ($c16c),A */
    /* 37:4b02 */     gb_write8(ctx, 0xc16c, ctx->a);
    /* LD ($c16b),A */
    /* 37:4b05 */     gb_write8(ctx, 0xc16b, ctx->a);
    /* CALL $53f5 */
    /* 37:4b08 */     gb_push16(ctx, 0x4b0b);
    ctx->pc = 0x53f5;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
    return;
loc_4b0b:
    /* RET */
    /* 37:4b0b */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 37:4b0c */
void func_37_4b0c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4b0c: goto loc_4b0c;
        case 0x4b14: goto loc_4b14;
        case 0x4b17: goto loc_4b17;
        case 0x4b1a: goto loc_4b1a;
        case 0x4b1f: goto loc_4b1f;
        case 0x4b24: goto loc_4b24;
        default: break;
    }

loc_4b0c:
    /* LD A,$1c */
    /* 37:4b0c */     ctx->a = 0x1c;
    /* LD ($c200),A */
    /* 37:4b0e */     gb_write8(ctx, 0xc200, ctx->a);
    /* CALL $4b25 */
    /* 37:4b11 */     gb_push16(ctx, 0x4b14);
    ctx->pc = 0x4b25;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_4b14:
    /* CALL $4b5c */
    /* 37:4b14 */     gb_push16(ctx, 0x4b17);
    ctx->pc = 0x4b5c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4b17:
    /* CALL $4557 */
    /* 37:4b17 */     gb_push16(ctx, 0x4b1a);
    ctx->pc = 0x4557;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4b1a:
    /* LD A,$37 */
    /* 37:4b1a */     ctx->a = 0x37;
    /* CALL $0a8b */
    /* 37:4b1c */     gb_push16(ctx, 0x4b1f);
    ctx->pc = 0xa8b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4b1f:
    /* LD A,$37 */
    /* 37:4b1f */     ctx->a = 0x37;
    /* CALL $0807 */
    /* 37:4b21 */     gb_push16(ctx, 0x4b24);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4b24:
    /* RET */
    /* 37:4b24 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 37:4b25 */
void func_37_4b25(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4b25: goto loc_4b25;
        case 0x4b28: goto loc_4b28;
        case 0x4b2b: goto loc_4b2b;
        case 0x4b2e: goto loc_4b2e;
        case 0x4b34: goto loc_4b34;
        case 0x4b37: goto loc_4b37;
        default: break;
    }

loc_4b25:
    /* CALL $4f22 */
    /* 37:4b25 */     gb_push16(ctx, 0x4b28);
    ctx->pc = 0x4f22;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4b28:
    /* CALL $4b38 */
    /* 37:4b28 */     gb_push16(ctx, 0x4b2b);
    ctx->pc = 0x4b38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4b2b:
    /* CALL $4f3e */
    /* 37:4b2b */     gb_push16(ctx, 0x4b2e);
    ctx->pc = 0x4f3e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4b2e:
    /* LD A,($c275) */
    /* 37:4b2e */     ctx->a = gb_read8(ctx, 0xc275);
    /* AND $02 */
    /* 37:4b31 */     gb_and8(ctx, 0x02);
    /* RET NZ */
    /* 37:4b33 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4b34;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4b34:
    /* CALL $4e86 */
    /* 37:4b34 */     gb_push16(ctx, 0x4b37);
    ctx->pc = 0x4e86;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4b37:
    /* RET */
    /* 37:4b37 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 37:4b38 */
void func_37_4b38(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4b38: goto loc_4b38;
        case 0x4b5b: goto loc_4b5b;
        default: break;
    }

loc_4b38:
    /* LD HL,$5867 */
    /* 37:4b38 */     ctx->hl = 0x5867;
    /* LD A,($c201) */
    /* 37:4b3b */     ctx->a = gb_read8(ctx, 0xc201);
    /* LD E,A */
    /* 37:4b3e */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 37:4b3f */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 37:4b41 */     gb_add16(ctx, ctx->de);
    /* LD C,(HL) */
    /* 37:4b42 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD HL,$585d */
    /* 37:4b43 */     ctx->hl = 0x585d;
    /* SLA r */
    /* 37:4b46 */     ctx->e = gb_sla(ctx, ctx->e);
    /* LD D,$00 */
    /* 37:4b48 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 37:4b4a */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 37:4b4b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 37:4b4b */     ctx->hl++;
    /* LD H,(HL) */
    /* 37:4b4c */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 37:4b4d */     ctx->l = ctx->a;
    /* LD A,($c203) */
    /* 37:4b4e */     ctx->a = gb_read8(ctx, 0xc203);
    /* LDH ($FF00+$d7),A */
    /* 37:4b51 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD A,($c202) */
    /* 37:4b53 */     ctx->a = gb_read8(ctx, 0xc202);
    /* LDH ($FF00+$d8),A */
    /* 37:4b56 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* CALL $4abf */
    /* 37:4b58 */     gb_push16(ctx, 0x4b5b);
    ctx->pc = 0x4abf;
    gb_tick(ctx, 192);
    if (ctx->stopped) return;
    return;
loc_4b5b:
    /* RET */
    /* 37:4b5b */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 37:4b5c */
void func_37_4b5c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4b5c: goto loc_4b5c;
        case 0x4b61: goto loc_4b61;
        case 0x4b66: goto loc_4b66;
        case 0x4b6e: goto loc_4b6e;
        case 0x4b72: goto loc_4b72;
        default: break;
    }

loc_4b5c:
    /* LD A,($c19f) */
    /* 37:4b5c */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 37:4b5f */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 37:4b60 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4b61;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4b61:
    /* LD A,($c214) */
    /* 37:4b61 */     ctx->a = gb_read8(ctx, 0xc214);
    /* AND A */
    /* 37:4b64 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 37:4b65 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4b66;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4b66:
    /* LD A,($c275) */
    /* 37:4b66 */     ctx->a = gb_read8(ctx, 0xc275);
    /* AND $02 */
    /* 37:4b69 */     gb_and8(ctx, 0x02);
    /* CALL Z,$4bb3 */
    /* 37:4b6b */     if (ctx->f_z) {
        gb_push16(ctx, 0x4b6e);
        ctx->pc = 0x4bb3;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4b6e;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4b6e:
    /* LD A,($c224) */
    /* 37:4b6e */     ctx->a = gb_read8(ctx, 0xc224);
    /* RST $00 */
    /* 37:4b71 */     gb_push16(ctx, 0x4b72);
    ctx->pc = 0x00;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b72:
    /* DEC A */
    /* 37:4b72 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD C,H */
    /* 37:4b73 */     ctx->c = ctx->h;
    /* LD A,H */
    /* 37:4b74 */     ctx->a = ctx->h;
    /* LD C,H */
    /* 37:4b75 */     ctx->c = ctx->h;
    /* NOP */
    /* 37:4b76 */     /* NOP */
    /* LD C,L */
    /* 37:4b77 */     ctx->c = ctx->l;
    /* DEC (HL) */
    /* 37:4b78 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD C,L */
    /* 37:4b79 */     ctx->c = ctx->l;
    /* LD A,H */
    /* 37:4b7a */     ctx->a = ctx->h;
    /* LD C,H */
    /* 37:4b7b */     ctx->c = ctx->h;
    /* LD C,D */
    /* 37:4b7c */     ctx->c = ctx->d;
    /* LD C,L */
    /* 37:4b7d */     ctx->c = ctx->l;
    /* LD A,H */
    /* 37:4b7e */     ctx->a = ctx->h;
    /* LD C,H */
    /* 37:4b7f */     ctx->c = ctx->h;
    /* ADD A,D */
    /* 37:4b80 */     gb_add8(ctx, ctx->d);
    /* LD C,L */
    /* 37:4b81 */     ctx->c = ctx->l;
    /* CP H */
    /* 37:4b82 */     gb_cp8(ctx, ctx->h);
    /* LD C,L */
    /* 37:4b83 */     ctx->c = ctx->l;
    /* RET */
    /* 37:4b84 */     gb_ret(ctx);
    gb_tick(ctx, 96);
    return;
}

/* Function at 37:4b85 */
void func_37_4b85(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4b85: goto loc_4b85;
        case 0x4b87: goto loc_4b87;
        case 0x4b8e: goto loc_4b8e;
        case 0x4ba7: goto loc_4ba7;
        case 0x4ba9: goto loc_4ba9;
        default: break;
    }

loc_4b85:
    /* LD C,L */
    /* 37:4b85 */     ctx->c = ctx->l;
    /* RST $18 */
    /* 37:4b86 */     gb_push16(ctx, 0x4b87);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b87:
    /* LD C,L */
    /* 37:4b87 */     ctx->c = ctx->l;
    /* DI */
    /* 37:4b88 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD C,L */
    /* 37:4b89 */     ctx->c = ctx->l;
    /* LD C,B */
    /* 37:4b8a */     ctx->c = ctx->b;
    /* LD C,(HL) */
    /* 37:4b8b */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD H,(HL) */
    /* 37:4b8c */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD C,(HL) */
    /* 37:4b8d */     ctx->c = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x4b8e;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4b8e:
    /* LD A,($c276) */
    /* 37:4b8e */     ctx->a = gb_read8(ctx, 0xc276);
    /* PUSH AF */
    /* 37:4b91 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* SWAP r */
    /* 37:4b92 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $f0 */
    /* 37:4b94 */     gb_and8(ctx, 0xf0);
    /* LD HL,$c277 */
    /* 37:4b96 */     ctx->hl = 0xc277;
    /* ADD A,(HL) */
    /* 37:4b99 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 37:4b9a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RL r */
    /* 37:4b9b */     ctx->d = gb_rl(ctx, ctx->d);
    /* LD HL,$c202 */
    /* 37:4b9d */     ctx->hl = 0xc202;
    /* POP AF */
    /* 37:4ba0 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD E,$00 */
    /* 37:4ba1 */     ctx->e = 0x00;
    /* BIT 7,A */
    /* 37:4ba3 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 37:4ba5 */     if (ctx->f_z) {
        ctx->pc = 0x4ba9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4ba7;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
loc_4ba7:
    /* LD E,$f0 */
    /* 37:4ba7 */     ctx->e = 0xf0;
    ctx->pc = 0x4ba9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4ba9:
    /* SWAP r */
    /* 37:4ba9 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 37:4bab */     gb_and8(ctx, 0x0f);
    /* OR E */
    /* 37:4bad */     gb_or8(ctx, ctx->e);
    /* RR r */
    /* 37:4bae */     ctx->d = gb_rr(ctx, ctx->d);
    /* ADC A,(HL) */
    /* 37:4bb0 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 37:4bb1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 37:4bb2 */     gb_ret(ctx);
    gb_tick(ctx, 60);
    return;
}

/* Function at 37:4bb3 */
void func_37_4bb3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4bb3: goto loc_4bb3;
        case 0x4bcc: goto loc_4bcc;
        case 0x4bce: goto loc_4bce;
        case 0x4bda: goto loc_4bda;
        case 0x4bdc: goto loc_4bdc;
        case 0x4bea: goto loc_4bea;
        case 0x4bf1: goto loc_4bf1;
        case 0x4bf7: goto loc_4bf7;
        case 0x4bfe: goto loc_4bfe;
        case 0x4c01: goto loc_4c01;
        case 0x4c0c: goto loc_4c0c;
        case 0x4c15: goto loc_4c15;
        case 0x4c1b: goto loc_4c1b;
        case 0x4c1f: goto loc_4c1f;
        case 0x4c25: goto loc_4c25;
        case 0x4c27: goto loc_4c27;
        case 0x4c38: goto loc_4c38;
        default: break;
    }

loc_4bb3:
    /* LD A,($c271) */
    /* 37:4bb3 */     ctx->a = gb_read8(ctx, 0xc271);
    /* PUSH AF */
    /* 37:4bb6 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* SWAP r */
    /* 37:4bb7 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $f0 */
    /* 37:4bb9 */     gb_and8(ctx, 0xf0);
    /* LD HL,$c272 */
    /* 37:4bbb */     ctx->hl = 0xc272;
    /* ADD A,(HL) */
    /* 37:4bbe */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 37:4bbf */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RL r */
    /* 37:4bc0 */     ctx->d = gb_rl(ctx, ctx->d);
    /* LD HL,$c222 */
    /* 37:4bc2 */     ctx->hl = 0xc222;
    /* POP AF */
    /* 37:4bc5 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD E,$00 */
    /* 37:4bc6 */     ctx->e = 0x00;
    /* BIT 7,A */
    /* 37:4bc8 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 37:4bca */     if (ctx->f_z) {
        ctx->pc = 0x4bce;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4bcc;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
loc_4bcc:
    /* LD E,$f0 */
    /* 37:4bcc */     ctx->e = 0xf0;
    ctx->pc = 0x4bce;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4bce:
    /* SWAP r */
    /* 37:4bce */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 37:4bd0 */     gb_and8(ctx, 0x0f);
    /* OR E */
    /* 37:4bd2 */     gb_or8(ctx, ctx->e);
    /* RR r */
    /* 37:4bd3 */     ctx->d = gb_rr(ctx, ctx->d);
    /* ADC A,(HL) */
    /* 37:4bd5 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* CP $70 */
    /* 37:4bd6 */     gb_cp8(ctx, 0x70);
    /* JR C,2 */
    /* 37:4bd8 */     if (ctx->f_c) {
        ctx->pc = 0x4bdc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4bda;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4bda:
    /* LD A,$70 */
    /* 37:4bda */     ctx->a = 0x70;
    ctx->pc = 0x4bdc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4bdc:
    /* LD (HL),A */
    /* 37:4bdc */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c271 */
    /* 37:4bdd */     ctx->hl = 0xc271;
    /* LD A,(HL) */
    /* 37:4be0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,$04 */
    /* 37:4be1 */     gb_add8(ctx, 0x04);
    /* LD (HL),A */
    /* 37:4be3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,($c275) */
    /* 37:4be4 */     ctx->a = gb_read8(ctx, 0xc275);
    /* AND A */
    /* 37:4be7 */     gb_and8(ctx, ctx->a);
    /* JR Z,13 */
    /* 37:4be8 */     if (ctx->f_z) {
        ctx->pc = 0x4bf7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4bea;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_4bea:
    /* LD A,($c222) */
    /* 37:4bea */     ctx->a = gb_read8(ctx, 0xc222);
    /* CP $70 */
    /* 37:4bed */     gb_cp8(ctx, 0x70);
    /* JR C,27 */
    /* 37:4bef */     if (ctx->f_c) {
        ctx->pc = 0x4c0c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4bf1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4bf1:
    /* XOR A */
    /* 37:4bf1 */     gb_xor8(ctx, ctx->a);
    /* LD ($c271),A */
    /* 37:4bf2 */     gb_write8(ctx, 0xc271, ctx->a);
    /* JR 65 */
    /* 37:4bf5 */     gb_tick(ctx, 12);
    ctx->pc = 0x4c38; return;
loc_4bf7:
    /* LD A,($c222) */
    /* 37:4bf7 */     ctx->a = gb_read8(ctx, 0xc222);
    /* CP $70 */
    /* 37:4bfa */     gb_cp8(ctx, 0x70);
    /* JR C,14 */
    /* 37:4bfc */     if (ctx->f_c) {
        ctx->pc = 0x4c0c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4bfe;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4bfe:
    /* CALL $2804 */
    /* 37:4bfe */     gb_push16(ctx, 0x4c01);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c01:
    /* AND $0c */
    /* 37:4c01 */     gb_and8(ctx, 0x0c);
    /* SLA r */
    /* 37:4c03 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 37:4c05 */     ctx->a = gb_sla(ctx, ctx->a);
    /* CPL */
    /* 37:4c07 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 37:4c08 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($c271),A */
    /* 37:4c09 */     gb_write8(ctx, 0xc271, ctx->a);
    ctx->pc = 0x4c0c;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4c0c:
    /* LD HL,$c223 */
    /* 37:4c0c */     ctx->hl = 0xc223;
    /* LD A,($c273) */
    /* 37:4c0f */     ctx->a = gb_read8(ctx, 0xc273);
    /* AND A */
    /* 37:4c12 */     gb_and8(ctx, ctx->a);
    /* JR NZ,10 */
    /* 37:4c13 */     if (!ctx->f_z) {
        ctx->pc = 0x4c1f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c15;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4c15:
    /* DEC (HL) */
    /* 37:4c15 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 37:4c16 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $40 */
    /* 37:4c17 */     gb_cp8(ctx, 0x40);
    /* JR NC,29 */
    /* 37:4c19 */     if (!ctx->f_c) {
        ctx->pc = 0x4c38;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4c1b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4c1b:
    /* LD A,$40 */
    /* 37:4c1b */     ctx->a = 0x40;
    /* JR 8 */
    /* 37:4c1d */     gb_tick(ctx, 12);
    ctx->pc = 0x4c27; return;
loc_4c1f:
    /* INC (HL) */
    /* 37:4c1f */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 37:4c20 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $70 */
    /* 37:4c21 */     gb_cp8(ctx, 0x70);
    /* JR C,19 */
    /* 37:4c23 */     if (ctx->f_c) {
        ctx->pc = 0x4c38;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4c25;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4c25:
    /* LD A,$70 */
    /* 37:4c25 */     ctx->a = 0x70;
    ctx->pc = 0x4c27;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4c27:
    /* LD (HL),A */
    /* 37:4c27 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,($c273) */
    /* 37:4c28 */     ctx->a = gb_read8(ctx, 0xc273);
    /* XOR $01 */
    /* 37:4c2b */     gb_xor8(ctx, 0x01);
    /* LD ($c273),A */
    /* 37:4c2d */     gb_write8(ctx, 0xc273, ctx->a);
    /* LD A,($c221) */
    /* 37:4c30 */     ctx->a = gb_read8(ctx, 0xc221);
    /* XOR $02 */
    /* 37:4c33 */     gb_xor8(ctx, 0x02);
    /* LD ($c221),A */
    /* 37:4c35 */     gb_write8(ctx, 0xc221, ctx->a);
    ctx->pc = 0x4c38;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_4c38:
    /* XOR A */
    /* 37:4c38 */     gb_xor8(ctx, ctx->a);
    /* LD ($c275),A */
    /* 37:4c39 */     gb_write8(ctx, 0xc275, ctx->a);
    /* RET */
    /* 37:4c3c */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 37:4c3d */
void func_37_4c3d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4c3d: goto loc_4c3d;
        case 0x4c45: goto loc_4c45;
        case 0x4c4f: goto loc_4c4f;
        default: break;
    }

loc_4c3d:
    /* LD HL,$c213 */
    /* 37:4c3d */     ctx->hl = 0xc213;
    /* INC (HL) */
    /* 37:4c40 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 37:4c41 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $50 */
    /* 37:4c42 */     gb_cp8(ctx, 0x50);
    /* RET C */
    /* 37:4c44 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x4c45;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4c45:
    /* XOR A */
    /* 37:4c45 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 37:4c46 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD ($c204),A */
    /* 37:4c47 */     gb_write8(ctx, 0xc204, ctx->a);
    /* LD A,$70 */
    /* 37:4c4a */     ctx->a = 0x70;
    /* CALL $2373 */
    /* 37:4c4c */     gb_push16(ctx, 0x4c4f);
    ctx->pc = 0x2373;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_4c4f:
    /* LD HL,$c224 */
    /* 37:4c4f */     ctx->hl = 0xc224;
    /* INC (HL) */
    /* 37:4c52 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 37:4c53 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 37:4c55 */
void func_37_4c55(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4c4f: goto loc_4c4f;
        case 0x4c55: goto loc_4c55;
        case 0x4c81: goto loc_4c81;
        case 0x4c84: goto loc_4c84;
        case 0x4ca8: goto loc_4ca8;
        case 0x4cab: goto loc_4cab;
        case 0x7e34: goto loc_7e34;
        default: break;
    }

loc_4c4f:
    /* LD HL,$c224 */
    /* 37:4c4f */     ctx->hl = 0xc224;
    /* INC (HL) */
    /* 37:4c52 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 37:4c53 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_4c55:
    /* LD (BC),A */
    /* 37:4c55 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0103 */
    /* 37:4c56 */     ctx->bc = 0x0103;
    /* LD (BC),A */
    /* 37:4c59 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0103 */
    /* 37:4c5a */     ctx->bc = 0x0103;
    /* LD (BC),A */
    /* 37:4c5d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0103 */
    /* 37:4c5e */     ctx->bc = 0x0103;
    /* LD (BC),A */
    /* 37:4c61 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0103 */
    /* 37:4c62 */     ctx->bc = 0x0103;
    /* LD (BC),A */
    /* 37:4c65 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0103 */
    /* 37:4c66 */     ctx->bc = 0x0103;
    /* LD (BC),A */
    /* 37:4c69 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0103 */
    /* 37:4c6a */     ctx->bc = 0x0103;
    /* LD (BC),A */
    /* 37:4c6d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0103 */
    /* 37:4c6e */     ctx->bc = 0x0103;
    /* LD (BC),A */
    /* 37:4c71 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0103 */
    /* 37:4c72 */     ctx->bc = 0x0103;
    /* LD (BC),A */
    /* 37:4c75 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0103 */
    /* 37:4c76 */     ctx->bc = 0x0103;
    /* LD (BC),A */
    /* 37:4c79 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$2103 */
    /* 37:4c7a */     ctx->bc = 0x2103;
    /* INC DE */
    /* 37:4c7d */     ctx->de++;
    /* JP NZ,$7e34 */
    /* 37:4c7e */     if (!ctx->f_z) {
        ctx->pc = 0x7e34;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c81;
    gb_tick(ctx, 220);
    if (ctx->stopped) return;
loc_4c81:
    /* CP $08 */
    /* 37:4c81 */     gb_cp8(ctx, 0x08);
    /* RET C */
    /* 37:4c83 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x4c84;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4c84:
    /* XOR A */
    /* 37:4c84 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 37:4c85 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c204 */
    /* 37:4c86 */     ctx->hl = 0xc204;
    /* INC (HL) */
    /* 37:4c89 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD E,(HL) */
    /* 37:4c8a */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,$00 */
    /* 37:4c8b */     ctx->d = 0x00;
    /* LD HL,$4c54 */
    /* 37:4c8d */     ctx->hl = 0x4c54;
    /* ADD HL,DE */
    /* 37:4c90 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 37:4c91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($c201),A */
    /* 37:4c92 */     gb_write8(ctx, 0xc201, ctx->a);
    /* LD A,($c202) */
    /* 37:4c95 */     ctx->a = gb_read8(ctx, 0xc202);
    /* SUB $03 */
    /* 37:4c98 */     gb_sub8(ctx, 0x03);
    /* LD ($c202),A */
    /* 37:4c9a */     gb_write8(ctx, 0xc202, ctx->a);
    /* LD A,($c202) */
    /* 37:4c9d */     ctx->a = gb_read8(ctx, 0xc202);
    /* LD HL,$c223 */
    /* 37:4ca0 */     ctx->hl = 0xc223;
    /* SUB (HL) */
    /* 37:4ca3 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* BIT 7,A */
    /* 37:4ca4 */     gb_bit(ctx, 7, ctx->a);
    /* JR NZ,3 */
    /* 37:4ca6 */     if (!ctx->f_z) {
        ctx->pc = 0x4cab;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4ca8;
    gb_tick(ctx, 188);
    if (ctx->stopped) return;
loc_4ca8:
    /* CP $08 */
    /* 37:4ca8 */     gb_cp8(ctx, 0x08);
    /* RET NC */
    /* 37:4caa */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4cab;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4cab:
    /* XOR A */
    /* 37:4cab */     gb_xor8(ctx, ctx->a);
    /* LD ($c213),A */
    /* 37:4cac */     gb_write8(ctx, 0xc213, ctx->a);
    /* LD A,$02 */
    /* 37:4caf */     ctx->a = 0x02;
    /* LD ($c201),A */
    /* 37:4cb1 */     gb_write8(ctx, 0xc201, ctx->a);
    /* LD A,($c202) */
    /* 37:4cb4 */     ctx->a = gb_read8(ctx, 0xc202);
    /* SUB $04 */
    /* 37:4cb7 */     gb_sub8(ctx, 0x04);
    /* LD ($c202),A */
    /* 37:4cb9 */     gb_write8(ctx, 0xc202, ctx->a);
    /* LD A,$10 */
    /* 37:4cbc */     ctx->a = 0x10;
    /* LD ($c225),A */
    /* 37:4cbe */     gb_write8(ctx, 0xc225, ctx->a);
    /* LD A,$07 */
    /* 37:4cc1 */     ctx->a = 0x07;
    /* LDH ($FF00+$f2),A */
    /* 37:4cc3 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD A,$28 */
    /* 37:4cc5 */     ctx->a = 0x28;
    /* LD ($c276),A */
    /* 37:4cc7 */     gb_write8(ctx, 0xc276, ctx->a);
    /* LD A,($c203) */
    /* 37:4cca */     ctx->a = gb_read8(ctx, 0xc203);
    /* ADD A,$03 */
    /* 37:4ccd */     gb_add8(ctx, 0x03);
    /* LD ($c279),A */
    /* 37:4ccf */     gb_write8(ctx, 0xc279, ctx->a);
    /* LD A,($c202) */
    /* 37:4cd2 */     ctx->a = gb_read8(ctx, 0xc202);
    /* SUB $0c */
    /* 37:4cd5 */     gb_sub8(ctx, 0x0c);
    /* LD ($c278),A */
    /* 37:4cd7 */     gb_write8(ctx, 0xc278, ctx->a);
    /* JP $4c4f */
    /* 37:4cda */     gb_tick(ctx, 16);
    ctx->pc = 0x4c4f; return;
loc_7e34:
    /* NOP */
    /* 37:7e34 */     /* NOP */
    /* NOP */
    /* 37:7e35 */     /* NOP */
    /* NOP */
    /* 37:7e36 */     /* NOP */
    /* NOP */
    /* 37:7e37 */     /* NOP */
    /* NOP */
    /* 37:7e38 */     /* NOP */
    /* NOP */
    /* 37:7e39 */     /* NOP */
    /* NOP */
    /* 37:7e3a */     /* NOP */
    /* NOP */
    /* 37:7e3b */     /* NOP */
    /* NOP */
    /* 37:7e3c */     /* NOP */
    /* NOP */
    /* 37:7e3d */     /* NOP */
    /* NOP */
    /* 37:7e3e */     /* NOP */
    /* NOP */
    /* 37:7e3f */     /* NOP */
    /* NOP */
    /* 37:7e40 */     /* NOP */
    /* NOP */
    /* 37:7e41 */     /* NOP */
    /* NOP */
    /* 37:7e42 */     /* NOP */
    /* NOP */
    /* 37:7e43 */     /* NOP */
    /* NOP */
    /* 37:7e44 */     /* NOP */
    /* NOP */
    /* 37:7e45 */     /* NOP */
    /* NOP */
    /* 37:7e46 */     /* NOP */
    /* NOP */
    /* 37:7e47 */     /* NOP */
    /* NOP */
    /* 37:7e48 */     /* NOP */
    /* NOP */
    /* 37:7e49 */     /* NOP */
    /* NOP */
    /* 37:7e4a */     /* NOP */
    /* NOP */
    /* 37:7e4b */     /* NOP */
    /* NOP */
    /* 37:7e4c */     /* NOP */
    /* NOP */
    /* 37:7e4d */     /* NOP */
    /* NOP */
    /* 37:7e4e */     /* NOP */
    /* NOP */
    /* 37:7e4f */     /* NOP */
    /* NOP */
    /* 37:7e50 */     /* NOP */
    /* NOP */
    /* 37:7e51 */     /* NOP */
    /* NOP */
    /* 37:7e52 */     /* NOP */
    /* NOP */
    /* 37:7e53 */     /* NOP */
    /* NOP */
    /* 37:7e54 */     /* NOP */
    /* NOP */
    /* 37:7e55 */     /* NOP */
    /* NOP */
    /* 37:7e56 */     /* NOP */
    /* NOP */
    /* 37:7e57 */     /* NOP */
    /* NOP */
    /* 37:7e58 */     /* NOP */
    /* NOP */
    /* 37:7e59 */     /* NOP */
    /* NOP */
    /* 37:7e5a */     /* NOP */
    /* NOP */
    /* 37:7e5b */     /* NOP */
    /* NOP */
    /* 37:7e5c */     /* NOP */
    /* NOP */
    /* 37:7e5d */     /* NOP */
    /* NOP */
    /* 37:7e5e */     /* NOP */
    /* NOP */
    /* 37:7e5f */     /* NOP */
    /* NOP */
    /* 37:7e60 */     /* NOP */
    /* NOP */
    /* 37:7e61 */     /* NOP */
    /* NOP */
    /* 37:7e62 */     /* NOP */
    /* NOP */
    /* 37:7e63 */     /* NOP */
    /* NOP */
    /* 37:7e64 */     /* NOP */
    /* NOP */
    /* 37:7e65 */     /* NOP */
    /* NOP */
    /* 37:7e66 */     /* NOP */
    /* NOP */
    /* 37:7e67 */     /* NOP */
    /* NOP */
    /* 37:7e68 */     /* NOP */
    /* NOP */
    /* 37:7e69 */     /* NOP */
    /* NOP */
    /* 37:7e6a */     /* NOP */
    /* NOP */
    /* 37:7e6b */     /* NOP */
    /* NOP */
    /* 37:7e6c */     /* NOP */
    /* NOP */
    /* 37:7e6d */     /* NOP */
    /* NOP */
    /* 37:7e6e */     /* NOP */
    /* NOP */
    /* 37:7e6f */     /* NOP */
    /* NOP */
    /* 37:7e70 */     /* NOP */
    /* NOP */
    /* 37:7e71 */     /* NOP */
    /* NOP */
    /* 37:7e72 */     /* NOP */
    /* NOP */
    /* 37:7e73 */     /* NOP */
    /* NOP */
    /* 37:7e74 */     /* NOP */
    /* NOP */
    /* 37:7e75 */     /* NOP */
    /* NOP */
    /* 37:7e76 */     /* NOP */
    /* NOP */
    /* 37:7e77 */     /* NOP */
    /* NOP */
    /* 37:7e78 */     /* NOP */
    /* NOP */
    /* 37:7e79 */     /* NOP */
    /* NOP */
    /* 37:7e7a */     /* NOP */
    /* NOP */
    /* 37:7e7b */     /* NOP */
    /* NOP */
    /* 37:7e7c */     /* NOP */
    /* NOP */
    /* 37:7e7d */     /* NOP */
    /* NOP */
    /* 37:7e7e */     /* NOP */
    /* NOP */
    /* 37:7e7f */     /* NOP */
    /* NOP */
    /* 37:7e80 */     /* NOP */
    /* NOP */
    /* 37:7e81 */     /* NOP */
    /* NOP */
    /* 37:7e82 */     /* NOP */
    /* NOP */
    /* 37:7e83 */     /* NOP */
    /* NOP */
    /* 37:7e84 */     /* NOP */
    /* NOP */
    /* 37:7e85 */     /* NOP */
    /* NOP */
    /* 37:7e86 */     /* NOP */
    /* NOP */
    /* 37:7e87 */     /* NOP */
    /* NOP */
    /* 37:7e88 */     /* NOP */
    /* NOP */
    /* 37:7e89 */     /* NOP */
    /* NOP */
    /* 37:7e8a */     /* NOP */
    /* NOP */
    /* 37:7e8b */     /* NOP */
    /* NOP */
    /* 37:7e8c */     /* NOP */
    /* NOP */
    /* 37:7e8d */     /* NOP */
    /* NOP */
    /* 37:7e8e */     /* NOP */
    /* NOP */
    /* 37:7e8f */     /* NOP */
    /* NOP */
    /* 37:7e90 */     /* NOP */
    /* NOP */
    /* 37:7e91 */     /* NOP */
    /* NOP */
    /* 37:7e92 */     /* NOP */
    /* NOP */
    /* 37:7e93 */     /* NOP */
    /* NOP */
    /* 37:7e94 */     /* NOP */
    /* NOP */
    /* 37:7e95 */     /* NOP */
    /* NOP */
    /* 37:7e96 */     /* NOP */
    /* NOP */
    /* 37:7e97 */     /* NOP */
    /* NOP */
    /* 37:7e98 */     /* NOP */
    /* NOP */
    /* 37:7e99 */     /* NOP */
    /* NOP */
    /* 37:7e9a */     /* NOP */
    /* NOP */
    /* 37:7e9b */     /* NOP */
    /* NOP */
    /* 37:7e9c */     /* NOP */
    /* NOP */
    /* 37:7e9d */     /* NOP */
    /* NOP */
    /* 37:7e9e */     /* NOP */
    /* NOP */
    /* 37:7e9f */     /* NOP */
    /* NOP */
    /* 37:7ea0 */     /* NOP */
    /* NOP */
    /* 37:7ea1 */     /* NOP */
    /* NOP */
    /* 37:7ea2 */     /* NOP */
    /* NOP */
    /* 37:7ea3 */     /* NOP */
    /* NOP */
    /* 37:7ea4 */     /* NOP */
    /* NOP */
    /* 37:7ea5 */     /* NOP */
    /* NOP */
    /* 37:7ea6 */     /* NOP */
    /* NOP */
    /* 37:7ea7 */     /* NOP */
    /* NOP */
    /* 37:7ea8 */     /* NOP */
    /* NOP */
    /* 37:7ea9 */     /* NOP */
    /* NOP */
    /* 37:7eaa */     /* NOP */
    /* NOP */
    /* 37:7eab */     /* NOP */
    /* NOP */
    /* 37:7eac */     /* NOP */
    /* NOP */
    /* 37:7ead */     /* NOP */
    /* NOP */
    /* 37:7eae */     /* NOP */
    /* NOP */
    /* 37:7eaf */     /* NOP */
    /* NOP */
    /* 37:7eb0 */     /* NOP */
    /* NOP */
    /* 37:7eb1 */     /* NOP */
    /* NOP */
    /* 37:7eb2 */     /* NOP */
    /* NOP */
    /* 37:7eb3 */     /* NOP */
    /* NOP */
    /* 37:7eb4 */     /* NOP */
    /* NOP */
    /* 37:7eb5 */     /* NOP */
    /* NOP */
    /* 37:7eb6 */     /* NOP */
    /* NOP */
    /* 37:7eb7 */     /* NOP */
    /* NOP */
    /* 37:7eb8 */     /* NOP */
    /* NOP */
    /* 37:7eb9 */     /* NOP */
    /* NOP */
    /* 37:7eba */     /* NOP */
    /* NOP */
    /* 37:7ebb */     /* NOP */
    /* NOP */
    /* 37:7ebc */     /* NOP */
    /* NOP */
    /* 37:7ebd */     /* NOP */
    /* NOP */
    /* 37:7ebe */     /* NOP */
    /* NOP */
    /* 37:7ebf */     /* NOP */
    /* NOP */
    /* 37:7ec0 */     /* NOP */
    /* NOP */
    /* 37:7ec1 */     /* NOP */
    /* NOP */
    /* 37:7ec2 */     /* NOP */
    /* NOP */
    /* 37:7ec3 */     /* NOP */
    /* NOP */
    /* 37:7ec4 */     /* NOP */
    /* NOP */
    /* 37:7ec5 */     /* NOP */
    /* NOP */
    /* 37:7ec6 */     /* NOP */
    /* NOP */
    /* 37:7ec7 */     /* NOP */
    /* NOP */
    /* 37:7ec8 */     /* NOP */
    /* NOP */
    /* 37:7ec9 */     /* NOP */
    /* NOP */
    /* 37:7eca */     /* NOP */
    /* NOP */
    /* 37:7ecb */     /* NOP */
    /* NOP */
    /* 37:7ecc */     /* NOP */
    /* NOP */
    /* 37:7ecd */     /* NOP */
    /* NOP */
    /* 37:7ece */     /* NOP */
    /* NOP */
    /* 37:7ecf */     /* NOP */
    /* NOP */
    /* 37:7ed0 */     /* NOP */
    /* NOP */
    /* 37:7ed1 */     /* NOP */
    /* NOP */
    /* 37:7ed2 */     /* NOP */
    /* NOP */
    /* 37:7ed3 */     /* NOP */
    /* NOP */
    /* 37:7ed4 */     /* NOP */
    /* NOP */
    /* 37:7ed5 */     /* NOP */
    /* NOP */
    /* 37:7ed6 */     /* NOP */
    /* NOP */
    /* 37:7ed7 */     /* NOP */
    /* NOP */
    /* 37:7ed8 */     /* NOP */
    /* NOP */
    /* 37:7ed9 */     /* NOP */
    /* NOP */
    /* 37:7eda */     /* NOP */
    /* NOP */
    /* 37:7edb */     /* NOP */
    /* NOP */
    /* 37:7edc */     /* NOP */
    /* NOP */
    /* 37:7edd */     /* NOP */
    /* NOP */
    /* 37:7ede */     /* NOP */
    /* NOP */
    /* 37:7edf */     /* NOP */
    /* NOP */
    /* 37:7ee0 */     /* NOP */
    /* NOP */
    /* 37:7ee1 */     /* NOP */
    /* NOP */
    /* 37:7ee2 */     /* NOP */
    /* NOP */
    /* 37:7ee3 */     /* NOP */
    /* NOP */
    /* 37:7ee4 */     /* NOP */
    /* NOP */
    /* 37:7ee5 */     /* NOP */
    /* NOP */
    /* 37:7ee6 */     /* NOP */
    /* NOP */
    /* 37:7ee7 */     /* NOP */
    /* NOP */
    /* 37:7ee8 */     /* NOP */
    /* NOP */
    /* 37:7ee9 */     /* NOP */
    /* NOP */
    /* 37:7eea */     /* NOP */
    /* NOP */
    /* 37:7eeb */     /* NOP */
    /* NOP */
    /* 37:7eec */     /* NOP */
    /* NOP */
    /* 37:7eed */     /* NOP */
    /* NOP */
    /* 37:7eee */     /* NOP */
    /* NOP */
    /* 37:7eef */     /* NOP */
    /* NOP */
    /* 37:7ef0 */     /* NOP */
    /* NOP */
    /* 37:7ef1 */     /* NOP */
    /* NOP */
    /* 37:7ef2 */     /* NOP */
    /* NOP */
    /* 37:7ef3 */     /* NOP */
    /* NOP */
    /* 37:7ef4 */     /* NOP */
    /* NOP */
    /* 37:7ef5 */     /* NOP */
    /* NOP */
    /* 37:7ef6 */     /* NOP */
    /* NOP */
    /* 37:7ef7 */     /* NOP */
    /* NOP */
    /* 37:7ef8 */     /* NOP */
    /* NOP */
    /* 37:7ef9 */     /* NOP */
    /* NOP */
    /* 37:7efa */     /* NOP */
    /* NOP */
    /* 37:7efb */     /* NOP */
    /* NOP */
    /* 37:7efc */     /* NOP */
    /* NOP */
    /* 37:7efd */     /* NOP */
    /* NOP */
    /* 37:7efe */     /* NOP */
    /* NOP */
    /* 37:7eff */     /* NOP */
    /* NOP */
    /* 37:7f00 */     /* NOP */
    /* NOP */
    /* 37:7f01 */     /* NOP */
    /* NOP */
    /* 37:7f02 */     /* NOP */
    /* NOP */
    /* 37:7f03 */     /* NOP */
    /* NOP */
    /* 37:7f04 */     /* NOP */
    /* NOP */
    /* 37:7f05 */     /* NOP */
    /* NOP */
    /* 37:7f06 */     /* NOP */
    /* NOP */
    /* 37:7f07 */     /* NOP */
    /* NOP */
    /* 37:7f08 */     /* NOP */
    /* NOP */
    /* 37:7f09 */     /* NOP */
    /* NOP */
    /* 37:7f0a */     /* NOP */
    /* NOP */
    /* 37:7f0b */     /* NOP */
    /* NOP */
    /* 37:7f0c */     /* NOP */
    /* NOP */
    /* 37:7f0d */     /* NOP */
    /* NOP */
    /* 37:7f0e */     /* NOP */
    /* NOP */
    /* 37:7f0f */     /* NOP */
    /* NOP */
    /* 37:7f10 */     /* NOP */
    /* NOP */
    /* 37:7f11 */     /* NOP */
    /* NOP */
    /* 37:7f12 */     /* NOP */
    /* NOP */
    /* 37:7f13 */     /* NOP */
    /* NOP */
    /* 37:7f14 */     /* NOP */
    /* NOP */
    /* 37:7f15 */     /* NOP */
    /* NOP */
    /* 37:7f16 */     /* NOP */
    /* NOP */
    /* 37:7f17 */     /* NOP */
    /* NOP */
    /* 37:7f18 */     /* NOP */
    /* NOP */
    /* 37:7f19 */     /* NOP */
    /* NOP */
    /* 37:7f1a */     /* NOP */
    /* NOP */
    /* 37:7f1b */     /* NOP */
    /* NOP */
    /* 37:7f1c */     /* NOP */
    /* NOP */
    /* 37:7f1d */     /* NOP */
    /* NOP */
    /* 37:7f1e */     /* NOP */
    /* NOP */
    /* 37:7f1f */     /* NOP */
    /* NOP */
    /* 37:7f20 */     /* NOP */
    /* NOP */
    /* 37:7f21 */     /* NOP */
    /* NOP */
    /* 37:7f22 */     /* NOP */
    /* NOP */
    /* 37:7f23 */     /* NOP */
    /* NOP */
    /* 37:7f24 */     /* NOP */
    /* NOP */
    /* 37:7f25 */     /* NOP */
    /* NOP */
    /* 37:7f26 */     /* NOP */
    /* NOP */
    /* 37:7f27 */     /* NOP */
    /* NOP */
    /* 37:7f28 */     /* NOP */
    /* NOP */
    /* 37:7f29 */     /* NOP */
    /* NOP */
    /* 37:7f2a */     /* NOP */
    /* NOP */
    /* 37:7f2b */     /* NOP */
    /* NOP */
    /* 37:7f2c */     /* NOP */
    /* NOP */
    /* 37:7f2d */     /* NOP */
    /* NOP */
    /* 37:7f2e */     /* NOP */
    /* NOP */
    /* 37:7f2f */     /* NOP */
    /* NOP */
    /* 37:7f30 */     /* NOP */
    /* NOP */
    /* 37:7f31 */     /* NOP */
    /* NOP */
    /* 37:7f32 */     /* NOP */
    /* NOP */
    /* 37:7f33 */     /* NOP */
    /* NOP */
    /* 37:7f34 */     /* NOP */
    /* NOP */
    /* 37:7f35 */     /* NOP */
    /* NOP */
    /* 37:7f36 */     /* NOP */
    /* NOP */
    /* 37:7f37 */     /* NOP */
    /* NOP */
    /* 37:7f38 */     /* NOP */
    /* NOP */
    /* 37:7f39 */     /* NOP */
    /* NOP */
    /* 37:7f3a */     /* NOP */
    /* NOP */
    /* 37:7f3b */     /* NOP */
    /* NOP */
    /* 37:7f3c */     /* NOP */
    /* NOP */
    /* 37:7f3d */     /* NOP */
    /* NOP */
    /* 37:7f3e */     /* NOP */
    /* NOP */
    /* 37:7f3f */     /* NOP */
    /* NOP */
    /* 37:7f40 */     /* NOP */
    /* NOP */
    /* 37:7f41 */     /* NOP */
    /* NOP */
    /* 37:7f42 */     /* NOP */
    /* NOP */
    /* 37:7f43 */     /* NOP */
    /* NOP */
    /* 37:7f44 */     /* NOP */
    /* NOP */
    /* 37:7f45 */     /* NOP */
    /* NOP */
    /* 37:7f46 */     /* NOP */
    /* NOP */
    /* 37:7f47 */     /* NOP */
    /* NOP */
    /* 37:7f48 */     /* NOP */
    /* NOP */
    /* 37:7f49 */     /* NOP */
    /* NOP */
    /* 37:7f4a */     /* NOP */
    /* NOP */
    /* 37:7f4b */     /* NOP */
    /* NOP */
    /* 37:7f4c */     /* NOP */
    /* NOP */
    /* 37:7f4d */     /* NOP */
    /* NOP */
    /* 37:7f4e */     /* NOP */
    /* NOP */
    /* 37:7f4f */     /* NOP */
    /* NOP */
    /* 37:7f50 */     /* NOP */
    /* NOP */
    /* 37:7f51 */     /* NOP */
    /* NOP */
    /* 37:7f52 */     /* NOP */
    /* NOP */
    /* 37:7f53 */     /* NOP */
    /* NOP */
    /* 37:7f54 */     /* NOP */
    /* NOP */
    /* 37:7f55 */     /* NOP */
    /* NOP */
    /* 37:7f56 */     /* NOP */
    /* NOP */
    /* 37:7f57 */     /* NOP */
    /* NOP */
    /* 37:7f58 */     /* NOP */
    /* NOP */
    /* 37:7f59 */     /* NOP */
    /* NOP */
    /* 37:7f5a */     /* NOP */
    /* NOP */
    /* 37:7f5b */     /* NOP */
    /* NOP */
    /* 37:7f5c */     /* NOP */
    /* NOP */
    /* 37:7f5d */     /* NOP */
    /* NOP */
    /* 37:7f5e */     /* NOP */
    /* NOP */
    /* 37:7f5f */     /* NOP */
    /* NOP */
    /* 37:7f60 */     /* NOP */
    /* NOP */
    /* 37:7f61 */     /* NOP */
    /* NOP */
    /* 37:7f62 */     /* NOP */
    /* NOP */
    /* 37:7f63 */     /* NOP */
    /* NOP */
    /* 37:7f64 */     /* NOP */
    /* NOP */
    /* 37:7f65 */     /* NOP */
    /* NOP */
    /* 37:7f66 */     /* NOP */
    /* NOP */
    /* 37:7f67 */     /* NOP */
    /* NOP */
    /* 37:7f68 */     /* NOP */
    /* NOP */
    /* 37:7f69 */     /* NOP */
    /* NOP */
    /* 37:7f6a */     /* NOP */
    /* NOP */
    /* 37:7f6b */     /* NOP */
    /* NOP */
    /* 37:7f6c */     /* NOP */
    /* NOP */
    /* 37:7f6d */     /* NOP */
    /* NOP */
    /* 37:7f6e */     /* NOP */
    /* NOP */
    /* 37:7f6f */     /* NOP */
    /* NOP */
    /* 37:7f70 */     /* NOP */
    /* NOP */
    /* 37:7f71 */     /* NOP */
    /* NOP */
    /* 37:7f72 */     /* NOP */
    /* NOP */
    /* 37:7f73 */     /* NOP */
    /* NOP */
    /* 37:7f74 */     /* NOP */
    /* NOP */
    /* 37:7f75 */     /* NOP */
    /* NOP */
    /* 37:7f76 */     /* NOP */
    /* NOP */
    /* 37:7f77 */     /* NOP */
    /* NOP */
    /* 37:7f78 */     /* NOP */
    /* NOP */
    /* 37:7f79 */     /* NOP */
    /* NOP */
    /* 37:7f7a */     /* NOP */
    /* NOP */
    /* 37:7f7b */     /* NOP */
    /* NOP */
    /* 37:7f7c */     /* NOP */
    /* NOP */
    /* 37:7f7d */     /* NOP */
    /* NOP */
    /* 37:7f7e */     /* NOP */
    /* NOP */
    /* 37:7f7f */     /* NOP */
    /* NOP */
    /* 37:7f80 */     /* NOP */
    /* NOP */
    /* 37:7f81 */     /* NOP */
    /* NOP */
    /* 37:7f82 */     /* NOP */
    /* NOP */
    /* 37:7f83 */     /* NOP */
    /* NOP */
    /* 37:7f84 */     /* NOP */
    /* NOP */
    /* 37:7f85 */     /* NOP */
    /* NOP */
    /* 37:7f86 */     /* NOP */
    /* NOP */
    /* 37:7f87 */     /* NOP */
    /* NOP */
    /* 37:7f88 */     /* NOP */
    /* NOP */
    /* 37:7f89 */     /* NOP */
    /* NOP */
    /* 37:7f8a */     /* NOP */
    /* NOP */
    /* 37:7f8b */     /* NOP */
    /* NOP */
    /* 37:7f8c */     /* NOP */
    /* NOP */
    /* 37:7f8d */     /* NOP */
    /* NOP */
    /* 37:7f8e */     /* NOP */
    /* NOP */
    /* 37:7f8f */     /* NOP */
    /* NOP */
    /* 37:7f90 */     /* NOP */
    /* NOP */
    /* 37:7f91 */     /* NOP */
    /* NOP */
    /* 37:7f92 */     /* NOP */
    /* NOP */
    /* 37:7f93 */     /* NOP */
    /* NOP */
    /* 37:7f94 */     /* NOP */
    /* NOP */
    /* 37:7f95 */     /* NOP */
    /* NOP */
    /* 37:7f96 */     /* NOP */
    /* NOP */
    /* 37:7f97 */     /* NOP */
    /* NOP */
    /* 37:7f98 */     /* NOP */
    /* NOP */
    /* 37:7f99 */     /* NOP */
    /* NOP */
    /* 37:7f9a */     /* NOP */
    /* NOP */
    /* 37:7f9b */     /* NOP */
    /* NOP */
    /* 37:7f9c */     /* NOP */
    /* NOP */
    /* 37:7f9d */     /* NOP */
    /* NOP */
    /* 37:7f9e */     /* NOP */
    /* NOP */
    /* 37:7f9f */     /* NOP */
    /* NOP */
    /* 37:7fa0 */     /* NOP */
    /* NOP */
    /* 37:7fa1 */     /* NOP */
    /* NOP */
    /* 37:7fa2 */     /* NOP */
    /* NOP */
    /* 37:7fa3 */     /* NOP */
    /* NOP */
    /* 37:7fa4 */     /* NOP */
    /* NOP */
    /* 37:7fa5 */     /* NOP */
    /* NOP */
    /* 37:7fa6 */     /* NOP */
    /* NOP */
    /* 37:7fa7 */     /* NOP */
    /* NOP */
    /* 37:7fa8 */     /* NOP */
    /* NOP */
    /* 37:7fa9 */     /* NOP */
    /* NOP */
    /* 37:7faa */     /* NOP */
    /* NOP */
    /* 37:7fab */     /* NOP */
    /* NOP */
    /* 37:7fac */     /* NOP */
    /* NOP */
    /* 37:7fad */     /* NOP */
    /* NOP */
    /* 37:7fae */     /* NOP */
    /* NOP */
    /* 37:7faf */     /* NOP */
    /* NOP */
    /* 37:7fb0 */     /* NOP */
    /* NOP */
    /* 37:7fb1 */     /* NOP */
    /* NOP */
    /* 37:7fb2 */     /* NOP */
    /* NOP */
    /* 37:7fb3 */     /* NOP */
    /* NOP */
    /* 37:7fb4 */     /* NOP */
    /* NOP */
    /* 37:7fb5 */     /* NOP */
    /* NOP */
    /* 37:7fb6 */     /* NOP */
    /* NOP */
    /* 37:7fb7 */     /* NOP */
    /* NOP */
    /* 37:7fb8 */     /* NOP */
    /* NOP */
    /* 37:7fb9 */     /* NOP */
    /* NOP */
    /* 37:7fba */     /* NOP */
    /* NOP */
    /* 37:7fbb */     /* NOP */
    /* NOP */
    /* 37:7fbc */     /* NOP */
    /* NOP */
    /* 37:7fbd */     /* NOP */
    /* NOP */
    /* 37:7fbe */     /* NOP */
    /* NOP */
    /* 37:7fbf */     /* NOP */
    /* NOP */
    /* 37:7fc0 */     /* NOP */
    /* NOP */
    /* 37:7fc1 */     /* NOP */
    /* NOP */
    /* 37:7fc2 */     /* NOP */
    /* NOP */
    /* 37:7fc3 */     /* NOP */
    /* NOP */
    /* 37:7fc4 */     /* NOP */
    /* NOP */
    /* 37:7fc5 */     /* NOP */
    /* NOP */
    /* 37:7fc6 */     /* NOP */
    /* NOP */
    /* 37:7fc7 */     /* NOP */
    /* NOP */
    /* 37:7fc8 */     /* NOP */
    /* NOP */
    /* 37:7fc9 */     /* NOP */
    /* NOP */
    /* 37:7fca */     /* NOP */
    /* NOP */
    /* 37:7fcb */     /* NOP */
    /* NOP */
    /* 37:7fcc */     /* NOP */
    /* NOP */
    /* 37:7fcd */     /* NOP */
    /* NOP */
    /* 37:7fce */     /* NOP */
    /* NOP */
    /* 37:7fcf */     /* NOP */
    /* NOP */
    /* 37:7fd0 */     /* NOP */
    /* NOP */
    /* 37:7fd1 */     /* NOP */
    /* NOP */
    /* 37:7fd2 */     /* NOP */
    /* NOP */
    /* 37:7fd3 */     /* NOP */
    /* NOP */
    /* 37:7fd4 */     /* NOP */
    /* NOP */
    /* 37:7fd5 */     /* NOP */
    /* NOP */
    /* 37:7fd6 */     /* NOP */
    /* NOP */
    /* 37:7fd7 */     /* NOP */
    /* NOP */
    /* 37:7fd8 */     /* NOP */
    /* NOP */
    /* 37:7fd9 */     /* NOP */
    /* NOP */
    /* 37:7fda */     /* NOP */
    /* NOP */
    /* 37:7fdb */     /* NOP */
    /* NOP */
    /* 37:7fdc */     /* NOP */
    /* NOP */
    /* 37:7fdd */     /* NOP */
    /* NOP */
    /* 37:7fde */     /* NOP */
    /* NOP */
    /* 37:7fdf */     /* NOP */
    /* NOP */
    /* 37:7fe0 */     /* NOP */
    /* NOP */
    /* 37:7fe1 */     /* NOP */
    /* NOP */
    /* 37:7fe2 */     /* NOP */
    /* NOP */
    /* 37:7fe3 */     /* NOP */
    /* NOP */
    /* 37:7fe4 */     /* NOP */
    /* NOP */
    /* 37:7fe5 */     /* NOP */
    /* NOP */
    /* 37:7fe6 */     /* NOP */
    /* NOP */
    /* 37:7fe7 */     /* NOP */
    /* NOP */
    /* 37:7fe8 */     /* NOP */
    /* NOP */
    /* 37:7fe9 */     /* NOP */
    /* NOP */
    /* 37:7fea */     /* NOP */
    /* NOP */
    /* 37:7feb */     /* NOP */
    /* NOP */
    /* 37:7fec */     /* NOP */
    /* NOP */
    /* 37:7fed */     /* NOP */
    /* NOP */
    /* 37:7fee */     /* NOP */
    /* NOP */
    /* 37:7fef */     /* NOP */
    /* NOP */
    /* 37:7ff0 */     /* NOP */
    /* NOP */
    /* 37:7ff1 */     /* NOP */
    /* NOP */
    /* 37:7ff2 */     /* NOP */
    /* NOP */
    /* 37:7ff3 */     /* NOP */
    /* NOP */
    /* 37:7ff4 */     /* NOP */
    /* NOP */
    /* 37:7ff5 */     /* NOP */
    /* NOP */
    /* 37:7ff6 */     /* NOP */
    /* NOP */
    /* 37:7ff7 */     /* NOP */
    /* NOP */
    /* 37:7ff8 */     /* NOP */
    /* NOP */
    /* 37:7ff9 */     /* NOP */
    /* NOP */
    /* 37:7ffa */     /* NOP */
    /* NOP */
    /* 37:7ffb */     /* NOP */
    /* NOP */
    /* 37:7ffc */     /* NOP */
    /* NOP */
    /* 37:7ffd */     /* NOP */
    /* NOP */
    /* 37:7ffe */     /* NOP */
    /* NOP */
    /* 37:7fff */     /* NOP */
    ctx->pc = 0x8000;
    gb_tick(ctx, 1840);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x8000 in bank 55 */
    return;
}

/* Function at 37:4cdd */
void func_37_4cdd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4cdd: goto loc_4cdd;
        case 0x4ce0: goto loc_4ce0;
        case 0x4ce5: goto loc_4ce5;
        case 0x4ceb: goto loc_4ceb;
        case 0x4cec: goto loc_4cec;
        default: break;
    }

loc_4cdd:
    /* CALL $4b8e */
    /* 37:4cdd */     gb_push16(ctx, 0x4ce0);
    ctx->pc = 0x4b8e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4ce0:
    /* LD A,($c276) */
    /* 37:4ce0 */     ctx->a = gb_read8(ctx, 0xc276);
    /* AND A */
    /* 37:4ce3 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 37:4ce4 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4ce5;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4ce5:
    /* SUB $03 */
    /* 37:4ce5 */     gb_sub8(ctx, 0x03);
    /* BIT 7,A */
    /* 37:4ce7 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,1 */
    /* 37:4ce9 */     if (ctx->f_z) {
        ctx->pc = 0x4cec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4ceb;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4ceb:
    /* XOR A */
    /* 37:4ceb */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x4cec;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4cec:
    /* LD ($c276),A */
    /* 37:4cec */     gb_write8(ctx, 0xc276, ctx->a);
    /* RET */
    /* 37:4cef */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 37:4cf1 */
void func_37_4cf1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4c4f: goto loc_4c4f;
        case 0x4cf1: goto loc_4cf1;
        case 0x4d08: goto loc_4d08;
        case 0x4d0d: goto loc_4d0d;
        case 0x4d18: goto loc_4d18;
        case 0x4d1f: goto loc_4d1f;
        case 0x4d22: goto loc_4d22;
        default: break;
    }

loc_4c4f:
    /* LD HL,$c224 */
    /* 37:4c4f */     ctx->hl = 0xc224;
    /* INC (HL) */
    /* 37:4c52 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 37:4c53 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_4cf1:
    /* LD BC,$0100 */
    /* 37:4cf1 */     ctx->bc = 0x0100;
    /* NOP */
    /* 37:4cf4 */     /* NOP */
    /* LD BC,$0001 */
    /* 37:4cf5 */     ctx->bc = 0x0001;
    /* NOP */
    /* 37:4cf8 */     /* NOP */
    /* LD BC,$0100 */
    /* 37:4cf9 */     ctx->bc = 0x0100;
    /* NOP */
    /* 37:4cfc */     /* NOP */
    /* LD BC,$0001 */
    /* 37:4cfd */     ctx->bc = 0x0001;
    /* LD A,$01 */
    /* 37:4d00 */     ctx->a = 0x01;
    /* LD ($c275),A */
    /* 37:4d02 */     gb_write8(ctx, 0xc275, ctx->a);
    /* CALL $4cdd */
    /* 37:4d05 */     gb_push16(ctx, 0x4d08);
    ctx->pc = 0x4cdd;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    return;
loc_4d08:
    /* LD A,($c225) */
    /* 37:4d08 */     ctx->a = gb_read8(ctx, 0xc225);
    /* AND A */
    /* 37:4d0b */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 37:4d0c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4d0d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4d0d:
    /* LD HL,$c213 */
    /* 37:4d0d */     ctx->hl = 0xc213;
    /* INC (HL) */
    /* 37:4d10 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 37:4d11 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $30 */
    /* 37:4d12 */     gb_and8(ctx, 0x30);
    /* CP $30 */
    /* 37:4d14 */     gb_cp8(ctx, 0x30);
    /* JR NZ,10 */
    /* 37:4d16 */     if (!ctx->f_z) {
        ctx->pc = 0x4d22;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4d18;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4d18:
    /* XOR A */
    /* 37:4d18 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 37:4d19 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$71 */
    /* 37:4d1a */     ctx->a = 0x71;
    /* CALL $2373 */
    /* 37:4d1c */     gb_push16(ctx, 0x4d1f);
    ctx->pc = 0x2373;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4d1f:
    /* JP $4c4f */
    /* 37:4d1f */     gb_tick(ctx, 16);
    ctx->pc = 0x4c4f; return;
loc_4d22:
    /* SWAP r */
    /* 37:4d22 */     ctx->a = gb_swap(ctx, ctx->a);
    /* LD E,A */
    /* 37:4d24 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 37:4d25 */     ctx->d = 0x00;
    /* LD HL,$4cf0 */
    /* 37:4d27 */     ctx->hl = 0x4cf0;
    /* ADD HL,DE */
    /* 37:4d2a */     gb_add16(ctx, ctx->de);
    /* LD A,($c221) */
    /* 37:4d2b */     ctx->a = gb_read8(ctx, 0xc221);
    /* AND $fe */
    /* 37:4d2e */     gb_and8(ctx, 0xfe);
    /* OR (HL) */
    /* 37:4d30 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD ($c221),A */
    /* 37:4d31 */     gb_write8(ctx, 0xc221, ctx->a);
    /* RET */
    /* 37:4d34 */     gb_ret(ctx);
    gb_tick(ctx, 104);
    return;
}

/* Function at 37:4d35 */
void func_37_4d35(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4c4f: goto loc_4c4f;
        case 0x4d35: goto loc_4d35;
        case 0x4d3d: goto loc_4d3d;
        case 0x4d47: goto loc_4d47;
        default: break;
    }

loc_4c4f:
    /* LD HL,$c224 */
    /* 37:4c4f */     ctx->hl = 0xc224;
    /* INC (HL) */
    /* 37:4c52 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 37:4c53 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_4d35:
    /* LD HL,$c213 */
    /* 37:4d35 */     ctx->hl = 0xc213;
    /* INC (HL) */
    /* 37:4d38 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 37:4d39 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $20 */
    /* 37:4d3a */     gb_cp8(ctx, 0x20);
    /* RET NZ */
    /* 37:4d3c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4d3d;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4d3d:
    /* XOR A */
    /* 37:4d3d */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 37:4d3e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD ($c204),A */
    /* 37:4d3f */     gb_write8(ctx, 0xc204, ctx->a);
    /* LD A,$72 */
    /* 37:4d42 */     ctx->a = 0x72;
    /* CALL $2373 */
    /* 37:4d44 */     gb_push16(ctx, 0x4d47);
    ctx->pc = 0x2373;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_4d47:
    /* JP $4c4f */
    /* 37:4d47 */     gb_tick(ctx, 16);
    ctx->pc = 0x4c4f; return;
}

/* Function at 37:4d4a */
void func_37_4d4a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4c4f: goto loc_4c4f;
        case 0x4d4a: goto loc_4d4a;
        case 0x4d52: goto loc_4d52;
        case 0x4d57: goto loc_4d57;
        case 0x4d60: goto loc_4d60;
        case 0x4d6a: goto loc_4d6a;
        case 0x4d6d: goto loc_4d6d;
        default: break;
    }

loc_4c4f:
    /* LD HL,$c224 */
    /* 37:4c4f */     ctx->hl = 0xc224;
    /* INC (HL) */
    /* 37:4c52 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 37:4c53 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_4d4a:
    /* LD A,$01 */
    /* 37:4d4a */     ctx->a = 0x01;
    /* LD ($c275),A */
    /* 37:4d4c */     gb_write8(ctx, 0xc275, ctx->a);
    /* CALL $4cdd */
    /* 37:4d4f */     gb_push16(ctx, 0x4d52);
    ctx->pc = 0x4cdd;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_4d52:
    /* LD A,($c225) */
    /* 37:4d52 */     ctx->a = gb_read8(ctx, 0xc225);
    /* AND A */
    /* 37:4d55 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 37:4d56 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4d57;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4d57:
    /* LD HL,$c213 */
    /* 37:4d57 */     ctx->hl = 0xc213;
    /* INC (HL) */
    /* 37:4d5a */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 37:4d5b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $4f */
    /* 37:4d5c */     gb_cp8(ctx, 0x4f);
    /* JR NZ,13 */
    /* 37:4d5e */     if (!ctx->f_z) {
        ctx->pc = 0x4d6d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4d60;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4d60:
    /* XOR A */
    /* 37:4d60 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 37:4d61 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD ($c204),A */
    /* 37:4d62 */     gb_write8(ctx, 0xc204, ctx->a);
    /* LD A,$73 */
    /* 37:4d65 */     ctx->a = 0x73;
    /* CALL $2373 */
    /* 37:4d67 */     gb_push16(ctx, 0x4d6a);
    ctx->pc = 0x2373;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_4d6a:
    /* JP $4c4f */
    /* 37:4d6a */     gb_tick(ctx, 16);
    ctx->pc = 0x4c4f; return;
loc_4d6d:
    /* AND $70 */
    /* 37:4d6d */     gb_and8(ctx, 0x70);
    /* SWAP r */
    /* 37:4d6f */     ctx->a = gb_swap(ctx, ctx->a);
    /* LD E,A */
    /* 37:4d71 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 37:4d72 */     ctx->d = 0x00;
    /* LD HL,$4cf0 */
    /* 37:4d74 */     ctx->hl = 0x4cf0;
    /* ADD HL,DE */
    /* 37:4d77 */     gb_add16(ctx, ctx->de);
    /* LD A,($c221) */
    /* 37:4d78 */     ctx->a = gb_read8(ctx, 0xc221);
    /* AND $fe */
    /* 37:4d7b */     gb_and8(ctx, 0xfe);
    /* OR (HL) */
    /* 37:4d7d */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD ($c221),A */
    /* 37:4d7e */     gb_write8(ctx, 0xc221, ctx->a);
    /* RET */
    /* 37:4d81 */     gb_ret(ctx);
    gb_tick(ctx, 112);
    return;
}

/* Function at 37:4d82 */
void func_37_4d82(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4c4f: goto loc_4c4f;
        case 0x4d82: goto loc_4d82;
        case 0x4d8a: goto loc_4d8a;
        case 0x4d8f: goto loc_4d8f;
        case 0x4d98: goto loc_4d98;
        case 0x4da4: goto loc_4da4;
        case 0x4da7: goto loc_4da7;
        default: break;
    }

loc_4c4f:
    /* LD HL,$c224 */
    /* 37:4c4f */     ctx->hl = 0xc224;
    /* INC (HL) */
    /* 37:4c52 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 37:4c53 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_4d82:
    /* LD A,$01 */
    /* 37:4d82 */     ctx->a = 0x01;
    /* LD ($c275),A */
    /* 37:4d84 */     gb_write8(ctx, 0xc275, ctx->a);
    /* CALL $4cdd */
    /* 37:4d87 */     gb_push16(ctx, 0x4d8a);
    ctx->pc = 0x4cdd;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_4d8a:
    /* LD A,($c225) */
    /* 37:4d8a */     ctx->a = gb_read8(ctx, 0xc225);
    /* AND A */
    /* 37:4d8d */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 37:4d8e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4d8f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4d8f:
    /* LD HL,$c213 */
    /* 37:4d8f */     ctx->hl = 0xc213;
    /* INC (HL) */
    /* 37:4d92 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 37:4d93 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $68 */
    /* 37:4d94 */     gb_cp8(ctx, 0x68);
    /* JR NZ,15 */
    /* 37:4d96 */     if (!ctx->f_z) {
        ctx->pc = 0x4da7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4d98;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4d98:
    /* LD A,$02 */
    /* 37:4d98 */     ctx->a = 0x02;
    /* LD ($c275),A */
    /* 37:4d9a */     gb_write8(ctx, 0xc275, ctx->a);
    /* XOR A */
    /* 37:4d9d */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 37:4d9e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$75 */
    /* 37:4d9f */     ctx->a = 0x75;
    /* CALL $2373 */
    /* 37:4da1 */     gb_push16(ctx, 0x4da4);
    ctx->pc = 0x2373;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_4da4:
    /* JP $4c4f */
    /* 37:4da4 */     gb_tick(ctx, 16);
    ctx->pc = 0x4c4f; return;
loc_4da7:
    /* AND $70 */
    /* 37:4da7 */     gb_and8(ctx, 0x70);
    /* SWAP r */
    /* 37:4da9 */     ctx->a = gb_swap(ctx, ctx->a);
    /* LD E,A */
    /* 37:4dab */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 37:4dac */     ctx->d = 0x00;
    /* LD HL,$4cf0 */
    /* 37:4dae */     ctx->hl = 0x4cf0;
    /* ADD HL,DE */
    /* 37:4db1 */     gb_add16(ctx, ctx->de);
    /* LD A,($c221) */
    /* 37:4db2 */     ctx->a = gb_read8(ctx, 0xc221);
    /* AND $fe */
    /* 37:4db5 */     gb_and8(ctx, 0xfe);
    /* OR (HL) */
    /* 37:4db7 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD ($c221),A */
    /* 37:4db8 */     gb_write8(ctx, 0xc221, ctx->a);
    /* RET */
    /* 37:4dbb */     gb_ret(ctx);
    gb_tick(ctx, 112);
    return;
}

/* Function at 37:4dbc */
void func_37_4dbc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4c4f: goto loc_4c4f;
        case 0x4dbc: goto loc_4dbc;
        case 0x4dc6: goto loc_4dc6;
        default: break;
    }

loc_4c4f:
    /* LD HL,$c224 */
    /* 37:4c4f */     ctx->hl = 0xc224;
    /* INC (HL) */
    /* 37:4c52 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 37:4c53 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_4dbc:
    /* LD A,$02 */
    /* 37:4dbc */     ctx->a = 0x02;
    /* LD ($c275),A */
    /* 37:4dbe */     gb_write8(ctx, 0xc275, ctx->a);
    /* LD A,$74 */
    /* 37:4dc1 */     ctx->a = 0x74;
    /* CALL $2373 */
    /* 37:4dc3 */     gb_push16(ctx, 0x4dc6);
    ctx->pc = 0x2373;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4dc6:
    /* JP $4c4f */
    /* 37:4dc6 */     gb_tick(ctx, 16);
    ctx->pc = 0x4c4f; return;
}

/* Function at 37:4dc9 */
void func_37_4dc9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4c4f: goto loc_4c4f;
        case 0x4dc9: goto loc_4dc9;
        case 0x4dd5: goto loc_4dd5;
        default: break;
    }

loc_4c4f:
    /* LD HL,$c224 */
    /* 37:4c4f */     ctx->hl = 0xc224;
    /* INC (HL) */
    /* 37:4c52 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 37:4c53 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_4dc9:
    /* XOR A */
    /* 37:4dc9 */     gb_xor8(ctx, ctx->a);
    /* LD ($c201),A */
    /* 37:4dca */     gb_write8(ctx, 0xc201, ctx->a);
    /* LD HL,$c213 */
    /* 37:4dcd */     ctx->hl = 0xc213;
    /* INC (HL) */
    /* 37:4dd0 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 37:4dd1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $40 */
    /* 37:4dd2 */     gb_cp8(ctx, 0x40);
    /* RET NZ */
    /* 37:4dd4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4dd5;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_4dd5:
    /* XOR A */
    /* 37:4dd5 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 37:4dd6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$04 */
    /* 37:4dd7 */     ctx->a = 0x04;
    /* LD ($c201),A */
    /* 37:4dd9 */     gb_write8(ctx, 0xc201, ctx->a);
    /* JP $4c4f */
    /* 37:4ddc */     gb_tick(ctx, 16);
    ctx->pc = 0x4c4f; return;
}

/* Function at 37:4ddf */
void func_37_4ddf(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4c4f: goto loc_4c4f;
        case 0x4ddf: goto loc_4ddf;
        case 0x4de7: goto loc_4de7;
        default: break;
    }

loc_4c4f:
    /* LD HL,$c224 */
    /* 37:4c4f */     ctx->hl = 0xc224;
    /* INC (HL) */
    /* 37:4c52 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 37:4c53 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_4ddf:
    /* LD HL,$c213 */
    /* 37:4ddf */     ctx->hl = 0xc213;
    /* INC (HL) */
    /* 37:4de2 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 37:4de3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $30 */
    /* 37:4de4 */     gb_cp8(ctx, 0x30);
    /* RET NZ */
    /* 37:4de6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4de7;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4de7:
    /* XOR A */
    /* 37:4de7 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 37:4de8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$04 */
    /* 37:4de9 */     ctx->a = 0x04;
    /* LD ($c221),A */
    /* 37:4deb */     gb_write8(ctx, 0xc221, ctx->a);
    /* JP $4c4f */
    /* 37:4dee */     gb_tick(ctx, 16);
    ctx->pc = 0x4c4f; return;
}

/* Function at 37:4df1 */
void func_37_4df1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4c4f: goto loc_4c4f;
        case 0x4df1: goto loc_4df1;
        case 0x4df8: goto loc_4df8;
        case 0x4dfc: goto loc_4dfc;
        case 0x4e04: goto loc_4e04;
        case 0x4e0e: goto loc_4e0e;
        case 0x4e2a: goto loc_4e2a;
        case 0x4e2e: goto loc_4e2e;
        case 0x7e34: goto loc_7e34;
        default: break;
    }

loc_4c4f:
    /* LD HL,$c224 */
    /* 37:4c4f */     ctx->hl = 0xc224;
    /* INC (HL) */
    /* 37:4c52 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 37:4c53 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_4df1:
    /* LD (BC),A */
    /* 37:4df1 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* CP $21 */
    /* 37:4df2 */     gb_cp8(ctx, 0x21);
    /* INC DE */
    /* 37:4df4 */     ctx->de++;
    /* JP NZ,$7e34 */
    /* 37:4df5 */     if (!ctx->f_z) {
        ctx->pc = 0x7e34;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4df8;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4df8:
    /* AND $07 */
    /* 37:4df8 */     gb_and8(ctx, 0x07);
    /* JR NZ,8 */
    /* 37:4dfa */     if (!ctx->f_z) {
        ctx->pc = 0x4e04;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4dfc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4dfc:
    /* LD A,($c221) */
    /* 37:4dfc */     ctx->a = gb_read8(ctx, 0xc221);
    /* XOR $01 */
    /* 37:4dff */     gb_xor8(ctx, 0x01);
    /* LD ($c221),A */
    /* 37:4e01 */     gb_write8(ctx, 0xc221, ctx->a);
    ctx->pc = 0x4e04;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4e04:
    /* LD A,$02 */
    /* 37:4e04 */     ctx->a = 0x02;
    /* LD ($c275),A */
    /* 37:4e06 */     gb_write8(ctx, 0xc275, ctx->a);
    /* LD A,(HL) */
    /* 37:4e09 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $03 */
    /* 37:4e0a */     gb_and8(ctx, 0x03);
    /* JR NZ,28 */
    /* 37:4e0c */     if (!ctx->f_z) {
        ctx->pc = 0x4e2a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4e0e;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4e0e:
    /* LD A,(HL) */
    /* 37:4e0e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SRL r */
    /* 37:4e0f */     ctx->a = gb_srl(ctx, ctx->a);
    /* SRL r */
    /* 37:4e11 */     ctx->a = gb_srl(ctx, ctx->a);
    /* AND $01 */
    /* 37:4e13 */     gb_and8(ctx, 0x01);
    /* LD E,A */
    /* 37:4e15 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 37:4e16 */     ctx->d = 0x00;
    /* PUSH HL */
    /* 37:4e18 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$4df1 */
    /* 37:4e19 */     ctx->hl = 0x4df1;
    /* ADD HL,DE */
    /* 37:4e1c */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 37:4e1d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c223 */
    /* 37:4e1e */     ctx->hl = 0xc223;
    /* ADD A,(HL) */
    /* 37:4e21 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD ($c223),A */
    /* 37:4e22 */     gb_write8(ctx, 0xc223, ctx->a);
    /* LD HL,$c222 */
    /* 37:4e25 */     ctx->hl = 0xc222;
    /* DEC (HL) */
    /* 37:4e28 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* POP HL */
    /* 37:4e29 */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x4e2a;
    gb_tick(ctx, 160);
    if (ctx->stopped) return;
loc_4e2a:
    /* LD A,(HL) */
    /* 37:4e2a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $30 */
    /* 37:4e2b */     gb_cp8(ctx, 0x30);
    /* RET NZ */
    /* 37:4e2d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4e2e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4e2e:
    /* XOR A */
    /* 37:4e2e */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 37:4e2f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$06 */
    /* 37:4e30 */     ctx->a = 0x06;
    /* LD ($c221),A */
    /* 37:4e32 */     gb_write8(ctx, 0xc221, ctx->a);
    /* LD A,($c223) */
    /* 37:4e35 */     ctx->a = gb_read8(ctx, 0xc223);
    /* ADD A,$03 */
    /* 37:4e38 */     gb_add8(ctx, 0x03);
    /* LD ($c223),A */
    /* 37:4e3a */     gb_write8(ctx, 0xc223, ctx->a);
    /* LD A,($c222) */
    /* 37:4e3d */     ctx->a = gb_read8(ctx, 0xc222);
    /* SUB $03 */
    /* 37:4e40 */     gb_sub8(ctx, 0x03);
    /* LD ($c222),A */
    /* 37:4e42 */     gb_write8(ctx, 0xc222, ctx->a);
    /* JP $4c4f */
    /* 37:4e45 */     gb_tick(ctx, 16);
    ctx->pc = 0x4c4f; return;
loc_7e34:
    /* NOP */
    /* 37:7e34 */     /* NOP */
    /* NOP */
    /* 37:7e35 */     /* NOP */
    /* NOP */
    /* 37:7e36 */     /* NOP */
    /* NOP */
    /* 37:7e37 */     /* NOP */
    /* NOP */
    /* 37:7e38 */     /* NOP */
    /* NOP */
    /* 37:7e39 */     /* NOP */
    /* NOP */
    /* 37:7e3a */     /* NOP */
    /* NOP */
    /* 37:7e3b */     /* NOP */
    /* NOP */
    /* 37:7e3c */     /* NOP */
    /* NOP */
    /* 37:7e3d */     /* NOP */
    /* NOP */
    /* 37:7e3e */     /* NOP */
    /* NOP */
    /* 37:7e3f */     /* NOP */
    /* NOP */
    /* 37:7e40 */     /* NOP */
    /* NOP */
    /* 37:7e41 */     /* NOP */
    /* NOP */
    /* 37:7e42 */     /* NOP */
    /* NOP */
    /* 37:7e43 */     /* NOP */
    /* NOP */
    /* 37:7e44 */     /* NOP */
    /* NOP */
    /* 37:7e45 */     /* NOP */
    /* NOP */
    /* 37:7e46 */     /* NOP */
    /* NOP */
    /* 37:7e47 */     /* NOP */
    /* NOP */
    /* 37:7e48 */     /* NOP */
    /* NOP */
    /* 37:7e49 */     /* NOP */
    /* NOP */
    /* 37:7e4a */     /* NOP */
    /* NOP */
    /* 37:7e4b */     /* NOP */
    /* NOP */
    /* 37:7e4c */     /* NOP */
    /* NOP */
    /* 37:7e4d */     /* NOP */
    /* NOP */
    /* 37:7e4e */     /* NOP */
    /* NOP */
    /* 37:7e4f */     /* NOP */
    /* NOP */
    /* 37:7e50 */     /* NOP */
    /* NOP */
    /* 37:7e51 */     /* NOP */
    /* NOP */
    /* 37:7e52 */     /* NOP */
    /* NOP */
    /* 37:7e53 */     /* NOP */
    /* NOP */
    /* 37:7e54 */     /* NOP */
    /* NOP */
    /* 37:7e55 */     /* NOP */
    /* NOP */
    /* 37:7e56 */     /* NOP */
    /* NOP */
    /* 37:7e57 */     /* NOP */
    /* NOP */
    /* 37:7e58 */     /* NOP */
    /* NOP */
    /* 37:7e59 */     /* NOP */
    /* NOP */
    /* 37:7e5a */     /* NOP */
    /* NOP */
    /* 37:7e5b */     /* NOP */
    /* NOP */
    /* 37:7e5c */     /* NOP */
    /* NOP */
    /* 37:7e5d */     /* NOP */
    /* NOP */
    /* 37:7e5e */     /* NOP */
    /* NOP */
    /* 37:7e5f */     /* NOP */
    /* NOP */
    /* 37:7e60 */     /* NOP */
    /* NOP */
    /* 37:7e61 */     /* NOP */
    /* NOP */
    /* 37:7e62 */     /* NOP */
    /* NOP */
    /* 37:7e63 */     /* NOP */
    /* NOP */
    /* 37:7e64 */     /* NOP */
    /* NOP */
    /* 37:7e65 */     /* NOP */
    /* NOP */
    /* 37:7e66 */     /* NOP */
    /* NOP */
    /* 37:7e67 */     /* NOP */
    /* NOP */
    /* 37:7e68 */     /* NOP */
    /* NOP */
    /* 37:7e69 */     /* NOP */
    /* NOP */
    /* 37:7e6a */     /* NOP */
    /* NOP */
    /* 37:7e6b */     /* NOP */
    /* NOP */
    /* 37:7e6c */     /* NOP */
    /* NOP */
    /* 37:7e6d */     /* NOP */
    /* NOP */
    /* 37:7e6e */     /* NOP */
    /* NOP */
    /* 37:7e6f */     /* NOP */
    /* NOP */
    /* 37:7e70 */     /* NOP */
    /* NOP */
    /* 37:7e71 */     /* NOP */
    /* NOP */
    /* 37:7e72 */     /* NOP */
    /* NOP */
    /* 37:7e73 */     /* NOP */
    /* NOP */
    /* 37:7e74 */     /* NOP */
    /* NOP */
    /* 37:7e75 */     /* NOP */
    /* NOP */
    /* 37:7e76 */     /* NOP */
    /* NOP */
    /* 37:7e77 */     /* NOP */
    /* NOP */
    /* 37:7e78 */     /* NOP */
    /* NOP */
    /* 37:7e79 */     /* NOP */
    /* NOP */
    /* 37:7e7a */     /* NOP */
    /* NOP */
    /* 37:7e7b */     /* NOP */
    /* NOP */
    /* 37:7e7c */     /* NOP */
    /* NOP */
    /* 37:7e7d */     /* NOP */
    /* NOP */
    /* 37:7e7e */     /* NOP */
    /* NOP */
    /* 37:7e7f */     /* NOP */
    /* NOP */
    /* 37:7e80 */     /* NOP */
    /* NOP */
    /* 37:7e81 */     /* NOP */
    /* NOP */
    /* 37:7e82 */     /* NOP */
    /* NOP */
    /* 37:7e83 */     /* NOP */
    /* NOP */
    /* 37:7e84 */     /* NOP */
    /* NOP */
    /* 37:7e85 */     /* NOP */
    /* NOP */
    /* 37:7e86 */     /* NOP */
    /* NOP */
    /* 37:7e87 */     /* NOP */
    /* NOP */
    /* 37:7e88 */     /* NOP */
    /* NOP */
    /* 37:7e89 */     /* NOP */
    /* NOP */
    /* 37:7e8a */     /* NOP */
    /* NOP */
    /* 37:7e8b */     /* NOP */
    /* NOP */
    /* 37:7e8c */     /* NOP */
    /* NOP */
    /* 37:7e8d */     /* NOP */
    /* NOP */
    /* 37:7e8e */     /* NOP */
    /* NOP */
    /* 37:7e8f */     /* NOP */
    /* NOP */
    /* 37:7e90 */     /* NOP */
    /* NOP */
    /* 37:7e91 */     /* NOP */
    /* NOP */
    /* 37:7e92 */     /* NOP */
    /* NOP */
    /* 37:7e93 */     /* NOP */
    /* NOP */
    /* 37:7e94 */     /* NOP */
    /* NOP */
    /* 37:7e95 */     /* NOP */
    /* NOP */
    /* 37:7e96 */     /* NOP */
    /* NOP */
    /* 37:7e97 */     /* NOP */
    /* NOP */
    /* 37:7e98 */     /* NOP */
    /* NOP */
    /* 37:7e99 */     /* NOP */
    /* NOP */
    /* 37:7e9a */     /* NOP */
    /* NOP */
    /* 37:7e9b */     /* NOP */
    /* NOP */
    /* 37:7e9c */     /* NOP */
    /* NOP */
    /* 37:7e9d */     /* NOP */
    /* NOP */
    /* 37:7e9e */     /* NOP */
    /* NOP */
    /* 37:7e9f */     /* NOP */
    /* NOP */
    /* 37:7ea0 */     /* NOP */
    /* NOP */
    /* 37:7ea1 */     /* NOP */
    /* NOP */
    /* 37:7ea2 */     /* NOP */
    /* NOP */
    /* 37:7ea3 */     /* NOP */
    /* NOP */
    /* 37:7ea4 */     /* NOP */
    /* NOP */
    /* 37:7ea5 */     /* NOP */
    /* NOP */
    /* 37:7ea6 */     /* NOP */
    /* NOP */
    /* 37:7ea7 */     /* NOP */
    /* NOP */
    /* 37:7ea8 */     /* NOP */
    /* NOP */
    /* 37:7ea9 */     /* NOP */
    /* NOP */
    /* 37:7eaa */     /* NOP */
    /* NOP */
    /* 37:7eab */     /* NOP */
    /* NOP */
    /* 37:7eac */     /* NOP */
    /* NOP */
    /* 37:7ead */     /* NOP */
    /* NOP */
    /* 37:7eae */     /* NOP */
    /* NOP */
    /* 37:7eaf */     /* NOP */
    /* NOP */
    /* 37:7eb0 */     /* NOP */
    /* NOP */
    /* 37:7eb1 */     /* NOP */
    /* NOP */
    /* 37:7eb2 */     /* NOP */
    /* NOP */
    /* 37:7eb3 */     /* NOP */
    /* NOP */
    /* 37:7eb4 */     /* NOP */
    /* NOP */
    /* 37:7eb5 */     /* NOP */
    /* NOP */
    /* 37:7eb6 */     /* NOP */
    /* NOP */
    /* 37:7eb7 */     /* NOP */
    /* NOP */
    /* 37:7eb8 */     /* NOP */
    /* NOP */
    /* 37:7eb9 */     /* NOP */
    /* NOP */
    /* 37:7eba */     /* NOP */
    /* NOP */
    /* 37:7ebb */     /* NOP */
    /* NOP */
    /* 37:7ebc */     /* NOP */
    /* NOP */
    /* 37:7ebd */     /* NOP */
    /* NOP */
    /* 37:7ebe */     /* NOP */
    /* NOP */
    /* 37:7ebf */     /* NOP */
    /* NOP */
    /* 37:7ec0 */     /* NOP */
    /* NOP */
    /* 37:7ec1 */     /* NOP */
    /* NOP */
    /* 37:7ec2 */     /* NOP */
    /* NOP */
    /* 37:7ec3 */     /* NOP */
    /* NOP */
    /* 37:7ec4 */     /* NOP */
    /* NOP */
    /* 37:7ec5 */     /* NOP */
    /* NOP */
    /* 37:7ec6 */     /* NOP */
    /* NOP */
    /* 37:7ec7 */     /* NOP */
    /* NOP */
    /* 37:7ec8 */     /* NOP */
    /* NOP */
    /* 37:7ec9 */     /* NOP */
    /* NOP */
    /* 37:7eca */     /* NOP */
    /* NOP */
    /* 37:7ecb */     /* NOP */
    /* NOP */
    /* 37:7ecc */     /* NOP */
    /* NOP */
    /* 37:7ecd */     /* NOP */
    /* NOP */
    /* 37:7ece */     /* NOP */
    /* NOP */
    /* 37:7ecf */     /* NOP */
    /* NOP */
    /* 37:7ed0 */     /* NOP */
    /* NOP */
    /* 37:7ed1 */     /* NOP */
    /* NOP */
    /* 37:7ed2 */     /* NOP */
    /* NOP */
    /* 37:7ed3 */     /* NOP */
    /* NOP */
    /* 37:7ed4 */     /* NOP */
    /* NOP */
    /* 37:7ed5 */     /* NOP */
    /* NOP */
    /* 37:7ed6 */     /* NOP */
    /* NOP */
    /* 37:7ed7 */     /* NOP */
    /* NOP */
    /* 37:7ed8 */     /* NOP */
    /* NOP */
    /* 37:7ed9 */     /* NOP */
    /* NOP */
    /* 37:7eda */     /* NOP */
    /* NOP */
    /* 37:7edb */     /* NOP */
    /* NOP */
    /* 37:7edc */     /* NOP */
    /* NOP */
    /* 37:7edd */     /* NOP */
    /* NOP */
    /* 37:7ede */     /* NOP */
    /* NOP */
    /* 37:7edf */     /* NOP */
    /* NOP */
    /* 37:7ee0 */     /* NOP */
    /* NOP */
    /* 37:7ee1 */     /* NOP */
    /* NOP */
    /* 37:7ee2 */     /* NOP */
    /* NOP */
    /* 37:7ee3 */     /* NOP */
    /* NOP */
    /* 37:7ee4 */     /* NOP */
    /* NOP */
    /* 37:7ee5 */     /* NOP */
    /* NOP */
    /* 37:7ee6 */     /* NOP */
    /* NOP */
    /* 37:7ee7 */     /* NOP */
    /* NOP */
    /* 37:7ee8 */     /* NOP */
    /* NOP */
    /* 37:7ee9 */     /* NOP */
    /* NOP */
    /* 37:7eea */     /* NOP */
    /* NOP */
    /* 37:7eeb */     /* NOP */
    /* NOP */
    /* 37:7eec */     /* NOP */
    /* NOP */
    /* 37:7eed */     /* NOP */
    /* NOP */
    /* 37:7eee */     /* NOP */
    /* NOP */
    /* 37:7eef */     /* NOP */
    /* NOP */
    /* 37:7ef0 */     /* NOP */
    /* NOP */
    /* 37:7ef1 */     /* NOP */
    /* NOP */
    /* 37:7ef2 */     /* NOP */
    /* NOP */
    /* 37:7ef3 */     /* NOP */
    /* NOP */
    /* 37:7ef4 */     /* NOP */
    /* NOP */
    /* 37:7ef5 */     /* NOP */
    /* NOP */
    /* 37:7ef6 */     /* NOP */
    /* NOP */
    /* 37:7ef7 */     /* NOP */
    /* NOP */
    /* 37:7ef8 */     /* NOP */
    /* NOP */
    /* 37:7ef9 */     /* NOP */
    /* NOP */
    /* 37:7efa */     /* NOP */
    /* NOP */
    /* 37:7efb */     /* NOP */
    /* NOP */
    /* 37:7efc */     /* NOP */
    /* NOP */
    /* 37:7efd */     /* NOP */
    /* NOP */
    /* 37:7efe */     /* NOP */
    /* NOP */
    /* 37:7eff */     /* NOP */
    /* NOP */
    /* 37:7f00 */     /* NOP */
    /* NOP */
    /* 37:7f01 */     /* NOP */
    /* NOP */
    /* 37:7f02 */     /* NOP */
    /* NOP */
    /* 37:7f03 */     /* NOP */
    /* NOP */
    /* 37:7f04 */     /* NOP */
    /* NOP */
    /* 37:7f05 */     /* NOP */
    /* NOP */
    /* 37:7f06 */     /* NOP */
    /* NOP */
    /* 37:7f07 */     /* NOP */
    /* NOP */
    /* 37:7f08 */     /* NOP */
    /* NOP */
    /* 37:7f09 */     /* NOP */
    /* NOP */
    /* 37:7f0a */     /* NOP */
    /* NOP */
    /* 37:7f0b */     /* NOP */
    /* NOP */
    /* 37:7f0c */     /* NOP */
    /* NOP */
    /* 37:7f0d */     /* NOP */
    /* NOP */
    /* 37:7f0e */     /* NOP */
    /* NOP */
    /* 37:7f0f */     /* NOP */
    /* NOP */
    /* 37:7f10 */     /* NOP */
    /* NOP */
    /* 37:7f11 */     /* NOP */
    /* NOP */
    /* 37:7f12 */     /* NOP */
    /* NOP */
    /* 37:7f13 */     /* NOP */
    /* NOP */
    /* 37:7f14 */     /* NOP */
    /* NOP */
    /* 37:7f15 */     /* NOP */
    /* NOP */
    /* 37:7f16 */     /* NOP */
    /* NOP */
    /* 37:7f17 */     /* NOP */
    /* NOP */
    /* 37:7f18 */     /* NOP */
    /* NOP */
    /* 37:7f19 */     /* NOP */
    /* NOP */
    /* 37:7f1a */     /* NOP */
    /* NOP */
    /* 37:7f1b */     /* NOP */
    /* NOP */
    /* 37:7f1c */     /* NOP */
    /* NOP */
    /* 37:7f1d */     /* NOP */
    /* NOP */
    /* 37:7f1e */     /* NOP */
    /* NOP */
    /* 37:7f1f */     /* NOP */
    /* NOP */
    /* 37:7f20 */     /* NOP */
    /* NOP */
    /* 37:7f21 */     /* NOP */
    /* NOP */
    /* 37:7f22 */     /* NOP */
    /* NOP */
    /* 37:7f23 */     /* NOP */
    /* NOP */
    /* 37:7f24 */     /* NOP */
    /* NOP */
    /* 37:7f25 */     /* NOP */
    /* NOP */
    /* 37:7f26 */     /* NOP */
    /* NOP */
    /* 37:7f27 */     /* NOP */
    /* NOP */
    /* 37:7f28 */     /* NOP */
    /* NOP */
    /* 37:7f29 */     /* NOP */
    /* NOP */
    /* 37:7f2a */     /* NOP */
    /* NOP */
    /* 37:7f2b */     /* NOP */
    /* NOP */
    /* 37:7f2c */     /* NOP */
    /* NOP */
    /* 37:7f2d */     /* NOP */
    /* NOP */
    /* 37:7f2e */     /* NOP */
    /* NOP */
    /* 37:7f2f */     /* NOP */
    /* NOP */
    /* 37:7f30 */     /* NOP */
    /* NOP */
    /* 37:7f31 */     /* NOP */
    /* NOP */
    /* 37:7f32 */     /* NOP */
    /* NOP */
    /* 37:7f33 */     /* NOP */
    /* NOP */
    /* 37:7f34 */     /* NOP */
    /* NOP */
    /* 37:7f35 */     /* NOP */
    /* NOP */
    /* 37:7f36 */     /* NOP */
    /* NOP */
    /* 37:7f37 */     /* NOP */
    /* NOP */
    /* 37:7f38 */     /* NOP */
    /* NOP */
    /* 37:7f39 */     /* NOP */
    /* NOP */
    /* 37:7f3a */     /* NOP */
    /* NOP */
    /* 37:7f3b */     /* NOP */
    /* NOP */
    /* 37:7f3c */     /* NOP */
    /* NOP */
    /* 37:7f3d */     /* NOP */
    /* NOP */
    /* 37:7f3e */     /* NOP */
    /* NOP */
    /* 37:7f3f */     /* NOP */
    /* NOP */
    /* 37:7f40 */     /* NOP */
    /* NOP */
    /* 37:7f41 */     /* NOP */
    /* NOP */
    /* 37:7f42 */     /* NOP */
    /* NOP */
    /* 37:7f43 */     /* NOP */
    /* NOP */
    /* 37:7f44 */     /* NOP */
    /* NOP */
    /* 37:7f45 */     /* NOP */
    /* NOP */
    /* 37:7f46 */     /* NOP */
    /* NOP */
    /* 37:7f47 */     /* NOP */
    /* NOP */
    /* 37:7f48 */     /* NOP */
    /* NOP */
    /* 37:7f49 */     /* NOP */
    /* NOP */
    /* 37:7f4a */     /* NOP */
    /* NOP */
    /* 37:7f4b */     /* NOP */
    /* NOP */
    /* 37:7f4c */     /* NOP */
    /* NOP */
    /* 37:7f4d */     /* NOP */
    /* NOP */
    /* 37:7f4e */     /* NOP */
    /* NOP */
    /* 37:7f4f */     /* NOP */
    /* NOP */
    /* 37:7f50 */     /* NOP */
    /* NOP */
    /* 37:7f51 */     /* NOP */
    /* NOP */
    /* 37:7f52 */     /* NOP */
    /* NOP */
    /* 37:7f53 */     /* NOP */
    /* NOP */
    /* 37:7f54 */     /* NOP */
    /* NOP */
    /* 37:7f55 */     /* NOP */
    /* NOP */
    /* 37:7f56 */     /* NOP */
    /* NOP */
    /* 37:7f57 */     /* NOP */
    /* NOP */
    /* 37:7f58 */     /* NOP */
    /* NOP */
    /* 37:7f59 */     /* NOP */
    /* NOP */
    /* 37:7f5a */     /* NOP */
    /* NOP */
    /* 37:7f5b */     /* NOP */
    /* NOP */
    /* 37:7f5c */     /* NOP */
    /* NOP */
    /* 37:7f5d */     /* NOP */
    /* NOP */
    /* 37:7f5e */     /* NOP */
    /* NOP */
    /* 37:7f5f */     /* NOP */
    /* NOP */
    /* 37:7f60 */     /* NOP */
    /* NOP */
    /* 37:7f61 */     /* NOP */
    /* NOP */
    /* 37:7f62 */     /* NOP */
    /* NOP */
    /* 37:7f63 */     /* NOP */
    /* NOP */
    /* 37:7f64 */     /* NOP */
    /* NOP */
    /* 37:7f65 */     /* NOP */
    /* NOP */
    /* 37:7f66 */     /* NOP */
    /* NOP */
    /* 37:7f67 */     /* NOP */
    /* NOP */
    /* 37:7f68 */     /* NOP */
    /* NOP */
    /* 37:7f69 */     /* NOP */
    /* NOP */
    /* 37:7f6a */     /* NOP */
    /* NOP */
    /* 37:7f6b */     /* NOP */
    /* NOP */
    /* 37:7f6c */     /* NOP */
    /* NOP */
    /* 37:7f6d */     /* NOP */
    /* NOP */
    /* 37:7f6e */     /* NOP */
    /* NOP */
    /* 37:7f6f */     /* NOP */
    /* NOP */
    /* 37:7f70 */     /* NOP */
    /* NOP */
    /* 37:7f71 */     /* NOP */
    /* NOP */
    /* 37:7f72 */     /* NOP */
    /* NOP */
    /* 37:7f73 */     /* NOP */
    /* NOP */
    /* 37:7f74 */     /* NOP */
    /* NOP */
    /* 37:7f75 */     /* NOP */
    /* NOP */
    /* 37:7f76 */     /* NOP */
    /* NOP */
    /* 37:7f77 */     /* NOP */
    /* NOP */
    /* 37:7f78 */     /* NOP */
    /* NOP */
    /* 37:7f79 */     /* NOP */
    /* NOP */
    /* 37:7f7a */     /* NOP */
    /* NOP */
    /* 37:7f7b */     /* NOP */
    /* NOP */
    /* 37:7f7c */     /* NOP */
    /* NOP */
    /* 37:7f7d */     /* NOP */
    /* NOP */
    /* 37:7f7e */     /* NOP */
    /* NOP */
    /* 37:7f7f */     /* NOP */
    /* NOP */
    /* 37:7f80 */     /* NOP */
    /* NOP */
    /* 37:7f81 */     /* NOP */
    /* NOP */
    /* 37:7f82 */     /* NOP */
    /* NOP */
    /* 37:7f83 */     /* NOP */
    /* NOP */
    /* 37:7f84 */     /* NOP */
    /* NOP */
    /* 37:7f85 */     /* NOP */
    /* NOP */
    /* 37:7f86 */     /* NOP */
    /* NOP */
    /* 37:7f87 */     /* NOP */
    /* NOP */
    /* 37:7f88 */     /* NOP */
    /* NOP */
    /* 37:7f89 */     /* NOP */
    /* NOP */
    /* 37:7f8a */     /* NOP */
    /* NOP */
    /* 37:7f8b */     /* NOP */
    /* NOP */
    /* 37:7f8c */     /* NOP */
    /* NOP */
    /* 37:7f8d */     /* NOP */
    /* NOP */
    /* 37:7f8e */     /* NOP */
    /* NOP */
    /* 37:7f8f */     /* NOP */
    /* NOP */
    /* 37:7f90 */     /* NOP */
    /* NOP */
    /* 37:7f91 */     /* NOP */
    /* NOP */
    /* 37:7f92 */     /* NOP */
    /* NOP */
    /* 37:7f93 */     /* NOP */
    /* NOP */
    /* 37:7f94 */     /* NOP */
    /* NOP */
    /* 37:7f95 */     /* NOP */
    /* NOP */
    /* 37:7f96 */     /* NOP */
    /* NOP */
    /* 37:7f97 */     /* NOP */
    /* NOP */
    /* 37:7f98 */     /* NOP */
    /* NOP */
    /* 37:7f99 */     /* NOP */
    /* NOP */
    /* 37:7f9a */     /* NOP */
    /* NOP */
    /* 37:7f9b */     /* NOP */
    /* NOP */
    /* 37:7f9c */     /* NOP */
    /* NOP */
    /* 37:7f9d */     /* NOP */
    /* NOP */
    /* 37:7f9e */     /* NOP */
    /* NOP */
    /* 37:7f9f */     /* NOP */
    /* NOP */
    /* 37:7fa0 */     /* NOP */
    /* NOP */
    /* 37:7fa1 */     /* NOP */
    /* NOP */
    /* 37:7fa2 */     /* NOP */
    /* NOP */
    /* 37:7fa3 */     /* NOP */
    /* NOP */
    /* 37:7fa4 */     /* NOP */
    /* NOP */
    /* 37:7fa5 */     /* NOP */
    /* NOP */
    /* 37:7fa6 */     /* NOP */
    /* NOP */
    /* 37:7fa7 */     /* NOP */
    /* NOP */
    /* 37:7fa8 */     /* NOP */
    /* NOP */
    /* 37:7fa9 */     /* NOP */
    /* NOP */
    /* 37:7faa */     /* NOP */
    /* NOP */
    /* 37:7fab */     /* NOP */
    /* NOP */
    /* 37:7fac */     /* NOP */
    /* NOP */
    /* 37:7fad */     /* NOP */
    /* NOP */
    /* 37:7fae */     /* NOP */
    /* NOP */
    /* 37:7faf */     /* NOP */
    /* NOP */
    /* 37:7fb0 */     /* NOP */
    /* NOP */
    /* 37:7fb1 */     /* NOP */
    /* NOP */
    /* 37:7fb2 */     /* NOP */
    /* NOP */
    /* 37:7fb3 */     /* NOP */
    /* NOP */
    /* 37:7fb4 */     /* NOP */
    /* NOP */
    /* 37:7fb5 */     /* NOP */
    /* NOP */
    /* 37:7fb6 */     /* NOP */
    /* NOP */
    /* 37:7fb7 */     /* NOP */
    /* NOP */
    /* 37:7fb8 */     /* NOP */
    /* NOP */
    /* 37:7fb9 */     /* NOP */
    /* NOP */
    /* 37:7fba */     /* NOP */
    /* NOP */
    /* 37:7fbb */     /* NOP */
    /* NOP */
    /* 37:7fbc */     /* NOP */
    /* NOP */
    /* 37:7fbd */     /* NOP */
    /* NOP */
    /* 37:7fbe */     /* NOP */
    /* NOP */
    /* 37:7fbf */     /* NOP */
    /* NOP */
    /* 37:7fc0 */     /* NOP */
    /* NOP */
    /* 37:7fc1 */     /* NOP */
    /* NOP */
    /* 37:7fc2 */     /* NOP */
    /* NOP */
    /* 37:7fc3 */     /* NOP */
    /* NOP */
    /* 37:7fc4 */     /* NOP */
    /* NOP */
    /* 37:7fc5 */     /* NOP */
    /* NOP */
    /* 37:7fc6 */     /* NOP */
    /* NOP */
    /* 37:7fc7 */     /* NOP */
    /* NOP */
    /* 37:7fc8 */     /* NOP */
    /* NOP */
    /* 37:7fc9 */     /* NOP */
    /* NOP */
    /* 37:7fca */     /* NOP */
    /* NOP */
    /* 37:7fcb */     /* NOP */
    /* NOP */
    /* 37:7fcc */     /* NOP */
    /* NOP */
    /* 37:7fcd */     /* NOP */
    /* NOP */
    /* 37:7fce */     /* NOP */
    /* NOP */
    /* 37:7fcf */     /* NOP */
    /* NOP */
    /* 37:7fd0 */     /* NOP */
    /* NOP */
    /* 37:7fd1 */     /* NOP */
    /* NOP */
    /* 37:7fd2 */     /* NOP */
    /* NOP */
    /* 37:7fd3 */     /* NOP */
    /* NOP */
    /* 37:7fd4 */     /* NOP */
    /* NOP */
    /* 37:7fd5 */     /* NOP */
    /* NOP */
    /* 37:7fd6 */     /* NOP */
    /* NOP */
    /* 37:7fd7 */     /* NOP */
    /* NOP */
    /* 37:7fd8 */     /* NOP */
    /* NOP */
    /* 37:7fd9 */     /* NOP */
    /* NOP */
    /* 37:7fda */     /* NOP */
    /* NOP */
    /* 37:7fdb */     /* NOP */
    /* NOP */
    /* 37:7fdc */     /* NOP */
    /* NOP */
    /* 37:7fdd */     /* NOP */
    /* NOP */
    /* 37:7fde */     /* NOP */
    /* NOP */
    /* 37:7fdf */     /* NOP */
    /* NOP */
    /* 37:7fe0 */     /* NOP */
    /* NOP */
    /* 37:7fe1 */     /* NOP */
    /* NOP */
    /* 37:7fe2 */     /* NOP */
    /* NOP */
    /* 37:7fe3 */     /* NOP */
    /* NOP */
    /* 37:7fe4 */     /* NOP */
    /* NOP */
    /* 37:7fe5 */     /* NOP */
    /* NOP */
    /* 37:7fe6 */     /* NOP */
    /* NOP */
    /* 37:7fe7 */     /* NOP */
    /* NOP */
    /* 37:7fe8 */     /* NOP */
    /* NOP */
    /* 37:7fe9 */     /* NOP */
    /* NOP */
    /* 37:7fea */     /* NOP */
    /* NOP */
    /* 37:7feb */     /* NOP */
    /* NOP */
    /* 37:7fec */     /* NOP */
    /* NOP */
    /* 37:7fed */     /* NOP */
    /* NOP */
    /* 37:7fee */     /* NOP */
    /* NOP */
    /* 37:7fef */     /* NOP */
    /* NOP */
    /* 37:7ff0 */     /* NOP */
    /* NOP */
    /* 37:7ff1 */     /* NOP */
    /* NOP */
    /* 37:7ff2 */     /* NOP */
    /* NOP */
    /* 37:7ff3 */     /* NOP */
    /* NOP */
    /* 37:7ff4 */     /* NOP */
    /* NOP */
    /* 37:7ff5 */     /* NOP */
    /* NOP */
    /* 37:7ff6 */     /* NOP */
    /* NOP */
    /* 37:7ff7 */     /* NOP */
    /* NOP */
    /* 37:7ff8 */     /* NOP */
    /* NOP */
    /* 37:7ff9 */     /* NOP */
    /* NOP */
    /* 37:7ffa */     /* NOP */
    /* NOP */
    /* 37:7ffb */     /* NOP */
    /* NOP */
    /* 37:7ffc */     /* NOP */
    /* NOP */
    /* 37:7ffd */     /* NOP */
    /* NOP */
    /* 37:7ffe */     /* NOP */
    /* NOP */
    /* 37:7fff */     /* NOP */
    ctx->pc = 0x8000;
    gb_tick(ctx, 1840);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x8000 in bank 55 */
    return;
}

/* Function at 37:4e48 */
void func_37_4e48(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4c4f: goto loc_4c4f;
        case 0x4e48: goto loc_4e48;
        case 0x4e55: goto loc_4e55;
        case 0x4e5e: goto loc_4e5e;
        default: break;
    }

loc_4c4f:
    /* LD HL,$c224 */
    /* 37:4c4f */     ctx->hl = 0xc224;
    /* INC (HL) */
    /* 37:4c52 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 37:4c53 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_4e48:
    /* LD A,$02 */
    /* 37:4e48 */     ctx->a = 0x02;
    /* LD ($c275),A */
    /* 37:4e4a */     gb_write8(ctx, 0xc275, ctx->a);
    /* LD HL,$c213 */
    /* 37:4e4d */     ctx->hl = 0xc213;
    /* INC (HL) */
    /* 37:4e50 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 37:4e51 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $10 */
    /* 37:4e52 */     gb_cp8(ctx, 0x10);
    /* RET C */
    /* 37:4e54 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x4e55;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_4e55:
    /* LD A,$07 */
    /* 37:4e55 */     ctx->a = 0x07;
    /* LD ($c221),A */
    /* 37:4e57 */     gb_write8(ctx, 0xc221, ctx->a);
    /* LD A,(HL) */
    /* 37:4e5a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $20 */
    /* 37:4e5b */     gb_cp8(ctx, 0x20);
    /* RET NZ */
    /* 37:4e5d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4e5e;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4e5e:
    /* LD A,$01 */
    /* 37:4e5e */     ctx->a = 0x01;
    /* LD ($c214),A */
    /* 37:4e60 */     gb_write8(ctx, 0xc214, ctx->a);
    /* JP $4c4f */
    /* 37:4e63 */     gb_tick(ctx, 16);
    ctx->pc = 0x4c4f; return;
}

/* Function at 37:4e66 */
void func_37_4e66(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4e66: goto loc_4e66;
        case 0x4e6b: goto loc_4e6b;
        case 0x4e73: goto loc_4e73;
        case 0x4e85: goto loc_4e85;
        default: break;
    }

loc_4e66:
    /* LD A,($c214) */
    /* 37:4e66 */     ctx->a = gb_read8(ctx, 0xc214);
    /* AND A */
    /* 37:4e69 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 37:4e6a */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4e6b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4e6b:
    /* LD HL,$c213 */
    /* 37:4e6b */     ctx->hl = 0xc213;
    /* INC (HL) */
    /* 37:4e6e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 37:4e6f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $50 */
    /* 37:4e70 */     gb_cp8(ctx, 0x50);
    /* RET NZ */
    /* 37:4e72 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4e73;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4e73:
    /* LD A,($dc0c) */
    /* 37:4e73 */     ctx->a = gb_read8(ctx, 0xdc0c);
    /* OR $20 */
    /* 37:4e76 */     gb_or8(ctx, 0x20);
    /* LD ($dc0c),A */
    /* 37:4e78 */     gb_write8(ctx, 0xdc0c, ctx->a);
    /* XOR A */
    /* 37:4e7b */     gb_xor8(ctx, ctx->a);
    /* LD ($c16c),A */
    /* 37:4e7c */     gb_write8(ctx, 0xc16c, ctx->a);
    /* LD ($c16b),A */
    /* 37:4e7f */     gb_write8(ctx, 0xc16b, ctx->a);
    /* CALL $53f5 */
    /* 37:4e82 */     gb_push16(ctx, 0x4e85);
    ctx->pc = 0x53f5;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_4e85:
    /* RET */
    /* 37:4e85 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 37:4e86 */
void func_37_4e86(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4e86: goto loc_4e86;
        case 0x4e9a: goto loc_4e9a;
        case 0x4ea2: goto loc_4ea2;
        case 0x4ea6: goto loc_4ea6;
        case 0x4eaa: goto loc_4eaa;
        case 0x4eac: goto loc_4eac;
        case 0x4eb1: goto loc_4eb1;
        case 0x4eb9: goto loc_4eb9;
        case 0x4ec1: goto loc_4ec1;
        case 0x4ec5: goto loc_4ec5;
        case 0x4ec9: goto loc_4ec9;
        case 0x4ecb: goto loc_4ecb;
        case 0x4ed0: goto loc_4ed0;
        case 0x4ed6: goto loc_4ed6;
        case 0x4ed9: goto loc_4ed9;
        case 0x4ede: goto loc_4ede;
        case 0x4edf: goto loc_4edf;
        case 0x4ee5: goto loc_4ee5;
        case 0x4ef8: goto loc_4ef8;
        case 0x4efe: goto loc_4efe;
        case 0x4f16: goto loc_4f16;
        case 0x4f19: goto loc_4f19;
        default: break;
    }

loc_4e86:
    /* LD A,($c223) */
    /* 37:4e86 */     ctx->a = gb_read8(ctx, 0xc223);
    /* LD ($c251),A */
    /* 37:4e89 */     gb_write8(ctx, 0xc251, ctx->a);
    /* LD A,($c222) */
    /* 37:4e8c */     ctx->a = gb_read8(ctx, 0xc222);
    /* LD ($c261),A */
    /* 37:4e8f */     gb_write8(ctx, 0xc261, ctx->a);
    /* LD DE,$c251 */
    /* 37:4e92 */     ctx->de = 0xc251;
    /* LD HL,$c252 */
    /* 37:4e95 */     ctx->hl = 0xc252;
    /* LD C,$05 */
    /* 37:4e98 */     ctx->c = 0x05;
    ctx->pc = 0x4e9a;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_4e9a:
    /* LD A,(DE) */
    /* 37:4e9a */     ctx->a = gb_read8(ctx, ctx->de);
    /* SUB (HL) */
    /* 37:4e9b */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$07 */
    /* 37:4e9c */     gb_add8(ctx, 0x07);
    /* CP $0e */
    /* 37:4e9e */     gb_cp8(ctx, 0x0e);
    /* JR C,10 */
    /* 37:4ea0 */     if (ctx->f_c) {
        ctx->pc = 0x4eac;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4ea2;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4ea2:
    /* BIT 7,A */
    /* 37:4ea2 */     gb_bit(ctx, 7, ctx->a);
    /* JR NZ,4 */
    /* 37:4ea4 */     if (!ctx->f_z) {
        ctx->pc = 0x4eaa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4ea6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4ea6:
    /* INC (HL) */
    /* 37:4ea6 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 37:4ea7 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 37:4ea8 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 37:4ea9 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x4eaa;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4eaa:
    /* DEC (HL) */
    /* 37:4eaa */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 37:4eab */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x4eac;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4eac:
    /* INC HL */
    /* 37:4eac */     ctx->hl++;
    /* INC DE */
    /* 37:4ead */     ctx->de++;
    /* DEC C */
    /* 37:4eae */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-23 */
    /* 37:4eaf */     if (!ctx->f_z) {
        ctx->pc = 0x4e9a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4eb1;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4eb1:
    /* LD DE,$c261 */
    /* 37:4eb1 */     ctx->de = 0xc261;
    /* LD HL,$c262 */
    /* 37:4eb4 */     ctx->hl = 0xc262;
    /* LD C,$05 */
    /* 37:4eb7 */     ctx->c = 0x05;
    ctx->pc = 0x4eb9;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4eb9:
    /* LD A,(DE) */
    /* 37:4eb9 */     ctx->a = gb_read8(ctx, ctx->de);
    /* SUB (HL) */
    /* 37:4eba */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$07 */
    /* 37:4ebb */     gb_add8(ctx, 0x07);
    /* CP $0e */
    /* 37:4ebd */     gb_cp8(ctx, 0x0e);
    /* JR C,10 */
    /* 37:4ebf */     if (ctx->f_c) {
        ctx->pc = 0x4ecb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4ec1;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4ec1:
    /* BIT 7,A */
    /* 37:4ec1 */     gb_bit(ctx, 7, ctx->a);
    /* JR NZ,4 */
    /* 37:4ec3 */     if (!ctx->f_z) {
        ctx->pc = 0x4ec9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4ec5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4ec5:
    /* INC (HL) */
    /* 37:4ec5 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 37:4ec6 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 37:4ec7 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 37:4ec8 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x4ec9;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4ec9:
    /* DEC (HL) */
    /* 37:4ec9 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 37:4eca */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x4ecb;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4ecb:
    /* INC HL */
    /* 37:4ecb */     ctx->hl++;
    /* INC DE */
    /* 37:4ecc */     ctx->de++;
    /* DEC C */
    /* 37:4ecd */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-23 */
    /* 37:4ece */     if (!ctx->f_z) {
        ctx->pc = 0x4eb9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4ed0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4ed0:
    /* LDH A,($FF00+$e7) */
    /* 37:4ed0 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $01 */
    /* 37:4ed2 */     gb_and8(ctx, 0x01);
    /* JR Z,15 */
    /* 37:4ed4 */     if (ctx->f_z) {
        ctx->pc = 0x4ee5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4ed6;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4ed6:
    /* LD HL,$c261 */
    /* 37:4ed6 */     ctx->hl = 0xc261;
    ctx->pc = 0x4ed9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4ed9:
    /* LD A,(HL) */
    /* 37:4ed9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $70 */
    /* 37:4eda */     gb_cp8(ctx, 0x70);
    /* JR Z,1 */
    /* 37:4edc */     if (ctx->f_z) {
        ctx->pc = 0x4edf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4ede;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4ede:
    /* INC (HL) */
    /* 37:4ede */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x4edf;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4edf:
    /* INC HL */
    /* 37:4edf */     ctx->hl++;
    /* LD A,L */
    /* 37:4ee0 */     ctx->a = ctx->l;
    /* AND $0f */
    /* 37:4ee1 */     gb_and8(ctx, 0x0f);
    /* JR NZ,-12 */
    /* 37:4ee3 */     if (!ctx->f_z) {
        ctx->pc = 0x4ed9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4ee5;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4ee5:
    /* LD A,($c200) */
    /* 37:4ee5 */     ctx->a = gb_read8(ctx, 0xc200);
    /* LD E,A */
    /* 37:4ee8 */     ctx->e = ctx->a;
    /* ADD A,$0c */
    /* 37:4ee9 */     gb_add8(ctx, 0x0c);
    /* LD ($c200),A */
    /* 37:4eeb */     gb_write8(ctx, 0xc200, ctx->a);
    /* LD D,$00 */
    /* 37:4eee */     ctx->d = 0x00;
    /* LD HL,$c000 */
    /* 37:4ef0 */     ctx->hl = 0xc000;
    /* ADD HL,DE */
    /* 37:4ef3 */     gb_add16(ctx, ctx->de);
    /* PUSH HL */
    /* 37:4ef4 */     gb_push16(ctx, ctx->hl);
    /* POP DE */
    /* 37:4ef5 */     ctx->de = gb_pop16(ctx);
    /* LD C,$05 */
    /* 37:4ef6 */     ctx->c = 0x05;
    ctx->pc = 0x4ef8;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_4ef8:
    /* LDH A,($FF00+$e7) */
    /* 37:4ef8 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* XOR C */
    /* 37:4efa */     gb_xor8(ctx, ctx->c);
    /* RRA */
    /* 37:4efb */     gb_rra(ctx);
    /* JR C,24 */
    /* 37:4efc */     if (ctx->f_c) {
        ctx->pc = 0x4f16;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4efe;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4efe:
    /* LD HL,$c261 */
    /* 37:4efe */     ctx->hl = 0xc261;
    /* ADD HL,BC */
    /* 37:4f01 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 37:4f02 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 37:4f03 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 37:4f04 */     ctx->de++;
    /* LD HL,$c251 */
    /* 37:4f05 */     ctx->hl = 0xc251;
    /* ADD HL,BC */
    /* 37:4f08 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 37:4f09 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,$04 */
    /* 37:4f0a */     gb_add8(ctx, 0x04);
    /* LD (DE),A */
    /* 37:4f0c */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 37:4f0d */     ctx->de++;
    /* LD A,$7e */
    /* 37:4f0e */     ctx->a = 0x7e;
    /* LD (DE),A */
    /* 37:4f10 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 37:4f11 */     ctx->de++;
    /* LD A,$00 */
    /* 37:4f12 */     ctx->a = 0x00;
    /* LD (DE),A */
    /* 37:4f14 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 37:4f15 */     ctx->de++;
    ctx->pc = 0x4f16;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
loc_4f16:
    /* DEC C */
    /* 37:4f16 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-33 */
    /* 37:4f17 */     if (!ctx->f_z) {
        ctx->pc = 0x4ef8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4f19;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4f19:
    /* RET */
    /* 37:4f19 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 37:4eb6 */
void func_37_4eb6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4eb6: goto loc_4eb6;
        case 0x4eb9: goto loc_4eb9;
        case 0x4ec1: goto loc_4ec1;
        case 0x4ec5: goto loc_4ec5;
        case 0x4ec9: goto loc_4ec9;
        case 0x4ecb: goto loc_4ecb;
        case 0x4ed0: goto loc_4ed0;
        case 0x4ed6: goto loc_4ed6;
        case 0x4ed9: goto loc_4ed9;
        case 0x4ede: goto loc_4ede;
        case 0x4edf: goto loc_4edf;
        case 0x4ee5: goto loc_4ee5;
        case 0x4ef8: goto loc_4ef8;
        case 0x4efe: goto loc_4efe;
        case 0x4f16: goto loc_4f16;
        case 0x4f19: goto loc_4f19;
        default: break;
    }

loc_4eb6:
    /* JP NZ,$050e */
    /* 37:4eb6 */     if (!ctx->f_z) {
        ctx->pc = 0x50e;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4eb9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4eb9:
    /* LD A,(DE) */
    /* 37:4eb9 */     ctx->a = gb_read8(ctx, ctx->de);
    /* SUB (HL) */
    /* 37:4eba */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$07 */
    /* 37:4ebb */     gb_add8(ctx, 0x07);
    /* CP $0e */
    /* 37:4ebd */     gb_cp8(ctx, 0x0e);
    /* JR C,10 */
    /* 37:4ebf */     if (ctx->f_c) {
        ctx->pc = 0x4ecb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4ec1;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4ec1:
    /* BIT 7,A */
    /* 37:4ec1 */     gb_bit(ctx, 7, ctx->a);
    /* JR NZ,4 */
    /* 37:4ec3 */     if (!ctx->f_z) {
        ctx->pc = 0x4ec9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4ec5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4ec5:
    /* INC (HL) */
    /* 37:4ec5 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 37:4ec6 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 37:4ec7 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 37:4ec8 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x4ec9;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4ec9:
    /* DEC (HL) */
    /* 37:4ec9 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 37:4eca */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x4ecb;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4ecb:
    /* INC HL */
    /* 37:4ecb */     ctx->hl++;
    /* INC DE */
    /* 37:4ecc */     ctx->de++;
    /* DEC C */
    /* 37:4ecd */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-23 */
    /* 37:4ece */     if (!ctx->f_z) {
        ctx->pc = 0x4eb9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4ed0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4ed0:
    /* LDH A,($FF00+$e7) */
    /* 37:4ed0 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $01 */
    /* 37:4ed2 */     gb_and8(ctx, 0x01);
    /* JR Z,15 */
    /* 37:4ed4 */     if (ctx->f_z) {
        ctx->pc = 0x4ee5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4ed6;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4ed6:
    /* LD HL,$c261 */
    /* 37:4ed6 */     ctx->hl = 0xc261;
    ctx->pc = 0x4ed9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4ed9:
    /* LD A,(HL) */
    /* 37:4ed9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $70 */
    /* 37:4eda */     gb_cp8(ctx, 0x70);
    /* JR Z,1 */
    /* 37:4edc */     if (ctx->f_z) {
        ctx->pc = 0x4edf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4ede;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4ede:
    /* INC (HL) */
    /* 37:4ede */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x4edf;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4edf:
    /* INC HL */
    /* 37:4edf */     ctx->hl++;
    /* LD A,L */
    /* 37:4ee0 */     ctx->a = ctx->l;
    /* AND $0f */
    /* 37:4ee1 */     gb_and8(ctx, 0x0f);
    /* JR NZ,-12 */
    /* 37:4ee3 */     if (!ctx->f_z) {
        ctx->pc = 0x4ed9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4ee5;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4ee5:
    /* LD A,($c200) */
    /* 37:4ee5 */     ctx->a = gb_read8(ctx, 0xc200);
    /* LD E,A */
    /* 37:4ee8 */     ctx->e = ctx->a;
    /* ADD A,$0c */
    /* 37:4ee9 */     gb_add8(ctx, 0x0c);
    /* LD ($c200),A */
    /* 37:4eeb */     gb_write8(ctx, 0xc200, ctx->a);
    /* LD D,$00 */
    /* 37:4eee */     ctx->d = 0x00;
    /* LD HL,$c000 */
    /* 37:4ef0 */     ctx->hl = 0xc000;
    /* ADD HL,DE */
    /* 37:4ef3 */     gb_add16(ctx, ctx->de);
    /* PUSH HL */
    /* 37:4ef4 */     gb_push16(ctx, ctx->hl);
    /* POP DE */
    /* 37:4ef5 */     ctx->de = gb_pop16(ctx);
    /* LD C,$05 */
    /* 37:4ef6 */     ctx->c = 0x05;
    ctx->pc = 0x4ef8;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_4ef8:
    /* LDH A,($FF00+$e7) */
    /* 37:4ef8 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* XOR C */
    /* 37:4efa */     gb_xor8(ctx, ctx->c);
    /* RRA */
    /* 37:4efb */     gb_rra(ctx);
    /* JR C,24 */
    /* 37:4efc */     if (ctx->f_c) {
        ctx->pc = 0x4f16;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4efe;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4efe:
    /* LD HL,$c261 */
    /* 37:4efe */     ctx->hl = 0xc261;
    /* ADD HL,BC */
    /* 37:4f01 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 37:4f02 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 37:4f03 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 37:4f04 */     ctx->de++;
    /* LD HL,$c251 */
    /* 37:4f05 */     ctx->hl = 0xc251;
    /* ADD HL,BC */
    /* 37:4f08 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 37:4f09 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,$04 */
    /* 37:4f0a */     gb_add8(ctx, 0x04);
    /* LD (DE),A */
    /* 37:4f0c */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 37:4f0d */     ctx->de++;
    /* LD A,$7e */
    /* 37:4f0e */     ctx->a = 0x7e;
    /* LD (DE),A */
    /* 37:4f10 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 37:4f11 */     ctx->de++;
    /* LD A,$00 */
    /* 37:4f12 */     ctx->a = 0x00;
    /* LD (DE),A */
    /* 37:4f14 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 37:4f15 */     ctx->de++;
    ctx->pc = 0x4f16;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
loc_4f16:
    /* DEC C */
    /* 37:4f16 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-33 */
    /* 37:4f17 */     if (!ctx->f_z) {
        ctx->pc = 0x4ef8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4f19;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4f19:
    /* RET */
    /* 37:4f19 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 37:4f1c */
void func_37_4f1c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4f1c: goto loc_4f1c;
        case 0x4f1f: goto loc_4f1f;
        case 0x4f22: goto loc_4f22;
        case 0x4f27: goto loc_4f27;
        case 0x4f3d: goto loc_4f3d;
        default: break;
    }

loc_4f1c:
    /* LD E,(HL) */
    /* 37:4f1c */     ctx->e = gb_read8(ctx, ctx->hl);
    /* JR NZ,0 */
    /* 37:4f1d */     if (!ctx->f_z) {
        ctx->pc = 0x4f1f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4f1f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4f1f:
    /* LD ($005e),SP */
    /* 37:4f1f */     gb_write16(ctx, 0x005e, ctx->sp);
    ctx->pc = 0x4f22;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4f22:
    /* LD A,($c225) */
    /* 37:4f22 */     ctx->a = gb_read8(ctx, 0xc225);
    /* AND A */
    /* 37:4f25 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 37:4f26 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4f27;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4f27:
    /* DEC A */
    /* 37:4f27 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($c225),A */
    /* 37:4f28 */     gb_write8(ctx, 0xc225, ctx->a);
    /* LD HL,$4f1a */
    /* 37:4f2b */     ctx->hl = 0x4f1a;
    /* LD A,($c279) */
    /* 37:4f2e */     ctx->a = gb_read8(ctx, 0xc279);
    /* LDH ($FF00+$d7),A */
    /* 37:4f31 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD A,($c278) */
    /* 37:4f33 */     ctx->a = gb_read8(ctx, 0xc278);
    /* LDH ($FF00+$d8),A */
    /* 37:4f36 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD C,$08 */
    /* 37:4f38 */     ctx->c = 0x08;
    /* CALL $4abf */
    /* 37:4f3a */     gb_push16(ctx, 0x4f3d);
    ctx->pc = 0x4abf;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
    return;
loc_4f3d:
    /* RET */
    /* 37:4f3d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 37:4f3e */
void func_37_4f3e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4f3e: goto loc_4f3e;
        case 0x4f61: goto loc_4f61;
        default: break;
    }

loc_4f3e:
    /* LD HL,$5c76 */
    /* 37:4f3e */     ctx->hl = 0x5c76;
    /* LD A,($c221) */
    /* 37:4f41 */     ctx->a = gb_read8(ctx, 0xc221);
    /* LD E,A */
    /* 37:4f44 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 37:4f45 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 37:4f47 */     gb_add16(ctx, ctx->de);
    /* LD C,(HL) */
    /* 37:4f48 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD HL,$5c66 */
    /* 37:4f49 */     ctx->hl = 0x5c66;
    /* SLA r */
    /* 37:4f4c */     ctx->e = gb_sla(ctx, ctx->e);
    /* LD D,$00 */
    /* 37:4f4e */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 37:4f50 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 37:4f51 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 37:4f51 */     ctx->hl++;
    /* LD H,(HL) */
    /* 37:4f52 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 37:4f53 */     ctx->l = ctx->a;
    /* LD A,($c222) */
    /* 37:4f54 */     ctx->a = gb_read8(ctx, 0xc222);
    /* LDH ($FF00+$d7),A */
    /* 37:4f57 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD A,($c223) */
    /* 37:4f59 */     ctx->a = gb_read8(ctx, 0xc223);
    /* LDH ($FF00+$d8),A */
    /* 37:4f5c */     gb_write8(ctx, 0xffd8, ctx->a);
    /* CALL $4abf */
    /* 37:4f5e */     gb_push16(ctx, 0x4f61);
    ctx->pc = 0x4abf;
    gb_tick(ctx, 192);
    if (ctx->stopped) return;
    return;
loc_4f61:
    /* RET */
    /* 37:4f61 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 37:4f67 */
void func_37_4f67(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4f67: goto loc_4f67;
        case 0x4f6c: goto loc_4f6c;
        case 0x4f70: goto loc_4f70;
        case 0x4f75: goto loc_4f75;
        case 0x4f79: goto loc_4f79;
        case 0x4f7c: goto loc_4f7c;
        case 0x4f8e: goto loc_4f8e;
        case 0x4f91: goto loc_4f91;
        case 0x7e34: goto loc_7e34;
        default: break;
    }

loc_4f67:
    /* LD A,($c19f) */
    /* 37:4f67 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 37:4f6a */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 37:4f6b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4f6c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4f6c:
    /* LD A,($c205) */
    /* 37:4f6c */     ctx->a = gb_read8(ctx, 0xc205);
    /* RST $00 */
    /* 37:4f6f */     gb_push16(ctx, 0x4f70);
    ctx->pc = 0x00;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4f70:
    /* LD (HL),H */
    /* 37:4f70 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD C,A */
    /* 37:4f71 */     ctx->c = ctx->a;
    /* CALL NC,$2149 */
    /* 37:4f72 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x4f75);
        ctx->pc = 0x2149;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4f75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4f75:
    /* INC DE */
    /* 37:4f75 */     ctx->de++;
    /* JP NZ,$7e34 */
    /* 37:4f76 */     if (!ctx->f_z) {
        ctx->pc = 0x7e34;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4f79;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4f79:
    /* CP $70 */
    /* 37:4f79 */     gb_cp8(ctx, 0x70);
    /* RET NZ */
    /* 37:4f7b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4f7c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4f7c:
    /* XOR A */
    /* 37:4f7c */     gb_xor8(ctx, ctx->a);
    /* LD ($c16c),A */
    /* 37:4f7d */     gb_write8(ctx, 0xc16c, ctx->a);
    /* LD ($c16b),A */
    /* 37:4f80 */     gb_write8(ctx, 0xc16b, ctx->a);
    /* LD A,($dc0c) */
    /* 37:4f83 */     ctx->a = gb_read8(ctx, 0xdc0c);
    /* OR $80 */
    /* 37:4f86 */     gb_or8(ctx, 0x80);
    /* LD ($dc0c),A */
    /* 37:4f88 */     gb_write8(ctx, 0xdc0c, ctx->a);
    /* CALL $53f5 */
    /* 37:4f8b */     gb_push16(ctx, 0x4f8e);
    ctx->pc = 0x53f5;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_4f8e:
    /* CALL $49d5 */
    /* 37:4f8e */     gb_push16(ctx, 0x4f91);
    ctx->pc = 0x49d5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4f91:
    /* RET */
    /* 37:4f91 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7e34:
    /* NOP */
    /* 37:7e34 */     /* NOP */
    /* NOP */
    /* 37:7e35 */     /* NOP */
    /* NOP */
    /* 37:7e36 */     /* NOP */
    /* NOP */
    /* 37:7e37 */     /* NOP */
    /* NOP */
    /* 37:7e38 */     /* NOP */
    /* NOP */
    /* 37:7e39 */     /* NOP */
    /* NOP */
    /* 37:7e3a */     /* NOP */
    /* NOP */
    /* 37:7e3b */     /* NOP */
    /* NOP */
    /* 37:7e3c */     /* NOP */
    /* NOP */
    /* 37:7e3d */     /* NOP */
    /* NOP */
    /* 37:7e3e */     /* NOP */
    /* NOP */
    /* 37:7e3f */     /* NOP */
    /* NOP */
    /* 37:7e40 */     /* NOP */
    /* NOP */
    /* 37:7e41 */     /* NOP */
    /* NOP */
    /* 37:7e42 */     /* NOP */
    /* NOP */
    /* 37:7e43 */     /* NOP */
    /* NOP */
    /* 37:7e44 */     /* NOP */
    /* NOP */
    /* 37:7e45 */     /* NOP */
    /* NOP */
    /* 37:7e46 */     /* NOP */
    /* NOP */
    /* 37:7e47 */     /* NOP */
    /* NOP */
    /* 37:7e48 */     /* NOP */
    /* NOP */
    /* 37:7e49 */     /* NOP */
    /* NOP */
    /* 37:7e4a */     /* NOP */
    /* NOP */
    /* 37:7e4b */     /* NOP */
    /* NOP */
    /* 37:7e4c */     /* NOP */
    /* NOP */
    /* 37:7e4d */     /* NOP */
    /* NOP */
    /* 37:7e4e */     /* NOP */
    /* NOP */
    /* 37:7e4f */     /* NOP */
    /* NOP */
    /* 37:7e50 */     /* NOP */
    /* NOP */
    /* 37:7e51 */     /* NOP */
    /* NOP */
    /* 37:7e52 */     /* NOP */
    /* NOP */
    /* 37:7e53 */     /* NOP */
    /* NOP */
    /* 37:7e54 */     /* NOP */
    /* NOP */
    /* 37:7e55 */     /* NOP */
    /* NOP */
    /* 37:7e56 */     /* NOP */
    /* NOP */
    /* 37:7e57 */     /* NOP */
    /* NOP */
    /* 37:7e58 */     /* NOP */
    /* NOP */
    /* 37:7e59 */     /* NOP */
    /* NOP */
    /* 37:7e5a */     /* NOP */
    /* NOP */
    /* 37:7e5b */     /* NOP */
    /* NOP */
    /* 37:7e5c */     /* NOP */
    /* NOP */
    /* 37:7e5d */     /* NOP */
    /* NOP */
    /* 37:7e5e */     /* NOP */
    /* NOP */
    /* 37:7e5f */     /* NOP */
    /* NOP */
    /* 37:7e60 */     /* NOP */
    /* NOP */
    /* 37:7e61 */     /* NOP */
    /* NOP */
    /* 37:7e62 */     /* NOP */
    /* NOP */
    /* 37:7e63 */     /* NOP */
    /* NOP */
    /* 37:7e64 */     /* NOP */
    /* NOP */
    /* 37:7e65 */     /* NOP */
    /* NOP */
    /* 37:7e66 */     /* NOP */
    /* NOP */
    /* 37:7e67 */     /* NOP */
    /* NOP */
    /* 37:7e68 */     /* NOP */
    /* NOP */
    /* 37:7e69 */     /* NOP */
    /* NOP */
    /* 37:7e6a */     /* NOP */
    /* NOP */
    /* 37:7e6b */     /* NOP */
    /* NOP */
    /* 37:7e6c */     /* NOP */
    /* NOP */
    /* 37:7e6d */     /* NOP */
    /* NOP */
    /* 37:7e6e */     /* NOP */
    /* NOP */
    /* 37:7e6f */     /* NOP */
    /* NOP */
    /* 37:7e70 */     /* NOP */
    /* NOP */
    /* 37:7e71 */     /* NOP */
    /* NOP */
    /* 37:7e72 */     /* NOP */
    /* NOP */
    /* 37:7e73 */     /* NOP */
    /* NOP */
    /* 37:7e74 */     /* NOP */
    /* NOP */
    /* 37:7e75 */     /* NOP */
    /* NOP */
    /* 37:7e76 */     /* NOP */
    /* NOP */
    /* 37:7e77 */     /* NOP */
    /* NOP */
    /* 37:7e78 */     /* NOP */
    /* NOP */
    /* 37:7e79 */     /* NOP */
    /* NOP */
    /* 37:7e7a */     /* NOP */
    /* NOP */
    /* 37:7e7b */     /* NOP */
    /* NOP */
    /* 37:7e7c */     /* NOP */
    /* NOP */
    /* 37:7e7d */     /* NOP */
    /* NOP */
    /* 37:7e7e */     /* NOP */
    /* NOP */
    /* 37:7e7f */     /* NOP */
    /* NOP */
    /* 37:7e80 */     /* NOP */
    /* NOP */
    /* 37:7e81 */     /* NOP */
    /* NOP */
    /* 37:7e82 */     /* NOP */
    /* NOP */
    /* 37:7e83 */     /* NOP */
    /* NOP */
    /* 37:7e84 */     /* NOP */
    /* NOP */
    /* 37:7e85 */     /* NOP */
    /* NOP */
    /* 37:7e86 */     /* NOP */
    /* NOP */
    /* 37:7e87 */     /* NOP */
    /* NOP */
    /* 37:7e88 */     /* NOP */
    /* NOP */
    /* 37:7e89 */     /* NOP */
    /* NOP */
    /* 37:7e8a */     /* NOP */
    /* NOP */
    /* 37:7e8b */     /* NOP */
    /* NOP */
    /* 37:7e8c */     /* NOP */
    /* NOP */
    /* 37:7e8d */     /* NOP */
    /* NOP */
    /* 37:7e8e */     /* NOP */
    /* NOP */
    /* 37:7e8f */     /* NOP */
    /* NOP */
    /* 37:7e90 */     /* NOP */
    /* NOP */
    /* 37:7e91 */     /* NOP */
    /* NOP */
    /* 37:7e92 */     /* NOP */
    /* NOP */
    /* 37:7e93 */     /* NOP */
    /* NOP */
    /* 37:7e94 */     /* NOP */
    /* NOP */
    /* 37:7e95 */     /* NOP */
    /* NOP */
    /* 37:7e96 */     /* NOP */
    /* NOP */
    /* 37:7e97 */     /* NOP */
    /* NOP */
    /* 37:7e98 */     /* NOP */
    /* NOP */
    /* 37:7e99 */     /* NOP */
    /* NOP */
    /* 37:7e9a */     /* NOP */
    /* NOP */
    /* 37:7e9b */     /* NOP */
    /* NOP */
    /* 37:7e9c */     /* NOP */
    /* NOP */
    /* 37:7e9d */     /* NOP */
    /* NOP */
    /* 37:7e9e */     /* NOP */
    /* NOP */
    /* 37:7e9f */     /* NOP */
    /* NOP */
    /* 37:7ea0 */     /* NOP */
    /* NOP */
    /* 37:7ea1 */     /* NOP */
    /* NOP */
    /* 37:7ea2 */     /* NOP */
    /* NOP */
    /* 37:7ea3 */     /* NOP */
    /* NOP */
    /* 37:7ea4 */     /* NOP */
    /* NOP */
    /* 37:7ea5 */     /* NOP */
    /* NOP */
    /* 37:7ea6 */     /* NOP */
    /* NOP */
    /* 37:7ea7 */     /* NOP */
    /* NOP */
    /* 37:7ea8 */     /* NOP */
    /* NOP */
    /* 37:7ea9 */     /* NOP */
    /* NOP */
    /* 37:7eaa */     /* NOP */
    /* NOP */
    /* 37:7eab */     /* NOP */
    /* NOP */
    /* 37:7eac */     /* NOP */
    /* NOP */
    /* 37:7ead */     /* NOP */
    /* NOP */
    /* 37:7eae */     /* NOP */
    /* NOP */
    /* 37:7eaf */     /* NOP */
    /* NOP */
    /* 37:7eb0 */     /* NOP */
    /* NOP */
    /* 37:7eb1 */     /* NOP */
    /* NOP */
    /* 37:7eb2 */     /* NOP */
    /* NOP */
    /* 37:7eb3 */     /* NOP */
    /* NOP */
    /* 37:7eb4 */     /* NOP */
    /* NOP */
    /* 37:7eb5 */     /* NOP */
    /* NOP */
    /* 37:7eb6 */     /* NOP */
    /* NOP */
    /* 37:7eb7 */     /* NOP */
    /* NOP */
    /* 37:7eb8 */     /* NOP */
    /* NOP */
    /* 37:7eb9 */     /* NOP */
    /* NOP */
    /* 37:7eba */     /* NOP */
    /* NOP */
    /* 37:7ebb */     /* NOP */
    /* NOP */
    /* 37:7ebc */     /* NOP */
    /* NOP */
    /* 37:7ebd */     /* NOP */
    /* NOP */
    /* 37:7ebe */     /* NOP */
    /* NOP */
    /* 37:7ebf */     /* NOP */
    /* NOP */
    /* 37:7ec0 */     /* NOP */
    /* NOP */
    /* 37:7ec1 */     /* NOP */
    /* NOP */
    /* 37:7ec2 */     /* NOP */
    /* NOP */
    /* 37:7ec3 */     /* NOP */
    /* NOP */
    /* 37:7ec4 */     /* NOP */
    /* NOP */
    /* 37:7ec5 */     /* NOP */
    /* NOP */
    /* 37:7ec6 */     /* NOP */
    /* NOP */
    /* 37:7ec7 */     /* NOP */
    /* NOP */
    /* 37:7ec8 */     /* NOP */
    /* NOP */
    /* 37:7ec9 */     /* NOP */
    /* NOP */
    /* 37:7eca */     /* NOP */
    /* NOP */
    /* 37:7ecb */     /* NOP */
    /* NOP */
    /* 37:7ecc */     /* NOP */
    /* NOP */
    /* 37:7ecd */     /* NOP */
    /* NOP */
    /* 37:7ece */     /* NOP */
    /* NOP */
    /* 37:7ecf */     /* NOP */
    /* NOP */
    /* 37:7ed0 */     /* NOP */
    /* NOP */
    /* 37:7ed1 */     /* NOP */
    /* NOP */
    /* 37:7ed2 */     /* NOP */
    /* NOP */
    /* 37:7ed3 */     /* NOP */
    /* NOP */
    /* 37:7ed4 */     /* NOP */
    /* NOP */
    /* 37:7ed5 */     /* NOP */
    /* NOP */
    /* 37:7ed6 */     /* NOP */
    /* NOP */
    /* 37:7ed7 */     /* NOP */
    /* NOP */
    /* 37:7ed8 */     /* NOP */
    /* NOP */
    /* 37:7ed9 */     /* NOP */
    /* NOP */
    /* 37:7eda */     /* NOP */
    /* NOP */
    /* 37:7edb */     /* NOP */
    /* NOP */
    /* 37:7edc */     /* NOP */
    /* NOP */
    /* 37:7edd */     /* NOP */
    /* NOP */
    /* 37:7ede */     /* NOP */
    /* NOP */
    /* 37:7edf */     /* NOP */
    /* NOP */
    /* 37:7ee0 */     /* NOP */
    /* NOP */
    /* 37:7ee1 */     /* NOP */
    /* NOP */
    /* 37:7ee2 */     /* NOP */
    /* NOP */
    /* 37:7ee3 */     /* NOP */
    /* NOP */
    /* 37:7ee4 */     /* NOP */
    /* NOP */
    /* 37:7ee5 */     /* NOP */
    /* NOP */
    /* 37:7ee6 */     /* NOP */
    /* NOP */
    /* 37:7ee7 */     /* NOP */
    /* NOP */
    /* 37:7ee8 */     /* NOP */
    /* NOP */
    /* 37:7ee9 */     /* NOP */
    /* NOP */
    /* 37:7eea */     /* NOP */
    /* NOP */
    /* 37:7eeb */     /* NOP */
    /* NOP */
    /* 37:7eec */     /* NOP */
    /* NOP */
    /* 37:7eed */     /* NOP */
    /* NOP */
    /* 37:7eee */     /* NOP */
    /* NOP */
    /* 37:7eef */     /* NOP */
    /* NOP */
    /* 37:7ef0 */     /* NOP */
    /* NOP */
    /* 37:7ef1 */     /* NOP */
    /* NOP */
    /* 37:7ef2 */     /* NOP */
    /* NOP */
    /* 37:7ef3 */     /* NOP */
    /* NOP */
    /* 37:7ef4 */     /* NOP */
    /* NOP */
    /* 37:7ef5 */     /* NOP */
    /* NOP */
    /* 37:7ef6 */     /* NOP */
    /* NOP */
    /* 37:7ef7 */     /* NOP */
    /* NOP */
    /* 37:7ef8 */     /* NOP */
    /* NOP */
    /* 37:7ef9 */     /* NOP */
    /* NOP */
    /* 37:7efa */     /* NOP */
    /* NOP */
    /* 37:7efb */     /* NOP */
    /* NOP */
    /* 37:7efc */     /* NOP */
    /* NOP */
    /* 37:7efd */     /* NOP */
    /* NOP */
    /* 37:7efe */     /* NOP */
    /* NOP */
    /* 37:7eff */     /* NOP */
    /* NOP */
    /* 37:7f00 */     /* NOP */
    /* NOP */
    /* 37:7f01 */     /* NOP */
    /* NOP */
    /* 37:7f02 */     /* NOP */
    /* NOP */
    /* 37:7f03 */     /* NOP */
    /* NOP */
    /* 37:7f04 */     /* NOP */
    /* NOP */
    /* 37:7f05 */     /* NOP */
    /* NOP */
    /* 37:7f06 */     /* NOP */
    /* NOP */
    /* 37:7f07 */     /* NOP */
    /* NOP */
    /* 37:7f08 */     /* NOP */
    /* NOP */
    /* 37:7f09 */     /* NOP */
    /* NOP */
    /* 37:7f0a */     /* NOP */
    /* NOP */
    /* 37:7f0b */     /* NOP */
    /* NOP */
    /* 37:7f0c */     /* NOP */
    /* NOP */
    /* 37:7f0d */     /* NOP */
    /* NOP */
    /* 37:7f0e */     /* NOP */
    /* NOP */
    /* 37:7f0f */     /* NOP */
    /* NOP */
    /* 37:7f10 */     /* NOP */
    /* NOP */
    /* 37:7f11 */     /* NOP */
    /* NOP */
    /* 37:7f12 */     /* NOP */
    /* NOP */
    /* 37:7f13 */     /* NOP */
    /* NOP */
    /* 37:7f14 */     /* NOP */
    /* NOP */
    /* 37:7f15 */     /* NOP */
    /* NOP */
    /* 37:7f16 */     /* NOP */
    /* NOP */
    /* 37:7f17 */     /* NOP */
    /* NOP */
    /* 37:7f18 */     /* NOP */
    /* NOP */
    /* 37:7f19 */     /* NOP */
    /* NOP */
    /* 37:7f1a */     /* NOP */
    /* NOP */
    /* 37:7f1b */     /* NOP */
    /* NOP */
    /* 37:7f1c */     /* NOP */
    /* NOP */
    /* 37:7f1d */     /* NOP */
    /* NOP */
    /* 37:7f1e */     /* NOP */
    /* NOP */
    /* 37:7f1f */     /* NOP */
    /* NOP */
    /* 37:7f20 */     /* NOP */
    /* NOP */
    /* 37:7f21 */     /* NOP */
    /* NOP */
    /* 37:7f22 */     /* NOP */
    /* NOP */
    /* 37:7f23 */     /* NOP */
    /* NOP */
    /* 37:7f24 */     /* NOP */
    /* NOP */
    /* 37:7f25 */     /* NOP */
    /* NOP */
    /* 37:7f26 */     /* NOP */
    /* NOP */
    /* 37:7f27 */     /* NOP */
    /* NOP */
    /* 37:7f28 */     /* NOP */
    /* NOP */
    /* 37:7f29 */     /* NOP */
    /* NOP */
    /* 37:7f2a */     /* NOP */
    /* NOP */
    /* 37:7f2b */     /* NOP */
    /* NOP */
    /* 37:7f2c */     /* NOP */
    /* NOP */
    /* 37:7f2d */     /* NOP */
    /* NOP */
    /* 37:7f2e */     /* NOP */
    /* NOP */
    /* 37:7f2f */     /* NOP */
    /* NOP */
    /* 37:7f30 */     /* NOP */
    /* NOP */
    /* 37:7f31 */     /* NOP */
    /* NOP */
    /* 37:7f32 */     /* NOP */
    /* NOP */
    /* 37:7f33 */     /* NOP */
    /* NOP */
    /* 37:7f34 */     /* NOP */
    /* NOP */
    /* 37:7f35 */     /* NOP */
    /* NOP */
    /* 37:7f36 */     /* NOP */
    /* NOP */
    /* 37:7f37 */     /* NOP */
    /* NOP */
    /* 37:7f38 */     /* NOP */
    /* NOP */
    /* 37:7f39 */     /* NOP */
    /* NOP */
    /* 37:7f3a */     /* NOP */
    /* NOP */
    /* 37:7f3b */     /* NOP */
    /* NOP */
    /* 37:7f3c */     /* NOP */
    /* NOP */
    /* 37:7f3d */     /* NOP */
    /* NOP */
    /* 37:7f3e */     /* NOP */
    /* NOP */
    /* 37:7f3f */     /* NOP */
    /* NOP */
    /* 37:7f40 */     /* NOP */
    /* NOP */
    /* 37:7f41 */     /* NOP */
    /* NOP */
    /* 37:7f42 */     /* NOP */
    /* NOP */
    /* 37:7f43 */     /* NOP */
    /* NOP */
    /* 37:7f44 */     /* NOP */
    /* NOP */
    /* 37:7f45 */     /* NOP */
    /* NOP */
    /* 37:7f46 */     /* NOP */
    /* NOP */
    /* 37:7f47 */     /* NOP */
    /* NOP */
    /* 37:7f48 */     /* NOP */
    /* NOP */
    /* 37:7f49 */     /* NOP */
    /* NOP */
    /* 37:7f4a */     /* NOP */
    /* NOP */
    /* 37:7f4b */     /* NOP */
    /* NOP */
    /* 37:7f4c */     /* NOP */
    /* NOP */
    /* 37:7f4d */     /* NOP */
    /* NOP */
    /* 37:7f4e */     /* NOP */
    /* NOP */
    /* 37:7f4f */     /* NOP */
    /* NOP */
    /* 37:7f50 */     /* NOP */
    /* NOP */
    /* 37:7f51 */     /* NOP */
    /* NOP */
    /* 37:7f52 */     /* NOP */
    /* NOP */
    /* 37:7f53 */     /* NOP */
    /* NOP */
    /* 37:7f54 */     /* NOP */
    /* NOP */
    /* 37:7f55 */     /* NOP */
    /* NOP */
    /* 37:7f56 */     /* NOP */
    /* NOP */
    /* 37:7f57 */     /* NOP */
    /* NOP */
    /* 37:7f58 */     /* NOP */
    /* NOP */
    /* 37:7f59 */     /* NOP */
    /* NOP */
    /* 37:7f5a */     /* NOP */
    /* NOP */
    /* 37:7f5b */     /* NOP */
    /* NOP */
    /* 37:7f5c */     /* NOP */
    /* NOP */
    /* 37:7f5d */     /* NOP */
    /* NOP */
    /* 37:7f5e */     /* NOP */
    /* NOP */
    /* 37:7f5f */     /* NOP */
    /* NOP */
    /* 37:7f60 */     /* NOP */
    /* NOP */
    /* 37:7f61 */     /* NOP */
    /* NOP */
    /* 37:7f62 */     /* NOP */
    /* NOP */
    /* 37:7f63 */     /* NOP */
    /* NOP */
    /* 37:7f64 */     /* NOP */
    /* NOP */
    /* 37:7f65 */     /* NOP */
    /* NOP */
    /* 37:7f66 */     /* NOP */
    /* NOP */
    /* 37:7f67 */     /* NOP */
    /* NOP */
    /* 37:7f68 */     /* NOP */
    /* NOP */
    /* 37:7f69 */     /* NOP */
    /* NOP */
    /* 37:7f6a */     /* NOP */
    /* NOP */
    /* 37:7f6b */     /* NOP */
    /* NOP */
    /* 37:7f6c */     /* NOP */
    /* NOP */
    /* 37:7f6d */     /* NOP */
    /* NOP */
    /* 37:7f6e */     /* NOP */
    /* NOP */
    /* 37:7f6f */     /* NOP */
    /* NOP */
    /* 37:7f70 */     /* NOP */
    /* NOP */
    /* 37:7f71 */     /* NOP */
    /* NOP */
    /* 37:7f72 */     /* NOP */
    /* NOP */
    /* 37:7f73 */     /* NOP */
    /* NOP */
    /* 37:7f74 */     /* NOP */
    /* NOP */
    /* 37:7f75 */     /* NOP */
    /* NOP */
    /* 37:7f76 */     /* NOP */
    /* NOP */
    /* 37:7f77 */     /* NOP */
    /* NOP */
    /* 37:7f78 */     /* NOP */
    /* NOP */
    /* 37:7f79 */     /* NOP */
    /* NOP */
    /* 37:7f7a */     /* NOP */
    /* NOP */
    /* 37:7f7b */     /* NOP */
    /* NOP */
    /* 37:7f7c */     /* NOP */
    /* NOP */
    /* 37:7f7d */     /* NOP */
    /* NOP */
    /* 37:7f7e */     /* NOP */
    /* NOP */
    /* 37:7f7f */     /* NOP */
    /* NOP */
    /* 37:7f80 */     /* NOP */
    /* NOP */
    /* 37:7f81 */     /* NOP */
    /* NOP */
    /* 37:7f82 */     /* NOP */
    /* NOP */
    /* 37:7f83 */     /* NOP */
    /* NOP */
    /* 37:7f84 */     /* NOP */
    /* NOP */
    /* 37:7f85 */     /* NOP */
    /* NOP */
    /* 37:7f86 */     /* NOP */
    /* NOP */
    /* 37:7f87 */     /* NOP */
    /* NOP */
    /* 37:7f88 */     /* NOP */
    /* NOP */
    /* 37:7f89 */     /* NOP */
    /* NOP */
    /* 37:7f8a */     /* NOP */
    /* NOP */
    /* 37:7f8b */     /* NOP */
    /* NOP */
    /* 37:7f8c */     /* NOP */
    /* NOP */
    /* 37:7f8d */     /* NOP */
    /* NOP */
    /* 37:7f8e */     /* NOP */
    /* NOP */
    /* 37:7f8f */     /* NOP */
    /* NOP */
    /* 37:7f90 */     /* NOP */
    /* NOP */
    /* 37:7f91 */     /* NOP */
    /* NOP */
    /* 37:7f92 */     /* NOP */
    /* NOP */
    /* 37:7f93 */     /* NOP */
    /* NOP */
    /* 37:7f94 */     /* NOP */
    /* NOP */
    /* 37:7f95 */     /* NOP */
    /* NOP */
    /* 37:7f96 */     /* NOP */
    /* NOP */
    /* 37:7f97 */     /* NOP */
    /* NOP */
    /* 37:7f98 */     /* NOP */
    /* NOP */
    /* 37:7f99 */     /* NOP */
    /* NOP */
    /* 37:7f9a */     /* NOP */
    /* NOP */
    /* 37:7f9b */     /* NOP */
    /* NOP */
    /* 37:7f9c */     /* NOP */
    /* NOP */
    /* 37:7f9d */     /* NOP */
    /* NOP */
    /* 37:7f9e */     /* NOP */
    /* NOP */
    /* 37:7f9f */     /* NOP */
    /* NOP */
    /* 37:7fa0 */     /* NOP */
    /* NOP */
    /* 37:7fa1 */     /* NOP */
    /* NOP */
    /* 37:7fa2 */     /* NOP */
    /* NOP */
    /* 37:7fa3 */     /* NOP */
    /* NOP */
    /* 37:7fa4 */     /* NOP */
    /* NOP */
    /* 37:7fa5 */     /* NOP */
    /* NOP */
    /* 37:7fa6 */     /* NOP */
    /* NOP */
    /* 37:7fa7 */     /* NOP */
    /* NOP */
    /* 37:7fa8 */     /* NOP */
    /* NOP */
    /* 37:7fa9 */     /* NOP */
    /* NOP */
    /* 37:7faa */     /* NOP */
    /* NOP */
    /* 37:7fab */     /* NOP */
    /* NOP */
    /* 37:7fac */     /* NOP */
    /* NOP */
    /* 37:7fad */     /* NOP */
    /* NOP */
    /* 37:7fae */     /* NOP */
    /* NOP */
    /* 37:7faf */     /* NOP */
    /* NOP */
    /* 37:7fb0 */     /* NOP */
    /* NOP */
    /* 37:7fb1 */     /* NOP */
    /* NOP */
    /* 37:7fb2 */     /* NOP */
    /* NOP */
    /* 37:7fb3 */     /* NOP */
    /* NOP */
    /* 37:7fb4 */     /* NOP */
    /* NOP */
    /* 37:7fb5 */     /* NOP */
    /* NOP */
    /* 37:7fb6 */     /* NOP */
    /* NOP */
    /* 37:7fb7 */     /* NOP */
    /* NOP */
    /* 37:7fb8 */     /* NOP */
    /* NOP */
    /* 37:7fb9 */     /* NOP */
    /* NOP */
    /* 37:7fba */     /* NOP */
    /* NOP */
    /* 37:7fbb */     /* NOP */
    /* NOP */
    /* 37:7fbc */     /* NOP */
    /* NOP */
    /* 37:7fbd */     /* NOP */
    /* NOP */
    /* 37:7fbe */     /* NOP */
    /* NOP */
    /* 37:7fbf */     /* NOP */
    /* NOP */
    /* 37:7fc0 */     /* NOP */
    /* NOP */
    /* 37:7fc1 */     /* NOP */
    /* NOP */
    /* 37:7fc2 */     /* NOP */
    /* NOP */
    /* 37:7fc3 */     /* NOP */
    /* NOP */
    /* 37:7fc4 */     /* NOP */
    /* NOP */
    /* 37:7fc5 */     /* NOP */
    /* NOP */
    /* 37:7fc6 */     /* NOP */
    /* NOP */
    /* 37:7fc7 */     /* NOP */
    /* NOP */
    /* 37:7fc8 */     /* NOP */
    /* NOP */
    /* 37:7fc9 */     /* NOP */
    /* NOP */
    /* 37:7fca */     /* NOP */
    /* NOP */
    /* 37:7fcb */     /* NOP */
    /* NOP */
    /* 37:7fcc */     /* NOP */
    /* NOP */
    /* 37:7fcd */     /* NOP */
    /* NOP */
    /* 37:7fce */     /* NOP */
    /* NOP */
    /* 37:7fcf */     /* NOP */
    /* NOP */
    /* 37:7fd0 */     /* NOP */
    /* NOP */
    /* 37:7fd1 */     /* NOP */
    /* NOP */
    /* 37:7fd2 */     /* NOP */
    /* NOP */
    /* 37:7fd3 */     /* NOP */
    /* NOP */
    /* 37:7fd4 */     /* NOP */
    /* NOP */
    /* 37:7fd5 */     /* NOP */
    /* NOP */
    /* 37:7fd6 */     /* NOP */
    /* NOP */
    /* 37:7fd7 */     /* NOP */
    /* NOP */
    /* 37:7fd8 */     /* NOP */
    /* NOP */
    /* 37:7fd9 */     /* NOP */
    /* NOP */
    /* 37:7fda */     /* NOP */
    /* NOP */
    /* 37:7fdb */     /* NOP */
    /* NOP */
    /* 37:7fdc */     /* NOP */
    /* NOP */
    /* 37:7fdd */     /* NOP */
    /* NOP */
    /* 37:7fde */     /* NOP */
    /* NOP */
    /* 37:7fdf */     /* NOP */
    /* NOP */
    /* 37:7fe0 */     /* NOP */
    /* NOP */
    /* 37:7fe1 */     /* NOP */
    /* NOP */
    /* 37:7fe2 */     /* NOP */
    /* NOP */
    /* 37:7fe3 */     /* NOP */
    /* NOP */
    /* 37:7fe4 */     /* NOP */
    /* NOP */
    /* 37:7fe5 */     /* NOP */
    /* NOP */
    /* 37:7fe6 */     /* NOP */
    /* NOP */
    /* 37:7fe7 */     /* NOP */
    /* NOP */
    /* 37:7fe8 */     /* NOP */
    /* NOP */
    /* 37:7fe9 */     /* NOP */
    /* NOP */
    /* 37:7fea */     /* NOP */
    /* NOP */
    /* 37:7feb */     /* NOP */
    /* NOP */
    /* 37:7fec */     /* NOP */
    /* NOP */
    /* 37:7fed */     /* NOP */
    /* NOP */
    /* 37:7fee */     /* NOP */
    /* NOP */
    /* 37:7fef */     /* NOP */
    /* NOP */
    /* 37:7ff0 */     /* NOP */
    /* NOP */
    /* 37:7ff1 */     /* NOP */
    /* NOP */
    /* 37:7ff2 */     /* NOP */
    /* NOP */
    /* 37:7ff3 */     /* NOP */
    /* NOP */
    /* 37:7ff4 */     /* NOP */
    /* NOP */
    /* 37:7ff5 */     /* NOP */
    /* NOP */
    /* 37:7ff6 */     /* NOP */
    /* NOP */
    /* 37:7ff7 */     /* NOP */
    /* NOP */
    /* 37:7ff8 */     /* NOP */
    /* NOP */
    /* 37:7ff9 */     /* NOP */
    /* NOP */
    /* 37:7ffa */     /* NOP */
    /* NOP */
    /* 37:7ffb */     /* NOP */
    /* NOP */
    /* 37:7ffc */     /* NOP */
    /* NOP */
    /* 37:7ffd */     /* NOP */
    /* NOP */
    /* 37:7ffe */     /* NOP */
    /* NOP */
    /* 37:7fff */     /* NOP */
    ctx->pc = 0x8000;
    gb_tick(ctx, 1840);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x8000 in bank 55 */
    return;
}

/* Function at 37:4f92 */
void func_37_4f92(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4f92: goto loc_4f92;
        case 0x4f9a: goto loc_4f9a;
        case 0x4fac: goto loc_4fac;
        default: break;
    }

loc_4f92:
    /* LD HL,$c213 */
    /* 37:4f92 */     ctx->hl = 0xc213;
    /* INC (HL) */
    /* 37:4f95 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 37:4f96 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $50 */
    /* 37:4f97 */     gb_cp8(ctx, 0x50);
    /* RET NZ */
    /* 37:4f99 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4f9a;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4f9a:
    /* XOR A */
    /* 37:4f9a */     gb_xor8(ctx, ctx->a);
    /* LD ($c16c),A */
    /* 37:4f9b */     gb_write8(ctx, 0xc16c, ctx->a);
    /* LD ($c16b),A */
    /* 37:4f9e */     gb_write8(ctx, 0xc16b, ctx->a);
    /* LD A,($dc0d) */
    /* 37:4fa1 */     ctx->a = gb_read8(ctx, 0xdc0d);
    /* OR $01 */
    /* 37:4fa4 */     gb_or8(ctx, 0x01);
    /* LD ($dc0d),A */
    /* 37:4fa6 */     gb_write8(ctx, 0xdc0d, ctx->a);
    /* CALL $53f5 */
    /* 37:4fa9 */     gb_push16(ctx, 0x4fac);
    ctx->pc = 0x53f5;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_4fac:
    /* RET */
    /* 37:4fac */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 37:4fae */
void func_37_4fae(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4fae: goto loc_4fae;
        case 0x4fb6: goto loc_4fb6;
        case 0x4fb9: goto loc_4fb9;
        case 0x4fbc: goto loc_4fbc;
        case 0x4fc1: goto loc_4fc1;
        case 0x4fc6: goto loc_4fc6;
        default: break;
    }

loc_4fae:
    /* LD A,$1c */
    /* 37:4fae */     ctx->a = 0x1c;
    /* LD ($c200),A */
    /* 37:4fb0 */     gb_write8(ctx, 0xc200, ctx->a);
    /* CALL $4fc7 */
    /* 37:4fb3 */     gb_push16(ctx, 0x4fb6);
    ctx->pc = 0x4fc7;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_4fb6:
    /* CALL $5002 */
    /* 37:4fb6 */     gb_push16(ctx, 0x4fb9);
    ctx->pc = 0x5002;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4fb9:
    /* CALL $4557 */
    /* 37:4fb9 */     gb_push16(ctx, 0x4fbc);
    ctx->pc = 0x4557;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4fbc:
    /* LD A,$37 */
    /* 37:4fbc */     ctx->a = 0x37;
    /* CALL $0a8b */
    /* 37:4fbe */     gb_push16(ctx, 0x4fc1);
    ctx->pc = 0xa8b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4fc1:
    /* LD A,$37 */
    /* 37:4fc1 */     ctx->a = 0x37;
    /* CALL $0807 */
    /* 37:4fc3 */     gb_push16(ctx, 0x4fc6);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4fc6:
    /* RET */
    /* 37:4fc6 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 37:4fc7 */
void func_37_4fc7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4fc7: goto loc_4fc7;
        case 0x4fe8: goto loc_4fe8;
        case 0x4ff9: goto loc_4ff9;
        case 0x5001: goto loc_5001;
        default: break;
    }

loc_4fc7:
    /* LD HL,$5b60 */
    /* 37:4fc7 */     ctx->hl = 0x5b60;
    /* LD A,($c219) */
    /* 37:4fca */     ctx->a = gb_read8(ctx, 0xc219);
    /* LD E,A */
    /* 37:4fcd */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 37:4fce */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 37:4fd0 */     gb_add16(ctx, ctx->de);
    /* LD C,(HL) */
    /* 37:4fd1 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD HL,$5b54 */
    /* 37:4fd2 */     ctx->hl = 0x5b54;
    /* SLA r */
    /* 37:4fd5 */     ctx->e = gb_sla(ctx, ctx->e);
    /* ADD HL,DE */
    /* 37:4fd7 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 37:4fd8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 37:4fd8 */     ctx->hl++;
    /* LD H,(HL) */
    /* 37:4fd9 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 37:4fda */     ctx->l = ctx->a;
    /* LD A,($c216) */
    /* 37:4fdb */     ctx->a = gb_read8(ctx, 0xc216);
    /* LDH ($FF00+$d7),A */
    /* 37:4fde */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD A,($c217) */
    /* 37:4fe0 */     ctx->a = gb_read8(ctx, 0xc217);
    /* LDH ($FF00+$d8),A */
    /* 37:4fe3 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* CALL $4abf */
    /* 37:4fe5 */     gb_push16(ctx, 0x4fe8);
    ctx->pc = 0x4abf;
    gb_tick(ctx, 184);
    if (ctx->stopped) return;
    return;
loc_4fe8:
    /* LD HL,$5938 */
    /* 37:4fe8 */     ctx->hl = 0x5938;
    /* LD A,($c201) */
    /* 37:4feb */     ctx->a = gb_read8(ctx, 0xc201);
    /* LD E,A */
    /* 37:4fee */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 37:4fef */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 37:4ff1 */     gb_add16(ctx, ctx->de);
    /* LD C,(HL) */
    /* 37:4ff2 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD HL,$592c */
    /* 37:4ff3 */     ctx->hl = 0x592c;
    /* CALL $49e8 */
    /* 37:4ff6 */     gb_push16(ctx, 0x4ff9);
    ctx->pc = 0x49e8;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    return;
loc_4ff9:
    /* LD C,$08 */
    /* 37:4ff9 */     ctx->c = 0x08;
    /* LD HL,$5ad4 */
    /* 37:4ffb */     ctx->hl = 0x5ad4;
    /* CALL $4a6b */
    /* 37:4ffe */     gb_push16(ctx, 0x5001);
    ctx->pc = 0x4a6b;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_5001:
    /* RET */
    /* 37:5001 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 37:5002 */
void func_37_5002(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5002: goto loc_5002;
        case 0x5007: goto loc_5007;
        case 0x500b: goto loc_500b;
        case 0x5016: goto loc_5016;
        case 0x501f: goto loc_501f;
        case 0x5026: goto loc_5026;
        case 0x502c: goto loc_502c;
        case 0x5031: goto loc_5031;
        case 0x5034: goto loc_5034;
        case 0x5037: goto loc_5037;
        case 0x503f: goto loc_503f;
        case 0x5058: goto loc_5058;
        case 0x505b: goto loc_505b;
        default: break;
    }

loc_5002:
    /* LD A,($c19f) */
    /* 37:5002 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 37:5005 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 37:5006 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5007;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5007:
    /* LD A,($c215) */
    /* 37:5007 */     ctx->a = gb_read8(ctx, 0xc215);
    /* RST $00 */
    /* 37:500a */     gb_push16(ctx, 0x500b);
    ctx->pc = 0x00;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_500b:
    /* LD H,(HL) */
    /* 37:500b */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 37:500c */     ctx->d = ctx->b;
    /* LD A,B */
    /* 37:500d */     ctx->a = ctx->b;
    /* LD D,B */
    /* 37:500e */     ctx->d = ctx->b;
    /* LD H,(HL) */
    /* 37:500f */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 37:5010 */     ctx->d = ctx->b;
    /* AND C */
    /* 37:5011 */     gb_and8(ctx, ctx->c);
    /* LD D,B */
    /* 37:5012 */     ctx->d = ctx->b;
    /* CALL Z,$0150 */
    /* 37:5013 */     if (ctx->f_z) {
        gb_push16(ctx, 0x5016);
        ctx->pc = 0x150;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5016;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_5016:
    /* LD D,C */
    /* 37:5016 */     ctx->d = ctx->c;
    /* LD E,H */
    /* 37:5017 */     ctx->e = ctx->h;
    /* LD D,C */
    /* 37:5018 */     ctx->d = ctx->c;
    /* LD L,(HL) */
    /* 37:5019 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD D,C */
    /* 37:501a */     ctx->d = ctx->c;
    /* ADC A,C */
    /* 37:501b */     gb_adc8(ctx, ctx->c);
    /* LD D,C */
    /* 37:501c */     ctx->d = ctx->c;
    /* AND D */
    /* 37:501d */     gb_and8(ctx, ctx->d);
    /* LD D,C */
    /* 37:501e */     ctx->d = ctx->c;
    ctx->pc = 0x501f;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_501f:
    /* LD A,($c202) */
    /* 37:501f */     ctx->a = gb_read8(ctx, 0xc202);
    /* CP $3e */
    /* 37:5022 */     gb_cp8(ctx, 0x3e);
    /* JR NZ,17 */
    /* 37:5024 */     if (!ctx->f_z) {
        ctx->pc = 0x5037;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5026;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5026:
    /* LD A,($c21c) */
    /* 37:5026 */     ctx->a = gb_read8(ctx, 0xc21c);
    /* CP $52 */
    /* 37:5029 */     gb_cp8(ctx, 0x52);
    /* RET NZ */
    /* 37:502b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x502c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_502c:
    /* LD A,$2e */
    /* 37:502c */     ctx->a = 0x2e;
    /* CALL $2373 */
    /* 37:502e */     gb_push16(ctx, 0x5031);
    ctx->pc = 0x2373;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5031:
    /* CALL $5073 */
    /* 37:5031 */     gb_push16(ctx, 0x5034);
    ctx->pc = 0x5073;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5034:
    /* LD (HL),$04 */
    /* 37:5034 */     gb_write8(ctx, ctx->hl, 0x04);
    /* RET */
    /* 37:5036 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_5037:
    /* LD HL,$c204 */
    /* 37:5037 */     ctx->hl = 0xc204;
    /* INC (HL) */
    /* 37:503a */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 37:503b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0a */
    /* 37:503c */     gb_cp8(ctx, 0x0a);
    /* RET C */
    /* 37:503e */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x503f;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_503f:
    /* XOR A */
    /* 37:503f */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 37:5040 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,($c201) */
    /* 37:5041 */     ctx->a = gb_read8(ctx, 0xc201);
    /* XOR $01 */
    /* 37:5044 */     gb_xor8(ctx, 0x01);
    /* LD ($c201),A */
    /* 37:5046 */     gb_write8(ctx, 0xc201, ctx->a);
    /* LD HL,$c203 */
    /* 37:5049 */     ctx->hl = 0xc203;
    /* DEC (HL) */
    /* 37:504c */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,($c202) */
    /* 37:504d */     ctx->a = gb_read8(ctx, 0xc202);
    /* ADD A,$04 */
    /* 37:5050 */     gb_add8(ctx, 0x04);
    /* LD ($c202),A */
    /* 37:5052 */     gb_write8(ctx, 0xc202, ctx->a);
    /* BIT 7,A */
    /* 37:5055 */     gb_bit(ctx, 7, ctx->a);
    /* RET NZ */
    /* 37:5057 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5058;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
loc_5058:
    /* CP $3e */
    /* 37:5058 */     gb_cp8(ctx, 0x3e);
    /* RET C */
    /* 37:505a */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x505b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_505b:
    /* LD A,$02 */
    /* 37:505b */     ctx->a = 0x02;
    /* LD ($c201),A */
    /* 37:505d */     gb_write8(ctx, 0xc201, ctx->a);
    /* LD A,$3e */
    /* 37:5060 */     ctx->a = 0x3e;
    /* LD ($c202),A */
    /* 37:5062 */     gb_write8(ctx, 0xc202, ctx->a);
    /* RET */
    /* 37:5065 */     gb_ret(ctx);
    gb_tick(ctx, 64);
    return;
}

/* Function at 37:5066 */
void func_37_5066(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5066: goto loc_5066;
        case 0x5069: goto loc_5069;
        case 0x5071: goto loc_5071;
        case 0x5073: goto loc_5073;
        default: break;
    }

loc_5066:
    /* CALL $501f */
    /* 37:5066 */     gb_push16(ctx, 0x5069);
    ctx->pc = 0x501f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5069:
    /* LD HL,$c213 */
    /* 37:5069 */     ctx->hl = 0xc213;
    /* INC (HL) */
    /* 37:506c */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 37:506d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $30 */
    /* 37:506e */     gb_cp8(ctx, 0x30);
    /* RET NZ */
    /* 37:5070 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5071;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5071:
    /* XOR A */
    /* 37:5071 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 37:5072 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x5073;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5073:
    /* LD HL,$c215 */
    /* 37:5073 */     ctx->hl = 0xc215;
    /* INC (HL) */
    /* 37:5076 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 37:5077 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 37:5078 */
void func_37_5078(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5078: goto loc_5078;
        case 0x507b: goto loc_507b;
        case 0x5083: goto loc_5083;
        case 0x5098: goto loc_5098;
        case 0x509b: goto loc_509b;
        case 0x509d: goto loc_509d;
        default: break;
    }

loc_5078:
    /* CALL $501f */
    /* 37:5078 */     gb_push16(ctx, 0x507b);
    ctx->pc = 0x501f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_507b:
    /* LD HL,$c21f */
    /* 37:507b */     ctx->hl = 0xc21f;
    /* INC (HL) */
    /* 37:507e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 37:507f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0a */
    /* 37:5080 */     gb_cp8(ctx, 0x0a);
    /* RET C */
    /* 37:5082 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x5083;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5083:
    /* XOR A */
    /* 37:5083 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 37:5084 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,($c21b) */
    /* 37:5085 */     ctx->a = gb_read8(ctx, 0xc21b);
    /* AND $01 */
    /* 37:5088 */     gb_and8(ctx, 0x01);
    /* XOR $01 */
    /* 37:508a */     gb_xor8(ctx, 0x01);
    /* LD ($c21b),A */
    /* 37:508c */     gb_write8(ctx, 0xc21b, ctx->a);
    /* LD A,($c21c) */
    /* 37:508f */     ctx->a = gb_read8(ctx, 0xc21c);
    /* ADD A,$04 */
    /* 37:5092 */     gb_add8(ctx, 0x04);
    /* CP $70 */
    /* 37:5094 */     gb_cp8(ctx, 0x70);
    /* JR C,5 */
    /* 37:5096 */     if (ctx->f_c) {
        ctx->pc = 0x509d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5098;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_5098:
    /* CALL $5073 */
    /* 37:5098 */     gb_push16(ctx, 0x509b);
    ctx->pc = 0x5073;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_509b:
    /* LD A,$70 */
    /* 37:509b */     ctx->a = 0x70;
    ctx->pc = 0x509d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_509d:
    /* LD ($c21c),A */
    /* 37:509d */     gb_write8(ctx, 0xc21c, ctx->a);
    /* RET */
    /* 37:50a0 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 37:50a1 */
void func_37_50a1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x50a1: goto loc_50a1;
        case 0x50a4: goto loc_50a4;
        case 0x50ac: goto loc_50ac;
        case 0x50c1: goto loc_50c1;
        case 0x50c4: goto loc_50c4;
        case 0x50c8: goto loc_50c8;
        default: break;
    }

loc_50a1:
    /* CALL $501f */
    /* 37:50a1 */     gb_push16(ctx, 0x50a4);
    ctx->pc = 0x501f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_50a4:
    /* LD HL,$c21f */
    /* 37:50a4 */     ctx->hl = 0xc21f;
    /* INC (HL) */
    /* 37:50a7 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 37:50a8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0a */
    /* 37:50a9 */     gb_cp8(ctx, 0x0a);
    /* RET C */
    /* 37:50ab */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x50ac;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_50ac:
    /* XOR A */
    /* 37:50ac */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 37:50ad */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,($c21b) */
    /* 37:50ae */     ctx->a = gb_read8(ctx, 0xc21b);
    /* OR $02 */
    /* 37:50b1 */     gb_or8(ctx, 0x02);
    /* XOR $01 */
    /* 37:50b3 */     gb_xor8(ctx, 0x01);
    /* LD ($c21b),A */
    /* 37:50b5 */     gb_write8(ctx, 0xc21b, ctx->a);
    /* LD A,($c21c) */
    /* 37:50b8 */     ctx->a = gb_read8(ctx, 0xc21c);
    /* SUB $04 */
    /* 37:50bb */     gb_sub8(ctx, 0x04);
    /* CP $54 */
    /* 37:50bd */     gb_cp8(ctx, 0x54);
    /* JR NC,7 */
    /* 37:50bf */     if (!ctx->f_c) {
        ctx->pc = 0x50c8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x50c1;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_50c1:
    /* CALL $5073 */
    /* 37:50c1 */     gb_push16(ctx, 0x50c4);
    ctx->pc = 0x5073;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_50c4:
    /* LD (HL),$00 */
    /* 37:50c4 */     gb_write8(ctx, ctx->hl, 0x00);
    /* LD A,$52 */
    /* 37:50c6 */     ctx->a = 0x52;
    ctx->pc = 0x50c8;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_50c8:
    /* LD ($c21c),A */
    /* 37:50c8 */     gb_write8(ctx, 0xc21c, ctx->a);
    /* RET */
    /* 37:50cb */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 37:50cc */
void func_37_50cc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x50cc: goto loc_50cc;
        case 0x50d4: goto loc_50d4;
        case 0x50ea: goto loc_50ea;
        case 0x50ef: goto loc_50ef;
        case 0x50fd: goto loc_50fd;
        case 0x5100: goto loc_5100;
        default: break;
    }

loc_50cc:
    /* LD HL,$c21a */
    /* 37:50cc */     ctx->hl = 0xc21a;
    /* INC (HL) */
    /* 37:50cf */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 37:50d0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0a */
    /* 37:50d1 */     gb_cp8(ctx, 0x0a);
    /* RET C */
    /* 37:50d3 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x50d4;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_50d4:
    /* XOR A */
    /* 37:50d4 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 37:50d5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,($c219) */
    /* 37:50d6 */     ctx->a = gb_read8(ctx, 0xc219);
    /* XOR $01 */
    /* 37:50d9 */     gb_xor8(ctx, 0x01);
    /* LD ($c219),A */
    /* 37:50db */     gb_write8(ctx, 0xc219, ctx->a);
    /* LD A,($c217) */
    /* 37:50de */     ctx->a = gb_read8(ctx, 0xc217);
    /* SUB $04 */
    /* 37:50e1 */     gb_sub8(ctx, 0x04);
    /* LD ($c217),A */
    /* 37:50e3 */     gb_write8(ctx, 0xc217, ctx->a);
    /* CP $80 */
    /* 37:50e6 */     gb_cp8(ctx, 0x80);
    /* JR C,5 */
    /* 37:50e8 */     if (ctx->f_c) {
        ctx->pc = 0x50ef;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x50ea;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_50ea:
    /* LD HL,$c216 */
    /* 37:50ea */     ctx->hl = 0xc216;
    /* DEC (HL) */
    /* 37:50ed */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 37:50ee */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_50ef:
    /* LD A,$80 */
    /* 37:50ef */     ctx->a = 0x80;
    /* LD ($c217),A */
    /* 37:50f1 */     gb_write8(ctx, 0xc217, ctx->a);
    /* XOR A */
    /* 37:50f4 */     gb_xor8(ctx, ctx->a);
    /* LD ($c219),A */
    /* 37:50f5 */     gb_write8(ctx, 0xc219, ctx->a);
    /* LD A,$3c */
    /* 37:50f8 */     ctx->a = 0x3c;
    /* CALL $2373 */
    /* 37:50fa */     gb_push16(ctx, 0x50fd);
    ctx->pc = 0x2373;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_50fd:
    /* CALL $5073 */
    /* 37:50fd */     gb_push16(ctx, 0x5100);
    ctx->pc = 0x5073;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5100:
    /* RET */
    /* 37:5100 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 37:5101 */
void func_37_5101(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5101: goto loc_5101;
        case 0x5116: goto loc_5116;
        case 0x511e: goto loc_511e;
        case 0x5124: goto loc_5124;
        case 0x5128: goto loc_5128;
        case 0x5130: goto loc_5130;
        case 0x5149: goto loc_5149;
        case 0x5158: goto loc_5158;
        case 0x515b: goto loc_515b;
        default: break;
    }

loc_5101:
    /* LD A,$04 */
    /* 37:5101 */     ctx->a = 0x04;
    /* LD ($c201),A */
    /* 37:5103 */     gb_write8(ctx, 0xc201, ctx->a);
    /* LD A,($c21b) */
    /* 37:5106 */     ctx->a = gb_read8(ctx, 0xc21b);
    /* AND $01 */
    /* 37:5109 */     gb_and8(ctx, 0x01);
    /* OR $04 */
    /* 37:510b */     gb_or8(ctx, 0x04);
    /* LD ($c21b),A */
    /* 37:510d */     gb_write8(ctx, 0xc21b, ctx->a);
    /* LDH A,($FF00+$e7) */
    /* 37:5110 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 37:5112 */     gb_and8(ctx, 0x07);
    /* JR NZ,8 */
    /* 37:5114 */     if (!ctx->f_z) {
        ctx->pc = 0x511e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5116;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_5116:
    /* LD A,($c21b) */
    /* 37:5116 */     ctx->a = gb_read8(ctx, 0xc21b);
    /* XOR $01 */
    /* 37:5119 */     gb_xor8(ctx, 0x01);
    /* LD ($c21b),A */
    /* 37:511b */     gb_write8(ctx, 0xc21b, ctx->a);
    ctx->pc = 0x511e;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_511e:
    /* LDH A,($FF00+$e7) */
    /* 37:511e */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $01 */
    /* 37:5120 */     gb_and8(ctx, 0x01);
    /* JR NZ,4 */
    /* 37:5122 */     if (!ctx->f_z) {
        ctx->pc = 0x5128;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5124;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5124:
    /* LD HL,$c21d */
    /* 37:5124 */     ctx->hl = 0xc21d;
    /* INC (HL) */
    /* 37:5127 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x5128;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5128:
    /* LD HL,$c21a */
    /* 37:5128 */     ctx->hl = 0xc21a;
    /* INC (HL) */
    /* 37:512b */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 37:512c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0a */
    /* 37:512d */     gb_cp8(ctx, 0x0a);
    /* RET C */
    /* 37:512f */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x5130;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5130:
    /* XOR A */
    /* 37:5130 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 37:5131 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,($c219) */
    /* 37:5132 */     ctx->a = gb_read8(ctx, 0xc219);
    /* XOR $01 */
    /* 37:5135 */     gb_xor8(ctx, 0x01);
    /* LD ($c219),A */
    /* 37:5137 */     gb_write8(ctx, 0xc219, ctx->a);
    /* LD HL,$c216 */
    /* 37:513a */     ctx->hl = 0xc216;
    /* DEC (HL) */
    /* 37:513d */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,($c217) */
    /* 37:513e */     ctx->a = gb_read8(ctx, 0xc217);
    /* SUB $04 */
    /* 37:5141 */     gb_sub8(ctx, 0x04);
    /* LD ($c217),A */
    /* 37:5143 */     gb_write8(ctx, 0xc217, ctx->a);
    /* CP $58 */
    /* 37:5146 */     gb_cp8(ctx, 0x58);
    /* RET NC */
    /* 37:5148 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5149;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
loc_5149:
    /* LD A,$56 */
    /* 37:5149 */     ctx->a = 0x56;
    /* LD ($c217),A */
    /* 37:514b */     gb_write8(ctx, 0xc217, ctx->a);
    /* LD A,$04 */
    /* 37:514e */     ctx->a = 0x04;
    /* LD ($c219),A */
    /* 37:5150 */     gb_write8(ctx, 0xc219, ctx->a);
    /* LD A,$49 */
    /* 37:5153 */     ctx->a = 0x49;
    /* CALL $2373 */
    /* 37:5155 */     gb_push16(ctx, 0x5158);
    ctx->pc = 0x2373;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_5158:
    /* CALL $5073 */
    /* 37:5158 */     gb_push16(ctx, 0x515b);
    ctx->pc = 0x5073;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_515b:
    /* RET */
    /* 37:515b */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 37:515c */
void func_37_515c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5073: goto loc_5073;
        case 0x515c: goto loc_515c;
        case 0x5169: goto loc_5169;
        default: break;
    }

loc_5073:
    /* LD HL,$c215 */
    /* 37:5073 */     ctx->hl = 0xc215;
    /* INC (HL) */
    /* 37:5076 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 37:5077 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_515c:
    /* LD A,$04 */
    /* 37:515c */     ctx->a = 0x04;
    /* LD ($c201),A */
    /* 37:515e */     gb_write8(ctx, 0xc201, ctx->a);
    /* LD HL,$c213 */
    /* 37:5161 */     ctx->hl = 0xc213;
    /* INC (HL) */
    /* 37:5164 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 37:5165 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $40 */
    /* 37:5166 */     gb_cp8(ctx, 0x40);
    /* RET NZ */
    /* 37:5168 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5169;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_5169:
    /* XOR A */
    /* 37:5169 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 37:516a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $5073 */
    /* 37:516b */     gb_tick(ctx, 16);
    ctx->pc = 0x5073; return;
}

/* Function at 37:516e */
void func_37_516e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5073: goto loc_5073;
        case 0x516e: goto loc_516e;
        case 0x5180: goto loc_5180;
        default: break;
    }

loc_5073:
    /* LD HL,$c215 */
    /* 37:5073 */     ctx->hl = 0xc215;
    /* INC (HL) */
    /* 37:5076 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 37:5077 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_516e:
    /* LD A,$05 */
    /* 37:516e */     ctx->a = 0x05;
    /* LD ($c201),A */
    /* 37:5170 */     gb_write8(ctx, 0xc201, ctx->a);
    /* LD A,$05 */
    /* 37:5173 */     ctx->a = 0x05;
    /* LD ($c219),A */
    /* 37:5175 */     gb_write8(ctx, 0xc219, ctx->a);
    /* LD HL,$c213 */
    /* 37:5178 */     ctx->hl = 0xc213;
    /* INC (HL) */
    /* 37:517b */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 37:517c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $40 */
    /* 37:517d */     gb_cp8(ctx, 0x40);
    /* RET NZ */
    /* 37:517f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5180;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_5180:
    /* XOR A */
    /* 37:5180 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 37:5181 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c214 */
    /* 37:5182 */     ctx->hl = 0xc214;
    /* INC (HL) */
    /* 37:5185 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* JP $5073 */
    /* 37:5186 */     gb_tick(ctx, 16);
    ctx->pc = 0x5073; return;
}

/* Function at 37:5189 */
void func_37_5189(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5073: goto loc_5073;
        case 0x5189: goto loc_5189;
        case 0x518e: goto loc_518e;
        case 0x5196: goto loc_5196;
        case 0x519f: goto loc_519f;
        default: break;
    }

loc_5073:
    /* LD HL,$c215 */
    /* 37:5073 */     ctx->hl = 0xc215;
    /* INC (HL) */
    /* 37:5076 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 37:5077 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_5189:
    /* LD A,($c214) */
    /* 37:5189 */     ctx->a = gb_read8(ctx, 0xc214);
    /* AND A */
    /* 37:518c */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 37:518d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x518e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_518e:
    /* LD HL,$c213 */
    /* 37:518e */     ctx->hl = 0xc213;
    /* INC (HL) */
    /* 37:5191 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 37:5192 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $20 */
    /* 37:5193 */     gb_cp8(ctx, 0x20);
    /* RET NZ */
    /* 37:5195 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5196;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5196:
    /* XOR A */
    /* 37:5196 */     gb_xor8(ctx, ctx->a);
    /* LD ($c219),A */
    /* 37:5197 */     gb_write8(ctx, 0xc219, ctx->a);
    /* LD A,$54 */
    /* 37:519a */     ctx->a = 0x54;
    /* CALL $2373 */
    /* 37:519c */     gb_push16(ctx, 0x519f);
    ctx->pc = 0x2373;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_519f:
    /* JP $5073 */
    /* 37:519f */     gb_tick(ctx, 16);
    ctx->pc = 0x5073; return;
}

/* Function at 37:51a2 */
void func_37_51a2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x51a2: goto loc_51a2;
        case 0x51ae: goto loc_51ae;
        case 0x51b1: goto loc_51b1;
        case 0x51b8: goto loc_51b8;
        case 0x51bb: goto loc_51bb;
        case 0x51c5: goto loc_51c5;
        case 0x51cc: goto loc_51cc;
        case 0x51d4: goto loc_51d4;
        default: break;
    }

loc_51a2:
    /* LD A,$04 */
    /* 37:51a2 */     ctx->a = 0x04;
    /* LD ($c201),A */
    /* 37:51a4 */     gb_write8(ctx, 0xc201, ctx->a);
    /* LD A,($c217) */
    /* 37:51a7 */     ctx->a = gb_read8(ctx, 0xc217);
    /* CP $28 */
    /* 37:51aa */     gb_cp8(ctx, 0x28);
    /* JR NC,23 */
    /* 37:51ac */     if (!ctx->f_c) {
        ctx->pc = 0x51c5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x51ae;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_51ae:
    /* CALL $1a1d */
    /* 37:51ae */     gb_push16(ctx, 0x51b1);
    ctx->pc = 0x1a1d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_51b1:
    /* LD A,($c16b) */
    /* 37:51b1 */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 37:51b4 */     gb_cp8(ctx, 0x04);
    /* JR NZ,20 */
    /* 37:51b6 */     if (!ctx->f_z) {
        ctx->pc = 0x51cc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x51b8;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_51b8:
    /* CALL $53f5 */
    /* 37:51b8 */     gb_push16(ctx, 0x51bb);
    ctx->pc = 0x53f5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_51bb:
    /* LD A,($dc0d) */
    /* 37:51bb */     ctx->a = gb_read8(ctx, 0xdc0d);
    /* OR $02 */
    /* 37:51be */     gb_or8(ctx, 0x02);
    /* LD ($dc0d),A */
    /* 37:51c0 */     gb_write8(ctx, 0xdc0d, ctx->a);
    /* JR 7 */
    /* 37:51c3 */     gb_tick(ctx, 12);
    ctx->pc = 0x51cc; return;
loc_51c5:
    /* XOR A */
    /* 37:51c5 */     gb_xor8(ctx, ctx->a);
    /* LD ($c16c),A */
    /* 37:51c6 */     gb_write8(ctx, 0xc16c, ctx->a);
    /* LD ($c16b),A */
    /* 37:51c9 */     gb_write8(ctx, 0xc16b, ctx->a);
    ctx->pc = 0x51cc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_51cc:
    /* LD HL,$c21a */
    /* 37:51cc */     ctx->hl = 0xc21a;
    /* INC (HL) */
    /* 37:51cf */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 37:51d0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $06 */
    /* 37:51d1 */     gb_cp8(ctx, 0x06);
    /* RET C */
    /* 37:51d3 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x51d4;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_51d4:
    /* XOR A */
    /* 37:51d4 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 37:51d5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,($c219) */
    /* 37:51d6 */     ctx->a = gb_read8(ctx, 0xc219);
    /* XOR $01 */
    /* 37:51d9 */     gb_xor8(ctx, 0x01);
    /* LD ($c219),A */
    /* 37:51db */     gb_write8(ctx, 0xc219, ctx->a);
    /* LD A,($c217) */
    /* 37:51de */     ctx->a = gb_read8(ctx, 0xc217);
    /* SUB $04 */
    /* 37:51e1 */     gb_sub8(ctx, 0x04);
    /* LD ($c217),A */
    /* 37:51e3 */     gb_write8(ctx, 0xc217, ctx->a);
    /* LD HL,$c216 */
    /* 37:51e6 */     ctx->hl = 0xc216;
    /* INC (HL) */
    /* 37:51e9 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 37:51ea */     gb_ret(ctx);
    gb_tick(ctx, 132);
    return;
}

/* Function at 37:51eb */
void func_37_51eb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x51eb: goto loc_51eb;
        case 0x51f6: goto loc_51f6;
        case 0x51f9: goto loc_51f9;
        case 0x51fc: goto loc_51fc;
        case 0x51ff: goto loc_51ff;
        case 0x5202: goto loc_5202;
        case 0x5207: goto loc_5207;
        case 0x520c: goto loc_520c;
        default: break;
    }

loc_51eb:
    /* LD A,$1c */
    /* 37:51eb */     ctx->a = 0x1c;
    /* LD ($c200),A */
    /* 37:51ed */     gb_write8(ctx, 0xc200, ctx->a);
    /* LDH A,($FF00+$cc) */
    /* 37:51f0 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $80 */
    /* 37:51f2 */     gb_and8(ctx, 0x80);
    /* JR Z,0 */
    /* 37:51f4 */     if (ctx->f_z) {
        ctx->pc = 0x51f6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x51f6;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_51f6:
    /* CALL $5325 */
    /* 37:51f6 */     gb_push16(ctx, 0x51f9);
    ctx->pc = 0x5325;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_51f9:
    /* CALL $5336 */
    /* 37:51f9 */     gb_push16(ctx, 0x51fc);
    ctx->pc = 0x5336;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_51fc:
    /* CALL $520d */
    /* 37:51fc */     gb_push16(ctx, 0x51ff);
    ctx->pc = 0x520d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_51ff:
    /* CALL $4557 */
    /* 37:51ff */     gb_push16(ctx, 0x5202);
    ctx->pc = 0x4557;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5202:
    /* LD A,$37 */
    /* 37:5202 */     ctx->a = 0x37;
    /* CALL $0a8b */
    /* 37:5204 */     gb_push16(ctx, 0x5207);
    ctx->pc = 0xa8b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5207:
    /* LD A,$37 */
    /* 37:5207 */     ctx->a = 0x37;
    /* CALL $0807 */
    /* 37:5209 */     gb_push16(ctx, 0x520c);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_520c:
    /* RET */
    /* 37:520c */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 37:520d */
void func_37_520d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x520d: goto loc_520d;
        case 0x5211: goto loc_5211;
        case 0x5212: goto loc_5212;
        case 0x5227: goto loc_5227;
        case 0x523c: goto loc_523c;
        case 0x5248: goto loc_5248;
        case 0x524d: goto loc_524d;
        default: break;
    }

loc_520d:
    /* LD A,($c205) */
    /* 37:520d */     ctx->a = gb_read8(ctx, 0xc205);
    /* RST $00 */
    /* 37:5210 */     gb_push16(ctx, 0x5211);
    ctx->pc = 0x00;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5211:
    /* RRA */
    /* 37:5211 */     gb_rra(ctx);
    ctx->pc = 0x5212;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5212:
    /* LD D,D */
    /* 37:5212 */     ctx->d = ctx->d;
    /* LD C,(HL) */
    /* 37:5213 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD D,D */
    /* 37:5214 */     ctx->d = ctx->d;
    /* LD H,(HL) */
    /* 37:5215 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD D,D */
    /* 37:5216 */     ctx->d = ctx->d;
    /* LD (HL),H */
    /* 37:5217 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD D,D */
    /* 37:5218 */     ctx->d = ctx->d;
    /* PUSH HL */
    /* 37:5219 */     gb_push16(ctx, ctx->hl);
    /* LD D,D */
    /* 37:521a */     ctx->d = ctx->d;
    /* LDH A,(C) */
    /* 37:521b */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LD D,D */
    /* 37:521c */     ctx->d = ctx->d;
    /* INC B */
    /* 37:521d */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD D,E */
    /* 37:521e */     ctx->d = ctx->e;
    /* LD HL,$c213 */
    /* 37:521f */     ctx->hl = 0xc213;
    /* INC (HL) */
    /* 37:5222 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 37:5223 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $08 */
    /* 37:5224 */     gb_cp8(ctx, 0x08);
    /* RET NZ */
    /* 37:5226 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5227;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
loc_5227:
    /* XOR A */
    /* 37:5227 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 37:5228 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,($c24e) */
    /* 37:5229 */     ctx->a = gb_read8(ctx, 0xc24e);
    /* XOR $01 */
    /* 37:522c */     gb_xor8(ctx, 0x01);
    /* LD ($c24e),A */
    /* 37:522e */     gb_write8(ctx, 0xc24e, ctx->a);
    /* LD A,($c250) */
    /* 37:5231 */     ctx->a = gb_read8(ctx, 0xc250);
    /* SUB $03 */
    /* 37:5234 */     gb_sub8(ctx, 0x03);
    /* LD ($c250),A */
    /* 37:5236 */     gb_write8(ctx, 0xc250, ctx->a);
    /* CP $6c */
    /* 37:5239 */     gb_cp8(ctx, 0x6c);
    /* RET NC */
    /* 37:523b */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x523c;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_523c:
    /* LD A,$6e */
    /* 37:523c */     ctx->a = 0x6e;
    /* LD ($c250),A */
    /* 37:523e */     gb_write8(ctx, 0xc250, ctx->a);
    /* XOR A */
    /* 37:5241 */     gb_xor8(ctx, ctx->a);
    /* LD ($c24e),A */
    /* 37:5242 */     gb_write8(ctx, 0xc24e, ctx->a);
    /* CALL $49d5 */
    /* 37:5245 */     gb_push16(ctx, 0x5248);
    ctx->pc = 0x49d5;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_5248:
    /* LD A,$af */
    /* 37:5248 */     ctx->a = 0xaf;
    /* CALL $2373 */
    /* 37:524a */     gb_push16(ctx, 0x524d);
    ctx->pc = 0x2373;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_524d:
    /* RET */
    /* 37:524d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 37:520e */
void func_37_520e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x520e: goto loc_520e;
        case 0x5212: goto loc_5212;
        case 0x5227: goto loc_5227;
        case 0x523c: goto loc_523c;
        case 0x5248: goto loc_5248;
        case 0x524d: goto loc_524d;
        default: break;
    }

loc_520e:
    /* DEC B */
    /* 37:520e */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JP NZ,$1fc7 */
    /* 37:520f */     if (!ctx->f_z) {
        ctx->pc = 0x1fc7;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5212;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5212:
    /* LD D,D */
    /* 37:5212 */     ctx->d = ctx->d;
    /* LD C,(HL) */
    /* 37:5213 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD D,D */
    /* 37:5214 */     ctx->d = ctx->d;
    /* LD H,(HL) */
    /* 37:5215 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD D,D */
    /* 37:5216 */     ctx->d = ctx->d;
    /* LD (HL),H */
    /* 37:5217 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD D,D */
    /* 37:5218 */     ctx->d = ctx->d;
    /* PUSH HL */
    /* 37:5219 */     gb_push16(ctx, ctx->hl);
    /* LD D,D */
    /* 37:521a */     ctx->d = ctx->d;
    /* LDH A,(C) */
    /* 37:521b */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LD D,D */
    /* 37:521c */     ctx->d = ctx->d;
    /* INC B */
    /* 37:521d */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD D,E */
    /* 37:521e */     ctx->d = ctx->e;
    /* LD HL,$c213 */
    /* 37:521f */     ctx->hl = 0xc213;
    /* INC (HL) */
    /* 37:5222 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 37:5223 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $08 */
    /* 37:5224 */     gb_cp8(ctx, 0x08);
    /* RET NZ */
    /* 37:5226 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5227;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
loc_5227:
    /* XOR A */
    /* 37:5227 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 37:5228 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,($c24e) */
    /* 37:5229 */     ctx->a = gb_read8(ctx, 0xc24e);
    /* XOR $01 */
    /* 37:522c */     gb_xor8(ctx, 0x01);
    /* LD ($c24e),A */
    /* 37:522e */     gb_write8(ctx, 0xc24e, ctx->a);
    /* LD A,($c250) */
    /* 37:5231 */     ctx->a = gb_read8(ctx, 0xc250);
    /* SUB $03 */
    /* 37:5234 */     gb_sub8(ctx, 0x03);
    /* LD ($c250),A */
    /* 37:5236 */     gb_write8(ctx, 0xc250, ctx->a);
    /* CP $6c */
    /* 37:5239 */     gb_cp8(ctx, 0x6c);
    /* RET NC */
    /* 37:523b */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x523c;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_523c:
    /* LD A,$6e */
    /* 37:523c */     ctx->a = 0x6e;
    /* LD ($c250),A */
    /* 37:523e */     gb_write8(ctx, 0xc250, ctx->a);
    /* XOR A */
    /* 37:5241 */     gb_xor8(ctx, ctx->a);
    /* LD ($c24e),A */
    /* 37:5242 */     gb_write8(ctx, 0xc24e, ctx->a);
    /* CALL $49d5 */
    /* 37:5245 */     gb_push16(ctx, 0x5248);
    ctx->pc = 0x49d5;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_5248:
    /* LD A,$af */
    /* 37:5248 */     ctx->a = 0xaf;
    /* CALL $2373 */
    /* 37:524a */     gb_push16(ctx, 0x524d);
    ctx->pc = 0x2373;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_524d:
    /* RET */
    /* 37:524d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 37:524e */
void func_37_524e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x524e: goto loc_524e;
        case 0x5253: goto loc_5253;
        case 0x5258: goto loc_5258;
        case 0x5265: goto loc_5265;
        default: break;
    }

loc_524e:
    /* LD A,($c19f) */
    /* 37:524e */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 37:5251 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 37:5252 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5253;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5253:
    /* LD A,$2e */
    /* 37:5253 */     ctx->a = 0x2e;
    /* CALL $236a */
    /* 37:5255 */     gb_push16(ctx, 0x5258);
    ctx->pc = 0x236a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5258:
    /* LD A,$01 */
    /* 37:5258 */     ctx->a = 0x01;
    /* LD ($c201),A */
    /* 37:525a */     gb_write8(ctx, 0xc201, ctx->a);
    /* LD HL,$c202 */
    /* 37:525d */     ctx->hl = 0xc202;
    /* DEC (HL) */
    /* 37:5260 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 37:5261 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* CALL $49d5 */
    /* 37:5262 */     gb_push16(ctx, 0x5265);
    ctx->pc = 0x49d5;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_5265:
    /* RET */
    /* 37:5265 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 37:5266 */
void func_37_5266(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5266: goto loc_5266;
        case 0x526b: goto loc_526b;
        case 0x5273: goto loc_5273;
        default: break;
    }

loc_5266:
    /* LD A,($c19f) */
    /* 37:5266 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 37:5269 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 37:526a */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x526b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_526b:
    /* LD A,$01 */
    /* 37:526b */     ctx->a = 0x01;
    /* LD ($c24e),A */
    /* 37:526d */     gb_write8(ctx, 0xc24e, ctx->a);
    /* CALL $49d5 */
    /* 37:5270 */     gb_push16(ctx, 0x5273);
    ctx->pc = 0x49d5;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_5273:
    /* RET */
    /* 37:5273 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 37:5274 */
void func_37_5274(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5274: goto loc_5274;
        case 0x5277: goto loc_5277;
        case 0x527f: goto loc_527f;
        case 0x5296: goto loc_5296;
        case 0x529a: goto loc_529a;
        case 0x529e: goto loc_529e;
        case 0x52a1: goto loc_52a1;
        case 0x52a6: goto loc_52a6;
        default: break;
    }

loc_5274:
    /* CALL $52a7 */
    /* 37:5274 */     gb_push16(ctx, 0x5277);
    ctx->pc = 0x52a7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5277:
    /* LD HL,$c213 */
    /* 37:5277 */     ctx->hl = 0xc213;
    /* INC (HL) */
    /* 37:527a */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 37:527b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $08 */
    /* 37:527c */     gb_cp8(ctx, 0x08);
    /* RET NZ */
    /* 37:527e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x527f;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_527f:
    /* XOR A */
    /* 37:527f */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 37:5280 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,($c24e) */
    /* 37:5281 */     ctx->a = gb_read8(ctx, 0xc24e);
    /* XOR $01 */
    /* 37:5284 */     gb_xor8(ctx, 0x01);
    /* LD ($c24e),A */
    /* 37:5286 */     gb_write8(ctx, 0xc24e, ctx->a);
    /* LD A,($c24f) */
    /* 37:5289 */     ctx->a = gb_read8(ctx, 0xc24f);
    /* ADD A,$02 */
    /* 37:528c */     gb_add8(ctx, 0x02);
    /* LD ($c24f),A */
    /* 37:528e */     gb_write8(ctx, 0xc24f, ctx->a);
    /* PUSH AF */
    /* 37:5291 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* AND $03 */
    /* 37:5292 */     gb_and8(ctx, 0x03);
    /* JR NZ,4 */
    /* 37:5294 */     if (!ctx->f_z) {
        ctx->pc = 0x529a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5296;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
loc_5296:
    /* LD HL,$c250 */
    /* 37:5296 */     ctx->hl = 0xc250;
    /* DEC (HL) */
    /* 37:5299 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x529a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_529a:
    /* POP AF */
    /* 37:529a */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* CP $b0 */
    /* 37:529b */     gb_cp8(ctx, 0xb0);
    /* RET C */
    /* 37:529d */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x529e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_529e:
    /* CALL $49d5 */
    /* 37:529e */     gb_push16(ctx, 0x52a1);
    ctx->pc = 0x49d5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_52a1:
    /* LD A,$f6 */
    /* 37:52a1 */     ctx->a = 0xf6;
    /* CALL $236a */
    /* 37:52a3 */     gb_push16(ctx, 0x52a6);
    ctx->pc = 0x236a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_52a6:
    /* RET */
    /* 37:52a6 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 37:52a7 */
void func_37_52a7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x52a7: goto loc_52a7;
        case 0x52ad: goto loc_52ad;
        case 0x52b5: goto loc_52b5;
        case 0x52c0: goto loc_52c0;
        case 0x52c3: goto loc_52c3;
        case 0x52cc: goto loc_52cc;
        case 0x52ce: goto loc_52ce;
        case 0x52da: goto loc_52da;
        case 0x52e1: goto loc_52e1;
        default: break;
    }

loc_52a7:
    /* LD A,($c201) */
    /* 37:52a7 */     ctx->a = gb_read8(ctx, 0xc201);
    /* CP $05 */
    /* 37:52aa */     gb_cp8(ctx, 0x05);
    /* RET Z */
    /* 37:52ac */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x52ad;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_52ad:
    /* LD HL,$c204 */
    /* 37:52ad */     ctx->hl = 0xc204;
    /* INC (HL) */
    /* 37:52b0 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 37:52b1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0a */
    /* 37:52b2 */     gb_cp8(ctx, 0x0a);
    /* RET NZ */
    /* 37:52b4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x52b5;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_52b5:
    /* XOR A */
    /* 37:52b5 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 37:52b6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c201 */
    /* 37:52b7 */     ctx->hl = 0xc201;
    /* INC (HL) */
    /* 37:52ba */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 37:52bb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $05 */
    /* 37:52bc */     gb_cp8(ctx, 0x05);
    /* JR NZ,3 */
    /* 37:52be */     if (!ctx->f_z) {
        ctx->pc = 0x52c3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x52c0;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_52c0:
    /* LD A,$01 */
    /* 37:52c0 */     ctx->a = 0x01;
    /* LD (HL),A */
    /* 37:52c2 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x52c3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_52c3:
    /* LD A,($c202) */
    /* 37:52c3 */     ctx->a = gb_read8(ctx, 0xc202);
    /* ADD A,$04 */
    /* 37:52c6 */     gb_add8(ctx, 0x04);
    /* CP $61 */
    /* 37:52c8 */     gb_cp8(ctx, 0x61);
    /* JR C,2 */
    /* 37:52ca */     if (ctx->f_c) {
        ctx->pc = 0x52ce;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x52cc;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_52cc:
    /* LD A,$61 */
    /* 37:52cc */     ctx->a = 0x61;
    ctx->pc = 0x52ce;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_52ce:
    /* LD ($c202),A */
    /* 37:52ce */     gb_write8(ctx, 0xc202, ctx->a);
    /* LD A,($c203) */
    /* 37:52d1 */     ctx->a = gb_read8(ctx, 0xc203);
    /* SUB $01 */
    /* 37:52d4 */     gb_sub8(ctx, 0x01);
    /* CP $55 */
    /* 37:52d6 */     gb_cp8(ctx, 0x55);
    /* JR NC,7 */
    /* 37:52d8 */     if (!ctx->f_c) {
        ctx->pc = 0x52e1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x52da;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_52da:
    /* LD A,$05 */
    /* 37:52da */     ctx->a = 0x05;
    /* LD ($c201),A */
    /* 37:52dc */     gb_write8(ctx, 0xc201, ctx->a);
    /* LD A,$55 */
    /* 37:52df */     ctx->a = 0x55;
    ctx->pc = 0x52e1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_52e1:
    /* LD ($c203),A */
    /* 37:52e1 */     gb_write8(ctx, 0xc203, ctx->a);
    /* RET */
    /* 37:52e4 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 37:52e5 */
void func_37_52e5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x49d5: goto loc_49d5;
        case 0x52e5: goto loc_52e5;
        case 0x52ea: goto loc_52ea;
        default: break;
    }

loc_49d5:
    /* LD HL,$c205 */
    /* 37:49d5 */     ctx->hl = 0xc205;
    /* INC (HL) */
    /* 37:49d8 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 37:49d9 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_52e5:
    /* LD A,($c19f) */
    /* 37:52e5 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 37:52e8 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 37:52e9 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x52ea;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_52ea:
    /* LD A,$06 */
    /* 37:52ea */     ctx->a = 0x06;
    /* LD ($c201),A */
    /* 37:52ec */     gb_write8(ctx, 0xc201, ctx->a);
    /* JP $49d5 */
    /* 37:52ef */     gb_tick(ctx, 16);
    ctx->pc = 0x49d5; return;
}

/* Function at 37:52f2 */
void func_37_52f2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x52f2: goto loc_52f2;
        case 0x52fa: goto loc_52fa;
        case 0x5303: goto loc_5303;
        default: break;
    }

loc_52f2:
    /* LD HL,$c213 */
    /* 37:52f2 */     ctx->hl = 0xc213;
    /* INC (HL) */
    /* 37:52f5 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 37:52f6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $30 */
    /* 37:52f7 */     gb_cp8(ctx, 0x30);
    /* RET NZ */
    /* 37:52f9 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x52fa;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_52fa:
    /* XOR A */
    /* 37:52fa */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 37:52fb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* INC A */
    /* 37:52fc */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($c214),A */
    /* 37:52fd */     gb_write8(ctx, 0xc214, ctx->a);
    /* CALL $49d5 */
    /* 37:5300 */     gb_push16(ctx, 0x5303);
    ctx->pc = 0x49d5;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_5303:
    /* RET */
    /* 37:5303 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 37:5304 */
void func_37_5304(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5304: goto loc_5304;
        case 0x5309: goto loc_5309;
        case 0x5311: goto loc_5311;
        case 0x531c: goto loc_531c;
        default: break;
    }

loc_5304:
    /* LD A,($c214) */
    /* 37:5304 */     ctx->a = gb_read8(ctx, 0xc214);
    /* AND A */
    /* 37:5307 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 37:5308 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5309;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5309:
    /* LD HL,$c213 */
    /* 37:5309 */     ctx->hl = 0xc213;
    /* INC (HL) */
    /* 37:530c */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 37:530d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $50 */
    /* 37:530e */     gb_cp8(ctx, 0x50);
    /* RET NZ */
    /* 37:5310 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5311;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5311:
    /* XOR A */
    /* 37:5311 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 37:5312 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD ($c16c),A */
    /* 37:5313 */     gb_write8(ctx, 0xc16c, ctx->a);
    /* LD ($c16b),A */
    /* 37:5316 */     gb_write8(ctx, 0xc16b, ctx->a);
    /* CALL $53f5 */
    /* 37:5319 */     gb_push16(ctx, 0x531c);
    ctx->pc = 0x53f5;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_531c:
    /* LD A,($dc0d) */
    /* 37:531c */     ctx->a = gb_read8(ctx, 0xdc0d);
    /* OR $04 */
    /* 37:531f */     gb_or8(ctx, 0x04);
    /* LD ($dc0d),A */
    /* 37:5321 */     gb_write8(ctx, 0xdc0d, ctx->a);
    /* RET */
    /* 37:5324 */     gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
}

/* Function at 37:5325 */
void func_37_5325(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x49e8: goto loc_49e8;
        case 0x4a01: goto loc_4a01;
        case 0x5325: goto loc_5325;
        default: break;
    }

loc_49e8:
    /* LD A,($c201) */
    /* 37:49e8 */     ctx->a = gb_read8(ctx, 0xc201);
    /* SLA r */
    /* 37:49eb */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 37:49ed */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 37:49ee */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 37:49f0 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 37:49f1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 37:49f1 */     ctx->hl++;
    /* LD H,(HL) */
    /* 37:49f2 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 37:49f3 */     ctx->l = ctx->a;
    /* LD A,($c203) */
    /* 37:49f4 */     ctx->a = gb_read8(ctx, 0xc203);
    /* LDH ($FF00+$d7),A */
    /* 37:49f7 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD A,($c202) */
    /* 37:49f9 */     ctx->a = gb_read8(ctx, 0xc202);
    /* LDH ($FF00+$d8),A */
    /* 37:49fc */     gb_write8(ctx, 0xffd8, ctx->a);
    /* CALL $4abf */
    /* 37:49fe */     gb_push16(ctx, 0x4a01);
    ctx->pc = 0x4abf;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
    return;
loc_4a01:
    /* RET */
    /* 37:4a01 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_5325:
    /* LD HL,$59d4 */
    /* 37:5325 */     ctx->hl = 0x59d4;
    /* LD A,($c201) */
    /* 37:5328 */     ctx->a = gb_read8(ctx, 0xc201);
    /* LD E,A */
    /* 37:532b */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 37:532c */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 37:532e */     gb_add16(ctx, ctx->de);
    /* LD C,(HL) */
    /* 37:532f */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD HL,$59c6 */
    /* 37:5330 */     ctx->hl = 0x59c6;
    /* JP $49e8 */
    /* 37:5333 */     gb_tick(ctx, 16);
    ctx->pc = 0x49e8; return;
}

/* Function at 37:5336 */
void func_37_5336(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5336: goto loc_5336;
        case 0x5354: goto loc_5354;
        default: break;
    }

loc_5336:
    /* LD C,$08 */
    /* 37:5336 */     ctx->c = 0x08;
    /* LD HL,$5cd2 */
    /* 37:5338 */     ctx->hl = 0x5cd2;
    /* LD A,($c24e) */
    /* 37:533b */     ctx->a = gb_read8(ctx, 0xc24e);
    /* SLA r */
    /* 37:533e */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 37:5340 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 37:5341 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 37:5343 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 37:5344 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 37:5344 */     ctx->hl++;
    /* LD H,(HL) */
    /* 37:5345 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 37:5346 */     ctx->l = ctx->a;
    /* LD A,($c24f) */
    /* 37:5347 */     ctx->a = gb_read8(ctx, 0xc24f);
    /* LDH ($FF00+$d7),A */
    /* 37:534a */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD A,($c250) */
    /* 37:534c */     ctx->a = gb_read8(ctx, 0xc250);
    /* LDH ($FF00+$d8),A */
    /* 37:534f */     gb_write8(ctx, 0xffd8, ctx->a);
    /* CALL $4abf */
    /* 37:5351 */     gb_push16(ctx, 0x5354);
    ctx->pc = 0x4abf;
    gb_tick(ctx, 164);
    if (ctx->stopped) return;
    return;
loc_5354:
    /* RET */
    /* 37:5354 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 37:5355 */
void func_37_5355(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5355: goto loc_5355;
        case 0x535d: goto loc_535d;
        case 0x536f: goto loc_536f;
        default: break;
    }

loc_5355:
    /* LD HL,$c213 */
    /* 37:5355 */     ctx->hl = 0xc213;
    /* INC (HL) */
    /* 37:5358 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 37:5359 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $40 */
    /* 37:535a */     gb_cp8(ctx, 0x40);
    /* RET NZ */
    /* 37:535c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x535d;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_535d:
    /* LD A,($dc0d) */
    /* 37:535d */     ctx->a = gb_read8(ctx, 0xdc0d);
    /* OR $08 */
    /* 37:5360 */     gb_or8(ctx, 0x08);
    /* LD ($dc0d),A */
    /* 37:5362 */     gb_write8(ctx, 0xdc0d, ctx->a);
    /* XOR A */
    /* 37:5365 */     gb_xor8(ctx, ctx->a);
    /* LD ($c16c),A */
    /* 37:5366 */     gb_write8(ctx, 0xc16c, ctx->a);
    /* LD ($c16b),A */
    /* 37:5369 */     gb_write8(ctx, 0xc16b, ctx->a);
    /* CALL $53f5 */
    /* 37:536c */     gb_push16(ctx, 0x536f);
    ctx->pc = 0x53f5;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_536f:
    /* RET */
    /* 37:536f */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 37:5370 */
void func_37_5370(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5370: goto loc_5370;
        case 0x5374: goto loc_5374;
        case 0x537d: goto loc_537d;
        case 0x5391: goto loc_5391;
        case 0x5394: goto loc_5394;
        case 0x5397: goto loc_5397;
        case 0x539d: goto loc_539d;
        case 0x53a0: goto loc_53a0;
        case 0x53a5: goto loc_53a5;
        case 0x53ac: goto loc_53ac;
        case 0x53b1: goto loc_53b1;
        case 0x53b5: goto loc_53b5;
        case 0x53b7: goto loc_53b7;
        case 0x53c0: goto loc_53c0;
        default: break;
    }

loc_5370:
    /* LD D,B */
    /* 37:5370 */     ctx->d = ctx->b;
    /* LD D,B */
    /* 37:5371 */     ctx->d = ctx->b;
    /* JR Z,0 */
    /* 37:5372 */     if (ctx->f_z) {
        ctx->pc = 0x5374;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5374;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5374:
    /* LD E,B */
    /* 37:5374 */     ctx->e = ctx->b;
    /* LD E,C */
    /* 37:5375 */     ctx->e = ctx->c;
    /* LD D,B */
    /* 37:5376 */     ctx->d = ctx->b;
    /* NOP */
    /* 37:5377 */     /* NOP */
    /* LD H,B */
    /* 37:5378 */     ctx->h = ctx->b;
    /* LD A,B */
    /* 37:5379 */     ctx->a = ctx->b;
    /* LD E,B */
    /* 37:537a */     ctx->e = ctx->b;
    /* JR Z,67 */
    /* 37:537b */     if (ctx->f_z) {
        ctx->pc = 0x53c0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x537d;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_537d:
    /* INC H */
    /* 37:537d */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 37:537e */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD D,B */
    /* 37:537f */     ctx->d = ctx->b;
    /* NOP */
    /* 37:5380 */     /* NOP */
    /* LD (HL),B */
    /* 37:5381 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD (HL),B */
    /* 37:5382 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD (HL),B */
    /* 37:5383 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* NOP */
    /* 37:5384 */     /* NOP */
    /* INC A */
    /* 37:5385 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD B,B */
    /* 37:5386 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 37:5387 */     ctx->b = ctx->b;
    /* LD (HL),D */
    /* 37:5388 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD D,B */
    /* 37:5389 */     ctx->d = ctx->b;
    /* LD A,($db95) */
    /* 37:538a */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $10 */
    /* 37:538d */     gb_cp8(ctx, 0x10);
    /* JR NZ,3 */
    /* 37:538f */     if (!ctx->f_z) {
        ctx->pc = 0x5394;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5391;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_5391:
    /* CALL $4331 */
    /* 37:5391 */     gb_push16(ctx, 0x5394);
    ctx->pc = 0x4331;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5394:
    /* CALL $1a1d */
    /* 37:5394 */     gb_push16(ctx, 0x5397);
    ctx->pc = 0x1a1d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5397:
    /* LD A,($c16b) */
    /* 37:5397 */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 37:539a */     gb_cp8(ctx, 0x04);
    /* RET NZ */
    /* 37:539c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x539d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_539d:
    /* CALL $28c6 */
    /* 37:539d */     gb_push16(ctx, 0x53a0);
    ctx->pc = 0x28c6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_53a0:
    /* LD A,$37 */
    /* 37:53a0 */     ctx->a = 0x37;
    /* CALL $0bba */
    /* 37:53a2 */     gb_push16(ctx, 0x53a5);
    ctx->pc = 0xbba;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_53a5:
    /* LD A,($db95) */
    /* 37:53a5 */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $19 */
    /* 37:53a8 */     gb_cp8(ctx, 0x19);
    /* JR NZ,20 */
    /* 37:53aa */     if (!ctx->f_z) {
        ctx->pc = 0x53c0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x53ac;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_53ac:
    /* LDH A,($FF00+$fe) */
    /* 37:53ac */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 37:53ae */     gb_and8(ctx, ctx->a);
    /* JR NZ,4 */
    /* 37:53af */     if (!ctx->f_z) {
        ctx->pc = 0x53b5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x53b1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_53b1:
    /* LD A,$0e */
    /* 37:53b1 */     ctx->a = 0x0e;
    /* JR 2 */
    /* 37:53b3 */     gb_tick(ctx, 12);
    ctx->pc = 0x53b7; return;
loc_53b5:
    /* LD A,$2e */
    /* 37:53b5 */     ctx->a = 0x2e;
    ctx->pc = 0x53b7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_53b7:
    /* LD B,$42 */
    /* 37:53b7 */     ctx->b = 0x42;
    /* LD C,$06 */
    /* 37:53b9 */     ctx->c = 0x06;
    /* LD H,$37 */
    /* 37:53bb */     ctx->h = 0x37;
    /* CALL $0a03 */
    /* 37:53bd */     gb_push16(ctx, 0x53c0);
    ctx->pc = 0xa03;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_53c0:
    /* LD A,$c7 */
    /* 37:53c0 */     ctx->a = 0xc7;
    /* LD ($d6fd),A */
    /* 37:53c2 */     gb_write8(ctx, 0xd6fd, ctx->a);
    /* LDH ($FF00+$40),A */
    /* 37:53c5 */     gb_write8(ctx, 0xff40, ctx->a);
    /* LD HL,$5370 */
    /* 37:53c7 */     ctx->hl = 0x5370;
    /* LD A,($db95) */
    /* 37:53ca */     ctx->a = gb_read8(ctx, 0xdb95);
    /* SUB $0e */
    /* 37:53cd */     gb_sub8(ctx, 0x0e);
    /* LD E,A */
    /* 37:53cf */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 37:53d0 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 37:53d2 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 37:53d3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db9d),A */
    /* 37:53d4 */     gb_write8(ctx, 0xdb9d, ctx->a);
    /* LD HL,$537d */
    /* 37:53d7 */     ctx->hl = 0x537d;
    /* ADD HL,DE */
    /* 37:53da */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 37:53db */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db9e),A */
    /* 37:53dc */     gb_write8(ctx, 0xdb9e, ctx->a);
    /* XOR A */
    /* 37:53df */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$9d),A */
    /* 37:53e0 */     gb_write8(ctx, 0xff9d, ctx->a);
    /* LD A,$03 */
    /* 37:53e2 */     ctx->a = 0x03;
    /* LDH ($FF00+$9e),A */
    /* 37:53e4 */     gb_write8(ctx, 0xff9e, ctx->a);
    /* LD A,$0b */
    /* 37:53e6 */     ctx->a = 0x0b;
    /* LD ($db95),A */
    /* 37:53e8 */     gb_write8(ctx, 0xdb95, ctx->a);
    /* XOR A */
    /* 37:53eb */     gb_xor8(ctx, ctx->a);
    /* LD ($db96),A */
    /* 37:53ec */     gb_write8(ctx, 0xdb96, ctx->a);
    /* LD A,$02 */
    /* 37:53ef */     ctx->a = 0x02;
    /* LD ($d6ff),A */
    /* 37:53f1 */     gb_write8(ctx, 0xd6ff, ctx->a);
    /* RET */
    /* 37:53f4 */     gb_ret(ctx);
    gb_tick(ctx, 280);
    return;
}

/* Function at 37:541d */
void func_37_541d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x541d: goto loc_541d;
        case 0x5425: goto loc_5425;
        case 0x542d: goto loc_542d;
        default: break;
    }

loc_541d:
    /* LD B,A */
    /* 37:541d */     ctx->b = ctx->a;
    /* NOP */
    /* 37:541e */     /* NOP */
    /* HALT */
    /* 37:541f */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x5420;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x5420;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD (HL+),A */
    /* 37:5420 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 37:5420 */     ctx->hl++;
    /* LD C,L */
    /* 37:5421 */     ctx->c = ctx->l;
    /* NOP */
    /* 37:5422 */     /* NOP */
    /* NOP */
    /* 37:5423 */     /* NOP */
    /* RST $38 */
    /* 37:5424 */     gb_push16(ctx, 0x5425);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5425:
    /* LD B,A */
    /* 37:5425 */     ctx->b = ctx->a;
    /* CP H */
    /* 37:5426 */     gb_cp8(ctx, ctx->h);
    /* LD B,$83 */
    /* 37:5427 */     ctx->b = 0x83;
    /* LD H,$00 */
    /* 37:5429 */     ctx->h = 0x00;
    /* NOP */
    /* 37:542b */     /* NOP */
    /* RST $38 */
    /* 37:542c */     gb_push16(ctx, 0x542d);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_542d:
    /* LD B,A */
    /* 37:542d */     ctx->b = ctx->a;
    /* RETI */
    /* 37:542e */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* fallthrough to function */
    func_37_542f(ctx);
    return;
}

/* Function at 37:542f */
void func_37_542f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x542f: goto loc_542f;
        case 0x5435: goto loc_5435;
        case 0x543d: goto loc_543d;
        default: break;
    }

loc_542f:
    /* LD DE,$002d */
    /* 37:542f */     ctx->de = 0x002d;
    /* LD L,B */
    /* 37:5432 */     ctx->l = ctx->b;
    /* INC B */
    /* 37:5433 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RST $38 */
    /* 37:5434 */     gb_push16(ctx, 0x5435);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5435:
    /* LD B,A */
    /* 37:5435 */     ctx->b = ctx->a;
    /* ADC A,$10 */
    /* 37:5436 */     gb_adc8(ctx, 0x10);
    /* DEC H */
    /* 37:5438 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* NOP */
    /* 37:5439 */     /* NOP */
    /* NOP */
    /* 37:543a */     /* NOP */
    /* NOP */
    /* 37:543b */     /* NOP */
    /* RST $38 */
    /* 37:543c */     gb_push16(ctx, 0x543d);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_543d:
    /* LD B,A */
    /* 37:543d */     ctx->b = ctx->a;
    /* RETI */
    /* 37:543e */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x543f in bank 55 */
    return;
}

/* Function at 37:549d */
void func_37_549d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x549d: goto loc_549d;
        case 0x54a3: goto loc_54a3;
        case 0x54a7: goto loc_54a7;
        case 0x54ad: goto loc_54ad;
        case 0x54b5: goto loc_54b5;
        default: break;
    }

loc_549d:
    /* LD B,A */
    /* 37:549d */     ctx->b = ctx->a;
    /* DI */
    /* 37:549e */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 37:549f */     ctx->d = ctx->c;
    /* LD H,A */
    /* 37:54a0 */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 37:54a1 */     if (ctx->f_z) {
        ctx->pc = 0x54a3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x54a3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_54a3:
    /* NOP */
    /* 37:54a3 */     /* NOP */
    /* CALL NZ,$2126 */
    /* 37:54a4 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x54a7);
        ctx->pc = 0x2126;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x54a7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_54a7:
    /* DEC D */
    /* 37:54a7 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD SP,$0046 */
    /* 37:54a8 */     ctx->sp = 0x0046;
    /* NOP */
    /* 37:54ab */     /* NOP */
    /* RST $38 */
    /* 37:54ac */     gb_push16(ctx, 0x54ad);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54ad:
    /* LD B,A */
    /* 37:54ad */     ctx->b = ctx->a;
    /* LD L,B */
    /* 37:54ae */     ctx->l = ctx->b;
    /* LD A,L */
    /* 37:54af */     ctx->a = ctx->l;
    /* PUSH BC */
    /* 37:54b0 */     gb_push16(ctx, ctx->bc);
    /* LD C,H */
    /* 37:54b1 */     ctx->c = ctx->h;
    /* NOP */
    /* 37:54b2 */     /* NOP */
    /* NOP */
    /* 37:54b3 */     /* NOP */
    /* RET C */
    /* 37:54b4 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x54b5;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_54b5:
    /* LD D,D */
    /* 37:54b5 */     ctx->d = ctx->d;
    /* RETI */
    /* 37:54b6 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x54b7 in bank 55 */
    return;
}

/* Function at 37:550c */
void func_37_550c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x550c: goto loc_550c;
        case 0x550d: goto loc_550d;
        case 0x5515: goto loc_5515;
        case 0x5519: goto loc_5519;
        case 0x551d: goto loc_551d;
        default: break;
    }

loc_550c:
    /* RST $18 */
    /* 37:550c */     gb_push16(ctx, 0x550d);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_550d:
    /* LD E,E */
    /* 37:550d */     ctx->e = ctx->e;
    /* SUB A */
    /* 37:550e */     gb_sub8(ctx, ctx->a);
    /* LD L,(HL) */
    /* 37:550f */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD L,$6d */
    /* 37:5510 */     ctx->l = 0x6d;
    /* NOP */
    /* 37:5512 */     /* NOP */
    /* NOP */
    /* 37:5513 */     /* NOP */
    /* RST $38 */
    /* 37:5514 */     gb_push16(ctx, 0x5515);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5515:
    /* LD B,A */
    /* 37:5515 */     ctx->b = ctx->a;
    /* JP Z,$2126 */
    /* 37:5516 */     if (ctx->f_z) {
        ctx->pc = 0x2126;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5519;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5519:
    /* DEC D */
    /* 37:5519 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 37:551a */     /* NOP */
    /* NOP */
    /* 37:551b */     /* NOP */
    /* RST $38 */
    /* 37:551c */     gb_push16(ctx, 0x551d);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_551d:
    /* LD B,A */
    /* 37:551d */     ctx->b = ctx->a;
    /* RETI */
    /* 37:551e */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* fallthrough to function */
    func_37_551f(ctx);
    return;
}

/* Function at 37:551f */
void func_37_551f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x551f: goto loc_551f;
        case 0x5525: goto loc_5525;
        default: break;
    }

loc_551f:
    /* LD DE,$10ce */
    /* 37:551f */     ctx->de = 0x10ce;
    /* NOP */
    /* 37:5522 */     /* NOP */
    /* NOP */
    /* 37:5523 */     /* NOP */
    /* RST $38 */
    /* 37:5524 */     gb_push16(ctx, 0x5525);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5525:
    /* LD B,A */
    /* 37:5525 */     ctx->b = ctx->a;
    /* JP $007c */
    /* 37:5526 */     gb_tick(ctx, 16);
    ctx->pc = 0x007c; return;
}

/* Function at 37:5529 */
void func_37_5529(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5529: goto loc_5529;
        case 0x552d: goto loc_552d;
        default: break;
    }

loc_5529:
    /* INC L */
    /* 37:5529 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* NOP */
    /* 37:552a */     /* NOP */
    /* NOP */
    /* 37:552b */     /* NOP */
    /* RST $38 */
    /* 37:552c */     gb_push16(ctx, 0x552d);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_552d:
    /* LD B,A */
    /* 37:552d */     ctx->b = ctx->a;
    /* RETI */
    /* 37:552e */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x552f in bank 55 */
    return;
}

/* Function at 37:561c */
void func_37_561c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x561c: goto loc_561c;
        case 0x5625: goto loc_5625;
        case 0x562b: goto loc_562b;
        case 0x562d: goto loc_562d;
        default: break;
    }

loc_561c:
    /* LD L,B */
    /* 37:561c */     ctx->l = ctx->b;
    /* LD A,L */
    /* 37:561d */     ctx->a = ctx->l;
    /* DI */
    /* 37:561e */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 37:561f */     ctx->d = ctx->c;
    /* ADD A,$18 */
    /* 37:5620 */     gb_add8(ctx, 0x18);
    /* NOP */
    /* 37:5622 */     /* NOP */
    /* NOP */
    /* 37:5623 */     /* NOP */
    /* RST $38 */
    /* 37:5624 */     gb_push16(ctx, 0x5625);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5625:
    /* LD B,A */
    /* 37:5625 */     ctx->b = ctx->a;
    /* DI */
    /* 37:5626 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 37:5627 */     ctx->d = ctx->c;
    /* LD H,A */
    /* 37:5628 */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 37:5629 */     if (ctx->f_z) {
        ctx->pc = 0x562b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x562b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_562b:
    /* NOP */
    /* 37:562b */     /* NOP */
    /* RST $38 */
    /* 37:562c */     gb_push16(ctx, 0x562d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_562d:
    /* LD B,A */
    /* 37:562d */     ctx->b = ctx->a;
    /* DEC D */
    /* 37:562e */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD (HL),$0c */
    /* 37:562f */     gb_write8(ctx, ctx->hl, 0x0c);
    /* STOP */
    /* 37:5631 */     gb_stop(ctx);
    /* NOP */
    /* 37:5633 */     /* NOP */
    /* RRCA */
    /* 37:5634 */     gb_rrca(ctx);
    /* LD C,E */
    /* 37:5635 */     ctx->c = ctx->e;
    /* RETI */
    /* 37:5636 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 52);
    return;
    /* warning: fallthrough to unanalyzed code at 0x5637 in bank 55 */
    return;
}

/* Function at 37:5660 */
void func_37_5660(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4026: goto loc_4026;
        case 0x4036: goto loc_4036;
        case 0x5660: goto loc_5660;
        case 0x5665: goto loc_5665;
        case 0x5667: goto loc_5667;
        case 0x5669: goto loc_5669;
        case 0x566b: goto loc_566b;
        case 0x566d: goto loc_566d;
        case 0x566f: goto loc_566f;
        case 0x5671: goto loc_5671;
        case 0x5673: goto loc_5673;
        case 0x5677: goto loc_5677;
        case 0x5683: goto loc_5683;
        case 0x5685: goto loc_5685;
        case 0x5689: goto loc_5689;
        case 0x568d: goto loc_568d;
        case 0x5695: goto loc_5695;
        case 0x569b: goto loc_569b;
        case 0x569d: goto loc_569d;
        default: break;
    }

loc_4026:
    /* ADD A,L */
    /* 37:4026 */     gb_add8(ctx, ctx->l);
    /* LD B,C */
    /* 37:4027 */     ctx->b = ctx->c;
    /* ADD HL,HL */
    /* 37:4028 */     gb_add16(ctx, ctx->hl);
    /* LD B,D */
    /* 37:4029 */     ctx->b = ctx->d;
    /* LDH A,(C) */
    /* 37:402a */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LD A,(BC) */
    /* 37:402b */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CP $42 */
    /* 37:402c */     gb_cp8(ctx, 0x42);
    /* INC (HL) */
    /* 37:402e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD B,(HL) */
    /* 37:402f */     ctx->b = gb_read8(ctx, ctx->hl);
    /* ADC A,D */
    /* 37:4030 */     gb_adc8(ctx, ctx->d);
    /* LD D,E */
    /* 37:4031 */     ctx->d = ctx->e;
    /* LD A,($db96) */
    /* 37:4032 */     ctx->a = gb_read8(ctx, 0xdb96);
    /* RST $00 */
    /* 37:4035 */     gb_push16(ctx, 0x4036);
    ctx->pc = 0x00;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4036:
    goto loc_4036; /* fallthrough */
loc_5660:
    /* LD (HL),C */
    /* 37:5660 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD B,H */
    /* 37:5661 */     ctx->b = ctx->h;
    /* LD A,A */
    /* 37:5662 */     ctx->a = ctx->a;
    /* LD A,L */
    /* 37:5663 */     ctx->a = ctx->l;
    /* RST $00 */
    /* 37:5664 */     gb_push16(ctx, 0x5665);
    ctx->pc = 0x00;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5665:
    /* INC E */
    /* 37:5665 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RST $00 */
    /* 37:5666 */     gb_push16(ctx, 0x5667);
    ctx->pc = 0x00;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5667:
    /* INC E */
    /* 37:5667 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RST $00 */
    /* 37:5668 */     gb_push16(ctx, 0x5669);
    ctx->pc = 0x00;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5669:
    /* INC E */
    /* 37:5669 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RST $00 */
    /* 37:566a */     gb_push16(ctx, 0x566b);
    ctx->pc = 0x00;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_566b:
    /* INC E */
    /* 37:566b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RST $00 */
    /* 37:566c */     gb_push16(ctx, 0x566d);
    ctx->pc = 0x00;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_566d:
    /* INC E */
    /* 37:566d */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RST $00 */
    /* 37:566e */     gb_push16(ctx, 0x566f);
    ctx->pc = 0x00;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_566f:
    /* INC E */
    /* 37:566f */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RST $00 */
    /* 37:5670 */     gb_push16(ctx, 0x5671);
    ctx->pc = 0x00;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5671:
    /* INC E */
    /* 37:5671 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RST $00 */
    /* 37:5672 */     gb_push16(ctx, 0x5673);
    ctx->pc = 0x00;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5673:
    /* INC E */
    /* 37:5673 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* SBC A,$73 */
    /* 37:5674 */     gb_sbc8(ctx, 0x73);
    /* RST $18 */
    /* 37:5676 */     gb_push16(ctx, 0x5677);
    ctx->pc = 0x18;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5677:
    /* LD E,$34 */
    /* 37:5677 */     ctx->e = 0x34;
    /* LD BC,$1cc7 */
    /* 37:5679 */     ctx->bc = 0x1cc7;
    /* CP $63 */
    /* 37:567c */     gb_cp8(ctx, 0x63);
    /* SUB H */
    /* 37:567e */     gb_sub8(ctx, ctx->h);
    /* LD E,D */
    /* 37:567f */     ctx->e = ctx->d;
    /* LD L,D */
    /* 37:5680 */     ctx->l = ctx->d;
    /* ADD HL,SP */
    /* 37:5681 */     gb_add16(ctx, ctx->sp);
    /* RST $00 */
    /* 37:5682 */     gb_push16(ctx, 0x5683);
    ctx->pc = 0x00;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5683:
    /* INC E */
    /* 37:5683 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RST $38 */
    /* 37:5684 */     gb_push16(ctx, 0x5685);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5685:
    /* LD B,A */
    /* 37:5685 */     ctx->b = ctx->a;
    /* JP Z,$4026 */
    /* 37:5686 */     if (ctx->f_z) {
        ctx->pc = 0x4026;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5689;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5689:
    /* LD BC,$0000 */
    /* 37:5689 */     ctx->bc = 0x0000;
    /* RST $18 */
    /* 37:568c */     gb_push16(ctx, 0x568d);
    ctx->pc = 0x18;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_568d:
    /* LD E,E */
    /* 37:568d */     ctx->e = ctx->e;
    /* SUB A */
    /* 37:568e */     gb_sub8(ctx, ctx->a);
    /* LD L,(HL) */
    /* 37:568f */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD L,$6d */
    /* 37:5690 */     ctx->l = 0x6d;
    /* NOP */
    /* 37:5692 */     /* NOP */
    /* NOP */
    /* 37:5693 */     /* NOP */
    /* RST $38 */
    /* 37:5694 */     gb_push16(ctx, 0x5695);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5695:
    /* LD B,A */
    /* 37:5695 */     ctx->b = ctx->a;
    /* DI */
    /* 37:5696 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 37:5697 */     ctx->d = ctx->c;
    /* LD H,A */
    /* 37:5698 */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 37:5699 */     if (ctx->f_z) {
        ctx->pc = 0x569b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x569b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_569b:
    /* NOP */
    /* 37:569b */     /* NOP */
    /* RST $38 */
    /* 37:569c */     gb_push16(ctx, 0x569d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_569d:
    /* LD B,A */
    /* 37:569d */     ctx->b = ctx->a;
    /* RETI */
    /* 37:569e */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x569f in bank 55 */
    return;
}

/* Function at 37:5794 */
