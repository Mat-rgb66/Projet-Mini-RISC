#include "prototypes.h"
#include "fast_wait.h"
void func_15_52bc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x52bc: goto loc_52bc;
        case 0x52bf: goto loc_52bf;
        case 0x52c1: goto loc_52c1;
        case 0x52cb: goto loc_52cb;
        case 0x52f1: goto loc_52f1;
        case 0x52f4: goto loc_52f4;
        case 0x52fe: goto loc_52fe;
        case 0x5305: goto loc_5305;
        case 0x5308: goto loc_5308;
        case 0x530c: goto loc_530c;
        case 0x5311: goto loc_5311;
        default: break;
    }

loc_52bc:
    /* CALL $0c01 */
    /* 15:52bc */     gb_push16(ctx, 0x52bf);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_52bf:
    /* JR NZ,68 */
    /* 15:52bf */     if (!ctx->f_z) {
        ctx->pc = 0x5305;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x52c1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_52c1:
    /* LD A,($d219) */
    /* 15:52c1 */     ctx->a = gb_read8(ctx, 0xd219);
    /* INC A */
    /* 15:52c4 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($d219),A */
    /* 15:52c5 */     gb_write8(ctx, 0xd219, ctx->a);
    /* CALL $5064 */
    /* 15:52c8 */     gb_push16(ctx, 0x52cb);
    ctx->pc = 0x5064;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_52cb:
    /* XOR A */
    /* 15:52cb */     gb_xor8(ctx, ctx->a);
    /* LD ($d221),A */
    /* 15:52cc */     gb_write8(ctx, 0xd221, ctx->a);
    /* LD ($d222),A */
    /* 15:52cf */     gb_write8(ctx, 0xd222, ctx->a);
    /* LD ($d223),A */
    /* 15:52d2 */     gb_write8(ctx, 0xd223, ctx->a);
    /* LD ($d220),A */
    /* 15:52d5 */     gb_write8(ctx, 0xd220, ctx->a);
    /* LD HL,$c310 */
    /* 15:52d8 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 15:52db */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 15:52dc */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c340 */
    /* 15:52dd */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 15:52e0 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$c0 */
    /* 15:52e1 */     gb_write8(ctx, ctx->hl, 0xc0);
    /* LD A,$02 */
    /* 15:52e3 */     ctx->a = 0x02;
    /* LD ($c197),A */
    /* 15:52e5 */     gb_write8(ctx, 0xc197, ctx->a);
    /* INC A */
    /* 15:52e8 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($c10d),A */
    /* 15:52e9 */     gb_write8(ctx, 0xc10d, ctx->a);
    /* LD A,$ff */
    /* 15:52ec */     ctx->a = 0xff;
    /* CALL $3b03 */
    /* 15:52ee */     gb_push16(ctx, 0x52f1);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 204);
    if (ctx->stopped) return;
    return;
loc_52f1:
    /* CALL $0c01 */
    /* 15:52f1 */     gb_push16(ctx, 0x52f4);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_52f4:
    /* LD (HL),$40 */
    /* 15:52f4 */     gb_write8(ctx, ctx->hl, 0x40);
    /* LD HL,$c2b0 */
    /* 15:52f6 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 15:52f9 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 15:52fa */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $3b09 */
    /* 15:52fb */     gb_push16(ctx, 0x52fe);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_52fe:
    /* LD (HL),B */
    /* 15:52fe */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,$01 */
    /* 15:52ff */     ctx->a = 0x01;
    /* LD ($d21a),A */
    /* 15:5301 */     gb_write8(ctx, 0xd21a, ctx->a);
    /* RET */
    /* 15:5304 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
loc_5305:
    /* CP $18 */
    /* 15:5305 */     gb_cp8(ctx, 0x18);
    /* RET NC */
    /* 15:5307 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5308;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5308:
    /* CP $17 */
    /* 15:5308 */     gb_cp8(ctx, 0x17);
    /* JR NZ,5 */
    /* 15:530a */     if (!ctx->f_z) {
        ctx->pc = 0x5311;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x530c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_530c:
    /* LD HL,$fff2 */
    /* 15:530c */     ctx->hl = 0xfff2;
    /* LD (HL),$35 */
    /* 15:530f */     gb_write8(ctx, ctx->hl, 0x35);
    ctx->pc = 0x5311;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5311:
    /* RRA */
    /* 15:5311 */     gb_rra(ctx);
    /* RRA */
    /* 15:5312 */     gb_rra(ctx);
    /* RRA */
    /* 15:5313 */     gb_rra(ctx);
    /* AND $03 */
    /* 15:5314 */     gb_and8(ctx, 0x03);
    /* JP $3b03 */
    /* 15:5316 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 15:531b */
void func_15_531b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x531b: goto loc_531b;
        default: break;
    }

loc_531b:
    /* LD BC,$cd02 */
    /* 15:531b */     ctx->bc = 0xcd02;
    /* LD BC,$200c */
    /* 15:531e */     ctx->bc = 0x200c;
    /* DEC B */
    /* 15:5321 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD (HL),$80 */
    /* 15:5322 */     gb_write8(ctx, ctx->hl, 0x80);
    /* JP $3b09 */
    /* 15:5324 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 15:5327 */
void func_15_5327(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5327: goto loc_5327;
        default: break;
    }

loc_5327:
    /* RRA */
    /* 15:5327 */     gb_rra(ctx);
    /* RRA */
    /* 15:5328 */     gb_rra(ctx);
    /* RRA */
    /* 15:5329 */     gb_rra(ctx);
    /* AND $03 */
    /* 15:532a */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 15:532c */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:532d */     ctx->d = ctx->b;
    /* LD HL,$5319 */
    /* 15:532e */     ctx->hl = 0x5319;
    /* ADD HL,DE */
    /* 15:5331 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:5332 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JP $3b03 */
    /* 15:5333 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 15:5336 */
void func_15_5336(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5336: goto loc_5336;
        case 0x5339: goto loc_5339;
        case 0x533b: goto loc_533b;
        case 0x533e: goto loc_533e;
        case 0x5359: goto loc_5359;
        case 0x535b: goto loc_535b;
        default: break;
    }

loc_5336:
    /* CALL $0c01 */
    /* 15:5336 */     gb_push16(ctx, 0x5339);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5339:
    /* JR NZ,32 */
    /* 15:5339 */     if (!ctx->f_z) {
        ctx->pc = 0x535b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x533b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_533b:
    /* CALL $2804 */
    /* 15:533b */     gb_push16(ctx, 0x533e);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_533e:
    /* AND $07 */
    /* 15:533e */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 15:5340 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:5341 */     ctx->d = ctx->b;
    /* LD HL,$5917 */
    /* 15:5342 */     ctx->hl = 0x5917;
    /* ADD HL,DE */
    /* 15:5345 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:5346 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c200 */
    /* 15:5347 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 15:534a */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:534b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$591f */
    /* 15:534c */     ctx->hl = 0x591f;
    /* ADD HL,DE */
    /* 15:534f */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:5350 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c210 */
    /* 15:5351 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 15:5354 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:5355 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3b09 */
    /* 15:5356 */     gb_push16(ctx, 0x5359);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
    return;
loc_5359:
    /* LD (HL),$01 */
    /* 15:5359 */     gb_write8(ctx, ctx->hl, 0x01);
    ctx->pc = 0x535b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_535b:
    /* RET */
    /* 15:535b */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 15:536e */
void func_15_536e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x536e: goto loc_536e;
        case 0x5370: goto loc_5370;
        case 0x5388: goto loc_5388;
        case 0x5389: goto loc_5389;
        case 0x538a: goto loc_538a;
        case 0x5391: goto loc_5391;
        case 0x5392: goto loc_5392;
        case 0x53b5: goto loc_53b5;
        case 0x53e2: goto loc_53e2;
        default: break;
    }

loc_536e:
    /* JR NZ,24 */
    /* 15:536e */     if (!ctx->f_z) {
        ctx->pc = 0x5388;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5370;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5370:
    /* NOP */
    /* 15:5370 */     /* NOP */
    /* ADD SP,-32 */
    /* 15:5371 */     gb_add_sp(ctx, -32);
    /* ADD SP,0 */
    /* 15:5373 */     gb_add_sp(ctx, 0);
    /* JR 62 */
    /* 15:5375 */     gb_tick(ctx, 12);
    ctx->pc = 0x53b5; return;
loc_5388:
    /* DI */
    /* 15:5388 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    ctx->pc = 0x5389;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5389:
    /* XOR A */
    /* 15:5389 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x538a;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_538a:
    /* LDH ($FF00+$e8),A */
    /* 15:538a */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LD A,$e6 */
    /* 15:538c */     ctx->a = 0xe6;
    /* CALL $3b7d */
    /* 15:538e */     gb_push16(ctx, 0x5391);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_5391:
    /* RET C */
    /* 15:5391 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x5392;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5392:
    /* PUSH BC */
    /* 15:5392 */     gb_push16(ctx, ctx->bc);
    /* LDH A,($FF00+$e8) */
    /* 15:5393 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* LD C,A */
    /* 15:5395 */     ctx->c = ctx->a;
    /* LDH A,($FF00+$d7) */
    /* 15:5396 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$535c */
    /* 15:5398 */     ctx->hl = 0x535c;
    /* ADD HL,BC */
    /* 15:539b */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 15:539c */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c200 */
    /* 15:539d */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 15:53a0 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:53a1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 15:53a2 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$5364 */
    /* 15:53a4 */     ctx->hl = 0x5364;
    /* ADD HL,BC */
    /* 15:53a7 */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 15:53a8 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c210 */
    /* 15:53a9 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 15:53ac */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:53ad */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$da) */
    /* 15:53ae */     ctx->a = gb_read8(ctx, 0xffda);
    /* LD HL,$c310 */
    /* 15:53b0 */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 15:53b3 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:53b4 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x53b5;
    gb_tick(ctx, 208);
    if (ctx->stopped) return;
loc_53b5:
    /* LD HL,$536e */
    /* 15:53b5 */     ctx->hl = 0x536e;
    /* ADD HL,BC */
    /* 15:53b8 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:53b9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 15:53ba */     ctx->hl = 0xc240;
    /* ADD HL,DE */
    /* 15:53bd */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:53be */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$536c */
    /* 15:53bf */     ctx->hl = 0x536c;
    /* ADD HL,BC */
    /* 15:53c2 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:53c3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 15:53c4 */     ctx->hl = 0xc250;
    /* ADD HL,DE */
    /* 15:53c7 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:53c8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2e0 */
    /* 15:53c9 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 15:53cc */     gb_add16(ctx, ctx->de);
    /* LD (HL),$2f */
    /* 15:53cd */     gb_write8(ctx, ctx->hl, 0x2f);
    /* LD HL,$c340 */
    /* 15:53cf */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 15:53d2 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$c2 */
    /* 15:53d3 */     gb_write8(ctx, ctx->hl, 0xc2);
    /* LD HL,$c390 */
    /* 15:53d5 */     ctx->hl = 0xc390;
    /* ADD HL,DE */
    /* 15:53d8 */     gb_add16(ctx, ctx->de);
    /* INC (HL) */
    /* 15:53d9 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* POP BC */
    /* 15:53da */     ctx->bc = gb_pop16(ctx);
    /* LDH A,($FF00+$e8) */
    /* 15:53db */     ctx->a = gb_read8(ctx, 0xffe8);
    /* INC A */
    /* 15:53dd */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP $08 */
    /* 15:53de */     gb_cp8(ctx, 0x08);
    /* JR NZ,-88 */
    /* 15:53e0 */     if (!ctx->f_z) {
        ctx->pc = 0x538a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x53e2;
    gb_tick(ctx, 252);
    if (ctx->stopped) return;
loc_53e2:
    /* RET */
    /* 15:53e2 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 15:5378 */
void func_15_5378(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5378: goto loc_5378;
        case 0x537b: goto loc_537b;
        case 0x537e: goto loc_537e;
        case 0x5383: goto loc_5383;
        case 0x5389: goto loc_5389;
        case 0x538a: goto loc_538a;
        case 0x5391: goto loc_5391;
        case 0x5392: goto loc_5392;
        case 0x53b5: goto loc_53b5;
        case 0x53e2: goto loc_53e2;
        default: break;
    }

loc_5378:
    /* CALL $3b03 */
    /* 15:5378 */     gb_push16(ctx, 0x537b);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_537b:
    /* CALL $0c01 */
    /* 15:537b */     gb_push16(ctx, 0x537e);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_537e:
    /* LD (HL),$80 */
    /* 15:537e */     gb_write8(ctx, ctx->hl, 0x80);
    /* CALL $3b09 */
    /* 15:5380 */     gb_push16(ctx, 0x5383);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5383:
    /* LD (HL),$04 */
    /* 15:5383 */     gb_write8(ctx, ctx->hl, 0x04);
    /* LD A,$21 */
    /* 15:5385 */     ctx->a = 0x21;
    /* LDH ($FF00+$f3),A */
    /* 15:5387 */     gb_write8(ctx, 0xfff3, ctx->a);
    ctx->pc = 0x5389;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5389:
    /* XOR A */
    /* 15:5389 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x538a;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_538a:
    /* LDH ($FF00+$e8),A */
    /* 15:538a */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LD A,$e6 */
    /* 15:538c */     ctx->a = 0xe6;
    /* CALL $3b7d */
    /* 15:538e */     gb_push16(ctx, 0x5391);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_5391:
    /* RET C */
    /* 15:5391 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x5392;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5392:
    /* PUSH BC */
    /* 15:5392 */     gb_push16(ctx, ctx->bc);
    /* LDH A,($FF00+$e8) */
    /* 15:5393 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* LD C,A */
    /* 15:5395 */     ctx->c = ctx->a;
    /* LDH A,($FF00+$d7) */
    /* 15:5396 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$535c */
    /* 15:5398 */     ctx->hl = 0x535c;
    /* ADD HL,BC */
    /* 15:539b */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 15:539c */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c200 */
    /* 15:539d */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 15:53a0 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:53a1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 15:53a2 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$5364 */
    /* 15:53a4 */     ctx->hl = 0x5364;
    /* ADD HL,BC */
    /* 15:53a7 */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 15:53a8 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c210 */
    /* 15:53a9 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 15:53ac */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:53ad */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$da) */
    /* 15:53ae */     ctx->a = gb_read8(ctx, 0xffda);
    /* LD HL,$c310 */
    /* 15:53b0 */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 15:53b3 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:53b4 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x53b5;
    gb_tick(ctx, 208);
    if (ctx->stopped) return;
loc_53b5:
    /* LD HL,$536e */
    /* 15:53b5 */     ctx->hl = 0x536e;
    /* ADD HL,BC */
    /* 15:53b8 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:53b9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 15:53ba */     ctx->hl = 0xc240;
    /* ADD HL,DE */
    /* 15:53bd */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:53be */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$536c */
    /* 15:53bf */     ctx->hl = 0x536c;
    /* ADD HL,BC */
    /* 15:53c2 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:53c3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 15:53c4 */     ctx->hl = 0xc250;
    /* ADD HL,DE */
    /* 15:53c7 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:53c8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2e0 */
    /* 15:53c9 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 15:53cc */     gb_add16(ctx, ctx->de);
    /* LD (HL),$2f */
    /* 15:53cd */     gb_write8(ctx, ctx->hl, 0x2f);
    /* LD HL,$c340 */
    /* 15:53cf */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 15:53d2 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$c2 */
    /* 15:53d3 */     gb_write8(ctx, ctx->hl, 0xc2);
    /* LD HL,$c390 */
    /* 15:53d5 */     ctx->hl = 0xc390;
    /* ADD HL,DE */
    /* 15:53d8 */     gb_add16(ctx, ctx->de);
    /* INC (HL) */
    /* 15:53d9 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* POP BC */
    /* 15:53da */     ctx->bc = gb_pop16(ctx);
    /* LDH A,($FF00+$e8) */
    /* 15:53db */     ctx->a = gb_read8(ctx, 0xffe8);
    /* INC A */
    /* 15:53dd */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP $08 */
    /* 15:53de */     gb_cp8(ctx, 0x08);
    /* JR NZ,-88 */
    /* 15:53e0 */     if (!ctx->f_z) {
        ctx->pc = 0x538a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x53e2;
    gb_tick(ctx, 252);
    if (ctx->stopped) return;
loc_53e2:
    /* RET */
    /* 15:53e2 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 15:53e3 */
void func_15_53e3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5389: goto loc_5389;
        case 0x538a: goto loc_538a;
        case 0x5391: goto loc_5391;
        case 0x5392: goto loc_5392;
        case 0x53b5: goto loc_53b5;
        case 0x53e2: goto loc_53e2;
        case 0x53e3: goto loc_53e3;
        case 0x53ea: goto loc_53ea;
        case 0x53f9: goto loc_53f9;
        case 0x53ff: goto loc_53ff;
        case 0x5402: goto loc_5402;
        case 0x5404: goto loc_5404;
        case 0x5414: goto loc_5414;
        case 0x541f: goto loc_541f;
        case 0x5422: goto loc_5422;
        case 0x5425: goto loc_5425;
        case 0x542a: goto loc_542a;
        case 0x542d: goto loc_542d;
        case 0x5432: goto loc_5432;
        case 0x5434: goto loc_5434;
        default: break;
    }

loc_5389:
    /* XOR A */
    /* 15:5389 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x538a;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_538a:
    /* LDH ($FF00+$e8),A */
    /* 15:538a */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LD A,$e6 */
    /* 15:538c */     ctx->a = 0xe6;
    /* CALL $3b7d */
    /* 15:538e */     gb_push16(ctx, 0x5391);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_5391:
    /* RET C */
    /* 15:5391 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x5392;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5392:
    /* PUSH BC */
    /* 15:5392 */     gb_push16(ctx, ctx->bc);
    /* LDH A,($FF00+$e8) */
    /* 15:5393 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* LD C,A */
    /* 15:5395 */     ctx->c = ctx->a;
    /* LDH A,($FF00+$d7) */
    /* 15:5396 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$535c */
    /* 15:5398 */     ctx->hl = 0x535c;
    /* ADD HL,BC */
    /* 15:539b */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 15:539c */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c200 */
    /* 15:539d */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 15:53a0 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:53a1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 15:53a2 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$5364 */
    /* 15:53a4 */     ctx->hl = 0x5364;
    /* ADD HL,BC */
    /* 15:53a7 */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 15:53a8 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c210 */
    /* 15:53a9 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 15:53ac */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:53ad */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$da) */
    /* 15:53ae */     ctx->a = gb_read8(ctx, 0xffda);
    /* LD HL,$c310 */
    /* 15:53b0 */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 15:53b3 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:53b4 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x53b5;
    gb_tick(ctx, 208);
    if (ctx->stopped) return;
loc_53b5:
    /* LD HL,$536e */
    /* 15:53b5 */     ctx->hl = 0x536e;
    /* ADD HL,BC */
    /* 15:53b8 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:53b9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 15:53ba */     ctx->hl = 0xc240;
    /* ADD HL,DE */
    /* 15:53bd */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:53be */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$536c */
    /* 15:53bf */     ctx->hl = 0x536c;
    /* ADD HL,BC */
    /* 15:53c2 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:53c3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 15:53c4 */     ctx->hl = 0xc250;
    /* ADD HL,DE */
    /* 15:53c7 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:53c8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2e0 */
    /* 15:53c9 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 15:53cc */     gb_add16(ctx, ctx->de);
    /* LD (HL),$2f */
    /* 15:53cd */     gb_write8(ctx, ctx->hl, 0x2f);
    /* LD HL,$c340 */
    /* 15:53cf */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 15:53d2 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$c2 */
    /* 15:53d3 */     gb_write8(ctx, ctx->hl, 0xc2);
    /* LD HL,$c390 */
    /* 15:53d5 */     ctx->hl = 0xc390;
    /* ADD HL,DE */
    /* 15:53d8 */     gb_add16(ctx, ctx->de);
    /* INC (HL) */
    /* 15:53d9 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* POP BC */
    /* 15:53da */     ctx->bc = gb_pop16(ctx);
    /* LDH A,($FF00+$e8) */
    /* 15:53db */     ctx->a = gb_read8(ctx, 0xffe8);
    /* INC A */
    /* 15:53dd */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP $08 */
    /* 15:53de */     gb_cp8(ctx, 0x08);
    /* JR NZ,-88 */
    /* 15:53e0 */     if (!ctx->f_z) {
        ctx->pc = 0x538a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x53e2;
    gb_tick(ctx, 252);
    if (ctx->stopped) return;
loc_53e2:
    /* RET */
    /* 15:53e2 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_53e3:
    /* DEC B */
    /* 15:53e3 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC BC */
    /* 15:53e4 */     ctx->bc++;
    /* INC B */
    /* 15:53e5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 15:53e6 */     ctx->bc++;
    /* CALL $7bc3 */
    /* 15:53e7 */     gb_push16(ctx, 0x53ea);
    ctx->pc = 0x7bc3;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_53ea:
    /* LD HL,$c320 */
    /* 15:53ea */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 15:53ed */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 15:53ee */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 15:53ef */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 15:53f0 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 15:53f3 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:53f4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 15:53f5 */     gb_and8(ctx, 0x80);
    /* JR Z,6 */
    /* 15:53f7 */     if (ctx->f_z) {
        ctx->pc = 0x53ff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x53f9;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_53f9:
    /* LD (HL),B */
    /* 15:53f9 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c320 */
    /* 15:53fa */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 15:53fd */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 15:53fe */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x53ff;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_53ff:
    /* CALL $0c01 */
    /* 15:53ff */     gb_push16(ctx, 0x5402);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5402:
    /* JR Z,16 */
    /* 15:5402 */     if (ctx->f_z) {
        ctx->pc = 0x5414;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5404;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5404:
    /* RRA */
    /* 15:5404 */     gb_rra(ctx);
    /* NOP */
    /* 15:5405 */     /* NOP */
    /* NOP */
    /* 15:5406 */     /* NOP */
    /* NOP */
    /* 15:5407 */     /* NOP */
    /* AND $03 */
    /* 15:5408 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 15:540a */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:540b */     ctx->d = ctx->b;
    /* LD HL,$53e3 */
    /* 15:540c */     ctx->hl = 0x53e3;
    /* ADD HL,DE */
    /* 15:540f */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:5410 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JP $3b03 */
    /* 15:5411 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_5414:
    /* LD A,($d220) */
    /* 15:5414 */     ctx->a = gb_read8(ctx, 0xd220);
    /* INC A */
    /* 15:5417 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($d220),A */
    /* 15:5418 */     gb_write8(ctx, 0xd220, ctx->a);
    /* CP $03 */
    /* 15:541b */     gb_cp8(ctx, 0x03);
    /* JR NC,6 */
    /* 15:541d */     if (!ctx->f_c) {
        ctx->pc = 0x5425;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x541f;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_541f:
    /* CALL $3b09 */
    /* 15:541f */     gb_push16(ctx, 0x5422);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5422:
    /* LD (HL),$02 */
    /* 15:5422 */     gb_write8(ctx, ctx->hl, 0x02);
    /* RET */
    /* 15:5424 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_5425:
    /* LD A,$06 */
    /* 15:5425 */     ctx->a = 0x06;
    /* CALL $3b03 */
    /* 15:5427 */     gb_push16(ctx, 0x542a);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_542a:
    /* CALL $0c01 */
    /* 15:542a */     gb_push16(ctx, 0x542d);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_542d:
    /* LD (HL),$80 */
    /* 15:542d */     gb_write8(ctx, ctx->hl, 0x80);
    /* CALL $3b09 */
    /* 15:542f */     gb_push16(ctx, 0x5432);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5432:
    /* LD (HL),$05 */
    /* 15:5432 */     gb_write8(ctx, ctx->hl, 0x05);
    ctx->pc = 0x5434;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5434:
    /* LD A,$37 */
    /* 15:5434 */     ctx->a = 0x37;
    /* LDH ($FF00+$f4),A */
    /* 15:5436 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* JP $5389 */
    /* 15:5438 */     gb_tick(ctx, 16);
    ctx->pc = 0x5389; return;
}

/* Function at 15:543b */
void func_15_543b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x543b: goto loc_543b;
        case 0x5441: goto loc_5441;
        case 0x5448: goto loc_5448;
        case 0x544e: goto loc_544e;
        case 0x5456: goto loc_5456;
        case 0x545d: goto loc_545d;
        case 0x5463: goto loc_5463;
        case 0x546b: goto loc_546b;
        case 0x546e: goto loc_546e;
        case 0x5477: goto loc_5477;
        case 0x5480: goto loc_5480;
        case 0x5489: goto loc_5489;
        case 0x5496: goto loc_5496;
        case 0x54a3: goto loc_54a3;
        case 0x54a6: goto loc_54a6;
        case 0x54a8: goto loc_54a8;
        case 0x54b9: goto loc_54b9;
        case 0x54bd: goto loc_54bd;
        case 0x54c3: goto loc_54c3;
        default: break;
    }

loc_543b:
    /* LD A,($db4b) */
    /* 15:543b */     ctx->a = gb_read8(ctx, 0xdb4b);
    /* AND A */
    /* 15:543e */     gb_and8(ctx, ctx->a);
    /* JR Z,42 */
    /* 15:543f */     if (ctx->f_z) {
        ctx->pc = 0x546b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5441;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5441:
    /* LD A,($db00) */
    /* 15:5441 */     ctx->a = gb_read8(ctx, 0xdb00);
    /* CP $0c */
    /* 15:5444 */     gb_cp8(ctx, 0x0c);
    /* JR NZ,14 */
    /* 15:5446 */     if (!ctx->f_z) {
        ctx->pc = 0x5456;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5448;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5448:
    /* LDH A,($FF00+$cc) */
    /* 15:5448 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $20 */
    /* 15:544a */     gb_and8(ctx, 0x20);
    /* JR Z,29 */
    /* 15:544c */     if (ctx->f_z) {
        ctx->pc = 0x546b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x544e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_544e:
    /* LD A,$03 */
    /* 15:544e */     ctx->a = 0x03;
    /* LD ($d220),A */
    /* 15:5450 */     gb_write8(ctx, 0xd220, ctx->a);
    /* JP $54a8 */
    /* 15:5453 */     gb_tick(ctx, 16);
    ctx->pc = 0x54a8; return;
loc_5456:
    /* LD A,($db01) */
    /* 15:5456 */     ctx->a = gb_read8(ctx, 0xdb01);
    /* CP $0c */
    /* 15:5459 */     gb_cp8(ctx, 0x0c);
    /* JR NZ,14 */
    /* 15:545b */     if (!ctx->f_z) {
        ctx->pc = 0x546b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x545d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_545d:
    /* LDH A,($FF00+$cc) */
    /* 15:545d */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $10 */
    /* 15:545f */     gb_and8(ctx, 0x10);
    /* JR Z,8 */
    /* 15:5461 */     if (ctx->f_z) {
        ctx->pc = 0x546b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5463;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5463:
    /* LD A,$03 */
    /* 15:5463 */     ctx->a = 0x03;
    /* LD ($d220),A */
    /* 15:5465 */     gb_write8(ctx, 0xd220, ctx->a);
    /* JP $54a8 */
    /* 15:5468 */     gb_tick(ctx, 16);
    ctx->pc = 0x54a8; return;
loc_546b:
    /* LD E,$0f */
    /* 15:546b */     ctx->e = 0x0f;
    /* LD D,B */
    /* 15:546d */     ctx->d = ctx->b;
    ctx->pc = 0x546e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_546e:
    /* LD HL,$c280 */
    /* 15:546e */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 15:5471 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:5472 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $05 */
    /* 15:5473 */     gb_cp8(ctx, 0x05);
    /* JR NZ,70 */
    /* 15:5475 */     if (!ctx->f_z) {
        ctx->pc = 0x54bd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5477;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5477:
    /* LD HL,$c3a0 */
    /* 15:5477 */     ctx->hl = 0xc3a0;
    /* ADD HL,DE */
    /* 15:547a */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:547b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $08 */
    /* 15:547c */     gb_cp8(ctx, 0x08);
    /* JR NZ,61 */
    /* 15:547e */     if (!ctx->f_z) {
        ctx->pc = 0x54bd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5480;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5480:
    /* LD HL,$c2e0 */
    /* 15:5480 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 15:5483 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:5484 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $08 */
    /* 15:5485 */     gb_cp8(ctx, 0x08);
    /* JR NZ,52 */
    /* 15:5487 */     if (!ctx->f_z) {
        ctx->pc = 0x54bd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5489;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5489:
    /* LD HL,$c200 */
    /* 15:5489 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 15:548c */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ee) */
    /* 15:548d */     ctx->a = gb_read8(ctx, 0xffee);
    /* SUB (HL) */
    /* 15:548f */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$0c */
    /* 15:5490 */     gb_add8(ctx, 0x0c);
    /* CP $18 */
    /* 15:5492 */     gb_cp8(ctx, 0x18);
    /* JR NC,39 */
    /* 15:5494 */     if (!ctx->f_c) {
        ctx->pc = 0x54bd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5496;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_5496:
    /* LD HL,$c210 */
    /* 15:5496 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 15:5499 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ec) */
    /* 15:549a */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB (HL) */
    /* 15:549c */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$0c */
    /* 15:549d */     gb_add8(ctx, 0x0c);
    /* CP $18 */
    /* 15:549f */     gb_cp8(ctx, 0x18);
    /* JR NC,26 */
    /* 15:54a1 */     if (!ctx->f_c) {
        ctx->pc = 0x54bd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x54a3;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_54a3:
    /* CALL $0c01 */
    /* 15:54a3 */     gb_push16(ctx, 0x54a6);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_54a6:
    /* LD (HL),$80 */
    /* 15:54a6 */     gb_write8(ctx, ctx->hl, 0x80);
    ctx->pc = 0x54a8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_54a8:
    /* LD HL,$c420 */
    /* 15:54a8 */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 15:54ab */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$14 */
    /* 15:54ac */     gb_write8(ctx, ctx->hl, 0x14);
    /* LD A,$07 */
    /* 15:54ae */     ctx->a = 0x07;
    /* LDH ($FF00+$f3),A */
    /* 15:54b0 */     gb_write8(ctx, 0xfff3, ctx->a);
    /* LD A,$37 */
    /* 15:54b2 */     ctx->a = 0x37;
    /* LDH ($FF00+$f2),A */
    /* 15:54b4 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* CALL $3b09 */
    /* 15:54b6 */     gb_push16(ctx, 0x54b9);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_54b9:
    /* LD (HL),$07 */
    /* 15:54b9 */     gb_write8(ctx, ctx->hl, 0x07);
    /* POP AF */
    /* 15:54bb */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RET */
    /* 15:54bc */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_54bd:
    /* DEC E */
    /* 15:54bd */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 15:54be */     ctx->a = ctx->e;
    /* CP $ff */
    /* 15:54bf */     gb_cp8(ctx, 0xff);
    /* JR NZ,-85 */
    /* 15:54c1 */     if (!ctx->f_z) {
        ctx->pc = 0x546e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x54c3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_54c3:
    /* RET */
    /* 15:54c3 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 15:54c4 */
void func_15_54c4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x54c4: goto loc_54c4;
        case 0x54c9: goto loc_54c9;
        case 0x54cd: goto loc_54cd;
        case 0x54d1: goto loc_54d1;
        case 0x54d3: goto loc_54d3;
        case 0x54e2: goto loc_54e2;
        case 0x54e5: goto loc_54e5;
        case 0x54e8: goto loc_54e8;
        case 0x54eb: goto loc_54eb;
        case 0x54fb: goto loc_54fb;
        case 0x5504: goto loc_5504;
        case 0x5515: goto loc_5515;
        case 0x5516: goto loc_5516;
        case 0x5517: goto loc_5517;
        case 0x5518: goto loc_5518;
        case 0x551e: goto loc_551e;
        case 0x5538: goto loc_5538;
        case 0x553e: goto loc_553e;
        case 0x554c: goto loc_554c;
        case 0x5554: goto loc_5554;
        case 0x5558: goto loc_5558;
        case 0x5560: goto loc_5560;
        case 0x556c: goto loc_556c;
        case 0x5574: goto loc_5574;
        case 0x5578: goto loc_5578;
        case 0x5580: goto loc_5580;
        case 0x558c: goto loc_558c;
        case 0x5594: goto loc_5594;
        case 0x5598: goto loc_5598;
        case 0x55a0: goto loc_55a0;
        case 0x55ac: goto loc_55ac;
        case 0x55b4: goto loc_55b4;
        case 0x55b8: goto loc_55b8;
        case 0x55c0: goto loc_55c0;
        case 0x55c4: goto loc_55c4;
        case 0x55cc: goto loc_55cc;
        case 0x55d4: goto loc_55d4;
        case 0x55d8: goto loc_55d8;
        case 0x55e0: goto loc_55e0;
        case 0x55e4: goto loc_55e4;
        case 0x55ec: goto loc_55ec;
        case 0x55f4: goto loc_55f4;
        case 0x55f8: goto loc_55f8;
        case 0x5600: goto loc_5600;
        case 0x5604: goto loc_5604;
        case 0x560c: goto loc_560c;
        case 0x5618: goto loc_5618;
        case 0x561e: goto loc_561e;
        case 0x562c: goto loc_562c;
        case 0x5630: goto loc_5630;
        case 0x5634: goto loc_5634;
        case 0x5637: goto loc_5637;
        case 0x563f: goto loc_563f;
        case 0x5658: goto loc_5658;
        case 0x5665: goto loc_5665;
        case 0x566e: goto loc_566e;
        case 0x5671: goto loc_5671;
        case 0x5674: goto loc_5674;
        case 0x5677: goto loc_5677;
        case 0x567c: goto loc_567c;
        case 0x5683: goto loc_5683;
        case 0x5686: goto loc_5686;
        case 0x5689: goto loc_5689;
        case 0x568c: goto loc_568c;
        case 0x7b8a: goto loc_7b8a;
        case 0x7b8d: goto loc_7b8d;
        case 0x7b95: goto loc_7b95;
        case 0x7c33: goto loc_7c33;
        default: break;
    }

loc_54c4:
    /* LD C,(HL) */
    /* 15:54c4 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 15:54c5 */     /* NOP */
    /* LD C,(HL) */
    /* 15:54c6 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* JR NZ,76 */
    /* 15:54c7 */     if (!ctx->f_z) {
        ctx->pc = 0x5515;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x54c9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_54c9:
    /* NOP */
    /* 15:54c9 */     /* NOP */
    /* LD C,H */
    /* 15:54ca */     ctx->c = ctx->h;
    /* JR NZ,74 */
    /* 15:54cb */     if (!ctx->f_z) {
        ctx->pc = 0x5517;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x54cd;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_54cd:
    /* NOP */
    /* 15:54cd */     /* NOP */
    /* LD C,D */
    /* 15:54ce */     ctx->c = ctx->d;
    /* JR NZ,2 */
    /* 15:54cf */     if (!ctx->f_z) {
        ctx->pc = 0x54d3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x54d1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_54d1:
    /* LD (BC),A */
    /* 15:54d1 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 15:54d2 */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x54d3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_54d3:
    /* LD BC,$0001 */
    /* 15:54d3 */     ctx->bc = 0x0001;
    /* RRCA */
    /* 15:54d6 */     gb_rrca(ctx);
    /* RLCA */
    /* 15:54d7 */     gb_rlca(ctx);
    /* INC BC */
    /* 15:54d8 */     ctx->bc++;
    /* LD BC,$0000 */
    /* 15:54d9 */     ctx->bc = 0x0000;
    /* LD DE,$54c4 */
    /* 15:54dc */     ctx->de = 0x54c4;
    /* CALL $3bb7 */
    /* 15:54df */     gb_push16(ctx, 0x54e2);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_54e2:
    /* CALL $7b0f */
    /* 15:54e2 */     gb_push16(ctx, 0x54e5);
    ctx->pc = 0x7b0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_54e5:
    /* CALL $0c01 */
    /* 15:54e5 */     gb_push16(ctx, 0x54e8);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_54e8:
    /* JP Z,$7c33 */
    /* 15:54e8 */     if (ctx->f_z) {
        ctx->pc = 0x7c33;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x54eb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_54eb:
    /* RRA */
    /* 15:54eb */     gb_rra(ctx);
    /* RRA */
    /* 15:54ec */     gb_rra(ctx);
    /* RRA */
    /* 15:54ed */     gb_rra(ctx);
    /* AND $07 */
    /* 15:54ee */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 15:54f0 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:54f1 */     ctx->d = ctx->b;
    /* LD HL,$54d0 */
    /* 15:54f2 */     ctx->hl = 0x54d0;
    /* ADD HL,DE */
    /* 15:54f5 */     gb_add16(ctx, ctx->de);
    /* PUSH DE */
    /* 15:54f6 */     gb_push16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:54f7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $3b03 */
    /* 15:54f8 */     gb_push16(ctx, 0x54fb);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_54fb:
    /* POP DE */
    /* 15:54fb */     ctx->de = gb_pop16(ctx);
    /* LD HL,$54d6 */
    /* 15:54fc */     ctx->hl = 0x54d6;
    /* ADD HL,DE */
    /* 15:54ff */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$e7) */
    /* 15:5500 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND (HL) */
    /* 15:5502 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* RET NZ */
    /* 15:5503 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5504;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_5504:
    /* JP $7b8a */
    /* 15:5504 */     gb_tick(ctx, 16);
    ctx->pc = 0x7b8a; return;
loc_5515:
    /* RST $38 */
    /* 15:5515 */     gb_push16(ctx, 0x5516);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5516:
    /* JR NZ,0 */
    /* 15:5516 */     if (!ctx->f_z) {
        ctx->pc = 0x5518;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5518;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_5518; /* fallthrough */
loc_5517:
    /* NOP */
    /* 15:5517 */     /* NOP */
    ctx->pc = 0x5518;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5518:
    /* LD HL,SP+-1 */
    /* 15:5518 */     gb_ld_hl_sp_n(ctx, -1);
    /* LD B,B */
    /* 15:551a */     ctx->b = ctx->b;
    /* NOP */
    /* 15:551b */     /* NOP */
    /* NOP */
    /* 15:551c */     /* NOP */
    /* RST $38 */
    /* 15:551d */     gb_push16(ctx, 0x551e);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_551e:
    /* LD B,B */
    /* 15:551e */     ctx->b = ctx->b;
    /* NOP */
    /* 15:551f */     /* NOP */
    /* LD ($60ff),SP */
    /* 15:5520 */     gb_write16(ctx, 0x60ff, ctx->sp);
    /* NOP */
    /* 15:5523 */     /* NOP */
    /* STOP */
    /* 15:5524 */     gb_stop(ctx);
    /* LD H,B */
    /* 15:5526 */     ctx->h = ctx->b;
    /* NOP */
    /* 15:5527 */     /* NOP */
    /* NOP */
    /* 15:5528 */     /* NOP */
    /* LD C,(HL) */
    /* 15:5529 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 15:552a */     /* NOP */
    /* NOP */
    /* 15:552b */     /* NOP */
    /* LD ($204e),SP */
    /* 15:552c */     gb_write16(ctx, 0x204e, ctx->sp);
    /* NOP */
    /* 15:552f */     /* NOP */
    /* LD ($20ff),SP */
    /* 15:5530 */     gb_write16(ctx, 0x20ff, ctx->sp);
    /* NOP */
    /* 15:5533 */     /* NOP */
    /* STOP */
    /* 15:5534 */     gb_stop(ctx);
    /* JR NZ,0 */
    /* 15:5536 */     if (!ctx->f_z) {
        ctx->pc = 0x5538;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5538;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
loc_5538:
    /* LD HL,SP+-1 */
    /* 15:5538 */     gb_ld_hl_sp_n(ctx, -1);
    /* LD B,B */
    /* 15:553a */     ctx->b = ctx->b;
    /* NOP */
    /* 15:553b */     /* NOP */
    /* NOP */
    /* 15:553c */     /* NOP */
    /* RST $38 */
    /* 15:553d */     gb_push16(ctx, 0x553e);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_553e:
    /* LD B,B */
    /* 15:553e */     ctx->b = ctx->b;
    /* NOP */
    /* 15:553f */     /* NOP */
    /* LD ($60ff),SP */
    /* 15:5540 */     gb_write16(ctx, 0x60ff, ctx->sp);
    /* NOP */
    /* 15:5543 */     /* NOP */
    /* STOP */
    /* 15:5544 */     gb_stop(ctx);
    /* LD H,B */
    /* 15:5546 */     ctx->h = ctx->b;
    /* LD HL,SP+-8 */
    /* 15:5547 */     gb_ld_hl_sp_n(ctx, -8);
    /* LD A,D */
    /* 15:5549 */     ctx->a = ctx->d;
    /* NOP */
    /* 15:554a */     /* NOP */
    /* LD HL,SP+0 */
    /* 15:554b */     gb_ld_hl_sp_n(ctx, 0);
    /* LD A,H */
    /* 15:554d */     ctx->a = ctx->h;
    /* NOP */
    /* 15:554e */     /* NOP */
    /* LD HL,SP+8 */
    /* 15:554f */     gb_ld_hl_sp_n(ctx, 8);
    /* LD A,H */
    /* 15:5551 */     ctx->a = ctx->h;
    /* JR NZ,-8 */
    /* 15:5552 */     if (!ctx->f_z) {
        ctx->pc = 0x554c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5554;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    goto loc_5554; /* fallthrough */
loc_554c:
    /* NOP */
    /* 15:554c */     /* NOP */
    /* LD A,H */
    /* 15:554d */     ctx->a = ctx->h;
    /* NOP */
    /* 15:554e */     /* NOP */
    /* LD HL,SP+8 */
    /* 15:554f */     gb_ld_hl_sp_n(ctx, 8);
    /* LD A,H */
    /* 15:5551 */     ctx->a = ctx->h;
    /* JR NZ,-8 */
    /* 15:5552 */     if (!ctx->f_z) {
        ctx->pc = 0x554c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5554;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5554:
    /* STOP */
    /* 15:5554 */     gb_stop(ctx);
    /* JR NZ,8 */
    /* 15:5556 */     if (!ctx->f_z) {
        ctx->pc = 0x5560;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5558;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5558:
    /* LD HL,SP+122 */
    /* 15:5558 */     gb_ld_hl_sp_n(ctx, 122);
    /* LD B,B */
    /* 15:555a */     ctx->b = ctx->b;
    /* LD ($7c00),SP */
    /* 15:555b */     gb_write16(ctx, 0x7c00, ctx->sp);
    /* LD B,B */
    /* 15:555e */     ctx->b = ctx->b;
    /* LD ($7c08),SP */
    /* 15:555f */     gb_write16(ctx, 0x7c08, ctx->sp);
    /* LD H,B */
    /* 15:5562 */     ctx->h = ctx->b;
    /* LD ($7a10),SP */
    /* 15:5563 */     gb_write16(ctx, 0x7a10, ctx->sp);
    /* LD H,B */
    /* 15:5566 */     ctx->h = ctx->b;
    /* LD HL,SP+-8 */
    /* 15:5567 */     gb_ld_hl_sp_n(ctx, -8);
    /* HALT */
    /* 15:5569 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x556a;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x556a;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* NOP */
    /* 15:556a */     /* NOP */
    /* LD HL,SP+0 */
    /* 15:556b */     gb_ld_hl_sp_n(ctx, 0);
    /* LD A,B */
    /* 15:556d */     ctx->a = ctx->b;
    /* NOP */
    /* 15:556e */     /* NOP */
    /* LD HL,SP+8 */
    /* 15:556f */     gb_ld_hl_sp_n(ctx, 8);
    /* LD A,B */
    /* 15:5571 */     ctx->a = ctx->b;
    /* JR NZ,-8 */
    /* 15:5572 */     if (!ctx->f_z) {
        ctx->pc = 0x556c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5574;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
    goto loc_5574; /* fallthrough */
loc_5560:
    /* LD ($607c),SP */
    /* 15:5560 */     gb_write16(ctx, 0x607c, ctx->sp);
    /* LD ($7a10),SP */
    /* 15:5563 */     gb_write16(ctx, 0x7a10, ctx->sp);
    /* LD H,B */
    /* 15:5566 */     ctx->h = ctx->b;
    /* LD HL,SP+-8 */
    /* 15:5567 */     gb_ld_hl_sp_n(ctx, -8);
    /* HALT */
    /* 15:5569 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x556a;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x556a;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* NOP */
    /* 15:556a */     /* NOP */
    /* LD HL,SP+0 */
    /* 15:556b */     gb_ld_hl_sp_n(ctx, 0);
    /* LD A,B */
    /* 15:556d */     ctx->a = ctx->b;
    /* NOP */
    /* 15:556e */     /* NOP */
    /* LD HL,SP+8 */
    /* 15:556f */     gb_ld_hl_sp_n(ctx, 8);
    /* LD A,B */
    /* 15:5571 */     ctx->a = ctx->b;
    /* JR NZ,-8 */
    /* 15:5572 */     if (!ctx->f_z) {
        ctx->pc = 0x556c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5574;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    goto loc_5574; /* fallthrough */
loc_556c:
    /* NOP */
    /* 15:556c */     /* NOP */
    /* LD A,B */
    /* 15:556d */     ctx->a = ctx->b;
    /* NOP */
    /* 15:556e */     /* NOP */
    /* LD HL,SP+8 */
    /* 15:556f */     gb_ld_hl_sp_n(ctx, 8);
    /* LD A,B */
    /* 15:5571 */     ctx->a = ctx->b;
    /* JR NZ,-8 */
    /* 15:5572 */     if (!ctx->f_z) {
        ctx->pc = 0x556c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5574;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5574:
    /* STOP */
    /* 15:5574 */     gb_stop(ctx);
    /* JR NZ,8 */
    /* 15:5576 */     if (!ctx->f_z) {
        ctx->pc = 0x5580;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5578;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5578:
    /* LD HL,SP+118 */
    /* 15:5578 */     gb_ld_hl_sp_n(ctx, 118);
    /* LD B,B */
    /* 15:557a */     ctx->b = ctx->b;
    /* LD ($7800),SP */
    /* 15:557b */     gb_write16(ctx, 0x7800, ctx->sp);
    /* LD B,B */
    /* 15:557e */     ctx->b = ctx->b;
    /* LD ($7808),SP */
    /* 15:557f */     gb_write16(ctx, 0x7808, ctx->sp);
    /* LD H,B */
    /* 15:5582 */     ctx->h = ctx->b;
    /* LD ($7610),SP */
    /* 15:5583 */     gb_write16(ctx, 0x7610, ctx->sp);
    /* LD H,B */
    /* 15:5586 */     ctx->h = ctx->b;
    /* LD HL,SP+-8 */
    /* 15:5587 */     gb_ld_hl_sp_n(ctx, -8);
    /* LD (HL),D */
    /* 15:5589 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* NOP */
    /* 15:558a */     /* NOP */
    /* LD HL,SP+0 */
    /* 15:558b */     gb_ld_hl_sp_n(ctx, 0);
    /* LD (HL),H */
    /* 15:558d */     gb_write8(ctx, ctx->hl, ctx->h);
    /* NOP */
    /* 15:558e */     /* NOP */
    /* LD HL,SP+8 */
    /* 15:558f */     gb_ld_hl_sp_n(ctx, 8);
    /* LD (HL),H */
    /* 15:5591 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* JR NZ,-8 */
    /* 15:5592 */     if (!ctx->f_z) {
        ctx->pc = 0x558c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5594;
    gb_tick(ctx, 164);
    if (ctx->stopped) return;
    goto loc_5594; /* fallthrough */
loc_5580:
    /* LD ($6078),SP */
    /* 15:5580 */     gb_write16(ctx, 0x6078, ctx->sp);
    /* LD ($7610),SP */
    /* 15:5583 */     gb_write16(ctx, 0x7610, ctx->sp);
    /* LD H,B */
    /* 15:5586 */     ctx->h = ctx->b;
    /* LD HL,SP+-8 */
    /* 15:5587 */     gb_ld_hl_sp_n(ctx, -8);
    /* LD (HL),D */
    /* 15:5589 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* NOP */
    /* 15:558a */     /* NOP */
    /* LD HL,SP+0 */
    /* 15:558b */     gb_ld_hl_sp_n(ctx, 0);
    /* LD (HL),H */
    /* 15:558d */     gb_write8(ctx, ctx->hl, ctx->h);
    /* NOP */
    /* 15:558e */     /* NOP */
    /* LD HL,SP+8 */
    /* 15:558f */     gb_ld_hl_sp_n(ctx, 8);
    /* LD (HL),H */
    /* 15:5591 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* JR NZ,-8 */
    /* 15:5592 */     if (!ctx->f_z) {
        ctx->pc = 0x558c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5594;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
    goto loc_5594; /* fallthrough */
loc_558c:
    /* NOP */
    /* 15:558c */     /* NOP */
    /* LD (HL),H */
    /* 15:558d */     gb_write8(ctx, ctx->hl, ctx->h);
    /* NOP */
    /* 15:558e */     /* NOP */
    /* LD HL,SP+8 */
    /* 15:558f */     gb_ld_hl_sp_n(ctx, 8);
    /* LD (HL),H */
    /* 15:5591 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* JR NZ,-8 */
    /* 15:5592 */     if (!ctx->f_z) {
        ctx->pc = 0x558c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5594;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5594:
    /* STOP */
    /* 15:5594 */     gb_stop(ctx);
    /* JR NZ,8 */
    /* 15:5596 */     if (!ctx->f_z) {
        ctx->pc = 0x55a0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5598;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5598:
    /* LD HL,SP+114 */
    /* 15:5598 */     gb_ld_hl_sp_n(ctx, 114);
    /* LD B,B */
    /* 15:559a */     ctx->b = ctx->b;
    /* LD ($7400),SP */
    /* 15:559b */     gb_write16(ctx, 0x7400, ctx->sp);
    /* LD B,B */
    /* 15:559e */     ctx->b = ctx->b;
    /* LD ($7408),SP */
    /* 15:559f */     gb_write16(ctx, 0x7408, ctx->sp);
    /* LD H,B */
    /* 15:55a2 */     ctx->h = ctx->b;
    /* LD ($7210),SP */
    /* 15:55a3 */     gb_write16(ctx, 0x7210, ctx->sp);
    /* LD H,B */
    /* 15:55a6 */     ctx->h = ctx->b;
    /* LD HL,SP+-8 */
    /* 15:55a7 */     gb_ld_hl_sp_n(ctx, -8);
    /* LD H,(HL) */
    /* 15:55a9 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 15:55aa */     /* NOP */
    /* LD HL,SP+0 */
    /* 15:55ab */     gb_ld_hl_sp_n(ctx, 0);
    /* LD L,B */
    /* 15:55ad */     ctx->l = ctx->b;
    /* NOP */
    /* 15:55ae */     /* NOP */
    /* LD HL,SP+8 */
    /* 15:55af */     gb_ld_hl_sp_n(ctx, 8);
    /* LD L,B */
    /* 15:55b1 */     ctx->l = ctx->b;
    /* JR NZ,-8 */
    /* 15:55b2 */     if (!ctx->f_z) {
        ctx->pc = 0x55ac;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x55b4;
    gb_tick(ctx, 156);
    if (ctx->stopped) return;
    goto loc_55b4; /* fallthrough */
loc_55a0:
    /* LD ($6074),SP */
    /* 15:55a0 */     gb_write16(ctx, 0x6074, ctx->sp);
    /* LD ($7210),SP */
    /* 15:55a3 */     gb_write16(ctx, 0x7210, ctx->sp);
    /* LD H,B */
    /* 15:55a6 */     ctx->h = ctx->b;
    /* LD HL,SP+-8 */
    /* 15:55a7 */     gb_ld_hl_sp_n(ctx, -8);
    /* LD H,(HL) */
    /* 15:55a9 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 15:55aa */     /* NOP */
    /* LD HL,SP+0 */
    /* 15:55ab */     gb_ld_hl_sp_n(ctx, 0);
    /* LD L,B */
    /* 15:55ad */     ctx->l = ctx->b;
    /* NOP */
    /* 15:55ae */     /* NOP */
    /* LD HL,SP+8 */
    /* 15:55af */     gb_ld_hl_sp_n(ctx, 8);
    /* LD L,B */
    /* 15:55b1 */     ctx->l = ctx->b;
    /* JR NZ,-8 */
    /* 15:55b2 */     if (!ctx->f_z) {
        ctx->pc = 0x55ac;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x55b4;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
    goto loc_55b4; /* fallthrough */
loc_55ac:
    /* NOP */
    /* 15:55ac */     /* NOP */
    /* LD L,B */
    /* 15:55ad */     ctx->l = ctx->b;
    /* NOP */
    /* 15:55ae */     /* NOP */
    /* LD HL,SP+8 */
    /* 15:55af */     gb_ld_hl_sp_n(ctx, 8);
    /* LD L,B */
    /* 15:55b1 */     ctx->l = ctx->b;
    /* JR NZ,-8 */
    /* 15:55b2 */     if (!ctx->f_z) {
        ctx->pc = 0x55ac;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x55b4;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_55b4:
    /* STOP */
    /* 15:55b4 */     gb_stop(ctx);
    /* JR NZ,8 */
    /* 15:55b6 */     if (!ctx->f_z) {
        ctx->pc = 0x55c0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x55b8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_55b8:
    /* LD HL,SP+102 */
    /* 15:55b8 */     gb_ld_hl_sp_n(ctx, 102);
    /* LD B,B */
    /* 15:55ba */     ctx->b = ctx->b;
    /* LD ($6a00),SP */
    /* 15:55bb */     gb_write16(ctx, 0x6a00, ctx->sp);
    /* NOP */
    /* 15:55be */     /* NOP */
    /* LD ($6a08),SP */
    /* 15:55bf */     gb_write16(ctx, 0x6a08, ctx->sp);
    /* JR NZ,8 */
    /* 15:55c2 */     if (!ctx->f_z) {
        ctx->pc = 0x55cc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x55c4;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    goto loc_55c4; /* fallthrough */
loc_55c0:
    /* LD ($206a),SP */
    /* 15:55c0 */     gb_write16(ctx, 0x206a, ctx->sp);
    /* LD ($6610),SP */
    /* 15:55c3 */     gb_write16(ctx, 0x6610, ctx->sp);
    /* LD H,B */
    /* 15:55c6 */     ctx->h = ctx->b;
    /* LD HL,SP+-8 */
    /* 15:55c7 */     gb_ld_hl_sp_n(ctx, -8);
    /* LD H,B */
    /* 15:55c9 */     ctx->h = ctx->b;
    /* NOP */
    /* 15:55ca */     /* NOP */
    /* LD HL,SP+0 */
    /* 15:55cb */     gb_ld_hl_sp_n(ctx, 0);
    /* LD H,D */
    /* 15:55cd */     ctx->h = ctx->d;
    /* NOP */
    /* 15:55ce */     /* NOP */
    /* LD HL,SP+8 */
    /* 15:55cf */     gb_ld_hl_sp_n(ctx, 8);
    /* LD H,D */
    /* 15:55d1 */     ctx->h = ctx->d;
    /* JR NZ,-8 */
    /* 15:55d2 */     if (!ctx->f_z) {
        ctx->pc = 0x55cc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x55d4;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    goto loc_55d4; /* fallthrough */
loc_55c4:
    /* STOP */
    /* 15:55c4 */     gb_stop(ctx);
    /* LD H,B */
    /* 15:55c6 */     ctx->h = ctx->b;
    /* LD HL,SP+-8 */
    /* 15:55c7 */     gb_ld_hl_sp_n(ctx, -8);
    /* LD H,B */
    /* 15:55c9 */     ctx->h = ctx->b;
    /* NOP */
    /* 15:55ca */     /* NOP */
    /* LD HL,SP+0 */
    /* 15:55cb */     gb_ld_hl_sp_n(ctx, 0);
    /* LD H,D */
    /* 15:55cd */     ctx->h = ctx->d;
    /* NOP */
    /* 15:55ce */     /* NOP */
    /* LD HL,SP+8 */
    /* 15:55cf */     gb_ld_hl_sp_n(ctx, 8);
    /* LD H,D */
    /* 15:55d1 */     ctx->h = ctx->d;
    /* JR NZ,-8 */
    /* 15:55d2 */     if (!ctx->f_z) {
        ctx->pc = 0x55cc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x55d4;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    goto loc_55d4; /* fallthrough */
loc_55cc:
    /* NOP */
    /* 15:55cc */     /* NOP */
    /* LD H,D */
    /* 15:55cd */     ctx->h = ctx->d;
    /* NOP */
    /* 15:55ce */     /* NOP */
    /* LD HL,SP+8 */
    /* 15:55cf */     gb_ld_hl_sp_n(ctx, 8);
    /* LD H,D */
    /* 15:55d1 */     ctx->h = ctx->d;
    /* JR NZ,-8 */
    /* 15:55d2 */     if (!ctx->f_z) {
        ctx->pc = 0x55cc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x55d4;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_55d4:
    /* STOP */
    /* 15:55d4 */     gb_stop(ctx);
    /* JR NZ,8 */
    /* 15:55d6 */     if (!ctx->f_z) {
        ctx->pc = 0x55e0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x55d8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_55d8:
    /* LD HL,SP+96 */
    /* 15:55d8 */     gb_ld_hl_sp_n(ctx, 96);
    /* LD B,B */
    /* 15:55da */     ctx->b = ctx->b;
    /* LD ($6400),SP */
    /* 15:55db */     gb_write16(ctx, 0x6400, ctx->sp);
    /* NOP */
    /* 15:55de */     /* NOP */
    /* LD ($6408),SP */
    /* 15:55df */     gb_write16(ctx, 0x6408, ctx->sp);
    /* JR NZ,8 */
    /* 15:55e2 */     if (!ctx->f_z) {
        ctx->pc = 0x55ec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x55e4;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    goto loc_55e4; /* fallthrough */
loc_55e0:
    /* LD ($2064),SP */
    /* 15:55e0 */     gb_write16(ctx, 0x2064, ctx->sp);
    /* LD ($6010),SP */
    /* 15:55e3 */     gb_write16(ctx, 0x6010, ctx->sp);
    /* LD H,B */
    /* 15:55e6 */     ctx->h = ctx->b;
    /* LD HL,SP+-8 */
    /* 15:55e7 */     gb_ld_hl_sp_n(ctx, -8);
    /* LD L,H */
    /* 15:55e9 */     ctx->l = ctx->h;
    /* NOP */
    /* 15:55ea */     /* NOP */
    /* LD HL,SP+0 */
    /* 15:55eb */     gb_ld_hl_sp_n(ctx, 0);
    /* LD L,(HL) */
    /* 15:55ed */     ctx->l = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 15:55ee */     /* NOP */
    /* LD HL,SP+8 */
    /* 15:55ef */     gb_ld_hl_sp_n(ctx, 8);
    /* LD L,(HL) */
    /* 15:55f1 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* JR NZ,-8 */
    /* 15:55f2 */     if (!ctx->f_z) {
        ctx->pc = 0x55ec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x55f4;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    goto loc_55f4; /* fallthrough */
loc_55e4:
    /* STOP */
    /* 15:55e4 */     gb_stop(ctx);
    /* LD H,B */
    /* 15:55e6 */     ctx->h = ctx->b;
    /* LD HL,SP+-8 */
    /* 15:55e7 */     gb_ld_hl_sp_n(ctx, -8);
    /* LD L,H */
    /* 15:55e9 */     ctx->l = ctx->h;
    /* NOP */
    /* 15:55ea */     /* NOP */
    /* LD HL,SP+0 */
    /* 15:55eb */     gb_ld_hl_sp_n(ctx, 0);
    /* LD L,(HL) */
    /* 15:55ed */     ctx->l = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 15:55ee */     /* NOP */
    /* LD HL,SP+8 */
    /* 15:55ef */     gb_ld_hl_sp_n(ctx, 8);
    /* LD L,(HL) */
    /* 15:55f1 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* JR NZ,-8 */
    /* 15:55f2 */     if (!ctx->f_z) {
        ctx->pc = 0x55ec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x55f4;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    goto loc_55f4; /* fallthrough */
loc_55ec:
    /* NOP */
    /* 15:55ec */     /* NOP */
    /* LD L,(HL) */
    /* 15:55ed */     ctx->l = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 15:55ee */     /* NOP */
    /* LD HL,SP+8 */
    /* 15:55ef */     gb_ld_hl_sp_n(ctx, 8);
    /* LD L,(HL) */
    /* 15:55f1 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* JR NZ,-8 */
    /* 15:55f2 */     if (!ctx->f_z) {
        ctx->pc = 0x55ec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x55f4;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_55f4:
    /* STOP */
    /* 15:55f4 */     gb_stop(ctx);
    /* JR NZ,8 */
    /* 15:55f6 */     if (!ctx->f_z) {
        ctx->pc = 0x5600;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x55f8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_55f8:
    /* LD HL,SP+108 */
    /* 15:55f8 */     gb_ld_hl_sp_n(ctx, 108);
    /* LD B,B */
    /* 15:55fa */     ctx->b = ctx->b;
    /* LD ($7000),SP */
    /* 15:55fb */     gb_write16(ctx, 0x7000, ctx->sp);
    /* NOP */
    /* 15:55fe */     /* NOP */
    /* LD ($7008),SP */
    /* 15:55ff */     gb_write16(ctx, 0x7008, ctx->sp);
    /* JR NZ,8 */
    /* 15:5602 */     if (!ctx->f_z) {
        ctx->pc = 0x560c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5604;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    goto loc_5604; /* fallthrough */
loc_5600:
    /* LD ($2070),SP */
    /* 15:5600 */     gb_write16(ctx, 0x2070, ctx->sp);
    /* LD ($6c10),SP */
    /* 15:5603 */     gb_write16(ctx, 0x6c10, ctx->sp);
    /* LD H,B */
    /* 15:5606 */     ctx->h = ctx->b;
    /* NOP */
    /* 15:5607 */     /* NOP */
    /* NOP */
    /* 15:5608 */     /* NOP */
    /* LD C,D */
    /* 15:5609 */     ctx->c = ctx->d;
    /* NOP */
    /* 15:560a */     /* NOP */
    /* NOP */
    /* 15:560b */     /* NOP */
    ctx->pc = 0x560c;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    goto loc_560c; /* fallthrough */
loc_5604:
    /* STOP */
    /* 15:5604 */     gb_stop(ctx);
    /* LD H,B */
    /* 15:5606 */     ctx->h = ctx->b;
    /* NOP */
    /* 15:5607 */     /* NOP */
    /* NOP */
    /* 15:5608 */     /* NOP */
    /* LD C,D */
    /* 15:5609 */     ctx->c = ctx->d;
    /* NOP */
    /* 15:560a */     /* NOP */
    /* NOP */
    /* 15:560b */     /* NOP */
    ctx->pc = 0x560c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_560c:
    /* LD ($204a),SP */
    /* 15:560c */     gb_write16(ctx, 0x204a, ctx->sp);
    /* NOP */
    /* 15:560f */     /* NOP */
    /* LD ($20ff),SP */
    /* 15:5610 */     gb_write16(ctx, 0x20ff, ctx->sp);
    /* NOP */
    /* 15:5613 */     /* NOP */
    /* STOP */
    /* 15:5614 */     gb_stop(ctx);
    /* JR NZ,0 */
    /* 15:5616 */     if (!ctx->f_z) {
        ctx->pc = 0x5618;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5618;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_5618:
    /* LD HL,SP+-1 */
    /* 15:5618 */     gb_ld_hl_sp_n(ctx, -1);
    /* LD B,B */
    /* 15:561a */     ctx->b = ctx->b;
    /* NOP */
    /* 15:561b */     /* NOP */
    /* NOP */
    /* 15:561c */     /* NOP */
    /* RST $38 */
    /* 15:561d */     gb_push16(ctx, 0x561e);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_561e:
    /* LD B,B */
    /* 15:561e */     ctx->b = ctx->b;
    /* NOP */
    /* 15:561f */     /* NOP */
    /* LD ($60ff),SP */
    /* 15:5620 */     gb_write16(ctx, 0x60ff, ctx->sp);
    /* NOP */
    /* 15:5623 */     /* NOP */
    /* STOP */
    /* 15:5624 */     gb_stop(ctx);
    /* LD H,B */
    /* 15:5626 */     ctx->h = ctx->b;
    /* LD C,H */
    /* 15:5627 */     ctx->c = ctx->h;
    /* NOP */
    /* 15:5628 */     /* NOP */
    /* LD C,H */
    /* 15:5629 */     ctx->c = ctx->h;
    /* JR NZ,72 */
    /* 15:562a */     if (!ctx->f_z) {
        ctx->pc = 0x5674;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x562c;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_562c:
    /* NOP */
    /* 15:562c */     /* NOP */
    /* LD C,B */
    /* 15:562d */     ctx->c = ctx->b;
    /* JR NZ,40 */
    /* 15:562e */     if (!ctx->f_z) {
        ctx->pc = 0x5658;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5630;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5630:
    /* INC HL */
    /* 15:5630 */     ctx->hl++;
    /* LD E,$19 */
    /* 15:5631 */     ctx->e = 0x19;
    /* INC D */
    /* 15:5633 */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0x5634;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5634:
    /* RRCA */
    /* 15:5634 */     gb_rrca(ctx);
    /* LD A,(BC) */
    /* 15:5635 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC B */
    /* 15:5636 */     ctx->b = gb_dec8(ctx, ctx->b);
    ctx->pc = 0x5637;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5637:
    /* LD HL,$c3d0 */
    /* 15:5637 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 15:563a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:563b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$e9),A */
    /* 15:563c */     gb_write8(ctx, 0xffe9, ctx->a);
    /* XOR A */
    /* 15:563e */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x563f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_563f:
    /* LDH ($FF00+$e8),A */
    /* 15:563f */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LD E,A */
    /* 15:5641 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:5642 */     ctx->d = ctx->b;
    /* LD HL,$562f */
    /* 15:5643 */     ctx->hl = 0x562f;
    /* ADD HL,DE */
    /* 15:5646 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$e9) */
    /* 15:5647 */     ctx->a = gb_read8(ctx, 0xffe9);
    /* SUB (HL) */
    /* 15:5649 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* AND $7f */
    /* 15:564a */     gb_and8(ctx, 0x7f);
    /* LD E,A */
    /* 15:564c */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:564d */     ctx->d = ctx->b;
    /* LD HL,$d000 */
    /* 15:564e */     ctx->hl = 0xd000;
    /* ADD HL,DE */
    /* 15:5651 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:5652 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ee),A */
    /* 15:5653 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$d100 */
    /* 15:5655 */     ctx->hl = 0xd100;
    ctx->pc = 0x5658;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
loc_5658:
    /* ADD HL,DE */
    /* 15:5658 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:5659 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ec),A */
    /* 15:565a */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD DE,$562b */
    /* 15:565c */     ctx->de = 0x562b;
    /* LDH A,($FF00+$e8) */
    /* 15:565f */     ctx->a = gb_read8(ctx, 0xffe8);
    /* CP $00 */
    /* 15:5661 */     gb_cp8(ctx, 0x00);
    /* JR Z,12 */
    /* 15:5663 */     if (ctx->f_z) {
        ctx->pc = 0x5671;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5665;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_5665:
    /* LD HL,$c210 */
    /* 15:5665 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 15:5668 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$ec) */
    /* 15:5669 */     ctx->a = gb_read8(ctx, 0xffec);
    /* CP (HL) */
    /* 15:566b */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR Z,14 */
    /* 15:566c */     if (ctx->f_z) {
        ctx->pc = 0x567c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x566e;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_566e:
    /* LD DE,$5627 */
    /* 15:566e */     ctx->de = 0x5627;
    ctx->pc = 0x5671;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5671:
    /* XOR A */
    /* 15:5671 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$f1),A */
    /* 15:5672 */     gb_write8(ctx, 0xfff1, ctx->a);
    ctx->pc = 0x5674;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5674:
    /* CALL $3bb7 */
    /* 15:5674 */     gb_push16(ctx, 0x5677);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5677:
    /* LD A,$02 */
    /* 15:5677 */     ctx->a = 0x02;
    /* CALL $3d97 */
    /* 15:5679 */     gb_push16(ctx, 0x567c);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_567c:
    /* LDH A,($FF00+$e8) */
    /* 15:567c */     ctx->a = gb_read8(ctx, 0xffe8);
    /* INC A */
    /* 15:567e */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP $08 */
    /* 15:567f */     gb_cp8(ctx, 0x08);
    /* JR NZ,-68 */
    /* 15:5681 */     if (!ctx->f_z) {
        ctx->pc = 0x563f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5683;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5683:
    /* CALL $3d81 */
    /* 15:5683 */     gb_push16(ctx, 0x5686);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5686:
    /* CALL $56a5 */
    /* 15:5686 */     gb_push16(ctx, 0x5689);
    ctx->pc = 0x56a5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5689:
    /* CALL $7b0f */
    /* 15:5689 */     gb_push16(ctx, 0x568c);
    ctx->pc = 0x7b0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_568c:
    /* LD HL,$c3d0 */
    /* 15:568c */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 15:568f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:5690 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC (HL) */
    /* 15:5691 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* AND $7f */
    /* 15:5692 */     gb_and8(ctx, 0x7f);
    /* LD E,A */
    /* 15:5694 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:5695 */     ctx->d = ctx->b;
    /* LDH A,($FF00+$ec) */
    /* 15:5696 */     ctx->a = gb_read8(ctx, 0xffec);
    /* LD HL,$d100 */
    /* 15:5698 */     ctx->hl = 0xd100;
    /* ADD HL,DE */
    /* 15:569b */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:569c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$ee) */
    /* 15:569d */     ctx->a = gb_read8(ctx, 0xffee);
    /* LD HL,$d000 */
    /* 15:569f */     ctx->hl = 0xd000;
    /* ADD HL,DE */
    /* 15:56a2 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:56a3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 15:56a4 */     gb_ret(ctx);
    gb_tick(ctx, 152);
    return;
loc_7b8a:
    /* CALL $7b97 */
    /* 15:7b8a */     gb_push16(ctx, 0x7b8d);
    ctx->pc = 0x7b97;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7b8d:
    /* PUSH BC */
    /* 15:7b8d */     gb_push16(ctx, ctx->bc);
    /* LD A,C */
    /* 15:7b8e */     ctx->a = ctx->c;
    /* ADD A,$10 */
    /* 15:7b8f */     gb_add8(ctx, 0x10);
    /* LD C,A */
    /* 15:7b91 */     ctx->c = ctx->a;
    /* CALL $7b97 */
    /* 15:7b92 */     gb_push16(ctx, 0x7b95);
    ctx->pc = 0x7b97;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7b95:
    /* POP BC */
    /* 15:7b95 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 15:7b96 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_7c33:
    /* LD HL,$c280 */
    /* 15:7c33 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 15:7c36 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 15:7c37 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 15:7c38 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 15:56a5 */
void func_15_56a5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x56a5: goto loc_56a5;
        case 0x56bc: goto loc_56bc;
        default: break;
    }

loc_56a5:
    /* LD HL,$c3b0 */
    /* 15:56a5 */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 15:56a8 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:56a9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RLA */
    /* 15:56aa */     gb_rla(ctx);
    /* RLA */
    /* 15:56ab */     gb_rla(ctx);
    /* RLA */
    /* 15:56ac */     gb_rla(ctx);
    /* RLA */
    /* 15:56ad */     gb_rla(ctx);
    /* RLA */
    /* 15:56ae */     gb_rla(ctx);
    /* AND $e0 */
    /* 15:56af */     gb_and8(ctx, 0xe0);
    /* LD E,A */
    /* 15:56b1 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:56b2 */     ctx->d = ctx->b;
    /* LD HL,$5507 */
    /* 15:56b3 */     ctx->hl = 0x5507;
    /* ADD HL,DE */
    /* 15:56b6 */     gb_add16(ctx, ctx->de);
    /* LD C,$08 */
    /* 15:56b7 */     ctx->c = 0x08;
    /* CALL $3cdd */
    /* 15:56b9 */     gb_push16(ctx, 0x56bc);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    return;
loc_56bc:
    /* LD A,$08 */
    /* 15:56bc */     ctx->a = 0x08;
    /* JP $3d97 */
    /* 15:56be */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
}

/* Function at 15:5727 */
void func_15_5727(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5722: goto loc_5722;
        case 0x5727: goto loc_5727;
        case 0x572a: goto loc_572a;
        case 0x572c: goto loc_572c;
        case 0x5730: goto loc_5730;
        case 0x5732: goto loc_5732;
        case 0x5744: goto loc_5744;
        default: break;
    }

loc_5722:
    /* NOP */
    /* 15:5722 */     /* NOP */
    /* LD C,B */
    /* 15:5723 */     ctx->c = ctx->b;
    /* NOP */
    /* 15:5724 */     /* NOP */
    /* NOP */
    /* 15:5725 */     /* NOP */
    /* LD ($2048),SP */
    /* 15:5726 */     gb_write16(ctx, 0x2048, ctx->sp);
    /* NOP */
    /* 15:5729 */     /* NOP */
    ctx->pc = 0x572a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    goto loc_572a; /* fallthrough */
loc_5727:
    /* LD C,B */
    /* 15:5727 */     ctx->c = ctx->b;
    /* JR NZ,0 */
    /* 15:5728 */     if (!ctx->f_z) {
        ctx->pc = 0x572a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x572a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_572a:
    /* NOP */
    /* 15:572a */     /* NOP */
    /* RST $38 */
    /* 15:572b */     gb_push16(ctx, 0x572c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_572c:
    /* NOP */
    /* 15:572c */     /* NOP */
    /* NOP */
    /* 15:572d */     /* NOP */
    /* NOP */
    /* 15:572e */     /* NOP */
    /* RST $38 */
    /* 15:572f */     gb_push16(ctx, 0x5730);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5730:
    /* JR NZ,-16 */
    /* 15:5730 */     if (!ctx->f_z) {
        ctx->pc = 0x5722;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5732;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5732:
    /* POP AF */
    /* 15:5732 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RLA */
    /* 15:5733 */     gb_rla(ctx);
    /* RLA */
    /* 15:5734 */     gb_rla(ctx);
    /* RLA */
    /* 15:5735 */     gb_rla(ctx);
    /* RLA */
    /* 15:5736 */     gb_rla(ctx);
    /* AND $f0 */
    /* 15:5737 */     gb_and8(ctx, 0xf0);
    /* LD E,A */
    /* 15:5739 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:573a */     ctx->d = ctx->b;
    /* LD HL,$56c1 */
    /* 15:573b */     ctx->hl = 0x56c1;
    /* ADD HL,DE */
    /* 15:573e */     gb_add16(ctx, ctx->de);
    /* LD C,$04 */
    /* 15:573f */     ctx->c = 0x04;
    /* CALL $3cdd */
    /* 15:5741 */     gb_push16(ctx, 0x5744);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_5744:
    /* LD A,$04 */
    /* 15:5744 */     ctx->a = 0x04;
    /* JP $3d97 */
    /* 15:5746 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
}

/* Function at 15:5731 */
void func_15_5731(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5731: goto loc_5731;
        case 0x5744: goto loc_5744;
        default: break;
    }

loc_5731:
    /* LDH A,($FF00+$f1) */
    /* 15:5731 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* RLA */
    /* 15:5733 */     gb_rla(ctx);
    /* RLA */
    /* 15:5734 */     gb_rla(ctx);
    /* RLA */
    /* 15:5735 */     gb_rla(ctx);
    /* RLA */
    /* 15:5736 */     gb_rla(ctx);
    /* AND $f0 */
    /* 15:5737 */     gb_and8(ctx, 0xf0);
    /* LD E,A */
    /* 15:5739 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:573a */     ctx->d = ctx->b;
    /* LD HL,$56c1 */
    /* 15:573b */     ctx->hl = 0x56c1;
    /* ADD HL,DE */
    /* 15:573e */     gb_add16(ctx, ctx->de);
    /* LD C,$04 */
    /* 15:573f */     ctx->c = 0x04;
    /* CALL $3cdd */
    /* 15:5741 */     gb_push16(ctx, 0x5744);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_5744:
    /* LD A,$04 */
    /* 15:5744 */     ctx->a = 0x04;
    /* JP $3d97 */
    /* 15:5746 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
}

/* Function at 15:5753 */
void func_15_5753(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5753: goto loc_5753;
        case 0x5757: goto loc_5757;
        case 0x5761: goto loc_5761;
        case 0x5764: goto loc_5764;
        case 0x5767: goto loc_5767;
        case 0x576a: goto loc_576a;
        case 0x576d: goto loc_576d;
        case 0x5785: goto loc_5785;
        case 0x5788: goto loc_5788;
        case 0x579b: goto loc_579b;
        case 0x57a7: goto loc_57a7;
        case 0x57b3: goto loc_57b3;
        case 0x57b6: goto loc_57b6;
        case 0x57bb: goto loc_57bb;
        case 0x57bd: goto loc_57bd;
        case 0x5df3: goto loc_5df3;
        case 0x5df5: goto loc_5df5;
        case 0x5e02: goto loc_5e02;
        case 0x5e05: goto loc_5e05;
        case 0x5e08: goto loc_5e08;
        case 0x5e0e: goto loc_5e0e;
        case 0x5e11: goto loc_5e11;
        case 0x5e14: goto loc_5e14;
        case 0x5e1b: goto loc_5e1b;
        case 0x5e1e: goto loc_5e1e;
        case 0x5e24: goto loc_5e24;
        case 0x5e26: goto loc_5e26;
        case 0x5e2a: goto loc_5e2a;
        case 0x5e2d: goto loc_5e2d;
        case 0x5e30: goto loc_5e30;
        case 0x5e33: goto loc_5e33;
        case 0x5e3b: goto loc_5e3b;
        case 0x5e3e: goto loc_5e3e;
        case 0x5e49: goto loc_5e49;
        case 0x5e4e: goto loc_5e4e;
        case 0x5e4f: goto loc_5e4f;
        case 0x5e61: goto loc_5e61;
        case 0x5e7f: goto loc_5e7f;
        case 0x5e87: goto loc_5e87;
        case 0x5e8a: goto loc_5e8a;
        case 0x5e9a: goto loc_5e9a;
        case 0x7b8a: goto loc_7b8a;
        case 0x7b8d: goto loc_7b8d;
        case 0x7b95: goto loc_7b95;
        case 0x7c33: goto loc_7c33;
        default: break;
    }

loc_5753:
    /* AND A */
    /* 15:5753 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$5df3 */
    /* 15:5754 */     if (!ctx->f_z) {
        ctx->pc = 0x5df3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5757;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5757:
    /* LD A,C */
    /* 15:5757 */     ctx->a = ctx->c;
    /* LD ($d201),A */
    /* 15:5758 */     gb_write8(ctx, 0xd201, ctx->a);
    /* LD A,($d21a) */
    /* 15:575b */     ctx->a = gb_read8(ctx, 0xd21a);
    /* AND A */
    /* 15:575e */     gb_and8(ctx, ctx->a);
    /* JR NZ,3 */
    /* 15:575f */     if (!ctx->f_z) {
        ctx->pc = 0x5764;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5761;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5761:
    /* CALL $5a6d */
    /* 15:5761 */     gb_push16(ctx, 0x5764);
    ctx->pc = 0x5a6d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5764:
    /* CALL $7b0f */
    /* 15:5764 */     gb_push16(ctx, 0x5767);
    ctx->pc = 0x7b0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5767:
    /* CALL $7b40 */
    /* 15:5767 */     gb_push16(ctx, 0x576a);
    ctx->pc = 0x7b40;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_576a:
    /* LDH A,($FF00+$f0) */
    /* 15:576a */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 15:576c */     gb_push16(ctx, 0x576d);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_576d:
    /* ADD A,C */
    /* 15:576d */     gb_add8(ctx, ctx->c);
    /* LD D,A */
    /* 15:576e */     ctx->d = ctx->a;
    /* PUSH DE */
    /* 15:576f */     gb_push16(ctx, ctx->de);
    /* LD D,A */
    /* 15:5770 */     ctx->d = ctx->a;
    /* LD DE,$5a58 */
    /* 15:5771 */     ctx->de = 0x5a58;
    /* LD E,B */
    /* 15:5774 */     ctx->e = ctx->b;
    /* DI */
    /* 15:5775 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD E,B */
    /* 15:5776 */     ctx->e = ctx->b;
    /* INC L */
    /* 15:5777 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD E,C */
    /* 15:5778 */     ctx->e = ctx->c;
    /* LD L,C */
    /* 15:5779 */     ctx->l = ctx->c;
    /* LD E,C */
    /* 15:577a */     ctx->e = ctx->c;
    /* CP A */
    /* 15:577b */     gb_cp8(ctx, ctx->a);
    /* LD E,C */
    /* 15:577c */     ctx->e = ctx->c;
    /* DEC BC */
    /* 15:577d */     ctx->bc--;
    /* LD E,D */
    /* 15:577e */     ctx->e = ctx->d;
    /* DEC H */
    /* 15:577f */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD E,D */
    /* 15:5780 */     ctx->e = ctx->d;
    /* XOR A */
    /* 15:5781 */     gb_xor8(ctx, ctx->a);
    /* CALL $3b03 */
    /* 15:5782 */     gb_push16(ctx, 0x5785);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
    return;
loc_5785:
    /* CALL $5731 */
    /* 15:5785 */     gb_push16(ctx, 0x5788);
    ctx->pc = 0x5731;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5788:
    /* LDH A,($FF00+$98) */
    /* 15:5788 */     ctx->a = gb_read8(ctx, 0xff98);
    /* PUSH AF */
    /* 15:578a */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LDH A,($FF00+$99) */
    /* 15:578b */     ctx->a = gb_read8(ctx, 0xff99);
    /* PUSH AF */
    /* 15:578d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,$50 */
    /* 15:578e */     ctx->a = 0x50;
    /* LDH ($FF00+$98),A */
    /* 15:5790 */     gb_write8(ctx, 0xff98, ctx->a);
    /* LD A,$30 */
    /* 15:5792 */     ctx->a = 0x30;
    /* LDH ($FF00+$99),A */
    /* 15:5794 */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD A,$10 */
    /* 15:5796 */     ctx->a = 0x10;
    /* CALL $3ba1 */
    /* 15:5798 */     gb_push16(ctx, 0x579b);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
    return;
loc_579b:
    /* LD HL,$ff99 */
    /* 15:579b */     ctx->hl = 0xff99;
    /* LDH A,($FF00+$ec) */
    /* 15:579e */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB (HL) */
    /* 15:57a0 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$03 */
    /* 15:57a1 */     gb_add8(ctx, 0x03);
    /* CP $06 */
    /* 15:57a3 */     gb_cp8(ctx, 0x06);
    /* JR NC,22 */
    /* 15:57a5 */     if (!ctx->f_c) {
        ctx->pc = 0x57bd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x57a7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_57a7:
    /* LD HL,$ff98 */
    /* 15:57a7 */     ctx->hl = 0xff98;
    /* LDH A,($FF00+$ee) */
    /* 15:57aa */     ctx->a = gb_read8(ctx, 0xffee);
    /* SUB (HL) */
    /* 15:57ac */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$03 */
    /* 15:57ad */     gb_add8(ctx, 0x03);
    /* CP $06 */
    /* 15:57af */     gb_cp8(ctx, 0x06);
    /* JR NC,10 */
    /* 15:57b1 */     if (!ctx->f_c) {
        ctx->pc = 0x57bd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x57b3;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_57b3:
    /* CALL $0c01 */
    /* 15:57b3 */     gb_push16(ctx, 0x57b6);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_57b6:
    /* LD (HL),$50 */
    /* 15:57b6 */     gb_write8(ctx, ctx->hl, 0x50);
    /* CALL $3b09 */
    /* 15:57b8 */     gb_push16(ctx, 0x57bb);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_57bb:
    /* LD (HL),$01 */
    /* 15:57bb */     gb_write8(ctx, ctx->hl, 0x01);
    ctx->pc = 0x57bd;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_57bd:
    /* POP AF */
    /* 15:57bd */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$99),A */
    /* 15:57be */     gb_write8(ctx, 0xff99, ctx->a);
    /* POP AF */
    /* 15:57c0 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$98),A */
    /* 15:57c1 */     gb_write8(ctx, 0xff98, ctx->a);
    /* JP $7b8a */
    /* 15:57c3 */     gb_tick(ctx, 16);
    ctx->pc = 0x7b8a; return;
loc_5df3:
    /* LDH A,($FF00+$e7) */
    /* 15:5df3 */     ctx->a = gb_read8(ctx, 0xffe7);
    ctx->pc = 0x5df5;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5df5:
    /* RLA */
    /* 15:5df5 */     gb_rla(ctx);
    /* RLA */
    /* 15:5df6 */     gb_rla(ctx);
    /* RLA */
    /* 15:5df7 */     gb_rla(ctx);
    /* AND $50 */
    /* 15:5df8 */     gb_and8(ctx, 0x50);
    /* LDH ($FF00+$ed),A */
    /* 15:5dfa */     gb_write8(ctx, 0xffed, ctx->a);
    /* LD DE,$5ddf */
    /* 15:5dfc */     ctx->de = 0x5ddf;
    /* CALL $3bb7 */
    /* 15:5dff */     gb_push16(ctx, 0x5e02);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_5e02:
    /* CALL $7b0f */
    /* 15:5e02 */     gb_push16(ctx, 0x5e05);
    ctx->pc = 0x7b0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e05:
    /* CALL $0c52 */
    /* 15:5e05 */     gb_push16(ctx, 0x5e08);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e08:
    /* LDH A,($FF00+$f0) */
    /* 15:5e08 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* CP $04 */
    /* 15:5e0a */     gb_cp8(ctx, 0x04);
    /* JR NZ,28 */
    /* 15:5e0c */     if (!ctx->f_z) {
        ctx->pc = 0x5e2a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e0e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5e0e:
    /* CALL $0bfc */
    /* 15:5e0e */     gb_push16(ctx, 0x5e11);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e11:
    /* JP Z,$7c33 */
    /* 15:5e11 */     if (ctx->f_z) {
        ctx->pc = 0x7c33;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5e14;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5e14:
    /* XOR C */
    /* 15:5e14 */     gb_xor8(ctx, ctx->c);
    /* BIT 0,A */
    /* 15:5e15 */     gb_bit(ctx, 0, ctx->a);
    /* LD E,$ff */
    /* 15:5e17 */     ctx->e = 0xff;
    /* JR Z,11 */
    /* 15:5e19 */     if (ctx->f_z) {
        ctx->pc = 0x5e26;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5e1b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5e1b:
    /* CALL $0bfc */
    /* 15:5e1b */     gb_push16(ctx, 0x5e1e);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e1e:
    /* LD E,$01 */
    /* 15:5e1e */     ctx->e = 0x01;
    /* CP $08 */
    /* 15:5e20 */     gb_cp8(ctx, 0x08);
    /* JR NC,2 */
    /* 15:5e22 */     if (!ctx->f_c) {
        ctx->pc = 0x5e26;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5e24;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5e24:
    /* LD E,$02 */
    /* 15:5e24 */     ctx->e = 0x02;
    ctx->pc = 0x5e26;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5e26:
    /* LD A,E */
    /* 15:5e26 */     ctx->a = ctx->e;
    /* JP $3b03 */
    /* 15:5e27 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_5e2a:
    /* CALL $7b8a */
    /* 15:5e2a */     gb_push16(ctx, 0x5e2d);
    ctx->pc = 0x7b8a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e2d:
    /* CALL $3b1a */
    /* 15:5e2d */     gb_push16(ctx, 0x5e30);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e30:
    /* LDH A,($FF00+$f0) */
    /* 15:5e30 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 15:5e32 */     gb_push16(ctx, 0x5e33);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e33:
    /* DEC SP */
    /* 15:5e33 */     ctx->sp--;
    /* LD E,(HL) */
    /* 15:5e34 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* ADC A,E */
    /* 15:5e35 */     gb_adc8(ctx, ctx->e);
    /* LD E,(HL) */
    /* 15:5e36 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* OR D */
    /* 15:5e37 */     gb_or8(ctx, ctx->d);
    /* LD E,(HL) */
    /* 15:5e38 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* JR Z,95 */
    /* 15:5e39 */     if (ctx->f_z) {
        ctx->pc = 0x5e9a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5e3b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5e3b:
    /* CALL $3b30 */
    /* 15:5e3b */     gb_push16(ctx, 0x5e3e);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e3e:
    /* LD HL,$c3d0 */
    /* 15:5e3e */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 15:5e41 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:5e42 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 15:5e43 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 15:5e44 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* AND $03 */
    /* 15:5e45 */     gb_and8(ctx, 0x03);
    /* JR NZ,54 */
    /* 15:5e47 */     if (!ctx->f_z) {
        ctx->pc = 0x5e7f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e49;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_5e49:
    /* LD A,$e6 */
    /* 15:5e49 */     ctx->a = 0xe6;
    /* CALL $3b7d */
    /* 15:5e4b */     gb_push16(ctx, 0x5e4e);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5e4e:
    /* RET C */
    /* 15:5e4e */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x5e4f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5e4f:
    /* LD HL,$c340 */
    /* 15:5e4f */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 15:5e52 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$c2 */
    /* 15:5e53 */     gb_write8(ctx, ctx->hl, 0xc2);
    /* LD HL,$c350 */
    /* 15:5e55 */     ctx->hl = 0xc350;
    /* ADD HL,DE */
    /* 15:5e58 */     gb_add16(ctx, ctx->de);
    /* LD (HL),D */
    /* 15:5e59 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD HL,$c440 */
    /* 15:5e5a */     ctx->hl = 0xc440;
    /* ADD HL,DE */
    /* 15:5e5d */     gb_add16(ctx, ctx->de);
    /* INC (HL) */
    /* 15:5e5e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LDH A,($FF00+$d7) */
    /* 15:5e5f */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x5e61;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_5e61:
    /* LD HL,$c200 */
    /* 15:5e61 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 15:5e64 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:5e65 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 15:5e66 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 15:5e68 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 15:5e6b */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:5e6c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2f0 */
    /* 15:5e6d */     ctx->hl = 0xc2f0;
    /* ADD HL,DE */
    /* 15:5e70 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$0f */
    /* 15:5e71 */     gb_write8(ctx, ctx->hl, 0x0f);
    /* LD HL,$c3b0 */
    /* 15:5e73 */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 15:5e76 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 15:5e77 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c290 */
    /* 15:5e79 */     ctx->hl = 0xc290;
    /* ADD HL,DE */
    /* 15:5e7c */     gb_add16(ctx, ctx->de);
    /* LD (HL),$04 */
    /* 15:5e7d */     gb_write8(ctx, ctx->hl, 0x04);
    ctx->pc = 0x5e7f;
    gb_tick(ctx, 164);
    if (ctx->stopped) return;
loc_5e7f:
    /* LD HL,$c2a0 */
    /* 15:5e7f */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 15:5e82 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:5e83 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 15:5e84 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 15:5e85 */     if (ctx->f_z) {
        ctx->pc = 0x5e8a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5e87;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5e87:
    /* JP $7c33 */
    /* 15:5e87 */     gb_tick(ctx, 16);
    ctx->pc = 0x7c33; return;
loc_5e8a:
    /* RET */
    /* 15:5e8a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_5e9a:
    /* LD HL,$c250 */
    /* 15:5e9a */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 15:5e9d */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:5e9e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 15:5e9f */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LDH ($FF00+$9a),A */
    /* 15:5ea1 */     gb_write8(ctx, 0xff9a, ctx->a);
    /* CPL */
    /* 15:5ea3 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 15:5ea4 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD HL,$c240 */
    /* 15:5ea5 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 15:5ea8 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:5ea9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$10 */
    /* 15:5eaa */     ctx->a = 0x10;
    /* LD ($c13e),A */
    /* 15:5eac */     gb_write8(ctx, 0xc13e, ctx->a);
    /* JP $3b09 */
    /* 15:5eaf */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_7b8a:
    /* CALL $7b97 */
    /* 15:7b8a */     gb_push16(ctx, 0x7b8d);
    ctx->pc = 0x7b97;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7b8d:
    /* PUSH BC */
    /* 15:7b8d */     gb_push16(ctx, ctx->bc);
    /* LD A,C */
    /* 15:7b8e */     ctx->a = ctx->c;
    /* ADD A,$10 */
    /* 15:7b8f */     gb_add8(ctx, 0x10);
    /* LD C,A */
    /* 15:7b91 */     ctx->c = ctx->a;
    /* CALL $7b97 */
    /* 15:7b92 */     gb_push16(ctx, 0x7b95);
    ctx->pc = 0x7b97;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7b95:
    /* POP BC */
    /* 15:7b95 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 15:7b96 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_7c33:
    /* LD HL,$c280 */
    /* 15:7c33 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 15:7c36 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 15:7c37 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 15:7c38 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 15:57d5 */
void func_15_57d5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x52b7: goto loc_52b7;
        case 0x5731: goto loc_5731;
        case 0x5744: goto loc_5744;
        case 0x57d5: goto loc_57d5;
        case 0x57d8: goto loc_57d8;
        case 0x57da: goto loc_57da;
        case 0x57eb: goto loc_57eb;
        case 0x57f2: goto loc_57f2;
        case 0x57fd: goto loc_57fd;
        case 0x5802: goto loc_5802;
        case 0x5809: goto loc_5809;
        default: break;
    }

loc_52b7:
    /* LD A,$23 */
    /* 15:52b7 */     ctx->a = 0x23;
    /* LDH ($FF00+$f3),A */
    /* 15:52b9 */     gb_write8(ctx, 0xfff3, ctx->a);
    /* RET */
    /* 15:52bb */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_5731:
    /* LDH A,($FF00+$f1) */
    /* 15:5731 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* RLA */
    /* 15:5733 */     gb_rla(ctx);
    /* RLA */
    /* 15:5734 */     gb_rla(ctx);
    /* RLA */
    /* 15:5735 */     gb_rla(ctx);
    /* RLA */
    /* 15:5736 */     gb_rla(ctx);
    /* AND $f0 */
    /* 15:5737 */     gb_and8(ctx, 0xf0);
    /* LD E,A */
    /* 15:5739 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:573a */     ctx->d = ctx->b;
    /* LD HL,$56c1 */
    /* 15:573b */     ctx->hl = 0x56c1;
    /* ADD HL,DE */
    /* 15:573e */     gb_add16(ctx, ctx->de);
    /* LD C,$04 */
    /* 15:573f */     ctx->c = 0x04;
    /* CALL $3cdd */
    /* 15:5741 */     gb_push16(ctx, 0x5744);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_5744:
    /* LD A,$04 */
    /* 15:5744 */     ctx->a = 0x04;
    /* JP $3d97 */
    /* 15:5746 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
loc_57d5:
    /* CALL $0c01 */
    /* 15:57d5 */     gb_push16(ctx, 0x57d8);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_57d8:
    /* JR Z,17 */
    /* 15:57d8 */     if (ctx->f_z) {
        ctx->pc = 0x57eb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x57da;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_57da:
    /* RRA */
    /* 15:57da */     gb_rra(ctx);
    /* RRA */
    /* 15:57db */     gb_rra(ctx);
    /* RRA */
    /* 15:57dc */     gb_rra(ctx);
    /* AND $0f */
    /* 15:57dd */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 15:57df */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:57e0 */     ctx->d = ctx->b;
    /* LD HL,$57c6 */
    /* 15:57e1 */     ctx->hl = 0x57c6;
    /* ADD HL,DE */
    /* 15:57e4 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:57e5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$f1),A */
    /* 15:57e6 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* JP $5731 */
    /* 15:57e8 */     gb_tick(ctx, 16);
    ctx->pc = 0x5731; return;
loc_57eb:
    /* XOR A */
    /* 15:57eb */     gb_xor8(ctx, ctx->a);
    /* LD ($d21a),A */
    /* 15:57ec */     gb_write8(ctx, 0xd21a, ctx->a);
    /* CALL $581f */
    /* 15:57ef */     gb_push16(ctx, 0x57f2);
    ctx->pc = 0x581f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_57f2:
    /* LD HL,$c210 */
    /* 15:57f2 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 15:57f5 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:57f6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $08 */
    /* 15:57f7 */     gb_sub8(ctx, 0x08);
    /* LD (HL),A */
    /* 15:57f9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $0c01 */
    /* 15:57fa */     gb_push16(ctx, 0x57fd);
    ctx->pc = 0xc01;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_57fd:
    /* LD (HL),$40 */
    /* 15:57fd */     gb_write8(ctx, ctx->hl, 0x40);
    /* CALL $3b09 */
    /* 15:57ff */     gb_push16(ctx, 0x5802);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5802:
    /* LD HL,$c2d0 */
    /* 15:5802 */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 15:5805 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:5806 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 15:5807 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 15:5808 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5809;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5809:
    /* INC (HL) */
    /* 15:5809 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* JP $52b7 */
    /* 15:580a */     gb_tick(ctx, 16);
    ctx->pc = 0x52b7; return;
}

/* Function at 15:580d */
void func_15_580d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x580d: goto loc_580d;
        case 0x5814: goto loc_5814;
        case 0x5816: goto loc_5816;
        case 0x581f: goto loc_581f;
        case 0x5822: goto loc_5822;
        case 0x5831: goto loc_5831;
        default: break;
    }

loc_580d:
    /* RRCA */
    /* 15:580d */     gb_rrca(ctx);
    /* LD A,(BC) */
    /* 15:580e */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC B */
    /* 15:580f */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 15:5810 */     /* NOP */
    /* CALL $0c01 */
    /* 15:5811 */     gb_push16(ctx, 0x5814);
    ctx->pc = 0xc01;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_5814:
    /* JR NZ,9 */
    /* 15:5814 */     if (!ctx->f_z) {
        ctx->pc = 0x581f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5816;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5816:
    /* LD A,$22 */
    /* 15:5816 */     ctx->a = 0x22;
    /* LDH ($FF00+$f3),A */
    /* 15:5818 */     gb_write8(ctx, 0xfff3, ctx->a);
    /* LD (HL),$c0 */
    /* 15:581a */     gb_write8(ctx, ctx->hl, 0xc0);
    /* JP $3b09 */
    /* 15:581c */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_581f:
    /* CALL $7c0c */
    /* 15:581f */     gb_push16(ctx, 0x5822);
    ctx->pc = 0x7c0c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5822:
    /* LD A,E */
    /* 15:5822 */     ctx->a = ctx->e;
    /* LD ($d21e),A */
    /* 15:5823 */     gb_write8(ctx, 0xd21e, ctx->a);
    /* LD D,B */
    /* 15:5826 */     ctx->d = ctx->b;
    /* LD HL,$580d */
    /* 15:5827 */     ctx->hl = 0x580d;
    /* ADD HL,DE */
    /* 15:582a */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:582b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c380 */
    /* 15:582c */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 15:582f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:5830 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x5831;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_5831:
    /* LD HL,$c380 */
    /* 15:5831 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 15:5834 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:5835 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c2b0 */
    /* 15:5836 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 15:5839 */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 15:583a */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* JP $3b03 */
    /* 15:583b */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 15:583f */
void func_15_583f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x583c: goto loc_583c;
        case 0x583f: goto loc_583f;
        default: break;
    }

loc_583c:
    /* INC BC */
    /* 15:583c */     ctx->bc++;
    /* DEC SP */
    /* 15:583d */     ctx->sp--;
    /* NOP */
    /* 15:583e */     /* NOP */
    ctx->pc = 0x583f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_583f:
    /* LD BC,$0302 */
    /* 15:583f */     ctx->bc = 0x0302;
    /* INC BC */
    /* 15:5842 */     ctx->bc++;
    /* INC BC */
    /* 15:5843 */     ctx->bc++;
    /* INC BC */
    /* 15:5844 */     ctx->bc++;
    /* INC BC */
    /* 15:5845 */     ctx->bc++;
    /* LD (BC),A */
    /* 15:5846 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 15:5847 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 15:5848 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 15:5849 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0101 */
    /* 15:584a */     ctx->bc = 0x0101;
    /* LD BC,$0000 */
    /* 15:584d */     ctx->bc = 0x0000;
    /* NOP */
    /* 15:5850 */     /* NOP */
    /* NOP */
    /* 15:5851 */     /* NOP */
    /* JR -24 */
    /* 15:5852 */     gb_tick(ctx, 12);
    ctx->pc = 0x583c; return;
}

/* Function at 15:5858 */
void func_15_5858(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x581f: goto loc_581f;
        case 0x5822: goto loc_5822;
        case 0x5831: goto loc_5831;
        case 0x5858: goto loc_5858;
        case 0x585d: goto loc_585d;
        case 0x585f: goto loc_585f;
        case 0x5869: goto loc_5869;
        case 0x58a1: goto loc_58a1;
        case 0x58ab: goto loc_58ab;
        case 0x58bb: goto loc_58bb;
        case 0x58c2: goto loc_58c2;
        case 0x58c6: goto loc_58c6;
        case 0x58d3: goto loc_58d3;
        case 0x58e6: goto loc_58e6;
        case 0x58eb: goto loc_58eb;
        case 0x58f0: goto loc_58f0;
        default: break;
    }

loc_581f:
    /* CALL $7c0c */
    /* 15:581f */     gb_push16(ctx, 0x5822);
    ctx->pc = 0x7c0c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5822:
    /* LD A,E */
    /* 15:5822 */     ctx->a = ctx->e;
    /* LD ($d21e),A */
    /* 15:5823 */     gb_write8(ctx, 0xd21e, ctx->a);
    /* LD D,B */
    /* 15:5826 */     ctx->d = ctx->b;
    /* LD HL,$580d */
    /* 15:5827 */     ctx->hl = 0x580d;
    /* ADD HL,DE */
    /* 15:582a */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:582b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c380 */
    /* 15:582c */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 15:582f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:5830 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x5831;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_5831:
    /* LD HL,$c380 */
    /* 15:5831 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 15:5834 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:5835 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c2b0 */
    /* 15:5836 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 15:5839 */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 15:583a */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* JP $3b03 */
    /* 15:583b */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_5858:
    /* LDH A,($FF00+$00) */
    /* 15:5858 */     ctx->a = gb_read8(ctx, 0xff00);
    /* CALL $0c01 */
    /* 15:585a */     gb_push16(ctx, 0x585d);
    ctx->pc = 0xc01;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_585d:
    /* JR NZ,103 */
    /* 15:585d */     if (!ctx->f_z) {
        ctx->pc = 0x58c6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x585f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_585f:
    /* LD ($d21d),A */
    /* 15:585f */     gb_write8(ctx, 0xd21d, ctx->a);
    /* LD (HL),$50 */
    /* 15:5862 */     gb_write8(ctx, ctx->hl, 0x50);
    /* LD A,$e6 */
    /* 15:5864 */     ctx->a = 0xe6;
    /* CALL $3b7d */
    /* 15:5866 */     gb_push16(ctx, 0x5869);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_5869:
    /* LD HL,$c440 */
    /* 15:5869 */     ctx->hl = 0xc440;
    /* ADD HL,DE */
    /* 15:586c */     gb_add16(ctx, ctx->de);
    /* INC (HL) */
    /* 15:586d */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* PUSH BC */
    /* 15:586e */     gb_push16(ctx, ctx->bc);
    /* LD A,($d21e) */
    /* 15:586f */     ctx->a = gb_read8(ctx, 0xd21e);
    /* LD C,A */
    /* 15:5872 */     ctx->c = ctx->a;
    /* LD HL,$5852 */
    /* 15:5873 */     ctx->hl = 0x5852;
    /* ADD HL,BC */
    /* 15:5876 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$d7) */
    /* 15:5877 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* ADD A,(HL) */
    /* 15:5879 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c200 */
    /* 15:587a */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 15:587d */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:587e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$5856 */
    /* 15:587f */     ctx->hl = 0x5856;
    /* ADD HL,BC */
    /* 15:5882 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$d8) */
    /* 15:5883 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* ADD A,(HL) */
    /* 15:5885 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c210 */
    /* 15:5886 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 15:5889 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:588a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c340 */
    /* 15:588b */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 15:588e */     gb_add16(ctx, ctx->de);
    /* LD (HL),$42 */
    /* 15:588f */     gb_write8(ctx, ctx->hl, 0x42);
    /* LD HL,$c350 */
    /* 15:5891 */     ctx->hl = 0xc350;
    /* ADD HL,DE */
    /* 15:5894 */     gb_add16(ctx, ctx->de);
    /* LD (HL),D */
    /* 15:5895 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD A,$38 */
    /* 15:5896 */     ctx->a = 0x38;
    /* LDH ($FF00+$f4),A */
    /* 15:5898 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* LD A,($d220) */
    /* 15:589a */     ctx->a = gb_read8(ctx, 0xd220);
    /* CP $02 */
    /* 15:589d */     gb_cp8(ctx, 0x02);
    /* JR C,26 */
    /* 15:589f */     if (ctx->f_c) {
        ctx->pc = 0x58bb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x58a1;
    gb_tick(ctx, 316);
    if (ctx->stopped) return;
loc_58a1:
    /* LDH A,($FF00+$98) */
    /* 15:58a1 */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$ffe7 */
    /* 15:58a3 */     ctx->hl = 0xffe7;
    /* ADD A,(HL) */
    /* 15:58a6 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* AND $01 */
    /* 15:58a7 */     gb_and8(ctx, 0x01);
    /* JR NZ,16 */
    /* 15:58a9 */     if (!ctx->f_z) {
        ctx->pc = 0x58bb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x58ab;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_58ab:
    /* LD HL,$c290 */
    /* 15:58ab */     ctx->hl = 0xc290;
    /* ADD HL,DE */
    /* 15:58ae */     gb_add16(ctx, ctx->de);
    /* LD (HL),$03 */
    /* 15:58af */     gb_write8(ctx, ctx->hl, 0x03);
    /* LD HL,$c2e0 */
    /* 15:58b1 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 15:58b4 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$1c */
    /* 15:58b5 */     gb_write8(ctx, ctx->hl, 0x1c);
    /* LD A,$39 */
    /* 15:58b7 */     ctx->a = 0x39;
    /* LDH ($FF00+$f4),A */
    /* 15:58b9 */     gb_write8(ctx, 0xfff4, ctx->a);
    ctx->pc = 0x58bb;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_58bb:
    /* LD C,E */
    /* 15:58bb */     ctx->c = ctx->e;
    /* LD B,D */
    /* 15:58bc */     ctx->b = ctx->d;
    /* LD A,$18 */
    /* 15:58bd */     ctx->a = 0x18;
    /* CALL $3ba1 */
    /* 15:58bf */     gb_push16(ctx, 0x58c2);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_58c2:
    /* POP BC */
    /* 15:58c2 */     ctx->bc = gb_pop16(ctx);
    /* JP $3b09 */
    /* 15:58c3 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_58c6:
    /* RRA */
    /* 15:58c6 */     gb_rra(ctx);
    /* RRA */
    /* 15:58c7 */     gb_rra(ctx);
    /* RRA */
    /* 15:58c8 */     gb_rra(ctx);
    /* AND $03 */
    /* 15:58c9 */     gb_and8(ctx, 0x03);
    /* LD HL,$c2b0 */
    /* 15:58cb */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 15:58ce */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:58cf */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $0c01 */
    /* 15:58d0 */     gb_push16(ctx, 0x58d3);
    ctx->pc = 0xc01;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_58d3:
    /* RRA */
    /* 15:58d3 */     gb_rra(ctx);
    /* RRA */
    /* 15:58d4 */     gb_rra(ctx);
    /* RRA */
    /* 15:58d5 */     gb_rra(ctx);
    /* RRA */
    /* 15:58d6 */     gb_rra(ctx);
    /* AND $0f */
    /* 15:58d7 */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 15:58d9 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:58da */     ctx->d = ctx->b;
    /* LD HL,$5842 */
    /* 15:58db */     ctx->hl = 0x5842;
    /* ADD HL,DE */
    /* 15:58de */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:58df */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($d21d),A */
    /* 15:58e0 */     gb_write8(ctx, 0xd21d, ctx->a);
    /* CALL $0c01 */
    /* 15:58e3 */     gb_push16(ctx, 0x58e6);
    ctx->pc = 0xc01;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_58e6:
    /* CP $40 */
    /* 15:58e6 */     gb_cp8(ctx, 0x40);
    /* JP C,$5831 */
    /* 15:58e8 */     if (ctx->f_c) {
        ctx->pc = 0x5831;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x58eb;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_58eb:
    /* AND $1f */
    /* 15:58eb */     gb_and8(ctx, 0x1f);
    /* JP Z,$581f */
    /* 15:58ed */     if (ctx->f_z) {
        ctx->pc = 0x581f;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x58f0;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_58f0:
    /* JP $5831 */
    /* 15:58f0 */     gb_tick(ctx, 16);
    ctx->pc = 0x5831; return;
}

/* Function at 15:58f3 */
void func_15_58f3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5831: goto loc_5831;
        case 0x58f3: goto loc_58f3;
        case 0x58f6: goto loc_58f6;
        case 0x58f8: goto loc_58f8;
        case 0x590e: goto loc_590e;
        default: break;
    }

loc_5831:
    /* LD HL,$c380 */
    /* 15:5831 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 15:5834 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:5835 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c2b0 */
    /* 15:5836 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 15:5839 */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 15:583a */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* JP $3b03 */
    /* 15:583b */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_58f3:
    /* CALL $0c01 */
    /* 15:58f3 */     gb_push16(ctx, 0x58f6);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_58f6:
    /* JR NZ,22 */
    /* 15:58f6 */     if (!ctx->f_z) {
        ctx->pc = 0x590e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x58f8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_58f8:
    /* LD (HL),$27 */
    /* 15:58f8 */     gb_write8(ctx, ctx->hl, 0x27);
    /* LD A,$35 */
    /* 15:58fa */     ctx->a = 0x35;
    /* LDH ($FF00+$f2),A */
    /* 15:58fc */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD HL,$c210 */
    /* 15:58fe */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 15:5901 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:5902 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,$08 */
    /* 15:5903 */     gb_add8(ctx, 0x08);
    /* LD (HL),A */
    /* 15:5905 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$01 */
    /* 15:5906 */     ctx->a = 0x01;
    /* LD ($d21a),A */
    /* 15:5908 */     gb_write8(ctx, 0xd21a, ctx->a);
    /* JP $3b09 */
    /* 15:590b */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_590e:
    /* LD HL,$c2b0 */
    /* 15:590e */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 15:5911 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$04 */
    /* 15:5912 */     gb_write8(ctx, ctx->hl, 0x04);
    /* JP $5831 */
    /* 15:5914 */     gb_tick(ctx, 16);
    ctx->pc = 0x5831; return;
}

/* Function at 15:591b */
void func_15_591b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5731: goto loc_5731;
        case 0x5744: goto loc_5744;
        case 0x591b: goto loc_591b;
        case 0x591e: goto loc_591e;
        case 0x5921: goto loc_5921;
        case 0x5923: goto loc_5923;
        case 0x592f: goto loc_592f;
        case 0x5931: goto loc_5931;
        case 0x5934: goto loc_5934;
        case 0x594b: goto loc_594b;
        case 0x5950: goto loc_5950;
        case 0x5951: goto loc_5951;
        case 0x5973: goto loc_5973;
        case 0x5982: goto loc_5982;
        case 0x5986: goto loc_5986;
        case 0x5990: goto loc_5990;
        case 0x599c: goto loc_599c;
        case 0x59a8: goto loc_59a8;
        case 0x59ab: goto loc_59ab;
        case 0x59b0: goto loc_59b0;
        case 0x59b2: goto loc_59b2;
        case 0x7b8a: goto loc_7b8a;
        case 0x7b8d: goto loc_7b8d;
        case 0x7b95: goto loc_7b95;
        default: break;
    }

loc_5731:
    /* LDH A,($FF00+$f1) */
    /* 15:5731 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* RLA */
    /* 15:5733 */     gb_rla(ctx);
    /* RLA */
    /* 15:5734 */     gb_rla(ctx);
    /* RLA */
    /* 15:5735 */     gb_rla(ctx);
    /* RLA */
    /* 15:5736 */     gb_rla(ctx);
    /* AND $f0 */
    /* 15:5737 */     gb_and8(ctx, 0xf0);
    /* LD E,A */
    /* 15:5739 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:573a */     ctx->d = ctx->b;
    /* LD HL,$56c1 */
    /* 15:573b */     ctx->hl = 0x56c1;
    /* ADD HL,DE */
    /* 15:573e */     gb_add16(ctx, ctx->de);
    /* LD C,$04 */
    /* 15:573f */     ctx->c = 0x04;
    /* CALL $3cdd */
    /* 15:5741 */     gb_push16(ctx, 0x5744);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_5744:
    /* LD A,$04 */
    /* 15:5744 */     ctx->a = 0x04;
    /* JP $3d97 */
    /* 15:5746 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
loc_591b:
    /* ADC A,B */
    /* 15:591b */     gb_adc8(ctx, ctx->b);
    /* JR C,104 */
    /* 15:591c */     if (ctx->f_c) {
        ctx->pc = 0x5986;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x591e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_591e:
    /* LD D,B */
    /* 15:591e */     ctx->d = ctx->b;
    /* JR NC,48 */
    /* 15:591f */     if (!ctx->f_c) {
        ctx->pc = 0x5951;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5921;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5921:
    /* JR NC,80 */
    /* 15:5921 */     if (!ctx->f_c) {
        ctx->pc = 0x5973;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5923;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5923:
    /* LD D,B */
    /* 15:5923 */     ctx->d = ctx->b;
    /* LD (HL),B */
    /* 15:5924 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD (HL),B */
    /* 15:5925 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD (HL),H */
    /* 15:5926 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* NOP */
    /* 15:5927 */     /* NOP */
    /* LD BC,$0302 */
    /* 15:5928 */     ctx->bc = 0x0302;
    /* INC B */
    /* 15:592b */     ctx->b = gb_inc8(ctx, ctx->b);
    /* CALL $0c01 */
    /* 15:592c */     gb_push16(ctx, 0x592f);
    ctx->pc = 0xc01;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_592f:
    /* JR NZ,31 */
    /* 15:592f */     if (!ctx->f_z) {
        ctx->pc = 0x5950;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5931;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5931:
    /* CALL $2804 */
    /* 15:5931 */     gb_push16(ctx, 0x5934);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5934:
    /* AND $07 */
    /* 15:5934 */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 15:5936 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:5937 */     ctx->d = ctx->b;
    /* LD HL,$5917 */
    /* 15:5938 */     ctx->hl = 0x5917;
    /* ADD HL,DE */
    /* 15:593b */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:593c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($d21b),A */
    /* 15:593d */     gb_write8(ctx, 0xd21b, ctx->a);
    /* LD HL,$591f */
    /* 15:5940 */     ctx->hl = 0x591f;
    /* ADD HL,DE */
    /* 15:5943 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:5944 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($d21c),A */
    /* 15:5945 */     gb_write8(ctx, 0xd21c, ctx->a);
    /* CALL $0c01 */
    /* 15:5948 */     gb_push16(ctx, 0x594b);
    ctx->pc = 0xc01;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
    return;
loc_594b:
    /* LD (HL),$1f */
    /* 15:594b */     gb_write8(ctx, ctx->hl, 0x1f);
    /* JP $3b09 */
    /* 15:594d */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_5950:
    /* RRA */
    /* 15:5950 */     gb_rra(ctx);
    ctx->pc = 0x5951;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5951:
    /* RRA */
    /* 15:5951 */     gb_rra(ctx);
    /* RRA */
    /* 15:5952 */     gb_rra(ctx);
    /* AND $0f */
    /* 15:5953 */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 15:5955 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:5956 */     ctx->d = ctx->b;
    /* LD HL,$5927 */
    /* 15:5957 */     ctx->hl = 0x5927;
    /* ADD HL,DE */
    /* 15:595a */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:595b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$f1),A */
    /* 15:595c */     gb_write8(ctx, 0xfff1, ctx->a);
    /* JP $5731 */
    /* 15:595e */     gb_tick(ctx, 16);
    ctx->pc = 0x5731; return;
loc_5973:
    /* SBC A,B */
    /* 15:5973 */     gb_sbc8(ctx, ctx->b);
    /* PUSH AF */
    /* 15:5974 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($d21b) */
    /* 15:5975 */     ctx->a = gb_read8(ctx, 0xd21b);
    /* LDH ($FF00+$98),A */
    /* 15:5978 */     gb_write8(ctx, 0xff98, ctx->a);
    /* LD A,($d21c) */
    /* 15:597a */     ctx->a = gb_read8(ctx, 0xd21c);
    /* LDH ($FF00+$99),A */
    /* 15:597d */     gb_write8(ctx, 0xff99, ctx->a);
    /* CALL $0c01 */
    /* 15:597f */     gb_push16(ctx, 0x5982);
    ctx->pc = 0xc01;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_5982:
    /* RRA */
    /* 15:5982 */     gb_rra(ctx);
    /* RRA */
    /* 15:5983 */     gb_rra(ctx);
    /* AND $07 */
    /* 15:5984 */     gb_and8(ctx, 0x07);
    ctx->pc = 0x5986;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5986:
    /* LD E,A */
    /* 15:5986 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:5987 */     ctx->d = ctx->b;
    /* LD HL,$5961 */
    /* 15:5988 */     ctx->hl = 0x5961;
    /* ADD HL,DE */
    /* 15:598b */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:598c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $3ba1 */
    /* 15:598d */     gb_push16(ctx, 0x5990);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_5990:
    /* LD HL,$ff99 */
    /* 15:5990 */     ctx->hl = 0xff99;
    /* LDH A,($FF00+$ec) */
    /* 15:5993 */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB (HL) */
    /* 15:5995 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$03 */
    /* 15:5996 */     gb_add8(ctx, 0x03);
    /* CP $06 */
    /* 15:5998 */     gb_cp8(ctx, 0x06);
    /* JR NC,22 */
    /* 15:599a */     if (!ctx->f_c) {
        ctx->pc = 0x59b2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x599c;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_599c:
    /* LD HL,$ff98 */
    /* 15:599c */     ctx->hl = 0xff98;
    /* LDH A,($FF00+$ee) */
    /* 15:599f */     ctx->a = gb_read8(ctx, 0xffee);
    /* SUB (HL) */
    /* 15:59a1 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$03 */
    /* 15:59a2 */     gb_add8(ctx, 0x03);
    /* CP $06 */
    /* 15:59a4 */     gb_cp8(ctx, 0x06);
    /* JR NC,10 */
    /* 15:59a6 */     if (!ctx->f_c) {
        ctx->pc = 0x59b2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x59a8;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_59a8:
    /* CALL $0c01 */
    /* 15:59a8 */     gb_push16(ctx, 0x59ab);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_59ab:
    /* LD (HL),$50 */
    /* 15:59ab */     gb_write8(ctx, ctx->hl, 0x50);
    /* CALL $3b09 */
    /* 15:59ad */     gb_push16(ctx, 0x59b0);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_59b0:
    /* LD (HL),$01 */
    /* 15:59b0 */     gb_write8(ctx, ctx->hl, 0x01);
    ctx->pc = 0x59b2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_59b2:
    /* POP AF */
    /* 15:59b2 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$98),A */
    /* 15:59b3 */     gb_write8(ctx, 0xff98, ctx->a);
    /* POP AF */
    /* 15:59b5 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$99),A */
    /* 15:59b6 */     gb_write8(ctx, 0xff99, ctx->a);
    /* JP $7b8a */
    /* 15:59b8 */     gb_tick(ctx, 16);
    ctx->pc = 0x7b8a; return;
loc_7b8a:
    /* CALL $7b97 */
    /* 15:7b8a */     gb_push16(ctx, 0x7b8d);
    ctx->pc = 0x7b97;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7b8d:
    /* PUSH BC */
    /* 15:7b8d */     gb_push16(ctx, ctx->bc);
    /* LD A,C */
    /* 15:7b8e */     ctx->a = ctx->c;
    /* ADD A,$10 */
    /* 15:7b8f */     gb_add8(ctx, 0x10);
    /* LD C,A */
    /* 15:7b91 */     ctx->c = ctx->a;
    /* CALL $7b97 */
    /* 15:7b92 */     gb_push16(ctx, 0x7b95);
    ctx->pc = 0x7b97;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7b95:
    /* POP BC */
    /* 15:7b95 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 15:7b96 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 15:5966 */
void func_15_5966(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5966: goto loc_5966;
        case 0x596f: goto loc_596f;
        case 0x5982: goto loc_5982;
        case 0x5986: goto loc_5986;
        case 0x5990: goto loc_5990;
        case 0x599c: goto loc_599c;
        case 0x59a8: goto loc_59a8;
        case 0x59ab: goto loc_59ab;
        case 0x59b0: goto loc_59b0;
        case 0x59b2: goto loc_59b2;
        case 0x7b8a: goto loc_7b8a;
        case 0x7b8d: goto loc_7b8d;
        case 0x7b95: goto loc_7b95;
        default: break;
    }

loc_5966:
    /* DEC B */
    /* 15:5966 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD (BC),A */
    /* 15:5967 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$e0af */
    /* 15:5968 */     ctx->bc = 0xe0af;
    /* POP AF */
    /* 15:596b */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* CALL $5731 */
    /* 15:596c */     gb_push16(ctx, 0x596f);
    ctx->pc = 0x5731;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_596f:
    /* LDH A,($FF00+$99) */
    /* 15:596f */     ctx->a = gb_read8(ctx, 0xff99);
    /* PUSH AF */
    /* 15:5971 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LDH A,($FF00+$98) */
    /* 15:5972 */     ctx->a = gb_read8(ctx, 0xff98);
    /* PUSH AF */
    /* 15:5974 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($d21b) */
    /* 15:5975 */     ctx->a = gb_read8(ctx, 0xd21b);
    /* LDH ($FF00+$98),A */
    /* 15:5978 */     gb_write8(ctx, 0xff98, ctx->a);
    /* LD A,($d21c) */
    /* 15:597a */     ctx->a = gb_read8(ctx, 0xd21c);
    /* LDH ($FF00+$99),A */
    /* 15:597d */     gb_write8(ctx, 0xff99, ctx->a);
    /* CALL $0c01 */
    /* 15:597f */     gb_push16(ctx, 0x5982);
    ctx->pc = 0xc01;
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
    return;
loc_5982:
    /* RRA */
    /* 15:5982 */     gb_rra(ctx);
    /* RRA */
    /* 15:5983 */     gb_rra(ctx);
    /* AND $07 */
    /* 15:5984 */     gb_and8(ctx, 0x07);
    ctx->pc = 0x5986;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5986:
    /* LD E,A */
    /* 15:5986 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:5987 */     ctx->d = ctx->b;
    /* LD HL,$5961 */
    /* 15:5988 */     ctx->hl = 0x5961;
    /* ADD HL,DE */
    /* 15:598b */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:598c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $3ba1 */
    /* 15:598d */     gb_push16(ctx, 0x5990);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_5990:
    /* LD HL,$ff99 */
    /* 15:5990 */     ctx->hl = 0xff99;
    /* LDH A,($FF00+$ec) */
    /* 15:5993 */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB (HL) */
    /* 15:5995 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$03 */
    /* 15:5996 */     gb_add8(ctx, 0x03);
    /* CP $06 */
    /* 15:5998 */     gb_cp8(ctx, 0x06);
    /* JR NC,22 */
    /* 15:599a */     if (!ctx->f_c) {
        ctx->pc = 0x59b2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x599c;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_599c:
    /* LD HL,$ff98 */
    /* 15:599c */     ctx->hl = 0xff98;
    /* LDH A,($FF00+$ee) */
    /* 15:599f */     ctx->a = gb_read8(ctx, 0xffee);
    /* SUB (HL) */
    /* 15:59a1 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$03 */
    /* 15:59a2 */     gb_add8(ctx, 0x03);
    /* CP $06 */
    /* 15:59a4 */     gb_cp8(ctx, 0x06);
    /* JR NC,10 */
    /* 15:59a6 */     if (!ctx->f_c) {
        ctx->pc = 0x59b2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x59a8;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_59a8:
    /* CALL $0c01 */
    /* 15:59a8 */     gb_push16(ctx, 0x59ab);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_59ab:
    /* LD (HL),$50 */
    /* 15:59ab */     gb_write8(ctx, ctx->hl, 0x50);
    /* CALL $3b09 */
    /* 15:59ad */     gb_push16(ctx, 0x59b0);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_59b0:
    /* LD (HL),$01 */
    /* 15:59b0 */     gb_write8(ctx, ctx->hl, 0x01);
    ctx->pc = 0x59b2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_59b2:
    /* POP AF */
    /* 15:59b2 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$98),A */
    /* 15:59b3 */     gb_write8(ctx, 0xff98, ctx->a);
    /* POP AF */
    /* 15:59b5 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$99),A */
    /* 15:59b6 */     gb_write8(ctx, 0xff99, ctx->a);
    /* JP $7b8a */
    /* 15:59b8 */     gb_tick(ctx, 16);
    ctx->pc = 0x7b8a; return;
loc_7b8a:
    /* CALL $7b97 */
    /* 15:7b8a */     gb_push16(ctx, 0x7b8d);
    ctx->pc = 0x7b97;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7b8d:
    /* PUSH BC */
    /* 15:7b8d */     gb_push16(ctx, ctx->bc);
    /* LD A,C */
    /* 15:7b8e */     ctx->a = ctx->c;
    /* ADD A,$10 */
    /* 15:7b8f */     gb_add8(ctx, 0x10);
    /* LD C,A */
    /* 15:7b91 */     ctx->c = ctx->a;
    /* CALL $7b97 */
    /* 15:7b92 */     gb_push16(ctx, 0x7b95);
    ctx->pc = 0x7b97;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7b95:
    /* POP BC */
    /* 15:7b95 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 15:7b96 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 15:5969 */
void func_15_5969(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5969: goto loc_5969;
        case 0x596f: goto loc_596f;
        case 0x5982: goto loc_5982;
        case 0x5986: goto loc_5986;
        case 0x5990: goto loc_5990;
        case 0x599c: goto loc_599c;
        case 0x59a8: goto loc_59a8;
        case 0x59ab: goto loc_59ab;
        case 0x59b0: goto loc_59b0;
        case 0x59b2: goto loc_59b2;
        case 0x7b8a: goto loc_7b8a;
        case 0x7b8d: goto loc_7b8d;
        case 0x7b95: goto loc_7b95;
        default: break;
    }

loc_5969:
    /* XOR A */
    /* 15:5969 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$f1),A */
    /* 15:596a */     gb_write8(ctx, 0xfff1, ctx->a);
    /* CALL $5731 */
    /* 15:596c */     gb_push16(ctx, 0x596f);
    ctx->pc = 0x5731;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_596f:
    /* LDH A,($FF00+$99) */
    /* 15:596f */     ctx->a = gb_read8(ctx, 0xff99);
    /* PUSH AF */
    /* 15:5971 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LDH A,($FF00+$98) */
    /* 15:5972 */     ctx->a = gb_read8(ctx, 0xff98);
    /* PUSH AF */
    /* 15:5974 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($d21b) */
    /* 15:5975 */     ctx->a = gb_read8(ctx, 0xd21b);
    /* LDH ($FF00+$98),A */
    /* 15:5978 */     gb_write8(ctx, 0xff98, ctx->a);
    /* LD A,($d21c) */
    /* 15:597a */     ctx->a = gb_read8(ctx, 0xd21c);
    /* LDH ($FF00+$99),A */
    /* 15:597d */     gb_write8(ctx, 0xff99, ctx->a);
    /* CALL $0c01 */
    /* 15:597f */     gb_push16(ctx, 0x5982);
    ctx->pc = 0xc01;
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
    return;
loc_5982:
    /* RRA */
    /* 15:5982 */     gb_rra(ctx);
    /* RRA */
    /* 15:5983 */     gb_rra(ctx);
    /* AND $07 */
    /* 15:5984 */     gb_and8(ctx, 0x07);
    ctx->pc = 0x5986;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5986:
    /* LD E,A */
    /* 15:5986 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:5987 */     ctx->d = ctx->b;
    /* LD HL,$5961 */
    /* 15:5988 */     ctx->hl = 0x5961;
    /* ADD HL,DE */
    /* 15:598b */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:598c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $3ba1 */
    /* 15:598d */     gb_push16(ctx, 0x5990);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_5990:
    /* LD HL,$ff99 */
    /* 15:5990 */     ctx->hl = 0xff99;
    /* LDH A,($FF00+$ec) */
    /* 15:5993 */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB (HL) */
    /* 15:5995 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$03 */
    /* 15:5996 */     gb_add8(ctx, 0x03);
    /* CP $06 */
    /* 15:5998 */     gb_cp8(ctx, 0x06);
    /* JR NC,22 */
    /* 15:599a */     if (!ctx->f_c) {
        ctx->pc = 0x59b2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x599c;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_599c:
    /* LD HL,$ff98 */
    /* 15:599c */     ctx->hl = 0xff98;
    /* LDH A,($FF00+$ee) */
    /* 15:599f */     ctx->a = gb_read8(ctx, 0xffee);
    /* SUB (HL) */
    /* 15:59a1 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$03 */
    /* 15:59a2 */     gb_add8(ctx, 0x03);
    /* CP $06 */
    /* 15:59a4 */     gb_cp8(ctx, 0x06);
    /* JR NC,10 */
    /* 15:59a6 */     if (!ctx->f_c) {
        ctx->pc = 0x59b2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x59a8;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_59a8:
    /* CALL $0c01 */
    /* 15:59a8 */     gb_push16(ctx, 0x59ab);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_59ab:
    /* LD (HL),$50 */
    /* 15:59ab */     gb_write8(ctx, ctx->hl, 0x50);
    /* CALL $3b09 */
    /* 15:59ad */     gb_push16(ctx, 0x59b0);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_59b0:
    /* LD (HL),$01 */
    /* 15:59b0 */     gb_write8(ctx, ctx->hl, 0x01);
    ctx->pc = 0x59b2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_59b2:
    /* POP AF */
    /* 15:59b2 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$98),A */
    /* 15:59b3 */     gb_write8(ctx, 0xff98, ctx->a);
    /* POP AF */
    /* 15:59b5 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$99),A */
    /* 15:59b6 */     gb_write8(ctx, 0xff99, ctx->a);
    /* JP $7b8a */
    /* 15:59b8 */     gb_tick(ctx, 16);
    ctx->pc = 0x7b8a; return;
loc_7b8a:
    /* CALL $7b97 */
    /* 15:7b8a */     gb_push16(ctx, 0x7b8d);
    ctx->pc = 0x7b97;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7b8d:
    /* PUSH BC */
    /* 15:7b8d */     gb_push16(ctx, ctx->bc);
    /* LD A,C */
    /* 15:7b8e */     ctx->a = ctx->c;
    /* ADD A,$10 */
    /* 15:7b8f */     gb_add8(ctx, 0x10);
    /* LD C,A */
    /* 15:7b91 */     ctx->c = ctx->a;
    /* CALL $7b97 */
    /* 15:7b92 */     gb_push16(ctx, 0x7b95);
    ctx->pc = 0x7b97;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7b95:
    /* POP BC */
    /* 15:7b95 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 15:7b96 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 15:59bc */
void func_15_59bc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5831: goto loc_5831;
        case 0x59bc: goto loc_59bc;
        case 0x59c2: goto loc_59c2;
        case 0x59c4: goto loc_59c4;
        case 0x59c7: goto loc_59c7;
        case 0x59d1: goto loc_59d1;
        case 0x59d4: goto loc_59d4;
        case 0x59d9: goto loc_59d9;
        case 0x59e0: goto loc_59e0;
        case 0x59e4: goto loc_59e4;
        case 0x59ee: goto loc_59ee;
        case 0x59f2: goto loc_59f2;
        default: break;
    }

loc_5831:
    /* LD HL,$c380 */
    /* 15:5831 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 15:5834 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:5835 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c2b0 */
    /* 15:5836 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 15:5839 */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 15:583a */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* JP $3b03 */
    /* 15:583b */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_59bc:
    /* LD A,(BC) */
    /* 15:59bc */     ctx->a = gb_read8(ctx, ctx->bc);
    /* RRCA */
    /* 15:59bd */     gb_rrca(ctx);
    /* DEC B */
    /* 15:59be */     ctx->b = gb_dec8(ctx, ctx->b);
    /* CALL $0c01 */
    /* 15:59bf */     gb_push16(ctx, 0x59c2);
    ctx->pc = 0xc01;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_59c2:
    /* JR NZ,21 */
    /* 15:59c2 */     if (!ctx->f_z) {
        ctx->pc = 0x59d9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x59c4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_59c4:
    /* CALL $5434 */
    /* 15:59c4 */     gb_push16(ctx, 0x59c7);
    ctx->pc = 0x5434;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_59c7:
    /* LD A,$01 */
    /* 15:59c7 */     ctx->a = 0x01;
    /* LD ($d21a),A */
    /* 15:59c9 */     gb_write8(ctx, 0xd21a, ctx->a);
    /* LD A,$06 */
    /* 15:59cc */     ctx->a = 0x06;
    /* CALL $3b03 */
    /* 15:59ce */     gb_push16(ctx, 0x59d1);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_59d1:
    /* CALL $0c01 */
    /* 15:59d1 */     gb_push16(ctx, 0x59d4);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_59d4:
    /* LD (HL),$50 */
    /* 15:59d4 */     gb_write8(ctx, ctx->hl, 0x50);
    /* JP $3b09 */
    /* 15:59d6 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_59d9:
    /* LD A,($d221) */
    /* 15:59d9 */     ctx->a = gb_read8(ctx, 0xd221);
    /* CP $80 */
    /* 15:59dc */     gb_cp8(ctx, 0x80);
    /* JR NC,4 */
    /* 15:59de */     if (!ctx->f_c) {
        ctx->pc = 0x59e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x59e0;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_59e0:
    /* INC A */
    /* 15:59e0 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($d221),A */
    /* 15:59e1 */     gb_write8(ctx, 0xd221, ctx->a);
    ctx->pc = 0x59e4;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_59e4:
    /* LD A,($d221) */
    /* 15:59e4 */     ctx->a = gb_read8(ctx, 0xd221);
    /* LD HL,$d222 */
    /* 15:59e7 */     ctx->hl = 0xd222;
    /* ADD A,(HL) */
    /* 15:59ea */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 15:59eb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR NC,4 */
    /* 15:59ec */     if (!ctx->f_c) {
        ctx->pc = 0x59f2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x59ee;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_59ee:
    /* LD HL,$d223 */
    /* 15:59ee */     ctx->hl = 0xd223;
    /* INC (HL) */
    /* 15:59f1 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x59f2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_59f2:
    /* LD A,($d223) */
    /* 15:59f2 */     ctx->a = gb_read8(ctx, 0xd223);
    /* AND $03 */
    /* 15:59f5 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 15:59f7 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:59f8 */     ctx->d = ctx->b;
    /* LD HL,$59bb */
    /* 15:59f9 */     ctx->hl = 0x59bb;
    /* ADD HL,DE */
    /* 15:59fc */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:59fd */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c380 */
    /* 15:59fe */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 15:5a01 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:5a02 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2b0 */
    /* 15:5a03 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 15:5a06 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 15:5a07 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* JP $5831 */
    /* 15:5a08 */     gb_tick(ctx, 16);
    ctx->pc = 0x5831; return;
}

/* Function at 15:5a0b */
void func_15_5a0b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5731: goto loc_5731;
        case 0x5744: goto loc_5744;
        case 0x5a0b: goto loc_5a0b;
        case 0x5a0e: goto loc_5a0e;
        case 0x5a10: goto loc_5a10;
        case 0x5a13: goto loc_5a13;
        case 0x5a16: goto loc_5a16;
        case 0x5a1a: goto loc_5a1a;
        case 0x5a22: goto loc_5a22;
        default: break;
    }

loc_5731:
    /* LDH A,($FF00+$f1) */
    /* 15:5731 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* RLA */
    /* 15:5733 */     gb_rla(ctx);
    /* RLA */
    /* 15:5734 */     gb_rla(ctx);
    /* RLA */
    /* 15:5735 */     gb_rla(ctx);
    /* RLA */
    /* 15:5736 */     gb_rla(ctx);
    /* AND $f0 */
    /* 15:5737 */     gb_and8(ctx, 0xf0);
    /* LD E,A */
    /* 15:5739 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:573a */     ctx->d = ctx->b;
    /* LD HL,$56c1 */
    /* 15:573b */     ctx->hl = 0x56c1;
    /* ADD HL,DE */
    /* 15:573e */     gb_add16(ctx, ctx->de);
    /* LD C,$04 */
    /* 15:573f */     ctx->c = 0x04;
    /* CALL $3cdd */
    /* 15:5741 */     gb_push16(ctx, 0x5744);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_5744:
    /* LD A,$04 */
    /* 15:5744 */     ctx->a = 0x04;
    /* JP $3d97 */
    /* 15:5746 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
loc_5a0b:
    /* CALL $0c01 */
    /* 15:5a0b */     gb_push16(ctx, 0x5a0e);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5a0e:
    /* JR NZ,6 */
    /* 15:5a0e */     if (!ctx->f_z) {
        ctx->pc = 0x5a16;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5a10;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5a10:
    /* CALL $512e */
    /* 15:5a10 */     gb_push16(ctx, 0x5a13);
    ctx->pc = 0x512e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5a13:
    /* JP $3b09 */
    /* 15:5a13 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_5a16:
    /* CP $18 */
    /* 15:5a16 */     gb_cp8(ctx, 0x18);
    /* JR NC,8 */
    /* 15:5a18 */     if (!ctx->f_c) {
        ctx->pc = 0x5a22;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5a1a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5a1a:
    /* RRA */
    /* 15:5a1a */     gb_rra(ctx);
    /* RRA */
    /* 15:5a1b */     gb_rra(ctx);
    /* RRA */
    /* 15:5a1c */     gb_rra(ctx);
    /* AND $03 */
    /* 15:5a1d */     gb_and8(ctx, 0x03);
    /* CALL $3b03 */
    /* 15:5a1f */     gb_push16(ctx, 0x5a22);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_5a22:
    /* JP $5731 */
    /* 15:5a22 */     gb_tick(ctx, 16);
    ctx->pc = 0x5731; return;
}

/* Function at 15:5a25 */
void func_15_5a25(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5a25: goto loc_5a25;
        case 0x5a28: goto loc_5a28;
        case 0x5a3b: goto loc_5a3b;
        case 0x5a47: goto loc_5a47;
        case 0x5a53: goto loc_5a53;
        case 0x5a56: goto loc_5a56;
        case 0x5a59: goto loc_5a59;
        case 0x5a64: goto loc_5a64;
        case 0x7b8a: goto loc_7b8a;
        case 0x7b8d: goto loc_7b8d;
        case 0x7b95: goto loc_7b95;
        default: break;
    }

loc_5a25:
    /* CALL $5731 */
    /* 15:5a25 */     gb_push16(ctx, 0x5a28);
    ctx->pc = 0x5731;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5a28:
    /* LDH A,($FF00+$98) */
    /* 15:5a28 */     ctx->a = gb_read8(ctx, 0xff98);
    /* PUSH AF */
    /* 15:5a2a */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LDH A,($FF00+$99) */
    /* 15:5a2b */     ctx->a = gb_read8(ctx, 0xff99);
    /* PUSH AF */
    /* 15:5a2d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,$50 */
    /* 15:5a2e */     ctx->a = 0x50;
    /* LDH ($FF00+$98),A */
    /* 15:5a30 */     gb_write8(ctx, 0xff98, ctx->a);
    /* LD A,$30 */
    /* 15:5a32 */     ctx->a = 0x30;
    /* LDH ($FF00+$99),A */
    /* 15:5a34 */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD A,$10 */
    /* 15:5a36 */     ctx->a = 0x10;
    /* CALL $3ba1 */
    /* 15:5a38 */     gb_push16(ctx, 0x5a3b);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
    return;
loc_5a3b:
    /* LD HL,$ff99 */
    /* 15:5a3b */     ctx->hl = 0xff99;
    /* LDH A,($FF00+$ec) */
    /* 15:5a3e */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB (HL) */
    /* 15:5a40 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$03 */
    /* 15:5a41 */     gb_add8(ctx, 0x03);
    /* CP $06 */
    /* 15:5a43 */     gb_cp8(ctx, 0x06);
    /* JR NC,29 */
    /* 15:5a45 */     if (!ctx->f_c) {
        ctx->pc = 0x5a64;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5a47;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_5a47:
    /* LD HL,$ff98 */
    /* 15:5a47 */     ctx->hl = 0xff98;
    /* LDH A,($FF00+$ee) */
    /* 15:5a4a */     ctx->a = gb_read8(ctx, 0xffee);
    /* SUB (HL) */
    /* 15:5a4c */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$03 */
    /* 15:5a4d */     gb_add8(ctx, 0x03);
    /* CP $06 */
    /* 15:5a4f */     gb_cp8(ctx, 0x06);
    /* JR NC,17 */
    /* 15:5a51 */     if (!ctx->f_c) {
        ctx->pc = 0x5a64;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5a53;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_5a53:
    /* CALL $52c1 */
    /* 15:5a53 */     gb_push16(ctx, 0x5a56);
    ctx->pc = 0x52c1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5a56:
    /* CALL $0c01 */
    /* 15:5a56 */     gb_push16(ctx, 0x5a59);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5a59:
    /* LD (HL),$31 */
    /* 15:5a59 */     gb_write8(ctx, ctx->hl, 0x31);
    /* LD HL,$c360 */
    /* 15:5a5b */     ctx->hl = 0xc360;
    /* ADD HL,BC */
    /* 15:5a5e */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$ff */
    /* 15:5a5f */     gb_write8(ctx, ctx->hl, 0xff);
    /* CALL $5fa0 */
    /* 15:5a61 */     gb_push16(ctx, 0x5a64);
    ctx->pc = 0x5fa0;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_5a64:
    /* POP AF */
    /* 15:5a64 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$99),A */
    /* 15:5a65 */     gb_write8(ctx, 0xff99, ctx->a);
    /* POP AF */
    /* 15:5a67 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$98),A */
    /* 15:5a68 */     gb_write8(ctx, 0xff98, ctx->a);
    /* JP $7b8a */
    /* 15:5a6a */     gb_tick(ctx, 16);
    ctx->pc = 0x7b8a; return;
loc_7b8a:
    /* CALL $7b97 */
    /* 15:7b8a */     gb_push16(ctx, 0x7b8d);
    ctx->pc = 0x7b97;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7b8d:
    /* PUSH BC */
    /* 15:7b8d */     gb_push16(ctx, ctx->bc);
    /* LD A,C */
    /* 15:7b8e */     ctx->a = ctx->c;
    /* ADD A,$10 */
    /* 15:7b8f */     gb_add8(ctx, 0x10);
    /* LD C,A */
    /* 15:7b91 */     ctx->c = ctx->a;
    /* CALL $7b97 */
    /* 15:7b92 */     gb_push16(ctx, 0x7b95);
    ctx->pc = 0x7b97;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7b95:
    /* POP BC */
    /* 15:7b95 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 15:7b96 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 15:5a6d */
void func_15_5a6d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5a6d: goto loc_5a6d;
        case 0x5a70: goto loc_5a70;
        case 0x5a73: goto loc_5a73;
        case 0x5a76: goto loc_5a76;
        case 0x5d4e: goto loc_5d4e;
        case 0x5d7a: goto loc_5d7a;
        default: break;
    }

loc_5a6d:
    /* CALL $5d93 */
    /* 15:5a6d */     gb_push16(ctx, 0x5a70);
    ctx->pc = 0x5d93;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5a70:
    /* CALL $5b32 */
    /* 15:5a70 */     gb_push16(ctx, 0x5a73);
    ctx->pc = 0x5b32;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5a73:
    /* CALL $5b11 */
    /* 15:5a73 */     gb_push16(ctx, 0x5a76);
    ctx->pc = 0x5b11;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5a76:
    /* JP $5d4e */
    /* 15:5a76 */     gb_tick(ctx, 16);
    ctx->pc = 0x5d4e; return;
loc_5d4e:
    /* LD HL,$c3b0 */
    /* 15:5d4e */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 15:5d51 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:5d52 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 15:5d53 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:5d54 */     ctx->d = ctx->b;
    /* LD HL,$5d3a */
    /* 15:5d55 */     ctx->hl = 0x5d3a;
    /* ADD HL,DE */
    /* 15:5d58 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:5d59 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD D,$00 */
    /* 15:5d5a */     ctx->d = 0x00;
    /* LD E,A */
    /* 15:5d5c */     ctx->e = ctx->a;
    /* SLA r */
    /* 15:5d5d */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 15:5d5f */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 15:5d61 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 15:5d63 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 15:5d65 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 15:5d67 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 15:5d69 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 15:5d6b */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 15:5d6d */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 15:5d6f */     ctx->d = gb_rl(ctx, ctx->d);
    /* LD HL,$5b7a */
    /* 15:5d71 */     ctx->hl = 0x5b7a;
    /* ADD HL,DE */
    /* 15:5d74 */     gb_add16(ctx, ctx->de);
    /* LD C,$08 */
    /* 15:5d75 */     ctx->c = 0x08;
    /* CALL $3cdd */
    /* 15:5d77 */     gb_push16(ctx, 0x5d7a);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 208);
    if (ctx->stopped) return;
    return;
loc_5d7a:
    /* LD A,$08 */
    /* 15:5d7a */     ctx->a = 0x08;
    /* JP $3d97 */
    /* 15:5d7c */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
}

/* Function at 15:5b10 */
void func_15_5b10(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5b10: goto loc_5b10;
        case 0x5b11: goto loc_5b11;
        case 0x5b51: goto loc_5b51;
        case 0x5b56: goto loc_5b56;
        case 0x5b5e: goto loc_5b5e;
        case 0x5b60: goto loc_5b60;
        case 0x5b72: goto loc_5b72;
        case 0x5b77: goto loc_5b77;
        default: break;
    }

loc_5b10:
    /* LDH A,(C) */
    /* 15:5b10 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    ctx->pc = 0x5b11;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5b11:
    /* LD HL,$c3b0 */
    /* 15:5b11 */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 15:5b14 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:5b15 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 15:5b16 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:5b17 */     ctx->d = ctx->b;
    /* LD HL,$5ae9 */
    /* 15:5b18 */     ctx->hl = 0x5ae9;
    /* ADD HL,DE */
    /* 15:5b1b */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ee) */
    /* 15:5b1c */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,(HL) */
    /* 15:5b1e */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ee),A */
    /* 15:5b1f */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$5afd */
    /* 15:5b21 */     ctx->hl = 0x5afd;
    /* ADD HL,DE */
    /* 15:5b24 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ec) */
    /* 15:5b25 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,$08 */
    /* 15:5b27 */     gb_add8(ctx, 0x08);
    /* ADD A,(HL) */
    /* 15:5b29 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ec),A */
    /* 15:5b2a */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD HL,$5ad5 */
    /* 15:5b2c */     ctx->hl = 0x5ad5;
    /* ADD HL,DE */
    /* 15:5b2f */     gb_add16(ctx, ctx->de);
    /* JR 31 */
    /* 15:5b30 */     gb_tick(ctx, 12);
    ctx->pc = 0x5b51; return;
loc_5b51:
    /* LD A,(HL) */
    /* 15:5b51 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $04 */
    /* 15:5b52 */     gb_cp8(ctx, 0x04);
    /* JR NC,10 */
    /* 15:5b54 */     if (!ctx->f_c) {
        ctx->pc = 0x5b60;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5b56;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5b56:
    /* LDH ($FF00+$f1),A */
    /* 15:5b56 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$5a79 */
    /* 15:5b58 */     ctx->de = 0x5a79;
    /* CALL $3bb7 */
    /* 15:5b5b */     gb_push16(ctx, 0x5b5e);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_5b5e:
    /* JR 18 */
    /* 15:5b5e */     gb_tick(ctx, 12);
    ctx->pc = 0x5b72; return;
loc_5b60:
    /* SUB $04 */
    /* 15:5b60 */     gb_sub8(ctx, 0x04);
    /* RLA */
    /* 15:5b62 */     gb_rla(ctx);
    /* RLA */
    /* 15:5b63 */     gb_rla(ctx);
    /* RLA */
    /* 15:5b64 */     gb_rla(ctx);
    /* AND $f8 */
    /* 15:5b65 */     gb_and8(ctx, 0xf8);
    /* LD E,A */
    /* 15:5b67 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:5b68 */     ctx->d = ctx->b;
    /* LD HL,$5a89 */
    /* 15:5b69 */     ctx->hl = 0x5a89;
    /* ADD HL,DE */
    /* 15:5b6c */     gb_add16(ctx, ctx->de);
    /* LD C,$02 */
    /* 15:5b6d */     ctx->c = 0x02;
    /* CALL $3cdd */
    /* 15:5b6f */     gb_push16(ctx, 0x5b72);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    return;
loc_5b72:
    /* LD A,$02 */
    /* 15:5b72 */     ctx->a = 0x02;
    /* CALL $3d97 */
    /* 15:5b74 */     gb_push16(ctx, 0x5b77);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5b77:
    /* JP $3d81 */
    /* 15:5b77 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d81; return;
}

/* Function at 15:5b32 */
void func_15_5b32(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5b32: goto loc_5b32;
        case 0x5b51: goto loc_5b51;
        case 0x5b56: goto loc_5b56;
        case 0x5b5e: goto loc_5b5e;
        case 0x5b60: goto loc_5b60;
        case 0x5b72: goto loc_5b72;
        case 0x5b77: goto loc_5b77;
        default: break;
    }

loc_5b32:
    /* LD HL,$c3b0 */
    /* 15:5b32 */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 15:5b35 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:5b36 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 15:5b37 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:5b38 */     ctx->d = ctx->b;
    /* LD HL,$5aad */
    /* 15:5b39 */     ctx->hl = 0x5aad;
    /* ADD HL,DE */
    /* 15:5b3c */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ee) */
    /* 15:5b3d */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,(HL) */
    /* 15:5b3f */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ee),A */
    /* 15:5b40 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$5ac1 */
    /* 15:5b42 */     ctx->hl = 0x5ac1;
    /* ADD HL,DE */
    /* 15:5b45 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ec) */
    /* 15:5b46 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,$08 */
    /* 15:5b48 */     gb_add8(ctx, 0x08);
    /* ADD A,(HL) */
    /* 15:5b4a */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ec),A */
    /* 15:5b4b */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD HL,$5a99 */
    /* 15:5b4d */     ctx->hl = 0x5a99;
    /* ADD HL,DE */
    /* 15:5b50 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x5b51;
    gb_tick(ctx, 168);
    if (ctx->stopped) return;
loc_5b51:
    /* LD A,(HL) */
    /* 15:5b51 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $04 */
    /* 15:5b52 */     gb_cp8(ctx, 0x04);
    /* JR NC,10 */
    /* 15:5b54 */     if (!ctx->f_c) {
        ctx->pc = 0x5b60;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5b56;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5b56:
    /* LDH ($FF00+$f1),A */
    /* 15:5b56 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$5a79 */
    /* 15:5b58 */     ctx->de = 0x5a79;
    /* CALL $3bb7 */
    /* 15:5b5b */     gb_push16(ctx, 0x5b5e);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_5b5e:
    /* JR 18 */
    /* 15:5b5e */     gb_tick(ctx, 12);
    ctx->pc = 0x5b72; return;
loc_5b60:
    /* SUB $04 */
    /* 15:5b60 */     gb_sub8(ctx, 0x04);
    /* RLA */
    /* 15:5b62 */     gb_rla(ctx);
    /* RLA */
    /* 15:5b63 */     gb_rla(ctx);
    /* RLA */
    /* 15:5b64 */     gb_rla(ctx);
    /* AND $f8 */
    /* 15:5b65 */     gb_and8(ctx, 0xf8);
    /* LD E,A */
    /* 15:5b67 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:5b68 */     ctx->d = ctx->b;
    /* LD HL,$5a89 */
    /* 15:5b69 */     ctx->hl = 0x5a89;
    /* ADD HL,DE */
    /* 15:5b6c */     gb_add16(ctx, ctx->de);
    /* LD C,$02 */
    /* 15:5b6d */     ctx->c = 0x02;
    /* CALL $3cdd */
    /* 15:5b6f */     gb_push16(ctx, 0x5b72);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    return;
loc_5b72:
    /* LD A,$02 */
    /* 15:5b72 */     ctx->a = 0x02;
    /* CALL $3d97 */
    /* 15:5b74 */     gb_push16(ctx, 0x5b77);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5b77:
    /* JP $3d81 */
    /* 15:5b77 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d81; return;
}

/* Function at 15:5d1e */
void func_15_5d1e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5d1e: goto loc_5d1e;
        case 0x5d23: goto loc_5d23;
        case 0x5d27: goto loc_5d27;
        case 0x5d2b: goto loc_5d2b;
        case 0x5d2c: goto loc_5d2c;
        case 0x5d2d: goto loc_5d2d;
        case 0x5d2e: goto loc_5d2e;
        case 0x5d2f: goto loc_5d2f;
        case 0x5d30: goto loc_5d30;
        case 0x5d31: goto loc_5d31;
        case 0x5d32: goto loc_5d32;
        case 0x5d33: goto loc_5d33;
        case 0x5d34: goto loc_5d34;
        case 0x5d35: goto loc_5d35;
        case 0x5d36: goto loc_5d36;
        case 0x5d37: goto loc_5d37;
        case 0x5d38: goto loc_5d38;
        case 0x5d39: goto loc_5d39;
        case 0x5d3a: goto loc_5d3a;
        case 0x5d4e: goto loc_5d4e;
        case 0x5d7a: goto loc_5d7a;
        default: break;
    }

loc_5d1e:
    /* LD A,($720d) */
    /* 15:5d1e */     ctx->a = gb_read8(ctx, 0x720d);
    /* JR NZ,8 */
    /* 15:5d21 */     if (!ctx->f_z) {
        ctx->pc = 0x5d2b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5d23;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5d23:
    /* NOP */
    /* 15:5d23 */     /* NOP */
    /* LD A,B */
    /* 15:5d24 */     ctx->a = ctx->b;
    /* JR NZ,8 */
    /* 15:5d25 */     if (!ctx->f_z) {
        ctx->pc = 0x5d2f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5d27;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5d27:
    /* LD ($2076),SP */
    /* 15:5d27 */     gb_write16(ctx, 0x2076, ctx->sp);
    ctx->pc = 0x5d2a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5d2a in bank 21 */
    return;
loc_5d2b:
    /* RST $38 */
    /* 15:5d2b */     gb_push16(ctx, 0x5d2c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5d2c:
    /* RST $38 */
    /* 15:5d2c */     gb_push16(ctx, 0x5d2d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5d2d:
    /* RST $38 */
    /* 15:5d2d */     gb_push16(ctx, 0x5d2e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5d2e:
    /* RST $38 */
    /* 15:5d2e */     gb_push16(ctx, 0x5d2f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5d2f:
    /* RST $38 */
    /* 15:5d2f */     gb_push16(ctx, 0x5d30);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5d30:
    /* RST $38 */
    /* 15:5d30 */     gb_push16(ctx, 0x5d31);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5d31:
    /* RST $38 */
    /* 15:5d31 */     gb_push16(ctx, 0x5d32);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5d32:
    /* RST $38 */
    /* 15:5d32 */     gb_push16(ctx, 0x5d33);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5d33:
    /* RST $38 */
    /* 15:5d33 */     gb_push16(ctx, 0x5d34);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5d34:
    /* RST $38 */
    /* 15:5d34 */     gb_push16(ctx, 0x5d35);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5d35:
    /* RST $38 */
    /* 15:5d35 */     gb_push16(ctx, 0x5d36);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5d36:
    /* RST $38 */
    /* 15:5d36 */     gb_push16(ctx, 0x5d37);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5d37:
    /* RST $38 */
    /* 15:5d37 */     gb_push16(ctx, 0x5d38);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5d38:
    /* RST $38 */
    /* 15:5d38 */     gb_push16(ctx, 0x5d39);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5d39:
    /* RST $38 */
    /* 15:5d39 */     gb_push16(ctx, 0x5d3a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5d3a:
    /* NOP */
    /* 15:5d3a */     /* NOP */
    /* LD BC,$0302 */
    /* 15:5d3b */     ctx->bc = 0x0302;
    /* INC B */
    /* 15:5d3e */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 15:5d3f */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD B,$07 */
    /* 15:5d40 */     ctx->b = 0x07;
    /* LD ($0a09),SP */
    /* 15:5d42 */     gb_write16(ctx, 0x0a09, ctx->sp);
    /* LD A,(BC) */
    /* 15:5d45 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 15:5d46 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 15:5d47 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC BC */
    /* 15:5d48 */     ctx->bc--;
    /* INC C */
    /* 15:5d49 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 15:5d4a */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 15:5d4b */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 15:5d4c */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC C */
    /* 15:5d4d */     ctx->c = gb_dec8(ctx, ctx->c);
    ctx->pc = 0x5d4e;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_5d4e:
    /* LD HL,$c3b0 */
    /* 15:5d4e */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 15:5d51 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:5d52 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 15:5d53 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:5d54 */     ctx->d = ctx->b;
    /* LD HL,$5d3a */
    /* 15:5d55 */     ctx->hl = 0x5d3a;
    /* ADD HL,DE */
    /* 15:5d58 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:5d59 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD D,$00 */
    /* 15:5d5a */     ctx->d = 0x00;
    /* LD E,A */
    /* 15:5d5c */     ctx->e = ctx->a;
    /* SLA r */
    /* 15:5d5d */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 15:5d5f */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 15:5d61 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 15:5d63 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 15:5d65 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 15:5d67 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 15:5d69 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 15:5d6b */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 15:5d6d */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 15:5d6f */     ctx->d = gb_rl(ctx, ctx->d);
    /* LD HL,$5b7a */
    /* 15:5d71 */     ctx->hl = 0x5b7a;
    /* ADD HL,DE */
    /* 15:5d74 */     gb_add16(ctx, ctx->de);
    /* LD C,$08 */
    /* 15:5d75 */     ctx->c = 0x08;
    /* CALL $3cdd */
    /* 15:5d77 */     gb_push16(ctx, 0x5d7a);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 208);
    if (ctx->stopped) return;
    return;
loc_5d7a:
    /* LD A,$08 */
    /* 15:5d7a */     ctx->a = 0x08;
    /* JP $3d97 */
    /* 15:5d7c */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
}

/* Function at 15:5d91 */
void func_15_5d91(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5d91: goto loc_5d91;
        case 0x5d93: goto loc_5d93;
        case 0x5d99: goto loc_5d99;
        default: break;
    }

loc_5d91:
    /* LDH A,($FF00+$04) */
    /* 15:5d91 */     ctx->a = gb_read8(ctx, 0xff04);
    ctx->pc = 0x5d93;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5d93:
    /* LDH A,($FF00+$ed) */
    /* 15:5d93 */     ctx->a = gb_read8(ctx, 0xffed);
    /* PUSH AF */
    /* 15:5d95 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* CALL $5d9d */
    /* 15:5d96 */     gb_push16(ctx, 0x5d99);
    ctx->pc = 0x5d9d;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_5d99:
    /* POP AF */
    /* 15:5d99 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$ed),A */
    /* 15:5d9a */     gb_write8(ctx, 0xffed, ctx->a);
    /* RET */
    /* 15:5d9c */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 15:5d9d */
void func_15_5d9d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5d9d: goto loc_5d9d;
        case 0x5da2: goto loc_5da2;
        case 0x5dcb: goto loc_5dcb;
        case 0x5dd0: goto loc_5dd0;
        default: break;
    }

loc_5d9d:
    /* LD A,($d21d) */
    /* 15:5d9d */     ctx->a = gb_read8(ctx, 0xd21d);
    /* AND A */
    /* 15:5da0 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 15:5da1 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5da2;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5da2:
    /* DEC A */
    /* 15:5da2 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LDH ($FF00+$f1),A */
    /* 15:5da3 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LDH A,($FF00+$e7) */
    /* 15:5da5 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RLA */
    /* 15:5da7 */     gb_rla(ctx);
    /* RLA */
    /* 15:5da8 */     gb_rla(ctx);
    /* RLA */
    /* 15:5da9 */     gb_rla(ctx);
    /* AND $50 */
    /* 15:5daa */     gb_and8(ctx, 0x50);
    /* LDH ($FF00+$ed),A */
    /* 15:5dac */     gb_write8(ctx, 0xffed, ctx->a);
    /* LD A,($d21e) */
    /* 15:5dae */     ctx->a = gb_read8(ctx, 0xd21e);
    /* LD E,A */
    /* 15:5db1 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:5db2 */     ctx->d = ctx->b;
    /* LD HL,$5d8b */
    /* 15:5db3 */     ctx->hl = 0x5d8b;
    /* ADD HL,DE */
    /* 15:5db6 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ee) */
    /* 15:5db7 */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,(HL) */
    /* 15:5db9 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ee),A */
    /* 15:5dba */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$5d8f */
    /* 15:5dbc */     ctx->hl = 0x5d8f;
    /* ADD HL,DE */
    /* 15:5dbf */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ec) */
    /* 15:5dc0 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,(HL) */
    /* 15:5dc2 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ec),A */
    /* 15:5dc3 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD DE,$5d7f */
    /* 15:5dc5 */     ctx->de = 0x5d7f;
    /* CALL $3bb7 */
    /* 15:5dc8 */     gb_push16(ctx, 0x5dcb);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 224);
    if (ctx->stopped) return;
    return;
loc_5dcb:
    /* LD A,$02 */
    /* 15:5dcb */     ctx->a = 0x02;
    /* CALL $3d97 */
    /* 15:5dcd */     gb_push16(ctx, 0x5dd0);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5dd0:
    /* JP $3d81 */
    /* 15:5dd0 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d81; return;
}

/* Function at 15:5dd3 */
void func_15_5dd3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5dd3: goto loc_5dd3;
        case 0x5dda: goto loc_5dda;
        case 0x5ddb: goto loc_5ddb;
        default: break;
    }

loc_5dd3:
    /* LD B,(HL) */
    /* 15:5dd3 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 15:5dd4 */     /* NOP */
    /* LD B,(HL) */
    /* 15:5dd5 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD H,B */
    /* 15:5dd6 */     ctx->h = ctx->b;
    /* LD (HL),B */
    /* 15:5dd7 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* NOP */
    /* 15:5dd8 */     /* NOP */
    /* RST $38 */
    /* 15:5dd9 */     gb_push16(ctx, 0x5dda);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5dda:
    /* RST $38 */
    /* 15:5dda */     gb_push16(ctx, 0x5ddb);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ddb:
    /* LD DE,$5dd3 */
    /* 15:5ddb */     ctx->de = 0x5dd3;
    /* RET */
    /* 15:5dde */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 15:5de1 */
void func_15_5de1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5de1: goto loc_5de1;
        case 0x5de4: goto loc_5de4;
        case 0x5de8: goto loc_5de8;
        case 0x5df0: goto loc_5df0;
        case 0x5df4: goto loc_5df4;
        case 0x5df5: goto loc_5df5;
        case 0x5e02: goto loc_5e02;
        case 0x5e05: goto loc_5e05;
        case 0x5e06: goto loc_5e06;
        case 0x5e08: goto loc_5e08;
        case 0x5e0e: goto loc_5e0e;
        case 0x5e11: goto loc_5e11;
        case 0x5e14: goto loc_5e14;
        case 0x5e1b: goto loc_5e1b;
        case 0x5e1e: goto loc_5e1e;
        case 0x5e24: goto loc_5e24;
        case 0x5e26: goto loc_5e26;
        case 0x5e2a: goto loc_5e2a;
        case 0x5e2d: goto loc_5e2d;
        case 0x5e30: goto loc_5e30;
        case 0x5e33: goto loc_5e33;
        case 0x5e3b: goto loc_5e3b;
        case 0x5e3e: goto loc_5e3e;
        case 0x5e49: goto loc_5e49;
        case 0x5e4a: goto loc_5e4a;
        case 0x5e4e: goto loc_5e4e;
        case 0x5e4f: goto loc_5e4f;
        case 0x5e60: goto loc_5e60;
        case 0x5e61: goto loc_5e61;
        case 0x5e7f: goto loc_5e7f;
        case 0x5e87: goto loc_5e87;
        case 0x5e8a: goto loc_5e8a;
        case 0x5e9a: goto loc_5e9a;
        case 0x7c33: goto loc_7c33;
        default: break;
    }

loc_5de1:
    /* LD A,(HL) */
    /* 15:5de1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JR NZ,124 */
    /* 15:5de2 */     if (!ctx->f_z) {
        ctx->pc = 0x5e60;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5de4;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5de4:
    /* NOP */
    /* 15:5de4 */     /* NOP */
    /* LD A,H */
    /* 15:5de5 */     ctx->a = ctx->h;
    /* JR NZ,30 */
    /* 15:5de6 */     if (!ctx->f_z) {
        ctx->pc = 0x5e06;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5de8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5de8:
    /* NOP */
    /* 15:5de8 */     /* NOP */
    /* LD E,$60 */
    /* 15:5de9 */     ctx->e = 0x60;
    /* LD E,B */
    /* 15:5deb */     ctx->e = ctx->b;
    /* NOP */
    /* 15:5dec */     /* NOP */
    /* LD E,B */
    /* 15:5ded */     ctx->e = ctx->b;
    /* JR NZ,90 */
    /* 15:5dee */     if (!ctx->f_z) {
        ctx->pc = 0x5e4a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5df0;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5df0:
    /* NOP */
    /* 15:5df0 */     /* NOP */
    /* LD E,D */
    /* 15:5df1 */     ctx->e = ctx->d;
    /* JR NZ,-16 */
    /* 15:5df2 */     if (!ctx->f_z) {
        ctx->pc = 0x5de4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5df4;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5df4:
    /* RST $20 */
    /* 15:5df4 */     gb_push16(ctx, 0x5df5);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5df5:
    /* RLA */
    /* 15:5df5 */     gb_rla(ctx);
    /* RLA */
    /* 15:5df6 */     gb_rla(ctx);
    /* RLA */
    /* 15:5df7 */     gb_rla(ctx);
    /* AND $50 */
    /* 15:5df8 */     gb_and8(ctx, 0x50);
    /* LDH ($FF00+$ed),A */
    /* 15:5dfa */     gb_write8(ctx, 0xffed, ctx->a);
    /* LD DE,$5ddf */
    /* 15:5dfc */     ctx->de = 0x5ddf;
    /* CALL $3bb7 */
    /* 15:5dff */     gb_push16(ctx, 0x5e02);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_5e02:
    /* CALL $7b0f */
    /* 15:5e02 */     gb_push16(ctx, 0x5e05);
    ctx->pc = 0x7b0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e05:
    /* CALL $0c52 */
    /* 15:5e05 */     gb_push16(ctx, 0x5e08);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    goto loc_5e08; /* fallthrough */
loc_5e06:
    /* LD D,D */
    /* 15:5e06 */     ctx->d = ctx->d;
    /* INC C */
    /* 15:5e07 */     ctx->c = gb_inc8(ctx, ctx->c);
    ctx->pc = 0x5e08;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5e08:
    /* LDH A,($FF00+$f0) */
    /* 15:5e08 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* CP $04 */
    /* 15:5e0a */     gb_cp8(ctx, 0x04);
    /* JR NZ,28 */
    /* 15:5e0c */     if (!ctx->f_z) {
        ctx->pc = 0x5e2a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e0e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5e0e:
    /* CALL $0bfc */
    /* 15:5e0e */     gb_push16(ctx, 0x5e11);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e11:
    /* JP Z,$7c33 */
    /* 15:5e11 */     if (ctx->f_z) {
        ctx->pc = 0x7c33;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5e14;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5e14:
    /* XOR C */
    /* 15:5e14 */     gb_xor8(ctx, ctx->c);
    /* BIT 0,A */
    /* 15:5e15 */     gb_bit(ctx, 0, ctx->a);
    /* LD E,$ff */
    /* 15:5e17 */     ctx->e = 0xff;
    /* JR Z,11 */
    /* 15:5e19 */     if (ctx->f_z) {
        ctx->pc = 0x5e26;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5e1b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5e1b:
    /* CALL $0bfc */
    /* 15:5e1b */     gb_push16(ctx, 0x5e1e);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e1e:
    /* LD E,$01 */
    /* 15:5e1e */     ctx->e = 0x01;
    /* CP $08 */
    /* 15:5e20 */     gb_cp8(ctx, 0x08);
    /* JR NC,2 */
    /* 15:5e22 */     if (!ctx->f_c) {
        ctx->pc = 0x5e26;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5e24;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5e24:
    /* LD E,$02 */
    /* 15:5e24 */     ctx->e = 0x02;
    ctx->pc = 0x5e26;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5e26:
    /* LD A,E */
    /* 15:5e26 */     ctx->a = ctx->e;
    /* JP $3b03 */
    /* 15:5e27 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_5e2a:
    /* CALL $7b8a */
    /* 15:5e2a */     gb_push16(ctx, 0x5e2d);
    ctx->pc = 0x7b8a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e2d:
    /* CALL $3b1a */
    /* 15:5e2d */     gb_push16(ctx, 0x5e30);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e30:
    /* LDH A,($FF00+$f0) */
    /* 15:5e30 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 15:5e32 */     gb_push16(ctx, 0x5e33);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e33:
    /* DEC SP */
    /* 15:5e33 */     ctx->sp--;
    /* LD E,(HL) */
    /* 15:5e34 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* ADC A,E */
    /* 15:5e35 */     gb_adc8(ctx, ctx->e);
    /* LD E,(HL) */
    /* 15:5e36 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* OR D */
    /* 15:5e37 */     gb_or8(ctx, ctx->d);
    /* LD E,(HL) */
    /* 15:5e38 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* JR Z,95 */
    /* 15:5e39 */     if (ctx->f_z) {
        ctx->pc = 0x5e9a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5e3b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5e3b:
    /* CALL $3b30 */
    /* 15:5e3b */     gb_push16(ctx, 0x5e3e);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e3e:
    /* LD HL,$c3d0 */
    /* 15:5e3e */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 15:5e41 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:5e42 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 15:5e43 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 15:5e44 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* AND $03 */
    /* 15:5e45 */     gb_and8(ctx, 0x03);
    /* JR NZ,54 */
    /* 15:5e47 */     if (!ctx->f_z) {
        ctx->pc = 0x5e7f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e49;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_5e49:
    /* LD A,$e6 */
    /* 15:5e49 */     ctx->a = 0xe6;
    /* CALL $3b7d */
    /* 15:5e4b */     gb_push16(ctx, 0x5e4e);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
    goto loc_5e4e; /* fallthrough */
loc_5e4a:
    /* AND $cd */
    /* 15:5e4a */     gb_and8(ctx, 0xcd);
    /* LD A,L */
    /* 15:5e4c */     ctx->a = ctx->l;
    /* DEC SP */
    /* 15:5e4d */     ctx->sp--;
    ctx->pc = 0x5e4e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5e4e:
    /* RET C */
    /* 15:5e4e */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x5e4f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5e4f:
    /* LD HL,$c340 */
    /* 15:5e4f */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 15:5e52 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$c2 */
    /* 15:5e53 */     gb_write8(ctx, ctx->hl, 0xc2);
    /* LD HL,$c350 */
    /* 15:5e55 */     ctx->hl = 0xc350;
    /* ADD HL,DE */
    /* 15:5e58 */     gb_add16(ctx, ctx->de);
    /* LD (HL),D */
    /* 15:5e59 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD HL,$c440 */
    /* 15:5e5a */     ctx->hl = 0xc440;
    /* ADD HL,DE */
    /* 15:5e5d */     gb_add16(ctx, ctx->de);
    /* INC (HL) */
    /* 15:5e5e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LDH A,($FF00+$d7) */
    /* 15:5e5f */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x5e61;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    goto loc_5e61; /* fallthrough */
loc_5e60:
    /* RST $10 */
    /* 15:5e60 */     gb_push16(ctx, 0x5e61);
    ctx->pc = 0x10;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e61:
    /* LD HL,$c200 */
    /* 15:5e61 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 15:5e64 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:5e65 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 15:5e66 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 15:5e68 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 15:5e6b */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:5e6c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2f0 */
    /* 15:5e6d */     ctx->hl = 0xc2f0;
    /* ADD HL,DE */
    /* 15:5e70 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$0f */
    /* 15:5e71 */     gb_write8(ctx, ctx->hl, 0x0f);
    /* LD HL,$c3b0 */
    /* 15:5e73 */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 15:5e76 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 15:5e77 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c290 */
    /* 15:5e79 */     ctx->hl = 0xc290;
    /* ADD HL,DE */
    /* 15:5e7c */     gb_add16(ctx, ctx->de);
    /* LD (HL),$04 */
    /* 15:5e7d */     gb_write8(ctx, ctx->hl, 0x04);
    ctx->pc = 0x5e7f;
    gb_tick(ctx, 164);
    if (ctx->stopped) return;
loc_5e7f:
    /* LD HL,$c2a0 */
    /* 15:5e7f */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 15:5e82 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:5e83 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 15:5e84 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 15:5e85 */     if (ctx->f_z) {
        ctx->pc = 0x5e8a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5e87;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5e87:
    /* JP $7c33 */
    /* 15:5e87 */     gb_tick(ctx, 16);
    ctx->pc = 0x7c33; return;
loc_5e8a:
    /* RET */
    /* 15:5e8a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_5e9a:
    /* LD HL,$c250 */
    /* 15:5e9a */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 15:5e9d */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:5e9e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 15:5e9f */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LDH ($FF00+$9a),A */
    /* 15:5ea1 */     gb_write8(ctx, 0xff9a, ctx->a);
    /* CPL */
    /* 15:5ea3 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 15:5ea4 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD HL,$c240 */
    /* 15:5ea5 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 15:5ea8 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:5ea9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$10 */
    /* 15:5eaa */     ctx->a = 0x10;
    /* LD ($c13e),A */
    /* 15:5eac */     gb_write8(ctx, 0xc13e, ctx->a);
    /* JP $3b09 */
    /* 15:5eaf */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_7c33:
    /* LD HL,$c280 */
    /* 15:7c33 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 15:7c36 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 15:7c37 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 15:7c38 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 15:5e09 */
void func_15_5e09(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5e09: goto loc_5e09;
        case 0x5e0e: goto loc_5e0e;
        case 0x5e11: goto loc_5e11;
        case 0x5e14: goto loc_5e14;
        case 0x5e1b: goto loc_5e1b;
        case 0x5e1e: goto loc_5e1e;
        case 0x5e24: goto loc_5e24;
        case 0x5e26: goto loc_5e26;
        case 0x5e2a: goto loc_5e2a;
        case 0x5e2d: goto loc_5e2d;
        case 0x5e30: goto loc_5e30;
        case 0x5e33: goto loc_5e33;
        case 0x5e3b: goto loc_5e3b;
        case 0x5e3e: goto loc_5e3e;
        case 0x5e49: goto loc_5e49;
        case 0x5e4e: goto loc_5e4e;
        case 0x5e4f: goto loc_5e4f;
        case 0x5e61: goto loc_5e61;
        case 0x5e7f: goto loc_5e7f;
        case 0x5e87: goto loc_5e87;
        case 0x5e8a: goto loc_5e8a;
        case 0x5e9a: goto loc_5e9a;
        case 0x7c33: goto loc_7c33;
        default: break;
    }

loc_5e09:
    /* LDH A,($FF00+$fe) */
    /* 15:5e09 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* INC B */
    /* 15:5e0b */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,28 */
    /* 15:5e0c */     if (!ctx->f_z) {
        ctx->pc = 0x5e2a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e0e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5e0e:
    /* CALL $0bfc */
    /* 15:5e0e */     gb_push16(ctx, 0x5e11);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e11:
    /* JP Z,$7c33 */
    /* 15:5e11 */     if (ctx->f_z) {
        ctx->pc = 0x7c33;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5e14;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5e14:
    /* XOR C */
    /* 15:5e14 */     gb_xor8(ctx, ctx->c);
    /* BIT 0,A */
    /* 15:5e15 */     gb_bit(ctx, 0, ctx->a);
    /* LD E,$ff */
    /* 15:5e17 */     ctx->e = 0xff;
    /* JR Z,11 */
    /* 15:5e19 */     if (ctx->f_z) {
        ctx->pc = 0x5e26;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5e1b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5e1b:
    /* CALL $0bfc */
    /* 15:5e1b */     gb_push16(ctx, 0x5e1e);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e1e:
    /* LD E,$01 */
    /* 15:5e1e */     ctx->e = 0x01;
    /* CP $08 */
    /* 15:5e20 */     gb_cp8(ctx, 0x08);
    /* JR NC,2 */
    /* 15:5e22 */     if (!ctx->f_c) {
        ctx->pc = 0x5e26;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5e24;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5e24:
    /* LD E,$02 */
    /* 15:5e24 */     ctx->e = 0x02;
    ctx->pc = 0x5e26;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5e26:
    /* LD A,E */
    /* 15:5e26 */     ctx->a = ctx->e;
    /* JP $3b03 */
    /* 15:5e27 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_5e2a:
    /* CALL $7b8a */
    /* 15:5e2a */     gb_push16(ctx, 0x5e2d);
    ctx->pc = 0x7b8a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e2d:
    /* CALL $3b1a */
    /* 15:5e2d */     gb_push16(ctx, 0x5e30);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e30:
    /* LDH A,($FF00+$f0) */
    /* 15:5e30 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 15:5e32 */     gb_push16(ctx, 0x5e33);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e33:
    /* DEC SP */
    /* 15:5e33 */     ctx->sp--;
    /* LD E,(HL) */
    /* 15:5e34 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* ADC A,E */
    /* 15:5e35 */     gb_adc8(ctx, ctx->e);
    /* LD E,(HL) */
    /* 15:5e36 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* OR D */
    /* 15:5e37 */     gb_or8(ctx, ctx->d);
    /* LD E,(HL) */
    /* 15:5e38 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* JR Z,95 */
    /* 15:5e39 */     if (ctx->f_z) {
        ctx->pc = 0x5e9a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5e3b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5e3b:
    /* CALL $3b30 */
    /* 15:5e3b */     gb_push16(ctx, 0x5e3e);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e3e:
    /* LD HL,$c3d0 */
    /* 15:5e3e */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 15:5e41 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:5e42 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 15:5e43 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 15:5e44 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* AND $03 */
    /* 15:5e45 */     gb_and8(ctx, 0x03);
    /* JR NZ,54 */
    /* 15:5e47 */     if (!ctx->f_z) {
        ctx->pc = 0x5e7f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e49;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_5e49:
    /* LD A,$e6 */
    /* 15:5e49 */     ctx->a = 0xe6;
    /* CALL $3b7d */
    /* 15:5e4b */     gb_push16(ctx, 0x5e4e);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5e4e:
    /* RET C */
    /* 15:5e4e */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x5e4f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5e4f:
    /* LD HL,$c340 */
    /* 15:5e4f */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 15:5e52 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$c2 */
    /* 15:5e53 */     gb_write8(ctx, ctx->hl, 0xc2);
    /* LD HL,$c350 */
    /* 15:5e55 */     ctx->hl = 0xc350;
    /* ADD HL,DE */
    /* 15:5e58 */     gb_add16(ctx, ctx->de);
    /* LD (HL),D */
    /* 15:5e59 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD HL,$c440 */
    /* 15:5e5a */     ctx->hl = 0xc440;
    /* ADD HL,DE */
    /* 15:5e5d */     gb_add16(ctx, ctx->de);
    /* INC (HL) */
    /* 15:5e5e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LDH A,($FF00+$d7) */
    /* 15:5e5f */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x5e61;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_5e61:
    /* LD HL,$c200 */
    /* 15:5e61 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 15:5e64 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:5e65 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 15:5e66 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 15:5e68 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 15:5e6b */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:5e6c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2f0 */
    /* 15:5e6d */     ctx->hl = 0xc2f0;
    /* ADD HL,DE */
    /* 15:5e70 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$0f */
    /* 15:5e71 */     gb_write8(ctx, ctx->hl, 0x0f);
    /* LD HL,$c3b0 */
    /* 15:5e73 */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 15:5e76 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 15:5e77 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c290 */
    /* 15:5e79 */     ctx->hl = 0xc290;
    /* ADD HL,DE */
    /* 15:5e7c */     gb_add16(ctx, ctx->de);
    /* LD (HL),$04 */
    /* 15:5e7d */     gb_write8(ctx, ctx->hl, 0x04);
    ctx->pc = 0x5e7f;
    gb_tick(ctx, 164);
    if (ctx->stopped) return;
loc_5e7f:
    /* LD HL,$c2a0 */
    /* 15:5e7f */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 15:5e82 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:5e83 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 15:5e84 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 15:5e85 */     if (ctx->f_z) {
        ctx->pc = 0x5e8a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5e87;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5e87:
    /* JP $7c33 */
    /* 15:5e87 */     gb_tick(ctx, 16);
    ctx->pc = 0x7c33; return;
loc_5e8a:
    /* RET */
    /* 15:5e8a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_5e9a:
    /* LD HL,$c250 */
    /* 15:5e9a */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 15:5e9d */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:5e9e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 15:5e9f */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LDH ($FF00+$9a),A */
    /* 15:5ea1 */     gb_write8(ctx, 0xff9a, ctx->a);
    /* CPL */
    /* 15:5ea3 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 15:5ea4 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD HL,$c240 */
    /* 15:5ea5 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 15:5ea8 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:5ea9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$10 */
    /* 15:5eaa */     ctx->a = 0x10;
    /* LD ($c13e),A */
    /* 15:5eac */     gb_write8(ctx, 0xc13e, ctx->a);
    /* JP $3b09 */
    /* 15:5eaf */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_7c33:
    /* LD HL,$c280 */
    /* 15:7c33 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 15:7c36 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 15:7c37 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 15:7c38 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 15:5e8b */
void func_15_5e8b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5e8b: goto loc_5e8b;
        case 0x5e94: goto loc_5e94;
        case 0x5e9a: goto loc_5e9a;
        default: break;
    }

loc_5e8b:
    /* LD A,$08 */
    /* 15:5e8b */     ctx->a = 0x08;
    /* LDH ($FF00+$f4),A */
    /* 15:5e8d */     gb_write8(ctx, 0xfff4, ctx->a);
    /* LD A,$18 */
    /* 15:5e8f */     ctx->a = 0x18;
    /* CALL $3bac */
    /* 15:5e91 */     gb_push16(ctx, 0x5e94);
    ctx->pc = 0x3bac;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_5e94:
    /* LDH A,($FF00+$d7) */
    /* 15:5e94 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LDH ($FF00+$9b),A */
    /* 15:5e96 */     gb_write8(ctx, 0xff9b, ctx->a);
    /* CPL */
    /* 15:5e98 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 15:5e99 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x5e9a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5e9a:
    /* LD HL,$c250 */
    /* 15:5e9a */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 15:5e9d */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:5e9e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 15:5e9f */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LDH ($FF00+$9a),A */
    /* 15:5ea1 */     gb_write8(ctx, 0xff9a, ctx->a);
    /* CPL */
    /* 15:5ea3 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 15:5ea4 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD HL,$c240 */
    /* 15:5ea5 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 15:5ea8 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:5ea9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$10 */
    /* 15:5eaa */     ctx->a = 0x10;
    /* LD ($c13e),A */
    /* 15:5eac */     gb_write8(ctx, 0xc13e, ctx->a);
    /* JP $3b09 */
    /* 15:5eaf */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 15:5eb2 */
void func_15_5eb2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5eb2: goto loc_5eb2;
        case 0x5eb5: goto loc_5eb5;
        case 0x5eba: goto loc_5eba;
        case 0x5ecc: goto loc_5ecc;
        case 0x5ed9: goto loc_5ed9;
        case 0x5efa: goto loc_5efa;
        case 0x5f05: goto loc_5f05;
        case 0x5f15: goto loc_5f15;
        case 0x5f1f: goto loc_5f1f;
        default: break;
    }

loc_5eb2:
    /* CALL $5e3e */
    /* 15:5eb2 */     gb_push16(ctx, 0x5eb5);
    ctx->pc = 0x5e3e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5eb5:
    /* LD A,($d21a) */
    /* 15:5eb5 */     ctx->a = gb_read8(ctx, 0xd21a);
    /* AND A */
    /* 15:5eb8 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 15:5eb9 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5eba;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5eba:
    /* LD A,($d201) */
    /* 15:5eba */     ctx->a = gb_read8(ctx, 0xd201);
    /* LD E,A */
    /* 15:5ebd */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:5ebe */     ctx->d = ctx->b;
    /* LD HL,$c200 */
    /* 15:5ebf */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 15:5ec2 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ee) */
    /* 15:5ec3 */     ctx->a = gb_read8(ctx, 0xffee);
    /* SUB (HL) */
    /* 15:5ec5 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$10 */
    /* 15:5ec6 */     gb_add8(ctx, 0x10);
    /* CP $20 */
    /* 15:5ec8 */     gb_cp8(ctx, 0x20);
    /* JR NC,83 */
    /* 15:5eca */     if (!ctx->f_c) {
        ctx->pc = 0x5f1f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5ecc;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_5ecc:
    /* LD HL,$c210 */
    /* 15:5ecc */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 15:5ecf */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ec) */
    /* 15:5ed0 */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB (HL) */
    /* 15:5ed2 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$0c */
    /* 15:5ed3 */     gb_add8(ctx, 0x0c);
    /* CP $18 */
    /* 15:5ed5 */     gb_cp8(ctx, 0x18);
    /* JR NC,70 */
    /* 15:5ed7 */     if (!ctx->f_c) {
        ctx->pc = 0x5f1f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5ed9;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_5ed9:
    /* LD HL,$c240 */
    /* 15:5ed9 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 15:5edc */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:5edd */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SLA r */
    /* 15:5ede */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD HL,$c3f0 */
    /* 15:5ee0 */     ctx->hl = 0xc3f0;
    /* ADD HL,DE */
    /* 15:5ee3 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:5ee4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c250 */
    /* 15:5ee5 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 15:5ee8 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:5ee9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SLA r */
    /* 15:5eea */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD HL,$c400 */
    /* 15:5eec */     ctx->hl = 0xc400;
    /* ADD HL,DE */
    /* 15:5eef */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:5ef0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c410 */
    /* 15:5ef1 */     ctx->hl = 0xc410;
    /* ADD HL,DE */
    /* 15:5ef4 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$12 */
    /* 15:5ef5 */     gb_write8(ctx, ctx->hl, 0x12);
    /* CALL $7c33 */
    /* 15:5ef7 */     gb_push16(ctx, 0x5efa);
    ctx->pc = 0x7c33;
    gb_tick(ctx, 184);
    if (ctx->stopped) return;
    return;
loc_5efa:
    /* LD A,($d220) */
    /* 15:5efa */     ctx->a = gb_read8(ctx, 0xd220);
    /* INC A */
    /* 15:5efd */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($d220),A */
    /* 15:5efe */     gb_write8(ctx, 0xd220, ctx->a);
    /* CP $04 */
    /* 15:5f01 */     gb_cp8(ctx, 0x04);
    /* JR C,16 */
    /* 15:5f03 */     if (ctx->f_c) {
        ctx->pc = 0x5f15;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5f05;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_5f05:
    /* LD HL,$c290 */
    /* 15:5f05 */     ctx->hl = 0xc290;
    /* ADD HL,DE */
    /* 15:5f08 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$07 */
    /* 15:5f09 */     gb_write8(ctx, ctx->hl, 0x07);
    /* LD HL,$c2e0 */
    /* 15:5f0b */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 15:5f0e */     gb_add16(ctx, ctx->de);
    /* LD (HL),$c0 */
    /* 15:5f0f */     gb_write8(ctx, ctx->hl, 0xc0);
    /* LD A,$36 */
    /* 15:5f11 */     ctx->a = 0x36;
    /* LDH ($FF00+$f2),A */
    /* 15:5f13 */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x5f15;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_5f15:
    /* LD HL,$c420 */
    /* 15:5f15 */     ctx->hl = 0xc420;
    /* ADD HL,DE */
    /* 15:5f18 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$14 */
    /* 15:5f19 */     gb_write8(ctx, ctx->hl, 0x14);
    /* LD A,$07 */
    /* 15:5f1b */     ctx->a = 0x07;
    /* LDH ($FF00+$f3),A */
    /* 15:5f1d */     gb_write8(ctx, 0xfff3, ctx->a);
    ctx->pc = 0x5f1f;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_5f1f:
    /* RET */
    /* 15:5f1f */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 15:5f2d */
void func_15_5f2d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5f2d: goto loc_5f2d;
        case 0x5f37: goto loc_5f37;
        case 0x5f3a: goto loc_5f3a;
        case 0x5f3c: goto loc_5f3c;
        case 0x5f40: goto loc_5f40;
        case 0x5f45: goto loc_5f45;
        case 0x5f4d: goto loc_5f4d;
        case 0x5f52: goto loc_5f52;
        case 0x5f59: goto loc_5f59;
        case 0x5f5b: goto loc_5f5b;
        case 0x5f9c: goto loc_5f9c;
        case 0x5f9f: goto loc_5f9f;
        case 0x7c33: goto loc_7c33;
        default: break;
    }

loc_5f2d:
    /* RRA */
    /* 15:5f2d */     gb_rra(ctx);
    /* RRA */
    /* 15:5f2e */     gb_rra(ctx);
    /* RRA */
    /* 15:5f2f */     gb_rra(ctx);
    /* AND $01 */
    /* 15:5f30 */     gb_and8(ctx, 0x01);
    /* ADD A,$03 */
    /* 15:5f32 */     gb_add8(ctx, 0x03);
    /* CALL $3b03 */
    /* 15:5f34 */     gb_push16(ctx, 0x5f37);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_5f37:
    /* CALL $0c01 */
    /* 15:5f37 */     gb_push16(ctx, 0x5f3a);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5f3a:
    /* JR Z,9 */
    /* 15:5f3a */     if (ctx->f_z) {
        ctx->pc = 0x5f45;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5f3c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5f3c:
    /* AND $01 */
    /* 15:5f3c */     gb_and8(ctx, 0x01);
    /* JR NZ,5 */
    /* 15:5f3e */     if (!ctx->f_z) {
        ctx->pc = 0x5f45;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5f40;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5f40:
    /* LD A,$18 */
    /* 15:5f40 */     ctx->a = 0x18;
    /* CALL $3ba1 */
    /* 15:5f42 */     gb_push16(ctx, 0x5f45);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5f45:
    /* LD HL,$c2a0 */
    /* 15:5f45 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 15:5f48 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:5f49 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 15:5f4a */     gb_and8(ctx, ctx->a);
    /* JR Z,82 */
    /* 15:5f4b */     if (ctx->f_z) {
        ctx->pc = 0x5f9f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5f4d;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5f4d:
    /* LD A,$36 */
    /* 15:5f4d */     ctx->a = 0x36;
    /* LDH ($FF00+$f4),A */
    /* 15:5f4f */     gb_write8(ctx, 0xfff4, ctx->a);
    /* XOR A */
    /* 15:5f51 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x5f52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5f52:
    /* LDH ($FF00+$e8),A */
    /* 15:5f52 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LD A,$7d */
    /* 15:5f54 */     ctx->a = 0x7d;
    /* CALL $3b7d */
    /* 15:5f56 */     gb_push16(ctx, 0x5f59);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_5f59:
    /* JR C,65 */
    /* 15:5f59 */     if (ctx->f_c) {
        ctx->pc = 0x5f9c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5f5b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5f5b:
    /* LDH A,($FF00+$d7) */
    /* 15:5f5b */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c200 */
    /* 15:5f5d */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 15:5f60 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:5f61 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 15:5f62 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 15:5f64 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 15:5f67 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:5f68 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2b0 */
    /* 15:5f69 */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 15:5f6c */     gb_add16(ctx, ctx->de);
    /* INC (HL) */
    /* 15:5f6d */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* PUSH BC */
    /* 15:5f6e */     gb_push16(ctx, ctx->bc);
    /* LDH A,($FF00+$d7) */
    /* 15:5f6f */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c200 */
    /* 15:5f71 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 15:5f74 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:5f75 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 15:5f76 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 15:5f78 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 15:5f7b */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:5f7c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$e8) */
    /* 15:5f7d */     ctx->a = gb_read8(ctx, 0xffe8);
    /* LD C,A */
    /* 15:5f7f */     ctx->c = ctx->a;
    /* LD HL,$5f20 */
    /* 15:5f80 */     ctx->hl = 0x5f20;
    /* ADD HL,BC */
    /* 15:5f83 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:5f84 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 15:5f85 */     ctx->hl = 0xc240;
    /* ADD HL,DE */
    /* 15:5f88 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:5f89 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$5f24 */
    /* 15:5f8a */     ctx->hl = 0x5f24;
    /* ADD HL,BC */
    /* 15:5f8d */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:5f8e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 15:5f8f */     ctx->hl = 0xc250;
    /* ADD HL,DE */
    /* 15:5f92 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:5f93 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP BC */
    /* 15:5f94 */     ctx->bc = gb_pop16(ctx);
    /* LDH A,($FF00+$e8) */
    /* 15:5f95 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* INC A */
    /* 15:5f97 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP $04 */
    /* 15:5f98 */     gb_cp8(ctx, 0x04);
    /* JR NZ,-74 */
    /* 15:5f9a */     if (!ctx->f_z) {
        ctx->pc = 0x5f52;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5f9c;
    gb_tick(ctx, 380);
    if (ctx->stopped) return;
loc_5f9c:
    /* JP $7c33 */
    /* 15:5f9c */     gb_tick(ctx, 16);
    ctx->pc = 0x7c33; return;
loc_5f9f:
    /* RET */
    /* 15:5f9f */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7c33:
    /* LD HL,$c280 */
    /* 15:7c33 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 15:7c36 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 15:7c37 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 15:7c38 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 15:5fa0 */
void func_15_5fa0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5fa0: goto loc_5fa0;
        case 0x5fa5: goto loc_5fa5;
        case 0x5faa: goto loc_5faa;
        default: break;
    }

loc_5fa0:
    /* LD E,$80 */
    /* 15:5fa0 */     ctx->e = 0x80;
    /* LD HL,$d100 */
    /* 15:5fa2 */     ctx->hl = 0xd100;
    ctx->pc = 0x5fa5;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5fa5:
    /* XOR A */
    /* 15:5fa5 */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 15:5fa6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:5fa6 */     ctx->hl++;
    /* DEC E */
    /* 15:5fa7 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-5 */
    /* 15:5fa8 */     if (!ctx->f_z) {
        ctx->pc = 0x5fa5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5faa;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5faa:
    /* RET */
    /* 15:5faa */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 15:5fca */
void func_15_5fca(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5fca: goto loc_5fca;
        case 0x5fd7: goto loc_5fd7;
        case 0x5fda: goto loc_5fda;
        default: break;
    }

loc_5fca:
    /* LD A,($0600) */
    /* 15:5fca */     ctx->a = gb_read8(ctx, 0x0600);
    /* INC C */
    /* 15:5fcd */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD C,$06 */
    /* 15:5fce */     ctx->c = 0x06;
    /* RLCA */
    /* 15:5fd0 */     gb_rlca(ctx);
    /* NOP */
    /* 15:5fd1 */     /* NOP */
    /* LD BC,$0302 */
    /* 15:5fd2 */     ctx->bc = 0x0302;
    /* INC B */
    /* 15:5fd5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 15:5fd6 */     ctx->b = gb_dec8(ctx, ctx->b);
    ctx->pc = 0x5fd7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_5fd7:
    /* CALL $7b0f */
    /* 15:5fd7 */     gb_push16(ctx, 0x5fda);
    ctx->pc = 0x7b0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5fda:
    /* JP $3b30 */
    /* 15:5fda */     gb_tick(ctx, 16);
    ctx->pc = 0x3b30; return;
}

/* Function at 15:6038 */
void func_15_6038(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6038: goto loc_6038;
        case 0x603d: goto loc_603d;
        case 0x6041: goto loc_6041;
        case 0x6049: goto loc_6049;
        case 0x604c: goto loc_604c;
        case 0x6056: goto loc_6056;
        case 0x6058: goto loc_6058;
        case 0x605b: goto loc_605b;
        case 0x605f: goto loc_605f;
        case 0x6063: goto loc_6063;
        case 0x6065: goto loc_6065;
        case 0x606f: goto loc_606f;
        case 0x6085: goto loc_6085;
        default: break;
    }

loc_6038:
    /* LD HL,SP+8 */
    /* 15:6038 */     gb_ld_hl_sp_n(ctx, 8);
    /* LD A,D */
    /* 15:603a */     ctx->a = ctx->d;
    /* JR NZ,0 */
    /* 15:603b */     if (!ctx->f_z) {
        ctx->pc = 0x603d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x603d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_603d:
    /* STOP */
    /* 15:603d */     gb_stop(ctx);
    /* JR NZ,8 */
    /* 15:603f */     if (!ctx->f_z) {
        ctx->pc = 0x6049;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6041;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6041:
    /* NOP */
    /* 15:6041 */     /* NOP */
    /* LD A,H */
    /* 15:6042 */     ctx->a = ctx->h;
    /* NOP */
    /* 15:6043 */     /* NOP */
    /* LD ($7c08),SP */
    /* 15:6044 */     gb_write16(ctx, 0x7c08, ctx->sp);
    /* JR NZ,3 */
    /* 15:6047 */     if (!ctx->f_z) {
        ctx->pc = 0x604c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6049;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6049:
    /* INC BC */
    /* 15:6049 */     ctx->bc++;
    /* LD (BC),A */
    /* 15:604a */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0000 */
    /* 15:604b */     ctx->bc = 0x0000;
    /* NOP */
    /* 15:604e */     /* NOP */
    /* NOP */
    /* 15:604f */     /* NOP */
    /* XOR A */
    /* 15:6050 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$f1),A */
    /* 15:6051 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* CALL $0c01 */
    /* 15:6053 */     gb_push16(ctx, 0x6056);
    ctx->pc = 0xc01;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
    goto loc_6056; /* fallthrough */
loc_604c:
    /* NOP */
    /* 15:604c */     /* NOP */
    /* NOP */
    /* 15:604d */     /* NOP */
    /* NOP */
    /* 15:604e */     /* NOP */
    /* NOP */
    /* 15:604f */     /* NOP */
    /* XOR A */
    /* 15:6050 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$f1),A */
    /* 15:6051 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* CALL $0c01 */
    /* 15:6053 */     gb_push16(ctx, 0x6056);
    ctx->pc = 0xc01;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_6056:
    /* JR NZ,3 */
    /* 15:6056 */     if (!ctx->f_z) {
        ctx->pc = 0x605b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6058;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6058:
    /* JP $3b09 */
    /* 15:6058 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_605b:
    /* CP $20 */
    /* 15:605b */     gb_cp8(ctx, 0x20);
    /* JR NZ,6 */
    /* 15:605d */     if (!ctx->f_z) {
        ctx->pc = 0x6065;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x605f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_605f:
    /* DEC (HL) */
    /* 15:605f */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* CALL $52b7 */
    /* 15:6060 */     gb_push16(ctx, 0x6063);
    ctx->pc = 0x52b7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6063:
    /* LD A,$20 */
    /* 15:6063 */     ctx->a = 0x20;
    ctx->pc = 0x6065;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6065:
    /* RRA */
    /* 15:6065 */     gb_rra(ctx);
    /* RRA */
    /* 15:6066 */     gb_rra(ctx);
    /* RRA */
    /* 15:6067 */     gb_rra(ctx);
    /* AND $07 */
    /* 15:6068 */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 15:606a */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:606b */     ctx->d = ctx->b;
    /* LD HL,$6048 */
    /* 15:606c */     ctx->hl = 0x6048;
    ctx->pc = 0x606f;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_606f:
    /* ADD HL,DE */
    /* 15:606f */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:6070 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RLA */
    /* 15:6071 */     gb_rla(ctx);
    /* RLA */
    /* 15:6072 */     gb_rla(ctx);
    /* RLA */
    /* 15:6073 */     gb_rla(ctx);
    /* AND $f8 */
    /* 15:6074 */     gb_and8(ctx, 0xf8);
    /* LD E,A */
    /* 15:6076 */     ctx->e = ctx->a;
    /* RLA */
    /* 15:6077 */     gb_rla(ctx);
    /* AND $f0 */
    /* 15:6078 */     gb_and8(ctx, 0xf0);
    /* ADD A,E */
    /* 15:607a */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 15:607b */     ctx->e = ctx->a;
    /* LD HL,$5fe8 */
    /* 15:607c */     ctx->hl = 0x5fe8;
    /* ADD HL,DE */
    /* 15:607f */     gb_add16(ctx, ctx->de);
    /* LD C,$06 */
    /* 15:6080 */     ctx->c = 0x06;
    /* CALL $3cdd */
    /* 15:6082 */     gb_push16(ctx, 0x6085);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
    return;
loc_6085:
    /* LD A,$06 */
    /* 15:6085 */     ctx->a = 0x06;
    /* JP $3d97 */
    /* 15:6087 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
}

/* Function at 15:608c */
void func_15_608c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x606f: goto loc_606f;
        case 0x6085: goto loc_6085;
        case 0x608c: goto loc_608c;
        case 0x6098: goto loc_6098;
        case 0x609a: goto loc_609a;
        case 0x609d: goto loc_609d;
        case 0x60a0: goto loc_60a0;
        case 0x60bb: goto loc_60bb;
        default: break;
    }

loc_606f:
    /* ADD HL,DE */
    /* 15:606f */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:6070 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RLA */
    /* 15:6071 */     gb_rla(ctx);
    /* RLA */
    /* 15:6072 */     gb_rla(ctx);
    /* RLA */
    /* 15:6073 */     gb_rla(ctx);
    /* AND $f8 */
    /* 15:6074 */     gb_and8(ctx, 0xf8);
    /* LD E,A */
    /* 15:6076 */     ctx->e = ctx->a;
    /* RLA */
    /* 15:6077 */     gb_rla(ctx);
    /* AND $f0 */
    /* 15:6078 */     gb_and8(ctx, 0xf0);
    /* ADD A,E */
    /* 15:607a */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 15:607b */     ctx->e = ctx->a;
    /* LD HL,$5fe8 */
    /* 15:607c */     ctx->hl = 0x5fe8;
    /* ADD HL,DE */
    /* 15:607f */     gb_add16(ctx, ctx->de);
    /* LD C,$06 */
    /* 15:6080 */     ctx->c = 0x06;
    /* CALL $3cdd */
    /* 15:6082 */     gb_push16(ctx, 0x6085);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
    return;
loc_6085:
    /* LD A,$06 */
    /* 15:6085 */     ctx->a = 0x06;
    /* JP $3d97 */
    /* 15:6087 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
loc_608c:
    /* LD BC,$0201 */
    /* 15:608c */     ctx->bc = 0x0201;
    /* LD (BC),A */
    /* 15:608f */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 15:6090 */     ctx->bc++;
    /* INC BC */
    /* 15:6091 */     ctx->bc++;
    /* XOR A */
    /* 15:6092 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$f1),A */
    /* 15:6093 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* CALL $0c01 */
    /* 15:6095 */     gb_push16(ctx, 0x6098);
    ctx->pc = 0xc01;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_6098:
    /* JR NZ,33 */
    /* 15:6098 */     if (!ctx->f_z) {
        ctx->pc = 0x60bb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x609a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_609a:
    /* CALL $52c1 */
    /* 15:609a */     gb_push16(ctx, 0x609d);
    ctx->pc = 0x52c1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_609d:
    /* CALL $512e */
    /* 15:609d */     gb_push16(ctx, 0x60a0);
    ctx->pc = 0x512e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_60a0:
    /* LD HL,$c360 */
    /* 15:60a0 */     ctx->hl = 0xc360;
    /* ADD HL,BC */
    /* 15:60a3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$ff */
    /* 15:60a4 */     gb_write8(ctx, ctx->hl, 0xff);
    /* LD HL,$c340 */
    /* 15:60a6 */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 15:60a9 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$40 */
    /* 15:60aa */     gb_write8(ctx, ctx->hl, 0x40);
    /* LD HL,$c350 */
    /* 15:60ac */     ctx->hl = 0xc350;
    /* ADD HL,BC */
    /* 15:60af */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$0a */
    /* 15:60b0 */     gb_write8(ctx, ctx->hl, 0x0a);
    /* LD HL,$c430 */
    /* 15:60b2 */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 15:60b5 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$90 */
    /* 15:60b6 */     gb_write8(ctx, ctx->hl, 0x90);
    /* JP $3ae1 */
    /* 15:60b8 */     gb_tick(ctx, 16);
    ctx->pc = 0x3ae1; return;
loc_60bb:
    /* RRA */
    /* 15:60bb */     gb_rra(ctx);
    /* RRA */
    /* 15:60bc */     gb_rra(ctx);
    /* RRA */
    /* 15:60bd */     gb_rra(ctx);
    /* AND $07 */
    /* 15:60be */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 15:60c0 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:60c1 */     ctx->d = ctx->b;
    /* LD HL,$608a */
    /* 15:60c2 */     ctx->hl = 0x608a;
    /* JR -88 */
    /* 15:60c5 */     gb_tick(ctx, 12);
    ctx->pc = 0x606f; return;
}

/* Function at 15:60c7 */
void func_15_60c7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x60c7: goto loc_60c7;
        case 0x60cf: goto loc_60cf;
        case 0x60d2: goto loc_60d2;
        case 0x60d7: goto loc_60d7;
        case 0x60da: goto loc_60da;
        case 0x60dd: goto loc_60dd;
        case 0x60e0: goto loc_60e0;
        case 0x60e3: goto loc_60e3;
        case 0x60e6: goto loc_60e6;
        case 0x60e9: goto loc_60e9;
        case 0x60f7: goto loc_60f7;
        case 0x60fa: goto loc_60fa;
        case 0x6101: goto loc_6101;
        case 0x610a: goto loc_610a;
        case 0x610f: goto loc_610f;
        case 0x612b: goto loc_612b;
        default: break;
    }

loc_60c7:
    /* LD HL,$c480 */
    /* 15:60c7 */     ctx->hl = 0xc480;
    /* ADD HL,BC */
    /* 15:60ca */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:60cb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 15:60cc */     gb_and8(ctx, ctx->a);
    /* JR NZ,11 */
    /* 15:60cd */     if (!ctx->f_z) {
        ctx->pc = 0x60da;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x60cf;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_60cf:
    /* CALL $0c01 */
    /* 15:60cf */     gb_push16(ctx, 0x60d2);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_60d2:
    /* LD (HL),$1f */
    /* 15:60d2 */     gb_write8(ctx, ctx->hl, 0x1f);
    /* CALL $5434 */
    /* 15:60d4 */     gb_push16(ctx, 0x60d7);
    ctx->pc = 0x5434;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_60d7:
    /* JP $3b09 */
    /* 15:60d7 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_60da:
    /* CALL $5fd7 */
    /* 15:60da */     gb_push16(ctx, 0x60dd);
    ctx->pc = 0x5fd7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_60dd:
    /* CALL $624b */
    /* 15:60dd */     gb_push16(ctx, 0x60e0);
    ctx->pc = 0x624b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_60e0:
    /* CALL $0c52 */
    /* 15:60e0 */     gb_push16(ctx, 0x60e3);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_60e3:
    /* CALL $3d81 */
    /* 15:60e3 */     gb_push16(ctx, 0x60e6);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_60e6:
    /* CALL $7b0f */
    /* 15:60e6 */     gb_push16(ctx, 0x60e9);
    ctx->pc = 0x7b0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_60e9:
    /* XOR A */
    /* 15:60e9 */     gb_xor8(ctx, ctx->a);
    /* LD ($d3d6),A */
    /* 15:60ea */     gb_write8(ctx, 0xd3d6, ctx->a);
    /* LD E,$0c */
    /* 15:60ed */     ctx->e = 0x0c;
    /* LD HL,$c300 */
    /* 15:60ef */     ctx->hl = 0xc300;
    /* ADD HL,BC */
    /* 15:60f2 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:60f3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 15:60f4 */     gb_and8(ctx, ctx->a);
    /* JR Z,10 */
    /* 15:60f5 */     if (ctx->f_z) {
        ctx->pc = 0x6101;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x60f7;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_60f7:
    /* CALL $610f */
    /* 15:60f7 */     gb_push16(ctx, 0x60fa);
    ctx->pc = 0x610f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_60fa:
    /* LD A,$01 */
    /* 15:60fa */     ctx->a = 0x01;
    /* LD ($d3d6),A */
    /* 15:60fc */     gb_write8(ctx, 0xd3d6, ctx->a);
    /* LD E,$0c */
    /* 15:60ff */     ctx->e = 0x0c;
    ctx->pc = 0x6101;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6101:
    /* LD HL,$d202 */
    /* 15:6101 */     ctx->hl = 0xd202;
    /* LD A,(HL) */
    /* 15:6104 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 15:6105 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 15:6106 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CP E */
    /* 15:6107 */     gb_cp8(ctx, ctx->e);
    /* JR C,5 */
    /* 15:6108 */     if (ctx->f_c) {
        ctx->pc = 0x610f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x610a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_610a:
    /* LD (HL),B */
    /* 15:610a */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,$38 */
    /* 15:610b */     ctx->a = 0x38;
    /* LDH ($FF00+$f2),A */
    /* 15:610d */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x610f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_610f:
    /* LD HL,$c3d0 */
    /* 15:610f */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 15:6112 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:6113 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 15:6114 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $7f */
    /* 15:6115 */     gb_and8(ctx, 0x7f);
    /* LD (HL),A */
    /* 15:6117 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD E,A */
    /* 15:6118 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:6119 */     ctx->d = ctx->b;
    /* LD HL,$d000 */
    /* 15:611a */     ctx->hl = 0xd000;
    /* ADD HL,DE */
    /* 15:611d */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ee) */
    /* 15:611e */     ctx->a = gb_read8(ctx, 0xffee);
    /* LD (HL),A */
    /* 15:6120 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d100 */
    /* 15:6121 */     ctx->hl = 0xd100;
    /* ADD HL,DE */
    /* 15:6124 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ec) */
    /* 15:6125 */     ctx->a = gb_read8(ctx, 0xffec);
    /* LD (HL),A */
    /* 15:6127 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $6337 */
    /* 15:6128 */     gb_push16(ctx, 0x612b);
    ctx->pc = 0x6337;
    gb_tick(ctx, 160);
    if (ctx->stopped) return;
    return;
loc_612b:
    /* LD HL,$c2b0 */
    /* 15:612b */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 15:612e */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 15:612f */     ctx->e = gb_read8(ctx, ctx->hl);
    /* SRL r */
    /* 15:6130 */     ctx->e = gb_srl(ctx, ctx->e);
    /* LD D,B */
    /* 15:6132 */     ctx->d = ctx->b;
    /* LD HL,$5fcf */
    /* 15:6133 */     ctx->hl = 0x5fcf;
    /* ADD HL,DE */
    /* 15:6136 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:6137 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JP $3b03 */
    /* 15:6138 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 15:6223 */
void func_15_6223(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6220: goto loc_6220;
        case 0x6223: goto loc_6223;
        case 0x6228: goto loc_6228;
        case 0x622c: goto loc_622c;
        case 0x6234: goto loc_6234;
        case 0x6238: goto loc_6238;
        case 0x623c: goto loc_623c;
        case 0x6240: goto loc_6240;
        case 0x6244: goto loc_6244;
        case 0x6248: goto loc_6248;
        case 0x624c: goto loc_624c;
        case 0x626d: goto loc_626d;
        case 0x6295: goto loc_6295;
        case 0x62ac: goto loc_62ac;
        case 0x62b2: goto loc_62b2;
        case 0x62b5: goto loc_62b5;
        case 0x62b8: goto loc_62b8;
        case 0x62be: goto loc_62be;
        case 0x62c0: goto loc_62c0;
        case 0x62c1: goto loc_62c1;
        case 0x62d5: goto loc_62d5;
        case 0x6307: goto loc_6307;
        case 0x630d: goto loc_630d;
        case 0x6315: goto loc_6315;
        case 0x631e: goto loc_631e;
        case 0x6324: goto loc_6324;
        case 0x632d: goto loc_632d;
        case 0x6330: goto loc_6330;
        case 0x6336: goto loc_6336;
        default: break;
    }

loc_6220:
    /* NOP */
    /* 15:6220 */     /* NOP */
    /* LD H,D */
    /* 15:6221 */     ctx->h = ctx->d;
    /* NOP */
    /* 15:6222 */     /* NOP */
    ctx->pc = 0x6223;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6223:
    /* LD HL,SP+8 */
    /* 15:6223 */     gb_ld_hl_sp_n(ctx, 8);
    /* LD H,D */
    /* 15:6225 */     ctx->h = ctx->d;
    /* JR NZ,-8 */
    /* 15:6226 */     if (!ctx->f_z) {
        ctx->pc = 0x6220;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6228;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6228:
    /* STOP */
    /* 15:6228 */     gb_stop(ctx);
    /* JR NZ,8 */
    /* 15:622a */     if (!ctx->f_z) {
        ctx->pc = 0x6234;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x622c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_622c:
    /* LD HL,SP+96 */
    /* 15:622c */     gb_ld_hl_sp_n(ctx, 96);
    /* LD B,B */
    /* 15:622e */     ctx->b = ctx->b;
    /* LD ($6200),SP */
    /* 15:622f */     gb_write16(ctx, 0x6200, ctx->sp);
    /* LD B,B */
    /* 15:6232 */     ctx->b = ctx->b;
    /* LD ($6e08),SP */
    /* 15:6233 */     gb_write16(ctx, 0x6e08, ctx->sp);
    /* JR NZ,8 */
    /* 15:6236 */     if (!ctx->f_z) {
        ctx->pc = 0x6240;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6238;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    goto loc_6238; /* fallthrough */
loc_6234:
    /* LD ($206e),SP */
    /* 15:6234 */     gb_write16(ctx, 0x206e, ctx->sp);
    /* LD ($6c10),SP */
    /* 15:6237 */     gb_write16(ctx, 0x6c10, ctx->sp);
    /* JR NZ,112 */
    /* 15:623a */     if (!ctx->f_z) {
        ctx->pc = 0x62ac;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x623c;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    goto loc_623c; /* fallthrough */
loc_6238:
    /* STOP */
    /* 15:6238 */     gb_stop(ctx);
    /* JR NZ,112 */
    /* 15:623a */     if (!ctx->f_z) {
        ctx->pc = 0x62ac;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x623c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_623c:
    /* NOP */
    /* 15:623c */     /* NOP */
    /* LD (HL),B */
    /* 15:623d */     gb_write8(ctx, ctx->hl, ctx->b);
    /* JR NZ,114 */
    /* 15:623e */     if (!ctx->f_z) {
        ctx->pc = 0x62b2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6240;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6240:
    /* NOP */
    /* 15:6240 */     /* NOP */
    /* LD (HL),D */
    /* 15:6241 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* JR NZ,116 */
    /* 15:6242 */     if (!ctx->f_z) {
        ctx->pc = 0x62b8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6244;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6244:
    /* NOP */
    /* 15:6244 */     /* NOP */
    /* LD (HL),H */
    /* 15:6245 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* JR NZ,118 */
    /* 15:6246 */     if (!ctx->f_z) {
        ctx->pc = 0x62be;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6248;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6248:
    /* NOP */
    /* 15:6248 */     /* NOP */
    /* HALT */
    /* 15:6249 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x624a;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x624a;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* JR NZ,33 */
    /* 15:624a */     if (!ctx->f_z) {
        ctx->pc = 0x626d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x624c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_624c:
    /* LD B,B */
    /* 15:624c */     ctx->b = ctx->b;
    /* JP $3609 */
    /* 15:624d */     gb_tick(ctx, 16);
    ctx->pc = 0x3609; return;
loc_626d:
    /* LD B,D */
    /* 15:626d */     ctx->b = ctx->d;
    /* LD HL,$c3d0 */
    /* 15:626e */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 15:6271 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:6272 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d7),A */
    /* 15:6273 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$d7) */
    /* 15:6275 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* SUB $0c */
    /* 15:6277 */     gb_sub8(ctx, 0x0c);
    /* AND $7f */
    /* 15:6279 */     gb_and8(ctx, 0x7f);
    /* LD E,A */
    /* 15:627b */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:627c */     ctx->d = ctx->b;
    /* LD HL,$d000 */
    /* 15:627d */     ctx->hl = 0xd000;
    /* ADD HL,DE */
    /* 15:6280 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:6281 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ee),A */
    /* 15:6282 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$d100 */
    /* 15:6284 */     ctx->hl = 0xd100;
    /* ADD HL,DE */
    /* 15:6287 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:6288 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ec),A */
    /* 15:6289 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD A,$00 */
    /* 15:628b */     ctx->a = 0x00;
    /* LDH ($FF00+$f1),A */
    /* 15:628d */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$623b */
    /* 15:628f */     ctx->de = 0x623b;
    /* CALL $3bb7 */
    /* 15:6292 */     gb_push16(ctx, 0x6295);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 216);
    if (ctx->stopped) return;
    return;
loc_6295:
    /* LDH A,($FF00+$d7) */
    /* 15:6295 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* SUB $18 */
    /* 15:6297 */     gb_sub8(ctx, 0x18);
    /* AND $7f */
    /* 15:6299 */     gb_and8(ctx, 0x7f);
    /* LD E,A */
    /* 15:629b */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:629c */     ctx->d = ctx->b;
    /* LD HL,$d000 */
    /* 15:629d */     ctx->hl = 0xd000;
    /* ADD HL,DE */
    /* 15:62a0 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:62a1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ee),A */
    /* 15:62a2 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$d100 */
    /* 15:62a4 */     ctx->hl = 0xd100;
    /* ADD HL,DE */
    /* 15:62a7 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:62a8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ec),A */
    /* 15:62a9 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD A,$00 */
    /* 15:62ab */     ctx->a = 0x00;
    /* LDH ($FF00+$f1),A */
    /* 15:62ad */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$623b */
    /* 15:62af */     ctx->de = 0x623b;
    ctx->pc = 0x62b2;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
    goto loc_62b2; /* fallthrough */
loc_62ac:
    /* NOP */
    /* 15:62ac */     /* NOP */
    /* LDH ($FF00+$f1),A */
    /* 15:62ad */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$623b */
    /* 15:62af */     ctx->de = 0x623b;
    ctx->pc = 0x62b2;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_62b2:
    /* CALL $3bb7 */
    /* 15:62b2 */     gb_push16(ctx, 0x62b5);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_62b5:
    /* LDH A,($FF00+$d7) */
    /* 15:62b5 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* SUB $24 */
    /* 15:62b7 */     gb_sub8(ctx, 0x24);
    /* AND $7f */
    /* 15:62b9 */     gb_and8(ctx, 0x7f);
    /* LD E,A */
    /* 15:62bb */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:62bc */     ctx->d = ctx->b;
    /* LD HL,$d000 */
    /* 15:62bd */     ctx->hl = 0xd000;
    ctx->pc = 0x62c0;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    goto loc_62c0; /* fallthrough */
loc_62b8:
    /* INC H */
    /* 15:62b8 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* AND $7f */
    /* 15:62b9 */     gb_and8(ctx, 0x7f);
    /* LD E,A */
    /* 15:62bb */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:62bc */     ctx->d = ctx->b;
    /* LD HL,$d000 */
    /* 15:62bd */     ctx->hl = 0xd000;
    ctx->pc = 0x62c0;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    goto loc_62c0; /* fallthrough */
loc_62be:
    /* NOP */
    /* 15:62be */     /* NOP */
    /* RET NC */
    /* 15:62bf */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x62c0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_62c0:
    /* ADD HL,DE */
    /* 15:62c0 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x62c1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_62c1:
    /* LD A,(HL) */
    /* 15:62c1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ee),A */
    /* 15:62c2 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$d100 */
    /* 15:62c4 */     ctx->hl = 0xd100;
    /* ADD HL,DE */
    /* 15:62c7 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:62c8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ec),A */
    /* 15:62c9 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD A,$01 */
    /* 15:62cb */     ctx->a = 0x01;
    /* LDH ($FF00+$f1),A */
    /* 15:62cd */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$623b */
    /* 15:62cf */     ctx->de = 0x623b;
    /* CALL $3bb7 */
    /* 15:62d2 */     gb_push16(ctx, 0x62d5);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    return;
loc_62d5:
    /* LDH A,($FF00+$d7) */
    /* 15:62d5 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* SUB $2e */
    /* 15:62d7 */     gb_sub8(ctx, 0x2e);
    /* AND $7f */
    /* 15:62d9 */     gb_and8(ctx, 0x7f);
    /* LD E,A */
    /* 15:62db */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:62dc */     ctx->d = ctx->b;
    /* LD HL,$d000 */
    /* 15:62dd */     ctx->hl = 0xd000;
    /* ADD HL,DE */
    /* 15:62e0 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:62e1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ee),A */
    /* 15:62e2 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$d100 */
    /* 15:62e4 */     ctx->hl = 0xd100;
    /* ADD HL,DE */
    /* 15:62e7 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:62e8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ec),A */
    /* 15:62e9 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LDH A,($FF00+$e7) */
    /* 15:62eb */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 15:62ed */     gb_rra(ctx);
    /* RRA */
    /* 15:62ee */     gb_rra(ctx);
    /* RRA */
    /* 15:62ef */     gb_rra(ctx);
    /* AND $01 */
    /* 15:62f0 */     gb_and8(ctx, 0x01);
    /* ADD A,$02 */
    /* 15:62f2 */     gb_add8(ctx, 0x02);
    /* LDH ($FF00+$f1),A */
    /* 15:62f4 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LDH A,($FF00+$e7) */
    /* 15:62f6 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RLA */
    /* 15:62f8 */     gb_rla(ctx);
    /* RLA */
    /* 15:62f9 */     gb_rla(ctx);
    /* AND $10 */
    /* 15:62fa */     gb_and8(ctx, 0x10);
    /* LD HL,$ffed */
    /* 15:62fc */     ctx->hl = 0xffed;
    /* XOR (HL) */
    /* 15:62ff */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 15:6300 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD DE,$623b */
    /* 15:6301 */     ctx->de = 0x623b;
    /* CALL $3bb7 */
    /* 15:6304 */     gb_push16(ctx, 0x6307);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 260);
    if (ctx->stopped) return;
    return;
loc_6307:
    /* LDH A,($FF00+$f0) */
    /* 15:6307 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* CP $02 */
    /* 15:6309 */     gb_cp8(ctx, 0x02);
    /* JR NC,41 */
    /* 15:630b */     if (!ctx->f_c) {
        ctx->pc = 0x6336;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x630d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_630d:
    /* LD HL,$c420 */
    /* 15:630d */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 15:6310 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:6311 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 15:6312 */     gb_and8(ctx, ctx->a);
    /* JR NZ,15 */
    /* 15:6313 */     if (!ctx->f_z) {
        ctx->pc = 0x6324;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6315;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6315:
    /* LD HL,$c430 */
    /* 15:6315 */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 15:6318 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$90 */
    /* 15:6319 */     gb_write8(ctx, ctx->hl, 0x90);
    /* CALL $3b67 */
    /* 15:631b */     gb_push16(ctx, 0x631e);
    ctx->pc = 0x3b67;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_631e:
    /* LD HL,$c430 */
    /* 15:631e */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 15:6321 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$d0 */
    /* 15:6322 */     gb_write8(ctx, ctx->hl, 0xd0);
    ctx->pc = 0x6324;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6324:
    /* LD HL,$c360 */
    /* 15:6324 */     ctx->hl = 0xc360;
    /* ADD HL,BC */
    /* 15:6327 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:6328 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $f0 */
    /* 15:6329 */     gb_cp8(ctx, 0xf0);
    /* JR NC,9 */
    /* 15:632b */     if (!ctx->f_c) {
        ctx->pc = 0x6336;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x632d;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_632d:
    /* CALL $3b09 */
    /* 15:632d */     gb_push16(ctx, 0x6330);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6330:
    /* LD HL,$c480 */
    /* 15:6330 */     ctx->hl = 0xc480;
    /* ADD HL,BC */
    /* 15:6333 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$50 */
    /* 15:6334 */     gb_write8(ctx, ctx->hl, 0x50);
    ctx->pc = 0x6336;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6336:
    /* RET */
    /* 15:6336 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 15:624b */
void func_15_624b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x624b: goto loc_624b;
        case 0x6268: goto loc_6268;
        case 0x6295: goto loc_6295;
        case 0x62b2: goto loc_62b2;
        case 0x62b5: goto loc_62b5;
        case 0x62c0: goto loc_62c0;
        case 0x62c1: goto loc_62c1;
        case 0x62d5: goto loc_62d5;
        case 0x6307: goto loc_6307;
        case 0x630d: goto loc_630d;
        case 0x6315: goto loc_6315;
        case 0x631e: goto loc_631e;
        case 0x6324: goto loc_6324;
        case 0x632d: goto loc_632d;
        case 0x6330: goto loc_6330;
        case 0x6336: goto loc_6336;
        default: break;
    }

loc_624b:
    /* LD HL,$c340 */
    /* 15:624b */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 15:624e */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$48 */
    /* 15:624f */     gb_write8(ctx, ctx->hl, 0x48);
    /* LD HL,$c3b0 */
    /* 15:6251 */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 15:6254 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:6255 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RLA */
    /* 15:6256 */     gb_rla(ctx);
    /* RLA */
    /* 15:6257 */     gb_rla(ctx);
    /* RLA */
    /* 15:6258 */     gb_rla(ctx);
    /* RLA */
    /* 15:6259 */     gb_rla(ctx);
    /* RLA */
    /* 15:625a */     gb_rla(ctx);
    /* AND $e0 */
    /* 15:625b */     gb_and8(ctx, 0xe0);
    /* LD E,A */
    /* 15:625d */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:625e */     ctx->d = ctx->b;
    /* LD HL,$613b */
    /* 15:625f */     ctx->hl = 0x613b;
    /* ADD HL,DE */
    /* 15:6262 */     gb_add16(ctx, ctx->de);
    /* LD C,$08 */
    /* 15:6263 */     ctx->c = 0x08;
    /* CALL $3cdd */
    /* 15:6265 */     gb_push16(ctx, 0x6268);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
    return;
loc_6268:
    /* LD HL,$c340 */
    /* 15:6268 */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 15:626b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$42 */
    /* 15:626c */     gb_write8(ctx, ctx->hl, 0x42);
    /* LD HL,$c3d0 */
    /* 15:626e */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 15:6271 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:6272 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d7),A */
    /* 15:6273 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$d7) */
    /* 15:6275 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* SUB $0c */
    /* 15:6277 */     gb_sub8(ctx, 0x0c);
    /* AND $7f */
    /* 15:6279 */     gb_and8(ctx, 0x7f);
    /* LD E,A */
    /* 15:627b */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:627c */     ctx->d = ctx->b;
    /* LD HL,$d000 */
    /* 15:627d */     ctx->hl = 0xd000;
    /* ADD HL,DE */
    /* 15:6280 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:6281 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ee),A */
    /* 15:6282 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$d100 */
    /* 15:6284 */     ctx->hl = 0xd100;
    /* ADD HL,DE */
    /* 15:6287 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:6288 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ec),A */
    /* 15:6289 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD A,$00 */
    /* 15:628b */     ctx->a = 0x00;
    /* LDH ($FF00+$f1),A */
    /* 15:628d */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$623b */
    /* 15:628f */     ctx->de = 0x623b;
    /* CALL $3bb7 */
    /* 15:6292 */     gb_push16(ctx, 0x6295);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 244);
    if (ctx->stopped) return;
    return;
loc_6295:
    /* LDH A,($FF00+$d7) */
    /* 15:6295 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* SUB $18 */
    /* 15:6297 */     gb_sub8(ctx, 0x18);
    /* AND $7f */
    /* 15:6299 */     gb_and8(ctx, 0x7f);
    /* LD E,A */
    /* 15:629b */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:629c */     ctx->d = ctx->b;
    /* LD HL,$d000 */
    /* 15:629d */     ctx->hl = 0xd000;
    /* ADD HL,DE */
    /* 15:62a0 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:62a1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ee),A */
    /* 15:62a2 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$d100 */
    /* 15:62a4 */     ctx->hl = 0xd100;
    /* ADD HL,DE */
    /* 15:62a7 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:62a8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ec),A */
    /* 15:62a9 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD A,$00 */
    /* 15:62ab */     ctx->a = 0x00;
    /* LDH ($FF00+$f1),A */
    /* 15:62ad */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$623b */
    /* 15:62af */     ctx->de = 0x623b;
    ctx->pc = 0x62b2;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
loc_62b2:
    /* CALL $3bb7 */
    /* 15:62b2 */     gb_push16(ctx, 0x62b5);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_62b5:
    /* LDH A,($FF00+$d7) */
    /* 15:62b5 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* SUB $24 */
    /* 15:62b7 */     gb_sub8(ctx, 0x24);
    /* AND $7f */
    /* 15:62b9 */     gb_and8(ctx, 0x7f);
    /* LD E,A */
    /* 15:62bb */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:62bc */     ctx->d = ctx->b;
    /* LD HL,$d000 */
    /* 15:62bd */     ctx->hl = 0xd000;
    ctx->pc = 0x62c0;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_62c0:
    /* ADD HL,DE */
    /* 15:62c0 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x62c1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_62c1:
    /* LD A,(HL) */
    /* 15:62c1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ee),A */
    /* 15:62c2 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$d100 */
    /* 15:62c4 */     ctx->hl = 0xd100;
    /* ADD HL,DE */
    /* 15:62c7 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:62c8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ec),A */
    /* 15:62c9 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD A,$01 */
    /* 15:62cb */     ctx->a = 0x01;
    /* LDH ($FF00+$f1),A */
    /* 15:62cd */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$623b */
    /* 15:62cf */     ctx->de = 0x623b;
    /* CALL $3bb7 */
    /* 15:62d2 */     gb_push16(ctx, 0x62d5);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    return;
loc_62d5:
    /* LDH A,($FF00+$d7) */
    /* 15:62d5 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* SUB $2e */
    /* 15:62d7 */     gb_sub8(ctx, 0x2e);
    /* AND $7f */
    /* 15:62d9 */     gb_and8(ctx, 0x7f);
    /* LD E,A */
    /* 15:62db */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:62dc */     ctx->d = ctx->b;
    /* LD HL,$d000 */
    /* 15:62dd */     ctx->hl = 0xd000;
    /* ADD HL,DE */
    /* 15:62e0 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:62e1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ee),A */
    /* 15:62e2 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$d100 */
    /* 15:62e4 */     ctx->hl = 0xd100;
    /* ADD HL,DE */
    /* 15:62e7 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:62e8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ec),A */
    /* 15:62e9 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LDH A,($FF00+$e7) */
    /* 15:62eb */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 15:62ed */     gb_rra(ctx);
    /* RRA */
    /* 15:62ee */     gb_rra(ctx);
    /* RRA */
    /* 15:62ef */     gb_rra(ctx);
    /* AND $01 */
    /* 15:62f0 */     gb_and8(ctx, 0x01);
    /* ADD A,$02 */
    /* 15:62f2 */     gb_add8(ctx, 0x02);
    /* LDH ($FF00+$f1),A */
    /* 15:62f4 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LDH A,($FF00+$e7) */
    /* 15:62f6 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RLA */
    /* 15:62f8 */     gb_rla(ctx);
    /* RLA */
    /* 15:62f9 */     gb_rla(ctx);
    /* AND $10 */
    /* 15:62fa */     gb_and8(ctx, 0x10);
    /* LD HL,$ffed */
    /* 15:62fc */     ctx->hl = 0xffed;
    /* XOR (HL) */
    /* 15:62ff */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 15:6300 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD DE,$623b */
    /* 15:6301 */     ctx->de = 0x623b;
    /* CALL $3bb7 */
    /* 15:6304 */     gb_push16(ctx, 0x6307);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 260);
    if (ctx->stopped) return;
    return;
loc_6307:
    /* LDH A,($FF00+$f0) */
    /* 15:6307 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* CP $02 */
    /* 15:6309 */     gb_cp8(ctx, 0x02);
    /* JR NC,41 */
    /* 15:630b */     if (!ctx->f_c) {
        ctx->pc = 0x6336;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x630d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_630d:
    /* LD HL,$c420 */
    /* 15:630d */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 15:6310 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:6311 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 15:6312 */     gb_and8(ctx, ctx->a);
    /* JR NZ,15 */
    /* 15:6313 */     if (!ctx->f_z) {
        ctx->pc = 0x6324;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6315;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6315:
    /* LD HL,$c430 */
    /* 15:6315 */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 15:6318 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$90 */
    /* 15:6319 */     gb_write8(ctx, ctx->hl, 0x90);
    /* CALL $3b67 */
    /* 15:631b */     gb_push16(ctx, 0x631e);
    ctx->pc = 0x3b67;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_631e:
    /* LD HL,$c430 */
    /* 15:631e */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 15:6321 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$d0 */
    /* 15:6322 */     gb_write8(ctx, ctx->hl, 0xd0);
    ctx->pc = 0x6324;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6324:
    /* LD HL,$c360 */
    /* 15:6324 */     ctx->hl = 0xc360;
    /* ADD HL,BC */
    /* 15:6327 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:6328 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $f0 */
    /* 15:6329 */     gb_cp8(ctx, 0xf0);
    /* JR NC,9 */
    /* 15:632b */     if (!ctx->f_c) {
        ctx->pc = 0x6336;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x632d;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_632d:
    /* CALL $3b09 */
    /* 15:632d */     gb_push16(ctx, 0x6330);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6330:
    /* LD HL,$c480 */
    /* 15:6330 */     ctx->hl = 0xc480;
    /* ADD HL,BC */
    /* 15:6333 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$50 */
    /* 15:6334 */     gb_write8(ctx, ctx->hl, 0x50);
    ctx->pc = 0x6336;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6336:
    /* RET */
    /* 15:6336 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 15:6337 */
void func_15_6337(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6337: goto loc_6337;
        case 0x633d: goto loc_633d;
        case 0x6345: goto loc_6345;
        case 0x6348: goto loc_6348;
        case 0x634b: goto loc_634b;
        case 0x6353: goto loc_6353;
        case 0x6359: goto loc_6359;
        case 0x635b: goto loc_635b;
        case 0x635f: goto loc_635f;
        case 0x6365: goto loc_6365;
        case 0x6367: goto loc_6367;
        case 0x636f: goto loc_636f;
        case 0x6372: goto loc_6372;
        case 0x637a: goto loc_637a;
        case 0x637d: goto loc_637d;
        case 0x637f: goto loc_637f;
        case 0x6382: goto loc_6382;
        case 0x6384: goto loc_6384;
        case 0x63a1: goto loc_63a1;
        case 0x63b5: goto loc_63b5;
        case 0x63b8: goto loc_63b8;
        case 0x63ba: goto loc_63ba;
        case 0x63bd: goto loc_63bd;
        case 0x63c5: goto loc_63c5;
        case 0x63cd: goto loc_63cd;
        default: break;
    }

loc_6337:
    /* LDH A,($FF00+$f0) */
    /* 15:6337 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* CP $02 */
    /* 15:6339 */     gb_cp8(ctx, 0x02);
    /* JR NC,11 */
    /* 15:633b */     if (!ctx->f_c) {
        ctx->pc = 0x6348;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x633d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_633d:
    /* LD HL,$c420 */
    /* 15:633d */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 15:6340 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:6341 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 15:6342 */     gb_and8(ctx, ctx->a);
    /* JR NZ,3 */
    /* 15:6343 */     if (!ctx->f_z) {
        ctx->pc = 0x6348;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6345;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6345:
    /* CALL $7b8a */
    /* 15:6345 */     gb_push16(ctx, 0x6348);
    ctx->pc = 0x7b8a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6348:
    /* CALL $3b1a */
    /* 15:6348 */     gb_push16(ctx, 0x634b);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_634b:
    /* LD HL,$c2a0 */
    /* 15:634b */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 15:634e */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:634f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 15:6350 */     gb_and8(ctx, ctx->a);
    /* JR Z,44 */
    /* 15:6351 */     if (ctx->f_z) {
        ctx->pc = 0x637f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6353;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6353:
    /* LD E,$08 */
    /* 15:6353 */     ctx->e = 0x08;
    /* BIT 0,A */
    /* 15:6355 */     gb_bit(ctx, 0, ctx->a);
    /* JR NZ,14 */
    /* 15:6357 */     if (!ctx->f_z) {
        ctx->pc = 0x6367;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6359;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6359:
    /* LD E,$00 */
    /* 15:6359 */     ctx->e = 0x00;
    ctx->pc = 0x635b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_635b:
    /* BIT 1,A */
    /* 15:635b */     gb_bit(ctx, 1, ctx->a);
    /* JR NZ,8 */
    /* 15:635d */     if (!ctx->f_z) {
        ctx->pc = 0x6367;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x635f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_635f:
    /* LD E,$04 */
    /* 15:635f */     ctx->e = 0x04;
    /* BIT 2,A */
    /* 15:6361 */     gb_bit(ctx, 2, ctx->a);
    /* JR NZ,2 */
    /* 15:6363 */     if (!ctx->f_z) {
        ctx->pc = 0x6367;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6365;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6365:
    /* LD E,$0c */
    /* 15:6365 */     ctx->e = 0x0c;
    ctx->pc = 0x6367;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6367:
    /* LD HL,$c2b0 */
    /* 15:6367 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 15:636a */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 15:636b */     gb_write8(ctx, ctx->hl, ctx->e);
    /* CALL $2804 */
    /* 15:636c */     gb_push16(ctx, 0x636f);
    ctx->pc = 0x2804;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_636f:
    /* RRA */
    /* 15:636f */     gb_rra(ctx);
    /* JR C,8 */
    /* 15:6370 */     if (ctx->f_c) {
        ctx->pc = 0x637a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6372;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6372:
    /* LD HL,$c2c0 */
    /* 15:6372 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 15:6375 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:6376 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 15:6377 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 15:6378 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 15:6379 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x637a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_637a:
    /* CALL $0c01 */
    /* 15:637a */     gb_push16(ctx, 0x637d);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_637d:
    /* LD (HL),$10 */
    /* 15:637d */     gb_write8(ctx, ctx->hl, 0x10);
    ctx->pc = 0x637f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_637f:
    /* CALL $0bfc */
    /* 15:637f */     gb_push16(ctx, 0x6382);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6382:
    /* JR NZ,49 */
    /* 15:6382 */     if (!ctx->f_z) {
        ctx->pc = 0x63b5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6384;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6384:
    /* LD (HL),$06 */
    /* 15:6384 */     gb_write8(ctx, ctx->hl, 0x06);
    /* LD HL,$c2c0 */
    /* 15:6386 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 15:6389 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:638a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c2b0 */
    /* 15:638b */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 15:638e */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 15:638f */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* AND $0f */
    /* 15:6390 */     gb_and8(ctx, 0x0f);
    /* LD (HL),A */
    /* 15:6392 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2b0 */
    /* 15:6393 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 15:6396 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 15:6397 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 15:6398 */     ctx->d = ctx->b;
    /* LD HL,$5fab */
    /* 15:6399 */     ctx->hl = 0x5fab;
    /* ADD HL,DE */
    /* 15:639c */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:639d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $3b03 */
    /* 15:639e */     gb_push16(ctx, 0x63a1);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 168);
    if (ctx->stopped) return;
    return;
loc_63a1:
    /* LD HL,$5fbb */
    /* 15:63a1 */     ctx->hl = 0x5fbb;
    /* ADD HL,DE */
    /* 15:63a4 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:63a5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 15:63a6 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 15:63a9 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:63aa */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$5fbf */
    /* 15:63ab */     ctx->hl = 0x5fbf;
    /* ADD HL,DE */
    /* 15:63ae */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:63af */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 15:63b0 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 15:63b3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:63b4 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x63b5;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_63b5:
    /* CALL $0c01 */
    /* 15:63b5 */     gb_push16(ctx, 0x63b8);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_63b8:
    /* JR NZ,19 */
    /* 15:63b8 */     if (!ctx->f_z) {
        ctx->pc = 0x63cd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x63ba;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_63ba:
    /* CALL $2804 */
    /* 15:63ba */     gb_push16(ctx, 0x63bd);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_63bd:
    /* AND $1f */
    /* 15:63bd */     gb_and8(ctx, 0x1f);
    /* ADD A,$10 */
    /* 15:63bf */     gb_add8(ctx, 0x10);
    /* LD (HL),A */
    /* 15:63c1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $2804 */
    /* 15:63c2 */     gb_push16(ctx, 0x63c5);
    ctx->pc = 0x2804;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_63c5:
    /* AND $02 */
    /* 15:63c5 */     gb_and8(ctx, 0x02);
    /* DEC A */
    /* 15:63c7 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD HL,$c2c0 */
    /* 15:63c8 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 15:63cb */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:63cc */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x63cd;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_63cd:
    /* RET */
    /* 15:63cd */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 15:63ce */
void func_15_63ce(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5966: goto loc_5966;
        case 0x596f: goto loc_596f;
        case 0x5982: goto loc_5982;
        case 0x5986: goto loc_5986;
        case 0x5990: goto loc_5990;
        case 0x599c: goto loc_599c;
        case 0x59a8: goto loc_59a8;
        case 0x59ab: goto loc_59ab;
        case 0x59b0: goto loc_59b0;
        case 0x59b2: goto loc_59b2;
        case 0x63ce: goto loc_63ce;
        case 0x63d8: goto loc_63d8;
        case 0x63dd: goto loc_63dd;
        case 0x63e1: goto loc_63e1;
        case 0x63e7: goto loc_63e7;
        case 0x63eb: goto loc_63eb;
        case 0x63ef: goto loc_63ef;
        case 0x63f6: goto loc_63f6;
        case 0x63f8: goto loc_63f8;
        case 0x63fb: goto loc_63fb;
        case 0x63fe: goto loc_63fe;
        case 0x6401: goto loc_6401;
        case 0x6407: goto loc_6407;
        case 0x640a: goto loc_640a;
        case 0x6413: goto loc_6413;
        case 0x6416: goto loc_6416;
        case 0x6423: goto loc_6423;
        case 0x642b: goto loc_642b;
        case 0x642e: goto loc_642e;
        case 0x6431: goto loc_6431;
        case 0x643b: goto loc_643b;
        case 0x6c67: goto loc_6c67;
        case 0x6c76: goto loc_6c76;
        case 0x6c8d: goto loc_6c8d;
        case 0x6c90: goto loc_6c90;
        case 0x6ca0: goto loc_6ca0;
        case 0x6ca7: goto loc_6ca7;
        case 0x6cad: goto loc_6cad;
        case 0x6cb1: goto loc_6cb1;
        case 0x6cb9: goto loc_6cb9;
        case 0x6cbc: goto loc_6cbc;
        case 0x6cbf: goto loc_6cbf;
        case 0x6cc1: goto loc_6cc1;
        case 0x6cc2: goto loc_6cc2;
        case 0x6cc5: goto loc_6cc5;
        case 0x6ce2: goto loc_6ce2;
        case 0x6ced: goto loc_6ced;
        case 0x6cef: goto loc_6cef;
        case 0x6cfb: goto loc_6cfb;
        case 0x6cfd: goto loc_6cfd;
        case 0x6d0a: goto loc_6d0a;
        case 0x6d16: goto loc_6d16;
        case 0x6d24: goto loc_6d24;
        case 0x6d2f: goto loc_6d2f;
        case 0x6d46: goto loc_6d46;
        case 0x6d4c: goto loc_6d4c;
        case 0x6d4f: goto loc_6d4f;
        case 0x6d52: goto loc_6d52;
        case 0x6d55: goto loc_6d55;
        case 0x6d74: goto loc_6d74;
        case 0x6d76: goto loc_6d76;
        case 0x6d82: goto loc_6d82;
        case 0x6d85: goto loc_6d85;
        case 0x6d87: goto loc_6d87;
        case 0x6d88: goto loc_6d88;
        case 0x6d8f: goto loc_6d8f;
        case 0x6d91: goto loc_6d91;
        case 0x6d96: goto loc_6d96;
        case 0x6d9c: goto loc_6d9c;
        case 0x6d9e: goto loc_6d9e;
        case 0x7b8a: goto loc_7b8a;
        case 0x7b8d: goto loc_7b8d;
        case 0x7b95: goto loc_7b95;
        case 0x7c33: goto loc_7c33;
        default: break;
    }

loc_5966:
    /* DEC B */
    /* 15:5966 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD (BC),A */
    /* 15:5967 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$e0af */
    /* 15:5968 */     ctx->bc = 0xe0af;
    /* POP AF */
    /* 15:596b */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* CALL $5731 */
    /* 15:596c */     gb_push16(ctx, 0x596f);
    ctx->pc = 0x5731;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_596f:
    /* LDH A,($FF00+$99) */
    /* 15:596f */     ctx->a = gb_read8(ctx, 0xff99);
    /* PUSH AF */
    /* 15:5971 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LDH A,($FF00+$98) */
    /* 15:5972 */     ctx->a = gb_read8(ctx, 0xff98);
    /* PUSH AF */
    /* 15:5974 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($d21b) */
    /* 15:5975 */     ctx->a = gb_read8(ctx, 0xd21b);
    /* LDH ($FF00+$98),A */
    /* 15:5978 */     gb_write8(ctx, 0xff98, ctx->a);
    /* LD A,($d21c) */
    /* 15:597a */     ctx->a = gb_read8(ctx, 0xd21c);
    /* LDH ($FF00+$99),A */
    /* 15:597d */     gb_write8(ctx, 0xff99, ctx->a);
    /* CALL $0c01 */
    /* 15:597f */     gb_push16(ctx, 0x5982);
    ctx->pc = 0xc01;
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
    return;
loc_5982:
    /* RRA */
    /* 15:5982 */     gb_rra(ctx);
    /* RRA */
    /* 15:5983 */     gb_rra(ctx);
    /* AND $07 */
    /* 15:5984 */     gb_and8(ctx, 0x07);
    ctx->pc = 0x5986;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5986:
    /* LD E,A */
    /* 15:5986 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:5987 */     ctx->d = ctx->b;
    /* LD HL,$5961 */
    /* 15:5988 */     ctx->hl = 0x5961;
    /* ADD HL,DE */
    /* 15:598b */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:598c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $3ba1 */
    /* 15:598d */     gb_push16(ctx, 0x5990);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_5990:
    /* LD HL,$ff99 */
    /* 15:5990 */     ctx->hl = 0xff99;
    /* LDH A,($FF00+$ec) */
    /* 15:5993 */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB (HL) */
    /* 15:5995 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$03 */
    /* 15:5996 */     gb_add8(ctx, 0x03);
    /* CP $06 */
    /* 15:5998 */     gb_cp8(ctx, 0x06);
    /* JR NC,22 */
    /* 15:599a */     if (!ctx->f_c) {
        ctx->pc = 0x59b2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x599c;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_599c:
    /* LD HL,$ff98 */
    /* 15:599c */     ctx->hl = 0xff98;
    /* LDH A,($FF00+$ee) */
    /* 15:599f */     ctx->a = gb_read8(ctx, 0xffee);
    /* SUB (HL) */
    /* 15:59a1 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$03 */
    /* 15:59a2 */     gb_add8(ctx, 0x03);
    /* CP $06 */
    /* 15:59a4 */     gb_cp8(ctx, 0x06);
    /* JR NC,10 */
    /* 15:59a6 */     if (!ctx->f_c) {
        ctx->pc = 0x59b2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x59a8;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_59a8:
    /* CALL $0c01 */
    /* 15:59a8 */     gb_push16(ctx, 0x59ab);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_59ab:
    /* LD (HL),$50 */
    /* 15:59ab */     gb_write8(ctx, ctx->hl, 0x50);
    /* CALL $3b09 */
    /* 15:59ad */     gb_push16(ctx, 0x59b0);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_59b0:
    /* LD (HL),$01 */
    /* 15:59b0 */     gb_write8(ctx, ctx->hl, 0x01);
    ctx->pc = 0x59b2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_59b2:
    /* POP AF */
    /* 15:59b2 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$98),A */
    /* 15:59b3 */     gb_write8(ctx, 0xff98, ctx->a);
    /* POP AF */
    /* 15:59b5 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$99),A */
    /* 15:59b6 */     gb_write8(ctx, 0xff99, ctx->a);
    /* JP $7b8a */
    /* 15:59b8 */     gb_tick(ctx, 16);
    ctx->pc = 0x7b8a; return;
loc_63ce:
    /* LD HL,$c2b0 */
    /* 15:63ce */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 15:63d1 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:63d2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $03 */
    /* 15:63d3 */     gb_cp8(ctx, 0x03);
    /* JP Z,$6d46 */
    /* 15:63d5 */     if (ctx->f_z) {
        ctx->pc = 0x6d46;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x63d8;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_63d8:
    /* CP $02 */
    /* 15:63d8 */     gb_cp8(ctx, 0x02);
    /* JP Z,$6d74 */
    /* 15:63da */     if (ctx->f_z) {
        ctx->pc = 0x6d74;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x63dd;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_63dd:
    /* AND A */
    /* 15:63dd */     gb_and8(ctx, ctx->a);
    /* JP NZ,$6c67 */
    /* 15:63de */     if (!ctx->f_z) {
        ctx->pc = 0x6c67;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x63e1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_63e1:
    /* LDH A,($FF00+$f0) */
    /* 15:63e1 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* CP $02 */
    /* 15:63e3 */     gb_cp8(ctx, 0x02);
    /* JR C,68 */
    /* 15:63e5 */     if (ctx->f_c) {
        ctx->pc = 0x642b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x63e7;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_63e7:
    /* CP $0b */
    /* 15:63e7 */     gb_cp8(ctx, 0x0b);
    /* JR Z,4 */
    /* 15:63e9 */     if (ctx->f_z) {
        ctx->pc = 0x63ef;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x63eb;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_63eb:
    /* CP $0c */
    /* 15:63eb */     gb_cp8(ctx, 0x0c);
    /* JR NZ,9 */
    /* 15:63ed */     if (!ctx->f_z) {
        ctx->pc = 0x63f8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x63ef;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_63ef:
    /* LD A,$06 */
    /* 15:63ef */     ctx->a = 0x06;
    /* LDH ($FF00+$f1),A */
    /* 15:63f1 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* CALL $5731 */
    /* 15:63f3 */     gb_push16(ctx, 0x63f6);
    ctx->pc = 0x5731;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_63f6:
    /* JR 3 */
    /* 15:63f6 */     gb_tick(ctx, 12);
    ctx->pc = 0x63fb; return;
loc_63f8:
    /* CALL $6930 */
    /* 15:63f8 */     gb_push16(ctx, 0x63fb);
    ctx->pc = 0x6930;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_63fb:
    /* CALL $7b0f */
    /* 15:63fb */     gb_push16(ctx, 0x63fe);
    ctx->pc = 0x7b0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_63fe:
    /* CALL $0c52 */
    /* 15:63fe */     gb_push16(ctx, 0x6401);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6401:
    /* LDH A,($FF00+$f0) */
    /* 15:6401 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* CP $09 */
    /* 15:6403 */     gb_cp8(ctx, 0x09);
    /* JR NC,36 */
    /* 15:6405 */     if (!ctx->f_c) {
        ctx->pc = 0x642b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6407;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6407:
    /* CALL $3b30 */
    /* 15:6407 */     gb_push16(ctx, 0x640a);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_640a:
    /* LD HL,$c360 */
    /* 15:640a */     ctx->hl = 0xc360;
    /* ADD HL,BC */
    /* 15:640d */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:640e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $e8 */
    /* 15:640f */     gb_cp8(ctx, 0xe8);
    /* JR NC,24 */
    /* 15:6411 */     if (!ctx->f_c) {
        ctx->pc = 0x642b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6413;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6413:
    /* CALL $3b09 */
    /* 15:6413 */     gb_push16(ctx, 0x6416);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6416:
    /* LD (HL),$09 */
    /* 15:6416 */     gb_write8(ctx, ctx->hl, 0x09);
    /* LD A,$09 */
    /* 15:6418 */     ctx->a = 0x09;
    /* LDH ($FF00+$f0),A */
    /* 15:641a */     gb_write8(ctx, 0xfff0, ctx->a);
    /* LD A,$10 */
    /* 15:641c */     ctx->a = 0x10;
    /* LDH ($FF00+$f3),A */
    /* 15:641e */     gb_write8(ctx, 0xfff3, ctx->a);
    /* CALL $0c01 */
    /* 15:6420 */     gb_push16(ctx, 0x6423);
    ctx->pc = 0xc01;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_6423:
    /* LD (HL),$80 */
    /* 15:6423 */     gb_write8(ctx, ctx->hl, 0x80);
    /* LD HL,$c420 */
    /* 15:6425 */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 15:6428 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$80 */
    /* 15:6429 */     gb_write8(ctx, ctx->hl, 0x80);
    ctx->pc = 0x642b;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_642b:
    /* LDH A,($FF00+$f0) */
    /* 15:642b */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 15:642d */     gb_push16(ctx, 0x642e);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_642e:
    /* JP NZ,$1464 */
    /* 15:642e */     if (!ctx->f_z) {
        ctx->pc = 0x1464;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6431;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6431:
    /* LD H,L */
    /* 15:6431 */     ctx->h = ctx->l;
    /* LD E,C */
    /* 15:6432 */     ctx->e = ctx->c;
    /* LD H,L */
    /* 15:6433 */     ctx->h = ctx->l;
    /* XOR H */
    /* 15:6434 */     gb_xor8(ctx, ctx->h);
    /* LD H,L */
    /* 15:6435 */     ctx->h = ctx->l;
    /* LD E,$66 */
    /* 15:6436 */     ctx->e = 0x66;
    /* JP NC,$5966 */
    /* 15:6438 */     if (!ctx->f_c) {
        ctx->pc = 0x5966;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x643b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_643b:
    /* LD H,A */
    /* 15:643b */     ctx->h = ctx->a;
    /* SUB L */
    /* 15:643c */     gb_sub8(ctx, ctx->l);
    /* LD H,A */
    /* 15:643d */     ctx->h = ctx->a;
    /* ADD SP,103 */
    /* 15:643e */     gb_add_sp(ctx, 103);
    /* JP HL */
    /* 15:6440 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6c67:
    /* LD A,($d201) */
    /* 15:6c67 */     ctx->a = gb_read8(ctx, 0xd201);
    /* LD E,A */
    /* 15:6c6a */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:6c6b */     ctx->d = ctx->b;
    /* LD HL,$c290 */
    /* 15:6c6c */     ctx->hl = 0xc290;
    /* ADD HL,DE */
    /* 15:6c6f */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:6c70 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $09 */
    /* 15:6c71 */     gb_cp8(ctx, 0x09);
    /* JP NC,$7c33 */
    /* 15:6c73 */     if (!ctx->f_c) {
        ctx->pc = 0x7c33;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6c76;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_6c76:
    /* LD HL,$c3d0 */
    /* 15:6c76 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 15:6c79 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:6c7a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RRA */
    /* 15:6c7b */     gb_rra(ctx);
    /* RRA */
    /* 15:6c7c */     gb_rra(ctx);
    /* RRA */
    /* 15:6c7d */     gb_rra(ctx);
    /* AND $03 */
    /* 15:6c7e */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 15:6c80 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:6c81 */     ctx->d = ctx->b;
    /* LD HL,$c380 */
    /* 15:6c82 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 15:6c85 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:6c86 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 15:6c87 */     gb_and8(ctx, ctx->a);
    /* LD HL,$6c5f */
    /* 15:6c88 */     ctx->hl = 0x6c5f;
    /* JR Z,3 */
    /* 15:6c8b */     if (ctx->f_z) {
        ctx->pc = 0x6c90;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6c8d;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_6c8d:
    /* LD HL,$6c63 */
    /* 15:6c8d */     ctx->hl = 0x6c63;
    ctx->pc = 0x6c90;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6c90:
    /* ADD HL,DE */
    /* 15:6c90 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:6c91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 15:6c92 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($d224),A */
    /* 15:6c93 */     gb_write8(ctx, 0xd224, ctx->a);
    /* XOR A */
    /* 15:6c96 */     gb_xor8(ctx, ctx->a);
    /* LD ($d225),A */
    /* 15:6c97 */     gb_write8(ctx, 0xd225, ctx->a);
    /* LD ($d226),A */
    /* 15:6c9a */     gb_write8(ctx, 0xd226, ctx->a);
    /* CALL $6c16 */
    /* 15:6c9d */     gb_push16(ctx, 0x6ca0);
    ctx->pc = 0x6c16;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_6ca0:
    /* XOR A */
    /* 15:6ca0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d224),A */
    /* 15:6ca1 */     gb_write8(ctx, 0xd224, ctx->a);
    /* CALL $7b0f */
    /* 15:6ca4 */     gb_push16(ctx, 0x6ca7);
    ctx->pc = 0x7b0f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_6ca7:
    /* LDH A,($FF00+$e7) */
    /* 15:6ca7 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $0f */
    /* 15:6ca9 */     gb_and8(ctx, 0x0f);
    /* JR NZ,4 */
    /* 15:6cab */     if (!ctx->f_z) {
        ctx->pc = 0x6cb1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6cad;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6cad:
    /* LD A,$3a */
    /* 15:6cad */     ctx->a = 0x3a;
    /* LDH ($FF00+$f4),A */
    /* 15:6caf */     gb_write8(ctx, 0xfff4, ctx->a);
    ctx->pc = 0x6cb1;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6cb1:
    /* LD HL,$c3d0 */
    /* 15:6cb1 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 15:6cb4 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 15:6cb5 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* CALL $7b8a */
    /* 15:6cb6 */     gb_push16(ctx, 0x6cb9);
    ctx->pc = 0x7b8a;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_6cb9:
    /* CALL $3b3b */
    /* 15:6cb9 */     gb_push16(ctx, 0x6cbc);
    ctx->pc = 0x3b3b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6cbc:
    /* CALL $0c01 */
    /* 15:6cbc */     gb_push16(ctx, 0x6cbf);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6cbf:
    /* JR Z,1 */
    /* 15:6cbf */     if (ctx->f_z) {
        ctx->pc = 0x6cc2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6cc1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6cc1:
    /* RET */
    /* 15:6cc1 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_6cc2:
    /* LDH A,($FF00+$98) */
    /* 15:6cc2 */     ctx->a = gb_read8(ctx, 0xff98);
    /* PUSH AF */
    /* 15:6cc4 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    ctx->pc = 0x6cc5;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6cc5:
    /* LDH A,($FF00+$99) */
    /* 15:6cc5 */     ctx->a = gb_read8(ctx, 0xff99);
    /* PUSH AF */
    /* 15:6cc7 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($d201) */
    /* 15:6cc8 */     ctx->a = gb_read8(ctx, 0xd201);
    /* LD E,A */
    /* 15:6ccb */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:6ccc */     ctx->d = ctx->b;
    /* LD HL,$c200 */
    /* 15:6ccd */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 15:6cd0 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:6cd1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$98),A */
    /* 15:6cd2 */     gb_write8(ctx, 0xff98, ctx->a);
    /* LD HL,$c210 */
    /* 15:6cd4 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 15:6cd7 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:6cd8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $0c */
    /* 15:6cd9 */     gb_sub8(ctx, 0x0c);
    /* LDH ($FF00+$99),A */
    /* 15:6cdb */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD A,$10 */
    /* 15:6cdd */     ctx->a = 0x10;
    /* CALL $3bac */
    /* 15:6cdf */     gb_push16(ctx, 0x6ce2);
    ctx->pc = 0x3bac;
    gb_tick(ctx, 172);
    if (ctx->stopped) return;
    return;
loc_6ce2:
    /* LD HL,$c250 */
    /* 15:6ce2 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 15:6ce5 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$d7) */
    /* 15:6ce6 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* SUB (HL) */
    /* 15:6ce8 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* AND $80 */
    /* 15:6ce9 */     gb_and8(ctx, 0x80);
    /* JR NZ,2 */
    /* 15:6ceb */     if (!ctx->f_z) {
        ctx->pc = 0x6cef;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6ced;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_6ced:
    /* INC (HL) */
    /* 15:6ced */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 15:6cee */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6cef;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6cef:
    /* DEC (HL) */
    /* 15:6cef */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c240 */
    /* 15:6cf0 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 15:6cf3 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$d8) */
    /* 15:6cf4 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* SUB (HL) */
    /* 15:6cf6 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* AND $80 */
    /* 15:6cf7 */     gb_and8(ctx, 0x80);
    /* JR NZ,2 */
    /* 15:6cf9 */     if (!ctx->f_z) {
        ctx->pc = 0x6cfd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6cfb;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_6cfb:
    /* INC (HL) */
    /* 15:6cfb */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 15:6cfc */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6cfd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6cfd:
    /* DEC (HL) */
    /* 15:6cfd */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$ff99 */
    /* 15:6cfe */     ctx->hl = 0xff99;
    /* LDH A,($FF00+$ec) */
    /* 15:6d01 */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB (HL) */
    /* 15:6d03 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$03 */
    /* 15:6d04 */     gb_add8(ctx, 0x03);
    /* CP $06 */
    /* 15:6d06 */     gb_cp8(ctx, 0x06);
    /* JR NC,37 */
    /* 15:6d08 */     if (!ctx->f_c) {
        ctx->pc = 0x6d2f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6d0a;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_6d0a:
    /* LD HL,$ff98 */
    /* 15:6d0a */     ctx->hl = 0xff98;
    /* LDH A,($FF00+$ee) */
    /* 15:6d0d */     ctx->a = gb_read8(ctx, 0xffee);
    /* SUB (HL) */
    /* 15:6d0f */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$03 */
    /* 15:6d10 */     gb_add8(ctx, 0x03);
    /* CP $06 */
    /* 15:6d12 */     gb_cp8(ctx, 0x06);
    /* JR NC,25 */
    /* 15:6d14 */     if (!ctx->f_c) {
        ctx->pc = 0x6d2f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6d16;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_6d16:
    /* LD A,($d201) */
    /* 15:6d16 */     ctx->a = gb_read8(ctx, 0xd201);
    /* LD E,A */
    /* 15:6d19 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:6d1a */     ctx->d = ctx->b;
    /* LD HL,$c290 */
    /* 15:6d1b */     ctx->hl = 0xc290;
    /* ADD HL,DE */
    /* 15:6d1e */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:6d1f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $08 */
    /* 15:6d20 */     gb_cp8(ctx, 0x08);
    /* JR NZ,11 */
    /* 15:6d22 */     if (!ctx->f_z) {
        ctx->pc = 0x6d2f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6d24;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_6d24:
    /* LD (HL),$03 */
    /* 15:6d24 */     gb_write8(ctx, ctx->hl, 0x03);
    /* LD HL,$c2e0 */
    /* 15:6d26 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 15:6d29 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$4c */
    /* 15:6d2a */     gb_write8(ctx, ctx->hl, 0x4c);
    /* CALL $7c33 */
    /* 15:6d2c */     gb_push16(ctx, 0x6d2f);
    ctx->pc = 0x7c33;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_6d2f:
    /* POP AF */
    /* 15:6d2f */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$99),A */
    /* 15:6d30 */     gb_write8(ctx, 0xff99, ctx->a);
    /* POP AF */
    /* 15:6d32 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$98),A */
    /* 15:6d33 */     gb_write8(ctx, 0xff98, ctx->a);
    /* RET */
    /* 15:6d35 */     gb_ret(ctx);
    gb_tick(ctx, 64);
    return;
loc_6d46:
    /* LD DE,$6d36 */
    /* 15:6d46 */     ctx->de = 0x6d36;
    /* CALL $3bb7 */
    /* 15:6d49 */     gb_push16(ctx, 0x6d4c);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6d4c:
    /* CALL $7b0f */
    /* 15:6d4c */     gb_push16(ctx, 0x6d4f);
    ctx->pc = 0x7b0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6d4f:
    /* CALL $0c01 */
    /* 15:6d4f */     gb_push16(ctx, 0x6d52);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6d52:
    /* JP Z,$7c33 */
    /* 15:6d52 */     if (ctx->f_z) {
        ctx->pc = 0x7c33;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6d55;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6d55:
    /* RRA */
    /* 15:6d55 */     gb_rra(ctx);
    /* RRA */
    /* 15:6d56 */     gb_rra(ctx);
    /* RRA */
    /* 15:6d57 */     gb_rra(ctx);
    /* AND $03 */
    /* 15:6d58 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 15:6d5a */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:6d5b */     ctx->d = ctx->b;
    /* LD HL,$6d42 */
    /* 15:6d5c */     ctx->hl = 0x6d42;
    /* ADD HL,DE */
    /* 15:6d5f */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:6d60 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JP $3b03 */
    /* 15:6d61 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_6d74:
    /* LDH A,($FF00+$e7) */
    /* 15:6d74 */     ctx->a = gb_read8(ctx, 0xffe7);
    ctx->pc = 0x6d76;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6d76:
    /* RLA */
    /* 15:6d76 */     gb_rla(ctx);
    /* RLA */
    /* 15:6d77 */     gb_rla(ctx);
    /* AND $10 */
    /* 15:6d78 */     gb_and8(ctx, 0x10);
    /* LDH ($FF00+$ed),A */
    /* 15:6d7a */     gb_write8(ctx, 0xffed, ctx->a);
    /* LD DE,$6d64 */
    /* 15:6d7c */     ctx->de = 0x6d64;
    /* CALL $3bb7 */
    /* 15:6d7f */     gb_push16(ctx, 0x6d82);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_6d82:
    /* CALL $7b0f */
    /* 15:6d82 */     gb_push16(ctx, 0x6d85);
    ctx->pc = 0x7b0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6d85:
    /* LDH A,($FF00+$f0) */
    /* 15:6d85 */     ctx->a = gb_read8(ctx, 0xfff0);
    ctx->pc = 0x6d87;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6d87:
    /* RST $00 */
    /* 15:6d87 */     gb_push16(ctx, 0x6d88);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d88:
    /* ADC A,H */
    /* 15:6d88 */     gb_adc8(ctx, ctx->h);
    /* LD L,L */
    /* 15:6d89 */     ctx->l = ctx->l;
    /* AND D */
    /* 15:6d8a */     gb_and8(ctx, ctx->d);
    /* LD L,L */
    /* 15:6d8b */     ctx->l = ctx->l;
    /* CALL $0c01 */
    /* 15:6d8c */     gb_push16(ctx, 0x6d8f);
    ctx->pc = 0xc01;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_6d8f:
    /* JR NZ,5 */
    /* 15:6d8f */     if (!ctx->f_z) {
        ctx->pc = 0x6d96;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6d91;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6d91:
    /* LD (HL),$20 */
    /* 15:6d91 */     gb_write8(ctx, ctx->hl, 0x20);
    /* JP $3b09 */
    /* 15:6d93 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_6d96:
    /* LD E,$00 */
    /* 15:6d96 */     ctx->e = 0x00;
    /* CP $18 */
    /* 15:6d98 */     gb_cp8(ctx, 0x18);
    /* JR NC,2 */
    /* 15:6d9a */     if (!ctx->f_c) {
        ctx->pc = 0x6d9e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6d9c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6d9c:
    /* LD E,$01 */
    /* 15:6d9c */     ctx->e = 0x01;
    ctx->pc = 0x6d9e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6d9e:
    /* LD A,E */
    /* 15:6d9e */     ctx->a = ctx->e;
    /* JP $3b03 */
    /* 15:6d9f */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_7b8a:
    /* CALL $7b97 */
    /* 15:7b8a */     gb_push16(ctx, 0x7b8d);
    ctx->pc = 0x7b97;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7b8d:
    /* PUSH BC */
    /* 15:7b8d */     gb_push16(ctx, ctx->bc);
    /* LD A,C */
    /* 15:7b8e */     ctx->a = ctx->c;
    /* ADD A,$10 */
    /* 15:7b8f */     gb_add8(ctx, 0x10);
    /* LD C,A */
    /* 15:7b91 */     ctx->c = ctx->a;
    /* CALL $7b97 */
    /* 15:7b92 */     gb_push16(ctx, 0x7b95);
    ctx->pc = 0x7b97;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7b95:
    /* POP BC */
    /* 15:7b95 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 15:7b96 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_7c33:
    /* LD HL,$c280 */
    /* 15:7c33 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 15:7c36 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 15:7c37 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 15:7c38 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 15:64b8 */
void func_15_64b8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x64b8: goto loc_64b8;
        case 0x64c8: goto loc_64c8;
        case 0x64cb: goto loc_64cb;
        case 0x64de: goto loc_64de;
        case 0x64ea: goto loc_64ea;
        case 0x64f6: goto loc_64f6;
        case 0x64f9: goto loc_64f9;
        case 0x64fe: goto loc_64fe;
        case 0x7b8a: goto loc_7b8a;
        case 0x7b8d: goto loc_7b8d;
        case 0x7b95: goto loc_7b95;
        default: break;
    }

loc_64b8:
    /* LD D,B */
    /* 15:64b8 */     ctx->d = ctx->b;
    /* NOP */
    /* 15:64b9 */     /* NOP */
    /* DI */
    /* 15:64ba */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* INC B */
    /* 15:64bb */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD D,D */
    /* 15:64bc */     ctx->d = ctx->d;
    /* NOP */
    /* 15:64bd */     /* NOP */
    /* DI */
    /* 15:64be */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* INC C */
    /* 15:64bf */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD L,(HL) */
    /* 15:64c0 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 15:64c1 */     /* NOP */
    /* XOR A */
    /* 15:64c2 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$f1),A */
    /* 15:64c3 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* CALL $3b03 */
    /* 15:64c5 */     gb_push16(ctx, 0x64c8);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_64c8:
    /* CALL $5731 */
    /* 15:64c8 */     gb_push16(ctx, 0x64cb);
    ctx->pc = 0x5731;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_64cb:
    /* LDH A,($FF00+$98) */
    /* 15:64cb */     ctx->a = gb_read8(ctx, 0xff98);
    /* PUSH AF */
    /* 15:64cd */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LDH A,($FF00+$99) */
    /* 15:64ce */     ctx->a = gb_read8(ctx, 0xff99);
    /* PUSH AF */
    /* 15:64d0 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,$50 */
    /* 15:64d1 */     ctx->a = 0x50;
    /* LDH ($FF00+$98),A */
    /* 15:64d3 */     gb_write8(ctx, 0xff98, ctx->a);
    /* LD A,$30 */
    /* 15:64d5 */     ctx->a = 0x30;
    /* LDH ($FF00+$99),A */
    /* 15:64d7 */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD A,$10 */
    /* 15:64d9 */     ctx->a = 0x10;
    /* CALL $3ba1 */
    /* 15:64db */     gb_push16(ctx, 0x64de);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
    return;
loc_64de:
    /* LD HL,$ff99 */
    /* 15:64de */     ctx->hl = 0xff99;
    /* LDH A,($FF00+$ec) */
    /* 15:64e1 */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB (HL) */
    /* 15:64e3 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$03 */
    /* 15:64e4 */     gb_add8(ctx, 0x03);
    /* CP $06 */
    /* 15:64e6 */     gb_cp8(ctx, 0x06);
    /* JR NC,20 */
    /* 15:64e8 */     if (!ctx->f_c) {
        ctx->pc = 0x64fe;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x64ea;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_64ea:
    /* LD HL,$ff98 */
    /* 15:64ea */     ctx->hl = 0xff98;
    /* LDH A,($FF00+$ee) */
    /* 15:64ed */     ctx->a = gb_read8(ctx, 0xffee);
    /* SUB (HL) */
    /* 15:64ef */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$03 */
    /* 15:64f0 */     gb_add8(ctx, 0x03);
    /* CP $06 */
    /* 15:64f2 */     gb_cp8(ctx, 0x06);
    /* JR NC,8 */
    /* 15:64f4 */     if (!ctx->f_c) {
        ctx->pc = 0x64fe;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x64f6;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_64f6:
    /* CALL $0c01 */
    /* 15:64f6 */     gb_push16(ctx, 0x64f9);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_64f9:
    /* LD (HL),$60 */
    /* 15:64f9 */     gb_write8(ctx, ctx->hl, 0x60);
    /* CALL $3b09 */
    /* 15:64fb */     gb_push16(ctx, 0x64fe);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_64fe:
    /* POP AF */
    /* 15:64fe */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$99),A */
    /* 15:64ff */     gb_write8(ctx, 0xff99, ctx->a);
    /* POP AF */
    /* 15:6501 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$98),A */
    /* 15:6502 */     gb_write8(ctx, 0xff98, ctx->a);
    /* JP $7b8a */
    /* 15:6504 */     gb_tick(ctx, 16);
    ctx->pc = 0x7b8a; return;
loc_7b8a:
    /* CALL $7b97 */
    /* 15:7b8a */     gb_push16(ctx, 0x7b8d);
    ctx->pc = 0x7b97;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7b8d:
    /* PUSH BC */
    /* 15:7b8d */     gb_push16(ctx, ctx->bc);
    /* LD A,C */
    /* 15:7b8e */     ctx->a = ctx->c;
    /* ADD A,$10 */
    /* 15:7b8f */     gb_add8(ctx, 0x10);
    /* LD C,A */
    /* 15:7b91 */     ctx->c = ctx->a;
    /* CALL $7b97 */
    /* 15:7b92 */     gb_push16(ctx, 0x7b95);
    ctx->pc = 0x7b97;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7b95:
    /* POP BC */
    /* 15:7b95 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 15:7b96 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 15:6514 */
void func_15_6514(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6514: goto loc_6514;
        case 0x6517: goto loc_6517;
        case 0x6519: goto loc_6519;
        case 0x6527: goto loc_6527;
        case 0x652e: goto loc_652e;
        case 0x6531: goto loc_6531;
        case 0x6534: goto loc_6534;
        case 0x6554: goto loc_6554;
        default: break;
    }

loc_6514:
    /* CALL $0c01 */
    /* 15:6514 */     gb_push16(ctx, 0x6517);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6517:
    /* JR NZ,27 */
    /* 15:6517 */     if (!ctx->f_z) {
        ctx->pc = 0x6534;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6519;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6519:
    /* LD ($d224),A */
    /* 15:6519 */     gb_write8(ctx, 0xd224, ctx->a);
    /* LD HL,$c210 */
    /* 15:651c */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 15:651f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:6520 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $08 */
    /* 15:6521 */     gb_sub8(ctx, 0x08);
    /* LD (HL),A */
    /* 15:6523 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $0c01 */
    /* 15:6524 */     gb_push16(ctx, 0x6527);
    ctx->pc = 0xc01;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_6527:
    /* LD (HL),$08 */
    /* 15:6527 */     gb_write8(ctx, ctx->hl, 0x08);
    /* LD A,$04 */
    /* 15:6529 */     ctx->a = 0x04;
    /* CALL $3b03 */
    /* 15:652b */     gb_push16(ctx, 0x652e);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_652e:
    /* CALL $52b7 */
    /* 15:652e */     gb_push16(ctx, 0x6531);
    ctx->pc = 0x52b7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6531:
    /* JP $3b09 */
    /* 15:6531 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_6534:
    /* RRA */
    /* 15:6534 */     gb_rra(ctx);
    /* RRA */
    /* 15:6535 */     gb_rra(ctx);
    /* RRA */
    /* 15:6536 */     gb_rra(ctx);
    /* AND $0f */
    /* 15:6537 */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 15:6539 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:653a */     ctx->d = ctx->b;
    /* LD HL,$6507 */
    /* 15:653b */     ctx->hl = 0x6507;
    /* ADD HL,DE */
    /* 15:653e */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:653f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RLA */
    /* 15:6540 */     gb_rla(ctx);
    /* RLA */
    /* 15:6541 */     gb_rla(ctx);
    /* RLA */
    /* 15:6542 */     gb_rla(ctx);
    /* AND $f8 */
    /* 15:6543 */     gb_and8(ctx, 0xf8);
    /* LD E,A */
    /* 15:6545 */     ctx->e = ctx->a;
    /* RLA */
    /* 15:6546 */     gb_rla(ctx);
    /* AND $f0 */
    /* 15:6547 */     gb_and8(ctx, 0xf0);
    /* ADD A,E */
    /* 15:6549 */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 15:654a */     ctx->e = ctx->a;
    /* LD HL,$644a */
    /* 15:654b */     ctx->hl = 0x644a;
    /* ADD HL,DE */
    /* 15:654e */     gb_add16(ctx, ctx->de);
    /* LD C,$06 */
    /* 15:654f */     ctx->c = 0x06;
    /* CALL $3cdd */
    /* 15:6551 */     gb_push16(ctx, 0x6554);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
    return;
loc_6554:
    /* LD A,$06 */
    /* 15:6554 */     ctx->a = 0x06;
    /* JP $3d97 */
    /* 15:6556 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
}

/* Function at 15:6559 */
void func_15_6559(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6559: goto loc_6559;
        case 0x655c: goto loc_655c;
        case 0x655e: goto loc_655e;
        case 0x656b: goto loc_656b;
        default: break;
    }

loc_6559:
    /* CALL $0c01 */
    /* 15:6559 */     gb_push16(ctx, 0x655c);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_655c:
    /* JR NZ,13 */
    /* 15:655c */     if (!ctx->f_z) {
        ctx->pc = 0x656b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x655e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_655e:
    /* LD (HL),$7f */
    /* 15:655e */     gb_write8(ctx, ctx->hl, 0x7f);
    /* JP $3b09 */
    /* 15:6560 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_656b:
    /* RET */
    /* 15:656b */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 15:6563 */
void func_15_6563(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6563: goto loc_6563;
        case 0x6566: goto loc_6566;
        default: break;
    }

loc_6563:
    /* CALL $7bdd */
    /* 15:6563 */     gb_push16(ctx, 0x6566);
    ctx->pc = 0x7bdd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6566:
    /* LD A,E */
    /* 15:6566 */     ctx->a = ctx->e;
    /* LD ($d21e),A */
    /* 15:6567 */     gb_write8(ctx, 0xd21e, ctx->a);
    /* RET */
    /* 15:656a */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 15:65ac */
void func_15_65ac(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x65ac: goto loc_65ac;
        case 0x65b4: goto loc_65b4;
        case 0x65b6: goto loc_65b6;
        case 0x65b9: goto loc_65b9;
        case 0x65be: goto loc_65be;
        case 0x65c1: goto loc_65c1;
        case 0x65c5: goto loc_65c5;
        case 0x65ca: goto loc_65ca;
        case 0x65ce: goto loc_65ce;
        case 0x65d3: goto loc_65d3;
        case 0x65e9: goto loc_65e9;
        case 0x65f0: goto loc_65f0;
        case 0x65fb: goto loc_65fb;
        default: break;
    }

loc_65ac:
    /* LD A,$00 */
    /* 15:65ac */     ctx->a = 0x00;
    /* LD ($d21e),A */
    /* 15:65ae */     gb_write8(ctx, 0xd21e, ctx->a);
    /* CALL $0c01 */
    /* 15:65b1 */     gb_push16(ctx, 0x65b4);
    ctx->pc = 0xc01;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_65b4:
    /* JR NZ,11 */
    /* 15:65b4 */     if (!ctx->f_z) {
        ctx->pc = 0x65c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x65b6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_65b6:
    /* CALL $0bf7 */
    /* 15:65b6 */     gb_push16(ctx, 0x65b9);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_65b9:
    /* LD (HL),$4c */
    /* 15:65b9 */     gb_write8(ctx, ctx->hl, 0x4c);
    /* CALL $6563 */
    /* 15:65bb */     gb_push16(ctx, 0x65be);
    ctx->pc = 0x6563;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_65be:
    /* JP $3b09 */
    /* 15:65be */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_65c1:
    /* CP $40 */
    /* 15:65c1 */     gb_cp8(ctx, 0x40);
    /* JR NZ,5 */
    /* 15:65c3 */     if (!ctx->f_z) {
        ctx->pc = 0x65ca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x65c5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_65c5:
    /* LD HL,$fff4 */
    /* 15:65c5 */     ctx->hl = 0xfff4;
    /* LD (HL),$19 */
    /* 15:65c8 */     gb_write8(ctx, ctx->hl, 0x19);
    ctx->pc = 0x65ca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_65ca:
    /* CP $58 */
    /* 15:65ca */     gb_cp8(ctx, 0x58);
    /* JR NZ,5 */
    /* 15:65cc */     if (!ctx->f_z) {
        ctx->pc = 0x65d3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x65ce;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_65ce:
    /* LD HL,$fff2 */
    /* 15:65ce */     ctx->hl = 0xfff2;
    /* LD (HL),$39 */
    /* 15:65d1 */     gb_write8(ctx, ctx->hl, 0x39);
    ctx->pc = 0x65d3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_65d3:
    /* RRA */
    /* 15:65d3 */     gb_rra(ctx);
    /* RRA */
    /* 15:65d4 */     gb_rra(ctx);
    /* AND $3f */
    /* 15:65d5 */     gb_and8(ctx, 0x3f);
    /* LD E,A */
    /* 15:65d7 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:65d8 */     ctx->d = ctx->b;
    /* LD HL,$658c */
    /* 15:65d9 */     ctx->hl = 0x658c;
    /* ADD HL,DE */
    /* 15:65dc */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:65dd */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($d224),A */
    /* 15:65de */     gb_write8(ctx, 0xd224, ctx->a);
    /* LD HL,$656c */
    /* 15:65e1 */     ctx->hl = 0x656c;
    /* ADD HL,DE */
    /* 15:65e4 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:65e5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $3b03 */
    /* 15:65e6 */     gb_push16(ctx, 0x65e9);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
    return;
loc_65e9:
    /* LD A,($d224) */
    /* 15:65e9 */     ctx->a = gb_read8(ctx, 0xd224);
    /* CP $05 */
    /* 15:65ec */     gb_cp8(ctx, 0x05);
    /* JR Z,11 */
    /* 15:65ee */     if (ctx->f_z) {
        ctx->pc = 0x65fb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x65f0;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_65f0:
    /* LD A,$f3 */
    /* 15:65f0 */     ctx->a = 0xf3;
    /* LD ($d225),A */
    /* 15:65f2 */     gb_write8(ctx, 0xd225, ctx->a);
    /* LD A,$f0 */
    /* 15:65f5 */     ctx->a = 0xf0;
    /* LD ($d226),A */
    /* 15:65f7 */     gb_write8(ctx, 0xd226, ctx->a);
    /* RET */
    /* 15:65fa */     gb_ret(ctx);
    gb_tick(ctx, 64);
    return;
loc_65fb:
    /* LD A,$f8 */
    /* 15:65fb */     ctx->a = 0xf8;
    /* LD ($d225),A */
    /* 15:65fd */     gb_write8(ctx, 0xd225, ctx->a);
    /* LD A,$fe */
    /* 15:6600 */     ctx->a = 0xfe;
    /* LD ($d226),A */
    /* 15:6602 */     gb_write8(ctx, 0xd226, ctx->a);
    /* RET */
    /* 15:6605 */     gb_ret(ctx);
    gb_tick(ctx, 64);
    return;
}

/* Function at 15:6606 */
void func_15_6606(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x65ef: goto loc_65ef;
        case 0x65f0: goto loc_65f0;
        case 0x6606: goto loc_6606;
        case 0x662a: goto loc_662a;
        case 0x662c: goto loc_662c;
        case 0x662e: goto loc_662e;
        case 0x6636: goto loc_6636;
        case 0x6638: goto loc_6638;
        case 0x664b: goto loc_664b;
        case 0x6654: goto loc_6654;
        case 0x6657: goto loc_6657;
        case 0x665e: goto loc_665e;
        case 0x666e: goto loc_666e;
        case 0x6675: goto loc_6675;
        case 0x667a: goto loc_667a;
        case 0x667b: goto loc_667b;
        case 0x669a: goto loc_669a;
        case 0x66a4: goto loc_66a4;
        case 0x66a6: goto loc_66a6;
        case 0x66cd: goto loc_66cd;
        default: break;
    }

loc_65ef:
    /* DEC BC */
    /* 15:65ef */     ctx->bc--;
    ctx->pc = 0x65f0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_65f0:
    /* LD A,$f3 */
    /* 15:65f0 */     ctx->a = 0xf3;
    /* LD ($d225),A */
    /* 15:65f2 */     gb_write8(ctx, 0xd225, ctx->a);
    /* LD A,$f0 */
    /* 15:65f5 */     ctx->a = 0xf0;
    /* LD ($d226),A */
    /* 15:65f7 */     gb_write8(ctx, 0xd226, ctx->a);
    /* RET */
    /* 15:65fa */     gb_ret(ctx);
    gb_tick(ctx, 64);
    return;
loc_6606:
    /* INC BC */
    /* 15:6606 */     ctx->bc++;
    /* LD (BC),A */
    /* 15:6607 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0000 */
    /* 15:6608 */     ctx->bc = 0x0000;
    /* LD BC,$0302 */
    /* 15:660b */     ctx->bc = 0x0302;
    /* ADD SP,0 */
    /* 15:660e */     gb_add_sp(ctx, 0);
    /* JR 24 */
    /* 15:6610 */     gb_tick(ctx, 12);
    ctx->pc = 0x662a; return;
loc_662a:
    /* JR NC,-61 */
    /* 15:662a */     if (!ctx->f_c) {
        ctx->pc = 0x65ef;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x662c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_662c:
    /* ADD HL,BC */
    /* 15:662c */     gb_add16(ctx, ctx->bc);
    /* DEC SP */
    /* 15:662d */     ctx->sp--;
    ctx->pc = 0x662e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_662e:
    /* LD A,($d21e) */
    /* 15:662e */     ctx->a = gb_read8(ctx, 0xd21e);
    /* AND A */
    /* 15:6631 */     gb_and8(ctx, ctx->a);
    /* LD A,$f5 */
    /* 15:6632 */     ctx->a = 0xf5;
    /* JR Z,2 */
    /* 15:6634 */     if (ctx->f_z) {
        ctx->pc = 0x6638;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6636;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6636:
    /* LD A,$0b */
    /* 15:6636 */     ctx->a = 0x0b;
    ctx->pc = 0x6638;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6638:
    /* LD ($d225),A */
    /* 15:6638 */     gb_write8(ctx, 0xd225, ctx->a);
    /* LD A,$ee */
    /* 15:663b */     ctx->a = 0xee;
    /* LD ($d226),A */
    /* 15:663d */     gb_write8(ctx, 0xd226, ctx->a);
    /* LDH A,($FF00+$e7) */
    /* 15:6640 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 15:6642 */     gb_rra(ctx);
    /* RRA */
    /* 15:6643 */     gb_rra(ctx);
    /* RRA */
    /* 15:6644 */     gb_rra(ctx);
    /* NOP */
    /* 15:6645 */     /* NOP */
    /* AND $01 */
    /* 15:6646 */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 15:6648 */     gb_push16(ctx, 0x664b);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_664b:
    /* LD A,($d21e) */
    /* 15:664b */     ctx->a = gb_read8(ctx, 0xd21e);
    /* AND A */
    /* 15:664e */     gb_and8(ctx, ctx->a);
    /* LD HL,$6606 */
    /* 15:664f */     ctx->hl = 0x6606;
    /* JR Z,3 */
    /* 15:6652 */     if (ctx->f_z) {
        ctx->pc = 0x6657;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6654;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6654:
    /* LD HL,$660a */
    /* 15:6654 */     ctx->hl = 0x660a;
    ctx->pc = 0x6657;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6657:
    /* LDH A,($FF00+$e7) */
    /* 15:6657 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 15:6659 */     gb_rra(ctx);
    /* RRA */
    /* 15:665a */     gb_rra(ctx);
    /* RRA */
    /* 15:665b */     gb_rra(ctx);
    /* NOP */
    /* 15:665c */     /* NOP */
    /* NOP */
    /* 15:665d */     /* NOP */
    ctx->pc = 0x665e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_665e:
    /* AND $03 */
    /* 15:665e */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 15:6660 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:6661 */     ctx->d = ctx->b;
    /* ADD HL,DE */
    /* 15:6662 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:6663 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 15:6664 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($d224),A */
    /* 15:6665 */     gb_write8(ctx, 0xd224, ctx->a);
    /* LDH A,($FF00+$e7) */
    /* 15:6668 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $1f */
    /* 15:666a */     gb_and8(ctx, 0x1f);
    /* JR NZ,95 */
    /* 15:666c */     if (!ctx->f_z) {
        ctx->pc = 0x66cd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x666e;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_666e:
    /* LD A,($d221) */
    /* 15:666e */     ctx->a = gb_read8(ctx, 0xd221);
    /* CP $06 */
    /* 15:6671 */     gb_cp8(ctx, 0x06);
    /* JR NC,88 */
    /* 15:6673 */     if (!ctx->f_c) {
        ctx->pc = 0x66cd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6675;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6675:
    /* LD A,$e6 */
    /* 15:6675 */     ctx->a = 0xe6;
    /* CALL $3b7d */
    /* 15:6677 */     gb_push16(ctx, 0x667a);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_667a:
    /* RET C */
    /* 15:667a */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x667b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_667b:
    /* LD HL,$c2e0 */
    /* 15:667b */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 15:667e */     gb_add16(ctx, ctx->de);
    /* LD (HL),$30 */
    /* 15:667f */     gb_write8(ctx, ctx->hl, 0x30);
    /* LD HL,$c2b0 */
    /* 15:6681 */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 15:6684 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$02 */
    /* 15:6685 */     gb_write8(ctx, ctx->hl, 0x02);
    /* PUSH BC */
    /* 15:6687 */     gb_push16(ctx, ctx->bc);
    /* LD HL,$c340 */
    /* 15:6688 */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 15:668b */     gb_add16(ctx, ctx->de);
    /* LD (HL),$42 */
    /* 15:668c */     gb_write8(ctx, ctx->hl, 0x42);
    /* LD HL,$c350 */
    /* 15:668e */     ctx->hl = 0xc350;
    /* ADD HL,DE */
    /* 15:6691 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 15:6692 */     gb_write8(ctx, ctx->hl, 0x00);
    /* PUSH DE */
    /* 15:6694 */     gb_push16(ctx, ctx->de);
    /* LD C,E */
    /* 15:6695 */     ctx->c = ctx->e;
    /* LD B,D */
    /* 15:6696 */     ctx->b = ctx->d;
    /* CALL $3ae1 */
    /* 15:6697 */     gb_push16(ctx, 0x669a);
    ctx->pc = 0x3ae1;
    gb_tick(ctx, 192);
    if (ctx->stopped) return;
    return;
loc_669a:
    /* POP DE */
    /* 15:669a */     ctx->de = gb_pop16(ctx);
    /* LD A,($d21e) */
    /* 15:669b */     ctx->a = gb_read8(ctx, 0xd21e);
    /* AND A */
    /* 15:669e */     gb_and8(ctx, ctx->a);
    /* LD A,($d221) */
    /* 15:669f */     ctx->a = gb_read8(ctx, 0xd221);
    /* JR NZ,2 */
    /* 15:66a2 */     if (!ctx->f_z) {
        ctx->pc = 0x66a6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x66a4;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_66a4:
    /* XOR $07 */
    /* 15:66a4 */     gb_xor8(ctx, 0x07);
    ctx->pc = 0x66a6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_66a6:
    /* LD C,A */
    /* 15:66a6 */     ctx->c = ctx->a;
    /* LD HL,$6616 */
    /* 15:66a7 */     ctx->hl = 0x6616;
    /* ADD HL,BC */
    /* 15:66aa */     gb_add16(ctx, ctx->bc);
    /* LD A,($d225) */
    /* 15:66ab */     ctx->a = gb_read8(ctx, 0xd225);
    /* ADD A,(HL) */
    /* 15:66ae */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$ffd7 */
    /* 15:66af */     ctx->hl = 0xffd7;
    /* ADD A,(HL) */
    /* 15:66b2 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c200 */
    /* 15:66b3 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 15:66b6 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:66b7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$660e */
    /* 15:66b8 */     ctx->hl = 0x660e;
    /* ADD HL,BC */
    /* 15:66bb */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:66bc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $0c */
    /* 15:66bd */     gb_sub8(ctx, 0x0c);
    /* LD HL,$ffd8 */
    /* 15:66bf */     ctx->hl = 0xffd8;
    /* ADD A,(HL) */
    /* 15:66c2 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c210 */
    /* 15:66c3 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 15:66c6 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:66c7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d221 */
    /* 15:66c8 */     ctx->hl = 0xd221;
    /* INC (HL) */
    /* 15:66cb */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* POP BC */
    /* 15:66cc */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x66cd;
    gb_tick(ctx, 216);
    if (ctx->stopped) return;
loc_66cd:
    /* RET */
    /* 15:66cd */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 15:6613 */
void func_15_6613(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6613: goto loc_6613;
        case 0x6621: goto loc_6621;
        case 0x6623: goto loc_6623;
        case 0x6629: goto loc_6629;
        case 0x662e: goto loc_662e;
        case 0x6636: goto loc_6636;
        case 0x6638: goto loc_6638;
        case 0x664b: goto loc_664b;
        case 0x6654: goto loc_6654;
        case 0x6657: goto loc_6657;
        case 0x665e: goto loc_665e;
        case 0x666e: goto loc_666e;
        case 0x6675: goto loc_6675;
        case 0x667a: goto loc_667a;
        case 0x667b: goto loc_667b;
        case 0x669a: goto loc_669a;
        case 0x66a4: goto loc_66a4;
        case 0x66a6: goto loc_66a6;
        case 0x66cd: goto loc_66cd;
        default: break;
    }

loc_6613:
    /* ADD SP,-24 */
    /* 15:6613 */     gb_add_sp(ctx, -24);
    /* NOP */
    /* 15:6615 */     /* NOP */
    /* STOP */
    /* 15:6616 */     gb_stop(ctx);
    /* STOP */
    /* 15:6618 */     gb_stop(ctx);
    /* ADD SP,-16 */
    /* 15:661a */     gb_add_sp(ctx, -16);
    /* STOP */
    /* 15:661c */     gb_stop(ctx);
    /* CALL $0bf7 */
    /* 15:661e */     gb_push16(ctx, 0x6621);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_6621:
    /* JR NZ,11 */
    /* 15:6621 */     if (!ctx->f_z) {
        ctx->pc = 0x662e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6623;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6623:
    /* LD ($d221),A */
    /* 15:6623 */     gb_write8(ctx, 0xd221, ctx->a);
    /* CALL $0c01 */
    /* 15:6626 */     gb_push16(ctx, 0x6629);
    ctx->pc = 0xc01;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_6629:
    /* LD (HL),$30 */
    /* 15:6629 */     gb_write8(ctx, ctx->hl, 0x30);
    /* JP $3b09 */
    /* 15:662b */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_662e:
    /* LD A,($d21e) */
    /* 15:662e */     ctx->a = gb_read8(ctx, 0xd21e);
    /* AND A */
    /* 15:6631 */     gb_and8(ctx, ctx->a);
    /* LD A,$f5 */
    /* 15:6632 */     ctx->a = 0xf5;
    /* JR Z,2 */
    /* 15:6634 */     if (ctx->f_z) {
        ctx->pc = 0x6638;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6636;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6636:
    /* LD A,$0b */
    /* 15:6636 */     ctx->a = 0x0b;
    ctx->pc = 0x6638;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6638:
    /* LD ($d225),A */
    /* 15:6638 */     gb_write8(ctx, 0xd225, ctx->a);
    /* LD A,$ee */
    /* 15:663b */     ctx->a = 0xee;
    /* LD ($d226),A */
    /* 15:663d */     gb_write8(ctx, 0xd226, ctx->a);
    /* LDH A,($FF00+$e7) */
    /* 15:6640 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 15:6642 */     gb_rra(ctx);
    /* RRA */
    /* 15:6643 */     gb_rra(ctx);
    /* RRA */
    /* 15:6644 */     gb_rra(ctx);
    /* NOP */
    /* 15:6645 */     /* NOP */
    /* AND $01 */
    /* 15:6646 */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 15:6648 */     gb_push16(ctx, 0x664b);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_664b:
    /* LD A,($d21e) */
    /* 15:664b */     ctx->a = gb_read8(ctx, 0xd21e);
    /* AND A */
    /* 15:664e */     gb_and8(ctx, ctx->a);
    /* LD HL,$6606 */
    /* 15:664f */     ctx->hl = 0x6606;
    /* JR Z,3 */
    /* 15:6652 */     if (ctx->f_z) {
        ctx->pc = 0x6657;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6654;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6654:
    /* LD HL,$660a */
    /* 15:6654 */     ctx->hl = 0x660a;
    ctx->pc = 0x6657;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6657:
    /* LDH A,($FF00+$e7) */
    /* 15:6657 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 15:6659 */     gb_rra(ctx);
    /* RRA */
    /* 15:665a */     gb_rra(ctx);
    /* RRA */
    /* 15:665b */     gb_rra(ctx);
    /* NOP */
    /* 15:665c */     /* NOP */
    /* NOP */
    /* 15:665d */     /* NOP */
    ctx->pc = 0x665e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_665e:
    /* AND $03 */
    /* 15:665e */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 15:6660 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:6661 */     ctx->d = ctx->b;
    /* ADD HL,DE */
    /* 15:6662 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:6663 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 15:6664 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($d224),A */
    /* 15:6665 */     gb_write8(ctx, 0xd224, ctx->a);
    /* LDH A,($FF00+$e7) */
    /* 15:6668 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $1f */
    /* 15:666a */     gb_and8(ctx, 0x1f);
    /* JR NZ,95 */
    /* 15:666c */     if (!ctx->f_z) {
        ctx->pc = 0x66cd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x666e;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_666e:
    /* LD A,($d221) */
    /* 15:666e */     ctx->a = gb_read8(ctx, 0xd221);
    /* CP $06 */
    /* 15:6671 */     gb_cp8(ctx, 0x06);
    /* JR NC,88 */
    /* 15:6673 */     if (!ctx->f_c) {
        ctx->pc = 0x66cd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6675;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6675:
    /* LD A,$e6 */
    /* 15:6675 */     ctx->a = 0xe6;
    /* CALL $3b7d */
    /* 15:6677 */     gb_push16(ctx, 0x667a);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_667a:
    /* RET C */
    /* 15:667a */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x667b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_667b:
    /* LD HL,$c2e0 */
    /* 15:667b */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 15:667e */     gb_add16(ctx, ctx->de);
    /* LD (HL),$30 */
    /* 15:667f */     gb_write8(ctx, ctx->hl, 0x30);
    /* LD HL,$c2b0 */
    /* 15:6681 */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 15:6684 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$02 */
    /* 15:6685 */     gb_write8(ctx, ctx->hl, 0x02);
    /* PUSH BC */
    /* 15:6687 */     gb_push16(ctx, ctx->bc);
    /* LD HL,$c340 */
    /* 15:6688 */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 15:668b */     gb_add16(ctx, ctx->de);
    /* LD (HL),$42 */
    /* 15:668c */     gb_write8(ctx, ctx->hl, 0x42);
    /* LD HL,$c350 */
    /* 15:668e */     ctx->hl = 0xc350;
    /* ADD HL,DE */
    /* 15:6691 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 15:6692 */     gb_write8(ctx, ctx->hl, 0x00);
    /* PUSH DE */
    /* 15:6694 */     gb_push16(ctx, ctx->de);
    /* LD C,E */
    /* 15:6695 */     ctx->c = ctx->e;
    /* LD B,D */
    /* 15:6696 */     ctx->b = ctx->d;
    /* CALL $3ae1 */
    /* 15:6697 */     gb_push16(ctx, 0x669a);
    ctx->pc = 0x3ae1;
    gb_tick(ctx, 192);
    if (ctx->stopped) return;
    return;
loc_669a:
    /* POP DE */
    /* 15:669a */     ctx->de = gb_pop16(ctx);
    /* LD A,($d21e) */
    /* 15:669b */     ctx->a = gb_read8(ctx, 0xd21e);
    /* AND A */
    /* 15:669e */     gb_and8(ctx, ctx->a);
    /* LD A,($d221) */
    /* 15:669f */     ctx->a = gb_read8(ctx, 0xd221);
    /* JR NZ,2 */
    /* 15:66a2 */     if (!ctx->f_z) {
        ctx->pc = 0x66a6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x66a4;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_66a4:
    /* XOR $07 */
    /* 15:66a4 */     gb_xor8(ctx, 0x07);
    ctx->pc = 0x66a6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_66a6:
    /* LD C,A */
    /* 15:66a6 */     ctx->c = ctx->a;
    /* LD HL,$6616 */
    /* 15:66a7 */     ctx->hl = 0x6616;
    /* ADD HL,BC */
    /* 15:66aa */     gb_add16(ctx, ctx->bc);
    /* LD A,($d225) */
    /* 15:66ab */     ctx->a = gb_read8(ctx, 0xd225);
    /* ADD A,(HL) */
    /* 15:66ae */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$ffd7 */
    /* 15:66af */     ctx->hl = 0xffd7;
    /* ADD A,(HL) */
    /* 15:66b2 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c200 */
    /* 15:66b3 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 15:66b6 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:66b7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$660e */
    /* 15:66b8 */     ctx->hl = 0x660e;
    /* ADD HL,BC */
    /* 15:66bb */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:66bc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $0c */
    /* 15:66bd */     gb_sub8(ctx, 0x0c);
    /* LD HL,$ffd8 */
    /* 15:66bf */     ctx->hl = 0xffd8;
    /* ADD A,(HL) */
    /* 15:66c2 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c210 */
    /* 15:66c3 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 15:66c6 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:66c7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d221 */
    /* 15:66c8 */     ctx->hl = 0xd221;
    /* INC (HL) */
    /* 15:66cb */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* POP BC */
    /* 15:66cc */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x66cd;
    gb_tick(ctx, 216);
    if (ctx->stopped) return;
loc_66cd:
    /* RET */
    /* 15:66cd */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 15:66e1 */
void func_15_66e1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x66e1: goto loc_66e1;
        case 0x66fb: goto loc_66fb;
        case 0x66fd: goto loc_66fd;
        case 0x6706: goto loc_6706;
        case 0x670b: goto loc_670b;
        case 0x670d: goto loc_670d;
        case 0x6728: goto loc_6728;
        case 0x672a: goto loc_672a;
        case 0x6745: goto loc_6745;
        case 0x674a: goto loc_674a;
        case 0x674d: goto loc_674d;
        case 0x6754: goto loc_6754;
        default: break;
    }

loc_66e1:
    /* LD ($d226),A */
    /* 15:66e1 */     gb_write8(ctx, 0xd226, ctx->a);
    /* LDH A,($FF00+$e7) */
    /* 15:66e4 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 15:66e6 */     gb_rra(ctx);
    /* RRA */
    /* 15:66e7 */     gb_rra(ctx);
    /* RRA */
    /* 15:66e8 */     gb_rra(ctx);
    /* NOP */
    /* 15:66e9 */     /* NOP */
    /* NOP */
    /* 15:66ea */     /* NOP */
    /* AND $03 */
    /* 15:66eb */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 15:66ed */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:66ee */     ctx->d = ctx->b;
    /* LD HL,$66ce */
    /* 15:66ef */     ctx->hl = 0x66ce;
    /* ADD HL,DE */
    /* 15:66f2 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:66f3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 15:66f4 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($d224),A */
    /* 15:66f5 */     gb_write8(ctx, 0xd224, ctx->a);
    /* CALL $0c01 */
    /* 15:66f8 */     gb_push16(ctx, 0x66fb);
    ctx->pc = 0xc01;
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
    return;
loc_66fb:
    /* JR NZ,87 */
    /* 15:66fb */     if (!ctx->f_z) {
        ctx->pc = 0x6754;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x66fd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_66fd:
    /* LD (HL),$40 */
    /* 15:66fd */     gb_write8(ctx, ctx->hl, 0x40);
    /* XOR A */
    /* 15:66ff */     gb_xor8(ctx, ctx->a);
    /* LD ($d224),A */
    /* 15:6700 */     gb_write8(ctx, 0xd224, ctx->a);
    /* CALL $3b09 */
    /* 15:6703 */     gb_push16(ctx, 0x6706);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_6706:
    /* LD A,$e6 */
    /* 15:6706 */     ctx->a = 0xe6;
    /* CALL $3b7d */
    /* 15:6708 */     gb_push16(ctx, 0x670b);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_670b:
    /* JR C,71 */
    /* 15:670b */     if (ctx->f_c) {
        ctx->pc = 0x6754;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x670d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_670d:
    /* LD HL,$c2b0 */
    /* 15:670d */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 15:6710 */     gb_add16(ctx, ctx->de);
    /* INC (HL) */
    /* 15:6711 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LDH A,($FF00+$d8) */
    /* 15:6712 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* SUB $10 */
    /* 15:6714 */     gb_sub8(ctx, 0x10);
    /* LD HL,$c210 */
    /* 15:6716 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 15:6719 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:671a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,($d21e) */
    /* 15:671b */     ctx->a = gb_read8(ctx, 0xd21e);
    /* LD HL,$c380 */
    /* 15:671e */     ctx->hl = 0xc380;
    /* ADD HL,DE */
    /* 15:6721 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:6722 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* AND A */
    /* 15:6723 */     gb_and8(ctx, ctx->a);
    /* LD A,$08 */
    /* 15:6724 */     ctx->a = 0x08;
    /* JR NZ,2 */
    /* 15:6726 */     if (!ctx->f_z) {
        ctx->pc = 0x672a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6728;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
loc_6728:
    /* LD A,$f8 */
    /* 15:6728 */     ctx->a = 0xf8;
    ctx->pc = 0x672a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_672a:
    /* LD HL,$ffd7 */
    /* 15:672a */     ctx->hl = 0xffd7;
    /* ADD A,(HL) */
    /* 15:672d */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c200 */
    /* 15:672e */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 15:6731 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:6732 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c340 */
    /* 15:6733 */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 15:6736 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$40 */
    /* 15:6737 */     gb_write8(ctx, ctx->hl, 0x40);
    /* LD HL,$c350 */
    /* 15:6739 */     ctx->hl = 0xc350;
    /* ADD HL,DE */
    /* 15:673c */     gb_add16(ctx, ctx->de);
    /* LD (HL),$08 */
    /* 15:673d */     gb_write8(ctx, ctx->hl, 0x08);
    /* PUSH BC */
    /* 15:673f */     gb_push16(ctx, ctx->bc);
    /* LD C,E */
    /* 15:6740 */     ctx->c = ctx->e;
    /* LD B,D */
    /* 15:6741 */     ctx->b = ctx->d;
    /* CALL $3ae1 */
    /* 15:6742 */     gb_push16(ctx, 0x6745);
    ctx->pc = 0x3ae1;
    gb_tick(ctx, 160);
    if (ctx->stopped) return;
    return;
loc_6745:
    /* LD A,$18 */
    /* 15:6745 */     ctx->a = 0x18;
    /* CALL $3ba1 */
    /* 15:6747 */     gb_push16(ctx, 0x674a);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_674a:
    /* CALL $0c01 */
    /* 15:674a */     gb_push16(ctx, 0x674d);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_674d:
    /* LD (HL),$30 */
    /* 15:674d */     gb_write8(ctx, ctx->hl, 0x30);
    /* LD A,$27 */
    /* 15:674f */     ctx->a = 0x27;
    /* LDH ($FF00+$f4),A */
    /* 15:6751 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* POP BC */
    /* 15:6753 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x6754;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6754:
    /* LD A,$02 */
    /* 15:6754 */     ctx->a = 0x02;
    /* JP $3b03 */
    /* 15:6756 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 15:6759 */
void func_15_6759(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6759: goto loc_6759;
        case 0x675c: goto loc_675c;
        case 0x675e: goto loc_675e;
        case 0x6763: goto loc_6763;
        case 0x676d: goto loc_676d;
        case 0x6770: goto loc_6770;
        default: break;
    }

loc_6759:
    /* CALL $0c01 */
    /* 15:6759 */     gb_push16(ctx, 0x675c);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_675c:
    /* JR NZ,18 */
    /* 15:675c */     if (!ctx->f_z) {
        ctx->pc = 0x6770;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x675e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_675e:
    /* LD (HL),$1f */
    /* 15:675e */     gb_write8(ctx, ctx->hl, 0x1f);
    /* CALL $2804 */
    /* 15:6760 */     gb_push16(ctx, 0x6763);
    ctx->pc = 0x2804;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6763:
    /* AND $07 */
    /* 15:6763 */     gb_and8(ctx, 0x07);
    /* LD HL,$c2c0 */
    /* 15:6765 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 15:6768 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:6769 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $512e */
    /* 15:676a */     gb_push16(ctx, 0x676d);
    ctx->pc = 0x512e;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_676d:
    /* CALL $3b09 */
    /* 15:676d */     gb_push16(ctx, 0x6770);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6770:
    /* LD A,$03 */
    /* 15:6770 */     ctx->a = 0x03;
    /* JP $3b03 */
    /* 15:6772 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 15:6775 */
void func_15_6775(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5e09: goto loc_5e09;
        case 0x5e0e: goto loc_5e0e;
        case 0x5e11: goto loc_5e11;
        case 0x5e14: goto loc_5e14;
        case 0x5e1b: goto loc_5e1b;
        case 0x5e1e: goto loc_5e1e;
        case 0x5e24: goto loc_5e24;
        case 0x5e26: goto loc_5e26;
        case 0x5e2a: goto loc_5e2a;
        case 0x5e2d: goto loc_5e2d;
        case 0x5e30: goto loc_5e30;
        case 0x5e33: goto loc_5e33;
        case 0x5e3b: goto loc_5e3b;
        case 0x5e3e: goto loc_5e3e;
        case 0x5e49: goto loc_5e49;
        case 0x5e4e: goto loc_5e4e;
        case 0x5e4f: goto loc_5e4f;
        case 0x5e61: goto loc_5e61;
        case 0x5e7f: goto loc_5e7f;
        case 0x5e87: goto loc_5e87;
        case 0x5e8a: goto loc_5e8a;
        case 0x5e9a: goto loc_5e9a;
        case 0x6775: goto loc_6775;
        case 0x6777: goto loc_6777;
        case 0x677a: goto loc_677a;
        case 0x677c: goto loc_677c;
        case 0x677f: goto loc_677f;
        case 0x6781: goto loc_6781;
        case 0x6783: goto loc_6783;
        case 0x6787: goto loc_6787;
        case 0x67a1: goto loc_67a1;
        case 0x67a2: goto loc_67a2;
        case 0x67a5: goto loc_67a5;
        case 0x67a7: goto loc_67a7;
        case 0x67b1: goto loc_67b1;
        case 0x67b7: goto loc_67b7;
        case 0x67c4: goto loc_67c4;
        case 0x67c7: goto loc_67c7;
        case 0x67cc: goto loc_67cc;
        case 0x67d0: goto loc_67d0;
        case 0x67d3: goto loc_67d3;
        case 0x67dc: goto loc_67dc;
        case 0x67df: goto loc_67df;
        case 0x67f2: goto loc_67f2;
        case 0x67f3: goto loc_67f3;
        case 0x67f6: goto loc_67f6;
        case 0x67fb: goto loc_67fb;
        case 0x67ff: goto loc_67ff;
        case 0x7b8a: goto loc_7b8a;
        case 0x7b8d: goto loc_7b8d;
        case 0x7b95: goto loc_7b95;
        case 0x7c33: goto loc_7c33;
        default: break;
    }

loc_5e09:
    /* LDH A,($FF00+$fe) */
    /* 15:5e09 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* INC B */
    /* 15:5e0b */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,28 */
    /* 15:5e0c */     if (!ctx->f_z) {
        ctx->pc = 0x5e2a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e0e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5e0e:
    /* CALL $0bfc */
    /* 15:5e0e */     gb_push16(ctx, 0x5e11);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e11:
    /* JP Z,$7c33 */
    /* 15:5e11 */     if (ctx->f_z) {
        ctx->pc = 0x7c33;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5e14;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5e14:
    /* XOR C */
    /* 15:5e14 */     gb_xor8(ctx, ctx->c);
    /* BIT 0,A */
    /* 15:5e15 */     gb_bit(ctx, 0, ctx->a);
    /* LD E,$ff */
    /* 15:5e17 */     ctx->e = 0xff;
    /* JR Z,11 */
    /* 15:5e19 */     if (ctx->f_z) {
        ctx->pc = 0x5e26;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5e1b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5e1b:
    /* CALL $0bfc */
    /* 15:5e1b */     gb_push16(ctx, 0x5e1e);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e1e:
    /* LD E,$01 */
    /* 15:5e1e */     ctx->e = 0x01;
    /* CP $08 */
    /* 15:5e20 */     gb_cp8(ctx, 0x08);
    /* JR NC,2 */
    /* 15:5e22 */     if (!ctx->f_c) {
        ctx->pc = 0x5e26;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5e24;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5e24:
    /* LD E,$02 */
    /* 15:5e24 */     ctx->e = 0x02;
    ctx->pc = 0x5e26;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5e26:
    /* LD A,E */
    /* 15:5e26 */     ctx->a = ctx->e;
    /* JP $3b03 */
    /* 15:5e27 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_5e2a:
    /* CALL $7b8a */
    /* 15:5e2a */     gb_push16(ctx, 0x5e2d);
    ctx->pc = 0x7b8a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e2d:
    /* CALL $3b1a */
    /* 15:5e2d */     gb_push16(ctx, 0x5e30);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e30:
    /* LDH A,($FF00+$f0) */
    /* 15:5e30 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 15:5e32 */     gb_push16(ctx, 0x5e33);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e33:
    /* DEC SP */
    /* 15:5e33 */     ctx->sp--;
    /* LD E,(HL) */
    /* 15:5e34 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* ADC A,E */
    /* 15:5e35 */     gb_adc8(ctx, ctx->e);
    /* LD E,(HL) */
    /* 15:5e36 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* OR D */
    /* 15:5e37 */     gb_or8(ctx, ctx->d);
    /* LD E,(HL) */
    /* 15:5e38 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* JR Z,95 */
    /* 15:5e39 */     if (ctx->f_z) {
        ctx->pc = 0x5e9a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5e3b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5e3b:
    /* CALL $3b30 */
    /* 15:5e3b */     gb_push16(ctx, 0x5e3e);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e3e:
    /* LD HL,$c3d0 */
    /* 15:5e3e */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 15:5e41 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:5e42 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 15:5e43 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 15:5e44 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* AND $03 */
    /* 15:5e45 */     gb_and8(ctx, 0x03);
    /* JR NZ,54 */
    /* 15:5e47 */     if (!ctx->f_z) {
        ctx->pc = 0x5e7f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e49;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_5e49:
    /* LD A,$e6 */
    /* 15:5e49 */     ctx->a = 0xe6;
    /* CALL $3b7d */
    /* 15:5e4b */     gb_push16(ctx, 0x5e4e);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5e4e:
    /* RET C */
    /* 15:5e4e */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x5e4f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5e4f:
    /* LD HL,$c340 */
    /* 15:5e4f */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 15:5e52 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$c2 */
    /* 15:5e53 */     gb_write8(ctx, ctx->hl, 0xc2);
    /* LD HL,$c350 */
    /* 15:5e55 */     ctx->hl = 0xc350;
    /* ADD HL,DE */
    /* 15:5e58 */     gb_add16(ctx, ctx->de);
    /* LD (HL),D */
    /* 15:5e59 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD HL,$c440 */
    /* 15:5e5a */     ctx->hl = 0xc440;
    /* ADD HL,DE */
    /* 15:5e5d */     gb_add16(ctx, ctx->de);
    /* INC (HL) */
    /* 15:5e5e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LDH A,($FF00+$d7) */
    /* 15:5e5f */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x5e61;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_5e61:
    /* LD HL,$c200 */
    /* 15:5e61 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 15:5e64 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:5e65 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 15:5e66 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 15:5e68 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 15:5e6b */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:5e6c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2f0 */
    /* 15:5e6d */     ctx->hl = 0xc2f0;
    /* ADD HL,DE */
    /* 15:5e70 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$0f */
    /* 15:5e71 */     gb_write8(ctx, ctx->hl, 0x0f);
    /* LD HL,$c3b0 */
    /* 15:5e73 */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 15:5e76 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 15:5e77 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c290 */
    /* 15:5e79 */     ctx->hl = 0xc290;
    /* ADD HL,DE */
    /* 15:5e7c */     gb_add16(ctx, ctx->de);
    /* LD (HL),$04 */
    /* 15:5e7d */     gb_write8(ctx, ctx->hl, 0x04);
    ctx->pc = 0x5e7f;
    gb_tick(ctx, 164);
    if (ctx->stopped) return;
loc_5e7f:
    /* LD HL,$c2a0 */
    /* 15:5e7f */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 15:5e82 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:5e83 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 15:5e84 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 15:5e85 */     if (ctx->f_z) {
        ctx->pc = 0x5e8a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5e87;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5e87:
    /* JP $7c33 */
    /* 15:5e87 */     gb_tick(ctx, 16);
    ctx->pc = 0x7c33; return;
loc_5e8a:
    /* RET */
    /* 15:5e8a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_5e9a:
    /* LD HL,$c250 */
    /* 15:5e9a */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 15:5e9d */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:5e9e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 15:5e9f */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LDH ($FF00+$9a),A */
    /* 15:5ea1 */     gb_write8(ctx, 0xff9a, ctx->a);
    /* CPL */
    /* 15:5ea3 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 15:5ea4 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD HL,$c240 */
    /* 15:5ea5 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 15:5ea8 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:5ea9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$10 */
    /* 15:5eaa */     ctx->a = 0x10;
    /* LD ($c13e),A */
    /* 15:5eac */     gb_write8(ctx, 0xc13e, ctx->a);
    /* JP $3b09 */
    /* 15:5eaf */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_6775:
    /* JR Z,80 */
    /* 15:6775 */     if (ctx->f_z) {
        ctx->pc = 0x67c7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6777;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6777:
    /* LD A,B */
    /* 15:6777 */     ctx->a = ctx->b;
    /* JR Z,120 */
    /* 15:6778 */     if (ctx->f_z) {
        ctx->pc = 0x67f2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x677a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_677a:
    /* JR Z,80 */
    /* 15:677a */     if (ctx->f_z) {
        ctx->pc = 0x67cc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x677c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_677c:
    /* LD A,B */
    /* 15:677c */     ctx->a = ctx->b;
    /* JR NZ,40 */
    /* 15:677d */     if (!ctx->f_z) {
        ctx->pc = 0x67a7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x677f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_677f:
    /* JR NZ,48 */
    /* 15:677f */     if (!ctx->f_z) {
        ctx->pc = 0x67b1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6781;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6781:
    /* JR NC,80 */
    /* 15:6781 */     if (!ctx->f_c) {
        ctx->pc = 0x67d3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6783;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6783:
    /* LD D,B */
    /* 15:6783 */     ctx->d = ctx->b;
    /* LD D,B */
    /* 15:6784 */     ctx->d = ctx->b;
    /* JR NZ,30 */
    /* 15:6785 */     if (!ctx->f_z) {
        ctx->pc = 0x67a5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6787;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6787:
    /* INC E */
    /* 15:6787 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,(DE) */
    /* 15:6788 */     ctx->a = gb_read8(ctx, ctx->de);
    /* JR 22 */
    /* 15:6789 */     gb_tick(ctx, 12);
    ctx->pc = 0x67a1; return;
loc_67a1:
    /* RET NZ */
    /* 15:67a1 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x67a2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_67a2:
    /* JP NZ,$5e09 */
    /* 15:67a2 */     if (!ctx->f_z) {
        ctx->pc = 0x5e09;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x67a5;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_67a5:
    /* LD D,B */
    /* 15:67a5 */     ctx->d = ctx->b;
    /* LD HL,$6775 */
    /* 15:67a6 */     ctx->hl = 0x6775;
    /* ADD HL,DE */
    /* 15:67a9 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:67aa */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$98),A */
    /* 15:67ab */     gb_write8(ctx, 0xff98, ctx->a);
    /* LD HL,$677d */
    /* 15:67ad */     ctx->hl = 0x677d;
    /* ADD HL,DE */
    /* 15:67b0 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x67b1;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    goto loc_67b1; /* fallthrough */
loc_67a7:
    /* LD (HL),L */
    /* 15:67a7 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* LD H,A */
    /* 15:67a8 */     ctx->h = ctx->a;
    /* ADD HL,DE */
    /* 15:67a9 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:67aa */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$98),A */
    /* 15:67ab */     gb_write8(ctx, 0xff98, ctx->a);
    /* LD HL,$677d */
    /* 15:67ad */     ctx->hl = 0x677d;
    /* ADD HL,DE */
    /* 15:67b0 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x67b1;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_67b1:
    /* LD A,(HL) */
    /* 15:67b1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$99),A */
    /* 15:67b2 */     gb_write8(ctx, 0xff99, ctx->a);
    /* CALL $0c01 */
    /* 15:67b4 */     gb_push16(ctx, 0x67b7);
    ctx->pc = 0xc01;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_67b7:
    /* RRA */
    /* 15:67b7 */     gb_rra(ctx);
    /* AND $0f */
    /* 15:67b8 */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 15:67ba */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:67bb */     ctx->d = ctx->b;
    /* LD HL,$6785 */
    /* 15:67bc */     ctx->hl = 0x6785;
    /* ADD HL,DE */
    /* 15:67bf */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:67c0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $3ba1 */
    /* 15:67c1 */     gb_push16(ctx, 0x67c4);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_67c4:
    /* LD HL,$ffee */
    /* 15:67c4 */     ctx->hl = 0xffee;
    ctx->pc = 0x67c7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_67c7:
    /* LDH A,($FF00+$98) */
    /* 15:67c7 */     ctx->a = gb_read8(ctx, 0xff98);
    /* SUB (HL) */
    /* 15:67c9 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$03 */
    /* 15:67ca */     gb_add8(ctx, 0x03);
    ctx->pc = 0x67cc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_67cc:
    /* CP $06 */
    /* 15:67cc */     gb_cp8(ctx, 0x06);
    /* JR NC,15 */
    /* 15:67ce */     if (!ctx->f_c) {
        ctx->pc = 0x67df;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x67d0;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_67d0:
    /* LD HL,$ffec */
    /* 15:67d0 */     ctx->hl = 0xffec;
    ctx->pc = 0x67d3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_67d3:
    /* LDH A,($FF00+$99) */
    /* 15:67d3 */     ctx->a = gb_read8(ctx, 0xff99);
    /* SUB (HL) */
    /* 15:67d5 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$03 */
    /* 15:67d6 */     gb_add8(ctx, 0x03);
    /* CP $06 */
    /* 15:67d8 */     gb_cp8(ctx, 0x06);
    /* JR NC,3 */
    /* 15:67da */     if (!ctx->f_c) {
        ctx->pc = 0x67df;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x67dc;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_67dc:
    /* CALL $3b09 */
    /* 15:67dc */     gb_push16(ctx, 0x67df);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_67df:
    /* POP AF */
    /* 15:67df */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$99),A */
    /* 15:67e0 */     gb_write8(ctx, 0xff99, ctx->a);
    /* POP AF */
    /* 15:67e2 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$98),A */
    /* 15:67e3 */     gb_write8(ctx, 0xff98, ctx->a);
    /* JP $7b8a */
    /* 15:67e5 */     gb_tick(ctx, 16);
    ctx->pc = 0x7b8a; return;
loc_67f2:
    /* LD D,H */
    /* 15:67f2 */     ctx->d = ctx->h;
    ctx->pc = 0x67f3;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_67f3:
    /* CALL $3b09 */
    /* 15:67f3 */     gb_push16(ctx, 0x67f6);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_67f6:
    /* LD A,$00 */
    /* 15:67f6 */     ctx->a = 0x00;
    /* CALL $3b03 */
    /* 15:67f8 */     gb_push16(ctx, 0x67fb);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_67fb:
    /* XOR A */
    /* 15:67fb */     gb_xor8(ctx, ctx->a);
    /* LD ($d224),A */
    /* 15:67fc */     gb_write8(ctx, 0xd224, ctx->a);
    ctx->pc = 0x67ff;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_67ff:
    /* RET */
    /* 15:67ff */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7b8a:
    /* CALL $7b97 */
    /* 15:7b8a */     gb_push16(ctx, 0x7b8d);
    ctx->pc = 0x7b97;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7b8d:
    /* PUSH BC */
    /* 15:7b8d */     gb_push16(ctx, ctx->bc);
    /* LD A,C */
    /* 15:7b8e */     ctx->a = ctx->c;
    /* ADD A,$10 */
    /* 15:7b8f */     gb_add8(ctx, 0x10);
    /* LD C,A */
    /* 15:7b91 */     ctx->c = ctx->a;
    /* CALL $7b97 */
    /* 15:7b92 */     gb_push16(ctx, 0x7b95);
    ctx->pc = 0x7b97;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7b95:
    /* POP BC */
    /* 15:7b95 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 15:7b96 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_7c33:
    /* LD HL,$c280 */
    /* 15:7c33 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 15:7c36 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 15:7c37 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 15:7c38 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 15:678b */
void func_15_678b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x678b: goto loc_678b;
        case 0x679a: goto loc_679a;
        case 0x67a5: goto loc_67a5;
        case 0x67b1: goto loc_67b1;
        case 0x67b7: goto loc_67b7;
        case 0x67c4: goto loc_67c4;
        case 0x67c7: goto loc_67c7;
        case 0x67cc: goto loc_67cc;
        case 0x67d0: goto loc_67d0;
        case 0x67d3: goto loc_67d3;
        case 0x67dc: goto loc_67dc;
        case 0x67df: goto loc_67df;
        case 0x7b8a: goto loc_7b8a;
        case 0x7b8d: goto loc_7b8d;
        case 0x7b95: goto loc_7b95;
        default: break;
    }

loc_678b:
    /* INC D */
    /* 15:678b */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD (DE),A */
    /* 15:678c */     gb_write8(ctx, ctx->de, ctx->a);
    /* STOP */
    /* 15:678d */     gb_stop(ctx);
    /* INC C */
    /* 15:678f */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,(BC) */
    /* 15:6790 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD ($0406),SP */
    /* 15:6791 */     gb_write16(ctx, 0x0406, ctx->sp);
    /* LD (BC),A */
    /* 15:6794 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,$04 */
    /* 15:6795 */     ctx->a = 0x04;
    /* CALL $3b03 */
    /* 15:6797 */     gb_push16(ctx, 0x679a);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    return;
loc_679a:
    /* LDH A,($FF00+$98) */
    /* 15:679a */     ctx->a = gb_read8(ctx, 0xff98);
    /* PUSH AF */
    /* 15:679c */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LDH A,($FF00+$99) */
    /* 15:679d */     ctx->a = gb_read8(ctx, 0xff99);
    /* PUSH AF */
    /* 15:679f */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD HL,$c2c0 */
    /* 15:67a0 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 15:67a3 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 15:67a4 */     ctx->e = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x67a5;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_67a5:
    /* LD D,B */
    /* 15:67a5 */     ctx->d = ctx->b;
    /* LD HL,$6775 */
    /* 15:67a6 */     ctx->hl = 0x6775;
    /* ADD HL,DE */
    /* 15:67a9 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:67aa */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$98),A */
    /* 15:67ab */     gb_write8(ctx, 0xff98, ctx->a);
    /* LD HL,$677d */
    /* 15:67ad */     ctx->hl = 0x677d;
    /* ADD HL,DE */
    /* 15:67b0 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x67b1;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_67b1:
    /* LD A,(HL) */
    /* 15:67b1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$99),A */
    /* 15:67b2 */     gb_write8(ctx, 0xff99, ctx->a);
    /* CALL $0c01 */
    /* 15:67b4 */     gb_push16(ctx, 0x67b7);
    ctx->pc = 0xc01;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_67b7:
    /* RRA */
    /* 15:67b7 */     gb_rra(ctx);
    /* AND $0f */
    /* 15:67b8 */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 15:67ba */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:67bb */     ctx->d = ctx->b;
    /* LD HL,$6785 */
    /* 15:67bc */     ctx->hl = 0x6785;
    /* ADD HL,DE */
    /* 15:67bf */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:67c0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $3ba1 */
    /* 15:67c1 */     gb_push16(ctx, 0x67c4);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_67c4:
    /* LD HL,$ffee */
    /* 15:67c4 */     ctx->hl = 0xffee;
    ctx->pc = 0x67c7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_67c7:
    /* LDH A,($FF00+$98) */
    /* 15:67c7 */     ctx->a = gb_read8(ctx, 0xff98);
    /* SUB (HL) */
    /* 15:67c9 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$03 */
    /* 15:67ca */     gb_add8(ctx, 0x03);
    ctx->pc = 0x67cc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_67cc:
    /* CP $06 */
    /* 15:67cc */     gb_cp8(ctx, 0x06);
    /* JR NC,15 */
    /* 15:67ce */     if (!ctx->f_c) {
        ctx->pc = 0x67df;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x67d0;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_67d0:
    /* LD HL,$ffec */
    /* 15:67d0 */     ctx->hl = 0xffec;
    ctx->pc = 0x67d3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_67d3:
    /* LDH A,($FF00+$99) */
    /* 15:67d3 */     ctx->a = gb_read8(ctx, 0xff99);
    /* SUB (HL) */
    /* 15:67d5 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$03 */
    /* 15:67d6 */     gb_add8(ctx, 0x03);
    /* CP $06 */
    /* 15:67d8 */     gb_cp8(ctx, 0x06);
    /* JR NC,3 */
    /* 15:67da */     if (!ctx->f_c) {
        ctx->pc = 0x67df;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x67dc;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_67dc:
    /* CALL $3b09 */
    /* 15:67dc */     gb_push16(ctx, 0x67df);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_67df:
    /* POP AF */
    /* 15:67df */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$99),A */
    /* 15:67e0 */     gb_write8(ctx, 0xff99, ctx->a);
    /* POP AF */
    /* 15:67e2 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$98),A */
    /* 15:67e3 */     gb_write8(ctx, 0xff98, ctx->a);
    /* JP $7b8a */
    /* 15:67e5 */     gb_tick(ctx, 16);
    ctx->pc = 0x7b8a; return;
loc_7b8a:
    /* CALL $7b97 */
    /* 15:7b8a */     gb_push16(ctx, 0x7b8d);
    ctx->pc = 0x7b97;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7b8d:
    /* PUSH BC */
    /* 15:7b8d */     gb_push16(ctx, ctx->bc);
    /* LD A,C */
    /* 15:7b8e */     ctx->a = ctx->c;
    /* ADD A,$10 */
    /* 15:7b8f */     gb_add8(ctx, 0x10);
    /* LD C,A */
    /* 15:7b91 */     ctx->c = ctx->a;
    /* CALL $7b97 */
    /* 15:7b92 */     gb_push16(ctx, 0x7b95);
    ctx->pc = 0x7b97;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7b95:
    /* POP BC */
    /* 15:7b95 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 15:7b96 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 15:67e9 */
void func_15_67e9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x67e9: goto loc_67e9;
        case 0x67ec: goto loc_67ec;
        case 0x67ee: goto loc_67ee;
        case 0x67f3: goto loc_67f3;
        case 0x67f6: goto loc_67f6;
        case 0x67fb: goto loc_67fb;
        case 0x67ff: goto loc_67ff;
        default: break;
    }

loc_67e9:
    /* CALL $0c01 */
    /* 15:67e9 */     gb_push16(ctx, 0x67ec);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_67ec:
    /* JR NZ,17 */
    /* 15:67ec */     if (!ctx->f_z) {
        ctx->pc = 0x67ff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x67ee;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_67ee:
    /* LD (HL),$40 */
    /* 15:67ee */     gb_write8(ctx, ctx->hl, 0x40);
    /* CALL $5434 */
    /* 15:67f0 */     gb_push16(ctx, 0x67f3);
    ctx->pc = 0x5434;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_67f3:
    /* CALL $3b09 */
    /* 15:67f3 */     gb_push16(ctx, 0x67f6);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_67f6:
    /* LD A,$00 */
    /* 15:67f6 */     ctx->a = 0x00;
    /* CALL $3b03 */
    /* 15:67f8 */     gb_push16(ctx, 0x67fb);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_67fb:
    /* XOR A */
    /* 15:67fb */     gb_xor8(ctx, ctx->a);
    /* LD ($d224),A */
    /* 15:67fc */     gb_write8(ctx, 0xd224, ctx->a);
    ctx->pc = 0x67ff;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_67ff:
    /* RET */
    /* 15:67ff */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 15:6800 */
void func_15_6800(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6800: goto loc_6800;
        case 0x6807: goto loc_6807;
        case 0x680a: goto loc_680a;
        case 0x680b: goto loc_680b;
        case 0x6814: goto loc_6814;
        default: break;
    }

loc_6800:
    /* LD A,$06 */
    /* 15:6800 */     ctx->a = 0x06;
    /* LDH ($FF00+$f1),A */
    /* 15:6802 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* CALL $5731 */
    /* 15:6804 */     gb_push16(ctx, 0x6807);
    ctx->pc = 0x5731;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_6807:
    /* CALL $0c01 */
    /* 15:6807 */     gb_push16(ctx, 0x680a);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_680a:
    /* RET NZ */
    /* 15:680a */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x680b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_680b:
    /* LD HL,$c340 */
    /* 15:680b */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 15:680e */     gb_add16(ctx, ctx->bc);
    /* RES n,(HL) */
    /* 15:680f */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 6));
    /* CALL $3b09 */
    /* 15:6811 */     gb_push16(ctx, 0x6814);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_6814:
    /* JP $3d76 */
    /* 15:6814 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d76; return;
}

/* Function at 15:6817 */
void func_15_6817(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6817: goto loc_6817;
        case 0x681a: goto loc_681a;
        case 0x681d: goto loc_681d;
        case 0x6820: goto loc_6820;
        case 0x6826: goto loc_6826;
        case 0x682b: goto loc_682b;
        case 0x6835: goto loc_6835;
        case 0x6837: goto loc_6837;
        case 0x6842: goto loc_6842;
        case 0x6844: goto loc_6844;
        case 0x6845: goto loc_6845;
        case 0x684d: goto loc_684d;
        case 0x6856: goto loc_6856;
        case 0x685b: goto loc_685b;
        case 0x6862: goto loc_6862;
        case 0x6865: goto loc_6865;
        case 0x686f: goto loc_686f;
        case 0x6874: goto loc_6874;
        case 0x6875: goto loc_6875;
        default: break;
    }

loc_6817:
    /* CALL $3b30 */
    /* 15:6817 */     gb_push16(ctx, 0x681a);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_681a:
    /* CALL $7b8a */
    /* 15:681a */     gb_push16(ctx, 0x681d);
    ctx->pc = 0x7b8a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_681d:
    /* CALL $3b1a */
    /* 15:681d */     gb_push16(ctx, 0x6820);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6820:
    /* LDH A,($FF00+$e7) */
    /* 15:6820 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $01 */
    /* 15:6822 */     gb_and8(ctx, 0x01);
    /* JR NZ,31 */
    /* 15:6824 */     if (!ctx->f_z) {
        ctx->pc = 0x6845;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6826;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6826:
    /* LD A,$18 */
    /* 15:6826 */     ctx->a = 0x18;
    /* CALL $3bac */
    /* 15:6828 */     gb_push16(ctx, 0x682b);
    ctx->pc = 0x3bac;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_682b:
    /* LDH A,($FF00+$d7) */
    /* 15:682b */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c250 */
    /* 15:682d */     ctx->hl = 0xc250;
    /* SUB (HL) */
    /* 15:6830 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* BIT 7,A */
    /* 15:6831 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 15:6833 */     if (ctx->f_z) {
        ctx->pc = 0x6837;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6835;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_6835:
    /* DEC (HL) */
    /* 15:6835 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 15:6836 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6837;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6837:
    /* INC (HL) */
    /* 15:6837 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LDH A,($FF00+$d8) */
    /* 15:6838 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c240 */
    /* 15:683a */     ctx->hl = 0xc240;
    /* SUB (HL) */
    /* 15:683d */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* BIT 7,A */
    /* 15:683e */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 15:6840 */     if (ctx->f_z) {
        ctx->pc = 0x6844;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6842;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_6842:
    /* DEC (HL) */
    /* 15:6842 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 15:6843 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6844;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6844:
    /* INC (HL) */
    /* 15:6844 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6845;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6845:
    /* LD HL,$c420 */
    /* 15:6845 */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 15:6848 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:6849 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 15:684a */     gb_and8(ctx, ctx->a);
    /* JR Z,24 */
    /* 15:684b */     if (ctx->f_z) {
        ctx->pc = 0x6865;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x684d;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_684d:
    /* LD HL,$c340 */
    /* 15:684d */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 15:6850 */     gb_add16(ctx, ctx->bc);
    /* SET n,(HL) */
    /* 15:6851 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 6));
    /* CALL $0c01 */
    /* 15:6853 */     gb_push16(ctx, 0x6856);
    ctx->pc = 0xc01;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_6856:
    /* LD (HL),$80 */
    /* 15:6856 */     gb_write8(ctx, ctx->hl, 0x80);
    /* CALL $27e9 */
    /* 15:6858 */     gb_push16(ctx, 0x685b);
    ctx->pc = 0x27e9;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_685b:
    /* LD A,$10 */
    /* 15:685b */     ctx->a = 0x10;
    /* LDH ($FF00+$f3),A */
    /* 15:685d */     gb_write8(ctx, 0xfff3, ctx->a);
    /* CALL $5389 */
    /* 15:685f */     gb_push16(ctx, 0x6862);
    ctx->pc = 0x5389;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_6862:
    /* JP $3b09 */
    /* 15:6862 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_6865:
    /* LD HL,$c3d0 */
    /* 15:6865 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 15:6868 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:6869 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 15:686a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 15:686b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* AND $07 */
    /* 15:686c */     gb_and8(ctx, 0x07);
    /* RET NZ */
    /* 15:686e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x686f;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_686f:
    /* LD A,$e6 */
    /* 15:686f */     ctx->a = 0xe6;
    /* CALL $3b7d */
    /* 15:6871 */     gb_push16(ctx, 0x6874);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6874:
    /* RET C */
    /* 15:6874 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x6875;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6875:
    /* LDH A,($FF00+$d7) */
    /* 15:6875 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c200 */
    /* 15:6877 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 15:687a */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:687b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 15:687c */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 15:687e */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 15:6881 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:6882 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2b0 */
    /* 15:6883 */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 15:6886 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$03 */
    /* 15:6887 */     gb_write8(ctx, ctx->hl, 0x03);
    /* LD HL,$c2e0 */
    /* 15:6889 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 15:688c */     gb_add16(ctx, ctx->de);
    /* LD (HL),$1f */
    /* 15:688d */     gb_write8(ctx, ctx->hl, 0x1f);
    /* LD HL,$c340 */
    /* 15:688f */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 15:6892 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$c2 */
    /* 15:6893 */     gb_write8(ctx, ctx->hl, 0xc2);
    /* LD HL,$c3b0 */
    /* 15:6895 */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 15:6898 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 15:6899 */     gb_write8(ctx, ctx->hl, 0x01);
    /* RET */
    /* 15:689b */     gb_ret(ctx);
    gb_tick(ctx, 224);
    return;
}

/* Function at 15:689c */
void func_15_689c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x512e: goto loc_512e;
        case 0x689c: goto loc_689c;
        case 0x689f: goto loc_689f;
        case 0x68a3: goto loc_68a3;
        case 0x68a7: goto loc_68a7;
        case 0x68a9: goto loc_68a9;
        case 0x68bc: goto loc_68bc;
        case 0x68c8: goto loc_68c8;
        case 0x68d4: goto loc_68d4;
        case 0x68d7: goto loc_68d7;
        case 0x68dc: goto loc_68dc;
        case 0x7b8a: goto loc_7b8a;
        case 0x7b8d: goto loc_7b8d;
        case 0x7b95: goto loc_7b95;
        default: break;
    }

loc_512e:
    /* LD A,$35 */
    /* 15:512e */     ctx->a = 0x35;
    /* LDH ($FF00+$f2),A */
    /* 15:5130 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* RET */
    /* 15:5132 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_689c:
    /* CALL $0c01 */
    /* 15:689c */     gb_push16(ctx, 0x689f);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_689f:
    /* CP $01 */
    /* 15:689f */     gb_cp8(ctx, 0x01);
    /* JR NZ,4 */
    /* 15:68a1 */     if (!ctx->f_z) {
        ctx->pc = 0x68a7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x68a3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_68a3:
    /* DEC (HL) */
    /* 15:68a3 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* JP $512e */
    /* 15:68a4 */     gb_tick(ctx, 16);
    ctx->pc = 0x512e; return;
loc_68a7:
    /* AND A */
    /* 15:68a7 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 15:68a8 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x68a9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_68a9:
    /* LDH A,($FF00+$98) */
    /* 15:68a9 */     ctx->a = gb_read8(ctx, 0xff98);
    /* PUSH AF */
    /* 15:68ab */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LDH A,($FF00+$99) */
    /* 15:68ac */     ctx->a = gb_read8(ctx, 0xff99);
    /* PUSH AF */
    /* 15:68ae */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,$50 */
    /* 15:68af */     ctx->a = 0x50;
    /* LDH ($FF00+$98),A */
    /* 15:68b1 */     gb_write8(ctx, 0xff98, ctx->a);
    /* LD A,$30 */
    /* 15:68b3 */     ctx->a = 0x30;
    /* LDH ($FF00+$99),A */
    /* 15:68b5 */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD A,$0c */
    /* 15:68b7 */     ctx->a = 0x0c;
    /* CALL $3ba1 */
    /* 15:68b9 */     gb_push16(ctx, 0x68bc);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
    return;
loc_68bc:
    /* LD HL,$ff99 */
    /* 15:68bc */     ctx->hl = 0xff99;
    /* LDH A,($FF00+$ec) */
    /* 15:68bf */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB (HL) */
    /* 15:68c1 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$03 */
    /* 15:68c2 */     gb_add8(ctx, 0x03);
    /* CP $06 */
    /* 15:68c4 */     gb_cp8(ctx, 0x06);
    /* JR NC,20 */
    /* 15:68c6 */     if (!ctx->f_c) {
        ctx->pc = 0x68dc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x68c8;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_68c8:
    /* LD HL,$ff98 */
    /* 15:68c8 */     ctx->hl = 0xff98;
    /* LDH A,($FF00+$ee) */
    /* 15:68cb */     ctx->a = gb_read8(ctx, 0xffee);
    /* SUB (HL) */
    /* 15:68cd */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$03 */
    /* 15:68ce */     gb_add8(ctx, 0x03);
    /* CP $06 */
    /* 15:68d0 */     gb_cp8(ctx, 0x06);
    /* JR NC,8 */
    /* 15:68d2 */     if (!ctx->f_c) {
        ctx->pc = 0x68dc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x68d4;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_68d4:
    /* CALL $0c01 */
    /* 15:68d4 */     gb_push16(ctx, 0x68d7);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_68d7:
    /* LD (HL),$5f */
    /* 15:68d7 */     gb_write8(ctx, ctx->hl, 0x5f);
    /* CALL $3b09 */
    /* 15:68d9 */     gb_push16(ctx, 0x68dc);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_68dc:
    /* POP AF */
    /* 15:68dc */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$99),A */
    /* 15:68dd */     gb_write8(ctx, 0xff99, ctx->a);
    /* POP AF */
    /* 15:68df */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$98),A */
    /* 15:68e0 */     gb_write8(ctx, 0xff98, ctx->a);
    /* JP $7b8a */
    /* 15:68e2 */     gb_tick(ctx, 16);
    ctx->pc = 0x7b8a; return;
loc_7b8a:
    /* CALL $7b97 */
    /* 15:7b8a */     gb_push16(ctx, 0x7b8d);
    ctx->pc = 0x7b97;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7b8d:
    /* PUSH BC */
    /* 15:7b8d */     gb_push16(ctx, ctx->bc);
    /* LD A,C */
    /* 15:7b8e */     ctx->a = ctx->c;
    /* ADD A,$10 */
    /* 15:7b8f */     gb_add8(ctx, 0x10);
    /* LD C,A */
    /* 15:7b91 */     ctx->c = ctx->a;
    /* CALL $7b97 */
    /* 15:7b92 */     gb_push16(ctx, 0x7b95);
    ctx->pc = 0x7b97;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7b95:
    /* POP BC */
    /* 15:7b95 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 15:7b96 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 15:68e8 */
void func_15_68e8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5731: goto loc_5731;
        case 0x5744: goto loc_5744;
        case 0x68e8: goto loc_68e8;
        case 0x68f0: goto loc_68f0;
        case 0x68f2: goto loc_68f2;
        case 0x68f5: goto loc_68f5;
        case 0x68f8: goto loc_68f8;
        case 0x690d: goto loc_690d;
        case 0x691a: goto loc_691a;
        case 0x691e: goto loc_691e;
        case 0x6920: goto loc_6920;
        default: break;
    }

loc_5731:
    /* LDH A,($FF00+$f1) */
    /* 15:5731 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* RLA */
    /* 15:5733 */     gb_rla(ctx);
    /* RLA */
    /* 15:5734 */     gb_rla(ctx);
    /* RLA */
    /* 15:5735 */     gb_rla(ctx);
    /* RLA */
    /* 15:5736 */     gb_rla(ctx);
    /* AND $f0 */
    /* 15:5737 */     gb_and8(ctx, 0xf0);
    /* LD E,A */
    /* 15:5739 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:573a */     ctx->d = ctx->b;
    /* LD HL,$56c1 */
    /* 15:573b */     ctx->hl = 0x56c1;
    /* ADD HL,DE */
    /* 15:573e */     gb_add16(ctx, ctx->de);
    /* LD C,$04 */
    /* 15:573f */     ctx->c = 0x04;
    /* CALL $3cdd */
    /* 15:5741 */     gb_push16(ctx, 0x5744);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_5744:
    /* LD A,$04 */
    /* 15:5744 */     ctx->a = 0x04;
    /* JP $3d97 */
    /* 15:5746 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
loc_68e8:
    /* LD BC,$0101 */
    /* 15:68e8 */     ctx->bc = 0x0101;
    /* LD (BC),A */
    /* 15:68eb */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 15:68ec */     gb_write8(ctx, ctx->bc, ctx->a);
    /* CALL $0c01 */
    /* 15:68ed */     gb_push16(ctx, 0x68f0);
    ctx->pc = 0xc01;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_68f0:
    /* JR NZ,40 */
    /* 15:68f0 */     if (!ctx->f_z) {
        ctx->pc = 0x691a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x68f2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_68f2:
    /* CALL $3d76 */
    /* 15:68f2 */     gb_push16(ctx, 0x68f5);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_68f5:
    /* CALL $52c1 */
    /* 15:68f5 */     gb_push16(ctx, 0x68f8);
    ctx->pc = 0x52c1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_68f8:
    /* LD HL,$c360 */
    /* 15:68f8 */     ctx->hl = 0xc360;
    /* ADD HL,BC */
    /* 15:68fb */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$ff */
    /* 15:68fc */     gb_write8(ctx, ctx->hl, 0xff);
    /* LD HL,$c340 */
    /* 15:68fe */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 15:6901 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$00 */
    /* 15:6902 */     gb_write8(ctx, ctx->hl, 0x00);
    /* LD HL,$c430 */
    /* 15:6904 */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 15:6907 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$c0 */
    /* 15:6908 */     gb_write8(ctx, ctx->hl, 0xc0);
    /* CALL $0bf7 */
    /* 15:690a */     gb_push16(ctx, 0x690d);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
    return;
loc_690d:
    /* LD (HL),$90 */
    /* 15:690d */     gb_write8(ctx, ctx->hl, 0x90);
    /* XOR A */
    /* 15:690f */     gb_xor8(ctx, ctx->a);
    /* LD ($d223),A */
    /* 15:6910 */     gb_write8(ctx, 0xd223, ctx->a);
    /* LD HL,$c300 */
    /* 15:6913 */     ctx->hl = 0xc300;
    /* ADD HL,BC */
    /* 15:6916 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$3f */
    /* 15:6917 */     gb_write8(ctx, ctx->hl, 0x3f);
    /* RET */
    /* 15:6919 */     gb_ret(ctx);
    gb_tick(ctx, 80);
    return;
loc_691a:
    /* CP $20 */
    /* 15:691a */     gb_cp8(ctx, 0x20);
    /* JR C,2 */
    /* 15:691c */     if (ctx->f_c) {
        ctx->pc = 0x6920;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x691e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_691e:
    /* LD A,$1f */
    /* 15:691e */     ctx->a = 0x1f;
    ctx->pc = 0x6920;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6920:
    /* RRA */
    /* 15:6920 */     gb_rra(ctx);
    /* RRA */
    /* 15:6921 */     gb_rra(ctx);
    /* AND $07 */
    /* 15:6922 */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 15:6924 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:6925 */     ctx->d = ctx->b;
    /* LD HL,$68e5 */
    /* 15:6926 */     ctx->hl = 0x68e5;
    /* ADD HL,DE */
    /* 15:6929 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:692a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$f1),A */
    /* 15:692b */     gb_write8(ctx, 0xfff1, ctx->a);
    /* JP $5731 */
    /* 15:692d */     gb_tick(ctx, 16);
    ctx->pc = 0x5731; return;
}

/* Function at 15:6930 */
void func_15_6930(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6930: goto loc_6930;
        case 0x6935: goto loc_6935;
        case 0x6939: goto loc_6939;
        case 0x6941: goto loc_6941;
        case 0x6943: goto loc_6943;
        case 0x6948: goto loc_6948;
        case 0x694b: goto loc_694b;
        case 0x6c16: goto loc_6c16;
        case 0x6c1b: goto loc_6c1b;
        case 0x6c57: goto loc_6c57;
        case 0x6c5c: goto loc_6c5c;
        default: break;
    }

loc_6930:
    /* LDH A,($FF00+$f0) */
    /* 15:6930 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* CP $0a */
    /* 15:6932 */     gb_cp8(ctx, 0x0a);
    /* RET NC */
    /* 15:6934 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x6935;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6935:
    /* LDH A,($FF00+$f1) */
    /* 15:6935 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* INC A */
    /* 15:6937 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RET Z */
    /* 15:6938 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6939;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6939:
    /* LD A,($d21e) */
    /* 15:6939 */     ctx->a = gb_read8(ctx, 0xd21e);
    /* AND A */
    /* 15:693c */     gb_and8(ctx, ctx->a);
    /* LDH A,($FF00+$f1) */
    /* 15:693d */     ctx->a = gb_read8(ctx, 0xfff1);
    /* JR Z,2 */
    /* 15:693f */     if (ctx->f_z) {
        ctx->pc = 0x6943;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6941;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6941:
    /* ADD A,$05 */
    /* 15:6941 */     gb_add8(ctx, 0x05);
    ctx->pc = 0x6943;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6943:
    /* LDH ($FF00+$f1),A */
    /* 15:6943 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* CALL $69d8 */
    /* 15:6945 */     gb_push16(ctx, 0x6948);
    ctx->pc = 0x69d8;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6948:
    /* CALL $6a6f */
    /* 15:6948 */     gb_push16(ctx, 0x694b);
    ctx->pc = 0x6a6f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_694b:
    /* JP $6c16 */
    /* 15:694b */     gb_tick(ctx, 16);
    ctx->pc = 0x6c16; return;
loc_6c16:
    /* LD A,($d224) */
    /* 15:6c16 */     ctx->a = gb_read8(ctx, 0xd224);
    /* AND A */
    /* 15:6c19 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 15:6c1a */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6c1b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6c1b:
    /* LD A,($d225) */
    /* 15:6c1b */     ctx->a = gb_read8(ctx, 0xd225);
    /* LD HL,$ffee */
    /* 15:6c1e */     ctx->hl = 0xffee;
    /* ADD A,(HL) */
    /* 15:6c21 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 15:6c22 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,($d226) */
    /* 15:6c23 */     ctx->a = gb_read8(ctx, 0xd226);
    /* LD HL,$ffec */
    /* 15:6c26 */     ctx->hl = 0xffec;
    /* ADD A,(HL) */
    /* 15:6c29 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 15:6c2a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,($d224) */
    /* 15:6c2b */     ctx->a = gb_read8(ctx, 0xd224);
    /* DEC A */
    /* 15:6c2e */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD E,A */
    /* 15:6c2f */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:6c30 */     ctx->d = ctx->b;
    /* LD HL,$6c0a */
    /* 15:6c31 */     ctx->hl = 0x6c0a;
    /* ADD HL,DE */
    /* 15:6c34 */     gb_add16(ctx, ctx->de);
    /* LD C,(HL) */
    /* 15:6c35 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 15:6c36 */     ctx->d = ctx->b;
    /* SLA r */
    /* 15:6c37 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 15:6c39 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 15:6c3b */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 15:6c3d */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 15:6c3f */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 15:6c41 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 15:6c43 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 15:6c45 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 15:6c47 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 15:6c49 */     ctx->d = gb_rl(ctx, ctx->d);
    /* LD A,E */
    /* 15:6c4b */     ctx->a = ctx->e;
    /* AND $e0 */
    /* 15:6c4c */     gb_and8(ctx, 0xe0);
    /* LD E,A */
    /* 15:6c4e */     ctx->e = ctx->a;
    /* LD HL,$6a8a */
    /* 15:6c4f */     ctx->hl = 0x6a8a;
    /* ADD HL,DE */
    /* 15:6c52 */     gb_add16(ctx, ctx->de);
    /* PUSH BC */
    /* 15:6c53 */     gb_push16(ctx, ctx->bc);
    /* CALL $3cdd */
    /* 15:6c54 */     gb_push16(ctx, 0x6c57);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 304);
    if (ctx->stopped) return;
    return;
loc_6c57:
    /* POP DE */
    /* 15:6c57 */     ctx->de = gb_pop16(ctx);
    /* LD A,E */
    /* 15:6c58 */     ctx->a = ctx->e;
    /* CALL $3d97 */
    /* 15:6c59 */     gb_push16(ctx, 0x6c5c);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_6c5c:
    /* JP $3d81 */
    /* 15:6c5c */     gb_tick(ctx, 16);
    ctx->pc = 0x3d81; return;
}

/* Function at 15:69be */
void func_15_69be(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x69be: goto loc_69be;
        case 0x69c7: goto loc_69c7;
        case 0x69ca: goto loc_69ca;
        case 0x69cb: goto loc_69cb;
        case 0x69cc: goto loc_69cc;
        case 0x69cd: goto loc_69cd;
        case 0x69ce: goto loc_69ce;
        case 0x69cf: goto loc_69cf;
        case 0x69d8: goto loc_69d8;
        case 0x69f2: goto loc_69f2;
        default: break;
    }

loc_69be:
    /* LD ($6c00),SP */
    /* 15:69be */     gb_write16(ctx, 0x6c00, ctx->sp);
    /* NOP */
    /* 15:69c1 */     /* NOP */
    /* LD ($6c08),SP */
    /* 15:69c2 */     gb_write16(ctx, 0x6c08, ctx->sp);
    /* JR NZ,8 */
    /* 15:69c5 */     if (!ctx->f_z) {
        ctx->pc = 0x69cf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x69c7;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_69c7:
    /* STOP */
    /* 15:69c7 */     gb_stop(ctx);
    /* JR NZ,-1 */
    /* 15:69c9 */     if (!ctx->f_z) {
        ctx->pc = 0x69ca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x69cb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_69cb; /* fallthrough */
loc_69ca:
    /* RST $38 */
    /* 15:69ca */     gb_push16(ctx, 0x69cb);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69cb:
    /* RST $38 */
    /* 15:69cb */     gb_push16(ctx, 0x69cc);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69cc:
    /* RST $38 */
    /* 15:69cc */     gb_push16(ctx, 0x69cd);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69cd:
    /* RST $38 */
    /* 15:69cd */     gb_push16(ctx, 0x69ce);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69ce:
    /* NOP */
    /* 15:69ce */     /* NOP */
    ctx->pc = 0x69cf;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_69cf:
    /* NOP */
    /* 15:69cf */     /* NOP */
    /* LD (BC),A */
    /* 15:69d0 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0200 */
    /* 15:69d1 */     ctx->bc = 0x0200;
    /* LD (BC),A */
    /* 15:69d4 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 15:69d5 */     /* NOP */
    /* INC BC */
    /* 15:69d6 */     ctx->bc++;
    /* LD (BC),A */
    /* 15:69d7 */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x69d8;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_69d8:
    /* LDH A,($FF00+$f1) */
    /* 15:69d8 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* LD E,A */
    /* 15:69da */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:69db */     ctx->d = ctx->b;
    /* LD HL,$69ce */
    /* 15:69dc */     ctx->hl = 0x69ce;
    /* ADD HL,DE */
    /* 15:69df */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:69e0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RLA */
    /* 15:69e1 */     gb_rla(ctx);
    /* RLA */
    /* 15:69e2 */     gb_rla(ctx);
    /* RLA */
    /* 15:69e3 */     gb_rla(ctx);
    /* RLA */
    /* 15:69e4 */     gb_rla(ctx);
    /* RLA */
    /* 15:69e5 */     gb_rla(ctx);
    /* AND $70 */
    /* 15:69e6 */     gb_and8(ctx, 0x70);
    /* LD E,A */
    /* 15:69e8 */     ctx->e = ctx->a;
    /* LD HL,$694e */
    /* 15:69e9 */     ctx->hl = 0x694e;
    /* ADD HL,DE */
    /* 15:69ec */     gb_add16(ctx, ctx->de);
    /* LD C,$07 */
    /* 15:69ed */     ctx->c = 0x07;
    /* CALL $3cdd */
    /* 15:69ef */     gb_push16(ctx, 0x69f2);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
    return;
loc_69f2:
    /* LD A,$07 */
    /* 15:69f2 */     ctx->a = 0x07;
    /* JP $3d97 */
    /* 15:69f4 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
}

/* Function at 15:6a04 */
void func_15_6a04(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6a04: goto loc_6a04;
        case 0x6a13: goto loc_6a13;
        case 0x6a14: goto loc_6a14;
        case 0x6a15: goto loc_6a15;
        case 0x6a16: goto loc_6a16;
        case 0x6a17: goto loc_6a17;
        case 0x6a18: goto loc_6a18;
        case 0x6a19: goto loc_6a19;
        case 0x6a1a: goto loc_6a1a;
        case 0x6a1b: goto loc_6a1b;
        case 0x6a1c: goto loc_6a1c;
        case 0x6a1d: goto loc_6a1d;
        case 0x6a1e: goto loc_6a1e;
        case 0x6a1f: goto loc_6a1f;
        case 0x6a88: goto loc_6a88;
        default: break;
    }

loc_6a04:
    /* LD SP,HL */
    /* 15:6a04 */     ctx->sp = ctx->hl;
    /* LD H,H */
    /* 15:6a05 */     ctx->h = ctx->h;
    /* NOP */
    /* 15:6a06 */     /* NOP */
    /* CP $11 */
    /* 15:6a07 */     gb_cp8(ctx, 0x11);
    /* LD H,B */
    /* 15:6a09 */     ctx->h = ctx->b;
    /* NOP */
    /* 15:6a0a */     /* NOP */
    /* CP $19 */
    /* 15:6a0b */     gb_cp8(ctx, 0x19);
    /* LD H,D */
    /* 15:6a0d */     ctx->h = ctx->d;
    /* NOP */
    /* 15:6a0e */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 15:6a0f */     ctx->a = gb_read8(ctx, 0xff00);
    /* LD H,H */
    /* 15:6a11 */     ctx->h = ctx->h;
    /* JR NZ,-1 */
    /* 15:6a12 */     if (!ctx->f_z) {
        ctx->pc = 0x6a13;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6a14;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    goto loc_6a14; /* fallthrough */
loc_6a13:
    /* RST $38 */
    /* 15:6a13 */     gb_push16(ctx, 0x6a14);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a14:
    /* RST $38 */
    /* 15:6a14 */     gb_push16(ctx, 0x6a15);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a15:
    /* RST $38 */
    /* 15:6a15 */     gb_push16(ctx, 0x6a16);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a16:
    /* RST $38 */
    /* 15:6a16 */     gb_push16(ctx, 0x6a17);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a17:
    /* RST $38 */
    /* 15:6a17 */     gb_push16(ctx, 0x6a18);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a18:
    /* RST $38 */
    /* 15:6a18 */     gb_push16(ctx, 0x6a19);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a19:
    /* RST $38 */
    /* 15:6a19 */     gb_push16(ctx, 0x6a1a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a1a:
    /* RST $38 */
    /* 15:6a1a */     gb_push16(ctx, 0x6a1b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a1b:
    /* RST $38 */
    /* 15:6a1b */     gb_push16(ctx, 0x6a1c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a1c:
    /* RST $38 */
    /* 15:6a1c */     gb_push16(ctx, 0x6a1d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a1d:
    /* RST $38 */
    /* 15:6a1d */     gb_push16(ctx, 0x6a1e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a1e:
    /* RST $38 */
    /* 15:6a1e */     gb_push16(ctx, 0x6a1f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a1f:
    /* EI */
    /* 15:6a1f */     ctx->ime_pending = 1;
    /* STOP */
    /* 15:6a20 */     gb_stop(ctx);
    /* NOP */
    /* 15:6a22 */     /* NOP */
    /* EI */
    /* 15:6a23 */     ctx->ime_pending = 1;
    /* JR 98 */
    /* 15:6a24 */     gb_tick(ctx, 12);
    ctx->pc = 0x6a88; return;
loc_6a88:
    /* SUB A */
    /* 15:6a88 */     gb_sub8(ctx, ctx->a);
    /* DEC A */
    /* 15:6a89 */     ctx->a = gb_dec8(ctx, ctx->a);
    ctx->pc = 0x6a8a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6a8a in bank 21 */
    return;
}

/* Function at 15:6a34 */
void func_15_6a34(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6a34: goto loc_6a34;
        case 0x6a36: goto loc_6a36;
        case 0x6a38: goto loc_6a38;
        case 0x6a39: goto loc_6a39;
        case 0x6a3a: goto loc_6a3a;
        case 0x6a3c: goto loc_6a3c;
        case 0x6a3d: goto loc_6a3d;
        case 0x6a40: goto loc_6a40;
        case 0x6a42: goto loc_6a42;
        case 0x6a44: goto loc_6a44;
        case 0x6a45: goto loc_6a45;
        case 0x6a46: goto loc_6a46;
        case 0x6a48: goto loc_6a48;
        case 0x6a49: goto loc_6a49;
        case 0x6a4c: goto loc_6a4c;
        case 0x6a50: goto loc_6a50;
        case 0x6a51: goto loc_6a51;
        case 0x6a52: goto loc_6a52;
        case 0x6a53: goto loc_6a53;
        case 0x6a54: goto loc_6a54;
        case 0x6a55: goto loc_6a55;
        case 0x6a56: goto loc_6a56;
        case 0x6a57: goto loc_6a57;
        case 0x6a58: goto loc_6a58;
        case 0x6a59: goto loc_6a59;
        case 0x6a5a: goto loc_6a5a;
        case 0x6a5b: goto loc_6a5b;
        case 0x6a60: goto loc_6a60;
        case 0x6a62: goto loc_6a62;
        case 0x6a64: goto loc_6a64;
        case 0x6a6b: goto loc_6a6b;
        case 0x6a6c: goto loc_6a6c;
        case 0x6a6d: goto loc_6a6d;
        case 0x6a6e: goto loc_6a6e;
        case 0x6a6f: goto loc_6a6f;
        case 0x6a85: goto loc_6a85;
        default: break;
    }

loc_6a34:
    /* STOP */
    /* 15:6a34 */     gb_stop(ctx);
loc_6a36:
    /* JR NZ,-2 */
    /* 15:6a36 */     if (!ctx->f_z) {
        ctx->pc = 0x6a36;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6a38;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6a38:
    /* RST $28 */
    /* 15:6a38 */     gb_push16(ctx, 0x6a39);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a39:
    /* LD H,D */
    /* 15:6a39 */     ctx->h = ctx->d;
    ctx->pc = 0x6a3a;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6a3a:
    /* JR NZ,-2 */
    /* 15:6a3a */     if (!ctx->f_z) {
        ctx->pc = 0x6a3a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6a3c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6a3c:
    /* RST $30 */
    /* 15:6a3c */     gb_push16(ctx, 0x6a3d);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a3d:
    /* LD H,B */
    /* 15:6a3d */     ctx->h = ctx->b;
    /* JR NZ,-12 */
    /* 15:6a3e */     if (!ctx->f_z) {
        ctx->pc = 0x6a34;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        goto loc_6a34;
    } /* NZ */
    ctx->pc = 0x6a40;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6a40:
    /* RRCA */
    /* 15:6a40 */     gb_rrca(ctx);
    /* LD H,H */
    /* 15:6a41 */     ctx->h = ctx->h;
    ctx->pc = 0x6a42;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6a42:
    /* JR NZ,-2 */
    /* 15:6a42 */     if (!ctx->f_z) {
        ctx->pc = 0x6a42;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6a44;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6a44:
    /* RST $28 */
    /* 15:6a44 */     gb_push16(ctx, 0x6a45);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a45:
    /* LD H,D */
    /* 15:6a45 */     ctx->h = ctx->d;
    ctx->pc = 0x6a46;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6a46:
    /* JR NZ,-2 */
    /* 15:6a46 */     if (!ctx->f_z) {
        ctx->pc = 0x6a46;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6a48;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6a48:
    /* RST $30 */
    /* 15:6a48 */     gb_push16(ctx, 0x6a49);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a49:
    /* LD H,B */
    /* 15:6a49 */     ctx->h = ctx->b;
    /* JR NZ,-16 */
    /* 15:6a4a */     if (!ctx->f_z) {
        ctx->pc = 0x6a3c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6a4c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6a4c:
    /* LD ($0064),SP */
    /* 15:6a4c */     gb_write16(ctx, 0x0064, ctx->sp);
    /* RST $38 */
    /* 15:6a4f */     gb_push16(ctx, 0x6a50);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a50:
    /* RST $38 */
    /* 15:6a50 */     gb_push16(ctx, 0x6a51);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a51:
    /* RST $38 */
    /* 15:6a51 */     gb_push16(ctx, 0x6a52);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a52:
    /* RST $38 */
    /* 15:6a52 */     gb_push16(ctx, 0x6a53);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a53:
    /* RST $38 */
    /* 15:6a53 */     gb_push16(ctx, 0x6a54);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a54:
    /* RST $38 */
    /* 15:6a54 */     gb_push16(ctx, 0x6a55);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a55:
    /* RST $38 */
    /* 15:6a55 */     gb_push16(ctx, 0x6a56);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a56:
    /* RST $38 */
    /* 15:6a56 */     gb_push16(ctx, 0x6a57);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a57:
    /* RST $38 */
    /* 15:6a57 */     gb_push16(ctx, 0x6a58);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a58:
    /* RST $38 */
    /* 15:6a58 */     gb_push16(ctx, 0x6a59);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a59:
    /* RST $38 */
    /* 15:6a59 */     gb_push16(ctx, 0x6a5a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a5a:
    /* RST $38 */
    /* 15:6a5a */     gb_push16(ctx, 0x6a5b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a5b:
    /* EI */
    /* 15:6a5b */     ctx->ime_pending = 1;
    /* LDH A,($FF00+$62) */
    /* 15:6a5c */     ctx->a = gb_read8(ctx, 0xff62);
    /* JR NZ,-5 */
    /* 15:6a5e */     if (!ctx->f_z) {
        ctx->pc = 0x6a5b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6a60;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6a60:
    /* LD HL,SP+96 */
    /* 15:6a60 */     gb_ld_hl_sp_n(ctx, 96);
    ctx->pc = 0x6a62;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6a62:
    /* JR NZ,-2 */
    /* 15:6a62 */     if (!ctx->f_z) {
        ctx->pc = 0x6a62;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6a64;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6a64:
    /* LD HL,SP+102 */
    /* 15:6a64 */     gb_ld_hl_sp_n(ctx, 102);
    /* NOP */
    /* 15:6a66 */     /* NOP */
    /* NOP */
    /* 15:6a67 */     /* NOP */
    /* STOP */
    /* 15:6a68 */     gb_stop(ctx);
    /* JR NZ,-1 */
    /* 15:6a6a */     if (!ctx->f_z) {
        ctx->pc = 0x6a6b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6a6c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    goto loc_6a6c; /* fallthrough */
loc_6a6b:
    /* RST $38 */
    /* 15:6a6b */     gb_push16(ctx, 0x6a6c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a6c:
    /* RST $38 */
    /* 15:6a6c */     gb_push16(ctx, 0x6a6d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a6d:
    /* RST $38 */
    /* 15:6a6d */     gb_push16(ctx, 0x6a6e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a6e:
    /* RST $38 */
    /* 15:6a6e */     gb_push16(ctx, 0x6a6f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a6f:
    /* LDH A,($FF00+$f1) */
    /* 15:6a6f */     ctx->a = gb_read8(ctx, 0xfff1);
    /* RLA */
    /* 15:6a71 */     gb_rla(ctx);
    /* RLA */
    /* 15:6a72 */     gb_rla(ctx);
    /* AND $fc */
    /* 15:6a73 */     gb_and8(ctx, 0xfc);
    /* LD E,A */
    /* 15:6a75 */     ctx->e = ctx->a;
    /* RLA */
    /* 15:6a76 */     gb_rla(ctx);
    /* AND $f8 */
    /* 15:6a77 */     gb_and8(ctx, 0xf8);
    /* ADD A,E */
    /* 15:6a79 */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 15:6a7a */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:6a7b */     ctx->d = ctx->b;
    /* LD HL,$69f7 */
    /* 15:6a7c */     ctx->hl = 0x69f7;
    /* ADD HL,DE */
    /* 15:6a7f */     gb_add16(ctx, ctx->de);
    /* LD C,$03 */
    /* 15:6a80 */     ctx->c = 0x03;
    /* CALL $3cdd */
    /* 15:6a82 */     gb_push16(ctx, 0x6a85);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    return;
loc_6a85:
    /* LD A,$03 */
    /* 15:6a85 */     ctx->a = 0x03;
    /* JP $3d97 */
    /* 15:6a87 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
}

/* Function at 15:6c0a */
void func_15_6c0a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6c0a: goto loc_6c0a;
        case 0x6c16: goto loc_6c16;
        case 0x6c1b: goto loc_6c1b;
        case 0x6c57: goto loc_6c57;
        case 0x6c5c: goto loc_6c5c;
        default: break;
    }

loc_6c0a:
    /* LD ($0606),SP */
    /* 15:6c0a */     gb_write16(ctx, 0x0606, ctx->sp);
    /* LD B,$04 */
    /* 15:6c0d */     ctx->b = 0x04;
    /* INC B */
    /* 15:6c0f */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 15:6c10 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 15:6c11 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 15:6c12 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 15:6c13 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 15:6c14 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 15:6c15 */     ctx->b = gb_inc8(ctx, ctx->b);
    ctx->pc = 0x6c16;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_6c16:
    /* LD A,($d224) */
    /* 15:6c16 */     ctx->a = gb_read8(ctx, 0xd224);
    /* AND A */
    /* 15:6c19 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 15:6c1a */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6c1b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6c1b:
    /* LD A,($d225) */
    /* 15:6c1b */     ctx->a = gb_read8(ctx, 0xd225);
    /* LD HL,$ffee */
    /* 15:6c1e */     ctx->hl = 0xffee;
    /* ADD A,(HL) */
    /* 15:6c21 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 15:6c22 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,($d226) */
    /* 15:6c23 */     ctx->a = gb_read8(ctx, 0xd226);
    /* LD HL,$ffec */
    /* 15:6c26 */     ctx->hl = 0xffec;
    /* ADD A,(HL) */
    /* 15:6c29 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 15:6c2a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,($d224) */
    /* 15:6c2b */     ctx->a = gb_read8(ctx, 0xd224);
    /* DEC A */
    /* 15:6c2e */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD E,A */
    /* 15:6c2f */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:6c30 */     ctx->d = ctx->b;
    /* LD HL,$6c0a */
    /* 15:6c31 */     ctx->hl = 0x6c0a;
    /* ADD HL,DE */
    /* 15:6c34 */     gb_add16(ctx, ctx->de);
    /* LD C,(HL) */
    /* 15:6c35 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 15:6c36 */     ctx->d = ctx->b;
    /* SLA r */
    /* 15:6c37 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 15:6c39 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 15:6c3b */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 15:6c3d */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 15:6c3f */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 15:6c41 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 15:6c43 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 15:6c45 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 15:6c47 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 15:6c49 */     ctx->d = gb_rl(ctx, ctx->d);
    /* LD A,E */
    /* 15:6c4b */     ctx->a = ctx->e;
    /* AND $e0 */
    /* 15:6c4c */     gb_and8(ctx, 0xe0);
    /* LD E,A */
    /* 15:6c4e */     ctx->e = ctx->a;
    /* LD HL,$6a8a */
    /* 15:6c4f */     ctx->hl = 0x6a8a;
    /* ADD HL,DE */
    /* 15:6c52 */     gb_add16(ctx, ctx->de);
    /* PUSH BC */
    /* 15:6c53 */     gb_push16(ctx, ctx->bc);
    /* CALL $3cdd */
    /* 15:6c54 */     gb_push16(ctx, 0x6c57);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 304);
    if (ctx->stopped) return;
    return;
loc_6c57:
    /* POP DE */
    /* 15:6c57 */     ctx->de = gb_pop16(ctx);
    /* LD A,E */
    /* 15:6c58 */     ctx->a = ctx->e;
    /* CALL $3d97 */
    /* 15:6c59 */     gb_push16(ctx, 0x6c5c);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_6c5c:
    /* JP $3d81 */
    /* 15:6c5c */     gb_tick(ctx, 16);
    ctx->pc = 0x3d81; return;
}

/* Function at 15:6c5f */
void func_15_6c5f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6c5f: goto loc_6c5f;
        case 0x6c67: goto loc_6c67;
        case 0x6c76: goto loc_6c76;
        case 0x6c8d: goto loc_6c8d;
        case 0x6c90: goto loc_6c90;
        case 0x6ca0: goto loc_6ca0;
        case 0x6ca7: goto loc_6ca7;
        case 0x6cad: goto loc_6cad;
        case 0x6cb1: goto loc_6cb1;
        case 0x6cb9: goto loc_6cb9;
        case 0x6cbc: goto loc_6cbc;
        case 0x6cbf: goto loc_6cbf;
        case 0x6cc1: goto loc_6cc1;
        case 0x6cc2: goto loc_6cc2;
        case 0x6cc5: goto loc_6cc5;
        case 0x6ce2: goto loc_6ce2;
        case 0x6ced: goto loc_6ced;
        case 0x6cef: goto loc_6cef;
        case 0x6cfb: goto loc_6cfb;
        case 0x6cfd: goto loc_6cfd;
        case 0x6d0a: goto loc_6d0a;
        case 0x6d16: goto loc_6d16;
        case 0x6d24: goto loc_6d24;
        case 0x6d2f: goto loc_6d2f;
        case 0x7c33: goto loc_7c33;
        default: break;
    }

loc_6c5f:
    /* INC BC */
    /* 15:6c5f */     ctx->bc++;
    /* LD (BC),A */
    /* 15:6c60 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0000 */
    /* 15:6c61 */     ctx->bc = 0x0000;
    /* LD BC,$0302 */
    /* 15:6c64 */     ctx->bc = 0x0302;
    ctx->pc = 0x6c67;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6c67:
    /* LD A,($d201) */
    /* 15:6c67 */     ctx->a = gb_read8(ctx, 0xd201);
    /* LD E,A */
    /* 15:6c6a */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:6c6b */     ctx->d = ctx->b;
    /* LD HL,$c290 */
    /* 15:6c6c */     ctx->hl = 0xc290;
    /* ADD HL,DE */
    /* 15:6c6f */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:6c70 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $09 */
    /* 15:6c71 */     gb_cp8(ctx, 0x09);
    /* JP NC,$7c33 */
    /* 15:6c73 */     if (!ctx->f_c) {
        ctx->pc = 0x7c33;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6c76;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_6c76:
    /* LD HL,$c3d0 */
    /* 15:6c76 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 15:6c79 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:6c7a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RRA */
    /* 15:6c7b */     gb_rra(ctx);
    /* RRA */
    /* 15:6c7c */     gb_rra(ctx);
    /* RRA */
    /* 15:6c7d */     gb_rra(ctx);
    /* AND $03 */
    /* 15:6c7e */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 15:6c80 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:6c81 */     ctx->d = ctx->b;
    /* LD HL,$c380 */
    /* 15:6c82 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 15:6c85 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:6c86 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 15:6c87 */     gb_and8(ctx, ctx->a);
    /* LD HL,$6c5f */
    /* 15:6c88 */     ctx->hl = 0x6c5f;
    /* JR Z,3 */
    /* 15:6c8b */     if (ctx->f_z) {
        ctx->pc = 0x6c90;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6c8d;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_6c8d:
    /* LD HL,$6c63 */
    /* 15:6c8d */     ctx->hl = 0x6c63;
    ctx->pc = 0x6c90;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6c90:
    /* ADD HL,DE */
    /* 15:6c90 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:6c91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 15:6c92 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($d224),A */
    /* 15:6c93 */     gb_write8(ctx, 0xd224, ctx->a);
    /* XOR A */
    /* 15:6c96 */     gb_xor8(ctx, ctx->a);
    /* LD ($d225),A */
    /* 15:6c97 */     gb_write8(ctx, 0xd225, ctx->a);
    /* LD ($d226),A */
    /* 15:6c9a */     gb_write8(ctx, 0xd226, ctx->a);
    /* CALL $6c16 */
    /* 15:6c9d */     gb_push16(ctx, 0x6ca0);
    ctx->pc = 0x6c16;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_6ca0:
    /* XOR A */
    /* 15:6ca0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d224),A */
    /* 15:6ca1 */     gb_write8(ctx, 0xd224, ctx->a);
    /* CALL $7b0f */
    /* 15:6ca4 */     gb_push16(ctx, 0x6ca7);
    ctx->pc = 0x7b0f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_6ca7:
    /* LDH A,($FF00+$e7) */
    /* 15:6ca7 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $0f */
    /* 15:6ca9 */     gb_and8(ctx, 0x0f);
    /* JR NZ,4 */
    /* 15:6cab */     if (!ctx->f_z) {
        ctx->pc = 0x6cb1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6cad;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6cad:
    /* LD A,$3a */
    /* 15:6cad */     ctx->a = 0x3a;
    /* LDH ($FF00+$f4),A */
    /* 15:6caf */     gb_write8(ctx, 0xfff4, ctx->a);
    ctx->pc = 0x6cb1;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6cb1:
    /* LD HL,$c3d0 */
    /* 15:6cb1 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 15:6cb4 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 15:6cb5 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* CALL $7b8a */
    /* 15:6cb6 */     gb_push16(ctx, 0x6cb9);
    ctx->pc = 0x7b8a;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_6cb9:
    /* CALL $3b3b */
    /* 15:6cb9 */     gb_push16(ctx, 0x6cbc);
    ctx->pc = 0x3b3b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6cbc:
    /* CALL $0c01 */
    /* 15:6cbc */     gb_push16(ctx, 0x6cbf);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6cbf:
    /* JR Z,1 */
    /* 15:6cbf */     if (ctx->f_z) {
        ctx->pc = 0x6cc2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6cc1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6cc1:
    /* RET */
    /* 15:6cc1 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_6cc2:
    /* LDH A,($FF00+$98) */
    /* 15:6cc2 */     ctx->a = gb_read8(ctx, 0xff98);
    /* PUSH AF */
    /* 15:6cc4 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    ctx->pc = 0x6cc5;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6cc5:
    /* LDH A,($FF00+$99) */
    /* 15:6cc5 */     ctx->a = gb_read8(ctx, 0xff99);
    /* PUSH AF */
    /* 15:6cc7 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($d201) */
    /* 15:6cc8 */     ctx->a = gb_read8(ctx, 0xd201);
    /* LD E,A */
    /* 15:6ccb */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:6ccc */     ctx->d = ctx->b;
    /* LD HL,$c200 */
    /* 15:6ccd */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 15:6cd0 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:6cd1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$98),A */
    /* 15:6cd2 */     gb_write8(ctx, 0xff98, ctx->a);
    /* LD HL,$c210 */
    /* 15:6cd4 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 15:6cd7 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:6cd8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $0c */
    /* 15:6cd9 */     gb_sub8(ctx, 0x0c);
    /* LDH ($FF00+$99),A */
    /* 15:6cdb */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD A,$10 */
    /* 15:6cdd */     ctx->a = 0x10;
    /* CALL $3bac */
    /* 15:6cdf */     gb_push16(ctx, 0x6ce2);
    ctx->pc = 0x3bac;
    gb_tick(ctx, 172);
    if (ctx->stopped) return;
    return;
loc_6ce2:
    /* LD HL,$c250 */
    /* 15:6ce2 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 15:6ce5 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$d7) */
    /* 15:6ce6 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* SUB (HL) */
    /* 15:6ce8 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* AND $80 */
    /* 15:6ce9 */     gb_and8(ctx, 0x80);
    /* JR NZ,2 */
    /* 15:6ceb */     if (!ctx->f_z) {
        ctx->pc = 0x6cef;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6ced;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_6ced:
    /* INC (HL) */
    /* 15:6ced */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 15:6cee */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6cef;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6cef:
    /* DEC (HL) */
    /* 15:6cef */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c240 */
    /* 15:6cf0 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 15:6cf3 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$d8) */
    /* 15:6cf4 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* SUB (HL) */
    /* 15:6cf6 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* AND $80 */
    /* 15:6cf7 */     gb_and8(ctx, 0x80);
    /* JR NZ,2 */
    /* 15:6cf9 */     if (!ctx->f_z) {
        ctx->pc = 0x6cfd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6cfb;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_6cfb:
    /* INC (HL) */
    /* 15:6cfb */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 15:6cfc */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6cfd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6cfd:
    /* DEC (HL) */
    /* 15:6cfd */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$ff99 */
    /* 15:6cfe */     ctx->hl = 0xff99;
    /* LDH A,($FF00+$ec) */
    /* 15:6d01 */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB (HL) */
    /* 15:6d03 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$03 */
    /* 15:6d04 */     gb_add8(ctx, 0x03);
    /* CP $06 */
    /* 15:6d06 */     gb_cp8(ctx, 0x06);
    /* JR NC,37 */
    /* 15:6d08 */     if (!ctx->f_c) {
        ctx->pc = 0x6d2f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6d0a;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_6d0a:
    /* LD HL,$ff98 */
    /* 15:6d0a */     ctx->hl = 0xff98;
    /* LDH A,($FF00+$ee) */
    /* 15:6d0d */     ctx->a = gb_read8(ctx, 0xffee);
    /* SUB (HL) */
    /* 15:6d0f */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$03 */
    /* 15:6d10 */     gb_add8(ctx, 0x03);
    /* CP $06 */
    /* 15:6d12 */     gb_cp8(ctx, 0x06);
    /* JR NC,25 */
    /* 15:6d14 */     if (!ctx->f_c) {
        ctx->pc = 0x6d2f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6d16;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_6d16:
    /* LD A,($d201) */
    /* 15:6d16 */     ctx->a = gb_read8(ctx, 0xd201);
    /* LD E,A */
    /* 15:6d19 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:6d1a */     ctx->d = ctx->b;
    /* LD HL,$c290 */
    /* 15:6d1b */     ctx->hl = 0xc290;
    /* ADD HL,DE */
    /* 15:6d1e */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:6d1f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $08 */
    /* 15:6d20 */     gb_cp8(ctx, 0x08);
    /* JR NZ,11 */
    /* 15:6d22 */     if (!ctx->f_z) {
        ctx->pc = 0x6d2f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6d24;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_6d24:
    /* LD (HL),$03 */
    /* 15:6d24 */     gb_write8(ctx, ctx->hl, 0x03);
    /* LD HL,$c2e0 */
    /* 15:6d26 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 15:6d29 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$4c */
    /* 15:6d2a */     gb_write8(ctx, ctx->hl, 0x4c);
    /* CALL $7c33 */
    /* 15:6d2c */     gb_push16(ctx, 0x6d2f);
    ctx->pc = 0x7c33;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_6d2f:
    /* POP AF */
    /* 15:6d2f */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$99),A */
    /* 15:6d30 */     gb_write8(ctx, 0xff99, ctx->a);
    /* POP AF */
    /* 15:6d32 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$98),A */
    /* 15:6d33 */     gb_write8(ctx, 0xff98, ctx->a);
    /* RET */
    /* 15:6d35 */     gb_ret(ctx);
    gb_tick(ctx, 64);
    return;
loc_7c33:
    /* LD HL,$c280 */
    /* 15:7c33 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 15:7c36 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 15:7c37 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 15:7c38 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 15:6d36 */
void func_15_6d36(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6d36: goto loc_6d36;
        case 0x6d3b: goto loc_6d3b;
        case 0x6d3f: goto loc_6d3f;
        case 0x6d43: goto loc_6d43;
        case 0x6d4c: goto loc_6d4c;
        case 0x6d4f: goto loc_6d4f;
        case 0x6d52: goto loc_6d52;
        case 0x6d55: goto loc_6d55;
        case 0x6d87: goto loc_6d87;
        case 0x6d88: goto loc_6d88;
        case 0x6d8d: goto loc_6d8d;
        case 0x6d8f: goto loc_6d8f;
        case 0x6d91: goto loc_6d91;
        case 0x6d96: goto loc_6d96;
        case 0x6d9c: goto loc_6d9c;
        case 0x6d9e: goto loc_6d9e;
        case 0x7c33: goto loc_7c33;
        default: break;
    }

loc_6d36:
    /* LD C,D */
    /* 15:6d36 */     ctx->c = ctx->d;
    /* NOP */
    /* 15:6d37 */     /* NOP */
    /* LD C,D */
    /* 15:6d38 */     ctx->c = ctx->d;
    /* JR NZ,76 */
    /* 15:6d39 */     if (!ctx->f_z) {
        ctx->pc = 0x6d87;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6d3b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6d3b:
    /* NOP */
    /* 15:6d3b */     /* NOP */
    /* LD C,H */
    /* 15:6d3c */     ctx->c = ctx->h;
    /* JR NZ,78 */
    /* 15:6d3d */     if (!ctx->f_z) {
        ctx->pc = 0x6d8d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6d3f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6d3f:
    /* NOP */
    /* 15:6d3f */     /* NOP */
    /* LD C,(HL) */
    /* 15:6d40 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* JR NZ,0 */
    /* 15:6d41 */     if (!ctx->f_z) {
        ctx->pc = 0x6d43;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6d43;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6d43:
    /* NOP */
    /* 15:6d43 */     /* NOP */
    /* LD BC,$1101 */
    /* 15:6d44 */     ctx->bc = 0x1101;
    /* LD (HL),$6d */
    /* 15:6d47 */     gb_write8(ctx, ctx->hl, 0x6d);
    /* CALL $3bb7 */
    /* 15:6d49 */     gb_push16(ctx, 0x6d4c);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_6d4c:
    /* CALL $7b0f */
    /* 15:6d4c */     gb_push16(ctx, 0x6d4f);
    ctx->pc = 0x7b0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6d4f:
    /* CALL $0c01 */
    /* 15:6d4f */     gb_push16(ctx, 0x6d52);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6d52:
    /* JP Z,$7c33 */
    /* 15:6d52 */     if (ctx->f_z) {
        ctx->pc = 0x7c33;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6d55;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6d55:
    /* RRA */
    /* 15:6d55 */     gb_rra(ctx);
    /* RRA */
    /* 15:6d56 */     gb_rra(ctx);
    /* RRA */
    /* 15:6d57 */     gb_rra(ctx);
    /* AND $03 */
    /* 15:6d58 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 15:6d5a */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:6d5b */     ctx->d = ctx->b;
    /* LD HL,$6d42 */
    /* 15:6d5c */     ctx->hl = 0x6d42;
    /* ADD HL,DE */
    /* 15:6d5f */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:6d60 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JP $3b03 */
    /* 15:6d61 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_6d87:
    /* RST $00 */
    /* 15:6d87 */     gb_push16(ctx, 0x6d88);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d88:
    /* ADC A,H */
    /* 15:6d88 */     gb_adc8(ctx, ctx->h);
    /* LD L,L */
    /* 15:6d89 */     ctx->l = ctx->l;
    /* AND D */
    /* 15:6d8a */     gb_and8(ctx, ctx->d);
    /* LD L,L */
    /* 15:6d8b */     ctx->l = ctx->l;
    /* CALL $0c01 */
    /* 15:6d8c */     gb_push16(ctx, 0x6d8f);
    ctx->pc = 0xc01;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
    goto loc_6d8f; /* fallthrough */
loc_6d8d:
    /* LD BC,$200c */
    /* 15:6d8d */     ctx->bc = 0x200c;
    /* DEC B */
    /* 15:6d90 */     ctx->b = gb_dec8(ctx, ctx->b);
    ctx->pc = 0x6d91;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    goto loc_6d91; /* fallthrough */
loc_6d8f:
    /* JR NZ,5 */
    /* 15:6d8f */     if (!ctx->f_z) {
        ctx->pc = 0x6d96;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6d91;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6d91:
    /* LD (HL),$20 */
    /* 15:6d91 */     gb_write8(ctx, ctx->hl, 0x20);
    /* JP $3b09 */
    /* 15:6d93 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_6d96:
    /* LD E,$00 */
    /* 15:6d96 */     ctx->e = 0x00;
    /* CP $18 */
    /* 15:6d98 */     gb_cp8(ctx, 0x18);
    /* JR NC,2 */
    /* 15:6d9a */     if (!ctx->f_c) {
        ctx->pc = 0x6d9e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6d9c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6d9c:
    /* LD E,$01 */
    /* 15:6d9c */     ctx->e = 0x01;
    ctx->pc = 0x6d9e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6d9e:
    /* LD A,E */
    /* 15:6d9e */     ctx->a = ctx->e;
    /* JP $3b03 */
    /* 15:6d9f */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_7c33:
    /* LD HL,$c280 */
    /* 15:7c33 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 15:7c36 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 15:7c37 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 15:7c38 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 15:6d64 */
void func_15_6d64(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6d64: goto loc_6d64;
        case 0x6d65: goto loc_6d65;
        case 0x6d6d: goto loc_6d6d;
        case 0x6d71: goto loc_6d71;
        case 0x6d75: goto loc_6d75;
        case 0x6d76: goto loc_6d76;
        case 0x6d82: goto loc_6d82;
        case 0x6d85: goto loc_6d85;
        case 0x6d87: goto loc_6d87;
        case 0x6d88: goto loc_6d88;
        case 0x6d8f: goto loc_6d8f;
        case 0x6d91: goto loc_6d91;
        case 0x6d96: goto loc_6d96;
        case 0x6d9c: goto loc_6d9c;
        case 0x6d9e: goto loc_6d9e;
        case 0x6dc1: goto loc_6dc1;
        case 0x6dc4: goto loc_6dc4;
        case 0x6dc7: goto loc_6dc7;
        case 0x6dca: goto loc_6dca;
        case 0x6dd1: goto loc_6dd1;
        case 0x6dd8: goto loc_6dd8;
        case 0x7c33: goto loc_7c33;
        default: break;
    }

loc_6d64:
    /* LD E,$00 */
    /* 15:6d64 */     ctx->e = 0x00;
    /* LD E,$60 */
    /* 15:6d66 */     ctx->e = 0x60;
    /* INC (HL) */
    /* 15:6d68 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* NOP */
    /* 15:6d69 */     /* NOP */
    /* INC (HL) */
    /* 15:6d6a */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR NZ,84 */
    /* 15:6d6b */     if (!ctx->f_z) {
        ctx->pc = 0x6dc1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6d6d;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    goto loc_6d6d; /* fallthrough */
loc_6d65:
    /* NOP */
    /* 15:6d65 */     /* NOP */
    /* LD E,$60 */
    /* 15:6d66 */     ctx->e = 0x60;
    /* INC (HL) */
    /* 15:6d68 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* NOP */
    /* 15:6d69 */     /* NOP */
    /* INC (HL) */
    /* 15:6d6a */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR NZ,84 */
    /* 15:6d6b */     if (!ctx->f_z) {
        ctx->pc = 0x6dc1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6d6d;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_6d6d:
    /* NOP */
    /* 15:6d6d */     /* NOP */
    /* LD D,H */
    /* 15:6d6e */     ctx->d = ctx->h;
    /* JR NZ,86 */
    /* 15:6d6f */     if (!ctx->f_z) {
        ctx->pc = 0x6dc7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6d71;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6d71:
    /* NOP */
    /* 15:6d71 */     /* NOP */
    /* LD D,(HL) */
    /* 15:6d72 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* JR NZ,-16 */
    /* 15:6d73 */     if (!ctx->f_z) {
        ctx->pc = 0x6d65;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6d75;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6d75:
    /* RST $20 */
    /* 15:6d75 */     gb_push16(ctx, 0x6d76);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d76:
    /* RLA */
    /* 15:6d76 */     gb_rla(ctx);
    /* RLA */
    /* 15:6d77 */     gb_rla(ctx);
    /* AND $10 */
    /* 15:6d78 */     gb_and8(ctx, 0x10);
    /* LDH ($FF00+$ed),A */
    /* 15:6d7a */     gb_write8(ctx, 0xffed, ctx->a);
    /* LD DE,$6d64 */
    /* 15:6d7c */     ctx->de = 0x6d64;
    /* CALL $3bb7 */
    /* 15:6d7f */     gb_push16(ctx, 0x6d82);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_6d82:
    /* CALL $7b0f */
    /* 15:6d82 */     gb_push16(ctx, 0x6d85);
    ctx->pc = 0x7b0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6d85:
    /* LDH A,($FF00+$f0) */
    /* 15:6d85 */     ctx->a = gb_read8(ctx, 0xfff0);
    ctx->pc = 0x6d87;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6d87:
    /* RST $00 */
    /* 15:6d87 */     gb_push16(ctx, 0x6d88);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d88:
    /* ADC A,H */
    /* 15:6d88 */     gb_adc8(ctx, ctx->h);
    /* LD L,L */
    /* 15:6d89 */     ctx->l = ctx->l;
    /* AND D */
    /* 15:6d8a */     gb_and8(ctx, ctx->d);
    /* LD L,L */
    /* 15:6d8b */     ctx->l = ctx->l;
    /* CALL $0c01 */
    /* 15:6d8c */     gb_push16(ctx, 0x6d8f);
    ctx->pc = 0xc01;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_6d8f:
    /* JR NZ,5 */
    /* 15:6d8f */     if (!ctx->f_z) {
        ctx->pc = 0x6d96;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6d91;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6d91:
    /* LD (HL),$20 */
    /* 15:6d91 */     gb_write8(ctx, ctx->hl, 0x20);
    /* JP $3b09 */
    /* 15:6d93 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_6d96:
    /* LD E,$00 */
    /* 15:6d96 */     ctx->e = 0x00;
    /* CP $18 */
    /* 15:6d98 */     gb_cp8(ctx, 0x18);
    /* JR NC,2 */
    /* 15:6d9a */     if (!ctx->f_c) {
        ctx->pc = 0x6d9e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6d9c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6d9c:
    /* LD E,$01 */
    /* 15:6d9c */     ctx->e = 0x01;
    ctx->pc = 0x6d9e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6d9e:
    /* LD A,E */
    /* 15:6d9e */     ctx->a = ctx->e;
    /* JP $3b03 */
    /* 15:6d9f */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_6dc1:
    /* RRA */
    /* 15:6dc1 */     gb_rra(ctx);
    /* JR NC,6 */
    /* 15:6dc2 */     if (!ctx->f_c) {
        ctx->pc = 0x6dca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6dc4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6dc4:
    /* CALL $7b8a */
    /* 15:6dc4 */     gb_push16(ctx, 0x6dc7);
    ctx->pc = 0x7b8a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6dc7:
    /* CALL $3b3b */
    /* 15:6dc7 */     gb_push16(ctx, 0x6dca);
    ctx->pc = 0x3b3b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6dca:
    /* LDH A,($FF00+$ee) */
    /* 15:6dca */     ctx->a = gb_read8(ctx, 0xffee);
    /* CP $a8 */
    /* 15:6dcc */     gb_cp8(ctx, 0xa8);
    /* JP NC,$7c33 */
    /* 15:6dce */     if (!ctx->f_c) {
        ctx->pc = 0x7c33;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6dd1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6dd1:
    /* LDH A,($FF00+$ec) */
    /* 15:6dd1 */     ctx->a = gb_read8(ctx, 0xffec);
    /* CP $88 */
    /* 15:6dd3 */     gb_cp8(ctx, 0x88);
    /* JP NC,$7c33 */
    /* 15:6dd5 */     if (!ctx->f_c) {
        ctx->pc = 0x7c33;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6dd8;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6dd8:
    /* RET */
    /* 15:6dd8 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7c33:
    /* LD HL,$c280 */
    /* 15:7c33 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 15:7c36 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 15:7c37 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 15:7c38 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 15:6da2 */
void func_15_6da2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6da2: goto loc_6da2;
        case 0x6dae: goto loc_6dae;
        case 0x6db1: goto loc_6db1;
        case 0x6db5: goto loc_6db5;
        case 0x6dbe: goto loc_6dbe;
        case 0x6dc1: goto loc_6dc1;
        case 0x6dc4: goto loc_6dc4;
        case 0x6dc7: goto loc_6dc7;
        case 0x6dca: goto loc_6dca;
        case 0x6dd1: goto loc_6dd1;
        case 0x6dd8: goto loc_6dd8;
        case 0x7c33: goto loc_7c33;
        default: break;
    }

loc_6da2:
    /* LDH A,($FF00+$e7) */
    /* 15:6da2 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 15:6da4 */     gb_rra(ctx);
    /* RRA */
    /* 15:6da5 */     gb_rra(ctx);
    /* RRA */
    /* 15:6da6 */     gb_rra(ctx);
    /* AND $01 */
    /* 15:6da7 */     gb_and8(ctx, 0x01);
    /* ADD A,$02 */
    /* 15:6da9 */     gb_add8(ctx, 0x02);
    /* CALL $3b03 */
    /* 15:6dab */     gb_push16(ctx, 0x6dae);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_6dae:
    /* CALL $0c01 */
    /* 15:6dae */     gb_push16(ctx, 0x6db1);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6db1:
    /* CP $01 */
    /* 15:6db1 */     gb_cp8(ctx, 0x01);
    /* JR NZ,9 */
    /* 15:6db3 */     if (!ctx->f_z) {
        ctx->pc = 0x6dbe;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6db5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6db5:
    /* LD A,$28 */
    /* 15:6db5 */     ctx->a = 0x28;
    /* LDH ($FF00+$f4),A */
    /* 15:6db7 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* LD A,$30 */
    /* 15:6db9 */     ctx->a = 0x30;
    /* CALL $3ba1 */
    /* 15:6dbb */     gb_push16(ctx, 0x6dbe);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_6dbe:
    /* LDH A,($FF00+$e7) */
    /* 15:6dbe */     ctx->a = gb_read8(ctx, 0xffe7);
    /* XOR C */
    /* 15:6dc0 */     gb_xor8(ctx, ctx->c);
    ctx->pc = 0x6dc1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6dc1:
    /* RRA */
    /* 15:6dc1 */     gb_rra(ctx);
    /* JR NC,6 */
    /* 15:6dc2 */     if (!ctx->f_c) {
        ctx->pc = 0x6dca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6dc4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6dc4:
    /* CALL $7b8a */
    /* 15:6dc4 */     gb_push16(ctx, 0x6dc7);
    ctx->pc = 0x7b8a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6dc7:
    /* CALL $3b3b */
    /* 15:6dc7 */     gb_push16(ctx, 0x6dca);
    ctx->pc = 0x3b3b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6dca:
    /* LDH A,($FF00+$ee) */
    /* 15:6dca */     ctx->a = gb_read8(ctx, 0xffee);
    /* CP $a8 */
    /* 15:6dcc */     gb_cp8(ctx, 0xa8);
    /* JP NC,$7c33 */
    /* 15:6dce */     if (!ctx->f_c) {
        ctx->pc = 0x7c33;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6dd1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6dd1:
    /* LDH A,($FF00+$ec) */
    /* 15:6dd1 */     ctx->a = gb_read8(ctx, 0xffec);
    /* CP $88 */
    /* 15:6dd3 */     gb_cp8(ctx, 0x88);
    /* JP NC,$7c33 */
    /* 15:6dd5 */     if (!ctx->f_c) {
        ctx->pc = 0x7c33;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6dd8;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6dd8:
    /* RET */
    /* 15:6dd8 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7c33:
    /* LD HL,$c280 */
    /* 15:7c33 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 15:7c36 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 15:7c37 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 15:7c38 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 15:6dd9 */
void func_15_6dd9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5731: goto loc_5731;
        case 0x5744: goto loc_5744;
        case 0x6dd9: goto loc_6dd9;
        case 0x6deb: goto loc_6deb;
        case 0x6ded: goto loc_6ded;
        case 0x6def: goto loc_6def;
        case 0x6df1: goto loc_6df1;
        case 0x6df3: goto loc_6df3;
        case 0x6df5: goto loc_6df5;
        case 0x6df7: goto loc_6df7;
        case 0x6df9: goto loc_6df9;
        case 0x6dfb: goto loc_6dfb;
        case 0x6e13: goto loc_6e13;
        case 0x6e1e: goto loc_6e1e;
        case 0x6e23: goto loc_6e23;
        case 0x6e25: goto loc_6e25;
        case 0x6e27: goto loc_6e27;
        case 0x6e29: goto loc_6e29;
        case 0x6e2b: goto loc_6e2b;
        case 0x6e2d: goto loc_6e2d;
        case 0x6e2f: goto loc_6e2f;
        case 0x6e31: goto loc_6e31;
        case 0x6e39: goto loc_6e39;
        case 0x6e3a: goto loc_6e3a;
        case 0x6e3b: goto loc_6e3b;
        case 0x6e3d: goto loc_6e3d;
        case 0x6e3f: goto loc_6e3f;
        case 0x6e41: goto loc_6e41;
        case 0x6e43: goto loc_6e43;
        case 0x6e54: goto loc_6e54;
        case 0x6e57: goto loc_6e57;
        case 0x6e5a: goto loc_6e5a;
        case 0x6e5d: goto loc_6e5d;
        case 0x6e6c: goto loc_6e6c;
        case 0x6e76: goto loc_6e76;
        case 0x6e7e: goto loc_6e7e;
        case 0x6e95: goto loc_6e95;
        case 0x6e98: goto loc_6e98;
        case 0x6e9e: goto loc_6e9e;
        case 0x6ea5: goto loc_6ea5;
        case 0x6ead: goto loc_6ead;
        case 0x6eb2: goto loc_6eb2;
        case 0x6eb5: goto loc_6eb5;
        case 0x6ebf: goto loc_6ebf;
        case 0x6ec1: goto loc_6ec1;
        case 0x6ee2: goto loc_6ee2;
        case 0x6ee7: goto loc_6ee7;
        case 0x6eef: goto loc_6eef;
        case 0x6ef2: goto loc_6ef2;
        case 0x6ef4: goto loc_6ef4;
        case 0x6ef7: goto loc_6ef7;
        case 0x6eff: goto loc_6eff;
        case 0x6f03: goto loc_6f03;
        case 0x6f06: goto loc_6f06;
        case 0x6f08: goto loc_6f08;
        case 0x6f11: goto loc_6f11;
        case 0x6f13: goto loc_6f13;
        case 0x6f23: goto loc_6f23;
        case 0x6f27: goto loc_6f27;
        case 0x6f2d: goto loc_6f2d;
        case 0x6f30: goto loc_6f30;
        case 0x6f3b: goto loc_6f3b;
        case 0x6f3d: goto loc_6f3d;
        case 0x6f42: goto loc_6f42;
        case 0x6f4e: goto loc_6f4e;
        case 0x6f59: goto loc_6f59;
        case 0x6f5b: goto loc_6f5b;
        case 0x6f67: goto loc_6f67;
        case 0x6f69: goto loc_6f69;
        case 0x6f6d: goto loc_6f6d;
        case 0x6f70: goto loc_6f70;
        case 0x6f73: goto loc_6f73;
        case 0x6f81: goto loc_6f81;
        case 0x6f88: goto loc_6f88;
        case 0x6f96: goto loc_6f96;
        case 0x6f9d: goto loc_6f9d;
        default: break;
    }

loc_5731:
    /* LDH A,($FF00+$f1) */
    /* 15:5731 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* RLA */
    /* 15:5733 */     gb_rla(ctx);
    /* RLA */
    /* 15:5734 */     gb_rla(ctx);
    /* RLA */
    /* 15:5735 */     gb_rla(ctx);
    /* RLA */
    /* 15:5736 */     gb_rla(ctx);
    /* AND $f0 */
    /* 15:5737 */     gb_and8(ctx, 0xf0);
    /* LD E,A */
    /* 15:5739 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:573a */     ctx->d = ctx->b;
    /* LD HL,$56c1 */
    /* 15:573b */     ctx->hl = 0x56c1;
    /* ADD HL,DE */
    /* 15:573e */     gb_add16(ctx, ctx->de);
    /* LD C,$04 */
    /* 15:573f */     ctx->c = 0x04;
    /* CALL $3cdd */
    /* 15:5741 */     gb_push16(ctx, 0x5744);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_5744:
    /* LD A,$04 */
    /* 15:5744 */     ctx->a = 0x04;
    /* JP $3d97 */
    /* 15:5746 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
loc_6dd9:
    /* LD BC,$0302 */
    /* 15:6dd9 */     ctx->bc = 0x0302;
    /* INC BC */
    /* 15:6ddc */     ctx->bc++;
    /* INC BC */
    /* 15:6ddd */     ctx->bc++;
    /* INC BC */
    /* 15:6dde */     ctx->bc++;
    /* LD (BC),A */
    /* 15:6ddf */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$2320 */
    /* 15:6de0 */     ctx->bc = 0x2320;
    /* LD H,$29 */
    /* 15:6de3 */     ctx->h = 0x29;
    /* INC L */
    /* 15:6de5 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* CPL */
    /* 15:6de6 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD (HL-),A */
    /* 15:6de7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:6de7 */     ctx->hl--;
    /* DEC (HL) */
    /* 15:6de8 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR C,56 */
    /* 15:6de9 */     if (ctx->f_c) {
        ctx->pc = 0x6e23;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6deb;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_6deb:
    /* JR C,56 */
    /* 15:6deb */     if (ctx->f_c) {
        ctx->pc = 0x6e25;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6ded;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6ded:
    /* JR C,56 */
    /* 15:6ded */     if (ctx->f_c) {
        ctx->pc = 0x6e27;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6def;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6def:
    /* JR C,56 */
    /* 15:6def */     if (ctx->f_c) {
        ctx->pc = 0x6e29;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6df1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6df1:
    /* JR C,56 */
    /* 15:6df1 */     if (ctx->f_c) {
        ctx->pc = 0x6e2b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6df3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6df3:
    /* JR C,56 */
    /* 15:6df3 */     if (ctx->f_c) {
        ctx->pc = 0x6e2d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6df5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6df5:
    /* JR C,56 */
    /* 15:6df5 */     if (ctx->f_c) {
        ctx->pc = 0x6e2f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6df7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6df7:
    /* JR C,56 */
    /* 15:6df7 */     if (ctx->f_c) {
        ctx->pc = 0x6e31;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6df9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6df9:
    /* JR NZ,35 */
    /* 15:6df9 */     if (!ctx->f_z) {
        ctx->pc = 0x6e1e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6dfb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6dfb:
    /* LD H,$29 */
    /* 15:6dfb */     ctx->h = 0x29;
    /* INC L */
    /* 15:6dfd */     ctx->l = gb_inc8(ctx, ctx->l);
    /* CPL */
    /* 15:6dfe */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD (HL-),A */
    /* 15:6dff */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:6dff */     ctx->hl--;
    /* INC (HL) */
    /* 15:6e00 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 15:6e01 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 15:6e02 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 15:6e03 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 15:6e04 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 15:6e05 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 15:6e06 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 15:6e07 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 15:6e08 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 15:6e09 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 15:6e0a */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 15:6e0b */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 15:6e0c */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 15:6e0d */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 15:6e0e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 15:6e0f */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 15:6e10 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR Z,39 */
    /* 15:6e11 */     if (ctx->f_z) {
        ctx->pc = 0x6e3a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6e13;
    gb_tick(ctx, 236);
    if (ctx->stopped) return;
loc_6e13:
    /* LD H,$25 */
    /* 15:6e13 */     ctx->h = 0x25;
    /* INC H */
    /* 15:6e15 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC HL */
    /* 15:6e16 */     ctx->hl++;
    /* LD (HL+),A */
    /* 15:6e17 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:6e17 */     ctx->hl++;
    /* LD HL,$1f20 */
    /* 15:6e18 */     ctx->hl = 0x1f20;
    /* LD E,$1d */
    /* 15:6e1b */     ctx->e = 0x1d;
    /* INC E */
    /* 15:6e1d */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x6e1e;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_6e1e:
    /* DEC DE */
    /* 15:6e1e */     ctx->de--;
    /* LD A,(DE) */
    /* 15:6e1f */     ctx->a = gb_read8(ctx, ctx->de);
    /* ADD HL,DE */
    /* 15:6e20 */     gb_add16(ctx, ctx->de);
    /* JR 24 */
    /* 15:6e21 */     gb_tick(ctx, 12);
    ctx->pc = 0x6e3b; return;
loc_6e23:
    /* JR 24 */
    /* 15:6e23 */     gb_tick(ctx, 12);
    ctx->pc = 0x6e3d; return;
loc_6e25:
    /* JR 24 */
    /* 15:6e25 */     gb_tick(ctx, 12);
    ctx->pc = 0x6e3f; return;
loc_6e27:
    /* JR 24 */
    /* 15:6e27 */     gb_tick(ctx, 12);
    ctx->pc = 0x6e41; return;
loc_6e29:
    /* INC BC */
    /* 15:6e29 */     ctx->bc++;
    /* LD (BC),A */
    /* 15:6e2a */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x6e2b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6e2b:
    /* LD BC,$0000 */
    /* 15:6e2b */     ctx->bc = 0x0000;
    /* NOP */
    /* 15:6e2e */     /* NOP */
    ctx->pc = 0x6e2f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    goto loc_6e2f; /* fallthrough */
loc_6e2d:
    /* NOP */
    /* 15:6e2d */     /* NOP */
    /* NOP */
    /* 15:6e2e */     /* NOP */
    ctx->pc = 0x6e2f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6e2f:
    /* NOP */
    /* 15:6e2f */     /* NOP */
    /* NOP */
    /* 15:6e30 */     /* NOP */
    ctx->pc = 0x6e31;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6e31:
    /* LD HL,$c300 */
    /* 15:6e31 */     ctx->hl = 0xc300;
    /* ADD HL,BC */
    /* 15:6e34 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:6e35 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 15:6e36 */     gb_and8(ctx, ctx->a);
    /* JR Z,27 */
    /* 15:6e37 */     if (ctx->f_z) {
        ctx->pc = 0x6e54;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6e39;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6e39:
    /* CP $10 */
    /* 15:6e39 */     gb_cp8(ctx, 0x10);
    ctx->pc = 0x6e3b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_6e3b; /* fallthrough */
loc_6e3a:
    /* STOP */
    /* 15:6e3a */     gb_stop(ctx);
    /* LD B,$35 */
    /* 15:6e3c */     ctx->b = 0x35;
    /* CALL $52b7 */
    /* 15:6e3e */     gb_push16(ctx, 0x6e41);
    ctx->pc = 0x52b7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
    goto loc_6e41; /* fallthrough */
loc_6e3b:
    /* JR NZ,6 */
    /* 15:6e3b */     if (!ctx->f_z) {
        ctx->pc = 0x6e43;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6e3d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6e3d:
    /* DEC (HL) */
    /* 15:6e3d */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* CALL $52b7 */
    /* 15:6e3e */     gb_push16(ctx, 0x6e41);
    ctx->pc = 0x52b7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
    goto loc_6e41; /* fallthrough */
loc_6e3f:
    /* OR A */
    /* 15:6e3f */     gb_or8(ctx, ctx->a);
    /* LD D,D */
    /* 15:6e40 */     ctx->d = ctx->d;
    ctx->pc = 0x6e41;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6e41:
    /* LD A,$10 */
    /* 15:6e41 */     ctx->a = 0x10;
    ctx->pc = 0x6e43;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6e43:
    /* RRA */
    /* 15:6e43 */     gb_rra(ctx);
    /* RRA */
    /* 15:6e44 */     gb_rra(ctx);
    /* RRA */
    /* 15:6e45 */     gb_rra(ctx);
    /* AND $07 */
    /* 15:6e46 */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 15:6e48 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:6e49 */     ctx->d = ctx->b;
    /* LD HL,$6e29 */
    /* 15:6e4a */     ctx->hl = 0x6e29;
    /* ADD HL,DE */
    /* 15:6e4d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:6e4e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$f1),A */
    /* 15:6e4f */     gb_write8(ctx, 0xfff1, ctx->a);
    /* JP $5731 */
    /* 15:6e51 */     gb_tick(ctx, 16);
    ctx->pc = 0x5731; return;
loc_6e54:
    /* CALL $7053 */
    /* 15:6e54 */     gb_push16(ctx, 0x6e57);
    ctx->pc = 0x7053;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6e57:
    /* CALL $7b0f */
    /* 15:6e57 */     gb_push16(ctx, 0x6e5a);
    ctx->pc = 0x7b0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6e5a:
    /* LDH A,($FF00+$f0) */
    /* 15:6e5a */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 15:6e5c */     gb_push16(ctx, 0x6e5d);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e5d:
    /* LD H,E */
    /* 15:6e5d */     ctx->h = ctx->e;
    /* LD L,(HL) */
    /* 15:6e5e */     ctx->l = gb_read8(ctx, ctx->hl);
    /* SBC A,(HL) */
    /* 15:6e5f */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD L,A */
    /* 15:6e60 */     ctx->l = ctx->a;
    /* CP C */
    /* 15:6e61 */     gb_cp8(ctx, ctx->c);
    /* LD L,A */
    /* 15:6e62 */     ctx->l = ctx->a;
    /* LD HL,$c360 */
    /* 15:6e63 */     ctx->hl = 0xc360;
    /* ADD HL,BC */
    /* 15:6e66 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:6e67 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $f0 */
    /* 15:6e68 */     gb_cp8(ctx, 0xf0);
    /* JR NC,44 */
    /* 15:6e6a */     if (!ctx->f_c) {
        ctx->pc = 0x6e98;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6e6c;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_6e6c:
    /* LD A,$03 */
    /* 15:6e6c */     ctx->a = 0x03;
    /* LD ($c5a7),A */
    /* 15:6e6e */     gb_write8(ctx, 0xc5a7, ctx->a);
    /* LD A,$f6 */
    /* 15:6e71 */     ctx->a = 0xf6;
    /* CALL $237c */
    /* 15:6e73 */     gb_push16(ctx, 0x6e76);
    ctx->pc = 0x237c;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_6e76:
    /* LD A,$5e */
    /* 15:6e76 */     ctx->a = 0x5e;
    /* LD ($d368),A */
    /* 15:6e78 */     gb_write8(ctx, 0xd368, ctx->a);
    /* CALL $0c01 */
    /* 15:6e7b */     gb_push16(ctx, 0x6e7e);
    ctx->pc = 0xc01;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_6e7e:
    /* LD (HL),$80 */
    /* 15:6e7e */     gb_write8(ctx, ctx->hl, 0x80);
    /* LD HL,$c420 */
    /* 15:6e80 */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 15:6e83 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$80 */
    /* 15:6e84 */     gb_write8(ctx, ctx->hl, 0x80);
    /* LD HL,$c350 */
    /* 15:6e86 */     ctx->hl = 0xc350;
    /* ADD HL,BC */
    /* 15:6e89 */     gb_add16(ctx, ctx->bc);
    /* RES n,(HL) */
    /* 15:6e8a */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 7));
    /* LD HL,$c340 */
    /* 15:6e8c */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 15:6e8f */     gb_add16(ctx, ctx->bc);
    /* SET n,(HL) */
    /* 15:6e90 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 6));
    /* CALL $27e9 */
    /* 15:6e92 */     gb_push16(ctx, 0x6e95);
    ctx->pc = 0x27e9;
    gb_tick(ctx, 140);
    if (ctx->stopped) return;
    return;
loc_6e95:
    /* JP $3b09 */
    /* 15:6e95 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_6e98:
    /* LDH A,($FF00+$e7) */
    /* 15:6e98 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $0f */
    /* 15:6e9a */     gb_and8(ctx, 0x0f);
    /* JR NZ,20 */
    /* 15:6e9c */     if (!ctx->f_z) {
        ctx->pc = 0x6eb2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6e9e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6e9e:
    /* LD A,($d223) */
    /* 15:6e9e */     ctx->a = gb_read8(ctx, 0xd223);
    /* CP $04 */
    /* 15:6ea1 */     gb_cp8(ctx, 0x04);
    /* JR NC,13 */
    /* 15:6ea3 */     if (!ctx->f_c) {
        ctx->pc = 0x6eb2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6ea5;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6ea5:
    /* INC A */
    /* 15:6ea5 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($d223),A */
    /* 15:6ea6 */     gb_write8(ctx, 0xd223, ctx->a);
    /* CP $01 */
    /* 15:6ea9 */     gb_cp8(ctx, 0x01);
    /* JR NZ,5 */
    /* 15:6eab */     if (!ctx->f_z) {
        ctx->pc = 0x6eb2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6ead;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6ead:
    /* LD HL,$d368 */
    /* 15:6ead */     ctx->hl = 0xd368;
    /* LD (HL),$50 */
    /* 15:6eb0 */     gb_write8(ctx, ctx->hl, 0x50);
    ctx->pc = 0x6eb2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6eb2:
    /* CALL $0c52 */
    /* 15:6eb2 */     gb_push16(ctx, 0x6eb5);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6eb5:
    /* LD HL,$c360 */
    /* 15:6eb5 */     ctx->hl = 0xc360;
    /* ADD HL,BC */
    /* 15:6eb8 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:6eb9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 15:6eba */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CP $17 */
    /* 15:6ebb */     gb_cp8(ctx, 0x17);
    /* JR C,2 */
    /* 15:6ebd */     if (ctx->f_c) {
        ctx->pc = 0x6ec1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6ebf;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_6ebf:
    /* LD A,$17 */
    /* 15:6ebf */     ctx->a = 0x17;
    ctx->pc = 0x6ec1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6ec1:
    /* LD E,A */
    /* 15:6ec1 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:6ec2 */     ctx->d = ctx->b;
    /* LD HL,$6de1 */
    /* 15:6ec3 */     ctx->hl = 0x6de1;
    /* ADD HL,DE */
    /* 15:6ec6 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:6ec7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c2b0 */
    /* 15:6ec8 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 15:6ecb */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:6ecc */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$6df9 */
    /* 15:6ecd */     ctx->hl = 0x6df9;
    /* ADD HL,DE */
    /* 15:6ed0 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:6ed1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c2c0 */
    /* 15:6ed2 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 15:6ed5 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:6ed6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$6e11 */
    /* 15:6ed7 */     ctx->hl = 0x6e11;
    /* ADD HL,DE */
    /* 15:6eda */     gb_add16(ctx, ctx->de);
    /* LD A,($d210) */
    /* 15:6edb */     ctx->a = gb_read8(ctx, 0xd210);
    /* INC A */
    /* 15:6ede */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP (HL) */
    /* 15:6edf */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR C,5 */
    /* 15:6ee0 */     if (ctx->f_c) {
        ctx->pc = 0x6ee7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6ee2;
    gb_tick(ctx, 176);
    if (ctx->stopped) return;
loc_6ee2:
    /* LD A,$3d */
    /* 15:6ee2 */     ctx->a = 0x3d;
    /* LDH ($FF00+$f2),A */
    /* 15:6ee4 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* XOR A */
    /* 15:6ee6 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x6ee7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6ee7:
    /* LD ($d210),A */
    /* 15:6ee7 */     gb_write8(ctx, 0xd210, ctx->a);
    /* LD A,$00 */
    /* 15:6eea */     ctx->a = 0x00;
    /* CALL $3b03 */
    /* 15:6eec */     gb_push16(ctx, 0x6eef);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_6eef:
    /* CALL $0bf7 */
    /* 15:6eef */     gb_push16(ctx, 0x6ef2);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6ef2:
    /* JR NZ,20 */
    /* 15:6ef2 */     if (!ctx->f_z) {
        ctx->pc = 0x6f08;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6ef4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6ef4:
    /* CALL $2804 */
    /* 15:6ef4 */     gb_push16(ctx, 0x6ef7);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6ef7:
    /* AND $0f */
    /* 15:6ef7 */     gb_and8(ctx, 0x0f);
    /* ADD A,$20 */
    /* 15:6ef9 */     gb_add8(ctx, 0x20);
    /* LD (HL),A */
    /* 15:6efb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $2804 */
    /* 15:6efc */     gb_push16(ctx, 0x6eff);
    ctx->pc = 0x2804;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_6eff:
    /* AND $01 */
    /* 15:6eff */     gb_and8(ctx, 0x01);
    /* JR NZ,5 */
    /* 15:6f01 */     if (!ctx->f_z) {
        ctx->pc = 0x6f08;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6f03;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6f03:
    /* CALL $0bfc */
    /* 15:6f03 */     gb_push16(ctx, 0x6f06);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6f06:
    /* LD (HL),$7f */
    /* 15:6f06 */     gb_write8(ctx, ctx->hl, 0x7f);
    ctx->pc = 0x6f08;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6f08:
    /* LD HL,$c350 */
    /* 15:6f08 */     ctx->hl = 0xc350;
    /* ADD HL,BC */
    /* 15:6f0b */     gb_add16(ctx, ctx->bc);
    /* SET n,(HL) */
    /* 15:6f0c */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 7));
    /* CALL $0bfc */
    /* 15:6f0e */     gb_push16(ctx, 0x6f11);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_6f11:
    /* JR Z,26 */
    /* 15:6f11 */     if (ctx->f_z) {
        ctx->pc = 0x6f2d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6f13;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6f13:
    /* RRA */
    /* 15:6f13 */     gb_rra(ctx);
    /* RRA */
    /* 15:6f14 */     gb_rra(ctx);
    /* RRA */
    /* 15:6f15 */     gb_rra(ctx);
    /* RRA */
    /* 15:6f16 */     gb_rra(ctx);
    /* AND $07 */
    /* 15:6f17 */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 15:6f19 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:6f1a */     ctx->d = ctx->b;
    /* LD HL,$6dd9 */
    /* 15:6f1b */     ctx->hl = 0x6dd9;
    /* ADD HL,DE */
    /* 15:6f1e */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:6f1f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $3b03 */
    /* 15:6f20 */     gb_push16(ctx, 0x6f23);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_6f23:
    /* CP $03 */
    /* 15:6f23 */     gb_cp8(ctx, 0x03);
    /* JR NZ,6 */
    /* 15:6f25 */     if (!ctx->f_z) {
        ctx->pc = 0x6f2d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6f27;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6f27:
    /* LD HL,$c350 */
    /* 15:6f27 */     ctx->hl = 0xc350;
    /* ADD HL,BC */
    /* 15:6f2a */     gb_add16(ctx, ctx->bc);
    /* RES n,(HL) */
    /* 15:6f2b */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 7));
    ctx->pc = 0x6f2d;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6f2d:
    /* CALL $3b30 */
    /* 15:6f2d */     gb_push16(ctx, 0x6f30);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6f30:
    /* LD E,$0f */
    /* 15:6f30 */     ctx->e = 0x0f;
    /* LD HL,$c360 */
    /* 15:6f32 */     ctx->hl = 0xc360;
    /* ADD HL,BC */
    /* 15:6f35 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:6f36 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $f8 */
    /* 15:6f37 */     gb_cp8(ctx, 0xf8);
    /* JR NC,2 */
    /* 15:6f39 */     if (!ctx->f_c) {
        ctx->pc = 0x6f3d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6f3b;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_6f3b:
    /* LD E,$07 */
    /* 15:6f3b */     ctx->e = 0x07;
    ctx->pc = 0x6f3d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6f3d:
    /* LDH A,($FF00+$e7) */
    /* 15:6f3d */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND E */
    /* 15:6f3f */     gb_and8(ctx, ctx->e);
    /* JR NZ,43 */
    /* 15:6f40 */     if (!ctx->f_z) {
        ctx->pc = 0x6f6d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6f42;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6f42:
    /* LDH A,($FF00+$99) */
    /* 15:6f42 */     ctx->a = gb_read8(ctx, 0xff99);
    /* PUSH AF */
    /* 15:6f44 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* SUB $20 */
    /* 15:6f45 */     gb_sub8(ctx, 0x20);
    /* LDH ($FF00+$99),A */
    /* 15:6f47 */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD A,$08 */
    /* 15:6f49 */     ctx->a = 0x08;
    /* CALL $3bac */
    /* 15:6f4b */     gb_push16(ctx, 0x6f4e);
    ctx->pc = 0x3bac;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_6f4e:
    /* LDH A,($FF00+$d7) */
    /* 15:6f4e */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c250 */
    /* 15:6f50 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 15:6f53 */     gb_add16(ctx, ctx->bc);
    /* SUB (HL) */
    /* 15:6f54 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* AND $80 */
    /* 15:6f55 */     gb_and8(ctx, 0x80);
    /* JR NZ,2 */
    /* 15:6f57 */     if (!ctx->f_z) {
        ctx->pc = 0x6f5b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6f59;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_6f59:
    /* INC (HL) */
    /* 15:6f59 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 15:6f5a */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6f5b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6f5b:
    /* DEC (HL) */
    /* 15:6f5b */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LDH A,($FF00+$d8) */
    /* 15:6f5c */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c240 */
    /* 15:6f5e */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 15:6f61 */     gb_add16(ctx, ctx->bc);
    /* SUB (HL) */
    /* 15:6f62 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* AND $80 */
    /* 15:6f63 */     gb_and8(ctx, 0x80);
    /* JR NZ,2 */
    /* 15:6f65 */     if (!ctx->f_z) {
        ctx->pc = 0x6f69;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6f67;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_6f67:
    /* INC (HL) */
    /* 15:6f67 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 15:6f68 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6f69;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6f69:
    /* DEC (HL) */
    /* 15:6f69 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* POP AF */
    /* 15:6f6a */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$99),A */
    /* 15:6f6b */     gb_write8(ctx, 0xff99, ctx->a);
    ctx->pc = 0x6f6d;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6f6d:
    /* CALL $7b8a */
    /* 15:6f6d */     gb_push16(ctx, 0x6f70);
    ctx->pc = 0x7b8a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6f70:
    /* CALL $3b1a */
    /* 15:6f70 */     gb_push16(ctx, 0x6f73);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6f73:
    /* LD HL,$c2b0 */
    /* 15:6f73 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 15:6f76 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 15:6f77 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD HL,$c3d0 */
    /* 15:6f78 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 15:6f7b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:6f7c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,E */
    /* 15:6f7d */     gb_add8(ctx, ctx->e);
    /* LD (HL),A */
    /* 15:6f7e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR NC,7 */
    /* 15:6f7f */     if (!ctx->f_c) {
        ctx->pc = 0x6f88;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6f81;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_6f81:
    /* LD A,($d221) */
    /* 15:6f81 */     ctx->a = gb_read8(ctx, 0xd221);
    /* INC A */
    /* 15:6f84 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($d221),A */
    /* 15:6f85 */     gb_write8(ctx, 0xd221, ctx->a);
    ctx->pc = 0x6f88;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6f88:
    /* LD HL,$c2c0 */
    /* 15:6f88 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 15:6f8b */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 15:6f8c */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD HL,$c2d0 */
    /* 15:6f8d */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 15:6f90 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:6f91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,E */
    /* 15:6f92 */     gb_add8(ctx, ctx->e);
    /* LD (HL),A */
    /* 15:6f93 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR NC,7 */
    /* 15:6f94 */     if (!ctx->f_c) {
        ctx->pc = 0x6f9d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6f96;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_6f96:
    /* LD A,($d222) */
    /* 15:6f96 */     ctx->a = gb_read8(ctx, 0xd222);
    /* DEC A */
    /* 15:6f99 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($d222),A */
    /* 15:6f9a */     gb_write8(ctx, 0xd222, ctx->a);
    ctx->pc = 0x6f9d;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6f9d:
    /* RET */
    /* 15:6f9d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 15:6f9e */
void func_15_6f9e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6f9e: goto loc_6f9e;
        case 0x6fa1: goto loc_6fa1;
        case 0x6fa5: goto loc_6fa5;
        case 0x6faa: goto loc_6faa;
        case 0x6fac: goto loc_6fac;
        default: break;
    }

loc_6f9e:
    /* CALL $0c01 */
    /* 15:6f9e */     gb_push16(ctx, 0x6fa1);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6fa1:
    /* CP $02 */
    /* 15:6fa1 */     gb_cp8(ctx, 0x02);
    /* JR NZ,5 */
    /* 15:6fa3 */     if (!ctx->f_z) {
        ctx->pc = 0x6faa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6fa5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6fa5:
    /* LD HL,$d368 */
    /* 15:6fa5 */     ctx->hl = 0xd368;
    /* LD (HL),$5f */
    /* 15:6fa8 */     gb_write8(ctx, ctx->hl, 0x5f);
    ctx->pc = 0x6faa;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6faa:
    /* AND A */
    /* 15:6faa */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 15:6fab */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6fac;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6fac:
    /* LD (HL),$80 */
    /* 15:6fac */     gb_write8(ctx, ctx->hl, 0x80);
    /* LD A,$3d */
    /* 15:6fae */     ctx->a = 0x3d;
    /* LDH ($FF00+$f4),A */
    /* 15:6fb0 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* LD A,$10 */
    /* 15:6fb2 */     ctx->a = 0x10;
    /* LDH ($FF00+$f3),A */
    /* 15:6fb4 */     gb_write8(ctx, 0xfff3, ctx->a);
    /* JP $3b09 */
    /* 15:6fb6 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 15:6fb9 */
void func_15_6fb9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6fb9: goto loc_6fb9;
        case 0x6fbc: goto loc_6fbc;
        case 0x6fc0: goto loc_6fc0;
        case 0x6fc7: goto loc_6fc7;
        case 0x6fca: goto loc_6fca;
        case 0x6fcd: goto loc_6fcd;
        case 0x6fd0: goto loc_6fd0;
        case 0x6fd5: goto loc_6fd5;
        case 0x6fee: goto loc_6fee;
        case 0x6ff2: goto loc_6ff2;
        default: break;
    }

loc_6fb9:
    /* CALL $0c01 */
    /* 15:6fb9 */     gb_push16(ctx, 0x6fbc);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6fbc:
    /* AND $0f */
    /* 15:6fbc */     gb_and8(ctx, 0x0f);
    /* JR NZ,50 */
    /* 15:6fbe */     if (!ctx->f_z) {
        ctx->pc = 0x6ff2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6fc0;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6fc0:
    /* LD A,($d223) */
    /* 15:6fc0 */     ctx->a = gb_read8(ctx, 0xd223);
    /* CP $00 */
    /* 15:6fc3 */     gb_cp8(ctx, 0x00);
    /* JR NZ,39 */
    /* 15:6fc5 */     if (!ctx->f_z) {
        ctx->pc = 0x6fee;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6fc7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6fc7:
    /* CALL $0c47 */
    /* 15:6fc7 */     gb_push16(ctx, 0x6fca);
    ctx->pc = 0xc47;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6fca:
    /* CALL $5389 */
    /* 15:6fca */     gb_push16(ctx, 0x6fcd);
    ctx->pc = 0x5389;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6fcd:
    /* CALL $7c33 */
    /* 15:6fcd */     gb_push16(ctx, 0x6fd0);
    ctx->pc = 0x7c33;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6fd0:
    /* LD A,$e6 */
    /* 15:6fd0 */     ctx->a = 0xe6;
    /* CALL $3b7d */
    /* 15:6fd2 */     gb_push16(ctx, 0x6fd5);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6fd5:
    /* LD HL,$c390 */
    /* 15:6fd5 */     ctx->hl = 0xc390;
    /* ADD HL,DE */
    /* 15:6fd8 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$02 */
    /* 15:6fd9 */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD HL,$c210 */
    /* 15:6fdb */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 15:6fde */     gb_add16(ctx, ctx->de);
    /* LD (HL),$30 */
    /* 15:6fdf */     gb_write8(ctx, ctx->hl, 0x30);
    /* LD HL,$c200 */
    /* 15:6fe1 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 15:6fe4 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$50 */
    /* 15:6fe5 */     gb_write8(ctx, ctx->hl, 0x50);
    /* LD HL,$c3b0 */
    /* 15:6fe7 */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 15:6fea */     gb_add16(ctx, ctx->de);
    /* LD (HL),$ff */
    /* 15:6feb */     gb_write8(ctx, ctx->hl, 0xff);
    /* RET */
    /* 15:6fed */     gb_ret(ctx);
    gb_tick(ctx, 144);
    return;
loc_6fee:
    /* DEC A */
    /* 15:6fee */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($d223),A */
    /* 15:6fef */     gb_write8(ctx, 0xd223, ctx->a);
    ctx->pc = 0x6ff2;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6ff2:
    /* RET */
    /* 15:6ff2 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 15:7009 */
void func_15_7009(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6ff0: goto loc_6ff0;
        case 0x6ff4: goto loc_6ff4;
        case 0x6ffc: goto loc_6ffc;
        case 0x7000: goto loc_7000;
        case 0x7009: goto loc_7009;
        case 0x700c: goto loc_700c;
        default: break;
    }

loc_6ff0:
    /* INC HL */
    /* 15:6ff0 */     ctx->hl++;
    /* JP NC,$f0c9 */
    /* 15:6ff1 */     if (!ctx->f_c) {
        ctx->pc = 0xf0c9;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6ff4;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6ff4:
    /* warning: fallthrough to unanalyzed code at 0x6ff3 in bank 21 */
    return;
loc_6ffc:
    /* INC C */
    /* 15:6ffc */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD H,B */
    /* 15:6ffd */     ctx->h = ctx->b;
    /* JR NZ,-16 */
    /* 15:6ffe */     if (!ctx->f_z) {
        ctx->pc = 0x6ff0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7000;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7000:
    goto loc_7000; /* fallthrough */
loc_7009:
    /* LD H,H */
    /* 15:7009 */     ctx->h = ctx->h;
    /* JR NZ,-16 */
    /* 15:700a */     if (!ctx->f_z) {
        ctx->pc = 0x6ffc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x700c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_700c:
    goto loc_700c; /* fallthrough */
}

/* Function at 15:7049 */
void func_15_7049(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7044: goto loc_7044;
        case 0x7048: goto loc_7048;
        case 0x7049: goto loc_7049;
        case 0x7054: goto loc_7054;
        case 0x7055: goto loc_7055;
        case 0x706e: goto loc_706e;
        case 0x7073: goto loc_7073;
        case 0x7089: goto loc_7089;
        case 0x708e: goto loc_708e;
        case 0x709b: goto loc_709b;
        case 0x709e: goto loc_709e;
        default: break;
    }

loc_7044:
    /* INC C */
    /* 15:7044 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD (HL),H */
    /* 15:7045 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* JR NZ,0 */
    /* 15:7046 */     if (!ctx->f_z) {
        ctx->pc = 0x7048;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7048;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7048:
    goto loc_7048; /* fallthrough */
loc_7049:
    /* LD A,B */
    /* 15:7049 */     ctx->a = ctx->b;
    /* NOP */
    /* 15:704a */     /* NOP */
    /* NOP */
    /* 15:704b */     /* NOP */
    /* INC B */
    /* 15:704c */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD A,D */
    /* 15:704d */     ctx->a = ctx->d;
    /* NOP */
    /* 15:704e */     /* NOP */
    /* NOP */
    /* 15:704f */     /* NOP */
    /* INC C */
    /* 15:7050 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,B */
    /* 15:7051 */     ctx->a = ctx->b;
    /* JR NZ,-16 */
    /* 15:7052 */     if (!ctx->f_z) {
        ctx->pc = 0x7044;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7054;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7054:
    /* RST $20 */
    /* 15:7054 */     gb_push16(ctx, 0x7055);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7055:
    /* RRA */
    /* 15:7055 */     gb_rra(ctx);
    /* RRA */
    /* 15:7056 */     gb_rra(ctx);
    /* RRA */
    /* 15:7057 */     gb_rra(ctx);
    /* AND $03 */
    /* 15:7058 */     gb_and8(ctx, 0x03);
    /* RLA */
    /* 15:705a */     gb_rla(ctx);
    /* RLA */
    /* 15:705b */     gb_rla(ctx);
    /* AND $fc */
    /* 15:705c */     gb_and8(ctx, 0xfc);
    /* LD E,A */
    /* 15:705e */     ctx->e = ctx->a;
    /* RLA */
    /* 15:705f */     gb_rla(ctx);
    /* AND $f8 */
    /* 15:7060 */     gb_and8(ctx, 0xf8);
    /* ADD A,E */
    /* 15:7062 */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 15:7063 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:7064 */     ctx->d = ctx->b;
    /* LD HL,$6ff3 */
    /* 15:7065 */     ctx->hl = 0x6ff3;
    /* ADD HL,DE */
    /* 15:7068 */     gb_add16(ctx, ctx->de);
    /* LD C,$03 */
    /* 15:7069 */     ctx->c = 0x03;
    /* CALL $3cdd */
    /* 15:706b */     gb_push16(ctx, 0x706e);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    return;
loc_706e:
    /* LD A,$03 */
    /* 15:706e */     ctx->a = 0x03;
    /* CALL $3d97 */
    /* 15:7070 */     gb_push16(ctx, 0x7073);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7073:
    /* LDH A,($FF00+$f1) */
    /* 15:7073 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* RLA */
    /* 15:7075 */     gb_rla(ctx);
    /* RLA */
    /* 15:7076 */     gb_rla(ctx);
    /* AND $fc */
    /* 15:7077 */     gb_and8(ctx, 0xfc);
    /* LD E,A */
    /* 15:7079 */     ctx->e = ctx->a;
    /* RLA */
    /* 15:707a */     gb_rla(ctx);
    /* AND $f8 */
    /* 15:707b */     gb_and8(ctx, 0xf8);
    /* ADD A,E */
    /* 15:707d */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 15:707e */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:707f */     ctx->d = ctx->b;
    /* LD HL,$7023 */
    /* 15:7080 */     ctx->hl = 0x7023;
    /* ADD HL,DE */
    /* 15:7083 */     gb_add16(ctx, ctx->de);
    /* LD C,$03 */
    /* 15:7084 */     ctx->c = 0x03;
    /* CALL $3cdd */
    /* 15:7086 */     gb_push16(ctx, 0x7089);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    return;
loc_7089:
    /* LD A,$03 */
    /* 15:7089 */     ctx->a = 0x03;
    /* CALL $3d97 */
    /* 15:708b */     gb_push16(ctx, 0x708e);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_708e:
    /* LD HL,$c210 */
    /* 15:708e */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 15:7091 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:7092 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 15:7093 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* PUSH HL */
    /* 15:7094 */     gb_push16(ctx, ctx->hl);
    /* SUB $08 */
    /* 15:7095 */     gb_sub8(ctx, 0x08);
    /* LD (HL),A */
    /* 15:7097 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3d81 */
    /* 15:7098 */     gb_push16(ctx, 0x709b);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_709b:
    /* CALL $7178 */
    /* 15:709b */     gb_push16(ctx, 0x709e);
    ctx->pc = 0x7178;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_709e:
    /* POP HL */
    /* 15:709e */     ctx->hl = gb_pop16(ctx);
    /* POP AF */
    /* 15:709f */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 15:70a0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $3d81 */
    /* 15:70a1 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d81; return;
}

/* Function at 15:7053 */
void func_15_7053(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7053: goto loc_7053;
        case 0x7055: goto loc_7055;
        case 0x706e: goto loc_706e;
        case 0x7073: goto loc_7073;
        case 0x7089: goto loc_7089;
        case 0x708e: goto loc_708e;
        case 0x709b: goto loc_709b;
        case 0x709e: goto loc_709e;
        default: break;
    }

loc_7053:
    /* LDH A,($FF00+$e7) */
    /* 15:7053 */     ctx->a = gb_read8(ctx, 0xffe7);
    ctx->pc = 0x7055;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7055:
    /* RRA */
    /* 15:7055 */     gb_rra(ctx);
    /* RRA */
    /* 15:7056 */     gb_rra(ctx);
    /* RRA */
    /* 15:7057 */     gb_rra(ctx);
    /* AND $03 */
    /* 15:7058 */     gb_and8(ctx, 0x03);
    /* RLA */
    /* 15:705a */     gb_rla(ctx);
    /* RLA */
    /* 15:705b */     gb_rla(ctx);
    /* AND $fc */
    /* 15:705c */     gb_and8(ctx, 0xfc);
    /* LD E,A */
    /* 15:705e */     ctx->e = ctx->a;
    /* RLA */
    /* 15:705f */     gb_rla(ctx);
    /* AND $f8 */
    /* 15:7060 */     gb_and8(ctx, 0xf8);
    /* ADD A,E */
    /* 15:7062 */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 15:7063 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:7064 */     ctx->d = ctx->b;
    /* LD HL,$6ff3 */
    /* 15:7065 */     ctx->hl = 0x6ff3;
    /* ADD HL,DE */
    /* 15:7068 */     gb_add16(ctx, ctx->de);
    /* LD C,$03 */
    /* 15:7069 */     ctx->c = 0x03;
    /* CALL $3cdd */
    /* 15:706b */     gb_push16(ctx, 0x706e);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    return;
loc_706e:
    /* LD A,$03 */
    /* 15:706e */     ctx->a = 0x03;
    /* CALL $3d97 */
    /* 15:7070 */     gb_push16(ctx, 0x7073);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7073:
    /* LDH A,($FF00+$f1) */
    /* 15:7073 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* RLA */
    /* 15:7075 */     gb_rla(ctx);
    /* RLA */
    /* 15:7076 */     gb_rla(ctx);
    /* AND $fc */
    /* 15:7077 */     gb_and8(ctx, 0xfc);
    /* LD E,A */
    /* 15:7079 */     ctx->e = ctx->a;
    /* RLA */
    /* 15:707a */     gb_rla(ctx);
    /* AND $f8 */
    /* 15:707b */     gb_and8(ctx, 0xf8);
    /* ADD A,E */
    /* 15:707d */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 15:707e */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:707f */     ctx->d = ctx->b;
    /* LD HL,$7023 */
    /* 15:7080 */     ctx->hl = 0x7023;
    /* ADD HL,DE */
    /* 15:7083 */     gb_add16(ctx, ctx->de);
    /* LD C,$03 */
    /* 15:7084 */     ctx->c = 0x03;
    /* CALL $3cdd */
    /* 15:7086 */     gb_push16(ctx, 0x7089);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    return;
loc_7089:
    /* LD A,$03 */
    /* 15:7089 */     ctx->a = 0x03;
    /* CALL $3d97 */
    /* 15:708b */     gb_push16(ctx, 0x708e);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_708e:
    /* LD HL,$c210 */
    /* 15:708e */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 15:7091 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:7092 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 15:7093 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* PUSH HL */
    /* 15:7094 */     gb_push16(ctx, ctx->hl);
    /* SUB $08 */
    /* 15:7095 */     gb_sub8(ctx, 0x08);
    /* LD (HL),A */
    /* 15:7097 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3d81 */
    /* 15:7098 */     gb_push16(ctx, 0x709b);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_709b:
    /* CALL $7178 */
    /* 15:709b */     gb_push16(ctx, 0x709e);
    ctx->pc = 0x7178;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_709e:
    /* POP HL */
    /* 15:709e */     ctx->hl = gb_pop16(ctx);
    /* POP AF */
    /* 15:709f */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 15:70a0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $3d81 */
    /* 15:70a1 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d81; return;
}

/* Function at 15:70a4 */
void func_15_70a4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x70a4: goto loc_70a4;
        case 0x70a5: goto loc_70a5;
        case 0x70a9: goto loc_70a9;
        case 0x70ac: goto loc_70ac;
        case 0x70b6: goto loc_70b6;
        case 0x70be: goto loc_70be;
        case 0x70c1: goto loc_70c1;
        case 0x70e5: goto loc_70e5;
        default: break;
    }

loc_70a4:
    /* RET NC */
    /* 15:70a4 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x70a5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_70a5:
    /* POP DE */
    /* 15:70a5 */     ctx->de = gb_pop16(ctx);
    /* CALL NC,$dfd9 */
    /* 15:70a6 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x70a9);
        ctx->pc = 0xdfd9;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x70a9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_70a9:
    /* AND $ee */
    /* 15:70a9 */     gb_and8(ctx, 0xee);
    /* RST $30 */
    /* 15:70ab */     gb_push16(ctx, 0x70ac);
    ctx->pc = 0x30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_70ac:
    /* NOP */
    /* 15:70ac */     /* NOP */
    /* ADD HL,BC */
    /* 15:70ad */     gb_add16(ctx, ctx->bc);
    /* LD (DE),A */
    /* 15:70ae */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD A,(DE) */
    /* 15:70af */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD HL,$2c27 */
    /* 15:70b0 */     ctx->hl = 0x2c27;
    /* CPL */
    /* 15:70b3 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* JR NC,47 */
    /* 15:70b4 */     if (!ctx->f_c) {
        ctx->pc = 0x70e5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x70b6;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_70b6:
    /* INC L */
    /* 15:70b6 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DAA */
    /* 15:70b7 */     gb_daa(ctx);
    /* LD HL,$121a */
    /* 15:70b8 */     ctx->hl = 0x121a;
    /* ADD HL,BC */
    /* 15:70bb */     gb_add16(ctx, ctx->bc);
    /* NOP */
    /* 15:70bc */     /* NOP */
    /* RST $30 */
    /* 15:70bd */     gb_push16(ctx, 0x70be);
    ctx->pc = 0x30;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_70be:
    /* XOR $e6 */
    /* 15:70be */     gb_xor8(ctx, 0xe6);
    /* RST $18 */
    /* 15:70c0 */     gb_push16(ctx, 0x70c1);
    ctx->pc = 0x18;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_70c1:
    /* RETI */
    /* 15:70c1 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
    /* warning: fallthrough to unanalyzed code at 0x70c2 in bank 21 */
    return;
loc_70e5:
    /* LD SP,HL */
    /* 15:70e5 */     ctx->sp = ctx->hl;
    /* LDH A,(C) */
    /* 15:70e6 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    ctx->pc = 0x70e7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x70e7 in bank 21 */
    return;
}

/* Function at 15:7178 */
void func_15_7178(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7178: goto loc_7178;
        case 0x717f: goto loc_717f;
        case 0x719d: goto loc_719d;
        case 0x71a4: goto loc_71a4;
        case 0x71c2: goto loc_71c2;
        case 0x71c9: goto loc_71c9;
        case 0x71e7: goto loc_71e7;
        case 0x71ee: goto loc_71ee;
        case 0x71f7: goto loc_71f7;
        case 0x71fb: goto loc_71fb;
        case 0x71ff: goto loc_71ff;
        case 0x7205: goto loc_7205;
        case 0x7223: goto loc_7223;
        case 0x722a: goto loc_722a;
        case 0x7248: goto loc_7248;
        case 0x724f: goto loc_724f;
        case 0x7254: goto loc_7254;
        case 0x726d: goto loc_726d;
        case 0x7274: goto loc_7274;
        case 0x7292: goto loc_7292;
        case 0x7298: goto loc_7298;
        case 0x72a1: goto loc_72a1;
        case 0x72a5: goto loc_72a5;
        case 0x72a9: goto loc_72a9;
        case 0x72ae: goto loc_72ae;
        case 0x72cc: goto loc_72cc;
        case 0x72d4: goto loc_72d4;
        case 0x72d9: goto loc_72d9;
        case 0x72de: goto loc_72de;
        case 0x72ea: goto loc_72ea;
        case 0x72f6: goto loc_72f6;
        case 0x72ff: goto loc_72ff;
        case 0x7309: goto loc_7309;
        case 0x731f: goto loc_731f;
        default: break;
    }

loc_7178:
    /* LD A,($d223) */
    /* 15:7178 */     ctx->a = gb_read8(ctx, 0xd223);
    /* CP $04 */
    /* 15:717b */     gb_cp8(ctx, 0x04);
    /* JR C,30 */
    /* 15:717d */     if (ctx->f_c) {
        ctx->pc = 0x719d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x717f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_717f:
    /* LD A,($d221) */
    /* 15:717f */     ctx->a = gb_read8(ctx, 0xd221);
    /* AND $1f */
    /* 15:7182 */     gb_and8(ctx, 0x1f);
    /* LD E,A */
    /* 15:7184 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:7185 */     ctx->d = ctx->b;
    /* LD HL,$70ac */
    /* 15:7186 */     ctx->hl = 0x70ac;
    /* ADD HL,DE */
    /* 15:7189 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ee) */
    /* 15:718a */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,(HL) */
    /* 15:718c */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ee),A */
    /* 15:718d */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$70a4 */
    /* 15:718f */     ctx->hl = 0x70a4;
    /* ADD HL,DE */
    /* 15:7192 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ec) */
    /* 15:7193 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,(HL) */
    /* 15:7195 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ec),A */
    /* 15:7196 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD A,$02 */
    /* 15:7198 */     ctx->a = 0x02;
    /* CALL $72cc */
    /* 15:719a */     gb_push16(ctx, 0x719d);
    ctx->pc = 0x72cc;
    gb_tick(ctx, 168);
    if (ctx->stopped) return;
    return;
loc_719d:
    /* LD A,($d223) */
    /* 15:719d */     ctx->a = gb_read8(ctx, 0xd223);
    /* CP $03 */
    /* 15:71a0 */     gb_cp8(ctx, 0x03);
    /* JR C,30 */
    /* 15:71a2 */     if (ctx->f_c) {
        ctx->pc = 0x71c2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x71a4;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_71a4:
    /* LD A,($d221) */
    /* 15:71a4 */     ctx->a = gb_read8(ctx, 0xd221);
    /* AND $1f */
    /* 15:71a7 */     gb_and8(ctx, 0x1f);
    /* LD E,A */
    /* 15:71a9 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:71aa */     ctx->d = ctx->b;
    /* LD HL,$70d4 */
    /* 15:71ab */     ctx->hl = 0x70d4;
    /* ADD HL,DE */
    /* 15:71ae */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ee) */
    /* 15:71af */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,(HL) */
    /* 15:71b1 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ee),A */
    /* 15:71b2 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$70cc */
    /* 15:71b4 */     ctx->hl = 0x70cc;
    /* ADD HL,DE */
    /* 15:71b7 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ec) */
    /* 15:71b8 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,(HL) */
    /* 15:71ba */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ec),A */
    /* 15:71bb */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD A,$01 */
    /* 15:71bd */     ctx->a = 0x01;
    /* CALL $72cc */
    /* 15:71bf */     gb_push16(ctx, 0x71c2);
    ctx->pc = 0x72cc;
    gb_tick(ctx, 168);
    if (ctx->stopped) return;
    return;
loc_71c2:
    /* LD A,($d223) */
    /* 15:71c2 */     ctx->a = gb_read8(ctx, 0xd223);
    /* CP $02 */
    /* 15:71c5 */     gb_cp8(ctx, 0x02);
    /* JR C,30 */
    /* 15:71c7 */     if (ctx->f_c) {
        ctx->pc = 0x71e7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x71c9;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_71c9:
    /* LD A,($d221) */
    /* 15:71c9 */     ctx->a = gb_read8(ctx, 0xd221);
    /* AND $1f */
    /* 15:71cc */     gb_and8(ctx, 0x1f);
    /* LD E,A */
    /* 15:71ce */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:71cf */     ctx->d = ctx->b;
    /* LD HL,$70fc */
    /* 15:71d0 */     ctx->hl = 0x70fc;
    /* ADD HL,DE */
    /* 15:71d3 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ee) */
    /* 15:71d4 */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,(HL) */
    /* 15:71d6 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ee),A */
    /* 15:71d7 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$70f4 */
    /* 15:71d9 */     ctx->hl = 0x70f4;
    /* ADD HL,DE */
    /* 15:71dc */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ec) */
    /* 15:71dd */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,(HL) */
    /* 15:71df */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ec),A */
    /* 15:71e0 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD A,$01 */
    /* 15:71e2 */     ctx->a = 0x01;
    /* CALL $72cc */
    /* 15:71e4 */     gb_push16(ctx, 0x71e7);
    ctx->pc = 0x72cc;
    gb_tick(ctx, 168);
    if (ctx->stopped) return;
    return;
loc_71e7:
    /* LD A,($d223) */
    /* 15:71e7 */     ctx->a = gb_read8(ctx, 0xd223);
    /* CP $01 */
    /* 15:71ea */     gb_cp8(ctx, 0x01);
    /* JR C,53 */
    /* 15:71ec */     if (ctx->f_c) {
        ctx->pc = 0x7223;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x71ee;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_71ee:
    /* LD A,($d221) */
    /* 15:71ee */     ctx->a = gb_read8(ctx, 0xd221);
    /* AND $0f */
    /* 15:71f1 */     gb_and8(ctx, 0x0f);
    /* CP $07 */
    /* 15:71f3 */     gb_cp8(ctx, 0x07);
    /* JR Z,8 */
    /* 15:71f5 */     if (ctx->f_z) {
        ctx->pc = 0x71ff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x71f7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_71f7:
    /* CP $08 */
    /* 15:71f7 */     gb_cp8(ctx, 0x08);
    /* JR Z,4 */
    /* 15:71f9 */     if (ctx->f_z) {
        ctx->pc = 0x71ff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x71fb;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_71fb:
    /* CP $09 */
    /* 15:71fb */     gb_cp8(ctx, 0x09);
    /* JR NZ,6 */
    /* 15:71fd */     if (!ctx->f_z) {
        ctx->pc = 0x7205;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x71ff;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_71ff:
    /* LDH A,($FF00+$e7) */
    /* 15:71ff */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $01 */
    /* 15:7201 */     gb_and8(ctx, 0x01);
    /* JR NZ,30 */
    /* 15:7203 */     if (!ctx->f_z) {
        ctx->pc = 0x7223;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7205;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7205:
    /* LD A,($d221) */
    /* 15:7205 */     ctx->a = gb_read8(ctx, 0xd221);
    /* AND $1f */
    /* 15:7208 */     gb_and8(ctx, 0x1f);
    /* LD E,A */
    /* 15:720a */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:720b */     ctx->d = ctx->b;
    /* LD HL,$7124 */
    /* 15:720c */     ctx->hl = 0x7124;
    /* ADD HL,DE */
    /* 15:720f */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ee) */
    /* 15:7210 */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,(HL) */
    /* 15:7212 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ee),A */
    /* 15:7213 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$711c */
    /* 15:7215 */     ctx->hl = 0x711c;
    /* ADD HL,DE */
    /* 15:7218 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ec) */
    /* 15:7219 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,(HL) */
    /* 15:721b */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ec),A */
    /* 15:721c */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD A,$00 */
    /* 15:721e */     ctx->a = 0x00;
    /* CALL $72cc */
    /* 15:7220 */     gb_push16(ctx, 0x7223);
    ctx->pc = 0x72cc;
    gb_tick(ctx, 168);
    if (ctx->stopped) return;
    return;
loc_7223:
    /* LD A,($d223) */
    /* 15:7223 */     ctx->a = gb_read8(ctx, 0xd223);
    /* CP $04 */
    /* 15:7226 */     gb_cp8(ctx, 0x04);
    /* JR C,30 */
    /* 15:7228 */     if (ctx->f_c) {
        ctx->pc = 0x7248;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x722a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_722a:
    /* LD A,($d222) */
    /* 15:722a */     ctx->a = gb_read8(ctx, 0xd222);
    /* AND $1f */
    /* 15:722d */     gb_and8(ctx, 0x1f);
    /* LD E,A */
    /* 15:722f */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:7230 */     ctx->d = ctx->b;
    /* LD HL,$70ac */
    /* 15:7231 */     ctx->hl = 0x70ac;
    /* ADD HL,DE */
    /* 15:7234 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ee) */
    /* 15:7235 */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,(HL) */
    /* 15:7237 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ee),A */
    /* 15:7238 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$70a4 */
    /* 15:723a */     ctx->hl = 0x70a4;
    /* ADD HL,DE */
    /* 15:723d */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ec) */
    /* 15:723e */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,(HL) */
    /* 15:7240 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ec),A */
    /* 15:7241 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD A,$02 */
    /* 15:7243 */     ctx->a = 0x02;
    /* CALL $72cc */
    /* 15:7245 */     gb_push16(ctx, 0x7248);
    ctx->pc = 0x72cc;
    gb_tick(ctx, 168);
    if (ctx->stopped) return;
    return;
loc_7248:
    /* LD A,($d223) */
    /* 15:7248 */     ctx->a = gb_read8(ctx, 0xd223);
    /* CP $03 */
    /* 15:724b */     gb_cp8(ctx, 0x03);
    /* JR C,30 */
    /* 15:724d */     if (ctx->f_c) {
        ctx->pc = 0x726d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x724f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_724f:
    /* LD A,($d222) */
    /* 15:724f */     ctx->a = gb_read8(ctx, 0xd222);
    /* AND $1f */
    /* 15:7252 */     gb_and8(ctx, 0x1f);
    ctx->pc = 0x7254;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7254:
    /* LD E,A */
    /* 15:7254 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:7255 */     ctx->d = ctx->b;
    /* LD HL,$70d4 */
    /* 15:7256 */     ctx->hl = 0x70d4;
    /* ADD HL,DE */
    /* 15:7259 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ee) */
    /* 15:725a */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,(HL) */
    /* 15:725c */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ee),A */
    /* 15:725d */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$70cc */
    /* 15:725f */     ctx->hl = 0x70cc;
    /* ADD HL,DE */
    /* 15:7262 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ec) */
    /* 15:7263 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,(HL) */
    /* 15:7265 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ec),A */
    /* 15:7266 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD A,$01 */
    /* 15:7268 */     ctx->a = 0x01;
    /* CALL $72cc */
    /* 15:726a */     gb_push16(ctx, 0x726d);
    ctx->pc = 0x72cc;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
    return;
loc_726d:
    /* LD A,($d223) */
    /* 15:726d */     ctx->a = gb_read8(ctx, 0xd223);
    /* CP $02 */
    /* 15:7270 */     gb_cp8(ctx, 0x02);
    /* JR C,30 */
    /* 15:7272 */     if (ctx->f_c) {
        ctx->pc = 0x7292;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7274;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7274:
    /* LD A,($d222) */
    /* 15:7274 */     ctx->a = gb_read8(ctx, 0xd222);
    /* AND $1f */
    /* 15:7277 */     gb_and8(ctx, 0x1f);
    /* LD E,A */
    /* 15:7279 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:727a */     ctx->d = ctx->b;
    /* LD HL,$70fc */
    /* 15:727b */     ctx->hl = 0x70fc;
    /* ADD HL,DE */
    /* 15:727e */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ee) */
    /* 15:727f */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,(HL) */
    /* 15:7281 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ee),A */
    /* 15:7282 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$70f4 */
    /* 15:7284 */     ctx->hl = 0x70f4;
    /* ADD HL,DE */
    /* 15:7287 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ec) */
    /* 15:7288 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,(HL) */
    /* 15:728a */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ec),A */
    /* 15:728b */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD A,$01 */
    /* 15:728d */     ctx->a = 0x01;
    /* CALL $72cc */
    /* 15:728f */     gb_push16(ctx, 0x7292);
    ctx->pc = 0x72cc;
    gb_tick(ctx, 168);
    if (ctx->stopped) return;
    return;
loc_7292:
    /* LD A,($d223) */
    /* 15:7292 */     ctx->a = gb_read8(ctx, 0xd223);
    /* CP $01 */
    /* 15:7295 */     gb_cp8(ctx, 0x01);
    /* RET C */
    /* 15:7297 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x7298;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7298:
    /* LD A,($d222) */
    /* 15:7298 */     ctx->a = gb_read8(ctx, 0xd222);
    /* AND $0f */
    /* 15:729b */     gb_and8(ctx, 0x0f);
    /* CP $07 */
    /* 15:729d */     gb_cp8(ctx, 0x07);
    /* JR Z,8 */
    /* 15:729f */     if (ctx->f_z) {
        ctx->pc = 0x72a9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x72a1;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_72a1:
    /* CP $08 */
    /* 15:72a1 */     gb_cp8(ctx, 0x08);
    /* JR Z,4 */
    /* 15:72a3 */     if (ctx->f_z) {
        ctx->pc = 0x72a9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x72a5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_72a5:
    /* CP $09 */
    /* 15:72a5 */     gb_cp8(ctx, 0x09);
    /* JR NZ,5 */
    /* 15:72a7 */     if (!ctx->f_z) {
        ctx->pc = 0x72ae;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x72a9;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_72a9:
    /* LDH A,($FF00+$e7) */
    /* 15:72a9 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $01 */
    /* 15:72ab */     gb_and8(ctx, 0x01);
    /* RET Z */
    /* 15:72ad */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x72ae;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_72ae:
    /* LD A,($d222) */
    /* 15:72ae */     ctx->a = gb_read8(ctx, 0xd222);
    /* AND $1f */
    /* 15:72b1 */     gb_and8(ctx, 0x1f);
    /* LD E,A */
    /* 15:72b3 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:72b4 */     ctx->d = ctx->b;
    /* LD HL,$7124 */
    /* 15:72b5 */     ctx->hl = 0x7124;
    /* ADD HL,DE */
    /* 15:72b8 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ee) */
    /* 15:72b9 */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,(HL) */
    /* 15:72bb */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ee),A */
    /* 15:72bc */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$711c */
    /* 15:72be */     ctx->hl = 0x711c;
    /* ADD HL,DE */
    /* 15:72c1 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ec) */
    /* 15:72c2 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,(HL) */
    /* 15:72c4 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ec),A */
    /* 15:72c5 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD A,$00 */
    /* 15:72c7 */     ctx->a = 0x00;
    /* JP $72cc */
    /* 15:72c9 */     gb_tick(ctx, 16);
    ctx->pc = 0x72cc; return;
loc_72cc:
    /* LDH ($FF00+$f1),A */
    /* 15:72cc */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$716c */
    /* 15:72ce */     ctx->de = 0x716c;
    /* CALL $3bb7 */
    /* 15:72d1 */     gb_push16(ctx, 0x72d4);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_72d4:
    /* LD A,$02 */
    /* 15:72d4 */     ctx->a = 0x02;
    /* CALL $3d97 */
    /* 15:72d6 */     gb_push16(ctx, 0x72d9);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_72d9:
    /* LDH A,($FF00+$f0) */
    /* 15:72d9 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* AND A */
    /* 15:72db */     gb_and8(ctx, ctx->a);
    /* JR NZ,65 */
    /* 15:72dc */     if (!ctx->f_z) {
        ctx->pc = 0x731f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x72de;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_72de:
    /* LD HL,$ff98 */
    /* 15:72de */     ctx->hl = 0xff98;
    /* LDH A,($FF00+$ee) */
    /* 15:72e1 */     ctx->a = gb_read8(ctx, 0xffee);
    /* SUB (HL) */
    /* 15:72e3 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$08 */
    /* 15:72e4 */     gb_add8(ctx, 0x08);
    /* CP $10 */
    /* 15:72e6 */     gb_cp8(ctx, 0x10);
    /* JR NC,53 */
    /* 15:72e8 */     if (!ctx->f_c) {
        ctx->pc = 0x731f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x72ea;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_72ea:
    /* LD HL,$ff99 */
    /* 15:72ea */     ctx->hl = 0xff99;
    /* LDH A,($FF00+$ec) */
    /* 15:72ed */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB (HL) */
    /* 15:72ef */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$08 */
    /* 15:72f0 */     gb_add8(ctx, 0x08);
    /* CP $10 */
    /* 15:72f2 */     gb_cp8(ctx, 0x10);
    /* JR NC,41 */
    /* 15:72f4 */     if (!ctx->f_c) {
        ctx->pc = 0x731f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x72f6;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_72f6:
    /* LD HL,$c146 */
    /* 15:72f6 */     ctx->hl = 0xc146;
    /* LD A,($dbc7) */
    /* 15:72f9 */     ctx->a = gb_read8(ctx, 0xdbc7);
    /* OR (HL) */
    /* 15:72fc */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,32 */
    /* 15:72fd */     if (!ctx->f_z) {
        ctx->pc = 0x731f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x72ff;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_72ff:
    /* LD A,$08 */
    /* 15:72ff */     ctx->a = 0x08;
    /* LD ($db94),A */
    /* 15:7301 */     gb_write8(ctx, 0xdb94, ctx->a);
    /* LD A,$20 */
    /* 15:7304 */     ctx->a = 0x20;
    /* CALL $3bac */
    /* 15:7306 */     gb_push16(ctx, 0x7309);
    ctx->pc = 0x3bac;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7309:
    /* LDH A,($FF00+$d7) */
    /* 15:7309 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LDH ($FF00+$9b),A */
    /* 15:730b */     gb_write8(ctx, 0xff9b, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 15:730d */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LDH ($FF00+$9a),A */
    /* 15:730f */     gb_write8(ctx, 0xff9a, ctx->a);
    /* LD A,$10 */
    /* 15:7311 */     ctx->a = 0x10;
    /* LD ($c13e),A */
    /* 15:7313 */     gb_write8(ctx, 0xc13e, ctx->a);
    /* LD A,$30 */
    /* 15:7316 */     ctx->a = 0x30;
    /* LD ($dbc7),A */
    /* 15:7318 */     gb_write8(ctx, 0xdbc7, ctx->a);
    /* LD A,$03 */
    /* 15:731b */     ctx->a = 0x03;
    /* LDH ($FF00+$f3),A */
    /* 15:731d */     gb_write8(ctx, 0xfff3, ctx->a);
    ctx->pc = 0x731f;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_731f:
    /* JP $3d81 */
    /* 15:731f */     gb_tick(ctx, 16);
    ctx->pc = 0x3d81; return;
}

/* Function at 15:7251 */
void func_15_7251(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7251: goto loc_7251;
        case 0x7254: goto loc_7254;
        case 0x726d: goto loc_726d;
        case 0x7274: goto loc_7274;
        case 0x7292: goto loc_7292;
        case 0x7298: goto loc_7298;
        case 0x72a1: goto loc_72a1;
        case 0x72a5: goto loc_72a5;
        case 0x72a9: goto loc_72a9;
        case 0x72ae: goto loc_72ae;
        case 0x72cc: goto loc_72cc;
        case 0x72d4: goto loc_72d4;
        case 0x72d9: goto loc_72d9;
        case 0x72de: goto loc_72de;
        case 0x72ea: goto loc_72ea;
        case 0x72f6: goto loc_72f6;
        case 0x72ff: goto loc_72ff;
        case 0x7309: goto loc_7309;
        case 0x731f: goto loc_731f;
        default: break;
    }

loc_7251:
    /* JP NC,$1fe6 */
    /* 15:7251 */     if (!ctx->f_c) {
        ctx->pc = 0x1fe6;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7254;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7254:
    /* LD E,A */
    /* 15:7254 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:7255 */     ctx->d = ctx->b;
    /* LD HL,$70d4 */
    /* 15:7256 */     ctx->hl = 0x70d4;
    /* ADD HL,DE */
    /* 15:7259 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ee) */
    /* 15:725a */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,(HL) */
    /* 15:725c */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ee),A */
    /* 15:725d */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$70cc */
    /* 15:725f */     ctx->hl = 0x70cc;
    /* ADD HL,DE */
    /* 15:7262 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ec) */
    /* 15:7263 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,(HL) */
    /* 15:7265 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ec),A */
    /* 15:7266 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD A,$01 */
    /* 15:7268 */     ctx->a = 0x01;
    /* CALL $72cc */
    /* 15:726a */     gb_push16(ctx, 0x726d);
    ctx->pc = 0x72cc;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
    return;
loc_726d:
    /* LD A,($d223) */
    /* 15:726d */     ctx->a = gb_read8(ctx, 0xd223);
    /* CP $02 */
    /* 15:7270 */     gb_cp8(ctx, 0x02);
    /* JR C,30 */
    /* 15:7272 */     if (ctx->f_c) {
        ctx->pc = 0x7292;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7274;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7274:
    /* LD A,($d222) */
    /* 15:7274 */     ctx->a = gb_read8(ctx, 0xd222);
    /* AND $1f */
    /* 15:7277 */     gb_and8(ctx, 0x1f);
    /* LD E,A */
    /* 15:7279 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:727a */     ctx->d = ctx->b;
    /* LD HL,$70fc */
    /* 15:727b */     ctx->hl = 0x70fc;
    /* ADD HL,DE */
    /* 15:727e */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ee) */
    /* 15:727f */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,(HL) */
    /* 15:7281 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ee),A */
    /* 15:7282 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$70f4 */
    /* 15:7284 */     ctx->hl = 0x70f4;
    /* ADD HL,DE */
    /* 15:7287 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ec) */
    /* 15:7288 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,(HL) */
    /* 15:728a */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ec),A */
    /* 15:728b */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD A,$01 */
    /* 15:728d */     ctx->a = 0x01;
    /* CALL $72cc */
    /* 15:728f */     gb_push16(ctx, 0x7292);
    ctx->pc = 0x72cc;
    gb_tick(ctx, 168);
    if (ctx->stopped) return;
    return;
loc_7292:
    /* LD A,($d223) */
    /* 15:7292 */     ctx->a = gb_read8(ctx, 0xd223);
    /* CP $01 */
    /* 15:7295 */     gb_cp8(ctx, 0x01);
    /* RET C */
    /* 15:7297 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x7298;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7298:
    /* LD A,($d222) */
    /* 15:7298 */     ctx->a = gb_read8(ctx, 0xd222);
    /* AND $0f */
    /* 15:729b */     gb_and8(ctx, 0x0f);
    /* CP $07 */
    /* 15:729d */     gb_cp8(ctx, 0x07);
    /* JR Z,8 */
    /* 15:729f */     if (ctx->f_z) {
        ctx->pc = 0x72a9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x72a1;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_72a1:
    /* CP $08 */
    /* 15:72a1 */     gb_cp8(ctx, 0x08);
    /* JR Z,4 */
    /* 15:72a3 */     if (ctx->f_z) {
        ctx->pc = 0x72a9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x72a5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_72a5:
    /* CP $09 */
    /* 15:72a5 */     gb_cp8(ctx, 0x09);
    /* JR NZ,5 */
    /* 15:72a7 */     if (!ctx->f_z) {
        ctx->pc = 0x72ae;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x72a9;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_72a9:
    /* LDH A,($FF00+$e7) */
    /* 15:72a9 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $01 */
    /* 15:72ab */     gb_and8(ctx, 0x01);
    /* RET Z */
    /* 15:72ad */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x72ae;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_72ae:
    /* LD A,($d222) */
    /* 15:72ae */     ctx->a = gb_read8(ctx, 0xd222);
    /* AND $1f */
    /* 15:72b1 */     gb_and8(ctx, 0x1f);
    /* LD E,A */
    /* 15:72b3 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:72b4 */     ctx->d = ctx->b;
    /* LD HL,$7124 */
    /* 15:72b5 */     ctx->hl = 0x7124;
    /* ADD HL,DE */
    /* 15:72b8 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ee) */
    /* 15:72b9 */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,(HL) */
    /* 15:72bb */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ee),A */
    /* 15:72bc */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$711c */
    /* 15:72be */     ctx->hl = 0x711c;
    /* ADD HL,DE */
    /* 15:72c1 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ec) */
    /* 15:72c2 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,(HL) */
    /* 15:72c4 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ec),A */
    /* 15:72c5 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD A,$00 */
    /* 15:72c7 */     ctx->a = 0x00;
    /* JP $72cc */
    /* 15:72c9 */     gb_tick(ctx, 16);
    ctx->pc = 0x72cc; return;
loc_72cc:
    /* LDH ($FF00+$f1),A */
    /* 15:72cc */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$716c */
    /* 15:72ce */     ctx->de = 0x716c;
    /* CALL $3bb7 */
    /* 15:72d1 */     gb_push16(ctx, 0x72d4);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_72d4:
    /* LD A,$02 */
    /* 15:72d4 */     ctx->a = 0x02;
    /* CALL $3d97 */
    /* 15:72d6 */     gb_push16(ctx, 0x72d9);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_72d9:
    /* LDH A,($FF00+$f0) */
    /* 15:72d9 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* AND A */
    /* 15:72db */     gb_and8(ctx, ctx->a);
    /* JR NZ,65 */
    /* 15:72dc */     if (!ctx->f_z) {
        ctx->pc = 0x731f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x72de;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_72de:
    /* LD HL,$ff98 */
    /* 15:72de */     ctx->hl = 0xff98;
    /* LDH A,($FF00+$ee) */
    /* 15:72e1 */     ctx->a = gb_read8(ctx, 0xffee);
    /* SUB (HL) */
    /* 15:72e3 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$08 */
    /* 15:72e4 */     gb_add8(ctx, 0x08);
    /* CP $10 */
    /* 15:72e6 */     gb_cp8(ctx, 0x10);
    /* JR NC,53 */
    /* 15:72e8 */     if (!ctx->f_c) {
        ctx->pc = 0x731f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x72ea;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_72ea:
    /* LD HL,$ff99 */
    /* 15:72ea */     ctx->hl = 0xff99;
    /* LDH A,($FF00+$ec) */
    /* 15:72ed */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB (HL) */
    /* 15:72ef */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$08 */
    /* 15:72f0 */     gb_add8(ctx, 0x08);
    /* CP $10 */
    /* 15:72f2 */     gb_cp8(ctx, 0x10);
    /* JR NC,41 */
    /* 15:72f4 */     if (!ctx->f_c) {
        ctx->pc = 0x731f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x72f6;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_72f6:
    /* LD HL,$c146 */
    /* 15:72f6 */     ctx->hl = 0xc146;
    /* LD A,($dbc7) */
    /* 15:72f9 */     ctx->a = gb_read8(ctx, 0xdbc7);
    /* OR (HL) */
    /* 15:72fc */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,32 */
    /* 15:72fd */     if (!ctx->f_z) {
        ctx->pc = 0x731f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x72ff;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_72ff:
    /* LD A,$08 */
    /* 15:72ff */     ctx->a = 0x08;
    /* LD ($db94),A */
    /* 15:7301 */     gb_write8(ctx, 0xdb94, ctx->a);
    /* LD A,$20 */
    /* 15:7304 */     ctx->a = 0x20;
    /* CALL $3bac */
    /* 15:7306 */     gb_push16(ctx, 0x7309);
    ctx->pc = 0x3bac;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7309:
    /* LDH A,($FF00+$d7) */
    /* 15:7309 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LDH ($FF00+$9b),A */
    /* 15:730b */     gb_write8(ctx, 0xff9b, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 15:730d */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LDH ($FF00+$9a),A */
    /* 15:730f */     gb_write8(ctx, 0xff9a, ctx->a);
    /* LD A,$10 */
    /* 15:7311 */     ctx->a = 0x10;
    /* LD ($c13e),A */
    /* 15:7313 */     gb_write8(ctx, 0xc13e, ctx->a);
    /* LD A,$30 */
    /* 15:7316 */     ctx->a = 0x30;
    /* LD ($dbc7),A */
    /* 15:7318 */     gb_write8(ctx, 0xdbc7, ctx->a);
    /* LD A,$03 */
    /* 15:731b */     ctx->a = 0x03;
    /* LDH ($FF00+$f3),A */
    /* 15:731d */     gb_write8(ctx, 0xfff3, ctx->a);
    ctx->pc = 0x731f;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_731f:
    /* JP $3d81 */
    /* 15:731f */     gb_tick(ctx, 16);
    ctx->pc = 0x3d81; return;
}

/* Function at 15:7322 */
void func_15_7322(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7322: goto loc_7322;
        case 0x7338: goto loc_7338;
        case 0x733b: goto loc_733b;
        case 0x733e: goto loc_733e;
        case 0x7341: goto loc_7341;
        case 0x7344: goto loc_7344;
        case 0x7347: goto loc_7347;
        case 0x7351: goto loc_7351;
        case 0x7359: goto loc_7359;
        case 0x735c: goto loc_735c;
        case 0x735e: goto loc_735e;
        case 0x7361: goto loc_7361;
        case 0x7364: goto loc_7364;
        case 0x736c: goto loc_736c;
        case 0x7384: goto loc_7384;
        default: break;
    }

loc_7322:
    /* LD E,B */
    /* 15:7322 */     ctx->e = ctx->b;
    /* LD (BC),A */
    /* 15:7323 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD E,B */
    /* 15:7324 */     ctx->e = ctx->b;
    /* LD (HL+),A */
    /* 15:7325 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7325 */     ctx->hl++;
    /* LD E,D */
    /* 15:7326 */     ctx->e = ctx->d;
    /* LD (BC),A */
    /* 15:7327 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD E,D */
    /* 15:7328 */     ctx->e = ctx->d;
    /* LD (HL+),A */
    /* 15:7329 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7329 */     ctx->hl++;
    /* STOP */
    /* 15:732a */     gb_stop(ctx);
    /* NOP */
    /* 15:732c */     /* NOP */
    /* NOP */
    /* 15:732d */     /* NOP */
    /* NOP */
    /* 15:732e */     /* NOP */
    /* NOP */
    /* 15:732f */     /* NOP */
    /* EI */
    /* 15:7330 */     ctx->ime_pending = 1;
    /* DEC B */
    /* 15:7331 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD DE,$7322 */
    /* 15:7332 */     ctx->de = 0x7322;
    /* CALL $3bb7 */
    /* 15:7335 */     gb_push16(ctx, 0x7338);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
    return;
loc_7338:
    /* CALL $7b0f */
    /* 15:7338 */     gb_push16(ctx, 0x733b);
    ctx->pc = 0x7b0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_733b:
    /* CALL $7b40 */
    /* 15:733b */     gb_push16(ctx, 0x733e);
    ctx->pc = 0x7b40;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_733e:
    /* CALL $7b8a */
    /* 15:733e */     gb_push16(ctx, 0x7341);
    ctx->pc = 0x7b8a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7341:
    /* CALL $3b1a */
    /* 15:7341 */     gb_push16(ctx, 0x7344);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7344:
    /* CALL $3b30 */
    /* 15:7344 */     gb_push16(ctx, 0x7347);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7347:
    /* LDH A,($FF00+$e7) */
    /* 15:7347 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 15:7349 */     gb_rra(ctx);
    /* RRA */
    /* 15:734a */     gb_rra(ctx);
    /* RRA */
    /* 15:734b */     gb_rra(ctx);
    /* AND $01 */
    /* 15:734c */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 15:734e */     gb_push16(ctx, 0x7351);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7351:
    /* LD HL,$c2a0 */
    /* 15:7351 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 15:7354 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:7355 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 15:7356 */     gb_and8(ctx, ctx->a);
    /* JR NZ,5 */
    /* 15:7357 */     if (!ctx->f_z) {
        ctx->pc = 0x735e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7359;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7359:
    /* CALL $0c01 */
    /* 15:7359 */     gb_push16(ctx, 0x735c);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_735c:
    /* JR NZ,38 */
    /* 15:735c */     if (!ctx->f_z) {
        ctx->pc = 0x7384;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x735e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_735e:
    /* CALL $0c01 */
    /* 15:735e */     gb_push16(ctx, 0x7361);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7361:
    /* CALL $2804 */
    /* 15:7361 */     gb_push16(ctx, 0x7364);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7364:
    /* AND $7f */
    /* 15:7364 */     gb_and8(ctx, 0x7f);
    /* ADD A,$30 */
    /* 15:7366 */     gb_add8(ctx, 0x30);
    /* LD (HL),A */
    /* 15:7368 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $2804 */
    /* 15:7369 */     gb_push16(ctx, 0x736c);
    ctx->pc = 0x2804;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_736c:
    /* AND $03 */
    /* 15:736c */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 15:736e */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:736f */     ctx->d = ctx->b;
    /* LD HL,$732a */
    /* 15:7370 */     ctx->hl = 0x732a;
    /* ADD HL,DE */
    /* 15:7373 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:7374 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 15:7375 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 15:7378 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:7379 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$732e */
    /* 15:737a */     ctx->hl = 0x732e;
    /* ADD HL,DE */
    /* 15:737d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:737e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 15:737f */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 15:7382 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:7383 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x7384;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
loc_7384:
    /* RET */
    /* 15:7384 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 15:73c0 */
void func_15_73c0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x73c0: goto loc_73c0;
        case 0x73c3: goto loc_73c3;
        case 0x73ce: goto loc_73ce;
        case 0x73d1: goto loc_73d1;
        case 0x73e2: goto loc_73e2;
        case 0x73e9: goto loc_73e9;
        case 0x73eb: goto loc_73eb;
        case 0x73ee: goto loc_73ee;
        case 0x73f0: goto loc_73f0;
        case 0x73f3: goto loc_73f3;
        case 0x73fb: goto loc_73fb;
        case 0x741c: goto loc_741c;
        case 0x7425: goto loc_7425;
        case 0x742a: goto loc_742a;
        case 0x7430: goto loc_7430;
        case 0x7435: goto loc_7435;
        default: break;
    }

loc_73c0:
    /* CALL $7b40 */
    /* 15:73c0 */     gb_push16(ctx, 0x73c3);
    ctx->pc = 0x7b40;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_73c3:
    /* LDH A,($FF00+$e7) */
    /* 15:73c3 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 15:73c5 */     gb_rra(ctx);
    /* RRA */
    /* 15:73c6 */     gb_rra(ctx);
    /* RRA */
    /* 15:73c7 */     gb_rra(ctx);
    /* RRA */
    /* 15:73c8 */     gb_rra(ctx);
    /* AND $03 */
    /* 15:73c9 */     gb_and8(ctx, 0x03);
    /* CALL $3b03 */
    /* 15:73cb */     gb_push16(ctx, 0x73ce);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_73ce:
    /* CALL $7c0c */
    /* 15:73ce */     gb_push16(ctx, 0x73d1);
    ctx->pc = 0x7c0c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_73d1:
    /* LD HL,$c380 */
    /* 15:73d1 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 15:73d4 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 15:73d5 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD HL,$c340 */
    /* 15:73d6 */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 15:73d9 */     gb_add16(ctx, ctx->bc);
    /* RES n,(HL) */
    /* 15:73da */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 7));
    /* LD A,($c15b) */
    /* 15:73dc */     ctx->a = gb_read8(ctx, 0xc15b);
    /* AND A */
    /* 15:73df */     gb_and8(ctx, ctx->a);
    /* JR Z,9 */
    /* 15:73e0 */     if (ctx->f_z) {
        ctx->pc = 0x73eb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x73e2;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_73e2:
    /* LDH A,($FF00+$9e) */
    /* 15:73e2 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* XOR $01 */
    /* 15:73e4 */     gb_xor8(ctx, 0x01);
    /* CP E */
    /* 15:73e6 */     gb_cp8(ctx, ctx->e);
    /* JR NZ,2 */
    /* 15:73e7 */     if (!ctx->f_z) {
        ctx->pc = 0x73eb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x73e9;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_73e9:
    /* SET n,(HL) */
    /* 15:73e9 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 7));
    ctx->pc = 0x73eb;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_73eb:
    /* CALL $3b51 */
    /* 15:73eb */     gb_push16(ctx, 0x73ee);
    ctx->pc = 0x3b51;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_73ee:
    /* JR NC,58 */
    /* 15:73ee */     if (!ctx->f_c) {
        ctx->pc = 0x742a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x73f0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_73f0:
    /* CALL $0cba */
    /* 15:73f0 */     gb_push16(ctx, 0x73f3);
    ctx->pc = 0xcba;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_73f3:
    /* LD HL,$c340 */
    /* 15:73f3 */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 15:73f6 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:73f7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 15:73f8 */     gb_and8(ctx, 0x80);
    /* RET Z */
    /* 15:73fa */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x73fb;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_73fb:
    /* LD HL,$c380 */
    /* 15:73fb */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 15:73fe */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 15:73ff */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 15:7400 */     ctx->d = ctx->b;
    /* LD HL,$73a5 */
    /* 15:7401 */     ctx->hl = 0x73a5;
    /* ADD HL,DE */
    /* 15:7404 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:7405 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 15:7406 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 15:7409 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:740a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$73a9 */
    /* 15:740b */     ctx->hl = 0x73a9;
    /* ADD HL,DE */
    /* 15:740e */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:740f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 15:7410 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 15:7413 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:7414 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$3e */
    /* 15:7415 */     ctx->a = 0x3e;
    /* LDH ($FF00+$f2),A */
    /* 15:7417 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* CALL $7b8a */
    /* 15:7419 */     gb_push16(ctx, 0x741c);
    ctx->pc = 0x7b8a;
    gb_tick(ctx, 188);
    if (ctx->stopped) return;
    return;
loc_741c:
    /* LD HL,$c410 */
    /* 15:741c */     ctx->hl = 0xc410;
    /* ADD HL,BC */
    /* 15:741f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$03 */
    /* 15:7420 */     gb_write8(ctx, ctx->hl, 0x03);
    /* CALL $3b1a */
    /* 15:7422 */     gb_push16(ctx, 0x7425);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7425:
    /* LD HL,$c410 */
    /* 15:7425 */     ctx->hl = 0xc410;
    /* ADD HL,BC */
    /* 15:7428 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 15:7429 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x742a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_742a:
    /* LD A,($c16a) */
    /* 15:742a */     ctx->a = gb_read8(ctx, 0xc16a);
    /* AND A */
    /* 15:742d */     gb_and8(ctx, ctx->a);
    /* JR NZ,5 */
    /* 15:742e */     if (!ctx->f_z) {
        ctx->pc = 0x7435;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7430;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7430:
    /* LD A,($c15b) */
    /* 15:7430 */     ctx->a = gb_read8(ctx, 0xc15b);
    /* AND A */
    /* 15:7433 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 15:7434 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7435;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7435:
    /* JP $3b67 */
    /* 15:7435 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b67; return;
}

/* Function at 15:747b */
void func_15_747b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x747b: goto loc_747b;
        case 0x748e: goto loc_748e;
        case 0x7493: goto loc_7493;
        case 0x749e: goto loc_749e;
        case 0x749f: goto loc_749f;
        case 0x74c1: goto loc_74c1;
        case 0x74cb: goto loc_74cb;
        case 0x74cd: goto loc_74cd;
        case 0x74e2: goto loc_74e2;
        case 0x74e4: goto loc_74e4;
        case 0x74e8: goto loc_74e8;
        case 0x74ef: goto loc_74ef;
        case 0x74f1: goto loc_74f1;
        case 0x7506: goto loc_7506;
        case 0x7508: goto loc_7508;
        default: break;
    }

loc_747b:
    /* SUB $10 */
    /* 15:747b */     gb_sub8(ctx, 0x10);
    /* LDH ($FF00+$cd),A */
    /* 15:747d */     gb_write8(ctx, 0xffcd, ctx->a);
    /* AND $f0 */
    /* 15:747f */     gb_and8(ctx, 0xf0);
    /* OR E */
    /* 15:7481 */     gb_or8(ctx, ctx->e);
    /* LD E,A */
    /* 15:7482 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 15:7483 */     ctx->d = 0x00;
    /* LD HL,$d711 */
    /* 15:7485 */     ctx->hl = 0xd711;
    /* ADD HL,DE */
    /* 15:7488 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$9d */
    /* 15:7489 */     gb_write8(ctx, ctx->hl, 0x9d);
    /* CALL $287e */
    /* 15:748b */     gb_push16(ctx, 0x748e);
    ctx->pc = 0x287e;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_748e:
    /* LDH A,($FF00+$fe) */
    /* 15:748e */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 15:7490 */     gb_and8(ctx, ctx->a);
    /* JR Z,12 */
    /* 15:7491 */     if (ctx->f_z) {
        ctx->pc = 0x749f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7493;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7493:
    /* PUSH BC */
    /* 15:7493 */     gb_push16(ctx, ctx->bc);
    /* LD A,$9d */
    /* 15:7494 */     ctx->a = 0x9d;
    /* LD ($ddd8),A */
    /* 15:7496 */     gb_write8(ctx, 0xddd8, ctx->a);
    /* LD A,$15 */
    /* 15:7499 */     ctx->a = 0x15;
    /* CALL $0918 */
    /* 15:749b */     gb_push16(ctx, 0x749e);
    ctx->pc = 0x918;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_749e:
    /* POP BC */
    /* 15:749e */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x749f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_749f:
    /* LD HL,$d601 */
    /* 15:749f */     ctx->hl = 0xd601;
    /* LD A,($d600) */
    /* 15:74a2 */     ctx->a = gb_read8(ctx, 0xd600);
    /* LD E,A */
    /* 15:74a5 */     ctx->e = ctx->a;
    /* ADD A,$0a */
    /* 15:74a6 */     gb_add8(ctx, 0x0a);
    /* LD ($d600),A */
    /* 15:74a8 */     gb_write8(ctx, 0xd600, ctx->a);
    /* LD D,$00 */
    /* 15:74ab */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 15:74ad */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$cf) */
    /* 15:74ae */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 15:74b0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:74b0 */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 15:74b1 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* LD (HL+),A */
    /* 15:74b3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:74b3 */     ctx->hl++;
    /* LD A,$81 */
    /* 15:74b4 */     ctx->a = 0x81;
    /* LD (HL+),A */
    /* 15:74b6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:74b6 */     ctx->hl++;
    /* PUSH HL */
    /* 15:74b7 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$c380 */
    /* 15:74b8 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 15:74bb */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:74bc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* POP HL */
    /* 15:74bd */     ctx->hl = gb_pop16(ctx);
    /* AND A */
    /* 15:74be */     gb_and8(ctx, ctx->a);
    /* JR NZ,39 */
    /* 15:74bf */     if (!ctx->f_z) {
        ctx->pc = 0x74e8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x74c1;
    gb_tick(ctx, 196);
    if (ctx->stopped) return;
loc_74c1:
    /* LD A,$04 */
    /* 15:74c1 */     ctx->a = 0x04;
    /* LD (HL+),A */
    /* 15:74c3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:74c3 */     ctx->hl++;
    /* LDH A,($FF00+$ea) */
    /* 15:74c4 */     ctx->a = gb_read8(ctx, 0xffea);
    /* AND A */
    /* 15:74c6 */     gb_and8(ctx, ctx->a);
    /* LD A,$08 */
    /* 15:74c7 */     ctx->a = 0x08;
    /* JR NZ,2 */
    /* 15:74c9 */     if (!ctx->f_z) {
        ctx->pc = 0x74cd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x74cb;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_74cb:
    /* LD A,$04 */
    /* 15:74cb */     ctx->a = 0x04;
    ctx->pc = 0x74cd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_74cd:
    /* LD (HL+),A */
    /* 15:74cd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:74cd */     ctx->hl++;
    /* LDH A,($FF00+$cf) */
    /* 15:74ce */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 15:74d0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:74d0 */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 15:74d1 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* INC A */
    /* 15:74d3 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 15:74d4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:74d4 */     ctx->hl++;
    /* LD A,$81 */
    /* 15:74d5 */     ctx->a = 0x81;
    /* LD (HL+),A */
    /* 15:74d7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:74d7 */     ctx->hl++;
    /* LD A,$05 */
    /* 15:74d8 */     ctx->a = 0x05;
    /* LD (HL+),A */
    /* 15:74da */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:74da */     ctx->hl++;
    /* LDH A,($FF00+$ea) */
    /* 15:74db */     ctx->a = gb_read8(ctx, 0xffea);
    /* AND A */
    /* 15:74dd */     gb_and8(ctx, ctx->a);
    /* LD A,$09 */
    /* 15:74de */     ctx->a = 0x09;
    /* JR NZ,2 */
    /* 15:74e0 */     if (!ctx->f_z) {
        ctx->pc = 0x74e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x74e2;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_74e2:
    /* LD A,$05 */
    /* 15:74e2 */     ctx->a = 0x05;
    ctx->pc = 0x74e4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_74e4:
    /* LD (HL+),A */
    /* 15:74e4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:74e4 */     ctx->hl++;
    /* LD (HL),$00 */
    /* 15:74e5 */     gb_write8(ctx, ctx->hl, 0x00);
    /* RET */
    /* 15:74e7 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_74e8:
    /* LDH A,($FF00+$ea) */
    /* 15:74e8 */     ctx->a = gb_read8(ctx, 0xffea);
    /* AND A */
    /* 15:74ea */     gb_and8(ctx, ctx->a);
    /* LD A,$0a */
    /* 15:74eb */     ctx->a = 0x0a;
    /* JR NZ,2 */
    /* 15:74ed */     if (!ctx->f_z) {
        ctx->pc = 0x74f1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x74ef;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_74ef:
    /* LD A,$04 */
    /* 15:74ef */     ctx->a = 0x04;
    ctx->pc = 0x74f1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_74f1:
    /* LD (HL+),A */
    /* 15:74f1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:74f1 */     ctx->hl++;
    /* LD A,$04 */
    /* 15:74f2 */     ctx->a = 0x04;
    /* LD (HL+),A */
    /* 15:74f4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:74f4 */     ctx->hl++;
    /* LDH A,($FF00+$cf) */
    /* 15:74f5 */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 15:74f7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:74f7 */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 15:74f8 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* INC A */
    /* 15:74fa */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 15:74fb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:74fb */     ctx->hl++;
    /* LD A,$81 */
    /* 15:74fc */     ctx->a = 0x81;
    /* LD (HL+),A */
    /* 15:74fe */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:74fe */     ctx->hl++;
    /* LDH A,($FF00+$ea) */
    /* 15:74ff */     ctx->a = gb_read8(ctx, 0xffea);
    /* AND A */
    /* 15:7501 */     gb_and8(ctx, ctx->a);
    /* LD A,$0b */
    /* 15:7502 */     ctx->a = 0x0b;
    /* JR NZ,2 */
    /* 15:7504 */     if (!ctx->f_z) {
        ctx->pc = 0x7508;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7506;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_7506:
    /* LD A,$05 */
    /* 15:7506 */     ctx->a = 0x05;
    ctx->pc = 0x7508;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7508:
    /* LD (HL+),A */
    /* 15:7508 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7508 */     ctx->hl++;
    /* LD A,$05 */
    /* 15:7509 */     ctx->a = 0x05;
    /* LD (HL+),A */
    /* 15:750b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:750b */     ctx->hl++;
    /* LD (HL),$00 */
    /* 15:750c */     gb_write8(ctx, ctx->hl, 0x00);
    /* RET */
    /* 15:750e */     gb_ret(ctx);
    gb_tick(ctx, 52);
    return;
}

/* Function at 15:750f */
void func_15_750f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x750f: goto loc_750f;
        case 0x7518: goto loc_7518;
        case 0x751b: goto loc_751b;
        case 0x751e: goto loc_751e;
        case 0x7524: goto loc_7524;
        case 0x7527: goto loc_7527;
        case 0x752d: goto loc_752d;
        case 0x7538: goto loc_7538;
        case 0x753f: goto loc_753f;
        case 0x7541: goto loc_7541;
        case 0x756f: goto loc_756f;
        case 0x7570: goto loc_7570;
        case 0x7581: goto loc_7581;
        case 0x7587: goto loc_7587;
        case 0x758a: goto loc_758a;
        case 0x758d: goto loc_758d;
        case 0x7597: goto loc_7597;
        case 0x759a: goto loc_759a;
        case 0x759d: goto loc_759d;
        case 0x759f: goto loc_759f;
        case 0x75a2: goto loc_75a2;
        case 0x75a5: goto loc_75a5;
        case 0x75a8: goto loc_75a8;
        case 0x75aa: goto loc_75aa;
        case 0x75ad: goto loc_75ad;
        case 0x75b5: goto loc_75b5;
        case 0x75cd: goto loc_75cd;
        default: break;
    }

loc_750f:
    /* LD HL,$c2d0 */
    /* 15:750f */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 15:7512 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:7513 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 15:7514 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$7581 */
    /* 15:7515 */     if (!ctx->f_z) {
        ctx->pc = 0x7581;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7518;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7518:
    /* CALL $7b0f */
    /* 15:7518 */     gb_push16(ctx, 0x751b);
    ctx->pc = 0x7b0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_751b:
    /* CALL $7bdd */
    /* 15:751b */     gb_push16(ctx, 0x751e);
    ctx->pc = 0x7bdd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_751e:
    /* ADD A,$20 */
    /* 15:751e */     gb_add8(ctx, 0x20);
    /* CP $40 */
    /* 15:7520 */     gb_cp8(ctx, 0x40);
    /* JR NC,76 */
    /* 15:7522 */     if (!ctx->f_c) {
        ctx->pc = 0x7570;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7524;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7524:
    /* CALL $7bed */
    /* 15:7524 */     gb_push16(ctx, 0x7527);
    ctx->pc = 0x7bed;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7527:
    /* ADD A,$20 */
    /* 15:7527 */     gb_add8(ctx, 0x20);
    /* CP $40 */
    /* 15:7529 */     gb_cp8(ctx, 0x40);
    /* JR NC,67 */
    /* 15:752b */     if (!ctx->f_c) {
        ctx->pc = 0x7570;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x752d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_752d:
    /* LD HL,$c3d0 */
    /* 15:752d */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 15:7530 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:7531 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 15:7532 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 15:7533 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* AND $3f */
    /* 15:7534 */     gb_and8(ctx, 0x3f);
    /* JR NZ,56 */
    /* 15:7536 */     if (!ctx->f_z) {
        ctx->pc = 0x7570;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7538;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7538:
    /* LD A,$b2 */
    /* 15:7538 */     ctx->a = 0xb2;
    /* LD E,$04 */
    /* 15:753a */     ctx->e = 0x04;
    /* CALL $3b8f */
    /* 15:753c */     gb_push16(ctx, 0x753f);
    ctx->pc = 0x3b8f;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_753f:
    /* JR C,47 */
    /* 15:753f */     if (ctx->f_c) {
        ctx->pc = 0x7570;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7541;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7541:
    /* LDH A,($FF00+$d7) */
    /* 15:7541 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c200 */
    /* 15:7543 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 15:7546 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:7547 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 15:7548 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 15:754a */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 15:754d */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:754e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c340 */
    /* 15:754f */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 15:7552 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$12 */
    /* 15:7553 */     gb_write8(ctx, ctx->hl, 0x12);
    /* LD HL,$c2d0 */
    /* 15:7555 */     ctx->hl = 0xc2d0;
    /* ADD HL,DE */
    /* 15:7558 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 15:7559 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c2e0 */
    /* 15:755b */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 15:755e */     gb_add16(ctx, ctx->de);
    /* LD (HL),$18 */
    /* 15:755f */     gb_write8(ctx, ctx->hl, 0x18);
    /* LD HL,$c2f0 */
    /* 15:7561 */     ctx->hl = 0xc2f0;
    /* ADD HL,DE */
    /* 15:7564 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$20 */
    /* 15:7565 */     gb_write8(ctx, ctx->hl, 0x20);
    /* PUSH BC */
    /* 15:7567 */     gb_push16(ctx, ctx->bc);
    /* LD C,E */
    /* 15:7568 */     ctx->c = ctx->e;
    /* LD B,D */
    /* 15:7569 */     ctx->b = ctx->d;
    /* LD A,$08 */
    /* 15:756a */     ctx->a = 0x08;
    /* CALL $3ba1 */
    /* 15:756c */     gb_push16(ctx, 0x756f);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 264);
    if (ctx->stopped) return;
    return;
loc_756f:
    /* POP BC */
    /* 15:756f */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x7570;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7570:
    /* RET */
    /* 15:7570 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7581:
    /* LD DE,$7579 */
    /* 15:7581 */     ctx->de = 0x7579;
    /* CALL $3bb7 */
    /* 15:7584 */     gb_push16(ctx, 0x7587);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7587:
    /* CALL $7b0f */
    /* 15:7587 */     gb_push16(ctx, 0x758a);
    ctx->pc = 0x7b0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_758a:
    /* CALL $7b40 */
    /* 15:758a */     gb_push16(ctx, 0x758d);
    ctx->pc = 0x7b40;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_758d:
    /* LDH A,($FF00+$e7) */
    /* 15:758d */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 15:758f */     gb_rra(ctx);
    /* RRA */
    /* 15:7590 */     gb_rra(ctx);
    /* RRA */
    /* 15:7591 */     gb_rra(ctx);
    /* AND $01 */
    /* 15:7592 */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 15:7594 */     gb_push16(ctx, 0x7597);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7597:
    /* CALL $7b8a */
    /* 15:7597 */     gb_push16(ctx, 0x759a);
    ctx->pc = 0x7b8a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_759a:
    /* CALL $0bfc */
    /* 15:759a */     gb_push16(ctx, 0x759d);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_759d:
    /* JR NZ,3 */
    /* 15:759d */     if (!ctx->f_z) {
        ctx->pc = 0x75a2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x759f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_759f:
    /* CALL $3b1a */
    /* 15:759f */     gb_push16(ctx, 0x75a2);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_75a2:
    /* CALL $3b30 */
    /* 15:75a2 */     gb_push16(ctx, 0x75a5);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_75a5:
    /* CALL $0c01 */
    /* 15:75a5 */     gb_push16(ctx, 0x75a8);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_75a8:
    /* JR NZ,35 */
    /* 15:75a8 */     if (!ctx->f_z) {
        ctx->pc = 0x75cd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75aa;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_75aa:
    /* CALL $2804 */
    /* 15:75aa */     gb_push16(ctx, 0x75ad);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_75ad:
    /* AND $1f */
    /* 15:75ad */     gb_and8(ctx, 0x1f);
    /* ADD A,$20 */
    /* 15:75af */     gb_add8(ctx, 0x20);
    /* LD (HL),A */
    /* 15:75b1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $2804 */
    /* 15:75b2 */     gb_push16(ctx, 0x75b5);
    ctx->pc = 0x2804;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_75b5:
    /* AND $03 */
    /* 15:75b5 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 15:75b7 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:75b8 */     ctx->d = ctx->b;
    /* LD HL,$7571 */
    /* 15:75b9 */     ctx->hl = 0x7571;
    /* ADD HL,DE */
    /* 15:75bc */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:75bd */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 15:75be */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 15:75c1 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:75c2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$7575 */
    /* 15:75c3 */     ctx->hl = 0x7575;
    /* ADD HL,DE */
    /* 15:75c6 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:75c7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 15:75c8 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 15:75cb */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:75cc */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x75cd;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
loc_75cd:
    /* RET */
    /* 15:75cd */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 15:7577 */
void func_15_7577(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7577: goto loc_7577;
        case 0x7580: goto loc_7580;
        case 0x7582: goto loc_7582;
        case 0x7587: goto loc_7587;
        case 0x758a: goto loc_758a;
        case 0x758d: goto loc_758d;
        case 0x7593: goto loc_7593;
        case 0x7597: goto loc_7597;
        case 0x759a: goto loc_759a;
        case 0x759d: goto loc_759d;
        case 0x759f: goto loc_759f;
        case 0x75a2: goto loc_75a2;
        case 0x75a5: goto loc_75a5;
        case 0x75a8: goto loc_75a8;
        case 0x75aa: goto loc_75aa;
        case 0x75ad: goto loc_75ad;
        case 0x75b5: goto loc_75b5;
        case 0x75cd: goto loc_75cd;
        case 0x75f0: goto loc_75f0;
        case 0x75f1: goto loc_75f1;
        case 0x75ff: goto loc_75ff;
        case 0x7606: goto loc_7606;
        case 0x7613: goto loc_7613;
        case 0x7618: goto loc_7618;
        case 0x761b: goto loc_761b;
        case 0x761e: goto loc_761e;
        case 0x7623: goto loc_7623;
        case 0x7c33: goto loc_7c33;
        default: break;
    }

loc_7577:
    /* LD HL,SP+8 */
    /* 15:7577 */     gb_ld_hl_sp_n(ctx, 8);
    /* LD (HL),B */
    /* 15:7579 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* NOP */
    /* 15:757a */     /* NOP */
    /* LD (HL),D */
    /* 15:757b */     gb_write8(ctx, ctx->hl, ctx->d);
    /* NOP */
    /* 15:757c */     /* NOP */
    /* LD (HL),D */
    /* 15:757d */     gb_write8(ctx, ctx->hl, ctx->d);
    /* JR NZ,112 */
    /* 15:757e */     if (!ctx->f_z) {
        ctx->pc = 0x75f0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7580;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7580:
    /* JR NZ,17 */
    /* 15:7580 */     if (!ctx->f_z) {
        ctx->pc = 0x7593;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7582;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7582:
    /* LD A,C */
    /* 15:7582 */     ctx->a = ctx->c;
    /* LD (HL),L */
    /* 15:7583 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* CALL $3bb7 */
    /* 15:7584 */     gb_push16(ctx, 0x7587);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7587:
    /* CALL $7b0f */
    /* 15:7587 */     gb_push16(ctx, 0x758a);
    ctx->pc = 0x7b0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_758a:
    /* CALL $7b40 */
    /* 15:758a */     gb_push16(ctx, 0x758d);
    ctx->pc = 0x7b40;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_758d:
    /* LDH A,($FF00+$e7) */
    /* 15:758d */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 15:758f */     gb_rra(ctx);
    /* RRA */
    /* 15:7590 */     gb_rra(ctx);
    /* RRA */
    /* 15:7591 */     gb_rra(ctx);
    /* AND $01 */
    /* 15:7592 */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 15:7594 */     gb_push16(ctx, 0x7597);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
    goto loc_7597; /* fallthrough */
loc_7593:
    /* LD BC,$03cd */
    /* 15:7593 */     ctx->bc = 0x03cd;
    /* DEC SP */
    /* 15:7596 */     ctx->sp--;
    ctx->pc = 0x7597;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7597:
    /* CALL $7b8a */
    /* 15:7597 */     gb_push16(ctx, 0x759a);
    ctx->pc = 0x7b8a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_759a:
    /* CALL $0bfc */
    /* 15:759a */     gb_push16(ctx, 0x759d);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_759d:
    /* JR NZ,3 */
    /* 15:759d */     if (!ctx->f_z) {
        ctx->pc = 0x75a2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x759f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_759f:
    /* CALL $3b1a */
    /* 15:759f */     gb_push16(ctx, 0x75a2);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_75a2:
    /* CALL $3b30 */
    /* 15:75a2 */     gb_push16(ctx, 0x75a5);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_75a5:
    /* CALL $0c01 */
    /* 15:75a5 */     gb_push16(ctx, 0x75a8);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_75a8:
    /* JR NZ,35 */
    /* 15:75a8 */     if (!ctx->f_z) {
        ctx->pc = 0x75cd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75aa;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_75aa:
    /* CALL $2804 */
    /* 15:75aa */     gb_push16(ctx, 0x75ad);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_75ad:
    /* AND $1f */
    /* 15:75ad */     gb_and8(ctx, 0x1f);
    /* ADD A,$20 */
    /* 15:75af */     gb_add8(ctx, 0x20);
    /* LD (HL),A */
    /* 15:75b1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $2804 */
    /* 15:75b2 */     gb_push16(ctx, 0x75b5);
    ctx->pc = 0x2804;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_75b5:
    /* AND $03 */
    /* 15:75b5 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 15:75b7 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:75b8 */     ctx->d = ctx->b;
    /* LD HL,$7571 */
    /* 15:75b9 */     ctx->hl = 0x7571;
    /* ADD HL,DE */
    /* 15:75bc */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:75bd */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 15:75be */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 15:75c1 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:75c2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$7575 */
    /* 15:75c3 */     ctx->hl = 0x7575;
    /* ADD HL,DE */
    /* 15:75c6 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:75c7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 15:75c8 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 15:75cb */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:75cc */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x75cd;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
loc_75cd:
    /* RET */
    /* 15:75cd */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_75f0:
    /* LD C,D */
    /* 15:75f0 */     ctx->c = ctx->d;
    ctx->pc = 0x75f1;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_75f1:
    /* PUSH HL */
    /* 15:75f1 */     gb_push16(ctx, ctx->hl);
    /* LDH A,($FF00+$ee) */
    /* 15:75f2 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$d7),A */
    /* 15:75f4 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$ef) */
    /* 15:75f6 */     ctx->a = gb_read8(ctx, 0xffef);
    /* LDH ($FF00+$d8),A */
    /* 15:75f8 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$05 */
    /* 15:75fa */     ctx->a = 0x05;
    /* CALL $0cc3 */
    /* 15:75fc */     gb_push16(ctx, 0x75ff);
    ctx->pc = 0xcc3;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_75ff:
    /* POP HL */
    /* 15:75ff */     ctx->hl = gb_pop16(ctx);
    /* LD A,(HL) */
    /* 15:7600 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $02 */
    /* 15:7601 */     gb_cp8(ctx, 0x02);
    /* JP NZ,$7c33 */
    /* 15:7603 */     if (!ctx->f_z) {
        ctx->pc = 0x7c33;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7606;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7606:
    /* LD (HL),$00 */
    /* 15:7606 */     gb_write8(ctx, ctx->hl, 0x00);
    /* LD HL,$c290 */
    /* 15:7608 */     ctx->hl = 0xc290;
    /* ADD HL,BC */
    /* 15:760b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:760c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$9e) */
    /* 15:760d */     ctx->a = gb_read8(ctx, 0xff9e);
    /* AND $02 */
    /* 15:760f */     gb_and8(ctx, 0x02);
    /* JR NZ,5 */
    /* 15:7611 */     if (!ctx->f_z) {
        ctx->pc = 0x7618;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7613;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_7613:
    /* LD HL,$c240 */
    /* 15:7613 */     ctx->hl = 0xc240;
    /* JR 3 */
    /* 15:7616 */     gb_tick(ctx, 12);
    ctx->pc = 0x761b; return;
loc_7618:
    /* LD HL,$c250 */
    /* 15:7618 */     ctx->hl = 0xc250;
    ctx->pc = 0x761b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_761b:
    /* ADD HL,BC */
    /* 15:761b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:761c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 15:761d */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    ctx->pc = 0x761e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_761e:
    /* INC A */
    /* 15:761e */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 15:761f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $0cab */
    /* 15:7620 */     gb_push16(ctx, 0x7623);
    ctx->pc = 0xcab;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7623:
    /* LD A,$10 */
    /* 15:7623 */     ctx->a = 0x10;
    /* LD ($c13e),A */
    /* 15:7625 */     gb_write8(ctx, 0xc13e, ctx->a);
    /* LDH A,($FF00+$9e) */
    /* 15:7628 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD E,A */
    /* 15:762a */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:762b */     ctx->d = ctx->b;
    /* LD HL,$75d0 */
    /* 15:762c */     ctx->hl = 0x75d0;
    /* ADD HL,DE */
    /* 15:762f */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:7630 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$9a),A */
    /* 15:7631 */     gb_write8(ctx, 0xff9a, ctx->a);
    /* LD HL,$75d4 */
    /* 15:7633 */     ctx->hl = 0x75d4;
    /* ADD HL,DE */
    /* 15:7636 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:7637 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$9b),A */
    /* 15:7638 */     gb_write8(ctx, 0xff9b, ctx->a);
    /* RET */
    /* 15:763a */     gb_ret(ctx);
    gb_tick(ctx, 140);
    return;
loc_7c33:
    /* LD HL,$c280 */
    /* 15:7c33 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 15:7c36 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 15:7c37 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 15:7c38 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 15:75ce */
void func_15_75ce(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x75ce: goto loc_75ce;
        case 0x75e0: goto loc_75e0;
        case 0x75e3: goto loc_75e3;
        case 0x75e6: goto loc_75e6;
        case 0x75e9: goto loc_75e9;
        case 0x75f1: goto loc_75f1;
        case 0x75ff: goto loc_75ff;
        case 0x7606: goto loc_7606;
        case 0x7613: goto loc_7613;
        case 0x7618: goto loc_7618;
        case 0x761b: goto loc_761b;
        case 0x761e: goto loc_761e;
        case 0x7623: goto loc_7623;
        case 0x763b: goto loc_763b;
        case 0x764a: goto loc_764a;
        case 0x7c33: goto loc_7c33;
        default: break;
    }

loc_75ce:
    /* LD A,$01 */
    /* 15:75ce */     ctx->a = 0x01;
    /* LD HL,SP+8 */
    /* 15:75d0 */     gb_ld_hl_sp_n(ctx, 8);
    /* NOP */
    /* 15:75d2 */     /* NOP */
    /* NOP */
    /* 15:75d3 */     /* NOP */
    /* NOP */
    /* 15:75d4 */     /* NOP */
    /* NOP */
    /* 15:75d5 */     /* NOP */
    /* LD ($cdf8),SP */
    /* 15:75d6 */     gb_write16(ctx, 0xcdf8, ctx->sp);
    /* RRCA */
    /* 15:75d9 */     gb_rrca(ctx);
    /* LD A,E */
    /* 15:75da */     ctx->a = ctx->e;
    /* LDH A,($FF00+$f0) */
    /* 15:75db */     ctx->a = gb_read8(ctx, 0xfff0);
    /* AND A */
    /* 15:75dd */     gb_and8(ctx, ctx->a);
    /* JR NZ,3 */
    /* 15:75de */     if (!ctx->f_z) {
        ctx->pc = 0x75e3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75e0;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_75e0:
    /* CALL $3b46 */
    /* 15:75e0 */     gb_push16(ctx, 0x75e3);
    ctx->pc = 0x3b46;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_75e3:
    /* CALL $7b8a */
    /* 15:75e3 */     gb_push16(ctx, 0x75e6);
    ctx->pc = 0x7b8a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_75e6:
    /* CALL $3b25 */
    /* 15:75e6 */     gb_push16(ctx, 0x75e9);
    ctx->pc = 0x3b25;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_75e9:
    /* LD HL,$c2a0 */
    /* 15:75e9 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 15:75ec */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:75ed */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 15:75ee */     gb_and8(ctx, ctx->a);
    /* JR Z,74 */
    /* 15:75ef */     if (ctx->f_z) {
        ctx->pc = 0x763b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75f1;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_75f1:
    /* PUSH HL */
    /* 15:75f1 */     gb_push16(ctx, ctx->hl);
    /* LDH A,($FF00+$ee) */
    /* 15:75f2 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$d7),A */
    /* 15:75f4 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$ef) */
    /* 15:75f6 */     ctx->a = gb_read8(ctx, 0xffef);
    /* LDH ($FF00+$d8),A */
    /* 15:75f8 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$05 */
    /* 15:75fa */     ctx->a = 0x05;
    /* CALL $0cc3 */
    /* 15:75fc */     gb_push16(ctx, 0x75ff);
    ctx->pc = 0xcc3;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_75ff:
    /* POP HL */
    /* 15:75ff */     ctx->hl = gb_pop16(ctx);
    /* LD A,(HL) */
    /* 15:7600 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $02 */
    /* 15:7601 */     gb_cp8(ctx, 0x02);
    /* JP NZ,$7c33 */
    /* 15:7603 */     if (!ctx->f_z) {
        ctx->pc = 0x7c33;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7606;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7606:
    /* LD (HL),$00 */
    /* 15:7606 */     gb_write8(ctx, ctx->hl, 0x00);
    /* LD HL,$c290 */
    /* 15:7608 */     ctx->hl = 0xc290;
    /* ADD HL,BC */
    /* 15:760b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:760c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$9e) */
    /* 15:760d */     ctx->a = gb_read8(ctx, 0xff9e);
    /* AND $02 */
    /* 15:760f */     gb_and8(ctx, 0x02);
    /* JR NZ,5 */
    /* 15:7611 */     if (!ctx->f_z) {
        ctx->pc = 0x7618;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7613;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_7613:
    /* LD HL,$c240 */
    /* 15:7613 */     ctx->hl = 0xc240;
    /* JR 3 */
    /* 15:7616 */     gb_tick(ctx, 12);
    ctx->pc = 0x761b; return;
loc_7618:
    /* LD HL,$c250 */
    /* 15:7618 */     ctx->hl = 0xc250;
    ctx->pc = 0x761b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_761b:
    /* ADD HL,BC */
    /* 15:761b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:761c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 15:761d */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    ctx->pc = 0x761e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_761e:
    /* INC A */
    /* 15:761e */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 15:761f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $0cab */
    /* 15:7620 */     gb_push16(ctx, 0x7623);
    ctx->pc = 0xcab;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7623:
    /* LD A,$10 */
    /* 15:7623 */     ctx->a = 0x10;
    /* LD ($c13e),A */
    /* 15:7625 */     gb_write8(ctx, 0xc13e, ctx->a);
    /* LDH A,($FF00+$9e) */
    /* 15:7628 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD E,A */
    /* 15:762a */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:762b */     ctx->d = ctx->b;
    /* LD HL,$75d0 */
    /* 15:762c */     ctx->hl = 0x75d0;
    /* ADD HL,DE */
    /* 15:762f */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:7630 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$9a),A */
    /* 15:7631 */     gb_write8(ctx, 0xff9a, ctx->a);
    /* LD HL,$75d4 */
    /* 15:7633 */     ctx->hl = 0x75d4;
    /* ADD HL,DE */
    /* 15:7636 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:7637 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$9b),A */
    /* 15:7638 */     gb_write8(ctx, 0xff9b, ctx->a);
    /* RET */
    /* 15:763a */     gb_ret(ctx);
    gb_tick(ctx, 140);
    return;
loc_763b:
    /* LDH A,($FF00+$ee) */
    /* 15:763b */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,$04 */
    /* 15:763d */     gb_add8(ctx, 0x04);
    /* LDH ($FF00+$d7),A */
    /* 15:763f */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$ef) */
    /* 15:7641 */     ctx->a = gb_read8(ctx, 0xffef);
    /* LDH ($FF00+$d8),A */
    /* 15:7643 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$06 */
    /* 15:7645 */     ctx->a = 0x06;
    /* CALL $0cc3 */
    /* 15:7647 */     gb_push16(ctx, 0x764a);
    ctx->pc = 0xcc3;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    return;
loc_764a:
    /* LD (HL),$10 */
    /* 15:764a */     gb_write8(ctx, ctx->hl, 0x10);
    /* RET */
    /* 15:764c */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_7c33:
    /* LD HL,$c280 */
    /* 15:7c33 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 15:7c36 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 15:7c37 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 15:7c38 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 15:767c */
void func_15_767c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x767c: goto loc_767c;
        case 0x7686: goto loc_7686;
        case 0x769a: goto loc_769a;
        case 0x769d: goto loc_769d;
        case 0x76a3: goto loc_76a3;
        case 0x76a9: goto loc_76a9;
        case 0x76af: goto loc_76af;
        case 0x76bd: goto loc_76bd;
        case 0x76cb: goto loc_76cb;
        case 0x76dc: goto loc_76dc;
        case 0x76f1: goto loc_76f1;
        case 0x76f4: goto loc_76f4;
        case 0x7827: goto loc_7827;
        case 0x782d: goto loc_782d;
        case 0x7830: goto loc_7830;
        case 0x7833: goto loc_7833;
        case 0x783e: goto loc_783e;
        case 0x7841: goto loc_7841;
        case 0x7844: goto loc_7844;
        case 0x7847: goto loc_7847;
        case 0x7856: goto loc_7856;
        case 0x785a: goto loc_785a;
        case 0x7866: goto loc_7866;
        case 0x788a: goto loc_788a;
        case 0x788e: goto loc_788e;
        case 0x7c33: goto loc_7c33;
        default: break;
    }

loc_767c:
    /* LD (BC),A */
    /* 15:767c */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,$c2b0 */
    /* 15:767d */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 15:7680 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:7681 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 15:7682 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$7827 */
    /* 15:7683 */     if (!ctx->f_z) {
        ctx->pc = 0x7827;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7686;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7686:
    /* LD HL,$764d */
    /* 15:7686 */     ctx->hl = 0x764d;
    /* LDH A,($FF00+$f1) */
    /* 15:7689 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* RLA */
    /* 15:768b */     gb_rla(ctx);
    /* RLA */
    /* 15:768c */     gb_rla(ctx);
    /* AND $fc */
    /* 15:768d */     gb_and8(ctx, 0xfc);
    /* LD E,A */
    /* 15:768f */     ctx->e = ctx->a;
    /* RLA */
    /* 15:7690 */     gb_rla(ctx);
    /* ADD A,E */
    /* 15:7691 */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 15:7692 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:7693 */     ctx->d = ctx->b;
    /* ADD HL,DE */
    /* 15:7694 */     gb_add16(ctx, ctx->de);
    /* LD C,$03 */
    /* 15:7695 */     ctx->c = 0x03;
    /* CALL $3cdd */
    /* 15:7697 */     gb_push16(ctx, 0x769a);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_769a:
    /* CALL $3cd0 */
    /* 15:769a */     gb_push16(ctx, 0x769d);
    ctx->pc = 0x3cd0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_769d:
    /* LDH A,($FF00+$f0) */
    /* 15:769d */     ctx->a = gb_read8(ctx, 0xfff0);
    /* CP $02 */
    /* 15:769f */     gb_cp8(ctx, 0x02);
    /* JR NC,78 */
    /* 15:76a1 */     if (!ctx->f_c) {
        ctx->pc = 0x76f1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x76a3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_76a3:
    /* LD A,($c157) */
    /* 15:76a3 */     ctx->a = gb_read8(ctx, 0xc157);
    /* AND A */
    /* 15:76a6 */     gb_and8(ctx, ctx->a);
    /* JR Z,72 */
    /* 15:76a7 */     if (ctx->f_z) {
        ctx->pc = 0x76f1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x76a9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_76a9:
    /* LD A,($c178) */
    /* 15:76a9 */     ctx->a = gb_read8(ctx, 0xc178);
    /* AND A */
    /* 15:76ac */     gb_and8(ctx, ctx->a);
    /* JR Z,66 */
    /* 15:76ad */     if (ctx->f_z) {
        ctx->pc = 0x76f1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x76af;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_76af:
    /* LDH A,($FF00+$ee) */
    /* 15:76af */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,$08 */
    /* 15:76b1 */     gb_add8(ctx, 0x08);
    /* LD HL,$c179 */
    /* 15:76b3 */     ctx->hl = 0xc179;
    /* SUB (HL) */
    /* 15:76b6 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$10 */
    /* 15:76b7 */     gb_add8(ctx, 0x10);
    /* CP $20 */
    /* 15:76b9 */     gb_cp8(ctx, 0x20);
    /* JR NC,52 */
    /* 15:76bb */     if (!ctx->f_c) {
        ctx->pc = 0x76f1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x76bd;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_76bd:
    /* LDH A,($FF00+$ef) */
    /* 15:76bd */     ctx->a = gb_read8(ctx, 0xffef);
    /* ADD A,$08 */
    /* 15:76bf */     gb_add8(ctx, 0x08);
    /* LD HL,$c17a */
    /* 15:76c1 */     ctx->hl = 0xc17a;
    /* SUB (HL) */
    /* 15:76c4 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$10 */
    /* 15:76c5 */     gb_add8(ctx, 0x10);
    /* CP $20 */
    /* 15:76c7 */     gb_cp8(ctx, 0x20);
    /* JR NC,38 */
    /* 15:76c9 */     if (!ctx->f_c) {
        ctx->pc = 0x76f1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x76cb;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_76cb:
    /* LD HL,$c210 */
    /* 15:76cb */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 15:76ce */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:76cf */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,$18 */
    /* 15:76d0 */     gb_add8(ctx, 0x18);
    /* LD (HL),A */
    /* 15:76d2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c310 */
    /* 15:76d3 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 15:76d6 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$18 */
    /* 15:76d7 */     gb_write8(ctx, ctx->hl, 0x18);
    /* CALL $3b09 */
    /* 15:76d9 */     gb_push16(ctx, 0x76dc);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_76dc:
    /* LD (HL),$02 */
    /* 15:76dc */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD HL,$c320 */
    /* 15:76de */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 15:76e1 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$15 */
    /* 15:76e2 */     gb_write8(ctx, ctx->hl, 0x15);
    /* LD HL,$c250 */
    /* 15:76e4 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 15:76e7 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$0c */
    /* 15:76e8 */     gb_write8(ctx, ctx->hl, 0x0c);
    /* LD HL,$c240 */
    /* 15:76ea */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 15:76ed */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$fa */
    /* 15:76ee */     gb_write8(ctx, ctx->hl, 0xfa);
    /* RET */
    /* 15:76f0 */     gb_ret(ctx);
    gb_tick(ctx, 124);
    return;
loc_76f1:
    /* LDH A,($FF00+$f0) */
    /* 15:76f1 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 15:76f3 */     gb_push16(ctx, 0x76f4);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_76f4:
    goto loc_76f4; /* fallthrough */
loc_7827:
    /* LD DE,$7815 */
    /* 15:7827 */     ctx->de = 0x7815;
    /* CALL $3bb7 */
    /* 15:782a */     gb_push16(ctx, 0x782d);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_782d:
    /* CALL $7b0f */
    /* 15:782d */     gb_push16(ctx, 0x7830);
    ctx->pc = 0x7b0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7830:
    /* CALL $7b40 */
    /* 15:7830 */     gb_push16(ctx, 0x7833);
    ctx->pc = 0x7b40;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7833:
    /* LDH A,($FF00+$e7) */
    /* 15:7833 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 15:7835 */     gb_rra(ctx);
    /* RRA */
    /* 15:7836 */     gb_rra(ctx);
    /* RRA */
    /* 15:7837 */     gb_rra(ctx);
    /* RRA */
    /* 15:7838 */     gb_rra(ctx);
    /* AND $01 */
    /* 15:7839 */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 15:783b */     gb_push16(ctx, 0x783e);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_783e:
    /* CALL $3b30 */
    /* 15:783e */     gb_push16(ctx, 0x7841);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7841:
    /* CALL $7b8a */
    /* 15:7841 */     gb_push16(ctx, 0x7844);
    ctx->pc = 0x7b8a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7844:
    /* CALL $7bc3 */
    /* 15:7844 */     gb_push16(ctx, 0x7847);
    ctx->pc = 0x7bc3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7847:
    /* LD HL,$c320 */
    /* 15:7847 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 15:784a */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 15:784b */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 15:784c */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 15:784d */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 15:7850 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:7851 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 15:7852 */     gb_and8(ctx, 0x80);
    /* JR Z,56 */
    /* 15:7854 */     if (ctx->f_z) {
        ctx->pc = 0x788e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7856;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_7856:
    /* LD (HL),B */
    /* 15:7856 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $2804 */
    /* 15:7857 */     gb_push16(ctx, 0x785a);
    ctx->pc = 0x2804;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_785a:
    /* AND $0f */
    /* 15:785a */     gb_and8(ctx, 0x0f);
    /* ADD A,$10 */
    /* 15:785c */     gb_add8(ctx, 0x10);
    /* LD HL,$c320 */
    /* 15:785e */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 15:7861 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:7862 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $2804 */
    /* 15:7863 */     gb_push16(ctx, 0x7866);
    ctx->pc = 0x2804;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_7866:
    /* AND $07 */
    /* 15:7866 */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 15:7868 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:7869 */     ctx->d = ctx->b;
    /* LD HL,$781f */
    /* 15:786a */     ctx->hl = 0x781f;
    /* ADD HL,DE */
    /* 15:786d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:786e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 15:786f */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 15:7872 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:7873 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$781d */
    /* 15:7874 */     ctx->hl = 0x781d;
    /* ADD HL,DE */
    /* 15:7877 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:7878 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 15:7879 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 15:787c */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:787d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c3d0 */
    /* 15:787e */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 15:7881 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:7882 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC (HL) */
    /* 15:7883 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 15:7884 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $04 */
    /* 15:7885 */     gb_cp8(ctx, 0x04);
    /* JP Z,$7c33 */
    /* 15:7887 */     if (ctx->f_z) {
        ctx->pc = 0x7c33;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x788a;
    gb_tick(ctx, 196);
    if (ctx->stopped) return;
loc_788a:
    /* LD A,$09 */
    /* 15:788a */     ctx->a = 0x09;
    /* LDH ($FF00+$f2),A */
    /* 15:788c */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x788e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_788e:
    /* RET */
    /* 15:788e */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7c33:
    /* LD HL,$c280 */
    /* 15:7c33 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 15:7c36 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 15:7c37 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 15:7c38 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 15:76f5 */
void func_15_76f5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x76f5: goto loc_76f5;
        case 0x7707: goto loc_7707;
        default: break;
    }

loc_76f5:
    /* HALT */
    /* 15:76f5 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x76f6;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x76f6;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* INC C */
    /* 15:76f6 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD (HL),A */
    /* 15:76f7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* SUB L */
    /* 15:76f8 */     gb_sub8(ctx, ctx->l);
    /* LD (HL),A */
    /* 15:76f9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP BC */
    /* 15:76fa */     ctx->bc = gb_pop16(ctx);
    /* LD (HL),A */
    /* 15:76fb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c200 */
    /* 15:76fc */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 15:76ff */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:7700 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,$08 */
    /* 15:7701 */     gb_add8(ctx, 0x08);
    /* LD (HL),A */
    /* 15:7703 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $0c01 */
    /* 15:7704 */     gb_push16(ctx, 0x7707);
    ctx->pc = 0xc01;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    return;
loc_7707:
    /* LD (HL),$80 */
    /* 15:7707 */     gb_write8(ctx, ctx->hl, 0x80);
    /* JP $3b09 */
    /* 15:7709 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 15:770c */
void func_15_770c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x770c: goto loc_770c;
        case 0x770f: goto loc_770f;
        case 0x7712: goto loc_7712;
        case 0x7713: goto loc_7713;
        case 0x771f: goto loc_771f;
        case 0x7720: goto loc_7720;
        case 0x7727: goto loc_7727;
        case 0x772a: goto loc_772a;
        case 0x7736: goto loc_7736;
        case 0x773a: goto loc_773a;
        case 0x773c: goto loc_773c;
        case 0x773f: goto loc_773f;
        case 0x7740: goto loc_7740;
        case 0x776b: goto loc_776b;
        case 0x776d: goto loc_776d;
        case 0x7794: goto loc_7794;
        default: break;
    }

loc_770c:
    /* CALL $7b0f */
    /* 15:770c */     gb_push16(ctx, 0x770f);
    ctx->pc = 0x7b0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_770f:
    /* CALL $0c01 */
    /* 15:770f */     gb_push16(ctx, 0x7712);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7712:
    /* RET NZ */
    /* 15:7712 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7713;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7713:
    /* LD (HL),$50 */
    /* 15:7713 */     gb_write8(ctx, ctx->hl, 0x50);
    /* LD HL,$c3b0 */
    /* 15:7715 */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 15:7718 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:7719 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 15:771a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP $03 */
    /* 15:771b */     gb_cp8(ctx, 0x03);
    /* JR NZ,1 */
    /* 15:771d */     if (!ctx->f_z) {
        ctx->pc = 0x7720;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x771f;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_771f:
    /* XOR A */
    /* 15:771f */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x7720;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7720:
    /* LD (HL),A */
    /* 15:7720 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH ($FF00+$f1),A */
    /* 15:7721 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* CP $00 */
    /* 15:7723 */     gb_cp8(ctx, 0x00);
    /* JR Z,109 */
    /* 15:7725 */     if (ctx->f_z) {
        ctx->pc = 0x7794;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7727;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7727:
    /* CALL $0c01 */
    /* 15:7727 */     gb_push16(ctx, 0x772a);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_772a:
    /* LD (HL),$28 */
    /* 15:772a */     gb_write8(ctx, ctx->hl, 0x28);
    /* LD HL,$c3d0 */
    /* 15:772c */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 15:772f */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 15:7730 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 15:7731 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $0f */
    /* 15:7732 */     gb_and8(ctx, 0x0f);
    /* JR NZ,4 */
    /* 15:7734 */     if (!ctx->f_z) {
        ctx->pc = 0x773a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7736;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_7736:
    /* LD A,$02 */
    /* 15:7736 */     ctx->a = 0x02;
    /* JR 2 */
    /* 15:7738 */     gb_tick(ctx, 12);
    ctx->pc = 0x773c; return;
loc_773a:
    /* LD A,$e0 */
    /* 15:773a */     ctx->a = 0xe0;
    ctx->pc = 0x773c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_773c:
    /* CALL $3b7d */
    /* 15:773c */     gb_push16(ctx, 0x773f);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_773f:
    /* RET C */
    /* 15:773f */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x7740;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7740:
    /* LDH A,($FF00+$d7) */
    /* 15:7740 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c200 */
    /* 15:7742 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 15:7745 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:7746 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 15:7747 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 15:7749 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 15:774c */     gb_add16(ctx, ctx->de);
    /* SUB $0c */
    /* 15:774d */     gb_sub8(ctx, 0x0c);
    /* ADD A,$18 */
    /* 15:774f */     gb_add8(ctx, 0x18);
    /* LD (HL),A */
    /* 15:7751 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c310 */
    /* 15:7752 */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 15:7755 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$18 */
    /* 15:7756 */     gb_write8(ctx, ctx->hl, 0x18);
    /* LD HL,$c2b0 */
    /* 15:7758 */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 15:775b */     gb_add16(ctx, ctx->de);
    /* INC (HL) */
    /* 15:775c */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c320 */
    /* 15:775d */     ctx->hl = 0xc320;
    /* ADD HL,DE */
    /* 15:7760 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$20 */
    /* 15:7761 */     gb_write8(ctx, ctx->hl, 0x20);
    /* LDH A,($FF00+$f1) */
    /* 15:7763 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* CP $01 */
    /* 15:7765 */     gb_cp8(ctx, 0x01);
    /* LD A,$f8 */
    /* 15:7767 */     ctx->a = 0xf8;
    /* JR Z,2 */
    /* 15:7769 */     if (ctx->f_z) {
        ctx->pc = 0x776d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x776b;
    gb_tick(ctx, 228);
    if (ctx->stopped) return;
loc_776b:
    /* LD A,$08 */
    /* 15:776b */     ctx->a = 0x08;
    ctx->pc = 0x776d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_776d:
    /* LD HL,$c240 */
    /* 15:776d */     ctx->hl = 0xc240;
    /* ADD HL,DE */
    /* 15:7770 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:7771 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c250 */
    /* 15:7772 */     ctx->hl = 0xc250;
    /* ADD HL,DE */
    /* 15:7775 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$0c */
    /* 15:7776 */     gb_write8(ctx, ctx->hl, 0x0c);
    /* LD HL,$c340 */
    /* 15:7778 */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 15:777b */     gb_add16(ctx, ctx->de);
    /* LD (HL),$12 */
    /* 15:777c */     gb_write8(ctx, ctx->hl, 0x12);
    /* LD HL,$c430 */
    /* 15:777e */     ctx->hl = 0xc430;
    /* ADD HL,DE */
    /* 15:7781 */     gb_add16(ctx, ctx->de);
    /* SET n,(HL) */
    /* 15:7782 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 0));
    /* LD A,$08 */
    /* 15:7784 */     ctx->a = 0x08;
    /* LDH ($FF00+$f2),A */
    /* 15:7786 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD HL,$c2e0 */
    /* 15:7788 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 15:778b */     gb_add16(ctx, ctx->de);
    /* LD (HL),$60 */
    /* 15:778c */     gb_write8(ctx, ctx->hl, 0x60);
    /* LD HL,$c440 */
    /* 15:778e */     ctx->hl = 0xc440;
    /* ADD HL,DE */
    /* 15:7791 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 15:7792 */     gb_write8(ctx, ctx->hl, 0x01);
    ctx->pc = 0x7794;
    gb_tick(ctx, 212);
    if (ctx->stopped) return;
loc_7794:
    /* RET */
    /* 15:7794 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 15:7795 */
void func_15_7795(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7795: goto loc_7795;
        case 0x779a: goto loc_779a;
        case 0x779d: goto loc_779d;
        case 0x77a0: goto loc_77a0;
        case 0x77af: goto loc_77af;
        case 0x77b9: goto loc_77b9;
        case 0x77bc: goto loc_77bc;
        case 0x77c0: goto loc_77c0;
        default: break;
    }

loc_7795:
    /* LD A,$03 */
    /* 15:7795 */     ctx->a = 0x03;
    /* CALL $3b03 */
    /* 15:7797 */     gb_push16(ctx, 0x779a);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_779a:
    /* CALL $7b8a */
    /* 15:779a */     gb_push16(ctx, 0x779d);
    ctx->pc = 0x7b8a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_779d:
    /* CALL $7bc3 */
    /* 15:779d */     gb_push16(ctx, 0x77a0);
    ctx->pc = 0x7bc3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_77a0:
    /* LD HL,$c320 */
    /* 15:77a0 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 15:77a3 */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 15:77a4 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 15:77a5 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 15:77a6 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 15:77a9 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:77aa */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 15:77ab */     gb_and8(ctx, 0x80);
    /* JR Z,17 */
    /* 15:77ad */     if (ctx->f_z) {
        ctx->pc = 0x77c0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x77af;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_77af:
    /* LD (HL),B */
    /* 15:77af */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c320 */
    /* 15:77b0 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 15:77b3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$20 */
    /* 15:77b4 */     gb_write8(ctx, ctx->hl, 0x20);
    /* CALL $3d76 */
    /* 15:77b6 */     gb_push16(ctx, 0x77b9);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_77b9:
    /* CALL $3b09 */
    /* 15:77b9 */     gb_push16(ctx, 0x77bc);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_77bc:
    /* LD A,$14 */
    /* 15:77bc */     ctx->a = 0x14;
    /* LDH ($FF00+$f3),A */
    /* 15:77be */     gb_write8(ctx, 0xfff3, ctx->a);
    ctx->pc = 0x77c0;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_77c0:
    /* RET */
    /* 15:77c0 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 15:77c1 */
void func_15_77c1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x77bc: goto loc_77bc;
        case 0x77c0: goto loc_77c0;
        case 0x77c1: goto loc_77c1;
        case 0x77c6: goto loc_77c6;
        case 0x77c9: goto loc_77c9;
        case 0x77cc: goto loc_77cc;
        case 0x77db: goto loc_77db;
        case 0x77e0: goto loc_77e0;
        case 0x77ee: goto loc_77ee;
        case 0x7800: goto loc_7800;
        case 0x7807: goto loc_7807;
        case 0x780e: goto loc_780e;
        case 0x7814: goto loc_7814;
        case 0x7c33: goto loc_7c33;
        default: break;
    }

loc_77bc:
    /* LD A,$14 */
    /* 15:77bc */     ctx->a = 0x14;
    /* LDH ($FF00+$f3),A */
    /* 15:77be */     gb_write8(ctx, 0xfff3, ctx->a);
    ctx->pc = 0x77c0;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_77c0:
    /* RET */
    /* 15:77c0 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_77c1:
    /* LD A,$00 */
    /* 15:77c1 */     ctx->a = 0x00;
    /* CALL $3b03 */
    /* 15:77c3 */     gb_push16(ctx, 0x77c6);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_77c6:
    /* CALL $7b8a */
    /* 15:77c6 */     gb_push16(ctx, 0x77c9);
    ctx->pc = 0x7b8a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_77c9:
    /* CALL $7bc3 */
    /* 15:77c9 */     gb_push16(ctx, 0x77cc);
    ctx->pc = 0x7bc3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_77cc:
    /* LD HL,$c320 */
    /* 15:77cc */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 15:77cf */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 15:77d0 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 15:77d1 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 15:77d2 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 15:77d5 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:77d6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 15:77d7 */     gb_and8(ctx, 0x80);
    /* JR Z,37 */
    /* 15:77d9 */     if (ctx->f_z) {
        ctx->pc = 0x7800;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x77db;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_77db:
    /* LD (HL),$01 */
    /* 15:77db */     gb_write8(ctx, ctx->hl, 0x01);
    /* CALL $2804 */
    /* 15:77dd */     gb_push16(ctx, 0x77e0);
    ctx->pc = 0x2804;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_77e0:
    /* AND $0f */
    /* 15:77e0 */     gb_and8(ctx, 0x0f);
    /* ADD A,$08 */
    /* 15:77e2 */     gb_add8(ctx, 0x08);
    /* LD HL,$c320 */
    /* 15:77e4 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 15:77e7 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:77e8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$10 */
    /* 15:77e9 */     ctx->a = 0x10;
    /* CALL $3bac */
    /* 15:77eb */     gb_push16(ctx, 0x77ee);
    ctx->pc = 0x3bac;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_77ee:
    /* LDH A,($FF00+$d7) */
    /* 15:77ee */     ctx->a = gb_read8(ctx, 0xffd7);
    /* CPL */
    /* 15:77f0 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 15:77f1 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD HL,$c250 */
    /* 15:77f2 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 15:77f5 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:77f6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 15:77f7 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* CPL */
    /* 15:77f9 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 15:77fa */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD HL,$c240 */
    /* 15:77fb */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 15:77fe */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:77ff */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x7800;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_7800:
    /* LDH A,($FF00+$ee) */
    /* 15:7800 */     ctx->a = gb_read8(ctx, 0xffee);
    /* CP $a8 */
    /* 15:7802 */     gb_cp8(ctx, 0xa8);
    /* JP NC,$7c33 */
    /* 15:7804 */     if (!ctx->f_c) {
        ctx->pc = 0x7c33;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7807:
    /* LDH A,($FF00+$ec) */
    /* 15:7807 */     ctx->a = gb_read8(ctx, 0xffec);
    /* CP $80 */
    /* 15:7809 */     gb_cp8(ctx, 0x80);
    /* JP NC,$7c33 */
    /* 15:780b */     if (!ctx->f_c) {
        ctx->pc = 0x7c33;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x780e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_780e:
    /* LDH A,($FF00+$e7) */
    /* 15:780e */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $0f */
    /* 15:7810 */     gb_and8(ctx, 0x0f);
    /* JR Z,-88 */
    /* 15:7812 */     if (ctx->f_z) {
        ctx->pc = 0x77bc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7814;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7814:
    /* RET */
    /* 15:7814 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7c33:
    /* LD HL,$c280 */
    /* 15:7c33 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 15:7c36 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 15:7c37 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 15:7c38 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 15:7823 */
void func_15_7823(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7823: goto loc_7823;
        case 0x7827: goto loc_7827;
        case 0x782d: goto loc_782d;
        case 0x7830: goto loc_7830;
        case 0x7833: goto loc_7833;
        case 0x783e: goto loc_783e;
        case 0x7841: goto loc_7841;
        case 0x7844: goto loc_7844;
        case 0x7847: goto loc_7847;
        case 0x7856: goto loc_7856;
        case 0x785a: goto loc_785a;
        case 0x7866: goto loc_7866;
        case 0x788a: goto loc_788a;
        case 0x788e: goto loc_788e;
        case 0x7c33: goto loc_7c33;
        default: break;
    }

loc_7823:
    /* LDH A,($FF00+$f4) */
    /* 15:7823 */     ctx->a = gb_read8(ctx, 0xfff4);
    /* NOP */
    /* 15:7825 */     /* NOP */
    /* INC C */
    /* 15:7826 */     ctx->c = gb_inc8(ctx, ctx->c);
    ctx->pc = 0x7827;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7827:
    /* LD DE,$7815 */
    /* 15:7827 */     ctx->de = 0x7815;
    /* CALL $3bb7 */
    /* 15:782a */     gb_push16(ctx, 0x782d);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_782d:
    /* CALL $7b0f */
    /* 15:782d */     gb_push16(ctx, 0x7830);
    ctx->pc = 0x7b0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7830:
    /* CALL $7b40 */
    /* 15:7830 */     gb_push16(ctx, 0x7833);
    ctx->pc = 0x7b40;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7833:
    /* LDH A,($FF00+$e7) */
    /* 15:7833 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 15:7835 */     gb_rra(ctx);
    /* RRA */
    /* 15:7836 */     gb_rra(ctx);
    /* RRA */
    /* 15:7837 */     gb_rra(ctx);
    /* RRA */
    /* 15:7838 */     gb_rra(ctx);
    /* AND $01 */
    /* 15:7839 */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 15:783b */     gb_push16(ctx, 0x783e);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_783e:
    /* CALL $3b30 */
    /* 15:783e */     gb_push16(ctx, 0x7841);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7841:
    /* CALL $7b8a */
    /* 15:7841 */     gb_push16(ctx, 0x7844);
    ctx->pc = 0x7b8a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7844:
    /* CALL $7bc3 */
    /* 15:7844 */     gb_push16(ctx, 0x7847);
    ctx->pc = 0x7bc3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7847:
    /* LD HL,$c320 */
    /* 15:7847 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 15:784a */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 15:784b */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 15:784c */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 15:784d */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 15:7850 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:7851 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 15:7852 */     gb_and8(ctx, 0x80);
    /* JR Z,56 */
    /* 15:7854 */     if (ctx->f_z) {
        ctx->pc = 0x788e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7856;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_7856:
    /* LD (HL),B */
    /* 15:7856 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $2804 */
    /* 15:7857 */     gb_push16(ctx, 0x785a);
    ctx->pc = 0x2804;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_785a:
    /* AND $0f */
    /* 15:785a */     gb_and8(ctx, 0x0f);
    /* ADD A,$10 */
    /* 15:785c */     gb_add8(ctx, 0x10);
    /* LD HL,$c320 */
    /* 15:785e */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 15:7861 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:7862 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $2804 */
    /* 15:7863 */     gb_push16(ctx, 0x7866);
    ctx->pc = 0x2804;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_7866:
    /* AND $07 */
    /* 15:7866 */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 15:7868 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:7869 */     ctx->d = ctx->b;
    /* LD HL,$781f */
    /* 15:786a */     ctx->hl = 0x781f;
    /* ADD HL,DE */
    /* 15:786d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:786e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 15:786f */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 15:7872 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:7873 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$781d */
    /* 15:7874 */     ctx->hl = 0x781d;
    /* ADD HL,DE */
    /* 15:7877 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:7878 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 15:7879 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 15:787c */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:787d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c3d0 */
    /* 15:787e */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 15:7881 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:7882 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC (HL) */
    /* 15:7883 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 15:7884 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $04 */
    /* 15:7885 */     gb_cp8(ctx, 0x04);
    /* JP Z,$7c33 */
    /* 15:7887 */     if (ctx->f_z) {
        ctx->pc = 0x7c33;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x788a;
    gb_tick(ctx, 196);
    if (ctx->stopped) return;
loc_788a:
    /* LD A,$09 */
    /* 15:788a */     ctx->a = 0x09;
    /* LDH ($FF00+$f2),A */
    /* 15:788c */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x788e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_788e:
    /* RET */
    /* 15:788e */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7c33:
    /* LD HL,$c280 */
    /* 15:7c33 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 15:7c36 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 15:7c37 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 15:7c38 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 15:78e0 */
void func_15_78e0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x78e0: goto loc_78e0;
        case 0x78e3: goto loc_78e3;
        case 0x78e5: goto loc_78e5;
        case 0x78e8: goto loc_78e8;
        case 0x7901: goto loc_7901;
        case 0x7911: goto loc_7911;
        case 0x7914: goto loc_7914;
        case 0x791c: goto loc_791c;
        case 0x7921: goto loc_7921;
        case 0x7927: goto loc_7927;
        case 0x792f: goto loc_792f;
        default: break;
    }

loc_78e0:
    /* CALL $0c01 */
    /* 15:78e0 */     gb_push16(ctx, 0x78e3);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_78e3:
    /* JR NZ,55 */
    /* 15:78e3 */     if (!ctx->f_z) {
        ctx->pc = 0x791c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x78e5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_78e5:
    /* CALL $2804 */
    /* 15:78e5 */     gb_push16(ctx, 0x78e8);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_78e8:
    /* AND $07 */
    /* 15:78e8 */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 15:78ea */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:78eb */     ctx->d = ctx->b;
    /* LD HL,$78d8 */
    /* 15:78ec */     ctx->hl = 0x78d8;
    /* ADD HL,DE */
    /* 15:78ef */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:78f0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 15:78f1 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 15:78f4 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:78f5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,E */
    /* 15:78f6 */     ctx->a = ctx->e;
    /* AND $04 */
    /* 15:78f7 */     gb_and8(ctx, 0x04);
    /* LD HL,$c380 */
    /* 15:78f9 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 15:78fc */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:78fd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $2804 */
    /* 15:78fe */     gb_push16(ctx, 0x7901);
    ctx->pc = 0x2804;
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
    return;
loc_7901:
    /* AND $07 */
    /* 15:7901 */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 15:7903 */     ctx->e = ctx->a;
    /* LD HL,$78d8 */
    /* 15:7904 */     ctx->hl = 0x78d8;
    /* ADD HL,DE */
    /* 15:7907 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:7908 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 15:7909 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 15:790c */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:790d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $0c01 */
    /* 15:790e */     gb_push16(ctx, 0x7911);
    ctx->pc = 0xc01;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    return;
loc_7911:
    /* CALL $2804 */
    /* 15:7911 */     gb_push16(ctx, 0x7914);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7914:
    /* AND $1f */
    /* 15:7914 */     gb_and8(ctx, 0x1f);
    /* ADD A,$30 */
    /* 15:7916 */     gb_add8(ctx, 0x30);
    /* LD (HL),A */
    /* 15:7918 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $3b09 */
    /* 15:7919 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_791c:
    /* LD A,$01 */
    /* 15:791c */     ctx->a = 0x01;
    /* CALL $3b03 */
    /* 15:791e */     gb_push16(ctx, 0x7921);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7921:
    /* LDH A,($FF00+$e7) */
    /* 15:7921 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $1f */
    /* 15:7923 */     gb_and8(ctx, 0x1f);
    /* JR NZ,8 */
    /* 15:7925 */     if (!ctx->f_z) {
        ctx->pc = 0x792f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7927;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7927:
    /* LD HL,$c380 */
    /* 15:7927 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 15:792a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:792b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $04 */
    /* 15:792c */     gb_xor8(ctx, 0x04);
    /* LD (HL),A */
    /* 15:792e */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x792f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_792f:
    /* RET */
    /* 15:792f */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 15:7930 */
void func_15_7930(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7930: goto loc_7930;
        case 0x7933: goto loc_7933;
        case 0x7936: goto loc_7936;
        case 0x793b: goto loc_793b;
        case 0x793e: goto loc_793e;
        case 0x7940: goto loc_7940;
        case 0x7945: goto loc_7945;
        case 0x7947: goto loc_7947;
        case 0x7952: goto loc_7952;
        default: break;
    }

loc_7930:
    /* CALL $7b8a */
    /* 15:7930 */     gb_push16(ctx, 0x7933);
    ctx->pc = 0x7b8a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7933:
    /* CALL $3b1a */
    /* 15:7933 */     gb_push16(ctx, 0x7936);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7936:
    /* LDH A,($FF00+$e8) */
    /* 15:7936 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* AND A */
    /* 15:7938 */     gb_and8(ctx, ctx->a);
    /* JR Z,23 */
    /* 15:7939 */     if (ctx->f_z) {
        ctx->pc = 0x7952;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x793b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_793b:
    /* CALL $0c01 */
    /* 15:793b */     gb_push16(ctx, 0x793e);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_793e:
    /* JR NZ,7 */
    /* 15:793e */     if (!ctx->f_z) {
        ctx->pc = 0x7947;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7940;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7940:
    /* LD (HL),$48 */
    /* 15:7940 */     gb_write8(ctx, ctx->hl, 0x48);
    /* CALL $3b09 */
    /* 15:7942 */     gb_push16(ctx, 0x7945);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7945:
    /* LD (HL),B */
    /* 15:7945 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 15:7946 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_7947:
    /* LD HL,$c320 */
    /* 15:7947 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 15:794a */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$08 */
    /* 15:794b */     gb_write8(ctx, ctx->hl, 0x08);
    /* LD HL,$c310 */
    /* 15:794d */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 15:7950 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 15:7951 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x7952;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_7952:
    /* LD A,$00 */
    /* 15:7952 */     ctx->a = 0x00;
    /* JP $3b03 */
    /* 15:7954 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 15:7958 */
void func_15_7958(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7958: goto loc_7958;
        case 0x795d: goto loc_795d;
        case 0x795f: goto loc_795f;
        case 0x7966: goto loc_7966;
        case 0x7973: goto loc_7973;
        case 0x7975: goto loc_7975;
        case 0x7983: goto loc_7983;
        case 0x7985: goto loc_7985;
        case 0x7996: goto loc_7996;
        case 0x7997: goto loc_7997;
        case 0x799c: goto loc_799c;
        case 0x79a6: goto loc_79a6;
        case 0x79ab: goto loc_79ab;
        case 0x79b2: goto loc_79b2;
        case 0x79b6: goto loc_79b6;
        case 0x79bb: goto loc_79bb;
        case 0x79be: goto loc_79be;
        case 0x79c4: goto loc_79c4;
        case 0x79e1: goto loc_79e1;
        case 0x79e7: goto loc_79e7;
        case 0x79ef: goto loc_79ef;
        case 0x79f2: goto loc_79f2;
        case 0x79fb: goto loc_79fb;
        case 0x7a04: goto loc_7a04;
        case 0x7a06: goto loc_7a06;
        case 0x7a29: goto loc_7a29;
        case 0x7a34: goto loc_7a34;
        case 0x7a3c: goto loc_7a3c;
        case 0x7a42: goto loc_7a42;
        default: break;
    }

loc_7958:
    /* LD ($1810),SP */
    /* 15:7958 */     gb_write16(ctx, 0x1810, ctx->sp);
    /* JR NZ,40 */
    /* 15:795b */     if (!ctx->f_z) {
        ctx->pc = 0x7985;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x795d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_795d:
    /* JR NC,56 */
    /* 15:795d */     if (!ctx->f_c) {
        ctx->pc = 0x7997;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x795f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_795f:
    /* LD HL,$c340 */
    /* 15:795f */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 15:7962 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:7963 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $0f */
    /* 15:7964 */     gb_and8(ctx, 0x0f);
    ctx->pc = 0x7966;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7966:
    /* SLA r */
    /* 15:7966 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 15:7968 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 15:796a */     ctx->e = ctx->a;
    /* LD A,($c3c0) */
    /* 15:796b */     ctx->a = gb_read8(ctx, 0xc3c0);
    /* ADD A,E */
    /* 15:796e */     gb_add8(ctx, ctx->e);
    /* CP $60 */
    /* 15:796f */     gb_cp8(ctx, 0x60);
    /* JR C,2 */
    /* 15:7971 */     if (ctx->f_c) {
        ctx->pc = 0x7975;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7973;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7973:
    /* SUB $60 */
    /* 15:7973 */     gb_sub8(ctx, 0x60);
    ctx->pc = 0x7975;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7975:
    /* LD ($c3c0),A */
    /* 15:7975 */     gb_write8(ctx, 0xc3c0, ctx->a);
    /* LD A,($c3c1) */
    /* 15:7978 */     ctx->a = gb_read8(ctx, 0xc3c1);
    /* ADD A,E */
    /* 15:797b */     gb_add8(ctx, ctx->e);
    /* LD ($c3c1),A */
    /* 15:797c */     gb_write8(ctx, 0xc3c1, ctx->a);
    /* CP $60 */
    /* 15:797f */     gb_cp8(ctx, 0x60);
    /* JR C,19 */
    /* 15:7981 */     if (ctx->f_c) {
        ctx->pc = 0x7996;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7983;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_7983:
    /* LDH A,($FF00+$e7) */
    /* 15:7983 */     ctx->a = gb_read8(ctx, 0xffe7);
    ctx->pc = 0x7985;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7985:
    /* LD HL,$c123 */
    /* 15:7985 */     ctx->hl = 0xc123;
    /* ADD A,(HL) */
    /* 15:7988 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* AND $07 */
    /* 15:7989 */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 15:798b */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 15:798c */     ctx->d = 0x00;
    /* LD HL,$7957 */
    /* 15:798e */     ctx->hl = 0x7957;
    /* ADD HL,DE */
    /* 15:7991 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:7992 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($c3c0),A */
    /* 15:7993 */     gb_write8(ctx, 0xc3c0, ctx->a);
    ctx->pc = 0x7996;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_7996:
    /* RET */
    /* 15:7996 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7997:
    /* LDH A,($FF00+$ea) */
    /* 15:7997 */     ctx->a = gb_read8(ctx, 0xffea);
    /* CP $07 */
    /* 15:7999 */     gb_cp8(ctx, 0x07);
    /* RET Z */
    /* 15:799b */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x799c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_799c:
    /* LD HL,$c470 */
    /* 15:799c */     ctx->hl = 0xc470;
    /* ADD HL,BC */
    /* 15:799f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:79a0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $02 */
    /* 15:79a1 */     gb_cp8(ctx, 0x02);
    /* JP Z,$79e1 */
    /* 15:79a3 */     if (ctx->f_z) {
        ctx->pc = 0x79e1;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x79a6;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_79a6:
    /* CP $03 */
    /* 15:79a6 */     gb_cp8(ctx, 0x03);
    /* JP Z,$7a29 */
    /* 15:79a8 */     if (ctx->f_z) {
        ctx->pc = 0x7a29;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x79ab;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_79ab:
    /* LD HL,$c310 */
    /* 15:79ab */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 15:79ae */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:79af */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 15:79b0 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 15:79b1 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x79b2;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_79b2:
    /* LDH A,($FF00+$f9) */
    /* 15:79b2 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 15:79b4 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 15:79b5 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x79b6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_79b6:
    /* LD HL,$c340 */
    /* 15:79b6 */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 15:79b9 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:79ba */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x79bb;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_79bb:
    /* AND $10 */
    /* 15:79bb */     gb_and8(ctx, 0x10);
    /* RET Z */
    /* 15:79bd */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x79be;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_79be:
    /* LDH A,($FF00+$e7) */
    /* 15:79be */     ctx->a = gb_read8(ctx, 0xffe7);
    /* XOR C */
    /* 15:79c0 */     gb_xor8(ctx, ctx->c);
    /* AND $01 */
    /* 15:79c1 */     gb_and8(ctx, 0x01);
    /* RET NZ */
    /* 15:79c3 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x79c4;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_79c4:
    /* LD A,($c3c0) */
    /* 15:79c4 */     ctx->a = gb_read8(ctx, 0xc3c0);
    /* LD L,A */
    /* 15:79c7 */     ctx->l = ctx->a;
    /* LD H,$00 */
    /* 15:79c8 */     ctx->h = 0x00;
    /* LD DE,$c030 */
    /* 15:79ca */     ctx->de = 0xc030;
    /* ADD HL,DE */
    /* 15:79cd */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ef) */
    /* 15:79ce */     ctx->a = gb_read8(ctx, 0xffef);
    /* ADD A,$0a */
    /* 15:79d0 */     gb_add8(ctx, 0x0a);
    /* LD (HL+),A */
    /* 15:79d2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:79d2 */     ctx->hl++;
    /* LDH A,($FF00+$ee) */
    /* 15:79d3 */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,$04 */
    /* 15:79d5 */     gb_add8(ctx, 0x04);
    /* LD (HL+),A */
    /* 15:79d7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:79d7 */     ctx->hl++;
    /* LD A,$26 */
    /* 15:79d8 */     ctx->a = 0x26;
    /* LD (HL+),A */
    /* 15:79da */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:79da */     ctx->hl++;
    /* LD (HL),B */
    /* 15:79db */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,$01 */
    /* 15:79dc */     ctx->a = 0x01;
    /* JP $7966 */
    /* 15:79de */     gb_tick(ctx, 16);
    ctx->pc = 0x7966; return;
loc_79e1:
    /* LDH A,($FF00+$eb) */
    /* 15:79e1 */     ctx->a = gb_read8(ctx, 0xffeb);
    /* CP $02 */
    /* 15:79e3 */     gb_cp8(ctx, 0x02);
    /* JR NZ,11 */
    /* 15:79e5 */     if (!ctx->f_z) {
        ctx->pc = 0x79f2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x79e7;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_79e7:
    /* LD HL,$ffec */
    /* 15:79e7 */     ctx->hl = 0xffec;
    /* DEC (HL) */
    /* 15:79ea */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 15:79eb */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* CALL $79f2 */
    /* 15:79ec */     gb_push16(ctx, 0x79ef);
    ctx->pc = 0x79f2;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_79ef:
    /* JP $3d81 */
    /* 15:79ef */     gb_tick(ctx, 16);
    ctx->pc = 0x3d81; return;
loc_79f2:
    /* LD A,($c3c0) */
    /* 15:79f2 */     ctx->a = gb_read8(ctx, 0xc3c0);
    /* LD L,A */
    /* 15:79f5 */     ctx->l = ctx->a;
    /* LD H,$00 */
    /* 15:79f6 */     ctx->h = 0x00;
    /* LD DE,$c030 */
    /* 15:79f8 */     ctx->de = 0xc030;
    ctx->pc = 0x79fb;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_79fb:
    /* ADD HL,DE */
    /* 15:79fb */     gb_add16(ctx, ctx->de);
    /* LD E,$03 */
    /* 15:79fc */     ctx->e = 0x03;
    /* LDH A,($FF00+$e7) */
    /* 15:79fe */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $04 */
    /* 15:7a00 */     gb_and8(ctx, 0x04);
    /* JR Z,2 */
    /* 15:7a02 */     if (ctx->f_z) {
        ctx->pc = 0x7a06;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a04;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7a04:
    /* LD E,$15 */
    /* 15:7a04 */     ctx->e = 0x15;
    ctx->pc = 0x7a06;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a06:
    /* LDH A,($FF00+$ec) */
    /* 15:7a06 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,$0b */
    /* 15:7a08 */     gb_add8(ctx, 0x0b);
    /* LD (HL+),A */
    /* 15:7a0a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7a0a */     ctx->hl++;
    /* LDH A,($FF00+$ee) */
    /* 15:7a0b */     ctx->a = gb_read8(ctx, 0xffee);
    /* LD (HL+),A */
    /* 15:7a0d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7a0d */     ctx->hl++;
    /* LD A,$1c */
    /* 15:7a0e */     ctx->a = 0x1c;
    /* LD (HL+),A */
    /* 15:7a10 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7a10 */     ctx->hl++;
    /* LD A,E */
    /* 15:7a11 */     ctx->a = ctx->e;
    /* LD (HL+),A */
    /* 15:7a12 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7a12 */     ctx->hl++;
    /* LDH A,($FF00+$ec) */
    /* 15:7a13 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,$0b */
    /* 15:7a15 */     gb_add8(ctx, 0x0b);
    /* LD (HL+),A */
    /* 15:7a17 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7a17 */     ctx->hl++;
    /* LDH A,($FF00+$ee) */
    /* 15:7a18 */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,$08 */
    /* 15:7a1a */     gb_add8(ctx, 0x08);
    /* LD (HL+),A */
    /* 15:7a1c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7a1c */     ctx->hl++;
    /* LD A,$1c */
    /* 15:7a1d */     ctx->a = 0x1c;
    /* LD (HL+),A */
    /* 15:7a1f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7a1f */     ctx->hl++;
    /* LD A,E */
    /* 15:7a20 */     ctx->a = ctx->e;
    /* OR $20 */
    /* 15:7a21 */     gb_or8(ctx, 0x20);
    /* LD (HL+),A */
    /* 15:7a23 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7a23 */     ctx->hl++;
    /* LD A,$02 */
    /* 15:7a24 */     ctx->a = 0x02;
    /* JP $7966 */
    /* 15:7a26 */     gb_tick(ctx, 16);
    ctx->pc = 0x7966; return;
loc_7a29:
    /* PUSH BC */
    /* 15:7a29 */     gb_push16(ctx, ctx->bc);
    /* LD HL,$c3d0 */
    /* 15:7a2a */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 15:7a2d */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 15:7a2e */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 15:7a2f */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 15:7a32 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:7a33 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x7a34;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_7a34:
    /* LD HL,$c250 */
    /* 15:7a34 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 15:7a37 */     gb_add16(ctx, ctx->bc);
    /* LD C,B */
    /* 15:7a38 */     ctx->c = ctx->b;
    /* OR (HL) */
    /* 15:7a39 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JR Z,6 */
    /* 15:7a3a */     if (ctx->f_z) {
        ctx->pc = 0x7a42;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a3c;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7a3c:
    /* LD A,E */
    /* 15:7a3c */     ctx->a = ctx->e;
    /* RLA */
    /* 15:7a3d */     gb_rla(ctx);
    /* RLA */
    /* 15:7a3e */     gb_rla(ctx);
    /* AND $20 */
    /* 15:7a3f */     gb_and8(ctx, 0x20);
    /* LD C,A */
    /* 15:7a41 */     ctx->c = ctx->a;
    ctx->pc = 0x7a42;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7a42:
    /* LD A,($c3c0) */
    /* 15:7a42 */     ctx->a = gb_read8(ctx, 0xc3c0);
    /* LD L,A */
    /* 15:7a45 */     ctx->l = ctx->a;
    /* LD H,$00 */
    /* 15:7a46 */     ctx->h = 0x00;
    /* LD DE,$c030 */
    /* 15:7a48 */     ctx->de = 0xc030;
    /* ADD HL,DE */
    /* 15:7a4b */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ec) */
    /* 15:7a4c */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,$08 */
    /* 15:7a4e */     gb_add8(ctx, 0x08);
    /* LD (HL+),A */
    /* 15:7a50 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7a50 */     ctx->hl++;
    /* LDH A,($FF00+$ee) */
    /* 15:7a51 */     ctx->a = gb_read8(ctx, 0xffee);
    /* DEC A */
    /* 15:7a53 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 15:7a54 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7a54 */     ctx->hl++;
    /* LD A,$1a */
    /* 15:7a55 */     ctx->a = 0x1a;
    /* LD (HL+),A */
    /* 15:7a57 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7a57 */     ctx->hl++;
    /* LD A,C */
    /* 15:7a58 */     ctx->a = ctx->c;
    /* LD (HL+),A */
    /* 15:7a59 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7a59 */     ctx->hl++;
    /* LDH A,($FF00+$ec) */
    /* 15:7a5a */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,$08 */
    /* 15:7a5c */     gb_add8(ctx, 0x08);
    /* LD (HL+),A */
    /* 15:7a5e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7a5e */     ctx->hl++;
    /* LDH A,($FF00+$ee) */
    /* 15:7a5f */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,$07 */
    /* 15:7a61 */     gb_add8(ctx, 0x07);
    /* LD (HL+),A */
    /* 15:7a63 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7a63 */     ctx->hl++;
    /* LD A,$1a */
    /* 15:7a64 */     ctx->a = 0x1a;
    /* LD (HL+),A */
    /* 15:7a66 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7a66 */     ctx->hl++;
    /* LD A,C */
    /* 15:7a67 */     ctx->a = ctx->c;
    /* LD (HL),A */
    /* 15:7a68 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP BC */
    /* 15:7a69 */     ctx->bc = gb_pop16(ctx);
    /* LD A,$02 */
    /* 15:7a6a */     ctx->a = 0x02;
    /* JP $7966 */
    /* 15:7a6c */     gb_tick(ctx, 16);
    ctx->pc = 0x7966; return;
}

/* Function at 15:7998 */
void func_15_7998(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7966: goto loc_7966;
        case 0x7973: goto loc_7973;
        case 0x7975: goto loc_7975;
        case 0x7983: goto loc_7983;
        case 0x7985: goto loc_7985;
        case 0x7996: goto loc_7996;
        case 0x7998: goto loc_7998;
        case 0x799c: goto loc_799c;
        case 0x79a6: goto loc_79a6;
        case 0x79ab: goto loc_79ab;
        case 0x79b2: goto loc_79b2;
        case 0x79b6: goto loc_79b6;
        case 0x79bb: goto loc_79bb;
        case 0x79be: goto loc_79be;
        case 0x79c4: goto loc_79c4;
        case 0x79e1: goto loc_79e1;
        case 0x79e7: goto loc_79e7;
        case 0x79ef: goto loc_79ef;
        case 0x79f2: goto loc_79f2;
        case 0x79fb: goto loc_79fb;
        case 0x7a04: goto loc_7a04;
        case 0x7a06: goto loc_7a06;
        case 0x7a29: goto loc_7a29;
        case 0x7a34: goto loc_7a34;
        case 0x7a3c: goto loc_7a3c;
        case 0x7a42: goto loc_7a42;
        default: break;
    }

loc_7966:
    /* SLA r */
    /* 15:7966 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 15:7968 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 15:796a */     ctx->e = ctx->a;
    /* LD A,($c3c0) */
    /* 15:796b */     ctx->a = gb_read8(ctx, 0xc3c0);
    /* ADD A,E */
    /* 15:796e */     gb_add8(ctx, ctx->e);
    /* CP $60 */
    /* 15:796f */     gb_cp8(ctx, 0x60);
    /* JR C,2 */
    /* 15:7971 */     if (ctx->f_c) {
        ctx->pc = 0x7975;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7973;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7973:
    /* SUB $60 */
    /* 15:7973 */     gb_sub8(ctx, 0x60);
    ctx->pc = 0x7975;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7975:
    /* LD ($c3c0),A */
    /* 15:7975 */     gb_write8(ctx, 0xc3c0, ctx->a);
    /* LD A,($c3c1) */
    /* 15:7978 */     ctx->a = gb_read8(ctx, 0xc3c1);
    /* ADD A,E */
    /* 15:797b */     gb_add8(ctx, ctx->e);
    /* LD ($c3c1),A */
    /* 15:797c */     gb_write8(ctx, 0xc3c1, ctx->a);
    /* CP $60 */
    /* 15:797f */     gb_cp8(ctx, 0x60);
    /* JR C,19 */
    /* 15:7981 */     if (ctx->f_c) {
        ctx->pc = 0x7996;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7983;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_7983:
    /* LDH A,($FF00+$e7) */
    /* 15:7983 */     ctx->a = gb_read8(ctx, 0xffe7);
    ctx->pc = 0x7985;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7985:
    /* LD HL,$c123 */
    /* 15:7985 */     ctx->hl = 0xc123;
    /* ADD A,(HL) */
    /* 15:7988 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* AND $07 */
    /* 15:7989 */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 15:798b */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 15:798c */     ctx->d = 0x00;
    /* LD HL,$7957 */
    /* 15:798e */     ctx->hl = 0x7957;
    /* ADD HL,DE */
    /* 15:7991 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:7992 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($c3c0),A */
    /* 15:7993 */     gb_write8(ctx, 0xc3c0, ctx->a);
    ctx->pc = 0x7996;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_7996:
    /* RET */
    /* 15:7996 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7998:
    /* LD ($07fe),A */
    /* 15:7998 */     gb_write8(ctx, 0x07fe, ctx->a);
    /* RET Z */
    /* 15:799b */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x799c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_799c:
    /* LD HL,$c470 */
    /* 15:799c */     ctx->hl = 0xc470;
    /* ADD HL,BC */
    /* 15:799f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:79a0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $02 */
    /* 15:79a1 */     gb_cp8(ctx, 0x02);
    /* JP Z,$79e1 */
    /* 15:79a3 */     if (ctx->f_z) {
        ctx->pc = 0x79e1;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x79a6;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_79a6:
    /* CP $03 */
    /* 15:79a6 */     gb_cp8(ctx, 0x03);
    /* JP Z,$7a29 */
    /* 15:79a8 */     if (ctx->f_z) {
        ctx->pc = 0x7a29;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x79ab;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_79ab:
    /* LD HL,$c310 */
    /* 15:79ab */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 15:79ae */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:79af */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 15:79b0 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 15:79b1 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x79b2;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_79b2:
    /* LDH A,($FF00+$f9) */
    /* 15:79b2 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 15:79b4 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 15:79b5 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x79b6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_79b6:
    /* LD HL,$c340 */
    /* 15:79b6 */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 15:79b9 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:79ba */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x79bb;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_79bb:
    /* AND $10 */
    /* 15:79bb */     gb_and8(ctx, 0x10);
    /* RET Z */
    /* 15:79bd */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x79be;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_79be:
    /* LDH A,($FF00+$e7) */
    /* 15:79be */     ctx->a = gb_read8(ctx, 0xffe7);
    /* XOR C */
    /* 15:79c0 */     gb_xor8(ctx, ctx->c);
    /* AND $01 */
    /* 15:79c1 */     gb_and8(ctx, 0x01);
    /* RET NZ */
    /* 15:79c3 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x79c4;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_79c4:
    /* LD A,($c3c0) */
    /* 15:79c4 */     ctx->a = gb_read8(ctx, 0xc3c0);
    /* LD L,A */
    /* 15:79c7 */     ctx->l = ctx->a;
    /* LD H,$00 */
    /* 15:79c8 */     ctx->h = 0x00;
    /* LD DE,$c030 */
    /* 15:79ca */     ctx->de = 0xc030;
    /* ADD HL,DE */
    /* 15:79cd */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ef) */
    /* 15:79ce */     ctx->a = gb_read8(ctx, 0xffef);
    /* ADD A,$0a */
    /* 15:79d0 */     gb_add8(ctx, 0x0a);
    /* LD (HL+),A */
    /* 15:79d2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:79d2 */     ctx->hl++;
    /* LDH A,($FF00+$ee) */
    /* 15:79d3 */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,$04 */
    /* 15:79d5 */     gb_add8(ctx, 0x04);
    /* LD (HL+),A */
    /* 15:79d7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:79d7 */     ctx->hl++;
    /* LD A,$26 */
    /* 15:79d8 */     ctx->a = 0x26;
    /* LD (HL+),A */
    /* 15:79da */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:79da */     ctx->hl++;
    /* LD (HL),B */
    /* 15:79db */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,$01 */
    /* 15:79dc */     ctx->a = 0x01;
    /* JP $7966 */
    /* 15:79de */     gb_tick(ctx, 16);
    ctx->pc = 0x7966; return;
loc_79e1:
    /* LDH A,($FF00+$eb) */
    /* 15:79e1 */     ctx->a = gb_read8(ctx, 0xffeb);
    /* CP $02 */
    /* 15:79e3 */     gb_cp8(ctx, 0x02);
    /* JR NZ,11 */
    /* 15:79e5 */     if (!ctx->f_z) {
        ctx->pc = 0x79f2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x79e7;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_79e7:
    /* LD HL,$ffec */
    /* 15:79e7 */     ctx->hl = 0xffec;
    /* DEC (HL) */
    /* 15:79ea */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 15:79eb */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* CALL $79f2 */
    /* 15:79ec */     gb_push16(ctx, 0x79ef);
    ctx->pc = 0x79f2;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_79ef:
    /* JP $3d81 */
    /* 15:79ef */     gb_tick(ctx, 16);
    ctx->pc = 0x3d81; return;
loc_79f2:
    /* LD A,($c3c0) */
    /* 15:79f2 */     ctx->a = gb_read8(ctx, 0xc3c0);
    /* LD L,A */
    /* 15:79f5 */     ctx->l = ctx->a;
    /* LD H,$00 */
    /* 15:79f6 */     ctx->h = 0x00;
    /* LD DE,$c030 */
    /* 15:79f8 */     ctx->de = 0xc030;
    ctx->pc = 0x79fb;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_79fb:
    /* ADD HL,DE */
    /* 15:79fb */     gb_add16(ctx, ctx->de);
    /* LD E,$03 */
    /* 15:79fc */     ctx->e = 0x03;
    /* LDH A,($FF00+$e7) */
    /* 15:79fe */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $04 */
    /* 15:7a00 */     gb_and8(ctx, 0x04);
    /* JR Z,2 */
    /* 15:7a02 */     if (ctx->f_z) {
        ctx->pc = 0x7a06;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a04;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7a04:
    /* LD E,$15 */
    /* 15:7a04 */     ctx->e = 0x15;
    ctx->pc = 0x7a06;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a06:
    /* LDH A,($FF00+$ec) */
    /* 15:7a06 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,$0b */
    /* 15:7a08 */     gb_add8(ctx, 0x0b);
    /* LD (HL+),A */
    /* 15:7a0a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7a0a */     ctx->hl++;
    /* LDH A,($FF00+$ee) */
    /* 15:7a0b */     ctx->a = gb_read8(ctx, 0xffee);
    /* LD (HL+),A */
    /* 15:7a0d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7a0d */     ctx->hl++;
    /* LD A,$1c */
    /* 15:7a0e */     ctx->a = 0x1c;
    /* LD (HL+),A */
    /* 15:7a10 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7a10 */     ctx->hl++;
    /* LD A,E */
    /* 15:7a11 */     ctx->a = ctx->e;
    /* LD (HL+),A */
    /* 15:7a12 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7a12 */     ctx->hl++;
    /* LDH A,($FF00+$ec) */
    /* 15:7a13 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,$0b */
    /* 15:7a15 */     gb_add8(ctx, 0x0b);
    /* LD (HL+),A */
    /* 15:7a17 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7a17 */     ctx->hl++;
    /* LDH A,($FF00+$ee) */
    /* 15:7a18 */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,$08 */
    /* 15:7a1a */     gb_add8(ctx, 0x08);
    /* LD (HL+),A */
    /* 15:7a1c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7a1c */     ctx->hl++;
    /* LD A,$1c */
    /* 15:7a1d */     ctx->a = 0x1c;
    /* LD (HL+),A */
    /* 15:7a1f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7a1f */     ctx->hl++;
    /* LD A,E */
    /* 15:7a20 */     ctx->a = ctx->e;
    /* OR $20 */
    /* 15:7a21 */     gb_or8(ctx, 0x20);
    /* LD (HL+),A */
    /* 15:7a23 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7a23 */     ctx->hl++;
    /* LD A,$02 */
    /* 15:7a24 */     ctx->a = 0x02;
    /* JP $7966 */
    /* 15:7a26 */     gb_tick(ctx, 16);
    ctx->pc = 0x7966; return;
loc_7a29:
    /* PUSH BC */
    /* 15:7a29 */     gb_push16(ctx, ctx->bc);
    /* LD HL,$c3d0 */
    /* 15:7a2a */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 15:7a2d */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 15:7a2e */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 15:7a2f */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 15:7a32 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:7a33 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x7a34;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_7a34:
    /* LD HL,$c250 */
    /* 15:7a34 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 15:7a37 */     gb_add16(ctx, ctx->bc);
    /* LD C,B */
    /* 15:7a38 */     ctx->c = ctx->b;
    /* OR (HL) */
    /* 15:7a39 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JR Z,6 */
    /* 15:7a3a */     if (ctx->f_z) {
        ctx->pc = 0x7a42;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a3c;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7a3c:
    /* LD A,E */
    /* 15:7a3c */     ctx->a = ctx->e;
    /* RLA */
    /* 15:7a3d */     gb_rla(ctx);
    /* RLA */
    /* 15:7a3e */     gb_rla(ctx);
    /* AND $20 */
    /* 15:7a3f */     gb_and8(ctx, 0x20);
    /* LD C,A */
    /* 15:7a41 */     ctx->c = ctx->a;
    ctx->pc = 0x7a42;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7a42:
    /* LD A,($c3c0) */
    /* 15:7a42 */     ctx->a = gb_read8(ctx, 0xc3c0);
    /* LD L,A */
    /* 15:7a45 */     ctx->l = ctx->a;
    /* LD H,$00 */
    /* 15:7a46 */     ctx->h = 0x00;
    /* LD DE,$c030 */
    /* 15:7a48 */     ctx->de = 0xc030;
    /* ADD HL,DE */
    /* 15:7a4b */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ec) */
    /* 15:7a4c */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,$08 */
    /* 15:7a4e */     gb_add8(ctx, 0x08);
    /* LD (HL+),A */
    /* 15:7a50 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7a50 */     ctx->hl++;
    /* LDH A,($FF00+$ee) */
    /* 15:7a51 */     ctx->a = gb_read8(ctx, 0xffee);
    /* DEC A */
    /* 15:7a53 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 15:7a54 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7a54 */     ctx->hl++;
    /* LD A,$1a */
    /* 15:7a55 */     ctx->a = 0x1a;
    /* LD (HL+),A */
    /* 15:7a57 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7a57 */     ctx->hl++;
    /* LD A,C */
    /* 15:7a58 */     ctx->a = ctx->c;
    /* LD (HL+),A */
    /* 15:7a59 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7a59 */     ctx->hl++;
    /* LDH A,($FF00+$ec) */
    /* 15:7a5a */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,$08 */
    /* 15:7a5c */     gb_add8(ctx, 0x08);
    /* LD (HL+),A */
    /* 15:7a5e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7a5e */     ctx->hl++;
    /* LDH A,($FF00+$ee) */
    /* 15:7a5f */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,$07 */
    /* 15:7a61 */     gb_add8(ctx, 0x07);
    /* LD (HL+),A */
    /* 15:7a63 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7a63 */     ctx->hl++;
    /* LD A,$1a */
    /* 15:7a64 */     ctx->a = 0x1a;
    /* LD (HL+),A */
    /* 15:7a66 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7a66 */     ctx->hl++;
    /* LD A,C */
    /* 15:7a67 */     ctx->a = ctx->c;
    /* LD (HL),A */
    /* 15:7a68 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP BC */
    /* 15:7a69 */     ctx->bc = gb_pop16(ctx);
    /* LD A,$02 */
    /* 15:7a6a */     ctx->a = 0x02;
    /* JP $7966 */
    /* 15:7a6c */     gb_tick(ctx, 16);
    ctx->pc = 0x7966; return;
}

/* Function at 15:79e4 */
void func_15_79e4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7966: goto loc_7966;
        case 0x7973: goto loc_7973;
        case 0x7975: goto loc_7975;
        case 0x7983: goto loc_7983;
        case 0x7985: goto loc_7985;
        case 0x7996: goto loc_7996;
        case 0x79e4: goto loc_79e4;
        case 0x79e7: goto loc_79e7;
        case 0x79ef: goto loc_79ef;
        case 0x79f2: goto loc_79f2;
        case 0x79fb: goto loc_79fb;
        case 0x7a04: goto loc_7a04;
        case 0x7a06: goto loc_7a06;
        default: break;
    }

loc_7966:
    /* SLA r */
    /* 15:7966 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 15:7968 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 15:796a */     ctx->e = ctx->a;
    /* LD A,($c3c0) */
    /* 15:796b */     ctx->a = gb_read8(ctx, 0xc3c0);
    /* ADD A,E */
    /* 15:796e */     gb_add8(ctx, ctx->e);
    /* CP $60 */
    /* 15:796f */     gb_cp8(ctx, 0x60);
    /* JR C,2 */
    /* 15:7971 */     if (ctx->f_c) {
        ctx->pc = 0x7975;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7973;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7973:
    /* SUB $60 */
    /* 15:7973 */     gb_sub8(ctx, 0x60);
    ctx->pc = 0x7975;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7975:
    /* LD ($c3c0),A */
    /* 15:7975 */     gb_write8(ctx, 0xc3c0, ctx->a);
    /* LD A,($c3c1) */
    /* 15:7978 */     ctx->a = gb_read8(ctx, 0xc3c1);
    /* ADD A,E */
    /* 15:797b */     gb_add8(ctx, ctx->e);
    /* LD ($c3c1),A */
    /* 15:797c */     gb_write8(ctx, 0xc3c1, ctx->a);
    /* CP $60 */
    /* 15:797f */     gb_cp8(ctx, 0x60);
    /* JR C,19 */
    /* 15:7981 */     if (ctx->f_c) {
        ctx->pc = 0x7996;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7983;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_7983:
    /* LDH A,($FF00+$e7) */
    /* 15:7983 */     ctx->a = gb_read8(ctx, 0xffe7);
    ctx->pc = 0x7985;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7985:
    /* LD HL,$c123 */
    /* 15:7985 */     ctx->hl = 0xc123;
    /* ADD A,(HL) */
    /* 15:7988 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* AND $07 */
    /* 15:7989 */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 15:798b */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 15:798c */     ctx->d = 0x00;
    /* LD HL,$7957 */
    /* 15:798e */     ctx->hl = 0x7957;
    /* ADD HL,DE */
    /* 15:7991 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:7992 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($c3c0),A */
    /* 15:7993 */     gb_write8(ctx, 0xc3c0, ctx->a);
    ctx->pc = 0x7996;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_7996:
    /* RET */
    /* 15:7996 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_79e4:
    /* LD (BC),A */
    /* 15:79e4 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR NZ,11 */
    /* 15:79e5 */     if (!ctx->f_z) {
        ctx->pc = 0x79f2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x79e7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_79e7:
    /* LD HL,$ffec */
    /* 15:79e7 */     ctx->hl = 0xffec;
    /* DEC (HL) */
    /* 15:79ea */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 15:79eb */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* CALL $79f2 */
    /* 15:79ec */     gb_push16(ctx, 0x79ef);
    ctx->pc = 0x79f2;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_79ef:
    /* JP $3d81 */
    /* 15:79ef */     gb_tick(ctx, 16);
    ctx->pc = 0x3d81; return;
loc_79f2:
    /* LD A,($c3c0) */
    /* 15:79f2 */     ctx->a = gb_read8(ctx, 0xc3c0);
    /* LD L,A */
    /* 15:79f5 */     ctx->l = ctx->a;
    /* LD H,$00 */
    /* 15:79f6 */     ctx->h = 0x00;
    /* LD DE,$c030 */
    /* 15:79f8 */     ctx->de = 0xc030;
    ctx->pc = 0x79fb;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_79fb:
    /* ADD HL,DE */
    /* 15:79fb */     gb_add16(ctx, ctx->de);
    /* LD E,$03 */
    /* 15:79fc */     ctx->e = 0x03;
    /* LDH A,($FF00+$e7) */
    /* 15:79fe */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $04 */
    /* 15:7a00 */     gb_and8(ctx, 0x04);
    /* JR Z,2 */
    /* 15:7a02 */     if (ctx->f_z) {
        ctx->pc = 0x7a06;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a04;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7a04:
    /* LD E,$15 */
    /* 15:7a04 */     ctx->e = 0x15;
    ctx->pc = 0x7a06;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a06:
    /* LDH A,($FF00+$ec) */
    /* 15:7a06 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,$0b */
    /* 15:7a08 */     gb_add8(ctx, 0x0b);
    /* LD (HL+),A */
    /* 15:7a0a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7a0a */     ctx->hl++;
    /* LDH A,($FF00+$ee) */
    /* 15:7a0b */     ctx->a = gb_read8(ctx, 0xffee);
    /* LD (HL+),A */
    /* 15:7a0d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7a0d */     ctx->hl++;
    /* LD A,$1c */
    /* 15:7a0e */     ctx->a = 0x1c;
    /* LD (HL+),A */
    /* 15:7a10 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7a10 */     ctx->hl++;
    /* LD A,E */
    /* 15:7a11 */     ctx->a = ctx->e;
    /* LD (HL+),A */
    /* 15:7a12 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7a12 */     ctx->hl++;
    /* LDH A,($FF00+$ec) */
    /* 15:7a13 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,$0b */
    /* 15:7a15 */     gb_add8(ctx, 0x0b);
    /* LD (HL+),A */
    /* 15:7a17 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7a17 */     ctx->hl++;
    /* LDH A,($FF00+$ee) */
    /* 15:7a18 */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,$08 */
    /* 15:7a1a */     gb_add8(ctx, 0x08);
    /* LD (HL+),A */
    /* 15:7a1c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7a1c */     ctx->hl++;
    /* LD A,$1c */
    /* 15:7a1d */     ctx->a = 0x1c;
    /* LD (HL+),A */
    /* 15:7a1f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7a1f */     ctx->hl++;
    /* LD A,E */
    /* 15:7a20 */     ctx->a = ctx->e;
    /* OR $20 */
    /* 15:7a21 */     gb_or8(ctx, 0x20);
    /* LD (HL+),A */
    /* 15:7a23 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7a23 */     ctx->hl++;
    /* LD A,$02 */
    /* 15:7a24 */     ctx->a = 0x02;
    /* JP $7966 */
    /* 15:7a26 */     gb_tick(ctx, 16);
    ctx->pc = 0x7966; return;
}

/* Function at 15:79f9 */
void func_15_79f9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7966: goto loc_7966;
        case 0x7973: goto loc_7973;
        case 0x7975: goto loc_7975;
        case 0x7983: goto loc_7983;
        case 0x7985: goto loc_7985;
        case 0x7996: goto loc_7996;
        case 0x79bb: goto loc_79bb;
        case 0x79be: goto loc_79be;
        case 0x79c4: goto loc_79c4;
        case 0x79f9: goto loc_79f9;
        case 0x79fb: goto loc_79fb;
        case 0x7a04: goto loc_7a04;
        case 0x7a06: goto loc_7a06;
        default: break;
    }

loc_7966:
    /* SLA r */
    /* 15:7966 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 15:7968 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 15:796a */     ctx->e = ctx->a;
    /* LD A,($c3c0) */
    /* 15:796b */     ctx->a = gb_read8(ctx, 0xc3c0);
    /* ADD A,E */
    /* 15:796e */     gb_add8(ctx, ctx->e);
    /* CP $60 */
    /* 15:796f */     gb_cp8(ctx, 0x60);
    /* JR C,2 */
    /* 15:7971 */     if (ctx->f_c) {
        ctx->pc = 0x7975;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7973;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7973:
    /* SUB $60 */
    /* 15:7973 */     gb_sub8(ctx, 0x60);
    ctx->pc = 0x7975;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7975:
    /* LD ($c3c0),A */
    /* 15:7975 */     gb_write8(ctx, 0xc3c0, ctx->a);
    /* LD A,($c3c1) */
    /* 15:7978 */     ctx->a = gb_read8(ctx, 0xc3c1);
    /* ADD A,E */
    /* 15:797b */     gb_add8(ctx, ctx->e);
    /* LD ($c3c1),A */
    /* 15:797c */     gb_write8(ctx, 0xc3c1, ctx->a);
    /* CP $60 */
    /* 15:797f */     gb_cp8(ctx, 0x60);
    /* JR C,19 */
    /* 15:7981 */     if (ctx->f_c) {
        ctx->pc = 0x7996;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7983;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_7983:
    /* LDH A,($FF00+$e7) */
    /* 15:7983 */     ctx->a = gb_read8(ctx, 0xffe7);
    ctx->pc = 0x7985;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7985:
    /* LD HL,$c123 */
    /* 15:7985 */     ctx->hl = 0xc123;
    /* ADD A,(HL) */
    /* 15:7988 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* AND $07 */
    /* 15:7989 */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 15:798b */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 15:798c */     ctx->d = 0x00;
    /* LD HL,$7957 */
    /* 15:798e */     ctx->hl = 0x7957;
    /* ADD HL,DE */
    /* 15:7991 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:7992 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($c3c0),A */
    /* 15:7993 */     gb_write8(ctx, 0xc3c0, ctx->a);
    ctx->pc = 0x7996;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_7996:
    /* RET */
    /* 15:7996 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_79bb:
    /* AND $10 */
    /* 15:79bb */     gb_and8(ctx, 0x10);
    /* RET Z */
    /* 15:79bd */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x79be;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_79be:
    /* LDH A,($FF00+$e7) */
    /* 15:79be */     ctx->a = gb_read8(ctx, 0xffe7);
    /* XOR C */
    /* 15:79c0 */     gb_xor8(ctx, ctx->c);
    /* AND $01 */
    /* 15:79c1 */     gb_and8(ctx, 0x01);
    /* RET NZ */
    /* 15:79c3 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x79c4;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_79c4:
    /* LD A,($c3c0) */
    /* 15:79c4 */     ctx->a = gb_read8(ctx, 0xc3c0);
    /* LD L,A */
    /* 15:79c7 */     ctx->l = ctx->a;
    /* LD H,$00 */
    /* 15:79c8 */     ctx->h = 0x00;
    /* LD DE,$c030 */
    /* 15:79ca */     ctx->de = 0xc030;
    /* ADD HL,DE */
    /* 15:79cd */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ef) */
    /* 15:79ce */     ctx->a = gb_read8(ctx, 0xffef);
    /* ADD A,$0a */
    /* 15:79d0 */     gb_add8(ctx, 0x0a);
    /* LD (HL+),A */
    /* 15:79d2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:79d2 */     ctx->hl++;
    /* LDH A,($FF00+$ee) */
    /* 15:79d3 */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,$04 */
    /* 15:79d5 */     gb_add8(ctx, 0x04);
    /* LD (HL+),A */
    /* 15:79d7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:79d7 */     ctx->hl++;
    /* LD A,$26 */
    /* 15:79d8 */     ctx->a = 0x26;
    /* LD (HL+),A */
    /* 15:79da */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:79da */     ctx->hl++;
    /* LD (HL),B */
    /* 15:79db */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,$01 */
    /* 15:79dc */     ctx->a = 0x01;
    /* JP $7966 */
    /* 15:79de */     gb_tick(ctx, 16);
    ctx->pc = 0x7966; return;
loc_79f9:
    /* JR NC,-64 */
    /* 15:79f9 */     if (!ctx->f_c) {
        ctx->pc = 0x79bb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x79fb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_79fb:
    /* ADD HL,DE */
    /* 15:79fb */     gb_add16(ctx, ctx->de);
    /* LD E,$03 */
    /* 15:79fc */     ctx->e = 0x03;
    /* LDH A,($FF00+$e7) */
    /* 15:79fe */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $04 */
    /* 15:7a00 */     gb_and8(ctx, 0x04);
    /* JR Z,2 */
    /* 15:7a02 */     if (ctx->f_z) {
        ctx->pc = 0x7a06;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a04;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7a04:
    /* LD E,$15 */
    /* 15:7a04 */     ctx->e = 0x15;
    ctx->pc = 0x7a06;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a06:
    /* LDH A,($FF00+$ec) */
    /* 15:7a06 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,$0b */
    /* 15:7a08 */     gb_add8(ctx, 0x0b);
    /* LD (HL+),A */
    /* 15:7a0a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7a0a */     ctx->hl++;
    /* LDH A,($FF00+$ee) */
    /* 15:7a0b */     ctx->a = gb_read8(ctx, 0xffee);
    /* LD (HL+),A */
    /* 15:7a0d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7a0d */     ctx->hl++;
    /* LD A,$1c */
    /* 15:7a0e */     ctx->a = 0x1c;
    /* LD (HL+),A */
    /* 15:7a10 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7a10 */     ctx->hl++;
    /* LD A,E */
    /* 15:7a11 */     ctx->a = ctx->e;
    /* LD (HL+),A */
    /* 15:7a12 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7a12 */     ctx->hl++;
    /* LDH A,($FF00+$ec) */
    /* 15:7a13 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,$0b */
    /* 15:7a15 */     gb_add8(ctx, 0x0b);
    /* LD (HL+),A */
    /* 15:7a17 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7a17 */     ctx->hl++;
    /* LDH A,($FF00+$ee) */
    /* 15:7a18 */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,$08 */
    /* 15:7a1a */     gb_add8(ctx, 0x08);
    /* LD (HL+),A */
    /* 15:7a1c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7a1c */     ctx->hl++;
    /* LD A,$1c */
    /* 15:7a1d */     ctx->a = 0x1c;
    /* LD (HL+),A */
    /* 15:7a1f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7a1f */     ctx->hl++;
    /* LD A,E */
    /* 15:7a20 */     ctx->a = ctx->e;
    /* OR $20 */
    /* 15:7a21 */     gb_or8(ctx, 0x20);
    /* LD (HL+),A */
    /* 15:7a23 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7a23 */     ctx->hl++;
    /* LD A,$02 */
    /* 15:7a24 */     ctx->a = 0x02;
    /* JP $7966 */
    /* 15:7a26 */     gb_tick(ctx, 16);
    ctx->pc = 0x7966; return;
}

/* Function at 15:7a30 */
void func_15_7a30(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7966: goto loc_7966;
        case 0x7973: goto loc_7973;
        case 0x7975: goto loc_7975;
        case 0x7983: goto loc_7983;
        case 0x7985: goto loc_7985;
        case 0x7996: goto loc_7996;
        case 0x7a30: goto loc_7a30;
        case 0x7a34: goto loc_7a34;
        case 0x7a3c: goto loc_7a3c;
        case 0x7a42: goto loc_7a42;
        case 0x7e09: goto loc_7e09;
        case 0x7e16: goto loc_7e16;
        case 0x7e1d: goto loc_7e1d;
        case 0x7e20: goto loc_7e20;
        case 0x7e23: goto loc_7e23;
        case 0x7e28: goto loc_7e28;
        case 0x7e30: goto loc_7e30;
        default: break;
    }

loc_7966:
    /* SLA r */
    /* 15:7966 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 15:7968 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 15:796a */     ctx->e = ctx->a;
    /* LD A,($c3c0) */
    /* 15:796b */     ctx->a = gb_read8(ctx, 0xc3c0);
    /* ADD A,E */
    /* 15:796e */     gb_add8(ctx, ctx->e);
    /* CP $60 */
    /* 15:796f */     gb_cp8(ctx, 0x60);
    /* JR C,2 */
    /* 15:7971 */     if (ctx->f_c) {
        ctx->pc = 0x7975;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7973;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7973:
    /* SUB $60 */
    /* 15:7973 */     gb_sub8(ctx, 0x60);
    ctx->pc = 0x7975;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7975:
    /* LD ($c3c0),A */
    /* 15:7975 */     gb_write8(ctx, 0xc3c0, ctx->a);
    /* LD A,($c3c1) */
    /* 15:7978 */     ctx->a = gb_read8(ctx, 0xc3c1);
    /* ADD A,E */
    /* 15:797b */     gb_add8(ctx, ctx->e);
    /* LD ($c3c1),A */
    /* 15:797c */     gb_write8(ctx, 0xc3c1, ctx->a);
    /* CP $60 */
    /* 15:797f */     gb_cp8(ctx, 0x60);
    /* JR C,19 */
    /* 15:7981 */     if (ctx->f_c) {
        ctx->pc = 0x7996;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7983;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_7983:
    /* LDH A,($FF00+$e7) */
    /* 15:7983 */     ctx->a = gb_read8(ctx, 0xffe7);
    ctx->pc = 0x7985;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7985:
    /* LD HL,$c123 */
    /* 15:7985 */     ctx->hl = 0xc123;
    /* ADD A,(HL) */
    /* 15:7988 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* AND $07 */
    /* 15:7989 */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 15:798b */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 15:798c */     ctx->d = 0x00;
    /* LD HL,$7957 */
    /* 15:798e */     ctx->hl = 0x7957;
    /* ADD HL,DE */
    /* 15:7991 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:7992 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($c3c0),A */
    /* 15:7993 */     gb_write8(ctx, 0xc3c0, ctx->a);
    ctx->pc = 0x7996;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_7996:
    /* RET */
    /* 15:7996 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7a30:
    /* LD B,B */
    /* 15:7a30 */     ctx->b = ctx->b;
    /* JP NZ,$7e09 */
    /* 15:7a31 */     if (!ctx->f_z) {
        ctx->pc = 0x7e09;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a34;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a34:
    /* LD HL,$c250 */
    /* 15:7a34 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 15:7a37 */     gb_add16(ctx, ctx->bc);
    /* LD C,B */
    /* 15:7a38 */     ctx->c = ctx->b;
    /* OR (HL) */
    /* 15:7a39 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JR Z,6 */
    /* 15:7a3a */     if (ctx->f_z) {
        ctx->pc = 0x7a42;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a3c;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7a3c:
    /* LD A,E */
    /* 15:7a3c */     ctx->a = ctx->e;
    /* RLA */
    /* 15:7a3d */     gb_rla(ctx);
    /* RLA */
    /* 15:7a3e */     gb_rla(ctx);
    /* AND $20 */
    /* 15:7a3f */     gb_and8(ctx, 0x20);
    /* LD C,A */
    /* 15:7a41 */     ctx->c = ctx->a;
    ctx->pc = 0x7a42;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7a42:
    /* LD A,($c3c0) */
    /* 15:7a42 */     ctx->a = gb_read8(ctx, 0xc3c0);
    /* LD L,A */
    /* 15:7a45 */     ctx->l = ctx->a;
    /* LD H,$00 */
    /* 15:7a46 */     ctx->h = 0x00;
    /* LD DE,$c030 */
    /* 15:7a48 */     ctx->de = 0xc030;
    /* ADD HL,DE */
    /* 15:7a4b */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ec) */
    /* 15:7a4c */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,$08 */
    /* 15:7a4e */     gb_add8(ctx, 0x08);
    /* LD (HL+),A */
    /* 15:7a50 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7a50 */     ctx->hl++;
    /* LDH A,($FF00+$ee) */
    /* 15:7a51 */     ctx->a = gb_read8(ctx, 0xffee);
    /* DEC A */
    /* 15:7a53 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 15:7a54 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7a54 */     ctx->hl++;
    /* LD A,$1a */
    /* 15:7a55 */     ctx->a = 0x1a;
    /* LD (HL+),A */
    /* 15:7a57 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7a57 */     ctx->hl++;
    /* LD A,C */
    /* 15:7a58 */     ctx->a = ctx->c;
    /* LD (HL+),A */
    /* 15:7a59 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7a59 */     ctx->hl++;
    /* LDH A,($FF00+$ec) */
    /* 15:7a5a */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,$08 */
    /* 15:7a5c */     gb_add8(ctx, 0x08);
    /* LD (HL+),A */
    /* 15:7a5e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7a5e */     ctx->hl++;
    /* LDH A,($FF00+$ee) */
    /* 15:7a5f */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,$07 */
    /* 15:7a61 */     gb_add8(ctx, 0x07);
    /* LD (HL+),A */
    /* 15:7a63 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7a63 */     ctx->hl++;
    /* LD A,$1a */
    /* 15:7a64 */     ctx->a = 0x1a;
    /* LD (HL+),A */
    /* 15:7a66 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7a66 */     ctx->hl++;
    /* LD A,C */
    /* 15:7a67 */     ctx->a = ctx->c;
    /* LD (HL),A */
    /* 15:7a68 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP BC */
    /* 15:7a69 */     ctx->bc = gb_pop16(ctx);
    /* LD A,$02 */
    /* 15:7a6a */     ctx->a = 0x02;
    /* JP $7966 */
    /* 15:7a6c */     gb_tick(ctx, 16);
    ctx->pc = 0x7966; return;
loc_7e09:
    /* LD A,$ff */
    /* 15:7e09 */     ctx->a = 0xff;
    /* LDH ($FF00+$9d),A */
    /* 15:7e0b */     gb_write8(ctx, 0xff9d, ctx->a);
    /* LD DE,$7d52 */
    /* 15:7e0d */     ctx->de = 0x7d52;
    /* LD A,($dc0f) */
    /* 15:7e10 */     ctx->a = gb_read8(ctx, 0xdc0f);
    /* AND A */
    /* 15:7e13 */     gb_and8(ctx, ctx->a);
    /* JR Z,10 */
    /* 15:7e14 */     if (ctx->f_z) {
        ctx->pc = 0x7e20;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e16;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_7e16:
    /* LD DE,$7d5a */
    /* 15:7e16 */     ctx->de = 0x7d5a;
    /* CP $01 */
    /* 15:7e19 */     gb_cp8(ctx, 0x01);
    /* JR Z,3 */
    /* 15:7e1b */     if (ctx->f_z) {
        ctx->pc = 0x7e20;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e1d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7e1d:
    /* LD DE,$7d62 */
    /* 15:7e1d */     ctx->de = 0x7d62;
    ctx->pc = 0x7e20;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7e20:
    /* CALL $3bb7 */
    /* 15:7e20 */     gb_push16(ctx, 0x7e23);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e23:
    /* LDH A,($FF00+$fe) */
    /* 15:7e23 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 15:7e25 */     gb_and8(ctx, ctx->a);
    /* JR Z,8 */
    /* 15:7e26 */     if (ctx->f_z) {
        ctx->pc = 0x7e30;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e28;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7e28:
    /* LD HL,$7d6a */
    /* 15:7e28 */     ctx->hl = 0x7d6a;
    /* LD C,$02 */
    /* 15:7e2b */     ctx->c = 0x02;
    /* CALL $3cdd */
    /* 15:7e2d */     gb_push16(ctx, 0x7e30);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_7e30:
    /* JP $3d81 */
    /* 15:7e30 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d81; return;
}

/* Function at 15:7a70 */
void func_15_7a70(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7a70: goto loc_7a70;
        case 0x7a73: goto loc_7a73;
        case 0x7a75: goto loc_7a75;
        case 0x7a78: goto loc_7a78;
        case 0x7a7e: goto loc_7a7e;
        case 0x7a89: goto loc_7a89;
        case 0x7a8f: goto loc_7a8f;
        case 0x7a96: goto loc_7a96;
        case 0x7a99: goto loc_7a99;
        case 0x7a9c: goto loc_7a9c;
        default: break;
    }

loc_7a70:
    /* CALL $3b51 */
    /* 15:7a70 */     gb_push16(ctx, 0x7a73);
    ctx->pc = 0x3b51;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a73:
    /* JR NC,39 */
    /* 15:7a73 */     if (!ctx->f_c) {
        ctx->pc = 0x7a9c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7a75;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a75:
    /* CALL $0cba */
    /* 15:7a75 */     gb_push16(ctx, 0x7a78);
    ctx->pc = 0xcba;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a78:
    /* LD A,($c1a6) */
    /* 15:7a78 */     ctx->a = gb_read8(ctx, 0xc1a6);
    /* AND A */
    /* 15:7a7b */     gb_and8(ctx, ctx->a);
    /* JR Z,17 */
    /* 15:7a7c */     if (ctx->f_z) {
        ctx->pc = 0x7a8f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a7e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7a7e:
    /* LD E,A */
    /* 15:7a7e */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:7a7f */     ctx->d = ctx->b;
    /* LD HL,$c39f */
    /* 15:7a80 */     ctx->hl = 0xc39f;
    /* ADD HL,DE */
    /* 15:7a83 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:7a84 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $03 */
    /* 15:7a85 */     gb_cp8(ctx, 0x03);
    /* JR NZ,6 */
    /* 15:7a87 */     if (!ctx->f_z) {
        ctx->pc = 0x7a8f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a89;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7a89:
    /* LD HL,$c28f */
    /* 15:7a89 */     ctx->hl = 0xc28f;
    /* ADD HL,DE */
    /* 15:7a8c */     gb_add16(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 15:7a8d */     gb_write8(ctx, ctx->hl, 0x00);
    ctx->pc = 0x7a8f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a8f:
    /* LD A,($c14a) */
    /* 15:7a8f */     ctx->a = gb_read8(ctx, 0xc14a);
    /* LD E,A */
    /* 15:7a92 */     ctx->e = ctx->a;
    /* CALL $0cb2 */
    /* 15:7a93 */     gb_push16(ctx, 0x7a96);
    ctx->pc = 0xcb2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_7a96:
    /* CALL $178d */
    /* 15:7a96 */     gb_push16(ctx, 0x7a99);
    ctx->pc = 0x178d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a99:
    /* LD A,E */
    /* 15:7a99 */     ctx->a = ctx->e;
    /* SCF */
    /* 15:7a9a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* RET */
    /* 15:7a9b */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_7a9c:
    /* AND A */
    /* 15:7a9c */     gb_and8(ctx, ctx->a);
    /* RET */
    /* 15:7a9d */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
}

/* Function at 15:7a9e */
void func_15_7a9e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7a9e: goto loc_7a9e;
        default: break;
    }

loc_7a9e:
    /* LD B,$04 */
    /* 15:7a9e */     ctx->b = 0x04;
    /* LD (BC),A */
    /* 15:7aa0 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 15:7aa1 */     /* NOP */
    /* LD HL,$c380 */
    /* 15:7aa2 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 15:7aa5 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 15:7aa6 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 15:7aa7 */     ctx->d = ctx->b;
    /* LD HL,$7a9e */
    /* 15:7aa8 */     ctx->hl = 0x7a9e;
    /* ADD HL,DE */
    /* 15:7aab */     gb_add16(ctx, ctx->de);
    /* PUSH HL */
    /* 15:7aac */     gb_push16(ctx, ctx->hl);
    /* LD HL,$c3d0 */
    /* 15:7aad */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 15:7ab0 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 15:7ab1 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 15:7ab2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RRA */
    /* 15:7ab3 */     gb_rra(ctx);
    /* RRA */
    /* 15:7ab4 */     gb_rra(ctx);
    /* RRA */
    /* 15:7ab5 */     gb_rra(ctx);
    /* RRA */
    /* 15:7ab6 */     gb_rra(ctx);
    /* POP HL */
    /* 15:7ab7 */     ctx->hl = gb_pop16(ctx);
    /* AND $01 */
    /* 15:7ab8 */     gb_and8(ctx, 0x01);
    /* OR (HL) */
    /* 15:7aba */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JP $3b03 */
    /* 15:7abb */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 15:7abe */
void func_15_7abe(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7abe: goto loc_7abe;
        case 0x7acb: goto loc_7acb;
        case 0x7ad7: goto loc_7ad7;
        case 0x7adc: goto loc_7adc;
        case 0x7ae4: goto loc_7ae4;
        case 0x7afe: goto loc_7afe;
        case 0x7b05: goto loc_7b05;
        case 0x7b0b: goto loc_7b0b;
        case 0x7b0d: goto loc_7b0d;
        default: break;
    }

loc_7abe:
    /* LD E,B */
    /* 15:7abe */     ctx->e = ctx->b;
    /* LDH A,($FF00+$99) */
    /* 15:7abf */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$ffef */
    /* 15:7ac1 */     ctx->hl = 0xffef;
    /* SUB (HL) */
    /* 15:7ac4 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$14 */
    /* 15:7ac5 */     gb_add8(ctx, 0x14);
    /* CP $28 */
    /* 15:7ac7 */     gb_cp8(ctx, 0x28);
    /* JR NC,66 */
    /* 15:7ac9 */     if (!ctx->f_c) {
        ctx->pc = 0x7b0d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7acb;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_7acb:
    /* LDH A,($FF00+$98) */
    /* 15:7acb */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$ffee */
    /* 15:7acd */     ctx->hl = 0xffee;
    /* SUB (HL) */
    /* 15:7ad0 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$10 */
    /* 15:7ad1 */     gb_add8(ctx, 0x10);
    /* CP $20 */
    /* 15:7ad3 */     gb_cp8(ctx, 0x20);
    /* JR NC,54 */
    /* 15:7ad5 */     if (!ctx->f_c) {
        ctx->pc = 0x7b0d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7ad7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7ad7:
    /* INC E */
    /* 15:7ad7 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* PUSH DE */
    /* 15:7ad8 */     gb_push16(ctx, ctx->de);
    /* CALL $7c0c */
    /* 15:7ad9 */     gb_push16(ctx, 0x7adc);
    ctx->pc = 0x7c0c;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_7adc:
    /* LDH A,($FF00+$9e) */
    /* 15:7adc */     ctx->a = gb_read8(ctx, 0xff9e);
    /* XOR $01 */
    /* 15:7ade */     gb_xor8(ctx, 0x01);
    /* CP E */
    /* 15:7ae0 */     gb_cp8(ctx, ctx->e);
    /* POP DE */
    /* 15:7ae1 */     ctx->de = gb_pop16(ctx);
    /* JR NZ,41 */
    /* 15:7ae2 */     if (!ctx->f_z) {
        ctx->pc = 0x7b0d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7ae4;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7ae4:
    /* LD HL,$c1ad */
    /* 15:7ae4 */     ctx->hl = 0xc1ad;
    /* LD (HL),$01 */
    /* 15:7ae7 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD A,($c19f) */
    /* 15:7ae9 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* LD HL,$c14f */
    /* 15:7aec */     ctx->hl = 0xc14f;
    /* OR (HL) */
    /* 15:7aef */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c146 */
    /* 15:7af0 */     ctx->hl = 0xc146;
    /* OR (HL) */
    /* 15:7af3 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c134 */
    /* 15:7af4 */     ctx->hl = 0xc134;
    /* OR (HL) */
    /* 15:7af7 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$de05 */
    /* 15:7af8 */     ctx->hl = 0xde05;
    /* OR (HL) */
    /* 15:7afb */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,15 */
    /* 15:7afc */     if (!ctx->f_z) {
        ctx->pc = 0x7b0d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7afe;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
loc_7afe:
    /* LD A,($db9a) */
    /* 15:7afe */     ctx->a = gb_read8(ctx, 0xdb9a);
    /* CP $80 */
    /* 15:7b01 */     gb_cp8(ctx, 0x80);
    /* JR NZ,8 */
    /* 15:7b03 */     if (!ctx->f_z) {
        ctx->pc = 0x7b0d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7b05;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7b05:
    /* LDH A,($FF00+$cc) */
    /* 15:7b05 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $10 */
    /* 15:7b07 */     gb_and8(ctx, 0x10);
    /* JR Z,2 */
    /* 15:7b09 */     if (ctx->f_z) {
        ctx->pc = 0x7b0d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7b0b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7b0b:
    /* SCF */
    /* 15:7b0b */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* RET */
    /* 15:7b0c */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
loc_7b0d:
    /* AND A */
    /* 15:7b0d */     gb_and8(ctx, ctx->a);
    /* RET */
    /* 15:7b0e */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
}

/* Function at 15:7b0f */
void func_15_7b0f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7b0f: goto loc_7b0f;
        case 0x7b15: goto loc_7b15;
        case 0x7b1c: goto loc_7b1c;
        case 0x7b20: goto loc_7b20;
        case 0x7b24: goto loc_7b24;
        case 0x7b2b: goto loc_7b2b;
        case 0x7b38: goto loc_7b38;
        case 0x7b3e: goto loc_7b3e;
        case 0x7b3f: goto loc_7b3f;
        default: break;
    }

loc_7b0f:
    /* LDH A,($FF00+$ea) */
    /* 15:7b0f */     ctx->a = gb_read8(ctx, 0xffea);
    /* CP $05 */
    /* 15:7b11 */     gb_cp8(ctx, 0x05);
    /* JR NZ,41 */
    /* 15:7b13 */     if (!ctx->f_z) {
        ctx->pc = 0x7b3e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7b15;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7b15:
    /* LD A,($db95) */
    /* 15:7b15 */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $07 */
    /* 15:7b18 */     gb_cp8(ctx, 0x07);
    /* JR Z,34 */
    /* 15:7b1a */     if (ctx->f_z) {
        ctx->pc = 0x7b3e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7b1c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7b1c:
    /* CP $01 */
    /* 15:7b1c */     gb_cp8(ctx, 0x01);
    /* JR Z,11 */
    /* 15:7b1e */     if (ctx->f_z) {
        ctx->pc = 0x7b2b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7b20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7b20:
    /* CP $0b */
    /* 15:7b20 */     gb_cp8(ctx, 0x0b);
    /* JR NZ,26 */
    /* 15:7b22 */     if (!ctx->f_z) {
        ctx->pc = 0x7b3e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7b24;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7b24:
    /* LD A,($c16b) */
    /* 15:7b24 */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 15:7b27 */     gb_cp8(ctx, 0x04);
    /* JR NZ,19 */
    /* 15:7b29 */     if (!ctx->f_z) {
        ctx->pc = 0x7b3e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7b2b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7b2b:
    /* LD HL,$c1a8 */
    /* 15:7b2b */     ctx->hl = 0xc1a8;
    /* LD A,($c19f) */
    /* 15:7b2e */     ctx->a = gb_read8(ctx, 0xc19f);
    /* OR (HL) */
    /* 15:7b31 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c14f */
    /* 15:7b32 */     ctx->hl = 0xc14f;
    /* OR (HL) */
    /* 15:7b35 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,6 */
    /* 15:7b36 */     if (!ctx->f_z) {
        ctx->pc = 0x7b3e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7b38;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_7b38:
    /* LD A,($c124) */
    /* 15:7b38 */     ctx->a = gb_read8(ctx, 0xc124);
    /* AND A */
    /* 15:7b3b */     gb_and8(ctx, ctx->a);
    /* JR Z,1 */
    /* 15:7b3c */     if (ctx->f_z) {
        ctx->pc = 0x7b3f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7b3e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7b3e:
    /* POP AF */
    /* 15:7b3e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x7b3f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7b3f:
    /* RET */
    /* 15:7b3f */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 15:7b40 */
void func_15_7b40(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7b40: goto loc_7b40;
        case 0x7b48: goto loc_7b48;
        case 0x7b4d: goto loc_7b4d;
        case 0x7b70: goto loc_7b70;
        case 0x7b79: goto loc_7b79;
        case 0x7b7c: goto loc_7b7c;
        case 0x7b89: goto loc_7b89;
        default: break;
    }

loc_7b40:
    /* LD HL,$c410 */
    /* 15:7b40 */     ctx->hl = 0xc410;
    /* ADD HL,BC */
    /* 15:7b43 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:7b44 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 15:7b45 */     gb_and8(ctx, ctx->a);
    /* JR Z,65 */
    /* 15:7b46 */     if (ctx->f_z) {
        ctx->pc = 0x7b89;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7b48;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7b48:
    /* DEC A */
    /* 15:7b48 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD (HL),A */
    /* 15:7b49 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3e85 */
    /* 15:7b4a */     gb_push16(ctx, 0x7b4d);
    ctx->pc = 0x3e85;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7b4d:
    /* LD HL,$c240 */
    /* 15:7b4d */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 15:7b50 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:7b51 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 15:7b52 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD HL,$c250 */
    /* 15:7b53 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 15:7b56 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:7b57 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 15:7b58 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD HL,$c3f0 */
    /* 15:7b59 */     ctx->hl = 0xc3f0;
    /* ADD HL,BC */
    /* 15:7b5c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:7b5d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 15:7b5e */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 15:7b61 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:7b62 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c400 */
    /* 15:7b63 */     ctx->hl = 0xc400;
    /* ADD HL,BC */
    /* 15:7b66 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:7b67 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 15:7b68 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 15:7b6b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:7b6c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $7b8a */
    /* 15:7b6d */     gb_push16(ctx, 0x7b70);
    ctx->pc = 0x7b8a;
    gb_tick(ctx, 224);
    if (ctx->stopped) return;
    return;
loc_7b70:
    /* LD HL,$c430 */
    /* 15:7b70 */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 15:7b73 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:7b74 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $20 */
    /* 15:7b75 */     gb_and8(ctx, 0x20);
    /* JR NZ,3 */
    /* 15:7b77 */     if (!ctx->f_z) {
        ctx->pc = 0x7b7c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7b79;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7b79:
    /* CALL $3b1a */
    /* 15:7b79 */     gb_push16(ctx, 0x7b7c);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7b7c:
    /* LD HL,$c250 */
    /* 15:7b7c */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 15:7b7f */     gb_add16(ctx, ctx->bc);
    /* POP AF */
    /* 15:7b80 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 15:7b81 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c240 */
    /* 15:7b82 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 15:7b85 */     gb_add16(ctx, ctx->bc);
    /* POP AF */
    /* 15:7b86 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 15:7b87 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP AF */
    /* 15:7b88 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x7b89;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_7b89:
    /* RET */
    /* 15:7b89 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 15:7b97 */
void func_15_7b97(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7b97: goto loc_7b97;
        case 0x7b9f: goto loc_7b9f;
        case 0x7baf: goto loc_7baf;
        case 0x7bb7: goto loc_7bb7;
        case 0x7bb9: goto loc_7bb9;
        case 0x7bc2: goto loc_7bc2;
        default: break;
    }

loc_7b97:
    /* LD HL,$c240 */
    /* 15:7b97 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 15:7b9a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:7b9b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 15:7b9c */     gb_and8(ctx, ctx->a);
    /* JR Z,35 */
    /* 15:7b9d */     if (ctx->f_z) {
        ctx->pc = 0x7bc2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7b9f;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7b9f:
    /* PUSH AF */
    /* 15:7b9f */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* SWAP r */
    /* 15:7ba0 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $f0 */
    /* 15:7ba2 */     gb_and8(ctx, 0xf0);
    /* LD HL,$c260 */
    /* 15:7ba4 */     ctx->hl = 0xc260;
    /* ADD HL,BC */
    /* 15:7ba7 */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 15:7ba8 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 15:7ba9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RL r */
    /* 15:7baa */     ctx->d = gb_rl(ctx, ctx->d);
    /* LD HL,$c200 */
    /* 15:7bac */     ctx->hl = 0xc200;
    ctx->pc = 0x7baf;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_7baf:
    /* ADD HL,BC */
    /* 15:7baf */     gb_add16(ctx, ctx->bc);
    /* POP AF */
    /* 15:7bb0 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD E,$00 */
    /* 15:7bb1 */     ctx->e = 0x00;
    /* BIT 7,A */
    /* 15:7bb3 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 15:7bb5 */     if (ctx->f_z) {
        ctx->pc = 0x7bb9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7bb7;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7bb7:
    /* LD E,$f0 */
    /* 15:7bb7 */     ctx->e = 0xf0;
    ctx->pc = 0x7bb9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7bb9:
    /* SWAP r */
    /* 15:7bb9 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 15:7bbb */     gb_and8(ctx, 0x0f);
    /* OR E */
    /* 15:7bbd */     gb_or8(ctx, ctx->e);
    /* RR r */
    /* 15:7bbe */     ctx->d = gb_rr(ctx, ctx->d);
    /* ADC A,(HL) */
    /* 15:7bc0 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 15:7bc1 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x7bc2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7bc2:
    /* RET */
    /* 15:7bc2 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 15:7bc3 */
void func_15_7bc3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7baf: goto loc_7baf;
        case 0x7bb7: goto loc_7bb7;
        case 0x7bb9: goto loc_7bb9;
        case 0x7bc2: goto loc_7bc2;
        case 0x7bc3: goto loc_7bc3;
        case 0x7bcb: goto loc_7bcb;
        default: break;
    }

loc_7baf:
    /* ADD HL,BC */
    /* 15:7baf */     gb_add16(ctx, ctx->bc);
    /* POP AF */
    /* 15:7bb0 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD E,$00 */
    /* 15:7bb1 */     ctx->e = 0x00;
    /* BIT 7,A */
    /* 15:7bb3 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 15:7bb5 */     if (ctx->f_z) {
        ctx->pc = 0x7bb9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7bb7;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7bb7:
    /* LD E,$f0 */
    /* 15:7bb7 */     ctx->e = 0xf0;
    ctx->pc = 0x7bb9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7bb9:
    /* SWAP r */
    /* 15:7bb9 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 15:7bbb */     gb_and8(ctx, 0x0f);
    /* OR E */
    /* 15:7bbd */     gb_or8(ctx, ctx->e);
    /* RR r */
    /* 15:7bbe */     ctx->d = gb_rr(ctx, ctx->d);
    /* ADC A,(HL) */
    /* 15:7bc0 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 15:7bc1 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x7bc2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7bc2:
    /* RET */
    /* 15:7bc2 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7bc3:
    /* LD HL,$c320 */
    /* 15:7bc3 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 15:7bc6 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:7bc7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 15:7bc8 */     gb_and8(ctx, ctx->a);
    /* JR Z,-9 */
    /* 15:7bc9 */     if (ctx->f_z) {
        ctx->pc = 0x7bc2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7bcb;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7bcb:
    /* PUSH AF */
    /* 15:7bcb */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* SWAP r */
    /* 15:7bcc */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $f0 */
    /* 15:7bce */     gb_and8(ctx, 0xf0);
    /* LD HL,$c330 */
    /* 15:7bd0 */     ctx->hl = 0xc330;
    /* ADD HL,BC */
    /* 15:7bd3 */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 15:7bd4 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 15:7bd5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RL r */
    /* 15:7bd6 */     ctx->d = gb_rl(ctx, ctx->d);
    /* LD HL,$c310 */
    /* 15:7bd8 */     ctx->hl = 0xc310;
    /* JR -46 */
    /* 15:7bdb */     gb_tick(ctx, 12);
    ctx->pc = 0x7baf; return;
}

/* Function at 15:7bdd */
void func_15_7bdd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7bdd: goto loc_7bdd;
        case 0x7bea: goto loc_7bea;
        case 0x7beb: goto loc_7beb;
        default: break;
    }

loc_7bdd:
    /* LD E,$00 */
    /* 15:7bdd */     ctx->e = 0x00;
    /* LDH A,($FF00+$98) */
    /* 15:7bdf */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$c200 */
    /* 15:7be1 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 15:7be4 */     gb_add16(ctx, ctx->bc);
    /* SUB (HL) */
    /* 15:7be5 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* BIT 7,A */
    /* 15:7be6 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,1 */
    /* 15:7be8 */     if (ctx->f_z) {
        ctx->pc = 0x7beb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7bea;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_7bea:
    /* INC E */
    /* 15:7bea */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x7beb;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7beb:
    /* LD D,A */
    /* 15:7beb */     ctx->d = ctx->a;
    /* RET */
    /* 15:7bec */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
}

/* Function at 15:7bed */
void func_15_7bed(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7bed: goto loc_7bed;
        case 0x7bfa: goto loc_7bfa;
        case 0x7bfb: goto loc_7bfb;
        default: break;
    }

loc_7bed:
    /* LD E,$02 */
    /* 15:7bed */     ctx->e = 0x02;
    /* LDH A,($FF00+$99) */
    /* 15:7bef */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$c210 */
    /* 15:7bf1 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 15:7bf4 */     gb_add16(ctx, ctx->bc);
    /* SUB (HL) */
    /* 15:7bf5 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* BIT 7,A */
    /* 15:7bf6 */     gb_bit(ctx, 7, ctx->a);
    /* JR NZ,1 */
    /* 15:7bf8 */     if (!ctx->f_z) {
        ctx->pc = 0x7bfb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7bfa;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_7bfa:
    /* INC E */
    /* 15:7bfa */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x7bfb;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7bfb:
    /* LD D,A */
    /* 15:7bfb */     ctx->d = ctx->a;
    /* RET */
    /* 15:7bfc */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
}

/* Function at 15:7bfd */
void func_15_7bfd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7bfd: goto loc_7bfd;
        case 0x7c09: goto loc_7c09;
        case 0x7c0a: goto loc_7c0a;
        default: break;
    }

loc_7bfd:
    /* LD E,$02 */
    /* 15:7bfd */     ctx->e = 0x02;
    /* LDH A,($FF00+$99) */
    /* 15:7bff */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$ffec */
    /* 15:7c01 */     ctx->hl = 0xffec;
    /* SUB (HL) */
    /* 15:7c04 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* BIT 7,A */
    /* 15:7c05 */     gb_bit(ctx, 7, ctx->a);
    /* JR NZ,1 */
    /* 15:7c07 */     if (!ctx->f_z) {
        ctx->pc = 0x7c0a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7c09;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7c09:
    /* INC E */
    /* 15:7c09 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x7c0a;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7c0a:
    /* LD D,A */
    /* 15:7c0a */     ctx->d = ctx->a;
    /* RET */
    /* 15:7c0b */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
}

/* Function at 15:7c0c */
void func_15_7c0c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7c0c: goto loc_7c0c;
        case 0x7c0f: goto loc_7c0f;
        case 0x7c17: goto loc_7c17;
        case 0x7c19: goto loc_7c19;
        case 0x7c1d: goto loc_7c1d;
        case 0x7c25: goto loc_7c25;
        case 0x7c27: goto loc_7c27;
        case 0x7c2b: goto loc_7c2b;
        case 0x7c2f: goto loc_7c2f;
        case 0x7c31: goto loc_7c31;
        default: break;
    }

loc_7c0c:
    /* CALL $7bdd */
    /* 15:7c0c */     gb_push16(ctx, 0x7c0f);
    ctx->pc = 0x7bdd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c0f:
    /* LD A,E */
    /* 15:7c0f */     ctx->a = ctx->e;
    /* LDH ($FF00+$d7),A */
    /* 15:7c10 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD A,D */
    /* 15:7c12 */     ctx->a = ctx->d;
    /* BIT 7,A */
    /* 15:7c13 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 15:7c15 */     if (ctx->f_z) {
        ctx->pc = 0x7c19;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7c17;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7c17:
    /* CPL */
    /* 15:7c17 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 15:7c18 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x7c19;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7c19:
    /* PUSH AF */
    /* 15:7c19 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* CALL $7bed */
    /* 15:7c1a */     gb_push16(ctx, 0x7c1d);
    ctx->pc = 0x7bed;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_7c1d:
    /* LD A,E */
    /* 15:7c1d */     ctx->a = ctx->e;
    /* LDH ($FF00+$d8),A */
    /* 15:7c1e */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,D */
    /* 15:7c20 */     ctx->a = ctx->d;
    /* BIT 7,A */
    /* 15:7c21 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 15:7c23 */     if (ctx->f_z) {
        ctx->pc = 0x7c27;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7c25;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7c25:
    /* CPL */
    /* 15:7c25 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 15:7c26 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x7c27;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7c27:
    /* POP DE */
    /* 15:7c27 */     ctx->de = gb_pop16(ctx);
    /* CP D */
    /* 15:7c28 */     gb_cp8(ctx, ctx->d);
    /* JR NC,4 */
    /* 15:7c29 */     if (!ctx->f_c) {
        ctx->pc = 0x7c2f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7c2b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7c2b:
    /* LDH A,($FF00+$d7) */
    /* 15:7c2b */     ctx->a = gb_read8(ctx, 0xffd7);
    /* JR 2 */
    /* 15:7c2d */     gb_tick(ctx, 12);
    ctx->pc = 0x7c31; return;
loc_7c2f:
    /* LDH A,($FF00+$d8) */
    /* 15:7c2f */     ctx->a = gb_read8(ctx, 0xffd8);
    ctx->pc = 0x7c31;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7c31:
    /* LD E,A */
    /* 15:7c31 */     ctx->e = ctx->a;
    /* RET */
    /* 15:7c32 */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
}

/* Function at 15:7c56 */
void func_15_7c56(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7c50: goto loc_7c50;
        case 0x7c56: goto loc_7c56;
        case 0x7c59: goto loc_7c59;
        case 0x7c5a: goto loc_7c5a;
        default: break;
    }

loc_7c50:
    /* LD HL,$c2c0 */
    /* 15:7c50 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 15:7c53 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 15:7c54 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 15:7c55 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
loc_7c56:
    /* CALL $0c01 */
    /* 15:7c56 */     gb_push16(ctx, 0x7c59);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c59:
    /* RET NZ */
    /* 15:7c59 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7c5a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7c5a:
    /* LD (HL),$c0 */
    /* 15:7c5a */     gb_write8(ctx, ctx->hl, 0xc0);
    /* LD HL,$c420 */
    /* 15:7c5c */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 15:7c5f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$ff */
    /* 15:7c60 */     gb_write8(ctx, ctx->hl, 0xff);
    /* JP $7c50 */
    /* 15:7c62 */     gb_tick(ctx, 16);
    ctx->pc = 0x7c50; return;
}

/* Function at 15:7c65 */
void func_15_7c65(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7c65: goto loc_7c65;
        case 0x7c68: goto loc_7c68;
        case 0x7c6a: goto loc_7c6a;
        case 0x7c6d: goto loc_7c6d;
        case 0x7c70: goto loc_7c70;
        case 0x7c73: goto loc_7c73;
        case 0x7c76: goto loc_7c76;
        case 0x7c79: goto loc_7c79;
        case 0x7c86: goto loc_7c86;
        case 0x7c93: goto loc_7c93;
        case 0x7c96: goto loc_7c96;
        case 0x7ca3: goto loc_7ca3;
        default: break;
    }

loc_7c65:
    /* CALL $0c01 */
    /* 15:7c65 */     gb_push16(ctx, 0x7c68);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c68:
    /* JR NZ,6 */
    /* 15:7c68 */     if (!ctx->f_z) {
        ctx->pc = 0x7c70;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7c6a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7c6a:
    /* CALL $0c47 */
    /* 15:7c6a */     gb_push16(ctx, 0x7c6d);
    ctx->pc = 0xc47;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c6d:
    /* JP $3f47 */
    /* 15:7c6d */     gb_tick(ctx, 16);
    ctx->pc = 0x3f47; return;
loc_7c70:
    /* JP $7c73 */
    /* 15:7c70 */     gb_tick(ctx, 16);
    ctx->pc = 0x7c73; return;
loc_7c73:
    /* AND $07 */
    /* 15:7c73 */     gb_and8(ctx, 0x07);
    /* RET NZ */
    /* 15:7c75 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7c76;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7c76:
    /* CALL $2804 */
    /* 15:7c76 */     gb_push16(ctx, 0x7c79);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c79:
    /* AND $1f */
    /* 15:7c79 */     gb_and8(ctx, 0x1f);
    /* SUB $10 */
    /* 15:7c7b */     gb_sub8(ctx, 0x10);
    /* LD E,A */
    /* 15:7c7d */     ctx->e = ctx->a;
    /* LD HL,$ffee */
    /* 15:7c7e */     ctx->hl = 0xffee;
    /* ADD A,(HL) */
    /* 15:7c81 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 15:7c82 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $2804 */
    /* 15:7c83 */     gb_push16(ctx, 0x7c86);
    ctx->pc = 0x2804;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_7c86:
    /* AND $1f */
    /* 15:7c86 */     gb_and8(ctx, 0x1f);
    /* SUB $14 */
    /* 15:7c88 */     gb_sub8(ctx, 0x14);
    /* LD E,A */
    /* 15:7c8a */     ctx->e = ctx->a;
    /* LD HL,$ffec */
    /* 15:7c8b */     ctx->hl = 0xffec;
    /* ADD A,(HL) */
    /* 15:7c8e */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 15:7c8f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $7c93 */
    /* 15:7c90 */     gb_tick(ctx, 16);
    ctx->pc = 0x7c93; return;
loc_7c93:
    /* CALL $7b15 */
    /* 15:7c93 */     gb_push16(ctx, 0x7c96);
    ctx->pc = 0x7b15;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c96:
    /* LDH A,($FF00+$ee) */
    /* 15:7c96 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$d7),A */
    /* 15:7c98 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 15:7c9a */     ctx->a = gb_read8(ctx, 0xffec);
    /* LDH ($FF00+$d8),A */
    /* 15:7c9c */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$02 */
    /* 15:7c9e */     ctx->a = 0x02;
    /* CALL $0cc3 */
    /* 15:7ca0 */     gb_push16(ctx, 0x7ca3);
    ctx->pc = 0xcc3;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_7ca3:
    /* LD A,$13 */
    /* 15:7ca3 */     ctx->a = 0x13;
    /* LDH ($FF00+$f4),A */
    /* 15:7ca5 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* RET */
    /* 15:7ca7 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 15:7c71 */
void func_15_7c71(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7c71: goto loc_7c71;
        case 0x7c73: goto loc_7c73;
        case 0x7c76: goto loc_7c76;
        case 0x7c79: goto loc_7c79;
        case 0x7c86: goto loc_7c86;
        case 0x7c93: goto loc_7c93;
        case 0x7c96: goto loc_7c96;
        case 0x7ca3: goto loc_7ca3;
        default: break;
    }

loc_7c71:
    /* LD (HL),E */
    /* 15:7c71 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD A,H */
    /* 15:7c72 */     ctx->a = ctx->h;
    ctx->pc = 0x7c73;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7c73:
    /* AND $07 */
    /* 15:7c73 */     gb_and8(ctx, 0x07);
    /* RET NZ */
    /* 15:7c75 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7c76;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7c76:
    /* CALL $2804 */
    /* 15:7c76 */     gb_push16(ctx, 0x7c79);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c79:
    /* AND $1f */
    /* 15:7c79 */     gb_and8(ctx, 0x1f);
    /* SUB $10 */
    /* 15:7c7b */     gb_sub8(ctx, 0x10);
    /* LD E,A */
    /* 15:7c7d */     ctx->e = ctx->a;
    /* LD HL,$ffee */
    /* 15:7c7e */     ctx->hl = 0xffee;
    /* ADD A,(HL) */
    /* 15:7c81 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 15:7c82 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $2804 */
    /* 15:7c83 */     gb_push16(ctx, 0x7c86);
    ctx->pc = 0x2804;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_7c86:
    /* AND $1f */
    /* 15:7c86 */     gb_and8(ctx, 0x1f);
    /* SUB $14 */
    /* 15:7c88 */     gb_sub8(ctx, 0x14);
    /* LD E,A */
    /* 15:7c8a */     ctx->e = ctx->a;
    /* LD HL,$ffec */
    /* 15:7c8b */     ctx->hl = 0xffec;
    /* ADD A,(HL) */
    /* 15:7c8e */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 15:7c8f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $7c93 */
    /* 15:7c90 */     gb_tick(ctx, 16);
    ctx->pc = 0x7c93; return;
loc_7c93:
    /* CALL $7b15 */
    /* 15:7c93 */     gb_push16(ctx, 0x7c96);
    ctx->pc = 0x7b15;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c96:
    /* LDH A,($FF00+$ee) */
    /* 15:7c96 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$d7),A */
    /* 15:7c98 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 15:7c9a */     ctx->a = gb_read8(ctx, 0xffec);
    /* LDH ($FF00+$d8),A */
    /* 15:7c9c */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$02 */
    /* 15:7c9e */     ctx->a = 0x02;
    /* CALL $0cc3 */
    /* 15:7ca0 */     gb_push16(ctx, 0x7ca3);
    ctx->pc = 0xcc3;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_7ca3:
    /* LD A,$13 */
    /* 15:7ca3 */     ctx->a = 0x13;
    /* LDH ($FF00+$f4),A */
    /* 15:7ca5 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* RET */
    /* 15:7ca7 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 15:7ca8 */
void func_15_7ca8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7ca8: goto loc_7ca8;
        case 0x7cad: goto loc_7cad;
        case 0x7cc0: goto loc_7cc0;
        case 0x7cc8: goto loc_7cc8;
        case 0x7cd4: goto loc_7cd4;
        case 0x7cd7: goto loc_7cd7;
        default: break;
    }

loc_7ca8:
    /* LD A,$36 */
    /* 15:7ca8 */     ctx->a = 0x36;
    /* CALL $3b7d */
    /* 15:7caa */     gb_push16(ctx, 0x7cad);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7cad:
    /* LDH A,($FF00+$d7) */
    /* 15:7cad */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c200 */
    /* 15:7caf */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 15:7cb2 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:7cb3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 15:7cb4 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 15:7cb6 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 15:7cb9 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 15:7cba */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$f9) */
    /* 15:7cbb */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 15:7cbd */     gb_and8(ctx, ctx->a);
    /* JR Z,8 */
    /* 15:7cbe */     if (ctx->f_z) {
        ctx->pc = 0x7cc8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7cc0;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_7cc0:
    /* LD HL,$c250 */
    /* 15:7cc0 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 15:7cc3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$f0 */
    /* 15:7cc4 */     gb_write8(ctx, ctx->hl, 0xf0);
    /* JR 12 */
    /* 15:7cc6 */     gb_tick(ctx, 12);
    ctx->pc = 0x7cd4; return;
loc_7cc8:
    /* LD HL,$c320 */
    /* 15:7cc8 */     ctx->hl = 0xc320;
    /* ADD HL,DE */
    /* 15:7ccb */     gb_add16(ctx, ctx->de);
    /* LD (HL),$10 */
    /* 15:7ccc */     gb_write8(ctx, ctx->hl, 0x10);
    /* LD HL,$c310 */
    /* 15:7cce */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 15:7cd1 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$08 */
    /* 15:7cd2 */     gb_write8(ctx, ctx->hl, 0x08);
    ctx->pc = 0x7cd4;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_7cd4:
    /* CALL $7c33 */
    /* 15:7cd4 */     gb_push16(ctx, 0x7cd7);
    ctx->pc = 0x7c33;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7cd7:
    /* LD HL,$fff4 */
    /* 15:7cd7 */     ctx->hl = 0xfff4;
    /* LD (HL),$1a */
    /* 15:7cda */     gb_write8(ctx, ctx->hl, 0x1a);
    /* RET */
    /* 15:7cdc */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 15:7cdd */
void func_15_7cdd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7cdd: goto loc_7cdd;
        case 0x7ced: goto loc_7ced;
        case 0x7cf1: goto loc_7cf1;
        case 0x7cf2: goto loc_7cf2;
        default: break;
    }

loc_7cdd:
    /* LD HL,$d800 */
    /* 15:7cdd */     ctx->hl = 0xd800;
    /* LDH A,($FF00+$f6) */
    /* 15:7ce0 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD E,A */
    /* 15:7ce2 */     ctx->e = ctx->a;
    /* LD A,($dba5) */
    /* 15:7ce3 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* LD D,A */
    /* 15:7ce6 */     ctx->d = ctx->a;
    /* LDH A,($FF00+$f7) */
    /* 15:7ce7 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $1a */
    /* 15:7ce9 */     gb_cp8(ctx, 0x1a);
    /* JR NC,5 */
    /* 15:7ceb */     if (!ctx->f_c) {
        ctx->pc = 0x7cf2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7ced;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_7ced:
    /* CP $06 */
    /* 15:7ced */     gb_cp8(ctx, 0x06);
    /* JR C,1 */
    /* 15:7cef */     if (ctx->f_c) {
        ctx->pc = 0x7cf2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7cf1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7cf1:
    /* INC D */
    /* 15:7cf1 */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0x7cf2;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7cf2:
    /* ADD HL,DE */
    /* 15:7cf2 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:7cf3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* OR $20 */
    /* 15:7cf4 */     gb_or8(ctx, 0x20);
    /* LD (HL),A */
    /* 15:7cf6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH ($FF00+$f8),A */
    /* 15:7cf7 */     gb_write8(ctx, 0xfff8, ctx->a);
    /* RET */
    /* 15:7cf9 */     gb_ret(ctx);
    gb_tick(ctx, 60);
    return;
}

/* Function at 15:7cfb */
void func_15_7cfb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7cfb: goto loc_7cfb;
        case 0x7d06: goto loc_7d06;
        case 0x7d0c: goto loc_7d0c;
        case 0x7d0f: goto loc_7d0f;
        case 0x7d15: goto loc_7d15;
        case 0x7d1a: goto loc_7d1a;
        case 0x7d20: goto loc_7d20;
        case 0x7d23: goto loc_7d23;
        case 0x7d26: goto loc_7d26;
        case 0x7d51: goto loc_7d51;
        default: break;
    }

loc_7cfb:
    /* LDH A,($FF00+$c7) */
    /* 15:7cfb */     ctx->a = gb_read8(ctx, 0xffc7);
    /* INC BC */
    /* 15:7cfd */     ctx->bc++;
    /* LD A,L */
    /* 15:7cfe */     ctx->a = ctx->l;
    /* LD A,D */
    /* 15:7cff */     ctx->a = ctx->d;
    /* LD A,L */
    /* 15:7d00 */     ctx->a = ctx->l;
    /* INC SP */
    /* 15:7d01 */     ctx->sp++;
    /* LD A,(HL) */
    /* 15:7d02 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $7bdd */
    /* 15:7d03 */     gb_push16(ctx, 0x7d06);
    ctx->pc = 0x7bdd;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_7d06:
    /* ADD A,$0e */
    /* 15:7d06 */     gb_add8(ctx, 0x0e);
    /* CP $1c */
    /* 15:7d08 */     gb_cp8(ctx, 0x1c);
    /* JR NC,69 */
    /* 15:7d0a */     if (!ctx->f_c) {
        ctx->pc = 0x7d51;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7d0c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7d0c:
    /* CALL $7bed */
    /* 15:7d0c */     gb_push16(ctx, 0x7d0f);
    ctx->pc = 0x7bed;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7d0f:
    /* ADD A,$0c */
    /* 15:7d0f */     gb_add8(ctx, 0x0c);
    /* CP $18 */
    /* 15:7d11 */     gb_cp8(ctx, 0x18);
    /* JR NC,60 */
    /* 15:7d13 */     if (!ctx->f_c) {
        ctx->pc = 0x7d51;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7d15;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7d15:
    /* LDH A,($FF00+$9e) */
    /* 15:7d15 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* AND A */
    /* 15:7d17 */     gb_and8(ctx, ctx->a);
    /* JR NZ,55 */
    /* 15:7d18 */     if (!ctx->f_z) {
        ctx->pc = 0x7d51;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7d1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7d1a:
    /* LD A,($c133) */
    /* 15:7d1a */     ctx->a = gb_read8(ctx, 0xc133);
    /* AND A */
    /* 15:7d1d */     gb_and8(ctx, ctx->a);
    /* JR Z,49 */
    /* 15:7d1e */     if (ctx->f_z) {
        ctx->pc = 0x7d51;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7d20;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7d20:
    /* CALL $3b09 */
    /* 15:7d20 */     gb_push16(ctx, 0x7d23);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7d23:
    /* CALL $0c01 */
    /* 15:7d23 */     gb_push16(ctx, 0x7d26);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7d26:
    /* LD (HL),$a0 */
    /* 15:7d26 */     gb_write8(ctx, ctx->hl, 0xa0);
    /* LD A,$01 */
    /* 15:7d28 */     ctx->a = 0x01;
    /* LDH ($FF00+$a2),A */
    /* 15:7d2a */     gb_write8(ctx, 0xffa2, ctx->a);
    /* LD A,$02 */
    /* 15:7d2c */     ctx->a = 0x02;
    /* LD ($c146),A */
    /* 15:7d2e */     gb_write8(ctx, 0xc146, ctx->a);
    /* LD A,$12 */
    /* 15:7d31 */     ctx->a = 0x12;
    /* LDH ($FF00+$a3),A */
    /* 15:7d33 */     gb_write8(ctx, 0xffa3, ctx->a);
    /* LD A,$0c */
    /* 15:7d35 */     ctx->a = 0x0c;
    /* LDH ($FF00+$9a),A */
    /* 15:7d37 */     gb_write8(ctx, 0xff9a, ctx->a);
    /* XOR A */
    /* 15:7d39 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$9b),A */
    /* 15:7d3a */     gb_write8(ctx, 0xff9b, ctx->a);
    /* LD A,$00 */
    /* 15:7d3c */     ctx->a = 0x00;
    /* LDH ($FF00+$9e),A */
    /* 15:7d3e */     gb_write8(ctx, 0xff9e, ctx->a);
    /* LD A,$01 */
    /* 15:7d40 */     ctx->a = 0x01;
    /* LD ($c10a),A */
    /* 15:7d42 */     gb_write8(ctx, 0xc10a, ctx->a);
    /* LD A,$1e */
    /* 15:7d45 */     ctx->a = 0x1e;
    /* LD ($d368),A */
    /* 15:7d47 */     gb_write8(ctx, 0xd368, ctx->a);
    /* XOR A */
    /* 15:7d4a */     gb_xor8(ctx, ctx->a);
    /* LD ($c16b),A */
    /* 15:7d4b */     gb_write8(ctx, 0xc16b, ctx->a);
    /* LD ($c16c),A */
    /* 15:7d4e */     gb_write8(ctx, 0xc16c, ctx->a);
    ctx->pc = 0x7d51;
    gb_tick(ctx, 216);
    if (ctx->stopped) return;
loc_7d51:
    /* RET */
    /* 15:7d51 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 15:7dc1 */
void func_15_7dc1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7dc1: goto loc_7dc1;
        case 0x7df5: goto loc_7df5;
        case 0x7df6: goto loc_7df6;
        case 0x7df7: goto loc_7df7;
        case 0x7e09: goto loc_7e09;
        case 0x7e16: goto loc_7e16;
        case 0x7e1d: goto loc_7e1d;
        case 0x7e20: goto loc_7e20;
        case 0x7e23: goto loc_7e23;
        case 0x7e28: goto loc_7e28;
        case 0x7e30: goto loc_7e30;
        default: break;
    }

loc_7dc1:
    /* SUB $5f */
    /* 15:7dc1 */     gb_sub8(ctx, 0x5f);
    /* LD D,B */
    /* 15:7dc3 */     ctx->d = ctx->b;
    /* ADD A,$05 */
    /* 15:7dc4 */     gb_add8(ctx, 0x05);
    /* LD ($d600),A */
    /* 15:7dc6 */     gb_write8(ctx, 0xd600, ctx->a);
    /* LD HL,$d601 */
    /* 15:7dc9 */     ctx->hl = 0xd601;
    /* ADD HL,DE */
    /* 15:7dcc */     gb_add16(ctx, ctx->de);
    /* PUSH HL */
    /* 15:7dcd */     gb_push16(ctx, ctx->hl);
    /* LD HL,$c2c0 */
    /* 15:7dce */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 15:7dd1 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:7dd2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC (HL) */
    /* 15:7dd3 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* SLA r */
    /* 15:7dd4 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 15:7dd6 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:7dd7 */     ctx->d = ctx->b;
    /* LD HL,$7d72 */
    /* 15:7dd8 */     ctx->hl = 0x7d72;
    /* ADD HL,DE */
    /* 15:7ddb */     gb_add16(ctx, ctx->de);
    /* LD E,L */
    /* 15:7ddc */     ctx->e = ctx->l;
    /* LD D,H */
    /* 15:7ddd */     ctx->d = ctx->h;
    /* POP HL */
    /* 15:7dde */     ctx->hl = gb_pop16(ctx);
    /* LD A,(DE) */
    /* 15:7ddf */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC DE */
    /* 15:7de0 */     ctx->de++;
    /* LD (HL+),A */
    /* 15:7de1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7de1 */     ctx->hl++;
    /* LD A,(DE) */
    /* 15:7de2 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD (HL+),A */
    /* 15:7de3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7de3 */     ctx->hl++;
    /* LD A,$01 */
    /* 15:7de4 */     ctx->a = 0x01;
    /* LD (HL+),A */
    /* 15:7de6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7de6 */     ctx->hl++;
    /* LD A,$64 */
    /* 15:7de7 */     ctx->a = 0x64;
    /* LD (HL+),A */
    /* 15:7de9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7de9 */     ctx->hl++;
    /* LD A,$65 */
    /* 15:7dea */     ctx->a = 0x65;
    /* LD (HL+),A */
    /* 15:7dec */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7dec */     ctx->hl++;
    /* LD (HL),B */
    /* 15:7ded */     gb_write8(ctx, ctx->hl, ctx->b);
    /* POP AF */
    /* 15:7dee */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD E,$00 */
    /* 15:7def */     ctx->e = 0x00;
    /* CP $80 */
    /* 15:7df1 */     gb_cp8(ctx, 0x80);
    /* JR C,1 */
    /* 15:7df3 */     if (ctx->f_c) {
        ctx->pc = 0x7df6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7df5;
    gb_tick(ctx, 300);
    if (ctx->stopped) return;
loc_7df5:
    /* INC E */
    /* 15:7df5 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x7df6;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7df6:
    /* LD A,E */
    /* 15:7df6 */     ctx->a = ctx->e;
    ctx->pc = 0x7df7;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7df7:
    /* LDH ($FF00+$f1),A */
    /* 15:7df7 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD A,$58 */
    /* 15:7df9 */     ctx->a = 0x58;
    /* LDH ($FF00+$ee),A */
    /* 15:7dfb */     gb_write8(ctx, 0xffee, ctx->a);
    /* LDH ($FF00+$98),A */
    /* 15:7dfd */     gb_write8(ctx, 0xff98, ctx->a);
    /* LD A,$44 */
    /* 15:7dff */     ctx->a = 0x44;
    /* LDH ($FF00+$ec),A */
    /* 15:7e01 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LDH ($FF00+$99),A */
    /* 15:7e03 */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD A,$02 */
    /* 15:7e05 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 15:7e07 */     gb_write8(ctx, 0xffa1, ctx->a);
    ctx->pc = 0x7e09;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_7e09:
    /* LD A,$ff */
    /* 15:7e09 */     ctx->a = 0xff;
    /* LDH ($FF00+$9d),A */
    /* 15:7e0b */     gb_write8(ctx, 0xff9d, ctx->a);
    /* LD DE,$7d52 */
    /* 15:7e0d */     ctx->de = 0x7d52;
    /* LD A,($dc0f) */
    /* 15:7e10 */     ctx->a = gb_read8(ctx, 0xdc0f);
    /* AND A */
    /* 15:7e13 */     gb_and8(ctx, ctx->a);
    /* JR Z,10 */
    /* 15:7e14 */     if (ctx->f_z) {
        ctx->pc = 0x7e20;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e16;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_7e16:
    /* LD DE,$7d5a */
    /* 15:7e16 */     ctx->de = 0x7d5a;
    /* CP $01 */
    /* 15:7e19 */     gb_cp8(ctx, 0x01);
    /* JR Z,3 */
    /* 15:7e1b */     if (ctx->f_z) {
        ctx->pc = 0x7e20;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e1d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7e1d:
    /* LD DE,$7d62 */
    /* 15:7e1d */     ctx->de = 0x7d62;
    ctx->pc = 0x7e20;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7e20:
    /* CALL $3bb7 */
    /* 15:7e20 */     gb_push16(ctx, 0x7e23);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e23:
    /* LDH A,($FF00+$fe) */
    /* 15:7e23 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 15:7e25 */     gb_and8(ctx, ctx->a);
    /* JR Z,8 */
    /* 15:7e26 */     if (ctx->f_z) {
        ctx->pc = 0x7e30;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e28;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7e28:
    /* LD HL,$7d6a */
    /* 15:7e28 */     ctx->hl = 0x7d6a;
    /* LD C,$02 */
    /* 15:7e2b */     ctx->c = 0x02;
    /* CALL $3cdd */
    /* 15:7e2d */     gb_push16(ctx, 0x7e30);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_7e30:
    /* JP $3d81 */
    /* 15:7e30 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d81; return;
}

/* Function at 15:7e33 */
void func_15_7e33(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7e33: goto loc_7e33;
        case 0x7e37: goto loc_7e37;
        case 0x7e3c: goto loc_7e3c;
        case 0x7e54: goto loc_7e54;
        default: break;
    }

loc_7e33:
    /* XOR A */
    /* 15:7e33 */     gb_xor8(ctx, ctx->a);
    /* CALL $7df7 */
    /* 15:7e34 */     gb_push16(ctx, 0x7e37);
    ctx->pc = 0x7df7;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_7e37:
    /* LD A,($c17f) */
    /* 15:7e37 */     ctx->a = gb_read8(ctx, 0xc17f);
    /* AND A */
    /* 15:7e3a */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 15:7e3b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7e3c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7e3c:
    /* XOR A */
    /* 15:7e3c */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$9d),A */
    /* 15:7e3d */     gb_write8(ctx, 0xff9d, ctx->a);
    /* LD HL,$d401 */
    /* 15:7e3f */     ctx->hl = 0xd401;
    /* LD A,$01 */
    /* 15:7e42 */     ctx->a = 0x01;
    /* LD (HL+),A */
    /* 15:7e44 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7e44 */     ctx->hl++;
    /* LDH A,($FF00+$f7) */
    /* 15:7e45 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* LD (HL+),A */
    /* 15:7e47 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7e47 */     ctx->hl++;
    /* LD A,$ce */
    /* 15:7e48 */     ctx->a = 0xce;
    /* LD (HL+),A */
    /* 15:7e4a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7e4a */     ctx->hl++;
    /* LD A,$50 */
    /* 15:7e4b */     ctx->a = 0x50;
    /* LD (HL+),A */
    /* 15:7e4d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 15:7e4d */     ctx->hl++;
    /* LD A,$7c */
    /* 15:7e4e */     ctx->a = 0x7c;
    /* LD (HL),A */
    /* 15:7e50 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $7c33 */
    /* 15:7e51 */     gb_push16(ctx, 0x7e54);
    ctx->pc = 0x7c33;
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
    return;
loc_7e54:
    /* JP $0c9a */
    /* 15:7e54 */     gb_tick(ctx, 16);
    ctx->pc = 0x0c9a; return;
}

/* Function at 15:7e57 */
void func_15_7e57(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7e57: goto loc_7e57;
        case 0x7e68: goto loc_7e68;
        case 0x7e78: goto loc_7e78;
        case 0x7e7c: goto loc_7e7c;
        case 0x7e82: goto loc_7e82;
        case 0x7e84: goto loc_7e84;
        case 0x7e89: goto loc_7e89;
        case 0x7e93: goto loc_7e93;
        case 0x7e98: goto loc_7e98;
        case 0x7ea0: goto loc_7ea0;
        case 0x7ea2: goto loc_7ea2;
        case 0x7ea8: goto loc_7ea8;
        case 0x7eab: goto loc_7eab;
        case 0x7eae: goto loc_7eae;
        case 0x7ec2: goto loc_7ec2;
        case 0x7ec6: goto loc_7ec6;
        case 0x7eca: goto loc_7eca;
        case 0x7ecd: goto loc_7ecd;
        case 0x7ece: goto loc_7ece;
        case 0x7ed4: goto loc_7ed4;
        case 0x7ed8: goto loc_7ed8;
        case 0x7ee0: goto loc_7ee0;
        case 0x7ee5: goto loc_7ee5;
        case 0x7eea: goto loc_7eea;
        case 0x7eeb: goto loc_7eeb;
        case 0x7ef1: goto loc_7ef1;
        case 0x7ef5: goto loc_7ef5;
        case 0x7f03: goto loc_7f03;
        default: break;
    }

loc_7e57:
    /* LD E,B */
    /* 15:7e57 */     ctx->e = ctx->b;
    /* NOP */
    /* 15:7e58 */     /* NOP */
    /* LD E,B */
    /* 15:7e59 */     ctx->e = ctx->b;
    /* LD BC,$0258 */
    /* 15:7e5a */     ctx->bc = 0x0258;
    /* LD E,B */
    /* 15:7e5d */     ctx->e = ctx->b;
    /* INC BC */
    /* 15:7e5e */     ctx->bc++;
    /* LD E,B */
    /* 15:7e5f */     ctx->e = ctx->b;
    /* LD BC,$7e57 */
    /* 15:7e60 */     ctx->bc = 0x7e57;
    /* LD E,C */
    /* 15:7e63 */     ctx->e = ctx->c;
    /* LD A,(HL) */
    /* 15:7e64 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD E,E */
    /* 15:7e65 */     ctx->e = ctx->e;
    /* LD A,(HL) */
    /* 15:7e66 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD E,L */
    /* 15:7e67 */     ctx->e = ctx->l;
    ctx->pc = 0x7e68;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_7e68:
    /* LD A,(HL) */
    /* 15:7e68 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD E,E */
    /* 15:7e69 */     ctx->e = ctx->e;
    /* LD A,(HL) */
    /* 15:7e6a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD E,L */
    /* 15:7e6b */     ctx->e = ctx->l;
    /* LD A,(HL) */
    /* 15:7e6c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD D,A */
    /* 15:7e6d */     ctx->d = ctx->a;
    /* LD A,(HL) */
    /* 15:7e6e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 15:7e6f */     ctx->e = ctx->a;
    /* LD A,(HL) */
    /* 15:7e70 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD E,B */
    /* 15:7e71 */     ctx->e = ctx->b;
    /* NOP */
    /* 15:7e72 */     /* NOP */
    /* LD E,D */
    /* 15:7e73 */     ctx->e = ctx->d;
    /* NOP */
    /* 15:7e74 */     /* NOP */
    /* LD E,D */
    /* 15:7e75 */     ctx->e = ctx->d;
    /* JR NZ,-16 */
    /* 15:7e76 */     if (!ctx->f_z) {
        ctx->pc = 0x7e68;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e78;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_7e78:
    /* POP AF */
    /* 15:7e78 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* AND A */
    /* 15:7e79 */     gb_and8(ctx, ctx->a);
    /* JR Z,8 */
    /* 15:7e7a */     if (ctx->f_z) {
        ctx->pc = 0x7e84;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e7c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7e7c:
    /* LD DE,$7e6f */
    /* 15:7e7c */     ctx->de = 0x7e6f;
    /* CALL $3bb7 */
    /* 15:7e7f */     gb_push16(ctx, 0x7e82);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7e82:
    /* JR 36 */
    /* 15:7e82 */     gb_tick(ctx, 12);
    ctx->pc = 0x7ea8; return;
loc_7e84:
    /* LDH A,($FF00+$fe) */
    /* 15:7e84 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 15:7e86 */     gb_and8(ctx, ctx->a);
    /* JR Z,25 */
    /* 15:7e87 */     if (ctx->f_z) {
        ctx->pc = 0x7ea2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e89;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7e89:
    /* PUSH BC */
    /* 15:7e89 */     gb_push16(ctx, ctx->bc);
    /* LD HL,$7e61 */
    /* 15:7e8a */     ctx->hl = 0x7e61;
    /* LDH A,($FF00+$f6) */
    /* 15:7e8d */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $b5 */
    /* 15:7e8f */     gb_cp8(ctx, 0xb5);
    /* JR Z,5 */
    /* 15:7e91 */     if (ctx->f_z) {
        ctx->pc = 0x7e98;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e93;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7e93:
    /* SLA r */
    /* 15:7e93 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 15:7e95 */     ctx->b = gb_rl(ctx, ctx->b);
    /* ADD HL,BC */
    /* 15:7e97 */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x7e98;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7e98:
    /* LD A,(HL+) */
    /* 15:7e98 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 15:7e98 */     ctx->hl++;
    /* LD E,A */
    /* 15:7e99 */     ctx->e = ctx->a;
    /* LD A,(HL) */
    /* 15:7e9a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD D,A */
    /* 15:7e9b */     ctx->d = ctx->a;
    /* POP BC */
    /* 15:7e9c */     ctx->bc = gb_pop16(ctx);
    /* CALL $3c6e */
    /* 15:7e9d */     gb_push16(ctx, 0x7ea0);
    ctx->pc = 0x3c6e;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_7ea0:
    /* JR 6 */
    /* 15:7ea0 */     gb_tick(ctx, 12);
    ctx->pc = 0x7ea8; return;
loc_7ea2:
    /* LD DE,$7e71 */
    /* 15:7ea2 */     ctx->de = 0x7e71;
    /* CALL $3c6e */
    /* 15:7ea5 */     gb_push16(ctx, 0x7ea8);
    ctx->pc = 0x3c6e;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7ea8:
    /* CALL $7b0f */
    /* 15:7ea8 */     gb_push16(ctx, 0x7eab);
    ctx->pc = 0x7b0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7eab:
    /* LDH A,($FF00+$f0) */
    /* 15:7eab */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 15:7ead */     gb_push16(ctx, 0x7eae);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7eae:
    /* CP E */
    /* 15:7eae */     gb_cp8(ctx, ctx->e);
    /* LD A,(HL) */
    /* 15:7eaf */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD B,$7f */
    /* 15:7eb0 */     ctx->b = 0x7f;
    /* LD (BC),A */
    /* 15:7eb2 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC B */
    /* 15:7eb3 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD B,$00 */
    /* 15:7eb4 */     ctx->b = 0x00;
    /* LD A,(BC) */
    /* 15:7eb6 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD ($0d0c),SP */
    /* 15:7eb7 */     gb_write16(ctx, 0x0d0c, ctx->sp);
    /* DEC HL */
    /* 15:7eba */     ctx->hl--;
    /* LD A,($db95) */
    /* 15:7ebb */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $07 */
    /* 15:7ebe */     gb_cp8(ctx, 0x07);
    /* JR Z,4 */
    /* 15:7ec0 */     if (ctx->f_z) {
        ctx->pc = 0x7ec6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7ec2;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_7ec2:
    /* XOR A */
    /* 15:7ec2 */     gb_xor8(ctx, ctx->a);
    /* LD ($c5a2),A */
    /* 15:7ec3 */     gb_write8(ctx, 0xc5a2, ctx->a);
    ctx->pc = 0x7ec6;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7ec6:
    /* XOR A */
    /* 15:7ec6 */     gb_xor8(ctx, ctx->a);
    /* CALL $3b03 */
    /* 15:7ec7 */     gb_push16(ctx, 0x7eca);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_7eca:
    /* CALL $7abe */
    /* 15:7eca */     gb_push16(ctx, 0x7ecd);
    ctx->pc = 0x7abe;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7ecd:
    /* RET NC */
    /* 15:7ecd */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x7ece;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7ece:
    /* LDH A,($FF00+$f6) */
    /* 15:7ece */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $b5 */
    /* 15:7ed0 */     gb_cp8(ctx, 0xb5);
    /* JR NZ,4 */
    /* 15:7ed2 */     if (!ctx->f_z) {
        ctx->pc = 0x7ed8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7ed4;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7ed4:
    /* LD E,$08 */
    /* 15:7ed4 */     ctx->e = 0x08;
    /* JR 29 */
    /* 15:7ed6 */     gb_tick(ctx, 12);
    ctx->pc = 0x7ef5; return;
loc_7ed8:
    /* LD E,$00 */
    /* 15:7ed8 */     ctx->e = 0x00;
    /* LDH A,($FF00+$ee) */
    /* 15:7eda */     ctx->a = gb_read8(ctx, 0xffee);
    /* CP $20 */
    /* 15:7edc */     gb_cp8(ctx, 0x20);
    /* JR C,11 */
    /* 15:7ede */     if (ctx->f_c) {
        ctx->pc = 0x7eeb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7ee0;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7ee0:
    /* INC E */
    /* 15:7ee0 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* CP $40 */
    /* 15:7ee1 */     gb_cp8(ctx, 0x40);
    /* JR C,6 */
    /* 15:7ee3 */     if (ctx->f_c) {
        ctx->pc = 0x7eeb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7ee5;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7ee5:
    /* INC E */
    /* 15:7ee5 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* CP $70 */
    /* 15:7ee6 */     gb_cp8(ctx, 0x70);
    /* JR C,1 */
    /* 15:7ee8 */     if (ctx->f_c) {
        ctx->pc = 0x7eeb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7eea;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7eea:
    /* INC E */
    /* 15:7eea */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x7eeb;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7eeb:
    /* LDH A,($FF00+$ef) */
    /* 15:7eeb */     ctx->a = gb_read8(ctx, 0xffef);
    /* CP $40 */
    /* 15:7eed */     gb_cp8(ctx, 0x40);
    /* JR C,4 */
    /* 15:7eef */     if (ctx->f_c) {
        ctx->pc = 0x7ef5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7ef1;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7ef1:
    /* LD A,E */
    /* 15:7ef1 */     ctx->a = ctx->e;
    /* ADD A,$04 */
    /* 15:7ef2 */     gb_add8(ctx, 0x04);
    /* LD E,A */
    /* 15:7ef4 */     ctx->e = ctx->a;
    ctx->pc = 0x7ef5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7ef5:
    /* LD D,B */
    /* 15:7ef5 */     ctx->d = ctx->b;
    /* LD HL,$7eb2 */
    /* 15:7ef6 */     ctx->hl = 0x7eb2;
    /* ADD HL,DE */
    /* 15:7ef9 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15:7efa */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c2b0 */
    /* 15:7efb */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 15:7efe */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 15:7eff */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $2373 */
    /* 15:7f00 */     gb_push16(ctx, 0x7f03);
    ctx->pc = 0x2373;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_7f03:
    /* JP $3b09 */
    /* 15:7f03 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 15:7f06 */
void func_15_7f06(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7f06: goto loc_7f06;
        case 0x7f0b: goto loc_7f0b;
        case 0x7f10: goto loc_7f10;
        case 0x7f13: goto loc_7f13;
        case 0x7f1a: goto loc_7f1a;
        case 0x7f25: goto loc_7f25;
        case 0x7f2c: goto loc_7f2c;
        case 0x7f32: goto loc_7f32;
        case 0x7f38: goto loc_7f38;
        case 0x7f3b: goto loc_7f3b;
        case 0x7f3e: goto loc_7f3e;
        case 0x7f46: goto loc_7f46;
        case 0x7f51: goto loc_7f51;
        case 0x7f57: goto loc_7f57;
        case 0x7f5c: goto loc_7f5c;
        case 0x7f71: goto loc_7f71;
        case 0x7f74: goto loc_7f74;
        case 0x7f84: goto loc_7f84;
        default: break;
    }

loc_7f06:
    /* LD A,$01 */
    /* 15:7f06 */     ctx->a = 0x01;
    /* CALL $3b03 */
    /* 15:7f08 */     gb_push16(ctx, 0x7f0b);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7f0b:
    /* LD A,($c19f) */
    /* 15:7f0b */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 15:7f0e */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 15:7f0f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7f10;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7f10:
    /* CALL $3b09 */
    /* 15:7f10 */     gb_push16(ctx, 0x7f13);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7f13:
    /* LD (HL),B */
    /* 15:7f13 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,($c177) */
    /* 15:7f14 */     ctx->a = gb_read8(ctx, 0xc177);
    /* AND A */
    /* 15:7f17 */     gb_and8(ctx, ctx->a);
    /* JR NZ,106 */
    /* 15:7f18 */     if (!ctx->f_z) {
        ctx->pc = 0x7f84;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7f1a;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7f1a:
    /* LD HL,$c2b0 */
    /* 15:7f1a */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 15:7f1d */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 15:7f1e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 15:7f1f */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD E,A */
    /* 15:7f20 */     ctx->e = ctx->a;
    /* CP $0e */
    /* 15:7f21 */     gb_cp8(ctx, 0x0e);
    /* JR NZ,44 */
    /* 15:7f23 */     if (!ctx->f_z) {
        ctx->pc = 0x7f51;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7f25;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7f25:
    /* LD A,($db0e) */
    /* 15:7f25 */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $0e */
    /* 15:7f28 */     gb_cp8(ctx, 0x0e);
    /* JR NZ,37 */
    /* 15:7f2a */     if (!ctx->f_z) {
        ctx->pc = 0x7f51;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7f2c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7f2c:
    /* LD A,($db7f) */
    /* 15:7f2c */     ctx->a = gb_read8(ctx, 0xdb7f);
    /* AND A */
    /* 15:7f2f */     gb_and8(ctx, ctx->a);
    /* JR NZ,31 */
    /* 15:7f30 */     if (!ctx->f_z) {
        ctx->pc = 0x7f51;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7f32;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7f32:
    /* LDH A,($FF00+$f8) */
    /* 15:7f32 */     ctx->a = gb_read8(ctx, 0xfff8);
    /* AND $20 */
    /* 15:7f34 */     gb_and8(ctx, 0x20);
    /* JR NZ,14 */
    /* 15:7f36 */     if (!ctx->f_z) {
        ctx->pc = 0x7f46;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7f38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7f38:
    /* CALL $7cdd */
    /* 15:7f38 */     gb_push16(ctx, 0x7f3b);
    ctx->pc = 0x7cdd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7f3b:
    /* CALL $2804 */
    /* 15:7f3b */     gb_push16(ctx, 0x7f3e);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7f3e:
    /* RLA */
    /* 15:7f3e */     gb_rla(ctx);
    /* RLA */
    /* 15:7f3f */     gb_rla(ctx);
    /* RLA */
    /* 15:7f40 */     gb_rla(ctx);
    /* AND $18 */
    /* 15:7f41 */     gb_and8(ctx, 0x18);
    /* LD ($db7c),A */
    /* 15:7f43 */     gb_write8(ctx, 0xdb7c, ctx->a);
    ctx->pc = 0x7f46;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7f46:
    /* LD A,($db7c) */
    /* 15:7f46 */     ctx->a = gb_read8(ctx, 0xdb7c);
    /* RRA */
    /* 15:7f49 */     gb_rra(ctx);
    /* RRA */
    /* 15:7f4a */     gb_rra(ctx);
    /* RRA */
    /* 15:7f4b */     gb_rra(ctx);
    /* AND $03 */
    /* 15:7f4c */     gb_and8(ctx, 0x03);
    /* ADD A,$17 */
    /* 15:7f4e */     gb_add8(ctx, 0x17);
    /* LD E,A */
    /* 15:7f50 */     ctx->e = ctx->a;
    ctx->pc = 0x7f51;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7f51:
    /* LDH A,($FF00+$f6) */
    /* 15:7f51 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $b5 */
    /* 15:7f53 */     gb_cp8(ctx, 0xb5);
    /* JR Z,29 */
    /* 15:7f55 */     if (ctx->f_z) {
        ctx->pc = 0x7f74;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7f57;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7f57:
    /* LD A,E */
    /* 15:7f57 */     ctx->a = ctx->e;
    /* CP $0d */
    /* 15:7f58 */     gb_cp8(ctx, 0x0d);
    /* JR NZ,21 */
    /* 15:7f5a */     if (!ctx->f_z) {
        ctx->pc = 0x7f71;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7f5c;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7f5c:
    /* XOR A */
    /* 15:7f5c */     gb_xor8(ctx, ctx->a);
    /* LD ($c16b),A */
    /* 15:7f5d */     gb_write8(ctx, 0xc16b, ctx->a);
    /* LD ($c16c),A */
    /* 15:7f60 */     gb_write8(ctx, 0xc16c, ctx->a);
    /* LD ($db96),A */
    /* 15:7f63 */     gb_write8(ctx, 0xdb96, ctx->a);
    /* LD A,$07 */
    /* 15:7f66 */     ctx->a = 0x07;
    /* LD ($db95),A */
    /* 15:7f68 */     gb_write8(ctx, 0xdb95, ctx->a);
    /* LD A,$01 */
    /* 15:7f6b */     ctx->a = 0x01;
    /* LD ($c5a2),A */
    /* 15:7f6d */     gb_write8(ctx, 0xc5a2, ctx->a);
    /* RET */
    /* 15:7f70 */     gb_ret(ctx);
    gb_tick(ctx, 116);
    return;
loc_7f71:
    /* JP $2373 */
    /* 15:7f71 */     gb_tick(ctx, 16);
    ctx->pc = 0x2373; return;
loc_7f74:
    /* XOR A */
    /* 15:7f74 */     gb_xor8(ctx, ctx->a);
    /* LD ($c16b),A */
    /* 15:7f75 */     gb_write8(ctx, 0xc16b, ctx->a);
    /* LD ($c16c),A */
    /* 15:7f78 */     gb_write8(ctx, 0xc16c, ctx->a);
    /* LD ($db96),A */
    /* 15:7f7b */     gb_write8(ctx, 0xdb96, ctx->a);
    /* LD A,$0d */
    /* 15:7f7e */     ctx->a = 0x0d;
    /* LD ($db95),A */
    /* 15:7f80 */     gb_write8(ctx, 0xdb95, ctx->a);
    /* RET */
    /* 15:7f83 */     gb_ret(ctx);
    gb_tick(ctx, 92);
    return;
loc_7f84:
    /* XOR A */
    /* 15:7f84 */     gb_xor8(ctx, ctx->a);
    /* JP $3b03 */
    /* 15:7f85 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 15:7f72 */
void func_15_7f72(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7f72: goto loc_7f72;
        case 0x7f74: goto loc_7f74;
        default: break;
    }

loc_7f72:
    /* LD (HL),E */
    /* 15:7f72 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* INC HL */
    /* 15:7f73 */     ctx->hl++;
    ctx->pc = 0x7f74;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7f74:
    /* XOR A */
    /* 15:7f74 */     gb_xor8(ctx, ctx->a);
    /* LD ($c16b),A */
    /* 15:7f75 */     gb_write8(ctx, 0xc16b, ctx->a);
    /* LD ($c16c),A */
    /* 15:7f78 */     gb_write8(ctx, 0xc16c, ctx->a);
    /* LD ($db96),A */
    /* 15:7f7b */     gb_write8(ctx, 0xdb96, ctx->a);
    /* LD A,$0d */
    /* 15:7f7e */     ctx->a = 0x0d;
    /* LD ($db95),A */
    /* 15:7f80 */     gb_write8(ctx, 0xdb95, ctx->a);
    /* RET */
    /* 15:7f83 */     gb_ret(ctx);
    gb_tick(ctx, 92);
    return;
}

/* Function at 15:7f86 */
void func_15_7f86(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7c33: goto loc_7c33;
        case 0x7f86: goto loc_7f86;
        case 0x7f9f: goto loc_7f9f;
        case 0x7fa5: goto loc_7fa5;
        case 0x7fb5: goto loc_7fb5;
        case 0x7fb7: goto loc_7fb7;
        case 0x7fc4: goto loc_7fc4;
        case 0x7fc7: goto loc_7fc7;
        case 0x7fca: goto loc_7fca;
        case 0x7fcb: goto loc_7fcb;
        default: break;
    }

loc_7c33:
    /* LD HL,$c280 */
    /* 15:7c33 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 15:7c36 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 15:7c37 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 15:7c38 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
loc_7f86:
    /* INC BC */
    /* 15:7f86 */     ctx->bc++;
    /* DEC SP */
    /* 15:7f87 */     ctx->sp--;
    /* LD (HL),H */
    /* 15:7f88 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* INC BC */
    /* 15:7f89 */     ctx->bc++;
    /* HALT */
    /* 15:7f8a */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x7f8b;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x7f8b;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* INC BC */
    /* 15:7f8b */     ctx->bc++;
    /* LD (HL),B */
    /* 15:7f8c */     gb_write8(ctx, ctx->hl, ctx->b);
    /* INC BC */
    /* 15:7f8d */     ctx->bc++;
    /* LD (HL),D */
    /* 15:7f8e */     gb_write8(ctx, ctx->hl, ctx->d);
    /* INC BC */
    /* 15:7f8f */     ctx->bc++;
    /* HALT */
    /* 15:7f90 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x7f91;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x7f91;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* INC HL */
    /* 15:7f91 */     ctx->hl++;
    /* LD (HL),H */
    /* 15:7f92 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* INC HL */
    /* 15:7f93 */     ctx->hl++;
    /* LD (HL),D */
    /* 15:7f94 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* INC HL */
    /* 15:7f95 */     ctx->hl++;
    /* LD (HL),B */
    /* 15:7f96 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* INC HL */
    /* 15:7f97 */     ctx->hl++;
    /* LD A,($db74) */
    /* 15:7f98 */     ctx->a = gb_read8(ctx, 0xdb74);
    /* AND A */
    /* 15:7f9b */     gb_and8(ctx, ctx->a);
    /* JP Z,$7c33 */
    /* 15:7f9c */     if (ctx->f_z) {
        ctx->pc = 0x7c33;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7f9f;
    gb_tick(ctx, 168);
    if (ctx->stopped) return;
loc_7f9f:
    /* LD DE,$7f88 */
    /* 15:7f9f */     ctx->de = 0x7f88;
    /* CALL $3bb7 */
    /* 15:7fa2 */     gb_push16(ctx, 0x7fa5);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7fa5:
    /* LD A,($c50f) */
    /* 15:7fa5 */     ctx->a = gb_read8(ctx, 0xc50f);
    /* LD E,A */
    /* 15:7fa8 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 15:7fa9 */     ctx->d = ctx->b;
    /* LD HL,$c200 */
    /* 15:7faa */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 15:7fad */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ee) */
    /* 15:7fae */     ctx->a = gb_read8(ctx, 0xffee);
    /* LD E,$00 */
    /* 15:7fb0 */     ctx->e = 0x00;
    /* CP (HL) */
    /* 15:7fb2 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NC,2 */
    /* 15:7fb3 */     if (!ctx->f_c) {
        ctx->pc = 0x7fb7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7fb5;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_7fb5:
    /* LD E,$02 */
    /* 15:7fb5 */     ctx->e = 0x02;
    ctx->pc = 0x7fb7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7fb7:
    /* LDH A,($FF00+$e7) */
    /* 15:7fb7 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 15:7fb9 */     gb_rra(ctx);
    /* RRA */
    /* 15:7fba */     gb_rra(ctx);
    /* RRA */
    /* 15:7fbb */     gb_rra(ctx);
    /* RRA */
    /* 15:7fbc */     gb_rra(ctx);
    /* RRA */
    /* 15:7fbd */     gb_rra(ctx);
    /* AND $01 */
    /* 15:7fbe */     gb_and8(ctx, 0x01);
    /* ADD A,E */
    /* 15:7fc0 */     gb_add8(ctx, ctx->e);
    /* CALL $3b03 */
    /* 15:7fc1 */     gb_push16(ctx, 0x7fc4);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_7fc4:
    /* CALL $7a70 */
    /* 15:7fc4 */     gb_push16(ctx, 0x7fc7);
    ctx->pc = 0x7a70;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7fc7:
    /* CALL $7abe */
    /* 15:7fc7 */     gb_push16(ctx, 0x7fca);
    ctx->pc = 0x7abe;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7fca:
    /* RET NC */
    /* 15:7fca */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x7fcb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7fcb:
    /* LD A,$96 */
    /* 15:7fcb */     ctx->a = 0x96;
    /* JP $236a */
    /* 15:7fcd */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
}

/* Function at 15a4 */
void func_15a4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0807: goto loc_0807;
        case 0x15a4: goto loc_15a4;
        case 0x15a9: goto loc_15a9;
        default: break;
    }

loc_0807:
    /* LD ($dbaf),A */
    /* 0807 */     gb_write8(ctx, 0xdbaf, ctx->a);
    /* LD ($2100),A */
    /* 080a */     gb_write8(ctx, 0x2100, ctx->a);
    /* RET */
    /* 080d */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
loc_15a4:
    /* LD A,($cdfa) */
    /* 15a4 */     ctx->a = gb_read8(ctx, 0xcdfa);
    /* XOR (HL) */
    /* 15a7 */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* DEC D */
    /* 15a8 */     ctx->d = gb_dec8(ctx, ctx->d);
    ctx->pc = 0x15a9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_15a9:
    /* LD A,$02 */
    /* 15a9 */     ctx->a = 0x02;
    /* JP $0807 */
    /* 15ab */     gb_tick(ctx, 16);
    ctx->pc = 0x0807; return;
}

/* Function at 15ae */
void func_15ae(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x15ae: goto loc_15ae;
        case 0x15b3: goto loc_15b3;
        case 0x15b9: goto loc_15b9;
        case 0x15bf: goto loc_15bf;
        case 0x15c2: goto loc_15c2;
        case 0x15c3: goto loc_15c3;
        case 0x15c5: goto loc_15c5;
        case 0x15cc: goto loc_15cc;
        case 0x15ce: goto loc_15ce;
        case 0x15f8: goto loc_15f8;
        case 0x15fa: goto loc_15fa;
        case 0x1600: goto loc_1600;
        case 0x1601: goto loc_1601;
        case 0x1604: goto loc_1604;
        case 0x1605: goto loc_1605;
        case 0x160a: goto loc_160a;
        case 0x160f: goto loc_160f;
        case 0x1614: goto loc_1614;
        case 0x1616: goto loc_1616;
        case 0x1619: goto loc_1619;
        case 0x1621: goto loc_1621;
        case 0x1623: goto loc_1623;
        case 0x1627: goto loc_1627;
        case 0x1628: goto loc_1628;
        case 0x162d: goto loc_162d;
        case 0x1631: goto loc_1631;
        case 0x1634: goto loc_1634;
        case 0x1636: goto loc_1636;
        case 0x163c: goto loc_163c;
        case 0x1642: goto loc_1642;
        case 0x1649: goto loc_1649;
        case 0x1652: goto loc_1652;
        case 0x1657: goto loc_1657;
        case 0x1659: goto loc_1659;
        case 0x167b: goto loc_167b;
        case 0x167e: goto loc_167e;
        case 0x1681: goto loc_1681;
        case 0x1686: goto loc_1686;
        case 0x1689: goto loc_1689;
        case 0x168e: goto loc_168e;
        case 0x1690: goto loc_1690;
        case 0x1693: goto loc_1693;
        case 0x1694: goto loc_1694;
        case 0x16c1: goto loc_16c1;
        case 0x16c7: goto loc_16c7;
        case 0x16c9: goto loc_16c9;
        case 0x16d0: goto loc_16d0;
        case 0x16dc: goto loc_16dc;
        case 0x16de: goto loc_16de;
        case 0x16e6: goto loc_16e6;
        case 0x16ec: goto loc_16ec;
        case 0x16f2: goto loc_16f2;
        case 0x16f7: goto loc_16f7;
        default: break;
    }

loc_15ae:
    /* LD A,($c1c4) */
    /* 15ae */     ctx->a = gb_read8(ctx, 0xc1c4);
    /* AND A */
    /* 15b1 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 15b2 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x15b3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_15b3:
    /* LD A,($c14a) */
    /* 15b3 */     ctx->a = gb_read8(ctx, 0xc14a);
    /* AND A */
    /* 15b6 */     gb_and8(ctx, ctx->a);
    /* JR NZ,6 */
    /* 15b7 */     if (!ctx->f_z) {
        ctx->pc = 0x15bf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x15b9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_15b9:
    /* LD A,($c16a) */
    /* 15b9 */     ctx->a = gb_read8(ctx, 0xc16a);
    /* CP $05 */
    /* 15bc */     gb_cp8(ctx, 0x05);
    /* RET Z */
    /* 15be */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x15bf;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_15bf:
    /* LD A,($c121) */
    /* 15bf */     ctx->a = gb_read8(ctx, 0xc121);
    ctx->pc = 0x15c2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_15c2:
    /* AND A */
    /* 15c2 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x15c3;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_15c3:
    /* JR Z,7 */
    /* 15c3 */     if (ctx->f_z) {
        ctx->pc = 0x15cc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x15c5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_15c5:
    /* LD A,($c136) */
    /* 15c5 */     ctx->a = gb_read8(ctx, 0xc136);
    /* ADD A,$04 */
    /* 15c8 */     gb_add8(ctx, 0x04);
    /* JR 2 */
    /* 15ca */     gb_tick(ctx, 12);
    ctx->pc = 0x15ce; return;
loc_15cc:
    /* LDH A,($FF00+$9e) */
    /* 15cc */     ctx->a = gb_read8(ctx, 0xff9e);
    ctx->pc = 0x15ce;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_15ce:
    /* LD E,A */
    /* 15ce */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 15cf */     ctx->d = 0x00;
    /* LD HL,$158e */
    /* 15d1 */     ctx->hl = 0x158e;
    /* ADD HL,DE */
    /* 15d4 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$98) */
    /* 15d5 */     ctx->a = gb_read8(ctx, 0xff98);
    /* ADD A,(HL) */
    /* 15d7 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* SUB $08 */
    /* 15d8 */     gb_sub8(ctx, 0x08);
    /* AND $f0 */
    /* 15da */     gb_and8(ctx, 0xf0);
    /* LDH ($FF00+$ce),A */
    /* 15dc */     gb_write8(ctx, 0xffce, ctx->a);
    /* SWAP r */
    /* 15de */     ctx->a = gb_swap(ctx, ctx->a);
    /* LD C,A */
    /* 15e0 */     ctx->c = ctx->a;
    /* LD HL,$159a */
    /* 15e1 */     ctx->hl = 0x159a;
    /* ADD HL,DE */
    /* 15e4 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$99) */
    /* 15e5 */     ctx->a = gb_read8(ctx, 0xff99);
    /* ADD A,(HL) */
    /* 15e7 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* SUB $10 */
    /* 15e8 */     gb_sub8(ctx, 0x10);
    /* AND $f0 */
    /* 15ea */     gb_and8(ctx, 0xf0);
    /* LDH ($FF00+$cd),A */
    /* 15ec */     gb_write8(ctx, 0xffcd, ctx->a);
    /* OR C */
    /* 15ee */     gb_or8(ctx, ctx->c);
    /* LD E,A */
    /* 15ef */     ctx->e = ctx->a;
    /* LD HL,$d711 */
    /* 15f0 */     ctx->hl = 0xd711;
    /* ADD HL,DE */
    /* 15f3 */     gb_add16(ctx, ctx->de);
    /* LD A,H */
    /* 15f4 */     ctx->a = ctx->h;
    /* CP $d7 */
    /* 15f5 */     gb_cp8(ctx, 0xd7);
    /* RET NZ */
    /* 15f7 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x15f8;
    gb_tick(ctx, 208);
    if (ctx->stopped) return;
loc_15f8:
    /* PUSH DE */
    /* 15f8 */     gb_push16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15f9 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x15fa;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_15fa:
    /* LDH ($FF00+$af),A */
    /* 15fa */     gb_write8(ctx, 0xffaf, ctx->a);
    /* LD E,A */
    /* 15fc */     ctx->e = ctx->a;
    /* LD A,($dba5) */
    /* 15fd */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x1600;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_1600:
    /* LD D,A */
    /* 1600 */     ctx->d = ctx->a;
    ctx->pc = 0x1601;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1601:
    /* CALL $2a1d */
    /* 1601 */     gb_push16(ctx, 0x1604);
    ctx->pc = 0x2a1d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_1604:
    /* POP DE */
    /* 1604 */     ctx->de = gb_pop16(ctx);
    ctx->pc = 0x1605;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1605:
    /* CP $d0 */
    /* 1605 */     gb_cp8(ctx, 0xd0);
    /* JP C,$160f */
    /* 1607 */     if (ctx->f_c) {
        ctx->pc = 0x160f;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x160a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_160a:
    /* CP $d4 */
    /* 160a */     gb_cp8(ctx, 0xd4);
    /* JP C,$16c1 */
    /* 160c */     if (ctx->f_c) {
        ctx->pc = 0x16c1;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x160f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_160f:
    /* CP $90 */
    /* 160f */     gb_cp8(ctx, 0x90);
    /* JP NC,$16c1 */
    /* 1611 */     if (!ctx->f_c) {
        ctx->pc = 0x16c1;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x1614;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_1614:
    /* CP $01 */
    /* 1614 */     gb_cp8(ctx, 0x01);
    ctx->pc = 0x1616;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1616:
    /* JP Z,$16c1 */
    /* 1616 */     if (ctx->f_z) {
        ctx->pc = 0x16c1;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1619;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1619:
    /* LD C,$00 */
    /* 1619 */     ctx->c = 0x00;
    /* LD A,($dba5) */
    /* 161b */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 161e */     gb_and8(ctx, ctx->a);
    /* LDH A,($FF00+$af) */
    /* 161f */     ctx->a = gb_read8(ctx, 0xffaf);
    ctx->pc = 0x1621;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_1621:
    /* JR Z,5 */
    /* 1621 */     if (ctx->f_z) {
        ctx->pc = 0x1628;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1623;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1623:
    /* CP $dd */
    /* 1623 */     gb_cp8(ctx, 0xdd);
    /* JR Z,15 */
    /* 1625 */     if (ctx->f_z) {
        ctx->pc = 0x1636;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1627;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1627:
    /* RET */
    /* 1627 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_1628:
    /* INC C */
    /* 1628 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CP $d3 */
    /* 1629 */     gb_cp8(ctx, 0xd3);
    /* JR Z,9 */
    /* 162b */     if (ctx->f_z) {
        ctx->pc = 0x1636;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x162d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_162d:
    /* CP $5c */
    /* 162d */     gb_cp8(ctx, 0x5c);
    /* JR Z,5 */
    /* 162f */     if (ctx->f_z) {
        ctx->pc = 0x1636;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1631;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1631:
    /* CP $0a */
    /* 1631 */     gb_cp8(ctx, 0x0a);
    /* RET NZ */
    /* 1633 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x1634;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1634:
    /* LD C,$ff */
    /* 1634 */     ctx->c = 0xff;
    ctx->pc = 0x1636;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1636:
    /* LD A,C */
    /* 1636 */     ctx->a = ctx->c;
    /* LDH ($FF00+$f1),A */
    /* 1637 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* CALL $2171 */
    /* 1639 */     gb_push16(ctx, 0x163c);
    ctx->pc = 0x2171;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_163c:
    /* LD A,($c14a) */
    /* 163c */     ctx->a = gb_read8(ctx, 0xc14a);
    /* AND A */
    /* 163f */     gb_and8(ctx, ctx->a);
    /* JR NZ,16 */
    /* 1640 */     if (!ctx->f_z) {
        ctx->pc = 0x1652;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1642;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_1642:
    /* LD A,($c16a) */
    /* 1642 */     ctx->a = gb_read8(ctx, 0xc16a);
    /* CP $05 */
    /* 1645 */     gb_cp8(ctx, 0x05);
    /* JR NZ,9 */
    /* 1647 */     if (!ctx->f_z) {
        ctx->pc = 0x1652;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1649;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_1649:
    /* XOR A */
    /* 1649 */     gb_xor8(ctx, ctx->a);
    /* LD ($c122),A */
    /* 164a */     gb_write8(ctx, 0xc122, ctx->a);
    /* LD A,$0c */
    /* 164d */     ctx->a = 0x0c;
    /* LD ($c16d),A */
    /* 164f */     gb_write8(ctx, 0xc16d, ctx->a);
    ctx->pc = 0x1652;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_1652:
    /* LD A,$05 */
    /* 1652 */     ctx->a = 0x05;
    /* CALL $142e */
    /* 1654 */     gb_push16(ctx, 0x1657);
    ctx->pc = 0x142e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_1657:
    /* JR C,34 */
    /* 1657 */     if (ctx->f_c) {
        ctx->pc = 0x167b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x1659;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1659:
    /* XOR A */
    /* 1659 */     gb_xor8(ctx, ctx->a);
    /* LD ($c19b),A */
    /* 165a */     gb_write8(ctx, 0xc19b, ctx->a);
    /* LD HL,$c200 */
    /* 165d */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 1660 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ce) */
    /* 1661 */     ctx->a = gb_read8(ctx, 0xffce);
    /* ADD A,$08 */
    /* 1663 */     gb_add8(ctx, 0x08);
    /* LD (HL),A */
    /* 1665 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c210 */
    /* 1666 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 1669 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$cd) */
    /* 166a */     ctx->a = gb_read8(ctx, 0xffcd);
    /* ADD A,$10 */
    /* 166c */     gb_add8(ctx, 0x10);
    /* LD (HL),A */
    /* 166e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c3b0 */
    /* 166f */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 1672 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$f1) */
    /* 1673 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* LD (HL),A */
    /* 1675 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD C,E */
    /* 1676 */     ctx->c = ctx->e;
    /* LD B,D */
    /* 1677 */     ctx->b = ctx->d;
    /* CALL $3939 */
    /* 1678 */     gb_push16(ctx, 0x167b);
    ctx->pc = 0x3939;
    gb_tick(ctx, 188);
    if (ctx->stopped) return;
    return;
loc_167b:
    /* CALL $2804 */
    /* 167b */     gb_push16(ctx, 0x167e);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_167e:
    /* AND $07 */
    /* 167e */     gb_and8(ctx, 0x07);
    /* RET NZ */
    /* 1680 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x1681;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1681:
    /* LDH A,($FF00+$af) */
    /* 1681 */     ctx->a = gb_read8(ctx, 0xffaf);
    /* CP $d3 */
    /* 1683 */     gb_cp8(ctx, 0xd3);
    /* RET Z */
    /* 1685 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x1686;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_1686:
    /* CALL $2804 */
    /* 1686 */     gb_push16(ctx, 0x1689);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_1689:
    /* RRA */
    /* 1689 */     gb_rra(ctx);
    /* LD A,$2e */
    /* 168a */     ctx->a = 0x2e;
    /* JR NC,2 */
    /* 168c */     if (!ctx->f_c) {
        ctx->pc = 0x1690;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x168e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_168e:
    /* LD A,$2d */
    /* 168e */     ctx->a = 0x2d;
    ctx->pc = 0x1690;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1690:
    /* CALL $3b7d */
    /* 1690 */     gb_push16(ctx, 0x1693);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_1693:
    /* RET C */
    /* 1693 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x1694;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1694:
    /* LD HL,$c200 */
    /* 1694 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 1697 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ce) */
    /* 1698 */     ctx->a = gb_read8(ctx, 0xffce);
    /* ADD A,$08 */
    /* 169a */     gb_add8(ctx, 0x08);
    /* LD (HL),A */
    /* 169c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c210 */
    /* 169d */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 16a0 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$cd) */
    /* 16a1 */     ctx->a = gb_read8(ctx, 0xffcd);
    /* ADD A,$10 */
    /* 16a3 */     gb_add8(ctx, 0x10);
    /* LD (HL),A */
    /* 16a5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c450 */
    /* 16a6 */     ctx->hl = 0xc450;
    /* ADD HL,DE */
    /* 16a9 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$80 */
    /* 16aa */     gb_write8(ctx, ctx->hl, 0x80);
    /* LD HL,$c2f0 */
    /* 16ac */     ctx->hl = 0xc2f0;
    /* ADD HL,DE */
    /* 16af */     gb_add16(ctx, ctx->de);
    /* LD (HL),$18 */
    /* 16b0 */     gb_write8(ctx, ctx->hl, 0x18);
    /* LD HL,$c320 */
    /* 16b2 */     ctx->hl = 0xc320;
    /* ADD HL,DE */
    /* 16b5 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$10 */
    /* 16b6 */     gb_write8(ctx, ctx->hl, 0x10);
    /* RET */
    /* 16b8 */     gb_ret(ctx);
    gb_tick(ctx, 208);
    return;
loc_16c1:
    /* LD C,A */
    /* 16c1 */     ctx->c = ctx->a;
    /* LD A,($c16d) */
    /* 16c2 */     ctx->a = gb_read8(ctx, 0xc16d);
    /* AND A */
    /* 16c5 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 16c6 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x16c7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_16c7:
    /* LDH A,($FF00+$9e) */
    /* 16c7 */     ctx->a = gb_read8(ctx, 0xff9e);
    ctx->pc = 0x16c9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_16c9:
    /* LD E,A */
    /* 16c9 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 16ca */     ctx->d = 0x00;
    /* LD HL,$16b9 */
    /* 16cc */     ctx->hl = 0x16b9;
    /* ADD HL,DE */
    /* 16cf */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x16d0;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_16d0:
    /* LDH A,($FF00+$98) */
    /* 16d0 */     ctx->a = gb_read8(ctx, 0xff98);
    /* ADD A,(HL) */
    /* 16d2 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$d7),A */
    /* 16d3 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD HL,$16bd */
    /* 16d5 */     ctx->hl = 0x16bd;
    /* ADD HL,DE */
    /* 16d8 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$99) */
    /* 16d9 */     ctx->a = gb_read8(ctx, 0xff99);
    /* ADD A,(HL) */
    /* 16db */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x16dc;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_16dc:
    /* LDH ($FF00+$d8),A */
    /* 16dc */     gb_write8(ctx, 0xffd8, ctx->a);
    ctx->pc = 0x16de;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_16de:
    /* LD A,$04 */
    /* 16de */     ctx->a = 0x04;
    /* LD ($c502),A */
    /* 16e0 */     gb_write8(ctx, 0xc502, ctx->a);
    /* CALL $0d11 */
    /* 16e3 */     gb_push16(ctx, 0x16e6);
    ctx->pc = 0xd11;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_16e6:
    /* LD A,$10 */
    /* 16e6 */     ctx->a = 0x10;
    /* LD ($c1c4),A */
    /* 16e8 */     gb_write8(ctx, 0xc1c4, ctx->a);
    /* LD A,C */
    /* 16eb */     ctx->a = ctx->c;
    ctx->pc = 0x16ec;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_16ec:
    /* AND $f0 */
    /* 16ec */     gb_and8(ctx, 0xf0);
    /* CP $90 */
    /* 16ee */     gb_cp8(ctx, 0x90);
    /* JR Z,5 */
    /* 16f0 */     if (ctx->f_z) {
        ctx->pc = 0x16f7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x16f2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_16f2:
    /* LD A,$07 */
    /* 16f2 */     ctx->a = 0x07;
    /* LDH ($FF00+$f2),A */
    /* 16f4 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* RET */
    /* 16f6 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_16f7:
    /* LD A,$17 */
    /* 16f7 */     ctx->a = 0x17;
    /* LDH ($FF00+$f4),A */
    /* 16f9 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* RET */
    /* 16fb */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 15cb */
void func_15cb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x15cb: goto loc_15cb;
        case 0x15cc: goto loc_15cc;
        case 0x15ce: goto loc_15ce;
        case 0x15f8: goto loc_15f8;
        case 0x15fa: goto loc_15fa;
        case 0x1600: goto loc_1600;
        case 0x1601: goto loc_1601;
        case 0x1604: goto loc_1604;
        case 0x1605: goto loc_1605;
        case 0x160a: goto loc_160a;
        case 0x160f: goto loc_160f;
        case 0x1614: goto loc_1614;
        case 0x1616: goto loc_1616;
        case 0x1619: goto loc_1619;
        case 0x1621: goto loc_1621;
        case 0x1623: goto loc_1623;
        case 0x1627: goto loc_1627;
        case 0x1628: goto loc_1628;
        case 0x162d: goto loc_162d;
        case 0x1631: goto loc_1631;
        case 0x1634: goto loc_1634;
        case 0x1636: goto loc_1636;
        case 0x163c: goto loc_163c;
        case 0x1642: goto loc_1642;
        case 0x1649: goto loc_1649;
        case 0x1652: goto loc_1652;
        case 0x1657: goto loc_1657;
        case 0x1659: goto loc_1659;
        case 0x167b: goto loc_167b;
        case 0x167e: goto loc_167e;
        case 0x1681: goto loc_1681;
        case 0x1686: goto loc_1686;
        case 0x1689: goto loc_1689;
        case 0x168e: goto loc_168e;
        case 0x1690: goto loc_1690;
        case 0x1693: goto loc_1693;
        case 0x1694: goto loc_1694;
        case 0x16c1: goto loc_16c1;
        case 0x16c7: goto loc_16c7;
        case 0x16c9: goto loc_16c9;
        case 0x16d0: goto loc_16d0;
        case 0x16dc: goto loc_16dc;
        case 0x16de: goto loc_16de;
        case 0x16e6: goto loc_16e6;
        case 0x16ec: goto loc_16ec;
        case 0x16f2: goto loc_16f2;
        case 0x16f7: goto loc_16f7;
        default: break;
    }

loc_15cb:
    /* LD (BC),A */
    /* 15cb */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x15cc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_15cc:
    /* LDH A,($FF00+$9e) */
    /* 15cc */     ctx->a = gb_read8(ctx, 0xff9e);
    ctx->pc = 0x15ce;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_15ce:
    /* LD E,A */
    /* 15ce */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 15cf */     ctx->d = 0x00;
    /* LD HL,$158e */
    /* 15d1 */     ctx->hl = 0x158e;
    /* ADD HL,DE */
    /* 15d4 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$98) */
    /* 15d5 */     ctx->a = gb_read8(ctx, 0xff98);
    /* ADD A,(HL) */
    /* 15d7 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* SUB $08 */
    /* 15d8 */     gb_sub8(ctx, 0x08);
    /* AND $f0 */
    /* 15da */     gb_and8(ctx, 0xf0);
    /* LDH ($FF00+$ce),A */
    /* 15dc */     gb_write8(ctx, 0xffce, ctx->a);
    /* SWAP r */
    /* 15de */     ctx->a = gb_swap(ctx, ctx->a);
    /* LD C,A */
    /* 15e0 */     ctx->c = ctx->a;
    /* LD HL,$159a */
    /* 15e1 */     ctx->hl = 0x159a;
    /* ADD HL,DE */
    /* 15e4 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$99) */
    /* 15e5 */     ctx->a = gb_read8(ctx, 0xff99);
    /* ADD A,(HL) */
    /* 15e7 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* SUB $10 */
    /* 15e8 */     gb_sub8(ctx, 0x10);
    /* AND $f0 */
    /* 15ea */     gb_and8(ctx, 0xf0);
    /* LDH ($FF00+$cd),A */
    /* 15ec */     gb_write8(ctx, 0xffcd, ctx->a);
    /* OR C */
    /* 15ee */     gb_or8(ctx, ctx->c);
    /* LD E,A */
    /* 15ef */     ctx->e = ctx->a;
    /* LD HL,$d711 */
    /* 15f0 */     ctx->hl = 0xd711;
    /* ADD HL,DE */
    /* 15f3 */     gb_add16(ctx, ctx->de);
    /* LD A,H */
    /* 15f4 */     ctx->a = ctx->h;
    /* CP $d7 */
    /* 15f5 */     gb_cp8(ctx, 0xd7);
    /* RET NZ */
    /* 15f7 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x15f8;
    gb_tick(ctx, 208);
    if (ctx->stopped) return;
loc_15f8:
    /* PUSH DE */
    /* 15f8 */     gb_push16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15f9 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x15fa;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_15fa:
    /* LDH ($FF00+$af),A */
    /* 15fa */     gb_write8(ctx, 0xffaf, ctx->a);
    /* LD E,A */
    /* 15fc */     ctx->e = ctx->a;
    /* LD A,($dba5) */
    /* 15fd */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x1600;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_1600:
    /* LD D,A */
    /* 1600 */     ctx->d = ctx->a;
    ctx->pc = 0x1601;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1601:
    /* CALL $2a1d */
    /* 1601 */     gb_push16(ctx, 0x1604);
    ctx->pc = 0x2a1d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_1604:
    /* POP DE */
    /* 1604 */     ctx->de = gb_pop16(ctx);
    ctx->pc = 0x1605;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1605:
    /* CP $d0 */
    /* 1605 */     gb_cp8(ctx, 0xd0);
    /* JP C,$160f */
    /* 1607 */     if (ctx->f_c) {
        ctx->pc = 0x160f;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x160a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_160a:
    /* CP $d4 */
    /* 160a */     gb_cp8(ctx, 0xd4);
    /* JP C,$16c1 */
    /* 160c */     if (ctx->f_c) {
        ctx->pc = 0x16c1;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x160f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_160f:
    /* CP $90 */
    /* 160f */     gb_cp8(ctx, 0x90);
    /* JP NC,$16c1 */
    /* 1611 */     if (!ctx->f_c) {
        ctx->pc = 0x16c1;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x1614;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_1614:
    /* CP $01 */
    /* 1614 */     gb_cp8(ctx, 0x01);
    ctx->pc = 0x1616;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1616:
    /* JP Z,$16c1 */
    /* 1616 */     if (ctx->f_z) {
        ctx->pc = 0x16c1;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1619;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1619:
    /* LD C,$00 */
    /* 1619 */     ctx->c = 0x00;
    /* LD A,($dba5) */
    /* 161b */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 161e */     gb_and8(ctx, ctx->a);
    /* LDH A,($FF00+$af) */
    /* 161f */     ctx->a = gb_read8(ctx, 0xffaf);
    ctx->pc = 0x1621;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_1621:
    /* JR Z,5 */
    /* 1621 */     if (ctx->f_z) {
        ctx->pc = 0x1628;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1623;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1623:
    /* CP $dd */
    /* 1623 */     gb_cp8(ctx, 0xdd);
    /* JR Z,15 */
    /* 1625 */     if (ctx->f_z) {
        ctx->pc = 0x1636;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1627;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1627:
    /* RET */
    /* 1627 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_1628:
    /* INC C */
    /* 1628 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CP $d3 */
    /* 1629 */     gb_cp8(ctx, 0xd3);
    /* JR Z,9 */
    /* 162b */     if (ctx->f_z) {
        ctx->pc = 0x1636;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x162d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_162d:
    /* CP $5c */
    /* 162d */     gb_cp8(ctx, 0x5c);
    /* JR Z,5 */
    /* 162f */     if (ctx->f_z) {
        ctx->pc = 0x1636;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1631;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1631:
    /* CP $0a */
    /* 1631 */     gb_cp8(ctx, 0x0a);
    /* RET NZ */
    /* 1633 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x1634;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1634:
    /* LD C,$ff */
    /* 1634 */     ctx->c = 0xff;
    ctx->pc = 0x1636;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1636:
    /* LD A,C */
    /* 1636 */     ctx->a = ctx->c;
    /* LDH ($FF00+$f1),A */
    /* 1637 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* CALL $2171 */
    /* 1639 */     gb_push16(ctx, 0x163c);
    ctx->pc = 0x2171;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_163c:
    /* LD A,($c14a) */
    /* 163c */     ctx->a = gb_read8(ctx, 0xc14a);
    /* AND A */
    /* 163f */     gb_and8(ctx, ctx->a);
    /* JR NZ,16 */
    /* 1640 */     if (!ctx->f_z) {
        ctx->pc = 0x1652;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1642;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_1642:
    /* LD A,($c16a) */
    /* 1642 */     ctx->a = gb_read8(ctx, 0xc16a);
    /* CP $05 */
    /* 1645 */     gb_cp8(ctx, 0x05);
    /* JR NZ,9 */
    /* 1647 */     if (!ctx->f_z) {
        ctx->pc = 0x1652;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1649;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_1649:
    /* XOR A */
    /* 1649 */     gb_xor8(ctx, ctx->a);
    /* LD ($c122),A */
    /* 164a */     gb_write8(ctx, 0xc122, ctx->a);
    /* LD A,$0c */
    /* 164d */     ctx->a = 0x0c;
    /* LD ($c16d),A */
    /* 164f */     gb_write8(ctx, 0xc16d, ctx->a);
    ctx->pc = 0x1652;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_1652:
    /* LD A,$05 */
    /* 1652 */     ctx->a = 0x05;
    /* CALL $142e */
    /* 1654 */     gb_push16(ctx, 0x1657);
    ctx->pc = 0x142e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_1657:
    /* JR C,34 */
    /* 1657 */     if (ctx->f_c) {
        ctx->pc = 0x167b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x1659;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1659:
    /* XOR A */
    /* 1659 */     gb_xor8(ctx, ctx->a);
    /* LD ($c19b),A */
    /* 165a */     gb_write8(ctx, 0xc19b, ctx->a);
    /* LD HL,$c200 */
    /* 165d */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 1660 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ce) */
    /* 1661 */     ctx->a = gb_read8(ctx, 0xffce);
    /* ADD A,$08 */
    /* 1663 */     gb_add8(ctx, 0x08);
    /* LD (HL),A */
    /* 1665 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c210 */
    /* 1666 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 1669 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$cd) */
    /* 166a */     ctx->a = gb_read8(ctx, 0xffcd);
    /* ADD A,$10 */
    /* 166c */     gb_add8(ctx, 0x10);
    /* LD (HL),A */
    /* 166e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c3b0 */
    /* 166f */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 1672 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$f1) */
    /* 1673 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* LD (HL),A */
    /* 1675 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD C,E */
    /* 1676 */     ctx->c = ctx->e;
    /* LD B,D */
    /* 1677 */     ctx->b = ctx->d;
    /* CALL $3939 */
    /* 1678 */     gb_push16(ctx, 0x167b);
    ctx->pc = 0x3939;
    gb_tick(ctx, 188);
    if (ctx->stopped) return;
    return;
loc_167b:
    /* CALL $2804 */
    /* 167b */     gb_push16(ctx, 0x167e);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_167e:
    /* AND $07 */
    /* 167e */     gb_and8(ctx, 0x07);
    /* RET NZ */
    /* 1680 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x1681;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1681:
    /* LDH A,($FF00+$af) */
    /* 1681 */     ctx->a = gb_read8(ctx, 0xffaf);
    /* CP $d3 */
    /* 1683 */     gb_cp8(ctx, 0xd3);
    /* RET Z */
    /* 1685 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x1686;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_1686:
    /* CALL $2804 */
    /* 1686 */     gb_push16(ctx, 0x1689);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_1689:
    /* RRA */
    /* 1689 */     gb_rra(ctx);
    /* LD A,$2e */
    /* 168a */     ctx->a = 0x2e;
    /* JR NC,2 */
    /* 168c */     if (!ctx->f_c) {
        ctx->pc = 0x1690;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x168e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_168e:
    /* LD A,$2d */
    /* 168e */     ctx->a = 0x2d;
    ctx->pc = 0x1690;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1690:
    /* CALL $3b7d */
    /* 1690 */     gb_push16(ctx, 0x1693);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_1693:
    /* RET C */
    /* 1693 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x1694;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1694:
    /* LD HL,$c200 */
    /* 1694 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 1697 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ce) */
    /* 1698 */     ctx->a = gb_read8(ctx, 0xffce);
    /* ADD A,$08 */
    /* 169a */     gb_add8(ctx, 0x08);
    /* LD (HL),A */
    /* 169c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c210 */
    /* 169d */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 16a0 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$cd) */
    /* 16a1 */     ctx->a = gb_read8(ctx, 0xffcd);
    /* ADD A,$10 */
    /* 16a3 */     gb_add8(ctx, 0x10);
    /* LD (HL),A */
    /* 16a5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c450 */
    /* 16a6 */     ctx->hl = 0xc450;
    /* ADD HL,DE */
    /* 16a9 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$80 */
    /* 16aa */     gb_write8(ctx, ctx->hl, 0x80);
    /* LD HL,$c2f0 */
    /* 16ac */     ctx->hl = 0xc2f0;
    /* ADD HL,DE */
    /* 16af */     gb_add16(ctx, ctx->de);
    /* LD (HL),$18 */
    /* 16b0 */     gb_write8(ctx, ctx->hl, 0x18);
    /* LD HL,$c320 */
    /* 16b2 */     ctx->hl = 0xc320;
    /* ADD HL,DE */
    /* 16b5 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$10 */
    /* 16b6 */     gb_write8(ctx, ctx->hl, 0x10);
    /* RET */
    /* 16b8 */     gb_ret(ctx);
    gb_tick(ctx, 208);
    return;
loc_16c1:
    /* LD C,A */
    /* 16c1 */     ctx->c = ctx->a;
    /* LD A,($c16d) */
    /* 16c2 */     ctx->a = gb_read8(ctx, 0xc16d);
    /* AND A */
    /* 16c5 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 16c6 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x16c7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_16c7:
    /* LDH A,($FF00+$9e) */
    /* 16c7 */     ctx->a = gb_read8(ctx, 0xff9e);
    ctx->pc = 0x16c9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_16c9:
    /* LD E,A */
    /* 16c9 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 16ca */     ctx->d = 0x00;
    /* LD HL,$16b9 */
    /* 16cc */     ctx->hl = 0x16b9;
    /* ADD HL,DE */
    /* 16cf */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x16d0;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_16d0:
    /* LDH A,($FF00+$98) */
    /* 16d0 */     ctx->a = gb_read8(ctx, 0xff98);
    /* ADD A,(HL) */
    /* 16d2 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$d7),A */
    /* 16d3 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD HL,$16bd */
    /* 16d5 */     ctx->hl = 0x16bd;
    /* ADD HL,DE */
    /* 16d8 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$99) */
    /* 16d9 */     ctx->a = gb_read8(ctx, 0xff99);
    /* ADD A,(HL) */
    /* 16db */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x16dc;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_16dc:
    /* LDH ($FF00+$d8),A */
    /* 16dc */     gb_write8(ctx, 0xffd8, ctx->a);
    ctx->pc = 0x16de;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_16de:
    /* LD A,$04 */
    /* 16de */     ctx->a = 0x04;
    /* LD ($c502),A */
    /* 16e0 */     gb_write8(ctx, 0xc502, ctx->a);
    /* CALL $0d11 */
    /* 16e3 */     gb_push16(ctx, 0x16e6);
    ctx->pc = 0xd11;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_16e6:
    /* LD A,$10 */
    /* 16e6 */     ctx->a = 0x10;
    /* LD ($c1c4),A */
    /* 16e8 */     gb_write8(ctx, 0xc1c4, ctx->a);
    /* LD A,C */
    /* 16eb */     ctx->a = ctx->c;
    ctx->pc = 0x16ec;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_16ec:
    /* AND $f0 */
    /* 16ec */     gb_and8(ctx, 0xf0);
    /* CP $90 */
    /* 16ee */     gb_cp8(ctx, 0x90);
    /* JR Z,5 */
    /* 16f0 */     if (ctx->f_z) {
        ctx->pc = 0x16f7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x16f2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_16f2:
    /* LD A,$07 */
    /* 16f2 */     ctx->a = 0x07;
    /* LDH ($FF00+$f2),A */
    /* 16f4 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* RET */
    /* 16f6 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_16f7:
    /* LD A,$17 */
    /* 16f7 */     ctx->a = 0x17;
    /* LDH ($FF00+$f4),A */
    /* 16f9 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* RET */
    /* 16fb */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 15cd */
void func_15cd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x15cd: goto loc_15cd;
        case 0x15ce: goto loc_15ce;
        case 0x15f8: goto loc_15f8;
        case 0x15fa: goto loc_15fa;
        case 0x1600: goto loc_1600;
        case 0x1601: goto loc_1601;
        case 0x1604: goto loc_1604;
        case 0x1605: goto loc_1605;
        case 0x160a: goto loc_160a;
        case 0x160f: goto loc_160f;
        case 0x1614: goto loc_1614;
        case 0x1616: goto loc_1616;
        case 0x1619: goto loc_1619;
        case 0x1621: goto loc_1621;
        case 0x1623: goto loc_1623;
        case 0x1627: goto loc_1627;
        case 0x1628: goto loc_1628;
        case 0x162d: goto loc_162d;
        case 0x1631: goto loc_1631;
        case 0x1634: goto loc_1634;
        case 0x1636: goto loc_1636;
        case 0x163c: goto loc_163c;
        case 0x1642: goto loc_1642;
        case 0x1649: goto loc_1649;
        case 0x1652: goto loc_1652;
        case 0x1657: goto loc_1657;
        case 0x1659: goto loc_1659;
        case 0x167b: goto loc_167b;
        case 0x167e: goto loc_167e;
        case 0x1681: goto loc_1681;
        case 0x1686: goto loc_1686;
        case 0x1689: goto loc_1689;
        case 0x168e: goto loc_168e;
        case 0x1690: goto loc_1690;
        case 0x1693: goto loc_1693;
        case 0x1694: goto loc_1694;
        case 0x16c1: goto loc_16c1;
        case 0x16c7: goto loc_16c7;
        case 0x16c9: goto loc_16c9;
        case 0x16d0: goto loc_16d0;
        case 0x16dc: goto loc_16dc;
        case 0x16de: goto loc_16de;
        case 0x16e6: goto loc_16e6;
        case 0x16ec: goto loc_16ec;
        case 0x16f2: goto loc_16f2;
        case 0x16f7: goto loc_16f7;
        default: break;
    }

loc_15cd:
    /* SBC A,(HL) */
    /* 15cd */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x15ce;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_15ce:
    /* LD E,A */
    /* 15ce */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 15cf */     ctx->d = 0x00;
    /* LD HL,$158e */
    /* 15d1 */     ctx->hl = 0x158e;
    /* ADD HL,DE */
    /* 15d4 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$98) */
    /* 15d5 */     ctx->a = gb_read8(ctx, 0xff98);
    /* ADD A,(HL) */
    /* 15d7 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* SUB $08 */
    /* 15d8 */     gb_sub8(ctx, 0x08);
    /* AND $f0 */
    /* 15da */     gb_and8(ctx, 0xf0);
    /* LDH ($FF00+$ce),A */
    /* 15dc */     gb_write8(ctx, 0xffce, ctx->a);
    /* SWAP r */
    /* 15de */     ctx->a = gb_swap(ctx, ctx->a);
    /* LD C,A */
    /* 15e0 */     ctx->c = ctx->a;
    /* LD HL,$159a */
    /* 15e1 */     ctx->hl = 0x159a;
    /* ADD HL,DE */
    /* 15e4 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$99) */
    /* 15e5 */     ctx->a = gb_read8(ctx, 0xff99);
    /* ADD A,(HL) */
    /* 15e7 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* SUB $10 */
    /* 15e8 */     gb_sub8(ctx, 0x10);
    /* AND $f0 */
    /* 15ea */     gb_and8(ctx, 0xf0);
    /* LDH ($FF00+$cd),A */
    /* 15ec */     gb_write8(ctx, 0xffcd, ctx->a);
    /* OR C */
    /* 15ee */     gb_or8(ctx, ctx->c);
    /* LD E,A */
    /* 15ef */     ctx->e = ctx->a;
    /* LD HL,$d711 */
    /* 15f0 */     ctx->hl = 0xd711;
    /* ADD HL,DE */
    /* 15f3 */     gb_add16(ctx, ctx->de);
    /* LD A,H */
    /* 15f4 */     ctx->a = ctx->h;
    /* CP $d7 */
    /* 15f5 */     gb_cp8(ctx, 0xd7);
    /* RET NZ */
    /* 15f7 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x15f8;
    gb_tick(ctx, 208);
    if (ctx->stopped) return;
loc_15f8:
    /* PUSH DE */
    /* 15f8 */     gb_push16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15f9 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x15fa;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_15fa:
    /* LDH ($FF00+$af),A */
    /* 15fa */     gb_write8(ctx, 0xffaf, ctx->a);
    /* LD E,A */
    /* 15fc */     ctx->e = ctx->a;
    /* LD A,($dba5) */
    /* 15fd */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x1600;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_1600:
    /* LD D,A */
    /* 1600 */     ctx->d = ctx->a;
    ctx->pc = 0x1601;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1601:
    /* CALL $2a1d */
    /* 1601 */     gb_push16(ctx, 0x1604);
    ctx->pc = 0x2a1d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_1604:
    /* POP DE */
    /* 1604 */     ctx->de = gb_pop16(ctx);
    ctx->pc = 0x1605;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1605:
    /* CP $d0 */
    /* 1605 */     gb_cp8(ctx, 0xd0);
    /* JP C,$160f */
    /* 1607 */     if (ctx->f_c) {
        ctx->pc = 0x160f;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x160a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_160a:
    /* CP $d4 */
    /* 160a */     gb_cp8(ctx, 0xd4);
    /* JP C,$16c1 */
    /* 160c */     if (ctx->f_c) {
        ctx->pc = 0x16c1;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x160f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_160f:
    /* CP $90 */
    /* 160f */     gb_cp8(ctx, 0x90);
    /* JP NC,$16c1 */
    /* 1611 */     if (!ctx->f_c) {
        ctx->pc = 0x16c1;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x1614;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_1614:
    /* CP $01 */
    /* 1614 */     gb_cp8(ctx, 0x01);
    ctx->pc = 0x1616;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1616:
    /* JP Z,$16c1 */
    /* 1616 */     if (ctx->f_z) {
        ctx->pc = 0x16c1;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1619;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1619:
    /* LD C,$00 */
    /* 1619 */     ctx->c = 0x00;
    /* LD A,($dba5) */
    /* 161b */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 161e */     gb_and8(ctx, ctx->a);
    /* LDH A,($FF00+$af) */
    /* 161f */     ctx->a = gb_read8(ctx, 0xffaf);
    ctx->pc = 0x1621;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_1621:
    /* JR Z,5 */
    /* 1621 */     if (ctx->f_z) {
        ctx->pc = 0x1628;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1623;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1623:
    /* CP $dd */
    /* 1623 */     gb_cp8(ctx, 0xdd);
    /* JR Z,15 */
    /* 1625 */     if (ctx->f_z) {
        ctx->pc = 0x1636;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1627;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1627:
    /* RET */
    /* 1627 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_1628:
    /* INC C */
    /* 1628 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CP $d3 */
    /* 1629 */     gb_cp8(ctx, 0xd3);
    /* JR Z,9 */
    /* 162b */     if (ctx->f_z) {
        ctx->pc = 0x1636;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x162d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_162d:
    /* CP $5c */
    /* 162d */     gb_cp8(ctx, 0x5c);
    /* JR Z,5 */
    /* 162f */     if (ctx->f_z) {
        ctx->pc = 0x1636;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1631;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1631:
    /* CP $0a */
    /* 1631 */     gb_cp8(ctx, 0x0a);
    /* RET NZ */
    /* 1633 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x1634;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1634:
    /* LD C,$ff */
    /* 1634 */     ctx->c = 0xff;
    ctx->pc = 0x1636;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1636:
    /* LD A,C */
    /* 1636 */     ctx->a = ctx->c;
    /* LDH ($FF00+$f1),A */
    /* 1637 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* CALL $2171 */
    /* 1639 */     gb_push16(ctx, 0x163c);
    ctx->pc = 0x2171;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_163c:
    /* LD A,($c14a) */
    /* 163c */     ctx->a = gb_read8(ctx, 0xc14a);
    /* AND A */
    /* 163f */     gb_and8(ctx, ctx->a);
    /* JR NZ,16 */
    /* 1640 */     if (!ctx->f_z) {
        ctx->pc = 0x1652;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1642;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_1642:
    /* LD A,($c16a) */
    /* 1642 */     ctx->a = gb_read8(ctx, 0xc16a);
    /* CP $05 */
    /* 1645 */     gb_cp8(ctx, 0x05);
    /* JR NZ,9 */
    /* 1647 */     if (!ctx->f_z) {
        ctx->pc = 0x1652;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1649;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_1649:
    /* XOR A */
    /* 1649 */     gb_xor8(ctx, ctx->a);
    /* LD ($c122),A */
    /* 164a */     gb_write8(ctx, 0xc122, ctx->a);
    /* LD A,$0c */
    /* 164d */     ctx->a = 0x0c;
    /* LD ($c16d),A */
    /* 164f */     gb_write8(ctx, 0xc16d, ctx->a);
    ctx->pc = 0x1652;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_1652:
    /* LD A,$05 */
    /* 1652 */     ctx->a = 0x05;
    /* CALL $142e */
    /* 1654 */     gb_push16(ctx, 0x1657);
    ctx->pc = 0x142e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_1657:
    /* JR C,34 */
    /* 1657 */     if (ctx->f_c) {
        ctx->pc = 0x167b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x1659;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1659:
    /* XOR A */
    /* 1659 */     gb_xor8(ctx, ctx->a);
    /* LD ($c19b),A */
    /* 165a */     gb_write8(ctx, 0xc19b, ctx->a);
    /* LD HL,$c200 */
    /* 165d */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 1660 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ce) */
    /* 1661 */     ctx->a = gb_read8(ctx, 0xffce);
    /* ADD A,$08 */
    /* 1663 */     gb_add8(ctx, 0x08);
    /* LD (HL),A */
    /* 1665 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c210 */
    /* 1666 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 1669 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$cd) */
    /* 166a */     ctx->a = gb_read8(ctx, 0xffcd);
    /* ADD A,$10 */
    /* 166c */     gb_add8(ctx, 0x10);
    /* LD (HL),A */
    /* 166e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c3b0 */
    /* 166f */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 1672 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$f1) */
    /* 1673 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* LD (HL),A */
    /* 1675 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD C,E */
    /* 1676 */     ctx->c = ctx->e;
    /* LD B,D */
    /* 1677 */     ctx->b = ctx->d;
    /* CALL $3939 */
    /* 1678 */     gb_push16(ctx, 0x167b);
    ctx->pc = 0x3939;
    gb_tick(ctx, 188);
    if (ctx->stopped) return;
    return;
loc_167b:
    /* CALL $2804 */
    /* 167b */     gb_push16(ctx, 0x167e);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_167e:
    /* AND $07 */
    /* 167e */     gb_and8(ctx, 0x07);
    /* RET NZ */
    /* 1680 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x1681;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1681:
    /* LDH A,($FF00+$af) */
    /* 1681 */     ctx->a = gb_read8(ctx, 0xffaf);
    /* CP $d3 */
    /* 1683 */     gb_cp8(ctx, 0xd3);
    /* RET Z */
    /* 1685 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x1686;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_1686:
    /* CALL $2804 */
    /* 1686 */     gb_push16(ctx, 0x1689);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_1689:
    /* RRA */
    /* 1689 */     gb_rra(ctx);
    /* LD A,$2e */
    /* 168a */     ctx->a = 0x2e;
    /* JR NC,2 */
    /* 168c */     if (!ctx->f_c) {
        ctx->pc = 0x1690;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x168e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_168e:
    /* LD A,$2d */
    /* 168e */     ctx->a = 0x2d;
    ctx->pc = 0x1690;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1690:
    /* CALL $3b7d */
    /* 1690 */     gb_push16(ctx, 0x1693);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_1693:
    /* RET C */
    /* 1693 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x1694;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1694:
    /* LD HL,$c200 */
    /* 1694 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 1697 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ce) */
    /* 1698 */     ctx->a = gb_read8(ctx, 0xffce);
    /* ADD A,$08 */
    /* 169a */     gb_add8(ctx, 0x08);
    /* LD (HL),A */
    /* 169c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c210 */
    /* 169d */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 16a0 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$cd) */
    /* 16a1 */     ctx->a = gb_read8(ctx, 0xffcd);
    /* ADD A,$10 */
    /* 16a3 */     gb_add8(ctx, 0x10);
    /* LD (HL),A */
    /* 16a5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c450 */
    /* 16a6 */     ctx->hl = 0xc450;
    /* ADD HL,DE */
    /* 16a9 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$80 */
    /* 16aa */     gb_write8(ctx, ctx->hl, 0x80);
    /* LD HL,$c2f0 */
    /* 16ac */     ctx->hl = 0xc2f0;
    /* ADD HL,DE */
    /* 16af */     gb_add16(ctx, ctx->de);
    /* LD (HL),$18 */
    /* 16b0 */     gb_write8(ctx, ctx->hl, 0x18);
    /* LD HL,$c320 */
    /* 16b2 */     ctx->hl = 0xc320;
    /* ADD HL,DE */
    /* 16b5 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$10 */
    /* 16b6 */     gb_write8(ctx, ctx->hl, 0x10);
    /* RET */
    /* 16b8 */     gb_ret(ctx);
    gb_tick(ctx, 208);
    return;
loc_16c1:
    /* LD C,A */
    /* 16c1 */     ctx->c = ctx->a;
    /* LD A,($c16d) */
    /* 16c2 */     ctx->a = gb_read8(ctx, 0xc16d);
    /* AND A */
    /* 16c5 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 16c6 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x16c7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_16c7:
    /* LDH A,($FF00+$9e) */
    /* 16c7 */     ctx->a = gb_read8(ctx, 0xff9e);
    ctx->pc = 0x16c9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_16c9:
    /* LD E,A */
    /* 16c9 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 16ca */     ctx->d = 0x00;
    /* LD HL,$16b9 */
    /* 16cc */     ctx->hl = 0x16b9;
    /* ADD HL,DE */
    /* 16cf */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x16d0;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_16d0:
    /* LDH A,($FF00+$98) */
    /* 16d0 */     ctx->a = gb_read8(ctx, 0xff98);
    /* ADD A,(HL) */
    /* 16d2 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$d7),A */
    /* 16d3 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD HL,$16bd */
    /* 16d5 */     ctx->hl = 0x16bd;
    /* ADD HL,DE */
    /* 16d8 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$99) */
    /* 16d9 */     ctx->a = gb_read8(ctx, 0xff99);
    /* ADD A,(HL) */
    /* 16db */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x16dc;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_16dc:
    /* LDH ($FF00+$d8),A */
    /* 16dc */     gb_write8(ctx, 0xffd8, ctx->a);
    ctx->pc = 0x16de;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_16de:
    /* LD A,$04 */
    /* 16de */     ctx->a = 0x04;
    /* LD ($c502),A */
    /* 16e0 */     gb_write8(ctx, 0xc502, ctx->a);
    /* CALL $0d11 */
    /* 16e3 */     gb_push16(ctx, 0x16e6);
    ctx->pc = 0xd11;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_16e6:
    /* LD A,$10 */
    /* 16e6 */     ctx->a = 0x10;
    /* LD ($c1c4),A */
    /* 16e8 */     gb_write8(ctx, 0xc1c4, ctx->a);
    /* LD A,C */
    /* 16eb */     ctx->a = ctx->c;
    ctx->pc = 0x16ec;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_16ec:
    /* AND $f0 */
    /* 16ec */     gb_and8(ctx, 0xf0);
    /* CP $90 */
    /* 16ee */     gb_cp8(ctx, 0x90);
    /* JR Z,5 */
    /* 16f0 */     if (ctx->f_z) {
        ctx->pc = 0x16f7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x16f2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_16f2:
    /* LD A,$07 */
    /* 16f2 */     ctx->a = 0x07;
    /* LDH ($FF00+$f2),A */
    /* 16f4 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* RET */
    /* 16f6 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_16f7:
    /* LD A,$17 */
    /* 16f7 */     ctx->a = 0x17;
    /* LDH ($FF00+$f4),A */
    /* 16f9 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* RET */
    /* 16fb */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 15d2 */
void func_15d2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x15d2: goto loc_15d2;
        case 0x15f8: goto loc_15f8;
        case 0x15fa: goto loc_15fa;
        case 0x1600: goto loc_1600;
        case 0x1601: goto loc_1601;
        case 0x1604: goto loc_1604;
        case 0x1605: goto loc_1605;
        case 0x160a: goto loc_160a;
        case 0x160f: goto loc_160f;
        case 0x1614: goto loc_1614;
        case 0x1616: goto loc_1616;
        case 0x1619: goto loc_1619;
        case 0x1621: goto loc_1621;
        case 0x1623: goto loc_1623;
        case 0x1627: goto loc_1627;
        case 0x1628: goto loc_1628;
        case 0x162d: goto loc_162d;
        case 0x1631: goto loc_1631;
        case 0x1634: goto loc_1634;
        case 0x1636: goto loc_1636;
        case 0x163c: goto loc_163c;
        case 0x1642: goto loc_1642;
        case 0x1649: goto loc_1649;
        case 0x1652: goto loc_1652;
        case 0x1657: goto loc_1657;
        case 0x1659: goto loc_1659;
        case 0x167b: goto loc_167b;
        case 0x167e: goto loc_167e;
        case 0x1681: goto loc_1681;
        case 0x1686: goto loc_1686;
        case 0x1689: goto loc_1689;
        case 0x168e: goto loc_168e;
        case 0x1690: goto loc_1690;
        case 0x1693: goto loc_1693;
        case 0x1694: goto loc_1694;
        case 0x16c1: goto loc_16c1;
        case 0x16c7: goto loc_16c7;
        case 0x16c9: goto loc_16c9;
        case 0x16d0: goto loc_16d0;
        case 0x16dc: goto loc_16dc;
        case 0x16de: goto loc_16de;
        case 0x16e6: goto loc_16e6;
        case 0x16ec: goto loc_16ec;
        case 0x16f2: goto loc_16f2;
        case 0x16f7: goto loc_16f7;
        default: break;
    }

loc_15d2:
    /* ADC A,(HL) */
    /* 15d2 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* DEC D */
    /* 15d3 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* ADD HL,DE */
    /* 15d4 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$98) */
    /* 15d5 */     ctx->a = gb_read8(ctx, 0xff98);
    /* ADD A,(HL) */
    /* 15d7 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* SUB $08 */
    /* 15d8 */     gb_sub8(ctx, 0x08);
    /* AND $f0 */
    /* 15da */     gb_and8(ctx, 0xf0);
    /* LDH ($FF00+$ce),A */
    /* 15dc */     gb_write8(ctx, 0xffce, ctx->a);
    /* SWAP r */
    /* 15de */     ctx->a = gb_swap(ctx, ctx->a);
    /* LD C,A */
    /* 15e0 */     ctx->c = ctx->a;
    /* LD HL,$159a */
    /* 15e1 */     ctx->hl = 0x159a;
    /* ADD HL,DE */
    /* 15e4 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$99) */
    /* 15e5 */     ctx->a = gb_read8(ctx, 0xff99);
    /* ADD A,(HL) */
    /* 15e7 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* SUB $10 */
    /* 15e8 */     gb_sub8(ctx, 0x10);
    /* AND $f0 */
    /* 15ea */     gb_and8(ctx, 0xf0);
    /* LDH ($FF00+$cd),A */
    /* 15ec */     gb_write8(ctx, 0xffcd, ctx->a);
    /* OR C */
    /* 15ee */     gb_or8(ctx, ctx->c);
    /* LD E,A */
    /* 15ef */     ctx->e = ctx->a;
    /* LD HL,$d711 */
    /* 15f0 */     ctx->hl = 0xd711;
    /* ADD HL,DE */
    /* 15f3 */     gb_add16(ctx, ctx->de);
    /* LD A,H */
    /* 15f4 */     ctx->a = ctx->h;
    /* CP $d7 */
    /* 15f5 */     gb_cp8(ctx, 0xd7);
    /* RET NZ */
    /* 15f7 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x15f8;
    gb_tick(ctx, 196);
    if (ctx->stopped) return;
loc_15f8:
    /* PUSH DE */
    /* 15f8 */     gb_push16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 15f9 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x15fa;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_15fa:
    /* LDH ($FF00+$af),A */
    /* 15fa */     gb_write8(ctx, 0xffaf, ctx->a);
    /* LD E,A */
    /* 15fc */     ctx->e = ctx->a;
    /* LD A,($dba5) */
    /* 15fd */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x1600;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_1600:
    /* LD D,A */
    /* 1600 */     ctx->d = ctx->a;
    ctx->pc = 0x1601;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1601:
    /* CALL $2a1d */
    /* 1601 */     gb_push16(ctx, 0x1604);
    ctx->pc = 0x2a1d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_1604:
    /* POP DE */
    /* 1604 */     ctx->de = gb_pop16(ctx);
    ctx->pc = 0x1605;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1605:
    /* CP $d0 */
    /* 1605 */     gb_cp8(ctx, 0xd0);
    /* JP C,$160f */
    /* 1607 */     if (ctx->f_c) {
        ctx->pc = 0x160f;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x160a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_160a:
    /* CP $d4 */
    /* 160a */     gb_cp8(ctx, 0xd4);
    /* JP C,$16c1 */
    /* 160c */     if (ctx->f_c) {
        ctx->pc = 0x16c1;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x160f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_160f:
    /* CP $90 */
    /* 160f */     gb_cp8(ctx, 0x90);
    /* JP NC,$16c1 */
    /* 1611 */     if (!ctx->f_c) {
        ctx->pc = 0x16c1;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x1614;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_1614:
    /* CP $01 */
    /* 1614 */     gb_cp8(ctx, 0x01);
    ctx->pc = 0x1616;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1616:
    /* JP Z,$16c1 */
    /* 1616 */     if (ctx->f_z) {
        ctx->pc = 0x16c1;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1619;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1619:
    /* LD C,$00 */
    /* 1619 */     ctx->c = 0x00;
    /* LD A,($dba5) */
    /* 161b */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 161e */     gb_and8(ctx, ctx->a);
    /* LDH A,($FF00+$af) */
    /* 161f */     ctx->a = gb_read8(ctx, 0xffaf);
    ctx->pc = 0x1621;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_1621:
    /* JR Z,5 */
    /* 1621 */     if (ctx->f_z) {
        ctx->pc = 0x1628;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1623;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1623:
    /* CP $dd */
    /* 1623 */     gb_cp8(ctx, 0xdd);
    /* JR Z,15 */
    /* 1625 */     if (ctx->f_z) {
        ctx->pc = 0x1636;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1627;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1627:
    /* RET */
    /* 1627 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_1628:
    /* INC C */
    /* 1628 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CP $d3 */
    /* 1629 */     gb_cp8(ctx, 0xd3);
    /* JR Z,9 */
    /* 162b */     if (ctx->f_z) {
        ctx->pc = 0x1636;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x162d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_162d:
    /* CP $5c */
    /* 162d */     gb_cp8(ctx, 0x5c);
    /* JR Z,5 */
    /* 162f */     if (ctx->f_z) {
        ctx->pc = 0x1636;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1631;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1631:
    /* CP $0a */
    /* 1631 */     gb_cp8(ctx, 0x0a);
    /* RET NZ */
    /* 1633 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x1634;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1634:
    /* LD C,$ff */
    /* 1634 */     ctx->c = 0xff;
    ctx->pc = 0x1636;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1636:
    /* LD A,C */
    /* 1636 */     ctx->a = ctx->c;
    /* LDH ($FF00+$f1),A */
    /* 1637 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* CALL $2171 */
    /* 1639 */     gb_push16(ctx, 0x163c);
    ctx->pc = 0x2171;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_163c:
    /* LD A,($c14a) */
    /* 163c */     ctx->a = gb_read8(ctx, 0xc14a);
    /* AND A */
    /* 163f */     gb_and8(ctx, ctx->a);
    /* JR NZ,16 */
    /* 1640 */     if (!ctx->f_z) {
        ctx->pc = 0x1652;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1642;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_1642:
    /* LD A,($c16a) */
    /* 1642 */     ctx->a = gb_read8(ctx, 0xc16a);
    /* CP $05 */
    /* 1645 */     gb_cp8(ctx, 0x05);
    /* JR NZ,9 */
    /* 1647 */     if (!ctx->f_z) {
        ctx->pc = 0x1652;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1649;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_1649:
    /* XOR A */
    /* 1649 */     gb_xor8(ctx, ctx->a);
    /* LD ($c122),A */
    /* 164a */     gb_write8(ctx, 0xc122, ctx->a);
    /* LD A,$0c */
    /* 164d */     ctx->a = 0x0c;
    /* LD ($c16d),A */
    /* 164f */     gb_write8(ctx, 0xc16d, ctx->a);
    ctx->pc = 0x1652;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_1652:
    /* LD A,$05 */
    /* 1652 */     ctx->a = 0x05;
    /* CALL $142e */
    /* 1654 */     gb_push16(ctx, 0x1657);
    ctx->pc = 0x142e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_1657:
    /* JR C,34 */
    /* 1657 */     if (ctx->f_c) {
        ctx->pc = 0x167b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x1659;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1659:
    /* XOR A */
    /* 1659 */     gb_xor8(ctx, ctx->a);
    /* LD ($c19b),A */
    /* 165a */     gb_write8(ctx, 0xc19b, ctx->a);
    /* LD HL,$c200 */
    /* 165d */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 1660 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ce) */
    /* 1661 */     ctx->a = gb_read8(ctx, 0xffce);
    /* ADD A,$08 */
    /* 1663 */     gb_add8(ctx, 0x08);
    /* LD (HL),A */
    /* 1665 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c210 */
    /* 1666 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 1669 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$cd) */
    /* 166a */     ctx->a = gb_read8(ctx, 0xffcd);
    /* ADD A,$10 */
    /* 166c */     gb_add8(ctx, 0x10);
    /* LD (HL),A */
    /* 166e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c3b0 */
    /* 166f */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 1672 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$f1) */
    /* 1673 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* LD (HL),A */
    /* 1675 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD C,E */
    /* 1676 */     ctx->c = ctx->e;
    /* LD B,D */
    /* 1677 */     ctx->b = ctx->d;
    /* CALL $3939 */
    /* 1678 */     gb_push16(ctx, 0x167b);
    ctx->pc = 0x3939;
    gb_tick(ctx, 188);
    if (ctx->stopped) return;
    return;
loc_167b:
    /* CALL $2804 */
    /* 167b */     gb_push16(ctx, 0x167e);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_167e:
    /* AND $07 */
    /* 167e */     gb_and8(ctx, 0x07);
    /* RET NZ */
    /* 1680 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x1681;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1681:
    /* LDH A,($FF00+$af) */
    /* 1681 */     ctx->a = gb_read8(ctx, 0xffaf);
    /* CP $d3 */
    /* 1683 */     gb_cp8(ctx, 0xd3);
    /* RET Z */
    /* 1685 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x1686;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_1686:
    /* CALL $2804 */
    /* 1686 */     gb_push16(ctx, 0x1689);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_1689:
    /* RRA */
    /* 1689 */     gb_rra(ctx);
    /* LD A,$2e */
    /* 168a */     ctx->a = 0x2e;
    /* JR NC,2 */
    /* 168c */     if (!ctx->f_c) {
        ctx->pc = 0x1690;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x168e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_168e:
    /* LD A,$2d */
    /* 168e */     ctx->a = 0x2d;
    ctx->pc = 0x1690;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1690:
    /* CALL $3b7d */
    /* 1690 */     gb_push16(ctx, 0x1693);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_1693:
    /* RET C */
    /* 1693 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x1694;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1694:
    /* LD HL,$c200 */
    /* 1694 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 1697 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ce) */
    /* 1698 */     ctx->a = gb_read8(ctx, 0xffce);
    /* ADD A,$08 */
    /* 169a */     gb_add8(ctx, 0x08);
    /* LD (HL),A */
    /* 169c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c210 */
    /* 169d */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 16a0 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$cd) */
    /* 16a1 */     ctx->a = gb_read8(ctx, 0xffcd);
    /* ADD A,$10 */
    /* 16a3 */     gb_add8(ctx, 0x10);
    /* LD (HL),A */
    /* 16a5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c450 */
    /* 16a6 */     ctx->hl = 0xc450;
    /* ADD HL,DE */
    /* 16a9 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$80 */
    /* 16aa */     gb_write8(ctx, ctx->hl, 0x80);
    /* LD HL,$c2f0 */
    /* 16ac */     ctx->hl = 0xc2f0;
    /* ADD HL,DE */
    /* 16af */     gb_add16(ctx, ctx->de);
    /* LD (HL),$18 */
    /* 16b0 */     gb_write8(ctx, ctx->hl, 0x18);
    /* LD HL,$c320 */
    /* 16b2 */     ctx->hl = 0xc320;
    /* ADD HL,DE */
    /* 16b5 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$10 */
    /* 16b6 */     gb_write8(ctx, ctx->hl, 0x10);
    /* RET */
    /* 16b8 */     gb_ret(ctx);
    gb_tick(ctx, 208);
    return;
loc_16c1:
    /* LD C,A */
    /* 16c1 */     ctx->c = ctx->a;
    /* LD A,($c16d) */
    /* 16c2 */     ctx->a = gb_read8(ctx, 0xc16d);
    /* AND A */
    /* 16c5 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 16c6 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x16c7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_16c7:
    /* LDH A,($FF00+$9e) */
    /* 16c7 */     ctx->a = gb_read8(ctx, 0xff9e);
    ctx->pc = 0x16c9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_16c9:
    /* LD E,A */
    /* 16c9 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 16ca */     ctx->d = 0x00;
    /* LD HL,$16b9 */
    /* 16cc */     ctx->hl = 0x16b9;
    /* ADD HL,DE */
    /* 16cf */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x16d0;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_16d0:
    /* LDH A,($FF00+$98) */
    /* 16d0 */     ctx->a = gb_read8(ctx, 0xff98);
    /* ADD A,(HL) */
    /* 16d2 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$d7),A */
    /* 16d3 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD HL,$16bd */
    /* 16d5 */     ctx->hl = 0x16bd;
    /* ADD HL,DE */
    /* 16d8 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$99) */
    /* 16d9 */     ctx->a = gb_read8(ctx, 0xff99);
    /* ADD A,(HL) */
    /* 16db */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x16dc;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_16dc:
    /* LDH ($FF00+$d8),A */
    /* 16dc */     gb_write8(ctx, 0xffd8, ctx->a);
    ctx->pc = 0x16de;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_16de:
    /* LD A,$04 */
    /* 16de */     ctx->a = 0x04;
    /* LD ($c502),A */
    /* 16e0 */     gb_write8(ctx, 0xc502, ctx->a);
    /* CALL $0d11 */
    /* 16e3 */     gb_push16(ctx, 0x16e6);
    ctx->pc = 0xd11;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_16e6:
    /* LD A,$10 */
    /* 16e6 */     ctx->a = 0x10;
    /* LD ($c1c4),A */
    /* 16e8 */     gb_write8(ctx, 0xc1c4, ctx->a);
    /* LD A,C */
    /* 16eb */     ctx->a = ctx->c;
    ctx->pc = 0x16ec;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_16ec:
    /* AND $f0 */
    /* 16ec */     gb_and8(ctx, 0xf0);
    /* CP $90 */
    /* 16ee */     gb_cp8(ctx, 0x90);
    /* JR Z,5 */
    /* 16f0 */     if (ctx->f_z) {
        ctx->pc = 0x16f7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x16f2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_16f2:
    /* LD A,$07 */
    /* 16f2 */     ctx->a = 0x07;
    /* LDH ($FF00+$f2),A */
    /* 16f4 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* RET */
    /* 16f6 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_16f7:
    /* LD A,$17 */
    /* 16f7 */     ctx->a = 0x17;
    /* LDH ($FF00+$f4),A */
    /* 16f9 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* RET */
    /* 16fb */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 1608 */
void func_1608(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x1608: goto loc_1608;
        case 0x160e: goto loc_160e;
        case 0x1614: goto loc_1614;
        case 0x1616: goto loc_1616;
        case 0x1619: goto loc_1619;
        case 0x1621: goto loc_1621;
        case 0x1623: goto loc_1623;
        case 0x1627: goto loc_1627;
        case 0x1628: goto loc_1628;
        case 0x162d: goto loc_162d;
        case 0x1631: goto loc_1631;
        case 0x1634: goto loc_1634;
        case 0x1636: goto loc_1636;
        case 0x163c: goto loc_163c;
        case 0x1642: goto loc_1642;
        case 0x1649: goto loc_1649;
        case 0x1652: goto loc_1652;
        case 0x1657: goto loc_1657;
        case 0x1659: goto loc_1659;
        case 0x167b: goto loc_167b;
        case 0x167e: goto loc_167e;
        case 0x1681: goto loc_1681;
        case 0x1686: goto loc_1686;
        case 0x1689: goto loc_1689;
        case 0x168e: goto loc_168e;
        case 0x1690: goto loc_1690;
        case 0x1693: goto loc_1693;
        case 0x1694: goto loc_1694;
        case 0x16c1: goto loc_16c1;
        case 0x16c7: goto loc_16c7;
        case 0x16c9: goto loc_16c9;
        case 0x16d0: goto loc_16d0;
        case 0x16dc: goto loc_16dc;
        case 0x16de: goto loc_16de;
        case 0x16e6: goto loc_16e6;
        case 0x16ec: goto loc_16ec;
        case 0x16f2: goto loc_16f2;
        case 0x16f7: goto loc_16f7;
        default: break;
    }

loc_1608:
    /* RRCA */
    /* 1608 */     gb_rrca(ctx);
    /* LD D,$fe */
    /* 1609 */     ctx->d = 0xfe;
    /* CALL NC,$c1da */
    /* 160b */     if (!ctx->f_c) {
        gb_push16(ctx, 0x160e);
        ctx->pc = 0xc1da;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x160e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_160e:
    /* LD D,$fe */
    /* 160e */     ctx->d = 0xfe;
    /* SUB B */
    /* 1610 */     gb_sub8(ctx, ctx->b);
    /* JP NC,$16c1 */
    /* 1611 */     if (!ctx->f_c) {
        ctx->pc = 0x16c1;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x1614;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_1614:
    /* CP $01 */
    /* 1614 */     gb_cp8(ctx, 0x01);
    ctx->pc = 0x1616;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1616:
    /* JP Z,$16c1 */
    /* 1616 */     if (ctx->f_z) {
        ctx->pc = 0x16c1;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1619;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1619:
    /* LD C,$00 */
    /* 1619 */     ctx->c = 0x00;
    /* LD A,($dba5) */
    /* 161b */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 161e */     gb_and8(ctx, ctx->a);
    /* LDH A,($FF00+$af) */
    /* 161f */     ctx->a = gb_read8(ctx, 0xffaf);
    ctx->pc = 0x1621;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_1621:
    /* JR Z,5 */
    /* 1621 */     if (ctx->f_z) {
        ctx->pc = 0x1628;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1623;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1623:
    /* CP $dd */
    /* 1623 */     gb_cp8(ctx, 0xdd);
    /* JR Z,15 */
    /* 1625 */     if (ctx->f_z) {
        ctx->pc = 0x1636;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1627;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1627:
    /* RET */
    /* 1627 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_1628:
    /* INC C */
    /* 1628 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CP $d3 */
    /* 1629 */     gb_cp8(ctx, 0xd3);
    /* JR Z,9 */
    /* 162b */     if (ctx->f_z) {
        ctx->pc = 0x1636;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x162d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_162d:
    /* CP $5c */
    /* 162d */     gb_cp8(ctx, 0x5c);
    /* JR Z,5 */
    /* 162f */     if (ctx->f_z) {
        ctx->pc = 0x1636;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1631;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1631:
    /* CP $0a */
    /* 1631 */     gb_cp8(ctx, 0x0a);
    /* RET NZ */
    /* 1633 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x1634;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1634:
    /* LD C,$ff */
    /* 1634 */     ctx->c = 0xff;
    ctx->pc = 0x1636;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1636:
    /* LD A,C */
    /* 1636 */     ctx->a = ctx->c;
    /* LDH ($FF00+$f1),A */
    /* 1637 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* CALL $2171 */
    /* 1639 */     gb_push16(ctx, 0x163c);
    ctx->pc = 0x2171;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_163c:
    /* LD A,($c14a) */
    /* 163c */     ctx->a = gb_read8(ctx, 0xc14a);
    /* AND A */
    /* 163f */     gb_and8(ctx, ctx->a);
    /* JR NZ,16 */
    /* 1640 */     if (!ctx->f_z) {
        ctx->pc = 0x1652;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1642;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_1642:
    /* LD A,($c16a) */
    /* 1642 */     ctx->a = gb_read8(ctx, 0xc16a);
    /* CP $05 */
    /* 1645 */     gb_cp8(ctx, 0x05);
    /* JR NZ,9 */
    /* 1647 */     if (!ctx->f_z) {
        ctx->pc = 0x1652;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1649;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_1649:
    /* XOR A */
    /* 1649 */     gb_xor8(ctx, ctx->a);
    /* LD ($c122),A */
    /* 164a */     gb_write8(ctx, 0xc122, ctx->a);
    /* LD A,$0c */
    /* 164d */     ctx->a = 0x0c;
    /* LD ($c16d),A */
    /* 164f */     gb_write8(ctx, 0xc16d, ctx->a);
    ctx->pc = 0x1652;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_1652:
    /* LD A,$05 */
    /* 1652 */     ctx->a = 0x05;
    /* CALL $142e */
    /* 1654 */     gb_push16(ctx, 0x1657);
    ctx->pc = 0x142e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_1657:
    /* JR C,34 */
    /* 1657 */     if (ctx->f_c) {
        ctx->pc = 0x167b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x1659;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1659:
    /* XOR A */
    /* 1659 */     gb_xor8(ctx, ctx->a);
    /* LD ($c19b),A */
    /* 165a */     gb_write8(ctx, 0xc19b, ctx->a);
    /* LD HL,$c200 */
    /* 165d */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 1660 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ce) */
    /* 1661 */     ctx->a = gb_read8(ctx, 0xffce);
    /* ADD A,$08 */
    /* 1663 */     gb_add8(ctx, 0x08);
    /* LD (HL),A */
    /* 1665 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c210 */
    /* 1666 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 1669 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$cd) */
    /* 166a */     ctx->a = gb_read8(ctx, 0xffcd);
    /* ADD A,$10 */
    /* 166c */     gb_add8(ctx, 0x10);
    /* LD (HL),A */
    /* 166e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c3b0 */
    /* 166f */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 1672 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$f1) */
    /* 1673 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* LD (HL),A */
    /* 1675 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD C,E */
    /* 1676 */     ctx->c = ctx->e;
    /* LD B,D */
    /* 1677 */     ctx->b = ctx->d;
    /* CALL $3939 */
    /* 1678 */     gb_push16(ctx, 0x167b);
    ctx->pc = 0x3939;
    gb_tick(ctx, 188);
    if (ctx->stopped) return;
    return;
loc_167b:
    /* CALL $2804 */
    /* 167b */     gb_push16(ctx, 0x167e);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_167e:
    /* AND $07 */
    /* 167e */     gb_and8(ctx, 0x07);
    /* RET NZ */
    /* 1680 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x1681;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1681:
    /* LDH A,($FF00+$af) */
    /* 1681 */     ctx->a = gb_read8(ctx, 0xffaf);
    /* CP $d3 */
    /* 1683 */     gb_cp8(ctx, 0xd3);
    /* RET Z */
    /* 1685 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x1686;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_1686:
    /* CALL $2804 */
    /* 1686 */     gb_push16(ctx, 0x1689);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_1689:
    /* RRA */
    /* 1689 */     gb_rra(ctx);
    /* LD A,$2e */
    /* 168a */     ctx->a = 0x2e;
    /* JR NC,2 */
    /* 168c */     if (!ctx->f_c) {
        ctx->pc = 0x1690;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x168e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_168e:
    /* LD A,$2d */
    /* 168e */     ctx->a = 0x2d;
    ctx->pc = 0x1690;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1690:
    /* CALL $3b7d */
    /* 1690 */     gb_push16(ctx, 0x1693);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_1693:
    /* RET C */
    /* 1693 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x1694;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1694:
    /* LD HL,$c200 */
    /* 1694 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 1697 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ce) */
    /* 1698 */     ctx->a = gb_read8(ctx, 0xffce);
    /* ADD A,$08 */
    /* 169a */     gb_add8(ctx, 0x08);
    /* LD (HL),A */
    /* 169c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c210 */
    /* 169d */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 16a0 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$cd) */
    /* 16a1 */     ctx->a = gb_read8(ctx, 0xffcd);
    /* ADD A,$10 */
    /* 16a3 */     gb_add8(ctx, 0x10);
    /* LD (HL),A */
    /* 16a5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c450 */
    /* 16a6 */     ctx->hl = 0xc450;
    /* ADD HL,DE */
    /* 16a9 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$80 */
    /* 16aa */     gb_write8(ctx, ctx->hl, 0x80);
    /* LD HL,$c2f0 */
    /* 16ac */     ctx->hl = 0xc2f0;
    /* ADD HL,DE */
    /* 16af */     gb_add16(ctx, ctx->de);
    /* LD (HL),$18 */
    /* 16b0 */     gb_write8(ctx, ctx->hl, 0x18);
    /* LD HL,$c320 */
    /* 16b2 */     ctx->hl = 0xc320;
    /* ADD HL,DE */
    /* 16b5 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$10 */
    /* 16b6 */     gb_write8(ctx, ctx->hl, 0x10);
    /* RET */
    /* 16b8 */     gb_ret(ctx);
    gb_tick(ctx, 208);
    return;
loc_16c1:
    /* LD C,A */
    /* 16c1 */     ctx->c = ctx->a;
    /* LD A,($c16d) */
    /* 16c2 */     ctx->a = gb_read8(ctx, 0xc16d);
    /* AND A */
    /* 16c5 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 16c6 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x16c7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_16c7:
    /* LDH A,($FF00+$9e) */
    /* 16c7 */     ctx->a = gb_read8(ctx, 0xff9e);
    ctx->pc = 0x16c9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_16c9:
    /* LD E,A */
    /* 16c9 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 16ca */     ctx->d = 0x00;
    /* LD HL,$16b9 */
    /* 16cc */     ctx->hl = 0x16b9;
    /* ADD HL,DE */
    /* 16cf */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x16d0;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_16d0:
    /* LDH A,($FF00+$98) */
    /* 16d0 */     ctx->a = gb_read8(ctx, 0xff98);
    /* ADD A,(HL) */
    /* 16d2 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$d7),A */
    /* 16d3 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD HL,$16bd */
    /* 16d5 */     ctx->hl = 0x16bd;
    /* ADD HL,DE */
    /* 16d8 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$99) */
    /* 16d9 */     ctx->a = gb_read8(ctx, 0xff99);
    /* ADD A,(HL) */
    /* 16db */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x16dc;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_16dc:
    /* LDH ($FF00+$d8),A */
    /* 16dc */     gb_write8(ctx, 0xffd8, ctx->a);
    ctx->pc = 0x16de;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_16de:
    /* LD A,$04 */
    /* 16de */     ctx->a = 0x04;
    /* LD ($c502),A */
    /* 16e0 */     gb_write8(ctx, 0xc502, ctx->a);
    /* CALL $0d11 */
    /* 16e3 */     gb_push16(ctx, 0x16e6);
    ctx->pc = 0xd11;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_16e6:
    /* LD A,$10 */
    /* 16e6 */     ctx->a = 0x10;
    /* LD ($c1c4),A */
    /* 16e8 */     gb_write8(ctx, 0xc1c4, ctx->a);
    /* LD A,C */
    /* 16eb */     ctx->a = ctx->c;
    ctx->pc = 0x16ec;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_16ec:
    /* AND $f0 */
    /* 16ec */     gb_and8(ctx, 0xf0);
    /* CP $90 */
    /* 16ee */     gb_cp8(ctx, 0x90);
    /* JR Z,5 */
    /* 16f0 */     if (ctx->f_z) {
        ctx->pc = 0x16f7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x16f2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_16f2:
    /* LD A,$07 */
    /* 16f2 */     ctx->a = 0x07;
    /* LDH ($FF00+$f2),A */
    /* 16f4 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* RET */
    /* 16f6 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_16f7:
    /* LD A,$17 */
    /* 16f7 */     ctx->a = 0x17;
    /* LDH ($FF00+$f4),A */
    /* 16f9 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* RET */
    /* 16fb */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 1618 */
void func_1618(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x1618: goto loc_1618;
        case 0x1621: goto loc_1621;
        case 0x1623: goto loc_1623;
        case 0x1627: goto loc_1627;
        case 0x1628: goto loc_1628;
        case 0x162d: goto loc_162d;
        case 0x1631: goto loc_1631;
        case 0x1634: goto loc_1634;
        case 0x1636: goto loc_1636;
        case 0x163c: goto loc_163c;
        case 0x1642: goto loc_1642;
        case 0x1649: goto loc_1649;
        case 0x1652: goto loc_1652;
        case 0x1657: goto loc_1657;
        case 0x1659: goto loc_1659;
        case 0x167b: goto loc_167b;
        case 0x167e: goto loc_167e;
        case 0x1681: goto loc_1681;
        case 0x1686: goto loc_1686;
        case 0x1689: goto loc_1689;
        case 0x168e: goto loc_168e;
        case 0x1690: goto loc_1690;
        case 0x1693: goto loc_1693;
        case 0x1694: goto loc_1694;
        default: break;
    }

loc_1618:
    /* LD D,$0e */
    /* 1618 */     ctx->d = 0x0e;
    /* NOP */
    /* 161a */     /* NOP */
    /* LD A,($dba5) */
    /* 161b */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 161e */     gb_and8(ctx, ctx->a);
    /* LDH A,($FF00+$af) */
    /* 161f */     ctx->a = gb_read8(ctx, 0xffaf);
    ctx->pc = 0x1621;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_1621:
    /* JR Z,5 */
    /* 1621 */     if (ctx->f_z) {
        ctx->pc = 0x1628;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1623;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1623:
    /* CP $dd */
    /* 1623 */     gb_cp8(ctx, 0xdd);
    /* JR Z,15 */
    /* 1625 */     if (ctx->f_z) {
        ctx->pc = 0x1636;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1627;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1627:
    /* RET */
    /* 1627 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_1628:
    /* INC C */
    /* 1628 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CP $d3 */
    /* 1629 */     gb_cp8(ctx, 0xd3);
    /* JR Z,9 */
    /* 162b */     if (ctx->f_z) {
        ctx->pc = 0x1636;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x162d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_162d:
    /* CP $5c */
    /* 162d */     gb_cp8(ctx, 0x5c);
    /* JR Z,5 */
    /* 162f */     if (ctx->f_z) {
        ctx->pc = 0x1636;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1631;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1631:
    /* CP $0a */
    /* 1631 */     gb_cp8(ctx, 0x0a);
    /* RET NZ */
    /* 1633 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x1634;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1634:
    /* LD C,$ff */
    /* 1634 */     ctx->c = 0xff;
    ctx->pc = 0x1636;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1636:
    /* LD A,C */
    /* 1636 */     ctx->a = ctx->c;
    /* LDH ($FF00+$f1),A */
    /* 1637 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* CALL $2171 */
    /* 1639 */     gb_push16(ctx, 0x163c);
    ctx->pc = 0x2171;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_163c:
    /* LD A,($c14a) */
    /* 163c */     ctx->a = gb_read8(ctx, 0xc14a);
    /* AND A */
    /* 163f */     gb_and8(ctx, ctx->a);
    /* JR NZ,16 */
    /* 1640 */     if (!ctx->f_z) {
        ctx->pc = 0x1652;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1642;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_1642:
    /* LD A,($c16a) */
    /* 1642 */     ctx->a = gb_read8(ctx, 0xc16a);
    /* CP $05 */
    /* 1645 */     gb_cp8(ctx, 0x05);
    /* JR NZ,9 */
    /* 1647 */     if (!ctx->f_z) {
        ctx->pc = 0x1652;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1649;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_1649:
    /* XOR A */
    /* 1649 */     gb_xor8(ctx, ctx->a);
    /* LD ($c122),A */
    /* 164a */     gb_write8(ctx, 0xc122, ctx->a);
    /* LD A,$0c */
    /* 164d */     ctx->a = 0x0c;
    /* LD ($c16d),A */
    /* 164f */     gb_write8(ctx, 0xc16d, ctx->a);
    ctx->pc = 0x1652;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_1652:
    /* LD A,$05 */
    /* 1652 */     ctx->a = 0x05;
    /* CALL $142e */
    /* 1654 */     gb_push16(ctx, 0x1657);
    ctx->pc = 0x142e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_1657:
    /* JR C,34 */
    /* 1657 */     if (ctx->f_c) {
        ctx->pc = 0x167b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x1659;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1659:
    /* XOR A */
    /* 1659 */     gb_xor8(ctx, ctx->a);
    /* LD ($c19b),A */
    /* 165a */     gb_write8(ctx, 0xc19b, ctx->a);
    /* LD HL,$c200 */
    /* 165d */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 1660 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ce) */
    /* 1661 */     ctx->a = gb_read8(ctx, 0xffce);
    /* ADD A,$08 */
    /* 1663 */     gb_add8(ctx, 0x08);
    /* LD (HL),A */
    /* 1665 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c210 */
    /* 1666 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 1669 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$cd) */
    /* 166a */     ctx->a = gb_read8(ctx, 0xffcd);
    /* ADD A,$10 */
    /* 166c */     gb_add8(ctx, 0x10);
    /* LD (HL),A */
    /* 166e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c3b0 */
    /* 166f */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 1672 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$f1) */
    /* 1673 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* LD (HL),A */
    /* 1675 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD C,E */
    /* 1676 */     ctx->c = ctx->e;
    /* LD B,D */
    /* 1677 */     ctx->b = ctx->d;
    /* CALL $3939 */
    /* 1678 */     gb_push16(ctx, 0x167b);
    ctx->pc = 0x3939;
    gb_tick(ctx, 188);
    if (ctx->stopped) return;
    return;
loc_167b:
    /* CALL $2804 */
    /* 167b */     gb_push16(ctx, 0x167e);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_167e:
    /* AND $07 */
    /* 167e */     gb_and8(ctx, 0x07);
    /* RET NZ */
    /* 1680 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x1681;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1681:
    /* LDH A,($FF00+$af) */
    /* 1681 */     ctx->a = gb_read8(ctx, 0xffaf);
    /* CP $d3 */
    /* 1683 */     gb_cp8(ctx, 0xd3);
    /* RET Z */
    /* 1685 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x1686;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_1686:
    /* CALL $2804 */
    /* 1686 */     gb_push16(ctx, 0x1689);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_1689:
    /* RRA */
    /* 1689 */     gb_rra(ctx);
    /* LD A,$2e */
    /* 168a */     ctx->a = 0x2e;
    /* JR NC,2 */
    /* 168c */     if (!ctx->f_c) {
        ctx->pc = 0x1690;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x168e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_168e:
    /* LD A,$2d */
    /* 168e */     ctx->a = 0x2d;
    ctx->pc = 0x1690;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1690:
    /* CALL $3b7d */
    /* 1690 */     gb_push16(ctx, 0x1693);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_1693:
    /* RET C */
    /* 1693 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x1694;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1694:
    /* LD HL,$c200 */
    /* 1694 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 1697 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ce) */
    /* 1698 */     ctx->a = gb_read8(ctx, 0xffce);
    /* ADD A,$08 */
    /* 169a */     gb_add8(ctx, 0x08);
    /* LD (HL),A */
    /* 169c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c210 */
    /* 169d */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 16a0 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$cd) */
    /* 16a1 */     ctx->a = gb_read8(ctx, 0xffcd);
    /* ADD A,$10 */
    /* 16a3 */     gb_add8(ctx, 0x10);
    /* LD (HL),A */
    /* 16a5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c450 */
    /* 16a6 */     ctx->hl = 0xc450;
    /* ADD HL,DE */
    /* 16a9 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$80 */
    /* 16aa */     gb_write8(ctx, ctx->hl, 0x80);
    /* LD HL,$c2f0 */
    /* 16ac */     ctx->hl = 0xc2f0;
    /* ADD HL,DE */
    /* 16af */     gb_add16(ctx, ctx->de);
    /* LD (HL),$18 */
    /* 16b0 */     gb_write8(ctx, ctx->hl, 0x18);
    /* LD HL,$c320 */
    /* 16b2 */     ctx->hl = 0xc320;
    /* ADD HL,DE */
    /* 16b5 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$10 */
    /* 16b6 */     gb_write8(ctx, ctx->hl, 0x10);
    /* RET */
    /* 16b8 */     gb_ret(ctx);
    gb_tick(ctx, 208);
    return;
}

/* Function at 1620 */
void func_1620(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x1620: goto loc_1620;
        case 0x1621: goto loc_1621;
        case 0x1623: goto loc_1623;
        case 0x1627: goto loc_1627;
        case 0x1628: goto loc_1628;
        case 0x162d: goto loc_162d;
        case 0x1631: goto loc_1631;
        case 0x1634: goto loc_1634;
        case 0x1636: goto loc_1636;
        case 0x163c: goto loc_163c;
        case 0x1642: goto loc_1642;
        case 0x1649: goto loc_1649;
        case 0x1652: goto loc_1652;
        case 0x1657: goto loc_1657;
        case 0x1659: goto loc_1659;
        case 0x167b: goto loc_167b;
        case 0x167e: goto loc_167e;
        case 0x1681: goto loc_1681;
        case 0x1686: goto loc_1686;
        case 0x1689: goto loc_1689;
        case 0x168e: goto loc_168e;
        case 0x1690: goto loc_1690;
        case 0x1693: goto loc_1693;
        case 0x1694: goto loc_1694;
        default: break;
    }

loc_1620:
    /* XOR A */
    /* 1620 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x1621;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1621:
    /* JR Z,5 */
    /* 1621 */     if (ctx->f_z) {
        ctx->pc = 0x1628;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1623;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1623:
    /* CP $dd */
    /* 1623 */     gb_cp8(ctx, 0xdd);
    /* JR Z,15 */
    /* 1625 */     if (ctx->f_z) {
        ctx->pc = 0x1636;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1627;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1627:
    /* RET */
    /* 1627 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_1628:
    /* INC C */
    /* 1628 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CP $d3 */
    /* 1629 */     gb_cp8(ctx, 0xd3);
    /* JR Z,9 */
    /* 162b */     if (ctx->f_z) {
        ctx->pc = 0x1636;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x162d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_162d:
    /* CP $5c */
    /* 162d */     gb_cp8(ctx, 0x5c);
    /* JR Z,5 */
    /* 162f */     if (ctx->f_z) {
        ctx->pc = 0x1636;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1631;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1631:
    /* CP $0a */
    /* 1631 */     gb_cp8(ctx, 0x0a);
    /* RET NZ */
    /* 1633 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x1634;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1634:
    /* LD C,$ff */
    /* 1634 */     ctx->c = 0xff;
    ctx->pc = 0x1636;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1636:
    /* LD A,C */
    /* 1636 */     ctx->a = ctx->c;
    /* LDH ($FF00+$f1),A */
    /* 1637 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* CALL $2171 */
    /* 1639 */     gb_push16(ctx, 0x163c);
    ctx->pc = 0x2171;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_163c:
    /* LD A,($c14a) */
    /* 163c */     ctx->a = gb_read8(ctx, 0xc14a);
    /* AND A */
    /* 163f */     gb_and8(ctx, ctx->a);
    /* JR NZ,16 */
    /* 1640 */     if (!ctx->f_z) {
        ctx->pc = 0x1652;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1642;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_1642:
    /* LD A,($c16a) */
    /* 1642 */     ctx->a = gb_read8(ctx, 0xc16a);
    /* CP $05 */
    /* 1645 */     gb_cp8(ctx, 0x05);
    /* JR NZ,9 */
    /* 1647 */     if (!ctx->f_z) {
        ctx->pc = 0x1652;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1649;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_1649:
    /* XOR A */
    /* 1649 */     gb_xor8(ctx, ctx->a);
    /* LD ($c122),A */
    /* 164a */     gb_write8(ctx, 0xc122, ctx->a);
    /* LD A,$0c */
    /* 164d */     ctx->a = 0x0c;
    /* LD ($c16d),A */
    /* 164f */     gb_write8(ctx, 0xc16d, ctx->a);
    ctx->pc = 0x1652;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_1652:
    /* LD A,$05 */
    /* 1652 */     ctx->a = 0x05;
    /* CALL $142e */
    /* 1654 */     gb_push16(ctx, 0x1657);
    ctx->pc = 0x142e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_1657:
    /* JR C,34 */
    /* 1657 */     if (ctx->f_c) {
        ctx->pc = 0x167b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x1659;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1659:
    /* XOR A */
    /* 1659 */     gb_xor8(ctx, ctx->a);
    /* LD ($c19b),A */
    /* 165a */     gb_write8(ctx, 0xc19b, ctx->a);
    /* LD HL,$c200 */
    /* 165d */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 1660 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ce) */
    /* 1661 */     ctx->a = gb_read8(ctx, 0xffce);
    /* ADD A,$08 */
    /* 1663 */     gb_add8(ctx, 0x08);
    /* LD (HL),A */
    /* 1665 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c210 */
    /* 1666 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 1669 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$cd) */
    /* 166a */     ctx->a = gb_read8(ctx, 0xffcd);
    /* ADD A,$10 */
    /* 166c */     gb_add8(ctx, 0x10);
    /* LD (HL),A */
    /* 166e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c3b0 */
    /* 166f */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 1672 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$f1) */
    /* 1673 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* LD (HL),A */
    /* 1675 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD C,E */
    /* 1676 */     ctx->c = ctx->e;
    /* LD B,D */
    /* 1677 */     ctx->b = ctx->d;
    /* CALL $3939 */
    /* 1678 */     gb_push16(ctx, 0x167b);
    ctx->pc = 0x3939;
    gb_tick(ctx, 188);
    if (ctx->stopped) return;
    return;
loc_167b:
    /* CALL $2804 */
    /* 167b */     gb_push16(ctx, 0x167e);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_167e:
    /* AND $07 */
    /* 167e */     gb_and8(ctx, 0x07);
    /* RET NZ */
    /* 1680 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x1681;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1681:
    /* LDH A,($FF00+$af) */
    /* 1681 */     ctx->a = gb_read8(ctx, 0xffaf);
    /* CP $d3 */
    /* 1683 */     gb_cp8(ctx, 0xd3);
    /* RET Z */
    /* 1685 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x1686;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_1686:
    /* CALL $2804 */
    /* 1686 */     gb_push16(ctx, 0x1689);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_1689:
    /* RRA */
    /* 1689 */     gb_rra(ctx);
    /* LD A,$2e */
    /* 168a */     ctx->a = 0x2e;
    /* JR NC,2 */
    /* 168c */     if (!ctx->f_c) {
        ctx->pc = 0x1690;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x168e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_168e:
    /* LD A,$2d */
    /* 168e */     ctx->a = 0x2d;
    ctx->pc = 0x1690;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1690:
    /* CALL $3b7d */
    /* 1690 */     gb_push16(ctx, 0x1693);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_1693:
    /* RET C */
    /* 1693 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x1694;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1694:
    /* LD HL,$c200 */
    /* 1694 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 1697 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ce) */
    /* 1698 */     ctx->a = gb_read8(ctx, 0xffce);
    /* ADD A,$08 */
    /* 169a */     gb_add8(ctx, 0x08);
    /* LD (HL),A */
    /* 169c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c210 */
    /* 169d */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 16a0 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$cd) */
    /* 16a1 */     ctx->a = gb_read8(ctx, 0xffcd);
    /* ADD A,$10 */
    /* 16a3 */     gb_add8(ctx, 0x10);
    /* LD (HL),A */
    /* 16a5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c450 */
    /* 16a6 */     ctx->hl = 0xc450;
    /* ADD HL,DE */
    /* 16a9 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$80 */
    /* 16aa */     gb_write8(ctx, ctx->hl, 0x80);
    /* LD HL,$c2f0 */
    /* 16ac */     ctx->hl = 0xc2f0;
    /* ADD HL,DE */
    /* 16af */     gb_add16(ctx, ctx->de);
    /* LD (HL),$18 */
    /* 16b0 */     gb_write8(ctx, ctx->hl, 0x18);
    /* LD HL,$c320 */
    /* 16b2 */     ctx->hl = 0xc320;
    /* ADD HL,DE */
    /* 16b5 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$10 */
    /* 16b6 */     gb_write8(ctx, ctx->hl, 0x10);
    /* RET */
    /* 16b8 */     gb_ret(ctx);
    gb_tick(ctx, 208);
    return;
}

/* Function at 1641 */
void func_1641(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x1641: goto loc_1641;
        case 0x1649: goto loc_1649;
        case 0x1652: goto loc_1652;
        case 0x1657: goto loc_1657;
        case 0x1659: goto loc_1659;
        case 0x167b: goto loc_167b;
        case 0x167e: goto loc_167e;
        case 0x1681: goto loc_1681;
        case 0x1686: goto loc_1686;
        case 0x1689: goto loc_1689;
        case 0x168e: goto loc_168e;
        case 0x1690: goto loc_1690;
        case 0x1693: goto loc_1693;
        case 0x1694: goto loc_1694;
        default: break;
    }

loc_1641:
    /* STOP */
    /* 1641 */     gb_stop(ctx);
    /* LD L,D */
    /* 1643 */     ctx->l = ctx->d;
    /* POP BC */
    /* 1644 */     ctx->bc = gb_pop16(ctx);
    /* CP $05 */
    /* 1645 */     gb_cp8(ctx, 0x05);
    /* JR NZ,9 */
    /* 1647 */     if (!ctx->f_z) {
        ctx->pc = 0x1652;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1649;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_1649:
    /* XOR A */
    /* 1649 */     gb_xor8(ctx, ctx->a);
    /* LD ($c122),A */
    /* 164a */     gb_write8(ctx, 0xc122, ctx->a);
    /* LD A,$0c */
    /* 164d */     ctx->a = 0x0c;
    /* LD ($c16d),A */
    /* 164f */     gb_write8(ctx, 0xc16d, ctx->a);
    ctx->pc = 0x1652;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_1652:
    /* LD A,$05 */
    /* 1652 */     ctx->a = 0x05;
    /* CALL $142e */
    /* 1654 */     gb_push16(ctx, 0x1657);
    ctx->pc = 0x142e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_1657:
    /* JR C,34 */
    /* 1657 */     if (ctx->f_c) {
        ctx->pc = 0x167b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x1659;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1659:
    /* XOR A */
    /* 1659 */     gb_xor8(ctx, ctx->a);
    /* LD ($c19b),A */
    /* 165a */     gb_write8(ctx, 0xc19b, ctx->a);
    /* LD HL,$c200 */
    /* 165d */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 1660 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ce) */
    /* 1661 */     ctx->a = gb_read8(ctx, 0xffce);
    /* ADD A,$08 */
    /* 1663 */     gb_add8(ctx, 0x08);
    /* LD (HL),A */
    /* 1665 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c210 */
    /* 1666 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 1669 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$cd) */
    /* 166a */     ctx->a = gb_read8(ctx, 0xffcd);
    /* ADD A,$10 */
    /* 166c */     gb_add8(ctx, 0x10);
    /* LD (HL),A */
    /* 166e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c3b0 */
    /* 166f */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 1672 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$f1) */
    /* 1673 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* LD (HL),A */
    /* 1675 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD C,E */
    /* 1676 */     ctx->c = ctx->e;
    /* LD B,D */
    /* 1677 */     ctx->b = ctx->d;
    /* CALL $3939 */
    /* 1678 */     gb_push16(ctx, 0x167b);
    ctx->pc = 0x3939;
    gb_tick(ctx, 188);
    if (ctx->stopped) return;
    return;
loc_167b:
    /* CALL $2804 */
    /* 167b */     gb_push16(ctx, 0x167e);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_167e:
    /* AND $07 */
    /* 167e */     gb_and8(ctx, 0x07);
    /* RET NZ */
    /* 1680 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x1681;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1681:
    /* LDH A,($FF00+$af) */
    /* 1681 */     ctx->a = gb_read8(ctx, 0xffaf);
    /* CP $d3 */
    /* 1683 */     gb_cp8(ctx, 0xd3);
    /* RET Z */
    /* 1685 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x1686;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_1686:
    /* CALL $2804 */
    /* 1686 */     gb_push16(ctx, 0x1689);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_1689:
    /* RRA */
    /* 1689 */     gb_rra(ctx);
    /* LD A,$2e */
    /* 168a */     ctx->a = 0x2e;
    /* JR NC,2 */
    /* 168c */     if (!ctx->f_c) {
        ctx->pc = 0x1690;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x168e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_168e:
    /* LD A,$2d */
    /* 168e */     ctx->a = 0x2d;
    ctx->pc = 0x1690;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1690:
    /* CALL $3b7d */
    /* 1690 */     gb_push16(ctx, 0x1693);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_1693:
    /* RET C */
    /* 1693 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x1694;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1694:
    /* LD HL,$c200 */
    /* 1694 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 1697 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ce) */
    /* 1698 */     ctx->a = gb_read8(ctx, 0xffce);
    /* ADD A,$08 */
    /* 169a */     gb_add8(ctx, 0x08);
    /* LD (HL),A */
    /* 169c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c210 */
    /* 169d */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 16a0 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$cd) */
    /* 16a1 */     ctx->a = gb_read8(ctx, 0xffcd);
    /* ADD A,$10 */
    /* 16a3 */     gb_add8(ctx, 0x10);
    /* LD (HL),A */
    /* 16a5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c450 */
    /* 16a6 */     ctx->hl = 0xc450;
    /* ADD HL,DE */
    /* 16a9 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$80 */
    /* 16aa */     gb_write8(ctx, ctx->hl, 0x80);
    /* LD HL,$c2f0 */
    /* 16ac */     ctx->hl = 0xc2f0;
    /* ADD HL,DE */
    /* 16af */     gb_add16(ctx, ctx->de);
    /* LD (HL),$18 */
    /* 16b0 */     gb_write8(ctx, ctx->hl, 0x18);
    /* LD HL,$c320 */
    /* 16b2 */     ctx->hl = 0xc320;
    /* ADD HL,DE */
    /* 16b5 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$10 */
    /* 16b6 */     gb_write8(ctx, ctx->hl, 0x10);
    /* RET */
    /* 16b8 */     gb_ret(ctx);
    gb_tick(ctx, 208);
    return;
}

/* Function at 16:4000 */
void func_16_4000(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4000: goto loc_4000;
        case 0x4023: goto loc_4023;
        case 0x402b: goto loc_402b;
        default: break;
    }

loc_4000:
    /* ADD A,(HL) */
    /* 16:4000 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD D,C */
    /* 16:4001 */     ctx->d = ctx->c;
    /* ADC A,L */
    /* 16:4002 */     gb_adc8(ctx, ctx->l);
    /* LD D,C */
    /* 16:4003 */     ctx->d = ctx->c;
    /* SUB D */
    /* 16:4004 */     gb_sub8(ctx, ctx->d);
    /* LD D,C */
    /* 16:4005 */     ctx->d = ctx->c;
    /* SUB L */
    /* 16:4006 */     gb_sub8(ctx, ctx->l);
    /* LD D,C */
    /* 16:4007 */     ctx->d = ctx->c;
    /* SBC A,B */
    /* 16:4008 */     gb_sbc8(ctx, ctx->b);
    /* LD D,C */
    /* 16:4009 */     ctx->d = ctx->c;
    /* SBC A,E */
    /* 16:400a */     gb_sbc8(ctx, ctx->e);
    /* LD D,C */
    /* 16:400b */     ctx->d = ctx->c;
    /* SBC A,(HL) */
    /* 16:400c */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD D,C */
    /* 16:400d */     ctx->d = ctx->c;
    /* AND E */
    /* 16:400e */     gb_and8(ctx, ctx->e);
    /* LD D,C */
    /* 16:400f */     ctx->d = ctx->c;
    /* AND H */
    /* 16:4010 */     gb_and8(ctx, ctx->h);
    /* LD D,C */
    /* 16:4011 */     ctx->d = ctx->c;
    /* XOR C */
    /* 16:4012 */     gb_xor8(ctx, ctx->c);
    /* LD D,C */
    /* 16:4013 */     ctx->d = ctx->c;
    /* XOR D */
    /* 16:4014 */     gb_xor8(ctx, ctx->d);
    /* LD D,C */
    /* 16:4015 */     ctx->d = ctx->c;
    /* XOR A */
    /* 16:4016 */     gb_xor8(ctx, ctx->a);
    /* LD D,C */
    /* 16:4017 */     ctx->d = ctx->c;
    /* OR H */
    /* 16:4018 */     gb_or8(ctx, ctx->h);
    /* LD D,C */
    /* 16:4019 */     ctx->d = ctx->c;
    /* CP C */
    /* 16:401a */     gb_cp8(ctx, ctx->c);
    /* LD D,C */
    /* 16:401b */     ctx->d = ctx->c;
    /* CP (HL) */
    /* 16:401c */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* LD D,C */
    /* 16:401d */     ctx->d = ctx->c;
    /* CP A */
    /* 16:401e */     gb_cp8(ctx, ctx->a);
    /* LD D,C */
    /* 16:401f */     ctx->d = ctx->c;
    /* CALL NZ,$cb51 */
    /* 16:4020 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x4023);
        ctx->pc = 0xcb51;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4023;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
loc_4023:
    /* LD D,C */
    /* 16:4023 */     ctx->d = ctx->c;
    /* ADC A,$51 */
    /* 16:4024 */     gb_adc8(ctx, 0x51);
    /* PUSH DE */
    /* 16:4026 */     gb_push16(ctx, ctx->de);
    /* LD D,C */
    /* 16:4027 */     ctx->d = ctx->c;
    /* JP C,$df51 */
    /* 16:4028 */     if (ctx->f_c) {
        ctx->pc = 0xdf51;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x402b;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_402b:
    /* LD D,C */
    /* 16:402b */     ctx->d = ctx->c;
    /* LDH (C),A */
    /* 16:402c */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD D,C */
    /* 16:402d */     ctx->d = ctx->c;
    /* PUSH HL */
    /* 16:402e */     gb_push16(ctx, ctx->hl);
    /* LD D,C */
    /* 16:402f */     ctx->d = ctx->c;
    /* ADD SP,81 */
    /* 16:4030 */     gb_add_sp(ctx, 81);
    /* JP HL */
    /* 16:4032 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
}

/* Function at 16:4021 */
void func_16_4021(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4021: goto loc_4021;
        case 0x402b: goto loc_402b;
        default: break;
    }

loc_4021:
    /* LD D,C */
    /* 16:4021 */     ctx->d = ctx->c;
    /* BIT 2,C */
    /* 16:4022 */     gb_bit(ctx, 2, ctx->c);
    /* ADC A,$51 */
    /* 16:4024 */     gb_adc8(ctx, 0x51);
    /* PUSH DE */
    /* 16:4026 */     gb_push16(ctx, ctx->de);
    /* LD D,C */
    /* 16:4027 */     ctx->d = ctx->c;
    /* JP C,$df51 */
    /* 16:4028 */     if (ctx->f_c) {
        ctx->pc = 0xdf51;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x402b;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_402b:
    /* LD D,C */
    /* 16:402b */     ctx->d = ctx->c;
    /* LDH (C),A */
    /* 16:402c */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD D,C */
    /* 16:402d */     ctx->d = ctx->c;
    /* PUSH HL */
    /* 16:402e */     gb_push16(ctx, ctx->hl);
    /* LD D,C */
    /* 16:402f */     ctx->d = ctx->c;
    /* ADD SP,81 */
    /* 16:4030 */     gb_add_sp(ctx, 81);
    /* JP HL */
    /* 16:4032 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
}

/* Function at 16:4067 */
void func_16_4067(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4067: goto loc_4067;
        default: break;
    }

loc_4067:
    /* LD D,D */
    /* 16:4067 */     ctx->d = ctx->d;
    /* LD D,(HL) */
    /* 16:4068 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD D,D */
    /* 16:4069 */     ctx->d = ctx->d;
    /* LD E,C */
    /* 16:406a */     ctx->e = ctx->c;
    /* LD D,D */
    /* 16:406b */     ctx->d = ctx->d;
    /* LD E,D */
    /* 16:406c */     ctx->e = ctx->d;
    /* LD D,D */
    /* 16:406d */     ctx->d = ctx->d;
    /* LD E,L */
    /* 16:406e */     ctx->e = ctx->l;
    /* LD D,D */
    /* 16:406f */     ctx->d = ctx->d;
    /* LD E,(HL) */
    /* 16:4070 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,D */
    /* 16:4071 */     ctx->d = ctx->d;
    /* LD H,C */
    /* 16:4072 */     ctx->h = ctx->c;
    /* LD D,D */
    /* 16:4073 */     ctx->d = ctx->d;
    /* LD H,(HL) */
    /* 16:4074 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD D,D */
    /* 16:4075 */     ctx->d = ctx->d;
    /* LD L,E */
    /* 16:4076 */     ctx->l = ctx->e;
    /* LD D,D */
    /* 16:4077 */     ctx->d = ctx->d;
    /* LD L,(HL) */
    /* 16:4078 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD D,D */
    /* 16:4079 */     ctx->d = ctx->d;
    /* LD (HL),E */
    /* 16:407a */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD D,D */
    /* 16:407b */     ctx->d = ctx->d;
    /* HALT */
    /* 16:407c */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x407d;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x407d;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD D,D */
    /* 16:407d */     ctx->d = ctx->d;
    /* LD A,E */
    /* 16:407e */     ctx->a = ctx->e;
    /* LD D,D */
    /* 16:407f */     ctx->d = ctx->d;
    /* LD A,(HL) */
    /* 16:4080 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD D,D */
    /* 16:4081 */     ctx->d = ctx->d;
    /* ADD A,E */
    /* 16:4082 */     gb_add8(ctx, ctx->e);
    /* LD D,D */
    /* 16:4083 */     ctx->d = ctx->d;
    /* ADD A,(HL) */
    /* 16:4084 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD D,D */
    /* 16:4085 */     ctx->d = ctx->d;
    /* ADC A,L */
    /* 16:4086 */     gb_adc8(ctx, ctx->l);
    /* LD D,D */
    /* 16:4087 */     ctx->d = ctx->d;
    /* SUB D */
    /* 16:4088 */     gb_sub8(ctx, ctx->d);
    /* LD D,D */
    /* 16:4089 */     ctx->d = ctx->d;
    /* SUB L */
    /* 16:408a */     gb_sub8(ctx, ctx->l);
    /* LD D,D */
    /* 16:408b */     ctx->d = ctx->d;
    /* SUB (HL) */
    /* 16:408c */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* LD D,D */
    /* 16:408d */     ctx->d = ctx->d;
    /* SBC A,E */
    /* 16:408e */     gb_sbc8(ctx, ctx->e);
    /* LD D,D */
    /* 16:408f */     ctx->d = ctx->d;
    /* AND B */
    /* 16:4090 */     gb_and8(ctx, ctx->b);
    /* LD D,D */
    /* 16:4091 */     ctx->d = ctx->d;
    /* AND E */
    /* 16:4092 */     gb_and8(ctx, ctx->e);
    /* LD D,D */
    /* 16:4093 */     ctx->d = ctx->d;
    /* AND H */
    /* 16:4094 */     gb_and8(ctx, ctx->h);
    /* LD D,D */
    /* 16:4095 */     ctx->d = ctx->d;
    /* AND A */
    /* 16:4096 */     gb_and8(ctx, ctx->a);
    /* LD D,D */
    /* 16:4097 */     ctx->d = ctx->d;
    /* XOR B */
    /* 16:4098 */     gb_xor8(ctx, ctx->b);
    /* LD D,D */
    /* 16:4099 */     ctx->d = ctx->d;
    /* XOR E */
    /* 16:409a */     gb_xor8(ctx, ctx->e);
    /* LD D,D */
    /* 16:409b */     ctx->d = ctx->d;
    /* XOR (HL) */
    /* 16:409c */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* LD D,D */
    /* 16:409d */     ctx->d = ctx->d;
    /* OR C */
    /* 16:409e */     gb_or8(ctx, ctx->c);
    /* LD D,D */
    /* 16:409f */     ctx->d = ctx->d;
    /* CP B */
    /* 16:40a0 */     gb_cp8(ctx, ctx->b);
    /* LD D,D */
    /* 16:40a1 */     ctx->d = ctx->d;
    /* CP E */
    /* 16:40a2 */     gb_cp8(ctx, ctx->e);
    /* LD D,D */
    /* 16:40a3 */     ctx->d = ctx->d;
    /* CP (HL) */
    /* 16:40a4 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* LD D,D */
    /* 16:40a5 */     ctx->d = ctx->d;
    /* JP $c652 */
    /* 16:40a6 */     gb_tick(ctx, 16);
    ctx->pc = 0xc652; return;
}

/* Function at 16:40d4 */
void func_16_40d4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x40d4: goto loc_40d4;
        case 0x40de: goto loc_40de;
        case 0x4115: goto loc_4115;
        case 0x4131: goto loc_4131;
        case 0x416b: goto loc_416b;
        case 0x416d: goto loc_416d;
        default: break;
    }

loc_40d4:
    /* INC H */
    /* 16:40d4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD D,E */
    /* 16:40d5 */     ctx->d = ctx->e;
    /* DEC HL */
    /* 16:40d6 */     ctx->hl--;
    /* LD D,E */
    /* 16:40d7 */     ctx->d = ctx->e;
    /* INC L */
    /* 16:40d8 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD D,E */
    /* 16:40d9 */     ctx->d = ctx->e;
    /* CPL */
    /* 16:40da */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD D,E */
    /* 16:40db */     ctx->d = ctx->e;
    /* JR C,83 */
    /* 16:40dc */     if (ctx->f_c) {
        ctx->pc = 0x4131;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x40de;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_40de:
    /* DEC SP */
    /* 16:40de */     ctx->sp--;
    /* LD D,E */
    /* 16:40df */     ctx->d = ctx->e;
    /* LD B,(HL) */
    /* 16:40e0 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD D,E */
    /* 16:40e1 */     ctx->d = ctx->e;
    /* LD C,E */
    /* 16:40e2 */     ctx->c = ctx->e;
    /* LD D,E */
    /* 16:40e3 */     ctx->d = ctx->e;
    /* LD D,D */
    /* 16:40e4 */     ctx->d = ctx->d;
    /* LD D,E */
    /* 16:40e5 */     ctx->d = ctx->e;
    /* LD E,C */
    /* 16:40e6 */     ctx->e = ctx->c;
    /* LD D,E */
    /* 16:40e7 */     ctx->d = ctx->e;
    /* LD H,B */
    /* 16:40e8 */     ctx->h = ctx->b;
    /* LD D,E */
    /* 16:40e9 */     ctx->d = ctx->e;
    /* LD H,L */
    /* 16:40ea */     ctx->h = ctx->l;
    /* LD D,E */
    /* 16:40eb */     ctx->d = ctx->e;
    /* LD L,B */
    /* 16:40ec */     ctx->l = ctx->b;
    /* LD D,E */
    /* 16:40ed */     ctx->d = ctx->e;
    /* LD (HL),E */
    /* 16:40ee */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD D,E */
    /* 16:40ef */     ctx->d = ctx->e;
    /* LD A,H */
    /* 16:40f0 */     ctx->a = ctx->h;
    /* LD D,E */
    /* 16:40f1 */     ctx->d = ctx->e;
    /* LD A,L */
    /* 16:40f2 */     ctx->a = ctx->l;
    /* LD D,E */
    /* 16:40f3 */     ctx->d = ctx->e;
    /* LD A,(HL) */
    /* 16:40f4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD D,E */
    /* 16:40f5 */     ctx->d = ctx->e;
    /* LD A,A */
    /* 16:40f6 */     ctx->a = ctx->a;
    /* LD D,E */
    /* 16:40f7 */     ctx->d = ctx->e;
    /* ADD A,H */
    /* 16:40f8 */     gb_add8(ctx, ctx->h);
    /* LD D,E */
    /* 16:40f9 */     ctx->d = ctx->e;
    /* ADC A,E */
    /* 16:40fa */     gb_adc8(ctx, ctx->e);
    /* LD D,E */
    /* 16:40fb */     ctx->d = ctx->e;
    /* SUB B */
    /* 16:40fc */     gb_sub8(ctx, ctx->b);
    /* LD D,E */
    /* 16:40fd */     ctx->d = ctx->e;
    /* SUB A */
    /* 16:40fe */     gb_sub8(ctx, ctx->a);
    /* LD D,E */
    /* 16:40ff */     ctx->d = ctx->e;
    /* AND B */
    /* 16:4100 */     gb_and8(ctx, ctx->b);
    /* LD D,E */
    /* 16:4101 */     ctx->d = ctx->e;
    /* AND E */
    /* 16:4102 */     gb_and8(ctx, ctx->e);
    /* LD D,E */
    /* 16:4103 */     ctx->d = ctx->e;
    /* AND (HL) */
    /* 16:4104 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* LD D,E */
    /* 16:4105 */     ctx->d = ctx->e;
    /* XOR L */
    /* 16:4106 */     gb_xor8(ctx, ctx->l);
    /* LD D,E */
    /* 16:4107 */     ctx->d = ctx->e;
    /* OR H */
    /* 16:4108 */     gb_or8(ctx, ctx->h);
    /* LD D,E */
    /* 16:4109 */     ctx->d = ctx->e;
    /* CP C */
    /* 16:410a */     gb_cp8(ctx, ctx->c);
    /* LD D,E */
    /* 16:410b */     ctx->d = ctx->e;
    /* CP D */
    /* 16:410c */     gb_cp8(ctx, ctx->d);
    /* LD D,E */
    /* 16:410d */     ctx->d = ctx->e;
    /* POP BC */
    /* 16:410e */     ctx->bc = gb_pop16(ctx);
    /* LD D,E */
    /* 16:410f */     ctx->d = ctx->e;
    /* ADD A,$53 */
    /* 16:4110 */     gb_add8(ctx, 0x53);
    /* BIT 2,E */
    /* 16:4112 */     gb_bit(ctx, 2, ctx->e);
    /* RET NC */
    /* 16:4114 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4115;
    gb_tick(ctx, 252);
    if (ctx->stopped) return;
loc_4115:
    /* LD D,E */
    /* 16:4115 */     ctx->d = ctx->e;
    /* RETI */
    /* 16:4116 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* fallthrough to function */
    func_16_4117(ctx);
    return;
loc_4131:
    /* LD D,H */
    /* 16:4131 */     ctx->d = ctx->h;
    /* DEC E */
    /* 16:4132 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD D,H */
    /* 16:4133 */     ctx->d = ctx->h;
    /* LD (HL+),A */
    /* 16:4134 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 16:4134 */     ctx->hl++;
    /* LD D,H */
    /* 16:4135 */     ctx->d = ctx->h;
    /* ADD HL,HL */
    /* 16:4136 */     gb_add16(ctx, ctx->hl);
    /* LD D,H */
    /* 16:4137 */     ctx->d = ctx->h;
    /* LD L,$54 */
    /* 16:4138 */     ctx->l = 0x54;
    /* LD SP,$3854 */
    /* 16:413a */     ctx->sp = 0x3854;
    /* LD D,H */
    /* 16:413d */     ctx->d = ctx->h;
    /* DEC A */
    /* 16:413e */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD D,H */
    /* 16:413f */     ctx->d = ctx->h;
    /* LD B,D */
    /* 16:4140 */     ctx->b = ctx->d;
    /* LD D,H */
    /* 16:4141 */     ctx->d = ctx->h;
    /* LD C,A */
    /* 16:4142 */     ctx->c = ctx->a;
    /* LD D,H */
    /* 16:4143 */     ctx->d = ctx->h;
    /* LD E,B */
    /* 16:4144 */     ctx->e = ctx->b;
    /* LD D,H */
    /* 16:4145 */     ctx->d = ctx->h;
    /* LD E,L */
    /* 16:4146 */     ctx->e = ctx->l;
    /* LD D,H */
    /* 16:4147 */     ctx->d = ctx->h;
    /* LD H,(HL) */
    /* 16:4148 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD D,H */
    /* 16:4149 */     ctx->d = ctx->h;
    /* LD L,L */
    /* 16:414a */     ctx->l = ctx->l;
    /* LD D,H */
    /* 16:414b */     ctx->d = ctx->h;
    /* LD (HL),H */
    /* 16:414c */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD D,H */
    /* 16:414d */     ctx->d = ctx->h;
    /* LD (HL),A */
    /* 16:414e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD D,H */
    /* 16:414f */     ctx->d = ctx->h;
    /* LD A,B */
    /* 16:4150 */     ctx->a = ctx->b;
    /* LD D,H */
    /* 16:4151 */     ctx->d = ctx->h;
    /* LD A,A */
    /* 16:4152 */     ctx->a = ctx->a;
    /* LD D,H */
    /* 16:4153 */     ctx->d = ctx->h;
    /* ADD A,(HL) */
    /* 16:4154 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD D,H */
    /* 16:4155 */     ctx->d = ctx->h;
    /* ADD A,A */
    /* 16:4156 */     gb_add8(ctx, ctx->a);
    /* LD D,H */
    /* 16:4157 */     ctx->d = ctx->h;
    /* ADC A,(HL) */
    /* 16:4158 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD D,H */
    /* 16:4159 */     ctx->d = ctx->h;
    /* SUB L */
    /* 16:415a */     gb_sub8(ctx, ctx->l);
    /* LD D,H */
    /* 16:415b */     ctx->d = ctx->h;
    /* AND D */
    /* 16:415c */     gb_and8(ctx, ctx->d);
    /* LD D,H */
    /* 16:415d */     ctx->d = ctx->h;
    /* XOR E */
    /* 16:415e */     gb_xor8(ctx, ctx->e);
    /* LD D,H */
    /* 16:415f */     ctx->d = ctx->h;
    /* XOR H */
    /* 16:4160 */     gb_xor8(ctx, ctx->h);
    /* LD D,H */
    /* 16:4161 */     ctx->d = ctx->h;
    /* OR L */
    /* 16:4162 */     gb_or8(ctx, ctx->l);
    /* LD D,H */
    /* 16:4163 */     ctx->d = ctx->h;
    /* CP D */
    /* 16:4164 */     gb_cp8(ctx, ctx->d);
    /* LD D,H */
    /* 16:4165 */     ctx->d = ctx->h;
    /* CP A */
    /* 16:4166 */     gb_cp8(ctx, ctx->a);
    /* LD D,H */
    /* 16:4167 */     ctx->d = ctx->h;
    /* JP Z,$cf54 */
    /* 16:4168 */     if (ctx->f_z) {
        ctx->pc = 0xcf54;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x416b;
    gb_tick(ctx, 260);
    if (ctx->stopped) return;
loc_416b:
    /* LD D,H */
    /* 16:416b */     ctx->d = ctx->h;
    /* RET NC */
    /* 16:416c */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x416d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_416d:
    /* LD D,H */
    /* 16:416d */     ctx->d = ctx->h;
    ctx->pc = 0x416e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x416e in bank 22 */
    return;
}

/* Function at 16:4117 */
void func_16_4117(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4117: goto loc_4117;
        case 0x411b: goto loc_411b;
        default: break;
    }

loc_4117:
    /* LD D,E */
    /* 16:4117 */     ctx->d = ctx->e;
    /* SBC A,$53 */
    /* 16:4118 */     gb_sbc8(ctx, 0x53);
    /* RST $18 */
    /* 16:411a */     gb_push16(ctx, 0x411b);
    ctx->pc = 0x18;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_411b:
    /* LD D,E */
    /* 16:411b */     ctx->d = ctx->e;
    /* LDH ($FF00+$53),A */
    /* 16:411c */     gb_write8(ctx, 0xff53, ctx->a);
    /* PUSH HL */
    /* 16:411e */     gb_push16(ctx, ctx->hl);
    /* LD D,E */
    /* 16:411f */     ctx->d = ctx->e;
    /* ADD SP,83 */
    /* 16:4120 */     gb_add_sp(ctx, 83);
    /* JP HL */
    /* 16:4122 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
}

/* Function at 16:41ef */
void func_16_41ef(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x41ef: goto loc_41ef;
        default: break;
    }

loc_41ef:
    /* LD D,(HL) */
    /* 16:41ef */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD C,B */
    /* 16:41f0 */     ctx->c = ctx->b;
    /* LD D,(HL) */
    /* 16:41f1 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD C,L */
    /* 16:41f2 */     ctx->c = ctx->l;
    /* LD D,(HL) */
    /* 16:41f3 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD C,(HL) */
    /* 16:41f4 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD D,(HL) */
    /* 16:41f5 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD D,E */
    /* 16:41f6 */     ctx->d = ctx->e;
    /* LD D,(HL) */
    /* 16:41f7 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD E,B */
    /* 16:41f8 */     ctx->e = ctx->b;
    /* LD D,(HL) */
    /* 16:41f9 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD E,C */
    /* 16:41fa */     ctx->e = ctx->c;
    /* LD D,(HL) */
    /* 16:41fb */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD E,H */
    /* 16:41fc */     ctx->e = ctx->h;
    /* LD D,(HL) */
    /* 16:41fd */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD E,L */
    /* 16:41fe */     ctx->e = ctx->l;
    /* LD D,(HL) */
    /* 16:41ff */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD B,B */
    /* 16:4200 */     ctx->b = ctx->b;
    /* LD B,(HL) */
    /* 16:4201 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD B,C */
    /* 16:4202 */     ctx->b = ctx->c;
    /* LD B,(HL) */
    /* 16:4203 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD B,D */
    /* 16:4204 */     ctx->b = ctx->d;
    /* LD B,(HL) */
    /* 16:4205 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD B,L */
    /* 16:4206 */     ctx->b = ctx->l;
    /* LD B,(HL) */
    /* 16:4207 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD C,H */
    /* 16:4208 */     ctx->c = ctx->h;
    /* LD B,(HL) */
    /* 16:4209 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD D,C */
    /* 16:420a */     ctx->d = ctx->c;
    /* LD B,(HL) */
    /* 16:420b */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD E,D */
    /* 16:420c */     ctx->e = ctx->d;
    /* LD B,(HL) */
    /* 16:420d */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD E,L */
    /* 16:420e */     ctx->e = ctx->l;
    /* LD B,(HL) */
    /* 16:420f */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD H,D */
    /* 16:4210 */     ctx->h = ctx->d;
    /* LD B,(HL) */
    /* 16:4211 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD H,E */
    /* 16:4212 */     ctx->h = ctx->e;
    /* LD B,(HL) */
    /* 16:4213 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD H,(HL) */
    /* 16:4214 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD B,(HL) */
    /* 16:4215 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 16:4216 */     ctx->l = ctx->a;
    /* LD B,(HL) */
    /* 16:4217 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD A,B */
    /* 16:4218 */     ctx->a = ctx->b;
    /* LD B,(HL) */
    /* 16:4219 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD A,C */
    /* 16:421a */     ctx->a = ctx->c;
    /* LD B,(HL) */
    /* 16:421b */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD A,H */
    /* 16:421c */     ctx->a = ctx->h;
    /* LD B,(HL) */
    /* 16:421d */     ctx->b = gb_read8(ctx, ctx->hl);
    /* ADD A,E */
    /* 16:421e */     gb_add8(ctx, ctx->e);
    /* LD B,(HL) */
    /* 16:421f */     ctx->b = gb_read8(ctx, ctx->hl);
    /* ADC A,D */
    /* 16:4220 */     gb_adc8(ctx, ctx->d);
    /* LD B,(HL) */
    /* 16:4221 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* SUB C */
    /* 16:4222 */     gb_sub8(ctx, ctx->c);
    /* LD B,(HL) */
    /* 16:4223 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* SBC A,B */
    /* 16:4224 */     gb_sbc8(ctx, ctx->b);
    /* LD B,(HL) */
    /* 16:4225 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* AND C */
    /* 16:4226 */     gb_and8(ctx, ctx->c);
    /* LD B,(HL) */
    /* 16:4227 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* XOR B */
    /* 16:4228 */     gb_xor8(ctx, ctx->b);
    /* LD B,(HL) */
    /* 16:4229 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* OR C */
    /* 16:422a */     gb_or8(ctx, ctx->c);
    /* LD B,(HL) */
    /* 16:422b */     ctx->b = gb_read8(ctx, ctx->hl);
    /* CP (HL) */
    /* 16:422c */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* LD B,(HL) */
    /* 16:422d */     ctx->b = gb_read8(ctx, ctx->hl);
    /* JP $c646 */
    /* 16:422e */     gb_tick(ctx, 16);
    ctx->pc = 0xc646; return;
}

/* Function at 16:4243 */
void func_16_4243(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4243: goto loc_4243;
        default: break;
    }

loc_4243:
    /* LD B,(HL) */
    /* 16:4243 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LDH A,($FF00+$46) */
    /* 16:4244 */     ctx->a = gb_read8(ctx, 0xff46);
    /* EI */
    /* 16:4246 */     ctx->ime_pending = 1;
    /* LD B,(HL) */
    /* 16:4247 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD (BC),A */
    /* 16:4248 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD B,A */
    /* 16:4249 */     ctx->b = ctx->a;
    /* RRCA */
    /* 16:424a */     gb_rrca(ctx);
    /* LD B,A */
    /* 16:424b */     ctx->b = ctx->a;
    /* LD A,(DE) */
    /* 16:424c */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD B,A */
    /* 16:424d */     ctx->b = ctx->a;
    /* INC HL */
    /* 16:424e */     ctx->hl++;
    /* LD B,A */
    /* 16:424f */     ctx->b = ctx->a;
    /* LD A,(HL+) */
    /* 16:4250 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 16:4250 */     ctx->hl++;
    /* LD B,A */
    /* 16:4251 */     ctx->b = ctx->a;
    /* CPL */
    /* 16:4252 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD B,A */
    /* 16:4253 */     ctx->b = ctx->a;
    /* LD A,(HL-) */
    /* 16:4254 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 16:4254 */     ctx->hl--;
    /* LD B,A */
    /* 16:4255 */     ctx->b = ctx->a;
    /* DEC A */
    /* 16:4256 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD B,A */
    /* 16:4257 */     ctx->b = ctx->a;
    /* LD B,B */
    /* 16:4258 */     ctx->b = ctx->b;
    /* LD B,A */
    /* 16:4259 */     ctx->b = ctx->a;
    /* LD B,A */
    /* 16:425a */     ctx->b = ctx->a;
    /* LD B,A */
    /* 16:425b */     ctx->b = ctx->a;
    /* LD C,B */
    /* 16:425c */     ctx->c = ctx->b;
    /* LD B,A */
    /* 16:425d */     ctx->b = ctx->a;
    /* LD C,E */
    /* 16:425e */     ctx->c = ctx->e;
    /* LD B,A */
    /* 16:425f */     ctx->b = ctx->a;
    /* LD E,B */
    /* 16:4260 */     ctx->e = ctx->b;
    /* LD B,A */
    /* 16:4261 */     ctx->b = ctx->a;
    /* LD H,L */
    /* 16:4262 */     ctx->h = ctx->l;
    /* LD B,A */
    /* 16:4263 */     ctx->b = ctx->a;
    /* LD L,B */
    /* 16:4264 */     ctx->l = ctx->b;
    /* LD B,A */
    /* 16:4265 */     ctx->b = ctx->a;
    /* LD L,L */
    /* 16:4266 */     ctx->l = ctx->l;
    /* LD B,A */
    /* 16:4267 */     ctx->b = ctx->a;
    /* LD (HL),H */
    /* 16:4268 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD B,A */
    /* 16:4269 */     ctx->b = ctx->a;
    /* LD A,E */
    /* 16:426a */     ctx->a = ctx->e;
    /* LD B,A */
    /* 16:426b */     ctx->b = ctx->a;
    /* ADD A,B */
    /* 16:426c */     gb_add8(ctx, ctx->b);
    /* LD B,A */
    /* 16:426d */     ctx->b = ctx->a;
    /* ADC A,E */
    /* 16:426e */     gb_adc8(ctx, ctx->e);
    /* LD B,A */
    /* 16:426f */     ctx->b = ctx->a;
    /* SUB D */
    /* 16:4270 */     gb_sub8(ctx, ctx->d);
    /* LD B,A */
    /* 16:4271 */     ctx->b = ctx->a;
    /* SUB A */
    /* 16:4272 */     gb_sub8(ctx, ctx->a);
    /* LD B,A */
    /* 16:4273 */     ctx->b = ctx->a;
    /* AND B */
    /* 16:4274 */     gb_and8(ctx, ctx->b);
    /* LD B,A */
    /* 16:4275 */     ctx->b = ctx->a;
    /* AND L */
    /* 16:4276 */     gb_and8(ctx, ctx->l);
    /* LD B,A */
    /* 16:4277 */     ctx->b = ctx->a;
    /* XOR H */
    /* 16:4278 */     gb_xor8(ctx, ctx->h);
    /* LD B,A */
    /* 16:4279 */     ctx->b = ctx->a;
    /* OR E */
    /* 16:427a */     gb_or8(ctx, ctx->e);
    /* LD B,A */
    /* 16:427b */     ctx->b = ctx->a;
    /* CP B */
    /* 16:427c */     gb_cp8(ctx, ctx->b);
    /* LD B,A */
    /* 16:427d */     ctx->b = ctx->a;
    /* CP E */
    /* 16:427e */     gb_cp8(ctx, ctx->e);
    /* LD B,A */
    /* 16:427f */     ctx->b = ctx->a;
    /* CP (HL) */
    /* 16:4280 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* LD B,A */
    /* 16:4281 */     ctx->b = ctx->a;
    /* RET */
    /* 16:4282 */     gb_ret(ctx);
    gb_tick(ctx, 308);
    return;
}

/* Function at 16:42c7 */
