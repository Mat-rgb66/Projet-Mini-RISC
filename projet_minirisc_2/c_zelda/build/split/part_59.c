#include "prototypes.h"
#include "fast_wait.h"
void func_36_5455(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5455: goto loc_5455;
        case 0x5458: goto loc_5458;
        case 0x545d: goto loc_545d;
        case 0x5460: goto loc_5460;
        case 0x5463: goto loc_5463;
        default: break;
    }

loc_5455:
    /* CALL $515a */
    /* 36:5455 */     gb_push16(ctx, 0x5458);
    ctx->pc = 0x515a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5458:
    /* LD A,($c19f) */
    /* 36:5458 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 36:545b */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 36:545c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x545d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_545d:
    /* CALL $3f84 */
    /* 36:545d */     gb_push16(ctx, 0x5460);
    ctx->pc = 0x3f84;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5460:
    /* CALL $0c9a */
    /* 36:5460 */     gb_push16(ctx, 0x5463);
    ctx->pc = 0xc9a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5463:
    /* RET */
    /* 36:5463 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:5464 */
void func_36_5464(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5464: goto loc_5464;
        case 0x5469: goto loc_5469;
        case 0x546c: goto loc_546c;
        case 0x5475: goto loc_5475;
        case 0x547c: goto loc_547c;
        case 0x5482: goto loc_5482;
        case 0x5487: goto loc_5487;
        case 0x5488: goto loc_5488;
        case 0x5491: goto loc_5491;
        case 0x5495: goto loc_5495;
        case 0x5497: goto loc_5497;
        case 0x54a2: goto loc_54a2;
        case 0x54a4: goto loc_54a4;
        default: break;
    }

loc_5464:
    /* LD A,($db4b) */
    /* 36:5464 */     ctx->a = gb_read8(ctx, 0xdb4b);
    /* AND A */
    /* 36:5467 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 36:5468 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5469;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5469:
    /* LD E,$00 */
    /* 36:5469 */     ctx->e = 0x00;
    /* LD D,E */
    /* 36:546b */     ctx->d = ctx->e;
    ctx->pc = 0x546c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_546c:
    /* LD HL,$c3a0 */
    /* 36:546c */     ctx->hl = 0xc3a0;
    /* ADD HL,DE */
    /* 36:546f */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 36:5470 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $86 */
    /* 36:5471 */     gb_cp8(ctx, 0x86);
    /* JR NZ,7 */
    /* 36:5473 */     if (!ctx->f_z) {
        ctx->pc = 0x547c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5475;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5475:
    /* LD HL,$c280 */
    /* 36:5475 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 36:5478 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 36:5479 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 36:547a */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 36:547b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x547c;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_547c:
    /* INC DE */
    /* 36:547c */     ctx->de++;
    /* LD A,E */
    /* 36:547d */     ctx->a = ctx->e;
    /* AND $0f */
    /* 36:547e */     gb_and8(ctx, 0x0f);
    /* JR NZ,-22 */
    /* 36:5480 */     if (!ctx->f_z) {
        ctx->pc = 0x546c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5482;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5482:
    /* LD A,$86 */
    /* 36:5482 */     ctx->a = 0x86;
    /* CALL $3b7d */
    /* 36:5484 */     gb_push16(ctx, 0x5487);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5487:
    /* RET C */
    /* 36:5487 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x5488;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5488:
    /* LD HL,$c200 */
    /* 36:5488 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 36:548b */     gb_add16(ctx, ctx->de);
    /* LD (HL),$20 */
    /* 36:548c */     gb_write8(ctx, ctx->hl, 0x20);
    /* CALL $2804 */
    /* 36:548e */     gb_push16(ctx, 0x5491);
    ctx->pc = 0x2804;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_5491:
    /* AND $01 */
    /* 36:5491 */     gb_and8(ctx, 0x01);
    /* JR Z,2 */
    /* 36:5493 */     if (ctx->f_z) {
        ctx->pc = 0x5497;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5495;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5495:
    /* LD (HL),$88 */
    /* 36:5495 */     gb_write8(ctx, ctx->hl, 0x88);
    ctx->pc = 0x5497;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5497:
    /* LD A,(HL) */
    /* 36:5497 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 36:5498 */     ctx->hl = 0xc240;
    /* ADD HL,DE */
    /* 36:549b */     gb_add16(ctx, ctx->de);
    /* LD (HL),$0c */
    /* 36:549c */     gb_write8(ctx, ctx->hl, 0x0c);
    /* BIT 7,A */
    /* 36:549e */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 36:54a0 */     if (ctx->f_z) {
        ctx->pc = 0x54a4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x54a2;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_54a2:
    /* LD (HL),$f4 */
    /* 36:54a2 */     gb_write8(ctx, ctx->hl, 0xf4);
    ctx->pc = 0x54a4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_54a4:
    /* LD HL,$c210 */
    /* 36:54a4 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 36:54a7 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$18 */
    /* 36:54a8 */     gb_write8(ctx, ctx->hl, 0x18);
    /* LD HL,$c250 */
    /* 36:54aa */     ctx->hl = 0xc250;
    /* ADD HL,DE */
    /* 36:54ad */     gb_add16(ctx, ctx->de);
    /* LD (HL),$0c */
    /* 36:54ae */     gb_write8(ctx, ctx->hl, 0x0c);
    /* LD HL,$c310 */
    /* 36:54b0 */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 36:54b3 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$10 */
    /* 36:54b4 */     gb_write8(ctx, ctx->hl, 0x10);
    /* RET */
    /* 36:54b6 */     gb_ret(ctx);
    gb_tick(ctx, 112);
    return;
}

/* Function at 36:54b7 */
void func_36_54b7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x54b7: goto loc_54b7;
        case 0x54bc: goto loc_54bc;
        case 0x54c1: goto loc_54c1;
        case 0x54c8: goto loc_54c8;
        case 0x54cd: goto loc_54cd;
        case 0x54cf: goto loc_54cf;
        case 0x54d5: goto loc_54d5;
        case 0x54da: goto loc_54da;
        default: break;
    }

loc_54b7:
    /* LD A,($c19f) */
    /* 36:54b7 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 36:54ba */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 36:54bb */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x54bc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_54bc:
    /* LD A,($db4b) */
    /* 36:54bc */     ctx->a = gb_read8(ctx, 0xdb4b);
    /* AND A */
    /* 36:54bf */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 36:54c0 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x54c1;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_54c1:
    /* LD A,($db00) */
    /* 36:54c1 */     ctx->a = gb_read8(ctx, 0xdb00);
    /* CP $0c */
    /* 36:54c4 */     gb_cp8(ctx, 0x0c);
    /* JR NZ,7 */
    /* 36:54c6 */     if (!ctx->f_z) {
        ctx->pc = 0x54cf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x54c8;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_54c8:
    /* LDH A,($FF00+$cc) */
    /* 36:54c8 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $20 */
    /* 36:54ca */     gb_and8(ctx, 0x20);
    /* RET Z */
    /* 36:54cc */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x54cd;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_54cd:
    /* JR 11 */
    /* 36:54cd */     gb_tick(ctx, 12);
    ctx->pc = 0x54da; return;
loc_54cf:
    /* LD A,($db01) */
    /* 36:54cf */     ctx->a = gb_read8(ctx, 0xdb01);
    /* CP $0c */
    /* 36:54d2 */     gb_cp8(ctx, 0x0c);
    /* RET NZ */
    /* 36:54d4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x54d5;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_54d5:
    /* LDH A,($FF00+$cc) */
    /* 36:54d5 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $10 */
    /* 36:54d7 */     gb_and8(ctx, 0x10);
    /* RET Z */
    /* 36:54d9 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x54da;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_54da:
    /* LD HL,$c360 */
    /* 36:54da */     ctx->hl = 0xc360;
    /* ADD HL,BC */
    /* 36:54dd */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$00 */
    /* 36:54de */     gb_write8(ctx, ctx->hl, 0x00);
    /* LD HL,$c280 */
    /* 36:54e0 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 36:54e3 */     gb_add16(ctx, ctx->bc);
    /* LD A,$01 */
    /* 36:54e4 */     ctx->a = 0x01;
    /* LD (HL),A */
    /* 36:54e6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP AF */
    /* 36:54e7 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RET */
    /* 36:54e8 */     gb_ret(ctx);
    gb_tick(ctx, 96);
    return;
}

/* Function at 36:54e9 */
void func_36_54e9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x54e9: goto loc_54e9;
        case 0x54ec: goto loc_54ec;
        case 0x54f3: goto loc_54f3;
        case 0x54fa: goto loc_54fa;
        case 0x5500: goto loc_5500;
        case 0x5504: goto loc_5504;
        case 0x5505: goto loc_5505;
        case 0x5508: goto loc_5508;
        case 0x550b: goto loc_550b;
        case 0x550e: goto loc_550e;
        case 0x5514: goto loc_5514;
        case 0x5517: goto loc_5517;
        case 0x551a: goto loc_551a;
        case 0x5528: goto loc_5528;
        case 0x5531: goto loc_5531;
        case 0x5539: goto loc_5539;
        case 0x553a: goto loc_553a;
        case 0x553d: goto loc_553d;
        case 0x557f: goto loc_557f;
        case 0x5588: goto loc_5588;
        case 0x558d: goto loc_558d;
        case 0x5594: goto loc_5594;
        case 0x5c43: goto loc_5c43;
        case 0x5c49: goto loc_5c49;
        case 0x5c52: goto loc_5c52;
        case 0x5c5a: goto loc_5c5a;
        default: break;
    }

loc_54e9:
    /* CALL $3944 */
    /* 36:54e9 */     gb_push16(ctx, 0x54ec);
    ctx->pc = 0x3944;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_54ec:
    /* LD A,C */
    /* 36:54ec */     ctx->a = ctx->c;
    /* LD ($d202),A */
    /* 36:54ed */     gb_write8(ctx, 0xd202, ctx->a);
    /* CALL $584b */
    /* 36:54f0 */     gb_push16(ctx, 0x54f3);
    ctx->pc = 0x584b;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_54f3:
    /* LDH A,($FF00+$ea) */
    /* 36:54f3 */     ctx->a = gb_read8(ctx, 0xffea);
    /* CP $05 */
    /* 36:54f5 */     gb_cp8(ctx, 0x05);
    /* JP NZ,$5c43 */
    /* 36:54f7 */     if (!ctx->f_z) {
        ctx->pc = 0x5c43;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x54fa;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_54fa:
    /* LD A,($db4c) */
    /* 36:54fa */     ctx->a = gb_read8(ctx, 0xdb4c);
    /* AND A */
    /* 36:54fd */     gb_and8(ctx, ctx->a);
    /* JR NZ,5 */
    /* 36:54fe */     if (!ctx->f_z) {
        ctx->pc = 0x5505;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5500;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5500:
    /* PUSH BC */
    /* 36:5500 */     gb_push16(ctx, ctx->bc);
    /* CALL $5464 */
    /* 36:5501 */     gb_push16(ctx, 0x5504);
    ctx->pc = 0x5464;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_5504:
    /* POP BC */
    /* 36:5504 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x5505;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5505:
    /* CALL $3edf */
    /* 36:5505 */     gb_push16(ctx, 0x5508);
    ctx->pc = 0x3edf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5508:
    /* CALL $0c52 */
    /* 36:5508 */     gb_push16(ctx, 0x550b);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_550b:
    /* CALL $6a57 */
    /* 36:550b */     gb_push16(ctx, 0x550e);
    ctx->pc = 0x6a57;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_550e:
    /* LDH A,($FF00+$f0) */
    /* 36:550e */     ctx->a = gb_read8(ctx, 0xfff0);
    /* CP $03 */
    /* 36:5510 */     gb_cp8(ctx, 0x03);
    /* JR C,3 */
    /* 36:5512 */     if (ctx->f_c) {
        ctx->pc = 0x5517;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5514;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5514:
    /* CALL $54b7 */
    /* 36:5514 */     gb_push16(ctx, 0x5517);
    ctx->pc = 0x54b7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5517:
    /* LDH A,($FF00+$f0) */
    /* 36:5517 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 36:5519 */     gb_push16(ctx, 0x551a);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_551a:
    /* LD A,$55 */
    /* 36:551a */     ctx->a = 0x55;
    /* LD L,B */
    /* 36:551c */     ctx->l = ctx->b;
    /* LD D,L */
    /* 36:551d */     ctx->d = ctx->l;
    /* LD A,H */
    /* 36:551e */     ctx->a = ctx->h;
    /* LD D,L */
    /* 36:551f */     ctx->d = ctx->l;
    /* LD (HL-),A */
    /* 36:5520 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 36:5520 */     ctx->hl--;
    /* LD D,L */
    /* 36:5521 */     ctx->d = ctx->l;
    /* SUB L */
    /* 36:5522 */     gb_sub8(ctx, ctx->l);
    /* LD D,L */
    /* 36:5523 */     ctx->d = ctx->l;
    /* CP B */
    /* 36:5524 */     gb_cp8(ctx, ctx->b);
    /* LD D,L */
    /* 36:5525 */     ctx->d = ctx->l;
    /* JR Z,87 */
    /* 36:5526 */     if (ctx->f_z) {
        ctx->pc = 0x557f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5528;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_5528:
    /* LD (HL-),A */
    /* 36:5528 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 36:5528 */     ctx->hl--;
    /* LD D,L */
    /* 36:5529 */     ctx->d = ctx->l;
    /* LD B,L */
    /* 36:552a */     ctx->b = ctx->l;
    /* LD D,A */
    /* 36:552b */     ctx->d = ctx->a;
    /* SUB (HL) */
    /* 36:552c */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* LD D,A */
    /* 36:552d */     ctx->d = ctx->a;
    /* OR (HL) */
    /* 36:552e */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD D,A */
    /* 36:552f */     ctx->d = ctx->a;
    /* RST $08 */
    /* 36:5530 */     gb_push16(ctx, 0x5531);
    ctx->pc = 0x08;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5531:
    /* LD D,A */
    /* 36:5531 */     ctx->d = ctx->a;
    /* LD A,$01 */
    /* 36:5532 */     ctx->a = 0x01;
    /* LDH ($FF00+$a1),A */
    /* 36:5534 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* CALL $0c01 */
    /* 36:5536 */     gb_push16(ctx, 0x5539);
    ctx->pc = 0xc01;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_5539:
    /* RET NZ */
    /* 36:5539 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x553a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_553a:
    /* CALL $3b09 */
    /* 36:553a */     gb_push16(ctx, 0x553d);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_553d:
    /* RET */
    /* 36:553d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_557f:
    /* AND C */
    /* 36:557f */     gb_and8(ctx, ctx->c);
    /* LD ($c167),A */
    /* 36:5580 */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD A,($c19f) */
    /* 36:5583 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 36:5586 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 36:5587 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5588;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5588:
    /* LD A,$20 */
    /* 36:5588 */     ctx->a = 0x20;
    /* CALL $6c9a */
    /* 36:558a */     gb_push16(ctx, 0x558d);
    ctx->pc = 0x6c9a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_558d:
    /* XOR A */
    /* 36:558d */     gb_xor8(ctx, ctx->a);
    /* LD ($c167),A */
    /* 36:558e */     gb_write8(ctx, 0xc167, ctx->a);
    /* CALL $3b09 */
    /* 36:5591 */     gb_push16(ctx, 0x5594);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_5594:
    /* RET */
    /* 36:5594 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_5c43:
    /* LD HL,$c390 */
    /* 36:5c43 */     ctx->hl = 0xc390;
    /* ADD HL,BC */
    /* 36:5c46 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:5c47 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $00 */
    /* 36:5c48 */     gb_push16(ctx, 0x5c49);
    ctx->pc = 0x00;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5c49:
    /* LD C,A */
    /* 36:5c49 */     ctx->c = ctx->a;
    /* LD E,H */
    /* 36:5c4a */     ctx->e = ctx->h;
    /* LD H,B */
    /* 36:5c4b */     ctx->h = ctx->b;
    /* LD E,H */
    /* 36:5c4c */     ctx->e = ctx->h;
    /* LD (HL),B */
    /* 36:5c4d */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD E,H */
    /* 36:5c4e */     ctx->e = ctx->h;
    /* CALL $0c01 */
    /* 36:5c4f */     gb_push16(ctx, 0x5c52);
    ctx->pc = 0xc01;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_5c52:
    /* LD (HL),$a0 */
    /* 36:5c52 */     gb_write8(ctx, ctx->hl, 0xa0);
    /* LD HL,$c420 */
    /* 36:5c54 */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 36:5c57 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$ff */
    /* 36:5c58 */     gb_write8(ctx, ctx->hl, 0xff);
    ctx->pc = 0x5c5a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5c5a:
    /* LD HL,$c390 */
    /* 36:5c5a */     ctx->hl = 0xc390;
    /* ADD HL,BC */
    /* 36:5c5d */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 36:5c5e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 36:5c5f */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
}

/* Function at 36:553e */
void func_36_553e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x553e: goto loc_553e;
        case 0x5543: goto loc_5543;
        case 0x5555: goto loc_5555;
        case 0x5558: goto loc_5558;
        case 0x555d: goto loc_555d;
        case 0x5564: goto loc_5564;
        case 0x5567: goto loc_5567;
        default: break;
    }

loc_553e:
    /* LD A,($c190) */
    /* 36:553e */     ctx->a = gb_read8(ctx, 0xc190);
    /* AND A */
    /* 36:5541 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 36:5542 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5543;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5543:
    /* XOR A */
    /* 36:5543 */     gb_xor8(ctx, ctx->a);
    /* LD HL,$c2b0 */
    /* 36:5544 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 36:5547 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 36:5548 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$02 */
    /* 36:5549 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 36:554b */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 36:554d */     gb_write8(ctx, 0xc167, ctx->a);
    /* LDH A,($FF00+$e7) */
    /* 36:5550 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 36:5552 */     gb_and8(ctx, 0x07);
    /* RET NZ */
    /* 36:5554 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5555;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_5555:
    /* CALL $6c19 */
    /* 36:5555 */     gb_push16(ctx, 0x5558);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5558:
    /* INC (HL) */
    /* 36:5558 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 36:5559 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $04 */
    /* 36:555a */     gb_cp8(ctx, 0x04);
    /* RET C */
    /* 36:555c */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x555d;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_555d:
    /* XOR A */
    /* 36:555d */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 36:555e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$20 */
    /* 36:555f */     ctx->a = 0x20;
    /* CALL $6c9a */
    /* 36:5561 */     gb_push16(ctx, 0x5564);
    ctx->pc = 0x6c9a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_5564:
    /* CALL $3b09 */
    /* 36:5564 */     gb_push16(ctx, 0x5567);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5567:
    /* RET */
    /* 36:5567 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:5568 */
void func_36_5568(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5568: goto loc_5568;
        case 0x5572: goto loc_5572;
        case 0x5573: goto loc_5573;
        case 0x5578: goto loc_5578;
        case 0x557b: goto loc_557b;
        default: break;
    }

loc_5568:
    /* LD A,$02 */
    /* 36:5568 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 36:556a */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 36:556c */     gb_write8(ctx, 0xc167, ctx->a);
    /* CALL $0c01 */
    /* 36:556f */     gb_push16(ctx, 0x5572);
    ctx->pc = 0xc01;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_5572:
    /* RET NZ */
    /* 36:5572 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5573;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5573:
    /* LD A,$61 */
    /* 36:5573 */     ctx->a = 0x61;
    /* CALL $2373 */
    /* 36:5575 */     gb_push16(ctx, 0x5578);
    ctx->pc = 0x2373;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5578:
    /* CALL $3b09 */
    /* 36:5578 */     gb_push16(ctx, 0x557b);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_557b:
    /* RET */
    /* 36:557b */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:557c */
void func_36_557c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x557c: goto loc_557c;
        case 0x5588: goto loc_5588;
        case 0x558d: goto loc_558d;
        case 0x5594: goto loc_5594;
        default: break;
    }

loc_557c:
    /* LD A,$02 */
    /* 36:557c */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 36:557e */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 36:5580 */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD A,($c19f) */
    /* 36:5583 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 36:5586 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 36:5587 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5588;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_5588:
    /* LD A,$20 */
    /* 36:5588 */     ctx->a = 0x20;
    /* CALL $6c9a */
    /* 36:558a */     gb_push16(ctx, 0x558d);
    ctx->pc = 0x6c9a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_558d:
    /* XOR A */
    /* 36:558d */     gb_xor8(ctx, ctx->a);
    /* LD ($c167),A */
    /* 36:558e */     gb_write8(ctx, 0xc167, ctx->a);
    /* CALL $3b09 */
    /* 36:5591 */     gb_push16(ctx, 0x5594);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_5594:
    /* RET */
    /* 36:5594 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:5595 */
void func_36_5595(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5595: goto loc_5595;
        case 0x559e: goto loc_559e;
        case 0x55a1: goto loc_55a1;
        case 0x55a6: goto loc_55a6;
        case 0x55ab: goto loc_55ab;
        default: break;
    }

loc_5595:
    /* LD A,$01 */
    /* 36:5595 */     ctx->a = 0x01;
    /* LDH ($FF00+$a1),A */
    /* 36:5597 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LDH A,($FF00+$e7) */
    /* 36:5599 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 36:559b */     gb_and8(ctx, 0x03);
    /* RET NZ */
    /* 36:559d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x559e;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_559e:
    /* CALL $6c19 */
    /* 36:559e */     gb_push16(ctx, 0x55a1);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_55a1:
    /* INC (HL) */
    /* 36:55a1 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 36:55a2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0b */
    /* 36:55a3 */     gb_cp8(ctx, 0x0b);
    /* RET NZ */
    /* 36:55a5 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x55a6;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_55a6:
    /* XOR A */
    /* 36:55a6 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 36:55a7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3b09 */
    /* 36:55a8 */     gb_push16(ctx, 0x55ab);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_55ab:
    /* RET */
    /* 36:55ab */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:55b4 */
void func_36_55b4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x55b4: goto loc_55b4;
        case 0x55bd: goto loc_55bd;
        case 0x55c5: goto loc_55c5;
        case 0x55c8: goto loc_55c8;
        case 0x55cd: goto loc_55cd;
        case 0x55d1: goto loc_55d1;
        case 0x55d5: goto loc_55d5;
        case 0x55e1: goto loc_55e1;
        case 0x55e6: goto loc_55e6;
        case 0x55e7: goto loc_55e7;
        case 0x55ea: goto loc_55ea;
        case 0x55ec: goto loc_55ec;
        case 0x55ef: goto loc_55ef;
        case 0x5600: goto loc_5600;
        case 0x5609: goto loc_5609;
        case 0x560a: goto loc_560a;
        case 0x560d: goto loc_560d;
        case 0x5613: goto loc_5613;
        case 0x5623: goto loc_5623;
        case 0x563c: goto loc_563c;
        case 0x5651: goto loc_5651;
        case 0x5659: goto loc_5659;
        case 0x5661: goto loc_5661;
        case 0x5668: goto loc_5668;
        case 0x5672: goto loc_5672;
        case 0x567a: goto loc_567a;
        case 0x567f: goto loc_567f;
        case 0x5682: goto loc_5682;
        case 0x5687: goto loc_5687;
        case 0x568c: goto loc_568c;
        case 0x568f: goto loc_568f;
        case 0x5692: goto loc_5692;
        default: break;
    }

loc_55b4:
    /* LD A,($1cfc) */
    /* 36:55b4 */     ctx->a = gb_read8(ctx, 0x1cfc);
    /* STOP */
    /* 36:55b7 */     gb_stop(ctx);
    /* SBC A,A */
    /* 36:55b9 */     gb_sbc8(ctx, ctx->a);
    /* POP BC */
    /* 36:55ba */     ctx->bc = gb_pop16(ctx);
    /* AND A */
    /* 36:55bb */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 36:55bc */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x55bd;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_55bd:
    /* LD HL,$c2b0 */
    /* 36:55bd */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 36:55c0 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:55c1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 36:55c2 */     gb_and8(ctx, ctx->a);
    /* JR Z,34 */
    /* 36:55c3 */     if (ctx->f_z) {
        ctx->pc = 0x55e7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x55c5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_55c5:
    /* CALL $6c19 */
    /* 36:55c5 */     gb_push16(ctx, 0x55c8);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_55c8:
    /* LD A,(HL) */
    /* 36:55c8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $01 */
    /* 36:55c9 */     gb_and8(ctx, 0x01);
    /* JR NZ,26 */
    /* 36:55cb */     if (!ctx->f_z) {
        ctx->pc = 0x55e7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x55cd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_55cd:
    /* LD (HL),A */
    /* 36:55cd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $6c05 */
    /* 36:55ce */     gb_push16(ctx, 0x55d1);
    ctx->pc = 0x6c05;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_55d1:
    /* LD (HL),A */
    /* 36:55d1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $6c0a */
    /* 36:55d2 */     gb_push16(ctx, 0x55d5);
    ctx->pc = 0x6c0a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_55d5:
    /* LD (HL),A */
    /* 36:55d5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2d0 */
    /* 36:55d6 */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 36:55d9 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$01 */
    /* 36:55da */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD A,$20 */
    /* 36:55dc */     ctx->a = 0x20;
    /* CALL $6c9a */
    /* 36:55de */     gb_push16(ctx, 0x55e1);
    ctx->pc = 0x6c9a;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_55e1:
    /* LD A,$07 */
    /* 36:55e1 */     ctx->a = 0x07;
    /* CALL $6c1e */
    /* 36:55e3 */     gb_push16(ctx, 0x55e6);
    ctx->pc = 0x6c1e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_55e6:
    /* RET */
    /* 36:55e6 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_55e7:
    /* CALL $0c01 */
    /* 36:55e7 */     gb_push16(ctx, 0x55ea);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_55ea:
    /* JR NZ,30 */
    /* 36:55ea */     if (!ctx->f_z) {
        ctx->pc = 0x560a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x55ec;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_55ec:
    /* CALL $2804 */
    /* 36:55ec */     gb_push16(ctx, 0x55ef);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_55ef:
    /* AND $3f */
    /* 36:55ef */     gb_and8(ctx, 0x3f);
    /* ADD A,$30 */
    /* 36:55f1 */     gb_add8(ctx, 0x30);
    /* LD (HL),A */
    /* 36:55f3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* AND $07 */
    /* 36:55f4 */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 36:55f6 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 36:55f7 */     ctx->d = ctx->b;
    /* LD HL,$55ae */
    /* 36:55f8 */     ctx->hl = 0x55ae;
    /* ADD HL,DE */
    /* 36:55fb */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 36:55fc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $6c05 */
    /* 36:55fd */     gb_push16(ctx, 0x5600);
    ctx->pc = 0x6c05;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    return;
loc_5600:
    /* LD (HL),A */
    /* 36:5600 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$55ac */
    /* 36:5601 */     ctx->hl = 0x55ac;
    /* ADD HL,DE */
    /* 36:5604 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 36:5605 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $6c0a */
    /* 36:5606 */     gb_push16(ctx, 0x5609);
    ctx->pc = 0x6c0a;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_5609:
    /* LD (HL),A */
    /* 36:5609 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x560a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_560a:
    /* CALL $6a79 */
    /* 36:560a */     gb_push16(ctx, 0x560d);
    ctx->pc = 0x6a79;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_560d:
    /* LD DE,$55b6 */
    /* 36:560d */     ctx->de = 0x55b6;
    /* CALL $6ca7 */
    /* 36:5610 */     gb_push16(ctx, 0x5613);
    ctx->pc = 0x6ca7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5613:
    /* LD HL,$c290 */
    /* 36:5613 */     ctx->hl = 0xc290;
    /* ADD HL,BC */
    /* 36:5616 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 36:5617 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD HL,$c360 */
    /* 36:5618 */     ctx->hl = 0xc360;
    /* ADD HL,BC */
    /* 36:561b */     gb_add16(ctx, ctx->bc);
    /* LD D,(HL) */
    /* 36:561c */     ctx->d = gb_read8(ctx, ctx->hl);
    /* PUSH DE */
    /* 36:561d */     gb_push16(ctx, ctx->de);
    /* LD (HL),$0f */
    /* 36:561e */     gb_write8(ctx, ctx->hl, 0x0f);
    /* CALL $3b30 */
    /* 36:5620 */     gb_push16(ctx, 0x5623);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    return;
loc_5623:
    /* POP DE */
    /* 36:5623 */     ctx->de = gb_pop16(ctx);
    /* LD HL,$c360 */
    /* 36:5624 */     ctx->hl = 0xc360;
    /* ADD HL,BC */
    /* 36:5627 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),D */
    /* 36:5628 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD HL,$c290 */
    /* 36:5629 */     ctx->hl = 0xc290;
    /* ADD HL,BC */
    /* 36:562c */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 36:562d */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD HL,$c280 */
    /* 36:562e */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 36:5631 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$05 */
    /* 36:5632 */     gb_write8(ctx, ctx->hl, 0x05);
    /* LD HL,$c420 */
    /* 36:5634 */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 36:5637 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:5638 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 36:5639 */     gb_and8(ctx, ctx->a);
    /* JR Z,62 */
    /* 36:563a */     if (ctx->f_z) {
        ctx->pc = 0x567a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x563c;
    gb_tick(ctx, 140);
    if (ctx->stopped) return;
loc_563c:
    /* XOR A */
    /* 36:563c */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 36:563d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c410 */
    /* 36:563e */     ctx->hl = 0xc410;
    /* ADD HL,BC */
    /* 36:5641 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 36:5642 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,($c16e) */
    /* 36:5643 */     ctx->a = gb_read8(ctx, 0xc16e);
    /* LD HL,$c137 */
    /* 36:5646 */     ctx->hl = 0xc137;
    /* OR (HL) */
    /* 36:5649 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c14d */
    /* 36:564a */     ctx->hl = 0xc14d;
    /* OR (HL) */
    /* 36:564d */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* AND A */
    /* 36:564e */     gb_and8(ctx, ctx->a);
    /* JR NZ,8 */
    /* 36:564f */     if (!ctx->f_z) {
        ctx->pc = 0x5659;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5651;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_5651:
    /* LD HL,$c2b0 */
    /* 36:5651 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 36:5654 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$01 */
    /* 36:5655 */     gb_write8(ctx, ctx->hl, 0x01);
    /* JR 33 */
    /* 36:5657 */     gb_tick(ctx, 12);
    ctx->pc = 0x567a; return;
loc_5659:
    /* LD HL,$c2d0 */
    /* 36:5659 */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 36:565c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:565d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 36:565e */     gb_and8(ctx, ctx->a);
    /* JR NZ,7 */
    /* 36:565f */     if (!ctx->f_z) {
        ctx->pc = 0x5668;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5661;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5661:
    /* LD (HL),$01 */
    /* 36:5661 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD A,$69 */
    /* 36:5663 */     ctx->a = 0x69;
    /* CALL $2373 */
    /* 36:5665 */     gb_push16(ctx, 0x5668);
    ctx->pc = 0x2373;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_5668:
    /* LD A,$10 */
    /* 36:5668 */     ctx->a = 0x10;
    /* LD ($c13e),A */
    /* 36:566a */     gb_write8(ctx, 0xc13e, ctx->a);
    /* LD A,$20 */
    /* 36:566d */     ctx->a = 0x20;
    /* CALL $3bac */
    /* 36:566f */     gb_push16(ctx, 0x5672);
    ctx->pc = 0x3bac;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_5672:
    /* LDH A,($FF00+$d7) */
    /* 36:5672 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LDH ($FF00+$9b),A */
    /* 36:5674 */     gb_write8(ctx, 0xff9b, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 36:5676 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LDH ($FF00+$9a),A */
    /* 36:5678 */     gb_write8(ctx, 0xff9a, ctx->a);
    ctx->pc = 0x567a;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_567a:
    /* LDH A,($FF00+$e7) */
    /* 36:567a */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $0f */
    /* 36:567c */     gb_and8(ctx, 0x0f);
    /* RET NZ */
    /* 36:567e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x567f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_567f:
    /* CALL $6c19 */
    /* 36:567f */     gb_push16(ctx, 0x5682);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5682:
    /* INC (HL) */
    /* 36:5682 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 36:5683 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $04 */
    /* 36:5684 */     gb_cp8(ctx, 0x04);
    /* RET NZ */
    /* 36:5686 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5687;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5687:
    /* XOR A */
    /* 36:5687 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 36:5688 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $2804 */
    /* 36:5689 */     gb_push16(ctx, 0x568c);
    ctx->pc = 0x2804;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_568c:
    /* AND $03 */
    /* 36:568c */     gb_and8(ctx, 0x03);
    /* RET NZ */
    /* 36:568e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x568f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_568f:
    /* CALL $3b09 */
    /* 36:568f */     gb_push16(ctx, 0x5692);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5692:
    /* RET */
    /* 36:5692 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:56bb */
void func_36_56bb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x56bb: goto loc_56bb;
        case 0x56c0: goto loc_56c0;
        case 0x56c8: goto loc_56c8;
        case 0x56cb: goto loc_56cb;
        case 0x56ce: goto loc_56ce;
        case 0x56d1: goto loc_56d1;
        case 0x56d4: goto loc_56d4;
        case 0x56da: goto loc_56da;
        case 0x56dc: goto loc_56dc;
        case 0x56e6: goto loc_56e6;
        case 0x56fb: goto loc_56fb;
        default: break;
    }

loc_56bb:
    /* LD HL,$c2c0 */
    /* 36:56bb */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 36:56be */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 36:56bf */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x56c0;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_56c0:
    /* LD A,(HL) */
    /* 36:56c0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$5693 */
    /* 36:56c1 */     ctx->hl = 0x5693;
    /* AND $01 */
    /* 36:56c4 */     gb_and8(ctx, 0x01);
    /* JR NZ,3 */
    /* 36:56c6 */     if (!ctx->f_z) {
        ctx->pc = 0x56cb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x56c8;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_56c8:
    /* LD HL,$56a7 */
    /* 36:56c8 */     ctx->hl = 0x56a7;
    ctx->pc = 0x56cb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_56cb:
    /* CALL $56d4 */
    /* 36:56cb */     gb_push16(ctx, 0x56ce);
    ctx->pc = 0x56d4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_56ce:
    /* CALL $56d4 */
    /* 36:56ce */     gb_push16(ctx, 0x56d1);
    ctx->pc = 0x56d4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_56d1:
    /* CALL $56d4 */
    /* 36:56d1 */     gb_push16(ctx, 0x56d4);
    ctx->pc = 0x56d4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_56d4:
    /* PUSH HL */
    /* 36:56d4 */     gb_push16(ctx, ctx->hl);
    /* LD A,$f5 */
    /* 36:56d5 */     ctx->a = 0xf5;
    /* CALL $3b7d */
    /* 36:56d7 */     gb_push16(ctx, 0x56da);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_56da:
    /* POP HL */
    /* 36:56da */     ctx->hl = gb_pop16(ctx);
    /* RET C */
    /* 36:56db */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x56dc;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_56dc:
    /* PUSH HL */
    /* 36:56dc */     gb_push16(ctx, ctx->hl);
    /* LD HL,$c290 */
    /* 36:56dd */     ctx->hl = 0xc290;
    /* ADD HL,DE */
    /* 36:56e0 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$02 */
    /* 36:56e1 */     gb_write8(ctx, ctx->hl, 0x02);
    /* CALL $6c3a */
    /* 36:56e3 */     gb_push16(ctx, 0x56e6);
    ctx->pc = 0x6c3a;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_56e6:
    /* LD A,(HL) */
    /* 36:56e6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* POP HL */
    /* 36:56e7 */     ctx->hl = gb_pop16(ctx);
    /* ADD A,(HL) */
    /* 36:56e8 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* INC HL */
    /* 36:56e9 */     ctx->hl++;
    /* PUSH HL */
    /* 36:56ea */     gb_push16(ctx, ctx->hl);
    /* LD HL,$c200 */
    /* 36:56eb */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 36:56ee */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 36:56ef */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP HL */
    /* 36:56f0 */     ctx->hl = gb_pop16(ctx);
    /* LD A,(HL+) */
    /* 36:56f1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 36:56f1 */     ctx->hl++;
    /* PUSH HL */
    /* 36:56f2 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 36:56f3 */     ctx->hl = 0xc240;
    /* ADD HL,DE */
    /* 36:56f6 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 36:56f7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $6c3f */
    /* 36:56f8 */     gb_push16(ctx, 0x56fb);
    ctx->pc = 0x6c3f;
    gb_tick(ctx, 168);
    if (ctx->stopped) return;
    return;
loc_56fb:
    /* LD A,(HL) */
    /* 36:56fb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* POP HL */
    /* 36:56fc */     ctx->hl = gb_pop16(ctx);
    /* ADD A,(HL) */
    /* 36:56fd */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* INC HL */
    /* 36:56fe */     ctx->hl++;
    /* PUSH HL */
    /* 36:56ff */     gb_push16(ctx, ctx->hl);
    /* LD HL,$c210 */
    /* 36:5700 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 36:5703 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 36:5704 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP HL */
    /* 36:5705 */     ctx->hl = gb_pop16(ctx);
    /* LD A,(HL+) */
    /* 36:5706 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 36:5706 */     ctx->hl++;
    /* PUSH HL */
    /* 36:5707 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 36:5708 */     ctx->hl = 0xc250;
    /* ADD HL,DE */
    /* 36:570b */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 36:570c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP HL */
    /* 36:570d */     ctx->hl = gb_pop16(ctx);
    /* LD A,(HL+) */
    /* 36:570e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 36:570e */     ctx->hl++;
    /* PUSH HL */
    /* 36:570f */     gb_push16(ctx, ctx->hl);
    /* LD HL,$c3b0 */
    /* 36:5710 */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 36:5713 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 36:5714 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2b0 */
    /* 36:5715 */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 36:5718 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 36:5719 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c340 */
    /* 36:571a */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 36:571d */     gb_add16(ctx, ctx->de);
    /* LD (HL),$12 */
    /* 36:571e */     gb_write8(ctx, ctx->hl, 0x12);
    /* LD HL,$c350 */
    /* 36:5720 */     ctx->hl = 0xc350;
    /* ADD HL,DE */
    /* 36:5723 */     gb_add16(ctx, ctx->de);
    /* SET n,(HL) */
    /* 36:5724 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 7));
    /* POP HL */
    /* 36:5726 */     ctx->hl = gb_pop16(ctx);
    /* RET */
    /* 36:5727 */     gb_ret(ctx);
    gb_tick(ctx, 332);
    return;
}

/* Function at 36:5728 */
void func_36_5728(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5728: goto loc_5728;
        case 0x572d: goto loc_572d;
        case 0x5730: goto loc_5730;
        case 0x5736: goto loc_5736;
        case 0x5739: goto loc_5739;
        case 0x573c: goto loc_573c;
        case 0x573d: goto loc_573d;
        case 0x5744: goto loc_5744;
        default: break;
    }

loc_5728:
    /* LDH A,($FF00+$e7) */
    /* 36:5728 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 36:572a */     gb_and8(ctx, 0x03);
    /* RET NZ */
    /* 36:572c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x572d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_572d:
    /* CALL $6c19 */
    /* 36:572d */     gb_push16(ctx, 0x5730);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5730:
    /* INC (HL) */
    /* 36:5730 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 36:5731 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $03 */
    /* 36:5732 */     gb_cp8(ctx, 0x03);
    /* JR Z,7 */
    /* 36:5734 */     if (ctx->f_z) {
        ctx->pc = 0x573d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5736;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5736:
    /* AND $01 */
    /* 36:5736 */     gb_and8(ctx, 0x01);
    /* RET Z */
    /* 36:5738 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5739;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5739:
    /* CALL $56bb */
    /* 36:5739 */     gb_push16(ctx, 0x573c);
    ctx->pc = 0x56bb;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_573c:
    /* RET */
    /* 36:573c */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_573d:
    /* XOR A */
    /* 36:573d */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 36:573e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$05 */
    /* 36:573f */     ctx->a = 0x05;
    /* CALL $6c1e */
    /* 36:5741 */     gb_push16(ctx, 0x5744);
    ctx->pc = 0x6c1e;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_5744:
    /* RET */
    /* 36:5744 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:5745 */
void func_36_5745(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5745: goto loc_5745;
        case 0x574a: goto loc_574a;
        case 0x574d: goto loc_574d;
        case 0x5752: goto loc_5752;
        case 0x5757: goto loc_5757;
        case 0x575c: goto loc_575c;
        default: break;
    }

loc_5745:
    /* LDH A,($FF00+$e7) */
    /* 36:5745 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 36:5747 */     gb_and8(ctx, 0x03);
    /* RET NZ */
    /* 36:5749 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x574a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_574a:
    /* CALL $6c19 */
    /* 36:574a */     gb_push16(ctx, 0x574d);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_574d:
    /* INC (HL) */
    /* 36:574d */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 36:574e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $07 */
    /* 36:574f */     gb_cp8(ctx, 0x07);
    /* RET NZ */
    /* 36:5751 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5752;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5752:
    /* XOR A */
    /* 36:5752 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 36:5753 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3b09 */
    /* 36:5754 */     gb_push16(ctx, 0x5757);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5757:
    /* LD A,$f0 */
    /* 36:5757 */     ctx->a = 0xf0;
    /* CALL $6c9a */
    /* 36:5759 */     gb_push16(ctx, 0x575c);
    ctx->pc = 0x6c9a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_575c:
    /* RET */
    /* 36:575c */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:575d */
void func_36_575d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x575d: goto loc_575d;
        case 0x5763: goto loc_5763;
        case 0x5766: goto loc_5766;
        case 0x576d: goto loc_576d;
        case 0x5774: goto loc_5774;
        case 0x5777: goto loc_5777;
        case 0x577a: goto loc_577a;
        case 0x5780: goto loc_5780;
        case 0x5790: goto loc_5790;
        case 0x5795: goto loc_5795;
        default: break;
    }

loc_575d:
    /* LD DE,$55b6 */
    /* 36:575d */     ctx->de = 0x55b6;
    /* CALL $6ca7 */
    /* 36:5760 */     gb_push16(ctx, 0x5763);
    ctx->pc = 0x6ca7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5763:
    /* CALL $3b30 */
    /* 36:5763 */     gb_push16(ctx, 0x5766);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5766:
    /* LD HL,$c420 */
    /* 36:5766 */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 36:5769 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:576a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 36:576b */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 36:576c */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x576d;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_576d:
    /* LD HL,$c410 */
    /* 36:576d */     ctx->hl = 0xc410;
    /* ADD HL,BC */
    /* 36:5770 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:5771 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 36:5772 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 36:5773 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5774;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5774:
    /* CALL $6c19 */
    /* 36:5774 */     gb_push16(ctx, 0x5777);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5777:
    /* LD A,(HL) */
    /* 36:5777 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 36:5778 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 36:5779 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x577a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_577a:
    /* LD (HL),A */
    /* 36:577a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c420 */
    /* 36:577b */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 36:577e */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 36:577f */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x5780;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5780:
    /* XOR A */
    /* 36:5780 */     gb_xor8(ctx, ctx->a);
    /* LD HL,$c410 */
    /* 36:5781 */     ctx->hl = 0xc410;
    /* ADD HL,BC */
    /* 36:5784 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 36:5785 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2b0 */
    /* 36:5786 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 36:5789 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 36:578a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$20 */
    /* 36:578b */     ctx->a = 0x20;
    /* CALL $6c9a */
    /* 36:578d */     gb_push16(ctx, 0x5790);
    ctx->pc = 0x6c9a;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    return;
loc_5790:
    /* LD A,$03 */
    /* 36:5790 */     ctx->a = 0x03;
    /* CALL $6c1e */
    /* 36:5792 */     gb_push16(ctx, 0x5795);
    ctx->pc = 0x6c1e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5795:
    /* RET */
    /* 36:5795 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:5796 */
void func_36_5796(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5796: goto loc_5796;
        case 0x579c: goto loc_579c;
        case 0x579f: goto loc_579f;
        case 0x57a5: goto loc_57a5;
        case 0x57aa: goto loc_57aa;
        case 0x57ad: goto loc_57ad;
        case 0x57b2: goto loc_57b2;
        case 0x57b5: goto loc_57b5;
        default: break;
    }

loc_5796:
    /* LDH A,($FF00+$e7) */
    /* 36:5796 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 36:5798 */     gb_and8(ctx, 0x07);
    /* JR NZ,22 */
    /* 36:579a */     if (!ctx->f_z) {
        ctx->pc = 0x57b2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x579c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_579c:
    /* CALL $6c19 */
    /* 36:579c */     gb_push16(ctx, 0x579f);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_579f:
    /* INC (HL) */
    /* 36:579f */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 36:57a0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $02 */
    /* 36:57a1 */     gb_cp8(ctx, 0x02);
    /* JR NZ,13 */
    /* 36:57a3 */     if (!ctx->f_z) {
        ctx->pc = 0x57b2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x57a5;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_57a5:
    /* LD A,$08 */
    /* 36:57a5 */     ctx->a = 0x08;
    /* CALL $3ba1 */
    /* 36:57a7 */     gb_push16(ctx, 0x57aa);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_57aa:
    /* CALL $6c0f */
    /* 36:57aa */     gb_push16(ctx, 0x57ad);
    ctx->pc = 0x6c0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_57ad:
    /* LD (HL),$20 */
    /* 36:57ad */     gb_write8(ctx, ctx->hl, 0x20);
    /* CALL $3b09 */
    /* 36:57af */     gb_push16(ctx, 0x57b2);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_57b2:
    /* CALL $575d */
    /* 36:57b2 */     gb_push16(ctx, 0x57b5);
    ctx->pc = 0x575d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_57b5:
    /* RET */
    /* 36:57b5 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:57b6 */
void func_36_57b6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x57b6: goto loc_57b6;
        case 0x57b9: goto loc_57b9;
        case 0x57bc: goto loc_57bc;
        case 0x57bf: goto loc_57bf;
        case 0x57c3: goto loc_57c3;
        case 0x57c7: goto loc_57c7;
        case 0x57ca: goto loc_57ca;
        case 0x57ce: goto loc_57ce;
        default: break;
    }

loc_57b6:
    /* CALL $6a79 */
    /* 36:57b6 */     gb_push16(ctx, 0x57b9);
    ctx->pc = 0x6a79;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_57b9:
    /* CALL $6b03 */
    /* 36:57b9 */     gb_push16(ctx, 0x57bc);
    ctx->pc = 0x6b03;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_57bc:
    /* CALL $6c0f */
    /* 36:57bc */     gb_push16(ctx, 0x57bf);
    ctx->pc = 0x6c0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_57bf:
    /* DEC (HL) */
    /* 36:57bf */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* CALL $6c44 */
    /* 36:57c0 */     gb_push16(ctx, 0x57c3);
    ctx->pc = 0x6c44;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_57c3:
    /* LD A,(HL) */
    /* 36:57c3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* BIT 7,A */
    /* 36:57c4 */     gb_bit(ctx, 7, ctx->a);
    /* RET Z */
    /* 36:57c6 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x57c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_57c7:
    /* CALL $6c19 */
    /* 36:57c7 */     gb_push16(ctx, 0x57ca);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_57ca:
    /* INC (HL) */
    /* 36:57ca */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* CALL $3b09 */
    /* 36:57cb */     gb_push16(ctx, 0x57ce);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_57ce:
    /* RET */
    /* 36:57ce */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:57cf */
void func_36_57cf(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x57cf: goto loc_57cf;
        case 0x57d5: goto loc_57d5;
        case 0x57d8: goto loc_57d8;
        case 0x57de: goto loc_57de;
        case 0x57e5: goto loc_57e5;
        case 0x57e8: goto loc_57e8;
        case 0x57ea: goto loc_57ea;
        case 0x57ed: goto loc_57ed;
        case 0x57f0: goto loc_57f0;
        default: break;
    }

loc_57cf:
    /* LDH A,($FF00+$e7) */
    /* 36:57cf */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 36:57d1 */     gb_and8(ctx, 0x07);
    /* JR NZ,24 */
    /* 36:57d3 */     if (!ctx->f_z) {
        ctx->pc = 0x57ed;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x57d5;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_57d5:
    /* CALL $6c19 */
    /* 36:57d5 */     gb_push16(ctx, 0x57d8);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_57d8:
    /* INC (HL) */
    /* 36:57d8 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 36:57d9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $04 */
    /* 36:57da */     gb_cp8(ctx, 0x04);
    /* JR NZ,15 */
    /* 36:57dc */     if (!ctx->f_z) {
        ctx->pc = 0x57ed;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x57de;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_57de:
    /* XOR A */
    /* 36:57de */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 36:57df */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$09 */
    /* 36:57e0 */     ctx->a = 0x09;
    /* CALL $6c1e */
    /* 36:57e2 */     gb_push16(ctx, 0x57e5);
    ctx->pc = 0x6c1e;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_57e5:
    /* CALL $0c01 */
    /* 36:57e5 */     gb_push16(ctx, 0x57e8);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_57e8:
    /* JR NZ,3 */
    /* 36:57e8 */     if (!ctx->f_z) {
        ctx->pc = 0x57ed;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x57ea;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_57ea:
    /* CALL $5780 */
    /* 36:57ea */     gb_push16(ctx, 0x57ed);
    ctx->pc = 0x5780;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_57ed:
    /* CALL $575d */
    /* 36:57ed */     gb_push16(ctx, 0x57f0);
    ctx->pc = 0x575d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_57f0:
    /* RET */
    /* 36:57f0 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:5828 */
void func_36_5828(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5828: goto loc_5828;
        case 0x584b: goto loc_584b;
        case 0x5858: goto loc_5858;
        case 0x585c: goto loc_585c;
        case 0x5863: goto loc_5863;
        case 0x586a: goto loc_586a;
        case 0x586f: goto loc_586f;
        case 0x5877: goto loc_5877;
        case 0x587c: goto loc_587c;
        default: break;
    }

loc_5828:
    /* LD L,C */
    /* 36:5828 */     ctx->l = ctx->c;
    /* LD B,B */
    /* 36:5829 */     ctx->b = ctx->b;
    /* LD L,C */
    /* 36:582a */     ctx->l = ctx->c;
    /* LD B,B */
    /* 36:582b */     ctx->b = ctx->b;
    /* LD L,C */
    /* 36:582c */     ctx->l = ctx->c;
    /* LD E,B */
    /* 36:582d */     ctx->e = ctx->b;
    /* LD L,C */
    /* 36:582e */     ctx->l = ctx->c;
    /* LD (HL),B */
    /* 36:582f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD L,C */
    /* 36:5830 */     ctx->l = ctx->c;
    /* LD E,B */
    /* 36:5831 */     ctx->e = ctx->b;
    /* LD L,C */
    /* 36:5832 */     ctx->l = ctx->c;
    /* POP AF */
    /* 36:5833 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD D,A */
    /* 36:5834 */     ctx->d = ctx->a;
    /* POP AF */
    /* 36:5835 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD D,A */
    /* 36:5836 */     ctx->d = ctx->a;
    /* POP AF */
    /* 36:5837 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD D,A */
    /* 36:5838 */     ctx->d = ctx->a;
    /* POP AF */
    /* 36:5839 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD D,A */
    /* 36:583a */     ctx->d = ctx->a;
    /* LD SP,HL */
    /* 36:583b */     ctx->sp = ctx->hl;
    /* LD D,A */
    /* 36:583c */     ctx->d = ctx->a;
    /* RRCA */
    /* 36:583d */     gb_rrca(ctx);
    /* LD E,B */
    /* 36:583e */     ctx->e = ctx->b;
    /* RLA */
    /* 36:583f */     gb_rla(ctx);
    /* LD E,B */
    /* 36:5840 */     ctx->e = ctx->b;
    /* RLA */
    /* 36:5841 */     gb_rla(ctx);
    /* LD E,B */
    /* 36:5842 */     ctx->e = ctx->b;
    /* DEC E */
    /* 36:5843 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD E,B */
    /* 36:5844 */     ctx->e = ctx->b;
    /* DEC HL */
    /* 36:5845 */     ctx->hl--;
    /* LD E,B */
    /* 36:5846 */     ctx->e = ctx->b;
    /* DEC HL */
    /* 36:5847 */     ctx->hl--;
    /* LD E,B */
    /* 36:5848 */     ctx->e = ctx->b;
    /* DEC HL */
    /* 36:5849 */     ctx->hl--;
    /* LD E,B */
    /* 36:584a */     ctx->e = ctx->b;
    ctx->pc = 0x584b;
    gb_tick(ctx, 192);
    if (ctx->stopped) return;
loc_584b:
    /* LD D,$00 */
    /* 36:584b */     ctx->d = 0x00;
    /* LDH A,($FF00+$f0) */
    /* 36:584d */     ctx->a = gb_read8(ctx, 0xfff0);
    /* SLA r */
    /* 36:584f */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 36:5851 */     ctx->e = ctx->a;
    /* LD HL,$5833 */
    /* 36:5852 */     ctx->hl = 0x5833;
    /* CALL $6c95 */
    /* 36:5855 */     gb_push16(ctx, 0x5858);
    ctx->pc = 0x6c95;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_5858:
    /* PUSH HL */
    /* 36:5858 */     gb_push16(ctx, ctx->hl);
    /* CALL $6c19 */
    /* 36:5859 */     gb_push16(ctx, 0x585c);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_585c:
    /* LD E,(HL) */
    /* 36:585c */     ctx->e = gb_read8(ctx, ctx->hl);
    /* SLA r */
    /* 36:585d */     ctx->e = gb_sla(ctx, ctx->e);
    /* POP HL */
    /* 36:585f */     ctx->hl = gb_pop16(ctx);
    /* CALL $6c95 */
    /* 36:5860 */     gb_push16(ctx, 0x5863);
    ctx->pc = 0x6c95;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_5863:
    /* LD C,$06 */
    /* 36:5863 */     ctx->c = 0x06;
    /* LD A,$36 */
    /* 36:5865 */     ctx->a = 0x36;
    /* CALL $0a4f */
    /* 36:5867 */     gb_push16(ctx, 0x586a);
    ctx->pc = 0xa4f;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_586a:
    /* LD A,$06 */
    /* 36:586a */     ctx->a = 0x06;
    /* CALL $3d97 */
    /* 36:586c */     gb_push16(ctx, 0x586f);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_586f:
    /* LD HL,$c340 */
    /* 36:586f */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 36:5872 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:5873 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 36:5874 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* OR $10 */
    /* 36:5875 */     gb_or8(ctx, 0x10);
    ctx->pc = 0x5877;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_5877:
    /* LD (HL),A */
    /* 36:5877 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* PUSH HL */
    /* 36:5878 */     gb_push16(ctx, ctx->hl);
    /* CALL $3cd0 */
    /* 36:5879 */     gb_push16(ctx, 0x587c);
    ctx->pc = 0x3cd0;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_587c:
    /* POP HL */
    /* 36:587c */     ctx->hl = gb_pop16(ctx);
    /* POP AF */
    /* 36:587d */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 36:587e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 36:587f */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
}

/* Function at 36:5880 */
void func_36_5880(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5877: goto loc_5877;
        case 0x587c: goto loc_587c;
        case 0x5880: goto loc_5880;
        case 0x5887: goto loc_5887;
        case 0x588b: goto loc_588b;
        case 0x5891: goto loc_5891;
        case 0x5893: goto loc_5893;
        case 0x5899: goto loc_5899;
        case 0x589c: goto loc_589c;
        case 0x589f: goto loc_589f;
        case 0x58a1: goto loc_58a1;
        default: break;
    }

loc_5877:
    /* LD (HL),A */
    /* 36:5877 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* PUSH HL */
    /* 36:5878 */     gb_push16(ctx, ctx->hl);
    /* CALL $3cd0 */
    /* 36:5879 */     gb_push16(ctx, 0x587c);
    ctx->pc = 0x3cd0;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_587c:
    /* POP HL */
    /* 36:587c */     ctx->hl = gb_pop16(ctx);
    /* POP AF */
    /* 36:587d */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 36:587e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 36:587f */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
loc_5880:
    /* LD E,B */
    /* 36:5880 */     ctx->e = ctx->b;
    /* LD (BC),A */
    /* 36:5881 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD E,D */
    /* 36:5882 */     ctx->e = ctx->d;
    /* NOP */
    /* 36:5883 */     /* NOP */
    /* LD E,D */
    /* 36:5884 */     ctx->e = ctx->d;
    /* JR NZ,-16 */
    /* 36:5885 */     if (!ctx->f_z) {
        ctx->pc = 0x5877;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5887;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5887:
    /* POP AF */
    /* 36:5887 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* AND A */
    /* 36:5888 */     gb_and8(ctx, ctx->a);
    /* JR Z,8 */
    /* 36:5889 */     if (ctx->f_z) {
        ctx->pc = 0x5893;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x588b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_588b:
    /* LD DE,$587e */
    /* 36:588b */     ctx->de = 0x587e;
    /* CALL $3bb7 */
    /* 36:588e */     gb_push16(ctx, 0x5891);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5891:
    /* JR 6 */
    /* 36:5891 */     gb_tick(ctx, 12);
    ctx->pc = 0x5899; return;
loc_5893:
    /* LD DE,$5880 */
    /* 36:5893 */     ctx->de = 0x5880;
    /* CALL $3c6e */
    /* 36:5896 */     gb_push16(ctx, 0x5899);
    ctx->pc = 0x3c6e;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5899:
    /* LDH A,($FF00+$f0) */
    /* 36:5899 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 36:589b */     gb_push16(ctx, 0x589c);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_589c:
    /* XOR B */
    /* 36:589c */     gb_xor8(ctx, ctx->b);
    /* LD E,B */
    /* 36:589d */     ctx->e = ctx->b;
    /* RET NZ */
    /* 36:589e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x589f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_589f:
    /* LD E,B */
    /* 36:589f */     ctx->e = ctx->b;
    /* RET NZ */
    /* 36:58a0 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x58a1;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_58a1:
    /* LD E,B */
    /* 36:58a1 */     ctx->e = ctx->b;
    ctx->pc = 0x58a2;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x58a2 in bank 54 */
    return;
}

/* Function at 36:58a7 */
void func_36_58a7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x58a7: goto loc_58a7;
        case 0x58ae: goto loc_58ae;
        case 0x58b2: goto loc_58b2;
        case 0x58b5: goto loc_58b5;
        case 0x58ba: goto loc_58ba;
        case 0x58bf: goto loc_58bf;
        default: break;
    }

loc_58a7:
    /* LD E,C */
    /* 36:58a7 */     ctx->e = ctx->c;
    /* LD A,($c157) */
    /* 36:58a8 */     ctx->a = gb_read8(ctx, 0xc157);
    /* AND A */
    /* 36:58ab */     gb_and8(ctx, ctx->a);
    /* JR Z,17 */
    /* 36:58ac */     if (ctx->f_z) {
        ctx->pc = 0x58bf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x58ae;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_58ae:
    /* CP $05 */
    /* 36:58ae */     gb_cp8(ctx, 0x05);
    /* JR NC,13 */
    /* 36:58b0 */     if (!ctx->f_c) {
        ctx->pc = 0x58bf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x58b2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_58b2:
    /* CALL $6c0a */
    /* 36:58b2 */     gb_push16(ctx, 0x58b5);
    ctx->pc = 0x6c0a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_58b5:
    /* LD (HL),$14 */
    /* 36:58b5 */     gb_write8(ctx, ctx->hl, 0x14);
    /* CALL $6c0f */
    /* 36:58b7 */     gb_push16(ctx, 0x58ba);
    ctx->pc = 0x6c0f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_58ba:
    /* LD (HL),$10 */
    /* 36:58ba */     gb_write8(ctx, ctx->hl, 0x10);
    /* CALL $3b09 */
    /* 36:58bc */     gb_push16(ctx, 0x58bf);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_58bf:
    /* RET */
    /* 36:58bf */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:58c0 */
void func_36_58c0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x58c0: goto loc_58c0;
        case 0x58c3: goto loc_58c3;
        case 0x58c6: goto loc_58c6;
        case 0x58cc: goto loc_58cc;
        case 0x58cf: goto loc_58cf;
        case 0x58d3: goto loc_58d3;
        case 0x58d4: goto loc_58d4;
        case 0x58d7: goto loc_58d7;
        case 0x58db: goto loc_58db;
        case 0x58e0: goto loc_58e0;
        case 0x58e5: goto loc_58e5;
        case 0x58ea: goto loc_58ea;
        default: break;
    }

loc_58c0:
    /* CALL $6a79 */
    /* 36:58c0 */     gb_push16(ctx, 0x58c3);
    ctx->pc = 0x6a79;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_58c3:
    /* CALL $6b03 */
    /* 36:58c3 */     gb_push16(ctx, 0x58c6);
    ctx->pc = 0x6b03;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_58c6:
    /* LDH A,($FF00+$e7) */
    /* 36:58c6 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $01 */
    /* 36:58c8 */     gb_and8(ctx, 0x01);
    /* JR Z,8 */
    /* 36:58ca */     if (ctx->f_z) {
        ctx->pc = 0x58d4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x58cc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_58cc:
    /* CALL $6c0a */
    /* 36:58cc */     gb_push16(ctx, 0x58cf);
    ctx->pc = 0x6c0a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_58cf:
    /* LD A,(HL) */
    /* 36:58cf */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 36:58d0 */     gb_and8(ctx, ctx->a);
    /* JR Z,1 */
    /* 36:58d1 */     if (ctx->f_z) {
        ctx->pc = 0x58d4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x58d3;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_58d3:
    /* DEC (HL) */
    /* 36:58d3 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x58d4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_58d4:
    /* CALL $6c0f */
    /* 36:58d4 */     gb_push16(ctx, 0x58d7);
    ctx->pc = 0x6c0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_58d7:
    /* DEC (HL) */
    /* 36:58d7 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* CALL $6c44 */
    /* 36:58d8 */     gb_push16(ctx, 0x58db);
    ctx->pc = 0x6c44;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_58db:
    /* LD A,(HL) */
    /* 36:58db */     ctx->a = gb_read8(ctx, ctx->hl);
    /* BIT 7,A */
    /* 36:58dc */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,10 */
    /* 36:58de */     if (ctx->f_z) {
        ctx->pc = 0x58ea;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x58e0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_58e0:
    /* XOR A */
    /* 36:58e0 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 36:58e1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $6c0f */
    /* 36:58e2 */     gb_push16(ctx, 0x58e5);
    ctx->pc = 0x6c0f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_58e5:
    /* LD (HL),$10 */
    /* 36:58e5 */     gb_write8(ctx, ctx->hl, 0x10);
    /* CALL $3b09 */
    /* 36:58e7 */     gb_push16(ctx, 0x58ea);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_58ea:
    /* RET */
    /* 36:58ea */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:58eb */
void func_36_58eb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x58eb: goto loc_58eb;
        case 0x58f1: goto loc_58f1;
        case 0x58f4: goto loc_58f4;
        case 0x58f8: goto loc_58f8;
        case 0x58fb: goto loc_58fb;
        case 0x58ff: goto loc_58ff;
        case 0x5905: goto loc_5905;
        case 0x5910: goto loc_5910;
        case 0x5915: goto loc_5915;
        case 0x5918: goto loc_5918;
        default: break;
    }

loc_58eb:
    /* LD A,($c19f) */
    /* 36:58eb */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 36:58ee */     gb_and8(ctx, ctx->a);
    /* JR NZ,39 */
    /* 36:58ef */     if (!ctx->f_z) {
        ctx->pc = 0x5918;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x58f1;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_58f1:
    /* CALL $6ba1 */
    /* 36:58f1 */     gb_push16(ctx, 0x58f4);
    ctx->pc = 0x6ba1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_58f4:
    /* CP $07 */
    /* 36:58f4 */     gb_cp8(ctx, 0x07);
    /* JR NC,32 */
    /* 36:58f6 */     if (!ctx->f_c) {
        ctx->pc = 0x5918;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x58f8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_58f8:
    /* CALL $6bb1 */
    /* 36:58f8 */     gb_push16(ctx, 0x58fb);
    ctx->pc = 0x6bb1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_58fb:
    /* CP $0b */
    /* 36:58fb */     gb_cp8(ctx, 0x0b);
    /* JR NC,25 */
    /* 36:58fd */     if (!ctx->f_c) {
        ctx->pc = 0x5918;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x58ff;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_58ff:
    /* LDH A,($FF00+$9e) */
    /* 36:58ff */     ctx->a = gb_read8(ctx, 0xff9e);
    /* CP $02 */
    /* 36:5901 */     gb_cp8(ctx, 0x02);
    /* JR NZ,19 */
    /* 36:5903 */     if (!ctx->f_z) {
        ctx->pc = 0x5918;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5905;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5905:
    /* LD HL,$c1ad */
    /* 36:5905 */     ctx->hl = 0xc1ad;
    /* LD (HL),$01 */
    /* 36:5908 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LDH A,($FF00+$cc) */
    /* 36:590a */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $10 */
    /* 36:590c */     gb_and8(ctx, 0x10);
    /* JR Z,8 */
    /* 36:590e */     if (ctx->f_z) {
        ctx->pc = 0x5918;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5910;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_5910:
    /* LD A,$66 */
    /* 36:5910 */     ctx->a = 0x66;
    /* CALL $2373 */
    /* 36:5912 */     gb_push16(ctx, 0x5915);
    ctx->pc = 0x2373;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5915:
    /* CALL $3b09 */
    /* 36:5915 */     gb_push16(ctx, 0x5918);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5918:
    /* RET */
    /* 36:5918 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:5919 */
void func_36_5919(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5919: goto loc_5919;
        case 0x591e: goto loc_591e;
        case 0x5924: goto loc_5924;
        case 0x5927: goto loc_5927;
        case 0x592c: goto loc_592c;
        case 0x592f: goto loc_592f;
        case 0x5931: goto loc_5931;
        case 0x5936: goto loc_5936;
        default: break;
    }

loc_5919:
    /* LD A,($c19f) */
    /* 36:5919 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 36:591c */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 36:591d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x591e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_591e:
    /* LD A,($c177) */
    /* 36:591e */     ctx->a = gb_read8(ctx, 0xc177);
    /* AND A */
    /* 36:5921 */     gb_and8(ctx, ctx->a);
    /* JR NZ,13 */
    /* 36:5922 */     if (!ctx->f_z) {
        ctx->pc = 0x5931;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5924;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5924:
    /* CALL $6c24 */
    /* 36:5924 */     gb_push16(ctx, 0x5927);
    ctx->pc = 0x6c24;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5927:
    /* LD A,$67 */
    /* 36:5927 */     ctx->a = 0x67;
    /* CALL $2373 */
    /* 36:5929 */     gb_push16(ctx, 0x592c);
    ctx->pc = 0x2373;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_592c:
    /* CALL $3b09 */
    /* 36:592c */     gb_push16(ctx, 0x592f);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_592f:
    /* JR 5 */
    /* 36:592f */     gb_tick(ctx, 12);
    ctx->pc = 0x5936; return;
loc_5931:
    /* LD A,$03 */
    /* 36:5931 */     ctx->a = 0x03;
    /* CALL $6c1e */
    /* 36:5933 */     gb_push16(ctx, 0x5936);
    ctx->pc = 0x6c1e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5936:
    /* RET */
    /* 36:5936 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:5937 */
void func_36_5937(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5937: goto loc_5937;
        case 0x593d: goto loc_593d;
        case 0x5940: goto loc_5940;
        case 0x5945: goto loc_5945;
        default: break;
    }

loc_5937:
    /* LD A,($c19f) */
    /* 36:5937 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 36:593a */     gb_and8(ctx, ctx->a);
    /* JR NZ,8 */
    /* 36:593b */     if (!ctx->f_z) {
        ctx->pc = 0x5945;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x593d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_593d:
    /* CALL $6c24 */
    /* 36:593d */     gb_push16(ctx, 0x5940);
    ctx->pc = 0x6c24;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5940:
    /* LD A,$03 */
    /* 36:5940 */     ctx->a = 0x03;
    /* CALL $6c1e */
    /* 36:5942 */     gb_push16(ctx, 0x5945);
    ctx->pc = 0x6c1e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5945:
    /* RET */
    /* 36:5945 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:5959 */
void func_36_5959(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5959: goto loc_5959;
        case 0x595f: goto loc_595f;
        case 0x5965: goto loc_5965;
        case 0x5968: goto loc_5968;
        case 0x596b: goto loc_596b;
        case 0x597c: goto loc_597c;
        case 0x5981: goto loc_5981;
        case 0x5984: goto loc_5984;
        case 0x5987: goto loc_5987;
        case 0x5990: goto loc_5990;
        case 0x599a: goto loc_599a;
        case 0x59a2: goto loc_59a2;
        case 0x59aa: goto loc_59aa;
        case 0x59b2: goto loc_59b2;
        case 0x59b8: goto loc_59b8;
        case 0x59ba: goto loc_59ba;
        case 0x59bf: goto loc_59bf;
        case 0x59c8: goto loc_59c8;
        default: break;
    }

loc_5959:
    /* ADD HL,BC */
    /* 36:5959 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$ff */
    /* 36:595a */     gb_write8(ctx, ctx->hl, 0xff);
    /* CALL $5acf */
    /* 36:595c */     gb_push16(ctx, 0x595f);
    ctx->pc = 0x5acf;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_595f:
    /* LD A,($c19f) */
    /* 36:595f */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 36:5962 */     gb_and8(ctx, ctx->a);
    /* JR NZ,6 */
    /* 36:5963 */     if (!ctx->f_z) {
        ctx->pc = 0x596b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5965;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5965:
    /* CALL $6b73 */
    /* 36:5965 */     gb_push16(ctx, 0x5968);
    ctx->pc = 0x6b73;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5968:
    /* CALL $3b51 */
    /* 36:5968 */     gb_push16(ctx, 0x596b);
    ctx->pc = 0x3b51;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_596b:
    /* XOR A */
    /* 36:596b */     gb_xor8(ctx, ctx->a);
    /* LD HL,$c420 */
    /* 36:596c */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 36:596f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 36:5970 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c410 */
    /* 36:5971 */     ctx->hl = 0xc410;
    /* ADD HL,BC */
    /* 36:5974 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 36:5975 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,($db95) */
    /* 36:5976 */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $0b */
    /* 36:5979 */     gb_cp8(ctx, 0x0b);
    /* RET NZ */
    /* 36:597b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x597c;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_597c:
    /* LD A,($c19f) */
    /* 36:597c */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 36:597f */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 36:5980 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5981;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5981:
    /* LDH A,($FF00+$f0) */
    /* 36:5981 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 36:5983 */     gb_push16(ctx, 0x5984);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5984:
    /* JP Z,$1159 */
    /* 36:5984 */     if (ctx->f_z) {
        ctx->pc = 0x1159;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5987;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5987:
    /* LD E,D */
    /* 36:5987 */     ctx->e = ctx->d;
    /* LD B,D */
    /* 36:5988 */     ctx->b = ctx->d;
    /* LD E,D */
    /* 36:5989 */     ctx->e = ctx->d;
    /* LD B,A */
    /* 36:598a */     ctx->b = ctx->a;
    /* LD E,D */
    /* 36:598b */     ctx->e = ctx->d;
    /* ADD A,H */
    /* 36:598c */     gb_add8(ctx, ctx->h);
    /* LD E,D */
    /* 36:598d */     ctx->e = ctx->d;
    /* ADC A,(HL) */
    /* 36:598e */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD E,D */
    /* 36:598f */     ctx->e = ctx->d;
    ctx->pc = 0x5990;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5990:
    /* LD HL,$c3a0 */
    /* 36:5990 */     ctx->hl = 0xc3a0;
    /* ADD HL,BC */
    /* 36:5993 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:5994 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $01 */
    /* 36:5995 */     gb_xor8(ctx, 0x01);
    /* LD DE,$ffff */
    /* 36:5997 */     ctx->de = 0xffff;
    ctx->pc = 0x599a;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_599a:
    /* INC DE */
    /* 36:599a */     ctx->de++;
    /* LD HL,$c3a0 */
    /* 36:599b */     ctx->hl = 0xc3a0;
    /* ADD HL,DE */
    /* 36:599e */     gb_add16(ctx, ctx->de);
    /* CP (HL) */
    /* 36:599f */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,-8 */
    /* 36:59a0 */     if (!ctx->f_z) {
        ctx->pc = 0x599a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x59a2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_59a2:
    /* LD HL,$c290 */
    /* 36:59a2 */     ctx->hl = 0xc290;
    /* ADD HL,DE */
    /* 36:59a5 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 36:59a6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $03 */
    /* 36:59a7 */     gb_cp8(ctx, 0x03);
    /* RET NZ */
    /* 36:59a9 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x59aa;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_59aa:
    /* LD HL,$c3a0 */
    /* 36:59aa */     ctx->hl = 0xc3a0;
    /* ADD HL,BC */
    /* 36:59ad */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:59ae */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $6c05 */
    /* 36:59af */     gb_push16(ctx, 0x59b2);
    ctx->pc = 0x6c05;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_59b2:
    /* LD (HL),$fa */
    /* 36:59b2 */     gb_write8(ctx, ctx->hl, 0xfa);
    /* AND $01 */
    /* 36:59b4 */     gb_and8(ctx, 0x01);
    /* JR NZ,2 */
    /* 36:59b6 */     if (!ctx->f_z) {
        ctx->pc = 0x59ba;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x59b8;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_59b8:
    /* LD (HL),$06 */
    /* 36:59b8 */     gb_write8(ctx, ctx->hl, 0x06);
    ctx->pc = 0x59ba;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_59ba:
    /* LD A,$04 */
    /* 36:59ba */     ctx->a = 0x04;
    /* CALL $3b03 */
    /* 36:59bc */     gb_push16(ctx, 0x59bf);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_59bf:
    /* LD A,$01 */
    /* 36:59bf */     ctx->a = 0x01;
    /* LDH ($FF00+$a1),A */
    /* 36:59c1 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD A,$05 */
    /* 36:59c3 */     ctx->a = 0x05;
    /* CALL $6c1e */
    /* 36:59c5 */     gb_push16(ctx, 0x59c8);
    ctx->pc = 0x6c1e;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_59c8:
    /* POP AF */
    /* 36:59c8 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RET */
    /* 36:59c9 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 36:59ca */
void func_36_59ca(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x59ca: goto loc_59ca;
        case 0x59cd: goto loc_59cd;
        case 0x59d0: goto loc_59d0;
        case 0x59d4: goto loc_59d4;
        case 0x59d7: goto loc_59d7;
        case 0x59db: goto loc_59db;
        case 0x59e0: goto loc_59e0;
        case 0x59eb: goto loc_59eb;
        case 0x59f9: goto loc_59f9;
        case 0x59fe: goto loc_59fe;
        case 0x5a00: goto loc_5a00;
        case 0x5a04: goto loc_5a04;
        case 0x5a07: goto loc_5a07;
        case 0x5a10: goto loc_5a10;
        default: break;
    }

loc_59ca:
    /* CALL $5990 */
    /* 36:59ca */     gb_push16(ctx, 0x59cd);
    ctx->pc = 0x5990;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_59cd:
    /* CALL $6ba1 */
    /* 36:59cd */     gb_push16(ctx, 0x59d0);
    ctx->pc = 0x6ba1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_59d0:
    /* CP $04 */
    /* 36:59d0 */     gb_cp8(ctx, 0x04);
    /* JR NC,51 */
    /* 36:59d2 */     if (!ctx->f_c) {
        ctx->pc = 0x5a07;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x59d4;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_59d4:
    /* CALL $6bb1 */
    /* 36:59d4 */     gb_push16(ctx, 0x59d7);
    ctx->pc = 0x6bb1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_59d7:
    /* CP $0b */
    /* 36:59d7 */     gb_cp8(ctx, 0x0b);
    /* JR NC,44 */
    /* 36:59d9 */     if (!ctx->f_c) {
        ctx->pc = 0x5a07;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x59db;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_59db:
    /* LD A,E */
    /* 36:59db */     ctx->a = ctx->e;
    /* AND $04 */
    /* 36:59dc */     gb_and8(ctx, 0x04);
    /* JR Z,39 */
    /* 36:59de */     if (ctx->f_z) {
        ctx->pc = 0x5a07;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x59e0;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_59e0:
    /* LD HL,$c1ad */
    /* 36:59e0 */     ctx->hl = 0xc1ad;
    /* LD (HL),$01 */
    /* 36:59e3 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LDH A,($FF00+$cc) */
    /* 36:59e5 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $10 */
    /* 36:59e7 */     gb_and8(ctx, 0x10);
    /* JR Z,28 */
    /* 36:59e9 */     if (ctx->f_z) {
        ctx->pc = 0x5a07;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x59eb;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_59eb:
    /* LD HL,$c2b0 */
    /* 36:59eb */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 36:59ee */     gb_add16(ctx, ctx->bc);
    /* LD A,$01 */
    /* 36:59ef */     ctx->a = 0x01;
    /* LD (HL),A */
    /* 36:59f1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD E,$60 */
    /* 36:59f2 */     ctx->e = 0x60;
    /* LDH A,($FF00+$fe) */
    /* 36:59f4 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 36:59f6 */     gb_and8(ctx, ctx->a);
    /* JR NZ,7 */
    /* 36:59f7 */     if (!ctx->f_z) {
        ctx->pc = 0x5a00;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x59f9;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_59f9:
    /* LD A,$62 */
    /* 36:59f9 */     ctx->a = 0x62;
    /* CALL $2373 */
    /* 36:59fb */     gb_push16(ctx, 0x59fe);
    ctx->pc = 0x2373;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_59fe:
    /* JR 7 */
    /* 36:59fe */     gb_tick(ctx, 12);
    ctx->pc = 0x5a07; return;
loc_5a00:
    /* LD A,E */
    /* 36:5a00 */     ctx->a = ctx->e;
    /* CALL $2373 */
    /* 36:5a01 */     gb_push16(ctx, 0x5a04);
    ctx->pc = 0x2373;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_5a04:
    /* CALL $3b09 */
    /* 36:5a04 */     gb_push16(ctx, 0x5a07);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5a07:
    /* LDH A,($FF00+$e7) */
    /* 36:5a07 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* SWAP r */
    /* 36:5a09 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $01 */
    /* 36:5a0b */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 36:5a0d */     gb_push16(ctx, 0x5a10);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_5a10:
    /* RET */
    /* 36:5a10 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:5a11 */
void func_36_5a11(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5a11: goto loc_5a11;
        case 0x5a1c: goto loc_5a1c;
        case 0x5a21: goto loc_5a21;
        case 0x5a24: goto loc_5a24;
        case 0x5a25: goto loc_5a25;
        case 0x5a28: goto loc_5a28;
        case 0x5a2e: goto loc_5a2e;
        case 0x5a32: goto loc_5a32;
        case 0x5a37: goto loc_5a37;
        case 0x5a3c: goto loc_5a3c;
        case 0x5a41: goto loc_5a41;
        default: break;
    }

loc_5a11:
    /* LDH A,($FF00+$eb) */
    /* 36:5a11 */     ctx->a = gb_read8(ctx, 0xffeb);
    /* SUB $f6 */
    /* 36:5a13 */     gb_sub8(ctx, 0xf6);
    /* LD E,A */
    /* 36:5a15 */     ctx->e = ctx->a;
    /* LD A,($c177) */
    /* 36:5a16 */     ctx->a = gb_read8(ctx, 0xc177);
    /* CP E */
    /* 36:5a19 */     gb_cp8(ctx, ctx->e);
    /* JR NZ,9 */
    /* 36:5a1a */     if (!ctx->f_z) {
        ctx->pc = 0x5a25;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5a1c;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_5a1c:
    /* LD A,$64 */
    /* 36:5a1c */     ctx->a = 0x64;
    /* CALL $2373 */
    /* 36:5a1e */     gb_push16(ctx, 0x5a21);
    ctx->pc = 0x2373;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5a21:
    /* CALL $3b09 */
    /* 36:5a21 */     gb_push16(ctx, 0x5a24);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5a24:
    /* RET */
    /* 36:5a24 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_5a25:
    /* CALL $6c05 */
    /* 36:5a25 */     gb_push16(ctx, 0x5a28);
    ctx->pc = 0x6c05;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5a28:
    /* LD (HL),$fa */
    /* 36:5a28 */     gb_write8(ctx, ctx->hl, 0xfa);
    /* LD A,E */
    /* 36:5a2a */     ctx->a = ctx->e;
    /* AND A */
    /* 36:5a2b */     gb_and8(ctx, ctx->a);
    /* JR Z,4 */
    /* 36:5a2c */     if (ctx->f_z) {
        ctx->pc = 0x5a32;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5a2e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5a2e:
    /* LD A,(HL) */
    /* 36:5a2e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 36:5a2f */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 36:5a30 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 36:5a31 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x5a32;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5a32:
    /* LD A,$02 */
    /* 36:5a32 */     ctx->a = 0x02;
    /* CALL $3b03 */
    /* 36:5a34 */     gb_push16(ctx, 0x5a37);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5a37:
    /* LD A,$65 */
    /* 36:5a37 */     ctx->a = 0x65;
    /* CALL $2373 */
    /* 36:5a39 */     gb_push16(ctx, 0x5a3c);
    ctx->pc = 0x2373;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5a3c:
    /* LD A,$03 */
    /* 36:5a3c */     ctx->a = 0x03;
    /* CALL $6c1e */
    /* 36:5a3e */     gb_push16(ctx, 0x5a41);
    ctx->pc = 0x6c1e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5a41:
    /* RET */
    /* 36:5a41 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:5a42 */
void func_36_5a42(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5a42: goto loc_5a42;
        case 0x5a46: goto loc_5a46;
        default: break;
    }

loc_5a42:
    /* XOR A */
    /* 36:5a42 */     gb_xor8(ctx, ctx->a);
    /* CALL $6c1e */
    /* 36:5a43 */     gb_push16(ctx, 0x5a46);
    ctx->pc = 0x6c1e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_5a46:
    /* RET */
    /* 36:5a46 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:5a47 */
void func_36_5a47(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5a47: goto loc_5a47;
        case 0x5a51: goto loc_5a51;
        case 0x5a58: goto loc_5a58;
        case 0x5a5e: goto loc_5a5e;
        case 0x5a65: goto loc_5a65;
        case 0x5a6d: goto loc_5a6d;
        case 0x5a70: goto loc_5a70;
        case 0x5a71: goto loc_5a71;
        case 0x5a74: goto loc_5a74;
        case 0x5a77: goto loc_5a77;
        default: break;
    }

loc_5a47:
    /* LD A,$02 */
    /* 36:5a47 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 36:5a49 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 36:5a4b */     gb_write8(ctx, 0xc167, ctx->a);
    /* CALL $6c3a */
    /* 36:5a4e */     gb_push16(ctx, 0x5a51);
    ctx->pc = 0x6c3a;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_5a51:
    /* LD E,$5f */
    /* 36:5a51 */     ctx->e = 0x5f;
    /* LD A,(HL) */
    /* 36:5a53 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $3c */
    /* 36:5a54 */     gb_cp8(ctx, 0x3c);
    /* JR Z,6 */
    /* 36:5a56 */     if (ctx->f_z) {
        ctx->pc = 0x5a5e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5a58;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5a58:
    /* LD E,$5e */
    /* 36:5a58 */     ctx->e = 0x5e;
    /* CP $63 */
    /* 36:5a5a */     gb_cp8(ctx, 0x63);
    /* JR NZ,19 */
    /* 36:5a5c */     if (!ctx->f_z) {
        ctx->pc = 0x5a71;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5a5e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5a5e:
    /* LD A,($db95) */
    /* 36:5a5e */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $0b */
    /* 36:5a61 */     gb_cp8(ctx, 0x0b);
    /* JR NZ,12 */
    /* 36:5a63 */     if (!ctx->f_z) {
        ctx->pc = 0x5a71;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5a65;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5a65:
    /* XOR A */
    /* 36:5a65 */     gb_xor8(ctx, ctx->a);
    /* LD ($c167),A */
    /* 36:5a66 */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD A,E */
    /* 36:5a69 */     ctx->a = ctx->e;
    /* CALL $2373 */
    /* 36:5a6a */     gb_push16(ctx, 0x5a6d);
    ctx->pc = 0x2373;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_5a6d:
    /* CALL $3b09 */
    /* 36:5a6d */     gb_push16(ctx, 0x5a70);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5a70:
    /* RET */
    /* 36:5a70 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_5a71:
    /* CALL $6a79 */
    /* 36:5a71 */     gb_push16(ctx, 0x5a74);
    ctx->pc = 0x6a79;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5a74:
    /* CALL $6c19 */
    /* 36:5a74 */     gb_push16(ctx, 0x5a77);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5a77:
    /* LDH A,($FF00+$e7) */
    /* 36:5a77 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* SRL r */
    /* 36:5a79 */     ctx->a = gb_srl(ctx, ctx->a);
    /* SRL r */
    /* 36:5a7b */     ctx->a = gb_srl(ctx, ctx->a);
    /* SRL r */
    /* 36:5a7d */     ctx->a = gb_srl(ctx, ctx->a);
    /* AND $01 */
    /* 36:5a7f */     gb_and8(ctx, 0x01);
    /* XOR (HL) */
    /* 36:5a81 */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 36:5a82 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 36:5a83 */     gb_ret(ctx);
    gb_tick(ctx, 76);
    return;
}

/* Function at 36:5a84 */
void func_36_5a84(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5a84: goto loc_5a84;
        case 0x5a8d: goto loc_5a8d;
        default: break;
    }

loc_5a84:
    /* LDH A,($FF00+$e7) */
    /* 36:5a84 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* SWAP r */
    /* 36:5a86 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $01 */
    /* 36:5a88 */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 36:5a8a */     gb_push16(ctx, 0x5a8d);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_5a8d:
    /* RET */
    /* 36:5a8d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:5a8e */
void func_36_5a8e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5a71: goto loc_5a71;
        case 0x5a74: goto loc_5a74;
        case 0x5a77: goto loc_5a77;
        case 0x5a8e: goto loc_5a8e;
        case 0x5a91: goto loc_5a91;
        case 0x5a96: goto loc_5a96;
        case 0x5a9a: goto loc_5a9a;
        default: break;
    }

loc_5a71:
    /* CALL $6a79 */
    /* 36:5a71 */     gb_push16(ctx, 0x5a74);
    ctx->pc = 0x6a79;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5a74:
    /* CALL $6c19 */
    /* 36:5a74 */     gb_push16(ctx, 0x5a77);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5a77:
    /* LDH A,($FF00+$e7) */
    /* 36:5a77 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* SRL r */
    /* 36:5a79 */     ctx->a = gb_srl(ctx, ctx->a);
    /* SRL r */
    /* 36:5a7b */     ctx->a = gb_srl(ctx, ctx->a);
    /* SRL r */
    /* 36:5a7d */     ctx->a = gb_srl(ctx, ctx->a);
    /* AND $01 */
    /* 36:5a7f */     gb_and8(ctx, 0x01);
    /* XOR (HL) */
    /* 36:5a81 */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 36:5a82 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 36:5a83 */     gb_ret(ctx);
    gb_tick(ctx, 76);
    return;
loc_5a8e:
    /* CALL $6c3a */
    /* 36:5a8e */     gb_push16(ctx, 0x5a91);
    ctx->pc = 0x6c3a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5a91:
    /* LD A,(HL) */
    /* 36:5a91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $50 */
    /* 36:5a92 */     gb_cp8(ctx, 0x50);
    /* JR NZ,-37 */
    /* 36:5a94 */     if (!ctx->f_z) {
        ctx->pc = 0x5a71;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5a96;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5a96:
    /* XOR A */
    /* 36:5a96 */     gb_xor8(ctx, ctx->a);
    /* CALL $6c1e */
    /* 36:5a97 */     gb_push16(ctx, 0x5a9a);
    ctx->pc = 0x6c1e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_5a9a:
    /* RET */
    /* 36:5a9a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:5a9b */
void func_36_5a9b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5a9b: goto loc_5a9b;
        case 0x5acf: goto loc_5acf;
        case 0x5ae2: goto loc_5ae2;
        default: break;
    }

loc_5a9b:
    /* LD B,B */
    /* 36:5a9b */     ctx->b = ctx->b;
    /* INC BC */
    /* 36:5a9c */     ctx->bc++;
    /* LD B,D */
    /* 36:5a9d */     ctx->b = ctx->d;
    /* INC BC */
    /* 36:5a9e */     ctx->bc++;
    /* LD B,D */
    /* 36:5a9f */     ctx->b = ctx->d;
    /* INC HL */
    /* 36:5aa0 */     ctx->hl++;
    /* LD B,B */
    /* 36:5aa1 */     ctx->b = ctx->b;
    /* INC HL */
    /* 36:5aa2 */     ctx->hl++;
    /* LD C,B */
    /* 36:5aa3 */     ctx->c = ctx->b;
    /* INC BC */
    /* 36:5aa4 */     ctx->bc++;
    /* LD C,D */
    /* 36:5aa5 */     ctx->c = ctx->d;
    /* INC BC */
    /* 36:5aa6 */     ctx->bc++;
    /* LD C,H */
    /* 36:5aa7 */     ctx->c = ctx->h;
    /* INC BC */
    /* 36:5aa8 */     ctx->bc++;
    /* LD C,(HL) */
    /* 36:5aa9 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* INC BC */
    /* 36:5aaa */     ctx->bc++;
    /* LD C,D */
    /* 36:5aab */     ctx->c = ctx->d;
    /* INC HL */
    /* 36:5aac */     ctx->hl++;
    /* LD C,B */
    /* 36:5aad */     ctx->c = ctx->b;
    /* INC HL */
    /* 36:5aae */     ctx->hl++;
    /* LD C,(HL) */
    /* 36:5aaf */     ctx->c = gb_read8(ctx, ctx->hl);
    /* INC HL */
    /* 36:5ab0 */     ctx->hl++;
    /* LD C,H */
    /* 36:5ab1 */     ctx->c = ctx->h;
    /* INC HL */
    /* 36:5ab2 */     ctx->hl++;
    /* LD B,B */
    /* 36:5ab3 */     ctx->b = ctx->b;
    /* LD (BC),A */
    /* 36:5ab4 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD B,D */
    /* 36:5ab5 */     ctx->b = ctx->d;
    /* LD (BC),A */
    /* 36:5ab6 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD B,D */
    /* 36:5ab7 */     ctx->b = ctx->d;
    /* LD (HL+),A */
    /* 36:5ab8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 36:5ab8 */     ctx->hl++;
    /* LD B,B */
    /* 36:5ab9 */     ctx->b = ctx->b;
    /* LD (HL+),A */
    /* 36:5aba */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 36:5aba */     ctx->hl++;
    /* LD C,D */
    /* 36:5abb */     ctx->c = ctx->d;
    /* LD (HL+),A */
    /* 36:5abc */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 36:5abc */     ctx->hl++;
    /* LD C,B */
    /* 36:5abd */     ctx->c = ctx->b;
    /* LD (HL+),A */
    /* 36:5abe */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 36:5abe */     ctx->hl++;
    /* LD C,(HL) */
    /* 36:5abf */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD (HL+),A */
    /* 36:5ac0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 36:5ac0 */     ctx->hl++;
    /* LD C,H */
    /* 36:5ac1 */     ctx->c = ctx->h;
    /* LD (HL+),A */
    /* 36:5ac2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 36:5ac2 */     ctx->hl++;
    /* LD C,B */
    /* 36:5ac3 */     ctx->c = ctx->b;
    /* LD (BC),A */
    /* 36:5ac4 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD C,D */
    /* 36:5ac5 */     ctx->c = ctx->d;
    /* LD (BC),A */
    /* 36:5ac6 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD C,H */
    /* 36:5ac7 */     ctx->c = ctx->h;
    /* LD (BC),A */
    /* 36:5ac8 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD C,(HL) */
    /* 36:5ac9 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD (BC),A */
    /* 36:5aca */     gb_write8(ctx, ctx->bc, ctx->a);
    /* SBC A,E */
    /* 36:5acb */     gb_sbc8(ctx, ctx->e);
    /* LD E,D */
    /* 36:5acc */     ctx->e = ctx->d;
    /* OR E */
    /* 36:5acd */     gb_or8(ctx, ctx->e);
    /* LD E,D */
    /* 36:5ace */     ctx->e = ctx->d;
    ctx->pc = 0x5acf;
    gb_tick(ctx, 320);
    if (ctx->stopped) return;
loc_5acf:
    /* LD D,$00 */
    /* 36:5acf */     ctx->d = 0x00;
    /* LDH A,($FF00+$eb) */
    /* 36:5ad1 */     ctx->a = gb_read8(ctx, 0xffeb);
    /* SUB $f6 */
    /* 36:5ad3 */     gb_sub8(ctx, 0xf6);
    /* SLA r */
    /* 36:5ad5 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 36:5ad7 */     ctx->e = ctx->a;
    /* LD HL,$5acb */
    /* 36:5ad8 */     ctx->hl = 0x5acb;
    /* ADD HL,DE */
    /* 36:5adb */     gb_add16(ctx, ctx->de);
    /* LD E,(HL) */
    /* 36:5adc */     ctx->e = gb_read8(ctx, ctx->hl);
    /* INC HL */
    /* 36:5add */     ctx->hl++;
    /* LD D,(HL) */
    /* 36:5ade */     ctx->d = gb_read8(ctx, ctx->hl);
    /* CALL $3bb7 */
    /* 36:5adf */     gb_push16(ctx, 0x5ae2);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    return;
loc_5ae2:
    /* RET */
    /* 36:5ae2 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:5ae3 */
void func_36_5ae3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5ae3: goto loc_5ae3;
        case 0x5aeb: goto loc_5aeb;
        case 0x5af1: goto loc_5af1;
        case 0x5af4: goto loc_5af4;
        case 0x5af7: goto loc_5af7;
        case 0x5afa: goto loc_5afa;
        case 0x5afd: goto loc_5afd;
        case 0x5b00: goto loc_5b00;
        case 0x5bef: goto loc_5bef;
        case 0x5bf6: goto loc_5bf6;
        case 0x5bfd: goto loc_5bfd;
        case 0x6ca0: goto loc_6ca0;
        default: break;
    }

loc_5ae3:
    /* LD B,B */
    /* 36:5ae3 */     ctx->b = ctx->b;
    /* LD BC,$2140 */
    /* 36:5ae4 */     ctx->bc = 0x2140;
    /* LD B,D */
    /* 36:5ae7 */     ctx->b = ctx->d;
    /* LD BC,$2142 */
    /* 36:5ae8 */     ctx->bc = 0x2142;
    ctx->pc = 0x5aeb;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5aeb:
    /* LD DE,$5ae3 */
    /* 36:5aeb */     ctx->de = 0x5ae3;
    /* CALL $3bb7 */
    /* 36:5aee */     gb_push16(ctx, 0x5af1);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5af1:
    /* CALL $6a57 */
    /* 36:5af1 */     gb_push16(ctx, 0x5af4);
    ctx->pc = 0x6a57;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5af4:
    /* CALL $0c52 */
    /* 36:5af4 */     gb_push16(ctx, 0x5af7);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5af7:
    /* CALL $3b30 */
    /* 36:5af7 */     gb_push16(ctx, 0x5afa);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5afa:
    /* CALL $6a79 */
    /* 36:5afa */     gb_push16(ctx, 0x5afd);
    ctx->pc = 0x6a79;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5afd:
    /* CALL $6c2c */
    /* 36:5afd */     gb_push16(ctx, 0x5b00);
    ctx->pc = 0x6c2c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5b00:
    /* JP $5bef */
    /* 36:5b00 */     gb_tick(ctx, 16);
    ctx->pc = 0x5bef; return;
loc_5bef:
    /* LDH A,($FF00+$ee) */
    /* 36:5bef */     ctx->a = gb_read8(ctx, 0xffee);
    /* CP $a8 */
    /* 36:5bf1 */     gb_cp8(ctx, 0xa8);
    /* JP NC,$6ca0 */
    /* 36:5bf3 */     if (!ctx->f_c) {
        ctx->pc = 0x6ca0;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5bf6;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5bf6:
    /* LDH A,($FF00+$ec) */
    /* 36:5bf6 */     ctx->a = gb_read8(ctx, 0xffec);
    /* CP $84 */
    /* 36:5bf8 */     gb_cp8(ctx, 0x84);
    /* JP NC,$6ca0 */
    /* 36:5bfa */     if (!ctx->f_c) {
        ctx->pc = 0x6ca0;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5bfd;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5bfd:
    /* RET */
    /* 36:5bfd */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_6ca0:
    /* LD HL,$c280 */
    /* 36:6ca0 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 36:6ca3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$00 */
    /* 36:6ca4 */     gb_write8(ctx, ctx->hl, 0x00);
    /* RET */
    /* 36:6ca6 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
}

/* Function at 36:5b03 */
void func_36_5b03(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5b03: goto loc_5b03;
        case 0x5b23: goto loc_5b23;
        case 0x5b29: goto loc_5b29;
        case 0x5b2c: goto loc_5b2c;
        case 0x5b2f: goto loc_5b2f;
        case 0x5b32: goto loc_5b32;
        case 0x5b35: goto loc_5b35;
        case 0x5b45: goto loc_5b45;
        case 0x5bef: goto loc_5bef;
        case 0x5bf6: goto loc_5bf6;
        case 0x5bfd: goto loc_5bfd;
        case 0x6ca0: goto loc_6ca0;
        default: break;
    }

loc_5b03:
    /* LD (HL),H */
    /* 36:5b03 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD BC,$0176 */
    /* 36:5b04 */     ctx->bc = 0x0176;
    /* LD (HL),H */
    /* 36:5b07 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* INC B */
    /* 36:5b08 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* HALT */
    /* 36:5b09 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x5b0a;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x5b0a;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* INC B */
    /* 36:5b0a */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD (HL),B */
    /* 36:5b0b */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD BC,$0172 */
    /* 36:5b0c */     ctx->bc = 0x0172;
    /* LD (HL),B */
    /* 36:5b0f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* INC B */
    /* 36:5b10 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD (HL),D */
    /* 36:5b11 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* INC B */
    /* 36:5b12 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* HALT */
    /* 36:5b13 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x5b14;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x5b14;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD HL,$2174 */
    /* 36:5b14 */     ctx->hl = 0x2174;
    /* HALT */
    /* 36:5b17 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x5b18;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x5b18;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* INC H */
    /* 36:5b18 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD (HL),H */
    /* 36:5b19 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* INC H */
    /* 36:5b1a */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD A,B */
    /* 36:5b1b */     ctx->a = ctx->b;
    /* LD BC,$017a */
    /* 36:5b1c */     ctx->bc = 0x017a;
    /* LD A,B */
    /* 36:5b1f */     ctx->a = ctx->b;
    /* INC B */
    /* 36:5b20 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD A,D */
    /* 36:5b21 */     ctx->a = ctx->d;
    /* INC B */
    /* 36:5b22 */     ctx->b = gb_inc8(ctx, ctx->b);
    ctx->pc = 0x5b23;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
loc_5b23:
    /* LD DE,$5b03 */
    /* 36:5b23 */     ctx->de = 0x5b03;
    /* CALL $3bb7 */
    /* 36:5b26 */     gb_push16(ctx, 0x5b29);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5b29:
    /* CALL $6a57 */
    /* 36:5b29 */     gb_push16(ctx, 0x5b2c);
    ctx->pc = 0x6a57;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5b2c:
    /* CALL $0c52 */
    /* 36:5b2c */     gb_push16(ctx, 0x5b2f);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5b2f:
    /* CALL $3b30 */
    /* 36:5b2f */     gb_push16(ctx, 0x5b32);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5b32:
    /* CALL $6a79 */
    /* 36:5b32 */     gb_push16(ctx, 0x5b35);
    ctx->pc = 0x6a79;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5b35:
    /* LD HL,$c2b0 */
    /* 36:5b35 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 36:5b38 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$e7) */
    /* 36:5b39 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $04 */
    /* 36:5b3b */     gb_and8(ctx, 0x04);
    /* SRL r */
    /* 36:5b3d */     ctx->a = gb_srl(ctx, ctx->a);
    /* SRL r */
    /* 36:5b3f */     ctx->a = gb_srl(ctx, ctx->a);
    /* OR (HL) */
    /* 36:5b41 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* CALL $6c19 */
    /* 36:5b42 */     gb_push16(ctx, 0x5b45);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    return;
loc_5b45:
    /* LD (HL),A */
    /* 36:5b45 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $5bef */
    /* 36:5b46 */     gb_tick(ctx, 16);
    ctx->pc = 0x5bef; return;
loc_5bef:
    /* LDH A,($FF00+$ee) */
    /* 36:5bef */     ctx->a = gb_read8(ctx, 0xffee);
    /* CP $a8 */
    /* 36:5bf1 */     gb_cp8(ctx, 0xa8);
    /* JP NC,$6ca0 */
    /* 36:5bf3 */     if (!ctx->f_c) {
        ctx->pc = 0x6ca0;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5bf6;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5bf6:
    /* LDH A,($FF00+$ec) */
    /* 36:5bf6 */     ctx->a = gb_read8(ctx, 0xffec);
    /* CP $84 */
    /* 36:5bf8 */     gb_cp8(ctx, 0x84);
    /* JP NC,$6ca0 */
    /* 36:5bfa */     if (!ctx->f_c) {
        ctx->pc = 0x6ca0;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5bfd;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5bfd:
    /* RET */
    /* 36:5bfd */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_6ca0:
    /* LD HL,$c280 */
    /* 36:6ca0 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 36:6ca3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$00 */
    /* 36:6ca4 */     gb_write8(ctx, ctx->hl, 0x00);
    /* RET */
    /* 36:6ca6 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
}

/* Function at 36:5b5b */
void func_36_5b5b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5b5b: goto loc_5b5b;
        case 0x5b60: goto loc_5b60;
        case 0x5b83: goto loc_5b83;
        default: break;
    }

loc_5b5b:
    /* DEC B */
    /* 36:5b5b */     ctx->b = gb_dec8(ctx, ctx->b);
    /* EI */
    /* 36:5b5c */     ctx->ime_pending = 1;
    /* LD ($060a),SP */
    /* 36:5b5d */     gb_write16(ctx, 0x060a, ctx->sp);
    ctx->pc = 0x5b60;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5b60:
    /* INC C */
    /* 36:5b60 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* JR 32 */
    /* 36:5b61 */     gb_tick(ctx, 12);
    ctx->pc = 0x5b83; return;
loc_5b83:
    /* warning: fallthrough to unanalyzed code at 0x5b85 in bank 54 */
    return;
}

/* Function at 36:5b7e */
void func_36_5b7e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5aeb: goto loc_5aeb;
        case 0x5af1: goto loc_5af1;
        case 0x5af4: goto loc_5af4;
        case 0x5af7: goto loc_5af7;
        case 0x5afa: goto loc_5afa;
        case 0x5afd: goto loc_5afd;
        case 0x5b00: goto loc_5b00;
        case 0x5b23: goto loc_5b23;
        case 0x5b29: goto loc_5b29;
        case 0x5b2c: goto loc_5b2c;
        case 0x5b2f: goto loc_5b2f;
        case 0x5b32: goto loc_5b32;
        case 0x5b35: goto loc_5b35;
        case 0x5b45: goto loc_5b45;
        case 0x5b7e: goto loc_5b7e;
        case 0x5b80: goto loc_5b80;
        case 0x5b85: goto loc_5b85;
        case 0x5b8b: goto loc_5b8b;
        case 0x5b8e: goto loc_5b8e;
        case 0x5b91: goto loc_5b91;
        case 0x5b94: goto loc_5b94;
        case 0x5b9e: goto loc_5b9e;
        case 0x5ba1: goto loc_5ba1;
        case 0x5ba7: goto loc_5ba7;
        case 0x5baa: goto loc_5baa;
        case 0x5bad: goto loc_5bad;
        case 0x5bb0: goto loc_5bb0;
        case 0x5bb5: goto loc_5bb5;
        case 0x5bba: goto loc_5bba;
        case 0x5bbe: goto loc_5bbe;
        case 0x5bca: goto loc_5bca;
        case 0x5bce: goto loc_5bce;
        case 0x5bda: goto loc_5bda;
        case 0x5bde: goto loc_5bde;
        case 0x5bea: goto loc_5bea;
        case 0x5bef: goto loc_5bef;
        case 0x5bf6: goto loc_5bf6;
        case 0x5bfd: goto loc_5bfd;
        case 0x6ca0: goto loc_6ca0;
        default: break;
    }

loc_5aeb:
    /* LD DE,$5ae3 */
    /* 36:5aeb */     ctx->de = 0x5ae3;
    /* CALL $3bb7 */
    /* 36:5aee */     gb_push16(ctx, 0x5af1);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5af1:
    /* CALL $6a57 */
    /* 36:5af1 */     gb_push16(ctx, 0x5af4);
    ctx->pc = 0x6a57;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5af4:
    /* CALL $0c52 */
    /* 36:5af4 */     gb_push16(ctx, 0x5af7);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5af7:
    /* CALL $3b30 */
    /* 36:5af7 */     gb_push16(ctx, 0x5afa);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5afa:
    /* CALL $6a79 */
    /* 36:5afa */     gb_push16(ctx, 0x5afd);
    ctx->pc = 0x6a79;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5afd:
    /* CALL $6c2c */
    /* 36:5afd */     gb_push16(ctx, 0x5b00);
    ctx->pc = 0x6c2c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5b00:
    /* JP $5bef */
    /* 36:5b00 */     gb_tick(ctx, 16);
    ctx->pc = 0x5bef; return;
loc_5b23:
    /* LD DE,$5b03 */
    /* 36:5b23 */     ctx->de = 0x5b03;
    /* CALL $3bb7 */
    /* 36:5b26 */     gb_push16(ctx, 0x5b29);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5b29:
    /* CALL $6a57 */
    /* 36:5b29 */     gb_push16(ctx, 0x5b2c);
    ctx->pc = 0x6a57;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5b2c:
    /* CALL $0c52 */
    /* 36:5b2c */     gb_push16(ctx, 0x5b2f);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5b2f:
    /* CALL $3b30 */
    /* 36:5b2f */     gb_push16(ctx, 0x5b32);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5b32:
    /* CALL $6a79 */
    /* 36:5b32 */     gb_push16(ctx, 0x5b35);
    ctx->pc = 0x6a79;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5b35:
    /* LD HL,$c2b0 */
    /* 36:5b35 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 36:5b38 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$e7) */
    /* 36:5b39 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $04 */
    /* 36:5b3b */     gb_and8(ctx, 0x04);
    /* SRL r */
    /* 36:5b3d */     ctx->a = gb_srl(ctx, ctx->a);
    /* SRL r */
    /* 36:5b3f */     ctx->a = gb_srl(ctx, ctx->a);
    /* OR (HL) */
    /* 36:5b41 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* CALL $6c19 */
    /* 36:5b42 */     gb_push16(ctx, 0x5b45);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    return;
loc_5b45:
    /* LD (HL),A */
    /* 36:5b45 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $5bef */
    /* 36:5b46 */     gb_tick(ctx, 16);
    ctx->pc = 0x5bef; return;
loc_5b7e:
    /* JR NZ,-93 */
    /* 36:5b7e */     if (!ctx->f_z) {
        ctx->pc = 0x5b23;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5b80;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5b80:
    /* BIT 2,A */
    /* 36:5b80 */     gb_bit(ctx, 2, ctx->a);
    /* JP NZ,$5aeb */
    /* 36:5b82 */     if (!ctx->f_z) {
        ctx->pc = 0x5aeb;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5b85;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5b85:
    /* LD DE,$5b49 */
    /* 36:5b85 */     ctx->de = 0x5b49;
    /* CALL $3bb7 */
    /* 36:5b88 */     gb_push16(ctx, 0x5b8b);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5b8b:
    /* CALL $6a57 */
    /* 36:5b8b */     gb_push16(ctx, 0x5b8e);
    ctx->pc = 0x6a57;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5b8e:
    /* CALL $0c52 */
    /* 36:5b8e */     gb_push16(ctx, 0x5b91);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5b91:
    /* CALL $3b30 */
    /* 36:5b91 */     gb_push16(ctx, 0x5b94);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5b94:
    /* LDH A,($FF00+$e7) */
    /* 36:5b94 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 36:5b96 */     gb_rra(ctx);
    /* RRA */
    /* 36:5b97 */     gb_rra(ctx);
    /* RRA */
    /* 36:5b98 */     gb_rra(ctx);
    /* AND $03 */
    /* 36:5b99 */     gb_and8(ctx, 0x03);
    /* CALL $3b03 */
    /* 36:5b9b */     gb_push16(ctx, 0x5b9e);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_5b9e:
    /* CALL $6a79 */
    /* 36:5b9e */     gb_push16(ctx, 0x5ba1);
    ctx->pc = 0x6a79;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5ba1:
    /* LDH A,($FF00+$f0) */
    /* 36:5ba1 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* BIT 3,A */
    /* 36:5ba3 */     gb_bit(ctx, 3, ctx->a);
    /* JR NZ,72 */
    /* 36:5ba5 */     if (!ctx->f_z) {
        ctx->pc = 0x5bef;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5ba7;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5ba7:
    /* CALL $6b03 */
    /* 36:5ba7 */     gb_push16(ctx, 0x5baa);
    ctx->pc = 0x6b03;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5baa:
    /* CALL $3cd0 */
    /* 36:5baa */     gb_push16(ctx, 0x5bad);
    ctx->pc = 0x3cd0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5bad:
    /* CALL $6c0f */
    /* 36:5bad */     gb_push16(ctx, 0x5bb0);
    ctx->pc = 0x6c0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5bb0:
    /* DEC (HL) */
    /* 36:5bb0 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 36:5bb1 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* CALL $6c44 */
    /* 36:5bb2 */     gb_push16(ctx, 0x5bb5);
    ctx->pc = 0x6c44;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_5bb5:
    /* LD A,(HL) */
    /* 36:5bb5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 36:5bb6 */     gb_and8(ctx, 0x80);
    /* JR Z,53 */
    /* 36:5bb8 */     if (ctx->f_z) {
        ctx->pc = 0x5bef;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5bba;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5bba:
    /* LD (HL),B */
    /* 36:5bba */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $2804 */
    /* 36:5bbb */     gb_push16(ctx, 0x5bbe);
    ctx->pc = 0x2804;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5bbe:
    /* AND $03 */
    /* 36:5bbe */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 36:5bc0 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 36:5bc1 */     ctx->d = ctx->b;
    /* LD HL,$5b59 */
    /* 36:5bc2 */     ctx->hl = 0x5b59;
    /* ADD HL,DE */
    /* 36:5bc5 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 36:5bc6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $6c05 */
    /* 36:5bc7 */     gb_push16(ctx, 0x5bca);
    ctx->pc = 0x6c05;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_5bca:
    /* LD (HL),A */
    /* 36:5bca */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $2804 */
    /* 36:5bcb */     gb_push16(ctx, 0x5bce);
    ctx->pc = 0x2804;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5bce:
    /* AND $03 */
    /* 36:5bce */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 36:5bd0 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 36:5bd1 */     ctx->d = ctx->b;
    /* LD HL,$5b5d */
    /* 36:5bd2 */     ctx->hl = 0x5b5d;
    /* ADD HL,DE */
    /* 36:5bd5 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 36:5bd6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $6c0a */
    /* 36:5bd7 */     gb_push16(ctx, 0x5bda);
    ctx->pc = 0x6c0a;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_5bda:
    /* LD (HL),A */
    /* 36:5bda */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $2804 */
    /* 36:5bdb */     gb_push16(ctx, 0x5bde);
    ctx->pc = 0x2804;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5bde:
    /* AND $03 */
    /* 36:5bde */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 36:5be0 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 36:5be1 */     ctx->d = ctx->b;
    /* LD HL,$5b61 */
    /* 36:5be2 */     ctx->hl = 0x5b61;
    /* ADD HL,DE */
    /* 36:5be5 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 36:5be6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $6c0f */
    /* 36:5be7 */     gb_push16(ctx, 0x5bea);
    ctx->pc = 0x6c0f;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_5bea:
    /* LD (HL),A */
    /* 36:5bea */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$20 */
    /* 36:5beb */     ctx->a = 0x20;
    /* LDH ($FF00+$f2),A */
    /* 36:5bed */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x5bef;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5bef:
    /* LDH A,($FF00+$ee) */
    /* 36:5bef */     ctx->a = gb_read8(ctx, 0xffee);
    /* CP $a8 */
    /* 36:5bf1 */     gb_cp8(ctx, 0xa8);
    /* JP NC,$6ca0 */
    /* 36:5bf3 */     if (!ctx->f_c) {
        ctx->pc = 0x6ca0;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5bf6;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5bf6:
    /* LDH A,($FF00+$ec) */
    /* 36:5bf6 */     ctx->a = gb_read8(ctx, 0xffec);
    /* CP $84 */
    /* 36:5bf8 */     gb_cp8(ctx, 0x84);
    /* JP NC,$6ca0 */
    /* 36:5bfa */     if (!ctx->f_c) {
        ctx->pc = 0x6ca0;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5bfd;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5bfd:
    /* RET */
    /* 36:5bfd */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_6ca0:
    /* LD HL,$c280 */
    /* 36:6ca0 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 36:6ca3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$00 */
    /* 36:6ca4 */     gb_write8(ctx, ctx->hl, 0x00);
    /* RET */
    /* 36:6ca6 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
}

/* Function at 36:5bfe */
void func_36_5bfe(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5bfe: goto loc_5bfe;
        case 0x5c01: goto loc_5c01;
        case 0x5c08: goto loc_5c08;
        case 0x5c0b: goto loc_5c0b;
        case 0x5c11: goto loc_5c11;
        case 0x5c14: goto loc_5c14;
        case 0x5c17: goto loc_5c17;
        case 0x5c1c: goto loc_5c1c;
        case 0x5c24: goto loc_5c24;
        case 0x5c2a: goto loc_5c2a;
        case 0x5c2d: goto loc_5c2d;
        case 0x5c3c: goto loc_5c3c;
        case 0x5c43: goto loc_5c43;
        case 0x5c49: goto loc_5c49;
        case 0x5c52: goto loc_5c52;
        case 0x5c5a: goto loc_5c5a;
        default: break;
    }

loc_5bfe:
    /* CALL $3944 */
    /* 36:5bfe */     gb_push16(ctx, 0x5c01);
    ctx->pc = 0x3944;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c01:
    /* LD A,C */
    /* 36:5c01 */     ctx->a = ctx->c;
    /* LD ($d202),A */
    /* 36:5c02 */     gb_write8(ctx, 0xd202, ctx->a);
    /* CALL $5f8c */
    /* 36:5c05 */     gb_push16(ctx, 0x5c08);
    ctx->pc = 0x5f8c;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_5c08:
    /* CALL $3cd0 */
    /* 36:5c08 */     gb_push16(ctx, 0x5c0b);
    ctx->pc = 0x3cd0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c0b:
    /* LDH A,($FF00+$ea) */
    /* 36:5c0b */     ctx->a = gb_read8(ctx, 0xffea);
    /* CP $05 */
    /* 36:5c0d */     gb_cp8(ctx, 0x05);
    /* JR NZ,50 */
    /* 36:5c0f */     if (!ctx->f_z) {
        ctx->pc = 0x5c43;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5c11;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5c11:
    /* CALL $3edf */
    /* 36:5c11 */     gb_push16(ctx, 0x5c14);
    ctx->pc = 0x3edf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c14:
    /* CALL $6a57 */
    /* 36:5c14 */     gb_push16(ctx, 0x5c17);
    ctx->pc = 0x6a57;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c17:
    /* LD A,($c190) */
    /* 36:5c17 */     ctx->a = gb_read8(ctx, 0xc190);
    /* AND A */
    /* 36:5c1a */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 36:5c1b */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5c1c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5c1c:
    /* LD HL,$c420 */
    /* 36:5c1c */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 36:5c1f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:5c20 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 36:5c21 */     gb_and8(ctx, ctx->a);
    /* JR NZ,6 */
    /* 36:5c22 */     if (!ctx->f_z) {
        ctx->pc = 0x5c2a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5c24;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5c24:
    /* XOR A */
    /* 36:5c24 */     gb_xor8(ctx, ctx->a);
    /* LD HL,$c410 */
    /* 36:5c25 */     ctx->hl = 0xc410;
    /* ADD HL,BC */
    /* 36:5c28 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 36:5c29 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x5c2a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5c2a:
    /* LDH A,($FF00+$f0) */
    /* 36:5c2a */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 36:5c2c */     gb_push16(ctx, 0x5c2d);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5c2d:
    /* LD (BC),A */
    /* 36:5c2d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD E,L */
    /* 36:5c2e */     ctx->e = ctx->l;
    /* LD (HL-),A */
    /* 36:5c2f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 36:5c2f */     ctx->hl--;
    /* LD D,L */
    /* 36:5c30 */     ctx->d = ctx->l;
    /* DEC BC */
    /* 36:5c31 */     ctx->bc--;
    /* LD E,L */
    /* 36:5c32 */     ctx->e = ctx->l;
    /* LD (HL+),A */
    /* 36:5c33 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 36:5c33 */     ctx->hl++;
    /* LD E,L */
    /* 36:5c34 */     ctx->e = ctx->l;
    /* LD A,A */
    /* 36:5c35 */     ctx->a = ctx->a;
    /* LD E,L */
    /* 36:5c36 */     ctx->e = ctx->l;
    /* XOR A */
    /* 36:5c37 */     gb_xor8(ctx, ctx->a);
    /* LD E,L */
    /* 36:5c38 */     ctx->e = ctx->l;
    /* JP C,$0a5d */
    /* 36:5c39 */     if (ctx->f_c) {
        ctx->pc = 0xa5d;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5c3c;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_5c3c:
    /* LD E,(HL) */
    /* 36:5c3c */     ctx->e = gb_read8(ctx, ctx->hl);
    /* INC SP */
    /* 36:5c3d */     ctx->sp++;
    /* LD E,(HL) */
    /* 36:5c3e */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD (HL),B */
    /* 36:5c3f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD E,(HL) */
    /* 36:5c40 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* INC L */
    /* 36:5c41 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD E,A */
    /* 36:5c42 */     ctx->e = ctx->a;
    ctx->pc = 0x5c43;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5c43:
    /* LD HL,$c390 */
    /* 36:5c43 */     ctx->hl = 0xc390;
    /* ADD HL,BC */
    /* 36:5c46 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:5c47 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $00 */
    /* 36:5c48 */     gb_push16(ctx, 0x5c49);
    ctx->pc = 0x00;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5c49:
    /* LD C,A */
    /* 36:5c49 */     ctx->c = ctx->a;
    /* LD E,H */
    /* 36:5c4a */     ctx->e = ctx->h;
    /* LD H,B */
    /* 36:5c4b */     ctx->h = ctx->b;
    /* LD E,H */
    /* 36:5c4c */     ctx->e = ctx->h;
    /* LD (HL),B */
    /* 36:5c4d */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD E,H */
    /* 36:5c4e */     ctx->e = ctx->h;
    /* CALL $0c01 */
    /* 36:5c4f */     gb_push16(ctx, 0x5c52);
    ctx->pc = 0xc01;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_5c52:
    /* LD (HL),$a0 */
    /* 36:5c52 */     gb_write8(ctx, ctx->hl, 0xa0);
    /* LD HL,$c420 */
    /* 36:5c54 */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 36:5c57 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$ff */
    /* 36:5c58 */     gb_write8(ctx, ctx->hl, 0xff);
    ctx->pc = 0x5c5a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5c5a:
    /* LD HL,$c390 */
    /* 36:5c5a */     ctx->hl = 0xc390;
    /* ADD HL,BC */
    /* 36:5c5d */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 36:5c5e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 36:5c5f */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
}

/* Function at 36:5c60 */
void func_36_5c60(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5c60: goto loc_5c60;
        case 0x5c63: goto loc_5c63;
        case 0x5c64: goto loc_5c64;
        case 0x5c6f: goto loc_5c6f;
        default: break;
    }

loc_5c60:
    /* CALL $0c01 */
    /* 36:5c60 */     gb_push16(ctx, 0x5c63);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c63:
    /* RET NZ */
    /* 36:5c63 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5c64;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5c64:
    /* LD (HL),$c0 */
    /* 36:5c64 */     gb_write8(ctx, ctx->hl, 0xc0);
    /* LD HL,$c420 */
    /* 36:5c66 */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 36:5c69 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$ff */
    /* 36:5c6a */     gb_write8(ctx, ctx->hl, 0xff);
    /* CALL $5c5a */
    /* 36:5c6c */     gb_push16(ctx, 0x5c6f);
    ctx->pc = 0x5c5a;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_5c6f:
    /* RET */
    /* 36:5c6f */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:5c70 */
void func_36_5c70(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5c70: goto loc_5c70;
        case 0x5c73: goto loc_5c73;
        case 0x5c75: goto loc_5c75;
        case 0x5c78: goto loc_5c78;
        case 0x5c79: goto loc_5c79;
        case 0x5c80: goto loc_5c80;
        case 0x5c83: goto loc_5c83;
        default: break;
    }

loc_5c70:
    /* CALL $0c01 */
    /* 36:5c70 */     gb_push16(ctx, 0x5c73);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c73:
    /* JR Z,4 */
    /* 36:5c73 */     if (ctx->f_z) {
        ctx->pc = 0x5c79;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5c75;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5c75:
    /* CALL $5c92 */
    /* 36:5c75 */     gb_push16(ctx, 0x5c78);
    ctx->pc = 0x5c92;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c78:
    /* RET */
    /* 36:5c78 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_5c79:
    /* LD A,$1a */
    /* 36:5c79 */     ctx->a = 0x1a;
    /* LDH ($FF00+$f4),A */
    /* 36:5c7b */     gb_write8(ctx, 0xfff4, ctx->a);
    /* CALL $27d4 */
    /* 36:5c7d */     gb_push16(ctx, 0x5c80);
    ctx->pc = 0x27d4;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_5c80:
    /* CALL $3f47 */
    /* 36:5c80 */     gb_push16(ctx, 0x5c83);
    ctx->pc = 0x3f47;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c83:
    /* XOR A */
    /* 36:5c83 */     gb_xor8(ctx, ctx->a);
    /* LD ($c167),A */
    /* 36:5c84 */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD HL,$dde0 */
    /* 36:5c87 */     ctx->hl = 0xdde0;
    /* LDH A,($FF00+$f6) */
    /* 36:5c8a */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD E,A */
    /* 36:5c8c */     ctx->e = ctx->a;
    /* LD D,B */
    /* 36:5c8d */     ctx->d = ctx->b;
    /* ADD HL,DE */
    /* 36:5c8e */     gb_add16(ctx, ctx->de);
    /* SET n,(HL) */
    /* 36:5c8f */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 5));
    /* RET */
    /* 36:5c91 */     gb_ret(ctx);
    gb_tick(ctx, 92);
    return;
}

/* Function at 36:5c92 */
void func_36_5c92(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5c92: goto loc_5c92;
        case 0x5c95: goto loc_5c95;
        case 0x5c98: goto loc_5c98;
        case 0x5ca5: goto loc_5ca5;
        case 0x5cb2: goto loc_5cb2;
        case 0x5cbf: goto loc_5cbf;
        default: break;
    }

loc_5c92:
    /* AND $07 */
    /* 36:5c92 */     gb_and8(ctx, 0x07);
    /* RET NZ */
    /* 36:5c94 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5c95;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5c95:
    /* CALL $2804 */
    /* 36:5c95 */     gb_push16(ctx, 0x5c98);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c98:
    /* AND $1f */
    /* 36:5c98 */     gb_and8(ctx, 0x1f);
    /* SUB $10 */
    /* 36:5c9a */     gb_sub8(ctx, 0x10);
    /* LD E,A */
    /* 36:5c9c */     ctx->e = ctx->a;
    /* LD HL,$ffee */
    /* 36:5c9d */     ctx->hl = 0xffee;
    /* ADD A,(HL) */
    /* 36:5ca0 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 36:5ca1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $2804 */
    /* 36:5ca2 */     gb_push16(ctx, 0x5ca5);
    ctx->pc = 0x2804;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_5ca5:
    /* AND $1f */
    /* 36:5ca5 */     gb_and8(ctx, 0x1f);
    /* SUB $14 */
    /* 36:5ca7 */     gb_sub8(ctx, 0x14);
    /* LD E,A */
    /* 36:5ca9 */     ctx->e = ctx->a;
    /* LD HL,$ffec */
    /* 36:5caa */     ctx->hl = 0xffec;
    /* ADD A,(HL) */
    /* 36:5cad */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 36:5cae */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $6a5d */
    /* 36:5caf */     gb_push16(ctx, 0x5cb2);
    ctx->pc = 0x6a5d;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_5cb2:
    /* LDH A,($FF00+$ee) */
    /* 36:5cb2 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$d7),A */
    /* 36:5cb4 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 36:5cb6 */     ctx->a = gb_read8(ctx, 0xffec);
    /* LDH ($FF00+$d8),A */
    /* 36:5cb8 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$02 */
    /* 36:5cba */     ctx->a = 0x02;
    /* CALL $0cc3 */
    /* 36:5cbc */     gb_push16(ctx, 0x5cbf);
    ctx->pc = 0xcc3;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_5cbf:
    /* LD A,$13 */
    /* 36:5cbf */     ctx->a = 0x13;
    /* LDH ($FF00+$f4),A */
    /* 36:5cc1 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* RET */
    /* 36:5cc3 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 36:5cc4 */
void func_36_5cc4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5cc4: goto loc_5cc4;
        case 0x5cc7: goto loc_5cc7;
        case 0x5cce: goto loc_5cce;
        case 0x5cd1: goto loc_5cd1;
        case 0x5cd6: goto loc_5cd6;
        case 0x5cd9: goto loc_5cd9;
        case 0x5cde: goto loc_5cde;
        case 0x5ce8: goto loc_5ce8;
        case 0x5cf0: goto loc_5cf0;
        case 0x5cf5: goto loc_5cf5;
        case 0x5d00: goto loc_5d00;
        default: break;
    }

loc_5cc4:
    /* CALL $3b30 */
    /* 36:5cc4 */     gb_push16(ctx, 0x5cc7);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5cc7:
    /* LD HL,$c420 */
    /* 36:5cc7 */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 36:5cca */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:5ccb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 36:5ccc */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 36:5ccd */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5cce;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5cce:
    /* CALL $6ba1 */
    /* 36:5cce */     gb_push16(ctx, 0x5cd1);
    ctx->pc = 0x6ba1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5cd1:
    /* LD D,$20 */
    /* 36:5cd1 */     ctx->d = 0x20;
    /* CP D */
    /* 36:5cd3 */     gb_cp8(ctx, ctx->d);
    /* JR NC,26 */
    /* 36:5cd4 */     if (!ctx->f_c) {
        ctx->pc = 0x5cf0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5cd6;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5cd6:
    /* CALL $6bb1 */
    /* 36:5cd6 */     gb_push16(ctx, 0x5cd9);
    ctx->pc = 0x6bb1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5cd9:
    /* LD D,$20 */
    /* 36:5cd9 */     ctx->d = 0x20;
    /* CP D */
    /* 36:5cdb */     gb_cp8(ctx, ctx->d);
    /* JR NC,18 */
    /* 36:5cdc */     if (!ctx->f_c) {
        ctx->pc = 0x5cf0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5cde;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5cde:
    /* LD A,$10 */
    /* 36:5cde */     ctx->a = 0x10;
    /* LD ($c13e),A */
    /* 36:5ce0 */     gb_write8(ctx, 0xc13e, ctx->a);
    /* LD A,$20 */
    /* 36:5ce3 */     ctx->a = 0x20;
    /* CALL $3bac */
    /* 36:5ce5 */     gb_push16(ctx, 0x5ce8);
    ctx->pc = 0x3bac;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_5ce8:
    /* LDH A,($FF00+$d7) */
    /* 36:5ce8 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LDH ($FF00+$9b),A */
    /* 36:5cea */     gb_write8(ctx, 0xff9b, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 36:5cec */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LDH ($FF00+$9a),A */
    /* 36:5cee */     gb_write8(ctx, 0xff9a, ctx->a);
    ctx->pc = 0x5cf0;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5cf0:
    /* LD A,$30 */
    /* 36:5cf0 */     ctx->a = 0x30;
    /* CALL $6c9a */
    /* 36:5cf2 */     gb_push16(ctx, 0x5cf5);
    ctx->pc = 0x6c9a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5cf5:
    /* LD HL,$c2c0 */
    /* 36:5cf5 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 36:5cf8 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$06 */
    /* 36:5cf9 */     gb_write8(ctx, ctx->hl, 0x06);
    /* LD A,$08 */
    /* 36:5cfb */     ctx->a = 0x08;
    /* CALL $6c1e */
    /* 36:5cfd */     gb_push16(ctx, 0x5d00);
    ctx->pc = 0x6c1e;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_5d00:
    /* AND A */
    /* 36:5d00 */     gb_and8(ctx, ctx->a);
    /* RET */
    /* 36:5d01 */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
}

/* Function at 36:5d02 */
void func_36_5d02(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5d02: goto loc_5d02;
        case 0x5d07: goto loc_5d07;
        case 0x5d0a: goto loc_5d0a;
        default: break;
    }

loc_5d02:
    /* LD A,$10 */
    /* 36:5d02 */     ctx->a = 0x10;
    /* CALL $6c9a */
    /* 36:5d04 */     gb_push16(ctx, 0x5d07);
    ctx->pc = 0x6c9a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5d07:
    /* CALL $3b09 */
    /* 36:5d07 */     gb_push16(ctx, 0x5d0a);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5d0a:
    /* RET */
    /* 36:5d0a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:5d0b */
void func_36_5d0b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5d0b: goto loc_5d0b;
        case 0x5d10: goto loc_5d10;
        case 0x5d13: goto loc_5d13;
        default: break;
    }

loc_5d0b:
    /* LD A,$6a */
    /* 36:5d0b */     ctx->a = 0x6a;
    /* CALL $2373 */
    /* 36:5d0d */     gb_push16(ctx, 0x5d10);
    ctx->pc = 0x2373;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5d10:
    /* CALL $3b09 */
    /* 36:5d10 */     gb_push16(ctx, 0x5d13);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5d13:
    /* RET */
    /* 36:5d13 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:5d14 */
void func_36_5d14(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5d14: goto loc_5d14;
        case 0x5d19: goto loc_5d19;
        case 0x5d1e: goto loc_5d1e;
        case 0x5d21: goto loc_5d21;
        default: break;
    }

loc_5d14:
    /* LD A,($c19f) */
    /* 36:5d14 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 36:5d17 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 36:5d18 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5d19;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5d19:
    /* LD A,$10 */
    /* 36:5d19 */     ctx->a = 0x10;
    /* CALL $6c9a */
    /* 36:5d1b */     gb_push16(ctx, 0x5d1e);
    ctx->pc = 0x6c9a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5d1e:
    /* CALL $3b09 */
    /* 36:5d1e */     gb_push16(ctx, 0x5d21);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5d21:
    /* RET */
    /* 36:5d21 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:5d22 */
void func_36_5d22(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5d22: goto loc_5d22;
        case 0x5d25: goto loc_5d25;
        case 0x5d26: goto loc_5d26;
        case 0x5d29: goto loc_5d29;
        case 0x5d2a: goto loc_5d2a;
        case 0x5d2e: goto loc_5d2e;
        case 0x5d32: goto loc_5d32;
        case 0x5d3a: goto loc_5d3a;
        case 0x5d3d: goto loc_5d3d;
        case 0x5d42: goto loc_5d42;
        case 0x5d4f: goto loc_5d4f;
        case 0x5d50: goto loc_5d50;
        case 0x5d55: goto loc_5d55;
        case 0x5d5e: goto loc_5d5e;
        case 0x5d63: goto loc_5d63;
        case 0x5d66: goto loc_5d66;
        case 0x5d6a: goto loc_5d6a;
        case 0x5d6f: goto loc_5d6f;
        case 0x5d72: goto loc_5d72;
        case 0x5d76: goto loc_5d76;
        case 0x5d79: goto loc_5d79;
        case 0x5d7c: goto loc_5d7c;
        default: break;
    }

loc_5d22:
    /* CALL $5cc4 */
    /* 36:5d22 */     gb_push16(ctx, 0x5d25);
    ctx->pc = 0x5cc4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5d25:
    /* RET NZ */
    /* 36:5d25 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5d26;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5d26:
    /* CALL $0c01 */
    /* 36:5d26 */     gb_push16(ctx, 0x5d29);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5d29:
    /* RET NZ */
    /* 36:5d29 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5d2a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5d2a:
    /* XOR A */
    /* 36:5d2a */     gb_xor8(ctx, ctx->a);
    /* CALL $6c05 */
    /* 36:5d2b */     gb_push16(ctx, 0x5d2e);
    ctx->pc = 0x6c05;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_5d2e:
    /* LD (HL),A */
    /* 36:5d2e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $6c0a */
    /* 36:5d2f */     gb_push16(ctx, 0x5d32);
    ctx->pc = 0x6c0a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5d32:
    /* LD (HL),A */
    /* 36:5d32 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2d0 */
    /* 36:5d33 */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 36:5d36 */     gb_add16(ctx, ctx->bc);
    /* CALL $2804 */
    /* 36:5d37 */     gb_push16(ctx, 0x5d3a);
    ctx->pc = 0x2804;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_5d3a:
    /* AND (HL) */
    /* 36:5d3a */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,19 */
    /* 36:5d3b */     if (!ctx->f_z) {
        ctx->pc = 0x5d50;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5d3d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5d3d:
    /* LD (HL),$01 */
    /* 36:5d3d */     gb_write8(ctx, ctx->hl, 0x01);
    /* CALL $6c0f */
    /* 36:5d3f */     gb_push16(ctx, 0x5d42);
    ctx->pc = 0x6c0f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5d42:
    /* LD (HL),$18 */
    /* 36:5d42 */     gb_write8(ctx, ctx->hl, 0x18);
    /* LD HL,$c2c0 */
    /* 36:5d44 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 36:5d47 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$00 */
    /* 36:5d48 */     gb_write8(ctx, ctx->hl, 0x00);
    /* LD A,$09 */
    /* 36:5d4a */     ctx->a = 0x09;
    /* CALL $6c1e */
    /* 36:5d4c */     gb_push16(ctx, 0x5d4f);
    ctx->pc = 0x6c1e;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_5d4f:
    /* RET */
    /* 36:5d4f */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_5d50:
    /* LD A,$20 */
    /* 36:5d50 */     ctx->a = 0x20;
    /* CALL $6c9a */
    /* 36:5d52 */     gb_push16(ctx, 0x5d55);
    ctx->pc = 0x6c9a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5d55:
    /* LD HL,$c2b0 */
    /* 36:5d55 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 36:5d58 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$06 */
    /* 36:5d59 */     gb_write8(ctx, ctx->hl, 0x06);
    /* CALL $6c14 */
    /* 36:5d5b */     gb_push16(ctx, 0x5d5e);
    ctx->pc = 0x6c14;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_5d5e:
    /* LD (HL),$03 */
    /* 36:5d5e */     gb_write8(ctx, ctx->hl, 0x03);
    /* CALL $3b09 */
    /* 36:5d60 */     gb_push16(ctx, 0x5d63);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5d63:
    /* CALL $2804 */
    /* 36:5d63 */     gb_push16(ctx, 0x5d66);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5d66:
    /* AND $01 */
    /* 36:5d66 */     gb_and8(ctx, 0x01);
    /* JR Z,15 */
    /* 36:5d68 */     if (ctx->f_z) {
        ctx->pc = 0x5d79;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5d6a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5d6a:
    /* LD (HL),$06 */
    /* 36:5d6a */     gb_write8(ctx, ctx->hl, 0x06);
    /* CALL $6c05 */
    /* 36:5d6c */     gb_push16(ctx, 0x5d6f);
    ctx->pc = 0x6c05;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5d6f:
    /* CALL $2804 */
    /* 36:5d6f */     gb_push16(ctx, 0x5d72);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5d72:
    /* AND $01 */
    /* 36:5d72 */     gb_and8(ctx, 0x01);
    /* JR NZ,6 */
    /* 36:5d74 */     if (!ctx->f_z) {
        ctx->pc = 0x5d7c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5d76;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5d76:
    /* LD (HL),$c0 */
    /* 36:5d76 */     gb_write8(ctx, ctx->hl, 0xc0);
    /* RET */
    /* 36:5d78 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_5d79:
    /* CALL $6c0a */
    /* 36:5d79 */     gb_push16(ctx, 0x5d7c);
    ctx->pc = 0x6c0a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5d7c:
    /* LD (HL),$40 */
    /* 36:5d7c */     gb_write8(ctx, ctx->hl, 0x40);
    /* RET */
    /* 36:5d7e */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 36:5d7f */
void func_36_5d7f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5d7f: goto loc_5d7f;
        case 0x5d82: goto loc_5d82;
        case 0x5d83: goto loc_5d83;
        case 0x5d86: goto loc_5d86;
        case 0x5d88: goto loc_5d88;
        case 0x5d8b: goto loc_5d8b;
        case 0x5d8e: goto loc_5d8e;
        case 0x5d91: goto loc_5d91;
        case 0x5d96: goto loc_5d96;
        case 0x5d9f: goto loc_5d9f;
        case 0x5da4: goto loc_5da4;
        case 0x5dab: goto loc_5dab;
        case 0x5dae: goto loc_5dae;
        default: break;
    }

loc_5d7f:
    /* CALL $5cc4 */
    /* 36:5d7f */     gb_push16(ctx, 0x5d82);
    ctx->pc = 0x5cc4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5d82:
    /* RET NZ */
    /* 36:5d82 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5d83;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5d83:
    /* CALL $0c01 */
    /* 36:5d83 */     gb_push16(ctx, 0x5d86);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5d86:
    /* JR NZ,38 */
    /* 36:5d86 */     if (!ctx->f_z) {
        ctx->pc = 0x5dae;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5d88;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5d88:
    /* CALL $6a79 */
    /* 36:5d88 */     gb_push16(ctx, 0x5d8b);
    ctx->pc = 0x6a79;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5d8b:
    /* CALL $3b1a */
    /* 36:5d8b */     gb_push16(ctx, 0x5d8e);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5d8e:
    /* CALL $6c24 */
    /* 36:5d8e */     gb_push16(ctx, 0x5d91);
    ctx->pc = 0x6c24;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5d91:
    /* LD A,$20 */
    /* 36:5d91 */     ctx->a = 0x20;
    /* CALL $6c9a */
    /* 36:5d93 */     gb_push16(ctx, 0x5d96);
    ctx->pc = 0x6c9a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5d96:
    /* LD HL,$c2b0 */
    /* 36:5d96 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 36:5d99 */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 36:5d9a */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 36:5d9b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 36:5d9c */     gb_and8(ctx, ctx->a);
    /* JR NZ,15 */
    /* 36:5d9d */     if (!ctx->f_z) {
        ctx->pc = 0x5dae;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5d9f;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_5d9f:
    /* LD (HL),$06 */
    /* 36:5d9f */     gb_write8(ctx, ctx->hl, 0x06);
    /* CALL $6c0a */
    /* 36:5da1 */     gb_push16(ctx, 0x5da4);
    ctx->pc = 0x6c0a;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5da4:
    /* LD (HL),$c0 */
    /* 36:5da4 */     gb_write8(ctx, ctx->hl, 0xc0);
    /* LD A,$30 */
    /* 36:5da6 */     ctx->a = 0x30;
    /* CALL $6c9a */
    /* 36:5da8 */     gb_push16(ctx, 0x5dab);
    ctx->pc = 0x6c9a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_5dab:
    /* CALL $3b09 */
    /* 36:5dab */     gb_push16(ctx, 0x5dae);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5dae:
    /* RET */
    /* 36:5dae */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:5daf */
void func_36_5daf(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5daf: goto loc_5daf;
        case 0x5db2: goto loc_5db2;
        case 0x5db3: goto loc_5db3;
        case 0x5db6: goto loc_5db6;
        case 0x5db8: goto loc_5db8;
        case 0x5dbb: goto loc_5dbb;
        case 0x5dbe: goto loc_5dbe;
        case 0x5dc1: goto loc_5dc1;
        case 0x5dc6: goto loc_5dc6;
        case 0x5dcf: goto loc_5dcf;
        case 0x5dd4: goto loc_5dd4;
        case 0x5dd9: goto loc_5dd9;
        default: break;
    }

loc_5daf:
    /* CALL $5cc4 */
    /* 36:5daf */     gb_push16(ctx, 0x5db2);
    ctx->pc = 0x5cc4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5db2:
    /* RET NZ */
    /* 36:5db2 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5db3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5db3:
    /* CALL $0c01 */
    /* 36:5db3 */     gb_push16(ctx, 0x5db6);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5db6:
    /* JR NZ,33 */
    /* 36:5db6 */     if (!ctx->f_z) {
        ctx->pc = 0x5dd9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5db8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5db8:
    /* CALL $6a79 */
    /* 36:5db8 */     gb_push16(ctx, 0x5dbb);
    ctx->pc = 0x6a79;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5dbb:
    /* CALL $3b1a */
    /* 36:5dbb */     gb_push16(ctx, 0x5dbe);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5dbe:
    /* CALL $6c24 */
    /* 36:5dbe */     gb_push16(ctx, 0x5dc1);
    ctx->pc = 0x6c24;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5dc1:
    /* LD A,$20 */
    /* 36:5dc1 */     ctx->a = 0x20;
    /* CALL $6c9a */
    /* 36:5dc3 */     gb_push16(ctx, 0x5dc6);
    ctx->pc = 0x6c9a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5dc6:
    /* LD HL,$c2b0 */
    /* 36:5dc6 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 36:5dc9 */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 36:5dca */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 36:5dcb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 36:5dcc */     gb_and8(ctx, ctx->a);
    /* JR NZ,10 */
    /* 36:5dcd */     if (!ctx->f_z) {
        ctx->pc = 0x5dd9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5dcf;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_5dcf:
    /* LD A,$30 */
    /* 36:5dcf */     ctx->a = 0x30;
    /* CALL $6c9a */
    /* 36:5dd1 */     gb_push16(ctx, 0x5dd4);
    ctx->pc = 0x6c9a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5dd4:
    /* LD A,$03 */
    /* 36:5dd4 */     ctx->a = 0x03;
    /* CALL $6c1e */
    /* 36:5dd6 */     gb_push16(ctx, 0x5dd9);
    ctx->pc = 0x6c1e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5dd9:
    /* RET */
    /* 36:5dd9 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:5dda */
void func_36_5dda(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5dda: goto loc_5dda;
        case 0x5ddd: goto loc_5ddd;
        case 0x5dde: goto loc_5dde;
        case 0x5de1: goto loc_5de1;
        case 0x5de2: goto loc_5de2;
        case 0x5de5: goto loc_5de5;
        case 0x5de8: goto loc_5de8;
        case 0x5deb: goto loc_5deb;
        case 0x5df0: goto loc_5df0;
        case 0x5df8: goto loc_5df8;
        case 0x5dfd: goto loc_5dfd;
        case 0x5e06: goto loc_5e06;
        case 0x5e09: goto loc_5e09;
        default: break;
    }

loc_5dda:
    /* CALL $5cc4 */
    /* 36:5dda */     gb_push16(ctx, 0x5ddd);
    ctx->pc = 0x5cc4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5ddd:
    /* RET NZ */
    /* 36:5ddd */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5dde;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5dde:
    /* CALL $0c01 */
    /* 36:5dde */     gb_push16(ctx, 0x5de1);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5de1:
    /* RET NZ */
    /* 36:5de1 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5de2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5de2:
    /* CALL $6a79 */
    /* 36:5de2 */     gb_push16(ctx, 0x5de5);
    ctx->pc = 0x6a79;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5de5:
    /* CALL $3b1a */
    /* 36:5de5 */     gb_push16(ctx, 0x5de8);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5de8:
    /* CALL $6c24 */
    /* 36:5de8 */     gb_push16(ctx, 0x5deb);
    ctx->pc = 0x6c24;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5deb:
    /* LD A,$20 */
    /* 36:5deb */     ctx->a = 0x20;
    /* CALL $6c9a */
    /* 36:5ded */     gb_push16(ctx, 0x5df0);
    ctx->pc = 0x6c9a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5df0:
    /* LD HL,$c2b0 */
    /* 36:5df0 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 36:5df3 */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 36:5df4 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 36:5df5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 36:5df6 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 36:5df7 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5df8;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_5df8:
    /* LD (HL),$06 */
    /* 36:5df8 */     gb_write8(ctx, ctx->hl, 0x06);
    /* CALL $6c05 */
    /* 36:5dfa */     gb_push16(ctx, 0x5dfd);
    ctx->pc = 0x6c05;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5dfd:
    /* LD A,(HL) */
    /* 36:5dfd */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 36:5dfe */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 36:5dff */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 36:5e00 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$30 */
    /* 36:5e01 */     ctx->a = 0x30;
    /* CALL $6c9a */
    /* 36:5e03 */     gb_push16(ctx, 0x5e06);
    ctx->pc = 0x6c9a;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_5e06:
    /* CALL $3b09 */
    /* 36:5e06 */     gb_push16(ctx, 0x5e09);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e09:
    /* RET */
    /* 36:5e09 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:5e0a */
void func_36_5e0a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5e0a: goto loc_5e0a;
        case 0x5e0d: goto loc_5e0d;
        case 0x5e0e: goto loc_5e0e;
        case 0x5e11: goto loc_5e11;
        case 0x5e12: goto loc_5e12;
        case 0x5e15: goto loc_5e15;
        case 0x5e18: goto loc_5e18;
        case 0x5e1b: goto loc_5e1b;
        case 0x5e20: goto loc_5e20;
        case 0x5e28: goto loc_5e28;
        case 0x5e2d: goto loc_5e2d;
        case 0x5e32: goto loc_5e32;
        default: break;
    }

loc_5e0a:
    /* CALL $5cc4 */
    /* 36:5e0a */     gb_push16(ctx, 0x5e0d);
    ctx->pc = 0x5cc4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e0d:
    /* RET NZ */
    /* 36:5e0d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5e0e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5e0e:
    /* CALL $0c01 */
    /* 36:5e0e */     gb_push16(ctx, 0x5e11);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e11:
    /* RET NZ */
    /* 36:5e11 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5e12;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5e12:
    /* CALL $6a79 */
    /* 36:5e12 */     gb_push16(ctx, 0x5e15);
    ctx->pc = 0x6a79;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e15:
    /* CALL $3b1a */
    /* 36:5e15 */     gb_push16(ctx, 0x5e18);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e18:
    /* CALL $6c24 */
    /* 36:5e18 */     gb_push16(ctx, 0x5e1b);
    ctx->pc = 0x6c24;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e1b:
    /* LD A,$20 */
    /* 36:5e1b */     ctx->a = 0x20;
    /* CALL $6c9a */
    /* 36:5e1d */     gb_push16(ctx, 0x5e20);
    ctx->pc = 0x6c9a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5e20:
    /* LD HL,$c2b0 */
    /* 36:5e20 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 36:5e23 */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 36:5e24 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 36:5e25 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 36:5e26 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 36:5e27 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5e28;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_5e28:
    /* LD A,$30 */
    /* 36:5e28 */     ctx->a = 0x30;
    /* CALL $6c9a */
    /* 36:5e2a */     gb_push16(ctx, 0x5e2d);
    ctx->pc = 0x6c9a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5e2d:
    /* LD A,$03 */
    /* 36:5e2d */     ctx->a = 0x03;
    /* CALL $6c1e */
    /* 36:5e2f */     gb_push16(ctx, 0x5e32);
    ctx->pc = 0x6c1e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5e32:
    /* RET */
    /* 36:5e32 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:5e33 */
void func_36_5e33(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5e33: goto loc_5e33;
        case 0x5e36: goto loc_5e36;
        case 0x5e37: goto loc_5e37;
        case 0x5e3a: goto loc_5e3a;
        case 0x5e3f: goto loc_5e3f;
        case 0x5e47: goto loc_5e47;
        case 0x5e4d: goto loc_5e4d;
        case 0x5e51: goto loc_5e51;
        case 0x5e55: goto loc_5e55;
        case 0x5e5a: goto loc_5e5a;
        case 0x5e5d: goto loc_5e5d;
        case 0x5e61: goto loc_5e61;
        case 0x5e65: goto loc_5e65;
        case 0x5e67: goto loc_5e67;
        case 0x5e6a: goto loc_5e6a;
        case 0x5e6d: goto loc_5e6d;
        default: break;
    }

loc_5e33:
    /* CALL $0c01 */
    /* 36:5e33 */     gb_push16(ctx, 0x5e36);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e36:
    /* RET NZ */
    /* 36:5e36 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5e37;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5e37:
    /* CALL $6c24 */
    /* 36:5e37 */     gb_push16(ctx, 0x5e3a);
    ctx->pc = 0x6c24;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e3a:
    /* LD A,$08 */
    /* 36:5e3a */     ctx->a = 0x08;
    /* CALL $6c9a */
    /* 36:5e3c */     gb_push16(ctx, 0x5e3f);
    ctx->pc = 0x6c9a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5e3f:
    /* LD HL,$c2c0 */
    /* 36:5e3f */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 36:5e42 */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 36:5e43 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 36:5e44 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 36:5e45 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 36:5e46 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5e47;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_5e47:
    /* LD (HL),$01 */
    /* 36:5e47 */     gb_write8(ctx, ctx->hl, 0x01);
    /* XOR A */
    /* 36:5e49 */     gb_xor8(ctx, ctx->a);
    /* CALL $6c05 */
    /* 36:5e4a */     gb_push16(ctx, 0x5e4d);
    ctx->pc = 0x6c05;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_5e4d:
    /* LD (HL),A */
    /* 36:5e4d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $6c0a */
    /* 36:5e4e */     gb_push16(ctx, 0x5e51);
    ctx->pc = 0x6c0a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5e51:
    /* LD (HL),A */
    /* 36:5e51 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $6c0f */
    /* 36:5e52 */     gb_push16(ctx, 0x5e55);
    ctx->pc = 0x6c0f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5e55:
    /* LD (HL),$18 */
    /* 36:5e55 */     gb_write8(ctx, ctx->hl, 0x18);
    /* CALL $3b09 */
    /* 36:5e57 */     gb_push16(ctx, 0x5e5a);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5e5a:
    /* CALL $6c3a */
    /* 36:5e5a */     gb_push16(ctx, 0x5e5d);
    ctx->pc = 0x6c3a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e5d:
    /* LD A,(HL) */
    /* 36:5e5d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $6c05 */
    /* 36:5e5e */     gb_push16(ctx, 0x5e61);
    ctx->pc = 0x6c05;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5e61:
    /* CP $50 */
    /* 36:5e61 */     gb_cp8(ctx, 0x50);
    /* JR Z,5 */
    /* 36:5e63 */     if (ctx->f_z) {
        ctx->pc = 0x5e6a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5e65;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5e65:
    /* JR NC,6 */
    /* 36:5e65 */     if (!ctx->f_c) {
        ctx->pc = 0x5e6d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5e67;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5e67:
    /* LD (HL),$10 */
    /* 36:5e67 */     gb_write8(ctx, ctx->hl, 0x10);
    /* RET */
    /* 36:5e69 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_5e6a:
    /* CALL $6c0a */
    /* 36:5e6a */     gb_push16(ctx, 0x5e6d);
    ctx->pc = 0x6c0a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e6d:
    /* LD (HL),$f0 */
    /* 36:5e6d */     gb_write8(ctx, ctx->hl, 0xf0);
    /* RET */
    /* 36:5e6f */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 36:5e70 */
void func_36_5e70(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5e70: goto loc_5e70;
        case 0x5e73: goto loc_5e73;
        case 0x5e76: goto loc_5e76;
        case 0x5e79: goto loc_5e79;
        case 0x5e7d: goto loc_5e7d;
        case 0x5e80: goto loc_5e80;
        case 0x5e84: goto loc_5e84;
        case 0x5e89: goto loc_5e89;
        case 0x5e8b: goto loc_5e8b;
        case 0x5e90: goto loc_5e90;
        case 0x5e96: goto loc_5e96;
        case 0x5e98: goto loc_5e98;
        case 0x5e9b: goto loc_5e9b;
        case 0x5e9f: goto loc_5e9f;
        case 0x5ea4: goto loc_5ea4;
        case 0x5eb8: goto loc_5eb8;
        case 0x5ec0: goto loc_5ec0;
        case 0x5ec3: goto loc_5ec3;
        case 0x5ec6: goto loc_5ec6;
        case 0x5ecb: goto loc_5ecb;
        case 0x5ecd: goto loc_5ecd;
        case 0x5ed5: goto loc_5ed5;
        case 0x5ed8: goto loc_5ed8;
        default: break;
    }

loc_5e70:
    /* CALL $6a79 */
    /* 36:5e70 */     gb_push16(ctx, 0x5e73);
    ctx->pc = 0x6a79;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e73:
    /* CALL $3b1a */
    /* 36:5e73 */     gb_push16(ctx, 0x5e76);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e76:
    /* CALL $6c05 */
    /* 36:5e76 */     gb_push16(ctx, 0x5e79);
    ctx->pc = 0x6c05;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e79:
    /* LD A,(HL) */
    /* 36:5e79 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 36:5e7a */     gb_and8(ctx, ctx->a);
    /* JR Z,27 */
    /* 36:5e7b */     if (ctx->f_z) {
        ctx->pc = 0x5e98;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5e7d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5e7d:
    /* CALL $6c3a */
    /* 36:5e7d */     gb_push16(ctx, 0x5e80);
    ctx->pc = 0x6c3a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e80:
    /* AND $80 */
    /* 36:5e80 */     gb_and8(ctx, 0x80);
    /* JR NZ,7 */
    /* 36:5e82 */     if (!ctx->f_z) {
        ctx->pc = 0x5e8b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e84;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5e84:
    /* LD A,(HL) */
    /* 36:5e84 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $50 */
    /* 36:5e85 */     gb_cp8(ctx, 0x50);
    /* JR C,15 */
    /* 36:5e87 */     if (ctx->f_c) {
        ctx->pc = 0x5e98;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5e89;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5e89:
    /* JR 5 */
    /* 36:5e89 */     gb_tick(ctx, 12);
    ctx->pc = 0x5e90; return;
loc_5e8b:
    /* LD A,(HL) */
    /* 36:5e8b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $50 */
    /* 36:5e8c */     gb_cp8(ctx, 0x50);
    /* JR NC,8 */
    /* 36:5e8e */     if (!ctx->f_c) {
        ctx->pc = 0x5e98;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5e90;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5e90:
    /* LD A,$50 */
    /* 36:5e90 */     ctx->a = 0x50;
    /* LD (HL),A */
    /* 36:5e92 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $6c05 */
    /* 36:5e93 */     gb_push16(ctx, 0x5e96);
    ctx->pc = 0x6c05;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_5e96:
    /* XOR A */
    /* 36:5e96 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 36:5e97 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x5e98;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5e98:
    /* CALL $6c0f */
    /* 36:5e98 */     gb_push16(ctx, 0x5e9b);
    ctx->pc = 0x6c0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e9b:
    /* DEC (HL) */
    /* 36:5e9b */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* CALL $6b03 */
    /* 36:5e9c */     gb_push16(ctx, 0x5e9f);
    ctx->pc = 0x6b03;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5e9f:
    /* LD A,(HL) */
    /* 36:5e9f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* BIT 7,A */
    /* 36:5ea0 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,52 */
    /* 36:5ea2 */     if (ctx->f_z) {
        ctx->pc = 0x5ed8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5ea4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5ea4:
    /* XOR A */
    /* 36:5ea4 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 36:5ea5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c420 */
    /* 36:5ea6 */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 36:5ea9 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 36:5eaa */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$30 */
    /* 36:5eab */     ctx->a = 0x30;
    /* LD ($c157),A */
    /* 36:5ead */     gb_write8(ctx, 0xc157, ctx->a);
    /* LD A,$04 */
    /* 36:5eb0 */     ctx->a = 0x04;
    /* LD ($c158),A */
    /* 36:5eb2 */     gb_write8(ctx, 0xc158, ctx->a);
    /* CALL $5ed9 */
    /* 36:5eb5 */     gb_push16(ctx, 0x5eb8);
    ctx->pc = 0x5ed9;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
    return;
loc_5eb8:
    /* LD HL,$c2c0 */
    /* 36:5eb8 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 36:5ebb */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:5ebc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 36:5ebd */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 36:5ebe */     if (ctx->f_z) {
        ctx->pc = 0x5ec3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5ec0;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5ec0:
    /* CALL $5ed9 */
    /* 36:5ec0 */     gb_push16(ctx, 0x5ec3);
    ctx->pc = 0x5ed9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5ec3:
    /* CALL $6c19 */
    /* 36:5ec3 */     gb_push16(ctx, 0x5ec6);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5ec6:
    /* LD A,(HL) */
    /* 36:5ec6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $01 */
    /* 36:5ec7 */     gb_and8(ctx, 0x01);
    /* JR NZ,2 */
    /* 36:5ec9 */     if (!ctx->f_z) {
        ctx->pc = 0x5ecd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5ecb;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5ecb:
    /* LD A,$80 */
    /* 36:5ecb */     ctx->a = 0x80;
    ctx->pc = 0x5ecd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5ecd:
    /* AND $80 */
    /* 36:5ecd */     gb_and8(ctx, 0x80);
    /* LD (HL),A */
    /* 36:5ecf */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$20 */
    /* 36:5ed0 */     ctx->a = 0x20;
    /* CALL $6c9a */
    /* 36:5ed2 */     gb_push16(ctx, 0x5ed5);
    ctx->pc = 0x6c9a;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_5ed5:
    /* CALL $3b09 */
    /* 36:5ed5 */     gb_push16(ctx, 0x5ed8);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5ed8:
    /* RET */
    /* 36:5ed8 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:5ed9 */
void func_36_5ed9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5ed9: goto loc_5ed9;
        case 0x5ede: goto loc_5ede;
        case 0x5ee7: goto loc_5ee7;
        case 0x5eef: goto loc_5eef;
        case 0x5ef3: goto loc_5ef3;
        case 0x5ef9: goto loc_5ef9;
        case 0x5efe: goto loc_5efe;
        case 0x5f03: goto loc_5f03;
        case 0x5f04: goto loc_5f04;
        case 0x5f07: goto loc_5f07;
        default: break;
    }

loc_5ed9:
    /* XOR A */
    /* 36:5ed9 */     gb_xor8(ctx, ctx->a);
    /* LD E,A */
    /* 36:5eda */     ctx->e = ctx->a;
    /* LD D,A */
    /* 36:5edb */     ctx->d = ctx->a;
    /* LDH ($FF00+$d7),A */
    /* 36:5edc */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x5ede;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5ede:
    /* LD HL,$c3a0 */
    /* 36:5ede */     ctx->hl = 0xc3a0;
    /* ADD HL,DE */
    /* 36:5ee1 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 36:5ee2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $f5 */
    /* 36:5ee3 */     gb_cp8(ctx, 0xf5);
    /* JR NZ,12 */
    /* 36:5ee5 */     if (!ctx->f_z) {
        ctx->pc = 0x5ef3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5ee7;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5ee7:
    /* LD HL,$c280 */
    /* 36:5ee7 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 36:5eea */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 36:5eeb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 36:5eec */     gb_and8(ctx, ctx->a);
    /* JR Z,4 */
    /* 36:5eed */     if (ctx->f_z) {
        ctx->pc = 0x5ef3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5eef;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5eef:
    /* LD HL,$ffd7 */
    /* 36:5eef */     ctx->hl = 0xffd7;
    /* INC (HL) */
    /* 36:5ef2 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x5ef3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5ef3:
    /* INC DE */
    /* 36:5ef3 */     ctx->de++;
    /* LD A,E */
    /* 36:5ef4 */     ctx->a = ctx->e;
    /* AND $0f */
    /* 36:5ef5 */     gb_and8(ctx, 0x0f);
    /* JR NZ,-27 */
    /* 36:5ef7 */     if (!ctx->f_z) {
        ctx->pc = 0x5ede;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5ef9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5ef9:
    /* LDH A,($FF00+$d7) */
    /* 36:5ef9 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* CP $06 */
    /* 36:5efb */     gb_cp8(ctx, 0x06);
    /* RET NC */
    /* 36:5efd */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5efe;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5efe:
    /* LD A,$f5 */
    /* 36:5efe */     ctx->a = 0xf5;
    /* CALL $3b7d */
    /* 36:5f00 */     gb_push16(ctx, 0x5f03);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5f03:
    /* RET C */
    /* 36:5f03 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x5f04;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5f04:
    /* CALL $2804 */
    /* 36:5f04 */     gb_push16(ctx, 0x5f07);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5f07:
    /* RLA */
    /* 36:5f07 */     gb_rla(ctx);
    /* RLA */
    /* 36:5f08 */     gb_rla(ctx);
    /* RLA */
    /* 36:5f09 */     gb_rla(ctx);
    /* RLA */
    /* 36:5f0a */     gb_rla(ctx);
    /* AND $70 */
    /* 36:5f0b */     gb_and8(ctx, 0x70);
    /* ADD A,$18 */
    /* 36:5f0d */     gb_add8(ctx, 0x18);
    /* LD HL,$c200 */
    /* 36:5f0f */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 36:5f12 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 36:5f13 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c210 */
    /* 36:5f14 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 36:5f17 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$10 */
    /* 36:5f18 */     gb_write8(ctx, ctx->hl, 0x10);
    /* LD HL,$c340 */
    /* 36:5f1a */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 36:5f1d */     gb_add16(ctx, ctx->de);
    /* LD (HL),$12 */
    /* 36:5f1e */     gb_write8(ctx, ctx->hl, 0x12);
    /* LD HL,$c350 */
    /* 36:5f20 */     ctx->hl = 0xc350;
    /* ADD HL,DE */
    /* 36:5f23 */     gb_add16(ctx, ctx->de);
    /* SET n,(HL) */
    /* 36:5f24 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 7));
    /* LD HL,$c290 */
    /* 36:5f26 */     ctx->hl = 0xc290;
    /* ADD HL,DE */
    /* 36:5f29 */     gb_add16(ctx, ctx->de);
    /* INC (HL) */
    /* 36:5f2a */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 36:5f2b */     gb_ret(ctx);
    gb_tick(ctx, 208);
    return;
}

/* Function at 36:5f2c */
void func_36_5f2c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5f2c: goto loc_5f2c;
        case 0x5f32: goto loc_5f32;
        case 0x5f3d: goto loc_5f3d;
        case 0x5f40: goto loc_5f40;
        case 0x5f41: goto loc_5f41;
        case 0x5f4a: goto loc_5f4a;
        case 0x5f4d: goto loc_5f4d;
        case 0x5f55: goto loc_5f55;
        case 0x5f59: goto loc_5f59;
        case 0x5f5a: goto loc_5f5a;
        case 0x5f5e: goto loc_5f5e;
        case 0x5f6f: goto loc_5f6f;
        default: break;
    }

loc_5f2c:
    /* LD A,($c146) */
    /* 36:5f2c */     ctx->a = gb_read8(ctx, 0xc146);
    /* AND A */
    /* 36:5f2f */     gb_and8(ctx, ctx->a);
    /* JR NZ,11 */
    /* 36:5f30 */     if (!ctx->f_z) {
        ctx->pc = 0x5f3d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5f32;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5f32:
    /* LD A,$01 */
    /* 36:5f32 */     ctx->a = 0x01;
    /* LDH ($FF00+$a1),A */
    /* 36:5f34 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD A,$6a */
    /* 36:5f36 */     ctx->a = 0x6a;
    /* LDH ($FF00+$9d),A */
    /* 36:5f38 */     gb_write8(ctx, 0xff9d, ctx->a);
    /* LD ($c167),A */
    /* 36:5f3a */     gb_write8(ctx, 0xc167, ctx->a);
    ctx->pc = 0x5f3d;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_5f3d:
    /* CALL $0c01 */
    /* 36:5f3d */     gb_push16(ctx, 0x5f40);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5f40:
    /* RET NZ */
    /* 36:5f40 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5f41;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5f41:
    /* XOR A */
    /* 36:5f41 */     gb_xor8(ctx, ctx->a);
    /* LD ($c167),A */
    /* 36:5f42 */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD A,$04 */
    /* 36:5f45 */     ctx->a = 0x04;
    /* CALL $6c9a */
    /* 36:5f47 */     gb_push16(ctx, 0x5f4a);
    ctx->pc = 0x6c9a;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_5f4a:
    /* CALL $6c19 */
    /* 36:5f4a */     gb_push16(ctx, 0x5f4d);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5f4d:
    /* INC (HL) */
    /* 36:5f4d */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 36:5f4e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $0f */
    /* 36:5f4f */     gb_and8(ctx, 0x0f);
    /* CP $03 */
    /* 36:5f51 */     gb_cp8(ctx, 0x03);
    /* JR NZ,5 */
    /* 36:5f53 */     if (!ctx->f_z) {
        ctx->pc = 0x5f5a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5f55;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5f55:
    /* PUSH AF */
    /* 36:5f55 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* CALL $5ed9 */
    /* 36:5f56 */     gb_push16(ctx, 0x5f59);
    ctx->pc = 0x5ed9;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_5f59:
    /* POP AF */
    /* 36:5f59 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x5f5a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5f5a:
    /* CP $06 */
    /* 36:5f5a */     gb_cp8(ctx, 0x06);
    /* JR C,17 */
    /* 36:5f5c */     if (ctx->f_c) {
        ctx->pc = 0x5f6f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5f5e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5f5e:
    /* LD A,(HL) */
    /* 36:5f5e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SWAP r */
    /* 36:5f5f */     ctx->a = gb_swap(ctx, ctx->a);
    /* SRL r */
    /* 36:5f61 */     ctx->a = gb_srl(ctx, ctx->a);
    /* SRL r */
    /* 36:5f63 */     ctx->a = gb_srl(ctx, ctx->a);
    /* SRL r */
    /* 36:5f65 */     ctx->a = gb_srl(ctx, ctx->a);
    /* AND $01 */
    /* 36:5f67 */     gb_and8(ctx, 0x01);
    /* LD (HL),A */
    /* 36:5f69 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$03 */
    /* 36:5f6a */     ctx->a = 0x03;
    /* CALL $6c1e */
    /* 36:5f6c */     gb_push16(ctx, 0x5f6f);
    ctx->pc = 0x6c1e;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    return;
loc_5f6f:
    /* RET */
    /* 36:5f6f */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:5f70 */
void func_36_5f70(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5b60: goto loc_5b60;
        case 0x5b83: goto loc_5b83;
        case 0x5f70: goto loc_5f70;
        case 0x5f71: goto loc_5f71;
        case 0x5f76: goto loc_5f76;
        case 0x5f77: goto loc_5f77;
        case 0x5f7f: goto loc_5f7f;
        case 0x5f85: goto loc_5f85;
        case 0x5f88: goto loc_5f88;
        case 0x5f89: goto loc_5f89;
        case 0x5f8c: goto loc_5f8c;
        case 0x5f91: goto loc_5f91;
        case 0x5f98: goto loc_5f98;
        case 0x5f9f: goto loc_5f9f;
        case 0x5fa4: goto loc_5fa4;
        case 0x5fa9: goto loc_5fa9;
        case 0x5fac: goto loc_5fac;
        case 0x5fb3: goto loc_5fb3;
        case 0x5fb8: goto loc_5fb8;
        case 0x5fdf: goto loc_5fdf;
        case 0x5fe2: goto loc_5fe2;
        case 0x5fe8: goto loc_5fe8;
        case 0x5feb: goto loc_5feb;
        case 0x5ff1: goto loc_5ff1;
        case 0x5ff5: goto loc_5ff5;
        case 0x5ffc: goto loc_5ffc;
        case 0x6001: goto loc_6001;
        case 0x6007: goto loc_6007;
        case 0x600c: goto loc_600c;
        case 0x6010: goto loc_6010;
        case 0x6012: goto loc_6012;
        case 0x6015: goto loc_6015;
        case 0x6019: goto loc_6019;
        case 0x601f: goto loc_601f;
        case 0x6020: goto loc_6020;
        case 0x6025: goto loc_6025;
        case 0x6029: goto loc_6029;
        case 0x602b: goto loc_602b;
        case 0x602e: goto loc_602e;
        case 0x6032: goto loc_6032;
        case 0x603d: goto loc_603d;
        case 0x6041: goto loc_6041;
        case 0x6047: goto loc_6047;
        case 0x604f: goto loc_604f;
        case 0x6058: goto loc_6058;
        case 0x605c: goto loc_605c;
        case 0x6060: goto loc_6060;
        case 0x6065: goto loc_6065;
        default: break;
    }

loc_5b60:
    /* INC C */
    /* 36:5b60 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* JR 32 */
    /* 36:5b61 */     gb_tick(ctx, 12);
    ctx->pc = 0x5b83; return;
loc_5b83:
    /* warning: fallthrough to unanalyzed code at 0x5b85 in bank 54 */
    return;
loc_5f70:
    /* RET NZ */
    /* 36:5f70 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5f71;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5f71:
    /* LD L,B */
    /* 36:5f71 */     ctx->l = ctx->b;
    /* LDH ($FF00+$68),A */
    /* 36:5f72 */     gb_write8(ctx, 0xff68, ctx->a);
    /* JR NZ,105 */
    /* 36:5f74 */     if (!ctx->f_z) {
        ctx->pc = 0x5fdf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5f76;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5f76:
    /* RET NZ */
    /* 36:5f76 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5f77;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5f77:
    /* LD L,B */
    /* 36:5f77 */     ctx->l = ctx->b;
    /* LDH ($FF00+$68),A */
    /* 36:5f78 */     gb_write8(ctx, 0xff68, ctx->a);
    /* NOP */
    /* 36:5f7a */     /* NOP */
    /* LD L,C */
    /* 36:5f7b */     ctx->l = ctx->c;
    /* LDH ($FF00+$68),A */
    /* 36:5f7c */     gb_write8(ctx, 0xff68, ctx->a);
    /* RET NZ */
    /* 36:5f7e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5f7f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5f7f:
    /* LD L,B */
    /* 36:5f7f */     ctx->l = ctx->b;
    /* NOP */
    /* 36:5f80 */     /* NOP */
    /* LD L,C */
    /* 36:5f81 */     ctx->l = ctx->c;
    /* LDH ($FF00+$68),A */
    /* 36:5f82 */     gb_write8(ctx, 0xff68, ctx->a);
    /* RET NZ */
    /* 36:5f84 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5f85;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5f85:
    /* LD L,B */
    /* 36:5f85 */     ctx->l = ctx->b;
    /* JR NZ,105 */
    /* 36:5f86 */     if (!ctx->f_z) {
        ctx->pc = 0x5ff1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5f88;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5f88:
    /* RET NZ */
    /* 36:5f88 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5f89;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5f89:
    /* LD L,B */
    /* 36:5f89 */     ctx->l = ctx->b;
    /* LDH ($FF00+$68),A */
    /* 36:5f8a */     gb_write8(ctx, 0xff68, ctx->a);
    ctx->pc = 0x5f8c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5f8c:
    /* LD D,$00 */
    /* 36:5f8c */     ctx->d = 0x00;
    /* CALL $6c19 */
    /* 36:5f8e */     gb_push16(ctx, 0x5f91);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5f91:
    /* LD E,(HL) */
    /* 36:5f91 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LDH A,($FF00+$f0) */
    /* 36:5f92 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* CP $0a */
    /* 36:5f94 */     gb_cp8(ctx, 0x0a);
    /* JR C,12 */
    /* 36:5f96 */     if (ctx->f_c) {
        ctx->pc = 0x5fa4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5f98;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5f98:
    /* LD HL,$5f74 */
    /* 36:5f98 */     ctx->hl = 0x5f74;
    /* SLA r */
    /* 36:5f9b */     ctx->e = gb_sla(ctx, ctx->e);
    /* JR NC,10 */
    /* 36:5f9d */     if (!ctx->f_c) {
        ctx->pc = 0x5fa9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5f9f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5f9f:
    /* LD HL,$5f80 */
    /* 36:5f9f */     ctx->hl = 0x5f80;
    /* JR 5 */
    /* 36:5fa2 */     gb_tick(ctx, 12);
    ctx->pc = 0x5fa9; return;
loc_5fa4:
    /* SLA r */
    /* 36:5fa4 */     ctx->e = gb_sla(ctx, ctx->e);
    /* LD HL,$5f70 */
    /* 36:5fa6 */     ctx->hl = 0x5f70;
    ctx->pc = 0x5fa9;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5fa9:
    /* CALL $6c95 */
    /* 36:5fa9 */     gb_push16(ctx, 0x5fac);
    ctx->pc = 0x6c95;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5fac:
    /* LD C,$08 */
    /* 36:5fac */     ctx->c = 0x08;
    /* LD A,$36 */
    /* 36:5fae */     ctx->a = 0x36;
    /* CALL $0a4f */
    /* 36:5fb0 */     gb_push16(ctx, 0x5fb3);
    ctx->pc = 0xa4f;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_5fb3:
    /* LD A,$08 */
    /* 36:5fb3 */     ctx->a = 0x08;
    /* CALL $3d97 */
    /* 36:5fb5 */     gb_push16(ctx, 0x5fb8);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5fb8:
    /* RET */
    /* 36:5fb8 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_5fdf:
    /* CALL $3b1a */
    /* 36:5fdf */     gb_push16(ctx, 0x5fe2);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5fe2:
    /* POP HL */
    /* 36:5fe2 */     ctx->hl = gb_pop16(ctx);
    /* POP AF */
    /* 36:5fe3 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 36:5fe4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$f0) */
    /* 36:5fe5 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 36:5fe7 */     gb_push16(ctx, 0x5fe8);
    ctx->pc = 0x00;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5fe8:
    /* JP NC,$5b60 */
    /* 36:5fe8 */     if (!ctx->f_c) {
        ctx->pc = 0x5b60;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5feb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5feb:
    /* LD H,C */
    /* 36:5feb */     ctx->h = ctx->c;
    /* SBC A,H */
    /* 36:5fec */     gb_sbc8(ctx, ctx->h);
    /* LD H,C */
    /* 36:5fed */     ctx->h = ctx->c;
    /* LD H,(HL) */
    /* 36:5fee */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,B */
    /* 36:5fef */     ctx->h = ctx->b;
    /* LDH A,(C) */
    /* 36:5ff0 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    ctx->pc = 0x5ff1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5ff1:
    /* LD E,A */
    /* 36:5ff1 */     ctx->e = ctx->a;
    /* CALL $6c0f */
    /* 36:5ff2 */     gb_push16(ctx, 0x5ff5);
    ctx->pc = 0x6c0f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_5ff5:
    /* DEC (HL) */
    /* 36:5ff5 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 36:5ff6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d7),A */
    /* 36:5ff7 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* CALL $6b03 */
    /* 36:5ff9 */     gb_push16(ctx, 0x5ffc);
    ctx->pc = 0x6b03;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_5ffc:
    /* LD A,(HL) */
    /* 36:5ffc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* BIT 7,A */
    /* 36:5ffd */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,100 */
    /* 36:5fff */     if (ctx->f_z) {
        ctx->pc = 0x6065;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6001;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6001:
    /* LDH A,($FF00+$d7) */
    /* 36:6001 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* BIT 7,A */
    /* 36:6003 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,94 */
    /* 36:6005 */     if (ctx->f_z) {
        ctx->pc = 0x6065;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6007;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6007:
    /* LD E,$04 */
    /* 36:6007 */     ctx->e = 0x04;
    /* CALL $2804 */
    /* 36:6009 */     gb_push16(ctx, 0x600c);
    ctx->pc = 0x2804;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_600c:
    /* AND $01 */
    /* 36:600c */     gb_and8(ctx, 0x01);
    /* JR Z,2 */
    /* 36:600e */     if (ctx->f_z) {
        ctx->pc = 0x6012;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6010;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6010:
    /* LD E,$fc */
    /* 36:6010 */     ctx->e = 0xfc;
    ctx->pc = 0x6012;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6012:
    /* CALL $6c05 */
    /* 36:6012 */     gb_push16(ctx, 0x6015);
    ctx->pc = 0x6c05;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6015:
    /* LD (HL),E */
    /* 36:6015 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* CALL $6c14 */
    /* 36:6016 */     gb_push16(ctx, 0x6019);
    ctx->pc = 0x6c14;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6019:
    /* LD (HL),$00 */
    /* 36:6019 */     gb_write8(ctx, ctx->hl, 0x00);
    /* BIT 7,E */
    /* 36:601b */     gb_bit(ctx, 7, ctx->e);
    /* JR NZ,1 */
    /* 36:601d */     if (!ctx->f_z) {
        ctx->pc = 0x6020;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x601f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_601f:
    /* INC (HL) */
    /* 36:601f */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6020;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6020:
    /* LD E,$03 */
    /* 36:6020 */     ctx->e = 0x03;
    /* CALL $2804 */
    /* 36:6022 */     gb_push16(ctx, 0x6025);
    ctx->pc = 0x2804;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6025:
    /* AND $01 */
    /* 36:6025 */     gb_and8(ctx, 0x01);
    /* JR Z,2 */
    /* 36:6027 */     if (ctx->f_z) {
        ctx->pc = 0x602b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6029;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6029:
    /* LD E,$fd */
    /* 36:6029 */     ctx->e = 0xfd;
    ctx->pc = 0x602b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_602b:
    /* CALL $6c0a */
    /* 36:602b */     gb_push16(ctx, 0x602e);
    ctx->pc = 0x6c0a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_602e:
    /* LD (HL),E */
    /* 36:602e */     gb_write8(ctx, ctx->hl, ctx->e);
    /* CALL $6c0f */
    /* 36:602f */     gb_push16(ctx, 0x6032);
    ctx->pc = 0x6c0f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6032:
    /* LD (HL),$14 */
    /* 36:6032 */     gb_write8(ctx, ctx->hl, 0x14);
    /* LD A,$0d */
    /* 36:6034 */     ctx->a = 0x0d;
    /* LDH ($FF00+$f2),A */
    /* 36:6036 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD D,$00 */
    /* 36:6038 */     ctx->d = 0x00;
    /* CALL $6c14 */
    /* 36:603a */     gb_push16(ctx, 0x603d);
    ctx->pc = 0x6c14;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_603d:
    /* LD E,(HL) */
    /* 36:603d */     ctx->e = gb_read8(ctx, ctx->hl);
    /* CALL $6c3a */
    /* 36:603e */     gb_push16(ctx, 0x6041);
    ctx->pc = 0x6c3a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6041:
    /* LD A,(HL) */
    /* 36:6041 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d7),A */
    /* 36:6042 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* CALL $6c3f */
    /* 36:6044 */     gb_push16(ctx, 0x6047);
    ctx->pc = 0x6c3f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_6047:
    /* LD A,(HL) */
    /* 36:6047 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d8),A */
    /* 36:6048 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$36 */
    /* 36:604a */     ctx->a = 0x36;
    /* CALL $09ce */
    /* 36:604c */     gb_push16(ctx, 0x604f);
    ctx->pc = 0x9ce;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_604f:
    /* LD HL,$d711 */
    /* 36:604f */     ctx->hl = 0xd711;
    /* ADD HL,DE */
    /* 36:6052 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 36:6053 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $53 */
    /* 36:6054 */     gb_cp8(ctx, 0x53);
    /* JR Z,8 */
    /* 36:6056 */     if (ctx->f_z) {
        ctx->pc = 0x6060;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6058;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6058:
    /* CP $55 */
    /* 36:6058 */     gb_cp8(ctx, 0x55);
    /* JR Z,4 */
    /* 36:605a */     if (ctx->f_z) {
        ctx->pc = 0x6060;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x605c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_605c:
    /* CP $54 */
    /* 36:605c */     gb_cp8(ctx, 0x54);
    /* JR NZ,5 */
    /* 36:605e */     if (!ctx->f_z) {
        ctx->pc = 0x6065;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6060;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6060:
    /* LD A,$36 */
    /* 36:6060 */     ctx->a = 0x36;
    /* CALL $09d9 */
    /* 36:6062 */     gb_push16(ctx, 0x6065);
    ctx->pc = 0x9d9;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6065:
    /* RET */
    /* 36:6065 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:6066 */
void func_36_6066(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6066: goto loc_6066;
        case 0x606a: goto loc_606a;
        case 0x606e: goto loc_606e;
        case 0x6072: goto loc_6072;
        case 0x607b: goto loc_607b;
        default: break;
    }

loc_6066:
    /* XOR A */
    /* 36:6066 */     gb_xor8(ctx, ctx->a);
    /* CALL $6c05 */
    /* 36:6067 */     gb_push16(ctx, 0x606a);
    ctx->pc = 0x6c05;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_606a:
    /* LD (HL),A */
    /* 36:606a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $6c0a */
    /* 36:606b */     gb_push16(ctx, 0x606e);
    ctx->pc = 0x6c0a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_606e:
    /* LD (HL),A */
    /* 36:606e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $6c19 */
    /* 36:606f */     gb_push16(ctx, 0x6072);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6072:
    /* LD (HL),A */
    /* 36:6072 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c410 */
    /* 36:6073 */     ctx->hl = 0xc410;
    /* ADD HL,BC */
    /* 36:6076 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 36:6077 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3b09 */
    /* 36:6078 */     gb_push16(ctx, 0x607b);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_607b:
    /* RET */
    /* 36:607b */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:607c */
void func_36_607c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x607c: goto loc_607c;
        case 0x6084: goto loc_6084;
        case 0x6089: goto loc_6089;
        case 0x6091: goto loc_6091;
        case 0x6097: goto loc_6097;
        case 0x609a: goto loc_609a;
        default: break;
    }

loc_607c:
    /* LD HL,$c420 */
    /* 36:607c */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 36:607f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:6080 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 36:6081 */     gb_and8(ctx, ctx->a);
    /* JR Z,13 */
    /* 36:6082 */     if (ctx->f_z) {
        ctx->pc = 0x6091;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6084;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6084:
    /* LD A,$03 */
    /* 36:6084 */     ctx->a = 0x03;
    /* CALL $6c1e */
    /* 36:6086 */     gb_push16(ctx, 0x6089);
    ctx->pc = 0x6c1e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6089:
    /* LD HL,$c4d0 */
    /* 36:6089 */     ctx->hl = 0xc4d0;
    /* ADD HL,BC */
    /* 36:608c */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$00 */
    /* 36:608d */     gb_write8(ctx, ctx->hl, 0x00);
    /* JR 9 */
    /* 36:608f */     gb_tick(ctx, 12);
    ctx->pc = 0x609a; return;
loc_6091:
    /* LDH A,($FF00+$e7) */
    /* 36:6091 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 36:6093 */     gb_and8(ctx, 0x07);
    /* JR NZ,3 */
    /* 36:6095 */     if (!ctx->f_z) {
        ctx->pc = 0x609a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6097;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6097:
    /* CALL $6c24 */
    /* 36:6097 */     gb_push16(ctx, 0x609a);
    ctx->pc = 0x6c24;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_609a:
    /* RET */
    /* 36:609a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:609b */
void func_36_609b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x609b: goto loc_609b;
        case 0x609e: goto loc_609e;
        case 0x60a2: goto loc_60a2;
        case 0x60aa: goto loc_60aa;
        case 0x60ae: goto loc_60ae;
        case 0x60b1: goto loc_60b1;
        case 0x60b7: goto loc_60b7;
        case 0x60b9: goto loc_60b9;
        case 0x60bc: goto loc_60bc;
        case 0x60c2: goto loc_60c2;
        case 0x60c4: goto loc_60c4;
        case 0x60c9: goto loc_60c9;
        default: break;
    }

loc_609b:
    /* CALL $6ba1 */
    /* 36:609b */     gb_push16(ctx, 0x609e);
    ctx->pc = 0x6ba1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_609e:
    /* CP $10 */
    /* 36:609e */     gb_cp8(ctx, 0x10);
    /* JR NC,39 */
    /* 36:60a0 */     if (!ctx->f_c) {
        ctx->pc = 0x60c9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x60a2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_60a2:
    /* LDH ($FF00+$d7),A */
    /* 36:60a2 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD A,E */
    /* 36:60a4 */     ctx->a = ctx->e;
    /* LDH ($FF00+$d8),A */
    /* 36:60a5 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* CALL $6bb1 */
    /* 36:60a7 */     gb_push16(ctx, 0x60aa);
    ctx->pc = 0x6bb1;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_60aa:
    /* CP $10 */
    /* 36:60aa */     gb_cp8(ctx, 0x10);
    /* JR NC,27 */
    /* 36:60ac */     if (!ctx->f_c) {
        ctx->pc = 0x60c9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x60ae;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_60ae:
    /* CALL $6c0a */
    /* 36:60ae */     gb_push16(ctx, 0x60b1);
    ctx->pc = 0x6c0a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_60b1:
    /* LD (HL),$10 */
    /* 36:60b1 */     gb_write8(ctx, ctx->hl, 0x10);
    /* BIT 1,E */
    /* 36:60b3 */     gb_bit(ctx, 1, ctx->e);
    /* JR Z,2 */
    /* 36:60b5 */     if (ctx->f_z) {
        ctx->pc = 0x60b9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x60b7;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_60b7:
    /* LD (HL),$f0 */
    /* 36:60b7 */     gb_write8(ctx, ctx->hl, 0xf0);
    ctx->pc = 0x60b9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_60b9:
    /* CALL $6c05 */
    /* 36:60b9 */     gb_push16(ctx, 0x60bc);
    ctx->pc = 0x6c05;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_60bc:
    /* LD (HL),$10 */
    /* 36:60bc */     gb_write8(ctx, ctx->hl, 0x10);
    /* BIT 0,E */
    /* 36:60be */     gb_bit(ctx, 0, ctx->e);
    /* JR Z,2 */
    /* 36:60c0 */     if (ctx->f_z) {
        ctx->pc = 0x60c4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x60c2;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_60c2:
    /* LD (HL),$f0 */
    /* 36:60c2 */     gb_write8(ctx, ctx->hl, 0xf0);
    ctx->pc = 0x60c4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_60c4:
    /* LD A,$02 */
    /* 36:60c4 */     ctx->a = 0x02;
    /* CALL $6c1e */
    /* 36:60c6 */     gb_push16(ctx, 0x60c9);
    ctx->pc = 0x6c1e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_60c9:
    /* RET */
    /* 36:60c9 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:60cb */
void func_36_60cb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x60cb: goto loc_60cb;
        case 0x60d5: goto loc_60d5;
        case 0x60d8: goto loc_60d8;
        case 0x60ea: goto loc_60ea;
        case 0x60f5: goto loc_60f5;
        case 0x60f9: goto loc_60f9;
        case 0x60fe: goto loc_60fe;
        case 0x6103: goto loc_6103;
        case 0x6107: goto loc_6107;
        case 0x610c: goto loc_610c;
        case 0x610f: goto loc_610f;
        case 0x6113: goto loc_6113;
        case 0x6119: goto loc_6119;
        case 0x611a: goto loc_611a;
        case 0x611d: goto loc_611d;
        case 0x612f: goto loc_612f;
        case 0x613a: goto loc_613a;
        case 0x613e: goto loc_613e;
        case 0x6143: goto loc_6143;
        case 0x6148: goto loc_6148;
        case 0x614c: goto loc_614c;
        case 0x6151: goto loc_6151;
        case 0x6154: goto loc_6154;
        case 0x6157: goto loc_6157;
        case 0x615a: goto loc_615a;
        default: break;
    }

loc_60cb:
    /* INC C */
    /* 36:60cb */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD HL,SP+-12 */
    /* 36:60cc */     gb_ld_hl_sp_n(ctx, -12);
    /* LD (BC),A */
    /* 36:60ce */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 36:60cf */     /* NOP */
    /* CP $00 */
    /* 36:60d0 */     gb_cp8(ctx, 0x00);
    /* CALL $607c */
    /* 36:60d2 */     gb_push16(ctx, 0x60d5);
    ctx->pc = 0x607c;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_60d5:
    /* CALL $2804 */
    /* 36:60d5 */     gb_push16(ctx, 0x60d8);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_60d8:
    /* AND $07 */
    /* 36:60d8 */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 36:60da */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 36:60db */     ctx->d = 0x00;
    /* LD HL,$60ca */
    /* 36:60dd */     ctx->hl = 0x60ca;
    /* ADD HL,DE */
    /* 36:60e0 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 36:60e1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c2b0 */
    /* 36:60e2 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 36:60e5 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 36:60e6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $6c3a */
    /* 36:60e7 */     gb_push16(ctx, 0x60ea);
    ctx->pc = 0x6c3a;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_60ea:
    /* LD A,(HL) */
    /* 36:60ea */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $40 */
    /* 36:60eb */     gb_sub8(ctx, 0x40);
    /* LD HL,$c2b0 */
    /* 36:60ed */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 36:60f0 */     gb_add16(ctx, ctx->bc);
    /* BIT 7,A */
    /* 36:60f1 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,14 */
    /* 36:60f3 */     if (ctx->f_z) {
        ctx->pc = 0x6103;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x60f5;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_60f5:
    /* CP $d0 */
    /* 36:60f5 */     gb_cp8(ctx, 0xd0);
    /* JR NC,22 */
    /* 36:60f7 */     if (!ctx->f_c) {
        ctx->pc = 0x610f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x60f9;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_60f9:
    /* LD A,(HL) */
    /* 36:60f9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* BIT 7,A */
    /* 36:60fa */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,17 */
    /* 36:60fc */     if (ctx->f_z) {
        ctx->pc = 0x610f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x60fe;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_60fe:
    /* CPL */
    /* 36:60fe */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 36:60ff */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 36:6100 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR 12 */
    /* 36:6101 */     gb_tick(ctx, 12);
    ctx->pc = 0x610f; return;
loc_6103:
    /* CP $30 */
    /* 36:6103 */     gb_cp8(ctx, 0x30);
    /* JR C,8 */
    /* 36:6105 */     if (ctx->f_c) {
        ctx->pc = 0x610f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6107;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6107:
    /* LD A,(HL) */
    /* 36:6107 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* BIT 7,A */
    /* 36:6108 */     gb_bit(ctx, 7, ctx->a);
    /* JR NZ,3 */
    /* 36:610a */     if (!ctx->f_z) {
        ctx->pc = 0x610f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x610c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_610c:
    /* CPL */
    /* 36:610c */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 36:610d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 36:610e */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x610f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_610f:
    /* LD A,(HL) */
    /* 36:610f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $6c14 */
    /* 36:6110 */     gb_push16(ctx, 0x6113);
    ctx->pc = 0x6c14;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6113:
    /* LD (HL),$00 */
    /* 36:6113 */     gb_write8(ctx, ctx->hl, 0x00);
    /* BIT 7,A */
    /* 36:6115 */     gb_bit(ctx, 7, ctx->a);
    /* JR NZ,1 */
    /* 36:6117 */     if (!ctx->f_z) {
        ctx->pc = 0x611a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6119;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6119:
    /* INC (HL) */
    /* 36:6119 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x611a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_611a:
    /* CALL $2804 */
    /* 36:611a */     gb_push16(ctx, 0x611d);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_611d:
    /* AND $07 */
    /* 36:611d */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 36:611f */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 36:6120 */     ctx->d = 0x00;
    /* LD HL,$60ca */
    /* 36:6122 */     ctx->hl = 0x60ca;
    /* ADD HL,DE */
    /* 36:6125 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 36:6126 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c2c0 */
    /* 36:6127 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 36:612a */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 36:612b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $6c3f */
    /* 36:612c */     gb_push16(ctx, 0x612f);
    ctx->pc = 0x6c3f;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_612f:
    /* LD A,(HL) */
    /* 36:612f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $40 */
    /* 36:6130 */     gb_sub8(ctx, 0x40);
    /* LD HL,$c2c0 */
    /* 36:6132 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 36:6135 */     gb_add16(ctx, ctx->bc);
    /* BIT 7,A */
    /* 36:6136 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,14 */
    /* 36:6138 */     if (ctx->f_z) {
        ctx->pc = 0x6148;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x613a;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_613a:
    /* CP $e0 */
    /* 36:613a */     gb_cp8(ctx, 0xe0);
    /* JR NC,22 */
    /* 36:613c */     if (!ctx->f_c) {
        ctx->pc = 0x6154;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x613e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_613e:
    /* LD A,(HL) */
    /* 36:613e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* BIT 7,A */
    /* 36:613f */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,17 */
    /* 36:6141 */     if (ctx->f_z) {
        ctx->pc = 0x6154;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6143;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6143:
    /* CPL */
    /* 36:6143 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 36:6144 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 36:6145 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR 12 */
    /* 36:6146 */     gb_tick(ctx, 12);
    ctx->pc = 0x6154; return;
loc_6148:
    /* CP $20 */
    /* 36:6148 */     gb_cp8(ctx, 0x20);
    /* JR C,8 */
    /* 36:614a */     if (ctx->f_c) {
        ctx->pc = 0x6154;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x614c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_614c:
    /* LD A,(HL) */
    /* 36:614c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* BIT 7,A */
    /* 36:614d */     gb_bit(ctx, 7, ctx->a);
    /* JR NZ,3 */
    /* 36:614f */     if (!ctx->f_z) {
        ctx->pc = 0x6154;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6151;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6151:
    /* CPL */
    /* 36:6151 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 36:6152 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 36:6153 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x6154;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6154:
    /* CALL $3b09 */
    /* 36:6154 */     gb_push16(ctx, 0x6157);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6157:
    /* CALL $609b */
    /* 36:6157 */     gb_push16(ctx, 0x615a);
    ctx->pc = 0x609b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_615a:
    /* RET */
    /* 36:615a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:615b */
void func_36_615b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x615b: goto loc_615b;
        case 0x615e: goto loc_615e;
        case 0x6164: goto loc_6164;
        case 0x616d: goto loc_616d;
        case 0x6170: goto loc_6170;
        case 0x6175: goto loc_6175;
        case 0x6177: goto loc_6177;
        case 0x6180: goto loc_6180;
        case 0x6183: goto loc_6183;
        case 0x6188: goto loc_6188;
        case 0x618a: goto loc_618a;
        case 0x618e: goto loc_618e;
        case 0x6191: goto loc_6191;
        case 0x6195: goto loc_6195;
        case 0x6198: goto loc_6198;
        case 0x619b: goto loc_619b;
        default: break;
    }

loc_615b:
    /* CALL $607c */
    /* 36:615b */     gb_push16(ctx, 0x615e);
    ctx->pc = 0x607c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_615e:
    /* LDH A,($FF00+$e7) */
    /* 36:615e */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $01 */
    /* 36:6160 */     gb_and8(ctx, 0x01);
    /* JR Z,52 */
    /* 36:6162 */     if (ctx->f_z) {
        ctx->pc = 0x6198;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6164;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6164:
    /* LD HL,$c2b0 */
    /* 36:6164 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 36:6167 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:6168 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 36:6169 */     ctx->e = ctx->a;
    /* CALL $6c05 */
    /* 36:616a */     gb_push16(ctx, 0x616d);
    ctx->pc = 0x6c05;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_616d:
    /* CP (HL) */
    /* 36:616d */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR Z,7 */
    /* 36:616e */     if (ctx->f_z) {
        ctx->pc = 0x6177;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6170;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6170:
    /* DEC (HL) */
    /* 36:6170 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* BIT 7,A */
    /* 36:6171 */     gb_bit(ctx, 7, ctx->a);
    /* JR NZ,2 */
    /* 36:6173 */     if (!ctx->f_z) {
        ctx->pc = 0x6177;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6175;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6175:
    /* INC (HL) */
    /* 36:6175 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 36:6176 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6177;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6177:
    /* LD HL,$c2c0 */
    /* 36:6177 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 36:617a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:617b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD D,A */
    /* 36:617c */     ctx->d = ctx->a;
    /* CALL $6c0a */
    /* 36:617d */     gb_push16(ctx, 0x6180);
    ctx->pc = 0x6c0a;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_6180:
    /* CP (HL) */
    /* 36:6180 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR Z,7 */
    /* 36:6181 */     if (ctx->f_z) {
        ctx->pc = 0x618a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6183;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6183:
    /* DEC (HL) */
    /* 36:6183 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* BIT 7,A */
    /* 36:6184 */     gb_bit(ctx, 7, ctx->a);
    /* JR NZ,2 */
    /* 36:6186 */     if (!ctx->f_z) {
        ctx->pc = 0x618a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6188;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6188:
    /* INC (HL) */
    /* 36:6188 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 36:6189 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x618a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_618a:
    /* LD A,(HL) */
    /* 36:618a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP D */
    /* 36:618b */     gb_cp8(ctx, ctx->d);
    /* JR NZ,10 */
    /* 36:618c */     if (!ctx->f_z) {
        ctx->pc = 0x6198;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x618e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_618e:
    /* CALL $6c05 */
    /* 36:618e */     gb_push16(ctx, 0x6191);
    ctx->pc = 0x6c05;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6191:
    /* LD A,(HL) */
    /* 36:6191 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP E */
    /* 36:6192 */     gb_cp8(ctx, ctx->e);
    /* JR NZ,3 */
    /* 36:6193 */     if (!ctx->f_z) {
        ctx->pc = 0x6198;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6195;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6195:
    /* CALL $3b09 */
    /* 36:6195 */     gb_push16(ctx, 0x6198);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6198:
    /* CALL $609b */
    /* 36:6198 */     gb_push16(ctx, 0x619b);
    ctx->pc = 0x609b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_619b:
    /* RET */
    /* 36:619b */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:61aa */
void func_36_61aa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x61aa: goto loc_61aa;
        case 0x61ac: goto loc_61ac;
        case 0x61b1: goto loc_61b1;
        case 0x61b3: goto loc_61b3;
        case 0x61b6: goto loc_61b6;
        case 0x61ba: goto loc_61ba;
        case 0x61bf: goto loc_61bf;
        case 0x61c1: goto loc_61c1;
        case 0x61c5: goto loc_61c5;
        case 0x61c8: goto loc_61c8;
        case 0x61cc: goto loc_61cc;
        case 0x61d1: goto loc_61d1;
        case 0x61d5: goto loc_61d5;
        case 0x61db: goto loc_61db;
        case 0x61de: goto loc_61de;
        case 0x61e2: goto loc_61e2;
        case 0x61e7: goto loc_61e7;
        case 0x61e9: goto loc_61e9;
        case 0x61f2: goto loc_61f2;
        case 0x61fb: goto loc_61fb;
        case 0x6204: goto loc_6204;
        case 0x621c: goto loc_621c;
        case 0x621f: goto loc_621f;
        default: break;
    }

loc_61aa:
    /* JR Z,7 */
    /* 36:61aa */     if (ctx->f_z) {
        ctx->pc = 0x61b3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x61ac;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_61ac:
    /* INC (HL) */
    /* 36:61ac */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* BIT 7,A */
    /* 36:61ad */     gb_bit(ctx, 7, ctx->a);
    /* JR NZ,2 */
    /* 36:61af */     if (!ctx->f_z) {
        ctx->pc = 0x61b3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x61b1;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_61b1:
    /* DEC (HL) */
    /* 36:61b1 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 36:61b2 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x61b3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_61b3:
    /* CALL $6c0a */
    /* 36:61b3 */     gb_push16(ctx, 0x61b6);
    ctx->pc = 0x6c0a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_61b6:
    /* LD A,(HL) */
    /* 36:61b6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 36:61b7 */     gb_and8(ctx, ctx->a);
    /* JR Z,7 */
    /* 36:61b8 */     if (ctx->f_z) {
        ctx->pc = 0x61c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x61ba;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_61ba:
    /* INC (HL) */
    /* 36:61ba */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* BIT 7,A */
    /* 36:61bb */     gb_bit(ctx, 7, ctx->a);
    /* JR NZ,2 */
    /* 36:61bd */     if (!ctx->f_z) {
        ctx->pc = 0x61c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x61bf;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_61bf:
    /* DEC (HL) */
    /* 36:61bf */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 36:61c0 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x61c1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_61c1:
    /* LD A,(HL) */
    /* 36:61c1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 36:61c2 */     gb_and8(ctx, ctx->a);
    /* JR NZ,87 */
    /* 36:61c3 */     if (!ctx->f_z) {
        ctx->pc = 0x621c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x61c5;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_61c5:
    /* CALL $6c05 */
    /* 36:61c5 */     gb_push16(ctx, 0x61c8);
    ctx->pc = 0x6c05;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_61c8:
    /* LD A,(HL) */
    /* 36:61c8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 36:61c9 */     gb_and8(ctx, ctx->a);
    /* JR NZ,80 */
    /* 36:61ca */     if (!ctx->f_z) {
        ctx->pc = 0x621c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x61cc;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_61cc:
    /* LD A,$10 */
    /* 36:61cc */     ctx->a = 0x10;
    /* CALL $6c9a */
    /* 36:61ce */     gb_push16(ctx, 0x61d1);
    ctx->pc = 0x6c9a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_61d1:
    /* XOR A */
    /* 36:61d1 */     gb_xor8(ctx, ctx->a);
    /* CALL $6c1e */
    /* 36:61d2 */     gb_push16(ctx, 0x61d5);
    ctx->pc = 0x6c1e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_61d5:
    /* LD A,($c14e) */
    /* 36:61d5 */     ctx->a = gb_read8(ctx, 0xc14e);
    /* AND A */
    /* 36:61d8 */     gb_and8(ctx, ctx->a);
    /* JR NZ,65 */
    /* 36:61d9 */     if (!ctx->f_z) {
        ctx->pc = 0x621c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x61db;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_61db:
    /* CALL $2804 */
    /* 36:61db */     gb_push16(ctx, 0x61de);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_61de:
    /* AND $03 */
    /* 36:61de */     gb_and8(ctx, 0x03);
    /* JR NZ,58 */
    /* 36:61e0 */     if (!ctx->f_z) {
        ctx->pc = 0x621c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x61e2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_61e2:
    /* LD A,$02 */
    /* 36:61e2 */     ctx->a = 0x02;
    /* CALL $3b7d */
    /* 36:61e4 */     gb_push16(ctx, 0x61e7);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_61e7:
    /* JR C,51 */
    /* 36:61e7 */     if (ctx->f_c) {
        ctx->pc = 0x621c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x61e9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_61e9:
    /* LD HL,$c430 */
    /* 36:61e9 */     ctx->hl = 0xc430;
    /* ADD HL,DE */
    /* 36:61ec */     gb_add16(ctx, ctx->de);
    /* RES n,(HL) */
    /* 36:61ed */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 0));
    /* CALL $6c3a */
    /* 36:61ef */     gb_push16(ctx, 0x61f2);
    ctx->pc = 0x6c3a;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_61f2:
    /* LD A,(HL) */
    /* 36:61f2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c200 */
    /* 36:61f3 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 36:61f6 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 36:61f7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $6c3f */
    /* 36:61f8 */     gb_push16(ctx, 0x61fb);
    ctx->pc = 0x6c3f;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_61fb:
    /* LD A,(HL) */
    /* 36:61fb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c210 */
    /* 36:61fc */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 36:61ff */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 36:6200 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $6c44 */
    /* 36:6201 */     gb_push16(ctx, 0x6204);
    ctx->pc = 0x6c44;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_6204:
    /* LD A,(HL) */
    /* 36:6204 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c310 */
    /* 36:6205 */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 36:6208 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 36:6209 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c320 */
    /* 36:620a */     ctx->hl = 0xc320;
    /* ADD HL,DE */
    /* 36:620d */     gb_add16(ctx, ctx->de);
    /* LD (HL),$08 */
    /* 36:620e */     gb_write8(ctx, ctx->hl, 0x08);
    /* LD HL,$c2e0 */
    /* 36:6210 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 36:6213 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$48 */
    /* 36:6214 */     gb_write8(ctx, ctx->hl, 0x48);
    /* LD HL,$c440 */
    /* 36:6216 */     ctx->hl = 0xc440;
    /* ADD HL,DE */
    /* 36:6219 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 36:621a */     gb_write8(ctx, ctx->hl, 0x01);
    ctx->pc = 0x621c;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
loc_621c:
    /* CALL $609b */
    /* 36:621c */     gb_push16(ctx, 0x621f);
    ctx->pc = 0x609b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_621f:
    /* RET */
    /* 36:621f */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:6220 */
void func_36_6220(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6220: goto loc_6220;
        case 0x6235: goto loc_6235;
        case 0x6241: goto loc_6241;
        case 0x624b: goto loc_624b;
        case 0x6252: goto loc_6252;
        case 0x6257: goto loc_6257;
        default: break;
    }

loc_6220:
    /* LD B,B */
    /* 36:6220 */     ctx->b = ctx->b;
    /* LD L,B */
    /* 36:6221 */     ctx->l = ctx->b;
    /* LD D,B */
    /* 36:6222 */     ctx->d = ctx->b;
    /* LD L,B */
    /* 36:6223 */     ctx->l = ctx->b;
    /* LD H,B */
    /* 36:6224 */     ctx->h = ctx->b;
    /* LD L,B */
    /* 36:6225 */     ctx->l = ctx->b;
    /* LD (HL),B */
    /* 36:6226 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD L,B */
    /* 36:6227 */     ctx->l = ctx->b;
    /* ADD A,B */
    /* 36:6228 */     gb_add8(ctx, ctx->b);
    /* LD L,B */
    /* 36:6229 */     ctx->l = ctx->b;
    /* SUB B */
    /* 36:622a */     gb_sub8(ctx, ctx->b);
    /* LD L,B */
    /* 36:622b */     ctx->l = ctx->b;
    /* AND B */
    /* 36:622c */     gb_and8(ctx, ctx->b);
    /* LD L,B */
    /* 36:622d */     ctx->l = ctx->b;
    /* OR B */
    /* 36:622e */     gb_or8(ctx, ctx->b);
    /* LD L,B */
    /* 36:622f */     ctx->l = ctx->b;
    /* LD D,$00 */
    /* 36:6230 */     ctx->d = 0x00;
    /* CALL $6c19 */
    /* 36:6232 */     gb_push16(ctx, 0x6235);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_6235:
    /* LD A,(HL) */
    /* 36:6235 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SLA r */
    /* 36:6236 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 36:6238 */     ctx->e = ctx->a;
    /* LD HL,$6220 */
    /* 36:6239 */     ctx->hl = 0x6220;
    /* ADD HL,DE */
    /* 36:623c */     gb_add16(ctx, ctx->de);
    /* PUSH HL */
    /* 36:623d */     gb_push16(ctx, ctx->hl);
    /* CALL $6c14 */
    /* 36:623e */     gb_push16(ctx, 0x6241);
    ctx->pc = 0x6c14;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_6241:
    /* LD A,(HL) */
    /* 36:6241 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SLA r */
    /* 36:6242 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 36:6244 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 36:6246 */     ctx->e = ctx->a;
    /* POP HL */
    /* 36:6247 */     ctx->hl = gb_pop16(ctx);
    /* CALL $6c95 */
    /* 36:6248 */     gb_push16(ctx, 0x624b);
    ctx->pc = 0x6c95;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_624b:
    /* LD C,$04 */
    /* 36:624b */     ctx->c = 0x04;
    /* LD A,$36 */
    /* 36:624d */     ctx->a = 0x36;
    /* CALL $0a4f */
    /* 36:624f */     gb_push16(ctx, 0x6252);
    ctx->pc = 0xa4f;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_6252:
    /* LD A,$04 */
    /* 36:6252 */     ctx->a = 0x04;
    /* CALL $3d97 */
    /* 36:6254 */     gb_push16(ctx, 0x6257);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6257:
    /* RET */
    /* 36:6257 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:6258 */
void func_36_6258(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6258: goto loc_6258;
        case 0x6261: goto loc_6261;
        case 0x6264: goto loc_6264;
        case 0x626a: goto loc_626a;
        case 0x6276: goto loc_6276;
        case 0x627b: goto loc_627b;
        case 0x627e: goto loc_627e;
        case 0x6282: goto loc_6282;
        case 0x6287: goto loc_6287;
        case 0x628a: goto loc_628a;
        case 0x628d: goto loc_628d;
        case 0x6290: goto loc_6290;
        case 0x6295: goto loc_6295;
        case 0x629d: goto loc_629d;
        case 0x62a2: goto loc_62a2;
        case 0x62a5: goto loc_62a5;
        case 0x62af: goto loc_62af;
        case 0x62b2: goto loc_62b2;
        case 0x62b5: goto loc_62b5;
        case 0x62c5: goto loc_62c5;
        case 0x62c9: goto loc_62c9;
        case 0x62d2: goto loc_62d2;
        case 0x62d6: goto loc_62d6;
        case 0x62da: goto loc_62da;
        case 0x62e5: goto loc_62e5;
        case 0x62e8: goto loc_62e8;
        case 0x62ee: goto loc_62ee;
        case 0x62f9: goto loc_62f9;
        case 0x62fb: goto loc_62fb;
        case 0x62ff: goto loc_62ff;
        case 0x6301: goto loc_6301;
        case 0x630a: goto loc_630a;
        case 0x6310: goto loc_6310;
        case 0x631b: goto loc_631b;
        case 0x631d: goto loc_631d;
        case 0x6321: goto loc_6321;
        case 0x6331: goto loc_6331;
        case 0x6337: goto loc_6337;
        default: break;
    }

loc_6258:
    /* LD HL,$c360 */
    /* 36:6258 */     ctx->hl = 0xc360;
    /* ADD HL,BC */
    /* 36:625b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$ff */
    /* 36:625c */     gb_write8(ctx, ctx->hl, 0xff);
    /* CALL $63d9 */
    /* 36:625e */     gb_push16(ctx, 0x6261);
    ctx->pc = 0x63d9;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_6261:
    /* CALL $6b73 */
    /* 36:6261 */     gb_push16(ctx, 0x6264);
    ctx->pc = 0x6b73;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6264:
    /* LD A,($c18f) */
    /* 36:6264 */     ctx->a = gb_read8(ctx, 0xc18f);
    /* AND A */
    /* 36:6267 */     gb_and8(ctx, ctx->a);
    /* JR Z,12 */
    /* 36:6268 */     if (ctx->f_z) {
        ctx->pc = 0x6276;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x626a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_626a:
    /* XOR A */
    /* 36:626a */     gb_xor8(ctx, ctx->a);
    /* LD HL,$c420 */
    /* 36:626b */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 36:626e */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 36:626f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c410 */
    /* 36:6270 */     ctx->hl = 0xc410;
    /* ADD HL,BC */
    /* 36:6273 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 36:6274 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 36:6275 */     gb_ret(ctx);
    gb_tick(ctx, 76);
    return;
loc_6276:
    /* LDH A,($FF00+$f0) */
    /* 36:6276 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* BIT 7,A */
    /* 36:6278 */     gb_bit(ctx, 7, ctx->a);
    /* RET NZ */
    /* 36:627a */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x627b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_627b:
    /* LDH A,($FF00+$f0) */
    /* 36:627b */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 36:627d */     gb_push16(ctx, 0x627e);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_627e:
    /* ADD A,H */
    /* 36:627e */     gb_add8(ctx, ctx->h);
    /* LD H,D */
    /* 36:627f */     ctx->h = ctx->d;
    /* JR C,99 */
    /* 36:6280 */     if (ctx->f_c) {
        ctx->pc = 0x62e5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6282;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6282:
    /* LD L,B */
    /* 36:6282 */     ctx->l = ctx->b;
    /* LD H,E */
    /* 36:6283 */     ctx->h = ctx->e;
    /* CALL $6a57 */
    /* 36:6284 */     gb_push16(ctx, 0x6287);
    ctx->pc = 0x6a57;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6287:
    /* CALL $3b67 */
    /* 36:6287 */     gb_push16(ctx, 0x628a);
    ctx->pc = 0x3b67;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_628a:
    /* CALL $3b1a */
    /* 36:628a */     gb_push16(ctx, 0x628d);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_628d:
    /* CALL $6c19 */
    /* 36:628d */     gb_push16(ctx, 0x6290);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6290:
    /* LD A,(HL) */
    /* 36:6290 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $03 */
    /* 36:6291 */     gb_and8(ctx, 0x03);
    /* JR NZ,32 */
    /* 36:6293 */     if (!ctx->f_z) {
        ctx->pc = 0x62b5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6295;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6295:
    /* LD HL,$c410 */
    /* 36:6295 */     ctx->hl = 0xc410;
    /* ADD HL,BC */
    /* 36:6298 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:6299 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 36:629a */     gb_and8(ctx, ctx->a);
    /* JR Z,24 */
    /* 36:629b */     if (ctx->f_z) {
        ctx->pc = 0x62b5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x629d;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_629d:
    /* LD A,$04 */
    /* 36:629d */     ctx->a = 0x04;
    /* CALL $6c9a */
    /* 36:629f */     gb_push16(ctx, 0x62a2);
    ctx->pc = 0x6c9a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_62a2:
    /* CALL $6c19 */
    /* 36:62a2 */     gb_push16(ctx, 0x62a5);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_62a5:
    /* INC (HL) */
    /* 36:62a5 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* XOR A */
    /* 36:62a6 */     gb_xor8(ctx, ctx->a);
    /* LD HL,$c420 */
    /* 36:62a7 */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 36:62aa */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 36:62ab */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $62b6 */
    /* 36:62ac */     gb_push16(ctx, 0x62af);
    ctx->pc = 0x62b6;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_62af:
    /* CALL $3b09 */
    /* 36:62af */     gb_push16(ctx, 0x62b2);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_62b2:
    /* CALL $3b09 */
    /* 36:62b2 */     gb_push16(ctx, 0x62b5);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_62b5:
    /* RET */
    /* 36:62b5 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_62c5:
    /* LD A,E */
    /* 36:62c5 */     ctx->a = ctx->e;
    /* SUB C */
    /* 36:62c6 */     gb_sub8(ctx, ctx->c);
    /* JR Z,104 */
    /* 36:62c7 */     if (ctx->f_z) {
        ctx->pc = 0x6331;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x62c9;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_62c9:
    /* LD HL,$c3a0 */
    /* 36:62c9 */     ctx->hl = 0xc3a0;
    /* ADD HL,DE */
    /* 36:62cc */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 36:62cd */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $ef */
    /* 36:62ce */     gb_cp8(ctx, 0xef);
    /* JR Z,8 */
    /* 36:62d0 */     if (ctx->f_z) {
        ctx->pc = 0x62da;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x62d2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_62d2:
    /* CP $f0 */
    /* 36:62d2 */     gb_cp8(ctx, 0xf0);
    /* JR Z,4 */
    /* 36:62d4 */     if (ctx->f_z) {
        ctx->pc = 0x62da;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x62d6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_62d6:
    /* CP $f1 */
    /* 36:62d6 */     gb_cp8(ctx, 0xf1);
    /* JR NZ,87 */
    /* 36:62d8 */     if (!ctx->f_z) {
        ctx->pc = 0x6331;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62da;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_62da:
    /* LD HL,$c290 */
    /* 36:62da */     ctx->hl = 0xc290;
    /* ADD HL,DE */
    /* 36:62dd */     gb_add16(ctx, ctx->de);
    /* INC (HL) */
    /* 36:62de */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c200 */
    /* 36:62df */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 36:62e2 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$d7) */
    /* 36:62e3 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x62e5;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_62e5:
    /* CP (HL) */
    /* 36:62e5 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,25 */
    /* 36:62e6 */     if (!ctx->f_z) {
        ctx->pc = 0x6301;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62e8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_62e8:
    /* LDH A,($FF00+$f6) */
    /* 36:62e8 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $0a */
    /* 36:62ea */     gb_cp8(ctx, 0x0a);
    /* JR NZ,51 */
    /* 36:62ec */     if (!ctx->f_z) {
        ctx->pc = 0x6321;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62ee;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_62ee:
    /* LD HL,$c210 */
    /* 36:62ee */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 36:62f1 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$d8) */
    /* 36:62f2 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* SUB (HL) */
    /* 36:62f4 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* BIT 7,A */
    /* 36:62f5 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 36:62f7 */     if (ctx->f_z) {
        ctx->pc = 0x62fb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x62f9;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_62f9:
    /* CPL */
    /* 36:62f9 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 36:62fa */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x62fb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_62fb:
    /* CP $20 */
    /* 36:62fb */     gb_cp8(ctx, 0x20);
    /* JR NZ,2 */
    /* 36:62fd */     if (!ctx->f_z) {
        ctx->pc = 0x6301;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62ff;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_62ff:
    /* JR 32 */
    /* 36:62ff */     gb_tick(ctx, 12);
    ctx->pc = 0x6321; return;
loc_6301:
    /* LD HL,$c210 */
    /* 36:6301 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 36:6304 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$d8) */
    /* 36:6305 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* CP (HL) */
    /* 36:6307 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,39 */
    /* 36:6308 */     if (!ctx->f_z) {
        ctx->pc = 0x6331;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x630a;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_630a:
    /* LDH A,($FF00+$f6) */
    /* 36:630a */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $0a */
    /* 36:630c */     gb_cp8(ctx, 0x0a);
    /* JR NZ,17 */
    /* 36:630e */     if (!ctx->f_z) {
        ctx->pc = 0x6321;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6310;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6310:
    /* LD HL,$c200 */
    /* 36:6310 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 36:6313 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$d7) */
    /* 36:6314 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* SUB (HL) */
    /* 36:6316 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* BIT 7,A */
    /* 36:6317 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 36:6319 */     if (ctx->f_z) {
        ctx->pc = 0x631d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x631b;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_631b:
    /* CPL */
    /* 36:631b */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 36:631c */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x631d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_631d:
    /* CP $20 */
    /* 36:631d */     gb_cp8(ctx, 0x20);
    /* JR NZ,16 */
    /* 36:631f */     if (!ctx->f_z) {
        ctx->pc = 0x6331;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6321;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6321:
    /* LD HL,$c3b0 */
    /* 36:6321 */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 36:6324 */     gb_add16(ctx, ctx->de);
    /* INC (HL) */
    /* 36:6325 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c2e0 */
    /* 36:6326 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 36:6329 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$04 */
    /* 36:632a */     gb_write8(ctx, ctx->hl, 0x04);
    /* LD HL,$c290 */
    /* 36:632c */     ctx->hl = 0xc290;
    /* ADD HL,DE */
    /* 36:632f */     gb_add16(ctx, ctx->de);
    /* INC (HL) */
    /* 36:6330 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6331;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_6331:
    /* INC DE */
    /* 36:6331 */     ctx->de++;
    /* LD A,E */
    /* 36:6332 */     ctx->a = ctx->e;
    /* AND $0f */
    /* 36:6333 */     gb_and8(ctx, 0x0f);
    /* JR NZ,-114 */
    /* 36:6335 */     if (!ctx->f_z) {
        ctx->pc = 0x62c5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6337;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6337:
    /* RET */
    /* 36:6337 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:62b6 */
void func_36_62b6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x62b6: goto loc_62b6;
        case 0x62b9: goto loc_62b9;
        case 0x62bf: goto loc_62bf;
        case 0x62c5: goto loc_62c5;
        case 0x62c9: goto loc_62c9;
        case 0x62d2: goto loc_62d2;
        case 0x62d6: goto loc_62d6;
        case 0x62da: goto loc_62da;
        case 0x62e5: goto loc_62e5;
        case 0x62e8: goto loc_62e8;
        case 0x62ee: goto loc_62ee;
        case 0x62f9: goto loc_62f9;
        case 0x62fb: goto loc_62fb;
        case 0x62ff: goto loc_62ff;
        case 0x6301: goto loc_6301;
        case 0x630a: goto loc_630a;
        case 0x6310: goto loc_6310;
        case 0x631b: goto loc_631b;
        case 0x631d: goto loc_631d;
        case 0x6321: goto loc_6321;
        case 0x6331: goto loc_6331;
        case 0x6337: goto loc_6337;
        default: break;
    }

loc_62b6:
    /* CALL $6c3a */
    /* 36:62b6 */     gb_push16(ctx, 0x62b9);
    ctx->pc = 0x6c3a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_62b9:
    /* LD A,(HL) */
    /* 36:62b9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d7),A */
    /* 36:62ba */     gb_write8(ctx, 0xffd7, ctx->a);
    /* CALL $6c3f */
    /* 36:62bc */     gb_push16(ctx, 0x62bf);
    ctx->pc = 0x6c3f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_62bf:
    /* LD A,(HL) */
    /* 36:62bf */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d8),A */
    /* 36:62c0 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD DE,$0000 */
    /* 36:62c2 */     ctx->de = 0x0000;
    ctx->pc = 0x62c5;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_62c5:
    /* LD A,E */
    /* 36:62c5 */     ctx->a = ctx->e;
    /* SUB C */
    /* 36:62c6 */     gb_sub8(ctx, ctx->c);
    /* JR Z,104 */
    /* 36:62c7 */     if (ctx->f_z) {
        ctx->pc = 0x6331;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x62c9;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_62c9:
    /* LD HL,$c3a0 */
    /* 36:62c9 */     ctx->hl = 0xc3a0;
    /* ADD HL,DE */
    /* 36:62cc */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 36:62cd */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $ef */
    /* 36:62ce */     gb_cp8(ctx, 0xef);
    /* JR Z,8 */
    /* 36:62d0 */     if (ctx->f_z) {
        ctx->pc = 0x62da;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x62d2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_62d2:
    /* CP $f0 */
    /* 36:62d2 */     gb_cp8(ctx, 0xf0);
    /* JR Z,4 */
    /* 36:62d4 */     if (ctx->f_z) {
        ctx->pc = 0x62da;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x62d6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_62d6:
    /* CP $f1 */
    /* 36:62d6 */     gb_cp8(ctx, 0xf1);
    /* JR NZ,87 */
    /* 36:62d8 */     if (!ctx->f_z) {
        ctx->pc = 0x6331;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62da;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_62da:
    /* LD HL,$c290 */
    /* 36:62da */     ctx->hl = 0xc290;
    /* ADD HL,DE */
    /* 36:62dd */     gb_add16(ctx, ctx->de);
    /* INC (HL) */
    /* 36:62de */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c200 */
    /* 36:62df */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 36:62e2 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$d7) */
    /* 36:62e3 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x62e5;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_62e5:
    /* CP (HL) */
    /* 36:62e5 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,25 */
    /* 36:62e6 */     if (!ctx->f_z) {
        ctx->pc = 0x6301;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62e8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_62e8:
    /* LDH A,($FF00+$f6) */
    /* 36:62e8 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $0a */
    /* 36:62ea */     gb_cp8(ctx, 0x0a);
    /* JR NZ,51 */
    /* 36:62ec */     if (!ctx->f_z) {
        ctx->pc = 0x6321;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62ee;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_62ee:
    /* LD HL,$c210 */
    /* 36:62ee */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 36:62f1 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$d8) */
    /* 36:62f2 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* SUB (HL) */
    /* 36:62f4 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* BIT 7,A */
    /* 36:62f5 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 36:62f7 */     if (ctx->f_z) {
        ctx->pc = 0x62fb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x62f9;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_62f9:
    /* CPL */
    /* 36:62f9 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 36:62fa */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x62fb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_62fb:
    /* CP $20 */
    /* 36:62fb */     gb_cp8(ctx, 0x20);
    /* JR NZ,2 */
    /* 36:62fd */     if (!ctx->f_z) {
        ctx->pc = 0x6301;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62ff;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_62ff:
    /* JR 32 */
    /* 36:62ff */     gb_tick(ctx, 12);
    ctx->pc = 0x6321; return;
loc_6301:
    /* LD HL,$c210 */
    /* 36:6301 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 36:6304 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$d8) */
    /* 36:6305 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* CP (HL) */
    /* 36:6307 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,39 */
    /* 36:6308 */     if (!ctx->f_z) {
        ctx->pc = 0x6331;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x630a;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_630a:
    /* LDH A,($FF00+$f6) */
    /* 36:630a */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $0a */
    /* 36:630c */     gb_cp8(ctx, 0x0a);
    /* JR NZ,17 */
    /* 36:630e */     if (!ctx->f_z) {
        ctx->pc = 0x6321;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6310;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6310:
    /* LD HL,$c200 */
    /* 36:6310 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 36:6313 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$d7) */
    /* 36:6314 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* SUB (HL) */
    /* 36:6316 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* BIT 7,A */
    /* 36:6317 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 36:6319 */     if (ctx->f_z) {
        ctx->pc = 0x631d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x631b;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_631b:
    /* CPL */
    /* 36:631b */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 36:631c */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x631d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_631d:
    /* CP $20 */
    /* 36:631d */     gb_cp8(ctx, 0x20);
    /* JR NZ,16 */
    /* 36:631f */     if (!ctx->f_z) {
        ctx->pc = 0x6331;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6321;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6321:
    /* LD HL,$c3b0 */
    /* 36:6321 */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 36:6324 */     gb_add16(ctx, ctx->de);
    /* INC (HL) */
    /* 36:6325 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c2e0 */
    /* 36:6326 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 36:6329 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$04 */
    /* 36:632a */     gb_write8(ctx, ctx->hl, 0x04);
    /* LD HL,$c290 */
    /* 36:632c */     ctx->hl = 0xc290;
    /* ADD HL,DE */
    /* 36:632f */     gb_add16(ctx, ctx->de);
    /* INC (HL) */
    /* 36:6330 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6331;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_6331:
    /* INC DE */
    /* 36:6331 */     ctx->de++;
    /* LD A,E */
    /* 36:6332 */     ctx->a = ctx->e;
    /* AND $0f */
    /* 36:6333 */     gb_and8(ctx, 0x0f);
    /* JR NZ,-114 */
    /* 36:6335 */     if (!ctx->f_z) {
        ctx->pc = 0x62c5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6337;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6337:
    /* RET */
    /* 36:6337 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:6338 */
void func_36_6338(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6338: goto loc_6338;
        case 0x633b: goto loc_633b;
        case 0x6344: goto loc_6344;
        case 0x6348: goto loc_6348;
        case 0x634c: goto loc_634c;
        case 0x6355: goto loc_6355;
        case 0x6360: goto loc_6360;
        case 0x6361: goto loc_6361;
        case 0x6367: goto loc_6367;
        default: break;
    }

loc_6338:
    /* LD DE,$0000 */
    /* 36:6338 */     ctx->de = 0x0000;
    ctx->pc = 0x633b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_633b:
    /* LD HL,$c3a0 */
    /* 36:633b */     ctx->hl = 0xc3a0;
    /* ADD HL,DE */
    /* 36:633e */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 36:633f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $ef */
    /* 36:6340 */     gb_cp8(ctx, 0xef);
    /* JR Z,8 */
    /* 36:6342 */     if (ctx->f_z) {
        ctx->pc = 0x634c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6344;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6344:
    /* CP $f0 */
    /* 36:6344 */     gb_cp8(ctx, 0xf0);
    /* JR Z,4 */
    /* 36:6346 */     if (ctx->f_z) {
        ctx->pc = 0x634c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6348;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6348:
    /* CP $f1 */
    /* 36:6348 */     gb_cp8(ctx, 0xf1);
    /* JR NZ,21 */
    /* 36:634a */     if (!ctx->f_z) {
        ctx->pc = 0x6361;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x634c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_634c:
    /* LD HL,$c290 */
    /* 36:634c */     ctx->hl = 0xc290;
    /* ADD HL,DE */
    /* 36:634f */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 36:6350 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $00 */
    /* 36:6351 */     gb_cp8(ctx, 0x00);
    /* JR NZ,12 */
    /* 36:6353 */     if (!ctx->f_z) {
        ctx->pc = 0x6361;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6355;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6355:
    /* LD HL,$c410 */
    /* 36:6355 */     ctx->hl = 0xc410;
    /* ADD HL,BC */
    /* 36:6358 */     gb_add16(ctx, ctx->bc);
    /* XOR A */
    /* 36:6359 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 36:635a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$00 */
    /* 36:635b */     ctx->a = 0x00;
    /* CALL $6c1e */
    /* 36:635d */     gb_push16(ctx, 0x6360);
    ctx->pc = 0x6c1e;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_6360:
    /* RET */
    /* 36:6360 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_6361:
    /* INC DE */
    /* 36:6361 */     ctx->de++;
    /* LD A,E */
    /* 36:6362 */     ctx->a = ctx->e;
    /* AND $0f */
    /* 36:6363 */     gb_and8(ctx, 0x0f);
    /* JR NZ,-44 */
    /* 36:6365 */     if (!ctx->f_z) {
        ctx->pc = 0x633b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6367;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6367:
    /* RET */
    /* 36:6367 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:6368 */
void func_36_6368(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6368: goto loc_6368;
        case 0x636b: goto loc_636b;
        case 0x636d: goto loc_636d;
        case 0x6370: goto loc_6370;
        case 0x6376: goto loc_6376;
        case 0x6379: goto loc_6379;
        case 0x637b: goto loc_637b;
        case 0x637d: goto loc_637d;
        case 0x6382: goto loc_6382;
        case 0x6383: goto loc_6383;
        case 0x6388: goto loc_6388;
        case 0x6393: goto loc_6393;
        case 0x6398: goto loc_6398;
        default: break;
    }

loc_6368:
    /* CALL $0c01 */
    /* 36:6368 */     gb_push16(ctx, 0x636b);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_636b:
    /* JR NZ,43 */
    /* 36:636b */     if (!ctx->f_z) {
        ctx->pc = 0x6398;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x636d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_636d:
    /* CALL $6c19 */
    /* 36:636d */     gb_push16(ctx, 0x6370);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6370:
    /* LDH A,($FF00+$f6) */
    /* 36:6370 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $08 */
    /* 36:6372 */     gb_cp8(ctx, 0x08);
    /* JR Z,5 */
    /* 36:6374 */     if (ctx->f_z) {
        ctx->pc = 0x637b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6376;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6376:
    /* CALL $6399 */
    /* 36:6376 */     gb_push16(ctx, 0x6379);
    ctx->pc = 0x6399;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6379:
    /* JR 2 */
    /* 36:6379 */     gb_tick(ctx, 12);
    ctx->pc = 0x637d; return;
loc_637b:
    /* LD A,(HL) */
    /* 36:637b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 36:637c */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x637d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_637d:
    /* LD (HL),A */
    /* 36:637d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CP $0c */
    /* 36:637e */     gb_cp8(ctx, 0x0c);
    /* JR NZ,1 */
    /* 36:6380 */     if (!ctx->f_z) {
        ctx->pc = 0x6383;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6382;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6382:
    /* XOR A */
    /* 36:6382 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x6383;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6383:
    /* LD (HL),A */
    /* 36:6383 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* AND $03 */
    /* 36:6384 */     gb_and8(ctx, 0x03);
    /* JR NZ,11 */
    /* 36:6386 */     if (!ctx->f_z) {
        ctx->pc = 0x6393;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6388;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6388:
    /* LD HL,$c410 */
    /* 36:6388 */     ctx->hl = 0xc410;
    /* ADD HL,BC */
    /* 36:638b */     gb_add16(ctx, ctx->bc);
    /* XOR A */
    /* 36:638c */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 36:638d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$00 */
    /* 36:638e */     ctx->a = 0x00;
    /* CALL $6c1e */
    /* 36:6390 */     gb_push16(ctx, 0x6393);
    ctx->pc = 0x6c1e;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_6393:
    /* LD A,$04 */
    /* 36:6393 */     ctx->a = 0x04;
    /* CALL $6c9a */
    /* 36:6395 */     gb_push16(ctx, 0x6398);
    ctx->pc = 0x6c9a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6398:
    /* RET */
    /* 36:6398 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:6399 */
void func_36_6399(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6399: goto loc_6399;
        case 0x639e: goto loc_639e;
        default: break;
    }

loc_6399:
    /* LD A,(HL) */
    /* 36:6399 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 36:639a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP $02 */
    /* 36:639b */     gb_cp8(ctx, 0x02);
    /* RET NZ */
    /* 36:639d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x639e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_639e:
    /* LD A,$06 */
    /* 36:639e */     ctx->a = 0x06;
    /* RET */
    /* 36:63a0 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
}

/* Function at 36:63a1 */
void func_36_63a1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x63a1: goto loc_63a1;
        case 0x63a6: goto loc_63a6;
        default: break;
    }

loc_63a1:
    /* LD A,(HL) */
    /* 36:63a1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 36:63a2 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP $0a */
    /* 36:63a3 */     gb_cp8(ctx, 0x0a);
    /* RET NZ */
    /* 36:63a5 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x63a6;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_63a6:
    /* LD A,$02 */
    /* 36:63a6 */     ctx->a = 0x02;
    /* RET */
    /* 36:63a8 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
}

/* Function at 36:63a9 */
void func_36_63a9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x63a9: goto loc_63a9;
        case 0x63d9: goto loc_63d9;
        case 0x63df: goto loc_63df;
        default: break;
    }

loc_63a9:
    /* LD (HL),B */
    /* 36:63a9 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD (BC),A */
    /* 36:63aa */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (HL),B */
    /* 36:63ab */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD (HL+),A */
    /* 36:63ac */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 36:63ac */     ctx->hl++;
    /* LD (HL),D */
    /* 36:63ad */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD (BC),A */
    /* 36:63ae */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (HL),H */
    /* 36:63af */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (BC),A */
    /* 36:63b0 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* HALT */
    /* 36:63b1 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x63b2;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x63b2;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD BC,$2176 */
    /* 36:63b2 */     ctx->bc = 0x2176;
    /* LD (HL),H */
    /* 36:63b5 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD HL,$2172 */
    /* 36:63b6 */     ctx->hl = 0x2172;
    /* LD (HL),B */
    /* 36:63b9 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD BC,$2170 */
    /* 36:63ba */     ctx->bc = 0x2170;
    /* LD (HL),D */
    /* 36:63bd */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD BC,$0174 */
    /* 36:63be */     ctx->bc = 0x0174;
    /* HALT */
    /* 36:63c1 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x63c2;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x63c2;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* INC BC */
    /* 36:63c2 */     ctx->bc++;
    /* HALT */
    /* 36:63c3 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x63c4;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x63c4;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* INC HL */
    /* 36:63c4 */     ctx->hl++;
    /* LD (HL),H */
    /* 36:63c5 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* INC HL */
    /* 36:63c6 */     ctx->hl++;
    /* LD (HL),D */
    /* 36:63c7 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* INC HL */
    /* 36:63c8 */     ctx->hl++;
    /* LD (HL),B */
    /* 36:63c9 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* INC BC */
    /* 36:63ca */     ctx->bc++;
    /* LD (HL),B */
    /* 36:63cb */     gb_write8(ctx, ctx->hl, ctx->b);
    /* INC HL */
    /* 36:63cc */     ctx->hl++;
    /* LD (HL),D */
    /* 36:63cd */     gb_write8(ctx, ctx->hl, ctx->d);
    /* INC BC */
    /* 36:63ce */     ctx->bc++;
    /* LD (HL),H */
    /* 36:63cf */     gb_write8(ctx, ctx->hl, ctx->h);
    /* INC BC */
    /* 36:63d0 */     ctx->bc++;
    /* HALT */
    /* 36:63d1 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x63d2;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x63d2;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD (BC),A */
    /* 36:63d2 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* HALT */
    /* 36:63d3 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x63d4;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x63d4;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD (HL+),A */
    /* 36:63d4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 36:63d4 */     ctx->hl++;
    /* LD (HL),H */
    /* 36:63d5 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (HL+),A */
    /* 36:63d6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 36:63d6 */     ctx->hl++;
    /* LD (HL),D */
    /* 36:63d7 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD (HL+),A */
    /* 36:63d8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 36:63d8 */     ctx->hl++;
    ctx->pc = 0x63d9;
    gb_tick(ctx, 316);
    if (ctx->stopped) return;
loc_63d9:
    /* LD DE,$63a9 */
    /* 36:63d9 */     ctx->de = 0x63a9;
    /* CALL $3bb7 */
    /* 36:63dc */     gb_push16(ctx, 0x63df);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_63df:
    /* RET */
    /* 36:63df */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:63e0 */
void func_36_63e0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x63e0: goto loc_63e0;
        case 0x63e3: goto loc_63e3;
        case 0x63ea: goto loc_63ea;
        case 0x63ed: goto loc_63ed;
        case 0x63f1: goto loc_63f1;
        case 0x63f4: goto loc_63f4;
        case 0x63f9: goto loc_63f9;
        case 0x63fc: goto loc_63fc;
        case 0x6464: goto loc_6464;
        case 0x6467: goto loc_6467;
        case 0x646b: goto loc_646b;
        case 0x646e: goto loc_646e;
        case 0x6472: goto loc_6472;
        case 0x6478: goto loc_6478;
        case 0x647b: goto loc_647b;
        case 0x647c: goto loc_647c;
        case 0x6480: goto loc_6480;
        case 0x6484: goto loc_6484;
        case 0x6492: goto loc_6492;
        case 0x6495: goto loc_6495;
        case 0x649a: goto loc_649a;
        case 0x649f: goto loc_649f;
        case 0x64a4: goto loc_64a4;
        case 0x64a7: goto loc_64a7;
        case 0x64aa: goto loc_64aa;
        case 0x64ad: goto loc_64ad;
        case 0x64bb: goto loc_64bb;
        case 0x64c3: goto loc_64c3;
        case 0x64d0: goto loc_64d0;
        default: break;
    }

loc_63e0:
    /* CALL $6640 */
    /* 36:63e0 */     gb_push16(ctx, 0x63e3);
    ctx->pc = 0x6640;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_63e3:
    /* LDH A,($FF00+$ea) */
    /* 36:63e3 */     ctx->a = gb_read8(ctx, 0xffea);
    /* CP $05 */
    /* 36:63e5 */     gb_cp8(ctx, 0x05);
    /* CALL $6a57 */
    /* 36:63e7 */     gb_push16(ctx, 0x63ea);
    ctx->pc = 0x6a57;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_63ea:
    /* CALL $6c19 */
    /* 36:63ea */     gb_push16(ctx, 0x63ed);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_63ed:
    /* LD A,(HL) */
    /* 36:63ed */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 36:63ee */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 36:63ef */     if (ctx->f_z) {
        ctx->pc = 0x63f4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x63f1;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_63f1:
    /* CALL $3b30 */
    /* 36:63f1 */     gb_push16(ctx, 0x63f4);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_63f4:
    /* LD A,($c190) */
    /* 36:63f4 */     ctx->a = gb_read8(ctx, 0xc190);
    /* AND A */
    /* 36:63f7 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 36:63f8 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x63f9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_63f9:
    /* LDH A,($FF00+$f0) */
    /* 36:63f9 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 36:63fb */     gb_push16(ctx, 0x63fc);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_63fc:
    /* INC D */
    /* 36:63fc */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD H,H */
    /* 36:63fd */     ctx->h = ctx->h;
    /* JR 100 */
    /* 36:63fe */     gb_tick(ctx, 12);
    ctx->pc = 0x6464; return;
loc_6464:
    /* LD A,A */
    /* 36:6464 */     ctx->a = ctx->a;
    /* JR Z,4 */
    /* 36:6465 */     if (ctx->f_z) {
        ctx->pc = 0x646b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6467;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6467:
    /* LD A,(HL) */
    /* 36:6467 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 36:6468 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 36:6469 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 36:646a */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x646b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_646b:
    /* CALL $6c3f */
    /* 36:646b */     gb_push16(ctx, 0x646e);
    ctx->pc = 0x6c3f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_646e:
    /* LD E,(HL) */
    /* 36:646e */     ctx->e = gb_read8(ctx, ctx->hl);
    /* CALL $6c87 */
    /* 36:646f */     gb_push16(ctx, 0x6472);
    ctx->pc = 0x6c87;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6472:
    /* SUB E */
    /* 36:6472 */     gb_sub8(ctx, ctx->e);
    /* LDH ($FF00+$d8),A */
    /* 36:6473 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* CALL $6c0a */
    /* 36:6475 */     gb_push16(ctx, 0x6478);
    ctx->pc = 0x6c0a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_6478:
    /* AND A */
    /* 36:6478 */     gb_and8(ctx, ctx->a);
    /* JR NZ,1 */
    /* 36:6479 */     if (!ctx->f_z) {
        ctx->pc = 0x647c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x647b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_647b:
    /* LD (HL),A */
    /* 36:647b */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x647c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_647c:
    /* BIT 7,A */
    /* 36:647c */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,4 */
    /* 36:647e */     if (ctx->f_z) {
        ctx->pc = 0x6484;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6480;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6480:
    /* LD A,(HL) */
    /* 36:6480 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 36:6481 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 36:6482 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 36:6483 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x6484;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6484:
    /* LDH A,($FF00+$d7) */
    /* 36:6484 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* AND $fe */
    /* 36:6486 */     gb_and8(ctx, 0xfe);
    /* LD E,A */
    /* 36:6488 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$d8) */
    /* 36:6489 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* AND $fe */
    /* 36:648b */     gb_and8(ctx, 0xfe);
    /* PUSH AF */
    /* 36:648d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* PUSH DE */
    /* 36:648e */     gb_push16(ctx, ctx->de);
    /* CALL $6a79 */
    /* 36:648f */     gb_push16(ctx, 0x6492);
    ctx->pc = 0x6a79;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_6492:
    /* CALL $3b1a */
    /* 36:6492 */     gb_push16(ctx, 0x6495);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6495:
    /* POP DE */
    /* 36:6495 */     ctx->de = gb_pop16(ctx);
    /* POP AF */
    /* 36:6496 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* OR E */
    /* 36:6497 */     gb_or8(ctx, ctx->e);
    /* JR NZ,33 */
    /* 36:6498 */     if (!ctx->f_z) {
        ctx->pc = 0x64bb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x649a;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_649a:
    /* LD A,$08 */
    /* 36:649a */     ctx->a = 0x08;
    /* CALL $6c9a */
    /* 36:649c */     gb_push16(ctx, 0x649f);
    ctx->pc = 0x6c9a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_649f:
    /* LD A,$01 */
    /* 36:649f */     ctx->a = 0x01;
    /* CALL $3b03 */
    /* 36:64a1 */     gb_push16(ctx, 0x64a4);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_64a4:
    /* CALL $3b09 */
    /* 36:64a4 */     gb_push16(ctx, 0x64a7);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_64a7:
    /* CALL $6ba1 */
    /* 36:64a7 */     gb_push16(ctx, 0x64aa);
    ctx->pc = 0x6ba1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_64aa:
    /* CALL $6c14 */
    /* 36:64aa */     gb_push16(ctx, 0x64ad);
    ctx->pc = 0x6c14;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_64ad:
    /* LD A,E */
    /* 36:64ad */     ctx->a = ctx->e;
    /* XOR $01 */
    /* 36:64ae */     gb_xor8(ctx, 0x01);
    /* LD (HL),A */
    /* 36:64b0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c340 */
    /* 36:64b1 */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 36:64b4 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:64b5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $0f */
    /* 36:64b6 */     gb_and8(ctx, 0x0f);
    /* LD (HL),A */
    /* 36:64b8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR 21 */
    /* 36:64b9 */     gb_tick(ctx, 12);
    ctx->pc = 0x64d0; return;
loc_64bb:
    /* LD HL,$c2a0 */
    /* 36:64bb */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 36:64be */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:64bf */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 36:64c0 */     gb_and8(ctx, ctx->a);
    /* JR Z,13 */
    /* 36:64c1 */     if (ctx->f_z) {
        ctx->pc = 0x64d0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x64c3;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_64c3:
    /* LD HL,$c340 */
    /* 36:64c3 */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 36:64c6 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:64c7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $df */
    /* 36:64c8 */     gb_and8(ctx, 0xdf);
    /* LD (HL),A */
    /* 36:64ca */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$01 */
    /* 36:64cb */     ctx->a = 0x01;
    /* CALL $6c1e */
    /* 36:64cd */     gb_push16(ctx, 0x64d0);
    ctx->pc = 0x6c1e;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_64d0:
    /* RET */
    /* 36:64d0 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:6400 */
void func_36_6400(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6400: goto loc_6400;
        case 0x6405: goto loc_6405;
        case 0x6417: goto loc_6417;
        default: break;
    }

loc_6400:
    /* LD A,$64 */
    /* 36:6400 */     ctx->a = 0x64;
    /* CALL NC,$fe64 */
    /* 36:6402 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x6405);
        ctx->pc = 0xfe64;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6405;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6405:
    /* LD H,H */
    /* 36:6405 */     ctx->h = ctx->h;
    /* CP $64 */
    /* 36:6406 */     gb_cp8(ctx, 0x64);
    /* CP $64 */
    /* 36:6408 */     gb_cp8(ctx, 0x64);
    /* CP $64 */
    /* 36:640a */     gb_cp8(ctx, 0x64);
    /* CP $64 */
    /* 36:640c */     gb_cp8(ctx, 0x64);
    /* CP $64 */
    /* 36:640e */     gb_cp8(ctx, 0x64);
    /* CP $64 */
    /* 36:6410 */     gb_cp8(ctx, 0x64);
    /* RRA */
    /* 36:6412 */     gb_rra(ctx);
    /* LD H,L */
    /* 36:6413 */     ctx->h = ctx->l;
    /* CALL $3b09 */
    /* 36:6414 */     gb_push16(ctx, 0x6417);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_6417:
    /* RET */
    /* 36:6417 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:6418 */
void func_36_6418(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6418: goto loc_6418;
        case 0x641b: goto loc_641b;
        case 0x6420: goto loc_6420;
        case 0x6425: goto loc_6425;
        case 0x642a: goto loc_642a;
        case 0x642d: goto loc_642d;
        case 0x6432: goto loc_6432;
        case 0x6437: goto loc_6437;
        case 0x643a: goto loc_643a;
        default: break;
    }

loc_6418:
    /* CALL $6c14 */
    /* 36:6418 */     gb_push16(ctx, 0x641b);
    ctx->pc = 0x6c14;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_641b:
    /* LD (HL),$00 */
    /* 36:641b */     gb_write8(ctx, ctx->hl, 0x00);
    /* CALL $6ba1 */
    /* 36:641d */     gb_push16(ctx, 0x6420);
    ctx->pc = 0x6ba1;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6420:
    /* CP $28 */
    /* 36:6420 */     gb_cp8(ctx, 0x28);
    /* JP NC,$643a */
    /* 36:6422 */     if (!ctx->f_c) {
        ctx->pc = 0x643a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6425;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6425:
    /* LDH A,($FF00+$98) */
    /* 36:6425 */     ctx->a = gb_read8(ctx, 0xff98);
    /* CALL $6c5d */
    /* 36:6427 */     gb_push16(ctx, 0x642a);
    ctx->pc = 0x6c5d;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_642a:
    /* CALL $6bb1 */
    /* 36:642a */     gb_push16(ctx, 0x642d);
    ctx->pc = 0x6bb1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_642d:
    /* CP $28 */
    /* 36:642d */     gb_cp8(ctx, 0x28);
    /* JP NC,$643a */
    /* 36:642f */     if (!ctx->f_c) {
        ctx->pc = 0x643a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6432;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6432:
    /* LDH A,($FF00+$99) */
    /* 36:6432 */     ctx->a = gb_read8(ctx, 0xff99);
    /* CALL $6c6b */
    /* 36:6434 */     gb_push16(ctx, 0x6437);
    ctx->pc = 0x6c6b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6437:
    /* CALL $3b09 */
    /* 36:6437 */     gb_push16(ctx, 0x643a);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_643a:
    /* RET */
    /* 36:643a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:6449 */
void func_36_6449(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6449: goto loc_6449;
        case 0x644d: goto loc_644d;
        case 0x6451: goto loc_6451;
        case 0x6455: goto loc_6455;
        case 0x6459: goto loc_6459;
        case 0x645f: goto loc_645f;
        case 0x6462: goto loc_6462;
        case 0x6463: goto loc_6463;
        case 0x6467: goto loc_6467;
        case 0x646b: goto loc_646b;
        case 0x646e: goto loc_646e;
        case 0x6472: goto loc_6472;
        case 0x6478: goto loc_6478;
        case 0x647b: goto loc_647b;
        case 0x647c: goto loc_647c;
        case 0x6480: goto loc_6480;
        case 0x6484: goto loc_6484;
        case 0x6492: goto loc_6492;
        case 0x6495: goto loc_6495;
        case 0x649a: goto loc_649a;
        case 0x649f: goto loc_649f;
        case 0x64a4: goto loc_64a4;
        case 0x64a7: goto loc_64a7;
        case 0x64aa: goto loc_64aa;
        case 0x64ad: goto loc_64ad;
        case 0x64bb: goto loc_64bb;
        case 0x64c3: goto loc_64c3;
        case 0x64d0: goto loc_64d0;
        default: break;
    }

loc_6449:
    /* LD A,(HL) */
    /* 36:6449 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $6c05 */
    /* 36:644a */     gb_push16(ctx, 0x644d);
    ctx->pc = 0x6c05;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_644d:
    /* LD (HL),A */
    /* 36:644d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $6c0a */
    /* 36:644e */     gb_push16(ctx, 0x6451);
    ctx->pc = 0x6c0a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6451:
    /* LD (HL),A */
    /* 36:6451 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $6c3a */
    /* 36:6452 */     gb_push16(ctx, 0x6455);
    ctx->pc = 0x6c3a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6455:
    /* LD E,(HL) */
    /* 36:6455 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* CALL $6c79 */
    /* 36:6456 */     gb_push16(ctx, 0x6459);
    ctx->pc = 0x6c79;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6459:
    /* SUB E */
    /* 36:6459 */     gb_sub8(ctx, ctx->e);
    /* LDH ($FF00+$d7),A */
    /* 36:645a */     gb_write8(ctx, 0xffd7, ctx->a);
    /* CALL $6c05 */
    /* 36:645c */     gb_push16(ctx, 0x645f);
    ctx->pc = 0x6c05;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_645f:
    /* AND A */
    /* 36:645f */     gb_and8(ctx, ctx->a);
    /* JR NZ,1 */
    /* 36:6460 */     if (!ctx->f_z) {
        ctx->pc = 0x6463;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6462;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6462:
    /* LD (HL),A */
    /* 36:6462 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x6463;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6463:
    /* BIT 7,A */
    /* 36:6463 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,4 */
    /* 36:6465 */     if (ctx->f_z) {
        ctx->pc = 0x646b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6467;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6467:
    /* LD A,(HL) */
    /* 36:6467 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 36:6468 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 36:6469 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 36:646a */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x646b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_646b:
    /* CALL $6c3f */
    /* 36:646b */     gb_push16(ctx, 0x646e);
    ctx->pc = 0x6c3f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_646e:
    /* LD E,(HL) */
    /* 36:646e */     ctx->e = gb_read8(ctx, ctx->hl);
    /* CALL $6c87 */
    /* 36:646f */     gb_push16(ctx, 0x6472);
    ctx->pc = 0x6c87;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6472:
    /* SUB E */
    /* 36:6472 */     gb_sub8(ctx, ctx->e);
    /* LDH ($FF00+$d8),A */
    /* 36:6473 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* CALL $6c0a */
    /* 36:6475 */     gb_push16(ctx, 0x6478);
    ctx->pc = 0x6c0a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_6478:
    /* AND A */
    /* 36:6478 */     gb_and8(ctx, ctx->a);
    /* JR NZ,1 */
    /* 36:6479 */     if (!ctx->f_z) {
        ctx->pc = 0x647c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x647b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_647b:
    /* LD (HL),A */
    /* 36:647b */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x647c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_647c:
    /* BIT 7,A */
    /* 36:647c */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,4 */
    /* 36:647e */     if (ctx->f_z) {
        ctx->pc = 0x6484;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6480;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6480:
    /* LD A,(HL) */
    /* 36:6480 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 36:6481 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 36:6482 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 36:6483 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x6484;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6484:
    /* LDH A,($FF00+$d7) */
    /* 36:6484 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* AND $fe */
    /* 36:6486 */     gb_and8(ctx, 0xfe);
    /* LD E,A */
    /* 36:6488 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$d8) */
    /* 36:6489 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* AND $fe */
    /* 36:648b */     gb_and8(ctx, 0xfe);
    /* PUSH AF */
    /* 36:648d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* PUSH DE */
    /* 36:648e */     gb_push16(ctx, ctx->de);
    /* CALL $6a79 */
    /* 36:648f */     gb_push16(ctx, 0x6492);
    ctx->pc = 0x6a79;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_6492:
    /* CALL $3b1a */
    /* 36:6492 */     gb_push16(ctx, 0x6495);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6495:
    /* POP DE */
    /* 36:6495 */     ctx->de = gb_pop16(ctx);
    /* POP AF */
    /* 36:6496 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* OR E */
    /* 36:6497 */     gb_or8(ctx, ctx->e);
    /* JR NZ,33 */
    /* 36:6498 */     if (!ctx->f_z) {
        ctx->pc = 0x64bb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x649a;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_649a:
    /* LD A,$08 */
    /* 36:649a */     ctx->a = 0x08;
    /* CALL $6c9a */
    /* 36:649c */     gb_push16(ctx, 0x649f);
    ctx->pc = 0x6c9a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_649f:
    /* LD A,$01 */
    /* 36:649f */     ctx->a = 0x01;
    /* CALL $3b03 */
    /* 36:64a1 */     gb_push16(ctx, 0x64a4);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_64a4:
    /* CALL $3b09 */
    /* 36:64a4 */     gb_push16(ctx, 0x64a7);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_64a7:
    /* CALL $6ba1 */
    /* 36:64a7 */     gb_push16(ctx, 0x64aa);
    ctx->pc = 0x6ba1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_64aa:
    /* CALL $6c14 */
    /* 36:64aa */     gb_push16(ctx, 0x64ad);
    ctx->pc = 0x6c14;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_64ad:
    /* LD A,E */
    /* 36:64ad */     ctx->a = ctx->e;
    /* XOR $01 */
    /* 36:64ae */     gb_xor8(ctx, 0x01);
    /* LD (HL),A */
    /* 36:64b0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c340 */
    /* 36:64b1 */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 36:64b4 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:64b5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $0f */
    /* 36:64b6 */     gb_and8(ctx, 0x0f);
    /* LD (HL),A */
    /* 36:64b8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR 21 */
    /* 36:64b9 */     gb_tick(ctx, 12);
    ctx->pc = 0x64d0; return;
loc_64bb:
    /* LD HL,$c2a0 */
    /* 36:64bb */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 36:64be */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:64bf */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 36:64c0 */     gb_and8(ctx, ctx->a);
    /* JR Z,13 */
    /* 36:64c1 */     if (ctx->f_z) {
        ctx->pc = 0x64d0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x64c3;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_64c3:
    /* LD HL,$c340 */
    /* 36:64c3 */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 36:64c6 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:64c7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $df */
    /* 36:64c8 */     gb_and8(ctx, 0xdf);
    /* LD (HL),A */
    /* 36:64ca */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$01 */
    /* 36:64cb */     ctx->a = 0x01;
    /* CALL $6c1e */
    /* 36:64cd */     gb_push16(ctx, 0x64d0);
    ctx->pc = 0x6c1e;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_64d0:
    /* RET */
    /* 36:64d0 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:64d1 */
void func_36_64d1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x64d1: goto loc_64d1;
        case 0x64d7: goto loc_64d7;
        case 0x64d9: goto loc_64d9;
        case 0x64de: goto loc_64de;
        case 0x64e1: goto loc_64e1;
        case 0x64e7: goto loc_64e7;
        case 0x64ec: goto loc_64ec;
        case 0x64fb: goto loc_64fb;
        case 0x64fd: goto loc_64fd;
        default: break;
    }

loc_64d1:
    /* INC B */
    /* 36:64d1 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 36:64d2 */     /* NOP */
    /* LD (BC),A */
    /* 36:64d3 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* CALL $0c01 */
    /* 36:64d4 */     gb_push16(ctx, 0x64d7);
    ctx->pc = 0xc01;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_64d7:
    /* JR NZ,36 */
    /* 36:64d7 */     if (!ctx->f_z) {
        ctx->pc = 0x64fd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64d9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_64d9:
    /* LD A,$08 */
    /* 36:64d9 */     ctx->a = 0x08;
    /* CALL $6c9a */
    /* 36:64db */     gb_push16(ctx, 0x64de);
    ctx->pc = 0x6c9a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_64de:
    /* CALL $6c19 */
    /* 36:64de */     gb_push16(ctx, 0x64e1);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_64e1:
    /* INC (HL) */
    /* 36:64e1 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 36:64e2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $03 */
    /* 36:64e3 */     gb_cp8(ctx, 0x03);
    /* JR NZ,22 */
    /* 36:64e5 */     if (!ctx->f_z) {
        ctx->pc = 0x64fd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64e7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_64e7:
    /* LD A,$10 */
    /* 36:64e7 */     ctx->a = 0x10;
    /* CALL $6c9a */
    /* 36:64e9 */     gb_push16(ctx, 0x64ec);
    ctx->pc = 0x6c9a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_64ec:
    /* LD HL,$64d1 */
    /* 36:64ec */     ctx->hl = 0x64d1;
    /* LDH A,($FF00+$eb) */
    /* 36:64ef */     ctx->a = gb_read8(ctx, 0xffeb);
    /* SUB $ec */
    /* 36:64f1 */     gb_sub8(ctx, 0xec);
    /* LD E,A */
    /* 36:64f3 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 36:64f4 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 36:64f6 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 36:64f7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $3b09 */
    /* 36:64f8 */     gb_push16(ctx, 0x64fb);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_64fb:
    /* ADD A,(HL) */
    /* 36:64fb */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 36:64fc */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x64fd;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_64fd:
    /* RET */
    /* 36:64fd */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:64fe */
void func_36_64fe(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x64fe: goto loc_64fe;
        case 0x6501: goto loc_6501;
        case 0x6502: goto loc_6502;
        case 0x6505: goto loc_6505;
        case 0x6508: goto loc_6508;
        case 0x6511: goto loc_6511;
        case 0x6517: goto loc_6517;
        case 0x651a: goto loc_651a;
        case 0x651b: goto loc_651b;
        default: break;
    }

loc_64fe:
    /* CALL $0c01 */
    /* 36:64fe */     gb_push16(ctx, 0x6501);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6501:
    /* RET NZ */
    /* 36:6501 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6502;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6502:
    /* CALL $3b09 */
    /* 36:6502 */     gb_push16(ctx, 0x6505);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6505:
    /* CALL $6c14 */
    /* 36:6505 */     gb_push16(ctx, 0x6508);
    ctx->pc = 0x6c14;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6508:
    /* LD A,(HL) */
    /* 36:6508 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $01 */
    /* 36:6509 */     gb_xor8(ctx, 0x01);
    /* LD (HL),A */
    /* 36:650b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$08 */
    /* 36:650c */     ctx->a = 0x08;
    /* CALL $6c9a */
    /* 36:650e */     gb_push16(ctx, 0x6511);
    ctx->pc = 0x6c9a;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_6511:
    /* LDH A,($FF00+$f0) */
    /* 36:6511 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* CP $0a */
    /* 36:6513 */     gb_cp8(ctx, 0x0a);
    /* JR C,4 */
    /* 36:6515 */     if (ctx->f_c) {
        ctx->pc = 0x651b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6517;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6517:
    /* CALL $6c19 */
    /* 36:6517 */     gb_push16(ctx, 0x651a);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_651a:
    /* DEC (HL) */
    /* 36:651a */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x651b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_651b:
    /* RET */
    /* 36:651b */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:651c */
void func_36_651c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x651c: goto loc_651c;
        case 0x6522: goto loc_6522;
        case 0x6525: goto loc_6525;
        case 0x652a: goto loc_652a;
        case 0x652d: goto loc_652d;
        case 0x6532: goto loc_6532;
        case 0x6537: goto loc_6537;
        case 0x653f: goto loc_653f;
        default: break;
    }

loc_651c:
    /* LD D,C */
    /* 36:651c */     ctx->d = ctx->c;
    /* LD D,B */
    /* 36:651d */     ctx->d = ctx->b;
    /* LD D,D */
    /* 36:651e */     ctx->d = ctx->d;
    /* CALL $0c01 */
    /* 36:651f */     gb_push16(ctx, 0x6522);
    ctx->pc = 0xc01;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6522:
    /* JP NZ,$653f */
    /* 36:6522 */     if (!ctx->f_z) {
        ctx->pc = 0x653f;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6525;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6525:
    /* LD A,$08 */
    /* 36:6525 */     ctx->a = 0x08;
    /* CALL $6c9a */
    /* 36:6527 */     gb_push16(ctx, 0x652a);
    ctx->pc = 0x6c9a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_652a:
    /* CALL $6c19 */
    /* 36:652a */     gb_push16(ctx, 0x652d);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_652d:
    /* DEC (HL) */
    /* 36:652d */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 36:652e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 36:652f */     gb_and8(ctx, ctx->a);
    /* JR NZ,13 */
    /* 36:6530 */     if (!ctx->f_z) {
        ctx->pc = 0x653f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6532;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6532:
    /* LD A,$01 */
    /* 36:6532 */     ctx->a = 0x01;
    /* CALL $6c1e */
    /* 36:6534 */     gb_push16(ctx, 0x6537);
    ctx->pc = 0x6c1e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6537:
    /* LD HL,$c340 */
    /* 36:6537 */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 36:653a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:653b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* OR $d0 */
    /* 36:653c */     gb_or8(ctx, 0xd0);
    /* LD (HL),A */
    /* 36:653e */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x653f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_653f:
    /* RET */
    /* 36:653f */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:65ed */
void func_36_65ed(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x65ed: goto loc_65ed;
        case 0x660f: goto loc_660f;
        case 0x6627: goto loc_6627;
        case 0x669e: goto loc_669e;
        case 0x66a0: goto loc_66a0;
        case 0x66a2: goto loc_66a2;
        case 0x66b0: goto loc_66b0;
        case 0x66b2: goto loc_66b2;
        case 0x66b5: goto loc_66b5;
        case 0x66bc: goto loc_66bc;
        case 0x66c2: goto loc_66c2;
        case 0x66c7: goto loc_66c7;
        case 0x66ca: goto loc_66ca;
        case 0x66cf: goto loc_66cf;
        case 0x66d2: goto loc_66d2;
        case 0x66d7: goto loc_66d7;
        case 0x66dc: goto loc_66dc;
        default: break;
    }

loc_65ed:
    /* LD ($036a),SP */
    /* 36:65ed */     gb_write16(ctx, 0x036a, ctx->sp);
    /* LDH A,($FF00+$00) */
    /* 36:65f0 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LD H,(HL) */
    /* 36:65f2 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* INC HL */
    /* 36:65f3 */     ctx->hl++;
    /* LDH A,($FF00+$08) */
    /* 36:65f4 */     ctx->a = gb_read8(ctx, 0xff08);
    /* LD H,H */
    /* 36:65f6 */     ctx->h = ctx->h;
    /* INC HL */
    /* 36:65f7 */     ctx->hl++;
    /* NOP */
    /* 36:65f8 */     /* NOP */
    /* NOP */
    /* 36:65f9 */     /* NOP */
    /* LD L,D */
    /* 36:65fa */     ctx->l = ctx->d;
    /* INC HL */
    /* 36:65fb */     ctx->hl++;
    /* NOP */
    /* 36:65fc */     /* NOP */
    /* LD ($2368),SP */
    /* 36:65fd */     gb_write16(ctx, 0x2368, ctx->sp);
    /* LD B,B */
    /* 36:6600 */     ctx->b = ctx->b;
    /* LD H,L */
    /* 36:6601 */     ctx->h = ctx->l;
    /* LD E,B */
    /* 36:6602 */     ctx->e = ctx->b;
    /* LD H,L */
    /* 36:6603 */     ctx->h = ctx->l;
    /* LD (HL),B */
    /* 36:6604 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD H,L */
    /* 36:6605 */     ctx->h = ctx->l;
    /* AND B */
    /* 36:6606 */     gb_and8(ctx, ctx->b);
    /* LD H,L */
    /* 36:6607 */     ctx->h = ctx->l;
    /* LD C,B */
    /* 36:6608 */     ctx->c = ctx->b;
    /* LD H,L */
    /* 36:6609 */     ctx->h = ctx->l;
    /* LD H,B */
    /* 36:660a */     ctx->h = ctx->b;
    /* LD H,L */
    /* 36:660b */     ctx->h = ctx->l;
    /* ADD A,B */
    /* 36:660c */     gb_add8(ctx, ctx->b);
    /* LD H,L */
    /* 36:660d */     ctx->h = ctx->l;
    /* RET NZ */
    /* 36:660e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x660f;
    gb_tick(ctx, 184);
    if (ctx->stopped) return;
loc_660f:
    /* LD H,L */
    /* 36:660f */     ctx->h = ctx->l;
    /* LD D,B */
    /* 36:6610 */     ctx->d = ctx->b;
    /* LD H,L */
    /* 36:6611 */     ctx->h = ctx->l;
    /* LD L,B */
    /* 36:6612 */     ctx->l = ctx->b;
    /* LD H,L */
    /* 36:6613 */     ctx->h = ctx->l;
    /* SUB B */
    /* 36:6614 */     gb_sub8(ctx, ctx->b);
    /* LD H,L */
    /* 36:6615 */     ctx->h = ctx->l;
    /* LDH ($FF00+$65),A */
    /* 36:6616 */     gb_write8(ctx, 0xff65, ctx->a);
    /* LD B,B */
    /* 36:6618 */     ctx->b = ctx->b;
    /* LD H,L */
    /* 36:6619 */     ctx->h = ctx->l;
    /* LD E,B */
    /* 36:661a */     ctx->e = ctx->b;
    /* LD H,L */
    /* 36:661b */     ctx->h = ctx->l;
    /* LD A,B */
    /* 36:661c */     ctx->a = ctx->b;
    /* LD H,L */
    /* 36:661d */     ctx->h = ctx->l;
    /* OR B */
    /* 36:661e */     gb_or8(ctx, ctx->b);
    /* LD H,L */
    /* 36:661f */     ctx->h = ctx->l;
    /* LD C,B */
    /* 36:6620 */     ctx->c = ctx->b;
    /* LD H,L */
    /* 36:6621 */     ctx->h = ctx->l;
    /* LD H,B */
    /* 36:6622 */     ctx->h = ctx->b;
    /* LD H,L */
    /* 36:6623 */     ctx->h = ctx->l;
    /* ADC A,B */
    /* 36:6624 */     gb_adc8(ctx, ctx->b);
    /* LD H,L */
    /* 36:6625 */     ctx->h = ctx->l;
    /* RET NC */
    /* 36:6626 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x6627;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_6627:
    /* LD H,L */
    /* 36:6627 */     ctx->h = ctx->l;
    /* LD D,B */
    /* 36:6628 */     ctx->d = ctx->b;
    /* LD H,L */
    /* 36:6629 */     ctx->h = ctx->l;
    /* LD L,B */
    /* 36:662a */     ctx->l = ctx->b;
    /* LD H,L */
    /* 36:662b */     ctx->h = ctx->l;
    /* SBC A,B */
    /* 36:662c */     gb_sbc8(ctx, ctx->b);
    /* LD H,L */
    /* 36:662d */     ctx->h = ctx->l;
    /* LDH A,($FF00+$65) */
    /* 36:662e */     ctx->a = gb_read8(ctx, 0xff65);
    /* NOP */
    /* 36:6630 */     /* NOP */
    /* LD H,(HL) */
    /* 36:6631 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD ($1066),SP */
    /* 36:6632 */     gb_write16(ctx, 0x1066, ctx->sp);
    /* LD H,(HL) */
    /* 36:6635 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* JR 102 */
    /* 36:6636 */     gb_tick(ctx, 12);
    ctx->pc = 0x669e; return;
loc_669e:
    /* LD L,B */
    /* 36:669e */     ctx->l = ctx->b;
    /* ADC A,A */
    /* 36:669f */     gb_adc8(ctx, ctx->a);
    ctx->pc = 0x66a0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_66a0:
    /* LD L,B */
    /* 36:66a0 */     ctx->l = ctx->b;
    /* XOR B */
    /* 36:66a1 */     gb_xor8(ctx, ctx->b);
    ctx->pc = 0x66a2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_66a2:
    /* LD L,B */
    /* 36:66a2 */     ctx->l = ctx->b;
    /* INC BC */
    /* 36:66a3 */     ctx->bc++;
    /* LD L,C */
    /* 36:66a4 */     ctx->l = ctx->c;
    /* LD (HL),$69 */
    /* 36:66a5 */     gb_write8(ctx, ctx->hl, 0x69);
    /* LD D,(HL) */
    /* 36:66a7 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD L,C */
    /* 36:66a8 */     ctx->l = ctx->c;
    /* LD (HL),E */
    /* 36:66a9 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD L,C */
    /* 36:66aa */     ctx->l = ctx->c;
    /* OR H */
    /* 36:66ab */     gb_or8(ctx, ctx->h);
    /* LD L,C */
    /* 36:66ac */     ctx->l = ctx->c;
    /* CALL $0c01 */
    /* 36:66ad */     gb_push16(ctx, 0x66b0);
    ctx->pc = 0xc01;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_66b0:
    /* JR NZ,21 */
    /* 36:66b0 */     if (!ctx->f_z) {
        ctx->pc = 0x66c7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x66b2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_66b2:
    /* CALL $2804 */
    /* 36:66b2 */     gb_push16(ctx, 0x66b5);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_66b5:
    /* AND $06 */
    /* 36:66b5 */     gb_and8(ctx, 0x06);
    /* SRL r */
    /* 36:66b7 */     ctx->a = gb_srl(ctx, ctx->a);
    /* CALL $6c14 */
    /* 36:66b9 */     gb_push16(ctx, 0x66bc);
    ctx->pc = 0x6c14;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_66bc:
    /* LD (HL),A */
    /* 36:66bc */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$40 */
    /* 36:66bd */     ctx->a = 0x40;
    /* CALL $6c9a */
    /* 36:66bf */     gb_push16(ctx, 0x66c2);
    ctx->pc = 0x6c9a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_66c2:
    /* LD A,$01 */
    /* 36:66c2 */     ctx->a = 0x01;
    /* CALL $6c1e */
    /* 36:66c4 */     gb_push16(ctx, 0x66c7);
    ctx->pc = 0x6c1e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_66c7:
    /* CALL $6ba1 */
    /* 36:66c7 */     gb_push16(ctx, 0x66ca);
    ctx->pc = 0x6ba1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_66ca:
    /* CP $30 */
    /* 36:66ca */     gb_cp8(ctx, 0x30);
    /* JP NC,$66dc */
    /* 36:66cc */     if (!ctx->f_c) {
        ctx->pc = 0x66dc;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x66cf;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_66cf:
    /* CALL $6bb1 */
    /* 36:66cf */     gb_push16(ctx, 0x66d2);
    ctx->pc = 0x6bb1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_66d2:
    /* CP $30 */
    /* 36:66d2 */     gb_cp8(ctx, 0x30);
    /* JP NC,$66dc */
    /* 36:66d4 */     if (!ctx->f_c) {
        ctx->pc = 0x66dc;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x66d7;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_66d7:
    /* LD A,$01 */
    /* 36:66d7 */     ctx->a = 0x01;
    /* CALL $6c1e */
    /* 36:66d9 */     gb_push16(ctx, 0x66dc);
    ctx->pc = 0x6c1e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_66dc:
    /* RET */
    /* 36:66dc */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:6638 */
void func_36_6638(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6638: goto loc_6638;
        case 0x663a: goto loc_663a;
        case 0x663c: goto loc_663c;
        case 0x6640: goto loc_6640;
        case 0x6646: goto loc_6646;
        case 0x6650: goto loc_6650;
        case 0x665a: goto loc_665a;
        case 0x665e: goto loc_665e;
        case 0x6666: goto loc_6666;
        case 0x666a: goto loc_666a;
        case 0x6671: goto loc_6671;
        case 0x6673: goto loc_6673;
        case 0x6678: goto loc_6678;
        case 0x667d: goto loc_667d;
        case 0x66a0: goto loc_66a0;
        case 0x66a2: goto loc_66a2;
        case 0x66a6: goto loc_66a6;
        case 0x66b0: goto loc_66b0;
        case 0x66b2: goto loc_66b2;
        case 0x66b5: goto loc_66b5;
        case 0x66bc: goto loc_66bc;
        case 0x66c2: goto loc_66c2;
        case 0x66c7: goto loc_66c7;
        case 0x66ca: goto loc_66ca;
        case 0x66cf: goto loc_66cf;
        case 0x66d2: goto loc_66d2;
        case 0x66d7: goto loc_66d7;
        case 0x66dc: goto loc_66dc;
        default: break;
    }

loc_6638:
    /* JR NZ,102 */
    /* 36:6638 */     if (!ctx->f_z) {
        ctx->pc = 0x66a0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x663a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_663a:
    /* JR Z,102 */
    /* 36:663a */     if (ctx->f_z) {
        ctx->pc = 0x66a2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x663c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_663c:
    /* LD (HL),$66 */
    /* 36:663c */     gb_write8(ctx, ctx->hl, 0x66);
    /* JR NC,102 */
    /* 36:663e */     if (!ctx->f_c) {
        ctx->pc = 0x66a6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6640;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6640:
    /* PUSH BC */
    /* 36:6640 */     gb_push16(ctx, ctx->bc);
    /* LD D,$00 */
    /* 36:6641 */     ctx->d = 0x00;
    /* CALL $6c14 */
    /* 36:6643 */     gb_push16(ctx, 0x6646);
    ctx->pc = 0x6c14;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_6646:
    /* LD A,(HL) */
    /* 36:6646 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SLA r */
    /* 36:6647 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 36:6649 */     ctx->e = ctx->a;
    /* LD HL,$663c */
    /* 36:664a */     ctx->hl = 0x663c;
    /* CALL $6c95 */
    /* 36:664d */     gb_push16(ctx, 0x6650);
    ctx->pc = 0x6c95;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_6650:
    /* LDH A,($FF00+$eb) */
    /* 36:6650 */     ctx->a = gb_read8(ctx, 0xffeb);
    /* SUB $ec */
    /* 36:6652 */     gb_sub8(ctx, 0xec);
    /* SLA r */
    /* 36:6654 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 36:6656 */     ctx->e = ctx->a;
    /* CALL $6c95 */
    /* 36:6657 */     gb_push16(ctx, 0x665a);
    ctx->pc = 0x6c95;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_665a:
    /* PUSH HL */
    /* 36:665a */     gb_push16(ctx, ctx->hl);
    /* CALL $6c19 */
    /* 36:665b */     gb_push16(ctx, 0x665e);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_665e:
    /* LD A,(HL) */
    /* 36:665e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SLA r */
    /* 36:665f */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 36:6661 */     ctx->e = ctx->a;
    /* POP HL */
    /* 36:6662 */     ctx->hl = gb_pop16(ctx);
    /* CALL $6c95 */
    /* 36:6663 */     gb_push16(ctx, 0x6666);
    ctx->pc = 0x6c95;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_6666:
    /* PUSH HL */
    /* 36:6666 */     gb_push16(ctx, ctx->hl);
    /* CALL $6c19 */
    /* 36:6667 */     gb_push16(ctx, 0x666a);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_666a:
    /* LD C,$02 */
    /* 36:666a */     ctx->c = 0x02;
    /* LD A,(HL) */
    /* 36:666c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $03 */
    /* 36:666d */     gb_cp8(ctx, 0x03);
    /* JR C,2 */
    /* 36:666f */     if (ctx->f_c) {
        ctx->pc = 0x6673;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6671;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6671:
    /* LD C,$04 */
    /* 36:6671 */     ctx->c = 0x04;
    ctx->pc = 0x6673;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6673:
    /* POP HL */
    /* 36:6673 */     ctx->hl = gb_pop16(ctx);
    /* PUSH BC */
    /* 36:6674 */     gb_push16(ctx, ctx->bc);
    /* CALL $3cdd */
    /* 36:6675 */     gb_push16(ctx, 0x6678);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_6678:
    /* POP BC */
    /* 36:6678 */     ctx->bc = gb_pop16(ctx);
    /* LD A,C */
    /* 36:6679 */     ctx->a = ctx->c;
    /* CALL $3d97 */
    /* 36:667a */     gb_push16(ctx, 0x667d);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_667d:
    /* POP BC */
    /* 36:667d */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 36:667e */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_66a0:
    /* LD L,B */
    /* 36:66a0 */     ctx->l = ctx->b;
    /* XOR B */
    /* 36:66a1 */     gb_xor8(ctx, ctx->b);
    ctx->pc = 0x66a2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_66a2:
    /* LD L,B */
    /* 36:66a2 */     ctx->l = ctx->b;
    /* INC BC */
    /* 36:66a3 */     ctx->bc++;
    /* LD L,C */
    /* 36:66a4 */     ctx->l = ctx->c;
    /* LD (HL),$69 */
    /* 36:66a5 */     gb_write8(ctx, ctx->hl, 0x69);
    /* LD D,(HL) */
    /* 36:66a7 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD L,C */
    /* 36:66a8 */     ctx->l = ctx->c;
    /* LD (HL),E */
    /* 36:66a9 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD L,C */
    /* 36:66aa */     ctx->l = ctx->c;
    /* OR H */
    /* 36:66ab */     gb_or8(ctx, ctx->h);
    /* LD L,C */
    /* 36:66ac */     ctx->l = ctx->c;
    /* CALL $0c01 */
    /* 36:66ad */     gb_push16(ctx, 0x66b0);
    ctx->pc = 0xc01;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
    goto loc_66b0; /* fallthrough */
loc_66a6:
    /* LD L,C */
    /* 36:66a6 */     ctx->l = ctx->c;
    /* LD D,(HL) */
    /* 36:66a7 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD L,C */
    /* 36:66a8 */     ctx->l = ctx->c;
    /* LD (HL),E */
    /* 36:66a9 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD L,C */
    /* 36:66aa */     ctx->l = ctx->c;
    /* OR H */
    /* 36:66ab */     gb_or8(ctx, ctx->h);
    /* LD L,C */
    /* 36:66ac */     ctx->l = ctx->c;
    /* CALL $0c01 */
    /* 36:66ad */     gb_push16(ctx, 0x66b0);
    ctx->pc = 0xc01;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_66b0:
    /* JR NZ,21 */
    /* 36:66b0 */     if (!ctx->f_z) {
        ctx->pc = 0x66c7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x66b2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_66b2:
    /* CALL $2804 */
    /* 36:66b2 */     gb_push16(ctx, 0x66b5);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_66b5:
    /* AND $06 */
    /* 36:66b5 */     gb_and8(ctx, 0x06);
    /* SRL r */
    /* 36:66b7 */     ctx->a = gb_srl(ctx, ctx->a);
    /* CALL $6c14 */
    /* 36:66b9 */     gb_push16(ctx, 0x66bc);
    ctx->pc = 0x6c14;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_66bc:
    /* LD (HL),A */
    /* 36:66bc */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$40 */
    /* 36:66bd */     ctx->a = 0x40;
    /* CALL $6c9a */
    /* 36:66bf */     gb_push16(ctx, 0x66c2);
    ctx->pc = 0x6c9a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_66c2:
    /* LD A,$01 */
    /* 36:66c2 */     ctx->a = 0x01;
    /* CALL $6c1e */
    /* 36:66c4 */     gb_push16(ctx, 0x66c7);
    ctx->pc = 0x6c1e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_66c7:
    /* CALL $6ba1 */
    /* 36:66c7 */     gb_push16(ctx, 0x66ca);
    ctx->pc = 0x6ba1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_66ca:
    /* CP $30 */
    /* 36:66ca */     gb_cp8(ctx, 0x30);
    /* JP NC,$66dc */
    /* 36:66cc */     if (!ctx->f_c) {
        ctx->pc = 0x66dc;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x66cf;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_66cf:
    /* CALL $6bb1 */
    /* 36:66cf */     gb_push16(ctx, 0x66d2);
    ctx->pc = 0x6bb1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_66d2:
    /* CP $30 */
    /* 36:66d2 */     gb_cp8(ctx, 0x30);
    /* JP NC,$66dc */
    /* 36:66d4 */     if (!ctx->f_c) {
        ctx->pc = 0x66dc;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x66d7;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_66d7:
    /* LD A,$01 */
    /* 36:66d7 */     ctx->a = 0x01;
    /* CALL $6c1e */
    /* 36:66d9 */     gb_push16(ctx, 0x66dc);
    ctx->pc = 0x6c1e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_66dc:
    /* RET */
    /* 36:66dc */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:667f */
void func_36_667f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x667f: goto loc_667f;
        case 0x6682: goto loc_6682;
        case 0x6685: goto loc_6685;
        case 0x668b: goto loc_668b;
        case 0x668e: goto loc_668e;
        case 0x6691: goto loc_6691;
        case 0x669a: goto loc_669a;
        case 0x669e: goto loc_669e;
        case 0x66a0: goto loc_66a0;
        case 0x66a2: goto loc_66a2;
        case 0x66b0: goto loc_66b0;
        case 0x66b2: goto loc_66b2;
        case 0x66b5: goto loc_66b5;
        case 0x66bc: goto loc_66bc;
        case 0x66c2: goto loc_66c2;
        case 0x66c7: goto loc_66c7;
        case 0x66ca: goto loc_66ca;
        case 0x66cf: goto loc_66cf;
        case 0x66d2: goto loc_66d2;
        case 0x66d7: goto loc_66d7;
        case 0x66dc: goto loc_66dc;
        default: break;
    }

loc_667f:
    /* CALL $69f0 */
    /* 36:667f */     gb_push16(ctx, 0x6682);
    ctx->pc = 0x69f0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6682:
    /* CALL $6a57 */
    /* 36:6682 */     gb_push16(ctx, 0x6685);
    ctx->pc = 0x6a57;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6685:
    /* LDH A,($FF00+$f0) */
    /* 36:6685 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* CP $0c */
    /* 36:6687 */     gb_cp8(ctx, 0x0c);
    /* JR Z,3 */
    /* 36:6689 */     if (ctx->f_z) {
        ctx->pc = 0x668e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x668b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_668b:
    /* CALL $3b30 */
    /* 36:668b */     gb_push16(ctx, 0x668e);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_668e:
    /* LDH A,($FF00+$f0) */
    /* 36:668e */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 36:6690 */     gb_push16(ctx, 0x6691);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6691:
    /* XOR L */
    /* 36:6691 */     gb_xor8(ctx, ctx->l);
    /* LD H,(HL) */
    /* 36:6692 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD D,H */
    /* 36:6693 */     ctx->d = ctx->h;
    /* LD H,A */
    /* 36:6694 */     ctx->h = ctx->a;
    /* CP D */
    /* 36:6695 */     gb_cp8(ctx, ctx->d);
    /* LD H,A */
    /* 36:6696 */     ctx->h = ctx->a;
    /* CALL Z,$3267 */
    /* 36:6697 */     if (ctx->f_z) {
        gb_push16(ctx, 0x669a);
        ctx->pc = 0x3267;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x669a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_669a:
    /* LD L,B */
    /* 36:669a */     ctx->l = ctx->b;
    /* INC A */
    /* 36:669b */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD L,B */
    /* 36:669c */     ctx->l = ctx->b;
    /* LD L,(HL) */
    /* 36:669d */     ctx->l = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x669e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_669e:
    /* LD L,B */
    /* 36:669e */     ctx->l = ctx->b;
    /* ADC A,A */
    /* 36:669f */     gb_adc8(ctx, ctx->a);
    ctx->pc = 0x66a0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_66a0:
    /* LD L,B */
    /* 36:66a0 */     ctx->l = ctx->b;
    /* XOR B */
    /* 36:66a1 */     gb_xor8(ctx, ctx->b);
    ctx->pc = 0x66a2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_66a2:
    /* LD L,B */
    /* 36:66a2 */     ctx->l = ctx->b;
    /* INC BC */
    /* 36:66a3 */     ctx->bc++;
    /* LD L,C */
    /* 36:66a4 */     ctx->l = ctx->c;
    /* LD (HL),$69 */
    /* 36:66a5 */     gb_write8(ctx, ctx->hl, 0x69);
    /* LD D,(HL) */
    /* 36:66a7 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD L,C */
    /* 36:66a8 */     ctx->l = ctx->c;
    /* LD (HL),E */
    /* 36:66a9 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD L,C */
    /* 36:66aa */     ctx->l = ctx->c;
    /* OR H */
    /* 36:66ab */     gb_or8(ctx, ctx->h);
    /* LD L,C */
    /* 36:66ac */     ctx->l = ctx->c;
    /* CALL $0c01 */
    /* 36:66ad */     gb_push16(ctx, 0x66b0);
    ctx->pc = 0xc01;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_66b0:
    /* JR NZ,21 */
    /* 36:66b0 */     if (!ctx->f_z) {
        ctx->pc = 0x66c7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x66b2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_66b2:
    /* CALL $2804 */
    /* 36:66b2 */     gb_push16(ctx, 0x66b5);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_66b5:
    /* AND $06 */
    /* 36:66b5 */     gb_and8(ctx, 0x06);
    /* SRL r */
    /* 36:66b7 */     ctx->a = gb_srl(ctx, ctx->a);
    /* CALL $6c14 */
    /* 36:66b9 */     gb_push16(ctx, 0x66bc);
    ctx->pc = 0x6c14;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_66bc:
    /* LD (HL),A */
    /* 36:66bc */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$40 */
    /* 36:66bd */     ctx->a = 0x40;
    /* CALL $6c9a */
    /* 36:66bf */     gb_push16(ctx, 0x66c2);
    ctx->pc = 0x6c9a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_66c2:
    /* LD A,$01 */
    /* 36:66c2 */     ctx->a = 0x01;
    /* CALL $6c1e */
    /* 36:66c4 */     gb_push16(ctx, 0x66c7);
    ctx->pc = 0x6c1e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_66c7:
    /* CALL $6ba1 */
    /* 36:66c7 */     gb_push16(ctx, 0x66ca);
    ctx->pc = 0x6ba1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_66ca:
    /* CP $30 */
    /* 36:66ca */     gb_cp8(ctx, 0x30);
    /* JP NC,$66dc */
    /* 36:66cc */     if (!ctx->f_c) {
        ctx->pc = 0x66dc;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x66cf;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_66cf:
    /* CALL $6bb1 */
    /* 36:66cf */     gb_push16(ctx, 0x66d2);
    ctx->pc = 0x6bb1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_66d2:
    /* CP $30 */
    /* 36:66d2 */     gb_cp8(ctx, 0x30);
    /* JP NC,$66dc */
    /* 36:66d4 */     if (!ctx->f_c) {
        ctx->pc = 0x66dc;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x66d7;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_66d7:
    /* LD A,$01 */
    /* 36:66d7 */     ctx->a = 0x01;
    /* CALL $6c1e */
    /* 36:66d9 */     gb_push16(ctx, 0x66dc);
    ctx->pc = 0x6c1e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_66dc:
    /* RET */
    /* 36:66dc */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:66dd */
void func_36_66dd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x66dd: goto loc_66dd;
        case 0x66e0: goto loc_66e0;
        case 0x66e5: goto loc_66e5;
        case 0x66e9: goto loc_66e9;
        case 0x66ed: goto loc_66ed;
        case 0x66ef: goto loc_66ef;
        case 0x66f0: goto loc_66f0;
        case 0x66f3: goto loc_66f3;
        case 0x66f8: goto loc_66f8;
        case 0x66fc: goto loc_66fc;
        case 0x6700: goto loc_6700;
        case 0x6702: goto loc_6702;
        case 0x6703: goto loc_6703;
        default: break;
    }

loc_66dd:
    /* CALL $6c3a */
    /* 36:66dd */     gb_push16(ctx, 0x66e0);
    ctx->pc = 0x6c3a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_66e0:
    /* LD A,(HL) */
    /* 36:66e0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $16 */
    /* 36:66e1 */     gb_cp8(ctx, 0x16);
    /* JR NC,4 */
    /* 36:66e3 */     if (!ctx->f_c) {
        ctx->pc = 0x66e9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x66e5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_66e5:
    /* LD A,$16 */
    /* 36:66e5 */     ctx->a = 0x16;
    /* JR 6 */
    /* 36:66e7 */     gb_tick(ctx, 12);
    ctx->pc = 0x66ef; return;
loc_66e9:
    /* CP $89 */
    /* 36:66e9 */     gb_cp8(ctx, 0x89);
    /* JR C,3 */
    /* 36:66eb */     if (ctx->f_c) {
        ctx->pc = 0x66f0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x66ed;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_66ed:
    /* LD A,$89 */
    /* 36:66ed */     ctx->a = 0x89;
    ctx->pc = 0x66ef;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_66ef:
    /* LD (HL),A */
    /* 36:66ef */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x66f0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_66f0:
    /* CALL $6c3f */
    /* 36:66f0 */     gb_push16(ctx, 0x66f3);
    ctx->pc = 0x6c3f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_66f3:
    /* LD A,(HL) */
    /* 36:66f3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $1e */
    /* 36:66f4 */     gb_cp8(ctx, 0x1e);
    /* JR NC,4 */
    /* 36:66f6 */     if (!ctx->f_c) {
        ctx->pc = 0x66fc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x66f8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_66f8:
    /* LD A,$1e */
    /* 36:66f8 */     ctx->a = 0x1e;
    /* JR 6 */
    /* 36:66fa */     gb_tick(ctx, 12);
    ctx->pc = 0x6702; return;
loc_66fc:
    /* CP $72 */
    /* 36:66fc */     gb_cp8(ctx, 0x72);
    /* JR C,3 */
    /* 36:66fe */     if (ctx->f_c) {
        ctx->pc = 0x6703;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6700;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6700:
    /* LD A,$72 */
    /* 36:6700 */     ctx->a = 0x72;
    ctx->pc = 0x6702;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6702:
    /* LD (HL),A */
    /* 36:6702 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x6703;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6703:
    /* RET */
    /* 36:6703 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:6704 */
void func_36_6704(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6704: goto loc_6704;
        case 0x6707: goto loc_6707;
        case 0x670a: goto loc_670a;
        case 0x6710: goto loc_6710;
        case 0x6719: goto loc_6719;
        case 0x6720: goto loc_6720;
        case 0x6724: goto loc_6724;
        case 0x672a: goto loc_672a;
        case 0x672f: goto loc_672f;
        case 0x6730: goto loc_6730;
        case 0x6733: goto loc_6733;
        case 0x673c: goto loc_673c;
        case 0x674a: goto loc_674a;
        default: break;
    }

loc_6704:
    /* CALL $2804 */
    /* 36:6704 */     gb_push16(ctx, 0x6707);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6707:
    /* AND $0f */
    /* 36:6707 */     gb_and8(ctx, 0x0f);
    /* RET NZ */
    /* 36:6709 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x670a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_670a:
    /* XOR A */
    /* 36:670a */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 36:670b */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD E,$00 */
    /* 36:670d */     ctx->e = 0x00;
    /* LD D,E */
    /* 36:670f */     ctx->d = ctx->e;
    ctx->pc = 0x6710;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6710:
    /* LD HL,$c3a0 */
    /* 36:6710 */     ctx->hl = 0xc3a0;
    /* ADD HL,DE */
    /* 36:6713 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 36:6714 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $7d */
    /* 36:6715 */     gb_cp8(ctx, 0x7d);
    /* JR NZ,11 */
    /* 36:6717 */     if (!ctx->f_z) {
        ctx->pc = 0x6724;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6719;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6719:
    /* LD HL,$c280 */
    /* 36:6719 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 36:671c */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 36:671d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 36:671e */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 36:671f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6720;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6720:
    /* LD HL,$ffd7 */
    /* 36:6720 */     ctx->hl = 0xffd7;
    /* INC (HL) */
    /* 36:6723 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6724;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6724:
    /* INC DE */
    /* 36:6724 */     ctx->de++;
    /* LD A,E */
    /* 36:6725 */     ctx->a = ctx->e;
    /* AND $0f */
    /* 36:6726 */     gb_and8(ctx, 0x0f);
    /* JR NZ,-26 */
    /* 36:6728 */     if (!ctx->f_z) {
        ctx->pc = 0x6710;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x672a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_672a:
    /* LD A,$7d */
    /* 36:672a */     ctx->a = 0x7d;
    /* CALL $3b7d */
    /* 36:672c */     gb_push16(ctx, 0x672f);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_672f:
    /* RET C */
    /* 36:672f */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x6730;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6730:
    /* CALL $6c3a */
    /* 36:6730 */     gb_push16(ctx, 0x6733);
    ctx->pc = 0x6c3a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6733:
    /* LD A,(HL) */
    /* 36:6733 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c200 */
    /* 36:6734 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 36:6737 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 36:6738 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $6c3f */
    /* 36:6739 */     gb_push16(ctx, 0x673c);
    ctx->pc = 0x6c3f;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_673c:
    /* LD A,(HL) */
    /* 36:673c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c210 */
    /* 36:673d */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 36:6740 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 36:6741 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* PUSH BC */
    /* 36:6742 */     gb_push16(ctx, ctx->bc);
    /* LD C,E */
    /* 36:6743 */     ctx->c = ctx->e;
    /* LD B,D */
    /* 36:6744 */     ctx->b = ctx->d;
    /* LD A,$10 */
    /* 36:6745 */     ctx->a = 0x10;
    /* CALL $3ba1 */
    /* 36:6747 */     gb_push16(ctx, 0x674a);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    return;
loc_674a:
    /* POP BC */
    /* 36:674a */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 36:674b */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 36:6753 */
void func_36_6753(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6753: goto loc_6753;
        case 0x6757: goto loc_6757;
        case 0x6763: goto loc_6763;
        case 0x676c: goto loc_676c;
        case 0x6770: goto loc_6770;
        case 0x6773: goto loc_6773;
        case 0x6776: goto loc_6776;
        case 0x6779: goto loc_6779;
        case 0x677b: goto loc_677b;
        case 0x6780: goto loc_6780;
        case 0x6796: goto loc_6796;
        case 0x6799: goto loc_6799;
        case 0x679c: goto loc_679c;
        case 0x67a0: goto loc_67a0;
        case 0x67a3: goto loc_67a3;
        case 0x67a7: goto loc_67a7;
        case 0x67ac: goto loc_67ac;
        case 0x67b1: goto loc_67b1;
        case 0x67b6: goto loc_67b6;
        case 0x67b9: goto loc_67b9;
        default: break;
    }

loc_6753:
    /* INC BC */
    /* 36:6753 */     ctx->bc++;
    /* CALL $6c14 */
    /* 36:6754 */     gb_push16(ctx, 0x6757);
    ctx->pc = 0x6c14;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6757:
    /* LD A,(HL) */
    /* 36:6757 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 36:6758 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 36:6759 */     ctx->d = 0x00;
    /* LD HL,$674c */
    /* 36:675b */     ctx->hl = 0x674c;
    /* ADD HL,DE */
    /* 36:675e */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 36:675f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $6c05 */
    /* 36:6760 */     gb_push16(ctx, 0x6763);
    ctx->pc = 0x6c05;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_6763:
    /* LD (HL),A */
    /* 36:6763 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$6750 */
    /* 36:6764 */     ctx->hl = 0x6750;
    /* ADD HL,DE */
    /* 36:6767 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 36:6768 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $6c0a */
    /* 36:6769 */     gb_push16(ctx, 0x676c);
    ctx->pc = 0x6c0a;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_676c:
    /* LD (HL),A */
    /* 36:676c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $6a79 */
    /* 36:676d */     gb_push16(ctx, 0x6770);
    ctx->pc = 0x6a79;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6770:
    /* CALL $3b1a */
    /* 36:6770 */     gb_push16(ctx, 0x6773);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6773:
    /* CALL $66dd */
    /* 36:6773 */     gb_push16(ctx, 0x6776);
    ctx->pc = 0x66dd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6776:
    /* CALL $0c01 */
    /* 36:6776 */     gb_push16(ctx, 0x6779);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6779:
    /* JR NZ,59 */
    /* 36:6779 */     if (!ctx->f_z) {
        ctx->pc = 0x67b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x677b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_677b:
    /* LD A,$10 */
    /* 36:677b */     ctx->a = 0x10;
    /* CALL $6c9a */
    /* 36:677d */     gb_push16(ctx, 0x6780);
    ctx->pc = 0x6c9a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6780:
    /* LD A,$00 */
    /* 36:6780 */     ctx->a = 0x00;
    /* JR 18 */
    /* 36:6782 */     gb_tick(ctx, 12);
    ctx->pc = 0x6796; return;
loc_6796:
    /* CALL $6c1e */
    /* 36:6796 */     gb_push16(ctx, 0x6799);
    ctx->pc = 0x6c1e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6799:
    /* CALL $6ba1 */
    /* 36:6799 */     gb_push16(ctx, 0x679c);
    ctx->pc = 0x6ba1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_679c:
    /* CP $20 */
    /* 36:679c */     gb_cp8(ctx, 0x20);
    /* JR NC,22 */
    /* 36:679e */     if (!ctx->f_c) {
        ctx->pc = 0x67b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x67a0;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_67a0:
    /* CALL $6bb1 */
    /* 36:67a0 */     gb_push16(ctx, 0x67a3);
    ctx->pc = 0x6bb1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_67a3:
    /* CP $20 */
    /* 36:67a3 */     gb_cp8(ctx, 0x20);
    /* JR NC,15 */
    /* 36:67a5 */     if (!ctx->f_c) {
        ctx->pc = 0x67b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x67a7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_67a7:
    /* LD A,$0e */
    /* 36:67a7 */     ctx->a = 0x0e;
    /* CALL $3ba1 */
    /* 36:67a9 */     gb_push16(ctx, 0x67ac);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_67ac:
    /* LD A,$20 */
    /* 36:67ac */     ctx->a = 0x20;
    /* CALL $6c9a */
    /* 36:67ae */     gb_push16(ctx, 0x67b1);
    ctx->pc = 0x6c9a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_67b1:
    /* LD A,$02 */
    /* 36:67b1 */     ctx->a = 0x02;
    /* CALL $6c1e */
    /* 36:67b3 */     gb_push16(ctx, 0x67b6);
    ctx->pc = 0x6c1e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_67b6:
    /* CALL $6c2c */
    /* 36:67b6 */     gb_push16(ctx, 0x67b9);
    ctx->pc = 0x6c2c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_67b9:
    /* RET */
    /* 36:67b9 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:6784 */
void func_36_6784(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6784: goto loc_6784;
        case 0x6787: goto loc_6787;
        case 0x678c: goto loc_678c;
        case 0x678f: goto loc_678f;
        case 0x6794: goto loc_6794;
        case 0x6796: goto loc_6796;
        case 0x6799: goto loc_6799;
        case 0x679c: goto loc_679c;
        case 0x67a0: goto loc_67a0;
        case 0x67a3: goto loc_67a3;
        case 0x67a7: goto loc_67a7;
        case 0x67ac: goto loc_67ac;
        case 0x67b1: goto loc_67b1;
        case 0x67b6: goto loc_67b6;
        case 0x67b9: goto loc_67b9;
        default: break;
    }

loc_6784:
    /* CALL $6ba1 */
    /* 36:6784 */     gb_push16(ctx, 0x6787);
    ctx->pc = 0x6ba1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6787:
    /* CP $30 */
    /* 36:6787 */     gb_cp8(ctx, 0x30);
    /* JP NC,$67b6 */
    /* 36:6789 */     if (!ctx->f_c) {
        ctx->pc = 0x67b6;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x678c;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_678c:
    /* CALL $6bb1 */
    /* 36:678c */     gb_push16(ctx, 0x678f);
    ctx->pc = 0x6bb1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_678f:
    /* CP $30 */
    /* 36:678f */     gb_cp8(ctx, 0x30);
    /* JP NC,$67b6 */
    /* 36:6791 */     if (!ctx->f_c) {
        ctx->pc = 0x67b6;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6794;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6794:
    /* LD A,$01 */
    /* 36:6794 */     ctx->a = 0x01;
    ctx->pc = 0x6796;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6796:
    /* CALL $6c1e */
    /* 36:6796 */     gb_push16(ctx, 0x6799);
    ctx->pc = 0x6c1e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6799:
    /* CALL $6ba1 */
    /* 36:6799 */     gb_push16(ctx, 0x679c);
    ctx->pc = 0x6ba1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_679c:
    /* CP $20 */
    /* 36:679c */     gb_cp8(ctx, 0x20);
    /* JR NC,22 */
    /* 36:679e */     if (!ctx->f_c) {
        ctx->pc = 0x67b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x67a0;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_67a0:
    /* CALL $6bb1 */
    /* 36:67a0 */     gb_push16(ctx, 0x67a3);
    ctx->pc = 0x6bb1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_67a3:
    /* CP $20 */
    /* 36:67a3 */     gb_cp8(ctx, 0x20);
    /* JR NC,15 */
    /* 36:67a5 */     if (!ctx->f_c) {
        ctx->pc = 0x67b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x67a7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_67a7:
    /* LD A,$0e */
    /* 36:67a7 */     ctx->a = 0x0e;
    /* CALL $3ba1 */
    /* 36:67a9 */     gb_push16(ctx, 0x67ac);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_67ac:
    /* LD A,$20 */
    /* 36:67ac */     ctx->a = 0x20;
    /* CALL $6c9a */
    /* 36:67ae */     gb_push16(ctx, 0x67b1);
    ctx->pc = 0x6c9a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_67b1:
    /* LD A,$02 */
    /* 36:67b1 */     ctx->a = 0x02;
    /* CALL $6c1e */
    /* 36:67b3 */     gb_push16(ctx, 0x67b6);
    ctx->pc = 0x6c1e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_67b6:
    /* CALL $6c2c */
    /* 36:67b6 */     gb_push16(ctx, 0x67b9);
    ctx->pc = 0x6c2c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_67b9:
    /* RET */
    /* 36:67b9 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:67ba */
void func_36_67ba(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x67ba: goto loc_67ba;
        case 0x67bd: goto loc_67bd;
        case 0x67bf: goto loc_67bf;
        case 0x67c6: goto loc_67c6;
        case 0x67e8: goto loc_67e8;
        case 0x67ee: goto loc_67ee;
        case 0x67f1: goto loc_67f1;
        case 0x67f9: goto loc_67f9;
        case 0x67fc: goto loc_67fc;
        case 0x6808: goto loc_6808;
        case 0x6810: goto loc_6810;
        case 0x681d: goto loc_681d;
        default: break;
    }

loc_67ba:
    /* CALL $0c01 */
    /* 36:67ba */     gb_push16(ctx, 0x67bd);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_67bd:
    /* JR NZ,41 */
    /* 36:67bd */     if (!ctx->f_z) {
        ctx->pc = 0x67e8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x67bf;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_67bf:
    /* LD (HL),$18 */
    /* 36:67bf */     gb_write8(ctx, ctx->hl, 0x18);
    /* LD A,$03 */
    /* 36:67c1 */     ctx->a = 0x03;
    /* CALL $6c1e */
    /* 36:67c3 */     gb_push16(ctx, 0x67c6);
    ctx->pc = 0x6c1e;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_67c6:
    /* JR 32 */
    /* 36:67c6 */     gb_tick(ctx, 12);
    ctx->pc = 0x67e8; return;
loc_67e8:
    /* LDH A,($FF00+$e7) */
    /* 36:67e8 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $01 */
    /* 36:67ea */     gb_and8(ctx, 0x01);
    /* JR NZ,26 */
    /* 36:67ec */     if (!ctx->f_z) {
        ctx->pc = 0x6808;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x67ee;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_67ee:
    /* CALL $6c19 */
    /* 36:67ee */     gb_push16(ctx, 0x67f1);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_67f1:
    /* LD A,(HL) */
    /* 36:67f1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 36:67f2 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $01 */
    /* 36:67f3 */     gb_and8(ctx, 0x01);
    /* LD (HL),A */
    /* 36:67f5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* AND A */
    /* 36:67f6 */     gb_and8(ctx, ctx->a);
    /* JR NZ,15 */
    /* 36:67f7 */     if (!ctx->f_z) {
        ctx->pc = 0x6808;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x67f9;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_67f9:
    /* CALL $6c14 */
    /* 36:67f9 */     gb_push16(ctx, 0x67fc);
    ctx->pc = 0x6c14;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_67fc:
    /* LD A,(HL) */
    /* 36:67fc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH HL */
    /* 36:67fd */     gb_push16(ctx, ctx->hl);
    /* LD E,A */
    /* 36:67fe */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 36:67ff */     ctx->d = 0x00;
    /* LD HL,$67c8 */
    /* 36:6801 */     ctx->hl = 0x67c8;
    /* ADD HL,DE */
    /* 36:6804 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 36:6805 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* POP HL */
    /* 36:6806 */     ctx->hl = gb_pop16(ctx);
    /* LD (HL),A */
    /* 36:6807 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x6808;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_6808:
    /* LD HL,$c410 */
    /* 36:6808 */     ctx->hl = 0xc410;
    /* ADD HL,BC */
    /* 36:680b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:680c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 36:680d */     gb_and8(ctx, ctx->a);
    /* JR Z,13 */
    /* 36:680e */     if (ctx->f_z) {
        ctx->pc = 0x681d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6810;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6810:
    /* LD HL,$c340 */
    /* 36:6810 */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 36:6813 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:6814 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* OR $80 */
    /* 36:6815 */     gb_or8(ctx, 0x80);
    /* LD (HL),A */
    /* 36:6817 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$04 */
    /* 36:6818 */     ctx->a = 0x04;
    /* CALL $6c1e */
    /* 36:681a */     gb_push16(ctx, 0x681d);
    ctx->pc = 0x6c1e;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_681d:
    /* RET */
    /* 36:681d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:67c8 */
void func_36_67c8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x67c8: goto loc_67c8;
        case 0x67da: goto loc_67da;
        case 0x67de: goto loc_67de;
        case 0x67e2: goto loc_67e2;
        case 0x67e5: goto loc_67e5;
        case 0x67e8: goto loc_67e8;
        case 0x67ee: goto loc_67ee;
        case 0x67f1: goto loc_67f1;
        case 0x67f9: goto loc_67f9;
        case 0x67fc: goto loc_67fc;
        case 0x6808: goto loc_6808;
        case 0x6810: goto loc_6810;
        case 0x681d: goto loc_681d;
        default: break;
    }

loc_67c8:
    /* LD (BC),A */
    /* 36:67c8 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 36:67c9 */     ctx->bc++;
    /* LD BC,$cd00 */
    /* 36:67ca */     ctx->bc = 0xcd00;
    /* LD BC,$200c */
    /* 36:67cd */     ctx->bc = 0x200c;
    /* LD C,$3e */
    /* 36:67d0 */     ctx->c = 0x3e;
    /* LD BC,$1ecd */
    /* 36:67d2 */     ctx->bc = 0x1ecd;
    /* LD L,H */
    /* 36:67d5 */     ctx->l = ctx->h;
    /* XOR A */
    /* 36:67d6 */     gb_xor8(ctx, ctx->a);
    /* CALL $6c05 */
    /* 36:67d7 */     gb_push16(ctx, 0x67da);
    ctx->pc = 0x6c05;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    return;
loc_67da:
    /* LD (HL),A */
    /* 36:67da */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $6c0a */
    /* 36:67db */     gb_push16(ctx, 0x67de);
    ctx->pc = 0x6c0a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_67de:
    /* LD (HL),A */
    /* 36:67de */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $6a79 */
    /* 36:67df */     gb_push16(ctx, 0x67e2);
    ctx->pc = 0x6a79;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_67e2:
    /* CALL $3b1a */
    /* 36:67e2 */     gb_push16(ctx, 0x67e5);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_67e5:
    /* CALL $66dd */
    /* 36:67e5 */     gb_push16(ctx, 0x67e8);
    ctx->pc = 0x66dd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_67e8:
    /* LDH A,($FF00+$e7) */
    /* 36:67e8 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $01 */
    /* 36:67ea */     gb_and8(ctx, 0x01);
    /* JR NZ,26 */
    /* 36:67ec */     if (!ctx->f_z) {
        ctx->pc = 0x6808;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x67ee;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_67ee:
    /* CALL $6c19 */
    /* 36:67ee */     gb_push16(ctx, 0x67f1);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_67f1:
    /* LD A,(HL) */
    /* 36:67f1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 36:67f2 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $01 */
    /* 36:67f3 */     gb_and8(ctx, 0x01);
    /* LD (HL),A */
    /* 36:67f5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* AND A */
    /* 36:67f6 */     gb_and8(ctx, ctx->a);
    /* JR NZ,15 */
    /* 36:67f7 */     if (!ctx->f_z) {
        ctx->pc = 0x6808;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x67f9;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_67f9:
    /* CALL $6c14 */
    /* 36:67f9 */     gb_push16(ctx, 0x67fc);
    ctx->pc = 0x6c14;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_67fc:
    /* LD A,(HL) */
    /* 36:67fc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH HL */
    /* 36:67fd */     gb_push16(ctx, ctx->hl);
    /* LD E,A */
    /* 36:67fe */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 36:67ff */     ctx->d = 0x00;
    /* LD HL,$67c8 */
    /* 36:6801 */     ctx->hl = 0x67c8;
    /* ADD HL,DE */
    /* 36:6804 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 36:6805 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* POP HL */
    /* 36:6806 */     ctx->hl = gb_pop16(ctx);
    /* LD (HL),A */
    /* 36:6807 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x6808;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_6808:
    /* LD HL,$c410 */
    /* 36:6808 */     ctx->hl = 0xc410;
    /* ADD HL,BC */
    /* 36:680b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:680c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 36:680d */     gb_and8(ctx, ctx->a);
    /* JR Z,13 */
    /* 36:680e */     if (ctx->f_z) {
        ctx->pc = 0x681d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6810;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6810:
    /* LD HL,$c340 */
    /* 36:6810 */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 36:6813 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:6814 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* OR $80 */
    /* 36:6815 */     gb_or8(ctx, 0x80);
    /* LD (HL),A */
    /* 36:6817 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$04 */
    /* 36:6818 */     ctx->a = 0x04;
    /* CALL $6c1e */
    /* 36:681a */     gb_push16(ctx, 0x681d);
    ctx->pc = 0x6c1e;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_681d:
    /* RET */
    /* 36:681d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:681e */
void func_36_681e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x681e: goto loc_681e;
        case 0x6823: goto loc_6823;
        case 0x6828: goto loc_6828;
        case 0x682a: goto loc_682a;
        case 0x682f: goto loc_682f;
        case 0x6830: goto loc_6830;
        default: break;
    }

loc_681e:
    /* LD A,(HL) */
    /* 36:681e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* BIT 7,A */
    /* 36:681f */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,7 */
    /* 36:6821 */     if (ctx->f_z) {
        ctx->pc = 0x682a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6823;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6823:
    /* ADD A,D */
    /* 36:6823 */     gb_add8(ctx, ctx->d);
    /* BIT 7,A */
    /* 36:6824 */     gb_bit(ctx, 7, ctx->a);
    /* JR NZ,8 */
    /* 36:6826 */     if (!ctx->f_z) {
        ctx->pc = 0x6830;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6828;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6828:
    /* JR 5 */
    /* 36:6828 */     gb_tick(ctx, 12);
    ctx->pc = 0x682f; return;
loc_682a:
    /* SUB D */
    /* 36:682a */     gb_sub8(ctx, ctx->d);
    /* BIT 7,A */
    /* 36:682b */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,1 */
    /* 36:682d */     if (ctx->f_z) {
        ctx->pc = 0x6830;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x682f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_682f:
    /* XOR A */
    /* 36:682f */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x6830;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6830:
    /* LD (HL),A */
    /* 36:6830 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 36:6831 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
}

/* Function at 36:6832 */
void func_36_6832(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6832: goto loc_6832;
        case 0x683b: goto loc_683b;
        default: break;
    }

loc_6832:
    /* LD HL,$c410 */
    /* 36:6832 */     ctx->hl = 0xc410;
    /* ADD HL,BC */
    /* 36:6835 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$00 */
    /* 36:6836 */     gb_write8(ctx, ctx->hl, 0x00);
    /* CALL $3b09 */
    /* 36:6838 */     gb_push16(ctx, 0x683b);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_683b:
    /* RET */
    /* 36:683b */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:683c */
void func_36_683c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x683c: goto loc_683c;
        case 0x683f: goto loc_683f;
        case 0x6847: goto loc_6847;
        case 0x6854: goto loc_6854;
        case 0x6856: goto loc_6856;
        case 0x6864: goto loc_6864;
        case 0x686d: goto loc_686d;
        default: break;
    }

loc_683c:
    /* CALL $3b1a */
    /* 36:683c */     gb_push16(ctx, 0x683f);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_683f:
    /* LD HL,$c410 */
    /* 36:683f */     ctx->hl = 0xc410;
    /* ADD HL,BC */
    /* 36:6842 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:6843 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 36:6844 */     gb_and8(ctx, ctx->a);
    /* JR Z,15 */
    /* 36:6845 */     if (ctx->f_z) {
        ctx->pc = 0x6856;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6847;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6847:
    /* LD HL,$c340 */
    /* 36:6847 */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 36:684a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:684b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* OR $80 */
    /* 36:684c */     gb_or8(ctx, 0x80);
    /* LD (HL),A */
    /* 36:684e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$04 */
    /* 36:684f */     ctx->a = 0x04;
    /* CALL $6c1e */
    /* 36:6851 */     gb_push16(ctx, 0x6854);
    ctx->pc = 0x6c1e;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_6854:
    /* JR 23 */
    /* 36:6854 */     gb_tick(ctx, 12);
    ctx->pc = 0x686d; return;
loc_6856:
    /* LD HL,$c340 */
    /* 36:6856 */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 36:6859 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:685a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* OR $80 */
    /* 36:685b */     gb_or8(ctx, 0x80);
    /* LD (HL),A */
    /* 36:685d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$ea) */
    /* 36:685e */     ctx->a = gb_read8(ctx, 0xffea);
    /* CP $06 */
    /* 36:6860 */     gb_cp8(ctx, 0x06);
    /* JR NC,9 */
    /* 36:6862 */     if (!ctx->f_c) {
        ctx->pc = 0x686d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6864;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_6864:
    /* LD A,(HL) */
    /* 36:6864 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $7f */
    /* 36:6865 */     gb_and8(ctx, 0x7f);
    /* LD (HL),A */
    /* 36:6867 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$01 */
    /* 36:6868 */     ctx->a = 0x01;
    /* CALL $6c1e */
    /* 36:686a */     gb_push16(ctx, 0x686d);
    ctx->pc = 0x6c1e;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_686d:
    /* RET */
    /* 36:686d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:686e */
void func_36_686e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x686e: goto loc_686e;
        case 0x6873: goto loc_6873;
        case 0x6878: goto loc_6878;
        case 0x687a: goto loc_687a;
        case 0x6880: goto loc_6880;
        case 0x6885: goto loc_6885;
        case 0x6887: goto loc_6887;
        case 0x688b: goto loc_688b;
        case 0x68a1: goto loc_68a1;
        case 0x68a4: goto loc_68a4;
        default: break;
    }

loc_686e:
    /* LD E,$28 */
    /* 36:686e */     ctx->e = 0x28;
    /* CALL $6c3a */
    /* 36:6870 */     gb_push16(ctx, 0x6873);
    ctx->pc = 0x6c3a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6873:
    /* LD A,(HL) */
    /* 36:6873 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $50 */
    /* 36:6874 */     gb_cp8(ctx, 0x50);
    /* JR C,2 */
    /* 36:6876 */     if (ctx->f_c) {
        ctx->pc = 0x687a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6878;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6878:
    /* LD E,$78 */
    /* 36:6878 */     ctx->e = 0x78;
    ctx->pc = 0x687a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_687a:
    /* LD (HL),E */
    /* 36:687a */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD E,$30 */
    /* 36:687b */     ctx->e = 0x30;
    /* CALL $6c3f */
    /* 36:687d */     gb_push16(ctx, 0x6880);
    ctx->pc = 0x6c3f;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_6880:
    /* LD A,(HL) */
    /* 36:6880 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $48 */
    /* 36:6881 */     gb_cp8(ctx, 0x48);
    /* JR C,2 */
    /* 36:6883 */     if (ctx->f_c) {
        ctx->pc = 0x6887;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6885;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6885:
    /* LD E,$60 */
    /* 36:6885 */     ctx->e = 0x60;
    ctx->pc = 0x6887;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6887:
    /* LD (HL),E */
    /* 36:6887 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* CALL $6c0f */
    /* 36:6888 */     gb_push16(ctx, 0x688b);
    ctx->pc = 0x6c0f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_688b:
    /* LD (HL),$10 */
    /* 36:688b */     gb_write8(ctx, ctx->hl, 0x10);
    /* JR 18 */
    /* 36:688d */     gb_tick(ctx, 12);
    ctx->pc = 0x68a1; return;
loc_68a1:
    /* CALL $3b09 */
    /* 36:68a1 */     gb_push16(ctx, 0x68a4);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_68a4:
    /* RET */
    /* 36:68a4 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:688f */
void func_36_688f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x688f: goto loc_688f;
        case 0x6892: goto loc_6892;
        case 0x6896: goto loc_6896;
        case 0x689b: goto loc_689b;
        case 0x68a0: goto loc_68a0;
        case 0x68a1: goto loc_68a1;
        case 0x68a4: goto loc_68a4;
        default: break;
    }

loc_688f:
    /* CALL $6c0f */
    /* 36:688f */     gb_push16(ctx, 0x6892);
    ctx->pc = 0x6c0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6892:
    /* DEC (HL) */
    /* 36:6892 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* CALL $6b03 */
    /* 36:6893 */     gb_push16(ctx, 0x6896);
    ctx->pc = 0x6b03;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6896:
    /* LD A,(HL) */
    /* 36:6896 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* BIT 7,A */
    /* 36:6897 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,9 */
    /* 36:6899 */     if (ctx->f_z) {
        ctx->pc = 0x68a4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x689b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_689b:
    /* XOR A */
    /* 36:689b */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 36:689c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $6c0f */
    /* 36:689d */     gb_push16(ctx, 0x68a0);
    ctx->pc = 0x6c0f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_68a0:
    /* LD (HL),A */
    /* 36:68a0 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x68a1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_68a1:
    /* CALL $3b09 */
    /* 36:68a1 */     gb_push16(ctx, 0x68a4);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_68a4:
    /* RET */
    /* 36:68a4 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:68a5 */
void func_36_68a5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x68a5: goto loc_68a5;
        case 0x68b8: goto loc_68b8;
        case 0x68bd: goto loc_68bd;
        case 0x68c2: goto loc_68c2;
        case 0x68cd: goto loc_68cd;
        case 0x68da: goto loc_68da;
        case 0x68e3: goto loc_68e3;
        case 0x68e8: goto loc_68e8;
        case 0x68ea: goto loc_68ea;
        case 0x68ee: goto loc_68ee;
        case 0x68f2: goto loc_68f2;
        case 0x68f6: goto loc_68f6;
        case 0x68fd: goto loc_68fd;
        case 0x6902: goto loc_6902;
        default: break;
    }

loc_68a5:
    /* LD E,(HL) */
    /* 36:68a5 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD E,C */
    /* 36:68a6 */     ctx->e = ctx->c;
    /* LD H,E */
    /* 36:68a7 */     ctx->h = ctx->e;
    /* LDH A,($FF00+$eb) */
    /* 36:68a8 */     ctx->a = gb_read8(ctx, 0xffeb);
    /* SUB $e9 */
    /* 36:68aa */     gb_sub8(ctx, 0xe9);
    /* LD E,A */
    /* 36:68ac */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 36:68ad */     ctx->d = 0x00;
    /* LD HL,$68a5 */
    /* 36:68af */     ctx->hl = 0x68a5;
    /* ADD HL,DE */
    /* 36:68b2 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 36:68b3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 36:68b4 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* CALL $6be6 */
    /* 36:68b5 */     gb_push16(ctx, 0x68b8);
    ctx->pc = 0x6be6;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    return;
loc_68b8:
    /* POP AF */
    /* 36:68b8 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* DEC HL */
    /* 36:68b9 */     ctx->hl--;
    /* CP (HL) */
    /* 36:68ba */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,29 */
    /* 36:68bb */     if (!ctx->f_z) {
        ctx->pc = 0x68da;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x68bd;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_68bd:
    /* LD A,$0c */
    /* 36:68bd */     ctx->a = 0x0c;
    /* CALL $6c1e */
    /* 36:68bf */     gb_push16(ctx, 0x68c2);
    ctx->pc = 0x6c1e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_68c2:
    /* LD HL,$c340 */
    /* 36:68c2 */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 36:68c5 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:68c6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* OR $f0 */
    /* 36:68c7 */     gb_or8(ctx, 0xf0);
    /* LD (HL),A */
    /* 36:68c9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $6be6 */
    /* 36:68ca */     gb_push16(ctx, 0x68cd);
    ctx->pc = 0x6be6;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_68cd:
    /* LDH A,($FF00+$eb) */
    /* 36:68cd */     ctx->a = gb_read8(ctx, 0xffeb);
    /* SUB $e9 */
    /* 36:68cf */     gb_sub8(ctx, 0xe9);
    /* ADD A,$67 */
    /* 36:68d1 */     gb_add8(ctx, 0x67);
    /* LD (HL),A */
    /* 36:68d3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$04 */
    /* 36:68d4 */     ctx->a = 0x04;
    /* LDH ($FF00+$f4),A */
    /* 36:68d6 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* JR 40 */
    /* 36:68d8 */     gb_tick(ctx, 12);
    ctx->pc = 0x6902; return;
loc_68da:
    /* LD A,$1d */
    /* 36:68da */     ctx->a = 0x1d;
    /* LDH ($FF00+$f2),A */
    /* 36:68dc */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD E,$10 */
    /* 36:68de */     ctx->e = 0x10;
    /* CALL $6c3a */
    /* 36:68e0 */     gb_push16(ctx, 0x68e3);
    ctx->pc = 0x6c3a;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_68e3:
    /* LD A,(HL) */
    /* 36:68e3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $50 */
    /* 36:68e4 */     gb_cp8(ctx, 0x50);
    /* JR C,2 */
    /* 36:68e6 */     if (ctx->f_c) {
        ctx->pc = 0x68ea;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x68e8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_68e8:
    /* LD E,$f0 */
    /* 36:68e8 */     ctx->e = 0xf0;
    ctx->pc = 0x68ea;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_68ea:
    /* XOR A */
    /* 36:68ea */     gb_xor8(ctx, ctx->a);
    /* CALL $6c0a */
    /* 36:68eb */     gb_push16(ctx, 0x68ee);
    ctx->pc = 0x6c0a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_68ee:
    /* LD (HL),A */
    /* 36:68ee */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $6c05 */
    /* 36:68ef */     gb_push16(ctx, 0x68f2);
    ctx->pc = 0x6c05;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_68f2:
    /* LD (HL),E */
    /* 36:68f2 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* CALL $6c0f */
    /* 36:68f3 */     gb_push16(ctx, 0x68f6);
    ctx->pc = 0x6c0f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_68f6:
    /* LD (HL),$10 */
    /* 36:68f6 */     gb_write8(ctx, ctx->hl, 0x10);
    /* LD A,$18 */
    /* 36:68f8 */     ctx->a = 0x18;
    /* CALL $6c9a */
    /* 36:68fa */     gb_push16(ctx, 0x68fd);
    ctx->pc = 0x6c9a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_68fd:
    /* LD A,$09 */
    /* 36:68fd */     ctx->a = 0x09;
    /* CALL $6c1e */
    /* 36:68ff */     gb_push16(ctx, 0x6902);
    ctx->pc = 0x6c1e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6902:
    /* RET */
    /* 36:6902 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:6903 */
void func_36_6903(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6903: goto loc_6903;
        case 0x6906: goto loc_6906;
        case 0x6908: goto loc_6908;
        case 0x690b: goto loc_690b;
        case 0x690f: goto loc_690f;
        case 0x6912: goto loc_6912;
        case 0x6915: goto loc_6915;
        case 0x6919: goto loc_6919;
        case 0x691c: goto loc_691c;
        case 0x691f: goto loc_691f;
        case 0x6924: goto loc_6924;
        case 0x6929: goto loc_6929;
        case 0x692e: goto loc_692e;
        case 0x6935: goto loc_6935;
        default: break;
    }

loc_6903:
    /* CALL $0c01 */
    /* 36:6903 */     gb_push16(ctx, 0x6906);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6906:
    /* JR NZ,45 */
    /* 36:6906 */     if (!ctx->f_z) {
        ctx->pc = 0x6935;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6908;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6908:
    /* CALL $6c05 */
    /* 36:6908 */     gb_push16(ctx, 0x690b);
    ctx->pc = 0x6c05;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_690b:
    /* LD A,(HL) */
    /* 36:690b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 36:690c */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 36:690d */     if (ctx->f_z) {
        ctx->pc = 0x6912;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x690f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_690f:
    /* CALL $6a79 */
    /* 36:690f */     gb_push16(ctx, 0x6912);
    ctx->pc = 0x6a79;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6912:
    /* CALL $6c0f */
    /* 36:6912 */     gb_push16(ctx, 0x6915);
    ctx->pc = 0x6c0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6915:
    /* DEC (HL) */
    /* 36:6915 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* CALL $6b03 */
    /* 36:6916 */     gb_push16(ctx, 0x6919);
    ctx->pc = 0x6b03;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6919:
    /* CALL $3b1a */
    /* 36:6919 */     gb_push16(ctx, 0x691c);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_691c:
    /* CALL $6c44 */
    /* 36:691c */     gb_push16(ctx, 0x691f);
    ctx->pc = 0x6c44;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_691f:
    /* LD A,(HL) */
    /* 36:691f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* BIT 7,A */
    /* 36:6920 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,17 */
    /* 36:6922 */     if (ctx->f_z) {
        ctx->pc = 0x6935;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6924;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6924:
    /* XOR A */
    /* 36:6924 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 36:6925 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $6c0f */
    /* 36:6926 */     gb_push16(ctx, 0x6929);
    ctx->pc = 0x6c0f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6929:
    /* LD (HL),$08 */
    /* 36:6929 */     gb_write8(ctx, ctx->hl, 0x08);
    /* CALL $6c05 */
    /* 36:692b */     gb_push16(ctx, 0x692e);
    ctx->pc = 0x6c05;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_692e:
    /* SRA (HL) */
    /* 36:692e */     gb_write8(ctx, ctx->hl, gb_sra(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,$0a */
    /* 36:6930 */     ctx->a = 0x0a;
    /* CALL $6c1e */
    /* 36:6932 */     gb_push16(ctx, 0x6935);
    ctx->pc = 0x6c1e;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_6935:
    /* RET */
    /* 36:6935 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:6936 */
void func_36_6936(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6936: goto loc_6936;
        case 0x6939: goto loc_6939;
        case 0x693c: goto loc_693c;
        case 0x6940: goto loc_6940;
        case 0x6944: goto loc_6944;
        case 0x6948: goto loc_6948;
        case 0x694d: goto loc_694d;
        case 0x6952: goto loc_6952;
        case 0x6955: goto loc_6955;
        default: break;
    }

loc_6936:
    /* CALL $6a79 */
    /* 36:6936 */     gb_push16(ctx, 0x6939);
    ctx->pc = 0x6a79;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6939:
    /* CALL $6c0f */
    /* 36:6939 */     gb_push16(ctx, 0x693c);
    ctx->pc = 0x6c0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_693c:
    /* DEC (HL) */
    /* 36:693c */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* CALL $6b03 */
    /* 36:693d */     gb_push16(ctx, 0x6940);
    ctx->pc = 0x6b03;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6940:
    /* PUSH BC */
    /* 36:6940 */     gb_push16(ctx, ctx->bc);
    /* CALL $3b1a */
    /* 36:6941 */     gb_push16(ctx, 0x6944);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_6944:
    /* POP BC */
    /* 36:6944 */     ctx->bc = gb_pop16(ctx);
    /* CALL $6c44 */
    /* 36:6945 */     gb_push16(ctx, 0x6948);
    ctx->pc = 0x6c44;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6948:
    /* LD A,(HL) */
    /* 36:6948 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* BIT 7,A */
    /* 36:6949 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,8 */
    /* 36:694b */     if (ctx->f_z) {
        ctx->pc = 0x6955;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x694d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_694d:
    /* LD A,$20 */
    /* 36:694d */     ctx->a = 0x20;
    /* CALL $6c9a */
    /* 36:694f */     gb_push16(ctx, 0x6952);
    ctx->pc = 0x6c9a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6952:
    /* CALL $3b09 */
    /* 36:6952 */     gb_push16(ctx, 0x6955);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6955:
    /* RET */
    /* 36:6955 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:6956 */
void func_36_6956(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6956: goto loc_6956;
        case 0x6959: goto loc_6959;
        case 0x695b: goto loc_695b;
        case 0x6960: goto loc_6960;
        case 0x6964: goto loc_6964;
        case 0x696a: goto loc_696a;
        case 0x6972: goto loc_6972;
        default: break;
    }

loc_6956:
    /* CALL $0c01 */
    /* 36:6956 */     gb_push16(ctx, 0x6959);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6959:
    /* JR NZ,23 */
    /* 36:6959 */     if (!ctx->f_z) {
        ctx->pc = 0x6972;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x695b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_695b:
    /* XOR A */
    /* 36:695b */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 36:695c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $6c0f */
    /* 36:695d */     gb_push16(ctx, 0x6960);
    ctx->pc = 0x6c0f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6960:
    /* LD (HL),A */
    /* 36:6960 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $6c05 */
    /* 36:6961 */     gb_push16(ctx, 0x6964);
    ctx->pc = 0x6c05;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6964:
    /* LD (HL),A */
    /* 36:6964 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$01 */
    /* 36:6965 */     ctx->a = 0x01;
    /* CALL $6c1e */
    /* 36:6967 */     gb_push16(ctx, 0x696a);
    ctx->pc = 0x6c1e;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_696a:
    /* LD HL,$c340 */
    /* 36:696a */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 36:696d */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:696e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $7f */
    /* 36:696f */     gb_and8(ctx, 0x7f);
    /* LD (HL),A */
    /* 36:6971 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x6972;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6972:
    /* RET */
    /* 36:6972 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:6973 */
void func_36_6973(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6973: goto loc_6973;
        case 0x6976: goto loc_6976;
        case 0x697f: goto loc_697f;
        case 0x6983: goto loc_6983;
        case 0x6987: goto loc_6987;
        case 0x698f: goto loc_698f;
        case 0x6998: goto loc_6998;
        case 0x699e: goto loc_699e;
        case 0x69a3: goto loc_69a3;
        case 0x69a6: goto loc_69a6;
        case 0x69a9: goto loc_69a9;
        case 0x69b0: goto loc_69b0;
        default: break;
    }

loc_6973:
    /* LD E,$00 */
    /* 36:6973 */     ctx->e = 0x00;
    /* LD D,E */
    /* 36:6975 */     ctx->d = ctx->e;
    ctx->pc = 0x6976;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6976:
    /* LD HL,$c3a0 */
    /* 36:6976 */     ctx->hl = 0xc3a0;
    /* ADD HL,DE */
    /* 36:6979 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 36:697a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $e9 */
    /* 36:697b */     gb_cp8(ctx, 0xe9);
    /* JR Z,8 */
    /* 36:697d */     if (ctx->f_z) {
        ctx->pc = 0x6987;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x697f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_697f:
    /* CP $ea */
    /* 36:697f */     gb_cp8(ctx, 0xea);
    /* JR Z,4 */
    /* 36:6981 */     if (ctx->f_z) {
        ctx->pc = 0x6987;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6983;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6983:
    /* CP $eb */
    /* 36:6983 */     gb_cp8(ctx, 0xeb);
    /* JR NZ,17 */
    /* 36:6985 */     if (!ctx->f_z) {
        ctx->pc = 0x6998;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6987;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6987:
    /* LD HL,$c280 */
    /* 36:6987 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 36:698a */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 36:698b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 36:698c */     gb_and8(ctx, ctx->a);
    /* JR Z,9 */
    /* 36:698d */     if (ctx->f_z) {
        ctx->pc = 0x6998;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x698f;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_698f:
    /* LD HL,$c290 */
    /* 36:698f */     ctx->hl = 0xc290;
    /* ADD HL,DE */
    /* 36:6992 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 36:6993 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0c */
    /* 36:6994 */     gb_cp8(ctx, 0x0c);
    /* JR C,24 */
    /* 36:6996 */     if (ctx->f_c) {
        ctx->pc = 0x69b0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6998;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6998:
    /* INC E */
    /* 36:6998 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,E */
    /* 36:6999 */     ctx->a = ctx->e;
    /* CP $10 */
    /* 36:699a */     gb_cp8(ctx, 0x10);
    /* JR NZ,-40 */
    /* 36:699c */     if (!ctx->f_z) {
        ctx->pc = 0x6976;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x699e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_699e:
    /* LD A,$18 */
    /* 36:699e */     ctx->a = 0x18;
    /* CALL $6c9a */
    /* 36:69a0 */     gb_push16(ctx, 0x69a3);
    ctx->pc = 0x6c9a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_69a3:
    /* CALL $3b09 */
    /* 36:69a3 */     gb_push16(ctx, 0x69a6);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_69a6:
    /* CALL $6be6 */
    /* 36:69a6 */     gb_push16(ctx, 0x69a9);
    ctx->pc = 0x6be6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_69a9:
    /* LDH A,($FF00+$eb) */
    /* 36:69a9 */     ctx->a = gb_read8(ctx, 0xffeb);
    /* SUB $e9 */
    /* 36:69ab */     gb_sub8(ctx, 0xe9);
    /* ADD A,$67 */
    /* 36:69ad */     gb_add8(ctx, 0x67);
    /* LD (HL),A */
    /* 36:69af */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x69b0;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_69b0:
    /* RET */
    /* 36:69b0 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:69b1 */
void func_36_69b1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x69b1: goto loc_69b1;
        case 0x69b7: goto loc_69b7;
        case 0x69b9: goto loc_69b9;
        case 0x69c9: goto loc_69c9;
        case 0x69ce: goto loc_69ce;
        case 0x69d4: goto loc_69d4;
        case 0x69d8: goto loc_69d8;
        case 0x69e0: goto loc_69e0;
        case 0x69e3: goto loc_69e3;
        default: break;
    }

loc_69b1:
    /* LD E,A */
    /* 36:69b1 */     ctx->e = ctx->a;
    /* LD E,D */
    /* 36:69b2 */     ctx->e = ctx->d;
    /* LD H,H */
    /* 36:69b3 */     ctx->h = ctx->h;
    /* CALL $0c01 */
    /* 36:69b4 */     gb_push16(ctx, 0x69b7);
    ctx->pc = 0xc01;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_69b7:
    /* JR NZ,42 */
    /* 36:69b7 */     if (!ctx->f_z) {
        ctx->pc = 0x69e3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x69b9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_69b9:
    /* LDH A,($FF00+$eb) */
    /* 36:69b9 */     ctx->a = gb_read8(ctx, 0xffeb);
    /* SUB $e9 */
    /* 36:69bb */     gb_sub8(ctx, 0xe9);
    /* LD E,A */
    /* 36:69bd */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 36:69be */     ctx->d = 0x00;
    /* LD HL,$69b1 */
    /* 36:69c0 */     ctx->hl = 0x69b1;
    /* ADD HL,DE */
    /* 36:69c3 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 36:69c4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 36:69c5 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* CALL $6be6 */
    /* 36:69c6 */     gb_push16(ctx, 0x69c9);
    ctx->pc = 0x6be6;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_69c9:
    /* POP AF */
    /* 36:69c9 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 36:69ca */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $6c3a */
    /* 36:69cb */     gb_push16(ctx, 0x69ce);
    ctx->pc = 0x6c3a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_69ce:
    /* LD A,(HL) */
    /* 36:69ce */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d7),A */
    /* 36:69cf */     gb_write8(ctx, 0xffd7, ctx->a);
    /* CALL $6c3f */
    /* 36:69d1 */     gb_push16(ctx, 0x69d4);
    ctx->pc = 0x6c3f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_69d4:
    /* LD A,(HL) */
    /* 36:69d4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $6c44 */
    /* 36:69d5 */     gb_push16(ctx, 0x69d8);
    ctx->pc = 0x6c44;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_69d8:
    /* SUB (HL) */
    /* 36:69d8 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$d8),A */
    /* 36:69d9 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$02 */
    /* 36:69db */     ctx->a = 0x02;
    /* CALL $0cc3 */
    /* 36:69dd */     gb_push16(ctx, 0x69e0);
    ctx->pc = 0xcc3;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_69e0:
    /* CALL $3f55 */
    /* 36:69e0 */     gb_push16(ctx, 0x69e3);
    ctx->pc = 0x3f55;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_69e3:
    /* RET */
    /* 36:69e3 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:69e4 */
void func_36_69e4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x69e4: goto loc_69e4;
        case 0x69f0: goto loc_69f0;
        case 0x69fd: goto loc_69fd;
        case 0x6a03: goto loc_6a03;
        case 0x6a09: goto loc_6a09;
        case 0x6a21: goto loc_6a21;
        case 0x6a3b: goto loc_6a3b;
        case 0x6a49: goto loc_6a49;
        case 0x6a51: goto loc_6a51;
        case 0x6a56: goto loc_6a56;
        default: break;
    }

loc_69e4:
    /* SUB B */
    /* 36:69e4 */     gb_sub8(ctx, ctx->b);
    /* LD H,(HL) */
    /* 36:69e5 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LDH A,($FF00+$66) */
    /* 36:69e6 */     ctx->a = gb_read8(ctx, 0xff66);
    /* LD D,B */
    /* 36:69e8 */     ctx->d = ctx->b;
    /* LD H,A */
    /* 36:69e9 */     ctx->h = ctx->a;
    /* OR B */
    /* 36:69ea */     gb_or8(ctx, ctx->b);
    /* LD H,A */
    /* 36:69eb */     ctx->h = ctx->a;
    /* LDH ($FF00+$67),A */
    /* 36:69ec */     gb_write8(ctx, 0xff67, ctx->a);
    /* STOP */
    /* 36:69ee */     gb_stop(ctx);
loc_69f0:
    /* LDH A,($FF00+$eb) */
    /* 36:69f0 */     ctx->a = gb_read8(ctx, 0xffeb);
    /* SUB $e9 */
    /* 36:69f2 */     gb_sub8(ctx, 0xe9);
    /* SLA r */
    /* 36:69f4 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 36:69f6 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD D,$00 */
    /* 36:69f8 */     ctx->d = 0x00;
    /* CALL $6c19 */
    /* 36:69fa */     gb_push16(ctx, 0x69fd);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_69fd:
    /* LDH A,($FF00+$f0) */
    /* 36:69fd */     ctx->a = gb_read8(ctx, 0xfff0);
    /* CP $06 */
    /* 36:69ff */     gb_cp8(ctx, 0x06);
    /* JR NC,6 */
    /* 36:6a01 */     if (!ctx->f_c) {
        ctx->pc = 0x6a09;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6a03;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6a03:
    /* LDH A,($FF00+$ea) */
    /* 36:6a03 */     ctx->a = gb_read8(ctx, 0xffea);
    /* CP $05 */
    /* 36:6a05 */     gb_cp8(ctx, 0x05);
    /* JR Z,24 */
    /* 36:6a07 */     if (ctx->f_z) {
        ctx->pc = 0x6a21;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6a09;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6a09:
    /* LD A,(HL) */
    /* 36:6a09 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 36:6a0a */     ctx->l = ctx->a;
    /* SLA r */
    /* 36:6a0b */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,L */
    /* 36:6a0d */     gb_add8(ctx, ctx->l);
    /* SLA r */
    /* 36:6a0e */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 36:6a10 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 36:6a12 */     ctx->e = ctx->a;
    /* PUSH DE */
    /* 36:6a13 */     gb_push16(ctx, ctx->de);
    /* LDH A,($FF00+$d7) */
    /* 36:6a14 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD E,A */
    /* 36:6a16 */     ctx->e = ctx->a;
    /* LD HL,$69ea */
    /* 36:6a17 */     ctx->hl = 0x69ea;
    /* ADD HL,DE */
    /* 36:6a1a */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 36:6a1b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 36:6a1b */     ctx->hl++;
    /* LD H,(HL) */
    /* 36:6a1c */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 36:6a1d */     ctx->l = ctx->a;
    /* POP DE */
    /* 36:6a1e */     ctx->de = gb_pop16(ctx);
    /* JR 40 */
    /* 36:6a1f */     gb_tick(ctx, 12);
    ctx->pc = 0x6a49; return;
loc_6a21:
    /* LD A,(HL) */
    /* 36:6a21 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 36:6a22 */     ctx->l = ctx->a;
    /* SLA r */
    /* 36:6a23 */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,L */
    /* 36:6a25 */     gb_add8(ctx, ctx->l);
    /* SLA r */
    /* 36:6a26 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 36:6a28 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 36:6a2a */     ctx->e = ctx->a;
    /* PUSH DE */
    /* 36:6a2b */     gb_push16(ctx, ctx->de);
    /* LDH A,($FF00+$d7) */
    /* 36:6a2c */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD E,A */
    /* 36:6a2e */     ctx->e = ctx->a;
    /* LD HL,$69e4 */
    /* 36:6a2f */     ctx->hl = 0x69e4;
    /* ADD HL,DE */
    /* 36:6a32 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 36:6a33 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 36:6a33 */     ctx->hl++;
    /* LD H,(HL) */
    /* 36:6a34 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 36:6a35 */     ctx->l = ctx->a;
    /* POP DE */
    /* 36:6a36 */     ctx->de = gb_pop16(ctx);
    /* PUSH HL */
    /* 36:6a37 */     gb_push16(ctx, ctx->hl);
    /* CALL $6c14 */
    /* 36:6a38 */     gb_push16(ctx, 0x6a3b);
    ctx->pc = 0x6c14;
    gb_tick(ctx, 168);
    if (ctx->stopped) return;
    return;
loc_6a3b:
    /* LD A,(HL) */
    /* 36:6a3b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 36:6a3c */     ctx->l = ctx->a;
    /* SLA r */
    /* 36:6a3d */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,L */
    /* 36:6a3f */     gb_add8(ctx, ctx->l);
    /* SLA r */
    /* 36:6a40 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 36:6a42 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 36:6a44 */     ctx->a = gb_sla(ctx, ctx->a);
    /* POP HL */
    /* 36:6a46 */     ctx->hl = gb_pop16(ctx);
    /* ADD HL,DE */
    /* 36:6a47 */     gb_add16(ctx, ctx->de);
    /* LD E,A */
    /* 36:6a48 */     ctx->e = ctx->a;
    ctx->pc = 0x6a49;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_6a49:
    /* ADD HL,DE */
    /* 36:6a49 */     gb_add16(ctx, ctx->de);
    /* LD C,$03 */
    /* 36:6a4a */     ctx->c = 0x03;
    /* LD A,$36 */
    /* 36:6a4c */     ctx->a = 0x36;
    /* CALL $0a4f */
    /* 36:6a4e */     gb_push16(ctx, 0x6a51);
    ctx->pc = 0xa4f;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_6a51:
    /* LD A,$03 */
    /* 36:6a51 */     ctx->a = 0x03;
    /* CALL $3d97 */
    /* 36:6a53 */     gb_push16(ctx, 0x6a56);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6a56:
    /* RET */
    /* 36:6a56 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:6a57 */
void func_36_6a57(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6a57: goto loc_6a57;
        case 0x6a5d: goto loc_6a5d;
        case 0x6a64: goto loc_6a64;
        case 0x6a71: goto loc_6a71;
        case 0x6a77: goto loc_6a77;
        case 0x6a78: goto loc_6a78;
        default: break;
    }

loc_6a57:
    /* LDH A,($FF00+$ea) */
    /* 36:6a57 */     ctx->a = gb_read8(ctx, 0xffea);
    /* CP $05 */
    /* 36:6a59 */     gb_cp8(ctx, 0x05);
    /* JR NZ,26 */
    /* 36:6a5b */     if (!ctx->f_z) {
        ctx->pc = 0x6a77;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6a5d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6a5d:
    /* LD A,($db95) */
    /* 36:6a5d */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $07 */
    /* 36:6a60 */     gb_cp8(ctx, 0x07);
    /* JR Z,19 */
    /* 36:6a62 */     if (ctx->f_z) {
        ctx->pc = 0x6a77;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6a64;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6a64:
    /* LD A,($c19f) */
    /* 36:6a64 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* LD HL,$c1a8 */
    /* 36:6a67 */     ctx->hl = 0xc1a8;
    /* OR (HL) */
    /* 36:6a6a */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c14f */
    /* 36:6a6b */     ctx->hl = 0xc14f;
    /* OR (HL) */
    /* 36:6a6e */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,6 */
    /* 36:6a6f */     if (!ctx->f_z) {
        ctx->pc = 0x6a77;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6a71;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_6a71:
    /* LD A,($c124) */
    /* 36:6a71 */     ctx->a = gb_read8(ctx, 0xc124);
    /* AND A */
    /* 36:6a74 */     gb_and8(ctx, ctx->a);
    /* JR Z,1 */
    /* 36:6a75 */     if (ctx->f_z) {
        ctx->pc = 0x6a78;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6a77;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6a77:
    /* POP AF */
    /* 36:6a77 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x6a78;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6a78:
    /* RET */
    /* 36:6a78 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:6a79 */
void func_36_6a79(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6a79: goto loc_6a79;
        case 0x6a7c: goto loc_6a7c;
        case 0x6a84: goto loc_6a84;
        default: break;
    }

loc_6a79:
    /* CALL $6a86 */
    /* 36:6a79 */     gb_push16(ctx, 0x6a7c);
    ctx->pc = 0x6a86;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6a7c:
    /* PUSH BC */
    /* 36:6a7c */     gb_push16(ctx, ctx->bc);
    /* LD A,C */
    /* 36:6a7d */     ctx->a = ctx->c;
    /* ADD A,$10 */
    /* 36:6a7e */     gb_add8(ctx, 0x10);
    /* LD C,A */
    /* 36:6a80 */     ctx->c = ctx->a;
    /* CALL $6a86 */
    /* 36:6a81 */     gb_push16(ctx, 0x6a84);
    ctx->pc = 0x6a86;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_6a84:
    /* POP BC */
    /* 36:6a84 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 36:6a85 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 36:6a86 */
void func_36_6a86(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6a86: goto loc_6a86;
        case 0x6a89: goto loc_6a89;
        case 0x6a8c: goto loc_6a8c;
        case 0x6a9c: goto loc_6a9c;
        case 0x6aa3: goto loc_6aa3;
        case 0x6aa5: goto loc_6aa5;
        default: break;
    }

loc_6a86:
    /* CALL $6c05 */
    /* 36:6a86 */     gb_push16(ctx, 0x6a89);
    ctx->pc = 0x6c05;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6a89:
    /* LD A,(HL) */
    /* 36:6a89 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 36:6a8a */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 36:6a8b */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6a8c;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6a8c:
    /* PUSH AF */
    /* 36:6a8c */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* SWAP r */
    /* 36:6a8d */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $f0 */
    /* 36:6a8f */     gb_and8(ctx, 0xf0);
    /* LD HL,$c260 */
    /* 36:6a91 */     ctx->hl = 0xc260;
    /* ADD HL,BC */
    /* 36:6a94 */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 36:6a95 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 36:6a96 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RL r */
    /* 36:6a97 */     ctx->d = gb_rl(ctx, ctx->d);
    /* CALL $6c3a */
    /* 36:6a99 */     gb_push16(ctx, 0x6a9c);
    ctx->pc = 0x6c3a;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_6a9c:
    /* POP AF */
    /* 36:6a9c */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD E,$00 */
    /* 36:6a9d */     ctx->e = 0x00;
    /* BIT 7,A */
    /* 36:6a9f */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 36:6aa1 */     if (ctx->f_z) {
        ctx->pc = 0x6aa5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6aa3;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6aa3:
    /* LD E,$f0 */
    /* 36:6aa3 */     ctx->e = 0xf0;
    ctx->pc = 0x6aa5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6aa5:
    /* SWAP r */
    /* 36:6aa5 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 36:6aa7 */     gb_and8(ctx, 0x0f);
    /* OR E */
    /* 36:6aa9 */     gb_or8(ctx, ctx->e);
    /* RR r */
    /* 36:6aaa */     ctx->d = gb_rr(ctx, ctx->d);
    /* ADC A,(HL) */
    /* 36:6aac */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 36:6aad */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 36:6aae */     gb_ret(ctx);
    gb_tick(ctx, 60);
    return;
}

/* Function at 36:6aaf */
void func_36_6aaf(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6aaf: goto loc_6aaf;
        case 0x6abd: goto loc_6abd;
        case 0x6ac9: goto loc_6ac9;
        case 0x6ad0: goto loc_6ad0;
        case 0x6ad4: goto loc_6ad4;
        case 0x6adc: goto loc_6adc;
        case 0x6af2: goto loc_6af2;
        case 0x6af9: goto loc_6af9;
        case 0x6aff: goto loc_6aff;
        case 0x6b01: goto loc_6b01;
        default: break;
    }

loc_6aaf:
    /* LD E,$00 */
    /* 36:6aaf */     ctx->e = 0x00;
    /* LDH A,($FF00+$99) */
    /* 36:6ab1 */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$ffef */
    /* 36:6ab3 */     ctx->hl = 0xffef;
    /* SUB (HL) */
    /* 36:6ab6 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$04 */
    /* 36:6ab7 */     gb_add8(ctx, 0x04);
    /* CP $08 */
    /* 36:6ab9 */     gb_cp8(ctx, 0x08);
    /* JR NC,68 */
    /* 36:6abb */     if (!ctx->f_c) {
        ctx->pc = 0x6b01;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6abd;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_6abd:
    /* LDH A,($FF00+$98) */
    /* 36:6abd */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$ffee */
    /* 36:6abf */     ctx->hl = 0xffee;
    /* SUB (HL) */
    /* 36:6ac2 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$10 */
    /* 36:6ac3 */     gb_add8(ctx, 0x10);
    /* CP $18 */
    /* 36:6ac5 */     gb_cp8(ctx, 0x18);
    /* JR NC,56 */
    /* 36:6ac7 */     if (!ctx->f_c) {
        ctx->pc = 0x6b01;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6ac9;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_6ac9:
    /* INC E */
    /* 36:6ac9 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LDH A,($FF00+$eb) */
    /* 36:6aca */     ctx->a = gb_read8(ctx, 0xffeb);
    /* CP $b5 */
    /* 36:6acc */     gb_cp8(ctx, 0xb5);
    /* JR Z,12 */
    /* 36:6ace */     if (ctx->f_z) {
        ctx->pc = 0x6adc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6ad0;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6ad0:
    /* PUSH DE */
    /* 36:6ad0 */     gb_push16(ctx, ctx->de);
    /* CALL $6bc2 */
    /* 36:6ad1 */     gb_push16(ctx, 0x6ad4);
    ctx->pc = 0x6bc2;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_6ad4:
    /* LDH A,($FF00+$9e) */
    /* 36:6ad4 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* XOR $01 */
    /* 36:6ad6 */     gb_xor8(ctx, 0x01);
    /* CP E */
    /* 36:6ad8 */     gb_cp8(ctx, ctx->e);
    /* POP DE */
    /* 36:6ad9 */     ctx->de = gb_pop16(ctx);
    /* JR NZ,37 */
    /* 36:6ada */     if (!ctx->f_z) {
        ctx->pc = 0x6b01;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6adc;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6adc:
    /* LD HL,$c1ad */
    /* 36:6adc */     ctx->hl = 0xc1ad;
    /* LD (HL),$01 */
    /* 36:6adf */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD A,($c19f) */
    /* 36:6ae1 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* LD HL,$c14f */
    /* 36:6ae4 */     ctx->hl = 0xc14f;
    /* OR (HL) */
    /* 36:6ae7 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c146 */
    /* 36:6ae8 */     ctx->hl = 0xc146;
    /* OR (HL) */
    /* 36:6aeb */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c134 */
    /* 36:6aec */     ctx->hl = 0xc134;
    /* OR (HL) */
    /* 36:6aef */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,15 */
    /* 36:6af0 */     if (!ctx->f_z) {
        ctx->pc = 0x6b01;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6af2;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_6af2:
    /* LD A,($db9a) */
    /* 36:6af2 */     ctx->a = gb_read8(ctx, 0xdb9a);
    /* CP $80 */
    /* 36:6af5 */     gb_cp8(ctx, 0x80);
    /* JR NZ,8 */
    /* 36:6af7 */     if (!ctx->f_z) {
        ctx->pc = 0x6b01;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6af9;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6af9:
    /* LDH A,($FF00+$cc) */
    /* 36:6af9 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $10 */
    /* 36:6afb */     gb_and8(ctx, 0x10);
    /* JR Z,2 */
    /* 36:6afd */     if (ctx->f_z) {
        ctx->pc = 0x6b01;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6aff;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6aff:
    /* SCF */
    /* 36:6aff */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* RET */
    /* 36:6b00 */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
loc_6b01:
    /* AND A */
    /* 36:6b01 */     gb_and8(ctx, ctx->a);
    /* RET */
    /* 36:6b02 */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
}

/* Function at 36:6b03 */
void func_36_6b03(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6b03: goto loc_6b03;
        case 0x6b06: goto loc_6b06;
        case 0x6b09: goto loc_6b09;
        case 0x6b19: goto loc_6b19;
        case 0x6b20: goto loc_6b20;
        case 0x6b22: goto loc_6b22;
        default: break;
    }

loc_6b03:
    /* CALL $6c0f */
    /* 36:6b03 */     gb_push16(ctx, 0x6b06);
    ctx->pc = 0x6c0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6b06:
    /* LD A,(HL) */
    /* 36:6b06 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 36:6b07 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 36:6b08 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6b09;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6b09:
    /* PUSH AF */
    /* 36:6b09 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* SWAP r */
    /* 36:6b0a */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $f0 */
    /* 36:6b0c */     gb_and8(ctx, 0xf0);
    /* LD HL,$c330 */
    /* 36:6b0e */     ctx->hl = 0xc330;
    /* ADD HL,BC */
    /* 36:6b11 */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 36:6b12 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 36:6b13 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RL r */
    /* 36:6b14 */     ctx->d = gb_rl(ctx, ctx->d);
    /* CALL $6c44 */
    /* 36:6b16 */     gb_push16(ctx, 0x6b19);
    ctx->pc = 0x6c44;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_6b19:
    /* POP AF */
    /* 36:6b19 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD E,$00 */
    /* 36:6b1a */     ctx->e = 0x00;
    /* BIT 7,A */
    /* 36:6b1c */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 36:6b1e */     if (ctx->f_z) {
        ctx->pc = 0x6b22;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6b20;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6b20:
    /* LD E,$f0 */
    /* 36:6b20 */     ctx->e = 0xf0;
    ctx->pc = 0x6b22;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6b22:
    /* SWAP r */
    /* 36:6b22 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 36:6b24 */     gb_and8(ctx, 0x0f);
    /* OR E */
    /* 36:6b26 */     gb_or8(ctx, ctx->e);
    /* RR r */
    /* 36:6b27 */     ctx->d = gb_rr(ctx, ctx->d);
    /* ADC A,(HL) */
    /* 36:6b29 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 36:6b2a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 36:6b2b */     gb_ret(ctx);
    gb_tick(ctx, 60);
    return;
}

/* Function at 36:6b04 */
void func_36_6b04(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6b04: goto loc_6b04;
        case 0x6b06: goto loc_6b06;
        case 0x6b09: goto loc_6b09;
        case 0x6b19: goto loc_6b19;
        case 0x6b20: goto loc_6b20;
        case 0x6b22: goto loc_6b22;
        default: break;
    }

loc_6b04:
    /* RRCA */
    /* 36:6b04 */     gb_rrca(ctx);
    /* LD L,H */
    /* 36:6b05 */     ctx->l = ctx->h;
    ctx->pc = 0x6b06;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6b06:
    /* LD A,(HL) */
    /* 36:6b06 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 36:6b07 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 36:6b08 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6b09;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6b09:
    /* PUSH AF */
    /* 36:6b09 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* SWAP r */
    /* 36:6b0a */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $f0 */
    /* 36:6b0c */     gb_and8(ctx, 0xf0);
    /* LD HL,$c330 */
    /* 36:6b0e */     ctx->hl = 0xc330;
    /* ADD HL,BC */
    /* 36:6b11 */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 36:6b12 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 36:6b13 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RL r */
    /* 36:6b14 */     ctx->d = gb_rl(ctx, ctx->d);
    /* CALL $6c44 */
    /* 36:6b16 */     gb_push16(ctx, 0x6b19);
    ctx->pc = 0x6c44;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_6b19:
    /* POP AF */
    /* 36:6b19 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD E,$00 */
    /* 36:6b1a */     ctx->e = 0x00;
    /* BIT 7,A */
    /* 36:6b1c */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 36:6b1e */     if (ctx->f_z) {
        ctx->pc = 0x6b22;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6b20;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6b20:
    /* LD E,$f0 */
    /* 36:6b20 */     ctx->e = 0xf0;
    ctx->pc = 0x6b22;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6b22:
    /* SWAP r */
    /* 36:6b22 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 36:6b24 */     gb_and8(ctx, 0x0f);
    /* OR E */
    /* 36:6b26 */     gb_or8(ctx, ctx->e);
    /* RR r */
    /* 36:6b27 */     ctx->d = gb_rr(ctx, ctx->d);
    /* ADC A,(HL) */
    /* 36:6b29 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 36:6b2a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 36:6b2b */     gb_ret(ctx);
    gb_tick(ctx, 60);
    return;
}

/* Function at 36:6b2c */
void func_36_6b2c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6b2c: goto loc_6b2c;
        case 0x6b34: goto loc_6b34;
        case 0x6b39: goto loc_6b39;
        case 0x6b3c: goto loc_6b3c;
        case 0x6b41: goto loc_6b41;
        case 0x6b4b: goto loc_6b4b;
        case 0x6b54: goto loc_6b54;
        case 0x6b58: goto loc_6b58;
        case 0x6b61: goto loc_6b61;
        case 0x6b64: goto loc_6b64;
        case 0x6b67: goto loc_6b67;
        case 0x6b6c: goto loc_6b6c;
        case 0x6b72: goto loc_6b72;
        default: break;
    }

loc_6b2c:
    /* LD HL,$c410 */
    /* 36:6b2c */     ctx->hl = 0xc410;
    /* ADD HL,BC */
    /* 36:6b2f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:6b30 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 36:6b31 */     gb_and8(ctx, ctx->a);
    /* JR Z,62 */
    /* 36:6b32 */     if (ctx->f_z) {
        ctx->pc = 0x6b72;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6b34;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6b34:
    /* DEC A */
    /* 36:6b34 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD (HL),A */
    /* 36:6b35 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3e85 */
    /* 36:6b36 */     gb_push16(ctx, 0x6b39);
    ctx->pc = 0x3e85;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6b39:
    /* CALL $6c05 */
    /* 36:6b39 */     gb_push16(ctx, 0x6b3c);
    ctx->pc = 0x6c05;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6b3c:
    /* LD A,(HL) */
    /* 36:6b3c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 36:6b3d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* CALL $6c0a */
    /* 36:6b3e */     gb_push16(ctx, 0x6b41);
    ctx->pc = 0x6c0a;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_6b41:
    /* LD A,(HL) */
    /* 36:6b41 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 36:6b42 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD HL,$c3f0 */
    /* 36:6b43 */     ctx->hl = 0xc3f0;
    /* ADD HL,BC */
    /* 36:6b46 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:6b47 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $6c05 */
    /* 36:6b48 */     gb_push16(ctx, 0x6b4b);
    ctx->pc = 0x6c05;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_6b4b:
    /* LD (HL),A */
    /* 36:6b4b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c400 */
    /* 36:6b4c */     ctx->hl = 0xc400;
    /* ADD HL,BC */
    /* 36:6b4f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:6b50 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $6c0a */
    /* 36:6b51 */     gb_push16(ctx, 0x6b54);
    ctx->pc = 0x6c0a;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_6b54:
    /* LD (HL),A */
    /* 36:6b54 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $6a79 */
    /* 36:6b55 */     gb_push16(ctx, 0x6b58);
    ctx->pc = 0x6a79;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6b58:
    /* LD HL,$c430 */
    /* 36:6b58 */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 36:6b5b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:6b5c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $20 */
    /* 36:6b5d */     gb_and8(ctx, 0x20);
    /* JR NZ,3 */
    /* 36:6b5f */     if (!ctx->f_z) {
        ctx->pc = 0x6b64;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6b61;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6b61:
    /* CALL $3b1a */
    /* 36:6b61 */     gb_push16(ctx, 0x6b64);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6b64:
    /* CALL $6c0a */
    /* 36:6b64 */     gb_push16(ctx, 0x6b67);
    ctx->pc = 0x6c0a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6b67:
    /* POP AF */
    /* 36:6b67 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 36:6b68 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $6c05 */
    /* 36:6b69 */     gb_push16(ctx, 0x6b6c);
    ctx->pc = 0x6c05;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_6b6c:
    /* POP AF */
    /* 36:6b6c */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 36:6b6d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP AF */
    /* 36:6b6e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* CALL $3ea6 */
    /* 36:6b6f */     gb_push16(ctx, 0x6b72);
    ctx->pc = 0x3ea6;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_6b72:
    /* RET */
    /* 36:6b72 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:6b73 */
void func_36_6b73(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6b73: goto loc_6b73;
        case 0x6b76: goto loc_6b76;
        case 0x6b78: goto loc_6b78;
        case 0x6b7b: goto loc_6b7b;
        case 0x6b81: goto loc_6b81;
        case 0x6b8c: goto loc_6b8c;
        case 0x6b92: goto loc_6b92;
        case 0x6b99: goto loc_6b99;
        case 0x6b9c: goto loc_6b9c;
        case 0x6b9f: goto loc_6b9f;
        default: break;
    }

loc_6b73:
    /* CALL $3b51 */
    /* 36:6b73 */     gb_push16(ctx, 0x6b76);
    ctx->pc = 0x3b51;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6b76:
    /* JR NC,39 */
    /* 36:6b76 */     if (!ctx->f_c) {
        ctx->pc = 0x6b9f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6b78;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6b78:
    /* CALL $0cba */
    /* 36:6b78 */     gb_push16(ctx, 0x6b7b);
    ctx->pc = 0xcba;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6b7b:
    /* LD A,($c1a6) */
    /* 36:6b7b */     ctx->a = gb_read8(ctx, 0xc1a6);
    /* AND A */
    /* 36:6b7e */     gb_and8(ctx, ctx->a);
    /* JR Z,17 */
    /* 36:6b7f */     if (ctx->f_z) {
        ctx->pc = 0x6b92;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6b81;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6b81:
    /* LD E,A */
    /* 36:6b81 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 36:6b82 */     ctx->d = ctx->b;
    /* LD HL,$c39f */
    /* 36:6b83 */     ctx->hl = 0xc39f;
    /* ADD HL,DE */
    /* 36:6b86 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 36:6b87 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $03 */
    /* 36:6b88 */     gb_cp8(ctx, 0x03);
    /* JR NZ,6 */
    /* 36:6b8a */     if (!ctx->f_z) {
        ctx->pc = 0x6b92;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6b8c;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_6b8c:
    /* LD HL,$c28f */
    /* 36:6b8c */     ctx->hl = 0xc28f;
    /* ADD HL,DE */
    /* 36:6b8f */     gb_add16(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 36:6b90 */     gb_write8(ctx, ctx->hl, 0x00);
    ctx->pc = 0x6b92;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6b92:
    /* LD A,($c14a) */
    /* 36:6b92 */     ctx->a = gb_read8(ctx, 0xc14a);
    /* LD E,A */
    /* 36:6b95 */     ctx->e = ctx->a;
    /* CALL $0cb2 */
    /* 36:6b96 */     gb_push16(ctx, 0x6b99);
    ctx->pc = 0xcb2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_6b99:
    /* CALL $178d */
    /* 36:6b99 */     gb_push16(ctx, 0x6b9c);
    ctx->pc = 0x178d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6b9c:
    /* LD A,E */
    /* 36:6b9c */     ctx->a = ctx->e;
    /* SCF */
    /* 36:6b9d */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* RET */
    /* 36:6b9e */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_6b9f:
    /* AND A */
    /* 36:6b9f */     gb_and8(ctx, ctx->a);
    /* RET */
    /* 36:6ba0 */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
}

/* Function at 36:6ba1 */
void func_36_6ba1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6ba1: goto loc_6ba1;
        case 0x6ba8: goto loc_6ba8;
        case 0x6bad: goto loc_6bad;
        case 0x6bb0: goto loc_6bb0;
        default: break;
    }

loc_6ba1:
    /* LD E,$00 */
    /* 36:6ba1 */     ctx->e = 0x00;
    /* LDH A,($FF00+$98) */
    /* 36:6ba3 */     ctx->a = gb_read8(ctx, 0xff98);
    /* CALL $6c3a */
    /* 36:6ba5 */     gb_push16(ctx, 0x6ba8);
    ctx->pc = 0x6c3a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_6ba8:
    /* SUB (HL) */
    /* 36:6ba8 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* BIT 7,A */
    /* 36:6ba9 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,3 */
    /* 36:6bab */     if (ctx->f_z) {
        ctx->pc = 0x6bb0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6bad;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6bad:
    /* INC E */
    /* 36:6bad */     ctx->e = gb_inc8(ctx, ctx->e);
    /* CPL */
    /* 36:6bae */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 36:6baf */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x6bb0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6bb0:
    /* RET */
    /* 36:6bb0 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:6bb1 */
void func_36_6bb1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6bb1: goto loc_6bb1;
        case 0x6bb8: goto loc_6bb8;
        case 0x6bbd: goto loc_6bbd;
        case 0x6bc1: goto loc_6bc1;
        default: break;
    }

loc_6bb1:
    /* LD E,$04 */
    /* 36:6bb1 */     ctx->e = 0x04;
    /* LDH A,($FF00+$99) */
    /* 36:6bb3 */     ctx->a = gb_read8(ctx, 0xff99);
    /* CALL $6c3f */
    /* 36:6bb5 */     gb_push16(ctx, 0x6bb8);
    ctx->pc = 0x6c3f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_6bb8:
    /* SUB (HL) */
    /* 36:6bb8 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* BIT 7,A */
    /* 36:6bb9 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,4 */
    /* 36:6bbb */     if (ctx->f_z) {
        ctx->pc = 0x6bc1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6bbd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6bbd:
    /* LD E,$02 */
    /* 36:6bbd */     ctx->e = 0x02;
    /* CPL */
    /* 36:6bbf */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 36:6bc0 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x6bc1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6bc1:
    /* RET */
    /* 36:6bc1 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:6bc2 */
void func_36_6bc2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6bc2: goto loc_6bc2;
        case 0x6bc5: goto loc_6bc5;
        case 0x6bcd: goto loc_6bcd;
        case 0x6bd5: goto loc_6bd5;
        case 0x6bd7: goto loc_6bd7;
        case 0x6bde: goto loc_6bde;
        case 0x6be2: goto loc_6be2;
        case 0x6be4: goto loc_6be4;
        default: break;
    }

loc_6bc2:
    /* CALL $6ba1 */
    /* 36:6bc2 */     gb_push16(ctx, 0x6bc5);
    ctx->pc = 0x6ba1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6bc5:
    /* LD D,A */
    /* 36:6bc5 */     ctx->d = ctx->a;
    /* PUSH AF */
    /* 36:6bc6 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,E */
    /* 36:6bc7 */     ctx->a = ctx->e;
    /* LDH ($FF00+$d7),A */
    /* 36:6bc8 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* CALL $6bb1 */
    /* 36:6bca */     gb_push16(ctx, 0x6bcd);
    ctx->pc = 0x6bb1;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_6bcd:
    /* LD D,A */
    /* 36:6bcd */     ctx->d = ctx->a;
    /* LD A,E */
    /* 36:6bce */     ctx->a = ctx->e;
    /* XOR $06 */
    /* 36:6bcf */     gb_xor8(ctx, 0x06);
    /* CP $04 */
    /* 36:6bd1 */     gb_cp8(ctx, 0x04);
    /* JR NZ,2 */
    /* 36:6bd3 */     if (!ctx->f_z) {
        ctx->pc = 0x6bd7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6bd5;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6bd5:
    /* LD A,$03 */
    /* 36:6bd5 */     ctx->a = 0x03;
    ctx->pc = 0x6bd7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6bd7:
    /* LDH ($FF00+$d8),A */
    /* 36:6bd7 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,D */
    /* 36:6bd9 */     ctx->a = ctx->d;
    /* POP DE */
    /* 36:6bda */     ctx->de = gb_pop16(ctx);
    /* CP D */
    /* 36:6bdb */     gb_cp8(ctx, ctx->d);
    /* JR NC,4 */
    /* 36:6bdc */     if (!ctx->f_c) {
        ctx->pc = 0x6be2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6bde;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6bde:
    /* LDH A,($FF00+$d7) */
    /* 36:6bde */     ctx->a = gb_read8(ctx, 0xffd7);
    /* JR 2 */
    /* 36:6be0 */     gb_tick(ctx, 12);
    ctx->pc = 0x6be4; return;
loc_6be2:
    /* LDH A,($FF00+$d8) */
    /* 36:6be2 */     ctx->a = gb_read8(ctx, 0xffd8);
    ctx->pc = 0x6be4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6be4:
    /* LD E,A */
    /* 36:6be4 */     ctx->e = ctx->a;
    /* RET */
    /* 36:6be5 */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
}

/* Function at 36:6be6 */
void func_36_6be6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6be6: goto loc_6be6;
        case 0x6be9: goto loc_6be9;
        case 0x6bf4: goto loc_6bf4;
        default: break;
    }

loc_6be6:
    /* CALL $6c3a */
    /* 36:6be6 */     gb_push16(ctx, 0x6be9);
    ctx->pc = 0x6c3a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6be9:
    /* LD A,(HL) */
    /* 36:6be9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $01 */
    /* 36:6bea */     gb_sub8(ctx, 0x01);
    /* AND $f0 */
    /* 36:6bec */     gb_and8(ctx, 0xf0);
    /* SWAP r */
    /* 36:6bee */     ctx->a = gb_swap(ctx, ctx->a);
    /* LD E,A */
    /* 36:6bf0 */     ctx->e = ctx->a;
    /* CALL $6c3f */
    /* 36:6bf1 */     gb_push16(ctx, 0x6bf4);
    ctx->pc = 0x6c3f;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_6bf4:
    /* LD A,(HL) */
    /* 36:6bf4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $07 */
    /* 36:6bf5 */     gb_sub8(ctx, 0x07);
    /* AND $f0 */
    /* 36:6bf7 */     gb_and8(ctx, 0xf0);
    /* OR E */
    /* 36:6bf9 */     gb_or8(ctx, ctx->e);
    /* LD E,A */
    /* 36:6bfa */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 36:6bfb */     ctx->d = 0x00;
    /* LD HL,$d711 */
    /* 36:6bfd */     ctx->hl = 0xd711;
    /* LD A,H */
    /* 36:6c00 */     ctx->a = ctx->h;
    /* ADD HL,DE */
    /* 36:6c01 */     gb_add16(ctx, ctx->de);
    /* LD H,A */
    /* 36:6c02 */     ctx->h = ctx->a;
    /* LD A,(HL) */
    /* 36:6c03 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RET */
    /* 36:6c04 */     gb_ret(ctx);
    gb_tick(ctx, 92);
    return;
}

/* Function at 36:6c0f */
void func_36_6c0f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6c0f: goto loc_6c0f;
        case 0x6c12: goto loc_6c12;
        default: break;
    }

loc_6c0f:
    /* LD HL,$c320 */
    /* 36:6c0f */     ctx->hl = 0xc320;
    ctx->pc = 0x6c12;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6c12:
    /* ADD HL,BC */
    /* 36:6c12 */     gb_add16(ctx, ctx->bc);
    /* RET */
    /* 36:6c13 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
}

/* Function at 36:6c10 */
void func_36_6c10(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6bd5: goto loc_6bd5;
        case 0x6bd7: goto loc_6bd7;
        case 0x6bde: goto loc_6bde;
        case 0x6be2: goto loc_6be2;
        case 0x6be4: goto loc_6be4;
        case 0x6c10: goto loc_6c10;
        case 0x6c12: goto loc_6c12;
        default: break;
    }

loc_6bd5:
    /* LD A,$03 */
    /* 36:6bd5 */     ctx->a = 0x03;
    ctx->pc = 0x6bd7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6bd7:
    /* LDH ($FF00+$d8),A */
    /* 36:6bd7 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,D */
    /* 36:6bd9 */     ctx->a = ctx->d;
    /* POP DE */
    /* 36:6bda */     ctx->de = gb_pop16(ctx);
    /* CP D */
    /* 36:6bdb */     gb_cp8(ctx, ctx->d);
    /* JR NC,4 */
    /* 36:6bdc */     if (!ctx->f_c) {
        ctx->pc = 0x6be2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6bde;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6bde:
    /* LDH A,($FF00+$d7) */
    /* 36:6bde */     ctx->a = gb_read8(ctx, 0xffd7);
    /* JR 2 */
    /* 36:6be0 */     gb_tick(ctx, 12);
    ctx->pc = 0x6be4; return;
loc_6be2:
    /* LDH A,($FF00+$d8) */
    /* 36:6be2 */     ctx->a = gb_read8(ctx, 0xffd8);
    ctx->pc = 0x6be4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6be4:
    /* LD E,A */
    /* 36:6be4 */     ctx->e = ctx->a;
    /* RET */
    /* 36:6be5 */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
loc_6c10:
    /* JR NZ,-61 */
    /* 36:6c10 */     if (!ctx->f_z) {
        ctx->pc = 0x6bd5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6c12;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6c12:
    /* ADD HL,BC */
    /* 36:6c12 */     gb_add16(ctx, ctx->bc);
    /* RET */
    /* 36:6c13 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
}

/* Function at 36:6c24 */
void func_36_6c24(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6c24: goto loc_6c24;
        case 0x6c27: goto loc_6c27;
        default: break;
    }

loc_6c24:
    /* CALL $6c19 */
    /* 36:6c24 */     gb_push16(ctx, 0x6c27);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c27:
    /* LD A,(HL) */
    /* 36:6c27 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $01 */
    /* 36:6c28 */     gb_xor8(ctx, 0x01);
    /* LD (HL),A */
    /* 36:6c2a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 36:6c2b */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 36:6c2c */
void func_36_6c2c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6c2c: goto loc_6c2c;
        case 0x6c31: goto loc_6c31;
        case 0x6c34: goto loc_6c34;
        default: break;
    }

loc_6c2c:
    /* LDH A,($FF00+$e7) */
    /* 36:6c2c */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 36:6c2e */     gb_and8(ctx, 0x07);
    /* RET NZ */
    /* 36:6c30 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6c31;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6c31:
    /* CALL $6c19 */
    /* 36:6c31 */     gb_push16(ctx, 0x6c34);
    ctx->pc = 0x6c19;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c34:
    /* LD A,(HL) */
    /* 36:6c34 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 36:6c35 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $01 */
    /* 36:6c36 */     gb_and8(ctx, 0x01);
    /* LD (HL),A */
    /* 36:6c38 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 36:6c39 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 36:6c45 */
void func_36_6c45(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6c45: goto loc_6c45;
        default: break;
    }

loc_6c45:
    /* STOP */
    /* 36:6c45 */     gb_stop(ctx);
    /* ADD HL,BC */
    /* 36:6c47 */     gb_add16(ctx, ctx->bc);
    /* RET */
    /* 36:6c48 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 36:6c5d */
void func_36_6c5d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6c5d: goto loc_6c5d;
        case 0x6c66: goto loc_6c66;
        default: break;
    }

loc_6c5d:
    /* LD HL,$ff70 */
    /* 36:6c5d */     ctx->hl = 0xff70;
    /* LD (HL),$02 */
    /* 36:6c60 */     gb_write8(ctx, ctx->hl, 0x02);
    /* PUSH HL */
    /* 36:6c62 */     gb_push16(ctx, ctx->hl);
    /* CALL $6c49 */
    /* 36:6c63 */     gb_push16(ctx, 0x6c66);
    ctx->pc = 0x6c49;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_6c66:
    /* LD (HL),A */
    /* 36:6c66 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP HL */
    /* 36:6c67 */     ctx->hl = gb_pop16(ctx);
    /* LD (HL),$00 */
    /* 36:6c68 */     gb_write8(ctx, ctx->hl, 0x00);
    /* RET */
    /* 36:6c6a */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
}

/* Function at 36:6c6b */
void func_36_6c6b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6c6b: goto loc_6c6b;
        case 0x6c74: goto loc_6c74;
        default: break;
    }

loc_6c6b:
    /* LD HL,$ff70 */
    /* 36:6c6b */     ctx->hl = 0xff70;
    /* LD (HL),$02 */
    /* 36:6c6e */     gb_write8(ctx, ctx->hl, 0x02);
    /* PUSH HL */
    /* 36:6c70 */     gb_push16(ctx, ctx->hl);
    /* CALL $6c4e */
    /* 36:6c71 */     gb_push16(ctx, 0x6c74);
    ctx->pc = 0x6c4e;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_6c74:
    /* LD (HL),A */
    /* 36:6c74 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP HL */
    /* 36:6c75 */     ctx->hl = gb_pop16(ctx);
    /* LD (HL),$00 */
    /* 36:6c76 */     gb_write8(ctx, ctx->hl, 0x00);
    /* RET */
    /* 36:6c78 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
}

/* Function at 36:6c79 */
void func_36_6c79(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6c79: goto loc_6c79;
        case 0x6c82: goto loc_6c82;
        default: break;
    }

loc_6c79:
    /* LD HL,$ff70 */
    /* 36:6c79 */     ctx->hl = 0xff70;
    /* LD (HL),$02 */
    /* 36:6c7c */     gb_write8(ctx, ctx->hl, 0x02);
    /* PUSH HL */
    /* 36:6c7e */     gb_push16(ctx, ctx->hl);
    /* CALL $6c49 */
    /* 36:6c7f */     gb_push16(ctx, 0x6c82);
    ctx->pc = 0x6c49;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_6c82:
    /* LD A,(HL) */
    /* 36:6c82 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* POP HL */
    /* 36:6c83 */     ctx->hl = gb_pop16(ctx);
    /* LD (HL),$00 */
    /* 36:6c84 */     gb_write8(ctx, ctx->hl, 0x00);
    /* RET */
    /* 36:6c86 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
}

/* Function at 36:6c87 */
void func_36_6c87(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6c87: goto loc_6c87;
        case 0x6c90: goto loc_6c90;
        default: break;
    }

loc_6c87:
    /* LD HL,$ff70 */
    /* 36:6c87 */     ctx->hl = 0xff70;
    /* LD (HL),$02 */
    /* 36:6c8a */     gb_write8(ctx, ctx->hl, 0x02);
    /* PUSH HL */
    /* 36:6c8c */     gb_push16(ctx, ctx->hl);
    /* CALL $6c4e */
    /* 36:6c8d */     gb_push16(ctx, 0x6c90);
    ctx->pc = 0x6c4e;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_6c90:
    /* LD A,(HL) */
    /* 36:6c90 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* POP HL */
    /* 36:6c91 */     ctx->hl = gb_pop16(ctx);
    /* LD (HL),$00 */
    /* 36:6c92 */     gb_write8(ctx, ctx->hl, 0x00);
    /* RET */
    /* 36:6c94 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
}

/* Function at 36:6ca7 */
void func_36_6ca7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6ca7: goto loc_6ca7;
        case 0x6cb0: goto loc_6cb0;
        case 0x6cb5: goto loc_6cb5;
        case 0x6cb9: goto loc_6cb9;
        case 0x6cbe: goto loc_6cbe;
        case 0x6cc1: goto loc_6cc1;
        case 0x6cc2: goto loc_6cc2;
        case 0x6cc5: goto loc_6cc5;
        case 0x6cca: goto loc_6cca;
        case 0x6cce: goto loc_6cce;
        case 0x6cd3: goto loc_6cd3;
        case 0x6cd6: goto loc_6cd6;
        case 0x6cd7: goto loc_6cd7;
        default: break;
    }

loc_6ca7:
    /* LD A,(DE) */
    /* 36:6ca7 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD L,A */
    /* 36:6ca8 */     ctx->l = ctx->a;
    /* INC DE */
    /* 36:6ca9 */     ctx->de++;
    /* LD A,(DE) */
    /* 36:6caa */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD D,A */
    /* 36:6cab */     ctx->d = ctx->a;
    /* LD E,L */
    /* 36:6cac */     ctx->e = ctx->l;
    /* CALL $6c3a */
    /* 36:6cad */     gb_push16(ctx, 0x6cb0);
    ctx->pc = 0x6c3a;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_6cb0:
    /* LD A,(HL) */
    /* 36:6cb0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $1c */
    /* 36:6cb1 */     gb_cp8(ctx, 0x1c);
    /* JR NC,4 */
    /* 36:6cb3 */     if (!ctx->f_c) {
        ctx->pc = 0x6cb9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6cb5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6cb5:
    /* LD A,$1c */
    /* 36:6cb5 */     ctx->a = 0x1c;
    /* JR 8 */
    /* 36:6cb7 */     gb_tick(ctx, 12);
    ctx->pc = 0x6cc1; return;
loc_6cb9:
    /* ADD A,E */
    /* 36:6cb9 */     gb_add8(ctx, ctx->e);
    /* CP $a0 */
    /* 36:6cba */     gb_cp8(ctx, 0xa0);
    /* JR C,4 */
    /* 36:6cbc */     if (ctx->f_c) {
        ctx->pc = 0x6cc2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6cbe;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6cbe:
    /* LD A,$a0 */
    /* 36:6cbe */     ctx->a = 0xa0;
    /* SUB E */
    /* 36:6cc0 */     gb_sub8(ctx, ctx->e);
    ctx->pc = 0x6cc1;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6cc1:
    /* LD (HL),A */
    /* 36:6cc1 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x6cc2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6cc2:
    /* CALL $6c3f */
    /* 36:6cc2 */     gb_push16(ctx, 0x6cc5);
    ctx->pc = 0x6c3f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6cc5:
    /* LD A,(HL) */
    /* 36:6cc5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $20 */
    /* 36:6cc6 */     gb_cp8(ctx, 0x20);
    /* JR NC,4 */
    /* 36:6cc8 */     if (!ctx->f_c) {
        ctx->pc = 0x6cce;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6cca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6cca:
    /* LD A,$20 */
    /* 36:6cca */     ctx->a = 0x20;
    /* JR 8 */
    /* 36:6ccc */     gb_tick(ctx, 12);
    ctx->pc = 0x6cd6; return;
loc_6cce:
    /* ADD A,E */
    /* 36:6cce */     gb_add8(ctx, ctx->e);
    /* CP $80 */
    /* 36:6ccf */     gb_cp8(ctx, 0x80);
    /* JR C,4 */
    /* 36:6cd1 */     if (ctx->f_c) {
        ctx->pc = 0x6cd7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6cd3;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6cd3:
    /* LD A,$80 */
    /* 36:6cd3 */     ctx->a = 0x80;
    /* SUB E */
    /* 36:6cd5 */     gb_sub8(ctx, ctx->e);
    ctx->pc = 0x6cd6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6cd6:
    /* LD (HL),A */
    /* 36:6cd6 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x6cd7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6cd7:
    /* RET */
    /* 36:6cd7 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:6d54 */
void func_36_6d54(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6d54: goto loc_6d54;
        case 0x6d55: goto loc_6d55;
        case 0x6d64: goto loc_6d64;
        case 0x6d69: goto loc_6d69;
        case 0x6d76: goto loc_6d76;
        case 0x6d89: goto loc_6d89;
        case 0x6d8f: goto loc_6d8f;
        case 0x6d96: goto loc_6d96;
        case 0x6d9a: goto loc_6d9a;
        case 0x6da5: goto loc_6da5;
        case 0x6db5: goto loc_6db5;
        case 0x6db8: goto loc_6db8;
        default: break;
    }

loc_6d54:
    /* RET C */
    /* 36:6d54 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x6d55;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6d55:
    /* LD L,H */
    /* 36:6d55 */     ctx->l = ctx->h;
    /* LDH ($FF00+$6c),A */
    /* 36:6d56 */     gb_write8(ctx, 0xff6c, ctx->a);
    /* ADD SP,108 */
    /* 36:6d58 */     gb_add_sp(ctx, 108);
    /* LDH A,($FF00+$6c) */
    /* 36:6d5a */     ctx->a = gb_read8(ctx, 0xff6c);
    /* LD HL,SP+108 */
    /* 36:6d5c */     gb_ld_hl_sp_n(ctx, 108);
    /* NOP */
    /* 36:6d5e */     /* NOP */
    /* LD L,L */
    /* 36:6d5f */     ctx->l = ctx->l;
    /* LD ($106d),SP */
    /* 36:6d60 */     gb_write16(ctx, 0x106d, ctx->sp);
    /* LD L,L */
    /* 36:6d63 */     ctx->l = ctx->l;
    ctx->pc = 0x6d64;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_6d64:
    /* LDH A,($FF00+$f7) */
    /* 36:6d64 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 36:6d66 */     gb_cp8(ctx, 0xff);
    /* RET NZ */
    /* 36:6d68 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6d69;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6d69:
    /* LD D,$00 */
    /* 36:6d69 */     ctx->d = 0x00;
    /* LDH A,($FF00+$f6) */
    /* 36:6d6b */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD E,A */
    /* 36:6d6d */     ctx->e = ctx->a;
    /* LD HL,$6d28 */
    /* 36:6d6e */     ctx->hl = 0x6d28;
    /* ADD HL,DE */
    /* 36:6d71 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 36:6d72 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 36:6d73 */     gb_and8(ctx, ctx->a);
    /* JR Z,25 */
    /* 36:6d74 */     if (ctx->f_z) {
        ctx->pc = 0x6d8f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6d76;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_6d76:
    /* SLA r */
    /* 36:6d76 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 36:6d78 */     ctx->e = ctx->a;
    /* LD HL,$6d52 */
    /* 36:6d79 */     ctx->hl = 0x6d52;
    /* ADD HL,DE */
    /* 36:6d7c */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 36:6d7d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 36:6d7d */     ctx->hl++;
    /* LD H,(HL) */
    /* 36:6d7e */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 36:6d7f */     ctx->l = ctx->a;
    /* LD DE,$dc48 */
    /* 36:6d80 */     ctx->de = 0xdc48;
    /* LD BC,$0008 */
    /* 36:6d83 */     ctx->bc = 0x0008;
    /* CALL $290b */
    /* 36:6d86 */     gb_push16(ctx, 0x6d89);
    ctx->pc = 0x290b;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_6d89:
    /* LD A,$01 */
    /* 36:6d89 */     ctx->a = 0x01;
    /* LD ($ddd1),A */
    /* 36:6d8b */     gb_write8(ctx, 0xddd1, ctx->a);
    /* RET */
    /* 36:6d8e */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_6d8f:
    /* LD HL,$6d3e */
    /* 36:6d8f */     ctx->hl = 0x6d3e;
    /* ADD HL,DE */
    /* 36:6d92 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 36:6d93 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 36:6d94 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 36:6d95 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6d96;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6d96:
    /* BIT 7,A */
    /* 36:6d96 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,11 */
    /* 36:6d98 */     if (ctx->f_z) {
        ctx->pc = 0x6da5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6d9a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6d9a:
    /* LD HL,$6d18 */
    /* 36:6d9a */     ctx->hl = 0x6d18;
    /* LD DE,$dc80 */
    /* 36:6d9d */     ctx->de = 0xdc80;
    /* LD BC,$0010 */
    /* 36:6da0 */     ctx->bc = 0x0010;
    /* JR 16 */
    /* 36:6da3 */     gb_tick(ctx, 12);
    ctx->pc = 0x6db5; return;
loc_6da5:
    /* SLA r */
    /* 36:6da5 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 36:6da7 */     ctx->e = ctx->a;
    /* LD HL,$6d52 */
    /* 36:6da8 */     ctx->hl = 0x6d52;
    /* ADD HL,DE */
    /* 36:6dab */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 36:6dac */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 36:6dac */     ctx->hl++;
    /* LD H,(HL) */
    /* 36:6dad */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 36:6dae */     ctx->l = ctx->a;
    /* LD DE,$dc88 */
    /* 36:6daf */     ctx->de = 0xdc88;
    /* LD BC,$0008 */
    /* 36:6db2 */     ctx->bc = 0x0008;
    ctx->pc = 0x6db5;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_6db5:
    /* CALL $290b */
    /* 36:6db5 */     gb_push16(ctx, 0x6db8);
    ctx->pc = 0x290b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6db8:
    /* LD A,$02 */
    /* 36:6db8 */     ctx->a = 0x02;
    /* LD ($ddd1),A */
    /* 36:6dba */     gb_write8(ctx, 0xddd1, ctx->a);
    /* RET */
    /* 36:6dbd */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 36:6d90 */
void func_36_6d90(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6d90: goto loc_6d90;
        case 0x6d96: goto loc_6d96;
        case 0x6d9a: goto loc_6d9a;
        case 0x6da5: goto loc_6da5;
        case 0x6db5: goto loc_6db5;
        case 0x6db8: goto loc_6db8;
        default: break;
    }

loc_6d90:
    /* LD A,$6d */
    /* 36:6d90 */     ctx->a = 0x6d;
    /* ADD HL,DE */
    /* 36:6d92 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 36:6d93 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 36:6d94 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 36:6d95 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6d96;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6d96:
    /* BIT 7,A */
    /* 36:6d96 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,11 */
    /* 36:6d98 */     if (ctx->f_z) {
        ctx->pc = 0x6da5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6d9a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6d9a:
    /* LD HL,$6d18 */
    /* 36:6d9a */     ctx->hl = 0x6d18;
    /* LD DE,$dc80 */
    /* 36:6d9d */     ctx->de = 0xdc80;
    /* LD BC,$0010 */
    /* 36:6da0 */     ctx->bc = 0x0010;
    /* JR 16 */
    /* 36:6da3 */     gb_tick(ctx, 12);
    ctx->pc = 0x6db5; return;
loc_6da5:
    /* SLA r */
    /* 36:6da5 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 36:6da7 */     ctx->e = ctx->a;
    /* LD HL,$6d52 */
    /* 36:6da8 */     ctx->hl = 0x6d52;
    /* ADD HL,DE */
    /* 36:6dab */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 36:6dac */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 36:6dac */     ctx->hl++;
    /* LD H,(HL) */
    /* 36:6dad */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 36:6dae */     ctx->l = ctx->a;
    /* LD DE,$dc88 */
    /* 36:6daf */     ctx->de = 0xdc88;
    /* LD BC,$0008 */
    /* 36:6db2 */     ctx->bc = 0x0008;
    ctx->pc = 0x6db5;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_6db5:
    /* CALL $290b */
    /* 36:6db5 */     gb_push16(ctx, 0x6db8);
    ctx->pc = 0x290b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6db8:
    /* LD A,$02 */
    /* 36:6db8 */     ctx->a = 0x02;
    /* LD ($ddd1),A */
    /* 36:6dba */     gb_write8(ctx, 0xddd1, ctx->a);
    /* RET */
    /* 36:6dbd */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 36:6da9 */
void func_36_6da9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6da9: goto loc_6da9;
        case 0x6db5: goto loc_6db5;
        case 0x6db8: goto loc_6db8;
        default: break;
    }

loc_6da9:
    /* LD D,D */
    /* 36:6da9 */     ctx->d = ctx->d;
    /* LD L,L */
    /* 36:6daa */     ctx->l = ctx->l;
    /* ADD HL,DE */
    /* 36:6dab */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 36:6dac */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 36:6dac */     ctx->hl++;
    /* LD H,(HL) */
    /* 36:6dad */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 36:6dae */     ctx->l = ctx->a;
    /* LD DE,$dc88 */
    /* 36:6daf */     ctx->de = 0xdc88;
    /* LD BC,$0008 */
    /* 36:6db2 */     ctx->bc = 0x0008;
    ctx->pc = 0x6db5;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_6db5:
    /* CALL $290b */
    /* 36:6db5 */     gb_push16(ctx, 0x6db8);
    ctx->pc = 0x290b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6db8:
    /* LD A,$02 */
    /* 36:6db8 */     ctx->a = 0x02;
    /* LD ($ddd1),A */
    /* 36:6dba */     gb_write8(ctx, 0xddd1, ctx->a);
    /* RET */
    /* 36:6dbd */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 36:6e1b */
void func_36_6e1b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6ca0: goto loc_6ca0;
        case 0x6e1b: goto loc_6e1b;
        case 0x6e1f: goto loc_6e1f;
        case 0x6e25: goto loc_6e25;
        case 0x6e27: goto loc_6e27;
        case 0x6e2f: goto loc_6e2f;
        case 0x6e31: goto loc_6e31;
        case 0x6e37: goto loc_6e37;
        case 0x6e3b: goto loc_6e3b;
        case 0x6e3e: goto loc_6e3e;
        case 0x6e41: goto loc_6e41;
        case 0x6e50: goto loc_6e50;
        case 0x6e55: goto loc_6e55;
        case 0x6e56: goto loc_6e56;
        case 0x6e59: goto loc_6e59;
        case 0x6e5f: goto loc_6e5f;
        case 0x6e68: goto loc_6e68;
        case 0x6e6e: goto loc_6e6e;
        case 0x6e94: goto loc_6e94;
        case 0x6e9d: goto loc_6e9d;
        case 0x6ea1: goto loc_6ea1;
        case 0x6ea4: goto loc_6ea4;
        case 0x6ea6: goto loc_6ea6;
        case 0x6eaf: goto loc_6eaf;
        case 0x6eb2: goto loc_6eb2;
        case 0x6eb5: goto loc_6eb5;
        case 0x6eb7: goto loc_6eb7;
        case 0x6ec1: goto loc_6ec1;
        case 0x6ec3: goto loc_6ec3;
        case 0x6ed7: goto loc_6ed7;
        case 0x6eda: goto loc_6eda;
        case 0x6edd: goto loc_6edd;
        case 0x6edf: goto loc_6edf;
        case 0x6ee4: goto loc_6ee4;
        default: break;
    }

loc_6ca0:
    /* LD HL,$c280 */
    /* 36:6ca0 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 36:6ca3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$00 */
    /* 36:6ca4 */     gb_write8(ctx, ctx->hl, 0x00);
    /* RET */
    /* 36:6ca6 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
loc_6e1b:
    /* LD D,$3a */
    /* 36:6e1b */     ctx->d = 0x3a;
    /* JR NZ,0 */
    /* 36:6e1d */     if (!ctx->f_z) {
        ctx->pc = 0x6e1f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6e1f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6e1f:
    /* LDH A,(C) */
    /* 36:6e1f */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LD A,(HL-) */
    /* 36:6e20 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 36:6e20 */     ctx->hl--;
    /* NOP */
    /* 36:6e21 */     /* NOP */
    /* NOP */
    /* 36:6e22 */     /* NOP */
    /* LD A,($203a) */
    /* 36:6e23 */     ctx->a = gb_read8(ctx, 0x203a);
    /* LD A,(BC) */
    /* 36:6e26 */     ctx->a = gb_read8(ctx, ctx->bc);
    ctx->pc = 0x6e27;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    goto loc_6e27; /* fallthrough */
loc_6e25:
    /* JR NZ,10 */
    /* 36:6e25 */     if (!ctx->f_z) {
        ctx->pc = 0x6e31;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6e27;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6e27:
    /* LD A,(BC) */
    /* 36:6e27 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(HL-) */
    /* 36:6e28 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 36:6e28 */     ctx->hl--;
    /* NOP */
    /* 36:6e29 */     /* NOP */
    /* LD A,(BC) */
    /* 36:6e2a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (DE),A */
    /* 36:6e2b */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD A,(HL-) */
    /* 36:6e2c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 36:6e2c */     ctx->hl--;
    /* JR NZ,-10 */
    /* 36:6e2d */     if (!ctx->f_z) {
        ctx->pc = 0x6e25;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6e2f;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_6e2f:
    /* OR $3a */
    /* 36:6e2f */     gb_or8(ctx, 0x3a);
    ctx->pc = 0x6e31;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6e31:
    /* NOP */
    /* 36:6e31 */     /* NOP */
    /* OR $fe */
    /* 36:6e32 */     gb_or8(ctx, 0xfe);
    /* LD A,(HL-) */
    /* 36:6e34 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 36:6e34 */     ctx->hl--;
    /* JR NZ,-16 */
    /* 36:6e35 */     if (!ctx->f_z) {
        ctx->pc = 0x6e27;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6e37;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6e37:
    /* LDH A,($FF00+$a7) */
    /* 36:6e37 */     ctx->a = gb_read8(ctx, 0xffa7);
    /* JR Z,27 */
    /* 36:6e39 */     if (ctx->f_z) {
        ctx->pc = 0x6e56;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6e3b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6e3b:
    /* CALL $0c01 */
    /* 36:6e3b */     gb_push16(ctx, 0x6e3e);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6e3e:
    /* JP Z,$6ca0 */
    /* 36:6e3e */     if (ctx->f_z) {
        ctx->pc = 0x6ca0;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6e41;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6e41:
    /* RLA */
    /* 36:6e41 */     gb_rla(ctx);
    /* RLA */
    /* 36:6e42 */     gb_rla(ctx);
    /* AND $30 */
    /* 36:6e43 */     gb_and8(ctx, 0x30);
    /* LD E,A */
    /* 36:6e45 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 36:6e46 */     ctx->d = ctx->b;
    /* LD HL,$6df6 */
    /* 36:6e47 */     ctx->hl = 0x6df6;
    /* ADD HL,DE */
    /* 36:6e4a */     gb_add16(ctx, ctx->de);
    /* LD C,$04 */
    /* 36:6e4b */     ctx->c = 0x04;
    /* CALL $3cdd */
    /* 36:6e4d */     gb_push16(ctx, 0x6e50);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_6e50:
    /* LD A,$02 */
    /* 36:6e50 */     ctx->a = 0x02;
    /* CALL $3d97 */
    /* 36:6e52 */     gb_push16(ctx, 0x6e55);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6e55:
    /* RET */
    /* 36:6e55 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_6e56:
    /* CALL $6a57 */
    /* 36:6e56 */     gb_push16(ctx, 0x6e59);
    ctx->pc = 0x6a57;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6e59:
    /* LDH A,($FF00+$eb) */
    /* 36:6e59 */     ctx->a = gb_read8(ctx, 0xffeb);
    /* CP $8a */
    /* 36:6e5b */     gb_cp8(ctx, 0x8a);
    /* JR NZ,15 */
    /* 36:6e5d */     if (!ctx->f_z) {
        ctx->pc = 0x6e6e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6e5f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6e5f:
    /* LDH A,($FF00+$e7) */
    /* 36:6e5f */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 36:6e61 */     gb_rra(ctx);
    /* RRA */
    /* 36:6e62 */     gb_rra(ctx);
    /* AND $03 */
    /* 36:6e63 */     gb_and8(ctx, 0x03);
    /* CALL $3b03 */
    /* 36:6e65 */     gb_push16(ctx, 0x6e68);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_6e68:
    /* LD DE,$6dbe */
    /* 36:6e68 */     ctx->de = 0x6dbe;
    /* CALL $3bb7 */
    /* 36:6e6b */     gb_push16(ctx, 0x6e6e);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6e6e:
    /* LD HL,$c3d0 */
    /* 36:6e6e */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 36:6e71 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$b9) */
    /* 36:6e72 */     ctx->a = gb_read8(ctx, 0xffb9);
    /* LD E,A */
    /* 36:6e74 */     ctx->e = ctx->a;
    /* SLA r */
    /* 36:6e75 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 36:6e77 */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,E */
    /* 36:6e79 */     gb_add8(ctx, ctx->e);
    /* ADD A,(HL) */
    /* 36:6e7a */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD E,A */
    /* 36:6e7b */     ctx->e = ctx->a;
    /* LD D,B */
    /* 36:6e7c */     ctx->d = ctx->b;
    /* LD HL,$6dce */
    /* 36:6e7d */     ctx->hl = 0x6dce;
    /* ADD HL,DE */
    /* 36:6e80 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 36:6e81 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c200 */
    /* 36:6e82 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 36:6e85 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 36:6e86 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$6de2 */
    /* 36:6e87 */     ctx->hl = 0x6de2;
    /* ADD HL,DE */
    /* 36:6e8a */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 36:6e8b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c210 */
    /* 36:6e8c */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 36:6e8f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 36:6e90 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3d81 */
    /* 36:6e91 */     gb_push16(ctx, 0x6e94);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 208);
    if (ctx->stopped) return;
    return;
loc_6e94:
    /* LD HL,$c2b0 */
    /* 36:6e94 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 36:6e97 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$b8) */
    /* 36:6e98 */     ctx->a = gb_read8(ctx, 0xffb8);
    /* CP (HL) */
    /* 36:6e9a */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR Z,71 */
    /* 36:6e9b */     if (ctx->f_z) {
        ctx->pc = 0x6ee4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6e9d;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_6e9d:
    /* CP $8d */
    /* 36:6e9d */     gb_cp8(ctx, 0x8d);
    /* JR NZ,67 */
    /* 36:6e9f */     if (!ctx->f_z) {
        ctx->pc = 0x6ee4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6ea1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6ea1:
    /* CALL $3b51 */
    /* 36:6ea1 */     gb_push16(ctx, 0x6ea4);
    ctx->pc = 0x3b51;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6ea4:
    /* JR NC,57 */
    /* 36:6ea4 */     if (!ctx->f_c) {
        ctx->pc = 0x6edf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6ea6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6ea6:
    /* LD HL,$c3d0 */
    /* 36:6ea6 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 36:6ea9 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:6eaa */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $04 */
    /* 36:6eab */     gb_cp8(ctx, 0x04);
    /* JR NZ,8 */
    /* 36:6ead */     if (!ctx->f_z) {
        ctx->pc = 0x6eb7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6eaf;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6eaf:
    /* CALL $6ca0 */
    /* 36:6eaf */     gb_push16(ctx, 0x6eb2);
    ctx->pc = 0x6ca0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6eb2:
    /* CALL $0c5c */
    /* 36:6eb2 */     gb_push16(ctx, 0x6eb5);
    ctx->pc = 0xc5c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6eb5:
    /* JR 45 */
    /* 36:6eb5 */     gb_tick(ctx, 12);
    ctx->pc = 0x6ee4; return;
loc_6eb7:
    /* INC (HL) */
    /* 36:6eb7 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,$13 */
    /* 36:6eb8 */     ctx->a = 0x13;
    /* LDH ($FF00+$f2),A */
    /* 36:6eba */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD A,$8a */
    /* 36:6ebc */     ctx->a = 0x8a;
    /* CALL $3b7d */
    /* 36:6ebe */     gb_push16(ctx, 0x6ec1);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_6ec1:
    /* JR C,26 */
    /* 36:6ec1 */     if (ctx->f_c) {
        ctx->pc = 0x6edd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6ec3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6ec3:
    /* LDH A,($FF00+$d7) */
    /* 36:6ec3 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c200 */
    /* 36:6ec5 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 36:6ec8 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 36:6ec9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 36:6eca */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 36:6ecc */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 36:6ecf */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 36:6ed0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* PUSH BC */
    /* 36:6ed1 */     gb_push16(ctx, ctx->bc);
    /* LD C,E */
    /* 36:6ed2 */     ctx->c = ctx->e;
    /* LD B,D */
    /* 36:6ed3 */     ctx->b = ctx->d;
    /* CALL $3b09 */
    /* 36:6ed4 */     gb_push16(ctx, 0x6ed7);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
    return;
loc_6ed7:
    /* CALL $0c01 */
    /* 36:6ed7 */     gb_push16(ctx, 0x6eda);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6eda:
    /* LD (HL),$18 */
    /* 36:6eda */     gb_write8(ctx, ctx->hl, 0x18);
    /* POP BC */
    /* 36:6edc */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x6edd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6edd:
    /* JR 5 */
    /* 36:6edd */     gb_tick(ctx, 12);
    ctx->pc = 0x6ee4; return;
loc_6edf:
    /* LD HL,$c3d0 */
    /* 36:6edf */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 36:6ee2 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 36:6ee3 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x6ee4;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6ee4:
    /* LDH A,($FF00+$b8) */
    /* 36:6ee4 */     ctx->a = gb_read8(ctx, 0xffb8);
    /* LD HL,$c2b0 */
    /* 36:6ee6 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 36:6ee9 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 36:6eea */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 36:6eeb */     gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
}

/* Function at 36:6eec */
void func_36_6eec(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6eec: goto loc_6eec;
        case 0x6ef9: goto loc_6ef9;
        case 0x6eff: goto loc_6eff;
        case 0x6f05: goto loc_6f05;
        case 0x6f08: goto loc_6f08;
        case 0x6f10: goto loc_6f10;
        case 0x6f18: goto loc_6f18;
        case 0x6f1b: goto loc_6f1b;
        case 0x6f1e: goto loc_6f1e;
        case 0x6f29: goto loc_6f29;
        case 0x6f2b: goto loc_6f2b;
        case 0x6f34: goto loc_6f34;
        case 0x6f39: goto loc_6f39;
        case 0x6f3a: goto loc_6f3a;
        case 0x6f41: goto loc_6f41;
        case 0x6f44: goto loc_6f44;
        default: break;
    }

loc_6eec:
    /* LD HL,$c3f0 */
    /* 36:6eec */     ctx->hl = 0xc3f0;
    /* ADD HL,BC */
    /* 36:6eef */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 36:6ef0 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c400 */
    /* 36:6ef1 */     ctx->hl = 0xc400;
    /* ADD HL,BC */
    /* 36:6ef4 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 36:6ef5 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $7039 */
    /* 36:6ef6 */     gb_push16(ctx, 0x6ef9);
    ctx->pc = 0x7039;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_6ef9:
    /* LD A,($db95) */
    /* 36:6ef9 */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $0b */
    /* 36:6efc */     gb_cp8(ctx, 0x0b);
    /* RET NZ */
    /* 36:6efe */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6eff;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6eff:
    /* LD A,($c16b) */
    /* 36:6eff */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 36:6f02 */     gb_cp8(ctx, 0x04);
    /* RET NZ */
    /* 36:6f04 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6f05;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6f05:
    /* CALL $6a57 */
    /* 36:6f05 */     gb_push16(ctx, 0x6f08);
    ctx->pc = 0x6a57;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6f08:
    /* LD HL,$c2c0 */
    /* 36:6f08 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 36:6f0b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 36:6f0c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 36:6f0d */     gb_and8(ctx, ctx->a);
    /* JR NZ,8 */
    /* 36:6f0e */     if (!ctx->f_z) {
        ctx->pc = 0x6f18;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6f10;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6f10:
    /* INC (HL) */
    /* 36:6f10 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LDH A,($FF00+$ef) */
    /* 36:6f11 */     ctx->a = gb_read8(ctx, 0xffef);
    /* LD HL,$c2b0 */
    /* 36:6f13 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 36:6f16 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 36:6f17 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x6f18;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_6f18:
    /* CALL $6b2c */
    /* 36:6f18 */     gb_push16(ctx, 0x6f1b);
    ctx->pc = 0x6b2c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6f1b:
    /* LDH A,($FF00+$f0) */
    /* 36:6f1b */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 36:6f1d */     gb_push16(ctx, 0x6f1e);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f1e:
    /* LD H,$6f */
    /* 36:6f1e */     ctx->h = 0x6f;
    /* LD D,L */
    /* 36:6f20 */     ctx->d = ctx->l;
    /* LD L,A */
    /* 36:6f21 */     ctx->l = ctx->a;
    /* ADD A,D */
    /* 36:6f22 */     gb_add8(ctx, ctx->d);
    /* LD L,A */
    /* 36:6f23 */     ctx->l = ctx->a;
    /* XOR E */
    /* 36:6f24 */     gb_xor8(ctx, ctx->e);
    /* LD L,A */
    /* 36:6f25 */     ctx->l = ctx->a;
    /* CALL $0c01 */
    /* 36:6f26 */     gb_push16(ctx, 0x6f29);
    ctx->pc = 0xc01;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_6f29:
    /* JR NZ,25 */
    /* 36:6f29 */     if (!ctx->f_z) {
        ctx->pc = 0x6f44;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6f2b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6f2b:
    /* LD (HL),$40 */
    /* 36:6f2b */     gb_write8(ctx, ctx->hl, 0x40);
    /* LD E,$00 */
    /* 36:6f2d */     ctx->e = 0x00;
    /* LDH A,($FF00+$98) */
    /* 36:6f2f */     ctx->a = gb_read8(ctx, 0xff98);
    /* CALL $6c3a */
    /* 36:6f31 */     gb_push16(ctx, 0x6f34);
    ctx->pc = 0x6c3a;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_6f34:
    /* SUB (HL) */
    /* 36:6f34 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* BIT 7,A */
    /* 36:6f35 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,1 */
    /* 36:6f37 */     if (ctx->f_z) {
        ctx->pc = 0x6f3a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6f39;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6f39:
    /* INC E */
    /* 36:6f39 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x6f3a;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6f3a:
    /* LD D,A */
    /* 36:6f3a */     ctx->d = ctx->a;
    /* ADD A,$10 */
    /* 36:6f3b */     gb_add8(ctx, 0x10);
    /* CP $20 */
    /* 36:6f3d */     gb_cp8(ctx, 0x20);
    /* JR C,3 */
    /* 36:6f3f */     if (ctx->f_c) {
        ctx->pc = 0x6f44;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6f41;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6f41:
    /* CALL $3b09 */
    /* 36:6f41 */     gb_push16(ctx, 0x6f44);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6f44:
    /* RET */
    /* 36:6f44 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:6f4d */
void func_36_6f4d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6f4d: goto loc_6f4d;
        case 0x6f58: goto loc_6f58;
        case 0x6f5b: goto loc_6f5b;
        case 0x6f5d: goto loc_6f5d;
        case 0x6f62: goto loc_6f62;
        case 0x6f63: goto loc_6f63;
        case 0x6f72: goto loc_6f72;
        default: break;
    }

loc_6f4d:
    /* LDH ($FF00+$e0),A */
    /* 36:6f4d */     gb_write8(ctx, 0xffe0, ctx->a);
    /* ADD SP,-16 */
    /* 36:6f4f */     gb_add_sp(ctx, -16);
    /* NOP */
    /* 36:6f51 */     /* NOP */
    /* NOP */
    /* 36:6f52 */     /* NOP */
    /* NOP */
    /* 36:6f53 */     /* NOP */
    /* NOP */
    /* 36:6f54 */     /* NOP */
    /* CALL $3b30 */
    /* 36:6f55 */     gb_push16(ctx, 0x6f58);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_6f58:
    /* CALL $0c01 */
    /* 36:6f58 */     gb_push16(ctx, 0x6f5b);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6f5b:
    /* JR NZ,6 */
    /* 36:6f5b */     if (!ctx->f_z) {
        ctx->pc = 0x6f63;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6f5d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6f5d:
    /* LD (HL),$80 */
    /* 36:6f5d */     gb_write8(ctx, ctx->hl, 0x80);
    /* CALL $3b09 */
    /* 36:6f5f */     gb_push16(ctx, 0x6f62);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6f62:
    /* RET */
    /* 36:6f62 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_6f63:
    /* RRA */
    /* 36:6f63 */     gb_rra(ctx);
    /* RRA */
    /* 36:6f64 */     gb_rra(ctx);
    /* RRA */
    /* 36:6f65 */     gb_rra(ctx);
    /* AND $07 */
    /* 36:6f66 */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 36:6f68 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 36:6f69 */     ctx->d = ctx->b;
    /* LD HL,$6f45 */
    /* 36:6f6a */     ctx->hl = 0x6f45;
    /* ADD HL,DE */
    /* 36:6f6d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 36:6f6e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $3b03 */
    /* 36:6f6f */     gb_push16(ctx, 0x6f72);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_6f72:
    /* LD HL,$6f4d */
    /* 36:6f72 */     ctx->hl = 0x6f4d;
    /* ADD HL,DE */
    /* 36:6f75 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 36:6f76 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c2b0 */
    /* 36:6f77 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 36:6f7a */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 36:6f7b */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c210 */
    /* 36:6f7c */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 36:6f7f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 36:6f80 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 36:6f81 */     gb_ret(ctx);
    gb_tick(ctx, 100);
    return;
}

/* Function at 36:6f82 */
void func_36_6f82(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6f82: goto loc_6f82;
        case 0x6f85: goto loc_6f85;
        case 0x6f88: goto loc_6f88;
        case 0x6f8a: goto loc_6f8a;
        case 0x6f8f: goto loc_6f8f;
        case 0x6f95: goto loc_6f95;
        case 0x6f96: goto loc_6f96;
        case 0x6f9a: goto loc_6f9a;
        default: break;
    }

loc_6f82:
    /* CALL $3b30 */
    /* 36:6f82 */     gb_push16(ctx, 0x6f85);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6f85:
    /* CALL $0c01 */
    /* 36:6f85 */     gb_push16(ctx, 0x6f88);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6f88:
    /* JR NZ,5 */
    /* 36:6f88 */     if (!ctx->f_z) {
        ctx->pc = 0x6f8f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6f8a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6f8a:
    /* LD (HL),$40 */
    /* 36:6f8a */     gb_write8(ctx, ctx->hl, 0x40);
    /* CALL $3b09 */
    /* 36:6f8c */     gb_push16(ctx, 0x6f8f);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6f8f:
    /* LD E,$04 */
    /* 36:6f8f */     ctx->e = 0x04;
    /* AND $10 */
    /* 36:6f91 */     gb_and8(ctx, 0x10);
    /* JR NZ,1 */
    /* 36:6f93 */     if (!ctx->f_z) {
        ctx->pc = 0x6f96;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6f95;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6f95:
    /* INC E */
    /* 36:6f95 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x6f96;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6f96:
    /* LD A,E */
    /* 36:6f96 */     ctx->a = ctx->e;
    /* CALL $3b03 */
    /* 36:6f97 */     gb_push16(ctx, 0x6f9a);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_6f9a:
    /* RET */
    /* 36:6f9a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:6fa8 */
void func_36_6fa8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6fa8: goto loc_6fa8;
        case 0x6fae: goto loc_6fae;
        case 0x6fb1: goto loc_6fb1;
        case 0x6fb3: goto loc_6fb3;
        case 0x6fb8: goto loc_6fb8;
        case 0x6fba: goto loc_6fba;
        case 0x6fc9: goto loc_6fc9;
        case 0x6fe9: goto loc_6fe9;
        case 0x6ff2: goto loc_6ff2;
        case 0x6ff3: goto loc_6ff3;
        case 0x6ff4: goto loc_6ff4;
        case 0x6ff5: goto loc_6ff5;
        case 0x6ff6: goto loc_6ff6;
        case 0x6ff7: goto loc_6ff7;
        case 0x6ff8: goto loc_6ff8;
        case 0x6ff9: goto loc_6ff9;
        case 0x7002: goto loc_7002;
        case 0x7003: goto loc_7003;
        case 0x7004: goto loc_7004;
        case 0x7005: goto loc_7005;
        case 0x7006: goto loc_7006;
        case 0x7007: goto loc_7007;
        case 0x7008: goto loc_7008;
        case 0x7009: goto loc_7009;
        case 0x701a: goto loc_701a;
        case 0x701e: goto loc_701e;
        case 0x702a: goto loc_702a;
        case 0x7037: goto loc_7037;
        case 0x703a: goto loc_703a;
        case 0x704c: goto loc_704c;
        default: break;
    }

loc_6fa8:
    /* LDH A,($FF00+$e8) */
    /* 36:6fa8 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* LDH ($FF00+$cd),A */
    /* 36:6faa */     gb_write8(ctx, 0xffcd, ctx->a);
    /* JR NC,59 */
    /* 36:6fac */     if (!ctx->f_c) {
        ctx->pc = 0x6fe9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6fae;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6fae:
    /* CALL $0c01 */
    /* 36:6fae */     gb_push16(ctx, 0x6fb1);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6fb1:
    /* JR NZ,7 */
    /* 36:6fb1 */     if (!ctx->f_z) {
        ctx->pc = 0x6fba;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6fb3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6fb3:
    /* LD (HL),$40 */
    /* 36:6fb3 */     gb_write8(ctx, ctx->hl, 0x40);
    /* CALL $3b09 */
    /* 36:6fb5 */     gb_push16(ctx, 0x6fb8);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6fb8:
    /* LD (HL),B */
    /* 36:6fb8 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 36:6fb9 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_6fba:
    /* RRA */
    /* 36:6fba */     gb_rra(ctx);
    /* RRA */
    /* 36:6fbb */     gb_rra(ctx);
    /* RRA */
    /* 36:6fbc */     gb_rra(ctx);
    /* AND $07 */
    /* 36:6fbd */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 36:6fbf */     ctx->e = ctx->a;
    /* LD D,B */
    /* 36:6fc0 */     ctx->d = ctx->b;
    /* LD HL,$6f9b */
    /* 36:6fc1 */     ctx->hl = 0x6f9b;
    /* ADD HL,DE */
    /* 36:6fc4 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 36:6fc5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $3b03 */
    /* 36:6fc6 */     gb_push16(ctx, 0x6fc9);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_6fc9:
    /* LD HL,$6fa3 */
    /* 36:6fc9 */     ctx->hl = 0x6fa3;
    /* ADD HL,DE */
    /* 36:6fcc */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 36:6fcd */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c2b0 */
    /* 36:6fce */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 36:6fd1 */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 36:6fd2 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c210 */
    /* 36:6fd3 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 36:6fd6 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 36:6fd7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 36:6fd8 */     gb_ret(ctx);
    gb_tick(ctx, 100);
    return;
loc_6fe9:
    /* LDH A,($FF00+$00) */
    /* 36:6fe9 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LD (HL),H */
    /* 36:6feb */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (BC),A */
    /* 36:6fec */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LDH A,($FF00+$08) */
    /* 36:6fed */     ctx->a = gb_read8(ctx, 0xff08);
    /* LD (HL),H */
    /* 36:6fef */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (HL+),A */
    /* 36:6ff0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 36:6ff0 */     ctx->hl++;
    /* RST $38 */
    /* 36:6ff1 */     gb_push16(ctx, 0x6ff2);
    ctx->pc = 0x38;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ff2:
    /* RST $38 */
    /* 36:6ff2 */     gb_push16(ctx, 0x6ff3);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ff3:
    /* RST $38 */
    /* 36:6ff3 */     gb_push16(ctx, 0x6ff4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ff4:
    /* RST $38 */
    /* 36:6ff4 */     gb_push16(ctx, 0x6ff5);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ff5:
    /* RST $38 */
    /* 36:6ff5 */     gb_push16(ctx, 0x6ff6);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ff6:
    /* RST $38 */
    /* 36:6ff6 */     gb_push16(ctx, 0x6ff7);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ff7:
    /* RST $38 */
    /* 36:6ff7 */     gb_push16(ctx, 0x6ff8);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ff8:
    /* RST $38 */
    /* 36:6ff8 */     gb_push16(ctx, 0x6ff9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ff9:
    /* NOP */
    /* 36:6ff9 */     /* NOP */
    /* NOP */
    /* 36:6ffa */     /* NOP */
    /* LD (HL),B */
    /* 36:6ffb */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD (BC),A */
    /* 36:6ffc */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 36:6ffd */     /* NOP */
    /* LD ($2270),SP */
    /* 36:6ffe */     gb_write16(ctx, 0x2270, ctx->sp);
    /* RST $38 */
    /* 36:7001 */     gb_push16(ctx, 0x7002);
    ctx->pc = 0x38;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7002:
    /* RST $38 */
    /* 36:7002 */     gb_push16(ctx, 0x7003);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7003:
    /* RST $38 */
    /* 36:7003 */     gb_push16(ctx, 0x7004);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7004:
    /* RST $38 */
    /* 36:7004 */     gb_push16(ctx, 0x7005);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7005:
    /* RST $38 */
    /* 36:7005 */     gb_push16(ctx, 0x7006);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7006:
    /* RST $38 */
    /* 36:7006 */     gb_push16(ctx, 0x7007);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7007:
    /* RST $38 */
    /* 36:7007 */     gb_push16(ctx, 0x7008);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7008:
    /* RST $38 */
    /* 36:7008 */     gb_push16(ctx, 0x7009);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7009:
    /* NOP */
    /* 36:7009 */     /* NOP */
    /* NOP */
    /* 36:700a */     /* NOP */
    /* LD (HL),B */
    /* 36:700b */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD (BC),A */
    /* 36:700c */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 36:700d */     /* NOP */
    /* LD ($2270),SP */
    /* 36:700e */     gb_write16(ctx, 0x2270, ctx->sp);
    /* LD ($7600),SP */
    /* 36:7011 */     gb_write16(ctx, 0x7600, ctx->sp);
    /* NOP */
    /* 36:7014 */     /* NOP */
    /* LD ($7608),SP */
    /* 36:7015 */     gb_write16(ctx, 0x7608, ctx->sp);
    /* JR NZ,0 */
    /* 36:7018 */     if (!ctx->f_z) {
        ctx->pc = 0x701a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x701a;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_701a:
    /* NOP */
    /* 36:701a */     /* NOP */
    /* LD (HL),B */
    /* 36:701b */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD (BC),A */
    /* 36:701c */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 36:701d */     /* NOP */
    ctx->pc = 0x701e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_701e:
    /* LD ($2270),SP */
    /* 36:701e */     gb_write16(ctx, 0x2270, ctx->sp);
    /* STOP */
    /* 36:7021 */     gb_stop(ctx);
    /* LD (HL),D */
    /* 36:7023 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* NOP */
    /* 36:7024 */     /* NOP */
    /* STOP */
    /* 36:7025 */     gb_stop(ctx);
    /* LD (HL),D */
    /* 36:7027 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* JR NZ,0 */
    /* 36:7028 */     if (!ctx->f_z) {
        ctx->pc = 0x702a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x702a;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_702a:
    /* NOP */
    /* 36:702a */     /* NOP */
    /* LD A,B */
    /* 36:702b */     ctx->a = ctx->b;
    /* LD (BC),A */
    /* 36:702c */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 36:702d */     /* NOP */
    /* LD ($2278),SP */
    /* 36:702e */     gb_write16(ctx, 0x2278, ctx->sp);
    /* STOP */
    /* 36:7031 */     gb_stop(ctx);
    /* LD (HL),D */
    /* 36:7033 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* NOP */
    /* 36:7034 */     /* NOP */
    /* STOP */
    /* 36:7035 */     gb_stop(ctx);
loc_7037:
    /* LD (HL),D */
    /* 36:7037 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* JR NZ,-16 */
    /* 36:7038 */     if (!ctx->f_z) {
        ctx->pc = 0x702a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x703a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_703a:
    /* POP AF */
    /* 36:703a */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RLA */
    /* 36:703b */     gb_rla(ctx);
    /* RLA */
    /* 36:703c */     gb_rla(ctx);
    /* RLA */
    /* 36:703d */     gb_rla(ctx);
    /* RLA */
    /* 36:703e */     gb_rla(ctx);
    /* AND $f0 */
    /* 36:703f */     gb_and8(ctx, 0xf0);
    /* LD E,A */
    /* 36:7041 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 36:7042 */     ctx->d = ctx->b;
    /* LD HL,$6fd9 */
    /* 36:7043 */     ctx->hl = 0x6fd9;
    /* ADD HL,DE */
    /* 36:7046 */     gb_add16(ctx, ctx->de);
    /* LD C,$04 */
    /* 36:7047 */     ctx->c = 0x04;
    /* CALL $3cdd */
    /* 36:7049 */     gb_push16(ctx, 0x704c);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_704c:
    /* RET */
    /* 36:704c */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:7039 */
void func_36_7039(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7039: goto loc_7039;
        case 0x704c: goto loc_704c;
        default: break;
    }

loc_7039:
    /* LDH A,($FF00+$f1) */
    /* 36:7039 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* RLA */
    /* 36:703b */     gb_rla(ctx);
    /* RLA */
    /* 36:703c */     gb_rla(ctx);
    /* RLA */
    /* 36:703d */     gb_rla(ctx);
    /* RLA */
    /* 36:703e */     gb_rla(ctx);
    /* AND $f0 */
    /* 36:703f */     gb_and8(ctx, 0xf0);
    /* LD E,A */
    /* 36:7041 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 36:7042 */     ctx->d = ctx->b;
    /* LD HL,$6fd9 */
    /* 36:7043 */     ctx->hl = 0x6fd9;
    /* ADD HL,DE */
    /* 36:7046 */     gb_add16(ctx, ctx->de);
    /* LD C,$04 */
    /* 36:7047 */     ctx->c = 0x04;
    /* CALL $3cdd */
    /* 36:7049 */     gb_push16(ctx, 0x704c);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_704c:
    /* RET */
    /* 36:704c */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 36:704e */
void func_36_704e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x704e: goto loc_704e;
        case 0x7055: goto loc_7055;
        case 0x705b: goto loc_705b;
        case 0x7063: goto loc_7063;
        default: break;
    }

loc_704e:
    /* LD B,A */
    /* 36:704e */     ctx->b = ctx->a;
    /* ADD HL,DE */
    /* 36:704f */     gb_add16(ctx, ctx->de);
    /* INC D */
    /* 36:7050 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,(BC) */
    /* 36:7051 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* STOP */
    /* 36:7052 */     gb_stop(ctx);
    /* NOP */
    /* 36:7054 */     /* NOP */
    ctx->pc = 0x7055;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7055:
    /* LD HL,$dc88 */
    /* 36:7055 */     ctx->hl = 0xdc88;
    /* LD DE,$704d */
    /* 36:7058 */     ctx->de = 0x704d;
    ctx->pc = 0x705b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_705b:
    /* LD A,(DE) */
    /* 36:705b */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD (HL+),A */
    /* 36:705c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 36:705c */     ctx->hl++;
    /* INC DE */
    /* 36:705d */     ctx->de++;
    /* LD A,L */
    /* 36:705e */     ctx->a = ctx->l;
    /* AND $07 */
    /* 36:705f */     gb_and8(ctx, 0x07);
    /* JR NZ,-8 */
    /* 36:7061 */     if (!ctx->f_z) {
        ctx->pc = 0x705b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7063;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7063:
    /* LD A,$02 */
    /* 36:7063 */     ctx->a = 0x02;
    /* LD ($ddd1),A */
    /* 36:7065 */     gb_write8(ctx, 0xddd1, ctx->a);
    /* RET */
    /* 36:7068 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 36:706b */
void func_36_706b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x702a: goto loc_702a;
        case 0x7037: goto loc_7037;
        case 0x703a: goto loc_703a;
        case 0x704c: goto loc_704c;
        case 0x706b: goto loc_706b;
        case 0x7072: goto loc_7072;
        case 0x7076: goto loc_7076;
        case 0x707b: goto loc_707b;
        case 0x707d: goto loc_707d;
        case 0x70a5: goto loc_70a5;
        case 0x70ab: goto loc_70ab;
        default: break;
    }

loc_702a:
    /* NOP */
    /* 36:702a */     /* NOP */
    /* LD A,B */
    /* 36:702b */     ctx->a = ctx->b;
    /* LD (BC),A */
    /* 36:702c */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 36:702d */     /* NOP */
    /* LD ($2278),SP */
    /* 36:702e */     gb_write16(ctx, 0x2278, ctx->sp);
    /* STOP */
    /* 36:7031 */     gb_stop(ctx);
    /* LD (HL),D */
    /* 36:7033 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* NOP */
    /* 36:7034 */     /* NOP */
    /* STOP */
    /* 36:7035 */     gb_stop(ctx);
loc_7037:
    /* LD (HL),D */
    /* 36:7037 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* JR NZ,-16 */
    /* 36:7038 */     if (!ctx->f_z) {
        ctx->pc = 0x702a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x703a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_703a:
    /* POP AF */
    /* 36:703a */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RLA */
    /* 36:703b */     gb_rla(ctx);
    /* RLA */
    /* 36:703c */     gb_rla(ctx);
    /* RLA */
    /* 36:703d */     gb_rla(ctx);
    /* RLA */
    /* 36:703e */     gb_rla(ctx);
    /* AND $f0 */
    /* 36:703f */     gb_and8(ctx, 0xf0);
    /* LD E,A */
    /* 36:7041 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 36:7042 */     ctx->d = ctx->b;
    /* LD HL,$6fd9 */
    /* 36:7043 */     ctx->hl = 0x6fd9;
    /* ADD HL,DE */
    /* 36:7046 */     gb_add16(ctx, ctx->de);
    /* LD C,$04 */
    /* 36:7047 */     ctx->c = 0x04;
    /* CALL $3cdd */
    /* 36:7049 */     gb_push16(ctx, 0x704c);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_704c:
    /* RET */
    /* 36:704c */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_706b:
    /* LD ($1018),SP */
    /* 36:706b */     gb_write16(ctx, 0x1018, ctx->sp);
    /* STOP */
    /* 36:706e */     gb_stop(ctx);
    /* JR NZ,-59 */
    /* 36:7070 */     if (!ctx->f_z) {
        ctx->pc = 0x7037;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7072;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7072:
    /* LD C,$03 */
    /* 36:7072 */     ctx->c = 0x03;
    /* LD B,$00 */
    /* 36:7074 */     ctx->b = 0x00;
    ctx->pc = 0x7076;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7076:
    /* LD A,$05 */
    /* 36:7076 */     ctx->a = 0x05;
    /* CALL $3b7d */
    /* 36:7078 */     gb_push16(ctx, 0x707b);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_707b:
    /* JR C,40 */
    /* 36:707b */     if (ctx->f_c) {
        ctx->pc = 0x70a5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x707d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_707d:
    /* LD HL,$c2f0 */
    /* 36:707d */     ctx->hl = 0xc2f0;
    /* ADD HL,DE */
    /* 36:7080 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$0f */
    /* 36:7081 */     gb_write8(ctx, ctx->hl, 0x0f);
    /* LDH A,($FF00+$ce) */
    /* 36:7083 */     ctx->a = gb_read8(ctx, 0xffce);
    /* LD HL,$7069 */
    /* 36:7085 */     ctx->hl = 0x7069;
    /* ADD HL,BC */
    /* 36:7088 */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 36:7089 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c200 */
    /* 36:708a */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 36:708d */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 36:708e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$cd) */
    /* 36:708f */     ctx->a = gb_read8(ctx, 0xffcd);
    /* LD HL,$706d */
    /* 36:7091 */     ctx->hl = 0x706d;
    /* ADD HL,BC */
    /* 36:7094 */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 36:7095 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$ffda */
    /* 36:7096 */     ctx->hl = 0xffda;
    /* SUB (HL) */
    /* 36:7099 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c210 */
    /* 36:709a */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 36:709d */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 36:709e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c340 */
    /* 36:709f */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 36:70a2 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$c4 */
    /* 36:70a3 */     gb_write8(ctx, ctx->hl, 0xc4);
    ctx->pc = 0x70a5;
    gb_tick(ctx, 220);
    if (ctx->stopped) return;
loc_70a5:
    /* DEC C */
    /* 36:70a5 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD A,C */
    /* 36:70a6 */     ctx->a = ctx->c;
    /* CP $ff */
    /* 36:70a7 */     gb_cp8(ctx, 0xff);
    /* JR NZ,-53 */
    /* 36:70a9 */     if (!ctx->f_z) {
        ctx->pc = 0x7076;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x70ab;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_70ab:
    /* POP BC */
    /* 36:70ab */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 36:70ac */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 36:70d6 */
void func_36_70d6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x70d6: goto loc_70d6;
        case 0x70ed: goto loc_70ed;
        case 0x70f6: goto loc_70f6;
        case 0x70fe: goto loc_70fe;
        case 0x710e: goto loc_710e;
        case 0x7116: goto loc_7116;
        default: break;
    }

loc_70d6:
    /* DEC B */
    /* 36:70d6 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC E */
    /* 36:70d7 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD D,A */
    /* 36:70d8 */     ctx->d = ctx->a;
    /* SUB A */
    /* 36:70d9 */     gb_sub8(ctx, ctx->a);
    /* ADD HL,BC */
    /* 36:70da */     gb_add16(ctx, ctx->bc);
    /* DEC A */
    /* 36:70db */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD E,E */
    /* 36:70dc */     ctx->e = ctx->e;
    /* PUSH AF */
    /* 36:70dd */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* ADD HL,BC */
    /* 36:70de */     gb_add16(ctx, ctx->bc);
    /* LD E,H */
    /* 36:70df */     ctx->e = ctx->h;
    /* LD E,E */
    /* 36:70e0 */     ctx->e = ctx->e;
    /* STOP */
    /* 36:70e1 */     gb_stop(ctx);
    /* LD E,D */
    /* 36:70e3 */     ctx->e = ctx->d;
    /* LD E,E */
    /* 36:70e4 */     ctx->e = ctx->e;
    /* LD C,E */
    /* 36:70e5 */     ctx->c = ctx->e;
    /* LD B,$79 */
    /* 36:70e6 */     ctx->b = 0x79;
    /* LD D,A */
    /* 36:70e8 */     ctx->d = ctx->a;
    /* AND B */
    /* 36:70e9 */     gb_and8(ctx, ctx->b);
    /* LD (BC),A */
    /* 36:70ea */     gb_write8(ctx, ctx->bc, ctx->a);
    /* SUB L */
    /* 36:70eb */     gb_sub8(ctx, ctx->l);
    /* LD D,A */
    /* 36:70ec */     ctx->d = ctx->a;
    ctx->pc = 0x70ed;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_70ed:
    /* LD A,($ddd5) */
    /* 36:70ed */     ctx->a = gb_read8(ctx, 0xddd5);
    /* LD A,($c16b) */
    /* 36:70f0 */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 36:70f3 */     gb_cp8(ctx, 0x04);
    /* RET NZ */
    /* 36:70f5 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x70f6;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_70f6:
    /* XOR A */
    /* 36:70f6 */     gb_xor8(ctx, ctx->a);
    /* LD ($dc52),A */
    /* 36:70f7 */     gb_write8(ctx, 0xdc52, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 36:70fa */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 36:70fc */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 36:70fd */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x70fe;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_70fe:
    /* LDH A,($FF00+$e7) */
    /* 36:70fe */     ctx->a = gb_read8(ctx, 0xffe7);
    /* SRL r */
    /* 36:7100 */     ctx->a = gb_srl(ctx, ctx->a);
    /* AND $3c */
    /* 36:7102 */     gb_and8(ctx, 0x3c);
    /* LD E,A */
    /* 36:7104 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 36:7105 */     ctx->d = 0x00;
    /* LD HL,$70ad */
    /* 36:7107 */     ctx->hl = 0x70ad;
    /* ADD HL,DE */
    /* 36:710a */     gb_add16(ctx, ctx->de);
    /* LD DE,$dc5c */
    /* 36:710b */     ctx->de = 0xdc5c;
    ctx->pc = 0x710e;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_710e:
    /* LD A,(HL+) */
    /* 36:710e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 36:710e */     ctx->hl++;
    /* LD (DE),A */
    /* 36:710f */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 36:7110 */     ctx->de++;
    /* LD A,E */
    /* 36:7111 */     ctx->a = ctx->e;
    /* AND $03 */
    /* 36:7112 */     gb_and8(ctx, 0x03);
    /* JR NZ,-8 */
    /* 36:7114 */     if (!ctx->f_z) {
        ctx->pc = 0x710e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7116;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7116:
    /* LD A,$02 */
    /* 36:7116 */     ctx->a = 0x02;
    /* LD ($ddd1),A */
    /* 36:7118 */     gb_write8(ctx, 0xddd1, ctx->a);
    /* RET */
    /* 36:711b */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 36:711c */
void func_36_711c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x711c: goto loc_711c;
        case 0x7123: goto loc_7123;
        case 0x712b: goto loc_712b;
        case 0x7132: goto loc_7132;
        case 0x7137: goto loc_7137;
        case 0x713e: goto loc_713e;
        case 0x7143: goto loc_7143;
        case 0x72a3: goto loc_72a3;
        case 0x72a6: goto loc_72a6;
        default: break;
    }

loc_711c:
    /* LD A,($db73) */
    /* 36:711c */     ctx->a = gb_read8(ctx, 0xdb73);
    /* AND A */
    /* 36:711f */     gb_and8(ctx, ctx->a);
    /* JP Z,$72a3 */
    /* 36:7120 */     if (ctx->f_z) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7123;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7123:
    /* LD A,($dc0c) */
    /* 36:7123 */     ctx->a = gb_read8(ctx, 0xdc0c);
    /* AND $02 */
    /* 36:7126 */     gb_and8(ctx, 0x02);
    /* JP NZ,$72a3 */
    /* 36:7128 */     if (!ctx->f_z) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x712b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_712b:
    /* LDH A,($FF00+$98) */
    /* 36:712b */     ctx->a = gb_read8(ctx, 0xff98);
    /* CP $24 */
    /* 36:712d */     gb_cp8(ctx, 0x24);
    /* JP C,$72a3 */
    /* 36:712f */     if (ctx->f_c) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7132;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7132:
    /* CP $2c */
    /* 36:7132 */     gb_cp8(ctx, 0x2c);
    /* JP NC,$72a3 */
    /* 36:7134 */     if (!ctx->f_c) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7137;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7137:
    /* LDH A,($FF00+$99) */
    /* 36:7137 */     ctx->a = gb_read8(ctx, 0xff99);
    /* CP $4e */
    /* 36:7139 */     gb_cp8(ctx, 0x4e);
    /* JP C,$72a3 */
    /* 36:713b */     if (ctx->f_c) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x713e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_713e:
    /* CP $52 */
    /* 36:713e */     gb_cp8(ctx, 0x52);
    /* JP NC,$72a3 */
    /* 36:7140 */     if (!ctx->f_c) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7143;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7143:
    /* LD E,$10 */
    /* 36:7143 */     ctx->e = 0x10;
    /* JP $72a6 */
    /* 36:7145 */     gb_tick(ctx, 16);
    ctx->pc = 0x72a6; return;
loc_72a3:
    /* LD A,$01 */
    /* 36:72a3 */     ctx->a = 0x01;
    /* RET */
    /* 36:72a5 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_72a6:
    /* LD A,$02 */
    /* 36:72a6 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 36:72a8 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD A,E */
    /* 36:72aa */     ctx->a = ctx->e;
    /* LD ($db95),A */
    /* 36:72ab */     gb_write8(ctx, 0xdb95, ctx->a);
    /* XOR A */
    /* 36:72ae */     gb_xor8(ctx, ctx->a);
    /* LD ($c16b),A */
    /* 36:72af */     gb_write8(ctx, 0xc16b, ctx->a);
    /* LD ($c16c),A */
    /* 36:72b2 */     gb_write8(ctx, 0xc16c, ctx->a);
    /* LD ($db96),A */
    /* 36:72b5 */     gb_write8(ctx, 0xdb96, ctx->a);
    /* RET */
    /* 36:72b8 */     gb_ret(ctx);
    gb_tick(ctx, 108);
    return;
}

/* Function at 36:7148 */
void func_36_7148(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7148: goto loc_7148;
        case 0x714f: goto loc_714f;
        case 0x7157: goto loc_7157;
        case 0x715e: goto loc_715e;
        case 0x7163: goto loc_7163;
        case 0x716a: goto loc_716a;
        case 0x716f: goto loc_716f;
        case 0x72a3: goto loc_72a3;
        case 0x72a6: goto loc_72a6;
        default: break;
    }

loc_7148:
    /* LD A,($db73) */
    /* 36:7148 */     ctx->a = gb_read8(ctx, 0xdb73);
    /* AND A */
    /* 36:714b */     gb_and8(ctx, ctx->a);
    /* JP Z,$72a3 */
    /* 36:714c */     if (ctx->f_z) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x714f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_714f:
    /* LD A,($dc0c) */
    /* 36:714f */     ctx->a = gb_read8(ctx, 0xdc0c);
    /* AND $08 */
    /* 36:7152 */     gb_and8(ctx, 0x08);
    /* JP NZ,$72a3 */
    /* 36:7154 */     if (!ctx->f_z) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7157;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7157:
    /* LDH A,($FF00+$98) */
    /* 36:7157 */     ctx->a = gb_read8(ctx, 0xff98);
    /* CP $50 */
    /* 36:7159 */     gb_cp8(ctx, 0x50);
    /* JP C,$72a3 */
    /* 36:715b */     if (ctx->f_c) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x715e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_715e:
    /* CP $60 */
    /* 36:715e */     gb_cp8(ctx, 0x60);
    /* JP NC,$72a3 */
    /* 36:7160 */     if (!ctx->f_c) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7163;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7163:
    /* LDH A,($FF00+$99) */
    /* 36:7163 */     ctx->a = gb_read8(ctx, 0xff99);
    /* CP $58 */
    /* 36:7165 */     gb_cp8(ctx, 0x58);
    /* JP C,$72a3 */
    /* 36:7167 */     if (ctx->f_c) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x716a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_716a:
    /* CP $68 */
    /* 36:716a */     gb_cp8(ctx, 0x68);
    /* JP NC,$72a3 */
    /* 36:716c */     if (!ctx->f_c) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x716f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_716f:
    /* LD E,$12 */
    /* 36:716f */     ctx->e = 0x12;
    /* JP $72a6 */
    /* 36:7171 */     gb_tick(ctx, 16);
    ctx->pc = 0x72a6; return;
loc_72a3:
    /* LD A,$01 */
    /* 36:72a3 */     ctx->a = 0x01;
    /* RET */
    /* 36:72a5 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_72a6:
    /* LD A,$02 */
    /* 36:72a6 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 36:72a8 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD A,E */
    /* 36:72aa */     ctx->a = ctx->e;
    /* LD ($db95),A */
    /* 36:72ab */     gb_write8(ctx, 0xdb95, ctx->a);
    /* XOR A */
    /* 36:72ae */     gb_xor8(ctx, ctx->a);
    /* LD ($c16b),A */
    /* 36:72af */     gb_write8(ctx, 0xc16b, ctx->a);
    /* LD ($c16c),A */
    /* 36:72b2 */     gb_write8(ctx, 0xc16c, ctx->a);
    /* LD ($db96),A */
    /* 36:72b5 */     gb_write8(ctx, 0xdb96, ctx->a);
    /* RET */
    /* 36:72b8 */     gb_ret(ctx);
    gb_tick(ctx, 108);
    return;
}

/* Function at 36:7175 */
void func_36_7175(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7175: goto loc_7175;
        case 0x717c: goto loc_717c;
        case 0x7181: goto loc_7181;
        case 0x7187: goto loc_7187;
        case 0x718d: goto loc_718d;
        case 0x719f: goto loc_719f;
        case 0x71ae: goto loc_71ae;
        case 0x71be: goto loc_71be;
        case 0x71c0: goto loc_71c0;
        default: break;
    }

loc_7175:
    /* LD A,A */
    /* 36:7175 */     ctx->a = ctx->a;
    /* NOP */
    /* 36:7176 */     /* NOP */
    /* NOP */
    /* 36:7177 */     /* NOP */
    /* LD (HL),C */
    /* 36:7178 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD B,H */
    /* 36:7179 */     ctx->b = ctx->h;
    /* LD A,A */
    /* 36:717a */     ctx->a = ctx->a;
    /* LD A,L */
    /* 36:717b */     ctx->a = ctx->l;
    ctx->pc = 0x717c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_717c:
    /* LDH A,($FF00+$f6) */
    /* 36:717c */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $b1 */
    /* 36:717e */     gb_cp8(ctx, 0xb1);
    /* RET NZ */
    /* 36:7180 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7181;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7181:
    /* LD A,($dc0c) */
    /* 36:7181 */     ctx->a = gb_read8(ctx, 0xdc0c);
    /* AND $01 */
    /* 36:7184 */     gb_and8(ctx, 0x01);
    /* RET Z */
    /* 36:7186 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x7187;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7187:
    /* LD A,($dc0c) */
    /* 36:7187 */     ctx->a = gb_read8(ctx, 0xdc0c);
    /* AND $10 */
    /* 36:718a */     gb_and8(ctx, 0x10);
    /* RET NZ */
    /* 36:718c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x718d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_718d:
    /* LD A,($db73) */
    /* 36:718d */     ctx->a = gb_read8(ctx, 0xdb73);
    /* LD HL,$db79 */
    /* 36:7190 */     ctx->hl = 0xdb79;
    /* OR (HL) */
    /* 36:7193 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$db7b */
    /* 36:7194 */     ctx->hl = 0xdb7b;
    /* OR (HL) */
    /* 36:7197 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$db56 */
    /* 36:7198 */     ctx->hl = 0xdb56;
    /* OR (HL) */
    /* 36:719b */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* AND $7f */
    /* 36:719c */     gb_and8(ctx, 0x7f);
    /* RET NZ */
    /* 36:719e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x719f;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_719f:
    /* PUSH BC */
    /* 36:719f */     gb_push16(ctx, ctx->bc);
    /* LD A,($dbaf) */
    /* 36:71a0 */     ctx->a = gb_read8(ctx, 0xdbaf);
    /* PUSH AF */
    /* 36:71a3 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,$36 */
    /* 36:71a4 */     ctx->a = 0x36;
    /* LD ($dbaf),A */
    /* 36:71a6 */     gb_write8(ctx, 0xdbaf, ctx->a);
    /* LD A,$fa */
    /* 36:71a9 */     ctx->a = 0xfa;
    /* CALL $3b7d */
    /* 36:71ab */     gb_push16(ctx, 0x71ae);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_71ae:
    /* POP AF */
    /* 36:71ae */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD ($dbaf),A */
    /* 36:71af */     gb_write8(ctx, 0xdbaf, ctx->a);
    /* LD HL,$c200 */
    /* 36:71b2 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 36:71b5 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$20 */
    /* 36:71b6 */     gb_write8(ctx, ctx->hl, 0x20);
    /* LD A,($c124) */
    /* 36:71b8 */     ctx->a = gb_read8(ctx, 0xc124);
    /* AND A */
    /* 36:71bb */     gb_and8(ctx, ctx->a);
    /* JR NZ,2 */
    /* 36:71bc */     if (!ctx->f_z) {
        ctx->pc = 0x71c0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x71be;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_71be:
    /* LD (HL),$e0 */
    /* 36:71be */     gb_write8(ctx, ctx->hl, 0xe0);
    ctx->pc = 0x71c0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_71c0:
    /* LD HL,$c210 */
    /* 36:71c0 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 36:71c3 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$6a */
    /* 36:71c4 */     gb_write8(ctx, ctx->hl, 0x6a);
    /* POP BC */
    /* 36:71c6 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 36:71c7 */     gb_ret(ctx);
    gb_tick(ctx, 60);
    return;
}

/* Function at 36:71c8 */
void func_36_71c8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x71c8: goto loc_71c8;
        case 0x71d0: goto loc_71d0;
        case 0x71d5: goto loc_71d5;
        case 0x71da: goto loc_71da;
        case 0x71df: goto loc_71df;
        case 0x71e2: goto loc_71e2;
        case 0x71e9: goto loc_71e9;
        case 0x71f8: goto loc_71f8;
        case 0x71ff: goto loc_71ff;
        case 0x7204: goto loc_7204;
        case 0x720b: goto loc_720b;
        case 0x7210: goto loc_7210;
        case 0x72a3: goto loc_72a3;
        case 0x72a6: goto loc_72a6;
        default: break;
    }

loc_71c8:
    /* LD A,($dc0c) */
    /* 36:71c8 */     ctx->a = gb_read8(ctx, 0xdc0c);
    /* AND $20 */
    /* 36:71cb */     gb_and8(ctx, 0x20);
    /* JP NZ,$72a3 */
    /* 36:71cd */     if (!ctx->f_z) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x71d0;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_71d0:
    /* LD HL,$db00 */
    /* 36:71d0 */     ctx->hl = 0xdb00;
    /* LD E,$0c */
    /* 36:71d3 */     ctx->e = 0x0c;
    ctx->pc = 0x71d5;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_71d5:
    /* LD A,(HL+) */
    /* 36:71d5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 36:71d5 */     ctx->hl++;
    /* CP $01 */
    /* 36:71d6 */     gb_cp8(ctx, 0x01);
    /* JR Z,8 */
    /* 36:71d8 */     if (ctx->f_z) {
        ctx->pc = 0x71e2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x71da;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_71da:
    /* DEC E */
    /* 36:71da */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 36:71db */     ctx->a = ctx->e;
    /* AND A */
    /* 36:71dc */     gb_and8(ctx, ctx->a);
    /* JR NZ,-10 */
    /* 36:71dd */     if (!ctx->f_z) {
        ctx->pc = 0x71d5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x71df;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_71df:
    /* JP $72a3 */
    /* 36:71df */     gb_tick(ctx, 16);
    ctx->pc = 0x72a3; return;
loc_71e2:
    /* LD A,($db56) */
    /* 36:71e2 */     ctx->a = gb_read8(ctx, 0xdb56);
    /* AND A */
    /* 36:71e5 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$72a3 */
    /* 36:71e6 */     if (!ctx->f_z) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x71e9;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_71e9:
    /* LD A,($db73) */
    /* 36:71e9 */     ctx->a = gb_read8(ctx, 0xdb73);
    /* LD HL,$db79 */
    /* 36:71ec */     ctx->hl = 0xdb79;
    /* OR (HL) */
    /* 36:71ef */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$db7b */
    /* 36:71f0 */     ctx->hl = 0xdb7b;
    /* OR (HL) */
    /* 36:71f3 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* AND A */
    /* 36:71f4 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$72a3 */
    /* 36:71f5 */     if (!ctx->f_z) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x71f8;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_71f8:
    /* LDH A,($FF00+$98) */
    /* 36:71f8 */     ctx->a = gb_read8(ctx, 0xff98);
    /* CP $38 */
    /* 36:71fa */     gb_cp8(ctx, 0x38);
    /* JP C,$72a3 */
    /* 36:71fc */     if (ctx->f_c) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x71ff;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_71ff:
    /* CP $58 */
    /* 36:71ff */     gb_cp8(ctx, 0x58);
    /* JP NC,$72a3 */
    /* 36:7201 */     if (!ctx->f_c) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7204;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7204:
    /* LDH A,($FF00+$99) */
    /* 36:7204 */     ctx->a = gb_read8(ctx, 0xff99);
    /* CP $50 */
    /* 36:7206 */     gb_cp8(ctx, 0x50);
    /* JP C,$72a3 */
    /* 36:7208 */     if (ctx->f_c) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x720b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_720b:
    /* CP $60 */
    /* 36:720b */     gb_cp8(ctx, 0x60);
    /* JP NC,$72a3 */
    /* 36:720d */     if (!ctx->f_c) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7210;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7210:
    /* LD E,$14 */
    /* 36:7210 */     ctx->e = 0x14;
    /* JP $72a6 */
    /* 36:7212 */     gb_tick(ctx, 16);
    ctx->pc = 0x72a6; return;
loc_72a3:
    /* LD A,$01 */
    /* 36:72a3 */     ctx->a = 0x01;
    /* RET */
    /* 36:72a5 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_72a6:
    /* LD A,$02 */
    /* 36:72a6 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 36:72a8 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD A,E */
    /* 36:72aa */     ctx->a = ctx->e;
    /* LD ($db95),A */
    /* 36:72ab */     gb_write8(ctx, 0xdb95, ctx->a);
    /* XOR A */
    /* 36:72ae */     gb_xor8(ctx, ctx->a);
    /* LD ($c16b),A */
    /* 36:72af */     gb_write8(ctx, 0xc16b, ctx->a);
    /* LD ($c16c),A */
    /* 36:72b2 */     gb_write8(ctx, 0xc16c, ctx->a);
    /* LD ($db96),A */
    /* 36:72b5 */     gb_write8(ctx, 0xdb96, ctx->a);
    /* RET */
    /* 36:72b8 */     gb_ret(ctx);
    gb_tick(ctx, 108);
    return;
}

/* Function at 36:7215 */
void func_36_7215(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7215: goto loc_7215;
        case 0x721d: goto loc_721d;
        case 0x7224: goto loc_7224;
        case 0x722b: goto loc_722b;
        case 0x7231: goto loc_7231;
        case 0x7235: goto loc_7235;
        case 0x723d: goto loc_723d;
        case 0x7241: goto loc_7241;
        case 0x72a3: goto loc_72a3;
        case 0x72a6: goto loc_72a6;
        default: break;
    }

loc_7215:
    /* LD A,($d879) */
    /* 36:7215 */     ctx->a = gb_read8(ctx, 0xd879);
    /* AND $10 */
    /* 36:7218 */     gb_and8(ctx, 0x10);
    /* JP NZ,$72a3 */
    /* 36:721a */     if (!ctx->f_z) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x721d;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_721d:
    /* LD A,($dc0d) */
    /* 36:721d */     ctx->a = gb_read8(ctx, 0xdc0d);
    /* AND $02 */
    /* 36:7220 */     gb_and8(ctx, 0x02);
    /* JR NZ,127 */
    /* 36:7222 */     if (!ctx->f_z) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7224;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7224:
    /* LD A,($db15) */
    /* 36:7224 */     ctx->a = gb_read8(ctx, 0xdb15);
    /* CP $05 */
    /* 36:7227 */     gb_cp8(ctx, 0x05);
    /* JR NC,120 */
    /* 36:7229 */     if (!ctx->f_c) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x722b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_722b:
    /* LDH A,($FF00+$98) */
    /* 36:722b */     ctx->a = gb_read8(ctx, 0xff98);
    /* CP $50 */
    /* 36:722d */     gb_cp8(ctx, 0x50);
    /* JR C,114 */
    /* 36:722f */     if (ctx->f_c) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7231;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7231:
    /* CP $60 */
    /* 36:7231 */     gb_cp8(ctx, 0x60);
    /* JR NC,110 */
    /* 36:7233 */     if (!ctx->f_c) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7235;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7235:
    /* LD E,$18 */
    /* 36:7235 */     ctx->e = 0x18;
    /* LDH A,($FF00+$99) */
    /* 36:7237 */     ctx->a = gb_read8(ctx, 0xff99);
    /* CP $38 */
    /* 36:7239 */     gb_cp8(ctx, 0x38);
    /* JR C,102 */
    /* 36:723b */     if (ctx->f_c) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x723d;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_723d:
    /* CP $40 */
    /* 36:723d */     gb_cp8(ctx, 0x40);
    /* JR C,101 */
    /* 36:723f */     if (ctx->f_c) {
        ctx->pc = 0x72a6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7241;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7241:
    /* JR 96 */
    /* 36:7241 */     gb_tick(ctx, 12);
    ctx->pc = 0x72a3; return;
loc_72a3:
    /* LD A,$01 */
    /* 36:72a3 */     ctx->a = 0x01;
    /* RET */
    /* 36:72a5 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_72a6:
    /* LD A,$02 */
    /* 36:72a6 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 36:72a8 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD A,E */
    /* 36:72aa */     ctx->a = ctx->e;
    /* LD ($db95),A */
    /* 36:72ab */     gb_write8(ctx, 0xdb95, ctx->a);
    /* XOR A */
    /* 36:72ae */     gb_xor8(ctx, ctx->a);
    /* LD ($c16b),A */
    /* 36:72af */     gb_write8(ctx, 0xc16b, ctx->a);
    /* LD ($c16c),A */
    /* 36:72b2 */     gb_write8(ctx, 0xc16c, ctx->a);
    /* LD ($db96),A */
    /* 36:72b5 */     gb_write8(ctx, 0xdb96, ctx->a);
    /* RET */
    /* 36:72b8 */     gb_ret(ctx);
    gb_tick(ctx, 108);
    return;
}

/* Function at 36:7243 */
void func_36_7243(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7243: goto loc_7243;
        case 0x724a: goto loc_724a;
        case 0x7251: goto loc_7251;
        case 0x725d: goto loc_725d;
        case 0x7263: goto loc_7263;
        case 0x7267: goto loc_7267;
        case 0x726f: goto loc_726f;
        case 0x7273: goto loc_7273;
        case 0x72a3: goto loc_72a3;
        case 0x72a6: goto loc_72a6;
        default: break;
    }

loc_7243:
    /* LD A,($dc0d) */
    /* 36:7243 */     ctx->a = gb_read8(ctx, 0xdc0d);
    /* AND $04 */
    /* 36:7246 */     gb_and8(ctx, 0x04);
    /* JR NZ,89 */
    /* 36:7248 */     if (!ctx->f_z) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x724a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_724a:
    /* LD A,($db15) */
    /* 36:724a */     ctx->a = gb_read8(ctx, 0xdb15);
    /* CP $06 */
    /* 36:724d */     gb_cp8(ctx, 0x06);
    /* JR NZ,82 */
    /* 36:724f */     if (!ctx->f_z) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7251;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7251:
    /* LD HL,$d900 */
    /* 36:7251 */     ctx->hl = 0xd900;
    /* LD DE,$00e3 */
    /* 36:7254 */     ctx->de = 0x00e3;
    /* ADD HL,DE */
    /* 36:7257 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 36:7258 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $40 */
    /* 36:7259 */     gb_and8(ctx, 0x40);
    /* JR Z,70 */
    /* 36:725b */     if (ctx->f_z) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x725d;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_725d:
    /* LDH A,($FF00+$98) */
    /* 36:725d */     ctx->a = gb_read8(ctx, 0xff98);
    /* CP $25 */
    /* 36:725f */     gb_cp8(ctx, 0x25);
    /* JR C,64 */
    /* 36:7261 */     if (ctx->f_c) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7263;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7263:
    /* CP $30 */
    /* 36:7263 */     gb_cp8(ctx, 0x30);
    /* JR NC,60 */
    /* 36:7265 */     if (!ctx->f_c) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7267;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7267:
    /* LD E,$19 */
    /* 36:7267 */     ctx->e = 0x19;
    /* LDH A,($FF00+$99) */
    /* 36:7269 */     ctx->a = gb_read8(ctx, 0xff99);
    /* CP $68 */
    /* 36:726b */     gb_cp8(ctx, 0x68);
    /* JR C,52 */
    /* 36:726d */     if (ctx->f_c) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x726f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_726f:
    /* CP $6e */
    /* 36:726f */     gb_cp8(ctx, 0x6e);
    /* JR C,51 */
    /* 36:7271 */     if (ctx->f_c) {
        ctx->pc = 0x72a6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7273;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7273:
    /* JR 46 */
    /* 36:7273 */     gb_tick(ctx, 12);
    ctx->pc = 0x72a3; return;
loc_72a3:
    /* LD A,$01 */
    /* 36:72a3 */     ctx->a = 0x01;
    /* RET */
    /* 36:72a5 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_72a6:
    /* LD A,$02 */
    /* 36:72a6 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 36:72a8 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD A,E */
    /* 36:72aa */     ctx->a = ctx->e;
    /* LD ($db95),A */
    /* 36:72ab */     gb_write8(ctx, 0xdb95, ctx->a);
    /* XOR A */
    /* 36:72ae */     gb_xor8(ctx, ctx->a);
    /* LD ($c16b),A */
    /* 36:72af */     gb_write8(ctx, 0xc16b, ctx->a);
    /* LD ($c16c),A */
    /* 36:72b2 */     gb_write8(ctx, 0xc16c, ctx->a);
    /* LD ($db96),A */
    /* 36:72b5 */     gb_write8(ctx, 0xdb96, ctx->a);
    /* RET */
    /* 36:72b8 */     gb_ret(ctx);
    gb_tick(ctx, 108);
    return;
}

/* Function at 36:7275 */
void func_36_7275(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x711c: goto loc_711c;
        case 0x7123: goto loc_7123;
        case 0x712b: goto loc_712b;
        case 0x7132: goto loc_7132;
        case 0x7137: goto loc_7137;
        case 0x713e: goto loc_713e;
        case 0x7143: goto loc_7143;
        case 0x7148: goto loc_7148;
        case 0x714f: goto loc_714f;
        case 0x7157: goto loc_7157;
        case 0x715e: goto loc_715e;
        case 0x7163: goto loc_7163;
        case 0x716a: goto loc_716a;
        case 0x716f: goto loc_716f;
        case 0x71c8: goto loc_71c8;
        case 0x71d0: goto loc_71d0;
        case 0x71d5: goto loc_71d5;
        case 0x71da: goto loc_71da;
        case 0x71df: goto loc_71df;
        case 0x71e2: goto loc_71e2;
        case 0x71e9: goto loc_71e9;
        case 0x71f8: goto loc_71f8;
        case 0x71ff: goto loc_71ff;
        case 0x7204: goto loc_7204;
        case 0x720b: goto loc_720b;
        case 0x7210: goto loc_7210;
        case 0x7215: goto loc_7215;
        case 0x721d: goto loc_721d;
        case 0x7224: goto loc_7224;
        case 0x722b: goto loc_722b;
        case 0x7231: goto loc_7231;
        case 0x7235: goto loc_7235;
        case 0x723d: goto loc_723d;
        case 0x7241: goto loc_7241;
        case 0x7243: goto loc_7243;
        case 0x724a: goto loc_724a;
        case 0x7251: goto loc_7251;
        case 0x725d: goto loc_725d;
        case 0x7263: goto loc_7263;
        case 0x7267: goto loc_7267;
        case 0x726f: goto loc_726f;
        case 0x7273: goto loc_7273;
        case 0x7275: goto loc_7275;
        case 0x727b: goto loc_727b;
        case 0x7282: goto loc_7282;
        case 0x7288: goto loc_7288;
        case 0x728f: goto loc_728f;
        case 0x7294: goto loc_7294;
        case 0x7299: goto loc_7299;
        case 0x729e: goto loc_729e;
        case 0x72a3: goto loc_72a3;
        case 0x72a6: goto loc_72a6;
        case 0x72b9: goto loc_72b9;
        case 0x72bf: goto loc_72bf;
        case 0x72c4: goto loc_72c4;
        default: break;
    }

loc_711c:
    /* LD A,($db73) */
    /* 36:711c */     ctx->a = gb_read8(ctx, 0xdb73);
    /* AND A */
    /* 36:711f */     gb_and8(ctx, ctx->a);
    /* JP Z,$72a3 */
    /* 36:7120 */     if (ctx->f_z) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7123;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7123:
    /* LD A,($dc0c) */
    /* 36:7123 */     ctx->a = gb_read8(ctx, 0xdc0c);
    /* AND $02 */
    /* 36:7126 */     gb_and8(ctx, 0x02);
    /* JP NZ,$72a3 */
    /* 36:7128 */     if (!ctx->f_z) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x712b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_712b:
    /* LDH A,($FF00+$98) */
    /* 36:712b */     ctx->a = gb_read8(ctx, 0xff98);
    /* CP $24 */
    /* 36:712d */     gb_cp8(ctx, 0x24);
    /* JP C,$72a3 */
    /* 36:712f */     if (ctx->f_c) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7132;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7132:
    /* CP $2c */
    /* 36:7132 */     gb_cp8(ctx, 0x2c);
    /* JP NC,$72a3 */
    /* 36:7134 */     if (!ctx->f_c) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7137;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7137:
    /* LDH A,($FF00+$99) */
    /* 36:7137 */     ctx->a = gb_read8(ctx, 0xff99);
    /* CP $4e */
    /* 36:7139 */     gb_cp8(ctx, 0x4e);
    /* JP C,$72a3 */
    /* 36:713b */     if (ctx->f_c) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x713e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_713e:
    /* CP $52 */
    /* 36:713e */     gb_cp8(ctx, 0x52);
    /* JP NC,$72a3 */
    /* 36:7140 */     if (!ctx->f_c) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7143;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7143:
    /* LD E,$10 */
    /* 36:7143 */     ctx->e = 0x10;
    /* JP $72a6 */
    /* 36:7145 */     gb_tick(ctx, 16);
    ctx->pc = 0x72a6; return;
loc_7148:
    /* LD A,($db73) */
    /* 36:7148 */     ctx->a = gb_read8(ctx, 0xdb73);
    /* AND A */
    /* 36:714b */     gb_and8(ctx, ctx->a);
    /* JP Z,$72a3 */
    /* 36:714c */     if (ctx->f_z) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x714f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_714f:
    /* LD A,($dc0c) */
    /* 36:714f */     ctx->a = gb_read8(ctx, 0xdc0c);
    /* AND $08 */
    /* 36:7152 */     gb_and8(ctx, 0x08);
    /* JP NZ,$72a3 */
    /* 36:7154 */     if (!ctx->f_z) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7157;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7157:
    /* LDH A,($FF00+$98) */
    /* 36:7157 */     ctx->a = gb_read8(ctx, 0xff98);
    /* CP $50 */
    /* 36:7159 */     gb_cp8(ctx, 0x50);
    /* JP C,$72a3 */
    /* 36:715b */     if (ctx->f_c) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x715e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_715e:
    /* CP $60 */
    /* 36:715e */     gb_cp8(ctx, 0x60);
    /* JP NC,$72a3 */
    /* 36:7160 */     if (!ctx->f_c) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7163;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7163:
    /* LDH A,($FF00+$99) */
    /* 36:7163 */     ctx->a = gb_read8(ctx, 0xff99);
    /* CP $58 */
    /* 36:7165 */     gb_cp8(ctx, 0x58);
    /* JP C,$72a3 */
    /* 36:7167 */     if (ctx->f_c) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x716a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_716a:
    /* CP $68 */
    /* 36:716a */     gb_cp8(ctx, 0x68);
    /* JP NC,$72a3 */
    /* 36:716c */     if (!ctx->f_c) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x716f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_716f:
    /* LD E,$12 */
    /* 36:716f */     ctx->e = 0x12;
    /* JP $72a6 */
    /* 36:7171 */     gb_tick(ctx, 16);
    ctx->pc = 0x72a6; return;
loc_71c8:
    /* LD A,($dc0c) */
    /* 36:71c8 */     ctx->a = gb_read8(ctx, 0xdc0c);
    /* AND $20 */
    /* 36:71cb */     gb_and8(ctx, 0x20);
    /* JP NZ,$72a3 */
    /* 36:71cd */     if (!ctx->f_z) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x71d0;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_71d0:
    /* LD HL,$db00 */
    /* 36:71d0 */     ctx->hl = 0xdb00;
    /* LD E,$0c */
    /* 36:71d3 */     ctx->e = 0x0c;
    ctx->pc = 0x71d5;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_71d5:
    /* LD A,(HL+) */
    /* 36:71d5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 36:71d5 */     ctx->hl++;
    /* CP $01 */
    /* 36:71d6 */     gb_cp8(ctx, 0x01);
    /* JR Z,8 */
    /* 36:71d8 */     if (ctx->f_z) {
        ctx->pc = 0x71e2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x71da;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_71da:
    /* DEC E */
    /* 36:71da */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 36:71db */     ctx->a = ctx->e;
    /* AND A */
    /* 36:71dc */     gb_and8(ctx, ctx->a);
    /* JR NZ,-10 */
    /* 36:71dd */     if (!ctx->f_z) {
        ctx->pc = 0x71d5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x71df;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_71df:
    /* JP $72a3 */
    /* 36:71df */     gb_tick(ctx, 16);
    ctx->pc = 0x72a3; return;
loc_71e2:
    /* LD A,($db56) */
    /* 36:71e2 */     ctx->a = gb_read8(ctx, 0xdb56);
    /* AND A */
    /* 36:71e5 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$72a3 */
    /* 36:71e6 */     if (!ctx->f_z) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x71e9;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_71e9:
    /* LD A,($db73) */
    /* 36:71e9 */     ctx->a = gb_read8(ctx, 0xdb73);
    /* LD HL,$db79 */
    /* 36:71ec */     ctx->hl = 0xdb79;
    /* OR (HL) */
    /* 36:71ef */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$db7b */
    /* 36:71f0 */     ctx->hl = 0xdb7b;
    /* OR (HL) */
    /* 36:71f3 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* AND A */
    /* 36:71f4 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$72a3 */
    /* 36:71f5 */     if (!ctx->f_z) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x71f8;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_71f8:
    /* LDH A,($FF00+$98) */
    /* 36:71f8 */     ctx->a = gb_read8(ctx, 0xff98);
    /* CP $38 */
    /* 36:71fa */     gb_cp8(ctx, 0x38);
    /* JP C,$72a3 */
    /* 36:71fc */     if (ctx->f_c) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x71ff;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_71ff:
    /* CP $58 */
    /* 36:71ff */     gb_cp8(ctx, 0x58);
    /* JP NC,$72a3 */
    /* 36:7201 */     if (!ctx->f_c) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7204;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7204:
    /* LDH A,($FF00+$99) */
    /* 36:7204 */     ctx->a = gb_read8(ctx, 0xff99);
    /* CP $50 */
    /* 36:7206 */     gb_cp8(ctx, 0x50);
    /* JP C,$72a3 */
    /* 36:7208 */     if (ctx->f_c) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x720b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_720b:
    /* CP $60 */
    /* 36:720b */     gb_cp8(ctx, 0x60);
    /* JP NC,$72a3 */
    /* 36:720d */     if (!ctx->f_c) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7210;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7210:
    /* LD E,$14 */
    /* 36:7210 */     ctx->e = 0x14;
    /* JP $72a6 */
    /* 36:7212 */     gb_tick(ctx, 16);
    ctx->pc = 0x72a6; return;
loc_7215:
    /* LD A,($d879) */
    /* 36:7215 */     ctx->a = gb_read8(ctx, 0xd879);
    /* AND $10 */
    /* 36:7218 */     gb_and8(ctx, 0x10);
    /* JP NZ,$72a3 */
    /* 36:721a */     if (!ctx->f_z) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x721d;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_721d:
    /* LD A,($dc0d) */
    /* 36:721d */     ctx->a = gb_read8(ctx, 0xdc0d);
    /* AND $02 */
    /* 36:7220 */     gb_and8(ctx, 0x02);
    /* JR NZ,127 */
    /* 36:7222 */     if (!ctx->f_z) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7224;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7224:
    /* LD A,($db15) */
    /* 36:7224 */     ctx->a = gb_read8(ctx, 0xdb15);
    /* CP $05 */
    /* 36:7227 */     gb_cp8(ctx, 0x05);
    /* JR NC,120 */
    /* 36:7229 */     if (!ctx->f_c) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x722b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_722b:
    /* LDH A,($FF00+$98) */
    /* 36:722b */     ctx->a = gb_read8(ctx, 0xff98);
    /* CP $50 */
    /* 36:722d */     gb_cp8(ctx, 0x50);
    /* JR C,114 */
    /* 36:722f */     if (ctx->f_c) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7231;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7231:
    /* CP $60 */
    /* 36:7231 */     gb_cp8(ctx, 0x60);
    /* JR NC,110 */
    /* 36:7233 */     if (!ctx->f_c) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7235;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7235:
    /* LD E,$18 */
    /* 36:7235 */     ctx->e = 0x18;
    /* LDH A,($FF00+$99) */
    /* 36:7237 */     ctx->a = gb_read8(ctx, 0xff99);
    /* CP $38 */
    /* 36:7239 */     gb_cp8(ctx, 0x38);
    /* JR C,102 */
    /* 36:723b */     if (ctx->f_c) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x723d;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_723d:
    /* CP $40 */
    /* 36:723d */     gb_cp8(ctx, 0x40);
    /* JR C,101 */
    /* 36:723f */     if (ctx->f_c) {
        ctx->pc = 0x72a6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7241;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7241:
    /* JR 96 */
    /* 36:7241 */     gb_tick(ctx, 12);
    ctx->pc = 0x72a3; return;
loc_7243:
    /* LD A,($dc0d) */
    /* 36:7243 */     ctx->a = gb_read8(ctx, 0xdc0d);
    /* AND $04 */
    /* 36:7246 */     gb_and8(ctx, 0x04);
    /* JR NZ,89 */
    /* 36:7248 */     if (!ctx->f_z) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x724a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_724a:
    /* LD A,($db15) */
    /* 36:724a */     ctx->a = gb_read8(ctx, 0xdb15);
    /* CP $06 */
    /* 36:724d */     gb_cp8(ctx, 0x06);
    /* JR NZ,82 */
    /* 36:724f */     if (!ctx->f_z) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7251;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7251:
    /* LD HL,$d900 */
    /* 36:7251 */     ctx->hl = 0xd900;
    /* LD DE,$00e3 */
    /* 36:7254 */     ctx->de = 0x00e3;
    /* ADD HL,DE */
    /* 36:7257 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 36:7258 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $40 */
    /* 36:7259 */     gb_and8(ctx, 0x40);
    /* JR Z,70 */
    /* 36:725b */     if (ctx->f_z) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x725d;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_725d:
    /* LDH A,($FF00+$98) */
    /* 36:725d */     ctx->a = gb_read8(ctx, 0xff98);
    /* CP $25 */
    /* 36:725f */     gb_cp8(ctx, 0x25);
    /* JR C,64 */
    /* 36:7261 */     if (ctx->f_c) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7263;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7263:
    /* CP $30 */
    /* 36:7263 */     gb_cp8(ctx, 0x30);
    /* JR NC,60 */
    /* 36:7265 */     if (!ctx->f_c) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7267;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7267:
    /* LD E,$19 */
    /* 36:7267 */     ctx->e = 0x19;
    /* LDH A,($FF00+$99) */
    /* 36:7269 */     ctx->a = gb_read8(ctx, 0xff99);
    /* CP $68 */
    /* 36:726b */     gb_cp8(ctx, 0x68);
    /* JR C,52 */
    /* 36:726d */     if (ctx->f_c) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x726f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_726f:
    /* CP $6e */
    /* 36:726f */     gb_cp8(ctx, 0x6e);
    /* JR C,51 */
    /* 36:7271 */     if (ctx->f_c) {
        ctx->pc = 0x72a6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7273;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7273:
    /* JR 46 */
    /* 36:7273 */     gb_tick(ctx, 12);
    ctx->pc = 0x72a3; return;
loc_7275:
    /* LD A,($c124) */
    /* 36:7275 */     ctx->a = gb_read8(ctx, 0xc124);
    /* AND A */
    /* 36:7278 */     gb_and8(ctx, ctx->a);
    /* JR NZ,40 */
    /* 36:7279 */     if (!ctx->f_z) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x727b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_727b:
    /* LD A,($dc0c) */
    /* 36:727b */     ctx->a = gb_read8(ctx, 0xdc0c);
    /* AND $01 */
    /* 36:727e */     gb_and8(ctx, 0x01);
    /* JR Z,33 */
    /* 36:7280 */     if (ctx->f_z) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7282;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7282:
    /* LD A,($dba5) */
    /* 36:7282 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 36:7285 */     gb_and8(ctx, ctx->a);
    /* JR NZ,49 */
    /* 36:7286 */     if (!ctx->f_z) {
        ctx->pc = 0x72b9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7288;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7288:
    /* LDH A,($FF00+$f6) */
    /* 36:7288 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $f0 */
    /* 36:728a */     gb_cp8(ctx, 0xf0);
    /* JP Z,$711c */
    /* 36:728c */     if (ctx->f_z) {
        ctx->pc = 0x711c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x728f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_728f:
    /* CP $92 */
    /* 36:728f */     gb_cp8(ctx, 0x92);
    /* JP Z,$7148 */
    /* 36:7291 */     if (ctx->f_z) {
        ctx->pc = 0x7148;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7294;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7294:
    /* CP $a1 */
    /* 36:7294 */     gb_cp8(ctx, 0xa1);
    /* JP Z,$71c8 */
    /* 36:7296 */     if (ctx->f_z) {
        ctx->pc = 0x71c8;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7299;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7299:
    /* CP $79 */
    /* 36:7299 */     gb_cp8(ctx, 0x79);
    /* JP Z,$7215 */
    /* 36:729b */     if (ctx->f_z) {
        ctx->pc = 0x7215;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x729e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_729e:
    /* CP $64 */
    /* 36:729e */     gb_cp8(ctx, 0x64);
    /* JP Z,$7243 */
    /* 36:72a0 */     if (ctx->f_z) {
        ctx->pc = 0x7243;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x72a3;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_72a3:
    /* LD A,$01 */
    /* 36:72a3 */     ctx->a = 0x01;
    /* RET */
    /* 36:72a5 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_72a6:
    /* LD A,$02 */
    /* 36:72a6 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 36:72a8 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD A,E */
    /* 36:72aa */     ctx->a = ctx->e;
    /* LD ($db95),A */
    /* 36:72ab */     gb_write8(ctx, 0xdb95, ctx->a);
    /* XOR A */
    /* 36:72ae */     gb_xor8(ctx, ctx->a);
    /* LD ($c16b),A */
    /* 36:72af */     gb_write8(ctx, 0xc16b, ctx->a);
    /* LD ($c16c),A */
    /* 36:72b2 */     gb_write8(ctx, 0xc16c, ctx->a);
    /* LD ($db96),A */
    /* 36:72b5 */     gb_write8(ctx, 0xdb96, ctx->a);
    /* RET */
    /* 36:72b8 */     gb_ret(ctx);
    gb_tick(ctx, 108);
    return;
loc_72b9:
    /* LDH A,($FF00+$f7) */
    /* 36:72b9 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $0f */
    /* 36:72bb */     gb_cp8(ctx, 0x0f);
    /* JR NZ,5 */
    /* 36:72bd */     if (!ctx->f_z) {
        ctx->pc = 0x72c4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x72bf;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_72bf:
    /* LDH A,($FF00+$f9) */
    /* 36:72bf */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 36:72c1 */     gb_and8(ctx, ctx->a);
    /* JR Z,-33 */
    /* 36:72c2 */     if (ctx->f_z) {
        ctx->pc = 0x72a3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x72c4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_72c4:
    /* JR -35 */
    /* 36:72c4 */     gb_tick(ctx, 12);
    ctx->pc = 0x72a3; return;
}

/* Function at 36:72df */
void func_36_72df(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x72df: goto loc_72df;
        case 0x72e9: goto loc_72e9;
        case 0x7307: goto loc_7307;
        case 0x730a: goto loc_730a;
        default: break;
    }

loc_72df:
    /* LD (HL),D */
    /* 36:72df */     gb_write8(ctx, ctx->hl, ctx->d);
    /* DI */
    /* 36:72e0 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD (HL),D */
    /* 36:72e1 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD A,(BC) */
    /* 36:72e2 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (HL),E */
    /* 36:72e3 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD A,($dc52) */
    /* 36:72e4 */     ctx->a = gb_read8(ctx, 0xdc52);
    /* INC A */
    /* 36:72e7 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RET NZ */
    /* 36:72e8 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x72e9;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_72e9:
    /* JR 28 */
    /* 36:72e9 */     gb_tick(ctx, 12);
    ctx->pc = 0x7307; return;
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

/* Function at 36:72eb */
void func_36_72eb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x72eb: goto loc_72eb;
        case 0x72f1: goto loc_72f1;
        case 0x7307: goto loc_7307;
        case 0x730a: goto loc_730a;
        default: break;
    }

loc_72eb:
    /* LD A,($c19f) */
    /* 36:72eb */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 36:72ee */     gb_and8(ctx, ctx->a);
    /* JR Z,25 */
    /* 36:72ef */     if (ctx->f_z) {
        ctx->pc = 0x730a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x72f1;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_72f1:
    /* JR 20 */
    /* 36:72f1 */     gb_tick(ctx, 12);
    ctx->pc = 0x7307; return;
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

/* Function at 36:72f3 */
