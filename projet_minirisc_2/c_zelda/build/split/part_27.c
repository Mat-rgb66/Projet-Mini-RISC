#include "prototypes.h"
#include "fast_wait.h"
void func_17_69b2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x69aa: goto loc_69aa;
        case 0x69b2: goto loc_69b2;
        case 0x69c1: goto loc_69c1;
        case 0x69d1: goto loc_69d1;
        case 0x69d7: goto loc_69d7;
        case 0x69da: goto loc_69da;
        case 0x69f1: goto loc_69f1;
        default: break;
    }

loc_69aa:
    /* LD DE,$b115 */
    /* 17:69aa */     ctx->de = 0xb115;
    /* ADD HL,HL */
    /* 17:69ad */     gb_add16(ctx, ctx->hl);
    /* OR E */
    /* 17:69ae */     gb_or8(ctx, ctx->e);
    /* LD A,(HL) */
    /* 17:69af */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 17:69b0 */     /* NOP */
    /* NOP */
    /* 17:69b1 */     /* NOP */
    ctx->pc = 0x69b2;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_69b2:
    /* LD B,(HL) */
    /* 17:69b2 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* INC B */
    /* 17:69b3 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* XOR E */
    /* 17:69b4 */     gb_xor8(ctx, ctx->e);
    /* STOP */
    /* 17:69b5 */     gb_stop(ctx);
    /* LD A,(HL) */
    /* 17:69b7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 17:69b8 */     /* NOP */
    /* NOP */
    /* 17:69b9 */     /* NOP */
    /* XOR E */
    /* 17:69ba */     gb_xor8(ctx, ctx->e);
    /* STOP */
    /* 17:69bb */     gb_stop(ctx);
    /* ADD HL,HL */
    /* 17:69bd */     gb_add16(ctx, ctx->hl);
    /* PUSH BC */
    /* 17:69be */     gb_push16(ctx, ctx->bc);
    /* LD C,H */
    /* 17:69bf */     ctx->c = ctx->h;
    /* RST $38 */
    /* 17:69c0 */     gb_push16(ctx, 0x69c1);
    ctx->pc = 0x38;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69c1:
    /* LD A,A */
    /* 17:69c1 */     ctx->a = ctx->a;
    /* LD H,(HL) */
    /* 17:69c2 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* DEC L */
    /* 17:69c3 */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LDH ($FF00+$20),A */
    /* 17:69c4 */     gb_write8(ctx, 0xff20, ctx->a);
    /* OR E */
    /* 17:69c6 */     gb_or8(ctx, ctx->e);
    /* LD A,(HL) */
    /* 17:69c7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 17:69c8 */     /* NOP */
    /* NOP */
    /* 17:69c9 */     /* NOP */
    /* ADD A,B */
    /* 17:69ca */     gb_add8(ctx, ctx->b);
    /* JR 4 */
    /* 17:69cb */     gb_tick(ctx, 12);
    ctx->pc = 0x69d1; return;
loc_69d1:
    /* NOP */
    /* 17:69d1 */     /* NOP */
    /* LD C,$0d */
    /* 17:69d2 */     ctx->c = 0x0d;
    /* CALL $b311 */
    /* 17:69d4 */     gb_push16(ctx, 0x69d7);
    ctx->pc = 0xb311;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_69d7:
    /* LD A,(HL) */
    /* 17:69d7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 17:69d8 */     /* NOP */
    /* NOP */
    /* 17:69d9 */     /* NOP */
    ctx->pc = 0x69da;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_69da:
    /* XOR $10 */
    /* 17:69da */     gb_xor8(ctx, 0x10);
    /* LD L,(HL) */
    /* 17:69dc */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD HL,$7eb3 */
    /* 17:69dd */     ctx->hl = 0x7eb3;
    /* NOP */
    /* 17:69e0 */     /* NOP */
    /* NOP */
    /* 17:69e1 */     /* NOP */
    /* LD B,L */
    /* 17:69e2 */     ctx->b = ctx->l;
    /* INC B */
    /* 17:69e3 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* ADC A,C */
    /* 17:69e4 */     gb_adc8(ctx, ctx->c);
    /* INC C */
    /* 17:69e5 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* OR E */
    /* 17:69e6 */     gb_or8(ctx, ctx->e);
    /* LD A,(HL) */
    /* 17:69e7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 17:69e8 */     /* NOP */
    /* NOP */
    /* 17:69e9 */     /* NOP */
    /* ADC A,C */
    /* 17:69ea */     gb_adc8(ctx, ctx->c);
    /* INC C */
    /* 17:69eb */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD L,(HL) */
    /* 17:69ec */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD HL,$4cc5 */
    /* 17:69ed */     ctx->hl = 0x4cc5;
    /* RST $38 */
    /* 17:69f0 */     gb_push16(ctx, 0x69f1);
    ctx->pc = 0x38;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69f1:
    /* LD A,A */
    /* 17:69f1 */     ctx->a = ctx->a;
    /* DEC H */
    /* 17:69f2 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* DEC H */
    /* 17:69f3 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* AND B */
    /* 17:69f4 */     gb_and8(ctx, ctx->b);
    /* JR -77 */
    /* 17:69f5 */     gb_tick(ctx, 12);
    ctx->pc = 0x69aa; return;
}

/* Function at 17:6a0a */
void func_17_6a0a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6a0a: goto loc_6a0a;
        case 0x6a1e: goto loc_6a1e;
        case 0x6a3b: goto loc_6a3b;
        default: break;
    }

loc_6a0a:
    /* XOR E */
    /* 17:6a0a */     gb_xor8(ctx, ctx->e);
    /* INC C */
    /* 17:6a0b */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC BC */
    /* 17:6a0c */     ctx->bc--;
    /* ADD HL,DE */
    /* 17:6a0d */     gb_add16(ctx, ctx->de);
    /* OR E */
    /* 17:6a0e */     gb_or8(ctx, ctx->e);
    /* LD A,(HL) */
    /* 17:6a0f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 17:6a10 */     /* NOP */
    /* NOP */
    /* 17:6a11 */     /* NOP */
    /* INC H */
    /* 17:6a12 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC B */
    /* 17:6a13 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD H,A */
    /* 17:6a14 */     ctx->h = ctx->a;
    /* LD ($7eb3),SP */
    /* 17:6a15 */     gb_write16(ctx, 0x7eb3, ctx->sp);
    /* NOP */
    /* 17:6a18 */     /* NOP */
    /* NOP */
    /* 17:6a19 */     /* NOP */
    /* LD H,A */
    /* 17:6a1a */     ctx->h = ctx->a;
    /* LD ($190b),SP */
    /* 17:6a1b */     gb_write16(ctx, 0x190b, ctx->sp);
    ctx->pc = 0x6a1e;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_6a1e:
    /* LD A,($d00a) */
    /* 17:6a1e */     ctx->a = gb_read8(ctx, 0xd00a);
    /* DEC A */
    /* 17:6a21 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* SWAP r */
    /* 17:6a22 */     ctx->a = gb_swap(ctx, ctx->a);
    /* LD C,A */
    /* 17:6a24 */     ctx->c = ctx->a;
    /* SLA r */
    /* 17:6a25 */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,C */
    /* 17:6a27 */     gb_add8(ctx, ctx->c);
    /* LD C,A */
    /* 17:6a28 */     ctx->c = ctx->a;
    /* LD A,$00 */
    /* 17:6a29 */     ctx->a = 0x00;
    /* ADC A,$00 */
    /* 17:6a2b */     gb_adc8(ctx, 0x00);
    /* LD B,A */
    /* 17:6a2d */     ctx->b = ctx->a;
    /* LD HL,$689e */
    /* 17:6a2e */     ctx->hl = 0x689e;
    /* ADD HL,BC */
    /* 17:6a31 */     gb_add16(ctx, ctx->bc);
    /* LD BC,$0030 */
    /* 17:6a32 */     ctx->bc = 0x0030;
    /* LD DE,$dc50 */
    /* 17:6a35 */     ctx->de = 0xdc50;
    /* CALL $290b */
    /* 17:6a38 */     gb_push16(ctx, 0x6a3b);
    ctx->pc = 0x290b;
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
    return;
loc_6a3b:
    /* XOR A */
    /* 17:6a3b */     gb_xor8(ctx, ctx->a);
    /* LD ($ddd3),A */
    /* 17:6a3c */     gb_write8(ctx, 0xddd3, ctx->a);
    /* LD A,$18 */
    /* 17:6a3f */     ctx->a = 0x18;
    /* LD ($ddd4),A */
    /* 17:6a41 */     gb_write8(ctx, 0xddd4, ctx->a);
    /* LD A,$82 */
    /* 17:6a44 */     ctx->a = 0x82;
    /* LD ($ddd1),A */
    /* 17:6a46 */     gb_write8(ctx, 0xddd1, ctx->a);
    /* RET */
    /* 17:6a49 */     gb_ret(ctx);
    gb_tick(ctx, 84);
    return;
}

/* Function at 17:6a4a */
void func_17_6a4a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4cce: goto loc_4cce;
        case 0x6a4a: goto loc_6a4a;
        case 0x6a50: goto loc_6a50;
        case 0x6a56: goto loc_6a56;
        case 0x6a66: goto loc_6a66;
        case 0x6a6e: goto loc_6a6e;
        default: break;
    }

loc_4cce:
    /* LD HL,$d00e */
    /* 17:4cce */     ctx->hl = 0xd00e;
    /* INC (HL) */
    /* 17:4cd1 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 17:4cd2 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_6a4a:
    /* LD DE,$9960 */
    /* 17:6a4a */     ctx->de = 0x9960;
    /* CALL $4886 */
    /* 17:6a4d */     gb_push16(ctx, 0x6a50);
    ctx->pc = 0x4886;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6a50:
    /* LD A,($d006) */
    /* 17:6a50 */     ctx->a = gb_read8(ctx, 0xd006);
    /* AND A */
    /* 17:6a53 */     gb_and8(ctx, ctx->a);
    /* JR NZ,24 */
    /* 17:6a54 */     if (!ctx->f_z) {
        ctx->pc = 0x6a6e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6a56;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6a56:
    /* LD A,$0a */
    /* 17:6a56 */     ctx->a = 0x0a;
    /* LD ($d006),A */
    /* 17:6a58 */     gb_write8(ctx, 0xd006, ctx->a);
    /* LD A,($d000) */
    /* 17:6a5b */     ctx->a = gb_read8(ctx, 0xd000);
    /* INC A */
    /* 17:6a5e */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($d000),A */
    /* 17:6a5f */     gb_write8(ctx, 0xd000, ctx->a);
    /* CP $02 */
    /* 17:6a62 */     gb_cp8(ctx, 0x02);
    /* JR NZ,8 */
    /* 17:6a64 */     if (!ctx->f_z) {
        ctx->pc = 0x6a6e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6a66;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_6a66:
    /* LD A,$20 */
    /* 17:6a66 */     ctx->a = 0x20;
    /* LD ($d006),A */
    /* 17:6a68 */     gb_write8(ctx, 0xd006, ctx->a);
    /* JP $4cce */
    /* 17:6a6b */     gb_tick(ctx, 16);
    ctx->pc = 0x4cce; return;
loc_6a6e:
    /* RET */
    /* 17:6a6e */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 17:6a6f */
void func_17_6a6f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4cce: goto loc_4cce;
        case 0x6a6f: goto loc_6a6f;
        case 0x6a75: goto loc_6a75;
        case 0x6a7b: goto loc_6a7b;
        case 0x6a7e: goto loc_6a7e;
        default: break;
    }

loc_4cce:
    /* LD HL,$d00e */
    /* 17:4cce */     ctx->hl = 0xd00e;
    /* INC (HL) */
    /* 17:4cd1 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 17:4cd2 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_6a6f:
    /* LD DE,$9960 */
    /* 17:6a6f */     ctx->de = 0x9960;
    /* CALL $4886 */
    /* 17:6a72 */     gb_push16(ctx, 0x6a75);
    ctx->pc = 0x4886;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6a75:
    /* LD A,($d006) */
    /* 17:6a75 */     ctx->a = gb_read8(ctx, 0xd006);
    /* AND A */
    /* 17:6a78 */     gb_and8(ctx, ctx->a);
    /* JR NZ,3 */
    /* 17:6a79 */     if (!ctx->f_z) {
        ctx->pc = 0x6a7e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6a7b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6a7b:
    /* JP $4cce */
    /* 17:6a7b */     gb_tick(ctx, 16);
    ctx->pc = 0x4cce; return;
loc_6a7e:
    /* RET */
    /* 17:6a7e */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 17:6a7f */
void func_17_6a7f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4cce: goto loc_4cce;
        case 0x6a7f: goto loc_6a7f;
        case 0x6a95: goto loc_6a95;
        case 0x6a97: goto loc_6a97;
        case 0x6a99: goto loc_6a99;
        case 0x6a9b: goto loc_6a9b;
        case 0x6a9d: goto loc_6a9d;
        case 0x6a9f: goto loc_6a9f;
        case 0x6aa1: goto loc_6aa1;
        case 0x6aa3: goto loc_6aa3;
        case 0x6aa5: goto loc_6aa5;
        case 0x6aa7: goto loc_6aa7;
        case 0x6aa9: goto loc_6aa9;
        case 0x6aab: goto loc_6aab;
        case 0x6aad: goto loc_6aad;
        case 0x6aaf: goto loc_6aaf;
        case 0x6ab1: goto loc_6ab1;
        case 0x6ab3: goto loc_6ab3;
        case 0x6abd: goto loc_6abd;
        case 0x6abf: goto loc_6abf;
        case 0x6ac1: goto loc_6ac1;
        case 0x6ac3: goto loc_6ac3;
        case 0x6ac5: goto loc_6ac5;
        case 0x6ac7: goto loc_6ac7;
        case 0x6ac9: goto loc_6ac9;
        case 0x6acb: goto loc_6acb;
        case 0x6acd: goto loc_6acd;
        case 0x6acf: goto loc_6acf;
        case 0x6ad1: goto loc_6ad1;
        case 0x6ad3: goto loc_6ad3;
        case 0x6ad5: goto loc_6ad5;
        case 0x6ad7: goto loc_6ad7;
        case 0x6ad9: goto loc_6ad9;
        case 0x6ada: goto loc_6ada;
        case 0x6b3d: goto loc_6b3d;
        case 0x6b6e: goto loc_6b6e;
        case 0x6b74: goto loc_6b74;
        case 0x6b9a: goto loc_6b9a;
        case 0x6ba0: goto loc_6ba0;
        case 0x6bad: goto loc_6bad;
        case 0x6bc3: goto loc_6bc3;
        case 0x6bd0: goto loc_6bd0;
        case 0x6bd6: goto loc_6bd6;
        case 0x6bdf: goto loc_6bdf;
        case 0x6be2: goto loc_6be2;
        case 0x6be9: goto loc_6be9;
        case 0x6bf3: goto loc_6bf3;
        case 0x6c0b: goto loc_6c0b;
        default: break;
    }

loc_4cce:
    /* LD HL,$d00e */
    /* 17:4cce */     ctx->hl = 0xd00e;
    /* INC (HL) */
    /* 17:4cd1 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 17:4cd2 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_6a7f:
    /* LD (BC),A */
    /* 17:6a7f */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC B */
    /* 17:6a80 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD B,$08 */
    /* 17:6a81 */     ctx->b = 0x08;
    /* LD A,(BC) */
    /* 17:6a83 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC C */
    /* 17:6a84 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD C,$10 */
    /* 17:6a85 */     ctx->c = 0x10;
    /* LD (DE),A */
    /* 17:6a87 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC D */
    /* 17:6a88 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD D,$18 */
    /* 17:6a89 */     ctx->d = 0x18;
    /* LD A,(DE) */
    /* 17:6a8b */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC E */
    /* 17:6a8c */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD E,$20 */
    /* 17:6a8d */     ctx->e = 0x20;
    /* LD (HL+),A */
    /* 17:6a8f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:6a8f */     ctx->hl++;
    /* INC H */
    /* 17:6a90 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD H,$28 */
    /* 17:6a91 */     ctx->h = 0x28;
    /* JR Z,40 */
    /* 17:6a93 */     if (ctx->f_z) {
        ctx->pc = 0x6abd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6a95;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_6a95:
    /* JR Z,40 */
    /* 17:6a95 */     if (ctx->f_z) {
        ctx->pc = 0x6abf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6a97;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6a97:
    /* JR Z,40 */
    /* 17:6a97 */     if (ctx->f_z) {
        ctx->pc = 0x6ac1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6a99;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6a99:
    /* JR Z,40 */
    /* 17:6a99 */     if (ctx->f_z) {
        ctx->pc = 0x6ac3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6a9b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6a9b:
    /* JR Z,40 */
    /* 17:6a9b */     if (ctx->f_z) {
        ctx->pc = 0x6ac5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6a9d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6a9d:
    /* JR Z,40 */
    /* 17:6a9d */     if (ctx->f_z) {
        ctx->pc = 0x6ac7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6a9f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6a9f:
    /* JR Z,40 */
    /* 17:6a9f */     if (ctx->f_z) {
        ctx->pc = 0x6ac9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6aa1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6aa1:
    /* JR Z,40 */
    /* 17:6aa1 */     if (ctx->f_z) {
        ctx->pc = 0x6acb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6aa3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6aa3:
    /* JR Z,40 */
    /* 17:6aa3 */     if (ctx->f_z) {
        ctx->pc = 0x6acd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6aa5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6aa5:
    /* JR Z,40 */
    /* 17:6aa5 */     if (ctx->f_z) {
        ctx->pc = 0x6acf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6aa7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6aa7:
    /* JR Z,40 */
    /* 17:6aa7 */     if (ctx->f_z) {
        ctx->pc = 0x6ad1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6aa9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6aa9:
    /* JR Z,40 */
    /* 17:6aa9 */     if (ctx->f_z) {
        ctx->pc = 0x6ad3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6aab;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6aab:
    /* JR Z,40 */
    /* 17:6aab */     if (ctx->f_z) {
        ctx->pc = 0x6ad5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6aad;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6aad:
    /* JR Z,40 */
    /* 17:6aad */     if (ctx->f_z) {
        ctx->pc = 0x6ad7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6aaf;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6aaf:
    /* JR Z,40 */
    /* 17:6aaf */     if (ctx->f_z) {
        ctx->pc = 0x6ad9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6ab1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6ab1:
    /* JR Z,39 */
    /* 17:6ab1 */     if (ctx->f_z) {
        ctx->pc = 0x6ada;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6ab3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6ab3:
    /* LD H,$25 */
    /* 17:6ab3 */     ctx->h = 0x25;
    /* INC H */
    /* 17:6ab5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC HL */
    /* 17:6ab6 */     ctx->hl++;
    /* LD (HL+),A */
    /* 17:6ab7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:6ab7 */     ctx->hl++;
    /* LD HL,$1f20 */
    /* 17:6ab8 */     ctx->hl = 0x1f20;
    /* LD E,$1d */
    /* 17:6abb */     ctx->e = 0x1d;
    ctx->pc = 0x6abd;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_6abd:
    /* INC E */
    /* 17:6abd */     ctx->e = gb_inc8(ctx, ctx->e);
    /* DEC DE */
    /* 17:6abe */     ctx->de--;
    ctx->pc = 0x6abf;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6abf:
    /* LD A,(DE) */
    /* 17:6abf */     ctx->a = gb_read8(ctx, ctx->de);
    /* ADD HL,DE */
    /* 17:6ac0 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x6ac1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6ac1:
    /* JR 23 */
    /* 17:6ac1 */     gb_tick(ctx, 12);
    ctx->pc = 0x6ada; return;
loc_6ac3:
    /* LD D,$15 */
    /* 17:6ac3 */     ctx->d = 0x15;
    ctx->pc = 0x6ac5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6ac5:
    /* INC D */
    /* 17:6ac5 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC DE */
    /* 17:6ac6 */     ctx->de++;
    ctx->pc = 0x6ac7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6ac7:
    /* LD (DE),A */
    /* 17:6ac7 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD DE,$0f10 */
    /* 17:6ac8 */     ctx->de = 0x0f10;
    ctx->pc = 0x6acb;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    goto loc_6acb; /* fallthrough */
loc_6ac9:
    /* STOP */
    /* 17:6ac9 */     gb_stop(ctx);
loc_6acb:
    /* LD C,$0d */
    /* 17:6acb */     ctx->c = 0x0d;
    ctx->pc = 0x6acd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6acd:
    /* INC C */
    /* 17:6acd */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC BC */
    /* 17:6ace */     ctx->bc--;
    ctx->pc = 0x6acf;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6acf:
    /* LD A,(BC) */
    /* 17:6acf */     ctx->a = gb_read8(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 17:6ad0 */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x6ad1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6ad1:
    /* LD ($0607),SP */
    /* 17:6ad1 */     gb_write16(ctx, 0x0607, ctx->sp);
    /* DEC B */
    /* 17:6ad4 */     ctx->b = gb_dec8(ctx, ctx->b);
    ctx->pc = 0x6ad5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    goto loc_6ad5; /* fallthrough */
loc_6ad3:
    /* LD B,$05 */
    /* 17:6ad3 */     ctx->b = 0x05;
    ctx->pc = 0x6ad5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6ad5:
    /* INC B */
    /* 17:6ad5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 17:6ad6 */     ctx->b = gb_inc8(ctx, ctx->b);
    ctx->pc = 0x6ad7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6ad7:
    /* INC B */
    /* 17:6ad7 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 17:6ad8 */     ctx->b = gb_inc8(ctx, ctx->b);
    ctx->pc = 0x6ad9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6ad9:
    /* INC B */
    /* 17:6ad9 */     ctx->b = gb_inc8(ctx, ctx->b);
    ctx->pc = 0x6ada;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6ada:
    /* INC B */
    /* 17:6ada */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 17:6adb */     /* NOP */
    /* NOP */
    /* 17:6adc */     /* NOP */
    /* NOP */
    /* 17:6add */     /* NOP */
    /* NOP */
    /* 17:6ade */     /* NOP */
    /* NOP */
    /* 17:6adf */     /* NOP */
    /* NOP */
    /* 17:6ae0 */     /* NOP */
    /* NOP */
    /* 17:6ae1 */     /* NOP */
    /* NOP */
    /* 17:6ae2 */     /* NOP */
    /* NOP */
    /* 17:6ae3 */     /* NOP */
    /* NOP */
    /* 17:6ae4 */     /* NOP */
    /* NOP */
    /* 17:6ae5 */     /* NOP */
    /* NOP */
    /* 17:6ae6 */     /* NOP */
    /* NOP */
    /* 17:6ae7 */     /* NOP */
    /* NOP */
    /* 17:6ae8 */     /* NOP */
    /* NOP */
    /* 17:6ae9 */     /* NOP */
    /* NOP */
    /* 17:6aea */     /* NOP */
    /* NOP */
    /* 17:6aeb */     /* NOP */
    /* NOP */
    /* 17:6aec */     /* NOP */
    /* NOP */
    /* 17:6aed */     /* NOP */
    /* NOP */
    /* 17:6aee */     /* NOP */
    /* NOP */
    /* 17:6aef */     /* NOP */
    /* NOP */
    /* 17:6af0 */     /* NOP */
    /* NOP */
    /* 17:6af1 */     /* NOP */
    /* NOP */
    /* 17:6af2 */     /* NOP */
    /* NOP */
    /* 17:6af3 */     /* NOP */
    /* NOP */
    /* 17:6af4 */     /* NOP */
    /* LD BC,$0101 */
    /* 17:6af5 */     ctx->bc = 0x0101;
    /* LD BC,$0101 */
    /* 17:6af8 */     ctx->bc = 0x0101;
    /* LD BC,$0101 */
    /* 17:6afb */     ctx->bc = 0x0101;
    /* LD BC,$0202 */
    /* 17:6afe */     ctx->bc = 0x0202;
    /* LD (BC),A */
    /* 17:6b01 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 17:6b02 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 17:6b03 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 17:6b04 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 17:6b05 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 17:6b06 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 17:6b07 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 17:6b08 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 17:6b09 */     ctx->bc++;
    /* INC BC */
    /* 17:6b0a */     ctx->bc++;
    /* INC BC */
    /* 17:6b0b */     ctx->bc++;
    /* INC BC */
    /* 17:6b0c */     ctx->bc++;
    /* INC BC */
    /* 17:6b0d */     ctx->bc++;
    /* INC BC */
    /* 17:6b0e */     ctx->bc++;
    /* INC BC */
    /* 17:6b0f */     ctx->bc++;
    /* INC BC */
    /* 17:6b10 */     ctx->bc++;
    /* INC BC */
    /* 17:6b11 */     ctx->bc++;
    /* INC BC */
    /* 17:6b12 */     ctx->bc++;
    /* INC B */
    /* 17:6b13 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 17:6b14 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 17:6b15 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 17:6b16 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 17:6b17 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 17:6b18 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 17:6b19 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 17:6b1a */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 17:6b1b */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 17:6b1c */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 17:6b1d */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 17:6b1e */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 17:6b1f */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 17:6b20 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 17:6b21 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 17:6b22 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 17:6b23 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 17:6b24 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 17:6b25 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 17:6b26 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 17:6b27 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 17:6b28 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 17:6b29 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 17:6b2a */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 17:6b2b */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 17:6b2c */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 17:6b2d */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 17:6b2e */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 17:6b2f */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 17:6b30 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 17:6b31 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 17:6b32 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 17:6b33 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 17:6b34 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 17:6b35 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 17:6b36 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 17:6b37 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 17:6b38 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 17:6b39 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 17:6b3a */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 17:6b3b */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 17:6b3c */     ctx->b = gb_inc8(ctx, ctx->b);
    ctx->pc = 0x6b3d;
    gb_tick(ctx, 468);
    if (ctx->stopped) return;
loc_6b3d:
    /* INC B */
    /* 17:6b3d */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 17:6b3e */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD E,$1e */
    /* 17:6b3f */     ctx->e = 0x1e;
    /* LD E,$1e */
    /* 17:6b41 */     ctx->e = 0x1e;
    /* RRA */
    /* 17:6b43 */     gb_rra(ctx);
    /* RRA */
    /* 17:6b44 */     gb_rra(ctx);
    /* RRA */
    /* 17:6b45 */     gb_rra(ctx);
    /* RRA */
    /* 17:6b46 */     gb_rra(ctx);
    /* LD A,(DE) */
    /* 17:6b47 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD A,(DE) */
    /* 17:6b48 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD A,(DE) */
    /* 17:6b49 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD A,(DE) */
    /* 17:6b4a */     ctx->a = gb_read8(ctx, ctx->de);
    /* DEC D */
    /* 17:6b4b */     ctx->d = gb_dec8(ctx, ctx->d);
    /* DEC D */
    /* 17:6b4c */     ctx->d = gb_dec8(ctx, ctx->d);
    /* DEC D */
    /* 17:6b4d */     ctx->d = gb_dec8(ctx, ctx->d);
    /* DEC D */
    /* 17:6b4e */     ctx->d = gb_dec8(ctx, ctx->d);
    /* STOP */
    /* 17:6b4f */     gb_stop(ctx);
    /* STOP */
    /* 17:6b51 */     gb_stop(ctx);
    /* STOP */
    /* 17:6b53 */     gb_stop(ctx);
    /* STOP */
    /* 17:6b55 */     gb_stop(ctx);
    /* STOP */
    /* 17:6b57 */     gb_stop(ctx);
    /* STOP */
    /* 17:6b59 */     gb_stop(ctx);
    /* DEC D */
    /* 17:6b5b */     ctx->d = gb_dec8(ctx, ctx->d);
    /* DEC D */
    /* 17:6b5c */     ctx->d = gb_dec8(ctx, ctx->d);
    /* DEC D */
    /* 17:6b5d */     ctx->d = gb_dec8(ctx, ctx->d);
    /* DEC D */
    /* 17:6b5e */     ctx->d = gb_dec8(ctx, ctx->d);
    /* ADD HL,DE */
    /* 17:6b5f */     gb_add16(ctx, ctx->de);
    /* ADD HL,DE */
    /* 17:6b60 */     gb_add16(ctx, ctx->de);
    /* LD A,(DE) */
    /* 17:6b61 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD A,(DE) */
    /* 17:6b62 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD E,$1e */
    /* 17:6b63 */     ctx->e = 0x1e;
    /* LD E,$1e */
    /* 17:6b65 */     ctx->e = 0x1e;
    /* LD A,($d00d) */
    /* 17:6b67 */     ctx->a = gb_read8(ctx, 0xd00d);
    /* CP $0e */
    /* 17:6b6a */     gb_cp8(ctx, 0x0e);
    /* JR NC,6 */
    /* 17:6b6c */     if (!ctx->f_c) {
        ctx->pc = 0x6b74;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6b6e;
    gb_tick(ctx, 208);
    if (ctx->stopped) return;
loc_6b6e:
    /* LD DE,$9960 */
    /* 17:6b6e */     ctx->de = 0x9960;
    /* CALL $4886 */
    /* 17:6b71 */     gb_push16(ctx, 0x6b74);
    ctx->pc = 0x4886;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6b74:
    /* LD A,($d00d) */
    /* 17:6b74 */     ctx->a = gb_read8(ctx, 0xd00d);
    /* LD E,A */
    /* 17:6b77 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 17:6b78 */     ctx->d = 0x00;
    /* LD HL,$6adf */
    /* 17:6b7a */     ctx->hl = 0x6adf;
    /* ADD HL,DE */
    /* 17:6b7d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 17:6b7e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($d00c),A */
    /* 17:6b7f */     gb_write8(ctx, 0xd00c, ctx->a);
    /* LD A,($d00c) */
    /* 17:6b82 */     ctx->a = gb_read8(ctx, 0xd00c);
    /* LD E,A */
    /* 17:6b85 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 17:6b86 */     ctx->d = 0x00;
    /* LD HL,$6b3f */
    /* 17:6b88 */     ctx->hl = 0x6b3f;
    /* ADD HL,DE */
    /* 17:6b8b */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 17:6b8c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db97),A */
    /* 17:6b8d */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LD A,($d00d) */
    /* 17:6b90 */     ctx->a = gb_read8(ctx, 0xd00d);
    /* LD E,A */
    /* 17:6b93 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 17:6b94 */     ctx->d = 0x00;
    /* CP $59 */
    /* 17:6b96 */     gb_cp8(ctx, 0x59);
    /* JR NZ,19 */
    /* 17:6b98 */     if (!ctx->f_z) {
        ctx->pc = 0x6bad;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6b9a;
    gb_tick(ctx, 188);
    if (ctx->stopped) return;
loc_6b9a:
    /* LDH A,($FF00+$97) */
    /* 17:6b9a */     ctx->a = gb_read8(ctx, 0xff97);
    /* CP $30 */
    /* 17:6b9c */     gb_cp8(ctx, 0x30);
    /* JR NZ,13 */
    /* 17:6b9e */     if (!ctx->f_z) {
        ctx->pc = 0x6bad;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6ba0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6ba0:
    /* LD A,$ff */
    /* 17:6ba0 */     ctx->a = 0xff;
    /* LD ($d008),A */
    /* 17:6ba2 */     gb_write8(ctx, 0xd008, ctx->a);
    /* LD A,$a8 */
    /* 17:6ba5 */     ctx->a = 0xa8;
    /* LD ($d009),A */
    /* 17:6ba7 */     gb_write8(ctx, 0xd009, ctx->a);
    /* JP $4cce */
    /* 17:6baa */     gb_tick(ctx, 16);
    ctx->pc = 0x4cce; return;
loc_6bad:
    /* LD HL,$6a7f */
    /* 17:6bad */     ctx->hl = 0x6a7f;
    /* ADD HL,DE */
    /* 17:6bb0 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 17:6bb1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 17:6bb2 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 17:6bb3 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* SLA r */
    /* 17:6bb4 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD ($c240),A */
    /* 17:6bb6 */     gb_write8(ctx, 0xc240, ctx->a);
    /* LD BC,$0000 */
    /* 17:6bb9 */     ctx->bc = 0x0000;
    /* LD A,($c200) */
    /* 17:6bbc */     ctx->a = gb_read8(ctx, 0xc200);
    /* PUSH AF */
    /* 17:6bbf */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* CALL $7dc0 */
    /* 17:6bc0 */     gb_push16(ctx, 0x6bc3);
    ctx->pc = 0x7dc0;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
    return;
loc_6bc3:
    /* LD A,($c200) */
    /* 17:6bc3 */     ctx->a = gb_read8(ctx, 0xc200);
    /* LDH ($FF00+$97),A */
    /* 17:6bc6 */     gb_write8(ctx, 0xff97, ctx->a);
    /* AND $f8 */
    /* 17:6bc8 */     gb_and8(ctx, 0xf8);
    /* LD E,A */
    /* 17:6bca */     ctx->e = ctx->a;
    /* POP AF */
    /* 17:6bcb */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* AND $f8 */
    /* 17:6bcc */     gb_and8(ctx, 0xf8);
    /* CP E */
    /* 17:6bce */     gb_cp8(ctx, ctx->e);
    /* RET Z */
    /* 17:6bcf */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6bd0;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_6bd0:
    /* LD A,($d00d) */
    /* 17:6bd0 */     ctx->a = gb_read8(ctx, 0xd00d);
    /* CP $59 */
    /* 17:6bd3 */     gb_cp8(ctx, 0x59);
    /* RET Z */
    /* 17:6bd5 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6bd6;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6bd6:
    /* INC A */
    /* 17:6bd6 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($d00d),A */
    /* 17:6bd7 */     gb_write8(ctx, 0xd00d, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 17:6bda */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 17:6bdc */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 17:6bdd */     if (ctx->f_z) {
        ctx->pc = 0x6be2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6bdf;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6bdf:
    /* CALL $6c1d */
    /* 17:6bdf */     gb_push16(ctx, 0x6be2);
    ctx->pc = 0x6c1d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6be2:
    /* LD A,($d00d) */
    /* 17:6be2 */     ctx->a = gb_read8(ctx, 0xd00d);
    /* CP $44 */
    /* 17:6be5 */     gb_cp8(ctx, 0x44);
    /* JR NZ,34 */
    /* 17:6be7 */     if (!ctx->f_z) {
        ctx->pc = 0x6c0b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6be9;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6be9:
    /* LD A,$e3 */
    /* 17:6be9 */     ctx->a = 0xe3;
    /* LD ($db99),A */
    /* 17:6beb */     gb_write8(ctx, 0xdb99, ctx->a);
    /* LD A,$e8 */
    /* 17:6bee */     ctx->a = 0xe8;
    /* CALL $3b7d */
    /* 17:6bf0 */     gb_push16(ctx, 0x6bf3);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_6bf3:
    /* LD HL,$c200 */
    /* 17:6bf3 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 17:6bf6 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$50 */
    /* 17:6bf7 */     gb_write8(ctx, ctx->hl, 0x50);
    /* LD HL,$c210 */
    /* 17:6bf9 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 17:6bfc */     gb_add16(ctx, ctx->de);
    /* LD (HL),$80 */
    /* 17:6bfd */     gb_write8(ctx, ctx->hl, 0x80);
    /* LD HL,$c2b0 */
    /* 17:6bff */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 17:6c02 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$0b */
    /* 17:6c03 */     gb_write8(ctx, ctx->hl, 0x0b);
    /* LD HL,$c2e0 */
    /* 17:6c05 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 17:6c08 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$a8 */
    /* 17:6c09 */     gb_write8(ctx, ctx->hl, 0xa8);
    ctx->pc = 0x6c0b;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
loc_6c0b:
    /* LD HL,$de01 */
    /* 17:6c0b */     ctx->hl = 0xde01;
    /* LD A,$23 */
    /* 17:6c0e */     ctx->a = 0x23;
    /* LD (HL+),A */
    /* 17:6c10 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:6c10 */     ctx->hl++;
    /* LD A,$7e */
    /* 17:6c11 */     ctx->a = 0x7e;
    /* LD (HL+),A */
    /* 17:6c13 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:6c13 */     ctx->hl++;
    /* LD A,$95 */
    /* 17:6c14 */     ctx->a = 0x95;
    /* LD (HL+),A */
    /* 17:6c16 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:6c16 */     ctx->hl++;
    /* LD A,$17 */
    /* 17:6c17 */     ctx->a = 0x17;
    /* LD (HL),A */
    /* 17:6c19 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $0bd3 */
    /* 17:6c1a */     gb_tick(ctx, 16);
    ctx->pc = 0x0bd3; return;
}

/* Function at 17:6bae */
void func_17_6bae(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6bae: goto loc_6bae;
        case 0x6bc3: goto loc_6bc3;
        case 0x6bd0: goto loc_6bd0;
        case 0x6bd6: goto loc_6bd6;
        case 0x6bdf: goto loc_6bdf;
        case 0x6be2: goto loc_6be2;
        case 0x6be9: goto loc_6be9;
        case 0x6bf3: goto loc_6bf3;
        case 0x6c0b: goto loc_6c0b;
        default: break;
    }

loc_6bae:
    /* LD A,A */
    /* 17:6bae */     ctx->a = ctx->a;
    /* LD L,D */
    /* 17:6baf */     ctx->l = ctx->d;
    /* ADD HL,DE */
    /* 17:6bb0 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 17:6bb1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 17:6bb2 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 17:6bb3 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* SLA r */
    /* 17:6bb4 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD ($c240),A */
    /* 17:6bb6 */     gb_write8(ctx, 0xc240, ctx->a);
    /* LD BC,$0000 */
    /* 17:6bb9 */     ctx->bc = 0x0000;
    /* LD A,($c200) */
    /* 17:6bbc */     ctx->a = gb_read8(ctx, 0xc200);
    /* PUSH AF */
    /* 17:6bbf */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* CALL $7dc0 */
    /* 17:6bc0 */     gb_push16(ctx, 0x6bc3);
    ctx->pc = 0x7dc0;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
    return;
loc_6bc3:
    /* LD A,($c200) */
    /* 17:6bc3 */     ctx->a = gb_read8(ctx, 0xc200);
    /* LDH ($FF00+$97),A */
    /* 17:6bc6 */     gb_write8(ctx, 0xff97, ctx->a);
    /* AND $f8 */
    /* 17:6bc8 */     gb_and8(ctx, 0xf8);
    /* LD E,A */
    /* 17:6bca */     ctx->e = ctx->a;
    /* POP AF */
    /* 17:6bcb */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* AND $f8 */
    /* 17:6bcc */     gb_and8(ctx, 0xf8);
    /* CP E */
    /* 17:6bce */     gb_cp8(ctx, ctx->e);
    /* RET Z */
    /* 17:6bcf */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6bd0;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_6bd0:
    /* LD A,($d00d) */
    /* 17:6bd0 */     ctx->a = gb_read8(ctx, 0xd00d);
    /* CP $59 */
    /* 17:6bd3 */     gb_cp8(ctx, 0x59);
    /* RET Z */
    /* 17:6bd5 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6bd6;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6bd6:
    /* INC A */
    /* 17:6bd6 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($d00d),A */
    /* 17:6bd7 */     gb_write8(ctx, 0xd00d, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 17:6bda */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 17:6bdc */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 17:6bdd */     if (ctx->f_z) {
        ctx->pc = 0x6be2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6bdf;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6bdf:
    /* CALL $6c1d */
    /* 17:6bdf */     gb_push16(ctx, 0x6be2);
    ctx->pc = 0x6c1d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6be2:
    /* LD A,($d00d) */
    /* 17:6be2 */     ctx->a = gb_read8(ctx, 0xd00d);
    /* CP $44 */
    /* 17:6be5 */     gb_cp8(ctx, 0x44);
    /* JR NZ,34 */
    /* 17:6be7 */     if (!ctx->f_z) {
        ctx->pc = 0x6c0b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6be9;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6be9:
    /* LD A,$e3 */
    /* 17:6be9 */     ctx->a = 0xe3;
    /* LD ($db99),A */
    /* 17:6beb */     gb_write8(ctx, 0xdb99, ctx->a);
    /* LD A,$e8 */
    /* 17:6bee */     ctx->a = 0xe8;
    /* CALL $3b7d */
    /* 17:6bf0 */     gb_push16(ctx, 0x6bf3);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_6bf3:
    /* LD HL,$c200 */
    /* 17:6bf3 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 17:6bf6 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$50 */
    /* 17:6bf7 */     gb_write8(ctx, ctx->hl, 0x50);
    /* LD HL,$c210 */
    /* 17:6bf9 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 17:6bfc */     gb_add16(ctx, ctx->de);
    /* LD (HL),$80 */
    /* 17:6bfd */     gb_write8(ctx, ctx->hl, 0x80);
    /* LD HL,$c2b0 */
    /* 17:6bff */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 17:6c02 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$0b */
    /* 17:6c03 */     gb_write8(ctx, ctx->hl, 0x0b);
    /* LD HL,$c2e0 */
    /* 17:6c05 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 17:6c08 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$a8 */
    /* 17:6c09 */     gb_write8(ctx, ctx->hl, 0xa8);
    ctx->pc = 0x6c0b;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
loc_6c0b:
    /* LD HL,$de01 */
    /* 17:6c0b */     ctx->hl = 0xde01;
    /* LD A,$23 */
    /* 17:6c0e */     ctx->a = 0x23;
    /* LD (HL+),A */
    /* 17:6c10 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:6c10 */     ctx->hl++;
    /* LD A,$7e */
    /* 17:6c11 */     ctx->a = 0x7e;
    /* LD (HL+),A */
    /* 17:6c13 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:6c13 */     ctx->hl++;
    /* LD A,$95 */
    /* 17:6c14 */     ctx->a = 0x95;
    /* LD (HL+),A */
    /* 17:6c16 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:6c16 */     ctx->hl++;
    /* LD A,$17 */
    /* 17:6c17 */     ctx->a = 0x17;
    /* LD (HL),A */
    /* 17:6c19 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $0bd3 */
    /* 17:6c1a */     gb_tick(ctx, 16);
    ctx->pc = 0x0bd3; return;
}

/* Function at 17:6c1d */
void func_17_6c1d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6c1d: goto loc_6c1d;
        default: break;
    }

loc_6c1d:
    /* LD HL,$de01 */
    /* 17:6c1d */     ctx->hl = 0xde01;
    /* LD A,$20 */
    /* 17:6c20 */     ctx->a = 0x20;
    /* LD (HL+),A */
    /* 17:6c22 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:6c22 */     ctx->hl++;
    /* LD A,$7c */
    /* 17:6c23 */     ctx->a = 0x7c;
    /* LD (HL+),A */
    /* 17:6c25 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:6c25 */     ctx->hl++;
    /* LD A,$2e */
    /* 17:6c26 */     ctx->a = 0x2e;
    /* LD (HL+),A */
    /* 17:6c28 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:6c28 */     ctx->hl++;
    /* LD A,$17 */
    /* 17:6c29 */     ctx->a = 0x17;
    /* LD (HL),A */
    /* 17:6c2b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $0bd3 */
    /* 17:6c2c */     gb_tick(ctx, 16);
    ctx->pc = 0x0bd3; return;
}

/* Function at 17:6c2f */
void func_17_6c2f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6488: goto loc_6488;
        case 0x64b2: goto loc_64b2;
        case 0x64c5: goto loc_64c5;
        case 0x64c7: goto loc_64c7;
        case 0x6c2f: goto loc_6c2f;
        case 0x6c35: goto loc_6c35;
        case 0x6c3e: goto loc_6c3e;
        case 0x6c41: goto loc_6c41;
        case 0x6c55: goto loc_6c55;
        case 0x6c60: goto loc_6c60;
        case 0x6c67: goto loc_6c67;
        case 0x6c6c: goto loc_6c6c;
        case 0x6c6f: goto loc_6c6f;
        case 0x6c7a: goto loc_6c7a;
        case 0x6c84: goto loc_6c84;
        case 0x6c9c: goto loc_6c9c;
        default: break;
    }

loc_6488:
    /* XOR A */
    /* 17:6488 */     gb_xor8(ctx, ctx->a);
    /* LD ($d00e),A */
    /* 17:6489 */     gb_write8(ctx, 0xd00e, ctx->a);
    /* LD ($c287),A */
    /* 17:648c */     gb_write8(ctx, 0xc287, ctx->a);
    /* LD ($c288),A */
    /* 17:648f */     gb_write8(ctx, 0xc288, ctx->a);
    /* LD ($c289),A */
    /* 17:6492 */     gb_write8(ctx, 0xc289, ctx->a);
    /* LD ($c28a),A */
    /* 17:6495 */     gb_write8(ctx, 0xc28a, ctx->a);
    /* LD ($c28b),A */
    /* 17:6498 */     gb_write8(ctx, 0xc28b, ctx->a);
    /* LD ($c28c),A */
    /* 17:649b */     gb_write8(ctx, 0xc28c, ctx->a);
    /* LD ($c28d),A */
    /* 17:649e */     gb_write8(ctx, 0xc28d, ctx->a);
    /* LD ($c28e),A */
    /* 17:64a1 */     gb_write8(ctx, 0xc28e, ctx->a);
    /* LD ($c28f),A */
    /* 17:64a4 */     gb_write8(ctx, 0xc28f, ctx->a);
    /* LDH ($FF00+$97),A */
    /* 17:64a7 */     gb_write8(ctx, 0xff97, ctx->a);
    /* LD ($d00f),A */
    /* 17:64a9 */     gb_write8(ctx, 0xd00f, ctx->a);
    /* LD ($d00f),A */
    /* 17:64ac */     gb_write8(ctx, 0xd00f, ctx->a);
    /* CALL $4d92 */
    /* 17:64af */     gb_push16(ctx, 0x64b2);
    ctx->pc = 0x4d92;
    gb_tick(ctx, 232);
    if (ctx->stopped) return;
    return;
loc_64b2:
    /* LD HL,$ffff */
    /* 17:64b2 */     ctx->hl = 0xffff;
    /* RES n,(HL) */
    /* 17:64b5 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 1));
    /* LD HL,$d6fd */
    /* 17:64b7 */     ctx->hl = 0xd6fd;
    /* SET n,(HL) */
    /* 17:64ba */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 2));
    /* LD HL,$db96 */
    /* 17:64bc */     ctx->hl = 0xdb96;
    /* INC (HL) */
    /* 17:64bf */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 17:64c0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0a */
    /* 17:64c1 */     gb_cp8(ctx, 0x0a);
    /* JR NZ,2 */
    /* 17:64c3 */     if (!ctx->f_z) {
        ctx->pc = 0x64c7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64c5;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_64c5:
    /* LD (HL),$00 */
    /* 17:64c5 */     gb_write8(ctx, ctx->hl, 0x00);
    ctx->pc = 0x64c7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_64c7:
    /* RET */
    /* 17:64c7 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_6c2f:
    /* LD A,($d009) */
    /* 17:6c2f */     ctx->a = gb_read8(ctx, 0xd009);
    /* AND A */
    /* 17:6c32 */     gb_and8(ctx, ctx->a);
    /* JR NZ,12 */
    /* 17:6c33 */     if (!ctx->f_z) {
        ctx->pc = 0x6c41;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6c35;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6c35:
    /* XOR A */
    /* 17:6c35 */     gb_xor8(ctx, ctx->a);
    /* LD ($db97),A */
    /* 17:6c36 */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LD A,$17 */
    /* 17:6c39 */     ctx->a = 0x17;
    /* CALL $08f5 */
    /* 17:6c3b */     gb_push16(ctx, 0x6c3e);
    ctx->pc = 0x8f5;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_6c3e:
    /* JP $6488 */
    /* 17:6c3e */     gb_tick(ctx, 16);
    ctx->pc = 0x6488; return;
loc_6c41:
    /* LD A,($d00c) */
    /* 17:6c41 */     ctx->a = gb_read8(ctx, 0xd00c);
    /* LD E,A */
    /* 17:6c44 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 17:6c45 */     ctx->d = 0x00;
    /* LD HL,$6b3f */
    /* 17:6c47 */     ctx->hl = 0x6b3f;
    /* ADD HL,DE */
    /* 17:6c4a */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 17:6c4b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db97),A */
    /* 17:6c4c */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LD A,($d008) */
    /* 17:6c4f */     ctx->a = gb_read8(ctx, 0xd008);
    /* AND A */
    /* 17:6c52 */     gb_and8(ctx, ctx->a);
    /* JR NZ,71 */
    /* 17:6c53 */     if (!ctx->f_z) {
        ctx->pc = 0x6c9c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6c55;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_6c55:
    /* LD A,($d00b) */
    /* 17:6c55 */     ctx->a = gb_read8(ctx, 0xd00b);
    /* INC A */
    /* 17:6c58 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($d00b),A */
    /* 17:6c59 */     gb_write8(ctx, 0xd00b, ctx->a);
    /* AND $07 */
    /* 17:6c5c */     gb_and8(ctx, 0x07);
    /* JR NZ,60 */
    /* 17:6c5e */     if (!ctx->f_z) {
        ctx->pc = 0x6c9c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6c60;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_6c60:
    /* LD A,($d00c) */
    /* 17:6c60 */     ctx->a = gb_read8(ctx, 0xd00c);
    /* CP $24 */
    /* 17:6c63 */     gb_cp8(ctx, 0x24);
    /* JR Z,53 */
    /* 17:6c65 */     if (ctx->f_z) {
        ctx->pc = 0x6c9c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6c67;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6c67:
    /* LDH A,($FF00+$fe) */
    /* 17:6c67 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 17:6c69 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 17:6c6a */     if (ctx->f_z) {
        ctx->pc = 0x6c6f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6c6c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6c6c:
    /* CALL $6c9d */
    /* 17:6c6c */     gb_push16(ctx, 0x6c6f);
    ctx->pc = 0x6c9d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c6f:
    /* LD A,($d00c) */
    /* 17:6c6f */     ctx->a = gb_read8(ctx, 0xd00c);
    /* INC A */
    /* 17:6c72 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($d00c),A */
    /* 17:6c73 */     gb_write8(ctx, 0xd00c, ctx->a);
    /* CP $05 */
    /* 17:6c76 */     gb_cp8(ctx, 0x05);
    /* JR NZ,34 */
    /* 17:6c78 */     if (!ctx->f_z) {
        ctx->pc = 0x6c9c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6c7a;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_6c7a:
    /* LD A,$1e */
    /* 17:6c7a */     ctx->a = 0x1e;
    /* LD ($db98),A */
    /* 17:6c7c */     gb_write8(ctx, 0xdb98, ctx->a);
    /* LD A,$e8 */
    /* 17:6c7f */     ctx->a = 0xe8;
    /* CALL $3b7d */
    /* 17:6c81 */     gb_push16(ctx, 0x6c84);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_6c84:
    /* LD HL,$c200 */
    /* 17:6c84 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 17:6c87 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$62 */
    /* 17:6c88 */     gb_write8(ctx, ctx->hl, 0x62);
    /* LD HL,$c210 */
    /* 17:6c8a */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 17:6c8d */     gb_add16(ctx, ctx->de);
    /* LD (HL),$5a */
    /* 17:6c8e */     gb_write8(ctx, ctx->hl, 0x5a);
    /* LD HL,$c2b0 */
    /* 17:6c90 */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 17:6c93 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$0c */
    /* 17:6c94 */     gb_write8(ctx, ctx->hl, 0x0c);
    /* LD HL,$c2e0 */
    /* 17:6c96 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 17:6c99 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$60 */
    /* 17:6c9a */     gb_write8(ctx, ctx->hl, 0x60);
    ctx->pc = 0x6c9c;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
loc_6c9c:
    /* RET */
    /* 17:6c9c */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 17:6c9d */
void func_17_6c9d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6c9d: goto loc_6c9d;
        default: break;
    }

loc_6c9d:
    /* LD HL,$de01 */
    /* 17:6c9d */     ctx->hl = 0xde01;
    /* LD A,$24 */
    /* 17:6ca0 */     ctx->a = 0x24;
    /* LD (HL+),A */
    /* 17:6ca2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:6ca2 */     ctx->hl++;
    /* LD A,$78 */
    /* 17:6ca3 */     ctx->a = 0x78;
    /* LD (HL+),A */
    /* 17:6ca5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:6ca5 */     ctx->hl++;
    /* LD A,$01 */
    /* 17:6ca6 */     ctx->a = 0x01;
    /* LD (HL+),A */
    /* 17:6ca8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:6ca8 */     ctx->hl++;
    /* LD A,$17 */
    /* 17:6ca9 */     ctx->a = 0x17;
    /* LD (HL),A */
    /* 17:6cab */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $0bd3 */
    /* 17:6cac */     gb_tick(ctx, 16);
    ctx->pc = 0x0bd3; return;
}

/* Function at 17:6caf */
void func_17_6caf(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4cce: goto loc_4cce;
        case 0x6caf: goto loc_6caf;
        case 0x6cb2: goto loc_6cb2;
        case 0x6cb6: goto loc_6cb6;
        case 0x6cb9: goto loc_6cb9;
        default: break;
    }

loc_4cce:
    /* LD HL,$d00e */
    /* 17:4cce */     ctx->hl = 0xd00e;
    /* INC (HL) */
    /* 17:4cd1 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 17:4cd2 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_6caf:
    /* CALL $0ee9 */
    /* 17:6caf */     gb_push16(ctx, 0x6cb2);
    ctx->pc = 0xee9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6cb2:
    /* LD A,($d00e) */
    /* 17:6cb2 */     ctx->a = gb_read8(ctx, 0xd00e);
    /* RST $00 */
    /* 17:6cb5 */     gb_push16(ctx, 0x6cb6);
    ctx->pc = 0x00;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6cb6:
    /* CALL NZ,$d46c */
    /* 17:6cb6 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x6cb9);
        ctx->pc = 0xd46c;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6cb9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6cb9:
    /* LD L,H */
    /* 17:6cb9 */     ctx->l = ctx->h;
    /* DEC B */
    /* 17:6cba */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD L,L */
    /* 17:6cbb */     ctx->l = ctx->l;
    /* SCF */
    /* 17:6cbc */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* LD L,L */
    /* 17:6cbd */     ctx->l = ctx->l;
    /* LD A,A */
    /* 17:6cbe */     ctx->a = ctx->a;
    /* LD L,L */
    /* 17:6cbf */     ctx->l = ctx->l;
    /* AND (HL) */
    /* 17:6cc0 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* LD L,L */
    /* 17:6cc1 */     ctx->l = ctx->l;
    /* POP AF */
    /* 17:6cc2 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD L,L */
    /* 17:6cc3 */     ctx->l = ctx->l;
    /* LD A,$1a */
    /* 17:6cc4 */     ctx->a = 0x1a;
    /* LD ($d6fe),A */
    /* 17:6cc6 */     gb_write8(ctx, 0xd6fe, ctx->a);
    /* XOR A */
    /* 17:6cc9 */     gb_xor8(ctx, ctx->a);
    /* LD ($ddd5),A */
    /* 17:6cca */     gb_write8(ctx, 0xddd5, ctx->a);
    /* DEC A */
    /* 17:6ccd */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($d022),A */
    /* 17:6cce */     gb_write8(ctx, 0xd022, ctx->a);
    /* JP $4cce */
    /* 17:6cd1 */     gb_tick(ctx, 16);
    ctx->pc = 0x4cce; return;
}

/* Function at 17:6cd4 */
void func_17_6cd4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4cce: goto loc_4cce;
        case 0x6cd4: goto loc_6cd4;
        case 0x6cdc: goto loc_6cdc;
        case 0x6ceb: goto loc_6ceb;
        default: break;
    }

loc_4cce:
    /* LD HL,$d00e */
    /* 17:4cce */     ctx->hl = 0xd00e;
    /* INC (HL) */
    /* 17:4cd1 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 17:4cd2 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_6cd4:
    /* LD A,$1b */
    /* 17:6cd4 */     ctx->a = 0x1b;
    /* LD ($d6ff),A */
    /* 17:6cd6 */     gb_write8(ctx, 0xd6ff, ctx->a);
    /* CALL $4d92 */
    /* 17:6cd9 */     gb_push16(ctx, 0x6cdc);
    ctx->pc = 0x4d92;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_6cdc:
    /* LD A,$1e */
    /* 17:6cdc */     ctx->a = 0x1e;
    /* LD ($db97),A */
    /* 17:6cde */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LD A,$6e */
    /* 17:6ce1 */     ctx->a = 0x6e;
    /* LD ($db98),A */
    /* 17:6ce3 */     gb_write8(ctx, 0xdb98, ctx->a);
    /* LD A,$e8 */
    /* 17:6ce6 */     ctx->a = 0xe8;
    /* CALL $3b7d */
    /* 17:6ce8 */     gb_push16(ctx, 0x6ceb);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_6ceb:
    /* LD HL,$c200 */
    /* 17:6ceb */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 17:6cee */     gb_add16(ctx, ctx->de);
    /* LD (HL),$38 */
    /* 17:6cef */     gb_write8(ctx, ctx->hl, 0x38);
    /* LD HL,$c210 */
    /* 17:6cf1 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 17:6cf4 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$50 */
    /* 17:6cf5 */     gb_write8(ctx, ctx->hl, 0x50);
    /* LD HL,$c2b0 */
    /* 17:6cf7 */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 17:6cfa */     gb_add16(ctx, ctx->de);
    /* LD (HL),$0d */
    /* 17:6cfb */     gb_write8(ctx, ctx->hl, 0x0d);
    /* LD A,$20 */
    /* 17:6cfd */     ctx->a = 0x20;
    /* LD ($d006),A */
    /* 17:6cff */     gb_write8(ctx, 0xd006, ctx->a);
    /* JP $4cce */
    /* 17:6d02 */     gb_tick(ctx, 16);
    ctx->pc = 0x4cce; return;
}

/* Function at 17:6d05 */
void func_17_6d05(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6d05: goto loc_6d05;
        case 0x6d0b: goto loc_6d0b;
        case 0x6d0e: goto loc_6d0e;
        case 0x6d14: goto loc_6d14;
        case 0x6d1c: goto loc_6d1c;
        case 0x6d1d: goto loc_6d1d;
        case 0x6d20: goto loc_6d20;
        default: break;
    }

loc_6d05:
    /* LD A,($d006) */
    /* 17:6d05 */     ctx->a = gb_read8(ctx, 0xd006);
    /* AND A */
    /* 17:6d08 */     gb_and8(ctx, ctx->a);
    /* JR NZ,3 */
    /* 17:6d09 */     if (!ctx->f_z) {
        ctx->pc = 0x6d0e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6d0b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6d0b:
    /* CALL $4cce */
    /* 17:6d0b */     gb_push16(ctx, 0x6d0e);
    ctx->pc = 0x4cce;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6d0e:
    /* LDH A,($FF00+$e7) */
    /* 17:6d0e */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 17:6d10 */     gb_and8(ctx, 0x03);
    /* JR NZ,12 */
    /* 17:6d12 */     if (!ctx->f_z) {
        ctx->pc = 0x6d20;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6d14;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6d14:
    /* LD A,($d00f) */
    /* 17:6d14 */     ctx->a = gb_read8(ctx, 0xd00f);
    /* INC A */
    /* 17:6d17 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP $31 */
    /* 17:6d18 */     gb_cp8(ctx, 0x31);
    /* JR NZ,1 */
    /* 17:6d1a */     if (!ctx->f_z) {
        ctx->pc = 0x6d1d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6d1c;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6d1c:
    /* XOR A */
    /* 17:6d1c */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x6d1d;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6d1d:
    /* LD ($d00f),A */
    /* 17:6d1d */     gb_write8(ctx, 0xd00f, ctx->a);
    ctx->pc = 0x6d20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6d20:
    /* LD A,($d00f) */
    /* 17:6d20 */     ctx->a = gb_read8(ctx, 0xd00f);
    /* LD E,A */
    /* 17:6d23 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 17:6d24 */     ctx->d = ctx->b;
    /* LD HL,$7633 */
    /* 17:6d25 */     ctx->hl = 0x7633;
    /* ADD HL,DE */
    /* 17:6d28 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 17:6d29 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SRA r */
    /* 17:6d2a */     ctx->a = gb_sra(ctx, ctx->a);
    /* LDH ($FF00+$97),A */
    /* 17:6d2c */     gb_write8(ctx, 0xff97, ctx->a);
    /* RET */
    /* 17:6d2e */     gb_ret(ctx);
    gb_tick(ctx, 88);
    return;
}

/* Function at 17:6d2f */
void func_17_6d2f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4cce: goto loc_4cce;
        case 0x6d2f: goto loc_6d2f;
        case 0x6d3a: goto loc_6d3a;
        case 0x6d40: goto loc_6d40;
        case 0x6d4b: goto loc_6d4b;
        case 0x6d53: goto loc_6d53;
        case 0x6d58: goto loc_6d58;
        case 0x6d6d: goto loc_6d6d;
        default: break;
    }

loc_4cce:
    /* LD HL,$d00e */
    /* 17:4cce */     ctx->hl = 0xd00e;
    /* INC (HL) */
    /* 17:4cd1 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 17:4cd2 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_6d2f:
    /* LD L,(HL) */
    /* 17:6d2f */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD L,(HL) */
    /* 17:6d30 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD L,(HL) */
    /* 17:6d31 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD L,(HL) */
    /* 17:6d32 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD E,$1e */
    /* 17:6d33 */     ctx->e = 0x1e;
    /* LD E,$1e */
    /* 17:6d35 */     ctx->e = 0x1e;
    /* CALL $6d0e */
    /* 17:6d37 */     gb_push16(ctx, 0x6d3a);
    ctx->pc = 0x6d0e;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_6d3a:
    /* LDH A,($FF00+$e7) */
    /* 17:6d3a */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 17:6d3c */     gb_and8(ctx, 0x07);
    /* JR NZ,19 */
    /* 17:6d3e */     if (!ctx->f_z) {
        ctx->pc = 0x6d53;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6d40;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6d40:
    /* LD A,($d00a) */
    /* 17:6d40 */     ctx->a = gb_read8(ctx, 0xd00a);
    /* INC A */
    /* 17:6d43 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($d00a),A */
    /* 17:6d44 */     gb_write8(ctx, 0xd00a, ctx->a);
    /* CP $04 */
    /* 17:6d47 */     gb_cp8(ctx, 0x04);
    /* JR NZ,8 */
    /* 17:6d49 */     if (!ctx->f_z) {
        ctx->pc = 0x6d53;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6d4b;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_6d4b:
    /* LD A,$ff */
    /* 17:6d4b */     ctx->a = 0xff;
    /* LD ($d006),A */
    /* 17:6d4d */     gb_write8(ctx, 0xd006, ctx->a);
    /* JP $4cce */
    /* 17:6d50 */     gb_tick(ctx, 16);
    ctx->pc = 0x4cce; return;
loc_6d53:
    /* LDH A,($FF00+$fe) */
    /* 17:6d53 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 17:6d55 */     gb_and8(ctx, ctx->a);
    /* JR NZ,21 */
    /* 17:6d56 */     if (!ctx->f_z) {
        ctx->pc = 0x6d6d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6d58;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6d58:
    /* LDH A,($FF00+$e7) */
    /* 17:6d58 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 17:6d5a */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 17:6d5c */     ctx->e = ctx->a;
    /* LD A,($d00a) */
    /* 17:6d5d */     ctx->a = gb_read8(ctx, 0xd00a);
    /* ADD A,E */
    /* 17:6d60 */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 17:6d61 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 17:6d62 */     ctx->d = 0x00;
    /* LD HL,$6d2f */
    /* 17:6d64 */     ctx->hl = 0x6d2f;
    /* ADD HL,DE */
    /* 17:6d67 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 17:6d68 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db98),A */
    /* 17:6d69 */     gb_write8(ctx, 0xdb98, ctx->a);
    /* RET */
    /* 17:6d6c */     gb_ret(ctx);
    gb_tick(ctx, 116);
    return;
loc_6d6d:
    /* LD HL,$de01 */
    /* 17:6d6d */     ctx->hl = 0xde01;
    /* LD A,$24 */
    /* 17:6d70 */     ctx->a = 0x24;
    /* LD (HL+),A */
    /* 17:6d72 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:6d72 */     ctx->hl++;
    /* LD A,$7a */
    /* 17:6d73 */     ctx->a = 0x7a;
    /* LD (HL+),A */
    /* 17:6d75 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:6d75 */     ctx->hl++;
    /* LD A,$40 */
    /* 17:6d76 */     ctx->a = 0x40;
    /* LD (HL+),A */
    /* 17:6d78 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:6d78 */     ctx->hl++;
    /* LD A,$17 */
    /* 17:6d79 */     ctx->a = 0x17;
    /* LD (HL),A */
    /* 17:6d7b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $0bd3 */
    /* 17:6d7c */     gb_tick(ctx, 16);
    ctx->pc = 0x0bd3; return;
}

/* Function at 17:6d7f */
void func_17_6d7f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4cce: goto loc_4cce;
        case 0x6d7f: goto loc_6d7f;
        case 0x6d82: goto loc_6d82;
        case 0x6d87: goto loc_6d87;
        case 0x6d8a: goto loc_6d8a;
        case 0x6d90: goto loc_6d90;
        case 0x6d99: goto loc_6d99;
        case 0x6d9d: goto loc_6d9d;
        case 0x6da1: goto loc_6da1;
        case 0x6da5: goto loc_6da5;
        default: break;
    }

loc_4cce:
    /* LD HL,$d00e */
    /* 17:4cce */     ctx->hl = 0xd00e;
    /* INC (HL) */
    /* 17:4cd1 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 17:4cd2 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_6d7f:
    /* CALL $6d0e */
    /* 17:6d7f */     gb_push16(ctx, 0x6d82);
    ctx->pc = 0x6d0e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6d82:
    /* LDH A,($FF00+$fe) */
    /* 17:6d82 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 17:6d84 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 17:6d85 */     if (ctx->f_z) {
        ctx->pc = 0x6d8a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6d87;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6d87:
    /* CALL $6d6d */
    /* 17:6d87 */     gb_push16(ctx, 0x6d8a);
    ctx->pc = 0x6d6d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6d8a:
    /* LD A,($d006) */
    /* 17:6d8a */     ctx->a = gb_read8(ctx, 0xd006);
    /* AND A */
    /* 17:6d8d */     gb_and8(ctx, ctx->a);
    /* JR NZ,9 */
    /* 17:6d8e */     if (!ctx->f_z) {
        ctx->pc = 0x6d99;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6d90;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6d90:
    /* LD A,$e0 */
    /* 17:6d90 */     ctx->a = 0xe0;
    /* LD ($d006),A */
    /* 17:6d92 */     gb_write8(ctx, 0xd006, ctx->a);
    /* JP $4cce */
    /* 17:6d95 */     gb_tick(ctx, 16);
    ctx->pc = 0x4cce; return;
loc_6d99:
    /* CP $44 */
    /* 17:6d99 */     gb_cp8(ctx, 0x44);
    /* JR Z,4 */
    /* 17:6d9b */     if (ctx->f_z) {
        ctx->pc = 0x6da1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6d9d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6d9d:
    /* CP $50 */
    /* 17:6d9d */     gb_cp8(ctx, 0x50);
    /* JR NZ,4 */
    /* 17:6d9f */     if (!ctx->f_z) {
        ctx->pc = 0x6da5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6da1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6da1:
    /* LD HL,$d003 */
    /* 17:6da1 */     ctx->hl = 0xd003;
    /* INC (HL) */
    /* 17:6da4 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6da5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6da5:
    /* RET */
    /* 17:6da5 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 17:6da6 */
void func_17_6da6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6da6: goto loc_6da6;
        case 0x6da9: goto loc_6da9;
        case 0x6db3: goto loc_6db3;
        case 0x6dbe: goto loc_6dbe;
        case 0x6dc6: goto loc_6dc6;
        case 0x6dcb: goto loc_6dcb;
        case 0x6dd2: goto loc_6dd2;
        case 0x7eb6: goto loc_7eb6;
        case 0x7eba: goto loc_7eba;
        case 0x7ec2: goto loc_7ec2;
        case 0x7ed6: goto loc_7ed6;
        case 0x7ed8: goto loc_7ed8;
        default: break;
    }

loc_6da6:
    /* CALL $6d0e */
    /* 17:6da6 */     gb_push16(ctx, 0x6da9);
    ctx->pc = 0x6d0e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6da9:
    /* LD HL,$d006 */
    /* 17:6da9 */     ctx->hl = 0xd006;
    /* LDH A,($FF00+$e7) */
    /* 17:6dac */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 17:6dae */     gb_and8(ctx, 0x07);
    /* OR (HL) */
    /* 17:6db0 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,31 */
    /* 17:6db1 */     if (!ctx->f_z) {
        ctx->pc = 0x6dd2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6db3;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_6db3:
    /* LD A,($d002) */
    /* 17:6db3 */     ctx->a = gb_read8(ctx, 0xd002);
    /* INC A */
    /* 17:6db6 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($d002),A */
    /* 17:6db7 */     gb_write8(ctx, 0xd002, ctx->a);
    /* CP $0c */
    /* 17:6dba */     gb_cp8(ctx, 0x0c);
    /* JR NZ,8 */
    /* 17:6dbc */     if (!ctx->f_z) {
        ctx->pc = 0x6dc6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6dbe;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_6dbe:
    /* LD A,$40 */
    /* 17:6dbe */     ctx->a = 0x40;
    /* LD ($d006),A */
    /* 17:6dc0 */     gb_write8(ctx, 0xd006, ctx->a);
    /* CALL $4cce */
    /* 17:6dc3 */     gb_push16(ctx, 0x6dc6);
    ctx->pc = 0x4cce;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_6dc6:
    /* LDH A,($FF00+$fe) */
    /* 17:6dc6 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 17:6dc8 */     gb_and8(ctx, ctx->a);
    /* JR Z,7 */
    /* 17:6dc9 */     if (ctx->f_z) {
        ctx->pc = 0x6dd2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6dcb;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6dcb:
    /* LD A,($d002) */
    /* 17:6dcb */     ctx->a = gb_read8(ctx, 0xd002);
    /* DEC A */
    /* 17:6dce */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JP $7eb6 */
    /* 17:6dcf */     gb_tick(ctx, 16);
    ctx->pc = 0x7eb6; return;
loc_6dd2:
    /* LD A,($d002) */
    /* 17:6dd2 */     ctx->a = gb_read8(ctx, 0xd002);
    /* LD E,A */
    /* 17:6dd5 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 17:6dd6 */     ctx->d = 0x00;
    /* LD HL,$6406 */
    /* 17:6dd8 */     ctx->hl = 0x6406;
    /* ADD HL,DE */
    /* 17:6ddb */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 17:6ddc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db97),A */
    /* 17:6ddd */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LD HL,$6406 */
    /* 17:6de0 */     ctx->hl = 0x6406;
    /* ADD HL,DE */
    /* 17:6de3 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 17:6de4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db98),A */
    /* 17:6de5 */     gb_write8(ctx, 0xdb98, ctx->a);
    /* LD HL,$6416 */
    /* 17:6de8 */     ctx->hl = 0x6416;
    /* ADD HL,DE */
    /* 17:6deb */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 17:6dec */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db99),A */
    /* 17:6ded */     gb_write8(ctx, 0xdb99, ctx->a);
    /* RET */
    /* 17:6df0 */     gb_ret(ctx);
    gb_tick(ctx, 176);
    return;
loc_7eb6:
    /* AND $01 */
    /* 17:7eb6 */     gb_and8(ctx, 0x01);
    /* JR Z,8 */
    /* 17:7eb8 */     if (ctx->f_z) {
        ctx->pc = 0x7ec2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7eba;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7eba:
    /* XOR A */
    /* 17:7eba */     gb_xor8(ctx, ctx->a);
    /* LD ($d01f),A */
    /* 17:7ebb */     gb_write8(ctx, 0xd01f, ctx->a);
    /* LD A,$02 */
    /* 17:7ebe */     ctx->a = 0x02;
    /* JR 22 */
    /* 17:7ec0 */     gb_tick(ctx, 12);
    ctx->pc = 0x7ed8; return;
loc_7ec2:
    /* LD A,$06 */
    /* 17:7ec2 */     ctx->a = 0x06;
    /* LDH ($FF00+$e4),A */
    /* 17:7ec4 */     gb_write8(ctx, 0xffe4, ctx->a);
    /* LD A,$0c */
    /* 17:7ec6 */     ctx->a = 0x0c;
    /* LDH ($FF00+$e5),A */
    /* 17:7ec8 */     gb_write8(ctx, 0xffe5, ctx->a);
    /* LD A,$18 */
    /* 17:7eca */     ctx->a = 0x18;
    /* LDH ($FF00+$e6),A */
    /* 17:7ecc */     gb_write8(ctx, 0xffe6, ctx->a);
    /* LD HL,$dc10 */
    /* 17:7ece */     ctx->hl = 0xdc10;
    /* LD D,$40 */
    /* 17:7ed1 */     ctx->d = 0x40;
    /* CALL $7edd */
    /* 17:7ed3 */     gb_push16(ctx, 0x7ed6);
    ctx->pc = 0x7edd;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_7ed6:
    /* LD A,$01 */
    /* 17:7ed6 */     ctx->a = 0x01;
    ctx->pc = 0x7ed8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7ed8:
    /* LD ($ddd1),A */
    /* 17:7ed8 */     gb_write8(ctx, 0xddd1, ctx->a);
    /* XOR A */
    /* 17:7edb */     gb_xor8(ctx, ctx->a);
    /* RET */
    /* 17:7edc */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 17:6df1 */
void func_17_6df1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6488: goto loc_6488;
        case 0x64b2: goto loc_64b2;
        case 0x64c5: goto loc_64c5;
        case 0x64c7: goto loc_64c7;
        case 0x6df1: goto loc_6df1;
        case 0x6df7: goto loc_6df7;
        case 0x6dfa: goto loc_6dfa;
        default: break;
    }

loc_6488:
    /* XOR A */
    /* 17:6488 */     gb_xor8(ctx, ctx->a);
    /* LD ($d00e),A */
    /* 17:6489 */     gb_write8(ctx, 0xd00e, ctx->a);
    /* LD ($c287),A */
    /* 17:648c */     gb_write8(ctx, 0xc287, ctx->a);
    /* LD ($c288),A */
    /* 17:648f */     gb_write8(ctx, 0xc288, ctx->a);
    /* LD ($c289),A */
    /* 17:6492 */     gb_write8(ctx, 0xc289, ctx->a);
    /* LD ($c28a),A */
    /* 17:6495 */     gb_write8(ctx, 0xc28a, ctx->a);
    /* LD ($c28b),A */
    /* 17:6498 */     gb_write8(ctx, 0xc28b, ctx->a);
    /* LD ($c28c),A */
    /* 17:649b */     gb_write8(ctx, 0xc28c, ctx->a);
    /* LD ($c28d),A */
    /* 17:649e */     gb_write8(ctx, 0xc28d, ctx->a);
    /* LD ($c28e),A */
    /* 17:64a1 */     gb_write8(ctx, 0xc28e, ctx->a);
    /* LD ($c28f),A */
    /* 17:64a4 */     gb_write8(ctx, 0xc28f, ctx->a);
    /* LDH ($FF00+$97),A */
    /* 17:64a7 */     gb_write8(ctx, 0xff97, ctx->a);
    /* LD ($d00f),A */
    /* 17:64a9 */     gb_write8(ctx, 0xd00f, ctx->a);
    /* LD ($d00f),A */
    /* 17:64ac */     gb_write8(ctx, 0xd00f, ctx->a);
    /* CALL $4d92 */
    /* 17:64af */     gb_push16(ctx, 0x64b2);
    ctx->pc = 0x4d92;
    gb_tick(ctx, 232);
    if (ctx->stopped) return;
    return;
loc_64b2:
    /* LD HL,$ffff */
    /* 17:64b2 */     ctx->hl = 0xffff;
    /* RES n,(HL) */
    /* 17:64b5 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 1));
    /* LD HL,$d6fd */
    /* 17:64b7 */     ctx->hl = 0xd6fd;
    /* SET n,(HL) */
    /* 17:64ba */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 2));
    /* LD HL,$db96 */
    /* 17:64bc */     ctx->hl = 0xdb96;
    /* INC (HL) */
    /* 17:64bf */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 17:64c0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0a */
    /* 17:64c1 */     gb_cp8(ctx, 0x0a);
    /* JR NZ,2 */
    /* 17:64c3 */     if (!ctx->f_z) {
        ctx->pc = 0x64c7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64c5;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_64c5:
    /* LD (HL),$00 */
    /* 17:64c5 */     gb_write8(ctx, ctx->hl, 0x00);
    ctx->pc = 0x64c7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_64c7:
    /* RET */
    /* 17:64c7 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_6df1:
    /* LD A,($d006) */
    /* 17:6df1 */     ctx->a = gb_read8(ctx, 0xd006);
    /* AND A */
    /* 17:6df4 */     gb_and8(ctx, ctx->a);
    /* JR NZ,3 */
    /* 17:6df5 */     if (!ctx->f_z) {
        ctx->pc = 0x6dfa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6df7;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6df7:
    /* JP $6488 */
    /* 17:6df7 */     gb_tick(ctx, 16);
    ctx->pc = 0x6488; return;
loc_6dfa:
    /* RET */
    /* 17:6dfa */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 17:6dfb */
void func_17_6dfb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4cce: goto loc_4cce;
        case 0x6dfb: goto loc_6dfb;
        case 0x6e01: goto loc_6e01;
        case 0x6e04: goto loc_6e04;
        case 0x6e0a: goto loc_6e0a;
        case 0x6e0d: goto loc_6e0d;
        case 0x6e11: goto loc_6e11;
        case 0x6e1c: goto loc_6e1c;
        default: break;
    }

loc_4cce:
    /* LD HL,$d00e */
    /* 17:4cce */     ctx->hl = 0xd00e;
    /* INC (HL) */
    /* 17:4cd1 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 17:4cd2 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_6dfb:
    /* LD DE,$99a0 */
    /* 17:6dfb */     ctx->de = 0x99a0;
    /* CALL $4886 */
    /* 17:6dfe */     gb_push16(ctx, 0x6e01);
    ctx->pc = 0x4886;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6e01:
    /* CALL $448b */
    /* 17:6e01 */     gb_push16(ctx, 0x6e04);
    ctx->pc = 0x448b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6e04:
    /* LD A,($db96) */
    /* 17:6e04 */     ctx->a = gb_read8(ctx, 0xdb96);
    /* CP $09 */
    /* 17:6e07 */     gb_cp8(ctx, 0x09);
    /* RET Z */
    /* 17:6e09 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6e0a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6e0a:
    /* CALL $0ee9 */
    /* 17:6e0a */     gb_push16(ctx, 0x6e0d);
    ctx->pc = 0xee9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6e0d:
    /* LD A,($d00e) */
    /* 17:6e0d */     ctx->a = gb_read8(ctx, 0xd00e);
    /* RST $00 */
    /* 17:6e10 */     gb_push16(ctx, 0x6e11);
    ctx->pc = 0x00;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e11:
    /* DEC E */
    /* 17:6e11 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD L,(HL) */
    /* 17:6e12 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 17:6e13 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD L,(HL) */
    /* 17:6e14 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD (HL),H */
    /* 17:6e15 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD L,(HL) */
    /* 17:6e16 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* XOR (HL) */
    /* 17:6e17 */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* LD L,(HL) */
    /* 17:6e18 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* XOR $6e */
    /* 17:6e19 */     gb_xor8(ctx, 0x6e);
    /* RST $28 */
    /* 17:6e1b */     gb_push16(ctx, 0x6e1c);
    ctx->pc = 0x28;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e1c:
    /* LD L,(HL) */
    /* 17:6e1c */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD A,$1b */
    /* 17:6e1d */     ctx->a = 0x1b;
    /* LD ($d6fe),A */
    /* 17:6e1f */     gb_write8(ctx, 0xd6fe, ctx->a);
    /* LD A,$01 */
    /* 17:6e22 */     ctx->a = 0x01;
    /* LD ($ddd5),A */
    /* 17:6e24 */     gb_write8(ctx, 0xddd5, ctx->a);
    /* LD HL,$d6fd */
    /* 17:6e27 */     ctx->hl = 0xd6fd;
    /* RES n,(HL) */
    /* 17:6e2a */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 2));
    /* JP $4cce */
    /* 17:6e2c */     gb_tick(ctx, 16);
    ctx->pc = 0x4cce; return;
}

/* Function at 17:6e2f */
void func_17_6e2f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4cce: goto loc_4cce;
        case 0x6e2f: goto loc_6e2f;
        case 0x6e37: goto loc_6e37;
        case 0x6e3c: goto loc_6e3c;
        default: break;
    }

loc_4cce:
    /* LD HL,$d00e */
    /* 17:4cce */     ctx->hl = 0xd00e;
    /* INC (HL) */
    /* 17:4cd1 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 17:4cd2 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_6e2f:
    /* LD A,$1c */
    /* 17:6e2f */     ctx->a = 0x1c;
    /* LD ($d6ff),A */
    /* 17:6e31 */     gb_write8(ctx, 0xd6ff, ctx->a);
    /* CALL $4d92 */
    /* 17:6e34 */     gb_push16(ctx, 0x6e37);
    ctx->pc = 0x4d92;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_6e37:
    /* LD A,$e8 */
    /* 17:6e37 */     ctx->a = 0xe8;
    /* CALL $3b7d */
    /* 17:6e39 */     gb_push16(ctx, 0x6e3c);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6e3c:
    /* LD HL,$c200 */
    /* 17:6e3c */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 17:6e3f */     gb_add16(ctx, ctx->de);
    /* LD (HL),$50 */
    /* 17:6e40 */     gb_write8(ctx, ctx->hl, 0x50);
    /* LD HL,$c210 */
    /* 17:6e42 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 17:6e45 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$78 */
    /* 17:6e46 */     gb_write8(ctx, ctx->hl, 0x78);
    /* LD HL,$c2b0 */
    /* 17:6e48 */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 17:6e4b */     gb_add16(ctx, ctx->de);
    /* LD (HL),$0e */
    /* 17:6e4c */     gb_write8(ctx, ctx->hl, 0x0e);
    /* XOR A */
    /* 17:6e4e */     gb_xor8(ctx, ctx->a);
    /* LD ($d012),A */
    /* 17:6e4f */     gb_write8(ctx, 0xd012, ctx->a);
    /* DEC A */
    /* 17:6e52 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($d010),A */
    /* 17:6e53 */     gb_write8(ctx, 0xd010, ctx->a);
    /* LD A,$b0 */
    /* 17:6e56 */     ctx->a = 0xb0;
    /* LD ($d009),A */
    /* 17:6e58 */     gb_write8(ctx, 0xd009, ctx->a);
    /* XOR A */
    /* 17:6e5b */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$e7),A */
    /* 17:6e5c */     gb_write8(ctx, 0xffe7, ctx->a);
    /* LD ($db99),A */
    /* 17:6e5e */     gb_write8(ctx, 0xdb99, ctx->a);
    /* JP $4cce */
    /* 17:6e61 */     gb_tick(ctx, 16);
    ctx->pc = 0x4cce; return;
}

/* Function at 17:6e66 */
void func_17_6e66(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6e66: goto loc_6e66;
        case 0x6e7a: goto loc_6e7a;
        case 0x6e85: goto loc_6e85;
        case 0x6e90: goto loc_6e90;
        case 0x6e95: goto loc_6e95;
        case 0x6e9c: goto loc_6e9c;
        case 0x7e06: goto loc_7e06;
        case 0x7e0a: goto loc_7e0a;
        case 0x7e0e: goto loc_7e0e;
        case 0x7e24: goto loc_7e24;
        case 0x7e26: goto loc_7e26;
        default: break;
    }

loc_6e66:
    /* INC B */
    /* 17:6e66 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 17:6e67 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* ADD HL,DE */
    /* 17:6e68 */     gb_add16(ctx, ctx->de);
    /* ADD HL,DE */
    /* 17:6e69 */     gb_add16(ctx, ctx->de);
    /* LD E,$1e */
    /* 17:6e6a */     ctx->e = 0x1e;
    /* LD E,$1e */
    /* 17:6e6c */     ctx->e = 0x1e;
    /* LD E,$1e */
    /* 17:6e6e */     ctx->e = 0x1e;
    /* LD E,$1e */
    /* 17:6e70 */     ctx->e = 0x1e;
    /* LD E,$1e */
    /* 17:6e72 */     ctx->e = 0x1e;
    /* LDH A,($FF00+$e7) */
    /* 17:6e74 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 17:6e76 */     gb_and8(ctx, 0x07);
    /* JR NZ,34 */
    /* 17:6e78 */     if (!ctx->f_z) {
        ctx->pc = 0x6e9c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6e7a;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_6e7a:
    /* LD A,($d002) */
    /* 17:6e7a */     ctx->a = gb_read8(ctx, 0xd002);
    /* INC A */
    /* 17:6e7d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($d002),A */
    /* 17:6e7e */     gb_write8(ctx, 0xd002, ctx->a);
    /* CP $0c */
    /* 17:6e81 */     gb_cp8(ctx, 0x0c);
    /* JR NZ,11 */
    /* 17:6e83 */     if (!ctx->f_z) {
        ctx->pc = 0x6e90;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6e85;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_6e85:
    /* LD A,$ff */
    /* 17:6e85 */     ctx->a = 0xff;
    /* LD ($d013),A */
    /* 17:6e87 */     gb_write8(ctx, 0xd013, ctx->a);
    /* XOR A */
    /* 17:6e8a */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$e7),A */
    /* 17:6e8b */     gb_write8(ctx, 0xffe7, ctx->a);
    /* CALL $4cce */
    /* 17:6e8d */     gb_push16(ctx, 0x6e90);
    ctx->pc = 0x4cce;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_6e90:
    /* LDH A,($FF00+$fe) */
    /* 17:6e90 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 17:6e92 */     gb_and8(ctx, ctx->a);
    /* JR Z,7 */
    /* 17:6e93 */     if (ctx->f_z) {
        ctx->pc = 0x6e9c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6e95;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6e95:
    /* LD A,($d002) */
    /* 17:6e95 */     ctx->a = gb_read8(ctx, 0xd002);
    /* DEC A */
    /* 17:6e98 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JP $7e06 */
    /* 17:6e99 */     gb_tick(ctx, 16);
    ctx->pc = 0x7e06; return;
loc_6e9c:
    /* LD A,($d002) */
    /* 17:6e9c */     ctx->a = gb_read8(ctx, 0xd002);
    /* LD E,A */
    /* 17:6e9f */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 17:6ea0 */     ctx->d = 0x00;
    /* LD HL,$6e64 */
    /* 17:6ea2 */     ctx->hl = 0x6e64;
    /* ADD HL,DE */
    /* 17:6ea5 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 17:6ea6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db97),A */
    /* 17:6ea7 */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LD ($db98),A */
    /* 17:6eaa */     gb_write8(ctx, 0xdb98, ctx->a);
    /* RET */
    /* 17:6ead */     gb_ret(ctx);
    gb_tick(ctx, 104);
    return;
loc_7e06:
    /* AND $01 */
    /* 17:7e06 */     gb_and8(ctx, 0x01);
    /* JR Z,4 */
    /* 17:7e08 */     if (ctx->f_z) {
        ctx->pc = 0x7e0e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e0a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7e0a:
    /* LD A,$02 */
    /* 17:7e0a */     ctx->a = 0x02;
    /* JR 24 */
    /* 17:7e0c */     gb_tick(ctx, 12);
    ctx->pc = 0x7e26; return;
loc_7e0e:
    /* LD A,$06 */
    /* 17:7e0e */     ctx->a = 0x06;
    /* LDH ($FF00+$e4),A */
    /* 17:7e10 */     gb_write8(ctx, 0xffe4, ctx->a);
    /* LD A,$0c */
    /* 17:7e12 */     ctx->a = 0x0c;
    /* LDH ($FF00+$e5),A */
    /* 17:7e14 */     gb_write8(ctx, 0xffe5, ctx->a);
    /* LD A,$18 */
    /* 17:7e16 */     ctx->a = 0x18;
    /* LDH ($FF00+$e6),A */
    /* 17:7e18 */     gb_write8(ctx, 0xffe6, ctx->a);
    /* LD HL,$dc10 */
    /* 17:7e1a */     ctx->hl = 0xdc10;
    /* LD A,$40 */
    /* 17:7e1d */     ctx->a = 0x40;
    /* LDH ($FF00+$da),A */
    /* 17:7e1f */     gb_write8(ctx, 0xffda, ctx->a);
    /* CALL $7e2a */
    /* 17:7e21 */     gb_push16(ctx, 0x7e24);
    ctx->pc = 0x7e2a;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    return;
loc_7e24:
    /* LD A,$01 */
    /* 17:7e24 */     ctx->a = 0x01;
    ctx->pc = 0x7e26;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7e26:
    /* LD ($ddd1),A */
    /* 17:7e26 */     gb_write8(ctx, 0xddd1, ctx->a);
    /* RET */
    /* 17:7e29 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 17:6eae */
void func_17_6eae(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4cce: goto loc_4cce;
        case 0x6eae: goto loc_6eae;
        case 0x6eb4: goto loc_6eb4;
        case 0x6eba: goto loc_6eba;
        case 0x6ec3: goto loc_6ec3;
        case 0x6ec6: goto loc_6ec6;
        case 0x6eca: goto loc_6eca;
        case 0x6ed2: goto loc_6ed2;
        case 0x6ed6: goto loc_6ed6;
        case 0x6edb: goto loc_6edb;
        case 0x6eed: goto loc_6eed;
        case 0x6f25: goto loc_6f25;
        case 0x6f2d: goto loc_6f2d;
        case 0x6f33: goto loc_6f33;
        case 0x6f37: goto loc_6f37;
        case 0x6f3f: goto loc_6f3f;
        case 0x6f45: goto loc_6f45;
        default: break;
    }

loc_4cce:
    /* LD HL,$d00e */
    /* 17:4cce */     ctx->hl = 0xd00e;
    /* INC (HL) */
    /* 17:4cd1 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 17:4cd2 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_6eae:
    /* LD A,($d013) */
    /* 17:6eae */     ctx->a = gb_read8(ctx, 0xd013);
    /* AND A */
    /* 17:6eb1 */     gb_and8(ctx, ctx->a);
    /* JR NZ,57 */
    /* 17:6eb2 */     if (!ctx->f_z) {
        ctx->pc = 0x6eed;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6eb4;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6eb4:
    /* LDH A,($FF00+$e7) */
    /* 17:6eb4 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 17:6eb6 */     gb_and8(ctx, 0x07);
    /* JR NZ,51 */
    /* 17:6eb8 */     if (!ctx->f_z) {
        ctx->pc = 0x6eed;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6eba;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6eba:
    /* LD HL,$ff97 */
    /* 17:6eba */     ctx->hl = 0xff97;
    /* DEC (HL) */
    /* 17:6ebd */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 17:6ebe */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $70 */
    /* 17:6ebf */     gb_cp8(ctx, 0x70);
    /* JR NZ,3 */
    /* 17:6ec1 */     if (!ctx->f_z) {
        ctx->pc = 0x6ec6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6ec3;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_6ec3:
    /* JP $4cce */
    /* 17:6ec3 */     gb_tick(ctx, 16);
    ctx->pc = 0x4cce; return;
loc_6ec6:
    /* CP $a0 */
    /* 17:6ec6 */     gb_cp8(ctx, 0xa0);
    /* JR NZ,8 */
    /* 17:6ec8 */     if (!ctx->f_z) {
        ctx->pc = 0x6ed2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6eca;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6eca:
    /* LD HL,$c28f */
    /* 17:6eca */     ctx->hl = 0xc28f;
    /* LD (HL),$00 */
    /* 17:6ecd */     gb_write8(ctx, ctx->hl, 0x00);
    /* JP $6f25 */
    /* 17:6ecf */     gb_tick(ctx, 16);
    ctx->pc = 0x6f25; return;
loc_6ed2:
    /* CP $c0 */
    /* 17:6ed2 */     gb_cp8(ctx, 0xc0);
    /* JR NZ,23 */
    /* 17:6ed4 */     if (!ctx->f_z) {
        ctx->pc = 0x6eed;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6ed6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6ed6:
    /* LD A,$e8 */
    /* 17:6ed6 */     ctx->a = 0xe8;
    /* CALL $3b7d */
    /* 17:6ed8 */     gb_push16(ctx, 0x6edb);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6edb:
    /* LD HL,$c200 */
    /* 17:6edb */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 17:6ede */     gb_add16(ctx, ctx->de);
    /* LD (HL),$18 */
    /* 17:6edf */     gb_write8(ctx, ctx->hl, 0x18);
    /* LD HL,$c210 */
    /* 17:6ee1 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 17:6ee4 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$b0 */
    /* 17:6ee5 */     gb_write8(ctx, ctx->hl, 0xb0);
    /* LD HL,$c2b0 */
    /* 17:6ee7 */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 17:6eea */     gb_add16(ctx, ctx->de);
    /* LD (HL),$0f */
    /* 17:6eeb */     gb_write8(ctx, ctx->hl, 0x0f);
    ctx->pc = 0x6eed;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_6eed:
    /* RET */
    /* 17:6eed */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_6f25:
    /* LD HL,$6ef0 */
    /* 17:6f25 */     ctx->hl = 0x6ef0;
    /* LD DE,$d601 */
    /* 17:6f28 */     ctx->de = 0xd601;
    /* LD C,$24 */
    /* 17:6f2b */     ctx->c = 0x24;
    ctx->pc = 0x6f2d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6f2d:
    /* LD A,(HL+) */
    /* 17:6f2d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 17:6f2d */     ctx->hl++;
    /* LD (DE),A */
    /* 17:6f2e */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 17:6f2f */     ctx->de++;
    /* DEC C */
    /* 17:6f30 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-6 */
    /* 17:6f31 */     if (!ctx->f_z) {
        ctx->pc = 0x6f2d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6f33;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6f33:
    /* LDH A,($FF00+$fe) */
    /* 17:6f33 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 17:6f35 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 17:6f36 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6f37;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6f37:
    /* LD HL,$6f14 */
    /* 17:6f37 */     ctx->hl = 0x6f14;
    /* LD DE,$dc91 */
    /* 17:6f3a */     ctx->de = 0xdc91;
    /* LD C,$11 */
    /* 17:6f3d */     ctx->c = 0x11;
    ctx->pc = 0x6f3f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6f3f:
    /* LD A,(HL+) */
    /* 17:6f3f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 17:6f3f */     ctx->hl++;
    /* LD (DE),A */
    /* 17:6f40 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 17:6f41 */     ctx->de++;
    /* DEC C */
    /* 17:6f42 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-6 */
    /* 17:6f43 */     if (!ctx->f_z) {
        ctx->pc = 0x6f3f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6f45;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6f45:
    /* RET */
    /* 17:6f45 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 17:6f1c */
void func_17_6f1c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4cce: goto loc_4cce;
        case 0x6f1c: goto loc_6f1c;
        case 0x6f23: goto loc_6f23;
        case 0x6f25: goto loc_6f25;
        case 0x6f2d: goto loc_6f2d;
        case 0x6f33: goto loc_6f33;
        case 0x6f37: goto loc_6f37;
        case 0x6f3f: goto loc_6f3f;
        case 0x6f45: goto loc_6f45;
        case 0x6f76: goto loc_6f76;
        default: break;
    }

loc_4cce:
    /* LD HL,$d00e */
    /* 17:4cce */     ctx->hl = 0xd00e;
    /* INC (HL) */
    /* 17:4cd1 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 17:4cd2 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_6f1c:
    /* SBC A,D */
    /* 17:6f1c */     gb_sbc8(ctx, ctx->d);
    /* NOP */
    /* 17:6f1d */     /* NOP */
    /* LD D,E */
    /* 17:6f1e */     ctx->d = ctx->e;
    /* NOP */
    /* 17:6f1f */     /* NOP */
    /* SBC A,D */
    /* 17:6f20 */     gb_sbc8(ctx, ctx->d);
    /* JR NZ,83 */
    /* 17:6f21 */     if (!ctx->f_z) {
        ctx->pc = 0x6f76;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6f23;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6f23:
    /* NOP */
    /* 17:6f23 */     /* NOP */
    /* NOP */
    /* 17:6f24 */     /* NOP */
    ctx->pc = 0x6f25;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6f25:
    /* LD HL,$6ef0 */
    /* 17:6f25 */     ctx->hl = 0x6ef0;
    /* LD DE,$d601 */
    /* 17:6f28 */     ctx->de = 0xd601;
    /* LD C,$24 */
    /* 17:6f2b */     ctx->c = 0x24;
    ctx->pc = 0x6f2d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6f2d:
    /* LD A,(HL+) */
    /* 17:6f2d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 17:6f2d */     ctx->hl++;
    /* LD (DE),A */
    /* 17:6f2e */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 17:6f2f */     ctx->de++;
    /* DEC C */
    /* 17:6f30 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-6 */
    /* 17:6f31 */     if (!ctx->f_z) {
        ctx->pc = 0x6f2d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6f33;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6f33:
    /* LDH A,($FF00+$fe) */
    /* 17:6f33 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 17:6f35 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 17:6f36 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6f37;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6f37:
    /* LD HL,$6f14 */
    /* 17:6f37 */     ctx->hl = 0x6f14;
    /* LD DE,$dc91 */
    /* 17:6f3a */     ctx->de = 0xdc91;
    /* LD C,$11 */
    /* 17:6f3d */     ctx->c = 0x11;
    ctx->pc = 0x6f3f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6f3f:
    /* LD A,(HL+) */
    /* 17:6f3f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 17:6f3f */     ctx->hl++;
    /* LD (DE),A */
    /* 17:6f40 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 17:6f41 */     ctx->de++;
    /* DEC C */
    /* 17:6f42 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-6 */
    /* 17:6f43 */     if (!ctx->f_z) {
        ctx->pc = 0x6f3f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6f45;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6f45:
    /* RET */
    /* 17:6f45 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_6f76:
    /* OR H */
    /* 17:6f76 */     gb_or8(ctx, ctx->h);
    /* LD ($d006),A */
    /* 17:6f77 */     gb_write8(ctx, 0xd006, ctx->a);
    /* JP $4cce */
    /* 17:6f7a */     gb_tick(ctx, 16);
    ctx->pc = 0x4cce; return;
}

/* Function at 17:6f4a */
void func_17_6f4a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4cce: goto loc_4cce;
        case 0x6f4a: goto loc_6f4a;
        case 0x6f5d: goto loc_6f5d;
        default: break;
    }

loc_4cce:
    /* LD HL,$d00e */
    /* 17:4cce */     ctx->hl = 0xd00e;
    /* INC (HL) */
    /* 17:4cd1 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 17:4cd2 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_6f4a:
    /* LD E,B */
    /* 17:6f4a */     ctx->e = ctx->b;
    /* LD L,A */
    /* 17:6f4b */     ctx->l = ctx->a;
    /* LD A,L */
    /* 17:6f4c */     ctx->a = ctx->l;
    /* LD L,A */
    /* 17:6f4d */     ctx->l = ctx->a;
    /* SBC A,(HL) */
    /* 17:6f4e */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD L,A */
    /* 17:6f4f */     ctx->l = ctx->a;
    /* AND A */
    /* 17:6f50 */     gb_and8(ctx, ctx->a);
    /* LD L,A */
    /* 17:6f51 */     ctx->l = ctx->a;
    /* CP H */
    /* 17:6f52 */     gb_cp8(ctx, ctx->h);
    /* LD L,A */
    /* 17:6f53 */     ctx->l = ctx->a;
    /* SCF */
    /* 17:6f54 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* LD (HL),B */
    /* 17:6f55 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD D,(HL) */
    /* 17:6f56 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD (HL),B */
    /* 17:6f57 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,($d01e) */
    /* 17:6f58 */     ctx->a = gb_read8(ctx, 0xd01e);
    /* AND A */
    /* 17:6f5b */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 17:6f5c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6f5d;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_6f5d:
    /* LD HL,$dc56 */
    /* 17:6f5d */     ctx->hl = 0xdc56;
    /* LD A,$ff */
    /* 17:6f60 */     ctx->a = 0xff;
    /* LD (HL+),A */
    /* 17:6f62 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:6f62 */     ctx->hl++;
    /* LD A,$7f */
    /* 17:6f63 */     ctx->a = 0x7f;
    /* LD (HL),A */
    /* 17:6f65 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$03 */
    /* 17:6f66 */     ctx->a = 0x03;
    /* LD ($ddd3),A */
    /* 17:6f68 */     gb_write8(ctx, 0xddd3, ctx->a);
    /* LD A,$01 */
    /* 17:6f6b */     ctx->a = 0x01;
    /* LD ($ddd4),A */
    /* 17:6f6d */     gb_write8(ctx, 0xddd4, ctx->a);
    /* LD A,$82 */
    /* 17:6f70 */     ctx->a = 0x82;
    /* LD ($ddd1),A */
    /* 17:6f72 */     gb_write8(ctx, 0xddd1, ctx->a);
    /* LD A,$b4 */
    /* 17:6f75 */     ctx->a = 0xb4;
    /* LD ($d006),A */
    /* 17:6f77 */     gb_write8(ctx, 0xd006, ctx->a);
    /* JP $4cce */
    /* 17:6f7a */     gb_tick(ctx, 16);
    ctx->pc = 0x4cce; return;
}

/* Function at 17:6f7d */
void func_17_6f7d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4cce: goto loc_4cce;
        case 0x6f7d: goto loc_6f7d;
        case 0x6f80: goto loc_6f80;
        case 0x6f83: goto loc_6f83;
        case 0x6f89: goto loc_6f89;
        case 0x6f8e: goto loc_6f8e;
        default: break;
    }

loc_4cce:
    /* LD HL,$d00e */
    /* 17:4cce */     ctx->hl = 0xd00e;
    /* INC (HL) */
    /* 17:4cd1 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 17:4cd2 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_6f7d:
    /* CALL $4697 */
    /* 17:6f7d */     gb_push16(ctx, 0x6f80);
    ctx->pc = 0x4697;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6f80:
    /* CALL $477e */
    /* 17:6f80 */     gb_push16(ctx, 0x6f83);
    ctx->pc = 0x477e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6f83:
    /* LD HL,$db57 */
    /* 17:6f83 */     ctx->hl = 0xdb57;
    /* LD A,(HL+) */
    /* 17:6f86 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 17:6f86 */     ctx->hl++;
    /* OR (HL) */
    /* 17:6f87 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* RET NZ */
    /* 17:6f88 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6f89;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6f89:
    /* LD A,($d006) */
    /* 17:6f89 */     ctx->a = gb_read8(ctx, 0xd006);
    /* AND A */
    /* 17:6f8c */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 17:6f8d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6f8e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6f8e:
    /* LD A,$07 */
    /* 17:6f8e */     ctx->a = 0x07;
    /* LDH ($FF00+$a9),A */
    /* 17:6f90 */     gb_write8(ctx, 0xffa9, ctx->a);
    /* SWAP r */
    /* 17:6f92 */     ctx->a = gb_swap(ctx, ctx->a);
    /* LDH ($FF00+$aa),A */
    /* 17:6f94 */     gb_write8(ctx, 0xffaa, ctx->a);
    /* LD A,$b4 */
    /* 17:6f96 */     ctx->a = 0xb4;
    /* LD ($d006),A */
    /* 17:6f98 */     gb_write8(ctx, 0xd006, ctx->a);
    /* JP $4cce */
    /* 17:6f9b */     gb_tick(ctx, 16);
    ctx->pc = 0x4cce; return;
}

/* Function at 17:6f9e */
void func_17_6f9e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6f9e: goto loc_6f9e;
        case 0x6fa3: goto loc_6fa3;
        case 0x6fa6: goto loc_6fa6;
        default: break;
    }

loc_6f9e:
    /* LD A,($d006) */
    /* 17:6f9e */     ctx->a = gb_read8(ctx, 0xd006);
    /* AND A */
    /* 17:6fa1 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 17:6fa2 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6fa3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6fa3:
    /* CALL $0ee9 */
    /* 17:6fa3 */     gb_push16(ctx, 0x6fa6);
    ctx->pc = 0xee9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6fa6:
    /* RET */
    /* 17:6fa6 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 17:6fa7 */
void func_17_6fa7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4cce: goto loc_4cce;
        case 0x6fa7: goto loc_6fa7;
        case 0x6fac: goto loc_6fac;
        case 0x6faf: goto loc_6faf;
        case 0x6fbb: goto loc_6fbb;
        default: break;
    }

loc_4cce:
    /* LD HL,$d00e */
    /* 17:4cce */     ctx->hl = 0xd00e;
    /* INC (HL) */
    /* 17:4cd1 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 17:4cd2 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_6fa7:
    /* LDH A,($FF00+$e7) */
    /* 17:6fa7 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 17:6fa9 */     gb_and8(ctx, 0x07);
    /* RET NZ */
    /* 17:6fab */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6fac;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6fac:
    /* CALL $7f2f */
    /* 17:6fac */     gb_push16(ctx, 0x6faf);
    ctx->pc = 0x7f2f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6faf:
    /* LD A,($d01f) */
    /* 17:6faf */     ctx->a = gb_read8(ctx, 0xd01f);
    /* INC A */
    /* 17:6fb2 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($d01f),A */
    /* 17:6fb3 */     gb_write8(ctx, 0xd01f, ctx->a);
    /* CP $10 */
    /* 17:6fb6 */     gb_cp8(ctx, 0x10);
    /* JP Z,$4cce */
    /* 17:6fb8 */     if (ctx->f_z) {
        ctx->pc = 0x4cce;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6fbb;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_6fbb:
    /* RET */
    /* 17:6fbb */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 17:6fbc */
void func_17_6fbc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4cce: goto loc_4cce;
        case 0x6fbc: goto loc_6fbc;
        default: break;
    }

loc_4cce:
    /* LD HL,$d00e */
    /* 17:4cce */     ctx->hl = 0xd00e;
    /* INC (HL) */
    /* 17:4cd1 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 17:4cd2 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_6fbc:
    /* LD A,$23 */
    /* 17:6fbc */     ctx->a = 0x23;
    /* LD ($d6fe),A */
    /* 17:6fbe */     gb_write8(ctx, 0xd6fe, ctx->a);
    /* LD HL,$dc18 */
    /* 17:6fc1 */     ctx->hl = 0xdc18;
    /* LD A,$ff */
    /* 17:6fc4 */     ctx->a = 0xff;
    /* LD (HL+),A */
    /* 17:6fc6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:6fc6 */     ctx->hl++;
    /* LD A,$47 */
    /* 17:6fc7 */     ctx->a = 0x47;
    /* LD (HL),A */
    /* 17:6fc9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$04 */
    /* 17:6fca */     ctx->a = 0x04;
    /* LD ($ddd3),A */
    /* 17:6fcc */     gb_write8(ctx, 0xddd3, ctx->a);
    /* LD A,$01 */
    /* 17:6fcf */     ctx->a = 0x01;
    /* LD ($ddd4),A */
    /* 17:6fd1 */     gb_write8(ctx, 0xddd4, ctx->a);
    /* LD A,$81 */
    /* 17:6fd4 */     ctx->a = 0x81;
    /* LD ($ddd1),A */
    /* 17:6fd6 */     gb_write8(ctx, 0xddd1, ctx->a);
    /* LD A,$fa */
    /* 17:6fd9 */     ctx->a = 0xfa;
    /* LDH ($FF00+$96),A */
    /* 17:6fdb */     gb_write8(ctx, 0xff96, ctx->a);
    /* XOR A */
    /* 17:6fdd */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$97),A */
    /* 17:6fde */     gb_write8(ctx, 0xff97, ctx->a);
    /* JP $4cce */
    /* 17:6fe0 */     gb_tick(ctx, 16);
    ctx->pc = 0x4cce; return;
}

/* Function at 17:6fe3 */
void func_17_6fe3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6fe3: goto loc_6fe3;
        case 0x701e: goto loc_701e;
        default: break;
    }

loc_6fe3:
    /* SBC A,B */
    /* 17:6fe3 */     gb_sbc8(ctx, ctx->b);
    /* AND D */
    /* 17:6fe4 */     gb_and8(ctx, ctx->d);
    /* LD C,$01 */
    /* 17:6fe5 */     ctx->c = 0x01;
    /* LD (BC),A */
    /* 17:6fe7 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 17:6fe8 */     ctx->bc++;
    /* NOP */
    /* 17:6fe9 */     /* NOP */
    /* INC B */
    /* 17:6fea */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 17:6feb */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD B,$07 */
    /* 17:6fec */     ctx->b = 0x07;
    /* LD ($0a09),SP */
    /* 17:6fee */     gb_write16(ctx, 0x0a09, ctx->sp);
    /* DEC BC */
    /* 17:6ff1 */     ctx->bc--;
    /* INC C */
    /* 17:6ff2 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC C */
    /* 17:6ff3 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD C,$98 */
    /* 17:6ff4 */     ctx->c = 0x98;
    /* LDH (C),A */
    /* 17:6ff6 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD C,$0e */
    /* 17:6ff7 */     ctx->c = 0x0e;
    /* STOP */
    /* 17:6ff9 */     gb_stop(ctx);
    /* LD (DE),A */
    /* 17:6ffb */     gb_write8(ctx, ctx->de, ctx->a);
    /* NOP */
    /* 17:6ffc */     /* NOP */
    /* INC DE */
    /* 17:6ffd */     ctx->de++;
    /* INC D */
    /* 17:6ffe */     ctx->d = gb_inc8(ctx, ctx->d);
    /* DEC D */
    /* 17:6fff */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD D,$17 */
    /* 17:7000 */     ctx->d = 0x17;
    /* NOP */
    /* 17:7002 */     /* NOP */
    /* JR 25 */
    /* 17:7003 */     gb_tick(ctx, 12);
    ctx->pc = 0x701e; return;
loc_701e:
    /* LD A,(HL+) */
    /* 17:701e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 17:701e */     ctx->hl++;
    /* DEC HL */
    /* 17:701f */     ctx->hl--;
    /* INC L */
    /* 17:7020 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DEC L */
    /* 17:7021 */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD L,$2f */
    /* 17:7022 */     ctx->l = 0x2f;
    /* RRCA */
    /* 17:7024 */     gb_rrca(ctx);
    /* NOP */
    /* 17:7025 */     /* NOP */
    /* SBC A,B */
    /* 17:7026 */     gb_sbc8(ctx, ctx->b);
    /* AND D */
    /* 17:7027 */     gb_and8(ctx, ctx->d);
    /* LD C,(HL) */
    /* 17:7028 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD BC,$e298 */
    /* 17:7029 */     ctx->bc = 0xe298;
    /* LD C,(HL) */
    /* 17:702c */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD BC,$2299 */
    /* 17:702d */     ctx->bc = 0x2299;
    /* LD C,E */
    /* 17:7030 */     ctx->c = ctx->e;
    /* LD BC,$6299 */
    /* 17:7031 */     ctx->bc = 0x6299;
    /* LD C,E */
    /* 17:7034 */     ctx->c = ctx->e;
    /* LD BC,$2100 */
    /* 17:7035 */     ctx->bc = 0x2100;
    ctx->pc = 0x7038;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7038 in bank 23 */
    return;
}

/* Function at 17:7037 */
void func_17_7037(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4cce: goto loc_4cce;
        case 0x7037: goto loc_7037;
        case 0x703f: goto loc_703f;
        case 0x7045: goto loc_7045;
        case 0x704d: goto loc_704d;
        case 0x7050: goto loc_7050;
        case 0x7053: goto loc_7053;
        default: break;
    }

loc_4cce:
    /* LD HL,$d00e */
    /* 17:4cce */     ctx->hl = 0xd00e;
    /* INC (HL) */
    /* 17:4cd1 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 17:4cd2 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_7037:
    /* LD HL,$6fe3 */
    /* 17:7037 */     ctx->hl = 0x6fe3;
    /* LD DE,$d601 */
    /* 17:703a */     ctx->de = 0xd601;
    /* LD C,$43 */
    /* 17:703d */     ctx->c = 0x43;
    ctx->pc = 0x703f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_703f:
    /* LD A,(HL+) */
    /* 17:703f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 17:703f */     ctx->hl++;
    /* LD (DE),A */
    /* 17:7040 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 17:7041 */     ctx->de++;
    /* DEC C */
    /* 17:7042 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-6 */
    /* 17:7043 */     if (!ctx->f_z) {
        ctx->pc = 0x703f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7045;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7045:
    /* LD HL,$7026 */
    /* 17:7045 */     ctx->hl = 0x7026;
    /* LD DE,$dc91 */
    /* 17:7048 */     ctx->de = 0xdc91;
    /* LD C,$11 */
    /* 17:704b */     ctx->c = 0x11;
    ctx->pc = 0x704d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_704d:
    /* LD A,(HL+) */
    /* 17:704d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 17:704d */     ctx->hl++;
    /* LD (DE),A */
    /* 17:704e */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 17:704f */     ctx->de++;
    ctx->pc = 0x7050;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7050:
    /* DEC C */
    /* 17:7050 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-6 */
    /* 17:7051 */     if (!ctx->f_z) {
        ctx->pc = 0x704d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7053;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7053:
    /* JP $4cce */
    /* 17:7053 */     gb_tick(ctx, 16);
    ctx->pc = 0x4cce; return;
}

/* Function at 17:7064 */
void func_17_7064(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4cce: goto loc_4cce;
        case 0x704d: goto loc_704d;
        case 0x7050: goto loc_7050;
        case 0x7053: goto loc_7053;
        case 0x7064: goto loc_7064;
        default: break;
    }

loc_4cce:
    /* LD HL,$d00e */
    /* 17:4cce */     ctx->hl = 0xd00e;
    /* INC (HL) */
    /* 17:4cd1 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 17:4cd2 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_704d:
    /* LD A,(HL+) */
    /* 17:704d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 17:704d */     ctx->hl++;
    /* LD (DE),A */
    /* 17:704e */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 17:704f */     ctx->de++;
    ctx->pc = 0x7050;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7050:
    /* DEC C */
    /* 17:7050 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-6 */
    /* 17:7051 */     if (!ctx->f_z) {
        ctx->pc = 0x704d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7053;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7053:
    /* JP $4cce */
    /* 17:7053 */     gb_tick(ctx, 16);
    ctx->pc = 0x4cce; return;
loc_7064:
    /* LD ($00c1),SP */
    /* 17:7064 */     gb_write16(ctx, 0x00c1, ctx->sp);
    /* NOP */
    /* 17:7067 */     /* NOP */
    /* STOP */
    /* 17:7068 */     gb_stop(ctx);
    /* NOP */
    /* 17:706a */     /* NOP */
    /* LD ($cf10),SP */
    /* 17:706b */     gb_write16(ctx, 0xcf10, ctx->sp);
    /* NOP */
    /* 17:706e */     /* NOP */
    /* NOP */
    /* 17:706f */     /* NOP */
    /* JR -34 */
    /* 17:7070 */     gb_tick(ctx, 12);
    ctx->pc = 0x7050; return;
}

/* Function at 17:708c */
void func_17_708c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4cce: goto loc_4cce;
        case 0x704d: goto loc_704d;
        case 0x7050: goto loc_7050;
        case 0x7053: goto loc_7053;
        case 0x7064: goto loc_7064;
        case 0x7078: goto loc_7078;
        case 0x707a: goto loc_707a;
        case 0x708c: goto loc_708c;
        default: break;
    }

loc_4cce:
    /* LD HL,$d00e */
    /* 17:4cce */     ctx->hl = 0xd00e;
    /* INC (HL) */
    /* 17:4cd1 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 17:4cd2 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_704d:
    /* LD A,(HL+) */
    /* 17:704d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 17:704d */     ctx->hl++;
    /* LD (DE),A */
    /* 17:704e */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 17:704f */     ctx->de++;
    ctx->pc = 0x7050;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7050:
    /* DEC C */
    /* 17:7050 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-6 */
    /* 17:7051 */     if (!ctx->f_z) {
        ctx->pc = 0x704d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7053;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7053:
    /* JP $4cce */
    /* 17:7053 */     gb_tick(ctx, 16);
    ctx->pc = 0x4cce; return;
loc_7064:
    /* LD ($00c1),SP */
    /* 17:7064 */     gb_write16(ctx, 0x00c1, ctx->sp);
    /* NOP */
    /* 17:7067 */     /* NOP */
    /* STOP */
    /* 17:7068 */     gb_stop(ctx);
    /* NOP */
    /* 17:706a */     /* NOP */
    /* LD ($cf10),SP */
    /* 17:706b */     gb_write16(ctx, 0xcf10, ctx->sp);
    /* NOP */
    /* 17:706e */     /* NOP */
    /* NOP */
    /* 17:706f */     /* NOP */
    /* JR -34 */
    /* 17:7070 */     gb_tick(ctx, 12);
    ctx->pc = 0x7050; return;
loc_7078:
    /* JR NZ,-22 */
    /* 17:7078 */     if (!ctx->f_z) {
        ctx->pc = 0x7064;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        func_17_7064(ctx);
        return;
    } /* NZ */
    ctx->pc = 0x707a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_707a:
    /* NOP */
    /* 17:707a */     /* NOP */
    /* LD ($eb20),SP */
    /* 17:707b */     gb_write16(ctx, 0xeb20, ctx->sp);
    /* NOP */
    /* 17:707e */     /* NOP */
    /* LD ($5e00),SP */
    /* 17:707f */     gb_write16(ctx, 0x5e00, ctx->sp);
    /* NOP */
    /* 17:7082 */     /* NOP */
    /* STOP */
    /* 17:7083 */     gb_stop(ctx);
    /* LD E,A */
    /* 17:7085 */     ctx->e = ctx->a;
    /* NOP */
    /* 17:7086 */     /* NOP */
    /* NOP */
    /* 17:7087 */     /* NOP */
    /* LD ($00c0),SP */
    /* 17:7088 */     gb_write16(ctx, 0x00c0, ctx->sp);
    /* LD ($c108),SP */
    /* 17:708b */     gb_write16(ctx, 0xc108, ctx->sp);
    /* NOP */
    /* 17:708e */     /* NOP */
    /* NOP */
    /* 17:708f */     /* NOP */
    /* STOP */
    /* 17:7090 */     gb_stop(ctx);
    /* NOP */
    /* 17:7092 */     /* NOP */
    /* LD ($cf10),SP */
    /* 17:7093 */     gb_write16(ctx, 0xcf10, ctx->sp);
    /* NOP */
    /* 17:7096 */     /* NOP */
    /* NOP */
    /* 17:7097 */     /* NOP */
    /* JR -34 */
    /* 17:7098 */     gb_tick(ctx, 12);
    ctx->pc = 0x7078; return;
loc_708c:
    /* LD ($00c1),SP */
    /* 17:708c */     gb_write16(ctx, 0x00c1, ctx->sp);
    /* NOP */
    /* 17:708f */     /* NOP */
    /* STOP */
    /* 17:7090 */     gb_stop(ctx);
    /* NOP */
    /* 17:7092 */     /* NOP */
    /* LD ($cf10),SP */
    /* 17:7093 */     gb_write16(ctx, 0xcf10, ctx->sp);
    /* NOP */
    /* 17:7096 */     /* NOP */
    /* NOP */
    /* 17:7097 */     /* NOP */
    /* JR -34 */
    /* 17:7098 */     gb_tick(ctx, 12);
    ctx->pc = 0x7078; return;
}

/* Function at 17:70b4 */
void func_17_70b4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4cce: goto loc_4cce;
        case 0x704d: goto loc_704d;
        case 0x7050: goto loc_7050;
        case 0x7053: goto loc_7053;
        case 0x7064: goto loc_7064;
        case 0x7078: goto loc_7078;
        case 0x707a: goto loc_707a;
        case 0x708c: goto loc_708c;
        case 0x70a0: goto loc_70a0;
        case 0x70a2: goto loc_70a2;
        case 0x70b4: goto loc_70b4;
        default: break;
    }

loc_4cce:
    /* LD HL,$d00e */
    /* 17:4cce */     ctx->hl = 0xd00e;
    /* INC (HL) */
    /* 17:4cd1 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 17:4cd2 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_704d:
    /* LD A,(HL+) */
    /* 17:704d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 17:704d */     ctx->hl++;
    /* LD (DE),A */
    /* 17:704e */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 17:704f */     ctx->de++;
    ctx->pc = 0x7050;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7050:
    /* DEC C */
    /* 17:7050 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-6 */
    /* 17:7051 */     if (!ctx->f_z) {
        ctx->pc = 0x704d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7053;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7053:
    /* JP $4cce */
    /* 17:7053 */     gb_tick(ctx, 16);
    ctx->pc = 0x4cce; return;
loc_7064:
    /* LD ($00c1),SP */
    /* 17:7064 */     gb_write16(ctx, 0x00c1, ctx->sp);
    /* NOP */
    /* 17:7067 */     /* NOP */
    /* STOP */
    /* 17:7068 */     gb_stop(ctx);
    /* NOP */
    /* 17:706a */     /* NOP */
    /* LD ($cf10),SP */
    /* 17:706b */     gb_write16(ctx, 0xcf10, ctx->sp);
    /* NOP */
    /* 17:706e */     /* NOP */
    /* NOP */
    /* 17:706f */     /* NOP */
    /* JR -34 */
    /* 17:7070 */     gb_tick(ctx, 12);
    ctx->pc = 0x7050; return;
loc_7078:
    /* JR NZ,-22 */
    /* 17:7078 */     if (!ctx->f_z) {
        ctx->pc = 0x7064;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        func_17_7064(ctx);
        return;
    } /* NZ */
    ctx->pc = 0x707a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_707a:
    /* NOP */
    /* 17:707a */     /* NOP */
    /* LD ($eb20),SP */
    /* 17:707b */     gb_write16(ctx, 0xeb20, ctx->sp);
    /* NOP */
    /* 17:707e */     /* NOP */
    /* LD ($5e00),SP */
    /* 17:707f */     gb_write16(ctx, 0x5e00, ctx->sp);
    /* NOP */
    /* 17:7082 */     /* NOP */
    /* STOP */
    /* 17:7083 */     gb_stop(ctx);
    /* LD E,A */
    /* 17:7085 */     ctx->e = ctx->a;
    /* NOP */
    /* 17:7086 */     /* NOP */
    /* NOP */
    /* 17:7087 */     /* NOP */
    /* LD ($00c0),SP */
    /* 17:7088 */     gb_write16(ctx, 0x00c0, ctx->sp);
    /* LD ($c108),SP */
    /* 17:708b */     gb_write16(ctx, 0xc108, ctx->sp);
    /* NOP */
    /* 17:708e */     /* NOP */
    /* NOP */
    /* 17:708f */     /* NOP */
    /* STOP */
    /* 17:7090 */     gb_stop(ctx);
    /* NOP */
    /* 17:7092 */     /* NOP */
    /* LD ($cf10),SP */
    /* 17:7093 */     gb_write16(ctx, 0xcf10, ctx->sp);
    /* NOP */
    /* 17:7096 */     /* NOP */
    /* NOP */
    /* 17:7097 */     /* NOP */
    /* JR -34 */
    /* 17:7098 */     gb_tick(ctx, 12);
    ctx->pc = 0x7078; return;
loc_708c:
    /* LD ($00c1),SP */
    /* 17:708c */     gb_write16(ctx, 0x00c1, ctx->sp);
    /* NOP */
    /* 17:708f */     /* NOP */
    /* STOP */
    /* 17:7090 */     gb_stop(ctx);
    /* NOP */
    /* 17:7092 */     /* NOP */
    /* LD ($cf10),SP */
    /* 17:7093 */     gb_write16(ctx, 0xcf10, ctx->sp);
    /* NOP */
    /* 17:7096 */     /* NOP */
    /* NOP */
    /* 17:7097 */     /* NOP */
    /* JR -34 */
    /* 17:7098 */     gb_tick(ctx, 12);
    ctx->pc = 0x7078; return;
loc_70a0:
    /* JR NZ,-22 */
    /* 17:70a0 */     if (!ctx->f_z) {
        ctx->pc = 0x708c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        func_17_708c(ctx);
        return;
    } /* NZ */
    ctx->pc = 0x70a2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_70a2:
    /* NOP */
    /* 17:70a2 */     /* NOP */
    /* LD ($eb20),SP */
    /* 17:70a3 */     gb_write16(ctx, 0xeb20, ctx->sp);
    /* NOP */
    /* 17:70a6 */     /* NOP */
    /* LD ($ec00),SP */
    /* 17:70a7 */     gb_write16(ctx, 0xec00, ctx->sp);
    /* NOP */
    /* 17:70aa */     /* NOP */
    /* STOP */
    /* 17:70ab */     gb_stop(ctx);
    /* warning: fallthrough to unanalyzed code at 0x70ad in bank 23 */
    return;
loc_70b4:
    /* LD ($00d1),SP */
    /* 17:70b4 */     gb_write16(ctx, 0x00d1, ctx->sp);
    /* NOP */
    /* 17:70b7 */     /* NOP */
    /* STOP */
    /* 17:70b8 */     gb_stop(ctx);
    /* NOP */
    /* 17:70ba */     /* NOP */
    /* LD ($cf10),SP */
    /* 17:70bb */     gb_write16(ctx, 0xcf10, ctx->sp);
    /* NOP */
    /* 17:70be */     /* NOP */
    /* NOP */
    /* 17:70bf */     /* NOP */
    /* JR -34 */
    /* 17:70c0 */     gb_tick(ctx, 12);
    ctx->pc = 0x70a0; return;
}

/* Function at 17:70dc */
void func_17_70dc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4cce: goto loc_4cce;
        case 0x704d: goto loc_704d;
        case 0x7050: goto loc_7050;
        case 0x7053: goto loc_7053;
        case 0x7064: goto loc_7064;
        case 0x7078: goto loc_7078;
        case 0x707a: goto loc_707a;
        case 0x708c: goto loc_708c;
        case 0x70a0: goto loc_70a0;
        case 0x70a2: goto loc_70a2;
        case 0x70b4: goto loc_70b4;
        case 0x70c8: goto loc_70c8;
        case 0x70ca: goto loc_70ca;
        case 0x70d6: goto loc_70d6;
        case 0x70dc: goto loc_70dc;
        default: break;
    }

loc_4cce:
    /* LD HL,$d00e */
    /* 17:4cce */     ctx->hl = 0xd00e;
    /* INC (HL) */
    /* 17:4cd1 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 17:4cd2 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_704d:
    /* LD A,(HL+) */
    /* 17:704d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 17:704d */     ctx->hl++;
    /* LD (DE),A */
    /* 17:704e */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 17:704f */     ctx->de++;
    ctx->pc = 0x7050;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7050:
    /* DEC C */
    /* 17:7050 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-6 */
    /* 17:7051 */     if (!ctx->f_z) {
        ctx->pc = 0x704d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7053;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7053:
    /* JP $4cce */
    /* 17:7053 */     gb_tick(ctx, 16);
    ctx->pc = 0x4cce; return;
loc_7064:
    /* LD ($00c1),SP */
    /* 17:7064 */     gb_write16(ctx, 0x00c1, ctx->sp);
    /* NOP */
    /* 17:7067 */     /* NOP */
    /* STOP */
    /* 17:7068 */     gb_stop(ctx);
    /* NOP */
    /* 17:706a */     /* NOP */
    /* LD ($cf10),SP */
    /* 17:706b */     gb_write16(ctx, 0xcf10, ctx->sp);
    /* NOP */
    /* 17:706e */     /* NOP */
    /* NOP */
    /* 17:706f */     /* NOP */
    /* JR -34 */
    /* 17:7070 */     gb_tick(ctx, 12);
    ctx->pc = 0x7050; return;
loc_7078:
    /* JR NZ,-22 */
    /* 17:7078 */     if (!ctx->f_z) {
        ctx->pc = 0x7064;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        func_17_7064(ctx);
        return;
    } /* NZ */
    ctx->pc = 0x707a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_707a:
    /* NOP */
    /* 17:707a */     /* NOP */
    /* LD ($eb20),SP */
    /* 17:707b */     gb_write16(ctx, 0xeb20, ctx->sp);
    /* NOP */
    /* 17:707e */     /* NOP */
    /* LD ($5e00),SP */
    /* 17:707f */     gb_write16(ctx, 0x5e00, ctx->sp);
    /* NOP */
    /* 17:7082 */     /* NOP */
    /* STOP */
    /* 17:7083 */     gb_stop(ctx);
    /* LD E,A */
    /* 17:7085 */     ctx->e = ctx->a;
    /* NOP */
    /* 17:7086 */     /* NOP */
    /* NOP */
    /* 17:7087 */     /* NOP */
    /* LD ($00c0),SP */
    /* 17:7088 */     gb_write16(ctx, 0x00c0, ctx->sp);
    /* LD ($c108),SP */
    /* 17:708b */     gb_write16(ctx, 0xc108, ctx->sp);
    /* NOP */
    /* 17:708e */     /* NOP */
    /* NOP */
    /* 17:708f */     /* NOP */
    /* STOP */
    /* 17:7090 */     gb_stop(ctx);
    /* NOP */
    /* 17:7092 */     /* NOP */
    /* LD ($cf10),SP */
    /* 17:7093 */     gb_write16(ctx, 0xcf10, ctx->sp);
    /* NOP */
    /* 17:7096 */     /* NOP */
    /* NOP */
    /* 17:7097 */     /* NOP */
    /* JR -34 */
    /* 17:7098 */     gb_tick(ctx, 12);
    ctx->pc = 0x7078; return;
loc_708c:
    /* LD ($00c1),SP */
    /* 17:708c */     gb_write16(ctx, 0x00c1, ctx->sp);
    /* NOP */
    /* 17:708f */     /* NOP */
    /* STOP */
    /* 17:7090 */     gb_stop(ctx);
    /* NOP */
    /* 17:7092 */     /* NOP */
    /* LD ($cf10),SP */
    /* 17:7093 */     gb_write16(ctx, 0xcf10, ctx->sp);
    /* NOP */
    /* 17:7096 */     /* NOP */
    /* NOP */
    /* 17:7097 */     /* NOP */
    /* JR -34 */
    /* 17:7098 */     gb_tick(ctx, 12);
    ctx->pc = 0x7078; return;
loc_70a0:
    /* JR NZ,-22 */
    /* 17:70a0 */     if (!ctx->f_z) {
        ctx->pc = 0x708c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        func_17_708c(ctx);
        return;
    } /* NZ */
    ctx->pc = 0x70a2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_70a2:
    /* NOP */
    /* 17:70a2 */     /* NOP */
    /* LD ($eb20),SP */
    /* 17:70a3 */     gb_write16(ctx, 0xeb20, ctx->sp);
    /* NOP */
    /* 17:70a6 */     /* NOP */
    /* LD ($ec00),SP */
    /* 17:70a7 */     gb_write16(ctx, 0xec00, ctx->sp);
    /* NOP */
    /* 17:70aa */     /* NOP */
    /* STOP */
    /* 17:70ab */     gb_stop(ctx);
    /* warning: fallthrough to unanalyzed code at 0x70ad in bank 23 */
    return;
loc_70b4:
    /* LD ($00d1),SP */
    /* 17:70b4 */     gb_write16(ctx, 0x00d1, ctx->sp);
    /* NOP */
    /* 17:70b7 */     /* NOP */
    /* STOP */
    /* 17:70b8 */     gb_stop(ctx);
    /* NOP */
    /* 17:70ba */     /* NOP */
    /* LD ($cf10),SP */
    /* 17:70bb */     gb_write16(ctx, 0xcf10, ctx->sp);
    /* NOP */
    /* 17:70be */     /* NOP */
    /* NOP */
    /* 17:70bf */     /* NOP */
    /* JR -34 */
    /* 17:70c0 */     gb_tick(ctx, 12);
    ctx->pc = 0x70a0; return;
loc_70c8:
    /* JR NZ,-22 */
    /* 17:70c8 */     if (!ctx->f_z) {
        ctx->pc = 0x70b4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        func_17_70b4(ctx);
        return;
    } /* NZ */
    ctx->pc = 0x70ca;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_70ca:
    /* NOP */
    /* 17:70ca */     /* NOP */
    /* LD ($eb20),SP */
    /* 17:70cb */     gb_write16(ctx, 0xeb20, ctx->sp);
    /* NOP */
    /* 17:70ce */     /* NOP */
    /* LD ($ee00),SP */
    /* 17:70cf */     gb_write16(ctx, 0xee00, ctx->sp);
    /* NOP */
    /* 17:70d2 */     /* NOP */
    /* STOP */
    /* 17:70d3 */     gb_stop(ctx);
    /* RST $28 */
    /* 17:70d5 */     gb_push16(ctx, 0x70d6);
    ctx->pc = 0x28;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_70d6:
    /* NOP */
    /* 17:70d6 */     /* NOP */
    /* NOP */
    /* 17:70d7 */     /* NOP */
    /* LD ($00d0),SP */
    /* 17:70d8 */     gb_write16(ctx, 0x00d0, ctx->sp);
    /* LD ($d108),SP */
    /* 17:70db */     gb_write16(ctx, 0xd108, ctx->sp);
    /* NOP */
    /* 17:70de */     /* NOP */
    /* NOP */
    /* 17:70df */     /* NOP */
    /* STOP */
    /* 17:70e0 */     gb_stop(ctx);
    /* NOP */
    /* 17:70e2 */     /* NOP */
    /* LD ($cf10),SP */
    /* 17:70e3 */     gb_write16(ctx, 0xcf10, ctx->sp);
    /* NOP */
    /* 17:70e6 */     /* NOP */
    /* NOP */
    /* 17:70e7 */     /* NOP */
    /* JR -34 */
    /* 17:70e8 */     gb_tick(ctx, 12);
    ctx->pc = 0x70c8; return;
loc_70dc:
    /* LD ($00d1),SP */
    /* 17:70dc */     gb_write16(ctx, 0x00d1, ctx->sp);
    /* NOP */
    /* 17:70df */     /* NOP */
    /* STOP */
    /* 17:70e0 */     gb_stop(ctx);
    /* NOP */
    /* 17:70e2 */     /* NOP */
    /* LD ($cf10),SP */
    /* 17:70e3 */     gb_write16(ctx, 0xcf10, ctx->sp);
    /* NOP */
    /* 17:70e6 */     /* NOP */
    /* NOP */
    /* 17:70e7 */     /* NOP */
    /* JR -34 */
    /* 17:70e8 */     gb_tick(ctx, 12);
    ctx->pc = 0x70c8; return;
}

/* Function at 17:70f1 */
void func_17_70f1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4cce: goto loc_4cce;
        case 0x704d: goto loc_704d;
        case 0x7050: goto loc_7050;
        case 0x7053: goto loc_7053;
        case 0x7064: goto loc_7064;
        case 0x7078: goto loc_7078;
        case 0x707a: goto loc_707a;
        case 0x708c: goto loc_708c;
        case 0x70a0: goto loc_70a0;
        case 0x70a2: goto loc_70a2;
        case 0x70b4: goto loc_70b4;
        case 0x70c8: goto loc_70c8;
        case 0x70ca: goto loc_70ca;
        case 0x70d6: goto loc_70d6;
        case 0x70e1: goto loc_70e1;
        case 0x70f1: goto loc_70f1;
        case 0x70f6: goto loc_70f6;
        case 0x7109: goto loc_7109;
        case 0x710c: goto loc_710c;
        case 0x710e: goto loc_710e;
        case 0x712d: goto loc_712d;
        case 0x7132: goto loc_7132;
        case 0x7138: goto loc_7138;
        case 0x7147: goto loc_7147;
        case 0x714c: goto loc_714c;
        case 0x714f: goto loc_714f;
        case 0x7152: goto loc_7152;
        case 0x7c48: goto loc_7c48;
        default: break;
    }

loc_4cce:
    /* LD HL,$d00e */
    /* 17:4cce */     ctx->hl = 0xd00e;
    /* INC (HL) */
    /* 17:4cd1 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 17:4cd2 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_704d:
    /* LD A,(HL+) */
    /* 17:704d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 17:704d */     ctx->hl++;
    /* LD (DE),A */
    /* 17:704e */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 17:704f */     ctx->de++;
    ctx->pc = 0x7050;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7050:
    /* DEC C */
    /* 17:7050 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-6 */
    /* 17:7051 */     if (!ctx->f_z) {
        ctx->pc = 0x704d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7053;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7053:
    /* JP $4cce */
    /* 17:7053 */     gb_tick(ctx, 16);
    ctx->pc = 0x4cce; return;
loc_7064:
    /* LD ($00c1),SP */
    /* 17:7064 */     gb_write16(ctx, 0x00c1, ctx->sp);
    /* NOP */
    /* 17:7067 */     /* NOP */
    /* STOP */
    /* 17:7068 */     gb_stop(ctx);
    /* NOP */
    /* 17:706a */     /* NOP */
    /* LD ($cf10),SP */
    /* 17:706b */     gb_write16(ctx, 0xcf10, ctx->sp);
    /* NOP */
    /* 17:706e */     /* NOP */
    /* NOP */
    /* 17:706f */     /* NOP */
    /* JR -34 */
    /* 17:7070 */     gb_tick(ctx, 12);
    ctx->pc = 0x7050; return;
loc_7078:
    /* JR NZ,-22 */
    /* 17:7078 */     if (!ctx->f_z) {
        ctx->pc = 0x7064;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        func_17_7064(ctx);
        return;
    } /* NZ */
    ctx->pc = 0x707a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_707a:
    /* NOP */
    /* 17:707a */     /* NOP */
    /* LD ($eb20),SP */
    /* 17:707b */     gb_write16(ctx, 0xeb20, ctx->sp);
    /* NOP */
    /* 17:707e */     /* NOP */
    /* LD ($5e00),SP */
    /* 17:707f */     gb_write16(ctx, 0x5e00, ctx->sp);
    /* NOP */
    /* 17:7082 */     /* NOP */
    /* STOP */
    /* 17:7083 */     gb_stop(ctx);
    /* LD E,A */
    /* 17:7085 */     ctx->e = ctx->a;
    /* NOP */
    /* 17:7086 */     /* NOP */
    /* NOP */
    /* 17:7087 */     /* NOP */
    /* LD ($00c0),SP */
    /* 17:7088 */     gb_write16(ctx, 0x00c0, ctx->sp);
    /* LD ($c108),SP */
    /* 17:708b */     gb_write16(ctx, 0xc108, ctx->sp);
    /* NOP */
    /* 17:708e */     /* NOP */
    /* NOP */
    /* 17:708f */     /* NOP */
    /* STOP */
    /* 17:7090 */     gb_stop(ctx);
    /* NOP */
    /* 17:7092 */     /* NOP */
    /* LD ($cf10),SP */
    /* 17:7093 */     gb_write16(ctx, 0xcf10, ctx->sp);
    /* NOP */
    /* 17:7096 */     /* NOP */
    /* NOP */
    /* 17:7097 */     /* NOP */
    /* JR -34 */
    /* 17:7098 */     gb_tick(ctx, 12);
    ctx->pc = 0x7078; return;
loc_708c:
    /* LD ($00c1),SP */
    /* 17:708c */     gb_write16(ctx, 0x00c1, ctx->sp);
    /* NOP */
    /* 17:708f */     /* NOP */
    /* STOP */
    /* 17:7090 */     gb_stop(ctx);
    /* NOP */
    /* 17:7092 */     /* NOP */
    /* LD ($cf10),SP */
    /* 17:7093 */     gb_write16(ctx, 0xcf10, ctx->sp);
    /* NOP */
    /* 17:7096 */     /* NOP */
    /* NOP */
    /* 17:7097 */     /* NOP */
    /* JR -34 */
    /* 17:7098 */     gb_tick(ctx, 12);
    ctx->pc = 0x7078; return;
loc_70a0:
    /* JR NZ,-22 */
    /* 17:70a0 */     if (!ctx->f_z) {
        ctx->pc = 0x708c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        func_17_708c(ctx);
        return;
    } /* NZ */
    ctx->pc = 0x70a2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_70a2:
    /* NOP */
    /* 17:70a2 */     /* NOP */
    /* LD ($eb20),SP */
    /* 17:70a3 */     gb_write16(ctx, 0xeb20, ctx->sp);
    /* NOP */
    /* 17:70a6 */     /* NOP */
    /* LD ($ec00),SP */
    /* 17:70a7 */     gb_write16(ctx, 0xec00, ctx->sp);
    /* NOP */
    /* 17:70aa */     /* NOP */
    /* STOP */
    /* 17:70ab */     gb_stop(ctx);
    /* warning: fallthrough to unanalyzed code at 0x70ad in bank 23 */
    return;
loc_70b4:
    /* LD ($00d1),SP */
    /* 17:70b4 */     gb_write16(ctx, 0x00d1, ctx->sp);
    /* NOP */
    /* 17:70b7 */     /* NOP */
    /* STOP */
    /* 17:70b8 */     gb_stop(ctx);
    /* NOP */
    /* 17:70ba */     /* NOP */
    /* LD ($cf10),SP */
    /* 17:70bb */     gb_write16(ctx, 0xcf10, ctx->sp);
    /* NOP */
    /* 17:70be */     /* NOP */
    /* NOP */
    /* 17:70bf */     /* NOP */
    /* JR -34 */
    /* 17:70c0 */     gb_tick(ctx, 12);
    ctx->pc = 0x70a0; return;
loc_70c8:
    /* JR NZ,-22 */
    /* 17:70c8 */     if (!ctx->f_z) {
        ctx->pc = 0x70b4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        func_17_70b4(ctx);
        return;
    } /* NZ */
    ctx->pc = 0x70ca;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_70ca:
    /* NOP */
    /* 17:70ca */     /* NOP */
    /* LD ($eb20),SP */
    /* 17:70cb */     gb_write16(ctx, 0xeb20, ctx->sp);
    /* NOP */
    /* 17:70ce */     /* NOP */
    /* LD ($ee00),SP */
    /* 17:70cf */     gb_write16(ctx, 0xee00, ctx->sp);
    /* NOP */
    /* 17:70d2 */     /* NOP */
    /* STOP */
    /* 17:70d3 */     gb_stop(ctx);
    /* RST $28 */
    /* 17:70d5 */     gb_push16(ctx, 0x70d6);
    ctx->pc = 0x28;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_70d6:
    /* NOP */
    /* 17:70d6 */     /* NOP */
    /* NOP */
    /* 17:70d7 */     /* NOP */
    /* LD ($00d0),SP */
    /* 17:70d8 */     gb_write16(ctx, 0x00d0, ctx->sp);
    /* LD ($d108),SP */
    /* 17:70db */     gb_write16(ctx, 0xd108, ctx->sp);
    /* NOP */
    /* 17:70de */     /* NOP */
    /* NOP */
    /* 17:70df */     /* NOP */
    /* STOP */
    /* 17:70e0 */     gb_stop(ctx);
    /* NOP */
    /* 17:70e2 */     /* NOP */
    /* LD ($cf10),SP */
    /* 17:70e3 */     gb_write16(ctx, 0xcf10, ctx->sp);
    /* NOP */
    /* 17:70e6 */     /* NOP */
    /* NOP */
    /* 17:70e7 */     /* NOP */
    /* JR -34 */
    /* 17:70e8 */     gb_tick(ctx, 12);
    ctx->pc = 0x70c8; return;
loc_70e1:
    /* ADC A,$00 */
    /* 17:70e1 */     gb_adc8(ctx, 0x00);
    /* LD ($cf10),SP */
    /* 17:70e3 */     gb_write16(ctx, 0xcf10, ctx->sp);
    /* NOP */
    /* 17:70e6 */     /* NOP */
    /* NOP */
    /* 17:70e7 */     /* NOP */
    /* JR -34 */
    /* 17:70e8 */     gb_tick(ctx, 12);
    ctx->pc = 0x70c8; return;
loc_70f1:
    /* LD ($0800),A */
    /* 17:70f1 */     gb_write8(ctx, 0x0800, ctx->a);
    /* JR NZ,-21 */
    /* 17:70f4 */     if (!ctx->f_z) {
        ctx->pc = 0x70e1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x70f6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_70f6:
    /* NOP */
    /* 17:70f6 */     /* NOP */
    /* LD A,$3c */
    /* 17:70f7 */     ctx->a = 0x3c;
    /* LD ($c3c0),A */
    /* 17:70f9 */     gb_write8(ctx, 0xc3c0, ctx->a);
    /* LDH A,($FF00+$97) */
    /* 17:70fc */     ctx->a = gb_read8(ctx, 0xff97);
    /* LD E,A */
    /* 17:70fe */     ctx->e = ctx->a;
    /* LDH A,($FF00+$ec) */
    /* 17:70ff */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB E */
    /* 17:7101 */     gb_sub8(ctx, ctx->e);
    /* LDH ($FF00+$ec),A */
    /* 17:7102 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 17:7104 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 17:7106 */     gb_and8(ctx, ctx->a);
    /* JR Z,5 */
    /* 17:7107 */     if (ctx->f_z) {
        ctx->pc = 0x710e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7109;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_7109:
    /* CALL $7153 */
    /* 17:7109 */     gb_push16(ctx, 0x710c);
    ctx->pc = 0x7153;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_710c:
    /* JR 36 */
    /* 17:710c */     gb_tick(ctx, 12);
    ctx->pc = 0x7132; return;
loc_710e:
    /* LDH A,($FF00+$e7) */
    /* 17:710e */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 17:7110 */     gb_rra(ctx);
    /* RRA */
    /* 17:7111 */     gb_rra(ctx);
    /* RRA */
    /* 17:7112 */     gb_rra(ctx);
    /* RRA */
    /* 17:7113 */     gb_rra(ctx);
    /* RRA */
    /* 17:7114 */     gb_rra(ctx);
    /* AND $03 */
    /* 17:7115 */     gb_and8(ctx, 0x03);
    /* RLA */
    /* 17:7117 */     gb_rla(ctx);
    /* RLA */
    /* 17:7118 */     gb_rla(ctx);
    /* RLA */
    /* 17:7119 */     gb_rla(ctx);
    /* AND $f8 */
    /* 17:711a */     gb_and8(ctx, 0xf8);
    /* LD E,A */
    /* 17:711c */     ctx->e = ctx->a;
    /* RLA */
    /* 17:711d */     gb_rla(ctx);
    /* RLA */
    /* 17:711e */     gb_rla(ctx);
    /* AND $e0 */
    /* 17:711f */     gb_and8(ctx, 0xe0);
    /* ADD A,E */
    /* 17:7121 */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 17:7122 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 17:7123 */     ctx->d = ctx->b;
    /* LD HL,$7057 */
    /* 17:7124 */     ctx->hl = 0x7057;
    /* ADD HL,DE */
    /* 17:7127 */     gb_add16(ctx, ctx->de);
    /* LD C,$0a */
    /* 17:7128 */     ctx->c = 0x0a;
    /* CALL $3cd7 */
    /* 17:712a */     gb_push16(ctx, 0x712d);
    ctx->pc = 0x3cd7;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
    return;
loc_712d:
    /* LD A,$0a */
    /* 17:712d */     ctx->a = 0x0a;
    /* CALL $3d97 */
    /* 17:712f */     gb_push16(ctx, 0x7132);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7132:
    /* LDH A,($FF00+$e7) */
    /* 17:7132 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $01 */
    /* 17:7134 */     gb_and8(ctx, 0x01);
    /* JR NZ,26 */
    /* 17:7136 */     if (!ctx->f_z) {
        ctx->pc = 0x7152;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7138;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7138:
    /* LD HL,$c240 */
    /* 17:7138 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 17:713b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$04 */
    /* 17:713c */     gb_write8(ctx, ctx->hl, 0x04);
    /* LD HL,$c250 */
    /* 17:713e */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 17:7141 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$ff */
    /* 17:7142 */     gb_write8(ctx, ctx->hl, 0xff);
    /* CALL $7db3 */
    /* 17:7144 */     gb_push16(ctx, 0x7147);
    ctx->pc = 0x7db3;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    return;
loc_7147:
    /* LDH A,($FF00+$ee) */
    /* 17:7147 */     ctx->a = gb_read8(ctx, 0xffee);
    /* CP $a8 */
    /* 17:7149 */     gb_cp8(ctx, 0xa8);
    /* RET C */
    /* 17:714b */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x714c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_714c:
    /* CALL $4cce */
    /* 17:714c */     gb_push16(ctx, 0x714f);
    ctx->pc = 0x4cce;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_714f:
    /* JP $7c48 */
    /* 17:714f */     gb_tick(ctx, 16);
    ctx->pc = 0x7c48; return;
loc_7152:
    /* RET */
    /* 17:7152 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7c48:
    /* LD HL,$c280 */
    /* 17:7c48 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 17:7c4b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 17:7c4c */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 17:7c4d */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 17:7153 */
void func_17_7153(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7153: goto loc_7153;
        default: break;
    }

loc_7153:
    /* LD HL,$de01 */
    /* 17:7153 */     ctx->hl = 0xde01;
    /* LD A,$20 */
    /* 17:7156 */     ctx->a = 0x20;
    /* LD (HL+),A */
    /* 17:7158 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:7158 */     ctx->hl++;
    /* LD A,$7d */
    /* 17:7159 */     ctx->a = 0x7d;
    /* LD (HL+),A */
    /* 17:715b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:715b */     ctx->hl++;
    /* LD A,$24 */
    /* 17:715c */     ctx->a = 0x24;
    /* LD (HL+),A */
    /* 17:715e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:715e */     ctx->hl++;
    /* LD A,$17 */
    /* 17:715f */     ctx->a = 0x17;
    /* LD (HL),A */
    /* 17:7161 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $0bd3 */
    /* 17:7162 */     gb_tick(ctx, 16);
    ctx->pc = 0x0bd3; return;
}

/* Function at 17:71d1 */
void func_17_71d1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x71d1: goto loc_71d1;
        case 0x71d6: goto loc_71d6;
        case 0x71de: goto loc_71de;
        case 0x71ec: goto loc_71ec;
        case 0x71f1: goto loc_71f1;
        case 0x7214: goto loc_7214;
        case 0x7219: goto loc_7219;
        case 0x721c: goto loc_721c;
        case 0x7222: goto loc_7222;
        case 0x722b: goto loc_722b;
        case 0x722c: goto loc_722c;
        case 0x7233: goto loc_7233;
        case 0x723e: goto loc_723e;
        case 0x7242: goto loc_7242;
        case 0x7243: goto loc_7243;
        case 0x7258: goto loc_7258;
        case 0x7c48: goto loc_7c48;
        default: break;
    }

loc_71d1:
    /* LD ($0300),SP */
    /* 17:71d1 */     gb_write16(ctx, 0x0300, ctx->sp);
    /* JR NZ,8 */
    /* 17:71d4 */     if (!ctx->f_z) {
        ctx->pc = 0x71de;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x71d6;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_71d6:
    /* LD A,($4010) */
    /* 17:71d6 */     ctx->a = gb_read8(ctx, 0x4010);
    /* NOP */
    /* 17:71d9 */     /* NOP */
    /* LD A,($4011) */
    /* 17:71da */     ctx->a = gb_read8(ctx, 0x4011);
    /* LD ($100e),SP */
    /* 17:71dd */     gb_write16(ctx, 0x100e, ctx->sp);
    /* LD H,B */
    /* 17:71e0 */     ctx->h = ctx->b;
    /* NOP */
    /* 17:71e1 */     /* NOP */
    /* LD C,$11 */
    /* 17:71e2 */     ctx->c = 0x11;
    /* LD H,B */
    /* 17:71e4 */     ctx->h = ctx->b;
    /* LD HL,$db57 */
    /* 17:71e5 */     ctx->hl = 0xdb57;
    /* LD A,(HL+) */
    /* 17:71e8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 17:71e8 */     ctx->hl++;
    /* OR (HL) */
    /* 17:71e9 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,45 */
    /* 17:71ea */     if (!ctx->f_z) {
        ctx->pc = 0x7219;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x71ec;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
    goto loc_71ec; /* fallthrough */
loc_71de:
    /* LD C,$10 */
    /* 17:71de */     ctx->c = 0x10;
    /* LD H,B */
    /* 17:71e0 */     ctx->h = ctx->b;
    /* NOP */
    /* 17:71e1 */     /* NOP */
    /* LD C,$11 */
    /* 17:71e2 */     ctx->c = 0x11;
    /* LD H,B */
    /* 17:71e4 */     ctx->h = ctx->b;
    /* LD HL,$db57 */
    /* 17:71e5 */     ctx->hl = 0xdb57;
    /* LD A,(HL+) */
    /* 17:71e8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 17:71e8 */     ctx->hl++;
    /* OR (HL) */
    /* 17:71e9 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,45 */
    /* 17:71ea */     if (!ctx->f_z) {
        ctx->pc = 0x7219;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x71ec;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_71ec:
    /* LDH A,($FF00+$fe) */
    /* 17:71ec */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 17:71ee */     gb_and8(ctx, ctx->a);
    /* JR NZ,82 */
    /* 17:71ef */     if (!ctx->f_z) {
        ctx->pc = 0x7243;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x71f1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_71f1:
    /* LD A,$1c */
    /* 17:71f1 */     ctx->a = 0x1c;
    /* LD ($db98),A */
    /* 17:71f3 */     gb_write8(ctx, 0xdb98, ctx->a);
    /* LD A,$3c */
    /* 17:71f6 */     ctx->a = 0x3c;
    /* LD ($c3c0),A */
    /* 17:71f8 */     gb_write8(ctx, 0xc3c0, ctx->a);
    /* LDH A,($FF00+$e7) */
    /* 17:71fb */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 17:71fd */     gb_rra(ctx);
    /* RRA */
    /* 17:71fe */     gb_rra(ctx);
    /* RRA */
    /* 17:71ff */     gb_rra(ctx);
    /* AND $03 */
    /* 17:7200 */     gb_and8(ctx, 0x03);
    /* RLA */
    /* 17:7202 */     gb_rla(ctx);
    /* RLA */
    /* 17:7203 */     gb_rla(ctx);
    /* RLA */
    /* 17:7204 */     gb_rla(ctx);
    /* RLA */
    /* 17:7205 */     gb_rla(ctx);
    /* RLA */
    /* 17:7206 */     gb_rla(ctx);
    /* AND $e0 */
    /* 17:7207 */     gb_and8(ctx, 0xe0);
    /* LD E,A */
    /* 17:7209 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 17:720a */     ctx->d = ctx->b;
    /* LD HL,$7165 */
    /* 17:720b */     ctx->hl = 0x7165;
    /* ADD HL,DE */
    /* 17:720e */     gb_add16(ctx, ctx->de);
    /* LD C,$08 */
    /* 17:720f */     ctx->c = 0x08;
    /* CALL $3cd7 */
    /* 17:7211 */     gb_push16(ctx, 0x7214);
    ctx->pc = 0x3cd7;
    gb_tick(ctx, 168);
    if (ctx->stopped) return;
    return;
loc_7214:
    /* LD A,$08 */
    /* 17:7214 */     ctx->a = 0x08;
    /* CALL $3d97 */
    /* 17:7216 */     gb_push16(ctx, 0x7219);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7219:
    /* CALL $7db3 */
    /* 17:7219 */     gb_push16(ctx, 0x721c);
    ctx->pc = 0x7db3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_721c:
    /* LDH A,($FF00+$e7) */
    /* 17:721c */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $0f */
    /* 17:721e */     gb_and8(ctx, 0x0f);
    /* JR NZ,10 */
    /* 17:7220 */     if (!ctx->f_z) {
        ctx->pc = 0x722c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7222;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7222:
    /* LD HL,$c250 */
    /* 17:7222 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 17:7225 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 17:7226 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $fc */
    /* 17:7227 */     gb_cp8(ctx, 0xfc);
    /* JR Z,1 */
    /* 17:7229 */     if (ctx->f_z) {
        ctx->pc = 0x722c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x722b;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_722b:
    /* DEC (HL) */
    /* 17:722b */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x722c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_722c:
    /* LDH A,($FF00+$ee) */
    /* 17:722c */     ctx->a = gb_read8(ctx, 0xffee);
    /* CP $a8 */
    /* 17:722e */     gb_cp8(ctx, 0xa8);
    /* JP Z,$7c48 */
    /* 17:7230 */     if (ctx->f_z) {
        ctx->pc = 0x7c48;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7233;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7233:
    /* LD HL,$c3d0 */
    /* 17:7233 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 17:7236 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 17:7237 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 17:7238 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 17:7239 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* AND $7f */
    /* 17:723a */     gb_and8(ctx, 0x7f);
    /* JR NZ,4 */
    /* 17:723c */     if (!ctx->f_z) {
        ctx->pc = 0x7242;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x723e;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_723e:
    /* LD A,$21 */
    /* 17:723e */     ctx->a = 0x21;
    /* LDH ($FF00+$f2),A */
    /* 17:7240 */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x7242;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7242:
    /* RET */
    /* 17:7242 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7243:
    /* LD HL,$de01 */
    /* 17:7243 */     ctx->hl = 0xde01;
    /* LD A,$27 */
    /* 17:7246 */     ctx->a = 0x27;
    /* LD (HL+),A */
    /* 17:7248 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:7248 */     ctx->hl++;
    /* LD ($dbaf),A */
    /* 17:7249 */     gb_write8(ctx, 0xdbaf, ctx->a);
    /* LD A,$78 */
    /* 17:724c */     ctx->a = 0x78;
    /* LD (HL+),A */
    /* 17:724e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:724e */     ctx->hl++;
    /* LD A,$54 */
    /* 17:724f */     ctx->a = 0x54;
    /* LD (HL+),A */
    /* 17:7251 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:7251 */     ctx->hl++;
    /* LD A,$17 */
    /* 17:7252 */     ctx->a = 0x17;
    /* LD (HL),A */
    /* 17:7254 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $0bd3 */
    /* 17:7255 */     gb_push16(ctx, 0x7258);
    ctx->pc = 0xbd3;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    return;
loc_7258:
    /* LD A,$17 */
    /* 17:7258 */     ctx->a = 0x17;
    /* LD ($dbaf),A */
    /* 17:725a */     gb_write8(ctx, 0xdbaf, ctx->a);
    /* RET */
    /* 17:725d */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_7c48:
    /* LD HL,$c280 */
    /* 17:7c48 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 17:7c4b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 17:7c4c */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 17:7c4d */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 17:7262 */
void func_17_7262(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7262: goto loc_7262;
        case 0x726c: goto loc_726c;
        default: break;
    }

loc_7262:
    /* LD ($4d00),SP */
    /* 17:7262 */     gb_write16(ctx, 0x4d00, ctx->sp);
    /* NOP */
    /* 17:7265 */     /* NOP */
    /* NOP */
    /* 17:7266 */     /* NOP */
    /* LD ($004e),SP */
    /* 17:7267 */     gb_write16(ctx, 0x004e, ctx->sp);
    /* LD ($4f08),SP */
    /* 17:726a */     gb_write16(ctx, 0x4f08, ctx->sp);
    /* NOP */
    /* 17:726d */     /* NOP */
    /* STOP */
    /* 17:726e */     gb_stop(ctx);
    /* LD H,B */
    /* 17:7270 */     ctx->h = ctx->b;
    /* NOP */
    /* 17:7271 */     /* NOP */
    /* JR -8 */
    /* 17:7272 */     gb_tick(ctx, 12);
    ctx->pc = 0x726c; return;
loc_726c:
    /* LD C,A */
    /* 17:726c */     ctx->c = ctx->a;
    /* NOP */
    /* 17:726d */     /* NOP */
    /* STOP */
    /* 17:726e */     gb_stop(ctx);
    /* LD H,B */
    /* 17:7270 */     ctx->h = ctx->b;
    /* NOP */
    /* 17:7271 */     /* NOP */
    /* JR -8 */
    /* 17:7272 */     gb_tick(ctx, 12);
    ctx->pc = 0x726c; return;
}

/* Function at 17:7274 */
void func_17_7274(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7274: goto loc_7274;
        case 0x727c: goto loc_727c;
        case 0x728c: goto loc_728c;
        case 0x7292: goto loc_7292;
        case 0x729c: goto loc_729c;
        default: break;
    }

loc_7274:
    /* LD H,C */
    /* 17:7274 */     ctx->h = ctx->c;
    /* NOP */
    /* 17:7275 */     /* NOP */
    /* STOP */
    /* 17:7276 */     gb_stop(ctx);
    /* LD H,D */
    /* 17:7278 */     ctx->h = ctx->d;
    /* NOP */
    /* 17:7279 */     /* NOP */
    /* JR 0 */
    /* 17:727a */     gb_tick(ctx, 12);
    ctx->pc = 0x727c; return;
loc_727c:
    /* LD H,E */
    /* 17:727c */     ctx->h = ctx->e;
    /* NOP */
    /* 17:727d */     /* NOP */
    /* STOP */
    /* 17:727e */     gb_stop(ctx);
    /* LD H,H */
    /* 17:7280 */     ctx->h = ctx->h;
    /* NOP */
    /* 17:7281 */     /* NOP */
    /* JR 8 */
    /* 17:7282 */     gb_tick(ctx, 12);
    ctx->pc = 0x728c; return;
loc_728c:
    /* LD H,A */
    /* 17:728c */     ctx->h = ctx->a;
    /* NOP */
    /* 17:728d */     /* NOP */
    /* NOP */
    /* 17:728e */     /* NOP */
    /* NOP */
    /* 17:728f */     /* NOP */
    /* LD C,H */
    /* 17:7290 */     ctx->c = ctx->h;
    /* NOP */
    /* 17:7291 */     /* NOP */
    ctx->pc = 0x7292;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7292:
    /* LD ($4d00),SP */
    /* 17:7292 */     gb_write16(ctx, 0x4d00, ctx->sp);
    /* NOP */
    /* 17:7295 */     /* NOP */
    /* NOP */
    /* 17:7296 */     /* NOP */
    /* LD ($004e),SP */
    /* 17:7297 */     gb_write16(ctx, 0x004e, ctx->sp);
    /* LD ($4f08),SP */
    /* 17:729a */     gb_write16(ctx, 0x4f08, ctx->sp);
    /* NOP */
    /* 17:729d */     /* NOP */
    /* STOP */
    /* 17:729e */     gb_stop(ctx);
    /* LD L,B */
    /* 17:72a0 */     ctx->l = ctx->b;
    /* NOP */
    /* 17:72a1 */     /* NOP */
    /* JR -8 */
    /* 17:72a2 */     gb_tick(ctx, 12);
    ctx->pc = 0x729c; return;
loc_729c:
    /* LD C,A */
    /* 17:729c */     ctx->c = ctx->a;
    /* NOP */
    /* 17:729d */     /* NOP */
    /* STOP */
    /* 17:729e */     gb_stop(ctx);
    /* LD L,B */
    /* 17:72a0 */     ctx->l = ctx->b;
    /* NOP */
    /* 17:72a1 */     /* NOP */
    /* JR -8 */
    /* 17:72a2 */     gb_tick(ctx, 12);
    ctx->pc = 0x729c; return;
}

/* Function at 17:7284 */
void func_17_7284(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7284: goto loc_7284;
        case 0x729c: goto loc_729c;
        default: break;
    }

loc_7284:
    /* LD H,L */
    /* 17:7284 */     ctx->h = ctx->l;
    /* NOP */
    /* 17:7285 */     /* NOP */
    /* STOP */
    /* 17:7286 */     gb_stop(ctx);
    /* LD H,(HL) */
    /* 17:7288 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 17:7289 */     /* NOP */
    /* JR 16 */
    /* 17:728a */     gb_tick(ctx, 12);
    ctx->pc = 0x729c; return;
loc_729c:
    /* LD C,A */
    /* 17:729c */     ctx->c = ctx->a;
    /* NOP */
    /* 17:729d */     /* NOP */
    /* STOP */
    /* 17:729e */     gb_stop(ctx);
    /* LD L,B */
    /* 17:72a0 */     ctx->l = ctx->b;
    /* NOP */
    /* 17:72a1 */     /* NOP */
    /* JR -8 */
    /* 17:72a2 */     gb_tick(ctx, 12);
    ctx->pc = 0x729c; return;
}

/* Function at 17:72a4 */
void func_17_72a4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x72a4: goto loc_72a4;
        case 0x72ac: goto loc_72ac;
        case 0x72bc: goto loc_72bc;
        case 0x72c2: goto loc_72c2;
        case 0x72cc: goto loc_72cc;
        default: break;
    }

loc_72a4:
    /* LD L,C */
    /* 17:72a4 */     ctx->l = ctx->c;
    /* NOP */
    /* 17:72a5 */     /* NOP */
    /* STOP */
    /* 17:72a6 */     gb_stop(ctx);
    /* LD L,D */
    /* 17:72a8 */     ctx->l = ctx->d;
    /* NOP */
    /* 17:72a9 */     /* NOP */
    /* JR 0 */
    /* 17:72aa */     gb_tick(ctx, 12);
    ctx->pc = 0x72ac; return;
loc_72ac:
    /* LD L,E */
    /* 17:72ac */     ctx->l = ctx->e;
    /* NOP */
    /* 17:72ad */     /* NOP */
    /* STOP */
    /* 17:72ae */     gb_stop(ctx);
    /* LD L,H */
    /* 17:72b0 */     ctx->l = ctx->h;
    /* NOP */
    /* 17:72b1 */     /* NOP */
    /* JR 8 */
    /* 17:72b2 */     gb_tick(ctx, 12);
    ctx->pc = 0x72bc; return;
loc_72bc:
    /* LD L,A */
    /* 17:72bc */     ctx->l = ctx->a;
    /* NOP */
    /* 17:72bd */     /* NOP */
    /* NOP */
    /* 17:72be */     /* NOP */
    /* NOP */
    /* 17:72bf */     /* NOP */
    /* LD C,H */
    /* 17:72c0 */     ctx->c = ctx->h;
    /* NOP */
    /* 17:72c1 */     /* NOP */
    ctx->pc = 0x72c2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_72c2:
    /* LD ($4d00),SP */
    /* 17:72c2 */     gb_write16(ctx, 0x4d00, ctx->sp);
    /* NOP */
    /* 17:72c5 */     /* NOP */
    /* NOP */
    /* 17:72c6 */     /* NOP */
    /* LD ($004e),SP */
    /* 17:72c7 */     gb_write16(ctx, 0x004e, ctx->sp);
    /* LD ($4f08),SP */
    /* 17:72ca */     gb_write16(ctx, 0x4f08, ctx->sp);
    /* NOP */
    /* 17:72cd */     /* NOP */
    /* STOP */
    /* 17:72ce */     gb_stop(ctx);
    /* LD (HL),B */
    /* 17:72d0 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* NOP */
    /* 17:72d1 */     /* NOP */
    /* JR -8 */
    /* 17:72d2 */     gb_tick(ctx, 12);
    ctx->pc = 0x72cc; return;
loc_72cc:
    /* LD C,A */
    /* 17:72cc */     ctx->c = ctx->a;
    /* NOP */
    /* 17:72cd */     /* NOP */
    /* STOP */
    /* 17:72ce */     gb_stop(ctx);
    /* LD (HL),B */
    /* 17:72d0 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* NOP */
    /* 17:72d1 */     /* NOP */
    /* JR -8 */
    /* 17:72d2 */     gb_tick(ctx, 12);
    ctx->pc = 0x72cc; return;
}

/* Function at 17:72b4 */
void func_17_72b4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x72b4: goto loc_72b4;
        case 0x72cc: goto loc_72cc;
        default: break;
    }

loc_72b4:
    /* LD L,L */
    /* 17:72b4 */     ctx->l = ctx->l;
    /* NOP */
    /* 17:72b5 */     /* NOP */
    /* STOP */
    /* 17:72b6 */     gb_stop(ctx);
    /* LD L,(HL) */
    /* 17:72b8 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 17:72b9 */     /* NOP */
    /* JR 16 */
    /* 17:72ba */     gb_tick(ctx, 12);
    ctx->pc = 0x72cc; return;
loc_72cc:
    /* LD C,A */
    /* 17:72cc */     ctx->c = ctx->a;
    /* NOP */
    /* 17:72cd */     /* NOP */
    /* STOP */
    /* 17:72ce */     gb_stop(ctx);
    /* LD (HL),B */
    /* 17:72d0 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* NOP */
    /* 17:72d1 */     /* NOP */
    /* JR -8 */
    /* 17:72d2 */     gb_tick(ctx, 12);
    ctx->pc = 0x72cc; return;
}

/* Function at 17:72d4 */
void func_17_72d4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x72d4: goto loc_72d4;
        case 0x72dc: goto loc_72dc;
        case 0x72ec: goto loc_72ec;
        case 0x72f2: goto loc_72f2;
        case 0x72fc: goto loc_72fc;
        default: break;
    }

loc_72d4:
    /* LD (HL),C */
    /* 17:72d4 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* NOP */
    /* 17:72d5 */     /* NOP */
    /* STOP */
    /* 17:72d6 */     gb_stop(ctx);
    /* LD (HL),D */
    /* 17:72d8 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* NOP */
    /* 17:72d9 */     /* NOP */
    /* JR 0 */
    /* 17:72da */     gb_tick(ctx, 12);
    ctx->pc = 0x72dc; return;
loc_72dc:
    /* LD (HL),E */
    /* 17:72dc */     gb_write8(ctx, ctx->hl, ctx->e);
    /* NOP */
    /* 17:72dd */     /* NOP */
    /* STOP */
    /* 17:72de */     gb_stop(ctx);
    /* LD (HL),H */
    /* 17:72e0 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* NOP */
    /* 17:72e1 */     /* NOP */
    /* JR 8 */
    /* 17:72e2 */     gb_tick(ctx, 12);
    ctx->pc = 0x72ec; return;
loc_72ec:
    /* LD (HL),A */
    /* 17:72ec */     gb_write8(ctx, ctx->hl, ctx->a);
    /* NOP */
    /* 17:72ed */     /* NOP */
    /* NOP */
    /* 17:72ee */     /* NOP */
    /* NOP */
    /* 17:72ef */     /* NOP */
    /* LD C,H */
    /* 17:72f0 */     ctx->c = ctx->h;
    /* NOP */
    /* 17:72f1 */     /* NOP */
    ctx->pc = 0x72f2;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_72f2:
    /* LD ($4d00),SP */
    /* 17:72f2 */     gb_write16(ctx, 0x4d00, ctx->sp);
    /* NOP */
    /* 17:72f5 */     /* NOP */
    /* NOP */
    /* 17:72f6 */     /* NOP */
    /* LD ($004e),SP */
    /* 17:72f7 */     gb_write16(ctx, 0x004e, ctx->sp);
    /* LD ($4f08),SP */
    /* 17:72fa */     gb_write16(ctx, 0x4f08, ctx->sp);
    /* NOP */
    /* 17:72fd */     /* NOP */
    /* STOP */
    /* 17:72fe */     gb_stop(ctx);
    /* LD A,B */
    /* 17:7300 */     ctx->a = ctx->b;
    /* NOP */
    /* 17:7301 */     /* NOP */
    /* JR -8 */
    /* 17:7302 */     gb_tick(ctx, 12);
    ctx->pc = 0x72fc; return;
loc_72fc:
    /* LD C,A */
    /* 17:72fc */     ctx->c = ctx->a;
    /* NOP */
    /* 17:72fd */     /* NOP */
    /* STOP */
    /* 17:72fe */     gb_stop(ctx);
    /* LD A,B */
    /* 17:7300 */     ctx->a = ctx->b;
    /* NOP */
    /* 17:7301 */     /* NOP */
    /* JR -8 */
    /* 17:7302 */     gb_tick(ctx, 12);
    ctx->pc = 0x72fc; return;
}

/* Function at 17:72e4 */
void func_17_72e4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x72e4: goto loc_72e4;
        case 0x72fc: goto loc_72fc;
        default: break;
    }

loc_72e4:
    /* LD (HL),L */
    /* 17:72e4 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* NOP */
    /* 17:72e5 */     /* NOP */
    /* STOP */
    /* 17:72e6 */     gb_stop(ctx);
    /* HALT */
    /* 17:72e8 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x72e9;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x72e9;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* NOP */
    /* 17:72e9 */     /* NOP */
    /* JR 16 */
    /* 17:72ea */     gb_tick(ctx, 12);
    ctx->pc = 0x72fc; return;
loc_72fc:
    /* LD C,A */
    /* 17:72fc */     ctx->c = ctx->a;
    /* NOP */
    /* 17:72fd */     /* NOP */
    /* STOP */
    /* 17:72fe */     gb_stop(ctx);
    /* LD A,B */
    /* 17:7300 */     ctx->a = ctx->b;
    /* NOP */
    /* 17:7301 */     /* NOP */
    /* JR -8 */
    /* 17:7302 */     gb_tick(ctx, 12);
    ctx->pc = 0x72fc; return;
}

/* Function at 17:7304 */
void func_17_7304(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7304: goto loc_7304;
        case 0x730c: goto loc_730c;
        case 0x731c: goto loc_731c;
        case 0x7329: goto loc_7329;
        case 0x732c: goto loc_732c;
        case 0x7331: goto loc_7331;
        case 0x7332: goto loc_7332;
        case 0x7335: goto loc_7335;
        case 0x7350: goto loc_7350;
        case 0x736d: goto loc_736d;
        case 0x7372: goto loc_7372;
        case 0x7373: goto loc_7373;
        default: break;
    }

loc_7304:
    /* LD A,C */
    /* 17:7304 */     ctx->a = ctx->c;
    /* NOP */
    /* 17:7305 */     /* NOP */
    /* STOP */
    /* 17:7306 */     gb_stop(ctx);
    /* LD A,D */
    /* 17:7308 */     ctx->a = ctx->d;
    /* NOP */
    /* 17:7309 */     /* NOP */
    /* JR 0 */
    /* 17:730a */     gb_tick(ctx, 12);
    ctx->pc = 0x730c; return;
loc_730c:
    /* LD A,E */
    /* 17:730c */     ctx->a = ctx->e;
    /* NOP */
    /* 17:730d */     /* NOP */
    /* STOP */
    /* 17:730e */     gb_stop(ctx);
    /* LD A,H */
    /* 17:7310 */     ctx->a = ctx->h;
    /* NOP */
    /* 17:7311 */     /* NOP */
    /* JR 8 */
    /* 17:7312 */     gb_tick(ctx, 12);
    ctx->pc = 0x731c; return;
loc_731c:
    /* LD A,A */
    /* 17:731c */     ctx->a = ctx->a;
    /* NOP */
    /* 17:731d */     /* NOP */
    /* LD A,$3c */
    /* 17:731e */     ctx->a = 0x3c;
    /* LD ($c3c0),A */
    /* 17:7320 */     gb_write8(ctx, 0xc3c0, ctx->a);
    /* LDH A,($FF00+$e7) */
    /* 17:7323 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 17:7325 */     gb_and8(ctx, 0x03);
    /* JR NZ,12 */
    /* 17:7327 */     if (!ctx->f_z) {
        ctx->pc = 0x7335;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7329;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_7329:
    /* LD A,($d00f) */
    /* 17:7329 */     ctx->a = gb_read8(ctx, 0xd00f);
    ctx->pc = 0x732c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_732c:
    /* INC A */
    /* 17:732c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP $31 */
    /* 17:732d */     gb_cp8(ctx, 0x31);
    /* JR C,1 */
    /* 17:732f */     if (ctx->f_c) {
        ctx->pc = 0x7332;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7331;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7331:
    /* XOR A */
    /* 17:7331 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x7332;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7332:
    /* LD ($d00f),A */
    /* 17:7332 */     gb_write8(ctx, 0xd00f, ctx->a);
    ctx->pc = 0x7335;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7335:
    /* LD A,($d00f) */
    /* 17:7335 */     ctx->a = gb_read8(ctx, 0xd00f);
    /* LD E,A */
    /* 17:7338 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 17:7339 */     ctx->d = ctx->b;
    /* LD HL,$7633 */
    /* 17:733a */     ctx->hl = 0x7633;
    /* ADD HL,DE */
    /* 17:733d */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$97) */
    /* 17:733e */     ctx->a = gb_read8(ctx, 0xff97);
    /* LD D,A */
    /* 17:7340 */     ctx->d = ctx->a;
    /* LD A,(HL) */
    /* 17:7341 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SRA r */
    /* 17:7342 */     ctx->a = gb_sra(ctx, ctx->a);
    /* LD E,A */
    /* 17:7344 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$ec) */
    /* 17:7345 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,E */
    /* 17:7347 */     gb_add8(ctx, ctx->e);
    /* SUB D */
    /* 17:7348 */     gb_sub8(ctx, ctx->d);
    /* LDH ($FF00+$ec),A */
    /* 17:7349 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 17:734b */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 17:734d */     gb_and8(ctx, ctx->a);
    /* JR NZ,35 */
    /* 17:734e */     if (!ctx->f_z) {
        ctx->pc = 0x7373;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7350;
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
loc_7350:
    /* LDH A,($FF00+$e7) */
    /* 17:7350 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 17:7352 */     gb_rra(ctx);
    /* RRA */
    /* 17:7353 */     gb_rra(ctx);
    /* RRA */
    /* 17:7354 */     gb_rra(ctx);
    /* AND $03 */
    /* 17:7355 */     gb_and8(ctx, 0x03);
    /* RLA */
    /* 17:7357 */     gb_rla(ctx);
    /* RLA */
    /* 17:7358 */     gb_rla(ctx);
    /* RLA */
    /* 17:7359 */     gb_rla(ctx);
    /* RLA */
    /* 17:735a */     gb_rla(ctx);
    /* AND $f0 */
    /* 17:735b */     gb_and8(ctx, 0xf0);
    /* LD E,A */
    /* 17:735d */     ctx->e = ctx->a;
    /* RLA */
    /* 17:735e */     gb_rla(ctx);
    /* AND $e0 */
    /* 17:735f */     gb_and8(ctx, 0xe0);
    /* ADD A,E */
    /* 17:7361 */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 17:7362 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 17:7363 */     ctx->d = ctx->b;
    /* LD HL,$725e */
    /* 17:7364 */     ctx->hl = 0x725e;
    /* ADD HL,DE */
    /* 17:7367 */     gb_add16(ctx, ctx->de);
    /* LD C,$0c */
    /* 17:7368 */     ctx->c = 0x0c;
    /* CALL $3cd7 */
    /* 17:736a */     gb_push16(ctx, 0x736d);
    ctx->pc = 0x3cd7;
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
    return;
loc_736d:
    /* LD A,$0c */
    /* 17:736d */     ctx->a = 0x0c;
    /* CALL $3d97 */
    /* 17:736f */     gb_push16(ctx, 0x7372);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7372:
    /* RET */
    /* 17:7372 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7373:
    /* LD HL,$de01 */
    /* 17:7373 */     ctx->hl = 0xde01;
    /* LD A,$27 */
    /* 17:7376 */     ctx->a = 0x27;
    /* LD (HL+),A */
    /* 17:7378 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:7378 */     ctx->hl++;
    /* LD A,$78 */
    /* 17:7379 */     ctx->a = 0x78;
    /* LD (HL+),A */
    /* 17:737b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:737b */     ctx->hl++;
    /* LD A,$2e */
    /* 17:737c */     ctx->a = 0x2e;
    /* LD (HL+),A */
    /* 17:737e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:737e */     ctx->hl++;
    /* LD A,$17 */
    /* 17:737f */     ctx->a = 0x17;
    /* LD (HL),A */
    /* 17:7381 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $0bd3 */
    /* 17:7382 */     gb_tick(ctx, 16);
    ctx->pc = 0x0bd3; return;
}

/* Function at 17:7314 */
void func_17_7314(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7314: goto loc_7314;
        case 0x732c: goto loc_732c;
        case 0x7331: goto loc_7331;
        case 0x7332: goto loc_7332;
        case 0x7335: goto loc_7335;
        case 0x7350: goto loc_7350;
        case 0x736d: goto loc_736d;
        case 0x7372: goto loc_7372;
        case 0x7373: goto loc_7373;
        default: break;
    }

loc_7314:
    /* LD A,L */
    /* 17:7314 */     ctx->a = ctx->l;
    /* NOP */
    /* 17:7315 */     /* NOP */
    /* STOP */
    /* 17:7316 */     gb_stop(ctx);
    /* LD A,(HL) */
    /* 17:7318 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 17:7319 */     /* NOP */
    /* JR 16 */
    /* 17:731a */     gb_tick(ctx, 12);
    ctx->pc = 0x732c; return;
loc_732c:
    /* INC A */
    /* 17:732c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP $31 */
    /* 17:732d */     gb_cp8(ctx, 0x31);
    /* JR C,1 */
    /* 17:732f */     if (ctx->f_c) {
        ctx->pc = 0x7332;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7331;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7331:
    /* XOR A */
    /* 17:7331 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x7332;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7332:
    /* LD ($d00f),A */
    /* 17:7332 */     gb_write8(ctx, 0xd00f, ctx->a);
    ctx->pc = 0x7335;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7335:
    /* LD A,($d00f) */
    /* 17:7335 */     ctx->a = gb_read8(ctx, 0xd00f);
    /* LD E,A */
    /* 17:7338 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 17:7339 */     ctx->d = ctx->b;
    /* LD HL,$7633 */
    /* 17:733a */     ctx->hl = 0x7633;
    /* ADD HL,DE */
    /* 17:733d */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$97) */
    /* 17:733e */     ctx->a = gb_read8(ctx, 0xff97);
    /* LD D,A */
    /* 17:7340 */     ctx->d = ctx->a;
    /* LD A,(HL) */
    /* 17:7341 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SRA r */
    /* 17:7342 */     ctx->a = gb_sra(ctx, ctx->a);
    /* LD E,A */
    /* 17:7344 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$ec) */
    /* 17:7345 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,E */
    /* 17:7347 */     gb_add8(ctx, ctx->e);
    /* SUB D */
    /* 17:7348 */     gb_sub8(ctx, ctx->d);
    /* LDH ($FF00+$ec),A */
    /* 17:7349 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 17:734b */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 17:734d */     gb_and8(ctx, ctx->a);
    /* JR NZ,35 */
    /* 17:734e */     if (!ctx->f_z) {
        ctx->pc = 0x7373;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7350;
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
loc_7350:
    /* LDH A,($FF00+$e7) */
    /* 17:7350 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 17:7352 */     gb_rra(ctx);
    /* RRA */
    /* 17:7353 */     gb_rra(ctx);
    /* RRA */
    /* 17:7354 */     gb_rra(ctx);
    /* AND $03 */
    /* 17:7355 */     gb_and8(ctx, 0x03);
    /* RLA */
    /* 17:7357 */     gb_rla(ctx);
    /* RLA */
    /* 17:7358 */     gb_rla(ctx);
    /* RLA */
    /* 17:7359 */     gb_rla(ctx);
    /* RLA */
    /* 17:735a */     gb_rla(ctx);
    /* AND $f0 */
    /* 17:735b */     gb_and8(ctx, 0xf0);
    /* LD E,A */
    /* 17:735d */     ctx->e = ctx->a;
    /* RLA */
    /* 17:735e */     gb_rla(ctx);
    /* AND $e0 */
    /* 17:735f */     gb_and8(ctx, 0xe0);
    /* ADD A,E */
    /* 17:7361 */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 17:7362 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 17:7363 */     ctx->d = ctx->b;
    /* LD HL,$725e */
    /* 17:7364 */     ctx->hl = 0x725e;
    /* ADD HL,DE */
    /* 17:7367 */     gb_add16(ctx, ctx->de);
    /* LD C,$0c */
    /* 17:7368 */     ctx->c = 0x0c;
    /* CALL $3cd7 */
    /* 17:736a */     gb_push16(ctx, 0x736d);
    ctx->pc = 0x3cd7;
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
    return;
loc_736d:
    /* LD A,$0c */
    /* 17:736d */     ctx->a = 0x0c;
    /* CALL $3d97 */
    /* 17:736f */     gb_push16(ctx, 0x7372);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7372:
    /* RET */
    /* 17:7372 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7373:
    /* LD HL,$de01 */
    /* 17:7373 */     ctx->hl = 0xde01;
    /* LD A,$27 */
    /* 17:7376 */     ctx->a = 0x27;
    /* LD (HL+),A */
    /* 17:7378 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:7378 */     ctx->hl++;
    /* LD A,$78 */
    /* 17:7379 */     ctx->a = 0x78;
    /* LD (HL+),A */
    /* 17:737b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:737b */     ctx->hl++;
    /* LD A,$2e */
    /* 17:737c */     ctx->a = 0x2e;
    /* LD (HL+),A */
    /* 17:737e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:737e */     ctx->hl++;
    /* LD A,$17 */
    /* 17:737f */     ctx->a = 0x17;
    /* LD (HL),A */
    /* 17:7381 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $0bd3 */
    /* 17:7382 */     gb_tick(ctx, 16);
    ctx->pc = 0x0bd3; return;
}

/* Function at 17:738a */
void func_17_738a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x738a: goto loc_738a;
        case 0x739a: goto loc_739a;
        case 0x739c: goto loc_739c;
        case 0x73a6: goto loc_73a6;
        case 0x73a7: goto loc_73a7;
        case 0x73a8: goto loc_73a8;
        case 0x73ab: goto loc_73ab;
        case 0x73ad: goto loc_73ad;
        case 0x73af: goto loc_73af;
        case 0x73b3: goto loc_73b3;
        case 0x73b7: goto loc_73b7;
        case 0x73b9: goto loc_73b9;
        case 0x73bb: goto loc_73bb;
        case 0x73bf: goto loc_73bf;
        case 0x73c1: goto loc_73c1;
        case 0x73c3: goto loc_73c3;
        case 0x73c6: goto loc_73c6;
        case 0x73c7: goto loc_73c7;
        case 0x73c8: goto loc_73c8;
        case 0x73cb: goto loc_73cb;
        case 0x73d1: goto loc_73d1;
        case 0x73d3: goto loc_73d3;
        case 0x73df: goto loc_73df;
        case 0x73e1: goto loc_73e1;
        case 0x73e4: goto loc_73e4;
        case 0x73e8: goto loc_73e8;
        case 0x73e9: goto loc_73e9;
        case 0x73eb: goto loc_73eb;
        case 0x73ec: goto loc_73ec;
        case 0x73f4: goto loc_73f4;
        case 0x73f7: goto loc_73f7;
        case 0x7403: goto loc_7403;
        case 0x7405: goto loc_7405;
        case 0x7407: goto loc_7407;
        case 0x740b: goto loc_740b;
        case 0x740e: goto loc_740e;
        case 0x740f: goto loc_740f;
        case 0x7410: goto loc_7410;
        case 0x7411: goto loc_7411;
        case 0x7412: goto loc_7412;
        case 0x7417: goto loc_7417;
        case 0x741e: goto loc_741e;
        case 0x7423: goto loc_7423;
        case 0x7424: goto loc_7424;
        case 0x7425: goto loc_7425;
        case 0x7427: goto loc_7427;
        case 0x742a: goto loc_742a;
        case 0x742b: goto loc_742b;
        case 0x742e: goto loc_742e;
        case 0x742f: goto loc_742f;
        case 0x7430: goto loc_7430;
        case 0x7431: goto loc_7431;
        case 0x7437: goto loc_7437;
        case 0x7443: goto loc_7443;
        case 0x7445: goto loc_7445;
        case 0x7447: goto loc_7447;
        case 0x744b: goto loc_744b;
        case 0x744e: goto loc_744e;
        case 0x744f: goto loc_744f;
        case 0x7450: goto loc_7450;
        case 0x7451: goto loc_7451;
        case 0x7457: goto loc_7457;
        case 0x7463: goto loc_7463;
        case 0x7466: goto loc_7466;
        case 0x7468: goto loc_7468;
        case 0x7470: goto loc_7470;
        case 0x7475: goto loc_7475;
        case 0x7476: goto loc_7476;
        case 0x7478: goto loc_7478;
        case 0x748f: goto loc_748f;
        case 0x7494: goto loc_7494;
        case 0x7495: goto loc_7495;
        default: break;
    }

loc_738a:
    /* LD ($0002),SP */
    /* 17:738a */     gb_write16(ctx, 0x0002, ctx->sp);
    /* NOP */
    /* 17:738d */     /* NOP */
    /* STOP */
    /* 17:738e */     gb_stop(ctx);
    /* NOP */
    /* 17:7390 */     /* NOP */
    /* NOP */
    /* 17:7391 */     /* NOP */
    /* JR 6 */
    /* 17:7392 */     gb_tick(ctx, 12);
    ctx->pc = 0x739a; return;
loc_739a:
    /* JR Z,10 */
    /* 17:739a */     if (ctx->f_z) {
        ctx->pc = 0x73a6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x739c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_739c:
    /* NOP */
    /* 17:739c */     /* NOP */
    /* STOP */
    /* 17:739d */     gb_stop(ctx);
    /* INC D */
    /* 17:739f */     ctx->d = gb_inc8(ctx, ctx->d);
    /* NOP */
    /* 17:73a0 */     /* NOP */
    /* STOP */
    /* 17:73a1 */     gb_stop(ctx);
    /* LD D,$00 */
    /* 17:73a3 */     ctx->d = 0x00;
    /* JR NZ,32 */
    /* 17:73a5 */     if (!ctx->f_z) {
        ctx->pc = 0x73c7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x73a7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    goto loc_73a7; /* fallthrough */
loc_73a6:
    /* JR NZ,30 */
    /* 17:73a6 */     if (!ctx->f_z) {
        ctx->pc = 0x73c6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x73a8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_73a8; /* fallthrough */
loc_73a7:
    /* LD E,$00 */
    /* 17:73a7 */     ctx->e = 0x00;
    /* JR NZ,40 */
    /* 17:73a9 */     if (!ctx->f_z) {
        ctx->pc = 0x73d3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x73ab;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    goto loc_73ab; /* fallthrough */
loc_73a8:
    /* NOP */
    /* 17:73a8 */     /* NOP */
    /* JR NZ,40 */
    /* 17:73a9 */     if (!ctx->f_z) {
        ctx->pc = 0x73d3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x73ab;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_73ab:
    /* JR NZ,0 */
    /* 17:73ab */     if (!ctx->f_z) {
        ctx->pc = 0x73ad;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x73ad;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_73ad:
    /* JR NC,0 */
    /* 17:73ad */     if (!ctx->f_c) {
        ctx->pc = 0x73af;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x73af;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_73af:
    /* LD D,B */
    /* 17:73af */     ctx->d = ctx->b;
    /* NOP */
    /* 17:73b0 */     /* NOP */
    /* JR NC,8 */
    /* 17:73b1 */     if (!ctx->f_c) {
        ctx->pc = 0x73bb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x73b3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_73b3:
    /* LD (HL+),A */
    /* 17:73b3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:73b3 */     ctx->hl++;
    /* NOP */
    /* 17:73b4 */     /* NOP */
    /* JR NC,16 */
    /* 17:73b5 */     if (!ctx->f_c) {
        ctx->pc = 0x73c7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x73b7;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_73b7:
    /* INC H */
    /* 17:73b7 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* NOP */
    /* 17:73b8 */     /* NOP */
    ctx->pc = 0x73b9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_73b9:
    /* JR NC,24 */
    /* 17:73b9 */     if (!ctx->f_c) {
        ctx->pc = 0x73d3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x73bb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_73bb:
    /* LD H,$00 */
    /* 17:73bb */     ctx->h = 0x00;
    /* JR NC,32 */
    /* 17:73bd */     if (!ctx->f_c) {
        ctx->pc = 0x73df;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x73bf;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_73bf:
    /* JR Z,0 */
    /* 17:73bf */     if (ctx->f_z) {
        ctx->pc = 0x73c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x73c1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_73c1:
    /* JR NC,40 */
    /* 17:73c1 */     if (!ctx->f_c) {
        ctx->pc = 0x73eb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x73c3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_73c3:
    /* LD A,(HL+) */
    /* 17:73c3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 17:73c3 */     ctx->hl++;
    /* NOP */
    /* 17:73c4 */     /* NOP */
    /* JR NC,48 */
    /* 17:73c5 */     if (!ctx->f_c) {
        ctx->pc = 0x73f7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x73c7;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    goto loc_73c7; /* fallthrough */
loc_73c6:
    /* JR NC,44 */
    /* 17:73c6 */     if (!ctx->f_c) {
        ctx->pc = 0x73f4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x73c8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_73c8; /* fallthrough */
loc_73c7:
    /* INC L */
    /* 17:73c7 */     ctx->l = gb_inc8(ctx, ctx->l);
    ctx->pc = 0x73c8;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_73c8:
    /* NOP */
    /* 17:73c8 */     /* NOP */
    /* JR NC,56 */
    /* 17:73c9 */     if (!ctx->f_c) {
        ctx->pc = 0x7403;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x73cb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_73cb:
    /* LD L,$00 */
    /* 17:73cb */     ctx->l = 0x00;
    /* LD B,B */
    /* 17:73cd */     ctx->b = ctx->b;
    /* NOP */
    /* 17:73ce */     /* NOP */
    /* JR NC,0 */
    /* 17:73cf */     if (!ctx->f_c) {
        ctx->pc = 0x73d1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x73d1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_73d1:
    /* LD B,B */
    /* 17:73d1 */     ctx->b = ctx->b;
    /* LD ($0032),SP */
    /* 17:73d2 */     gb_write16(ctx, 0x0032, ctx->sp);
    /* LD B,B */
    /* 17:73d5 */     ctx->b = ctx->b;
    /* STOP */
    /* 17:73d6 */     gb_stop(ctx);
    /* NOP */
    /* 17:73d8 */     /* NOP */
    /* LD B,B */
    /* 17:73d9 */     ctx->b = ctx->b;
    /* JR 54 */
    /* 17:73da */     gb_tick(ctx, 12);
    ctx->pc = 0x7412; return;
loc_73d3:
    /* LD (HL-),A */
    /* 17:73d3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:73d3 */     ctx->hl--;
    /* NOP */
    /* 17:73d4 */     /* NOP */
    /* LD B,B */
    /* 17:73d5 */     ctx->b = ctx->b;
    /* STOP */
    /* 17:73d6 */     gb_stop(ctx);
    /* NOP */
    /* 17:73d8 */     /* NOP */
    /* LD B,B */
    /* 17:73d9 */     ctx->b = ctx->b;
    /* JR 54 */
    /* 17:73da */     gb_tick(ctx, 12);
    ctx->pc = 0x7412; return;
loc_73df:
    /* JR C,0 */
    /* 17:73df */     if (ctx->f_c) {
        ctx->pc = 0x73e1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x73e1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_73e1:
    /* LD B,B */
    /* 17:73e1 */     ctx->b = ctx->b;
    /* JR Z,58 */
    /* 17:73e2 */     if (ctx->f_z) {
        ctx->pc = 0x741e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x73e4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_73e4:
    /* NOP */
    /* 17:73e4 */     /* NOP */
    /* LD B,B */
    /* 17:73e5 */     ctx->b = ctx->b;
    /* JR NC,60 */
    /* 17:73e6 */     if (!ctx->f_c) {
        ctx->pc = 0x7424;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x73e8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_73e8:
    /* NOP */
    /* 17:73e8 */     /* NOP */
    ctx->pc = 0x73e9;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_73e9:
    /* LD B,B */
    /* 17:73e9 */     ctx->b = ctx->b;
    /* JR C,62 */
    /* 17:73ea */     if (ctx->f_c) {
        ctx->pc = 0x742a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x73ec;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_73ec; /* fallthrough */
loc_73eb:
    /* LD A,$00 */
    /* 17:73eb */     ctx->a = 0x00;
    /* LD B,B */
    /* 17:73ed */     ctx->b = ctx->b;
    /* LD B,B */
    /* 17:73ee */     ctx->b = ctx->b;
    /* LD B,B */
    /* 17:73ef */     ctx->b = ctx->b;
    /* NOP */
    /* 17:73f0 */     /* NOP */
    /* STOP */
    /* 17:73f1 */     gb_stop(ctx);
    /* INC C */
    /* 17:73f3 */     ctx->c = gb_inc8(ctx, ctx->c);
    ctx->pc = 0x73f4;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    goto loc_73f4; /* fallthrough */
loc_73ec:
    /* NOP */
    /* 17:73ec */     /* NOP */
    /* LD B,B */
    /* 17:73ed */     ctx->b = ctx->b;
    /* LD B,B */
    /* 17:73ee */     ctx->b = ctx->b;
    /* LD B,B */
    /* 17:73ef */     ctx->b = ctx->b;
    /* NOP */
    /* 17:73f0 */     /* NOP */
    /* STOP */
    /* 17:73f1 */     gb_stop(ctx);
    /* INC C */
    /* 17:73f3 */     ctx->c = gb_inc8(ctx, ctx->c);
    ctx->pc = 0x73f4;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_73f4:
    /* NOP */
    /* 17:73f4 */     /* NOP */
    /* STOP */
    /* 17:73f5 */     gb_stop(ctx);
loc_73f7:
    /* LD C,$00 */
    /* 17:73f7 */     ctx->c = 0x00;
    /* STOP */
    /* 17:73f9 */     gb_stop(ctx);
    /* STOP */
    /* 17:73fb */     gb_stop(ctx);
    /* STOP */
    /* 17:73fd */     gb_stop(ctx);
    /* LD (DE),A */
    /* 17:73ff */     gb_write8(ctx, ctx->de, ctx->a);
    /* NOP */
    /* 17:7400 */     /* NOP */
    /* JR NZ,8 */
    /* 17:7401 */     if (!ctx->f_z) {
        ctx->pc = 0x740b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7403;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7403:
    /* JR 0 */
    /* 17:7403 */     gb_tick(ctx, 12);
    ctx->pc = 0x7405; return;
loc_7405:
    /* JR NZ,16 */
    /* 17:7405 */     if (!ctx->f_z) {
        ctx->pc = 0x7417;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7407;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7407:
    /* LD A,(DE) */
    /* 17:7407 */     ctx->a = gb_read8(ctx, ctx->de);
    /* NOP */
    /* 17:7408 */     /* NOP */
    /* JR NZ,24 */
    /* 17:7409 */     if (!ctx->f_z) {
        ctx->pc = 0x7423;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x740b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_740b:
    /* INC E */
    /* 17:740b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 17:740c */     /* NOP */
    /* RST $38 */
    /* 17:740d */     gb_push16(ctx, 0x740e);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_740e:
    /* RST $38 */
    /* 17:740e */     gb_push16(ctx, 0x740f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_740f:
    /* RST $38 */
    /* 17:740f */     gb_push16(ctx, 0x7410);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7410:
    /* RST $38 */
    /* 17:7410 */     gb_push16(ctx, 0x7411);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7411:
    /* STOP */
    /* 17:7411 */     gb_stop(ctx);
    /* INC C */
    /* 17:7413 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 17:7414 */     /* NOP */
    /* STOP */
    /* 17:7415 */     gb_stop(ctx);
    goto loc_7417; /* fallthrough */
loc_7412:
    /* NOP */
    /* 17:7412 */     /* NOP */
    /* INC C */
    /* 17:7413 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 17:7414 */     /* NOP */
    /* STOP */
    /* 17:7415 */     gb_stop(ctx);
loc_7417:
    /* LD B,D */
    /* 17:7417 */     ctx->b = ctx->d;
    /* NOP */
    /* 17:7418 */     /* NOP */
    /* STOP */
    /* 17:7419 */     gb_stop(ctx);
    /* LD B,H */
    /* 17:741b */     ctx->b = ctx->h;
    /* NOP */
    /* 17:741c */     /* NOP */
    /* STOP */
    /* 17:741d */     gb_stop(ctx);
    /* LD B,(HL) */
    /* 17:741f */     ctx->b = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 17:7420 */     /* NOP */
    /* JR NZ,8 */
    /* 17:7421 */     if (!ctx->f_z) {
        ctx->pc = 0x742b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7423;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    goto loc_7423; /* fallthrough */
loc_741e:
    /* JR 70 */
    /* 17:741e */     gb_tick(ctx, 12);
    ctx->pc = 0x7466; return;
loc_7423:
    /* JR 0 */
    /* 17:7423 */     gb_tick(ctx, 12);
    ctx->pc = 0x7425; return;
loc_7424:
    /* NOP */
    /* 17:7424 */     /* NOP */
    ctx->pc = 0x7425;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7425:
    /* JR NZ,16 */
    /* 17:7425 */     if (!ctx->f_z) {
        ctx->pc = 0x7437;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7427;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7427:
    /* LD C,B */
    /* 17:7427 */     ctx->c = ctx->b;
    /* NOP */
    /* 17:7428 */     /* NOP */
    /* JR NZ,24 */
    /* 17:7429 */     if (!ctx->f_z) {
        ctx->pc = 0x7443;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x742b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    goto loc_742b; /* fallthrough */
loc_742a:
    /* JR 74 */
    /* 17:742a */     gb_tick(ctx, 12);
    ctx->pc = 0x7476; return;
loc_742b:
    /* LD C,D */
    /* 17:742b */     ctx->c = ctx->d;
    /* NOP */
    /* 17:742c */     /* NOP */
    /* RST $38 */
    /* 17:742d */     gb_push16(ctx, 0x742e);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_742e:
    /* RST $38 */
    /* 17:742e */     gb_push16(ctx, 0x742f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_742f:
    /* RST $38 */
    /* 17:742f */     gb_push16(ctx, 0x7430);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7430:
    /* RST $38 */
    /* 17:7430 */     gb_push16(ctx, 0x7431);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7431:
    /* STOP */
    /* 17:7431 */     gb_stop(ctx);
    /* INC C */
    /* 17:7433 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 17:7434 */     /* NOP */
    /* STOP */
    /* 17:7435 */     gb_stop(ctx);
loc_7437:
    /* LD D,D */
    /* 17:7437 */     ctx->d = ctx->d;
    /* NOP */
    /* 17:7438 */     /* NOP */
    /* STOP */
    /* 17:7439 */     gb_stop(ctx);
    /* LD D,H */
    /* 17:743b */     ctx->d = ctx->h;
    /* NOP */
    /* 17:743c */     /* NOP */
    /* STOP */
    /* 17:743d */     gb_stop(ctx);
    /* LD D,(HL) */
    /* 17:743f */     ctx->d = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 17:7440 */     /* NOP */
    /* JR NZ,8 */
    /* 17:7441 */     if (!ctx->f_z) {
        ctx->pc = 0x744b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7443;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7443:
    /* JR 0 */
    /* 17:7443 */     gb_tick(ctx, 12);
    ctx->pc = 0x7445; return;
loc_7445:
    /* JR NZ,16 */
    /* 17:7445 */     if (!ctx->f_z) {
        ctx->pc = 0x7457;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7447;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7447:
    /* LD E,B */
    /* 17:7447 */     ctx->e = ctx->b;
    /* NOP */
    /* 17:7448 */     /* NOP */
    /* JR NZ,24 */
    /* 17:7449 */     if (!ctx->f_z) {
        ctx->pc = 0x7463;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x744b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_744b:
    /* LD E,D */
    /* 17:744b */     ctx->e = ctx->d;
    /* NOP */
    /* 17:744c */     /* NOP */
    /* RST $38 */
    /* 17:744d */     gb_push16(ctx, 0x744e);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_744e:
    /* RST $38 */
    /* 17:744e */     gb_push16(ctx, 0x744f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_744f:
    /* RST $38 */
    /* 17:744f */     gb_push16(ctx, 0x7450);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7450:
    /* RST $38 */
    /* 17:7450 */     gb_push16(ctx, 0x7451);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7451:
    /* LD A,($d00f) */
    /* 17:7451 */     ctx->a = gb_read8(ctx, 0xd00f);
    /* LD E,A */
    /* 17:7454 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 17:7455 */     ctx->d = ctx->b;
    /* LD HL,$7633 */
    /* 17:7456 */     ctx->hl = 0x7633;
    /* ADD HL,DE */
    /* 17:7459 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 17:745a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SRA r */
    /* 17:745b */     ctx->a = gb_sra(ctx, ctx->a);
    /* LD E,A */
    /* 17:745d */     ctx->e = ctx->a;
    /* LDH A,($FF00+$ec) */
    /* 17:745e */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,E */
    /* 17:7460 */     gb_add8(ctx, ctx->e);
    /* LDH ($FF00+$ec),A */
    /* 17:7461 */     gb_write8(ctx, 0xffec, ctx->a);
    ctx->pc = 0x7463;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    goto loc_7463; /* fallthrough */
loc_7457:
    /* INC SP */
    /* 17:7457 */     ctx->sp++;
    /* HALT */
    /* 17:7458 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x7459;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x7459;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* ADD HL,DE */
    /* 17:7459 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 17:745a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SRA r */
    /* 17:745b */     ctx->a = gb_sra(ctx, ctx->a);
    /* LD E,A */
    /* 17:745d */     ctx->e = ctx->a;
    /* LDH A,($FF00+$ec) */
    /* 17:745e */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,E */
    /* 17:7460 */     gb_add8(ctx, ctx->e);
    /* LDH ($FF00+$ec),A */
    /* 17:7461 */     gb_write8(ctx, 0xffec, ctx->a);
    ctx->pc = 0x7463;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_7463:
    /* LDH A,($FF00+$fe) */
    /* 17:7463 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 17:7465 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x7466;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7466:
    /* JR NZ,45 */
    /* 17:7466 */     if (!ctx->f_z) {
        ctx->pc = 0x7495;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7468;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7468:
    /* LD HL,$7385 */
    /* 17:7468 */     ctx->hl = 0x7385;
    /* LD C,$1b */
    /* 17:746b */     ctx->c = 0x1b;
    /* CALL $3cd7 */
    /* 17:746d */     gb_push16(ctx, 0x7470);
    ctx->pc = 0x3cd7;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_7470:
    /* LD A,$1b */
    /* 17:7470 */     ctx->a = 0x1b;
    /* CALL $3d97 */
    /* 17:7472 */     gb_push16(ctx, 0x7475);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7475:
    /* LD A,($d003) */
    /* 17:7475 */     ctx->a = gb_read8(ctx, 0xd003);
    ctx->pc = 0x7478;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    goto loc_7478; /* fallthrough */
loc_7476:
    /* INC BC */
    /* 17:7476 */     ctx->bc++;
    /* RET NC */
    /* 17:7477 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x7478;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7478:
    /* RLA */
    /* 17:7478 */     gb_rla(ctx);
    /* RLA */
    /* 17:7479 */     gb_rla(ctx);
    /* RLA */
    /* 17:747a */     gb_rla(ctx);
    /* RLA */
    /* 17:747b */     gb_rla(ctx);
    /* RLA */
    /* 17:747c */     gb_rla(ctx);
    /* AND $e0 */
    /* 17:747d */     gb_and8(ctx, 0xe0);
    /* LD E,A */
    /* 17:747f */     ctx->e = ctx->a;
    /* LD D,B */
    /* 17:7480 */     ctx->d = ctx->b;
    /* LD HL,$73f1 */
    /* 17:7481 */     ctx->hl = 0x73f1;
    /* ADD HL,DE */
    /* 17:7484 */     gb_add16(ctx, ctx->de);
    /* LD C,$07 */
    /* 17:7485 */     ctx->c = 0x07;
    /* LD A,$40 */
    /* 17:7487 */     ctx->a = 0x40;
    /* LD ($c3c0),A */
    /* 17:7489 */     gb_write8(ctx, 0xc3c0, ctx->a);
    /* CALL $3cdd */
    /* 17:748c */     gb_push16(ctx, 0x748f);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
    return;
loc_748f:
    /* LD A,$07 */
    /* 17:748f */     ctx->a = 0x07;
    /* CALL $3d97 */
    /* 17:7491 */     gb_push16(ctx, 0x7494);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7494:
    /* RET */
    /* 17:7494 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7495:
    /* LD HL,$de01 */
    /* 17:7495 */     ctx->hl = 0xde01;
    /* LD A,$27 */
    /* 17:7498 */     ctx->a = 0x27;
    /* LD (HL+),A */
    /* 17:749a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:749a */     ctx->hl++;
    /* LD A,$77 */
    /* 17:749b */     ctx->a = 0x77;
    /* LD (HL+),A */
    /* 17:749d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:749d */     ctx->hl++;
    /* LD A,$4c */
    /* 17:749e */     ctx->a = 0x4c;
    /* LD (HL+),A */
    /* 17:74a0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:74a0 */     ctx->hl++;
    /* LD A,$17 */
    /* 17:74a1 */     ctx->a = 0x17;
    /* LD (HL),A */
    /* 17:74a3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $0bd3 */
    /* 17:74a4 */     gb_tick(ctx, 16);
    ctx->pc = 0x0bd3; return;
}

/* Function at 17:74b1 */
void func_17_74b1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x74b1: goto loc_74b1;
        case 0x74e7: goto loc_74e7;
        case 0x74ea: goto loc_74ea;
        case 0x74ee: goto loc_74ee;
        case 0x74f2: goto loc_74f2;
        case 0x74f7: goto loc_74f7;
        default: break;
    }

loc_74b1:
    /* LD (HL),B */
    /* 17:74b1 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RLCA */
    /* 17:74b2 */     gb_rlca(ctx);
    /* NOP */
    /* 17:74b3 */     /* NOP */
    /* NOP */
    /* 17:74b4 */     /* NOP */
    /* LD (HL),B */
    /* 17:74b5 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RLCA */
    /* 17:74b6 */     gb_rlca(ctx);
    /* LD ($5c08),SP */
    /* 17:74b7 */     gb_write16(ctx, 0x5c08, ctx->sp);
    /* RLCA */
    /* 17:74ba */     gb_rlca(ctx);
    /* LD ($5c08),SP */
    /* 17:74bb */     gb_write16(ctx, 0x5c08, ctx->sp);
    /* RLCA */
    /* 17:74be */     gb_rlca(ctx);
    /* NOP */
    /* 17:74bf */     /* NOP */
    /* NOP */
    /* 17:74c0 */     /* NOP */
    /* LD (HL),B */
    /* 17:74c1 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RLCA */
    /* 17:74c2 */     gb_rlca(ctx);
    /* LD ($5e08),SP */
    /* 17:74c3 */     gb_write16(ctx, 0x5e08, ctx->sp);
    /* RLCA */
    /* 17:74c6 */     gb_rlca(ctx);
    /* LD ($6010),SP */
    /* 17:74c7 */     gb_write16(ctx, 0x6010, ctx->sp);
    /* RLCA */
    /* 17:74ca */     gb_rlca(ctx);
    /* LD HL,$c340 */
    /* 17:74cb */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 17:74ce */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$c3 */
    /* 17:74cf */     gb_write8(ctx, ctx->hl, 0xc3);
    /* LDH A,($FF00+$f1) */
    /* 17:74d1 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* RLA */
    /* 17:74d3 */     gb_rla(ctx);
    /* RLA */
    /* 17:74d4 */     gb_rla(ctx);
    /* AND $fc */
    /* 17:74d5 */     gb_and8(ctx, 0xfc);
    /* LD E,A */
    /* 17:74d7 */     ctx->e = ctx->a;
    /* RLA */
    /* 17:74d8 */     gb_rla(ctx);
    /* AND $f8 */
    /* 17:74d9 */     gb_and8(ctx, 0xf8);
    /* ADD A,E */
    /* 17:74db */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 17:74dc */     ctx->e = ctx->a;
    /* LD D,B */
    /* 17:74dd */     ctx->d = ctx->b;
    /* LD HL,$74a7 */
    /* 17:74de */     ctx->hl = 0x74a7;
    /* ADD HL,DE */
    /* 17:74e1 */     gb_add16(ctx, ctx->de);
    /* LD C,$03 */
    /* 17:74e2 */     ctx->c = 0x03;
    /* CALL $3cdd */
    /* 17:74e4 */     gb_push16(ctx, 0x74e7);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 288);
    if (ctx->stopped) return;
    return;
loc_74e7:
    /* CALL $0c01 */
    /* 17:74e7 */     gb_push16(ctx, 0x74ea);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_74ea:
    /* CP $01 */
    /* 17:74ea */     gb_cp8(ctx, 0x01);
    /* JR Z,4 */
    /* 17:74ec */     if (ctx->f_z) {
        ctx->pc = 0x74f2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x74ee;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_74ee:
    /* CP $30 */
    /* 17:74ee */     gb_cp8(ctx, 0x30);
    /* JR NZ,5 */
    /* 17:74f0 */     if (!ctx->f_z) {
        ctx->pc = 0x74f7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x74f2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_74f2:
    /* LD HL,$c3b0 */
    /* 17:74f2 */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 17:74f5 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 17:74f6 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x74f7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_74f7:
    /* RET */
    /* 17:74f7 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 17:74fa */
void func_17_74fa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x74e0: goto loc_74e0;
        case 0x74e7: goto loc_74e7;
        case 0x74ea: goto loc_74ea;
        case 0x74ee: goto loc_74ee;
        case 0x74f2: goto loc_74f2;
        case 0x74f7: goto loc_74f7;
        case 0x74fa: goto loc_74fa;
        case 0x7515: goto loc_7515;
        case 0x7525: goto loc_7525;
        case 0x752e: goto loc_752e;
        case 0x7531: goto loc_7531;
        case 0x7539: goto loc_7539;
        case 0x753a: goto loc_753a;
        case 0x753e: goto loc_753e;
        case 0x7544: goto loc_7544;
        case 0x7549: goto loc_7549;
        case 0x7552: goto loc_7552;
        case 0x7558: goto loc_7558;
        case 0x755b: goto loc_755b;
        case 0x755d: goto loc_755d;
        case 0x7562: goto loc_7562;
        case 0x7566: goto loc_7566;
        case 0x757b: goto loc_757b;
        case 0x757c: goto loc_757c;
        case 0x7582: goto loc_7582;
        case 0x7585: goto loc_7585;
        case 0x7589: goto loc_7589;
        case 0x758d: goto loc_758d;
        case 0x758e: goto loc_758e;
        case 0x7591: goto loc_7591;
        case 0x7595: goto loc_7595;
        case 0x7599: goto loc_7599;
        case 0x759d: goto loc_759d;
        case 0x75a1: goto loc_75a1;
        case 0x75a5: goto loc_75a5;
        case 0x75a9: goto loc_75a9;
        case 0x75ac: goto loc_75ac;
        case 0x75b1: goto loc_75b1;
        case 0x75b4: goto loc_75b4;
        case 0x75b5: goto loc_75b5;
        case 0x75b8: goto loc_75b8;
        case 0x75ba: goto loc_75ba;
        case 0x75bd: goto loc_75bd;
        case 0x75c0: goto loc_75c0;
        case 0x75c9: goto loc_75c9;
        case 0x75cd: goto loc_75cd;
        case 0x75d0: goto loc_75d0;
        case 0x75d1: goto loc_75d1;
        case 0x75d5: goto loc_75d5;
        case 0x75d6: goto loc_75d6;
        case 0x75d9: goto loc_75d9;
        case 0x75dd: goto loc_75dd;
        case 0x75e1: goto loc_75e1;
        case 0x75e2: goto loc_75e2;
        case 0x75e5: goto loc_75e5;
        case 0x75e9: goto loc_75e9;
        case 0x75ed: goto loc_75ed;
        case 0x75f0: goto loc_75f0;
        case 0x75f5: goto loc_75f5;
        case 0x75f8: goto loc_75f8;
        case 0x75f9: goto loc_75f9;
        case 0x75fc: goto loc_75fc;
        case 0x75fe: goto loc_75fe;
        case 0x7601: goto loc_7601;
        case 0x7604: goto loc_7604;
        case 0x760d: goto loc_760d;
        case 0x7611: goto loc_7611;
        case 0x7615: goto loc_7615;
        case 0x7619: goto loc_7619;
        case 0x761d: goto loc_761d;
        case 0x7621: goto loc_7621;
        case 0x7625: goto loc_7625;
        case 0x7629: goto loc_7629;
        case 0x762d: goto loc_762d;
        case 0x7631: goto loc_7631;
        case 0x7639: goto loc_7639;
        case 0x763d: goto loc_763d;
        case 0x7645: goto loc_7645;
        case 0x7651: goto loc_7651;
        case 0x7677: goto loc_7677;
        case 0x767f: goto loc_767f;
        case 0x7680: goto loc_7680;
        case 0x7683: goto loc_7683;
        case 0x769a: goto loc_769a;
        case 0x769f: goto loc_769f;
        case 0x76b9: goto loc_76b9;
        case 0x76be: goto loc_76be;
        case 0x76bf: goto loc_76bf;
        case 0x7c48: goto loc_7c48;
        default: break;
    }

loc_74e0:
    /* LD (HL),H */
    /* 17:74e0 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* ADD HL,DE */
    /* 17:74e1 */     gb_add16(ctx, ctx->de);
    /* LD C,$03 */
    /* 17:74e2 */     ctx->c = 0x03;
    /* CALL $3cdd */
    /* 17:74e4 */     gb_push16(ctx, 0x74e7);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_74e7:
    /* CALL $0c01 */
    /* 17:74e7 */     gb_push16(ctx, 0x74ea);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_74ea:
    /* CP $01 */
    /* 17:74ea */     gb_cp8(ctx, 0x01);
    /* JR Z,4 */
    /* 17:74ec */     if (ctx->f_z) {
        ctx->pc = 0x74f2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x74ee;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_74ee:
    /* CP $30 */
    /* 17:74ee */     gb_cp8(ctx, 0x30);
    /* JR NZ,5 */
    /* 17:74f0 */     if (!ctx->f_z) {
        ctx->pc = 0x74f7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x74f2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_74f2:
    /* LD HL,$c3b0 */
    /* 17:74f2 */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 17:74f5 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 17:74f6 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x74f7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_74f7:
    /* RET */
    /* 17:74f7 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_74fa:
    /* LD H,D */
    /* 17:74fa */     ctx->h = ctx->d;
    /* STOP */
    /* 17:74fb */     gb_stop(ctx);
    /* LD ($3062),SP */
    /* 17:74fd */     gb_write16(ctx, 0x3062, ctx->sp);
    /* STOP */
    /* 17:7500 */     gb_stop(ctx);
    /* LD H,H */
    /* 17:7502 */     ctx->h = ctx->h;
    /* STOP */
    /* 17:7503 */     gb_stop(ctx);
    /* LD HL,SP+102 */
    /* 17:7505 */     gb_ld_hl_sp_n(ctx, 102);
    /* STOP */
    /* 17:7507 */     gb_stop(ctx);
    /* NOP */
    /* 17:7509 */     /* NOP */
    /* LD L,B */
    /* 17:750a */     ctx->l = ctx->b;
    /* STOP */
    /* 17:750b */     gb_stop(ctx);
    /* LD ($3068),SP */
    /* 17:750d */     gb_write16(ctx, 0x3068, ctx->sp);
    /* STOP */
    /* 17:7510 */     gb_stop(ctx);
    /* LD H,(HL) */
    /* 17:7512 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* JR NC,16 */
    /* 17:7513 */     if (!ctx->f_c) {
        ctx->pc = 0x7525;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7515;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_7515:
    /* JR 100 */
    /* 17:7515 */     gb_tick(ctx, 12);
    ctx->pc = 0x757b; return;
loc_7525:
    /* NOP */
    /* 17:7525 */     /* NOP */
    /* LD L,(HL) */
    /* 17:7526 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* STOP */
    /* 17:7527 */     gb_stop(ctx);
    /* LD ($306e),SP */
    /* 17:7529 */     gb_write16(ctx, 0x306e, ctx->sp);
    /* JR NC,16 */
    /* 17:752c */     if (!ctx->f_c) {
        ctx->pc = 0x753e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x752e;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_752e:
    /* LD L,H */
    /* 17:752e */     ctx->l = ctx->h;
    /* JR NC,-81 */
    /* 17:752f */     if (!ctx->f_c) {
        ctx->pc = 0x74e0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7531;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7531:
    /* LD ($c3c0),A */
    /* 17:7531 */     gb_write8(ctx, 0xc3c0, ctx->a);
    /* LD HL,$ff97 */
    /* 17:7534 */     ctx->hl = 0xff97;
    /* LDH A,($FF00+$ec) */
    /* 17:7537 */     ctx->a = gb_read8(ctx, 0xffec);
    ctx->pc = 0x7539;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7539:
    /* SUB (HL) */
    /* 17:7539 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x753a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_753a:
    /* LDH ($FF00+$ec),A */
    /* 17:753a */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD HL,$74f8 */
    /* 17:753c */     ctx->hl = 0x74f8;
    /* LD C,$0e */
    /* 17:753f */     ctx->c = 0x0e;
    /* CALL $3cdd */
    /* 17:7541 */     gb_push16(ctx, 0x7544);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
    goto loc_7544; /* fallthrough */
loc_753e:
    /* LD (HL),H */
    /* 17:753e */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD C,$0e */
    /* 17:753f */     ctx->c = 0x0e;
    /* CALL $3cdd */
    /* 17:7541 */     gb_push16(ctx, 0x7544);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_7544:
    /* LD A,$0e */
    /* 17:7544 */     ctx->a = 0x0e;
    /* CALL $3d97 */
    /* 17:7546 */     gb_push16(ctx, 0x7549);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7549:
    /* LD HL,$c250 */
    /* 17:7549 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 17:754c */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$fe */
    /* 17:754d */     gb_write8(ctx, ctx->hl, 0xfe);
    /* CALL $7db6 */
    /* 17:754f */     gb_push16(ctx, 0x7552);
    ctx->pc = 0x7db6;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7552:
    /* LDH A,($FF00+$f0) */
    /* 17:7552 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* CP $02 */
    /* 17:7554 */     gb_cp8(ctx, 0x02);
    /* JR NC,14 */
    /* 17:7556 */     if (!ctx->f_c) {
        ctx->pc = 0x7566;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7558;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7558:
    /* CALL $0c01 */
    /* 17:7558 */     gb_push16(ctx, 0x755b);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_755b:
    /* JR NZ,9 */
    /* 17:755b */     if (!ctx->f_z) {
        ctx->pc = 0x7566;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x755d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_755d:
    /* LD (HL),$c0 */
    /* 17:755d */     gb_write8(ctx, ctx->hl, 0xc0);
    /* CALL $3b09 */
    /* 17:755f */     gb_push16(ctx, 0x7562);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7562:
    /* LD A,$17 */
    /* 17:7562 */     ctx->a = 0x17;
    /* LDH ($FF00+$f3),A */
    /* 17:7564 */     gb_write8(ctx, 0xfff3, ctx->a);
    ctx->pc = 0x7566;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7566:
    /* RET */
    /* 17:7566 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_757b:
    /* STOP */
    /* 17:757b */     gb_stop(ctx);
    /* CP H */
    /* 17:757d */     gb_cp8(ctx, ctx->h);
    /* NOP */
    /* 17:757e */     /* NOP */
    /* STOP */
    /* 17:757f */     gb_stop(ctx);
    /* ADD A,(HL) */
    /* 17:7581 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x7582;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    goto loc_7582; /* fallthrough */
loc_757c:
    /* JR -68 */
    /* 17:757c */     gb_tick(ctx, 12);
    ctx->pc = 0x753a; return;
loc_7582:
    /* NOP */
    /* 17:7582 */     /* NOP */
    /* JR NZ,0 */
    /* 17:7583 */     if (!ctx->f_z) {
        ctx->pc = 0x7585;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7585;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7585:
    /* ADC A,B */
    /* 17:7585 */     gb_adc8(ctx, ctx->b);
    /* NOP */
    /* 17:7586 */     /* NOP */
    /* JR NZ,8 */
    /* 17:7587 */     if (!ctx->f_z) {
        ctx->pc = 0x7591;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7589;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7589:
    /* ADC A,D */
    /* 17:7589 */     gb_adc8(ctx, ctx->d);
    /* NOP */
    /* 17:758a */     /* NOP */
    /* JR NZ,16 */
    /* 17:758b */     if (!ctx->f_z) {
        ctx->pc = 0x759d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x758d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_758d:
    /* ADC A,H */
    /* 17:758d */     gb_adc8(ctx, ctx->h);
    ctx->pc = 0x758e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_758e:
    /* NOP */
    /* 17:758e */     /* NOP */
    /* JR NZ,24 */
    /* 17:758f */     if (!ctx->f_z) {
        ctx->pc = 0x75a9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7591;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7591:
    /* ADC A,(HL) */
    /* 17:7591 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* NOP */
    /* 17:7592 */     /* NOP */
    /* JR NZ,32 */
    /* 17:7593 */     if (!ctx->f_z) {
        ctx->pc = 0x75b5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7595;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7595:
    /* SUB H */
    /* 17:7595 */     gb_sub8(ctx, ctx->h);
    /* NOP */
    /* 17:7596 */     /* NOP */
    /* JR NC,0 */
    /* 17:7597 */     if (!ctx->f_c) {
        ctx->pc = 0x7599;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7599;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7599:
    /* SBC A,B */
    /* 17:7599 */     gb_sbc8(ctx, ctx->b);
    /* NOP */
    /* 17:759a */     /* NOP */
    /* JR NC,8 */
    /* 17:759b */     if (!ctx->f_c) {
        ctx->pc = 0x75a5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x759d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_759d:
    /* SBC A,D */
    /* 17:759d */     gb_sbc8(ctx, ctx->d);
    /* NOP */
    /* 17:759e */     /* NOP */
    /* JR NC,16 */
    /* 17:759f */     if (!ctx->f_c) {
        ctx->pc = 0x75b1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x75a1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_75a1:
    /* AND H */
    /* 17:75a1 */     gb_and8(ctx, ctx->h);
    /* NOP */
    /* 17:75a2 */     /* NOP */
    /* JR NC,24 */
    /* 17:75a3 */     if (!ctx->f_c) {
        ctx->pc = 0x75bd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x75a5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_75a5:
    /* XOR B */
    /* 17:75a5 */     gb_xor8(ctx, ctx->b);
    /* NOP */
    /* 17:75a6 */     /* NOP */
    /* JR NC,32 */
    /* 17:75a7 */     if (!ctx->f_c) {
        ctx->pc = 0x75c9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x75a9;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_75a9:
    /* XOR D */
    /* 17:75a9 */     gb_xor8(ctx, ctx->d);
    /* NOP */
    /* 17:75aa */     /* NOP */
    /* NOP */
    /* 17:75ab */     /* NOP */
    ctx->pc = 0x75ac;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75ac:
    /* LD ($00c2),SP */
    /* 17:75ac */     gb_write16(ctx, 0x00c2, ctx->sp);
    /* NOP */
    /* 17:75af */     /* NOP */
    /* STOP */
    /* 17:75b0 */     gb_stop(ctx);
    /* NOP */
    /* 17:75b2 */     /* NOP */
    /* NOP */
    /* 17:75b3 */     /* NOP */
    ctx->pc = 0x75b4;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    goto loc_75b4; /* fallthrough */
loc_75b1:
    /* CALL NZ,$0000 */
    /* 17:75b1 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x75b4);
        ctx->pc = 0x0;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75b4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75b4:
    /* JR -58 */
    /* 17:75b4 */     gb_tick(ctx, 12);
    ctx->pc = 0x757c; return;
loc_75b5:
    /* ADD A,$00 */
    /* 17:75b5 */     gb_add8(ctx, 0x00);
    /* NOP */
    /* 17:75b7 */     /* NOP */
    ctx->pc = 0x75b8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75b8:
    /* JR NZ,-56 */
    /* 17:75b8 */     if (!ctx->f_z) {
        ctx->pc = 0x7582;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75ba;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_75ba:
    /* NOP */
    /* 17:75ba */     /* NOP */
    /* STOP */
    /* 17:75bb */     gb_stop(ctx);
loc_75bd:
    /* JP Z,$1000 */
    /* 17:75bd */     if (ctx->f_z) {
        ctx->pc = 0x1000;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75c0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75c0:
    /* JR -52 */
    /* 17:75c0 */     gb_tick(ctx, 12);
    ctx->pc = 0x758e; return;
loc_75c9:
    /* ADC A,B */
    /* 17:75c9 */     gb_adc8(ctx, ctx->b);
    /* NOP */
    /* 17:75ca */     /* NOP */
    /* JR NZ,8 */
    /* 17:75cb */     if (!ctx->f_z) {
        ctx->pc = 0x75d5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75cd;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_75cd:
    /* ADC A,D */
    /* 17:75cd */     gb_adc8(ctx, ctx->d);
    /* NOP */
    /* 17:75ce */     /* NOP */
    /* JR NZ,16 */
    /* 17:75cf */     if (!ctx->f_z) {
        ctx->pc = 0x75e1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75d1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    goto loc_75d1; /* fallthrough */
loc_75d0:
    /* STOP */
    /* 17:75d0 */     gb_stop(ctx);
    /* NOP */
    /* 17:75d2 */     /* NOP */
    /* JR NZ,24 */
    /* 17:75d3 */     if (!ctx->f_z) {
        ctx->pc = 0x75ed;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75d5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    goto loc_75d5; /* fallthrough */
loc_75d1:
    /* ADC A,H */
    /* 17:75d1 */     gb_adc8(ctx, ctx->h);
    /* NOP */
    /* 17:75d2 */     /* NOP */
    /* JR NZ,24 */
    /* 17:75d3 */     if (!ctx->f_z) {
        ctx->pc = 0x75ed;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75d5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_75d5:
    /* ADC A,(HL) */
    /* 17:75d5 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x75d6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_75d6:
    /* NOP */
    /* 17:75d6 */     /* NOP */
    /* JR NZ,32 */
    /* 17:75d7 */     if (!ctx->f_z) {
        ctx->pc = 0x75f9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75d9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75d9:
    /* SUB H */
    /* 17:75d9 */     gb_sub8(ctx, ctx->h);
    /* NOP */
    /* 17:75da */     /* NOP */
    /* JR NC,0 */
    /* 17:75db */     if (!ctx->f_c) {
        ctx->pc = 0x75dd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x75dd;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_75dd:
    /* SBC A,B */
    /* 17:75dd */     gb_sbc8(ctx, ctx->b);
    /* NOP */
    /* 17:75de */     /* NOP */
    /* JR NC,8 */
    /* 17:75df */     if (!ctx->f_c) {
        ctx->pc = 0x75e9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x75e1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_75e1:
    /* SBC A,D */
    /* 17:75e1 */     gb_sbc8(ctx, ctx->d);
    ctx->pc = 0x75e2;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_75e2:
    /* NOP */
    /* 17:75e2 */     /* NOP */
    /* JR NC,16 */
    /* 17:75e3 */     if (!ctx->f_c) {
        ctx->pc = 0x75f5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x75e5;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75e5:
    /* AND H */
    /* 17:75e5 */     gb_and8(ctx, ctx->h);
    /* NOP */
    /* 17:75e6 */     /* NOP */
    /* JR NC,24 */
    /* 17:75e7 */     if (!ctx->f_c) {
        ctx->pc = 0x7601;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x75e9;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_75e9:
    /* XOR B */
    /* 17:75e9 */     gb_xor8(ctx, ctx->b);
    /* NOP */
    /* 17:75ea */     /* NOP */
    /* JR NC,32 */
    /* 17:75eb */     if (!ctx->f_c) {
        ctx->pc = 0x760d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x75ed;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_75ed:
    /* XOR D */
    /* 17:75ed */     gb_xor8(ctx, ctx->d);
    /* NOP */
    /* 17:75ee */     /* NOP */
    /* NOP */
    /* 17:75ef */     /* NOP */
    ctx->pc = 0x75f0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75f0:
    /* LD ($00d2),SP */
    /* 17:75f0 */     gb_write16(ctx, 0x00d2, ctx->sp);
    /* NOP */
    /* 17:75f3 */     /* NOP */
    /* STOP */
    /* 17:75f4 */     gb_stop(ctx);
    /* NOP */
    /* 17:75f6 */     /* NOP */
    /* NOP */
    /* 17:75f7 */     /* NOP */
    ctx->pc = 0x75f8;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    goto loc_75f8; /* fallthrough */
loc_75f5:
    /* CALL NC,$0000 */
    /* 17:75f5 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x75f8);
        ctx->pc = 0x0;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x75f8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75f8:
    /* JR -42 */
    /* 17:75f8 */     gb_tick(ctx, 12);
    ctx->pc = 0x75d0; return;
loc_75f9:
    /* SUB $00 */
    /* 17:75f9 */     gb_sub8(ctx, 0x00);
    /* NOP */
    /* 17:75fb */     /* NOP */
    ctx->pc = 0x75fc;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75fc:
    /* JR NZ,-40 */
    /* 17:75fc */     if (!ctx->f_z) {
        ctx->pc = 0x75d6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75fe;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_75fe:
    /* NOP */
    /* 17:75fe */     /* NOP */
    /* STOP */
    /* 17:75ff */     gb_stop(ctx);
loc_7601:
    /* JP C,$1000 */
    /* 17:7601 */     if (ctx->f_c) {
        ctx->pc = 0x1000;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7604;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7604:
    /* JR -36 */
    /* 17:7604 */     gb_tick(ctx, 12);
    ctx->pc = 0x75e2; return;
loc_760d:
    /* ADC A,B */
    /* 17:760d */     gb_adc8(ctx, ctx->b);
    /* NOP */
    /* 17:760e */     /* NOP */
    /* JR NZ,8 */
    /* 17:760f */     if (!ctx->f_z) {
        ctx->pc = 0x7619;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7611;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7611:
    /* ADC A,D */
    /* 17:7611 */     gb_adc8(ctx, ctx->d);
    /* NOP */
    /* 17:7612 */     /* NOP */
    /* JR NZ,16 */
    /* 17:7613 */     if (!ctx->f_z) {
        ctx->pc = 0x7625;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7615;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7615:
    /* ADC A,H */
    /* 17:7615 */     gb_adc8(ctx, ctx->h);
    /* NOP */
    /* 17:7616 */     /* NOP */
    /* JR NZ,24 */
    /* 17:7617 */     if (!ctx->f_z) {
        ctx->pc = 0x7631;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7619;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7619:
    /* ADC A,(HL) */
    /* 17:7619 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* NOP */
    /* 17:761a */     /* NOP */
    /* JR NZ,32 */
    /* 17:761b */     if (!ctx->f_z) {
        ctx->pc = 0x763d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x761d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_761d:
    /* SUB H */
    /* 17:761d */     gb_sub8(ctx, ctx->h);
    /* NOP */
    /* 17:761e */     /* NOP */
    /* JR NC,0 */
    /* 17:761f */     if (!ctx->f_c) {
        ctx->pc = 0x7621;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7621;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7621:
    /* SBC A,B */
    /* 17:7621 */     gb_sbc8(ctx, ctx->b);
    /* NOP */
    /* 17:7622 */     /* NOP */
    /* JR NC,8 */
    /* 17:7623 */     if (!ctx->f_c) {
        ctx->pc = 0x762d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7625;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7625:
    /* SBC A,D */
    /* 17:7625 */     gb_sbc8(ctx, ctx->d);
    /* NOP */
    /* 17:7626 */     /* NOP */
    /* JR NC,16 */
    /* 17:7627 */     if (!ctx->f_c) {
        ctx->pc = 0x7639;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7629;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7629:
    /* AND H */
    /* 17:7629 */     gb_and8(ctx, ctx->h);
    /* NOP */
    /* 17:762a */     /* NOP */
    /* JR NC,24 */
    /* 17:762b */     if (!ctx->f_c) {
        ctx->pc = 0x7645;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x762d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_762d:
    /* XOR B */
    /* 17:762d */     gb_xor8(ctx, ctx->b);
    /* NOP */
    /* 17:762e */     /* NOP */
    /* JR NC,32 */
    /* 17:762f */     if (!ctx->f_c) {
        ctx->pc = 0x7651;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7631;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7631:
    /* XOR D */
    /* 17:7631 */     gb_xor8(ctx, ctx->d);
    /* NOP */
    /* 17:7632 */     /* NOP */
    /* NOP */
    /* 17:7633 */     /* NOP */
    /* NOP */
    /* 17:7634 */     /* NOP */
    /* NOP */
    /* 17:7635 */     /* NOP */
    /* NOP */
    /* 17:7636 */     /* NOP */
    /* NOP */
    /* 17:7637 */     /* NOP */
    /* NOP */
    /* 17:7638 */     /* NOP */
    ctx->pc = 0x7639;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7639:
    /* LD BC,$0101 */
    /* 17:7639 */     ctx->bc = 0x0101;
    /* LD BC,$0202 */
    /* 17:763c */     ctx->bc = 0x0202;
    /* LD (BC),A */
    /* 17:763f */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 17:7640 */     ctx->bc++;
    /* INC BC */
    /* 17:7641 */     ctx->bc++;
    /* INC B */
    /* 17:7642 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 17:7643 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 17:7644 */     ctx->b = gb_dec8(ctx, ctx->b);
    ctx->pc = 0x7645;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    goto loc_7645; /* fallthrough */
loc_763d:
    /* LD (BC),A */
    /* 17:763d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 17:763e */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 17:763f */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 17:7640 */     ctx->bc++;
    /* INC BC */
    /* 17:7641 */     ctx->bc++;
    /* INC B */
    /* 17:7642 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 17:7643 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 17:7644 */     ctx->b = gb_dec8(ctx, ctx->b);
    ctx->pc = 0x7645;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7645:
    /* LD B,$06 */
    /* 17:7645 */     ctx->b = 0x06;
    /* LD B,$07 */
    /* 17:7647 */     ctx->b = 0x07;
    /* RLCA */
    /* 17:7649 */     gb_rlca(ctx);
    /* RLCA */
    /* 17:764a */     gb_rlca(ctx);
    /* RLCA */
    /* 17:764b */     gb_rlca(ctx);
    /* LD ($0808),SP */
    /* 17:764c */     gb_write16(ctx, 0x0808, ctx->sp);
    /* LD ($0808),SP */
    /* 17:764f */     gb_write16(ctx, 0x0808, ctx->sp);
    /* RLCA */
    /* 17:7652 */     gb_rlca(ctx);
    /* RLCA */
    /* 17:7653 */     gb_rlca(ctx);
    /* RLCA */
    /* 17:7654 */     gb_rlca(ctx);
    /* RLCA */
    /* 17:7655 */     gb_rlca(ctx);
    /* LD B,$06 */
    /* 17:7656 */     ctx->b = 0x06;
    /* LD B,$05 */
    /* 17:7658 */     ctx->b = 0x05;
    /* DEC B */
    /* 17:765a */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC B */
    /* 17:765b */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 17:765c */     ctx->bc++;
    /* LD (BC),A */
    /* 17:765d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 17:765e */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 17:765f */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0101 */
    /* 17:7660 */     ctx->bc = 0x0101;
    /* LD BC,$003e */
    /* 17:7663 */     ctx->bc = 0x003e;
    /* LD ($c3c0),A */
    /* 17:7666 */     gb_write8(ctx, 0xc3c0, ctx->a);
    /* LDH A,($FF00+$97) */
    /* 17:7669 */     ctx->a = gb_read8(ctx, 0xff97);
    /* LD D,A */
    /* 17:766b */     ctx->d = ctx->a;
    /* SRA r */
    /* 17:766c */     ctx->a = gb_sra(ctx, ctx->a);
    /* ADD A,D */
    /* 17:766e */     gb_add8(ctx, ctx->d);
    /* LDH ($FF00+$d7),A */
    /* 17:766f */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$e7) */
    /* 17:7671 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 17:7673 */     gb_and8(ctx, 0x03);
    /* JR NZ,12 */
    /* 17:7675 */     if (!ctx->f_z) {
        ctx->pc = 0x7683;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7677;
    gb_tick(ctx, 248);
    if (ctx->stopped) return;
    goto loc_7677; /* fallthrough */
loc_7651:
    /* LD ($0707),SP */
    /* 17:7651 */     gb_write16(ctx, 0x0707, ctx->sp);
    /* RLCA */
    /* 17:7654 */     gb_rlca(ctx);
    /* RLCA */
    /* 17:7655 */     gb_rlca(ctx);
    /* LD B,$06 */
    /* 17:7656 */     ctx->b = 0x06;
    /* LD B,$05 */
    /* 17:7658 */     ctx->b = 0x05;
    /* DEC B */
    /* 17:765a */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC B */
    /* 17:765b */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 17:765c */     ctx->bc++;
    /* LD (BC),A */
    /* 17:765d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 17:765e */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 17:765f */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0101 */
    /* 17:7660 */     ctx->bc = 0x0101;
    /* LD BC,$003e */
    /* 17:7663 */     ctx->bc = 0x003e;
    /* LD ($c3c0),A */
    /* 17:7666 */     gb_write8(ctx, 0xc3c0, ctx->a);
    /* LDH A,($FF00+$97) */
    /* 17:7669 */     ctx->a = gb_read8(ctx, 0xff97);
    /* LD D,A */
    /* 17:766b */     ctx->d = ctx->a;
    /* SRA r */
    /* 17:766c */     ctx->a = gb_sra(ctx, ctx->a);
    /* ADD A,D */
    /* 17:766e */     gb_add8(ctx, ctx->d);
    /* LDH ($FF00+$d7),A */
    /* 17:766f */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$e7) */
    /* 17:7671 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 17:7673 */     gb_and8(ctx, 0x03);
    /* JR NZ,12 */
    /* 17:7675 */     if (!ctx->f_z) {
        ctx->pc = 0x7683;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7677;
    gb_tick(ctx, 192);
    if (ctx->stopped) return;
loc_7677:
    /* LD A,($d00f) */
    /* 17:7677 */     ctx->a = gb_read8(ctx, 0xd00f);
    /* INC A */
    /* 17:767a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP $31 */
    /* 17:767b */     gb_cp8(ctx, 0x31);
    /* JR C,1 */
    /* 17:767d */     if (ctx->f_c) {
        ctx->pc = 0x7680;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x767f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_767f:
    /* XOR A */
    /* 17:767f */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x7680;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7680:
    /* LD ($d00f),A */
    /* 17:7680 */     gb_write8(ctx, 0xd00f, ctx->a);
    ctx->pc = 0x7683;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7683:
    /* LD A,($d00f) */
    /* 17:7683 */     ctx->a = gb_read8(ctx, 0xd00f);
    /* LD E,A */
    /* 17:7686 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 17:7687 */     ctx->d = ctx->b;
    /* LD HL,$7633 */
    /* 17:7688 */     ctx->hl = 0x7633;
    /* ADD HL,DE */
    /* 17:768b */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ec) */
    /* 17:768c */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,(HL) */
    /* 17:768e */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$ffd7 */
    /* 17:768f */     ctx->hl = 0xffd7;
    /* SUB (HL) */
    /* 17:7692 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ec),A */
    /* 17:7693 */     gb_write8(ctx, 0xffec, ctx->a);
    /* CP $a8 */
    /* 17:7695 */     gb_cp8(ctx, 0xa8);
    /* JP NC,$7c48 */
    /* 17:7697 */     if (!ctx->f_c) {
        ctx->pc = 0x7c48;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x769a;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_769a:
    /* LDH A,($FF00+$fe) */
    /* 17:769a */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 17:769c */     gb_and8(ctx, ctx->a);
    /* JR NZ,32 */
    /* 17:769d */     if (!ctx->f_z) {
        ctx->pc = 0x76bf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x769f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_769f:
    /* LD A,($d000) */
    /* 17:769f */     ctx->a = gb_read8(ctx, 0xd000);
    /* RLA */
    /* 17:76a2 */     gb_rla(ctx);
    /* RLA */
    /* 17:76a3 */     gb_rla(ctx);
    /* AND $fc */
    /* 17:76a4 */     gb_and8(ctx, 0xfc);
    /* LD E,A */
    /* 17:76a6 */     ctx->e = ctx->a;
    /* RLA */
    /* 17:76a7 */     gb_rla(ctx);
    /* RLA */
    /* 17:76a8 */     gb_rla(ctx);
    /* RLA */
    /* 17:76a9 */     gb_rla(ctx);
    /* RLA */
    /* 17:76aa */     gb_rla(ctx);
    /* AND $c0 */
    /* 17:76ab */     gb_and8(ctx, 0xc0);
    /* ADD A,E */
    /* 17:76ad */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 17:76ae */     ctx->e = ctx->a;
    /* LD D,B */
    /* 17:76af */     ctx->d = ctx->b;
    /* LD HL,$7567 */
    /* 17:76b0 */     ctx->hl = 0x7567;
    /* ADD HL,DE */
    /* 17:76b3 */     gb_add16(ctx, ctx->de);
    /* LD C,$11 */
    /* 17:76b4 */     ctx->c = 0x11;
    /* CALL $3cdd */
    /* 17:76b6 */     gb_push16(ctx, 0x76b9);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
    return;
loc_76b9:
    /* LD A,$11 */
    /* 17:76b9 */     ctx->a = 0x11;
    /* CALL $3d97 */
    /* 17:76bb */     gb_push16(ctx, 0x76be);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_76be:
    /* RET */
    /* 17:76be */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_76bf:
    /* LD HL,$de01 */
    /* 17:76bf */     ctx->hl = 0xde01;
    /* LD A,$27 */
    /* 17:76c2 */     ctx->a = 0x27;
    /* LD (HL+),A */
    /* 17:76c4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:76c4 */     ctx->hl++;
    /* LD A,$76 */
    /* 17:76c5 */     ctx->a = 0x76;
    /* LD (HL+),A */
    /* 17:76c7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:76c7 */     ctx->hl++;
    /* LD A,$60 */
    /* 17:76c8 */     ctx->a = 0x60;
    /* LD (HL+),A */
    /* 17:76ca */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:76ca */     ctx->hl++;
    /* LD A,$17 */
    /* 17:76cb */     ctx->a = 0x17;
    /* LD (HL),A */
    /* 17:76cd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $0bd3 */
    /* 17:76ce */     gb_tick(ctx, 16);
    ctx->pc = 0x0bd3; return;
loc_7c48:
    /* LD HL,$c280 */
    /* 17:7c48 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 17:7c4b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 17:7c4c */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 17:7c4d */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 17:7517 */
void func_17_7517(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x74e0: goto loc_74e0;
        case 0x74e7: goto loc_74e7;
        case 0x74ea: goto loc_74ea;
        case 0x74ee: goto loc_74ee;
        case 0x74f2: goto loc_74f2;
        case 0x74f7: goto loc_74f7;
        case 0x7517: goto loc_7517;
        case 0x7519: goto loc_7519;
        case 0x751a: goto loc_751a;
        case 0x7522: goto loc_7522;
        case 0x7525: goto loc_7525;
        case 0x752e: goto loc_752e;
        case 0x7531: goto loc_7531;
        case 0x7539: goto loc_7539;
        case 0x753a: goto loc_753a;
        case 0x753e: goto loc_753e;
        case 0x7544: goto loc_7544;
        case 0x7549: goto loc_7549;
        case 0x7552: goto loc_7552;
        case 0x7558: goto loc_7558;
        case 0x755b: goto loc_755b;
        case 0x755d: goto loc_755d;
        case 0x7562: goto loc_7562;
        case 0x7566: goto loc_7566;
        default: break;
    }

loc_74e0:
    /* LD (HL),H */
    /* 17:74e0 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* ADD HL,DE */
    /* 17:74e1 */     gb_add16(ctx, ctx->de);
    /* LD C,$03 */
    /* 17:74e2 */     ctx->c = 0x03;
    /* CALL $3cdd */
    /* 17:74e4 */     gb_push16(ctx, 0x74e7);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_74e7:
    /* CALL $0c01 */
    /* 17:74e7 */     gb_push16(ctx, 0x74ea);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_74ea:
    /* CP $01 */
    /* 17:74ea */     gb_cp8(ctx, 0x01);
    /* JR Z,4 */
    /* 17:74ec */     if (ctx->f_z) {
        ctx->pc = 0x74f2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x74ee;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_74ee:
    /* CP $30 */
    /* 17:74ee */     gb_cp8(ctx, 0x30);
    /* JR NZ,5 */
    /* 17:74f0 */     if (!ctx->f_z) {
        ctx->pc = 0x74f7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x74f2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_74f2:
    /* LD HL,$c3b0 */
    /* 17:74f2 */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 17:74f5 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 17:74f6 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x74f7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_74f7:
    /* RET */
    /* 17:74f7 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7517:
    /* JR NC,32 */
    /* 17:7517 */     if (!ctx->f_c) {
        ctx->pc = 0x7539;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7519;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7519:
    /* NOP */
    /* 17:7519 */     /* NOP */
    ctx->pc = 0x751a;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_751a:
    /* LD L,D */
    /* 17:751a */     ctx->l = ctx->d;
    /* STOP */
    /* 17:751b */     gb_stop(ctx);
    /* LD ($306a),SP */
    /* 17:751d */     gb_write16(ctx, 0x306a, ctx->sp);
    /* JR NC,-8 */
    /* 17:7520 */     if (!ctx->f_c) {
        ctx->pc = 0x751a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7522;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7522:
    /* LD L,H */
    /* 17:7522 */     ctx->l = ctx->h;
    /* STOP */
    /* 17:7523 */     gb_stop(ctx);
loc_7525:
    /* NOP */
    /* 17:7525 */     /* NOP */
    /* LD L,(HL) */
    /* 17:7526 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* STOP */
    /* 17:7527 */     gb_stop(ctx);
    /* LD ($306e),SP */
    /* 17:7529 */     gb_write16(ctx, 0x306e, ctx->sp);
    /* JR NC,16 */
    /* 17:752c */     if (!ctx->f_c) {
        ctx->pc = 0x753e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x752e;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_752e:
    /* LD L,H */
    /* 17:752e */     ctx->l = ctx->h;
    /* JR NC,-81 */
    /* 17:752f */     if (!ctx->f_c) {
        ctx->pc = 0x74e0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7531;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7531:
    /* LD ($c3c0),A */
    /* 17:7531 */     gb_write8(ctx, 0xc3c0, ctx->a);
    /* LD HL,$ff97 */
    /* 17:7534 */     ctx->hl = 0xff97;
    /* LDH A,($FF00+$ec) */
    /* 17:7537 */     ctx->a = gb_read8(ctx, 0xffec);
    ctx->pc = 0x7539;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7539:
    /* SUB (HL) */
    /* 17:7539 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x753a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_753a:
    /* LDH ($FF00+$ec),A */
    /* 17:753a */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD HL,$74f8 */
    /* 17:753c */     ctx->hl = 0x74f8;
    /* LD C,$0e */
    /* 17:753f */     ctx->c = 0x0e;
    /* CALL $3cdd */
    /* 17:7541 */     gb_push16(ctx, 0x7544);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
    goto loc_7544; /* fallthrough */
loc_753e:
    /* LD (HL),H */
    /* 17:753e */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD C,$0e */
    /* 17:753f */     ctx->c = 0x0e;
    /* CALL $3cdd */
    /* 17:7541 */     gb_push16(ctx, 0x7544);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_7544:
    /* LD A,$0e */
    /* 17:7544 */     ctx->a = 0x0e;
    /* CALL $3d97 */
    /* 17:7546 */     gb_push16(ctx, 0x7549);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7549:
    /* LD HL,$c250 */
    /* 17:7549 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 17:754c */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$fe */
    /* 17:754d */     gb_write8(ctx, ctx->hl, 0xfe);
    /* CALL $7db6 */
    /* 17:754f */     gb_push16(ctx, 0x7552);
    ctx->pc = 0x7db6;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7552:
    /* LDH A,($FF00+$f0) */
    /* 17:7552 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* CP $02 */
    /* 17:7554 */     gb_cp8(ctx, 0x02);
    /* JR NC,14 */
    /* 17:7556 */     if (!ctx->f_c) {
        ctx->pc = 0x7566;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7558;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7558:
    /* CALL $0c01 */
    /* 17:7558 */     gb_push16(ctx, 0x755b);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_755b:
    /* JR NZ,9 */
    /* 17:755b */     if (!ctx->f_z) {
        ctx->pc = 0x7566;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x755d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_755d:
    /* LD (HL),$c0 */
    /* 17:755d */     gb_write8(ctx, ctx->hl, 0xc0);
    /* CALL $3b09 */
    /* 17:755f */     gb_push16(ctx, 0x7562);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7562:
    /* LD A,$17 */
    /* 17:7562 */     ctx->a = 0x17;
    /* LDH ($FF00+$f3),A */
    /* 17:7564 */     gb_write8(ctx, 0xfff3, ctx->a);
    ctx->pc = 0x7566;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7566:
    /* RET */
    /* 17:7566 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 17:7568 */
void func_17_7568(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x74e0: goto loc_74e0;
        case 0x74e7: goto loc_74e7;
        case 0x74ea: goto loc_74ea;
        case 0x74ee: goto loc_74ee;
        case 0x74f2: goto loc_74f2;
        case 0x74f7: goto loc_74f7;
        case 0x7528: goto loc_7528;
        case 0x752a: goto loc_752a;
        case 0x752d: goto loc_752d;
        case 0x7531: goto loc_7531;
        case 0x7532: goto loc_7532;
        case 0x7533: goto loc_7533;
        case 0x7539: goto loc_7539;
        case 0x753a: goto loc_753a;
        case 0x7544: goto loc_7544;
        case 0x7549: goto loc_7549;
        case 0x7552: goto loc_7552;
        case 0x7558: goto loc_7558;
        case 0x755b: goto loc_755b;
        case 0x755d: goto loc_755d;
        case 0x7562: goto loc_7562;
        case 0x7566: goto loc_7566;
        case 0x7568: goto loc_7568;
        default: break;
    }

loc_74e0:
    /* LD (HL),H */
    /* 17:74e0 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* ADD HL,DE */
    /* 17:74e1 */     gb_add16(ctx, ctx->de);
    /* LD C,$03 */
    /* 17:74e2 */     ctx->c = 0x03;
    /* CALL $3cdd */
    /* 17:74e4 */     gb_push16(ctx, 0x74e7);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_74e7:
    /* CALL $0c01 */
    /* 17:74e7 */     gb_push16(ctx, 0x74ea);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_74ea:
    /* CP $01 */
    /* 17:74ea */     gb_cp8(ctx, 0x01);
    /* JR Z,4 */
    /* 17:74ec */     if (ctx->f_z) {
        ctx->pc = 0x74f2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x74ee;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_74ee:
    /* CP $30 */
    /* 17:74ee */     gb_cp8(ctx, 0x30);
    /* JR NZ,5 */
    /* 17:74f0 */     if (!ctx->f_z) {
        ctx->pc = 0x74f7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x74f2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_74f2:
    /* LD HL,$c3b0 */
    /* 17:74f2 */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 17:74f5 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 17:74f6 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x74f7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_74f7:
    /* RET */
    /* 17:74f7 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7528:
    /* JR NC,8 */
    /* 17:7528 */     if (!ctx->f_c) {
        ctx->pc = 0x7532;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x752a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_752a:
    /* LD L,(HL) */
    /* 17:752a */     ctx->l = gb_read8(ctx, ctx->hl);
    /* JR NC,48 */
    /* 17:752b */     if (!ctx->f_c) {
        ctx->pc = 0x755d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x752d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_752d:
    /* STOP */
    /* 17:752d */     gb_stop(ctx);
    /* JR NC,-81 */
    /* 17:752f */     if (!ctx->f_c) {
        ctx->pc = 0x74e0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7531;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7531:
    /* LD ($c3c0),A */
    /* 17:7531 */     gb_write8(ctx, 0xc3c0, ctx->a);
    /* LD HL,$ff97 */
    /* 17:7534 */     ctx->hl = 0xff97;
    /* LDH A,($FF00+$ec) */
    /* 17:7537 */     ctx->a = gb_read8(ctx, 0xffec);
    ctx->pc = 0x7539;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    goto loc_7539; /* fallthrough */
loc_7532:
    /* RET NZ */
    /* 17:7532 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7533;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7533:
    /* JP $9721 */
    /* 17:7533 */     gb_tick(ctx, 16);
    ctx->pc = 0x9721; return;
loc_7539:
    /* SUB (HL) */
    /* 17:7539 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x753a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_753a:
    /* LDH ($FF00+$ec),A */
    /* 17:753a */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD HL,$74f8 */
    /* 17:753c */     ctx->hl = 0x74f8;
    /* LD C,$0e */
    /* 17:753f */     ctx->c = 0x0e;
    /* CALL $3cdd */
    /* 17:7541 */     gb_push16(ctx, 0x7544);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7544:
    /* LD A,$0e */
    /* 17:7544 */     ctx->a = 0x0e;
    /* CALL $3d97 */
    /* 17:7546 */     gb_push16(ctx, 0x7549);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7549:
    /* LD HL,$c250 */
    /* 17:7549 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 17:754c */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$fe */
    /* 17:754d */     gb_write8(ctx, ctx->hl, 0xfe);
    /* CALL $7db6 */
    /* 17:754f */     gb_push16(ctx, 0x7552);
    ctx->pc = 0x7db6;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7552:
    /* LDH A,($FF00+$f0) */
    /* 17:7552 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* CP $02 */
    /* 17:7554 */     gb_cp8(ctx, 0x02);
    /* JR NC,14 */
    /* 17:7556 */     if (!ctx->f_c) {
        ctx->pc = 0x7566;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7558;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7558:
    /* CALL $0c01 */
    /* 17:7558 */     gb_push16(ctx, 0x755b);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_755b:
    /* JR NZ,9 */
    /* 17:755b */     if (!ctx->f_z) {
        ctx->pc = 0x7566;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x755d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_755d:
    /* LD (HL),$c0 */
    /* 17:755d */     gb_write8(ctx, ctx->hl, 0xc0);
    /* CALL $3b09 */
    /* 17:755f */     gb_push16(ctx, 0x7562);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7562:
    /* LD A,$17 */
    /* 17:7562 */     ctx->a = 0x17;
    /* LDH ($FF00+$f3),A */
    /* 17:7564 */     gb_write8(ctx, 0xfff3, ctx->a);
    ctx->pc = 0x7566;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7566:
    /* RET */
    /* 17:7566 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7568:
    /* LD ($00b2),SP */
    /* 17:7568 */     gb_write16(ctx, 0x00b2, ctx->sp);
    /* NOP */
    /* 17:756b */     /* NOP */
    /* STOP */
    /* 17:756c */     gb_stop(ctx);
    /* NOP */
    /* 17:756e */     /* NOP */
    /* NOP */
    /* 17:756f */     /* NOP */
    /* JR -74 */
    /* 17:7570 */     gb_tick(ctx, 12);
    ctx->pc = 0x7528; return;
}

/* Function at 17:764e */
void func_17_764e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x764e: goto loc_764e;
        case 0x7651: goto loc_7651;
        case 0x7677: goto loc_7677;
        case 0x767f: goto loc_767f;
        case 0x7680: goto loc_7680;
        case 0x7683: goto loc_7683;
        case 0x769a: goto loc_769a;
        case 0x769f: goto loc_769f;
        case 0x76b9: goto loc_76b9;
        case 0x76be: goto loc_76be;
        case 0x76bf: goto loc_76bf;
        case 0x7c48: goto loc_7c48;
        default: break;
    }

loc_764e:
    /* LD ($0808),SP */
    /* 17:764e */     gb_write16(ctx, 0x0808, ctx->sp);
    ctx->pc = 0x7651;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7651:
    /* LD ($0707),SP */
    /* 17:7651 */     gb_write16(ctx, 0x0707, ctx->sp);
    /* RLCA */
    /* 17:7654 */     gb_rlca(ctx);
    /* RLCA */
    /* 17:7655 */     gb_rlca(ctx);
    /* LD B,$06 */
    /* 17:7656 */     ctx->b = 0x06;
    /* LD B,$05 */
    /* 17:7658 */     ctx->b = 0x05;
    /* DEC B */
    /* 17:765a */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC B */
    /* 17:765b */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 17:765c */     ctx->bc++;
    /* LD (BC),A */
    /* 17:765d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 17:765e */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 17:765f */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0101 */
    /* 17:7660 */     ctx->bc = 0x0101;
    /* LD BC,$003e */
    /* 17:7663 */     ctx->bc = 0x003e;
    /* LD ($c3c0),A */
    /* 17:7666 */     gb_write8(ctx, 0xc3c0, ctx->a);
    /* LDH A,($FF00+$97) */
    /* 17:7669 */     ctx->a = gb_read8(ctx, 0xff97);
    /* LD D,A */
    /* 17:766b */     ctx->d = ctx->a;
    /* SRA r */
    /* 17:766c */     ctx->a = gb_sra(ctx, ctx->a);
    /* ADD A,D */
    /* 17:766e */     gb_add8(ctx, ctx->d);
    /* LDH ($FF00+$d7),A */
    /* 17:766f */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$e7) */
    /* 17:7671 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 17:7673 */     gb_and8(ctx, 0x03);
    /* JR NZ,12 */
    /* 17:7675 */     if (!ctx->f_z) {
        ctx->pc = 0x7683;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7677;
    gb_tick(ctx, 192);
    if (ctx->stopped) return;
loc_7677:
    /* LD A,($d00f) */
    /* 17:7677 */     ctx->a = gb_read8(ctx, 0xd00f);
    /* INC A */
    /* 17:767a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP $31 */
    /* 17:767b */     gb_cp8(ctx, 0x31);
    /* JR C,1 */
    /* 17:767d */     if (ctx->f_c) {
        ctx->pc = 0x7680;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x767f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_767f:
    /* XOR A */
    /* 17:767f */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x7680;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7680:
    /* LD ($d00f),A */
    /* 17:7680 */     gb_write8(ctx, 0xd00f, ctx->a);
    ctx->pc = 0x7683;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7683:
    /* LD A,($d00f) */
    /* 17:7683 */     ctx->a = gb_read8(ctx, 0xd00f);
    /* LD E,A */
    /* 17:7686 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 17:7687 */     ctx->d = ctx->b;
    /* LD HL,$7633 */
    /* 17:7688 */     ctx->hl = 0x7633;
    /* ADD HL,DE */
    /* 17:768b */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ec) */
    /* 17:768c */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,(HL) */
    /* 17:768e */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$ffd7 */
    /* 17:768f */     ctx->hl = 0xffd7;
    /* SUB (HL) */
    /* 17:7692 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ec),A */
    /* 17:7693 */     gb_write8(ctx, 0xffec, ctx->a);
    /* CP $a8 */
    /* 17:7695 */     gb_cp8(ctx, 0xa8);
    /* JP NC,$7c48 */
    /* 17:7697 */     if (!ctx->f_c) {
        ctx->pc = 0x7c48;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x769a;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_769a:
    /* LDH A,($FF00+$fe) */
    /* 17:769a */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 17:769c */     gb_and8(ctx, ctx->a);
    /* JR NZ,32 */
    /* 17:769d */     if (!ctx->f_z) {
        ctx->pc = 0x76bf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x769f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_769f:
    /* LD A,($d000) */
    /* 17:769f */     ctx->a = gb_read8(ctx, 0xd000);
    /* RLA */
    /* 17:76a2 */     gb_rla(ctx);
    /* RLA */
    /* 17:76a3 */     gb_rla(ctx);
    /* AND $fc */
    /* 17:76a4 */     gb_and8(ctx, 0xfc);
    /* LD E,A */
    /* 17:76a6 */     ctx->e = ctx->a;
    /* RLA */
    /* 17:76a7 */     gb_rla(ctx);
    /* RLA */
    /* 17:76a8 */     gb_rla(ctx);
    /* RLA */
    /* 17:76a9 */     gb_rla(ctx);
    /* RLA */
    /* 17:76aa */     gb_rla(ctx);
    /* AND $c0 */
    /* 17:76ab */     gb_and8(ctx, 0xc0);
    /* ADD A,E */
    /* 17:76ad */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 17:76ae */     ctx->e = ctx->a;
    /* LD D,B */
    /* 17:76af */     ctx->d = ctx->b;
    /* LD HL,$7567 */
    /* 17:76b0 */     ctx->hl = 0x7567;
    /* ADD HL,DE */
    /* 17:76b3 */     gb_add16(ctx, ctx->de);
    /* LD C,$11 */
    /* 17:76b4 */     ctx->c = 0x11;
    /* CALL $3cdd */
    /* 17:76b6 */     gb_push16(ctx, 0x76b9);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
    return;
loc_76b9:
    /* LD A,$11 */
    /* 17:76b9 */     ctx->a = 0x11;
    /* CALL $3d97 */
    /* 17:76bb */     gb_push16(ctx, 0x76be);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_76be:
    /* RET */
    /* 17:76be */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_76bf:
    /* LD HL,$de01 */
    /* 17:76bf */     ctx->hl = 0xde01;
    /* LD A,$27 */
    /* 17:76c2 */     ctx->a = 0x27;
    /* LD (HL+),A */
    /* 17:76c4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:76c4 */     ctx->hl++;
    /* LD A,$76 */
    /* 17:76c5 */     ctx->a = 0x76;
    /* LD (HL+),A */
    /* 17:76c7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:76c7 */     ctx->hl++;
    /* LD A,$60 */
    /* 17:76c8 */     ctx->a = 0x60;
    /* LD (HL+),A */
    /* 17:76ca */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:76ca */     ctx->hl++;
    /* LD A,$17 */
    /* 17:76cb */     ctx->a = 0x17;
    /* LD (HL),A */
    /* 17:76cd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $0bd3 */
    /* 17:76ce */     gb_tick(ctx, 16);
    ctx->pc = 0x0bd3; return;
loc_7c48:
    /* LD HL,$c280 */
    /* 17:7c48 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 17:7c4b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 17:7c4c */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 17:7c4d */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 17:76d3 */
void func_17_76d3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x76d3: goto loc_76d3;
        case 0x76eb: goto loc_76eb;
        default: break;
    }

loc_76d3:
    /* LD (HL),B */
    /* 17:76d3 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RLCA */
    /* 17:76d4 */     gb_rlca(ctx);
    /* LD ($5e08),SP */
    /* 17:76d5 */     gb_write16(ctx, 0x5e08, ctx->sp);
    /* RLCA */
    /* 17:76d8 */     gb_rlca(ctx);
    /* LD ($6010),SP */
    /* 17:76d9 */     gb_write16(ctx, 0x6010, ctx->sp);
    /* RLCA */
    /* 17:76dc */     gb_rlca(ctx);
    /* LD HL,$c340 */
    /* 17:76dd */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 17:76e0 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$c3 */
    /* 17:76e1 */     gb_write8(ctx, ctx->hl, 0xc3);
    /* LD HL,$76d1 */
    /* 17:76e3 */     ctx->hl = 0x76d1;
    /* LD C,$03 */
    /* 17:76e6 */     ctx->c = 0x03;
    /* CALL $3cdd */
    /* 17:76e8 */     gb_push16(ctx, 0x76eb);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
    return;
loc_76eb:
    /* RET */
    /* 17:76eb */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 17:76f0 */
void func_17_76f0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x76f0: goto loc_76f0;
        case 0x76fe: goto loc_76fe;
        case 0x7708: goto loc_7708;
        case 0x7709: goto loc_7709;
        case 0x770a: goto loc_770a;
        case 0x7719: goto loc_7719;
        case 0x771e: goto loc_771e;
        case 0x7724: goto loc_7724;
        case 0x7727: goto loc_7727;
        case 0x772e: goto loc_772e;
        case 0x7c48: goto loc_7c48;
        default: break;
    }

loc_76f0:
    /* LD D,H */
    /* 17:76f0 */     ctx->d = ctx->h;
    /* NOP */
    /* 17:76f1 */     /* NOP */
    /* LD D,(HL) */
    /* 17:76f2 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 17:76f3 */     /* NOP */
    /* LD D,A */
    /* 17:76f4 */     ctx->d = ctx->a;
    /* NOP */
    /* 17:76f5 */     /* NOP */
    /* LD E,D */
    /* 17:76f6 */     ctx->e = ctx->d;
    /* NOP */
    /* 17:76f7 */     /* NOP */
    /* LDH A,($FF00+$e7) */
    /* 17:76f8 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 17:76fa */     gb_and8(ctx, 0x07);
    /* JR NZ,12 */
    /* 17:76fc */     if (!ctx->f_z) {
        ctx->pc = 0x770a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x76fe;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_76fe:
    /* LD HL,$c3b0 */
    /* 17:76fe */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 17:7701 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 17:7702 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 17:7703 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP $06 */
    /* 17:7704 */     gb_cp8(ctx, 0x06);
    /* JR NZ,1 */
    /* 17:7706 */     if (!ctx->f_z) {
        ctx->pc = 0x7709;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7708;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7708:
    /* XOR A */
    /* 17:7708 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x7709;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7709:
    /* LD (HL),A */
    /* 17:7709 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x770a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_770a:
    /* LD HL,$c340 */
    /* 17:770a */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 17:770d */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$c1 */
    /* 17:770e */     gb_write8(ctx, ctx->hl, 0xc1);
    /* LD HL,$c240 */
    /* 17:7710 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 17:7713 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 17:7714 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 17:7715 */     gb_and8(ctx, 0x80);
    /* JR Z,5 */
    /* 17:7717 */     if (ctx->f_z) {
        ctx->pc = 0x771e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7719;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_7719:
    /* LD HL,$ffed */
    /* 17:7719 */     ctx->hl = 0xffed;
    /* SET n,(HL) */
    /* 17:771c */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 5));
    ctx->pc = 0x771e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_771e:
    /* LD DE,$76ec */
    /* 17:771e */     ctx->de = 0x76ec;
    /* CALL $3c6e */
    /* 17:7721 */     gb_push16(ctx, 0x7724);
    ctx->pc = 0x3c6e;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7724:
    /* CALL $7dc0 */
    /* 17:7724 */     gb_push16(ctx, 0x7727);
    ctx->pc = 0x7dc0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7727:
    /* LDH A,($FF00+$ee) */
    /* 17:7727 */     ctx->a = gb_read8(ctx, 0xffee);
    /* CP $b0 */
    /* 17:7729 */     gb_cp8(ctx, 0xb0);
    /* JP NC,$7c48 */
    /* 17:772b */     if (!ctx->f_c) {
        ctx->pc = 0x7c48;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x772e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_772e:
    /* RET */
    /* 17:772e */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7c48:
    /* LD HL,$c280 */
    /* 17:7c48 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 17:7c4b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 17:7c4c */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 17:7c4d */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 17:7730 */
void func_17_7730(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7730: goto loc_7730;
        case 0x7768: goto loc_7768;
        case 0x776a: goto loc_776a;
        default: break;
    }

loc_7730:
    /* LD ($000e),SP */
    /* 17:7730 */     gb_write16(ctx, 0x000e, ctx->sp);
    /* NOP */
    /* 17:7733 */     /* NOP */
    /* STOP */
    /* 17:7734 */     gb_stop(ctx);
    /* NOP */
    /* 17:7736 */     /* NOP */
    /* NOP */
    /* 17:7737 */     /* NOP */
    /* JR 46 */
    /* 17:7738 */     gb_tick(ctx, 12);
    ctx->pc = 0x7768; return;
loc_7768:
    /* NOP */
    /* 17:7768 */     /* NOP */
    /* NOP */
    /* 17:7769 */     /* NOP */
    ctx->pc = 0x776a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_776a:
    /* LD BC,$0202 */
    /* 17:776a */     ctx->bc = 0x0202;
    /* LD (BC),A */
    /* 17:776d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0000 */
    /* 17:776e */     ctx->bc = 0x0000;
    /* NOP */
    /* 17:7771 */     /* NOP */
    /* NOP */
    /* 17:7772 */     /* NOP */
    /* LD BC,$0101 */
    /* 17:7773 */     ctx->bc = 0x0101;
    /* LD BC,$4021 */
    /* 17:7776 */     ctx->bc = 0x4021;
    /* JP $3609 */
    /* 17:7779 */     gb_tick(ctx, 16);
    ctx->pc = 0x3609; return;
}

/* Function at 17:774c */
void func_17_774c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x774c: goto loc_774c;
        case 0x7784: goto loc_7784;
        case 0x779a: goto loc_779a;
        case 0x77a3: goto loc_77a3;
        case 0x77a6: goto loc_77a6;
        case 0x77ab: goto loc_77ab;
        case 0x77ac: goto loc_77ac;
        default: break;
    }

loc_774c:
    /* LD ($000e),SP */
    /* 17:774c */     gb_write16(ctx, 0x000e, ctx->sp);
    /* NOP */
    /* 17:774f */     /* NOP */
    /* STOP */
    /* 17:7750 */     gb_stop(ctx);
    /* NOP */
    /* 17:7752 */     /* NOP */
    /* NOP */
    /* 17:7753 */     /* NOP */
    /* JR 46 */
    /* 17:7754 */     gb_tick(ctx, 12);
    ctx->pc = 0x7784; return;
loc_7784:
    /* RRA */
    /* 17:7784 */     gb_rra(ctx);
    /* RRA */
    /* 17:7785 */     gb_rra(ctx);
    /* RRA */
    /* 17:7786 */     gb_rra(ctx);
    /* RRA */
    /* 17:7787 */     gb_rra(ctx);
    /* AND $07 */
    /* 17:7788 */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 17:778a */     ctx->e = ctx->a;
    /* LD D,B */
    /* 17:778b */     ctx->d = ctx->b;
    /* LD HL,$7767 */
    /* 17:778c */     ctx->hl = 0x7767;
    /* ADD HL,DE */
    /* 17:778f */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ec) */
    /* 17:7790 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,(HL) */
    /* 17:7792 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ec),A */
    /* 17:7793 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 17:7795 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 17:7797 */     gb_and8(ctx, ctx->a);
    /* JR NZ,18 */
    /* 17:7798 */     if (!ctx->f_z) {
        ctx->pc = 0x77ac;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x779a;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_779a:
    /* LD HL,$772f */
    /* 17:779a */     ctx->hl = 0x772f;
    /* LDH A,($FF00+$e7) */
    /* 17:779d */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $10 */
    /* 17:779f */     gb_and8(ctx, 0x10);
    /* JR Z,3 */
    /* 17:77a1 */     if (ctx->f_z) {
        ctx->pc = 0x77a6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x77a3;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_77a3:
    /* LD HL,$774b */
    /* 17:77a3 */     ctx->hl = 0x774b;
    ctx->pc = 0x77a6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_77a6:
    /* LD C,$07 */
    /* 17:77a6 */     ctx->c = 0x07;
    /* CALL $3cdd */
    /* 17:77a8 */     gb_push16(ctx, 0x77ab);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_77ab:
    /* RET */
    /* 17:77ab */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_77ac:
    /* LD HL,$de01 */
    /* 17:77ac */     ctx->hl = 0xde01;
    /* LD A,$27 */
    /* 17:77af */     ctx->a = 0x27;
    /* LD (HL+),A */
    /* 17:77b1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:77b1 */     ctx->hl++;
    /* LD A,$72 */
    /* 17:77b2 */     ctx->a = 0x72;
    /* LD (HL+),A */
    /* 17:77b4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:77b4 */     ctx->hl++;
    /* LD A,$e4 */
    /* 17:77b5 */     ctx->a = 0xe4;
    /* LD (HL+),A */
    /* 17:77b7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:77b7 */     ctx->hl++;
    /* LD A,$17 */
    /* 17:77b8 */     ctx->a = 0x17;
    /* LD (HL),A */
    /* 17:77ba */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $0bd3 */
    /* 17:77bb */     gb_tick(ctx, 16);
    ctx->pc = 0x0bd3; return;
}

/* Function at 17:777d */
void func_17_777d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x777d: goto loc_777d;
        case 0x7784: goto loc_7784;
        case 0x779a: goto loc_779a;
        case 0x77a3: goto loc_77a3;
        case 0x77a6: goto loc_77a6;
        case 0x77ab: goto loc_77ab;
        case 0x77ac: goto loc_77ac;
        default: break;
    }

loc_777d:
    /* LD A,$00 */
    /* 17:777d */     ctx->a = 0x00;
    /* LD ($c3c0),A */
    /* 17:777f */     gb_write8(ctx, 0xc3c0, ctx->a);
    /* LDH A,($FF00+$e7) */
    /* 17:7782 */     ctx->a = gb_read8(ctx, 0xffe7);
    ctx->pc = 0x7784;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7784:
    /* RRA */
    /* 17:7784 */     gb_rra(ctx);
    /* RRA */
    /* 17:7785 */     gb_rra(ctx);
    /* RRA */
    /* 17:7786 */     gb_rra(ctx);
    /* RRA */
    /* 17:7787 */     gb_rra(ctx);
    /* AND $07 */
    /* 17:7788 */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 17:778a */     ctx->e = ctx->a;
    /* LD D,B */
    /* 17:778b */     ctx->d = ctx->b;
    /* LD HL,$7767 */
    /* 17:778c */     ctx->hl = 0x7767;
    /* ADD HL,DE */
    /* 17:778f */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ec) */
    /* 17:7790 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,(HL) */
    /* 17:7792 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ec),A */
    /* 17:7793 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 17:7795 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 17:7797 */     gb_and8(ctx, ctx->a);
    /* JR NZ,18 */
    /* 17:7798 */     if (!ctx->f_z) {
        ctx->pc = 0x77ac;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x779a;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_779a:
    /* LD HL,$772f */
    /* 17:779a */     ctx->hl = 0x772f;
    /* LDH A,($FF00+$e7) */
    /* 17:779d */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $10 */
    /* 17:779f */     gb_and8(ctx, 0x10);
    /* JR Z,3 */
    /* 17:77a1 */     if (ctx->f_z) {
        ctx->pc = 0x77a6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x77a3;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_77a3:
    /* LD HL,$774b */
    /* 17:77a3 */     ctx->hl = 0x774b;
    ctx->pc = 0x77a6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_77a6:
    /* LD C,$07 */
    /* 17:77a6 */     ctx->c = 0x07;
    /* CALL $3cdd */
    /* 17:77a8 */     gb_push16(ctx, 0x77ab);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_77ab:
    /* RET */
    /* 17:77ab */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_77ac:
    /* LD HL,$de01 */
    /* 17:77ac */     ctx->hl = 0xde01;
    /* LD A,$27 */
    /* 17:77af */     ctx->a = 0x27;
    /* LD (HL+),A */
    /* 17:77b1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:77b1 */     ctx->hl++;
    /* LD A,$72 */
    /* 17:77b2 */     ctx->a = 0x72;
    /* LD (HL+),A */
    /* 17:77b4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:77b4 */     ctx->hl++;
    /* LD A,$e4 */
    /* 17:77b5 */     ctx->a = 0xe4;
    /* LD (HL+),A */
    /* 17:77b7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:77b7 */     ctx->hl++;
    /* LD A,$17 */
    /* 17:77b8 */     ctx->a = 0x17;
    /* LD (HL),A */
    /* 17:77ba */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $0bd3 */
    /* 17:77bb */     gb_tick(ctx, 16);
    ctx->pc = 0x0bd3; return;
}

/* Function at 17:77be */
void func_17_77be(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x77be: goto loc_77be;
        case 0x77e6: goto loc_77e6;
        case 0x77ec: goto loc_77ec;
        case 0x77ed: goto loc_77ed;
        default: break;
    }

loc_77be:
    /* LD E,D */
    /* 17:77be */     ctx->e = ctx->d;
    /* INC BC */
    /* 17:77bf */     ctx->bc++;
    /* LD L,D */
    /* 17:77c0 */     ctx->l = ctx->d;
    /* INC BC */
    /* 17:77c1 */     ctx->bc++;
    /* LD HL,$c340 */
    /* 17:77c2 */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 17:77c5 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$c1 */
    /* 17:77c6 */     gb_write8(ctx, ctx->hl, 0xc1);
    /* LD A,C */
    /* 17:77c8 */     ctx->a = ctx->c;
    /* RLA */
    /* 17:77c9 */     gb_rla(ctx);
    /* AND $06 */
    /* 17:77ca */     gb_and8(ctx, 0x06);
    /* LD E,A */
    /* 17:77cc */     ctx->e = ctx->a;
    /* LDH A,($FF00+$e7) */
    /* 17:77cd */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 17:77cf */     gb_rra(ctx);
    /* RRA */
    /* 17:77d0 */     gb_rra(ctx);
    /* RRA */
    /* 17:77d1 */     gb_rra(ctx);
    /* RRA */
    /* 17:77d2 */     gb_rra(ctx);
    /* ADD A,E */
    /* 17:77d3 */     gb_add8(ctx, ctx->e);
    /* AND $07 */
    /* 17:77d4 */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 17:77d6 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 17:77d7 */     ctx->d = ctx->b;
    /* LD HL,$776f */
    /* 17:77d8 */     ctx->hl = 0x776f;
    /* ADD HL,DE */
    /* 17:77db */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ec) */
    /* 17:77dc */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,(HL) */
    /* 17:77de */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ec),A */
    /* 17:77df */     gb_write8(ctx, 0xffec, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 17:77e1 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 17:77e3 */     gb_and8(ctx, ctx->a);
    /* JR NZ,7 */
    /* 17:77e4 */     if (!ctx->f_z) {
        ctx->pc = 0x77ed;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x77e6;
    gb_tick(ctx, 200);
    if (ctx->stopped) return;
loc_77e6:
    /* LD DE,$77be */
    /* 17:77e6 */     ctx->de = 0x77be;
    /* CALL $3c6e */
    /* 17:77e9 */     gb_push16(ctx, 0x77ec);
    ctx->pc = 0x3c6e;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_77ec:
    /* RET */
    /* 17:77ec */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_77ed:
    /* LD HL,$de01 */
    /* 17:77ed */     ctx->hl = 0xde01;
    /* LD A,$27 */
    /* 17:77f0 */     ctx->a = 0x27;
    /* LD (HL+),A */
    /* 17:77f2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:77f2 */     ctx->hl++;
    /* LD A,$73 */
    /* 17:77f3 */     ctx->a = 0x73;
    /* LD (HL+),A */
    /* 17:77f5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:77f5 */     ctx->hl++;
    /* LD A,$06 */
    /* 17:77f6 */     ctx->a = 0x06;
    /* LD (HL+),A */
    /* 17:77f8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:77f8 */     ctx->hl++;
    /* LD A,$17 */
    /* 17:77f9 */     ctx->a = 0x17;
    /* LD (HL),A */
    /* 17:77fb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $0bd3 */
    /* 17:77fc */     gb_tick(ctx, 16);
    ctx->pc = 0x0bd3; return;
}

/* Function at 17:77ff */
void func_17_77ff(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x77ff: goto loc_77ff;
        case 0x7817: goto loc_7817;
        case 0x781b: goto loc_781b;
        case 0x781e: goto loc_781e;
        case 0x7827: goto loc_7827;
        case 0x7836: goto loc_7836;
        case 0x783c: goto loc_783c;
        case 0x783d: goto loc_783d;
        case 0x7846: goto loc_7846;
        case 0x7848: goto loc_7848;
        case 0x784a: goto loc_784a;
        case 0x7853: goto loc_7853;
        case 0x7855: goto loc_7855;
        case 0x7863: goto loc_7863;
        default: break;
    }

loc_77ff:
    /* LD D,H */
    /* 17:77ff */     ctx->d = ctx->h;
    /* INC B */
    /* 17:7800 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD H,H */
    /* 17:7801 */     ctx->h = ctx->h;
    /* INC B */
    /* 17:7802 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD H,H */
    /* 17:7803 */     ctx->h = ctx->h;
    /* INC H */
    /* 17:7804 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD D,H */
    /* 17:7805 */     ctx->d = ctx->h;
    /* INC H */
    /* 17:7806 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD C,(HL) */
    /* 17:7807 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* INC B */
    /* 17:7808 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD A,(HL) */
    /* 17:7809 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC B */
    /* 17:780a */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD HL,$c340 */
    /* 17:780b */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 17:780e */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$c2 */
    /* 17:780f */     gb_write8(ctx, ctx->hl, 0xc2);
    /* LDH A,($FF00+$f1) */
    /* 17:7811 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* CP $01 */
    /* 17:7813 */     gb_cp8(ctx, 0x01);
    /* JR Z,38 */
    /* 17:7815 */     if (ctx->f_z) {
        ctx->pc = 0x783d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7817;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_7817:
    /* CP $02 */
    /* 17:7817 */     gb_cp8(ctx, 0x02);
    /* JR Z,47 */
    /* 17:7819 */     if (ctx->f_z) {
        ctx->pc = 0x784a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x781b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_781b:
    /* LD A,($d00a) */
    /* 17:781b */     ctx->a = gb_read8(ctx, 0xd00a);
    ctx->pc = 0x781e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_781e:
    /* LD E,A */
    /* 17:781e */     ctx->e = ctx->a;
    /* LD D,B */
    /* 17:781f */     ctx->d = ctx->b;
    /* LD HL,$62fc */
    /* 17:7820 */     ctx->hl = 0x62fc;
    /* ADD HL,DE */
    /* 17:7823 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 17:7824 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $04 */
    /* 17:7825 */     gb_sub8(ctx, 0x04);
    ctx->pc = 0x7827;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7827:
    /* CPL */
    /* 17:7827 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 17:7828 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* SRA r */
    /* 17:7829 */     ctx->a = gb_sra(ctx, ctx->a);
    /* LD E,A */
    /* 17:782b */     ctx->e = ctx->a;
    /* LDH A,($FF00+$ec) */
    /* 17:782c */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,E */
    /* 17:782e */     gb_add8(ctx, ctx->e);
    /* LDH ($FF00+$ec),A */
    /* 17:782f */     gb_write8(ctx, 0xffec, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 17:7831 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 17:7833 */     gb_and8(ctx, ctx->a);
    /* JR NZ,45 */
    /* 17:7834 */     if (!ctx->f_z) {
        ctx->pc = 0x7863;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7836;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_7836:
    /* LD DE,$77ff */
    /* 17:7836 */     ctx->de = 0x77ff;
    /* CALL $3bb7 */
    /* 17:7839 */     gb_push16(ctx, 0x783c);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_783c:
    /* RET */
    /* 17:783c */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_783d:
    /* LD A,($d00a) */
    /* 17:783d */     ctx->a = gb_read8(ctx, 0xd00a);
    /* ADD A,$06 */
    /* 17:7840 */     gb_add8(ctx, 0x06);
    /* CP $2b */
    /* 17:7842 */     gb_cp8(ctx, 0x2b);
    /* JR C,2 */
    /* 17:7844 */     if (ctx->f_c) {
        ctx->pc = 0x7848;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7846;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7846:
    /* SUB $2b */
    /* 17:7846 */     gb_sub8(ctx, 0x2b);
    ctx->pc = 0x7848;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7848:
    /* JR -44 */
    /* 17:7848 */     gb_tick(ctx, 12);
    ctx->pc = 0x781e; return;
loc_784a:
    /* LD A,($d00a) */
    /* 17:784a */     ctx->a = gb_read8(ctx, 0xd00a);
    /* ADD A,$18 */
    /* 17:784d */     gb_add8(ctx, 0x18);
    /* CP $2b */
    /* 17:784f */     gb_cp8(ctx, 0x2b);
    /* JR C,2 */
    /* 17:7851 */     if (ctx->f_c) {
        ctx->pc = 0x7855;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7853;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7853:
    /* SUB $2b */
    /* 17:7853 */     gb_sub8(ctx, 0x2b);
    ctx->pc = 0x7855;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7855:
    /* LD E,A */
    /* 17:7855 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 17:7856 */     ctx->d = 0x00;
    /* LD HL,$62fc */
    /* 17:7858 */     ctx->hl = 0x62fc;
    /* ADD HL,DE */
    /* 17:785b */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 17:785c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $04 */
    /* 17:785d */     gb_sub8(ctx, 0x04);
    /* SRA r */
    /* 17:785f */     ctx->a = gb_sra(ctx, ctx->a);
    /* JR -60 */
    /* 17:7861 */     gb_tick(ctx, 12);
    ctx->pc = 0x7827; return;
loc_7863:
    /* LD HL,$de01 */
    /* 17:7863 */     ctx->hl = 0xde01;
    /* LD A,$27 */
    /* 17:7866 */     ctx->a = 0x27;
    /* LD (HL+),A */
    /* 17:7868 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:7868 */     ctx->hl++;
    /* LD A,$73 */
    /* 17:7869 */     ctx->a = 0x73;
    /* LD (HL+),A */
    /* 17:786b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:786b */     ctx->hl++;
    /* LD A,$4b */
    /* 17:786c */     ctx->a = 0x4b;
    /* LD (HL+),A */
    /* 17:786e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:786e */     ctx->hl++;
    /* LD A,$17 */
    /* 17:786f */     ctx->a = 0x17;
    /* LD (HL),A */
    /* 17:7871 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $0bd3 */
    /* 17:7872 */     gb_tick(ctx, 16);
    ctx->pc = 0x0bd3; return;
}

/* Function at 17:787b */
void func_17_787b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x787b: goto loc_787b;
        case 0x787e: goto loc_787e;
        case 0x7882: goto loc_7882;
        case 0x7886: goto loc_7886;
        case 0x788a: goto loc_788a;
        case 0x788e: goto loc_788e;
        case 0x7896: goto loc_7896;
        case 0x7899: goto loc_7899;
        case 0x789e: goto loc_789e;
        case 0x78a1: goto loc_78a1;
        case 0x78a3: goto loc_78a3;
        case 0x78a9: goto loc_78a9;
        case 0x78ac: goto loc_78ac;
        case 0x78ae: goto loc_78ae;
        case 0x78b9: goto loc_78b9;
        case 0x78ba: goto loc_78ba;
        case 0x78c4: goto loc_78c4;
        case 0x78cf: goto loc_78cf;
        case 0x78d8: goto loc_78d8;
        case 0x78d9: goto loc_78d9;
        case 0x78dc: goto loc_78dc;
        case 0x78e3: goto loc_78e3;
        case 0x78f4: goto loc_78f4;
        case 0x78fa: goto loc_78fa;
        case 0x78fb: goto loc_78fb;
        case 0x7900: goto loc_7900;
        case 0x7906: goto loc_7906;
        case 0x7c48: goto loc_7c48;
        default: break;
    }

loc_787b:
    /* LD (HL),H */
    /* 17:787b */     gb_write8(ctx, ctx->hl, ctx->h);
    /* JR NZ,118 */
    /* 17:787c */     if (!ctx->f_z) {
        ctx->pc = 0x78f4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x787e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_787e:
    /* NOP */
    /* 17:787e */     /* NOP */
    /* HALT */
    /* 17:787f */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x7880;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x7880;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* JR NZ,120 */
    /* 17:7880 */     if (!ctx->f_z) {
        ctx->pc = 0x78fa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7882;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7882:
    /* NOP */
    /* 17:7882 */     /* NOP */
    /* LD A,B */
    /* 17:7883 */     ctx->a = ctx->b;
    /* JR NZ,122 */
    /* 17:7884 */     if (!ctx->f_z) {
        ctx->pc = 0x7900;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7886;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7886:
    /* NOP */
    /* 17:7886 */     /* NOP */
    /* LD A,D */
    /* 17:7887 */     ctx->a = ctx->d;
    /* JR NZ,124 */
    /* 17:7888 */     if (!ctx->f_z) {
        ctx->pc = 0x7906;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x788a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_788a:
    /* NOP */
    /* 17:788a */     /* NOP */
    /* LD A,H */
    /* 17:788b */     ctx->a = ctx->h;
    /* JR NZ,8 */
    /* 17:788c */     if (!ctx->f_z) {
        ctx->pc = 0x7896;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x788e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_788e:
    /* LD B,$06 */
    /* 17:788e */     ctx->b = 0x06;
    /* LD B,$06 */
    /* 17:7890 */     ctx->b = 0x06;
    /* LD ($4021),SP */
    /* 17:7892 */     gb_write16(ctx, 0x4021, ctx->sp);
    /* JP $3609 */
    /* 17:7895 */     gb_tick(ctx, 16);
    ctx->pc = 0x3609; return;
loc_7896:
    /* ADD HL,BC */
    /* 17:7896 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$c2 */
    /* 17:7897 */     gb_write8(ctx, ctx->hl, 0xc2);
    ctx->pc = 0x7899;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7899:
    /* LDH A,($FF00+$fe) */
    /* 17:7899 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 17:789b */     gb_and8(ctx, ctx->a);
    /* JR Z,5 */
    /* 17:789c */     if (ctx->f_z) {
        ctx->pc = 0x78a3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x789e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_789e:
    /* CALL $78e4 */
    /* 17:789e */     gb_push16(ctx, 0x78a1);
    ctx->pc = 0x78e4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_78a1:
    /* JR 6 */
    /* 17:78a1 */     gb_tick(ctx, 12);
    ctx->pc = 0x78a9; return;
loc_78a3:
    /* LD DE,$7875 */
    /* 17:78a3 */     ctx->de = 0x7875;
    /* CALL $3bb7 */
    /* 17:78a6 */     gb_push16(ctx, 0x78a9);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_78a9:
    /* CALL $0c01 */
    /* 17:78a9 */     gb_push16(ctx, 0x78ac);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_78ac:
    /* JR NZ,22 */
    /* 17:78ac */     if (!ctx->f_z) {
        ctx->pc = 0x78c4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x78ae;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_78ae:
    /* PUSH HL */
    /* 17:78ae */     gb_push16(ctx, ctx->hl);
    /* LD HL,$c3b0 */
    /* 17:78af */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 17:78b2 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 17:78b3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 17:78b4 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP $06 */
    /* 17:78b5 */     gb_cp8(ctx, 0x06);
    /* JR NZ,1 */
    /* 17:78b7 */     if (!ctx->f_z) {
        ctx->pc = 0x78ba;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x78b9;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_78b9:
    /* XOR A */
    /* 17:78b9 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x78ba;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_78ba:
    /* LD (HL),A */
    /* 17:78ba */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD E,A */
    /* 17:78bb */     ctx->e = ctx->a;
    /* LD D,B */
    /* 17:78bc */     ctx->d = ctx->b;
    /* LD HL,$788d */
    /* 17:78bd */     ctx->hl = 0x788d;
    /* ADD HL,DE */
    /* 17:78c0 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 17:78c1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* POP HL */
    /* 17:78c2 */     ctx->hl = gb_pop16(ctx);
    /* LD (HL),A */
    /* 17:78c3 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x78c4;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_78c4:
    /* LD HL,$c3d0 */
    /* 17:78c4 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 17:78c7 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 17:78c8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 17:78c9 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 17:78ca */     gb_write8(ctx, ctx->hl, ctx->a);
    /* AND $1f */
    /* 17:78cb */     gb_and8(ctx, 0x1f);
    /* JR NZ,10 */
    /* 17:78cd */     if (!ctx->f_z) {
        ctx->pc = 0x78d9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x78cf;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_78cf:
    /* LD HL,$c250 */
    /* 17:78cf */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 17:78d2 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 17:78d3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $ff */
    /* 17:78d4 */     gb_cp8(ctx, 0xff);
    /* JR Z,1 */
    /* 17:78d6 */     if (ctx->f_z) {
        ctx->pc = 0x78d9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x78d8;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_78d8:
    /* INC (HL) */
    /* 17:78d8 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x78d9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_78d9:
    /* CALL $7db3 */
    /* 17:78d9 */     gb_push16(ctx, 0x78dc);
    ctx->pc = 0x7db3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_78dc:
    /* LDH A,($FF00+$ee) */
    /* 17:78dc */     ctx->a = gb_read8(ctx, 0xffee);
    /* CP $b0 */
    /* 17:78de */     gb_cp8(ctx, 0xb0);
    /* JP NC,$7c48 */
    /* 17:78e0 */     if (!ctx->f_c) {
        ctx->pc = 0x7c48;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x78e3;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_78e3:
    /* RET */
    /* 17:78e3 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_78f4:
    /* warning: fallthrough to unanalyzed code at 0x78f6 in bank 23 */
    return;
loc_78fa:
    /* RET Z */
    /* 17:78fa */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x78fb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_78fb:
    /* LD HL,$de01 */
    /* 17:78fb */     ctx->hl = 0xde01;
    /* LD A,$27 */
    /* 17:78fe */     ctx->a = 0x27;
    ctx->pc = 0x7900;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7900:
    /* LD (HL+),A */
    /* 17:7900 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:7900 */     ctx->hl++;
    /* LD A,$74 */
    /* 17:7901 */     ctx->a = 0x74;
    /* LD (HL+),A */
    /* 17:7903 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:7903 */     ctx->hl++;
    /* LD A,$e3 */
    /* 17:7904 */     ctx->a = 0xe3;
    ctx->pc = 0x7906;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7906:
    /* LD (HL+),A */
    /* 17:7906 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:7906 */     ctx->hl++;
    /* LD A,$17 */
    /* 17:7907 */     ctx->a = 0x17;
    /* LD (HL),A */
    /* 17:7909 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $0bd3 */
    /* 17:790a */     gb_tick(ctx, 16);
    ctx->pc = 0x0bd3; return;
loc_7c48:
    /* LD HL,$c280 */
    /* 17:7c48 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 17:7c4b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 17:7c4c */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 17:7c4d */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 17:78e4 */
void func_17_78e4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x78e4: goto loc_78e4;
        default: break;
    }

loc_78e4:
    /* LD HL,$de01 */
    /* 17:78e4 */     ctx->hl = 0xde01;
    /* LD A,$27 */
    /* 17:78e7 */     ctx->a = 0x27;
    /* LD (HL+),A */
    /* 17:78e9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:78e9 */     ctx->hl++;
    /* LD A,$73 */
    /* 17:78ea */     ctx->a = 0x73;
    /* LD (HL+),A */
    /* 17:78ec */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:78ec */     ctx->hl++;
    /* LD A,$c7 */
    /* 17:78ed */     ctx->a = 0xc7;
    /* LD (HL+),A */
    /* 17:78ef */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:78ef */     ctx->hl++;
    /* LD A,$17 */
    /* 17:78f0 */     ctx->a = 0x17;
    /* LD (HL),A */
    /* 17:78f2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $0bd3 */
    /* 17:78f3 */     gb_tick(ctx, 16);
    ctx->pc = 0x0bd3; return;
}

/* Function at 17:78f7 */
void func_17_78f7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x78f7: goto loc_78f7;
        case 0x78fa: goto loc_78fa;
        case 0x78fb: goto loc_78fb;
        case 0x7900: goto loc_7900;
        case 0x7906: goto loc_7906;
        default: break;
    }

loc_78f7:
    /* LDH A,($FF00+$fe) */
    /* 17:78f7 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 17:78f9 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x78fa;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_78fa:
    /* RET Z */
    /* 17:78fa */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x78fb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_78fb:
    /* LD HL,$de01 */
    /* 17:78fb */     ctx->hl = 0xde01;
    /* LD A,$27 */
    /* 17:78fe */     ctx->a = 0x27;
    ctx->pc = 0x7900;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7900:
    /* LD (HL+),A */
    /* 17:7900 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:7900 */     ctx->hl++;
    /* LD A,$74 */
    /* 17:7901 */     ctx->a = 0x74;
    /* LD (HL+),A */
    /* 17:7903 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:7903 */     ctx->hl++;
    /* LD A,$e3 */
    /* 17:7904 */     ctx->a = 0xe3;
    ctx->pc = 0x7906;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7906:
    /* LD (HL+),A */
    /* 17:7906 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:7906 */     ctx->hl++;
    /* LD A,$17 */
    /* 17:7907 */     ctx->a = 0x17;
    /* LD (HL),A */
    /* 17:7909 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $0bd3 */
    /* 17:790a */     gb_tick(ctx, 16);
    ctx->pc = 0x0bd3; return;
}

/* Function at 17:7928 */
void func_17_7928(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7928: goto loc_7928;
        case 0x7939: goto loc_7939;
        case 0x793f: goto loc_793f;
        case 0x7942: goto loc_7942;
        case 0x7943: goto loc_7943;
        case 0x7946: goto loc_7946;
        default: break;
    }

loc_7928:
    /* LD BC,$01ec */
    /* 17:7928 */     ctx->bc = 0x01ec;
    /* XOR $01 */
    /* 17:792b */     gb_xor8(ctx, 0x01);
    /* LD HL,$c2c0 */
    /* 17:792d */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 17:7930 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 17:7931 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,$50 */
    /* 17:7932 */     gb_add8(ctx, 0x50);
    /* LDH ($FF00+$d7),A */
    /* 17:7934 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* CALL $7987 */
    /* 17:7936 */     gb_push16(ctx, 0x7939);
    ctx->pc = 0x7987;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    return;
loc_7939:
    /* LD DE,$790d */
    /* 17:7939 */     ctx->de = 0x790d;
    /* CALL $79af */
    /* 17:793c */     gb_push16(ctx, 0x793f);
    ctx->pc = 0x79af;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_793f:
    /* CALL $0bf7 */
    /* 17:793f */     gb_push16(ctx, 0x7942);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7942:
    /* RET Z */
    /* 17:7942 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x7943;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7943:
    /* CALL $7db3 */
    /* 17:7943 */     gb_push16(ctx, 0x7946);
    ctx->pc = 0x7db3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7946:
    /* RET */
    /* 17:7946 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 17:7970 */
void func_17_7970(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7970: goto loc_7970;
        case 0x7987: goto loc_7987;
        case 0x798b: goto loc_798b;
        case 0x7991: goto loc_7991;
        case 0x79a1: goto loc_79a1;
        case 0x79a9: goto loc_79a9;
        default: break;
    }

loc_7970:
    /* DEC B */
    /* 17:7970 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC E */
    /* 17:7971 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD D,A */
    /* 17:7972 */     ctx->d = ctx->a;
    /* SUB A */
    /* 17:7973 */     gb_sub8(ctx, ctx->a);
    /* ADD HL,BC */
    /* 17:7974 */     gb_add16(ctx, ctx->bc);
    /* DEC A */
    /* 17:7975 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD E,E */
    /* 17:7976 */     ctx->e = ctx->e;
    /* PUSH AF */
    /* 17:7977 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* ADD HL,BC */
    /* 17:7978 */     gb_add16(ctx, ctx->bc);
    /* LD E,H */
    /* 17:7979 */     ctx->e = ctx->h;
    /* LD E,E */
    /* 17:797a */     ctx->e = ctx->e;
    /* STOP */
    /* 17:797b */     gb_stop(ctx);
    /* LD E,D */
    /* 17:797d */     ctx->e = ctx->d;
    /* LD E,E */
    /* 17:797e */     ctx->e = ctx->e;
    /* LD C,E */
    /* 17:797f */     ctx->c = ctx->e;
    /* LD B,$79 */
    /* 17:7980 */     ctx->b = 0x79;
    /* LD D,A */
    /* 17:7982 */     ctx->d = ctx->a;
    /* AND B */
    /* 17:7983 */     gb_and8(ctx, ctx->b);
    /* LD (BC),A */
    /* 17:7984 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* SUB L */
    /* 17:7985 */     gb_sub8(ctx, ctx->l);
    /* LD D,A */
    /* 17:7986 */     ctx->d = ctx->a;
    ctx->pc = 0x7987;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_7987:
    /* LDH A,($FF00+$fe) */
    /* 17:7987 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 17:7989 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 17:798a */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x798b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_798b:
    /* LD A,($d00e) */
    /* 17:798b */     ctx->a = gb_read8(ctx, 0xd00e);
    /* CP $13 */
    /* 17:798e */     gb_cp8(ctx, 0x13);
    /* RET NC */
    /* 17:7990 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x7991;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7991:
    /* LDH A,($FF00+$e7) */
    /* 17:7991 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* SRL r */
    /* 17:7993 */     ctx->a = gb_srl(ctx, ctx->a);
    /* AND $3c */
    /* 17:7995 */     gb_and8(ctx, 0x3c);
    /* LD E,A */
    /* 17:7997 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 17:7998 */     ctx->d = 0x00;
    /* LD HL,$7947 */
    /* 17:799a */     ctx->hl = 0x7947;
    /* ADD HL,DE */
    /* 17:799d */     gb_add16(ctx, ctx->de);
    /* LD DE,$dc5c */
    /* 17:799e */     ctx->de = 0xdc5c;
    ctx->pc = 0x79a1;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_79a1:
    /* LD A,(HL+) */
    /* 17:79a1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 17:79a1 */     ctx->hl++;
    /* LD (DE),A */
    /* 17:79a2 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 17:79a3 */     ctx->de++;
    /* LD A,E */
    /* 17:79a4 */     ctx->a = ctx->e;
    /* AND $03 */
    /* 17:79a5 */     gb_and8(ctx, 0x03);
    /* JR NZ,-8 */
    /* 17:79a7 */     if (!ctx->f_z) {
        ctx->pc = 0x79a1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x79a9;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_79a9:
    /* LD A,$02 */
    /* 17:79a9 */     ctx->a = 0x02;
    /* LD ($ddd1),A */
    /* 17:79ab */     gb_write8(ctx, 0xddd1, ctx->a);
    /* RET */
    /* 17:79ae */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 17:79af */
void func_17_79af(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x79af: goto loc_79af;
        case 0x79b1: goto loc_79b1;
        default: break;
    }

loc_79af:
    /* PUSH BC */
    /* 17:79af */     gb_push16(ctx, ctx->bc);
    /* PUSH DE */
    /* 17:79b0 */     gb_push16(ctx, ctx->de);
    ctx->pc = 0x79b1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_79b1:
    /* LDH A,($FF00+$d7) */
    /* 17:79b1 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD E,A */
    /* 17:79b3 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 17:79b4 */     ctx->d = ctx->b;
    /* LD HL,$c000 */
    /* 17:79b5 */     ctx->hl = 0xc000;
    /* ADD HL,DE */
    /* 17:79b8 */     gb_add16(ctx, ctx->de);
    /* PUSH HL */
    /* 17:79b9 */     gb_push16(ctx, ctx->hl);
    /* POP DE */
    /* 17:79ba */     ctx->de = gb_pop16(ctx);
    /* LDH A,($FF00+$ec) */
    /* 17:79bb */     ctx->a = gb_read8(ctx, 0xffec);
    /* LD (DE),A */
    /* 17:79bd */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 17:79be */     ctx->de++;
    /* LD A,($c155) */
    /* 17:79bf */     ctx->a = gb_read8(ctx, 0xc155);
    /* LD C,A */
    /* 17:79c2 */     ctx->c = ctx->a;
    /* LDH A,($FF00+$ed) */
    /* 17:79c3 */     ctx->a = gb_read8(ctx, 0xffed);
    /* AND $20 */
    /* 17:79c5 */     gb_and8(ctx, 0x20);
    /* RRA */
    /* 17:79c7 */     gb_rra(ctx);
    /* RRA */
    /* 17:79c8 */     gb_rra(ctx);
    /* LD HL,$ffee */
    /* 17:79c9 */     ctx->hl = 0xffee;
    /* ADD A,(HL) */
    /* 17:79cc */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* SUB C */
    /* 17:79cd */     gb_sub8(ctx, ctx->c);
    /* LD (DE),A */
    /* 17:79ce */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 17:79cf */     ctx->de++;
    /* LDH A,($FF00+$f1) */
    /* 17:79d0 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* LD C,A */
    /* 17:79d2 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 17:79d3 */     ctx->b = 0x00;
    /* SLA r */
    /* 17:79d5 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 17:79d7 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 17:79d9 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 17:79db */     ctx->b = gb_rl(ctx, ctx->b);
    /* POP HL */
    /* 17:79dd */     ctx->hl = gb_pop16(ctx);
    /* ADD HL,BC */
    /* 17:79de */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 17:79df */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 17:79df */     ctx->hl++;
    /* LD (DE),A */
    /* 17:79e0 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 17:79e1 */     ctx->de++;
    /* LD A,(HL+) */
    /* 17:79e2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 17:79e2 */     ctx->hl++;
    /* PUSH HL */
    /* 17:79e3 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$ffed */
    /* 17:79e4 */     ctx->hl = 0xffed;
    /* XOR (HL) */
    /* 17:79e7 */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (DE),A */
    /* 17:79e8 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 17:79e9 */     ctx->de++;
    /* LDH A,($FF00+$ec) */
    /* 17:79ea */     ctx->a = gb_read8(ctx, 0xffec);
    /* LD (DE),A */
    /* 17:79ec */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 17:79ed */     ctx->de++;
    /* LD A,($c155) */
    /* 17:79ee */     ctx->a = gb_read8(ctx, 0xc155);
    /* LD C,A */
    /* 17:79f1 */     ctx->c = ctx->a;
    /* LDH A,($FF00+$ed) */
    /* 17:79f2 */     ctx->a = gb_read8(ctx, 0xffed);
    /* AND $20 */
    /* 17:79f4 */     gb_and8(ctx, 0x20);
    /* XOR $20 */
    /* 17:79f6 */     gb_xor8(ctx, 0x20);
    /* RRA */
    /* 17:79f8 */     gb_rra(ctx);
    /* RRA */
    /* 17:79f9 */     gb_rra(ctx);
    /* LD HL,$ffee */
    /* 17:79fa */     ctx->hl = 0xffee;
    /* SUB C */
    /* 17:79fd */     gb_sub8(ctx, ctx->c);
    /* ADD A,(HL) */
    /* 17:79fe */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (DE),A */
    /* 17:79ff */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 17:7a00 */     ctx->de++;
    /* POP HL */
    /* 17:7a01 */     ctx->hl = gb_pop16(ctx);
    /* LD A,(HL+) */
    /* 17:7a02 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 17:7a02 */     ctx->hl++;
    /* LD (DE),A */
    /* 17:7a03 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 17:7a04 */     ctx->de++;
    /* LD A,(HL) */
    /* 17:7a05 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$ffed */
    /* 17:7a06 */     ctx->hl = 0xffed;
    /* XOR (HL) */
    /* 17:7a09 */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (DE),A */
    /* 17:7a0a */     gb_write8(ctx, ctx->de, ctx->a);
    /* POP BC */
    /* 17:7a0b */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 17:7a0c */     gb_ret(ctx);
    gb_tick(ctx, 568);
    return;
}

/* Function at 17:7a22 */
void func_17_7a22(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7a22: goto loc_7a22;
        case 0x7a2b: goto loc_7a2b;
        case 0x7a32: goto loc_7a32;
        case 0x7a3a: goto loc_7a3a;
        case 0x7a3d: goto loc_7a3d;
        case 0x7a42: goto loc_7a42;
        case 0x7aa0: goto loc_7aa0;
        case 0x7aa5: goto loc_7aa5;
        case 0x7ac6: goto loc_7ac6;
        default: break;
    }

loc_7a22:
    /* HALT */
    /* 17:7a22 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x7a23;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x7a23;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* DEC BC */
    /* 17:7a23 */     ctx->bc--;
    /* LD A,B */
    /* 17:7a24 */     ctx->a = ctx->b;
    /* SUB E */
    /* 17:7a25 */     gb_sub8(ctx, ctx->e);
    /* LD A,B */
    /* 17:7a26 */     ctx->a = ctx->b;
    /* LD H,H */
    /* 17:7a27 */     ctx->h = ctx->h;
    /* HALT */
    /* 17:7a28 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x7a29;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x7a29;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* JR NC,117 */
    /* 17:7a29 */     if (!ctx->f_c) {
        ctx->pc = 0x7aa0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7a2b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7a2b:
    /* BIT 6,H */
    /* 17:7a2b */     gb_bit(ctx, 6, ctx->h);
    /* LD D,C */
    /* 17:7a2d */     ctx->d = ctx->c;
    /* LD (HL),H */
    /* 17:7a2e */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD E,$73 */
    /* 17:7a2f */     ctx->e = 0x73;
    /* RST $30 */
    /* 17:7a31 */     gb_push16(ctx, 0x7a32);
    ctx->pc = 0x30;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7a32:
    /* LD (HL),B */
    /* 17:7a32 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* PUSH HL */
    /* 17:7a33 */     gb_push16(ctx, ctx->hl);
    /* LD (HL),C */
    /* 17:7a34 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* OR $78 */
    /* 17:7a35 */     gb_or8(ctx, 0x78);
    /* CALL $7ae5 */
    /* 17:7a37 */     gb_push16(ctx, 0x7a3a);
    ctx->pc = 0x7ae5;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_7a3a:
    /* LDH A,($FF00+$f0) */
    /* 17:7a3a */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 17:7a3c */     gb_push16(ctx, 0x7a3d);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7a3d:
    /* LD B,A */
    /* 17:7a3d */     ctx->b = ctx->a;
    /* LD A,D */
    /* 17:7a3e */     ctx->a = ctx->d;
    /* ADC A,H */
    /* 17:7a3f */     gb_adc8(ctx, ctx->h);
    /* LD A,D */
    /* 17:7a40 */     ctx->a = ctx->d;
    /* RST $00 */
    /* 17:7a41 */     gb_push16(ctx, 0x7a42);
    ctx->pc = 0x00;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7a42:
    /* LD A,D */
    /* 17:7a42 */     ctx->a = ctx->d;
    /* RET */
    /* 17:7a43 */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
loc_7aa0:
    /* LD A,$e8 */
    /* 17:7aa0 */     ctx->a = 0xe8;
    /* CALL $3b7d */
    /* 17:7aa2 */     gb_push16(ctx, 0x7aa5);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7aa5:
    /* LD HL,$c2b0 */
    /* 17:7aa5 */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 17:7aa8 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$02 */
    /* 17:7aa9 */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD HL,$c200 */
    /* 17:7aab */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 17:7aae */     gb_add16(ctx, ctx->de);
    /* LD (HL),$50 */
    /* 17:7aaf */     gb_write8(ctx, ctx->hl, 0x50);
    /* LD HL,$c210 */
    /* 17:7ab1 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 17:7ab4 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 17:7ab5 */     gb_write8(ctx, ctx->hl, 0x00);
    /* LD HL,$c250 */
    /* 17:7ab7 */     ctx->hl = 0xc250;
    /* ADD HL,DE */
    /* 17:7aba */     gb_add16(ctx, ctx->de);
    /* LD (HL),$14 */
    /* 17:7abb */     gb_write8(ctx, ctx->hl, 0x14);
    /* LD HL,$c2e0 */
    /* 17:7abd */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 17:7ac0 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$30 */
    /* 17:7ac1 */     gb_write8(ctx, ctx->hl, 0x30);
    /* CALL $3b09 */
    /* 17:7ac3 */     gb_push16(ctx, 0x7ac6);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 184);
    if (ctx->stopped) return;
    return;
loc_7ac6:
    /* RET */
    /* 17:7ac6 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 17:7a44 */
void func_17_7a44(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7a44: goto loc_7a44;
        case 0x7a4e: goto loc_7a4e;
        case 0x7a57: goto loc_7a57;
        case 0x7a60: goto loc_7a60;
        case 0x7a69: goto loc_7a69;
        case 0x7a71: goto loc_7a71;
        case 0x7a75: goto loc_7a75;
        case 0x7a80: goto loc_7a80;
        case 0x7a87: goto loc_7a87;
        case 0x7a8a: goto loc_7a8a;
        default: break;
    }

loc_7a44:
    /* LD A,D */
    /* 17:7a44 */     ctx->a = ctx->d;
    /* POP HL */
    /* 17:7a45 */     ctx->hl = gb_pop16(ctx);
    /* LD A,D */
    /* 17:7a46 */     ctx->a = ctx->d;
    /* LDH A,($FF00+$ec) */
    /* 17:7a47 */     ctx->a = gb_read8(ctx, 0xffec);
    /* CP $60 */
    /* 17:7a49 */     gb_cp8(ctx, 0x60);
    /* JP Z,$3b09 */
    /* 17:7a4b */     if (ctx->f_z) {
        ctx->pc = 0x3b09;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a4e;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7a4e:
    /* LD HL,$c250 */
    /* 17:7a4e */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 17:7a51 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$08 */
    /* 17:7a52 */     gb_write8(ctx, ctx->hl, 0x08);
    /* CALL $7db6 */
    /* 17:7a54 */     gb_push16(ctx, 0x7a57);
    ctx->pc = 0x7db6;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7a57:
    /* LD HL,$c210 */
    /* 17:7a57 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 17:7a5a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 17:7a5b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $f0 */
    /* 17:7a5c */     gb_cp8(ctx, 0xf0);
    /* JR NZ,17 */
    /* 17:7a5e */     if (!ctx->f_z) {
        ctx->pc = 0x7a71;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a60;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7a60:
    /* LD HL,$c2c0 */
    /* 17:7a60 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 17:7a63 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 17:7a64 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $08 */
    /* 17:7a65 */     gb_cp8(ctx, 0x08);
    /* JR NC,8 */
    /* 17:7a67 */     if (!ctx->f_c) {
        ctx->pc = 0x7a71;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7a69;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7a69:
    /* INC A */
    /* 17:7a69 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 17:7a6a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c210 */
    /* 17:7a6b */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 17:7a6e */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$e0 */
    /* 17:7a6f */     gb_write8(ctx, ctx->hl, 0xe0);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7a71:
    /* LD A,$ff */
    /* 17:7a71 */     ctx->a = 0xff;
    /* LDH ($FF00+$9b),A */
    /* 17:7a73 */     gb_write8(ctx, 0xff9b, ctx->a);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7a75:
    /* LDH A,($FF00+$e7) */
    /* 17:7a75 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 17:7a77 */     gb_rra(ctx);
    /* RRA */
    /* 17:7a78 */     gb_rra(ctx);
    /* RRA */
    /* 17:7a79 */     gb_rra(ctx);
    /* AND $01 */
    /* 17:7a7a */     gb_and8(ctx, 0x01);
    /* ADD A,$00 */
    /* 17:7a7c */     gb_add8(ctx, 0x00);
    /* LDH ($FF00+$9d),A */
    /* 17:7a7e */     gb_write8(ctx, 0xff9d, ctx->a);
    ctx->pc = 0x7a80;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7a80:
    /* PUSH BC */
    /* 17:7a80 */     gb_push16(ctx, ctx->bc);
    /* XOR A */
    /* 17:7a81 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$9a),A */
    /* 17:7a82 */     gb_write8(ctx, 0xff9a, ctx->a);
    /* CALL $219f */
    /* 17:7a84 */     gb_push16(ctx, 0x7a87);
    ctx->pc = 0x219f;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7a87:
    /* CALL $7cba */
    /* 17:7a87 */     gb_push16(ctx, 0x7a8a);
    ctx->pc = 0x7cba;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a8a:
    /* POP BC */
    /* 17:7a8a */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 17:7a8b */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 17:7a8c */
void func_17_7a8c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7a8c: goto loc_7a8c;
        case 0x7a93: goto loc_7a93;
        case 0x7a99: goto loc_7a99;
        case 0x7aa0: goto loc_7aa0;
        case 0x7aa5: goto loc_7aa5;
        case 0x7ac6: goto loc_7ac6;
        default: break;
    }

loc_7a8c:
    /* LD A,$f8 */
    /* 17:7a8c */     ctx->a = 0xf8;
    /* LDH ($FF00+$9b),A */
    /* 17:7a8e */     gb_write8(ctx, 0xff9b, ctx->a);
    /* CALL $7a75 */
    /* 17:7a90 */     gb_push16(ctx, 0x7a93);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_7a93:
    /* LDH A,($FF00+$99) */
    /* 17:7a93 */     ctx->a = gb_read8(ctx, 0xff99);
    /* CP $5c */
    /* 17:7a95 */     gb_cp8(ctx, 0x5c);
    /* JR NZ,45 */
    /* 17:7a97 */     if (!ctx->f_z) {
        ctx->pc = 0x7ac6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a99;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7a99:
    /* XOR A */
    /* 17:7a99 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$9b),A */
    /* 17:7a9a */     gb_write8(ctx, 0xff9b, ctx->a);
    /* LD A,$02 */
    /* 17:7a9c */     ctx->a = 0x02;
    /* LDH ($FF00+$9d),A */
    /* 17:7a9e */     gb_write8(ctx, 0xff9d, ctx->a);
    ctx->pc = 0x7aa0;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7aa0:
    /* LD A,$e8 */
    /* 17:7aa0 */     ctx->a = 0xe8;
    /* CALL $3b7d */
    /* 17:7aa2 */     gb_push16(ctx, 0x7aa5);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7aa5:
    /* LD HL,$c2b0 */
    /* 17:7aa5 */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 17:7aa8 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$02 */
    /* 17:7aa9 */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD HL,$c200 */
    /* 17:7aab */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 17:7aae */     gb_add16(ctx, ctx->de);
    /* LD (HL),$50 */
    /* 17:7aaf */     gb_write8(ctx, ctx->hl, 0x50);
    /* LD HL,$c210 */
    /* 17:7ab1 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 17:7ab4 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 17:7ab5 */     gb_write8(ctx, ctx->hl, 0x00);
    /* LD HL,$c250 */
    /* 17:7ab7 */     ctx->hl = 0xc250;
    /* ADD HL,DE */
    /* 17:7aba */     gb_add16(ctx, ctx->de);
    /* LD (HL),$14 */
    /* 17:7abb */     gb_write8(ctx, ctx->hl, 0x14);
    /* LD HL,$c2e0 */
    /* 17:7abd */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 17:7ac0 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$30 */
    /* 17:7ac1 */     gb_write8(ctx, ctx->hl, 0x30);
    /* CALL $3b09 */
    /* 17:7ac3 */     gb_push16(ctx, 0x7ac6);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 184);
    if (ctx->stopped) return;
    return;
loc_7ac6:
    /* RET */
    /* 17:7ac6 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 17:7ac9 */
void func_17_7ac9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7ac9: goto loc_7ac9;
        case 0x7acc: goto loc_7acc;
        case 0x7acf: goto loc_7acf;
        case 0x7ad1: goto loc_7ad1;
        case 0x7ade: goto loc_7ade;
        case 0x7ae1: goto loc_7ae1;
        case 0x7ae4: goto loc_7ae4;
        default: break;
    }

loc_7ac9:
    /* CALL $7a80 */
    /* 17:7ac9 */     gb_push16(ctx, 0x7acc);
    ctx->pc = 0x7a80;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7acc:
    /* CALL $0c01 */
    /* 17:7acc */     gb_push16(ctx, 0x7acf);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7acf:
    /* JR NZ,16 */
    /* 17:7acf */     if (!ctx->f_z) {
        ctx->pc = 0x7ae1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7ad1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7ad1:
    /* LD (HL),$08 */
    /* 17:7ad1 */     gb_write8(ctx, ctx->hl, 0x08);
    /* LD HL,$c3b0 */
    /* 17:7ad3 */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 17:7ad6 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 17:7ad7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 17:7ad8 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 17:7ad9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CP $05 */
    /* 17:7ada */     gb_cp8(ctx, 0x05);
    /* JR NZ,3 */
    /* 17:7adc */     if (!ctx->f_z) {
        ctx->pc = 0x7ae1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7ade;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_7ade:
    /* CALL $3b09 */
    /* 17:7ade */     gb_push16(ctx, 0x7ae1);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7ae1:
    /* CALL $7a80 */
    /* 17:7ae1 */     gb_push16(ctx, 0x7ae4);
    ctx->pc = 0x7a80;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7ae4:
    /* RET */
    /* 17:7ae4 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 17:7ae5 */
void func_17_7ae5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7ae5: goto loc_7ae5;
        default: break;
    }

loc_7ae5:
    /* LD HL,$de01 */
    /* 17:7ae5 */     ctx->hl = 0xde01;
    /* LD A,$20 */
    /* 17:7ae8 */     ctx->a = 0x20;
    /* LD (HL+),A */
    /* 17:7aea */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:7aea */     ctx->hl++;
    /* LD A,$7b */
    /* 17:7aeb */     ctx->a = 0x7b;
    /* LD (HL+),A */
    /* 17:7aed */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:7aed */     ctx->hl++;
    /* LD A,$ad */
    /* 17:7aee */     ctx->a = 0xad;
    /* LD (HL+),A */
    /* 17:7af0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:7af0 */     ctx->hl++;
    /* LD A,$17 */
    /* 17:7af1 */     ctx->a = 0x17;
    /* LD (HL),A */
    /* 17:7af3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $0bd3 */
    /* 17:7af4 */     gb_tick(ctx, 16);
    ctx->pc = 0x0bd3; return;
}

/* Function at 17:7af7 */
void func_17_7af7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7af7: goto loc_7af7;
        case 0x7af9: goto loc_7af9;
        case 0x7b01: goto loc_7b01;
        case 0x7b28: goto loc_7b28;
        case 0x7b33: goto loc_7b33;
        case 0x7b35: goto loc_7b35;
        case 0x7b39: goto loc_7b39;
        case 0x7b3d: goto loc_7b3d;
        case 0x7b51: goto loc_7b51;
        case 0x7b5f: goto loc_7b5f;
        default: break;
    }

loc_7af7:
    /* JR NZ,64 */
    /* 17:7af7 */     if (!ctx->f_z) {
        ctx->pc = 0x7b39;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7af9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7af9:
    /* LD H,B */
    /* 17:7af9 */     ctx->h = ctx->b;
    /* LD A,B */
    /* 17:7afa */     ctx->a = ctx->b;
    /* STOP */
    /* 17:7afb */     gb_stop(ctx);
    /* LD L,B */
    /* 17:7afd */     ctx->l = ctx->b;
    /* SUB B */
    /* 17:7afe */     gb_sub8(ctx, ctx->b);
    /* JR NC,80 */
    /* 17:7aff */     if (!ctx->f_c) {
        ctx->pc = 0x7b51;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7b01;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7b01:
    /* ADD A,B */
    /* 17:7b01 */     gb_add8(ctx, ctx->b);
    /* SUB B */
    /* 17:7b02 */     gb_sub8(ctx, ctx->b);
    /* JR 56 */
    /* 17:7b03 */     gb_tick(ctx, 12);
    ctx->pc = 0x7b3d; return;
loc_7b28:
    /* LD HL,$7b07 */
    /* 17:7b28 */     ctx->hl = 0x7b07;
    /* ADD HL,BC */
    /* 17:7b2b */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$ec) */
    /* 17:7b2c */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,(HL) */
    /* 17:7b2e */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* CP $98 */
    /* 17:7b2f */     gb_cp8(ctx, 0x98);
    /* JR C,2 */
    /* 17:7b31 */     if (ctx->f_c) {
        ctx->pc = 0x7b35;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7b33;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7b33:
    /* SUB $88 */
    /* 17:7b33 */     gb_sub8(ctx, 0x88);
    ctx->pc = 0x7b35;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7b35:
    /* LD (DE),A */
    /* 17:7b35 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 17:7b36 */     ctx->de++;
    /* LD HL,$7af7 */
    /* 17:7b37 */     ctx->hl = 0x7af7;
    /* ADD HL,BC */
    /* 17:7b3a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 17:7b3b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 17:7b3c */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x7b3d;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    goto loc_7b3d; /* fallthrough */
loc_7b39:
    /* LD A,D */
    /* 17:7b39 */     ctx->a = ctx->d;
    /* ADD HL,BC */
    /* 17:7b3a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 17:7b3b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 17:7b3c */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x7b3d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7b3d:
    /* INC DE */
    /* 17:7b3d */     ctx->de++;
    /* PUSH BC */
    /* 17:7b3e */     gb_push16(ctx, ctx->bc);
    /* LDH A,($FF00+$e7) */
    /* 17:7b3f */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 17:7b41 */     gb_rra(ctx);
    /* RRA */
    /* 17:7b42 */     gb_rra(ctx);
    /* RRA */
    /* 17:7b43 */     gb_rra(ctx);
    /* RRA */
    /* 17:7b44 */     gb_rra(ctx);
    /* NOP */
    /* 17:7b45 */     /* NOP */
    /* XOR C */
    /* 17:7b46 */     gb_xor8(ctx, ctx->c);
    /* AND $07 */
    /* 17:7b47 */     gb_and8(ctx, 0x07);
    /* LD C,A */
    /* 17:7b49 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 17:7b4a */     ctx->b = 0x00;
    /* LD HL,$7b17 */
    /* 17:7b4c */     ctx->hl = 0x7b17;
    /* ADD HL,BC */
    /* 17:7b4f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 17:7b50 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x7b51;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_7b51:
    /* LD (DE),A */
    /* 17:7b51 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 17:7b52 */     ctx->de++;
    /* POP BC */
    /* 17:7b53 */     ctx->bc = gb_pop16(ctx);
    /* LD A,$96 */
    /* 17:7b54 */     ctx->a = 0x96;
    /* LD (DE),A */
    /* 17:7b56 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 17:7b57 */     ctx->de++;
    /* INC C */
    /* 17:7b58 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 17:7b59 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,C */
    /* 17:7b5a */     ctx->a = ctx->c;
    /* CP $10 */
    /* 17:7b5b */     gb_cp8(ctx, 0x10);
    /* JR C,-55 */
    /* 17:7b5d */     if (ctx->f_c) {
        ctx->pc = 0x7b28;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7b5f;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_7b5f:
    /* POP BC */
    /* 17:7b5f */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 17:7b60 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 17:7b06 */
void func_17_7b06(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7b06: goto loc_7b06;
        case 0x7b09: goto loc_7b09;
        case 0x7b0b: goto loc_7b0b;
        case 0x7b10: goto loc_7b10;
        case 0x7b11: goto loc_7b11;
        case 0x7b28: goto loc_7b28;
        case 0x7b33: goto loc_7b33;
        case 0x7b35: goto loc_7b35;
        case 0x7b3d: goto loc_7b3d;
        case 0x7b51: goto loc_7b51;
        case 0x7b5f: goto loc_7b5f;
        case 0x7b78: goto loc_7b78;
        case 0x7bb9: goto loc_7bb9;
        case 0x7bbe: goto loc_7bbe;
        case 0x7bc8: goto loc_7bc8;
        case 0x7bcb: goto loc_7bcb;
        default: break;
    }

loc_7b06:
    /* LD A,B */
    /* 17:7b06 */     ctx->a = ctx->b;
    /* JR Z,8 */
    /* 17:7b07 */     if (ctx->f_z) {
        ctx->pc = 0x7b11;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7b09;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7b09:
    /* JR Z,0 */
    /* 17:7b09 */     if (ctx->f_z) {
        ctx->pc = 0x7b0b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7b0b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7b0b:
    /* LD C,B */
    /* 17:7b0b */     ctx->c = ctx->b;
    /* LD B,B */
    /* 17:7b0c */     ctx->b = ctx->b;
    /* LD C,H */
    /* 17:7b0d */     ctx->c = ctx->h;
    /* JR C,104 */
    /* 17:7b0e */     if (ctx->f_c) {
        ctx->pc = 0x7b78;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7b10;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7b10:
    /* LD (HL),B */
    /* 17:7b10 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x7b11;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7b11:
    /* LD E,B */
    /* 17:7b11 */     ctx->e = ctx->b;
    /* LD L,B */
    /* 17:7b12 */     ctx->l = ctx->b;
    /* LD A,B */
    /* 17:7b13 */     ctx->a = ctx->b;
    /* ADC A,B */
    /* 17:7b14 */     gb_adc8(ctx, ctx->b);
    /* SBC A,B */
    /* 17:7b15 */     gb_sbc8(ctx, ctx->b);
    /* ADD A,B */
    /* 17:7b16 */     gb_add8(ctx, ctx->b);
    /* LD E,$1e */
    /* 17:7b17 */     ctx->e = 0x1e;
    /* LD E,$2e */
    /* 17:7b19 */     ctx->e = 0x2e;
    /* LD L,$3e */
    /* 17:7b1b */     ctx->l = 0x3e;
    /* LD L,$2e */
    /* 17:7b1d */     ctx->l = 0x2e;
    /* LD DE,$c090 */
    /* 17:7b1f */     ctx->de = 0xc090;
    /* PUSH BC */
    /* 17:7b22 */     gb_push16(ctx, ctx->bc);
    /* LDH A,($FF00+$e7) */
    /* 17:7b23 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $01 */
    /* 17:7b25 */     gb_and8(ctx, 0x01);
    /* LD C,A */
    /* 17:7b27 */     ctx->c = ctx->a;
    ctx->pc = 0x7b28;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_7b28:
    /* LD HL,$7b07 */
    /* 17:7b28 */     ctx->hl = 0x7b07;
    /* ADD HL,BC */
    /* 17:7b2b */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$ec) */
    /* 17:7b2c */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,(HL) */
    /* 17:7b2e */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* CP $98 */
    /* 17:7b2f */     gb_cp8(ctx, 0x98);
    /* JR C,2 */
    /* 17:7b31 */     if (ctx->f_c) {
        ctx->pc = 0x7b35;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7b33;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7b33:
    /* SUB $88 */
    /* 17:7b33 */     gb_sub8(ctx, 0x88);
    ctx->pc = 0x7b35;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7b35:
    /* LD (DE),A */
    /* 17:7b35 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 17:7b36 */     ctx->de++;
    /* LD HL,$7af7 */
    /* 17:7b37 */     ctx->hl = 0x7af7;
    /* ADD HL,BC */
    /* 17:7b3a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 17:7b3b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 17:7b3c */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x7b3d;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7b3d:
    /* INC DE */
    /* 17:7b3d */     ctx->de++;
    /* PUSH BC */
    /* 17:7b3e */     gb_push16(ctx, ctx->bc);
    /* LDH A,($FF00+$e7) */
    /* 17:7b3f */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 17:7b41 */     gb_rra(ctx);
    /* RRA */
    /* 17:7b42 */     gb_rra(ctx);
    /* RRA */
    /* 17:7b43 */     gb_rra(ctx);
    /* RRA */
    /* 17:7b44 */     gb_rra(ctx);
    /* NOP */
    /* 17:7b45 */     /* NOP */
    /* XOR C */
    /* 17:7b46 */     gb_xor8(ctx, ctx->c);
    /* AND $07 */
    /* 17:7b47 */     gb_and8(ctx, 0x07);
    /* LD C,A */
    /* 17:7b49 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 17:7b4a */     ctx->b = 0x00;
    /* LD HL,$7b17 */
    /* 17:7b4c */     ctx->hl = 0x7b17;
    /* ADD HL,BC */
    /* 17:7b4f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 17:7b50 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x7b51;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_7b51:
    /* LD (DE),A */
    /* 17:7b51 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 17:7b52 */     ctx->de++;
    /* POP BC */
    /* 17:7b53 */     ctx->bc = gb_pop16(ctx);
    /* LD A,$96 */
    /* 17:7b54 */     ctx->a = 0x96;
    /* LD (DE),A */
    /* 17:7b56 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 17:7b57 */     ctx->de++;
    /* INC C */
    /* 17:7b58 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 17:7b59 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,C */
    /* 17:7b5a */     ctx->a = ctx->c;
    /* CP $10 */
    /* 17:7b5b */     gb_cp8(ctx, 0x10);
    /* JR C,-55 */
    /* 17:7b5d */     if (ctx->f_c) {
        ctx->pc = 0x7b28;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7b5f;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_7b5f:
    /* POP BC */
    /* 17:7b5f */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 17:7b60 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_7b78:
    /* LD BC,$0800 */
    /* 17:7b78 */     ctx->bc = 0x0800;
    /* LD L,D */
    /* 17:7b7b */     ctx->l = ctx->d;
    /* LD HL,$1000 */
    /* 17:7b7c */     ctx->hl = 0x1000;
    /* LD E,D */
    /* 17:7b7f */     ctx->e = ctx->d;
    /* LD HL,$f800 */
    /* 17:7b80 */     ctx->hl = 0xf800;
    /* LD E,H */
    /* 17:7b83 */     ctx->e = ctx->h;
    /* LD BC,$0000 */
    /* 17:7b84 */     ctx->bc = 0x0000;
    /* LD L,H */
    /* 17:7b87 */     ctx->l = ctx->h;
    /* LD BC,$0800 */
    /* 17:7b88 */     ctx->bc = 0x0800;
    /* LD L,H */
    /* 17:7b8b */     ctx->l = ctx->h;
    /* LD HL,$1000 */
    /* 17:7b8c */     ctx->hl = 0x1000;
    /* LD E,H */
    /* 17:7b8f */     ctx->e = ctx->h;
    /* LD HL,$f800 */
    /* 17:7b90 */     ctx->hl = 0xf800;
    /* LD E,(HL) */
    /* 17:7b93 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD BC,$0000 */
    /* 17:7b94 */     ctx->bc = 0x0000;
    /* LD L,(HL) */
    /* 17:7b97 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD BC,$0800 */
    /* 17:7b98 */     ctx->bc = 0x0800;
    /* LD L,(HL) */
    /* 17:7b9b */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD HL,$1000 */
    /* 17:7b9c */     ctx->hl = 0x1000;
    /* LD E,(HL) */
    /* 17:7b9f */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD HL,$503e */
    /* 17:7ba0 */     ctx->hl = 0x503e;
    /* LD ($c3c0),A */
    /* 17:7ba3 */     gb_write8(ctx, 0xc3c0, ctx->a);
    /* LD HL,$7b61 */
    /* 17:7ba6 */     ctx->hl = 0x7b61;
    /* LDH A,($FF00+$f1) */
    /* 17:7ba9 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* RLA */
    /* 17:7bab */     gb_rla(ctx);
    /* RLA */
    /* 17:7bac */     gb_rla(ctx);
    /* RLA */
    /* 17:7bad */     gb_rla(ctx);
    /* RLA */
    /* 17:7bae */     gb_rla(ctx);
    /* AND $f0 */
    /* 17:7baf */     gb_and8(ctx, 0xf0);
    /* LD E,A */
    /* 17:7bb1 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 17:7bb2 */     ctx->d = ctx->b;
    /* ADD HL,DE */
    /* 17:7bb3 */     gb_add16(ctx, ctx->de);
    /* LD C,$04 */
    /* 17:7bb4 */     ctx->c = 0x04;
    /* CALL $3cdd */
    /* 17:7bb6 */     gb_push16(ctx, 0x7bb9);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 300);
    if (ctx->stopped) return;
    return;
loc_7bb9:
    /* LD A,$04 */
    /* 17:7bb9 */     ctx->a = 0x04;
    /* CALL $3d97 */
    /* 17:7bbb */     gb_push16(ctx, 0x7bbe);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7bbe:
    /* LDH A,($FF00+$e7) */
    /* 17:7bbe */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 17:7bc0 */     gb_rra(ctx);
    /* RRA */
    /* 17:7bc1 */     gb_rra(ctx);
    /* RRA */
    /* 17:7bc2 */     gb_rra(ctx);
    /* AND $03 */
    /* 17:7bc3 */     gb_and8(ctx, 0x03);
    /* CALL $3b03 */
    /* 17:7bc5 */     gb_push16(ctx, 0x7bc8);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7bc8:
    /* LDH A,($FF00+$f0) */
    /* 17:7bc8 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 17:7bca */     gb_push16(ctx, 0x7bcb);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7bcb:
    goto loc_7bcb; /* fallthrough */
}

/* Function at 17:7bcc */
void func_17_7bcc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7bcc: goto loc_7bcc;
        case 0x7bd6: goto loc_7bd6;
        case 0x7bd8: goto loc_7bd8;
        case 0x7bdb: goto loc_7bdb;
        case 0x7be1: goto loc_7be1;
        case 0x7be8: goto loc_7be8;
        case 0x7beb: goto loc_7beb;
        case 0x7bf0: goto loc_7bf0;
        default: break;
    }

loc_7bcc:
    /* LD A,E */
    /* 17:7bcc */     ctx->a = ctx->e;
    /* LD BC,$2b7c */
    /* 17:7bcd */     ctx->bc = 0x2b7c;
    /* LD A,H */
    /* 17:7bd0 */     ctx->a = ctx->h;
    /* DEC A */
    /* 17:7bd1 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD A,H */
    /* 17:7bd2 */     ctx->a = ctx->h;
    /* CALL $0c01 */
    /* 17:7bd3 */     gb_push16(ctx, 0x7bd6);
    ctx->pc = 0xc01;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_7bd6:
    /* JR NZ,24 */
    /* 17:7bd6 */     if (!ctx->f_z) {
        ctx->pc = 0x7bf0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7bd8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7bd8:
    /* CALL $7db6 */
    /* 17:7bd8 */     gb_push16(ctx, 0x7bdb);
    ctx->pc = 0x7db6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7bdb:
    /* LDH A,($FF00+$e7) */
    /* 17:7bdb */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 17:7bdd */     gb_and8(ctx, 0x03);
    /* JR NZ,15 */
    /* 17:7bdf */     if (!ctx->f_z) {
        ctx->pc = 0x7bf0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7be1;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7be1:
    /* LD HL,$c250 */
    /* 17:7be1 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 17:7be4 */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 17:7be5 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR NZ,8 */
    /* 17:7be6 */     if (!ctx->f_z) {
        ctx->pc = 0x7bf0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7be8;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7be8:
    /* CALL $0c01 */
    /* 17:7be8 */     gb_push16(ctx, 0x7beb);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7beb:
    /* LD (HL),$80 */
    /* 17:7beb */     gb_write8(ctx, ctx->hl, 0x80);
    /* CALL $3b09 */
    /* 17:7bed */     gb_push16(ctx, 0x7bf0);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7bf0:
    /* RET */
    /* 17:7bf0 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 17:7bf4 */
void func_17_7bf4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7bf4: goto loc_7bf4;
        case 0x7c0b: goto loc_7c0b;
        case 0x7c13: goto loc_7c13;
        default: break;
    }

loc_7bf4:
    /* LD BC,$0201 */
    /* 17:7bf4 */     ctx->bc = 0x0201;
    /* INC BC */
    /* 17:7bf7 */     ctx->bc++;
    /* INC BC */
    /* 17:7bf8 */     ctx->bc++;
    /* INC B */
    /* 17:7bf9 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 17:7bfa */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 17:7bfb */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 17:7bfc */     ctx->bc++;
    /* INC BC */
    /* 17:7bfd */     ctx->bc++;
    /* LD (BC),A */
    /* 17:7bfe */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$cd01 */
    /* 17:7bff */     ctx->bc = 0xcd01;
    /* LD BC,$200c */
    /* 17:7c02 */     ctx->bc = 0x200c;
    /* DEC C */
    /* 17:7c05 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD A,$cf */
    /* 17:7c06 */     ctx->a = 0xcf;
    /* CALL $7c76 */
    /* 17:7c08 */     gb_push16(ctx, 0x7c0b);
    ctx->pc = 0x7c76;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
    return;
loc_7c0b:
    /* LD A,$19 */
    /* 17:7c0b */     ctx->a = 0x19;
    /* LD ($c5ab),A */
    /* 17:7c0d */     gb_write8(ctx, 0xc5ab, ctx->a);
    /* CALL $3b09 */
    /* 17:7c10 */     gb_push16(ctx, 0x7c13);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_7c13:
    /* LD HL,$c3d0 */
    /* 17:7c13 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 17:7c16 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 17:7c17 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 17:7c18 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC (HL) */
    /* 17:7c19 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RRA */
    /* 17:7c1a */     gb_rra(ctx);
    /* RRA */
    /* 17:7c1b */     gb_rra(ctx);
    /* AND $0f */
    /* 17:7c1c */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 17:7c1e */     ctx->e = ctx->a;
    /* LD D,B */
    /* 17:7c1f */     ctx->d = ctx->b;
    /* LD HL,$7bf1 */
    /* 17:7c20 */     ctx->hl = 0x7bf1;
    /* ADD HL,DE */
    /* 17:7c23 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 17:7c24 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c310 */
    /* 17:7c25 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 17:7c28 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 17:7c29 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 17:7c2a */     gb_ret(ctx);
    gb_tick(ctx, 144);
    return;
}

/* Function at 17:7c2b */
void func_17_7c2b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7c2b: goto loc_7c2b;
        case 0x7c2e: goto loc_7c2e;
        case 0x7c34: goto loc_7c34;
        case 0x7c37: goto loc_7c37;
        case 0x7c3c: goto loc_7c3c;
        default: break;
    }

loc_7c2b:
    /* CALL $7c13 */
    /* 17:7c2b */     gb_push16(ctx, 0x7c2e);
    ctx->pc = 0x7c13;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c2e:
    /* LD A,($c19f) */
    /* 17:7c2e */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 17:7c31 */     gb_and8(ctx, ctx->a);
    /* JR NZ,8 */
    /* 17:7c32 */     if (!ctx->f_z) {
        ctx->pc = 0x7c3c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7c34;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7c34:
    /* CALL $0c01 */
    /* 17:7c34 */     gb_push16(ctx, 0x7c37);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c37:
    /* LD (HL),$ff */
    /* 17:7c37 */     gb_write8(ctx, ctx->hl, 0xff);
    /* CALL $3b09 */
    /* 17:7c39 */     gb_push16(ctx, 0x7c3c);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7c3c:
    /* RET */
    /* 17:7c3c */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 17:7c3d */
void func_17_7c3d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7c3d: goto loc_7c3d;
        case 0x7c40: goto loc_7c40;
        case 0x7c43: goto loc_7c43;
        case 0x7c45: goto loc_7c45;
        case 0x7c48: goto loc_7c48;
        case 0x7c4e: goto loc_7c4e;
        case 0x7c52: goto loc_7c52;
        case 0x7c56: goto loc_7c56;
        case 0x7c5a: goto loc_7c5a;
        case 0x7c64: goto loc_7c64;
        case 0x7c70: goto loc_7c70;
        case 0x7c75: goto loc_7c75;
        default: break;
    }

loc_7c3d:
    /* CALL $7c13 */
    /* 17:7c3d */     gb_push16(ctx, 0x7c40);
    ctx->pc = 0x7c13;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c40:
    /* CALL $0c01 */
    /* 17:7c40 */     gb_push16(ctx, 0x7c43);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c43:
    /* JR NZ,9 */
    /* 17:7c43 */     if (!ctx->f_z) {
        ctx->pc = 0x7c4e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7c45;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7c45:
    /* CALL $4cce */
    /* 17:7c45 */     gb_push16(ctx, 0x7c48);
    ctx->pc = 0x4cce;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c48:
    /* LD HL,$c280 */
    /* 17:7c48 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 17:7c4b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 17:7c4c */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 17:7c4d */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
loc_7c4e:
    /* CP $e0 */
    /* 17:7c4e */     gb_cp8(ctx, 0xe0);
    /* JR NC,35 */
    /* 17:7c50 */     if (!ctx->f_c) {
        ctx->pc = 0x7c75;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7c52;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7c52:
    /* CP $df */
    /* 17:7c52 */     gb_cp8(ctx, 0xdf);
    /* JR NZ,4 */
    /* 17:7c54 */     if (!ctx->f_z) {
        ctx->pc = 0x7c5a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7c56;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7c56:
    /* LD A,$26 */
    /* 17:7c56 */     ctx->a = 0x26;
    /* LDH ($FF00+$f2),A */
    /* 17:7c58 */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x7c5a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7c5a:
    /* LD HL,$c2d0 */
    /* 17:7c5a */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 17:7c5d */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 17:7c5e */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 17:7c5f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $fc */
    /* 17:7c60 */     gb_cp8(ctx, 0xfc);
    /* JR NC,-31 */
    /* 17:7c62 */     if (!ctx->f_c) {
        ctx->pc = 0x7c45;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7c64;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7c64:
    /* ADD A,$02 */
    /* 17:7c64 */     gb_add8(ctx, 0x02);
    /* LD (HL),A */
    /* 17:7c66 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c440 */
    /* 17:7c67 */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 17:7c6a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 17:7c6b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,E */
    /* 17:7c6c */     gb_add8(ctx, ctx->e);
    /* LD (HL),A */
    /* 17:7c6d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR NC,5 */
    /* 17:7c6e */     if (!ctx->f_c) {
        ctx->pc = 0x7c75;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7c70;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_7c70:
    /* LD A,$ff */
    /* 17:7c70 */     ctx->a = 0xff;
    /* CALL $3b03 */
    /* 17:7c72 */     gb_push16(ctx, 0x7c75);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7c75:
    /* RET */
    /* 17:7c75 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 17:7c76 */
void func_17_7c76(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7c76: goto loc_7c76;
        case 0x7c82: goto loc_7c82;
        default: break;
    }

loc_7c76:
    /* LD E,A */
    /* 17:7c76 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$99) */
    /* 17:7c77 */     ctx->a = gb_read8(ctx, 0xff99);
    /* PUSH AF */
    /* 17:7c79 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,$10 */
    /* 17:7c7a */     ctx->a = 0x10;
    /* LDH ($FF00+$99),A */
    /* 17:7c7c */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD A,E */
    /* 17:7c7e */     ctx->a = ctx->e;
    /* CALL $237c */
    /* 17:7c7f */     gb_push16(ctx, 0x7c82);
    ctx->pc = 0x237c;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_7c82:
    /* POP AF */
    /* 17:7c82 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$99),A */
    /* 17:7c83 */     gb_write8(ctx, 0xff99, ctx->a);
    /* RET */
    /* 17:7c85 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 17:7ca2 */
void func_17_7ca2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7c73: goto loc_7c73;
        case 0x7c75: goto loc_7c75;
        case 0x7c93: goto loc_7c93;
        case 0x7c9b: goto loc_7c9b;
        case 0x7c9d: goto loc_7c9d;
        case 0x7c9f: goto loc_7c9f;
        case 0x7ca2: goto loc_7ca2;
        case 0x7ca3: goto loc_7ca3;
        case 0x7ca5: goto loc_7ca5;
        case 0x7ca9: goto loc_7ca9;
        case 0x7cab: goto loc_7cab;
        case 0x7cb3: goto loc_7cb3;
        case 0x7cb5: goto loc_7cb5;
        case 0x7cb7: goto loc_7cb7;
        case 0x7cb9: goto loc_7cb9;
        case 0x7cbb: goto loc_7cbb;
        case 0x7ce4: goto loc_7ce4;
        case 0x7ce5: goto loc_7ce5;
        default: break;
    }

loc_7c73:
    /* INC BC */
    /* 17:7c73 */     ctx->bc++;
    /* DEC SP */
    /* 17:7c74 */     ctx->sp--;
    ctx->pc = 0x7c75;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7c75:
    /* RET */
    /* 17:7c75 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7c93:
    /* NOP */
    /* 17:7c93 */     /* NOP */
    /* LD C,D */
    /* 17:7c94 */     ctx->c = ctx->d;
    /* NOP */
    /* 17:7c95 */     /* NOP */
    /* LD C,H */
    /* 17:7c96 */     ctx->c = ctx->h;
    /* NOP */
    /* 17:7c97 */     /* NOP */
    /* LD C,H */
    /* 17:7c98 */     ctx->c = ctx->h;
    /* JR NZ,-40 */
    /* 17:7c99 */     if (!ctx->f_z) {
        ctx->pc = 0x7c73;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7c9b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7c9b:
    /* JR NZ,-42 */
    /* 17:7c9b */     if (!ctx->f_z) {
        ctx->pc = 0x7c73;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7c9d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7c9d:
    /* JR NZ,-44 */
    /* 17:7c9d */     if (!ctx->f_z) {
        ctx->pc = 0x7c73;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7c9f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7c9f:
    /* NOP */
    /* 17:7c9f */     /* NOP */
    /* CALL NC,$d620 */
    /* 17:7ca0 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x7ca3);
        ctx->pc = 0xd620;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7ca3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    goto loc_7ca3; /* fallthrough */
loc_7ca2:
    /* SUB $00 */
    /* 17:7ca2 */     gb_sub8(ctx, 0x00);
    /* RET C */
    /* 17:7ca4 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x7ca5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    goto loc_7ca5; /* fallthrough */
loc_7ca3:
    /* NOP */
    /* 17:7ca3 */     /* NOP */
    /* RET C */
    /* 17:7ca4 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x7ca5;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7ca5:
    /* NOP */
    /* 17:7ca5 */     /* NOP */
    /* JP C,$dc00 */
    /* 17:7ca6 */     if (ctx->f_c) {
        ctx->pc = 0xdc00;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7ca9;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7ca9:
    /* NOP */
    /* 17:7ca9 */     /* NOP */
    /* SBC A,$00 */
    /* 17:7caa */     gb_sbc8(ctx, 0x00);
    /* LDH ($FF00+$00),A */
    /* 17:7cac */     gb_write8(ctx, 0xff00, ctx->a);
    /* LDH (C),A */
    /* 17:7cae */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* NOP */
    /* 17:7caf */     /* NOP */
    /* LDH (C),A */
    /* 17:7cb0 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* JR NZ,-32 */
    /* 17:7cb1 */     if (!ctx->f_z) {
        ctx->pc = 0x7c93;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7cb3;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    goto loc_7cb3; /* fallthrough */
loc_7cab:
    /* NOP */
    /* 17:7cab */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 17:7cac */     gb_write8(ctx, 0xff00, ctx->a);
    /* LDH (C),A */
    /* 17:7cae */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* NOP */
    /* 17:7caf */     /* NOP */
    /* LDH (C),A */
    /* 17:7cb0 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* JR NZ,-32 */
    /* 17:7cb1 */     if (!ctx->f_z) {
        ctx->pc = 0x7c93;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7cb3;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7cb3:
    /* JR NZ,-34 */
    /* 17:7cb3 */     if (!ctx->f_z) {
        ctx->pc = 0x7c93;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7cb5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7cb5:
    /* JR NZ,-36 */
    /* 17:7cb5 */     if (!ctx->f_z) {
        ctx->pc = 0x7c93;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7cb7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7cb7:
    /* JR NZ,-38 */
    /* 17:7cb7 */     if (!ctx->f_z) {
        ctx->pc = 0x7c93;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7cb9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7cb9:
    /* JR NZ,-16 */
    /* 17:7cb9 */     if (!ctx->f_z) {
        ctx->pc = 0x7cab;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7cbb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7cbb:
    /* SBC A,L */
    /* 17:7cbb */     gb_sbc8(ctx, ctx->l);
    /* RLA */
    /* 17:7cbc */     gb_rla(ctx);
    /* RLA */
    /* 17:7cbd */     gb_rla(ctx);
    /* AND $fc */
    /* 17:7cbe */     gb_and8(ctx, 0xfc);
    /* LD E,A */
    /* 17:7cc0 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 17:7cc1 */     ctx->d = 0x00;
    /* LD HL,$7c86 */
    /* 17:7cc3 */     ctx->hl = 0x7c86;
    /* ADD HL,DE */
    /* 17:7cc6 */     gb_add16(ctx, ctx->de);
    /* PUSH HL */
    /* 17:7cc7 */     gb_push16(ctx, ctx->hl);
    /* POP DE */
    /* 17:7cc8 */     ctx->de = gb_pop16(ctx);
    /* LD HL,$c004 */
    /* 17:7cc9 */     ctx->hl = 0xc004;
    /* LDH A,($FF00+$99) */
    /* 17:7ccc */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD (HL+),A */
    /* 17:7cce */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:7cce */     ctx->hl++;
    /* LD A,($c155) */
    /* 17:7ccf */     ctx->a = gb_read8(ctx, 0xc155);
    /* LD C,A */
    /* 17:7cd2 */     ctx->c = ctx->a;
    /* LDH A,($FF00+$98) */
    /* 17:7cd3 */     ctx->a = gb_read8(ctx, 0xff98);
    /* SUB C */
    /* 17:7cd5 */     gb_sub8(ctx, ctx->c);
    /* LD (HL+),A */
    /* 17:7cd6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:7cd6 */     ctx->hl++;
    /* LD A,(DE) */
    /* 17:7cd7 */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC DE */
    /* 17:7cd8 */     ctx->de++;
    /* LD (HL+),A */
    /* 17:7cd9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:7cd9 */     ctx->hl++;
    /* PUSH HL */
    /* 17:7cda */     gb_push16(ctx, ctx->hl);
    /* LD HL,$ffd7 */
    /* 17:7cdb */     ctx->hl = 0xffd7;
    /* LD A,($dc0f) */
    /* 17:7cde */     ctx->a = gb_read8(ctx, 0xdc0f);
    /* AND A */
    /* 17:7ce1 */     gb_and8(ctx, ctx->a);
    /* JR Z,1 */
    /* 17:7ce2 */     if (ctx->f_z) {
        ctx->pc = 0x7ce5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7ce4;
    gb_tick(ctx, 236);
    if (ctx->stopped) return;
loc_7ce4:
    /* INC A */
    /* 17:7ce4 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x7ce5;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7ce5:
    /* LD (HL),A */
    /* 17:7ce5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,(DE) */
    /* 17:7ce6 */     ctx->a = gb_read8(ctx, ctx->de);
    /* OR (HL) */
    /* 17:7ce7 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* POP HL */
    /* 17:7ce8 */     ctx->hl = gb_pop16(ctx);
    /* INC DE */
    /* 17:7ce9 */     ctx->de++;
    /* LD (HL+),A */
    /* 17:7cea */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:7cea */     ctx->hl++;
    /* LDH A,($FF00+$99) */
    /* 17:7ceb */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD (HL+),A */
    /* 17:7ced */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:7ced */     ctx->hl++;
    /* LDH A,($FF00+$98) */
    /* 17:7cee */     ctx->a = gb_read8(ctx, 0xff98);
    /* SUB C */
    /* 17:7cf0 */     gb_sub8(ctx, ctx->c);
    /* ADD A,$08 */
    /* 17:7cf1 */     gb_add8(ctx, 0x08);
    /* LD (HL+),A */
    /* 17:7cf3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:7cf3 */     ctx->hl++;
    /* LD A,(DE) */
    /* 17:7cf4 */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC DE */
    /* 17:7cf5 */     ctx->de++;
    /* LD (HL+),A */
    /* 17:7cf6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:7cf6 */     ctx->hl++;
    /* PUSH HL */
    /* 17:7cf7 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$ffd7 */
    /* 17:7cf8 */     ctx->hl = 0xffd7;
    /* LD A,(DE) */
    /* 17:7cfb */     ctx->a = gb_read8(ctx, ctx->de);
    /* OR (HL) */
    /* 17:7cfc */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* POP HL */
    /* 17:7cfd */     ctx->hl = gb_pop16(ctx);
    /* LD (HL),A */
    /* 17:7cfe */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 17:7cff */     gb_ret(ctx);
    gb_tick(ctx, 208);
    return;
}

/* Function at 17:7cba */
void func_17_7cba(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7cba: goto loc_7cba;
        case 0x7ce4: goto loc_7ce4;
        case 0x7ce5: goto loc_7ce5;
        default: break;
    }

loc_7cba:
    /* LDH A,($FF00+$9d) */
    /* 17:7cba */     ctx->a = gb_read8(ctx, 0xff9d);
    /* RLA */
    /* 17:7cbc */     gb_rla(ctx);
    /* RLA */
    /* 17:7cbd */     gb_rla(ctx);
    /* AND $fc */
    /* 17:7cbe */     gb_and8(ctx, 0xfc);
    /* LD E,A */
    /* 17:7cc0 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 17:7cc1 */     ctx->d = 0x00;
    /* LD HL,$7c86 */
    /* 17:7cc3 */     ctx->hl = 0x7c86;
    /* ADD HL,DE */
    /* 17:7cc6 */     gb_add16(ctx, ctx->de);
    /* PUSH HL */
    /* 17:7cc7 */     gb_push16(ctx, ctx->hl);
    /* POP DE */
    /* 17:7cc8 */     ctx->de = gb_pop16(ctx);
    /* LD HL,$c004 */
    /* 17:7cc9 */     ctx->hl = 0xc004;
    /* LDH A,($FF00+$99) */
    /* 17:7ccc */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD (HL+),A */
    /* 17:7cce */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:7cce */     ctx->hl++;
    /* LD A,($c155) */
    /* 17:7ccf */     ctx->a = gb_read8(ctx, 0xc155);
    /* LD C,A */
    /* 17:7cd2 */     ctx->c = ctx->a;
    /* LDH A,($FF00+$98) */
    /* 17:7cd3 */     ctx->a = gb_read8(ctx, 0xff98);
    /* SUB C */
    /* 17:7cd5 */     gb_sub8(ctx, ctx->c);
    /* LD (HL+),A */
    /* 17:7cd6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:7cd6 */     ctx->hl++;
    /* LD A,(DE) */
    /* 17:7cd7 */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC DE */
    /* 17:7cd8 */     ctx->de++;
    /* LD (HL+),A */
    /* 17:7cd9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:7cd9 */     ctx->hl++;
    /* PUSH HL */
    /* 17:7cda */     gb_push16(ctx, ctx->hl);
    /* LD HL,$ffd7 */
    /* 17:7cdb */     ctx->hl = 0xffd7;
    /* LD A,($dc0f) */
    /* 17:7cde */     ctx->a = gb_read8(ctx, 0xdc0f);
    /* AND A */
    /* 17:7ce1 */     gb_and8(ctx, ctx->a);
    /* JR Z,1 */
    /* 17:7ce2 */     if (ctx->f_z) {
        ctx->pc = 0x7ce5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7ce4;
    gb_tick(ctx, 244);
    if (ctx->stopped) return;
loc_7ce4:
    /* INC A */
    /* 17:7ce4 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x7ce5;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7ce5:
    /* LD (HL),A */
    /* 17:7ce5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,(DE) */
    /* 17:7ce6 */     ctx->a = gb_read8(ctx, ctx->de);
    /* OR (HL) */
    /* 17:7ce7 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* POP HL */
    /* 17:7ce8 */     ctx->hl = gb_pop16(ctx);
    /* INC DE */
    /* 17:7ce9 */     ctx->de++;
    /* LD (HL+),A */
    /* 17:7cea */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:7cea */     ctx->hl++;
    /* LDH A,($FF00+$99) */
    /* 17:7ceb */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD (HL+),A */
    /* 17:7ced */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:7ced */     ctx->hl++;
    /* LDH A,($FF00+$98) */
    /* 17:7cee */     ctx->a = gb_read8(ctx, 0xff98);
    /* SUB C */
    /* 17:7cf0 */     gb_sub8(ctx, ctx->c);
    /* ADD A,$08 */
    /* 17:7cf1 */     gb_add8(ctx, 0x08);
    /* LD (HL+),A */
    /* 17:7cf3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:7cf3 */     ctx->hl++;
    /* LD A,(DE) */
    /* 17:7cf4 */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC DE */
    /* 17:7cf5 */     ctx->de++;
    /* LD (HL+),A */
    /* 17:7cf6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:7cf6 */     ctx->hl++;
    /* PUSH HL */
    /* 17:7cf7 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$ffd7 */
    /* 17:7cf8 */     ctx->hl = 0xffd7;
    /* LD A,(DE) */
    /* 17:7cfb */     ctx->a = gb_read8(ctx, ctx->de);
    /* OR (HL) */
    /* 17:7cfc */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* POP HL */
    /* 17:7cfd */     ctx->hl = gb_pop16(ctx);
    /* LD (HL),A */
    /* 17:7cfe */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 17:7cff */     gb_ret(ctx);
    gb_tick(ctx, 208);
    return;
}

/* Function at 17:7d01 */
void func_17_7d01(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7d01: goto loc_7d01;
        case 0x7d02: goto loc_7d02;
        case 0x7d07: goto loc_7d07;
        case 0x7d10: goto loc_7d10;
        case 0x7d11: goto loc_7d11;
        case 0x7d1a: goto loc_7d1a;
        case 0x7d32: goto loc_7d32;
        default: break;
    }

loc_7d01:
    /* LD A,A */
    /* 17:7d01 */     ctx->a = ctx->a;
    ctx->pc = 0x7d02;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7d02:
    /* LDH A,($FF00+$e7) */
    /* 17:7d02 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $10 */
    /* 17:7d04 */     gb_and8(ctx, 0x10);
    /* RET NZ */
    /* 17:7d06 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7d07;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7d07:
    /* LD E,$00 */
    /* 17:7d07 */     ctx->e = 0x00;
    /* LD A,($c19f) */
    /* 17:7d09 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND $80 */
    /* 17:7d0c */     gb_and8(ctx, 0x80);
    /* JR Z,1 */
    /* 17:7d0e */     if (ctx->f_z) {
        ctx->pc = 0x7d11;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7d10;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7d10:
    /* INC E */
    /* 17:7d10 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x7d11;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7d11:
    /* LD D,$00 */
    /* 17:7d11 */     ctx->d = 0x00;
    /* LD A,($db95) */
    /* 17:7d13 */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $01 */
    /* 17:7d16 */     gb_cp8(ctx, 0x01);
    /* JR Z,24 */
    /* 17:7d18 */     if (ctx->f_z) {
        ctx->pc = 0x7d32;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7d1a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7d1a:
    /* LD HL,$7d00 */
    /* 17:7d1a */     ctx->hl = 0x7d00;
    /* ADD HL,DE */
    /* 17:7d1d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 17:7d1e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($c018),A */
    /* 17:7d1f */     gb_write8(ctx, 0xc018, ctx->a);
    /* LD A,$97 */
    /* 17:7d22 */     ctx->a = 0x97;
    /* LD ($c019),A */
    /* 17:7d24 */     gb_write8(ctx, 0xc019, ctx->a);
    /* LD A,$a2 */
    /* 17:7d27 */     ctx->a = 0xa2;
    /* LD ($c01a),A */
    /* 17:7d29 */     gb_write8(ctx, 0xc01a, ctx->a);
    /* LD A,$42 */
    /* 17:7d2c */     ctx->a = 0x42;
    /* LD ($c01b),A */
    /* 17:7d2e */     gb_write8(ctx, 0xc01b, ctx->a);
    /* RET */
    /* 17:7d31 */     gb_ret(ctx);
    gb_tick(ctx, 132);
    return;
loc_7d32:
    /* LD HL,$7d00 */
    /* 17:7d32 */     ctx->hl = 0x7d00;
    /* ADD HL,DE */
    /* 17:7d35 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 17:7d36 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$ff97 */
    /* 17:7d37 */     ctx->hl = 0xff97;
    /* SUB (HL) */
    /* 17:7d3a */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* LD ($c000),A */
    /* 17:7d3b */     gb_write8(ctx, 0xc000, ctx->a);
    /* LD A,$97 */
    /* 17:7d3e */     ctx->a = 0x97;
    /* LD ($c001),A */
    /* 17:7d40 */     gb_write8(ctx, 0xc001, ctx->a);
    /* LD A,$fe */
    /* 17:7d43 */     ctx->a = 0xfe;
    /* LD ($c002),A */
    /* 17:7d45 */     gb_write8(ctx, 0xc002, ctx->a);
    /* LD A,$40 */
    /* 17:7d48 */     ctx->a = 0x40;
    /* LD ($c003),A */
    /* 17:7d4a */     gb_write8(ctx, 0xc003, ctx->a);
    /* RET */
    /* 17:7d4d */     gb_ret(ctx);
    gb_tick(ctx, 152);
    return;
}

/* Function at 17:7d34 */
void func_17_7d34(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7d34: goto loc_7d34;
        default: break;
    }

loc_7d34:
    /* LD A,L */
    /* 17:7d34 */     ctx->a = ctx->l;
    /* ADD HL,DE */
    /* 17:7d35 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 17:7d36 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$ff97 */
    /* 17:7d37 */     ctx->hl = 0xff97;
    /* SUB (HL) */
    /* 17:7d3a */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* LD ($c000),A */
    /* 17:7d3b */     gb_write8(ctx, 0xc000, ctx->a);
    /* LD A,$97 */
    /* 17:7d3e */     ctx->a = 0x97;
    /* LD ($c001),A */
    /* 17:7d40 */     gb_write8(ctx, 0xc001, ctx->a);
    /* LD A,$fe */
    /* 17:7d43 */     ctx->a = 0xfe;
    /* LD ($c002),A */
    /* 17:7d45 */     gb_write8(ctx, 0xc002, ctx->a);
    /* LD A,$40 */
    /* 17:7d48 */     ctx->a = 0x40;
    /* LD ($c003),A */
    /* 17:7d4a */     gb_write8(ctx, 0xc003, ctx->a);
    /* RET */
    /* 17:7d4d */     gb_ret(ctx);
    gb_tick(ctx, 144);
    return;
}

/* Function at 17:7d4e */
void func_17_7d4e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7d4e: goto loc_7d4e;
        case 0x7d50: goto loc_7d50;
        case 0x7d52: goto loc_7d52;
        case 0x7d5b: goto loc_7d5b;
        case 0x7d5c: goto loc_7d5c;
        case 0x7d65: goto loc_7d65;
        case 0x7d76: goto loc_7d76;
        case 0x7d77: goto loc_7d77;
        case 0x7d8a: goto loc_7d8a;
        case 0x7d9f: goto loc_7d9f;
        case 0x7da0: goto loc_7da0;
        case 0x7daa: goto loc_7daa;
        case 0x7dc8: goto loc_7dc8;
        case 0x7dd8: goto loc_7dd8;
        case 0x7de0: goto loc_7de0;
        case 0x7de2: goto loc_7de2;
        case 0x7deb: goto loc_7deb;
        default: break;
    }

loc_7d4e:
    /* JR NC,120 */
    /* 17:7d4e */     if (!ctx->f_c) {
        ctx->pc = 0x7dc8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7d50;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7d50:
    /* JR NC,88 */
    /* 17:7d50 */     if (!ctx->f_c) {
        ctx->pc = 0x7daa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7d52;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7d52:
    /* LD E,$00 */
    /* 17:7d52 */     ctx->e = 0x00;
    /* LD A,($c19f) */
    /* 17:7d54 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND $80 */
    /* 17:7d57 */     gb_and8(ctx, 0x80);
    /* JR Z,1 */
    /* 17:7d59 */     if (ctx->f_z) {
        ctx->pc = 0x7d5c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7d5b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7d5b:
    /* INC E */
    /* 17:7d5b */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x7d5c;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7d5c:
    /* LD D,$00 */
    /* 17:7d5c */     ctx->d = 0x00;
    /* LD A,($db95) */
    /* 17:7d5e */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $01 */
    /* 17:7d61 */     gb_cp8(ctx, 0x01);
    /* JR Z,37 */
    /* 17:7d63 */     if (ctx->f_z) {
        ctx->pc = 0x7d8a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7d65;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7d65:
    /* LD HL,$7d4e */
    /* 17:7d65 */     ctx->hl = 0x7d4e;
    /* ADD HL,DE */
    /* 17:7d68 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 17:7d69 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($c018),A */
    /* 17:7d6a */     gb_write8(ctx, 0xc018, ctx->a);
    /* LD E,$00 */
    /* 17:7d6d */     ctx->e = 0x00;
    /* LD A,($c177) */
    /* 17:7d6f */     ctx->a = gb_read8(ctx, 0xc177);
    /* AND $01 */
    /* 17:7d72 */     gb_and8(ctx, 0x01);
    /* JR Z,1 */
    /* 17:7d74 */     if (ctx->f_z) {
        ctx->pc = 0x7d77;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7d76;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_7d76:
    /* INC E */
    /* 17:7d76 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x7d77;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7d77:
    /* LD HL,$7d50 */
    /* 17:7d77 */     ctx->hl = 0x7d50;
    /* ADD HL,DE */
    /* 17:7d7a */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 17:7d7b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($c019),A */
    /* 17:7d7c */     gb_write8(ctx, 0xc019, ctx->a);
    /* LD A,$3e */
    /* 17:7d7f */     ctx->a = 0x3e;
    /* LD ($c01a),A */
    /* 17:7d81 */     gb_write8(ctx, 0xc01a, ctx->a);
    /* LD A,$00 */
    /* 17:7d84 */     ctx->a = 0x00;
    /* LD ($c01b),A */
    /* 17:7d86 */     gb_write8(ctx, 0xc01b, ctx->a);
    /* RET */
    /* 17:7d89 */     gb_ret(ctx);
    gb_tick(ctx, 108);
    return;
loc_7d8a:
    /* LD HL,$7d4e */
    /* 17:7d8a */     ctx->hl = 0x7d4e;
    /* ADD HL,DE */
    /* 17:7d8d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 17:7d8e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$ff97 */
    /* 17:7d8f */     ctx->hl = 0xff97;
    /* SUB (HL) */
    /* 17:7d92 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* LD ($c000),A */
    /* 17:7d93 */     gb_write8(ctx, 0xc000, ctx->a);
    /* LD E,$00 */
    /* 17:7d96 */     ctx->e = 0x00;
    /* LD A,($c177) */
    /* 17:7d98 */     ctx->a = gb_read8(ctx, 0xc177);
    /* AND $01 */
    /* 17:7d9b */     gb_and8(ctx, 0x01);
    /* JR Z,1 */
    /* 17:7d9d */     if (ctx->f_z) {
        ctx->pc = 0x7da0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7d9f;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_7d9f:
    /* INC E */
    /* 17:7d9f */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x7da0;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7da0:
    /* LD HL,$7d50 */
    /* 17:7da0 */     ctx->hl = 0x7d50;
    /* ADD HL,DE */
    /* 17:7da3 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 17:7da4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($c001),A */
    /* 17:7da5 */     gb_write8(ctx, 0xc001, ctx->a);
    /* LD A,$9e */
    /* 17:7da8 */     ctx->a = 0x9e;
    ctx->pc = 0x7daa;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7daa:
    /* LD ($c002),A */
    /* 17:7daa */     gb_write8(ctx, 0xc002, ctx->a);
    /* LD A,$00 */
    /* 17:7dad */     ctx->a = 0x00;
    /* LD ($c003),A */
    /* 17:7daf */     gb_write8(ctx, 0xc003, ctx->a);
    /* RET */
    /* 17:7db2 */     gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
loc_7dc8:
    /* PUSH AF */
    /* 17:7dc8 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* SWAP r */
    /* 17:7dc9 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $f0 */
    /* 17:7dcb */     gb_and8(ctx, 0xf0);
    /* LD HL,$c260 */
    /* 17:7dcd */     ctx->hl = 0xc260;
    /* ADD HL,BC */
    /* 17:7dd0 */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 17:7dd1 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 17:7dd2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RL r */
    /* 17:7dd3 */     ctx->d = gb_rl(ctx, ctx->d);
    /* LD HL,$c200 */
    /* 17:7dd5 */     ctx->hl = 0xc200;
    ctx->pc = 0x7dd8;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_7dd8:
    /* ADD HL,BC */
    /* 17:7dd8 */     gb_add16(ctx, ctx->bc);
    /* POP AF */
    /* 17:7dd9 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD E,$00 */
    /* 17:7dda */     ctx->e = 0x00;
    /* BIT 7,A */
    /* 17:7ddc */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 17:7dde */     if (ctx->f_z) {
        ctx->pc = 0x7de2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7de0;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7de0:
    /* LD E,$f0 */
    /* 17:7de0 */     ctx->e = 0xf0;
    ctx->pc = 0x7de2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7de2:
    /* SWAP r */
    /* 17:7de2 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 17:7de4 */     gb_and8(ctx, 0x0f);
    /* OR E */
    /* 17:7de6 */     gb_or8(ctx, ctx->e);
    /* RR r */
    /* 17:7de7 */     ctx->d = gb_rr(ctx, ctx->d);
    /* ADC A,(HL) */
    /* 17:7de9 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 17:7dea */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x7deb;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7deb:
    /* RET */
    /* 17:7deb */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 17:7d8b */
void func_17_7d8b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7d8b: goto loc_7d8b;
        case 0x7d9f: goto loc_7d9f;
        case 0x7da0: goto loc_7da0;
        case 0x7daa: goto loc_7daa;
        default: break;
    }

loc_7d8b:
    /* LD C,(HL) */
    /* 17:7d8b */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD A,L */
    /* 17:7d8c */     ctx->a = ctx->l;
    /* ADD HL,DE */
    /* 17:7d8d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 17:7d8e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$ff97 */
    /* 17:7d8f */     ctx->hl = 0xff97;
    /* SUB (HL) */
    /* 17:7d92 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* LD ($c000),A */
    /* 17:7d93 */     gb_write8(ctx, 0xc000, ctx->a);
    /* LD E,$00 */
    /* 17:7d96 */     ctx->e = 0x00;
    /* LD A,($c177) */
    /* 17:7d98 */     ctx->a = gb_read8(ctx, 0xc177);
    /* AND $01 */
    /* 17:7d9b */     gb_and8(ctx, 0x01);
    /* JR Z,1 */
    /* 17:7d9d */     if (ctx->f_z) {
        ctx->pc = 0x7da0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7d9f;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_7d9f:
    /* INC E */
    /* 17:7d9f */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x7da0;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7da0:
    /* LD HL,$7d50 */
    /* 17:7da0 */     ctx->hl = 0x7d50;
    /* ADD HL,DE */
    /* 17:7da3 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 17:7da4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($c001),A */
    /* 17:7da5 */     gb_write8(ctx, 0xc001, ctx->a);
    /* LD A,$9e */
    /* 17:7da8 */     ctx->a = 0x9e;
    ctx->pc = 0x7daa;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7daa:
    /* LD ($c002),A */
    /* 17:7daa */     gb_write8(ctx, 0xc002, ctx->a);
    /* LD A,$00 */
    /* 17:7dad */     ctx->a = 0x00;
    /* LD ($c003),A */
    /* 17:7daf */     gb_write8(ctx, 0xc003, ctx->a);
    /* RET */
    /* 17:7db2 */     gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
}

/* Function at 17:7db3 */
void func_17_7db3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7db3: goto loc_7db3;
        case 0x7db6: goto loc_7db6;
        case 0x7dbe: goto loc_7dbe;
        default: break;
    }

loc_7db3:
    /* CALL $7dc0 */
    /* 17:7db3 */     gb_push16(ctx, 0x7db6);
    ctx->pc = 0x7dc0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7db6:
    /* PUSH BC */
    /* 17:7db6 */     gb_push16(ctx, ctx->bc);
    /* LD A,C */
    /* 17:7db7 */     ctx->a = ctx->c;
    /* ADD A,$10 */
    /* 17:7db8 */     gb_add8(ctx, 0x10);
    /* LD C,A */
    /* 17:7dba */     ctx->c = ctx->a;
    /* CALL $7dc0 */
    /* 17:7dbb */     gb_push16(ctx, 0x7dbe);
    ctx->pc = 0x7dc0;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7dbe:
    /* POP BC */
    /* 17:7dbe */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 17:7dbf */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 17:7dc0 */
void func_17_7dc0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7dc0: goto loc_7dc0;
        case 0x7dc8: goto loc_7dc8;
        case 0x7dd8: goto loc_7dd8;
        case 0x7de0: goto loc_7de0;
        case 0x7de2: goto loc_7de2;
        case 0x7deb: goto loc_7deb;
        default: break;
    }

loc_7dc0:
    /* LD HL,$c240 */
    /* 17:7dc0 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 17:7dc3 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 17:7dc4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 17:7dc5 */     gb_and8(ctx, ctx->a);
    /* JR Z,35 */
    /* 17:7dc6 */     if (ctx->f_z) {
        ctx->pc = 0x7deb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7dc8;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7dc8:
    /* PUSH AF */
    /* 17:7dc8 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* SWAP r */
    /* 17:7dc9 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $f0 */
    /* 17:7dcb */     gb_and8(ctx, 0xf0);
    /* LD HL,$c260 */
    /* 17:7dcd */     ctx->hl = 0xc260;
    /* ADD HL,BC */
    /* 17:7dd0 */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 17:7dd1 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 17:7dd2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RL r */
    /* 17:7dd3 */     ctx->d = gb_rl(ctx, ctx->d);
    /* LD HL,$c200 */
    /* 17:7dd5 */     ctx->hl = 0xc200;
    ctx->pc = 0x7dd8;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_7dd8:
    /* ADD HL,BC */
    /* 17:7dd8 */     gb_add16(ctx, ctx->bc);
    /* POP AF */
    /* 17:7dd9 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD E,$00 */
    /* 17:7dda */     ctx->e = 0x00;
    /* BIT 7,A */
    /* 17:7ddc */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 17:7dde */     if (ctx->f_z) {
        ctx->pc = 0x7de2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7de0;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7de0:
    /* LD E,$f0 */
    /* 17:7de0 */     ctx->e = 0xf0;
    ctx->pc = 0x7de2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7de2:
    /* SWAP r */
    /* 17:7de2 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 17:7de4 */     gb_and8(ctx, 0x0f);
    /* OR E */
    /* 17:7de6 */     gb_or8(ctx, ctx->e);
    /* RR r */
    /* 17:7de7 */     ctx->d = gb_rr(ctx, ctx->d);
    /* ADC A,(HL) */
    /* 17:7de9 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 17:7dea */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x7deb;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7deb:
    /* RET */
    /* 17:7deb */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 17:7dec */
void func_17_7dec(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7dd8: goto loc_7dd8;
        case 0x7de0: goto loc_7de0;
        case 0x7de2: goto loc_7de2;
        case 0x7deb: goto loc_7deb;
        case 0x7dec: goto loc_7dec;
        case 0x7df4: goto loc_7df4;
        default: break;
    }

loc_7dd8:
    /* ADD HL,BC */
    /* 17:7dd8 */     gb_add16(ctx, ctx->bc);
    /* POP AF */
    /* 17:7dd9 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD E,$00 */
    /* 17:7dda */     ctx->e = 0x00;
    /* BIT 7,A */
    /* 17:7ddc */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 17:7dde */     if (ctx->f_z) {
        ctx->pc = 0x7de2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7de0;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7de0:
    /* LD E,$f0 */
    /* 17:7de0 */     ctx->e = 0xf0;
    ctx->pc = 0x7de2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7de2:
    /* SWAP r */
    /* 17:7de2 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 17:7de4 */     gb_and8(ctx, 0x0f);
    /* OR E */
    /* 17:7de6 */     gb_or8(ctx, ctx->e);
    /* RR r */
    /* 17:7de7 */     ctx->d = gb_rr(ctx, ctx->d);
    /* ADC A,(HL) */
    /* 17:7de9 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 17:7dea */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x7deb;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7deb:
    /* RET */
    /* 17:7deb */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7dec:
    /* LD HL,$c320 */
    /* 17:7dec */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 17:7def */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 17:7df0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 17:7df1 */     gb_and8(ctx, ctx->a);
    /* JR Z,-9 */
    /* 17:7df2 */     if (ctx->f_z) {
        ctx->pc = 0x7deb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7df4;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7df4:
    /* PUSH AF */
    /* 17:7df4 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* SWAP r */
    /* 17:7df5 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $f0 */
    /* 17:7df7 */     gb_and8(ctx, 0xf0);
    /* LD HL,$c330 */
    /* 17:7df9 */     ctx->hl = 0xc330;
    /* ADD HL,BC */
    /* 17:7dfc */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 17:7dfd */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 17:7dfe */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RL r */
    /* 17:7dff */     ctx->d = gb_rl(ctx, ctx->d);
    /* LD HL,$c310 */
    /* 17:7e01 */     ctx->hl = 0xc310;
    /* JR -46 */
    /* 17:7e04 */     gb_tick(ctx, 12);
    ctx->pc = 0x7dd8; return;
}

/* Function at 17:7e2a */
void func_17_7e2a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7e2a: goto loc_7e2a;
        case 0x7e44: goto loc_7e44;
        case 0x7e46: goto loc_7e46;
        case 0x7e49: goto loc_7e49;
        case 0x7e4c: goto loc_7e4c;
        case 0x7e4d: goto loc_7e4d;
        case 0x7e56: goto loc_7e56;
        case 0x7e70: goto loc_7e70;
        case 0x7e72: goto loc_7e72;
        case 0x7e75: goto loc_7e75;
        case 0x7e78: goto loc_7e78;
        case 0x7e79: goto loc_7e79;
        case 0x7e88: goto loc_7e88;
        case 0x7e8a: goto loc_7e8a;
        case 0x7e8d: goto loc_7e8d;
        case 0x7e90: goto loc_7e90;
        case 0x7e91: goto loc_7e91;
        case 0x7eb1: goto loc_7eb1;
        default: break;
    }

loc_7e2a:
    /* PUSH HL */
    /* 17:7e2a */     gb_push16(ctx, ctx->hl);
    /* LD A,$02 */
    /* 17:7e2b */     ctx->a = 0x02;
    /* LDH ($FF00+$70),A */
    /* 17:7e2d */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD A,(HL+) */
    /* 17:7e2f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 17:7e2f */     ctx->hl++;
    /* LD E,A */
    /* 17:7e30 */     ctx->e = ctx->a;
    /* LD A,(HL) */
    /* 17:7e31 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD D,A */
    /* 17:7e32 */     ctx->d = ctx->a;
    /* DEC HL */
    /* 17:7e33 */     ctx->hl--;
    /* XOR A */
    /* 17:7e34 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 17:7e35 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LDH A,($FF00+$e4) */
    /* 17:7e37 */     ctx->a = gb_read8(ctx, 0xffe4);
    /* LD C,A */
    /* 17:7e39 */     ctx->c = ctx->a;
    /* LD A,E */
    /* 17:7e3a */     ctx->a = ctx->e;
    /* AND $1f */
    /* 17:7e3b */     gb_and8(ctx, 0x1f);
    /* LD B,A */
    /* 17:7e3d */     ctx->b = ctx->a;
    /* LD A,(HL) */
    /* 17:7e3e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $1f */
    /* 17:7e3f */     gb_and8(ctx, 0x1f);
    /* CP B */
    /* 17:7e41 */     gb_cp8(ctx, ctx->b);
    /* JR C,8 */
    /* 17:7e42 */     if (ctx->f_c) {
        ctx->pc = 0x7e4c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7e44;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
loc_7e44:
    /* JR Z,6 */
    /* 17:7e44 */     if (ctx->f_z) {
        ctx->pc = 0x7e4c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e46;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7e46:
    /* SUB C */
    /* 17:7e46 */     gb_sub8(ctx, ctx->c);
    /* JR C,3 */
    /* 17:7e47 */     if (ctx->f_c) {
        ctx->pc = 0x7e4c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7e49;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7e49:
    /* CP B */
    /* 17:7e49 */     gb_cp8(ctx, ctx->b);
    /* JR NC,1 */
    /* 17:7e4a */     if (!ctx->f_c) {
        ctx->pc = 0x7e4d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7e4c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7e4c:
    /* LD A,B */
    /* 17:7e4c */     ctx->a = ctx->b;
    ctx->pc = 0x7e4d;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7e4d:
    /* LDH ($FF00+$d7),A */
    /* 17:7e4d */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD A,E */
    /* 17:7e4f */     ctx->a = ctx->e;
    /* AND $e0 */
    /* 17:7e50 */     gb_and8(ctx, 0xe0);
    /* SWAP r */
    /* 17:7e52 */     ctx->a = gb_swap(ctx, ctx->a);
    /* LD B,A */
    /* 17:7e54 */     ctx->b = ctx->a;
    /* LD A,D */
    /* 17:7e55 */     ctx->a = ctx->d;
    ctx->pc = 0x7e56;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7e56:
    /* AND $03 */
    /* 17:7e56 */     gb_and8(ctx, 0x03);
    /* SWAP r */
    /* 17:7e58 */     ctx->a = gb_swap(ctx, ctx->a);
    /* OR B */
    /* 17:7e5a */     gb_or8(ctx, ctx->b);
    /* LD B,A */
    /* 17:7e5b */     ctx->b = ctx->a;
    /* LD A,(HL+) */
    /* 17:7e5c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 17:7e5c */     ctx->hl++;
    /* AND $e0 */
    /* 17:7e5d */     gb_and8(ctx, 0xe0);
    /* SWAP r */
    /* 17:7e5f */     ctx->a = gb_swap(ctx, ctx->a);
    /* LD C,A */
    /* 17:7e61 */     ctx->c = ctx->a;
    /* LD A,(HL) */
    /* 17:7e62 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $03 */
    /* 17:7e63 */     gb_and8(ctx, 0x03);
    /* SWAP r */
    /* 17:7e65 */     ctx->a = gb_swap(ctx, ctx->a);
    /* OR C */
    /* 17:7e67 */     gb_or8(ctx, ctx->c);
    /* PUSH AF */
    /* 17:7e68 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LDH A,($FF00+$e5) */
    /* 17:7e69 */     ctx->a = gb_read8(ctx, 0xffe5);
    /* LD C,A */
    /* 17:7e6b */     ctx->c = ctx->a;
    /* POP AF */
    /* 17:7e6c */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* CP B */
    /* 17:7e6d */     gb_cp8(ctx, ctx->b);
    /* JR C,8 */
    /* 17:7e6e */     if (ctx->f_c) {
        ctx->pc = 0x7e78;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7e70;
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
loc_7e70:
    /* JR Z,6 */
    /* 17:7e70 */     if (ctx->f_z) {
        ctx->pc = 0x7e78;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e72;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7e72:
    /* SUB C */
    /* 17:7e72 */     gb_sub8(ctx, ctx->c);
    /* JR C,3 */
    /* 17:7e73 */     if (ctx->f_c) {
        ctx->pc = 0x7e78;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7e75;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7e75:
    /* CP B */
    /* 17:7e75 */     gb_cp8(ctx, ctx->b);
    /* JR NC,1 */
    /* 17:7e76 */     if (!ctx->f_c) {
        ctx->pc = 0x7e79;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7e78;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7e78:
    /* LD A,B */
    /* 17:7e78 */     ctx->a = ctx->b;
    ctx->pc = 0x7e79;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7e79:
    /* LDH ($FF00+$d8),A */
    /* 17:7e79 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LDH A,($FF00+$e6) */
    /* 17:7e7b */     ctx->a = gb_read8(ctx, 0xffe6);
    /* LD C,A */
    /* 17:7e7d */     ctx->c = ctx->a;
    /* LD A,D */
    /* 17:7e7e */     ctx->a = ctx->d;
    /* AND $7c */
    /* 17:7e7f */     gb_and8(ctx, 0x7c);
    /* LD B,A */
    /* 17:7e81 */     ctx->b = ctx->a;
    /* LD A,(HL) */
    /* 17:7e82 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $7c */
    /* 17:7e83 */     gb_and8(ctx, 0x7c);
    /* CP B */
    /* 17:7e85 */     gb_cp8(ctx, ctx->b);
    /* JR C,8 */
    /* 17:7e86 */     if (ctx->f_c) {
        ctx->pc = 0x7e90;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7e88;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_7e88:
    /* JR Z,6 */
    /* 17:7e88 */     if (ctx->f_z) {
        ctx->pc = 0x7e90;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e8a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7e8a:
    /* SUB C */
    /* 17:7e8a */     gb_sub8(ctx, ctx->c);
    /* JR C,3 */
    /* 17:7e8b */     if (ctx->f_c) {
        ctx->pc = 0x7e90;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7e8d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7e8d:
    /* CP B */
    /* 17:7e8d */     gb_cp8(ctx, ctx->b);
    /* JR NC,1 */
    /* 17:7e8e */     if (!ctx->f_c) {
        ctx->pc = 0x7e91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7e90;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7e90:
    /* LD A,B */
    /* 17:7e90 */     ctx->a = ctx->b;
    ctx->pc = 0x7e91;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7e91:
    /* LDH ($FF00+$d9),A */
    /* 17:7e91 */     gb_write8(ctx, 0xffd9, ctx->a);
    /* POP HL */
    /* 17:7e93 */     ctx->hl = gb_pop16(ctx);
    /* LDH A,($FF00+$d7) */
    /* 17:7e94 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD B,A */
    /* 17:7e96 */     ctx->b = ctx->a;
    /* LDH A,($FF00+$d8) */
    /* 17:7e97 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* SWAP r */
    /* 17:7e99 */     ctx->a = gb_swap(ctx, ctx->a);
    /* LD C,A */
    /* 17:7e9b */     ctx->c = ctx->a;
    /* AND $e0 */
    /* 17:7e9c */     gb_and8(ctx, 0xe0);
    /* OR B */
    /* 17:7e9e */     gb_or8(ctx, ctx->b);
    /* LD (HL+),A */
    /* 17:7e9f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:7e9f */     ctx->hl++;
    /* LDH A,($FF00+$d9) */
    /* 17:7ea0 */     ctx->a = gb_read8(ctx, 0xffd9);
    /* LD B,A */
    /* 17:7ea2 */     ctx->b = ctx->a;
    /* LD A,C */
    /* 17:7ea3 */     ctx->a = ctx->c;
    /* AND $03 */
    /* 17:7ea4 */     gb_and8(ctx, 0x03);
    /* OR B */
    /* 17:7ea6 */     gb_or8(ctx, ctx->b);
    /* LD (HL+),A */
    /* 17:7ea7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:7ea7 */     ctx->hl++;
    /* LDH A,($FF00+$da) */
    /* 17:7ea8 */     ctx->a = gb_read8(ctx, 0xffda);
    /* DEC A */
    /* 17:7eaa */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LDH ($FF00+$da),A */
    /* 17:7eab */     gb_write8(ctx, 0xffda, ctx->a);
    /* AND A */
    /* 17:7ead */     gb_and8(ctx, ctx->a);
    /* JP NZ,$7e2a */
    /* 17:7eae */     if (!ctx->f_z) {
        ctx->pc = 0x7e2a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7eb1;
    gb_tick(ctx, 168);
    if (ctx->stopped) return;
loc_7eb1:
    /* XOR A */
    /* 17:7eb1 */     gb_xor8(ctx, ctx->a);
    /* LD ($ddd5),A */
    /* 17:7eb2 */     gb_write8(ctx, 0xddd5, ctx->a);
    /* RET */
    /* 17:7eb5 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 17:7edd */
void func_17_7edd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7edd: goto loc_7edd;
        case 0x7ee9: goto loc_7ee9;
        case 0x7eeb: goto loc_7eeb;
        case 0x7f03: goto loc_7f03;
        case 0x7f05: goto loc_7f05;
        case 0x7f12: goto loc_7f12;
        case 0x7f14: goto loc_7f14;
        case 0x7f2e: goto loc_7f2e;
        default: break;
    }

loc_7edd:
    /* PUSH HL */
    /* 17:7edd */     gb_push16(ctx, ctx->hl);
    /* LDH A,($FF00+$e4) */
    /* 17:7ede */     ctx->a = gb_read8(ctx, 0xffe4);
    /* LD C,A */
    /* 17:7ee0 */     ctx->c = ctx->a;
    /* LD A,(HL) */
    /* 17:7ee1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $1f */
    /* 17:7ee2 */     gb_and8(ctx, 0x1f);
    /* ADD A,C */
    /* 17:7ee4 */     gb_add8(ctx, ctx->c);
    /* CP $20 */
    /* 17:7ee5 */     gb_cp8(ctx, 0x20);
    /* JR C,2 */
    /* 17:7ee7 */     if (ctx->f_c) {
        ctx->pc = 0x7eeb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7ee9;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_7ee9:
    /* LD A,$1f */
    /* 17:7ee9 */     ctx->a = 0x1f;
    ctx->pc = 0x7eeb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7eeb:
    /* LDH ($FF00+$d7),A */
    /* 17:7eeb */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$e5) */
    /* 17:7eed */     ctx->a = gb_read8(ctx, 0xffe5);
    /* LD C,A */
    /* 17:7eef */     ctx->c = ctx->a;
    /* LD A,(HL+) */
    /* 17:7ef0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 17:7ef0 */     ctx->hl++;
    /* AND $e0 */
    /* 17:7ef1 */     gb_and8(ctx, 0xe0);
    /* SWAP r */
    /* 17:7ef3 */     ctx->a = gb_swap(ctx, ctx->a);
    /* LD B,A */
    /* 17:7ef5 */     ctx->b = ctx->a;
    /* LD A,(HL) */
    /* 17:7ef6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $03 */
    /* 17:7ef7 */     gb_and8(ctx, 0x03);
    /* SWAP r */
    /* 17:7ef9 */     ctx->a = gb_swap(ctx, ctx->a);
    /* OR B */
    /* 17:7efb */     gb_or8(ctx, ctx->b);
    /* AND $3e */
    /* 17:7efc */     gb_and8(ctx, 0x3e);
    /* ADD A,C */
    /* 17:7efe */     gb_add8(ctx, ctx->c);
    /* CP $40 */
    /* 17:7eff */     gb_cp8(ctx, 0x40);
    /* JR C,2 */
    /* 17:7f01 */     if (ctx->f_c) {
        ctx->pc = 0x7f05;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7f03;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_7f03:
    /* LD A,$3e */
    /* 17:7f03 */     ctx->a = 0x3e;
    ctx->pc = 0x7f05;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7f05:
    /* LDH ($FF00+$d8),A */
    /* 17:7f05 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LDH A,($FF00+$e6) */
    /* 17:7f07 */     ctx->a = gb_read8(ctx, 0xffe6);
    /* LD C,A */
    /* 17:7f09 */     ctx->c = ctx->a;
    /* LD A,(HL) */
    /* 17:7f0a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $7c */
    /* 17:7f0b */     gb_and8(ctx, 0x7c);
    /* ADD A,C */
    /* 17:7f0d */     gb_add8(ctx, ctx->c);
    /* CP $80 */
    /* 17:7f0e */     gb_cp8(ctx, 0x80);
    /* JR C,2 */
    /* 17:7f10 */     if (ctx->f_c) {
        ctx->pc = 0x7f14;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7f12;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_7f12:
    /* LD A,$7c */
    /* 17:7f12 */     ctx->a = 0x7c;
    ctx->pc = 0x7f14;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7f14:
    /* LDH ($FF00+$d9),A */
    /* 17:7f14 */     gb_write8(ctx, 0xffd9, ctx->a);
    /* POP HL */
    /* 17:7f16 */     ctx->hl = gb_pop16(ctx);
    /* LDH A,($FF00+$d7) */
    /* 17:7f17 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD B,A */
    /* 17:7f19 */     ctx->b = ctx->a;
    /* LDH A,($FF00+$d8) */
    /* 17:7f1a */     ctx->a = gb_read8(ctx, 0xffd8);
    /* SWAP r */
    /* 17:7f1c */     ctx->a = gb_swap(ctx, ctx->a);
    /* LD C,A */
    /* 17:7f1e */     ctx->c = ctx->a;
    /* AND $e0 */
    /* 17:7f1f */     gb_and8(ctx, 0xe0);
    /* OR B */
    /* 17:7f21 */     gb_or8(ctx, ctx->b);
    /* LD (HL+),A */
    /* 17:7f22 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:7f22 */     ctx->hl++;
    /* LDH A,($FF00+$d9) */
    /* 17:7f23 */     ctx->a = gb_read8(ctx, 0xffd9);
    /* LD B,A */
    /* 17:7f25 */     ctx->b = ctx->a;
    /* LD A,C */
    /* 17:7f26 */     ctx->a = ctx->c;
    /* AND $03 */
    /* 17:7f27 */     gb_and8(ctx, 0x03);
    /* OR B */
    /* 17:7f29 */     gb_or8(ctx, ctx->b);
    /* LD (HL+),A */
    /* 17:7f2a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:7f2a */     ctx->hl++;
    /* DEC D */
    /* 17:7f2b */     ctx->d = gb_dec8(ctx, ctx->d);
    /* JR NZ,-81 */
    /* 17:7f2c */     if (!ctx->f_z) {
        ctx->pc = 0x7edd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        goto loc_7edd;
    } /* NZ */
    ctx->pc = 0x7f2e;
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
loc_7f2e:
    /* RET */
    /* 17:7f2e */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 17:7f2f */
void func_17_7f2f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7f2f: goto loc_7f2f;
        default: break;
    }

loc_7f2f:
    /* LD HL,$de01 */
    /* 17:7f2f */     ctx->hl = 0xde01;
    /* LD A,$20 */
    /* 17:7f32 */     ctx->a = 0x20;
    /* LD (HL+),A */
    /* 17:7f34 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:7f34 */     ctx->hl++;
    /* LD A,$7d */
    /* 17:7f35 */     ctx->a = 0x7d;
    /* LD (HL+),A */
    /* 17:7f37 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:7f37 */     ctx->hl++;
    /* LD A,$84 */
    /* 17:7f38 */     ctx->a = 0x84;
    /* LD (HL+),A */
    /* 17:7f3a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 17:7f3a */     ctx->hl++;
    /* LD A,$17 */
    /* 17:7f3b */     ctx->a = 0x17;
    /* LD (HL),A */
    /* 17:7f3d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $0bd3 */
    /* 17:7f3e */     gb_tick(ctx, 16);
    ctx->pc = 0x0bd3; return;
}

/* Function at 17db */
void func_17db(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x17db: goto loc_17db;
        case 0x17e3: goto loc_17e3;
        case 0x17e8: goto loc_17e8;
        case 0x17eb: goto loc_17eb;
        case 0x17f4: goto loc_17f4;
        case 0x17fa: goto loc_17fa;
        case 0x17fd: goto loc_17fd;
        case 0x1800: goto loc_1800;
        case 0x1802: goto loc_1802;
        case 0x1805: goto loc_1805;
        case 0x1807: goto loc_1807;
        case 0x1809: goto loc_1809;
        case 0x1810: goto loc_1810;
        case 0x1813: goto loc_1813;
        case 0x1814: goto loc_1814;
        default: break;
    }

loc_17db:
    /* SBC A,E */
    /* 17db */     gb_sbc8(ctx, ctx->e);
    /* POP BC */
    /* 17dc */     ctx->bc = gb_pop16(ctx);
    /* PUSH AF */
    /* 17dd */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* BIT 7,A */
    /* 17de */     gb_bit(ctx, 7, ctx->a);
    /* JP Z,$1813 */
    /* 17e0 */     if (ctx->f_z) {
        ctx->pc = 0x1813;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x17e3;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_17e3:
    /* LD A,$02 */
    /* 17e3 */     ctx->a = 0x02;
    /* CALL $0807 */
    /* 17e5 */     gb_push16(ctx, 0x17e8);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_17e8:
    /* CALL $5330 */
    /* 17e8 */     gb_push16(ctx, 0x17eb);
    ctx->pc = 0x5330;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_17eb:
    /* LD A,($c19b) */
    /* 17eb */     ctx->a = gb_read8(ctx, 0xc19b);
    /* AND $7f */
    /* 17ee */     gb_and8(ctx, 0x7f);
    /* CP $0c */
    /* 17f0 */     gb_cp8(ctx, 0x0c);
    /* JR NZ,31 */
    /* 17f2 */     if (!ctx->f_z) {
        ctx->pc = 0x1813;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x17f4;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_17f4:
    /* LD HL,$c19f */
    /* 17f4 */     ctx->hl = 0xc19f;
    /* LD A,($c124) */
    /* 17f7 */     ctx->a = gb_read8(ctx, 0xc124);
    ctx->pc = 0x17fa;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_17fa:
    /* OR (HL) */
    /* 17fa */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,22 */
    /* 17fb */     if (!ctx->f_z) {
        ctx->pc = 0x1813;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x17fd;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_17fd:
    /* CALL $157b */
    /* 17fd */     gb_push16(ctx, 0x1800);
    ctx->pc = 0x157b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_1800:
    /* LD A,$04 */
    /* 1800 */     ctx->a = 0x04;
    ctx->pc = 0x1802;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1802:
    /* CALL $142e */
    /* 1802 */     gb_push16(ctx, 0x1805);
    ctx->pc = 0x142e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_1805:
    /* JR C,12 */
    /* 1805 */     if (ctx->f_c) {
        ctx->pc = 0x1813;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x1807;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1807:
    /* LD A,$0d */
    /* 1807 */     ctx->a = 0x0d;
    ctx->pc = 0x1809;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1809:
    /* LDH ($FF00+$f4),A */
    /* 1809 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* LD A,$02 */
    /* 180b */     ctx->a = 0x02;
    /* CALL $0807 */
    /* 180d */     gb_push16(ctx, 0x1810);
    ctx->pc = 0x807;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_1810:
    /* CALL $53ab */
    /* 1810 */     gb_push16(ctx, 0x1813);
    ctx->pc = 0x53ab;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_1813:
    /* POP AF */
    /* 1813 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x1814;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1814:
    /* LD ($c19b),A */
    /* 1814 */     gb_write8(ctx, 0xc19b, ctx->a);
    /* RET */
    /* 1817 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 17df */
void func_17df(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x17df: goto loc_17df;
        case 0x17e3: goto loc_17e3;
        case 0x17e8: goto loc_17e8;
        case 0x17eb: goto loc_17eb;
        case 0x17f4: goto loc_17f4;
        case 0x17fa: goto loc_17fa;
        case 0x17fd: goto loc_17fd;
        case 0x1800: goto loc_1800;
        case 0x1802: goto loc_1802;
        case 0x1805: goto loc_1805;
        case 0x1807: goto loc_1807;
        case 0x1809: goto loc_1809;
        case 0x1810: goto loc_1810;
        case 0x1813: goto loc_1813;
        case 0x1814: goto loc_1814;
        default: break;
    }

loc_17df:
    /* LD A,A */
    /* 17df */     ctx->a = ctx->a;
    /* JP Z,$1813 */
    /* 17e0 */     if (ctx->f_z) {
        ctx->pc = 0x1813;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x17e3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_17e3:
    /* LD A,$02 */
    /* 17e3 */     ctx->a = 0x02;
    /* CALL $0807 */
    /* 17e5 */     gb_push16(ctx, 0x17e8);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_17e8:
    /* CALL $5330 */
    /* 17e8 */     gb_push16(ctx, 0x17eb);
    ctx->pc = 0x5330;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_17eb:
    /* LD A,($c19b) */
    /* 17eb */     ctx->a = gb_read8(ctx, 0xc19b);
    /* AND $7f */
    /* 17ee */     gb_and8(ctx, 0x7f);
    /* CP $0c */
    /* 17f0 */     gb_cp8(ctx, 0x0c);
    /* JR NZ,31 */
    /* 17f2 */     if (!ctx->f_z) {
        ctx->pc = 0x1813;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x17f4;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_17f4:
    /* LD HL,$c19f */
    /* 17f4 */     ctx->hl = 0xc19f;
    /* LD A,($c124) */
    /* 17f7 */     ctx->a = gb_read8(ctx, 0xc124);
    ctx->pc = 0x17fa;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_17fa:
    /* OR (HL) */
    /* 17fa */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,22 */
    /* 17fb */     if (!ctx->f_z) {
        ctx->pc = 0x1813;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x17fd;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_17fd:
    /* CALL $157b */
    /* 17fd */     gb_push16(ctx, 0x1800);
    ctx->pc = 0x157b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_1800:
    /* LD A,$04 */
    /* 1800 */     ctx->a = 0x04;
    ctx->pc = 0x1802;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1802:
    /* CALL $142e */
    /* 1802 */     gb_push16(ctx, 0x1805);
    ctx->pc = 0x142e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_1805:
    /* JR C,12 */
    /* 1805 */     if (ctx->f_c) {
        ctx->pc = 0x1813;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x1807;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1807:
    /* LD A,$0d */
    /* 1807 */     ctx->a = 0x0d;
    ctx->pc = 0x1809;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1809:
    /* LDH ($FF00+$f4),A */
    /* 1809 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* LD A,$02 */
    /* 180b */     ctx->a = 0x02;
    /* CALL $0807 */
    /* 180d */     gb_push16(ctx, 0x1810);
    ctx->pc = 0x807;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_1810:
    /* CALL $53ab */
    /* 1810 */     gb_push16(ctx, 0x1813);
    ctx->pc = 0x53ab;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_1813:
    /* POP AF */
    /* 1813 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x1814;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1814:
    /* LD ($c19b),A */
    /* 1814 */     gb_write8(ctx, 0xc19b, ctx->a);
    /* RET */
    /* 1817 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 17e7 */
void func_17e7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x17e7: goto loc_17e7;
        case 0x17eb: goto loc_17eb;
        case 0x17f4: goto loc_17f4;
        case 0x17fa: goto loc_17fa;
        case 0x17fd: goto loc_17fd;
        case 0x1800: goto loc_1800;
        case 0x1802: goto loc_1802;
        case 0x1805: goto loc_1805;
        case 0x1807: goto loc_1807;
        case 0x1809: goto loc_1809;
        case 0x1810: goto loc_1810;
        case 0x1813: goto loc_1813;
        case 0x1814: goto loc_1814;
        default: break;
    }

loc_17e7:
    /* LD ($30cd),SP */
    /* 17e7 */     gb_write16(ctx, 0x30cd, ctx->sp);
    /* LD D,E */
    /* 17ea */     ctx->d = ctx->e;
    ctx->pc = 0x17eb;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_17eb:
    /* LD A,($c19b) */
    /* 17eb */     ctx->a = gb_read8(ctx, 0xc19b);
    /* AND $7f */
    /* 17ee */     gb_and8(ctx, 0x7f);
    /* CP $0c */
    /* 17f0 */     gb_cp8(ctx, 0x0c);
    /* JR NZ,31 */
    /* 17f2 */     if (!ctx->f_z) {
        ctx->pc = 0x1813;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x17f4;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_17f4:
    /* LD HL,$c19f */
    /* 17f4 */     ctx->hl = 0xc19f;
    /* LD A,($c124) */
    /* 17f7 */     ctx->a = gb_read8(ctx, 0xc124);
    ctx->pc = 0x17fa;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_17fa:
    /* OR (HL) */
    /* 17fa */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,22 */
    /* 17fb */     if (!ctx->f_z) {
        ctx->pc = 0x1813;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x17fd;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_17fd:
    /* CALL $157b */
    /* 17fd */     gb_push16(ctx, 0x1800);
    ctx->pc = 0x157b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_1800:
    /* LD A,$04 */
    /* 1800 */     ctx->a = 0x04;
    ctx->pc = 0x1802;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1802:
    /* CALL $142e */
    /* 1802 */     gb_push16(ctx, 0x1805);
    ctx->pc = 0x142e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_1805:
    /* JR C,12 */
    /* 1805 */     if (ctx->f_c) {
        ctx->pc = 0x1813;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x1807;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1807:
    /* LD A,$0d */
    /* 1807 */     ctx->a = 0x0d;
    ctx->pc = 0x1809;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1809:
    /* LDH ($FF00+$f4),A */
    /* 1809 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* LD A,$02 */
    /* 180b */     ctx->a = 0x02;
    /* CALL $0807 */
    /* 180d */     gb_push16(ctx, 0x1810);
    ctx->pc = 0x807;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_1810:
    /* CALL $53ab */
    /* 1810 */     gb_push16(ctx, 0x1813);
    ctx->pc = 0x53ab;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_1813:
    /* POP AF */
    /* 1813 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x1814;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1814:
    /* LD ($c19b),A */
    /* 1814 */     gb_write8(ctx, 0xc19b, ctx->a);
    /* RET */
    /* 1817 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 17ff */
void func_17ff(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x17ff: goto loc_17ff;
        case 0x1800: goto loc_1800;
        case 0x1802: goto loc_1802;
        case 0x1805: goto loc_1805;
        case 0x1807: goto loc_1807;
        case 0x1809: goto loc_1809;
        case 0x1810: goto loc_1810;
        case 0x1813: goto loc_1813;
        case 0x1814: goto loc_1814;
        default: break;
    }

loc_17ff:
    /* DEC D */
    /* 17ff */     ctx->d = gb_dec8(ctx, ctx->d);
    ctx->pc = 0x1800;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1800:
    /* LD A,$04 */
    /* 1800 */     ctx->a = 0x04;
    ctx->pc = 0x1802;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1802:
    /* CALL $142e */
    /* 1802 */     gb_push16(ctx, 0x1805);
    ctx->pc = 0x142e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_1805:
    /* JR C,12 */
    /* 1805 */     if (ctx->f_c) {
        ctx->pc = 0x1813;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x1807;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1807:
    /* LD A,$0d */
    /* 1807 */     ctx->a = 0x0d;
    ctx->pc = 0x1809;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1809:
    /* LDH ($FF00+$f4),A */
    /* 1809 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* LD A,$02 */
    /* 180b */     ctx->a = 0x02;
    /* CALL $0807 */
    /* 180d */     gb_push16(ctx, 0x1810);
    ctx->pc = 0x807;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_1810:
    /* CALL $53ab */
    /* 1810 */     gb_push16(ctx, 0x1813);
    ctx->pc = 0x53ab;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_1813:
    /* POP AF */
    /* 1813 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x1814;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1814:
    /* LD ($c19b),A */
    /* 1814 */     gb_write8(ctx, 0xc19b, ctx->a);
    /* RET */
    /* 1817 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1801 */
void func_1801(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x1801: goto loc_1801;
        case 0x1802: goto loc_1802;
        case 0x1805: goto loc_1805;
        case 0x1807: goto loc_1807;
        case 0x1809: goto loc_1809;
        case 0x1810: goto loc_1810;
        case 0x1813: goto loc_1813;
        case 0x1814: goto loc_1814;
        default: break;
    }

loc_1801:
    /* INC B */
    /* 1801 */     ctx->b = gb_inc8(ctx, ctx->b);
    ctx->pc = 0x1802;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1802:
    /* CALL $142e */
    /* 1802 */     gb_push16(ctx, 0x1805);
    ctx->pc = 0x142e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_1805:
    /* JR C,12 */
    /* 1805 */     if (ctx->f_c) {
        ctx->pc = 0x1813;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x1807;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1807:
    /* LD A,$0d */
    /* 1807 */     ctx->a = 0x0d;
    ctx->pc = 0x1809;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1809:
    /* LDH ($FF00+$f4),A */
    /* 1809 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* LD A,$02 */
    /* 180b */     ctx->a = 0x02;
    /* CALL $0807 */
    /* 180d */     gb_push16(ctx, 0x1810);
    ctx->pc = 0x807;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_1810:
    /* CALL $53ab */
    /* 1810 */     gb_push16(ctx, 0x1813);
    ctx->pc = 0x53ab;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_1813:
    /* POP AF */
    /* 1813 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x1814;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1814:
    /* LD ($c19b),A */
    /* 1814 */     gb_write8(ctx, 0xc19b, ctx->a);
    /* RET */
    /* 1817 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1804 */
void func_1804(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x1804: goto loc_1804;
        case 0x1805: goto loc_1805;
        case 0x1807: goto loc_1807;
        case 0x1809: goto loc_1809;
        case 0x1810: goto loc_1810;
        case 0x1813: goto loc_1813;
        case 0x1814: goto loc_1814;
        default: break;
    }

loc_1804:
    /* INC D */
    /* 1804 */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0x1805;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1805:
    /* JR C,12 */
    /* 1805 */     if (ctx->f_c) {
        ctx->pc = 0x1813;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x1807;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1807:
    /* LD A,$0d */
    /* 1807 */     ctx->a = 0x0d;
    ctx->pc = 0x1809;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1809:
    /* LDH ($FF00+$f4),A */
    /* 1809 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* LD A,$02 */
    /* 180b */     ctx->a = 0x02;
    /* CALL $0807 */
    /* 180d */     gb_push16(ctx, 0x1810);
    ctx->pc = 0x807;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_1810:
    /* CALL $53ab */
    /* 1810 */     gb_push16(ctx, 0x1813);
    ctx->pc = 0x53ab;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_1813:
    /* POP AF */
    /* 1813 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x1814;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1814:
    /* LD ($c19b),A */
    /* 1814 */     gb_write8(ctx, 0xc19b, ctx->a);
    /* RET */
    /* 1817 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 180e */
void func_180e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x180e: goto loc_180e;
        case 0x1812: goto loc_1812;
        case 0x1813: goto loc_1813;
        case 0x1814: goto loc_1814;
        default: break;
    }

loc_180e:
    /* RLCA */
    /* 180e */     gb_rlca(ctx);
    /* LD ($abcd),SP */
    /* 180f */     gb_write16(ctx, 0xabcd, ctx->sp);
    ctx->pc = 0x1812;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_1812:
    /* LD D,E */
    /* 1812 */     ctx->d = ctx->e;
    ctx->pc = 0x1813;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1813:
    /* POP AF */
    /* 1813 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x1814;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1814:
    /* LD ($c19b),A */
    /* 1814 */     gb_write8(ctx, 0xc19b, ctx->a);
    /* RET */
    /* 1817 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1819 */
void func_1819(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x1805: goto loc_1805;
        case 0x1807: goto loc_1807;
        case 0x1809: goto loc_1809;
        case 0x1810: goto loc_1810;
        case 0x1813: goto loc_1813;
        case 0x1814: goto loc_1814;
        case 0x1819: goto loc_1819;
        case 0x181b: goto loc_181b;
        case 0x1820: goto loc_1820;
        default: break;
    }

loc_1805:
    /* JR C,12 */
    /* 1805 */     if (ctx->f_c) {
        ctx->pc = 0x1813;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x1807;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1807:
    /* LD A,$0d */
    /* 1807 */     ctx->a = 0x0d;
    ctx->pc = 0x1809;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1809:
    /* LDH ($FF00+$f4),A */
    /* 1809 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* LD A,$02 */
    /* 180b */     ctx->a = 0x02;
    /* CALL $0807 */
    /* 180d */     gb_push16(ctx, 0x1810);
    ctx->pc = 0x807;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_1810:
    /* CALL $53ab */
    /* 1810 */     gb_push16(ctx, 0x1813);
    ctx->pc = 0x53ab;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_1813:
    /* POP AF */
    /* 1813 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x1814;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1814:
    /* LD ($c19b),A */
    /* 1814 */     gb_write8(ctx, 0xc19b, ctx->a);
    /* RET */
    /* 1817 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
loc_1819:
    /* JR NZ,-22 */
    /* 1819 */     if (!ctx->f_z) {
        ctx->pc = 0x1805;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x181b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_181b:
    /* NOP */
    /* 181b */     /* NOP */
    /* LD HL,$b3cd */
    /* 181c */     ctx->hl = 0xb3cd;
    /* LD C,D */
    /* 181f */     ctx->c = ctx->d;
    ctx->pc = 0x1820;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_1820:
    /* LD A,($dbaf) */
    /* 1820 */     ctx->a = gb_read8(ctx, 0xdbaf);
    /* LD ($2100),A */
    /* 1823 */     gb_write8(ctx, 0x2100, ctx->a);
    /* RET */
    /* 1826 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
}

/* Function at 181e */
void func_181e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x181e: goto loc_181e;
        case 0x1820: goto loc_1820;
        default: break;
    }

loc_181e:
    /* OR E */
    /* 181e */     gb_or8(ctx, ctx->e);
    /* LD C,D */
    /* 181f */     ctx->c = ctx->d;
    ctx->pc = 0x1820;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1820:
    /* LD A,($dbaf) */
    /* 1820 */     ctx->a = gb_read8(ctx, 0xdbaf);
    /* LD ($2100),A */
    /* 1823 */     gb_write8(ctx, 0x2100, ctx->a);
    /* RET */
    /* 1826 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
}

/* Function at 1824 */
void func_1824(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x1814: goto loc_1814;
        case 0x1824: goto loc_1824;
        case 0x1828: goto loc_1828;
        case 0x182a: goto loc_182a;
        case 0x182f: goto loc_182f;
        default: break;
    }

loc_1814:
    /* LD ($c19b),A */
    /* 1814 */     gb_write8(ctx, 0xc19b, ctx->a);
    /* RET */
    /* 1817 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
loc_1824:
    /* NOP */
    /* 1824 */     /* NOP */
    /* LD HL,$3ec9 */
    /* 1825 */     ctx->hl = 0x3ec9;
    ctx->pc = 0x1828;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1828:
    /* JR NZ,-22 */
    /* 1828 */     if (!ctx->f_z) {
        ctx->pc = 0x1814;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x182a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_182a:
    /* NOP */
    /* 182a */     /* NOP */
    /* LD HL,$bacd */
    /* 182b */     ctx->hl = 0xbacd;
    /* LD C,C */
    /* 182e */     ctx->c = ctx->c;
    ctx->pc = 0x182f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_182f:
    /* LD A,($dbaf) */
    /* 182f */     ctx->a = gb_read8(ctx, 0xdbaf);
    /* LD ($2100),A */
    /* 1832 */     gb_write8(ctx, 0x2100, ctx->a);
    /* RET */
    /* 1835 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
}

/* Function at 1827 */
void func_1827(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x1827: goto loc_1827;
        case 0x1829: goto loc_1829;
        case 0x182f: goto loc_182f;
        default: break;
    }

loc_1827:
    /* LD A,$20 */
    /* 1827 */     ctx->a = 0x20;
    ctx->pc = 0x1829;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1829:
    /* LD ($2100),A */
    /* 1829 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $49ba */
    /* 182c */     gb_push16(ctx, 0x182f);
    ctx->pc = 0x49ba;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_182f:
    /* LD A,($dbaf) */
    /* 182f */     ctx->a = gb_read8(ctx, 0xdbaf);
    /* LD ($2100),A */
    /* 1832 */     gb_write8(ctx, 0x2100, ctx->a);
    /* RET */
    /* 1835 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
}

/* Function at 1836 */
void func_1836(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0c79: goto loc_0c79;
        case 0x0c96: goto loc_0c96;
        case 0x0c9a: goto loc_0c9a;
        case 0x1836: goto loc_1836;
        case 0x1839: goto loc_1839;
        case 0x183d: goto loc_183d;
        case 0x183f: goto loc_183f;
        case 0x1846: goto loc_1846;
        case 0x1849: goto loc_1849;
        case 0x1859: goto loc_1859;
        case 0x1863: goto loc_1863;
        case 0x186b: goto loc_186b;
        case 0x186d: goto loc_186d;
        case 0x186f: goto loc_186f;
        case 0x1875: goto loc_1875;
        case 0x187b: goto loc_187b;
        case 0x187f: goto loc_187f;
        case 0x1891: goto loc_1891;
        case 0x1897: goto loc_1897;
        case 0x18af: goto loc_18af;
        case 0x18b4: goto loc_18b4;
        case 0x18b9: goto loc_18b9;
        case 0x18c0: goto loc_18c0;
        case 0x18c2: goto loc_18c2;
        case 0x18c4: goto loc_18c4;
        case 0x18ca: goto loc_18ca;
        case 0x18cd: goto loc_18cd;
        case 0x18d1: goto loc_18d1;
        case 0x18d4: goto loc_18d4;
        case 0x18da: goto loc_18da;
        case 0x18dd: goto loc_18dd;
        case 0x18de: goto loc_18de;
        case 0x18e7: goto loc_18e7;
        case 0x18f1: goto loc_18f1;
        case 0x18f2: goto loc_18f2;
        case 0x18f8: goto loc_18f8;
        case 0x18fd: goto loc_18fd;
        case 0x18ff: goto loc_18ff;
        case 0x1900: goto loc_1900;
        case 0x1902: goto loc_1902;
        case 0x1906: goto loc_1906;
        case 0x1908: goto loc_1908;
        case 0x1909: goto loc_1909;
        case 0x190e: goto loc_190e;
        case 0x1911: goto loc_1911;
        case 0x1914: goto loc_1914;
        case 0x1916: goto loc_1916;
        case 0x1918: goto loc_1918;
        case 0x191c: goto loc_191c;
        case 0x191e: goto loc_191e;
        case 0x1921: goto loc_1921;
        case 0x1924: goto loc_1924;
        case 0x1928: goto loc_1928;
        case 0x192d: goto loc_192d;
        case 0x1931: goto loc_1931;
        case 0x1938: goto loc_1938;
        case 0x193b: goto loc_193b;
        case 0x193d: goto loc_193d;
        case 0x193e: goto loc_193e;
        case 0x193f: goto loc_193f;
        case 0x1941: goto loc_1941;
        case 0x1942: goto loc_1942;
        case 0x1945: goto loc_1945;
        case 0x1947: goto loc_1947;
        case 0x194b: goto loc_194b;
        case 0x194d: goto loc_194d;
        case 0x194e: goto loc_194e;
        case 0x1950: goto loc_1950;
        case 0x1951: goto loc_1951;
        case 0x195a: goto loc_195a;
        case 0x195f: goto loc_195f;
        case 0x196d: goto loc_196d;
        case 0x196e: goto loc_196e;
        case 0x1976: goto loc_1976;
        case 0x197c: goto loc_197c;
        case 0x1981: goto loc_1981;
        case 0x1984: goto loc_1984;
        case 0x1987: goto loc_1987;
        case 0x198d: goto loc_198d;
        case 0x1992: goto loc_1992;
        case 0x1996: goto loc_1996;
        case 0x19a3: goto loc_19a3;
        case 0x19ab: goto loc_19ab;
        case 0x19b2: goto loc_19b2;
        case 0x19b6: goto loc_19b6;
        case 0x19be: goto loc_19be;
        case 0x19c1: goto loc_19c1;
        case 0x19c2: goto loc_19c2;
        case 0x19c4: goto loc_19c4;
        case 0x19c7: goto loc_19c7;
        case 0x19cc: goto loc_19cc;
        case 0x19cf: goto loc_19cf;
        case 0x19d3: goto loc_19d3;
        case 0x19d7: goto loc_19d7;
        case 0x19d8: goto loc_19d8;
        default: break;
    }

loc_0c79:
    /* LD A,$30 */
    /* 0c79 */     ctx->a = 0x30;
    /* LDH ($FF00+$a8),A */
    /* 0c7b */     gb_write8(ctx, 0xffa8, ctx->a);
    /* JR 23 */
    /* 0c7d */     gb_tick(ctx, 12);
    ctx->pc = 0x0c96; return;
loc_0c96:
    /* LD A,$06 */
    /* 0c96 */     ctx->a = 0x06;
    /* LDH ($FF00+$f4),A */
    /* 0c98 */     gb_write8(ctx, 0xfff4, ctx->a);
    ctx->pc = 0xc9a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_0c9a:
    /* LD A,$03 */
    /* 0c9a */     ctx->a = 0x03;
    /* LD ($c11c),A */
    /* 0c9c */     gb_write8(ctx, 0xc11c, ctx->a);
    /* XOR A */
    /* 0c9f */     gb_xor8(ctx, ctx->a);
    /* LD ($c16b),A */
    /* 0ca0 */     gb_write8(ctx, 0xc16b, ctx->a);
    /* LD ($c16c),A */
    /* 0ca3 */     gb_write8(ctx, 0xc16c, ctx->a);
    /* LD ($d478),A */
    /* 0ca6 */     gb_write8(ctx, 0xd478, ctx->a);
    /* AND A */
    /* 0ca9 */     gb_and8(ctx, ctx->a);
    /* RET */
    /* 0caa */     gb_ret(ctx);
    gb_tick(ctx, 96);
    return;
loc_1836:
    /* CALL $7594 */
    /* 1836 */     gb_push16(ctx, 0x1839);
    ctx->pc = 0x7594;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_1839:
    /* LD A,($c3c9) */
    /* 1839 */     ctx->a = gb_read8(ctx, 0xc3c9);
    /* AND A */
    /* 183c */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x183d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_183d:
    /* JR Z,7 */
    /* 183d */     if (ctx->f_z) {
        ctx->pc = 0x1846;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x183f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_183f:
    /* XOR A */
    /* 183f */     gb_xor8(ctx, ctx->a);
    /* LD ($c3c9),A */
    /* 1840 */     gb_write8(ctx, 0xc3c9, ctx->a);
    /* JP $0c79 */
    /* 1843 */     gb_tick(ctx, 16);
    ctx->pc = 0x0c79; return;
loc_1846:
    /* CALL $1a1d */
    /* 1846 */     gb_push16(ctx, 0x1849);
    ctx->pc = 0x1a1d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_1849:
    /* XOR A */
    /* 1849 */     gb_xor8(ctx, ctx->a);
    /* LD ($c157),A */
    /* 184a */     gb_write8(ctx, 0xc157, ctx->a);
    /* INC A */
    /* 184d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($c1a8),A */
    /* 184e */     gb_write8(ctx, 0xc1a8, ctx->a);
    /* LD A,($c16b) */
    /* 1851 */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 1854 */     gb_cp8(ctx, 0x04);
    /* JP NZ,$19d7 */
    /* 1856 */     if (!ctx->f_z) {
        ctx->pc = 0x19d7;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1859;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_1859:
    /* XOR A */
    /* 1859 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$96),A */
    /* 185a */     gb_write8(ctx, 0xff96, ctx->a);
    /* LDH ($FF00+$97),A */
    /* 185c */     gb_write8(ctx, 0xff97, ctx->a);
    /* LDH ($FF00+$b4),A */
    /* 185e */     gb_write8(ctx, 0xffb4, ctx->a);
    /* LD ($ddd6),A */
    /* 1860 */     gb_write8(ctx, 0xddd6, ctx->a);
    ctx->pc = 0x1863;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_1863:
    /* LD ($ddd7),A */
    /* 1863 */     gb_write8(ctx, 0xddd7, ctx->a);
    /* LD E,$10 */
    /* 1866 */     ctx->e = 0x10;
    /* LD HL,$c280 */
    /* 1868 */     ctx->hl = 0xc280;
    ctx->pc = 0x186b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_186b:
    /* LD (HL+),A */
    /* 186b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 186b */     ctx->hl++;
    /* DEC E */
    /* 186c */     ctx->e = gb_dec8(ctx, ctx->e);
    ctx->pc = 0x186d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_186d:
    /* JR NZ,-4 */
    /* 186d */     if (!ctx->f_z) {
        ctx->pc = 0x186b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x186f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_186f:
    /* LD A,($c509) */
    /* 186f */     ctx->a = gb_read8(ctx, 0xc509);
    /* AND A */
    /* 1872 */     gb_and8(ctx, ctx->a);
    /* JR Z,34 */
    /* 1873 */     if (ctx->f_z) {
        ctx->pc = 0x1897;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1875;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_1875:
    /* PUSH AF */
    /* 1875 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,$04 */
    /* 1876 */     ctx->a = 0x04;
    /* CALL $0807 */
    /* 1878 */     gb_push16(ctx, 0x187b);
    ctx->pc = 0x807;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_187b:
    /* POP AF */
    /* 187b */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* CALL $7a6b */
    /* 187c */     gb_push16(ctx, 0x187f);
    ctx->pc = 0x7a6b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_187f:
    /* LD HL,$db6e */
    /* 187f */     ctx->hl = 0xdb6e;
    /* INC (HL) */
    /* 1882 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$db46 */
    /* 1883 */     ctx->hl = 0xdb46;
    /* INC (HL) */
    /* 1886 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,($dc0c) */
    /* 1887 */     ctx->a = gb_read8(ctx, 0xdc0c);
    /* OR $40 */
    /* 188a */     gb_or8(ctx, 0x40);
    /* LD ($dc0c),A */
    /* 188c */     gb_write8(ctx, 0xdc0c, ctx->a);
    /* LD A,$01 */
    /* 188f */     ctx->a = 0x01;
    ctx->pc = 0x1891;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_1891:
    /* LD ($d47e),A */
    /* 1891 */     gb_write8(ctx, 0xd47e, ctx->a);
    /* XOR A */
    /* 1894 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$9d),A */
    /* 1895 */     gb_write8(ctx, 0xff9d, ctx->a);
    ctx->pc = 0x1897;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_1897:
    /* LDH A,($FF00+$f9) */
    /* 1897 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* LDH ($FF00+$e4),A */
    /* 1899 */     gb_write8(ctx, 0xffe4, ctx->a);
    /* LD A,$0b */
    /* 189b */     ctx->a = 0x0b;
    /* LD ($db95),A */
    /* 189d */     gb_write8(ctx, 0xdb95, ctx->a);
    /* XOR A */
    /* 18a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($db96),A */
    /* 18a1 */     gb_write8(ctx, 0xdb96, ctx->a);
    /* LD ($c3cb),A */
    /* 18a4 */     gb_write8(ctx, 0xc3cb, ctx->a);
    /* LDH ($FF00+$f9),A */
    /* 18a7 */     gb_write8(ctx, 0xfff9, ctx->a);
    /* LD HL,$d401 */
    /* 18a9 */     ctx->hl = 0xd401;
    /* LD A,($dba5) */
    /* 18ac */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x18af;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
loc_18af:
    /* LDH ($FF00+$e6),A */
    /* 18af */     gb_write8(ctx, 0xffe6, ctx->a);
    /* AND A */
    /* 18b1 */     gb_and8(ctx, ctx->a);
    /* JR NZ,42 */
    /* 18b2 */     if (!ctx->f_z) {
        ctx->pc = 0x18de;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x18b4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_18b4:
    /* LD HL,$d416 */
    /* 18b4 */     ctx->hl = 0xd416;
    /* LD C,$00 */
    /* 18b7 */     ctx->c = 0x00;
    ctx->pc = 0x18b9;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_18b9:
    /* LDH A,($FF00+$98) */
    /* 18b9 */     ctx->a = gb_read8(ctx, 0xff98);
    /* SWAP r */
    /* 18bb */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 18bd */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 18bf */     ctx->e = ctx->a;
    ctx->pc = 0x18c0;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_18c0:
    /* LDH A,($FF00+$99) */
    /* 18c0 */     ctx->a = gb_read8(ctx, 0xff99);
    ctx->pc = 0x18c2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_18c2:
    /* SUB $08 */
    /* 18c2 */     gb_sub8(ctx, 0x08);
    ctx->pc = 0x18c4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_18c4:
    /* AND $f0 */
    /* 18c4 */     gb_and8(ctx, 0xf0);
    /* OR E */
    /* 18c6 */     gb_or8(ctx, ctx->e);
    /* CP (HL) */
    /* 18c7 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR Z,7 */
    /* 18c8 */     if (ctx->f_z) {
        ctx->pc = 0x18d1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x18ca;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_18ca:
    /* INC HL */
    /* 18ca */     ctx->hl++;
    /* INC C */
    /* 18cb */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,C */
    /* 18cc */     ctx->a = ctx->c;
    ctx->pc = 0x18cd;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_18cd:
    /* CP $04 */
    /* 18cd */     gb_cp8(ctx, 0x04);
    /* JR NZ,-24 */
    /* 18cf */     if (!ctx->f_z) {
        ctx->pc = 0x18b9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x18d1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_18d1:
    /* LD A,C */
    /* 18d1 */     ctx->a = ctx->c;
    /* SLA r */
    /* 18d2 */     ctx->a = gb_sla(ctx, ctx->a);
    ctx->pc = 0x18d4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_18d4:
    /* SLA r */
    /* 18d4 */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,C */
    /* 18d6 */     gb_add8(ctx, ctx->c);
    /* LD E,A */
    /* 18d7 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 18d8 */     ctx->d = 0x00;
    ctx->pc = 0x18da;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_18da:
    /* LD HL,$d401 */
    /* 18da */     ctx->hl = 0xd401;
    ctx->pc = 0x18dd;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_18dd:
    /* ADD HL,DE */
    /* 18dd */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x18de;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_18de:
    /* PUSH HL */
    /* 18de */     gb_push16(ctx, ctx->hl);
    /* LD A,(HL+) */
    /* 18df */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 18df */     ctx->hl++;
    /* LD ($dba5),A */
    /* 18e0 */     gb_write8(ctx, 0xdba5, ctx->a);
    /* CP $02 */
    /* 18e3 */     gb_cp8(ctx, 0x02);
    /* JR NZ,10 */
    /* 18e5 */     if (!ctx->f_z) {
        ctx->pc = 0x18f1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x18e7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_18e7:
    /* LDH ($FF00+$f9),A */
    /* 18e7 */     gb_write8(ctx, 0xfff9, ctx->a);
    /* DEC A */
    /* 18e9 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($dba5),A */
    /* 18ea */     gb_write8(ctx, 0xdba5, ctx->a);
    /* LD A,$01 */
    /* 18ed */     ctx->a = 0x01;
    /* LDH ($FF00+$9c),A */
    /* 18ef */     gb_write8(ctx, 0xff9c, ctx->a);
    ctx->pc = 0x18f1;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_18f1:
    /* LD A,(HL+) */
    /* 18f1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 18f1 */     ctx->hl++;
    ctx->pc = 0x18f2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_18f2:
    /* LDH ($FF00+$f7),A */
    /* 18f2 */     gb_write8(ctx, 0xfff7, ctx->a);
    /* LD A,($dba5) */
    /* 18f4 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 18f7 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x18f8;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_18f8:
    /* LD A,(HL+) */
    /* 18f8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 18f8 */     ctx->hl++;
    /* LDH ($FF00+$f6),A */
    /* 18f9 */     gb_write8(ctx, 0xfff6, ctx->a);
    /* JR NZ,11 */
    /* 18fb */     if (!ctx->f_z) {
        ctx->pc = 0x1908;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x18fd;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_18fd:
    /* LDH A,($FF00+$e6) */
    /* 18fd */     ctx->a = gb_read8(ctx, 0xffe6);
    ctx->pc = 0x18ff;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_18ff:
    /* AND A */
    /* 18ff */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x1900;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1900:
    /* JR Z,4 */
    /* 1900 */     if (ctx->f_z) {
        ctx->pc = 0x1906;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1902;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1902:
    /* XOR A */
    /* 1902 */     gb_xor8(ctx, ctx->a);
    /* LD ($d47c),A */
    /* 1903 */     gb_write8(ctx, 0xd47c, ctx->a);
    ctx->pc = 0x1906;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_1906:
    /* JR 102 */
    /* 1906 */     gb_tick(ctx, 12);
    ctx->pc = 0x196e; return;
loc_1908:
    /* LD C,A */
    /* 1908 */     ctx->c = ctx->a;
    ctx->pc = 0x1909;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1909:
    /* LD A,$14 */
    /* 1909 */     ctx->a = 0x14;
    /* CALL $0807 */
    /* 190b */     gb_push16(ctx, 0x190e);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_190e:
    /* PUSH HL */
    /* 190e */     gb_push16(ctx, ctx->hl);
    /* LDH A,($FF00+$f7) */
    /* 190f */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x1911;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_1911:
    /* SWAP r */
    /* 1911 */     ctx->a = gb_swap(ctx, ctx->a);
    /* LD E,A */
    /* 1913 */     ctx->e = ctx->a;
    ctx->pc = 0x1914;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1914:
    /* LD D,$00 */
    /* 1914 */     ctx->d = 0x00;
    ctx->pc = 0x1916;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1916:
    /* SLA r */
    /* 1916 */     ctx->e = gb_sla(ctx, ctx->e);
    ctx->pc = 0x1918;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1918:
    /* RL r */
    /* 1918 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 191a */     ctx->e = gb_sla(ctx, ctx->e);
    ctx->pc = 0x191c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_191c:
    /* RL r */
    /* 191c */     ctx->d = gb_rl(ctx, ctx->d);
    ctx->pc = 0x191e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_191e:
    /* LD HL,$4220 */
    /* 191e */     ctx->hl = 0x4220;
    ctx->pc = 0x1921;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1921:
    /* ADD HL,DE */
    /* 1921 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$f7) */
    /* 1922 */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x1924;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_1924:
    /* CP $ff */
    /* 1924 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 1926 */     if (!ctx->f_z) {
        ctx->pc = 0x192d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1928;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1928:
    /* LD HL,$44e0 */
    /* 1928 */     ctx->hl = 0x44e0;
    /* JR 14 */
    /* 192b */     gb_tick(ctx, 12);
    ctx->pc = 0x193b; return;
loc_192d:
    /* CP $06 */
    /* 192d */     gb_cp8(ctx, 0x06);
    /* JR NZ,10 */
    /* 192f */     if (!ctx->f_z) {
        ctx->pc = 0x193b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1931;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1931:
    /* LD A,($db6b) */
    /* 1931 */     ctx->a = gb_read8(ctx, 0xdb6b);
    /* AND $04 */
    /* 1934 */     gb_and8(ctx, 0x04);
    /* JR Z,3 */
    /* 1936 */     if (ctx->f_z) {
        ctx->pc = 0x193b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1938;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_1938:
    /* LD HL,$4520 */
    /* 1938 */     ctx->hl = 0x4520;
    ctx->pc = 0x193b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_193b:
    /* LD E,$00 */
    /* 193b */     ctx->e = 0x00;
    ctx->pc = 0x193d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_193d:
    /* LD A,(HL+) */
    /* 193d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 193d */     ctx->hl++;
    ctx->pc = 0x193e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_193e:
    /* CP C */
    /* 193e */     gb_cp8(ctx, ctx->c);
    ctx->pc = 0x193f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_193f:
    /* JR Z,6 */
    /* 193f */     if (ctx->f_z) {
        ctx->pc = 0x1947;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1941;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1941:
    /* INC E */
    /* 1941 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x1942;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1942:
    /* LD A,E */
    /* 1942 */     ctx->a = ctx->e;
    /* CP $40 */
    /* 1943 */     gb_cp8(ctx, 0x40);
    ctx->pc = 0x1945;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1945:
    /* JR NZ,-10 */
    /* 1945 */     if (!ctx->f_z) {
        ctx->pc = 0x193d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1947;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1947:
    /* LD A,E */
    /* 1947 */     ctx->a = ctx->e;
    /* LD ($dbae),A */
    /* 1948 */     gb_write8(ctx, 0xdbae, ctx->a);
    ctx->pc = 0x194b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_194b:
    /* LDH A,($FF00+$e6) */
    /* 194b */     ctx->a = gb_read8(ctx, 0xffe6);
    ctx->pc = 0x194d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_194d:
    /* AND A */
    /* 194d */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x194e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_194e:
    /* JR NZ,29 */
    /* 194e */     if (!ctx->f_z) {
        ctx->pc = 0x196d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1950;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1950:
    /* XOR A */
    /* 1950 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x1951;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1951:
    /* LD ($d47c),A */
    /* 1951 */     gb_write8(ctx, 0xd47c, ctx->a);
    /* LDH A,($FF00+$f7) */
    /* 1954 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $0a */
    /* 1956 */     gb_cp8(ctx, 0x0a);
    /* JR NC,19 */
    /* 1958 */     if (!ctx->f_c) {
        ctx->pc = 0x196d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x195a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_195a:
    /* LD A,$02 */
    /* 195a */     ctx->a = 0x02;
    /* CALL $0807 */
    /* 195c */     gb_push16(ctx, 0x195f);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_195f:
    /* CALL $672a */
    /* 195f */     gb_push16(ctx, 0x1962);
    ctx->pc = 0x672a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x1962 in bank 0 */
    return;
loc_196d:
    /* POP HL */
    /* 196d */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x196e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_196e:
    /* LD A,(HL+) */
    /* 196e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 196e */     ctx->hl++;
    /* LD ($db9d),A */
    /* 196f */     gb_write8(ctx, 0xdb9d, ctx->a);
    /* LD A,(HL) */
    /* 1972 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db9e),A */
    /* 1973 */     gb_write8(ctx, 0xdb9e, ctx->a);
    ctx->pc = 0x1976;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_1976:
    /* POP HL */
    /* 1976 */     ctx->hl = gb_pop16(ctx);
    /* LDH A,($FF00+$f9) */
    /* 1977 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 1979 */     gb_and8(ctx, ctx->a);
    /* JR NZ,92 */
    /* 197a */     if (!ctx->f_z) {
        ctx->pc = 0x19d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x197c;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_197c:
    /* LDH A,($FF00+$e4) */
    /* 197c */     ctx->a = gb_read8(ctx, 0xffe4);
    /* AND A */
    /* 197e */     gb_and8(ctx, ctx->a);
    /* JR NZ,86 */
    /* 197f */     if (!ctx->f_z) {
        ctx->pc = 0x19d7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1981;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_1981:
    /* LD A,($dba5) */
    /* 1981 */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x1984;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1984:
    /* AND A */
    /* 1984 */     gb_and8(ctx, ctx->a);
    /* JR Z,58 */
    /* 1985 */     if (ctx->f_z) {
        ctx->pc = 0x19c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1987;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1987:
    /* LDH A,($FF00+$f7) */
    /* 1987 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 1989 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 198b */     if (!ctx->f_z) {
        ctx->pc = 0x1992;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x198d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_198d:
    /* LD HL,$4e3c */
    /* 198d */     ctx->hl = 0x4e3c;
    /* JR 17 */
    /* 1990 */     gb_tick(ctx, 12);
    ctx->pc = 0x19a3; return;
loc_1992:
    /* CP $0a */
    /* 1992 */     gb_cp8(ctx, 0x0a);
    /* JR NC,43 */
    /* 1994 */     if (!ctx->f_c) {
        ctx->pc = 0x19c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x1996;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1996:
    /* LD E,A */
    /* 1996 */     ctx->e = ctx->a;
    /* SLA r */
    /* 1997 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 1999 */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,E */
    /* 199b */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 199c */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 199d */     ctx->d = 0x00;
    /* LD HL,$4df1 */
    /* 199f */     ctx->hl = 0x4df1;
    /* ADD HL,DE */
    /* 19a2 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x19a3;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_19a3:
    /* LD A,$14 */
    /* 19a3 */     ctx->a = 0x14;
    /* LD ($2100),A */
    /* 19a5 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $19c1 */
    /* 19a8 */     gb_push16(ctx, 0x19ab);
    ctx->pc = 0x19c1;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_19ab:
    /* PUSH DE */
    /* 19ab */     gb_push16(ctx, ctx->de);
    /* LDH A,($FF00+$f7) */
    /* 19ac */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 19ae */     gb_cp8(ctx, 0xff);
    /* JR NZ,4 */
    /* 19b0 */     if (!ctx->f_z) {
        ctx->pc = 0x19b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x19b2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_19b2:
    /* LD A,$3a */
    /* 19b2 */     ctx->a = 0x3a;
    /* JR 8 */
    /* 19b4 */     gb_tick(ctx, 12);
    ctx->pc = 0x19be; return;
loc_19b6:
    /* LD E,A */
    /* 19b6 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 19b7 */     ctx->d = 0x00;
    /* LD HL,$4e41 */
    /* 19b9 */     ctx->hl = 0x4e41;
    /* ADD HL,DE */
    /* 19bc */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19bd */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x19be;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_19be:
    /* POP DE */
    /* 19be */     ctx->de = gb_pop16(ctx);
    /* LD (DE),A */
    /* 19bf */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 19c0 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_19c1:
    /* XOR A */
    /* 19c1 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x19c2;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_19c2:
    /* LDH ($FF00+$d7),A */
    /* 19c2 */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x19c4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_19c4:
    /* LD DE,$db5f */
    /* 19c4 */     ctx->de = 0xdb5f;
    ctx->pc = 0x19c7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_19c7:
    /* LD A,(HL+) */
    /* 19c7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 19c7 */     ctx->hl++;
    /* LD (DE),A */
    /* 19c8 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 19c9 */     ctx->de++;
    /* LDH A,($FF00+$d7) */
    /* 19ca */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x19cc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_19cc:
    /* INC A */
    /* 19cc */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 19cd */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x19cf;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_19cf:
    /* CP $05 */
    /* 19cf */     gb_cp8(ctx, 0x05);
    /* JR NZ,-12 */
    /* 19d1 */     if (!ctx->f_z) {
        ctx->pc = 0x19c7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x19d3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_19d3:
    /* LD A,($dbae) */
    /* 19d3 */     ctx->a = gb_read8(ctx, 0xdbae);
    /* LD (DE),A */
    /* 19d6 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x19d7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_19d7:
    /* RET */
    /* 19d7 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_19d8:
    /* XOR A */
    /* 19d8 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$9e),A */
    /* 19d9 */     gb_write8(ctx, 0xff9e, ctx->a);
    /* RET */
    /* 19db */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 1837 */
void func_1837(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0c79: goto loc_0c79;
        case 0x0c96: goto loc_0c96;
        case 0x0c9a: goto loc_0c9a;
        case 0x1837: goto loc_1837;
        case 0x1838: goto loc_1838;
        case 0x1839: goto loc_1839;
        case 0x183d: goto loc_183d;
        case 0x183f: goto loc_183f;
        case 0x1846: goto loc_1846;
        case 0x1849: goto loc_1849;
        case 0x1859: goto loc_1859;
        case 0x1863: goto loc_1863;
        case 0x186b: goto loc_186b;
        case 0x186d: goto loc_186d;
        case 0x186f: goto loc_186f;
        case 0x1875: goto loc_1875;
        case 0x187b: goto loc_187b;
        case 0x187f: goto loc_187f;
        case 0x1891: goto loc_1891;
        case 0x1897: goto loc_1897;
        case 0x18af: goto loc_18af;
        case 0x18b4: goto loc_18b4;
        case 0x18b9: goto loc_18b9;
        case 0x18c0: goto loc_18c0;
        case 0x18c2: goto loc_18c2;
        case 0x18c4: goto loc_18c4;
        case 0x18ca: goto loc_18ca;
        case 0x18cd: goto loc_18cd;
        case 0x18d1: goto loc_18d1;
        case 0x18d4: goto loc_18d4;
        case 0x18da: goto loc_18da;
        case 0x18dd: goto loc_18dd;
        case 0x18de: goto loc_18de;
        case 0x18e7: goto loc_18e7;
        case 0x18f1: goto loc_18f1;
        case 0x18f2: goto loc_18f2;
        case 0x18f8: goto loc_18f8;
        case 0x18fd: goto loc_18fd;
        case 0x18ff: goto loc_18ff;
        case 0x1900: goto loc_1900;
        case 0x1902: goto loc_1902;
        case 0x1906: goto loc_1906;
        case 0x1908: goto loc_1908;
        case 0x1909: goto loc_1909;
        case 0x190e: goto loc_190e;
        case 0x1911: goto loc_1911;
        case 0x1914: goto loc_1914;
        case 0x1916: goto loc_1916;
        case 0x1918: goto loc_1918;
        case 0x191c: goto loc_191c;
        case 0x191e: goto loc_191e;
        case 0x1921: goto loc_1921;
        case 0x1924: goto loc_1924;
        case 0x1928: goto loc_1928;
        case 0x192d: goto loc_192d;
        case 0x1931: goto loc_1931;
        case 0x1938: goto loc_1938;
        case 0x193b: goto loc_193b;
        case 0x193d: goto loc_193d;
        case 0x193e: goto loc_193e;
        case 0x193f: goto loc_193f;
        case 0x1941: goto loc_1941;
        case 0x1942: goto loc_1942;
        case 0x1945: goto loc_1945;
        case 0x1947: goto loc_1947;
        case 0x194b: goto loc_194b;
        case 0x194d: goto loc_194d;
        case 0x194e: goto loc_194e;
        case 0x1950: goto loc_1950;
        case 0x1951: goto loc_1951;
        case 0x195a: goto loc_195a;
        case 0x195f: goto loc_195f;
        case 0x196d: goto loc_196d;
        case 0x196e: goto loc_196e;
        case 0x1976: goto loc_1976;
        case 0x197c: goto loc_197c;
        case 0x1981: goto loc_1981;
        case 0x1984: goto loc_1984;
        case 0x1987: goto loc_1987;
        case 0x198d: goto loc_198d;
        case 0x1992: goto loc_1992;
        case 0x1996: goto loc_1996;
        case 0x19a3: goto loc_19a3;
        case 0x19ab: goto loc_19ab;
        case 0x19b2: goto loc_19b2;
        case 0x19b6: goto loc_19b6;
        case 0x19be: goto loc_19be;
        case 0x19c1: goto loc_19c1;
        case 0x19c2: goto loc_19c2;
        case 0x19c4: goto loc_19c4;
        case 0x19c7: goto loc_19c7;
        case 0x19cc: goto loc_19cc;
        case 0x19cf: goto loc_19cf;
        case 0x19d3: goto loc_19d3;
        case 0x19d7: goto loc_19d7;
        case 0x19d8: goto loc_19d8;
        default: break;
    }

loc_0c79:
    /* LD A,$30 */
    /* 0c79 */     ctx->a = 0x30;
    /* LDH ($FF00+$a8),A */
    /* 0c7b */     gb_write8(ctx, 0xffa8, ctx->a);
    /* JR 23 */
    /* 0c7d */     gb_tick(ctx, 12);
    ctx->pc = 0x0c96; return;
loc_0c96:
    /* LD A,$06 */
    /* 0c96 */     ctx->a = 0x06;
    /* LDH ($FF00+$f4),A */
    /* 0c98 */     gb_write8(ctx, 0xfff4, ctx->a);
    ctx->pc = 0xc9a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_0c9a:
    /* LD A,$03 */
    /* 0c9a */     ctx->a = 0x03;
    /* LD ($c11c),A */
    /* 0c9c */     gb_write8(ctx, 0xc11c, ctx->a);
    /* XOR A */
    /* 0c9f */     gb_xor8(ctx, ctx->a);
    /* LD ($c16b),A */
    /* 0ca0 */     gb_write8(ctx, 0xc16b, ctx->a);
    /* LD ($c16c),A */
    /* 0ca3 */     gb_write8(ctx, 0xc16c, ctx->a);
    /* LD ($d478),A */
    /* 0ca6 */     gb_write8(ctx, 0xd478, ctx->a);
    /* AND A */
    /* 0ca9 */     gb_and8(ctx, ctx->a);
    /* RET */
    /* 0caa */     gb_ret(ctx);
    gb_tick(ctx, 96);
    return;
loc_1837:
    /* SUB H */
    /* 1837 */     gb_sub8(ctx, ctx->h);
    ctx->pc = 0x1838;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1838:
    /* LD (HL),L */
    /* 1838 */     gb_write8(ctx, ctx->hl, ctx->l);
    ctx->pc = 0x1839;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1839:
    /* LD A,($c3c9) */
    /* 1839 */     ctx->a = gb_read8(ctx, 0xc3c9);
    /* AND A */
    /* 183c */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x183d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_183d:
    /* JR Z,7 */
    /* 183d */     if (ctx->f_z) {
        ctx->pc = 0x1846;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x183f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_183f:
    /* XOR A */
    /* 183f */     gb_xor8(ctx, ctx->a);
    /* LD ($c3c9),A */
    /* 1840 */     gb_write8(ctx, 0xc3c9, ctx->a);
    /* JP $0c79 */
    /* 1843 */     gb_tick(ctx, 16);
    ctx->pc = 0x0c79; return;
loc_1846:
    /* CALL $1a1d */
    /* 1846 */     gb_push16(ctx, 0x1849);
    ctx->pc = 0x1a1d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_1849:
    /* XOR A */
    /* 1849 */     gb_xor8(ctx, ctx->a);
    /* LD ($c157),A */
    /* 184a */     gb_write8(ctx, 0xc157, ctx->a);
    /* INC A */
    /* 184d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($c1a8),A */
    /* 184e */     gb_write8(ctx, 0xc1a8, ctx->a);
    /* LD A,($c16b) */
    /* 1851 */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 1854 */     gb_cp8(ctx, 0x04);
    /* JP NZ,$19d7 */
    /* 1856 */     if (!ctx->f_z) {
        ctx->pc = 0x19d7;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1859;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_1859:
    /* XOR A */
    /* 1859 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$96),A */
    /* 185a */     gb_write8(ctx, 0xff96, ctx->a);
    /* LDH ($FF00+$97),A */
    /* 185c */     gb_write8(ctx, 0xff97, ctx->a);
    /* LDH ($FF00+$b4),A */
    /* 185e */     gb_write8(ctx, 0xffb4, ctx->a);
    /* LD ($ddd6),A */
    /* 1860 */     gb_write8(ctx, 0xddd6, ctx->a);
    ctx->pc = 0x1863;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_1863:
    /* LD ($ddd7),A */
    /* 1863 */     gb_write8(ctx, 0xddd7, ctx->a);
    /* LD E,$10 */
    /* 1866 */     ctx->e = 0x10;
    /* LD HL,$c280 */
    /* 1868 */     ctx->hl = 0xc280;
    ctx->pc = 0x186b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_186b:
    /* LD (HL+),A */
    /* 186b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 186b */     ctx->hl++;
    /* DEC E */
    /* 186c */     ctx->e = gb_dec8(ctx, ctx->e);
    ctx->pc = 0x186d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_186d:
    /* JR NZ,-4 */
    /* 186d */     if (!ctx->f_z) {
        ctx->pc = 0x186b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x186f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_186f:
    /* LD A,($c509) */
    /* 186f */     ctx->a = gb_read8(ctx, 0xc509);
    /* AND A */
    /* 1872 */     gb_and8(ctx, ctx->a);
    /* JR Z,34 */
    /* 1873 */     if (ctx->f_z) {
        ctx->pc = 0x1897;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1875;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_1875:
    /* PUSH AF */
    /* 1875 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,$04 */
    /* 1876 */     ctx->a = 0x04;
    /* CALL $0807 */
    /* 1878 */     gb_push16(ctx, 0x187b);
    ctx->pc = 0x807;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_187b:
    /* POP AF */
    /* 187b */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* CALL $7a6b */
    /* 187c */     gb_push16(ctx, 0x187f);
    ctx->pc = 0x7a6b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_187f:
    /* LD HL,$db6e */
    /* 187f */     ctx->hl = 0xdb6e;
    /* INC (HL) */
    /* 1882 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$db46 */
    /* 1883 */     ctx->hl = 0xdb46;
    /* INC (HL) */
    /* 1886 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,($dc0c) */
    /* 1887 */     ctx->a = gb_read8(ctx, 0xdc0c);
    /* OR $40 */
    /* 188a */     gb_or8(ctx, 0x40);
    /* LD ($dc0c),A */
    /* 188c */     gb_write8(ctx, 0xdc0c, ctx->a);
    /* LD A,$01 */
    /* 188f */     ctx->a = 0x01;
    ctx->pc = 0x1891;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_1891:
    /* LD ($d47e),A */
    /* 1891 */     gb_write8(ctx, 0xd47e, ctx->a);
    /* XOR A */
    /* 1894 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$9d),A */
    /* 1895 */     gb_write8(ctx, 0xff9d, ctx->a);
    ctx->pc = 0x1897;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_1897:
    /* LDH A,($FF00+$f9) */
    /* 1897 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* LDH ($FF00+$e4),A */
    /* 1899 */     gb_write8(ctx, 0xffe4, ctx->a);
    /* LD A,$0b */
    /* 189b */     ctx->a = 0x0b;
    /* LD ($db95),A */
    /* 189d */     gb_write8(ctx, 0xdb95, ctx->a);
    /* XOR A */
    /* 18a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($db96),A */
    /* 18a1 */     gb_write8(ctx, 0xdb96, ctx->a);
    /* LD ($c3cb),A */
    /* 18a4 */     gb_write8(ctx, 0xc3cb, ctx->a);
    /* LDH ($FF00+$f9),A */
    /* 18a7 */     gb_write8(ctx, 0xfff9, ctx->a);
    /* LD HL,$d401 */
    /* 18a9 */     ctx->hl = 0xd401;
    /* LD A,($dba5) */
    /* 18ac */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x18af;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
loc_18af:
    /* LDH ($FF00+$e6),A */
    /* 18af */     gb_write8(ctx, 0xffe6, ctx->a);
    /* AND A */
    /* 18b1 */     gb_and8(ctx, ctx->a);
    /* JR NZ,42 */
    /* 18b2 */     if (!ctx->f_z) {
        ctx->pc = 0x18de;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x18b4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_18b4:
    /* LD HL,$d416 */
    /* 18b4 */     ctx->hl = 0xd416;
    /* LD C,$00 */
    /* 18b7 */     ctx->c = 0x00;
    ctx->pc = 0x18b9;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_18b9:
    /* LDH A,($FF00+$98) */
    /* 18b9 */     ctx->a = gb_read8(ctx, 0xff98);
    /* SWAP r */
    /* 18bb */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 18bd */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 18bf */     ctx->e = ctx->a;
    ctx->pc = 0x18c0;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_18c0:
    /* LDH A,($FF00+$99) */
    /* 18c0 */     ctx->a = gb_read8(ctx, 0xff99);
    ctx->pc = 0x18c2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_18c2:
    /* SUB $08 */
    /* 18c2 */     gb_sub8(ctx, 0x08);
    ctx->pc = 0x18c4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_18c4:
    /* AND $f0 */
    /* 18c4 */     gb_and8(ctx, 0xf0);
    /* OR E */
    /* 18c6 */     gb_or8(ctx, ctx->e);
    /* CP (HL) */
    /* 18c7 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR Z,7 */
    /* 18c8 */     if (ctx->f_z) {
        ctx->pc = 0x18d1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x18ca;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_18ca:
    /* INC HL */
    /* 18ca */     ctx->hl++;
    /* INC C */
    /* 18cb */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,C */
    /* 18cc */     ctx->a = ctx->c;
    ctx->pc = 0x18cd;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_18cd:
    /* CP $04 */
    /* 18cd */     gb_cp8(ctx, 0x04);
    /* JR NZ,-24 */
    /* 18cf */     if (!ctx->f_z) {
        ctx->pc = 0x18b9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x18d1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_18d1:
    /* LD A,C */
    /* 18d1 */     ctx->a = ctx->c;
    /* SLA r */
    /* 18d2 */     ctx->a = gb_sla(ctx, ctx->a);
    ctx->pc = 0x18d4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_18d4:
    /* SLA r */
    /* 18d4 */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,C */
    /* 18d6 */     gb_add8(ctx, ctx->c);
    /* LD E,A */
    /* 18d7 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 18d8 */     ctx->d = 0x00;
    ctx->pc = 0x18da;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_18da:
    /* LD HL,$d401 */
    /* 18da */     ctx->hl = 0xd401;
    ctx->pc = 0x18dd;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_18dd:
    /* ADD HL,DE */
    /* 18dd */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x18de;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_18de:
    /* PUSH HL */
    /* 18de */     gb_push16(ctx, ctx->hl);
    /* LD A,(HL+) */
    /* 18df */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 18df */     ctx->hl++;
    /* LD ($dba5),A */
    /* 18e0 */     gb_write8(ctx, 0xdba5, ctx->a);
    /* CP $02 */
    /* 18e3 */     gb_cp8(ctx, 0x02);
    /* JR NZ,10 */
    /* 18e5 */     if (!ctx->f_z) {
        ctx->pc = 0x18f1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x18e7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_18e7:
    /* LDH ($FF00+$f9),A */
    /* 18e7 */     gb_write8(ctx, 0xfff9, ctx->a);
    /* DEC A */
    /* 18e9 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($dba5),A */
    /* 18ea */     gb_write8(ctx, 0xdba5, ctx->a);
    /* LD A,$01 */
    /* 18ed */     ctx->a = 0x01;
    /* LDH ($FF00+$9c),A */
    /* 18ef */     gb_write8(ctx, 0xff9c, ctx->a);
    ctx->pc = 0x18f1;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_18f1:
    /* LD A,(HL+) */
    /* 18f1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 18f1 */     ctx->hl++;
    ctx->pc = 0x18f2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_18f2:
    /* LDH ($FF00+$f7),A */
    /* 18f2 */     gb_write8(ctx, 0xfff7, ctx->a);
    /* LD A,($dba5) */
    /* 18f4 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 18f7 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x18f8;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_18f8:
    /* LD A,(HL+) */
    /* 18f8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 18f8 */     ctx->hl++;
    /* LDH ($FF00+$f6),A */
    /* 18f9 */     gb_write8(ctx, 0xfff6, ctx->a);
    /* JR NZ,11 */
    /* 18fb */     if (!ctx->f_z) {
        ctx->pc = 0x1908;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x18fd;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_18fd:
    /* LDH A,($FF00+$e6) */
    /* 18fd */     ctx->a = gb_read8(ctx, 0xffe6);
    ctx->pc = 0x18ff;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_18ff:
    /* AND A */
    /* 18ff */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x1900;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1900:
    /* JR Z,4 */
    /* 1900 */     if (ctx->f_z) {
        ctx->pc = 0x1906;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1902;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1902:
    /* XOR A */
    /* 1902 */     gb_xor8(ctx, ctx->a);
    /* LD ($d47c),A */
    /* 1903 */     gb_write8(ctx, 0xd47c, ctx->a);
    ctx->pc = 0x1906;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_1906:
    /* JR 102 */
    /* 1906 */     gb_tick(ctx, 12);
    ctx->pc = 0x196e; return;
loc_1908:
    /* LD C,A */
    /* 1908 */     ctx->c = ctx->a;
    ctx->pc = 0x1909;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1909:
    /* LD A,$14 */
    /* 1909 */     ctx->a = 0x14;
    /* CALL $0807 */
    /* 190b */     gb_push16(ctx, 0x190e);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_190e:
    /* PUSH HL */
    /* 190e */     gb_push16(ctx, ctx->hl);
    /* LDH A,($FF00+$f7) */
    /* 190f */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x1911;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_1911:
    /* SWAP r */
    /* 1911 */     ctx->a = gb_swap(ctx, ctx->a);
    /* LD E,A */
    /* 1913 */     ctx->e = ctx->a;
    ctx->pc = 0x1914;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1914:
    /* LD D,$00 */
    /* 1914 */     ctx->d = 0x00;
    ctx->pc = 0x1916;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1916:
    /* SLA r */
    /* 1916 */     ctx->e = gb_sla(ctx, ctx->e);
    ctx->pc = 0x1918;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1918:
    /* RL r */
    /* 1918 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 191a */     ctx->e = gb_sla(ctx, ctx->e);
    ctx->pc = 0x191c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_191c:
    /* RL r */
    /* 191c */     ctx->d = gb_rl(ctx, ctx->d);
    ctx->pc = 0x191e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_191e:
    /* LD HL,$4220 */
    /* 191e */     ctx->hl = 0x4220;
    ctx->pc = 0x1921;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1921:
    /* ADD HL,DE */
    /* 1921 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$f7) */
    /* 1922 */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x1924;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_1924:
    /* CP $ff */
    /* 1924 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 1926 */     if (!ctx->f_z) {
        ctx->pc = 0x192d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1928;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1928:
    /* LD HL,$44e0 */
    /* 1928 */     ctx->hl = 0x44e0;
    /* JR 14 */
    /* 192b */     gb_tick(ctx, 12);
    ctx->pc = 0x193b; return;
loc_192d:
    /* CP $06 */
    /* 192d */     gb_cp8(ctx, 0x06);
    /* JR NZ,10 */
    /* 192f */     if (!ctx->f_z) {
        ctx->pc = 0x193b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1931;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1931:
    /* LD A,($db6b) */
    /* 1931 */     ctx->a = gb_read8(ctx, 0xdb6b);
    /* AND $04 */
    /* 1934 */     gb_and8(ctx, 0x04);
    /* JR Z,3 */
    /* 1936 */     if (ctx->f_z) {
        ctx->pc = 0x193b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1938;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_1938:
    /* LD HL,$4520 */
    /* 1938 */     ctx->hl = 0x4520;
    ctx->pc = 0x193b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_193b:
    /* LD E,$00 */
    /* 193b */     ctx->e = 0x00;
    ctx->pc = 0x193d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_193d:
    /* LD A,(HL+) */
    /* 193d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 193d */     ctx->hl++;
    ctx->pc = 0x193e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_193e:
    /* CP C */
    /* 193e */     gb_cp8(ctx, ctx->c);
    ctx->pc = 0x193f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_193f:
    /* JR Z,6 */
    /* 193f */     if (ctx->f_z) {
        ctx->pc = 0x1947;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1941;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1941:
    /* INC E */
    /* 1941 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x1942;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1942:
    /* LD A,E */
    /* 1942 */     ctx->a = ctx->e;
    /* CP $40 */
    /* 1943 */     gb_cp8(ctx, 0x40);
    ctx->pc = 0x1945;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1945:
    /* JR NZ,-10 */
    /* 1945 */     if (!ctx->f_z) {
        ctx->pc = 0x193d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1947;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1947:
    /* LD A,E */
    /* 1947 */     ctx->a = ctx->e;
    /* LD ($dbae),A */
    /* 1948 */     gb_write8(ctx, 0xdbae, ctx->a);
    ctx->pc = 0x194b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_194b:
    /* LDH A,($FF00+$e6) */
    /* 194b */     ctx->a = gb_read8(ctx, 0xffe6);
    ctx->pc = 0x194d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_194d:
    /* AND A */
    /* 194d */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x194e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_194e:
    /* JR NZ,29 */
    /* 194e */     if (!ctx->f_z) {
        ctx->pc = 0x196d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1950;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1950:
    /* XOR A */
    /* 1950 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x1951;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1951:
    /* LD ($d47c),A */
    /* 1951 */     gb_write8(ctx, 0xd47c, ctx->a);
    /* LDH A,($FF00+$f7) */
    /* 1954 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $0a */
    /* 1956 */     gb_cp8(ctx, 0x0a);
    /* JR NC,19 */
    /* 1958 */     if (!ctx->f_c) {
        ctx->pc = 0x196d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x195a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_195a:
    /* LD A,$02 */
    /* 195a */     ctx->a = 0x02;
    /* CALL $0807 */
    /* 195c */     gb_push16(ctx, 0x195f);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_195f:
    /* CALL $672a */
    /* 195f */     gb_push16(ctx, 0x1962);
    ctx->pc = 0x672a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x1962 in bank 0 */
    return;
loc_196d:
    /* POP HL */
    /* 196d */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x196e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_196e:
    /* LD A,(HL+) */
    /* 196e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 196e */     ctx->hl++;
    /* LD ($db9d),A */
    /* 196f */     gb_write8(ctx, 0xdb9d, ctx->a);
    /* LD A,(HL) */
    /* 1972 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db9e),A */
    /* 1973 */     gb_write8(ctx, 0xdb9e, ctx->a);
    ctx->pc = 0x1976;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_1976:
    /* POP HL */
    /* 1976 */     ctx->hl = gb_pop16(ctx);
    /* LDH A,($FF00+$f9) */
    /* 1977 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 1979 */     gb_and8(ctx, ctx->a);
    /* JR NZ,92 */
    /* 197a */     if (!ctx->f_z) {
        ctx->pc = 0x19d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x197c;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_197c:
    /* LDH A,($FF00+$e4) */
    /* 197c */     ctx->a = gb_read8(ctx, 0xffe4);
    /* AND A */
    /* 197e */     gb_and8(ctx, ctx->a);
    /* JR NZ,86 */
    /* 197f */     if (!ctx->f_z) {
        ctx->pc = 0x19d7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1981;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_1981:
    /* LD A,($dba5) */
    /* 1981 */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x1984;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1984:
    /* AND A */
    /* 1984 */     gb_and8(ctx, ctx->a);
    /* JR Z,58 */
    /* 1985 */     if (ctx->f_z) {
        ctx->pc = 0x19c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1987;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1987:
    /* LDH A,($FF00+$f7) */
    /* 1987 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 1989 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 198b */     if (!ctx->f_z) {
        ctx->pc = 0x1992;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x198d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_198d:
    /* LD HL,$4e3c */
    /* 198d */     ctx->hl = 0x4e3c;
    /* JR 17 */
    /* 1990 */     gb_tick(ctx, 12);
    ctx->pc = 0x19a3; return;
loc_1992:
    /* CP $0a */
    /* 1992 */     gb_cp8(ctx, 0x0a);
    /* JR NC,43 */
    /* 1994 */     if (!ctx->f_c) {
        ctx->pc = 0x19c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x1996;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1996:
    /* LD E,A */
    /* 1996 */     ctx->e = ctx->a;
    /* SLA r */
    /* 1997 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 1999 */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,E */
    /* 199b */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 199c */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 199d */     ctx->d = 0x00;
    /* LD HL,$4df1 */
    /* 199f */     ctx->hl = 0x4df1;
    /* ADD HL,DE */
    /* 19a2 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x19a3;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_19a3:
    /* LD A,$14 */
    /* 19a3 */     ctx->a = 0x14;
    /* LD ($2100),A */
    /* 19a5 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $19c1 */
    /* 19a8 */     gb_push16(ctx, 0x19ab);
    ctx->pc = 0x19c1;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_19ab:
    /* PUSH DE */
    /* 19ab */     gb_push16(ctx, ctx->de);
    /* LDH A,($FF00+$f7) */
    /* 19ac */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 19ae */     gb_cp8(ctx, 0xff);
    /* JR NZ,4 */
    /* 19b0 */     if (!ctx->f_z) {
        ctx->pc = 0x19b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x19b2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_19b2:
    /* LD A,$3a */
    /* 19b2 */     ctx->a = 0x3a;
    /* JR 8 */
    /* 19b4 */     gb_tick(ctx, 12);
    ctx->pc = 0x19be; return;
loc_19b6:
    /* LD E,A */
    /* 19b6 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 19b7 */     ctx->d = 0x00;
    /* LD HL,$4e41 */
    /* 19b9 */     ctx->hl = 0x4e41;
    /* ADD HL,DE */
    /* 19bc */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19bd */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x19be;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_19be:
    /* POP DE */
    /* 19be */     ctx->de = gb_pop16(ctx);
    /* LD (DE),A */
    /* 19bf */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 19c0 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_19c1:
    /* XOR A */
    /* 19c1 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x19c2;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_19c2:
    /* LDH ($FF00+$d7),A */
    /* 19c2 */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x19c4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_19c4:
    /* LD DE,$db5f */
    /* 19c4 */     ctx->de = 0xdb5f;
    ctx->pc = 0x19c7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_19c7:
    /* LD A,(HL+) */
    /* 19c7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 19c7 */     ctx->hl++;
    /* LD (DE),A */
    /* 19c8 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 19c9 */     ctx->de++;
    /* LDH A,($FF00+$d7) */
    /* 19ca */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x19cc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_19cc:
    /* INC A */
    /* 19cc */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 19cd */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x19cf;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_19cf:
    /* CP $05 */
    /* 19cf */     gb_cp8(ctx, 0x05);
    /* JR NZ,-12 */
    /* 19d1 */     if (!ctx->f_z) {
        ctx->pc = 0x19c7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x19d3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_19d3:
    /* LD A,($dbae) */
    /* 19d3 */     ctx->a = gb_read8(ctx, 0xdbae);
    /* LD (DE),A */
    /* 19d6 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x19d7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_19d7:
    /* RET */
    /* 19d7 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_19d8:
    /* XOR A */
    /* 19d8 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$9e),A */
    /* 19d9 */     gb_write8(ctx, 0xff9e, ctx->a);
    /* RET */
    /* 19db */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 183e */
void func_183e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0c79: goto loc_0c79;
        case 0x0c96: goto loc_0c96;
        case 0x0c9a: goto loc_0c9a;
        case 0x183e: goto loc_183e;
        case 0x183f: goto loc_183f;
        default: break;
    }

loc_0c79:
    /* LD A,$30 */
    /* 0c79 */     ctx->a = 0x30;
    /* LDH ($FF00+$a8),A */
    /* 0c7b */     gb_write8(ctx, 0xffa8, ctx->a);
    /* JR 23 */
    /* 0c7d */     gb_tick(ctx, 12);
    ctx->pc = 0x0c96; return;
loc_0c96:
    /* LD A,$06 */
    /* 0c96 */     ctx->a = 0x06;
    /* LDH ($FF00+$f4),A */
    /* 0c98 */     gb_write8(ctx, 0xfff4, ctx->a);
    ctx->pc = 0xc9a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_0c9a:
    /* LD A,$03 */
    /* 0c9a */     ctx->a = 0x03;
    /* LD ($c11c),A */
    /* 0c9c */     gb_write8(ctx, 0xc11c, ctx->a);
    /* XOR A */
    /* 0c9f */     gb_xor8(ctx, ctx->a);
    /* LD ($c16b),A */
    /* 0ca0 */     gb_write8(ctx, 0xc16b, ctx->a);
    /* LD ($c16c),A */
    /* 0ca3 */     gb_write8(ctx, 0xc16c, ctx->a);
    /* LD ($d478),A */
    /* 0ca6 */     gb_write8(ctx, 0xd478, ctx->a);
    /* AND A */
    /* 0ca9 */     gb_and8(ctx, ctx->a);
    /* RET */
    /* 0caa */     gb_ret(ctx);
    gb_tick(ctx, 96);
    return;
loc_183e:
    /* RLCA */
    /* 183e */     gb_rlca(ctx);
    ctx->pc = 0x183f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_183f:
    /* XOR A */
    /* 183f */     gb_xor8(ctx, ctx->a);
    /* LD ($c3c9),A */
    /* 1840 */     gb_write8(ctx, 0xc3c9, ctx->a);
    /* JP $0c79 */
    /* 1843 */     gb_tick(ctx, 16);
    ctx->pc = 0x0c79; return;
}

/* Function at 1896 */
void func_1896(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x1896: goto loc_1896;
        case 0x1897: goto loc_1897;
        case 0x18af: goto loc_18af;
        case 0x18b4: goto loc_18b4;
        case 0x18b9: goto loc_18b9;
        case 0x18c0: goto loc_18c0;
        case 0x18c2: goto loc_18c2;
        case 0x18c4: goto loc_18c4;
        case 0x18ca: goto loc_18ca;
        case 0x18cd: goto loc_18cd;
        case 0x18d1: goto loc_18d1;
        case 0x18d4: goto loc_18d4;
        case 0x18da: goto loc_18da;
        case 0x18dd: goto loc_18dd;
        case 0x18de: goto loc_18de;
        case 0x18e7: goto loc_18e7;
        case 0x18f1: goto loc_18f1;
        case 0x18f2: goto loc_18f2;
        case 0x18f8: goto loc_18f8;
        case 0x18fd: goto loc_18fd;
        case 0x18ff: goto loc_18ff;
        case 0x1900: goto loc_1900;
        case 0x1902: goto loc_1902;
        case 0x1906: goto loc_1906;
        case 0x1908: goto loc_1908;
        case 0x1909: goto loc_1909;
        case 0x190e: goto loc_190e;
        case 0x1911: goto loc_1911;
        case 0x1914: goto loc_1914;
        case 0x1916: goto loc_1916;
        case 0x1918: goto loc_1918;
        case 0x191c: goto loc_191c;
        case 0x191e: goto loc_191e;
        case 0x1921: goto loc_1921;
        case 0x1924: goto loc_1924;
        case 0x1928: goto loc_1928;
        case 0x192d: goto loc_192d;
        case 0x1931: goto loc_1931;
        case 0x1938: goto loc_1938;
        case 0x193b: goto loc_193b;
        case 0x193d: goto loc_193d;
        case 0x193e: goto loc_193e;
        case 0x193f: goto loc_193f;
        case 0x1941: goto loc_1941;
        case 0x1942: goto loc_1942;
        case 0x1945: goto loc_1945;
        case 0x1947: goto loc_1947;
        case 0x194b: goto loc_194b;
        case 0x194d: goto loc_194d;
        case 0x194e: goto loc_194e;
        case 0x1950: goto loc_1950;
        case 0x1951: goto loc_1951;
        case 0x195a: goto loc_195a;
        case 0x195f: goto loc_195f;
        case 0x196d: goto loc_196d;
        case 0x196e: goto loc_196e;
        case 0x1976: goto loc_1976;
        case 0x197c: goto loc_197c;
        case 0x1981: goto loc_1981;
        case 0x1984: goto loc_1984;
        case 0x1987: goto loc_1987;
        case 0x198d: goto loc_198d;
        case 0x1992: goto loc_1992;
        case 0x1996: goto loc_1996;
        case 0x19a3: goto loc_19a3;
        case 0x19ab: goto loc_19ab;
        case 0x19b2: goto loc_19b2;
        case 0x19b6: goto loc_19b6;
        case 0x19be: goto loc_19be;
        case 0x19c1: goto loc_19c1;
        case 0x19c2: goto loc_19c2;
        case 0x19c4: goto loc_19c4;
        case 0x19c7: goto loc_19c7;
        case 0x19cc: goto loc_19cc;
        case 0x19cf: goto loc_19cf;
        case 0x19d3: goto loc_19d3;
        case 0x19d7: goto loc_19d7;
        case 0x19d8: goto loc_19d8;
        default: break;
    }

loc_1896:
    /* SBC A,L */
    /* 1896 */     gb_sbc8(ctx, ctx->l);
    ctx->pc = 0x1897;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1897:
    /* LDH A,($FF00+$f9) */
    /* 1897 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* LDH ($FF00+$e4),A */
    /* 1899 */     gb_write8(ctx, 0xffe4, ctx->a);
    /* LD A,$0b */
    /* 189b */     ctx->a = 0x0b;
    /* LD ($db95),A */
    /* 189d */     gb_write8(ctx, 0xdb95, ctx->a);
    /* XOR A */
    /* 18a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($db96),A */
    /* 18a1 */     gb_write8(ctx, 0xdb96, ctx->a);
    /* LD ($c3cb),A */
    /* 18a4 */     gb_write8(ctx, 0xc3cb, ctx->a);
    /* LDH ($FF00+$f9),A */
    /* 18a7 */     gb_write8(ctx, 0xfff9, ctx->a);
    /* LD HL,$d401 */
    /* 18a9 */     ctx->hl = 0xd401;
    /* LD A,($dba5) */
    /* 18ac */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x18af;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
loc_18af:
    /* LDH ($FF00+$e6),A */
    /* 18af */     gb_write8(ctx, 0xffe6, ctx->a);
    /* AND A */
    /* 18b1 */     gb_and8(ctx, ctx->a);
    /* JR NZ,42 */
    /* 18b2 */     if (!ctx->f_z) {
        ctx->pc = 0x18de;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x18b4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_18b4:
    /* LD HL,$d416 */
    /* 18b4 */     ctx->hl = 0xd416;
    /* LD C,$00 */
    /* 18b7 */     ctx->c = 0x00;
    ctx->pc = 0x18b9;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_18b9:
    /* LDH A,($FF00+$98) */
    /* 18b9 */     ctx->a = gb_read8(ctx, 0xff98);
    /* SWAP r */
    /* 18bb */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 18bd */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 18bf */     ctx->e = ctx->a;
    ctx->pc = 0x18c0;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_18c0:
    /* LDH A,($FF00+$99) */
    /* 18c0 */     ctx->a = gb_read8(ctx, 0xff99);
    ctx->pc = 0x18c2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_18c2:
    /* SUB $08 */
    /* 18c2 */     gb_sub8(ctx, 0x08);
    ctx->pc = 0x18c4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_18c4:
    /* AND $f0 */
    /* 18c4 */     gb_and8(ctx, 0xf0);
    /* OR E */
    /* 18c6 */     gb_or8(ctx, ctx->e);
    /* CP (HL) */
    /* 18c7 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR Z,7 */
    /* 18c8 */     if (ctx->f_z) {
        ctx->pc = 0x18d1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x18ca;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_18ca:
    /* INC HL */
    /* 18ca */     ctx->hl++;
    /* INC C */
    /* 18cb */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,C */
    /* 18cc */     ctx->a = ctx->c;
    ctx->pc = 0x18cd;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_18cd:
    /* CP $04 */
    /* 18cd */     gb_cp8(ctx, 0x04);
    /* JR NZ,-24 */
    /* 18cf */     if (!ctx->f_z) {
        ctx->pc = 0x18b9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x18d1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_18d1:
    /* LD A,C */
    /* 18d1 */     ctx->a = ctx->c;
    /* SLA r */
    /* 18d2 */     ctx->a = gb_sla(ctx, ctx->a);
    ctx->pc = 0x18d4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_18d4:
    /* SLA r */
    /* 18d4 */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,C */
    /* 18d6 */     gb_add8(ctx, ctx->c);
    /* LD E,A */
    /* 18d7 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 18d8 */     ctx->d = 0x00;
    ctx->pc = 0x18da;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_18da:
    /* LD HL,$d401 */
    /* 18da */     ctx->hl = 0xd401;
    ctx->pc = 0x18dd;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_18dd:
    /* ADD HL,DE */
    /* 18dd */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x18de;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_18de:
    /* PUSH HL */
    /* 18de */     gb_push16(ctx, ctx->hl);
    /* LD A,(HL+) */
    /* 18df */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 18df */     ctx->hl++;
    /* LD ($dba5),A */
    /* 18e0 */     gb_write8(ctx, 0xdba5, ctx->a);
    /* CP $02 */
    /* 18e3 */     gb_cp8(ctx, 0x02);
    /* JR NZ,10 */
    /* 18e5 */     if (!ctx->f_z) {
        ctx->pc = 0x18f1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x18e7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_18e7:
    /* LDH ($FF00+$f9),A */
    /* 18e7 */     gb_write8(ctx, 0xfff9, ctx->a);
    /* DEC A */
    /* 18e9 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($dba5),A */
    /* 18ea */     gb_write8(ctx, 0xdba5, ctx->a);
    /* LD A,$01 */
    /* 18ed */     ctx->a = 0x01;
    /* LDH ($FF00+$9c),A */
    /* 18ef */     gb_write8(ctx, 0xff9c, ctx->a);
    ctx->pc = 0x18f1;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_18f1:
    /* LD A,(HL+) */
    /* 18f1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 18f1 */     ctx->hl++;
    ctx->pc = 0x18f2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_18f2:
    /* LDH ($FF00+$f7),A */
    /* 18f2 */     gb_write8(ctx, 0xfff7, ctx->a);
    /* LD A,($dba5) */
    /* 18f4 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 18f7 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x18f8;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_18f8:
    /* LD A,(HL+) */
    /* 18f8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 18f8 */     ctx->hl++;
    /* LDH ($FF00+$f6),A */
    /* 18f9 */     gb_write8(ctx, 0xfff6, ctx->a);
    /* JR NZ,11 */
    /* 18fb */     if (!ctx->f_z) {
        ctx->pc = 0x1908;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x18fd;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_18fd:
    /* LDH A,($FF00+$e6) */
    /* 18fd */     ctx->a = gb_read8(ctx, 0xffe6);
    ctx->pc = 0x18ff;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_18ff:
    /* AND A */
    /* 18ff */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x1900;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1900:
    /* JR Z,4 */
    /* 1900 */     if (ctx->f_z) {
        ctx->pc = 0x1906;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1902;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1902:
    /* XOR A */
    /* 1902 */     gb_xor8(ctx, ctx->a);
    /* LD ($d47c),A */
    /* 1903 */     gb_write8(ctx, 0xd47c, ctx->a);
    ctx->pc = 0x1906;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_1906:
    /* JR 102 */
    /* 1906 */     gb_tick(ctx, 12);
    ctx->pc = 0x196e; return;
loc_1908:
    /* LD C,A */
    /* 1908 */     ctx->c = ctx->a;
    ctx->pc = 0x1909;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1909:
    /* LD A,$14 */
    /* 1909 */     ctx->a = 0x14;
    /* CALL $0807 */
    /* 190b */     gb_push16(ctx, 0x190e);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_190e:
    /* PUSH HL */
    /* 190e */     gb_push16(ctx, ctx->hl);
    /* LDH A,($FF00+$f7) */
    /* 190f */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x1911;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_1911:
    /* SWAP r */
    /* 1911 */     ctx->a = gb_swap(ctx, ctx->a);
    /* LD E,A */
    /* 1913 */     ctx->e = ctx->a;
    ctx->pc = 0x1914;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1914:
    /* LD D,$00 */
    /* 1914 */     ctx->d = 0x00;
    ctx->pc = 0x1916;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1916:
    /* SLA r */
    /* 1916 */     ctx->e = gb_sla(ctx, ctx->e);
    ctx->pc = 0x1918;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1918:
    /* RL r */
    /* 1918 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 191a */     ctx->e = gb_sla(ctx, ctx->e);
    ctx->pc = 0x191c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_191c:
    /* RL r */
    /* 191c */     ctx->d = gb_rl(ctx, ctx->d);
    ctx->pc = 0x191e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_191e:
    /* LD HL,$4220 */
    /* 191e */     ctx->hl = 0x4220;
    ctx->pc = 0x1921;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1921:
    /* ADD HL,DE */
    /* 1921 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$f7) */
    /* 1922 */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x1924;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_1924:
    /* CP $ff */
    /* 1924 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 1926 */     if (!ctx->f_z) {
        ctx->pc = 0x192d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1928;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1928:
    /* LD HL,$44e0 */
    /* 1928 */     ctx->hl = 0x44e0;
    /* JR 14 */
    /* 192b */     gb_tick(ctx, 12);
    ctx->pc = 0x193b; return;
loc_192d:
    /* CP $06 */
    /* 192d */     gb_cp8(ctx, 0x06);
    /* JR NZ,10 */
    /* 192f */     if (!ctx->f_z) {
        ctx->pc = 0x193b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1931;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1931:
    /* LD A,($db6b) */
    /* 1931 */     ctx->a = gb_read8(ctx, 0xdb6b);
    /* AND $04 */
    /* 1934 */     gb_and8(ctx, 0x04);
    /* JR Z,3 */
    /* 1936 */     if (ctx->f_z) {
        ctx->pc = 0x193b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1938;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_1938:
    /* LD HL,$4520 */
    /* 1938 */     ctx->hl = 0x4520;
    ctx->pc = 0x193b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_193b:
    /* LD E,$00 */
    /* 193b */     ctx->e = 0x00;
    ctx->pc = 0x193d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_193d:
    /* LD A,(HL+) */
    /* 193d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 193d */     ctx->hl++;
    ctx->pc = 0x193e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_193e:
    /* CP C */
    /* 193e */     gb_cp8(ctx, ctx->c);
    ctx->pc = 0x193f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_193f:
    /* JR Z,6 */
    /* 193f */     if (ctx->f_z) {
        ctx->pc = 0x1947;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1941;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1941:
    /* INC E */
    /* 1941 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x1942;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1942:
    /* LD A,E */
    /* 1942 */     ctx->a = ctx->e;
    /* CP $40 */
    /* 1943 */     gb_cp8(ctx, 0x40);
    ctx->pc = 0x1945;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1945:
    /* JR NZ,-10 */
    /* 1945 */     if (!ctx->f_z) {
        ctx->pc = 0x193d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1947;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1947:
    /* LD A,E */
    /* 1947 */     ctx->a = ctx->e;
    /* LD ($dbae),A */
    /* 1948 */     gb_write8(ctx, 0xdbae, ctx->a);
    ctx->pc = 0x194b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_194b:
    /* LDH A,($FF00+$e6) */
    /* 194b */     ctx->a = gb_read8(ctx, 0xffe6);
    ctx->pc = 0x194d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_194d:
    /* AND A */
    /* 194d */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x194e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_194e:
    /* JR NZ,29 */
    /* 194e */     if (!ctx->f_z) {
        ctx->pc = 0x196d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1950;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1950:
    /* XOR A */
    /* 1950 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x1951;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_1951:
    /* LD ($d47c),A */
    /* 1951 */     gb_write8(ctx, 0xd47c, ctx->a);
    /* LDH A,($FF00+$f7) */
    /* 1954 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $0a */
    /* 1956 */     gb_cp8(ctx, 0x0a);
    /* JR NC,19 */
    /* 1958 */     if (!ctx->f_c) {
        ctx->pc = 0x196d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x195a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_195a:
    /* LD A,$02 */
    /* 195a */     ctx->a = 0x02;
    /* CALL $0807 */
    /* 195c */     gb_push16(ctx, 0x195f);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_195f:
    /* CALL $672a */
    /* 195f */     gb_push16(ctx, 0x1962);
    ctx->pc = 0x672a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x1962 in bank 0 */
    return;
loc_196d:
    /* POP HL */
    /* 196d */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x196e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_196e:
    /* LD A,(HL+) */
    /* 196e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 196e */     ctx->hl++;
    /* LD ($db9d),A */
    /* 196f */     gb_write8(ctx, 0xdb9d, ctx->a);
    /* LD A,(HL) */
    /* 1972 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($db9e),A */
    /* 1973 */     gb_write8(ctx, 0xdb9e, ctx->a);
    ctx->pc = 0x1976;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_1976:
    /* POP HL */
    /* 1976 */     ctx->hl = gb_pop16(ctx);
    /* LDH A,($FF00+$f9) */
    /* 1977 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 1979 */     gb_and8(ctx, ctx->a);
    /* JR NZ,92 */
    /* 197a */     if (!ctx->f_z) {
        ctx->pc = 0x19d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x197c;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_197c:
    /* LDH A,($FF00+$e4) */
    /* 197c */     ctx->a = gb_read8(ctx, 0xffe4);
    /* AND A */
    /* 197e */     gb_and8(ctx, ctx->a);
    /* JR NZ,86 */
    /* 197f */     if (!ctx->f_z) {
        ctx->pc = 0x19d7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1981;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_1981:
    /* LD A,($dba5) */
    /* 1981 */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x1984;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1984:
    /* AND A */
    /* 1984 */     gb_and8(ctx, ctx->a);
    /* JR Z,58 */
    /* 1985 */     if (ctx->f_z) {
        ctx->pc = 0x19c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1987;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1987:
    /* LDH A,($FF00+$f7) */
    /* 1987 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 1989 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 198b */     if (!ctx->f_z) {
        ctx->pc = 0x1992;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x198d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_198d:
    /* LD HL,$4e3c */
    /* 198d */     ctx->hl = 0x4e3c;
    /* JR 17 */
    /* 1990 */     gb_tick(ctx, 12);
    ctx->pc = 0x19a3; return;
loc_1992:
    /* CP $0a */
    /* 1992 */     gb_cp8(ctx, 0x0a);
    /* JR NC,43 */
    /* 1994 */     if (!ctx->f_c) {
        ctx->pc = 0x19c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x1996;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1996:
    /* LD E,A */
    /* 1996 */     ctx->e = ctx->a;
    /* SLA r */
    /* 1997 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 1999 */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,E */
    /* 199b */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 199c */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 199d */     ctx->d = 0x00;
    /* LD HL,$4df1 */
    /* 199f */     ctx->hl = 0x4df1;
    /* ADD HL,DE */
    /* 19a2 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x19a3;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_19a3:
    /* LD A,$14 */
    /* 19a3 */     ctx->a = 0x14;
    /* LD ($2100),A */
    /* 19a5 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $19c1 */
    /* 19a8 */     gb_push16(ctx, 0x19ab);
    ctx->pc = 0x19c1;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_19ab:
    /* PUSH DE */
    /* 19ab */     gb_push16(ctx, ctx->de);
    /* LDH A,($FF00+$f7) */
    /* 19ac */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 19ae */     gb_cp8(ctx, 0xff);
    /* JR NZ,4 */
    /* 19b0 */     if (!ctx->f_z) {
        ctx->pc = 0x19b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x19b2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_19b2:
    /* LD A,$3a */
    /* 19b2 */     ctx->a = 0x3a;
    /* JR 8 */
    /* 19b4 */     gb_tick(ctx, 12);
    ctx->pc = 0x19be; return;
loc_19b6:
    /* LD E,A */
    /* 19b6 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 19b7 */     ctx->d = 0x00;
    /* LD HL,$4e41 */
    /* 19b9 */     ctx->hl = 0x4e41;
    /* ADD HL,DE */
    /* 19bc */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19bd */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x19be;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_19be:
    /* POP DE */
    /* 19be */     ctx->de = gb_pop16(ctx);
    /* LD (DE),A */
    /* 19bf */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 19c0 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_19c1:
    /* XOR A */
    /* 19c1 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x19c2;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_19c2:
    /* LDH ($FF00+$d7),A */
    /* 19c2 */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x19c4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_19c4:
    /* LD DE,$db5f */
    /* 19c4 */     ctx->de = 0xdb5f;
    ctx->pc = 0x19c7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_19c7:
    /* LD A,(HL+) */
    /* 19c7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 19c7 */     ctx->hl++;
    /* LD (DE),A */
    /* 19c8 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 19c9 */     ctx->de++;
    /* LDH A,($FF00+$d7) */
    /* 19ca */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x19cc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_19cc:
    /* INC A */
    /* 19cc */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 19cd */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x19cf;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_19cf:
    /* CP $05 */
    /* 19cf */     gb_cp8(ctx, 0x05);
    /* JR NZ,-12 */
    /* 19d1 */     if (!ctx->f_z) {
        ctx->pc = 0x19c7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x19d3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_19d3:
    /* LD A,($dbae) */
    /* 19d3 */     ctx->a = gb_read8(ctx, 0xdbae);
    /* LD (DE),A */
    /* 19d6 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x19d7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_19d7:
    /* RET */
    /* 19d7 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_19d8:
    /* XOR A */
    /* 19d8 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$9e),A */
    /* 19d9 */     gb_write8(ctx, 0xff9e, ctx->a);
    /* RET */
    /* 19db */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 18:4000 */
void func_18_4000(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4000: goto loc_4000;
        case 0x4006: goto loc_4006;
        case 0x400f: goto loc_400f;
        case 0x4016: goto loc_4016;
        case 0x4019: goto loc_4019;
        case 0x401c: goto loc_401c;
        case 0x401f: goto loc_401f;
        case 0x4024: goto loc_4024;
        case 0x4028: goto loc_4028;
        case 0x4038: goto loc_4038;
        case 0x4045: goto loc_4045;
        case 0x4047: goto loc_4047;
        case 0x404a: goto loc_404a;
        case 0x4050: goto loc_4050;
        case 0x4057: goto loc_4057;
        case 0x405a: goto loc_405a;
        case 0x405f: goto loc_405f;
        case 0x4064: goto loc_4064;
        case 0x406a: goto loc_406a;
        case 0x406f: goto loc_406f;
        case 0x4072: goto loc_4072;
        case 0x4074: goto loc_4074;
        case 0x4079: goto loc_4079;
        case 0x407c: goto loc_407c;
        case 0x42b1: goto loc_42b1;
        case 0x42b6: goto loc_42b6;
        case 0x4372: goto loc_4372;
        case 0x4381: goto loc_4381;
        case 0x4384: goto loc_4384;
        case 0x4387: goto loc_4387;
        case 0x438a: goto loc_438a;
        case 0x4391: goto loc_4391;
        case 0x4399: goto loc_4399;
        case 0x43a0: goto loc_43a0;
        case 0x43ac: goto loc_43ac;
        case 0x43ad: goto loc_43ad;
        case 0x43b1: goto loc_43b1;
        default: break;
    }

loc_4000:
    /* LD A,($c116) */
    /* 18:4000 */     ctx->a = gb_read8(ctx, 0xc116);
    /* AND A */
    /* 18:4003 */     gb_and8(ctx, ctx->a);
    /* JR NZ,9 */
    /* 18:4004 */     if (!ctx->f_z) {
        ctx->pc = 0x400f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4006;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4006:
    /* INC A */
    /* 18:4006 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($c116),A */
    /* 18:4007 */     gb_write8(ctx, 0xc116, ctx->a);
    /* LD A,$14 */
    /* 18:400a */     ctx->a = 0x14;
    /* LD ($d6ff),A */
    /* 18:400c */     gb_write8(ctx, 0xd6ff, ctx->a);
    ctx->pc = 0x400f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_400f:
    /* LDH A,($FF00+$ee) */
    /* 18:400f */     ctx->a = gb_read8(ctx, 0xffee);
    /* CP $48 */
    /* 18:4011 */     gb_cp8(ctx, 0x48);
    /* JP NZ,$4372 */
    /* 18:4013 */     if (!ctx->f_z) {
        ctx->pc = 0x4372;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4016;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4016:
    /* CALL $4359 */
    /* 18:4016 */     gb_push16(ctx, 0x4019);
    ctx->pc = 0x4359;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4019:
    /* CALL $7d57 */
    /* 18:4019 */     gb_push16(ctx, 0x401c);
    ctx->pc = 0x7d57;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_401c:
    /* LDH A,($FF00+$f0) */
    /* 18:401c */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 18:401e */     gb_push16(ctx, 0x401f);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_401f:
    /* DEC L */
    /* 18:401f */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD B,B */
    /* 18:4020 */     ctx->b = ctx->b;
    /* SUB A */
    /* 18:4021 */     gb_sub8(ctx, ctx->a);
    /* LD B,B */
    /* 18:4022 */     ctx->b = ctx->b;
    /* RST $10 */
    /* 18:4023 */     gb_push16(ctx, 0x4024);
    ctx->pc = 0x10;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4024:
    /* LD B,B */
    /* 18:4024 */     ctx->b = ctx->b;
    /* CALL Z,$5141 */
    /* 18:4025 */     if (ctx->f_z) {
        gb_push16(ctx, 0x4028);
        ctx->pc = 0x5141;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4028;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4028:
    /* LD B,D */
    /* 18:4028 */     ctx->b = ctx->d;
    /* LD L,D */
    /* 18:4029 */     ctx->l = ctx->d;
    /* LD B,D */
    /* 18:402a */     ctx->b = ctx->d;
    /* AND H */
    /* 18:402b */     gb_and8(ctx, ctx->h);
    /* LD B,D */
    /* 18:402c */     ctx->b = ctx->d;
    /* XOR A */
    /* 18:402d */     gb_xor8(ctx, ctx->a);
    /* LD ($d201),A */
    /* 18:402e */     gb_write8(ctx, 0xd201, ctx->a);
    /* LD A,($db49) */
    /* 18:4031 */     ctx->a = gb_read8(ctx, 0xdb49);
    /* AND $01 */
    /* 18:4034 */     gb_and8(ctx, 0x01);
    /* JR Z,18 */
    /* 18:4036 */     if (ctx->f_z) {
        ctx->pc = 0x404a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4038;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_4038:
    /* LDH A,($FF00+$99) */
    /* 18:4038 */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$ffef */
    /* 18:403a */     ctx->hl = 0xffef;
    /* SUB (HL) */
    /* 18:403d */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$28 */
    /* 18:403e */     gb_add8(ctx, 0x28);
    /* CP $50 */
    /* 18:4040 */     gb_cp8(ctx, 0x50);
    /* CALL $7dc1 */
    /* 18:4042 */     gb_push16(ctx, 0x4045);
    ctx->pc = 0x7dc1;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_4045:
    /* JR NC,53 */
    /* 18:4045 */     if (!ctx->f_c) {
        ctx->pc = 0x407c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4047;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4047:
    /* JP $42b1 */
    /* 18:4047 */     gb_tick(ctx, 16);
    ctx->pc = 0x42b1; return;
loc_404a:
    /* LDH A,($FF00+$99) */
    /* 18:404a */     ctx->a = gb_read8(ctx, 0xff99);
    /* CP $4c */
    /* 18:404c */     gb_cp8(ctx, 0x4c);
    /* JR NC,44 */
    /* 18:404e */     if (!ctx->f_c) {
        ctx->pc = 0x407c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4050;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4050:
    /* LD A,$4c */
    /* 18:4050 */     ctx->a = 0x4c;
    /* LDH ($FF00+$99),A */
    /* 18:4052 */     gb_write8(ctx, 0xff99, ctx->a);
    /* CALL $178d */
    /* 18:4054 */     gb_push16(ctx, 0x4057);
    ctx->pc = 0x178d;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4057:
    /* CALL $0cab */
    /* 18:4057 */     gb_push16(ctx, 0x405a);
    ctx->pc = 0xcab;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_405a:
    /* LD E,$0b */
    /* 18:405a */     ctx->e = 0x0b;
    /* LD HL,$db00 */
    /* 18:405c */     ctx->hl = 0xdb00;
    ctx->pc = 0x405f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_405f:
    /* LD A,(HL+) */
    /* 18:405f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 18:405f */     ctx->hl++;
    /* CP $09 */
    /* 18:4060 */     gb_cp8(ctx, 0x09);
    /* JR Z,16 */
    /* 18:4062 */     if (ctx->f_z) {
        ctx->pc = 0x4074;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4064;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4064:
    /* DEC E */
    /* 18:4064 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 18:4065 */     ctx->a = ctx->e;
    /* CP $ff */
    /* 18:4066 */     gb_cp8(ctx, 0xff);
    /* JR NZ,-11 */
    /* 18:4068 */     if (!ctx->f_z) {
        ctx->pc = 0x405f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x406a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_406a:
    /* LD A,$db */
    /* 18:406a */     ctx->a = 0xdb;
    /* CALL $4087 */
    /* 18:406c */     gb_push16(ctx, 0x406f);
    ctx->pc = 0x4087;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_406f:
    /* CALL $3b09 */
    /* 18:406f */     gb_push16(ctx, 0x4072);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4072:
    /* LD (HL),B */
    /* 18:4072 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 18:4073 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_4074:
    /* LD A,$dc */
    /* 18:4074 */     ctx->a = 0xdc;
    /* CALL $4087 */
    /* 18:4076 */     gb_push16(ctx, 0x4079);
    ctx->pc = 0x4087;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4079:
    /* CALL $3b09 */
    /* 18:4079 */     gb_push16(ctx, 0x407c);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_407c:
    /* LDH A,($FF00+$e7) */
    /* 18:407c */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 18:407e */     gb_rra(ctx);
    /* RRA */
    /* 18:407f */     gb_rra(ctx);
    /* RRA */
    /* 18:4080 */     gb_rra(ctx);
    /* RRA */
    /* 18:4081 */     gb_rra(ctx);
    /* AND $01 */
    /* 18:4082 */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 18:4084 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_42b1:
    /* LD A,$e0 */
    /* 18:42b1 */     ctx->a = 0xe0;
    /* CALL $4087 */
    /* 18:42b3 */     gb_push16(ctx, 0x42b6);
    ctx->pc = 0x4087;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_42b6:
    /* JP $407c */
    /* 18:42b6 */     gb_tick(ctx, 16);
    ctx->pc = 0x407c; return;
loc_4372:
    /* LD HL,$c210 */
    /* 18:4372 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 18:4375 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$4a */
    /* 18:4376 */     gb_write8(ctx, ctx->hl, 0x4a);
    /* LD HL,$c350 */
    /* 18:4378 */     ctx->hl = 0xc350;
    /* ADD HL,BC */
    /* 18:437b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$98 */
    /* 18:437c */     gb_write8(ctx, ctx->hl, 0x98);
    /* CALL $3ae1 */
    /* 18:437e */     gb_push16(ctx, 0x4381);
    ctx->pc = 0x3ae1;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    return;
loc_4381:
    /* CALL $43e2 */
    /* 18:4381 */     gb_push16(ctx, 0x4384);
    ctx->pc = 0x43e2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4384:
    /* CALL $7d57 */
    /* 18:4384 */     gb_push16(ctx, 0x4387);
    ctx->pc = 0x7d57;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4387:
    /* LDH A,($FF00+$f0) */
    /* 18:4387 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 18:4389 */     gb_push16(ctx, 0x438a);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_438a:
    /* ADC A,(HL) */
    /* 18:438a */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD B,E */
    /* 18:438b */     ctx->b = ctx->e;
    /* SBC A,C */
    /* 18:438c */     gb_sbc8(ctx, ctx->c);
    /* LD B,E */
    /* 18:438d */     ctx->b = ctx->e;
    /* CALL $2804 */
    /* 18:438e */     gb_push16(ctx, 0x4391);
    ctx->pc = 0x2804;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4391:
    /* LD HL,$c3d0 */
    /* 18:4391 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 18:4394 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 18:4395 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3b09 */
    /* 18:4396 */     gb_push16(ctx, 0x4399);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_4399:
    /* LD A,($d215) */
    /* 18:4399 */     ctx->a = gb_read8(ctx, 0xd215);
    /* AND A */
    /* 18:439c */     gb_and8(ctx, ctx->a);
    /* JP NZ,$43b1 */
    /* 18:439d */     if (!ctx->f_z) {
        ctx->pc = 0x43b1;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43a0;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_43a0:
    /* LD HL,$c3d0 */
    /* 18:43a0 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 18:43a3 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 18:43a4 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 18:43a5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD E,$00 */
    /* 18:43a6 */     ctx->e = 0x00;
    /* AND $30 */
    /* 18:43a8 */     gb_and8(ctx, 0x30);
    /* JR Z,1 */
    /* 18:43aa */     if (ctx->f_z) {
        ctx->pc = 0x43ad;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x43ac;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_43ac:
    /* INC E */
    /* 18:43ac */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x43ad;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_43ad:
    /* LD A,E */
    /* 18:43ad */     ctx->a = ctx->e;
    /* JP $3b03 */
    /* 18:43ae */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_43b1:
    /* RET */
    /* 18:43b1 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 18:4001 */
void func_18_4001(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4001: goto loc_4001;
        case 0x4006: goto loc_4006;
        case 0x400f: goto loc_400f;
        case 0x4016: goto loc_4016;
        case 0x4019: goto loc_4019;
        case 0x401c: goto loc_401c;
        case 0x401f: goto loc_401f;
        case 0x4024: goto loc_4024;
        case 0x4028: goto loc_4028;
        case 0x4038: goto loc_4038;
        case 0x4045: goto loc_4045;
        case 0x4047: goto loc_4047;
        case 0x404a: goto loc_404a;
        case 0x4050: goto loc_4050;
        case 0x4057: goto loc_4057;
        case 0x405a: goto loc_405a;
        case 0x405f: goto loc_405f;
        case 0x4064: goto loc_4064;
        case 0x406a: goto loc_406a;
        case 0x406f: goto loc_406f;
        case 0x4072: goto loc_4072;
        case 0x4074: goto loc_4074;
        case 0x4079: goto loc_4079;
        case 0x407c: goto loc_407c;
        case 0x42b1: goto loc_42b1;
        case 0x42b6: goto loc_42b6;
        case 0x4372: goto loc_4372;
        case 0x4381: goto loc_4381;
        case 0x4384: goto loc_4384;
        case 0x4387: goto loc_4387;
        case 0x438a: goto loc_438a;
        case 0x4391: goto loc_4391;
        case 0x4399: goto loc_4399;
        case 0x43a0: goto loc_43a0;
        case 0x43ac: goto loc_43ac;
        case 0x43ad: goto loc_43ad;
        case 0x43b1: goto loc_43b1;
        default: break;
    }

loc_4001:
    /* LD D,$c1 */
    /* 18:4001 */     ctx->d = 0xc1;
    /* AND A */
    /* 18:4003 */     gb_and8(ctx, ctx->a);
    /* JR NZ,9 */
    /* 18:4004 */     if (!ctx->f_z) {
        ctx->pc = 0x400f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4006;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4006:
    /* INC A */
    /* 18:4006 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($c116),A */
    /* 18:4007 */     gb_write8(ctx, 0xc116, ctx->a);
    /* LD A,$14 */
    /* 18:400a */     ctx->a = 0x14;
    /* LD ($d6ff),A */
    /* 18:400c */     gb_write8(ctx, 0xd6ff, ctx->a);
    ctx->pc = 0x400f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_400f:
    /* LDH A,($FF00+$ee) */
    /* 18:400f */     ctx->a = gb_read8(ctx, 0xffee);
    /* CP $48 */
    /* 18:4011 */     gb_cp8(ctx, 0x48);
    /* JP NZ,$4372 */
    /* 18:4013 */     if (!ctx->f_z) {
        ctx->pc = 0x4372;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4016;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4016:
    /* CALL $4359 */
    /* 18:4016 */     gb_push16(ctx, 0x4019);
    ctx->pc = 0x4359;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4019:
    /* CALL $7d57 */
    /* 18:4019 */     gb_push16(ctx, 0x401c);
    ctx->pc = 0x7d57;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_401c:
    /* LDH A,($FF00+$f0) */
    /* 18:401c */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 18:401e */     gb_push16(ctx, 0x401f);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_401f:
    /* DEC L */
    /* 18:401f */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD B,B */
    /* 18:4020 */     ctx->b = ctx->b;
    /* SUB A */
    /* 18:4021 */     gb_sub8(ctx, ctx->a);
    /* LD B,B */
    /* 18:4022 */     ctx->b = ctx->b;
    /* RST $10 */
    /* 18:4023 */     gb_push16(ctx, 0x4024);
    ctx->pc = 0x10;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4024:
    /* LD B,B */
    /* 18:4024 */     ctx->b = ctx->b;
    /* CALL Z,$5141 */
    /* 18:4025 */     if (ctx->f_z) {
        gb_push16(ctx, 0x4028);
        ctx->pc = 0x5141;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4028;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4028:
    /* LD B,D */
    /* 18:4028 */     ctx->b = ctx->d;
    /* LD L,D */
    /* 18:4029 */     ctx->l = ctx->d;
    /* LD B,D */
    /* 18:402a */     ctx->b = ctx->d;
    /* AND H */
    /* 18:402b */     gb_and8(ctx, ctx->h);
    /* LD B,D */
    /* 18:402c */     ctx->b = ctx->d;
    /* XOR A */
    /* 18:402d */     gb_xor8(ctx, ctx->a);
    /* LD ($d201),A */
    /* 18:402e */     gb_write8(ctx, 0xd201, ctx->a);
    /* LD A,($db49) */
    /* 18:4031 */     ctx->a = gb_read8(ctx, 0xdb49);
    /* AND $01 */
    /* 18:4034 */     gb_and8(ctx, 0x01);
    /* JR Z,18 */
    /* 18:4036 */     if (ctx->f_z) {
        ctx->pc = 0x404a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4038;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_4038:
    /* LDH A,($FF00+$99) */
    /* 18:4038 */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$ffef */
    /* 18:403a */     ctx->hl = 0xffef;
    /* SUB (HL) */
    /* 18:403d */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$28 */
    /* 18:403e */     gb_add8(ctx, 0x28);
    /* CP $50 */
    /* 18:4040 */     gb_cp8(ctx, 0x50);
    /* CALL $7dc1 */
    /* 18:4042 */     gb_push16(ctx, 0x4045);
    ctx->pc = 0x7dc1;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_4045:
    /* JR NC,53 */
    /* 18:4045 */     if (!ctx->f_c) {
        ctx->pc = 0x407c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4047;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4047:
    /* JP $42b1 */
    /* 18:4047 */     gb_tick(ctx, 16);
    ctx->pc = 0x42b1; return;
loc_404a:
    /* LDH A,($FF00+$99) */
    /* 18:404a */     ctx->a = gb_read8(ctx, 0xff99);
    /* CP $4c */
    /* 18:404c */     gb_cp8(ctx, 0x4c);
    /* JR NC,44 */
    /* 18:404e */     if (!ctx->f_c) {
        ctx->pc = 0x407c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4050;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4050:
    /* LD A,$4c */
    /* 18:4050 */     ctx->a = 0x4c;
    /* LDH ($FF00+$99),A */
    /* 18:4052 */     gb_write8(ctx, 0xff99, ctx->a);
    /* CALL $178d */
    /* 18:4054 */     gb_push16(ctx, 0x4057);
    ctx->pc = 0x178d;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4057:
    /* CALL $0cab */
    /* 18:4057 */     gb_push16(ctx, 0x405a);
    ctx->pc = 0xcab;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_405a:
    /* LD E,$0b */
    /* 18:405a */     ctx->e = 0x0b;
    /* LD HL,$db00 */
    /* 18:405c */     ctx->hl = 0xdb00;
    ctx->pc = 0x405f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_405f:
    /* LD A,(HL+) */
    /* 18:405f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 18:405f */     ctx->hl++;
    /* CP $09 */
    /* 18:4060 */     gb_cp8(ctx, 0x09);
    /* JR Z,16 */
    /* 18:4062 */     if (ctx->f_z) {
        ctx->pc = 0x4074;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4064;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4064:
    /* DEC E */
    /* 18:4064 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 18:4065 */     ctx->a = ctx->e;
    /* CP $ff */
    /* 18:4066 */     gb_cp8(ctx, 0xff);
    /* JR NZ,-11 */
    /* 18:4068 */     if (!ctx->f_z) {
        ctx->pc = 0x405f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x406a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_406a:
    /* LD A,$db */
    /* 18:406a */     ctx->a = 0xdb;
    /* CALL $4087 */
    /* 18:406c */     gb_push16(ctx, 0x406f);
    ctx->pc = 0x4087;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_406f:
    /* CALL $3b09 */
    /* 18:406f */     gb_push16(ctx, 0x4072);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4072:
    /* LD (HL),B */
    /* 18:4072 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 18:4073 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_4074:
    /* LD A,$dc */
    /* 18:4074 */     ctx->a = 0xdc;
    /* CALL $4087 */
    /* 18:4076 */     gb_push16(ctx, 0x4079);
    ctx->pc = 0x4087;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4079:
    /* CALL $3b09 */
    /* 18:4079 */     gb_push16(ctx, 0x407c);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_407c:
    /* LDH A,($FF00+$e7) */
    /* 18:407c */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 18:407e */     gb_rra(ctx);
    /* RRA */
    /* 18:407f */     gb_rra(ctx);
    /* RRA */
    /* 18:4080 */     gb_rra(ctx);
    /* RRA */
    /* 18:4081 */     gb_rra(ctx);
    /* AND $01 */
    /* 18:4082 */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 18:4084 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_42b1:
    /* LD A,$e0 */
    /* 18:42b1 */     ctx->a = 0xe0;
    /* CALL $4087 */
    /* 18:42b3 */     gb_push16(ctx, 0x42b6);
    ctx->pc = 0x4087;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_42b6:
    /* JP $407c */
    /* 18:42b6 */     gb_tick(ctx, 16);
    ctx->pc = 0x407c; return;
loc_4372:
    /* LD HL,$c210 */
    /* 18:4372 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 18:4375 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$4a */
    /* 18:4376 */     gb_write8(ctx, ctx->hl, 0x4a);
    /* LD HL,$c350 */
    /* 18:4378 */     ctx->hl = 0xc350;
    /* ADD HL,BC */
    /* 18:437b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$98 */
    /* 18:437c */     gb_write8(ctx, ctx->hl, 0x98);
    /* CALL $3ae1 */
    /* 18:437e */     gb_push16(ctx, 0x4381);
    ctx->pc = 0x3ae1;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    return;
loc_4381:
    /* CALL $43e2 */
    /* 18:4381 */     gb_push16(ctx, 0x4384);
    ctx->pc = 0x43e2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4384:
    /* CALL $7d57 */
    /* 18:4384 */     gb_push16(ctx, 0x4387);
    ctx->pc = 0x7d57;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4387:
    /* LDH A,($FF00+$f0) */
    /* 18:4387 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 18:4389 */     gb_push16(ctx, 0x438a);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_438a:
    /* ADC A,(HL) */
    /* 18:438a */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD B,E */
    /* 18:438b */     ctx->b = ctx->e;
    /* SBC A,C */
    /* 18:438c */     gb_sbc8(ctx, ctx->c);
    /* LD B,E */
    /* 18:438d */     ctx->b = ctx->e;
    /* CALL $2804 */
    /* 18:438e */     gb_push16(ctx, 0x4391);
    ctx->pc = 0x2804;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4391:
    /* LD HL,$c3d0 */
    /* 18:4391 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 18:4394 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 18:4395 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3b09 */
    /* 18:4396 */     gb_push16(ctx, 0x4399);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_4399:
    /* LD A,($d215) */
    /* 18:4399 */     ctx->a = gb_read8(ctx, 0xd215);
    /* AND A */
    /* 18:439c */     gb_and8(ctx, ctx->a);
    /* JP NZ,$43b1 */
    /* 18:439d */     if (!ctx->f_z) {
        ctx->pc = 0x43b1;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43a0;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_43a0:
    /* LD HL,$c3d0 */
    /* 18:43a0 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 18:43a3 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 18:43a4 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 18:43a5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD E,$00 */
    /* 18:43a6 */     ctx->e = 0x00;
    /* AND $30 */
    /* 18:43a8 */     gb_and8(ctx, 0x30);
    /* JR Z,1 */
    /* 18:43aa */     if (ctx->f_z) {
        ctx->pc = 0x43ad;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x43ac;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_43ac:
    /* INC E */
    /* 18:43ac */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x43ad;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_43ad:
    /* LD A,E */
    /* 18:43ad */     ctx->a = ctx->e;
    /* JP $3b03 */
    /* 18:43ae */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_43b1:
    /* RET */
    /* 18:43b1 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 18:404b */
void func_18_404b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x404b: goto loc_404b;
        case 0x4050: goto loc_4050;
        case 0x4057: goto loc_4057;
        case 0x405a: goto loc_405a;
        case 0x405f: goto loc_405f;
        case 0x4064: goto loc_4064;
        case 0x406a: goto loc_406a;
        case 0x406f: goto loc_406f;
        case 0x4072: goto loc_4072;
        case 0x4074: goto loc_4074;
        case 0x4079: goto loc_4079;
        case 0x407c: goto loc_407c;
        default: break;
    }

loc_404b:
    /* SBC A,C */
    /* 18:404b */     gb_sbc8(ctx, ctx->c);
    /* CP $4c */
    /* 18:404c */     gb_cp8(ctx, 0x4c);
    /* JR NC,44 */
    /* 18:404e */     if (!ctx->f_c) {
        ctx->pc = 0x407c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4050;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4050:
    /* LD A,$4c */
    /* 18:4050 */     ctx->a = 0x4c;
    /* LDH ($FF00+$99),A */
    /* 18:4052 */     gb_write8(ctx, 0xff99, ctx->a);
    /* CALL $178d */
    /* 18:4054 */     gb_push16(ctx, 0x4057);
    ctx->pc = 0x178d;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4057:
    /* CALL $0cab */
    /* 18:4057 */     gb_push16(ctx, 0x405a);
    ctx->pc = 0xcab;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_405a:
    /* LD E,$0b */
    /* 18:405a */     ctx->e = 0x0b;
    /* LD HL,$db00 */
    /* 18:405c */     ctx->hl = 0xdb00;
    ctx->pc = 0x405f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_405f:
    /* LD A,(HL+) */
    /* 18:405f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 18:405f */     ctx->hl++;
    /* CP $09 */
    /* 18:4060 */     gb_cp8(ctx, 0x09);
    /* JR Z,16 */
    /* 18:4062 */     if (ctx->f_z) {
        ctx->pc = 0x4074;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4064;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4064:
    /* DEC E */
    /* 18:4064 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 18:4065 */     ctx->a = ctx->e;
    /* CP $ff */
    /* 18:4066 */     gb_cp8(ctx, 0xff);
    /* JR NZ,-11 */
    /* 18:4068 */     if (!ctx->f_z) {
        ctx->pc = 0x405f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x406a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_406a:
    /* LD A,$db */
    /* 18:406a */     ctx->a = 0xdb;
    /* CALL $4087 */
    /* 18:406c */     gb_push16(ctx, 0x406f);
    ctx->pc = 0x4087;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_406f:
    /* CALL $3b09 */
    /* 18:406f */     gb_push16(ctx, 0x4072);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4072:
    /* LD (HL),B */
    /* 18:4072 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 18:4073 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_4074:
    /* LD A,$dc */
    /* 18:4074 */     ctx->a = 0xdc;
    /* CALL $4087 */
    /* 18:4076 */     gb_push16(ctx, 0x4079);
    ctx->pc = 0x4087;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4079:
    /* CALL $3b09 */
    /* 18:4079 */     gb_push16(ctx, 0x407c);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_407c:
    /* LDH A,($FF00+$e7) */
    /* 18:407c */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 18:407e */     gb_rra(ctx);
    /* RRA */
    /* 18:407f */     gb_rra(ctx);
    /* RRA */
    /* 18:4080 */     gb_rra(ctx);
    /* RRA */
    /* 18:4081 */     gb_rra(ctx);
    /* AND $01 */
    /* 18:4082 */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 18:4084 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 18:4075 */
void func_18_4075(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4075: goto loc_4075;
        case 0x4078: goto loc_4078;
        case 0x4079: goto loc_4079;
        case 0x407c: goto loc_407c;
        default: break;
    }

loc_4075:
    /* CALL C,$87cd */
    /* 18:4075 */     if (ctx->f_c) {
        gb_push16(ctx, 0x4078);
        ctx->pc = 0x87cd;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4078;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4078:
    /* LD B,B */
    /* 18:4078 */     ctx->b = ctx->b;
    ctx->pc = 0x4079;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4079:
    /* CALL $3b09 */
    /* 18:4079 */     gb_push16(ctx, 0x407c);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_407c:
    /* LDH A,($FF00+$e7) */
    /* 18:407c */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 18:407e */     gb_rra(ctx);
    /* RRA */
    /* 18:407f */     gb_rra(ctx);
    /* RRA */
    /* 18:4080 */     gb_rra(ctx);
    /* RRA */
    /* 18:4081 */     gb_rra(ctx);
    /* AND $01 */
    /* 18:4082 */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 18:4084 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 18:4087 */
void func_18_4087(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4087: goto loc_4087;
        case 0x4093: goto loc_4093;
        default: break;
    }

loc_4087:
    /* LD E,A */
    /* 18:4087 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$99) */
    /* 18:4088 */     ctx->a = gb_read8(ctx, 0xff99);
    /* PUSH AF */
    /* 18:408a */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,$10 */
    /* 18:408b */     ctx->a = 0x10;
    /* LDH ($FF00+$99),A */
    /* 18:408d */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD A,E */
    /* 18:408f */     ctx->a = ctx->e;
    /* CALL $237c */
    /* 18:4090 */     gb_push16(ctx, 0x4093);
    ctx->pc = 0x237c;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_4093:
    /* POP AF */
    /* 18:4093 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$99),A */
    /* 18:4094 */     gb_write8(ctx, 0xff99, ctx->a);
    /* RET */
    /* 18:4096 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 18:4089 */
void func_18_4089(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4089: goto loc_4089;
        case 0x4093: goto loc_4093;
        default: break;
    }

loc_4089:
    /* SBC A,C */
    /* 18:4089 */     gb_sbc8(ctx, ctx->c);
    /* PUSH AF */
    /* 18:408a */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,$10 */
    /* 18:408b */     ctx->a = 0x10;
    /* LDH ($FF00+$99),A */
    /* 18:408d */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD A,E */
    /* 18:408f */     ctx->a = ctx->e;
    /* CALL $237c */
    /* 18:4090 */     gb_push16(ctx, 0x4093);
    ctx->pc = 0x237c;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_4093:
    /* POP AF */
    /* 18:4093 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$99),A */
    /* 18:4094 */     gb_write8(ctx, 0xff99, ctx->a);
    /* RET */
    /* 18:4096 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 18:4097 */
void func_18_4097(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4087: goto loc_4087;
        case 0x4093: goto loc_4093;
        case 0x4097: goto loc_4097;
        case 0x409a: goto loc_409a;
        case 0x40a0: goto loc_40a0;
        case 0x40a3: goto loc_40a3;
        case 0x40a9: goto loc_40a9;
        case 0x40af: goto loc_40af;
        case 0x40b6: goto loc_40b6;
        case 0x40c9: goto loc_40c9;
        case 0x40ce: goto loc_40ce;
        case 0x40d1: goto loc_40d1;
        case 0x40d6: goto loc_40d6;
        default: break;
    }

loc_4087:
    /* LD E,A */
    /* 18:4087 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$99) */
    /* 18:4088 */     ctx->a = gb_read8(ctx, 0xff99);
    /* PUSH AF */
    /* 18:408a */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,$10 */
    /* 18:408b */     ctx->a = 0x10;
    /* LDH ($FF00+$99),A */
    /* 18:408d */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD A,E */
    /* 18:408f */     ctx->a = ctx->e;
    /* CALL $237c */
    /* 18:4090 */     gb_push16(ctx, 0x4093);
    ctx->pc = 0x237c;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_4093:
    /* POP AF */
    /* 18:4093 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$99),A */
    /* 18:4094 */     gb_write8(ctx, 0xff99, ctx->a);
    /* RET */
    /* 18:4096 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_4097:
    /* CALL $407c */
    /* 18:4097 */     gb_push16(ctx, 0x409a);
    ctx->pc = 0x407c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_409a:
    /* LD A,($c19f) */
    /* 18:409a */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 18:409d */     gb_and8(ctx, ctx->a);
    /* JR NZ,54 */
    /* 18:409e */     if (!ctx->f_z) {
        ctx->pc = 0x40d6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x40a0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_40a0:
    /* CALL $3b09 */
    /* 18:40a0 */     gb_push16(ctx, 0x40a3);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_40a3:
    /* LD A,($c177) */
    /* 18:40a3 */     ctx->a = gb_read8(ctx, 0xc177);
    /* AND A */
    /* 18:40a6 */     gb_and8(ctx, ctx->a);
    /* JR Z,6 */
    /* 18:40a7 */     if (ctx->f_z) {
        ctx->pc = 0x40af;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x40a9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_40a9:
    /* LD (HL),B */
    /* 18:40a9 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,$de */
    /* 18:40aa */     ctx->a = 0xde;
    /* JP $4087 */
    /* 18:40ac */     gb_tick(ctx, 16);
    ctx->pc = 0x4087; return;
loc_40af:
    /* LD A,($db5d) */
    /* 18:40af */     ctx->a = gb_read8(ctx, 0xdb5d);
    /* CP $03 */
    /* 18:40b2 */     gb_cp8(ctx, 0x03);
    /* JR C,-13 */
    /* 18:40b4 */     if (ctx->f_c) {
        ctx->pc = 0x40a9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x40b6;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_40b6:
    /* LD A,($db92) */
    /* 18:40b6 */     ctx->a = gb_read8(ctx, 0xdb92);
    /* ADD A,$2c */
    /* 18:40b9 */     gb_add8(ctx, 0x2c);
    /* LD ($db92),A */
    /* 18:40bb */     gb_write8(ctx, 0xdb92, ctx->a);
    /* LD A,($db91) */
    /* 18:40be */     ctx->a = gb_read8(ctx, 0xdb91);
    /* ADC A,$01 */
    /* 18:40c1 */     gb_adc8(ctx, 0x01);
    /* LD ($db91),A */
    /* 18:40c3 */     gb_write8(ctx, 0xdb91, ctx->a);
    /* CALL $0c01 */
    /* 18:40c6 */     gb_push16(ctx, 0x40c9);
    ctx->pc = 0xc01;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_40c9:
    /* LD (HL),$ff */
    /* 18:40c9 */     gb_write8(ctx, ctx->hl, 0xff);
    /* CALL $27e9 */
    /* 18:40cb */     gb_push16(ctx, 0x40ce);
    ctx->pc = 0x27e9;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_40ce:
    /* CALL $45a4 */
    /* 18:40ce */     gb_push16(ctx, 0x40d1);
    ctx->pc = 0x45a4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_40d1:
    /* LD A,$01 */
    /* 18:40d1 */     ctx->a = 0x01;
    /* LD ($c500),A */
    /* 18:40d3 */     gb_write8(ctx, 0xc500, ctx->a);
    ctx->pc = 0x40d6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_40d6:
    /* RET */
    /* 18:40d6 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 18:40d7 */
void func_18_40d7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x40d7: goto loc_40d7;
        case 0x40e1: goto loc_40e1;
        case 0x40e3: goto loc_40e3;
        case 0x40f0: goto loc_40f0;
        default: break;
    }

loc_40d7:
    /* LD A,$02 */
    /* 18:40d7 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 18:40d9 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 18:40db */     gb_write8(ctx, 0xc167, ctx->a);
    /* CALL $0c01 */
    /* 18:40de */     gb_push16(ctx, 0x40e1);
    ctx->pc = 0xc01;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_40e1:
    /* JR NZ,13 */
    /* 18:40e1 */     if (!ctx->f_z) {
        ctx->pc = 0x40f0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x40e3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_40e3:
    /* LD A,$35 */
    /* 18:40e3 */     ctx->a = 0x35;
    /* LD ($d368),A */
    /* 18:40e5 */     gb_write8(ctx, 0xd368, ctx->a);
    /* LD A,$01 */
    /* 18:40e8 */     ctx->a = 0x01;
    /* LD ($d215),A */
    /* 18:40ea */     gb_write8(ctx, 0xd215, ctx->a);
    /* JP $3b09 */
    /* 18:40ed */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_40f0:
    /* RET */
    /* 18:40f0 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 18:40f1 */
void func_18_40f1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x40f1: goto loc_40f1;
        case 0x449c: goto loc_449c;
        case 0x449f: goto loc_449f;
        default: break;
    }

loc_40f1:
    /* LD A,$30 */
    /* 18:40f1 */     ctx->a = 0x30;
    /* LDH ($FF00+$cd),A */
    /* 18:40f3 */     gb_write8(ctx, 0xffcd, ctx->a);
    /* LD A,$18 */
    /* 18:40f5 */     ctx->a = 0x18;
    /* LDH ($FF00+$ce),A */
    /* 18:40f7 */     gb_write8(ctx, 0xffce, ctx->a);
    /* JP $449c */
    /* 18:40f9 */     gb_tick(ctx, 16);
    ctx->pc = 0x449c; return;
loc_449c:
    /* CALL $287e */
    /* 18:449c */     gb_push16(ctx, 0x449f);
    ctx->pc = 0x287e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_449f:
    /* LD A,$15 */
    /* 18:449f */     ctx->a = 0x15;
    /* LD ($d600),A */
    /* 18:44a1 */     gb_write8(ctx, 0xd600, ctx->a);
    /* LD HL,$d601 */
    /* 18:44a4 */     ctx->hl = 0xd601;
    /* LDH A,($FF00+$cf) */
    /* 18:44a7 */     ctx->a = gb_read8(ctx, 0xffcf);
    /* ADD A,$02 */
    /* 18:44a9 */     gb_add8(ctx, 0x02);
    /* LD E,A */
    /* 18:44ab */     ctx->e = ctx->a;
    /* LD (HL+),A */
    /* 18:44ac */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:44ac */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 18:44ad */     ctx->a = gb_read8(ctx, 0xffd0);
    /* LD (HL+),A */
    /* 18:44af */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:44af */     ctx->hl++;
    /* LD A,$83 */
    /* 18:44b0 */     ctx->a = 0x83;
    /* LD (HL+),A */
    /* 18:44b2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:44b2 */     ctx->hl++;
    /* XOR A */
    /* 18:44b3 */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 18:44b4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:44b4 */     ctx->hl++;
    /* LD A,$04 */
    /* 18:44b5 */     ctx->a = 0x04;
    /* LD (HL+),A */
    /* 18:44b7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:44b7 */     ctx->hl++;
    /* LD A,$06 */
    /* 18:44b8 */     ctx->a = 0x06;
    /* LD (HL+),A */
    /* 18:44ba */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:44ba */     ctx->hl++;
    /* LD A,$0c */
    /* 18:44bb */     ctx->a = 0x0c;
    /* LD (HL+),A */
    /* 18:44bd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:44bd */     ctx->hl++;
    /* LD A,E */
    /* 18:44be */     ctx->a = ctx->e;
    /* LD (HL+),A */
    /* 18:44bf */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:44bf */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 18:44c0 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* ADD A,$01 */
    /* 18:44c2 */     gb_add8(ctx, 0x01);
    /* LD (HL+),A */
    /* 18:44c4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:44c4 */     ctx->hl++;
    /* LD A,$83 */
    /* 18:44c5 */     ctx->a = 0x83;
    /* LD (HL+),A */
    /* 18:44c7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:44c7 */     ctx->hl++;
    /* LD A,$01 */
    /* 18:44c8 */     ctx->a = 0x01;
    /* LD (HL+),A */
    /* 18:44ca */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:44ca */     ctx->hl++;
    /* LD A,$7f */
    /* 18:44cb */     ctx->a = 0x7f;
    /* LD (HL+),A */
    /* 18:44cd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:44cd */     ctx->hl++;
    /* LD (HL+),A */
    /* 18:44ce */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:44ce */     ctx->hl++;
    /* LD A,$0d */
    /* 18:44cf */     ctx->a = 0x0d;
    /* LD (HL+),A */
    /* 18:44d1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:44d1 */     ctx->hl++;
    /* LD A,E */
    /* 18:44d2 */     ctx->a = ctx->e;
    /* LD (HL+),A */
    /* 18:44d3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:44d3 */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 18:44d4 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* ADD A,$02 */
    /* 18:44d6 */     gb_add8(ctx, 0x02);
    /* LD (HL+),A */
    /* 18:44d8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:44d8 */     ctx->hl++;
    /* LD A,$83 */
    /* 18:44d9 */     ctx->a = 0x83;
    /* LD (HL+),A */
    /* 18:44db */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:44db */     ctx->hl++;
    /* LD A,$02 */
    /* 18:44dc */     ctx->a = 0x02;
    /* LD (HL+),A */
    /* 18:44de */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:44de */     ctx->hl++;
    /* LD A,$7f */
    /* 18:44df */     ctx->a = 0x7f;
    /* LD (HL+),A */
    /* 18:44e1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:44e1 */     ctx->hl++;
    /* LD (HL+),A */
    /* 18:44e2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:44e2 */     ctx->hl++;
    /* LD A,$0e */
    /* 18:44e3 */     ctx->a = 0x0e;
    /* LD (HL+),A */
    /* 18:44e5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:44e5 */     ctx->hl++;
    /* LD A,E */
    /* 18:44e6 */     ctx->a = ctx->e;
    /* LD (HL+),A */
    /* 18:44e7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:44e7 */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 18:44e8 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* ADD A,$03 */
    /* 18:44ea */     gb_add8(ctx, 0x03);
    /* LD (HL+),A */
    /* 18:44ec */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:44ec */     ctx->hl++;
    /* LD A,$83 */
    /* 18:44ed */     ctx->a = 0x83;
    /* LD (HL+),A */
    /* 18:44ef */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:44ef */     ctx->hl++;
    /* LD A,$03 */
    /* 18:44f0 */     ctx->a = 0x03;
    /* LD (HL+),A */
    /* 18:44f2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:44f2 */     ctx->hl++;
    /* LD A,$05 */
    /* 18:44f3 */     ctx->a = 0x05;
    /* LD (HL+),A */
    /* 18:44f5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:44f5 */     ctx->hl++;
    /* LD A,$07 */
    /* 18:44f6 */     ctx->a = 0x07;
    /* LD (HL+),A */
    /* 18:44f8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:44f8 */     ctx->hl++;
    /* LD A,$0f */
    /* 18:44f9 */     ctx->a = 0x0f;
    /* LD (HL+),A */
    /* 18:44fb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:44fb */     ctx->hl++;
    /* LD (HL),$00 */
    /* 18:44fc */     gb_write8(ctx, ctx->hl, 0x00);
    /* RET */
    /* 18:44fe */     gb_ret(ctx);
    gb_tick(ctx, 536);
    return;
}

/* Function at 18:40fc */
void func_18_40fc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x40fc: goto loc_40fc;
        case 0x449c: goto loc_449c;
        case 0x449f: goto loc_449f;
        default: break;
    }

loc_40fc:
    /* LD A,$30 */
    /* 18:40fc */     ctx->a = 0x30;
    /* LDH ($FF00+$cd),A */
    /* 18:40fe */     gb_write8(ctx, 0xffcd, ctx->a);
    /* LD A,$68 */
    /* 18:4100 */     ctx->a = 0x68;
    /* LDH ($FF00+$ce),A */
    /* 18:4102 */     gb_write8(ctx, 0xffce, ctx->a);
    /* JP $449c */
    /* 18:4104 */     gb_tick(ctx, 16);
    ctx->pc = 0x449c; return;
loc_449c:
    /* CALL $287e */
    /* 18:449c */     gb_push16(ctx, 0x449f);
    ctx->pc = 0x287e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_449f:
    /* LD A,$15 */
    /* 18:449f */     ctx->a = 0x15;
    /* LD ($d600),A */
    /* 18:44a1 */     gb_write8(ctx, 0xd600, ctx->a);
    /* LD HL,$d601 */
    /* 18:44a4 */     ctx->hl = 0xd601;
    /* LDH A,($FF00+$cf) */
    /* 18:44a7 */     ctx->a = gb_read8(ctx, 0xffcf);
    /* ADD A,$02 */
    /* 18:44a9 */     gb_add8(ctx, 0x02);
    /* LD E,A */
    /* 18:44ab */     ctx->e = ctx->a;
    /* LD (HL+),A */
    /* 18:44ac */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:44ac */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 18:44ad */     ctx->a = gb_read8(ctx, 0xffd0);
    /* LD (HL+),A */
    /* 18:44af */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:44af */     ctx->hl++;
    /* LD A,$83 */
    /* 18:44b0 */     ctx->a = 0x83;
    /* LD (HL+),A */
    /* 18:44b2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:44b2 */     ctx->hl++;
    /* XOR A */
    /* 18:44b3 */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 18:44b4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:44b4 */     ctx->hl++;
    /* LD A,$04 */
    /* 18:44b5 */     ctx->a = 0x04;
    /* LD (HL+),A */
    /* 18:44b7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:44b7 */     ctx->hl++;
    /* LD A,$06 */
    /* 18:44b8 */     ctx->a = 0x06;
    /* LD (HL+),A */
    /* 18:44ba */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:44ba */     ctx->hl++;
    /* LD A,$0c */
    /* 18:44bb */     ctx->a = 0x0c;
    /* LD (HL+),A */
    /* 18:44bd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:44bd */     ctx->hl++;
    /* LD A,E */
    /* 18:44be */     ctx->a = ctx->e;
    /* LD (HL+),A */
    /* 18:44bf */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:44bf */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 18:44c0 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* ADD A,$01 */
    /* 18:44c2 */     gb_add8(ctx, 0x01);
    /* LD (HL+),A */
    /* 18:44c4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:44c4 */     ctx->hl++;
    /* LD A,$83 */
    /* 18:44c5 */     ctx->a = 0x83;
    /* LD (HL+),A */
    /* 18:44c7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:44c7 */     ctx->hl++;
    /* LD A,$01 */
    /* 18:44c8 */     ctx->a = 0x01;
    /* LD (HL+),A */
    /* 18:44ca */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:44ca */     ctx->hl++;
    /* LD A,$7f */
    /* 18:44cb */     ctx->a = 0x7f;
    /* LD (HL+),A */
    /* 18:44cd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:44cd */     ctx->hl++;
    /* LD (HL+),A */
    /* 18:44ce */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:44ce */     ctx->hl++;
    /* LD A,$0d */
    /* 18:44cf */     ctx->a = 0x0d;
    /* LD (HL+),A */
    /* 18:44d1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:44d1 */     ctx->hl++;
    /* LD A,E */
    /* 18:44d2 */     ctx->a = ctx->e;
    /* LD (HL+),A */
    /* 18:44d3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:44d3 */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 18:44d4 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* ADD A,$02 */
    /* 18:44d6 */     gb_add8(ctx, 0x02);
    /* LD (HL+),A */
    /* 18:44d8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:44d8 */     ctx->hl++;
    /* LD A,$83 */
    /* 18:44d9 */     ctx->a = 0x83;
    /* LD (HL+),A */
    /* 18:44db */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:44db */     ctx->hl++;
    /* LD A,$02 */
    /* 18:44dc */     ctx->a = 0x02;
    /* LD (HL+),A */
    /* 18:44de */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:44de */     ctx->hl++;
    /* LD A,$7f */
    /* 18:44df */     ctx->a = 0x7f;
    /* LD (HL+),A */
    /* 18:44e1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:44e1 */     ctx->hl++;
    /* LD (HL+),A */
    /* 18:44e2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:44e2 */     ctx->hl++;
    /* LD A,$0e */
    /* 18:44e3 */     ctx->a = 0x0e;
    /* LD (HL+),A */
    /* 18:44e5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:44e5 */     ctx->hl++;
    /* LD A,E */
    /* 18:44e6 */     ctx->a = ctx->e;
    /* LD (HL+),A */
    /* 18:44e7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:44e7 */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 18:44e8 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* ADD A,$03 */
    /* 18:44ea */     gb_add8(ctx, 0x03);
    /* LD (HL+),A */
    /* 18:44ec */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:44ec */     ctx->hl++;
    /* LD A,$83 */
    /* 18:44ed */     ctx->a = 0x83;
    /* LD (HL+),A */
    /* 18:44ef */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:44ef */     ctx->hl++;
    /* LD A,$03 */
    /* 18:44f0 */     ctx->a = 0x03;
    /* LD (HL+),A */
    /* 18:44f2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:44f2 */     ctx->hl++;
    /* LD A,$05 */
    /* 18:44f3 */     ctx->a = 0x05;
    /* LD (HL+),A */
    /* 18:44f5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:44f5 */     ctx->hl++;
    /* LD A,$07 */
    /* 18:44f6 */     ctx->a = 0x07;
    /* LD (HL+),A */
    /* 18:44f8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:44f8 */     ctx->hl++;
    /* LD A,$0f */
    /* 18:44f9 */     ctx->a = 0x0f;
    /* LD (HL+),A */
    /* 18:44fb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:44fb */     ctx->hl++;
    /* LD (HL),$00 */
    /* 18:44fc */     gb_write8(ctx, ctx->hl, 0x00);
    /* RET */
    /* 18:44fe */     gb_ret(ctx);
    gb_tick(ctx, 536);
    return;
}

/* Function at 18:4107 */
void func_18_4107(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4107: goto loc_4107;
        case 0x4401: goto loc_4401;
        case 0x4404: goto loc_4404;
        case 0x4411: goto loc_4411;
        case 0x4417: goto loc_4417;
        case 0x441d: goto loc_441d;
        default: break;
    }

loc_4107:
    /* LD A,$38 */
    /* 18:4107 */     ctx->a = 0x38;
    /* LDH ($FF00+$ce),A */
    /* 18:4109 */     gb_write8(ctx, 0xffce, ctx->a);
    /* LD A,$08 */
    /* 18:410b */     ctx->a = 0x08;
    /* LDH ($FF00+$cd),A */
    /* 18:410d */     gb_write8(ctx, 0xffcd, ctx->a);
    /* JP $4401 */
    /* 18:410f */     gb_tick(ctx, 16);
    ctx->pc = 0x4401; return;
loc_4401:
    /* CALL $287e */
    /* 18:4401 */     gb_push16(ctx, 0x4404);
    ctx->pc = 0x287e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4404:
    /* LD A,$1b */
    /* 18:4404 */     ctx->a = 0x1b;
    /* LD ($d600),A */
    /* 18:4406 */     gb_write8(ctx, 0xd600, ctx->a);
    /* LD HL,$d601 */
    /* 18:4409 */     ctx->hl = 0xd601;
    /* LDH A,($FF00+$cf) */
    /* 18:440c */     ctx->a = gb_read8(ctx, 0xffcf);
    /* ADD A,$02 */
    /* 18:440e */     gb_add8(ctx, 0x02);
    /* LD E,A */
    /* 18:4410 */     ctx->e = ctx->a;
    ctx->pc = 0x4411;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_4411:
    /* LD (HL+),A */
    /* 18:4411 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4411 */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 18:4412 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* LD (HL+),A */
    /* 18:4414 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4414 */     ctx->hl++;
    /* LD A,$85 */
    /* 18:4415 */     ctx->a = 0x85;
    ctx->pc = 0x4417;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4417:
    /* LD (HL+),A */
    /* 18:4417 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4417 */     ctx->hl++;
    /* XOR A */
    /* 18:4418 */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 18:4419 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4419 */     ctx->hl++;
    /* LD A,$04 */
    /* 18:441a */     ctx->a = 0x04;
    /* LD (HL+),A */
    /* 18:441c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:441c */     ctx->hl++;
    ctx->pc = 0x441d;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_441d:
    /* LD A,$7f */
    /* 18:441d */     ctx->a = 0x7f;
    /* LD (HL+),A */
    /* 18:441f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:441f */     ctx->hl++;
    /* LD (HL+),A */
    /* 18:4420 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4420 */     ctx->hl++;
    /* LD A,$06 */
    /* 18:4421 */     ctx->a = 0x06;
    /* LD (HL+),A */
    /* 18:4423 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4423 */     ctx->hl++;
    /* LD A,$0c */
    /* 18:4424 */     ctx->a = 0x0c;
    /* LD (HL+),A */
    /* 18:4426 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4426 */     ctx->hl++;
    /* LD A,E */
    /* 18:4427 */     ctx->a = ctx->e;
    /* LD (HL+),A */
    /* 18:4428 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4428 */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 18:4429 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* ADD A,$01 */
    /* 18:442b */     gb_add8(ctx, 0x01);
    /* LD (HL+),A */
    /* 18:442d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:442d */     ctx->hl++;
    /* LD A,$85 */
    /* 18:442e */     ctx->a = 0x85;
    /* LD (HL+),A */
    /* 18:4430 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4430 */     ctx->hl++;
    /* LD A,$01 */
    /* 18:4431 */     ctx->a = 0x01;
    /* LD (HL+),A */
    /* 18:4433 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4433 */     ctx->hl++;
    /* LD A,$7f */
    /* 18:4434 */     ctx->a = 0x7f;
    /* LD (HL+),A */
    /* 18:4436 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4436 */     ctx->hl++;
    /* LD (HL+),A */
    /* 18:4437 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4437 */     ctx->hl++;
    /* LD (HL+),A */
    /* 18:4438 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4438 */     ctx->hl++;
    /* LD (HL+),A */
    /* 18:4439 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4439 */     ctx->hl++;
    /* LD A,$0d */
    /* 18:443a */     ctx->a = 0x0d;
    /* LD (HL+),A */
    /* 18:443c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:443c */     ctx->hl++;
    /* LD A,E */
    /* 18:443d */     ctx->a = ctx->e;
    /* LD (HL+),A */
    /* 18:443e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:443e */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 18:443f */     ctx->a = gb_read8(ctx, 0xffd0);
    /* ADD A,$02 */
    /* 18:4441 */     gb_add8(ctx, 0x02);
    /* LD (HL+),A */
    /* 18:4443 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4443 */     ctx->hl++;
    /* LD A,$c5 */
    /* 18:4444 */     ctx->a = 0xc5;
    /* LD (HL+),A */
    /* 18:4446 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4446 */     ctx->hl++;
    /* LD A,$7f */
    /* 18:4447 */     ctx->a = 0x7f;
    /* LD (HL+),A */
    /* 18:4449 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4449 */     ctx->hl++;
    /* LD (HL),$00 */
    /* 18:444a */     gb_write8(ctx, ctx->hl, 0x00);
    /* RET */
    /* 18:444c */     gb_ret(ctx);
    gb_tick(ctx, 284);
    return;
}

/* Function at 18:4112 */
void func_18_4112(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4112: goto loc_4112;
        case 0x444d: goto loc_444d;
        case 0x4450: goto loc_4450;
        default: break;
    }

loc_4112:
    /* LD A,$38 */
    /* 18:4112 */     ctx->a = 0x38;
    /* LDH ($FF00+$ce),A */
    /* 18:4114 */     gb_write8(ctx, 0xffce, ctx->a);
    /* LD A,$08 */
    /* 18:4116 */     ctx->a = 0x08;
    /* LDH ($FF00+$cd),A */
    /* 18:4118 */     gb_write8(ctx, 0xffcd, ctx->a);
    /* JP $444d */
    /* 18:411a */     gb_tick(ctx, 16);
    ctx->pc = 0x444d; return;
loc_444d:
    /* CALL $287e */
    /* 18:444d */     gb_push16(ctx, 0x4450);
    ctx->pc = 0x287e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4450:
    /* LD A,$1b */
    /* 18:4450 */     ctx->a = 0x1b;
    /* LD ($d600),A */
    /* 18:4452 */     gb_write8(ctx, 0xd600, ctx->a);
    /* LD HL,$d601 */
    /* 18:4455 */     ctx->hl = 0xd601;
    /* LDH A,($FF00+$cf) */
    /* 18:4458 */     ctx->a = gb_read8(ctx, 0xffcf);
    /* ADD A,$02 */
    /* 18:445a */     gb_add8(ctx, 0x02);
    /* LD E,A */
    /* 18:445c */     ctx->e = ctx->a;
    /* LD (HL+),A */
    /* 18:445d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:445d */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 18:445e */     ctx->a = gb_read8(ctx, 0xffd0);
    /* ADD A,$03 */
    /* 18:4460 */     gb_add8(ctx, 0x03);
    /* LD (HL+),A */
    /* 18:4462 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4462 */     ctx->hl++;
    /* LD A,$c5 */
    /* 18:4463 */     ctx->a = 0xc5;
    /* LD (HL+),A */
    /* 18:4465 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4465 */     ctx->hl++;
    /* LD A,$7f */
    /* 18:4466 */     ctx->a = 0x7f;
    /* LD (HL+),A */
    /* 18:4468 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4468 */     ctx->hl++;
    /* LD A,E */
    /* 18:4469 */     ctx->a = ctx->e;
    /* LD (HL+),A */
    /* 18:446a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:446a */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 18:446b */     ctx->a = gb_read8(ctx, 0xffd0);
    /* ADD A,$04 */
    /* 18:446d */     gb_add8(ctx, 0x04);
    /* LD (HL+),A */
    /* 18:446f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:446f */     ctx->hl++;
    /* LD A,$85 */
    /* 18:4470 */     ctx->a = 0x85;
    /* LD (HL+),A */
    /* 18:4472 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4472 */     ctx->hl++;
    /* LD A,$02 */
    /* 18:4473 */     ctx->a = 0x02;
    /* LD (HL+),A */
    /* 18:4475 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4475 */     ctx->hl++;
    /* LD A,$7f */
    /* 18:4476 */     ctx->a = 0x7f;
    /* LD (HL+),A */
    /* 18:4478 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4478 */     ctx->hl++;
    /* LD (HL+),A */
    /* 18:4479 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4479 */     ctx->hl++;
    /* LD (HL+),A */
    /* 18:447a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:447a */     ctx->hl++;
    /* LD (HL+),A */
    /* 18:447b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:447b */     ctx->hl++;
    /* LD A,$0e */
    /* 18:447c */     ctx->a = 0x0e;
    /* LD (HL+),A */
    /* 18:447e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:447e */     ctx->hl++;
    /* LD A,E */
    /* 18:447f */     ctx->a = ctx->e;
    /* LD (HL+),A */
    /* 18:4480 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4480 */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 18:4481 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* ADD A,$05 */
    /* 18:4483 */     gb_add8(ctx, 0x05);
    /* LD (HL+),A */
    /* 18:4485 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4485 */     ctx->hl++;
    /* LD A,$85 */
    /* 18:4486 */     ctx->a = 0x85;
    /* LD (HL+),A */
    /* 18:4488 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4488 */     ctx->hl++;
    /* LD A,$03 */
    /* 18:4489 */     ctx->a = 0x03;
    /* LD (HL+),A */
    /* 18:448b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:448b */     ctx->hl++;
    /* LD A,$05 */
    /* 18:448c */     ctx->a = 0x05;
    /* LD (HL+),A */
    /* 18:448e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:448e */     ctx->hl++;
    /* LD A,$7f */
    /* 18:448f */     ctx->a = 0x7f;
    /* LD (HL+),A */
    /* 18:4491 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4491 */     ctx->hl++;
    /* LD (HL+),A */
    /* 18:4492 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4492 */     ctx->hl++;
    /* LD A,$07 */
    /* 18:4493 */     ctx->a = 0x07;
    /* LD (HL+),A */
    /* 18:4495 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4495 */     ctx->hl++;
    /* LD A,$0f */
    /* 18:4496 */     ctx->a = 0x0f;
    /* LD (HL+),A */
    /* 18:4498 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4498 */     ctx->hl++;
    /* LD (HL),$00 */
    /* 18:4499 */     gb_write8(ctx, ctx->hl, 0x00);
    /* RET */
    /* 18:449b */     gb_ret(ctx);
    gb_tick(ctx, 428);
    return;
}

/* Function at 18:419f */
void func_18_419f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x419f: goto loc_419f;
        case 0x41d9: goto loc_41d9;
        case 0x41e1: goto loc_41e1;
        case 0x41e9: goto loc_41e9;
        case 0x41f1: goto loc_41f1;
        case 0x41f9: goto loc_41f9;
        case 0x420f: goto loc_420f;
        case 0x4214: goto loc_4214;
        case 0x4219: goto loc_4219;
        case 0x4220: goto loc_4220;
        case 0x4228: goto loc_4228;
        case 0x4230: goto loc_4230;
        case 0x4240: goto loc_4240;
        default: break;
    }

loc_419f:
    /* LD BC,$0105 */
    /* 18:419f */     ctx->bc = 0x0105;
    /* INC B */
    /* 18:41a2 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD BC,$0105 */
    /* 18:41a3 */     ctx->bc = 0x0105;
    /* INC B */
    /* 18:41a6 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD BC,$0105 */
    /* 18:41a7 */     ctx->bc = 0x0105;
    /* INC B */
    /* 18:41aa */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD BC,$0105 */
    /* 18:41ab */     ctx->bc = 0x0105;
    /* INC B */
    /* 18:41ae */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD BC,$0505 */
    /* 18:41af */     ctx->bc = 0x0505;
    /* LD BC,$0101 */
    /* 18:41b2 */     ctx->bc = 0x0101;
    /* LD BC,$0105 */
    /* 18:41b5 */     ctx->bc = 0x0105;
    /* INC B */
    /* 18:41b8 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD BC,$0105 */
    /* 18:41b9 */     ctx->bc = 0x0105;
    /* INC B */
    /* 18:41bc */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD BC,$0105 */
    /* 18:41bd */     ctx->bc = 0x0105;
    /* INC B */
    /* 18:41c0 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD BC,$0105 */
    /* 18:41c1 */     ctx->bc = 0x0105;
    /* INC B */
    /* 18:41c4 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD BC,$0105 */
    /* 18:41c5 */     ctx->bc = 0x0105;
    /* INC B */
    /* 18:41c8 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 18:41c9 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 18:41ca */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 18:41cb */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD A,$02 */
    /* 18:41cc */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 18:41ce */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 18:41d0 */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD A,($d211) */
    /* 18:41d3 */     ctx->a = gb_read8(ctx, 0xd211);
    /* AND A */
    /* 18:41d6 */     gb_and8(ctx, ctx->a);
    /* JR NZ,32 */
    /* 18:41d7 */     if (!ctx->f_z) {
        ctx->pc = 0x41f9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41d9;
    gb_tick(ctx, 244);
    if (ctx->stopped) return;
loc_41d9:
    /* LD A,($d210) */
    /* 18:41d9 */     ctx->a = gb_read8(ctx, 0xd210);
    /* CP $00 */
    /* 18:41dc */     gb_cp8(ctx, 0x00);
    /* CALL Z,$4107 */
    /* 18:41de */     if (ctx->f_z) {
        gb_push16(ctx, 0x41e1);
        ctx->pc = 0x4107;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x41e1;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_41e1:
    /* LD A,($d210) */
    /* 18:41e1 */     ctx->a = gb_read8(ctx, 0xd210);
    /* CP $01 */
    /* 18:41e4 */     gb_cp8(ctx, 0x01);
    /* CALL Z,$4112 */
    /* 18:41e6 */     if (ctx->f_z) {
        gb_push16(ctx, 0x41e9);
        ctx->pc = 0x4112;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x41e9;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_41e9:
    /* LD A,($d210) */
    /* 18:41e9 */     ctx->a = gb_read8(ctx, 0xd210);
    /* CP $38 */
    /* 18:41ec */     gb_cp8(ctx, 0x38);
    /* CALL Z,$40f1 */
    /* 18:41ee */     if (ctx->f_z) {
        gb_push16(ctx, 0x41f1);
        ctx->pc = 0x40f1;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x41f1;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_41f1:
    /* LD A,($d210) */
    /* 18:41f1 */     ctx->a = gb_read8(ctx, 0xd210);
    /* CP $70 */
    /* 18:41f4 */     gb_cp8(ctx, 0x70);
    /* CALL Z,$40fc */
    /* 18:41f6 */     if (ctx->f_z) {
        gb_push16(ctx, 0x41f9);
        ctx->pc = 0x40fc;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x41f9;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_41f9:
    /* LD A,($d210) */
    /* 18:41f9 */     ctx->a = gb_read8(ctx, 0xd210);
    /* ADD A,$01 */
    /* 18:41fc */     gb_add8(ctx, 0x01);
    /* LD ($d210),A */
    /* 18:41fe */     gb_write8(ctx, 0xd210, ctx->a);
    /* LD E,A */
    /* 18:4201 */     ctx->e = ctx->a;
    /* LD A,($d211) */
    /* 18:4202 */     ctx->a = gb_read8(ctx, 0xd211);
    /* ADC A,$00 */
    /* 18:4205 */     gb_adc8(ctx, 0x00);
    /* LD ($d211),A */
    /* 18:4207 */     gb_write8(ctx, 0xd211, ctx->a);
    /* LD D,A */
    /* 18:420a */     ctx->d = ctx->a;
    /* CP $06 */
    /* 18:420b */     gb_cp8(ctx, 0x06);
    /* JR NZ,17 */
    /* 18:420d */     if (!ctx->f_z) {
        ctx->pc = 0x4220;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x420f;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_420f:
    /* LD A,E */
    /* 18:420f */     ctx->a = ctx->e;
    /* CP $20 */
    /* 18:4210 */     gb_cp8(ctx, 0x20);
    /* JR NZ,12 */
    /* 18:4212 */     if (!ctx->f_z) {
        ctx->pc = 0x4220;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4214;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4214:
    /* LD A,$dd */
    /* 18:4214 */     ctx->a = 0xdd;
    /* CALL $4087 */
    /* 18:4216 */     gb_push16(ctx, 0x4219);
    ctx->pc = 0x4087;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4219:
    /* XOR A */
    /* 18:4219 */     gb_xor8(ctx, ctx->a);
    /* LD ($c500),A */
    /* 18:421a */     gb_write8(ctx, 0xc500, ctx->a);
    /* JP $3b09 */
    /* 18:421d */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_4220:
    /* LD A,($d212) */
    /* 18:4220 */     ctx->a = gb_read8(ctx, 0xd212);
    /* INC A */
    /* 18:4223 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP $1c */
    /* 18:4224 */     gb_cp8(ctx, 0x1c);
    /* JR NZ,8 */
    /* 18:4226 */     if (!ctx->f_z) {
        ctx->pc = 0x4230;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4228;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4228:
    /* LD A,($d213) */
    /* 18:4228 */     ctx->a = gb_read8(ctx, 0xd213);
    /* INC A */
    /* 18:422b */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($d213),A */
    /* 18:422c */     gb_write8(ctx, 0xd213, ctx->a);
    /* XOR A */
    /* 18:422f */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x4230;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4230:
    /* LD ($d212),A */
    /* 18:4230 */     gb_write8(ctx, 0xd212, ctx->a);
    /* LD A,($d213) */
    /* 18:4233 */     ctx->a = gb_read8(ctx, 0xd213);
    /* LD E,A */
    /* 18:4236 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:4237 */     ctx->d = ctx->b;
    /* LD HL,$411e */
    /* 18:4238 */     ctx->hl = 0x411e;
    /* ADD HL,DE */
    /* 18:423b */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:423c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $3b03 */
    /* 18:423d */     gb_push16(ctx, 0x4240);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    return;
loc_4240:
    /* LD HL,$4158 */
    /* 18:4240 */     ctx->hl = 0x4158;
    /* ADD HL,DE */
    /* 18:4243 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:4244 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($c3b1),A */
    /* 18:4245 */     gb_write8(ctx, 0xc3b1, ctx->a);
    /* LD HL,$4192 */
    /* 18:4248 */     ctx->hl = 0x4192;
    /* ADD HL,DE */
    /* 18:424b */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:424c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($c3b2),A */
    /* 18:424d */     gb_write8(ctx, 0xc3b2, ctx->a);
    /* RET */
    /* 18:4250 */     gb_ret(ctx);
    gb_tick(ctx, 104);
    return;
}

/* Function at 18:4251 */
void func_18_4251(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x407c: goto loc_407c;
        case 0x4251: goto loc_4251;
        case 0x4257: goto loc_4257;
        case 0x425d: goto loc_425d;
        case 0x4267: goto loc_4267;
        default: break;
    }

loc_407c:
    /* LDH A,($FF00+$e7) */
    /* 18:407c */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 18:407e */     gb_rra(ctx);
    /* RRA */
    /* 18:407f */     gb_rra(ctx);
    /* RRA */
    /* 18:4080 */     gb_rra(ctx);
    /* RRA */
    /* 18:4081 */     gb_rra(ctx);
    /* AND $01 */
    /* 18:4082 */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 18:4084 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_4251:
    /* LD A,($c19f) */
    /* 18:4251 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 18:4254 */     gb_and8(ctx, ctx->a);
    /* JR NZ,16 */
    /* 18:4255 */     if (!ctx->f_z) {
        ctx->pc = 0x4267;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4257;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4257:
    /* LD ($d215),A */
    /* 18:4257 */     gb_write8(ctx, 0xd215, ctx->a);
    /* CALL $0c01 */
    /* 18:425a */     gb_push16(ctx, 0x425d);
    ctx->pc = 0xc01;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_425d:
    /* LD (HL),$70 */
    /* 18:425d */     gb_write8(ctx, ctx->hl, 0x70);
    /* LD A,$10 */
    /* 18:425f */     ctx->a = 0x10;
    /* LD ($d368),A */
    /* 18:4261 */     gb_write8(ctx, 0xd368, ctx->a);
    /* CALL $3b09 */
    /* 18:4264 */     gb_push16(ctx, 0x4267);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_4267:
    /* JP $407c */
    /* 18:4267 */     gb_tick(ctx, 16);
    ctx->pc = 0x407c; return;
}

/* Function at 18:426a */
void func_18_426a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x407c: goto loc_407c;
        case 0x426a: goto loc_426a;
        case 0x426d: goto loc_426d;
        case 0x426f: goto loc_426f;
        case 0x427c: goto loc_427c;
        case 0x4280: goto loc_4280;
        case 0x4286: goto loc_4286;
        case 0x42a1: goto loc_42a1;
        default: break;
    }

loc_407c:
    /* LDH A,($FF00+$e7) */
    /* 18:407c */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 18:407e */     gb_rra(ctx);
    /* RRA */
    /* 18:407f */     gb_rra(ctx);
    /* RRA */
    /* 18:4080 */     gb_rra(ctx);
    /* RRA */
    /* 18:4081 */     gb_rra(ctx);
    /* AND $01 */
    /* 18:4082 */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 18:4084 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_426a:
    /* CALL $0c01 */
    /* 18:426a */     gb_push16(ctx, 0x426d);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_426d:
    /* JR NZ,13 */
    /* 18:426d */     if (!ctx->f_z) {
        ctx->pc = 0x427c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x426f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_426f:
    /* LD A,$02 */
    /* 18:426f */     ctx->a = 0x02;
    /* LD ($db4a),A */
    /* 18:4271 */     gb_write8(ctx, 0xdb4a, ctx->a);
    /* LD HL,$db49 */
    /* 18:4274 */     ctx->hl = 0xdb49;
    /* SET n,(HL) */
    /* 18:4277 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 0));
    /* JP $3b09 */
    /* 18:4279 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_427c:
    /* CP $08 */
    /* 18:427c */     gb_cp8(ctx, 0x08);
    /* JR NZ,6 */
    /* 18:427e */     if (!ctx->f_z) {
        ctx->pc = 0x4286;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4280;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4280:
    /* DEC (HL) */
    /* 18:4280 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,$df */
    /* 18:4281 */     ctx->a = 0xdf;
    /* CALL $4087 */
    /* 18:4283 */     gb_push16(ctx, 0x4286);
    ctx->pc = 0x4087;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4286:
    /* LD A,$6c */
    /* 18:4286 */     ctx->a = 0x6c;
    /* LDH ($FF00+$9d),A */
    /* 18:4288 */     gb_write8(ctx, 0xff9d, ctx->a);
    /* LD A,$02 */
    /* 18:428a */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 18:428c */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LDH A,($FF00+$98) */
    /* 18:428e */     ctx->a = gb_read8(ctx, 0xff98);
    /* LDH ($FF00+$ee),A */
    /* 18:4290 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 18:4292 */     ctx->a = gb_read8(ctx, 0xff99);
    /* SUB $0c */
    /* 18:4294 */     gb_sub8(ctx, 0x0c);
    /* LDH ($FF00+$ec),A */
    /* 18:4296 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD DE,$4751 */
    /* 18:4298 */     ctx->de = 0x4751;
    /* XOR A */
    /* 18:429b */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$f1),A */
    /* 18:429c */     gb_write8(ctx, 0xfff1, ctx->a);
    /* CALL $3c6e */
    /* 18:429e */     gb_push16(ctx, 0x42a1);
    ctx->pc = 0x3c6e;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
    return;
loc_42a1:
    /* JP $407c */
    /* 18:42a1 */     gb_tick(ctx, 16);
    ctx->pc = 0x407c; return;
}

/* Function at 18:42a4 */
void func_18_42a4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x407c: goto loc_407c;
        case 0x42a4: goto loc_42a4;
        case 0x42aa: goto loc_42aa;
        case 0x42b0: goto loc_42b0;
        case 0x42b1: goto loc_42b1;
        case 0x42b6: goto loc_42b6;
        default: break;
    }

loc_407c:
    /* LDH A,($FF00+$e7) */
    /* 18:407c */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 18:407e */     gb_rra(ctx);
    /* RRA */
    /* 18:407f */     gb_rra(ctx);
    /* RRA */
    /* 18:4080 */     gb_rra(ctx);
    /* RRA */
    /* 18:4081 */     gb_rra(ctx);
    /* AND $01 */
    /* 18:4082 */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 18:4084 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_42a4:
    /* LD A,($c19f) */
    /* 18:42a4 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 18:42a7 */     gb_and8(ctx, ctx->a);
    /* JR NZ,12 */
    /* 18:42a8 */     if (!ctx->f_z) {
        ctx->pc = 0x42b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x42aa;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_42aa:
    /* LD ($c167),A */
    /* 18:42aa */     gb_write8(ctx, 0xc167, ctx->a);
    /* CALL $3b09 */
    /* 18:42ad */     gb_push16(ctx, 0x42b0);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_42b0:
    /* LD (HL),B */
    /* 18:42b0 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x42b1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_42b1:
    /* LD A,$e0 */
    /* 18:42b1 */     ctx->a = 0xe0;
    /* CALL $4087 */
    /* 18:42b3 */     gb_push16(ctx, 0x42b6);
    ctx->pc = 0x4087;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_42b6:
    /* JP $407c */
    /* 18:42b6 */     gb_tick(ctx, 16);
    ctx->pc = 0x407c; return;
}

/* Function at 18:42be */
void func_18_42be(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x42be: goto loc_42be;
        case 0x432e: goto loc_432e;
        case 0x4336: goto loc_4336;
        case 0x4346: goto loc_4346;
        case 0x43a0: goto loc_43a0;
        case 0x43ac: goto loc_43ac;
        case 0x43ad: goto loc_43ad;
        case 0x43b3: goto loc_43b3;
        case 0x43b7: goto loc_43b7;
        case 0x43b8: goto loc_43b8;
        case 0x43bb: goto loc_43bb;
        case 0x43c1: goto loc_43c1;
        case 0x43c3: goto loc_43c3;
        case 0x43c7: goto loc_43c7;
        case 0x43cc: goto loc_43cc;
        case 0x43d7: goto loc_43d7;
        case 0x43df: goto loc_43df;
        case 0x43e2: goto loc_43e2;
        case 0x43e8: goto loc_43e8;
        case 0x43ee: goto loc_43ee;
        case 0x4411: goto loc_4411;
        case 0x4417: goto loc_4417;
        case 0x441d: goto loc_441d;
        default: break;
    }

loc_42be:
    /* LD ($0062),SP */
    /* 18:42be */     gb_write16(ctx, 0x0062, ctx->sp);
    /* NOP */
    /* 18:42c1 */     /* NOP */
    /* STOP */
    /* 18:42c2 */     gb_stop(ctx);
    /* NOP */
    /* 18:42c4 */     /* NOP */
    /* NOP */
    /* 18:42c5 */     /* NOP */
    /* JR 102 */
    /* 18:42c6 */     gb_tick(ctx, 12);
    ctx->pc = 0x432e; return;
loc_432e:
    /* LD ($206c),SP */
    /* 18:432e */     gb_write16(ctx, 0x206c, ctx->sp);
    /* STOP */
    /* 18:4331 */     gb_stop(ctx);
    /* LD L,D */
    /* 18:4333 */     ctx->l = ctx->d;
    /* JR NZ,16 */
    /* 18:4334 */     if (!ctx->f_z) {
        ctx->pc = 0x4346;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4336;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4336:
    /* JR 104 */
    /* 18:4336 */     gb_tick(ctx, 12);
    ctx->pc = 0x43a0; return;
loc_4346:
    /* JR 112 */
    /* 18:4346 */     gb_tick(ctx, 12);
    ctx->pc = 0x43b8; return;
loc_43a0:
    /* LD HL,$c3d0 */
    /* 18:43a0 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 18:43a3 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 18:43a4 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 18:43a5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD E,$00 */
    /* 18:43a6 */     ctx->e = 0x00;
    /* AND $30 */
    /* 18:43a8 */     gb_and8(ctx, 0x30);
    /* JR Z,1 */
    /* 18:43aa */     if (ctx->f_z) {
        ctx->pc = 0x43ad;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x43ac;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_43ac:
    /* INC E */
    /* 18:43ac */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x43ad;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_43ad:
    /* LD A,E */
    /* 18:43ad */     ctx->a = ctx->e;
    /* JP $3b03 */
    /* 18:43ae */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_43b3:
    /* NOP */
    /* 18:43b3 */     /* NOP */
    /* LD E,B */
    /* 18:43b4 */     ctx->e = ctx->b;
    /* JR NZ,90 */
    /* 18:43b5 */     if (!ctx->f_z) {
        ctx->pc = 0x4411;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43b7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_43b7:
    /* NOP */
    /* 18:43b7 */     /* NOP */
    ctx->pc = 0x43b8;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_43b8:
    /* LD E,D */
    /* 18:43b8 */     ctx->e = ctx->d;
    /* JR NZ,92 */
    /* 18:43b9 */     if (!ctx->f_z) {
        ctx->pc = 0x4417;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43bb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_43bb:
    /* NOP */
    /* 18:43bb */     /* NOP */
    /* LD E,(HL) */
    /* 18:43bc */     ctx->e = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 18:43bd */     /* NOP */
    /* LD E,(HL) */
    /* 18:43be */     ctx->e = gb_read8(ctx, ctx->hl);
    /* JR NZ,92 */
    /* 18:43bf */     if (!ctx->f_z) {
        ctx->pc = 0x441d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43c1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_43c1:
    /* JR NZ,-16 */
    /* 18:43c1 */     if (!ctx->f_z) {
        ctx->pc = 0x43b3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43c3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_43c3:
    /* NOP */
    /* 18:43c3 */     /* NOP */
    /* LD D,B */
    /* 18:43c4 */     ctx->d = ctx->b;
    /* NOP */
    /* 18:43c5 */     /* NOP */
    /* LDH A,($FF00+$08) */
    /* 18:43c6 */     ctx->a = gb_read8(ctx, 0xff08);
    /* LD D,D */
    /* 18:43c8 */     ctx->d = ctx->d;
    /* NOP */
    /* 18:43c9 */     /* NOP */
    /* NOP */
    /* 18:43ca */     /* NOP */
    /* NOP */
    /* 18:43cb */     /* NOP */
    ctx->pc = 0x43cc;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    goto loc_43cc; /* fallthrough */
loc_43c7:
    /* LD ($0052),SP */
    /* 18:43c7 */     gb_write16(ctx, 0x0052, ctx->sp);
    /* NOP */
    /* 18:43ca */     /* NOP */
    /* NOP */
    /* 18:43cb */     /* NOP */
    ctx->pc = 0x43cc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_43cc:
    /* LD D,H */
    /* 18:43cc */     ctx->d = ctx->h;
    /* NOP */
    /* 18:43cd */     /* NOP */
    /* NOP */
    /* 18:43ce */     /* NOP */
    /* LD ($0056),SP */
    /* 18:43cf */     gb_write16(ctx, 0x0056, ctx->sp);
    /* LDH A,($FF00+$00) */
    /* 18:43d2 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LD D,D */
    /* 18:43d4 */     ctx->d = ctx->d;
    /* JR NZ,-16 */
    /* 18:43d5 */     if (!ctx->f_z) {
        ctx->pc = 0x43c7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43d7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_43d7:
    /* LD ($2050),SP */
    /* 18:43d7 */     gb_write16(ctx, 0x2050, ctx->sp);
    /* NOP */
    /* 18:43da */     /* NOP */
    /* NOP */
    /* 18:43db */     /* NOP */
    /* LD D,(HL) */
    /* 18:43dc */     ctx->d = gb_read8(ctx, ctx->hl);
    /* JR NZ,0 */
    /* 18:43dd */     if (!ctx->f_z) {
        ctx->pc = 0x43df;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43df;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_43df:
    /* LD ($2054),SP */
    /* 18:43df */     gb_write16(ctx, 0x2054, ctx->sp);
    ctx->pc = 0x43e2;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_43e2:
    /* LDH A,($FF00+$f1) */
    /* 18:43e2 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* CP $04 */
    /* 18:43e4 */     gb_cp8(ctx, 0x04);
    /* JR NC,6 */
    /* 18:43e6 */     if (!ctx->f_c) {
        ctx->pc = 0x43ee;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x43e8;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_43e8:
    /* LD DE,$43b2 */
    /* 18:43e8 */     ctx->de = 0x43b2;
    /* JP $3bb7 */
    /* 18:43eb */     gb_tick(ctx, 16);
    ctx->pc = 0x3bb7; return;
loc_43ee:
    /* SUB $04 */
    /* 18:43ee */     gb_sub8(ctx, 0x04);
    /* RLA */
    /* 18:43f0 */     gb_rla(ctx);
    /* RLA */
    /* 18:43f1 */     gb_rla(ctx);
    /* RLA */
    /* 18:43f2 */     gb_rla(ctx);
    /* RLA */
    /* 18:43f3 */     gb_rla(ctx);
    /* AND $f0 */
    /* 18:43f4 */     gb_and8(ctx, 0xf0);
    /* LD E,A */
    /* 18:43f6 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:43f7 */     ctx->d = ctx->b;
    /* LD HL,$43c2 */
    /* 18:43f8 */     ctx->hl = 0x43c2;
    /* ADD HL,DE */
    /* 18:43fb */     gb_add16(ctx, ctx->de);
    /* LD C,$04 */
    /* 18:43fc */     ctx->c = 0x04;
    /* JP $3cdd */
    /* 18:43fe */     gb_tick(ctx, 16);
    ctx->pc = 0x3cdd; return;
loc_4411:
    /* LD (HL+),A */
    /* 18:4411 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4411 */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 18:4412 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* LD (HL+),A */
    /* 18:4414 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4414 */     ctx->hl++;
    /* LD A,$85 */
    /* 18:4415 */     ctx->a = 0x85;
    ctx->pc = 0x4417;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4417:
    /* LD (HL+),A */
    /* 18:4417 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4417 */     ctx->hl++;
    /* XOR A */
    /* 18:4418 */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 18:4419 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4419 */     ctx->hl++;
    /* LD A,$04 */
    /* 18:441a */     ctx->a = 0x04;
    /* LD (HL+),A */
    /* 18:441c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:441c */     ctx->hl++;
    ctx->pc = 0x441d;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_441d:
    /* LD A,$7f */
    /* 18:441d */     ctx->a = 0x7f;
    /* LD (HL+),A */
    /* 18:441f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:441f */     ctx->hl++;
    /* LD (HL+),A */
    /* 18:4420 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4420 */     ctx->hl++;
    /* LD A,$06 */
    /* 18:4421 */     ctx->a = 0x06;
    /* LD (HL+),A */
    /* 18:4423 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4423 */     ctx->hl++;
    /* LD A,$0c */
    /* 18:4424 */     ctx->a = 0x0c;
    /* LD (HL+),A */
    /* 18:4426 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4426 */     ctx->hl++;
    /* LD A,E */
    /* 18:4427 */     ctx->a = ctx->e;
    /* LD (HL+),A */
    /* 18:4428 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4428 */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 18:4429 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* ADD A,$01 */
    /* 18:442b */     gb_add8(ctx, 0x01);
    /* LD (HL+),A */
    /* 18:442d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:442d */     ctx->hl++;
    /* LD A,$85 */
    /* 18:442e */     ctx->a = 0x85;
    /* LD (HL+),A */
    /* 18:4430 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4430 */     ctx->hl++;
    /* LD A,$01 */
    /* 18:4431 */     ctx->a = 0x01;
    /* LD (HL+),A */
    /* 18:4433 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4433 */     ctx->hl++;
    /* LD A,$7f */
    /* 18:4434 */     ctx->a = 0x7f;
    /* LD (HL+),A */
    /* 18:4436 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4436 */     ctx->hl++;
    /* LD (HL+),A */
    /* 18:4437 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4437 */     ctx->hl++;
    /* LD (HL+),A */
    /* 18:4438 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4438 */     ctx->hl++;
    /* LD (HL+),A */
    /* 18:4439 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4439 */     ctx->hl++;
    /* LD A,$0d */
    /* 18:443a */     ctx->a = 0x0d;
    /* LD (HL+),A */
    /* 18:443c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:443c */     ctx->hl++;
    /* LD A,E */
    /* 18:443d */     ctx->a = ctx->e;
    /* LD (HL+),A */
    /* 18:443e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:443e */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 18:443f */     ctx->a = gb_read8(ctx, 0xffd0);
    /* ADD A,$02 */
    /* 18:4441 */     gb_add8(ctx, 0x02);
    /* LD (HL+),A */
    /* 18:4443 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4443 */     ctx->hl++;
    /* LD A,$c5 */
    /* 18:4444 */     ctx->a = 0xc5;
    /* LD (HL+),A */
    /* 18:4446 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4446 */     ctx->hl++;
    /* LD A,$7f */
    /* 18:4447 */     ctx->a = 0x7f;
    /* LD (HL+),A */
    /* 18:4449 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4449 */     ctx->hl++;
    /* LD (HL),$00 */
    /* 18:444a */     gb_write8(ctx, ctx->hl, 0x00);
    /* RET */
    /* 18:444c */     gb_ret(ctx);
    gb_tick(ctx, 284);
    return;
}

/* Function at 18:42de */
void func_18_42de(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x42de: goto loc_42de;
        case 0x435e: goto loc_435e;
        case 0x436d: goto loc_436d;
        default: break;
    }

loc_42de:
    /* LD ($0072),SP */
    /* 18:42de */     gb_write16(ctx, 0x0072, ctx->sp);
    /* NOP */
    /* 18:42e1 */     /* NOP */
    /* STOP */
    /* 18:42e2 */     gb_stop(ctx);
    /* NOP */
    /* 18:42e4 */     /* NOP */
    /* NOP */
    /* 18:42e5 */     /* NOP */
    /* JR 118 */
    /* 18:42e6 */     gb_tick(ctx, 12);
    ctx->pc = 0x435e; return;
loc_435e:
    /* RLA */
    /* 18:435e */     gb_rla(ctx);
    /* RLA */
    /* 18:435f */     gb_rla(ctx);
    /* AND $e0 */
    /* 18:4360 */     gb_and8(ctx, 0xe0);
    /* LD E,A */
    /* 18:4362 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:4363 */     ctx->d = ctx->b;
    /* LD HL,$42b9 */
    /* 18:4364 */     ctx->hl = 0x42b9;
    /* ADD HL,DE */
    /* 18:4367 */     gb_add16(ctx, ctx->de);
    /* LD C,$08 */
    /* 18:4368 */     ctx->c = 0x08;
    /* CALL $3cdd */
    /* 18:436a */     gb_push16(ctx, 0x436d);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_436d:
    /* LD A,$04 */
    /* 18:436d */     ctx->a = 0x04;
    /* JP $3d97 */
    /* 18:436f */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
}

/* Function at 18:42fe */
void func_18_42fe(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x42fe: goto loc_42fe;
        case 0x4386: goto loc_4386;
        case 0x4387: goto loc_4387;
        case 0x438a: goto loc_438a;
        case 0x4391: goto loc_4391;
        case 0x4399: goto loc_4399;
        case 0x43a0: goto loc_43a0;
        case 0x43ac: goto loc_43ac;
        case 0x43ad: goto loc_43ad;
        case 0x43b1: goto loc_43b1;
        default: break;
    }

loc_42fe:
    /* LD ($007a),SP */
    /* 18:42fe */     gb_write16(ctx, 0x007a, ctx->sp);
    /* NOP */
    /* 18:4301 */     /* NOP */
    /* STOP */
    /* 18:4302 */     gb_stop(ctx);
    /* NOP */
    /* 18:4304 */     /* NOP */
    /* NOP */
    /* 18:4305 */     /* NOP */
    /* JR 126 */
    /* 18:4306 */     gb_tick(ctx, 12);
    ctx->pc = 0x4386; return;
loc_4386:
    /* LD A,L */
    /* 18:4386 */     ctx->a = ctx->l;
    ctx->pc = 0x4387;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4387:
    /* LDH A,($FF00+$f0) */
    /* 18:4387 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 18:4389 */     gb_push16(ctx, 0x438a);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_438a:
    /* ADC A,(HL) */
    /* 18:438a */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD B,E */
    /* 18:438b */     ctx->b = ctx->e;
    /* SBC A,C */
    /* 18:438c */     gb_sbc8(ctx, ctx->c);
    /* LD B,E */
    /* 18:438d */     ctx->b = ctx->e;
    /* CALL $2804 */
    /* 18:438e */     gb_push16(ctx, 0x4391);
    ctx->pc = 0x2804;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4391:
    /* LD HL,$c3d0 */
    /* 18:4391 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 18:4394 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 18:4395 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3b09 */
    /* 18:4396 */     gb_push16(ctx, 0x4399);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_4399:
    /* LD A,($d215) */
    /* 18:4399 */     ctx->a = gb_read8(ctx, 0xd215);
    /* AND A */
    /* 18:439c */     gb_and8(ctx, ctx->a);
    /* JP NZ,$43b1 */
    /* 18:439d */     if (!ctx->f_z) {
        ctx->pc = 0x43b1;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43a0;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_43a0:
    /* LD HL,$c3d0 */
    /* 18:43a0 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 18:43a3 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 18:43a4 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 18:43a5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD E,$00 */
    /* 18:43a6 */     ctx->e = 0x00;
    /* AND $30 */
    /* 18:43a8 */     gb_and8(ctx, 0x30);
    /* JR Z,1 */
    /* 18:43aa */     if (ctx->f_z) {
        ctx->pc = 0x43ad;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x43ac;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_43ac:
    /* INC E */
    /* 18:43ac */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x43ad;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_43ad:
    /* LD A,E */
    /* 18:43ad */     ctx->a = ctx->e;
    /* JP $3b03 */
    /* 18:43ae */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_43b1:
    /* RET */
    /* 18:43b1 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 18:4315 */
void func_18_4315(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4315: goto loc_4315;
        case 0x431e: goto loc_431e;
        case 0x4326: goto loc_4326;
        case 0x43a0: goto loc_43a0;
        case 0x43ac: goto loc_43ac;
        case 0x43ad: goto loc_43ad;
        default: break;
    }

loc_4315:
    /* STOP */
    /* 18:4315 */     gb_stop(ctx);
    /* LD L,(HL) */
    /* 18:4317 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 18:4318 */     /* NOP */
    /* NOP */
    /* 18:4319 */     /* NOP */
    /* NOP */
    /* 18:431a */     /* NOP */
    /* LD A,(HL) */
    /* 18:431b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JR NZ,0 */
    /* 18:431c */     if (!ctx->f_z) {
        ctx->pc = 0x431e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x431e;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_431e:
    /* LD ($207c),SP */
    /* 18:431e */     gb_write16(ctx, 0x207c, ctx->sp);
    /* NOP */
    /* 18:4321 */     /* NOP */
    /* STOP */
    /* 18:4322 */     gb_stop(ctx);
    /* JR NZ,0 */
    /* 18:4324 */     if (!ctx->f_z) {
        ctx->pc = 0x4326;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4326;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4326:
    /* JR 120 */
    /* 18:4326 */     gb_tick(ctx, 12);
    ctx->pc = 0x43a0; return;
loc_43a0:
    /* LD HL,$c3d0 */
    /* 18:43a0 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 18:43a3 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 18:43a4 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 18:43a5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD E,$00 */
    /* 18:43a6 */     ctx->e = 0x00;
    /* AND $30 */
    /* 18:43a8 */     gb_and8(ctx, 0x30);
    /* JR Z,1 */
    /* 18:43aa */     if (ctx->f_z) {
        ctx->pc = 0x43ad;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x43ac;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_43ac:
    /* INC E */
    /* 18:43ac */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x43ad;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_43ad:
    /* LD A,E */
    /* 18:43ad */     ctx->a = ctx->e;
    /* JP $3b03 */
    /* 18:43ae */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 18:4328 */
void func_18_4328(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4328: goto loc_4328;
        case 0x432a: goto loc_432a;
        case 0x432e: goto loc_432e;
        case 0x4336: goto loc_4336;
        case 0x433a: goto loc_433a;
        case 0x433e: goto loc_433e;
        case 0x4346: goto loc_4346;
        case 0x43a0: goto loc_43a0;
        case 0x43ac: goto loc_43ac;
        case 0x43ad: goto loc_43ad;
        case 0x43b3: goto loc_43b3;
        case 0x43b7: goto loc_43b7;
        case 0x43b8: goto loc_43b8;
        case 0x43bb: goto loc_43bb;
        case 0x43c1: goto loc_43c1;
        case 0x43c3: goto loc_43c3;
        case 0x43c7: goto loc_43c7;
        case 0x43cc: goto loc_43cc;
        case 0x43d7: goto loc_43d7;
        case 0x43df: goto loc_43df;
        case 0x43e2: goto loc_43e2;
        case 0x43e8: goto loc_43e8;
        case 0x43ee: goto loc_43ee;
        case 0x4411: goto loc_4411;
        case 0x4417: goto loc_4417;
        case 0x441d: goto loc_441d;
        default: break;
    }

loc_4328:
    /* JR NZ,16 */
    /* 18:4328 */     if (!ctx->f_z) {
        ctx->pc = 0x433a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x432a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_432a:
    /* NOP */
    /* 18:432a */     /* NOP */
    /* LD L,(HL) */
    /* 18:432b */     ctx->l = gb_read8(ctx, ctx->hl);
    /* JR NZ,16 */
    /* 18:432c */     if (!ctx->f_z) {
        ctx->pc = 0x433e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x432e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_432e:
    /* LD ($206c),SP */
    /* 18:432e */     gb_write16(ctx, 0x206c, ctx->sp);
    /* STOP */
    /* 18:4331 */     gb_stop(ctx);
    /* LD L,D */
    /* 18:4333 */     ctx->l = ctx->d;
    /* JR NZ,16 */
    /* 18:4334 */     if (!ctx->f_z) {
        ctx->pc = 0x4346;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4336;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4336:
    /* JR 104 */
    /* 18:4336 */     gb_tick(ctx, 12);
    ctx->pc = 0x43a0; return;
loc_433a:
    /* NOP */
    /* 18:433a */     /* NOP */
    /* HALT */
    /* 18:433b */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x433c;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x433c;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* JR NZ,0 */
    /* 18:433c */     if (!ctx->f_z) {
        ctx->pc = 0x433e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x433e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_433e:
    /* LD ($2074),SP */
    /* 18:433e */     gb_write16(ctx, 0x2074, ctx->sp);
    /* NOP */
    /* 18:4341 */     /* NOP */
    /* STOP */
    /* 18:4342 */     gb_stop(ctx);
    /* JR NZ,0 */
    /* 18:4344 */     if (!ctx->f_z) {
        ctx->pc = 0x4346;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4346;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4346:
    /* JR 112 */
    /* 18:4346 */     gb_tick(ctx, 12);
    ctx->pc = 0x43b8; return;
loc_43a0:
    /* LD HL,$c3d0 */
    /* 18:43a0 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 18:43a3 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 18:43a4 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 18:43a5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD E,$00 */
    /* 18:43a6 */     ctx->e = 0x00;
    /* AND $30 */
    /* 18:43a8 */     gb_and8(ctx, 0x30);
    /* JR Z,1 */
    /* 18:43aa */     if (ctx->f_z) {
        ctx->pc = 0x43ad;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x43ac;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_43ac:
    /* INC E */
    /* 18:43ac */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x43ad;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_43ad:
    /* LD A,E */
    /* 18:43ad */     ctx->a = ctx->e;
    /* JP $3b03 */
    /* 18:43ae */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_43b3:
    /* NOP */
    /* 18:43b3 */     /* NOP */
    /* LD E,B */
    /* 18:43b4 */     ctx->e = ctx->b;
    /* JR NZ,90 */
    /* 18:43b5 */     if (!ctx->f_z) {
        ctx->pc = 0x4411;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43b7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_43b7:
    /* NOP */
    /* 18:43b7 */     /* NOP */
    ctx->pc = 0x43b8;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_43b8:
    /* LD E,D */
    /* 18:43b8 */     ctx->e = ctx->d;
    /* JR NZ,92 */
    /* 18:43b9 */     if (!ctx->f_z) {
        ctx->pc = 0x4417;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43bb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_43bb:
    /* NOP */
    /* 18:43bb */     /* NOP */
    /* LD E,(HL) */
    /* 18:43bc */     ctx->e = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 18:43bd */     /* NOP */
    /* LD E,(HL) */
    /* 18:43be */     ctx->e = gb_read8(ctx, ctx->hl);
    /* JR NZ,92 */
    /* 18:43bf */     if (!ctx->f_z) {
        ctx->pc = 0x441d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43c1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_43c1:
    /* JR NZ,-16 */
    /* 18:43c1 */     if (!ctx->f_z) {
        ctx->pc = 0x43b3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43c3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_43c3:
    /* NOP */
    /* 18:43c3 */     /* NOP */
    /* LD D,B */
    /* 18:43c4 */     ctx->d = ctx->b;
    /* NOP */
    /* 18:43c5 */     /* NOP */
    /* LDH A,($FF00+$08) */
    /* 18:43c6 */     ctx->a = gb_read8(ctx, 0xff08);
    /* LD D,D */
    /* 18:43c8 */     ctx->d = ctx->d;
    /* NOP */
    /* 18:43c9 */     /* NOP */
    /* NOP */
    /* 18:43ca */     /* NOP */
    /* NOP */
    /* 18:43cb */     /* NOP */
    ctx->pc = 0x43cc;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    goto loc_43cc; /* fallthrough */
loc_43c7:
    /* LD ($0052),SP */
    /* 18:43c7 */     gb_write16(ctx, 0x0052, ctx->sp);
    /* NOP */
    /* 18:43ca */     /* NOP */
    /* NOP */
    /* 18:43cb */     /* NOP */
    ctx->pc = 0x43cc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_43cc:
    /* LD D,H */
    /* 18:43cc */     ctx->d = ctx->h;
    /* NOP */
    /* 18:43cd */     /* NOP */
    /* NOP */
    /* 18:43ce */     /* NOP */
    /* LD ($0056),SP */
    /* 18:43cf */     gb_write16(ctx, 0x0056, ctx->sp);
    /* LDH A,($FF00+$00) */
    /* 18:43d2 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LD D,D */
    /* 18:43d4 */     ctx->d = ctx->d;
    /* JR NZ,-16 */
    /* 18:43d5 */     if (!ctx->f_z) {
        ctx->pc = 0x43c7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43d7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_43d7:
    /* LD ($2050),SP */
    /* 18:43d7 */     gb_write16(ctx, 0x2050, ctx->sp);
    /* NOP */
    /* 18:43da */     /* NOP */
    /* NOP */
    /* 18:43db */     /* NOP */
    /* LD D,(HL) */
    /* 18:43dc */     ctx->d = gb_read8(ctx, ctx->hl);
    /* JR NZ,0 */
    /* 18:43dd */     if (!ctx->f_z) {
        ctx->pc = 0x43df;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43df;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_43df:
    /* LD ($2054),SP */
    /* 18:43df */     gb_write16(ctx, 0x2054, ctx->sp);
    ctx->pc = 0x43e2;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_43e2:
    /* LDH A,($FF00+$f1) */
    /* 18:43e2 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* CP $04 */
    /* 18:43e4 */     gb_cp8(ctx, 0x04);
    /* JR NC,6 */
    /* 18:43e6 */     if (!ctx->f_c) {
        ctx->pc = 0x43ee;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x43e8;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_43e8:
    /* LD DE,$43b2 */
    /* 18:43e8 */     ctx->de = 0x43b2;
    /* JP $3bb7 */
    /* 18:43eb */     gb_tick(ctx, 16);
    ctx->pc = 0x3bb7; return;
loc_43ee:
    /* SUB $04 */
    /* 18:43ee */     gb_sub8(ctx, 0x04);
    /* RLA */
    /* 18:43f0 */     gb_rla(ctx);
    /* RLA */
    /* 18:43f1 */     gb_rla(ctx);
    /* RLA */
    /* 18:43f2 */     gb_rla(ctx);
    /* RLA */
    /* 18:43f3 */     gb_rla(ctx);
    /* AND $f0 */
    /* 18:43f4 */     gb_and8(ctx, 0xf0);
    /* LD E,A */
    /* 18:43f6 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:43f7 */     ctx->d = ctx->b;
    /* LD HL,$43c2 */
    /* 18:43f8 */     ctx->hl = 0x43c2;
    /* ADD HL,DE */
    /* 18:43fb */     gb_add16(ctx, ctx->de);
    /* LD C,$04 */
    /* 18:43fc */     ctx->c = 0x04;
    /* JP $3cdd */
    /* 18:43fe */     gb_tick(ctx, 16);
    ctx->pc = 0x3cdd; return;
loc_4411:
    /* LD (HL+),A */
    /* 18:4411 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4411 */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 18:4412 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* LD (HL+),A */
    /* 18:4414 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4414 */     ctx->hl++;
    /* LD A,$85 */
    /* 18:4415 */     ctx->a = 0x85;
    ctx->pc = 0x4417;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4417:
    /* LD (HL+),A */
    /* 18:4417 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4417 */     ctx->hl++;
    /* XOR A */
    /* 18:4418 */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 18:4419 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4419 */     ctx->hl++;
    /* LD A,$04 */
    /* 18:441a */     ctx->a = 0x04;
    /* LD (HL+),A */
    /* 18:441c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:441c */     ctx->hl++;
    ctx->pc = 0x441d;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_441d:
    /* LD A,$7f */
    /* 18:441d */     ctx->a = 0x7f;
    /* LD (HL+),A */
    /* 18:441f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:441f */     ctx->hl++;
    /* LD (HL+),A */
    /* 18:4420 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4420 */     ctx->hl++;
    /* LD A,$06 */
    /* 18:4421 */     ctx->a = 0x06;
    /* LD (HL+),A */
    /* 18:4423 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4423 */     ctx->hl++;
    /* LD A,$0c */
    /* 18:4424 */     ctx->a = 0x0c;
    /* LD (HL+),A */
    /* 18:4426 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4426 */     ctx->hl++;
    /* LD A,E */
    /* 18:4427 */     ctx->a = ctx->e;
    /* LD (HL+),A */
    /* 18:4428 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4428 */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 18:4429 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* ADD A,$01 */
    /* 18:442b */     gb_add8(ctx, 0x01);
    /* LD (HL+),A */
    /* 18:442d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:442d */     ctx->hl++;
    /* LD A,$85 */
    /* 18:442e */     ctx->a = 0x85;
    /* LD (HL+),A */
    /* 18:4430 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4430 */     ctx->hl++;
    /* LD A,$01 */
    /* 18:4431 */     ctx->a = 0x01;
    /* LD (HL+),A */
    /* 18:4433 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4433 */     ctx->hl++;
    /* LD A,$7f */
    /* 18:4434 */     ctx->a = 0x7f;
    /* LD (HL+),A */
    /* 18:4436 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4436 */     ctx->hl++;
    /* LD (HL+),A */
    /* 18:4437 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4437 */     ctx->hl++;
    /* LD (HL+),A */
    /* 18:4438 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4438 */     ctx->hl++;
    /* LD (HL+),A */
    /* 18:4439 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4439 */     ctx->hl++;
    /* LD A,$0d */
    /* 18:443a */     ctx->a = 0x0d;
    /* LD (HL+),A */
    /* 18:443c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:443c */     ctx->hl++;
    /* LD A,E */
    /* 18:443d */     ctx->a = ctx->e;
    /* LD (HL+),A */
    /* 18:443e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:443e */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 18:443f */     ctx->a = gb_read8(ctx, 0xffd0);
    /* ADD A,$02 */
    /* 18:4441 */     gb_add8(ctx, 0x02);
    /* LD (HL+),A */
    /* 18:4443 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4443 */     ctx->hl++;
    /* LD A,$c5 */
    /* 18:4444 */     ctx->a = 0xc5;
    /* LD (HL+),A */
    /* 18:4446 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4446 */     ctx->hl++;
    /* LD A,$7f */
    /* 18:4447 */     ctx->a = 0x7f;
    /* LD (HL+),A */
    /* 18:4449 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4449 */     ctx->hl++;
    /* LD (HL),$00 */
    /* 18:444a */     gb_write8(ctx, ctx->hl, 0x00);
    /* RET */
    /* 18:444c */     gb_ret(ctx);
    gb_tick(ctx, 284);
    return;
}

/* Function at 18:4338 */
void func_18_4338(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4338: goto loc_4338;
        case 0x433a: goto loc_433a;
        case 0x433e: goto loc_433e;
        case 0x4346: goto loc_4346;
        case 0x43b3: goto loc_43b3;
        case 0x43b7: goto loc_43b7;
        case 0x43b8: goto loc_43b8;
        case 0x43bb: goto loc_43bb;
        case 0x43c1: goto loc_43c1;
        case 0x43c3: goto loc_43c3;
        case 0x43c7: goto loc_43c7;
        case 0x43cc: goto loc_43cc;
        case 0x43d7: goto loc_43d7;
        case 0x43df: goto loc_43df;
        case 0x43e2: goto loc_43e2;
        case 0x43e8: goto loc_43e8;
        case 0x43ee: goto loc_43ee;
        case 0x4411: goto loc_4411;
        case 0x4417: goto loc_4417;
        case 0x441d: goto loc_441d;
        default: break;
    }

loc_4338:
    /* JR NZ,0 */
    /* 18:4338 */     if (!ctx->f_z) {
        ctx->pc = 0x433a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x433a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_433a:
    /* NOP */
    /* 18:433a */     /* NOP */
    /* HALT */
    /* 18:433b */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x433c;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x433c;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* JR NZ,0 */
    /* 18:433c */     if (!ctx->f_z) {
        ctx->pc = 0x433e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x433e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_433e:
    /* LD ($2074),SP */
    /* 18:433e */     gb_write16(ctx, 0x2074, ctx->sp);
    /* NOP */
    /* 18:4341 */     /* NOP */
    /* STOP */
    /* 18:4342 */     gb_stop(ctx);
    /* JR NZ,0 */
    /* 18:4344 */     if (!ctx->f_z) {
        ctx->pc = 0x4346;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4346;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4346:
    /* JR 112 */
    /* 18:4346 */     gb_tick(ctx, 12);
    ctx->pc = 0x43b8; return;
loc_43b3:
    /* NOP */
    /* 18:43b3 */     /* NOP */
    /* LD E,B */
    /* 18:43b4 */     ctx->e = ctx->b;
    /* JR NZ,90 */
    /* 18:43b5 */     if (!ctx->f_z) {
        ctx->pc = 0x4411;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43b7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_43b7:
    /* NOP */
    /* 18:43b7 */     /* NOP */
    ctx->pc = 0x43b8;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_43b8:
    /* LD E,D */
    /* 18:43b8 */     ctx->e = ctx->d;
    /* JR NZ,92 */
    /* 18:43b9 */     if (!ctx->f_z) {
        ctx->pc = 0x4417;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43bb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_43bb:
    /* NOP */
    /* 18:43bb */     /* NOP */
    /* LD E,(HL) */
    /* 18:43bc */     ctx->e = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 18:43bd */     /* NOP */
    /* LD E,(HL) */
    /* 18:43be */     ctx->e = gb_read8(ctx, ctx->hl);
    /* JR NZ,92 */
    /* 18:43bf */     if (!ctx->f_z) {
        ctx->pc = 0x441d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43c1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_43c1:
    /* JR NZ,-16 */
    /* 18:43c1 */     if (!ctx->f_z) {
        ctx->pc = 0x43b3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43c3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_43c3:
    /* NOP */
    /* 18:43c3 */     /* NOP */
    /* LD D,B */
    /* 18:43c4 */     ctx->d = ctx->b;
    /* NOP */
    /* 18:43c5 */     /* NOP */
    /* LDH A,($FF00+$08) */
    /* 18:43c6 */     ctx->a = gb_read8(ctx, 0xff08);
    /* LD D,D */
    /* 18:43c8 */     ctx->d = ctx->d;
    /* NOP */
    /* 18:43c9 */     /* NOP */
    /* NOP */
    /* 18:43ca */     /* NOP */
    /* NOP */
    /* 18:43cb */     /* NOP */
    ctx->pc = 0x43cc;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    goto loc_43cc; /* fallthrough */
loc_43c7:
    /* LD ($0052),SP */
    /* 18:43c7 */     gb_write16(ctx, 0x0052, ctx->sp);
    /* NOP */
    /* 18:43ca */     /* NOP */
    /* NOP */
    /* 18:43cb */     /* NOP */
    ctx->pc = 0x43cc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_43cc:
    /* LD D,H */
    /* 18:43cc */     ctx->d = ctx->h;
    /* NOP */
    /* 18:43cd */     /* NOP */
    /* NOP */
    /* 18:43ce */     /* NOP */
    /* LD ($0056),SP */
    /* 18:43cf */     gb_write16(ctx, 0x0056, ctx->sp);
    /* LDH A,($FF00+$00) */
    /* 18:43d2 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LD D,D */
    /* 18:43d4 */     ctx->d = ctx->d;
    /* JR NZ,-16 */
    /* 18:43d5 */     if (!ctx->f_z) {
        ctx->pc = 0x43c7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43d7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_43d7:
    /* LD ($2050),SP */
    /* 18:43d7 */     gb_write16(ctx, 0x2050, ctx->sp);
    /* NOP */
    /* 18:43da */     /* NOP */
    /* NOP */
    /* 18:43db */     /* NOP */
    /* LD D,(HL) */
    /* 18:43dc */     ctx->d = gb_read8(ctx, ctx->hl);
    /* JR NZ,0 */
    /* 18:43dd */     if (!ctx->f_z) {
        ctx->pc = 0x43df;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43df;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_43df:
    /* LD ($2054),SP */
    /* 18:43df */     gb_write16(ctx, 0x2054, ctx->sp);
    ctx->pc = 0x43e2;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_43e2:
    /* LDH A,($FF00+$f1) */
    /* 18:43e2 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* CP $04 */
    /* 18:43e4 */     gb_cp8(ctx, 0x04);
    /* JR NC,6 */
    /* 18:43e6 */     if (!ctx->f_c) {
        ctx->pc = 0x43ee;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x43e8;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_43e8:
    /* LD DE,$43b2 */
    /* 18:43e8 */     ctx->de = 0x43b2;
    /* JP $3bb7 */
    /* 18:43eb */     gb_tick(ctx, 16);
    ctx->pc = 0x3bb7; return;
loc_43ee:
    /* SUB $04 */
    /* 18:43ee */     gb_sub8(ctx, 0x04);
    /* RLA */
    /* 18:43f0 */     gb_rla(ctx);
    /* RLA */
    /* 18:43f1 */     gb_rla(ctx);
    /* RLA */
    /* 18:43f2 */     gb_rla(ctx);
    /* RLA */
    /* 18:43f3 */     gb_rla(ctx);
    /* AND $f0 */
    /* 18:43f4 */     gb_and8(ctx, 0xf0);
    /* LD E,A */
    /* 18:43f6 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:43f7 */     ctx->d = ctx->b;
    /* LD HL,$43c2 */
    /* 18:43f8 */     ctx->hl = 0x43c2;
    /* ADD HL,DE */
    /* 18:43fb */     gb_add16(ctx, ctx->de);
    /* LD C,$04 */
    /* 18:43fc */     ctx->c = 0x04;
    /* JP $3cdd */
    /* 18:43fe */     gb_tick(ctx, 16);
    ctx->pc = 0x3cdd; return;
loc_4411:
    /* LD (HL+),A */
    /* 18:4411 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4411 */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 18:4412 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* LD (HL+),A */
    /* 18:4414 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4414 */     ctx->hl++;
    /* LD A,$85 */
    /* 18:4415 */     ctx->a = 0x85;
    ctx->pc = 0x4417;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4417:
    /* LD (HL+),A */
    /* 18:4417 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4417 */     ctx->hl++;
    /* XOR A */
    /* 18:4418 */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 18:4419 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4419 */     ctx->hl++;
    /* LD A,$04 */
    /* 18:441a */     ctx->a = 0x04;
    /* LD (HL+),A */
    /* 18:441c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:441c */     ctx->hl++;
    ctx->pc = 0x441d;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_441d:
    /* LD A,$7f */
    /* 18:441d */     ctx->a = 0x7f;
    /* LD (HL+),A */
    /* 18:441f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:441f */     ctx->hl++;
    /* LD (HL+),A */
    /* 18:4420 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4420 */     ctx->hl++;
    /* LD A,$06 */
    /* 18:4421 */     ctx->a = 0x06;
    /* LD (HL+),A */
    /* 18:4423 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4423 */     ctx->hl++;
    /* LD A,$0c */
    /* 18:4424 */     ctx->a = 0x0c;
    /* LD (HL+),A */
    /* 18:4426 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4426 */     ctx->hl++;
    /* LD A,E */
    /* 18:4427 */     ctx->a = ctx->e;
    /* LD (HL+),A */
    /* 18:4428 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4428 */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 18:4429 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* ADD A,$01 */
    /* 18:442b */     gb_add8(ctx, 0x01);
    /* LD (HL+),A */
    /* 18:442d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:442d */     ctx->hl++;
    /* LD A,$85 */
    /* 18:442e */     ctx->a = 0x85;
    /* LD (HL+),A */
    /* 18:4430 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4430 */     ctx->hl++;
    /* LD A,$01 */
    /* 18:4431 */     ctx->a = 0x01;
    /* LD (HL+),A */
    /* 18:4433 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4433 */     ctx->hl++;
    /* LD A,$7f */
    /* 18:4434 */     ctx->a = 0x7f;
    /* LD (HL+),A */
    /* 18:4436 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4436 */     ctx->hl++;
    /* LD (HL+),A */
    /* 18:4437 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4437 */     ctx->hl++;
    /* LD (HL+),A */
    /* 18:4438 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4438 */     ctx->hl++;
    /* LD (HL+),A */
    /* 18:4439 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4439 */     ctx->hl++;
    /* LD A,$0d */
    /* 18:443a */     ctx->a = 0x0d;
    /* LD (HL+),A */
    /* 18:443c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:443c */     ctx->hl++;
    /* LD A,E */
    /* 18:443d */     ctx->a = ctx->e;
    /* LD (HL+),A */
    /* 18:443e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:443e */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 18:443f */     ctx->a = gb_read8(ctx, 0xffd0);
    /* ADD A,$02 */
    /* 18:4441 */     gb_add8(ctx, 0x02);
    /* LD (HL+),A */
    /* 18:4443 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4443 */     ctx->hl++;
    /* LD A,$c5 */
    /* 18:4444 */     ctx->a = 0xc5;
    /* LD (HL+),A */
    /* 18:4446 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4446 */     ctx->hl++;
    /* LD A,$7f */
    /* 18:4447 */     ctx->a = 0x7f;
    /* LD (HL+),A */
    /* 18:4449 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4449 */     ctx->hl++;
    /* LD (HL),$00 */
    /* 18:444a */     gb_write8(ctx, ctx->hl, 0x00);
    /* RET */
    /* 18:444c */     gb_ret(ctx);
    gb_tick(ctx, 284);
    return;
}

/* Function at 18:4348 */
void func_18_4348(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4348: goto loc_4348;
        case 0x434a: goto loc_434a;
        case 0x434e: goto loc_434e;
        case 0x4356: goto loc_4356;
        case 0x435a: goto loc_435a;
        case 0x435e: goto loc_435e;
        case 0x4366: goto loc_4366;
        case 0x436d: goto loc_436d;
        case 0x43b3: goto loc_43b3;
        case 0x43b7: goto loc_43b7;
        case 0x43b8: goto loc_43b8;
        case 0x43bb: goto loc_43bb;
        case 0x43c0: goto loc_43c0;
        case 0x43c1: goto loc_43c1;
        case 0x43c3: goto loc_43c3;
        case 0x43c7: goto loc_43c7;
        case 0x43cc: goto loc_43cc;
        case 0x43d7: goto loc_43d7;
        case 0x43df: goto loc_43df;
        case 0x43e2: goto loc_43e2;
        case 0x43e8: goto loc_43e8;
        case 0x43ee: goto loc_43ee;
        case 0x4411: goto loc_4411;
        case 0x4417: goto loc_4417;
        case 0x441d: goto loc_441d;
        default: break;
    }

loc_4348:
    /* JR NZ,16 */
    /* 18:4348 */     if (!ctx->f_z) {
        ctx->pc = 0x435a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x434a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_434a:
    /* NOP */
    /* 18:434a */     /* NOP */
    /* LD L,(HL) */
    /* 18:434b */     ctx->l = gb_read8(ctx, ctx->hl);
    /* JR NZ,16 */
    /* 18:434c */     if (!ctx->f_z) {
        ctx->pc = 0x435e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x434e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_434e:
    /* LD ($206c),SP */
    /* 18:434e */     gb_write16(ctx, 0x206c, ctx->sp);
    /* STOP */
    /* 18:4351 */     gb_stop(ctx);
    /* LD L,D */
    /* 18:4353 */     ctx->l = ctx->d;
    /* JR NZ,16 */
    /* 18:4354 */     if (!ctx->f_z) {
        ctx->pc = 0x4366;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4356;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4356:
    /* JR 104 */
    /* 18:4356 */     gb_tick(ctx, 12);
    ctx->pc = 0x43c0; return;
loc_435a:
    /* POP AF */
    /* 18:435a */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RLA */
    /* 18:435b */     gb_rla(ctx);
    /* RLA */
    /* 18:435c */     gb_rla(ctx);
    /* RLA */
    /* 18:435d */     gb_rla(ctx);
    ctx->pc = 0x435e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_435e:
    /* RLA */
    /* 18:435e */     gb_rla(ctx);
    /* RLA */
    /* 18:435f */     gb_rla(ctx);
    /* AND $e0 */
    /* 18:4360 */     gb_and8(ctx, 0xe0);
    /* LD E,A */
    /* 18:4362 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:4363 */     ctx->d = ctx->b;
    /* LD HL,$42b9 */
    /* 18:4364 */     ctx->hl = 0x42b9;
    /* ADD HL,DE */
    /* 18:4367 */     gb_add16(ctx, ctx->de);
    /* LD C,$08 */
    /* 18:4368 */     ctx->c = 0x08;
    /* CALL $3cdd */
    /* 18:436a */     gb_push16(ctx, 0x436d);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
    goto loc_436d; /* fallthrough */
loc_4366:
    /* LD B,D */
    /* 18:4366 */     ctx->b = ctx->d;
    /* ADD HL,DE */
    /* 18:4367 */     gb_add16(ctx, ctx->de);
    /* LD C,$08 */
    /* 18:4368 */     ctx->c = 0x08;
    /* CALL $3cdd */
    /* 18:436a */     gb_push16(ctx, 0x436d);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_436d:
    /* LD A,$04 */
    /* 18:436d */     ctx->a = 0x04;
    /* JP $3d97 */
    /* 18:436f */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
loc_43b3:
    /* NOP */
    /* 18:43b3 */     /* NOP */
    /* LD E,B */
    /* 18:43b4 */     ctx->e = ctx->b;
    /* JR NZ,90 */
    /* 18:43b5 */     if (!ctx->f_z) {
        ctx->pc = 0x4411;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43b7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_43b7:
    /* NOP */
    /* 18:43b7 */     /* NOP */
    ctx->pc = 0x43b8;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_43b8:
    /* LD E,D */
    /* 18:43b8 */     ctx->e = ctx->d;
    /* JR NZ,92 */
    /* 18:43b9 */     if (!ctx->f_z) {
        ctx->pc = 0x4417;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43bb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_43bb:
    /* NOP */
    /* 18:43bb */     /* NOP */
    /* LD E,(HL) */
    /* 18:43bc */     ctx->e = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 18:43bd */     /* NOP */
    /* LD E,(HL) */
    /* 18:43be */     ctx->e = gb_read8(ctx, ctx->hl);
    /* JR NZ,92 */
    /* 18:43bf */     if (!ctx->f_z) {
        ctx->pc = 0x441d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43c1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    goto loc_43c1; /* fallthrough */
loc_43c0:
    /* LD E,H */
    /* 18:43c0 */     ctx->e = ctx->h;
    ctx->pc = 0x43c1;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_43c1:
    /* JR NZ,-16 */
    /* 18:43c1 */     if (!ctx->f_z) {
        ctx->pc = 0x43b3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43c3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_43c3:
    /* NOP */
    /* 18:43c3 */     /* NOP */
    /* LD D,B */
    /* 18:43c4 */     ctx->d = ctx->b;
    /* NOP */
    /* 18:43c5 */     /* NOP */
    /* LDH A,($FF00+$08) */
    /* 18:43c6 */     ctx->a = gb_read8(ctx, 0xff08);
    /* LD D,D */
    /* 18:43c8 */     ctx->d = ctx->d;
    /* NOP */
    /* 18:43c9 */     /* NOP */
    /* NOP */
    /* 18:43ca */     /* NOP */
    /* NOP */
    /* 18:43cb */     /* NOP */
    ctx->pc = 0x43cc;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    goto loc_43cc; /* fallthrough */
loc_43c7:
    /* LD ($0052),SP */
    /* 18:43c7 */     gb_write16(ctx, 0x0052, ctx->sp);
    /* NOP */
    /* 18:43ca */     /* NOP */
    /* NOP */
    /* 18:43cb */     /* NOP */
    ctx->pc = 0x43cc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_43cc:
    /* LD D,H */
    /* 18:43cc */     ctx->d = ctx->h;
    /* NOP */
    /* 18:43cd */     /* NOP */
    /* NOP */
    /* 18:43ce */     /* NOP */
    /* LD ($0056),SP */
    /* 18:43cf */     gb_write16(ctx, 0x0056, ctx->sp);
    /* LDH A,($FF00+$00) */
    /* 18:43d2 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LD D,D */
    /* 18:43d4 */     ctx->d = ctx->d;
    /* JR NZ,-16 */
    /* 18:43d5 */     if (!ctx->f_z) {
        ctx->pc = 0x43c7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43d7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_43d7:
    /* LD ($2050),SP */
    /* 18:43d7 */     gb_write16(ctx, 0x2050, ctx->sp);
    /* NOP */
    /* 18:43da */     /* NOP */
    /* NOP */
    /* 18:43db */     /* NOP */
    /* LD D,(HL) */
    /* 18:43dc */     ctx->d = gb_read8(ctx, ctx->hl);
    /* JR NZ,0 */
    /* 18:43dd */     if (!ctx->f_z) {
        ctx->pc = 0x43df;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43df;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_43df:
    /* LD ($2054),SP */
    /* 18:43df */     gb_write16(ctx, 0x2054, ctx->sp);
    ctx->pc = 0x43e2;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_43e2:
    /* LDH A,($FF00+$f1) */
    /* 18:43e2 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* CP $04 */
    /* 18:43e4 */     gb_cp8(ctx, 0x04);
    /* JR NC,6 */
    /* 18:43e6 */     if (!ctx->f_c) {
        ctx->pc = 0x43ee;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x43e8;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_43e8:
    /* LD DE,$43b2 */
    /* 18:43e8 */     ctx->de = 0x43b2;
    /* JP $3bb7 */
    /* 18:43eb */     gb_tick(ctx, 16);
    ctx->pc = 0x3bb7; return;
loc_43ee:
    /* SUB $04 */
    /* 18:43ee */     gb_sub8(ctx, 0x04);
    /* RLA */
    /* 18:43f0 */     gb_rla(ctx);
    /* RLA */
    /* 18:43f1 */     gb_rla(ctx);
    /* RLA */
    /* 18:43f2 */     gb_rla(ctx);
    /* RLA */
    /* 18:43f3 */     gb_rla(ctx);
    /* AND $f0 */
    /* 18:43f4 */     gb_and8(ctx, 0xf0);
    /* LD E,A */
    /* 18:43f6 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:43f7 */     ctx->d = ctx->b;
    /* LD HL,$43c2 */
    /* 18:43f8 */     ctx->hl = 0x43c2;
    /* ADD HL,DE */
    /* 18:43fb */     gb_add16(ctx, ctx->de);
    /* LD C,$04 */
    /* 18:43fc */     ctx->c = 0x04;
    /* JP $3cdd */
    /* 18:43fe */     gb_tick(ctx, 16);
    ctx->pc = 0x3cdd; return;
loc_4411:
    /* LD (HL+),A */
    /* 18:4411 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4411 */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 18:4412 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* LD (HL+),A */
    /* 18:4414 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4414 */     ctx->hl++;
    /* LD A,$85 */
    /* 18:4415 */     ctx->a = 0x85;
    ctx->pc = 0x4417;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4417:
    /* LD (HL+),A */
    /* 18:4417 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4417 */     ctx->hl++;
    /* XOR A */
    /* 18:4418 */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 18:4419 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4419 */     ctx->hl++;
    /* LD A,$04 */
    /* 18:441a */     ctx->a = 0x04;
    /* LD (HL+),A */
    /* 18:441c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:441c */     ctx->hl++;
    ctx->pc = 0x441d;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_441d:
    /* LD A,$7f */
    /* 18:441d */     ctx->a = 0x7f;
    /* LD (HL+),A */
    /* 18:441f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:441f */     ctx->hl++;
    /* LD (HL+),A */
    /* 18:4420 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4420 */     ctx->hl++;
    /* LD A,$06 */
    /* 18:4421 */     ctx->a = 0x06;
    /* LD (HL+),A */
    /* 18:4423 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4423 */     ctx->hl++;
    /* LD A,$0c */
    /* 18:4424 */     ctx->a = 0x0c;
    /* LD (HL+),A */
    /* 18:4426 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4426 */     ctx->hl++;
    /* LD A,E */
    /* 18:4427 */     ctx->a = ctx->e;
    /* LD (HL+),A */
    /* 18:4428 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4428 */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 18:4429 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* ADD A,$01 */
    /* 18:442b */     gb_add8(ctx, 0x01);
    /* LD (HL+),A */
    /* 18:442d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:442d */     ctx->hl++;
    /* LD A,$85 */
    /* 18:442e */     ctx->a = 0x85;
    /* LD (HL+),A */
    /* 18:4430 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4430 */     ctx->hl++;
    /* LD A,$01 */
    /* 18:4431 */     ctx->a = 0x01;
    /* LD (HL+),A */
    /* 18:4433 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4433 */     ctx->hl++;
    /* LD A,$7f */
    /* 18:4434 */     ctx->a = 0x7f;
    /* LD (HL+),A */
    /* 18:4436 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4436 */     ctx->hl++;
    /* LD (HL+),A */
    /* 18:4437 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4437 */     ctx->hl++;
    /* LD (HL+),A */
    /* 18:4438 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4438 */     ctx->hl++;
    /* LD (HL+),A */
    /* 18:4439 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4439 */     ctx->hl++;
    /* LD A,$0d */
    /* 18:443a */     ctx->a = 0x0d;
    /* LD (HL+),A */
    /* 18:443c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:443c */     ctx->hl++;
    /* LD A,E */
    /* 18:443d */     ctx->a = ctx->e;
    /* LD (HL+),A */
    /* 18:443e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:443e */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 18:443f */     ctx->a = gb_read8(ctx, 0xffd0);
    /* ADD A,$02 */
    /* 18:4441 */     gb_add8(ctx, 0x02);
    /* LD (HL+),A */
    /* 18:4443 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4443 */     ctx->hl++;
    /* LD A,$c5 */
    /* 18:4444 */     ctx->a = 0xc5;
    /* LD (HL+),A */
    /* 18:4446 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4446 */     ctx->hl++;
    /* LD A,$7f */
    /* 18:4447 */     ctx->a = 0x7f;
    /* LD (HL+),A */
    /* 18:4449 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4449 */     ctx->hl++;
    /* LD (HL),$00 */
    /* 18:444a */     gb_write8(ctx, ctx->hl, 0x00);
    /* RET */
    /* 18:444c */     gb_ret(ctx);
    gb_tick(ctx, 284);
    return;
}

/* Function at 18:4358 */
void func_18_4358(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x434a: goto loc_434a;
        case 0x434e: goto loc_434e;
        case 0x4356: goto loc_4356;
        case 0x4358: goto loc_4358;
        case 0x435a: goto loc_435a;
        case 0x435e: goto loc_435e;
        case 0x4366: goto loc_4366;
        case 0x436d: goto loc_436d;
        case 0x43b3: goto loc_43b3;
        case 0x43b7: goto loc_43b7;
        case 0x43b8: goto loc_43b8;
        case 0x43bb: goto loc_43bb;
        case 0x43c0: goto loc_43c0;
        case 0x43c1: goto loc_43c1;
        case 0x43c3: goto loc_43c3;
        case 0x43c7: goto loc_43c7;
        case 0x43cc: goto loc_43cc;
        case 0x43d7: goto loc_43d7;
        case 0x43df: goto loc_43df;
        case 0x43e2: goto loc_43e2;
        case 0x43e8: goto loc_43e8;
        case 0x43ee: goto loc_43ee;
        case 0x4411: goto loc_4411;
        case 0x4417: goto loc_4417;
        case 0x441d: goto loc_441d;
        default: break;
    }

loc_434a:
    /* NOP */
    /* 18:434a */     /* NOP */
    /* LD L,(HL) */
    /* 18:434b */     ctx->l = gb_read8(ctx, ctx->hl);
    /* JR NZ,16 */
    /* 18:434c */     if (!ctx->f_z) {
        ctx->pc = 0x435e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x434e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_434e:
    /* LD ($206c),SP */
    /* 18:434e */     gb_write16(ctx, 0x206c, ctx->sp);
    /* STOP */
    /* 18:4351 */     gb_stop(ctx);
    /* LD L,D */
    /* 18:4353 */     ctx->l = ctx->d;
    /* JR NZ,16 */
    /* 18:4354 */     if (!ctx->f_z) {
        ctx->pc = 0x4366;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4356;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4356:
    /* JR 104 */
    /* 18:4356 */     gb_tick(ctx, 12);
    ctx->pc = 0x43c0; return;
loc_4358:
    /* JR NZ,-16 */
    /* 18:4358 */     if (!ctx->f_z) {
        ctx->pc = 0x434a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x435a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_435a:
    /* POP AF */
    /* 18:435a */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RLA */
    /* 18:435b */     gb_rla(ctx);
    /* RLA */
    /* 18:435c */     gb_rla(ctx);
    /* RLA */
    /* 18:435d */     gb_rla(ctx);
    ctx->pc = 0x435e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_435e:
    /* RLA */
    /* 18:435e */     gb_rla(ctx);
    /* RLA */
    /* 18:435f */     gb_rla(ctx);
    /* AND $e0 */
    /* 18:4360 */     gb_and8(ctx, 0xe0);
    /* LD E,A */
    /* 18:4362 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:4363 */     ctx->d = ctx->b;
    /* LD HL,$42b9 */
    /* 18:4364 */     ctx->hl = 0x42b9;
    /* ADD HL,DE */
    /* 18:4367 */     gb_add16(ctx, ctx->de);
    /* LD C,$08 */
    /* 18:4368 */     ctx->c = 0x08;
    /* CALL $3cdd */
    /* 18:436a */     gb_push16(ctx, 0x436d);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
    goto loc_436d; /* fallthrough */
loc_4366:
    /* LD B,D */
    /* 18:4366 */     ctx->b = ctx->d;
    /* ADD HL,DE */
    /* 18:4367 */     gb_add16(ctx, ctx->de);
    /* LD C,$08 */
    /* 18:4368 */     ctx->c = 0x08;
    /* CALL $3cdd */
    /* 18:436a */     gb_push16(ctx, 0x436d);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_436d:
    /* LD A,$04 */
    /* 18:436d */     ctx->a = 0x04;
    /* JP $3d97 */
    /* 18:436f */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
loc_43b3:
    /* NOP */
    /* 18:43b3 */     /* NOP */
    /* LD E,B */
    /* 18:43b4 */     ctx->e = ctx->b;
    /* JR NZ,90 */
    /* 18:43b5 */     if (!ctx->f_z) {
        ctx->pc = 0x4411;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43b7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_43b7:
    /* NOP */
    /* 18:43b7 */     /* NOP */
    ctx->pc = 0x43b8;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_43b8:
    /* LD E,D */
    /* 18:43b8 */     ctx->e = ctx->d;
    /* JR NZ,92 */
    /* 18:43b9 */     if (!ctx->f_z) {
        ctx->pc = 0x4417;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43bb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_43bb:
    /* NOP */
    /* 18:43bb */     /* NOP */
    /* LD E,(HL) */
    /* 18:43bc */     ctx->e = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 18:43bd */     /* NOP */
    /* LD E,(HL) */
    /* 18:43be */     ctx->e = gb_read8(ctx, ctx->hl);
    /* JR NZ,92 */
    /* 18:43bf */     if (!ctx->f_z) {
        ctx->pc = 0x441d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43c1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    goto loc_43c1; /* fallthrough */
loc_43c0:
    /* LD E,H */
    /* 18:43c0 */     ctx->e = ctx->h;
    ctx->pc = 0x43c1;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_43c1:
    /* JR NZ,-16 */
    /* 18:43c1 */     if (!ctx->f_z) {
        ctx->pc = 0x43b3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43c3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_43c3:
    /* NOP */
    /* 18:43c3 */     /* NOP */
    /* LD D,B */
    /* 18:43c4 */     ctx->d = ctx->b;
    /* NOP */
    /* 18:43c5 */     /* NOP */
    /* LDH A,($FF00+$08) */
    /* 18:43c6 */     ctx->a = gb_read8(ctx, 0xff08);
    /* LD D,D */
    /* 18:43c8 */     ctx->d = ctx->d;
    /* NOP */
    /* 18:43c9 */     /* NOP */
    /* NOP */
    /* 18:43ca */     /* NOP */
    /* NOP */
    /* 18:43cb */     /* NOP */
    ctx->pc = 0x43cc;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    goto loc_43cc; /* fallthrough */
loc_43c7:
    /* LD ($0052),SP */
    /* 18:43c7 */     gb_write16(ctx, 0x0052, ctx->sp);
    /* NOP */
    /* 18:43ca */     /* NOP */
    /* NOP */
    /* 18:43cb */     /* NOP */
    ctx->pc = 0x43cc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_43cc:
    /* LD D,H */
    /* 18:43cc */     ctx->d = ctx->h;
    /* NOP */
    /* 18:43cd */     /* NOP */
    /* NOP */
    /* 18:43ce */     /* NOP */
    /* LD ($0056),SP */
    /* 18:43cf */     gb_write16(ctx, 0x0056, ctx->sp);
    /* LDH A,($FF00+$00) */
    /* 18:43d2 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LD D,D */
    /* 18:43d4 */     ctx->d = ctx->d;
    /* JR NZ,-16 */
    /* 18:43d5 */     if (!ctx->f_z) {
        ctx->pc = 0x43c7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43d7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_43d7:
    /* LD ($2050),SP */
    /* 18:43d7 */     gb_write16(ctx, 0x2050, ctx->sp);
    /* NOP */
    /* 18:43da */     /* NOP */
    /* NOP */
    /* 18:43db */     /* NOP */
    /* LD D,(HL) */
    /* 18:43dc */     ctx->d = gb_read8(ctx, ctx->hl);
    /* JR NZ,0 */
    /* 18:43dd */     if (!ctx->f_z) {
        ctx->pc = 0x43df;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43df;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_43df:
    /* LD ($2054),SP */
    /* 18:43df */     gb_write16(ctx, 0x2054, ctx->sp);
    ctx->pc = 0x43e2;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_43e2:
    /* LDH A,($FF00+$f1) */
    /* 18:43e2 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* CP $04 */
    /* 18:43e4 */     gb_cp8(ctx, 0x04);
    /* JR NC,6 */
    /* 18:43e6 */     if (!ctx->f_c) {
        ctx->pc = 0x43ee;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x43e8;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_43e8:
    /* LD DE,$43b2 */
    /* 18:43e8 */     ctx->de = 0x43b2;
    /* JP $3bb7 */
    /* 18:43eb */     gb_tick(ctx, 16);
    ctx->pc = 0x3bb7; return;
loc_43ee:
    /* SUB $04 */
    /* 18:43ee */     gb_sub8(ctx, 0x04);
    /* RLA */
    /* 18:43f0 */     gb_rla(ctx);
    /* RLA */
    /* 18:43f1 */     gb_rla(ctx);
    /* RLA */
    /* 18:43f2 */     gb_rla(ctx);
    /* RLA */
    /* 18:43f3 */     gb_rla(ctx);
    /* AND $f0 */
    /* 18:43f4 */     gb_and8(ctx, 0xf0);
    /* LD E,A */
    /* 18:43f6 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:43f7 */     ctx->d = ctx->b;
    /* LD HL,$43c2 */
    /* 18:43f8 */     ctx->hl = 0x43c2;
    /* ADD HL,DE */
    /* 18:43fb */     gb_add16(ctx, ctx->de);
    /* LD C,$04 */
    /* 18:43fc */     ctx->c = 0x04;
    /* JP $3cdd */
    /* 18:43fe */     gb_tick(ctx, 16);
    ctx->pc = 0x3cdd; return;
loc_4411:
    /* LD (HL+),A */
    /* 18:4411 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4411 */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 18:4412 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* LD (HL+),A */
    /* 18:4414 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4414 */     ctx->hl++;
    /* LD A,$85 */
    /* 18:4415 */     ctx->a = 0x85;
    ctx->pc = 0x4417;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4417:
    /* LD (HL+),A */
    /* 18:4417 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4417 */     ctx->hl++;
    /* XOR A */
    /* 18:4418 */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 18:4419 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4419 */     ctx->hl++;
    /* LD A,$04 */
    /* 18:441a */     ctx->a = 0x04;
    /* LD (HL+),A */
    /* 18:441c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:441c */     ctx->hl++;
    ctx->pc = 0x441d;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_441d:
    /* LD A,$7f */
    /* 18:441d */     ctx->a = 0x7f;
    /* LD (HL+),A */
    /* 18:441f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:441f */     ctx->hl++;
    /* LD (HL+),A */
    /* 18:4420 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4420 */     ctx->hl++;
    /* LD A,$06 */
    /* 18:4421 */     ctx->a = 0x06;
    /* LD (HL+),A */
    /* 18:4423 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4423 */     ctx->hl++;
    /* LD A,$0c */
    /* 18:4424 */     ctx->a = 0x0c;
    /* LD (HL+),A */
    /* 18:4426 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4426 */     ctx->hl++;
    /* LD A,E */
    /* 18:4427 */     ctx->a = ctx->e;
    /* LD (HL+),A */
    /* 18:4428 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4428 */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 18:4429 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* ADD A,$01 */
    /* 18:442b */     gb_add8(ctx, 0x01);
    /* LD (HL+),A */
    /* 18:442d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:442d */     ctx->hl++;
    /* LD A,$85 */
    /* 18:442e */     ctx->a = 0x85;
    /* LD (HL+),A */
    /* 18:4430 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4430 */     ctx->hl++;
    /* LD A,$01 */
    /* 18:4431 */     ctx->a = 0x01;
    /* LD (HL+),A */
    /* 18:4433 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4433 */     ctx->hl++;
    /* LD A,$7f */
    /* 18:4434 */     ctx->a = 0x7f;
    /* LD (HL+),A */
    /* 18:4436 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4436 */     ctx->hl++;
    /* LD (HL+),A */
    /* 18:4437 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4437 */     ctx->hl++;
    /* LD (HL+),A */
    /* 18:4438 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4438 */     ctx->hl++;
    /* LD (HL+),A */
    /* 18:4439 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4439 */     ctx->hl++;
    /* LD A,$0d */
    /* 18:443a */     ctx->a = 0x0d;
    /* LD (HL+),A */
    /* 18:443c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:443c */     ctx->hl++;
    /* LD A,E */
    /* 18:443d */     ctx->a = ctx->e;
    /* LD (HL+),A */
    /* 18:443e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:443e */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 18:443f */     ctx->a = gb_read8(ctx, 0xffd0);
    /* ADD A,$02 */
    /* 18:4441 */     gb_add8(ctx, 0x02);
    /* LD (HL+),A */
    /* 18:4443 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4443 */     ctx->hl++;
    /* LD A,$c5 */
    /* 18:4444 */     ctx->a = 0xc5;
    /* LD (HL+),A */
    /* 18:4446 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4446 */     ctx->hl++;
    /* LD A,$7f */
    /* 18:4447 */     ctx->a = 0x7f;
    /* LD (HL+),A */
    /* 18:4449 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 18:4449 */     ctx->hl++;
    /* LD (HL),$00 */
    /* 18:444a */     gb_write8(ctx, ctx->hl, 0x00);
    /* RET */
    /* 18:444c */     gb_ret(ctx);
    gb_tick(ctx, 284);
    return;
}

/* Function at 18:4359 */
void func_18_4359(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4359: goto loc_4359;
        case 0x435e: goto loc_435e;
        case 0x436d: goto loc_436d;
        default: break;
    }

loc_4359:
    /* LDH A,($FF00+$f1) */
    /* 18:4359 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* RLA */
    /* 18:435b */     gb_rla(ctx);
    /* RLA */
    /* 18:435c */     gb_rla(ctx);
    /* RLA */
    /* 18:435d */     gb_rla(ctx);
    ctx->pc = 0x435e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_435e:
    /* RLA */
    /* 18:435e */     gb_rla(ctx);
    /* RLA */
    /* 18:435f */     gb_rla(ctx);
    /* AND $e0 */
    /* 18:4360 */     gb_and8(ctx, 0xe0);
    /* LD E,A */
    /* 18:4362 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:4363 */     ctx->d = ctx->b;
    /* LD HL,$42b9 */
    /* 18:4364 */     ctx->hl = 0x42b9;
    /* ADD HL,DE */
    /* 18:4367 */     gb_add16(ctx, ctx->de);
    /* LD C,$08 */
    /* 18:4368 */     ctx->c = 0x08;
    /* CALL $3cdd */
    /* 18:436a */     gb_push16(ctx, 0x436d);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_436d:
    /* LD A,$04 */
    /* 18:436d */     ctx->a = 0x04;
    /* JP $3d97 */
    /* 18:436f */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
}

/* Function at 18:4373 */
void func_18_4373(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4373: goto loc_4373;
        case 0x4381: goto loc_4381;
        case 0x4384: goto loc_4384;
        case 0x4387: goto loc_4387;
        case 0x438a: goto loc_438a;
        case 0x4391: goto loc_4391;
        case 0x4399: goto loc_4399;
        case 0x43a0: goto loc_43a0;
        case 0x43ac: goto loc_43ac;
        case 0x43ad: goto loc_43ad;
        case 0x43b1: goto loc_43b1;
        default: break;
    }

loc_4373:
    /* STOP */
    /* 18:4373 */     gb_stop(ctx);
    /* ADD HL,BC */
    /* 18:4375 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$4a */
    /* 18:4376 */     gb_write8(ctx, ctx->hl, 0x4a);
    /* LD HL,$c350 */
    /* 18:4378 */     ctx->hl = 0xc350;
    /* ADD HL,BC */
    /* 18:437b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$98 */
    /* 18:437c */     gb_write8(ctx, ctx->hl, 0x98);
    /* CALL $3ae1 */
    /* 18:437e */     gb_push16(ctx, 0x4381);
    ctx->pc = 0x3ae1;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_4381:
    /* CALL $43e2 */
    /* 18:4381 */     gb_push16(ctx, 0x4384);
    ctx->pc = 0x43e2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4384:
    /* CALL $7d57 */
    /* 18:4384 */     gb_push16(ctx, 0x4387);
    ctx->pc = 0x7d57;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4387:
    /* LDH A,($FF00+$f0) */
    /* 18:4387 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 18:4389 */     gb_push16(ctx, 0x438a);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_438a:
    /* ADC A,(HL) */
    /* 18:438a */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD B,E */
    /* 18:438b */     ctx->b = ctx->e;
    /* SBC A,C */
    /* 18:438c */     gb_sbc8(ctx, ctx->c);
    /* LD B,E */
    /* 18:438d */     ctx->b = ctx->e;
    /* CALL $2804 */
    /* 18:438e */     gb_push16(ctx, 0x4391);
    ctx->pc = 0x2804;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4391:
    /* LD HL,$c3d0 */
    /* 18:4391 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 18:4394 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 18:4395 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3b09 */
    /* 18:4396 */     gb_push16(ctx, 0x4399);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_4399:
    /* LD A,($d215) */
    /* 18:4399 */     ctx->a = gb_read8(ctx, 0xd215);
    /* AND A */
    /* 18:439c */     gb_and8(ctx, ctx->a);
    /* JP NZ,$43b1 */
    /* 18:439d */     if (!ctx->f_z) {
        ctx->pc = 0x43b1;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43a0;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_43a0:
    /* LD HL,$c3d0 */
    /* 18:43a0 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 18:43a3 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 18:43a4 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 18:43a5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD E,$00 */
    /* 18:43a6 */     ctx->e = 0x00;
    /* AND $30 */
    /* 18:43a8 */     gb_and8(ctx, 0x30);
    /* JR Z,1 */
    /* 18:43aa */     if (ctx->f_z) {
        ctx->pc = 0x43ad;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x43ac;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_43ac:
    /* INC E */
    /* 18:43ac */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x43ad;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_43ad:
    /* LD A,E */
    /* 18:43ad */     ctx->a = ctx->e;
    /* JP $3b03 */
    /* 18:43ae */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_43b1:
    /* RET */
    /* 18:43b1 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 18:43ef */
void func_18_43ef(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x43ef: goto loc_43ef;
        default: break;
    }

loc_43ef:
    /* INC B */
    /* 18:43ef */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RLA */
    /* 18:43f0 */     gb_rla(ctx);
    /* RLA */
    /* 18:43f1 */     gb_rla(ctx);
    /* RLA */
    /* 18:43f2 */     gb_rla(ctx);
    /* RLA */
    /* 18:43f3 */     gb_rla(ctx);
    /* AND $f0 */
    /* 18:43f4 */     gb_and8(ctx, 0xf0);
    /* LD E,A */
    /* 18:43f6 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:43f7 */     ctx->d = ctx->b;
    /* LD HL,$43c2 */
    /* 18:43f8 */     ctx->hl = 0x43c2;
    /* ADD HL,DE */
    /* 18:43fb */     gb_add16(ctx, ctx->de);
    /* LD C,$04 */
    /* 18:43fc */     ctx->c = 0x04;
    /* JP $3cdd */
    /* 18:43fe */     gb_tick(ctx, 16);
    ctx->pc = 0x3cdd; return;
}

/* Function at 18:44ff */
void func_18_44ff(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44ff: goto loc_44ff;
        case 0x4506: goto loc_4506;
        case 0x4512: goto loc_4512;
        case 0x4516: goto loc_4516;
        case 0x451c: goto loc_451c;
        case 0x4520: goto loc_4520;
        case 0x4523: goto loc_4523;
        case 0x4526: goto loc_4526;
        case 0x4529: goto loc_4529;
        case 0x4533: goto loc_4533;
        case 0x453c: goto loc_453c;
        case 0x453f: goto loc_453f;
        case 0x4541: goto loc_4541;
        case 0x4546: goto loc_4546;
        case 0x4551: goto loc_4551;
        case 0x4558: goto loc_4558;
        case 0x455d: goto loc_455d;
        case 0x4560: goto loc_4560;
        case 0x457a: goto loc_457a;
        case 0x457f: goto loc_457f;
        case 0x4585: goto loc_4585;
        case 0x4588: goto loc_4588;
        case 0x458e: goto loc_458e;
        case 0x4591: goto loc_4591;
        case 0x48cc: goto loc_48cc;
        case 0x48cf: goto loc_48cf;
        case 0x48da: goto loc_48da;
        case 0x48df: goto loc_48df;
        default: break;
    }

loc_44ff:
    /* LDH A,($FF00+$ec) */
    /* 18:44ff */     ctx->a = gb_read8(ctx, 0xffec);
    /* CP $50 */
    /* 18:4501 */     gb_cp8(ctx, 0x50);
    /* JP NC,$48cc */
    /* 18:4503 */     if (!ctx->f_c) {
        ctx->pc = 0x48cc;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4506;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4506:
    /* LD HL,$c210 */
    /* 18:4506 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 18:4509 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$3e */
    /* 18:450a */     gb_write8(ctx, ctx->hl, 0x3e);
    /* LD A,($d214) */
    /* 18:450c */     ctx->a = gb_read8(ctx, 0xd214);
    /* AND A */
    /* 18:450f */     gb_and8(ctx, ctx->a);
    /* JR Z,4 */
    /* 18:4510 */     if (ctx->f_z) {
        ctx->pc = 0x4516;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4512;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_4512:
    /* DEC A */
    /* 18:4512 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($d214),A */
    /* 18:4513 */     gb_write8(ctx, 0xd214, ctx->a);
    ctx->pc = 0x4516;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4516:
    /* LD A,($d218) */
    /* 18:4516 */     ctx->a = gb_read8(ctx, 0xd218);
    /* AND A */
    /* 18:4519 */     gb_and8(ctx, ctx->a);
    /* JR Z,4 */
    /* 18:451a */     if (ctx->f_z) {
        ctx->pc = 0x4520;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x451c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_451c:
    /* DEC A */
    /* 18:451c */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($d218),A */
    /* 18:451d */     gb_write8(ctx, 0xd218, ctx->a);
    ctx->pc = 0x4520;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4520:
    /* CALL $4837 */
    /* 18:4520 */     gb_push16(ctx, 0x4523);
    ctx->pc = 0x4837;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4523:
    /* CALL $7d57 */
    /* 18:4523 */     gb_push16(ctx, 0x4526);
    ctx->pc = 0x7d57;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4526:
    /* LDH A,($FF00+$f0) */
    /* 18:4526 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 18:4528 */     gb_push16(ctx, 0x4529);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4529:
    /* DEC (HL) */
    /* 18:4529 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD B,L */
    /* 18:452a */     ctx->b = ctx->l;
    /* LD L,D */
    /* 18:452b */     ctx->l = ctx->d;
    /* LD B,L */
    /* 18:452c */     ctx->b = ctx->l;
    /* SUB (HL) */
    /* 18:452d */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* LD B,L */
    /* 18:452e */     ctx->b = ctx->l;
    /* AND L */
    /* 18:452f */     gb_and8(ctx, ctx->l);
    /* LD B,(HL) */
    /* 18:4530 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* JR C,71 */
    /* 18:4531 */     if (ctx->f_c) {
        ctx->pc = 0x457a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4533;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4533:
    /* LD D,E */
    /* 18:4533 */     ctx->d = ctx->e;
    /* LD B,A */
    /* 18:4534 */     ctx->b = ctx->a;
    /* LD A,($db49) */
    /* 18:4535 */     ctx->a = gb_read8(ctx, 0xdb49);
    /* AND $02 */
    /* 18:4538 */     gb_and8(ctx, 0x02);
    /* JR Z,10 */
    /* 18:453a */     if (ctx->f_z) {
        ctx->pc = 0x4546;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x453c;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_453c:
    /* CALL $7d9d */
    /* 18:453c */     gb_push16(ctx, 0x453f);
    ctx->pc = 0x7d9d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_453f:
    /* JR NC,31 */
    /* 18:453f */     if (!ctx->f_c) {
        ctx->pc = 0x4560;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4541;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4541:
    /* LD A,$89 */
    /* 18:4541 */     ctx->a = 0x89;
    /* JP $236a */
    /* 18:4543 */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
loc_4546:
    /* LD A,$02 */
    /* 18:4546 */     ctx->a = 0x02;
    /* LD ($c167),A */
    /* 18:4548 */     gb_write8(ctx, 0xc167, ctx->a);
    /* LDH A,($FF00+$98) */
    /* 18:454b */     ctx->a = gb_read8(ctx, 0xff98);
    /* CP $30 */
    /* 18:454d */     gb_cp8(ctx, 0x30);
    /* JR C,15 */
    /* 18:454f */     if (ctx->f_c) {
        ctx->pc = 0x4560;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4551;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4551:
    /* LD A,$2f */
    /* 18:4551 */     ctx->a = 0x2f;
    /* LDH ($FF00+$98),A */
    /* 18:4553 */     gb_write8(ctx, 0xff98, ctx->a);
    /* CALL $178d */
    /* 18:4555 */     gb_push16(ctx, 0x4558);
    ctx->pc = 0x178d;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4558:
    /* LD A,$85 */
    /* 18:4558 */     ctx->a = 0x85;
    /* CALL $236a */
    /* 18:455a */     gb_push16(ctx, 0x455d);
    ctx->pc = 0x236a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_455d:
    /* CALL $3b09 */
    /* 18:455d */     gb_push16(ctx, 0x4560);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4560:
    /* LDH A,($FF00+$e7) */
    /* 18:4560 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 18:4562 */     gb_rra(ctx);
    /* RRA */
    /* 18:4563 */     gb_rra(ctx);
    /* RRA */
    /* 18:4564 */     gb_rra(ctx);
    /* AND $01 */
    /* 18:4565 */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 18:4567 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_457a:
    /* LD A,(HL+) */
    /* 18:457a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 18:457a */     ctx->hl++;
    /* CP $09 */
    /* 18:457b */     gb_cp8(ctx, 0x09);
    /* JR Z,15 */
    /* 18:457d */     if (ctx->f_z) {
        ctx->pc = 0x458e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x457f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_457f:
    /* DEC E */
    /* 18:457f */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 18:4580 */     ctx->a = ctx->e;
    /* CP $ff */
    /* 18:4581 */     gb_cp8(ctx, 0xff);
    /* JR NZ,-11 */
    /* 18:4583 */     if (!ctx->f_z) {
        ctx->pc = 0x457a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4585;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4585:
    /* CALL $3b09 */
    /* 18:4585 */     gb_push16(ctx, 0x4588);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4588:
    /* LD (HL),B */
    /* 18:4588 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,$8a */
    /* 18:4589 */     ctx->a = 0x8a;
    /* JP $236a */
    /* 18:458b */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
loc_458e:
    /* CALL $3b09 */
    /* 18:458e */     gb_push16(ctx, 0x4591);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4591:
    /* LD A,$87 */
    /* 18:4591 */     ctx->a = 0x87;
    /* JP $236a */
    /* 18:4593 */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
loc_48cc:
    /* CALL $48e2 */
    /* 18:48cc */     gb_push16(ctx, 0x48cf);
    ctx->pc = 0x48e2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_48cf:
    /* LDH A,($FF00+$e7) */
    /* 18:48cf */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 18:48d1 */     gb_rra(ctx);
    /* RRA */
    /* 18:48d2 */     gb_rra(ctx);
    /* RRA */
    /* 18:48d3 */     gb_rra(ctx);
    /* RRA */
    /* 18:48d4 */     gb_rra(ctx);
    /* AND $01 */
    /* 18:48d5 */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 18:48d7 */     gb_push16(ctx, 0x48da);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_48da:
    /* LD A,($d215) */
    /* 18:48da */     ctx->a = gb_read8(ctx, 0xd215);
    /* AND A */
    /* 18:48dd */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 18:48de */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x48df;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_48df:
    /* JP $3b03 */
    /* 18:48df */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 18:456a */
void func_18_456a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x456a: goto loc_456a;
        case 0x456f: goto loc_456f;
        case 0x4575: goto loc_4575;
        case 0x457a: goto loc_457a;
        case 0x457f: goto loc_457f;
        case 0x4585: goto loc_4585;
        case 0x4588: goto loc_4588;
        case 0x458e: goto loc_458e;
        case 0x4591: goto loc_4591;
        default: break;
    }

loc_456a:
    /* LD A,($c19f) */
    /* 18:456a */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 18:456d */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 18:456e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x456f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_456f:
    /* LD A,($c177) */
    /* 18:456f */     ctx->a = gb_read8(ctx, 0xc177);
    /* AND A */
    /* 18:4572 */     gb_and8(ctx, ctx->a);
    /* JR NZ,16 */
    /* 18:4573 */     if (!ctx->f_z) {
        ctx->pc = 0x4585;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4575;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4575:
    /* LD E,$0b */
    /* 18:4575 */     ctx->e = 0x0b;
    /* LD HL,$db00 */
    /* 18:4577 */     ctx->hl = 0xdb00;
    ctx->pc = 0x457a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_457a:
    /* LD A,(HL+) */
    /* 18:457a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 18:457a */     ctx->hl++;
    /* CP $09 */
    /* 18:457b */     gb_cp8(ctx, 0x09);
    /* JR Z,15 */
    /* 18:457d */     if (ctx->f_z) {
        ctx->pc = 0x458e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x457f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_457f:
    /* DEC E */
    /* 18:457f */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 18:4580 */     ctx->a = ctx->e;
    /* CP $ff */
    /* 18:4581 */     gb_cp8(ctx, 0xff);
    /* JR NZ,-11 */
    /* 18:4583 */     if (!ctx->f_z) {
        ctx->pc = 0x457a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4585;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4585:
    /* CALL $3b09 */
    /* 18:4585 */     gb_push16(ctx, 0x4588);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4588:
    /* LD (HL),B */
    /* 18:4588 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,$8a */
    /* 18:4589 */     ctx->a = 0x8a;
    /* JP $236a */
    /* 18:458b */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
loc_458e:
    /* CALL $3b09 */
    /* 18:458e */     gb_push16(ctx, 0x4591);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4591:
    /* LD A,$87 */
    /* 18:4591 */     ctx->a = 0x87;
    /* JP $236a */
    /* 18:4593 */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
}

/* Function at 18:458f */
void func_18_458f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x458f: goto loc_458f;
        case 0x4591: goto loc_4591;
        default: break;
    }

loc_458f:
    /* ADD HL,BC */
    /* 18:458f */     gb_add16(ctx, ctx->bc);
    /* DEC SP */
    /* 18:4590 */     ctx->sp--;
    ctx->pc = 0x4591;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4591:
    /* LD A,$87 */
    /* 18:4591 */     ctx->a = 0x87;
    /* JP $236a */
    /* 18:4593 */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
}

/* Function at 18:4596 */
void func_18_4596(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4596: goto loc_4596;
        case 0x459c: goto loc_459c;
        case 0x45a4: goto loc_45a4;
        case 0x45ba: goto loc_45ba;
        default: break;
    }

loc_4596:
    /* LD A,($c19f) */
    /* 18:4596 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 18:4599 */     gb_and8(ctx, ctx->a);
    /* JR NZ,30 */
    /* 18:459a */     if (!ctx->f_z) {
        ctx->pc = 0x45ba;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x459c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_459c:
    /* LD A,$30 */
    /* 18:459c */     ctx->a = 0x30;
    /* LD ($d368),A */
    /* 18:459e */     gb_write8(ctx, 0xd368, ctx->a);
    /* CALL $3b09 */
    /* 18:45a1 */     gb_push16(ctx, 0x45a4);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_45a4:
    /* XOR A */
    /* 18:45a4 */     gb_xor8(ctx, ctx->a);
    /* LD ($d210),A */
    /* 18:45a5 */     gb_write8(ctx, 0xd210, ctx->a);
    /* LD ($d211),A */
    /* 18:45a8 */     gb_write8(ctx, 0xd211, ctx->a);
    /* LD ($d212),A */
    /* 18:45ab */     gb_write8(ctx, 0xd212, ctx->a);
    /* LD ($d213),A */
    /* 18:45ae */     gb_write8(ctx, 0xd213, ctx->a);
    /* LD ($d217),A */
    /* 18:45b1 */     gb_write8(ctx, 0xd217, ctx->a);
    /* LD ($d214),A */
    /* 18:45b4 */     gb_write8(ctx, 0xd214, ctx->a);
    /* LD ($d218),A */
    /* 18:45b7 */     gb_write8(ctx, 0xd218, ctx->a);
    ctx->pc = 0x45ba;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_45ba:
    /* RET */
    /* 18:45ba */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 18:466c */
void func_18_466c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x466c: goto loc_466c;
        case 0x46c3: goto loc_46c3;
        case 0x46ca: goto loc_46ca;
        case 0x46cd: goto loc_46cd;
        case 0x46d0: goto loc_46d0;
        case 0x46d3: goto loc_46d3;
        case 0x46db: goto loc_46db;
        case 0x46e3: goto loc_46e3;
        case 0x46f3: goto loc_46f3;
        case 0x4711: goto loc_4711;
        case 0x4716: goto loc_4716;
        case 0x471b: goto loc_471b;
        case 0x4720: goto loc_4720;
        case 0x4721: goto loc_4721;
        case 0x4726: goto loc_4726;
        case 0x4729: goto loc_4729;
        default: break;
    }

loc_466c:
    /* INC BC */
    /* 18:466c */     ctx->bc++;
    /* LD (BC),A */
    /* 18:466d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 18:466e */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 18:466f */     ctx->bc++;
    /* INC B */
    /* 18:4670 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 18:4671 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD B,$05 */
    /* 18:4672 */     ctx->b = 0x05;
    /* LD B,$05 */
    /* 18:4674 */     ctx->b = 0x05;
    /* LD B,$05 */
    /* 18:4676 */     ctx->b = 0x05;
    /* LD B,$05 */
    /* 18:4678 */     ctx->b = 0x05;
    /* LD B,$05 */
    /* 18:467a */     ctx->b = 0x05;
    /* LD B,$05 */
    /* 18:467c */     ctx->b = 0x05;
    /* LD B,$05 */
    /* 18:467e */     ctx->b = 0x05;
    /* LD B,$04 */
    /* 18:4680 */     ctx->b = 0x04;
    /* LD (BC),A */
    /* 18:4682 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 18:4683 */     ctx->bc++;
    /* LD (BC),A */
    /* 18:4684 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 18:4685 */     ctx->bc++;
    /* LD (BC),A */
    /* 18:4686 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 18:4687 */     ctx->bc++;
    /* LD (BC),A */
    /* 18:4688 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 18:4689 */     ctx->bc++;
    /* LD (BC),A */
    /* 18:468a */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 18:468b */     ctx->bc++;
    /* LD (BC),A */
    /* 18:468c */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 18:468d */     ctx->bc++;
    /* LD (BC),A */
    /* 18:468e */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC B */
    /* 18:468f */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 18:4690 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC B */
    /* 18:4691 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 18:4692 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC BC */
    /* 18:4693 */     ctx->bc++;
    /* LD (BC),A */
    /* 18:4694 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 18:4695 */     ctx->bc++;
    /* LD (BC),A */
    /* 18:4696 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 18:4697 */     ctx->bc++;
    /* LD (BC),A */
    /* 18:4698 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 18:4699 */     ctx->bc++;
    /* LD (BC),A */
    /* 18:469a */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0101 */
    /* 18:469b */     ctx->bc = 0x0101;
    /* LD BC,$0101 */
    /* 18:469e */     ctx->bc = 0x0101;
    /* NOP */
    /* 18:46a1 */     /* NOP */
    /* NOP */
    /* 18:46a2 */     /* NOP */
    /* NOP */
    /* 18:46a3 */     /* NOP */
    /* NOP */
    /* 18:46a4 */     /* NOP */
    /* LD A,$02 */
    /* 18:46a5 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 18:46a7 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 18:46a9 */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD A,($d210) */
    /* 18:46ac */     ctx->a = gb_read8(ctx, 0xd210);
    /* ADD A,$01 */
    /* 18:46af */     gb_add8(ctx, 0x01);
    /* LD ($d210),A */
    /* 18:46b1 */     gb_write8(ctx, 0xd210, ctx->a);
    /* LD A,($d211) */
    /* 18:46b4 */     ctx->a = gb_read8(ctx, 0xd211);
    /* ADC A,$00 */
    /* 18:46b7 */     gb_adc8(ctx, 0x00);
    /* LD ($d211),A */
    /* 18:46b9 */     gb_write8(ctx, 0xd211, ctx->a);
    /* LD A,($d211) */
    /* 18:46bc */     ctx->a = gb_read8(ctx, 0xd211);
    /* CP $05 */
    /* 18:46bf */     gb_cp8(ctx, 0x05);
    /* JR NZ,16 */
    /* 18:46c1 */     if (!ctx->f_z) {
        ctx->pc = 0x46d3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x46c3;
    gb_tick(ctx, 476);
    if (ctx->stopped) return;
loc_46c3:
    /* LD A,($d210) */
    /* 18:46c3 */     ctx->a = gb_read8(ctx, 0xd210);
    /* CP $f0 */
    /* 18:46c6 */     gb_cp8(ctx, 0xf0);
    /* JR NZ,9 */
    /* 18:46c8 */     if (!ctx->f_z) {
        ctx->pc = 0x46d3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x46ca;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_46ca:
    /* CALL $3b09 */
    /* 18:46ca */     gb_push16(ctx, 0x46cd);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_46cd:
    /* CALL $0c01 */
    /* 18:46cd */     gb_push16(ctx, 0x46d0);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_46d0:
    /* LD (HL),$20 */
    /* 18:46d0 */     gb_write8(ctx, ctx->hl, 0x20);
    /* RET */
    /* 18:46d2 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_46d3:
    /* LD A,($d212) */
    /* 18:46d3 */     ctx->a = gb_read8(ctx, 0xd212);
    /* INC A */
    /* 18:46d6 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP $14 */
    /* 18:46d7 */     gb_cp8(ctx, 0x14);
    /* JR NZ,8 */
    /* 18:46d9 */     if (!ctx->f_z) {
        ctx->pc = 0x46e3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x46db;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_46db:
    /* LD A,($d213) */
    /* 18:46db */     ctx->a = gb_read8(ctx, 0xd213);
    /* INC A */
    /* 18:46de */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($d213),A */
    /* 18:46df */     gb_write8(ctx, 0xd213, ctx->a);
    /* XOR A */
    /* 18:46e2 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x46e3;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_46e3:
    /* LD ($d212),A */
    /* 18:46e3 */     gb_write8(ctx, 0xd212, ctx->a);
    /* LD A,($d213) */
    /* 18:46e6 */     ctx->a = gb_read8(ctx, 0xd213);
    /* LD E,A */
    /* 18:46e9 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:46ea */     ctx->d = ctx->b;
    /* LD HL,$4609 */
    /* 18:46eb */     ctx->hl = 0x4609;
    /* ADD HL,DE */
    /* 18:46ee */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:46ef */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $3b03 */
    /* 18:46f0 */     gb_push16(ctx, 0x46f3);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    return;
loc_46f3:
    /* LD HL,$45bb */
    /* 18:46f3 */     ctx->hl = 0x45bb;
    /* ADD HL,DE */
    /* 18:46f6 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:46f7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c2b0 */
    /* 18:46f8 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 18:46fb */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 18:46fc */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$4657 */
    /* 18:46fd */     ctx->hl = 0x4657;
    /* ADD HL,DE */
    /* 18:4700 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 18:4701 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($d215),A */
    /* 18:4702 */     gb_write8(ctx, 0xd215, ctx->a);
    /* LD A,($d211) */
    /* 18:4705 */     ctx->a = gb_read8(ctx, 0xd211);
    /* LD D,A */
    /* 18:4708 */     ctx->d = ctx->a;
    /* LD A,($d210) */
    /* 18:4709 */     ctx->a = gb_read8(ctx, 0xd210);
    /* LD E,A */
    /* 18:470c */     ctx->e = ctx->a;
    /* CP $cc */
    /* 18:470d */     gb_cp8(ctx, 0xcc);
    /* JR NZ,5 */
    /* 18:470f */     if (!ctx->f_z) {
        ctx->pc = 0x4716;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4711;
    gb_tick(ctx, 156);
    if (ctx->stopped) return;
loc_4711:
    /* LD A,D */
    /* 18:4711 */     ctx->a = ctx->d;
    /* CP $00 */
    /* 18:4712 */     gb_cp8(ctx, 0x00);
    /* JR Z,16 */
    /* 18:4714 */     if (ctx->f_z) {
        ctx->pc = 0x4726;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4716;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4716:
    /* LD A,E */
    /* 18:4716 */     ctx->a = ctx->e;
    /* CP $be */
    /* 18:4717 */     gb_cp8(ctx, 0xbe);
    /* JR NZ,5 */
    /* 18:4719 */     if (!ctx->f_z) {
        ctx->pc = 0x4720;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x471b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_471b:
    /* LD A,D */
    /* 18:471b */     ctx->a = ctx->d;
    /* CP $05 */
    /* 18:471c */     gb_cp8(ctx, 0x05);
    /* JR Z,1 */
    /* 18:471e */     if (ctx->f_z) {
        ctx->pc = 0x4721;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4720;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4720:
    /* RET */
    /* 18:4720 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_4721:
    /* LD A,$28 */
    /* 18:4721 */     ctx->a = 0x28;
    /* LD ($d214),A */
    /* 18:4723 */     gb_write8(ctx, 0xd214, ctx->a);
    ctx->pc = 0x4726;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4726:
    /* CALL $0bfc */
    /* 18:4726 */     gb_push16(ctx, 0x4729);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4729:
    /* LD (HL),$28 */
    /* 18:4729 */     gb_write8(ctx, ctx->hl, 0x28);
    /* RET */
    /* 18:472b */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 18:472e */
void func_18_472e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4560: goto loc_4560;
        case 0x472e: goto loc_472e;
        case 0x473b: goto loc_473b;
        case 0x473d: goto loc_473d;
        case 0x474a: goto loc_474a;
        default: break;
    }

loc_4560:
    /* LDH A,($FF00+$e7) */
    /* 18:4560 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 18:4562 */     gb_rra(ctx);
    /* RRA */
    /* 18:4563 */     gb_rra(ctx);
    /* RRA */
    /* 18:4564 */     gb_rra(ctx);
    /* AND $01 */
    /* 18:4565 */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 18:4567 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_472e:
    /* LD B,B */
    /* 18:472e */     ctx->b = ctx->b;
    /* NOP */
    /* 18:472f */     /* NOP */
    /* NOP */
    /* 18:4730 */     /* NOP */
    /* LD ($0042),SP */
    /* 18:4731 */     gb_write16(ctx, 0x0042, ctx->sp);
    /* NOP */
    /* 18:4734 */     /* NOP */
    /* STOP */
    /* 18:4735 */     gb_stop(ctx);
    /* NOP */
    /* 18:4737 */     /* NOP */
    /* CALL $0c01 */
    /* 18:4738 */     gb_push16(ctx, 0x473b);
    ctx->pc = 0xc01;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_473b:
    /* JR NZ,13 */
    /* 18:473b */     if (!ctx->f_z) {
        ctx->pc = 0x474a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x473d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_473d:
    /* LD (HL),$70 */
    /* 18:473d */     gb_write8(ctx, ctx->hl, 0x70);
    /* LD A,$10 */
    /* 18:473f */     ctx->a = 0x10;
    /* LD ($d368),A */
    /* 18:4741 */     gb_write8(ctx, 0xd368, ctx->a);
    /* LD ($c167),A */
    /* 18:4744 */     gb_write8(ctx, 0xc167, ctx->a);
    /* CALL $3b09 */
    /* 18:4747 */     gb_push16(ctx, 0x474a);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_474a:
    /* LD A,$02 */
    /* 18:474a */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 18:474c */     gb_write8(ctx, 0xffa1, ctx->a);
    /* JP $4560 */
    /* 18:474e */     gb_tick(ctx, 16);
    ctx->pc = 0x4560; return;
}

/* Function at 18:4751 */
void func_18_4751(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4751: goto loc_4751;
        case 0x4756: goto loc_4756;
        case 0x4759: goto loc_4759;
        case 0x475b: goto loc_475b;
        case 0x476c: goto loc_476c;
        case 0x476e: goto loc_476e;
        case 0x4772: goto loc_4772;
        case 0x4778: goto loc_4778;
        default: break;
    }

loc_4751:
    /* SUB B */
    /* 18:4751 */     gb_sub8(ctx, ctx->b);
    /* RLA */
    /* 18:4752 */     gb_rla(ctx);
    /* CALL $4560 */
    /* 18:4753 */     gb_push16(ctx, 0x4756);
    ctx->pc = 0x4560;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4756:
    /* CALL $0c01 */
    /* 18:4756 */     gb_push16(ctx, 0x4759);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4759:
    /* JR NZ,19 */
    /* 18:4759 */     if (!ctx->f_z) {
        ctx->pc = 0x476e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x475b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_475b:
    /* LD A,$01 */
    /* 18:475b */     ctx->a = 0x01;
    /* LD ($db4a),A */
    /* 18:475d */     gb_write8(ctx, 0xdb4a, ctx->a);
    /* LD HL,$db49 */
    /* 18:4760 */     ctx->hl = 0xdb49;
    /* SET n,(HL) */
    /* 18:4763 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 1));
    /* XOR A */
    /* 18:4765 */     gb_xor8(ctx, ctx->a);
    /* LD ($c167),A */
    /* 18:4766 */     gb_write8(ctx, 0xc167, ctx->a);
    /* CALL $3b09 */
    /* 18:4769 */     gb_push16(ctx, 0x476c);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_476c:
    /* LD (HL),B */
    /* 18:476c */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 18:476d */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_476e:
    /* CP $08 */
    /* 18:476e */     gb_cp8(ctx, 0x08);
    /* JR NZ,6 */
    /* 18:4770 */     if (!ctx->f_z) {
        ctx->pc = 0x4778;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4772;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4772:
    /* DEC (HL) */
    /* 18:4772 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,$88 */
    /* 18:4773 */     ctx->a = 0x88;
    /* CALL $236a */
    /* 18:4775 */     gb_push16(ctx, 0x4778);
    ctx->pc = 0x236a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4778:
    /* LD A,$6c */
    /* 18:4778 */     ctx->a = 0x6c;
    /* LDH ($FF00+$9d),A */
    /* 18:477a */     gb_write8(ctx, 0xff9d, ctx->a);
    /* LD A,$02 */
    /* 18:477c */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 18:477e */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LDH A,($FF00+$98) */
    /* 18:4780 */     ctx->a = gb_read8(ctx, 0xff98);
    /* LDH ($FF00+$ee),A */
    /* 18:4782 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 18:4784 */     ctx->a = gb_read8(ctx, 0xff99);
    /* SUB $0c */
    /* 18:4786 */     gb_sub8(ctx, 0x0c);
    /* LDH ($FF00+$ec),A */
    /* 18:4788 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD DE,$4751 */
    /* 18:478a */     ctx->de = 0x4751;
    /* XOR A */
    /* 18:478d */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$f1),A */
    /* 18:478e */     gb_write8(ctx, 0xfff1, ctx->a);
    /* JP $3c6e */
    /* 18:4790 */     gb_tick(ctx, 16);
    ctx->pc = 0x3c6e; return;
}

/* Function at 18:4798 */
void func_18_4798(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4798: goto loc_4798;
        case 0x47bd: goto loc_47bd;
        case 0x47e1: goto loc_47e1;
        case 0x4805: goto loc_4805;
        case 0x4829: goto loc_4829;
        case 0x4834: goto loc_4834;
        case 0x4836: goto loc_4836;
        case 0x4838: goto loc_4838;
        case 0x483c: goto loc_483c;
        case 0x484a: goto loc_484a;
        case 0x484f: goto loc_484f;
        case 0x4852: goto loc_4852;
        case 0x4855: goto loc_4855;
        case 0x4857: goto loc_4857;
        case 0x4859: goto loc_4859;
        case 0x485b: goto loc_485b;
        case 0x4860: goto loc_4860;
        case 0x4876: goto loc_4876;
        case 0x487b: goto loc_487b;
        case 0x487e: goto loc_487e;
        case 0x487f: goto loc_487f;
        case 0x4893: goto loc_4893;
        case 0x489a: goto loc_489a;
        case 0x7e09: goto loc_7e09;
        case 0x7e0f: goto loc_7e0f;
        case 0x7e16: goto loc_7e16;
        case 0x7e1a: goto loc_7e1a;
        case 0x7e21: goto loc_7e21;
        case 0x7e2e: goto loc_7e2e;
        case 0x7e34: goto loc_7e34;
        case 0x7e35: goto loc_7e35;
        default: break;
    }

loc_4798:
    /* LD ($0052),SP */
    /* 18:4798 */     gb_write16(ctx, 0x0052, ctx->sp);
    /* STOP */
    /* 18:479b */     gb_stop(ctx);
    /* LD D,H */
    /* 18:479d */     ctx->d = ctx->h;
    /* NOP */
    /* 18:479e */     /* NOP */
    /* STOP */
    /* 18:479f */     gb_stop(ctx);
    /* LD D,(HL) */
    /* 18:47a1 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 18:47a2 */     /* NOP */
    /* LD HL,SP+16 */
    /* 18:47a3 */     gb_ld_hl_sp_n(ctx, 16);
    /* LD E,B */
    /* 18:47a5 */     ctx->e = ctx->b;
    /* NOP */
    /* 18:47a6 */     /* NOP */
    /* LD ($5a10),SP */
    /* 18:47a7 */     gb_write16(ctx, 0x5a10, ctx->sp);
    /* NOP */
    /* 18:47aa */     /* NOP */
    /* JR 16 */
    /* 18:47ab */     gb_tick(ctx, 12);
    ctx->pc = 0x47bd; return;
loc_47bd:
    /* LD D,D */
    /* 18:47bd */     ctx->d = ctx->d;
    /* NOP */
    /* 18:47be */     /* NOP */
    /* STOP */
    /* 18:47bf */     gb_stop(ctx);
    /* LD C,D */
    /* 18:47c1 */     ctx->c = ctx->d;
    /* NOP */
    /* 18:47c2 */     /* NOP */
    /* STOP */
    /* 18:47c3 */     gb_stop(ctx);
    /* LD C,H */
    /* 18:47c5 */     ctx->c = ctx->h;
    /* NOP */
    /* 18:47c6 */     /* NOP */
    /* LD HL,SP+16 */
    /* 18:47c7 */     gb_ld_hl_sp_n(ctx, 16);
    /* LD E,B */
    /* 18:47c9 */     ctx->e = ctx->b;
    /* NOP */
    /* 18:47ca */     /* NOP */
    /* LD ($4e10),SP */
    /* 18:47cb */     gb_write16(ctx, 0x4e10, ctx->sp);
    /* NOP */
    /* 18:47ce */     /* NOP */
    /* JR 16 */
    /* 18:47cf */     gb_tick(ctx, 12);
    ctx->pc = 0x47e1; return;
loc_47e1:
    /* LD D,D */
    /* 18:47e1 */     ctx->d = ctx->d;
    /* NOP */
    /* 18:47e2 */     /* NOP */
    /* STOP */
    /* 18:47e3 */     gb_stop(ctx);
    /* LD D,H */
    /* 18:47e5 */     ctx->d = ctx->h;
    /* NOP */
    /* 18:47e6 */     /* NOP */
    /* STOP */
    /* 18:47e7 */     gb_stop(ctx);
    /* LD D,(HL) */
    /* 18:47e9 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 18:47ea */     /* NOP */
    /* LD HL,SP+16 */
    /* 18:47eb */     gb_ld_hl_sp_n(ctx, 16);
    /* LD H,B */
    /* 18:47ed */     ctx->h = ctx->b;
    /* NOP */
    /* 18:47ee */     /* NOP */
    /* LD ($5a10),SP */
    /* 18:47ef */     gb_write16(ctx, 0x5a10, ctx->sp);
    /* NOP */
    /* 18:47f2 */     /* NOP */
    /* JR 16 */
    /* 18:47f3 */     gb_tick(ctx, 12);
    ctx->pc = 0x4805; return;
loc_4805:
    /* LD C,B */
    /* 18:4805 */     ctx->c = ctx->b;
    /* NOP */
    /* 18:4806 */     /* NOP */
    /* STOP */
    /* 18:4807 */     gb_stop(ctx);
    /* LD C,D */
    /* 18:4809 */     ctx->c = ctx->d;
    /* NOP */
    /* 18:480a */     /* NOP */
    /* STOP */
    /* 18:480b */     gb_stop(ctx);
    /* LD C,H */
    /* 18:480d */     ctx->c = ctx->h;
    /* NOP */
    /* 18:480e */     /* NOP */
    /* LD HL,SP+16 */
    /* 18:480f */     gb_ld_hl_sp_n(ctx, 16);
    /* LD H,B */
    /* 18:4811 */     ctx->h = ctx->b;
    /* NOP */
    /* 18:4812 */     /* NOP */
    /* LD ($4e10),SP */
    /* 18:4813 */     gb_write16(ctx, 0x4e10, ctx->sp);
    /* NOP */
    /* 18:4816 */     /* NOP */
    /* JR 16 */
    /* 18:4817 */     gb_tick(ctx, 12);
    ctx->pc = 0x4829; return;
loc_4829:
    /* LD H,(HL) */
    /* 18:4829 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 18:482a */     /* NOP */
    /* LD H,H */
    /* 18:482b */     ctx->h = ctx->h;
    /* LD B,B */
    /* 18:482c */     ctx->b = ctx->b;
    /* LD H,(HL) */
    /* 18:482d */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD B,B */
    /* 18:482e */     ctx->b = ctx->b;
    /* LD H,(HL) */
    /* 18:482f */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,B */
    /* 18:4830 */     ctx->h = ctx->b;
    /* LD H,H */
    /* 18:4831 */     ctx->h = ctx->h;
    /* LD H,B */
    /* 18:4832 */     ctx->h = ctx->b;
    /* LD H,(HL) */
    /* 18:4833 */     ctx->h = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x4834;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_4834:
    /* JR NZ,100 */
    /* 18:4834 */     if (!ctx->f_z) {
        ctx->pc = 0x489a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4836;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4836:
    /* JR NZ,33 */
    /* 18:4836 */     if (!ctx->f_z) {
        ctx->pc = 0x4859;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4838;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4838:
    /* OR B */
    /* 18:4838 */     gb_or8(ctx, ctx->b);
    /* JP NZ,$7e09 */
    /* 18:4839 */     if (!ctx->f_z) {
        ctx->pc = 0x7e09;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x483c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_483c:
    /* LDH ($FF00+$f1),A */
    /* 18:483c */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 18:483e */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,$03 */
    /* 18:4840 */     gb_add8(ctx, 0x03);
    /* LDH ($FF00+$ec),A */
    /* 18:4842 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD DE,$4823 */
    /* 18:4844 */     ctx->de = 0x4823;
    /* CALL $3bb7 */
    /* 18:4847 */     gb_push16(ctx, 0x484a);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_484a:
    /* LD A,$02 */
    /* 18:484a */     ctx->a = 0x02;
    /* CALL $3d97 */
    /* 18:484c */     gb_push16(ctx, 0x484f);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_484f:
    /* CALL $3d81 */
    /* 18:484f */     gb_push16(ctx, 0x4852);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4852:
    /* CALL $0bfc */
    /* 18:4852 */     gb_push16(ctx, 0x4855);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4855:
    /* JR Z,4 */
    /* 18:4855 */     if (ctx->f_z) {
        ctx->pc = 0x485b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4857;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4857:
    /* LD A,$03 */
    /* 18:4857 */     ctx->a = 0x03;
    ctx->pc = 0x4859;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4859:
    /* JR 5 */
    /* 18:4859 */     gb_tick(ctx, 12);
    ctx->pc = 0x4860; return;
loc_485b:
    /* LD HL,$c3b0 */
    /* 18:485b */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 18:485e */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:485f */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x4860;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4860:
    /* RLA */
    /* 18:4860 */     gb_rla(ctx);
    /* RLA */
    /* 18:4861 */     gb_rla(ctx);
    /* AND $fc */
    /* 18:4862 */     gb_and8(ctx, 0xfc);
    /* LD E,A */
    /* 18:4864 */     ctx->e = ctx->a;
    /* RLA */
    /* 18:4865 */     gb_rla(ctx);
    /* RLA */
    /* 18:4866 */     gb_rla(ctx);
    /* RLA */
    /* 18:4867 */     gb_rla(ctx);
    /* AND $e0 */
    /* 18:4868 */     gb_and8(ctx, 0xe0);
    /* ADD A,E */
    /* 18:486a */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 18:486b */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:486c */     ctx->d = ctx->b;
    /* LD HL,$4793 */
    /* 18:486d */     ctx->hl = 0x4793;
    /* ADD HL,DE */
    /* 18:4870 */     gb_add16(ctx, ctx->de);
    /* LD C,$09 */
    /* 18:4871 */     ctx->c = 0x09;
    /* CALL $3cdd */
    /* 18:4873 */     gb_push16(ctx, 0x4876);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_4876:
    /* LD A,$09 */
    /* 18:4876 */     ctx->a = 0x09;
    /* CALL $3d97 */
    /* 18:4878 */     gb_push16(ctx, 0x487b);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_487b:
    /* CALL $0bfc */
    /* 18:487b */     gb_push16(ctx, 0x487e);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_487e:
    /* RET Z */
    /* 18:487e */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x487f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_487f:
    /* LDH A,($FF00+$ee) */
    /* 18:487f */     ctx->a = gb_read8(ctx, 0xffee);
    /* SUB $18 */
    /* 18:4881 */     gb_sub8(ctx, 0x18);
    /* LDH ($FF00+$ee),A */
    /* 18:4883 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 18:4885 */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB $10 */
    /* 18:4887 */     gb_sub8(ctx, 0x10);
    /* LDH ($FF00+$ec),A */
    /* 18:4889 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD HL,$472c */
    /* 18:488b */     ctx->hl = 0x472c;
    /* LD C,$03 */
    /* 18:488e */     ctx->c = 0x03;
    /* CALL $3cdd */
    /* 18:4890 */     gb_push16(ctx, 0x4893);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    return;
loc_4893:
    /* LD A,$03 */
    /* 18:4893 */     ctx->a = 0x03;
    /* JP $3d97 */
    /* 18:4895 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
loc_489a:
    /* HALT */
    /* 18:489a */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x489b;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x489b;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* NOP */
    /* 18:489b */     /* NOP */
    /* NOP */
    /* 18:489c */     /* NOP */
    /* INC B */
    /* 18:489d */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD A,B */
    /* 18:489e */     ctx->a = ctx->b;
    /* NOP */
    /* 18:489f */     /* NOP */
    /* NOP */
    /* 18:48a0 */     /* NOP */
    /* INC C */
    /* 18:48a1 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,D */
    /* 18:48a2 */     ctx->a = ctx->d;
    /* NOP */
    /* 18:48a3 */     /* NOP */
    /* NOP */
    /* 18:48a4 */     /* NOP */
    ctx->pc = 0x48a5;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x48a5 in bank 24 */
    return;
loc_7e09:
    /* LDH A,($FF00+$ea) */
    /* 18:7e09 */     ctx->a = gb_read8(ctx, 0xffea);
    /* CP $05 */
    /* 18:7e0b */     gb_cp8(ctx, 0x05);
    /* JR NZ,37 */
    /* 18:7e0d */     if (!ctx->f_z) {
        ctx->pc = 0x7e34;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e0f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7e0f:
    /* LD A,($db95) */
    /* 18:7e0f */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $07 */
    /* 18:7e12 */     gb_cp8(ctx, 0x07);
    /* JR Z,30 */
    /* 18:7e14 */     if (ctx->f_z) {
        ctx->pc = 0x7e34;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e16;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7e16:
    /* CP $0b */
    /* 18:7e16 */     gb_cp8(ctx, 0x0b);
    /* JR NZ,26 */
    /* 18:7e18 */     if (!ctx->f_z) {
        ctx->pc = 0x7e34;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e1a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7e1a:
    /* LD A,($c16b) */
    /* 18:7e1a */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 18:7e1d */     gb_cp8(ctx, 0x04);
    /* JR NZ,19 */
    /* 18:7e1f */     if (!ctx->f_z) {
        ctx->pc = 0x7e34;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e21;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7e21:
    /* LD HL,$c1a8 */
    /* 18:7e21 */     ctx->hl = 0xc1a8;
    /* LD A,($c19f) */
    /* 18:7e24 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* OR (HL) */
    /* 18:7e27 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c14f */
    /* 18:7e28 */     ctx->hl = 0xc14f;
    /* OR (HL) */
    /* 18:7e2b */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,6 */
    /* 18:7e2c */     if (!ctx->f_z) {
        ctx->pc = 0x7e34;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e2e;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_7e2e:
    /* LD A,($c124) */
    /* 18:7e2e */     ctx->a = gb_read8(ctx, 0xc124);
    /* AND A */
    /* 18:7e31 */     gb_and8(ctx, ctx->a);
    /* JR Z,1 */
    /* 18:7e32 */     if (ctx->f_z) {
        ctx->pc = 0x7e35;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e34;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7e34:
    /* POP AF */
    /* 18:7e34 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x7e35;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7e35:
    /* RET */
    /* 18:7e35 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 18:47ad */
void func_18_47ad(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x47ad: goto loc_47ad;
        case 0x4810: goto loc_4810;
        case 0x4829: goto loc_4829;
        case 0x4834: goto loc_4834;
        case 0x4836: goto loc_4836;
        case 0x4838: goto loc_4838;
        case 0x483c: goto loc_483c;
        case 0x484a: goto loc_484a;
        case 0x484f: goto loc_484f;
        case 0x4852: goto loc_4852;
        case 0x4855: goto loc_4855;
        case 0x4857: goto loc_4857;
        case 0x4859: goto loc_4859;
        case 0x485b: goto loc_485b;
        case 0x4860: goto loc_4860;
        case 0x4876: goto loc_4876;
        case 0x487b: goto loc_487b;
        case 0x487e: goto loc_487e;
        case 0x487f: goto loc_487f;
        case 0x4893: goto loc_4893;
        case 0x489a: goto loc_489a;
        case 0x7e09: goto loc_7e09;
        case 0x7e0f: goto loc_7e0f;
        case 0x7e16: goto loc_7e16;
        case 0x7e1a: goto loc_7e1a;
        case 0x7e21: goto loc_7e21;
        case 0x7e2e: goto loc_7e2e;
        case 0x7e34: goto loc_7e34;
        case 0x7e35: goto loc_7e35;
        default: break;
    }

loc_47ad:
    /* LD E,H */
    /* 18:47ad */     ctx->e = ctx->h;
    /* NOP */
    /* 18:47ae */     /* NOP */
    /* NOP */
    /* 18:47af */     /* NOP */
    /* JR 94 */
    /* 18:47b0 */     gb_tick(ctx, 12);
    ctx->pc = 0x4810; return;
loc_4810:
    /* STOP */
    /* 18:4810 */     gb_stop(ctx);
    /* NOP */
    /* 18:4812 */     /* NOP */
    /* LD ($4e10),SP */
    /* 18:4813 */     gb_write16(ctx, 0x4e10, ctx->sp);
    /* NOP */
    /* 18:4816 */     /* NOP */
    /* JR 16 */
    /* 18:4817 */     gb_tick(ctx, 12);
    ctx->pc = 0x4829; return;
loc_4829:
    /* LD H,(HL) */
    /* 18:4829 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 18:482a */     /* NOP */
    /* LD H,H */
    /* 18:482b */     ctx->h = ctx->h;
    /* LD B,B */
    /* 18:482c */     ctx->b = ctx->b;
    /* LD H,(HL) */
    /* 18:482d */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD B,B */
    /* 18:482e */     ctx->b = ctx->b;
    /* LD H,(HL) */
    /* 18:482f */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,B */
    /* 18:4830 */     ctx->h = ctx->b;
    /* LD H,H */
    /* 18:4831 */     ctx->h = ctx->h;
    /* LD H,B */
    /* 18:4832 */     ctx->h = ctx->b;
    /* LD H,(HL) */
    /* 18:4833 */     ctx->h = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x4834;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_4834:
    /* JR NZ,100 */
    /* 18:4834 */     if (!ctx->f_z) {
        ctx->pc = 0x489a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4836;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4836:
    /* JR NZ,33 */
    /* 18:4836 */     if (!ctx->f_z) {
        ctx->pc = 0x4859;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4838;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4838:
    /* OR B */
    /* 18:4838 */     gb_or8(ctx, ctx->b);
    /* JP NZ,$7e09 */
    /* 18:4839 */     if (!ctx->f_z) {
        ctx->pc = 0x7e09;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x483c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_483c:
    /* LDH ($FF00+$f1),A */
    /* 18:483c */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 18:483e */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,$03 */
    /* 18:4840 */     gb_add8(ctx, 0x03);
    /* LDH ($FF00+$ec),A */
    /* 18:4842 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD DE,$4823 */
    /* 18:4844 */     ctx->de = 0x4823;
    /* CALL $3bb7 */
    /* 18:4847 */     gb_push16(ctx, 0x484a);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_484a:
    /* LD A,$02 */
    /* 18:484a */     ctx->a = 0x02;
    /* CALL $3d97 */
    /* 18:484c */     gb_push16(ctx, 0x484f);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_484f:
    /* CALL $3d81 */
    /* 18:484f */     gb_push16(ctx, 0x4852);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4852:
    /* CALL $0bfc */
    /* 18:4852 */     gb_push16(ctx, 0x4855);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4855:
    /* JR Z,4 */
    /* 18:4855 */     if (ctx->f_z) {
        ctx->pc = 0x485b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4857;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4857:
    /* LD A,$03 */
    /* 18:4857 */     ctx->a = 0x03;
    ctx->pc = 0x4859;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4859:
    /* JR 5 */
    /* 18:4859 */     gb_tick(ctx, 12);
    ctx->pc = 0x4860; return;
loc_485b:
    /* LD HL,$c3b0 */
    /* 18:485b */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 18:485e */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 18:485f */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x4860;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4860:
    /* RLA */
    /* 18:4860 */     gb_rla(ctx);
    /* RLA */
    /* 18:4861 */     gb_rla(ctx);
    /* AND $fc */
    /* 18:4862 */     gb_and8(ctx, 0xfc);
    /* LD E,A */
    /* 18:4864 */     ctx->e = ctx->a;
    /* RLA */
    /* 18:4865 */     gb_rla(ctx);
    /* RLA */
    /* 18:4866 */     gb_rla(ctx);
    /* RLA */
    /* 18:4867 */     gb_rla(ctx);
    /* AND $e0 */
    /* 18:4868 */     gb_and8(ctx, 0xe0);
    /* ADD A,E */
    /* 18:486a */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 18:486b */     ctx->e = ctx->a;
    /* LD D,B */
    /* 18:486c */     ctx->d = ctx->b;
    /* LD HL,$4793 */
    /* 18:486d */     ctx->hl = 0x4793;
    /* ADD HL,DE */
    /* 18:4870 */     gb_add16(ctx, ctx->de);
    /* LD C,$09 */
    /* 18:4871 */     ctx->c = 0x09;
    /* CALL $3cdd */
    /* 18:4873 */     gb_push16(ctx, 0x4876);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_4876:
    /* LD A,$09 */
    /* 18:4876 */     ctx->a = 0x09;
    /* CALL $3d97 */
    /* 18:4878 */     gb_push16(ctx, 0x487b);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_487b:
    /* CALL $0bfc */
    /* 18:487b */     gb_push16(ctx, 0x487e);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_487e:
    /* RET Z */
    /* 18:487e */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x487f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_487f:
    /* LDH A,($FF00+$ee) */
    /* 18:487f */     ctx->a = gb_read8(ctx, 0xffee);
    /* SUB $18 */
    /* 18:4881 */     gb_sub8(ctx, 0x18);
    /* LDH ($FF00+$ee),A */
    /* 18:4883 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 18:4885 */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB $10 */
    /* 18:4887 */     gb_sub8(ctx, 0x10);
    /* LDH ($FF00+$ec),A */
    /* 18:4889 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD HL,$472c */
    /* 18:488b */     ctx->hl = 0x472c;
    /* LD C,$03 */
    /* 18:488e */     ctx->c = 0x03;
    /* CALL $3cdd */
    /* 18:4890 */     gb_push16(ctx, 0x4893);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    return;
loc_4893:
    /* LD A,$03 */
    /* 18:4893 */     ctx->a = 0x03;
    /* JP $3d97 */
    /* 18:4895 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
loc_489a:
    /* HALT */
    /* 18:489a */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x489b;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x489b;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* NOP */
    /* 18:489b */     /* NOP */
    /* NOP */
    /* 18:489c */     /* NOP */
    /* INC B */
    /* 18:489d */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD A,B */
    /* 18:489e */     ctx->a = ctx->b;
    /* NOP */
    /* 18:489f */     /* NOP */
    /* NOP */
    /* 18:48a0 */     /* NOP */
    /* INC C */
    /* 18:48a1 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,D */
    /* 18:48a2 */     ctx->a = ctx->d;
    /* NOP */
    /* 18:48a3 */     /* NOP */
    /* NOP */
    /* 18:48a4 */     /* NOP */
    ctx->pc = 0x48a5;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x48a5 in bank 24 */
    return;
loc_7e09:
    /* LDH A,($FF00+$ea) */
    /* 18:7e09 */     ctx->a = gb_read8(ctx, 0xffea);
    /* CP $05 */
    /* 18:7e0b */     gb_cp8(ctx, 0x05);
    /* JR NZ,37 */
    /* 18:7e0d */     if (!ctx->f_z) {
        ctx->pc = 0x7e34;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e0f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7e0f:
    /* LD A,($db95) */
    /* 18:7e0f */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $07 */
    /* 18:7e12 */     gb_cp8(ctx, 0x07);
    /* JR Z,30 */
    /* 18:7e14 */     if (ctx->f_z) {
        ctx->pc = 0x7e34;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e16;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7e16:
    /* CP $0b */
    /* 18:7e16 */     gb_cp8(ctx, 0x0b);
    /* JR NZ,26 */
    /* 18:7e18 */     if (!ctx->f_z) {
        ctx->pc = 0x7e34;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e1a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7e1a:
    /* LD A,($c16b) */
    /* 18:7e1a */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 18:7e1d */     gb_cp8(ctx, 0x04);
    /* JR NZ,19 */
    /* 18:7e1f */     if (!ctx->f_z) {
        ctx->pc = 0x7e34;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e21;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7e21:
    /* LD HL,$c1a8 */
    /* 18:7e21 */     ctx->hl = 0xc1a8;
    /* LD A,($c19f) */
    /* 18:7e24 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* OR (HL) */
    /* 18:7e27 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c14f */
    /* 18:7e28 */     ctx->hl = 0xc14f;
    /* OR (HL) */
    /* 18:7e2b */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,6 */
    /* 18:7e2c */     if (!ctx->f_z) {
        ctx->pc = 0x7e34;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e2e;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_7e2e:
    /* LD A,($c124) */
    /* 18:7e2e */     ctx->a = gb_read8(ctx, 0xc124);
    /* AND A */
    /* 18:7e31 */     gb_and8(ctx, ctx->a);
    /* JR Z,1 */
    /* 18:7e32 */     if (ctx->f_z) {
        ctx->pc = 0x7e35;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e34;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7e34:
    /* POP AF */
    /* 18:7e34 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x7e35;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7e35:
    /* RET */
    /* 18:7e35 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 18:47bc */
