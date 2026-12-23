#include "prototypes.h"
#include "fast_wait.h"
void func_0002(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0002: goto loc_0002;
        case 0x0004: goto loc_0004;
        case 0x0006: goto loc_0006;
        case 0x0007: goto loc_0007;
        case 0x0008: goto loc_0008;
        case 0x000a: goto loc_000a;
        case 0x000c: goto loc_000c;
        case 0x000f: goto loc_000f;
        case 0x0010: goto loc_0010;
        case 0x0015: goto loc_0015;
        case 0x0017: goto loc_0017;
        case 0x0018: goto loc_0018;
        case 0x0020: goto loc_0020;
        case 0x0022: goto loc_0022;
        case 0x0028: goto loc_0028;
        case 0x002c: goto loc_002c;
        case 0x0030: goto loc_0030;
        case 0x0031: goto loc_0031;
        case 0x0038: goto loc_0038;
        case 0x003c: goto loc_003c;
        case 0x003f: goto loc_003f;
        case 0x0040: goto loc_0040;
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

loc_0002:
    /* JR Z,0 */
    /* 0002 */     if (ctx->f_z) {
        ctx->pc = 0x4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0004:
    /* NOP */
    /* 0004 */     /* NOP */
    /* NOP */
    /* 0005 */     /* NOP */
    ctx->pc = 0x6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0006:
    /* NOP */
    /* 0006 */     /* NOP */
    ctx->pc = 0x7;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_0007:
    /* NOP */
    /* 0007 */     /* NOP */
    ctx->pc = 0x8;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_0008:
    /* NOP */
    /* 0008 */     /* NOP */
    /* NOP */
    /* 0009 */     /* NOP */
    ctx->pc = 0xa;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_000a:
    /* NOP */
    /* 000a */     /* NOP */
    /* NOP */
    /* 000b */     /* NOP */
    ctx->pc = 0xc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_000c:
    /* NOP */
    /* 000c */     /* NOP */
    /* NOP */
    /* 000d */     /* NOP */
    /* NOP */
    /* 000e */     /* NOP */
    ctx->pc = 0xf;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_000f:
    /* NOP */
    /* 000f */     /* NOP */
    ctx->pc = 0x10;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_0010:
    /* NOP */
    /* 0010 */     /* NOP */
    /* NOP */
    /* 0011 */     /* NOP */
    /* NOP */
    /* 0012 */     /* NOP */
    /* NOP */
    /* 0013 */     /* NOP */
    /* NOP */
    /* 0014 */     /* NOP */
    ctx->pc = 0x15;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_0015:
    /* NOP */
    /* 0015 */     /* NOP */
    /* NOP */
    /* 0016 */     /* NOP */
    ctx->pc = 0x17;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0017:
    /* NOP */
    /* 0017 */     /* NOP */
    ctx->pc = 0x18;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_0018:
    /* NOP */
    /* 0018 */     /* NOP */
    /* NOP */
    /* 0019 */     /* NOP */
    /* NOP */
    /* 001a */     /* NOP */
    /* NOP */
    /* 001b */     /* NOP */
    /* NOP */
    /* 001c */     /* NOP */
    /* NOP */
    /* 001d */     /* NOP */
    /* NOP */
    /* 001e */     /* NOP */
    /* NOP */
    /* 001f */     /* NOP */
    ctx->pc = 0x20;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_0020:
    /* NOP */
    /* 0020 */     /* NOP */
    /* NOP */
    /* 0021 */     /* NOP */
    ctx->pc = 0x22;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0022:
    /* NOP */
    /* 0022 */     /* NOP */
    /* NOP */
    /* 0023 */     /* NOP */
    /* NOP */
    /* 0024 */     /* NOP */
    /* NOP */
    /* 0025 */     /* NOP */
    /* NOP */
    /* 0026 */     /* NOP */
    /* NOP */
    /* 0027 */     /* NOP */
    ctx->pc = 0x28;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0028:
    /* NOP */
    /* 0028 */     /* NOP */
    /* NOP */
    /* 0029 */     /* NOP */
    /* NOP */
    /* 002a */     /* NOP */
    /* NOP */
    /* 002b */     /* NOP */
    ctx->pc = 0x2c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_002c:
    /* NOP */
    /* 002c */     /* NOP */
    /* NOP */
    /* 002d */     /* NOP */
    /* NOP */
    /* 002e */     /* NOP */
    /* NOP */
    /* 002f */     /* NOP */
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_0030:
    /* NOP */
    /* 0030 */     /* NOP */
    ctx->pc = 0x31;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_0031:
    /* NOP */
    /* 0031 */     /* NOP */
    /* NOP */
    /* 0032 */     /* NOP */
    /* NOP */
    /* 0033 */     /* NOP */
    /* NOP */
    /* 0034 */     /* NOP */
    /* NOP */
    /* 0035 */     /* NOP */
    /* NOP */
    /* 0036 */     /* NOP */
    /* NOP */
    /* 0037 */     /* NOP */
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0038:
    /* NOP */
    /* 0038 */     /* NOP */
    /* NOP */
    /* 0039 */     /* NOP */
    /* NOP */
    /* 003a */     /* NOP */
    /* NOP */
    /* 003b */     /* NOP */
    ctx->pc = 0x3c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_003c:
    /* NOP */
    /* 003c */     /* NOP */
    /* NOP */
    /* 003d */     /* NOP */
    /* NOP */
    /* 003e */     /* NOP */
    ctx->pc = 0x3f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_003f:
    /* NOP */
    /* 003f */     /* NOP */
    ctx->pc = 0x40;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_0040:
    /* JP $0469 */
    /* 0040 */     gb_tick(ctx, 16);
    ctx->pc = 0x0469; return;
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

/* Function at 0069 */
void func_0069(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0069: goto loc_0069;
        case 0x006d: goto loc_006d;
        case 0x0070: goto loc_0070;
        case 0x0080: goto loc_0080;
        case 0x0086: goto loc_0086;
        case 0x008b: goto loc_008b;
        case 0x00d6: goto loc_00d6;
        case 0x00e3: goto loc_00e3;
        case 0x00ee: goto loc_00ee;
        case 0x00fe: goto loc_00fe;
        case 0x00ff: goto loc_00ff;
        case 0x0100: goto loc_0100;
        case 0x0101: goto loc_0101;
        case 0x0150: goto loc_0150;
        case 0x0154: goto loc_0154;
        case 0x015a: goto loc_015a;
        case 0x0160: goto loc_0160;
        case 0x0167: goto loc_0167;
        case 0x016e: goto loc_016e;
        case 0x016f: goto loc_016f;
        case 0x0174: goto loc_0174;
        case 0x0177: goto loc_0177;
        case 0x017f: goto loc_017f;
        case 0x0180: goto loc_0180;
        case 0x0182: goto loc_0182;
        case 0x0184: goto loc_0184;
        case 0x0189: goto loc_0189;
        case 0x018c: goto loc_018c;
        case 0x018f: goto loc_018f;
        case 0x0191: goto loc_0191;
        case 0x0197: goto loc_0197;
        case 0x019a: goto loc_019a;
        case 0x019d: goto loc_019d;
        case 0x01a5: goto loc_01a5;
        default: break;
    }

loc_0069:
    /* LD D,$21 */
    /* 0069 */     ctx->d = 0x21;
    /* JR NC,105 */
    /* 006b */     if (!ctx->f_c) {
        ctx->pc = 0xd6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_006d:
    /* LD DE,$89d0 */
    /* 006d */     ctx->de = 0x89d0;
    ctx->pc = 0x70;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0070:
    /* JR 14 */
    /* 0070 */     gb_tick(ctx, 12);
    ctx->pc = 0x0080; return;
loc_0080:
    /* LD BC,$0030 */
    /* 0080 */     ctx->bc = 0x0030;
    /* CALL $290b */
    /* 0083 */     gb_push16(ctx, 0x86);
    ctx->pc = 0x290b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_0086:
    /* XOR A */
    /* 0086 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$90),A */
    /* 0087 */     gb_write8(ctx, 0xff90, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 0089 */     gb_write8(ctx, 0xff92, ctx->a);
    ctx->pc = 0x8b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_008b:
    /* LD A,$0c */
    /* 008b */     ctx->a = 0x0c;
    /* LD ($2100),A */
    /* 008d */     gb_write8(ctx, 0x2100, ctx->a);
    /* RET */
    /* 0090 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_00d6:
    /* NOP */
    /* 00d6 */     /* NOP */
    /* NOP */
    /* 00d7 */     /* NOP */
    /* NOP */
    /* 00d8 */     /* NOP */
    /* NOP */
    /* 00d9 */     /* NOP */
    /* NOP */
    /* 00da */     /* NOP */
    /* NOP */
    /* 00db */     /* NOP */
    /* NOP */
    /* 00dc */     /* NOP */
    /* NOP */
    /* 00dd */     /* NOP */
    /* NOP */
    /* 00de */     /* NOP */
    /* NOP */
    /* 00df */     /* NOP */
    /* NOP */
    /* 00e0 */     /* NOP */
    /* NOP */
    /* 00e1 */     /* NOP */
    /* NOP */
    /* 00e2 */     /* NOP */
    ctx->pc = 0xe3;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_00e3:
    /* NOP */
    /* 00e3 */     /* NOP */
    /* NOP */
    /* 00e4 */     /* NOP */
    /* NOP */
    /* 00e5 */     /* NOP */
    /* NOP */
    /* 00e6 */     /* NOP */
    /* NOP */
    /* 00e7 */     /* NOP */
    /* NOP */
    /* 00e8 */     /* NOP */
    /* NOP */
    /* 00e9 */     /* NOP */
    /* NOP */
    /* 00ea */     /* NOP */
    /* NOP */
    /* 00eb */     /* NOP */
    /* NOP */
    /* 00ec */     /* NOP */
    /* NOP */
    /* 00ed */     /* NOP */
    ctx->pc = 0xee;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_00ee:
    /* NOP */
    /* 00ee */     /* NOP */
    /* NOP */
    /* 00ef */     /* NOP */
    /* NOP */
    /* 00f0 */     /* NOP */
    /* NOP */
    /* 00f1 */     /* NOP */
    /* NOP */
    /* 00f2 */     /* NOP */
    /* NOP */
    /* 00f3 */     /* NOP */
    /* NOP */
    /* 00f4 */     /* NOP */
    /* NOP */
    /* 00f5 */     /* NOP */
    /* NOP */
    /* 00f6 */     /* NOP */
    /* NOP */
    /* 00f7 */     /* NOP */
    /* NOP */
    /* 00f8 */     /* NOP */
    /* NOP */
    /* 00f9 */     /* NOP */
    /* NOP */
    /* 00fa */     /* NOP */
    /* NOP */
    /* 00fb */     /* NOP */
    /* NOP */
    /* 00fc */     /* NOP */
    /* NOP */
    /* 00fd */     /* NOP */
    ctx->pc = 0xfe;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_00fe:
    /* NOP */
    /* 00fe */     /* NOP */
    ctx->pc = 0xff;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_00ff:
    /* NOP */
    /* 00ff */     /* NOP */
    ctx->pc = 0x100;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_0100:
    /* NOP */
    /* 0100 */     /* NOP */
    ctx->pc = 0x101;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_0101:
    /* JP $0150 */
    /* 0101 */     gb_tick(ctx, 16);
    ctx->pc = 0x0150; return;
loc_0150:
    /* CP $11 */
    /* 0150 */     gb_cp8(ctx, 0x11);
    /* JR NZ,26 */
    /* 0152 */     if (!ctx->f_z) {
        ctx->pc = 0x16e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x154;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_0154:
    /* LDH A,($FF00+$4d) */
    /* 0154 */     ctx->a = gb_read8(ctx, 0xff4d);
    /* AND $80 */
    /* 0156 */     gb_and8(ctx, 0x80);
    /* JR NZ,13 */
    /* 0158 */     if (!ctx->f_z) {
        ctx->pc = 0x167;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x15a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_015a:
    /* LD A,$30 */
    /* 015a */     ctx->a = 0x30;
    /* LDH ($FF00+$00),A */
    /* 015c */     gb_write8(ctx, 0xff00, ctx->a);
    /* LD A,$01 */
    /* 015e */     ctx->a = 0x01;
    ctx->pc = 0x160;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0160:
    /* LDH ($FF00+$4d),A */
    /* 0160 */     gb_write8(ctx, 0xff4d, ctx->a);
    /* XOR A */
    /* 0162 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$ff),A */
    /* 0163 */     gb_write8(ctx, 0xffff, ctx->a);
    /* STOP */
    /* 0165 */     gb_stop(ctx);
loc_0167:
    /* XOR A */
    /* 0167 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 0168 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD A,$01 */
    /* 016a */     ctx->a = 0x01;
    /* JR 1 */
    /* 016c */     gb_tick(ctx, 12);
    ctx->pc = 0x016f; return;
loc_016e:
    /* XOR A */
    /* 016e */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x16f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_016f:
    /* LDH ($FF00+$fe),A */
    /* 016f */     gb_write8(ctx, 0xfffe, ctx->a);
    /* CALL $28c6 */
    /* 0171 */     gb_push16(ctx, 0x174);
    ctx->pc = 0x28c6;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_0174:
    /* LD SP,$dfff */
    /* 0174 */     ctx->sp = 0xdfff;
    ctx->pc = 0x177;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0177:
    /* LD A,$3c */
    /* 0177 */     ctx->a = 0x3c;
    /* LD ($2100),A */
    /* 0179 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6a22 */
    /* 017c */     gb_push16(ctx, 0x17f);
    ctx->pc = 0x6a22;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_017f:
    /* XOR A */
    /* 017f */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x180;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_0180:
    /* LDH ($FF00+$47),A */
    /* 0180 */     gb_write8(ctx, 0xff47, ctx->a);
    ctx->pc = 0x182;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0182:
    /* LDH ($FF00+$48),A */
    /* 0182 */     gb_write8(ctx, 0xff48, ctx->a);
    ctx->pc = 0x184;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0184:
    /* LDH ($FF00+$49),A */
    /* 0184 */     gb_write8(ctx, 0xff49, ctx->a);
    /* LD HL,$8000 */
    /* 0186 */     ctx->hl = 0x8000;
    ctx->pc = 0x189;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0189:
    /* LD BC,$1800 */
    /* 0189 */     ctx->bc = 0x1800;
    ctx->pc = 0x18c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_018c:
    /* CALL $29d6 */
    /* 018c */     gb_push16(ctx, 0x18f);
    ctx->pc = 0x29d6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_018f:
    /* LD A,$24 */
    /* 018f */     ctx->a = 0x24;
    ctx->pc = 0x191;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0191:
    /* LD ($2100),A */
    /* 0191 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $5c00 */
    /* 0194 */     gb_push16(ctx, 0x197);
    ctx->pc = 0x5c00;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_0197:
    /* CALL $28ee */
    /* 0197 */     gb_push16(ctx, 0x19a);
    ctx->pc = 0x28ee;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_019a:
    /* CALL $29c7 */
    /* 019a */     gb_push16(ctx, 0x19d);
    ctx->pc = 0x29c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_019d:
    /* LD A,$01 */
    /* 019d */     ctx->a = 0x01;
    /* LD ($2100),A */
    /* 019f */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6df5 */
    /* 01a2 */     gb_push16(ctx, 0x1a5);
    ctx->pc = 0x6df5;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_01a5:
    /* CALL $ffc0 */
    /* 01a5 */     gb_push16(ctx, 0x1a8);
    ctx->pc = 0xffc0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x1a8 in bank 0 */
    return;
}

/* Function at 0072 */
void func_0072(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0072: goto loc_0072;
        case 0x0080: goto loc_0080;
        case 0x0086: goto loc_0086;
        case 0x008b: goto loc_008b;
        default: break;
    }

loc_0072:
    /* LD HL,$49d0 */
    /* 0072 */     ctx->hl = 0x49d0;
    /* LD DE,$89d0 */
    /* 0075 */     ctx->de = 0x89d0;
    /* JR 6 */
    /* 0078 */     gb_tick(ctx, 12);
    ctx->pc = 0x0080; return;
loc_0080:
    /* LD BC,$0030 */
    /* 0080 */     ctx->bc = 0x0030;
    /* CALL $290b */
    /* 0083 */     gb_push16(ctx, 0x86);
    ctx->pc = 0x290b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_0086:
    /* XOR A */
    /* 0086 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$90),A */
    /* 0087 */     gb_write8(ctx, 0xff90, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 0089 */     gb_write8(ctx, 0xff92, ctx->a);
    ctx->pc = 0x8b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_008b:
    /* LD A,$0c */
    /* 008b */     ctx->a = 0x0c;
    /* LD ($2100),A */
    /* 008d */     gb_write8(ctx, 0x2100, ctx->a);
    /* RET */
    /* 0090 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 0073 */
void func_0073(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0073: goto loc_0073;
        case 0x0074: goto loc_0074;
        case 0x0080: goto loc_0080;
        case 0x0086: goto loc_0086;
        case 0x008b: goto loc_008b;
        default: break;
    }

loc_0073:
    /* RET NC */
    /* 0073 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x74;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0074:
    /* LD C,C */
    /* 0074 */     ctx->c = ctx->c;
    /* LD DE,$89d0 */
    /* 0075 */     ctx->de = 0x89d0;
    /* JR 6 */
    /* 0078 */     gb_tick(ctx, 12);
    ctx->pc = 0x0080; return;
loc_0080:
    /* LD BC,$0030 */
    /* 0080 */     ctx->bc = 0x0030;
    /* CALL $290b */
    /* 0083 */     gb_push16(ctx, 0x86);
    ctx->pc = 0x290b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_0086:
    /* XOR A */
    /* 0086 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$90),A */
    /* 0087 */     gb_write8(ctx, 0xff90, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 0089 */     gb_write8(ctx, 0xff92, ctx->a);
    ctx->pc = 0x8b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_008b:
    /* LD A,$0c */
    /* 008b */     ctx->a = 0x0c;
    /* LD ($2100),A */
    /* 008d */     gb_write8(ctx, 0x2100, ctx->a);
    /* RET */
    /* 0090 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 007b */
void func_007b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x007b: goto loc_007b;
        case 0x007c: goto loc_007c;
        case 0x0080: goto loc_0080;
        case 0x0086: goto loc_0086;
        case 0x008b: goto loc_008b;
        default: break;
    }

loc_007b:
    /* AND B */
    /* 007b */     gb_and8(ctx, ctx->b);
    ctx->pc = 0x7c;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_007c:
    /* LD C,C */
    /* 007c */     ctx->c = ctx->c;
    /* LD DE,$89a0 */
    /* 007d */     ctx->de = 0x89a0;
    ctx->pc = 0x80;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_0080:
    /* LD BC,$0030 */
    /* 0080 */     ctx->bc = 0x0030;
    /* CALL $290b */
    /* 0083 */     gb_push16(ctx, 0x86);
    ctx->pc = 0x290b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_0086:
    /* XOR A */
    /* 0086 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$90),A */
    /* 0087 */     gb_write8(ctx, 0xff90, ctx->a);
    /* LDH ($FF00+$92),A */
    /* 0089 */     gb_write8(ctx, 0xff92, ctx->a);
    ctx->pc = 0x8b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_008b:
    /* LD A,$0c */
    /* 008b */     ctx->a = 0x0c;
    /* LD ($2100),A */
    /* 008d */     gb_write8(ctx, 0x2100, ctx->a);
    /* RET */
    /* 0090 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 0094 */
void func_0094(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0094: goto loc_0094;
        case 0x00c2: goto loc_00c2;
        case 0x00c3: goto loc_00c3;
        case 0x00c8: goto loc_00c8;
        case 0x00cc: goto loc_00cc;
        case 0x00d3: goto loc_00d3;
        case 0x00d6: goto loc_00d6;
        case 0x00e3: goto loc_00e3;
        case 0x00ee: goto loc_00ee;
        case 0x00fe: goto loc_00fe;
        case 0x00ff: goto loc_00ff;
        case 0x0100: goto loc_0100;
        case 0x0101: goto loc_0101;
        case 0x0150: goto loc_0150;
        case 0x0154: goto loc_0154;
        case 0x015a: goto loc_015a;
        case 0x0160: goto loc_0160;
        case 0x0167: goto loc_0167;
        case 0x016e: goto loc_016e;
        case 0x016f: goto loc_016f;
        case 0x0174: goto loc_0174;
        case 0x0177: goto loc_0177;
        case 0x017f: goto loc_017f;
        case 0x0180: goto loc_0180;
        case 0x0182: goto loc_0182;
        case 0x0184: goto loc_0184;
        case 0x0189: goto loc_0189;
        case 0x018c: goto loc_018c;
        case 0x018f: goto loc_018f;
        case 0x0191: goto loc_0191;
        case 0x0197: goto loc_0197;
        case 0x019a: goto loc_019a;
        case 0x019d: goto loc_019d;
        case 0x01a5: goto loc_01a5;
        default: break;
    }

loc_0094:
    /* NOP */
    /* 0094 */     /* NOP */
    /* NOP */
    /* 0095 */     /* NOP */
    /* NOP */
    /* 0096 */     /* NOP */
    /* NOP */
    /* 0097 */     /* NOP */
    /* NOP */
    /* 0098 */     /* NOP */
    /* NOP */
    /* 0099 */     /* NOP */
    /* NOP */
    /* 009a */     /* NOP */
    /* NOP */
    /* 009b */     /* NOP */
    /* NOP */
    /* 009c */     /* NOP */
    /* NOP */
    /* 009d */     /* NOP */
    /* NOP */
    /* 009e */     /* NOP */
    /* NOP */
    /* 009f */     /* NOP */
    /* NOP */
    /* 00a0 */     /* NOP */
    /* NOP */
    /* 00a1 */     /* NOP */
    /* NOP */
    /* 00a2 */     /* NOP */
    /* NOP */
    /* 00a3 */     /* NOP */
    /* NOP */
    /* 00a4 */     /* NOP */
    /* NOP */
    /* 00a5 */     /* NOP */
    /* NOP */
    /* 00a6 */     /* NOP */
    /* NOP */
    /* 00a7 */     /* NOP */
    /* NOP */
    /* 00a8 */     /* NOP */
    /* NOP */
    /* 00a9 */     /* NOP */
    /* NOP */
    /* 00aa */     /* NOP */
    /* NOP */
    /* 00ab */     /* NOP */
    /* NOP */
    /* 00ac */     /* NOP */
    /* NOP */
    /* 00ad */     /* NOP */
    /* NOP */
    /* 00ae */     /* NOP */
    /* NOP */
    /* 00af */     /* NOP */
    /* NOP */
    /* 00b0 */     /* NOP */
    /* NOP */
    /* 00b1 */     /* NOP */
    /* NOP */
    /* 00b2 */     /* NOP */
    /* NOP */
    /* 00b3 */     /* NOP */
    /* NOP */
    /* 00b4 */     /* NOP */
    /* NOP */
    /* 00b5 */     /* NOP */
    /* NOP */
    /* 00b6 */     /* NOP */
    /* NOP */
    /* 00b7 */     /* NOP */
    /* NOP */
    /* 00b8 */     /* NOP */
    /* NOP */
    /* 00b9 */     /* NOP */
    /* NOP */
    /* 00ba */     /* NOP */
    /* NOP */
    /* 00bb */     /* NOP */
    /* NOP */
    /* 00bc */     /* NOP */
    /* NOP */
    /* 00bd */     /* NOP */
    /* NOP */
    /* 00be */     /* NOP */
    /* NOP */
    /* 00bf */     /* NOP */
    /* NOP */
    /* 00c0 */     /* NOP */
    /* NOP */
    /* 00c1 */     /* NOP */
    ctx->pc = 0xc2;
    gb_tick(ctx, 184);
    if (ctx->stopped) return;
loc_00c2:
    /* NOP */
    /* 00c2 */     /* NOP */
    ctx->pc = 0xc3;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_00c3:
    /* NOP */
    /* 00c3 */     /* NOP */
    /* NOP */
    /* 00c4 */     /* NOP */
    /* NOP */
    /* 00c5 */     /* NOP */
    /* NOP */
    /* 00c6 */     /* NOP */
    /* NOP */
    /* 00c7 */     /* NOP */
    ctx->pc = 0xc8;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_00c8:
    /* NOP */
    /* 00c8 */     /* NOP */
    /* NOP */
    /* 00c9 */     /* NOP */
    /* NOP */
    /* 00ca */     /* NOP */
    /* NOP */
    /* 00cb */     /* NOP */
    ctx->pc = 0xcc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_00cc:
    /* NOP */
    /* 00cc */     /* NOP */
    /* NOP */
    /* 00cd */     /* NOP */
    /* NOP */
    /* 00ce */     /* NOP */
    /* NOP */
    /* 00cf */     /* NOP */
    /* NOP */
    /* 00d0 */     /* NOP */
    /* NOP */
    /* 00d1 */     /* NOP */
    /* NOP */
    /* 00d2 */     /* NOP */
    ctx->pc = 0xd3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_00d3:
    /* NOP */
    /* 00d3 */     /* NOP */
    /* NOP */
    /* 00d4 */     /* NOP */
    /* NOP */
    /* 00d5 */     /* NOP */
    ctx->pc = 0xd6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_00d6:
    /* NOP */
    /* 00d6 */     /* NOP */
    /* NOP */
    /* 00d7 */     /* NOP */
    /* NOP */
    /* 00d8 */     /* NOP */
    /* NOP */
    /* 00d9 */     /* NOP */
    /* NOP */
    /* 00da */     /* NOP */
    /* NOP */
    /* 00db */     /* NOP */
    /* NOP */
    /* 00dc */     /* NOP */
    /* NOP */
    /* 00dd */     /* NOP */
    /* NOP */
    /* 00de */     /* NOP */
    /* NOP */
    /* 00df */     /* NOP */
    /* NOP */
    /* 00e0 */     /* NOP */
    /* NOP */
    /* 00e1 */     /* NOP */
    /* NOP */
    /* 00e2 */     /* NOP */
    ctx->pc = 0xe3;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_00e3:
    /* NOP */
    /* 00e3 */     /* NOP */
    /* NOP */
    /* 00e4 */     /* NOP */
    /* NOP */
    /* 00e5 */     /* NOP */
    /* NOP */
    /* 00e6 */     /* NOP */
    /* NOP */
    /* 00e7 */     /* NOP */
    /* NOP */
    /* 00e8 */     /* NOP */
    /* NOP */
    /* 00e9 */     /* NOP */
    /* NOP */
    /* 00ea */     /* NOP */
    /* NOP */
    /* 00eb */     /* NOP */
    /* NOP */
    /* 00ec */     /* NOP */
    /* NOP */
    /* 00ed */     /* NOP */
    ctx->pc = 0xee;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_00ee:
    /* NOP */
    /* 00ee */     /* NOP */
    /* NOP */
    /* 00ef */     /* NOP */
    /* NOP */
    /* 00f0 */     /* NOP */
    /* NOP */
    /* 00f1 */     /* NOP */
    /* NOP */
    /* 00f2 */     /* NOP */
    /* NOP */
    /* 00f3 */     /* NOP */
    /* NOP */
    /* 00f4 */     /* NOP */
    /* NOP */
    /* 00f5 */     /* NOP */
    /* NOP */
    /* 00f6 */     /* NOP */
    /* NOP */
    /* 00f7 */     /* NOP */
    /* NOP */
    /* 00f8 */     /* NOP */
    /* NOP */
    /* 00f9 */     /* NOP */
    /* NOP */
    /* 00fa */     /* NOP */
    /* NOP */
    /* 00fb */     /* NOP */
    /* NOP */
    /* 00fc */     /* NOP */
    /* NOP */
    /* 00fd */     /* NOP */
    ctx->pc = 0xfe;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_00fe:
    /* NOP */
    /* 00fe */     /* NOP */
    ctx->pc = 0xff;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_00ff:
    /* NOP */
    /* 00ff */     /* NOP */
    ctx->pc = 0x100;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_0100:
    /* NOP */
    /* 0100 */     /* NOP */
    ctx->pc = 0x101;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_0101:
    /* JP $0150 */
    /* 0101 */     gb_tick(ctx, 16);
    ctx->pc = 0x0150; return;
loc_0150:
    /* CP $11 */
    /* 0150 */     gb_cp8(ctx, 0x11);
    /* JR NZ,26 */
    /* 0152 */     if (!ctx->f_z) {
        ctx->pc = 0x16e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x154;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_0154:
    /* LDH A,($FF00+$4d) */
    /* 0154 */     ctx->a = gb_read8(ctx, 0xff4d);
    /* AND $80 */
    /* 0156 */     gb_and8(ctx, 0x80);
    /* JR NZ,13 */
    /* 0158 */     if (!ctx->f_z) {
        ctx->pc = 0x167;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x15a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_015a:
    /* LD A,$30 */
    /* 015a */     ctx->a = 0x30;
    /* LDH ($FF00+$00),A */
    /* 015c */     gb_write8(ctx, 0xff00, ctx->a);
    /* LD A,$01 */
    /* 015e */     ctx->a = 0x01;
    ctx->pc = 0x160;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0160:
    /* LDH ($FF00+$4d),A */
    /* 0160 */     gb_write8(ctx, 0xff4d, ctx->a);
    /* XOR A */
    /* 0162 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$ff),A */
    /* 0163 */     gb_write8(ctx, 0xffff, ctx->a);
    /* STOP */
    /* 0165 */     gb_stop(ctx);
loc_0167:
    /* XOR A */
    /* 0167 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 0168 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD A,$01 */
    /* 016a */     ctx->a = 0x01;
    /* JR 1 */
    /* 016c */     gb_tick(ctx, 12);
    ctx->pc = 0x016f; return;
loc_016e:
    /* XOR A */
    /* 016e */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x16f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_016f:
    /* LDH ($FF00+$fe),A */
    /* 016f */     gb_write8(ctx, 0xfffe, ctx->a);
    /* CALL $28c6 */
    /* 0171 */     gb_push16(ctx, 0x174);
    ctx->pc = 0x28c6;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_0174:
    /* LD SP,$dfff */
    /* 0174 */     ctx->sp = 0xdfff;
    ctx->pc = 0x177;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0177:
    /* LD A,$3c */
    /* 0177 */     ctx->a = 0x3c;
    /* LD ($2100),A */
    /* 0179 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6a22 */
    /* 017c */     gb_push16(ctx, 0x17f);
    ctx->pc = 0x6a22;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_017f:
    /* XOR A */
    /* 017f */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x180;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_0180:
    /* LDH ($FF00+$47),A */
    /* 0180 */     gb_write8(ctx, 0xff47, ctx->a);
    ctx->pc = 0x182;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0182:
    /* LDH ($FF00+$48),A */
    /* 0182 */     gb_write8(ctx, 0xff48, ctx->a);
    ctx->pc = 0x184;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0184:
    /* LDH ($FF00+$49),A */
    /* 0184 */     gb_write8(ctx, 0xff49, ctx->a);
    /* LD HL,$8000 */
    /* 0186 */     ctx->hl = 0x8000;
    ctx->pc = 0x189;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0189:
    /* LD BC,$1800 */
    /* 0189 */     ctx->bc = 0x1800;
    ctx->pc = 0x18c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_018c:
    /* CALL $29d6 */
    /* 018c */     gb_push16(ctx, 0x18f);
    ctx->pc = 0x29d6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_018f:
    /* LD A,$24 */
    /* 018f */     ctx->a = 0x24;
    ctx->pc = 0x191;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0191:
    /* LD ($2100),A */
    /* 0191 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $5c00 */
    /* 0194 */     gb_push16(ctx, 0x197);
    ctx->pc = 0x5c00;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_0197:
    /* CALL $28ee */
    /* 0197 */     gb_push16(ctx, 0x19a);
    ctx->pc = 0x28ee;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_019a:
    /* CALL $29c7 */
    /* 019a */     gb_push16(ctx, 0x19d);
    ctx->pc = 0x29c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_019d:
    /* LD A,$01 */
    /* 019d */     ctx->a = 0x01;
    /* LD ($2100),A */
    /* 019f */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6df5 */
    /* 01a2 */     gb_push16(ctx, 0x1a5);
    ctx->pc = 0x6df5;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_01a5:
    /* CALL $ffc0 */
    /* 01a5 */     gb_push16(ctx, 0x1a8);
    ctx->pc = 0xffc0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x1a8 in bank 0 */
    return;
}

/* Function at 0114 */
void func_0114(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0114: goto loc_0114;
        case 0x0115: goto loc_0115;
        case 0x0120: goto loc_0120;
        default: break;
    }

loc_0114:
    /* NOP */
    /* 0114 */     /* NOP */
    ctx->pc = 0x115;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_0115:
    /* LD ($1f11),SP */
    /* 0115 */     gb_write16(ctx, 0x1f11, ctx->sp);
    /* ADC A,B */
    /* 0118 */     gb_adc8(ctx, ctx->b);
    /* ADC A,C */
    /* 0119 */     gb_adc8(ctx, ctx->c);
    /* NOP */
    /* 011a */     /* NOP */
    /* LD C,$dc */
    /* 011b */     ctx->c = 0xdc;
    /* CALL Z,$e66e */
    /* 011d */     if (ctx->f_z) {
        gb_push16(ctx, 0x120);
        ctx->pc = 0xe66e;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x120;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_0120:
    goto loc_0120; /* fallthrough */
}

/* Function at 0124 */
void func_0124(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0124: goto loc_0124;
        case 0x0126: goto loc_0126;
        case 0x012e: goto loc_012e;
        case 0x0131: goto loc_0131;
        case 0x0132: goto loc_0132;
        case 0x0133: goto loc_0133;
        case 0x0135: goto loc_0135;
        case 0x0136: goto loc_0136;
        case 0x0137: goto loc_0137;
        case 0x013d: goto loc_013d;
        case 0x013e: goto loc_013e;
        case 0x013f: goto loc_013f;
        case 0x0146: goto loc_0146;
        case 0x0148: goto loc_0148;
        case 0x0150: goto loc_0150;
        case 0x0154: goto loc_0154;
        case 0x015a: goto loc_015a;
        case 0x0160: goto loc_0160;
        case 0x0167: goto loc_0167;
        case 0x016e: goto loc_016e;
        case 0x016f: goto loc_016f;
        case 0x0174: goto loc_0174;
        case 0x0177: goto loc_0177;
        case 0x017f: goto loc_017f;
        case 0x0180: goto loc_0180;
        case 0x0182: goto loc_0182;
        case 0x0184: goto loc_0184;
        case 0x0189: goto loc_0189;
        case 0x018c: goto loc_018c;
        case 0x018f: goto loc_018f;
        case 0x0191: goto loc_0191;
        case 0x0197: goto loc_0197;
        case 0x019a: goto loc_019a;
        case 0x019d: goto loc_019d;
        case 0x01a5: goto loc_01a5;
        default: break;
    }

loc_0124:
    /* CP E */
    /* 0124 */     gb_cp8(ctx, ctx->e);
    /* CP E */
    /* 0125 */     gb_cp8(ctx, ctx->e);
    ctx->pc = 0x126;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0126:
    /* LD H,A */
    /* 0126 */     ctx->h = ctx->a;
    /* LD H,E */
    /* 0127 */     ctx->h = ctx->e;
    /* LD L,(HL) */
    /* 0128 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD C,$ec */
    /* 0129 */     ctx->c = 0xec;
    /* CALL Z,$dcdd */
    /* 012b */     if (ctx->f_z) {
        gb_push16(ctx, 0x12e);
        ctx->pc = 0xdcdd;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x12e;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_012e:
    /* SBC A,C */
    /* 012e */     gb_sbc8(ctx, ctx->c);
    /* SBC A,A */
    /* 012f */     gb_sbc8(ctx, ctx->a);
    /* CP E */
    /* 0130 */     gb_cp8(ctx, ctx->e);
    ctx->pc = 0x131;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0131:
    /* CP C */
    /* 0131 */     gb_cp8(ctx, ctx->c);
    ctx->pc = 0x132;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_0132:
    /* INC SP */
    /* 0132 */     ctx->sp++;
    ctx->pc = 0x133;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0133:
    /* LD A,$5a */
    /* 0133 */     ctx->a = 0x5a;
    ctx->pc = 0x135;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0135:
    /* LD B,L */
    /* 0135 */     ctx->b = ctx->l;
    ctx->pc = 0x136;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_0136:
    /* LD C,H */
    /* 0136 */     ctx->c = ctx->h;
    ctx->pc = 0x137;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_0137:
    /* LD B,H */
    /* 0137 */     ctx->b = ctx->h;
    /* LD B,C */
    /* 0138 */     ctx->b = ctx->c;
    /* NOP */
    /* 0139 */     /* NOP */
    /* NOP */
    /* 013a */     /* NOP */
    /* NOP */
    /* 013b */     /* NOP */
    /* NOP */
    /* 013c */     /* NOP */
    ctx->pc = 0x13d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_013d:
    /* NOP */
    /* 013d */     /* NOP */
    ctx->pc = 0x13e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_013e:
    /* NOP */
    /* 013e */     /* NOP */
    ctx->pc = 0x13f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_013f:
    /* LD B,C */
    /* 013f */     ctx->b = ctx->c;
    /* LD E,D */
    /* 0140 */     ctx->e = ctx->d;
    /* LD C,H */
    /* 0141 */     ctx->c = ctx->h;
    /* LD B,L */
    /* 0142 */     ctx->b = ctx->l;
    /* ADD A,B */
    /* 0143 */     gb_add8(ctx, ctx->b);
    /* JR NC,49 */
    /* 0144 */     if (!ctx->f_c) {
        ctx->pc = 0x177;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x146;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0146:
    /* INC BC */
    /* 0146 */     ctx->bc++;
    /* DEC DE */
    /* 0147 */     ctx->de--;
    ctx->pc = 0x148;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_0148:
    /* DEC B */
    /* 0148 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC BC */
    /* 0149 */     ctx->bc++;
    /* LD BC,$0233 */
    /* 014a */     ctx->bc = 0x0233;
    /* LD C,$01 */
    /* 014d */     ctx->c = 0x01;
    /* DEC (HL) */
    /* 014f */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x150;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_0150:
    /* CP $11 */
    /* 0150 */     gb_cp8(ctx, 0x11);
    /* JR NZ,26 */
    /* 0152 */     if (!ctx->f_z) {
        ctx->pc = 0x16e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x154;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_0154:
    /* LDH A,($FF00+$4d) */
    /* 0154 */     ctx->a = gb_read8(ctx, 0xff4d);
    /* AND $80 */
    /* 0156 */     gb_and8(ctx, 0x80);
    /* JR NZ,13 */
    /* 0158 */     if (!ctx->f_z) {
        ctx->pc = 0x167;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x15a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_015a:
    /* LD A,$30 */
    /* 015a */     ctx->a = 0x30;
    /* LDH ($FF00+$00),A */
    /* 015c */     gb_write8(ctx, 0xff00, ctx->a);
    /* LD A,$01 */
    /* 015e */     ctx->a = 0x01;
    ctx->pc = 0x160;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0160:
    /* LDH ($FF00+$4d),A */
    /* 0160 */     gb_write8(ctx, 0xff4d, ctx->a);
    /* XOR A */
    /* 0162 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$ff),A */
    /* 0163 */     gb_write8(ctx, 0xffff, ctx->a);
    /* STOP */
    /* 0165 */     gb_stop(ctx);
loc_0167:
    /* XOR A */
    /* 0167 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 0168 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD A,$01 */
    /* 016a */     ctx->a = 0x01;
    /* JR 1 */
    /* 016c */     gb_tick(ctx, 12);
    ctx->pc = 0x016f; return;
loc_016e:
    /* XOR A */
    /* 016e */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x16f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_016f:
    /* LDH ($FF00+$fe),A */
    /* 016f */     gb_write8(ctx, 0xfffe, ctx->a);
    /* CALL $28c6 */
    /* 0171 */     gb_push16(ctx, 0x174);
    ctx->pc = 0x28c6;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_0174:
    /* LD SP,$dfff */
    /* 0174 */     ctx->sp = 0xdfff;
    ctx->pc = 0x177;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0177:
    /* LD A,$3c */
    /* 0177 */     ctx->a = 0x3c;
    /* LD ($2100),A */
    /* 0179 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6a22 */
    /* 017c */     gb_push16(ctx, 0x17f);
    ctx->pc = 0x6a22;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_017f:
    /* XOR A */
    /* 017f */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x180;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_0180:
    /* LDH ($FF00+$47),A */
    /* 0180 */     gb_write8(ctx, 0xff47, ctx->a);
    ctx->pc = 0x182;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0182:
    /* LDH ($FF00+$48),A */
    /* 0182 */     gb_write8(ctx, 0xff48, ctx->a);
    ctx->pc = 0x184;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0184:
    /* LDH ($FF00+$49),A */
    /* 0184 */     gb_write8(ctx, 0xff49, ctx->a);
    /* LD HL,$8000 */
    /* 0186 */     ctx->hl = 0x8000;
    ctx->pc = 0x189;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0189:
    /* LD BC,$1800 */
    /* 0189 */     ctx->bc = 0x1800;
    ctx->pc = 0x18c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_018c:
    /* CALL $29d6 */
    /* 018c */     gb_push16(ctx, 0x18f);
    ctx->pc = 0x29d6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_018f:
    /* LD A,$24 */
    /* 018f */     ctx->a = 0x24;
    ctx->pc = 0x191;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0191:
    /* LD ($2100),A */
    /* 0191 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $5c00 */
    /* 0194 */     gb_push16(ctx, 0x197);
    ctx->pc = 0x5c00;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_0197:
    /* CALL $28ee */
    /* 0197 */     gb_push16(ctx, 0x19a);
    ctx->pc = 0x28ee;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_019a:
    /* CALL $29c7 */
    /* 019a */     gb_push16(ctx, 0x19d);
    ctx->pc = 0x29c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_019d:
    /* LD A,$01 */
    /* 019d */     ctx->a = 0x01;
    /* LD ($2100),A */
    /* 019f */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6df5 */
    /* 01a2 */     gb_push16(ctx, 0x1a5);
    ctx->pc = 0x6df5;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_01a5:
    /* CALL $ffc0 */
    /* 01a5 */     gb_push16(ctx, 0x1a8);
    ctx->pc = 0xffc0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x1a8 in bank 0 */
    return;
}

/* Function at 0155 */
void func_0155(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0155: goto loc_0155;
        case 0x015a: goto loc_015a;
        case 0x0160: goto loc_0160;
        case 0x0167: goto loc_0167;
        case 0x016f: goto loc_016f;
        case 0x0174: goto loc_0174;
        case 0x0177: goto loc_0177;
        case 0x017f: goto loc_017f;
        case 0x0180: goto loc_0180;
        case 0x0182: goto loc_0182;
        case 0x0184: goto loc_0184;
        case 0x0189: goto loc_0189;
        case 0x018c: goto loc_018c;
        case 0x018f: goto loc_018f;
        case 0x0191: goto loc_0191;
        case 0x0197: goto loc_0197;
        case 0x019a: goto loc_019a;
        case 0x019d: goto loc_019d;
        case 0x01a5: goto loc_01a5;
        default: break;
    }

loc_0155:
    /* LD C,L */
    /* 0155 */     ctx->c = ctx->l;
    /* AND $80 */
    /* 0156 */     gb_and8(ctx, 0x80);
    /* JR NZ,13 */
    /* 0158 */     if (!ctx->f_z) {
        ctx->pc = 0x167;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x15a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_015a:
    /* LD A,$30 */
    /* 015a */     ctx->a = 0x30;
    /* LDH ($FF00+$00),A */
    /* 015c */     gb_write8(ctx, 0xff00, ctx->a);
    /* LD A,$01 */
    /* 015e */     ctx->a = 0x01;
    ctx->pc = 0x160;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0160:
    /* LDH ($FF00+$4d),A */
    /* 0160 */     gb_write8(ctx, 0xff4d, ctx->a);
    /* XOR A */
    /* 0162 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$ff),A */
    /* 0163 */     gb_write8(ctx, 0xffff, ctx->a);
    /* STOP */
    /* 0165 */     gb_stop(ctx);
loc_0167:
    /* XOR A */
    /* 0167 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 0168 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD A,$01 */
    /* 016a */     ctx->a = 0x01;
    /* JR 1 */
    /* 016c */     gb_tick(ctx, 12);
    ctx->pc = 0x016f; return;
loc_016f:
    /* LDH ($FF00+$fe),A */
    /* 016f */     gb_write8(ctx, 0xfffe, ctx->a);
    /* CALL $28c6 */
    /* 0171 */     gb_push16(ctx, 0x174);
    ctx->pc = 0x28c6;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_0174:
    /* LD SP,$dfff */
    /* 0174 */     ctx->sp = 0xdfff;
    ctx->pc = 0x177;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0177:
    /* LD A,$3c */
    /* 0177 */     ctx->a = 0x3c;
    /* LD ($2100),A */
    /* 0179 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6a22 */
    /* 017c */     gb_push16(ctx, 0x17f);
    ctx->pc = 0x6a22;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_017f:
    /* XOR A */
    /* 017f */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x180;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_0180:
    /* LDH ($FF00+$47),A */
    /* 0180 */     gb_write8(ctx, 0xff47, ctx->a);
    ctx->pc = 0x182;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0182:
    /* LDH ($FF00+$48),A */
    /* 0182 */     gb_write8(ctx, 0xff48, ctx->a);
    ctx->pc = 0x184;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0184:
    /* LDH ($FF00+$49),A */
    /* 0184 */     gb_write8(ctx, 0xff49, ctx->a);
    /* LD HL,$8000 */
    /* 0186 */     ctx->hl = 0x8000;
    ctx->pc = 0x189;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0189:
    /* LD BC,$1800 */
    /* 0189 */     ctx->bc = 0x1800;
    ctx->pc = 0x18c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_018c:
    /* CALL $29d6 */
    /* 018c */     gb_push16(ctx, 0x18f);
    ctx->pc = 0x29d6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_018f:
    /* LD A,$24 */
    /* 018f */     ctx->a = 0x24;
    ctx->pc = 0x191;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0191:
    /* LD ($2100),A */
    /* 0191 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $5c00 */
    /* 0194 */     gb_push16(ctx, 0x197);
    ctx->pc = 0x5c00;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_0197:
    /* CALL $28ee */
    /* 0197 */     gb_push16(ctx, 0x19a);
    ctx->pc = 0x28ee;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_019a:
    /* CALL $29c7 */
    /* 019a */     gb_push16(ctx, 0x19d);
    ctx->pc = 0x29c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_019d:
    /* LD A,$01 */
    /* 019d */     ctx->a = 0x01;
    /* LD ($2100),A */
    /* 019f */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6df5 */
    /* 01a2 */     gb_push16(ctx, 0x1a5);
    ctx->pc = 0x6df5;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_01a5:
    /* CALL $ffc0 */
    /* 01a5 */     gb_push16(ctx, 0x1a8);
    ctx->pc = 0xffc0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x1a8 in bank 0 */
    return;
}

/* Function at 0157 */
void func_0157(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0157: goto loc_0157;
        case 0x015a: goto loc_015a;
        case 0x0160: goto loc_0160;
        case 0x0167: goto loc_0167;
        case 0x016f: goto loc_016f;
        case 0x0174: goto loc_0174;
        case 0x0177: goto loc_0177;
        case 0x017f: goto loc_017f;
        case 0x0180: goto loc_0180;
        case 0x0182: goto loc_0182;
        case 0x0184: goto loc_0184;
        case 0x0189: goto loc_0189;
        case 0x018c: goto loc_018c;
        case 0x018f: goto loc_018f;
        case 0x0191: goto loc_0191;
        case 0x0197: goto loc_0197;
        case 0x019a: goto loc_019a;
        case 0x019d: goto loc_019d;
        case 0x01a5: goto loc_01a5;
        default: break;
    }

loc_0157:
    /* ADD A,B */
    /* 0157 */     gb_add8(ctx, ctx->b);
    /* JR NZ,13 */
    /* 0158 */     if (!ctx->f_z) {
        ctx->pc = 0x167;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x15a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_015a:
    /* LD A,$30 */
    /* 015a */     ctx->a = 0x30;
    /* LDH ($FF00+$00),A */
    /* 015c */     gb_write8(ctx, 0xff00, ctx->a);
    /* LD A,$01 */
    /* 015e */     ctx->a = 0x01;
    ctx->pc = 0x160;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0160:
    /* LDH ($FF00+$4d),A */
    /* 0160 */     gb_write8(ctx, 0xff4d, ctx->a);
    /* XOR A */
    /* 0162 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$ff),A */
    /* 0163 */     gb_write8(ctx, 0xffff, ctx->a);
    /* STOP */
    /* 0165 */     gb_stop(ctx);
loc_0167:
    /* XOR A */
    /* 0167 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 0168 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD A,$01 */
    /* 016a */     ctx->a = 0x01;
    /* JR 1 */
    /* 016c */     gb_tick(ctx, 12);
    ctx->pc = 0x016f; return;
loc_016f:
    /* LDH ($FF00+$fe),A */
    /* 016f */     gb_write8(ctx, 0xfffe, ctx->a);
    /* CALL $28c6 */
    /* 0171 */     gb_push16(ctx, 0x174);
    ctx->pc = 0x28c6;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_0174:
    /* LD SP,$dfff */
    /* 0174 */     ctx->sp = 0xdfff;
    ctx->pc = 0x177;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0177:
    /* LD A,$3c */
    /* 0177 */     ctx->a = 0x3c;
    /* LD ($2100),A */
    /* 0179 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6a22 */
    /* 017c */     gb_push16(ctx, 0x17f);
    ctx->pc = 0x6a22;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_017f:
    /* XOR A */
    /* 017f */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x180;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_0180:
    /* LDH ($FF00+$47),A */
    /* 0180 */     gb_write8(ctx, 0xff47, ctx->a);
    ctx->pc = 0x182;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0182:
    /* LDH ($FF00+$48),A */
    /* 0182 */     gb_write8(ctx, 0xff48, ctx->a);
    ctx->pc = 0x184;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0184:
    /* LDH ($FF00+$49),A */
    /* 0184 */     gb_write8(ctx, 0xff49, ctx->a);
    /* LD HL,$8000 */
    /* 0186 */     ctx->hl = 0x8000;
    ctx->pc = 0x189;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0189:
    /* LD BC,$1800 */
    /* 0189 */     ctx->bc = 0x1800;
    ctx->pc = 0x18c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_018c:
    /* CALL $29d6 */
    /* 018c */     gb_push16(ctx, 0x18f);
    ctx->pc = 0x29d6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_018f:
    /* LD A,$24 */
    /* 018f */     ctx->a = 0x24;
    ctx->pc = 0x191;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0191:
    /* LD ($2100),A */
    /* 0191 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $5c00 */
    /* 0194 */     gb_push16(ctx, 0x197);
    ctx->pc = 0x5c00;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_0197:
    /* CALL $28ee */
    /* 0197 */     gb_push16(ctx, 0x19a);
    ctx->pc = 0x28ee;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_019a:
    /* CALL $29c7 */
    /* 019a */     gb_push16(ctx, 0x19d);
    ctx->pc = 0x29c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_019d:
    /* LD A,$01 */
    /* 019d */     ctx->a = 0x01;
    /* LD ($2100),A */
    /* 019f */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6df5 */
    /* 01a2 */     gb_push16(ctx, 0x1a5);
    ctx->pc = 0x6df5;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_01a5:
    /* CALL $ffc0 */
    /* 01a5 */     gb_push16(ctx, 0x1a8);
    ctx->pc = 0xffc0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x1a8 in bank 0 */
    return;
}

/* Function at 0170 */
void func_0170(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0170: goto loc_0170;
        case 0x0174: goto loc_0174;
        case 0x0177: goto loc_0177;
        case 0x017f: goto loc_017f;
        case 0x0180: goto loc_0180;
        case 0x0182: goto loc_0182;
        case 0x0184: goto loc_0184;
        case 0x0189: goto loc_0189;
        case 0x018c: goto loc_018c;
        case 0x018f: goto loc_018f;
        case 0x0191: goto loc_0191;
        case 0x0197: goto loc_0197;
        case 0x019a: goto loc_019a;
        case 0x019d: goto loc_019d;
        case 0x01a5: goto loc_01a5;
        default: break;
    }

loc_0170:
    /* CP $cd */
    /* 0170 */     gb_cp8(ctx, 0xcd);
    /* ADD A,$28 */
    /* 0172 */     gb_add8(ctx, 0x28);
    ctx->pc = 0x174;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_0174:
    /* LD SP,$dfff */
    /* 0174 */     ctx->sp = 0xdfff;
    ctx->pc = 0x177;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0177:
    /* LD A,$3c */
    /* 0177 */     ctx->a = 0x3c;
    /* LD ($2100),A */
    /* 0179 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6a22 */
    /* 017c */     gb_push16(ctx, 0x17f);
    ctx->pc = 0x6a22;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_017f:
    /* XOR A */
    /* 017f */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x180;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_0180:
    /* LDH ($FF00+$47),A */
    /* 0180 */     gb_write8(ctx, 0xff47, ctx->a);
    ctx->pc = 0x182;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0182:
    /* LDH ($FF00+$48),A */
    /* 0182 */     gb_write8(ctx, 0xff48, ctx->a);
    ctx->pc = 0x184;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0184:
    /* LDH ($FF00+$49),A */
    /* 0184 */     gb_write8(ctx, 0xff49, ctx->a);
    /* LD HL,$8000 */
    /* 0186 */     ctx->hl = 0x8000;
    ctx->pc = 0x189;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0189:
    /* LD BC,$1800 */
    /* 0189 */     ctx->bc = 0x1800;
    ctx->pc = 0x18c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_018c:
    /* CALL $29d6 */
    /* 018c */     gb_push16(ctx, 0x18f);
    ctx->pc = 0x29d6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_018f:
    /* LD A,$24 */
    /* 018f */     ctx->a = 0x24;
    ctx->pc = 0x191;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0191:
    /* LD ($2100),A */
    /* 0191 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $5c00 */
    /* 0194 */     gb_push16(ctx, 0x197);
    ctx->pc = 0x5c00;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_0197:
    /* CALL $28ee */
    /* 0197 */     gb_push16(ctx, 0x19a);
    ctx->pc = 0x28ee;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_019a:
    /* CALL $29c7 */
    /* 019a */     gb_push16(ctx, 0x19d);
    ctx->pc = 0x29c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_019d:
    /* LD A,$01 */
    /* 019d */     ctx->a = 0x01;
    /* LD ($2100),A */
    /* 019f */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6df5 */
    /* 01a2 */     gb_push16(ctx, 0x1a5);
    ctx->pc = 0x6df5;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_01a5:
    /* CALL $ffc0 */
    /* 01a5 */     gb_push16(ctx, 0x1a8);
    ctx->pc = 0xffc0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x1a8 in bank 0 */
    return;
}

/* Function at 0176 */
void func_0176(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0176: goto loc_0176;
        case 0x0177: goto loc_0177;
        case 0x017f: goto loc_017f;
        case 0x0180: goto loc_0180;
        case 0x0182: goto loc_0182;
        case 0x0184: goto loc_0184;
        case 0x0189: goto loc_0189;
        case 0x018c: goto loc_018c;
        case 0x018f: goto loc_018f;
        case 0x0191: goto loc_0191;
        case 0x0197: goto loc_0197;
        case 0x019a: goto loc_019a;
        case 0x019d: goto loc_019d;
        case 0x01a5: goto loc_01a5;
        default: break;
    }

loc_0176:
    /* RST $18 */
    /* 0176 */     gb_push16(ctx, 0x177);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_0177:
    /* LD A,$3c */
    /* 0177 */     ctx->a = 0x3c;
    /* LD ($2100),A */
    /* 0179 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6a22 */
    /* 017c */     gb_push16(ctx, 0x17f);
    ctx->pc = 0x6a22;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_017f:
    /* XOR A */
    /* 017f */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x180;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_0180:
    /* LDH ($FF00+$47),A */
    /* 0180 */     gb_write8(ctx, 0xff47, ctx->a);
    ctx->pc = 0x182;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0182:
    /* LDH ($FF00+$48),A */
    /* 0182 */     gb_write8(ctx, 0xff48, ctx->a);
    ctx->pc = 0x184;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0184:
    /* LDH ($FF00+$49),A */
    /* 0184 */     gb_write8(ctx, 0xff49, ctx->a);
    /* LD HL,$8000 */
    /* 0186 */     ctx->hl = 0x8000;
    ctx->pc = 0x189;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0189:
    /* LD BC,$1800 */
    /* 0189 */     ctx->bc = 0x1800;
    ctx->pc = 0x18c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_018c:
    /* CALL $29d6 */
    /* 018c */     gb_push16(ctx, 0x18f);
    ctx->pc = 0x29d6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_018f:
    /* LD A,$24 */
    /* 018f */     ctx->a = 0x24;
    ctx->pc = 0x191;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0191:
    /* LD ($2100),A */
    /* 0191 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $5c00 */
    /* 0194 */     gb_push16(ctx, 0x197);
    ctx->pc = 0x5c00;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_0197:
    /* CALL $28ee */
    /* 0197 */     gb_push16(ctx, 0x19a);
    ctx->pc = 0x28ee;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_019a:
    /* CALL $29c7 */
    /* 019a */     gb_push16(ctx, 0x19d);
    ctx->pc = 0x29c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_019d:
    /* LD A,$01 */
    /* 019d */     ctx->a = 0x01;
    /* LD ($2100),A */
    /* 019f */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6df5 */
    /* 01a2 */     gb_push16(ctx, 0x1a5);
    ctx->pc = 0x6df5;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_01a5:
    /* CALL $ffc0 */
    /* 01a5 */     gb_push16(ctx, 0x1a8);
    ctx->pc = 0xffc0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x1a8 in bank 0 */
    return;
}

/* Function at 0178 */
void func_0178(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0178: goto loc_0178;
        case 0x017f: goto loc_017f;
        case 0x0180: goto loc_0180;
        case 0x0182: goto loc_0182;
        case 0x0184: goto loc_0184;
        case 0x0189: goto loc_0189;
        case 0x018c: goto loc_018c;
        case 0x018f: goto loc_018f;
        case 0x0191: goto loc_0191;
        case 0x0197: goto loc_0197;
        case 0x019a: goto loc_019a;
        case 0x019d: goto loc_019d;
        case 0x01a5: goto loc_01a5;
        default: break;
    }

loc_0178:
    /* INC A */
    /* 0178 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($2100),A */
    /* 0179 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6a22 */
    /* 017c */     gb_push16(ctx, 0x17f);
    ctx->pc = 0x6a22;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_017f:
    /* XOR A */
    /* 017f */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x180;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_0180:
    /* LDH ($FF00+$47),A */
    /* 0180 */     gb_write8(ctx, 0xff47, ctx->a);
    ctx->pc = 0x182;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0182:
    /* LDH ($FF00+$48),A */
    /* 0182 */     gb_write8(ctx, 0xff48, ctx->a);
    ctx->pc = 0x184;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0184:
    /* LDH ($FF00+$49),A */
    /* 0184 */     gb_write8(ctx, 0xff49, ctx->a);
    /* LD HL,$8000 */
    /* 0186 */     ctx->hl = 0x8000;
    ctx->pc = 0x189;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0189:
    /* LD BC,$1800 */
    /* 0189 */     ctx->bc = 0x1800;
    ctx->pc = 0x18c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_018c:
    /* CALL $29d6 */
    /* 018c */     gb_push16(ctx, 0x18f);
    ctx->pc = 0x29d6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_018f:
    /* LD A,$24 */
    /* 018f */     ctx->a = 0x24;
    ctx->pc = 0x191;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0191:
    /* LD ($2100),A */
    /* 0191 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $5c00 */
    /* 0194 */     gb_push16(ctx, 0x197);
    ctx->pc = 0x5c00;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_0197:
    /* CALL $28ee */
    /* 0197 */     gb_push16(ctx, 0x19a);
    ctx->pc = 0x28ee;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_019a:
    /* CALL $29c7 */
    /* 019a */     gb_push16(ctx, 0x19d);
    ctx->pc = 0x29c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_019d:
    /* LD A,$01 */
    /* 019d */     ctx->a = 0x01;
    /* LD ($2100),A */
    /* 019f */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6df5 */
    /* 01a2 */     gb_push16(ctx, 0x1a5);
    ctx->pc = 0x6df5;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_01a5:
    /* CALL $ffc0 */
    /* 01a5 */     gb_push16(ctx, 0x1a8);
    ctx->pc = 0xffc0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x1a8 in bank 0 */
    return;
}

/* Function at 017e */
void func_017e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x017e: goto loc_017e;
        case 0x017f: goto loc_017f;
        case 0x0180: goto loc_0180;
        case 0x0182: goto loc_0182;
        case 0x0184: goto loc_0184;
        case 0x0189: goto loc_0189;
        case 0x018c: goto loc_018c;
        case 0x018f: goto loc_018f;
        case 0x0191: goto loc_0191;
        case 0x0197: goto loc_0197;
        case 0x019a: goto loc_019a;
        case 0x019d: goto loc_019d;
        case 0x01a5: goto loc_01a5;
        default: break;
    }

loc_017e:
    /* LD L,D */
    /* 017e */     ctx->l = ctx->d;
    ctx->pc = 0x17f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_017f:
    /* XOR A */
    /* 017f */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x180;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_0180:
    /* LDH ($FF00+$47),A */
    /* 0180 */     gb_write8(ctx, 0xff47, ctx->a);
    ctx->pc = 0x182;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0182:
    /* LDH ($FF00+$48),A */
    /* 0182 */     gb_write8(ctx, 0xff48, ctx->a);
    ctx->pc = 0x184;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0184:
    /* LDH ($FF00+$49),A */
    /* 0184 */     gb_write8(ctx, 0xff49, ctx->a);
    /* LD HL,$8000 */
    /* 0186 */     ctx->hl = 0x8000;
    ctx->pc = 0x189;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0189:
    /* LD BC,$1800 */
    /* 0189 */     ctx->bc = 0x1800;
    ctx->pc = 0x18c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_018c:
    /* CALL $29d6 */
    /* 018c */     gb_push16(ctx, 0x18f);
    ctx->pc = 0x29d6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_018f:
    /* LD A,$24 */
    /* 018f */     ctx->a = 0x24;
    ctx->pc = 0x191;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0191:
    /* LD ($2100),A */
    /* 0191 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $5c00 */
    /* 0194 */     gb_push16(ctx, 0x197);
    ctx->pc = 0x5c00;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_0197:
    /* CALL $28ee */
    /* 0197 */     gb_push16(ctx, 0x19a);
    ctx->pc = 0x28ee;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_019a:
    /* CALL $29c7 */
    /* 019a */     gb_push16(ctx, 0x19d);
    ctx->pc = 0x29c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_019d:
    /* LD A,$01 */
    /* 019d */     ctx->a = 0x01;
    /* LD ($2100),A */
    /* 019f */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6df5 */
    /* 01a2 */     gb_push16(ctx, 0x1a5);
    ctx->pc = 0x6df5;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_01a5:
    /* CALL $ffc0 */
    /* 01a5 */     gb_push16(ctx, 0x1a8);
    ctx->pc = 0xffc0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x1a8 in bank 0 */
    return;
}

/* Function at 0181 */
void func_0181(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0181: goto loc_0181;
        case 0x0182: goto loc_0182;
        case 0x0184: goto loc_0184;
        case 0x0189: goto loc_0189;
        case 0x018c: goto loc_018c;
        case 0x018f: goto loc_018f;
        case 0x0191: goto loc_0191;
        case 0x0197: goto loc_0197;
        case 0x019a: goto loc_019a;
        case 0x019d: goto loc_019d;
        case 0x01a5: goto loc_01a5;
        default: break;
    }

loc_0181:
    /* LD B,A */
    /* 0181 */     ctx->b = ctx->a;
    ctx->pc = 0x182;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_0182:
    /* LDH ($FF00+$48),A */
    /* 0182 */     gb_write8(ctx, 0xff48, ctx->a);
    ctx->pc = 0x184;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0184:
    /* LDH ($FF00+$49),A */
    /* 0184 */     gb_write8(ctx, 0xff49, ctx->a);
    /* LD HL,$8000 */
    /* 0186 */     ctx->hl = 0x8000;
    ctx->pc = 0x189;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0189:
    /* LD BC,$1800 */
    /* 0189 */     ctx->bc = 0x1800;
    ctx->pc = 0x18c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_018c:
    /* CALL $29d6 */
    /* 018c */     gb_push16(ctx, 0x18f);
    ctx->pc = 0x29d6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_018f:
    /* LD A,$24 */
    /* 018f */     ctx->a = 0x24;
    ctx->pc = 0x191;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0191:
    /* LD ($2100),A */
    /* 0191 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $5c00 */
    /* 0194 */     gb_push16(ctx, 0x197);
    ctx->pc = 0x5c00;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_0197:
    /* CALL $28ee */
    /* 0197 */     gb_push16(ctx, 0x19a);
    ctx->pc = 0x28ee;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_019a:
    /* CALL $29c7 */
    /* 019a */     gb_push16(ctx, 0x19d);
    ctx->pc = 0x29c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_019d:
    /* LD A,$01 */
    /* 019d */     ctx->a = 0x01;
    /* LD ($2100),A */
    /* 019f */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6df5 */
    /* 01a2 */     gb_push16(ctx, 0x1a5);
    ctx->pc = 0x6df5;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_01a5:
    /* CALL $ffc0 */
    /* 01a5 */     gb_push16(ctx, 0x1a8);
    ctx->pc = 0xffc0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x1a8 in bank 0 */
    return;
}

/* Function at 0187 */
void func_0187(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0187: goto loc_0187;
        case 0x0188: goto loc_0188;
        case 0x0189: goto loc_0189;
        case 0x018c: goto loc_018c;
        case 0x018f: goto loc_018f;
        case 0x0191: goto loc_0191;
        case 0x0197: goto loc_0197;
        case 0x019a: goto loc_019a;
        case 0x019d: goto loc_019d;
        case 0x01a5: goto loc_01a5;
        default: break;
    }

loc_0187:
    /* NOP */
    /* 0187 */     /* NOP */
    ctx->pc = 0x188;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_0188:
    /* ADD A,B */
    /* 0188 */     gb_add8(ctx, ctx->b);
    ctx->pc = 0x189;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_0189:
    /* LD BC,$1800 */
    /* 0189 */     ctx->bc = 0x1800;
    ctx->pc = 0x18c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_018c:
    /* CALL $29d6 */
    /* 018c */     gb_push16(ctx, 0x18f);
    ctx->pc = 0x29d6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_018f:
    /* LD A,$24 */
    /* 018f */     ctx->a = 0x24;
    ctx->pc = 0x191;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0191:
    /* LD ($2100),A */
    /* 0191 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $5c00 */
    /* 0194 */     gb_push16(ctx, 0x197);
    ctx->pc = 0x5c00;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_0197:
    /* CALL $28ee */
    /* 0197 */     gb_push16(ctx, 0x19a);
    ctx->pc = 0x28ee;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_019a:
    /* CALL $29c7 */
    /* 019a */     gb_push16(ctx, 0x19d);
    ctx->pc = 0x29c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_019d:
    /* LD A,$01 */
    /* 019d */     ctx->a = 0x01;
    /* LD ($2100),A */
    /* 019f */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6df5 */
    /* 01a2 */     gb_push16(ctx, 0x1a5);
    ctx->pc = 0x6df5;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_01a5:
    /* CALL $ffc0 */
    /* 01a5 */     gb_push16(ctx, 0x1a8);
    ctx->pc = 0xffc0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x1a8 in bank 0 */
    return;
}

/* Function at 018e */
void func_018e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x018e: goto loc_018e;
        case 0x018f: goto loc_018f;
        case 0x0191: goto loc_0191;
        case 0x0197: goto loc_0197;
        case 0x019a: goto loc_019a;
        case 0x019d: goto loc_019d;
        case 0x01a5: goto loc_01a5;
        default: break;
    }

loc_018e:
    /* ADD HL,HL */
    /* 018e */     gb_add16(ctx, ctx->hl);
    ctx->pc = 0x18f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_018f:
    /* LD A,$24 */
    /* 018f */     ctx->a = 0x24;
    ctx->pc = 0x191;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0191:
    /* LD ($2100),A */
    /* 0191 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $5c00 */
    /* 0194 */     gb_push16(ctx, 0x197);
    ctx->pc = 0x5c00;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_0197:
    /* CALL $28ee */
    /* 0197 */     gb_push16(ctx, 0x19a);
    ctx->pc = 0x28ee;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_019a:
    /* CALL $29c7 */
    /* 019a */     gb_push16(ctx, 0x19d);
    ctx->pc = 0x29c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_019d:
    /* LD A,$01 */
    /* 019d */     ctx->a = 0x01;
    /* LD ($2100),A */
    /* 019f */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6df5 */
    /* 01a2 */     gb_push16(ctx, 0x1a5);
    ctx->pc = 0x6df5;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_01a5:
    /* CALL $ffc0 */
    /* 01a5 */     gb_push16(ctx, 0x1a8);
    ctx->pc = 0xffc0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x1a8 in bank 0 */
    return;
}

/* Function at 0190 */
void func_0190(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0190: goto loc_0190;
        case 0x0191: goto loc_0191;
        case 0x0197: goto loc_0197;
        case 0x019a: goto loc_019a;
        case 0x019d: goto loc_019d;
        case 0x01a5: goto loc_01a5;
        default: break;
    }

loc_0190:
    /* INC H */
    /* 0190 */     ctx->h = gb_inc8(ctx, ctx->h);
    ctx->pc = 0x191;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_0191:
    /* LD ($2100),A */
    /* 0191 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $5c00 */
    /* 0194 */     gb_push16(ctx, 0x197);
    ctx->pc = 0x5c00;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_0197:
    /* CALL $28ee */
    /* 0197 */     gb_push16(ctx, 0x19a);
    ctx->pc = 0x28ee;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_019a:
    /* CALL $29c7 */
    /* 019a */     gb_push16(ctx, 0x19d);
    ctx->pc = 0x29c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_019d:
    /* LD A,$01 */
    /* 019d */     ctx->a = 0x01;
    /* LD ($2100),A */
    /* 019f */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6df5 */
    /* 01a2 */     gb_push16(ctx, 0x1a5);
    ctx->pc = 0x6df5;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_01a5:
    /* CALL $ffc0 */
    /* 01a5 */     gb_push16(ctx, 0x1a8);
    ctx->pc = 0xffc0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x1a8 in bank 0 */
    return;
}

/* Function at 0192 */
void func_0192(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0192: goto loc_0192;
        case 0x0196: goto loc_0196;
        case 0x0197: goto loc_0197;
        case 0x019a: goto loc_019a;
        case 0x019d: goto loc_019d;
        case 0x01a5: goto loc_01a5;
        default: break;
    }

loc_0192:
    /* NOP */
    /* 0192 */     /* NOP */
    /* LD HL,$00cd */
    /* 0193 */     ctx->hl = 0x00cd;
    ctx->pc = 0x196;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_0196:
    /* LD E,H */
    /* 0196 */     ctx->e = ctx->h;
    ctx->pc = 0x197;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_0197:
    /* CALL $28ee */
    /* 0197 */     gb_push16(ctx, 0x19a);
    ctx->pc = 0x28ee;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_019a:
    /* CALL $29c7 */
    /* 019a */     gb_push16(ctx, 0x19d);
    ctx->pc = 0x29c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_019d:
    /* LD A,$01 */
    /* 019d */     ctx->a = 0x01;
    /* LD ($2100),A */
    /* 019f */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6df5 */
    /* 01a2 */     gb_push16(ctx, 0x1a5);
    ctx->pc = 0x6df5;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_01a5:
    /* CALL $ffc0 */
    /* 01a5 */     gb_push16(ctx, 0x1a8);
    ctx->pc = 0xffc0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x1a8 in bank 0 */
    return;
}

/* Function at 01:4006 */
void func_01_4006(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4006: goto loc_4006;
        case 0x4011: goto loc_4011;
        case 0x4015: goto loc_4015;
        case 0x4018: goto loc_4018;
        case 0x401a: goto loc_401a;
        case 0x401f: goto loc_401f;
        case 0x4020: goto loc_4020;
        case 0x4028: goto loc_4028;
        case 0x402a: goto loc_402a;
        case 0x402e: goto loc_402e;
        case 0x4030: goto loc_4030;
        case 0x4039: goto loc_4039;
        case 0x403e: goto loc_403e;
        case 0x4042: goto loc_4042;
        case 0x4045: goto loc_4045;
        case 0x4048: goto loc_4048;
        case 0x404b: goto loc_404b;
        case 0x4052: goto loc_4052;
        case 0x405d: goto loc_405d;
        case 0x4072: goto loc_4072;
        default: break;
    }

loc_4006:
    /* LD B,D */
    /* 01:4006 */     ctx->b = ctx->d;
    /* LD B,B */
    /* 01:4007 */     ctx->b = ctx->b;
    /* LD (HL),E */
    /* 01:4008 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD B,B */
    /* 01:4009 */     ctx->b = ctx->b;
    /* LD A,A */
    /* 01:400a */     ctx->a = ctx->a;
    /* LD B,B */
    /* 01:400b */     ctx->b = ctx->b;
    /* SBC A,H */
    /* 01:400c */     gb_sbc8(ctx, ctx->h);
    /* LD B,B */
    /* 01:400d */     ctx->b = ctx->b;
    /* XOR D */
    /* 01:400e */     gb_xor8(ctx, ctx->d);
    /* LD B,B */
    /* 01:400f */     ctx->b = ctx->b;
    /* LD C,H */
    /* 01:4010 */     ctx->c = ctx->h;
    ctx->pc = 0x4011;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4011:
    /* LD E,B */
    /* 01:4011 */     ctx->e = ctx->b;
    /* CALL $44d9 */
    /* 01:4012 */     gb_push16(ctx, 0x4015);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_4015:
    /* LDH A,($FF00+$fe) */
    /* 01:4015 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 01:4017 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x4018;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4018:
    /* JR Z,40 */
    /* 01:4018 */     if (ctx->f_z) {
        ctx->pc = 0x4042;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x401a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_401a:
    /* LD HL,$dc10 */
    /* 01:401a */     ctx->hl = 0xdc10;
    /* LD C,$80 */
    /* 01:401d */     ctx->c = 0x80;
    ctx->pc = 0x401f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_401f:
    /* DI */
    /* 01:401f */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    ctx->pc = 0x4020;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4020:
    /* LD A,$03 */
    /* 01:4020 */     ctx->a = 0x03;
    /* LDH ($FF00+$70),A */
    /* 01:4022 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD A,($d000) */
    /* 01:4024 */     ctx->a = gb_read8(ctx, 0xd000);
    /* AND A */
    /* 01:4027 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x4028;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4028:
    /* JR NZ,20 */
    /* 01:4028 */     if (!ctx->f_z) {
        ctx->pc = 0x403e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x402a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_402a:
    /* XOR A */
    /* 01:402a */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 01:402b */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD B,(HL) */
    /* 01:402d */     ctx->b = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x402e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_402e:
    /* LD A,$03 */
    /* 01:402e */     ctx->a = 0x03;
    ctx->pc = 0x4030;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4030:
    /* LDH ($FF00+$70),A */
    /* 01:4030 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD (HL),B */
    /* 01:4032 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* INC HL */
    /* 01:4033 */     ctx->hl++;
    /* DEC C */
    /* 01:4034 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD A,C */
    /* 01:4035 */     ctx->a = ctx->c;
    /* AND A */
    /* 01:4036 */     gb_and8(ctx, ctx->a);
    /* JR NZ,-15 */
    /* 01:4037 */     if (!ctx->f_z) {
        ctx->pc = 0x402a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4039;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4039:
    /* LD A,$01 */
    /* 01:4039 */     ctx->a = 0x01;
    /* LD ($d000),A */
    /* 01:403b */     gb_write8(ctx, 0xd000, ctx->a);
    ctx->pc = 0x403e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_403e:
    /* XOR A */
    /* 01:403e */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 01:403f */     gb_write8(ctx, 0xff70, ctx->a);
    /* EI */
    /* 01:4041 */     ctx->ime_pending = 1;
    ctx->pc = 0x4042;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4042:
    /* CALL $1d31 */
    /* 01:4042 */     gb_push16(ctx, 0x4045);
    ctx->pc = 0x1d31;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4045:
    /* CALL $0ef8 */
    /* 01:4045 */     gb_push16(ctx, 0x4048);
    ctx->pc = 0xef8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4048:
    /* CALL $1a1d */
    /* 01:4048 */     gb_push16(ctx, 0x404b);
    ctx->pc = 0x1a1d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_404b:
    /* LD A,($c16b) */
    /* 01:404b */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 01:404e */     gb_cp8(ctx, 0x04);
    /* JR NZ,32 */
    /* 01:4050 */     if (!ctx->f_z) {
        ctx->pc = 0x4072;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4052;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4052:
    /* LD A,$03 */
    /* 01:4052 */     ctx->a = 0x03;
    /* LDH ($FF00+$a9),A */
    /* 01:4054 */     gb_write8(ctx, 0xffa9, ctx->a);
    /* LD A,$30 */
    /* 01:4056 */     ctx->a = 0x30;
    /* LDH ($FF00+$aa),A */
    /* 01:4058 */     gb_write8(ctx, 0xffaa, ctx->a);
    /* CALL $44d9 */
    /* 01:405a */     gb_push16(ctx, 0x405d);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_405d:
    /* XOR A */
    /* 01:405d */     gb_xor8(ctx, ctx->a);
    /* LD ($c1bf),A */
    /* 01:405e */     gb_write8(ctx, 0xc1bf, ctx->a);
    /* LD ($c14f),A */
    /* 01:4061 */     gb_write8(ctx, 0xc14f, ctx->a);
    /* LD ($c1b8),A */
    /* 01:4064 */     gb_write8(ctx, 0xc1b8, ctx->a);
    /* LD ($c1b9),A */
    /* 01:4067 */     gb_write8(ctx, 0xc1b9, ctx->a);
    /* LD ($c1b5),A */
    /* 01:406a */     gb_write8(ctx, 0xc1b5, ctx->a);
    /* LD A,$0f */
    /* 01:406d */     ctx->a = 0x0f;
    /* LD ($d6fe),A */
    /* 01:406f */     gb_write8(ctx, 0xd6fe, ctx->a);
    ctx->pc = 0x4072;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_4072:
    /* RET */
    /* 01:4072 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:4014 */
void func_01_4014(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4014: goto loc_4014;
        case 0x4015: goto loc_4015;
        case 0x4018: goto loc_4018;
        case 0x401a: goto loc_401a;
        case 0x401f: goto loc_401f;
        case 0x4020: goto loc_4020;
        case 0x4028: goto loc_4028;
        case 0x402a: goto loc_402a;
        case 0x402e: goto loc_402e;
        case 0x4030: goto loc_4030;
        case 0x4039: goto loc_4039;
        case 0x403e: goto loc_403e;
        case 0x4042: goto loc_4042;
        case 0x4045: goto loc_4045;
        case 0x4048: goto loc_4048;
        case 0x404b: goto loc_404b;
        case 0x4052: goto loc_4052;
        case 0x405d: goto loc_405d;
        case 0x4072: goto loc_4072;
        default: break;
    }

loc_4014:
    /* LD B,H */
    /* 01:4014 */     ctx->b = ctx->h;
    ctx->pc = 0x4015;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4015:
    /* LDH A,($FF00+$fe) */
    /* 01:4015 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 01:4017 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x4018;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4018:
    /* JR Z,40 */
    /* 01:4018 */     if (ctx->f_z) {
        ctx->pc = 0x4042;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x401a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_401a:
    /* LD HL,$dc10 */
    /* 01:401a */     ctx->hl = 0xdc10;
    /* LD C,$80 */
    /* 01:401d */     ctx->c = 0x80;
    ctx->pc = 0x401f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_401f:
    /* DI */
    /* 01:401f */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    ctx->pc = 0x4020;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4020:
    /* LD A,$03 */
    /* 01:4020 */     ctx->a = 0x03;
    /* LDH ($FF00+$70),A */
    /* 01:4022 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD A,($d000) */
    /* 01:4024 */     ctx->a = gb_read8(ctx, 0xd000);
    /* AND A */
    /* 01:4027 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x4028;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4028:
    /* JR NZ,20 */
    /* 01:4028 */     if (!ctx->f_z) {
        ctx->pc = 0x403e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x402a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_402a:
    /* XOR A */
    /* 01:402a */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 01:402b */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD B,(HL) */
    /* 01:402d */     ctx->b = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x402e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_402e:
    /* LD A,$03 */
    /* 01:402e */     ctx->a = 0x03;
    ctx->pc = 0x4030;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4030:
    /* LDH ($FF00+$70),A */
    /* 01:4030 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD (HL),B */
    /* 01:4032 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* INC HL */
    /* 01:4033 */     ctx->hl++;
    /* DEC C */
    /* 01:4034 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD A,C */
    /* 01:4035 */     ctx->a = ctx->c;
    /* AND A */
    /* 01:4036 */     gb_and8(ctx, ctx->a);
    /* JR NZ,-15 */
    /* 01:4037 */     if (!ctx->f_z) {
        ctx->pc = 0x402a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4039;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4039:
    /* LD A,$01 */
    /* 01:4039 */     ctx->a = 0x01;
    /* LD ($d000),A */
    /* 01:403b */     gb_write8(ctx, 0xd000, ctx->a);
    ctx->pc = 0x403e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_403e:
    /* XOR A */
    /* 01:403e */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 01:403f */     gb_write8(ctx, 0xff70, ctx->a);
    /* EI */
    /* 01:4041 */     ctx->ime_pending = 1;
    ctx->pc = 0x4042;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4042:
    /* CALL $1d31 */
    /* 01:4042 */     gb_push16(ctx, 0x4045);
    ctx->pc = 0x1d31;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4045:
    /* CALL $0ef8 */
    /* 01:4045 */     gb_push16(ctx, 0x4048);
    ctx->pc = 0xef8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4048:
    /* CALL $1a1d */
    /* 01:4048 */     gb_push16(ctx, 0x404b);
    ctx->pc = 0x1a1d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_404b:
    /* LD A,($c16b) */
    /* 01:404b */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 01:404e */     gb_cp8(ctx, 0x04);
    /* JR NZ,32 */
    /* 01:4050 */     if (!ctx->f_z) {
        ctx->pc = 0x4072;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4052;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4052:
    /* LD A,$03 */
    /* 01:4052 */     ctx->a = 0x03;
    /* LDH ($FF00+$a9),A */
    /* 01:4054 */     gb_write8(ctx, 0xffa9, ctx->a);
    /* LD A,$30 */
    /* 01:4056 */     ctx->a = 0x30;
    /* LDH ($FF00+$aa),A */
    /* 01:4058 */     gb_write8(ctx, 0xffaa, ctx->a);
    /* CALL $44d9 */
    /* 01:405a */     gb_push16(ctx, 0x405d);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_405d:
    /* XOR A */
    /* 01:405d */     gb_xor8(ctx, ctx->a);
    /* LD ($c1bf),A */
    /* 01:405e */     gb_write8(ctx, 0xc1bf, ctx->a);
    /* LD ($c14f),A */
    /* 01:4061 */     gb_write8(ctx, 0xc14f, ctx->a);
    /* LD ($c1b8),A */
    /* 01:4064 */     gb_write8(ctx, 0xc1b8, ctx->a);
    /* LD ($c1b9),A */
    /* 01:4067 */     gb_write8(ctx, 0xc1b9, ctx->a);
    /* LD ($c1b5),A */
    /* 01:406a */     gb_write8(ctx, 0xc1b5, ctx->a);
    /* LD A,$0f */
    /* 01:406d */     ctx->a = 0x0f;
    /* LD ($d6fe),A */
    /* 01:406f */     gb_write8(ctx, 0xd6fe, ctx->a);
    ctx->pc = 0x4072;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_4072:
    /* RET */
    /* 01:4072 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:4021 */
void func_01_4021(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4021: goto loc_4021;
        case 0x4028: goto loc_4028;
        case 0x402a: goto loc_402a;
        case 0x402e: goto loc_402e;
        case 0x4030: goto loc_4030;
        case 0x4039: goto loc_4039;
        case 0x403e: goto loc_403e;
        case 0x4042: goto loc_4042;
        case 0x4045: goto loc_4045;
        case 0x4048: goto loc_4048;
        case 0x404b: goto loc_404b;
        case 0x4052: goto loc_4052;
        case 0x405d: goto loc_405d;
        case 0x4072: goto loc_4072;
        default: break;
    }

loc_4021:
    /* INC BC */
    /* 01:4021 */     ctx->bc++;
    /* LDH ($FF00+$70),A */
    /* 01:4022 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD A,($d000) */
    /* 01:4024 */     ctx->a = gb_read8(ctx, 0xd000);
    /* AND A */
    /* 01:4027 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x4028;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4028:
    /* JR NZ,20 */
    /* 01:4028 */     if (!ctx->f_z) {
        ctx->pc = 0x403e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x402a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_402a:
    /* XOR A */
    /* 01:402a */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 01:402b */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD B,(HL) */
    /* 01:402d */     ctx->b = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x402e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_402e:
    /* LD A,$03 */
    /* 01:402e */     ctx->a = 0x03;
    ctx->pc = 0x4030;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4030:
    /* LDH ($FF00+$70),A */
    /* 01:4030 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD (HL),B */
    /* 01:4032 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* INC HL */
    /* 01:4033 */     ctx->hl++;
    /* DEC C */
    /* 01:4034 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD A,C */
    /* 01:4035 */     ctx->a = ctx->c;
    /* AND A */
    /* 01:4036 */     gb_and8(ctx, ctx->a);
    /* JR NZ,-15 */
    /* 01:4037 */     if (!ctx->f_z) {
        ctx->pc = 0x402a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4039;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4039:
    /* LD A,$01 */
    /* 01:4039 */     ctx->a = 0x01;
    /* LD ($d000),A */
    /* 01:403b */     gb_write8(ctx, 0xd000, ctx->a);
    ctx->pc = 0x403e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_403e:
    /* XOR A */
    /* 01:403e */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 01:403f */     gb_write8(ctx, 0xff70, ctx->a);
    /* EI */
    /* 01:4041 */     ctx->ime_pending = 1;
    ctx->pc = 0x4042;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4042:
    /* CALL $1d31 */
    /* 01:4042 */     gb_push16(ctx, 0x4045);
    ctx->pc = 0x1d31;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4045:
    /* CALL $0ef8 */
    /* 01:4045 */     gb_push16(ctx, 0x4048);
    ctx->pc = 0xef8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4048:
    /* CALL $1a1d */
    /* 01:4048 */     gb_push16(ctx, 0x404b);
    ctx->pc = 0x1a1d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_404b:
    /* LD A,($c16b) */
    /* 01:404b */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 01:404e */     gb_cp8(ctx, 0x04);
    /* JR NZ,32 */
    /* 01:4050 */     if (!ctx->f_z) {
        ctx->pc = 0x4072;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4052;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4052:
    /* LD A,$03 */
    /* 01:4052 */     ctx->a = 0x03;
    /* LDH ($FF00+$a9),A */
    /* 01:4054 */     gb_write8(ctx, 0xffa9, ctx->a);
    /* LD A,$30 */
    /* 01:4056 */     ctx->a = 0x30;
    /* LDH ($FF00+$aa),A */
    /* 01:4058 */     gb_write8(ctx, 0xffaa, ctx->a);
    /* CALL $44d9 */
    /* 01:405a */     gb_push16(ctx, 0x405d);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_405d:
    /* XOR A */
    /* 01:405d */     gb_xor8(ctx, ctx->a);
    /* LD ($c1bf),A */
    /* 01:405e */     gb_write8(ctx, 0xc1bf, ctx->a);
    /* LD ($c14f),A */
    /* 01:4061 */     gb_write8(ctx, 0xc14f, ctx->a);
    /* LD ($c1b8),A */
    /* 01:4064 */     gb_write8(ctx, 0xc1b8, ctx->a);
    /* LD ($c1b9),A */
    /* 01:4067 */     gb_write8(ctx, 0xc1b9, ctx->a);
    /* LD ($c1b5),A */
    /* 01:406a */     gb_write8(ctx, 0xc1b5, ctx->a);
    /* LD A,$0f */
    /* 01:406d */     ctx->a = 0x0f;
    /* LD ($d6fe),A */
    /* 01:406f */     gb_write8(ctx, 0xd6fe, ctx->a);
    ctx->pc = 0x4072;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_4072:
    /* RET */
    /* 01:4072 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:4029 */
void func_01_4029(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4029: goto loc_4029;
        case 0x402a: goto loc_402a;
        case 0x402e: goto loc_402e;
        case 0x4030: goto loc_4030;
        case 0x4039: goto loc_4039;
        case 0x403e: goto loc_403e;
        case 0x4042: goto loc_4042;
        case 0x4045: goto loc_4045;
        case 0x4048: goto loc_4048;
        case 0x404b: goto loc_404b;
        case 0x4052: goto loc_4052;
        case 0x405d: goto loc_405d;
        case 0x4072: goto loc_4072;
        default: break;
    }

loc_4029:
    /* INC D */
    /* 01:4029 */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0x402a;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_402a:
    /* XOR A */
    /* 01:402a */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 01:402b */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD B,(HL) */
    /* 01:402d */     ctx->b = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x402e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_402e:
    /* LD A,$03 */
    /* 01:402e */     ctx->a = 0x03;
    ctx->pc = 0x4030;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4030:
    /* LDH ($FF00+$70),A */
    /* 01:4030 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD (HL),B */
    /* 01:4032 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* INC HL */
    /* 01:4033 */     ctx->hl++;
    /* DEC C */
    /* 01:4034 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD A,C */
    /* 01:4035 */     ctx->a = ctx->c;
    /* AND A */
    /* 01:4036 */     gb_and8(ctx, ctx->a);
    /* JR NZ,-15 */
    /* 01:4037 */     if (!ctx->f_z) {
        ctx->pc = 0x402a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4039;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4039:
    /* LD A,$01 */
    /* 01:4039 */     ctx->a = 0x01;
    /* LD ($d000),A */
    /* 01:403b */     gb_write8(ctx, 0xd000, ctx->a);
    ctx->pc = 0x403e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_403e:
    /* XOR A */
    /* 01:403e */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 01:403f */     gb_write8(ctx, 0xff70, ctx->a);
    /* EI */
    /* 01:4041 */     ctx->ime_pending = 1;
    ctx->pc = 0x4042;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4042:
    /* CALL $1d31 */
    /* 01:4042 */     gb_push16(ctx, 0x4045);
    ctx->pc = 0x1d31;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4045:
    /* CALL $0ef8 */
    /* 01:4045 */     gb_push16(ctx, 0x4048);
    ctx->pc = 0xef8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4048:
    /* CALL $1a1d */
    /* 01:4048 */     gb_push16(ctx, 0x404b);
    ctx->pc = 0x1a1d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_404b:
    /* LD A,($c16b) */
    /* 01:404b */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 01:404e */     gb_cp8(ctx, 0x04);
    /* JR NZ,32 */
    /* 01:4050 */     if (!ctx->f_z) {
        ctx->pc = 0x4072;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4052;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4052:
    /* LD A,$03 */
    /* 01:4052 */     ctx->a = 0x03;
    /* LDH ($FF00+$a9),A */
    /* 01:4054 */     gb_write8(ctx, 0xffa9, ctx->a);
    /* LD A,$30 */
    /* 01:4056 */     ctx->a = 0x30;
    /* LDH ($FF00+$aa),A */
    /* 01:4058 */     gb_write8(ctx, 0xffaa, ctx->a);
    /* CALL $44d9 */
    /* 01:405a */     gb_push16(ctx, 0x405d);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_405d:
    /* XOR A */
    /* 01:405d */     gb_xor8(ctx, ctx->a);
    /* LD ($c1bf),A */
    /* 01:405e */     gb_write8(ctx, 0xc1bf, ctx->a);
    /* LD ($c14f),A */
    /* 01:4061 */     gb_write8(ctx, 0xc14f, ctx->a);
    /* LD ($c1b8),A */
    /* 01:4064 */     gb_write8(ctx, 0xc1b8, ctx->a);
    /* LD ($c1b9),A */
    /* 01:4067 */     gb_write8(ctx, 0xc1b9, ctx->a);
    /* LD ($c1b5),A */
    /* 01:406a */     gb_write8(ctx, 0xc1b5, ctx->a);
    /* LD A,$0f */
    /* 01:406d */     ctx->a = 0x0f;
    /* LD ($d6fe),A */
    /* 01:406f */     gb_write8(ctx, 0xd6fe, ctx->a);
    ctx->pc = 0x4072;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_4072:
    /* RET */
    /* 01:4072 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:4062 */
void func_01_4062(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4062: goto loc_4062;
        case 0x4072: goto loc_4072;
        default: break;
    }

loc_4062:
    /* LD C,A */
    /* 01:4062 */     ctx->c = ctx->a;
    /* POP BC */
    /* 01:4063 */     ctx->bc = gb_pop16(ctx);
    /* LD ($c1b8),A */
    /* 01:4064 */     gb_write8(ctx, 0xc1b8, ctx->a);
    /* LD ($c1b9),A */
    /* 01:4067 */     gb_write8(ctx, 0xc1b9, ctx->a);
    /* LD ($c1b5),A */
    /* 01:406a */     gb_write8(ctx, 0xc1b5, ctx->a);
    /* LD A,$0f */
    /* 01:406d */     ctx->a = 0x0f;
    /* LD ($d6fe),A */
    /* 01:406f */     gb_write8(ctx, 0xd6fe, ctx->a);
    ctx->pc = 0x4072;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_4072:
    /* RET */
    /* 01:4072 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:4068 */
void func_01_4068(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4068: goto loc_4068;
        case 0x4072: goto loc_4072;
        default: break;
    }

loc_4068:
    /* CP C */
    /* 01:4068 */     gb_cp8(ctx, ctx->c);
    /* POP BC */
    /* 01:4069 */     ctx->bc = gb_pop16(ctx);
    /* LD ($c1b5),A */
    /* 01:406a */     gb_write8(ctx, 0xc1b5, ctx->a);
    /* LD A,$0f */
    /* 01:406d */     ctx->a = 0x0f;
    /* LD ($d6fe),A */
    /* 01:406f */     gb_write8(ctx, 0xd6fe, ctx->a);
    ctx->pc = 0x4072;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4072:
    /* RET */
    /* 01:4072 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:406e */
void func_01_406e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x406e: goto loc_406e;
        case 0x4072: goto loc_4072;
        default: break;
    }

loc_406e:
    /* RRCA */
    /* 01:406e */     gb_rrca(ctx);
    /* LD ($d6fe),A */
    /* 01:406f */     gb_write8(ctx, 0xd6fe, ctx->a);
    ctx->pc = 0x4072;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4072:
    /* RET */
    /* 01:4072 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:4073 */
void func_01_4073(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4073: goto loc_4073;
        case 0x44d9: goto loc_44d9;
        default: break;
    }

loc_4073:
    /* LD A,$0d */
    /* 01:4073 */     ctx->a = 0x0d;
    /* LD ($d6fe),A */
    /* 01:4075 */     gb_write8(ctx, 0xd6fe, ctx->a);
    /* XOR A */
    /* 01:4078 */     gb_xor8(ctx, ctx->a);
    /* LD ($c13f),A */
    /* 01:4079 */     gb_write8(ctx, 0xc13f, ctx->a);
    /* JP $44d9 */
    /* 01:407c */     gb_tick(ctx, 16);
    ctx->pc = 0x44d9; return;
loc_44d9:
    /* LD HL,$db96 */
    /* 01:44d9 */     ctx->hl = 0xdb96;
    /* INC (HL) */
    /* 01:44dc */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 01:44dd */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 01:407f */
void func_01_407f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x407f: goto loc_407f;
        case 0x44d9: goto loc_44d9;
        default: break;
    }

loc_407f:
    /* LD A,$0d */
    /* 01:407f */     ctx->a = 0x0d;
    /* LD ($d6ff),A */
    /* 01:4081 */     gb_write8(ctx, 0xd6ff, ctx->a);
    /* LD A,$ff */
    /* 01:4084 */     ctx->a = 0xff;
    /* LD ($db9a),A */
    /* 01:4086 */     gb_write8(ctx, 0xdb9a, ctx->a);
    /* XOR A */
    /* 01:4089 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$96),A */
    /* 01:408a */     gb_write8(ctx, 0xff96, ctx->a);
    /* LDH ($FF00+$97),A */
    /* 01:408c */     gb_write8(ctx, 0xff97, ctx->a);
    /* LD ($c16b),A */
    /* 01:408e */     gb_write8(ctx, 0xc16b, ctx->a);
    /* LD ($c16c),A */
    /* 01:4091 */     gb_write8(ctx, 0xc16c, ctx->a);
    /* LD A,$01 */
    /* 01:4094 */     ctx->a = 0x01;
    /* LD ($ddd5),A */
    /* 01:4096 */     gb_write8(ctx, 0xddd5, ctx->a);
    /* JP $44d9 */
    /* 01:4099 */     gb_tick(ctx, 16);
    ctx->pc = 0x44d9; return;
loc_44d9:
    /* LD HL,$db96 */
    /* 01:44d9 */     ctx->hl = 0xdb96;
    /* INC (HL) */
    /* 01:44dc */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 01:44dd */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 01:4080 */
void func_01_4080(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4080: goto loc_4080;
        case 0x44d9: goto loc_44d9;
        default: break;
    }

loc_4080:
    /* DEC C */
    /* 01:4080 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD ($d6ff),A */
    /* 01:4081 */     gb_write8(ctx, 0xd6ff, ctx->a);
    /* LD A,$ff */
    /* 01:4084 */     ctx->a = 0xff;
    /* LD ($db9a),A */
    /* 01:4086 */     gb_write8(ctx, 0xdb9a, ctx->a);
    /* XOR A */
    /* 01:4089 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$96),A */
    /* 01:408a */     gb_write8(ctx, 0xff96, ctx->a);
    /* LDH ($FF00+$97),A */
    /* 01:408c */     gb_write8(ctx, 0xff97, ctx->a);
    /* LD ($c16b),A */
    /* 01:408e */     gb_write8(ctx, 0xc16b, ctx->a);
    /* LD ($c16c),A */
    /* 01:4091 */     gb_write8(ctx, 0xc16c, ctx->a);
    /* LD A,$01 */
    /* 01:4094 */     ctx->a = 0x01;
    /* LD ($ddd5),A */
    /* 01:4096 */     gb_write8(ctx, 0xddd5, ctx->a);
    /* JP $44d9 */
    /* 01:4099 */     gb_tick(ctx, 16);
    ctx->pc = 0x44d9; return;
loc_44d9:
    /* LD HL,$db96 */
    /* 01:44d9 */     ctx->hl = 0xdb96;
    /* INC (HL) */
    /* 01:44dc */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 01:44dd */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 01:409c */
void func_01_409c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x409c: goto loc_409c;
        case 0x409f: goto loc_409f;
        case 0x40a6: goto loc_40a6;
        case 0x40a9: goto loc_40a9;
        default: break;
    }

loc_409c:
    /* CALL $1a34 */
    /* 01:409c */     gb_push16(ctx, 0x409f);
    ctx->pc = 0x1a34;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_409f:
    /* LD A,($c16b) */
    /* 01:409f */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 01:40a2 */     gb_cp8(ctx, 0x04);
    /* JR NZ,3 */
    /* 01:40a4 */     if (!ctx->f_z) {
        ctx->pc = 0x40a9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x40a6;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_40a6:
    /* CALL $44d9 */
    /* 01:40a6 */     gb_push16(ctx, 0x40a9);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_40a9:
    /* RET */
    /* 01:40a9 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:40aa */
void func_01_40aa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x40aa: goto loc_40aa;
        case 0x40ad: goto loc_40ad;
        case 0x40b3: goto loc_40b3;
        case 0x40be: goto loc_40be;
        case 0x40c1: goto loc_40c1;
        case 0x40c2: goto loc_40c2;
        case 0x40ce: goto loc_40ce;
        case 0x40d5: goto loc_40d5;
        case 0x40f9: goto loc_40f9;
        case 0x40fc: goto loc_40fc;
        case 0x40ff: goto loc_40ff;
        case 0x4102: goto loc_4102;
        case 0x410d: goto loc_410d;
        case 0x4110: goto loc_4110;
        case 0x412a: goto loc_412a;
        default: break;
    }

loc_40aa:
    /* CALL $412d */
    /* 01:40aa */     gb_push16(ctx, 0x40ad);
    ctx->pc = 0x412d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_40ad:
    /* LDH A,($FF00+$cc) */
    /* 01:40ad */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $b0 */
    /* 01:40af */     gb_and8(ctx, 0xb0);
    /* JR Z,119 */
    /* 01:40b1 */     if (ctx->f_z) {
        ctx->pc = 0x412a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x40b3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_40b3:
    /* LD A,$13 */
    /* 01:40b3 */     ctx->a = 0x13;
    /* LDH ($FF00+$f2),A */
    /* 01:40b5 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD A,($c13f) */
    /* 01:40b7 */     ctx->a = gb_read8(ctx, 0xc13f);
    /* CP $01 */
    /* 01:40ba */     gb_cp8(ctx, 0x01);
    /* JR Z,59 */
    /* 01:40bc */     if (ctx->f_z) {
        ctx->pc = 0x40f9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x40be;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_40be:
    /* CALL $44d9 */
    /* 01:40be */     gb_push16(ctx, 0x40c1);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_40c1:
    /* XOR A */
    /* 01:40c1 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x40c2;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_40c2:
    /* LD ($c16b),A */
    /* 01:40c2 */     gb_write8(ctx, 0xc16b, ctx->a);
    /* LD ($c16c),A */
    /* 01:40c5 */     gb_write8(ctx, 0xc16c, ctx->a);
    /* LD A,($dba5) */
    /* 01:40c8 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 01:40cb */     gb_and8(ctx, ctx->a);
    /* JR Z,7 */
    /* 01:40cc */     if (ctx->f_z) {
        ctx->pc = 0x40d5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x40ce;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_40ce:
    /* XOR A */
    /* 01:40ce */     gb_xor8(ctx, ctx->a);
    /* LD ($c50a),A */
    /* 01:40cf */     gb_write8(ctx, 0xc50a, ctx->a);
    /* LD ($c116),A */
    /* 01:40d2 */     gb_write8(ctx, 0xc116, ctx->a);
    ctx->pc = 0x40d5;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_40d5:
    /* RET */
    /* 01:40d5 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_40f9:
    /* CALL $27e9 */
    /* 01:40f9 */     gb_push16(ctx, 0x40fc);
    ctx->pc = 0x27e9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_40fc:
    /* CALL $5e1e */
    /* 01:40fc */     gb_push16(ctx, 0x40ff);
    ctx->pc = 0x5e1e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_40ff:
    /* CALL $29c2 */
    /* 01:40ff */     gb_push16(ctx, 0x4102);
    ctx->pc = 0x29c2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4102:
    /* XOR A */
    /* 01:4102 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$f5),A */
    /* 01:4103 */     gb_write8(ctx, 0xfff5, ctx->a);
    /* LD A,$01 */
    /* 01:4105 */     ctx->a = 0x01;
    /* LD ($dbaf),A */
    /* 01:4107 */     gb_write8(ctx, 0xdbaf, ctx->a);
    /* CALL $6225 */
    /* 01:410a */     gb_push16(ctx, 0x410d);
    ctx->pc = 0x6225;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_410d:
    /* CALL $28c6 */
    /* 01:410d */     gb_push16(ctx, 0x4110);
    ctx->pc = 0x28c6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4110:
    /* LD A,$c7 */
    /* 01:4110 */     ctx->a = 0xc7;
    /* LDH ($FF00+$40),A */
    /* 01:4112 */     gb_write8(ctx, 0xff40, ctx->a);
    /* LD ($d6fd),A */
    /* 01:4114 */     gb_write8(ctx, 0xd6fd, ctx->a);
    /* LD A,$07 */
    /* 01:4117 */     ctx->a = 0x07;
    /* LDH ($FF00+$4b),A */
    /* 01:4119 */     gb_write8(ctx, 0xff4b, ctx->a);
    /* LD A,$80 */
    /* 01:411b */     ctx->a = 0x80;
    /* LD ($db9a),A */
    /* 01:411d */     gb_write8(ctx, 0xdb9a, ctx->a);
    /* LDH ($FF00+$4a),A */
    /* 01:4120 */     gb_write8(ctx, 0xff4a, ctx->a);
    /* LD A,$07 */
    /* 01:4122 */     ctx->a = 0x07;
    /* LDH ($FF00+$a9),A */
    /* 01:4124 */     gb_write8(ctx, 0xffa9, ctx->a);
    /* LD A,$70 */
    /* 01:4126 */     ctx->a = 0x70;
    /* LDH ($FF00+$aa),A */
    /* 01:4128 */     gb_write8(ctx, 0xffaa, ctx->a);
    ctx->pc = 0x412a;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
loc_412a:
    /* RET */
    /* 01:412a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:40c0 */
void func_01_40c0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x40c0: goto loc_40c0;
        case 0x40c1: goto loc_40c1;
        case 0x40c2: goto loc_40c2;
        case 0x40ce: goto loc_40ce;
        case 0x40d5: goto loc_40d5;
        default: break;
    }

loc_40c0:
    /* LD B,H */
    /* 01:40c0 */     ctx->b = ctx->h;
    ctx->pc = 0x40c1;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_40c1:
    /* XOR A */
    /* 01:40c1 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x40c2;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_40c2:
    /* LD ($c16b),A */
    /* 01:40c2 */     gb_write8(ctx, 0xc16b, ctx->a);
    /* LD ($c16c),A */
    /* 01:40c5 */     gb_write8(ctx, 0xc16c, ctx->a);
    /* LD A,($dba5) */
    /* 01:40c8 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 01:40cb */     gb_and8(ctx, ctx->a);
    /* JR Z,7 */
    /* 01:40cc */     if (ctx->f_z) {
        ctx->pc = 0x40d5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x40ce;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_40ce:
    /* XOR A */
    /* 01:40ce */     gb_xor8(ctx, ctx->a);
    /* LD ($c50a),A */
    /* 01:40cf */     gb_write8(ctx, 0xc50a, ctx->a);
    /* LD ($c116),A */
    /* 01:40d2 */     gb_write8(ctx, 0xc116, ctx->a);
    ctx->pc = 0x40d5;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_40d5:
    /* RET */
    /* 01:40d5 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:40c6 */
void func_01_40c6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x40c6: goto loc_40c6;
        case 0x40ce: goto loc_40ce;
        case 0x40d5: goto loc_40d5;
        default: break;
    }

loc_40c6:
    /* LD L,H */
    /* 01:40c6 */     ctx->l = ctx->h;
    /* POP BC */
    /* 01:40c7 */     ctx->bc = gb_pop16(ctx);
    /* LD A,($dba5) */
    /* 01:40c8 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 01:40cb */     gb_and8(ctx, ctx->a);
    /* JR Z,7 */
    /* 01:40cc */     if (ctx->f_z) {
        ctx->pc = 0x40d5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x40ce;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_40ce:
    /* XOR A */
    /* 01:40ce */     gb_xor8(ctx, ctx->a);
    /* LD ($c50a),A */
    /* 01:40cf */     gb_write8(ctx, 0xc50a, ctx->a);
    /* LD ($c116),A */
    /* 01:40d2 */     gb_write8(ctx, 0xc116, ctx->a);
    ctx->pc = 0x40d5;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_40d5:
    /* RET */
    /* 01:40d5 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:40d6 */
void func_01_40d6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x40d6: goto loc_40d6;
        case 0x40da: goto loc_40da;
        case 0x40e6: goto loc_40e6;
        case 0x40f0: goto loc_40f0;
        case 0x40f3: goto loc_40f3;
        default: break;
    }

loc_40d6:
    /* XOR A */
    /* 01:40d6 */     gb_xor8(ctx, ctx->a);
    /* LD ($db98),A */
    /* 01:40d7 */     gb_write8(ctx, 0xdb98, ctx->a);
    ctx->pc = 0x40da;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_40da:
    /* LD ($db99),A */
    /* 01:40da */     gb_write8(ctx, 0xdb99, ctx->a);
    /* LDH ($FF00+$48),A */
    /* 01:40dd */     gb_write8(ctx, 0xff48, ctx->a);
    /* LDH ($FF00+$49),A */
    /* 01:40df */     gb_write8(ctx, 0xff49, ctx->a);
    /* LD ($db97),A */
    /* 01:40e1 */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LDH ($FF00+$47),A */
    /* 01:40e4 */     gb_write8(ctx, 0xff47, ctx->a);
    ctx->pc = 0x40e6;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_40e6:
    /* LDH A,($FF00+$98) */
    /* 01:40e6 */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD ($db9d),A */
    /* 01:40e8 */     gb_write8(ctx, 0xdb9d, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 01:40eb */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD ($db9e),A */
    /* 01:40ed */     gb_write8(ctx, 0xdb9e, ctx->a);
    ctx->pc = 0x40f0;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_40f0:
    /* CALL $52af */
    /* 01:40f0 */     gb_push16(ctx, 0x40f3);
    ctx->pc = 0x52af;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_40f3:
    /* LD A,$80 */
    /* 01:40f3 */     ctx->a = 0x80;
    /* LD ($dbc7),A */
    /* 01:40f5 */     gb_write8(ctx, 0xdbc7, ctx->a);
    /* RET */
    /* 01:40f8 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 01:40e0 */
void func_01_40e0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x40e0: goto loc_40e0;
        case 0x40e6: goto loc_40e6;
        case 0x40f0: goto loc_40f0;
        case 0x40f3: goto loc_40f3;
        default: break;
    }

loc_40e0:
    /* LD C,C */
    /* 01:40e0 */     ctx->c = ctx->c;
    /* LD ($db97),A */
    /* 01:40e1 */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LDH ($FF00+$47),A */
    /* 01:40e4 */     gb_write8(ctx, 0xff47, ctx->a);
    ctx->pc = 0x40e6;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_40e6:
    /* LDH A,($FF00+$98) */
    /* 01:40e6 */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD ($db9d),A */
    /* 01:40e8 */     gb_write8(ctx, 0xdb9d, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 01:40eb */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD ($db9e),A */
    /* 01:40ed */     gb_write8(ctx, 0xdb9e, ctx->a);
    ctx->pc = 0x40f0;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_40f0:
    /* CALL $52af */
    /* 01:40f0 */     gb_push16(ctx, 0x40f3);
    ctx->pc = 0x52af;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_40f3:
    /* LD A,$80 */
    /* 01:40f3 */     ctx->a = 0x80;
    /* LD ($dbc7),A */
    /* 01:40f5 */     gb_write8(ctx, 0xdbc7, ctx->a);
    /* RET */
    /* 01:40f8 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 01:40fd */
void func_01_40fd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x40fd: goto loc_40fd;
        case 0x40ff: goto loc_40ff;
        case 0x4102: goto loc_4102;
        case 0x410d: goto loc_410d;
        case 0x4110: goto loc_4110;
        case 0x412a: goto loc_412a;
        default: break;
    }

loc_40fd:
    /* LD E,$5e */
    /* 01:40fd */     ctx->e = 0x5e;
    ctx->pc = 0x40ff;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_40ff:
    /* CALL $29c2 */
    /* 01:40ff */     gb_push16(ctx, 0x4102);
    ctx->pc = 0x29c2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4102:
    /* XOR A */
    /* 01:4102 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$f5),A */
    /* 01:4103 */     gb_write8(ctx, 0xfff5, ctx->a);
    /* LD A,$01 */
    /* 01:4105 */     ctx->a = 0x01;
    /* LD ($dbaf),A */
    /* 01:4107 */     gb_write8(ctx, 0xdbaf, ctx->a);
    /* CALL $6225 */
    /* 01:410a */     gb_push16(ctx, 0x410d);
    ctx->pc = 0x6225;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_410d:
    /* CALL $28c6 */
    /* 01:410d */     gb_push16(ctx, 0x4110);
    ctx->pc = 0x28c6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4110:
    /* LD A,$c7 */
    /* 01:4110 */     ctx->a = 0xc7;
    /* LDH ($FF00+$40),A */
    /* 01:4112 */     gb_write8(ctx, 0xff40, ctx->a);
    /* LD ($d6fd),A */
    /* 01:4114 */     gb_write8(ctx, 0xd6fd, ctx->a);
    /* LD A,$07 */
    /* 01:4117 */     ctx->a = 0x07;
    /* LDH ($FF00+$4b),A */
    /* 01:4119 */     gb_write8(ctx, 0xff4b, ctx->a);
    /* LD A,$80 */
    /* 01:411b */     ctx->a = 0x80;
    /* LD ($db9a),A */
    /* 01:411d */     gb_write8(ctx, 0xdb9a, ctx->a);
    /* LDH ($FF00+$4a),A */
    /* 01:4120 */     gb_write8(ctx, 0xff4a, ctx->a);
    /* LD A,$07 */
    /* 01:4122 */     ctx->a = 0x07;
    /* LDH ($FF00+$a9),A */
    /* 01:4124 */     gb_write8(ctx, 0xffa9, ctx->a);
    /* LD A,$70 */
    /* 01:4126 */     ctx->a = 0x70;
    /* LDH ($FF00+$aa),A */
    /* 01:4128 */     gb_write8(ctx, 0xffaa, ctx->a);
    ctx->pc = 0x412a;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
loc_412a:
    /* RET */
    /* 01:412a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:40fe */
void func_01_40fe(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x40fe: goto loc_40fe;
        case 0x40ff: goto loc_40ff;
        case 0x4102: goto loc_4102;
        case 0x410d: goto loc_410d;
        case 0x4110: goto loc_4110;
        case 0x412a: goto loc_412a;
        default: break;
    }

loc_40fe:
    /* LD E,(HL) */
    /* 01:40fe */     ctx->e = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x40ff;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_40ff:
    /* CALL $29c2 */
    /* 01:40ff */     gb_push16(ctx, 0x4102);
    ctx->pc = 0x29c2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4102:
    /* XOR A */
    /* 01:4102 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$f5),A */
    /* 01:4103 */     gb_write8(ctx, 0xfff5, ctx->a);
    /* LD A,$01 */
    /* 01:4105 */     ctx->a = 0x01;
    /* LD ($dbaf),A */
    /* 01:4107 */     gb_write8(ctx, 0xdbaf, ctx->a);
    /* CALL $6225 */
    /* 01:410a */     gb_push16(ctx, 0x410d);
    ctx->pc = 0x6225;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_410d:
    /* CALL $28c6 */
    /* 01:410d */     gb_push16(ctx, 0x4110);
    ctx->pc = 0x28c6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4110:
    /* LD A,$c7 */
    /* 01:4110 */     ctx->a = 0xc7;
    /* LDH ($FF00+$40),A */
    /* 01:4112 */     gb_write8(ctx, 0xff40, ctx->a);
    /* LD ($d6fd),A */
    /* 01:4114 */     gb_write8(ctx, 0xd6fd, ctx->a);
    /* LD A,$07 */
    /* 01:4117 */     ctx->a = 0x07;
    /* LDH ($FF00+$4b),A */
    /* 01:4119 */     gb_write8(ctx, 0xff4b, ctx->a);
    /* LD A,$80 */
    /* 01:411b */     ctx->a = 0x80;
    /* LD ($db9a),A */
    /* 01:411d */     gb_write8(ctx, 0xdb9a, ctx->a);
    /* LDH ($FF00+$4a),A */
    /* 01:4120 */     gb_write8(ctx, 0xff4a, ctx->a);
    /* LD A,$07 */
    /* 01:4122 */     ctx->a = 0x07;
    /* LDH ($FF00+$a9),A */
    /* 01:4124 */     gb_write8(ctx, 0xffa9, ctx->a);
    /* LD A,$70 */
    /* 01:4126 */     ctx->a = 0x70;
    /* LDH ($FF00+$aa),A */
    /* 01:4128 */     gb_write8(ctx, 0xffaa, ctx->a);
    ctx->pc = 0x412a;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
loc_412a:
    /* RET */
    /* 01:412a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:4121 */
void func_01_4121(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4121: goto loc_4121;
        case 0x412a: goto loc_412a;
        default: break;
    }

loc_4121:
    /* LD C,D */
    /* 01:4121 */     ctx->c = ctx->d;
    /* LD A,$07 */
    /* 01:4122 */     ctx->a = 0x07;
    /* LDH ($FF00+$a9),A */
    /* 01:4124 */     gb_write8(ctx, 0xffa9, ctx->a);
    /* LD A,$70 */
    /* 01:4126 */     ctx->a = 0x70;
    /* LDH ($FF00+$aa),A */
    /* 01:4128 */     gb_write8(ctx, 0xffaa, ctx->a);
    ctx->pc = 0x412a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_412a:
    /* RET */
    /* 01:412a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:412b */
void func_01_412b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x412b: goto loc_412b;
        case 0x412d: goto loc_412d;
        case 0x4133: goto loc_4133;
        case 0x4139: goto loc_4139;
        case 0x413e: goto loc_413e;
        case 0x4146: goto loc_4146;
        default: break;
    }

loc_412b:
    /* LD C,B */
    /* 01:412b */     ctx->c = ctx->b;
    /* LD E,B */
    /* 01:412c */     ctx->e = ctx->b;
    ctx->pc = 0x412d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_412d:
    /* LD HL,$c13f */
    /* 01:412d */     ctx->hl = 0xc13f;
    /* CALL $6c6b */
    /* 01:4130 */     gb_push16(ctx, 0x4133);
    ctx->pc = 0x6c6b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4133:
    /* LDH A,($FF00+$cc) */
    /* 01:4133 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $0c */
    /* 01:4135 */     gb_and8(ctx, 0x0c);
    /* JR Z,5 */
    /* 01:4137 */     if (ctx->f_z) {
        ctx->pc = 0x413e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4139;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4139:
    /* LD A,(HL) */
    /* 01:4139 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 01:413a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $01 */
    /* 01:413b */     gb_and8(ctx, 0x01);
    /* LD (HL),A */
    /* 01:413d */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x413e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_413e:
    /* LD E,(HL) */
    /* 01:413e */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,$00 */
    /* 01:413f */     ctx->d = 0x00;
    /* LD HL,$412b */
    /* 01:4141 */     ctx->hl = 0x412b;
    /* ADD HL,DE */
    /* 01:4144 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:4145 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x4146;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4146:
    /* LD HL,$c018 */
    /* 01:4146 */     ctx->hl = 0xc018;
    /* LD (HL+),A */
    /* 01:4149 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4149 */     ctx->hl++;
    /* LD A,$24 */
    /* 01:414a */     ctx->a = 0x24;
    /* LD (HL+),A */
    /* 01:414c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:414c */     ctx->hl++;
    /* LD A,$be */
    /* 01:414d */     ctx->a = 0xbe;
    /* LD (HL+),A */
    /* 01:414f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:414f */     ctx->hl++;
    /* LD (HL),$00 */
    /* 01:4150 */     gb_write8(ctx, ctx->hl, 0x00);
    /* RET */
    /* 01:4152 */     gb_ret(ctx);
    gb_tick(ctx, 80);
    return;
}

/* Function at 01:41a9 */
void func_01_41a9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4193: goto loc_4193;
        case 0x41a9: goto loc_41a9;
        case 0x41ac: goto loc_41ac;
        case 0x41ae: goto loc_41ae;
        case 0x41b5: goto loc_41b5;
        case 0x41b7: goto loc_41b7;
        case 0x41be: goto loc_41be;
        default: break;
    }

loc_4193:
    /* LD A,$c0 */
    /* 01:4193 */     ctx->a = 0xc0;
    /* LDH ($FF00+$47),A */
    /* 01:4195 */     gb_write8(ctx, 0xff47, ctx->a);
    /* NOP */
    /* 01:4197 */     /* NOP */
    /* NOP */
    /* 01:4198 */     /* NOP */
    /* NOP */
    /* 01:4199 */     /* NOP */
    /* NOP */
    /* 01:419a */     /* NOP */
    /* NOP */
    /* 01:419b */     /* NOP */
    /* NOP */
    /* 01:419c */     /* NOP */
    /* NOP */
    /* 01:419d */     /* NOP */
    /* NOP */
    /* 01:419e */     /* NOP */
    /* NOP */
    /* 01:419f */     /* NOP */
    /* NOP */
    /* 01:41a0 */     /* NOP */
    /* NOP */
    /* 01:41a1 */     /* NOP */
    /* NOP */
    /* 01:41a2 */     /* NOP */
    /* NOP */
    /* 01:41a3 */     /* NOP */
    /* NOP */
    /* 01:41a4 */     /* NOP */
    /* NOP */
    /* 01:41a5 */     /* NOP */
    /* NOP */
    /* 01:41a6 */     /* NOP */
    /* NOP */
    /* 01:41a7 */     /* NOP */
    /* NOP */
    /* 01:41a8 */     /* NOP */
    ctx->pc = 0x41a9;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_41a9:
    /* DEC E */
    /* 01:41a9 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-25 */
    /* 01:41aa */     if (!ctx->f_z) {
        ctx->pc = 0x4193;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41ac;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_41ac:
    /* LD E,$30 */
    /* 01:41ac */     ctx->e = 0x30;
    ctx->pc = 0x41ae;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_41ae:
    /* LD A,$80 */
    /* 01:41ae */     ctx->a = 0x80;
    /* LDH ($FF00+$47),A */
    /* 01:41b0 */     gb_write8(ctx, 0xff47, ctx->a);
    /* DEC E */
    /* 01:41b2 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-7 */
    /* 01:41b3 */     if (!ctx->f_z) {
        ctx->pc = 0x41ae;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41b5;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_41b5:
    /* LD E,$30 */
    /* 01:41b5 */     ctx->e = 0x30;
    ctx->pc = 0x41b7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_41b7:
    /* LD A,$40 */
    /* 01:41b7 */     ctx->a = 0x40;
    /* LDH ($FF00+$47),A */
    /* 01:41b9 */     gb_write8(ctx, 0xff47, ctx->a);
    /* DEC E */
    /* 01:41bb */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-7 */
    /* 01:41bc */     if (!ctx->f_z) {
        ctx->pc = 0x41b7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41be;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_41be:
    /* XOR A */
    /* 01:41be */     gb_xor8(ctx, ctx->a);
    /* LD ($db97),A */
    /* 01:41bf */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LDH ($FF00+$47),A */
    /* 01:41c2 */     gb_write8(ctx, 0xff47, ctx->a);
    /* RET */
    /* 01:41c4 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
}

/* Function at 01:41c8 */
void func_01_41c8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x41c8: goto loc_41c8;
        case 0x41d1: goto loc_41d1;
        case 0x41d3: goto loc_41d3;
        case 0x41e0: goto loc_41e0;
        case 0x4210: goto loc_4210;
        case 0x4212: goto loc_4212;
        case 0x4239: goto loc_4239;
        case 0x4240: goto loc_4240;
        case 0x4243: goto loc_4243;
        case 0x425c: goto loc_425c;
        case 0x4268: goto loc_4268;
        case 0x4290: goto loc_4290;
        case 0x4293: goto loc_4293;
        default: break;
    }

loc_41c8:
    /* LD B,$42 */
    /* 01:41c8 */     ctx->b = 0x42;
    /* SUB H */
    /* 01:41ca */     gb_sub8(ctx, ctx->h);
    /* LD B,D */
    /* 01:41cb */     ctx->b = ctx->d;
    /* SBC A,(HL) */
    /* 01:41cc */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD B,D */
    /* 01:41cd */     ctx->b = ctx->d;
    /* CALL $dc42 */
    /* 01:41ce */     gb_push16(ctx, 0x41d1);
    ctx->pc = 0xdc42;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_41d1:
    /* LD B,D */
    /* 01:41d1 */     ctx->b = ctx->d;
    /* LD L,D */
    /* 01:41d2 */     ctx->l = ctx->d;
    ctx->pc = 0x41d3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_41d3:
    /* LD L,D */
    /* 01:41d3 */     ctx->l = ctx->d;
    /* LD L,D */
    /* 01:41d4 */     ctx->l = ctx->d;
    /* LD L,D */
    /* 01:41d5 */     ctx->l = ctx->d;
    /* LD L,D */
    /* 01:41d6 */     ctx->l = ctx->d;
    /* LD L,D */
    /* 01:41d7 */     ctx->l = ctx->d;
    /* LD L,D */
    /* 01:41d8 */     ctx->l = ctx->d;
    /* LD L,D */
    /* 01:41d9 */     ctx->l = ctx->d;
    /* LD L,D */
    /* 01:41da */     ctx->l = ctx->d;
    /* LD L,D */
    /* 01:41db */     ctx->l = ctx->d;
    /* NOP */
    /* 01:41dc */     /* NOP */
    /* NOP */
    /* 01:41dd */     /* NOP */
    /* NOP */
    /* 01:41de */     /* NOP */
    /* LD A,(BC) */
    /* 01:41df */     ctx->a = gb_read8(ctx, ctx->bc);
    ctx->pc = 0x41e0;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_41e0:
    /* INC B */
    /* 01:41e0 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD B,$00 */
    /* 01:41e1 */     ctx->b = 0x00;
    /* LD A,(BC) */
    /* 01:41e3 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC B */
    /* 01:41e4 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD B,$00 */
    /* 01:41e5 */     ctx->b = 0x00;
    /* LD A,(BC) */
    /* 01:41e7 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC B */
    /* 01:41e8 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD B,$1c */
    /* 01:41e9 */     ctx->b = 0x1c;
    /* INC E */
    /* 01:41eb */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 01:41ec */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 01:41ed */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 01:41ee */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 01:41ef */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 01:41f0 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 01:41f1 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 01:41f2 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 01:41f3 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* DEC DE */
    /* 01:41f4 */     ctx->de--;
    /* LD A,(DE) */
    /* 01:41f5 */     ctx->a = gb_read8(ctx, ctx->de);
    /* ADD HL,DE */
    /* 01:41f6 */     gb_add16(ctx, ctx->de);
    /* JR 23 */
    /* 01:41f7 */     gb_tick(ctx, 12);
    ctx->pc = 0x4210; return;
loc_4210:
    /* JR NZ,74 */
    /* 01:4210 */     if (!ctx->f_z) {
        ctx->pc = 0x425c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4212;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4212:
    /* LD A,$10 */
    /* 01:4212 */     ctx->a = 0x10;
    /* LDH ($FF00+$b7),A */
    /* 01:4214 */     gb_write8(ctx, 0xffb7, ctx->a);
    /* LD A,$01 */
    /* 01:4216 */     ctx->a = 0x01;
    /* LDH ($FF00+$9c),A */
    /* 01:4218 */     gb_write8(ctx, 0xff9c, ctx->a);
    /* LD A,$0f */
    /* 01:421a */     ctx->a = 0x0f;
    /* LD ($d6fe),A */
    /* 01:421c */     gb_write8(ctx, 0xd6fe, ctx->a);
    /* LD A,$ff */
    /* 01:421f */     ctx->a = 0xff;
    /* LDH ($FF00+$9d),A */
    /* 01:4221 */     gb_write8(ctx, 0xff9d, ctx->a);
    /* LD A,($db57) */
    /* 01:4223 */     ctx->a = gb_read8(ctx, 0xdb57);
    /* ADD A,$01 */
    /* 01:4226 */     gb_add8(ctx, 0x01);
    /* DAA */
    /* 01:4228 */     gb_daa(ctx);
    /* LD ($db57),A */
    /* 01:4229 */     gb_write8(ctx, 0xdb57, ctx->a);
    /* LD A,($db58) */
    /* 01:422c */     ctx->a = gb_read8(ctx, 0xdb58);
    /* ADC A,$00 */
    /* 01:422f */     gb_adc8(ctx, 0x00);
    /* DAA */
    /* 01:4231 */     gb_daa(ctx);
    /* LD ($db58),A */
    /* 01:4232 */     gb_write8(ctx, 0xdb58, ctx->a);
    /* CP $10 */
    /* 01:4235 */     gb_cp8(ctx, 0x10);
    /* JR C,10 */
    /* 01:4237 */     if (ctx->f_c) {
        ctx->pc = 0x4243;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4239;
    gb_tick(ctx, 188);
    if (ctx->stopped) return;
loc_4239:
    /* LD A,$99 */
    /* 01:4239 */     ctx->a = 0x99;
    /* LD ($db57),A */
    /* 01:423b */     gb_write8(ctx, 0xdb57, ctx->a);
    /* LD A,$09 */
    /* 01:423e */     ctx->a = 0x09;
    ctx->pc = 0x4240;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4240:
    /* LD ($db58),A */
    /* 01:4240 */     gb_write8(ctx, 0xdb58, ctx->a);
    ctx->pc = 0x4243;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4243:
    /* XOR A */
    /* 01:4243 */     gb_xor8(ctx, ctx->a);
    /* LD ($c1bf),A */
    /* 01:4244 */     gb_write8(ctx, 0xc1bf, ctx->a);
    /* LD ($d415),A */
    /* 01:4247 */     gb_write8(ctx, 0xd415, ctx->a);
    /* LD ($d47c),A */
    /* 01:424a */     gb_write8(ctx, 0xd47c, ctx->a);
    /* LD ($d47a),A */
    /* 01:424d */     gb_write8(ctx, 0xd47a, ctx->a);
    /* LD ($c3cb),A */
    /* 01:4250 */     gb_write8(ctx, 0xc3cb, ctx->a);
    /* LD ($c3cc),A */
    /* 01:4253 */     gb_write8(ctx, 0xc3cc, ctx->a);
    /* LD ($c3cd),A */
    /* 01:4256 */     gb_write8(ctx, 0xc3cd, ctx->a);
    /* LDH ($FF00+$48),A */
    /* 01:4259 */     gb_write8(ctx, 0xff48, ctx->a);
    /* RET */
    /* 01:425b */     gb_ret(ctx);
    gb_tick(ctx, 144);
    return;
loc_425c:
    /* RRA */
    /* 01:425c */     gb_rra(ctx);
    /* RRA */
    /* 01:425d */     gb_rra(ctx);
    /* RRA */
    /* 01:425e */     gb_rra(ctx);
    /* AND $3f */
    /* 01:425f */     gb_and8(ctx, 0x3f);
    /* LD E,A */
    /* 01:4261 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:4262 */     ctx->d = 0x00;
    /* LD HL,$41d2 */
    /* 01:4264 */     ctx->hl = 0x41d2;
    /* ADD HL,DE */
    /* 01:4267 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x4268;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4268:
    /* LD A,(HL) */
    /* 01:4268 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$9d),A */
    /* 01:4269 */     gb_write8(ctx, 0xff9d, ctx->a);
    /* LDH A,($FF00+$b7) */
    /* 01:426b */     ctx->a = gb_read8(ctx, 0xffb7);
    /* RRA */
    /* 01:426d */     gb_rra(ctx);
    /* RRA */
    /* 01:426e */     gb_rra(ctx);
    /* RRA */
    /* 01:426f */     gb_rra(ctx);
    /* AND $1f */
    /* 01:4270 */     gb_and8(ctx, 0x1f);
    /* LD E,A */
    /* 01:4272 */     ctx->e = ctx->a;
    /* LD HL,$41ea */
    /* 01:4273 */     ctx->hl = 0x41ea;
    /* ADD HL,DE */
    /* 01:4276 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:4277 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($c3cd),A */
    /* 01:4278 */     gb_write8(ctx, 0xc3cd, ctx->a);
    /* LD A,$01 */
    /* 01:427b */     ctx->a = 0x01;
    /* LD ($c3cb),A */
    /* 01:427d */     gb_write8(ctx, 0xc3cb, ctx->a);
    /* LD A,$1c */
    /* 01:4280 */     ctx->a = 0x1c;
    /* LD ($db98),A */
    /* 01:4282 */     gb_write8(ctx, 0xdb98, ctx->a);
    /* LD A,($db97) */
    /* 01:4285 */     ctx->a = gb_read8(ctx, 0xdb97);
    /* LD ($db99),A */
    /* 01:4288 */     gb_write8(ctx, 0xdb99, ctx->a);
    /* LD E,$08 */
    /* 01:428b */     ctx->e = 0x08;
    /* CALL $08d2 */
    /* 01:428d */     gb_push16(ctx, 0x4290);
    ctx->pc = 0x8d2;
    gb_tick(ctx, 212);
    if (ctx->stopped) return;
    return;
loc_4290:
    /* CALL $090a */
    /* 01:4290 */     gb_push16(ctx, 0x4293);
    ctx->pc = 0x90a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4293:
    /* RET */
    /* 01:4293 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:41d0 */
void func_01_41d0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x41d0: goto loc_41d0;
        case 0x41d3: goto loc_41d3;
        case 0x41e0: goto loc_41e0;
        case 0x4210: goto loc_4210;
        case 0x4212: goto loc_4212;
        case 0x4239: goto loc_4239;
        case 0x4240: goto loc_4240;
        case 0x4243: goto loc_4243;
        case 0x425c: goto loc_425c;
        case 0x4268: goto loc_4268;
        case 0x4290: goto loc_4290;
        case 0x4293: goto loc_4293;
        default: break;
    }

loc_41d0:
    /* CALL C,$6a42 */
    /* 01:41d0 */     if (ctx->f_c) {
        gb_push16(ctx, 0x41d3);
        ctx->pc = 0x6a42;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x41d3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_41d3:
    /* LD L,D */
    /* 01:41d3 */     ctx->l = ctx->d;
    /* LD L,D */
    /* 01:41d4 */     ctx->l = ctx->d;
    /* LD L,D */
    /* 01:41d5 */     ctx->l = ctx->d;
    /* LD L,D */
    /* 01:41d6 */     ctx->l = ctx->d;
    /* LD L,D */
    /* 01:41d7 */     ctx->l = ctx->d;
    /* LD L,D */
    /* 01:41d8 */     ctx->l = ctx->d;
    /* LD L,D */
    /* 01:41d9 */     ctx->l = ctx->d;
    /* LD L,D */
    /* 01:41da */     ctx->l = ctx->d;
    /* LD L,D */
    /* 01:41db */     ctx->l = ctx->d;
    /* NOP */
    /* 01:41dc */     /* NOP */
    /* NOP */
    /* 01:41dd */     /* NOP */
    /* NOP */
    /* 01:41de */     /* NOP */
    /* LD A,(BC) */
    /* 01:41df */     ctx->a = gb_read8(ctx, ctx->bc);
    ctx->pc = 0x41e0;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_41e0:
    /* INC B */
    /* 01:41e0 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD B,$00 */
    /* 01:41e1 */     ctx->b = 0x00;
    /* LD A,(BC) */
    /* 01:41e3 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC B */
    /* 01:41e4 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD B,$00 */
    /* 01:41e5 */     ctx->b = 0x00;
    /* LD A,(BC) */
    /* 01:41e7 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC B */
    /* 01:41e8 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD B,$1c */
    /* 01:41e9 */     ctx->b = 0x1c;
    /* INC E */
    /* 01:41eb */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 01:41ec */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 01:41ed */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 01:41ee */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 01:41ef */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 01:41f0 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 01:41f1 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 01:41f2 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 01:41f3 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* DEC DE */
    /* 01:41f4 */     ctx->de--;
    /* LD A,(DE) */
    /* 01:41f5 */     ctx->a = gb_read8(ctx, ctx->de);
    /* ADD HL,DE */
    /* 01:41f6 */     gb_add16(ctx, ctx->de);
    /* JR 23 */
    /* 01:41f7 */     gb_tick(ctx, 12);
    ctx->pc = 0x4210; return;
loc_4210:
    /* JR NZ,74 */
    /* 01:4210 */     if (!ctx->f_z) {
        ctx->pc = 0x425c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4212;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4212:
    /* LD A,$10 */
    /* 01:4212 */     ctx->a = 0x10;
    /* LDH ($FF00+$b7),A */
    /* 01:4214 */     gb_write8(ctx, 0xffb7, ctx->a);
    /* LD A,$01 */
    /* 01:4216 */     ctx->a = 0x01;
    /* LDH ($FF00+$9c),A */
    /* 01:4218 */     gb_write8(ctx, 0xff9c, ctx->a);
    /* LD A,$0f */
    /* 01:421a */     ctx->a = 0x0f;
    /* LD ($d6fe),A */
    /* 01:421c */     gb_write8(ctx, 0xd6fe, ctx->a);
    /* LD A,$ff */
    /* 01:421f */     ctx->a = 0xff;
    /* LDH ($FF00+$9d),A */
    /* 01:4221 */     gb_write8(ctx, 0xff9d, ctx->a);
    /* LD A,($db57) */
    /* 01:4223 */     ctx->a = gb_read8(ctx, 0xdb57);
    /* ADD A,$01 */
    /* 01:4226 */     gb_add8(ctx, 0x01);
    /* DAA */
    /* 01:4228 */     gb_daa(ctx);
    /* LD ($db57),A */
    /* 01:4229 */     gb_write8(ctx, 0xdb57, ctx->a);
    /* LD A,($db58) */
    /* 01:422c */     ctx->a = gb_read8(ctx, 0xdb58);
    /* ADC A,$00 */
    /* 01:422f */     gb_adc8(ctx, 0x00);
    /* DAA */
    /* 01:4231 */     gb_daa(ctx);
    /* LD ($db58),A */
    /* 01:4232 */     gb_write8(ctx, 0xdb58, ctx->a);
    /* CP $10 */
    /* 01:4235 */     gb_cp8(ctx, 0x10);
    /* JR C,10 */
    /* 01:4237 */     if (ctx->f_c) {
        ctx->pc = 0x4243;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4239;
    gb_tick(ctx, 188);
    if (ctx->stopped) return;
loc_4239:
    /* LD A,$99 */
    /* 01:4239 */     ctx->a = 0x99;
    /* LD ($db57),A */
    /* 01:423b */     gb_write8(ctx, 0xdb57, ctx->a);
    /* LD A,$09 */
    /* 01:423e */     ctx->a = 0x09;
    ctx->pc = 0x4240;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4240:
    /* LD ($db58),A */
    /* 01:4240 */     gb_write8(ctx, 0xdb58, ctx->a);
    ctx->pc = 0x4243;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4243:
    /* XOR A */
    /* 01:4243 */     gb_xor8(ctx, ctx->a);
    /* LD ($c1bf),A */
    /* 01:4244 */     gb_write8(ctx, 0xc1bf, ctx->a);
    /* LD ($d415),A */
    /* 01:4247 */     gb_write8(ctx, 0xd415, ctx->a);
    /* LD ($d47c),A */
    /* 01:424a */     gb_write8(ctx, 0xd47c, ctx->a);
    /* LD ($d47a),A */
    /* 01:424d */     gb_write8(ctx, 0xd47a, ctx->a);
    /* LD ($c3cb),A */
    /* 01:4250 */     gb_write8(ctx, 0xc3cb, ctx->a);
    /* LD ($c3cc),A */
    /* 01:4253 */     gb_write8(ctx, 0xc3cc, ctx->a);
    /* LD ($c3cd),A */
    /* 01:4256 */     gb_write8(ctx, 0xc3cd, ctx->a);
    /* LDH ($FF00+$48),A */
    /* 01:4259 */     gb_write8(ctx, 0xff48, ctx->a);
    /* RET */
    /* 01:425b */     gb_ret(ctx);
    gb_tick(ctx, 144);
    return;
loc_425c:
    /* RRA */
    /* 01:425c */     gb_rra(ctx);
    /* RRA */
    /* 01:425d */     gb_rra(ctx);
    /* RRA */
    /* 01:425e */     gb_rra(ctx);
    /* AND $3f */
    /* 01:425f */     gb_and8(ctx, 0x3f);
    /* LD E,A */
    /* 01:4261 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:4262 */     ctx->d = 0x00;
    /* LD HL,$41d2 */
    /* 01:4264 */     ctx->hl = 0x41d2;
    /* ADD HL,DE */
    /* 01:4267 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x4268;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4268:
    /* LD A,(HL) */
    /* 01:4268 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$9d),A */
    /* 01:4269 */     gb_write8(ctx, 0xff9d, ctx->a);
    /* LDH A,($FF00+$b7) */
    /* 01:426b */     ctx->a = gb_read8(ctx, 0xffb7);
    /* RRA */
    /* 01:426d */     gb_rra(ctx);
    /* RRA */
    /* 01:426e */     gb_rra(ctx);
    /* RRA */
    /* 01:426f */     gb_rra(ctx);
    /* AND $1f */
    /* 01:4270 */     gb_and8(ctx, 0x1f);
    /* LD E,A */
    /* 01:4272 */     ctx->e = ctx->a;
    /* LD HL,$41ea */
    /* 01:4273 */     ctx->hl = 0x41ea;
    /* ADD HL,DE */
    /* 01:4276 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:4277 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($c3cd),A */
    /* 01:4278 */     gb_write8(ctx, 0xc3cd, ctx->a);
    /* LD A,$01 */
    /* 01:427b */     ctx->a = 0x01;
    /* LD ($c3cb),A */
    /* 01:427d */     gb_write8(ctx, 0xc3cb, ctx->a);
    /* LD A,$1c */
    /* 01:4280 */     ctx->a = 0x1c;
    /* LD ($db98),A */
    /* 01:4282 */     gb_write8(ctx, 0xdb98, ctx->a);
    /* LD A,($db97) */
    /* 01:4285 */     ctx->a = gb_read8(ctx, 0xdb97);
    /* LD ($db99),A */
    /* 01:4288 */     gb_write8(ctx, 0xdb99, ctx->a);
    /* LD E,$08 */
    /* 01:428b */     ctx->e = 0x08;
    /* CALL $08d2 */
    /* 01:428d */     gb_push16(ctx, 0x4290);
    ctx->pc = 0x8d2;
    gb_tick(ctx, 212);
    if (ctx->stopped) return;
    return;
loc_4290:
    /* CALL $090a */
    /* 01:4290 */     gb_push16(ctx, 0x4293);
    ctx->pc = 0x90a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4293:
    /* RET */
    /* 01:4293 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:41f9 */
void func_01_41f9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x41f9: goto loc_41f9;
        case 0x41fc: goto loc_41fc;
        case 0x41fe: goto loc_41fe;
        case 0x4210: goto loc_4210;
        case 0x4212: goto loc_4212;
        case 0x4239: goto loc_4239;
        case 0x4240: goto loc_4240;
        case 0x4243: goto loc_4243;
        case 0x425c: goto loc_425c;
        case 0x4268: goto loc_4268;
        case 0x4290: goto loc_4290;
        case 0x4293: goto loc_4293;
        default: break;
    }

loc_41f9:
    /* LD D,$15 */
    /* 01:41f9 */     ctx->d = 0x15;
    /* INC D */
    /* 01:41fb */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0x41fc;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_41fc:
    /* INC DE */
    /* 01:41fc */     ctx->de++;
    /* LD (DE),A */
    /* 01:41fd */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x41fe;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_41fe:
    /* LD DE,$1010 */
    /* 01:41fe */     ctx->de = 0x1010;
    /* STOP */
    /* 01:4201 */     gb_stop(ctx);
    /* STOP */
    /* 01:4203 */     gb_stop(ctx);
    /* STOP */
    /* 01:4205 */     gb_stop(ctx);
    /* LD ($c155),A */
    /* 01:4207 */     gb_write8(ctx, 0xc155, ctx->a);
    /* LD ($c156),A */
    /* 01:420a */     gb_write8(ctx, 0xc156, ctx->a);
    /* LDH A,($FF00+$b7) */
    /* 01:420d */     ctx->a = gb_read8(ctx, 0xffb7);
    /* AND A */
    /* 01:420f */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x4210;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_4210:
    /* JR NZ,74 */
    /* 01:4210 */     if (!ctx->f_z) {
        ctx->pc = 0x425c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4212;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4212:
    /* LD A,$10 */
    /* 01:4212 */     ctx->a = 0x10;
    /* LDH ($FF00+$b7),A */
    /* 01:4214 */     gb_write8(ctx, 0xffb7, ctx->a);
    /* LD A,$01 */
    /* 01:4216 */     ctx->a = 0x01;
    /* LDH ($FF00+$9c),A */
    /* 01:4218 */     gb_write8(ctx, 0xff9c, ctx->a);
    /* LD A,$0f */
    /* 01:421a */     ctx->a = 0x0f;
    /* LD ($d6fe),A */
    /* 01:421c */     gb_write8(ctx, 0xd6fe, ctx->a);
    /* LD A,$ff */
    /* 01:421f */     ctx->a = 0xff;
    /* LDH ($FF00+$9d),A */
    /* 01:4221 */     gb_write8(ctx, 0xff9d, ctx->a);
    /* LD A,($db57) */
    /* 01:4223 */     ctx->a = gb_read8(ctx, 0xdb57);
    /* ADD A,$01 */
    /* 01:4226 */     gb_add8(ctx, 0x01);
    /* DAA */
    /* 01:4228 */     gb_daa(ctx);
    /* LD ($db57),A */
    /* 01:4229 */     gb_write8(ctx, 0xdb57, ctx->a);
    /* LD A,($db58) */
    /* 01:422c */     ctx->a = gb_read8(ctx, 0xdb58);
    /* ADC A,$00 */
    /* 01:422f */     gb_adc8(ctx, 0x00);
    /* DAA */
    /* 01:4231 */     gb_daa(ctx);
    /* LD ($db58),A */
    /* 01:4232 */     gb_write8(ctx, 0xdb58, ctx->a);
    /* CP $10 */
    /* 01:4235 */     gb_cp8(ctx, 0x10);
    /* JR C,10 */
    /* 01:4237 */     if (ctx->f_c) {
        ctx->pc = 0x4243;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4239;
    gb_tick(ctx, 188);
    if (ctx->stopped) return;
loc_4239:
    /* LD A,$99 */
    /* 01:4239 */     ctx->a = 0x99;
    /* LD ($db57),A */
    /* 01:423b */     gb_write8(ctx, 0xdb57, ctx->a);
    /* LD A,$09 */
    /* 01:423e */     ctx->a = 0x09;
    ctx->pc = 0x4240;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4240:
    /* LD ($db58),A */
    /* 01:4240 */     gb_write8(ctx, 0xdb58, ctx->a);
    ctx->pc = 0x4243;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4243:
    /* XOR A */
    /* 01:4243 */     gb_xor8(ctx, ctx->a);
    /* LD ($c1bf),A */
    /* 01:4244 */     gb_write8(ctx, 0xc1bf, ctx->a);
    /* LD ($d415),A */
    /* 01:4247 */     gb_write8(ctx, 0xd415, ctx->a);
    /* LD ($d47c),A */
    /* 01:424a */     gb_write8(ctx, 0xd47c, ctx->a);
    /* LD ($d47a),A */
    /* 01:424d */     gb_write8(ctx, 0xd47a, ctx->a);
    /* LD ($c3cb),A */
    /* 01:4250 */     gb_write8(ctx, 0xc3cb, ctx->a);
    /* LD ($c3cc),A */
    /* 01:4253 */     gb_write8(ctx, 0xc3cc, ctx->a);
    /* LD ($c3cd),A */
    /* 01:4256 */     gb_write8(ctx, 0xc3cd, ctx->a);
    /* LDH ($FF00+$48),A */
    /* 01:4259 */     gb_write8(ctx, 0xff48, ctx->a);
    /* RET */
    /* 01:425b */     gb_ret(ctx);
    gb_tick(ctx, 144);
    return;
loc_425c:
    /* RRA */
    /* 01:425c */     gb_rra(ctx);
    /* RRA */
    /* 01:425d */     gb_rra(ctx);
    /* RRA */
    /* 01:425e */     gb_rra(ctx);
    /* AND $3f */
    /* 01:425f */     gb_and8(ctx, 0x3f);
    /* LD E,A */
    /* 01:4261 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:4262 */     ctx->d = 0x00;
    /* LD HL,$41d2 */
    /* 01:4264 */     ctx->hl = 0x41d2;
    /* ADD HL,DE */
    /* 01:4267 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x4268;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4268:
    /* LD A,(HL) */
    /* 01:4268 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$9d),A */
    /* 01:4269 */     gb_write8(ctx, 0xff9d, ctx->a);
    /* LDH A,($FF00+$b7) */
    /* 01:426b */     ctx->a = gb_read8(ctx, 0xffb7);
    /* RRA */
    /* 01:426d */     gb_rra(ctx);
    /* RRA */
    /* 01:426e */     gb_rra(ctx);
    /* RRA */
    /* 01:426f */     gb_rra(ctx);
    /* AND $1f */
    /* 01:4270 */     gb_and8(ctx, 0x1f);
    /* LD E,A */
    /* 01:4272 */     ctx->e = ctx->a;
    /* LD HL,$41ea */
    /* 01:4273 */     ctx->hl = 0x41ea;
    /* ADD HL,DE */
    /* 01:4276 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:4277 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($c3cd),A */
    /* 01:4278 */     gb_write8(ctx, 0xc3cd, ctx->a);
    /* LD A,$01 */
    /* 01:427b */     ctx->a = 0x01;
    /* LD ($c3cb),A */
    /* 01:427d */     gb_write8(ctx, 0xc3cb, ctx->a);
    /* LD A,$1c */
    /* 01:4280 */     ctx->a = 0x1c;
    /* LD ($db98),A */
    /* 01:4282 */     gb_write8(ctx, 0xdb98, ctx->a);
    /* LD A,($db97) */
    /* 01:4285 */     ctx->a = gb_read8(ctx, 0xdb97);
    /* LD ($db99),A */
    /* 01:4288 */     gb_write8(ctx, 0xdb99, ctx->a);
    /* LD E,$08 */
    /* 01:428b */     ctx->e = 0x08;
    /* CALL $08d2 */
    /* 01:428d */     gb_push16(ctx, 0x4290);
    ctx->pc = 0x8d2;
    gb_tick(ctx, 212);
    if (ctx->stopped) return;
    return;
loc_4290:
    /* CALL $090a */
    /* 01:4290 */     gb_push16(ctx, 0x4293);
    ctx->pc = 0x90a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4293:
    /* RET */
    /* 01:4293 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:4200 */
void func_01_4200(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4200: goto loc_4200;
        case 0x4210: goto loc_4210;
        case 0x4212: goto loc_4212;
        case 0x4239: goto loc_4239;
        case 0x4240: goto loc_4240;
        case 0x4243: goto loc_4243;
        case 0x425c: goto loc_425c;
        case 0x4268: goto loc_4268;
        case 0x4290: goto loc_4290;
        case 0x4293: goto loc_4293;
        default: break;
    }

loc_4200:
    /* STOP */
    /* 01:4200 */     gb_stop(ctx);
    /* STOP */
    /* 01:4202 */     gb_stop(ctx);
    /* STOP */
    /* 01:4204 */     gb_stop(ctx);
    /* XOR A */
    /* 01:4206 */     gb_xor8(ctx, ctx->a);
    /* LD ($c155),A */
    /* 01:4207 */     gb_write8(ctx, 0xc155, ctx->a);
    /* LD ($c156),A */
    /* 01:420a */     gb_write8(ctx, 0xc156, ctx->a);
    /* LDH A,($FF00+$b7) */
    /* 01:420d */     ctx->a = gb_read8(ctx, 0xffb7);
    /* AND A */
    /* 01:420f */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x4210;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_4210:
    /* JR NZ,74 */
    /* 01:4210 */     if (!ctx->f_z) {
        ctx->pc = 0x425c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4212;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4212:
    /* LD A,$10 */
    /* 01:4212 */     ctx->a = 0x10;
    /* LDH ($FF00+$b7),A */
    /* 01:4214 */     gb_write8(ctx, 0xffb7, ctx->a);
    /* LD A,$01 */
    /* 01:4216 */     ctx->a = 0x01;
    /* LDH ($FF00+$9c),A */
    /* 01:4218 */     gb_write8(ctx, 0xff9c, ctx->a);
    /* LD A,$0f */
    /* 01:421a */     ctx->a = 0x0f;
    /* LD ($d6fe),A */
    /* 01:421c */     gb_write8(ctx, 0xd6fe, ctx->a);
    /* LD A,$ff */
    /* 01:421f */     ctx->a = 0xff;
    /* LDH ($FF00+$9d),A */
    /* 01:4221 */     gb_write8(ctx, 0xff9d, ctx->a);
    /* LD A,($db57) */
    /* 01:4223 */     ctx->a = gb_read8(ctx, 0xdb57);
    /* ADD A,$01 */
    /* 01:4226 */     gb_add8(ctx, 0x01);
    /* DAA */
    /* 01:4228 */     gb_daa(ctx);
    /* LD ($db57),A */
    /* 01:4229 */     gb_write8(ctx, 0xdb57, ctx->a);
    /* LD A,($db58) */
    /* 01:422c */     ctx->a = gb_read8(ctx, 0xdb58);
    /* ADC A,$00 */
    /* 01:422f */     gb_adc8(ctx, 0x00);
    /* DAA */
    /* 01:4231 */     gb_daa(ctx);
    /* LD ($db58),A */
    /* 01:4232 */     gb_write8(ctx, 0xdb58, ctx->a);
    /* CP $10 */
    /* 01:4235 */     gb_cp8(ctx, 0x10);
    /* JR C,10 */
    /* 01:4237 */     if (ctx->f_c) {
        ctx->pc = 0x4243;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4239;
    gb_tick(ctx, 188);
    if (ctx->stopped) return;
loc_4239:
    /* LD A,$99 */
    /* 01:4239 */     ctx->a = 0x99;
    /* LD ($db57),A */
    /* 01:423b */     gb_write8(ctx, 0xdb57, ctx->a);
    /* LD A,$09 */
    /* 01:423e */     ctx->a = 0x09;
    ctx->pc = 0x4240;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4240:
    /* LD ($db58),A */
    /* 01:4240 */     gb_write8(ctx, 0xdb58, ctx->a);
    ctx->pc = 0x4243;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4243:
    /* XOR A */
    /* 01:4243 */     gb_xor8(ctx, ctx->a);
    /* LD ($c1bf),A */
    /* 01:4244 */     gb_write8(ctx, 0xc1bf, ctx->a);
    /* LD ($d415),A */
    /* 01:4247 */     gb_write8(ctx, 0xd415, ctx->a);
    /* LD ($d47c),A */
    /* 01:424a */     gb_write8(ctx, 0xd47c, ctx->a);
    /* LD ($d47a),A */
    /* 01:424d */     gb_write8(ctx, 0xd47a, ctx->a);
    /* LD ($c3cb),A */
    /* 01:4250 */     gb_write8(ctx, 0xc3cb, ctx->a);
    /* LD ($c3cc),A */
    /* 01:4253 */     gb_write8(ctx, 0xc3cc, ctx->a);
    /* LD ($c3cd),A */
    /* 01:4256 */     gb_write8(ctx, 0xc3cd, ctx->a);
    /* LDH ($FF00+$48),A */
    /* 01:4259 */     gb_write8(ctx, 0xff48, ctx->a);
    /* RET */
    /* 01:425b */     gb_ret(ctx);
    gb_tick(ctx, 144);
    return;
loc_425c:
    /* RRA */
    /* 01:425c */     gb_rra(ctx);
    /* RRA */
    /* 01:425d */     gb_rra(ctx);
    /* RRA */
    /* 01:425e */     gb_rra(ctx);
    /* AND $3f */
    /* 01:425f */     gb_and8(ctx, 0x3f);
    /* LD E,A */
    /* 01:4261 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:4262 */     ctx->d = 0x00;
    /* LD HL,$41d2 */
    /* 01:4264 */     ctx->hl = 0x41d2;
    /* ADD HL,DE */
    /* 01:4267 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x4268;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4268:
    /* LD A,(HL) */
    /* 01:4268 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$9d),A */
    /* 01:4269 */     gb_write8(ctx, 0xff9d, ctx->a);
    /* LDH A,($FF00+$b7) */
    /* 01:426b */     ctx->a = gb_read8(ctx, 0xffb7);
    /* RRA */
    /* 01:426d */     gb_rra(ctx);
    /* RRA */
    /* 01:426e */     gb_rra(ctx);
    /* RRA */
    /* 01:426f */     gb_rra(ctx);
    /* AND $1f */
    /* 01:4270 */     gb_and8(ctx, 0x1f);
    /* LD E,A */
    /* 01:4272 */     ctx->e = ctx->a;
    /* LD HL,$41ea */
    /* 01:4273 */     ctx->hl = 0x41ea;
    /* ADD HL,DE */
    /* 01:4276 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:4277 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($c3cd),A */
    /* 01:4278 */     gb_write8(ctx, 0xc3cd, ctx->a);
    /* LD A,$01 */
    /* 01:427b */     ctx->a = 0x01;
    /* LD ($c3cb),A */
    /* 01:427d */     gb_write8(ctx, 0xc3cb, ctx->a);
    /* LD A,$1c */
    /* 01:4280 */     ctx->a = 0x1c;
    /* LD ($db98),A */
    /* 01:4282 */     gb_write8(ctx, 0xdb98, ctx->a);
    /* LD A,($db97) */
    /* 01:4285 */     ctx->a = gb_read8(ctx, 0xdb97);
    /* LD ($db99),A */
    /* 01:4288 */     gb_write8(ctx, 0xdb99, ctx->a);
    /* LD E,$08 */
    /* 01:428b */     ctx->e = 0x08;
    /* CALL $08d2 */
    /* 01:428d */     gb_push16(ctx, 0x4290);
    ctx->pc = 0x8d2;
    gb_tick(ctx, 212);
    if (ctx->stopped) return;
    return;
loc_4290:
    /* CALL $090a */
    /* 01:4290 */     gb_push16(ctx, 0x4293);
    ctx->pc = 0x90a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4293:
    /* RET */
    /* 01:4293 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:4236 */
void func_01_4236(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4236: goto loc_4236;
        case 0x4239: goto loc_4239;
        case 0x4240: goto loc_4240;
        case 0x4243: goto loc_4243;
        default: break;
    }

loc_4236:
    /* STOP */
    /* 01:4236 */     gb_stop(ctx);
    /* LD A,(BC) */
    /* 01:4238 */     ctx->a = gb_read8(ctx, ctx->bc);
    ctx->pc = 0x4239;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4239:
    /* LD A,$99 */
    /* 01:4239 */     ctx->a = 0x99;
    /* LD ($db57),A */
    /* 01:423b */     gb_write8(ctx, 0xdb57, ctx->a);
    /* LD A,$09 */
    /* 01:423e */     ctx->a = 0x09;
    ctx->pc = 0x4240;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4240:
    /* LD ($db58),A */
    /* 01:4240 */     gb_write8(ctx, 0xdb58, ctx->a);
    ctx->pc = 0x4243;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4243:
    /* XOR A */
    /* 01:4243 */     gb_xor8(ctx, ctx->a);
    /* LD ($c1bf),A */
    /* 01:4244 */     gb_write8(ctx, 0xc1bf, ctx->a);
    /* LD ($d415),A */
    /* 01:4247 */     gb_write8(ctx, 0xd415, ctx->a);
    /* LD ($d47c),A */
    /* 01:424a */     gb_write8(ctx, 0xd47c, ctx->a);
    /* LD ($d47a),A */
    /* 01:424d */     gb_write8(ctx, 0xd47a, ctx->a);
    /* LD ($c3cb),A */
    /* 01:4250 */     gb_write8(ctx, 0xc3cb, ctx->a);
    /* LD ($c3cc),A */
    /* 01:4253 */     gb_write8(ctx, 0xc3cc, ctx->a);
    /* LD ($c3cd),A */
    /* 01:4256 */     gb_write8(ctx, 0xc3cd, ctx->a);
    /* LDH ($FF00+$48),A */
    /* 01:4259 */     gb_write8(ctx, 0xff48, ctx->a);
    /* RET */
    /* 01:425b */     gb_ret(ctx);
    gb_tick(ctx, 144);
    return;
}

/* Function at 01:424b */
void func_01_424b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x424b: goto loc_424b;
        case 0x424f: goto loc_424f;
        case 0x4252: goto loc_4252;
        default: break;
    }

loc_424b:
    /* LD A,H */
    /* 01:424b */     ctx->a = ctx->h;
    /* CALL NC,$7aea */
    /* 01:424c */     if (!ctx->f_c) {
        gb_push16(ctx, 0x424f);
        ctx->pc = 0x7aea;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x424f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_424f:
    /* CALL NC,$cbea */
    /* 01:424f */     if (!ctx->f_c) {
        gb_push16(ctx, 0x4252);
        ctx->pc = 0xcbea;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4252;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4252:
    /* JP $ccea */
    /* 01:4252 */     gb_tick(ctx, 16);
    ctx->pc = 0xccea; return;
}

/* Function at 01:4265 */
void func_01_4265(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4265: goto loc_4265;
        case 0x4268: goto loc_4268;
        case 0x4290: goto loc_4290;
        case 0x4293: goto loc_4293;
        default: break;
    }

loc_4265:
    /* JP NC,$1941 */
    /* 01:4265 */     if (!ctx->f_c) {
        ctx->pc = 0x1941;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4268;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4268:
    /* LD A,(HL) */
    /* 01:4268 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$9d),A */
    /* 01:4269 */     gb_write8(ctx, 0xff9d, ctx->a);
    /* LDH A,($FF00+$b7) */
    /* 01:426b */     ctx->a = gb_read8(ctx, 0xffb7);
    /* RRA */
    /* 01:426d */     gb_rra(ctx);
    /* RRA */
    /* 01:426e */     gb_rra(ctx);
    /* RRA */
    /* 01:426f */     gb_rra(ctx);
    /* AND $1f */
    /* 01:4270 */     gb_and8(ctx, 0x1f);
    /* LD E,A */
    /* 01:4272 */     ctx->e = ctx->a;
    /* LD HL,$41ea */
    /* 01:4273 */     ctx->hl = 0x41ea;
    /* ADD HL,DE */
    /* 01:4276 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:4277 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($c3cd),A */
    /* 01:4278 */     gb_write8(ctx, 0xc3cd, ctx->a);
    /* LD A,$01 */
    /* 01:427b */     ctx->a = 0x01;
    /* LD ($c3cb),A */
    /* 01:427d */     gb_write8(ctx, 0xc3cb, ctx->a);
    /* LD A,$1c */
    /* 01:4280 */     ctx->a = 0x1c;
    /* LD ($db98),A */
    /* 01:4282 */     gb_write8(ctx, 0xdb98, ctx->a);
    /* LD A,($db97) */
    /* 01:4285 */     ctx->a = gb_read8(ctx, 0xdb97);
    /* LD ($db99),A */
    /* 01:4288 */     gb_write8(ctx, 0xdb99, ctx->a);
    /* LD E,$08 */
    /* 01:428b */     ctx->e = 0x08;
    /* CALL $08d2 */
    /* 01:428d */     gb_push16(ctx, 0x4290);
    ctx->pc = 0x8d2;
    gb_tick(ctx, 212);
    if (ctx->stopped) return;
    return;
loc_4290:
    /* CALL $090a */
    /* 01:4290 */     gb_push16(ctx, 0x4293);
    ctx->pc = 0x90a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4293:
    /* RET */
    /* 01:4293 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:429e */
void func_01_429e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x429e: goto loc_429e;
        case 0x42b9: goto loc_42b9;
        case 0x42bc: goto loc_42bc;
        default: break;
    }

loc_429e:
    /* LD A,$e4 */
    /* 01:429e */     ctx->a = 0xe4;
    /* LD ($db97),A */
    /* 01:42a0 */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LD A,$0a */
    /* 01:42a3 */     ctx->a = 0x0a;
    /* LD ($d6ff),A */
    /* 01:42a5 */     gb_write8(ctx, 0xd6ff, ctx->a);
    /* LD A,$ff */
    /* 01:42a8 */     ctx->a = 0xff;
    /* LD ($db9a),A */
    /* 01:42aa */     gb_write8(ctx, 0xdb9a, ctx->a);
    /* XOR A */
    /* 01:42ad */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$96),A */
    /* 01:42ae */     gb_write8(ctx, 0xff96, ctx->a);
    /* LDH ($FF00+$97),A */
    /* 01:42b0 */     gb_write8(ctx, 0xff97, ctx->a);
    /* LD HL,$ff9c */
    /* 01:42b2 */     ctx->hl = 0xff9c;
    /* INC (HL) */
    /* 01:42b5 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* CALL $0900 */
    /* 01:42b6 */     gb_push16(ctx, 0x42b9);
    ctx->pc = 0x900;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
    return;
loc_42b9:
    /* CALL $27f9 */
    /* 01:42b9 */     gb_push16(ctx, 0x42bc);
    ctx->pc = 0x27f9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_42bc:
    /* RET */
    /* 01:42bc */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:42cc */
void func_01_42cc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x42cc: goto loc_42cc;
        case 0x42d2: goto loc_42d2;
        case 0x42db: goto loc_42db;
        default: break;
    }

loc_42cc:
    /* INC B */
    /* 01:42cc */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LDH A,($FF00+$b7) */
    /* 01:42cd */     ctx->a = gb_read8(ctx, 0xffb7);
    /* AND A */
    /* 01:42cf */     gb_and8(ctx, ctx->a);
    /* JR NZ,9 */
    /* 01:42d0 */     if (!ctx->f_z) {
        ctx->pc = 0x42db;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x42d2;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_42d2:
    /* LD HL,$ff9c */
    /* 01:42d2 */     ctx->hl = 0xff9c;
    /* INC (HL) */
    /* 01:42d5 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,$03 */
    /* 01:42d6 */     ctx->a = 0x03;
    /* LD ($d368),A */
    /* 01:42d8 */     gb_write8(ctx, 0xd368, ctx->a);
    ctx->pc = 0x42db;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_42db:
    /* RET */
    /* 01:42db */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:42dc */
void func_01_42dc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x42dc: goto loc_42dc;
        case 0x42df: goto loc_42df;
        case 0x42e3: goto loc_42e3;
        case 0x42e5: goto loc_42e5;
        case 0x42ec: goto loc_42ec;
        case 0x42f0: goto loc_42f0;
        case 0x42f5: goto loc_42f5;
        case 0x42f8: goto loc_42f8;
        case 0x42fe: goto loc_42fe;
        case 0x4302: goto loc_4302;
        case 0x4311: goto loc_4311;
        case 0x4321: goto loc_4321;
        case 0x4324: goto loc_4324;
        case 0x4329: goto loc_4329;
        case 0x432f: goto loc_432f;
        case 0x4332: goto loc_4332;
        case 0x4338: goto loc_4338;
        default: break;
    }

loc_42dc:
    /* CALL $433c */
    /* 01:42dc */     gb_push16(ctx, 0x42df);
    ctx->pc = 0x433c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_42df:
    /* LDH A,($FF00+$cc) */
    /* 01:42df */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $b0 */
    /* 01:42e1 */     gb_and8(ctx, 0xb0);
    ctx->pc = 0x42e3;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_42e3:
    /* JR Z,83 */
    /* 01:42e3 */     if (ctx->f_z) {
        ctx->pc = 0x4338;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x42e5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_42e5:
    /* LD A,($c13f) */
    /* 01:42e5 */     ctx->a = gb_read8(ctx, 0xc13f);
    /* CP $01 */
    /* 01:42e8 */     gb_cp8(ctx, 0x01);
    /* JR Z,67 */
    /* 01:42ea */     if (ctx->f_z) {
        ctx->pc = 0x432f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x42ec;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_42ec:
    /* CP $00 */
    /* 01:42ec */     gb_cp8(ctx, 0x00);
    /* JR Z,5 */
    /* 01:42ee */     if (ctx->f_z) {
        ctx->pc = 0x42f5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x42f0;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_42f0:
    /* LD ($dbd1),A */
    /* 01:42f0 */     gb_write8(ctx, 0xdbd1, ctx->a);
    /* JR 3 */
    /* 01:42f3 */     gb_tick(ctx, 12);
    ctx->pc = 0x42f8; return;
loc_42f5:
    /* CALL $5e1e */
    /* 01:42f5 */     gb_push16(ctx, 0x42f8);
    ctx->pc = 0x5e1e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_42f8:
    /* XOR A */
    /* 01:42f8 */     gb_xor8(ctx, ctx->a);
    /* LD HL,$c280 */
    /* 01:42f9 */     ctx->hl = 0xc280;
    /* LD E,$10 */
    /* 01:42fc */     ctx->e = 0x10;
    ctx->pc = 0x42fe;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_42fe:
    /* LD (HL+),A */
    /* 01:42fe */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:42fe */     ctx->hl++;
    /* DEC E */
    /* 01:42ff */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-4 */
    /* 01:4300 */     if (!ctx->f_z) {
        ctx->pc = 0x42fe;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4302;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4302:
    /* LD ($db98),A */
    /* 01:4302 */     gb_write8(ctx, 0xdb98, ctx->a);
    /* LD ($db99),A */
    /* 01:4305 */     gb_write8(ctx, 0xdb99, ctx->a);
    /* LDH ($FF00+$48),A */
    /* 01:4308 */     gb_write8(ctx, 0xff48, ctx->a);
    /* LDH ($FF00+$49),A */
    /* 01:430a */     gb_write8(ctx, 0xff49, ctx->a);
    /* LD ($db97),A */
    /* 01:430c */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LDH ($FF00+$47),A */
    /* 01:430f */     gb_write8(ctx, 0xff47, ctx->a);
    ctx->pc = 0x4311;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_4311:
    /* LD ($d6fb),A */
    /* 01:4311 */     gb_write8(ctx, 0xd6fb, ctx->a);
    /* LD ($d475),A */
    /* 01:4314 */     gb_write8(ctx, 0xd475, ctx->a);
    /* LDH A,($FF00+$98) */
    /* 01:4317 */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD ($db9d),A */
    /* 01:4319 */     gb_write8(ctx, 0xdb9d, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 01:431c */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD ($db9e),A */
    /* 01:431e */     gb_write8(ctx, 0xdb9e, ctx->a);
    ctx->pc = 0x4321;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_4321:
    /* CALL $52af */
    /* 01:4321 */     gb_push16(ctx, 0x4324);
    ctx->pc = 0x52af;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4324:
    /* LD A,$01 */
    /* 01:4324 */     ctx->a = 0x01;
    /* CALL $08f5 */
    /* 01:4326 */     gb_push16(ctx, 0x4329);
    ctx->pc = 0x8f5;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4329:
    /* LD A,$80 */
    /* 01:4329 */     ctx->a = 0x80;
    /* LD ($dbc7),A */
    /* 01:432b */     gb_write8(ctx, 0xdbc7, ctx->a);
    /* RET */
    /* 01:432e */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_432f:
    /* CALL $5e1e */
    /* 01:432f */     gb_push16(ctx, 0x4332);
    ctx->pc = 0x5e1e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4332:
    /* XOR A */
    /* 01:4332 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$f5),A */
    /* 01:4333 */     gb_write8(ctx, 0xfff5, ctx->a);
    /* CALL $6225 */
    /* 01:4335 */     gb_push16(ctx, 0x4338);
    ctx->pc = 0x6225;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_4338:
    /* RET */
    /* 01:4338 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:42e0 */
void func_01_42e0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x42e0: goto loc_42e0;
        case 0x42e3: goto loc_42e3;
        case 0x42e5: goto loc_42e5;
        case 0x42ec: goto loc_42ec;
        case 0x42f0: goto loc_42f0;
        case 0x42f5: goto loc_42f5;
        case 0x42f8: goto loc_42f8;
        case 0x42fe: goto loc_42fe;
        case 0x4302: goto loc_4302;
        case 0x4311: goto loc_4311;
        case 0x4321: goto loc_4321;
        case 0x4324: goto loc_4324;
        case 0x4329: goto loc_4329;
        case 0x432f: goto loc_432f;
        case 0x4332: goto loc_4332;
        case 0x4338: goto loc_4338;
        default: break;
    }

loc_42e0:
    /* CALL Z,$b0e6 */
    /* 01:42e0 */     if (ctx->f_z) {
        gb_push16(ctx, 0x42e3);
        ctx->pc = 0xb0e6;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x42e3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_42e3:
    /* JR Z,83 */
    /* 01:42e3 */     if (ctx->f_z) {
        ctx->pc = 0x4338;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x42e5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_42e5:
    /* LD A,($c13f) */
    /* 01:42e5 */     ctx->a = gb_read8(ctx, 0xc13f);
    /* CP $01 */
    /* 01:42e8 */     gb_cp8(ctx, 0x01);
    /* JR Z,67 */
    /* 01:42ea */     if (ctx->f_z) {
        ctx->pc = 0x432f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x42ec;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_42ec:
    /* CP $00 */
    /* 01:42ec */     gb_cp8(ctx, 0x00);
    /* JR Z,5 */
    /* 01:42ee */     if (ctx->f_z) {
        ctx->pc = 0x42f5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x42f0;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_42f0:
    /* LD ($dbd1),A */
    /* 01:42f0 */     gb_write8(ctx, 0xdbd1, ctx->a);
    /* JR 3 */
    /* 01:42f3 */     gb_tick(ctx, 12);
    ctx->pc = 0x42f8; return;
loc_42f5:
    /* CALL $5e1e */
    /* 01:42f5 */     gb_push16(ctx, 0x42f8);
    ctx->pc = 0x5e1e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_42f8:
    /* XOR A */
    /* 01:42f8 */     gb_xor8(ctx, ctx->a);
    /* LD HL,$c280 */
    /* 01:42f9 */     ctx->hl = 0xc280;
    /* LD E,$10 */
    /* 01:42fc */     ctx->e = 0x10;
    ctx->pc = 0x42fe;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_42fe:
    /* LD (HL+),A */
    /* 01:42fe */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:42fe */     ctx->hl++;
    /* DEC E */
    /* 01:42ff */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-4 */
    /* 01:4300 */     if (!ctx->f_z) {
        ctx->pc = 0x42fe;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4302;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4302:
    /* LD ($db98),A */
    /* 01:4302 */     gb_write8(ctx, 0xdb98, ctx->a);
    /* LD ($db99),A */
    /* 01:4305 */     gb_write8(ctx, 0xdb99, ctx->a);
    /* LDH ($FF00+$48),A */
    /* 01:4308 */     gb_write8(ctx, 0xff48, ctx->a);
    /* LDH ($FF00+$49),A */
    /* 01:430a */     gb_write8(ctx, 0xff49, ctx->a);
    /* LD ($db97),A */
    /* 01:430c */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LDH ($FF00+$47),A */
    /* 01:430f */     gb_write8(ctx, 0xff47, ctx->a);
    ctx->pc = 0x4311;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_4311:
    /* LD ($d6fb),A */
    /* 01:4311 */     gb_write8(ctx, 0xd6fb, ctx->a);
    /* LD ($d475),A */
    /* 01:4314 */     gb_write8(ctx, 0xd475, ctx->a);
    /* LDH A,($FF00+$98) */
    /* 01:4317 */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD ($db9d),A */
    /* 01:4319 */     gb_write8(ctx, 0xdb9d, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 01:431c */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD ($db9e),A */
    /* 01:431e */     gb_write8(ctx, 0xdb9e, ctx->a);
    ctx->pc = 0x4321;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_4321:
    /* CALL $52af */
    /* 01:4321 */     gb_push16(ctx, 0x4324);
    ctx->pc = 0x52af;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4324:
    /* LD A,$01 */
    /* 01:4324 */     ctx->a = 0x01;
    /* CALL $08f5 */
    /* 01:4326 */     gb_push16(ctx, 0x4329);
    ctx->pc = 0x8f5;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4329:
    /* LD A,$80 */
    /* 01:4329 */     ctx->a = 0x80;
    /* LD ($dbc7),A */
    /* 01:432b */     gb_write8(ctx, 0xdbc7, ctx->a);
    /* RET */
    /* 01:432e */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_432f:
    /* CALL $5e1e */
    /* 01:432f */     gb_push16(ctx, 0x4332);
    ctx->pc = 0x5e1e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4332:
    /* XOR A */
    /* 01:4332 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$f5),A */
    /* 01:4333 */     gb_write8(ctx, 0xfff5, ctx->a);
    /* CALL $6225 */
    /* 01:4335 */     gb_push16(ctx, 0x4338);
    ctx->pc = 0x6225;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_4338:
    /* RET */
    /* 01:4338 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:42f6 */
void func_01_42f6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x42f6: goto loc_42f6;
        case 0x42f8: goto loc_42f8;
        case 0x42fe: goto loc_42fe;
        case 0x4302: goto loc_4302;
        case 0x4311: goto loc_4311;
        case 0x4321: goto loc_4321;
        case 0x4324: goto loc_4324;
        case 0x4329: goto loc_4329;
        default: break;
    }

loc_42f6:
    /* LD E,$5e */
    /* 01:42f6 */     ctx->e = 0x5e;
    ctx->pc = 0x42f8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_42f8:
    /* XOR A */
    /* 01:42f8 */     gb_xor8(ctx, ctx->a);
    /* LD HL,$c280 */
    /* 01:42f9 */     ctx->hl = 0xc280;
    /* LD E,$10 */
    /* 01:42fc */     ctx->e = 0x10;
    ctx->pc = 0x42fe;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_42fe:
    /* LD (HL+),A */
    /* 01:42fe */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:42fe */     ctx->hl++;
    /* DEC E */
    /* 01:42ff */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-4 */
    /* 01:4300 */     if (!ctx->f_z) {
        ctx->pc = 0x42fe;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4302;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4302:
    /* LD ($db98),A */
    /* 01:4302 */     gb_write8(ctx, 0xdb98, ctx->a);
    /* LD ($db99),A */
    /* 01:4305 */     gb_write8(ctx, 0xdb99, ctx->a);
    /* LDH ($FF00+$48),A */
    /* 01:4308 */     gb_write8(ctx, 0xff48, ctx->a);
    /* LDH ($FF00+$49),A */
    /* 01:430a */     gb_write8(ctx, 0xff49, ctx->a);
    /* LD ($db97),A */
    /* 01:430c */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LDH ($FF00+$47),A */
    /* 01:430f */     gb_write8(ctx, 0xff47, ctx->a);
    ctx->pc = 0x4311;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_4311:
    /* LD ($d6fb),A */
    /* 01:4311 */     gb_write8(ctx, 0xd6fb, ctx->a);
    /* LD ($d475),A */
    /* 01:4314 */     gb_write8(ctx, 0xd475, ctx->a);
    /* LDH A,($FF00+$98) */
    /* 01:4317 */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD ($db9d),A */
    /* 01:4319 */     gb_write8(ctx, 0xdb9d, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 01:431c */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD ($db9e),A */
    /* 01:431e */     gb_write8(ctx, 0xdb9e, ctx->a);
    ctx->pc = 0x4321;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_4321:
    /* CALL $52af */
    /* 01:4321 */     gb_push16(ctx, 0x4324);
    ctx->pc = 0x52af;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4324:
    /* LD A,$01 */
    /* 01:4324 */     ctx->a = 0x01;
    /* CALL $08f5 */
    /* 01:4326 */     gb_push16(ctx, 0x4329);
    ctx->pc = 0x8f5;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4329:
    /* LD A,$80 */
    /* 01:4329 */     ctx->a = 0x80;
    /* LD ($dbc7),A */
    /* 01:432b */     gb_write8(ctx, 0xdbc7, ctx->a);
    /* RET */
    /* 01:432e */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 01:42fa */
void func_01_42fa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x42fa: goto loc_42fa;
        case 0x42fe: goto loc_42fe;
        case 0x4302: goto loc_4302;
        case 0x4311: goto loc_4311;
        case 0x4321: goto loc_4321;
        case 0x4324: goto loc_4324;
        case 0x4329: goto loc_4329;
        default: break;
    }

loc_42fa:
    /* ADD A,B */
    /* 01:42fa */     gb_add8(ctx, ctx->b);
    /* JP NZ,$101e */
    /* 01:42fb */     if (!ctx->f_z) {
        ctx->pc = 0x101e;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x42fe;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_42fe:
    /* LD (HL+),A */
    /* 01:42fe */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:42fe */     ctx->hl++;
    /* DEC E */
    /* 01:42ff */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-4 */
    /* 01:4300 */     if (!ctx->f_z) {
        ctx->pc = 0x42fe;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4302;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4302:
    /* LD ($db98),A */
    /* 01:4302 */     gb_write8(ctx, 0xdb98, ctx->a);
    /* LD ($db99),A */
    /* 01:4305 */     gb_write8(ctx, 0xdb99, ctx->a);
    /* LDH ($FF00+$48),A */
    /* 01:4308 */     gb_write8(ctx, 0xff48, ctx->a);
    /* LDH ($FF00+$49),A */
    /* 01:430a */     gb_write8(ctx, 0xff49, ctx->a);
    /* LD ($db97),A */
    /* 01:430c */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LDH ($FF00+$47),A */
    /* 01:430f */     gb_write8(ctx, 0xff47, ctx->a);
    ctx->pc = 0x4311;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_4311:
    /* LD ($d6fb),A */
    /* 01:4311 */     gb_write8(ctx, 0xd6fb, ctx->a);
    /* LD ($d475),A */
    /* 01:4314 */     gb_write8(ctx, 0xd475, ctx->a);
    /* LDH A,($FF00+$98) */
    /* 01:4317 */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD ($db9d),A */
    /* 01:4319 */     gb_write8(ctx, 0xdb9d, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 01:431c */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD ($db9e),A */
    /* 01:431e */     gb_write8(ctx, 0xdb9e, ctx->a);
    ctx->pc = 0x4321;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_4321:
    /* CALL $52af */
    /* 01:4321 */     gb_push16(ctx, 0x4324);
    ctx->pc = 0x52af;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4324:
    /* LD A,$01 */
    /* 01:4324 */     ctx->a = 0x01;
    /* CALL $08f5 */
    /* 01:4326 */     gb_push16(ctx, 0x4329);
    ctx->pc = 0x8f5;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4329:
    /* LD A,$80 */
    /* 01:4329 */     ctx->a = 0x80;
    /* LD ($dbc7),A */
    /* 01:432b */     gb_write8(ctx, 0xdbc7, ctx->a);
    /* RET */
    /* 01:432e */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 01:4330 */
void func_01_4330(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4330: goto loc_4330;
        case 0x4332: goto loc_4332;
        case 0x4338: goto loc_4338;
        default: break;
    }

loc_4330:
    /* LD E,$5e */
    /* 01:4330 */     ctx->e = 0x5e;
    ctx->pc = 0x4332;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4332:
    /* XOR A */
    /* 01:4332 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$f5),A */
    /* 01:4333 */     gb_write8(ctx, 0xfff5, ctx->a);
    /* CALL $6225 */
    /* 01:4335 */     gb_push16(ctx, 0x4338);
    ctx->pc = 0x6225;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_4338:
    /* RET */
    /* 01:4338 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:4339 */
void func_01_4339(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4339: goto loc_4339;
        case 0x433c: goto loc_433c;
        case 0x4342: goto loc_4342;
        case 0x4348: goto loc_4348;
        case 0x434e: goto loc_434e;
        case 0x434f: goto loc_434f;
        case 0x4350: goto loc_4350;
        case 0x4356: goto loc_4356;
        case 0x435c: goto loc_435c;
        case 0x435e: goto loc_435e;
        case 0x435f: goto loc_435f;
        default: break;
    }

loc_4339:
    /* LD D,B */
    /* 01:4339 */     ctx->d = ctx->b;
    /* LD H,B */
    /* 01:433a */     ctx->h = ctx->b;
    /* LD (HL),B */
    /* 01:433b */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x433c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_433c:
    /* LD HL,$c13f */
    /* 01:433c */     ctx->hl = 0xc13f;
    /* CALL $6c6b */
    /* 01:433f */     gb_push16(ctx, 0x4342);
    ctx->pc = 0x6c6b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4342:
    /* LDH A,($FF00+$cc) */
    /* 01:4342 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $08 */
    /* 01:4344 */     gb_and8(ctx, 0x08);
    /* JR Z,8 */
    /* 01:4346 */     if (ctx->f_z) {
        ctx->pc = 0x4350;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4348;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4348:
    /* LD A,(HL) */
    /* 01:4348 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 01:4349 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP $03 */
    /* 01:434a */     gb_cp8(ctx, 0x03);
    /* JR NZ,1 */
    /* 01:434c */     if (!ctx->f_z) {
        ctx->pc = 0x434f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x434e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_434e:
    /* XOR A */
    /* 01:434e */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x434f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_434f:
    /* LD (HL),A */
    /* 01:434f */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x4350;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4350:
    /* LDH A,($FF00+$cc) */
    /* 01:4350 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $04 */
    /* 01:4352 */     gb_and8(ctx, 0x04);
    /* JR Z,9 */
    /* 01:4354 */     if (ctx->f_z) {
        ctx->pc = 0x435f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4356;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4356:
    /* LD A,(HL) */
    /* 01:4356 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* DEC A */
    /* 01:4357 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* CP $ff */
    /* 01:4358 */     gb_cp8(ctx, 0xff);
    /* JR NZ,2 */
    /* 01:435a */     if (!ctx->f_z) {
        ctx->pc = 0x435e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x435c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_435c:
    /* LD A,$02 */
    /* 01:435c */     ctx->a = 0x02;
    ctx->pc = 0x435e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_435e:
    /* LD (HL),A */
    /* 01:435e */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x435f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_435f:
    /* LD E,(HL) */
    /* 01:435f */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,$00 */
    /* 01:4360 */     ctx->d = 0x00;
    /* LD HL,$4339 */
    /* 01:4362 */     ctx->hl = 0x4339;
    /* ADD HL,DE */
    /* 01:4365 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:4366 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c018 */
    /* 01:4367 */     ctx->hl = 0xc018;
    /* LD (HL+),A */
    /* 01:436a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:436a */     ctx->hl++;
    /* LD A,$24 */
    /* 01:436b */     ctx->a = 0x24;
    /* LD (HL+),A */
    /* 01:436d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:436d */     ctx->hl++;
    /* LD A,$be */
    /* 01:436e */     ctx->a = 0xbe;
    /* LD (HL+),A */
    /* 01:4370 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4370 */     ctx->hl++;
    /* LD (HL),$00 */
    /* 01:4371 */     gb_write8(ctx, ctx->hl, 0x00);
    /* RET */
    /* 01:4373 */     gb_ret(ctx);
    gb_tick(ctx, 124);
    return;
}

/* Function at 01:4398 */
void func_01_4398(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4398: goto loc_4398;
        case 0x439b: goto loc_439b;
        case 0x439e: goto loc_439e;
        case 0x43a4: goto loc_43a4;
        case 0x43aa: goto loc_43aa;
        case 0x43b0: goto loc_43b0;
        case 0x43b6: goto loc_43b6;
        case 0x43bb: goto loc_43bb;
        case 0x43c8: goto loc_43c8;
        case 0x43cb: goto loc_43cb;
        case 0x43cd: goto loc_43cd;
        case 0x43d3: goto loc_43d3;
        case 0x43d7: goto loc_43d7;
        case 0x43db: goto loc_43db;
        case 0x43de: goto loc_43de;
        case 0x43df: goto loc_43df;
        case 0x43e0: goto loc_43e0;
        case 0x43e4: goto loc_43e4;
        case 0x43ea: goto loc_43ea;
        case 0x43ec: goto loc_43ec;
        case 0x43fd: goto loc_43fd;
        case 0x4401: goto loc_4401;
        case 0x4405: goto loc_4405;
        case 0x4409: goto loc_4409;
        case 0x440e: goto loc_440e;
        case 0x4411: goto loc_4411;
        case 0x4417: goto loc_4417;
        case 0x441f: goto loc_441f;
        case 0x4428: goto loc_4428;
        default: break;
    }

loc_4398:
    /* CALL $27e9 */
    /* 01:4398 */     gb_push16(ctx, 0x439b);
    ctx->pc = 0x27e9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_439b:
    /* CALL $44d9 */
    /* 01:439b */     gb_push16(ctx, 0x439e);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_439e:
    /* LD A,($0004) */
    /* 01:439e */     ctx->a = gb_read8(ctx, 0x0004);
    /* AND A */
    /* 01:43a1 */     gb_and8(ctx, ctx->a);
    /* JR Z,6 */
    /* 01:43a2 */     if (ctx->f_z) {
        ctx->pc = 0x43aa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x43a4;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_43a4:
    /* LD A,$0b */
    /* 01:43a4 */     ctx->a = 0x0b;
    /* LD ($d6ff),A */
    /* 01:43a6 */     gb_write8(ctx, 0xd6ff, ctx->a);
    /* RET */
    /* 01:43a9 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_43aa:
    /* LD A,($dba5) */
    /* 01:43aa */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 01:43ad */     gb_and8(ctx, ctx->a);
    /* JR Z,103 */
    /* 01:43ae */     if (ctx->f_z) {
        ctx->pc = 0x4417;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x43b0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_43b0:
    /* LDH A,($FF00+$f7) */
    /* 01:43b0 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 01:43b2 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 01:43b4 */     if (!ctx->f_z) {
        ctx->pc = 0x43bb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43b6;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_43b6:
    /* LD HL,$ddda */
    /* 01:43b6 */     ctx->hl = 0xddda;
    /* JR 13 */
    /* 01:43b9 */     gb_tick(ctx, 12);
    ctx->pc = 0x43c8; return;
loc_43bb:
    /* LD E,A */
    /* 01:43bb */     ctx->e = ctx->a;
    /* SLA r */
    /* 01:43bc */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 01:43be */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,E */
    /* 01:43c0 */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 01:43c1 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:43c2 */     ctx->d = 0x00;
    /* LD HL,$db16 */
    /* 01:43c4 */     ctx->hl = 0xdb16;
    /* ADD HL,DE */
    /* 01:43c7 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x43c8;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_43c8:
    /* LD DE,$dbcc */
    /* 01:43c8 */     ctx->de = 0xdbcc;
    ctx->pc = 0x43cb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_43cb:
    /* LD C,$05 */
    /* 01:43cb */     ctx->c = 0x05;
    ctx->pc = 0x43cd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_43cd:
    /* LDH A,($FF00+$f7) */
    /* 01:43cd */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 01:43cf */     gb_cp8(ctx, 0xff);
    /* JR Z,11 */
    /* 01:43d1 */     if (ctx->f_z) {
        ctx->pc = 0x43de;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x43d3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_43d3:
    /* CP $08 */
    /* 01:43d3 */     gb_cp8(ctx, 0x08);
    /* JR Z,4 */
    /* 01:43d5 */     if (ctx->f_z) {
        ctx->pc = 0x43db;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x43d7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_43d7:
    /* CP $0a */
    /* 01:43d7 */     gb_cp8(ctx, 0x0a);
    /* JR C,3 */
    /* 01:43d9 */     if (ctx->f_c) {
        ctx->pc = 0x43de;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x43db;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_43db:
    /* XOR A */
    /* 01:43db */     gb_xor8(ctx, ctx->a);
    /* JR Z,1 */
    /* 01:43dc */     if (ctx->f_z) {
        ctx->pc = 0x43df;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x43de;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_43de:
    /* LD A,(HL+) */
    /* 01:43de */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:43de */     ctx->hl++;
    ctx->pc = 0x43df;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_43df:
    /* LD (DE),A */
    /* 01:43df */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x43e0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_43e0:
    /* INC DE */
    /* 01:43e0 */     ctx->de++;
    /* DEC C */
    /* 01:43e1 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-23 */
    /* 01:43e2 */     if (!ctx->f_z) {
        ctx->pc = 0x43cd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43e4;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_43e4:
    /* LDH A,($FF00+$f7) */
    /* 01:43e4 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 01:43e6 */     gb_cp8(ctx, 0xff);
    /* JR NZ,2 */
    /* 01:43e8 */     if (!ctx->f_z) {
        ctx->pc = 0x43ec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43ea;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_43ea:
    /* LD A,$0f */
    /* 01:43ea */     ctx->a = 0x0f;
    ctx->pc = 0x43ec;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_43ec:
    /* LD E,A */
    /* 01:43ec */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:43ed */     ctx->d = 0x00;
    /* LD HL,$4388 */
    /* 01:43ef */     ctx->hl = 0x4388;
    /* ADD HL,DE */
    /* 01:43f2 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:43f3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($dbb0),A */
    /* 01:43f4 */     gb_write8(ctx, 0xdbb0, ctx->a);
    /* LDH A,($FF00+$f7) */
    /* 01:43f7 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 01:43f9 */     gb_cp8(ctx, 0xff);
    /* JR Z,17 */
    /* 01:43fb */     if (ctx->f_z) {
        ctx->pc = 0x440e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x43fd;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_43fd:
    /* CP $08 */
    /* 01:43fd */     gb_cp8(ctx, 0x08);
    /* JR Z,39 */
    /* 01:43ff */     if (ctx->f_z) {
        ctx->pc = 0x4428;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4401;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4401:
    /* CP $0a */
    /* 01:4401 */     gb_cp8(ctx, 0x0a);
    /* JR NC,35 */
    /* 01:4403 */     if (!ctx->f_c) {
        ctx->pc = 0x4428;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4405;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4405:
    /* CP $06 */
    /* 01:4405 */     gb_cp8(ctx, 0x06);
    /* JR NZ,5 */
    /* 01:4407 */     if (!ctx->f_z) {
        ctx->pc = 0x440e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4409;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4409:
    /* LDH A,($FF00+$f9) */
    /* 01:4409 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 01:440b */     gb_and8(ctx, ctx->a);
    /* JR NZ,26 */
    /* 01:440c */     if (!ctx->f_z) {
        ctx->pc = 0x4428;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x440e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_440e:
    /* CALL $5538 */
    /* 01:440e */     gb_push16(ctx, 0x4411);
    ctx->pc = 0x5538;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4411:
    /* LD A,$07 */
    /* 01:4411 */     ctx->a = 0x07;
    /* LD ($d6ff),A */
    /* 01:4413 */     gb_write8(ctx, 0xd6ff, ctx->a);
    /* RET */
    /* 01:4416 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_4417:
    /* LD A,$02 */
    /* 01:4417 */     ctx->a = 0x02;
    /* LD ($d6ff),A */
    /* 01:4419 */     gb_write8(ctx, 0xd6ff, ctx->a);
    /* CALL $2804 */
    /* 01:441c */     gb_push16(ctx, 0x441f);
    ctx->pc = 0x2804;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_441f:
    /* LD HL,$ffe7 */
    /* 01:441f */     ctx->hl = 0xffe7;
    /* OR (HL) */
    /* 01:4422 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* AND $03 */
    /* 01:4423 */     gb_and8(ctx, 0x03);
    /* LDH ($FF00+$b9),A */
    /* 01:4425 */     gb_write8(ctx, 0xffb9, ctx->a);
    /* RET */
    /* 01:4427 */     gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
loc_4428:
    /* LD A,$09 */
    /* 01:4428 */     ctx->a = 0x09;
    /* LD ($d6ff),A */
    /* 01:442a */     gb_write8(ctx, 0xd6ff, ctx->a);
    /* RET */
    /* 01:442d */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 01:43c5 */
void func_01_43c5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x43c5: goto loc_43c5;
        case 0x43c8: goto loc_43c8;
        case 0x43cb: goto loc_43cb;
        case 0x43cd: goto loc_43cd;
        case 0x43d3: goto loc_43d3;
        case 0x43d7: goto loc_43d7;
        case 0x43db: goto loc_43db;
        case 0x43de: goto loc_43de;
        case 0x43df: goto loc_43df;
        case 0x43e0: goto loc_43e0;
        case 0x43e4: goto loc_43e4;
        case 0x43ea: goto loc_43ea;
        case 0x43ec: goto loc_43ec;
        case 0x43fd: goto loc_43fd;
        case 0x4401: goto loc_4401;
        case 0x4405: goto loc_4405;
        case 0x4409: goto loc_4409;
        case 0x440e: goto loc_440e;
        case 0x4411: goto loc_4411;
        case 0x4428: goto loc_4428;
        default: break;
    }

loc_43c5:
    /* LD D,$db */
    /* 01:43c5 */     ctx->d = 0xdb;
    /* ADD HL,DE */
    /* 01:43c7 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x43c8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_43c8:
    /* LD DE,$dbcc */
    /* 01:43c8 */     ctx->de = 0xdbcc;
    ctx->pc = 0x43cb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_43cb:
    /* LD C,$05 */
    /* 01:43cb */     ctx->c = 0x05;
    ctx->pc = 0x43cd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_43cd:
    /* LDH A,($FF00+$f7) */
    /* 01:43cd */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 01:43cf */     gb_cp8(ctx, 0xff);
    /* JR Z,11 */
    /* 01:43d1 */     if (ctx->f_z) {
        ctx->pc = 0x43de;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x43d3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_43d3:
    /* CP $08 */
    /* 01:43d3 */     gb_cp8(ctx, 0x08);
    /* JR Z,4 */
    /* 01:43d5 */     if (ctx->f_z) {
        ctx->pc = 0x43db;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x43d7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_43d7:
    /* CP $0a */
    /* 01:43d7 */     gb_cp8(ctx, 0x0a);
    /* JR C,3 */
    /* 01:43d9 */     if (ctx->f_c) {
        ctx->pc = 0x43de;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x43db;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_43db:
    /* XOR A */
    /* 01:43db */     gb_xor8(ctx, ctx->a);
    /* JR Z,1 */
    /* 01:43dc */     if (ctx->f_z) {
        ctx->pc = 0x43df;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x43de;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_43de:
    /* LD A,(HL+) */
    /* 01:43de */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:43de */     ctx->hl++;
    ctx->pc = 0x43df;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_43df:
    /* LD (DE),A */
    /* 01:43df */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x43e0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_43e0:
    /* INC DE */
    /* 01:43e0 */     ctx->de++;
    /* DEC C */
    /* 01:43e1 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-23 */
    /* 01:43e2 */     if (!ctx->f_z) {
        ctx->pc = 0x43cd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43e4;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_43e4:
    /* LDH A,($FF00+$f7) */
    /* 01:43e4 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 01:43e6 */     gb_cp8(ctx, 0xff);
    /* JR NZ,2 */
    /* 01:43e8 */     if (!ctx->f_z) {
        ctx->pc = 0x43ec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43ea;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_43ea:
    /* LD A,$0f */
    /* 01:43ea */     ctx->a = 0x0f;
    ctx->pc = 0x43ec;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_43ec:
    /* LD E,A */
    /* 01:43ec */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:43ed */     ctx->d = 0x00;
    /* LD HL,$4388 */
    /* 01:43ef */     ctx->hl = 0x4388;
    /* ADD HL,DE */
    /* 01:43f2 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:43f3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($dbb0),A */
    /* 01:43f4 */     gb_write8(ctx, 0xdbb0, ctx->a);
    /* LDH A,($FF00+$f7) */
    /* 01:43f7 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 01:43f9 */     gb_cp8(ctx, 0xff);
    /* JR Z,17 */
    /* 01:43fb */     if (ctx->f_z) {
        ctx->pc = 0x440e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x43fd;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_43fd:
    /* CP $08 */
    /* 01:43fd */     gb_cp8(ctx, 0x08);
    /* JR Z,39 */
    /* 01:43ff */     if (ctx->f_z) {
        ctx->pc = 0x4428;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4401;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4401:
    /* CP $0a */
    /* 01:4401 */     gb_cp8(ctx, 0x0a);
    /* JR NC,35 */
    /* 01:4403 */     if (!ctx->f_c) {
        ctx->pc = 0x4428;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4405;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4405:
    /* CP $06 */
    /* 01:4405 */     gb_cp8(ctx, 0x06);
    /* JR NZ,5 */
    /* 01:4407 */     if (!ctx->f_z) {
        ctx->pc = 0x440e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4409;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4409:
    /* LDH A,($FF00+$f9) */
    /* 01:4409 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 01:440b */     gb_and8(ctx, ctx->a);
    /* JR NZ,26 */
    /* 01:440c */     if (!ctx->f_z) {
        ctx->pc = 0x4428;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x440e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_440e:
    /* CALL $5538 */
    /* 01:440e */     gb_push16(ctx, 0x4411);
    ctx->pc = 0x5538;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4411:
    /* LD A,$07 */
    /* 01:4411 */     ctx->a = 0x07;
    /* LD ($d6ff),A */
    /* 01:4413 */     gb_write8(ctx, 0xd6ff, ctx->a);
    /* RET */
    /* 01:4416 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_4428:
    /* LD A,$09 */
    /* 01:4428 */     ctx->a = 0x09;
    /* LD ($d6ff),A */
    /* 01:442a */     gb_write8(ctx, 0xd6ff, ctx->a);
    /* RET */
    /* 01:442d */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 01:442e */
void func_01_442e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x442e: goto loc_442e;
        case 0x4431: goto loc_4431;
        case 0x4438: goto loc_4438;
        case 0x4443: goto loc_4443;
        case 0x444d: goto loc_444d;
        case 0x4450: goto loc_4450;
        case 0x4455: goto loc_4455;
        case 0x445d: goto loc_445d;
        case 0x4460: goto loc_4460;
        case 0x4463: goto loc_4463;
        case 0x446d: goto loc_446d;
        case 0x4474: goto loc_4474;
        case 0x4478: goto loc_4478;
        case 0x447c: goto loc_447c;
        case 0x4480: goto loc_4480;
        case 0x4481: goto loc_4481;
        case 0x4487: goto loc_4487;
        case 0x448b: goto loc_448b;
        case 0x448f: goto loc_448f;
        case 0x4496: goto loc_4496;
        case 0x4498: goto loc_4498;
        case 0x449e: goto loc_449e;
        case 0x44a4: goto loc_44a4;
        case 0x44a9: goto loc_44a9;
        case 0x44b1: goto loc_44b1;
        case 0x44b3: goto loc_44b3;
        default: break;
    }

loc_442e:
    /* CALL $29bd */
    /* 01:442e */     gb_push16(ctx, 0x4431);
    ctx->pc = 0x29bd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4431:
    /* XOR A */
    /* 01:4431 */     gb_xor8(ctx, ctx->a);
    /* LD ($c11c),A */
    /* 01:4432 */     gb_write8(ctx, 0xc11c, ctx->a);
    /* CALL $44d9 */
    /* 01:4435 */     gb_push16(ctx, 0x4438);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4438:
    /* LD A,($db9d) */
    /* 01:4438 */     ctx->a = gb_read8(ctx, 0xdb9d);
    /* LDH ($FF00+$98),A */
    /* 01:443b */     gb_write8(ctx, 0xff98, ctx->a);
    /* LD ($dbb1),A */
    /* 01:443d */     gb_write8(ctx, 0xdbb1, ctx->a);
    /* LD A,($db9e) */
    /* 01:4440 */     ctx->a = gb_read8(ctx, 0xdb9e);
    ctx->pc = 0x4443;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_4443:
    /* LDH ($FF00+$99),A */
    /* 01:4443 */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD ($dbb2),A */
    /* 01:4445 */     gb_write8(ctx, 0xdbb2, ctx->a);
    /* LD A,($dbc8) */
    /* 01:4448 */     ctx->a = gb_read8(ctx, 0xdbc8);
    /* LDH ($FF00+$a2),A */
    /* 01:444b */     gb_write8(ctx, 0xffa2, ctx->a);
    ctx->pc = 0x444d;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_444d:
    /* AND A */
    /* 01:444d */     gb_and8(ctx, ctx->a);
    /* JR Z,5 */
    /* 01:444e */     if (ctx->f_z) {
        ctx->pc = 0x4455;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4450;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4450:
    /* LD A,$02 */
    /* 01:4450 */     ctx->a = 0x02;
    /* LD ($c146),A */
    /* 01:4452 */     gb_write8(ctx, 0xc146, ctx->a);
    ctx->pc = 0x4455;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4455:
    /* LD A,$04 */
    /* 01:4455 */     ctx->a = 0x04;
    /* LD ($c125),A */
    /* 01:4457 */     gb_write8(ctx, 0xc125, ctx->a);
    /* CALL $30eb */
    /* 01:445a */     gb_push16(ctx, 0x445d);
    ctx->pc = 0x30eb;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_445d:
    /* CALL $37f5 */
    /* 01:445d */     gb_push16(ctx, 0x4460);
    ctx->pc = 0x37f5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4460:
    /* CALL $6076 */
    /* 01:4460 */     gb_push16(ctx, 0x4463);
    ctx->pc = 0x6076;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4463:
    /* LD A,$ff */
    /* 01:4463 */     ctx->a = 0xff;
    /* LDH ($FF00+$a6),A */
    /* 01:4465 */     gb_write8(ctx, 0xffa6, ctx->a);
    /* LD A,($dba5) */
    /* 01:4467 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 01:446a */     gb_and8(ctx, ctx->a);
    /* JR Z,60 */
    /* 01:446b */     if (ctx->f_z) {
        ctx->pc = 0x44a9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x446d;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_446d:
    /* LD D,A */
    /* 01:446d */     ctx->d = ctx->a;
    /* LDH A,($FF00+$f7) */
    /* 01:446e */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 01:4470 */     gb_cp8(ctx, 0xff);
    /* JR NZ,4 */
    /* 01:4472 */     if (!ctx->f_z) {
        ctx->pc = 0x4478;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4474;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4474:
    /* LD D,$00 */
    /* 01:4474 */     ctx->d = 0x00;
    /* JR 9 */
    /* 01:4476 */     gb_tick(ctx, 12);
    ctx->pc = 0x4481; return;
loc_4478:
    /* CP $1a */
    /* 01:4478 */     gb_cp8(ctx, 0x1a);
    /* JR NC,5 */
    /* 01:447a */     if (!ctx->f_c) {
        ctx->pc = 0x4481;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x447c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_447c:
    /* CP $06 */
    /* 01:447c */     gb_cp8(ctx, 0x06);
    /* JR C,1 */
    /* 01:447e */     if (ctx->f_c) {
        ctx->pc = 0x4481;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4480;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4480:
    /* INC D */
    /* 01:4480 */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0x4481;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4481:
    /* LDH A,($FF00+$f6) */
    /* 01:4481 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD E,A */
    /* 01:4483 */     ctx->e = ctx->a;
    /* CALL $29e4 */
    /* 01:4484 */     gb_push16(ctx, 0x4487);
    ctx->pc = 0x29e4;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_4487:
    /* CP $1a */
    /* 01:4487 */     gb_cp8(ctx, 0x1a);
    /* JR Z,13 */
    /* 01:4489 */     if (ctx->f_z) {
        ctx->pc = 0x4498;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x448b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_448b:
    /* CP $19 */
    /* 01:448b */     gb_cp8(ctx, 0x19);
    /* JR Z,9 */
    /* 01:448d */     if (ctx->f_z) {
        ctx->pc = 0x4498;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x448f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_448f:
    /* LD A,($c18e) */
    /* 01:448f */     ctx->a = gb_read8(ctx, 0xc18e);
    /* AND $e0 */
    /* 01:4492 */     gb_and8(ctx, 0xe0);
    /* CP $80 */
    /* 01:4494 */     gb_cp8(ctx, 0x80);
    ctx->pc = 0x4496;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4496:
    /* JR NZ,17 */
    /* 01:4496 */     if (!ctx->f_z) {
        ctx->pc = 0x44a9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4498;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4498:
    /* LD A,($dbcd) */
    /* 01:4498 */     ctx->a = gb_read8(ctx, 0xdbcd);
    /* AND A */
    /* 01:449b */     gb_and8(ctx, ctx->a);
    /* JR Z,11 */
    /* 01:449c */     if (ctx->f_z) {
        ctx->pc = 0x44a9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x449e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_449e:
    /* LDH A,($FF00+$f8) */
    /* 01:449e */     ctx->a = gb_read8(ctx, 0xfff8);
    /* AND $10 */
    /* 01:44a0 */     gb_and8(ctx, 0x10);
    /* JR NZ,5 */
    /* 01:44a2 */     if (!ctx->f_z) {
        ctx->pc = 0x44a9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x44a4;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_44a4:
    /* LD A,$0c */
    /* 01:44a4 */     ctx->a = 0x0c;
    /* LD ($d462),A */
    /* 01:44a6 */     gb_write8(ctx, 0xd462, ctx->a);
    ctx->pc = 0x44a9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_44a9:
    /* LD A,($dba5) */
    /* 01:44a9 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 01:44ac */     gb_and8(ctx, ctx->a);
    /* LD A,$06 */
    /* 01:44ad */     ctx->a = 0x06;
    /* JR NZ,2 */
    /* 01:44af */     if (!ctx->f_z) {
        ctx->pc = 0x44b3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x44b1;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_44b1:
    /* LD A,$07 */
    /* 01:44b1 */     ctx->a = 0x07;
    ctx->pc = 0x44b3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_44b3:
    /* LD ($d6fe),A */
    /* 01:44b3 */     gb_write8(ctx, 0xd6fe, ctx->a);
    /* RET */
    /* 01:44b6 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 01:4477 */
void func_01_4477(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4477: goto loc_4477;
        case 0x4478: goto loc_4478;
        case 0x447c: goto loc_447c;
        case 0x4480: goto loc_4480;
        case 0x4481: goto loc_4481;
        case 0x4487: goto loc_4487;
        case 0x448b: goto loc_448b;
        case 0x448f: goto loc_448f;
        case 0x4496: goto loc_4496;
        case 0x4498: goto loc_4498;
        case 0x449e: goto loc_449e;
        case 0x44a4: goto loc_44a4;
        case 0x44a9: goto loc_44a9;
        case 0x44b1: goto loc_44b1;
        case 0x44b3: goto loc_44b3;
        default: break;
    }

loc_4477:
    /* ADD HL,BC */
    /* 01:4477 */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x4478;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4478:
    /* CP $1a */
    /* 01:4478 */     gb_cp8(ctx, 0x1a);
    /* JR NC,5 */
    /* 01:447a */     if (!ctx->f_c) {
        ctx->pc = 0x4481;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x447c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_447c:
    /* CP $06 */
    /* 01:447c */     gb_cp8(ctx, 0x06);
    /* JR C,1 */
    /* 01:447e */     if (ctx->f_c) {
        ctx->pc = 0x4481;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4480;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4480:
    /* INC D */
    /* 01:4480 */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0x4481;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4481:
    /* LDH A,($FF00+$f6) */
    /* 01:4481 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD E,A */
    /* 01:4483 */     ctx->e = ctx->a;
    /* CALL $29e4 */
    /* 01:4484 */     gb_push16(ctx, 0x4487);
    ctx->pc = 0x29e4;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_4487:
    /* CP $1a */
    /* 01:4487 */     gb_cp8(ctx, 0x1a);
    /* JR Z,13 */
    /* 01:4489 */     if (ctx->f_z) {
        ctx->pc = 0x4498;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x448b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_448b:
    /* CP $19 */
    /* 01:448b */     gb_cp8(ctx, 0x19);
    /* JR Z,9 */
    /* 01:448d */     if (ctx->f_z) {
        ctx->pc = 0x4498;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x448f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_448f:
    /* LD A,($c18e) */
    /* 01:448f */     ctx->a = gb_read8(ctx, 0xc18e);
    /* AND $e0 */
    /* 01:4492 */     gb_and8(ctx, 0xe0);
    /* CP $80 */
    /* 01:4494 */     gb_cp8(ctx, 0x80);
    ctx->pc = 0x4496;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4496:
    /* JR NZ,17 */
    /* 01:4496 */     if (!ctx->f_z) {
        ctx->pc = 0x44a9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4498;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4498:
    /* LD A,($dbcd) */
    /* 01:4498 */     ctx->a = gb_read8(ctx, 0xdbcd);
    /* AND A */
    /* 01:449b */     gb_and8(ctx, ctx->a);
    /* JR Z,11 */
    /* 01:449c */     if (ctx->f_z) {
        ctx->pc = 0x44a9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x449e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_449e:
    /* LDH A,($FF00+$f8) */
    /* 01:449e */     ctx->a = gb_read8(ctx, 0xfff8);
    /* AND $10 */
    /* 01:44a0 */     gb_and8(ctx, 0x10);
    /* JR NZ,5 */
    /* 01:44a2 */     if (!ctx->f_z) {
        ctx->pc = 0x44a9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x44a4;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_44a4:
    /* LD A,$0c */
    /* 01:44a4 */     ctx->a = 0x0c;
    /* LD ($d462),A */
    /* 01:44a6 */     gb_write8(ctx, 0xd462, ctx->a);
    ctx->pc = 0x44a9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_44a9:
    /* LD A,($dba5) */
    /* 01:44a9 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 01:44ac */     gb_and8(ctx, ctx->a);
    /* LD A,$06 */
    /* 01:44ad */     ctx->a = 0x06;
    /* JR NZ,2 */
    /* 01:44af */     if (!ctx->f_z) {
        ctx->pc = 0x44b3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x44b1;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_44b1:
    /* LD A,$07 */
    /* 01:44b1 */     ctx->a = 0x07;
    ctx->pc = 0x44b3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_44b3:
    /* LD ($d6fe),A */
    /* 01:44b3 */     gb_write8(ctx, 0xd6fe, ctx->a);
    /* RET */
    /* 01:44b6 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 01:4479 */
void func_01_4479(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4479: goto loc_4479;
        case 0x447c: goto loc_447c;
        case 0x4480: goto loc_4480;
        case 0x4481: goto loc_4481;
        case 0x4487: goto loc_4487;
        case 0x448b: goto loc_448b;
        case 0x448f: goto loc_448f;
        case 0x4496: goto loc_4496;
        case 0x4498: goto loc_4498;
        case 0x449e: goto loc_449e;
        case 0x44a4: goto loc_44a4;
        case 0x44a9: goto loc_44a9;
        case 0x44b1: goto loc_44b1;
        case 0x44b3: goto loc_44b3;
        default: break;
    }

loc_4479:
    /* LD A,(DE) */
    /* 01:4479 */     ctx->a = gb_read8(ctx, ctx->de);
    /* JR NC,5 */
    /* 01:447a */     if (!ctx->f_c) {
        ctx->pc = 0x4481;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x447c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_447c:
    /* CP $06 */
    /* 01:447c */     gb_cp8(ctx, 0x06);
    /* JR C,1 */
    /* 01:447e */     if (ctx->f_c) {
        ctx->pc = 0x4481;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4480;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4480:
    /* INC D */
    /* 01:4480 */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0x4481;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4481:
    /* LDH A,($FF00+$f6) */
    /* 01:4481 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD E,A */
    /* 01:4483 */     ctx->e = ctx->a;
    /* CALL $29e4 */
    /* 01:4484 */     gb_push16(ctx, 0x4487);
    ctx->pc = 0x29e4;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_4487:
    /* CP $1a */
    /* 01:4487 */     gb_cp8(ctx, 0x1a);
    /* JR Z,13 */
    /* 01:4489 */     if (ctx->f_z) {
        ctx->pc = 0x4498;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x448b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_448b:
    /* CP $19 */
    /* 01:448b */     gb_cp8(ctx, 0x19);
    /* JR Z,9 */
    /* 01:448d */     if (ctx->f_z) {
        ctx->pc = 0x4498;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x448f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_448f:
    /* LD A,($c18e) */
    /* 01:448f */     ctx->a = gb_read8(ctx, 0xc18e);
    /* AND $e0 */
    /* 01:4492 */     gb_and8(ctx, 0xe0);
    /* CP $80 */
    /* 01:4494 */     gb_cp8(ctx, 0x80);
    ctx->pc = 0x4496;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4496:
    /* JR NZ,17 */
    /* 01:4496 */     if (!ctx->f_z) {
        ctx->pc = 0x44a9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4498;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4498:
    /* LD A,($dbcd) */
    /* 01:4498 */     ctx->a = gb_read8(ctx, 0xdbcd);
    /* AND A */
    /* 01:449b */     gb_and8(ctx, ctx->a);
    /* JR Z,11 */
    /* 01:449c */     if (ctx->f_z) {
        ctx->pc = 0x44a9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x449e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_449e:
    /* LDH A,($FF00+$f8) */
    /* 01:449e */     ctx->a = gb_read8(ctx, 0xfff8);
    /* AND $10 */
    /* 01:44a0 */     gb_and8(ctx, 0x10);
    /* JR NZ,5 */
    /* 01:44a2 */     if (!ctx->f_z) {
        ctx->pc = 0x44a9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x44a4;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_44a4:
    /* LD A,$0c */
    /* 01:44a4 */     ctx->a = 0x0c;
    /* LD ($d462),A */
    /* 01:44a6 */     gb_write8(ctx, 0xd462, ctx->a);
    ctx->pc = 0x44a9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_44a9:
    /* LD A,($dba5) */
    /* 01:44a9 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 01:44ac */     gb_and8(ctx, ctx->a);
    /* LD A,$06 */
    /* 01:44ad */     ctx->a = 0x06;
    /* JR NZ,2 */
    /* 01:44af */     if (!ctx->f_z) {
        ctx->pc = 0x44b3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x44b1;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_44b1:
    /* LD A,$07 */
    /* 01:44b1 */     ctx->a = 0x07;
    ctx->pc = 0x44b3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_44b3:
    /* LD ($d6fe),A */
    /* 01:44b3 */     gb_write8(ctx, 0xd6fe, ctx->a);
    /* RET */
    /* 01:44b6 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 01:4490 */
void func_01_4490(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4490: goto loc_4490;
        case 0x4496: goto loc_4496;
        case 0x4498: goto loc_4498;
        case 0x449e: goto loc_449e;
        case 0x44a4: goto loc_44a4;
        case 0x44a9: goto loc_44a9;
        case 0x44b1: goto loc_44b1;
        case 0x44b3: goto loc_44b3;
        default: break;
    }

loc_4490:
    /* ADC A,(HL) */
    /* 01:4490 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* POP BC */
    /* 01:4491 */     ctx->bc = gb_pop16(ctx);
    /* AND $e0 */
    /* 01:4492 */     gb_and8(ctx, 0xe0);
    /* CP $80 */
    /* 01:4494 */     gb_cp8(ctx, 0x80);
    ctx->pc = 0x4496;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4496:
    /* JR NZ,17 */
    /* 01:4496 */     if (!ctx->f_z) {
        ctx->pc = 0x44a9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4498;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4498:
    /* LD A,($dbcd) */
    /* 01:4498 */     ctx->a = gb_read8(ctx, 0xdbcd);
    /* AND A */
    /* 01:449b */     gb_and8(ctx, ctx->a);
    /* JR Z,11 */
    /* 01:449c */     if (ctx->f_z) {
        ctx->pc = 0x44a9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x449e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_449e:
    /* LDH A,($FF00+$f8) */
    /* 01:449e */     ctx->a = gb_read8(ctx, 0xfff8);
    /* AND $10 */
    /* 01:44a0 */     gb_and8(ctx, 0x10);
    /* JR NZ,5 */
    /* 01:44a2 */     if (!ctx->f_z) {
        ctx->pc = 0x44a9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x44a4;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_44a4:
    /* LD A,$0c */
    /* 01:44a4 */     ctx->a = 0x0c;
    /* LD ($d462),A */
    /* 01:44a6 */     gb_write8(ctx, 0xd462, ctx->a);
    ctx->pc = 0x44a9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_44a9:
    /* LD A,($dba5) */
    /* 01:44a9 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 01:44ac */     gb_and8(ctx, ctx->a);
    /* LD A,$06 */
    /* 01:44ad */     ctx->a = 0x06;
    /* JR NZ,2 */
    /* 01:44af */     if (!ctx->f_z) {
        ctx->pc = 0x44b3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x44b1;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_44b1:
    /* LD A,$07 */
    /* 01:44b1 */     ctx->a = 0x07;
    ctx->pc = 0x44b3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_44b3:
    /* LD ($d6fe),A */
    /* 01:44b3 */     gb_write8(ctx, 0xd6fe, ctx->a);
    /* RET */
    /* 01:44b6 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 01:44b7 */
void func_01_44b7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44b7: goto loc_44b7;
        case 0x44c0: goto loc_44c0;
        case 0x44cc: goto loc_44cc;
        case 0x44cf: goto loc_44cf;
        case 0x44d9: goto loc_44d9;
        default: break;
    }

loc_44b7:
    /* LD A,$0f */
    /* 01:44b7 */     ctx->a = 0x0f;
    /* LDH ($FF00+$94),A */
    /* 01:44b9 */     gb_write8(ctx, 0xff94, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 01:44bb */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 01:44bd */     gb_and8(ctx, ctx->a);
    /* JR Z,12 */
    /* 01:44be */     if (ctx->f_z) {
        ctx->pc = 0x44cc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x44c0;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_44c0:
    /* DI */
    /* 01:44c0 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD A,$03 */
    /* 01:44c1 */     ctx->a = 0x03;
    /* LDH ($FF00+$70),A */
    /* 01:44c3 */     gb_write8(ctx, 0xff70, ctx->a);
    /* XOR A */
    /* 01:44c5 */     gb_xor8(ctx, ctx->a);
    /* LD ($d000),A */
    /* 01:44c6 */     gb_write8(ctx, 0xd000, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 01:44c9 */     gb_write8(ctx, 0xff70, ctx->a);
    /* EI */
    /* 01:44cb */     ctx->ime_pending = 1;
    ctx->pc = 0x44cc;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_44cc:
    /* CALL $0d1a */
    /* 01:44cc */     gb_push16(ctx, 0x44cf);
    ctx->pc = 0xd1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_44cf:
    /* XOR A */
    /* 01:44cf */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$90),A */
    /* 01:44d0 */     gb_write8(ctx, 0xff90, ctx->a);
    /* LDH ($FF00+$91),A */
    /* 01:44d2 */     gb_write8(ctx, 0xff91, ctx->a);
    /* LD A,$09 */
    /* 01:44d4 */     ctx->a = 0x09;
    /* LD ($d6fe),A */
    /* 01:44d6 */     gb_write8(ctx, 0xd6fe, ctx->a);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_44d9:
    /* LD HL,$db96 */
    /* 01:44d9 */     ctx->hl = 0xdb96;
    /* INC (HL) */
    /* 01:44dc */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 01:44dd */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 01:44cd */
void func_01_44cd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44cd: goto loc_44cd;
        case 0x44cf: goto loc_44cf;
        case 0x44d9: goto loc_44d9;
        default: break;
    }

loc_44cd:
    /* LD A,(DE) */
    /* 01:44cd */     ctx->a = gb_read8(ctx, ctx->de);
    /* DEC C */
    /* 01:44ce */     ctx->c = gb_dec8(ctx, ctx->c);
    ctx->pc = 0x44cf;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_44cf:
    /* XOR A */
    /* 01:44cf */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$90),A */
    /* 01:44d0 */     gb_write8(ctx, 0xff90, ctx->a);
    /* LDH ($FF00+$91),A */
    /* 01:44d2 */     gb_write8(ctx, 0xff91, ctx->a);
    /* LD A,$09 */
    /* 01:44d4 */     ctx->a = 0x09;
    /* LD ($d6fe),A */
    /* 01:44d6 */     gb_write8(ctx, 0xd6fe, ctx->a);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_44d9:
    /* LD HL,$db96 */
    /* 01:44d9 */     ctx->hl = 0xdb96;
    /* INC (HL) */
    /* 01:44dc */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 01:44dd */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 01:44de */
void func_01_44de(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44de: goto loc_44de;
        case 0x44e0: goto loc_44e0;
        case 0x44e9: goto loc_44e9;
        case 0x44f4: goto loc_44f4;
        case 0x44f8: goto loc_44f8;
        case 0x44fb: goto loc_44fb;
        default: break;
    }

loc_44de:
    /* LD A,$01 */
    /* 01:44de */     ctx->a = 0x01;
    ctx->pc = 0x44e0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_44e0:
    /* LD ($d6fe),A */
    /* 01:44e0 */     gb_write8(ctx, 0xd6fe, ctx->a);
    /* LD A,($d6fa) */
    /* 01:44e3 */     ctx->a = gb_read8(ctx, 0xd6fa);
    /* AND A */
    /* 01:44e6 */     gb_and8(ctx, ctx->a);
    /* JR Z,15 */
    /* 01:44e7 */     if (ctx->f_z) {
        ctx->pc = 0x44f8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x44e9;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_44e9:
    /* LD A,$05 */
    /* 01:44e9 */     ctx->a = 0x05;
    /* LD ($d6f8),A */
    /* 01:44eb */     gb_write8(ctx, 0xd6f8, ctx->a);
    /* LD A,($c1cb) */
    /* 01:44ee */     ctx->a = gb_read8(ctx, 0xc1cb);
    /* AND A */
    /* 01:44f1 */     gb_and8(ctx, ctx->a);
    /* JR Z,4 */
    /* 01:44f2 */     if (ctx->f_z) {
        ctx->pc = 0x44f8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x44f4;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_44f4:
    /* LD A,$03 */
    /* 01:44f4 */     ctx->a = 0x03;
    /* LDH ($FF00+$a5),A */
    /* 01:44f6 */     gb_write8(ctx, 0xffa5, ctx->a);
    ctx->pc = 0x44f8;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_44f8:
    /* CALL $44d9 */
    /* 01:44f8 */     gb_push16(ctx, 0x44fb);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_44fb:
    /* RET */
    /* 01:44fb */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:44f0 */
void func_01_44f0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44f0: goto loc_44f0;
        case 0x44f4: goto loc_44f4;
        case 0x44f8: goto loc_44f8;
        case 0x44fb: goto loc_44fb;
        default: break;
    }

loc_44f0:
    /* POP BC */
    /* 01:44f0 */     ctx->bc = gb_pop16(ctx);
    /* AND A */
    /* 01:44f1 */     gb_and8(ctx, ctx->a);
    /* JR Z,4 */
    /* 01:44f2 */     if (ctx->f_z) {
        ctx->pc = 0x44f8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x44f4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_44f4:
    /* LD A,$03 */
    /* 01:44f4 */     ctx->a = 0x03;
    /* LDH ($FF00+$a5),A */
    /* 01:44f6 */     gb_write8(ctx, 0xffa5, ctx->a);
    ctx->pc = 0x44f8;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_44f8:
    /* CALL $44d9 */
    /* 01:44f8 */     gb_push16(ctx, 0x44fb);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_44fb:
    /* RET */
    /* 01:44fb */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:44fc */
void func_01_44fc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44fc: goto loc_44fc;
        case 0x44ff: goto loc_44ff;
        case 0x4502: goto loc_4502;
        default: break;
    }

loc_44fc:
    /* CALL $3e36 */
    /* 01:44fc */     gb_push16(ctx, 0x44ff);
    ctx->pc = 0x3e36;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_44ff:
    /* CALL $44d9 */
    /* 01:44ff */     gb_push16(ctx, 0x4502);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4502:
    /* RET */
    /* 01:4502 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:4503 */
void func_01_4503(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4503: goto loc_4503;
        case 0x4506: goto loc_4506;
        case 0x4509: goto loc_4509;
        default: break;
    }

loc_4503:
    /* CALL $3e51 */
    /* 01:4503 */     gb_push16(ctx, 0x4506);
    ctx->pc = 0x3e51;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4506:
    /* CALL $44d9 */
    /* 01:4506 */     gb_push16(ctx, 0x4509);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4509:
    /* RET */
    /* 01:4509 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:450a */
void func_01_450a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x450a: goto loc_450a;
        case 0x450d: goto loc_450d;
        case 0x4519: goto loc_4519;
        case 0x4528: goto loc_4528;
        case 0x4531: goto loc_4531;
        case 0x4546: goto loc_4546;
        case 0x454b: goto loc_454b;
        default: break;
    }

loc_450a:
    /* CALL $58bc */
    /* 01:450a */     gb_push16(ctx, 0x450d);
    ctx->pc = 0x58bc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_450d:
    /* LDH A,($FF00+$40) */
    /* 01:450d */     ctx->a = gb_read8(ctx, 0xff40);
    /* OR $20 */
    /* 01:450f */     gb_or8(ctx, 0x20);
    /* LD ($d6fd),A */
    /* 01:4511 */     gb_write8(ctx, 0xd6fd, ctx->a);
    /* LDH ($FF00+$40),A */
    /* 01:4514 */     gb_write8(ctx, 0xff40, ctx->a);
    /* CALL $44d9 */
    /* 01:4516 */     gb_push16(ctx, 0x4519);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_4519:
    /* LD A,($c11c) */
    /* 01:4519 */     ctx->a = gb_read8(ctx, 0xc11c);
    /* LD ($d463),A */
    /* 01:451c */     gb_write8(ctx, 0xd463, ctx->a);
    /* LD A,$04 */
    /* 01:451f */     ctx->a = 0x04;
    /* LD ($c11c),A */
    /* 01:4521 */     gb_write8(ctx, 0xc11c, ctx->a);
    /* XOR A */
    /* 01:4524 */     gb_xor8(ctx, ctx->a);
    /* LD ($c16b),A */
    /* 01:4525 */     gb_write8(ctx, 0xc16b, ctx->a);
    ctx->pc = 0x4528;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_4528:
    /* LD ($c16c),A */
    /* 01:4528 */     gb_write8(ctx, 0xc16c, ctx->a);
    /* LD A,($c3cb) */
    /* 01:452b */     ctx->a = gb_read8(ctx, 0xc3cb);
    /* AND A */
    /* 01:452e */     gb_and8(ctx, ctx->a);
    /* JR Z,26 */
    /* 01:452f */     if (ctx->f_z) {
        ctx->pc = 0x454b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4531;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4531:
    /* LD A,($c5ad) */
    /* 01:4531 */     ctx->a = gb_read8(ctx, 0xc5ad);
    /* LD ($db97),A */
    /* 01:4534 */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LD A,$1c */
    /* 01:4537 */     ctx->a = 0x1c;
    /* LD ($db98),A */
    /* 01:4539 */     gb_write8(ctx, 0xdb98, ctx->a);
    /* LD A,$e4 */
    /* 01:453c */     ctx->a = 0xe4;
    /* LD ($db99),A */
    /* 01:453e */     gb_write8(ctx, 0xdb99, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 01:4541 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 01:4543 */     gb_and8(ctx, ctx->a);
    /* JR NZ,5 */
    /* 01:4544 */     if (!ctx->f_z) {
        ctx->pc = 0x454b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4546;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_4546:
    /* LD A,$04 */
    /* 01:4546 */     ctx->a = 0x04;
    /* LD ($c16b),A */
    /* 01:4548 */     gb_write8(ctx, 0xc16b, ctx->a);
    ctx->pc = 0x454b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_454b:
    /* JP $27d4 */
    /* 01:454b */     gb_tick(ctx, 16);
    ctx->pc = 0x27d4; return;
}

/* Function at 01:4518 */
void func_01_4518(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4518: goto loc_4518;
        case 0x4519: goto loc_4519;
        case 0x4528: goto loc_4528;
        case 0x4531: goto loc_4531;
        case 0x4546: goto loc_4546;
        case 0x454b: goto loc_454b;
        default: break;
    }

loc_4518:
    /* LD B,H */
    /* 01:4518 */     ctx->b = ctx->h;
    ctx->pc = 0x4519;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4519:
    /* LD A,($c11c) */
    /* 01:4519 */     ctx->a = gb_read8(ctx, 0xc11c);
    /* LD ($d463),A */
    /* 01:451c */     gb_write8(ctx, 0xd463, ctx->a);
    /* LD A,$04 */
    /* 01:451f */     ctx->a = 0x04;
    /* LD ($c11c),A */
    /* 01:4521 */     gb_write8(ctx, 0xc11c, ctx->a);
    /* XOR A */
    /* 01:4524 */     gb_xor8(ctx, ctx->a);
    /* LD ($c16b),A */
    /* 01:4525 */     gb_write8(ctx, 0xc16b, ctx->a);
    ctx->pc = 0x4528;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_4528:
    /* LD ($c16c),A */
    /* 01:4528 */     gb_write8(ctx, 0xc16c, ctx->a);
    /* LD A,($c3cb) */
    /* 01:452b */     ctx->a = gb_read8(ctx, 0xc3cb);
    /* AND A */
    /* 01:452e */     gb_and8(ctx, ctx->a);
    /* JR Z,26 */
    /* 01:452f */     if (ctx->f_z) {
        ctx->pc = 0x454b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4531;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4531:
    /* LD A,($c5ad) */
    /* 01:4531 */     ctx->a = gb_read8(ctx, 0xc5ad);
    /* LD ($db97),A */
    /* 01:4534 */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LD A,$1c */
    /* 01:4537 */     ctx->a = 0x1c;
    /* LD ($db98),A */
    /* 01:4539 */     gb_write8(ctx, 0xdb98, ctx->a);
    /* LD A,$e4 */
    /* 01:453c */     ctx->a = 0xe4;
    /* LD ($db99),A */
    /* 01:453e */     gb_write8(ctx, 0xdb99, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 01:4541 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 01:4543 */     gb_and8(ctx, ctx->a);
    /* JR NZ,5 */
    /* 01:4544 */     if (!ctx->f_z) {
        ctx->pc = 0x454b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4546;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_4546:
    /* LD A,$04 */
    /* 01:4546 */     ctx->a = 0x04;
    /* LD ($c16b),A */
    /* 01:4548 */     gb_write8(ctx, 0xc16b, ctx->a);
    ctx->pc = 0x454b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_454b:
    /* JP $27d4 */
    /* 01:454b */     gb_tick(ctx, 16);
    ctx->pc = 0x27d4; return;
}

/* Function at 01:4520 */
void func_01_4520(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4520: goto loc_4520;
        case 0x4528: goto loc_4528;
        case 0x4531: goto loc_4531;
        case 0x4546: goto loc_4546;
        case 0x454b: goto loc_454b;
        default: break;
    }

loc_4520:
    /* INC B */
    /* 01:4520 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD ($c11c),A */
    /* 01:4521 */     gb_write8(ctx, 0xc11c, ctx->a);
    /* XOR A */
    /* 01:4524 */     gb_xor8(ctx, ctx->a);
    /* LD ($c16b),A */
    /* 01:4525 */     gb_write8(ctx, 0xc16b, ctx->a);
    ctx->pc = 0x4528;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4528:
    /* LD ($c16c),A */
    /* 01:4528 */     gb_write8(ctx, 0xc16c, ctx->a);
    /* LD A,($c3cb) */
    /* 01:452b */     ctx->a = gb_read8(ctx, 0xc3cb);
    /* AND A */
    /* 01:452e */     gb_and8(ctx, ctx->a);
    /* JR Z,26 */
    /* 01:452f */     if (ctx->f_z) {
        ctx->pc = 0x454b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4531;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4531:
    /* LD A,($c5ad) */
    /* 01:4531 */     ctx->a = gb_read8(ctx, 0xc5ad);
    /* LD ($db97),A */
    /* 01:4534 */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LD A,$1c */
    /* 01:4537 */     ctx->a = 0x1c;
    /* LD ($db98),A */
    /* 01:4539 */     gb_write8(ctx, 0xdb98, ctx->a);
    /* LD A,$e4 */
    /* 01:453c */     ctx->a = 0xe4;
    /* LD ($db99),A */
    /* 01:453e */     gb_write8(ctx, 0xdb99, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 01:4541 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 01:4543 */     gb_and8(ctx, ctx->a);
    /* JR NZ,5 */
    /* 01:4544 */     if (!ctx->f_z) {
        ctx->pc = 0x454b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4546;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_4546:
    /* LD A,$04 */
    /* 01:4546 */     ctx->a = 0x04;
    /* LD ($c16b),A */
    /* 01:4548 */     gb_write8(ctx, 0xc16b, ctx->a);
    ctx->pc = 0x454b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_454b:
    /* JP $27d4 */
    /* 01:454b */     gb_tick(ctx, 16);
    ctx->pc = 0x27d4; return;
}

/* Function at 01:4555 */
void func_01_4555(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4555: goto loc_4555;
        case 0x4558: goto loc_4558;
        case 0x455b: goto loc_455b;
        case 0x4564: goto loc_4564;
        case 0x456d: goto loc_456d;
        case 0x4576: goto loc_4576;
        case 0x457f: goto loc_457f;
        case 0x4588: goto loc_4588;
        case 0x4591: goto loc_4591;
        case 0x459a: goto loc_459a;
        case 0x45a3: goto loc_45a3;
        case 0x45ac: goto loc_45ac;
        case 0x45b5: goto loc_45b5;
        case 0x45be: goto loc_45be;
        case 0x45c1: goto loc_45c1;
        case 0x45c7: goto loc_45c7;
        case 0x45ca: goto loc_45ca;
        case 0x45d0: goto loc_45d0;
        case 0x45d9: goto loc_45d9;
        case 0x45e2: goto loc_45e2;
        case 0x45eb: goto loc_45eb;
        case 0x45f4: goto loc_45f4;
        case 0x45fa: goto loc_45fa;
        case 0x45fd: goto loc_45fd;
        case 0x4600: goto loc_4600;
        case 0x4606: goto loc_4606;
        case 0x4609: goto loc_4609;
        case 0x460f: goto loc_460f;
        case 0x4618: goto loc_4618;
        case 0x4621: goto loc_4621;
        case 0x462a: goto loc_462a;
        case 0x4633: goto loc_4633;
        case 0x463c: goto loc_463c;
        case 0x4645: goto loc_4645;
        case 0x464d: goto loc_464d;
        case 0x4657: goto loc_4657;
        case 0x4669: goto loc_4669;
        default: break;
    }

loc_4555:
    /* LD ($d47b),A */
    /* 01:4555 */     gb_write8(ctx, 0xd47b, ctx->a);
    ctx->pc = 0x4558;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4558:
    /* CALL $27c7 */
    /* 01:4558 */     gb_push16(ctx, 0x455b);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_455b:
    /* LD A,($a454) */
    /* 01:455b */     ctx->a = gb_read8(ctx, 0xa454);
    /* LD ($db80),A */
    /* 01:455e */     gb_write8(ctx, 0xdb80, ctx->a);
    /* CALL $27c7 */
    /* 01:4561 */     gb_push16(ctx, 0x4564);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4564:
    /* LD A,($a455) */
    /* 01:4564 */     ctx->a = gb_read8(ctx, 0xa455);
    /* LD ($db81),A */
    /* 01:4567 */     gb_write8(ctx, 0xdb81, ctx->a);
    /* CALL $27c7 */
    /* 01:456a */     gb_push16(ctx, 0x456d);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_456d:
    /* LD A,($a456) */
    /* 01:456d */     ctx->a = gb_read8(ctx, 0xa456);
    /* LD ($db82),A */
    /* 01:4570 */     gb_write8(ctx, 0xdb82, ctx->a);
    /* CALL $27c7 */
    /* 01:4573 */     gb_push16(ctx, 0x4576);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4576:
    /* LD A,($a457) */
    /* 01:4576 */     ctx->a = gb_read8(ctx, 0xa457);
    /* LD ($db83),A */
    /* 01:4579 */     gb_write8(ctx, 0xdb83, ctx->a);
    /* CALL $27c7 */
    /* 01:457c */     gb_push16(ctx, 0x457f);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_457f:
    /* LD A,($a458) */
    /* 01:457f */     ctx->a = gb_read8(ctx, 0xa458);
    /* LD ($db84),A */
    /* 01:4582 */     gb_write8(ctx, 0xdb84, ctx->a);
    /* CALL $27c7 */
    /* 01:4585 */     gb_push16(ctx, 0x4588);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4588:
    /* LD A,($a45f) */
    /* 01:4588 */     ctx->a = gb_read8(ctx, 0xa45f);
    /* LD ($dc06),A */
    /* 01:458b */     gb_write8(ctx, 0xdc06, ctx->a);
    /* CALL $27c7 */
    /* 01:458e */     gb_push16(ctx, 0x4591);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4591:
    /* LD A,($a460) */
    /* 01:4591 */     ctx->a = gb_read8(ctx, 0xa460);
    /* LD ($dc09),A */
    /* 01:4594 */     gb_write8(ctx, 0xdc09, ctx->a);
    /* CALL $27c7 */
    /* 01:4597 */     gb_push16(ctx, 0x459a);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_459a:
    /* LD A,($a45c) */
    /* 01:459a */     ctx->a = gb_read8(ctx, 0xa45c);
    /* LD ($dc00),A */
    /* 01:459d */     gb_write8(ctx, 0xdc00, ctx->a);
    /* CALL $27c7 */
    /* 01:45a0 */     gb_push16(ctx, 0x45a3);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45a3:
    /* LD A,($a45d) */
    /* 01:45a3 */     ctx->a = gb_read8(ctx, 0xa45d);
    /* LD ($dc01),A */
    /* 01:45a6 */     gb_write8(ctx, 0xdc01, ctx->a);
    /* CALL $27c7 */
    /* 01:45a9 */     gb_push16(ctx, 0x45ac);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45ac:
    /* LD A,($a801) */
    /* 01:45ac */     ctx->a = gb_read8(ctx, 0xa801);
    /* LD ($db85),A */
    /* 01:45af */     gb_write8(ctx, 0xdb85, ctx->a);
    /* CALL $27c7 */
    /* 01:45b2 */     gb_push16(ctx, 0x45b5);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45b5:
    /* LD A,($a802) */
    /* 01:45b5 */     ctx->a = gb_read8(ctx, 0xa802);
    /* LD ($db86),A */
    /* 01:45b8 */     gb_write8(ctx, 0xdb86, ctx->a);
    /* CALL $27c7 */
    /* 01:45bb */     gb_push16(ctx, 0x45be);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45be:
    /* LD A,($a803) */
    /* 01:45be */     ctx->a = gb_read8(ctx, 0xa803);
    ctx->pc = 0x45c1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_45c1:
    /* LD ($db87),A */
    /* 01:45c1 */     gb_write8(ctx, 0xdb87, ctx->a);
    /* CALL $27c7 */
    /* 01:45c4 */     gb_push16(ctx, 0x45c7);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_45c7:
    /* LD A,($a804) */
    /* 01:45c7 */     ctx->a = gb_read8(ctx, 0xa804);
    ctx->pc = 0x45ca;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_45ca:
    /* LD ($db88),A */
    /* 01:45ca */     gb_write8(ctx, 0xdb88, ctx->a);
    /* CALL $27c7 */
    /* 01:45cd */     gb_push16(ctx, 0x45d0);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_45d0:
    /* LD A,($a805) */
    /* 01:45d0 */     ctx->a = gb_read8(ctx, 0xa805);
    /* LD ($db89),A */
    /* 01:45d3 */     gb_write8(ctx, 0xdb89, ctx->a);
    /* CALL $27c7 */
    /* 01:45d6 */     gb_push16(ctx, 0x45d9);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45d9:
    /* LD A,($a80c) */
    /* 01:45d9 */     ctx->a = gb_read8(ctx, 0xa80c);
    /* LD ($dc07),A */
    /* 01:45dc */     gb_write8(ctx, 0xdc07, ctx->a);
    /* CALL $27c7 */
    /* 01:45df */     gb_push16(ctx, 0x45e2);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45e2:
    /* LD A,($a80d) */
    /* 01:45e2 */     ctx->a = gb_read8(ctx, 0xa80d);
    /* LD ($dc0a),A */
    /* 01:45e5 */     gb_write8(ctx, 0xdc0a, ctx->a);
    /* CALL $27c7 */
    /* 01:45e8 */     gb_push16(ctx, 0x45eb);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45eb:
    /* LD A,($a809) */
    /* 01:45eb */     ctx->a = gb_read8(ctx, 0xa809);
    /* LD ($dc02),A */
    /* 01:45ee */     gb_write8(ctx, 0xdc02, ctx->a);
    /* CALL $27c7 */
    /* 01:45f1 */     gb_push16(ctx, 0x45f4);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45f4:
    /* LD A,($a80a) */
    /* 01:45f4 */     ctx->a = gb_read8(ctx, 0xa80a);
    /* LD ($dc03),A */
    /* 01:45f7 */     gb_write8(ctx, 0xdc03, ctx->a);
    ctx->pc = 0x45fa;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_45fa:
    /* CALL $27c7 */
    /* 01:45fa */     gb_push16(ctx, 0x45fd);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_45fd:
    /* LD A,($abae) */
    /* 01:45fd */     ctx->a = gb_read8(ctx, 0xabae);
    ctx->pc = 0x4600;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4600:
    /* LD ($db8a),A */
    /* 01:4600 */     gb_write8(ctx, 0xdb8a, ctx->a);
    /* CALL $27c7 */
    /* 01:4603 */     gb_push16(ctx, 0x4606);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_4606:
    /* LD A,($abaf) */
    /* 01:4606 */     ctx->a = gb_read8(ctx, 0xabaf);
    ctx->pc = 0x4609;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4609:
    /* LD ($db8b),A */
    /* 01:4609 */     gb_write8(ctx, 0xdb8b, ctx->a);
    /* CALL $27c7 */
    /* 01:460c */     gb_push16(ctx, 0x460f);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_460f:
    /* LD A,($abb0) */
    /* 01:460f */     ctx->a = gb_read8(ctx, 0xabb0);
    /* LD ($db8c),A */
    /* 01:4612 */     gb_write8(ctx, 0xdb8c, ctx->a);
    /* CALL $27c7 */
    /* 01:4615 */     gb_push16(ctx, 0x4618);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4618:
    /* LD A,($abb1) */
    /* 01:4618 */     ctx->a = gb_read8(ctx, 0xabb1);
    /* LD ($db8d),A */
    /* 01:461b */     gb_write8(ctx, 0xdb8d, ctx->a);
    /* CALL $27c7 */
    /* 01:461e */     gb_push16(ctx, 0x4621);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4621:
    /* LD A,($abb2) */
    /* 01:4621 */     ctx->a = gb_read8(ctx, 0xabb2);
    /* LD ($db8e),A */
    /* 01:4624 */     gb_write8(ctx, 0xdb8e, ctx->a);
    /* CALL $27c7 */
    /* 01:4627 */     gb_push16(ctx, 0x462a);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_462a:
    /* LD A,($abb9) */
    /* 01:462a */     ctx->a = gb_read8(ctx, 0xabb9);
    /* LD ($dc08),A */
    /* 01:462d */     gb_write8(ctx, 0xdc08, ctx->a);
    /* CALL $27c7 */
    /* 01:4630 */     gb_push16(ctx, 0x4633);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4633:
    /* LD A,($abba) */
    /* 01:4633 */     ctx->a = gb_read8(ctx, 0xabba);
    /* LD ($dc0b),A */
    /* 01:4636 */     gb_write8(ctx, 0xdc0b, ctx->a);
    /* CALL $27c7 */
    /* 01:4639 */     gb_push16(ctx, 0x463c);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_463c:
    /* LD A,($abb6) */
    /* 01:463c */     ctx->a = gb_read8(ctx, 0xabb6);
    /* LD ($dc04),A */
    /* 01:463f */     gb_write8(ctx, 0xdc04, ctx->a);
    /* CALL $27c7 */
    /* 01:4642 */     gb_push16(ctx, 0x4645);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4645:
    /* LD A,($abb7) */
    /* 01:4645 */     ctx->a = gb_read8(ctx, 0xabb7);
    /* LD ($dc05),A */
    /* 01:4648 */     gb_write8(ctx, 0xdc05, ctx->a);
    /* LD A,$02 */
    /* 01:464b */     ctx->a = 0x02;
    ctx->pc = 0x464d;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_464d:
    /* LD ($db95),A */
    /* 01:464d */     gb_write8(ctx, 0xdb95, ctx->a);
    /* XOR A */
    /* 01:4650 */     gb_xor8(ctx, ctx->a);
    /* LD ($db96),A */
    /* 01:4651 */     gb_write8(ctx, 0xdb96, ctx->a);
    /* XOR A */
    /* 01:4654 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$97),A */
    /* 01:4655 */     gb_write8(ctx, 0xff97, ctx->a);
    ctx->pc = 0x4657;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4657:
    /* LDH ($FF00+$96),A */
    /* 01:4657 */     gb_write8(ctx, 0xff96, ctx->a);
    /* LD A,$00 */
    /* 01:4659 */     ctx->a = 0x00;
    /* LD ($db97),A */
    /* 01:465b */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LD ($db98),A */
    /* 01:465e */     gb_write8(ctx, 0xdb98, ctx->a);
    /* LD ($db99),A */
    /* 01:4661 */     gb_write8(ctx, 0xdb99, ctx->a);
    /* LD A,$01 */
    /* 01:4664 */     ctx->a = 0x01;
    /* CALL $08f5 */
    /* 01:4666 */     gb_push16(ctx, 0x4669);
    ctx->pc = 0x8f5;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_4669:
    /* RET */
    /* 01:4669 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:45b7 */
void func_01_45b7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x45b7: goto loc_45b7;
        case 0x45be: goto loc_45be;
        case 0x45c1: goto loc_45c1;
        case 0x45c7: goto loc_45c7;
        case 0x45ca: goto loc_45ca;
        case 0x45d0: goto loc_45d0;
        case 0x45d9: goto loc_45d9;
        case 0x45e2: goto loc_45e2;
        case 0x45eb: goto loc_45eb;
        case 0x45f4: goto loc_45f4;
        case 0x45fa: goto loc_45fa;
        case 0x45fd: goto loc_45fd;
        case 0x4600: goto loc_4600;
        case 0x4606: goto loc_4606;
        case 0x4609: goto loc_4609;
        case 0x460f: goto loc_460f;
        case 0x4618: goto loc_4618;
        case 0x4621: goto loc_4621;
        case 0x462a: goto loc_462a;
        case 0x4633: goto loc_4633;
        case 0x463c: goto loc_463c;
        case 0x4645: goto loc_4645;
        case 0x464d: goto loc_464d;
        case 0x4657: goto loc_4657;
        case 0x4669: goto loc_4669;
        default: break;
    }

loc_45b7:
    /* XOR B */
    /* 01:45b7 */     gb_xor8(ctx, ctx->b);
    /* LD ($db86),A */
    /* 01:45b8 */     gb_write8(ctx, 0xdb86, ctx->a);
    /* CALL $27c7 */
    /* 01:45bb */     gb_push16(ctx, 0x45be);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_45be:
    /* LD A,($a803) */
    /* 01:45be */     ctx->a = gb_read8(ctx, 0xa803);
    ctx->pc = 0x45c1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_45c1:
    /* LD ($db87),A */
    /* 01:45c1 */     gb_write8(ctx, 0xdb87, ctx->a);
    /* CALL $27c7 */
    /* 01:45c4 */     gb_push16(ctx, 0x45c7);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_45c7:
    /* LD A,($a804) */
    /* 01:45c7 */     ctx->a = gb_read8(ctx, 0xa804);
    ctx->pc = 0x45ca;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_45ca:
    /* LD ($db88),A */
    /* 01:45ca */     gb_write8(ctx, 0xdb88, ctx->a);
    /* CALL $27c7 */
    /* 01:45cd */     gb_push16(ctx, 0x45d0);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_45d0:
    /* LD A,($a805) */
    /* 01:45d0 */     ctx->a = gb_read8(ctx, 0xa805);
    /* LD ($db89),A */
    /* 01:45d3 */     gb_write8(ctx, 0xdb89, ctx->a);
    /* CALL $27c7 */
    /* 01:45d6 */     gb_push16(ctx, 0x45d9);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45d9:
    /* LD A,($a80c) */
    /* 01:45d9 */     ctx->a = gb_read8(ctx, 0xa80c);
    /* LD ($dc07),A */
    /* 01:45dc */     gb_write8(ctx, 0xdc07, ctx->a);
    /* CALL $27c7 */
    /* 01:45df */     gb_push16(ctx, 0x45e2);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45e2:
    /* LD A,($a80d) */
    /* 01:45e2 */     ctx->a = gb_read8(ctx, 0xa80d);
    /* LD ($dc0a),A */
    /* 01:45e5 */     gb_write8(ctx, 0xdc0a, ctx->a);
    /* CALL $27c7 */
    /* 01:45e8 */     gb_push16(ctx, 0x45eb);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45eb:
    /* LD A,($a809) */
    /* 01:45eb */     ctx->a = gb_read8(ctx, 0xa809);
    /* LD ($dc02),A */
    /* 01:45ee */     gb_write8(ctx, 0xdc02, ctx->a);
    /* CALL $27c7 */
    /* 01:45f1 */     gb_push16(ctx, 0x45f4);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45f4:
    /* LD A,($a80a) */
    /* 01:45f4 */     ctx->a = gb_read8(ctx, 0xa80a);
    /* LD ($dc03),A */
    /* 01:45f7 */     gb_write8(ctx, 0xdc03, ctx->a);
    ctx->pc = 0x45fa;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_45fa:
    /* CALL $27c7 */
    /* 01:45fa */     gb_push16(ctx, 0x45fd);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_45fd:
    /* LD A,($abae) */
    /* 01:45fd */     ctx->a = gb_read8(ctx, 0xabae);
    ctx->pc = 0x4600;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4600:
    /* LD ($db8a),A */
    /* 01:4600 */     gb_write8(ctx, 0xdb8a, ctx->a);
    /* CALL $27c7 */
    /* 01:4603 */     gb_push16(ctx, 0x4606);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_4606:
    /* LD A,($abaf) */
    /* 01:4606 */     ctx->a = gb_read8(ctx, 0xabaf);
    ctx->pc = 0x4609;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4609:
    /* LD ($db8b),A */
    /* 01:4609 */     gb_write8(ctx, 0xdb8b, ctx->a);
    /* CALL $27c7 */
    /* 01:460c */     gb_push16(ctx, 0x460f);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_460f:
    /* LD A,($abb0) */
    /* 01:460f */     ctx->a = gb_read8(ctx, 0xabb0);
    /* LD ($db8c),A */
    /* 01:4612 */     gb_write8(ctx, 0xdb8c, ctx->a);
    /* CALL $27c7 */
    /* 01:4615 */     gb_push16(ctx, 0x4618);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4618:
    /* LD A,($abb1) */
    /* 01:4618 */     ctx->a = gb_read8(ctx, 0xabb1);
    /* LD ($db8d),A */
    /* 01:461b */     gb_write8(ctx, 0xdb8d, ctx->a);
    /* CALL $27c7 */
    /* 01:461e */     gb_push16(ctx, 0x4621);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4621:
    /* LD A,($abb2) */
    /* 01:4621 */     ctx->a = gb_read8(ctx, 0xabb2);
    /* LD ($db8e),A */
    /* 01:4624 */     gb_write8(ctx, 0xdb8e, ctx->a);
    /* CALL $27c7 */
    /* 01:4627 */     gb_push16(ctx, 0x462a);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_462a:
    /* LD A,($abb9) */
    /* 01:462a */     ctx->a = gb_read8(ctx, 0xabb9);
    /* LD ($dc08),A */
    /* 01:462d */     gb_write8(ctx, 0xdc08, ctx->a);
    /* CALL $27c7 */
    /* 01:4630 */     gb_push16(ctx, 0x4633);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4633:
    /* LD A,($abba) */
    /* 01:4633 */     ctx->a = gb_read8(ctx, 0xabba);
    /* LD ($dc0b),A */
    /* 01:4636 */     gb_write8(ctx, 0xdc0b, ctx->a);
    /* CALL $27c7 */
    /* 01:4639 */     gb_push16(ctx, 0x463c);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_463c:
    /* LD A,($abb6) */
    /* 01:463c */     ctx->a = gb_read8(ctx, 0xabb6);
    /* LD ($dc04),A */
    /* 01:463f */     gb_write8(ctx, 0xdc04, ctx->a);
    /* CALL $27c7 */
    /* 01:4642 */     gb_push16(ctx, 0x4645);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4645:
    /* LD A,($abb7) */
    /* 01:4645 */     ctx->a = gb_read8(ctx, 0xabb7);
    /* LD ($dc05),A */
    /* 01:4648 */     gb_write8(ctx, 0xdc05, ctx->a);
    /* LD A,$02 */
    /* 01:464b */     ctx->a = 0x02;
    ctx->pc = 0x464d;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_464d:
    /* LD ($db95),A */
    /* 01:464d */     gb_write8(ctx, 0xdb95, ctx->a);
    /* XOR A */
    /* 01:4650 */     gb_xor8(ctx, ctx->a);
    /* LD ($db96),A */
    /* 01:4651 */     gb_write8(ctx, 0xdb96, ctx->a);
    /* XOR A */
    /* 01:4654 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$97),A */
    /* 01:4655 */     gb_write8(ctx, 0xff97, ctx->a);
    ctx->pc = 0x4657;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4657:
    /* LDH ($FF00+$96),A */
    /* 01:4657 */     gb_write8(ctx, 0xff96, ctx->a);
    /* LD A,$00 */
    /* 01:4659 */     ctx->a = 0x00;
    /* LD ($db97),A */
    /* 01:465b */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LD ($db98),A */
    /* 01:465e */     gb_write8(ctx, 0xdb98, ctx->a);
    /* LD ($db99),A */
    /* 01:4661 */     gb_write8(ctx, 0xdb99, ctx->a);
    /* LD A,$01 */
    /* 01:4664 */     ctx->a = 0x01;
    /* CALL $08f5 */
    /* 01:4666 */     gb_push16(ctx, 0x4669);
    ctx->pc = 0x8f5;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_4669:
    /* RET */
    /* 01:4669 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:45c9 */
void func_01_45c9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x45c9: goto loc_45c9;
        case 0x45ca: goto loc_45ca;
        case 0x45d0: goto loc_45d0;
        case 0x45d9: goto loc_45d9;
        case 0x45e2: goto loc_45e2;
        case 0x45eb: goto loc_45eb;
        case 0x45f4: goto loc_45f4;
        case 0x45fa: goto loc_45fa;
        case 0x45fd: goto loc_45fd;
        case 0x4600: goto loc_4600;
        case 0x4606: goto loc_4606;
        case 0x4609: goto loc_4609;
        case 0x460f: goto loc_460f;
        case 0x4618: goto loc_4618;
        case 0x4621: goto loc_4621;
        case 0x462a: goto loc_462a;
        case 0x4633: goto loc_4633;
        case 0x463c: goto loc_463c;
        case 0x4645: goto loc_4645;
        case 0x464d: goto loc_464d;
        case 0x4657: goto loc_4657;
        case 0x4669: goto loc_4669;
        default: break;
    }

loc_45c9:
    /* XOR B */
    /* 01:45c9 */     gb_xor8(ctx, ctx->b);
    ctx->pc = 0x45ca;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_45ca:
    /* LD ($db88),A */
    /* 01:45ca */     gb_write8(ctx, 0xdb88, ctx->a);
    /* CALL $27c7 */
    /* 01:45cd */     gb_push16(ctx, 0x45d0);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_45d0:
    /* LD A,($a805) */
    /* 01:45d0 */     ctx->a = gb_read8(ctx, 0xa805);
    /* LD ($db89),A */
    /* 01:45d3 */     gb_write8(ctx, 0xdb89, ctx->a);
    /* CALL $27c7 */
    /* 01:45d6 */     gb_push16(ctx, 0x45d9);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45d9:
    /* LD A,($a80c) */
    /* 01:45d9 */     ctx->a = gb_read8(ctx, 0xa80c);
    /* LD ($dc07),A */
    /* 01:45dc */     gb_write8(ctx, 0xdc07, ctx->a);
    /* CALL $27c7 */
    /* 01:45df */     gb_push16(ctx, 0x45e2);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45e2:
    /* LD A,($a80d) */
    /* 01:45e2 */     ctx->a = gb_read8(ctx, 0xa80d);
    /* LD ($dc0a),A */
    /* 01:45e5 */     gb_write8(ctx, 0xdc0a, ctx->a);
    /* CALL $27c7 */
    /* 01:45e8 */     gb_push16(ctx, 0x45eb);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45eb:
    /* LD A,($a809) */
    /* 01:45eb */     ctx->a = gb_read8(ctx, 0xa809);
    /* LD ($dc02),A */
    /* 01:45ee */     gb_write8(ctx, 0xdc02, ctx->a);
    /* CALL $27c7 */
    /* 01:45f1 */     gb_push16(ctx, 0x45f4);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45f4:
    /* LD A,($a80a) */
    /* 01:45f4 */     ctx->a = gb_read8(ctx, 0xa80a);
    /* LD ($dc03),A */
    /* 01:45f7 */     gb_write8(ctx, 0xdc03, ctx->a);
    ctx->pc = 0x45fa;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_45fa:
    /* CALL $27c7 */
    /* 01:45fa */     gb_push16(ctx, 0x45fd);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_45fd:
    /* LD A,($abae) */
    /* 01:45fd */     ctx->a = gb_read8(ctx, 0xabae);
    ctx->pc = 0x4600;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4600:
    /* LD ($db8a),A */
    /* 01:4600 */     gb_write8(ctx, 0xdb8a, ctx->a);
    /* CALL $27c7 */
    /* 01:4603 */     gb_push16(ctx, 0x4606);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_4606:
    /* LD A,($abaf) */
    /* 01:4606 */     ctx->a = gb_read8(ctx, 0xabaf);
    ctx->pc = 0x4609;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4609:
    /* LD ($db8b),A */
    /* 01:4609 */     gb_write8(ctx, 0xdb8b, ctx->a);
    /* CALL $27c7 */
    /* 01:460c */     gb_push16(ctx, 0x460f);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_460f:
    /* LD A,($abb0) */
    /* 01:460f */     ctx->a = gb_read8(ctx, 0xabb0);
    /* LD ($db8c),A */
    /* 01:4612 */     gb_write8(ctx, 0xdb8c, ctx->a);
    /* CALL $27c7 */
    /* 01:4615 */     gb_push16(ctx, 0x4618);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4618:
    /* LD A,($abb1) */
    /* 01:4618 */     ctx->a = gb_read8(ctx, 0xabb1);
    /* LD ($db8d),A */
    /* 01:461b */     gb_write8(ctx, 0xdb8d, ctx->a);
    /* CALL $27c7 */
    /* 01:461e */     gb_push16(ctx, 0x4621);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4621:
    /* LD A,($abb2) */
    /* 01:4621 */     ctx->a = gb_read8(ctx, 0xabb2);
    /* LD ($db8e),A */
    /* 01:4624 */     gb_write8(ctx, 0xdb8e, ctx->a);
    /* CALL $27c7 */
    /* 01:4627 */     gb_push16(ctx, 0x462a);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_462a:
    /* LD A,($abb9) */
    /* 01:462a */     ctx->a = gb_read8(ctx, 0xabb9);
    /* LD ($dc08),A */
    /* 01:462d */     gb_write8(ctx, 0xdc08, ctx->a);
    /* CALL $27c7 */
    /* 01:4630 */     gb_push16(ctx, 0x4633);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4633:
    /* LD A,($abba) */
    /* 01:4633 */     ctx->a = gb_read8(ctx, 0xabba);
    /* LD ($dc0b),A */
    /* 01:4636 */     gb_write8(ctx, 0xdc0b, ctx->a);
    /* CALL $27c7 */
    /* 01:4639 */     gb_push16(ctx, 0x463c);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_463c:
    /* LD A,($abb6) */
    /* 01:463c */     ctx->a = gb_read8(ctx, 0xabb6);
    /* LD ($dc04),A */
    /* 01:463f */     gb_write8(ctx, 0xdc04, ctx->a);
    /* CALL $27c7 */
    /* 01:4642 */     gb_push16(ctx, 0x4645);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4645:
    /* LD A,($abb7) */
    /* 01:4645 */     ctx->a = gb_read8(ctx, 0xabb7);
    /* LD ($dc05),A */
    /* 01:4648 */     gb_write8(ctx, 0xdc05, ctx->a);
    /* LD A,$02 */
    /* 01:464b */     ctx->a = 0x02;
    ctx->pc = 0x464d;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_464d:
    /* LD ($db95),A */
    /* 01:464d */     gb_write8(ctx, 0xdb95, ctx->a);
    /* XOR A */
    /* 01:4650 */     gb_xor8(ctx, ctx->a);
    /* LD ($db96),A */
    /* 01:4651 */     gb_write8(ctx, 0xdb96, ctx->a);
    /* XOR A */
    /* 01:4654 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$97),A */
    /* 01:4655 */     gb_write8(ctx, 0xff97, ctx->a);
    ctx->pc = 0x4657;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4657:
    /* LDH ($FF00+$96),A */
    /* 01:4657 */     gb_write8(ctx, 0xff96, ctx->a);
    /* LD A,$00 */
    /* 01:4659 */     ctx->a = 0x00;
    /* LD ($db97),A */
    /* 01:465b */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LD ($db98),A */
    /* 01:465e */     gb_write8(ctx, 0xdb98, ctx->a);
    /* LD ($db99),A */
    /* 01:4661 */     gb_write8(ctx, 0xdb99, ctx->a);
    /* LD A,$01 */
    /* 01:4664 */     ctx->a = 0x01;
    /* CALL $08f5 */
    /* 01:4666 */     gb_push16(ctx, 0x4669);
    ctx->pc = 0x8f5;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_4669:
    /* RET */
    /* 01:4669 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:464a */
void func_01_464a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x464a: goto loc_464a;
        case 0x464d: goto loc_464d;
        case 0x4657: goto loc_4657;
        case 0x4669: goto loc_4669;
        default: break;
    }

loc_464a:
    /* CALL C,$023e */
    /* 01:464a */     if (ctx->f_c) {
        gb_push16(ctx, 0x464d);
        ctx->pc = 0x23e;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x464d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_464d:
    /* LD ($db95),A */
    /* 01:464d */     gb_write8(ctx, 0xdb95, ctx->a);
    /* XOR A */
    /* 01:4650 */     gb_xor8(ctx, ctx->a);
    /* LD ($db96),A */
    /* 01:4651 */     gb_write8(ctx, 0xdb96, ctx->a);
    /* XOR A */
    /* 01:4654 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$97),A */
    /* 01:4655 */     gb_write8(ctx, 0xff97, ctx->a);
    ctx->pc = 0x4657;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4657:
    /* LDH ($FF00+$96),A */
    /* 01:4657 */     gb_write8(ctx, 0xff96, ctx->a);
    /* LD A,$00 */
    /* 01:4659 */     ctx->a = 0x00;
    /* LD ($db97),A */
    /* 01:465b */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LD ($db98),A */
    /* 01:465e */     gb_write8(ctx, 0xdb98, ctx->a);
    /* LD ($db99),A */
    /* 01:4661 */     gb_write8(ctx, 0xdb99, ctx->a);
    /* LD A,$01 */
    /* 01:4664 */     ctx->a = 0x01;
    /* CALL $08f5 */
    /* 01:4666 */     gb_push16(ctx, 0x4669);
    ctx->pc = 0x8f5;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_4669:
    /* RET */
    /* 01:4669 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:46f9 */
void func_01_46f9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x46f9: goto loc_46f9;
        case 0x470f: goto loc_470f;
        case 0x4718: goto loc_4718;
        case 0x4738: goto loc_4738;
        case 0x473f: goto loc_473f;
        case 0x4751: goto loc_4751;
        case 0x4777: goto loc_4777;
        case 0x477b: goto loc_477b;
        case 0x4786: goto loc_4786;
        default: break;
    }

loc_46f9:
    /* LD ($a47d),A */
    /* 01:46f9 */     gb_write8(ctx, 0xa47d, ctx->a);
    /* LD ($a47c),A */
    /* 01:46fc */     gb_write8(ctx, 0xa47c, ctx->a);
    /* LD ($a44a),A */
    /* 01:46ff */     gb_write8(ctx, 0xa44a, ctx->a);
    /* LD A,$40 */
    /* 01:4702 */     ctx->a = 0x40;
    /* LD ($a47b),A */
    /* 01:4704 */     gb_write8(ctx, 0xa47b, ctx->a);
    /* LD ($a451),A */
    /* 01:4707 */     gb_write8(ctx, 0xa451, ctx->a);
    /* LD A,$89 */
    /* 01:470a */     ctx->a = 0x89;
    /* LD ($a44c),A */
    /* 01:470c */     gb_write8(ctx, 0xa44c, ctx->a);
    ctx->pc = 0x470f;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_470f:
    /* XOR A */
    /* 01:470f */     gb_xor8(ctx, ctx->a);
    /* LD ($a414),A */
    /* 01:4710 */     gb_write8(ctx, 0xa414, ctx->a);
    /* LD A,$07 */
    /* 01:4713 */     ctx->a = 0x07;
    /* LD ($a44e),A */
    /* 01:4715 */     gb_write8(ctx, 0xa44e, ctx->a);
    ctx->pc = 0x4718;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4718:
    /* LD A,$05 */
    /* 01:4718 */     ctx->a = 0x05;
    /* LD ($a462),A */
    /* 01:471a */     gb_write8(ctx, 0xa462, ctx->a);
    /* LD A,$09 */
    /* 01:471d */     ctx->a = 0x09;
    /* LD ($a463),A */
    /* 01:471f */     gb_write8(ctx, 0xa463, ctx->a);
    /* LD A,$01 */
    /* 01:4722 */     ctx->a = 0x01;
    /* LD ($a44d),A */
    /* 01:4724 */     gb_write8(ctx, 0xa44d, ctx->a);
    /* LD A,$50 */
    /* 01:4727 */     ctx->a = 0x50;
    /* LD ($a45f),A */
    /* 01:4729 */     gb_write8(ctx, 0xa45f, ctx->a);
    /* LD A,$0a */
    /* 01:472c */     ctx->a = 0x0a;
    /* LD ($a460),A */
    /* 01:472e */     gb_write8(ctx, 0xa460, ctx->a);
    /* LD A,($db95) */
    /* 01:4731 */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $03 */
    /* 01:4734 */     gb_cp8(ctx, 0x03);
    /* JR Z,25 */
    /* 01:4736 */     if (ctx->f_z) {
        ctx->pc = 0x4751;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4738;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
loc_4738:
    /* LD A,$5b */
    /* 01:4738 */     ctx->a = 0x5b;
    /* LD ($a454),A */
    /* 01:473a */     gb_write8(ctx, 0xa454, ctx->a);
    /* LD A,$46 */
    /* 01:473d */     ctx->a = 0x46;
    ctx->pc = 0x473f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_473f:
    /* LD ($a455),A */
    /* 01:473f */     gb_write8(ctx, 0xa455, ctx->a);
    /* LD A,$4d */
    /* 01:4742 */     ctx->a = 0x4d;
    /* LD ($a456),A */
    /* 01:4744 */     gb_write8(ctx, 0xa456, ctx->a);
    /* LD A,$45 */
    /* 01:4747 */     ctx->a = 0x45;
    /* LD ($a457),A */
    /* 01:4749 */     gb_write8(ctx, 0xa457, ctx->a);
    /* LD A,$42 */
    /* 01:474c */     ctx->a = 0x42;
    /* LD ($a458),A */
    /* 01:474e */     gb_write8(ctx, 0xa458, ctx->a);
    ctx->pc = 0x4751;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_4751:
    /* XOR A */
    /* 01:4751 */     gb_xor8(ctx, ctx->a);
    /* LD ($a45c),A */
    /* 01:4752 */     gb_write8(ctx, 0xa45c, ctx->a);
    /* LD ($a45d),A */
    /* 01:4755 */     gb_write8(ctx, 0xa45d, ctx->a);
    /* LD ($a45b),A */
    /* 01:4758 */     gb_write8(ctx, 0xa45b, ctx->a);
    /* LD ($a464),A */
    /* 01:475b */     gb_write8(ctx, 0xa464, ctx->a);
    /* LD ($a465),A */
    /* 01:475e */     gb_write8(ctx, 0xa465, ctx->a);
    /* LD A,$92 */
    /* 01:4761 */     ctx->a = 0x92;
    /* LD ($a466),A */
    /* 01:4763 */     gb_write8(ctx, 0xa466, ctx->a);
    /* LD A,$48 */
    /* 01:4766 */     ctx->a = 0x48;
    /* LD ($a467),A */
    /* 01:4768 */     gb_write8(ctx, 0xa467, ctx->a);
    /* LD A,$62 */
    /* 01:476b */     ctx->a = 0x62;
    /* LD ($a468),A */
    /* 01:476d */     gb_write8(ctx, 0xa468, ctx->a);
    /* LD HL,$a105 */
    /* 01:4770 */     ctx->hl = 0xa105;
    /* LD A,$80 */
    /* 01:4773 */     ctx->a = 0x80;
    /* LD E,$00 */
    /* 01:4775 */     ctx->e = 0x00;
    ctx->pc = 0x4777;
    gb_tick(ctx, 184);
    if (ctx->stopped) return;
loc_4777:
    /* LD (HL+),A */
    /* 01:4777 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4777 */     ctx->hl++;
    /* DEC E */
    /* 01:4778 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-4 */
    /* 01:4779 */     if (!ctx->f_z) {
        ctx->pc = 0x4777;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x477b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_477b:
    /* LD A,$01 */
    /* 01:477b */     ctx->a = 0x01;
    /* LD ($ddda),A */
    /* 01:477d */     gb_write8(ctx, 0xddda, ctx->a);
    /* LD ($dddb),A */
    /* 01:4780 */     gb_write8(ctx, 0xdddb, ctx->a);
    /* LD ($dddc),A */
    /* 01:4783 */     gb_write8(ctx, 0xdddc, ctx->a);
    ctx->pc = 0x4786;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4786:
    /* LD ($dddd),A */
    /* 01:4786 */     gb_write8(ctx, 0xdddd, ctx->a);
    /* LD ($ddde),A */
    /* 01:4789 */     gb_write8(ctx, 0xddde, ctx->a);
    /* LD A,$ff */
    /* 01:478c */     ctx->a = 0xff;
    /* LD ($dc0c),A */
    /* 01:478e */     gb_write8(ctx, 0xdc0c, ctx->a);
    /* LD A,$0f */
    /* 01:4791 */     ctx->a = 0x0f;
    /* LD ($dc0d),A */
    /* 01:4793 */     gb_write8(ctx, 0xdc0d, ctx->a);
    /* RET */
    /* 01:4796 */     gb_ret(ctx);
    gb_tick(ctx, 96);
    return;
}

/* Function at 01:4700 */
void func_01_4700(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4700: goto loc_4700;
        case 0x470f: goto loc_470f;
        case 0x4718: goto loc_4718;
        case 0x4738: goto loc_4738;
        case 0x473f: goto loc_473f;
        case 0x4751: goto loc_4751;
        case 0x4777: goto loc_4777;
        case 0x477b: goto loc_477b;
        case 0x4786: goto loc_4786;
        default: break;
    }

loc_4700:
    /* LD C,D */
    /* 01:4700 */     ctx->c = ctx->d;
    /* AND H */
    /* 01:4701 */     gb_and8(ctx, ctx->h);
    /* LD A,$40 */
    /* 01:4702 */     ctx->a = 0x40;
    /* LD ($a47b),A */
    /* 01:4704 */     gb_write8(ctx, 0xa47b, ctx->a);
    /* LD ($a451),A */
    /* 01:4707 */     gb_write8(ctx, 0xa451, ctx->a);
    /* LD A,$89 */
    /* 01:470a */     ctx->a = 0x89;
    /* LD ($a44c),A */
    /* 01:470c */     gb_write8(ctx, 0xa44c, ctx->a);
    ctx->pc = 0x470f;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_470f:
    /* XOR A */
    /* 01:470f */     gb_xor8(ctx, ctx->a);
    /* LD ($a414),A */
    /* 01:4710 */     gb_write8(ctx, 0xa414, ctx->a);
    /* LD A,$07 */
    /* 01:4713 */     ctx->a = 0x07;
    /* LD ($a44e),A */
    /* 01:4715 */     gb_write8(ctx, 0xa44e, ctx->a);
    ctx->pc = 0x4718;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4718:
    /* LD A,$05 */
    /* 01:4718 */     ctx->a = 0x05;
    /* LD ($a462),A */
    /* 01:471a */     gb_write8(ctx, 0xa462, ctx->a);
    /* LD A,$09 */
    /* 01:471d */     ctx->a = 0x09;
    /* LD ($a463),A */
    /* 01:471f */     gb_write8(ctx, 0xa463, ctx->a);
    /* LD A,$01 */
    /* 01:4722 */     ctx->a = 0x01;
    /* LD ($a44d),A */
    /* 01:4724 */     gb_write8(ctx, 0xa44d, ctx->a);
    /* LD A,$50 */
    /* 01:4727 */     ctx->a = 0x50;
    /* LD ($a45f),A */
    /* 01:4729 */     gb_write8(ctx, 0xa45f, ctx->a);
    /* LD A,$0a */
    /* 01:472c */     ctx->a = 0x0a;
    /* LD ($a460),A */
    /* 01:472e */     gb_write8(ctx, 0xa460, ctx->a);
    /* LD A,($db95) */
    /* 01:4731 */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $03 */
    /* 01:4734 */     gb_cp8(ctx, 0x03);
    /* JR Z,25 */
    /* 01:4736 */     if (ctx->f_z) {
        ctx->pc = 0x4751;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4738;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
loc_4738:
    /* LD A,$5b */
    /* 01:4738 */     ctx->a = 0x5b;
    /* LD ($a454),A */
    /* 01:473a */     gb_write8(ctx, 0xa454, ctx->a);
    /* LD A,$46 */
    /* 01:473d */     ctx->a = 0x46;
    ctx->pc = 0x473f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_473f:
    /* LD ($a455),A */
    /* 01:473f */     gb_write8(ctx, 0xa455, ctx->a);
    /* LD A,$4d */
    /* 01:4742 */     ctx->a = 0x4d;
    /* LD ($a456),A */
    /* 01:4744 */     gb_write8(ctx, 0xa456, ctx->a);
    /* LD A,$45 */
    /* 01:4747 */     ctx->a = 0x45;
    /* LD ($a457),A */
    /* 01:4749 */     gb_write8(ctx, 0xa457, ctx->a);
    /* LD A,$42 */
    /* 01:474c */     ctx->a = 0x42;
    /* LD ($a458),A */
    /* 01:474e */     gb_write8(ctx, 0xa458, ctx->a);
    ctx->pc = 0x4751;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_4751:
    /* XOR A */
    /* 01:4751 */     gb_xor8(ctx, ctx->a);
    /* LD ($a45c),A */
    /* 01:4752 */     gb_write8(ctx, 0xa45c, ctx->a);
    /* LD ($a45d),A */
    /* 01:4755 */     gb_write8(ctx, 0xa45d, ctx->a);
    /* LD ($a45b),A */
    /* 01:4758 */     gb_write8(ctx, 0xa45b, ctx->a);
    /* LD ($a464),A */
    /* 01:475b */     gb_write8(ctx, 0xa464, ctx->a);
    /* LD ($a465),A */
    /* 01:475e */     gb_write8(ctx, 0xa465, ctx->a);
    /* LD A,$92 */
    /* 01:4761 */     ctx->a = 0x92;
    /* LD ($a466),A */
    /* 01:4763 */     gb_write8(ctx, 0xa466, ctx->a);
    /* LD A,$48 */
    /* 01:4766 */     ctx->a = 0x48;
    /* LD ($a467),A */
    /* 01:4768 */     gb_write8(ctx, 0xa467, ctx->a);
    /* LD A,$62 */
    /* 01:476b */     ctx->a = 0x62;
    /* LD ($a468),A */
    /* 01:476d */     gb_write8(ctx, 0xa468, ctx->a);
    /* LD HL,$a105 */
    /* 01:4770 */     ctx->hl = 0xa105;
    /* LD A,$80 */
    /* 01:4773 */     ctx->a = 0x80;
    /* LD E,$00 */
    /* 01:4775 */     ctx->e = 0x00;
    ctx->pc = 0x4777;
    gb_tick(ctx, 184);
    if (ctx->stopped) return;
loc_4777:
    /* LD (HL+),A */
    /* 01:4777 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4777 */     ctx->hl++;
    /* DEC E */
    /* 01:4778 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-4 */
    /* 01:4779 */     if (!ctx->f_z) {
        ctx->pc = 0x4777;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x477b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_477b:
    /* LD A,$01 */
    /* 01:477b */     ctx->a = 0x01;
    /* LD ($ddda),A */
    /* 01:477d */     gb_write8(ctx, 0xddda, ctx->a);
    /* LD ($dddb),A */
    /* 01:4780 */     gb_write8(ctx, 0xdddb, ctx->a);
    /* LD ($dddc),A */
    /* 01:4783 */     gb_write8(ctx, 0xdddc, ctx->a);
    ctx->pc = 0x4786;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4786:
    /* LD ($dddd),A */
    /* 01:4786 */     gb_write8(ctx, 0xdddd, ctx->a);
    /* LD ($ddde),A */
    /* 01:4789 */     gb_write8(ctx, 0xddde, ctx->a);
    /* LD A,$ff */
    /* 01:478c */     ctx->a = 0xff;
    /* LD ($dc0c),A */
    /* 01:478e */     gb_write8(ctx, 0xdc0c, ctx->a);
    /* LD A,$0f */
    /* 01:4791 */     ctx->a = 0x0f;
    /* LD ($dc0d),A */
    /* 01:4793 */     gb_write8(ctx, 0xdc0d, ctx->a);
    /* RET */
    /* 01:4796 */     gb_ret(ctx);
    gb_tick(ctx, 96);
    return;
}

/* Function at 01:4709 */
void func_01_4709(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4709: goto loc_4709;
        case 0x470f: goto loc_470f;
        case 0x4718: goto loc_4718;
        case 0x4738: goto loc_4738;
        case 0x473f: goto loc_473f;
        case 0x4751: goto loc_4751;
        case 0x4777: goto loc_4777;
        case 0x477b: goto loc_477b;
        case 0x4786: goto loc_4786;
        default: break;
    }

loc_4709:
    /* AND H */
    /* 01:4709 */     gb_and8(ctx, ctx->h);
    /* LD A,$89 */
    /* 01:470a */     ctx->a = 0x89;
    /* LD ($a44c),A */
    /* 01:470c */     gb_write8(ctx, 0xa44c, ctx->a);
    ctx->pc = 0x470f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_470f:
    /* XOR A */
    /* 01:470f */     gb_xor8(ctx, ctx->a);
    /* LD ($a414),A */
    /* 01:4710 */     gb_write8(ctx, 0xa414, ctx->a);
    /* LD A,$07 */
    /* 01:4713 */     ctx->a = 0x07;
    /* LD ($a44e),A */
    /* 01:4715 */     gb_write8(ctx, 0xa44e, ctx->a);
    ctx->pc = 0x4718;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4718:
    /* LD A,$05 */
    /* 01:4718 */     ctx->a = 0x05;
    /* LD ($a462),A */
    /* 01:471a */     gb_write8(ctx, 0xa462, ctx->a);
    /* LD A,$09 */
    /* 01:471d */     ctx->a = 0x09;
    /* LD ($a463),A */
    /* 01:471f */     gb_write8(ctx, 0xa463, ctx->a);
    /* LD A,$01 */
    /* 01:4722 */     ctx->a = 0x01;
    /* LD ($a44d),A */
    /* 01:4724 */     gb_write8(ctx, 0xa44d, ctx->a);
    /* LD A,$50 */
    /* 01:4727 */     ctx->a = 0x50;
    /* LD ($a45f),A */
    /* 01:4729 */     gb_write8(ctx, 0xa45f, ctx->a);
    /* LD A,$0a */
    /* 01:472c */     ctx->a = 0x0a;
    /* LD ($a460),A */
    /* 01:472e */     gb_write8(ctx, 0xa460, ctx->a);
    /* LD A,($db95) */
    /* 01:4731 */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $03 */
    /* 01:4734 */     gb_cp8(ctx, 0x03);
    /* JR Z,25 */
    /* 01:4736 */     if (ctx->f_z) {
        ctx->pc = 0x4751;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4738;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
loc_4738:
    /* LD A,$5b */
    /* 01:4738 */     ctx->a = 0x5b;
    /* LD ($a454),A */
    /* 01:473a */     gb_write8(ctx, 0xa454, ctx->a);
    /* LD A,$46 */
    /* 01:473d */     ctx->a = 0x46;
    ctx->pc = 0x473f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_473f:
    /* LD ($a455),A */
    /* 01:473f */     gb_write8(ctx, 0xa455, ctx->a);
    /* LD A,$4d */
    /* 01:4742 */     ctx->a = 0x4d;
    /* LD ($a456),A */
    /* 01:4744 */     gb_write8(ctx, 0xa456, ctx->a);
    /* LD A,$45 */
    /* 01:4747 */     ctx->a = 0x45;
    /* LD ($a457),A */
    /* 01:4749 */     gb_write8(ctx, 0xa457, ctx->a);
    /* LD A,$42 */
    /* 01:474c */     ctx->a = 0x42;
    /* LD ($a458),A */
    /* 01:474e */     gb_write8(ctx, 0xa458, ctx->a);
    ctx->pc = 0x4751;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_4751:
    /* XOR A */
    /* 01:4751 */     gb_xor8(ctx, ctx->a);
    /* LD ($a45c),A */
    /* 01:4752 */     gb_write8(ctx, 0xa45c, ctx->a);
    /* LD ($a45d),A */
    /* 01:4755 */     gb_write8(ctx, 0xa45d, ctx->a);
    /* LD ($a45b),A */
    /* 01:4758 */     gb_write8(ctx, 0xa45b, ctx->a);
    /* LD ($a464),A */
    /* 01:475b */     gb_write8(ctx, 0xa464, ctx->a);
    /* LD ($a465),A */
    /* 01:475e */     gb_write8(ctx, 0xa465, ctx->a);
    /* LD A,$92 */
    /* 01:4761 */     ctx->a = 0x92;
    /* LD ($a466),A */
    /* 01:4763 */     gb_write8(ctx, 0xa466, ctx->a);
    /* LD A,$48 */
    /* 01:4766 */     ctx->a = 0x48;
    /* LD ($a467),A */
    /* 01:4768 */     gb_write8(ctx, 0xa467, ctx->a);
    /* LD A,$62 */
    /* 01:476b */     ctx->a = 0x62;
    /* LD ($a468),A */
    /* 01:476d */     gb_write8(ctx, 0xa468, ctx->a);
    /* LD HL,$a105 */
    /* 01:4770 */     ctx->hl = 0xa105;
    /* LD A,$80 */
    /* 01:4773 */     ctx->a = 0x80;
    /* LD E,$00 */
    /* 01:4775 */     ctx->e = 0x00;
    ctx->pc = 0x4777;
    gb_tick(ctx, 184);
    if (ctx->stopped) return;
loc_4777:
    /* LD (HL+),A */
    /* 01:4777 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4777 */     ctx->hl++;
    /* DEC E */
    /* 01:4778 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-4 */
    /* 01:4779 */     if (!ctx->f_z) {
        ctx->pc = 0x4777;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x477b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_477b:
    /* LD A,$01 */
    /* 01:477b */     ctx->a = 0x01;
    /* LD ($ddda),A */
    /* 01:477d */     gb_write8(ctx, 0xddda, ctx->a);
    /* LD ($dddb),A */
    /* 01:4780 */     gb_write8(ctx, 0xdddb, ctx->a);
    /* LD ($dddc),A */
    /* 01:4783 */     gb_write8(ctx, 0xdddc, ctx->a);
    ctx->pc = 0x4786;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4786:
    /* LD ($dddd),A */
    /* 01:4786 */     gb_write8(ctx, 0xdddd, ctx->a);
    /* LD ($ddde),A */
    /* 01:4789 */     gb_write8(ctx, 0xddde, ctx->a);
    /* LD A,$ff */
    /* 01:478c */     ctx->a = 0xff;
    /* LD ($dc0c),A */
    /* 01:478e */     gb_write8(ctx, 0xdc0c, ctx->a);
    /* LD A,$0f */
    /* 01:4791 */     ctx->a = 0x0f;
    /* LD ($dc0d),A */
    /* 01:4793 */     gb_write8(ctx, 0xdc0d, ctx->a);
    /* RET */
    /* 01:4796 */     gb_ret(ctx);
    gb_tick(ctx, 96);
    return;
}

/* Function at 01:4741 */
void func_01_4741(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4741: goto loc_4741;
        case 0x4751: goto loc_4751;
        case 0x4777: goto loc_4777;
        case 0x477b: goto loc_477b;
        case 0x4786: goto loc_4786;
        default: break;
    }

loc_4741:
    /* AND H */
    /* 01:4741 */     gb_and8(ctx, ctx->h);
    /* LD A,$4d */
    /* 01:4742 */     ctx->a = 0x4d;
    /* LD ($a456),A */
    /* 01:4744 */     gb_write8(ctx, 0xa456, ctx->a);
    /* LD A,$45 */
    /* 01:4747 */     ctx->a = 0x45;
    /* LD ($a457),A */
    /* 01:4749 */     gb_write8(ctx, 0xa457, ctx->a);
    /* LD A,$42 */
    /* 01:474c */     ctx->a = 0x42;
    /* LD ($a458),A */
    /* 01:474e */     gb_write8(ctx, 0xa458, ctx->a);
    ctx->pc = 0x4751;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_4751:
    /* XOR A */
    /* 01:4751 */     gb_xor8(ctx, ctx->a);
    /* LD ($a45c),A */
    /* 01:4752 */     gb_write8(ctx, 0xa45c, ctx->a);
    /* LD ($a45d),A */
    /* 01:4755 */     gb_write8(ctx, 0xa45d, ctx->a);
    /* LD ($a45b),A */
    /* 01:4758 */     gb_write8(ctx, 0xa45b, ctx->a);
    /* LD ($a464),A */
    /* 01:475b */     gb_write8(ctx, 0xa464, ctx->a);
    /* LD ($a465),A */
    /* 01:475e */     gb_write8(ctx, 0xa465, ctx->a);
    /* LD A,$92 */
    /* 01:4761 */     ctx->a = 0x92;
    /* LD ($a466),A */
    /* 01:4763 */     gb_write8(ctx, 0xa466, ctx->a);
    /* LD A,$48 */
    /* 01:4766 */     ctx->a = 0x48;
    /* LD ($a467),A */
    /* 01:4768 */     gb_write8(ctx, 0xa467, ctx->a);
    /* LD A,$62 */
    /* 01:476b */     ctx->a = 0x62;
    /* LD ($a468),A */
    /* 01:476d */     gb_write8(ctx, 0xa468, ctx->a);
    /* LD HL,$a105 */
    /* 01:4770 */     ctx->hl = 0xa105;
    /* LD A,$80 */
    /* 01:4773 */     ctx->a = 0x80;
    /* LD E,$00 */
    /* 01:4775 */     ctx->e = 0x00;
    ctx->pc = 0x4777;
    gb_tick(ctx, 184);
    if (ctx->stopped) return;
loc_4777:
    /* LD (HL+),A */
    /* 01:4777 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4777 */     ctx->hl++;
    /* DEC E */
    /* 01:4778 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-4 */
    /* 01:4779 */     if (!ctx->f_z) {
        ctx->pc = 0x4777;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x477b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_477b:
    /* LD A,$01 */
    /* 01:477b */     ctx->a = 0x01;
    /* LD ($ddda),A */
    /* 01:477d */     gb_write8(ctx, 0xddda, ctx->a);
    /* LD ($dddb),A */
    /* 01:4780 */     gb_write8(ctx, 0xdddb, ctx->a);
    /* LD ($dddc),A */
    /* 01:4783 */     gb_write8(ctx, 0xdddc, ctx->a);
    ctx->pc = 0x4786;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4786:
    /* LD ($dddd),A */
    /* 01:4786 */     gb_write8(ctx, 0xdddd, ctx->a);
    /* LD ($ddde),A */
    /* 01:4789 */     gb_write8(ctx, 0xddde, ctx->a);
    /* LD A,$ff */
    /* 01:478c */     ctx->a = 0xff;
    /* LD ($dc0c),A */
    /* 01:478e */     gb_write8(ctx, 0xdc0c, ctx->a);
    /* LD A,$0f */
    /* 01:4791 */     ctx->a = 0x0f;
    /* LD ($dc0d),A */
    /* 01:4793 */     gb_write8(ctx, 0xdc0d, ctx->a);
    /* RET */
    /* 01:4796 */     gb_ret(ctx);
    gb_tick(ctx, 96);
    return;
}

/* Function at 01:4746 */
void func_01_4746(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4746: goto loc_4746;
        case 0x4751: goto loc_4751;
        case 0x4777: goto loc_4777;
        case 0x477b: goto loc_477b;
        case 0x4786: goto loc_4786;
        default: break;
    }

loc_4746:
    /* AND H */
    /* 01:4746 */     gb_and8(ctx, ctx->h);
    /* LD A,$45 */
    /* 01:4747 */     ctx->a = 0x45;
    /* LD ($a457),A */
    /* 01:4749 */     gb_write8(ctx, 0xa457, ctx->a);
    /* LD A,$42 */
    /* 01:474c */     ctx->a = 0x42;
    /* LD ($a458),A */
    /* 01:474e */     gb_write8(ctx, 0xa458, ctx->a);
    ctx->pc = 0x4751;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4751:
    /* XOR A */
    /* 01:4751 */     gb_xor8(ctx, ctx->a);
    /* LD ($a45c),A */
    /* 01:4752 */     gb_write8(ctx, 0xa45c, ctx->a);
    /* LD ($a45d),A */
    /* 01:4755 */     gb_write8(ctx, 0xa45d, ctx->a);
    /* LD ($a45b),A */
    /* 01:4758 */     gb_write8(ctx, 0xa45b, ctx->a);
    /* LD ($a464),A */
    /* 01:475b */     gb_write8(ctx, 0xa464, ctx->a);
    /* LD ($a465),A */
    /* 01:475e */     gb_write8(ctx, 0xa465, ctx->a);
    /* LD A,$92 */
    /* 01:4761 */     ctx->a = 0x92;
    /* LD ($a466),A */
    /* 01:4763 */     gb_write8(ctx, 0xa466, ctx->a);
    /* LD A,$48 */
    /* 01:4766 */     ctx->a = 0x48;
    /* LD ($a467),A */
    /* 01:4768 */     gb_write8(ctx, 0xa467, ctx->a);
    /* LD A,$62 */
    /* 01:476b */     ctx->a = 0x62;
    /* LD ($a468),A */
    /* 01:476d */     gb_write8(ctx, 0xa468, ctx->a);
    /* LD HL,$a105 */
    /* 01:4770 */     ctx->hl = 0xa105;
    /* LD A,$80 */
    /* 01:4773 */     ctx->a = 0x80;
    /* LD E,$00 */
    /* 01:4775 */     ctx->e = 0x00;
    ctx->pc = 0x4777;
    gb_tick(ctx, 184);
    if (ctx->stopped) return;
loc_4777:
    /* LD (HL+),A */
    /* 01:4777 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4777 */     ctx->hl++;
    /* DEC E */
    /* 01:4778 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-4 */
    /* 01:4779 */     if (!ctx->f_z) {
        ctx->pc = 0x4777;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x477b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_477b:
    /* LD A,$01 */
    /* 01:477b */     ctx->a = 0x01;
    /* LD ($ddda),A */
    /* 01:477d */     gb_write8(ctx, 0xddda, ctx->a);
    /* LD ($dddb),A */
    /* 01:4780 */     gb_write8(ctx, 0xdddb, ctx->a);
    /* LD ($dddc),A */
    /* 01:4783 */     gb_write8(ctx, 0xdddc, ctx->a);
    ctx->pc = 0x4786;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4786:
    /* LD ($dddd),A */
    /* 01:4786 */     gb_write8(ctx, 0xdddd, ctx->a);
    /* LD ($ddde),A */
    /* 01:4789 */     gb_write8(ctx, 0xddde, ctx->a);
    /* LD A,$ff */
    /* 01:478c */     ctx->a = 0xff;
    /* LD ($dc0c),A */
    /* 01:478e */     gb_write8(ctx, 0xdc0c, ctx->a);
    /* LD A,$0f */
    /* 01:4791 */     ctx->a = 0x0f;
    /* LD ($dc0d),A */
    /* 01:4793 */     gb_write8(ctx, 0xdc0d, ctx->a);
    /* RET */
    /* 01:4796 */     gb_ret(ctx);
    gb_tick(ctx, 96);
    return;
}

/* Function at 01:475a */
void func_01_475a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x475a: goto loc_475a;
        case 0x4777: goto loc_4777;
        case 0x477b: goto loc_477b;
        case 0x4786: goto loc_4786;
        default: break;
    }

loc_475a:
    /* AND H */
    /* 01:475a */     gb_and8(ctx, ctx->h);
    /* LD ($a464),A */
    /* 01:475b */     gb_write8(ctx, 0xa464, ctx->a);
    /* LD ($a465),A */
    /* 01:475e */     gb_write8(ctx, 0xa465, ctx->a);
    /* LD A,$92 */
    /* 01:4761 */     ctx->a = 0x92;
    /* LD ($a466),A */
    /* 01:4763 */     gb_write8(ctx, 0xa466, ctx->a);
    /* LD A,$48 */
    /* 01:4766 */     ctx->a = 0x48;
    /* LD ($a467),A */
    /* 01:4768 */     gb_write8(ctx, 0xa467, ctx->a);
    /* LD A,$62 */
    /* 01:476b */     ctx->a = 0x62;
    /* LD ($a468),A */
    /* 01:476d */     gb_write8(ctx, 0xa468, ctx->a);
    /* LD HL,$a105 */
    /* 01:4770 */     ctx->hl = 0xa105;
    /* LD A,$80 */
    /* 01:4773 */     ctx->a = 0x80;
    /* LD E,$00 */
    /* 01:4775 */     ctx->e = 0x00;
    ctx->pc = 0x4777;
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
loc_4777:
    /* LD (HL+),A */
    /* 01:4777 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4777 */     ctx->hl++;
    /* DEC E */
    /* 01:4778 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-4 */
    /* 01:4779 */     if (!ctx->f_z) {
        ctx->pc = 0x4777;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x477b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_477b:
    /* LD A,$01 */
    /* 01:477b */     ctx->a = 0x01;
    /* LD ($ddda),A */
    /* 01:477d */     gb_write8(ctx, 0xddda, ctx->a);
    /* LD ($dddb),A */
    /* 01:4780 */     gb_write8(ctx, 0xdddb, ctx->a);
    /* LD ($dddc),A */
    /* 01:4783 */     gb_write8(ctx, 0xdddc, ctx->a);
    ctx->pc = 0x4786;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4786:
    /* LD ($dddd),A */
    /* 01:4786 */     gb_write8(ctx, 0xdddd, ctx->a);
    /* LD ($ddde),A */
    /* 01:4789 */     gb_write8(ctx, 0xddde, ctx->a);
    /* LD A,$ff */
    /* 01:478c */     ctx->a = 0xff;
    /* LD ($dc0c),A */
    /* 01:478e */     gb_write8(ctx, 0xdc0c, ctx->a);
    /* LD A,$0f */
    /* 01:4791 */     ctx->a = 0x0f;
    /* LD ($dc0d),A */
    /* 01:4793 */     gb_write8(ctx, 0xdc0d, ctx->a);
    /* RET */
    /* 01:4796 */     gb_ret(ctx);
    gb_tick(ctx, 96);
    return;
}

/* Function at 01:4760 */
void func_01_4760(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4760: goto loc_4760;
        case 0x4777: goto loc_4777;
        case 0x477b: goto loc_477b;
        case 0x4786: goto loc_4786;
        default: break;
    }

loc_4760:
    /* AND H */
    /* 01:4760 */     gb_and8(ctx, ctx->h);
    /* LD A,$92 */
    /* 01:4761 */     ctx->a = 0x92;
    /* LD ($a466),A */
    /* 01:4763 */     gb_write8(ctx, 0xa466, ctx->a);
    /* LD A,$48 */
    /* 01:4766 */     ctx->a = 0x48;
    /* LD ($a467),A */
    /* 01:4768 */     gb_write8(ctx, 0xa467, ctx->a);
    /* LD A,$62 */
    /* 01:476b */     ctx->a = 0x62;
    /* LD ($a468),A */
    /* 01:476d */     gb_write8(ctx, 0xa468, ctx->a);
    /* LD HL,$a105 */
    /* 01:4770 */     ctx->hl = 0xa105;
    /* LD A,$80 */
    /* 01:4773 */     ctx->a = 0x80;
    /* LD E,$00 */
    /* 01:4775 */     ctx->e = 0x00;
    ctx->pc = 0x4777;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_4777:
    /* LD (HL+),A */
    /* 01:4777 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4777 */     ctx->hl++;
    /* DEC E */
    /* 01:4778 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-4 */
    /* 01:4779 */     if (!ctx->f_z) {
        ctx->pc = 0x4777;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x477b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_477b:
    /* LD A,$01 */
    /* 01:477b */     ctx->a = 0x01;
    /* LD ($ddda),A */
    /* 01:477d */     gb_write8(ctx, 0xddda, ctx->a);
    /* LD ($dddb),A */
    /* 01:4780 */     gb_write8(ctx, 0xdddb, ctx->a);
    /* LD ($dddc),A */
    /* 01:4783 */     gb_write8(ctx, 0xdddc, ctx->a);
    ctx->pc = 0x4786;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4786:
    /* LD ($dddd),A */
    /* 01:4786 */     gb_write8(ctx, 0xdddd, ctx->a);
    /* LD ($ddde),A */
    /* 01:4789 */     gb_write8(ctx, 0xddde, ctx->a);
    /* LD A,$ff */
    /* 01:478c */     ctx->a = 0xff;
    /* LD ($dc0c),A */
    /* 01:478e */     gb_write8(ctx, 0xdc0c, ctx->a);
    /* LD A,$0f */
    /* 01:4791 */     ctx->a = 0x0f;
    /* LD ($dc0d),A */
    /* 01:4793 */     gb_write8(ctx, 0xdc0d, ctx->a);
    /* RET */
    /* 01:4796 */     gb_ret(ctx);
    gb_tick(ctx, 96);
    return;
}

/* Function at 01:4797 */
void func_01_4797(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4797: goto loc_4797;
        case 0x479f: goto loc_479f;
        case 0x47a2: goto loc_47a2;
        case 0x47a6: goto loc_47a6;
        case 0x47ab: goto loc_47ab;
        case 0x47ad: goto loc_47ad;
        case 0x47b5: goto loc_47b5;
        case 0x47b8: goto loc_47b8;
        case 0x47bf: goto loc_47bf;
        case 0x47c0: goto loc_47c0;
        case 0x47c6: goto loc_47c6;
        case 0x47c9: goto loc_47c9;
        case 0x47d0: goto loc_47d0;
        default: break;
    }

loc_4797:
    /* LD C,$01 */
    /* 01:4797 */     ctx->c = 0x01;
    /* LD B,$05 */
    /* 01:4799 */     ctx->b = 0x05;
    /* LD HL,$a100 */
    /* 01:479b */     ctx->hl = 0xa100;
    /* ADD HL,DE */
    /* 01:479e */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x479f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_479f:
    /* CALL $27c7 */
    /* 01:479f */     gb_push16(ctx, 0x47a2);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_47a2:
    /* LD A,(HL+) */
    /* 01:47a2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:47a2 */     ctx->hl++;
    /* CP C */
    /* 01:47a3 */     gb_cp8(ctx, ctx->c);
    /* JR NZ,7 */
    /* 01:47a4 */     if (!ctx->f_z) {
        ctx->pc = 0x47ad;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x47a6;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_47a6:
    /* INC C */
    /* 01:47a6 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 01:47a7 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC B */
    /* 01:47a8 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-12 */
    /* 01:47a9 */     if (!ctx->f_z) {
        ctx->pc = 0x479f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x47ab;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_47ab:
    /* JR 35 */
    /* 01:47ab */     gb_tick(ctx, 12);
    ctx->pc = 0x47d0; return;
loc_47ad:
    /* PUSH DE */
    /* 01:47ad */     gb_push16(ctx, ctx->de);
    /* LD HL,$a105 */
    /* 01:47ae */     ctx->hl = 0xa105;
    /* ADD HL,DE */
    /* 01:47b1 */     gb_add16(ctx, ctx->de);
    /* LD DE,$03a8 */
    /* 01:47b2 */     ctx->de = 0x03a8;
    ctx->pc = 0x47b5;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_47b5:
    /* CALL $27c7 */
    /* 01:47b5 */     gb_push16(ctx, 0x47b8);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_47b8:
    /* XOR A */
    /* 01:47b8 */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 01:47b9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:47b9 */     ctx->hl++;
    /* DEC DE */
    /* 01:47ba */     ctx->de--;
    /* LD A,E */
    /* 01:47bb */     ctx->a = ctx->e;
    /* OR D */
    /* 01:47bc */     gb_or8(ctx, ctx->d);
    /* JR NZ,-10 */
    /* 01:47bd */     if (!ctx->f_z) {
        ctx->pc = 0x47b5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x47bf;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_47bf:
    /* POP DE */
    /* 01:47bf */     ctx->de = gb_pop16(ctx);
    ctx->pc = 0x47c0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_47c0:
    /* LD HL,$a100 */
    /* 01:47c0 */     ctx->hl = 0xa100;
    /* ADD HL,DE */
    /* 01:47c3 */     gb_add16(ctx, ctx->de);
    /* LD A,$01 */
    /* 01:47c4 */     ctx->a = 0x01;
    ctx->pc = 0x47c6;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_47c6:
    /* CALL $27c7 */
    /* 01:47c6 */     gb_push16(ctx, 0x47c9);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_47c9:
    /* LD (HL+),A */
    /* 01:47c9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:47c9 */     ctx->hl++;
    /* INC A */
    /* 01:47ca */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 01:47cb */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP $0b */
    /* 01:47cc */     gb_cp8(ctx, 0x0b);
    /* JR C,-10 */
    /* 01:47ce */     if (ctx->f_c) {
        ctx->pc = 0x47c6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x47d0;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_47d0:
    /* RET */
    /* 01:47d0 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:47cd */
void func_01_47cd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x47c6: goto loc_47c6;
        case 0x47c9: goto loc_47c9;
        case 0x47cd: goto loc_47cd;
        case 0x47d0: goto loc_47d0;
        default: break;
    }

loc_47c6:
    /* CALL $27c7 */
    /* 01:47c6 */     gb_push16(ctx, 0x47c9);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_47c9:
    /* LD (HL+),A */
    /* 01:47c9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:47c9 */     ctx->hl++;
    /* INC A */
    /* 01:47ca */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 01:47cb */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP $0b */
    /* 01:47cc */     gb_cp8(ctx, 0x0b);
    /* JR C,-10 */
    /* 01:47ce */     if (ctx->f_c) {
        ctx->pc = 0x47c6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x47d0;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    goto loc_47d0; /* fallthrough */
loc_47cd:
    /* DEC BC */
    /* 01:47cd */     ctx->bc--;
    /* JR C,-10 */
    /* 01:47ce */     if (ctx->f_c) {
        ctx->pc = 0x47c6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x47d0;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_47d0:
    /* RET */
    /* 01:47d0 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:47e7 */
void func_01_47e7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44d9: goto loc_44d9;
        case 0x47e7: goto loc_47e7;
        case 0x47ec: goto loc_47ec;
        default: break;
    }

loc_44d9:
    /* LD HL,$db96 */
    /* 01:44d9 */     ctx->hl = 0xdb96;
    /* INC (HL) */
    /* 01:44dc */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 01:44dd */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_47e7:
    /* LD C,B */
    /* 01:47e7 */     ctx->c = ctx->b;
    /* SBC A,B */
    /* 01:47e8 */     gb_sbc8(ctx, ctx->b);
    /* LD C,C */
    /* 01:47e9 */     ctx->c = ctx->c;
    /* RLCA */
    /* 01:47ea */     gb_rlca(ctx);
    /* LD C,D */
    /* 01:47eb */     ctx->c = ctx->d;
    ctx->pc = 0x47ec;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_47ec:
    /* LD A,$04 */
    /* 01:47ec */     ctx->a = 0x04;
    /* LD ($d6fe),A */
    /* 01:47ee */     gb_write8(ctx, 0xd6fe, ctx->a);
    /* XOR A */
    /* 01:47f1 */     gb_xor8(ctx, ctx->a);
    /* LD ($d000),A */
    /* 01:47f2 */     gb_write8(ctx, 0xd000, ctx->a);
    /* JP $44d9 */
    /* 01:47f5 */     gb_tick(ctx, 16);
    ctx->pc = 0x44d9; return;
}

/* Function at 01:47f7 */
void func_01_47f7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44d9: goto loc_44d9;
        case 0x47f7: goto loc_47f7;
        default: break;
    }

loc_44d9:
    /* LD HL,$db96 */
    /* 01:44d9 */     ctx->hl = 0xdb96;
    /* INC (HL) */
    /* 01:44dc */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 01:44dd */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_47f7:
    /* LD B,H */
    /* 01:47f7 */     ctx->b = ctx->h;
    /* LD A,$08 */
    /* 01:47f8 */     ctx->a = 0x08;
    /* LD ($d6fe),A */
    /* 01:47fa */     gb_write8(ctx, 0xd6fe, ctx->a);
    /* JP $44d9 */
    /* 01:47fd */     gb_tick(ctx, 16);
    ctx->pc = 0x44d9; return;
}

/* Function at 01:47ff */
void func_01_47ff(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44d9: goto loc_44d9;
        case 0x47ff: goto loc_47ff;
        case 0x4803: goto loc_4803;
        case 0x4806: goto loc_4806;
        default: break;
    }

loc_44d9:
    /* LD HL,$db96 */
    /* 01:44d9 */     ctx->hl = 0xdb96;
    /* INC (HL) */
    /* 01:44dc */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 01:44dd */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_47ff:
    /* LD B,H */
    /* 01:47ff */     ctx->b = ctx->h;
    /* CALL $4da9 */
    /* 01:4800 */     gb_push16(ctx, 0x4803);
    ctx->pc = 0x4da9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_4803:
    /* CALL $4dd9 */
    /* 01:4803 */     gb_push16(ctx, 0x4806);
    ctx->pc = 0x4dd9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4806:
    /* JP $44d9 */
    /* 01:4806 */     gb_tick(ctx, 16);
    ctx->pc = 0x44d9; return;
}

/* Function at 01:480e */
void func_01_480e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44d9: goto loc_44d9;
        case 0x480e: goto loc_480e;
        case 0x4816: goto loc_4816;
        case 0x4821: goto loc_4821;
        case 0x4824: goto loc_4824;
        case 0x482b: goto loc_482b;
        case 0x4839: goto loc_4839;
        case 0x4840: goto loc_4840;
        case 0x484e: goto loc_484e;
        default: break;
    }

loc_44d9:
    /* LD HL,$db96 */
    /* 01:44d9 */     ctx->hl = 0xdb96;
    /* INC (HL) */
    /* 01:44dc */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 01:44dd */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_480e:
    /* LD B,H */
    /* 01:480e */     ctx->b = ctx->h;
    /* LD A,($dba7) */
    /* 01:480f */     ctx->a = gb_read8(ctx, 0xdba7);
    /* AND $01 */
    /* 01:4812 */     gb_and8(ctx, 0x01);
    /* JR Z,14 */
    /* 01:4814 */     if (ctx->f_z) {
        ctx->pc = 0x4824;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4816;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4816:
    /* LD A,($dc00) */
    /* 01:4816 */     ctx->a = gb_read8(ctx, 0xdc00);
    /* LD H,A */
    /* 01:4819 */     ctx->h = ctx->a;
    /* LD A,($dc01) */
    /* 01:481a */     ctx->a = gb_read8(ctx, 0xdc01);
    /* LD L,A */
    /* 01:481d */     ctx->l = ctx->a;
    /* LD DE,$98e7 */
    /* 01:481e */     ctx->de = 0x98e7;
    ctx->pc = 0x4821;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4821:
    /* CALL $4f50 */
    /* 01:4821 */     gb_push16(ctx, 0x4824);
    ctx->pc = 0x4f50;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4824:
    /* LD A,($dba7) */
    /* 01:4824 */     ctx->a = gb_read8(ctx, 0xdba7);
    /* AND $02 */
    /* 01:4827 */     gb_and8(ctx, 0x02);
    /* JR Z,14 */
    /* 01:4829 */     if (ctx->f_z) {
        ctx->pc = 0x4839;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x482b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_482b:
    /* LD A,($dc02) */
    /* 01:482b */     ctx->a = gb_read8(ctx, 0xdc02);
    /* LD H,A */
    /* 01:482e */     ctx->h = ctx->a;
    /* LD A,($dc03) */
    /* 01:482f */     ctx->a = gb_read8(ctx, 0xdc03);
    /* LD L,A */
    /* 01:4832 */     ctx->l = ctx->a;
    /* LD DE,$9947 */
    /* 01:4833 */     ctx->de = 0x9947;
    /* CALL $4f50 */
    /* 01:4836 */     gb_push16(ctx, 0x4839);
    ctx->pc = 0x4f50;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_4839:
    /* LD A,($dba7) */
    /* 01:4839 */     ctx->a = gb_read8(ctx, 0xdba7);
    /* AND $04 */
    /* 01:483c */     gb_and8(ctx, 0x04);
    /* JR Z,14 */
    /* 01:483e */     if (ctx->f_z) {
        ctx->pc = 0x484e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4840;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4840:
    /* LD A,($dc04) */
    /* 01:4840 */     ctx->a = gb_read8(ctx, 0xdc04);
    /* LD H,A */
    /* 01:4843 */     ctx->h = ctx->a;
    /* LD A,($dc05) */
    /* 01:4844 */     ctx->a = gb_read8(ctx, 0xdc05);
    /* LD L,A */
    /* 01:4847 */     ctx->l = ctx->a;
    /* LD DE,$99a7 */
    /* 01:4848 */     ctx->de = 0x99a7;
    /* CALL $4f50 */
    /* 01:484b */     gb_push16(ctx, 0x484e);
    ctx->pc = 0x4f50;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_484e:
    /* JP $44d9 */
    /* 01:484e */     gb_tick(ctx, 16);
    ctx->pc = 0x44d9; return;
}

/* Function at 01:4828 */
void func_01_4828(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44d9: goto loc_44d9;
        case 0x4828: goto loc_4828;
        case 0x482b: goto loc_482b;
        case 0x4839: goto loc_4839;
        case 0x4840: goto loc_4840;
        case 0x484e: goto loc_484e;
        default: break;
    }

loc_44d9:
    /* LD HL,$db96 */
    /* 01:44d9 */     ctx->hl = 0xdb96;
    /* INC (HL) */
    /* 01:44dc */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 01:44dd */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_4828:
    /* LD (BC),A */
    /* 01:4828 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR Z,14 */
    /* 01:4829 */     if (ctx->f_z) {
        ctx->pc = 0x4839;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x482b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_482b:
    /* LD A,($dc02) */
    /* 01:482b */     ctx->a = gb_read8(ctx, 0xdc02);
    /* LD H,A */
    /* 01:482e */     ctx->h = ctx->a;
    /* LD A,($dc03) */
    /* 01:482f */     ctx->a = gb_read8(ctx, 0xdc03);
    /* LD L,A */
    /* 01:4832 */     ctx->l = ctx->a;
    /* LD DE,$9947 */
    /* 01:4833 */     ctx->de = 0x9947;
    /* CALL $4f50 */
    /* 01:4836 */     gb_push16(ctx, 0x4839);
    ctx->pc = 0x4f50;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_4839:
    /* LD A,($dba7) */
    /* 01:4839 */     ctx->a = gb_read8(ctx, 0xdba7);
    /* AND $04 */
    /* 01:483c */     gb_and8(ctx, 0x04);
    /* JR Z,14 */
    /* 01:483e */     if (ctx->f_z) {
        ctx->pc = 0x484e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4840;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4840:
    /* LD A,($dc04) */
    /* 01:4840 */     ctx->a = gb_read8(ctx, 0xdc04);
    /* LD H,A */
    /* 01:4843 */     ctx->h = ctx->a;
    /* LD A,($dc05) */
    /* 01:4844 */     ctx->a = gb_read8(ctx, 0xdc05);
    /* LD L,A */
    /* 01:4847 */     ctx->l = ctx->a;
    /* LD DE,$99a7 */
    /* 01:4848 */     ctx->de = 0x99a7;
    /* CALL $4f50 */
    /* 01:484b */     gb_push16(ctx, 0x484e);
    ctx->pc = 0x4f50;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_484e:
    /* JP $44d9 */
    /* 01:484e */     gb_tick(ctx, 16);
    ctx->pc = 0x44d9; return;
}

/* Function at 01:4853 */
void func_01_4853(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4853: goto loc_4853;
        case 0x4854: goto loc_4854;
        case 0x4855: goto loc_4855;
        case 0x4870: goto loc_4870;
        case 0x4874: goto loc_4874;
        case 0x4878: goto loc_4878;
        case 0x4882: goto loc_4882;
        case 0x4884: goto loc_4884;
        case 0x488b: goto loc_488b;
        case 0x4897: goto loc_4897;
        case 0x48a0: goto loc_48a0;
        case 0x48ac: goto loc_48ac;
        case 0x48b3: goto loc_48b3;
        default: break;
    }

loc_4853:
    /* LD (HL),B */
    /* 01:4853 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x4854;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4854:
    /* LD C,L */
    /* 01:4854 */     ctx->c = ctx->l;
    ctx->pc = 0x4855;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4855:
    /* PUSH DE */
    /* 01:4855 */     gb_push16(ctx, ctx->de);
    /* LD A,($d600) */
    /* 01:4856 */     ctx->a = gb_read8(ctx, 0xd600);
    /* LD E,A */
    /* 01:4859 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:485a */     ctx->d = 0x00;
    /* LD HL,$d601 */
    /* 01:485c */     ctx->hl = 0xd601;
    /* ADD HL,DE */
    /* 01:485f */     gb_add16(ctx, ctx->de);
    /* ADD A,$10 */
    /* 01:4860 */     gb_add8(ctx, 0x10);
    /* LD ($d600),A */
    /* 01:4862 */     gb_write8(ctx, 0xd600, ctx->a);
    /* LD A,B */
    /* 01:4865 */     ctx->a = ctx->b;
    /* LD (HL+),A */
    /* 01:4866 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4866 */     ctx->hl++;
    /* LD A,C */
    /* 01:4867 */     ctx->a = ctx->c;
    /* LD (HL+),A */
    /* 01:4868 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4868 */     ctx->hl++;
    /* LD A,$04 */
    /* 01:4869 */     ctx->a = 0x04;
    /* LD (HL+),A */
    /* 01:486b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:486b */     ctx->hl++;
    /* POP DE */
    /* 01:486c */     ctx->de = gb_pop16(ctx);
    /* PUSH DE */
    /* 01:486d */     gb_push16(ctx, ctx->de);
    /* LD A,$05 */
    /* 01:486e */     ctx->a = 0x05;
    ctx->pc = 0x4870;
    gb_tick(ctx, 164);
    if (ctx->stopped) return;
loc_4870:
    /* LDH ($FF00+$d7),A */
    /* 01:4870 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD A,(DE) */
    /* 01:4872 */     ctx->a = gb_read8(ctx, ctx->de);
    /* AND A */
    /* 01:4873 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x4874;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4874:
    /* LD A,$7e */
    /* 01:4874 */     ctx->a = 0x7e;
    /* JR Z,12 */
    /* 01:4876 */     if (ctx->f_z) {
        ctx->pc = 0x4884;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4878;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4878:
    /* LD A,(DE) */
    /* 01:4878 */     ctx->a = gb_read8(ctx, ctx->de);
    /* DEC A */
    /* 01:4879 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* PUSH BC */
    /* 01:487a */     gb_push16(ctx, ctx->bc);
    /* PUSH HL */
    /* 01:487b */     gb_push16(ctx, ctx->hl);
    /* LD C,A */
    /* 01:487c */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 01:487d */     ctx->b = 0x00;
    /* CALL $0c21 */
    /* 01:487f */     gb_push16(ctx, 0x4882);
    ctx->pc = 0xc21;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_4882:
    /* POP HL */
    /* 01:4882 */     ctx->hl = gb_pop16(ctx);
    /* POP BC */
    /* 01:4883 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x4884;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4884:
    /* LD (HL+),A */
    /* 01:4884 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4884 */     ctx->hl++;
    /* INC DE */
    /* 01:4885 */     ctx->de++;
    /* LDH A,($FF00+$d7) */
    /* 01:4886 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* DEC A */
    /* 01:4888 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JR NZ,-27 */
    /* 01:4889 */     if (!ctx->f_z) {
        ctx->pc = 0x4870;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x488b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_488b:
    /* LD A,B */
    /* 01:488b */     ctx->a = ctx->b;
    /* LD (HL+),A */
    /* 01:488c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:488c */     ctx->hl++;
    /* LD A,C */
    /* 01:488d */     ctx->a = ctx->c;
    /* SUB $20 */
    /* 01:488e */     gb_sub8(ctx, 0x20);
    /* LD (HL+),A */
    /* 01:4890 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4890 */     ctx->hl++;
    /* LD A,$04 */
    /* 01:4891 */     ctx->a = 0x04;
    /* LD (HL+),A */
    /* 01:4893 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4893 */     ctx->hl++;
    /* POP DE */
    /* 01:4894 */     ctx->de = gb_pop16(ctx);
    /* LD A,$05 */
    /* 01:4895 */     ctx->a = 0x05;
    ctx->pc = 0x4897;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_4897:
    /* LDH ($FF00+$d7),A */
    /* 01:4897 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD A,(DE) */
    /* 01:4899 */     ctx->a = gb_read8(ctx, ctx->de);
    /* AND A */
    /* 01:489a */     gb_and8(ctx, ctx->a);
    /* JR 3 */
    /* 01:489b */     gb_tick(ctx, 12);
    ctx->pc = 0x48a0; return;
loc_48a0:
    /* LD A,$7e */
    /* 01:48a0 */     ctx->a = 0x7e;
    /* JR 8 */
    /* 01:48a2 */     gb_tick(ctx, 12);
    ctx->pc = 0x48ac; return;
loc_48ac:
    /* LD (HL+),A */
    /* 01:48ac */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:48ac */     ctx->hl++;
    /* INC DE */
    /* 01:48ad */     ctx->de++;
    /* LDH A,($FF00+$d7) */
    /* 01:48ae */     ctx->a = gb_read8(ctx, 0xffd7);
    /* DEC A */
    /* 01:48b0 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JR NZ,-28 */
    /* 01:48b1 */     if (!ctx->f_z) {
        ctx->pc = 0x4897;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x48b3;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_48b3:
    /* XOR A */
    /* 01:48b3 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:48b4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:48b5 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 01:485b */
void func_01_485b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x485b: goto loc_485b;
        case 0x4870: goto loc_4870;
        case 0x4874: goto loc_4874;
        case 0x4878: goto loc_4878;
        case 0x4882: goto loc_4882;
        case 0x4884: goto loc_4884;
        case 0x488b: goto loc_488b;
        case 0x4897: goto loc_4897;
        case 0x48a0: goto loc_48a0;
        case 0x48ac: goto loc_48ac;
        case 0x48b3: goto loc_48b3;
        default: break;
    }

loc_485b:
    /* NOP */
    /* 01:485b */     /* NOP */
    /* LD HL,$d601 */
    /* 01:485c */     ctx->hl = 0xd601;
    /* ADD HL,DE */
    /* 01:485f */     gb_add16(ctx, ctx->de);
    /* ADD A,$10 */
    /* 01:4860 */     gb_add8(ctx, 0x10);
    /* LD ($d600),A */
    /* 01:4862 */     gb_write8(ctx, 0xd600, ctx->a);
    /* LD A,B */
    /* 01:4865 */     ctx->a = ctx->b;
    /* LD (HL+),A */
    /* 01:4866 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4866 */     ctx->hl++;
    /* LD A,C */
    /* 01:4867 */     ctx->a = ctx->c;
    /* LD (HL+),A */
    /* 01:4868 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4868 */     ctx->hl++;
    /* LD A,$04 */
    /* 01:4869 */     ctx->a = 0x04;
    /* LD (HL+),A */
    /* 01:486b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:486b */     ctx->hl++;
    /* POP DE */
    /* 01:486c */     ctx->de = gb_pop16(ctx);
    /* PUSH DE */
    /* 01:486d */     gb_push16(ctx, ctx->de);
    /* LD A,$05 */
    /* 01:486e */     ctx->a = 0x05;
    ctx->pc = 0x4870;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
loc_4870:
    /* LDH ($FF00+$d7),A */
    /* 01:4870 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD A,(DE) */
    /* 01:4872 */     ctx->a = gb_read8(ctx, ctx->de);
    /* AND A */
    /* 01:4873 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x4874;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4874:
    /* LD A,$7e */
    /* 01:4874 */     ctx->a = 0x7e;
    /* JR Z,12 */
    /* 01:4876 */     if (ctx->f_z) {
        ctx->pc = 0x4884;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4878;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4878:
    /* LD A,(DE) */
    /* 01:4878 */     ctx->a = gb_read8(ctx, ctx->de);
    /* DEC A */
    /* 01:4879 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* PUSH BC */
    /* 01:487a */     gb_push16(ctx, ctx->bc);
    /* PUSH HL */
    /* 01:487b */     gb_push16(ctx, ctx->hl);
    /* LD C,A */
    /* 01:487c */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 01:487d */     ctx->b = 0x00;
    /* CALL $0c21 */
    /* 01:487f */     gb_push16(ctx, 0x4882);
    ctx->pc = 0xc21;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_4882:
    /* POP HL */
    /* 01:4882 */     ctx->hl = gb_pop16(ctx);
    /* POP BC */
    /* 01:4883 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x4884;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4884:
    /* LD (HL+),A */
    /* 01:4884 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4884 */     ctx->hl++;
    /* INC DE */
    /* 01:4885 */     ctx->de++;
    /* LDH A,($FF00+$d7) */
    /* 01:4886 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* DEC A */
    /* 01:4888 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JR NZ,-27 */
    /* 01:4889 */     if (!ctx->f_z) {
        ctx->pc = 0x4870;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x488b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_488b:
    /* LD A,B */
    /* 01:488b */     ctx->a = ctx->b;
    /* LD (HL+),A */
    /* 01:488c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:488c */     ctx->hl++;
    /* LD A,C */
    /* 01:488d */     ctx->a = ctx->c;
    /* SUB $20 */
    /* 01:488e */     gb_sub8(ctx, 0x20);
    /* LD (HL+),A */
    /* 01:4890 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4890 */     ctx->hl++;
    /* LD A,$04 */
    /* 01:4891 */     ctx->a = 0x04;
    /* LD (HL+),A */
    /* 01:4893 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4893 */     ctx->hl++;
    /* POP DE */
    /* 01:4894 */     ctx->de = gb_pop16(ctx);
    /* LD A,$05 */
    /* 01:4895 */     ctx->a = 0x05;
    ctx->pc = 0x4897;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_4897:
    /* LDH ($FF00+$d7),A */
    /* 01:4897 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD A,(DE) */
    /* 01:4899 */     ctx->a = gb_read8(ctx, ctx->de);
    /* AND A */
    /* 01:489a */     gb_and8(ctx, ctx->a);
    /* JR 3 */
    /* 01:489b */     gb_tick(ctx, 12);
    ctx->pc = 0x48a0; return;
loc_48a0:
    /* LD A,$7e */
    /* 01:48a0 */     ctx->a = 0x7e;
    /* JR 8 */
    /* 01:48a2 */     gb_tick(ctx, 12);
    ctx->pc = 0x48ac; return;
loc_48ac:
    /* LD (HL+),A */
    /* 01:48ac */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:48ac */     ctx->hl++;
    /* INC DE */
    /* 01:48ad */     ctx->de++;
    /* LDH A,($FF00+$d7) */
    /* 01:48ae */     ctx->a = gb_read8(ctx, 0xffd7);
    /* DEC A */
    /* 01:48b0 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JR NZ,-28 */
    /* 01:48b1 */     if (!ctx->f_z) {
        ctx->pc = 0x4897;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x48b3;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_48b3:
    /* XOR A */
    /* 01:48b3 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:48b4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:48b5 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 01:489d */
void func_01_489d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4897: goto loc_4897;
        case 0x489d: goto loc_489d;
        case 0x48a0: goto loc_48a0;
        case 0x48ac: goto loc_48ac;
        case 0x48b3: goto loc_48b3;
        default: break;
    }

loc_4897:
    /* LDH ($FF00+$d7),A */
    /* 01:4897 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD A,(DE) */
    /* 01:4899 */     ctx->a = gb_read8(ctx, ctx->de);
    /* AND A */
    /* 01:489a */     gb_and8(ctx, ctx->a);
    /* JR 3 */
    /* 01:489b */     gb_tick(ctx, 12);
    ctx->pc = 0x48a0; return;
loc_489d:
    /* DEC A */
    /* 01:489d */     ctx->a = gb_dec8(ctx, ctx->a);
    /* AND $c0 */
    /* 01:489e */     gb_and8(ctx, 0xc0);
    ctx->pc = 0x48a0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_48a0:
    /* LD A,$7e */
    /* 01:48a0 */     ctx->a = 0x7e;
    /* JR 8 */
    /* 01:48a2 */     gb_tick(ctx, 12);
    ctx->pc = 0x48ac; return;
loc_48ac:
    /* LD (HL+),A */
    /* 01:48ac */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:48ac */     ctx->hl++;
    /* INC DE */
    /* 01:48ad */     ctx->de++;
    /* LDH A,($FF00+$d7) */
    /* 01:48ae */     ctx->a = gb_read8(ctx, 0xffd7);
    /* DEC A */
    /* 01:48b0 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JR NZ,-28 */
    /* 01:48b1 */     if (!ctx->f_z) {
        ctx->pc = 0x4897;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x48b3;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_48b3:
    /* XOR A */
    /* 01:48b3 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:48b4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:48b5 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 01:48a4 */
void func_01_48a4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4897: goto loc_4897;
        case 0x48a0: goto loc_48a0;
        case 0x48a4: goto loc_48a4;
        case 0x48ab: goto loc_48ab;
        case 0x48ac: goto loc_48ac;
        case 0x48b3: goto loc_48b3;
        default: break;
    }

loc_4897:
    /* LDH ($FF00+$d7),A */
    /* 01:4897 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD A,(DE) */
    /* 01:4899 */     ctx->a = gb_read8(ctx, ctx->de);
    /* AND A */
    /* 01:489a */     gb_and8(ctx, ctx->a);
    /* JR 3 */
    /* 01:489b */     gb_tick(ctx, 12);
    ctx->pc = 0x48a0; return;
loc_48a0:
    /* LD A,$7e */
    /* 01:48a0 */     ctx->a = 0x7e;
    /* JR 8 */
    /* 01:48a2 */     gb_tick(ctx, 12);
    ctx->pc = 0x48ac; return;
loc_48a4:
    /* LD A,(DE) */
    /* 01:48a4 */     ctx->a = gb_read8(ctx, ctx->de);
    /* AND $80 */
    /* 01:48a5 */     gb_and8(ctx, 0x80);
    /* LD A,$c8 */
    /* 01:48a7 */     ctx->a = 0xc8;
    /* JR Z,1 */
    /* 01:48a9 */     if (ctx->f_z) {
        ctx->pc = 0x48ac;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x48ab;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_48ab:
    /* INC A */
    /* 01:48ab */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x48ac;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_48ac:
    /* LD (HL+),A */
    /* 01:48ac */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:48ac */     ctx->hl++;
    /* INC DE */
    /* 01:48ad */     ctx->de++;
    /* LDH A,($FF00+$d7) */
    /* 01:48ae */     ctx->a = gb_read8(ctx, 0xffd7);
    /* DEC A */
    /* 01:48b0 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JR NZ,-28 */
    /* 01:48b1 */     if (!ctx->f_z) {
        ctx->pc = 0x4897;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x48b3;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_48b3:
    /* XOR A */
    /* 01:48b3 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:48b4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:48b5 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 01:48b6 */
void func_01_48b6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44d9: goto loc_44d9;
        case 0x48b6: goto loc_48b6;
        case 0x48bc: goto loc_48bc;
        case 0x48c2: goto loc_48c2;
        case 0x48c5: goto loc_48c5;
        case 0x48cd: goto loc_48cd;
        case 0x48cf: goto loc_48cf;
        case 0x48d2: goto loc_48d2;
        case 0x48d7: goto loc_48d7;
        case 0x48e4: goto loc_48e4;
        default: break;
    }

loc_44d9:
    /* LD HL,$db96 */
    /* 01:44d9 */     ctx->hl = 0xdb96;
    /* INC (HL) */
    /* 01:44dc */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 01:44dd */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_48b6:
    /* LD A,($d47b) */
    /* 01:48b6 */     ctx->a = gb_read8(ctx, 0xd47b);
    /* AND A */
    /* 01:48b9 */     gb_and8(ctx, ctx->a);
    /* JR Z,9 */
    /* 01:48ba */     if (ctx->f_z) {
        ctx->pc = 0x48c5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x48bc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_48bc:
    /* XOR A */
    /* 01:48bc */     gb_xor8(ctx, ctx->a);
    /* LD ($d47b),A */
    /* 01:48bd */     gb_write8(ctx, 0xd47b, ctx->a);
    /* LD A,$11 */
    /* 01:48c0 */     ctx->a = 0x11;
    ctx->pc = 0x48c2;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_48c2:
    /* LD ($d368),A */
    /* 01:48c2 */     gb_write8(ctx, 0xd368, ctx->a);
    ctx->pc = 0x48c5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_48c5:
    /* LD A,($dba7) */
    /* 01:48c5 */     ctx->a = gb_read8(ctx, 0xdba7);
    /* AND A */
    /* 01:48c8 */     gb_and8(ctx, ctx->a);
    /* LD A,$03 */
    /* 01:48c9 */     ctx->a = 0x03;
    /* JR Z,2 */
    /* 01:48cb */     if (ctx->f_z) {
        ctx->pc = 0x48cf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x48cd;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_48cd:
    /* LD A,$04 */
    /* 01:48cd */     ctx->a = 0x04;
    ctx->pc = 0x48cf;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_48cf:
    /* LD ($d6ff),A */
    /* 01:48cf */     gb_write8(ctx, 0xd6ff, ctx->a);
    ctx->pc = 0x48d2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_48d2:
    /* LD A,$e4 */
    /* 01:48d2 */     ctx->a = 0xe4;
    /* LD ($db97),A */
    /* 01:48d4 */     gb_write8(ctx, 0xdb97, ctx->a);
    ctx->pc = 0x48d7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_48d7:
    /* LD A,$1c */
    /* 01:48d7 */     ctx->a = 0x1c;
    /* LD ($db98),A */
    /* 01:48d9 */     gb_write8(ctx, 0xdb98, ctx->a);
    /* LD A,$e4 */
    /* 01:48dc */     ctx->a = 0xe4;
    /* LD ($db99),A */
    /* 01:48de */     gb_write8(ctx, 0xdb99, ctx->a);
    /* CALL $0900 */
    /* 01:48e1 */     gb_push16(ctx, 0x48e4);
    ctx->pc = 0x900;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_48e4:
    /* JP $44d9 */
    /* 01:48e4 */     gb_tick(ctx, 16);
    ctx->pc = 0x44d9; return;
}

/* Function at 01:48b8 */
void func_01_48b8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44d9: goto loc_44d9;
        case 0x48b8: goto loc_48b8;
        case 0x48bb: goto loc_48bb;
        case 0x48bc: goto loc_48bc;
        case 0x48c2: goto loc_48c2;
        case 0x48c5: goto loc_48c5;
        case 0x48cd: goto loc_48cd;
        case 0x48cf: goto loc_48cf;
        case 0x48d2: goto loc_48d2;
        case 0x48d7: goto loc_48d7;
        case 0x48e4: goto loc_48e4;
        default: break;
    }

loc_44d9:
    /* LD HL,$db96 */
    /* 01:44d9 */     ctx->hl = 0xdb96;
    /* INC (HL) */
    /* 01:44dc */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 01:44dd */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_48b8:
    /* CALL NC,$28a7 */
    /* 01:48b8 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x48bb);
        ctx->pc = 0x28a7;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x48bb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_48bb:
    /* ADD HL,BC */
    /* 01:48bb */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x48bc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_48bc:
    /* XOR A */
    /* 01:48bc */     gb_xor8(ctx, ctx->a);
    /* LD ($d47b),A */
    /* 01:48bd */     gb_write8(ctx, 0xd47b, ctx->a);
    /* LD A,$11 */
    /* 01:48c0 */     ctx->a = 0x11;
    ctx->pc = 0x48c2;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_48c2:
    /* LD ($d368),A */
    /* 01:48c2 */     gb_write8(ctx, 0xd368, ctx->a);
    ctx->pc = 0x48c5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_48c5:
    /* LD A,($dba7) */
    /* 01:48c5 */     ctx->a = gb_read8(ctx, 0xdba7);
    /* AND A */
    /* 01:48c8 */     gb_and8(ctx, ctx->a);
    /* LD A,$03 */
    /* 01:48c9 */     ctx->a = 0x03;
    /* JR Z,2 */
    /* 01:48cb */     if (ctx->f_z) {
        ctx->pc = 0x48cf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x48cd;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_48cd:
    /* LD A,$04 */
    /* 01:48cd */     ctx->a = 0x04;
    ctx->pc = 0x48cf;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_48cf:
    /* LD ($d6ff),A */
    /* 01:48cf */     gb_write8(ctx, 0xd6ff, ctx->a);
    ctx->pc = 0x48d2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_48d2:
    /* LD A,$e4 */
    /* 01:48d2 */     ctx->a = 0xe4;
    /* LD ($db97),A */
    /* 01:48d4 */     gb_write8(ctx, 0xdb97, ctx->a);
    ctx->pc = 0x48d7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_48d7:
    /* LD A,$1c */
    /* 01:48d7 */     ctx->a = 0x1c;
    /* LD ($db98),A */
    /* 01:48d9 */     gb_write8(ctx, 0xdb98, ctx->a);
    /* LD A,$e4 */
    /* 01:48dc */     ctx->a = 0xe4;
    /* LD ($db99),A */
    /* 01:48de */     gb_write8(ctx, 0xdb99, ctx->a);
    /* CALL $0900 */
    /* 01:48e1 */     gb_push16(ctx, 0x48e4);
    ctx->pc = 0x900;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_48e4:
    /* JP $44d9 */
    /* 01:48e4 */     gb_tick(ctx, 16);
    ctx->pc = 0x44d9; return;
}

/* Function at 01:48ca */
void func_01_48ca(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44d9: goto loc_44d9;
        case 0x48ca: goto loc_48ca;
        case 0x48cd: goto loc_48cd;
        case 0x48cf: goto loc_48cf;
        case 0x48d2: goto loc_48d2;
        case 0x48d7: goto loc_48d7;
        case 0x48e4: goto loc_48e4;
        default: break;
    }

loc_44d9:
    /* LD HL,$db96 */
    /* 01:44d9 */     ctx->hl = 0xdb96;
    /* INC (HL) */
    /* 01:44dc */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 01:44dd */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_48ca:
    /* INC BC */
    /* 01:48ca */     ctx->bc++;
    /* JR Z,2 */
    /* 01:48cb */     if (ctx->f_z) {
        ctx->pc = 0x48cf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x48cd;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_48cd:
    /* LD A,$04 */
    /* 01:48cd */     ctx->a = 0x04;
    ctx->pc = 0x48cf;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_48cf:
    /* LD ($d6ff),A */
    /* 01:48cf */     gb_write8(ctx, 0xd6ff, ctx->a);
    ctx->pc = 0x48d2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_48d2:
    /* LD A,$e4 */
    /* 01:48d2 */     ctx->a = 0xe4;
    /* LD ($db97),A */
    /* 01:48d4 */     gb_write8(ctx, 0xdb97, ctx->a);
    ctx->pc = 0x48d7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_48d7:
    /* LD A,$1c */
    /* 01:48d7 */     ctx->a = 0x1c;
    /* LD ($db98),A */
    /* 01:48d9 */     gb_write8(ctx, 0xdb98, ctx->a);
    /* LD A,$e4 */
    /* 01:48dc */     ctx->a = 0xe4;
    /* LD ($db99),A */
    /* 01:48de */     gb_write8(ctx, 0xdb99, ctx->a);
    /* CALL $0900 */
    /* 01:48e1 */     gb_push16(ctx, 0x48e4);
    ctx->pc = 0x900;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_48e4:
    /* JP $44d9 */
    /* 01:48e4 */     gb_tick(ctx, 16);
    ctx->pc = 0x44d9; return;
}

/* Function at 01:48e7 */
void func_01_48e7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44d9: goto loc_44d9;
        case 0x48e7: goto loc_48e7;
        case 0x48ee: goto loc_48ee;
        case 0x48f4: goto loc_48f4;
        case 0x48f7: goto loc_48f7;
        case 0x48fd: goto loc_48fd;
        case 0x4905: goto loc_4905;
        case 0x4906: goto loc_4906;
        case 0x490c: goto loc_490c;
        case 0x4915: goto loc_4915;
        case 0x4918: goto loc_4918;
        case 0x491f: goto loc_491f;
        case 0x4920: goto loc_4920;
        case 0x4923: goto loc_4923;
        case 0x492a: goto loc_492a;
        case 0x4930: goto loc_4930;
        case 0x4933: goto loc_4933;
        case 0x4938: goto loc_4938;
        case 0x493b: goto loc_493b;
        case 0x4941: goto loc_4941;
        case 0x4944: goto loc_4944;
        case 0x4949: goto loc_4949;
        case 0x494b: goto loc_494b;
        case 0x4950: goto loc_4950;
        case 0x4954: goto loc_4954;
        case 0x4955: goto loc_4955;
        case 0x4957: goto loc_4957;
        case 0x4960: goto loc_4960;
        case 0x4967: goto loc_4967;
        case 0x4968: goto loc_4968;
        case 0x497e: goto loc_497e;
        case 0x4982: goto loc_4982;
        default: break;
    }

loc_44d9:
    /* LD HL,$db96 */
    /* 01:44d9 */     ctx->hl = 0xdb96;
    /* INC (HL) */
    /* 01:44dc */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 01:44dd */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_48e7:
    /* DEC SP */
    /* 01:48e7 */     ctx->sp--;
    /* LD D,E */
    /* 01:48e8 */     ctx->d = ctx->e;
    /* LD L,E */
    /* 01:48e9 */     ctx->l = ctx->e;
    /* ADD A,E */
    /* 01:48ea */     gb_add8(ctx, ctx->e);
    /* CALL $6c6b */
    /* 01:48eb */     gb_push16(ctx, 0x48ee);
    ctx->pc = 0x6c6b;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_48ee:
    /* LDH A,($FF00+$cc) */
    /* 01:48ee */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $90 */
    /* 01:48f0 */     gb_and8(ctx, 0x90);
    /* JR Z,3 */
    /* 01:48f2 */     if (ctx->f_z) {
        ctx->pc = 0x48f7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x48f4;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_48f4:
    /* JP $44d9 */
    /* 01:48f4 */     gb_tick(ctx, 16);
    ctx->pc = 0x44d9; return;
loc_48f7:
    /* LDH A,($FF00+$cc) */
    /* 01:48f7 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $0c */
    /* 01:48f9 */     gb_and8(ctx, 0x0c);
    /* JR Z,38 */
    /* 01:48fb */     if (ctx->f_z) {
        ctx->pc = 0x4923;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x48fd;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_48fd:
    /* LD C,$02 */
    /* 01:48fd */     ctx->c = 0x02;
    /* LD A,($dba7) */
    /* 01:48ff */     ctx->a = gb_read8(ctx, 0xdba7);
    /* AND A */
    /* 01:4902 */     gb_and8(ctx, ctx->a);
    /* JR Z,1 */
    /* 01:4903 */     if (ctx->f_z) {
        ctx->pc = 0x4906;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4905;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4905:
    /* INC C */
    /* 01:4905 */     ctx->c = gb_inc8(ctx, ctx->c);
    ctx->pc = 0x4906;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4906:
    /* LDH A,($FF00+$cc) */
    /* 01:4906 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* BIT 2,A */
    /* 01:4908 */     gb_bit(ctx, 2, ctx->a);
    /* JR NZ,12 */
    /* 01:490a */     if (!ctx->f_z) {
        ctx->pc = 0x4918;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x490c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_490c:
    /* LD A,($dba6) */
    /* 01:490c */     ctx->a = gb_read8(ctx, 0xdba6);
    /* ADD A,$01 */
    /* 01:490f */     gb_add8(ctx, 0x01);
    /* INC C */
    /* 01:4911 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CP C */
    /* 01:4912 */     gb_cp8(ctx, ctx->c);
    /* JR C,11 */
    /* 01:4913 */     if (ctx->f_c) {
        ctx->pc = 0x4920;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4915;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4915:
    /* XOR A */
    /* 01:4915 */     gb_xor8(ctx, ctx->a);
    /* JR 8 */
    /* 01:4916 */     gb_tick(ctx, 12);
    ctx->pc = 0x4920; return;
loc_4918:
    /* LD A,($dba6) */
    /* 01:4918 */     ctx->a = gb_read8(ctx, 0xdba6);
    /* SUB $01 */
    /* 01:491b */     gb_sub8(ctx, 0x01);
    /* JR NC,1 */
    /* 01:491d */     if (!ctx->f_c) {
        ctx->pc = 0x4920;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x491f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_491f:
    /* LD A,C */
    /* 01:491f */     ctx->a = ctx->c;
    ctx->pc = 0x4920;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4920:
    /* LD ($dba6),A */
    /* 01:4920 */     gb_write8(ctx, 0xdba6, ctx->a);
    ctx->pc = 0x4923;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4923:
    /* LD A,($dba6) */
    /* 01:4923 */     ctx->a = gb_read8(ctx, 0xdba6);
    /* CP $03 */
    /* 01:4926 */     gb_cp8(ctx, 0x03);
    /* JR NZ,45 */
    /* 01:4928 */     if (!ctx->f_z) {
        ctx->pc = 0x4957;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x492a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_492a:
    /* LDH A,($FF00+$cc) */
    /* 01:492a */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $03 */
    /* 01:492c */     gb_and8(ctx, 0x03);
    /* JR Z,11 */
    /* 01:492e */     if (ctx->f_z) {
        ctx->pc = 0x493b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4930;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4930:
    /* CALL $6c71 */
    /* 01:4930 */     gb_push16(ctx, 0x4933);
    ctx->pc = 0x6c71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4933:
    /* LD A,($d000) */
    /* 01:4933 */     ctx->a = gb_read8(ctx, 0xd000);
    /* XOR $01 */
    /* 01:4936 */     gb_xor8(ctx, 0x01);
    ctx->pc = 0x4938;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4938:
    /* LD ($d000),A */
    /* 01:4938 */     gb_write8(ctx, 0xd000, ctx->a);
    ctx->pc = 0x493b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_493b:
    /* LDH A,($FF00+$e7) */
    /* 01:493b */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $10 */
    /* 01:493d */     gb_and8(ctx, 0x10);
    /* JR NZ,22 */
    /* 01:493f */     if (!ctx->f_z) {
        ctx->pc = 0x4957;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4941;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4941:
    /* LD A,($d000) */
    /* 01:4941 */     ctx->a = gb_read8(ctx, 0xd000);
    ctx->pc = 0x4944;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4944:
    /* AND A */
    /* 01:4944 */     gb_and8(ctx, ctx->a);
    /* LD A,$2c */
    /* 01:4945 */     ctx->a = 0x2c;
    /* JR Z,2 */
    /* 01:4947 */     if (ctx->f_z) {
        ctx->pc = 0x494b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4949;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4949:
    /* LD A,$64 */
    /* 01:4949 */     ctx->a = 0x64;
    ctx->pc = 0x494b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_494b:
    /* LD HL,$c008 */
    /* 01:494b */     ctx->hl = 0xc008;
    /* LD (HL),$88 */
    /* 01:494e */     gb_write8(ctx, ctx->hl, 0x88);
    ctx->pc = 0x4950;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4950:
    /* INC HL */
    /* 01:4950 */     ctx->hl++;
    /* LD (HL+),A */
    /* 01:4951 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4951 */     ctx->hl++;
    /* LD A,$be */
    /* 01:4952 */     ctx->a = 0xbe;
    ctx->pc = 0x4954;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4954:
    /* LD (HL+),A */
    /* 01:4954 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4954 */     ctx->hl++;
    ctx->pc = 0x4955;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4955:
    /* XOR A */
    /* 01:4955 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:4956 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x4957;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4957:
    /* LD A,($dba6) */
    /* 01:4957 */     ctx->a = gb_read8(ctx, 0xdba6);
    /* LD E,A */
    /* 01:495a */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:495b */     ctx->d = 0x00;
    /* LD HL,$48e7 */
    /* 01:495d */     ctx->hl = 0x48e7;
    ctx->pc = 0x4960;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4960:
    /* ADD HL,DE */
    /* 01:4960 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$e7) */
    /* 01:4961 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $08 */
    /* 01:4963 */     gb_and8(ctx, 0x08);
    /* JR Z,23 */
    /* 01:4965 */     if (ctx->f_z) {
        ctx->pc = 0x497e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4967;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4967:
    /* LD A,(HL) */
    /* 01:4967 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x4968;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4968:
    /* LD HL,$c000 */
    /* 01:4968 */     ctx->hl = 0xc000;
    /* PUSH AF */
    /* 01:496b */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD (HL+),A */
    /* 01:496c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:496c */     ctx->hl++;
    /* LD A,$18 */
    /* 01:496d */     ctx->a = 0x18;
    /* LD (HL+),A */
    /* 01:496f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:496f */     ctx->hl++;
    /* XOR A */
    /* 01:4970 */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 01:4971 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4971 */     ctx->hl++;
    /* LD (HL+),A */
    /* 01:4972 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4972 */     ctx->hl++;
    /* POP AF */
    /* 01:4973 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL+),A */
    /* 01:4974 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4974 */     ctx->hl++;
    /* LD A,$20 */
    /* 01:4975 */     ctx->a = 0x20;
    /* LD (HL+),A */
    /* 01:4977 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4977 */     ctx->hl++;
    /* LD A,$02 */
    /* 01:4978 */     ctx->a = 0x02;
    /* LD (HL+),A */
    /* 01:497a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:497a */     ctx->hl++;
    /* XOR A */
    /* 01:497b */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:497c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:497d */     gb_ret(ctx);
    gb_tick(ctx, 152);
    return;
loc_497e:
    /* LD A,(HL) */
    /* 01:497e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c000 */
    /* 01:497f */     ctx->hl = 0xc000;
    ctx->pc = 0x4982;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4982:
    /* PUSH AF */
    /* 01:4982 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD (HL+),A */
    /* 01:4983 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4983 */     ctx->hl++;
    /* LD A,$18 */
    /* 01:4984 */     ctx->a = 0x18;
    /* LD (HL+),A */
    /* 01:4986 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4986 */     ctx->hl++;
    /* LD A,$02 */
    /* 01:4987 */     ctx->a = 0x02;
    /* LD (HL+),A */
    /* 01:4989 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4989 */     ctx->hl++;
    /* LD A,$20 */
    /* 01:498a */     ctx->a = 0x20;
    /* LD (HL+),A */
    /* 01:498c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:498c */     ctx->hl++;
    /* POP AF */
    /* 01:498d */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL+),A */
    /* 01:498e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:498e */     ctx->hl++;
    /* LD A,$20 */
    /* 01:498f */     ctx->a = 0x20;
    /* LD (HL+),A */
    /* 01:4991 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4991 */     ctx->hl++;
    /* XOR A */
    /* 01:4992 */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 01:4993 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4993 */     ctx->hl++;
    /* LD A,$20 */
    /* 01:4994 */     ctx->a = 0x20;
    /* LD (HL),A */
    /* 01:4996 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:4997 */     gb_ret(ctx);
    gb_tick(ctx, 152);
    return;
}

/* Function at 01:48fe */
void func_01_48fe(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x48fe: goto loc_48fe;
        case 0x4905: goto loc_4905;
        case 0x4906: goto loc_4906;
        case 0x490c: goto loc_490c;
        case 0x4915: goto loc_4915;
        case 0x4918: goto loc_4918;
        case 0x491f: goto loc_491f;
        case 0x4920: goto loc_4920;
        case 0x4923: goto loc_4923;
        case 0x492a: goto loc_492a;
        case 0x4930: goto loc_4930;
        case 0x4933: goto loc_4933;
        case 0x4938: goto loc_4938;
        case 0x493b: goto loc_493b;
        case 0x4941: goto loc_4941;
        case 0x4944: goto loc_4944;
        case 0x4949: goto loc_4949;
        case 0x494b: goto loc_494b;
        case 0x4950: goto loc_4950;
        case 0x4954: goto loc_4954;
        case 0x4955: goto loc_4955;
        case 0x4957: goto loc_4957;
        case 0x4960: goto loc_4960;
        case 0x4967: goto loc_4967;
        case 0x4968: goto loc_4968;
        case 0x497e: goto loc_497e;
        case 0x4982: goto loc_4982;
        default: break;
    }

loc_48fe:
    /* LD (BC),A */
    /* 01:48fe */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,($dba7) */
    /* 01:48ff */     ctx->a = gb_read8(ctx, 0xdba7);
    /* AND A */
    /* 01:4902 */     gb_and8(ctx, ctx->a);
    /* JR Z,1 */
    /* 01:4903 */     if (ctx->f_z) {
        ctx->pc = 0x4906;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4905;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4905:
    /* INC C */
    /* 01:4905 */     ctx->c = gb_inc8(ctx, ctx->c);
    ctx->pc = 0x4906;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4906:
    /* LDH A,($FF00+$cc) */
    /* 01:4906 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* BIT 2,A */
    /* 01:4908 */     gb_bit(ctx, 2, ctx->a);
    /* JR NZ,12 */
    /* 01:490a */     if (!ctx->f_z) {
        ctx->pc = 0x4918;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x490c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_490c:
    /* LD A,($dba6) */
    /* 01:490c */     ctx->a = gb_read8(ctx, 0xdba6);
    /* ADD A,$01 */
    /* 01:490f */     gb_add8(ctx, 0x01);
    /* INC C */
    /* 01:4911 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CP C */
    /* 01:4912 */     gb_cp8(ctx, ctx->c);
    /* JR C,11 */
    /* 01:4913 */     if (ctx->f_c) {
        ctx->pc = 0x4920;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4915;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4915:
    /* XOR A */
    /* 01:4915 */     gb_xor8(ctx, ctx->a);
    /* JR 8 */
    /* 01:4916 */     gb_tick(ctx, 12);
    ctx->pc = 0x4920; return;
loc_4918:
    /* LD A,($dba6) */
    /* 01:4918 */     ctx->a = gb_read8(ctx, 0xdba6);
    /* SUB $01 */
    /* 01:491b */     gb_sub8(ctx, 0x01);
    /* JR NC,1 */
    /* 01:491d */     if (!ctx->f_c) {
        ctx->pc = 0x4920;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x491f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_491f:
    /* LD A,C */
    /* 01:491f */     ctx->a = ctx->c;
    ctx->pc = 0x4920;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4920:
    /* LD ($dba6),A */
    /* 01:4920 */     gb_write8(ctx, 0xdba6, ctx->a);
    ctx->pc = 0x4923;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4923:
    /* LD A,($dba6) */
    /* 01:4923 */     ctx->a = gb_read8(ctx, 0xdba6);
    /* CP $03 */
    /* 01:4926 */     gb_cp8(ctx, 0x03);
    /* JR NZ,45 */
    /* 01:4928 */     if (!ctx->f_z) {
        ctx->pc = 0x4957;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x492a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_492a:
    /* LDH A,($FF00+$cc) */
    /* 01:492a */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $03 */
    /* 01:492c */     gb_and8(ctx, 0x03);
    /* JR Z,11 */
    /* 01:492e */     if (ctx->f_z) {
        ctx->pc = 0x493b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4930;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4930:
    /* CALL $6c71 */
    /* 01:4930 */     gb_push16(ctx, 0x4933);
    ctx->pc = 0x6c71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4933:
    /* LD A,($d000) */
    /* 01:4933 */     ctx->a = gb_read8(ctx, 0xd000);
    /* XOR $01 */
    /* 01:4936 */     gb_xor8(ctx, 0x01);
    ctx->pc = 0x4938;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4938:
    /* LD ($d000),A */
    /* 01:4938 */     gb_write8(ctx, 0xd000, ctx->a);
    ctx->pc = 0x493b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_493b:
    /* LDH A,($FF00+$e7) */
    /* 01:493b */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $10 */
    /* 01:493d */     gb_and8(ctx, 0x10);
    /* JR NZ,22 */
    /* 01:493f */     if (!ctx->f_z) {
        ctx->pc = 0x4957;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4941;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4941:
    /* LD A,($d000) */
    /* 01:4941 */     ctx->a = gb_read8(ctx, 0xd000);
    ctx->pc = 0x4944;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4944:
    /* AND A */
    /* 01:4944 */     gb_and8(ctx, ctx->a);
    /* LD A,$2c */
    /* 01:4945 */     ctx->a = 0x2c;
    /* JR Z,2 */
    /* 01:4947 */     if (ctx->f_z) {
        ctx->pc = 0x494b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4949;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4949:
    /* LD A,$64 */
    /* 01:4949 */     ctx->a = 0x64;
    ctx->pc = 0x494b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_494b:
    /* LD HL,$c008 */
    /* 01:494b */     ctx->hl = 0xc008;
    /* LD (HL),$88 */
    /* 01:494e */     gb_write8(ctx, ctx->hl, 0x88);
    ctx->pc = 0x4950;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4950:
    /* INC HL */
    /* 01:4950 */     ctx->hl++;
    /* LD (HL+),A */
    /* 01:4951 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4951 */     ctx->hl++;
    /* LD A,$be */
    /* 01:4952 */     ctx->a = 0xbe;
    ctx->pc = 0x4954;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4954:
    /* LD (HL+),A */
    /* 01:4954 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4954 */     ctx->hl++;
    ctx->pc = 0x4955;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4955:
    /* XOR A */
    /* 01:4955 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:4956 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x4957;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4957:
    /* LD A,($dba6) */
    /* 01:4957 */     ctx->a = gb_read8(ctx, 0xdba6);
    /* LD E,A */
    /* 01:495a */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:495b */     ctx->d = 0x00;
    /* LD HL,$48e7 */
    /* 01:495d */     ctx->hl = 0x48e7;
    ctx->pc = 0x4960;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4960:
    /* ADD HL,DE */
    /* 01:4960 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$e7) */
    /* 01:4961 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $08 */
    /* 01:4963 */     gb_and8(ctx, 0x08);
    /* JR Z,23 */
    /* 01:4965 */     if (ctx->f_z) {
        ctx->pc = 0x497e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4967;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4967:
    /* LD A,(HL) */
    /* 01:4967 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x4968;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4968:
    /* LD HL,$c000 */
    /* 01:4968 */     ctx->hl = 0xc000;
    /* PUSH AF */
    /* 01:496b */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD (HL+),A */
    /* 01:496c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:496c */     ctx->hl++;
    /* LD A,$18 */
    /* 01:496d */     ctx->a = 0x18;
    /* LD (HL+),A */
    /* 01:496f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:496f */     ctx->hl++;
    /* XOR A */
    /* 01:4970 */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 01:4971 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4971 */     ctx->hl++;
    /* LD (HL+),A */
    /* 01:4972 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4972 */     ctx->hl++;
    /* POP AF */
    /* 01:4973 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL+),A */
    /* 01:4974 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4974 */     ctx->hl++;
    /* LD A,$20 */
    /* 01:4975 */     ctx->a = 0x20;
    /* LD (HL+),A */
    /* 01:4977 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4977 */     ctx->hl++;
    /* LD A,$02 */
    /* 01:4978 */     ctx->a = 0x02;
    /* LD (HL+),A */
    /* 01:497a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:497a */     ctx->hl++;
    /* XOR A */
    /* 01:497b */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:497c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:497d */     gb_ret(ctx);
    gb_tick(ctx, 152);
    return;
loc_497e:
    /* LD A,(HL) */
    /* 01:497e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c000 */
    /* 01:497f */     ctx->hl = 0xc000;
    ctx->pc = 0x4982;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4982:
    /* PUSH AF */
    /* 01:4982 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD (HL+),A */
    /* 01:4983 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4983 */     ctx->hl++;
    /* LD A,$18 */
    /* 01:4984 */     ctx->a = 0x18;
    /* LD (HL+),A */
    /* 01:4986 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4986 */     ctx->hl++;
    /* LD A,$02 */
    /* 01:4987 */     ctx->a = 0x02;
    /* LD (HL+),A */
    /* 01:4989 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4989 */     ctx->hl++;
    /* LD A,$20 */
    /* 01:498a */     ctx->a = 0x20;
    /* LD (HL+),A */
    /* 01:498c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:498c */     ctx->hl++;
    /* POP AF */
    /* 01:498d */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL+),A */
    /* 01:498e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:498e */     ctx->hl++;
    /* LD A,$20 */
    /* 01:498f */     ctx->a = 0x20;
    /* LD (HL+),A */
    /* 01:4991 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4991 */     ctx->hl++;
    /* XOR A */
    /* 01:4992 */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 01:4993 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4993 */     ctx->hl++;
    /* LD A,$20 */
    /* 01:4994 */     ctx->a = 0x20;
    /* LD (HL),A */
    /* 01:4996 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:4997 */     gb_ret(ctx);
    gb_tick(ctx, 152);
    return;
}

/* Function at 01:491c */
void func_01_491c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x491c: goto loc_491c;
        case 0x491f: goto loc_491f;
        case 0x4920: goto loc_4920;
        case 0x4923: goto loc_4923;
        case 0x492a: goto loc_492a;
        case 0x4930: goto loc_4930;
        case 0x4933: goto loc_4933;
        case 0x4938: goto loc_4938;
        case 0x493b: goto loc_493b;
        case 0x4941: goto loc_4941;
        case 0x4944: goto loc_4944;
        case 0x4949: goto loc_4949;
        case 0x494b: goto loc_494b;
        case 0x4950: goto loc_4950;
        case 0x4954: goto loc_4954;
        case 0x4955: goto loc_4955;
        case 0x4957: goto loc_4957;
        case 0x4960: goto loc_4960;
        case 0x4967: goto loc_4967;
        case 0x4968: goto loc_4968;
        case 0x497e: goto loc_497e;
        case 0x4982: goto loc_4982;
        default: break;
    }

loc_491c:
    /* LD BC,$0130 */
    /* 01:491c */     ctx->bc = 0x0130;
    ctx->pc = 0x491f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_491f:
    /* LD A,C */
    /* 01:491f */     ctx->a = ctx->c;
    ctx->pc = 0x4920;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4920:
    /* LD ($dba6),A */
    /* 01:4920 */     gb_write8(ctx, 0xdba6, ctx->a);
    ctx->pc = 0x4923;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4923:
    /* LD A,($dba6) */
    /* 01:4923 */     ctx->a = gb_read8(ctx, 0xdba6);
    /* CP $03 */
    /* 01:4926 */     gb_cp8(ctx, 0x03);
    /* JR NZ,45 */
    /* 01:4928 */     if (!ctx->f_z) {
        ctx->pc = 0x4957;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x492a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_492a:
    /* LDH A,($FF00+$cc) */
    /* 01:492a */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $03 */
    /* 01:492c */     gb_and8(ctx, 0x03);
    /* JR Z,11 */
    /* 01:492e */     if (ctx->f_z) {
        ctx->pc = 0x493b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4930;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4930:
    /* CALL $6c71 */
    /* 01:4930 */     gb_push16(ctx, 0x4933);
    ctx->pc = 0x6c71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4933:
    /* LD A,($d000) */
    /* 01:4933 */     ctx->a = gb_read8(ctx, 0xd000);
    /* XOR $01 */
    /* 01:4936 */     gb_xor8(ctx, 0x01);
    ctx->pc = 0x4938;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4938:
    /* LD ($d000),A */
    /* 01:4938 */     gb_write8(ctx, 0xd000, ctx->a);
    ctx->pc = 0x493b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_493b:
    /* LDH A,($FF00+$e7) */
    /* 01:493b */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $10 */
    /* 01:493d */     gb_and8(ctx, 0x10);
    /* JR NZ,22 */
    /* 01:493f */     if (!ctx->f_z) {
        ctx->pc = 0x4957;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4941;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4941:
    /* LD A,($d000) */
    /* 01:4941 */     ctx->a = gb_read8(ctx, 0xd000);
    ctx->pc = 0x4944;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4944:
    /* AND A */
    /* 01:4944 */     gb_and8(ctx, ctx->a);
    /* LD A,$2c */
    /* 01:4945 */     ctx->a = 0x2c;
    /* JR Z,2 */
    /* 01:4947 */     if (ctx->f_z) {
        ctx->pc = 0x494b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4949;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4949:
    /* LD A,$64 */
    /* 01:4949 */     ctx->a = 0x64;
    ctx->pc = 0x494b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_494b:
    /* LD HL,$c008 */
    /* 01:494b */     ctx->hl = 0xc008;
    /* LD (HL),$88 */
    /* 01:494e */     gb_write8(ctx, ctx->hl, 0x88);
    ctx->pc = 0x4950;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4950:
    /* INC HL */
    /* 01:4950 */     ctx->hl++;
    /* LD (HL+),A */
    /* 01:4951 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4951 */     ctx->hl++;
    /* LD A,$be */
    /* 01:4952 */     ctx->a = 0xbe;
    ctx->pc = 0x4954;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4954:
    /* LD (HL+),A */
    /* 01:4954 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4954 */     ctx->hl++;
    ctx->pc = 0x4955;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4955:
    /* XOR A */
    /* 01:4955 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:4956 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x4957;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4957:
    /* LD A,($dba6) */
    /* 01:4957 */     ctx->a = gb_read8(ctx, 0xdba6);
    /* LD E,A */
    /* 01:495a */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:495b */     ctx->d = 0x00;
    /* LD HL,$48e7 */
    /* 01:495d */     ctx->hl = 0x48e7;
    ctx->pc = 0x4960;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4960:
    /* ADD HL,DE */
    /* 01:4960 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$e7) */
    /* 01:4961 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $08 */
    /* 01:4963 */     gb_and8(ctx, 0x08);
    /* JR Z,23 */
    /* 01:4965 */     if (ctx->f_z) {
        ctx->pc = 0x497e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4967;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4967:
    /* LD A,(HL) */
    /* 01:4967 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x4968;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4968:
    /* LD HL,$c000 */
    /* 01:4968 */     ctx->hl = 0xc000;
    /* PUSH AF */
    /* 01:496b */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD (HL+),A */
    /* 01:496c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:496c */     ctx->hl++;
    /* LD A,$18 */
    /* 01:496d */     ctx->a = 0x18;
    /* LD (HL+),A */
    /* 01:496f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:496f */     ctx->hl++;
    /* XOR A */
    /* 01:4970 */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 01:4971 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4971 */     ctx->hl++;
    /* LD (HL+),A */
    /* 01:4972 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4972 */     ctx->hl++;
    /* POP AF */
    /* 01:4973 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL+),A */
    /* 01:4974 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4974 */     ctx->hl++;
    /* LD A,$20 */
    /* 01:4975 */     ctx->a = 0x20;
    /* LD (HL+),A */
    /* 01:4977 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4977 */     ctx->hl++;
    /* LD A,$02 */
    /* 01:4978 */     ctx->a = 0x02;
    /* LD (HL+),A */
    /* 01:497a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:497a */     ctx->hl++;
    /* XOR A */
    /* 01:497b */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:497c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:497d */     gb_ret(ctx);
    gb_tick(ctx, 152);
    return;
loc_497e:
    /* LD A,(HL) */
    /* 01:497e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c000 */
    /* 01:497f */     ctx->hl = 0xc000;
    ctx->pc = 0x4982;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4982:
    /* PUSH AF */
    /* 01:4982 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD (HL+),A */
    /* 01:4983 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4983 */     ctx->hl++;
    /* LD A,$18 */
    /* 01:4984 */     ctx->a = 0x18;
    /* LD (HL+),A */
    /* 01:4986 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4986 */     ctx->hl++;
    /* LD A,$02 */
    /* 01:4987 */     ctx->a = 0x02;
    /* LD (HL+),A */
    /* 01:4989 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4989 */     ctx->hl++;
    /* LD A,$20 */
    /* 01:498a */     ctx->a = 0x20;
    /* LD (HL+),A */
    /* 01:498c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:498c */     ctx->hl++;
    /* POP AF */
    /* 01:498d */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL+),A */
    /* 01:498e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:498e */     ctx->hl++;
    /* LD A,$20 */
    /* 01:498f */     ctx->a = 0x20;
    /* LD (HL+),A */
    /* 01:4991 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4991 */     ctx->hl++;
    /* XOR A */
    /* 01:4992 */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 01:4993 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4993 */     ctx->hl++;
    /* LD A,$20 */
    /* 01:4994 */     ctx->a = 0x20;
    /* LD (HL),A */
    /* 01:4996 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:4997 */     gb_ret(ctx);
    gb_tick(ctx, 152);
    return;
}

/* Function at 01:4940 */
void func_01_4940(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4940: goto loc_4940;
        case 0x4944: goto loc_4944;
        case 0x4949: goto loc_4949;
        case 0x494b: goto loc_494b;
        case 0x4950: goto loc_4950;
        case 0x4954: goto loc_4954;
        case 0x4955: goto loc_4955;
        case 0x4957: goto loc_4957;
        case 0x4960: goto loc_4960;
        case 0x4967: goto loc_4967;
        case 0x4968: goto loc_4968;
        case 0x497e: goto loc_497e;
        case 0x4982: goto loc_4982;
        default: break;
    }

loc_4940:
    /* LD D,$fa */
    /* 01:4940 */     ctx->d = 0xfa;
    /* NOP */
    /* 01:4942 */     /* NOP */
    /* RET NC */
    /* 01:4943 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4944;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4944:
    /* AND A */
    /* 01:4944 */     gb_and8(ctx, ctx->a);
    /* LD A,$2c */
    /* 01:4945 */     ctx->a = 0x2c;
    /* JR Z,2 */
    /* 01:4947 */     if (ctx->f_z) {
        ctx->pc = 0x494b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4949;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4949:
    /* LD A,$64 */
    /* 01:4949 */     ctx->a = 0x64;
    ctx->pc = 0x494b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_494b:
    /* LD HL,$c008 */
    /* 01:494b */     ctx->hl = 0xc008;
    /* LD (HL),$88 */
    /* 01:494e */     gb_write8(ctx, ctx->hl, 0x88);
    ctx->pc = 0x4950;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4950:
    /* INC HL */
    /* 01:4950 */     ctx->hl++;
    /* LD (HL+),A */
    /* 01:4951 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4951 */     ctx->hl++;
    /* LD A,$be */
    /* 01:4952 */     ctx->a = 0xbe;
    ctx->pc = 0x4954;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4954:
    /* LD (HL+),A */
    /* 01:4954 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4954 */     ctx->hl++;
    ctx->pc = 0x4955;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4955:
    /* XOR A */
    /* 01:4955 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:4956 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x4957;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4957:
    /* LD A,($dba6) */
    /* 01:4957 */     ctx->a = gb_read8(ctx, 0xdba6);
    /* LD E,A */
    /* 01:495a */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:495b */     ctx->d = 0x00;
    /* LD HL,$48e7 */
    /* 01:495d */     ctx->hl = 0x48e7;
    ctx->pc = 0x4960;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4960:
    /* ADD HL,DE */
    /* 01:4960 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$e7) */
    /* 01:4961 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $08 */
    /* 01:4963 */     gb_and8(ctx, 0x08);
    /* JR Z,23 */
    /* 01:4965 */     if (ctx->f_z) {
        ctx->pc = 0x497e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4967;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4967:
    /* LD A,(HL) */
    /* 01:4967 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x4968;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4968:
    /* LD HL,$c000 */
    /* 01:4968 */     ctx->hl = 0xc000;
    /* PUSH AF */
    /* 01:496b */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD (HL+),A */
    /* 01:496c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:496c */     ctx->hl++;
    /* LD A,$18 */
    /* 01:496d */     ctx->a = 0x18;
    /* LD (HL+),A */
    /* 01:496f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:496f */     ctx->hl++;
    /* XOR A */
    /* 01:4970 */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 01:4971 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4971 */     ctx->hl++;
    /* LD (HL+),A */
    /* 01:4972 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4972 */     ctx->hl++;
    /* POP AF */
    /* 01:4973 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL+),A */
    /* 01:4974 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4974 */     ctx->hl++;
    /* LD A,$20 */
    /* 01:4975 */     ctx->a = 0x20;
    /* LD (HL+),A */
    /* 01:4977 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4977 */     ctx->hl++;
    /* LD A,$02 */
    /* 01:4978 */     ctx->a = 0x02;
    /* LD (HL+),A */
    /* 01:497a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:497a */     ctx->hl++;
    /* XOR A */
    /* 01:497b */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:497c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:497d */     gb_ret(ctx);
    gb_tick(ctx, 152);
    return;
loc_497e:
    /* LD A,(HL) */
    /* 01:497e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c000 */
    /* 01:497f */     ctx->hl = 0xc000;
    ctx->pc = 0x4982;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4982:
    /* PUSH AF */
    /* 01:4982 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD (HL+),A */
    /* 01:4983 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4983 */     ctx->hl++;
    /* LD A,$18 */
    /* 01:4984 */     ctx->a = 0x18;
    /* LD (HL+),A */
    /* 01:4986 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4986 */     ctx->hl++;
    /* LD A,$02 */
    /* 01:4987 */     ctx->a = 0x02;
    /* LD (HL+),A */
    /* 01:4989 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4989 */     ctx->hl++;
    /* LD A,$20 */
    /* 01:498a */     ctx->a = 0x20;
    /* LD (HL+),A */
    /* 01:498c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:498c */     ctx->hl++;
    /* POP AF */
    /* 01:498d */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL+),A */
    /* 01:498e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:498e */     ctx->hl++;
    /* LD A,$20 */
    /* 01:498f */     ctx->a = 0x20;
    /* LD (HL+),A */
    /* 01:4991 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4991 */     ctx->hl++;
    /* XOR A */
    /* 01:4992 */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 01:4993 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4993 */     ctx->hl++;
    /* LD A,$20 */
    /* 01:4994 */     ctx->a = 0x20;
    /* LD (HL),A */
    /* 01:4996 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:4997 */     gb_ret(ctx);
    gb_tick(ctx, 152);
    return;
}

/* Function at 01:4948 */
void func_01_4948(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4948: goto loc_4948;
        case 0x4949: goto loc_4949;
        case 0x494b: goto loc_494b;
        case 0x4950: goto loc_4950;
        case 0x4954: goto loc_4954;
        case 0x4955: goto loc_4955;
        case 0x4957: goto loc_4957;
        case 0x4960: goto loc_4960;
        case 0x4967: goto loc_4967;
        case 0x4968: goto loc_4968;
        case 0x497e: goto loc_497e;
        case 0x4982: goto loc_4982;
        default: break;
    }

loc_4948:
    /* LD (BC),A */
    /* 01:4948 */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x4949;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4949:
    /* LD A,$64 */
    /* 01:4949 */     ctx->a = 0x64;
    ctx->pc = 0x494b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_494b:
    /* LD HL,$c008 */
    /* 01:494b */     ctx->hl = 0xc008;
    /* LD (HL),$88 */
    /* 01:494e */     gb_write8(ctx, ctx->hl, 0x88);
    ctx->pc = 0x4950;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4950:
    /* INC HL */
    /* 01:4950 */     ctx->hl++;
    /* LD (HL+),A */
    /* 01:4951 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4951 */     ctx->hl++;
    /* LD A,$be */
    /* 01:4952 */     ctx->a = 0xbe;
    ctx->pc = 0x4954;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4954:
    /* LD (HL+),A */
    /* 01:4954 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4954 */     ctx->hl++;
    ctx->pc = 0x4955;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4955:
    /* XOR A */
    /* 01:4955 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:4956 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x4957;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4957:
    /* LD A,($dba6) */
    /* 01:4957 */     ctx->a = gb_read8(ctx, 0xdba6);
    /* LD E,A */
    /* 01:495a */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:495b */     ctx->d = 0x00;
    /* LD HL,$48e7 */
    /* 01:495d */     ctx->hl = 0x48e7;
    ctx->pc = 0x4960;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4960:
    /* ADD HL,DE */
    /* 01:4960 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$e7) */
    /* 01:4961 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $08 */
    /* 01:4963 */     gb_and8(ctx, 0x08);
    /* JR Z,23 */
    /* 01:4965 */     if (ctx->f_z) {
        ctx->pc = 0x497e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4967;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4967:
    /* LD A,(HL) */
    /* 01:4967 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x4968;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4968:
    /* LD HL,$c000 */
    /* 01:4968 */     ctx->hl = 0xc000;
    /* PUSH AF */
    /* 01:496b */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD (HL+),A */
    /* 01:496c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:496c */     ctx->hl++;
    /* LD A,$18 */
    /* 01:496d */     ctx->a = 0x18;
    /* LD (HL+),A */
    /* 01:496f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:496f */     ctx->hl++;
    /* XOR A */
    /* 01:4970 */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 01:4971 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4971 */     ctx->hl++;
    /* LD (HL+),A */
    /* 01:4972 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4972 */     ctx->hl++;
    /* POP AF */
    /* 01:4973 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL+),A */
    /* 01:4974 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4974 */     ctx->hl++;
    /* LD A,$20 */
    /* 01:4975 */     ctx->a = 0x20;
    /* LD (HL+),A */
    /* 01:4977 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4977 */     ctx->hl++;
    /* LD A,$02 */
    /* 01:4978 */     ctx->a = 0x02;
    /* LD (HL+),A */
    /* 01:497a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:497a */     ctx->hl++;
    /* XOR A */
    /* 01:497b */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:497c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:497d */     gb_ret(ctx);
    gb_tick(ctx, 152);
    return;
loc_497e:
    /* LD A,(HL) */
    /* 01:497e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c000 */
    /* 01:497f */     ctx->hl = 0xc000;
    ctx->pc = 0x4982;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4982:
    /* PUSH AF */
    /* 01:4982 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD (HL+),A */
    /* 01:4983 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4983 */     ctx->hl++;
    /* LD A,$18 */
    /* 01:4984 */     ctx->a = 0x18;
    /* LD (HL+),A */
    /* 01:4986 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4986 */     ctx->hl++;
    /* LD A,$02 */
    /* 01:4987 */     ctx->a = 0x02;
    /* LD (HL+),A */
    /* 01:4989 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4989 */     ctx->hl++;
    /* LD A,$20 */
    /* 01:498a */     ctx->a = 0x20;
    /* LD (HL+),A */
    /* 01:498c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:498c */     ctx->hl++;
    /* POP AF */
    /* 01:498d */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL+),A */
    /* 01:498e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:498e */     ctx->hl++;
    /* LD A,$20 */
    /* 01:498f */     ctx->a = 0x20;
    /* LD (HL+),A */
    /* 01:4991 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4991 */     ctx->hl++;
    /* XOR A */
    /* 01:4992 */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 01:4993 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4993 */     ctx->hl++;
    /* LD A,$20 */
    /* 01:4994 */     ctx->a = 0x20;
    /* LD (HL),A */
    /* 01:4996 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:4997 */     gb_ret(ctx);
    gb_tick(ctx, 152);
    return;
}

/* Function at 01:4981 */
void func_01_4981(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4981: goto loc_4981;
        case 0x4982: goto loc_4982;
        default: break;
    }

loc_4981:
    /* RET NZ */
    /* 01:4981 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4982;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4982:
    /* PUSH AF */
    /* 01:4982 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD (HL+),A */
    /* 01:4983 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4983 */     ctx->hl++;
    /* LD A,$18 */
    /* 01:4984 */     ctx->a = 0x18;
    /* LD (HL+),A */
    /* 01:4986 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4986 */     ctx->hl++;
    /* LD A,$02 */
    /* 01:4987 */     ctx->a = 0x02;
    /* LD (HL+),A */
    /* 01:4989 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4989 */     ctx->hl++;
    /* LD A,$20 */
    /* 01:498a */     ctx->a = 0x20;
    /* LD (HL+),A */
    /* 01:498c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:498c */     ctx->hl++;
    /* POP AF */
    /* 01:498d */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL+),A */
    /* 01:498e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:498e */     ctx->hl++;
    /* LD A,$20 */
    /* 01:498f */     ctx->a = 0x20;
    /* LD (HL+),A */
    /* 01:4991 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4991 */     ctx->hl++;
    /* XOR A */
    /* 01:4992 */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 01:4993 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4993 */     ctx->hl++;
    /* LD A,$20 */
    /* 01:4994 */     ctx->a = 0x20;
    /* LD (HL),A */
    /* 01:4996 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:4997 */     gb_ret(ctx);
    gb_tick(ctx, 152);
    return;
}

/* Function at 01:4998 */
void func_01_4998(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44d9: goto loc_44d9;
        case 0x4998: goto loc_4998;
        case 0x499f: goto loc_499f;
        case 0x49b1: goto loc_49b1;
        case 0x49b5: goto loc_49b5;
        case 0x49b8: goto loc_49b8;
        case 0x49c1: goto loc_49c1;
        case 0x49c6: goto loc_49c6;
        case 0x49c9: goto loc_49c9;
        case 0x49d9: goto loc_49d9;
        case 0x49e1: goto loc_49e1;
        case 0x49e8: goto loc_49e8;
        case 0x49ed: goto loc_49ed;
        case 0x49ef: goto loc_49ef;
        default: break;
    }

loc_44d9:
    /* LD HL,$db96 */
    /* 01:44d9 */     ctx->hl = 0xdb96;
    /* INC (HL) */
    /* 01:44dc */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 01:44dd */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_4998:
    /* LD A,($dba6) */
    /* 01:4998 */     ctx->a = gb_read8(ctx, 0xdba6);
    /* CP $03 */
    /* 01:499b */     gb_cp8(ctx, 0x03);
    /* JR Z,66 */
    /* 01:499d */     if (ctx->f_z) {
        ctx->pc = 0x49e1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x499f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_499f:
    /* LD A,($dba6) */
    /* 01:499f */     ctx->a = gb_read8(ctx, 0xdba6);
    /* LD E,A */
    /* 01:49a2 */     ctx->e = ctx->a;
    /* SLA r */
    /* 01:49a3 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 01:49a5 */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,E */
    /* 01:49a7 */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 01:49a8 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:49a9 */     ctx->d = 0x00;
    /* LD C,$05 */
    /* 01:49ab */     ctx->c = 0x05;
    /* LD HL,$db80 */
    /* 01:49ad */     ctx->hl = 0xdb80;
    /* ADD HL,DE */
    /* 01:49b0 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x49b1;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_49b1:
    /* LD A,(HL+) */
    /* 01:49b1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:49b1 */     ctx->hl++;
    /* AND A */
    /* 01:49b2 */     gb_and8(ctx, ctx->a);
    /* JR NZ,17 */
    /* 01:49b3 */     if (!ctx->f_z) {
        ctx->pc = 0x49c6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x49b5;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_49b5:
    /* DEC C */
    /* 01:49b5 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-7 */
    /* 01:49b6 */     if (!ctx->f_z) {
        ctx->pc = 0x49b1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x49b8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_49b8:
    /* XOR A */
    /* 01:49b8 */     gb_xor8(ctx, ctx->a);
    /* LD ($db96),A */
    /* 01:49b9 */     gb_write8(ctx, 0xdb96, ctx->a);
    /* LD A,$03 */
    /* 01:49bc */     ctx->a = 0x03;
    /* LD ($db95),A */
    /* 01:49be */     gb_write8(ctx, 0xdb95, ctx->a);
    ctx->pc = 0x49c1;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_49c1:
    /* LD A,$13 */
    /* 01:49c1 */     ctx->a = 0x13;
    /* LDH ($FF00+$f2),A */
    /* 01:49c3 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* RET */
    /* 01:49c5 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_49c6:
    /* CALL $49c1 */
    /* 01:49c6 */     gb_push16(ctx, 0x49c9);
    ctx->pc = 0x49c1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_49c9:
    /* LD A,$00 */
    /* 01:49c9 */     ctx->a = 0x00;
    /* LD ($db97),A */
    /* 01:49cb */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LD ($db98),A */
    /* 01:49ce */     gb_write8(ctx, 0xdb98, ctx->a);
    /* LD ($db99),A */
    /* 01:49d1 */     gb_write8(ctx, 0xdb99, ctx->a);
    /* LD A,$01 */
    /* 01:49d4 */     ctx->a = 0x01;
    /* CALL $08f5 */
    /* 01:49d6 */     gb_push16(ctx, 0x49d9);
    ctx->pc = 0x8f5;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    return;
loc_49d9:
    /* LD A,$05 */
    /* 01:49d9 */     ctx->a = 0x05;
    /* LD ($d6fe),A */
    /* 01:49db */     gb_write8(ctx, 0xd6fe, ctx->a);
    /* JP $44d9 */
    /* 01:49de */     gb_tick(ctx, 16);
    ctx->pc = 0x44d9; return;
loc_49e1:
    /* XOR A */
    /* 01:49e1 */     gb_xor8(ctx, ctx->a);
    /* LD ($db96),A */
    /* 01:49e2 */     gb_write8(ctx, 0xdb96, ctx->a);
    /* LD A,($d000) */
    /* 01:49e5 */     ctx->a = gb_read8(ctx, 0xd000);
    ctx->pc = 0x49e8;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_49e8:
    /* AND A */
    /* 01:49e8 */     gb_and8(ctx, ctx->a);
    /* LD A,$04 */
    /* 01:49e9 */     ctx->a = 0x04;
    /* JR Z,2 */
    /* 01:49eb */     if (ctx->f_z) {
        ctx->pc = 0x49ef;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x49ed;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_49ed:
    /* LD A,$05 */
    /* 01:49ed */     ctx->a = 0x05;
    ctx->pc = 0x49ef;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_49ef:
    /* LD ($db95),A */
    /* 01:49ef */     gb_write8(ctx, 0xdb95, ctx->a);
    /* JP $49c1 */
    /* 01:49f2 */     gb_tick(ctx, 16);
    ctx->pc = 0x49c1; return;
}

/* Function at 01:49bd */
void func_01_49bd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x49bd: goto loc_49bd;
        case 0x49c1: goto loc_49c1;
        default: break;
    }

loc_49bd:
    /* INC BC */
    /* 01:49bd */     ctx->bc++;
    /* LD ($db95),A */
    /* 01:49be */     gb_write8(ctx, 0xdb95, ctx->a);
    ctx->pc = 0x49c1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_49c1:
    /* LD A,$13 */
    /* 01:49c1 */     ctx->a = 0x13;
    /* LDH ($FF00+$f2),A */
    /* 01:49c3 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* RET */
    /* 01:49c5 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 01:49e0 */
void func_01_49e0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x49c1: goto loc_49c1;
        case 0x49e0: goto loc_49e0;
        case 0x49e1: goto loc_49e1;
        case 0x49e8: goto loc_49e8;
        case 0x49ed: goto loc_49ed;
        case 0x49ef: goto loc_49ef;
        default: break;
    }

loc_49c1:
    /* LD A,$13 */
    /* 01:49c1 */     ctx->a = 0x13;
    /* LDH ($FF00+$f2),A */
    /* 01:49c3 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* RET */
    /* 01:49c5 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_49e0:
    /* LD B,H */
    /* 01:49e0 */     ctx->b = ctx->h;
    ctx->pc = 0x49e1;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_49e1:
    /* XOR A */
    /* 01:49e1 */     gb_xor8(ctx, ctx->a);
    /* LD ($db96),A */
    /* 01:49e2 */     gb_write8(ctx, 0xdb96, ctx->a);
    /* LD A,($d000) */
    /* 01:49e5 */     ctx->a = gb_read8(ctx, 0xd000);
    ctx->pc = 0x49e8;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_49e8:
    /* AND A */
    /* 01:49e8 */     gb_and8(ctx, ctx->a);
    /* LD A,$04 */
    /* 01:49e9 */     ctx->a = 0x04;
    /* JR Z,2 */
    /* 01:49eb */     if (ctx->f_z) {
        ctx->pc = 0x49ef;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x49ed;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_49ed:
    /* LD A,$05 */
    /* 01:49ed */     ctx->a = 0x05;
    ctx->pc = 0x49ef;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_49ef:
    /* LD ($db95),A */
    /* 01:49ef */     gb_write8(ctx, 0xdb95, ctx->a);
    /* JP $49c1 */
    /* 01:49f2 */     gb_tick(ctx, 16);
    ctx->pc = 0x49c1; return;
}

/* Function at 01:49e7 */
void func_01_49e7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x49c1: goto loc_49c1;
        case 0x49e7: goto loc_49e7;
        case 0x49e8: goto loc_49e8;
        case 0x49ed: goto loc_49ed;
        case 0x49ef: goto loc_49ef;
        default: break;
    }

loc_49c1:
    /* LD A,$13 */
    /* 01:49c1 */     ctx->a = 0x13;
    /* LDH ($FF00+$f2),A */
    /* 01:49c3 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* RET */
    /* 01:49c5 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_49e7:
    /* RET NC */
    /* 01:49e7 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x49e8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_49e8:
    /* AND A */
    /* 01:49e8 */     gb_and8(ctx, ctx->a);
    /* LD A,$04 */
    /* 01:49e9 */     ctx->a = 0x04;
    /* JR Z,2 */
    /* 01:49eb */     if (ctx->f_z) {
        ctx->pc = 0x49ef;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x49ed;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_49ed:
    /* LD A,$05 */
    /* 01:49ed */     ctx->a = 0x05;
    ctx->pc = 0x49ef;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_49ef:
    /* LD ($db95),A */
    /* 01:49ef */     gb_write8(ctx, 0xdb95, ctx->a);
    /* JP $49c1 */
    /* 01:49f2 */     gb_tick(ctx, 16);
    ctx->pc = 0x49c1; return;
}

/* Function at 01:49f5 */
void func_01_49f5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x49f5: goto loc_49f5;
        case 0x49fa: goto loc_49fa;
        case 0x49fe: goto loc_49fe;
        case 0x52af: goto loc_52af;
        case 0x52b8: goto loc_52b8;
        case 0x52c6: goto loc_52c6;
        case 0x52cf: goto loc_52cf;
        case 0x52e4: goto loc_52e4;
        case 0x52e7: goto loc_52e7;
        case 0x52ef: goto loc_52ef;
        case 0x52fa: goto loc_52fa;
        case 0x52fc: goto loc_52fc;
        case 0x5300: goto loc_5300;
        case 0x5302: goto loc_5302;
        case 0x530a: goto loc_530a;
        case 0x530b: goto loc_530b;
        case 0x5311: goto loc_5311;
        case 0x5314: goto loc_5314;
        case 0x531c: goto loc_531c;
        case 0x5322: goto loc_5322;
        case 0x5325: goto loc_5325;
        case 0x532d: goto loc_532d;
        case 0x5330: goto loc_5330;
        case 0x5338: goto loc_5338;
        case 0x5340: goto loc_5340;
        case 0x5344: goto loc_5344;
        case 0x536b: goto loc_536b;
        case 0x537a: goto loc_537a;
        case 0x5380: goto loc_5380;
        case 0x53ab: goto loc_53ab;
        case 0x53ad: goto loc_53ad;
        case 0x53b5: goto loc_53b5;
        case 0x53bb: goto loc_53bb;
        case 0x53cf: goto loc_53cf;
        case 0x53dd: goto loc_53dd;
        case 0x53df: goto loc_53df;
        case 0x53ea: goto loc_53ea;
        case 0x53f3: goto loc_53f3;
        default: break;
    }

loc_49f5:
    /* DEC B */
    /* 01:49f5 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* AND H */
    /* 01:49f6 */     gb_and8(ctx, ctx->h);
    /* OR D */
    /* 01:49f7 */     gb_or8(ctx, ctx->d);
    /* AND A */
    /* 01:49f8 */     gb_and8(ctx, ctx->a);
    /* LD E,A */
    /* 01:49f9 */     ctx->e = ctx->a;
    ctx->pc = 0x49fa;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_49fa:
    /* XOR E */
    /* 01:49fa */     gb_xor8(ctx, ctx->e);
    /* DEC B */
    /* 01:49fb */     ctx->b = gb_dec8(ctx, ctx->b);
    /* AND C */
    /* 01:49fc */     gb_and8(ctx, ctx->c);
    /* OR D */
    /* 01:49fd */     gb_or8(ctx, ctx->d);
    ctx->pc = 0x49fe;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_49fe:
    /* AND H */
    /* 01:49fe */     gb_and8(ctx, ctx->h);
    /* LD E,A */
    /* 01:49ff */     ctx->e = ctx->a;
    /* XOR B */
    /* 01:4a00 */     gb_xor8(ctx, ctx->b);
    /* NOP */
    /* 01:4a01 */     /* NOP */
    /* AND C */
    /* 01:4a02 */     gb_and8(ctx, ctx->c);
    /* XOR L */
    /* 01:4a03 */     gb_xor8(ctx, ctx->l);
    /* AND H */
    /* 01:4a04 */     gb_and8(ctx, ctx->h);
    /* LD E,D */
    /* 01:4a05 */     ctx->e = ctx->d;
    /* XOR B */
    /* 01:4a06 */     gb_xor8(ctx, ctx->b);
    /* JP $52af */
    /* 01:4a07 */     gb_tick(ctx, 16);
    ctx->pc = 0x52af; return;
loc_52af:
    /* XOR A */
    /* 01:52af */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$f9),A */
    /* 01:52b0 */     gb_write8(ctx, 0xfff9, ctx->a);
    /* LD A,($db5a) */
    /* 01:52b2 */     ctx->a = gb_read8(ctx, 0xdb5a);
    /* AND A */
    /* 01:52b5 */     gb_and8(ctx, ctx->a);
    /* JR NZ,14 */
    /* 01:52b6 */     if (!ctx->f_z) {
        ctx->pc = 0x52c6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x52b8;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_52b8:
    /* LD A,($db5b) */
    /* 01:52b8 */     ctx->a = gb_read8(ctx, 0xdb5b);
    /* LD E,A */
    /* 01:52bb */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:52bc */     ctx->d = 0x00;
    /* LD HL,$52a0 */
    /* 01:52be */     ctx->hl = 0x52a0;
    /* ADD HL,DE */
    /* 01:52c1 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 01:52c2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db5a),A */
    /* 01:52c3 */     gb_write8(ctx, 0xdb5a, ctx->a);
    ctx->pc = 0x52c6;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_52c6:
    /* LD HL,$dbd1 */
    /* 01:52c6 */     ctx->hl = 0xdbd1;
    /* LD A,(HL) */
    /* 01:52c9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (HL),$00 */
    /* 01:52ca */     gb_write8(ctx, ctx->hl, 0x00);
    /* AND A */
    /* 01:52cc */     gb_and8(ctx, ctx->a);
    /* JR NZ,117 */
    /* 01:52cd */     if (!ctx->f_z) {
        ctx->pc = 0x5344;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x52cf;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_52cf:
    /* LD A,($dba6) */
    /* 01:52cf */     ctx->a = gb_read8(ctx, 0xdba6);
    /* SLA r */
    /* 01:52d2 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 01:52d4 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:52d5 */     ctx->d = 0x00;
    /* LD HL,$49fb */
    /* 01:52d7 */     ctx->hl = 0x49fb;
    /* ADD HL,DE */
    /* 01:52da */     gb_add16(ctx, ctx->de);
    /* LD C,(HL) */
    /* 01:52db */     ctx->c = gb_read8(ctx, ctx->hl);
    /* INC HL */
    /* 01:52dc */     ctx->hl++;
    /* LD B,(HL) */
    /* 01:52dd */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD HL,$d800 */
    /* 01:52de */     ctx->hl = 0xd800;
    /* LD DE,$0380 */
    /* 01:52e1 */     ctx->de = 0x0380;
    ctx->pc = 0x52e4;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_52e4:
    /* CALL $27c7 */
    /* 01:52e4 */     gb_push16(ctx, 0x52e7);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_52e7:
    /* LD A,(BC) */
    /* 01:52e7 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC BC */
    /* 01:52e8 */     ctx->bc++;
    /* LD (HL+),A */
    /* 01:52e9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:52e9 */     ctx->hl++;
    /* DEC DE */
    /* 01:52ea */     ctx->de--;
    /* LD A,E */
    /* 01:52eb */     ctx->a = ctx->e;
    /* OR D */
    /* 01:52ec */     gb_or8(ctx, ctx->d);
    /* JR NZ,-11 */
    /* 01:52ed */     if (!ctx->f_z) {
        ctx->pc = 0x52e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x52ef;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_52ef:
    /* LD DE,$db5b */
    /* 01:52ef */     ctx->de = 0xdb5b;
    /* LD HL,$db5a */
    /* 01:52f2 */     ctx->hl = 0xdb5a;
    /* LD A,(DE) */
    /* 01:52f5 */     ctx->a = gb_read8(ctx, ctx->de);
    /* CP $03 */
    /* 01:52f6 */     gb_cp8(ctx, 0x03);
    /* JR NC,2 */
    /* 01:52f8 */     if (!ctx->f_c) {
        ctx->pc = 0x52fc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x52fa;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_52fa:
    /* LD A,$03 */
    /* 01:52fa */     ctx->a = 0x03;
    ctx->pc = 0x52fc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_52fc:
    /* CP $0e */
    /* 01:52fc */     gb_cp8(ctx, 0x0e);
    /* JR C,2 */
    /* 01:52fe */     if (ctx->f_c) {
        ctx->pc = 0x5302;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5300;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5300:
    /* LD A,$0e */
    /* 01:5300 */     ctx->a = 0x0e;
    ctx->pc = 0x5302;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5302:
    /* LD (DE),A */
    /* 01:5302 */     gb_write8(ctx, ctx->de, ctx->a);
    /* SWAP r */
    /* 01:5303 */     ctx->a = gb_swap(ctx, ctx->a);
    /* SRL r */
    /* 01:5305 */     ctx->a = gb_srl(ctx, ctx->a);
    /* CP (HL) */
    /* 01:5307 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NC,1 */
    /* 01:5308 */     if (!ctx->f_c) {
        ctx->pc = 0x530b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x530a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_530a:
    /* LD (HL),A */
    /* 01:530a */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x530b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_530b:
    /* LD HL,$ddda */
    /* 01:530b */     ctx->hl = 0xddda;
    /* LD DE,$0005 */
    /* 01:530e */     ctx->de = 0x0005;
    ctx->pc = 0x5311;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5311:
    /* CALL $27c7 */
    /* 01:5311 */     gb_push16(ctx, 0x5314);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5314:
    /* LD A,(BC) */
    /* 01:5314 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC BC */
    /* 01:5315 */     ctx->bc++;
    /* LD (HL+),A */
    /* 01:5316 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5316 */     ctx->hl++;
    /* DEC DE */
    /* 01:5317 */     ctx->de--;
    /* LD A,E */
    /* 01:5318 */     ctx->a = ctx->e;
    /* OR D */
    /* 01:5319 */     gb_or8(ctx, ctx->d);
    /* JR NZ,-11 */
    /* 01:531a */     if (!ctx->f_z) {
        ctx->pc = 0x5311;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x531c;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_531c:
    /* LD HL,$dde0 */
    /* 01:531c */     ctx->hl = 0xdde0;
    /* LD DE,$0020 */
    /* 01:531f */     ctx->de = 0x0020;
    ctx->pc = 0x5322;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5322:
    /* CALL $27c7 */
    /* 01:5322 */     gb_push16(ctx, 0x5325);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5325:
    /* LD A,(BC) */
    /* 01:5325 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC BC */
    /* 01:5326 */     ctx->bc++;
    /* LD (HL+),A */
    /* 01:5327 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:5327 */     ctx->hl++;
    /* DEC DE */
    /* 01:5328 */     ctx->de--;
    /* LD A,E */
    /* 01:5329 */     ctx->a = ctx->e;
    /* OR D */
    /* 01:532a */     gb_or8(ctx, ctx->d);
    /* JR NZ,-11 */
    /* 01:532b */     if (!ctx->f_z) {
        ctx->pc = 0x5322;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x532d;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_532d:
    /* CALL $27c7 */
    /* 01:532d */     gb_push16(ctx, 0x5330);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5330:
    /* LD A,(BC) */
    /* 01:5330 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD ($dc0f),A */
    /* 01:5331 */     gb_write8(ctx, 0xdc0f, ctx->a);
    /* INC BC */
    /* 01:5334 */     ctx->bc++;
    /* CALL $27c7 */
    /* 01:5335 */     gb_push16(ctx, 0x5338);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_5338:
    /* LD A,(BC) */
    /* 01:5338 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD ($dc0c),A */
    /* 01:5339 */     gb_write8(ctx, 0xdc0c, ctx->a);
    /* INC BC */
    /* 01:533c */     ctx->bc++;
    /* CALL $27c7 */
    /* 01:533d */     gb_push16(ctx, 0x5340);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_5340:
    /* LD A,(BC) */
    /* 01:5340 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD ($dc0d),A */
    /* 01:5341 */     gb_write8(ctx, 0xdc0d, ctx->a);
    ctx->pc = 0x5344;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5344:
    /* LD A,$0b */
    /* 01:5344 */     ctx->a = 0x0b;
    /* LD ($db95),A */
    /* 01:5346 */     gb_write8(ctx, 0xdb95, ctx->a);
    /* XOR A */
    /* 01:5349 */     gb_xor8(ctx, ctx->a);
    /* LD ($db96),A */
    /* 01:534a */     gb_write8(ctx, 0xdb96, ctx->a);
    /* XOR A */
    /* 01:534d */     gb_xor8(ctx, ctx->a);
    /* LD ($c11c),A */
    /* 01:534e */     gb_write8(ctx, 0xc11c, ctx->a);
    /* LDH ($FF00+$9c),A */
    /* 01:5351 */     gb_write8(ctx, 0xff9c, ctx->a);
    /* LD ($db93),A */
    /* 01:5353 */     gb_write8(ctx, 0xdb93, ctx->a);
    /* LD ($db94),A */
    /* 01:5356 */     gb_write8(ctx, 0xdb94, ctx->a);
    /* LD ($db90),A */
    /* 01:5359 */     gb_write8(ctx, 0xdb90, ctx->a);
    /* LD ($db8f),A */
    /* 01:535c */     gb_write8(ctx, 0xdb8f, ctx->a);
    /* LD ($db92),A */
    /* 01:535f */     gb_write8(ctx, 0xdb92, ctx->a);
    /* LD ($db91),A */
    /* 01:5362 */     gb_write8(ctx, 0xdb91, ctx->a);
    /* LD A,($db6f) */
    /* 01:5365 */     ctx->a = gb_read8(ctx, 0xdb6f);
    /* AND A */
    /* 01:5368 */     gb_and8(ctx, ctx->a);
    /* JR NZ,15 */
    /* 01:5369 */     if (!ctx->f_z) {
        ctx->pc = 0x537a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x536b;
    gb_tick(ctx, 200);
    if (ctx->stopped) return;
loc_536b:
    /* LD A,$16 */
    /* 01:536b */     ctx->a = 0x16;
    /* LD ($db6f),A */
    /* 01:536d */     gb_write8(ctx, 0xdb6f, ctx->a);
    /* LD A,$50 */
    /* 01:5370 */     ctx->a = 0x50;
    /* LD ($db70),A */
    /* 01:5372 */     gb_write8(ctx, 0xdb70, ctx->a);
    /* LD A,$27 */
    /* 01:5375 */     ctx->a = 0x27;
    /* LD ($db71),A */
    /* 01:5377 */     gb_write8(ctx, 0xdb71, ctx->a);
    ctx->pc = 0x537a;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_537a:
    /* LD A,($db62) */
    /* 01:537a */     ctx->a = gb_read8(ctx, 0xdb62);
    /* AND A */
    /* 01:537d */     gb_and8(ctx, ctx->a);
    /* JR Z,59 */
    /* 01:537e */     if (ctx->f_z) {
        ctx->pc = 0x53bb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5380;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5380:
    /* LD ($db9d),A */
    /* 01:5380 */     gb_write8(ctx, 0xdb9d, ctx->a);
    /* LD A,($db63) */
    /* 01:5383 */     ctx->a = gb_read8(ctx, 0xdb63);
    /* LD ($db9e),A */
    /* 01:5386 */     gb_write8(ctx, 0xdb9e, ctx->a);
    /* LD A,($db61) */
    /* 01:5389 */     ctx->a = gb_read8(ctx, 0xdb61);
    /* LDH ($FF00+$f6),A */
    /* 01:538c */     gb_write8(ctx, 0xfff6, ctx->a);
    /* LD ($db9c),A */
    /* 01:538e */     gb_write8(ctx, 0xdb9c, ctx->a);
    /* LD A,($db60) */
    /* 01:5391 */     ctx->a = gb_read8(ctx, 0xdb60);
    /* LDH ($FF00+$f7),A */
    /* 01:5394 */     gb_write8(ctx, 0xfff7, ctx->a);
    /* LD A,($db64) */
    /* 01:5396 */     ctx->a = gb_read8(ctx, 0xdb64);
    /* LD ($dbae),A */
    /* 01:5399 */     gb_write8(ctx, 0xdbae, ctx->a);
    /* XOR A */
    /* 01:539c */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$f9),A */
    /* 01:539d */     gb_write8(ctx, 0xfff9, ctx->a);
    /* LD A,$03 */
    /* 01:539f */     ctx->a = 0x03;
    /* LDH ($FF00+$9e),A */
    /* 01:53a1 */     gb_write8(ctx, 0xff9e, ctx->a);
    /* LD A,($db5f) */
    /* 01:53a3 */     ctx->a = gb_read8(ctx, 0xdb5f);
    /* AND $01 */
    /* 01:53a6 */     gb_and8(ctx, 0x01);
    /* LD ($dba5),A */
    /* 01:53a8 */     gb_write8(ctx, 0xdba5, ctx->a);
    ctx->pc = 0x53ab;
    gb_tick(ctx, 228);
    if (ctx->stopped) return;
loc_53ab:
    /* JR Z,8 */
    /* 01:53ab */     if (ctx->f_z) {
        ctx->pc = 0x53b5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x53ad;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_53ad:
    /* LD A,$04 */
    /* 01:53ad */     ctx->a = 0x04;
    /* LDH ($FF00+$9d),A */
    /* 01:53af */     gb_write8(ctx, 0xff9d, ctx->a);
    /* LD A,$02 */
    /* 01:53b1 */     ctx->a = 0x02;
    /* LDH ($FF00+$9e),A */
    /* 01:53b3 */     gb_write8(ctx, 0xff9e, ctx->a);
    ctx->pc = 0x53b5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_53b5:
    /* LD A,$02 */
    /* 01:53b5 */     ctx->a = 0x02;
    /* LD ($d6ff),A */
    /* 01:53b7 */     gb_write8(ctx, 0xd6ff, ctx->a);
    /* RET */
    /* 01:53ba */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_53bb:
    /* LD A,$30 */
    /* 01:53bb */     ctx->a = 0x30;
    /* LD ($db78),A */
    /* 01:53bd */     gb_write8(ctx, 0xdb78, ctx->a);
    /* LD A,$30 */
    /* 01:53c0 */     ctx->a = 0x30;
    /* LD ($db77),A */
    /* 01:53c2 */     gb_write8(ctx, 0xdb77, ctx->a);
    /* LD A,$20 */
    /* 01:53c5 */     ctx->a = 0x20;
    /* LD ($db76),A */
    /* 01:53c7 */     gb_write8(ctx, 0xdb76, ctx->a);
    /* LD A,$a3 */
    /* 01:53ca */     ctx->a = 0xa3;
    /* LD ($db9c),A */
    /* 01:53cc */     gb_write8(ctx, 0xdb9c, ctx->a);
    ctx->pc = 0x53cf;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_53cf:
    /* LDH ($FF00+$f6),A */
    /* 01:53cf */     gb_write8(ctx, 0xfff6, ctx->a);
    /* LD ($db54),A */
    /* 01:53d1 */     gb_write8(ctx, 0xdb54, ctx->a);
    /* LD A,$01 */
    /* 01:53d4 */     ctx->a = 0x01;
    /* LD ($dba5),A */
    /* 01:53d6 */     gb_write8(ctx, 0xdba5, ctx->a);
    /* LD A,$10 */
    /* 01:53d9 */     ctx->a = 0x10;
    /* LDH ($FF00+$f7),A */
    /* 01:53db */     gb_write8(ctx, 0xfff7, ctx->a);
    ctx->pc = 0x53dd;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_53dd:
    /* LD A,$50 */
    /* 01:53dd */     ctx->a = 0x50;
    ctx->pc = 0x53df;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_53df:
    /* LD ($db9d),A */
    /* 01:53df */     gb_write8(ctx, 0xdb9d, ctx->a);
    /* LD A,$60 */
    /* 01:53e2 */     ctx->a = 0x60;
    /* LD ($db9e),A */
    /* 01:53e4 */     gb_write8(ctx, 0xdb9e, ctx->a);
    /* XOR A */
    /* 01:53e7 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$9d),A */
    /* 01:53e8 */     gb_write8(ctx, 0xff9d, ctx->a);
    ctx->pc = 0x53ea;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_53ea:
    /* LD A,$03 */
    /* 01:53ea */     ctx->a = 0x03;
    /* LDH ($FF00+$9e),A */
    /* 01:53ec */     gb_write8(ctx, 0xff9e, ctx->a);
    /* LD A,$16 */
    /* 01:53ee */     ctx->a = 0x16;
    /* LD ($db6f),A */
    /* 01:53f0 */     gb_write8(ctx, 0xdb6f, ctx->a);
    ctx->pc = 0x53f3;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_53f3:
    /* LD A,$50 */
    /* 01:53f3 */     ctx->a = 0x50;
    /* LD ($db70),A */
    /* 01:53f5 */     gb_write8(ctx, 0xdb70, ctx->a);
    /* LD A,$27 */
    /* 01:53f8 */     ctx->a = 0x27;
    /* LD ($db71),A */
    /* 01:53fa */     gb_write8(ctx, 0xdb71, ctx->a);
    /* JR -74 */
    /* 01:53fd */     gb_tick(ctx, 12);
    ctx->pc = 0x53b5; return;
}

/* Function at 01:4a11 */
void func_01_4a11(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4a11: goto loc_4a11;
        case 0x4a17: goto loc_4a17;
        default: break;
    }

loc_4a11:
    /* LD C,D */
    /* 01:4a11 */     ctx->c = ctx->d;
    /* SBC A,(HL) */
    /* 01:4a12 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD C,D */
    /* 01:4a13 */     ctx->c = ctx->d;
    /* CALL $44d9 */
    /* 01:4a14 */     gb_push16(ctx, 0x4a17);
    ctx->pc = 0x44d9;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_4a17:
    /* LD A,$08 */
    /* 01:4a17 */     ctx->a = 0x08;
    /* LD ($d6fe),A */
    /* 01:4a19 */     gb_write8(ctx, 0xd6fe, ctx->a);
    /* XOR A */
    /* 01:4a1c */     gb_xor8(ctx, ctx->a);
    /* LD ($dba8),A */
    /* 01:4a1d */     gb_write8(ctx, 0xdba8, ctx->a);
    /* LD ($dba9),A */
    /* 01:4a20 */     gb_write8(ctx, 0xdba9, ctx->a);
    /* LD ($dbaa),A */
    /* 01:4a23 */     gb_write8(ctx, 0xdbaa, ctx->a);
    /* RET */
    /* 01:4a26 */     gb_ret(ctx);
    gb_tick(ctx, 92);
    return;
}

/* Function at 01:4a27 */
void func_01_4a27(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44d9: goto loc_44d9;
        case 0x4a27: goto loc_4a27;
        case 0x4a2c: goto loc_4a2c;
        default: break;
    }

loc_44d9:
    /* LD HL,$db96 */
    /* 01:44d9 */     ctx->hl = 0xdb96;
    /* INC (HL) */
    /* 01:44dc */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 01:44dd */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_4a27:
    /* LD A,$05 */
    /* 01:4a27 */     ctx->a = 0x05;
    /* LD ($d6ff),A */
    /* 01:4a29 */     gb_write8(ctx, 0xd6ff, ctx->a);
    ctx->pc = 0x4a2c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4a2c:
    /* LD HL,$d601 */
    /* 01:4a2c */     ctx->hl = 0xd601;
    /* LD A,$98 */
    /* 01:4a2f */     ctx->a = 0x98;
    /* LD (HL+),A */
    /* 01:4a31 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4a31 */     ctx->hl++;
    /* LD A,$49 */
    /* 01:4a32 */     ctx->a = 0x49;
    /* LD (HL+),A */
    /* 01:4a34 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4a34 */     ctx->hl++;
    /* XOR A */
    /* 01:4a35 */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 01:4a36 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4a36 */     ctx->hl++;
    /* LD A,($dba6) */
    /* 01:4a37 */     ctx->a = gb_read8(ctx, 0xdba6);
    /* ADD A,$ab */
    /* 01:4a3a */     gb_add8(ctx, 0xab);
    /* LD (HL+),A */
    /* 01:4a3c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4a3c */     ctx->hl++;
    /* XOR A */
    /* 01:4a3d */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:4a3e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $44d9 */
    /* 01:4a3f */     gb_tick(ctx, 16);
    ctx->pc = 0x44d9; return;
}

/* Function at 01:4a42 */
void func_01_4a42(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4a42: goto loc_4a42;
        case 0x4a47: goto loc_4a47;
        default: break;
    }

loc_4a42:
    /* PUSH HL */
    /* 01:4a42 */     gb_push16(ctx, ctx->hl);
    /* ADD HL,BC */
    /* 01:4a43 */     gb_add16(ctx, ctx->bc);
    /* CALL $27c7 */
    /* 01:4a44 */     gb_push16(ctx, 0x4a47);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_4a47:
    /* LD (HL),A */
    /* 01:4a47 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP HL */
    /* 01:4a48 */     ctx->hl = gb_pop16(ctx);
    /* RET */
    /* 01:4a49 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 01:4a4a */
void func_01_4a4a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4a4a: goto loc_4a4a;
        case 0x4a50: goto loc_4a50;
        case 0x4a53: goto loc_4a53;
        case 0x4a5b: goto loc_4a5b;
        case 0x4a64: goto loc_4a64;
        case 0x4a6a: goto loc_4a6a;
        case 0x4a72: goto loc_4a72;
        case 0x4a77: goto loc_4a77;
        case 0x4a7a: goto loc_4a7a;
        case 0x4a80: goto loc_4a80;
        case 0x4a86: goto loc_4a86;
        case 0x4a8c: goto loc_4a8c;
        case 0x4a94: goto loc_4a94;
        case 0x4a9a: goto loc_4a9a;
        default: break;
    }

loc_4a4a:
    /* LD BC,$466a */
    /* 01:4a4a */     ctx->bc = 0x466a;
    /* LD E,$43 */
    /* 01:4a4d */     ctx->e = 0x43;
    /* PUSH HL */
    /* 01:4a4f */     gb_push16(ctx, ctx->hl);
    ctx->pc = 0x4a50;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4a50:
    /* CALL $27c7 */
    /* 01:4a50 */     gb_push16(ctx, 0x4a53);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4a53:
    /* LD A,(BC) */
    /* 01:4a53 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (HL+),A */
    /* 01:4a54 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4a54 */     ctx->hl++;
    /* INC BC */
    /* 01:4a55 */     ctx->bc++;
    /* DEC E */
    /* 01:4a56 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 01:4a57 */     ctx->a = ctx->e;
    /* AND A */
    /* 01:4a58 */     gb_and8(ctx, ctx->a);
    /* JR NZ,-11 */
    /* 01:4a59 */     if (!ctx->f_z) {
        ctx->pc = 0x4a50;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4a5b;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4a5b:
    /* POP HL */
    /* 01:4a5b */     ctx->hl = gb_pop16(ctx);
    /* LD BC,$004e */
    /* 01:4a5c */     ctx->bc = 0x004e;
    /* LD A,$01 */
    /* 01:4a5f */     ctx->a = 0x01;
    /* CALL $4a42 */
    /* 01:4a61 */     gb_push16(ctx, 0x4a64);
    ctx->pc = 0x4a42;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4a64:
    /* LD BC,$0044 */
    /* 01:4a64 */     ctx->bc = 0x0044;
    /* CALL $4a42 */
    /* 01:4a67 */     gb_push16(ctx, 0x4a6a);
    ctx->pc = 0x4a42;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4a6a:
    /* LD BC,$0043 */
    /* 01:4a6a */     ctx->bc = 0x0043;
    /* LD A,$02 */
    /* 01:4a6d */     ctx->a = 0x02;
    /* CALL $4a42 */
    /* 01:4a6f */     gb_push16(ctx, 0x4a72);
    ctx->pc = 0x4a42;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4a72:
    /* LD BC,$004d */
    /* 01:4a72 */     ctx->bc = 0x004d;
    /* LD A,$59 */
    /* 01:4a75 */     ctx->a = 0x59;
    ctx->pc = 0x4a77;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4a77:
    /* CALL $4a42 */
    /* 01:4a77 */     gb_push16(ctx, 0x4a7a);
    ctx->pc = 0x4a42;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4a7a:
    /* LD BC,$0077 */
    /* 01:4a7a */     ctx->bc = 0x0077;
    /* CALL $4a42 */
    /* 01:4a7d */     gb_push16(ctx, 0x4a80);
    ctx->pc = 0x4a42;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4a80:
    /* LD BC,$0078 */
    /* 01:4a80 */     ctx->bc = 0x0078;
    /* CALL $4a42 */
    /* 01:4a83 */     gb_push16(ctx, 0x4a86);
    ctx->pc = 0x4a42;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4a86:
    /* LD BC,$0045 */
    /* 01:4a86 */     ctx->bc = 0x0045;
    /* CALL $4a42 */
    /* 01:4a89 */     gb_push16(ctx, 0x4a8c);
    ctx->pc = 0x4a42;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4a8c:
    /* LD BC,$0076 */
    /* 01:4a8c */     ctx->bc = 0x0076;
    /* LD A,$39 */
    /* 01:4a8f */     ctx->a = 0x39;
    /* CALL $4a42 */
    /* 01:4a91 */     gb_push16(ctx, 0x4a94);
    ctx->pc = 0x4a42;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4a94:
    /* LD BC,$004c */
    /* 01:4a94 */     ctx->bc = 0x004c;
    /* CALL $4a42 */
    /* 01:4a97 */     gb_push16(ctx, 0x4a9a);
    ctx->pc = 0x4a42;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4a9a:
    /* RET */
    /* 01:4a9a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:4a4c */
void func_01_4a4c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4a4c: goto loc_4a4c;
        case 0x4a50: goto loc_4a50;
        case 0x4a53: goto loc_4a53;
        case 0x4a5b: goto loc_4a5b;
        case 0x4a64: goto loc_4a64;
        case 0x4a6a: goto loc_4a6a;
        case 0x4a72: goto loc_4a72;
        case 0x4a77: goto loc_4a77;
        case 0x4a7a: goto loc_4a7a;
        case 0x4a80: goto loc_4a80;
        case 0x4a86: goto loc_4a86;
        case 0x4a8c: goto loc_4a8c;
        case 0x4a94: goto loc_4a94;
        case 0x4a9a: goto loc_4a9a;
        default: break;
    }

loc_4a4c:
    /* LD B,(HL) */
    /* 01:4a4c */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD E,$43 */
    /* 01:4a4d */     ctx->e = 0x43;
    /* PUSH HL */
    /* 01:4a4f */     gb_push16(ctx, ctx->hl);
    ctx->pc = 0x4a50;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4a50:
    /* CALL $27c7 */
    /* 01:4a50 */     gb_push16(ctx, 0x4a53);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4a53:
    /* LD A,(BC) */
    /* 01:4a53 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (HL+),A */
    /* 01:4a54 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4a54 */     ctx->hl++;
    /* INC BC */
    /* 01:4a55 */     ctx->bc++;
    /* DEC E */
    /* 01:4a56 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 01:4a57 */     ctx->a = ctx->e;
    /* AND A */
    /* 01:4a58 */     gb_and8(ctx, ctx->a);
    /* JR NZ,-11 */
    /* 01:4a59 */     if (!ctx->f_z) {
        ctx->pc = 0x4a50;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4a5b;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4a5b:
    /* POP HL */
    /* 01:4a5b */     ctx->hl = gb_pop16(ctx);
    /* LD BC,$004e */
    /* 01:4a5c */     ctx->bc = 0x004e;
    /* LD A,$01 */
    /* 01:4a5f */     ctx->a = 0x01;
    /* CALL $4a42 */
    /* 01:4a61 */     gb_push16(ctx, 0x4a64);
    ctx->pc = 0x4a42;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4a64:
    /* LD BC,$0044 */
    /* 01:4a64 */     ctx->bc = 0x0044;
    /* CALL $4a42 */
    /* 01:4a67 */     gb_push16(ctx, 0x4a6a);
    ctx->pc = 0x4a42;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4a6a:
    /* LD BC,$0043 */
    /* 01:4a6a */     ctx->bc = 0x0043;
    /* LD A,$02 */
    /* 01:4a6d */     ctx->a = 0x02;
    /* CALL $4a42 */
    /* 01:4a6f */     gb_push16(ctx, 0x4a72);
    ctx->pc = 0x4a42;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4a72:
    /* LD BC,$004d */
    /* 01:4a72 */     ctx->bc = 0x004d;
    /* LD A,$59 */
    /* 01:4a75 */     ctx->a = 0x59;
    ctx->pc = 0x4a77;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4a77:
    /* CALL $4a42 */
    /* 01:4a77 */     gb_push16(ctx, 0x4a7a);
    ctx->pc = 0x4a42;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4a7a:
    /* LD BC,$0077 */
    /* 01:4a7a */     ctx->bc = 0x0077;
    /* CALL $4a42 */
    /* 01:4a7d */     gb_push16(ctx, 0x4a80);
    ctx->pc = 0x4a42;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4a80:
    /* LD BC,$0078 */
    /* 01:4a80 */     ctx->bc = 0x0078;
    /* CALL $4a42 */
    /* 01:4a83 */     gb_push16(ctx, 0x4a86);
    ctx->pc = 0x4a42;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4a86:
    /* LD BC,$0045 */
    /* 01:4a86 */     ctx->bc = 0x0045;
    /* CALL $4a42 */
    /* 01:4a89 */     gb_push16(ctx, 0x4a8c);
    ctx->pc = 0x4a42;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4a8c:
    /* LD BC,$0076 */
    /* 01:4a8c */     ctx->bc = 0x0076;
    /* LD A,$39 */
    /* 01:4a8f */     ctx->a = 0x39;
    /* CALL $4a42 */
    /* 01:4a91 */     gb_push16(ctx, 0x4a94);
    ctx->pc = 0x4a42;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4a94:
    /* LD BC,$004c */
    /* 01:4a94 */     ctx->bc = 0x004c;
    /* CALL $4a42 */
    /* 01:4a97 */     gb_push16(ctx, 0x4a9a);
    ctx->pc = 0x4a42;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4a9a:
    /* RET */
    /* 01:4a9a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:4a76 */
void func_01_4a76(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4a76: goto loc_4a76;
        case 0x4a77: goto loc_4a77;
        case 0x4a7a: goto loc_4a7a;
        case 0x4a80: goto loc_4a80;
        case 0x4a86: goto loc_4a86;
        case 0x4a8c: goto loc_4a8c;
        case 0x4a94: goto loc_4a94;
        case 0x4a9a: goto loc_4a9a;
        default: break;
    }

loc_4a76:
    /* LD E,C */
    /* 01:4a76 */     ctx->e = ctx->c;
    ctx->pc = 0x4a77;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4a77:
    /* CALL $4a42 */
    /* 01:4a77 */     gb_push16(ctx, 0x4a7a);
    ctx->pc = 0x4a42;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4a7a:
    /* LD BC,$0077 */
    /* 01:4a7a */     ctx->bc = 0x0077;
    /* CALL $4a42 */
    /* 01:4a7d */     gb_push16(ctx, 0x4a80);
    ctx->pc = 0x4a42;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4a80:
    /* LD BC,$0078 */
    /* 01:4a80 */     ctx->bc = 0x0078;
    /* CALL $4a42 */
    /* 01:4a83 */     gb_push16(ctx, 0x4a86);
    ctx->pc = 0x4a42;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4a86:
    /* LD BC,$0045 */
    /* 01:4a86 */     ctx->bc = 0x0045;
    /* CALL $4a42 */
    /* 01:4a89 */     gb_push16(ctx, 0x4a8c);
    ctx->pc = 0x4a42;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4a8c:
    /* LD BC,$0076 */
    /* 01:4a8c */     ctx->bc = 0x0076;
    /* LD A,$39 */
    /* 01:4a8f */     ctx->a = 0x39;
    /* CALL $4a42 */
    /* 01:4a91 */     gb_push16(ctx, 0x4a94);
    ctx->pc = 0x4a42;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4a94:
    /* LD BC,$004c */
    /* 01:4a94 */     ctx->bc = 0x004c;
    /* CALL $4a42 */
    /* 01:4a97 */     gb_push16(ctx, 0x4a9a);
    ctx->pc = 0x4a42;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4a9a:
    /* RET */
    /* 01:4a9a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:4ac3 */
void func_01_4ac3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4558: goto loc_4558;
        case 0x455b: goto loc_455b;
        case 0x4564: goto loc_4564;
        case 0x456d: goto loc_456d;
        case 0x4576: goto loc_4576;
        case 0x457f: goto loc_457f;
        case 0x4588: goto loc_4588;
        case 0x4591: goto loc_4591;
        case 0x459a: goto loc_459a;
        case 0x45a3: goto loc_45a3;
        case 0x45ac: goto loc_45ac;
        case 0x45b5: goto loc_45b5;
        case 0x45be: goto loc_45be;
        case 0x45c1: goto loc_45c1;
        case 0x45c7: goto loc_45c7;
        case 0x45ca: goto loc_45ca;
        case 0x45d0: goto loc_45d0;
        case 0x45d9: goto loc_45d9;
        case 0x45e2: goto loc_45e2;
        case 0x45eb: goto loc_45eb;
        case 0x45f4: goto loc_45f4;
        case 0x45fa: goto loc_45fa;
        case 0x45fd: goto loc_45fd;
        case 0x4600: goto loc_4600;
        case 0x4606: goto loc_4606;
        case 0x4609: goto loc_4609;
        case 0x460f: goto loc_460f;
        case 0x4618: goto loc_4618;
        case 0x4621: goto loc_4621;
        case 0x462a: goto loc_462a;
        case 0x4633: goto loc_4633;
        case 0x463c: goto loc_463c;
        case 0x4645: goto loc_4645;
        case 0x464d: goto loc_464d;
        case 0x4657: goto loc_4657;
        case 0x4669: goto loc_4669;
        case 0x4ac3: goto loc_4ac3;
        case 0x4acd: goto loc_4acd;
        case 0x4ae8: goto loc_4ae8;
        case 0x4aed: goto loc_4aed;
        case 0x4af2: goto loc_4af2;
        case 0x4af7: goto loc_4af7;
        case 0x4afa: goto loc_4afa;
        case 0x4afc: goto loc_4afc;
        case 0x4afe: goto loc_4afe;
        case 0x4b01: goto loc_4b01;
        case 0x4b08: goto loc_4b08;
        case 0x4b0b: goto loc_4b0b;
        case 0x4b11: goto loc_4b11;
        case 0x4b1f: goto loc_4b1f;
        case 0x4b21: goto loc_4b21;
        default: break;
    }

loc_4558:
    /* CALL $27c7 */
    /* 01:4558 */     gb_push16(ctx, 0x455b);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_455b:
    /* LD A,($a454) */
    /* 01:455b */     ctx->a = gb_read8(ctx, 0xa454);
    /* LD ($db80),A */
    /* 01:455e */     gb_write8(ctx, 0xdb80, ctx->a);
    /* CALL $27c7 */
    /* 01:4561 */     gb_push16(ctx, 0x4564);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4564:
    /* LD A,($a455) */
    /* 01:4564 */     ctx->a = gb_read8(ctx, 0xa455);
    /* LD ($db81),A */
    /* 01:4567 */     gb_write8(ctx, 0xdb81, ctx->a);
    /* CALL $27c7 */
    /* 01:456a */     gb_push16(ctx, 0x456d);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_456d:
    /* LD A,($a456) */
    /* 01:456d */     ctx->a = gb_read8(ctx, 0xa456);
    /* LD ($db82),A */
    /* 01:4570 */     gb_write8(ctx, 0xdb82, ctx->a);
    /* CALL $27c7 */
    /* 01:4573 */     gb_push16(ctx, 0x4576);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4576:
    /* LD A,($a457) */
    /* 01:4576 */     ctx->a = gb_read8(ctx, 0xa457);
    /* LD ($db83),A */
    /* 01:4579 */     gb_write8(ctx, 0xdb83, ctx->a);
    /* CALL $27c7 */
    /* 01:457c */     gb_push16(ctx, 0x457f);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_457f:
    /* LD A,($a458) */
    /* 01:457f */     ctx->a = gb_read8(ctx, 0xa458);
    /* LD ($db84),A */
    /* 01:4582 */     gb_write8(ctx, 0xdb84, ctx->a);
    /* CALL $27c7 */
    /* 01:4585 */     gb_push16(ctx, 0x4588);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4588:
    /* LD A,($a45f) */
    /* 01:4588 */     ctx->a = gb_read8(ctx, 0xa45f);
    /* LD ($dc06),A */
    /* 01:458b */     gb_write8(ctx, 0xdc06, ctx->a);
    /* CALL $27c7 */
    /* 01:458e */     gb_push16(ctx, 0x4591);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4591:
    /* LD A,($a460) */
    /* 01:4591 */     ctx->a = gb_read8(ctx, 0xa460);
    /* LD ($dc09),A */
    /* 01:4594 */     gb_write8(ctx, 0xdc09, ctx->a);
    /* CALL $27c7 */
    /* 01:4597 */     gb_push16(ctx, 0x459a);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_459a:
    /* LD A,($a45c) */
    /* 01:459a */     ctx->a = gb_read8(ctx, 0xa45c);
    /* LD ($dc00),A */
    /* 01:459d */     gb_write8(ctx, 0xdc00, ctx->a);
    /* CALL $27c7 */
    /* 01:45a0 */     gb_push16(ctx, 0x45a3);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45a3:
    /* LD A,($a45d) */
    /* 01:45a3 */     ctx->a = gb_read8(ctx, 0xa45d);
    /* LD ($dc01),A */
    /* 01:45a6 */     gb_write8(ctx, 0xdc01, ctx->a);
    /* CALL $27c7 */
    /* 01:45a9 */     gb_push16(ctx, 0x45ac);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45ac:
    /* LD A,($a801) */
    /* 01:45ac */     ctx->a = gb_read8(ctx, 0xa801);
    /* LD ($db85),A */
    /* 01:45af */     gb_write8(ctx, 0xdb85, ctx->a);
    /* CALL $27c7 */
    /* 01:45b2 */     gb_push16(ctx, 0x45b5);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45b5:
    /* LD A,($a802) */
    /* 01:45b5 */     ctx->a = gb_read8(ctx, 0xa802);
    /* LD ($db86),A */
    /* 01:45b8 */     gb_write8(ctx, 0xdb86, ctx->a);
    /* CALL $27c7 */
    /* 01:45bb */     gb_push16(ctx, 0x45be);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45be:
    /* LD A,($a803) */
    /* 01:45be */     ctx->a = gb_read8(ctx, 0xa803);
    ctx->pc = 0x45c1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_45c1:
    /* LD ($db87),A */
    /* 01:45c1 */     gb_write8(ctx, 0xdb87, ctx->a);
    /* CALL $27c7 */
    /* 01:45c4 */     gb_push16(ctx, 0x45c7);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_45c7:
    /* LD A,($a804) */
    /* 01:45c7 */     ctx->a = gb_read8(ctx, 0xa804);
    ctx->pc = 0x45ca;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_45ca:
    /* LD ($db88),A */
    /* 01:45ca */     gb_write8(ctx, 0xdb88, ctx->a);
    /* CALL $27c7 */
    /* 01:45cd */     gb_push16(ctx, 0x45d0);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_45d0:
    /* LD A,($a805) */
    /* 01:45d0 */     ctx->a = gb_read8(ctx, 0xa805);
    /* LD ($db89),A */
    /* 01:45d3 */     gb_write8(ctx, 0xdb89, ctx->a);
    /* CALL $27c7 */
    /* 01:45d6 */     gb_push16(ctx, 0x45d9);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45d9:
    /* LD A,($a80c) */
    /* 01:45d9 */     ctx->a = gb_read8(ctx, 0xa80c);
    /* LD ($dc07),A */
    /* 01:45dc */     gb_write8(ctx, 0xdc07, ctx->a);
    /* CALL $27c7 */
    /* 01:45df */     gb_push16(ctx, 0x45e2);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45e2:
    /* LD A,($a80d) */
    /* 01:45e2 */     ctx->a = gb_read8(ctx, 0xa80d);
    /* LD ($dc0a),A */
    /* 01:45e5 */     gb_write8(ctx, 0xdc0a, ctx->a);
    /* CALL $27c7 */
    /* 01:45e8 */     gb_push16(ctx, 0x45eb);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45eb:
    /* LD A,($a809) */
    /* 01:45eb */     ctx->a = gb_read8(ctx, 0xa809);
    /* LD ($dc02),A */
    /* 01:45ee */     gb_write8(ctx, 0xdc02, ctx->a);
    /* CALL $27c7 */
    /* 01:45f1 */     gb_push16(ctx, 0x45f4);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45f4:
    /* LD A,($a80a) */
    /* 01:45f4 */     ctx->a = gb_read8(ctx, 0xa80a);
    /* LD ($dc03),A */
    /* 01:45f7 */     gb_write8(ctx, 0xdc03, ctx->a);
    ctx->pc = 0x45fa;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_45fa:
    /* CALL $27c7 */
    /* 01:45fa */     gb_push16(ctx, 0x45fd);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_45fd:
    /* LD A,($abae) */
    /* 01:45fd */     ctx->a = gb_read8(ctx, 0xabae);
    ctx->pc = 0x4600;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4600:
    /* LD ($db8a),A */
    /* 01:4600 */     gb_write8(ctx, 0xdb8a, ctx->a);
    /* CALL $27c7 */
    /* 01:4603 */     gb_push16(ctx, 0x4606);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_4606:
    /* LD A,($abaf) */
    /* 01:4606 */     ctx->a = gb_read8(ctx, 0xabaf);
    ctx->pc = 0x4609;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4609:
    /* LD ($db8b),A */
    /* 01:4609 */     gb_write8(ctx, 0xdb8b, ctx->a);
    /* CALL $27c7 */
    /* 01:460c */     gb_push16(ctx, 0x460f);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_460f:
    /* LD A,($abb0) */
    /* 01:460f */     ctx->a = gb_read8(ctx, 0xabb0);
    /* LD ($db8c),A */
    /* 01:4612 */     gb_write8(ctx, 0xdb8c, ctx->a);
    /* CALL $27c7 */
    /* 01:4615 */     gb_push16(ctx, 0x4618);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4618:
    /* LD A,($abb1) */
    /* 01:4618 */     ctx->a = gb_read8(ctx, 0xabb1);
    /* LD ($db8d),A */
    /* 01:461b */     gb_write8(ctx, 0xdb8d, ctx->a);
    /* CALL $27c7 */
    /* 01:461e */     gb_push16(ctx, 0x4621);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4621:
    /* LD A,($abb2) */
    /* 01:4621 */     ctx->a = gb_read8(ctx, 0xabb2);
    /* LD ($db8e),A */
    /* 01:4624 */     gb_write8(ctx, 0xdb8e, ctx->a);
    /* CALL $27c7 */
    /* 01:4627 */     gb_push16(ctx, 0x462a);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_462a:
    /* LD A,($abb9) */
    /* 01:462a */     ctx->a = gb_read8(ctx, 0xabb9);
    /* LD ($dc08),A */
    /* 01:462d */     gb_write8(ctx, 0xdc08, ctx->a);
    /* CALL $27c7 */
    /* 01:4630 */     gb_push16(ctx, 0x4633);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4633:
    /* LD A,($abba) */
    /* 01:4633 */     ctx->a = gb_read8(ctx, 0xabba);
    /* LD ($dc0b),A */
    /* 01:4636 */     gb_write8(ctx, 0xdc0b, ctx->a);
    /* CALL $27c7 */
    /* 01:4639 */     gb_push16(ctx, 0x463c);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_463c:
    /* LD A,($abb6) */
    /* 01:463c */     ctx->a = gb_read8(ctx, 0xabb6);
    /* LD ($dc04),A */
    /* 01:463f */     gb_write8(ctx, 0xdc04, ctx->a);
    /* CALL $27c7 */
    /* 01:4642 */     gb_push16(ctx, 0x4645);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4645:
    /* LD A,($abb7) */
    /* 01:4645 */     ctx->a = gb_read8(ctx, 0xabb7);
    /* LD ($dc05),A */
    /* 01:4648 */     gb_write8(ctx, 0xdc05, ctx->a);
    /* LD A,$02 */
    /* 01:464b */     ctx->a = 0x02;
    ctx->pc = 0x464d;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_464d:
    /* LD ($db95),A */
    /* 01:464d */     gb_write8(ctx, 0xdb95, ctx->a);
    /* XOR A */
    /* 01:4650 */     gb_xor8(ctx, ctx->a);
    /* LD ($db96),A */
    /* 01:4651 */     gb_write8(ctx, 0xdb96, ctx->a);
    /* XOR A */
    /* 01:4654 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$97),A */
    /* 01:4655 */     gb_write8(ctx, 0xff97, ctx->a);
    ctx->pc = 0x4657;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4657:
    /* LDH ($FF00+$96),A */
    /* 01:4657 */     gb_write8(ctx, 0xff96, ctx->a);
    /* LD A,$00 */
    /* 01:4659 */     ctx->a = 0x00;
    /* LD ($db97),A */
    /* 01:465b */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LD ($db98),A */
    /* 01:465e */     gb_write8(ctx, 0xdb98, ctx->a);
    /* LD ($db99),A */
    /* 01:4661 */     gb_write8(ctx, 0xdb99, ctx->a);
    /* LD A,$01 */
    /* 01:4664 */     ctx->a = 0x01;
    /* CALL $08f5 */
    /* 01:4666 */     gb_push16(ctx, 0x4669);
    ctx->pc = 0x8f5;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_4669:
    /* RET */
    /* 01:4669 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_4ac3:
    /* LD E,A */
    /* 01:4ac3 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:4ac4 */     ctx->d = 0x00;
    /* LD HL,$49f5 */
    /* 01:4ac6 */     ctx->hl = 0x49f5;
    /* ADD HL,DE */
    /* 01:4ac9 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 01:4aca */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:4aca */     ctx->hl++;
    /* LD H,(HL) */
    /* 01:4acb */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 01:4acc */     ctx->l = ctx->a;
    ctx->pc = 0x4acd;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4acd:
    /* PUSH HL */
    /* 01:4acd */     gb_push16(ctx, ctx->hl);
    /* LD DE,$004f */
    /* 01:4ace */     ctx->de = 0x004f;
    /* ADD HL,DE */
    /* 01:4ad1 */     gb_add16(ctx, ctx->de);
    /* PUSH HL */
    /* 01:4ad2 */     gb_push16(ctx, ctx->hl);
    /* LD A,($dba6) */
    /* 01:4ad3 */     ctx->a = gb_read8(ctx, 0xdba6);
    /* LD E,A */
    /* 01:4ad6 */     ctx->e = ctx->a;
    /* SLA r */
    /* 01:4ad7 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 01:4ad9 */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,E */
    /* 01:4adb */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 01:4adc */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 01:4add */     ctx->d = 0x00;
    /* LD HL,$db80 */
    /* 01:4adf */     ctx->hl = 0xdb80;
    /* ADD HL,DE */
    /* 01:4ae2 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 01:4ae3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:4ae3 */     ctx->hl++;
    /* CP $5b */
    /* 01:4ae4 */     gb_cp8(ctx, 0x5b);
    /* JR NZ,25 */
    /* 01:4ae6 */     if (!ctx->f_z) {
        ctx->pc = 0x4b01;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4ae8;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
loc_4ae8:
    /* LD A,(HL+) */
    /* 01:4ae8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:4ae8 */     ctx->hl++;
    /* CP $46 */
    /* 01:4ae9 */     gb_cp8(ctx, 0x46);
    /* JR NZ,20 */
    /* 01:4aeb */     if (!ctx->f_z) {
        ctx->pc = 0x4b01;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4aed;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4aed:
    /* LD A,(HL+) */
    /* 01:4aed */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:4aed */     ctx->hl++;
    /* CP $4d */
    /* 01:4aee */     gb_cp8(ctx, 0x4d);
    /* JR NZ,15 */
    /* 01:4af0 */     if (!ctx->f_z) {
        ctx->pc = 0x4b01;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4af2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4af2:
    /* LD A,(HL+) */
    /* 01:4af2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:4af2 */     ctx->hl++;
    /* CP $45 */
    /* 01:4af3 */     gb_cp8(ctx, 0x45);
    /* JR NZ,10 */
    /* 01:4af5 */     if (!ctx->f_z) {
        ctx->pc = 0x4b01;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4af7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4af7:
    /* LD A,(HL+) */
    /* 01:4af7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:4af7 */     ctx->hl++;
    /* CP $42 */
    /* 01:4af8 */     gb_cp8(ctx, 0x42);
    ctx->pc = 0x4afa;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4afa:
    /* JR NZ,5 */
    /* 01:4afa */     if (!ctx->f_z) {
        ctx->pc = 0x4b01;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4afc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4afc:
    /* LD A,$60 */
    /* 01:4afc */     ctx->a = 0x60;
    ctx->pc = 0x4afe;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4afe:
    /* LD ($d368),A */
    /* 01:4afe */     gb_write8(ctx, 0xd368, ctx->a);
    ctx->pc = 0x4b01;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4b01:
    /* LD HL,$db80 */
    /* 01:4b01 */     ctx->hl = 0xdb80;
    /* ADD HL,DE */
    /* 01:4b04 */     gb_add16(ctx, ctx->de);
    /* POP BC */
    /* 01:4b05 */     ctx->bc = gb_pop16(ctx);
    /* LD E,$05 */
    /* 01:4b06 */     ctx->e = 0x05;
    ctx->pc = 0x4b08;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4b08:
    /* CALL $27c7 */
    /* 01:4b08 */     gb_push16(ctx, 0x4b0b);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4b0b:
    /* LD A,(HL+) */
    /* 01:4b0b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:4b0b */     ctx->hl++;
    /* LD (BC),A */
    /* 01:4b0c */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 01:4b0d */     ctx->bc++;
    /* DEC E */
    /* 01:4b0e */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-9 */
    /* 01:4b0f */     if (!ctx->f_z) {
        ctx->pc = 0x4b08;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4b11;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4b11:
    /* POP HL */
    /* 01:4b11 */     ctx->hl = gb_pop16(ctx);
    /* PUSH HL */
    /* 01:4b12 */     gb_push16(ctx, ctx->hl);
    /* LD DE,$005a */
    /* 01:4b13 */     ctx->de = 0x005a;
    /* ADD HL,DE */
    /* 01:4b16 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$18 */
    /* 01:4b17 */     gb_write8(ctx, ctx->hl, 0x18);
    /* POP HL */
    /* 01:4b19 */     ctx->hl = gb_pop16(ctx);
    /* PUSH HL */
    /* 01:4b1a */     gb_push16(ctx, ctx->hl);
    /* LD DE,$005b */
    /* 01:4b1b */     ctx->de = 0x005b;
    /* ADD HL,DE */
    /* 01:4b1e */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x4b1f;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_4b1f:
    /* LD (HL),$03 */
    /* 01:4b1f */     gb_write8(ctx, ctx->hl, 0x03);
    ctx->pc = 0x4b21;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4b21:
    /* POP HL */
    /* 01:4b21 */     ctx->hl = gb_pop16(ctx);
    /* LD DE,$0057 */
    /* 01:4b22 */     ctx->de = 0x0057;
    /* ADD HL,DE */
    /* 01:4b25 */     gb_add16(ctx, ctx->de);
    /* XOR A */
    /* 01:4b26 */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 01:4b27 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4b27 */     ctx->hl++;
    /* LD (HL),A */
    /* 01:4b28 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $4558 */
    /* 01:4b29 */     gb_tick(ctx, 16);
    ctx->pc = 0x4558; return;
}

/* Function at 01:4aea */
void func_01_4aea(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4558: goto loc_4558;
        case 0x455b: goto loc_455b;
        case 0x4564: goto loc_4564;
        case 0x456d: goto loc_456d;
        case 0x4576: goto loc_4576;
        case 0x457f: goto loc_457f;
        case 0x4588: goto loc_4588;
        case 0x4591: goto loc_4591;
        case 0x459a: goto loc_459a;
        case 0x45a3: goto loc_45a3;
        case 0x45ac: goto loc_45ac;
        case 0x45b5: goto loc_45b5;
        case 0x45be: goto loc_45be;
        case 0x45c1: goto loc_45c1;
        case 0x45c7: goto loc_45c7;
        case 0x45ca: goto loc_45ca;
        case 0x45d0: goto loc_45d0;
        case 0x45d9: goto loc_45d9;
        case 0x45e2: goto loc_45e2;
        case 0x45eb: goto loc_45eb;
        case 0x45f4: goto loc_45f4;
        case 0x45fa: goto loc_45fa;
        case 0x45fd: goto loc_45fd;
        case 0x4600: goto loc_4600;
        case 0x4606: goto loc_4606;
        case 0x4609: goto loc_4609;
        case 0x460f: goto loc_460f;
        case 0x4618: goto loc_4618;
        case 0x4621: goto loc_4621;
        case 0x462a: goto loc_462a;
        case 0x4633: goto loc_4633;
        case 0x463c: goto loc_463c;
        case 0x4645: goto loc_4645;
        case 0x464d: goto loc_464d;
        case 0x4657: goto loc_4657;
        case 0x4669: goto loc_4669;
        case 0x4aea: goto loc_4aea;
        case 0x4aed: goto loc_4aed;
        case 0x4af2: goto loc_4af2;
        case 0x4af7: goto loc_4af7;
        case 0x4afa: goto loc_4afa;
        case 0x4afc: goto loc_4afc;
        case 0x4afe: goto loc_4afe;
        case 0x4b01: goto loc_4b01;
        case 0x4b08: goto loc_4b08;
        case 0x4b0b: goto loc_4b0b;
        case 0x4b11: goto loc_4b11;
        case 0x4b1f: goto loc_4b1f;
        case 0x4b21: goto loc_4b21;
        default: break;
    }

loc_4558:
    /* CALL $27c7 */
    /* 01:4558 */     gb_push16(ctx, 0x455b);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_455b:
    /* LD A,($a454) */
    /* 01:455b */     ctx->a = gb_read8(ctx, 0xa454);
    /* LD ($db80),A */
    /* 01:455e */     gb_write8(ctx, 0xdb80, ctx->a);
    /* CALL $27c7 */
    /* 01:4561 */     gb_push16(ctx, 0x4564);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4564:
    /* LD A,($a455) */
    /* 01:4564 */     ctx->a = gb_read8(ctx, 0xa455);
    /* LD ($db81),A */
    /* 01:4567 */     gb_write8(ctx, 0xdb81, ctx->a);
    /* CALL $27c7 */
    /* 01:456a */     gb_push16(ctx, 0x456d);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_456d:
    /* LD A,($a456) */
    /* 01:456d */     ctx->a = gb_read8(ctx, 0xa456);
    /* LD ($db82),A */
    /* 01:4570 */     gb_write8(ctx, 0xdb82, ctx->a);
    /* CALL $27c7 */
    /* 01:4573 */     gb_push16(ctx, 0x4576);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4576:
    /* LD A,($a457) */
    /* 01:4576 */     ctx->a = gb_read8(ctx, 0xa457);
    /* LD ($db83),A */
    /* 01:4579 */     gb_write8(ctx, 0xdb83, ctx->a);
    /* CALL $27c7 */
    /* 01:457c */     gb_push16(ctx, 0x457f);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_457f:
    /* LD A,($a458) */
    /* 01:457f */     ctx->a = gb_read8(ctx, 0xa458);
    /* LD ($db84),A */
    /* 01:4582 */     gb_write8(ctx, 0xdb84, ctx->a);
    /* CALL $27c7 */
    /* 01:4585 */     gb_push16(ctx, 0x4588);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4588:
    /* LD A,($a45f) */
    /* 01:4588 */     ctx->a = gb_read8(ctx, 0xa45f);
    /* LD ($dc06),A */
    /* 01:458b */     gb_write8(ctx, 0xdc06, ctx->a);
    /* CALL $27c7 */
    /* 01:458e */     gb_push16(ctx, 0x4591);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4591:
    /* LD A,($a460) */
    /* 01:4591 */     ctx->a = gb_read8(ctx, 0xa460);
    /* LD ($dc09),A */
    /* 01:4594 */     gb_write8(ctx, 0xdc09, ctx->a);
    /* CALL $27c7 */
    /* 01:4597 */     gb_push16(ctx, 0x459a);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_459a:
    /* LD A,($a45c) */
    /* 01:459a */     ctx->a = gb_read8(ctx, 0xa45c);
    /* LD ($dc00),A */
    /* 01:459d */     gb_write8(ctx, 0xdc00, ctx->a);
    /* CALL $27c7 */
    /* 01:45a0 */     gb_push16(ctx, 0x45a3);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45a3:
    /* LD A,($a45d) */
    /* 01:45a3 */     ctx->a = gb_read8(ctx, 0xa45d);
    /* LD ($dc01),A */
    /* 01:45a6 */     gb_write8(ctx, 0xdc01, ctx->a);
    /* CALL $27c7 */
    /* 01:45a9 */     gb_push16(ctx, 0x45ac);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45ac:
    /* LD A,($a801) */
    /* 01:45ac */     ctx->a = gb_read8(ctx, 0xa801);
    /* LD ($db85),A */
    /* 01:45af */     gb_write8(ctx, 0xdb85, ctx->a);
    /* CALL $27c7 */
    /* 01:45b2 */     gb_push16(ctx, 0x45b5);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45b5:
    /* LD A,($a802) */
    /* 01:45b5 */     ctx->a = gb_read8(ctx, 0xa802);
    /* LD ($db86),A */
    /* 01:45b8 */     gb_write8(ctx, 0xdb86, ctx->a);
    /* CALL $27c7 */
    /* 01:45bb */     gb_push16(ctx, 0x45be);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45be:
    /* LD A,($a803) */
    /* 01:45be */     ctx->a = gb_read8(ctx, 0xa803);
    ctx->pc = 0x45c1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_45c1:
    /* LD ($db87),A */
    /* 01:45c1 */     gb_write8(ctx, 0xdb87, ctx->a);
    /* CALL $27c7 */
    /* 01:45c4 */     gb_push16(ctx, 0x45c7);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_45c7:
    /* LD A,($a804) */
    /* 01:45c7 */     ctx->a = gb_read8(ctx, 0xa804);
    ctx->pc = 0x45ca;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_45ca:
    /* LD ($db88),A */
    /* 01:45ca */     gb_write8(ctx, 0xdb88, ctx->a);
    /* CALL $27c7 */
    /* 01:45cd */     gb_push16(ctx, 0x45d0);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_45d0:
    /* LD A,($a805) */
    /* 01:45d0 */     ctx->a = gb_read8(ctx, 0xa805);
    /* LD ($db89),A */
    /* 01:45d3 */     gb_write8(ctx, 0xdb89, ctx->a);
    /* CALL $27c7 */
    /* 01:45d6 */     gb_push16(ctx, 0x45d9);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45d9:
    /* LD A,($a80c) */
    /* 01:45d9 */     ctx->a = gb_read8(ctx, 0xa80c);
    /* LD ($dc07),A */
    /* 01:45dc */     gb_write8(ctx, 0xdc07, ctx->a);
    /* CALL $27c7 */
    /* 01:45df */     gb_push16(ctx, 0x45e2);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45e2:
    /* LD A,($a80d) */
    /* 01:45e2 */     ctx->a = gb_read8(ctx, 0xa80d);
    /* LD ($dc0a),A */
    /* 01:45e5 */     gb_write8(ctx, 0xdc0a, ctx->a);
    /* CALL $27c7 */
    /* 01:45e8 */     gb_push16(ctx, 0x45eb);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45eb:
    /* LD A,($a809) */
    /* 01:45eb */     ctx->a = gb_read8(ctx, 0xa809);
    /* LD ($dc02),A */
    /* 01:45ee */     gb_write8(ctx, 0xdc02, ctx->a);
    /* CALL $27c7 */
    /* 01:45f1 */     gb_push16(ctx, 0x45f4);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45f4:
    /* LD A,($a80a) */
    /* 01:45f4 */     ctx->a = gb_read8(ctx, 0xa80a);
    /* LD ($dc03),A */
    /* 01:45f7 */     gb_write8(ctx, 0xdc03, ctx->a);
    ctx->pc = 0x45fa;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_45fa:
    /* CALL $27c7 */
    /* 01:45fa */     gb_push16(ctx, 0x45fd);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_45fd:
    /* LD A,($abae) */
    /* 01:45fd */     ctx->a = gb_read8(ctx, 0xabae);
    ctx->pc = 0x4600;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4600:
    /* LD ($db8a),A */
    /* 01:4600 */     gb_write8(ctx, 0xdb8a, ctx->a);
    /* CALL $27c7 */
    /* 01:4603 */     gb_push16(ctx, 0x4606);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_4606:
    /* LD A,($abaf) */
    /* 01:4606 */     ctx->a = gb_read8(ctx, 0xabaf);
    ctx->pc = 0x4609;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4609:
    /* LD ($db8b),A */
    /* 01:4609 */     gb_write8(ctx, 0xdb8b, ctx->a);
    /* CALL $27c7 */
    /* 01:460c */     gb_push16(ctx, 0x460f);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_460f:
    /* LD A,($abb0) */
    /* 01:460f */     ctx->a = gb_read8(ctx, 0xabb0);
    /* LD ($db8c),A */
    /* 01:4612 */     gb_write8(ctx, 0xdb8c, ctx->a);
    /* CALL $27c7 */
    /* 01:4615 */     gb_push16(ctx, 0x4618);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4618:
    /* LD A,($abb1) */
    /* 01:4618 */     ctx->a = gb_read8(ctx, 0xabb1);
    /* LD ($db8d),A */
    /* 01:461b */     gb_write8(ctx, 0xdb8d, ctx->a);
    /* CALL $27c7 */
    /* 01:461e */     gb_push16(ctx, 0x4621);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4621:
    /* LD A,($abb2) */
    /* 01:4621 */     ctx->a = gb_read8(ctx, 0xabb2);
    /* LD ($db8e),A */
    /* 01:4624 */     gb_write8(ctx, 0xdb8e, ctx->a);
    /* CALL $27c7 */
    /* 01:4627 */     gb_push16(ctx, 0x462a);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_462a:
    /* LD A,($abb9) */
    /* 01:462a */     ctx->a = gb_read8(ctx, 0xabb9);
    /* LD ($dc08),A */
    /* 01:462d */     gb_write8(ctx, 0xdc08, ctx->a);
    /* CALL $27c7 */
    /* 01:4630 */     gb_push16(ctx, 0x4633);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4633:
    /* LD A,($abba) */
    /* 01:4633 */     ctx->a = gb_read8(ctx, 0xabba);
    /* LD ($dc0b),A */
    /* 01:4636 */     gb_write8(ctx, 0xdc0b, ctx->a);
    /* CALL $27c7 */
    /* 01:4639 */     gb_push16(ctx, 0x463c);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_463c:
    /* LD A,($abb6) */
    /* 01:463c */     ctx->a = gb_read8(ctx, 0xabb6);
    /* LD ($dc04),A */
    /* 01:463f */     gb_write8(ctx, 0xdc04, ctx->a);
    /* CALL $27c7 */
    /* 01:4642 */     gb_push16(ctx, 0x4645);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4645:
    /* LD A,($abb7) */
    /* 01:4645 */     ctx->a = gb_read8(ctx, 0xabb7);
    /* LD ($dc05),A */
    /* 01:4648 */     gb_write8(ctx, 0xdc05, ctx->a);
    /* LD A,$02 */
    /* 01:464b */     ctx->a = 0x02;
    ctx->pc = 0x464d;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_464d:
    /* LD ($db95),A */
    /* 01:464d */     gb_write8(ctx, 0xdb95, ctx->a);
    /* XOR A */
    /* 01:4650 */     gb_xor8(ctx, ctx->a);
    /* LD ($db96),A */
    /* 01:4651 */     gb_write8(ctx, 0xdb96, ctx->a);
    /* XOR A */
    /* 01:4654 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$97),A */
    /* 01:4655 */     gb_write8(ctx, 0xff97, ctx->a);
    ctx->pc = 0x4657;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4657:
    /* LDH ($FF00+$96),A */
    /* 01:4657 */     gb_write8(ctx, 0xff96, ctx->a);
    /* LD A,$00 */
    /* 01:4659 */     ctx->a = 0x00;
    /* LD ($db97),A */
    /* 01:465b */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LD ($db98),A */
    /* 01:465e */     gb_write8(ctx, 0xdb98, ctx->a);
    /* LD ($db99),A */
    /* 01:4661 */     gb_write8(ctx, 0xdb99, ctx->a);
    /* LD A,$01 */
    /* 01:4664 */     ctx->a = 0x01;
    /* CALL $08f5 */
    /* 01:4666 */     gb_push16(ctx, 0x4669);
    ctx->pc = 0x8f5;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_4669:
    /* RET */
    /* 01:4669 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_4aea:
    /* LD B,(HL) */
    /* 01:4aea */     ctx->b = gb_read8(ctx, ctx->hl);
    /* JR NZ,20 */
    /* 01:4aeb */     if (!ctx->f_z) {
        ctx->pc = 0x4b01;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4aed;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4aed:
    /* LD A,(HL+) */
    /* 01:4aed */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:4aed */     ctx->hl++;
    /* CP $4d */
    /* 01:4aee */     gb_cp8(ctx, 0x4d);
    /* JR NZ,15 */
    /* 01:4af0 */     if (!ctx->f_z) {
        ctx->pc = 0x4b01;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4af2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4af2:
    /* LD A,(HL+) */
    /* 01:4af2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:4af2 */     ctx->hl++;
    /* CP $45 */
    /* 01:4af3 */     gb_cp8(ctx, 0x45);
    /* JR NZ,10 */
    /* 01:4af5 */     if (!ctx->f_z) {
        ctx->pc = 0x4b01;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4af7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4af7:
    /* LD A,(HL+) */
    /* 01:4af7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:4af7 */     ctx->hl++;
    /* CP $42 */
    /* 01:4af8 */     gb_cp8(ctx, 0x42);
    ctx->pc = 0x4afa;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4afa:
    /* JR NZ,5 */
    /* 01:4afa */     if (!ctx->f_z) {
        ctx->pc = 0x4b01;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4afc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4afc:
    /* LD A,$60 */
    /* 01:4afc */     ctx->a = 0x60;
    ctx->pc = 0x4afe;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4afe:
    /* LD ($d368),A */
    /* 01:4afe */     gb_write8(ctx, 0xd368, ctx->a);
    ctx->pc = 0x4b01;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4b01:
    /* LD HL,$db80 */
    /* 01:4b01 */     ctx->hl = 0xdb80;
    /* ADD HL,DE */
    /* 01:4b04 */     gb_add16(ctx, ctx->de);
    /* POP BC */
    /* 01:4b05 */     ctx->bc = gb_pop16(ctx);
    /* LD E,$05 */
    /* 01:4b06 */     ctx->e = 0x05;
    ctx->pc = 0x4b08;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4b08:
    /* CALL $27c7 */
    /* 01:4b08 */     gb_push16(ctx, 0x4b0b);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4b0b:
    /* LD A,(HL+) */
    /* 01:4b0b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 01:4b0b */     ctx->hl++;
    /* LD (BC),A */
    /* 01:4b0c */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 01:4b0d */     ctx->bc++;
    /* DEC E */
    /* 01:4b0e */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-9 */
    /* 01:4b0f */     if (!ctx->f_z) {
        ctx->pc = 0x4b08;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4b11;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4b11:
    /* POP HL */
    /* 01:4b11 */     ctx->hl = gb_pop16(ctx);
    /* PUSH HL */
    /* 01:4b12 */     gb_push16(ctx, ctx->hl);
    /* LD DE,$005a */
    /* 01:4b13 */     ctx->de = 0x005a;
    /* ADD HL,DE */
    /* 01:4b16 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$18 */
    /* 01:4b17 */     gb_write8(ctx, ctx->hl, 0x18);
    /* POP HL */
    /* 01:4b19 */     ctx->hl = gb_pop16(ctx);
    /* PUSH HL */
    /* 01:4b1a */     gb_push16(ctx, ctx->hl);
    /* LD DE,$005b */
    /* 01:4b1b */     ctx->de = 0x005b;
    /* ADD HL,DE */
    /* 01:4b1e */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x4b1f;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_4b1f:
    /* LD (HL),$03 */
    /* 01:4b1f */     gb_write8(ctx, ctx->hl, 0x03);
    ctx->pc = 0x4b21;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4b21:
    /* POP HL */
    /* 01:4b21 */     ctx->hl = gb_pop16(ctx);
    /* LD DE,$0057 */
    /* 01:4b22 */     ctx->de = 0x0057;
    /* ADD HL,DE */
    /* 01:4b25 */     gb_add16(ctx, ctx->de);
    /* XOR A */
    /* 01:4b26 */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 01:4b27 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4b27 */     ctx->hl++;
    /* LD (HL),A */
    /* 01:4b28 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $4558 */
    /* 01:4b29 */     gb_tick(ctx, 16);
    ctx->pc = 0x4558; return;
}

/* Function at 01:4b20 */
void func_01_4b20(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4558: goto loc_4558;
        case 0x455b: goto loc_455b;
        case 0x4564: goto loc_4564;
        case 0x456d: goto loc_456d;
        case 0x4576: goto loc_4576;
        case 0x457f: goto loc_457f;
        case 0x4588: goto loc_4588;
        case 0x4591: goto loc_4591;
        case 0x459a: goto loc_459a;
        case 0x45a3: goto loc_45a3;
        case 0x45ac: goto loc_45ac;
        case 0x45b5: goto loc_45b5;
        case 0x45be: goto loc_45be;
        case 0x45c1: goto loc_45c1;
        case 0x45c7: goto loc_45c7;
        case 0x45ca: goto loc_45ca;
        case 0x45d0: goto loc_45d0;
        case 0x45d9: goto loc_45d9;
        case 0x45e2: goto loc_45e2;
        case 0x45eb: goto loc_45eb;
        case 0x45f4: goto loc_45f4;
        case 0x45fa: goto loc_45fa;
        case 0x45fd: goto loc_45fd;
        case 0x4600: goto loc_4600;
        case 0x4606: goto loc_4606;
        case 0x4609: goto loc_4609;
        case 0x460f: goto loc_460f;
        case 0x4618: goto loc_4618;
        case 0x4621: goto loc_4621;
        case 0x462a: goto loc_462a;
        case 0x4633: goto loc_4633;
        case 0x463c: goto loc_463c;
        case 0x4645: goto loc_4645;
        case 0x464d: goto loc_464d;
        case 0x4657: goto loc_4657;
        case 0x4669: goto loc_4669;
        case 0x4b20: goto loc_4b20;
        case 0x4b21: goto loc_4b21;
        default: break;
    }

loc_4558:
    /* CALL $27c7 */
    /* 01:4558 */     gb_push16(ctx, 0x455b);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_455b:
    /* LD A,($a454) */
    /* 01:455b */     ctx->a = gb_read8(ctx, 0xa454);
    /* LD ($db80),A */
    /* 01:455e */     gb_write8(ctx, 0xdb80, ctx->a);
    /* CALL $27c7 */
    /* 01:4561 */     gb_push16(ctx, 0x4564);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4564:
    /* LD A,($a455) */
    /* 01:4564 */     ctx->a = gb_read8(ctx, 0xa455);
    /* LD ($db81),A */
    /* 01:4567 */     gb_write8(ctx, 0xdb81, ctx->a);
    /* CALL $27c7 */
    /* 01:456a */     gb_push16(ctx, 0x456d);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_456d:
    /* LD A,($a456) */
    /* 01:456d */     ctx->a = gb_read8(ctx, 0xa456);
    /* LD ($db82),A */
    /* 01:4570 */     gb_write8(ctx, 0xdb82, ctx->a);
    /* CALL $27c7 */
    /* 01:4573 */     gb_push16(ctx, 0x4576);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4576:
    /* LD A,($a457) */
    /* 01:4576 */     ctx->a = gb_read8(ctx, 0xa457);
    /* LD ($db83),A */
    /* 01:4579 */     gb_write8(ctx, 0xdb83, ctx->a);
    /* CALL $27c7 */
    /* 01:457c */     gb_push16(ctx, 0x457f);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_457f:
    /* LD A,($a458) */
    /* 01:457f */     ctx->a = gb_read8(ctx, 0xa458);
    /* LD ($db84),A */
    /* 01:4582 */     gb_write8(ctx, 0xdb84, ctx->a);
    /* CALL $27c7 */
    /* 01:4585 */     gb_push16(ctx, 0x4588);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4588:
    /* LD A,($a45f) */
    /* 01:4588 */     ctx->a = gb_read8(ctx, 0xa45f);
    /* LD ($dc06),A */
    /* 01:458b */     gb_write8(ctx, 0xdc06, ctx->a);
    /* CALL $27c7 */
    /* 01:458e */     gb_push16(ctx, 0x4591);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4591:
    /* LD A,($a460) */
    /* 01:4591 */     ctx->a = gb_read8(ctx, 0xa460);
    /* LD ($dc09),A */
    /* 01:4594 */     gb_write8(ctx, 0xdc09, ctx->a);
    /* CALL $27c7 */
    /* 01:4597 */     gb_push16(ctx, 0x459a);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_459a:
    /* LD A,($a45c) */
    /* 01:459a */     ctx->a = gb_read8(ctx, 0xa45c);
    /* LD ($dc00),A */
    /* 01:459d */     gb_write8(ctx, 0xdc00, ctx->a);
    /* CALL $27c7 */
    /* 01:45a0 */     gb_push16(ctx, 0x45a3);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45a3:
    /* LD A,($a45d) */
    /* 01:45a3 */     ctx->a = gb_read8(ctx, 0xa45d);
    /* LD ($dc01),A */
    /* 01:45a6 */     gb_write8(ctx, 0xdc01, ctx->a);
    /* CALL $27c7 */
    /* 01:45a9 */     gb_push16(ctx, 0x45ac);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45ac:
    /* LD A,($a801) */
    /* 01:45ac */     ctx->a = gb_read8(ctx, 0xa801);
    /* LD ($db85),A */
    /* 01:45af */     gb_write8(ctx, 0xdb85, ctx->a);
    /* CALL $27c7 */
    /* 01:45b2 */     gb_push16(ctx, 0x45b5);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45b5:
    /* LD A,($a802) */
    /* 01:45b5 */     ctx->a = gb_read8(ctx, 0xa802);
    /* LD ($db86),A */
    /* 01:45b8 */     gb_write8(ctx, 0xdb86, ctx->a);
    /* CALL $27c7 */
    /* 01:45bb */     gb_push16(ctx, 0x45be);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45be:
    /* LD A,($a803) */
    /* 01:45be */     ctx->a = gb_read8(ctx, 0xa803);
    ctx->pc = 0x45c1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_45c1:
    /* LD ($db87),A */
    /* 01:45c1 */     gb_write8(ctx, 0xdb87, ctx->a);
    /* CALL $27c7 */
    /* 01:45c4 */     gb_push16(ctx, 0x45c7);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_45c7:
    /* LD A,($a804) */
    /* 01:45c7 */     ctx->a = gb_read8(ctx, 0xa804);
    ctx->pc = 0x45ca;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_45ca:
    /* LD ($db88),A */
    /* 01:45ca */     gb_write8(ctx, 0xdb88, ctx->a);
    /* CALL $27c7 */
    /* 01:45cd */     gb_push16(ctx, 0x45d0);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_45d0:
    /* LD A,($a805) */
    /* 01:45d0 */     ctx->a = gb_read8(ctx, 0xa805);
    /* LD ($db89),A */
    /* 01:45d3 */     gb_write8(ctx, 0xdb89, ctx->a);
    /* CALL $27c7 */
    /* 01:45d6 */     gb_push16(ctx, 0x45d9);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45d9:
    /* LD A,($a80c) */
    /* 01:45d9 */     ctx->a = gb_read8(ctx, 0xa80c);
    /* LD ($dc07),A */
    /* 01:45dc */     gb_write8(ctx, 0xdc07, ctx->a);
    /* CALL $27c7 */
    /* 01:45df */     gb_push16(ctx, 0x45e2);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45e2:
    /* LD A,($a80d) */
    /* 01:45e2 */     ctx->a = gb_read8(ctx, 0xa80d);
    /* LD ($dc0a),A */
    /* 01:45e5 */     gb_write8(ctx, 0xdc0a, ctx->a);
    /* CALL $27c7 */
    /* 01:45e8 */     gb_push16(ctx, 0x45eb);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45eb:
    /* LD A,($a809) */
    /* 01:45eb */     ctx->a = gb_read8(ctx, 0xa809);
    /* LD ($dc02),A */
    /* 01:45ee */     gb_write8(ctx, 0xdc02, ctx->a);
    /* CALL $27c7 */
    /* 01:45f1 */     gb_push16(ctx, 0x45f4);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_45f4:
    /* LD A,($a80a) */
    /* 01:45f4 */     ctx->a = gb_read8(ctx, 0xa80a);
    /* LD ($dc03),A */
    /* 01:45f7 */     gb_write8(ctx, 0xdc03, ctx->a);
    ctx->pc = 0x45fa;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_45fa:
    /* CALL $27c7 */
    /* 01:45fa */     gb_push16(ctx, 0x45fd);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_45fd:
    /* LD A,($abae) */
    /* 01:45fd */     ctx->a = gb_read8(ctx, 0xabae);
    ctx->pc = 0x4600;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4600:
    /* LD ($db8a),A */
    /* 01:4600 */     gb_write8(ctx, 0xdb8a, ctx->a);
    /* CALL $27c7 */
    /* 01:4603 */     gb_push16(ctx, 0x4606);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_4606:
    /* LD A,($abaf) */
    /* 01:4606 */     ctx->a = gb_read8(ctx, 0xabaf);
    ctx->pc = 0x4609;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4609:
    /* LD ($db8b),A */
    /* 01:4609 */     gb_write8(ctx, 0xdb8b, ctx->a);
    /* CALL $27c7 */
    /* 01:460c */     gb_push16(ctx, 0x460f);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_460f:
    /* LD A,($abb0) */
    /* 01:460f */     ctx->a = gb_read8(ctx, 0xabb0);
    /* LD ($db8c),A */
    /* 01:4612 */     gb_write8(ctx, 0xdb8c, ctx->a);
    /* CALL $27c7 */
    /* 01:4615 */     gb_push16(ctx, 0x4618);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4618:
    /* LD A,($abb1) */
    /* 01:4618 */     ctx->a = gb_read8(ctx, 0xabb1);
    /* LD ($db8d),A */
    /* 01:461b */     gb_write8(ctx, 0xdb8d, ctx->a);
    /* CALL $27c7 */
    /* 01:461e */     gb_push16(ctx, 0x4621);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4621:
    /* LD A,($abb2) */
    /* 01:4621 */     ctx->a = gb_read8(ctx, 0xabb2);
    /* LD ($db8e),A */
    /* 01:4624 */     gb_write8(ctx, 0xdb8e, ctx->a);
    /* CALL $27c7 */
    /* 01:4627 */     gb_push16(ctx, 0x462a);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_462a:
    /* LD A,($abb9) */
    /* 01:462a */     ctx->a = gb_read8(ctx, 0xabb9);
    /* LD ($dc08),A */
    /* 01:462d */     gb_write8(ctx, 0xdc08, ctx->a);
    /* CALL $27c7 */
    /* 01:4630 */     gb_push16(ctx, 0x4633);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4633:
    /* LD A,($abba) */
    /* 01:4633 */     ctx->a = gb_read8(ctx, 0xabba);
    /* LD ($dc0b),A */
    /* 01:4636 */     gb_write8(ctx, 0xdc0b, ctx->a);
    /* CALL $27c7 */
    /* 01:4639 */     gb_push16(ctx, 0x463c);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_463c:
    /* LD A,($abb6) */
    /* 01:463c */     ctx->a = gb_read8(ctx, 0xabb6);
    /* LD ($dc04),A */
    /* 01:463f */     gb_write8(ctx, 0xdc04, ctx->a);
    /* CALL $27c7 */
    /* 01:4642 */     gb_push16(ctx, 0x4645);
    ctx->pc = 0x27c7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4645:
    /* LD A,($abb7) */
    /* 01:4645 */     ctx->a = gb_read8(ctx, 0xabb7);
    /* LD ($dc05),A */
    /* 01:4648 */     gb_write8(ctx, 0xdc05, ctx->a);
    /* LD A,$02 */
    /* 01:464b */     ctx->a = 0x02;
    ctx->pc = 0x464d;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_464d:
    /* LD ($db95),A */
    /* 01:464d */     gb_write8(ctx, 0xdb95, ctx->a);
    /* XOR A */
    /* 01:4650 */     gb_xor8(ctx, ctx->a);
    /* LD ($db96),A */
    /* 01:4651 */     gb_write8(ctx, 0xdb96, ctx->a);
    /* XOR A */
    /* 01:4654 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$97),A */
    /* 01:4655 */     gb_write8(ctx, 0xff97, ctx->a);
    ctx->pc = 0x4657;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4657:
    /* LDH ($FF00+$96),A */
    /* 01:4657 */     gb_write8(ctx, 0xff96, ctx->a);
    /* LD A,$00 */
    /* 01:4659 */     ctx->a = 0x00;
    /* LD ($db97),A */
    /* 01:465b */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LD ($db98),A */
    /* 01:465e */     gb_write8(ctx, 0xdb98, ctx->a);
    /* LD ($db99),A */
    /* 01:4661 */     gb_write8(ctx, 0xdb99, ctx->a);
    /* LD A,$01 */
    /* 01:4664 */     ctx->a = 0x01;
    /* CALL $08f5 */
    /* 01:4666 */     gb_push16(ctx, 0x4669);
    ctx->pc = 0x8f5;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_4669:
    /* RET */
    /* 01:4669 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_4b20:
    /* INC BC */
    /* 01:4b20 */     ctx->bc++;
    ctx->pc = 0x4b21;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4b21:
    /* POP HL */
    /* 01:4b21 */     ctx->hl = gb_pop16(ctx);
    /* LD DE,$0057 */
    /* 01:4b22 */     ctx->de = 0x0057;
    /* ADD HL,DE */
    /* 01:4b25 */     gb_add16(ctx, ctx->de);
    /* XOR A */
    /* 01:4b26 */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 01:4b27 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4b27 */     ctx->hl++;
    /* LD (HL),A */
    /* 01:4b28 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $4558 */
    /* 01:4b29 */     gb_tick(ctx, 16);
    ctx->pc = 0x4558; return;
}

/* Function at 01:4b2c */
void func_01_4b2c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4b2c: goto loc_4b2c;
        case 0x4b2f: goto loc_4b2f;
        case 0x4b32: goto loc_4b32;
        default: break;
    }

loc_4b2c:
    /* CALL $4bf8 */
    /* 01:4b2c */     gb_push16(ctx, 0x4b2f);
    ctx->pc = 0x4bf8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4b2f:
    /* CALL $4c8d */
    /* 01:4b2f */     gb_push16(ctx, 0x4b32);
    ctx->pc = 0x4c8d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4b32:
    /* RET */
    /* 01:4b32 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:4bf1 */
void func_01_4bf1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4bf1: goto loc_4bf1;
        case 0x4bf8: goto loc_4bf8;
        case 0x4bfa: goto loc_4bfa;
        case 0x4c00: goto loc_4c00;
        case 0x4c02: goto loc_4c02;
        case 0x4c08: goto loc_4c08;
        case 0x4c0f: goto loc_4c0f;
        case 0x4c11: goto loc_4c11;
        case 0x4c15: goto loc_4c15;
        case 0x4c1c: goto loc_4c1c;
        case 0x4c22: goto loc_4c22;
        case 0x4c24: goto loc_4c24;
        case 0x4c27: goto loc_4c27;
        case 0x4c2b: goto loc_4c2b;
        case 0x4c34: goto loc_4c34;
        case 0x4c37: goto loc_4c37;
        case 0x4c40: goto loc_4c40;
        case 0x4c44: goto loc_4c44;
        case 0x4c47: goto loc_4c47;
        case 0x4c4b: goto loc_4c4b;
        case 0x4c52: goto loc_4c52;
        case 0x4c56: goto loc_4c56;
        case 0x4c5f: goto loc_4c5f;
        case 0x4c61: goto loc_4c61;
        case 0x4c66: goto loc_4c66;
        default: break;
    }

loc_4bf1:
    /* LD (HL),A */
    /* 01:4bf1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,B */
    /* 01:4bf2 */     ctx->a = ctx->b;
    /* LD A,C */
    /* 01:4bf3 */     ctx->a = ctx->c;
    /* LD A,D */
    /* 01:4bf4 */     ctx->a = ctx->d;
    /* LD A,E */
    /* 01:4bf5 */     ctx->a = ctx->e;
    /* NOP */
    /* 01:4bf6 */     /* NOP */
    /* NOP */
    /* 01:4bf7 */     /* NOP */
    ctx->pc = 0x4bf8;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4bf8:
    /* LDH A,($FF00+$cc) */
    /* 01:4bf8 */     ctx->a = gb_read8(ctx, 0xffcc);
    ctx->pc = 0x4bfa;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4bfa:
    /* LDH ($FF00+$d7),A */
    /* 01:4bfa */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$d7) */
    /* 01:4bfc */     ctx->a = gb_read8(ctx, 0xffd7);
    /* AND $0c */
    /* 01:4bfe */     gb_and8(ctx, 0x0c);
    ctx->pc = 0x4c00;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4c00:
    /* JR NZ,66 */
    /* 01:4c00 */     if (!ctx->f_z) {
        ctx->pc = 0x4c44;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c02;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4c02:
    /* LDH A,($FF00+$d7) */
    /* 01:4c02 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* AND $03 */
    /* 01:4c04 */     gb_and8(ctx, 0x03);
    /* JR NZ,28 */
    /* 01:4c06 */     if (!ctx->f_z) {
        ctx->pc = 0x4c24;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c08;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4c08:
    /* LDH A,($FF00+$cb) */
    /* 01:4c08 */     ctx->a = gb_read8(ctx, 0xffcb);
    /* LD HL,$c182 */
    /* 01:4c0a */     ctx->hl = 0xc182;
    /* AND $0f */
    /* 01:4c0d */     gb_and8(ctx, 0x0f);
    ctx->pc = 0x4c0f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4c0f:
    /* JR NZ,4 */
    /* 01:4c0f */     if (!ctx->f_z) {
        ctx->pc = 0x4c15;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c11;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4c11:
    /* XOR A */
    /* 01:4c11 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:4c12 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR 13 */
    /* 01:4c13 */     gb_tick(ctx, 12);
    ctx->pc = 0x4c22; return;
loc_4c15:
    /* LD A,(HL) */
    /* 01:4c15 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 01:4c16 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:4c17 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CP $18 */
    /* 01:4c18 */     gb_cp8(ctx, 0x18);
    /* JR NZ,6 */
    /* 01:4c1a */     if (!ctx->f_z) {
        ctx->pc = 0x4c22;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c1c;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4c1c:
    /* LD (HL),$15 */
    /* 01:4c1c */     gb_write8(ctx, ctx->hl, 0x15);
    /* LDH A,($FF00+$cb) */
    /* 01:4c1e */     ctx->a = gb_read8(ctx, 0xffcb);
    /* JR -40 */
    /* 01:4c20 */     gb_tick(ctx, 12);
    ctx->pc = 0x4bfa; return;
loc_4c22:
    /* JR 66 */
    /* 01:4c22 */     gb_tick(ctx, 12);
    ctx->pc = 0x4c66; return;
loc_4c24:
    /* CALL $6c71 */
    /* 01:4c24 */     gb_push16(ctx, 0x4c27);
    ctx->pc = 0x6c71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c27:
    /* BIT 1,A */
    /* 01:4c27 */     gb_bit(ctx, 1, ctx->a);
    /* JR NZ,12 */
    /* 01:4c29 */     if (!ctx->f_z) {
        ctx->pc = 0x4c37;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c2b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4c2b:
    /* LD A,($dba9) */
    /* 01:4c2b */     ctx->a = gb_read8(ctx, 0xdba9);
    /* ADD A,$01 */
    /* 01:4c2e */     gb_add8(ctx, 0x01);
    /* CP $40 */
    /* 01:4c30 */     gb_cp8(ctx, 0x40);
    /* JR C,45 */
    /* 01:4c32 */     if (ctx->f_c) {
        ctx->pc = 0x4c61;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4c34;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4c34:
    /* XOR A */
    /* 01:4c34 */     gb_xor8(ctx, ctx->a);
    /* JR 42 */
    /* 01:4c35 */     gb_tick(ctx, 12);
    ctx->pc = 0x4c61; return;
loc_4c37:
    /* LD A,($dba9) */
    /* 01:4c37 */     ctx->a = gb_read8(ctx, 0xdba9);
    /* SUB $01 */
    /* 01:4c3a */     gb_sub8(ctx, 0x01);
    /* CP $ff */
    /* 01:4c3c */     gb_cp8(ctx, 0xff);
    /* JR NZ,33 */
    /* 01:4c3e */     if (!ctx->f_z) {
        ctx->pc = 0x4c61;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c40;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4c40:
    /* LD A,$3f */
    /* 01:4c40 */     ctx->a = 0x3f;
    /* JR 29 */
    /* 01:4c42 */     gb_tick(ctx, 12);
    ctx->pc = 0x4c61; return;
loc_4c44:
    /* CALL $6c71 */
    /* 01:4c44 */     gb_push16(ctx, 0x4c47);
    ctx->pc = 0x6c71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c47:
    /* BIT 2,A */
    /* 01:4c47 */     gb_bit(ctx, 2, ctx->a);
    /* JR Z,11 */
    /* 01:4c49 */     if (ctx->f_z) {
        ctx->pc = 0x4c56;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4c4b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4c4b:
    /* LD A,($dba9) */
    /* 01:4c4b */     ctx->a = gb_read8(ctx, 0xdba9);
    /* SUB $10 */
    /* 01:4c4e */     gb_sub8(ctx, 0x10);
    /* JR NC,15 */
    /* 01:4c50 */     if (!ctx->f_c) {
        ctx->pc = 0x4c61;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4c52;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4c52:
    /* ADD A,$40 */
    /* 01:4c52 */     gb_add8(ctx, 0x40);
    /* JR 11 */
    /* 01:4c54 */     gb_tick(ctx, 12);
    ctx->pc = 0x4c61; return;
loc_4c56:
    /* LD A,($dba9) */
    /* 01:4c56 */     ctx->a = gb_read8(ctx, 0xdba9);
    /* ADD A,$10 */
    /* 01:4c59 */     gb_add8(ctx, 0x10);
    /* CP $40 */
    /* 01:4c5b */     gb_cp8(ctx, 0x40);
    /* JR C,2 */
    /* 01:4c5d */     if (ctx->f_c) {
        ctx->pc = 0x4c61;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4c5f;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4c5f:
    /* SUB $40 */
    /* 01:4c5f */     gb_sub8(ctx, 0x40);
    ctx->pc = 0x4c61;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4c61:
    /* LD ($dba9),A */
    /* 01:4c61 */     gb_write8(ctx, 0xdba9, ctx->a);
    /* JR 0 */
    /* 01:4c64 */     gb_tick(ctx, 12);
    ctx->pc = 0x4c66; return;
loc_4c66:
    /* LD A,($dba9) */
    /* 01:4c66 */     ctx->a = gb_read8(ctx, 0xdba9);
    /* LD HL,$4b73 */
    /* 01:4c69 */     ctx->hl = 0x4b73;
    /* LD C,A */
    /* 01:4c6c */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 01:4c6d */     ctx->b = 0x00;
    /* ADD HL,BC */
    /* 01:4c6f */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 01:4c70 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD A,($dba9) */
    /* 01:4c71 */     ctx->a = gb_read8(ctx, 0xdba9);
    /* LD HL,$4b33 */
    /* 01:4c74 */     ctx->hl = 0x4b33;
    /* LD C,A */
    /* 01:4c77 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 01:4c78 */     ctx->b = 0x00;
    /* ADD HL,BC */
    /* 01:4c7a */     gb_add16(ctx, ctx->bc);
    /* LD D,(HL) */
    /* 01:4c7b */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD HL,$c000 */
    /* 01:4c7c */     ctx->hl = 0xc000;
    /* LD A,D */
    /* 01:4c7f */     ctx->a = ctx->d;
    /* ADD A,$0b */
    /* 01:4c80 */     gb_add8(ctx, 0x0b);
    /* LD (HL+),A */
    /* 01:4c82 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4c82 */     ctx->hl++;
    /* LD A,E */
    /* 01:4c83 */     ctx->a = ctx->e;
    /* ADD A,$04 */
    /* 01:4c84 */     gb_add8(ctx, 0x04);
    /* LD (HL+),A */
    /* 01:4c86 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4c86 */     ctx->hl++;
    /* LD A,$e0 */
    /* 01:4c87 */     ctx->a = 0xe0;
    /* LD (HL+),A */
    /* 01:4c89 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4c89 */     ctx->hl++;
    /* XOR A */
    /* 01:4c8a */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:4c8b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:4c8c */     gb_ret(ctx);
    gb_tick(ctx, 208);
    return;
}

/* Function at 01:4c0b */
void func_01_4c0b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4bfa: goto loc_4bfa;
        case 0x4c00: goto loc_4c00;
        case 0x4c02: goto loc_4c02;
        case 0x4c08: goto loc_4c08;
        case 0x4c0b: goto loc_4c0b;
        case 0x4c0f: goto loc_4c0f;
        case 0x4c11: goto loc_4c11;
        case 0x4c15: goto loc_4c15;
        case 0x4c1c: goto loc_4c1c;
        case 0x4c22: goto loc_4c22;
        case 0x4c24: goto loc_4c24;
        case 0x4c27: goto loc_4c27;
        case 0x4c2b: goto loc_4c2b;
        case 0x4c34: goto loc_4c34;
        case 0x4c37: goto loc_4c37;
        case 0x4c40: goto loc_4c40;
        case 0x4c44: goto loc_4c44;
        case 0x4c47: goto loc_4c47;
        case 0x4c4b: goto loc_4c4b;
        case 0x4c52: goto loc_4c52;
        case 0x4c56: goto loc_4c56;
        case 0x4c5f: goto loc_4c5f;
        case 0x4c61: goto loc_4c61;
        case 0x4c66: goto loc_4c66;
        default: break;
    }

loc_4bfa:
    /* LDH ($FF00+$d7),A */
    /* 01:4bfa */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$d7) */
    /* 01:4bfc */     ctx->a = gb_read8(ctx, 0xffd7);
    /* AND $0c */
    /* 01:4bfe */     gb_and8(ctx, 0x0c);
    ctx->pc = 0x4c00;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4c00:
    /* JR NZ,66 */
    /* 01:4c00 */     if (!ctx->f_z) {
        ctx->pc = 0x4c44;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c02;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4c02:
    /* LDH A,($FF00+$d7) */
    /* 01:4c02 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* AND $03 */
    /* 01:4c04 */     gb_and8(ctx, 0x03);
    /* JR NZ,28 */
    /* 01:4c06 */     if (!ctx->f_z) {
        ctx->pc = 0x4c24;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c08;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4c08:
    /* LDH A,($FF00+$cb) */
    /* 01:4c08 */     ctx->a = gb_read8(ctx, 0xffcb);
    /* LD HL,$c182 */
    /* 01:4c0a */     ctx->hl = 0xc182;
    /* AND $0f */
    /* 01:4c0d */     gb_and8(ctx, 0x0f);
    ctx->pc = 0x4c0f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    goto loc_4c0f; /* fallthrough */
loc_4c0b:
    /* ADD A,D */
    /* 01:4c0b */     gb_add8(ctx, ctx->d);
    /* POP BC */
    /* 01:4c0c */     ctx->bc = gb_pop16(ctx);
    /* AND $0f */
    /* 01:4c0d */     gb_and8(ctx, 0x0f);
    ctx->pc = 0x4c0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4c0f:
    /* JR NZ,4 */
    /* 01:4c0f */     if (!ctx->f_z) {
        ctx->pc = 0x4c15;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c11;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4c11:
    /* XOR A */
    /* 01:4c11 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:4c12 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR 13 */
    /* 01:4c13 */     gb_tick(ctx, 12);
    ctx->pc = 0x4c22; return;
loc_4c15:
    /* LD A,(HL) */
    /* 01:4c15 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 01:4c16 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:4c17 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CP $18 */
    /* 01:4c18 */     gb_cp8(ctx, 0x18);
    /* JR NZ,6 */
    /* 01:4c1a */     if (!ctx->f_z) {
        ctx->pc = 0x4c22;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c1c;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4c1c:
    /* LD (HL),$15 */
    /* 01:4c1c */     gb_write8(ctx, ctx->hl, 0x15);
    /* LDH A,($FF00+$cb) */
    /* 01:4c1e */     ctx->a = gb_read8(ctx, 0xffcb);
    /* JR -40 */
    /* 01:4c20 */     gb_tick(ctx, 12);
    ctx->pc = 0x4bfa; return;
loc_4c22:
    /* JR 66 */
    /* 01:4c22 */     gb_tick(ctx, 12);
    ctx->pc = 0x4c66; return;
loc_4c24:
    /* CALL $6c71 */
    /* 01:4c24 */     gb_push16(ctx, 0x4c27);
    ctx->pc = 0x6c71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c27:
    /* BIT 1,A */
    /* 01:4c27 */     gb_bit(ctx, 1, ctx->a);
    /* JR NZ,12 */
    /* 01:4c29 */     if (!ctx->f_z) {
        ctx->pc = 0x4c37;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c2b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4c2b:
    /* LD A,($dba9) */
    /* 01:4c2b */     ctx->a = gb_read8(ctx, 0xdba9);
    /* ADD A,$01 */
    /* 01:4c2e */     gb_add8(ctx, 0x01);
    /* CP $40 */
    /* 01:4c30 */     gb_cp8(ctx, 0x40);
    /* JR C,45 */
    /* 01:4c32 */     if (ctx->f_c) {
        ctx->pc = 0x4c61;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4c34;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4c34:
    /* XOR A */
    /* 01:4c34 */     gb_xor8(ctx, ctx->a);
    /* JR 42 */
    /* 01:4c35 */     gb_tick(ctx, 12);
    ctx->pc = 0x4c61; return;
loc_4c37:
    /* LD A,($dba9) */
    /* 01:4c37 */     ctx->a = gb_read8(ctx, 0xdba9);
    /* SUB $01 */
    /* 01:4c3a */     gb_sub8(ctx, 0x01);
    /* CP $ff */
    /* 01:4c3c */     gb_cp8(ctx, 0xff);
    /* JR NZ,33 */
    /* 01:4c3e */     if (!ctx->f_z) {
        ctx->pc = 0x4c61;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c40;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4c40:
    /* LD A,$3f */
    /* 01:4c40 */     ctx->a = 0x3f;
    /* JR 29 */
    /* 01:4c42 */     gb_tick(ctx, 12);
    ctx->pc = 0x4c61; return;
loc_4c44:
    /* CALL $6c71 */
    /* 01:4c44 */     gb_push16(ctx, 0x4c47);
    ctx->pc = 0x6c71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c47:
    /* BIT 2,A */
    /* 01:4c47 */     gb_bit(ctx, 2, ctx->a);
    /* JR Z,11 */
    /* 01:4c49 */     if (ctx->f_z) {
        ctx->pc = 0x4c56;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4c4b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4c4b:
    /* LD A,($dba9) */
    /* 01:4c4b */     ctx->a = gb_read8(ctx, 0xdba9);
    /* SUB $10 */
    /* 01:4c4e */     gb_sub8(ctx, 0x10);
    /* JR NC,15 */
    /* 01:4c50 */     if (!ctx->f_c) {
        ctx->pc = 0x4c61;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4c52;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4c52:
    /* ADD A,$40 */
    /* 01:4c52 */     gb_add8(ctx, 0x40);
    /* JR 11 */
    /* 01:4c54 */     gb_tick(ctx, 12);
    ctx->pc = 0x4c61; return;
loc_4c56:
    /* LD A,($dba9) */
    /* 01:4c56 */     ctx->a = gb_read8(ctx, 0xdba9);
    /* ADD A,$10 */
    /* 01:4c59 */     gb_add8(ctx, 0x10);
    /* CP $40 */
    /* 01:4c5b */     gb_cp8(ctx, 0x40);
    /* JR C,2 */
    /* 01:4c5d */     if (ctx->f_c) {
        ctx->pc = 0x4c61;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4c5f;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4c5f:
    /* SUB $40 */
    /* 01:4c5f */     gb_sub8(ctx, 0x40);
    ctx->pc = 0x4c61;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4c61:
    /* LD ($dba9),A */
    /* 01:4c61 */     gb_write8(ctx, 0xdba9, ctx->a);
    /* JR 0 */
    /* 01:4c64 */     gb_tick(ctx, 12);
    ctx->pc = 0x4c66; return;
loc_4c66:
    /* LD A,($dba9) */
    /* 01:4c66 */     ctx->a = gb_read8(ctx, 0xdba9);
    /* LD HL,$4b73 */
    /* 01:4c69 */     ctx->hl = 0x4b73;
    /* LD C,A */
    /* 01:4c6c */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 01:4c6d */     ctx->b = 0x00;
    /* ADD HL,BC */
    /* 01:4c6f */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 01:4c70 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD A,($dba9) */
    /* 01:4c71 */     ctx->a = gb_read8(ctx, 0xdba9);
    /* LD HL,$4b33 */
    /* 01:4c74 */     ctx->hl = 0x4b33;
    /* LD C,A */
    /* 01:4c77 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 01:4c78 */     ctx->b = 0x00;
    /* ADD HL,BC */
    /* 01:4c7a */     gb_add16(ctx, ctx->bc);
    /* LD D,(HL) */
    /* 01:4c7b */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD HL,$c000 */
    /* 01:4c7c */     ctx->hl = 0xc000;
    /* LD A,D */
    /* 01:4c7f */     ctx->a = ctx->d;
    /* ADD A,$0b */
    /* 01:4c80 */     gb_add8(ctx, 0x0b);
    /* LD (HL+),A */
    /* 01:4c82 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4c82 */     ctx->hl++;
    /* LD A,E */
    /* 01:4c83 */     ctx->a = ctx->e;
    /* ADD A,$04 */
    /* 01:4c84 */     gb_add8(ctx, 0x04);
    /* LD (HL+),A */
    /* 01:4c86 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4c86 */     ctx->hl++;
    /* LD A,$e0 */
    /* 01:4c87 */     ctx->a = 0xe0;
    /* LD (HL+),A */
    /* 01:4c89 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4c89 */     ctx->hl++;
    /* XOR A */
    /* 01:4c8a */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:4c8b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:4c8c */     gb_ret(ctx);
    gb_tick(ctx, 208);
    return;
}

/* Function at 01:4c1b */
void func_01_4c1b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4bfa: goto loc_4bfa;
        case 0x4c00: goto loc_4c00;
        case 0x4c02: goto loc_4c02;
        case 0x4c08: goto loc_4c08;
        case 0x4c0f: goto loc_4c0f;
        case 0x4c11: goto loc_4c11;
        case 0x4c15: goto loc_4c15;
        case 0x4c1b: goto loc_4c1b;
        case 0x4c1c: goto loc_4c1c;
        case 0x4c22: goto loc_4c22;
        case 0x4c24: goto loc_4c24;
        case 0x4c27: goto loc_4c27;
        case 0x4c2b: goto loc_4c2b;
        case 0x4c34: goto loc_4c34;
        case 0x4c37: goto loc_4c37;
        case 0x4c40: goto loc_4c40;
        case 0x4c44: goto loc_4c44;
        case 0x4c47: goto loc_4c47;
        case 0x4c4b: goto loc_4c4b;
        case 0x4c52: goto loc_4c52;
        case 0x4c56: goto loc_4c56;
        case 0x4c5f: goto loc_4c5f;
        case 0x4c61: goto loc_4c61;
        case 0x4c66: goto loc_4c66;
        default: break;
    }

loc_4bfa:
    /* LDH ($FF00+$d7),A */
    /* 01:4bfa */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$d7) */
    /* 01:4bfc */     ctx->a = gb_read8(ctx, 0xffd7);
    /* AND $0c */
    /* 01:4bfe */     gb_and8(ctx, 0x0c);
    ctx->pc = 0x4c00;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4c00:
    /* JR NZ,66 */
    /* 01:4c00 */     if (!ctx->f_z) {
        ctx->pc = 0x4c44;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c02;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4c02:
    /* LDH A,($FF00+$d7) */
    /* 01:4c02 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* AND $03 */
    /* 01:4c04 */     gb_and8(ctx, 0x03);
    /* JR NZ,28 */
    /* 01:4c06 */     if (!ctx->f_z) {
        ctx->pc = 0x4c24;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c08;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4c08:
    /* LDH A,($FF00+$cb) */
    /* 01:4c08 */     ctx->a = gb_read8(ctx, 0xffcb);
    /* LD HL,$c182 */
    /* 01:4c0a */     ctx->hl = 0xc182;
    /* AND $0f */
    /* 01:4c0d */     gb_and8(ctx, 0x0f);
    ctx->pc = 0x4c0f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4c0f:
    /* JR NZ,4 */
    /* 01:4c0f */     if (!ctx->f_z) {
        ctx->pc = 0x4c15;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c11;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4c11:
    /* XOR A */
    /* 01:4c11 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:4c12 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR 13 */
    /* 01:4c13 */     gb_tick(ctx, 12);
    ctx->pc = 0x4c22; return;
loc_4c15:
    /* LD A,(HL) */
    /* 01:4c15 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 01:4c16 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:4c17 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CP $18 */
    /* 01:4c18 */     gb_cp8(ctx, 0x18);
    /* JR NZ,6 */
    /* 01:4c1a */     if (!ctx->f_z) {
        ctx->pc = 0x4c22;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c1c;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    goto loc_4c1c; /* fallthrough */
loc_4c1b:
    /* LD B,$36 */
    /* 01:4c1b */     ctx->b = 0x36;
    /* DEC D */
    /* 01:4c1d */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LDH A,($FF00+$cb) */
    /* 01:4c1e */     ctx->a = gb_read8(ctx, 0xffcb);
    /* JR -40 */
    /* 01:4c20 */     gb_tick(ctx, 12);
    ctx->pc = 0x4bfa; return;
loc_4c1c:
    /* LD (HL),$15 */
    /* 01:4c1c */     gb_write8(ctx, ctx->hl, 0x15);
    /* LDH A,($FF00+$cb) */
    /* 01:4c1e */     ctx->a = gb_read8(ctx, 0xffcb);
    /* JR -40 */
    /* 01:4c20 */     gb_tick(ctx, 12);
    ctx->pc = 0x4bfa; return;
loc_4c22:
    /* JR 66 */
    /* 01:4c22 */     gb_tick(ctx, 12);
    ctx->pc = 0x4c66; return;
loc_4c24:
    /* CALL $6c71 */
    /* 01:4c24 */     gb_push16(ctx, 0x4c27);
    ctx->pc = 0x6c71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c27:
    /* BIT 1,A */
    /* 01:4c27 */     gb_bit(ctx, 1, ctx->a);
    /* JR NZ,12 */
    /* 01:4c29 */     if (!ctx->f_z) {
        ctx->pc = 0x4c37;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c2b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4c2b:
    /* LD A,($dba9) */
    /* 01:4c2b */     ctx->a = gb_read8(ctx, 0xdba9);
    /* ADD A,$01 */
    /* 01:4c2e */     gb_add8(ctx, 0x01);
    /* CP $40 */
    /* 01:4c30 */     gb_cp8(ctx, 0x40);
    /* JR C,45 */
    /* 01:4c32 */     if (ctx->f_c) {
        ctx->pc = 0x4c61;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4c34;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4c34:
    /* XOR A */
    /* 01:4c34 */     gb_xor8(ctx, ctx->a);
    /* JR 42 */
    /* 01:4c35 */     gb_tick(ctx, 12);
    ctx->pc = 0x4c61; return;
loc_4c37:
    /* LD A,($dba9) */
    /* 01:4c37 */     ctx->a = gb_read8(ctx, 0xdba9);
    /* SUB $01 */
    /* 01:4c3a */     gb_sub8(ctx, 0x01);
    /* CP $ff */
    /* 01:4c3c */     gb_cp8(ctx, 0xff);
    /* JR NZ,33 */
    /* 01:4c3e */     if (!ctx->f_z) {
        ctx->pc = 0x4c61;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c40;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4c40:
    /* LD A,$3f */
    /* 01:4c40 */     ctx->a = 0x3f;
    /* JR 29 */
    /* 01:4c42 */     gb_tick(ctx, 12);
    ctx->pc = 0x4c61; return;
loc_4c44:
    /* CALL $6c71 */
    /* 01:4c44 */     gb_push16(ctx, 0x4c47);
    ctx->pc = 0x6c71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c47:
    /* BIT 2,A */
    /* 01:4c47 */     gb_bit(ctx, 2, ctx->a);
    /* JR Z,11 */
    /* 01:4c49 */     if (ctx->f_z) {
        ctx->pc = 0x4c56;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4c4b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4c4b:
    /* LD A,($dba9) */
    /* 01:4c4b */     ctx->a = gb_read8(ctx, 0xdba9);
    /* SUB $10 */
    /* 01:4c4e */     gb_sub8(ctx, 0x10);
    /* JR NC,15 */
    /* 01:4c50 */     if (!ctx->f_c) {
        ctx->pc = 0x4c61;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4c52;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4c52:
    /* ADD A,$40 */
    /* 01:4c52 */     gb_add8(ctx, 0x40);
    /* JR 11 */
    /* 01:4c54 */     gb_tick(ctx, 12);
    ctx->pc = 0x4c61; return;
loc_4c56:
    /* LD A,($dba9) */
    /* 01:4c56 */     ctx->a = gb_read8(ctx, 0xdba9);
    /* ADD A,$10 */
    /* 01:4c59 */     gb_add8(ctx, 0x10);
    /* CP $40 */
    /* 01:4c5b */     gb_cp8(ctx, 0x40);
    /* JR C,2 */
    /* 01:4c5d */     if (ctx->f_c) {
        ctx->pc = 0x4c61;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4c5f;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4c5f:
    /* SUB $40 */
    /* 01:4c5f */     gb_sub8(ctx, 0x40);
    ctx->pc = 0x4c61;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4c61:
    /* LD ($dba9),A */
    /* 01:4c61 */     gb_write8(ctx, 0xdba9, ctx->a);
    /* JR 0 */
    /* 01:4c64 */     gb_tick(ctx, 12);
    ctx->pc = 0x4c66; return;
loc_4c66:
    /* LD A,($dba9) */
    /* 01:4c66 */     ctx->a = gb_read8(ctx, 0xdba9);
    /* LD HL,$4b73 */
    /* 01:4c69 */     ctx->hl = 0x4b73;
    /* LD C,A */
    /* 01:4c6c */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 01:4c6d */     ctx->b = 0x00;
    /* ADD HL,BC */
    /* 01:4c6f */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 01:4c70 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD A,($dba9) */
    /* 01:4c71 */     ctx->a = gb_read8(ctx, 0xdba9);
    /* LD HL,$4b33 */
    /* 01:4c74 */     ctx->hl = 0x4b33;
    /* LD C,A */
    /* 01:4c77 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 01:4c78 */     ctx->b = 0x00;
    /* ADD HL,BC */
    /* 01:4c7a */     gb_add16(ctx, ctx->bc);
    /* LD D,(HL) */
    /* 01:4c7b */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD HL,$c000 */
    /* 01:4c7c */     ctx->hl = 0xc000;
    /* LD A,D */
    /* 01:4c7f */     ctx->a = ctx->d;
    /* ADD A,$0b */
    /* 01:4c80 */     gb_add8(ctx, 0x0b);
    /* LD (HL+),A */
    /* 01:4c82 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4c82 */     ctx->hl++;
    /* LD A,E */
    /* 01:4c83 */     ctx->a = ctx->e;
    /* ADD A,$04 */
    /* 01:4c84 */     gb_add8(ctx, 0x04);
    /* LD (HL+),A */
    /* 01:4c86 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4c86 */     ctx->hl++;
    /* LD A,$e0 */
    /* 01:4c87 */     ctx->a = 0xe0;
    /* LD (HL+),A */
    /* 01:4c89 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4c89 */     ctx->hl++;
    /* XOR A */
    /* 01:4c8a */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:4c8b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:4c8c */     gb_ret(ctx);
    gb_tick(ctx, 208);
    return;
}

/* Function at 01:4c23 */
void func_01_4c23(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4c23: goto loc_4c23;
        case 0x4c24: goto loc_4c24;
        case 0x4c27: goto loc_4c27;
        case 0x4c2b: goto loc_4c2b;
        case 0x4c34: goto loc_4c34;
        case 0x4c37: goto loc_4c37;
        case 0x4c40: goto loc_4c40;
        case 0x4c61: goto loc_4c61;
        case 0x4c66: goto loc_4c66;
        default: break;
    }

loc_4c23:
    /* LD B,D */
    /* 01:4c23 */     ctx->b = ctx->d;
    ctx->pc = 0x4c24;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4c24:
    /* CALL $6c71 */
    /* 01:4c24 */     gb_push16(ctx, 0x4c27);
    ctx->pc = 0x6c71;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c27:
    /* BIT 1,A */
    /* 01:4c27 */     gb_bit(ctx, 1, ctx->a);
    /* JR NZ,12 */
    /* 01:4c29 */     if (!ctx->f_z) {
        ctx->pc = 0x4c37;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c2b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4c2b:
    /* LD A,($dba9) */
    /* 01:4c2b */     ctx->a = gb_read8(ctx, 0xdba9);
    /* ADD A,$01 */
    /* 01:4c2e */     gb_add8(ctx, 0x01);
    /* CP $40 */
    /* 01:4c30 */     gb_cp8(ctx, 0x40);
    /* JR C,45 */
    /* 01:4c32 */     if (ctx->f_c) {
        ctx->pc = 0x4c61;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4c34;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4c34:
    /* XOR A */
    /* 01:4c34 */     gb_xor8(ctx, ctx->a);
    /* JR 42 */
    /* 01:4c35 */     gb_tick(ctx, 12);
    ctx->pc = 0x4c61; return;
loc_4c37:
    /* LD A,($dba9) */
    /* 01:4c37 */     ctx->a = gb_read8(ctx, 0xdba9);
    /* SUB $01 */
    /* 01:4c3a */     gb_sub8(ctx, 0x01);
    /* CP $ff */
    /* 01:4c3c */     gb_cp8(ctx, 0xff);
    /* JR NZ,33 */
    /* 01:4c3e */     if (!ctx->f_z) {
        ctx->pc = 0x4c61;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c40;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4c40:
    /* LD A,$3f */
    /* 01:4c40 */     ctx->a = 0x3f;
    /* JR 29 */
    /* 01:4c42 */     gb_tick(ctx, 12);
    ctx->pc = 0x4c61; return;
loc_4c61:
    /* LD ($dba9),A */
    /* 01:4c61 */     gb_write8(ctx, 0xdba9, ctx->a);
    /* JR 0 */
    /* 01:4c64 */     gb_tick(ctx, 12);
    ctx->pc = 0x4c66; return;
loc_4c66:
    /* LD A,($dba9) */
    /* 01:4c66 */     ctx->a = gb_read8(ctx, 0xdba9);
    /* LD HL,$4b73 */
    /* 01:4c69 */     ctx->hl = 0x4b73;
    /* LD C,A */
    /* 01:4c6c */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 01:4c6d */     ctx->b = 0x00;
    /* ADD HL,BC */
    /* 01:4c6f */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 01:4c70 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD A,($dba9) */
    /* 01:4c71 */     ctx->a = gb_read8(ctx, 0xdba9);
    /* LD HL,$4b33 */
    /* 01:4c74 */     ctx->hl = 0x4b33;
    /* LD C,A */
    /* 01:4c77 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 01:4c78 */     ctx->b = 0x00;
    /* ADD HL,BC */
    /* 01:4c7a */     gb_add16(ctx, ctx->bc);
    /* LD D,(HL) */
    /* 01:4c7b */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD HL,$c000 */
    /* 01:4c7c */     ctx->hl = 0xc000;
    /* LD A,D */
    /* 01:4c7f */     ctx->a = ctx->d;
    /* ADD A,$0b */
    /* 01:4c80 */     gb_add8(ctx, 0x0b);
    /* LD (HL+),A */
    /* 01:4c82 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4c82 */     ctx->hl++;
    /* LD A,E */
    /* 01:4c83 */     ctx->a = ctx->e;
    /* ADD A,$04 */
    /* 01:4c84 */     gb_add8(ctx, 0x04);
    /* LD (HL+),A */
    /* 01:4c86 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4c86 */     ctx->hl++;
    /* LD A,$e0 */
    /* 01:4c87 */     ctx->a = 0xe0;
    /* LD (HL+),A */
    /* 01:4c89 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4c89 */     ctx->hl++;
    /* XOR A */
    /* 01:4c8a */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:4c8b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:4c8c */     gb_ret(ctx);
    gb_tick(ctx, 208);
    return;
}

/* Function at 01:4c28 */
void func_01_4c28(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4c28: goto loc_4c28;
        case 0x4c2b: goto loc_4c2b;
        case 0x4c34: goto loc_4c34;
        case 0x4c37: goto loc_4c37;
        case 0x4c40: goto loc_4c40;
        case 0x4c61: goto loc_4c61;
        case 0x4c66: goto loc_4c66;
        default: break;
    }

loc_4c28:
    /* LD C,A */
    /* 01:4c28 */     ctx->c = ctx->a;
    /* JR NZ,12 */
    /* 01:4c29 */     if (!ctx->f_z) {
        ctx->pc = 0x4c37;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c2b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4c2b:
    /* LD A,($dba9) */
    /* 01:4c2b */     ctx->a = gb_read8(ctx, 0xdba9);
    /* ADD A,$01 */
    /* 01:4c2e */     gb_add8(ctx, 0x01);
    /* CP $40 */
    /* 01:4c30 */     gb_cp8(ctx, 0x40);
    /* JR C,45 */
    /* 01:4c32 */     if (ctx->f_c) {
        ctx->pc = 0x4c61;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4c34;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4c34:
    /* XOR A */
    /* 01:4c34 */     gb_xor8(ctx, ctx->a);
    /* JR 42 */
    /* 01:4c35 */     gb_tick(ctx, 12);
    ctx->pc = 0x4c61; return;
loc_4c37:
    /* LD A,($dba9) */
    /* 01:4c37 */     ctx->a = gb_read8(ctx, 0xdba9);
    /* SUB $01 */
    /* 01:4c3a */     gb_sub8(ctx, 0x01);
    /* CP $ff */
    /* 01:4c3c */     gb_cp8(ctx, 0xff);
    /* JR NZ,33 */
    /* 01:4c3e */     if (!ctx->f_z) {
        ctx->pc = 0x4c61;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c40;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4c40:
    /* LD A,$3f */
    /* 01:4c40 */     ctx->a = 0x3f;
    /* JR 29 */
    /* 01:4c42 */     gb_tick(ctx, 12);
    ctx->pc = 0x4c61; return;
loc_4c61:
    /* LD ($dba9),A */
    /* 01:4c61 */     gb_write8(ctx, 0xdba9, ctx->a);
    /* JR 0 */
    /* 01:4c64 */     gb_tick(ctx, 12);
    ctx->pc = 0x4c66; return;
loc_4c66:
    /* LD A,($dba9) */
    /* 01:4c66 */     ctx->a = gb_read8(ctx, 0xdba9);
    /* LD HL,$4b73 */
    /* 01:4c69 */     ctx->hl = 0x4b73;
    /* LD C,A */
    /* 01:4c6c */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 01:4c6d */     ctx->b = 0x00;
    /* ADD HL,BC */
    /* 01:4c6f */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 01:4c70 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD A,($dba9) */
    /* 01:4c71 */     ctx->a = gb_read8(ctx, 0xdba9);
    /* LD HL,$4b33 */
    /* 01:4c74 */     ctx->hl = 0x4b33;
    /* LD C,A */
    /* 01:4c77 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 01:4c78 */     ctx->b = 0x00;
    /* ADD HL,BC */
    /* 01:4c7a */     gb_add16(ctx, ctx->bc);
    /* LD D,(HL) */
    /* 01:4c7b */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD HL,$c000 */
    /* 01:4c7c */     ctx->hl = 0xc000;
    /* LD A,D */
    /* 01:4c7f */     ctx->a = ctx->d;
    /* ADD A,$0b */
    /* 01:4c80 */     gb_add8(ctx, 0x0b);
    /* LD (HL+),A */
    /* 01:4c82 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4c82 */     ctx->hl++;
    /* LD A,E */
    /* 01:4c83 */     ctx->a = ctx->e;
    /* ADD A,$04 */
    /* 01:4c84 */     gb_add8(ctx, 0x04);
    /* LD (HL+),A */
    /* 01:4c86 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4c86 */     ctx->hl++;
    /* LD A,$e0 */
    /* 01:4c87 */     ctx->a = 0xe0;
    /* LD (HL+),A */
    /* 01:4c89 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4c89 */     ctx->hl++;
    /* XOR A */
    /* 01:4c8a */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:4c8b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:4c8c */     gb_ret(ctx);
    gb_tick(ctx, 208);
    return;
}

/* Function at 01:4c3b */
void func_01_4c3b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4c3b: goto loc_4c3b;
        case 0x4c40: goto loc_4c40;
        case 0x4c61: goto loc_4c61;
        case 0x4c66: goto loc_4c66;
        default: break;
    }

loc_4c3b:
    /* LD BC,$fffe */
    /* 01:4c3b */     ctx->bc = 0xfffe;
    /* JR NZ,33 */
    /* 01:4c3e */     if (!ctx->f_z) {
        ctx->pc = 0x4c61;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c40;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4c40:
    /* LD A,$3f */
    /* 01:4c40 */     ctx->a = 0x3f;
    /* JR 29 */
    /* 01:4c42 */     gb_tick(ctx, 12);
    ctx->pc = 0x4c61; return;
loc_4c61:
    /* LD ($dba9),A */
    /* 01:4c61 */     gb_write8(ctx, 0xdba9, ctx->a);
    /* JR 0 */
    /* 01:4c64 */     gb_tick(ctx, 12);
    ctx->pc = 0x4c66; return;
loc_4c66:
    /* LD A,($dba9) */
    /* 01:4c66 */     ctx->a = gb_read8(ctx, 0xdba9);
    /* LD HL,$4b73 */
    /* 01:4c69 */     ctx->hl = 0x4b73;
    /* LD C,A */
    /* 01:4c6c */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 01:4c6d */     ctx->b = 0x00;
    /* ADD HL,BC */
    /* 01:4c6f */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 01:4c70 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD A,($dba9) */
    /* 01:4c71 */     ctx->a = gb_read8(ctx, 0xdba9);
    /* LD HL,$4b33 */
    /* 01:4c74 */     ctx->hl = 0x4b33;
    /* LD C,A */
    /* 01:4c77 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 01:4c78 */     ctx->b = 0x00;
    /* ADD HL,BC */
    /* 01:4c7a */     gb_add16(ctx, ctx->bc);
    /* LD D,(HL) */
    /* 01:4c7b */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD HL,$c000 */
    /* 01:4c7c */     ctx->hl = 0xc000;
    /* LD A,D */
    /* 01:4c7f */     ctx->a = ctx->d;
    /* ADD A,$0b */
    /* 01:4c80 */     gb_add8(ctx, 0x0b);
    /* LD (HL+),A */
    /* 01:4c82 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4c82 */     ctx->hl++;
    /* LD A,E */
    /* 01:4c83 */     ctx->a = ctx->e;
    /* ADD A,$04 */
    /* 01:4c84 */     gb_add8(ctx, 0x04);
    /* LD (HL+),A */
    /* 01:4c86 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4c86 */     ctx->hl++;
    /* LD A,$e0 */
    /* 01:4c87 */     ctx->a = 0xe0;
    /* LD (HL+),A */
    /* 01:4c89 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4c89 */     ctx->hl++;
    /* XOR A */
    /* 01:4c8a */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:4c8b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:4c8c */     gb_ret(ctx);
    gb_tick(ctx, 208);
    return;
}

/* Function at 01:4c45 */
void func_01_4c45(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4c45: goto loc_4c45;
        case 0x4c47: goto loc_4c47;
        case 0x4c4b: goto loc_4c4b;
        case 0x4c52: goto loc_4c52;
        case 0x4c56: goto loc_4c56;
        case 0x4c5f: goto loc_4c5f;
        case 0x4c61: goto loc_4c61;
        case 0x4c66: goto loc_4c66;
        default: break;
    }

loc_4c45:
    /* LD (HL),C */
    /* 01:4c45 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD L,H */
    /* 01:4c46 */     ctx->l = ctx->h;
    ctx->pc = 0x4c47;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4c47:
    /* BIT 2,A */
    /* 01:4c47 */     gb_bit(ctx, 2, ctx->a);
    /* JR Z,11 */
    /* 01:4c49 */     if (ctx->f_z) {
        ctx->pc = 0x4c56;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4c4b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4c4b:
    /* LD A,($dba9) */
    /* 01:4c4b */     ctx->a = gb_read8(ctx, 0xdba9);
    /* SUB $10 */
    /* 01:4c4e */     gb_sub8(ctx, 0x10);
    /* JR NC,15 */
    /* 01:4c50 */     if (!ctx->f_c) {
        ctx->pc = 0x4c61;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4c52;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4c52:
    /* ADD A,$40 */
    /* 01:4c52 */     gb_add8(ctx, 0x40);
    /* JR 11 */
    /* 01:4c54 */     gb_tick(ctx, 12);
    ctx->pc = 0x4c61; return;
loc_4c56:
    /* LD A,($dba9) */
    /* 01:4c56 */     ctx->a = gb_read8(ctx, 0xdba9);
    /* ADD A,$10 */
    /* 01:4c59 */     gb_add8(ctx, 0x10);
    /* CP $40 */
    /* 01:4c5b */     gb_cp8(ctx, 0x40);
    /* JR C,2 */
    /* 01:4c5d */     if (ctx->f_c) {
        ctx->pc = 0x4c61;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4c5f;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4c5f:
    /* SUB $40 */
    /* 01:4c5f */     gb_sub8(ctx, 0x40);
    ctx->pc = 0x4c61;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4c61:
    /* LD ($dba9),A */
    /* 01:4c61 */     gb_write8(ctx, 0xdba9, ctx->a);
    /* JR 0 */
    /* 01:4c64 */     gb_tick(ctx, 12);
    ctx->pc = 0x4c66; return;
loc_4c66:
    /* LD A,($dba9) */
    /* 01:4c66 */     ctx->a = gb_read8(ctx, 0xdba9);
    /* LD HL,$4b73 */
    /* 01:4c69 */     ctx->hl = 0x4b73;
    /* LD C,A */
    /* 01:4c6c */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 01:4c6d */     ctx->b = 0x00;
    /* ADD HL,BC */
    /* 01:4c6f */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 01:4c70 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD A,($dba9) */
    /* 01:4c71 */     ctx->a = gb_read8(ctx, 0xdba9);
    /* LD HL,$4b33 */
    /* 01:4c74 */     ctx->hl = 0x4b33;
    /* LD C,A */
    /* 01:4c77 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 01:4c78 */     ctx->b = 0x00;
    /* ADD HL,BC */
    /* 01:4c7a */     gb_add16(ctx, ctx->bc);
    /* LD D,(HL) */
    /* 01:4c7b */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD HL,$c000 */
    /* 01:4c7c */     ctx->hl = 0xc000;
    /* LD A,D */
    /* 01:4c7f */     ctx->a = ctx->d;
    /* ADD A,$0b */
    /* 01:4c80 */     gb_add8(ctx, 0x0b);
    /* LD (HL+),A */
    /* 01:4c82 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4c82 */     ctx->hl++;
    /* LD A,E */
    /* 01:4c83 */     ctx->a = ctx->e;
    /* ADD A,$04 */
    /* 01:4c84 */     gb_add8(ctx, 0x04);
    /* LD (HL+),A */
    /* 01:4c86 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4c86 */     ctx->hl++;
    /* LD A,$e0 */
    /* 01:4c87 */     ctx->a = 0xe0;
    /* LD (HL+),A */
    /* 01:4c89 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4c89 */     ctx->hl++;
    /* XOR A */
    /* 01:4c8a */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:4c8b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:4c8c */     gb_ret(ctx);
    gb_tick(ctx, 208);
    return;
}

/* Function at 01:4c48 */
void func_01_4c48(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4c48: goto loc_4c48;
        case 0x4c4b: goto loc_4c4b;
        case 0x4c52: goto loc_4c52;
        case 0x4c56: goto loc_4c56;
        case 0x4c5f: goto loc_4c5f;
        case 0x4c61: goto loc_4c61;
        case 0x4c66: goto loc_4c66;
        default: break;
    }

loc_4c48:
    /* LD D,A */
    /* 01:4c48 */     ctx->d = ctx->a;
    /* JR Z,11 */
    /* 01:4c49 */     if (ctx->f_z) {
        ctx->pc = 0x4c56;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4c4b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4c4b:
    /* LD A,($dba9) */
    /* 01:4c4b */     ctx->a = gb_read8(ctx, 0xdba9);
    /* SUB $10 */
    /* 01:4c4e */     gb_sub8(ctx, 0x10);
    /* JR NC,15 */
    /* 01:4c50 */     if (!ctx->f_c) {
        ctx->pc = 0x4c61;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4c52;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4c52:
    /* ADD A,$40 */
    /* 01:4c52 */     gb_add8(ctx, 0x40);
    /* JR 11 */
    /* 01:4c54 */     gb_tick(ctx, 12);
    ctx->pc = 0x4c61; return;
loc_4c56:
    /* LD A,($dba9) */
    /* 01:4c56 */     ctx->a = gb_read8(ctx, 0xdba9);
    /* ADD A,$10 */
    /* 01:4c59 */     gb_add8(ctx, 0x10);
    /* CP $40 */
    /* 01:4c5b */     gb_cp8(ctx, 0x40);
    /* JR C,2 */
    /* 01:4c5d */     if (ctx->f_c) {
        ctx->pc = 0x4c61;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4c5f;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4c5f:
    /* SUB $40 */
    /* 01:4c5f */     gb_sub8(ctx, 0x40);
    ctx->pc = 0x4c61;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4c61:
    /* LD ($dba9),A */
    /* 01:4c61 */     gb_write8(ctx, 0xdba9, ctx->a);
    /* JR 0 */
    /* 01:4c64 */     gb_tick(ctx, 12);
    ctx->pc = 0x4c66; return;
loc_4c66:
    /* LD A,($dba9) */
    /* 01:4c66 */     ctx->a = gb_read8(ctx, 0xdba9);
    /* LD HL,$4b73 */
    /* 01:4c69 */     ctx->hl = 0x4b73;
    /* LD C,A */
    /* 01:4c6c */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 01:4c6d */     ctx->b = 0x00;
    /* ADD HL,BC */
    /* 01:4c6f */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 01:4c70 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD A,($dba9) */
    /* 01:4c71 */     ctx->a = gb_read8(ctx, 0xdba9);
    /* LD HL,$4b33 */
    /* 01:4c74 */     ctx->hl = 0x4b33;
    /* LD C,A */
    /* 01:4c77 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 01:4c78 */     ctx->b = 0x00;
    /* ADD HL,BC */
    /* 01:4c7a */     gb_add16(ctx, ctx->bc);
    /* LD D,(HL) */
    /* 01:4c7b */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD HL,$c000 */
    /* 01:4c7c */     ctx->hl = 0xc000;
    /* LD A,D */
    /* 01:4c7f */     ctx->a = ctx->d;
    /* ADD A,$0b */
    /* 01:4c80 */     gb_add8(ctx, 0x0b);
    /* LD (HL+),A */
    /* 01:4c82 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4c82 */     ctx->hl++;
    /* LD A,E */
    /* 01:4c83 */     ctx->a = ctx->e;
    /* ADD A,$04 */
    /* 01:4c84 */     gb_add8(ctx, 0x04);
    /* LD (HL+),A */
    /* 01:4c86 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4c86 */     ctx->hl++;
    /* LD A,$e0 */
    /* 01:4c87 */     ctx->a = 0xe0;
    /* LD (HL+),A */
    /* 01:4c89 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4c89 */     ctx->hl++;
    /* XOR A */
    /* 01:4c8a */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:4c8b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:4c8c */     gb_ret(ctx);
    gb_tick(ctx, 208);
    return;
}

/* Function at 01:4c5a */
void func_01_4c5a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4c5a: goto loc_4c5a;
        case 0x4c5f: goto loc_4c5f;
        case 0x4c61: goto loc_4c61;
        case 0x4c66: goto loc_4c66;
        default: break;
    }

loc_4c5a:
    /* STOP */
    /* 01:4c5a */     gb_stop(ctx);
    /* LD B,B */
    /* 01:4c5c */     ctx->b = ctx->b;
    /* JR C,2 */
    /* 01:4c5d */     if (ctx->f_c) {
        ctx->pc = 0x4c61;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4c5f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4c5f:
    /* SUB $40 */
    /* 01:4c5f */     gb_sub8(ctx, 0x40);
    ctx->pc = 0x4c61;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4c61:
    /* LD ($dba9),A */
    /* 01:4c61 */     gb_write8(ctx, 0xdba9, ctx->a);
    /* JR 0 */
    /* 01:4c64 */     gb_tick(ctx, 12);
    ctx->pc = 0x4c66; return;
loc_4c66:
    /* LD A,($dba9) */
    /* 01:4c66 */     ctx->a = gb_read8(ctx, 0xdba9);
    /* LD HL,$4b73 */
    /* 01:4c69 */     ctx->hl = 0x4b73;
    /* LD C,A */
    /* 01:4c6c */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 01:4c6d */     ctx->b = 0x00;
    /* ADD HL,BC */
    /* 01:4c6f */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 01:4c70 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD A,($dba9) */
    /* 01:4c71 */     ctx->a = gb_read8(ctx, 0xdba9);
    /* LD HL,$4b33 */
    /* 01:4c74 */     ctx->hl = 0x4b33;
    /* LD C,A */
    /* 01:4c77 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 01:4c78 */     ctx->b = 0x00;
    /* ADD HL,BC */
    /* 01:4c7a */     gb_add16(ctx, ctx->bc);
    /* LD D,(HL) */
    /* 01:4c7b */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD HL,$c000 */
    /* 01:4c7c */     ctx->hl = 0xc000;
    /* LD A,D */
    /* 01:4c7f */     ctx->a = ctx->d;
    /* ADD A,$0b */
    /* 01:4c80 */     gb_add8(ctx, 0x0b);
    /* LD (HL+),A */
    /* 01:4c82 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4c82 */     ctx->hl++;
    /* LD A,E */
    /* 01:4c83 */     ctx->a = ctx->e;
    /* ADD A,$04 */
    /* 01:4c84 */     gb_add8(ctx, 0x04);
    /* LD (HL+),A */
    /* 01:4c86 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4c86 */     ctx->hl++;
    /* LD A,$e0 */
    /* 01:4c87 */     ctx->a = 0xe0;
    /* LD (HL+),A */
    /* 01:4c89 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4c89 */     ctx->hl++;
    /* XOR A */
    /* 01:4c8a */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:4c8b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:4c8c */     gb_ret(ctx);
    gb_tick(ctx, 208);
    return;
}

/* Function at 01:4c6a */
void func_01_4c6a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4c6a: goto loc_4c6a;
        default: break;
    }

loc_4c6a:
    /* LD (HL),E */
    /* 01:4c6a */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD C,E */
    /* 01:4c6b */     ctx->c = ctx->e;
    /* LD C,A */
    /* 01:4c6c */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 01:4c6d */     ctx->b = 0x00;
    /* ADD HL,BC */
    /* 01:4c6f */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 01:4c70 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD A,($dba9) */
    /* 01:4c71 */     ctx->a = gb_read8(ctx, 0xdba9);
    /* LD HL,$4b33 */
    /* 01:4c74 */     ctx->hl = 0x4b33;
    /* LD C,A */
    /* 01:4c77 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 01:4c78 */     ctx->b = 0x00;
    /* ADD HL,BC */
    /* 01:4c7a */     gb_add16(ctx, ctx->bc);
    /* LD D,(HL) */
    /* 01:4c7b */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD HL,$c000 */
    /* 01:4c7c */     ctx->hl = 0xc000;
    /* LD A,D */
    /* 01:4c7f */     ctx->a = ctx->d;
    /* ADD A,$0b */
    /* 01:4c80 */     gb_add8(ctx, 0x0b);
    /* LD (HL+),A */
    /* 01:4c82 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4c82 */     ctx->hl++;
    /* LD A,E */
    /* 01:4c83 */     ctx->a = ctx->e;
    /* ADD A,$04 */
    /* 01:4c84 */     gb_add8(ctx, 0x04);
    /* LD (HL+),A */
    /* 01:4c86 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4c86 */     ctx->hl++;
    /* LD A,$e0 */
    /* 01:4c87 */     ctx->a = 0xe0;
    /* LD (HL+),A */
    /* 01:4c89 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4c89 */     ctx->hl++;
    /* XOR A */
    /* 01:4c8a */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:4c8b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 01:4c8c */     gb_ret(ctx);
    gb_tick(ctx, 192);
    return;
}

/* Function at 01:4c8d */
void func_01_4c8d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4c8d: goto loc_4c8d;
        case 0x4c93: goto loc_4c93;
        case 0x4c97: goto loc_4c97;
        case 0x4c9a: goto loc_4c9a;
        case 0x4c9d: goto loc_4c9d;
        case 0x4ca6: goto loc_4ca6;
        case 0x4caa: goto loc_4caa;
        case 0x4cad: goto loc_4cad;
        case 0x4cb6: goto loc_4cb6;
        case 0x4cb7: goto loc_4cb7;
        case 0x4cba: goto loc_4cba;
        case 0x4cc3: goto loc_4cc3;
        case 0x4ccb: goto loc_4ccb;
        case 0x4cce: goto loc_4cce;
        case 0x4cdc: goto loc_4cdc;
        default: break;
    }

loc_4c8d:
    /* LDH A,($FF00+$cc) */
    /* 01:4c8d */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $30 */
    /* 01:4c8f */     gb_and8(ctx, 0x30);
    /* JR Z,39 */
    /* 01:4c91 */     if (ctx->f_z) {
        ctx->pc = 0x4cba;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4c93;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4c93:
    /* BIT 5,A */
    /* 01:4c93 */     gb_bit(ctx, 5, ctx->a);
    /* JR NZ,19 */
    /* 01:4c95 */     if (!ctx->f_z) {
        ctx->pc = 0x4caa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c97;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4c97:
    /* CALL $49c1 */
    /* 01:4c97 */     gb_push16(ctx, 0x4c9a);
    ctx->pc = 0x49c1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c9a:
    /* CALL $4cdd */
    /* 01:4c9a */     gb_push16(ctx, 0x4c9d);
    ctx->pc = 0x4cdd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c9d:
    /* LD A,($dbaa) */
    /* 01:4c9d */     ctx->a = gb_read8(ctx, 0xdbaa);
    /* ADD A,$01 */
    /* 01:4ca0 */     gb_add8(ctx, 0x01);
    /* CP $05 */
    /* 01:4ca2 */     gb_cp8(ctx, 0x05);
    /* JR C,17 */
    /* 01:4ca4 */     if (ctx->f_c) {
        ctx->pc = 0x4cb7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4ca6;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4ca6:
    /* LD A,$04 */
    /* 01:4ca6 */     ctx->a = 0x04;
    /* JR 13 */
    /* 01:4ca8 */     gb_tick(ctx, 12);
    ctx->pc = 0x4cb7; return;
loc_4caa:
    /* CALL $49c1 */
    /* 01:4caa */     gb_push16(ctx, 0x4cad);
    ctx->pc = 0x49c1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4cad:
    /* LD A,($dbaa) */
    /* 01:4cad */     ctx->a = gb_read8(ctx, 0xdbaa);
    /* SUB $01 */
    /* 01:4cb0 */     gb_sub8(ctx, 0x01);
    /* CP $ff */
    /* 01:4cb2 */     gb_cp8(ctx, 0xff);
    /* JR NZ,1 */
    /* 01:4cb4 */     if (!ctx->f_z) {
        ctx->pc = 0x4cb7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4cb6;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4cb6:
    /* XOR A */
    /* 01:4cb6 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x4cb7;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4cb7:
    /* LD ($dbaa),A */
    /* 01:4cb7 */     gb_write8(ctx, 0xdbaa, ctx->a);
    ctx->pc = 0x4cba;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4cba:
    /* LD A,($dbaa) */
    /* 01:4cba */     ctx->a = gb_read8(ctx, 0xdbaa);
    /* LD HL,$4bb3 */
    /* 01:4cbd */     ctx->hl = 0x4bb3;
    /* LD C,A */
    /* 01:4cc0 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 01:4cc1 */     ctx->b = 0x00;
    ctx->pc = 0x4cc3;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4cc3:
    /* ADD HL,BC */
    /* 01:4cc3 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 01:4cc4 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LDH A,($FF00+$e7) */
    /* 01:4cc5 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $10 */
    /* 01:4cc7 */     gb_and8(ctx, 0x10);
    /* JR Z,17 */
    /* 01:4cc9 */     if (ctx->f_z) {
        ctx->pc = 0x4cdc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4ccb;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4ccb:
    /* LD HL,$c004 */
    /* 01:4ccb */     ctx->hl = 0xc004;
    ctx->pc = 0x4cce;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4cce:
    /* LD A,$18 */
    /* 01:4cce */     ctx->a = 0x18;
    /* ADD A,$0b */
    /* 01:4cd0 */     gb_add8(ctx, 0x0b);
    /* LD (HL+),A */
    /* 01:4cd2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4cd2 */     ctx->hl++;
    /* LD A,E */
    /* 01:4cd3 */     ctx->a = ctx->e;
    /* ADD A,$0c */
    /* 01:4cd4 */     gb_add8(ctx, 0x0c);
    /* LD (HL+),A */
    /* 01:4cd6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4cd6 */     ctx->hl++;
    /* LD A,$e0 */
    /* 01:4cd7 */     ctx->a = 0xe0;
    /* LD (HL+),A */
    /* 01:4cd9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4cd9 */     ctx->hl++;
    /* XOR A */
    /* 01:4cda */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:4cdb */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x4cdc;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_4cdc:
    /* RET */
    /* 01:4cdc */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:4cb1 */
void func_01_4cb1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4cb1: goto loc_4cb1;
        case 0x4cb6: goto loc_4cb6;
        case 0x4cb7: goto loc_4cb7;
        case 0x4cba: goto loc_4cba;
        case 0x4cc3: goto loc_4cc3;
        case 0x4ccb: goto loc_4ccb;
        case 0x4cce: goto loc_4cce;
        case 0x4cdc: goto loc_4cdc;
        default: break;
    }

loc_4cb1:
    /* LD BC,$fffe */
    /* 01:4cb1 */     ctx->bc = 0xfffe;
    /* JR NZ,1 */
    /* 01:4cb4 */     if (!ctx->f_z) {
        ctx->pc = 0x4cb7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4cb6;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4cb6:
    /* XOR A */
    /* 01:4cb6 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x4cb7;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4cb7:
    /* LD ($dbaa),A */
    /* 01:4cb7 */     gb_write8(ctx, 0xdbaa, ctx->a);
    ctx->pc = 0x4cba;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4cba:
    /* LD A,($dbaa) */
    /* 01:4cba */     ctx->a = gb_read8(ctx, 0xdbaa);
    /* LD HL,$4bb3 */
    /* 01:4cbd */     ctx->hl = 0x4bb3;
    /* LD C,A */
    /* 01:4cc0 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 01:4cc1 */     ctx->b = 0x00;
    ctx->pc = 0x4cc3;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4cc3:
    /* ADD HL,BC */
    /* 01:4cc3 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 01:4cc4 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LDH A,($FF00+$e7) */
    /* 01:4cc5 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $10 */
    /* 01:4cc7 */     gb_and8(ctx, 0x10);
    /* JR Z,17 */
    /* 01:4cc9 */     if (ctx->f_z) {
        ctx->pc = 0x4cdc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4ccb;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4ccb:
    /* LD HL,$c004 */
    /* 01:4ccb */     ctx->hl = 0xc004;
    ctx->pc = 0x4cce;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4cce:
    /* LD A,$18 */
    /* 01:4cce */     ctx->a = 0x18;
    /* ADD A,$0b */
    /* 01:4cd0 */     gb_add8(ctx, 0x0b);
    /* LD (HL+),A */
    /* 01:4cd2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4cd2 */     ctx->hl++;
    /* LD A,E */
    /* 01:4cd3 */     ctx->a = ctx->e;
    /* ADD A,$0c */
    /* 01:4cd4 */     gb_add8(ctx, 0x0c);
    /* LD (HL+),A */
    /* 01:4cd6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4cd6 */     ctx->hl++;
    /* LD A,$e0 */
    /* 01:4cd7 */     ctx->a = 0xe0;
    /* LD (HL+),A */
    /* 01:4cd9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4cd9 */     ctx->hl++;
    /* XOR A */
    /* 01:4cda */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:4cdb */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x4cdc;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_4cdc:
    /* RET */
    /* 01:4cdc */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:4ccd */
void func_01_4ccd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4ccd: goto loc_4ccd;
        case 0x4cce: goto loc_4cce;
        case 0x4cdc: goto loc_4cdc;
        default: break;
    }

loc_4ccd:
    /* RET NZ */
    /* 01:4ccd */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4cce;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4cce:
    /* LD A,$18 */
    /* 01:4cce */     ctx->a = 0x18;
    /* ADD A,$0b */
    /* 01:4cd0 */     gb_add8(ctx, 0x0b);
    /* LD (HL+),A */
    /* 01:4cd2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4cd2 */     ctx->hl++;
    /* LD A,E */
    /* 01:4cd3 */     ctx->a = ctx->e;
    /* ADD A,$0c */
    /* 01:4cd4 */     gb_add8(ctx, 0x0c);
    /* LD (HL+),A */
    /* 01:4cd6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4cd6 */     ctx->hl++;
    /* LD A,$e0 */
    /* 01:4cd7 */     ctx->a = 0xe0;
    /* LD (HL+),A */
    /* 01:4cd9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 01:4cd9 */     ctx->hl++;
    /* XOR A */
    /* 01:4cda */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 01:4cdb */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x4cdc;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_4cdc:
    /* RET */
    /* 01:4cdc */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 01:4cdd */
void func_01_4cdd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4cdd: goto loc_4cdd;
        case 0x4cfa: goto loc_4cfa;
        default: break;
    }

loc_4cdd:
    /* LD A,($dba9) */
    /* 01:4cdd */     ctx->a = gb_read8(ctx, 0xdba9);
    /* LD C,A */
    /* 01:4ce0 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 01:4ce1 */     ctx->b = 0x00;
    /* LD HL,$4bb8 */
    /* 01:4ce3 */     ctx->hl = 0x4bb8;
    /* ADD HL,BC */
    /* 01:4ce6 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 01:4ce7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 01:4ce8 */     ctx->e = ctx->a;
    /* LD A,($dba6) */
    /* 01:4ce9 */     ctx->a = gb_read8(ctx, 0xdba6);
    /* LD C,A */
    /* 01:4cec */     ctx->c = ctx->a;
    /* SLA r */
    /* 01:4ced */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 01:4cef */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,C */
    /* 01:4cf1 */     gb_add8(ctx, ctx->c);
    /* LD C,A */
    /* 01:4cf2 */     ctx->c = ctx->a;
    /* LD HL,$db80 */
    /* 01:4cf3 */     ctx->hl = 0xdb80;
    /* ADD HL,BC */
    /* 01:4cf6 */     gb_add16(ctx, ctx->bc);
    /* LD A,($dbaa) */
    /* 01:4cf7 */     ctx->a = gb_read8(ctx, 0xdbaa);
    ctx->pc = 0x4cfa;
    gb_tick(ctx, 140);
    if (ctx->stopped) return;
loc_4cfa:
    /* LD C,A */
    /* 01:4cfa */     ctx->c = ctx->a;
    /* ADD HL,BC */
    /* 01:4cfb */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 01:4cfc */     gb_write8(ctx, ctx->hl, ctx->e);
    /* RET */
    /* 01:4cfd */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 01:4cfe */
void func_01_4cfe(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44d9: goto loc_44d9;
        case 0x4cfe: goto loc_4cfe;
        case 0x4d01: goto loc_4d01;
        case 0x4d05: goto loc_4d05;
        case 0x4d19: goto loc_4d19;
        case 0x4d22: goto loc_4d22;
        case 0x4d27: goto loc_4d27;
        case 0x4d56: goto loc_4d56;
        default: break;
    }

loc_44d9:
    /* LD HL,$db96 */
    /* 01:44d9 */     ctx->hl = 0xdb96;
    /* INC (HL) */
    /* 01:44dc */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 01:44dd */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_4cfe:
    /* CALL $5df8 */
    /* 01:4cfe */     gb_push16(ctx, 0x4d01);
    ctx->pc = 0x5df8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4d01:
    /* LD A,($db96) */
    /* 01:4d01 */     ctx->a = gb_read8(ctx, 0xdb96);
    /* RST $00 */
    /* 01:4d04 */     gb_push16(ctx, 0x4d05);
    ctx->pc = 0x00;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d05:
    /* DEC E */
    /* 01:4d05 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD C,L */
    /* 01:4d06 */     ctx->c = ctx->l;
    /* CPL */
    /* 01:4d07 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD C,L */
    /* 01:4d08 */     ctx->c = ctx->l;
    /* LD E,C */
    /* 01:4d09 */     ctx->e = ctx->c;
    /* LD C,L */
    /* 01:4d0a */     ctx->c = ctx->l;
    /* LD L,B */
    /* 01:4d0b */     ctx->l = ctx->b;
    /* LD C,L */
    /* 01:4d0c */     ctx->c = ctx->l;
    /* LD (HL),B */
    /* 01:4d0d */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD C,L */
    /* 01:4d0e */     ctx->c = ctx->l;
    /* LD A,H */
    /* 01:4d0f */     ctx->a = ctx->h;
    /* LD C,L */
    /* 01:4d10 */     ctx->c = ctx->l;
    /* ADD A,L */
    /* 01:4d11 */     gb_add8(ctx, ctx->l);
    /* LD C,L */
    /* 01:4d12 */     ctx->c = ctx->l;
    /* ADC A,E */
    /* 01:4d13 */     gb_adc8(ctx, ctx->e);
    /* LD C,L */
    /* 01:4d14 */     ctx->c = ctx->l;
    /* INC A */
    /* 01:4d15 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD C,L */
    /* 01:4d16 */     ctx->c = ctx->l;
    /* LD C,H */
    /* 01:4d17 */     ctx->c = ctx->h;
    /* LD C,L */
    /* 01:4d18 */     ctx->c = ctx->l;
    ctx->pc = 0x4d19;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_4d19:
    /* LD DE,$764e */
    /* 01:4d19 */     ctx->de = 0x764e;
    /* LD C,(HL) */
    /* 01:4d1c */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LDH A,($FF00+$fe) */
    /* 01:4d1d */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 01:4d1f */     gb_and8(ctx, ctx->a);
    /* JR Z,52 */
    /* 01:4d20 */     if (ctx->f_z) {
        ctx->pc = 0x4d56;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4d22;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4d22:
    /* LD A,$01 */
    /* 01:4d22 */     ctx->a = 0x01;
    /* CALL $08f5 */
    /* 01:4d24 */     gb_push16(ctx, 0x4d27);
    ctx->pc = 0x8f5;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4d27:
    /* LD A,$01 */
    /* 01:4d27 */     ctx->a = 0x01;
    /* LD ($ddd1),A */
    /* 01:4d29 */     gb_write8(ctx, 0xddd1, ctx->a);
    /* JP $44d9 */
    /* 01:4d2c */     gb_tick(ctx, 16);
    ctx->pc = 0x44d9; return;
loc_4d56:
    /* JP $44d9 */
    /* 01:4d56 */     gb_tick(ctx, 16);
    ctx->pc = 0x44d9; return;
}

/* Function at 01:4cff */
void func_01_4cff(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44d9: goto loc_44d9;
        case 0x4cff: goto loc_4cff;
        case 0x4d01: goto loc_4d01;
        case 0x4d05: goto loc_4d05;
        case 0x4d19: goto loc_4d19;
        case 0x4d22: goto loc_4d22;
        case 0x4d27: goto loc_4d27;
        case 0x4d56: goto loc_4d56;
        default: break;
    }

loc_44d9:
    /* LD HL,$db96 */
    /* 01:44d9 */     ctx->hl = 0xdb96;
    /* INC (HL) */
    /* 01:44dc */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 01:44dd */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_4cff:
    /* LD HL,SP+93 */
    /* 01:4cff */     gb_ld_hl_sp_n(ctx, 93);
    ctx->pc = 0x4d01;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4d01:
    /* LD A,($db96) */
    /* 01:4d01 */     ctx->a = gb_read8(ctx, 0xdb96);
    /* RST $00 */
    /* 01:4d04 */     gb_push16(ctx, 0x4d05);
    ctx->pc = 0x00;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d05:
    /* DEC E */
    /* 01:4d05 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD C,L */
    /* 01:4d06 */     ctx->c = ctx->l;
    /* CPL */
    /* 01:4d07 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD C,L */
    /* 01:4d08 */     ctx->c = ctx->l;
    /* LD E,C */
    /* 01:4d09 */     ctx->e = ctx->c;
    /* LD C,L */
    /* 01:4d0a */     ctx->c = ctx->l;
    /* LD L,B */
    /* 01:4d0b */     ctx->l = ctx->b;
    /* LD C,L */
    /* 01:4d0c */     ctx->c = ctx->l;
    /* LD (HL),B */
    /* 01:4d0d */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD C,L */
    /* 01:4d0e */     ctx->c = ctx->l;
    /* LD A,H */
    /* 01:4d0f */     ctx->a = ctx->h;
    /* LD C,L */
    /* 01:4d10 */     ctx->c = ctx->l;
    /* ADD A,L */
    /* 01:4d11 */     gb_add8(ctx, ctx->l);
    /* LD C,L */
    /* 01:4d12 */     ctx->c = ctx->l;
    /* ADC A,E */
    /* 01:4d13 */     gb_adc8(ctx, ctx->e);
    /* LD C,L */
    /* 01:4d14 */     ctx->c = ctx->l;
    /* INC A */
    /* 01:4d15 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD C,L */
    /* 01:4d16 */     ctx->c = ctx->l;
    /* LD C,H */
    /* 01:4d17 */     ctx->c = ctx->h;
    /* LD C,L */
    /* 01:4d18 */     ctx->c = ctx->l;
    ctx->pc = 0x4d19;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_4d19:
    /* LD DE,$764e */
    /* 01:4d19 */     ctx->de = 0x764e;
    /* LD C,(HL) */
    /* 01:4d1c */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LDH A,($FF00+$fe) */
    /* 01:4d1d */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 01:4d1f */     gb_and8(ctx, ctx->a);
    /* JR Z,52 */
    /* 01:4d20 */     if (ctx->f_z) {
        ctx->pc = 0x4d56;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4d22;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4d22:
    /* LD A,$01 */
    /* 01:4d22 */     ctx->a = 0x01;
    /* CALL $08f5 */
    /* 01:4d24 */     gb_push16(ctx, 0x4d27);
    ctx->pc = 0x8f5;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4d27:
    /* LD A,$01 */
    /* 01:4d27 */     ctx->a = 0x01;
    /* LD ($ddd1),A */
    /* 01:4d29 */     gb_write8(ctx, 0xddd1, ctx->a);
    /* JP $44d9 */
    /* 01:4d2c */     gb_tick(ctx, 16);
    ctx->pc = 0x44d9; return;
loc_4d56:
    /* JP $44d9 */
    /* 01:4d56 */     gb_tick(ctx, 16);
    ctx->pc = 0x44d9; return;
}

/* Function at 01:4d00 */
void func_01_4d00(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44d9: goto loc_44d9;
        case 0x4d00: goto loc_4d00;
        case 0x4d01: goto loc_4d01;
        case 0x4d05: goto loc_4d05;
        case 0x4d19: goto loc_4d19;
        case 0x4d22: goto loc_4d22;
        case 0x4d27: goto loc_4d27;
        case 0x4d56: goto loc_4d56;
        default: break;
    }

loc_44d9:
    /* LD HL,$db96 */
    /* 01:44d9 */     ctx->hl = 0xdb96;
    /* INC (HL) */
    /* 01:44dc */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 01:44dd */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_4d00:
    /* LD E,L */
    /* 01:4d00 */     ctx->e = ctx->l;
    ctx->pc = 0x4d01;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4d01:
    /* LD A,($db96) */
    /* 01:4d01 */     ctx->a = gb_read8(ctx, 0xdb96);
    /* RST $00 */
    /* 01:4d04 */     gb_push16(ctx, 0x4d05);
    ctx->pc = 0x00;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d05:
    /* DEC E */
    /* 01:4d05 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD C,L */
    /* 01:4d06 */     ctx->c = ctx->l;
    /* CPL */
    /* 01:4d07 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD C,L */
    /* 01:4d08 */     ctx->c = ctx->l;
    /* LD E,C */
    /* 01:4d09 */     ctx->e = ctx->c;
    /* LD C,L */
    /* 01:4d0a */     ctx->c = ctx->l;
    /* LD L,B */
    /* 01:4d0b */     ctx->l = ctx->b;
    /* LD C,L */
    /* 01:4d0c */     ctx->c = ctx->l;
    /* LD (HL),B */
    /* 01:4d0d */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD C,L */
    /* 01:4d0e */     ctx->c = ctx->l;
    /* LD A,H */
    /* 01:4d0f */     ctx->a = ctx->h;
    /* LD C,L */
    /* 01:4d10 */     ctx->c = ctx->l;
    /* ADD A,L */
    /* 01:4d11 */     gb_add8(ctx, ctx->l);
    /* LD C,L */
    /* 01:4d12 */     ctx->c = ctx->l;
    /* ADC A,E */
    /* 01:4d13 */     gb_adc8(ctx, ctx->e);
    /* LD C,L */
    /* 01:4d14 */     ctx->c = ctx->l;
    /* INC A */
    /* 01:4d15 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD C,L */
    /* 01:4d16 */     ctx->c = ctx->l;
    /* LD C,H */
    /* 01:4d17 */     ctx->c = ctx->h;
    /* LD C,L */
    /* 01:4d18 */     ctx->c = ctx->l;
    ctx->pc = 0x4d19;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_4d19:
    /* LD DE,$764e */
    /* 01:4d19 */     ctx->de = 0x764e;
    /* LD C,(HL) */
    /* 01:4d1c */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LDH A,($FF00+$fe) */
    /* 01:4d1d */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 01:4d1f */     gb_and8(ctx, ctx->a);
    /* JR Z,52 */
    /* 01:4d20 */     if (ctx->f_z) {
        ctx->pc = 0x4d56;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4d22;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4d22:
    /* LD A,$01 */
    /* 01:4d22 */     ctx->a = 0x01;
    /* CALL $08f5 */
    /* 01:4d24 */     gb_push16(ctx, 0x4d27);
    ctx->pc = 0x8f5;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4d27:
    /* LD A,$01 */
    /* 01:4d27 */     ctx->a = 0x01;
    /* LD ($ddd1),A */
    /* 01:4d29 */     gb_write8(ctx, 0xddd1, ctx->a);
    /* JP $44d9 */
    /* 01:4d2c */     gb_tick(ctx, 16);
    ctx->pc = 0x44d9; return;
loc_4d56:
    /* JP $44d9 */
    /* 01:4d56 */     gb_tick(ctx, 16);
    ctx->pc = 0x44d9; return;
}

/* Function at 01:4d2f */
void func_01_4d2f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44d9: goto loc_44d9;
        case 0x4d2f: goto loc_4d2f;
        case 0x4d34: goto loc_4d34;
        case 0x4d56: goto loc_4d56;
        default: break;
    }

loc_44d9:
    /* LD HL,$db96 */
    /* 01:44d9 */     ctx->hl = 0xdb96;
    /* INC (HL) */
    /* 01:44dc */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 01:44dd */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_4d2f:
    /* LDH A,($FF00+$fe) */
    /* 01:4d2f */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 01:4d31 */     gb_and8(ctx, ctx->a);
    /* JR Z,34 */
    /* 01:4d32 */     if (ctx->f_z) {
        ctx->pc = 0x4d56;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4d34;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4d34:
    /* LD A,$02 */
    /* 01:4d34 */     ctx->a = 0x02;
    /* LD ($ddd1),A */
    /* 01:4d36 */     gb_write8(ctx, 0xddd1, ctx->a);
    /* JP $44d9 */
    /* 01:4d39 */     gb_tick(ctx, 16);
    ctx->pc = 0x44d9; return;
loc_4d56:
    /* JP $44d9 */
    /* 01:4d56 */     gb_tick(ctx, 16);
    ctx->pc = 0x44d9; return;
}

/* Function at 01:4d3c */
void func_01_4d3c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44d9: goto loc_44d9;
        case 0x4d3c: goto loc_4d3c;
        case 0x4d41: goto loc_4d41;
        case 0x4d44: goto loc_4d44;
        case 0x4d56: goto loc_4d56;
        default: break;
    }

loc_44d9:
    /* LD HL,$db96 */
    /* 01:44d9 */     ctx->hl = 0xdb96;
    /* INC (HL) */
    /* 01:44dc */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 01:44dd */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_4d3c:
    /* LDH A,($FF00+$fe) */
    /* 01:4d3c */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 01:4d3e */     gb_and8(ctx, ctx->a);
    /* JR Z,21 */
    /* 01:4d3f */     if (ctx->f_z) {
        ctx->pc = 0x4d56;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4d41;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4d41:
    /* CALL $0900 */
    /* 01:4d41 */     gb_push16(ctx, 0x4d44);
    ctx->pc = 0x900;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4d44:
    /* LD A,$01 */
    /* 01:4d44 */     ctx->a = 0x01;
    /* LD ($ddd1),A */
    /* 01:4d46 */     gb_write8(ctx, 0xddd1, ctx->a);
    /* JP $44d9 */
    /* 01:4d49 */     gb_tick(ctx, 16);
    ctx->pc = 0x44d9; return;
loc_4d56:
    /* JP $44d9 */
    /* 01:4d56 */     gb_tick(ctx, 16);
    ctx->pc = 0x44d9; return;
}

/* Function at 01:4d4c */
void func_01_4d4c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44d9: goto loc_44d9;
        case 0x4d4c: goto loc_4d4c;
        case 0x4d51: goto loc_4d51;
        case 0x4d56: goto loc_4d56;
        default: break;
    }

loc_44d9:
    /* LD HL,$db96 */
    /* 01:44d9 */     ctx->hl = 0xdb96;
    /* INC (HL) */
    /* 01:44dc */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 01:44dd */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_4d4c:
    /* LDH A,($FF00+$fe) */
    /* 01:4d4c */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 01:4d4e */     gb_and8(ctx, ctx->a);
    /* JR Z,5 */
    /* 01:4d4f */     if (ctx->f_z) {
        ctx->pc = 0x4d56;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4d51;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4d51:
    /* LD A,$02 */
    /* 01:4d51 */     ctx->a = 0x02;
    /* LD ($ddd1),A */
    /* 01:4d53 */     gb_write8(ctx, 0xddd1, ctx->a);
    ctx->pc = 0x4d56;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4d56:
    /* JP $44d9 */
    /* 01:4d56 */     gb_tick(ctx, 16);
    ctx->pc = 0x44d9; return;
}

/* Function at 01:4d59 */
void func_01_4d59(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44d9: goto loc_44d9;
        case 0x4d59: goto loc_4d59;
        default: break;
    }

loc_44d9:
    /* LD HL,$db96 */
    /* 01:44d9 */     ctx->hl = 0xdb96;
    /* INC (HL) */
    /* 01:44dc */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 01:44dd */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_4d59:
    /* LD A,$08 */
    /* 01:4d59 */     ctx->a = 0x08;
    /* LD ($d6fe),A */
    /* 01:4d5b */     gb_write8(ctx, 0xd6fe, ctx->a);
    /* XOR A */
    /* 01:4d5e */     gb_xor8(ctx, ctx->a);
    /* LD ($dba6),A */
    /* 01:4d5f */     gb_write8(ctx, 0xdba6, ctx->a);
    /* LD ($d000),A */
    /* 01:4d62 */     gb_write8(ctx, 0xd000, ctx->a);
    /* JP $44d9 */
    /* 01:4d65 */     gb_tick(ctx, 16);
    ctx->pc = 0x44d9; return;
}

/* Function at 01:4d6f */
