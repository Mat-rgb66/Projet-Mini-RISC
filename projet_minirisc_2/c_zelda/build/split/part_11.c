#include "prototypes.h"
#include "fast_wait.h"
void func_06_6bfb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6bfb: goto loc_6bfb;
        case 0x6c16: goto loc_6c16;
        case 0x6c19: goto loc_6c19;
        case 0x6c2c: goto loc_6c2c;
        case 0x6c32: goto loc_6c32;
        case 0x6c3f: goto loc_6c3f;
        case 0x6c4f: goto loc_6c4f;
        case 0x6c54: goto loc_6c54;
        case 0x6c68: goto loc_6c68;
        default: break;
    }

loc_6bfb:
    /* AND $07 */
    /* 06:6bfb */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 06:6bfd */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:6bfe */     ctx->d = ctx->b;
    /* LD HL,$6bbd */
    /* 06:6bff */     ctx->hl = 0x6bbd;
    /* ADD HL,DE */
    /* 06:6c02 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:6c03 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c2b0 */
    /* 06:6c04 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:6c07 */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 06:6c08 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c240 */
    /* 06:6c09 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:6c0c */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:6c0d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$f0) */
    /* 06:6c0e */     ctx->a = gb_read8(ctx, 0xfff0);
    /* ADD A,$10 */
    /* 06:6c10 */     gb_add8(ctx, 0x10);
    /* AND $1f */
    /* 06:6c12 */     gb_and8(ctx, 0x1f);
    /* JR NZ,22 */
    /* 06:6c14 */     if (!ctx->f_z) {
        ctx->pc = 0x6c2c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6c16;
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
loc_6c16:
    /* CALL $2804 */
    /* 06:6c16 */     gb_push16(ctx, 0x6c19);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c19:
    /* AND $07 */
    /* 06:6c19 */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 06:6c1b */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:6c1c */     ctx->d = ctx->b;
    /* LD HL,$6bbd */
    /* 06:6c1d */     ctx->hl = 0x6bbd;
    /* ADD HL,DE */
    /* 06:6c20 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:6c21 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c2c0 */
    /* 06:6c22 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 06:6c25 */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 06:6c26 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c250 */
    /* 06:6c27 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 06:6c2a */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:6c2b */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x6c2c;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_6c2c:
    /* LDH A,($FF00+$f0) */
    /* 06:6c2c */     ctx->a = gb_read8(ctx, 0xfff0);
    /* AND $3f */
    /* 06:6c2e */     gb_and8(ctx, 0x3f);
    /* JR NZ,54 */
    /* 06:6c30 */     if (!ctx->f_z) {
        ctx->pc = 0x6c68;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6c32;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6c32:
    /* LDH A,($FF00+$98) */
    /* 06:6c32 */     ctx->a = gb_read8(ctx, 0xff98);
    /* PUSH AF */
    /* 06:6c34 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LDH A,($FF00+$99) */
    /* 06:6c35 */     ctx->a = gb_read8(ctx, 0xff99);
    /* PUSH AF */
    /* 06:6c37 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($c50f) */
    /* 06:6c38 */     ctx->a = gb_read8(ctx, 0xc50f);
    /* CP $ff */
    /* 06:6c3b */     gb_cp8(ctx, 0xff);
    /* JR Z,16 */
    /* 06:6c3d */     if (ctx->f_z) {
        ctx->pc = 0x6c4f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6c3f;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_6c3f:
    /* LD E,A */
    /* 06:6c3f */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:6c40 */     ctx->d = ctx->b;
    /* LD HL,$c200 */
    /* 06:6c41 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 06:6c44 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:6c45 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$98),A */
    /* 06:6c46 */     gb_write8(ctx, 0xff98, ctx->a);
    /* LD HL,$c210 */
    /* 06:6c48 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 06:6c4b */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:6c4c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$99),A */
    /* 06:6c4d */     gb_write8(ctx, 0xff99, ctx->a);
    ctx->pc = 0x6c4f;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_6c4f:
    /* LD A,$02 */
    /* 06:6c4f */     ctx->a = 0x02;
    /* CALL $3bac */
    /* 06:6c51 */     gb_push16(ctx, 0x6c54);
    ctx->pc = 0x3bac;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6c54:
    /* POP AF */
    /* 06:6c54 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$99),A */
    /* 06:6c55 */     gb_write8(ctx, 0xff99, ctx->a);
    /* POP AF */
    /* 06:6c57 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$98),A */
    /* 06:6c58 */     gb_write8(ctx, 0xff98, ctx->a);
    /* LDH A,($FF00+$d7) */
    /* 06:6c5a */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c2c0 */
    /* 06:6c5c */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 06:6c5f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:6c60 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 06:6c61 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c2b0 */
    /* 06:6c63 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:6c66 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:6c67 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x6c68;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
loc_6c68:
    /* RET */
    /* 06:6c68 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 06:6c69 */
void func_06_6c69(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6c69: goto loc_6c69;
        case 0x6c73: goto loc_6c73;
        case 0x6c77: goto loc_6c77;
        case 0x6c7a: goto loc_6c7a;
        case 0x6c7d: goto loc_6c7d;
        case 0x6c80: goto loc_6c80;
        case 0x6c86: goto loc_6c86;
        case 0x6c92: goto loc_6c92;
        case 0x6c99: goto loc_6c99;
        case 0x6ce4: goto loc_6ce4;
        case 0x6ce7: goto loc_6ce7;
        case 0x6cea: goto loc_6cea;
        case 0x6ced: goto loc_6ced;
        case 0x6cf9: goto loc_6cf9;
        case 0x6cfc: goto loc_6cfc;
        case 0x6d02: goto loc_6d02;
        case 0x6d04: goto loc_6d04;
        case 0x6d09: goto loc_6d09;
        case 0x6d0c: goto loc_6d0c;
        case 0x6d1f: goto loc_6d1f;
        case 0x6d2a: goto loc_6d2a;
        case 0x6d2e: goto loc_6d2e;
        case 0x6d31: goto loc_6d31;
        case 0x6d3c: goto loc_6d3c;
        case 0x6d3d: goto loc_6d3d;
        case 0x6d4f: goto loc_6d4f;
        case 0x6d51: goto loc_6d51;
        case 0x6d5c: goto loc_6d5c;
        case 0x6d5f: goto loc_6d5f;
        case 0x6d64: goto loc_6d64;
        case 0x6d67: goto loc_6d67;
        case 0x6d6c: goto loc_6d6c;
        case 0x6d72: goto loc_6d72;
        default: break;
    }

loc_6c69:
    /* LD A,C */
    /* 06:6c69 */     ctx->a = ctx->c;
    /* LD ($d202),A */
    /* 06:6c6a */     gb_write8(ctx, 0xd202, ctx->a);
    /* LDH A,($FF00+$f7) */
    /* 06:6c6d */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $07 */
    /* 06:6c6f */     gb_cp8(ctx, 0x07);
    /* JR NZ,4 */
    /* 06:6c71 */     if (!ctx->f_z) {
        ctx->pc = 0x6c77;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6c73;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_6c73:
    /* LD A,$10 */
    /* 06:6c73 */     ctx->a = 0x10;
    /* LDH ($FF00+$f5),A */
    /* 06:6c75 */     gb_write8(ctx, 0xfff5, ctx->a);
    ctx->pc = 0x6c77;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6c77:
    /* CALL $6e7a */
    /* 06:6c77 */     gb_push16(ctx, 0x6c7a);
    ctx->pc = 0x6e7a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c7a:
    /* CALL $3edf */
    /* 06:6c7a */     gb_push16(ctx, 0x6c7d);
    ctx->pc = 0x3edf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c7d:
    /* CALL $3944 */
    /* 06:6c7d */     gb_push16(ctx, 0x6c80);
    ctx->pc = 0x3944;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c80:
    /* LDH A,($FF00+$ea) */
    /* 06:6c80 */     ctx->a = gb_read8(ctx, 0xffea);
    /* CP $05 */
    /* 06:6c82 */     gb_cp8(ctx, 0x05);
    /* JR Z,94 */
    /* 06:6c84 */     if (ctx->f_z) {
        ctx->pc = 0x6ce4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6c86;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6c86:
    /* LD HL,$c430 */
    /* 06:6c86 */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 06:6c89 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$80 */
    /* 06:6c8a */     gb_write8(ctx, ctx->hl, 0x80);
    /* LD HL,$c2b0 */
    /* 06:6c8c */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:6c8f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:6c90 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $00 */
    /* 06:6c91 */     gb_push16(ctx, 0x6c92);
    ctx->pc = 0x00;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6c92:
    /* SUB (HL) */
    /* 06:6c92 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* LD L,H */
    /* 06:6c93 */     ctx->l = ctx->h;
    /* AND A */
    /* 06:6c94 */     gb_and8(ctx, ctx->a);
    /* LD L,H */
    /* 06:6c95 */     ctx->l = ctx->h;
    /* CALL $0c01 */
    /* 06:6c96 */     gb_push16(ctx, 0x6c99);
    ctx->pc = 0xc01;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_6c99:
    /* LD (HL),$ff */
    /* 06:6c99 */     gb_write8(ctx, ctx->hl, 0xff);
    /* LD HL,$c420 */
    /* 06:6c9b */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 06:6c9e */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$ff */
    /* 06:6c9f */     gb_write8(ctx, ctx->hl, 0xff);
    /* LD HL,$c2b0 */
    /* 06:6ca1 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:6ca4 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 06:6ca5 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 06:6ca6 */     gb_ret(ctx);
    gb_tick(ctx, 92);
    return;
loc_6ce4:
    /* CALL $64c8 */
    /* 06:6ce4 */     gb_push16(ctx, 0x6ce7);
    ctx->pc = 0x64c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6ce7:
    /* CALL $64f9 */
    /* 06:6ce7 */     gb_push16(ctx, 0x6cea);
    ctx->pc = 0x64f9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6cea:
    /* CALL $3b30 */
    /* 06:6cea */     gb_push16(ctx, 0x6ced);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6ced:
    /* LD HL,$c360 */
    /* 06:6ced */     ctx->hl = 0xc360;
    /* ADD HL,BC */
    /* 06:6cf0 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:6cf1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$e9),A */
    /* 06:6cf2 */     gb_write8(ctx, 0xffe9, ctx->a);
    /* LD HL,$c240 */
    /* 06:6cf4 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:6cf7 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:6cf8 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x6cf9;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_6cf9:
    /* AND A */
    /* 06:6cf9 */     gb_and8(ctx, ctx->a);
    /* JR Z,13 */
    /* 06:6cfa */     if (ctx->f_z) {
        ctx->pc = 0x6d09;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6cfc;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6cfc:
    /* LD E,$00 */
    /* 06:6cfc */     ctx->e = 0x00;
    /* AND $80 */
    /* 06:6cfe */     gb_and8(ctx, 0x80);
    /* JR NZ,2 */
    /* 06:6d00 */     if (!ctx->f_z) {
        ctx->pc = 0x6d04;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6d02;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6d02:
    /* LD E,$03 */
    /* 06:6d02 */     ctx->e = 0x03;
    ctx->pc = 0x6d04;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6d04:
    /* LD HL,$c380 */
    /* 06:6d04 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 06:6d07 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 06:6d08 */     gb_write8(ctx, ctx->hl, ctx->e);
    ctx->pc = 0x6d09;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6d09:
    /* CALL $657c */
    /* 06:6d09 */     gb_push16(ctx, 0x6d0c);
    ctx->pc = 0x657c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6d0c:
    /* LD HL,$c320 */
    /* 06:6d0c */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:6d0f */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 06:6d10 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 06:6d11 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* NOP */
    /* 06:6d12 */     /* NOP */
    /* NOP */
    /* 06:6d13 */     /* NOP */
    /* LD HL,$c310 */
    /* 06:6d14 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 06:6d17 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:6d18 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 06:6d19 */     gb_and8(ctx, 0x80);
    /* LDH ($FF00+$e8),A */
    /* 06:6d1b */     gb_write8(ctx, 0xffe8, ctx->a);
    /* JR Z,15 */
    /* 06:6d1d */     if (ctx->f_z) {
        ctx->pc = 0x6d2e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6d1f;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_6d1f:
    /* LD (HL),B */
    /* 06:6d1f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c320 */
    /* 06:6d20 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:6d23 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:6d24 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (HL),B */
    /* 06:6d25 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CP $f2 */
    /* 06:6d26 */     gb_cp8(ctx, 0xf2);
    /* JR NC,4 */
    /* 06:6d28 */     if (!ctx->f_c) {
        ctx->pc = 0x6d2e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6d2a;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_6d2a:
    /* LD A,$20 */
    /* 06:6d2a */     ctx->a = 0x20;
    /* LDH ($FF00+$f2),A */
    /* 06:6d2c */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x6d2e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6d2e:
    /* LDH A,($FF00+$f0) */
    /* 06:6d2e */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 06:6d30 */     gb_push16(ctx, 0x6d31);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d31:
    /* ADD HL,SP */
    /* 06:6d31 */     gb_add16(ctx, ctx->sp);
    /* LD L,L */
    /* 06:6d32 */     ctx->l = ctx->l;
    /* LD (HL),A */
    /* 06:6d33 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD L,L */
    /* 06:6d34 */     ctx->l = ctx->l;
    /* AND L */
    /* 06:6d35 */     gb_and8(ctx, ctx->l);
    /* LD L,L */
    /* 06:6d36 */     ctx->l = ctx->l;
    /* XOR H */
    /* 06:6d37 */     gb_xor8(ctx, ctx->h);
    /* LD L,L */
    /* 06:6d38 */     ctx->l = ctx->l;
    /* CALL $0c01 */
    /* 06:6d39 */     gb_push16(ctx, 0x6d3c);
    ctx->pc = 0xc01;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_6d3c:
    /* RET NZ */
    /* 06:6d3c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6d3d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6d3d:
    /* LD A,($d201) */
    /* 06:6d3d */     ctx->a = gb_read8(ctx, 0xd201);
    /* LD E,A */
    /* 06:6d40 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:6d41 */     ctx->d = ctx->b;
    /* LD HL,$c200 */
    /* 06:6d42 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 06:6d45 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ee) */
    /* 06:6d46 */     ctx->a = gb_read8(ctx, 0xffee);
    /* SUB (HL) */
    /* 06:6d48 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* LD E,$08 */
    /* 06:6d49 */     ctx->e = 0x08;
    /* BIT 7,A */
    /* 06:6d4b */     gb_bit(ctx, 7, ctx->a);
    /* JR NZ,2 */
    /* 06:6d4d */     if (!ctx->f_z) {
        ctx->pc = 0x6d51;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6d4f;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_6d4f:
    /* LD E,$f8 */
    /* 06:6d4f */     ctx->e = 0xf8;
    ctx->pc = 0x6d51;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6d51:
    /* LD HL,$c240 */
    /* 06:6d51 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:6d54 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 06:6d55 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* ADD A,$10 */
    /* 06:6d56 */     gb_add8(ctx, 0x10);
    /* CP $20 */
    /* 06:6d58 */     gb_cp8(ctx, 0x20);
    /* JR NC,8 */
    /* 06:6d5a */     if (!ctx->f_c) {
        ctx->pc = 0x6d64;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6d5c;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_6d5c:
    /* CALL $0c01 */
    /* 06:6d5c */     gb_push16(ctx, 0x6d5f);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6d5f:
    /* LD (HL),$18 */
    /* 06:6d5f */     gb_write8(ctx, ctx->hl, 0x18);
    /* JP $3b09 */
    /* 06:6d61 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_6d64:
    /* CALL $6550 */
    /* 06:6d64 */     gb_push16(ctx, 0x6d67);
    ctx->pc = 0x6550;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6d67:
    /* LDH A,($FF00+$e8) */
    /* 06:6d67 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* AND A */
    /* 06:6d69 */     gb_and8(ctx, ctx->a);
    /* JR Z,6 */
    /* 06:6d6a */     if (ctx->f_z) {
        ctx->pc = 0x6d72;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6d6c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6d6c:
    /* LD HL,$c320 */
    /* 06:6d6c */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:6d6f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$0c */
    /* 06:6d70 */     gb_write8(ctx, ctx->hl, 0x0c);
    ctx->pc = 0x6d72;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6d72:
    /* LD A,$01 */
    /* 06:6d72 */     ctx->a = 0x01;
    /* JP $3b03 */
    /* 06:6d74 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 06:6ca7 */
void func_06_6ca7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6ca7: goto loc_6ca7;
        case 0x6caa: goto loc_6caa;
        case 0x6cad: goto loc_6cad;
        case 0x6cb6: goto loc_6cb6;
        case 0x6cb9: goto loc_6cb9;
        case 0x6cba: goto loc_6cba;
        case 0x6cbd: goto loc_6cbd;
        case 0x6cc0: goto loc_6cc0;
        case 0x6cc5: goto loc_6cc5;
        case 0x6cd2: goto loc_6cd2;
        case 0x6cd7: goto loc_6cd7;
        case 0x6cdb: goto loc_6cdb;
        case 0x6cdf: goto loc_6cdf;
        case 0x6ce0: goto loc_6ce0;
        default: break;
    }

loc_6ca7:
    /* CALL $0c01 */
    /* 06:6ca7 */     gb_push16(ctx, 0x6caa);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6caa:
    /* JP Z,$6cba */
    /* 06:6caa */     if (ctx->f_z) {
        ctx->pc = 0x6cba;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6cad;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6cad:
    /* LD HL,$c420 */
    /* 06:6cad */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 06:6cb0 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:6cb1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CP $80 */
    /* 06:6cb2 */     gb_cp8(ctx, 0x80);
    /* JR NC,3 */
    /* 06:6cb4 */     if (!ctx->f_c) {
        ctx->pc = 0x6cb9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6cb6;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6cb6:
    /* CALL $7006 */
    /* 06:6cb6 */     gb_push16(ctx, 0x6cb9);
    ctx->pc = 0x7006;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6cb9:
    /* RET */
    /* 06:6cb9 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_6cba:
    /* CALL $27d4 */
    /* 06:6cba */     gb_push16(ctx, 0x6cbd);
    ctx->pc = 0x27d4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6cbd:
    /* CALL $3f47 */
    /* 06:6cbd */     gb_push16(ctx, 0x6cc0);
    ctx->pc = 0x3f47;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6cc0:
    /* LDH A,($FF00+$f7) */
    /* 06:6cc0 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $07 */
    /* 06:6cc2 */     gb_cp8(ctx, 0x07);
    /* RET Z */
    /* 06:6cc4 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6cc5;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6cc5:
    /* LD HL,$d900 */
    /* 06:6cc5 */     ctx->hl = 0xd900;
    /* LDH A,($FF00+$f6) */
    /* 06:6cc8 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD E,A */
    /* 06:6cca */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:6ccb */     ctx->d = ctx->b;
    /* LDH A,($FF00+$f7) */
    /* 06:6ccc */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 06:6cce */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 06:6cd0 */     if (!ctx->f_z) {
        ctx->pc = 0x6cd7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6cd2;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_6cd2:
    /* LD HL,$dde0 */
    /* 06:6cd2 */     ctx->hl = 0xdde0;
    /* JR 9 */
    /* 06:6cd5 */     gb_tick(ctx, 12);
    ctx->pc = 0x6ce0; return;
loc_6cd7:
    /* CP $1a */
    /* 06:6cd7 */     gb_cp8(ctx, 0x1a);
    /* JR NC,5 */
    /* 06:6cd9 */     if (!ctx->f_c) {
        ctx->pc = 0x6ce0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6cdb;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6cdb:
    /* CP $06 */
    /* 06:6cdb */     gb_cp8(ctx, 0x06);
    /* JR C,1 */
    /* 06:6cdd */     if (ctx->f_c) {
        ctx->pc = 0x6ce0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6cdf;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6cdf:
    /* INC D */
    /* 06:6cdf */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0x6ce0;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6ce0:
    /* ADD HL,DE */
    /* 06:6ce0 */     gb_add16(ctx, ctx->de);
    /* SET n,(HL) */
    /* 06:6ce1 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 5));
    /* RET */
    /* 06:6ce3 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 06:6cf6 */
void func_06_6cf6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6cf6: goto loc_6cf6;
        case 0x6cf9: goto loc_6cf9;
        case 0x6cfc: goto loc_6cfc;
        case 0x6d02: goto loc_6d02;
        case 0x6d04: goto loc_6d04;
        case 0x6d09: goto loc_6d09;
        case 0x6d0c: goto loc_6d0c;
        case 0x6d1f: goto loc_6d1f;
        case 0x6d2a: goto loc_6d2a;
        case 0x6d2e: goto loc_6d2e;
        case 0x6d31: goto loc_6d31;
        case 0x6d3c: goto loc_6d3c;
        case 0x6d3d: goto loc_6d3d;
        case 0x6d4f: goto loc_6d4f;
        case 0x6d51: goto loc_6d51;
        case 0x6d5c: goto loc_6d5c;
        case 0x6d5f: goto loc_6d5f;
        case 0x6d64: goto loc_6d64;
        case 0x6d67: goto loc_6d67;
        case 0x6d6c: goto loc_6d6c;
        case 0x6d72: goto loc_6d72;
        case 0x7e09: goto loc_7e09;
        case 0x7e0c: goto loc_7e0c;
        case 0x7e0e: goto loc_7e0e;
        case 0x7e18: goto loc_7e18;
        case 0x7e1b: goto loc_7e1b;
        case 0x7e23: goto loc_7e23;
        case 0x7e2f: goto loc_7e2f;
        case 0x7e33: goto loc_7e33;
        case 0x7e38: goto loc_7e38;
        case 0x7e3f: goto loc_7e3f;
        case 0x7e4a: goto loc_7e4a;
        case 0x7e51: goto loc_7e51;
        case 0x7e57: goto loc_7e57;
        case 0x7e68: goto loc_7e68;
        case 0x7f01: goto loc_7f01;
        default: break;
    }

loc_6cf6:
    /* JP NZ,$7e09 */
    /* 06:6cf6 */     if (!ctx->f_z) {
        ctx->pc = 0x7e09;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6cf9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6cf9:
    /* AND A */
    /* 06:6cf9 */     gb_and8(ctx, ctx->a);
    /* JR Z,13 */
    /* 06:6cfa */     if (ctx->f_z) {
        ctx->pc = 0x6d09;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6cfc;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6cfc:
    /* LD E,$00 */
    /* 06:6cfc */     ctx->e = 0x00;
    /* AND $80 */
    /* 06:6cfe */     gb_and8(ctx, 0x80);
    /* JR NZ,2 */
    /* 06:6d00 */     if (!ctx->f_z) {
        ctx->pc = 0x6d04;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6d02;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6d02:
    /* LD E,$03 */
    /* 06:6d02 */     ctx->e = 0x03;
    ctx->pc = 0x6d04;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6d04:
    /* LD HL,$c380 */
    /* 06:6d04 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 06:6d07 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 06:6d08 */     gb_write8(ctx, ctx->hl, ctx->e);
    ctx->pc = 0x6d09;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6d09:
    /* CALL $657c */
    /* 06:6d09 */     gb_push16(ctx, 0x6d0c);
    ctx->pc = 0x657c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6d0c:
    /* LD HL,$c320 */
    /* 06:6d0c */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:6d0f */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 06:6d10 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 06:6d11 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* NOP */
    /* 06:6d12 */     /* NOP */
    /* NOP */
    /* 06:6d13 */     /* NOP */
    /* LD HL,$c310 */
    /* 06:6d14 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 06:6d17 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:6d18 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 06:6d19 */     gb_and8(ctx, 0x80);
    /* LDH ($FF00+$e8),A */
    /* 06:6d1b */     gb_write8(ctx, 0xffe8, ctx->a);
    /* JR Z,15 */
    /* 06:6d1d */     if (ctx->f_z) {
        ctx->pc = 0x6d2e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6d1f;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_6d1f:
    /* LD (HL),B */
    /* 06:6d1f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c320 */
    /* 06:6d20 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:6d23 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:6d24 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (HL),B */
    /* 06:6d25 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CP $f2 */
    /* 06:6d26 */     gb_cp8(ctx, 0xf2);
    /* JR NC,4 */
    /* 06:6d28 */     if (!ctx->f_c) {
        ctx->pc = 0x6d2e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6d2a;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_6d2a:
    /* LD A,$20 */
    /* 06:6d2a */     ctx->a = 0x20;
    /* LDH ($FF00+$f2),A */
    /* 06:6d2c */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x6d2e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6d2e:
    /* LDH A,($FF00+$f0) */
    /* 06:6d2e */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 06:6d30 */     gb_push16(ctx, 0x6d31);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d31:
    /* ADD HL,SP */
    /* 06:6d31 */     gb_add16(ctx, ctx->sp);
    /* LD L,L */
    /* 06:6d32 */     ctx->l = ctx->l;
    /* LD (HL),A */
    /* 06:6d33 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD L,L */
    /* 06:6d34 */     ctx->l = ctx->l;
    /* AND L */
    /* 06:6d35 */     gb_and8(ctx, ctx->l);
    /* LD L,L */
    /* 06:6d36 */     ctx->l = ctx->l;
    /* XOR H */
    /* 06:6d37 */     gb_xor8(ctx, ctx->h);
    /* LD L,L */
    /* 06:6d38 */     ctx->l = ctx->l;
    /* CALL $0c01 */
    /* 06:6d39 */     gb_push16(ctx, 0x6d3c);
    ctx->pc = 0xc01;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_6d3c:
    /* RET NZ */
    /* 06:6d3c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6d3d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6d3d:
    /* LD A,($d201) */
    /* 06:6d3d */     ctx->a = gb_read8(ctx, 0xd201);
    /* LD E,A */
    /* 06:6d40 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:6d41 */     ctx->d = ctx->b;
    /* LD HL,$c200 */
    /* 06:6d42 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 06:6d45 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ee) */
    /* 06:6d46 */     ctx->a = gb_read8(ctx, 0xffee);
    /* SUB (HL) */
    /* 06:6d48 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* LD E,$08 */
    /* 06:6d49 */     ctx->e = 0x08;
    /* BIT 7,A */
    /* 06:6d4b */     gb_bit(ctx, 7, ctx->a);
    /* JR NZ,2 */
    /* 06:6d4d */     if (!ctx->f_z) {
        ctx->pc = 0x6d51;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6d4f;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_6d4f:
    /* LD E,$f8 */
    /* 06:6d4f */     ctx->e = 0xf8;
    ctx->pc = 0x6d51;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6d51:
    /* LD HL,$c240 */
    /* 06:6d51 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:6d54 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 06:6d55 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* ADD A,$10 */
    /* 06:6d56 */     gb_add8(ctx, 0x10);
    /* CP $20 */
    /* 06:6d58 */     gb_cp8(ctx, 0x20);
    /* JR NC,8 */
    /* 06:6d5a */     if (!ctx->f_c) {
        ctx->pc = 0x6d64;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6d5c;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_6d5c:
    /* CALL $0c01 */
    /* 06:6d5c */     gb_push16(ctx, 0x6d5f);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6d5f:
    /* LD (HL),$18 */
    /* 06:6d5f */     gb_write8(ctx, ctx->hl, 0x18);
    /* JP $3b09 */
    /* 06:6d61 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_6d64:
    /* CALL $6550 */
    /* 06:6d64 */     gb_push16(ctx, 0x6d67);
    ctx->pc = 0x6550;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6d67:
    /* LDH A,($FF00+$e8) */
    /* 06:6d67 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* AND A */
    /* 06:6d69 */     gb_and8(ctx, ctx->a);
    /* JR Z,6 */
    /* 06:6d6a */     if (ctx->f_z) {
        ctx->pc = 0x6d72;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6d6c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6d6c:
    /* LD HL,$c320 */
    /* 06:6d6c */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:6d6f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$0c */
    /* 06:6d70 */     gb_write8(ctx, ctx->hl, 0x0c);
    ctx->pc = 0x6d72;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6d72:
    /* LD A,$01 */
    /* 06:6d72 */     ctx->a = 0x01;
    /* JP $3b03 */
    /* 06:6d74 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_7e09:
    /* CALL Z,$30e6 */
    /* 06:7e09 */     if (ctx->f_z) {
        gb_push16(ctx, 0x7e0c);
        ctx->pc = 0x30e6;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e0c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7e0c:
    /* JR Z,21 */
    /* 06:7e0c */     if (ctx->f_z) {
        ctx->pc = 0x7e23;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e0e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7e0e:
    /* LD HL,$c3d0 */
    /* 06:7e0e */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 06:7e11 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 06:7e12 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 06:7e13 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $08 */
    /* 06:7e14 */     gb_cp8(ctx, 0x08);
    /* JR C,11 */
    /* 06:7e16 */     if (ctx->f_c) {
        ctx->pc = 0x7e23;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7e18;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7e18:
    /* CALL $0bf7 */
    /* 06:7e18 */     gb_push16(ctx, 0x7e1b);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e1b:
    /* LD (HL),$15 */
    /* 06:7e1b */     gb_write8(ctx, ctx->hl, 0x15);
    /* LD HL,$c2d0 */
    /* 06:7e1d */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 06:7e20 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 06:7e21 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 06:7e22 */     gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
loc_7e23:
    /* LD A,$ff */
    /* 06:7e23 */     ctx->a = 0xff;
    /* LDH ($FF00+$9d),A */
    /* 06:7e25 */     gb_write8(ctx, 0xff9d, ctx->a);
    /* LD HL,$c2b0 */
    /* 06:7e27 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:7e2a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:7e2b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06:7e2c */     gb_and8(ctx, ctx->a);
    /* JR NZ,34 */
    /* 06:7e2d */     if (!ctx->f_z) {
        ctx->pc = 0x7e51;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e2f;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_7e2f:
    /* LD HL,$db00 */
    /* 06:7e2f */     ctx->hl = 0xdb00;
    /* LD E,B */
    /* 06:7e32 */     ctx->e = ctx->b;
    ctx->pc = 0x7e33;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7e33:
    /* LD A,(HL) */
    /* 06:7e33 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $04 */
    /* 06:7e34 */     gb_cp8(ctx, 0x04);
    /* JR NZ,18 */
    /* 06:7e36 */     if (!ctx->f_z) {
        ctx->pc = 0x7e4a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7e38:
    /* LD A,($db44) */
    /* 06:7e38 */     ctx->a = gb_read8(ctx, 0xdb44);
    /* CP $02 */
    /* 06:7e3b */     gb_cp8(ctx, 0x02);
    /* JR NC,18 */
    /* 06:7e3d */     if (!ctx->f_c) {
        ctx->pc = 0x7e51;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7e3f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7e3f:
    /* LD (HL),B */
    /* 06:7e3f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c2b0 */
    /* 06:7e40 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:7e43 */     gb_add16(ctx, ctx->bc);
    /* LD A,($db44) */
    /* 06:7e44 */     ctx->a = gb_read8(ctx, 0xdb44);
    /* LD (HL),A */
    /* 06:7e47 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR 7 */
    /* 06:7e48 */     gb_tick(ctx, 12);
    ctx->pc = 0x7e51; return;
loc_7e4a:
    /* INC HL */
    /* 06:7e4a */     ctx->hl++;
    /* INC E */
    /* 06:7e4b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,E */
    /* 06:7e4c */     ctx->a = ctx->e;
    /* CP $02 */
    /* 06:7e4d */     gb_cp8(ctx, 0x02);
    /* JR NZ,-30 */
    /* 06:7e4f */     if (!ctx->f_z) {
        ctx->pc = 0x7e33;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e51;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7e51:
    /* LD A,($c11c) */
    /* 06:7e51 */     ctx->a = gb_read8(ctx, 0xc11c);
    /* CP $00 */
    /* 06:7e54 */     gb_cp8(ctx, 0x00);
    /* RET NZ */
    /* 06:7e56 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7e57;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7e57:
    /* LDH A,($FF00+$ee) */
    /* 06:7e57 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$98),A */
    /* 06:7e59 */     gb_write8(ctx, 0xff98, ctx->a);
    /* LDH A,($FF00+$ef) */
    /* 06:7e5b */     ctx->a = gb_read8(ctx, 0xffef);
    /* LDH ($FF00+$99),A */
    /* 06:7e5d */     gb_write8(ctx, 0xff99, ctx->a);
    /* XOR A */
    /* 06:7e5f */     gb_xor8(ctx, ctx->a);
    /* LD ($c146),A */
    /* 06:7e60 */     gb_write8(ctx, 0xc146, ctx->a);
    /* LDH ($FF00+$a2),A */
    /* 06:7e63 */     gb_write8(ctx, 0xffa2, ctx->a);
    /* CALL $7f01 */
    /* 06:7e65 */     gb_push16(ctx, 0x7e68);
    ctx->pc = 0x7f01;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_7e68:
    /* JP $7f01 */
    /* 06:7e68 */     gb_tick(ctx, 16);
    ctx->pc = 0x7f01; return;
loc_7f01:
    /* LD HL,$c440 */
    /* 06:7f01 */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 06:7f04 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:7f05 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC (HL) */
    /* 06:7f06 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RRA */
    /* 06:7f07 */     gb_rra(ctx);
    /* RRA */
    /* 06:7f08 */     gb_rra(ctx);
    /* RRA */
    /* 06:7f09 */     gb_rra(ctx);
    /* RRA */
    /* 06:7f0a */     gb_rra(ctx);
    /* AND $01 */
    /* 06:7f0b */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 06:7f0d */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 06:6d77 */
void func_06_6d77(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6d77: goto loc_6d77;
        case 0x6d7a: goto loc_6d7a;
        case 0x6d7b: goto loc_6d7b;
        case 0x6d85: goto loc_6d85;
        case 0x6d87: goto loc_6d87;
        case 0x6d9c: goto loc_6d9c;
        case 0x6da1: goto loc_6da1;
        default: break;
    }

loc_6d77:
    /* CALL $0c01 */
    /* 06:6d77 */     gb_push16(ctx, 0x6d7a);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6d7a:
    /* RET NZ */
    /* 06:6d7a */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6d7b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6d7b:
    /* LD HL,$c380 */
    /* 06:6d7b */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 06:6d7e */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:6d7f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06:6d80 */     gb_and8(ctx, ctx->a);
    /* LD A,$10 */
    /* 06:6d81 */     ctx->a = 0x10;
    /* JR NZ,2 */
    /* 06:6d83 */     if (!ctx->f_z) {
        ctx->pc = 0x6d87;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6d85;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_6d85:
    /* LD A,$f0 */
    /* 06:6d85 */     ctx->a = 0xf0;
    ctx->pc = 0x6d87;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6d87:
    /* PUSH AF */
    /* 06:6d87 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($d201) */
    /* 06:6d88 */     ctx->a = gb_read8(ctx, 0xd201);
    /* LD E,A */
    /* 06:6d8b */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:6d8c */     ctx->d = ctx->b;
    /* LD HL,$c240 */
    /* 06:6d8d */     ctx->hl = 0xc240;
    /* ADD HL,DE */
    /* 06:6d90 */     gb_add16(ctx, ctx->de);
    /* POP AF */
    /* 06:6d91 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 06:6d92 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c290 */
    /* 06:6d93 */     ctx->hl = 0xc290;
    /* ADD HL,DE */
    /* 06:6d96 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 06:6d97 */     gb_write8(ctx, ctx->hl, 0x01);
    /* CALL $0c01 */
    /* 06:6d99 */     gb_push16(ctx, 0x6d9c);
    ctx->pc = 0xc01;
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
    return;
loc_6d9c:
    /* LD (HL),$20 */
    /* 06:6d9c */     gb_write8(ctx, ctx->hl, 0x20);
    /* CALL $3b09 */
    /* 06:6d9e */     gb_push16(ctx, 0x6da1);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6da1:
    /* XOR A */
    /* 06:6da1 */     gb_xor8(ctx, ctx->a);
    /* JP $3b03 */
    /* 06:6da2 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 06:6daa */
void func_06_6daa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6daa: goto loc_6daa;
        case 0x6db7: goto loc_6db7;
        case 0x6db8: goto loc_6db8;
        case 0x6dbb: goto loc_6dbb;
        case 0x6dbe: goto loc_6dbe;
        case 0x6dc2: goto loc_6dc2;
        case 0x6dc5: goto loc_6dc5;
        case 0x6dca: goto loc_6dca;
        case 0x6dcd: goto loc_6dcd;
        case 0x6dd0: goto loc_6dd0;
        case 0x6dde: goto loc_6dde;
        case 0x6de2: goto loc_6de2;
        case 0x6deb: goto loc_6deb;
        case 0x6ded: goto loc_6ded;
        case 0x6df9: goto loc_6df9;
        case 0x6dfb: goto loc_6dfb;
        case 0x6e00: goto loc_6e00;
        case 0x6e03: goto loc_6e03;
        case 0x6e06: goto loc_6e06;
        case 0x6e0e: goto loc_6e0e;
        case 0x6e11: goto loc_6e11;
        case 0x6e15: goto loc_6e15;
        default: break;
    }

loc_6daa:
    /* ADD HL,BC */
    /* 06:6daa */     gb_add16(ctx, ctx->bc);
    /* DEC SP */
    /* 06:6dab */     ctx->sp--;
    /* LD HL,$c310 */
    /* 06:6dac */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 06:6daf */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:6db0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $08 */
    /* 06:6db1 */     gb_cp8(ctx, 0x08);
    /* LD A,$01 */
    /* 06:6db3 */     ctx->a = 0x01;
    /* JR C,1 */
    /* 06:6db5 */     if (ctx->f_c) {
        ctx->pc = 0x6db8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6db7;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_6db7:
    /* INC A */
    /* 06:6db7 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x6db8;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6db8:
    /* CALL $3b03 */
    /* 06:6db8 */     gb_push16(ctx, 0x6dbb);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6dbb:
    /* CALL $0c01 */
    /* 06:6dbb */     gb_push16(ctx, 0x6dbe);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6dbe:
    /* CP $01 */
    /* 06:6dbe */     gb_cp8(ctx, 0x01);
    /* JR Z,14 */
    /* 06:6dc0 */     if (ctx->f_z) {
        ctx->pc = 0x6dd0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6dc2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6dc2:
    /* CP $00 */
    /* 06:6dc2 */     gb_cp8(ctx, 0x00);
    /* RET NZ */
    /* 06:6dc4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6dc5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6dc5:
    /* LDH A,($FF00+$e8) */
    /* 06:6dc5 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* AND A */
    /* 06:6dc7 */     gb_and8(ctx, ctx->a);
    /* JR Z,54 */
    /* 06:6dc8 */     if (ctx->f_z) {
        ctx->pc = 0x6e00;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6dca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6dca:
    /* CALL $0c01 */
    /* 06:6dca */     gb_push16(ctx, 0x6dcd);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6dcd:
    /* LD (HL),$10 */
    /* 06:6dcd */     gb_write8(ctx, ctx->hl, 0x10);
    /* RET */
    /* 06:6dcf */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_6dd0:
    /* LD E,$10 */
    /* 06:6dd0 */     ctx->e = 0x10;
    /* LD HL,$c320 */
    /* 06:6dd2 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:6dd5 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$19 */
    /* 06:6dd6 */     gb_write8(ctx, ctx->hl, 0x19);
    /* LDH A,($FF00+$e9) */
    /* 06:6dd8 */     ctx->a = gb_read8(ctx, 0xffe9);
    /* CP $05 */
    /* 06:6dda */     gb_cp8(ctx, 0x05);
    /* JR NC,4 */
    /* 06:6ddc */     if (!ctx->f_c) {
        ctx->pc = 0x6de2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6dde;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_6dde:
    /* LD E,$14 */
    /* 06:6dde */     ctx->e = 0x14;
    /* LD (HL),$16 */
    /* 06:6de0 */     gb_write8(ctx, ctx->hl, 0x16);
    ctx->pc = 0x6de2;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6de2:
    /* LD HL,$c380 */
    /* 06:6de2 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 06:6de5 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:6de6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06:6de7 */     gb_and8(ctx, ctx->a);
    /* LD A,E */
    /* 06:6de8 */     ctx->a = ctx->e;
    /* JR NZ,2 */
    /* 06:6de9 */     if (!ctx->f_z) {
        ctx->pc = 0x6ded;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6deb;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6deb:
    /* CPL */
    /* 06:6deb */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 06:6dec */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x6ded;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6ded:
    /* LD HL,$c240 */
    /* 06:6ded */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:6df0 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:6df1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 06:6df2 */     ctx->a = gb_read8(ctx, 0xffec);
    /* CP $50 */
    /* 06:6df4 */     gb_cp8(ctx, 0x50);
    /* LD A,E */
    /* 06:6df6 */     ctx->a = ctx->e;
    /* JR C,2 */
    /* 06:6df7 */     if (ctx->f_c) {
        ctx->pc = 0x6dfb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6df9;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_6df9:
    /* CPL */
    /* 06:6df9 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 06:6dfa */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x6dfb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6dfb:
    /* LD HL,$c250 */
    /* 06:6dfb */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 06:6dfe */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:6dff */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x6e00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6e00:
    /* CALL $6543 */
    /* 06:6e00 */     gb_push16(ctx, 0x6e03);
    ctx->pc = 0x6543;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6e03:
    /* CALL $3b1a */
    /* 06:6e03 */     gb_push16(ctx, 0x6e06);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6e06:
    /* LD HL,$c2a0 */
    /* 06:6e06 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 06:6e09 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:6e0a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $03 */
    /* 06:6e0b */     gb_and8(ctx, 0x03);
    /* RET Z */
    /* 06:6e0d */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6e0e;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6e0e:
    /* CALL $3b09 */
    /* 06:6e0e */     gb_push16(ctx, 0x6e11);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6e11:
    /* LD (HL),B */
    /* 06:6e11 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $0c01 */
    /* 06:6e12 */     gb_push16(ctx, 0x6e15);
    ctx->pc = 0xc01;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6e15:
    /* LD (HL),$08 */
    /* 06:6e15 */     gb_write8(ctx, ctx->hl, 0x08);
    /* JP $3d76 */
    /* 06:6e17 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d76; return;
}

/* Function at 06:6e7a */
void func_06_6e7a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6e7a: goto loc_6e7a;
        case 0x6e92: goto loc_6e92;
        case 0x6e97: goto loc_6e97;
        case 0x6e9e: goto loc_6e9e;
        case 0x6ea3: goto loc_6ea3;
        default: break;
    }

loc_6e7a:
    /* LD HL,$c380 */
    /* 06:6e7a */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 06:6e7d */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$f1) */
    /* 06:6e7e */     ctx->a = gb_read8(ctx, 0xfff1);
    /* ADD A,(HL) */
    /* 06:6e80 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* RLA */
    /* 06:6e81 */     gb_rla(ctx);
    /* RLA */
    /* 06:6e82 */     gb_rla(ctx);
    /* RLA */
    /* 06:6e83 */     gb_rla(ctx);
    /* RLA */
    /* 06:6e84 */     gb_rla(ctx);
    /* AND $f0 */
    /* 06:6e85 */     gb_and8(ctx, 0xf0);
    /* LD E,A */
    /* 06:6e87 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:6e88 */     ctx->d = ctx->b;
    /* LD HL,$6e1a */
    /* 06:6e89 */     ctx->hl = 0x6e1a;
    /* ADD HL,DE */
    /* 06:6e8c */     gb_add16(ctx, ctx->de);
    /* LD C,$04 */
    /* 06:6e8d */     ctx->c = 0x04;
    /* CALL $3cdd */
    /* 06:6e8f */     gb_push16(ctx, 0x6e92);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
    return;
loc_6e92:
    /* LD A,$04 */
    /* 06:6e92 */     ctx->a = 0x04;
    /* CALL $3d97 */
    /* 06:6e94 */     gb_push16(ctx, 0x6e97);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6e97:
    /* LD HL,$c310 */
    /* 06:6e97 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 06:6e9a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:6e9b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06:6e9c */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 06:6e9d */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6e9e;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6e9e:
    /* LDH A,($FF00+$e7) */
    /* 06:6e9e */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $01 */
    /* 06:6ea0 */     gb_and8(ctx, 0x01);
    /* RET NZ */
    /* 06:6ea2 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6ea3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6ea3:
    /* LD A,($c3c0) */
    /* 06:6ea3 */     ctx->a = gb_read8(ctx, 0xc3c0);
    /* LD E,A */
    /* 06:6ea6 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:6ea7 */     ctx->d = ctx->b;
    /* LD HL,$c030 */
    /* 06:6ea8 */     ctx->hl = 0xc030;
    /* ADD HL,DE */
    /* 06:6eab */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ef) */
    /* 06:6eac */     ctx->a = gb_read8(ctx, 0xffef);
    /* ADD A,$0c */
    /* 06:6eae */     gb_add8(ctx, 0x0c);
    /* LD (HL+),A */
    /* 06:6eb0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 06:6eb0 */     ctx->hl++;
    /* LDH A,($FF00+$ee) */
    /* 06:6eb1 */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,$02 */
    /* 06:6eb3 */     gb_add8(ctx, 0x02);
    /* LD (HL+),A */
    /* 06:6eb5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 06:6eb5 */     ctx->hl++;
    /* LD A,$26 */
    /* 06:6eb6 */     ctx->a = 0x26;
    /* LD (HL+),A */
    /* 06:6eb8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 06:6eb8 */     ctx->hl++;
    /* LD A,$00 */
    /* 06:6eb9 */     ctx->a = 0x00;
    /* LD (HL+),A */
    /* 06:6ebb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 06:6ebb */     ctx->hl++;
    /* LDH A,($FF00+$ef) */
    /* 06:6ebc */     ctx->a = gb_read8(ctx, 0xffef);
    /* ADD A,$0c */
    /* 06:6ebe */     gb_add8(ctx, 0x0c);
    /* LD (HL+),A */
    /* 06:6ec0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 06:6ec0 */     ctx->hl++;
    /* LDH A,($FF00+$ee) */
    /* 06:6ec1 */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,$04 */
    /* 06:6ec3 */     gb_add8(ctx, 0x04);
    /* LD (HL+),A */
    /* 06:6ec5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 06:6ec5 */     ctx->hl++;
    /* LD A,$26 */
    /* 06:6ec6 */     ctx->a = 0x26;
    /* LD (HL+),A */
    /* 06:6ec8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 06:6ec8 */     ctx->hl++;
    /* LD A,$00 */
    /* 06:6ec9 */     ctx->a = 0x00;
    /* LD (HL+),A */
    /* 06:6ecb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 06:6ecb */     ctx->hl++;
    /* LD A,$02 */
    /* 06:6ecc */     ctx->a = 0x02;
    /* JP $3d97 */
    /* 06:6ece */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
}

/* Function at 06:6ed5 */
void func_06_6ed5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x65dd: goto loc_65dd;
        case 0x6ed5: goto loc_6ed5;
        case 0x6edf: goto loc_6edf;
        case 0x6ee5: goto loc_6ee5;
        case 0x6ee9: goto loc_6ee9;
        case 0x6ef0: goto loc_6ef0;
        case 0x6ef7: goto loc_6ef7;
        case 0x6efa: goto loc_6efa;
        case 0x6eff: goto loc_6eff;
        case 0x6f07: goto loc_6f07;
        case 0x6f0a: goto loc_6f0a;
        case 0x6f0d: goto loc_6f0d;
        case 0x6f0f: goto loc_6f0f;
        case 0x6f20: goto loc_6f20;
        case 0x6f23: goto loc_6f23;
        case 0x6f38: goto loc_6f38;
        case 0x6f43: goto loc_6f43;
        case 0x6f44: goto loc_6f44;
        case 0x6f47: goto loc_6f47;
        case 0x6f4c: goto loc_6f4c;
        case 0x6f4f: goto loc_6f4f;
        case 0x6f52: goto loc_6f52;
        case 0x6f55: goto loc_6f55;
        case 0x6f5d: goto loc_6f5d;
        case 0x6f61: goto loc_6f61;
        case 0x6f63: goto loc_6f63;
        case 0x6f69: goto loc_6f69;
        case 0x6f6b: goto loc_6f6b;
        case 0x6f6f: goto loc_6f6f;
        case 0x6f71: goto loc_6f71;
        case 0x6f75: goto loc_6f75;
        case 0x6f77: goto loc_6f77;
        case 0x6f7d: goto loc_6f7d;
        case 0x6f7e: goto loc_6f7e;
        case 0x6f82: goto loc_6f82;
        case 0x6f85: goto loc_6f85;
        case 0x6f8a: goto loc_6f8a;
        case 0x7031: goto loc_7031;
        case 0x7036: goto loc_7036;
        default: break;
    }

loc_65dd:
    /* LD HL,$c280 */
    /* 06:65dd */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 06:65e0 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 06:65e1 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 06:65e2 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
loc_6ed5:
    /* LD L,H */
    /* 06:6ed5 */     ctx->l = ctx->h;
    /* LD B,A */
    /* 06:6ed6 */     ctx->b = ctx->a;
    /* LD L,H */
    /* 06:6ed7 */     ctx->l = ctx->h;
    /* LD H,A */
    /* 06:6ed8 */     ctx->h = ctx->a;
    /* LD (HL),B */
    /* 06:6ed9 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD H,B */
    /* 06:6eda */     ctx->h = ctx->b;
    /* LD D,B */
    /* 06:6edb */     ctx->d = ctx->b;
    /* LD B,B */
    /* 06:6edc */     ctx->b = ctx->b;
    /* JR NC,32 */
    /* 06:6edd */     if (!ctx->f_c) {
        ctx->pc = 0x6eff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6edf;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6edf:
    /* LDH A,($FF00+$f7) */
    /* 06:6edf */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $07 */
    /* 06:6ee1 */     gb_cp8(ctx, 0x07);
    /* JR NZ,4 */
    /* 06:6ee3 */     if (!ctx->f_z) {
        ctx->pc = 0x6ee9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6ee5;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6ee5:
    /* LD A,$10 */
    /* 06:6ee5 */     ctx->a = 0x10;
    /* LDH ($FF00+$f5),A */
    /* 06:6ee7 */     gb_write8(ctx, 0xfff5, ctx->a);
    ctx->pc = 0x6ee9;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6ee9:
    /* LDH A,($FF00+$f8) */
    /* 06:6ee9 */     ctx->a = gb_read8(ctx, 0xfff8);
    /* AND $20 */
    /* 06:6eeb */     gb_and8(ctx, 0x20);
    /* JP NZ,$65dd */
    /* 06:6eed */     if (!ctx->f_z) {
        ctx->pc = 0x65dd;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6ef0;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6ef0:
    /* LD A,C */
    /* 06:6ef0 */     ctx->a = ctx->c;
    /* LD ($d201),A */
    /* 06:6ef1 */     gb_write8(ctx, 0xd201, ctx->a);
    /* CALL $6fe6 */
    /* 06:6ef4 */     gb_push16(ctx, 0x6ef7);
    ctx->pc = 0x6fe6;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_6ef7:
    /* CALL $64c8 */
    /* 06:6ef7 */     gb_push16(ctx, 0x6efa);
    ctx->pc = 0x64c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6efa:
    /* LD A,($d202) */
    /* 06:6efa */     ctx->a = gb_read8(ctx, 0xd202);
    /* LD E,A */
    /* 06:6efd */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:6efe */     ctx->d = ctx->b;
    ctx->pc = 0x6eff;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6eff:
    /* LD HL,$c280 */
    /* 06:6eff */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 06:6f02 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:6f03 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $01 */
    /* 06:6f04 */     gb_cp8(ctx, 0x01);
    /* RET Z */
    /* 06:6f06 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6f07;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6f07:
    /* AND A */
    /* 06:6f07 */     gb_and8(ctx, ctx->a);
    /* JR NZ,58 */
    /* 06:6f08 */     if (!ctx->f_z) {
        ctx->pc = 0x6f44;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6f0a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6f0a:
    /* CALL $0c01 */
    /* 06:6f0a */     gb_push16(ctx, 0x6f0d);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6f0d:
    /* JR NZ,52 */
    /* 06:6f0d */     if (!ctx->f_z) {
        ctx->pc = 0x6f43;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6f0f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6f0f:
    /* LD (HL),$03 */
    /* 06:6f0f */     gb_write8(ctx, ctx->hl, 0x03);
    /* LD HL,$c2b0 */
    /* 06:6f11 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:6f14 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$ee) */
    /* 06:6f15 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$d7),A */
    /* 06:6f17 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD E,(HL) */
    /* 06:6f19 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* INC (HL) */
    /* 06:6f1a */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 06:6f1b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $06 */
    /* 06:6f1c */     gb_cp8(ctx, 0x06);
    /* JR NZ,24 */
    /* 06:6f1e */     if (!ctx->f_z) {
        ctx->pc = 0x6f38;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6f20;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_6f20:
    /* CALL $65dd */
    /* 06:6f20 */     gb_push16(ctx, 0x6f23);
    ctx->pc = 0x65dd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6f23:
    /* LD HL,$c460 */
    /* 06:6f23 */     ctx->hl = 0xc460;
    /* ADD HL,BC */
    /* 06:6f26 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 06:6f27 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 06:6f28 */     ctx->d = ctx->b;
    /* LD HL,$3f3f */
    /* 06:6f29 */     ctx->hl = 0x3f3f;
    /* ADD HL,DE */
    /* 06:6f2c */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$f6) */
    /* 06:6f2d */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD E,A */
    /* 06:6f2f */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:6f30 */     ctx->d = ctx->b;
    /* LD A,(HL) */
    /* 06:6f31 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$cf00 */
    /* 06:6f32 */     ctx->hl = 0xcf00;
    /* ADD HL,DE */
    /* 06:6f35 */     gb_add16(ctx, ctx->de);
    /* OR (HL) */
    /* 06:6f36 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 06:6f37 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x6f38;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_6f38:
    /* LD D,B */
    /* 06:6f38 */     ctx->d = ctx->b;
    /* LD HL,$6ed9 */
    /* 06:6f39 */     ctx->hl = 0x6ed9;
    /* ADD HL,DE */
    /* 06:6f3c */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:6f3d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d8),A */
    /* 06:6f3e */     gb_write8(ctx, 0xffd8, ctx->a);
    /* JP $7031 */
    /* 06:6f40 */     gb_tick(ctx, 16);
    ctx->pc = 0x7031; return;
loc_6f43:
    /* RET */
    /* 06:6f43 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_6f44:
    /* CALL $0c52 */
    /* 06:6f44 */     gb_push16(ctx, 0x6f47);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6f47:
    /* LDH A,($FF00+$a2) */
    /* 06:6f47 */     ctx->a = gb_read8(ctx, 0xffa2);
    /* AND A */
    /* 06:6f49 */     gb_and8(ctx, ctx->a);
    /* JR NZ,3 */
    /* 06:6f4a */     if (!ctx->f_z) {
        ctx->pc = 0x6f4f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6f4c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6f4c:
    /* CALL $3b30 */
    /* 06:6f4c */     gb_push16(ctx, 0x6f4f);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6f4f:
    /* CALL $6550 */
    /* 06:6f4f */     gb_push16(ctx, 0x6f52);
    ctx->pc = 0x6550;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6f52:
    /* CALL $3b1a */
    /* 06:6f52 */     gb_push16(ctx, 0x6f55);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6f55:
    /* LD HL,$c240 */
    /* 06:6f55 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:6f58 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:6f59 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06:6f5a */     gb_and8(ctx, ctx->a);
    /* JR Z,37 */
    /* 06:6f5b */     if (ctx->f_z) {
        ctx->pc = 0x6f82;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6f5d;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6f5d:
    /* BIT 7,A */
    /* 06:6f5d */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 06:6f5f */     if (ctx->f_z) {
        ctx->pc = 0x6f63;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6f61;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6f61:
    /* CPL */
    /* 06:6f61 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 06:6f62 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x6f63;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6f63:
    /* LD E,$04 */
    /* 06:6f63 */     ctx->e = 0x04;
    /* CP $08 */
    /* 06:6f65 */     gb_cp8(ctx, 0x08);
    /* JR NC,2 */
    /* 06:6f67 */     if (!ctx->f_c) {
        ctx->pc = 0x6f6b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6f69;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6f69:
    /* LD E,$08 */
    /* 06:6f69 */     ctx->e = 0x08;
    ctx->pc = 0x6f6b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6f6b:
    /* CP $04 */
    /* 06:6f6b */     gb_cp8(ctx, 0x04);
    /* JR NC,2 */
    /* 06:6f6d */     if (!ctx->f_c) {
        ctx->pc = 0x6f71;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6f6f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6f6f:
    /* LD E,$10 */
    /* 06:6f6f */     ctx->e = 0x10;
    ctx->pc = 0x6f71;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6f71:
    /* CP $02 */
    /* 06:6f71 */     gb_cp8(ctx, 0x02);
    /* JR NC,2 */
    /* 06:6f73 */     if (!ctx->f_c) {
        ctx->pc = 0x6f77;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6f75;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6f75:
    /* LD E,$20 */
    /* 06:6f75 */     ctx->e = 0x20;
    ctx->pc = 0x6f77;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6f77:
    /* LD D,B */
    /* 06:6f77 */     ctx->d = ctx->b;
    /* LDH A,($FF00+$e7) */
    /* 06:6f78 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND E */
    /* 06:6f7a */     gb_and8(ctx, ctx->e);
    /* JR Z,1 */
    /* 06:6f7b */     if (ctx->f_z) {
        ctx->pc = 0x6f7e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6f7d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6f7d:
    /* INC D */
    /* 06:6f7d */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0x6f7e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6f7e:
    /* LD A,D */
    /* 06:6f7e */     ctx->a = ctx->d;
    /* CALL $3b03 */
    /* 06:6f7f */     gb_push16(ctx, 0x6f82);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_6f82:
    /* LDH A,($FF00+$f0) */
    /* 06:6f82 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 06:6f84 */     gb_push16(ctx, 0x6f85);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f85:
    /* ADC A,E */
    /* 06:6f85 */     gb_adc8(ctx, ctx->e);
    /* LD L,A */
    /* 06:6f86 */     ctx->l = ctx->a;
    /* ADC A,H */
    /* 06:6f87 */     gb_adc8(ctx, ctx->h);
    /* LD L,A */
    /* 06:6f88 */     ctx->l = ctx->a;
    /* RET NZ */
    /* 06:6f89 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6f8a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6f8a:
    /* LD L,A */
    /* 06:6f8a */     ctx->l = ctx->a;
    /* RET */
    /* 06:6f8b */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
loc_7031:
    /* LD A,$02 */
    /* 06:7031 */     ctx->a = 0x02;
    /* CALL $0cc3 */
    /* 06:7033 */     gb_push16(ctx, 0x7036);
    ctx->pc = 0xcc3;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7036:
    /* LD A,$13 */
    /* 06:7036 */     ctx->a = 0x13;
    /* LDH ($FF00+$f4),A */
    /* 06:7038 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* RET */
    /* 06:703a */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 06:6f8c */
void func_06_6f8c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6f8c: goto loc_6f8c;
        case 0x6f95: goto loc_6f95;
        case 0x6faf: goto loc_6faf;
        case 0x6fb7: goto loc_6fb7;
        case 0x6fbc: goto loc_6fbc;
        default: break;
    }

loc_6f8c:
    /* LD HL,$c2a0 */
    /* 06:6f8c */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 06:6f8f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:6f90 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $03 */
    /* 06:6f91 */     gb_and8(ctx, 0x03);
    /* JR Z,26 */
    /* 06:6f93 */     if (ctx->f_z) {
        ctx->pc = 0x6faf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6f95;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6f95:
    /* LD HL,$c240 */
    /* 06:6f95 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:6f98 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:6f99 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SRA r */
    /* 06:6f9a */     ctx->a = gb_sra(ctx, ctx->a);
    /* CPL */
    /* 06:6f9c */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 06:6f9d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 06:6f9e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$20 */
    /* 06:6f9f */     ctx->a = 0x20;
    /* LD ($c157),A */
    /* 06:6fa1 */     gb_write8(ctx, 0xc157, ctx->a);
    /* XOR A */
    /* 06:6fa4 */     gb_xor8(ctx, ctx->a);
    /* LD ($c158),A */
    /* 06:6fa5 */     gb_write8(ctx, 0xc158, ctx->a);
    /* LD A,$0b */
    /* 06:6fa8 */     ctx->a = 0x0b;
    /* LDH ($FF00+$f2),A */
    /* 06:6faa */     gb_write8(ctx, 0xfff2, ctx->a);
    /* CALL $3b09 */
    /* 06:6fac */     gb_push16(ctx, 0x6faf);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 140);
    if (ctx->stopped) return;
    return;
loc_6faf:
    /* LD A,($d210) */
    /* 06:6faf */     ctx->a = gb_read8(ctx, 0xd210);
    /* INC A */
    /* 06:6fb2 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP $09 */
    /* 06:6fb3 */     gb_cp8(ctx, 0x09);
    /* JR C,5 */
    /* 06:6fb5 */     if (ctx->f_c) {
        ctx->pc = 0x6fbc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6fb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6fb7:
    /* LD A,$1a */
    /* 06:6fb7 */     ctx->a = 0x1a;
    /* LDH ($FF00+$f3),A */
    /* 06:6fb9 */     gb_write8(ctx, 0xfff3, ctx->a);
    /* XOR A */
    /* 06:6fbb */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x6fbc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6fbc:
    /* LD ($d210),A */
    /* 06:6fbc */     gb_write8(ctx, 0xd210, ctx->a);
    /* RET */
    /* 06:6fbf */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 06:6fc0 */
void func_06_6fc0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6fc0: goto loc_6fc0;
        case 0x6fc6: goto loc_6fc6;
        case 0x6fce: goto loc_6fce;
        case 0x6fd2: goto loc_6fd2;
        case 0x6fd4: goto loc_6fd4;
        case 0x6fd5: goto loc_6fd5;
        case 0x6fd6: goto loc_6fd6;
        case 0x6fd9: goto loc_6fd9;
        case 0x6fdd: goto loc_6fdd;
        default: break;
    }

loc_6fc0:
    /* LDH A,($FF00+$e7) */
    /* 06:6fc0 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 06:6fc2 */     gb_and8(ctx, 0x07);
    /* JR NZ,15 */
    /* 06:6fc4 */     if (!ctx->f_z) {
        ctx->pc = 0x6fd5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6fc6;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6fc6:
    /* LD HL,$c240 */
    /* 06:6fc6 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:6fc9 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:6fca */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06:6fcb */     gb_and8(ctx, ctx->a);
    /* JR Z,8 */
    /* 06:6fcc */     if (ctx->f_z) {
        ctx->pc = 0x6fd6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6fce;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6fce:
    /* AND $80 */
    /* 06:6fce */     gb_and8(ctx, 0x80);
    /* JR Z,2 */
    /* 06:6fd0 */     if (ctx->f_z) {
        ctx->pc = 0x6fd4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6fd2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6fd2:
    /* INC (HL) */
    /* 06:6fd2 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 06:6fd3 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6fd4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6fd4:
    /* DEC (HL) */
    /* 06:6fd4 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6fd5;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6fd5:
    /* RET */
    /* 06:6fd5 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_6fd6:
    /* CALL $3b09 */
    /* 06:6fd6 */     gb_push16(ctx, 0x6fd9);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6fd9:
    /* LD (HL),B */
    /* 06:6fd9 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $0c01 */
    /* 06:6fda */     gb_push16(ctx, 0x6fdd);
    ctx->pc = 0xc01;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6fdd:
    /* LD (HL),$50 */
    /* 06:6fdd */     gb_write8(ctx, ctx->hl, 0x50);
    /* RET */
    /* 06:6fdf */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 06:6fe6 */
void func_06_6fe6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6fe6: goto loc_6fe6;
        case 0x6fea: goto loc_6fea;
        case 0x6ff0: goto loc_6ff0;
        case 0x7003: goto loc_7003;
        default: break;
    }

loc_6fe6:
    /* LD A,$20 */
    /* 06:6fe6 */     ctx->a = 0x20;
    /* LDH ($FF00+$ec),A */
    /* 06:6fe8 */     gb_write8(ctx, 0xffec, ctx->a);
    ctx->pc = 0x6fea;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6fea:
    /* LD DE,$6ed1 */
    /* 06:6fea */     ctx->de = 0x6ed1;
    /* CALL $3bb7 */
    /* 06:6fed */     gb_push16(ctx, 0x6ff0);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6ff0:
    /* LDH A,($FF00+$ec) */
    /* 06:6ff0 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,$10 */
    /* 06:6ff2 */     gb_add8(ctx, 0x10);
    /* LDH ($FF00+$ec),A */
    /* 06:6ff4 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD HL,$c2b0 */
    /* 06:6ff6 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:6ff9 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 06:6ffa */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 06:6ffb */     ctx->d = ctx->b;
    /* LD HL,$6fe0 */
    /* 06:6ffc */     ctx->hl = 0x6fe0;
    /* ADD HL,DE */
    /* 06:6fff */     gb_add16(ctx, ctx->de);
    /* CP (HL) */
    /* 06:7000 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,-25 */
    /* 06:7001 */     if (!ctx->f_z) {
        ctx->pc = 0x6fea;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7003;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_7003:
    /* JP $3d81 */
    /* 06:7003 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d81; return;
}

/* Function at 06:703b */
void func_06_703b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x703b: goto loc_703b;
        case 0x7040: goto loc_7040;
        case 0x7053: goto loc_7053;
        case 0x705b: goto loc_705b;
        case 0x7067: goto loc_7067;
        case 0x706a: goto loc_706a;
        default: break;
    }

loc_703b:
    /* LD A,$36 */
    /* 06:703b */     ctx->a = 0x36;
    /* CALL $3b7d */
    /* 06:703d */     gb_push16(ctx, 0x7040);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7040:
    /* LDH A,($FF00+$d7) */
    /* 06:7040 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c200 */
    /* 06:7042 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 06:7045 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 06:7046 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 06:7047 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 06:7049 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 06:704c */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 06:704d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$f9) */
    /* 06:704e */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 06:7050 */     gb_and8(ctx, ctx->a);
    /* JR Z,8 */
    /* 06:7051 */     if (ctx->f_z) {
        ctx->pc = 0x705b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7053;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_7053:
    /* LD HL,$c250 */
    /* 06:7053 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 06:7056 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$f0 */
    /* 06:7057 */     gb_write8(ctx, ctx->hl, 0xf0);
    /* JR 12 */
    /* 06:7059 */     gb_tick(ctx, 12);
    ctx->pc = 0x7067; return;
loc_705b:
    /* LD HL,$c320 */
    /* 06:705b */     ctx->hl = 0xc320;
    /* ADD HL,DE */
    /* 06:705e */     gb_add16(ctx, ctx->de);
    /* LD (HL),$10 */
    /* 06:705f */     gb_write8(ctx, ctx->hl, 0x10);
    /* LD HL,$c310 */
    /* 06:7061 */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 06:7064 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$08 */
    /* 06:7065 */     gb_write8(ctx, ctx->hl, 0x08);
    ctx->pc = 0x7067;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_7067:
    /* CALL $65dd */
    /* 06:7067 */     gb_push16(ctx, 0x706a);
    ctx->pc = 0x65dd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_706a:
    /* JP $0c47 */
    /* 06:706a */     gb_tick(ctx, 16);
    ctx->pc = 0x0c47; return;
}

/* Function at 06:70a3 */
void func_06_70a3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6543: goto loc_6543;
        case 0x6546: goto loc_6546;
        case 0x654e: goto loc_654e;
        case 0x65dd: goto loc_65dd;
        case 0x70a3: goto loc_70a3;
        case 0x70a9: goto loc_70a9;
        case 0x70af: goto loc_70af;
        case 0x70b4: goto loc_70b4;
        case 0x70bd: goto loc_70bd;
        case 0x70cb: goto loc_70cb;
        case 0x70d6: goto loc_70d6;
        case 0x70dc: goto loc_70dc;
        case 0x70f4: goto loc_70f4;
        case 0x70fc: goto loc_70fc;
        case 0x7114: goto loc_7114;
        case 0x711c: goto loc_711c;
        case 0x711f: goto loc_711f;
        case 0x7128: goto loc_7128;
        case 0x712b: goto loc_712b;
        case 0x7130: goto loc_7130;
        case 0x7135: goto loc_7135;
        case 0x7138: goto loc_7138;
        case 0x7144: goto loc_7144;
        case 0x7146: goto loc_7146;
        case 0x714e: goto loc_714e;
        case 0x7151: goto loc_7151;
        case 0x7154: goto loc_7154;
        default: break;
    }

loc_6543:
    /* CALL $6550 */
    /* 06:6543 */     gb_push16(ctx, 0x6546);
    ctx->pc = 0x6550;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6546:
    /* PUSH BC */
    /* 06:6546 */     gb_push16(ctx, ctx->bc);
    /* LD A,C */
    /* 06:6547 */     ctx->a = ctx->c;
    /* ADD A,$10 */
    /* 06:6548 */     gb_add8(ctx, 0x10);
    /* LD C,A */
    /* 06:654a */     ctx->c = ctx->a;
    /* CALL $6550 */
    /* 06:654b */     gb_push16(ctx, 0x654e);
    ctx->pc = 0x6550;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_654e:
    /* POP BC */
    /* 06:654e */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 06:654f */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_65dd:
    /* LD HL,$c280 */
    /* 06:65dd */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 06:65e0 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 06:65e1 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 06:65e2 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
loc_70a3:
    /* LD A,($dba5) */
    /* 06:70a3 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 06:70a6 */     gb_and8(ctx, ctx->a);
    /* JR Z,11 */
    /* 06:70a7 */     if (ctx->f_z) {
        ctx->pc = 0x70b4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x70a9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_70a9:
    /* LDH A,($FF00+$f7) */
    /* 06:70a9 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 06:70ab */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 06:70ad */     if (!ctx->f_z) {
        ctx->pc = 0x70b4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x70af;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_70af:
    /* LD A,$06 */
    /* 06:70af */     ctx->a = 0x06;
    /* JP $0a37 */
    /* 06:70b1 */     gb_tick(ctx, 16);
    ctx->pc = 0x0a37; return;
loc_70b4:
    /* LD HL,$c2d0 */
    /* 06:70b4 */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 06:70b7 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:70b8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06:70b9 */     gb_and8(ctx, ctx->a);
    /* JP Z,$711f */
    /* 06:70ba */     if (ctx->f_z) {
        ctx->pc = 0x711f;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x70bd;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_70bd:
    /* LD HL,$c280 */
    /* 06:70bd */     ctx->hl = 0xc280;
    /* LD A,($d201) */
    /* 06:70c0 */     ctx->a = gb_read8(ctx, 0xd201);
    /* LD E,A */
    /* 06:70c3 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:70c4 */     ctx->d = ctx->b;
    /* ADD HL,DE */
    /* 06:70c5 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:70c6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06:70c7 */     gb_and8(ctx, ctx->a);
    /* JP Z,$65dd */
    /* 06:70c8 */     if (ctx->f_z) {
        ctx->pc = 0x65dd;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x70cb;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_70cb:
    /* LD A,($d202) */
    /* 06:70cb */     ctx->a = gb_read8(ctx, 0xd202);
    /* LDH ($FF00+$f1),A */
    /* 06:70ce */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$709d */
    /* 06:70d0 */     ctx->de = 0x709d;
    /* CALL $3c6e */
    /* 06:70d3 */     gb_push16(ctx, 0x70d6);
    ctx->pc = 0x3c6e;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_70d6:
    /* LDH A,($FF00+$e7) */
    /* 06:70d6 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $01 */
    /* 06:70d8 */     gb_and8(ctx, 0x01);
    /* JR NZ,64 */
    /* 06:70da */     if (!ctx->f_z) {
        ctx->pc = 0x711c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x70dc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_70dc:
    /* LD HL,$c2b0 */
    /* 06:70dc */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:70df */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 06:70e0 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 06:70e1 */     ctx->d = ctx->b;
    /* LD HL,$709f */
    /* 06:70e2 */     ctx->hl = 0x709f;
    /* ADD HL,DE */
    /* 06:70e5 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:70e6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 06:70e7 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:70ea */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 06:70eb */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 06:70ec */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$70a1 */
    /* 06:70ed */     ctx->hl = 0x70a1;
    /* ADD HL,DE */
    /* 06:70f0 */     gb_add16(ctx, ctx->de);
    /* CP (HL) */
    /* 06:70f1 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,8 */
    /* 06:70f2 */     if (!ctx->f_z) {
        ctx->pc = 0x70fc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x70f4;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
loc_70f4:
    /* LD HL,$c2b0 */
    /* 06:70f4 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:70f7 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:70f8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $01 */
    /* 06:70f9 */     gb_xor8(ctx, 0x01);
    /* LD (HL),A */
    /* 06:70fb */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x70fc;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_70fc:
    /* LD HL,$c2c0 */
    /* 06:70fc */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 06:70ff */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 06:7100 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 06:7101 */     ctx->d = ctx->b;
    /* LD HL,$709f */
    /* 06:7102 */     ctx->hl = 0x709f;
    /* ADD HL,DE */
    /* 06:7105 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:7106 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 06:7107 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 06:710a */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 06:710b */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 06:710c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$70a1 */
    /* 06:710d */     ctx->hl = 0x70a1;
    /* ADD HL,DE */
    /* 06:7110 */     gb_add16(ctx, ctx->de);
    /* CP (HL) */
    /* 06:7111 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,8 */
    /* 06:7112 */     if (!ctx->f_z) {
        ctx->pc = 0x711c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7114;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
loc_7114:
    /* LD HL,$c2c0 */
    /* 06:7114 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 06:7117 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:7118 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $01 */
    /* 06:7119 */     gb_xor8(ctx, 0x01);
    /* LD (HL),A */
    /* 06:711b */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x711c;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_711c:
    /* JP $6543 */
    /* 06:711c */     gb_tick(ctx, 16);
    ctx->pc = 0x6543; return;
loc_711f:
    /* LD HL,$706d */
    /* 06:711f */     ctx->hl = 0x706d;
    /* LDH A,($FF00+$e7) */
    /* 06:7122 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $08 */
    /* 06:7124 */     gb_and8(ctx, 0x08);
    /* JR Z,3 */
    /* 06:7126 */     if (ctx->f_z) {
        ctx->pc = 0x712b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7128;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7128:
    /* LD HL,$7085 */
    /* 06:7128 */     ctx->hl = 0x7085;
    ctx->pc = 0x712b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_712b:
    /* LD C,$06 */
    /* 06:712b */     ctx->c = 0x06;
    /* CALL $3cdd */
    /* 06:712d */     gb_push16(ctx, 0x7130);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7130:
    /* LD A,$06 */
    /* 06:7130 */     ctx->a = 0x06;
    /* CALL $3d97 */
    /* 06:7132 */     gb_push16(ctx, 0x7135);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7135:
    /* CALL $3cd0 */
    /* 06:7135 */     gb_push16(ctx, 0x7138);
    ctx->pc = 0x3cd0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7138:
    /* LD E,$fe */
    /* 06:7138 */     ctx->e = 0xfe;
    /* LD HL,$c3d0 */
    /* 06:713a */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 06:713d */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 06:713e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 06:713f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $40 */
    /* 06:7140 */     gb_and8(ctx, 0x40);
    /* JR Z,2 */
    /* 06:7142 */     if (ctx->f_z) {
        ctx->pc = 0x7146;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7144;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_7144:
    /* LD E,$02 */
    /* 06:7144 */     ctx->e = 0x02;
    ctx->pc = 0x7146;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7146:
    /* LD HL,$c320 */
    /* 06:7146 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:7149 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 06:714a */     gb_write8(ctx, ctx->hl, ctx->e);
    /* CALL $657c */
    /* 06:714b */     gb_push16(ctx, 0x714e);
    ctx->pc = 0x657c;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_714e:
    /* CALL $64c8 */
    /* 06:714e */     gb_push16(ctx, 0x7151);
    ctx->pc = 0x64c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7151:
    /* LDH A,($FF00+$f0) */
    /* 06:7151 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 06:7153 */     gb_push16(ctx, 0x7154);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7154:
    /* LD E,D */
    /* 06:7154 */     ctx->e = ctx->d;
    /* LD (HL),C */
    /* 06:7155 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* ADD A,C */
    /* 06:7156 */     gb_add8(ctx, ctx->c);
    /* LD (HL),C */
    /* 06:7157 */     gb_write8(ctx, ctx->hl, ctx->c);
    ctx->pc = 0x7158;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7158 in bank 6 */
    return;
}

/* Function at 06:7159 */
void func_06_7159(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7159: goto loc_7159;
        case 0x716b: goto loc_716b;
        case 0x7174: goto loc_7174;
        case 0x7177: goto loc_7177;
        case 0x717a: goto loc_717a;
        default: break;
    }

loc_7159:
    /* LD (HL),C */
    /* 06:7159 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* XOR A */
    /* 06:715a */     gb_xor8(ctx, ctx->a);
    /* LD ($d202),A */
    /* 06:715b */     gb_write8(ctx, 0xd202, ctx->a);
    /* LD A,C */
    /* 06:715e */     ctx->a = ctx->c;
    /* LD ($d201),A */
    /* 06:715f */     gb_write8(ctx, 0xd201, ctx->a);
    /* LDH A,($FF00+$98) */
    /* 06:7162 */     ctx->a = gb_read8(ctx, 0xff98);
    /* SUB $50 */
    /* 06:7164 */     gb_sub8(ctx, 0x50);
    /* ADD A,$08 */
    /* 06:7166 */     gb_add8(ctx, 0x08);
    /* CP $10 */
    /* 06:7168 */     gb_cp8(ctx, 0x10);
    /* RET NC */
    /* 06:716a */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x716b;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_716b:
    /* LDH A,($FF00+$99) */
    /* 06:716b */     ctx->a = gb_read8(ctx, 0xff99);
    /* SUB $58 */
    /* 06:716d */     gb_sub8(ctx, 0x58);
    /* ADD A,$08 */
    /* 06:716f */     gb_add8(ctx, 0x08);
    /* CP $10 */
    /* 06:7171 */     gb_cp8(ctx, 0x10);
    /* RET NC */
    /* 06:7173 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x7174;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7174:
    /* CALL $3b09 */
    /* 06:7174 */     gb_push16(ctx, 0x7177);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7177:
    /* CALL $0bf7 */
    /* 06:7177 */     gb_push16(ctx, 0x717a);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_717a:
    /* LD (HL),$48 */
    /* 06:717a */     gb_write8(ctx, ctx->hl, 0x48);
    /* LD A,$24 */
    /* 06:717c */     ctx->a = 0x24;
    /* JP $237c */
    /* 06:717e */     gb_tick(ctx, 16);
    ctx->pc = 0x237c; return;
}

/* Function at 06:7181 */
void func_06_7181(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7181: goto loc_7181;
        case 0x7184: goto loc_7184;
        case 0x7186: goto loc_7186;
        case 0x7189: goto loc_7189;
        case 0x718e: goto loc_718e;
        case 0x7193: goto loc_7193;
        case 0x719e: goto loc_719e;
        case 0x71a6: goto loc_71a6;
        case 0x71b1: goto loc_71b1;
        case 0x71b6: goto loc_71b6;
        case 0x71b9: goto loc_71b9;
        case 0x71bb: goto loc_71bb;
        case 0x71c6: goto loc_71c6;
        case 0x71cc: goto loc_71cc;
        case 0x71ce: goto loc_71ce;
        case 0x71ec: goto loc_71ec;
        default: break;
    }

loc_7181:
    /* CALL $0bf7 */
    /* 06:7181 */     gb_push16(ctx, 0x7184);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7184:
    /* JR NZ,13 */
    /* 06:7184 */     if (!ctx->f_z) {
        ctx->pc = 0x7193;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7186;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7186:
    /* CALL $0c01 */
    /* 06:7186 */     gb_push16(ctx, 0x7189);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7189:
    /* LD (HL),$48 */
    /* 06:7189 */     gb_write8(ctx, ctx->hl, 0x48);
    /* CALL $3b09 */
    /* 06:718b */     gb_push16(ctx, 0x718e);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_718e:
    /* LD A,$26 */
    /* 06:718e */     ctx->a = 0x26;
    /* LDH ($FF00+$f2),A */
    /* 06:7190 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* RET */
    /* 06:7192 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_7193:
    /* LD A,$02 */
    /* 06:7193 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 06:7195 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD A,$1a */
    /* 06:7197 */     ctx->a = 0x1a;
    /* LDH ($FF00+$f2),A */
    /* 06:7199 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* CALL $64c8 */
    /* 06:719b */     gb_push16(ctx, 0x719e);
    ctx->pc = 0x64c8;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_719e:
    /* LD HL,$c300 */
    /* 06:719e */     ctx->hl = 0xc300;
    /* ADD HL,BC */
    /* 06:71a1 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:71a2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06:71a3 */     gb_and8(ctx, ctx->a);
    /* JR NZ,16 */
    /* 06:71a4 */     if (!ctx->f_z) {
        ctx->pc = 0x71b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x71a6;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_71a6:
    /* LD (HL),$01 */
    /* 06:71a6 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c2b0 */
    /* 06:71a8 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:71ab */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:71ac */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $04 */
    /* 06:71ad */     gb_cp8(ctx, 0x04);
    /* JR C,5 */
    /* 06:71af */     if (ctx->f_c) {
        ctx->pc = 0x71b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x71b1;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_71b1:
    /* LD A,$04 */
    /* 06:71b1 */     ctx->a = 0x04;
    /* LD ($db93),A */
    /* 06:71b3 */     gb_write8(ctx, 0xdb93, ctx->a);
    ctx->pc = 0x71b6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_71b6:
    /* CALL $0bfc */
    /* 06:71b6 */     gb_push16(ctx, 0x71b9);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_71b9:
    /* JR NZ,49 */
    /* 06:71b9 */     if (!ctx->f_z) {
        ctx->pc = 0x71ec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x71bb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_71bb:
    /* LD (HL),$13 */
    /* 06:71bb */     gb_write8(ctx, ctx->hl, 0x13);
    /* LD HL,$c2b0 */
    /* 06:71bd */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:71c0 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:71c1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0a */
    /* 06:71c2 */     gb_cp8(ctx, 0x0a);
    /* JR Z,38 */
    /* 06:71c4 */     if (ctx->f_z) {
        ctx->pc = 0x71ec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x71c6;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_71c6:
    /* INC (HL) */
    /* 06:71c6 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,$84 */
    /* 06:71c7 */     ctx->a = 0x84;
    /* CALL $3b7d */
    /* 06:71c9 */     gb_push16(ctx, 0x71cc);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_71cc:
    /* JR C,30 */
    /* 06:71cc */     if (ctx->f_c) {
        ctx->pc = 0x71ec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x71ce;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_71ce:
    /* LD HL,$c2d0 */
    /* 06:71ce */     ctx->hl = 0xc2d0;
    /* ADD HL,DE */
    /* 06:71d1 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 06:71d2 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LDH A,($FF00+$d7) */
    /* 06:71d4 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c200 */
    /* 06:71d6 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 06:71d9 */     gb_add16(ctx, ctx->de);
    /* ADD A,$00 */
    /* 06:71da */     gb_add8(ctx, 0x00);
    /* LD (HL),A */
    /* 06:71dc */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 06:71dd */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 06:71df */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 06:71e2 */     gb_add16(ctx, ctx->de);
    /* SUB $0e */
    /* 06:71e3 */     gb_sub8(ctx, 0x0e);
    /* LD (HL),A */
    /* 06:71e5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c240 */
    /* 06:71e6 */     ctx->hl = 0xc240;
    /* ADD HL,DE */
    /* 06:71e9 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$e8 */
    /* 06:71ea */     gb_write8(ctx, ctx->hl, 0xe8);
    ctx->pc = 0x71ec;
    gb_tick(ctx, 160);
    if (ctx->stopped) return;
loc_71ec:
    /* RET */
    /* 06:71ec */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 06:71ed */
void func_06_71ed(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x65dd: goto loc_65dd;
        case 0x71ed: goto loc_71ed;
        case 0x71f0: goto loc_71f0;
        case 0x71f3: goto loc_71f3;
        case 0x71fb: goto loc_71fb;
        case 0x71fd: goto loc_71fd;
        case 0x7203: goto loc_7203;
        default: break;
    }

loc_65dd:
    /* LD HL,$c280 */
    /* 06:65dd */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 06:65e0 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 06:65e1 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 06:65e2 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
loc_71ed:
    /* CALL $0c01 */
    /* 06:71ed */     gb_push16(ctx, 0x71f0);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_71f0:
    /* JP Z,$65dd */
    /* 06:71f0 */     if (ctx->f_z) {
        ctx->pc = 0x65dd;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x71f3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_71f3:
    /* LDH A,($FF00+$e7) */
    /* 06:71f3 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $02 */
    /* 06:71f5 */     gb_and8(ctx, 0x02);
    /* LD A,$00 */
    /* 06:71f7 */     ctx->a = 0x00;
    /* JR Z,2 */
    /* 06:71f9 */     if (ctx->f_z) {
        ctx->pc = 0x71fd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x71fb;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_71fb:
    /* LD A,$ff */
    /* 06:71fb */     ctx->a = 0xff;
    ctx->pc = 0x71fd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_71fd:
    /* LD ($d202),A */
    /* 06:71fd */     gb_write8(ctx, 0xd202, ctx->a);
    /* CALL $3b03 */
    /* 06:7200 */     gb_push16(ctx, 0x7203);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_7203:
    /* LD A,$02 */
    /* 06:7203 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 06:7205 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* RET */
    /* 06:7207 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 06:7295 */
void func_06_7295(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7295: goto loc_7295;
        case 0x729c: goto loc_729c;
        case 0x72a0: goto loc_72a0;
        case 0x72a3: goto loc_72a3;
        case 0x72a5: goto loc_72a5;
        case 0x72a8: goto loc_72a8;
        case 0x72c1: goto loc_72c1;
        case 0x72d1: goto loc_72d1;
        case 0x72d4: goto loc_72d4;
        case 0x72dc: goto loc_72dc;
        case 0x7304: goto loc_7304;
        default: break;
    }

loc_7295:
    /* CP $fa */
    /* 06:7295 */     gb_cp8(ctx, 0xfa);
    /* LD HL,SP+-6 */
    /* 06:7297 */     gb_ld_hl_sp_n(ctx, -6);
    /* CALL $7331 */
    /* 06:7299 */     gb_push16(ctx, 0x729c);
    ctx->pc = 0x7331;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_729c:
    /* XOR A */
    /* 06:729c */     gb_xor8(ctx, ctx->a);
    /* CALL $3b03 */
    /* 06:729d */     gb_push16(ctx, 0x72a0);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_72a0:
    /* CALL $0c01 */
    /* 06:72a0 */     gb_push16(ctx, 0x72a3);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_72a3:
    /* JR NZ,55 */
    /* 06:72a3 */     if (!ctx->f_z) {
        ctx->pc = 0x72dc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x72a5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_72a5:
    /* CALL $2804 */
    /* 06:72a5 */     gb_push16(ctx, 0x72a8);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_72a8:
    /* AND $07 */
    /* 06:72a8 */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 06:72aa */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:72ab */     ctx->d = ctx->b;
    /* LD HL,$7291 */
    /* 06:72ac */     ctx->hl = 0x7291;
    /* ADD HL,DE */
    /* 06:72af */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:72b0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 06:72b1 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:72b4 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:72b5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,E */
    /* 06:72b6 */     ctx->a = ctx->e;
    /* AND $04 */
    /* 06:72b7 */     gb_and8(ctx, 0x04);
    /* LD HL,$c380 */
    /* 06:72b9 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 06:72bc */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:72bd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $2804 */
    /* 06:72be */     gb_push16(ctx, 0x72c1);
    ctx->pc = 0x2804;
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
    return;
loc_72c1:
    /* AND $07 */
    /* 06:72c1 */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 06:72c3 */     ctx->e = ctx->a;
    /* LD HL,$7291 */
    /* 06:72c4 */     ctx->hl = 0x7291;
    /* ADD HL,DE */
    /* 06:72c7 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:72c8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 06:72c9 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 06:72cc */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:72cd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $0c01 */
    /* 06:72ce */     gb_push16(ctx, 0x72d1);
    ctx->pc = 0xc01;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    return;
loc_72d1:
    /* CALL $2804 */
    /* 06:72d1 */     gb_push16(ctx, 0x72d4);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_72d4:
    /* AND $1f */
    /* 06:72d4 */     gb_and8(ctx, 0x1f);
    /* ADD A,$20 */
    /* 06:72d6 */     gb_add8(ctx, 0x20);
    /* LD (HL),A */
    /* 06:72d8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3b09 */
    /* 06:72d9 */     gb_push16(ctx, 0x72dc);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_72dc:
    /* JP $7304 */
    /* 06:72dc */     gb_tick(ctx, 16);
    ctx->pc = 0x7304; return;
loc_7304:
    /* LDH A,($FF00+$e7) */
    /* 06:7304 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 06:7306 */     gb_rra(ctx);
    /* RRA */
    /* 06:7307 */     gb_rra(ctx);
    /* RRA */
    /* 06:7308 */     gb_rra(ctx);
    /* AND $01 */
    /* 06:7309 */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 06:730b */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 06:72df */
void func_06_72df(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x72df: goto loc_72df;
        case 0x72e2: goto loc_72e2;
        case 0x72e5: goto loc_72e5;
        case 0x72e8: goto loc_72e8;
        case 0x72ed: goto loc_72ed;
        case 0x72f0: goto loc_72f0;
        case 0x72f2: goto loc_72f2;
        case 0x72f7: goto loc_72f7;
        case 0x72f9: goto loc_72f9;
        case 0x7304: goto loc_7304;
        default: break;
    }

loc_72df:
    /* CALL $7331 */
    /* 06:72df */     gb_push16(ctx, 0x72e2);
    ctx->pc = 0x7331;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_72e2:
    /* CALL $6543 */
    /* 06:72e2 */     gb_push16(ctx, 0x72e5);
    ctx->pc = 0x6543;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_72e5:
    /* CALL $3b1a */
    /* 06:72e5 */     gb_push16(ctx, 0x72e8);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_72e8:
    /* LDH A,($FF00+$e8) */
    /* 06:72e8 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* AND A */
    /* 06:72ea */     gb_and8(ctx, ctx->a);
    /* JR Z,23 */
    /* 06:72eb */     if (ctx->f_z) {
        ctx->pc = 0x7304;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x72ed;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_72ed:
    /* CALL $0c01 */
    /* 06:72ed */     gb_push16(ctx, 0x72f0);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_72f0:
    /* JR NZ,7 */
    /* 06:72f0 */     if (!ctx->f_z) {
        ctx->pc = 0x72f9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x72f2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_72f2:
    /* LD (HL),$30 */
    /* 06:72f2 */     gb_write8(ctx, ctx->hl, 0x30);
    /* CALL $3b09 */
    /* 06:72f4 */     gb_push16(ctx, 0x72f7);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_72f7:
    /* LD (HL),B */
    /* 06:72f7 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 06:72f8 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_72f9:
    /* LD HL,$c320 */
    /* 06:72f9 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:72fc */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$08 */
    /* 06:72fd */     gb_write8(ctx, ctx->hl, 0x08);
    /* LD HL,$c310 */
    /* 06:72ff */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 06:7302 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 06:7303 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x7304;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_7304:
    /* LDH A,($FF00+$e7) */
    /* 06:7304 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 06:7306 */     gb_rra(ctx);
    /* RRA */
    /* 06:7307 */     gb_rra(ctx);
    /* RRA */
    /* 06:7308 */     gb_rra(ctx);
    /* AND $01 */
    /* 06:7309 */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 06:730b */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 06:730e */
void func_06_730e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x730e: goto loc_730e;
        case 0x7311: goto loc_7311;
        case 0x7314: goto loc_7314;
        case 0x731a: goto loc_731a;
        case 0x731f: goto loc_731f;
        case 0x7324: goto loc_7324;
        case 0x7327: goto loc_7327;
        case 0x7328: goto loc_7328;
        case 0x7330: goto loc_7330;
        default: break;
    }

loc_730e:
    /* CALL $6543 */
    /* 06:730e */     gb_push16(ctx, 0x7311);
    ctx->pc = 0x6543;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7311:
    /* CALL $3b1a */
    /* 06:7311 */     gb_push16(ctx, 0x7314);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7314:
    /* LDH A,($FF00+$e7) */
    /* 06:7314 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $01 */
    /* 06:7316 */     gb_and8(ctx, 0x01);
    /* JR NZ,5 */
    /* 06:7318 */     if (!ctx->f_z) {
        ctx->pc = 0x731f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x731a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_731a:
    /* LD HL,$c320 */
    /* 06:731a */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:731d */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 06:731e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x731f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_731f:
    /* LDH A,($FF00+$e8) */
    /* 06:731f */     ctx->a = gb_read8(ctx, 0xffe8);
    /* AND A */
    /* 06:7321 */     gb_and8(ctx, ctx->a);
    /* JR Z,4 */
    /* 06:7322 */     if (ctx->f_z) {
        ctx->pc = 0x7328;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7324;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7324:
    /* CALL $3b09 */
    /* 06:7324 */     gb_push16(ctx, 0x7327);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7327:
    /* LD (HL),B */
    /* 06:7327 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x7328;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7328:
    /* LDH A,($FF00+$e7) */
    /* 06:7328 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 06:732a */     gb_rra(ctx);
    /* AND $02 */
    /* 06:732b */     gb_and8(ctx, 0x02);
    /* CALL $3b03 */
    /* 06:732d */     gb_push16(ctx, 0x7330);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_7330:
    /* RET */
    /* 06:7330 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 06:7331 */
void func_06_7331(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7331: goto loc_7331;
        case 0x7338: goto loc_7338;
        case 0x733b: goto loc_733b;
        case 0x7341: goto loc_7341;
        case 0x7344: goto loc_7344;
        case 0x734a: goto loc_734a;
        case 0x734d: goto loc_734d;
        case 0x7354: goto loc_7354;
        case 0x736d: goto loc_736d;
        default: break;
    }

loc_7331:
    /* LD A,($c137) */
    /* 06:7331 */     ctx->a = gb_read8(ctx, 0xc137);
    /* CP $02 */
    /* 06:7334 */     gb_cp8(ctx, 0x02);
    /* JR NZ,53 */
    /* 06:7336 */     if (!ctx->f_z) {
        ctx->pc = 0x736d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7338;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7338:
    /* CALL $6596 */
    /* 06:7338 */     gb_push16(ctx, 0x733b);
    ctx->pc = 0x6596;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_733b:
    /* ADD A,$18 */
    /* 06:733b */     gb_add8(ctx, 0x18);
    /* CP $30 */
    /* 06:733d */     gb_cp8(ctx, 0x30);
    /* JR NC,44 */
    /* 06:733f */     if (!ctx->f_c) {
        ctx->pc = 0x736d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7341;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7341:
    /* CALL $65a6 */
    /* 06:7341 */     gb_push16(ctx, 0x7344);
    ctx->pc = 0x65a6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7344:
    /* ADD A,$18 */
    /* 06:7344 */     gb_add8(ctx, 0x18);
    /* CP $30 */
    /* 06:7346 */     gb_cp8(ctx, 0x30);
    /* JR NC,35 */
    /* 06:7348 */     if (!ctx->f_c) {
        ctx->pc = 0x736d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x734a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_734a:
    /* CALL $3b09 */
    /* 06:734a */     gb_push16(ctx, 0x734d);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_734d:
    /* LD (HL),$02 */
    /* 06:734d */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD A,$10 */
    /* 06:734f */     ctx->a = 0x10;
    /* CALL $3bac */
    /* 06:7351 */     gb_push16(ctx, 0x7354);
    ctx->pc = 0x3bac;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_7354:
    /* LDH A,($FF00+$d7) */
    /* 06:7354 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* CPL */
    /* 06:7356 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 06:7357 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD HL,$c250 */
    /* 06:7358 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 06:735b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:735c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 06:735d */     ctx->a = gb_read8(ctx, 0xffd8);
    /* CPL */
    /* 06:735f */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 06:7360 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD HL,$c240 */
    /* 06:7361 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:7364 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:7365 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c320 */
    /* 06:7366 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:7369 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$0c */
    /* 06:736a */     gb_write8(ctx, ctx->hl, 0x0c);
    /* POP AF */
    /* 06:736c */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x736d;
    gb_tick(ctx, 140);
    if (ctx->stopped) return;
loc_736d:
    /* RET */
    /* 06:736d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 06:736f */
void func_06_736f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x736f: goto loc_736f;
        case 0x737e: goto loc_737e;
        case 0x7385: goto loc_7385;
        case 0x738b: goto loc_738b;
        case 0x7391: goto loc_7391;
        case 0x73a9: goto loc_73a9;
        case 0x73af: goto loc_73af;
        case 0x73b2: goto loc_73b2;
        case 0x73b5: goto loc_73b5;
        case 0x73b8: goto loc_73b8;
        case 0x73c2: goto loc_73c2;
        case 0x73c7: goto loc_73c7;
        case 0x73cc: goto loc_73cc;
        case 0x73cf: goto loc_73cf;
        default: break;
    }

loc_736f:
    /* LD (HL),B */
    /* 06:736f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD BC,$2170 */
    /* 06:7370 */     ctx->bc = 0x2170;
    /* LD (HL),D */
    /* 06:7373 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD BC,$2172 */
    /* 06:7374 */     ctx->bc = 0x2172;
    /* LD A,($c166) */
    /* 06:7377 */     ctx->a = gb_read8(ctx, 0xc166);
    /* CP $01 */
    /* 06:737a */     gb_cp8(ctx, 0x01);
    /* JR NZ,43 */
    /* 06:737c */     if (!ctx->f_z) {
        ctx->pc = 0x73a9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x737e;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_737e:
    /* LD A,($db49) */
    /* 06:737e */     ctx->a = gb_read8(ctx, 0xdb49);
    /* AND $04 */
    /* 06:7381 */     gb_and8(ctx, 0x04);
    /* JR Z,36 */
    /* 06:7383 */     if (ctx->f_z) {
        ctx->pc = 0x73a9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7385;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7385:
    /* LD A,($db4a) */
    /* 06:7385 */     ctx->a = gb_read8(ctx, 0xdb4a);
    /* AND A */
    /* 06:7388 */     gb_and8(ctx, ctx->a);
    /* JR NZ,30 */
    /* 06:7389 */     if (!ctx->f_z) {
        ctx->pc = 0x73a9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x738b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_738b:
    /* LDH A,($FF00+$ea) */
    /* 06:738b */     ctx->a = gb_read8(ctx, 0xffea);
    /* CP $01 */
    /* 06:738d */     gb_cp8(ctx, 0x01);
    /* JR Z,24 */
    /* 06:738f */     if (ctx->f_z) {
        ctx->pc = 0x73a9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7391;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7391:
    /* LD HL,$c480 */
    /* 06:7391 */     ctx->hl = 0xc480;
    /* ADD HL,BC */
    /* 06:7394 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$1f */
    /* 06:7395 */     gb_write8(ctx, ctx->hl, 0x1f);
    /* LD HL,$c280 */
    /* 06:7397 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 06:739a */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$01 */
    /* 06:739b */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c340 */
    /* 06:739d */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 06:73a0 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$04 */
    /* 06:73a1 */     gb_write8(ctx, ctx->hl, 0x04);
    /* LD HL,$fff4 */
    /* 06:73a3 */     ctx->hl = 0xfff4;
    /* LD (HL),$13 */
    /* 06:73a6 */     gb_write8(ctx, ctx->hl, 0x13);
    /* RET */
    /* 06:73a8 */     gb_ret(ctx);
    gb_tick(ctx, 136);
    return;
loc_73a9:
    /* LD DE,$736f */
    /* 06:73a9 */     ctx->de = 0x736f;
    /* CALL $3bb7 */
    /* 06:73ac */     gb_push16(ctx, 0x73af);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_73af:
    /* CALL $64c8 */
    /* 06:73af */     gb_push16(ctx, 0x73b2);
    ctx->pc = 0x64c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_73b2:
    /* CALL $64f9 */
    /* 06:73b2 */     gb_push16(ctx, 0x73b5);
    ctx->pc = 0x64f9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_73b5:
    /* CALL $6543 */
    /* 06:73b5 */     gb_push16(ctx, 0x73b8);
    ctx->pc = 0x6543;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_73b8:
    /* LD HL,$c410 */
    /* 06:73b8 */     ctx->hl = 0xc410;
    /* ADD HL,BC */
    /* 06:73bb */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$01 */
    /* 06:73bc */     gb_write8(ctx, ctx->hl, 0x01);
    /* PUSH HL */
    /* 06:73be */     gb_push16(ctx, ctx->hl);
    /* CALL $3b1a */
    /* 06:73bf */     gb_push16(ctx, 0x73c2);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_73c2:
    /* POP HL */
    /* 06:73c2 */     ctx->hl = gb_pop16(ctx);
    /* LD (HL),B */
    /* 06:73c3 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $3b30 */
    /* 06:73c4 */     gb_push16(ctx, 0x73c7);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_73c7:
    /* LDH A,($FF00+$f0) */
    /* 06:73c7 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* AND $01 */
    /* 06:73c9 */     gb_and8(ctx, 0x01);
    /* RST $00 */
    /* 06:73cb */     gb_push16(ctx, 0x73cc);
    ctx->pc = 0x00;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_73cc:
    /* CALL C,$1f73 */
    /* 06:73cc */     if (ctx->f_c) {
        gb_push16(ctx, 0x73cf);
        ctx->pc = 0x1f73;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x73cf;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_73cf:
    /* LD (HL),H */
    /* 06:73cf */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD ($f808),SP */
    /* 06:73d0 */     gb_write16(ctx, 0xf808, ctx->sp);
    /* LD HL,SP+4 */
    /* 06:73d3 */     gb_ld_hl_sp_n(ctx, 4);
    ctx->pc = 0x73d5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x73d5 in bank 6 */
    return;
}

/* Function at 06:73d9 */
void func_06_73d9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x73d9: goto loc_73d9;
        default: break;
    }

loc_73d9:
    /* INC B */
    /* 06:73d9 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD ($21f8),SP */
    /* 06:73da */     gb_write16(ctx, 0x21f8, ctx->sp);
    /* OR B */
    /* 06:73dd */     gb_or8(ctx, ctx->b);
    /* JP $3609 */
    /* 06:73de */     gb_tick(ctx, 16);
    ctx->pc = 0x3609; return;
}

/* Function at 06:73e1 */
void func_06_73e1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x73e1: goto loc_73e1;
        case 0x73e6: goto loc_73e6;
        case 0x73e9: goto loc_73e9;
        case 0x73ec: goto loc_73ec;
        case 0x73f8: goto loc_73f8;
        case 0x73fe: goto loc_73fe;
        case 0x7403: goto loc_7403;
        case 0x7405: goto loc_7405;
        case 0x741b: goto loc_741b;
        default: break;
    }

loc_73e1:
    /* LD BC,$01cd */
    /* 06:73e1 */     ctx->bc = 0x01cd;
    /* INC C */
    /* 06:73e4 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RET NZ */
    /* 06:73e5 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x73e6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_73e6:
    /* CALL $3b09 */
    /* 06:73e6 */     gb_push16(ctx, 0x73e9);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_73e9:
    /* CALL $2804 */
    /* 06:73e9 */     gb_push16(ctx, 0x73ec);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_73ec:
    /* AND $07 */
    /* 06:73ec */     gb_and8(ctx, 0x07);
    /* ADD A,$10 */
    /* 06:73ee */     gb_add8(ctx, 0x10);
    /* LD HL,$c320 */
    /* 06:73f0 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:73f3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:73f4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $2804 */
    /* 06:73f5 */     gb_push16(ctx, 0x73f8);
    ctx->pc = 0x2804;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_73f8:
    /* AND $07 */
    /* 06:73f8 */     gb_and8(ctx, 0x07);
    /* CP $06 */
    /* 06:73fa */     gb_cp8(ctx, 0x06);
    /* JR C,7 */
    /* 06:73fc */     if (ctx->f_c) {
        ctx->pc = 0x7405;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x73fe;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_73fe:
    /* LD A,$0a */
    /* 06:73fe */     ctx->a = 0x0a;
    /* CALL $3ba1 */
    /* 06:7400 */     gb_push16(ctx, 0x7403);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7403:
    /* JR 22 */
    /* 06:7403 */     gb_tick(ctx, 12);
    ctx->pc = 0x741b; return;
loc_7405:
    /* LD E,A */
    /* 06:7405 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:7406 */     ctx->d = ctx->b;
    /* LD HL,$73d0 */
    /* 06:7407 */     ctx->hl = 0x73d0;
    /* ADD HL,DE */
    /* 06:740a */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:740b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 06:740c */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:740f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:7410 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$73d6 */
    /* 06:7411 */     ctx->hl = 0x73d6;
    /* ADD HL,DE */
    /* 06:7414 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:7415 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 06:7416 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 06:7419 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:741a */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x741b;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
loc_741b:
    /* XOR A */
    /* 06:741b */     gb_xor8(ctx, ctx->a);
    /* JP $3b03 */
    /* 06:741c */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 06:741f */
void func_06_741f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x741f: goto loc_741f;
        case 0x7422: goto loc_7422;
        case 0x742f: goto loc_742f;
        case 0x7434: goto loc_7434;
        case 0x7437: goto loc_7437;
        case 0x743a: goto loc_743a;
        default: break;
    }

loc_741f:
    /* CALL $657c */
    /* 06:741f */     gb_push16(ctx, 0x7422);
    ctx->pc = 0x657c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7422:
    /* LD HL,$c320 */
    /* 06:7422 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:7425 */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 06:7426 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 06:7427 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 06:742a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:742b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 06:742c */     gb_and8(ctx, 0x80);
    /* RET Z */
    /* 06:742e */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x742f;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_742f:
    /* XOR A */
    /* 06:742f */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 06:7430 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3b09 */
    /* 06:7431 */     gb_push16(ctx, 0x7434);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7434:
    /* CALL $0c01 */
    /* 06:7434 */     gb_push16(ctx, 0x7437);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7437:
    /* CALL $2804 */
    /* 06:7437 */     gb_push16(ctx, 0x743a);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_743a:
    /* AND $0f */
    /* 06:743a */     gb_and8(ctx, 0x0f);
    /* ADD A,$18 */
    /* 06:743c */     gb_add8(ctx, 0x18);
    /* LD (HL),A */
    /* 06:743e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $3d76 */
    /* 06:743f */     gb_tick(ctx, 16);
    ctx->pc = 0x3d76; return;
}

/* Function at 06:7442 */
void func_06_7442(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7442: goto loc_7442;
        case 0x7450: goto loc_7450;
        case 0x7453: goto loc_7453;
        case 0x7456: goto loc_7456;
        case 0x745c: goto loc_745c;
        case 0x745f: goto loc_745f;
        case 0x7461: goto loc_7461;
        case 0x746b: goto loc_746b;
        case 0x746e: goto loc_746e;
        case 0x7471: goto loc_7471;
        case 0x7474: goto loc_7474;
        case 0x7477: goto loc_7477;
        case 0x7482: goto loc_7482;
        case 0x7485: goto loc_7485;
        case 0x7488: goto loc_7488;
        case 0x7490: goto loc_7490;
        default: break;
    }

loc_7442:
    /* LD H,B */
    /* 06:7442 */     ctx->h = ctx->b;
    /* RLCA */
    /* 06:7443 */     gb_rlca(ctx);
    /* LD H,D */
    /* 06:7444 */     ctx->h = ctx->d;
    /* RLCA */
    /* 06:7445 */     gb_rlca(ctx);
    /* LD H,H */
    /* 06:7446 */     ctx->h = ctx->h;
    /* RLCA */
    /* 06:7447 */     gb_rlca(ctx);
    /* LD H,(HL) */
    /* 06:7448 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RLCA */
    /* 06:7449 */     gb_rlca(ctx);
    /* LD DE,$7442 */
    /* 06:744a */     ctx->de = 0x7442;
    /* CALL $3bb7 */
    /* 06:744d */     gb_push16(ctx, 0x7450);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_7450:
    /* CALL $64c8 */
    /* 06:7450 */     gb_push16(ctx, 0x7453);
    ctx->pc = 0x64c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7453:
    /* CALL $64f9 */
    /* 06:7453 */     gb_push16(ctx, 0x7456);
    ctx->pc = 0x64f9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7456:
    /* XOR A */
    /* 06:7456 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$e8),A */
    /* 06:7457 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* CALL $3b67 */
    /* 06:7459 */     gb_push16(ctx, 0x745c);
    ctx->pc = 0x3b67;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_745c:
    /* CALL $3b51 */
    /* 06:745c */     gb_push16(ctx, 0x745f);
    ctx->pc = 0x3b51;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_745f:
    /* JR NC,13 */
    /* 06:745f */     if (!ctx->f_c) {
        ctx->pc = 0x746e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7461;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7461:
    /* LD A,$01 */
    /* 06:7461 */     ctx->a = 0x01;
    /* LDH ($FF00+$e8),A */
    /* 06:7463 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LDH A,($FF00+$f0) */
    /* 06:7465 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* CP $02 */
    /* 06:7467 */     gb_cp8(ctx, 0x02);
    /* JR NC,3 */
    /* 06:7469 */     if (!ctx->f_c) {
        ctx->pc = 0x746e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x746b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_746b:
    /* CALL $0cba */
    /* 06:746b */     gb_push16(ctx, 0x746e);
    ctx->pc = 0xcba;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_746e:
    /* CALL $6543 */
    /* 06:746e */     gb_push16(ctx, 0x7471);
    ctx->pc = 0x6543;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7471:
    /* CALL $3b1a */
    /* 06:7471 */     gb_push16(ctx, 0x7474);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7474:
    /* LDH A,($FF00+$f0) */
    /* 06:7474 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 06:7476 */     gb_push16(ctx, 0x7477);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7477:
    /* LD A,L */
    /* 06:7477 */     ctx->a = ctx->l;
    /* LD (HL),H */
    /* 06:7478 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* SUB C */
    /* 06:7479 */     gb_sub8(ctx, ctx->c);
    /* LD (HL),H */
    /* 06:747a */     gb_write8(ctx, ctx->hl, ctx->h);
    /* ADD A,$74 */
    /* 06:747b */     gb_add8(ctx, 0x74);
    /* LDH A,($FF00+$e8) */
    /* 06:747d */     ctx->a = gb_read8(ctx, 0xffe8);
    /* AND A */
    /* 06:747f */     gb_and8(ctx, ctx->a);
    /* JR Z,14 */
    /* 06:7480 */     if (ctx->f_z) {
        ctx->pc = 0x7490;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7482;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7482:
    /* CALL $3b09 */
    /* 06:7482 */     gb_push16(ctx, 0x7485);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7485:
    /* CALL $0c01 */
    /* 06:7485 */     gb_push16(ctx, 0x7488);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7488:
    /* LD (HL),$30 */
    /* 06:7488 */     gb_write8(ctx, ctx->hl, 0x30);
    /* LD HL,$c420 */
    /* 06:748a */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 06:748d */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$18 */
    /* 06:748e */     gb_write8(ctx, ctx->hl, 0x18);
    ctx->pc = 0x7490;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7490:
    /* RET */
    /* 06:7490 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 06:7491 */
void func_06_7491(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7491: goto loc_7491;
        case 0x7494: goto loc_7494;
        case 0x7496: goto loc_7496;
        case 0x7499: goto loc_7499;
        case 0x74ae: goto loc_74ae;
        case 0x74b4: goto loc_74b4;
        case 0x74b6: goto loc_74b6;
        default: break;
    }

loc_7491:
    /* CALL $0c01 */
    /* 06:7491 */     gb_push16(ctx, 0x7494);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7494:
    /* JR NZ,24 */
    /* 06:7494 */     if (!ctx->f_z) {
        ctx->pc = 0x74ae;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7496;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7496:
    /* CALL $3b09 */
    /* 06:7496 */     gb_push16(ctx, 0x7499);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7499:
    /* LD HL,$c340 */
    /* 06:7499 */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 06:749c */     gb_add16(ctx, ctx->bc);
    /* RES n,(HL) */
    /* 06:749d */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 7));
    /* LD HL,$c350 */
    /* 06:749f */     ctx->hl = 0xc350;
    /* ADD HL,BC */
    /* 06:74a2 */     gb_add16(ctx, ctx->bc);
    /* RES n,(HL) */
    /* 06:74a3 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 7));
    /* LD HL,$c430 */
    /* 06:74a5 */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 06:74a8 */     gb_add16(ctx, ctx->bc);
    /* RES n,(HL) */
    /* 06:74a9 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 6));
    /* JP $3d76 */
    /* 06:74ab */     gb_tick(ctx, 16);
    ctx->pc = 0x3d76; return;
loc_74ae:
    /* LD E,$08 */
    /* 06:74ae */     ctx->e = 0x08;
    /* AND $04 */
    /* 06:74b0 */     gb_and8(ctx, 0x04);
    /* JR Z,2 */
    /* 06:74b2 */     if (ctx->f_z) {
        ctx->pc = 0x74b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x74b4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_74b4:
    /* LD E,$f8 */
    /* 06:74b4 */     ctx->e = 0xf8;
    ctx->pc = 0x74b6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_74b6:
    /* LD HL,$c240 */
    /* 06:74b6 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:74b9 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 06:74ba */     gb_write8(ctx, ctx->hl, ctx->e);
    /* RET */
    /* 06:74bb */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 06:74c4 */
void func_06_74c4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x74c4: goto loc_74c4;
        case 0x74c9: goto loc_74c9;
        case 0x74cb: goto loc_74cb;
        case 0x74ce: goto loc_74ce;
        case 0x74eb: goto loc_74eb;
        default: break;
    }

loc_74c4:
    /* LD HL,SP+-6 */
    /* 06:74c4 */     gb_ld_hl_sp_n(ctx, -6);
    /* CALL $0c01 */
    /* 06:74c6 */     gb_push16(ctx, 0x74c9);
    ctx->pc = 0xc01;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_74c9:
    /* JR NZ,32 */
    /* 06:74c9 */     if (!ctx->f_z) {
        ctx->pc = 0x74eb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x74cb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_74cb:
    /* CALL $2804 */
    /* 06:74cb */     gb_push16(ctx, 0x74ce);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_74ce:
    /* AND $3f */
    /* 06:74ce */     gb_and8(ctx, 0x3f);
    /* ADD A,$20 */
    /* 06:74d0 */     gb_add8(ctx, 0x20);
    /* LD (HL),A */
    /* 06:74d2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* AND $07 */
    /* 06:74d3 */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 06:74d5 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:74d6 */     ctx->d = ctx->b;
    /* LD HL,$74be */
    /* 06:74d7 */     ctx->hl = 0x74be;
    /* ADD HL,DE */
    /* 06:74da */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:74db */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 06:74dc */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:74df */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:74e0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$74bc */
    /* 06:74e1 */     ctx->hl = 0x74bc;
    /* ADD HL,DE */
    /* 06:74e4 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:74e5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 06:74e6 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 06:74e9 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:74ea */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x74eb;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
loc_74eb:
    /* LDH A,($FF00+$e7) */
    /* 06:74eb */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 06:74ed */     gb_rra(ctx);
    /* RRA */
    /* 06:74ee */     gb_rra(ctx);
    /* RRA */
    /* 06:74ef */     gb_rra(ctx);
    /* RRA */
    /* 06:74f0 */     gb_rra(ctx);
    /* AND $01 */
    /* 06:74f1 */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 06:74f3 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 06:74ff */
void func_06_74ff(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x74ff: goto loc_74ff;
        case 0x750d: goto loc_750d;
        case 0x7516: goto loc_7516;
        case 0x7519: goto loc_7519;
        case 0x751c: goto loc_751c;
        case 0x751f: goto loc_751f;
        case 0x7522: goto loc_7522;
        case 0x754b: goto loc_754b;
        case 0x754c: goto loc_754c;
        case 0x754f: goto loc_754f;
        case 0x7581: goto loc_7581;
        case 0x7584: goto loc_7584;
        case 0x7588: goto loc_7588;
        case 0x7591: goto loc_7591;
        case 0x7594: goto loc_7594;
        case 0x7595: goto loc_7595;
        case 0x7596: goto loc_7596;
        default: break;
    }

loc_74ff:
    /* LD ($0000),SP */
    /* 06:74ff */     gb_write16(ctx, 0x0000, ctx->sp);
    /* NOP */
    /* 06:7502 */     /* NOP */
    /* NOP */
    /* 06:7503 */     /* NOP */
    /* LDH ($FF00+$20),A */
    /* 06:7504 */     gb_write8(ctx, 0xff20, ctx->a);
    /* NOP */
    /* 06:7506 */     /* NOP */
    /* NOP */
    /* 06:7507 */     /* NOP */
    /* LD ($30f8),SP */
    /* 06:7508 */     gb_write16(ctx, 0x30f8, ctx->sp);
    /* JR NZ,62 */
    /* 06:750b */     if (!ctx->f_z) {
        ctx->pc = 0x754b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x750d;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_750d:
    /* LD BC,$bee0 */
    /* 06:750d */     ctx->bc = 0xbee0;
    /* LD DE,$74f6 */
    /* 06:7510 */     ctx->de = 0x74f6;
    /* CALL $3bb7 */
    /* 06:7513 */     gb_push16(ctx, 0x7516);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_7516:
    /* CALL $64c8 */
    /* 06:7516 */     gb_push16(ctx, 0x7519);
    ctx->pc = 0x64c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7519:
    /* CALL $0c52 */
    /* 06:7519 */     gb_push16(ctx, 0x751c);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_751c:
    /* CALL $3b30 */
    /* 06:751c */     gb_push16(ctx, 0x751f);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_751f:
    /* LDH A,($FF00+$f0) */
    /* 06:751f */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 06:7521 */     gb_push16(ctx, 0x7522);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7522:
    /* LD A,(HL+) */
    /* 06:7522 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 06:7522 */     ctx->hl++;
    /* LD (HL),L */
    /* 06:7523 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* DEC SP */
    /* 06:7524 */     ctx->sp--;
    /* LD (HL),L */
    /* 06:7525 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* SBC A,L */
    /* 06:7526 */     gb_sbc8(ctx, ctx->l);
    /* LD (HL),L */
    /* 06:7527 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* CP (HL) */
    /* 06:7528 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),L */
    /* 06:7529 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* LDH A,($FF00+$ee) */
    /* 06:752a */     ctx->a = gb_read8(ctx, 0xffee);
    /* LD HL,$c2b0 */
    /* 06:752c */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:752f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:7530 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 06:7531 */     ctx->a = gb_read8(ctx, 0xffec);
    /* LD HL,$c2c0 */
    /* 06:7533 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 06:7536 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:7537 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $3b09 */
    /* 06:7538 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_754b:
    /* RLA */
    /* 06:754b */     gb_rla(ctx);
    ctx->pc = 0x754c;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_754c:
    /* CALL $6596 */
    /* 06:754c */     gb_push16(ctx, 0x754f);
    ctx->pc = 0x6596;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_754f:
    /* LD D,B */
    /* 06:754f */     ctx->d = ctx->b;
    /* LD HL,$74fa */
    /* 06:7550 */     ctx->hl = 0x74fa;
    /* ADD HL,DE */
    /* 06:7553 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:7554 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c380 */
    /* 06:7555 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 06:7558 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 06:7559 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD HL,$c240 */
    /* 06:755a */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:755d */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:755e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD E,$18 */
    /* 06:755f */     ctx->e = 0x18;
    /* JR 30 */
    /* 06:7561 */     gb_tick(ctx, 12);
    ctx->pc = 0x7581; return;
loc_7581:
    /* CALL $0c01 */
    /* 06:7581 */     gb_push16(ctx, 0x7584);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7584:
    /* LD (HL),E */
    /* 06:7584 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* CALL $3b1a */
    /* 06:7585 */     gb_push16(ctx, 0x7588);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7588:
    /* LD HL,$c2a0 */
    /* 06:7588 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 06:758b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:758c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $0f */
    /* 06:758d */     gb_and8(ctx, 0x0f);
    /* JR Z,5 */
    /* 06:758f */     if (ctx->f_z) {
        ctx->pc = 0x7596;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7591;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7591:
    /* CALL $0c01 */
    /* 06:7591 */     gb_push16(ctx, 0x7594);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7594:
    /* LD (HL),B */
    /* 06:7594 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x7595;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7595:
    /* RET */
    /* 06:7595 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7596:
    /* LD A,$0a */
    /* 06:7596 */     ctx->a = 0x0a;
    /* LDH ($FF00+$f4),A */
    /* 06:7598 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* JP $3b09 */
    /* 06:759a */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 06:753b */
void func_06_753b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x753b: goto loc_753b;
        case 0x753e: goto loc_753e;
        case 0x7540: goto loc_7540;
        case 0x7543: goto loc_7543;
        case 0x7546: goto loc_7546;
        case 0x754c: goto loc_754c;
        case 0x754f: goto loc_754f;
        case 0x7563: goto loc_7563;
        case 0x7566: goto loc_7566;
        case 0x756c: goto loc_756c;
        case 0x756f: goto loc_756f;
        case 0x7581: goto loc_7581;
        case 0x7584: goto loc_7584;
        case 0x7588: goto loc_7588;
        case 0x7591: goto loc_7591;
        case 0x7594: goto loc_7594;
        case 0x7595: goto loc_7595;
        case 0x7596: goto loc_7596;
        default: break;
    }

loc_753b:
    /* CALL $0c01 */
    /* 06:753b */     gb_push16(ctx, 0x753e);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_753e:
    /* JR NZ,85 */
    /* 06:753e */     if (!ctx->f_z) {
        ctx->pc = 0x7595;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7540;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7540:
    /* CALL $3d76 */
    /* 06:7540 */     gb_push16(ctx, 0x7543);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7543:
    /* CALL $65a6 */
    /* 06:7543 */     gb_push16(ctx, 0x7546);
    ctx->pc = 0x65a6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7546:
    /* ADD A,$12 */
    /* 06:7546 */     gb_add8(ctx, 0x12);
    /* CP $24 */
    /* 06:7548 */     gb_cp8(ctx, 0x24);
    /* JR NC,23 */
    /* 06:754a */     if (!ctx->f_c) {
        ctx->pc = 0x7563;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x754c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_754c:
    /* CALL $6596 */
    /* 06:754c */     gb_push16(ctx, 0x754f);
    ctx->pc = 0x6596;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_754f:
    /* LD D,B */
    /* 06:754f */     ctx->d = ctx->b;
    /* LD HL,$74fa */
    /* 06:7550 */     ctx->hl = 0x74fa;
    /* ADD HL,DE */
    /* 06:7553 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:7554 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c380 */
    /* 06:7555 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 06:7558 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 06:7559 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD HL,$c240 */
    /* 06:755a */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:755d */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:755e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD E,$18 */
    /* 06:755f */     ctx->e = 0x18;
    /* JR 30 */
    /* 06:7561 */     gb_tick(ctx, 12);
    ctx->pc = 0x7581; return;
loc_7563:
    /* CALL $6596 */
    /* 06:7563 */     gb_push16(ctx, 0x7566);
    ctx->pc = 0x6596;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7566:
    /* ADD A,$12 */
    /* 06:7566 */     gb_add8(ctx, 0x12);
    /* CP $24 */
    /* 06:7568 */     gb_cp8(ctx, 0x24);
    /* JR NC,41 */
    /* 06:756a */     if (!ctx->f_c) {
        ctx->pc = 0x7595;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x756c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_756c:
    /* CALL $65a6 */
    /* 06:756c */     gb_push16(ctx, 0x756f);
    ctx->pc = 0x65a6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_756f:
    /* LD D,B */
    /* 06:756f */     ctx->d = ctx->b;
    /* LD HL,$7502 */
    /* 06:7570 */     ctx->hl = 0x7502;
    /* ADD HL,DE */
    /* 06:7573 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:7574 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c380 */
    /* 06:7575 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 06:7578 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 06:7579 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD HL,$c250 */
    /* 06:757a */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 06:757d */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:757e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD E,$10 */
    /* 06:757f */     ctx->e = 0x10;
    ctx->pc = 0x7581;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_7581:
    /* CALL $0c01 */
    /* 06:7581 */     gb_push16(ctx, 0x7584);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7584:
    /* LD (HL),E */
    /* 06:7584 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* CALL $3b1a */
    /* 06:7585 */     gb_push16(ctx, 0x7588);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7588:
    /* LD HL,$c2a0 */
    /* 06:7588 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 06:758b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:758c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $0f */
    /* 06:758d */     gb_and8(ctx, 0x0f);
    /* JR Z,5 */
    /* 06:758f */     if (ctx->f_z) {
        ctx->pc = 0x7596;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7591;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7591:
    /* CALL $0c01 */
    /* 06:7591 */     gb_push16(ctx, 0x7594);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7594:
    /* LD (HL),B */
    /* 06:7594 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x7595;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7595:
    /* RET */
    /* 06:7595 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7596:
    /* LD A,$0a */
    /* 06:7596 */     ctx->a = 0x0a;
    /* LDH ($FF00+$f4),A */
    /* 06:7598 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* JP $3b09 */
    /* 06:759a */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 06:759b */
void func_06_759b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x759b: goto loc_759b;
        case 0x75a0: goto loc_75a0;
        case 0x75a3: goto loc_75a3;
        case 0x75a5: goto loc_75a5;
        case 0x75ac: goto loc_75ac;
        case 0x75b1: goto loc_75b1;
        case 0x75b4: goto loc_75b4;
        case 0x75bd: goto loc_75bd;
        default: break;
    }

loc_759b:
    /* ADD HL,BC */
    /* 06:759b */     gb_add16(ctx, ctx->bc);
    /* DEC SP */
    /* 06:759c */     ctx->sp--;
    /* CALL $6543 */
    /* 06:759d */     gb_push16(ctx, 0x75a0);
    ctx->pc = 0x6543;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_75a0:
    /* CALL $0c01 */
    /* 06:75a0 */     gb_push16(ctx, 0x75a3);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_75a3:
    /* JR NZ,12 */
    /* 06:75a3 */     if (!ctx->f_z) {
        ctx->pc = 0x75b1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75a5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_75a5:
    /* LD A,$07 */
    /* 06:75a5 */     ctx->a = 0x07;
    /* LDH ($FF00+$f2),A */
    /* 06:75a7 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* CALL $0c01 */
    /* 06:75a9 */     gb_push16(ctx, 0x75ac);
    ctx->pc = 0xc01;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_75ac:
    /* LD (HL),$20 */
    /* 06:75ac */     gb_write8(ctx, ctx->hl, 0x20);
    /* JP $3b09 */
    /* 06:75ae */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_75b1:
    /* CALL $3b1a */
    /* 06:75b1 */     gb_push16(ctx, 0x75b4);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_75b4:
    /* LD HL,$c2a0 */
    /* 06:75b4 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 06:75b7 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:75b8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $0f */
    /* 06:75b9 */     gb_and8(ctx, 0x0f);
    /* JR NZ,-24 */
    /* 06:75bb */     if (!ctx->f_z) {
        ctx->pc = 0x75a5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75bd;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_75bd:
    /* RET */
    /* 06:75bd */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 06:75be */
void func_06_75be(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x75be: goto loc_75be;
        case 0x75c1: goto loc_75c1;
        case 0x75c2: goto loc_75c2;
        case 0x75df: goto loc_75df;
        case 0x75ea: goto loc_75ea;
        case 0x75f5: goto loc_75f5;
        case 0x75f8: goto loc_75f8;
        case 0x75fd: goto loc_75fd;
        default: break;
    }

loc_75be:
    /* CALL $0c01 */
    /* 06:75be */     gb_push16(ctx, 0x75c1);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_75c1:
    /* RET NZ */
    /* 06:75c1 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x75c2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_75c2:
    /* LD HL,$c380 */
    /* 06:75c2 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 06:75c5 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 06:75c6 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 06:75c7 */     ctx->d = ctx->b;
    /* LD HL,$74fe */
    /* 06:75c8 */     ctx->hl = 0x74fe;
    /* ADD HL,DE */
    /* 06:75cb */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:75cc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 06:75cd */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:75d0 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:75d1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$7506 */
    /* 06:75d2 */     ctx->hl = 0x7506;
    /* ADD HL,DE */
    /* 06:75d5 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:75d6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 06:75d7 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 06:75da */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:75db */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $6543 */
    /* 06:75dc */     gb_push16(ctx, 0x75df);
    ctx->pc = 0x6543;
    gb_tick(ctx, 168);
    if (ctx->stopped) return;
    return;
loc_75df:
    /* LD HL,$c2b0 */
    /* 06:75df */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:75e2 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:75e3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c200 */
    /* 06:75e4 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 06:75e7 */     gb_add16(ctx, ctx->bc);
    /* CP (HL) */
    /* 06:75e8 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* RET NZ */
    /* 06:75e9 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x75ea;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_75ea:
    /* LD HL,$c2c0 */
    /* 06:75ea */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 06:75ed */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:75ee */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c210 */
    /* 06:75ef */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 06:75f2 */     gb_add16(ctx, ctx->bc);
    /* CP (HL) */
    /* 06:75f3 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* RET NZ */
    /* 06:75f4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x75f5;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_75f5:
    /* CALL $0c01 */
    /* 06:75f5 */     gb_push16(ctx, 0x75f8);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_75f8:
    /* LD (HL),$20 */
    /* 06:75f8 */     gb_write8(ctx, ctx->hl, 0x20);
    /* CALL $3b09 */
    /* 06:75fa */     gb_push16(ctx, 0x75fd);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_75fd:
    /* LD (HL),$01 */
    /* 06:75fd */     gb_write8(ctx, ctx->hl, 0x01);
    /* RET */
    /* 06:75ff */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 06:761a */
void func_06_761a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x75fe: goto loc_75fe;
        case 0x7605: goto loc_7605;
        case 0x7607: goto loc_7607;
        case 0x7609: goto loc_7609;
        case 0x7611: goto loc_7611;
        case 0x7615: goto loc_7615;
        case 0x761a: goto loc_761a;
        case 0x761d: goto loc_761d;
        case 0x761e: goto loc_761e;
        case 0x762a: goto loc_762a;
        case 0x762d: goto loc_762d;
        case 0x7630: goto loc_7630;
        case 0x7633: goto loc_7633;
        case 0x7636: goto loc_7636;
        case 0x763c: goto loc_763c;
        case 0x764c: goto loc_764c;
        case 0x764f: goto loc_764f;
        case 0x7658: goto loc_7658;
        case 0x765a: goto loc_765a;
        case 0x766b: goto loc_766b;
        case 0x766d: goto loc_766d;
        case 0x7671: goto loc_7671;
        case 0x7673: goto loc_7673;
        case 0x767a: goto loc_767a;
        case 0x767f: goto loc_767f;
        case 0x7682: goto loc_7682;
        case 0x7686: goto loc_7686;
        case 0x7731: goto loc_7731;
        default: break;
    }

loc_75fe:
    /* LD BC,$6ec9 */
    /* 06:75fe */     ctx->bc = 0x6ec9;
    /* NOP */
    /* 06:7601 */     /* NOP */
    /* LD L,(HL) */
    /* 06:7602 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* JR NZ,102 */
    /* 06:7603 */     if (!ctx->f_z) {
        ctx->pc = 0x766b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7605;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7605:
    /* JR NZ,100 */
    /* 06:7605 */     if (!ctx->f_z) {
        ctx->pc = 0x766b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7607;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7607:
    /* JR NZ,100 */
    /* 06:7607 */     if (!ctx->f_z) {
        ctx->pc = 0x766d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7609;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7609:
    /* NOP */
    /* 06:7609 */     /* NOP */
    /* LD H,(HL) */
    /* 06:760a */     ctx->h = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 06:760b */     /* NOP */
    /* LD H,D */
    /* 06:760c */     ctx->h = ctx->d;
    /* NOP */
    /* 06:760d */     /* NOP */
    /* LD H,D */
    /* 06:760e */     ctx->h = ctx->d;
    /* JR NZ,96 */
    /* 06:760f */     if (!ctx->f_z) {
        ctx->pc = 0x7671;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7611;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7611:
    /* NOP */
    /* 06:7611 */     /* NOP */
    /* LD H,B */
    /* 06:7612 */     ctx->h = ctx->b;
    /* JR NZ,8 */
    /* 06:7613 */     if (!ctx->f_z) {
        ctx->pc = 0x761d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7615;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7615:
    /* LD HL,SP+0 */
    /* 06:7615 */     gb_ld_hl_sp_n(ctx, 0);
    /* NOP */
    /* 06:7617 */     /* NOP */
    /* NOP */
    /* 06:7618 */     /* NOP */
    /* NOP */
    /* 06:7619 */     /* NOP */
    ctx->pc = 0x761a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_761a:
    /* LD HL,SP+8 */
    /* 06:761a */     gb_ld_hl_sp_n(ctx, 8);
    /* JR NZ,-32 */
    /* 06:761c */     if (!ctx->f_z) {
        ctx->pc = 0x75fe;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x761e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    goto loc_761e; /* fallthrough */
loc_761d:
    /* LDH ($FF00+$00),A */
    /* 06:761d */     gb_write8(ctx, 0xff00, ctx->a);
    /* NOP */
    /* 06:761f */     /* NOP */
    /* NOP */
    /* 06:7620 */     /* NOP */
    /* NOP */
    /* 06:7621 */     /* NOP */
    /* LDH ($FF00+$20),A */
    /* 06:7622 */     gb_write8(ctx, 0xff20, ctx->a);
    /* LD DE,$7600 */
    /* 06:7624 */     ctx->de = 0x7600;
    /* CALL $3bb7 */
    /* 06:7627 */     gb_push16(ctx, 0x762a);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
    goto loc_762a; /* fallthrough */
loc_761e:
    /* NOP */
    /* 06:761e */     /* NOP */
    /* NOP */
    /* 06:761f */     /* NOP */
    /* NOP */
    /* 06:7620 */     /* NOP */
    /* NOP */
    /* 06:7621 */     /* NOP */
    /* LDH ($FF00+$20),A */
    /* 06:7622 */     gb_write8(ctx, 0xff20, ctx->a);
    /* LD DE,$7600 */
    /* 06:7624 */     ctx->de = 0x7600;
    /* CALL $3bb7 */
    /* 06:7627 */     gb_push16(ctx, 0x762a);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_762a:
    /* CALL $64c8 */
    /* 06:762a */     gb_push16(ctx, 0x762d);
    ctx->pc = 0x64c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_762d:
    /* CALL $64f9 */
    /* 06:762d */     gb_push16(ctx, 0x7630);
    ctx->pc = 0x64f9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7630:
    /* CALL $6543 */
    /* 06:7630 */     gb_push16(ctx, 0x7633);
    ctx->pc = 0x6543;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7633:
    /* CALL $3b1a */
    /* 06:7633 */     gb_push16(ctx, 0x7636);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7636:
    /* LD HL,$c290 */
    /* 06:7636 */     ctx->hl = 0xc290;
    /* ADD HL,BC */
    /* 06:7639 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:763a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $00 */
    /* 06:763b */     gb_push16(ctx, 0x763c);
    ctx->pc = 0x00;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_763c:
    /* LD B,H */
    /* 06:763c */     ctx->b = ctx->h;
    /* HALT */
    /* 06:763d */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x763e;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x763e;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD E,H */
    /* 06:763e */     ctx->e = ctx->h;
    /* HALT */
    /* 06:763f */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x7640;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x7640;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* ADC A,C */
    /* 06:7640 */     gb_adc8(ctx, ctx->c);
    /* HALT */
    /* 06:7641 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x7642;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x7642;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* OR L */
    /* 06:7642 */     gb_or8(ctx, ctx->l);
    /* HALT */
    /* 06:7643 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x7644;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x7644;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD HL,$c2e0 */
    /* 06:7644 */     ctx->hl = 0xc2e0;
    /* ADD HL,BC */
    /* 06:7647 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:7648 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06:7649 */     gb_and8(ctx, ctx->a);
    /* JR NZ,14 */
    /* 06:764a */     if (!ctx->f_z) {
        ctx->pc = 0x765a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x764c;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_764c:
    /* CALL $3b09 */
    /* 06:764c */     gb_push16(ctx, 0x764f);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_764f:
    /* LD HL,$c2b0 */
    /* 06:764f */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:7652 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$01 */
    /* 06:7653 */     gb_write8(ctx, ctx->hl, 0x01);
    /* CALL $0bfc */
    /* 06:7655 */     gb_push16(ctx, 0x7658);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7658:
    /* LD (HL),$20 */
    /* 06:7658 */     gb_write8(ctx, ctx->hl, 0x20);
    ctx->pc = 0x765a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_765a:
    /* JR 30 */
    /* 06:765a */     gb_tick(ctx, 12);
    ctx->pc = 0x767a; return;
loc_766b:
    /* LD (HL),A */
    /* 06:766b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2e0 */
    /* 06:766c */     ctx->hl = 0xc2e0;
    /* ADD HL,BC */
    /* 06:766f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$30 */
    /* 06:7670 */     gb_write8(ctx, ctx->hl, 0x30);
    /* JP $7731 */
    /* 06:7672 */     gb_tick(ctx, 16);
    ctx->pc = 0x7731; return;
loc_766d:
    /* LDH ($FF00+$c2),A */
    /* 06:766d */     gb_write8(ctx, 0xffc2, ctx->a);
    /* ADD HL,BC */
    /* 06:766f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$30 */
    /* 06:7670 */     gb_write8(ctx, ctx->hl, 0x30);
    /* JP $7731 */
    /* 06:7672 */     gb_tick(ctx, 16);
    ctx->pc = 0x7731; return;
loc_7671:
    /* JR NC,-61 */
    /* 06:7671 */     if (!ctx->f_c) {
        ctx->pc = 0x7636;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7673;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7673:
    /* LD SP,$7e77 */
    /* 06:7673 */     ctx->sp = 0x7e77;
    /* AND $02 */
    /* 06:7676 */     gb_and8(ctx, 0x02);
    /* JR NZ,8 */
    /* 06:7678 */     if (!ctx->f_z) {
        ctx->pc = 0x7682;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x767a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_767a:
    /* LD A,$ff */
    /* 06:767a */     ctx->a = 0xff;
    /* CALL $3b03 */
    /* 06:767c */     gb_push16(ctx, 0x767f);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_767f:
    /* JP $7731 */
    /* 06:767f */     gb_tick(ctx, 16);
    ctx->pc = 0x7731; return;
loc_7682:
    /* XOR A */
    /* 06:7682 */     gb_xor8(ctx, ctx->a);
    /* CALL $3b03 */
    /* 06:7683 */     gb_push16(ctx, 0x7686);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_7686:
    /* JP $7731 */
    /* 06:7686 */     gb_tick(ctx, 16);
    ctx->pc = 0x7731; return;
loc_7731:
    /* LD HL,$c340 */
    /* 06:7731 */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 06:7734 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$42 */
    /* 06:7735 */     gb_write8(ctx, ctx->hl, 0x42);
    /* RET */
    /* 06:7737 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
}

/* Function at 06:765c */
void func_06_765c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x765c: goto loc_765c;
        case 0x765f: goto loc_765f;
        case 0x7661: goto loc_7661;
        case 0x766b: goto loc_766b;
        case 0x7675: goto loc_7675;
        case 0x767a: goto loc_767a;
        case 0x767f: goto loc_767f;
        case 0x7682: goto loc_7682;
        case 0x7686: goto loc_7686;
        case 0x7731: goto loc_7731;
        default: break;
    }

loc_765c:
    /* CALL $0bfc */
    /* 06:765c */     gb_push16(ctx, 0x765f);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_765f:
    /* JR NZ,20 */
    /* 06:765f */     if (!ctx->f_z) {
        ctx->pc = 0x7675;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7661;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7661:
    /* LD HL,$c2b0 */
    /* 06:7661 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:7664 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:7665 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c290 */
    /* 06:7666 */     ctx->hl = 0xc290;
    /* ADD HL,BC */
    /* 06:7669 */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 06:766a */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x766b;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_766b:
    /* LD (HL),A */
    /* 06:766b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2e0 */
    /* 06:766c */     ctx->hl = 0xc2e0;
    /* ADD HL,BC */
    /* 06:766f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$30 */
    /* 06:7670 */     gb_write8(ctx, ctx->hl, 0x30);
    /* JP $7731 */
    /* 06:7672 */     gb_tick(ctx, 16);
    ctx->pc = 0x7731; return;
loc_7675:
    /* LD A,(HL) */
    /* 06:7675 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $02 */
    /* 06:7676 */     gb_and8(ctx, 0x02);
    /* JR NZ,8 */
    /* 06:7678 */     if (!ctx->f_z) {
        ctx->pc = 0x7682;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x767a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_767a:
    /* LD A,$ff */
    /* 06:767a */     ctx->a = 0xff;
    /* CALL $3b03 */
    /* 06:767c */     gb_push16(ctx, 0x767f);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_767f:
    /* JP $7731 */
    /* 06:767f */     gb_tick(ctx, 16);
    ctx->pc = 0x7731; return;
loc_7682:
    /* XOR A */
    /* 06:7682 */     gb_xor8(ctx, ctx->a);
    /* CALL $3b03 */
    /* 06:7683 */     gb_push16(ctx, 0x7686);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_7686:
    /* JP $7731 */
    /* 06:7686 */     gb_tick(ctx, 16);
    ctx->pc = 0x7731; return;
loc_7731:
    /* LD HL,$c340 */
    /* 06:7731 */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 06:7734 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$42 */
    /* 06:7735 */     gb_write8(ctx, ctx->hl, 0x42);
    /* RET */
    /* 06:7737 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
}

/* Function at 06:7687 */
void func_06_7687(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7687: goto loc_7687;
        case 0x768d: goto loc_768d;
        case 0x7690: goto loc_7690;
        case 0x7694: goto loc_7694;
        case 0x7699: goto loc_7699;
        case 0x769e: goto loc_769e;
        case 0x76ad: goto loc_76ad;
        case 0x76b0: goto loc_76b0;
        case 0x76b2: goto loc_76b2;
        case 0x7731: goto loc_7731;
        default: break;
    }

loc_7687:
    /* LD SP,$af77 */
    /* 06:7687 */     ctx->sp = 0xaf77;
    /* CALL $3b03 */
    /* 06:768a */     gb_push16(ctx, 0x768d);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_768d:
    /* CALL $0bfc */
    /* 06:768d */     gb_push16(ctx, 0x7690);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7690:
    /* CP $02 */
    /* 06:7690 */     gb_cp8(ctx, 0x02);
    /* JR NC,30 */
    /* 06:7692 */     if (!ctx->f_c) {
        ctx->pc = 0x76b2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7694;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7694:
    /* LD A,(HL) */
    /* 06:7694 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $01 */
    /* 06:7695 */     gb_cp8(ctx, 0x01);
    /* JR Z,5 */
    /* 06:7697 */     if (ctx->f_z) {
        ctx->pc = 0x769e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7699;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7699:
    /* LD (HL),$18 */
    /* 06:7699 */     gb_write8(ctx, ctx->hl, 0x18);
    /* JP $7731 */
    /* 06:769b */     gb_tick(ctx, 16);
    ctx->pc = 0x7731; return;
loc_769e:
    /* LD HL,$c2b0 */
    /* 06:769e */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:76a1 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:76a2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c290 */
    /* 06:76a3 */     ctx->hl = 0xc290;
    /* ADD HL,BC */
    /* 06:76a6 */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 06:76a7 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 06:76a8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CP $01 */
    /* 06:76a9 */     gb_cp8(ctx, 0x01);
    /* JR NZ,5 */
    /* 06:76ab */     if (!ctx->f_z) {
        ctx->pc = 0x76b2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x76ad;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_76ad:
    /* CALL $0bfc */
    /* 06:76ad */     gb_push16(ctx, 0x76b0);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_76b0:
    /* LD (HL),$20 */
    /* 06:76b0 */     gb_write8(ctx, ctx->hl, 0x20);
    ctx->pc = 0x76b2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_76b2:
    /* JP $7731 */
    /* 06:76b2 */     gb_tick(ctx, 16);
    ctx->pc = 0x7731; return;
loc_7731:
    /* LD HL,$c340 */
    /* 06:7731 */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 06:7734 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$42 */
    /* 06:7735 */     gb_write8(ctx, ctx->hl, 0x42);
    /* RET */
    /* 06:7737 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
}

/* Function at 06:76b5 */
void func_06_76b5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x76b5: goto loc_76b5;
        case 0x76b8: goto loc_76b8;
        case 0x76bb: goto loc_76bb;
        case 0x76bf: goto loc_76bf;
        case 0x76c3: goto loc_76c3;
        case 0x76c8: goto loc_76c8;
        case 0x76cd: goto loc_76cd;
        case 0x76d9: goto loc_76d9;
        case 0x76e5: goto loc_76e5;
        case 0x76ea: goto loc_76ea;
        case 0x76ec: goto loc_76ec;
        case 0x7729: goto loc_7729;
        default: break;
    }

loc_76b5:
    /* CALL $3b30 */
    /* 06:76b5 */     gb_push16(ctx, 0x76b8);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_76b8:
    /* CALL $0bfc */
    /* 06:76b8 */     gb_push16(ctx, 0x76bb);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_76bb:
    /* CP $28 */
    /* 06:76bb */     gb_cp8(ctx, 0x28);
    /* JR Z,38 */
    /* 06:76bd */     if (ctx->f_z) {
        ctx->pc = 0x76e5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x76bf;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_76bf:
    /* CP $02 */
    /* 06:76bf */     gb_cp8(ctx, 0x02);
    /* JR NC,102 */
    /* 06:76c1 */     if (!ctx->f_c) {
        ctx->pc = 0x7729;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x76c3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_76c3:
    /* LD A,(HL) */
    /* 06:76c3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $01 */
    /* 06:76c4 */     gb_cp8(ctx, 0x01);
    /* JR Z,17 */
    /* 06:76c6 */     if (ctx->f_z) {
        ctx->pc = 0x76d9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x76c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_76c8:
    /* LD (HL),$40 */
    /* 06:76c8 */     gb_write8(ctx, ctx->hl, 0x40);
    /* CALL $65b6 */
    /* 06:76ca */     gb_push16(ctx, 0x76cd);
    ctx->pc = 0x65b6;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_76cd:
    /* LD HL,$c380 */
    /* 06:76cd */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 06:76d0 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:76d1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* INC A */
    /* 06:76d2 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD HL,$c3b0 */
    /* 06:76d3 */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 06:76d6 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:76d7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 06:76d8 */     gb_ret(ctx);
    gb_tick(ctx, 76);
    return;
loc_76d9:
    /* LD HL,$c2b0 */
    /* 06:76d9 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:76dc */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$ff */
    /* 06:76dd */     gb_write8(ctx, ctx->hl, 0xff);
    /* LD HL,$c290 */
    /* 06:76df */     ctx->hl = 0xc290;
    /* ADD HL,BC */
    /* 06:76e2 */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 06:76e3 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 06:76e4 */     gb_ret(ctx);
    gb_tick(ctx, 80);
    return;
loc_76e5:
    /* LD A,$22 */
    /* 06:76e5 */     ctx->a = 0x22;
    /* CALL $3b7d */
    /* 06:76e7 */     gb_push16(ctx, 0x76ea);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_76ea:
    /* JR C,61 */
    /* 06:76ea */     if (ctx->f_c) {
        ctx->pc = 0x7729;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x76ec;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_76ec:
    /* PUSH BC */
    /* 06:76ec */     gb_push16(ctx, ctx->bc);
    /* LDH A,($FF00+$d9) */
    /* 06:76ed */     ctx->a = gb_read8(ctx, 0xffd9);
    /* LD HL,$c380 */
    /* 06:76ef */     ctx->hl = 0xc380;
    /* ADD HL,DE */
    /* 06:76f2 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 06:76f3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD C,A */
    /* 06:76f4 */     ctx->c = ctx->a;
    /* LD HL,$7614 */
    /* 06:76f5 */     ctx->hl = 0x7614;
    /* ADD HL,BC */
    /* 06:76f8 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$d7) */
    /* 06:76f9 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* ADD A,(HL) */
    /* 06:76fb */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c200 */
    /* 06:76fc */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 06:76ff */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 06:7700 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$7618 */
    /* 06:7701 */     ctx->hl = 0x7618;
    /* ADD HL,BC */
    /* 06:7704 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$d8) */
    /* 06:7705 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* ADD A,(HL) */
    /* 06:7707 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c210 */
    /* 06:7708 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 06:770b */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 06:770c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$761c */
    /* 06:770d */     ctx->hl = 0x761c;
    /* ADD HL,BC */
    /* 06:7710 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:7711 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 06:7712 */     ctx->hl = 0xc240;
    /* ADD HL,DE */
    /* 06:7715 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 06:7716 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$7620 */
    /* 06:7717 */     ctx->hl = 0x7620;
    /* ADD HL,BC */
    /* 06:771a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:771b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 06:771c */     ctx->hl = 0xc250;
    /* ADD HL,DE */
    /* 06:771f */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 06:7720 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP BC */
    /* 06:7721 */     ctx->bc = gb_pop16(ctx);
    /* LDH A,($FF00+$d9) */
    /* 06:7722 */     ctx->a = gb_read8(ctx, 0xffd9);
    /* LD HL,$c3b0 */
    /* 06:7724 */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 06:7727 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 06:7728 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x7729;
    gb_tick(ctx, 360);
    if (ctx->stopped) return;
loc_7729:
    /* LD HL,$c340 */
    /* 06:7729 */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 06:772c */     gb_add16(ctx, ctx->bc);
    /* LD A,$02 */
    /* 06:772d */     ctx->a = 0x02;
    /* LD (HL),A */
    /* 06:772f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 06:7730 */     gb_ret(ctx);
    gb_tick(ctx, 52);
    return;
}

/* Function at 06:775c */
void func_06_775c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x775c: goto loc_775c;
        case 0x7769: goto loc_7769;
        case 0x7771: goto loc_7771;
        case 0x7779: goto loc_7779;
        case 0x7781: goto loc_7781;
        case 0x77e3: goto loc_77e3;
        case 0x77e7: goto loc_77e7;
        case 0x77e9: goto loc_77e9;
        case 0x7853: goto loc_7853;
        case 0x7865: goto loc_7865;
        default: break;
    }

loc_775c:
    /* LDH A,($FF00+$f8) */
    /* 06:775c */     ctx->a = gb_read8(ctx, 0xfff8);
    /* LD L,D */
    /* 06:775e */     ctx->l = ctx->d;
    /* LD H,B */
    /* 06:775f */     ctx->h = ctx->b;
    /* LDH A,($FF00+$10) */
    /* 06:7760 */     ctx->a = gb_read8(ctx, 0xff10);
    /* LD L,D */
    /* 06:7762 */     ctx->l = ctx->d;
    /* LD B,B */
    /* 06:7763 */     ctx->b = ctx->b;
    /* LDH A,($FF00+$18) */
    /* 06:7764 */     ctx->a = gb_read8(ctx, 0xff18);
    /* LD L,D */
    /* 06:7766 */     ctx->l = ctx->d;
    /* JR NZ,16 */
    /* 06:7767 */     if (!ctx->f_z) {
        ctx->pc = 0x7779;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7769;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_7769:
    /* LDH A,($FF00+$6a) */
    /* 06:7769 */     ctx->a = gb_read8(ctx, 0xff6a);
    /* LD B,B */
    /* 06:776b */     ctx->b = ctx->b;
    /* STOP */
    /* 06:776c */     gb_stop(ctx);
    /* LD L,D */
    /* 06:776e */     ctx->l = ctx->d;
    /* JR NZ,16 */
    /* 06:776f */     if (!ctx->f_z) {
        ctx->pc = 0x7781;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7771;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7771:
    /* STOP */
    /* 06:7771 */     gb_stop(ctx);
    /* NOP */
    /* 06:7773 */     /* NOP */
    /* STOP */
    /* 06:7774 */     gb_stop(ctx);
    /* LD L,D */
    /* 06:7776 */     ctx->l = ctx->d;
    /* LD H,B */
    /* 06:7777 */     ctx->h = ctx->b;
    /* NOP */
    /* 06:7778 */     /* NOP */
    ctx->pc = 0x7779;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7779:
    /* ADD SP,96 */
    /* 06:7779 */     gb_add_sp(ctx, 96);
    /* NOP */
    /* 06:777b */     /* NOP */
    /* NOP */
    /* 06:777c */     /* NOP */
    /* LDH A,($FF00+$60) */
    /* 06:777d */     ctx->a = gb_read8(ctx, 0xff60);
    /* JR NZ,0 */
    /* 06:777f */     if (!ctx->f_z) {
        ctx->pc = 0x7781;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7781;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7781:
    /* JR 96 */
    /* 06:7781 */     gb_tick(ctx, 12);
    ctx->pc = 0x77e3; return;
loc_77e3:
    /* NOP */
    /* 06:77e3 */     /* NOP */
    /* LDH A,($FF00+$08) */
    /* 06:77e4 */     ctx->a = gb_read8(ctx, 0xff08);
    /* LD H,(HL) */
    /* 06:77e6 */     ctx->h = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x77e7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_77e7:
    /* JR NZ,0 */
    /* 06:77e7 */     if (!ctx->f_z) {
        ctx->pc = 0x77e9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x77e9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_77e9:
    /* STOP */
    /* 06:77e9 */     gb_stop(ctx);
    /* NOP */
    /* 06:77eb */     /* NOP */
    /* NOP */
    /* 06:77ec */     /* NOP */
    /* JR 100 */
    /* 06:77ed */     gb_tick(ctx, 12);
    ctx->pc = 0x7853; return;
loc_7853:
    /* LD (DE),A */
    /* 06:7853 */     gb_write8(ctx, ctx->de, ctx->a);
    /* SLA r */
    /* 06:7854 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 06:7856 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 06:7858 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 06:785a */     ctx->d = gb_rl(ctx, ctx->d);
    /* LD HL,$7738 */
    /* 06:785c */     ctx->hl = 0x7738;
    /* ADD HL,DE */
    /* 06:785f */     gb_add16(ctx, ctx->de);
    /* LD C,$10 */
    /* 06:7860 */     ctx->c = 0x10;
    /* CALL $3cdd */
    /* 06:7862 */     gb_push16(ctx, 0x7865);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    return;
loc_7865:
    /* LD A,$10 */
    /* 06:7865 */     ctx->a = 0x10;
    /* JP $3d97 */
    /* 06:7867 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
}

/* Function at 06:7785 */
void func_06_7785(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7771: goto loc_7771;
        case 0x7779: goto loc_7779;
        case 0x7781: goto loc_7781;
        case 0x7785: goto loc_7785;
        case 0x7787: goto loc_7787;
        case 0x7789: goto loc_7789;
        case 0x7791: goto loc_7791;
        case 0x779e: goto loc_779e;
        case 0x779f: goto loc_779f;
        case 0x77a2: goto loc_77a2;
        case 0x77a3: goto loc_77a3;
        case 0x77a7: goto loc_77a7;
        case 0x77a9: goto loc_77a9;
        case 0x77ab: goto loc_77ab;
        case 0x77ae: goto loc_77ae;
        case 0x77af: goto loc_77af;
        case 0x77b3: goto loc_77b3;
        case 0x77b7: goto loc_77b7;
        case 0x77c2: goto loc_77c2;
        case 0x77c6: goto loc_77c6;
        case 0x77c9: goto loc_77c9;
        case 0x77cb: goto loc_77cb;
        case 0x77d1: goto loc_77d1;
        case 0x77d3: goto loc_77d3;
        case 0x77d6: goto loc_77d6;
        case 0x77dd: goto loc_77dd;
        case 0x77e1: goto loc_77e1;
        case 0x77e3: goto loc_77e3;
        case 0x77e7: goto loc_77e7;
        case 0x77e9: goto loc_77e9;
        case 0x77ea: goto loc_77ea;
        case 0x77f1: goto loc_77f1;
        case 0x77f6: goto loc_77f6;
        case 0x77f9: goto loc_77f9;
        case 0x77fe: goto loc_77fe;
        case 0x7806: goto loc_7806;
        case 0x7809: goto loc_7809;
        case 0x7833: goto loc_7833;
        case 0x7837: goto loc_7837;
        case 0x7839: goto loc_7839;
        case 0x783a: goto loc_783a;
        case 0x783b: goto loc_783b;
        case 0x7853: goto loc_7853;
        case 0x7865: goto loc_7865;
        case 0x7873: goto loc_7873;
        case 0x7878: goto loc_7878;
        case 0x787b: goto loc_787b;
        case 0x787e: goto loc_787e;
        case 0x7881: goto loc_7881;
        case 0x7884: goto loc_7884;
        case 0x7887: goto loc_7887;
        case 0x7890: goto loc_7890;
        case 0x7895: goto loc_7895;
        case 0x7897: goto loc_7897;
        case 0x78a1: goto loc_78a1;
        case 0x78a7: goto loc_78a7;
        case 0x78a9: goto loc_78a9;
        default: break;
    }

loc_7771:
    /* STOP */
    /* 06:7771 */     gb_stop(ctx);
    /* NOP */
    /* 06:7773 */     /* NOP */
    /* STOP */
    /* 06:7774 */     gb_stop(ctx);
    /* LD L,D */
    /* 06:7776 */     ctx->l = ctx->d;
    /* LD H,B */
    /* 06:7777 */     ctx->h = ctx->b;
    /* NOP */
    /* 06:7778 */     /* NOP */
    ctx->pc = 0x7779;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7779:
    /* ADD SP,96 */
    /* 06:7779 */     gb_add_sp(ctx, 96);
    /* NOP */
    /* 06:777b */     /* NOP */
    /* NOP */
    /* 06:777c */     /* NOP */
    /* LDH A,($FF00+$60) */
    /* 06:777d */     ctx->a = gb_read8(ctx, 0xff60);
    /* JR NZ,0 */
    /* 06:777f */     if (!ctx->f_z) {
        ctx->pc = 0x7781;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7781;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7781:
    /* JR 96 */
    /* 06:7781 */     gb_tick(ctx, 12);
    ctx->pc = 0x77e3; return;
loc_7785:
    /* JR NZ,96 */
    /* 06:7785 */     if (!ctx->f_z) {
        ctx->pc = 0x77e7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7787;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7787:
    /* JR NZ,-24 */
    /* 06:7787 */     if (!ctx->f_z) {
        ctx->pc = 0x7771;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7789;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7789:
    /* NOP */
    /* 06:7789 */     /* NOP */
    /* LD H,D */
    /* 06:778a */     ctx->h = ctx->d;
    /* NOP */
    /* 06:778b */     /* NOP */
    /* ADD SP,8 */
    /* 06:778c */     gb_add_sp(ctx, 8);
    /* LD H,D */
    /* 06:778e */     ctx->h = ctx->d;
    /* JR NZ,24 */
    /* 06:778f */     if (!ctx->f_z) {
        ctx->pc = 0x77a9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7791;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7791:
    /* NOP */
    /* 06:7791 */     /* NOP */
    /* LD H,D */
    /* 06:7792 */     ctx->h = ctx->d;
    /* NOP */
    /* 06:7793 */     /* NOP */
    /* JR 8 */
    /* 06:7794 */     gb_tick(ctx, 12);
    ctx->pc = 0x779e; return;
loc_779e:
    /* RST $38 */
    /* 06:779e */     gb_push16(ctx, 0x779f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_779f:
    /* NOP */
    /* 06:779f */     /* NOP */
    /* LDH A,($FF00+$10) */
    /* 06:77a0 */     ctx->a = gb_read8(ctx, 0xff10);
    ctx->pc = 0x77a2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_77a2:
    /* RST $38 */
    /* 06:77a2 */     gb_push16(ctx, 0x77a3);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77a3:
    /* NOP */
    /* 06:77a3 */     /* NOP */
    /* LDH A,($FF00+$18) */
    /* 06:77a4 */     ctx->a = gb_read8(ctx, 0xff18);
    /* RST $38 */
    /* 06:77a6 */     gb_push16(ctx, 0x77a7);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77a7:
    /* NOP */
    /* 06:77a7 */     /* NOP */
    /* STOP */
    /* 06:77a8 */     gb_stop(ctx);
    /* RST $38 */
    /* 06:77aa */     gb_push16(ctx, 0x77ab);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
    goto loc_77ab; /* fallthrough */
loc_77a9:
    /* LDH A,($FF00+$ff) */
    /* 06:77a9 */     ctx->a = gb_read8(ctx, 0xffff);
    ctx->pc = 0x77ab;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_77ab:
    /* NOP */
    /* 06:77ab */     /* NOP */
    /* STOP */
    /* 06:77ac */     gb_stop(ctx);
loc_77ae:
    /* RST $38 */
    /* 06:77ae */     gb_push16(ctx, 0x77af);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77af:
    /* NOP */
    /* 06:77af */     /* NOP */
    /* STOP */
    /* 06:77b0 */     gb_stop(ctx);
    /* RST $38 */
    /* 06:77b2 */     gb_push16(ctx, 0x77b3);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77b3:
    /* NOP */
    /* 06:77b3 */     /* NOP */
    /* STOP */
    /* 06:77b4 */     gb_stop(ctx);
    /* RST $38 */
    /* 06:77b6 */     gb_push16(ctx, 0x77b7);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77b7:
    /* NOP */
    /* 06:77b7 */     /* NOP */
    /* LDH ($FF00+$e0),A */
    /* 06:77b8 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* LD L,B */
    /* 06:77ba */     ctx->l = ctx->b;
    /* NOP */
    /* 06:77bb */     /* NOP */
    /* LDH ($FF00+$e8),A */
    /* 06:77bc */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LD L,B */
    /* 06:77be */     ctx->l = ctx->b;
    /* LD H,B */
    /* 06:77bf */     ctx->h = ctx->b;
    /* JR NZ,-32 */
    /* 06:77c0 */     if (!ctx->f_z) {
        ctx->pc = 0x77a2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x77c2;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_77c2:
    /* LD L,B */
    /* 06:77c2 */     ctx->l = ctx->b;
    /* LD B,B */
    /* 06:77c3 */     ctx->b = ctx->b;
    /* JR NZ,-24 */
    /* 06:77c4 */     if (!ctx->f_z) {
        ctx->pc = 0x77ae;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x77c6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_77c6:
    /* LD L,B */
    /* 06:77c6 */     ctx->l = ctx->b;
    /* JR NZ,-32 */
    /* 06:77c7 */     if (!ctx->f_z) {
        ctx->pc = 0x77a9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x77c9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_77c9:
    /* JR NZ,104 */
    /* 06:77c9 */     if (!ctx->f_z) {
        ctx->pc = 0x7833;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x77cb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_77cb:
    /* LD B,B */
    /* 06:77cb */     ctx->b = ctx->b;
    /* LDH ($FF00+$28),A */
    /* 06:77cc */     gb_write8(ctx, 0xff28, ctx->a);
    /* LD L,B */
    /* 06:77ce */     ctx->l = ctx->b;
    /* JR NZ,32 */
    /* 06:77cf */     if (!ctx->f_z) {
        ctx->pc = 0x77f1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x77d1;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_77d1:
    /* JR NZ,104 */
    /* 06:77d1 */     if (!ctx->f_z) {
        ctx->pc = 0x783b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x77d3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_77d3:
    /* NOP */
    /* 06:77d3 */     /* NOP */
    /* JR NZ,40 */
    /* 06:77d4 */     if (!ctx->f_z) {
        ctx->pc = 0x77fe;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x77d6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_77d6:
    /* LD L,B */
    /* 06:77d6 */     ctx->l = ctx->b;
    /* LD H,B */
    /* 06:77d7 */     ctx->h = ctx->b;
    /* NOP */
    /* 06:77d8 */     /* NOP */
    /* LDH A,($FF00+$64) */
    /* 06:77d9 */     ctx->a = gb_read8(ctx, 0xff64);
    /* NOP */
    /* 06:77db */     /* NOP */
    /* NOP */
    /* 06:77dc */     /* NOP */
    ctx->pc = 0x77dd;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_77dd:
    /* LD HL,SP+100 */
    /* 06:77dd */     gb_ld_hl_sp_n(ctx, 100);
    /* JR NZ,-16 */
    /* 06:77df */     if (!ctx->f_z) {
        ctx->pc = 0x77d1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x77e1;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_77e1:
    /* NOP */
    /* 06:77e1 */     /* NOP */
    /* LD H,(HL) */
    /* 06:77e2 */     ctx->h = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x77e3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_77e3:
    /* NOP */
    /* 06:77e3 */     /* NOP */
    /* LDH A,($FF00+$08) */
    /* 06:77e4 */     ctx->a = gb_read8(ctx, 0xff08);
    /* LD H,(HL) */
    /* 06:77e6 */     ctx->h = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x77e7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_77e7:
    /* JR NZ,0 */
    /* 06:77e7 */     if (!ctx->f_z) {
        ctx->pc = 0x77e9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x77e9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_77e9:
    /* STOP */
    /* 06:77e9 */     gb_stop(ctx);
    /* NOP */
    /* 06:77eb */     /* NOP */
    /* NOP */
    /* 06:77ec */     /* NOP */
    /* JR 100 */
    /* 06:77ed */     gb_tick(ctx, 12);
    ctx->pc = 0x7853; return;
loc_77ea:
    /* LD H,H */
    /* 06:77ea */     ctx->h = ctx->h;
    /* NOP */
    /* 06:77eb */     /* NOP */
    /* NOP */
    /* 06:77ec */     /* NOP */
    /* JR 100 */
    /* 06:77ed */     gb_tick(ctx, 12);
    ctx->pc = 0x7853; return;
loc_77f1:
    /* NOP */
    /* 06:77f1 */     /* NOP */
    /* LD H,(HL) */
    /* 06:77f2 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 06:77f3 */     /* NOP */
    /* STOP */
    /* 06:77f4 */     gb_stop(ctx);
loc_77f6:
    /* LD H,(HL) */
    /* 06:77f6 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* JR NZ,-24 */
    /* 06:77f7 */     if (!ctx->f_z) {
        ctx->pc = 0x77e1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x77f9;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_77f9:
    /* ADD SP,104 */
    /* 06:77f9 */     gb_add_sp(ctx, 104);
    /* NOP */
    /* 06:77fb */     /* NOP */
    /* ADD SP,-16 */
    /* 06:77fc */     gb_add_sp(ctx, -16);
    ctx->pc = 0x77fe;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_77fe:
    /* LD L,B */
    /* 06:77fe */     ctx->l = ctx->b;
    /* LD H,B */
    /* 06:77ff */     ctx->h = ctx->b;
    /* JR -24 */
    /* 06:7800 */     gb_tick(ctx, 12);
    ctx->pc = 0x77ea; return;
loc_7806:
    /* LD L,B */
    /* 06:7806 */     ctx->l = ctx->b;
    /* JR NZ,-24 */
    /* 06:7807 */     if (!ctx->f_z) {
        ctx->pc = 0x77f1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7809;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7809:
    /* JR 104 */
    /* 06:7809 */     gb_tick(ctx, 12);
    ctx->pc = 0x7873; return;
loc_7833:
    /* NOP */
    /* 06:7833 */     /* NOP */
    /* STOP */
    /* 06:7834 */     gb_stop(ctx);
    /* RST $38 */
    /* 06:7836 */     gb_push16(ctx, 0x7837);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7837:
    /* JR NZ,-51 */
    /* 06:7837 */     if (!ctx->f_z) {
        ctx->pc = 0x7806;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7839;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7839:
    /* RET Z */
    /* 06:7839 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x783a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_783a:
    /* LD H,H */
    /* 06:783a */     ctx->h = ctx->h;
    ctx->pc = 0x783b;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_783b:
    /* LDH A,($FF00+$e7) */
    /* 06:783b */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 06:783d */     gb_rra(ctx);
    /* RRA */
    /* 06:783e */     gb_rra(ctx);
    /* RRA */
    /* 06:783f */     gb_rra(ctx);
    /* AND $03 */
    /* 06:7840 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 06:7842 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:7843 */     ctx->d = ctx->b;
    /* SLA r */
    /* 06:7844 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 06:7846 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 06:7848 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 06:784a */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 06:784c */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 06:784e */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 06:7850 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 06:7852 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 06:7854 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 06:7856 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 06:7858 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 06:785a */     ctx->d = gb_rl(ctx, ctx->d);
    /* LD HL,$7738 */
    /* 06:785c */     ctx->hl = 0x7738;
    /* ADD HL,DE */
    /* 06:785f */     gb_add16(ctx, ctx->de);
    /* LD C,$10 */
    /* 06:7860 */     ctx->c = 0x10;
    /* CALL $3cdd */
    /* 06:7862 */     gb_push16(ctx, 0x7865);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 188);
    if (ctx->stopped) return;
    return;
    goto loc_7865; /* fallthrough */
loc_7853:
    /* LD (DE),A */
    /* 06:7853 */     gb_write8(ctx, ctx->de, ctx->a);
    /* SLA r */
    /* 06:7854 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 06:7856 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 06:7858 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 06:785a */     ctx->d = gb_rl(ctx, ctx->d);
    /* LD HL,$7738 */
    /* 06:785c */     ctx->hl = 0x7738;
    /* ADD HL,DE */
    /* 06:785f */     gb_add16(ctx, ctx->de);
    /* LD C,$10 */
    /* 06:7860 */     ctx->c = 0x10;
    /* CALL $3cdd */
    /* 06:7862 */     gb_push16(ctx, 0x7865);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    return;
loc_7865:
    /* LD A,$10 */
    /* 06:7865 */     ctx->a = 0x10;
    /* JP $3d97 */
    /* 06:7867 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
loc_7873:
    /* LD L,D */
    /* 06:7873 */     ctx->l = ctx->d;
    /* LD A,B */
    /* 06:7874 */     ctx->a = ctx->b;
    /* CALL $3bb7 */
    /* 06:7875 */     gb_push16(ctx, 0x7878);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7878:
    /* CALL $64c8 */
    /* 06:7878 */     gb_push16(ctx, 0x787b);
    ctx->pc = 0x64c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_787b:
    /* CALL $64f9 */
    /* 06:787b */     gb_push16(ctx, 0x787e);
    ctx->pc = 0x64f9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_787e:
    /* CALL $3b30 */
    /* 06:787e */     gb_push16(ctx, 0x7881);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7881:
    /* CALL $6543 */
    /* 06:7881 */     gb_push16(ctx, 0x7884);
    ctx->pc = 0x6543;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7884:
    /* CALL $3b1a */
    /* 06:7884 */     gb_push16(ctx, 0x7887);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7887:
    /* LD HL,$c2a0 */
    /* 06:7887 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 06:788a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:788b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $03 */
    /* 06:788c */     gb_and8(ctx, 0x03);
    /* JR NZ,7 */
    /* 06:788e */     if (!ctx->f_z) {
        ctx->pc = 0x7897;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7890;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7890:
    /* LD A,(HL) */
    /* 06:7890 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $0c */
    /* 06:7891 */     gb_and8(ctx, 0x0c);
    /* JR NZ,12 */
    /* 06:7893 */     if (!ctx->f_z) {
        ctx->pc = 0x78a1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7895;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7895:
    /* JR 18 */
    /* 06:7895 */     gb_tick(ctx, 12);
    ctx->pc = 0x78a9; return;
loc_7897:
    /* LD HL,$c240 */
    /* 06:7897 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:789a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:789b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 06:789c */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 06:789d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 06:789e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR 8 */
    /* 06:789f */     gb_tick(ctx, 12);
    ctx->pc = 0x78a9; return;
loc_78a1:
    /* LD HL,$c250 */
    /* 06:78a1 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 06:78a4 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:78a5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 06:78a6 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    ctx->pc = 0x78a7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_78a7:
    /* INC A */
    /* 06:78a7 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 06:78a8 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x78a9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_78a9:
    /* LDH A,($FF00+$e7) */
    /* 06:78a9 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 06:78ab */     gb_rra(ctx);
    /* RRA */
    /* 06:78ac */     gb_rra(ctx);
    /* RRA */
    /* 06:78ad */     gb_rra(ctx);
    /* AND $01 */
    /* 06:78ae */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 06:78b0 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 06:77ef */
void func_06_77ef(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x77e1: goto loc_77e1;
        case 0x77e3: goto loc_77e3;
        case 0x77e7: goto loc_77e7;
        case 0x77e9: goto loc_77e9;
        case 0x77ea: goto loc_77ea;
        case 0x77ef: goto loc_77ef;
        case 0x77f1: goto loc_77f1;
        case 0x77f6: goto loc_77f6;
        case 0x77f9: goto loc_77f9;
        case 0x77fe: goto loc_77fe;
        case 0x7801: goto loc_7801;
        case 0x7853: goto loc_7853;
        case 0x7865: goto loc_7865;
        default: break;
    }

loc_77e1:
    /* NOP */
    /* 06:77e1 */     /* NOP */
    /* LD H,(HL) */
    /* 06:77e2 */     ctx->h = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x77e3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_77e3:
    /* NOP */
    /* 06:77e3 */     /* NOP */
    /* LDH A,($FF00+$08) */
    /* 06:77e4 */     ctx->a = gb_read8(ctx, 0xff08);
    /* LD H,(HL) */
    /* 06:77e6 */     ctx->h = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x77e7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_77e7:
    /* JR NZ,0 */
    /* 06:77e7 */     if (!ctx->f_z) {
        ctx->pc = 0x77e9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x77e9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_77e9:
    /* STOP */
    /* 06:77e9 */     gb_stop(ctx);
    /* NOP */
    /* 06:77eb */     /* NOP */
    /* NOP */
    /* 06:77ec */     /* NOP */
    /* JR 100 */
    /* 06:77ed */     gb_tick(ctx, 12);
    ctx->pc = 0x7853; return;
loc_77ea:
    /* LD H,H */
    /* 06:77ea */     ctx->h = ctx->h;
    /* NOP */
    /* 06:77eb */     /* NOP */
    /* NOP */
    /* 06:77ec */     /* NOP */
    /* JR 100 */
    /* 06:77ed */     gb_tick(ctx, 12);
    ctx->pc = 0x7853; return;
loc_77ef:
    /* JR NZ,16 */
    /* 06:77ef */     if (!ctx->f_z) {
        ctx->pc = 0x7801;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x77f1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_77f1:
    /* NOP */
    /* 06:77f1 */     /* NOP */
    /* LD H,(HL) */
    /* 06:77f2 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 06:77f3 */     /* NOP */
    /* STOP */
    /* 06:77f4 */     gb_stop(ctx);
loc_77f6:
    /* LD H,(HL) */
    /* 06:77f6 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* JR NZ,-24 */
    /* 06:77f7 */     if (!ctx->f_z) {
        ctx->pc = 0x77e1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x77f9;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_77f9:
    /* ADD SP,104 */
    /* 06:77f9 */     gb_add_sp(ctx, 104);
    /* NOP */
    /* 06:77fb */     /* NOP */
    /* ADD SP,-16 */
    /* 06:77fc */     gb_add_sp(ctx, -16);
    ctx->pc = 0x77fe;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_77fe:
    /* LD L,B */
    /* 06:77fe */     ctx->l = ctx->b;
    /* LD H,B */
    /* 06:77ff */     ctx->h = ctx->b;
    /* JR -24 */
    /* 06:7800 */     gb_tick(ctx, 12);
    ctx->pc = 0x77ea; return;
loc_7801:
    /* ADD SP,104 */
    /* 06:7801 */     gb_add_sp(ctx, 104);
    /* LD B,B */
    /* 06:7803 */     ctx->b = ctx->b;
    /* JR -16 */
    /* 06:7804 */     gb_tick(ctx, 12);
    ctx->pc = 0x77f6; return;
loc_7853:
    /* LD (DE),A */
    /* 06:7853 */     gb_write8(ctx, ctx->de, ctx->a);
    /* SLA r */
    /* 06:7854 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 06:7856 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 06:7858 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 06:785a */     ctx->d = gb_rl(ctx, ctx->d);
    /* LD HL,$7738 */
    /* 06:785c */     ctx->hl = 0x7738;
    /* ADD HL,DE */
    /* 06:785f */     gb_add16(ctx, ctx->de);
    /* LD C,$10 */
    /* 06:7860 */     ctx->c = 0x10;
    /* CALL $3cdd */
    /* 06:7862 */     gb_push16(ctx, 0x7865);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    return;
loc_7865:
    /* LD A,$10 */
    /* 06:7865 */     ctx->a = 0x10;
    /* JP $3d97 */
    /* 06:7867 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
}

/* Function at 06:7808 */
void func_06_7808(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x77e1: goto loc_77e1;
        case 0x77e3: goto loc_77e3;
        case 0x77e7: goto loc_77e7;
        case 0x77e9: goto loc_77e9;
        case 0x77ea: goto loc_77ea;
        case 0x77f1: goto loc_77f1;
        case 0x77f6: goto loc_77f6;
        case 0x77f9: goto loc_77f9;
        case 0x77fe: goto loc_77fe;
        case 0x7806: goto loc_7806;
        case 0x7808: goto loc_7808;
        case 0x7809: goto loc_7809;
        case 0x7811: goto loc_7811;
        case 0x7829: goto loc_7829;
        case 0x782e: goto loc_782e;
        case 0x782f: goto loc_782f;
        case 0x7831: goto loc_7831;
        case 0x7833: goto loc_7833;
        case 0x7837: goto loc_7837;
        case 0x7839: goto loc_7839;
        case 0x783a: goto loc_783a;
        case 0x783b: goto loc_783b;
        case 0x7841: goto loc_7841;
        case 0x7853: goto loc_7853;
        case 0x7865: goto loc_7865;
        case 0x7873: goto loc_7873;
        case 0x7878: goto loc_7878;
        case 0x787b: goto loc_787b;
        case 0x787e: goto loc_787e;
        case 0x7881: goto loc_7881;
        case 0x7884: goto loc_7884;
        case 0x7887: goto loc_7887;
        case 0x7890: goto loc_7890;
        case 0x7895: goto loc_7895;
        case 0x7897: goto loc_7897;
        case 0x78a1: goto loc_78a1;
        case 0x78a7: goto loc_78a7;
        case 0x78a9: goto loc_78a9;
        default: break;
    }

loc_77e1:
    /* NOP */
    /* 06:77e1 */     /* NOP */
    /* LD H,(HL) */
    /* 06:77e2 */     ctx->h = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x77e3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_77e3:
    /* NOP */
    /* 06:77e3 */     /* NOP */
    /* LDH A,($FF00+$08) */
    /* 06:77e4 */     ctx->a = gb_read8(ctx, 0xff08);
    /* LD H,(HL) */
    /* 06:77e6 */     ctx->h = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x77e7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_77e7:
    /* JR NZ,0 */
    /* 06:77e7 */     if (!ctx->f_z) {
        ctx->pc = 0x77e9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x77e9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_77e9:
    /* STOP */
    /* 06:77e9 */     gb_stop(ctx);
    /* NOP */
    /* 06:77eb */     /* NOP */
    /* NOP */
    /* 06:77ec */     /* NOP */
    /* JR 100 */
    /* 06:77ed */     gb_tick(ctx, 12);
    ctx->pc = 0x7853; return;
loc_77ea:
    /* LD H,H */
    /* 06:77ea */     ctx->h = ctx->h;
    /* NOP */
    /* 06:77eb */     /* NOP */
    /* NOP */
    /* 06:77ec */     /* NOP */
    /* JR 100 */
    /* 06:77ed */     gb_tick(ctx, 12);
    ctx->pc = 0x7853; return;
loc_77f1:
    /* NOP */
    /* 06:77f1 */     /* NOP */
    /* LD H,(HL) */
    /* 06:77f2 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 06:77f3 */     /* NOP */
    /* STOP */
    /* 06:77f4 */     gb_stop(ctx);
loc_77f6:
    /* LD H,(HL) */
    /* 06:77f6 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* JR NZ,-24 */
    /* 06:77f7 */     if (!ctx->f_z) {
        ctx->pc = 0x77e1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x77f9;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_77f9:
    /* ADD SP,104 */
    /* 06:77f9 */     gb_add_sp(ctx, 104);
    /* NOP */
    /* 06:77fb */     /* NOP */
    /* ADD SP,-16 */
    /* 06:77fc */     gb_add_sp(ctx, -16);
    ctx->pc = 0x77fe;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_77fe:
    /* LD L,B */
    /* 06:77fe */     ctx->l = ctx->b;
    /* LD H,B */
    /* 06:77ff */     ctx->h = ctx->b;
    /* JR -24 */
    /* 06:7800 */     gb_tick(ctx, 12);
    ctx->pc = 0x77ea; return;
loc_7806:
    /* LD L,B */
    /* 06:7806 */     ctx->l = ctx->b;
    /* JR NZ,-24 */
    /* 06:7807 */     if (!ctx->f_z) {
        ctx->pc = 0x77f1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7809;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_7809; /* fallthrough */
loc_7808:
    /* ADD SP,24 */
    /* 06:7808 */     gb_add_sp(ctx, 24);
    /* LD L,B */
    /* 06:780a */     ctx->l = ctx->b;
    /* LD B,B */
    /* 06:780b */     ctx->b = ctx->b;
    /* ADD SP,32 */
    /* 06:780c */     gb_add_sp(ctx, 32);
    /* LD L,B */
    /* 06:780e */     ctx->l = ctx->b;
    /* JR NZ,24 */
    /* 06:780f */     if (!ctx->f_z) {
        ctx->pc = 0x7829;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7811;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    goto loc_7811; /* fallthrough */
loc_7809:
    /* JR 104 */
    /* 06:7809 */     gb_tick(ctx, 12);
    ctx->pc = 0x7873; return;
loc_7811:
    /* JR 104 */
    /* 06:7811 */     gb_tick(ctx, 12);
    ctx->pc = 0x787b; return;
loc_7829:
    /* STOP */
    /* 06:7829 */     gb_stop(ctx);
    /* NOP */
    /* 06:782b */     /* NOP */
    /* NOP */
    /* 06:782c */     /* NOP */
    /* JR -1 */
    /* 06:782d */     gb_tick(ctx, 12);
    ctx->pc = 0x782e; return;
loc_782e:
    /* RST $38 */
    /* 06:782e */     gb_push16(ctx, 0x782f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_782f:
    /* JR NZ,16 */
    /* 06:782f */     if (!ctx->f_z) {
        ctx->pc = 0x7841;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7831;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7831:
    /* NOP */
    /* 06:7831 */     /* NOP */
    /* RST $38 */
    /* 06:7832 */     gb_push16(ctx, 0x7833);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7833:
    /* NOP */
    /* 06:7833 */     /* NOP */
    /* STOP */
    /* 06:7834 */     gb_stop(ctx);
    /* RST $38 */
    /* 06:7836 */     gb_push16(ctx, 0x7837);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7837:
    /* JR NZ,-51 */
    /* 06:7837 */     if (!ctx->f_z) {
        ctx->pc = 0x7806;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7839;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7839:
    /* RET Z */
    /* 06:7839 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x783a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_783a:
    /* LD H,H */
    /* 06:783a */     ctx->h = ctx->h;
    ctx->pc = 0x783b;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_783b:
    /* LDH A,($FF00+$e7) */
    /* 06:783b */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 06:783d */     gb_rra(ctx);
    /* RRA */
    /* 06:783e */     gb_rra(ctx);
    /* RRA */
    /* 06:783f */     gb_rra(ctx);
    /* AND $03 */
    /* 06:7840 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 06:7842 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:7843 */     ctx->d = ctx->b;
    /* SLA r */
    /* 06:7844 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 06:7846 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 06:7848 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 06:784a */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 06:784c */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 06:784e */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 06:7850 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 06:7852 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 06:7854 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 06:7856 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 06:7858 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 06:785a */     ctx->d = gb_rl(ctx, ctx->d);
    /* LD HL,$7738 */
    /* 06:785c */     ctx->hl = 0x7738;
    /* ADD HL,DE */
    /* 06:785f */     gb_add16(ctx, ctx->de);
    /* LD C,$10 */
    /* 06:7860 */     ctx->c = 0x10;
    /* CALL $3cdd */
    /* 06:7862 */     gb_push16(ctx, 0x7865);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 188);
    if (ctx->stopped) return;
    return;
    goto loc_7865; /* fallthrough */
loc_7841:
    /* INC BC */
    /* 06:7841 */     ctx->bc++;
    /* LD E,A */
    /* 06:7842 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:7843 */     ctx->d = ctx->b;
    /* SLA r */
    /* 06:7844 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 06:7846 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 06:7848 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 06:784a */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 06:784c */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 06:784e */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 06:7850 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 06:7852 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 06:7854 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 06:7856 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 06:7858 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 06:785a */     ctx->d = gb_rl(ctx, ctx->d);
    /* LD HL,$7738 */
    /* 06:785c */     ctx->hl = 0x7738;
    /* ADD HL,DE */
    /* 06:785f */     gb_add16(ctx, ctx->de);
    /* LD C,$10 */
    /* 06:7860 */     ctx->c = 0x10;
    /* CALL $3cdd */
    /* 06:7862 */     gb_push16(ctx, 0x7865);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 164);
    if (ctx->stopped) return;
    return;
    goto loc_7865; /* fallthrough */
loc_7853:
    /* LD (DE),A */
    /* 06:7853 */     gb_write8(ctx, ctx->de, ctx->a);
    /* SLA r */
    /* 06:7854 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 06:7856 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 06:7858 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 06:785a */     ctx->d = gb_rl(ctx, ctx->d);
    /* LD HL,$7738 */
    /* 06:785c */     ctx->hl = 0x7738;
    /* ADD HL,DE */
    /* 06:785f */     gb_add16(ctx, ctx->de);
    /* LD C,$10 */
    /* 06:7860 */     ctx->c = 0x10;
    /* CALL $3cdd */
    /* 06:7862 */     gb_push16(ctx, 0x7865);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    return;
loc_7865:
    /* LD A,$10 */
    /* 06:7865 */     ctx->a = 0x10;
    /* JP $3d97 */
    /* 06:7867 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
loc_7873:
    /* LD L,D */
    /* 06:7873 */     ctx->l = ctx->d;
    /* LD A,B */
    /* 06:7874 */     ctx->a = ctx->b;
    /* CALL $3bb7 */
    /* 06:7875 */     gb_push16(ctx, 0x7878);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7878:
    /* CALL $64c8 */
    /* 06:7878 */     gb_push16(ctx, 0x787b);
    ctx->pc = 0x64c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_787b:
    /* CALL $64f9 */
    /* 06:787b */     gb_push16(ctx, 0x787e);
    ctx->pc = 0x64f9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_787e:
    /* CALL $3b30 */
    /* 06:787e */     gb_push16(ctx, 0x7881);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7881:
    /* CALL $6543 */
    /* 06:7881 */     gb_push16(ctx, 0x7884);
    ctx->pc = 0x6543;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7884:
    /* CALL $3b1a */
    /* 06:7884 */     gb_push16(ctx, 0x7887);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7887:
    /* LD HL,$c2a0 */
    /* 06:7887 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 06:788a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:788b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $03 */
    /* 06:788c */     gb_and8(ctx, 0x03);
    /* JR NZ,7 */
    /* 06:788e */     if (!ctx->f_z) {
        ctx->pc = 0x7897;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7890;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7890:
    /* LD A,(HL) */
    /* 06:7890 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $0c */
    /* 06:7891 */     gb_and8(ctx, 0x0c);
    /* JR NZ,12 */
    /* 06:7893 */     if (!ctx->f_z) {
        ctx->pc = 0x78a1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7895;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7895:
    /* JR 18 */
    /* 06:7895 */     gb_tick(ctx, 12);
    ctx->pc = 0x78a9; return;
loc_7897:
    /* LD HL,$c240 */
    /* 06:7897 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:789a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:789b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 06:789c */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 06:789d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 06:789e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR 8 */
    /* 06:789f */     gb_tick(ctx, 12);
    ctx->pc = 0x78a9; return;
loc_78a1:
    /* LD HL,$c250 */
    /* 06:78a1 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 06:78a4 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:78a5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 06:78a6 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    ctx->pc = 0x78a7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_78a7:
    /* INC A */
    /* 06:78a7 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 06:78a8 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x78a9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_78a9:
    /* LDH A,($FF00+$e7) */
    /* 06:78a9 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 06:78ab */     gb_rra(ctx);
    /* RRA */
    /* 06:78ac */     gb_rra(ctx);
    /* RRA */
    /* 06:78ad */     gb_rra(ctx);
    /* AND $01 */
    /* 06:78ae */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 06:78b0 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 06:781d */
void func_06_781d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x77e1: goto loc_77e1;
        case 0x77e3: goto loc_77e3;
        case 0x77e7: goto loc_77e7;
        case 0x77e9: goto loc_77e9;
        case 0x77ea: goto loc_77ea;
        case 0x77f1: goto loc_77f1;
        case 0x77f6: goto loc_77f6;
        case 0x77f9: goto loc_77f9;
        case 0x77fe: goto loc_77fe;
        case 0x7806: goto loc_7806;
        case 0x7809: goto loc_7809;
        case 0x7811: goto loc_7811;
        case 0x781d: goto loc_781d;
        case 0x7821: goto loc_7821;
        case 0x7823: goto loc_7823;
        case 0x7827: goto loc_7827;
        case 0x7829: goto loc_7829;
        case 0x782e: goto loc_782e;
        case 0x782f: goto loc_782f;
        case 0x7831: goto loc_7831;
        case 0x7833: goto loc_7833;
        case 0x7837: goto loc_7837;
        case 0x7839: goto loc_7839;
        case 0x783a: goto loc_783a;
        case 0x783b: goto loc_783b;
        case 0x7841: goto loc_7841;
        case 0x7853: goto loc_7853;
        case 0x7865: goto loc_7865;
        case 0x7873: goto loc_7873;
        case 0x7878: goto loc_7878;
        case 0x787b: goto loc_787b;
        case 0x787e: goto loc_787e;
        case 0x7881: goto loc_7881;
        case 0x7884: goto loc_7884;
        case 0x7887: goto loc_7887;
        case 0x7890: goto loc_7890;
        case 0x7895: goto loc_7895;
        case 0x7897: goto loc_7897;
        case 0x78a1: goto loc_78a1;
        case 0x78a7: goto loc_78a7;
        case 0x78a9: goto loc_78a9;
        default: break;
    }

loc_77e1:
    /* NOP */
    /* 06:77e1 */     /* NOP */
    /* LD H,(HL) */
    /* 06:77e2 */     ctx->h = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x77e3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_77e3:
    /* NOP */
    /* 06:77e3 */     /* NOP */
    /* LDH A,($FF00+$08) */
    /* 06:77e4 */     ctx->a = gb_read8(ctx, 0xff08);
    /* LD H,(HL) */
    /* 06:77e6 */     ctx->h = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x77e7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_77e7:
    /* JR NZ,0 */
    /* 06:77e7 */     if (!ctx->f_z) {
        ctx->pc = 0x77e9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x77e9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_77e9:
    /* STOP */
    /* 06:77e9 */     gb_stop(ctx);
    /* NOP */
    /* 06:77eb */     /* NOP */
    /* NOP */
    /* 06:77ec */     /* NOP */
    /* JR 100 */
    /* 06:77ed */     gb_tick(ctx, 12);
    ctx->pc = 0x7853; return;
loc_77ea:
    /* LD H,H */
    /* 06:77ea */     ctx->h = ctx->h;
    /* NOP */
    /* 06:77eb */     /* NOP */
    /* NOP */
    /* 06:77ec */     /* NOP */
    /* JR 100 */
    /* 06:77ed */     gb_tick(ctx, 12);
    ctx->pc = 0x7853; return;
loc_77f1:
    /* NOP */
    /* 06:77f1 */     /* NOP */
    /* LD H,(HL) */
    /* 06:77f2 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 06:77f3 */     /* NOP */
    /* STOP */
    /* 06:77f4 */     gb_stop(ctx);
loc_77f6:
    /* LD H,(HL) */
    /* 06:77f6 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* JR NZ,-24 */
    /* 06:77f7 */     if (!ctx->f_z) {
        ctx->pc = 0x77e1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x77f9;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_77f9:
    /* ADD SP,104 */
    /* 06:77f9 */     gb_add_sp(ctx, 104);
    /* NOP */
    /* 06:77fb */     /* NOP */
    /* ADD SP,-16 */
    /* 06:77fc */     gb_add_sp(ctx, -16);
    ctx->pc = 0x77fe;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_77fe:
    /* LD L,B */
    /* 06:77fe */     ctx->l = ctx->b;
    /* LD H,B */
    /* 06:77ff */     ctx->h = ctx->b;
    /* JR -24 */
    /* 06:7800 */     gb_tick(ctx, 12);
    ctx->pc = 0x77ea; return;
loc_7806:
    /* LD L,B */
    /* 06:7806 */     ctx->l = ctx->b;
    /* JR NZ,-24 */
    /* 06:7807 */     if (!ctx->f_z) {
        ctx->pc = 0x77f1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7809;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7809:
    /* JR 104 */
    /* 06:7809 */     gb_tick(ctx, 12);
    ctx->pc = 0x7873; return;
loc_7811:
    /* JR 104 */
    /* 06:7811 */     gb_tick(ctx, 12);
    ctx->pc = 0x787b; return;
loc_781d:
    /* LD HL,SP+-1 */
    /* 06:781d */     gb_ld_hl_sp_n(ctx, -1);
    /* JR NZ,-16 */
    /* 06:781f */     if (!ctx->f_z) {
        ctx->pc = 0x7811;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7821;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7821:
    /* NOP */
    /* 06:7821 */     /* NOP */
    /* RST $38 */
    /* 06:7822 */     gb_push16(ctx, 0x7823);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7823:
    /* NOP */
    /* 06:7823 */     /* NOP */
    /* LDH A,($FF00+$08) */
    /* 06:7824 */     ctx->a = gb_read8(ctx, 0xff08);
    /* RST $38 */
    /* 06:7826 */     gb_push16(ctx, 0x7827);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7827:
    /* JR NZ,0 */
    /* 06:7827 */     if (!ctx->f_z) {
        ctx->pc = 0x7829;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7829;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7829:
    /* STOP */
    /* 06:7829 */     gb_stop(ctx);
    /* NOP */
    /* 06:782b */     /* NOP */
    /* NOP */
    /* 06:782c */     /* NOP */
    /* JR -1 */
    /* 06:782d */     gb_tick(ctx, 12);
    ctx->pc = 0x782e; return;
loc_782e:
    /* RST $38 */
    /* 06:782e */     gb_push16(ctx, 0x782f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_782f:
    /* JR NZ,16 */
    /* 06:782f */     if (!ctx->f_z) {
        ctx->pc = 0x7841;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7831;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7831:
    /* NOP */
    /* 06:7831 */     /* NOP */
    /* RST $38 */
    /* 06:7832 */     gb_push16(ctx, 0x7833);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7833:
    /* NOP */
    /* 06:7833 */     /* NOP */
    /* STOP */
    /* 06:7834 */     gb_stop(ctx);
    /* RST $38 */
    /* 06:7836 */     gb_push16(ctx, 0x7837);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7837:
    /* JR NZ,-51 */
    /* 06:7837 */     if (!ctx->f_z) {
        ctx->pc = 0x7806;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7839;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7839:
    /* RET Z */
    /* 06:7839 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x783a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_783a:
    /* LD H,H */
    /* 06:783a */     ctx->h = ctx->h;
    ctx->pc = 0x783b;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_783b:
    /* LDH A,($FF00+$e7) */
    /* 06:783b */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 06:783d */     gb_rra(ctx);
    /* RRA */
    /* 06:783e */     gb_rra(ctx);
    /* RRA */
    /* 06:783f */     gb_rra(ctx);
    /* AND $03 */
    /* 06:7840 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 06:7842 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:7843 */     ctx->d = ctx->b;
    /* SLA r */
    /* 06:7844 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 06:7846 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 06:7848 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 06:784a */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 06:784c */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 06:784e */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 06:7850 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 06:7852 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 06:7854 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 06:7856 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 06:7858 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 06:785a */     ctx->d = gb_rl(ctx, ctx->d);
    /* LD HL,$7738 */
    /* 06:785c */     ctx->hl = 0x7738;
    /* ADD HL,DE */
    /* 06:785f */     gb_add16(ctx, ctx->de);
    /* LD C,$10 */
    /* 06:7860 */     ctx->c = 0x10;
    /* CALL $3cdd */
    /* 06:7862 */     gb_push16(ctx, 0x7865);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 188);
    if (ctx->stopped) return;
    return;
    goto loc_7865; /* fallthrough */
loc_7841:
    /* INC BC */
    /* 06:7841 */     ctx->bc++;
    /* LD E,A */
    /* 06:7842 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:7843 */     ctx->d = ctx->b;
    /* SLA r */
    /* 06:7844 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 06:7846 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 06:7848 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 06:784a */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 06:784c */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 06:784e */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 06:7850 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 06:7852 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 06:7854 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 06:7856 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 06:7858 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 06:785a */     ctx->d = gb_rl(ctx, ctx->d);
    /* LD HL,$7738 */
    /* 06:785c */     ctx->hl = 0x7738;
    /* ADD HL,DE */
    /* 06:785f */     gb_add16(ctx, ctx->de);
    /* LD C,$10 */
    /* 06:7860 */     ctx->c = 0x10;
    /* CALL $3cdd */
    /* 06:7862 */     gb_push16(ctx, 0x7865);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 164);
    if (ctx->stopped) return;
    return;
    goto loc_7865; /* fallthrough */
loc_7853:
    /* LD (DE),A */
    /* 06:7853 */     gb_write8(ctx, ctx->de, ctx->a);
    /* SLA r */
    /* 06:7854 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 06:7856 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 06:7858 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 06:785a */     ctx->d = gb_rl(ctx, ctx->d);
    /* LD HL,$7738 */
    /* 06:785c */     ctx->hl = 0x7738;
    /* ADD HL,DE */
    /* 06:785f */     gb_add16(ctx, ctx->de);
    /* LD C,$10 */
    /* 06:7860 */     ctx->c = 0x10;
    /* CALL $3cdd */
    /* 06:7862 */     gb_push16(ctx, 0x7865);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    return;
loc_7865:
    /* LD A,$10 */
    /* 06:7865 */     ctx->a = 0x10;
    /* JP $3d97 */
    /* 06:7867 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
loc_7873:
    /* LD L,D */
    /* 06:7873 */     ctx->l = ctx->d;
    /* LD A,B */
    /* 06:7874 */     ctx->a = ctx->b;
    /* CALL $3bb7 */
    /* 06:7875 */     gb_push16(ctx, 0x7878);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7878:
    /* CALL $64c8 */
    /* 06:7878 */     gb_push16(ctx, 0x787b);
    ctx->pc = 0x64c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_787b:
    /* CALL $64f9 */
    /* 06:787b */     gb_push16(ctx, 0x787e);
    ctx->pc = 0x64f9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_787e:
    /* CALL $3b30 */
    /* 06:787e */     gb_push16(ctx, 0x7881);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7881:
    /* CALL $6543 */
    /* 06:7881 */     gb_push16(ctx, 0x7884);
    ctx->pc = 0x6543;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7884:
    /* CALL $3b1a */
    /* 06:7884 */     gb_push16(ctx, 0x7887);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7887:
    /* LD HL,$c2a0 */
    /* 06:7887 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 06:788a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:788b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $03 */
    /* 06:788c */     gb_and8(ctx, 0x03);
    /* JR NZ,7 */
    /* 06:788e */     if (!ctx->f_z) {
        ctx->pc = 0x7897;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7890;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7890:
    /* LD A,(HL) */
    /* 06:7890 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $0c */
    /* 06:7891 */     gb_and8(ctx, 0x0c);
    /* JR NZ,12 */
    /* 06:7893 */     if (!ctx->f_z) {
        ctx->pc = 0x78a1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7895;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7895:
    /* JR 18 */
    /* 06:7895 */     gb_tick(ctx, 12);
    ctx->pc = 0x78a9; return;
loc_7897:
    /* LD HL,$c240 */
    /* 06:7897 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:789a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:789b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 06:789c */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 06:789d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 06:789e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR 8 */
    /* 06:789f */     gb_tick(ctx, 12);
    ctx->pc = 0x78a9; return;
loc_78a1:
    /* LD HL,$c250 */
    /* 06:78a1 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 06:78a4 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:78a5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 06:78a6 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    ctx->pc = 0x78a7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_78a7:
    /* INC A */
    /* 06:78a7 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 06:78a8 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x78a9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_78a9:
    /* LDH A,($FF00+$e7) */
    /* 06:78a9 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 06:78ab */     gb_rra(ctx);
    /* RRA */
    /* 06:78ac */     gb_rra(ctx);
    /* RRA */
    /* 06:78ad */     gb_rra(ctx);
    /* AND $01 */
    /* 06:78ae */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 06:78b0 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 06:786a */
void func_06_786a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x786a: goto loc_786a;
        case 0x786f: goto loc_786f;
        case 0x7878: goto loc_7878;
        case 0x787b: goto loc_787b;
        case 0x787e: goto loc_787e;
        case 0x7881: goto loc_7881;
        case 0x7884: goto loc_7884;
        case 0x7887: goto loc_7887;
        case 0x7890: goto loc_7890;
        case 0x7895: goto loc_7895;
        case 0x7897: goto loc_7897;
        case 0x78a1: goto loc_78a1;
        case 0x78a7: goto loc_78a7;
        case 0x78a9: goto loc_78a9;
        case 0x78c9: goto loc_78c9;
        case 0x78cc: goto loc_78cc;
        case 0x78cf: goto loc_78cf;
        case 0x78d2: goto loc_78d2;
        case 0x78d5: goto loc_78d5;
        case 0x78d8: goto loc_78d8;
        case 0x78e1: goto loc_78e1;
        case 0x78e4: goto loc_78e4;
        case 0x78e9: goto loc_78e9;
        case 0x78ec: goto loc_78ec;
        case 0x78f1: goto loc_78f1;
        case 0x78fa: goto loc_78fa;
        case 0x78ff: goto loc_78ff;
        case 0x7907: goto loc_7907;
        case 0x790a: goto loc_790a;
        case 0x7914: goto loc_7914;
        case 0x7917: goto loc_7917;
        case 0x791d: goto loc_791d;
        case 0x7930: goto loc_7930;
        case 0x7932: goto loc_7932;
        case 0x7935: goto loc_7935;
        case 0x7936: goto loc_7936;
        case 0x7939: goto loc_7939;
        case 0x7945: goto loc_7945;
        case 0x7948: goto loc_7948;
        case 0x7963: goto loc_7963;
        case 0x7967: goto loc_7967;
        case 0x796c: goto loc_796c;
        default: break;
    }

loc_786a:
    /* LD E,D */
    /* 06:786a */     ctx->e = ctx->d;
    /* NOP */
    /* 06:786b */     /* NOP */
    /* LD E,D */
    /* 06:786c */     ctx->e = ctx->d;
    /* JR NZ,90 */
    /* 06:786d */     if (!ctx->f_z) {
        ctx->pc = 0x78c9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x786f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_786f:
    /* INC D */
    /* 06:786f */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD E,D */
    /* 06:7870 */     ctx->e = ctx->d;
    /* INC (HL) */
    /* 06:7871 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD DE,$786a */
    /* 06:7872 */     ctx->de = 0x786a;
    /* CALL $3bb7 */
    /* 06:7875 */     gb_push16(ctx, 0x7878);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7878:
    /* CALL $64c8 */
    /* 06:7878 */     gb_push16(ctx, 0x787b);
    ctx->pc = 0x64c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_787b:
    /* CALL $64f9 */
    /* 06:787b */     gb_push16(ctx, 0x787e);
    ctx->pc = 0x64f9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_787e:
    /* CALL $3b30 */
    /* 06:787e */     gb_push16(ctx, 0x7881);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7881:
    /* CALL $6543 */
    /* 06:7881 */     gb_push16(ctx, 0x7884);
    ctx->pc = 0x6543;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7884:
    /* CALL $3b1a */
    /* 06:7884 */     gb_push16(ctx, 0x7887);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7887:
    /* LD HL,$c2a0 */
    /* 06:7887 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 06:788a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:788b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $03 */
    /* 06:788c */     gb_and8(ctx, 0x03);
    /* JR NZ,7 */
    /* 06:788e */     if (!ctx->f_z) {
        ctx->pc = 0x7897;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7890;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7890:
    /* LD A,(HL) */
    /* 06:7890 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $0c */
    /* 06:7891 */     gb_and8(ctx, 0x0c);
    /* JR NZ,12 */
    /* 06:7893 */     if (!ctx->f_z) {
        ctx->pc = 0x78a1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7895;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7895:
    /* JR 18 */
    /* 06:7895 */     gb_tick(ctx, 12);
    ctx->pc = 0x78a9; return;
loc_7897:
    /* LD HL,$c240 */
    /* 06:7897 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:789a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:789b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 06:789c */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 06:789d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 06:789e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR 8 */
    /* 06:789f */     gb_tick(ctx, 12);
    ctx->pc = 0x78a9; return;
loc_78a1:
    /* LD HL,$c250 */
    /* 06:78a1 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 06:78a4 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:78a5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 06:78a6 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    ctx->pc = 0x78a7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_78a7:
    /* INC A */
    /* 06:78a7 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 06:78a8 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x78a9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_78a9:
    /* LDH A,($FF00+$e7) */
    /* 06:78a9 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 06:78ab */     gb_rra(ctx);
    /* RRA */
    /* 06:78ac */     gb_rra(ctx);
    /* RRA */
    /* 06:78ad */     gb_rra(ctx);
    /* AND $01 */
    /* 06:78ae */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 06:78b0 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_78c9:
    /* CALL $64c8 */
    /* 06:78c9 */     gb_push16(ctx, 0x78cc);
    ctx->pc = 0x64c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_78cc:
    /* CALL $64f9 */
    /* 06:78cc */     gb_push16(ctx, 0x78cf);
    ctx->pc = 0x64f9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_78cf:
    /* CALL $3b30 */
    /* 06:78cf */     gb_push16(ctx, 0x78d2);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_78d2:
    /* CALL $6543 */
    /* 06:78d2 */     gb_push16(ctx, 0x78d5);
    ctx->pc = 0x6543;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_78d5:
    /* CALL $3b1a */
    /* 06:78d5 */     gb_push16(ctx, 0x78d8);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_78d8:
    /* LD HL,$c2a0 */
    /* 06:78d8 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 06:78db */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:78dc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $03 */
    /* 06:78dd */     gb_and8(ctx, 0x03);
    /* JR Z,3 */
    /* 06:78df */     if (ctx->f_z) {
        ctx->pc = 0x78e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x78e1;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_78e1:
    /* CALL $7975 */
    /* 06:78e1 */     gb_push16(ctx, 0x78e4);
    ctx->pc = 0x7975;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_78e4:
    /* LD A,(HL) */
    /* 06:78e4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $0c */
    /* 06:78e5 */     gb_and8(ctx, 0x0c);
    /* JR Z,3 */
    /* 06:78e7 */     if (ctx->f_z) {
        ctx->pc = 0x78ec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x78e9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_78e9:
    /* CALL $797a */
    /* 06:78e9 */     gb_push16(ctx, 0x78ec);
    ctx->pc = 0x797a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_78ec:
    /* LDH A,($FF00+$f0) */
    /* 06:78ec */     ctx->a = gb_read8(ctx, 0xfff0);
    /* AND A */
    /* 06:78ee */     gb_and8(ctx, ctx->a);
    /* JR NZ,44 */
    /* 06:78ef */     if (!ctx->f_z) {
        ctx->pc = 0x791d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x78f1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_78f1:
    /* LD HL,$c310 */
    /* 06:78f1 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 06:78f4 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:78f5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 06:78f6 */     gb_and8(ctx, 0x80);
    /* JR Z,26 */
    /* 06:78f8 */     if (ctx->f_z) {
        ctx->pc = 0x7914;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x78fa;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_78fa:
    /* XOR A */
    /* 06:78fa */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 06:78fb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3d76 */
    /* 06:78fc */     gb_push16(ctx, 0x78ff);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_78ff:
    /* LD HL,$c290 */
    /* 06:78ff */     ctx->hl = 0xc290;
    /* ADD HL,BC */
    /* 06:7902 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 06:7903 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* CALL $0c01 */
    /* 06:7904 */     gb_push16(ctx, 0x7907);
    ctx->pc = 0xc01;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7907:
    /* CALL $2804 */
    /* 06:7907 */     gb_push16(ctx, 0x790a);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_790a:
    /* AND $3f */
    /* 06:790a */     gb_and8(ctx, 0x3f);
    /* ADD A,$10 */
    /* 06:790c */     gb_add8(ctx, 0x10);
    /* LD (HL),A */
    /* 06:790e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$01 */
    /* 06:790f */     ctx->a = 0x01;
    /* JP $3b03 */
    /* 06:7911 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_7914:
    /* CALL $657c */
    /* 06:7914 */     gb_push16(ctx, 0x7917);
    ctx->pc = 0x657c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7917:
    /* LD HL,$c320 */
    /* 06:7917 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:791a */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 06:791b */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 06:791c */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
loc_791d:
    /* LD HL,$c3d0 */
    /* 06:791d */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 06:7920 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 06:7921 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 06:7922 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $10 */
    /* 06:7923 */     gb_and8(ctx, 0x10);
    /* SRL r */
    /* 06:7925 */     ctx->a = gb_srl(ctx, ctx->a);
    /* SRL r */
    /* 06:7927 */     ctx->a = gb_srl(ctx, ctx->a);
    /* SRL r */
    /* 06:7929 */     ctx->a = gb_srl(ctx, ctx->a);
    /* SRL r */
    /* 06:792b */     ctx->a = gb_srl(ctx, ctx->a);
    /* CALL $3b03 */
    /* 06:792d */     gb_push16(ctx, 0x7930);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_7930:
    /* AND A */
    /* 06:7930 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 06:7931 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7932;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7932:
    /* CALL $0c01 */
    /* 06:7932 */     gb_push16(ctx, 0x7935);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7935:
    /* RET NZ */
    /* 06:7935 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7936;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7936:
    /* CALL $2804 */
    /* 06:7936 */     gb_push16(ctx, 0x7939);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7939:
    /* AND $07 */
    /* 06:7939 */     gb_and8(ctx, 0x07);
    /* ADD A,$10 */
    /* 06:793b */     gb_add8(ctx, 0x10);
    /* LD HL,$c320 */
    /* 06:793d */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:7940 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:7941 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $657c */
    /* 06:7942 */     gb_push16(ctx, 0x7945);
    ctx->pc = 0x657c;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_7945:
    /* CALL $2804 */
    /* 06:7945 */     gb_push16(ctx, 0x7948);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7948:
    /* AND $03 */
    /* 06:7948 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 06:794a */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:794b */     ctx->d = ctx->b;
    /* LD HL,$78bb */
    /* 06:794c */     ctx->hl = 0x78bb;
    /* ADD HL,DE */
    /* 06:794f */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:7950 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 06:7951 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:7954 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:7955 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$78bf */
    /* 06:7956 */     ctx->hl = 0x78bf;
    /* ADD HL,DE */
    /* 06:7959 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:795a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 06:795b */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 06:795e */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:795f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $2804 */
    /* 06:7960 */     gb_push16(ctx, 0x7963);
    ctx->pc = 0x2804;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
    return;
loc_7963:
    /* AND $01 */
    /* 06:7963 */     gb_and8(ctx, 0x01);
    /* JR Z,5 */
    /* 06:7965 */     if (ctx->f_z) {
        ctx->pc = 0x796c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7967;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7967:
    /* LD A,$14 */
    /* 06:7967 */     ctx->a = 0x14;
    /* CALL $3ba1 */
    /* 06:7969 */     gb_push16(ctx, 0x796c);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_796c:
    /* LD HL,$c290 */
    /* 06:796c */     ctx->hl = 0xc290;
    /* ADD HL,BC */
    /* 06:796f */     gb_add16(ctx, ctx->bc);
    /* XOR A */
    /* 06:7970 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 06:7971 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $3b03 */
    /* 06:7972 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 06:78b3 */
void func_06_78b3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x78b3: goto loc_78b3;
        case 0x78c9: goto loc_78c9;
        case 0x78cc: goto loc_78cc;
        case 0x78cf: goto loc_78cf;
        case 0x78d2: goto loc_78d2;
        case 0x78d5: goto loc_78d5;
        case 0x78d8: goto loc_78d8;
        case 0x78e1: goto loc_78e1;
        case 0x78e4: goto loc_78e4;
        case 0x78e9: goto loc_78e9;
        case 0x78ec: goto loc_78ec;
        case 0x78f1: goto loc_78f1;
        case 0x78fa: goto loc_78fa;
        case 0x78ff: goto loc_78ff;
        case 0x7907: goto loc_7907;
        case 0x790a: goto loc_790a;
        case 0x7914: goto loc_7914;
        case 0x7917: goto loc_7917;
        case 0x791d: goto loc_791d;
        case 0x7930: goto loc_7930;
        case 0x7932: goto loc_7932;
        case 0x7935: goto loc_7935;
        case 0x7936: goto loc_7936;
        case 0x7939: goto loc_7939;
        case 0x7945: goto loc_7945;
        case 0x7948: goto loc_7948;
        case 0x7963: goto loc_7963;
        case 0x7967: goto loc_7967;
        case 0x796c: goto loc_796c;
        default: break;
    }

loc_78b3:
    /* LD E,B */
    /* 06:78b3 */     ctx->e = ctx->b;
    /* LD (BC),A */
    /* 06:78b4 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD E,B */
    /* 06:78b5 */     ctx->e = ctx->b;
    /* LD (HL+),A */
    /* 06:78b6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 06:78b6 */     ctx->hl++;
    /* LD E,D */
    /* 06:78b7 */     ctx->e = ctx->d;
    /* LD (BC),A */
    /* 06:78b8 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD E,D */
    /* 06:78b9 */     ctx->e = ctx->d;
    /* LD (HL+),A */
    /* 06:78ba */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 06:78ba */     ctx->hl++;
    /* STOP */
    /* 06:78bb */     gb_stop(ctx);
    /* STOP */
    /* 06:78bd */     gb_stop(ctx);
    /* STOP */
    /* 06:78bf */     gb_stop(ctx);
    /* LDH A,($FF00+$f0) */
    /* 06:78c1 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* LD DE,$78b3 */
    /* 06:78c3 */     ctx->de = 0x78b3;
    /* CALL $3bb7 */
    /* 06:78c6 */     gb_push16(ctx, 0x78c9);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    return;
loc_78c9:
    /* CALL $64c8 */
    /* 06:78c9 */     gb_push16(ctx, 0x78cc);
    ctx->pc = 0x64c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_78cc:
    /* CALL $64f9 */
    /* 06:78cc */     gb_push16(ctx, 0x78cf);
    ctx->pc = 0x64f9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_78cf:
    /* CALL $3b30 */
    /* 06:78cf */     gb_push16(ctx, 0x78d2);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_78d2:
    /* CALL $6543 */
    /* 06:78d2 */     gb_push16(ctx, 0x78d5);
    ctx->pc = 0x6543;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_78d5:
    /* CALL $3b1a */
    /* 06:78d5 */     gb_push16(ctx, 0x78d8);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_78d8:
    /* LD HL,$c2a0 */
    /* 06:78d8 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 06:78db */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:78dc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $03 */
    /* 06:78dd */     gb_and8(ctx, 0x03);
    /* JR Z,3 */
    /* 06:78df */     if (ctx->f_z) {
        ctx->pc = 0x78e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x78e1;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_78e1:
    /* CALL $7975 */
    /* 06:78e1 */     gb_push16(ctx, 0x78e4);
    ctx->pc = 0x7975;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_78e4:
    /* LD A,(HL) */
    /* 06:78e4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $0c */
    /* 06:78e5 */     gb_and8(ctx, 0x0c);
    /* JR Z,3 */
    /* 06:78e7 */     if (ctx->f_z) {
        ctx->pc = 0x78ec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x78e9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_78e9:
    /* CALL $797a */
    /* 06:78e9 */     gb_push16(ctx, 0x78ec);
    ctx->pc = 0x797a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_78ec:
    /* LDH A,($FF00+$f0) */
    /* 06:78ec */     ctx->a = gb_read8(ctx, 0xfff0);
    /* AND A */
    /* 06:78ee */     gb_and8(ctx, ctx->a);
    /* JR NZ,44 */
    /* 06:78ef */     if (!ctx->f_z) {
        ctx->pc = 0x791d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x78f1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_78f1:
    /* LD HL,$c310 */
    /* 06:78f1 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 06:78f4 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:78f5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 06:78f6 */     gb_and8(ctx, 0x80);
    /* JR Z,26 */
    /* 06:78f8 */     if (ctx->f_z) {
        ctx->pc = 0x7914;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x78fa;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_78fa:
    /* XOR A */
    /* 06:78fa */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 06:78fb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3d76 */
    /* 06:78fc */     gb_push16(ctx, 0x78ff);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_78ff:
    /* LD HL,$c290 */
    /* 06:78ff */     ctx->hl = 0xc290;
    /* ADD HL,BC */
    /* 06:7902 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 06:7903 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* CALL $0c01 */
    /* 06:7904 */     gb_push16(ctx, 0x7907);
    ctx->pc = 0xc01;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7907:
    /* CALL $2804 */
    /* 06:7907 */     gb_push16(ctx, 0x790a);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_790a:
    /* AND $3f */
    /* 06:790a */     gb_and8(ctx, 0x3f);
    /* ADD A,$10 */
    /* 06:790c */     gb_add8(ctx, 0x10);
    /* LD (HL),A */
    /* 06:790e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$01 */
    /* 06:790f */     ctx->a = 0x01;
    /* JP $3b03 */
    /* 06:7911 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_7914:
    /* CALL $657c */
    /* 06:7914 */     gb_push16(ctx, 0x7917);
    ctx->pc = 0x657c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7917:
    /* LD HL,$c320 */
    /* 06:7917 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:791a */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 06:791b */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 06:791c */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
loc_791d:
    /* LD HL,$c3d0 */
    /* 06:791d */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 06:7920 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 06:7921 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 06:7922 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $10 */
    /* 06:7923 */     gb_and8(ctx, 0x10);
    /* SRL r */
    /* 06:7925 */     ctx->a = gb_srl(ctx, ctx->a);
    /* SRL r */
    /* 06:7927 */     ctx->a = gb_srl(ctx, ctx->a);
    /* SRL r */
    /* 06:7929 */     ctx->a = gb_srl(ctx, ctx->a);
    /* SRL r */
    /* 06:792b */     ctx->a = gb_srl(ctx, ctx->a);
    /* CALL $3b03 */
    /* 06:792d */     gb_push16(ctx, 0x7930);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_7930:
    /* AND A */
    /* 06:7930 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 06:7931 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7932;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7932:
    /* CALL $0c01 */
    /* 06:7932 */     gb_push16(ctx, 0x7935);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7935:
    /* RET NZ */
    /* 06:7935 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7936;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7936:
    /* CALL $2804 */
    /* 06:7936 */     gb_push16(ctx, 0x7939);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7939:
    /* AND $07 */
    /* 06:7939 */     gb_and8(ctx, 0x07);
    /* ADD A,$10 */
    /* 06:793b */     gb_add8(ctx, 0x10);
    /* LD HL,$c320 */
    /* 06:793d */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:7940 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:7941 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $657c */
    /* 06:7942 */     gb_push16(ctx, 0x7945);
    ctx->pc = 0x657c;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_7945:
    /* CALL $2804 */
    /* 06:7945 */     gb_push16(ctx, 0x7948);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7948:
    /* AND $03 */
    /* 06:7948 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 06:794a */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:794b */     ctx->d = ctx->b;
    /* LD HL,$78bb */
    /* 06:794c */     ctx->hl = 0x78bb;
    /* ADD HL,DE */
    /* 06:794f */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:7950 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 06:7951 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:7954 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:7955 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$78bf */
    /* 06:7956 */     ctx->hl = 0x78bf;
    /* ADD HL,DE */
    /* 06:7959 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:795a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 06:795b */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 06:795e */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:795f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $2804 */
    /* 06:7960 */     gb_push16(ctx, 0x7963);
    ctx->pc = 0x2804;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
    return;
loc_7963:
    /* AND $01 */
    /* 06:7963 */     gb_and8(ctx, 0x01);
    /* JR Z,5 */
    /* 06:7965 */     if (ctx->f_z) {
        ctx->pc = 0x796c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7967;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7967:
    /* LD A,$14 */
    /* 06:7967 */     ctx->a = 0x14;
    /* CALL $3ba1 */
    /* 06:7969 */     gb_push16(ctx, 0x796c);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_796c:
    /* LD HL,$c290 */
    /* 06:796c */     ctx->hl = 0xc290;
    /* ADD HL,BC */
    /* 06:796f */     gb_add16(ctx, ctx->bc);
    /* XOR A */
    /* 06:7970 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 06:7971 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $3b03 */
    /* 06:7972 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 06:7975 */
void func_06_7975(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7975: goto loc_7975;
        case 0x797e: goto loc_797e;
        default: break;
    }

loc_7975:
    /* LD HL,$c240 */
    /* 06:7975 */     ctx->hl = 0xc240;
    /* JR 4 */
    /* 06:7978 */     gb_tick(ctx, 12);
    ctx->pc = 0x797e; return;
loc_797e:
    /* LD A,(HL) */
    /* 06:797e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 06:797f */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 06:7980 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* SRA r */
    /* 06:7981 */     ctx->a = gb_sra(ctx, ctx->a);
    /* LD (HL),A */
    /* 06:7983 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 06:7984 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
}

/* Function at 06:7976 */
void func_06_7976(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7976: goto loc_7976;
        case 0x797a: goto loc_797a;
        case 0x797e: goto loc_797e;
        default: break;
    }

loc_7976:
    /* LD B,B */
    /* 06:7976 */     ctx->b = ctx->b;
    /* JP NZ,$0418 */
    /* 06:7977 */     if (!ctx->f_z) {
        ctx->pc = 0x418;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x797a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_797a:
    /* LD HL,$c240 */
    /* 06:797a */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:797d */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x797e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_797e:
    /* LD A,(HL) */
    /* 06:797e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 06:797f */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 06:7980 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* SRA r */
    /* 06:7981 */     ctx->a = gb_sra(ctx, ctx->a);
    /* LD (HL),A */
    /* 06:7983 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 06:7984 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
}

/* Function at 06:7995 */
void func_06_7995(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7995: goto loc_7995;
        case 0x799a: goto loc_799a;
        case 0x799e: goto loc_799e;
        case 0x79a0: goto loc_79a0;
        case 0x79a2: goto loc_79a2;
        case 0x79ab: goto loc_79ab;
        case 0x79ae: goto loc_79ae;
        case 0x79b1: goto loc_79b1;
        case 0x79b4: goto loc_79b4;
        case 0x79b7: goto loc_79b7;
        case 0x79ba: goto loc_79ba;
        case 0x79c5: goto loc_79c5;
        case 0x79c8: goto loc_79c8;
        case 0x79ca: goto loc_79ca;
        case 0x79cd: goto loc_79cd;
        case 0x79cf: goto loc_79cf;
        case 0x79d6: goto loc_79d6;
        case 0x79d9: goto loc_79d9;
        case 0x79db: goto loc_79db;
        case 0x79e1: goto loc_79e1;
        case 0x79e9: goto loc_79e9;
        case 0x79f1: goto loc_79f1;
        case 0x79f4: goto loc_79f4;
        case 0x79f6: goto loc_79f6;
        case 0x79f9: goto loc_79f9;
        case 0x79ff: goto loc_79ff;
        case 0x7a02: goto loc_7a02;
        case 0x7a04: goto loc_7a04;
        case 0x7a08: goto loc_7a08;
        case 0x7a0b: goto loc_7a0b;
        case 0x7a0c: goto loc_7a0c;
        case 0x7a0d: goto loc_7a0d;
        case 0x7a0e: goto loc_7a0e;
        case 0x7a10: goto loc_7a10;
        case 0x7a13: goto loc_7a13;
        case 0x7a1a: goto loc_7a1a;
        case 0x7a1d: goto loc_7a1d;
        case 0x7a20: goto loc_7a20;
        case 0x7a23: goto loc_7a23;
        case 0x7a26: goto loc_7a26;
        case 0x7a34: goto loc_7a34;
        case 0x7a37: goto loc_7a37;
        case 0x7aac: goto loc_7aac;
        case 0x7ab4: goto loc_7ab4;
        case 0x7ab7: goto loc_7ab7;
        case 0x7abb: goto loc_7abb;
        case 0x7abf: goto loc_7abf;
        case 0x7ac3: goto loc_7ac3;
        case 0x7ac5: goto loc_7ac5;
        case 0x7ac8: goto loc_7ac8;
        case 0x7ad0: goto loc_7ad0;
        case 0x7ad3: goto loc_7ad3;
        default: break;
    }

loc_7995:
    /* LD L,B */
    /* 06:7995 */     ctx->l = ctx->b;
    /* NOP */
    /* 06:7996 */     /* NOP */
    /* LD L,B */
    /* 06:7997 */     ctx->l = ctx->b;
    /* JR NZ,106 */
    /* 06:7998 */     if (!ctx->f_z) {
        ctx->pc = 0x7a04;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x799a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_799a:
    /* NOP */
    /* 06:799a */     /* NOP */
    /* LD L,D */
    /* 06:799b */     ctx->l = ctx->d;
    /* JR NZ,110 */
    /* 06:799c */     if (!ctx->f_z) {
        ctx->pc = 0x7a0c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x799e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_799e:
    /* JR NZ,108 */
    /* 06:799e */     if (!ctx->f_z) {
        ctx->pc = 0x7a0c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x79a0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_79a0:
    /* JR NZ,108 */
    /* 06:79a0 */     if (!ctx->f_z) {
        ctx->pc = 0x7a0e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x79a2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_79a2:
    /* NOP */
    /* 06:79a2 */     /* NOP */
    /* LD L,(HL) */
    /* 06:79a3 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 06:79a4 */     /* NOP */
    /* LD DE,$7985 */
    /* 06:79a5 */     ctx->de = 0x7985;
    /* CALL $3bb7 */
    /* 06:79a8 */     gb_push16(ctx, 0x79ab);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_79ab:
    /* CALL $64c8 */
    /* 06:79ab */     gb_push16(ctx, 0x79ae);
    ctx->pc = 0x64c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_79ae:
    /* CALL $64f9 */
    /* 06:79ae */     gb_push16(ctx, 0x79b1);
    ctx->pc = 0x64f9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_79b1:
    /* CALL $6543 */
    /* 06:79b1 */     gb_push16(ctx, 0x79b4);
    ctx->pc = 0x6543;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_79b4:
    /* CALL $5e56 */
    /* 06:79b4 */     gb_push16(ctx, 0x79b7);
    ctx->pc = 0x5e56;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_79b7:
    /* LDH A,($FF00+$f0) */
    /* 06:79b7 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 06:79b9 */     gb_push16(ctx, 0x79ba);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79ba:
    /* CP (HL) */
    /* 06:79ba */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* LD A,C */
    /* 06:79bb */     ctx->a = ctx->c;
    /* LD A,(HL-) */
    /* 06:79bc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 06:79bc */     ctx->hl--;
    /* LD A,D */
    /* 06:79bd */     ctx->a = ctx->d;
    /* LD A,($c1a2) */
    /* 06:79be */     ctx->a = gb_read8(ctx, 0xc1a2);
    /* AND A */
    /* 06:79c1 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$7a34 */
    /* 06:79c2 */     if (!ctx->f_z) {
        ctx->pc = 0x7a34;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x79c5;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_79c5:
    /* CALL $0c01 */
    /* 06:79c5 */     gb_push16(ctx, 0x79c8);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_79c8:
    /* JR NZ,67 */
    /* 06:79c8 */     if (!ctx->f_z) {
        ctx->pc = 0x7a0d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x79ca;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_79ca:
    /* CALL $0bfc */
    /* 06:79ca */     gb_push16(ctx, 0x79cd);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_79cd:
    /* JR NZ,78 */
    /* 06:79cd */     if (!ctx->f_z) {
        ctx->pc = 0x7a1d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x79cf;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_79cf:
    /* LD A,($c137) */
    /* 06:79cf */     ctx->a = gb_read8(ctx, 0xc137);
    /* CP $03 */
    /* 06:79d2 */     gb_cp8(ctx, 0x03);
    /* JR Z,32 */
    /* 06:79d4 */     if (ctx->f_z) {
        ctx->pc = 0x79f6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x79d6;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_79d6:
    /* CALL $2804 */
    /* 06:79d6 */     gb_push16(ctx, 0x79d9);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_79d9:
    /* XOR C */
    /* 06:79d9 */     gb_xor8(ctx, ctx->c);
    /* AND $07 */
    /* 06:79da */     gb_and8(ctx, 0x07);
    /* ADD A,$06 */
    /* 06:79dc */     gb_add8(ctx, 0x06);
    /* CALL $3bac */
    /* 06:79de */     gb_push16(ctx, 0x79e1);
    ctx->pc = 0x3bac;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
    goto loc_79e1; /* fallthrough */
loc_79db:
    /* RLCA */
    /* 06:79db */     gb_rlca(ctx);
    /* ADD A,$06 */
    /* 06:79dc */     gb_add8(ctx, 0x06);
    /* CALL $3bac */
    /* 06:79de */     gb_push16(ctx, 0x79e1);
    ctx->pc = 0x3bac;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_79e1:
    /* LDH A,($FF00+$d7) */
    /* 06:79e1 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c250 */
    /* 06:79e3 */     ctx->hl = 0xc250;
    /* CALL $7a75 */
    /* 06:79e6 */     gb_push16(ctx, 0x79e9);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_79e9:
    /* LDH A,($FF00+$d8) */
    /* 06:79e9 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c240 */
    /* 06:79eb */     ctx->hl = 0xc240;
    /* CALL $7a75 */
    /* 06:79ee */     gb_push16(ctx, 0x79f1);
    ctx->pc = 0x7a75;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_79f1:
    /* CALL $3b3b */
    /* 06:79f1 */     gb_push16(ctx, 0x79f4);
    ctx->pc = 0x3b3b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_79f4:
    /* JR 45 */
    /* 06:79f4 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a23; return;
loc_79f6:
    /* CALL $6596 */
    /* 06:79f6 */     gb_push16(ctx, 0x79f9);
    ctx->pc = 0x6596;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_79f9:
    /* ADD A,$24 */
    /* 06:79f9 */     gb_add8(ctx, 0x24);
    /* CP $48 */
    /* 06:79fb */     gb_cp8(ctx, 0x48);
    /* JR NC,36 */
    /* 06:79fd */     if (!ctx->f_c) {
        ctx->pc = 0x7a23;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x79ff;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_79ff:
    /* CALL $65a6 */
    /* 06:79ff */     gb_push16(ctx, 0x7a02);
    ctx->pc = 0x65a6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a02:
    /* ADD A,$24 */
    /* 06:7a02 */     gb_add8(ctx, 0x24);
    ctx->pc = 0x7a04;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a04:
    /* CP $48 */
    /* 06:7a04 */     gb_cp8(ctx, 0x48);
    /* JR NC,27 */
    /* 06:7a06 */     if (!ctx->f_c) {
        ctx->pc = 0x7a23;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7a08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a08:
    /* CALL $0c01 */
    /* 06:7a08 */     gb_push16(ctx, 0x7a0b);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a0b:
    /* LD (HL),$20 */
    /* 06:7a0b */     gb_write8(ctx, ctx->hl, 0x20);
    ctx->pc = 0x7a0d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_7a0d; /* fallthrough */
loc_7a0c:
    /* JR NZ,-51 */
    /* 06:7a0c */     if (!ctx->f_z) {
        ctx->pc = 0x79db;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a0e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_7a0e; /* fallthrough */
loc_7a0d:
    /* CALL $3d76 */
    /* 06:7a0d */     gb_push16(ctx, 0x7a10);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    goto loc_7a10; /* fallthrough */
loc_7a0e:
    /* HALT */
    /* 06:7a0e */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x7a0f;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x7a0f;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* DEC A */
    /* 06:7a0f */     ctx->a = gb_dec8(ctx, ctx->a);
    ctx->pc = 0x7a10;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a10:
    /* CALL $7aac */
    /* 06:7a10 */     gb_push16(ctx, 0x7a13);
    ctx->pc = 0x7aac;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a13:
    /* LD HL,$c2b0 */
    /* 06:7a13 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:7a16 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:7a17 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06:7a18 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 06:7a19 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x7a1a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7a1a:
    /* CALL $7a88 */
    /* 06:7a1a */     gb_push16(ctx, 0x7a1d);
    ctx->pc = 0x7a88;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a1d:
    /* CALL $3d76 */
    /* 06:7a1d */     gb_push16(ctx, 0x7a20);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a20:
    /* JP $7aac */
    /* 06:7a20 */     gb_tick(ctx, 16);
    ctx->pc = 0x7aac; return;
loc_7a23:
    /* CALL $6596 */
    /* 06:7a23 */     gb_push16(ctx, 0x7a26);
    ctx->pc = 0x6596;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a26:
    /* SLA r */
    /* 06:7a26 */     ctx->e = gb_sla(ctx, ctx->e);
    /* LDH A,($FF00+$e7) */
    /* 06:7a28 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 06:7a2a */     gb_rra(ctx);
    /* RRA */
    /* 06:7a2b */     gb_rra(ctx);
    /* RRA */
    /* 06:7a2c */     gb_rra(ctx);
    /* RRA */
    /* 06:7a2d */     gb_rra(ctx);
    /* AND $01 */
    /* 06:7a2e */     gb_and8(ctx, 0x01);
    /* ADD A,E */
    /* 06:7a30 */     gb_add8(ctx, ctx->e);
    /* JP $3b03 */
    /* 06:7a31 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_7a34:
    /* CALL $3b09 */
    /* 06:7a34 */     gb_push16(ctx, 0x7a37);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a37:
    /* LD (HL),$01 */
    /* 06:7a37 */     gb_write8(ctx, ctx->hl, 0x01);
    /* RET */
    /* 06:7a39 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_7aac:
    /* LDH A,($FF00+$e7) */
    /* 06:7aac */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 06:7aae */     gb_rra(ctx);
    /* RRA */
    /* 06:7aaf */     gb_rra(ctx);
    /* AND $01 */
    /* 06:7ab0 */     gb_and8(ctx, 0x01);
    /* JR Z,15 */
    /* 06:7ab2 */     if (ctx->f_z) {
        ctx->pc = 0x7ac3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7ab4;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7ab4:
    /* CALL $6596 */
    /* 06:7ab4 */     gb_push16(ctx, 0x7ab7);
    ctx->pc = 0x6596;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7ab7:
    /* SRL r */
    /* 06:7ab7 */     ctx->e = gb_srl(ctx, ctx->e);
    /* JR C,4 */
    /* 06:7ab9 */     if (ctx->f_c) {
        ctx->pc = 0x7abf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7abb;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7abb:
    /* LD A,$06 */
    /* 06:7abb */     ctx->a = 0x06;
    /* JR 6 */
    /* 06:7abd */     gb_tick(ctx, 12);
    ctx->pc = 0x7ac5; return;
loc_7abf:
    /* LD A,$07 */
    /* 06:7abf */     ctx->a = 0x07;
    /* JR 2 */
    /* 06:7ac1 */     gb_tick(ctx, 12);
    ctx->pc = 0x7ac5; return;
loc_7ac3:
    /* LD A,$ff */
    /* 06:7ac3 */     ctx->a = 0xff;
    ctx->pc = 0x7ac5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7ac5:
    /* CALL $3b03 */
    /* 06:7ac5 */     gb_push16(ctx, 0x7ac8);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7ac8:
    /* LD HL,$c2b0 */
    /* 06:7ac8 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:7acb */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 06:7acc */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $0c01 */
    /* 06:7acd */     gb_push16(ctx, 0x7ad0);
    ctx->pc = 0xc01;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_7ad0:
    /* CP $01 */
    /* 06:7ad0 */     gb_cp8(ctx, 0x01);
    /* RET NZ */
    /* 06:7ad2 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7ad3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7ad3:
    /* LD HL,$c2b0 */
    /* 06:7ad3 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:7ad6 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 06:7ad7 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 06:7ad8 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
}

/* Function at 06:7a3a */
void func_06_7a3a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7a3a: goto loc_7a3a;
        case 0x7a40: goto loc_7a40;
        case 0x7a49: goto loc_7a49;
        case 0x7a4e: goto loc_7a4e;
        case 0x7a70: goto loc_7a70;
        case 0x7a73: goto loc_7a73;
        default: break;
    }

loc_7a3a:
    /* LD A,($c1a2) */
    /* 06:7a3a */     ctx->a = gb_read8(ctx, 0xc1a2);
    /* AND A */
    /* 06:7a3d */     gb_and8(ctx, ctx->a);
    /* JR Z,48 */
    /* 06:7a3e */     if (ctx->f_z) {
        ctx->pc = 0x7a70;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a40;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7a40:
    /* LD HL,$c360 */
    /* 06:7a40 */     ctx->hl = 0xc360;
    /* ADD HL,BC */
    /* 06:7a43 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$01 */
    /* 06:7a44 */     gb_write8(ctx, ctx->hl, 0x01);
    /* CALL $3b30 */
    /* 06:7a46 */     gb_push16(ctx, 0x7a49);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7a49:
    /* LD A,$04 */
    /* 06:7a49 */     ctx->a = 0x04;
    /* CALL $3bac */
    /* 06:7a4b */     gb_push16(ctx, 0x7a4e);
    ctx->pc = 0x3bac;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7a4e:
    /* LDH A,($FF00+$d7) */
    /* 06:7a4e */     ctx->a = gb_read8(ctx, 0xffd7);
    /* CPL */
    /* 06:7a50 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 06:7a51 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD HL,$c250 */
    /* 06:7a52 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 06:7a55 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:7a56 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 06:7a57 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* CPL */
    /* 06:7a59 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 06:7a5a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD HL,$c240 */
    /* 06:7a5b */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:7a5e */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:7a5f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$e7) */
    /* 06:7a60 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 06:7a62 */     gb_rra(ctx);
    /* RRA */
    /* 06:7a63 */     gb_rra(ctx);
    /* RRA */
    /* 06:7a64 */     gb_rra(ctx);
    /* RRA */
    /* 06:7a65 */     gb_rra(ctx);
    /* AND $01 */
    /* 06:7a66 */     gb_and8(ctx, 0x01);
    /* ADD A,$04 */
    /* 06:7a68 */     gb_add8(ctx, 0x04);
    /* LD HL,$c3b0 */
    /* 06:7a6a */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 06:7a6d */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:7a6e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 06:7a6f */     gb_ret(ctx);
    gb_tick(ctx, 184);
    return;
loc_7a70:
    /* CALL $3b09 */
    /* 06:7a70 */     gb_push16(ctx, 0x7a73);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a73:
    /* LD (HL),B */
    /* 06:7a73 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 06:7a74 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
}

/* Function at 06:7a75 */
void func_06_7a75(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7a75: goto loc_7a75;
        case 0x7a79: goto loc_7a79;
        case 0x7a7d: goto loc_7a7d;
        case 0x7a83: goto loc_7a83;
        case 0x7a87: goto loc_7a87;
        default: break;
    }

loc_7a75:
    /* ADD HL,BC */
    /* 06:7a75 */     gb_add16(ctx, ctx->bc);
    /* SUB (HL) */
    /* 06:7a76 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* JR Z,14 */
    /* 06:7a77 */     if (ctx->f_z) {
        ctx->pc = 0x7a87;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a79;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7a79:
    /* BIT 7,A */
    /* 06:7a79 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,6 */
    /* 06:7a7b */     if (ctx->f_z) {
        ctx->pc = 0x7a83;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a7d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a7d:
    /* DEC (HL) */
    /* 06:7a7d */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 06:7a7e */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 06:7a7f */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 06:7a80 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR 4 */
    /* 06:7a81 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a87; return;
loc_7a83:
    /* INC (HL) */
    /* 06:7a83 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 06:7a84 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 06:7a85 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 06:7a86 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x7a87;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7a87:
    /* RET */
    /* 06:7a87 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 06:7a88 */
void func_06_7a88(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7a88: goto loc_7a88;
        case 0x7a8b: goto loc_7a8b;
        default: break;
    }

loc_7a88:
    /* CALL $0bfc */
    /* 06:7a88 */     gb_push16(ctx, 0x7a8b);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a8b:
    /* LD (HL),$20 */
    /* 06:7a8b */     gb_write8(ctx, ctx->hl, 0x20);
    /* LD HL,$c2b0 */
    /* 06:7a8d */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:7a90 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$00 */
    /* 06:7a91 */     gb_write8(ctx, ctx->hl, 0x00);
    /* LD HL,$c210 */
    /* 06:7a93 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 06:7a96 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:7a97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $48 */
    /* 06:7a98 */     gb_sub8(ctx, 0x48);
    /* LD E,A */
    /* 06:7a9a */     ctx->e = ctx->a;
    /* LD A,$48 */
    /* 06:7a9b */     ctx->a = 0x48;
    /* SUB E */
    /* 06:7a9d */     gb_sub8(ctx, ctx->e);
    /* LD (HL),A */
    /* 06:7a9e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c200 */
    /* 06:7a9f */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 06:7aa2 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:7aa3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $50 */
    /* 06:7aa4 */     gb_sub8(ctx, 0x50);
    /* LD E,A */
    /* 06:7aa6 */     ctx->e = ctx->a;
    /* LD A,$50 */
    /* 06:7aa7 */     ctx->a = 0x50;
    /* SUB E */
    /* 06:7aa9 */     gb_sub8(ctx, ctx->e);
    /* LD (HL),A */
    /* 06:7aaa */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 06:7aab */     gb_ret(ctx);
    gb_tick(ctx, 180);
    return;
}

/* Function at 06:7ac2 */
void func_06_7ac2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7ac2: goto loc_7ac2;
        case 0x7ac3: goto loc_7ac3;
        case 0x7ac5: goto loc_7ac5;
        case 0x7ac8: goto loc_7ac8;
        case 0x7ad0: goto loc_7ad0;
        case 0x7ad3: goto loc_7ad3;
        default: break;
    }

loc_7ac2:
    /* LD (BC),A */
    /* 06:7ac2 */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x7ac3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7ac3:
    /* LD A,$ff */
    /* 06:7ac3 */     ctx->a = 0xff;
    ctx->pc = 0x7ac5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7ac5:
    /* CALL $3b03 */
    /* 06:7ac5 */     gb_push16(ctx, 0x7ac8);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7ac8:
    /* LD HL,$c2b0 */
    /* 06:7ac8 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:7acb */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 06:7acc */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $0c01 */
    /* 06:7acd */     gb_push16(ctx, 0x7ad0);
    ctx->pc = 0xc01;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_7ad0:
    /* CP $01 */
    /* 06:7ad0 */     gb_cp8(ctx, 0x01);
    /* RET NZ */
    /* 06:7ad2 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7ad3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7ad3:
    /* LD HL,$c2b0 */
    /* 06:7ad3 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:7ad6 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 06:7ad7 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 06:7ad8 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
}

/* Function at 06:7b07 */
void func_06_7b07(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7b07: goto loc_7b07;
        case 0x7b0d: goto loc_7b0d;
        case 0x7b13: goto loc_7b13;
        case 0x7b18: goto loc_7b18;
        case 0x7b1e: goto loc_7b1e;
        case 0x7b23: goto loc_7b23;
        case 0x7b29: goto loc_7b29;
        case 0x7b2e: goto loc_7b2e;
        case 0x7b36: goto loc_7b36;
        case 0x7b39: goto loc_7b39;
        case 0x7b4f: goto loc_7b4f;
        case 0x7b55: goto loc_7b55;
        case 0x7b57: goto loc_7b57;
        case 0x7b5d: goto loc_7b5d;
        case 0x7b6c: goto loc_7b6c;
        case 0x7b71: goto loc_7b71;
        case 0x7b74: goto loc_7b74;
        case 0x7b77: goto loc_7b77;
        case 0x7b7c: goto loc_7b7c;
        case 0x7b81: goto loc_7b81;
        case 0x7b84: goto loc_7b84;
        case 0x7b85: goto loc_7b85;
        case 0x7b88: goto loc_7b88;
        case 0x7b8b: goto loc_7b8b;
        case 0x7b92: goto loc_7b92;
        case 0x7b99: goto loc_7b99;
        case 0x7ba5: goto loc_7ba5;
        case 0x7ba7: goto loc_7ba7;
        default: break;
    }

loc_7b07:
    /* LD A,($dba5) */
    /* 06:7b07 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 06:7b0a */     gb_and8(ctx, ctx->a);
    /* JR Z,11 */
    /* 06:7b0b */     if (ctx->f_z) {
        ctx->pc = 0x7b18;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7b0d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7b0d:
    /* LDH A,($FF00+$f7) */
    /* 06:7b0d */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 06:7b0f */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 06:7b11 */     if (!ctx->f_z) {
        ctx->pc = 0x7b18;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7b13;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7b13:
    /* LD A,$06 */
    /* 06:7b13 */     ctx->a = 0x06;
    /* JP $0a43 */
    /* 06:7b15 */     gb_tick(ctx, 16);
    ctx->pc = 0x0a43; return;
loc_7b18:
    /* LD A,($dba5) */
    /* 06:7b18 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 06:7b1b */     gb_and8(ctx, ctx->a);
    /* JR Z,16 */
    /* 06:7b1c */     if (ctx->f_z) {
        ctx->pc = 0x7b2e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7b1e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7b1e:
    /* LDH A,($FF00+$f7) */
    /* 06:7b1e */     ctx->a = gb_read8(ctx, 0xfff7);
    /* AND A */
    /* 06:7b20 */     gb_and8(ctx, ctx->a);
    /* JR NZ,11 */
    /* 06:7b21 */     if (!ctx->f_z) {
        ctx->pc = 0x7b2e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7b23;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7b23:
    /* LDH A,($FF00+$f6) */
    /* 06:7b23 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $1c */
    /* 06:7b25 */     gb_cp8(ctx, 0x1c);
    /* JR NZ,5 */
    /* 06:7b27 */     if (!ctx->f_z) {
        ctx->pc = 0x7b2e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7b29;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7b29:
    /* LD A,$01 */
    /* 06:7b29 */     ctx->a = 0x01;
    /* LD ($de00),A */
    /* 06:7b2b */     gb_write8(ctx, 0xde00, ctx->a);
    ctx->pc = 0x7b2e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7b2e:
    /* LD HL,$7af7 */
    /* 06:7b2e */     ctx->hl = 0x7af7;
    /* LDH A,($FF00+$f9) */
    /* 06:7b31 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 06:7b33 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 06:7b34 */     if (ctx->f_z) {
        ctx->pc = 0x7b39;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7b36;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7b36:
    /* LD HL,$7aff */
    /* 06:7b36 */     ctx->hl = 0x7aff;
    ctx->pc = 0x7b39;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7b39:
    /* LDH A,($FF00+$e7) */
    /* 06:7b39 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 06:7b3b */     gb_rra(ctx);
    /* RRA */
    /* 06:7b3c */     gb_rra(ctx);
    /* RRA */
    /* 06:7b3d */     gb_rra(ctx);
    /* AND $07 */
    /* 06:7b3e */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 06:7b40 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:7b41 */     ctx->d = ctx->b;
    /* ADD HL,DE */
    /* 06:7b42 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:7b43 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c310 */
    /* 06:7b44 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 06:7b47 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:7b48 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$f1) */
    /* 06:7b49 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* CP $05 */
    /* 06:7b4b */     gb_cp8(ctx, 0x05);
    /* JR NZ,8 */
    /* 06:7b4d */     if (!ctx->f_z) {
        ctx->pc = 0x7b57;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7b4f;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_7b4f:
    /* LD DE,$7acf */
    /* 06:7b4f */     ctx->de = 0x7acf;
    /* CALL $3bb7 */
    /* 06:7b52 */     gb_push16(ctx, 0x7b55);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7b55:
    /* JR 6 */
    /* 06:7b55 */     gb_tick(ctx, 12);
    ctx->pc = 0x7b5d; return;
loc_7b57:
    /* LD DE,$7ad9 */
    /* 06:7b57 */     ctx->de = 0x7ad9;
    /* CALL $3c6e */
    /* 06:7b5a */     gb_push16(ctx, 0x7b5d);
    ctx->pc = 0x3c6e;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7b5d:
    /* LDH A,($FF00+$e7) */
    /* 06:7b5d */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $08 */
    /* 06:7b5f */     gb_and8(ctx, 0x08);
    /* LD E,A */
    /* 06:7b61 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:7b62 */     ctx->d = ctx->b;
    /* LD HL,$7ae7 */
    /* 06:7b63 */     ctx->hl = 0x7ae7;
    /* ADD HL,DE */
    /* 06:7b66 */     gb_add16(ctx, ctx->de);
    /* LD C,$02 */
    /* 06:7b67 */     ctx->c = 0x02;
    /* CALL $3cdd */
    /* 06:7b69 */     gb_push16(ctx, 0x7b6c);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_7b6c:
    /* LD A,$01 */
    /* 06:7b6c */     ctx->a = 0x01;
    /* CALL $3d97 */
    /* 06:7b6e */     gb_push16(ctx, 0x7b71);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7b71:
    /* CALL $3d81 */
    /* 06:7b71 */     gb_push16(ctx, 0x7b74);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7b74:
    /* CALL $64c8 */
    /* 06:7b74 */     gb_push16(ctx, 0x7b77);
    ctx->pc = 0x64c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7b77:
    /* LDH A,($FF00+$f9) */
    /* 06:7b77 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 06:7b79 */     gb_and8(ctx, ctx->a);
    /* JR NZ,5 */
    /* 06:7b7a */     if (!ctx->f_z) {
        ctx->pc = 0x7b81;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7b7c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7b7c:
    /* LDH A,($FF00+$a2) */
    /* 06:7b7c */     ctx->a = gb_read8(ctx, 0xffa2);
    /* CP $0c */
    /* 06:7b7e */     gb_cp8(ctx, 0x0c);
    /* RET C */
    /* 06:7b80 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x7b81;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7b81:
    /* CALL $3b51 */
    /* 06:7b81 */     gb_push16(ctx, 0x7b84);
    ctx->pc = 0x3b51;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7b84:
    /* RET NC */
    /* 06:7b84 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x7b85;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7b85:
    /* CALL $3f55 */
    /* 06:7b85 */     gb_push16(ctx, 0x7b88);
    ctx->pc = 0x3f55;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7b88:
    /* CALL $65dd */
    /* 06:7b88 */     gb_push16(ctx, 0x7b8b);
    ctx->pc = 0x65dd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7b8b:
    /* LD A,$01 */
    /* 06:7b8b */     ctx->a = 0x01;
    /* LDH ($FF00+$f3),A */
    /* 06:7b8d */     gb_write8(ctx, 0xfff3, ctx->a);
    /* LDH A,($FF00+$f1) */
    /* 06:7b8f */     ctx->a = gb_read8(ctx, 0xfff1);
    /* RST $00 */
    /* 06:7b91 */     gb_push16(ctx, 0x7b92);
    ctx->pc = 0x00;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7b92:
    /* OR L */
    /* 06:7b92 */     gb_or8(ctx, ctx->l);
    /* LD A,E */
    /* 06:7b93 */     ctx->a = ctx->e;
    /* CP E */
    /* 06:7b94 */     gb_cp8(ctx, ctx->e);
    /* LD A,E */
    /* 06:7b95 */     ctx->a = ctx->e;
    /* CALL Z,$b57b */
    /* 06:7b96 */     if (ctx->f_z) {
        gb_push16(ctx, 0x7b99);
        ctx->pc = 0xb57b;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7b99;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7b99:
    /* LD A,E */
    /* 06:7b99 */     ctx->a = ctx->e;
    /* SBC A,(HL) */
    /* 06:7b9a */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD A,E */
    /* 06:7b9b */     ctx->a = ctx->e;
    /* XOR E */
    /* 06:7b9c */     gb_xor8(ctx, ctx->e);
    /* LD A,E */
    /* 06:7b9d */     ctx->a = ctx->e;
    /* LD A,($db93) */
    /* 06:7b9e */     ctx->a = gb_read8(ctx, 0xdb93);
    /* ADD A,$18 */
    /* 06:7ba1 */     gb_add8(ctx, 0x18);
    /* JR NC,2 */
    /* 06:7ba3 */     if (!ctx->f_c) {
        ctx->pc = 0x7ba7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7ba5;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7ba5:
    /* LD A,$ff */
    /* 06:7ba5 */     ctx->a = 0xff;
    ctx->pc = 0x7ba7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7ba7:
    /* LD ($db93),A */
    /* 06:7ba7 */     gb_write8(ctx, 0xdb93, ctx->a);
    /* RET */
    /* 06:7baa */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 06:7baf */
void func_06_7baf(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7baf: goto loc_7baf;
        default: break;
    }

loc_7baf:
    /* STOP */
    /* 06:7baf */     gb_stop(ctx);
    /* LD ($db45),A */
    /* 06:7bb1 */     gb_write8(ctx, 0xdb45, ctx->a);
    /* RET */
    /* 06:7bb4 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 06:7bbb */
void func_06_7bbb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7bbb: goto loc_7bbb;
        case 0x7bc0: goto loc_7bc0;
        case 0x7bd2: goto loc_7bd2;
        case 0x7bd5: goto loc_7bd5;
        case 0x7bdb: goto loc_7bdb;
        case 0x7bdc: goto loc_7bdc;
        default: break;
    }

loc_7bbb:
    /* LD D,$0c */
    /* 06:7bbb */     ctx->d = 0x0c;
    /* CALL $3e62 */
    /* 06:7bbd */     gb_push16(ctx, 0x7bc0);
    ctx->pc = 0x3e62;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7bc0:
    /* LD A,$0b */
    /* 06:7bc0 */     ctx->a = 0x0b;
    /* LDH ($FF00+$a5),A */
    /* 06:7bc2 */     gb_write8(ctx, 0xffa5, ctx->a);
    /* LD HL,$db76 */
    /* 06:7bc4 */     ctx->hl = 0xdb76;
    /* LD DE,$db4c */
    /* 06:7bc7 */     ctx->de = 0xdb4c;
    /* JR 6 */
    /* 06:7bca */     gb_tick(ctx, 12);
    ctx->pc = 0x7bd2; return;
loc_7bd2:
    /* LD A,(DE) */
    /* 06:7bd2 */     ctx->a = gb_read8(ctx, ctx->de);
    /* CP (HL) */
    /* 06:7bd3 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* RET NC */
    /* 06:7bd4 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x7bd5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7bd5:
    /* ADD A,$10 */
    /* 06:7bd5 */     gb_add8(ctx, 0x10);
    /* DAA */
    /* 06:7bd7 */     gb_daa(ctx);
    /* CP (HL) */
    /* 06:7bd8 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR C,1 */
    /* 06:7bd9 */     if (ctx->f_c) {
        ctx->pc = 0x7bdc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7bdb;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7bdb:
    /* LD A,(HL) */
    /* 06:7bdb */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x7bdc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7bdc:
    /* LD (DE),A */
    /* 06:7bdc */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 06:7bdd */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
}

/* Function at 06:7bcc */
void func_06_7bcc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7bcc: goto loc_7bcc;
        case 0x7bd2: goto loc_7bd2;
        case 0x7bd5: goto loc_7bd5;
        case 0x7bdb: goto loc_7bdb;
        case 0x7bdc: goto loc_7bdc;
        default: break;
    }

loc_7bcc:
    /* LD HL,$db77 */
    /* 06:7bcc */     ctx->hl = 0xdb77;
    /* LD DE,$db4d */
    /* 06:7bcf */     ctx->de = 0xdb4d;
    ctx->pc = 0x7bd2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7bd2:
    /* LD A,(DE) */
    /* 06:7bd2 */     ctx->a = gb_read8(ctx, ctx->de);
    /* CP (HL) */
    /* 06:7bd3 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* RET NC */
    /* 06:7bd4 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x7bd5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7bd5:
    /* ADD A,$10 */
    /* 06:7bd5 */     gb_add8(ctx, 0x10);
    /* DAA */
    /* 06:7bd7 */     gb_daa(ctx);
    /* CP (HL) */
    /* 06:7bd8 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR C,1 */
    /* 06:7bd9 */     if (ctx->f_c) {
        ctx->pc = 0x7bdc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7bdb;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7bdb:
    /* LD A,(HL) */
    /* 06:7bdb */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x7bdc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7bdc:
    /* LD (DE),A */
    /* 06:7bdc */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 06:7bdd */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
}

/* Function at 06:7bde */
void func_06_7bde(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7bde: goto loc_7bde;
        case 0x7be3: goto loc_7be3;
        case 0x7be9: goto loc_7be9;
        case 0x7bec: goto loc_7bec;
        case 0x7bf1: goto loc_7bf1;
        default: break;
    }

loc_7bde:
    /* LDH A,($FF00+$f7) */
    /* 06:7bde */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $0a */
    /* 06:7be0 */     gb_cp8(ctx, 0x0a);
    /* RET NZ */
    /* 06:7be2 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7be3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7be3:
    /* LDH A,($FF00+$f6) */
    /* 06:7be3 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $97 */
    /* 06:7be5 */     gb_cp8(ctx, 0x97);
    /* JR Z,3 */
    /* 06:7be7 */     if (ctx->f_z) {
        ctx->pc = 0x7bec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7be9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7be9:
    /* CP $98 */
    /* 06:7be9 */     gb_cp8(ctx, 0x98);
    /* RET NZ */
    /* 06:7beb */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7bec;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7bec:
    /* LD A,($db7f) */
    /* 06:7bec */     ctx->a = gb_read8(ctx, 0xdb7f);
    /* AND A */
    /* 06:7bef */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 06:7bf0 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x7bf1;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7bf1:
    /* LD A,$ff */
    /* 06:7bf1 */     ctx->a = 0xff;
    /* LDH ($FF00+$f1),A */
    /* 06:7bf3 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* RET */
    /* 06:7bf5 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 06:7bf6 */
void func_06_7bf6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7bf6: goto loc_7bf6;
        case 0x7bfd: goto loc_7bfd;
        case 0x7c03: goto loc_7c03;
        case 0x7c2a: goto loc_7c2a;
        case 0x7c31: goto loc_7c31;
        case 0x7c34: goto loc_7c34;
        case 0x7c46: goto loc_7c46;
        case 0x7c4c: goto loc_7c4c;
        case 0x7c52: goto loc_7c52;
        case 0x7c5b: goto loc_7c5b;
        case 0x7c6c: goto loc_7c6c;
        case 0x7c7a: goto loc_7c7a;
        case 0x7c8a: goto loc_7c8a;
        case 0x7c8c: goto loc_7c8c;
        case 0x7cb3: goto loc_7cb3;
        case 0x7cb6: goto loc_7cb6;
        case 0x7cbe: goto loc_7cbe;
        case 0x7cca: goto loc_7cca;
        case 0x7cd0: goto loc_7cd0;
        case 0x7cd6: goto loc_7cd6;
        case 0x7cde: goto loc_7cde;
        case 0x7ce1: goto loc_7ce1;
        case 0x7ce4: goto loc_7ce4;
        case 0x7cf1: goto loc_7cf1;
        case 0x7cf3: goto loc_7cf3;
        case 0x7cf8: goto loc_7cf8;
        case 0x7cfb: goto loc_7cfb;
        case 0x7cff: goto loc_7cff;
        case 0x7d02: goto loc_7d02;
        case 0x7d07: goto loc_7d07;
        case 0x7d0a: goto loc_7d0a;
        case 0x7d0b: goto loc_7d0b;
        case 0x7d0e: goto loc_7d0e;
        case 0x7d11: goto loc_7d11;
        case 0x7d12: goto loc_7d12;
        case 0x7d1b: goto loc_7d1b;
        default: break;
    }

loc_7bf6:
    /* LD D,(HL) */
    /* 06:7bf6 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD (BC),A */
    /* 06:7bf7 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD D,(HL) */
    /* 06:7bf8 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD (HL+),A */
    /* 06:7bf9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 06:7bf9 */     ctx->hl++;
    /* CALL $7bde */
    /* 06:7bfa */     gb_push16(ctx, 0x7bfd);
    ctx->pc = 0x7bde;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7bfd:
    /* LD DE,$7bf6 */
    /* 06:7bfd */     ctx->de = 0x7bf6;
    /* CALL $3c6e */
    /* 06:7c00 */     gb_push16(ctx, 0x7c03);
    ctx->pc = 0x3c6e;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7c03:
    /* JR 37 */
    /* 06:7c03 */     gb_tick(ctx, 12);
    ctx->pc = 0x7c2a; return;
loc_7c2a:
    /* LD HL,$c1ae */
    /* 06:7c2a */     ctx->hl = 0xc1ae;
    /* INC (HL) */
    /* 06:7c2d */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* CALL $64c8 */
    /* 06:7c2e */     gb_push16(ctx, 0x7c31);
    ctx->pc = 0x64c8;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_7c31:
    /* CALL $657c */
    /* 06:7c31 */     gb_push16(ctx, 0x7c34);
    ctx->pc = 0x657c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c34:
    /* LD HL,$c320 */
    /* 06:7c34 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:7c37 */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 06:7c38 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 06:7c39 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 06:7c3a */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 06:7c3b */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 06:7c3e */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:7c3f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 06:7c40 */     gb_and8(ctx, 0x80);
    /* LDH ($FF00+$e8),A */
    /* 06:7c42 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* JR Z,6 */
    /* 06:7c44 */     if (ctx->f_z) {
        ctx->pc = 0x7c4c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7c46;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_7c46:
    /* LD (HL),B */
    /* 06:7c46 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c320 */
    /* 06:7c47 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:7c4a */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 06:7c4b */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x7c4c;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7c4c:
    /* LDH A,($FF00+$eb) */
    /* 06:7c4c */     ctx->a = gb_read8(ctx, 0xffeb);
    /* CP $1b */
    /* 06:7c4e */     gb_cp8(ctx, 0x1b);
    /* JR NZ,97 */
    /* 06:7c50 */     if (!ctx->f_z) {
        ctx->pc = 0x7cb3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7c52;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7c52:
    /* LD HL,$c420 */
    /* 06:7c52 */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 06:7c55 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:7c56 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $08 */
    /* 06:7c57 */     gb_cp8(ctx, 0x08);
    /* JR NZ,88 */
    /* 06:7c59 */     if (!ctx->f_z) {
        ctx->pc = 0x7cb3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7c5b;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7c5b:
    /* LD (HL),B */
    /* 06:7c5b */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c460 */
    /* 06:7c5c */     ctx->hl = 0xc460;
    /* ADD HL,BC */
    /* 06:7c5f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:7c60 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH HL */
    /* 06:7c61 */     gb_push16(ctx, ctx->hl);
    /* PUSH AF */
    /* 06:7c62 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD HL,$c3a0 */
    /* 06:7c63 */     ctx->hl = 0xc3a0;
    /* ADD HL,BC */
    /* 06:7c66 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$1c */
    /* 06:7c67 */     gb_write8(ctx, ctx->hl, 0x1c);
    /* CALL $395c */
    /* 06:7c69 */     gb_push16(ctx, 0x7c6c);
    ctx->pc = 0x395c;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
    return;
loc_7c6c:
    /* POP AF */
    /* 06:7c6c */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* POP HL */
    /* 06:7c6d */     ctx->hl = gb_pop16(ctx);
    /* LD (HL),A */
    /* 06:7c6e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c200 */
    /* 06:7c6f */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 06:7c72 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:7c73 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $04 */
    /* 06:7c74 */     gb_sub8(ctx, 0x04);
    /* LD (HL),A */
    /* 06:7c76 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3d76 */
    /* 06:7c77 */     gb_push16(ctx, 0x7c7a);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_7c7a:
    /* LD HL,$c410 */
    /* 06:7c7a */     ctx->hl = 0xc410;
    /* ADD HL,BC */
    /* 06:7c7d */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 06:7c7e */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c320 */
    /* 06:7c7f */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:7c82 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$20 */
    /* 06:7c83 */     gb_write8(ctx, ctx->hl, 0x20);
    /* LD A,$1c */
    /* 06:7c85 */     ctx->a = 0x1c;
    /* CALL $3b7d */
    /* 06:7c87 */     gb_push16(ctx, 0x7c8a);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    return;
loc_7c8a:
    /* JR C,39 */
    /* 06:7c8a */     if (ctx->f_c) {
        ctx->pc = 0x7cb3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7c8c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7c8c:
    /* LD HL,$c460 */
    /* 06:7c8c */     ctx->hl = 0xc460;
    /* ADD HL,BC */
    /* 06:7c8f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:7c90 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c460 */
    /* 06:7c91 */     ctx->hl = 0xc460;
    /* ADD HL,DE */
    /* 06:7c94 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 06:7c95 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d7) */
    /* 06:7c96 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* ADD A,$08 */
    /* 06:7c98 */     gb_add8(ctx, 0x08);
    /* LD HL,$c200 */
    /* 06:7c9a */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 06:7c9d */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 06:7c9e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 06:7c9f */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 06:7ca1 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 06:7ca4 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 06:7ca5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$da) */
    /* 06:7ca6 */     ctx->a = gb_read8(ctx, 0xffda);
    /* LD HL,$c310 */
    /* 06:7ca8 */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 06:7cab */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 06:7cac */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c320 */
    /* 06:7cad */     ctx->hl = 0xc320;
    /* ADD HL,DE */
    /* 06:7cb0 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$20 */
    /* 06:7cb1 */     gb_write8(ctx, ctx->hl, 0x20);
    ctx->pc = 0x7cb3;
    gb_tick(ctx, 216);
    if (ctx->stopped) return;
loc_7cb3:
    /* CALL $64f9 */
    /* 06:7cb3 */     gb_push16(ctx, 0x7cb6);
    ctx->pc = 0x64f9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7cb6:
    /* LD HL,$c300 */
    /* 06:7cb6 */     ctx->hl = 0xc300;
    /* ADD HL,BC */
    /* 06:7cb9 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:7cba */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06:7cbb */     gb_and8(ctx, ctx->a);
    /* JR NZ,18 */
    /* 06:7cbc */     if (!ctx->f_z) {
        ctx->pc = 0x7cd0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7cbe;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7cbe:
    /* LDH A,($FF00+$f0) */
    /* 06:7cbe */     ctx->a = gb_read8(ctx, 0xfff0);
    /* AND $01 */
    /* 06:7cc0 */     gb_and8(ctx, 0x01);
    /* LD HL,$c3b0 */
    /* 06:7cc2 */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 06:7cc5 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:7cc6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* DEC A */
    /* 06:7cc7 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JR NZ,6 */
    /* 06:7cc8 */     if (!ctx->f_z) {
        ctx->pc = 0x7cd0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7cca;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_7cca:
    /* LD HL,$c300 */
    /* 06:7cca */     ctx->hl = 0xc300;
    /* ADD HL,BC */
    /* 06:7ccd */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$08 */
    /* 06:7cce */     gb_write8(ctx, ctx->hl, 0x08);
    ctx->pc = 0x7cd0;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7cd0:
    /* LDH A,($FF00+$f0) */
    /* 06:7cd0 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* CP $04 */
    /* 06:7cd2 */     gb_cp8(ctx, 0x04);
    /* JR Z,11 */
    /* 06:7cd4 */     if (ctx->f_z) {
        ctx->pc = 0x7ce1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7cd6;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7cd6:
    /* LD HL,$c480 */
    /* 06:7cd6 */     ctx->hl = 0xc480;
    /* ADD HL,BC */
    /* 06:7cd9 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:7cda */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06:7cdb */     gb_and8(ctx, ctx->a);
    /* JR NZ,3 */
    /* 06:7cdc */     if (!ctx->f_z) {
        ctx->pc = 0x7ce1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7cde;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7cde:
    /* CALL $3b30 */
    /* 06:7cde */     gb_push16(ctx, 0x7ce1);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7ce1:
    /* LDH A,($FF00+$f0) */
    /* 06:7ce1 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 06:7ce3 */     gb_push16(ctx, 0x7ce4);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ce4:
    /* LD HL,$ee7d */
    /* 06:7ce4 */     ctx->hl = 0xee7d;
    /* LD A,H */
    /* 06:7ce7 */     ctx->a = ctx->h;
    /* LD (HL-),A */
    /* 06:7ce8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 06:7ce8 */     ctx->hl--;
    /* LD A,L */
    /* 06:7ce9 */     ctx->a = ctx->l;
    /* LD E,A */
    /* 06:7cea */     ctx->e = ctx->a;
    /* LD A,L */
    /* 06:7ceb */     ctx->a = ctx->l;
    /* LD L,H */
    /* 06:7cec */     ctx->l = ctx->h;
    /* LD A,L */
    /* 06:7ced */     ctx->a = ctx->l;
    /* CALL $0c01 */
    /* 06:7cee */     gb_push16(ctx, 0x7cf1);
    ctx->pc = 0xc01;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_7cf1:
    /* JR NZ,24 */
    /* 06:7cf1 */     if (!ctx->f_z) {
        ctx->pc = 0x7d0b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7cf3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7cf3:
    /* LD (HL),$10 */
    /* 06:7cf3 */     gb_write8(ctx, ctx->hl, 0x10);
    /* CALL $3d76 */
    /* 06:7cf5 */     gb_push16(ctx, 0x7cf8);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7cf8:
    /* CALL $2804 */
    /* 06:7cf8 */     gb_push16(ctx, 0x7cfb);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7cfb:
    /* AND $0f */
    /* 06:7cfb */     gb_and8(ctx, 0x0f);
    /* JR NZ,8 */
    /* 06:7cfd */     if (!ctx->f_z) {
        ctx->pc = 0x7d07;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7cff;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7cff:
    /* CALL $0c01 */
    /* 06:7cff */     gb_push16(ctx, 0x7d02);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7d02:
    /* LD (HL),$50 */
    /* 06:7d02 */     gb_write8(ctx, ctx->hl, 0x50);
    /* JP $3b09 */
    /* 06:7d04 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_7d07:
    /* CALL $3b09 */
    /* 06:7d07 */     gb_push16(ctx, 0x7d0a);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7d0a:
    /* LD (HL),B */
    /* 06:7d0a */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x7d0b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7d0b:
    /* CALL $6543 */
    /* 06:7d0b */     gb_push16(ctx, 0x7d0e);
    ctx->pc = 0x6543;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7d0e:
    /* CALL $0bfc */
    /* 06:7d0e */     gb_push16(ctx, 0x7d11);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7d11:
    /* RET NZ */
    /* 06:7d11 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7d12;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7d12:
    /* LD HL,$c410 */
    /* 06:7d12 */     ctx->hl = 0xc410;
    /* ADD HL,BC */
    /* 06:7d15 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$02 */
    /* 06:7d16 */     gb_write8(ctx, ctx->hl, 0x02);
    /* CALL $3b1a */
    /* 06:7d18 */     gb_push16(ctx, 0x7d1b);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7d1b:
    /* LD HL,$c410 */
    /* 06:7d1b */     ctx->hl = 0xc410;
    /* ADD HL,BC */
    /* 06:7d1e */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 06:7d1f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 06:7d20 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 06:7ce5 */
void func_06_7ce5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7ce5: goto loc_7ce5;
        case 0x7cf1: goto loc_7cf1;
        case 0x7cf3: goto loc_7cf3;
        case 0x7cf8: goto loc_7cf8;
        case 0x7cfb: goto loc_7cfb;
        case 0x7cff: goto loc_7cff;
        case 0x7d02: goto loc_7d02;
        case 0x7d07: goto loc_7d07;
        case 0x7d0a: goto loc_7d0a;
        case 0x7d0b: goto loc_7d0b;
        case 0x7d0e: goto loc_7d0e;
        case 0x7d11: goto loc_7d11;
        case 0x7d12: goto loc_7d12;
        case 0x7d1b: goto loc_7d1b;
        default: break;
    }

loc_7ce5:
    /* LD A,L */
    /* 06:7ce5 */     ctx->a = ctx->l;
    /* XOR $7c */
    /* 06:7ce6 */     gb_xor8(ctx, 0x7c);
    /* LD (HL-),A */
    /* 06:7ce8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 06:7ce8 */     ctx->hl--;
    /* LD A,L */
    /* 06:7ce9 */     ctx->a = ctx->l;
    /* LD E,A */
    /* 06:7cea */     ctx->e = ctx->a;
    /* LD A,L */
    /* 06:7ceb */     ctx->a = ctx->l;
    /* LD L,H */
    /* 06:7cec */     ctx->l = ctx->h;
    /* LD A,L */
    /* 06:7ced */     ctx->a = ctx->l;
    /* CALL $0c01 */
    /* 06:7cee */     gb_push16(ctx, 0x7cf1);
    ctx->pc = 0xc01;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_7cf1:
    /* JR NZ,24 */
    /* 06:7cf1 */     if (!ctx->f_z) {
        ctx->pc = 0x7d0b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7cf3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7cf3:
    /* LD (HL),$10 */
    /* 06:7cf3 */     gb_write8(ctx, ctx->hl, 0x10);
    /* CALL $3d76 */
    /* 06:7cf5 */     gb_push16(ctx, 0x7cf8);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7cf8:
    /* CALL $2804 */
    /* 06:7cf8 */     gb_push16(ctx, 0x7cfb);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7cfb:
    /* AND $0f */
    /* 06:7cfb */     gb_and8(ctx, 0x0f);
    /* JR NZ,8 */
    /* 06:7cfd */     if (!ctx->f_z) {
        ctx->pc = 0x7d07;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7cff;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7cff:
    /* CALL $0c01 */
    /* 06:7cff */     gb_push16(ctx, 0x7d02);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7d02:
    /* LD (HL),$50 */
    /* 06:7d02 */     gb_write8(ctx, ctx->hl, 0x50);
    /* JP $3b09 */
    /* 06:7d04 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_7d07:
    /* CALL $3b09 */
    /* 06:7d07 */     gb_push16(ctx, 0x7d0a);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7d0a:
    /* LD (HL),B */
    /* 06:7d0a */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x7d0b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7d0b:
    /* CALL $6543 */
    /* 06:7d0b */     gb_push16(ctx, 0x7d0e);
    ctx->pc = 0x6543;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7d0e:
    /* CALL $0bfc */
    /* 06:7d0e */     gb_push16(ctx, 0x7d11);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7d11:
    /* RET NZ */
    /* 06:7d11 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7d12;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7d12:
    /* LD HL,$c410 */
    /* 06:7d12 */     ctx->hl = 0xc410;
    /* ADD HL,BC */
    /* 06:7d15 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$02 */
    /* 06:7d16 */     gb_write8(ctx, ctx->hl, 0x02);
    /* CALL $3b1a */
    /* 06:7d18 */     gb_push16(ctx, 0x7d1b);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7d1b:
    /* LD HL,$c410 */
    /* 06:7d1b */     ctx->hl = 0xc410;
    /* ADD HL,BC */
    /* 06:7d1e */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 06:7d1f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 06:7d20 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 06:7d21 */
void func_06_7d21(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7d21: goto loc_7d21;
        case 0x7d24: goto loc_7d24;
        case 0x7d27: goto loc_7d27;
        case 0x7d28: goto loc_7d28;
        case 0x7d2d: goto loc_7d2d;
        default: break;
    }

loc_7d21:
    /* CALL $7d0b */
    /* 06:7d21 */     gb_push16(ctx, 0x7d24);
    ctx->pc = 0x7d0b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7d24:
    /* CALL $0c01 */
    /* 06:7d24 */     gb_push16(ctx, 0x7d27);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7d27:
    /* RET NZ */
    /* 06:7d27 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7d28;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7d28:
    /* LD (HL),$07 */
    /* 06:7d28 */     gb_write8(ctx, ctx->hl, 0x07);
    /* CALL $3b09 */
    /* 06:7d2a */     gb_push16(ctx, 0x7d2d);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7d2d:
    /* LD A,$04 */
    /* 06:7d2d */     ctx->a = 0x04;
    /* JP $3ba1 */
    /* 06:7d2f */     gb_tick(ctx, 16);
    ctx->pc = 0x3ba1; return;
}

/* Function at 06:7d32 */
void func_06_7d32(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7d0b: goto loc_7d0b;
        case 0x7d0e: goto loc_7d0e;
        case 0x7d11: goto loc_7d11;
        case 0x7d12: goto loc_7d12;
        case 0x7d1b: goto loc_7d1b;
        case 0x7d32: goto loc_7d32;
        case 0x7d35: goto loc_7d35;
        case 0x7d37: goto loc_7d37;
        case 0x7d3a: goto loc_7d3a;
        case 0x7d3f: goto loc_7d3f;
        case 0x7d46: goto loc_7d46;
        case 0x7d49: goto loc_7d49;
        case 0x7d51: goto loc_7d51;
        case 0x7d55: goto loc_7d55;
        case 0x7d57: goto loc_7d57;
        default: break;
    }

loc_7d0b:
    /* CALL $6543 */
    /* 06:7d0b */     gb_push16(ctx, 0x7d0e);
    ctx->pc = 0x6543;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7d0e:
    /* CALL $0bfc */
    /* 06:7d0e */     gb_push16(ctx, 0x7d11);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7d11:
    /* RET NZ */
    /* 06:7d11 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7d12;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7d12:
    /* LD HL,$c410 */
    /* 06:7d12 */     ctx->hl = 0xc410;
    /* ADD HL,BC */
    /* 06:7d15 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$02 */
    /* 06:7d16 */     gb_write8(ctx, ctx->hl, 0x02);
    /* CALL $3b1a */
    /* 06:7d18 */     gb_push16(ctx, 0x7d1b);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7d1b:
    /* LD HL,$c410 */
    /* 06:7d1b */     ctx->hl = 0xc410;
    /* ADD HL,BC */
    /* 06:7d1e */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 06:7d1f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 06:7d20 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
loc_7d32:
    /* CALL $0c01 */
    /* 06:7d32 */     gb_push16(ctx, 0x7d35);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7d35:
    /* JR NZ,15 */
    /* 06:7d35 */     if (!ctx->f_z) {
        ctx->pc = 0x7d46;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7d37;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7d37:
    /* CALL $3b09 */
    /* 06:7d37 */     gb_push16(ctx, 0x7d3a);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7d3a:
    /* LD A,$10 */
    /* 06:7d3a */     ctx->a = 0x10;
    /* CALL $3ba1 */
    /* 06:7d3c */     gb_push16(ctx, 0x7d3f);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7d3f:
    /* LD HL,$c320 */
    /* 06:7d3f */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:7d42 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$20 */
    /* 06:7d43 */     gb_write8(ctx, ctx->hl, 0x20);
    /* RET */
    /* 06:7d45 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
loc_7d46:
    /* CALL $0c01 */
    /* 06:7d46 */     gb_push16(ctx, 0x7d49);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7d49:
    /* LD HL,$c240 */
    /* 06:7d49 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:7d4c */     gb_add16(ctx, ctx->bc);
    /* AND $04 */
    /* 06:7d4d */     gb_and8(ctx, 0x04);
    /* JR NZ,4 */
    /* 06:7d4f */     if (!ctx->f_z) {
        ctx->pc = 0x7d55;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7d51;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7d51:
    /* LD (HL),$08 */
    /* 06:7d51 */     gb_write8(ctx, ctx->hl, 0x08);
    /* JR 2 */
    /* 06:7d53 */     gb_tick(ctx, 12);
    ctx->pc = 0x7d57; return;
loc_7d55:
    /* LD (HL),$f8 */
    /* 06:7d55 */     gb_write8(ctx, ctx->hl, 0xf8);
    ctx->pc = 0x7d57;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7d57:
    /* LD HL,$c250 */
    /* 06:7d57 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 06:7d5a */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 06:7d5b */     gb_write8(ctx, ctx->hl, ctx->b);
    /* JP $7d0b */
    /* 06:7d5c */     gb_tick(ctx, 16);
    ctx->pc = 0x7d0b; return;
}

/* Function at 06:7d5f */
void func_06_7d5f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7d5f: goto loc_7d5f;
        case 0x7d62: goto loc_7d62;
        case 0x7d67: goto loc_7d67;
        case 0x7d6a: goto loc_7d6a;
        case 0x7d6b: goto loc_7d6b;
        default: break;
    }

loc_7d5f:
    /* CALL $7d0b */
    /* 06:7d5f */     gb_push16(ctx, 0x7d62);
    ctx->pc = 0x7d0b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7d62:
    /* LDH A,($FF00+$e8) */
    /* 06:7d62 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* AND A */
    /* 06:7d64 */     gb_and8(ctx, ctx->a);
    /* JR Z,4 */
    /* 06:7d65 */     if (ctx->f_z) {
        ctx->pc = 0x7d6b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7d67;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7d67:
    /* CALL $3b09 */
    /* 06:7d67 */     gb_push16(ctx, 0x7d6a);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7d6a:
    /* LD (HL),B */
    /* 06:7d6a */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x7d6b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7d6b:
    /* RET */
    /* 06:7d6b */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 06:7d6c */
void func_06_7d6c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7d6c: goto loc_7d6c;
        case 0x7d6f: goto loc_7d6f;
        case 0x7d71: goto loc_7d71;
        case 0x7d7c: goto loc_7d7c;
        case 0x7d8a: goto loc_7d8a;
        case 0x7d8d: goto loc_7d8d;
        case 0x7dbb: goto loc_7dbb;
        case 0x7dc0: goto loc_7dc0;
        case 0x7dc3: goto loc_7dc3;
        case 0x7dc6: goto loc_7dc6;
        case 0x7dc9: goto loc_7dc9;
        case 0x7dcc: goto loc_7dcc;
        case 0x7dce: goto loc_7dce;
        case 0x7dcf: goto loc_7dcf;
        default: break;
    }

loc_7d6c:
    /* CALL $0c01 */
    /* 06:7d6c */     gb_push16(ctx, 0x7d6f);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7d6f:
    /* JR NZ,28 */
    /* 06:7d6f */     if (!ctx->f_z) {
        ctx->pc = 0x7d8d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7d71;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7d71:
    /* LD HL,$c480 */
    /* 06:7d71 */     ctx->hl = 0xc480;
    /* ADD HL,BC */
    /* 06:7d74 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$30 */
    /* 06:7d75 */     gb_write8(ctx, ctx->hl, 0x30);
    /* LD A,$10 */
    /* 06:7d77 */     ctx->a = 0x10;
    /* CALL $3ba1 */
    /* 06:7d79 */     gb_push16(ctx, 0x7d7c);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_7d7c:
    /* LD HL,$c320 */
    /* 06:7d7c */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:7d7f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$20 */
    /* 06:7d80 */     gb_write8(ctx, ctx->hl, 0x20);
    /* LD HL,$c310 */
    /* 06:7d82 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 06:7d85 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 06:7d86 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* CALL $3b09 */
    /* 06:7d87 */     gb_push16(ctx, 0x7d8a);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    return;
loc_7d8a:
    /* LD (HL),$03 */
    /* 06:7d8a */     gb_write8(ctx, ctx->hl, 0x03);
    /* RET */
    /* 06:7d8c */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_7d8d:
    /* PUSH AF */
    /* 06:7d8d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* RRA */
    /* 06:7d8e */     gb_rra(ctx);
    /* AND $07 */
    /* 06:7d8f */     gb_and8(ctx, 0x07);
    /* SUB $04 */
    /* 06:7d91 */     gb_sub8(ctx, 0x04);
    /* LD E,A */
    /* 06:7d93 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$98) */
    /* 06:7d94 */     ctx->a = gb_read8(ctx, 0xff98);
    /* SUB E */
    /* 06:7d96 */     gb_sub8(ctx, ctx->e);
    /* LD HL,$c200 */
    /* 06:7d97 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 06:7d9a */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:7d9b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP AF */
    /* 06:7d9c */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RRA */
    /* 06:7d9d */     gb_rra(ctx);
    /* RRA */
    /* 06:7d9e */     gb_rra(ctx);
    /* AND $07 */
    /* 06:7d9f */     gb_and8(ctx, 0x07);
    /* SUB $04 */
    /* 06:7da1 */     gb_sub8(ctx, 0x04);
    /* LD E,A */
    /* 06:7da3 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$99) */
    /* 06:7da4 */     ctx->a = gb_read8(ctx, 0xff99);
    /* SUB E */
    /* 06:7da6 */     gb_sub8(ctx, ctx->e);
    /* LD HL,$c210 */
    /* 06:7da7 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 06:7daa */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:7dab */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$a2) */
    /* 06:7dac */     ctx->a = gb_read8(ctx, 0xffa2);
    /* LD HL,$c310 */
    /* 06:7dae */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 06:7db1 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:7db2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$01 */
    /* 06:7db3 */     ctx->a = 0x01;
    /* LD ($c117),A */
    /* 06:7db5 */     gb_write8(ctx, 0xc117, ctx->a);
    /* CALL $3b1a */
    /* 06:7db8 */     gb_push16(ctx, 0x7dbb);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 256);
    if (ctx->stopped) return;
    return;
loc_7dbb:
    /* LDH A,($FF00+$cc) */
    /* 06:7dbb */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND A */
    /* 06:7dbd */     gb_and8(ctx, ctx->a);
    /* JR Z,15 */
    /* 06:7dbe */     if (ctx->f_z) {
        ctx->pc = 0x7dcf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7dc0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7dc0:
    /* CALL $7dc9 */
    /* 06:7dc0 */     gb_push16(ctx, 0x7dc3);
    ctx->pc = 0x7dc9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7dc3:
    /* CALL $7dc9 */
    /* 06:7dc3 */     gb_push16(ctx, 0x7dc6);
    ctx->pc = 0x7dc9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7dc6:
    /* CALL $7dc9 */
    /* 06:7dc6 */     gb_push16(ctx, 0x7dc9);
    ctx->pc = 0x7dc9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7dc9:
    /* CALL $0c01 */
    /* 06:7dc9 */     gb_push16(ctx, 0x7dcc);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7dcc:
    /* JR Z,1 */
    /* 06:7dcc */     if (ctx->f_z) {
        ctx->pc = 0x7dcf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7dce;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7dce:
    /* DEC (HL) */
    /* 06:7dce */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x7dcf;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7dcf:
    /* RET */
    /* 06:7dcf */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 06:7dd0 */
void func_06_7dd0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7dd0: goto loc_7dd0;
        case 0x7dde: goto loc_7dde;
        case 0x7de1: goto loc_7de1;
        case 0x7de4: goto loc_7de4;
        case 0x7dea: goto loc_7dea;
        case 0x7df0: goto loc_7df0;
        case 0x7df3: goto loc_7df3;
        case 0x7df6: goto loc_7df6;
        case 0x7df8: goto loc_7df8;
        case 0x7e02: goto loc_7e02;
        case 0x7e05: goto loc_7e05;
        case 0x7e99: goto loc_7e99;
        case 0x7e9c: goto loc_7e9c;
        case 0x7e9f: goto loc_7e9f;
        case 0x7ea8: goto loc_7ea8;
        case 0x7ead: goto loc_7ead;
        case 0x7eb7: goto loc_7eb7;
        case 0x7ebf: goto loc_7ebf;
        case 0x7ec7: goto loc_7ec7;
        case 0x7eca: goto loc_7eca;
        case 0x7ece: goto loc_7ece;
        case 0x7ed7: goto loc_7ed7;
        case 0x7ee8: goto loc_7ee8;
        case 0x7eeb: goto loc_7eeb;
        case 0x7efb: goto loc_7efb;
        case 0x7f01: goto loc_7f01;
        default: break;
    }

loc_7dd0:
    /* LD A,H */
    /* 06:7dd0 */     ctx->a = ctx->h;
    /* LD BC,$217c */
    /* 06:7dd1 */     ctx->bc = 0x217c;
    /* LD A,(HL) */
    /* 06:7dd4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD BC,$217e */
    /* 06:7dd5 */     ctx->bc = 0x217e;
    /* LD DE,$7dd0 */
    /* 06:7dd8 */     ctx->de = 0x7dd0;
    /* CALL $3bb7 */
    /* 06:7ddb */     gb_push16(ctx, 0x7dde);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_7dde:
    /* CALL $64c8 */
    /* 06:7dde */     gb_push16(ctx, 0x7de1);
    ctx->pc = 0x64c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7de1:
    /* CALL $64f9 */
    /* 06:7de1 */     gb_push16(ctx, 0x7de4);
    ctx->pc = 0x64f9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7de4:
    /* LD HL,$c2d0 */
    /* 06:7de4 */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 06:7de7 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:7de8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $00 */
    /* 06:7de9 */     gb_push16(ctx, 0x7dea);
    ctx->pc = 0x00;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7dea:
    /* XOR $7d */
    /* 06:7dea */     gb_xor8(ctx, 0x7d);
    /* LD ($cd7e),SP */
    /* 06:7dec */     gb_write16(ctx, 0xcd7e, ctx->sp);
    /* RST $30 */
    /* 06:7def */     gb_push16(ctx, 0x7df0);
    ctx->pc = 0x30;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7df0:
    /* DEC BC */
    /* 06:7df0 */     ctx->bc--;
    /* JR NZ,15 */
    /* 06:7df1 */     if (!ctx->f_z) {
        ctx->pc = 0x7e02;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7df3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7df3:
    /* CALL $3b3b */
    /* 06:7df3 */     gb_push16(ctx, 0x7df6);
    ctx->pc = 0x3b3b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7df6:
    /* JR NC,10 */
    /* 06:7df6 */     if (!ctx->f_c) {
        ctx->pc = 0x7e02;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7df8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7df8:
    /* LD HL,$c2d0 */
    /* 06:7df8 */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 06:7dfb */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 06:7dfc */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c3d0 */
    /* 06:7dfd */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 06:7e00 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 06:7e01 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x7e02;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_7e02:
    /* CALL $3b67 */
    /* 06:7e02 */     gb_push16(ctx, 0x7e05);
    ctx->pc = 0x3b67;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e05:
    /* JP $7e99 */
    /* 06:7e05 */     gb_tick(ctx, 16);
    ctx->pc = 0x7e99; return;
loc_7e99:
    /* CALL $6543 */
    /* 06:7e99 */     gb_push16(ctx, 0x7e9c);
    ctx->pc = 0x6543;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e9c:
    /* CALL $3b1a */
    /* 06:7e9c */     gb_push16(ctx, 0x7e9f);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e9f:
    /* LD HL,$c2a0 */
    /* 06:7e9f */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 06:7ea2 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:7ea3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $03 */
    /* 06:7ea4 */     gb_and8(ctx, 0x03);
    /* JR NZ,15 */
    /* 06:7ea6 */     if (!ctx->f_z) {
        ctx->pc = 0x7eb7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7ea8;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7ea8:
    /* LD A,(HL) */
    /* 06:7ea8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $0c */
    /* 06:7ea9 */     gb_and8(ctx, 0x0c);
    /* JR Z,18 */
    /* 06:7eab */     if (ctx->f_z) {
        ctx->pc = 0x7ebf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7ead;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7ead:
    /* LD HL,$c250 */
    /* 06:7ead */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 06:7eb0 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:7eb1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $f0 */
    /* 06:7eb2 */     gb_xor8(ctx, 0xf0);
    /* LD (HL),A */
    /* 06:7eb4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR 8 */
    /* 06:7eb5 */     gb_tick(ctx, 12);
    ctx->pc = 0x7ebf; return;
loc_7eb7:
    /* LD HL,$c240 */
    /* 06:7eb7 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:7eba */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:7ebb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $f0 */
    /* 06:7ebc */     gb_xor8(ctx, 0xf0);
    /* LD (HL),A */
    /* 06:7ebe */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x7ebf;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7ebf:
    /* LD HL,$c290 */
    /* 06:7ebf */     ctx->hl = 0xc290;
    /* ADD HL,BC */
    /* 06:7ec2 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:7ec3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06:7ec4 */     gb_and8(ctx, ctx->a);
    /* JR NZ,7 */
    /* 06:7ec5 */     if (!ctx->f_z) {
        ctx->pc = 0x7ece;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7ec7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7ec7:
    /* CALL $2804 */
    /* 06:7ec7 */     gb_push16(ctx, 0x7eca);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7eca:
    /* AND $3f */
    /* 06:7eca */     gb_and8(ctx, 0x3f);
    /* JR NZ,45 */
    /* 06:7ecc */     if (!ctx->f_z) {
        ctx->pc = 0x7efb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7ece;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7ece:
    /* XOR A */
    /* 06:7ece */     gb_xor8(ctx, ctx->a);
    /* LD HL,$c250 */
    /* 06:7ecf */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 06:7ed2 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:7ed3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $2804 */
    /* 06:7ed4 */     gb_push16(ctx, 0x7ed7);
    ctx->pc = 0x2804;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7ed7:
    /* AND $03 */
    /* 06:7ed7 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 06:7ed9 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:7eda */     ctx->d = ctx->b;
    /* LD HL,$7e7b */
    /* 06:7edb */     ctx->hl = 0x7e7b;
    /* ADD HL,DE */
    /* 06:7ede */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:7edf */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 06:7ee0 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:7ee3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:7ee4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* AND A */
    /* 06:7ee5 */     gb_and8(ctx, ctx->a);
    /* JR NZ,19 */
    /* 06:7ee6 */     if (!ctx->f_z) {
        ctx->pc = 0x7efb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7ee8;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_7ee8:
    /* CALL $2804 */
    /* 06:7ee8 */     gb_push16(ctx, 0x7eeb);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7eeb:
    /* AND $01 */
    /* 06:7eeb */     gb_and8(ctx, 0x01);
    /* ADD A,$04 */
    /* 06:7eed */     gb_add8(ctx, 0x04);
    /* LD E,A */
    /* 06:7eef */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:7ef0 */     ctx->d = ctx->b;
    /* LD HL,$7e7b */
    /* 06:7ef1 */     ctx->hl = 0x7e7b;
    /* ADD HL,DE */
    /* 06:7ef4 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:7ef5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 06:7ef6 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 06:7ef9 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:7efa */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x7efb;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_7efb:
    /* LD HL,$c290 */
    /* 06:7efb */     ctx->hl = 0xc290;
    /* ADD HL,BC */
    /* 06:7efe */     gb_add16(ctx, ctx->bc);
    /* XOR A */
    /* 06:7eff */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 06:7f00 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x7f01;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7f01:
    /* LD HL,$c440 */
    /* 06:7f01 */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 06:7f04 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:7f05 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC (HL) */
    /* 06:7f06 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RRA */
    /* 06:7f07 */     gb_rra(ctx);
    /* RRA */
    /* 06:7f08 */     gb_rra(ctx);
    /* RRA */
    /* 06:7f09 */     gb_rra(ctx);
    /* RRA */
    /* 06:7f0a */     gb_rra(ctx);
    /* AND $01 */
    /* 06:7f0b */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 06:7f0d */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 06:7e08 */
void func_06_7e08(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7e08: goto loc_7e08;
        case 0x7e0c: goto loc_7e0c;
        case 0x7e0e: goto loc_7e0e;
        case 0x7e18: goto loc_7e18;
        case 0x7e1b: goto loc_7e1b;
        case 0x7e23: goto loc_7e23;
        case 0x7e2f: goto loc_7e2f;
        case 0x7e33: goto loc_7e33;
        case 0x7e38: goto loc_7e38;
        case 0x7e3f: goto loc_7e3f;
        case 0x7e4a: goto loc_7e4a;
        case 0x7e51: goto loc_7e51;
        case 0x7e57: goto loc_7e57;
        case 0x7e68: goto loc_7e68;
        case 0x7f01: goto loc_7f01;
        default: break;
    }

loc_7e08:
    /* LDH A,($FF00+$cc) */
    /* 06:7e08 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $30 */
    /* 06:7e0a */     gb_and8(ctx, 0x30);
    ctx->pc = 0x7e0c;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7e0c:
    /* JR Z,21 */
    /* 06:7e0c */     if (ctx->f_z) {
        ctx->pc = 0x7e23;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e0e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7e0e:
    /* LD HL,$c3d0 */
    /* 06:7e0e */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 06:7e11 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 06:7e12 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 06:7e13 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $08 */
    /* 06:7e14 */     gb_cp8(ctx, 0x08);
    /* JR C,11 */
    /* 06:7e16 */     if (ctx->f_c) {
        ctx->pc = 0x7e23;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7e18;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7e18:
    /* CALL $0bf7 */
    /* 06:7e18 */     gb_push16(ctx, 0x7e1b);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e1b:
    /* LD (HL),$15 */
    /* 06:7e1b */     gb_write8(ctx, ctx->hl, 0x15);
    /* LD HL,$c2d0 */
    /* 06:7e1d */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 06:7e20 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 06:7e21 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 06:7e22 */     gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
loc_7e23:
    /* LD A,$ff */
    /* 06:7e23 */     ctx->a = 0xff;
    /* LDH ($FF00+$9d),A */
    /* 06:7e25 */     gb_write8(ctx, 0xff9d, ctx->a);
    /* LD HL,$c2b0 */
    /* 06:7e27 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:7e2a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:7e2b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06:7e2c */     gb_and8(ctx, ctx->a);
    /* JR NZ,34 */
    /* 06:7e2d */     if (!ctx->f_z) {
        ctx->pc = 0x7e51;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e2f;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_7e2f:
    /* LD HL,$db00 */
    /* 06:7e2f */     ctx->hl = 0xdb00;
    /* LD E,B */
    /* 06:7e32 */     ctx->e = ctx->b;
    ctx->pc = 0x7e33;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7e33:
    /* LD A,(HL) */
    /* 06:7e33 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $04 */
    /* 06:7e34 */     gb_cp8(ctx, 0x04);
    /* JR NZ,18 */
    /* 06:7e36 */     if (!ctx->f_z) {
        ctx->pc = 0x7e4a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7e38:
    /* LD A,($db44) */
    /* 06:7e38 */     ctx->a = gb_read8(ctx, 0xdb44);
    /* CP $02 */
    /* 06:7e3b */     gb_cp8(ctx, 0x02);
    /* JR NC,18 */
    /* 06:7e3d */     if (!ctx->f_c) {
        ctx->pc = 0x7e51;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7e3f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7e3f:
    /* LD (HL),B */
    /* 06:7e3f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c2b0 */
    /* 06:7e40 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:7e43 */     gb_add16(ctx, ctx->bc);
    /* LD A,($db44) */
    /* 06:7e44 */     ctx->a = gb_read8(ctx, 0xdb44);
    /* LD (HL),A */
    /* 06:7e47 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR 7 */
    /* 06:7e48 */     gb_tick(ctx, 12);
    ctx->pc = 0x7e51; return;
loc_7e4a:
    /* INC HL */
    /* 06:7e4a */     ctx->hl++;
    /* INC E */
    /* 06:7e4b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,E */
    /* 06:7e4c */     ctx->a = ctx->e;
    /* CP $02 */
    /* 06:7e4d */     gb_cp8(ctx, 0x02);
    /* JR NZ,-30 */
    /* 06:7e4f */     if (!ctx->f_z) {
        ctx->pc = 0x7e33;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e51;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7e51:
    /* LD A,($c11c) */
    /* 06:7e51 */     ctx->a = gb_read8(ctx, 0xc11c);
    /* CP $00 */
    /* 06:7e54 */     gb_cp8(ctx, 0x00);
    /* RET NZ */
    /* 06:7e56 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7e57;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7e57:
    /* LDH A,($FF00+$ee) */
    /* 06:7e57 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$98),A */
    /* 06:7e59 */     gb_write8(ctx, 0xff98, ctx->a);
    /* LDH A,($FF00+$ef) */
    /* 06:7e5b */     ctx->a = gb_read8(ctx, 0xffef);
    /* LDH ($FF00+$99),A */
    /* 06:7e5d */     gb_write8(ctx, 0xff99, ctx->a);
    /* XOR A */
    /* 06:7e5f */     gb_xor8(ctx, ctx->a);
    /* LD ($c146),A */
    /* 06:7e60 */     gb_write8(ctx, 0xc146, ctx->a);
    /* LDH ($FF00+$a2),A */
    /* 06:7e63 */     gb_write8(ctx, 0xffa2, ctx->a);
    /* CALL $7f01 */
    /* 06:7e65 */     gb_push16(ctx, 0x7e68);
    ctx->pc = 0x7f01;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_7e68:
    /* JP $7f01 */
    /* 06:7e68 */     gb_tick(ctx, 16);
    ctx->pc = 0x7f01; return;
loc_7f01:
    /* LD HL,$c440 */
    /* 06:7f01 */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 06:7f04 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:7f05 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC (HL) */
    /* 06:7f06 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RRA */
    /* 06:7f07 */     gb_rra(ctx);
    /* RRA */
    /* 06:7f08 */     gb_rra(ctx);
    /* RRA */
    /* 06:7f09 */     gb_rra(ctx);
    /* RRA */
    /* 06:7f0a */     gb_rra(ctx);
    /* AND $01 */
    /* 06:7f0b */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 06:7f0d */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 06:7e6b */
void func_06_7e6b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7e6b: goto loc_7e6b;
        case 0x7e8a: goto loc_7e8a;
        case 0x7e8d: goto loc_7e8d;
        case 0x7e90: goto loc_7e90;
        case 0x7e93: goto loc_7e93;
        case 0x7e96: goto loc_7e96;
        case 0x7e99: goto loc_7e99;
        case 0x7e9c: goto loc_7e9c;
        case 0x7e9f: goto loc_7e9f;
        case 0x7ea8: goto loc_7ea8;
        case 0x7ead: goto loc_7ead;
        case 0x7eb7: goto loc_7eb7;
        case 0x7ebf: goto loc_7ebf;
        case 0x7ec7: goto loc_7ec7;
        case 0x7eca: goto loc_7eca;
        case 0x7ece: goto loc_7ece;
        case 0x7ed7: goto loc_7ed7;
        case 0x7ee8: goto loc_7ee8;
        case 0x7eeb: goto loc_7eeb;
        case 0x7efb: goto loc_7efb;
        case 0x7f01: goto loc_7f01;
        default: break;
    }

loc_7e6b:
    /* LD (HL),H */
    /* 06:7e6b */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (BC),A */
    /* 06:7e6c */     gb_write8(ctx, ctx->bc, ctx->a);
    /* HALT */
    /* 06:7e6d */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x7e6e;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x7e6e;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD (BC),A */
    /* 06:7e6e */     gb_write8(ctx, ctx->bc, ctx->a);
    /* HALT */
    /* 06:7e6f */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x7e70;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x7e70;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD (HL+),A */
    /* 06:7e70 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 06:7e70 */     ctx->hl++;
    /* LD (HL),H */
    /* 06:7e71 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (HL+),A */
    /* 06:7e72 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 06:7e72 */     ctx->hl++;
    /* LD B,H */
    /* 06:7e73 */     ctx->b = ctx->h;
    /* LD (BC),A */
    /* 06:7e74 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD B,(HL) */
    /* 06:7e75 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD (BC),A */
    /* 06:7e76 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD B,(HL) */
    /* 06:7e77 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD (HL+),A */
    /* 06:7e78 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 06:7e78 */     ctx->hl++;
    /* LD B,H */
    /* 06:7e79 */     ctx->b = ctx->h;
    /* LD (HL+),A */
    /* 06:7e7a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 06:7e7a */     ctx->hl++;
    /* NOP */
    /* 06:7e7b */     /* NOP */
    /* LD ($00f8),SP */
    /* 06:7e7c */     gb_write16(ctx, 0x00f8, ctx->sp);
    /* LD HL,SP+8 */
    /* 06:7e7f */     gb_ld_hl_sp_n(ctx, 8);
    /* LD DE,$7e6b */
    /* 06:7e81 */     ctx->de = 0x7e6b;
    /* LDH A,($FF00+$f7) */
    /* 06:7e84 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $07 */
    /* 06:7e86 */     gb_cp8(ctx, 0x07);
    /* JR NZ,3 */
    /* 06:7e88 */     if (!ctx->f_z) {
        ctx->pc = 0x7e8d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e8a;
    gb_tick(ctx, 188);
    if (ctx->stopped) return;
loc_7e8a:
    /* LD DE,$7e73 */
    /* 06:7e8a */     ctx->de = 0x7e73;
    ctx->pc = 0x7e8d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7e8d:
    /* CALL $3bb7 */
    /* 06:7e8d */     gb_push16(ctx, 0x7e90);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e90:
    /* CALL $64c8 */
    /* 06:7e90 */     gb_push16(ctx, 0x7e93);
    ctx->pc = 0x64c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e93:
    /* CALL $0c52 */
    /* 06:7e93 */     gb_push16(ctx, 0x7e96);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e96:
    /* CALL $3b30 */
    /* 06:7e96 */     gb_push16(ctx, 0x7e99);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e99:
    /* CALL $6543 */
    /* 06:7e99 */     gb_push16(ctx, 0x7e9c);
    ctx->pc = 0x6543;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e9c:
    /* CALL $3b1a */
    /* 06:7e9c */     gb_push16(ctx, 0x7e9f);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e9f:
    /* LD HL,$c2a0 */
    /* 06:7e9f */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 06:7ea2 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:7ea3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $03 */
    /* 06:7ea4 */     gb_and8(ctx, 0x03);
    /* JR NZ,15 */
    /* 06:7ea6 */     if (!ctx->f_z) {
        ctx->pc = 0x7eb7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7ea8;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7ea8:
    /* LD A,(HL) */
    /* 06:7ea8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $0c */
    /* 06:7ea9 */     gb_and8(ctx, 0x0c);
    /* JR Z,18 */
    /* 06:7eab */     if (ctx->f_z) {
        ctx->pc = 0x7ebf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7ead;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7ead:
    /* LD HL,$c250 */
    /* 06:7ead */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 06:7eb0 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:7eb1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $f0 */
    /* 06:7eb2 */     gb_xor8(ctx, 0xf0);
    /* LD (HL),A */
    /* 06:7eb4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR 8 */
    /* 06:7eb5 */     gb_tick(ctx, 12);
    ctx->pc = 0x7ebf; return;
loc_7eb7:
    /* LD HL,$c240 */
    /* 06:7eb7 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:7eba */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:7ebb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $f0 */
    /* 06:7ebc */     gb_xor8(ctx, 0xf0);
    /* LD (HL),A */
    /* 06:7ebe */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x7ebf;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7ebf:
    /* LD HL,$c290 */
    /* 06:7ebf */     ctx->hl = 0xc290;
    /* ADD HL,BC */
    /* 06:7ec2 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:7ec3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06:7ec4 */     gb_and8(ctx, ctx->a);
    /* JR NZ,7 */
    /* 06:7ec5 */     if (!ctx->f_z) {
        ctx->pc = 0x7ece;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7ec7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7ec7:
    /* CALL $2804 */
    /* 06:7ec7 */     gb_push16(ctx, 0x7eca);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7eca:
    /* AND $3f */
    /* 06:7eca */     gb_and8(ctx, 0x3f);
    /* JR NZ,45 */
    /* 06:7ecc */     if (!ctx->f_z) {
        ctx->pc = 0x7efb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7ece;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7ece:
    /* XOR A */
    /* 06:7ece */     gb_xor8(ctx, ctx->a);
    /* LD HL,$c250 */
    /* 06:7ecf */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 06:7ed2 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:7ed3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $2804 */
    /* 06:7ed4 */     gb_push16(ctx, 0x7ed7);
    ctx->pc = 0x2804;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7ed7:
    /* AND $03 */
    /* 06:7ed7 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 06:7ed9 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:7eda */     ctx->d = ctx->b;
    /* LD HL,$7e7b */
    /* 06:7edb */     ctx->hl = 0x7e7b;
    /* ADD HL,DE */
    /* 06:7ede */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:7edf */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 06:7ee0 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:7ee3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:7ee4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* AND A */
    /* 06:7ee5 */     gb_and8(ctx, ctx->a);
    /* JR NZ,19 */
    /* 06:7ee6 */     if (!ctx->f_z) {
        ctx->pc = 0x7efb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7ee8;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_7ee8:
    /* CALL $2804 */
    /* 06:7ee8 */     gb_push16(ctx, 0x7eeb);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7eeb:
    /* AND $01 */
    /* 06:7eeb */     gb_and8(ctx, 0x01);
    /* ADD A,$04 */
    /* 06:7eed */     gb_add8(ctx, 0x04);
    /* LD E,A */
    /* 06:7eef */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:7ef0 */     ctx->d = ctx->b;
    /* LD HL,$7e7b */
    /* 06:7ef1 */     ctx->hl = 0x7e7b;
    /* ADD HL,DE */
    /* 06:7ef4 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:7ef5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 06:7ef6 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 06:7ef9 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:7efa */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x7efb;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_7efb:
    /* LD HL,$c290 */
    /* 06:7efb */     ctx->hl = 0xc290;
    /* ADD HL,BC */
    /* 06:7efe */     gb_add16(ctx, ctx->bc);
    /* XOR A */
    /* 06:7eff */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 06:7f00 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x7f01;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7f01:
    /* LD HL,$c440 */
    /* 06:7f01 */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 06:7f04 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:7f05 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC (HL) */
    /* 06:7f06 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RRA */
    /* 06:7f07 */     gb_rra(ctx);
    /* RRA */
    /* 06:7f08 */     gb_rra(ctx);
    /* RRA */
    /* 06:7f09 */     gb_rra(ctx);
    /* RRA */
    /* 06:7f0a */     gb_rra(ctx);
    /* AND $01 */
    /* 06:7f0b */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 06:7f0d */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 06cb */
void func_06cb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x06cb: goto loc_06cb;
        case 0x06cc: goto loc_06cc;
        case 0x06d7: goto loc_06d7;
        case 0x06ef: goto loc_06ef;
        case 0x06f2: goto loc_06f2;
        case 0x06f5: goto loc_06f5;
        case 0x06fa: goto loc_06fa;
        case 0x06fe: goto loc_06fe;
        case 0x0700: goto loc_0700;
        case 0x0708: goto loc_0708;
        case 0x070c: goto loc_070c;
        case 0x0712: goto loc_0712;
        case 0x0718: goto loc_0718;
        case 0x0720: goto loc_0720;
        case 0x072a: goto loc_072a;
        case 0x0733: goto loc_0733;
        case 0x0738: goto loc_0738;
        default: break;
    }

loc_06cb:
    /* LD L,L */
    /* 06cb */     ctx->l = ctx->l;
    ctx->pc = 0x6cc;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_06cc:
    /* LD A,($c197) */
    /* 06cc */     ctx->a = gb_read8(ctx, 0xc197);
    /* LD E,A */
    /* 06cf */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 06d0 */     ctx->d = 0x00;
    /* LD HL,$c193 */
    /* 06d2 */     ctx->hl = 0xc193;
    /* ADD HL,DE */
    /* 06d5 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06d6 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x6d7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_06d7:
    /* PUSH AF */
    /* 06d7 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* AND $3f */
    /* 06d8 */     gb_and8(ctx, 0x3f);
    /* LD D,A */
    /* 06da */     ctx->d = ctx->a;
    /* LD E,$00 */
    /* 06db */     ctx->e = 0x00;
    /* POP AF */
    /* 06dd */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* SWAP r */
    /* 06de */     ctx->a = gb_swap(ctx, ctx->a);
    /* RRA */
    /* 06e0 */     gb_rra(ctx);
    /* RRA */
    /* 06e1 */     gb_rra(ctx);
    /* AND $03 */
    /* 06e2 */     gb_and8(ctx, 0x03);
    /* LD C,A */
    /* 06e4 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 06e5 */     ctx->b = 0x00;
    /* LD HL,$2e66 */
    /* 06e7 */     ctx->hl = 0x2e66;
    /* ADD HL,BC */
    /* 06ea */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06eb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06ec */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 06ed */     if (ctx->f_z) {
        ctx->pc = 0x6f2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6ef;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
loc_06ef:
    /* CALL $0b07 */
    /* 06ef */     gb_push16(ctx, 0x6f2);
    ctx->pc = 0xb07;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_06f2:
    /* LD ($2100),A */
    /* 06f2 */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x6f5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_06f5:
    /* LDH A,($FF00+$93) */
    /* 06f5 */     ctx->a = gb_read8(ctx, 0xff93);
    /* LD C,A */
    /* 06f7 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 06f8 */     ctx->b = 0x00;
    ctx->pc = 0x6fa;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_06fa:
    /* SLA r */
    /* 06fa */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 06fc */     ctx->b = gb_rl(ctx, ctx->b);
    ctx->pc = 0x6fe;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_06fe:
    /* SLA r */
    /* 06fe */     ctx->c = gb_sla(ctx, ctx->c);
    ctx->pc = 0x700;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0700:
    /* RL r */
    /* 0700 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0702 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0704 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0706 */     ctx->c = gb_sla(ctx, ctx->c);
    ctx->pc = 0x708;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_0708:
    /* RL r */
    /* 0708 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 070a */     ctx->c = gb_sla(ctx, ctx->c);
    ctx->pc = 0x70c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_070c:
    /* RL r */
    /* 070c */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 070e */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0710 */     ctx->b = gb_rl(ctx, ctx->b);
    ctx->pc = 0x712;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0712:
    /* LD HL,$4000 */
    /* 0712 */     ctx->hl = 0x4000;
    /* ADD HL,BC */
    /* 0715 */     gb_add16(ctx, ctx->bc);
    /* ADD HL,DE */
    /* 0716 */     gb_add16(ctx, ctx->de);
    /* PUSH HL */
    /* 0717 */     gb_push16(ctx, ctx->hl);
    ctx->pc = 0x718;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_0718:
    /* LD A,($c197) */
    /* 0718 */     ctx->a = gb_read8(ctx, 0xc197);
    /* LD D,A */
    /* 071b */     ctx->d = ctx->a;
    /* LD HL,$8400 */
    /* 071c */     ctx->hl = 0x8400;
    /* ADD HL,BC */
    /* 071f */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x720;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_0720:
    /* ADD HL,DE */
    /* 0720 */     gb_add16(ctx, ctx->de);
    /* LD E,L */
    /* 0721 */     ctx->e = ctx->l;
    /* LD D,H */
    /* 0722 */     ctx->d = ctx->h;
    /* POP HL */
    /* 0723 */     ctx->hl = gb_pop16(ctx);
    /* LD BC,$0040 */
    /* 0724 */     ctx->bc = 0x0040;
    /* CALL $290b */
    /* 0727 */     gb_push16(ctx, 0x72a);
    ctx->pc = 0x290b;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_072a:
    /* LDH A,($FF00+$93) */
    /* 072a */     ctx->a = gb_read8(ctx, 0xff93);
    /* INC A */
    /* 072c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$93),A */
    /* 072d */     gb_write8(ctx, 0xff93, ctx->a);
    /* CP $04 */
    /* 072f */     gb_cp8(ctx, 0x04);
    /* JR NZ,5 */
    /* 0731 */     if (!ctx->f_z) {
        ctx->pc = 0x738;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x733;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_0733:
    /* XOR A */
    /* 0733 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$91),A */
    /* 0734 */     gb_write8(ctx, 0xff91, ctx->a);
    /* LDH ($FF00+$93),A */
    /* 0736 */     gb_write8(ctx, 0xff93, ctx->a);
    ctx->pc = 0x738;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0738:
    /* RET */
    /* 0738 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 06cd */
void func_06cd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x06cd: goto loc_06cd;
        case 0x06d7: goto loc_06d7;
        case 0x06ef: goto loc_06ef;
        case 0x06f2: goto loc_06f2;
        case 0x06f5: goto loc_06f5;
        case 0x06fa: goto loc_06fa;
        case 0x06fe: goto loc_06fe;
        case 0x0700: goto loc_0700;
        case 0x0708: goto loc_0708;
        case 0x070c: goto loc_070c;
        case 0x0712: goto loc_0712;
        case 0x0718: goto loc_0718;
        case 0x0720: goto loc_0720;
        case 0x072a: goto loc_072a;
        case 0x0733: goto loc_0733;
        case 0x0738: goto loc_0738;
        default: break;
    }

loc_06cd:
    /* SUB A */
    /* 06cd */     gb_sub8(ctx, ctx->a);
    /* POP BC */
    /* 06ce */     ctx->bc = gb_pop16(ctx);
    /* LD E,A */
    /* 06cf */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 06d0 */     ctx->d = 0x00;
    /* LD HL,$c193 */
    /* 06d2 */     ctx->hl = 0xc193;
    /* ADD HL,DE */
    /* 06d5 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06d6 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x6d7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_06d7:
    /* PUSH AF */
    /* 06d7 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* AND $3f */
    /* 06d8 */     gb_and8(ctx, 0x3f);
    /* LD D,A */
    /* 06da */     ctx->d = ctx->a;
    /* LD E,$00 */
    /* 06db */     ctx->e = 0x00;
    /* POP AF */
    /* 06dd */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* SWAP r */
    /* 06de */     ctx->a = gb_swap(ctx, ctx->a);
    /* RRA */
    /* 06e0 */     gb_rra(ctx);
    /* RRA */
    /* 06e1 */     gb_rra(ctx);
    /* AND $03 */
    /* 06e2 */     gb_and8(ctx, 0x03);
    /* LD C,A */
    /* 06e4 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 06e5 */     ctx->b = 0x00;
    /* LD HL,$2e66 */
    /* 06e7 */     ctx->hl = 0x2e66;
    /* ADD HL,BC */
    /* 06ea */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06eb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06ec */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 06ed */     if (ctx->f_z) {
        ctx->pc = 0x6f2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6ef;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
loc_06ef:
    /* CALL $0b07 */
    /* 06ef */     gb_push16(ctx, 0x6f2);
    ctx->pc = 0xb07;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_06f2:
    /* LD ($2100),A */
    /* 06f2 */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x6f5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_06f5:
    /* LDH A,($FF00+$93) */
    /* 06f5 */     ctx->a = gb_read8(ctx, 0xff93);
    /* LD C,A */
    /* 06f7 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 06f8 */     ctx->b = 0x00;
    ctx->pc = 0x6fa;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_06fa:
    /* SLA r */
    /* 06fa */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 06fc */     ctx->b = gb_rl(ctx, ctx->b);
    ctx->pc = 0x6fe;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_06fe:
    /* SLA r */
    /* 06fe */     ctx->c = gb_sla(ctx, ctx->c);
    ctx->pc = 0x700;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0700:
    /* RL r */
    /* 0700 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0702 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0704 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0706 */     ctx->c = gb_sla(ctx, ctx->c);
    ctx->pc = 0x708;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_0708:
    /* RL r */
    /* 0708 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 070a */     ctx->c = gb_sla(ctx, ctx->c);
    ctx->pc = 0x70c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_070c:
    /* RL r */
    /* 070c */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 070e */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0710 */     ctx->b = gb_rl(ctx, ctx->b);
    ctx->pc = 0x712;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0712:
    /* LD HL,$4000 */
    /* 0712 */     ctx->hl = 0x4000;
    /* ADD HL,BC */
    /* 0715 */     gb_add16(ctx, ctx->bc);
    /* ADD HL,DE */
    /* 0716 */     gb_add16(ctx, ctx->de);
    /* PUSH HL */
    /* 0717 */     gb_push16(ctx, ctx->hl);
    ctx->pc = 0x718;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_0718:
    /* LD A,($c197) */
    /* 0718 */     ctx->a = gb_read8(ctx, 0xc197);
    /* LD D,A */
    /* 071b */     ctx->d = ctx->a;
    /* LD HL,$8400 */
    /* 071c */     ctx->hl = 0x8400;
    /* ADD HL,BC */
    /* 071f */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x720;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_0720:
    /* ADD HL,DE */
    /* 0720 */     gb_add16(ctx, ctx->de);
    /* LD E,L */
    /* 0721 */     ctx->e = ctx->l;
    /* LD D,H */
    /* 0722 */     ctx->d = ctx->h;
    /* POP HL */
    /* 0723 */     ctx->hl = gb_pop16(ctx);
    /* LD BC,$0040 */
    /* 0724 */     ctx->bc = 0x0040;
    /* CALL $290b */
    /* 0727 */     gb_push16(ctx, 0x72a);
    ctx->pc = 0x290b;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_072a:
    /* LDH A,($FF00+$93) */
    /* 072a */     ctx->a = gb_read8(ctx, 0xff93);
    /* INC A */
    /* 072c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$93),A */
    /* 072d */     gb_write8(ctx, 0xff93, ctx->a);
    /* CP $04 */
    /* 072f */     gb_cp8(ctx, 0x04);
    /* JR NZ,5 */
    /* 0731 */     if (!ctx->f_z) {
        ctx->pc = 0x738;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x733;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_0733:
    /* XOR A */
    /* 0733 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$91),A */
    /* 0734 */     gb_write8(ctx, 0xff91, ctx->a);
    /* LDH ($FF00+$93),A */
    /* 0736 */     gb_write8(ctx, 0xff93, ctx->a);
    ctx->pc = 0x738;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0738:
    /* RET */
    /* 0738 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 06f6 */
void func_06f6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x06f6: goto loc_06f6;
        case 0x06fa: goto loc_06fa;
        case 0x06fe: goto loc_06fe;
        case 0x0700: goto loc_0700;
        case 0x0708: goto loc_0708;
        case 0x070c: goto loc_070c;
        case 0x0712: goto loc_0712;
        case 0x0718: goto loc_0718;
        case 0x0720: goto loc_0720;
        case 0x072a: goto loc_072a;
        case 0x0733: goto loc_0733;
        case 0x0738: goto loc_0738;
        default: break;
    }

loc_06f6:
    /* SUB E */
    /* 06f6 */     gb_sub8(ctx, ctx->e);
    /* LD C,A */
    /* 06f7 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 06f8 */     ctx->b = 0x00;
    ctx->pc = 0x6fa;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_06fa:
    /* SLA r */
    /* 06fa */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 06fc */     ctx->b = gb_rl(ctx, ctx->b);
    ctx->pc = 0x6fe;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_06fe:
    /* SLA r */
    /* 06fe */     ctx->c = gb_sla(ctx, ctx->c);
    ctx->pc = 0x700;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0700:
    /* RL r */
    /* 0700 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0702 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0704 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0706 */     ctx->c = gb_sla(ctx, ctx->c);
    ctx->pc = 0x708;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_0708:
    /* RL r */
    /* 0708 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 070a */     ctx->c = gb_sla(ctx, ctx->c);
    ctx->pc = 0x70c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_070c:
    /* RL r */
    /* 070c */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 070e */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0710 */     ctx->b = gb_rl(ctx, ctx->b);
    ctx->pc = 0x712;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0712:
    /* LD HL,$4000 */
    /* 0712 */     ctx->hl = 0x4000;
    /* ADD HL,BC */
    /* 0715 */     gb_add16(ctx, ctx->bc);
    /* ADD HL,DE */
    /* 0716 */     gb_add16(ctx, ctx->de);
    /* PUSH HL */
    /* 0717 */     gb_push16(ctx, ctx->hl);
    ctx->pc = 0x718;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_0718:
    /* LD A,($c197) */
    /* 0718 */     ctx->a = gb_read8(ctx, 0xc197);
    /* LD D,A */
    /* 071b */     ctx->d = ctx->a;
    /* LD HL,$8400 */
    /* 071c */     ctx->hl = 0x8400;
    /* ADD HL,BC */
    /* 071f */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x720;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_0720:
    /* ADD HL,DE */
    /* 0720 */     gb_add16(ctx, ctx->de);
    /* LD E,L */
    /* 0721 */     ctx->e = ctx->l;
    /* LD D,H */
    /* 0722 */     ctx->d = ctx->h;
    /* POP HL */
    /* 0723 */     ctx->hl = gb_pop16(ctx);
    /* LD BC,$0040 */
    /* 0724 */     ctx->bc = 0x0040;
    /* CALL $290b */
    /* 0727 */     gb_push16(ctx, 0x72a);
    ctx->pc = 0x290b;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_072a:
    /* LDH A,($FF00+$93) */
    /* 072a */     ctx->a = gb_read8(ctx, 0xff93);
    /* INC A */
    /* 072c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$93),A */
    /* 072d */     gb_write8(ctx, 0xff93, ctx->a);
    /* CP $04 */
    /* 072f */     gb_cp8(ctx, 0x04);
    /* JR NZ,5 */
    /* 0731 */     if (!ctx->f_z) {
        ctx->pc = 0x738;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x733;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_0733:
    /* XOR A */
    /* 0733 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$91),A */
    /* 0734 */     gb_write8(ctx, 0xff91, ctx->a);
    /* LDH ($FF00+$93),A */
    /* 0736 */     gb_write8(ctx, 0xff93, ctx->a);
    ctx->pc = 0x738;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0738:
    /* RET */
    /* 0738 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 0707 */
void func_0707(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0707: goto loc_0707;
        case 0x070c: goto loc_070c;
        case 0x0712: goto loc_0712;
        case 0x0718: goto loc_0718;
        case 0x0720: goto loc_0720;
        case 0x072a: goto loc_072a;
        case 0x0733: goto loc_0733;
        case 0x0738: goto loc_0738;
        default: break;
    }

loc_0707:
    /* LD HL,$10cb */
    /* 0707 */     ctx->hl = 0x10cb;
    /* SLA r */
    /* 070a */     ctx->c = gb_sla(ctx, ctx->c);
    ctx->pc = 0x70c;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_070c:
    /* RL r */
    /* 070c */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 070e */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0710 */     ctx->b = gb_rl(ctx, ctx->b);
    ctx->pc = 0x712;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0712:
    /* LD HL,$4000 */
    /* 0712 */     ctx->hl = 0x4000;
    /* ADD HL,BC */
    /* 0715 */     gb_add16(ctx, ctx->bc);
    /* ADD HL,DE */
    /* 0716 */     gb_add16(ctx, ctx->de);
    /* PUSH HL */
    /* 0717 */     gb_push16(ctx, ctx->hl);
    ctx->pc = 0x718;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_0718:
    /* LD A,($c197) */
    /* 0718 */     ctx->a = gb_read8(ctx, 0xc197);
    /* LD D,A */
    /* 071b */     ctx->d = ctx->a;
    /* LD HL,$8400 */
    /* 071c */     ctx->hl = 0x8400;
    /* ADD HL,BC */
    /* 071f */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x720;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_0720:
    /* ADD HL,DE */
    /* 0720 */     gb_add16(ctx, ctx->de);
    /* LD E,L */
    /* 0721 */     ctx->e = ctx->l;
    /* LD D,H */
    /* 0722 */     ctx->d = ctx->h;
    /* POP HL */
    /* 0723 */     ctx->hl = gb_pop16(ctx);
    /* LD BC,$0040 */
    /* 0724 */     ctx->bc = 0x0040;
    /* CALL $290b */
    /* 0727 */     gb_push16(ctx, 0x72a);
    ctx->pc = 0x290b;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_072a:
    /* LDH A,($FF00+$93) */
    /* 072a */     ctx->a = gb_read8(ctx, 0xff93);
    /* INC A */
    /* 072c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$93),A */
    /* 072d */     gb_write8(ctx, 0xff93, ctx->a);
    /* CP $04 */
    /* 072f */     gb_cp8(ctx, 0x04);
    /* JR NZ,5 */
    /* 0731 */     if (!ctx->f_z) {
        ctx->pc = 0x738;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x733;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_0733:
    /* XOR A */
    /* 0733 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$91),A */
    /* 0734 */     gb_write8(ctx, 0xff91, ctx->a);
    /* LDH ($FF00+$93),A */
    /* 0736 */     gb_write8(ctx, 0xff93, ctx->a);
    ctx->pc = 0x738;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0738:
    /* RET */
    /* 0738 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 0711 */
void func_0711(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0711: goto loc_0711;
        case 0x0718: goto loc_0718;
        case 0x0720: goto loc_0720;
        case 0x072a: goto loc_072a;
        case 0x0733: goto loc_0733;
        case 0x0738: goto loc_0738;
        default: break;
    }

loc_0711:
    /* STOP */
    /* 0711 */     gb_stop(ctx);
    /* NOP */
    /* 0713 */     /* NOP */
    /* LD B,B */
    /* 0714 */     ctx->b = ctx->b;
    /* ADD HL,BC */
    /* 0715 */     gb_add16(ctx, ctx->bc);
    /* ADD HL,DE */
    /* 0716 */     gb_add16(ctx, ctx->de);
    /* PUSH HL */
    /* 0717 */     gb_push16(ctx, ctx->hl);
    ctx->pc = 0x718;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_0718:
    /* LD A,($c197) */
    /* 0718 */     ctx->a = gb_read8(ctx, 0xc197);
    /* LD D,A */
    /* 071b */     ctx->d = ctx->a;
    /* LD HL,$8400 */
    /* 071c */     ctx->hl = 0x8400;
    /* ADD HL,BC */
    /* 071f */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x720;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_0720:
    /* ADD HL,DE */
    /* 0720 */     gb_add16(ctx, ctx->de);
    /* LD E,L */
    /* 0721 */     ctx->e = ctx->l;
    /* LD D,H */
    /* 0722 */     ctx->d = ctx->h;
    /* POP HL */
    /* 0723 */     ctx->hl = gb_pop16(ctx);
    /* LD BC,$0040 */
    /* 0724 */     ctx->bc = 0x0040;
    /* CALL $290b */
    /* 0727 */     gb_push16(ctx, 0x72a);
    ctx->pc = 0x290b;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_072a:
    /* LDH A,($FF00+$93) */
    /* 072a */     ctx->a = gb_read8(ctx, 0xff93);
    /* INC A */
    /* 072c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$93),A */
    /* 072d */     gb_write8(ctx, 0xff93, ctx->a);
    /* CP $04 */
    /* 072f */     gb_cp8(ctx, 0x04);
    /* JR NZ,5 */
    /* 0731 */     if (!ctx->f_z) {
        ctx->pc = 0x738;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x733;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_0733:
    /* XOR A */
    /* 0733 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$91),A */
    /* 0734 */     gb_write8(ctx, 0xff91, ctx->a);
    /* LDH ($FF00+$93),A */
    /* 0736 */     gb_write8(ctx, 0xff93, ctx->a);
    ctx->pc = 0x738;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0738:
    /* RET */
    /* 0738 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 071e */
void func_071e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x071e: goto loc_071e;
        case 0x0720: goto loc_0720;
        case 0x072a: goto loc_072a;
        case 0x0733: goto loc_0733;
        case 0x0738: goto loc_0738;
        default: break;
    }

loc_071e:
    /* ADD A,H */
    /* 071e */     gb_add8(ctx, ctx->h);
    /* ADD HL,BC */
    /* 071f */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x720;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0720:
    /* ADD HL,DE */
    /* 0720 */     gb_add16(ctx, ctx->de);
    /* LD E,L */
    /* 0721 */     ctx->e = ctx->l;
    /* LD D,H */
    /* 0722 */     ctx->d = ctx->h;
    /* POP HL */
    /* 0723 */     ctx->hl = gb_pop16(ctx);
    /* LD BC,$0040 */
    /* 0724 */     ctx->bc = 0x0040;
    /* CALL $290b */
    /* 0727 */     gb_push16(ctx, 0x72a);
    ctx->pc = 0x290b;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_072a:
    /* LDH A,($FF00+$93) */
    /* 072a */     ctx->a = gb_read8(ctx, 0xff93);
    /* INC A */
    /* 072c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$93),A */
    /* 072d */     gb_write8(ctx, 0xff93, ctx->a);
    /* CP $04 */
    /* 072f */     gb_cp8(ctx, 0x04);
    /* JR NZ,5 */
    /* 0731 */     if (!ctx->f_z) {
        ctx->pc = 0x738;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x733;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_0733:
    /* XOR A */
    /* 0733 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$91),A */
    /* 0734 */     gb_write8(ctx, 0xff91, ctx->a);
    /* LDH ($FF00+$93),A */
    /* 0736 */     gb_write8(ctx, 0xff93, ctx->a);
    ctx->pc = 0x738;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0738:
    /* RET */
    /* 0738 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 0728 */
void func_0728(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0728: goto loc_0728;
        case 0x072a: goto loc_072a;
        case 0x0733: goto loc_0733;
        case 0x0738: goto loc_0738;
        default: break;
    }

loc_0728:
    /* DEC BC */
    /* 0728 */     ctx->bc--;
    /* ADD HL,HL */
    /* 0729 */     gb_add16(ctx, ctx->hl);
    ctx->pc = 0x72a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_072a:
    /* LDH A,($FF00+$93) */
    /* 072a */     ctx->a = gb_read8(ctx, 0xff93);
    /* INC A */
    /* 072c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$93),A */
    /* 072d */     gb_write8(ctx, 0xff93, ctx->a);
    /* CP $04 */
    /* 072f */     gb_cp8(ctx, 0x04);
    /* JR NZ,5 */
    /* 0731 */     if (!ctx->f_z) {
        ctx->pc = 0x738;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x733;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_0733:
    /* XOR A */
    /* 0733 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$91),A */
    /* 0734 */     gb_write8(ctx, 0xff91, ctx->a);
    /* LDH ($FF00+$93),A */
    /* 0736 */     gb_write8(ctx, 0xff93, ctx->a);
    ctx->pc = 0x738;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0738:
    /* RET */
    /* 0738 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 0730 */
void func_0730(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0730: goto loc_0730;
        case 0x0733: goto loc_0733;
        case 0x0738: goto loc_0738;
        default: break;
    }

loc_0730:
    /* INC B */
    /* 0730 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,5 */
    /* 0731 */     if (!ctx->f_z) {
        ctx->pc = 0x738;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x733;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0733:
    /* XOR A */
    /* 0733 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$91),A */
    /* 0734 */     gb_write8(ctx, 0xff91, ctx->a);
    /* LDH ($FF00+$93),A */
    /* 0736 */     gb_write8(ctx, 0xff93, ctx->a);
    ctx->pc = 0x738;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0738:
    /* RET */
    /* 0738 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 073a */
void func_073a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x073a: goto loc_073a;
        case 0x075c: goto loc_075c;
        case 0x075f: goto loc_075f;
        case 0x0780: goto loc_0780;
        case 0x0798: goto loc_0798;
        case 0x07a3: goto loc_07a3;
        case 0x07aa: goto loc_07aa;
        default: break;
    }

loc_073a:
    /* DEC C */
    /* 073a */     ctx->c = gb_dec8(ctx, ctx->c);
    /* POP BC */
    /* 073b */     ctx->bc = gb_pop16(ctx);
    /* LD E,A */
    /* 073c */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 073d */     ctx->d = 0x00;
    /* LD HL,$c193 */
    /* 073f */     ctx->hl = 0xc193;
    /* ADD HL,DE */
    /* 0742 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 0743 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 0744 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* AND $3f */
    /* 0745 */     gb_and8(ctx, 0x3f);
    /* LD D,A */
    /* 0747 */     ctx->d = ctx->a;
    /* LD E,$00 */
    /* 0748 */     ctx->e = 0x00;
    /* POP AF */
    /* 074a */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* SWAP r */
    /* 074b */     ctx->a = gb_swap(ctx, ctx->a);
    /* RRA */
    /* 074d */     gb_rra(ctx);
    /* RRA */
    /* 074e */     gb_rra(ctx);
    /* AND $03 */
    /* 074f */     gb_and8(ctx, 0x03);
    /* LD C,A */
    /* 0751 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 0752 */     ctx->b = 0x00;
    /* LD HL,$2e66 */
    /* 0754 */     ctx->hl = 0x2e66;
    /* ADD HL,BC */
    /* 0757 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 0758 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 0759 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 075a */     if (ctx->f_z) {
        ctx->pc = 0x75f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75c;
    gb_tick(ctx, 180);
    if (ctx->stopped) return;
loc_075c:
    /* CALL $0b07 */
    /* 075c */     gb_push16(ctx, 0x75f);
    ctx->pc = 0xb07;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_075f:
    /* LD ($2100),A */
    /* 075f */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD A,($c10f) */
    /* 0762 */     ctx->a = gb_read8(ctx, 0xc10f);
    /* LD C,A */
    /* 0765 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 0766 */     ctx->b = 0x00;
    /* SLA r */
    /* 0768 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 076a */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 076c */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 076e */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0770 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0772 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0774 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0776 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0778 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 077a */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 077c */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 077e */     ctx->b = gb_rl(ctx, ctx->b);
    ctx->pc = 0x780;
    gb_tick(ctx, 140);
    if (ctx->stopped) return;
loc_0780:
    /* LD HL,$4000 */
    /* 0780 */     ctx->hl = 0x4000;
    /* ADD HL,BC */
    /* 0783 */     gb_add16(ctx, ctx->bc);
    /* ADD HL,DE */
    /* 0784 */     gb_add16(ctx, ctx->de);
    /* PUSH HL */
    /* 0785 */     gb_push16(ctx, ctx->hl);
    /* LD A,($c10d) */
    /* 0786 */     ctx->a = gb_read8(ctx, 0xc10d);
    /* LD D,A */
    /* 0789 */     ctx->d = ctx->a;
    /* LD HL,$8400 */
    /* 078a */     ctx->hl = 0x8400;
    /* ADD HL,BC */
    /* 078d */     gb_add16(ctx, ctx->bc);
    /* ADD HL,DE */
    /* 078e */     gb_add16(ctx, ctx->de);
    /* LD E,L */
    /* 078f */     ctx->e = ctx->l;
    /* LD D,H */
    /* 0790 */     ctx->d = ctx->h;
    /* POP HL */
    /* 0791 */     ctx->hl = gb_pop16(ctx);
    /* LD BC,$0040 */
    /* 0792 */     ctx->bc = 0x0040;
    /* CALL $290b */
    /* 0795 */     gb_push16(ctx, 0x798);
    ctx->pc = 0x290b;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
    return;
loc_0798:
    /* LD A,($c10f) */
    /* 0798 */     ctx->a = gb_read8(ctx, 0xc10f);
    /* INC A */
    /* 079b */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($c10f),A */
    /* 079c */     gb_write8(ctx, 0xc10f, ctx->a);
    /* CP $04 */
    /* 079f */     gb_cp8(ctx, 0x04);
    /* JR NZ,7 */
    /* 07a1 */     if (!ctx->f_z) {
        ctx->pc = 0x7aa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a3;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_07a3:
    /* XOR A */
    /* 07a3 */     gb_xor8(ctx, ctx->a);
    /* LD ($c10e),A */
    /* 07a4 */     gb_write8(ctx, 0xc10e, ctx->a);
    /* LD ($c10f),A */
    /* 07a7 */     gb_write8(ctx, 0xc10f, ctx->a);
    ctx->pc = 0x7aa;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_07aa:
    /* RET */
    /* 07aa */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 073e */
void func_073e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x073e: goto loc_073e;
        case 0x075c: goto loc_075c;
        case 0x075f: goto loc_075f;
        case 0x0780: goto loc_0780;
        case 0x0798: goto loc_0798;
        case 0x07a3: goto loc_07a3;
        case 0x07aa: goto loc_07aa;
        default: break;
    }

loc_073e:
    /* NOP */
    /* 073e */     /* NOP */
    /* LD HL,$c193 */
    /* 073f */     ctx->hl = 0xc193;
    /* ADD HL,DE */
    /* 0742 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 0743 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 0744 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* AND $3f */
    /* 0745 */     gb_and8(ctx, 0x3f);
    /* LD D,A */
    /* 0747 */     ctx->d = ctx->a;
    /* LD E,$00 */
    /* 0748 */     ctx->e = 0x00;
    /* POP AF */
    /* 074a */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* SWAP r */
    /* 074b */     ctx->a = gb_swap(ctx, ctx->a);
    /* RRA */
    /* 074d */     gb_rra(ctx);
    /* RRA */
    /* 074e */     gb_rra(ctx);
    /* AND $03 */
    /* 074f */     gb_and8(ctx, 0x03);
    /* LD C,A */
    /* 0751 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 0752 */     ctx->b = 0x00;
    /* LD HL,$2e66 */
    /* 0754 */     ctx->hl = 0x2e66;
    /* ADD HL,BC */
    /* 0757 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 0758 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 0759 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 075a */     if (ctx->f_z) {
        ctx->pc = 0x75f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75c;
    gb_tick(ctx, 156);
    if (ctx->stopped) return;
loc_075c:
    /* CALL $0b07 */
    /* 075c */     gb_push16(ctx, 0x75f);
    ctx->pc = 0xb07;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_075f:
    /* LD ($2100),A */
    /* 075f */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD A,($c10f) */
    /* 0762 */     ctx->a = gb_read8(ctx, 0xc10f);
    /* LD C,A */
    /* 0765 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 0766 */     ctx->b = 0x00;
    /* SLA r */
    /* 0768 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 076a */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 076c */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 076e */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0770 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0772 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0774 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 0776 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 0778 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 077a */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 077c */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 077e */     ctx->b = gb_rl(ctx, ctx->b);
    ctx->pc = 0x780;
    gb_tick(ctx, 140);
    if (ctx->stopped) return;
loc_0780:
    /* LD HL,$4000 */
    /* 0780 */     ctx->hl = 0x4000;
    /* ADD HL,BC */
    /* 0783 */     gb_add16(ctx, ctx->bc);
    /* ADD HL,DE */
    /* 0784 */     gb_add16(ctx, ctx->de);
    /* PUSH HL */
    /* 0785 */     gb_push16(ctx, ctx->hl);
    /* LD A,($c10d) */
    /* 0786 */     ctx->a = gb_read8(ctx, 0xc10d);
    /* LD D,A */
    /* 0789 */     ctx->d = ctx->a;
    /* LD HL,$8400 */
    /* 078a */     ctx->hl = 0x8400;
    /* ADD HL,BC */
    /* 078d */     gb_add16(ctx, ctx->bc);
    /* ADD HL,DE */
    /* 078e */     gb_add16(ctx, ctx->de);
    /* LD E,L */
    /* 078f */     ctx->e = ctx->l;
    /* LD D,H */
    /* 0790 */     ctx->d = ctx->h;
    /* POP HL */
    /* 0791 */     ctx->hl = gb_pop16(ctx);
    /* LD BC,$0040 */
    /* 0792 */     ctx->bc = 0x0040;
    /* CALL $290b */
    /* 0795 */     gb_push16(ctx, 0x798);
    ctx->pc = 0x290b;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
    return;
loc_0798:
    /* LD A,($c10f) */
    /* 0798 */     ctx->a = gb_read8(ctx, 0xc10f);
    /* INC A */
    /* 079b */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($c10f),A */
    /* 079c */     gb_write8(ctx, 0xc10f, ctx->a);
    /* CP $04 */
    /* 079f */     gb_cp8(ctx, 0x04);
    /* JR NZ,7 */
    /* 07a1 */     if (!ctx->f_z) {
        ctx->pc = 0x7aa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a3;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_07a3:
    /* XOR A */
    /* 07a3 */     gb_xor8(ctx, ctx->a);
    /* LD ($c10e),A */
    /* 07a4 */     gb_write8(ctx, 0xc10e, ctx->a);
    /* LD ($c10f),A */
    /* 07a7 */     gb_write8(ctx, 0xc10f, ctx->a);
    ctx->pc = 0x7aa;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_07aa:
    /* RET */
    /* 07aa */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 07:4046 */
void func_07_4046(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4046: goto loc_4046;
        case 0x406c: goto loc_406c;
        case 0x406f: goto loc_406f;
        case 0x4072: goto loc_4072;
        case 0x4075: goto loc_4075;
        case 0x407d: goto loc_407d;
        case 0x408a: goto loc_408a;
        case 0x408d: goto loc_408d;
        case 0x409b: goto loc_409b;
        case 0x40a6: goto loc_40a6;
        case 0x40b4: goto loc_40b4;
        case 0x40c1: goto loc_40c1;
        case 0x40c4: goto loc_40c4;
        case 0x40c7: goto loc_40c7;
        case 0x40ca: goto loc_40ca;
        case 0x40de: goto loc_40de;
        case 0x40e0: goto loc_40e0;
        case 0x40e3: goto loc_40e3;
        case 0x40e9: goto loc_40e9;
        case 0x40ed: goto loc_40ed;
        case 0x40f4: goto loc_40f4;
        case 0x40f9: goto loc_40f9;
        case 0x40fc: goto loc_40fc;
        case 0x40ff: goto loc_40ff;
        case 0x4112: goto loc_4112;
        case 0x4122: goto loc_4122;
        case 0x4125: goto loc_4125;
        case 0x4128: goto loc_4128;
        case 0x4137: goto loc_4137;
        case 0x413a: goto loc_413a;
        case 0x413b: goto loc_413b;
        case 0x4140: goto loc_4140;
        case 0x4147: goto loc_4147;
        case 0x414d: goto loc_414d;
        case 0x414e: goto loc_414e;
        case 0x4154: goto loc_4154;
        case 0x415a: goto loc_415a;
        case 0x415f: goto loc_415f;
        case 0x4166: goto loc_4166;
        case 0x4181: goto loc_4181;
        case 0x4198: goto loc_4198;
        case 0x419d: goto loc_419d;
        case 0x419e: goto loc_419e;
        case 0x41b8: goto loc_41b8;
        default: break;
    }

loc_4046:
    /* LDH A,($FF00+$ee) */
    /* 07:4046 */     ctx->a = gb_read8(ctx, 0xffee);
    /* RRA */
    /* 07:4048 */     gb_rra(ctx);
    /* RRA */
    /* 07:4049 */     gb_rra(ctx);
    /* RRA */
    /* 07:404a */     gb_rra(ctx);
    /* RRA */
    /* 07:404b */     gb_rra(ctx);
    /* AND $01 */
    /* 07:404c */     gb_and8(ctx, 0x01);
    /* LD HL,$c440 */
    /* 07:404e */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 07:4051 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 07:4052 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2c0 */
    /* 07:4053 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 07:4056 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$ec) */
    /* 07:4057 */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB (HL) */
    /* 07:4059 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ec),A */
    /* 07:405a */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD HL,$c440 */
    /* 07:405c */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 07:405f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:4060 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$f1),A */
    /* 07:4061 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$4012 */
    /* 07:4063 */     ctx->de = 0x4012;
    /* LD A,($dba5) */
    /* 07:4066 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 07:4069 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 07:406a */     if (ctx->f_z) {
        ctx->pc = 0x406f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x406c;
    gb_tick(ctx, 196);
    if (ctx->stopped) return;
loc_406c:
    /* LD DE,$401a */
    /* 07:406c */     ctx->de = 0x401a;
    ctx->pc = 0x406f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_406f:
    /* CALL $3bb7 */
    /* 07:406f */     gb_push16(ctx, 0x4072);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4072:
    /* CALL $3d81 */
    /* 07:4072 */     gb_push16(ctx, 0x4075);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4075:
    /* LD HL,$c2c0 */
    /* 07:4075 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 07:4078 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:4079 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 07:407a */     gb_and8(ctx, ctx->a);
    /* JR Z,13 */
    /* 07:407b */     if (ctx->f_z) {
        ctx->pc = 0x408a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x407d;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_407d:
    /* LD HL,$c3b0 */
    /* 07:407d */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 07:4080 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:4081 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$f1),A */
    /* 07:4082 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$400a */
    /* 07:4084 */     ctx->de = 0x400a;
    /* CALL $3bb7 */
    /* 07:4087 */     gb_push16(ctx, 0x408a);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_408a:
    /* CALL $7dd2 */
    /* 07:408a */     gb_push16(ctx, 0x408d);
    ctx->pc = 0x7dd2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_408d:
    /* LD HL,$c360 */
    /* 07:408d */     ctx->hl = 0xc360;
    /* ADD HL,BC */
    /* 07:4090 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$04 */
    /* 07:4091 */     gb_write8(ctx, ctx->hl, 0x04);
    /* LD HL,$c420 */
    /* 07:4093 */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 07:4096 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:4097 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 07:4098 */     gb_and8(ctx, ctx->a);
    /* JR Z,38 */
    /* 07:4099 */     if (ctx->f_z) {
        ctx->pc = 0x40c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x409b;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_409b:
    /* LD (HL),B */
    /* 07:409b */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c440 */
    /* 07:409c */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 07:409f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:40a0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $01 */
    /* 07:40a1 */     gb_xor8(ctx, 0x01);
    /* CALL $3b03 */
    /* 07:40a3 */     gb_push16(ctx, 0x40a6);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_40a6:
    /* LD HL,$c3a0 */
    /* 07:40a6 */     ctx->hl = 0xc3a0;
    /* ADD HL,BC */
    /* 07:40a9 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$05 */
    /* 07:40aa */     gb_write8(ctx, ctx->hl, 0x05);
    /* LD HL,$fff4 */
    /* 07:40ac */     ctx->hl = 0xfff4;
    /* LD (HL),$05 */
    /* 07:40af */     gb_write8(ctx, ctx->hl, 0x05);
    /* CALL $0bfc */
    /* 07:40b1 */     gb_push16(ctx, 0x40b4);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_40b4:
    /* LD (HL),$1f */
    /* 07:40b4 */     gb_write8(ctx, ctx->hl, 0x1f);
    /* LD HL,$c340 */
    /* 07:40b6 */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 07:40b9 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:40ba */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,$02 */
    /* 07:40bb */     gb_add8(ctx, 0x02);
    /* LD (HL),A */
    /* 07:40bd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $4198 */
    /* 07:40be */     gb_tick(ctx, 16);
    ctx->pc = 0x4198; return;
loc_40c1:
    /* CALL $0c52 */
    /* 07:40c1 */     gb_push16(ctx, 0x40c4);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_40c4:
    /* CALL $3b30 */
    /* 07:40c4 */     gb_push16(ctx, 0x40c7);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_40c7:
    /* LDH A,($FF00+$f0) */
    /* 07:40c7 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 07:40c9 */     gb_push16(ctx, 0x40ca);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_40ca:
    /* SUB $40 */
    /* 07:40ca */     gb_sub8(ctx, 0x40);
    /* CP C */
    /* 07:40cc */     gb_cp8(ctx, ctx->c);
    /* LD B,C */
    /* 07:40cd */     ctx->b = ctx->c;
    /* STOP */
    /* 07:40ce */     gb_stop(ctx);
    /* NOP */
    /* 07:40d0 */     /* NOP */
    /* NOP */
    /* 07:40d1 */     /* NOP */
    /* NOP */
    /* 07:40d2 */     /* NOP */
    /* NOP */
    /* 07:40d3 */     /* NOP */
    /* LDH A,($FF00+$10) */
    /* 07:40d4 */     ctx->a = gb_read8(ctx, 0xff10);
    /* LD HL,$c2c0 */
    /* 07:40d6 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 07:40d9 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 07:40da */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $0c01 */
    /* 07:40db */     gb_push16(ctx, 0x40de);
    ctx->pc = 0xc01;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_40de:
    /* JR NZ,72 */
    /* 07:40de */     if (!ctx->f_z) {
        ctx->pc = 0x4128;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x40e0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_40e0:
    /* CALL $7ea9 */
    /* 07:40e0 */     gb_push16(ctx, 0x40e3);
    ctx->pc = 0x7ea9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_40e3:
    /* ADD A,$08 */
    /* 07:40e3 */     gb_add8(ctx, 0x08);
    /* CP $10 */
    /* 07:40e5 */     gb_cp8(ctx, 0x10);
    /* JR C,16 */
    /* 07:40e7 */     if (ctx->f_c) {
        ctx->pc = 0x40f9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x40e9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_40e9:
    /* PUSH DE */
    /* 07:40e9 */     gb_push16(ctx, ctx->de);
    /* CALL $7e99 */
    /* 07:40ea */     gb_push16(ctx, 0x40ed);
    ctx->pc = 0x7e99;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_40ed:
    /* ADD A,$08 */
    /* 07:40ed */     gb_add8(ctx, 0x08);
    /* POP DE */
    /* 07:40ef */     ctx->de = gb_pop16(ctx);
    /* CP $10 */
    /* 07:40f0 */     gb_cp8(ctx, 0x10);
    /* JR NC,52 */
    /* 07:40f2 */     if (!ctx->f_c) {
        ctx->pc = 0x4128;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x40f4;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_40f4:
    /* LD A,E */
    /* 07:40f4 */     ctx->a = ctx->e;
    /* CP $02 */
    /* 07:40f5 */     gb_cp8(ctx, 0x02);
    /* JR Z,47 */
    /* 07:40f7 */     if (ctx->f_z) {
        ctx->pc = 0x4128;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x40f9;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_40f9:
    /* CALL $3b09 */
    /* 07:40f9 */     gb_push16(ctx, 0x40fc);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_40fc:
    /* CALL $7eb9 */
    /* 07:40fc */     gb_push16(ctx, 0x40ff);
    ctx->pc = 0x7eb9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_40ff:
    /* LD D,B */
    /* 07:40ff */     ctx->d = ctx->b;
    /* LD HL,$40ce */
    /* 07:4100 */     ctx->hl = 0x40ce;
    /* ADD HL,DE */
    /* 07:4103 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:4104 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 07:4105 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 07:4108 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 07:4109 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$40d2 */
    /* 07:410a */     ctx->hl = 0x40d2;
    /* ADD HL,DE */
    /* 07:410d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:410e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $4005 */
    /* 07:410f */     gb_push16(ctx, 0x4112);
    ctx->pc = 0x4005;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
    return;
loc_4112:
    /* LD (HL),A */
    /* 07:4112 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c340 */
    /* 07:4113 */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 07:4116 */     gb_add16(ctx, ctx->bc);
    /* RES n,(HL) */
    /* 07:4117 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 7));
    /* LD HL,$c350 */
    /* 07:4119 */     ctx->hl = 0xc350;
    /* ADD HL,BC */
    /* 07:411c */     gb_add16(ctx, ctx->bc);
    /* RES n,(HL) */
    /* 07:411d */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 2));
    /* CALL $3ae1 */
    /* 07:411f */     gb_push16(ctx, 0x4122);
    ctx->pc = 0x3ae1;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_4122:
    /* CALL $0c01 */
    /* 07:4122 */     gb_push16(ctx, 0x4125);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4125:
    /* LD (HL),$30 */
    /* 07:4125 */     gb_write8(ctx, ctx->hl, 0x30);
    /* RET */
    /* 07:4127 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_4128:
    /* LD HL,$c340 */
    /* 07:4128 */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 07:412b */     gb_add16(ctx, ctx->bc);
    /* SET n,(HL) */
    /* 07:412c */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 7));
    /* LD HL,$c350 */
    /* 07:412e */     ctx->hl = 0xc350;
    /* ADD HL,BC */
    /* 07:4131 */     gb_add16(ctx, ctx->bc);
    /* SET n,(HL) */
    /* 07:4132 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 2));
    /* CALL $3ae1 */
    /* 07:4134 */     gb_push16(ctx, 0x4137);
    ctx->pc = 0x3ae1;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_4137:
    /* CALL $3b51 */
    /* 07:4137 */     gb_push16(ctx, 0x413a);
    ctx->pc = 0x3b51;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_413a:
    /* RET NC */
    /* 07:413a */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x413b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_413b:
    /* LD A,($c19b) */
    /* 07:413b */     ctx->a = gb_read8(ctx, 0xc19b);
    /* AND A */
    /* 07:413e */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 07:413f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4140;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4140:
    /* LD A,($db00) */
    /* 07:4140 */     ctx->a = gb_read8(ctx, 0xdb00);
    /* CP $03 */
    /* 07:4143 */     gb_cp8(ctx, 0x03);
    /* JR NZ,7 */
    /* 07:4145 */     if (!ctx->f_z) {
        ctx->pc = 0x414e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4147;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4147:
    /* LDH A,($FF00+$cc) */
    /* 07:4147 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $20 */
    /* 07:4149 */     gb_and8(ctx, 0x20);
    /* JR NZ,13 */
    /* 07:414b */     if (!ctx->f_z) {
        ctx->pc = 0x415a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x414d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_414d:
    /* RET */
    /* 07:414d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_414e:
    /* LD A,($db01) */
    /* 07:414e */     ctx->a = gb_read8(ctx, 0xdb01);
    /* CP $03 */
    /* 07:4151 */     gb_cp8(ctx, 0x03);
    /* RET NZ */
    /* 07:4153 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4154;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4154:
    /* LDH A,($FF00+$cc) */
    /* 07:4154 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $10 */
    /* 07:4156 */     gb_and8(ctx, 0x10);
    /* JR Z,94 */
    /* 07:4158 */     if (ctx->f_z) {
        ctx->pc = 0x41b8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x415a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_415a:
    /* LD A,($c3cf) */
    /* 07:415a */     ctx->a = gb_read8(ctx, 0xc3cf);
    /* AND A */
    /* 07:415d */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 07:415e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x415f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_415f:
    /* INC A */
    /* 07:415f */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($c3cf),A */
    /* 07:4160 */     gb_write8(ctx, 0xc3cf, ctx->a);
    /* CALL $3b09 */
    /* 07:4163 */     gb_push16(ctx, 0x4166);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4166:
    /* LD (HL),$02 */
    /* 07:4166 */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD HL,$c280 */
    /* 07:4168 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 07:416b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$07 */
    /* 07:416c */     gb_write8(ctx, ctx->hl, 0x07);
    /* LD HL,$c390 */
    /* 07:416e */     ctx->hl = 0xc390;
    /* ADD HL,BC */
    /* 07:4171 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$01 */
    /* 07:4172 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c490 */
    /* 07:4174 */     ctx->hl = 0xc490;
    /* ADD HL,BC */
    /* 07:4177 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 07:4178 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LDH A,($FF00+$9e) */
    /* 07:4179 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD ($c15d),A */
    /* 07:417b */     gb_write8(ctx, 0xc15d, ctx->a);
    /* CALL $0c01 */
    /* 07:417e */     gb_push16(ctx, 0x4181);
    ctx->pc = 0xc01;
    gb_tick(ctx, 156);
    if (ctx->stopped) return;
    return;
loc_4181:
    /* LD (HL),$02 */
    /* 07:4181 */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD HL,$fff3 */
    /* 07:4183 */     ctx->hl = 0xfff3;
    /* LD (HL),$02 */
    /* 07:4186 */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD HL,$c3a0 */
    /* 07:4188 */     ctx->hl = 0xc3a0;
    /* ADD HL,BC */
    /* 07:418b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$05 */
    /* 07:418c */     gb_write8(ctx, ctx->hl, 0x05);
    /* LD HL,$c440 */
    /* 07:418e */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 07:4191 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:4192 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $01 */
    /* 07:4193 */     gb_xor8(ctx, 0x01);
    /* CALL $3b03 */
    /* 07:4195 */     gb_push16(ctx, 0x4198);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
    return;
loc_4198:
    /* LD A,$bb */
    /* 07:4198 */     ctx->a = 0xbb;
    /* CALL $3b7d */
    /* 07:419a */     gb_push16(ctx, 0x419d);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_419d:
    /* RET C */
    /* 07:419d */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x419e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_419e:
    /* LDH A,($FF00+$d7) */
    /* 07:419e */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c200 */
    /* 07:41a0 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 07:41a3 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 07:41a4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 07:41a5 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 07:41a7 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 07:41aa */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 07:41ab */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2b0 */
    /* 07:41ac */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 07:41af */     gb_add16(ctx, ctx->de);
    /* LD (HL),$02 */
    /* 07:41b0 */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD HL,$c2e0 */
    /* 07:41b2 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 07:41b5 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$40 */
    /* 07:41b6 */     gb_write8(ctx, ctx->hl, 0x40);
    ctx->pc = 0x41b8;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
loc_41b8:
    /* RET */
    /* 07:41b8 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 07:41b9 */
void func_07_41b9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x41b9: goto loc_41b9;
        case 0x41bc: goto loc_41bc;
        case 0x41be: goto loc_41be;
        case 0x41c1: goto loc_41c1;
        case 0x41c6: goto loc_41c6;
        case 0x41c8: goto loc_41c8;
        case 0x41cb: goto loc_41cb;
        case 0x41ce: goto loc_41ce;
        case 0x41d6: goto loc_41d6;
        default: break;
    }

loc_41b9:
    /* CALL $0c01 */
    /* 07:41b9 */     gb_push16(ctx, 0x41bc);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_41bc:
    /* JR NZ,10 */
    /* 07:41bc */     if (!ctx->f_z) {
        ctx->pc = 0x41c8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41be;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_41be:
    /* CALL $0c01 */
    /* 07:41be */     gb_push16(ctx, 0x41c1);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_41c1:
    /* LD (HL),$20 */
    /* 07:41c1 */     gb_write8(ctx, ctx->hl, 0x20);
    /* CALL $3b09 */
    /* 07:41c3 */     gb_push16(ctx, 0x41c6);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_41c6:
    /* LD (HL),B */
    /* 07:41c6 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 07:41c7 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_41c8:
    /* CALL $7e46 */
    /* 07:41c8 */     gb_push16(ctx, 0x41cb);
    ctx->pc = 0x7e46;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_41cb:
    /* CALL $3b1a */
    /* 07:41cb */     gb_push16(ctx, 0x41ce);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_41ce:
    /* LD HL,$c2a0 */
    /* 07:41ce */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 07:41d1 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:41d2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 07:41d3 */     gb_and8(ctx, ctx->a);
    /* JR NZ,-24 */
    /* 07:41d4 */     if (!ctx->f_z) {
        ctx->pc = 0x41be;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41d6;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_41d6:
    /* LD HL,$c2c0 */
    /* 07:41d6 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 07:41d9 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$04 */
    /* 07:41da */     gb_write8(ctx, ctx->hl, 0x04);
    /* LDH A,($FF00+$e7) */
    /* 07:41dc */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 07:41de */     gb_rra(ctx);
    /* RRA */
    /* 07:41df */     gb_rra(ctx);
    /* RRA */
    /* 07:41e0 */     gb_rra(ctx);
    /* AND $01 */
    /* 07:41e1 */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 07:41e3 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 07:41ee */
void func_07_41ee(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x41ee: goto loc_41ee;
        case 0x41f6: goto loc_41f6;
        case 0x41f9: goto loc_41f9;
        case 0x41fc: goto loc_41fc;
        case 0x4206: goto loc_4206;
        case 0x4209: goto loc_4209;
        case 0x420c: goto loc_420c;
        case 0x420f: goto loc_420f;
        case 0x4212: goto loc_4212;
        case 0x4214: goto loc_4214;
        case 0x4217: goto loc_4217;
        case 0x4232: goto loc_4232;
        case 0x4233: goto loc_4233;
        default: break;
    }

loc_41ee:
    /* LDH A,($FF00+$f4) */
    /* 07:41ee */     ctx->a = gb_read8(ctx, 0xfff4);
    /* LD DE,$400a */
    /* 07:41f0 */     ctx->de = 0x400a;
    /* CALL $3bb7 */
    /* 07:41f3 */     gb_push16(ctx, 0x41f6);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_41f6:
    /* CALL $7dd2 */
    /* 07:41f6 */     gb_push16(ctx, 0x41f9);
    ctx->pc = 0x7dd2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_41f9:
    /* CALL $7dff */
    /* 07:41f9 */     gb_push16(ctx, 0x41fc);
    ctx->pc = 0x7dff;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_41fc:
    /* LDH A,($FF00+$e7) */
    /* 07:41fc */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 07:41fe */     gb_rra(ctx);
    /* RRA */
    /* 07:41ff */     gb_rra(ctx);
    /* RRA */
    /* 07:4200 */     gb_rra(ctx);
    /* AND $01 */
    /* 07:4201 */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 07:4203 */     gb_push16(ctx, 0x4206);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4206:
    /* CALL $7e46 */
    /* 07:4206 */     gb_push16(ctx, 0x4209);
    ctx->pc = 0x7e46;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4209:
    /* CALL $3b1a */
    /* 07:4209 */     gb_push16(ctx, 0x420c);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_420c:
    /* CALL $3b30 */
    /* 07:420c */     gb_push16(ctx, 0x420f);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_420f:
    /* CALL $0c01 */
    /* 07:420f */     gb_push16(ctx, 0x4212);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4212:
    /* JR NZ,31 */
    /* 07:4212 */     if (!ctx->f_z) {
        ctx->pc = 0x4233;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4214;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4214:
    /* CALL $2804 */
    /* 07:4214 */     gb_push16(ctx, 0x4217);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4217:
    /* AND $1f */
    /* 07:4217 */     gb_and8(ctx, 0x1f);
    /* ADD A,$20 */
    /* 07:4219 */     gb_add8(ctx, 0x20);
    /* LD (HL),A */
    /* 07:421b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* AND $07 */
    /* 07:421c */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 07:421e */     ctx->e = ctx->a;
    /* LD D,B */
    /* 07:421f */     ctx->d = ctx->b;
    /* LD HL,$41e8 */
    /* 07:4220 */     ctx->hl = 0x41e8;
    /* ADD HL,DE */
    /* 07:4223 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:4224 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 07:4225 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 07:4228 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 07:4229 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$41e6 */
    /* 07:422a */     ctx->hl = 0x41e6;
    /* ADD HL,DE */
    /* 07:422d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:422e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $4005 */
    /* 07:422f */     gb_push16(ctx, 0x4232);
    ctx->pc = 0x4005;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
    return;
loc_4232:
    /* LD (HL),A */
    /* 07:4232 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x4233;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4233:
    /* RET */
    /* 07:4233 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 07:42f3 */
void func_07_42f3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x42f3: goto loc_42f3;
        case 0x42f8: goto loc_42f8;
        case 0x4300: goto loc_4300;
        case 0x4306: goto loc_4306;
        case 0x4309: goto loc_4309;
        case 0x430c: goto loc_430c;
        case 0x4328: goto loc_4328;
        case 0x432b: goto loc_432b;
        case 0x4338: goto loc_4338;
        case 0x433d: goto loc_433d;
        case 0x4342: goto loc_4342;
        default: break;
    }

loc_42f3:
    /* BIT 7,A */
    /* 07:42f3 */     gb_bit(ctx, 7, ctx->a);
    /* JP NZ,$4328 */
    /* 07:42f5 */     if (!ctx->f_z) {
        ctx->pc = 0x4328;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x42f8;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_42f8:
    /* LD A,($db0e) */
    /* 07:42f8 */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $0d */
    /* 07:42fb */     gb_cp8(ctx, 0x0d);
    /* JP C,$4328 */
    /* 07:42fd */     if (ctx->f_c) {
        ctx->pc = 0x4328;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4300;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4300:
    /* LDH A,($FF00+$f0) */
    /* 07:4300 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* CP $02 */
    /* 07:4302 */     gb_cp8(ctx, 0x02);
    /* JR C,3 */
    /* 07:4304 */     if (ctx->f_c) {
        ctx->pc = 0x4309;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4306;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4306:
    /* CALL $434e */
    /* 07:4306 */     gb_push16(ctx, 0x4309);
    ctx->pc = 0x434e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4309:
    /* LDH A,($FF00+$f0) */
    /* 07:4309 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 07:430b */     gb_push16(ctx, 0x430c);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_430c:
    /* DEC (HL) */
    /* 07:430c */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD B,E */
    /* 07:430d */     ctx->b = ctx->e;
    /* LD D,(HL) */
    /* 07:430e */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD B,E */
    /* 07:430f */     ctx->b = ctx->e;
    /* LD (HL),E */
    /* 07:4310 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD B,E */
    /* 07:4311 */     ctx->b = ctx->e;
    /* LD (HL),A */
    /* 07:4312 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD B,E */
    /* 07:4313 */     ctx->b = ctx->e;
    /* ADD A,D */
    /* 07:4314 */     gb_add8(ctx, ctx->d);
    /* LD B,E */
    /* 07:4315 */     ctx->b = ctx->e;
    /* ADC A,H */
    /* 07:4316 */     gb_adc8(ctx, ctx->h);
    /* LD B,E */
    /* 07:4317 */     ctx->b = ctx->e;
    /* ADD HL,BC */
    /* 07:4318 */     gb_add16(ctx, ctx->bc);
    /* LD B,L */
    /* 07:4319 */     ctx->b = ctx->l;
    /* XOR L */
    /* 07:431a */     gb_xor8(ctx, ctx->l);
    /* LD B,E */
    /* 07:431b */     ctx->b = ctx->e;
    /* PUSH BC */
    /* 07:431c */     gb_push16(ctx, ctx->bc);
    /* LD B,E */
    /* 07:431d */     ctx->b = ctx->e;
    /* LD A,(DE) */
    /* 07:431e */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD B,H */
    /* 07:431f */     ctx->b = ctx->h;
    /* LD D,H */
    /* 07:4320 */     ctx->d = ctx->h;
    /* LD B,H */
    /* 07:4321 */     ctx->b = ctx->h;
    /* LD D,H */
    /* 07:4322 */     ctx->d = ctx->h;
    /* LD B,H */
    /* 07:4323 */     ctx->b = ctx->h;
    /* LD (HL),L */
    /* 07:4324 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* LD B,H */
    /* 07:4325 */     ctx->b = ctx->h;
    /* SBC A,C */
    /* 07:4326 */     gb_sbc8(ctx, ctx->c);
    /* LD B,H */
    /* 07:4327 */     ctx->b = ctx->h;
    ctx->pc = 0x4328;
    gb_tick(ctx, 156);
    if (ctx->stopped) return;
loc_4328:
    /* LDH A,($FF00+$f0) */
    /* 07:4328 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 07:432a */     gb_push16(ctx, 0x432b);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_432b:
    /* OR B */
    /* 07:432b */     gb_or8(ctx, ctx->b);
    /* LD B,H */
    /* 07:432c */     ctx->b = ctx->h;
    /* ADD SP,68 */
    /* 07:432d */     gb_add_sp(ctx, 68);
    /* ADD HL,BC */
    /* 07:432f */     gb_add16(ctx, ctx->bc);
    /* LD B,L */
    /* 07:4330 */     ctx->b = ctx->l;
    /* SCF */
    /* 07:4331 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* LD B,L */
    /* 07:4332 */     ctx->b = ctx->l;
    /* ADC A,E */
    /* 07:4333 */     gb_adc8(ctx, ctx->e);
    /* LD B,L */
    /* 07:4334 */     ctx->b = ctx->l;
    /* LD HL,$c3a0 */
    /* 07:4335 */     ctx->hl = 0xc3a0;
    ctx->pc = 0x4338;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_4338:
    /* LD A,(HL+) */
    /* 07:4338 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 07:4338 */     ctx->hl++;
    /* CP $fa */
    /* 07:4339 */     gb_cp8(ctx, 0xfa);
    /* JR Z,5 */
    /* 07:433b */     if (ctx->f_z) {
        ctx->pc = 0x4342;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x433d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_433d:
    /* LD A,L */
    /* 07:433d */     ctx->a = ctx->l;
    /* AND $0f */
    /* 07:433e */     gb_and8(ctx, 0x0f);
    /* JR NZ,-10 */
    /* 07:4340 */     if (!ctx->f_z) {
        ctx->pc = 0x4338;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4342;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4342:
    /* LD A,L */
    /* 07:4342 */     ctx->a = ctx->l;
    /* DEC A */
    /* 07:4343 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* AND $0f */
    /* 07:4344 */     gb_and8(ctx, 0x0f);
    /* LD HL,$c390 */
    /* 07:4346 */     ctx->hl = 0xc390;
    /* ADD HL,BC */
    /* 07:4349 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 07:434a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $3b09 */
    /* 07:434b */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 07:4356 */
void func_07_4356(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4356: goto loc_4356;
        case 0x4359: goto loc_4359;
        case 0x435c: goto loc_435c;
        case 0x4363: goto loc_4363;
        case 0x4366: goto loc_4366;
        case 0x436b: goto loc_436b;
        case 0x4370: goto loc_4370;
        case 0x44dc: goto loc_44dc;
        case 0x44e3: goto loc_44e3;
        case 0x44e4: goto loc_44e4;
        default: break;
    }

loc_4356:
    /* CALL $7d7f */
    /* 07:4356 */     gb_push16(ctx, 0x4359);
    ctx->pc = 0x7d7f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4359:
    /* JP NC,$44dc */
    /* 07:4359 */     if (!ctx->f_c) {
        ctx->pc = 0x44dc;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x435c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_435c:
    /* LDH A,($FF00+$9d) */
    /* 07:435c */     ctx->a = gb_read8(ctx, 0xff9d);
    /* CP $06 */
    /* 07:435e */     gb_cp8(ctx, 0x06);
    /* JP NZ,$44dc */
    /* 07:4360 */     if (!ctx->f_z) {
        ctx->pc = 0x44dc;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4363;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4363:
    /* CALL $434e */
    /* 07:4363 */     gb_push16(ctx, 0x4366);
    ctx->pc = 0x434e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4366:
    /* LD A,$02 */
    /* 07:4366 */     ctx->a = 0x02;
    /* CALL $3b03 */
    /* 07:4368 */     gb_push16(ctx, 0x436b);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_436b:
    /* LD A,$25 */
    /* 07:436b */     ctx->a = 0x25;
    /* CALL $236a */
    /* 07:436d */     gb_push16(ctx, 0x4370);
    ctx->pc = 0x236a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4370:
    /* JP $3b09 */
    /* 07:4370 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_44dc:
    /* LDH A,($FF00+$e7) */
    /* 07:44dc */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $30 */
    /* 07:44de */     gb_and8(ctx, 0x30);
    /* LD E,B */
    /* 07:44e0 */     ctx->e = ctx->b;
    /* JR Z,1 */
    /* 07:44e1 */     if (ctx->f_z) {
        ctx->pc = 0x44e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x44e3;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_44e3:
    /* INC E */
    /* 07:44e3 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x44e4;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_44e4:
    /* LD A,E */
    /* 07:44e4 */     ctx->a = ctx->e;
    /* JP $3b03 */
    /* 07:44e5 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 07:4376 */
void func_07_4376(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4376: goto loc_4376;
        case 0x437f: goto loc_437f;
        case 0x44dc: goto loc_44dc;
        case 0x44e3: goto loc_44e3;
        case 0x44e4: goto loc_44e4;
        default: break;
    }

loc_4376:
    /* OR $cd */
    /* 07:4376 */     gb_or8(ctx, 0xcd);
    /* LD BC,$360c */
    /* 07:4378 */     ctx->bc = 0x360c;
    /* LD B,B */
    /* 07:437b */     ctx->b = ctx->b;
    /* CALL $3b09 */
    /* 07:437c */     gb_push16(ctx, 0x437f);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_437f:
    /* JP $44dc */
    /* 07:437f */     gb_tick(ctx, 16);
    ctx->pc = 0x44dc; return;
loc_44dc:
    /* LDH A,($FF00+$e7) */
    /* 07:44dc */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $30 */
    /* 07:44de */     gb_and8(ctx, 0x30);
    /* LD E,B */
    /* 07:44e0 */     ctx->e = ctx->b;
    /* JR Z,1 */
    /* 07:44e1 */     if (ctx->f_z) {
        ctx->pc = 0x44e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x44e3;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_44e3:
    /* INC E */
    /* 07:44e3 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x44e4;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_44e4:
    /* LD A,E */
    /* 07:44e4 */     ctx->a = ctx->e;
    /* JP $3b03 */
    /* 07:44e5 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 07:4382 */
void func_07_4382(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4382: goto loc_4382;
        case 0x4385: goto loc_4385;
        case 0x4388: goto loc_4388;
        case 0x4389: goto loc_4389;
        default: break;
    }

loc_4382:
    /* CALL $44dc */
    /* 07:4382 */     gb_push16(ctx, 0x4385);
    ctx->pc = 0x44dc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4385:
    /* CALL $0c01 */
    /* 07:4385 */     gb_push16(ctx, 0x4388);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4388:
    /* RET NZ */
    /* 07:4388 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4389;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4389:
    /* JP $3b09 */
    /* 07:4389 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 07:438c */
void func_07_438c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x438c: goto loc_438c;
        case 0x438f: goto loc_438f;
        case 0x439e: goto loc_439e;
        case 0x43a8: goto loc_43a8;
        default: break;
    }

loc_438c:
    /* CALL $44dc */
    /* 07:438c */     gb_push16(ctx, 0x438f);
    ctx->pc = 0x44dc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_438f:
    /* LD HL,$c390 */
    /* 07:438f */     ctx->hl = 0xc390;
    /* ADD HL,BC */
    /* 07:4392 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 07:4393 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,$00 */
    /* 07:4394 */     ctx->d = 0x00;
    /* LD HL,$c200 */
    /* 07:4396 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 07:4399 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:439a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $2a */
    /* 07:439b */     gb_cp8(ctx, 0x2a);
    /* RET NZ */
    /* 07:439d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x439e;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_439e:
    /* LD A,$08 */
    /* 07:439e */     ctx->a = 0x08;
    /* LD HL,$c290 */
    /* 07:43a0 */     ctx->hl = 0xc290;
    /* ADD HL,DE */
    /* 07:43a3 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 07:43a4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $0c01 */
    /* 07:43a5 */     gb_push16(ctx, 0x43a8);
    ctx->pc = 0xc01;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_43a8:
    /* LD (HL),$c0 */
    /* 07:43a8 */     gb_write8(ctx, ctx->hl, 0xc0);
    /* JP $3b09 */
    /* 07:43aa */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 07:43ad */
void func_07_43ad(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x43ad: goto loc_43ad;
        case 0x43b2: goto loc_43b2;
        case 0x43c2: goto loc_43c2;
        default: break;
    }

loc_43ad:
    /* LDH A,($FF00+$e7) */
    /* 07:43ad */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 07:43af */     gb_and8(ctx, 0x07);
    /* RET NZ */
    /* 07:43b1 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x43b2;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_43b2:
    /* LD HL,$c390 */
    /* 07:43b2 */     ctx->hl = 0xc390;
    /* ADD HL,BC */
    /* 07:43b5 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 07:43b6 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,$00 */
    /* 07:43b7 */     ctx->d = 0x00;
    /* LD HL,$c210 */
    /* 07:43b9 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 07:43bc */     gb_add16(ctx, ctx->de);
    /* DEC (HL) */
    /* 07:43bd */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 07:43be */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $50 */
    /* 07:43bf */     gb_cp8(ctx, 0x50);
    /* RET NC */
    /* 07:43c1 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x43c2;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_43c2:
    /* JP $3b09 */
    /* 07:43c2 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 07:43c5 */
void func_07_43c5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x43c5: goto loc_43c5;
        case 0x43d2: goto loc_43d2;
        case 0x43d7: goto loc_43d7;
        case 0x43dc: goto loc_43dc;
        case 0x43eb: goto loc_43eb;
        case 0x43f0: goto loc_43f0;
        case 0x43f5: goto loc_43f5;
        case 0x43f8: goto loc_43f8;
        default: break;
    }

loc_43c5:
    /* LD HL,$c390 */
    /* 07:43c5 */     ctx->hl = 0xc390;
    /* ADD HL,BC */
    /* 07:43c8 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 07:43c9 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,$00 */
    /* 07:43ca */     ctx->d = 0x00;
    /* LDH A,($FF00+$e7) */
    /* 07:43cc */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 07:43ce */     gb_and8(ctx, 0x07);
    /* JR NZ,5 */
    /* 07:43d0 */     if (!ctx->f_z) {
        ctx->pc = 0x43d7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43d2;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_43d2:
    /* LD HL,$c200 */
    /* 07:43d2 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 07:43d5 */     gb_add16(ctx, ctx->de);
    /* INC (HL) */
    /* 07:43d6 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x43d7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_43d7:
    /* LDH A,($FF00+$e7) */
    /* 07:43d7 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $01 */
    /* 07:43d9 */     gb_and8(ctx, 0x01);
    /* RET NZ */
    /* 07:43db */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x43dc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_43dc:
    /* LD HL,$c210 */
    /* 07:43dc */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 07:43df */     gb_add16(ctx, ctx->de);
    /* DEC (HL) */
    /* 07:43e0 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD E,(HL) */
    /* 07:43e1 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD HL,$c210 */
    /* 07:43e2 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 07:43e5 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:43e6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,$02 */
    /* 07:43e7 */     gb_add8(ctx, 0x02);
    /* CP E */
    /* 07:43e9 */     gb_cp8(ctx, ctx->e);
    /* RET C */
    /* 07:43ea */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x43eb;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_43eb:
    /* LD A,$24 */
    /* 07:43eb */     ctx->a = 0x24;
    /* CALL $236a */
    /* 07:43ed */     gb_push16(ctx, 0x43f0);
    ctx->pc = 0x236a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_43f0:
    /* LD A,$04 */
    /* 07:43f0 */     ctx->a = 0x04;
    /* CALL $3b03 */
    /* 07:43f2 */     gb_push16(ctx, 0x43f5);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_43f5:
    /* CALL $0c01 */
    /* 07:43f5 */     gb_push16(ctx, 0x43f8);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_43f8:
    /* LD (HL),$50 */
    /* 07:43f8 */     gb_write8(ctx, ctx->hl, 0x50);
    /* JP $3b09 */
    /* 07:43fa */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 07:43fd */
void func_07_43fd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x43fd: goto loc_43fd;
        case 0x4414: goto loc_4414;
        default: break;
    }

loc_43fd:
    /* PUSH BC */
    /* 07:43fd */     gb_push16(ctx, ctx->bc);
    /* LD BC,$c010 */
    /* 07:43fe */     ctx->bc = 0xc010;
    /* LDH A,($FF00+$99) */
    /* 07:4401 */     ctx->a = gb_read8(ctx, 0xff99);
    /* LDH ($FF00+$d7),A */
    /* 07:4403 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$98) */
    /* 07:4405 */     ctx->a = gb_read8(ctx, 0xff98);
    /* LDH ($FF00+$d8),A */
    /* 07:4407 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$06 */
    /* 07:4409 */     ctx->a = 0x06;
    /* LDH ($FF00+$d9),A */
    /* 07:440b */     gb_write8(ctx, 0xffd9, ctx->a);
    /* LD H,$f0 */
    /* 07:440d */     ctx->h = 0xf0;
    /* LD L,$fc */
    /* 07:440f */     ctx->l = 0xfc;
    /* CALL $1818 */
    /* 07:4411 */     gb_push16(ctx, 0x4414);
    ctx->pc = 0x1818;
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
    return;
loc_4414:
    /* POP BC */
    /* 07:4414 */     ctx->bc = gb_pop16(ctx);
    /* LD A,$6c */
    /* 07:4415 */     ctx->a = 0x6c;
    /* LDH ($FF00+$9d),A */
    /* 07:4417 */     gb_write8(ctx, 0xff9d, ctx->a);
    /* RET */
    /* 07:4419 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
}

/* Function at 07:441a */
void func_07_441a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x441a: goto loc_441a;
        case 0x441f: goto loc_441f;
        case 0x4422: goto loc_4422;
        case 0x4424: goto loc_4424;
        case 0x4429: goto loc_4429;
        case 0x442f: goto loc_442f;
        case 0x4432: goto loc_4432;
        case 0x4436: goto loc_4436;
        default: break;
    }

loc_441a:
    /* LD A,$04 */
    /* 07:441a */     ctx->a = 0x04;
    /* CALL $3b03 */
    /* 07:441c */     gb_push16(ctx, 0x441f);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_441f:
    /* CALL $0c01 */
    /* 07:441f */     gb_push16(ctx, 0x4422);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4422:
    /* JR NZ,5 */
    /* 07:4422 */     if (!ctx->f_z) {
        ctx->pc = 0x4429;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4424;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4424:
    /* LD (HL),$30 */
    /* 07:4424 */     gb_write8(ctx, ctx->hl, 0x30);
    /* CALL $3b09 */
    /* 07:4426 */     gb_push16(ctx, 0x4429);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4429:
    /* LDH A,($FF00+$f0) */
    /* 07:4429 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* CP $0c */
    /* 07:442b */     gb_cp8(ctx, 0x0c);
    /* JR C,7 */
    /* 07:442d */     if (ctx->f_c) {
        ctx->pc = 0x4436;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x442f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_442f:
    /* CALL $4005 */
    /* 07:442f */     gb_push16(ctx, 0x4432);
    ctx->pc = 0x4005;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4432:
    /* LD A,(HL) */
    /* 07:4432 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* BIT 7,A */
    /* 07:4433 */     gb_bit(ctx, 7, ctx->a);
    /* RET Z */
    /* 07:4435 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4436;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4436:
    /* LD HL,$c390 */
    /* 07:4436 */     ctx->hl = 0xc390;
    /* ADD HL,BC */
    /* 07:4439 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 07:443a */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,$00 */
    /* 07:443b */     ctx->d = 0x00;
    /* LD HL,$c210 */
    /* 07:443d */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 07:4440 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:4441 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c210 */
    /* 07:4442 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 07:4445 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 07:4446 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c200 */
    /* 07:4447 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 07:444a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:444b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $1a */
    /* 07:444c */     gb_sub8(ctx, 0x1a);
    /* LD HL,$c200 */
    /* 07:444e */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 07:4451 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 07:4452 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 07:4453 */     gb_ret(ctx);
    gb_tick(ctx, 172);
    return;
}

/* Function at 07:4454 */
void func_07_4454(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4454: goto loc_4454;
        case 0x4457: goto loc_4457;
        case 0x445a: goto loc_445a;
        case 0x445b: goto loc_445b;
        case 0x4462: goto loc_4462;
        case 0x4465: goto loc_4465;
        case 0x4469: goto loc_4469;
        case 0x4472: goto loc_4472;
        default: break;
    }

loc_4454:
    /* CALL $4429 */
    /* 07:4454 */     gb_push16(ctx, 0x4457);
    ctx->pc = 0x4429;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4457:
    /* CALL $0c01 */
    /* 07:4457 */     gb_push16(ctx, 0x445a);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_445a:
    /* RET NZ */
    /* 07:445a */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x445b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_445b:
    /* LD (HL),$10 */
    /* 07:445b */     gb_write8(ctx, ctx->hl, 0x10);
    /* LD A,$04 */
    /* 07:445d */     ctx->a = 0x04;
    /* CALL $3b03 */
    /* 07:445f */     gb_push16(ctx, 0x4462);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4462:
    /* CALL $3b09 */
    /* 07:4462 */     gb_push16(ctx, 0x4465);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4465:
    /* LD A,(HL) */
    /* 07:4465 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0c */
    /* 07:4466 */     gb_cp8(ctx, 0x0c);
    /* RET NZ */
    /* 07:4468 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4469;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4469:
    /* LD HL,$c240 */
    /* 07:4469 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 07:446c */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$f8 */
    /* 07:446d */     gb_write8(ctx, ctx->hl, 0xf8);
    /* CALL $4005 */
    /* 07:446f */     gb_push16(ctx, 0x4472);
    ctx->pc = 0x4005;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4472:
    /* LD (HL),$f8 */
    /* 07:4472 */     gb_write8(ctx, ctx->hl, 0xf8);
    /* RET */
    /* 07:4474 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 07:4475 */
void func_07_4475(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4475: goto loc_4475;
        case 0x4478: goto loc_4478;
        case 0x4481: goto loc_4481;
        case 0x4484: goto loc_4484;
        case 0x4489: goto loc_4489;
        case 0x448e: goto loc_448e;
        case 0x4491: goto loc_4491;
        case 0x4494: goto loc_4494;
        case 0x4497: goto loc_4497;
        default: break;
    }

loc_4475:
    /* CALL $4429 */
    /* 07:4475 */     gb_push16(ctx, 0x4478);
    ctx->pc = 0x4429;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4478:
    /* LD HL,$c210 */
    /* 07:4478 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 07:447b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:447c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $4c */
    /* 07:447d */     gb_cp8(ctx, 0x4c);
    /* JR C,16 */
    /* 07:447f */     if (ctx->f_c) {
        ctx->pc = 0x4491;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4481;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4481:
    /* CALL $48fd */
    /* 07:4481 */     gb_push16(ctx, 0x4484);
    ctx->pc = 0x48fd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4484:
    /* LD A,$17 */
    /* 07:4484 */     ctx->a = 0x17;
    /* CALL $236a */
    /* 07:4486 */     gb_push16(ctx, 0x4489);
    ctx->pc = 0x236a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4489:
    /* LD A,$04 */
    /* 07:4489 */     ctx->a = 0x04;
    /* CALL $3b03 */
    /* 07:448b */     gb_push16(ctx, 0x448e);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_448e:
    /* JP $3b09 */
    /* 07:448e */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_4491:
    /* CALL $7e46 */
    /* 07:4491 */     gb_push16(ctx, 0x4494);
    ctx->pc = 0x7e46;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4494:
    /* CALL $4005 */
    /* 07:4494 */     gb_push16(ctx, 0x4497);
    ctx->pc = 0x4005;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4497:
    /* INC (HL) */
    /* 07:4497 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 07:4498 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 07:4499 */
void func_07_4499(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4499: goto loc_4499;
        case 0x449c: goto loc_449c;
        default: break;
    }

loc_4499:
    /* CALL $4429 */
    /* 07:4499 */     gb_push16(ctx, 0x449c);
    ctx->pc = 0x4429;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_449c:
    /* LD A,$40 */
    /* 07:449c */     ctx->a = 0x40;
    /* LDH ($FF00+$f4),A */
    /* 07:449e */     gb_write8(ctx, 0xfff4, ctx->a);
    /* LD A,$16 */
    /* 07:44a0 */     ctx->a = 0x16;
    /* LD ($db95),A */
    /* 07:44a2 */     gb_write8(ctx, 0xdb95, ctx->a);
    /* XOR A */
    /* 07:44a5 */     gb_xor8(ctx, ctx->a);
    /* LD ($db96),A */
    /* 07:44a6 */     gb_write8(ctx, 0xdb96, ctx->a);
    /* LD ($c16b),A */
    /* 07:44a9 */     gb_write8(ctx, 0xc16b, ctx->a);
    /* LD ($c16c),A */
    /* 07:44ac */     gb_write8(ctx, 0xc16c, ctx->a);
    /* RET */
    /* 07:44af */     gb_ret(ctx);
    gb_tick(ctx, 112);
    return;
}

/* Function at 07:44b0 */
void func_07_44b0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44b0: goto loc_44b0;
        case 0x44b3: goto loc_44b3;
        case 0x44b5: goto loc_44b5;
        case 0x44bb: goto loc_44bb;
        case 0x44bf: goto loc_44bf;
        case 0x44c6: goto loc_44c6;
        case 0x44cb: goto loc_44cb;
        case 0x44ce: goto loc_44ce;
        case 0x44d2: goto loc_44d2;
        case 0x44d7: goto loc_44d7;
        case 0x44dc: goto loc_44dc;
        case 0x44e3: goto loc_44e3;
        case 0x44e4: goto loc_44e4;
        default: break;
    }

loc_44b0:
    /* CALL $7d7f */
    /* 07:44b0 */     gb_push16(ctx, 0x44b3);
    ctx->pc = 0x7d7f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_44b3:
    /* JR NC,39 */
    /* 07:44b3 */     if (!ctx->f_c) {
        ctx->pc = 0x44dc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x44b5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_44b5:
    /* LDH A,($FF00+$9d) */
    /* 07:44b5 */     ctx->a = gb_read8(ctx, 0xff9d);
    /* CP $58 */
    /* 07:44b7 */     gb_cp8(ctx, 0x58);
    /* JR C,4 */
    /* 07:44b9 */     if (ctx->f_c) {
        ctx->pc = 0x44bf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x44bb;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_44bb:
    /* CP $5e */
    /* 07:44bb */     gb_cp8(ctx, 0x5e);
    /* JR C,29 */
    /* 07:44bd */     if (ctx->f_c) {
        ctx->pc = 0x44dc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x44bf;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_44bf:
    /* LD A,($db0e) */
    /* 07:44bf */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $0b */
    /* 07:44c2 */     gb_cp8(ctx, 0x0b);
    /* JR NZ,8 */
    /* 07:44c4 */     if (!ctx->f_z) {
        ctx->pc = 0x44ce;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x44c6;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_44c6:
    /* LD A,$e8 */
    /* 07:44c6 */     ctx->a = 0xe8;
    /* CALL $236a */
    /* 07:44c8 */     gb_push16(ctx, 0x44cb);
    ctx->pc = 0x236a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_44cb:
    /* JP $3b09 */
    /* 07:44cb */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_44ce:
    /* CP $0c */
    /* 07:44ce */     gb_cp8(ctx, 0x0c);
    /* JR NC,5 */
    /* 07:44d0 */     if (!ctx->f_c) {
        ctx->pc = 0x44d7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x44d2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_44d2:
    /* LD A,$e7 */
    /* 07:44d2 */     ctx->a = 0xe7;
    /* JP $236a */
    /* 07:44d4 */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
loc_44d7:
    /* LD A,$ed */
    /* 07:44d7 */     ctx->a = 0xed;
    /* JP $236a */
    /* 07:44d9 */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
loc_44dc:
    /* LDH A,($FF00+$e7) */
    /* 07:44dc */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $30 */
    /* 07:44de */     gb_and8(ctx, 0x30);
    /* LD E,B */
    /* 07:44e0 */     ctx->e = ctx->b;
    /* JR Z,1 */
    /* 07:44e1 */     if (ctx->f_z) {
        ctx->pc = 0x44e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x44e3;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_44e3:
    /* INC E */
    /* 07:44e3 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x44e4;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_44e4:
    /* LD A,E */
    /* 07:44e4 */     ctx->a = ctx->e;
    /* JP $3b03 */
    /* 07:44e5 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 07:44da */
void func_07_44da(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44da: goto loc_44da;
        case 0x44dc: goto loc_44dc;
        case 0x44e3: goto loc_44e3;
        case 0x44e4: goto loc_44e4;
        default: break;
    }

loc_44da:
    /* LD L,D */
    /* 07:44da */     ctx->l = ctx->d;
    /* INC HL */
    /* 07:44db */     ctx->hl++;
    ctx->pc = 0x44dc;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_44dc:
    /* LDH A,($FF00+$e7) */
    /* 07:44dc */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $30 */
    /* 07:44de */     gb_and8(ctx, 0x30);
    /* LD E,B */
    /* 07:44e0 */     ctx->e = ctx->b;
    /* JR Z,1 */
    /* 07:44e1 */     if (ctx->f_z) {
        ctx->pc = 0x44e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x44e3;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_44e3:
    /* INC E */
    /* 07:44e3 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x44e4;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_44e4:
    /* LD A,E */
    /* 07:44e4 */     ctx->a = ctx->e;
    /* JP $3b03 */
    /* 07:44e5 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 07:44e8 */
void func_07_44e8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44e8: goto loc_44e8;
        case 0x44eb: goto loc_44eb;
        case 0x44f1: goto loc_44f1;
        case 0x44fc: goto loc_44fc;
        case 0x4503: goto loc_4503;
        default: break;
    }

loc_44e8:
    /* CALL $3b09 */
    /* 07:44e8 */     gb_push16(ctx, 0x44eb);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_44eb:
    /* LD A,($c177) */
    /* 07:44eb */     ctx->a = gb_read8(ctx, 0xc177);
    /* AND A */
    /* 07:44ee */     gb_and8(ctx, ctx->a);
    /* JR NZ,18 */
    /* 07:44ef */     if (!ctx->f_z) {
        ctx->pc = 0x4503;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x44f1;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_44f1:
    /* LD A,$01 */
    /* 07:44f1 */     ctx->a = 0x01;
    /* LD ($db7f),A */
    /* 07:44f3 */     gb_write8(ctx, 0xdb7f, ctx->a);
    /* LD ($c167),A */
    /* 07:44f6 */     gb_write8(ctx, 0xc167, ctx->a);
    /* CALL $0c01 */
    /* 07:44f9 */     gb_push16(ctx, 0x44fc);
    ctx->pc = 0xc01;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_44fc:
    /* LD (HL),$d0 */
    /* 07:44fc */     gb_write8(ctx, ctx->hl, 0xd0);
    /* LD A,$e9 */
    /* 07:44fe */     ctx->a = 0xe9;
    /* JP $236a */
    /* 07:4500 */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
loc_4503:
    /* LD (HL),B */
    /* 07:4503 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,$ea */
    /* 07:4504 */     ctx->a = 0xea;
    /* JP $236a */
    /* 07:4506 */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
}

/* Function at 07:4505 */
void func_07_4505(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44dc: goto loc_44dc;
        case 0x44e3: goto loc_44e3;
        case 0x44e4: goto loc_44e4;
        case 0x4505: goto loc_4505;
        case 0x4515: goto loc_4515;
        case 0x4517: goto loc_4517;
        case 0x451e: goto loc_451e;
        case 0x4521: goto loc_4521;
        case 0x4527: goto loc_4527;
        case 0x452b: goto loc_452b;
        case 0x4532: goto loc_4532;
        case 0x4533: goto loc_4533;
        default: break;
    }

loc_44dc:
    /* LDH A,($FF00+$e7) */
    /* 07:44dc */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $30 */
    /* 07:44de */     gb_and8(ctx, 0x30);
    /* LD E,B */
    /* 07:44e0 */     ctx->e = ctx->b;
    /* JR Z,1 */
    /* 07:44e1 */     if (ctx->f_z) {
        ctx->pc = 0x44e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x44e3;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_44e3:
    /* INC E */
    /* 07:44e3 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x44e4;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_44e4:
    /* LD A,E */
    /* 07:44e4 */     ctx->a = ctx->e;
    /* JP $3b03 */
    /* 07:44e5 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_4505:
    /* LD ($6ac3),A */
    /* 07:4505 */     gb_write8(ctx, 0x6ac3, ctx->a);
    /* INC HL */
    /* 07:4508 */     ctx->hl++;
    /* LD A,$02 */
    /* 07:4509 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 07:450b */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD A,$01 */
    /* 07:450d */     ctx->a = 0x01;
    /* LD ($c10b),A */
    /* 07:450f */     gb_write8(ctx, 0xc10b, ctx->a);
    /* CALL $0c01 */
    /* 07:4512 */     gb_push16(ctx, 0x4515);
    ctx->pc = 0xc01;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    return;
loc_4515:
    /* JR NZ,10 */
    /* 07:4515 */     if (!ctx->f_z) {
        ctx->pc = 0x4521;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4517;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4517:
    /* LD (HL),$20 */
    /* 07:4517 */     gb_write8(ctx, ctx->hl, 0x20);
    /* LD A,$eb */
    /* 07:4519 */     ctx->a = 0xeb;
    /* CALL $236a */
    /* 07:451b */     gb_push16(ctx, 0x451e);
    ctx->pc = 0x236a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_451e:
    /* CALL $3b09 */
    /* 07:451e */     gb_push16(ctx, 0x4521);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4521:
    /* LD E,$03 */
    /* 07:4521 */     ctx->e = 0x03;
    /* CP $30 */
    /* 07:4523 */     gb_cp8(ctx, 0x30);
    /* JR C,12 */
    /* 07:4525 */     if (ctx->f_c) {
        ctx->pc = 0x4533;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4527;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4527:
    /* CP $80 */
    /* 07:4527 */     gb_cp8(ctx, 0x80);
    /* JR NC,-79 */
    /* 07:4529 */     if (!ctx->f_c) {
        ctx->pc = 0x44dc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x452b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_452b:
    /* LDH A,($FF00+$e7) */
    /* 07:452b */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $18 */
    /* 07:452d */     gb_and8(ctx, 0x18);
    /* LD E,B */
    /* 07:452f */     ctx->e = ctx->b;
    /* JR Z,1 */
    /* 07:4530 */     if (ctx->f_z) {
        ctx->pc = 0x4533;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4532;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4532:
    /* INC E */
    /* 07:4532 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x4533;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4533:
    /* LD A,E */
    /* 07:4533 */     ctx->a = ctx->e;
    /* JP $3b03 */
    /* 07:4534 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 07:4537 */
void func_07_4537(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4537: goto loc_4537;
        case 0x453e: goto loc_453e;
        case 0x4540: goto loc_4540;
        case 0x4546: goto loc_4546;
        case 0x454b: goto loc_454b;
        case 0x4575: goto loc_4575;
        case 0x4579: goto loc_4579;
        case 0x4586: goto loc_4586;
        default: break;
    }

loc_4537:
    /* LD A,$02 */
    /* 07:4537 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 07:4539 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* CALL $0c01 */
    /* 07:453b */     gb_push16(ctx, 0x453e);
    ctx->pc = 0xc01;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_453e:
    /* JR NZ,70 */
    /* 07:453e */     if (!ctx->f_z) {
        ctx->pc = 0x4586;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4540;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4540:
    /* LD ($c10b),A */
    /* 07:4540 */     gb_write8(ctx, 0xc10b, ctx->a);
    /* CALL $3b09 */
    /* 07:4543 */     gb_push16(ctx, 0x4546);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_4546:
    /* LD A,$54 */
    /* 07:4546 */     ctx->a = 0x54;
    /* CALL $3b7d */
    /* 07:4548 */     gb_push16(ctx, 0x454b);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_454b:
    /* LDH A,($FF00+$d7) */
    /* 07:454b */     ctx->a = gb_read8(ctx, 0xffd7);
    /* SUB $20 */
    /* 07:454d */     gb_sub8(ctx, 0x20);
    /* LD HL,$c200 */
    /* 07:454f */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 07:4552 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 07:4553 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH ($FF00+$ee),A */
    /* 07:4554 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 07:4556 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* ADD A,$08 */
    /* 07:4558 */     gb_add8(ctx, 0x08);
    /* LD HL,$c210 */
    /* 07:455a */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 07:455d */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 07:455e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH ($FF00+$ec),A */
    /* 07:455f */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD HL,$c320 */
    /* 07:4561 */     ctx->hl = 0xc320;
    /* ADD HL,DE */
    /* 07:4564 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$20 */
    /* 07:4565 */     gb_write8(ctx, ctx->hl, 0x20);
    /* LD HL,$c440 */
    /* 07:4567 */     ctx->hl = 0xc440;
    /* ADD HL,DE */
    /* 07:456a */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 07:456b */     gb_write8(ctx, ctx->hl, 0x01);
    /* PUSH BC */
    /* 07:456d */     gb_push16(ctx, ctx->bc);
    /* LD C,E */
    /* 07:456e */     ctx->c = ctx->e;
    /* LD B,D */
    /* 07:456f */     ctx->b = ctx->d;
    /* LD A,$0a */
    /* 07:4570 */     ctx->a = 0x0a;
    /* CALL $3ba1 */
    /* 07:4572 */     gb_push16(ctx, 0x4575);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 240);
    if (ctx->stopped) return;
    return;
loc_4575:
    /* POP BC */
    /* 07:4575 */     ctx->bc = gb_pop16(ctx);
    /* CALL $48fd */
    /* 07:4576 */     gb_push16(ctx, 0x4579);
    ctx->pc = 0x48fd;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4579:
    /* LD A,$08 */
    /* 07:4579 */     ctx->a = 0x08;
    /* LDH ($FF00+$f2),A */
    /* 07:457b */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD A,$0c */
    /* 07:457d */     ctx->a = 0x0c;
    /* LD ($db0e),A */
    /* 07:457f */     gb_write8(ctx, 0xdb0e, ctx->a);
    /* LD A,$0d */
    /* 07:4582 */     ctx->a = 0x0d;
    /* LDH ($FF00+$a5),A */
    /* 07:4584 */     gb_write8(ctx, 0xffa5, ctx->a);
    ctx->pc = 0x4586;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_4586:
    /* LD A,$03 */
    /* 07:4586 */     ctx->a = 0x03;
    /* JP $3b03 */
    /* 07:4588 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 07:458b */
void func_07_458b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x458b: goto loc_458b;
        case 0x4592: goto loc_4592;
        default: break;
    }

loc_458b:
    /* LD A,$02 */
    /* 07:458b */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 07:458d */     gb_write8(ctx, 0xffa1, ctx->a);
    /* CALL $3b09 */
    /* 07:458f */     gb_push16(ctx, 0x4592);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4592:
    /* LD (HL),B */
    /* 07:4592 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 07:4593 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
}

/* Function at 07:4594 */
void func_07_4594(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4594: goto loc_4594;
        default: break;
    }

loc_4594:
    /* LDH A,($FF00+$f1) */
    /* 07:4594 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* RLA */
    /* 07:4596 */     gb_rla(ctx);
    /* RLA */
    /* 07:4597 */     gb_rla(ctx);
    /* RLA */
    /* 07:4598 */     gb_rla(ctx);
    /* RLA */
    /* 07:4599 */     gb_rla(ctx);
    /* AND $f0 */
    /* 07:459a */     gb_and8(ctx, 0xf0);
    /* LD E,A */
    /* 07:459c */     ctx->e = ctx->a;
    /* LD D,B */
    /* 07:459d */     ctx->d = ctx->b;
    /* LD HL,$4234 */
    /* 07:459e */     ctx->hl = 0x4234;
    /* ADD HL,DE */
    /* 07:45a1 */     gb_add16(ctx, ctx->de);
    /* LD C,$04 */
    /* 07:45a2 */     ctx->c = 0x04;
    /* JP $3cdd */
    /* 07:45a4 */     gb_tick(ctx, 16);
    ctx->pc = 0x3cdd; return;
}

/* Function at 07:45e4 */
void func_07_45e4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x45e4: goto loc_45e4;
        case 0x45ea: goto loc_45ea;
        case 0x45f9: goto loc_45f9;
        case 0x7e09: goto loc_7e09;
        case 0x7e0c: goto loc_7e0c;
        case 0x7e15: goto loc_7e15;
        case 0x7e29: goto loc_7e29;
        case 0x7e2d: goto loc_7e2d;
        case 0x7e36: goto loc_7e36;
        case 0x7e39: goto loc_7e39;
        case 0x7e3c: goto loc_7e3c;
        case 0x7e45: goto loc_7e45;
        default: break;
    }

loc_45e4:
    /* LD BC,$0101 */
    /* 07:45e4 */     ctx->bc = 0x0101;
    /* CP $fe */
    /* 07:45e7 */     gb_cp8(ctx, 0xfe);
    /* RST $38 */
    /* 07:45e9 */     gb_push16(ctx, 0x45ea);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45ea:
    /* NOP */
    /* 07:45ea */     /* NOP */
    /* NOP */
    /* 07:45eb */     /* NOP */
    /* LD BC,$0202 */
    /* 07:45ec */     ctx->bc = 0x0202;
    /* NOP */
    /* 07:45ef */     /* NOP */
    /* NOP */
    /* 07:45f0 */     /* NOP */
    /* LD BC,$0202 */
    /* 07:45f1 */     ctx->bc = 0x0202;
    /* LD (BC),A */
    /* 07:45f4 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$2100 */
    /* 07:45f5 */     ctx->bc = 0x2100;
    /* RET NC */
    /* 07:45f8 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x45f9;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_45f9:
    /* JP $7e09 */
    /* 07:45f9 */     gb_tick(ctx, 16);
    ctx->pc = 0x7e09; return;
loc_7e09:
    /* CALL $3e85 */
    /* 07:7e09 */     gb_push16(ctx, 0x7e0c);
    ctx->pc = 0x3e85;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e0c:
    /* LD HL,$c240 */
    /* 07:7e0c */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 07:7e0f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:7e10 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 07:7e11 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* CALL $4005 */
    /* 07:7e12 */     gb_push16(ctx, 0x7e15);
    ctx->pc = 0x4005;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_7e15:
    /* LD A,(HL) */
    /* 07:7e15 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 07:7e16 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD HL,$c3f0 */
    /* 07:7e17 */     ctx->hl = 0xc3f0;
    /* ADD HL,BC */
    /* 07:7e1a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:7e1b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 07:7e1c */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 07:7e1f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 07:7e20 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c400 */
    /* 07:7e21 */     ctx->hl = 0xc400;
    /* ADD HL,BC */
    /* 07:7e24 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:7e25 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $4005 */
    /* 07:7e26 */     gb_push16(ctx, 0x7e29);
    ctx->pc = 0x4005;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
    return;
loc_7e29:
    /* LD (HL),A */
    /* 07:7e29 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $7e46 */
    /* 07:7e2a */     gb_push16(ctx, 0x7e2d);
    ctx->pc = 0x7e46;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7e2d:
    /* LD HL,$c430 */
    /* 07:7e2d */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 07:7e30 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:7e31 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $20 */
    /* 07:7e32 */     gb_and8(ctx, 0x20);
    /* JR NZ,3 */
    /* 07:7e34 */     if (!ctx->f_z) {
        ctx->pc = 0x7e39;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e36;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7e36:
    /* CALL $3b1a */
    /* 07:7e36 */     gb_push16(ctx, 0x7e39);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e39:
    /* CALL $4005 */
    /* 07:7e39 */     gb_push16(ctx, 0x7e3c);
    ctx->pc = 0x4005;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e3c:
    /* POP AF */
    /* 07:7e3c */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 07:7e3d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c240 */
    /* 07:7e3e */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 07:7e41 */     gb_add16(ctx, ctx->bc);
    /* POP AF */
    /* 07:7e42 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 07:7e43 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP AF */
    /* 07:7e44 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x7e45;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_7e45:
    /* RET */
    /* 07:7e45 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 07:45fc */
void func_07_45fc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x45fc: goto loc_45fc;
        case 0x4613: goto loc_4613;
        case 0x461a: goto loc_461a;
        case 0x461d: goto loc_461d;
        case 0x4620: goto loc_4620;
        case 0x4622: goto loc_4622;
        case 0x4628: goto loc_4628;
        case 0x462b: goto loc_462b;
        case 0x4631: goto loc_4631;
        case 0x4640: goto loc_4640;
        case 0x4643: goto loc_4643;
        case 0x464d: goto loc_464d;
        case 0x4655: goto loc_4655;
        case 0x4657: goto loc_4657;
        case 0x465f: goto loc_465f;
        case 0x4663: goto loc_4663;
        case 0x4665: goto loc_4665;
        case 0x4666: goto loc_4666;
        default: break;
    }

loc_45fc:
    /* RRA */
    /* 07:45fc */     gb_rra(ctx);
    /* RRA */
    /* 07:45fd */     gb_rra(ctx);
    /* RRA */
    /* 07:45fe */     gb_rra(ctx);
    /* AND $07 */
    /* 07:45ff */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 07:4601 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 07:4602 */     ctx->d = ctx->b;
    /* LD HL,$45ef */
    /* 07:4603 */     ctx->hl = 0x45ef;
    /* ADD HL,DE */
    /* 07:4606 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ec) */
    /* 07:4607 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,(HL) */
    /* 07:4609 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ec),A */
    /* 07:460a */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD A,($c290) */
    /* 07:460c */     ctx->a = gb_read8(ctx, 0xc290);
    /* CP $0c */
    /* 07:460f */     gb_cp8(ctx, 0x0c);
    /* JR NC,7 */
    /* 07:4611 */     if (!ctx->f_c) {
        ctx->pc = 0x461a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4613;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_4613:
    /* LDH A,($FF00+$ec) */
    /* 07:4613 */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB $10 */
    /* 07:4615 */     gb_sub8(ctx, 0x10);
    /* LD ($c210),A */
    /* 07:4617 */     gb_write8(ctx, 0xc210, ctx->a);
    ctx->pc = 0x461a;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_461a:
    /* CALL $467b */
    /* 07:461a */     gb_push16(ctx, 0x461d);
    ctx->pc = 0x467b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_461d:
    /* CALL $3b51 */
    /* 07:461d */     gb_push16(ctx, 0x4620);
    ctx->pc = 0x3b51;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4620:
    /* JR NC,30 */
    /* 07:4620 */     if (!ctx->f_c) {
        ctx->pc = 0x4640;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4622;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4622:
    /* LDH A,($FF00+$9b) */
    /* 07:4622 */     ctx->a = gb_read8(ctx, 0xff9b);
    /* AND $80 */
    /* 07:4624 */     gb_and8(ctx, 0x80);
    /* JR NZ,24 */
    /* 07:4626 */     if (!ctx->f_z) {
        ctx->pc = 0x4640;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4628;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4628:
    /* CALL $7ea9 */
    /* 07:4628 */     gb_push16(ctx, 0x462b);
    ctx->pc = 0x7ea9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_462b:
    /* ADD A,$08 */
    /* 07:462b */     gb_add8(ctx, 0x08);
    /* BIT 7,A */
    /* 07:462d */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,15 */
    /* 07:462f */     if (ctx->f_z) {
        ctx->pc = 0x4640;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4631;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4631:
    /* LDH A,($FF00+$ec) */
    /* 07:4631 */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB $0f */
    /* 07:4633 */     gb_sub8(ctx, 0x0f);
    /* LDH ($FF00+$99),A */
    /* 07:4635 */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD A,$02 */
    /* 07:4637 */     ctx->a = 0x02;
    /* LDH ($FF00+$9b),A */
    /* 07:4639 */     gb_write8(ctx, 0xff9b, ctx->a);
    /* LD A,$01 */
    /* 07:463b */     ctx->a = 0x01;
    /* LD ($c147),A */
    /* 07:463d */     gb_write8(ctx, 0xc147, ctx->a);
    ctx->pc = 0x4640;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_4640:
    /* CALL $7dd2 */
    /* 07:4640 */     gb_push16(ctx, 0x4643);
    ctx->pc = 0x7dd2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4643:
    /* LD HL,$c3d0 */
    /* 07:4643 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 07:4646 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 07:4647 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 07:4648 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $07 */
    /* 07:4649 */     gb_and8(ctx, 0x07);
    /* JR NZ,25 */
    /* 07:464b */     if (!ctx->f_z) {
        ctx->pc = 0x4666;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x464d;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_464d:
    /* LD E,$48 */
    /* 07:464d */     ctx->e = 0x48;
    /* LD A,($c147) */
    /* 07:464f */     ctx->a = gb_read8(ctx, 0xc147);
    /* AND A */
    /* 07:4652 */     gb_and8(ctx, ctx->a);
    /* JR Z,2 */
    /* 07:4653 */     if (ctx->f_z) {
        ctx->pc = 0x4657;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4655;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4655:
    /* LD E,$4b */
    /* 07:4655 */     ctx->e = 0x4b;
    ctx->pc = 0x4657;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4657:
    /* LD HL,$c210 */
    /* 07:4657 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 07:465a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:465b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB E */
    /* 07:465c */     gb_sub8(ctx, ctx->e);
    /* JR Z,7 */
    /* 07:465d */     if (ctx->f_z) {
        ctx->pc = 0x4666;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x465f;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_465f:
    /* AND $80 */
    /* 07:465f */     gb_and8(ctx, 0x80);
    /* JR Z,2 */
    /* 07:4661 */     if (ctx->f_z) {
        ctx->pc = 0x4665;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4663;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4663:
    /* INC (HL) */
    /* 07:4663 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 07:4664 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x4665;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4665:
    /* DEC (HL) */
    /* 07:4665 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x4666;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4666:
    /* RET */
    /* 07:4666 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 07:466d */
void func_07_466d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x466d: goto loc_466d;
        case 0x46e6: goto loc_46e6;
        case 0x46ea: goto loc_46ea;
        case 0x4700: goto loc_4700;
        case 0x4702: goto loc_4702;
        case 0x4708: goto loc_4708;
        case 0x470b: goto loc_470b;
        case 0x4711: goto loc_4711;
        case 0x4715: goto loc_4715;
        case 0x4724: goto loc_4724;
        case 0x4727: goto loc_4727;
        case 0x472d: goto loc_472d;
        case 0x4734: goto loc_4734;
        case 0x4737: goto loc_4737;
        case 0x473a: goto loc_473a;
        default: break;
    }

loc_466d:
    /* LD L,D */
    /* 07:466d */     ctx->l = ctx->d;
    /* LD (BC),A */
    /* 07:466e */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 07:466f */     /* NOP */
    /* LD ($026a),SP */
    /* 07:4670 */     gb_write16(ctx, 0x026a, ctx->sp);
    /* NOP */
    /* 07:4673 */     /* NOP */
    /* STOP */
    /* 07:4674 */     gb_stop(ctx);
    /* LD (BC),A */
    /* 07:4676 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 07:4677 */     /* NOP */
    /* JR 108 */
    /* 07:4678 */     gb_tick(ctx, 12);
    ctx->pc = 0x46e6; return;
loc_46e6:
    /* CP $04 */
    /* 07:46e6 */     gb_cp8(ctx, 0x04);
    /* JR C,24 */
    /* 07:46e8 */     if (ctx->f_c) {
        ctx->pc = 0x4702;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x46ea;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_46ea:
    /* SUB $04 */
    /* 07:46ea */     gb_sub8(ctx, 0x04);
    /* RLA */
    /* 07:46ec */     gb_rla(ctx);
    /* RLA */
    /* 07:46ed */     gb_rla(ctx);
    /* AND $fc */
    /* 07:46ee */     gb_and8(ctx, 0xfc);
    /* LD E,A */
    /* 07:46f0 */     ctx->e = ctx->a;
    /* RLA */
    /* 07:46f1 */     gb_rla(ctx);
    /* AND $f8 */
    /* 07:46f2 */     gb_and8(ctx, 0xf8);
    /* ADD A,E */
    /* 07:46f4 */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 07:46f5 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 07:46f6 */     ctx->d = ctx->b;
    /* LD HL,$469b */
    /* 07:46f7 */     ctx->hl = 0x469b;
    /* ADD HL,DE */
    /* 07:46fa */     gb_add16(ctx, ctx->de);
    /* LD C,$03 */
    /* 07:46fb */     ctx->c = 0x03;
    /* CALL $3cdd */
    /* 07:46fd */     gb_push16(ctx, 0x4700);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_4700:
    /* JR 9 */
    /* 07:4700 */     gb_tick(ctx, 12);
    ctx->pc = 0x470b; return;
loc_4702:
    /* LD DE,$4683 */
    /* 07:4702 */     ctx->de = 0x4683;
    /* CALL $3bb7 */
    /* 07:4705 */     gb_push16(ctx, 0x4708);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4708:
    /* CALL $3d81 */
    /* 07:4708 */     gb_push16(ctx, 0x470b);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_470b:
    /* LDH A,($FF00+$f0) */
    /* 07:470b */     ctx->a = gb_read8(ctx, 0xfff0);
    /* CP $05 */
    /* 07:470d */     gb_cp8(ctx, 0x05);
    /* JR Z,4 */
    /* 07:470f */     if (ctx->f_z) {
        ctx->pc = 0x4715;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4711;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4711:
    /* CP $03 */
    /* 07:4711 */     gb_cp8(ctx, 0x03);
    /* JR NC,18 */
    /* 07:4713 */     if (!ctx->f_c) {
        ctx->pc = 0x4727;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4715;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4715:
    /* LDH A,($FF00+$ec) */
    /* 07:4715 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,$0b */
    /* 07:4717 */     gb_add8(ctx, 0x0b);
    /* LDH ($FF00+$ec),A */
    /* 07:4719 */     gb_write8(ctx, 0xffec, ctx->a);
    /* XOR A */
    /* 07:471b */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$f1),A */
    /* 07:471c */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$4693 */
    /* 07:471e */     ctx->de = 0x4693;
    /* CALL $3bb7 */
    /* 07:4721 */     gb_push16(ctx, 0x4724);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_4724:
    /* CALL $3d81 */
    /* 07:4724 */     gb_push16(ctx, 0x4727);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4727:
    /* LDH A,($FF00+$f0) */
    /* 07:4727 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* CP $07 */
    /* 07:4729 */     gb_cp8(ctx, 0x07);
    /* JR C,7 */
    /* 07:472b */     if (ctx->f_c) {
        ctx->pc = 0x4734;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x472d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_472d:
    /* LD A,$02 */
    /* 07:472d */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 07:472f */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 07:4731 */     gb_write8(ctx, 0xc167, ctx->a);
    ctx->pc = 0x4734;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4734:
    /* CALL $7dd2 */
    /* 07:4734 */     gb_push16(ctx, 0x4737);
    ctx->pc = 0x7dd2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4737:
    /* LDH A,($FF00+$f0) */
    /* 07:4737 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 07:4739 */     gb_push16(ctx, 0x473a);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_473a:
    /* LD D,B */
    /* 07:473a */     ctx->d = ctx->b;
    /* LD B,A */
    /* 07:473b */     ctx->b = ctx->a;
    /* LD E,C */
    /* 07:473c */     ctx->e = ctx->c;
    /* LD B,A */
    /* 07:473d */     ctx->b = ctx->a;
    /* XOR (HL) */
    /* 07:473e */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* LD B,A */
    /* 07:473f */     ctx->b = ctx->a;
    /* OR C */
    /* 07:4740 */     gb_or8(ctx, ctx->c);
    /* LD B,A */
    /* 07:4741 */     ctx->b = ctx->a;
    /* RETI */
    /* 07:4742 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 52);
    return;
    /* fallthrough to function */
    func_07_4743(ctx);
    return;
}

/* Function at 07:467a */
void func_07_467a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x467a: goto loc_467a;
        case 0x467b: goto loc_467b;
        default: break;
    }

loc_467a:
    /* LD (BC),A */
    /* 07:467a */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x467b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_467b:
    /* LD HL,$4667 */
    /* 07:467b */     ctx->hl = 0x4667;
    /* LD C,$05 */
    /* 07:467e */     ctx->c = 0x05;
    /* JP $3cdd */
    /* 07:4680 */     gb_tick(ctx, 16);
    ctx->pc = 0x3cdd; return;
}

/* Function at 07:46a9 */
void func_07_46a9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x46a9: goto loc_46a9;
        case 0x46bd: goto loc_46bd;
        case 0x46c0: goto loc_46c0;
        case 0x46c4: goto loc_46c4;
        case 0x46ca: goto loc_46ca;
        case 0x46d0: goto loc_46d0;
        case 0x46d2: goto loc_46d2;
        case 0x46e4: goto loc_46e4;
        case 0x46e6: goto loc_46e6;
        case 0x46ea: goto loc_46ea;
        case 0x4700: goto loc_4700;
        case 0x4702: goto loc_4702;
        case 0x4708: goto loc_4708;
        case 0x470b: goto loc_470b;
        case 0x4711: goto loc_4711;
        case 0x4715: goto loc_4715;
        case 0x4724: goto loc_4724;
        case 0x4727: goto loc_4727;
        case 0x472d: goto loc_472d;
        case 0x4734: goto loc_4734;
        case 0x4737: goto loc_4737;
        case 0x473a: goto loc_473a;
        case 0x490f: goto loc_490f;
        case 0x4926: goto loc_4926;
        case 0x4931: goto loc_4931;
        case 0x4942: goto loc_4942;
        case 0x7e09: goto loc_7e09;
        case 0x7e0c: goto loc_7e0c;
        case 0x7e15: goto loc_7e15;
        case 0x7e29: goto loc_7e29;
        case 0x7e2d: goto loc_7e2d;
        case 0x7e36: goto loc_7e36;
        case 0x7e39: goto loc_7e39;
        case 0x7e3c: goto loc_7e3c;
        case 0x7e45: goto loc_7e45;
        default: break;
    }

loc_46a9:
    /* LD A,(HL) */
    /* 07:46a9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$0400 */
    /* 07:46aa */     ctx->hl = 0x0400;
    /* LD A,H */
    /* 07:46ad */     ctx->a = ctx->h;
    /* LD HL,$0c00 */
    /* 07:46ae */     ctx->hl = 0x0c00;
    /* LD A,D */
    /* 07:46b1 */     ctx->a = ctx->d;
    /* LD HL,$0000 */
    /* 07:46b2 */     ctx->hl = 0x0000;
    /* LD BC,$0202 */
    /* 07:46b5 */     ctx->bc = 0x0202;
    /* LD (BC),A */
    /* 07:46b8 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$2100 */
    /* 07:46b9 */     ctx->bc = 0x2100;
    /* RET NC */
    /* 07:46bc */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x46bd;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_46bd:
    /* JP NZ,$7e09 */
    /* 07:46bd */     if (!ctx->f_z) {
        ctx->pc = 0x7e09;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x46c0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_46c0:
    /* AND A */
    /* 07:46c0 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$490f */
    /* 07:46c1 */     if (!ctx->f_z) {
        ctx->pc = 0x490f;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x46c4;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_46c4:
    /* LDH A,($FF00+$f0) */
    /* 07:46c4 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* CP $02 */
    /* 07:46c6 */     gb_cp8(ctx, 0x02);
    /* JR NC,26 */
    /* 07:46c8 */     if (!ctx->f_c) {
        ctx->pc = 0x46e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x46ca;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_46ca:
    /* LDH A,($FF00+$f8) */
    /* 07:46ca */     ctx->a = gb_read8(ctx, 0xfff8);
    /* AND $20 */
    /* 07:46cc */     gb_and8(ctx, 0x20);
    /* JR Z,2 */
    /* 07:46ce */     if (ctx->f_z) {
        ctx->pc = 0x46d2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x46d0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_46d0:
    /* INC (HL) */
    /* 07:46d0 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 07:46d1 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_46d2:
    /* LDH A,($FF00+$e7) */
    /* 07:46d2 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 07:46d4 */     gb_rra(ctx);
    /* RRA */
    /* 07:46d5 */     gb_rra(ctx);
    /* RRA */
    /* 07:46d6 */     gb_rra(ctx);
    /* AND $07 */
    /* 07:46d7 */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 07:46d9 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 07:46da */     ctx->d = ctx->b;
    /* LD HL,$46b3 */
    /* 07:46db */     ctx->hl = 0x46b3;
    /* ADD HL,DE */
    /* 07:46de */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ec) */
    /* 07:46df */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,(HL) */
    /* 07:46e1 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ec),A */
    /* 07:46e2 */     gb_write8(ctx, 0xffec, ctx->a);
    ctx->pc = 0x46e4;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_46e4:
    /* LDH A,($FF00+$f1) */
    /* 07:46e4 */     ctx->a = gb_read8(ctx, 0xfff1);
    ctx->pc = 0x46e6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_46e6:
    /* CP $04 */
    /* 07:46e6 */     gb_cp8(ctx, 0x04);
    /* JR C,24 */
    /* 07:46e8 */     if (ctx->f_c) {
        ctx->pc = 0x4702;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x46ea;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_46ea:
    /* SUB $04 */
    /* 07:46ea */     gb_sub8(ctx, 0x04);
    /* RLA */
    /* 07:46ec */     gb_rla(ctx);
    /* RLA */
    /* 07:46ed */     gb_rla(ctx);
    /* AND $fc */
    /* 07:46ee */     gb_and8(ctx, 0xfc);
    /* LD E,A */
    /* 07:46f0 */     ctx->e = ctx->a;
    /* RLA */
    /* 07:46f1 */     gb_rla(ctx);
    /* AND $f8 */
    /* 07:46f2 */     gb_and8(ctx, 0xf8);
    /* ADD A,E */
    /* 07:46f4 */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 07:46f5 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 07:46f6 */     ctx->d = ctx->b;
    /* LD HL,$469b */
    /* 07:46f7 */     ctx->hl = 0x469b;
    /* ADD HL,DE */
    /* 07:46fa */     gb_add16(ctx, ctx->de);
    /* LD C,$03 */
    /* 07:46fb */     ctx->c = 0x03;
    /* CALL $3cdd */
    /* 07:46fd */     gb_push16(ctx, 0x4700);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_4700:
    /* JR 9 */
    /* 07:4700 */     gb_tick(ctx, 12);
    ctx->pc = 0x470b; return;
loc_4702:
    /* LD DE,$4683 */
    /* 07:4702 */     ctx->de = 0x4683;
    /* CALL $3bb7 */
    /* 07:4705 */     gb_push16(ctx, 0x4708);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4708:
    /* CALL $3d81 */
    /* 07:4708 */     gb_push16(ctx, 0x470b);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_470b:
    /* LDH A,($FF00+$f0) */
    /* 07:470b */     ctx->a = gb_read8(ctx, 0xfff0);
    /* CP $05 */
    /* 07:470d */     gb_cp8(ctx, 0x05);
    /* JR Z,4 */
    /* 07:470f */     if (ctx->f_z) {
        ctx->pc = 0x4715;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4711;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4711:
    /* CP $03 */
    /* 07:4711 */     gb_cp8(ctx, 0x03);
    /* JR NC,18 */
    /* 07:4713 */     if (!ctx->f_c) {
        ctx->pc = 0x4727;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4715;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4715:
    /* LDH A,($FF00+$ec) */
    /* 07:4715 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,$0b */
    /* 07:4717 */     gb_add8(ctx, 0x0b);
    /* LDH ($FF00+$ec),A */
    /* 07:4719 */     gb_write8(ctx, 0xffec, ctx->a);
    /* XOR A */
    /* 07:471b */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$f1),A */
    /* 07:471c */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$4693 */
    /* 07:471e */     ctx->de = 0x4693;
    /* CALL $3bb7 */
    /* 07:4721 */     gb_push16(ctx, 0x4724);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_4724:
    /* CALL $3d81 */
    /* 07:4724 */     gb_push16(ctx, 0x4727);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4727:
    /* LDH A,($FF00+$f0) */
    /* 07:4727 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* CP $07 */
    /* 07:4729 */     gb_cp8(ctx, 0x07);
    /* JR C,7 */
    /* 07:472b */     if (ctx->f_c) {
        ctx->pc = 0x4734;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x472d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_472d:
    /* LD A,$02 */
    /* 07:472d */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 07:472f */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 07:4731 */     gb_write8(ctx, 0xc167, ctx->a);
    ctx->pc = 0x4734;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4734:
    /* CALL $7dd2 */
    /* 07:4734 */     gb_push16(ctx, 0x4737);
    ctx->pc = 0x7dd2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4737:
    /* LDH A,($FF00+$f0) */
    /* 07:4737 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 07:4739 */     gb_push16(ctx, 0x473a);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_473a:
    /* LD D,B */
    /* 07:473a */     ctx->d = ctx->b;
    /* LD B,A */
    /* 07:473b */     ctx->b = ctx->a;
    /* LD E,C */
    /* 07:473c */     ctx->e = ctx->c;
    /* LD B,A */
    /* 07:473d */     ctx->b = ctx->a;
    /* XOR (HL) */
    /* 07:473e */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* LD B,A */
    /* 07:473f */     ctx->b = ctx->a;
    /* OR C */
    /* 07:4740 */     gb_or8(ctx, ctx->c);
    /* LD B,A */
    /* 07:4741 */     ctx->b = ctx->a;
    /* RETI */
    /* 07:4742 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 52);
    return;
    /* fallthrough to function */
    func_07_4743(ctx);
    return;
loc_490f:
    /* PUSH BC */
    /* 07:490f */     gb_push16(ctx, ctx->bc);
    /* SLA r */
    /* 07:4910 */     ctx->c = gb_sla(ctx, ctx->c);
    /* SLA r */
    /* 07:4912 */     ctx->c = gb_sla(ctx, ctx->c);
    /* LD HL,$d580 */
    /* 07:4914 */     ctx->hl = 0xd580;
    /* ADD HL,BC */
    /* 07:4917 */     gb_add16(ctx, ctx->bc);
    /* INC HL */
    /* 07:4918 */     ctx->hl++;
    /* LD A,$0a */
    /* 07:4919 */     ctx->a = 0x0a;
    /* LD (HL+),A */
    /* 07:491b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:491b */     ctx->hl++;
    /* LD A,$fc */
    /* 07:491c */     ctx->a = 0xfc;
    /* LD (HL+),A */
    /* 07:491e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:491e */     ctx->hl++;
    /* LD A,$10 */
    /* 07:491f */     ctx->a = 0x10;
    /* LD (HL),A */
    /* 07:4921 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP BC */
    /* 07:4922 */     ctx->bc = gb_pop16(ctx);
    /* LDH A,($FF00+$f0) */
    /* 07:4923 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 07:4925 */     gb_push16(ctx, 0x4926);
    ctx->pc = 0x00;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4926:
    /* LD L,$49 */
    /* 07:4926 */     ctx->l = 0x49;
    /* LD B,L */
    /* 07:4928 */     ctx->b = ctx->l;
    /* LD C,C */
    /* 07:4929 */     ctx->c = ctx->c;
    /* LD E,C */
    /* 07:492a */     ctx->e = ctx->c;
    /* LD C,C */
    /* 07:492b */     ctx->c = ctx->c;
    /* ADD A,D */
    /* 07:492c */     gb_add8(ctx, ctx->d);
    /* LD C,C */
    /* 07:492d */     ctx->c = ctx->c;
    /* CALL $7dd2 */
    /* 07:492e */     gb_push16(ctx, 0x4931);
    ctx->pc = 0x7dd2;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4931:
    /* LD HL,$c200 */
    /* 07:4931 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 07:4934 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$58 */
    /* 07:4935 */     gb_write8(ctx, ctx->hl, 0x58);
    /* LD HL,$c210 */
    /* 07:4937 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 07:493a */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$80 */
    /* 07:493b */     gb_write8(ctx, ctx->hl, 0x80);
    /* LD A,($c130) */
    /* 07:493d */     ctx->a = gb_read8(ctx, 0xc130);
    /* AND A */
    /* 07:4940 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 07:4941 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4942;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_4942:
    /* JP $3b09 */
    /* 07:4942 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_7e09:
    /* CALL $3e85 */
    /* 07:7e09 */     gb_push16(ctx, 0x7e0c);
    ctx->pc = 0x3e85;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e0c:
    /* LD HL,$c240 */
    /* 07:7e0c */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 07:7e0f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:7e10 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 07:7e11 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* CALL $4005 */
    /* 07:7e12 */     gb_push16(ctx, 0x7e15);
    ctx->pc = 0x4005;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_7e15:
    /* LD A,(HL) */
    /* 07:7e15 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 07:7e16 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD HL,$c3f0 */
    /* 07:7e17 */     ctx->hl = 0xc3f0;
    /* ADD HL,BC */
    /* 07:7e1a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:7e1b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 07:7e1c */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 07:7e1f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 07:7e20 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c400 */
    /* 07:7e21 */     ctx->hl = 0xc400;
    /* ADD HL,BC */
    /* 07:7e24 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:7e25 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $4005 */
    /* 07:7e26 */     gb_push16(ctx, 0x7e29);
    ctx->pc = 0x4005;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
    return;
loc_7e29:
    /* LD (HL),A */
    /* 07:7e29 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $7e46 */
    /* 07:7e2a */     gb_push16(ctx, 0x7e2d);
    ctx->pc = 0x7e46;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7e2d:
    /* LD HL,$c430 */
    /* 07:7e2d */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 07:7e30 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:7e31 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $20 */
    /* 07:7e32 */     gb_and8(ctx, 0x20);
    /* JR NZ,3 */
    /* 07:7e34 */     if (!ctx->f_z) {
        ctx->pc = 0x7e39;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e36;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7e36:
    /* CALL $3b1a */
    /* 07:7e36 */     gb_push16(ctx, 0x7e39);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e39:
    /* CALL $4005 */
    /* 07:7e39 */     gb_push16(ctx, 0x7e3c);
    ctx->pc = 0x4005;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e3c:
    /* POP AF */
    /* 07:7e3c */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 07:7e3d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c240 */
    /* 07:7e3e */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 07:7e41 */     gb_add16(ctx, ctx->bc);
    /* POP AF */
    /* 07:7e42 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 07:7e43 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP AF */
    /* 07:7e44 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x7e45;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_7e45:
    /* RET */
    /* 07:7e45 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 07:4743 */
void func_07_4743(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x471a: goto loc_471a;
        case 0x4743: goto loc_4743;
        case 0x4751: goto loc_4751;
        case 0x4755: goto loc_4755;
        case 0x4757: goto loc_4757;
        case 0x475f: goto loc_475f;
        case 0x4765: goto loc_4765;
        case 0x4768: goto loc_4768;
        case 0x476c: goto loc_476c;
        case 0x476f: goto loc_476f;
        case 0x4772: goto loc_4772;
        case 0x4778: goto loc_4778;
        case 0x477b: goto loc_477b;
        case 0x4781: goto loc_4781;
        case 0x4786: goto loc_4786;
        case 0x4789: goto loc_4789;
        case 0x478c: goto loc_478c;
        case 0x4793: goto loc_4793;
        case 0x4796: goto loc_4796;
        case 0x4797: goto loc_4797;
        case 0x479e: goto loc_479e;
        case 0x47a3: goto loc_47a3;
        case 0x47a6: goto loc_47a6;
        case 0x47a9: goto loc_47a9;
        default: break;
    }

loc_471a:
    /* warning: fallthrough to unanalyzed code at 0x4724 in bank 7 */
    return;
loc_4743:
    /* LD B,A */
    /* 07:4743 */     ctx->b = ctx->a;
    /* PUSH AF */
    /* 07:4744 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD B,A */
    /* 07:4745 */     ctx->b = ctx->a;
    /* LD A,(BC) */
    /* 07:4746 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,B */
    /* 07:4747 */     ctx->c = ctx->b;
    /* LD H,A */
    /* 07:4748 */     ctx->h = ctx->a;
    /* LD C,B */
    /* 07:4749 */     ctx->c = ctx->b;
    /* ADC A,(HL) */
    /* 07:474a */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD C,B */
    /* 07:474b */     ctx->c = ctx->b;
    /* OR B */
    /* 07:474c */     gb_or8(ctx, ctx->b);
    /* LD C,B */
    /* 07:474d */     ctx->c = ctx->b;
    /* JP Z,$2148 */
    /* 07:474e */     if (ctx->f_z) {
        ctx->pc = 0x2148;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4751;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_4751:
    /* OR B */
    /* 07:4751 */     gb_or8(ctx, ctx->b);
    /* JP NZ,$3609 */
    /* 07:4752 */     if (!ctx->f_z) {
        ctx->pc = 0x3609;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4755;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4755:
    /* JR NC,-61 */
    /* 07:4755 */     if (!ctx->f_c) {
        ctx->pc = 0x471a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4757;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4757:
    /* ADD HL,BC */
    /* 07:4757 */     gb_add16(ctx, ctx->bc);
    /* DEC SP */
    /* 07:4758 */     ctx->sp--;
    /* LD A,($db95) */
    /* 07:4759 */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $0b */
    /* 07:475c */     gb_cp8(ctx, 0x0b);
    /* RET NZ */
    /* 07:475e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x475f;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_475f:
    /* LD A,($c16b) */
    /* 07:475f */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 07:4762 */     gb_cp8(ctx, 0x04);
    /* RET NZ */
    /* 07:4764 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4765;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4765:
    /* CALL $7e99 */
    /* 07:4765 */     gb_push16(ctx, 0x4768);
    ctx->pc = 0x7e99;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4768:
    /* LD A,E */
    /* 07:4768 */     ctx->a = ctx->e;
    /* CALL $3b03 */
    /* 07:4769 */     gb_push16(ctx, 0x476c);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_476c:
    /* CALL $7d2c */
    /* 07:476c */     gb_push16(ctx, 0x476f);
    ctx->pc = 0x7d2c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_476f:
    /* CALL $7e99 */
    /* 07:476f */     gb_push16(ctx, 0x4772);
    ctx->pc = 0x7e99;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4772:
    /* ADD A,$12 */
    /* 07:4772 */     gb_add8(ctx, 0x12);
    /* CP $24 */
    /* 07:4774 */     gb_cp8(ctx, 0x24);
    /* JR NC,27 */
    /* 07:4776 */     if (!ctx->f_c) {
        ctx->pc = 0x4793;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4778;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4778:
    /* CALL $7ea9 */
    /* 07:4778 */     gb_push16(ctx, 0x477b);
    ctx->pc = 0x7ea9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_477b:
    /* ADD A,$12 */
    /* 07:477b */     gb_add8(ctx, 0x12);
    /* CP $24 */
    /* 07:477d */     gb_cp8(ctx, 0x24);
    /* JR NC,18 */
    /* 07:477f */     if (!ctx->f_c) {
        ctx->pc = 0x4793;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4781;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4781:
    /* LDH A,($FF00+$9c) */
    /* 07:4781 */     ctx->a = gb_read8(ctx, 0xff9c);
    /* AND A */
    /* 07:4783 */     gb_and8(ctx, ctx->a);
    /* JR Z,13 */
    /* 07:4784 */     if (ctx->f_z) {
        ctx->pc = 0x4793;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4786;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4786:
    /* CALL $3b09 */
    /* 07:4786 */     gb_push16(ctx, 0x4789);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4789:
    /* CALL $0c01 */
    /* 07:4789 */     gb_push16(ctx, 0x478c);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_478c:
    /* LD (HL),$14 */
    /* 07:478c */     gb_write8(ctx, ctx->hl, 0x14);
    /* LD A,$f1 */
    /* 07:478e */     ctx->a = 0xf1;
    /* JP $236a */
    /* 07:4790 */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
loc_4793:
    /* CALL $7d7f */
    /* 07:4793 */     gb_push16(ctx, 0x4796);
    ctx->pc = 0x7d7f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4796:
    /* RET NC */
    /* 07:4796 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4797;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4797:
    /* LD A,($db0e) */
    /* 07:4797 */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $0c */
    /* 07:479a */     gb_cp8(ctx, 0x0c);
    /* JR NZ,11 */
    /* 07:479c */     if (!ctx->f_z) {
        ctx->pc = 0x47a9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x479e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_479e:
    /* LD A,$f2 */
    /* 07:479e */     ctx->a = 0xf2;
    /* CALL $236a */
    /* 07:47a0 */     gb_push16(ctx, 0x47a3);
    ctx->pc = 0x236a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_47a3:
    /* CALL $3b09 */
    /* 07:47a3 */     gb_push16(ctx, 0x47a6);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_47a6:
    /* LD (HL),$05 */
    /* 07:47a6 */     gb_write8(ctx, ctx->hl, 0x05);
    /* RET */
    /* 07:47a8 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_47a9:
    /* LD A,$f0 */
    /* 07:47a9 */     ctx->a = 0xf0;
    /* JP $236a */
    /* 07:47ab */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
}

/* Function at 07:47aa */
void func_07_47aa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x47aa: goto loc_47aa;
        default: break;
    }

loc_47aa:
    /* LDH A,($FF00+$c3) */
    /* 07:47aa */     ctx->a = gb_read8(ctx, 0xffc3);
    /* LD L,D */
    /* 07:47ac */     ctx->l = ctx->d;
    /* INC HL */
    /* 07:47ad */     ctx->hl++;
    /* JP $3b09 */
    /* 07:47ae */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 07:47b1 */
void func_07_47b1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x47b1: goto loc_47b1;
        case 0x47b6: goto loc_47b6;
        case 0x47b9: goto loc_47b9;
        case 0x47bb: goto loc_47bb;
        case 0x47c0: goto loc_47c0;
        case 0x47c3: goto loc_47c3;
        case 0x47c8: goto loc_47c8;
        case 0x47ce: goto loc_47ce;
        case 0x47d4: goto loc_47d4;
        case 0x47d5: goto loc_47d5;
        default: break;
    }

loc_47b1:
    /* LD A,($c19f) */
    /* 07:47b1 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 07:47b4 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 07:47b5 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x47b6;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_47b6:
    /* CALL $0c01 */
    /* 07:47b6 */     gb_push16(ctx, 0x47b9);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_47b9:
    /* JR NZ,13 */
    /* 07:47b9 */     if (!ctx->f_z) {
        ctx->pc = 0x47c8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x47bb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_47bb:
    /* LD (HL),$40 */
    /* 07:47bb */     gb_write8(ctx, ctx->hl, 0x40);
    /* CALL $48fd */
    /* 07:47bd */     gb_push16(ctx, 0x47c0);
    ctx->pc = 0x48fd;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_47c0:
    /* CALL $3b09 */
    /* 07:47c0 */     gb_push16(ctx, 0x47c3);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_47c3:
    /* LD A,$ff */
    /* 07:47c3 */     ctx->a = 0xff;
    /* JP $3b03 */
    /* 07:47c5 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_47c8:
    /* LD E,$ff */
    /* 07:47c8 */     ctx->e = 0xff;
    /* CP $10 */
    /* 07:47ca */     gb_cp8(ctx, 0x10);
    /* JR NC,7 */
    /* 07:47cc */     if (!ctx->f_c) {
        ctx->pc = 0x47d5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x47ce;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_47ce:
    /* LD E,$02 */
    /* 07:47ce */     ctx->e = 0x02;
    /* CP $08 */
    /* 07:47d0 */     gb_cp8(ctx, 0x08);
    /* JR C,1 */
    /* 07:47d2 */     if (ctx->f_c) {
        ctx->pc = 0x47d5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x47d4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_47d4:
    /* INC E */
    /* 07:47d4 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x47d5;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_47d5:
    /* LD A,E */
    /* 07:47d5 */     ctx->a = ctx->e;
    /* JP $3b03 */
    /* 07:47d6 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 07:47d9 */
void func_07_47d9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x47d9: goto loc_47d9;
        case 0x47dc: goto loc_47dc;
        case 0x47dd: goto loc_47dd;
        case 0x47f0: goto loc_47f0;
        case 0x48fd: goto loc_48fd;
        case 0x490a: goto loc_490a;
        default: break;
    }

loc_47d9:
    /* CALL $0c01 */
    /* 07:47d9 */     gb_push16(ctx, 0x47dc);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_47dc:
    /* RET NZ */
    /* 07:47dc */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x47dd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_47dd:
    /* LD HL,$c2b0 */
    /* 07:47dd */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 07:47e0 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:47e1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 07:47e2 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 07:47e3 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 07:47e4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c200 */
    /* 07:47e5 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 07:47e8 */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 07:47e9 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 07:47ea */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH ($FF00+$ee),A */
    /* 07:47eb */     gb_write8(ctx, 0xffee, ctx->a);
    /* CALL $3b09 */
    /* 07:47ed */     gb_push16(ctx, 0x47f0);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    return;
loc_47f0:
    /* LD (HL),$01 */
    /* 07:47f0 */     gb_write8(ctx, ctx->hl, 0x01);
    /* JP $48fd */
    /* 07:47f2 */     gb_tick(ctx, 16);
    ctx->pc = 0x48fd; return;
loc_48fd:
    /* LDH A,($FF00+$ec) */
    /* 07:48fd */     ctx->a = gb_read8(ctx, 0xffec);
    /* LDH ($FF00+$d8),A */
    /* 07:48ff */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LDH A,($FF00+$ee) */
    /* 07:4901 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$d7),A */
    /* 07:4903 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD A,$01 */
    /* 07:4905 */     ctx->a = 0x01;
    /* CALL $0cc3 */
    /* 07:4907 */     gb_push16(ctx, 0x490a);
    ctx->pc = 0xcc3;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_490a:
    /* LD A,$0e */
    /* 07:490a */     ctx->a = 0x0e;
    /* LDH ($FF00+$f2),A */
    /* 07:490c */     gb_write8(ctx, 0xfff2, ctx->a);
    /* RET */
    /* 07:490e */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 07:47f5 */
void func_07_47f5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x47f5: goto loc_47f5;
        case 0x47f8: goto loc_47f8;
        case 0x47fe: goto loc_47fe;
        case 0x4801: goto loc_4801;
        case 0x4804: goto loc_4804;
        default: break;
    }

loc_47f5:
    /* CALL $3b09 */
    /* 07:47f5 */     gb_push16(ctx, 0x47f8);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_47f8:
    /* LD A,($c177) */
    /* 07:47f8 */     ctx->a = gb_read8(ctx, 0xc177);
    /* AND A */
    /* 07:47fb */     gb_and8(ctx, ctx->a);
    /* JR NZ,6 */
    /* 07:47fc */     if (!ctx->f_z) {
        ctx->pc = 0x4804;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x47fe;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_47fe:
    /* CALL $0c01 */
    /* 07:47fe */     gb_push16(ctx, 0x4801);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4801:
    /* LD (HL),$c0 */
    /* 07:4801 */     gb_write8(ctx, ctx->hl, 0xc0);
    /* RET */
    /* 07:4803 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_4804:
    /* LD (HL),B */
    /* 07:4804 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,$f4 */
    /* 07:4805 */     ctx->a = 0xf4;
    /* JP $236a */
    /* 07:4807 */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
}

/* Function at 07:4808 */
void func_07_4808(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4808: goto loc_4808;
        case 0x480f: goto loc_480f;
        case 0x4812: goto loc_4812;
        case 0x4814: goto loc_4814;
        case 0x4818: goto loc_4818;
        case 0x481f: goto loc_481f;
        case 0x4820: goto loc_4820;
        case 0x4824: goto loc_4824;
        case 0x4837: goto loc_4837;
        case 0x483a: goto loc_483a;
        case 0x4840: goto loc_4840;
        case 0x4844: goto loc_4844;
        case 0x4846: goto loc_4846;
        case 0x4854: goto loc_4854;
        case 0x485e: goto loc_485e;
        case 0x4861: goto loc_4861;
        case 0x4864: goto loc_4864;
        default: break;
    }

loc_4808:
    /* LD L,D */
    /* 07:4808 */     ctx->l = ctx->d;
    /* INC HL */
    /* 07:4809 */     ctx->hl++;
    /* LD A,($c19f) */
    /* 07:480a */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 07:480d */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 07:480e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x480f;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_480f:
    /* CALL $0c01 */
    /* 07:480f */     gb_push16(ctx, 0x4812);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4812:
    /* JR Z,64 */
    /* 07:4812 */     if (ctx->f_z) {
        ctx->pc = 0x4854;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4814;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4814:
    /* CP $70 */
    /* 07:4814 */     gb_cp8(ctx, 0x70);
    /* JR NZ,8 */
    /* 07:4816 */     if (!ctx->f_z) {
        ctx->pc = 0x4820;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4818;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4818:
    /* DEC (HL) */
    /* 07:4818 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* PUSH AF */
    /* 07:4819 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,$f3 */
    /* 07:481a */     ctx->a = 0xf3;
    /* CALL $236a */
    /* 07:481c */     gb_push16(ctx, 0x481f);
    ctx->pc = 0x236a;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_481f:
    /* POP AF */
    /* 07:481f */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x4820;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4820:
    /* CP $90 */
    /* 07:4820 */     gb_cp8(ctx, 0x90);
    /* JR NZ,22 */
    /* 07:4822 */     if (!ctx->f_z) {
        ctx->pc = 0x483a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4824;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4824:
    /* LDH A,($FF00+$99) */
    /* 07:4824 */     ctx->a = gb_read8(ctx, 0xff99);
    /* SUB $03 */
    /* 07:4826 */     gb_sub8(ctx, 0x03);
    /* LDH ($FF00+$d8),A */
    /* 07:4828 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LDH A,($FF00+$98) */
    /* 07:482a */     ctx->a = gb_read8(ctx, 0xff98);
    /* LDH ($FF00+$d7),A */
    /* 07:482c */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD A,$0e */
    /* 07:482e */     ctx->a = 0x0e;
    /* LDH ($FF00+$f2),A */
    /* 07:4830 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD A,$01 */
    /* 07:4832 */     ctx->a = 0x01;
    /* CALL $0cc3 */
    /* 07:4834 */     gb_push16(ctx, 0x4837);
    ctx->pc = 0xcc3;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    return;
loc_4837:
    /* CALL $0c01 */
    /* 07:4837 */     gb_push16(ctx, 0x483a);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_483a:
    /* LD E,$00 */
    /* 07:483a */     ctx->e = 0x00;
    /* CP $20 */
    /* 07:483c */     gb_cp8(ctx, 0x20);
    /* JR C,6 */
    /* 07:483e */     if (ctx->f_c) {
        ctx->pc = 0x4846;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4840;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4840:
    /* CP $90 */
    /* 07:4840 */     gb_cp8(ctx, 0x90);
    /* JR NC,2 */
    /* 07:4842 */     if (!ctx->f_c) {
        ctx->pc = 0x4846;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4844;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4844:
    /* LD E,$01 */
    /* 07:4844 */     ctx->e = 0x01;
    ctx->pc = 0x4846;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4846:
    /* LD A,E */
    /* 07:4846 */     ctx->a = ctx->e;
    /* LDH ($FF00+$9c),A */
    /* 07:4847 */     gb_write8(ctx, 0xff9c, ctx->a);
    /* LD HL,$ffa1 */
    /* 07:4849 */     ctx->hl = 0xffa1;
    /* LD (HL),$02 */
    /* 07:484c */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD A,$04 */
    /* 07:484e */     ctx->a = 0x04;
    /* LD ($c13b),A */
    /* 07:4850 */     gb_write8(ctx, 0xc13b, ctx->a);
    /* RET */
    /* 07:4853 */     gb_ret(ctx);
    gb_tick(ctx, 80);
    return;
loc_4854:
    /* LD A,$0d */
    /* 07:4854 */     ctx->a = 0x0d;
    /* LD ($db0e),A */
    /* 07:4856 */     gb_write8(ctx, 0xdb0e, ctx->a);
    /* LDH ($FF00+$a5),A */
    /* 07:4859 */     gb_write8(ctx, 0xffa5, ctx->a);
    /* CALL $0c08 */
    /* 07:485b */     gb_push16(ctx, 0x485e);
    ctx->pc = 0xc08;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_485e:
    /* CALL $3b09 */
    /* 07:485e */     gb_push16(ctx, 0x4861);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4861:
    /* CALL $0c01 */
    /* 07:4861 */     gb_push16(ctx, 0x4864);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4864:
    /* LD (HL),$30 */
    /* 07:4864 */     gb_write8(ctx, ctx->hl, 0x30);
    /* RET */
    /* 07:4866 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 07:4867 */
void func_07_4867(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4867: goto loc_4867;
        case 0x486a: goto loc_486a;
        case 0x486b: goto loc_486b;
        case 0x486e: goto loc_486e;
        case 0x4875: goto loc_4875;
        case 0x487b: goto loc_487b;
        case 0x487d: goto loc_487d;
        case 0x488b: goto loc_488b;
        case 0x737b: goto loc_737b;
        default: break;
    }

loc_4867:
    /* CALL $0c01 */
    /* 07:4867 */     gb_push16(ctx, 0x486a);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_486a:
    /* RET NZ */
    /* 07:486a */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x486b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_486b:
    /* CALL $3b09 */
    /* 07:486b */     gb_push16(ctx, 0x486e);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_486e:
    /* LDH A,($FF00+$f1) */
    /* 07:486e */     ctx->a = gb_read8(ctx, 0xfff1);
    /* ADD A,$04 */
    /* 07:4870 */     gb_add8(ctx, 0x04);
    /* CALL $3b03 */
    /* 07:4872 */     gb_push16(ctx, 0x4875);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4875:
    /* LD E,$08 */
    /* 07:4875 */     ctx->e = 0x08;
    /* CP $04 */
    /* 07:4877 */     gb_cp8(ctx, 0x04);
    /* JR NZ,2 */
    /* 07:4879 */     if (!ctx->f_z) {
        ctx->pc = 0x487d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x487b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_487b:
    /* LD E,$f8 */
    /* 07:487b */     ctx->e = 0xf8;
    ctx->pc = 0x487d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_487d:
    /* LD HL,$c240 */
    /* 07:487d */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 07:4880 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 07:4881 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD HL,$c320 */
    /* 07:4882 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 07:4885 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$20 */
    /* 07:4886 */     gb_write8(ctx, ctx->hl, 0x20);
    /* CALL $48fd */
    /* 07:4888 */     gb_push16(ctx, 0x488b);
    ctx->pc = 0x48fd;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_488b:
    /* JP $737b */
    /* 07:488b */     gb_tick(ctx, 16);
    ctx->pc = 0x737b; return;
loc_737b:
    /* LD A,$24 */
    /* 07:737b */     ctx->a = 0x24;
    /* LDH ($FF00+$f2),A */
    /* 07:737d */     gb_write8(ctx, 0xfff2, ctx->a);
    /* RET */
    /* 07:737f */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 07:488e */
void func_07_488e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x488e: goto loc_488e;
        case 0x4891: goto loc_4891;
        case 0x4894: goto loc_4894;
        case 0x48a3: goto loc_48a3;
        case 0x48a7: goto loc_48a7;
        case 0x48aa: goto loc_48aa;
        case 0x48ad: goto loc_48ad;
        case 0x48af: goto loc_48af;
        default: break;
    }

loc_488e:
    /* CALL $7e46 */
    /* 07:488e */     gb_push16(ctx, 0x4891);
    ctx->pc = 0x7e46;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4891:
    /* CALL $7e7f */
    /* 07:4891 */     gb_push16(ctx, 0x4894);
    ctx->pc = 0x7e7f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4894:
    /* LD HL,$c320 */
    /* 07:4894 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 07:4897 */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 07:4898 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 07:4899 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 07:489a */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 07:489d */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:489e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 07:489f */     gb_and8(ctx, 0x80);
    /* JR Z,12 */
    /* 07:48a1 */     if (ctx->f_z) {
        ctx->pc = 0x48af;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x48a3;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_48a3:
    /* LD (HL),B */
    /* 07:48a3 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $3b09 */
    /* 07:48a4 */     gb_push16(ctx, 0x48a7);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_48a7:
    /* CALL $48fd */
    /* 07:48a7 */     gb_push16(ctx, 0x48aa);
    ctx->pc = 0x48fd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_48aa:
    /* CALL $0c01 */
    /* 07:48aa */     gb_push16(ctx, 0x48ad);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_48ad:
    /* LD (HL),$10 */
    /* 07:48ad */     gb_write8(ctx, ctx->hl, 0x10);
    ctx->pc = 0x48af;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_48af:
    /* RET */
    /* 07:48af */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 07:48b0 */
void func_07_48b0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x48b0: goto loc_48b0;
        case 0x48b3: goto loc_48b3;
        case 0x48b5: goto loc_48b5;
        case 0x48bc: goto loc_48bc;
        case 0x48bf: goto loc_48bf;
        case 0x48c5: goto loc_48c5;
        case 0x48c6: goto loc_48c6;
        default: break;
    }

loc_48b0:
    /* CALL $0c01 */
    /* 07:48b0 */     gb_push16(ctx, 0x48b3);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_48b3:
    /* JR NZ,10 */
    /* 07:48b3 */     if (!ctx->f_z) {
        ctx->pc = 0x48bf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x48b5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_48b5:
    /* LD (HL),$20 */
    /* 07:48b5 */     gb_write8(ctx, ctx->hl, 0x20);
    /* LD A,$ff */
    /* 07:48b7 */     ctx->a = 0xff;
    /* CALL $3b03 */
    /* 07:48b9 */     gb_push16(ctx, 0x48bc);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_48bc:
    /* JP $3b09 */
    /* 07:48bc */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_48bf:
    /* LD E,$02 */
    /* 07:48bf */     ctx->e = 0x02;
    /* CP $08 */
    /* 07:48c1 */     gb_cp8(ctx, 0x08);
    /* JR NC,1 */
    /* 07:48c3 */     if (!ctx->f_c) {
        ctx->pc = 0x48c6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x48c5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_48c5:
    /* INC E */
    /* 07:48c5 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x48c6;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_48c6:
    /* LD A,E */
    /* 07:48c6 */     ctx->a = ctx->e;
    /* JP $3b03 */
    /* 07:48c7 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 07:48ca */
void func_07_48ca(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x48ca: goto loc_48ca;
        case 0x48cd: goto loc_48cd;
        case 0x48ce: goto loc_48ce;
        case 0x48d7: goto loc_48d7;
        case 0x48e0: goto loc_48e0;
        case 0x48e4: goto loc_48e4;
        case 0x48e9: goto loc_48e9;
        case 0x48ee: goto loc_48ee;
        case 0x48f0: goto loc_48f0;
        case 0x48fa: goto loc_48fa;
        case 0x7ee0: goto loc_7ee0;
        default: break;
    }

loc_48ca:
    /* CALL $0c01 */
    /* 07:48ca */     gb_push16(ctx, 0x48cd);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_48cd:
    /* RET NZ */
    /* 07:48cd */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x48ce;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_48ce:
    /* LD HL,$c390 */
    /* 07:48ce */     ctx->hl = 0xc390;
    /* ADD HL,BC */
    /* 07:48d1 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:48d2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $03 */
    /* 07:48d3 */     gb_cp8(ctx, 0x03);
    /* JR NZ,9 */
    /* 07:48d5 */     if (!ctx->f_z) {
        ctx->pc = 0x48e0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x48d7;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_48d7:
    /* XOR A */
    /* 07:48d7 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$a1),A */
    /* 07:48d8 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 07:48da */     gb_write8(ctx, 0xc167, ctx->a);
    /* JP $7ee0 */
    /* 07:48dd */     gb_tick(ctx, 16);
    ctx->pc = 0x7ee0; return;
loc_48e0:
    /* INC (HL) */
    /* 07:48e0 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* CALL $2804 */
    /* 07:48e1 */     gb_push16(ctx, 0x48e4);
    ctx->pc = 0x2804;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_48e4:
    /* AND $01 */
    /* 07:48e4 */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 07:48e6 */     gb_push16(ctx, 0x48e9);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_48e9:
    /* LD E,$10 */
    /* 07:48e9 */     ctx->e = 0x10;
    /* AND A */
    /* 07:48eb */     gb_and8(ctx, ctx->a);
    /* JR Z,2 */
    /* 07:48ec */     if (ctx->f_z) {
        ctx->pc = 0x48f0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x48ee;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_48ee:
    /* LD E,$f0 */
    /* 07:48ee */     ctx->e = 0xf0;
    ctx->pc = 0x48f0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_48f0:
    /* LD HL,$c210 */
    /* 07:48f0 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 07:48f3 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:48f4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,E */
    /* 07:48f5 */     gb_add8(ctx, ctx->e);
    /* LD (HL),A */
    /* 07:48f6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3b09 */
    /* 07:48f7 */     gb_push16(ctx, 0x48fa);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_48fa:
    /* LD (HL),$07 */
    /* 07:48fa */     gb_write8(ctx, ctx->hl, 0x07);
    /* RET */
    /* 07:48fc */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_7ee0:
    /* LD HL,$c280 */
    /* 07:7ee0 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 07:7ee3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 07:7ee4 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 07:7ee5 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 07:4945 */
void func_07_4945(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4945: goto loc_4945;
        case 0x4948: goto loc_4948;
        case 0x4951: goto loc_4951;
        case 0x4956: goto loc_4956;
        default: break;
    }

loc_4945:
    /* CALL $7dd2 */
    /* 07:4945 */     gb_push16(ctx, 0x4948);
    ctx->pc = 0x7dd2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4948:
    /* LD HL,$c320 */
    /* 07:4948 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 07:494b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$20 */
    /* 07:494c */     gb_write8(ctx, ctx->hl, 0x20);
    /* CALL $4005 */
    /* 07:494e */     gb_push16(ctx, 0x4951);
    ctx->pc = 0x4005;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4951:
    /* LD (HL),$fc */
    /* 07:4951 */     gb_write8(ctx, ctx->hl, 0xfc);
    /* CALL $48fd */
    /* 07:4953 */     gb_push16(ctx, 0x4956);
    ctx->pc = 0x48fd;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4956:
    /* JP $3b09 */
    /* 07:4956 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 07:4959 */
void func_07_4959(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4959: goto loc_4959;
        case 0x495c: goto loc_495c;
        case 0x495f: goto loc_495f;
        case 0x4962: goto loc_4962;
        case 0x4965: goto loc_4965;
        case 0x4973: goto loc_4973;
        case 0x4977: goto loc_4977;
        default: break;
    }

loc_4959:
    /* CALL $49dc */
    /* 07:4959 */     gb_push16(ctx, 0x495c);
    ctx->pc = 0x49dc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_495c:
    /* CALL $7dd2 */
    /* 07:495c */     gb_push16(ctx, 0x495f);
    ctx->pc = 0x7dd2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_495f:
    /* CALL $7e46 */
    /* 07:495f */     gb_push16(ctx, 0x4962);
    ctx->pc = 0x7e46;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4962:
    /* CALL $7e7f */
    /* 07:4962 */     gb_push16(ctx, 0x4965);
    ctx->pc = 0x7e7f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4965:
    /* LD HL,$c320 */
    /* 07:4965 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 07:4968 */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 07:4969 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 07:496a */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 07:496d */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:496e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 07:496f */     gb_and8(ctx, 0x80);
    /* JR Z,4 */
    /* 07:4971 */     if (ctx->f_z) {
        ctx->pc = 0x4977;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4973;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_4973:
    /* LD (HL),B */
    /* 07:4973 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $3b09 */
    /* 07:4974 */     gb_push16(ctx, 0x4977);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4977:
    /* LDH A,($FF00+$e7) */
    /* 07:4977 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 07:4979 */     gb_rra(ctx);
    /* RRA */
    /* 07:497a */     gb_rra(ctx);
    /* RRA */
    /* 07:497b */     gb_rra(ctx);
    /* RRA */
    /* 07:497c */     gb_rra(ctx);
    /* AND $01 */
    /* 07:497d */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 07:497f */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 07:4982 */
void func_07_4982(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4982: goto loc_4982;
        case 0x4985: goto loc_4985;
        case 0x4988: goto loc_4988;
        case 0x4990: goto loc_4990;
        case 0x4993: goto loc_4993;
        case 0x4996: goto loc_4996;
        case 0x4997: goto loc_4997;
        default: break;
    }

loc_4982:
    /* CALL $7d2c */
    /* 07:4982 */     gb_push16(ctx, 0x4985);
    ctx->pc = 0x7d2c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4985:
    /* CALL $7e99 */
    /* 07:4985 */     gb_push16(ctx, 0x4988);
    ctx->pc = 0x7e99;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4988:
    /* LD A,E */
    /* 07:4988 */     ctx->a = ctx->e;
    /* ADD A,$02 */
    /* 07:4989 */     gb_add8(ctx, 0x02);
    /* LDH ($FF00+$f1),A */
    /* 07:498b */     gb_write8(ctx, 0xfff1, ctx->a);
    /* CALL $49dc */
    /* 07:498d */     gb_push16(ctx, 0x4990);
    ctx->pc = 0x49dc;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_4990:
    /* CALL $7dd2 */
    /* 07:4990 */     gb_push16(ctx, 0x4993);
    ctx->pc = 0x7dd2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4993:
    /* CALL $7d7f */
    /* 07:4993 */     gb_push16(ctx, 0x4996);
    ctx->pc = 0x7d7f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4996:
    /* RET NC */
    /* 07:4996 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4997;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4997:
    /* LD A,$f7 */
    /* 07:4997 */     ctx->a = 0xf7;
    /* JP $236a */
    /* 07:4999 */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
}

/* Function at 07:49d9 */
void func_07_49d9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x49d9: goto loc_49d9;
        case 0x49dc: goto loc_49dc;
        default: break;
    }

loc_49d9:
    /* LD ($017a),SP */
    /* 07:49d9 */     gb_write16(ctx, 0x017a, ctx->sp);
    ctx->pc = 0x49dc;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_49dc:
    /* LDH A,($FF00+$f1) */
    /* 07:49dc */     ctx->a = gb_read8(ctx, 0xfff1);
    /* RLA */
    /* 07:49de */     gb_rla(ctx);
    /* RLA */
    /* 07:49df */     gb_rla(ctx);
    /* RLA */
    /* 07:49e0 */     gb_rla(ctx);
    /* RLA */
    /* 07:49e1 */     gb_rla(ctx);
    /* AND $f0 */
    /* 07:49e2 */     gb_and8(ctx, 0xf0);
    /* LD E,A */
    /* 07:49e4 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 07:49e5 */     ctx->d = ctx->b;
    /* LD HL,$499c */
    /* 07:49e6 */     ctx->hl = 0x499c;
    /* ADD HL,DE */
    /* 07:49e9 */     gb_add16(ctx, ctx->de);
    /* LD C,$04 */
    /* 07:49ea */     ctx->c = 0x04;
    /* JP $3cdd */
    /* 07:49ec */     gb_tick(ctx, 16);
    ctx->pc = 0x3cdd; return;
}

/* Function at 07:4a17 */
void func_07_4a17(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4a17: goto loc_4a17;
        case 0x4a21: goto loc_4a21;
        case 0x4a28: goto loc_4a28;
        case 0x4a30: goto loc_4a30;
        case 0x4a3a: goto loc_4a3a;
        case 0x4a3d: goto loc_4a3d;
        case 0x4a43: goto loc_4a43;
        case 0x4a46: goto loc_4a46;
        case 0x4a51: goto loc_4a51;
        case 0x4a54: goto loc_4a54;
        case 0x4a57: goto loc_4a57;
        case 0x4a58: goto loc_4a58;
        case 0x4a5f: goto loc_4a5f;
        case 0x4a64: goto loc_4a64;
        case 0x4a69: goto loc_4a69;
        case 0x4a70: goto loc_4a70;
        case 0x4a7b: goto loc_4a7b;
        case 0x4a7e: goto loc_4a7e;
        case 0x4a81: goto loc_4a81;
        case 0x4a88: goto loc_4a88;
        case 0x4a9d: goto loc_4a9d;
        case 0x4aa0: goto loc_4aa0;
        case 0x4aa3: goto loc_4aa3;
        case 0x4aa6: goto loc_4aa6;
        case 0x4aa9: goto loc_4aa9;
        case 0x4ab6: goto loc_4ab6;
        case 0x4ac1: goto loc_4ac1;
        case 0x4ac4: goto loc_4ac4;
        case 0x4aca: goto loc_4aca;
        case 0x4acd: goto loc_4acd;
        case 0x4acf: goto loc_4acf;
        case 0x4ad8: goto loc_4ad8;
        case 0x4ada: goto loc_4ada;
        case 0x4add: goto loc_4add;
        case 0x4ae0: goto loc_4ae0;
        case 0x4ae5: goto loc_4ae5;
        case 0x4ae9: goto loc_4ae9;
        case 0x7ee0: goto loc_7ee0;
        default: break;
    }

loc_4a17:
    /* LD A,(HL) */
    /* 07:4a17 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD BC,$217e */
    /* 07:4a18 */     ctx->bc = 0x217e;
    /* LD A,($dba5) */
    /* 07:4a1b */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 07:4a1e */     gb_and8(ctx, ctx->a);
    /* JR Z,72 */
    /* 07:4a1f */     if (ctx->f_z) {
        ctx->pc = 0x4a69;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4a21;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4a21:
    /* LD A,($db0e) */
    /* 07:4a21 */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $08 */
    /* 07:4a24 */     gb_cp8(ctx, 0x08);
    /* JR NC,8 */
    /* 07:4a26 */     if (!ctx->f_c) {
        ctx->pc = 0x4a30;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4a28;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4a28:
    /* LD A,($db67) */
    /* 07:4a28 */     ctx->a = gb_read8(ctx, 0xdb67);
    /* AND $02 */
    /* 07:4a2b */     gb_and8(ctx, 0x02);
    /* JP NZ,$7ee0 */
    /* 07:4a2d */     if (!ctx->f_z) {
        ctx->pc = 0x7ee0;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4a30;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4a30:
    /* LD DE,$4a07 */
    /* 07:4a30 */     ctx->de = 0x4a07;
    /* LD A,($db0e) */
    /* 07:4a33 */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $08 */
    /* 07:4a36 */     gb_cp8(ctx, 0x08);
    /* JR NC,9 */
    /* 07:4a38 */     if (!ctx->f_c) {
        ctx->pc = 0x4a43;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4a3a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4a3a:
    /* CALL $7e99 */
    /* 07:4a3a */     gb_push16(ctx, 0x4a3d);
    ctx->pc = 0x7e99;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4a3d:
    /* LD A,E */
    /* 07:4a3d */     ctx->a = ctx->e;
    /* LDH ($FF00+$f1),A */
    /* 07:4a3e */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$49ef */
    /* 07:4a40 */     ctx->de = 0x49ef;
    ctx->pc = 0x4a43;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4a43:
    /* CALL $3bb7 */
    /* 07:4a43 */     gb_push16(ctx, 0x4a46);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4a46:
    /* LDH A,($FF00+$e7) */
    /* 07:4a46 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 07:4a48 */     gb_rra(ctx);
    /* RRA */
    /* 07:4a49 */     gb_rra(ctx);
    /* RRA */
    /* 07:4a4a */     gb_rra(ctx);
    /* RRA */
    /* 07:4a4b */     gb_rra(ctx);
    /* AND $01 */
    /* 07:4a4c */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 07:4a4e */     gb_push16(ctx, 0x4a51);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_4a51:
    /* CALL $7d2c */
    /* 07:4a51 */     gb_push16(ctx, 0x4a54);
    ctx->pc = 0x7d2c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4a54:
    /* CALL $7d7f */
    /* 07:4a54 */     gb_push16(ctx, 0x4a57);
    ctx->pc = 0x7d7f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4a57:
    /* RET NC */
    /* 07:4a57 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4a58;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4a58:
    /* LD A,($db0e) */
    /* 07:4a58 */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $08 */
    /* 07:4a5b */     gb_cp8(ctx, 0x08);
    /* JR NC,5 */
    /* 07:4a5d */     if (!ctx->f_c) {
        ctx->pc = 0x4a64;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4a5f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4a5f:
    /* LD A,$27 */
    /* 07:4a5f */     ctx->a = 0x27;
    /* JP $237c */
    /* 07:4a61 */     gb_tick(ctx, 16);
    ctx->pc = 0x237c; return;
loc_4a64:
    /* LD A,$76 */
    /* 07:4a64 */     ctx->a = 0x76;
    /* JP $236a */
    /* 07:4a66 */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
loc_4a69:
    /* LDH A,($FF00+$f8) */
    /* 07:4a69 */     ctx->a = gb_read8(ctx, 0xfff8);
    /* AND $20 */
    /* 07:4a6b */     gb_and8(ctx, 0x20);
    /* JP NZ,$7ee0 */
    /* 07:4a6d */     if (!ctx->f_z) {
        ctx->pc = 0x7ee0;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4a70;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4a70:
    /* LD DE,$49f7 */
    /* 07:4a70 */     ctx->de = 0x49f7;
    /* LD HL,$c380 */
    /* 07:4a73 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 07:4a76 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:4a77 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 07:4a78 */     gb_and8(ctx, ctx->a);
    /* JR NZ,3 */
    /* 07:4a79 */     if (!ctx->f_z) {
        ctx->pc = 0x4a7e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4a7b;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4a7b:
    /* LD DE,$4a07 */
    /* 07:4a7b */     ctx->de = 0x4a07;
    ctx->pc = 0x4a7e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4a7e:
    /* CALL $3bb7 */
    /* 07:4a7e */     gb_push16(ctx, 0x4a81);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4a81:
    /* LD A,($db0e) */
    /* 07:4a81 */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $08 */
    /* 07:4a84 */     gb_cp8(ctx, 0x08);
    /* JR NC,24 */
    /* 07:4a86 */     if (!ctx->f_c) {
        ctx->pc = 0x4aa0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4a88;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4a88:
    /* LDH A,($FF00+$ee) */
    /* 07:4a88 */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,$10 */
    /* 07:4a8a */     gb_add8(ctx, 0x10);
    /* LDH ($FF00+$ee),A */
    /* 07:4a8c */     gb_write8(ctx, 0xffee, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 07:4a8e */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB $10 */
    /* 07:4a90 */     gb_sub8(ctx, 0x10);
    /* LDH ($FF00+$ec),A */
    /* 07:4a92 */     gb_write8(ctx, 0xffec, ctx->a);
    /* XOR A */
    /* 07:4a94 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$f1),A */
    /* 07:4a95 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$4a17 */
    /* 07:4a97 */     ctx->de = 0x4a17;
    /* CALL $3bb7 */
    /* 07:4a9a */     gb_push16(ctx, 0x4a9d);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    return;
loc_4a9d:
    /* CALL $3d81 */
    /* 07:4a9d */     gb_push16(ctx, 0x4aa0);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4aa0:
    /* CALL $7dd2 */
    /* 07:4aa0 */     gb_push16(ctx, 0x4aa3);
    ctx->pc = 0x7dd2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4aa3:
    /* CALL $7d2c */
    /* 07:4aa3 */     gb_push16(ctx, 0x4aa6);
    ctx->pc = 0x7d2c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4aa6:
    /* LDH A,($FF00+$f0) */
    /* 07:4aa6 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 07:4aa8 */     gb_push16(ctx, 0x4aa9);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4aa9:
    /* OR E */
    /* 07:4aa9 */     gb_or8(ctx, ctx->e);
    /* LD C,D */
    /* 07:4aaa */     ctx->c = ctx->d;
    /* DI */
    /* 07:4aab */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD C,D */
    /* 07:4aac */     ctx->c = ctx->d;
    /* INC E */
    /* 07:4aad */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD C,E */
    /* 07:4aae */     ctx->c = ctx->e;
    /* LD D,B */
    /* 07:4aaf */     ctx->d = ctx->b;
    /* LD C,E */
    /* 07:4ab0 */     ctx->c = ctx->e;
    /* LD E,E */
    /* 07:4ab1 */     ctx->e = ctx->e;
    /* LD C,E */
    /* 07:4ab2 */     ctx->c = ctx->e;
    /* CALL $7e99 */
    /* 07:4ab3 */     gb_push16(ctx, 0x4ab6);
    ctx->pc = 0x7e99;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_4ab6:
    /* LD HL,$c380 */
    /* 07:4ab6 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 07:4ab9 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 07:4aba */     gb_write8(ctx, ctx->hl, ctx->e);
    /* ADD A,$24 */
    /* 07:4abb */     gb_add8(ctx, 0x24);
    /* CP $48 */
    /* 07:4abd */     gb_cp8(ctx, 0x48);
    /* JR NC,40 */
    /* 07:4abf */     if (!ctx->f_c) {
        ctx->pc = 0x4ae9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4ac1;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4ac1:
    /* CALL $7ea9 */
    /* 07:4ac1 */     gb_push16(ctx, 0x4ac4);
    ctx->pc = 0x7ea9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4ac4:
    /* ADD A,$24 */
    /* 07:4ac4 */     gb_add8(ctx, 0x24);
    /* CP $48 */
    /* 07:4ac6 */     gb_cp8(ctx, 0x48);
    /* JR NC,31 */
    /* 07:4ac8 */     if (!ctx->f_c) {
        ctx->pc = 0x4ae9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4aca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4aca:
    /* CALL $7d7f */
    /* 07:4aca */     gb_push16(ctx, 0x4acd);
    ctx->pc = 0x7d7f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4acd:
    /* JR NC,22 */
    /* 07:4acd */     if (!ctx->f_c) {
        ctx->pc = 0x4ae5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4acf;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4acf:
    /* LD A,($db0e) */
    /* 07:4acf */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $07 */
    /* 07:4ad2 */     gb_cp8(ctx, 0x07);
    /* LD A,$70 */
    /* 07:4ad4 */     ctx->a = 0x70;
    /* JR Z,2 */
    /* 07:4ad6 */     if (ctx->f_z) {
        ctx->pc = 0x4ada;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4ad8;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4ad8:
    /* LD A,$77 */
    /* 07:4ad8 */     ctx->a = 0x77;
    ctx->pc = 0x4ada;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4ada:
    /* CALL $236a */
    /* 07:4ada */     gb_push16(ctx, 0x4add);
    ctx->pc = 0x236a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4add:
    /* CALL $3b09 */
    /* 07:4add */     gb_push16(ctx, 0x4ae0);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4ae0:
    /* LD A,$01 */
    /* 07:4ae0 */     ctx->a = 0x01;
    /* LD ($c167),A */
    /* 07:4ae2 */     gb_write8(ctx, 0xc167, ctx->a);
    ctx->pc = 0x4ae5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4ae5:
    /* XOR A */
    /* 07:4ae5 */     gb_xor8(ctx, ctx->a);
    /* JP $3b03 */
    /* 07:4ae6 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_4ae9:
    /* LDH A,($FF00+$e7) */
    /* 07:4ae9 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 07:4aeb */     gb_rra(ctx);
    /* RRA */
    /* 07:4aec */     gb_rra(ctx);
    /* RRA */
    /* 07:4aed */     gb_rra(ctx);
    /* AND $01 */
    /* 07:4aee */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 07:4af0 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_7ee0:
    /* LD HL,$c280 */
    /* 07:7ee0 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 07:7ee3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 07:7ee4 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 07:7ee5 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 07:4a68 */
void func_07_4a68(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4a68: goto loc_4a68;
        case 0x4a69: goto loc_4a69;
        case 0x4a70: goto loc_4a70;
        case 0x4a7b: goto loc_4a7b;
        case 0x4a7e: goto loc_4a7e;
        case 0x4a81: goto loc_4a81;
        case 0x4a88: goto loc_4a88;
        case 0x4a9d: goto loc_4a9d;
        case 0x4aa0: goto loc_4aa0;
        case 0x4aa3: goto loc_4aa3;
        case 0x4aa6: goto loc_4aa6;
        case 0x4aa9: goto loc_4aa9;
        case 0x4ab6: goto loc_4ab6;
        case 0x4ac1: goto loc_4ac1;
        case 0x4ac4: goto loc_4ac4;
        case 0x4aca: goto loc_4aca;
        case 0x4acd: goto loc_4acd;
        case 0x4acf: goto loc_4acf;
        case 0x4ad8: goto loc_4ad8;
        case 0x4ada: goto loc_4ada;
        case 0x4add: goto loc_4add;
        case 0x4ae0: goto loc_4ae0;
        case 0x4ae5: goto loc_4ae5;
        case 0x4ae9: goto loc_4ae9;
        case 0x7ee0: goto loc_7ee0;
        default: break;
    }

loc_4a68:
    /* INC HL */
    /* 07:4a68 */     ctx->hl++;
    ctx->pc = 0x4a69;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4a69:
    /* LDH A,($FF00+$f8) */
    /* 07:4a69 */     ctx->a = gb_read8(ctx, 0xfff8);
    /* AND $20 */
    /* 07:4a6b */     gb_and8(ctx, 0x20);
    /* JP NZ,$7ee0 */
    /* 07:4a6d */     if (!ctx->f_z) {
        ctx->pc = 0x7ee0;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4a70;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4a70:
    /* LD DE,$49f7 */
    /* 07:4a70 */     ctx->de = 0x49f7;
    /* LD HL,$c380 */
    /* 07:4a73 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 07:4a76 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:4a77 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 07:4a78 */     gb_and8(ctx, ctx->a);
    /* JR NZ,3 */
    /* 07:4a79 */     if (!ctx->f_z) {
        ctx->pc = 0x4a7e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4a7b;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4a7b:
    /* LD DE,$4a07 */
    /* 07:4a7b */     ctx->de = 0x4a07;
    ctx->pc = 0x4a7e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4a7e:
    /* CALL $3bb7 */
    /* 07:4a7e */     gb_push16(ctx, 0x4a81);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4a81:
    /* LD A,($db0e) */
    /* 07:4a81 */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $08 */
    /* 07:4a84 */     gb_cp8(ctx, 0x08);
    /* JR NC,24 */
    /* 07:4a86 */     if (!ctx->f_c) {
        ctx->pc = 0x4aa0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4a88;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4a88:
    /* LDH A,($FF00+$ee) */
    /* 07:4a88 */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,$10 */
    /* 07:4a8a */     gb_add8(ctx, 0x10);
    /* LDH ($FF00+$ee),A */
    /* 07:4a8c */     gb_write8(ctx, 0xffee, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 07:4a8e */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB $10 */
    /* 07:4a90 */     gb_sub8(ctx, 0x10);
    /* LDH ($FF00+$ec),A */
    /* 07:4a92 */     gb_write8(ctx, 0xffec, ctx->a);
    /* XOR A */
    /* 07:4a94 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$f1),A */
    /* 07:4a95 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$4a17 */
    /* 07:4a97 */     ctx->de = 0x4a17;
    /* CALL $3bb7 */
    /* 07:4a9a */     gb_push16(ctx, 0x4a9d);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    return;
loc_4a9d:
    /* CALL $3d81 */
    /* 07:4a9d */     gb_push16(ctx, 0x4aa0);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4aa0:
    /* CALL $7dd2 */
    /* 07:4aa0 */     gb_push16(ctx, 0x4aa3);
    ctx->pc = 0x7dd2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4aa3:
    /* CALL $7d2c */
    /* 07:4aa3 */     gb_push16(ctx, 0x4aa6);
    ctx->pc = 0x7d2c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4aa6:
    /* LDH A,($FF00+$f0) */
    /* 07:4aa6 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 07:4aa8 */     gb_push16(ctx, 0x4aa9);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4aa9:
    /* OR E */
    /* 07:4aa9 */     gb_or8(ctx, ctx->e);
    /* LD C,D */
    /* 07:4aaa */     ctx->c = ctx->d;
    /* DI */
    /* 07:4aab */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD C,D */
    /* 07:4aac */     ctx->c = ctx->d;
    /* INC E */
    /* 07:4aad */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD C,E */
    /* 07:4aae */     ctx->c = ctx->e;
    /* LD D,B */
    /* 07:4aaf */     ctx->d = ctx->b;
    /* LD C,E */
    /* 07:4ab0 */     ctx->c = ctx->e;
    /* LD E,E */
    /* 07:4ab1 */     ctx->e = ctx->e;
    /* LD C,E */
    /* 07:4ab2 */     ctx->c = ctx->e;
    /* CALL $7e99 */
    /* 07:4ab3 */     gb_push16(ctx, 0x4ab6);
    ctx->pc = 0x7e99;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_4ab6:
    /* LD HL,$c380 */
    /* 07:4ab6 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 07:4ab9 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 07:4aba */     gb_write8(ctx, ctx->hl, ctx->e);
    /* ADD A,$24 */
    /* 07:4abb */     gb_add8(ctx, 0x24);
    /* CP $48 */
    /* 07:4abd */     gb_cp8(ctx, 0x48);
    /* JR NC,40 */
    /* 07:4abf */     if (!ctx->f_c) {
        ctx->pc = 0x4ae9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4ac1;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4ac1:
    /* CALL $7ea9 */
    /* 07:4ac1 */     gb_push16(ctx, 0x4ac4);
    ctx->pc = 0x7ea9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4ac4:
    /* ADD A,$24 */
    /* 07:4ac4 */     gb_add8(ctx, 0x24);
    /* CP $48 */
    /* 07:4ac6 */     gb_cp8(ctx, 0x48);
    /* JR NC,31 */
    /* 07:4ac8 */     if (!ctx->f_c) {
        ctx->pc = 0x4ae9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4aca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4aca:
    /* CALL $7d7f */
    /* 07:4aca */     gb_push16(ctx, 0x4acd);
    ctx->pc = 0x7d7f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4acd:
    /* JR NC,22 */
    /* 07:4acd */     if (!ctx->f_c) {
        ctx->pc = 0x4ae5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4acf;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4acf:
    /* LD A,($db0e) */
    /* 07:4acf */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $07 */
    /* 07:4ad2 */     gb_cp8(ctx, 0x07);
    /* LD A,$70 */
    /* 07:4ad4 */     ctx->a = 0x70;
    /* JR Z,2 */
    /* 07:4ad6 */     if (ctx->f_z) {
        ctx->pc = 0x4ada;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4ad8;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4ad8:
    /* LD A,$77 */
    /* 07:4ad8 */     ctx->a = 0x77;
    ctx->pc = 0x4ada;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4ada:
    /* CALL $236a */
    /* 07:4ada */     gb_push16(ctx, 0x4add);
    ctx->pc = 0x236a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4add:
    /* CALL $3b09 */
    /* 07:4add */     gb_push16(ctx, 0x4ae0);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4ae0:
    /* LD A,$01 */
    /* 07:4ae0 */     ctx->a = 0x01;
    /* LD ($c167),A */
    /* 07:4ae2 */     gb_write8(ctx, 0xc167, ctx->a);
    ctx->pc = 0x4ae5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4ae5:
    /* XOR A */
    /* 07:4ae5 */     gb_xor8(ctx, ctx->a);
    /* JP $3b03 */
    /* 07:4ae6 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_4ae9:
    /* LDH A,($FF00+$e7) */
    /* 07:4ae9 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 07:4aeb */     gb_rra(ctx);
    /* RRA */
    /* 07:4aec */     gb_rra(ctx);
    /* RRA */
    /* 07:4aed */     gb_rra(ctx);
    /* AND $01 */
    /* 07:4aee */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 07:4af0 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_7ee0:
    /* LD HL,$c280 */
    /* 07:7ee0 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 07:7ee3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 07:7ee4 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 07:7ee5 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 07:4af3 */
void func_07_4af3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4af3: goto loc_4af3;
        case 0x4af9: goto loc_4af9;
        case 0x4b00: goto loc_4b00;
        case 0x4b05: goto loc_4b05;
        case 0x4b08: goto loc_4b08;
        case 0x4b0b: goto loc_4b0b;
        case 0x4b0e: goto loc_4b0e;
        case 0x4b13: goto loc_4b13;
        case 0x4b1a: goto loc_4b1a;
        default: break;
    }

loc_4af3:
    /* LD A,($c177) */
    /* 07:4af3 */     ctx->a = gb_read8(ctx, 0xc177);
    /* AND A */
    /* 07:4af6 */     gb_and8(ctx, ctx->a);
    /* JR NZ,21 */
    /* 07:4af7 */     if (!ctx->f_z) {
        ctx->pc = 0x4b0e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4af9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4af9:
    /* LD A,($db0e) */
    /* 07:4af9 */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $07 */
    /* 07:4afc */     gb_cp8(ctx, 0x07);
    /* JR NZ,14 */
    /* 07:4afe */     if (!ctx->f_z) {
        ctx->pc = 0x4b0e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4b00;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4b00:
    /* LD A,$72 */
    /* 07:4b00 */     ctx->a = 0x72;
    /* CALL $236a */
    /* 07:4b02 */     gb_push16(ctx, 0x4b05);
    ctx->pc = 0x236a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4b05:
    /* CALL $3b09 */
    /* 07:4b05 */     gb_push16(ctx, 0x4b08);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4b08:
    /* CALL $0c01 */
    /* 07:4b08 */     gb_push16(ctx, 0x4b0b);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4b0b:
    /* LD (HL),$c0 */
    /* 07:4b0b */     gb_write8(ctx, ctx->hl, 0xc0);
    /* RET */
    /* 07:4b0d */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_4b0e:
    /* LD A,$71 */
    /* 07:4b0e */     ctx->a = 0x71;
    /* CALL $236a */
    /* 07:4b10 */     gb_push16(ctx, 0x4b13);
    ctx->pc = 0x236a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4b13:
    /* XOR A */
    /* 07:4b13 */     gb_xor8(ctx, ctx->a);
    /* LD ($c167),A */
    /* 07:4b14 */     gb_write8(ctx, 0xc167, ctx->a);
    /* CALL $3b09 */
    /* 07:4b17 */     gb_push16(ctx, 0x4b1a);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4b1a:
    /* LD (HL),B */
    /* 07:4b1a */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 07:4b1b */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
}

/* Function at 07:4b1c */
void func_07_4b1c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4b1c: goto loc_4b1c;
        case 0x4b22: goto loc_4b22;
        case 0x4b25: goto loc_4b25;
        case 0x4b27: goto loc_4b27;
        case 0x4b2f: goto loc_4b2f;
        case 0x4b3b: goto loc_4b3b;
        case 0x4b44: goto loc_4b44;
        default: break;
    }

loc_4b1c:
    /* LD A,($c19f) */
    /* 07:4b1c */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 07:4b1f */     gb_and8(ctx, ctx->a);
    /* JR NZ,34 */
    /* 07:4b20 */     if (!ctx->f_z) {
        ctx->pc = 0x4b44;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4b22;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4b22:
    /* CALL $0c01 */
    /* 07:4b22 */     gb_push16(ctx, 0x4b25);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4b25:
    /* JR NZ,20 */
    /* 07:4b25 */     if (!ctx->f_z) {
        ctx->pc = 0x4b3b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4b27;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4b27:
    /* LD ($c10b),A */
    /* 07:4b27 */     gb_write8(ctx, 0xc10b, ctx->a);
    /* LD A,$73 */
    /* 07:4b2a */     ctx->a = 0x73;
    /* CALL $236a */
    /* 07:4b2c */     gb_push16(ctx, 0x4b2f);
    ctx->pc = 0x236a;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_4b2f:
    /* LD A,$08 */
    /* 07:4b2f */     ctx->a = 0x08;
    /* LD ($db0e),A */
    /* 07:4b31 */     gb_write8(ctx, 0xdb0e, ctx->a);
    /* LD A,$0d */
    /* 07:4b34 */     ctx->a = 0x0d;
    /* LDH ($FF00+$a5),A */
    /* 07:4b36 */     gb_write8(ctx, 0xffa5, ctx->a);
    /* JP $3b09 */
    /* 07:4b38 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_4b3b:
    /* LD A,$02 */
    /* 07:4b3b */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 07:4b3d */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD A,$01 */
    /* 07:4b3f */     ctx->a = 0x01;
    /* LD ($c10b),A */
    /* 07:4b41 */     gb_write8(ctx, 0xc10b, ctx->a);
    ctx->pc = 0x4b44;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4b44:
    /* LDH A,($FF00+$e7) */
    /* 07:4b44 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 07:4b46 */     gb_rra(ctx);
    /* RRA */
    /* 07:4b47 */     gb_rra(ctx);
    /* RRA */
    /* 07:4b48 */     gb_rra(ctx);
    /* AND $01 */
    /* 07:4b49 */     gb_and8(ctx, 0x01);
    /* ADD A,$02 */
    /* 07:4b4b */     gb_add8(ctx, 0x02);
    /* JP $3b03 */
    /* 07:4b4d */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 07:4b50 */
void func_07_4b50(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4b50: goto loc_4b50;
        case 0x4b55: goto loc_4b55;
        case 0x4b58: goto loc_4b58;
        default: break;
    }

loc_4b50:
    /* LD A,($c19f) */
    /* 07:4b50 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 07:4b53 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 07:4b54 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4b55;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4b55:
    /* CALL $0c08 */
    /* 07:4b55 */     gb_push16(ctx, 0x4b58);
    ctx->pc = 0xc08;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4b58:
    /* JP $3b09 */
    /* 07:4b58 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 07:4b5b */
void func_07_4b5b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4b5b: goto loc_4b5b;
        case 0x4b5e: goto loc_4b5e;
        case 0x4b61: goto loc_4b61;
        case 0x4b62: goto loc_4b62;
        default: break;
    }

loc_4b5b:
    /* CALL $4b44 */
    /* 07:4b5b */     gb_push16(ctx, 0x4b5e);
    ctx->pc = 0x4b44;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4b5e:
    /* CALL $7d7f */
    /* 07:4b5e */     gb_push16(ctx, 0x4b61);
    ctx->pc = 0x7d7f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4b61:
    /* RET NC */
    /* 07:4b61 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4b62;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4b62:
    /* XOR A */
    /* 07:4b62 */     gb_xor8(ctx, ctx->a);
    /* LD ($c167),A */
    /* 07:4b63 */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD A,$75 */
    /* 07:4b66 */     ctx->a = 0x75;
    /* JP $236a */
    /* 07:4b68 */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
}

/* Function at 07:4b6b */
void func_07_4b6b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4b6b: goto loc_4b6b;
        case 0x4c00: goto loc_4c00;
        case 0x4c03: goto loc_4c03;
        case 0x4c0a: goto loc_4c0a;
        case 0x4c0d: goto loc_4c0d;
        case 0x4c10: goto loc_4c10;
        case 0x4c19: goto loc_4c19;
        case 0x4c1a: goto loc_4c1a;
        case 0x4c23: goto loc_4c23;
        case 0x4c2a: goto loc_4c2a;
        case 0x4c2f: goto loc_4c2f;
        case 0x4c32: goto loc_4c32;
        case 0x4c3a: goto loc_4c3a;
        case 0x4c43: goto loc_4c43;
        case 0x4c45: goto loc_4c45;
        case 0x4c83: goto loc_4c83;
        case 0x4c8f: goto loc_4c8f;
        default: break;
    }

loc_4b6b:
    /* LD A,($7000) */
    /* 07:4b6b */     ctx->a = gb_read8(ctx, 0x7000);
    /* INC BC */
    /* 07:4b6e */     ctx->bc++;
    /* LD A,($7208) */
    /* 07:4b6f */     ctx->a = gb_read8(ctx, 0x7208);
    /* INC BC */
    /* 07:4b72 */     ctx->bc++;
    /* LD A,($7410) */
    /* 07:4b73 */     ctx->a = gb_read8(ctx, 0x7410);
    /* INC BC */
    /* 07:4b76 */     ctx->bc++;
    /* LD A,($7018) */
    /* 07:4b77 */     ctx->a = gb_read8(ctx, 0x7018);
    /* INC HL */
    /* 07:4b7a */     ctx->hl++;
    /* LD A,(BC) */
    /* 07:4b7b */     ctx->a = gb_read8(ctx, ctx->bc);
    /* NOP */
    /* 07:4b7c */     /* NOP */
    /* HALT */
    /* 07:4b7d */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x4b7e;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x4b7e;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* INC BC */
    /* 07:4b7e */     ctx->bc++;
    /* LD A,(BC) */
    /* 07:4b7f */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD ($0378),SP */
    /* 07:4b80 */     gb_write16(ctx, 0x0378, ctx->sp);
    /* LD A,(BC) */
    /* 07:4b83 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* STOP */
    /* 07:4b84 */     gb_stop(ctx);
    /* INC HL */
    /* 07:4b86 */     ctx->hl++;
    /* LD A,(BC) */
    /* 07:4b87 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* JR 118 */
    /* 07:4b88 */     gb_tick(ctx, 12);
    ctx->pc = 0x4c00; return;
loc_4c00:
    /* CALL $7dd2 */
    /* 07:4c00 */     gb_push16(ctx, 0x4c03);
    ctx->pc = 0x7dd2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c03:
    /* LDH A,($FF00+$e7) */
    /* 07:4c03 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $20 */
    /* 07:4c05 */     gb_and8(ctx, 0x20);
    /* CALL $3b03 */
    /* 07:4c07 */     gb_push16(ctx, 0x4c0a);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4c0a:
    /* CALL $7d2c */
    /* 07:4c0a */     gb_push16(ctx, 0x4c0d);
    ctx->pc = 0x7d2c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c0d:
    /* LDH A,($FF00+$f0) */
    /* 07:4c0d */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 07:4c0f */     gb_push16(ctx, 0x4c10);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4c10:
    /* LD D,$4c */
    /* 07:4c10 */     ctx->d = 0x4c;
    /* LD C,C */
    /* 07:4c12 */     ctx->c = ctx->c;
    /* LD C,H */
    /* 07:4c13 */     ctx->c = ctx->h;
    /* LD (HL),B */
    /* 07:4c14 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD C,H */
    /* 07:4c15 */     ctx->c = ctx->h;
    /* CALL $7d72 */
    /* 07:4c16 */     gb_push16(ctx, 0x4c19);
    ctx->pc = 0x7d72;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_4c19:
    /* RET NC */
    /* 07:4c19 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4c1a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4c1a:
    /* LD E,$d3 */
    /* 07:4c1a */     ctx->e = 0xd3;
    /* LD A,($d8fd) */
    /* 07:4c1c */     ctx->a = gb_read8(ctx, 0xd8fd);
    /* AND $30 */
    /* 07:4c1f */     gb_and8(ctx, 0x30);
    /* JR NZ,34 */
    /* 07:4c21 */     if (!ctx->f_z) {
        ctx->pc = 0x4c45;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c23;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4c23:
    /* LD A,($db0e) */
    /* 07:4c23 */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $06 */
    /* 07:4c26 */     gb_cp8(ctx, 0x06);
    /* JR NZ,8 */
    /* 07:4c28 */     if (!ctx->f_z) {
        ctx->pc = 0x4c32;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c2a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4c2a:
    /* LD A,$cf */
    /* 07:4c2a */     ctx->a = 0xcf;
    /* CALL $4c83 */
    /* 07:4c2c */     gb_push16(ctx, 0x4c2f);
    ctx->pc = 0x4c83;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4c2f:
    /* JP $3b09 */
    /* 07:4c2f */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_4c32:
    /* LD E,$d4 */
    /* 07:4c32 */     ctx->e = 0xd4;
    /* LD A,($db73) */
    /* 07:4c34 */     ctx->a = gb_read8(ctx, 0xdb73);
    /* AND A */
    /* 07:4c37 */     gb_and8(ctx, ctx->a);
    /* JR NZ,11 */
    /* 07:4c38 */     if (!ctx->f_z) {
        ctx->pc = 0x4c45;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c3a;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4c3a:
    /* LD E,$ce */
    /* 07:4c3a */     ctx->e = 0xce;
    /* LD A,($db0e) */
    /* 07:4c3c */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $07 */
    /* 07:4c3f */     gb_cp8(ctx, 0x07);
    /* JR NZ,2 */
    /* 07:4c41 */     if (!ctx->f_z) {
        ctx->pc = 0x4c45;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c43;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4c43:
    /* LD E,$d2 */
    /* 07:4c43 */     ctx->e = 0xd2;
    ctx->pc = 0x4c45;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4c45:
    /* LD A,E */
    /* 07:4c45 */     ctx->a = ctx->e;
    /* JP $4c83 */
    /* 07:4c46 */     gb_tick(ctx, 16);
    ctx->pc = 0x4c83; return;
loc_4c83:
    /* LD E,A */
    /* 07:4c83 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$99) */
    /* 07:4c84 */     ctx->a = gb_read8(ctx, 0xff99);
    /* PUSH AF */
    /* 07:4c86 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,$10 */
    /* 07:4c87 */     ctx->a = 0x10;
    /* LDH ($FF00+$99),A */
    /* 07:4c89 */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD A,E */
    /* 07:4c8b */     ctx->a = ctx->e;
    /* CALL $236a */
    /* 07:4c8c */     gb_push16(ctx, 0x4c8f);
    ctx->pc = 0x236a;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_4c8f:
    /* POP AF */
    /* 07:4c8f */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$99),A */
    /* 07:4c90 */     gb_write8(ctx, 0xff99, ctx->a);
    /* RET */
    /* 07:4c92 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 07:4b8a */
void func_07_4b8a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4b8a: goto loc_4b8a;
        case 0x4c20: goto loc_4c20;
        case 0x4c22: goto loc_4c22;
        case 0x4c23: goto loc_4c23;
        case 0x4c2a: goto loc_4c2a;
        case 0x4c2f: goto loc_4c2f;
        case 0x4c32: goto loc_4c32;
        case 0x4c3a: goto loc_4c3a;
        case 0x4c42: goto loc_4c42;
        case 0x4c43: goto loc_4c43;
        case 0x4c45: goto loc_4c45;
        case 0x4c83: goto loc_4c83;
        case 0x4c8f: goto loc_4c8f;
        default: break;
    }

loc_4b8a:
    /* INC HL */
    /* 07:4b8a */     ctx->hl++;
    /* LD A,($7000) */
    /* 07:4b8b */     ctx->a = gb_read8(ctx, 0x7000);
    /* INC BC */
    /* 07:4b8e */     ctx->bc++;
    /* LD A,($7408) */
    /* 07:4b8f */     ctx->a = gb_read8(ctx, 0x7408);
    /* INC HL */
    /* 07:4b92 */     ctx->hl++;
    /* LD A,($7210) */
    /* 07:4b93 */     ctx->a = gb_read8(ctx, 0x7210);
    /* INC HL */
    /* 07:4b96 */     ctx->hl++;
    /* LD A,($7018) */
    /* 07:4b97 */     ctx->a = gb_read8(ctx, 0x7018);
    /* INC HL */
    /* 07:4b9a */     ctx->hl++;
    /* LD A,(BC) */
    /* 07:4b9b */     ctx->a = gb_read8(ctx, ctx->bc);
    /* NOP */
    /* 07:4b9c */     /* NOP */
    /* HALT */
    /* 07:4b9d */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x4b9e;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x4b9e;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* INC BC */
    /* 07:4b9e */     ctx->bc++;
    /* LD A,(BC) */
    /* 07:4b9f */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD ($0378),SP */
    /* 07:4ba0 */     gb_write16(ctx, 0x0378, ctx->sp);
    /* LD A,(BC) */
    /* 07:4ba3 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* STOP */
    /* 07:4ba4 */     gb_stop(ctx);
    /* INC HL */
    /* 07:4ba6 */     ctx->hl++;
    /* LD A,(BC) */
    /* 07:4ba7 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* JR 118 */
    /* 07:4ba8 */     gb_tick(ctx, 12);
    ctx->pc = 0x4c20; return;
loc_4c20:
    /* JR NC,32 */
    /* 07:4c20 */     if (!ctx->f_c) {
        ctx->pc = 0x4c42;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4c22;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4c22:
    /* LD (HL+),A */
    /* 07:4c22 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:4c22 */     ctx->hl++;
    ctx->pc = 0x4c23;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4c23:
    /* LD A,($db0e) */
    /* 07:4c23 */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $06 */
    /* 07:4c26 */     gb_cp8(ctx, 0x06);
    /* JR NZ,8 */
    /* 07:4c28 */     if (!ctx->f_z) {
        ctx->pc = 0x4c32;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c2a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4c2a:
    /* LD A,$cf */
    /* 07:4c2a */     ctx->a = 0xcf;
    /* CALL $4c83 */
    /* 07:4c2c */     gb_push16(ctx, 0x4c2f);
    ctx->pc = 0x4c83;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4c2f:
    /* JP $3b09 */
    /* 07:4c2f */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_4c32:
    /* LD E,$d4 */
    /* 07:4c32 */     ctx->e = 0xd4;
    /* LD A,($db73) */
    /* 07:4c34 */     ctx->a = gb_read8(ctx, 0xdb73);
    /* AND A */
    /* 07:4c37 */     gb_and8(ctx, ctx->a);
    /* JR NZ,11 */
    /* 07:4c38 */     if (!ctx->f_z) {
        ctx->pc = 0x4c45;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c3a;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4c3a:
    /* LD E,$ce */
    /* 07:4c3a */     ctx->e = 0xce;
    /* LD A,($db0e) */
    /* 07:4c3c */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $07 */
    /* 07:4c3f */     gb_cp8(ctx, 0x07);
    /* JR NZ,2 */
    /* 07:4c41 */     if (!ctx->f_z) {
        ctx->pc = 0x4c45;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c43;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    goto loc_4c43; /* fallthrough */
loc_4c42:
    /* LD (BC),A */
    /* 07:4c42 */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x4c43;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4c43:
    /* LD E,$d2 */
    /* 07:4c43 */     ctx->e = 0xd2;
    ctx->pc = 0x4c45;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4c45:
    /* LD A,E */
    /* 07:4c45 */     ctx->a = ctx->e;
    /* JP $4c83 */
    /* 07:4c46 */     gb_tick(ctx, 16);
    ctx->pc = 0x4c83; return;
loc_4c83:
    /* LD E,A */
    /* 07:4c83 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$99) */
    /* 07:4c84 */     ctx->a = gb_read8(ctx, 0xff99);
    /* PUSH AF */
    /* 07:4c86 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,$10 */
    /* 07:4c87 */     ctx->a = 0x10;
    /* LDH ($FF00+$99),A */
    /* 07:4c89 */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD A,E */
    /* 07:4c8b */     ctx->a = ctx->e;
    /* CALL $236a */
    /* 07:4c8c */     gb_push16(ctx, 0x4c8f);
    ctx->pc = 0x236a;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_4c8f:
    /* POP AF */
    /* 07:4c8f */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$99),A */
    /* 07:4c90 */     gb_write8(ctx, 0xff99, ctx->a);
    /* RET */
    /* 07:4c92 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 07:4baa */
void func_07_4baa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4baa: goto loc_4baa;
        case 0x4bc2: goto loc_4bc2;
        case 0x4bcc: goto loc_4bcc;
        case 0x4bd3: goto loc_4bd3;
        case 0x4be1: goto loc_4be1;
        case 0x4be4: goto loc_4be4;
        case 0x4bef: goto loc_4bef;
        case 0x4bf2: goto loc_4bf2;
        case 0x4bf7: goto loc_4bf7;
        case 0x4bfc: goto loc_4bfc;
        case 0x4c00: goto loc_4c00;
        case 0x4c03: goto loc_4c03;
        case 0x4c0a: goto loc_4c0a;
        case 0x4c0d: goto loc_4c0d;
        case 0x4c10: goto loc_4c10;
        case 0x4c19: goto loc_4c19;
        case 0x4c1a: goto loc_4c1a;
        case 0x4c23: goto loc_4c23;
        case 0x4c2a: goto loc_4c2a;
        case 0x4c2f: goto loc_4c2f;
        case 0x4c32: goto loc_4c32;
        case 0x4c3a: goto loc_4c3a;
        case 0x4c43: goto loc_4c43;
        case 0x4c45: goto loc_4c45;
        case 0x4c83: goto loc_4c83;
        case 0x4c8f: goto loc_4c8f;
        default: break;
    }

loc_4baa:
    /* INC HL */
    /* 07:4baa */     ctx->hl++;
    /* LD A,(HL) */
    /* 07:4bab */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RLCA */
    /* 07:4bac */     gb_rlca(ctx);
    /* LD A,D */
    /* 07:4bad */     ctx->a = ctx->d;
    /* LD BC,$017c */
    /* 07:4bae */     ctx->bc = 0x017c;
    /* LD A,H */
    /* 07:4bb1 */     ctx->a = ctx->h;
    /* LD HL,$217a */
    /* 07:4bb2 */     ctx->hl = 0x217a;
    /* XOR A */
    /* 07:4bb5 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$f1),A */
    /* 07:4bb6 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD A,$4a */
    /* 07:4bb8 */     ctx->a = 0x4a;
    /* LDH ($FF00+$ec),A */
    /* 07:4bba */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD DE,$4bad */
    /* 07:4bbc */     ctx->de = 0x4bad;
    /* CALL $3bb7 */
    /* 07:4bbf */     gb_push16(ctx, 0x4bc2);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
    return;
loc_4bc2:
    /* LD A,$68 */
    /* 07:4bc2 */     ctx->a = 0x68;
    /* LDH ($FF00+$ee),A */
    /* 07:4bc4 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD DE,$4bb1 */
    /* 07:4bc6 */     ctx->de = 0x4bb1;
    /* CALL $3bb7 */
    /* 07:4bc9 */     gb_push16(ctx, 0x4bcc);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4bcc:
    /* LD A,($db0e) */
    /* 07:4bcc */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $06 */
    /* 07:4bcf */     gb_cp8(ctx, 0x06);
    /* JR NZ,14 */
    /* 07:4bd1 */     if (!ctx->f_z) {
        ctx->pc = 0x4be1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4bd3;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4bd3:
    /* LD A,$74 */
    /* 07:4bd3 */     ctx->a = 0x74;
    /* LDH ($FF00+$ee),A */
    /* 07:4bd5 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD A,$38 */
    /* 07:4bd7 */     ctx->a = 0x38;
    /* LDH ($FF00+$ec),A */
    /* 07:4bd9 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD DE,$4bab */
    /* 07:4bdb */     ctx->de = 0x4bab;
    /* CALL $3c6e */
    /* 07:4bde */     gb_push16(ctx, 0x4be1);
    ctx->pc = 0x3c6e;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_4be1:
    /* CALL $3d81 */
    /* 07:4be1 */     gb_push16(ctx, 0x4be4);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4be4:
    /* LD HL,$c3b0 */
    /* 07:4be4 */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 07:4be7 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:4be8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$4b6b */
    /* 07:4be9 */     ctx->hl = 0x4b6b;
    /* AND A */
    /* 07:4bec */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 07:4bed */     if (ctx->f_z) {
        ctx->pc = 0x4bf2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4bef;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4bef:
    /* LD HL,$4b8b */
    /* 07:4bef */     ctx->hl = 0x4b8b;
    ctx->pc = 0x4bf2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4bf2:
    /* LD C,$08 */
    /* 07:4bf2 */     ctx->c = 0x08;
    /* CALL $3cdd */
    /* 07:4bf4 */     gb_push16(ctx, 0x4bf7);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4bf7:
    /* LD A,$06 */
    /* 07:4bf7 */     ctx->a = 0x06;
    /* CALL $3d97 */
    /* 07:4bf9 */     gb_push16(ctx, 0x4bfc);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4bfc:
    /* XOR A */
    /* 07:4bfc */     gb_xor8(ctx, ctx->a);
    /* CALL $3b03 */
    /* 07:4bfd */     gb_push16(ctx, 0x4c00);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_4c00:
    /* CALL $7dd2 */
    /* 07:4c00 */     gb_push16(ctx, 0x4c03);
    ctx->pc = 0x7dd2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c03:
    /* LDH A,($FF00+$e7) */
    /* 07:4c03 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $20 */
    /* 07:4c05 */     gb_and8(ctx, 0x20);
    /* CALL $3b03 */
    /* 07:4c07 */     gb_push16(ctx, 0x4c0a);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4c0a:
    /* CALL $7d2c */
    /* 07:4c0a */     gb_push16(ctx, 0x4c0d);
    ctx->pc = 0x7d2c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c0d:
    /* LDH A,($FF00+$f0) */
    /* 07:4c0d */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 07:4c0f */     gb_push16(ctx, 0x4c10);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4c10:
    /* LD D,$4c */
    /* 07:4c10 */     ctx->d = 0x4c;
    /* LD C,C */
    /* 07:4c12 */     ctx->c = ctx->c;
    /* LD C,H */
    /* 07:4c13 */     ctx->c = ctx->h;
    /* LD (HL),B */
    /* 07:4c14 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD C,H */
    /* 07:4c15 */     ctx->c = ctx->h;
    /* CALL $7d72 */
    /* 07:4c16 */     gb_push16(ctx, 0x4c19);
    ctx->pc = 0x7d72;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_4c19:
    /* RET NC */
    /* 07:4c19 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4c1a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4c1a:
    /* LD E,$d3 */
    /* 07:4c1a */     ctx->e = 0xd3;
    /* LD A,($d8fd) */
    /* 07:4c1c */     ctx->a = gb_read8(ctx, 0xd8fd);
    /* AND $30 */
    /* 07:4c1f */     gb_and8(ctx, 0x30);
    /* JR NZ,34 */
    /* 07:4c21 */     if (!ctx->f_z) {
        ctx->pc = 0x4c45;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c23;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4c23:
    /* LD A,($db0e) */
    /* 07:4c23 */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $06 */
    /* 07:4c26 */     gb_cp8(ctx, 0x06);
    /* JR NZ,8 */
    /* 07:4c28 */     if (!ctx->f_z) {
        ctx->pc = 0x4c32;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c2a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4c2a:
    /* LD A,$cf */
    /* 07:4c2a */     ctx->a = 0xcf;
    /* CALL $4c83 */
    /* 07:4c2c */     gb_push16(ctx, 0x4c2f);
    ctx->pc = 0x4c83;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4c2f:
    /* JP $3b09 */
    /* 07:4c2f */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_4c32:
    /* LD E,$d4 */
    /* 07:4c32 */     ctx->e = 0xd4;
    /* LD A,($db73) */
    /* 07:4c34 */     ctx->a = gb_read8(ctx, 0xdb73);
    /* AND A */
    /* 07:4c37 */     gb_and8(ctx, ctx->a);
    /* JR NZ,11 */
    /* 07:4c38 */     if (!ctx->f_z) {
        ctx->pc = 0x4c45;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c3a;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4c3a:
    /* LD E,$ce */
    /* 07:4c3a */     ctx->e = 0xce;
    /* LD A,($db0e) */
    /* 07:4c3c */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $07 */
    /* 07:4c3f */     gb_cp8(ctx, 0x07);
    /* JR NZ,2 */
    /* 07:4c41 */     if (!ctx->f_z) {
        ctx->pc = 0x4c45;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c43;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4c43:
    /* LD E,$d2 */
    /* 07:4c43 */     ctx->e = 0xd2;
    ctx->pc = 0x4c45;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4c45:
    /* LD A,E */
    /* 07:4c45 */     ctx->a = ctx->e;
    /* JP $4c83 */
    /* 07:4c46 */     gb_tick(ctx, 16);
    ctx->pc = 0x4c83; return;
loc_4c83:
    /* LD E,A */
    /* 07:4c83 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$99) */
    /* 07:4c84 */     ctx->a = gb_read8(ctx, 0xff99);
    /* PUSH AF */
    /* 07:4c86 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,$10 */
    /* 07:4c87 */     ctx->a = 0x10;
    /* LDH ($FF00+$99),A */
    /* 07:4c89 */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD A,E */
    /* 07:4c8b */     ctx->a = ctx->e;
    /* CALL $236a */
    /* 07:4c8c */     gb_push16(ctx, 0x4c8f);
    ctx->pc = 0x236a;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_4c8f:
    /* POP AF */
    /* 07:4c8f */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$99),A */
    /* 07:4c90 */     gb_write8(ctx, 0xff99, ctx->a);
    /* RET */
    /* 07:4c92 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 07:4c49 */
void func_07_4c49(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4c49: goto loc_4c49;
        case 0x4c4f: goto loc_4c4f;
        case 0x4c52: goto loc_4c52;
        case 0x4c58: goto loc_4c58;
        case 0x4c5e: goto loc_4c5e;
        case 0x4c6a: goto loc_4c6a;
        case 0x4c6d: goto loc_4c6d;
        case 0x4c6f: goto loc_4c6f;
        case 0x4c83: goto loc_4c83;
        case 0x4c8f: goto loc_4c8f;
        default: break;
    }

loc_4c49:
    /* LD A,($c19f) */
    /* 07:4c49 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 07:4c4c */     gb_and8(ctx, ctx->a);
    /* JR NZ,32 */
    /* 07:4c4d */     if (!ctx->f_z) {
        ctx->pc = 0x4c6f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c4f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4c4f:
    /* CALL $3b09 */
    /* 07:4c4f */     gb_push16(ctx, 0x4c52);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c52:
    /* LD A,($c177) */
    /* 07:4c52 */     ctx->a = gb_read8(ctx, 0xc177);
    /* AND A */
    /* 07:4c55 */     gb_and8(ctx, ctx->a);
    /* JR Z,6 */
    /* 07:4c56 */     if (ctx->f_z) {
        ctx->pc = 0x4c5e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4c58;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4c58:
    /* LD (HL),B */
    /* 07:4c58 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,$d1 */
    /* 07:4c59 */     ctx->a = 0xd1;
    /* JP $4c83 */
    /* 07:4c5b */     gb_tick(ctx, 16);
    ctx->pc = 0x4c83; return;
loc_4c5e:
    /* LD A,$07 */
    /* 07:4c5e */     ctx->a = 0x07;
    /* LD ($db0e),A */
    /* 07:4c60 */     gb_write8(ctx, 0xdb0e, ctx->a);
    /* LD A,$0d */
    /* 07:4c63 */     ctx->a = 0x0d;
    /* LDH ($FF00+$a5),A */
    /* 07:4c65 */     gb_write8(ctx, 0xffa5, ctx->a);
    /* CALL $0c08 */
    /* 07:4c67 */     gb_push16(ctx, 0x4c6a);
    ctx->pc = 0xc08;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_4c6a:
    /* CALL $0c01 */
    /* 07:4c6a */     gb_push16(ctx, 0x4c6d);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c6d:
    /* LD (HL),$70 */
    /* 07:4c6d */     gb_write8(ctx, ctx->hl, 0x70);
    ctx->pc = 0x4c6f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4c6f:
    /* RET */
    /* 07:4c6f */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_4c83:
    /* LD E,A */
    /* 07:4c83 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$99) */
    /* 07:4c84 */     ctx->a = gb_read8(ctx, 0xff99);
    /* PUSH AF */
    /* 07:4c86 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,$10 */
    /* 07:4c87 */     ctx->a = 0x10;
    /* LDH ($FF00+$99),A */
    /* 07:4c89 */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD A,E */
    /* 07:4c8b */     ctx->a = ctx->e;
    /* CALL $236a */
    /* 07:4c8c */     gb_push16(ctx, 0x4c8f);
    ctx->pc = 0x236a;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_4c8f:
    /* POP AF */
    /* 07:4c8f */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$99),A */
    /* 07:4c90 */     gb_write8(ctx, 0xff99, ctx->a);
    /* RET */
    /* 07:4c92 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 07:4c70 */
void func_07_4c70(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4c70: goto loc_4c70;
        case 0x4c73: goto loc_4c73;
        case 0x4c75: goto loc_4c75;
        case 0x4c7b: goto loc_4c7b;
        case 0x4c7e: goto loc_4c7e;
        case 0x4c81: goto loc_4c81;
        case 0x4c82: goto loc_4c82;
        default: break;
    }

loc_4c70:
    /* CALL $0c01 */
    /* 07:4c70 */     gb_push16(ctx, 0x4c73);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c73:
    /* JR NZ,13 */
    /* 07:4c73 */     if (!ctx->f_z) {
        ctx->pc = 0x4c82;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c75;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4c75:
    /* LD A,($c19f) */
    /* 07:4c75 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 07:4c78 */     gb_and8(ctx, ctx->a);
    /* JR NZ,7 */
    /* 07:4c79 */     if (!ctx->f_z) {
        ctx->pc = 0x4c82;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c7b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4c7b:
    /* CALL $4c43 */
    /* 07:4c7b */     gb_push16(ctx, 0x4c7e);
    ctx->pc = 0x4c43;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c7e:
    /* CALL $3b09 */
    /* 07:4c7e */     gb_push16(ctx, 0x4c81);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c81:
    /* LD (HL),B */
    /* 07:4c81 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x4c82;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4c82:
    /* RET */
    /* 07:4c82 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 07:4c93 */
void func_07_4c93(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4c93: goto loc_4c93;
        case 0x4c9e: goto loc_4c9e;
        case 0x4ca7: goto loc_4ca7;
        case 0x4cae: goto loc_4cae;
        case 0x4cb2: goto loc_4cb2;
        case 0x4cb6: goto loc_4cb6;
        case 0x4cbc: goto loc_4cbc;
        case 0x4cbf: goto loc_4cbf;
        case 0x4cc2: goto loc_4cc2;
        case 0x4cc5: goto loc_4cc5;
        case 0x4cd3: goto loc_4cd3;
        case 0x4ce4: goto loc_4ce4;
        case 0x4ce7: goto loc_4ce7;
        case 0x4cee: goto loc_4cee;
        case 0x4cf3: goto loc_4cf3;
        case 0x4cf5: goto loc_4cf5;
        case 0x4d1d: goto loc_4d1d;
        case 0x4d84: goto loc_4d84;
        case 0x4d8a: goto loc_4d8a;
        case 0x4d93: goto loc_4d93;
        case 0x4d96: goto loc_4d96;
        case 0x4d99: goto loc_4d99;
        case 0x4dab: goto loc_4dab;
        case 0x4dc3: goto loc_4dc3;
        case 0x4dcb: goto loc_4dcb;
        case 0x4dd9: goto loc_4dd9;
        case 0x4de2: goto loc_4de2;
        case 0x4dea: goto loc_4dea;
        case 0x4ded: goto loc_4ded;
        case 0x4df4: goto loc_4df4;
        case 0x7ee0: goto loc_7ee0;
        default: break;
    }

loc_4c93:
    /* LD (HL),B */
    /* 07:4c93 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD BC,$2170 */
    /* 07:4c94 */     ctx->bc = 0x2170;
    /* LDH A,($FF00+$f8) */
    /* 07:4c97 */     ctx->a = gb_read8(ctx, 0xfff8);
    /* AND $20 */
    /* 07:4c99 */     gb_and8(ctx, 0x20);
    /* JP NZ,$7ee0 */
    /* 07:4c9b */     if (!ctx->f_z) {
        ctx->pc = 0x7ee0;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c9e;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4c9e:
    /* LD HL,$c440 */
    /* 07:4c9e */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 07:4ca1 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:4ca2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 07:4ca3 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$4d84 */
    /* 07:4ca4 */     if (!ctx->f_z) {
        ctx->pc = 0x4d84;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4ca7;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4ca7:
    /* LD A,C */
    /* 07:4ca7 */     ctx->a = ctx->c;
    /* LD ($d201),A */
    /* 07:4ca8 */     gb_write8(ctx, 0xd201, ctx->a);
    /* CALL $0c01 */
    /* 07:4cab */     gb_push16(ctx, 0x4cae);
    ctx->pc = 0xc01;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4cae:
    /* AND $20 */
    /* 07:4cae */     gb_and8(ctx, 0x20);
    /* JR Z,4 */
    /* 07:4cb0 */     if (ctx->f_z) {
        ctx->pc = 0x4cb6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4cb2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4cb2:
    /* LD HL,$ffee */
    /* 07:4cb2 */     ctx->hl = 0xffee;
    /* DEC (HL) */
    /* 07:4cb5 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x4cb6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4cb6:
    /* LD DE,$4c93 */
    /* 07:4cb6 */     ctx->de = 0x4c93;
    /* CALL $3bb7 */
    /* 07:4cb9 */     gb_push16(ctx, 0x4cbc);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4cbc:
    /* CALL $7dd2 */
    /* 07:4cbc */     gb_push16(ctx, 0x4cbf);
    ctx->pc = 0x7dd2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4cbf:
    /* LDH A,($FF00+$f0) */
    /* 07:4cbf */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 07:4cc1 */     gb_push16(ctx, 0x4cc2);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4cc2:
    /* CALL Z,$1f4c */
    /* 07:4cc2 */     if (ctx->f_z) {
        gb_push16(ctx, 0x4cc5);
        ctx->pc = 0x1f4c;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4cc5;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4cc5:
    /* LD C,L */
    /* 07:4cc5 */     ctx->c = ctx->l;
    /* DAA */
    /* 07:4cc6 */     gb_daa(ctx);
    /* LD C,L */
    /* 07:4cc7 */     ctx->c = ctx->l;
    /* LD C,L */
    /* 07:4cc8 */     ctx->c = ctx->l;
    /* LD C,L */
    /* 07:4cc9 */     ctx->c = ctx->l;
    /* LD C,(HL) */
    /* 07:4cca */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD C,L */
    /* 07:4ccb */     ctx->c = ctx->l;
    /* LD A,($db7f) */
    /* 07:4ccc */     ctx->a = gb_read8(ctx, 0xdb7f);
    /* CP $02 */
    /* 07:4ccf */     gb_cp8(ctx, 0x02);
    /* JR NZ,20 */
    /* 07:4cd1 */     if (!ctx->f_z) {
        ctx->pc = 0x4ce7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4cd3;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_4cd3:
    /* LD HL,$c210 */
    /* 07:4cd3 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 07:4cd6 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:4cd7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,$10 */
    /* 07:4cd8 */     gb_add8(ctx, 0x10);
    /* LD (HL),A */
    /* 07:4cda */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c310 */
    /* 07:4cdb */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 07:4cde */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$10 */
    /* 07:4cdf */     gb_write8(ctx, ctx->hl, 0x10);
    /* CALL $3b09 */
    /* 07:4ce1 */     gb_push16(ctx, 0x4ce4);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_4ce4:
    /* LD (HL),$04 */
    /* 07:4ce4 */     gb_write8(ctx, ctx->hl, 0x04);
    /* RET */
    /* 07:4ce6 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_4ce7:
    /* XOR A */
    /* 07:4ce7 */     gb_xor8(ctx, ctx->a);
    /* LD ($d202),A */
    /* 07:4ce8 */     gb_write8(ctx, 0xd202, ctx->a);
    /* CALL $3b09 */
    /* 07:4ceb */     gb_push16(ctx, 0x4cee);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4cee:
    /* LD A,$b3 */
    /* 07:4cee */     ctx->a = 0xb3;
    /* CALL $3b7d */
    /* 07:4cf0 */     gb_push16(ctx, 0x4cf3);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4cf3:
    /* JR C,40 */
    /* 07:4cf3 */     if (ctx->f_c) {
        ctx->pc = 0x4d1d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4cf5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4cf5:
    /* LDH A,($FF00+$d7) */
    /* 07:4cf5 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c200 */
    /* 07:4cf7 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 07:4cfa */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 07:4cfb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 07:4cfc */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 07:4cfe */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 07:4d01 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 07:4d02 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c440 */
    /* 07:4d03 */     ctx->hl = 0xc440;
    /* ADD HL,DE */
    /* 07:4d06 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 07:4d07 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c240 */
    /* 07:4d09 */     ctx->hl = 0xc240;
    /* ADD HL,DE */
    /* 07:4d0c */     gb_add16(ctx, ctx->de);
    /* LD (HL),$0e */
    /* 07:4d0d */     gb_write8(ctx, ctx->hl, 0x0e);
    /* LD HL,$c340 */
    /* 07:4d0f */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 07:4d12 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$c1 */
    /* 07:4d13 */     gb_write8(ctx, ctx->hl, 0xc1);
    /* LD HL,$c350 */
    /* 07:4d15 */     ctx->hl = 0xc350;
    /* ADD HL,DE */
    /* 07:4d18 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 07:4d19 */     gb_write8(ctx, ctx->hl, 0x00);
    /* AND A */
    /* 07:4d1b */     gb_and8(ctx, ctx->a);
    /* RET */
    /* 07:4d1c */     gb_ret(ctx);
    gb_tick(ctx, 228);
    return;
loc_4d1d:
    /* SCF */
    /* 07:4d1d */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* RET */
    /* 07:4d1e */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
loc_4d84:
    /* LD DE,$4d80 */
    /* 07:4d84 */     ctx->de = 0x4d80;
    /* CALL $3c6e */
    /* 07:4d87 */     gb_push16(ctx, 0x4d8a);
    ctx->pc = 0x3c6e;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4d8a:
    /* LDH A,($FF00+$e7) */
    /* 07:4d8a */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 07:4d8c */     gb_rra(ctx);
    /* RRA */
    /* 07:4d8d */     gb_rra(ctx);
    /* AND $01 */
    /* 07:4d8e */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 07:4d90 */     gb_push16(ctx, 0x4d93);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_4d93:
    /* CALL $7dd2 */
    /* 07:4d93 */     gb_push16(ctx, 0x4d96);
    ctx->pc = 0x7dd2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4d96:
    /* LDH A,($FF00+$f0) */
    /* 07:4d96 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 07:4d98 */     gb_push16(ctx, 0x4d99);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d99:
    /* AND L */
    /* 07:4d99 */     gb_and8(ctx, ctx->l);
    /* LD C,L */
    /* 07:4d9a */     ctx->c = ctx->l;
    /* DEC H */
    /* 07:4d9b */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD C,(HL) */
    /* 07:4d9c */     ctx->c = gb_read8(ctx, ctx->hl);
    /* ADC A,H */
    /* 07:4d9d */     gb_adc8(ctx, ctx->h);
    /* LD C,(HL) */
    /* 07:4d9e */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD BC,$10ff */
    /* 07:4d9f */     ctx->bc = 0x10ff;
    /* LDH A,($FF00+$0b) */
    /* 07:4da2 */     ctx->a = gb_read8(ctx, 0xff0b);
    /* PUSH AF */
    /* 07:4da4 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LDH A,($FF00+$e7) */
    /* 07:4da5 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $01 */
    /* 07:4da7 */     gb_and8(ctx, 0x01);
    /* JR NZ,63 */
    /* 07:4da9 */     if (!ctx->f_z) {
        ctx->pc = 0x4dea;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4dab;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_4dab:
    /* LD HL,$c2b0 */
    /* 07:4dab */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 07:4dae */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 07:4daf */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 07:4db0 */     ctx->d = ctx->b;
    /* LD HL,$4d9f */
    /* 07:4db1 */     ctx->hl = 0x4d9f;
    /* ADD HL,DE */
    /* 07:4db4 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:4db5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 07:4db6 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 07:4db9 */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 07:4dba */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 07:4dbb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$4da1 */
    /* 07:4dbc */     ctx->hl = 0x4da1;
    /* ADD HL,DE */
    /* 07:4dbf */     gb_add16(ctx, ctx->de);
    /* CP (HL) */
    /* 07:4dc0 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,8 */
    /* 07:4dc1 */     if (!ctx->f_z) {
        ctx->pc = 0x4dcb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4dc3;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
loc_4dc3:
    /* LD HL,$c2b0 */
    /* 07:4dc3 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 07:4dc6 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:4dc7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $01 */
    /* 07:4dc8 */     gb_xor8(ctx, 0x01);
    /* LD (HL),A */
    /* 07:4dca */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x4dcb;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4dcb:
    /* LD HL,$c2c0 */
    /* 07:4dcb */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 07:4dce */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 07:4dcf */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 07:4dd0 */     ctx->d = ctx->b;
    /* LD HL,$4d9f */
    /* 07:4dd1 */     ctx->hl = 0x4d9f;
    /* ADD HL,DE */
    /* 07:4dd4 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:4dd5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $4005 */
    /* 07:4dd6 */     gb_push16(ctx, 0x4dd9);
    ctx->pc = 0x4005;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_4dd9:
    /* ADD A,(HL) */
    /* 07:4dd9 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 07:4dda */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$4da3 */
    /* 07:4ddb */     ctx->hl = 0x4da3;
    /* ADD HL,DE */
    /* 07:4dde */     gb_add16(ctx, ctx->de);
    /* CP (HL) */
    /* 07:4ddf */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,8 */
    /* 07:4de0 */     if (!ctx->f_z) {
        ctx->pc = 0x4dea;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4de2;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4de2:
    /* LD HL,$c2c0 */
    /* 07:4de2 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 07:4de5 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:4de6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $01 */
    /* 07:4de7 */     gb_xor8(ctx, 0x01);
    /* LD (HL),A */
    /* 07:4de9 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x4dea;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4dea:
    /* CALL $7e46 */
    /* 07:4dea */     gb_push16(ctx, 0x4ded);
    ctx->pc = 0x7e46;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4ded:
    /* LD A,($d202) */
    /* 07:4ded */     ctx->a = gb_read8(ctx, 0xd202);
    /* AND A */
    /* 07:4df0 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$3b09 */
    /* 07:4df1 */     if (!ctx->f_z) {
        ctx->pc = 0x3b09;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4df4;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4df4:
    /* RET */
    /* 07:4df4 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7ee0:
    /* LD HL,$c280 */
    /* 07:7ee0 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 07:7ee3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 07:7ee4 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 07:7ee5 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 07:4d1f */
void func_07_4d1f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4d1f: goto loc_4d1f;
        case 0x4d26: goto loc_4d26;
        default: break;
    }

loc_4d1f:
    /* LD A,($d202) */
    /* 07:4d1f */     ctx->a = gb_read8(ctx, 0xd202);
    /* AND A */
    /* 07:4d22 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$3b09 */
    /* 07:4d23 */     if (!ctx->f_z) {
        ctx->pc = 0x3b09;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4d26;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4d26:
    /* RET */
    /* 07:4d26 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 07:4d27 */
void func_07_4d27(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4d27: goto loc_4d27;
        case 0x4d31: goto loc_4d31;
        case 0x4d37: goto loc_4d37;
        case 0x4d3a: goto loc_4d3a;
        case 0x4d3c: goto loc_4d3c;
        case 0x4d4c: goto loc_4d4c;
        default: break;
    }

loc_4d27:
    /* LD HL,$c3d0 */
    /* 07:4d27 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 07:4d2a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:4d2b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $05 */
    /* 07:4d2c */     gb_cp8(ctx, 0x05);
    /* JP Z,$3b09 */
    /* 07:4d2e */     if (ctx->f_z) {
        ctx->pc = 0x3b09;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4d31;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4d31:
    /* LDH A,($FF00+$e7) */
    /* 07:4d31 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 07:4d33 */     gb_and8(ctx, 0x07);
    /* JR NZ,21 */
    /* 07:4d35 */     if (!ctx->f_z) {
        ctx->pc = 0x4d4c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4d37;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4d37:
    /* CALL $4cee */
    /* 07:4d37 */     gb_push16(ctx, 0x4d3a);
    ctx->pc = 0x4cee;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4d3a:
    /* JR C,16 */
    /* 07:4d3a */     if (ctx->f_c) {
        ctx->pc = 0x4d4c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4d3c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4d3c:
    /* LD HL,$c3d0 */
    /* 07:4d3c */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 07:4d3f */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 07:4d40 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 07:4d41 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c3d0 */
    /* 07:4d42 */     ctx->hl = 0xc3d0;
    /* ADD HL,DE */
    /* 07:4d45 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 07:4d46 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c240 */
    /* 07:4d47 */     ctx->hl = 0xc240;
    /* ADD HL,DE */
    /* 07:4d4a */     gb_add16(ctx, ctx->de);
    /* LD (HL),B */
    /* 07:4d4b */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x4d4c;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_4d4c:
    /* RET */
    /* 07:4d4c */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 07:4d4e */
void func_07_4d4e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4d4e: goto loc_4d4e;
        case 0x4d51: goto loc_4d51;
        case 0x4d52: goto loc_4d52;
        case 0x4d55: goto loc_4d55;
        case 0x4d63: goto loc_4d63;
        case 0x4d6c: goto loc_4d6c;
        case 0x4d6d: goto loc_4d6d;
        case 0x4d7d: goto loc_4d7d;
        case 0x7ee0: goto loc_7ee0;
        default: break;
    }

loc_4d4e:
    /* CALL $0c01 */
    /* 07:4d4e */     gb_push16(ctx, 0x4d51);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4d51:
    /* RET NZ */
    /* 07:4d51 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4d52;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4d52:
    /* CALL $7e7f */
    /* 07:4d52 */     gb_push16(ctx, 0x4d55);
    ctx->pc = 0x7e7f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4d55:
    /* LD HL,$c320 */
    /* 07:4d55 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 07:4d58 */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 07:4d59 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 07:4d5a */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 07:4d5b */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 07:4d5e */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:4d5f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 07:4d60 */     gb_and8(ctx, 0x80);
    /* RET Z */
    /* 07:4d62 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4d63;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_4d63:
    /* LD (HL),B */
    /* 07:4d63 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c320 */
    /* 07:4d64 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 07:4d67 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 07:4d68 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $3b51 */
    /* 07:4d69 */     gb_push16(ctx, 0x4d6c);
    ctx->pc = 0x3b51;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_4d6c:
    /* RET NC */
    /* 07:4d6c */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4d6d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4d6d:
    /* XOR A */
    /* 07:4d6d */     gb_xor8(ctx, ctx->a);
    /* LD ($db7f),A */
    /* 07:4d6e */     gb_write8(ctx, 0xdb7f, ctx->a);
    /* LD A,$06 */
    /* 07:4d71 */     ctx->a = 0x06;
    /* LD ($db0e),A */
    /* 07:4d73 */     gb_write8(ctx, 0xdb0e, ctx->a);
    /* LD A,$0d */
    /* 07:4d76 */     ctx->a = 0x0d;
    /* LDH ($FF00+$a5),A */
    /* 07:4d78 */     gb_write8(ctx, 0xffa5, ctx->a);
    /* CALL $0c08 */
    /* 07:4d7a */     gb_push16(ctx, 0x4d7d);
    ctx->pc = 0xc08;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    return;
loc_4d7d:
    /* JP $7ee0 */
    /* 07:4d7d */     gb_tick(ctx, 16);
    ctx->pc = 0x7ee0; return;
loc_7ee0:
    /* LD HL,$c280 */
    /* 07:7ee0 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 07:7ee3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 07:7ee4 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 07:7ee5 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 07:4df5 */
void func_07_4df5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4df5: goto loc_4df5;
        case 0x4e1f: goto loc_4e1f;
        case 0x4e21: goto loc_4e21;
        case 0x4e37: goto loc_4e37;
        case 0x4e42: goto loc_4e42;
        case 0x4e83: goto loc_4e83;
        case 0x4e89: goto loc_4e89;
        case 0x7e46: goto loc_7e46;
        case 0x7e49: goto loc_7e49;
        case 0x7e51: goto loc_7e51;
        case 0x7ee0: goto loc_7ee0;
        default: break;
    }

loc_4df5:
    /* LDH A,($FF00+$e8) */
    /* 07:4df5 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* ADD SP,-32 */
    /* 07:4df7 */     gb_add_sp(ctx, -32);
    /* LDH ($FF00+$d8),A */
    /* 07:4df9 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* STOP */
    /* 07:4dfb */     gb_stop(ctx);
    /* JR 32 */
    /* 07:4dfd */     gb_tick(ctx, 12);
    ctx->pc = 0x4e1f; return;
loc_4e1f:
    /* LDH A,($FF00+$e8) */
    /* 07:4e1f */     ctx->a = gb_read8(ctx, 0xffe8);
    ctx->pc = 0x4e21;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4e21:
    /* ADD SP,-32 */
    /* 07:4e21 */     gb_add_sp(ctx, -32);
    /* LDH ($FF00+$d8),A */
    /* 07:4e23 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$22 */
    /* 07:4e25 */     ctx->a = 0x22;
    /* LDH ($FF00+$f2),A */
    /* 07:4e27 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD A,($d204) */
    /* 07:4e29 */     ctx->a = gb_read8(ctx, 0xd204);
    /* LD E,A */
    /* 07:4e2c */     ctx->e = ctx->a;
    /* LD D,B */
    /* 07:4e2d */     ctx->d = ctx->b;
    /* LD HL,$c280 */
    /* 07:4e2e */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 07:4e31 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:4e32 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 07:4e33 */     gb_and8(ctx, ctx->a);
    /* JP Z,$7ee0 */
    /* 07:4e34 */     if (ctx->f_z) {
        ctx->pc = 0x7ee0;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4e37;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_4e37:
    /* LDH A,($FF00+$e7) */
    /* 07:4e37 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 07:4e39 */     gb_and8(ctx, 0x07);
    /* LD HL,$c3d0 */
    /* 07:4e3b */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 07:4e3e */     gb_add16(ctx, ctx->bc);
    /* CP (HL) */
    /* 07:4e3f */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,71 */
    /* 07:4e40 */     if (!ctx->f_z) {
        ctx->pc = 0x4e89;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4e42;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4e42:
    /* LD A,($d204) */
    /* 07:4e42 */     ctx->a = gb_read8(ctx, 0xd204);
    /* LD E,A */
    /* 07:4e45 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 07:4e46 */     ctx->d = ctx->b;
    /* LD HL,$c380 */
    /* 07:4e47 */     ctx->hl = 0xc380;
    /* ADD HL,DE */
    /* 07:4e4a */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:4e4b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 07:4e4c */     ctx->e = ctx->a;
    /* LD HL,$c3d0 */
    /* 07:4e4d */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 07:4e50 */     gb_add16(ctx, ctx->bc);
    /* RLA */
    /* 07:4e51 */     gb_rla(ctx);
    /* RLA */
    /* 07:4e52 */     gb_rla(ctx);
    /* AND $fc */
    /* 07:4e53 */     gb_and8(ctx, 0xfc);
    /* ADD A,E */
    /* 07:4e55 */     gb_add8(ctx, ctx->e);
    /* ADD A,E */
    /* 07:4e56 */     gb_add8(ctx, ctx->e);
    /* ADD A,(HL) */
    /* 07:4e57 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD E,A */
    /* 07:4e58 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 07:4e59 */     ctx->d = ctx->b;
    /* LDH A,($FF00+$98) */
    /* 07:4e5a */     ctx->a = gb_read8(ctx, 0xff98);
    /* PUSH AF */
    /* 07:4e5c */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LDH A,($FF00+$99) */
    /* 07:4e5d */     ctx->a = gb_read8(ctx, 0xff99);
    /* PUSH AF */
    /* 07:4e5f */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* PUSH BC */
    /* 07:4e60 */     gb_push16(ctx, ctx->bc);
    /* LD A,($d204) */
    /* 07:4e61 */     ctx->a = gb_read8(ctx, 0xd204);
    /* LD C,A */
    /* 07:4e64 */     ctx->c = ctx->a;
    /* LD HL,$4df5 */
    /* 07:4e65 */     ctx->hl = 0x4df5;
    /* ADD HL,DE */
    /* 07:4e68 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:4e69 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c200 */
    /* 07:4e6a */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 07:4e6d */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 07:4e6e */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$98),A */
    /* 07:4e6f */     gb_write8(ctx, 0xff98, ctx->a);
    /* LD HL,$4e0d */
    /* 07:4e71 */     ctx->hl = 0x4e0d;
    /* ADD HL,DE */
    /* 07:4e74 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:4e75 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c210 */
    /* 07:4e76 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 07:4e79 */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 07:4e7a */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$99),A */
    /* 07:4e7b */     gb_write8(ctx, 0xff99, ctx->a);
    /* POP BC */
    /* 07:4e7d */     ctx->bc = gb_pop16(ctx);
    /* LD A,$24 */
    /* 07:4e7e */     ctx->a = 0x24;
    /* CALL $3ba1 */
    /* 07:4e80 */     gb_push16(ctx, 0x4e83);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 388);
    if (ctx->stopped) return;
    return;
loc_4e83:
    /* POP AF */
    /* 07:4e83 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$99),A */
    /* 07:4e84 */     gb_write8(ctx, 0xff99, ctx->a);
    /* POP AF */
    /* 07:4e86 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$98),A */
    /* 07:4e87 */     gb_write8(ctx, 0xff98, ctx->a);
    ctx->pc = 0x4e89;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4e89:
    /* JP $7e46 */
    /* 07:4e89 */     gb_tick(ctx, 16);
    ctx->pc = 0x7e46; return;
loc_7e46:
    /* CALL $7e53 */
    /* 07:7e46 */     gb_push16(ctx, 0x7e49);
    ctx->pc = 0x7e53;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e49:
    /* PUSH BC */
    /* 07:7e49 */     gb_push16(ctx, ctx->bc);
    /* LD A,C */
    /* 07:7e4a */     ctx->a = ctx->c;
    /* ADD A,$10 */
    /* 07:7e4b */     gb_add8(ctx, 0x10);
    /* LD C,A */
    /* 07:7e4d */     ctx->c = ctx->a;
    /* CALL $7e53 */
    /* 07:7e4e */     gb_push16(ctx, 0x7e51);
    ctx->pc = 0x7e53;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7e51:
    /* POP BC */
    /* 07:7e51 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 07:7e52 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_7ee0:
    /* LD HL,$c280 */
    /* 07:7ee0 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 07:7ee3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 07:7ee4 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 07:7ee5 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 07:4e05 */
void func_07_4e05(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4e05: goto loc_4e05;
        case 0x4e3d: goto loc_4e3d;
        default: break;
    }

loc_4e05:
    /* LD ($0000),SP */
    /* 07:4e05 */     gb_write16(ctx, 0x0000, ctx->sp);
    /* LD ($08f8),SP */
    /* 07:4e08 */     gb_write16(ctx, 0x08f8, ctx->sp);
    /* LD HL,SP+0 */
    /* 07:4e0b */     gb_ld_hl_sp_n(ctx, 0);
    /* NOP */
    /* 07:4e0d */     /* NOP */
    /* LD HL,SP+8 */
    /* 07:4e0e */     gb_ld_hl_sp_n(ctx, 8);
    /* LD HL,SP+8 */
    /* 07:4e10 */     gb_ld_hl_sp_n(ctx, 8);
    /* NOP */
    /* 07:4e12 */     /* NOP */
    /* NOP */
    /* 07:4e13 */     /* NOP */
    /* LD ($08f8),SP */
    /* 07:4e14 */     gb_write16(ctx, 0x08f8, ctx->sp);
    /* LD HL,SP+0 */
    /* 07:4e17 */     gb_ld_hl_sp_n(ctx, 0);
    /* STOP */
    /* 07:4e19 */     gb_stop(ctx);
    /* JR 32 */
    /* 07:4e1b */     gb_tick(ctx, 12);
    ctx->pc = 0x4e3d; return;
loc_4e3d:
    /* JP $be09 */
    /* 07:4e3d */     gb_tick(ctx, 16);
    ctx->pc = 0xbe09; return;
}

/* Function at 07:4efe */
void func_07_4efe(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4efe: goto loc_4efe;
        case 0x4f04: goto loc_4f04;
        case 0x4f13: goto loc_4f13;
        case 0x4f16: goto loc_4f16;
        case 0x4f17: goto loc_4f17;
        case 0x4f1c: goto loc_4f1c;
        default: break;
    }

loc_4efe:
    /* LD D,B */
    /* 07:4efe */     ctx->d = ctx->b;
    /* LD A,$02 */
    /* 07:4eff */     ctx->a = 0x02;
    /* CALL $3b03 */
    /* 07:4f01 */     gb_push16(ctx, 0x4f04);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4f04:
    /* LD HL,$c200 */
    /* 07:4f04 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 07:4f07 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$60 */
    /* 07:4f08 */     gb_write8(ctx, ctx->hl, 0x60);
    /* LD HL,$c210 */
    /* 07:4f0a */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 07:4f0d */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$58 */
    /* 07:4f0e */     gb_write8(ctx, ctx->hl, 0x58);
    /* CALL $7d2c */
    /* 07:4f10 */     gb_push16(ctx, 0x4f13);
    ctx->pc = 0x7d2c;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    return;
loc_4f13:
    /* CALL $7d7f */
    /* 07:4f13 */     gb_push16(ctx, 0x4f16);
    ctx->pc = 0x7d7f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4f16:
    /* RET NC */
    /* 07:4f16 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4f17;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4f17:
    /* LD A,$c0 */
    /* 07:4f17 */     ctx->a = 0xc0;
    /* CALL $236a */
    /* 07:4f19 */     gb_push16(ctx, 0x4f1c);
    ctx->pc = 0x236a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4f1c:
    /* JP $3b09 */
    /* 07:4f1c */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 07:4f1f */
void func_07_4f1f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4f1f: goto loc_4f1f;
        case 0x4f22: goto loc_4f22;
        case 0x4f28: goto loc_4f28;
        case 0x4f2e: goto loc_4f2e;
        case 0x4f3b: goto loc_4f3b;
        case 0x4f44: goto loc_4f44;
        case 0x4f49: goto loc_4f49;
        case 0x4f4c: goto loc_4f4c;
        case 0x4f4d: goto loc_4f4d;
        default: break;
    }

loc_4f1f:
    /* CALL $7d2c */
    /* 07:4f1f */     gb_push16(ctx, 0x4f22);
    ctx->pc = 0x7d2c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4f22:
    /* LD A,($c19f) */
    /* 07:4f22 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 07:4f25 */     gb_and8(ctx, ctx->a);
    /* JR NZ,37 */
    /* 07:4f26 */     if (!ctx->f_z) {
        ctx->pc = 0x4f4d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4f28;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4f28:
    /* LD A,($c177) */
    /* 07:4f28 */     ctx->a = gb_read8(ctx, 0xc177);
    /* AND A */
    /* 07:4f2b */     gb_and8(ctx, ctx->a);
    /* JR NZ,22 */
    /* 07:4f2c */     if (!ctx->f_z) {
        ctx->pc = 0x4f44;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4f2e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4f2e:
    /* LD A,$02 */
    /* 07:4f2e */     ctx->a = 0x02;
    /* LD ($db7f),A */
    /* 07:4f30 */     gb_write8(ctx, 0xdb7f, ctx->a);
    /* LD HL,$d887 */
    /* 07:4f33 */     ctx->hl = 0xd887;
    /* SET n,(HL) */
    /* 07:4f36 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 6));
    /* CALL $0c01 */
    /* 07:4f38 */     gb_push16(ctx, 0x4f3b);
    ctx->pc = 0xc01;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_4f3b:
    /* LD (HL),$a0 */
    /* 07:4f3b */     gb_write8(ctx, ctx->hl, 0xa0);
    /* LD A,$01 */
    /* 07:4f3d */     ctx->a = 0x01;
    /* LDH ($FF00+$f2),A */
    /* 07:4f3f */     gb_write8(ctx, 0xfff2, ctx->a);
    /* JP $3b09 */
    /* 07:4f41 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_4f44:
    /* LD A,$c2 */
    /* 07:4f44 */     ctx->a = 0xc2;
    /* CALL $236a */
    /* 07:4f46 */     gb_push16(ctx, 0x4f49);
    ctx->pc = 0x236a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4f49:
    /* CALL $3b09 */
    /* 07:4f49 */     gb_push16(ctx, 0x4f4c);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4f4c:
    /* LD (HL),B */
    /* 07:4f4c */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x4f4d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4f4d:
    /* RET */
    /* 07:4f4d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 07:4f4e */
void func_07_4f4e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4f4e: goto loc_4f4e;
        case 0x4f60: goto loc_4f60;
        case 0x4f64: goto loc_4f64;
        case 0x4f73: goto loc_4f73;
        case 0x4f76: goto loc_4f76;
        case 0x4f7b: goto loc_4f7b;
        case 0x4f7f: goto loc_4f7f;
        case 0x4f8c: goto loc_4f8c;
        case 0x4f91: goto loc_4f91;
        case 0x4f94: goto loc_4f94;
        case 0x4f96: goto loc_4f96;
        case 0x4fa0: goto loc_4fa0;
        case 0x4fa5: goto loc_4fa5;
        case 0x4fb5: goto loc_4fb5;
        case 0x4fb8: goto loc_4fb8;
        case 0x4fbb: goto loc_4fbb;
        default: break;
    }

loc_4f4e:
    /* LD A,B */
    /* 07:4f4e */     ctx->a = ctx->b;
    /* LD BC,$00ff */
    /* 07:4f4f */     ctx->bc = 0x00ff;
    /* LD A,D */
    /* 07:4f52 */     ctx->a = ctx->d;
    /* LD BC,$017c */
    /* 07:4f53 */     ctx->bc = 0x017c;
    /* LD A,$01 */
    /* 07:4f56 */     ctx->a = 0x01;
    /* LDH ($FF00+$a1),A */
    /* 07:4f58 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 07:4f5a */     gb_write8(ctx, 0xc167, ctx->a);
    /* CALL $0c01 */
    /* 07:4f5d */     gb_push16(ctx, 0x4f60);
    ctx->pc = 0xc01;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    return;
loc_4f60:
    /* CP $30 */
    /* 07:4f60 */     gb_cp8(ctx, 0x30);
    /* JR C,23 */
    /* 07:4f62 */     if (ctx->f_c) {
        ctx->pc = 0x4f7b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4f64;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4f64:
    /* XOR A */
    /* 07:4f64 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$f1),A */
    /* 07:4f65 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 07:4f67 */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB $10 */
    /* 07:4f69 */     gb_sub8(ctx, 0x10);
    /* LDH ($FF00+$ec),A */
    /* 07:4f6b */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD DE,$4f4e */
    /* 07:4f6d */     ctx->de = 0x4f4e;
    /* CALL $3bb7 */
    /* 07:4f70 */     gb_push16(ctx, 0x4f73);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_4f73:
    /* CALL $3d81 */
    /* 07:4f73 */     gb_push16(ctx, 0x4f76);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4f76:
    /* LD A,$08 */
    /* 07:4f76 */     ctx->a = 0x08;
    /* JP $3b03 */
    /* 07:4f78 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_4f7b:
    /* CP $18 */
    /* 07:4f7b */     gb_cp8(ctx, 0x18);
    /* JR NC,38 */
    /* 07:4f7d */     if (!ctx->f_c) {
        ctx->pc = 0x4fa5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4f7f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4f7f:
    /* LD A,$02 */
    /* 07:4f7f */     ctx->a = 0x02;
    /* LDH ($FF00+$9e),A */
    /* 07:4f81 */     gb_write8(ctx, 0xff9e, ctx->a);
    /* LD HL,$c240 */
    /* 07:4f83 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 07:4f86 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$fe */
    /* 07:4f87 */     gb_write8(ctx, ctx->hl, 0xfe);
    /* CALL $4005 */
    /* 07:4f89 */     gb_push16(ctx, 0x4f8c);
    ctx->pc = 0x4005;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_4f8c:
    /* LD (HL),$f4 */
    /* 07:4f8c */     gb_write8(ctx, ctx->hl, 0xf4);
    /* CALL $7e46 */
    /* 07:4f8e */     gb_push16(ctx, 0x4f91);
    ctx->pc = 0x7e46;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4f91:
    /* CALL $0c01 */
    /* 07:4f91 */     gb_push16(ctx, 0x4f94);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4f94:
    /* JR NZ,15 */
    /* 07:4f94 */     if (!ctx->f_z) {
        ctx->pc = 0x4fa5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4f96;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4f96:
    /* LD A,$34 */
    /* 07:4f96 */     ctx->a = 0x34;
    /* LD ($d368),A */
    /* 07:4f98 */     gb_write8(ctx, 0xd368, ctx->a);
    /* LDH ($FF00+$b0),A */
    /* 07:4f9b */     gb_write8(ctx, 0xffb0, ctx->a);
    /* CALL $0c01 */
    /* 07:4f9d */     gb_push16(ctx, 0x4fa0);
    ctx->pc = 0xc01;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_4fa0:
    /* LD (HL),$c0 */
    /* 07:4fa0 */     gb_write8(ctx, ctx->hl, 0xc0);
    /* JP $3b09 */
    /* 07:4fa2 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_4fa5:
    /* LD A,$01 */
    /* 07:4fa5 */     ctx->a = 0x01;
    /* LDH ($FF00+$f1),A */
    /* 07:4fa7 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LDH A,($FF00+$ee) */
    /* 07:4fa9 */     ctx->a = gb_read8(ctx, 0xffee);
    /* SUB $0c */
    /* 07:4fab */     gb_sub8(ctx, 0x0c);
    /* LDH ($FF00+$ee),A */
    /* 07:4fad */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD DE,$4f4e */
    /* 07:4faf */     ctx->de = 0x4f4e;
    /* CALL $3bb7 */
    /* 07:4fb2 */     gb_push16(ctx, 0x4fb5);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    return;
loc_4fb5:
    /* CALL $3d81 */
    /* 07:4fb5 */     gb_push16(ctx, 0x4fb8);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4fb8:
    /* CALL $0c01 */
    /* 07:4fb8 */     gb_push16(ctx, 0x4fbb);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4fbb:
    /* RRA */
    /* 07:4fbb */     gb_rra(ctx);
    /* RRA */
    /* 07:4fbc */     gb_rra(ctx);
    /* RRA */
    /* 07:4fbd */     gb_rra(ctx);
    /* RRA */
    /* 07:4fbe */     gb_rra(ctx);
    /* AND $01 */
    /* 07:4fbf */     gb_and8(ctx, 0x01);
    /* ADD A,$02 */
    /* 07:4fc1 */     gb_add8(ctx, 0x02);
    /* JP $3b03 */
    /* 07:4fc3 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 07:4fc6 */
void func_07_4fc6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4fc6: goto loc_4fc6;
        case 0x4fcd: goto loc_4fcd;
        case 0x4fcf: goto loc_4fcf;
        case 0x4fd4: goto loc_4fd4;
        case 0x4fd7: goto loc_4fd7;
        case 0x4fdb: goto loc_4fdb;
        case 0x4fe4: goto loc_4fe4;
        case 0x4fe5: goto loc_4fe5;
        case 0x4fe9: goto loc_4fe9;
        case 0x4fed: goto loc_4fed;
        case 0x4ff1: goto loc_4ff1;
        case 0x4ffc: goto loc_4ffc;
        case 0x5000: goto loc_5000;
        case 0x5012: goto loc_5012;
        case 0x501b: goto loc_501b;
        case 0x5021: goto loc_5021;
        case 0x5024: goto loc_5024;
        case 0x5027: goto loc_5027;
        case 0x502d: goto loc_502d;
        case 0x502e: goto loc_502e;
        default: break;
    }

loc_4fc6:
    /* LD A,$01 */
    /* 07:4fc6 */     ctx->a = 0x01;
    /* LDH ($FF00+$a1),A */
    /* 07:4fc8 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* CALL $0c01 */
    /* 07:4fca */     gb_push16(ctx, 0x4fcd);
    ctx->pc = 0xc01;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4fcd:
    /* JR NZ,5 */
    /* 07:4fcd */     if (!ctx->f_z) {
        ctx->pc = 0x4fd4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4fcf;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4fcf:
    /* LD (HL),$0c */
    /* 07:4fcf */     gb_write8(ctx, ctx->hl, 0x0c);
    /* CALL $3b09 */
    /* 07:4fd1 */     gb_push16(ctx, 0x4fd4);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4fd4:
    /* CALL $0c01 */
    /* 07:4fd4 */     gb_push16(ctx, 0x4fd7);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4fd7:
    /* CP $20 */
    /* 07:4fd7 */     gb_cp8(ctx, 0x20);
    /* JR NZ,10 */
    /* 07:4fd9 */     if (!ctx->f_z) {
        ctx->pc = 0x4fe5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4fdb;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4fdb:
    /* LD HL,$c320 */
    /* 07:4fdb */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 07:4fde */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$18 */
    /* 07:4fdf */     gb_write8(ctx, ctx->hl, 0x18);
    /* CALL $737b */
    /* 07:4fe1 */     gb_push16(ctx, 0x4fe4);
    ctx->pc = 0x737b;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4fe4:
    /* XOR A */
    /* 07:4fe4 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x4fe5;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4fe5:
    /* CP $60 */
    /* 07:4fe5 */     gb_cp8(ctx, 0x60);
    /* JR NZ,4 */
    /* 07:4fe7 */     if (!ctx->f_z) {
        ctx->pc = 0x4fed;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4fe9;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4fe9:
    /* LD HL,$d202 */
    /* 07:4fe9 */     ctx->hl = 0xd202;
    /* INC (HL) */
    /* 07:4fec */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x4fed;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4fed:
    /* CP $a0 */
    /* 07:4fed */     gb_cp8(ctx, 0xa0);
    /* JR NZ,11 */
    /* 07:4fef */     if (!ctx->f_z) {
        ctx->pc = 0x4ffc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4ff1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4ff1:
    /* LD A,($d201) */
    /* 07:4ff1 */     ctx->a = gb_read8(ctx, 0xd201);
    /* LD E,A */
    /* 07:4ff4 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 07:4ff5 */     ctx->d = ctx->b;
    /* LD HL,$c2e0 */
    /* 07:4ff6 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 07:4ff9 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$a0 */
    /* 07:4ffa */     gb_write8(ctx, ctx->hl, 0xa0);
    ctx->pc = 0x4ffc;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4ffc:
    /* AND $20 */
    /* 07:4ffc */     gb_and8(ctx, 0x20);
    /* JR Z,18 */
    /* 07:4ffe */     if (ctx->f_z) {
        ctx->pc = 0x5012;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5000;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5000:
    /* LD A,$01 */
    /* 07:5000 */     ctx->a = 0x01;
    /* LDH ($FF00+$f1),A */
    /* 07:5002 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LDH A,($FF00+$ee) */
    /* 07:5004 */     ctx->a = gb_read8(ctx, 0xffee);
    /* SUB $0e */
    /* 07:5006 */     gb_sub8(ctx, 0x0e);
    /* LDH ($FF00+$ee),A */
    /* 07:5008 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 07:500a */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB $08 */
    /* 07:500c */     gb_sub8(ctx, 0x08);
    /* LDH ($FF00+$ec),A */
    /* 07:500e */     gb_write8(ctx, 0xffec, ctx->a);
    /* JR 9 */
    /* 07:5010 */     gb_tick(ctx, 12);
    ctx->pc = 0x501b; return;
loc_5012:
    /* XOR A */
    /* 07:5012 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$f1),A */
    /* 07:5013 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 07:5015 */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB $10 */
    /* 07:5017 */     gb_sub8(ctx, 0x10);
    /* LDH ($FF00+$ec),A */
    /* 07:5019 */     gb_write8(ctx, 0xffec, ctx->a);
    ctx->pc = 0x501b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_501b:
    /* LD DE,$4f4e */
    /* 07:501b */     ctx->de = 0x4f4e;
    /* CALL $3bb7 */
    /* 07:501e */     gb_push16(ctx, 0x5021);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5021:
    /* CALL $3d81 */
    /* 07:5021 */     gb_push16(ctx, 0x5024);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5024:
    /* CALL $0c01 */
    /* 07:5024 */     gb_push16(ctx, 0x5027);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5027:
    /* LD E,$02 */
    /* 07:5027 */     ctx->e = 0x02;
    /* AND $20 */
    /* 07:5029 */     gb_and8(ctx, 0x20);
    /* JR Z,1 */
    /* 07:502b */     if (ctx->f_z) {
        ctx->pc = 0x502e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x502d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_502d:
    /* INC E */
    /* 07:502d */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x502e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_502e:
    /* LD A,E */
    /* 07:502e */     ctx->a = ctx->e;
    /* JP $3b03 */
    /* 07:502f */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 07:5045 */
void func_07_5045(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5045: goto loc_5045;
        case 0x5047: goto loc_5047;
        case 0x5049: goto loc_5049;
        case 0x504b: goto loc_504b;
        case 0x5055: goto loc_5055;
        case 0x5057: goto loc_5057;
        case 0x5063: goto loc_5063;
        case 0x506d: goto loc_506d;
        case 0x506e: goto loc_506e;
        case 0x506f: goto loc_506f;
        case 0x5070: goto loc_5070;
        case 0x5071: goto loc_5071;
        case 0x5089: goto loc_5089;
        case 0x5097: goto loc_5097;
        case 0x509a: goto loc_509a;
        case 0x509f: goto loc_509f;
        case 0x7e09: goto loc_7e09;
        case 0x7e0c: goto loc_7e0c;
        case 0x7e15: goto loc_7e15;
        case 0x7e29: goto loc_7e29;
        case 0x7e2d: goto loc_7e2d;
        case 0x7e36: goto loc_7e36;
        case 0x7e39: goto loc_7e39;
        case 0x7e3c: goto loc_7e3c;
        case 0x7e45: goto loc_7e45;
        default: break;
    }

loc_5045:
    /* JR Z,40 */
    /* 07:5045 */     if (ctx->f_z) {
        ctx->pc = 0x506f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5047;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5047:
    /* JR Z,40 */
    /* 07:5047 */     if (ctx->f_z) {
        ctx->pc = 0x5071;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5049;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5049:
    /* JR Z,0 */
    /* 07:5049 */     if (ctx->f_z) {
        ctx->pc = 0x504b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x504b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_504b:
    /* LD (BC),A */
    /* 07:504b */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC B */
    /* 07:504c */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD B,$3e */
    /* 07:504d */     ctx->b = 0x3e;
    /* LD BC,$a1e0 */
    /* 07:504f */     ctx->bc = 0xa1e0;
    /* CALL $0c01 */
    /* 07:5052 */     gb_push16(ctx, 0x5055);
    ctx->pc = 0xc01;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_5055:
    /* JR NZ,23 */
    /* 07:5055 */     if (!ctx->f_z) {
        ctx->pc = 0x506e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5057;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5057:
    /* LD HL,$c3d0 */
    /* 07:5057 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 07:505a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:505b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 07:505c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 07:505d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CP $0b */
    /* 07:505e */     gb_cp8(ctx, 0x0b);
    /* JP Z,$3b09 */
    /* 07:5060 */     if (ctx->f_z) {
        ctx->pc = 0x3b09;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5063;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_5063:
    /* LD E,A */
    /* 07:5063 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 07:5064 */     ctx->d = ctx->b;
    /* LD HL,$503d */
    /* 07:5065 */     ctx->hl = 0x503d;
    /* ADD HL,DE */
    /* 07:5068 */     gb_add16(ctx, ctx->de);
    /* LD E,(HL) */
    /* 07:5069 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* CALL $0c01 */
    /* 07:506a */     gb_push16(ctx, 0x506d);
    ctx->pc = 0xc01;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_506d:
    /* LD (HL),E */
    /* 07:506d */     gb_write8(ctx, ctx->hl, ctx->e);
    ctx->pc = 0x506e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_506e:
    /* LD HL,$c3d0 */
    /* 07:506e */     ctx->hl = 0xc3d0;
    ctx->pc = 0x5071;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_5071; /* fallthrough */
loc_506f:
    /* RET NC */
    /* 07:506f */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5070;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5070:
    /* JP $7e09 */
    /* 07:5070 */     gb_tick(ctx, 16);
    ctx->pc = 0x7e09; return;
loc_5071:
    /* ADD HL,BC */
    /* 07:5071 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:5072 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $03 */
    /* 07:5073 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 07:5075 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 07:5076 */     ctx->d = ctx->b;
    /* LD HL,$5032 */
    /* 07:5077 */     ctx->hl = 0x5032;
    /* ADD HL,DE */
    /* 07:507a */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:507b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 07:507c */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 07:507f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 07:5080 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$5036 */
    /* 07:5081 */     ctx->hl = 0x5036;
    /* ADD HL,DE */
    /* 07:5084 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:5085 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $4005 */
    /* 07:5086 */     gb_push16(ctx, 0x5089);
    ctx->pc = 0x4005;
    gb_tick(ctx, 140);
    if (ctx->stopped) return;
    return;
loc_5089:
    /* LD (HL),A */
    /* 07:5089 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$503a */
    /* 07:508a */     ctx->hl = 0x503a;
    /* ADD HL,DE */
    /* 07:508d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:508e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c380 */
    /* 07:508f */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 07:5092 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 07:5093 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $7eb9 */
    /* 07:5094 */     gb_push16(ctx, 0x5097);
    ctx->pc = 0x7eb9;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    return;
loc_5097:
    /* LD A,E */
    /* 07:5097 */     ctx->a = ctx->e;
    /* XOR $01 */
    /* 07:5098 */     gb_xor8(ctx, 0x01);
    ctx->pc = 0x509a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_509a:
    /* LDH ($FF00+$9e),A */
    /* 07:509a */     gb_write8(ctx, 0xff9e, ctx->a);
    /* CALL $7e46 */
    /* 07:509c */     gb_push16(ctx, 0x509f);
    ctx->pc = 0x7e46;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_509f:
    /* LD HL,$c380 */
    /* 07:509f */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 07:50a2 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 07:50a3 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 07:50a4 */     ctx->d = ctx->b;
    /* LD HL,$504a */
    /* 07:50a5 */     ctx->hl = 0x504a;
    /* ADD HL,DE */
    /* 07:50a8 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$e7) */
    /* 07:50a9 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 07:50ab */     gb_rra(ctx);
    /* RRA */
    /* 07:50ac */     gb_rra(ctx);
    /* RRA */
    /* 07:50ad */     gb_rra(ctx);
    /* AND $01 */
    /* 07:50ae */     gb_and8(ctx, 0x01);
    /* OR (HL) */
    /* 07:50b0 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JP $3b03 */
    /* 07:50b1 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_7e09:
    /* CALL $3e85 */
    /* 07:7e09 */     gb_push16(ctx, 0x7e0c);
    ctx->pc = 0x3e85;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e0c:
    /* LD HL,$c240 */
    /* 07:7e0c */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 07:7e0f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:7e10 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 07:7e11 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* CALL $4005 */
    /* 07:7e12 */     gb_push16(ctx, 0x7e15);
    ctx->pc = 0x4005;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_7e15:
    /* LD A,(HL) */
    /* 07:7e15 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 07:7e16 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD HL,$c3f0 */
    /* 07:7e17 */     ctx->hl = 0xc3f0;
    /* ADD HL,BC */
    /* 07:7e1a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:7e1b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 07:7e1c */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 07:7e1f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 07:7e20 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c400 */
    /* 07:7e21 */     ctx->hl = 0xc400;
    /* ADD HL,BC */
    /* 07:7e24 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:7e25 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $4005 */
    /* 07:7e26 */     gb_push16(ctx, 0x7e29);
    ctx->pc = 0x4005;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
    return;
loc_7e29:
    /* LD (HL),A */
    /* 07:7e29 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $7e46 */
    /* 07:7e2a */     gb_push16(ctx, 0x7e2d);
    ctx->pc = 0x7e46;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7e2d:
    /* LD HL,$c430 */
    /* 07:7e2d */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 07:7e30 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:7e31 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $20 */
    /* 07:7e32 */     gb_and8(ctx, 0x20);
    /* JR NZ,3 */
    /* 07:7e34 */     if (!ctx->f_z) {
        ctx->pc = 0x7e39;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e36;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7e36:
    /* CALL $3b1a */
    /* 07:7e36 */     gb_push16(ctx, 0x7e39);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e39:
    /* CALL $4005 */
    /* 07:7e39 */     gb_push16(ctx, 0x7e3c);
    ctx->pc = 0x4005;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e3c:
    /* POP AF */
    /* 07:7e3c */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 07:7e3d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c240 */
    /* 07:7e3e */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 07:7e41 */     gb_add16(ctx, ctx->bc);
    /* POP AF */
    /* 07:7e42 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 07:7e43 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP AF */
    /* 07:7e44 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x7e45;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_7e45:
    /* RET */
    /* 07:7e45 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 07:50b4 */
void func_07_50b4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x509a: goto loc_509a;
        case 0x509f: goto loc_509f;
        case 0x50b4: goto loc_50b4;
        case 0x50c8: goto loc_50c8;
        case 0x50cd: goto loc_50cd;
        case 0x50d3: goto loc_50d3;
        case 0x50d8: goto loc_50d8;
        case 0x50df: goto loc_50df;
        default: break;
    }

loc_509a:
    /* LDH ($FF00+$9e),A */
    /* 07:509a */     gb_write8(ctx, 0xff9e, ctx->a);
    /* CALL $7e46 */
    /* 07:509c */     gb_push16(ctx, 0x509f);
    ctx->pc = 0x7e46;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_509f:
    /* LD HL,$c380 */
    /* 07:509f */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 07:50a2 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 07:50a3 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 07:50a4 */     ctx->d = ctx->b;
    /* LD HL,$504a */
    /* 07:50a5 */     ctx->hl = 0x504a;
    /* ADD HL,DE */
    /* 07:50a8 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$e7) */
    /* 07:50a9 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 07:50ab */     gb_rra(ctx);
    /* RRA */
    /* 07:50ac */     gb_rra(ctx);
    /* RRA */
    /* 07:50ad */     gb_rra(ctx);
    /* AND $01 */
    /* 07:50ae */     gb_and8(ctx, 0x01);
    /* OR (HL) */
    /* 07:50b0 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JP $3b03 */
    /* 07:50b1 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_50b4:
    /* LD A,$01 */
    /* 07:50b4 */     ctx->a = 0x01;
    /* LDH ($FF00+$a1),A */
    /* 07:50b6 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD HL,$c380 */
    /* 07:50b8 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 07:50bb */     gb_add16(ctx, ctx->bc);
    /* LD A,$01 */
    /* 07:50bc */     ctx->a = 0x01;
    /* LD (HL),A */
    /* 07:50be */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c240 */
    /* 07:50bf */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 07:50c2 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$e4 */
    /* 07:50c3 */     gb_write8(ctx, ctx->hl, 0xe4);
    /* CALL $4005 */
    /* 07:50c5 */     gb_push16(ctx, 0x50c8);
    ctx->pc = 0x4005;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
    return;
loc_50c8:
    /* LD (HL),$08 */
    /* 07:50c8 */     gb_write8(ctx, ctx->hl, 0x08);
    /* CALL $7e46 */
    /* 07:50ca */     gb_push16(ctx, 0x50cd);
    ctx->pc = 0x7e46;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_50cd:
    /* LDH A,($FF00+$ee) */
    /* 07:50cd */     ctx->a = gb_read8(ctx, 0xffee);
    /* CP $c0 */
    /* 07:50cf */     gb_cp8(ctx, 0xc0);
    /* JR C,12 */
    /* 07:50d1 */     if (ctx->f_c) {
        ctx->pc = 0x50df;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x50d3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_50d3:
    /* CP $c4 */
    /* 07:50d3 */     gb_cp8(ctx, 0xc4);
    /* JP NC,$50df */
    /* 07:50d5 */     if (!ctx->f_c) {
        ctx->pc = 0x50df;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x50d8;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_50d8:
    /* XOR A */
    /* 07:50d8 */     gb_xor8(ctx, ctx->a);
    /* LD ($c167),A */
    /* 07:50d9 */     gb_write8(ctx, 0xc167, ctx->a);
    /* CALL $3b09 */
    /* 07:50dc */     gb_push16(ctx, 0x50df);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_50df:
    /* LD A,$01 */
    /* 07:50df */     ctx->a = 0x01;
    /* JR -73 */
    /* 07:50e1 */     gb_tick(ctx, 12);
    ctx->pc = 0x509a; return;
}

/* Function at 07:50e3 */
void func_07_50e3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x50e3: goto loc_50e3;
        case 0x7ee0: goto loc_7ee0;
        default: break;
    }

loc_50e3:
    /* LD A,($d201) */
    /* 07:50e3 */     ctx->a = gb_read8(ctx, 0xd201);
    /* LD E,A */
    /* 07:50e6 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 07:50e7 */     ctx->d = ctx->b;
    /* LD HL,$c290 */
    /* 07:50e8 */     ctx->hl = 0xc290;
    /* ADD HL,DE */
    /* 07:50eb */     gb_add16(ctx, ctx->de);
    /* INC (HL) */
    /* 07:50ec */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c2e0 */
    /* 07:50ed */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 07:50f0 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$50 */
    /* 07:50f1 */     gb_write8(ctx, ctx->hl, 0x50);
    /* LD HL,$c210 */
    /* 07:50f3 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 07:50f6 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:50f7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,$10 */
    /* 07:50f8 */     gb_add8(ctx, 0x10);
    /* LD (HL),A */
    /* 07:50fa */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c310 */
    /* 07:50fb */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 07:50fe */     gb_add16(ctx, ctx->de);
    /* LD (HL),$10 */
    /* 07:50ff */     gb_write8(ctx, ctx->hl, 0x10);
    /* JP $7ee0 */
    /* 07:5101 */     gb_tick(ctx, 16);
    ctx->pc = 0x7ee0; return;
loc_7ee0:
    /* LD HL,$c280 */
    /* 07:7ee0 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 07:7ee3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 07:7ee4 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 07:7ee5 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 07:5104 */
