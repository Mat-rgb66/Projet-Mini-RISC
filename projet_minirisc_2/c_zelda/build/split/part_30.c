#include "prototypes.h"
#include "fast_wait.h"
void func_19_4ae3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4ae3: goto loc_4ae3;
        case 0x4af2: goto loc_4af2;
        case 0x4af8: goto loc_4af8;
        case 0x4afe: goto loc_4afe;
        case 0x4b01: goto loc_4b01;
        case 0x4b04: goto loc_4b04;
        default: break;
    }

loc_4ae3:
    /* LD C,D */
    /* 19:4ae3 */     ctx->c = ctx->d;
    /* DEC C */
    /* 19:4ae4 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD C,E */
    /* 19:4ae5 */     ctx->c = ctx->e;
    /* DEC DE */
    /* 19:4ae6 */     ctx->de--;
    /* LD C,E */
    /* 19:4ae7 */     ctx->c = ctx->e;
    /* CCF */
    /* 19:4ae8 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD C,E */
    /* 19:4ae9 */     ctx->c = ctx->e;
    /* LD L,L */
    /* 19:4aea */     ctx->l = ctx->l;
    /* LD C,E */
    /* 19:4aeb */     ctx->c = ctx->e;
    /* LD A,($db49) */
    /* 19:4aec */     ctx->a = gb_read8(ctx, 0xdb49);
    /* AND $04 */
    /* 19:4aef */     gb_and8(ctx, 0x04);
    /* RET Z */
    /* 19:4af1 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4af2;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_4af2:
    /* LD A,($db4a) */
    /* 19:4af2 */     ctx->a = gb_read8(ctx, 0xdb4a);
    /* CP $00 */
    /* 19:4af5 */     gb_cp8(ctx, 0x00);
    /* RET NZ */
    /* 19:4af7 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4af8;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4af8:
    /* LD A,($c166) */
    /* 19:4af8 */     ctx->a = gb_read8(ctx, 0xc166);
    /* CP $01 */
    /* 19:4afb */     gb_cp8(ctx, 0x01);
    /* RET NZ */
    /* 19:4afd */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4afe;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4afe:
    /* CALL $27e9 */
    /* 19:4afe */     gb_push16(ctx, 0x4b01);
    ctx->pc = 0x27e9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4b01:
    /* CALL $0c01 */
    /* 19:4b01 */     gb_push16(ctx, 0x4b04);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4b04:
    /* LD (HL),$30 */
    /* 19:4b04 */     gb_write8(ctx, ctx->hl, 0x30);
    /* XOR A */
    /* 19:4b06 */     gb_xor8(ctx, ctx->a);
    /* LD ($c5a3),A */
    /* 19:4b07 */     gb_write8(ctx, 0xc5a3, ctx->a);
    /* JP $3b09 */
    /* 19:4b0a */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 19:4b0d */
void func_19_4b0d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4b0d: goto loc_4b0d;
        case 0x4b17: goto loc_4b17;
        case 0x4b18: goto loc_4b18;
        default: break;
    }

loc_4b0d:
    /* LD A,$02 */
    /* 19:4b0d */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 19:4b0f */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 19:4b11 */     gb_write8(ctx, 0xc167, ctx->a);
    /* CALL $0c01 */
    /* 19:4b14 */     gb_push16(ctx, 0x4b17);
    ctx->pc = 0xc01;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_4b17:
    /* RET NZ */
    /* 19:4b17 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4b18;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4b18:
    /* JP $3b09 */
    /* 19:4b18 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 19:4b1b */
void func_19_4b1b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4b1b: goto loc_4b1b;
        case 0x4b22: goto loc_4b22;
        case 0x4b23: goto loc_4b23;
        case 0x4b2d: goto loc_4b2d;
        case 0x4b31: goto loc_4b31;
        case 0x4b36: goto loc_4b36;
        case 0x4b39: goto loc_4b39;
        case 0x4b3c: goto loc_4b3c;
        default: break;
    }

loc_4b1b:
    /* LD A,$02 */
    /* 19:4b1b */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 19:4b1d */     gb_write8(ctx, 0xffa1, ctx->a);
    /* CALL $0c01 */
    /* 19:4b1f */     gb_push16(ctx, 0x4b22);
    ctx->pc = 0xc01;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4b22:
    /* RET NZ */
    /* 19:4b22 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4b23;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4b23:
    /* LD HL,$c3d0 */
    /* 19:4b23 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 19:4b26 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:4b27 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC (HL) */
    /* 19:4b28 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* CP $08 */
    /* 19:4b29 */     gb_cp8(ctx, 0x08);
    /* JR NZ,9 */
    /* 19:4b2b */     if (!ctx->f_z) {
        ctx->pc = 0x4b36;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4b2d;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4b2d:
    /* LD (HL),B */
    /* 19:4b2d */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $0c01 */
    /* 19:4b2e */     gb_push16(ctx, 0x4b31);
    ctx->pc = 0xc01;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4b31:
    /* LD (HL),$40 */
    /* 19:4b31 */     gb_write8(ctx, ctx->hl, 0x40);
    /* JP $3b09 */
    /* 19:4b33 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_4b36:
    /* CALL $4b6e */
    /* 19:4b36 */     gb_push16(ctx, 0x4b39);
    ctx->pc = 0x4b6e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4b39:
    /* CALL $0c01 */
    /* 19:4b39 */     gb_push16(ctx, 0x4b3c);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4b3c:
    /* LD (HL),$20 */
    /* 19:4b3c */     gb_write8(ctx, ctx->hl, 0x20);
    /* RET */
    /* 19:4b3e */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 19:4b3f */
void func_19_4b3f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4b3f: goto loc_4b3f;
        case 0x4b46: goto loc_4b46;
        case 0x4b47: goto loc_4b47;
        case 0x4b4c: goto loc_4b4c;
        case 0x4b51: goto loc_4b51;
        case 0x4b57: goto loc_4b57;
        default: break;
    }

loc_4b3f:
    /* LD A,$02 */
    /* 19:4b3f */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 19:4b41 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* CALL $0c01 */
    /* 19:4b43 */     gb_push16(ctx, 0x4b46);
    ctx->pc = 0xc01;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4b46:
    /* RET NZ */
    /* 19:4b46 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4b47;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4b47:
    /* LD E,$41 */
    /* 19:4b47 */     ctx->e = 0x41;
    /* LD HL,$db67 */
    /* 19:4b49 */     ctx->hl = 0xdb67;
    ctx->pc = 0x4b4c;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4b4c:
    /* LD A,(HL+) */
    /* 19:4b4c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 19:4b4c */     ctx->hl++;
    /* AND $02 */
    /* 19:4b4d */     gb_and8(ctx, 0x02);
    /* JR Z,6 */
    /* 19:4b4f */     if (ctx->f_z) {
        ctx->pc = 0x4b57;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4b51;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4b51:
    /* INC E */
    /* 19:4b51 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,E */
    /* 19:4b52 */     ctx->a = ctx->e;
    /* CP $47 */
    /* 19:4b53 */     gb_cp8(ctx, 0x47);
    /* JR NZ,-11 */
    /* 19:4b55 */     if (!ctx->f_z) {
        ctx->pc = 0x4b4c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4b57;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4b57:
    /* LD A,E */
    /* 19:4b57 */     ctx->a = ctx->e;
    /* LD ($d368),A */
    /* 19:4b58 */     gb_write8(ctx, 0xd368, ctx->a);
    /* LD ($d465),A */
    /* 19:4b5b */     gb_write8(ctx, 0xd465, ctx->a);
    /* LD A,$ff */
    /* 19:4b5e */     ctx->a = 0xff;
    /* LD ($c166),A */
    /* 19:4b60 */     gb_write8(ctx, 0xc166, ctx->a);
    /* XOR A */
    /* 19:4b63 */     gb_xor8(ctx, ctx->a);
    /* LD ($d210),A */
    /* 19:4b64 */     gb_write8(ctx, 0xd210, ctx->a);
    /* LD ($d211),A */
    /* 19:4b67 */     gb_write8(ctx, 0xd211, ctx->a);
    /* JP $3b09 */
    /* 19:4b6a */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 19:4b6e */
void func_19_4b6e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4b6e: goto loc_4b6e;
        case 0x4b7b: goto loc_4b7b;
        case 0x4b80: goto loc_4b80;
        case 0x4b81: goto loc_4b81;
        case 0x4bab: goto loc_4bab;
        default: break;
    }

loc_4b6e:
    /* LDH ($FF00+$e8),A */
    /* 19:4b6e */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LD E,A */
    /* 19:4b70 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:4b71 */     ctx->d = ctx->b;
    /* LD HL,$db65 */
    /* 19:4b72 */     ctx->hl = 0xdb65;
    /* ADD HL,DE */
    /* 19:4b75 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:4b76 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $02 */
    /* 19:4b77 */     gb_and8(ctx, 0x02);
    /* JR Z,48 */
    /* 19:4b79 */     if (ctx->f_z) {
        ctx->pc = 0x4bab;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4b7b;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_4b7b:
    /* LD A,$de */
    /* 19:4b7b */     ctx->a = 0xde;
    /* CALL $3b7d */
    /* 19:4b7d */     gb_push16(ctx, 0x4b80);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4b80:
    /* RET C */
    /* 19:4b80 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x4b81;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4b81:
    /* LD A,$2b */
    /* 19:4b81 */     ctx->a = 0x2b;
    /* LDH ($FF00+$f4),A */
    /* 19:4b83 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* PUSH BC */
    /* 19:4b85 */     gb_push16(ctx, ctx->bc);
    /* LDH A,($FF00+$e8) */
    /* 19:4b86 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* LD C,A */
    /* 19:4b88 */     ctx->c = ctx->a;
    /* LD HL,$4abb */
    /* 19:4b89 */     ctx->hl = 0x4abb;
    /* ADD HL,BC */
    /* 19:4b8c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:4b8d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c200 */
    /* 19:4b8e */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 19:4b91 */     gb_add16(ctx, ctx->de);
    /* ADD A,$08 */
    /* 19:4b92 */     gb_add8(ctx, 0x08);
    /* LD (HL),A */
    /* 19:4b94 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$4ac3 */
    /* 19:4b95 */     ctx->hl = 0x4ac3;
    /* ADD HL,BC */
    /* 19:4b98 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:4b99 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c210 */
    /* 19:4b9a */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 19:4b9d */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 19:4b9e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,C */
    /* 19:4b9f */     ctx->a = ctx->c;
    /* LD HL,$c3b0 */
    /* 19:4ba0 */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 19:4ba3 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 19:4ba4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2b0 */
    /* 19:4ba5 */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 19:4ba8 */     gb_add16(ctx, ctx->de);
    /* INC (HL) */
    /* 19:4ba9 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* POP BC */
    /* 19:4baa */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x4bab;
    gb_tick(ctx, 248);
    if (ctx->stopped) return;
loc_4bab:
    /* RET */
    /* 19:4bab */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:4bac */
void func_19_4bac(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4bac: goto loc_4bac;
        case 0x4bd1: goto loc_4bd1;
        case 0x4bd6: goto loc_4bd6;
        case 0x4bdb: goto loc_4bdb;
        case 0x4bde: goto loc_4bde;
        case 0x4be5: goto loc_4be5;
        case 0x4bf1: goto loc_4bf1;
        case 0x4bf7: goto loc_4bf7;
        case 0x4bfe: goto loc_4bfe;
        case 0x4c03: goto loc_4c03;
        case 0x4c08: goto loc_4c08;
        case 0x4c0b: goto loc_4c0b;
        case 0x4c12: goto loc_4c12;
        case 0x4c15: goto loc_4c15;
        case 0x4c1a: goto loc_4c1a;
        case 0x4c21: goto loc_4c21;
        case 0x4c2b: goto loc_4c2b;
        case 0x4c2e: goto loc_4c2e;
        case 0x4c3f: goto loc_4c3f;
        case 0x4c4a: goto loc_4c4a;
        case 0x4c55: goto loc_4c55;
        case 0x4c5a: goto loc_4c5a;
        case 0x4c65: goto loc_4c65;
        case 0x4c78: goto loc_4c78;
        case 0x4c80: goto loc_4c80;
        case 0x4c88: goto loc_4c88;
        case 0x4cc6: goto loc_4cc6;
        case 0x4ccd: goto loc_4ccd;
        case 0x4cd0: goto loc_4cd0;
        case 0x4cd6: goto loc_4cd6;
        case 0x4ce2: goto loc_4ce2;
        case 0x4cea: goto loc_4cea;
        case 0x4cf0: goto loc_4cf0;
        case 0x4cf2: goto loc_4cf2;
        case 0x4cff: goto loc_4cff;
        case 0x4d05: goto loc_4d05;
        case 0x4d08: goto loc_4d08;
        case 0x4d10: goto loc_4d10;
        case 0x4d15: goto loc_4d15;
        case 0x4d1a: goto loc_4d1a;
        case 0x7e09: goto loc_7e09;
        case 0x7e12: goto loc_7e12;
        case 0x7e83: goto loc_7e83;
        case 0x7e88: goto loc_7e88;
        default: break;
    }

loc_4bac:
    /* LD D,B */
    /* 19:4bac */     ctx->d = ctx->b;
    /* LD B,$52 */
    /* 19:4bad */     ctx->b = 0x52;
    /* LD B,$54 */
    /* 19:4baf */     ctx->b = 0x54;
    /* LD B,$56 */
    /* 19:4bb1 */     ctx->b = 0x56;
    /* LD B,$58 */
    /* 19:4bb3 */     ctx->b = 0x58;
    /* LD B,$5a */
    /* 19:4bb5 */     ctx->b = 0x5a;
    /* LD B,$5c */
    /* 19:4bb7 */     ctx->b = 0x5c;
    /* LD B,$5e */
    /* 19:4bb9 */     ctx->b = 0x5e;
    /* LD B,$60 */
    /* 19:4bbb */     ctx->b = 0x60;
    /* LD B,$62 */
    /* 19:4bbd */     ctx->b = 0x62;
    /* LD B,$64 */
    /* 19:4bbf */     ctx->b = 0x64;
    /* LD B,$66 */
    /* 19:4bc1 */     ctx->b = 0x66;
    /* LD B,$68 */
    /* 19:4bc3 */     ctx->b = 0x68;
    /* LD B,$6a */
    /* 19:4bc5 */     ctx->b = 0x6a;
    /* LD B,$6c */
    /* 19:4bc7 */     ctx->b = 0x6c;
    /* LD B,$6e */
    /* 19:4bc9 */     ctx->b = 0x6e;
    /* LD B,$21 */
    /* 19:4bcb */     ctx->b = 0x21;
    /* OR B */
    /* 19:4bcd */     gb_or8(ctx, ctx->b);
    /* JP NZ,$7e09 */
    /* 19:4bce */     if (!ctx->f_z) {
        ctx->pc = 0x7e09;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4bd1;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
loc_4bd1:
    /* CP $02 */
    /* 19:4bd1 */     gb_cp8(ctx, 0x02);
    /* JP Z,$4cff */
    /* 19:4bd3 */     if (ctx->f_z) {
        ctx->pc = 0x4cff;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4bd6;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4bd6:
    /* LDH A,($FF00+$f0) */
    /* 19:4bd6 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* AND A */
    /* 19:4bd8 */     gb_and8(ctx, ctx->a);
    /* JR NZ,70 */
    /* 19:4bd9 */     if (!ctx->f_z) {
        ctx->pc = 0x4c21;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4bdb;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4bdb:
    /* CALL $4a90 */
    /* 19:4bdb */     gb_push16(ctx, 0x4bde);
    ctx->pc = 0x4a90;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4bde:
    /* LD A,($c5a3) */
    /* 19:4bde */     ctx->a = gb_read8(ctx, 0xc5a3);
    /* CP $03 */
    /* 19:4be1 */     gb_cp8(ctx, 0x03);
    /* JR Z,18 */
    /* 19:4be3 */     if (ctx->f_z) {
        ctx->pc = 0x4bf7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4be5;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4be5:
    /* LD HL,$fff1 */
    /* 19:4be5 */     ctx->hl = 0xfff1;
    /* LDH A,($FF00+$e7) */
    /* 19:4be8 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 19:4bea */     gb_rra(ctx);
    /* RRA */
    /* 19:4beb */     gb_rra(ctx);
    /* RRA */
    /* 19:4bec */     gb_rra(ctx);
    /* XOR (HL) */
    /* 19:4bed */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* AND $03 */
    /* 19:4bee */     gb_and8(ctx, 0x03);
    /* RET Z */
    /* 19:4bf0 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4bf1;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_4bf1:
    /* LD DE,$4bac */
    /* 19:4bf1 */     ctx->de = 0x4bac;
    /* JP $3bb7 */
    /* 19:4bf4 */     gb_tick(ctx, 16);
    ctx->pc = 0x3bb7; return;
loc_4bf7:
    /* LDH A,($FF00+$f1) */
    /* 19:4bf7 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* CP $07 */
    /* 19:4bf9 */     gb_cp8(ctx, 0x07);
    /* JP NZ,$7e83 */
    /* 19:4bfb */     if (!ctx->f_z) {
        ctx->pc = 0x7e83;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4bfe;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4bfe:
    /* LD E,$08 */
    /* 19:4bfe */     ctx->e = 0x08;
    /* LD HL,$db65 */
    /* 19:4c00 */     ctx->hl = 0xdb65;
    ctx->pc = 0x4c03;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4c03:
    /* LD A,(HL+) */
    /* 19:4c03 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 19:4c03 */     ctx->hl++;
    /* AND $02 */
    /* 19:4c04 */     gb_and8(ctx, 0x02);
    /* JR Z,18 */
    /* 19:4c06 */     if (ctx->f_z) {
        ctx->pc = 0x4c1a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4c08;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4c08:
    /* DEC E */
    /* 19:4c08 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-8 */
    /* 19:4c09 */     if (!ctx->f_z) {
        ctx->pc = 0x4c03;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c0b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4c0b:
    /* LDH A,($FF00+$f8) */
    /* 19:4c0b */     ctx->a = gb_read8(ctx, 0xfff8);
    /* AND $10 */
    /* 19:4c0d */     gb_and8(ctx, 0x10);
    /* JP NZ,$7e83 */
    /* 19:4c0f */     if (!ctx->f_z) {
        ctx->pc = 0x7e83;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c12;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4c12:
    /* CALL $0c01 */
    /* 19:4c12 */     gb_push16(ctx, 0x4c15);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c15:
    /* LD (HL),$a0 */
    /* 19:4c15 */     gb_write8(ctx, ctx->hl, 0xa0);
    /* JP $3b09 */
    /* 19:4c17 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_4c1a:
    /* XOR A */
    /* 19:4c1a */     gb_xor8(ctx, ctx->a);
    /* LD ($c5a3),A */
    /* 19:4c1b */     gb_write8(ctx, 0xc5a3, ctx->a);
    /* JP $7e83 */
    /* 19:4c1e */     gb_tick(ctx, 16);
    ctx->pc = 0x7e83; return;
loc_4c21:
    /* LD A,$02 */
    /* 19:4c21 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 19:4c23 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 19:4c25 */     gb_write8(ctx, 0xc167, ctx->a);
    /* CALL $0c01 */
    /* 19:4c28 */     gb_push16(ctx, 0x4c2b);
    ctx->pc = 0xc01;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_4c2b:
    /* JP NZ,$4cea */
    /* 19:4c2b */     if (!ctx->f_z) {
        ctx->pc = 0x4cea;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c2e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4c2e:
    /* LD ($c155),A */
    /* 19:4c2e */     gb_write8(ctx, 0xc155, ctx->a);
    /* LD ($c5a3),A */
    /* 19:4c31 */     gb_write8(ctx, 0xc5a3, ctx->a);
    /* LD HL,$d736 */
    /* 19:4c34 */     ctx->hl = 0xd736;
    /* LD A,$c1 */
    /* 19:4c37 */     ctx->a = 0xc1;
    /* LD (HL),A */
    /* 19:4c39 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$99 */
    /* 19:4c3a */     ctx->a = 0x99;
    /* CALL $0b2b */
    /* 19:4c3c */     gb_push16(ctx, 0x4c3f);
    ctx->pc = 0xb2b;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    return;
loc_4c3f:
    /* LD HL,$d746 */
    /* 19:4c3f */     ctx->hl = 0xd746;
    /* LD A,$cb */
    /* 19:4c42 */     ctx->a = 0xcb;
    /* LD (HL),A */
    /* 19:4c44 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$99 */
    /* 19:4c45 */     ctx->a = 0x99;
    /* CALL $0b2b */
    /* 19:4c47 */     gb_push16(ctx, 0x4c4a);
    ctx->pc = 0xb2b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_4c4a:
    /* LD A,$50 */
    /* 19:4c4a */     ctx->a = 0x50;
    /* LDH ($FF00+$ce),A */
    /* 19:4c4c */     gb_write8(ctx, 0xffce, ctx->a);
    /* LD A,$20 */
    /* 19:4c4e */     ctx->a = 0x20;
    /* LDH ($FF00+$cd),A */
    /* 19:4c50 */     gb_write8(ctx, 0xffcd, ctx->a);
    /* CALL $287e */
    /* 19:4c52 */     gb_push16(ctx, 0x4c55);
    ctx->pc = 0x287e;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_4c55:
    /* LDH A,($FF00+$fe) */
    /* 19:4c55 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 19:4c57 */     gb_and8(ctx, ctx->a);
    /* JR Z,46 */
    /* 19:4c58 */     if (ctx->f_z) {
        ctx->pc = 0x4c88;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4c5a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4c5a:
    /* PUSH BC */
    /* 19:4c5a */     gb_push16(ctx, ctx->bc);
    /* LD A,$c1 */
    /* 19:4c5b */     ctx->a = 0xc1;
    /* LD ($ddd8),A */
    /* 19:4c5d */     gb_write8(ctx, 0xddd8, ctx->a);
    /* LD A,$19 */
    /* 19:4c60 */     ctx->a = 0x19;
    /* CALL $0918 */
    /* 19:4c62 */     gb_push16(ctx, 0x4c65);
    ctx->pc = 0x918;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_4c65:
    /* LDH A,($FF00+$cf) */
    /* 19:4c65 */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD H,A */
    /* 19:4c67 */     ctx->h = ctx->a;
    /* LDH A,($FF00+$d0) */
    /* 19:4c68 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* LD L,A */
    /* 19:4c6a */     ctx->l = ctx->a;
    /* PUSH HL */
    /* 19:4c6b */     gb_push16(ctx, ctx->hl);
    /* LD DE,$0040 */
    /* 19:4c6c */     ctx->de = 0x0040;
    /* ADD HL,DE */
    /* 19:4c6f */     gb_add16(ctx, ctx->de);
    /* LD A,H */
    /* 19:4c70 */     ctx->a = ctx->h;
    /* LDH ($FF00+$cf),A */
    /* 19:4c71 */     gb_write8(ctx, 0xffcf, ctx->a);
    /* LD A,L */
    /* 19:4c73 */     ctx->a = ctx->l;
    /* LDH ($FF00+$d0),A */
    /* 19:4c74 */     gb_write8(ctx, 0xffd0, ctx->a);
    /* LD A,$cb */
    /* 19:4c76 */     ctx->a = 0xcb;
    ctx->pc = 0x4c78;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_4c78:
    /* LD ($ddd8),A */
    /* 19:4c78 */     gb_write8(ctx, 0xddd8, ctx->a);
    /* LD A,$19 */
    /* 19:4c7b */     ctx->a = 0x19;
    /* CALL $0918 */
    /* 19:4c7d */     gb_push16(ctx, 0x4c80);
    ctx->pc = 0x918;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_4c80:
    /* POP HL */
    /* 19:4c80 */     ctx->hl = gb_pop16(ctx);
    /* LD A,H */
    /* 19:4c81 */     ctx->a = ctx->h;
    /* LDH ($FF00+$cf),A */
    /* 19:4c82 */     gb_write8(ctx, 0xffcf, ctx->a);
    /* LD A,L */
    /* 19:4c84 */     ctx->a = ctx->l;
    /* LDH ($FF00+$d0),A */
    /* 19:4c85 */     gb_write8(ctx, 0xffd0, ctx->a);
    /* POP BC */
    /* 19:4c87 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x4c88;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4c88:
    /* LD HL,$d601 */
    /* 19:4c88 */     ctx->hl = 0xd601;
    /* LD A,($d600) */
    /* 19:4c8b */     ctx->a = gb_read8(ctx, 0xd600);
    /* LD E,A */
    /* 19:4c8e */     ctx->e = ctx->a;
    /* ADD A,$07 */
    /* 19:4c8f */     gb_add8(ctx, 0x07);
    /* LD ($d600),A */
    /* 19:4c91 */     gb_write8(ctx, 0xd600, ctx->a);
    /* LD D,$00 */
    /* 19:4c94 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 19:4c96 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$cf) */
    /* 19:4c97 */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 19:4c99 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:4c99 */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 19:4c9a */     ctx->a = gb_read8(ctx, 0xffd0);
    /* LD (HL+),A */
    /* 19:4c9c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:4c9c */     ctx->hl++;
    /* LD A,$83 */
    /* 19:4c9d */     ctx->a = 0x83;
    /* LD (HL+),A */
    /* 19:4c9f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:4c9f */     ctx->hl++;
    /* LD A,$7f */
    /* 19:4ca0 */     ctx->a = 0x7f;
    /* LD (HL+),A */
    /* 19:4ca2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:4ca2 */     ctx->hl++;
    /* LD A,$0f */
    /* 19:4ca3 */     ctx->a = 0x0f;
    /* LD (HL+),A */
    /* 19:4ca5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:4ca5 */     ctx->hl++;
    /* LD A,$7e */
    /* 19:4ca6 */     ctx->a = 0x7e;
    /* LD (HL+),A */
    /* 19:4ca8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:4ca8 */     ctx->hl++;
    /* LD A,$1f */
    /* 19:4ca9 */     ctx->a = 0x1f;
    /* LD (HL+),A */
    /* 19:4cab */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:4cab */     ctx->hl++;
    /* LDH A,($FF00+$cf) */
    /* 19:4cac */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 19:4cae */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:4cae */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 19:4caf */     ctx->a = gb_read8(ctx, 0xffd0);
    /* INC A */
    /* 19:4cb1 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 19:4cb2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:4cb2 */     ctx->hl++;
    /* LD A,$83 */
    /* 19:4cb3 */     ctx->a = 0x83;
    /* LD (HL+),A */
    /* 19:4cb5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:4cb5 */     ctx->hl++;
    /* LD A,$7f */
    /* 19:4cb6 */     ctx->a = 0x7f;
    /* LD (HL+),A */
    /* 19:4cb8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:4cb8 */     ctx->hl++;
    /* LD A,$0f */
    /* 19:4cb9 */     ctx->a = 0x0f;
    /* LD (HL+),A */
    /* 19:4cbb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:4cbb */     ctx->hl++;
    /* LD A,$7e */
    /* 19:4cbc */     ctx->a = 0x7e;
    /* LD (HL+),A */
    /* 19:4cbe */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:4cbe */     ctx->hl++;
    /* LD A,$1f */
    /* 19:4cbf */     ctx->a = 0x1f;
    /* LD (HL+),A */
    /* 19:4cc1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:4cc1 */     ctx->hl++;
    /* LD (HL),B */
    /* 19:4cc2 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $27e9 */
    /* 19:4cc3 */     gb_push16(ctx, 0x4cc6);
    ctx->pc = 0x27e9;
    gb_tick(ctx, 348);
    if (ctx->stopped) return;
    return;
loc_4cc6:
    /* LD A,$23 */
    /* 19:4cc6 */     ctx->a = 0x23;
    /* LDH ($FF00+$f2),A */
    /* 19:4cc8 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* CALL $4d45 */
    /* 19:4cca */     gb_push16(ctx, 0x4ccd);
    ctx->pc = 0x4d45;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4ccd:
    /* CALL $0c47 */
    /* 19:4ccd */     gb_push16(ctx, 0x4cd0);
    ctx->pc = 0xc47;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4cd0:
    /* LD DE,$dc5c */
    /* 19:4cd0 */     ctx->de = 0xdc5c;
    /* LD HL,$ff70 */
    /* 19:4cd3 */     ctx->hl = 0xff70;
    ctx->pc = 0x4cd6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4cd6:
    /* LD (HL),$02 */
    /* 19:4cd6 */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD A,(DE) */
    /* 19:4cd8 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 19:4cd9 */     gb_write8(ctx, ctx->hl, 0x00);
    /* LD (DE),A */
    /* 19:4cdb */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC E */
    /* 19:4cdc */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,E */
    /* 19:4cdd */     ctx->a = ctx->e;
    /* AND $03 */
    /* 19:4cde */     gb_and8(ctx, 0x03);
    /* JR NZ,-12 */
    /* 19:4ce0 */     if (!ctx->f_z) {
        ctx->pc = 0x4cd6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4ce2;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_4ce2:
    /* LD A,$02 */
    /* 19:4ce2 */     ctx->a = 0x02;
    /* LD ($ddd1),A */
    /* 19:4ce4 */     gb_write8(ctx, 0xddd1, ctx->a);
    /* JP $7e83 */
    /* 19:4ce7 */     gb_tick(ctx, 16);
    ctx->pc = 0x7e83; return;
loc_4cea:
    /* LD E,$01 */
    /* 19:4cea */     ctx->e = 0x01;
    /* AND $04 */
    /* 19:4cec */     gb_and8(ctx, 0x04);
    /* JR Z,2 */
    /* 19:4cee */     if (ctx->f_z) {
        ctx->pc = 0x4cf2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4cf0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4cf0:
    /* LD E,$ff */
    /* 19:4cf0 */     ctx->e = 0xff;
    ctx->pc = 0x4cf2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4cf2:
    /* LD A,E */
    /* 19:4cf2 */     ctx->a = ctx->e;
    /* LD ($c155),A */
    /* 19:4cf3 */     gb_write8(ctx, 0xc155, ctx->a);
    /* RET */
    /* 19:4cf6 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_4cff:
    /* LD DE,$4cf7 */
    /* 19:4cff */     ctx->de = 0x4cf7;
    /* CALL $3c6e */
    /* 19:4d02 */     gb_push16(ctx, 0x4d05);
    ctx->pc = 0x3c6e;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4d05:
    /* CALL $7dda */
    /* 19:4d05 */     gb_push16(ctx, 0x4d08);
    ctx->pc = 0x7dda;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4d08:
    /* LD HL,$c250 */
    /* 19:4d08 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 19:4d0b */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 19:4d0c */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* CALL $0c01 */
    /* 19:4d0d */     gb_push16(ctx, 0x4d10);
    ctx->pc = 0xc01;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4d10:
    /* LD ($c167),A */
    /* 19:4d10 */     gb_write8(ctx, 0xc167, ctx->a);
    /* JR Z,5 */
    /* 19:4d13 */     if (ctx->f_z) {
        ctx->pc = 0x4d1a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4d15;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4d15:
    /* LD A,$02 */
    /* 19:4d15 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 19:4d17 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* RET */
    /* 19:4d19 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_4d1a:
    /* LD HL,$d806 */
    /* 19:4d1a */     ctx->hl = 0xd806;
    /* SET n,(HL) */
    /* 19:4d1d */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 4));
    /* LD A,(HL) */
    /* 19:4d1f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$f8),A */
    /* 19:4d20 */     gb_write8(ctx, 0xfff8, ctx->a);
    /* JP $7e83 */
    /* 19:4d22 */     gb_tick(ctx, 16);
    ctx->pc = 0x7e83; return;
loc_7e09:
    /* SWAP r */
    /* 19:7e09 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 19:7e0b */     gb_and8(ctx, 0x0f);
    /* OR E */
    /* 19:7e0d */     gb_or8(ctx, ctx->e);
    /* RR r */
    /* 19:7e0e */     ctx->d = gb_rr(ctx, ctx->d);
    /* ADC A,(HL) */
    /* 19:7e10 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 19:7e11 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x7e12;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7e12:
    /* RET */
    /* 19:7e12 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7e83:
    /* LD HL,$c280 */
    /* 19:7e83 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 19:7e86 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 19:7e87 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x7e88;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7e88:
    /* RET */
    /* 19:7e88 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:4cf7 */
void func_19_4cf7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4cf7: goto loc_4cf7;
        case 0x4cff: goto loc_4cff;
        case 0x4d05: goto loc_4d05;
        case 0x4d08: goto loc_4d08;
        case 0x4d10: goto loc_4d10;
        case 0x4d15: goto loc_4d15;
        case 0x4d1a: goto loc_4d1a;
        case 0x7e83: goto loc_7e83;
        case 0x7e88: goto loc_7e88;
        default: break;
    }

loc_4cf7:
    /* LD D,$00 */
    /* 19:4cf7 */     ctx->d = 0x00;
    /* LD D,$20 */
    /* 19:4cf9 */     ctx->d = 0x20;
    /* LD D,$60 */
    /* 19:4cfb */     ctx->d = 0x60;
    /* LD D,$40 */
    /* 19:4cfd */     ctx->d = 0x40;
    ctx->pc = 0x4cff;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4cff:
    /* LD DE,$4cf7 */
    /* 19:4cff */     ctx->de = 0x4cf7;
    /* CALL $3c6e */
    /* 19:4d02 */     gb_push16(ctx, 0x4d05);
    ctx->pc = 0x3c6e;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4d05:
    /* CALL $7dda */
    /* 19:4d05 */     gb_push16(ctx, 0x4d08);
    ctx->pc = 0x7dda;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4d08:
    /* LD HL,$c250 */
    /* 19:4d08 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 19:4d0b */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 19:4d0c */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* CALL $0c01 */
    /* 19:4d0d */     gb_push16(ctx, 0x4d10);
    ctx->pc = 0xc01;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4d10:
    /* LD ($c167),A */
    /* 19:4d10 */     gb_write8(ctx, 0xc167, ctx->a);
    /* JR Z,5 */
    /* 19:4d13 */     if (ctx->f_z) {
        ctx->pc = 0x4d1a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4d15;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4d15:
    /* LD A,$02 */
    /* 19:4d15 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 19:4d17 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* RET */
    /* 19:4d19 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_4d1a:
    /* LD HL,$d806 */
    /* 19:4d1a */     ctx->hl = 0xd806;
    /* SET n,(HL) */
    /* 19:4d1d */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 4));
    /* LD A,(HL) */
    /* 19:4d1f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$f8),A */
    /* 19:4d20 */     gb_write8(ctx, 0xfff8, ctx->a);
    /* JP $7e83 */
    /* 19:4d22 */     gb_tick(ctx, 16);
    ctx->pc = 0x7e83; return;
loc_7e83:
    /* LD HL,$c280 */
    /* 19:7e83 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 19:7e86 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 19:7e87 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x7e88;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7e88:
    /* RET */
    /* 19:7e88 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:4d29 */
void func_19_4d29(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4d29: goto loc_4d29;
        case 0x4d45: goto loc_4d45;
        case 0x4d46: goto loc_4d46;
        case 0x4d4d: goto loc_4d4d;
        case 0x4d4e: goto loc_4d4e;
        case 0x4d57: goto loc_4d57;
        case 0x4d9a: goto loc_4d9a;
        default: break;
    }

loc_4d29:
    /* LD ($0400),SP */
    /* 19:4d29 */     gb_write16(ctx, 0x0400, ctx->sp);
    /* LD ($0000),SP */
    /* 19:4d2c */     gb_write16(ctx, 0x0000, ctx->sp);
    /* NOP */
    /* 19:4d2f */     /* NOP */
    /* INC B */
    /* 19:4d30 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 19:4d31 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD ($0808),SP */
    /* 19:4d32 */     gb_write16(ctx, 0x0808, ctx->sp);
    /* LDH A,($FF00+$fc) */
    /* 19:4d35 */     ctx->a = gb_read8(ctx, 0xfffc);
    /* STOP */
    /* 19:4d37 */     gb_stop(ctx);
    /* STOP */
    /* 19:4d39 */     gb_stop(ctx);
    /* INC B */
    /* 19:4d3b */     ctx->b = gb_inc8(ctx, ctx->b);
    /* STOP */
    /* 19:4d3c */     gb_stop(ctx);
    /* ADD SP,-16 */
    /* 19:4d3e */     gb_add_sp(ctx, -16);
    /* LD HL,SP+-8 */
    /* 19:4d40 */     gb_ld_hl_sp_n(ctx, -8);
    /* LD ($080c),SP */
    /* 19:4d42 */     gb_write16(ctx, 0x080c, ctx->sp);
    ctx->pc = 0x4d45;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
loc_4d45:
    /* XOR A */
    /* 19:4d45 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x4d46;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4d46:
    /* LDH ($FF00+$e8),A */
    /* 19:4d46 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LD A,$de */
    /* 19:4d48 */     ctx->a = 0xde;
    /* CALL $3b7d */
    /* 19:4d4a */     gb_push16(ctx, 0x4d4d);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4d4d:
    /* RET C */
    /* 19:4d4d */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x4d4e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4d4e:
    /* LD HL,$c2b0 */
    /* 19:4d4e */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 19:4d51 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$02 */
    /* 19:4d52 */     gb_write8(ctx, ctx->hl, 0x02);
    /* CALL $2804 */
    /* 19:4d54 */     gb_push16(ctx, 0x4d57);
    ctx->pc = 0x2804;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4d57:
    /* AND $1f */
    /* 19:4d57 */     gb_and8(ctx, 0x1f);
    /* ADD A,$30 */
    /* 19:4d59 */     gb_add8(ctx, 0x30);
    /* LD HL,$c2e0 */
    /* 19:4d5b */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 19:4d5e */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 19:4d5f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* PUSH BC */
    /* 19:4d60 */     gb_push16(ctx, ctx->bc);
    /* LDH A,($FF00+$e8) */
    /* 19:4d61 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* LD C,A */
    /* 19:4d63 */     ctx->c = ctx->a;
    /* LD HL,$4d25 */
    /* 19:4d64 */     ctx->hl = 0x4d25;
    /* ADD HL,BC */
    /* 19:4d67 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:4d68 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c200 */
    /* 19:4d69 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 19:4d6c */     gb_add16(ctx, ctx->de);
    /* ADD A,$54 */
    /* 19:4d6d */     gb_add8(ctx, 0x54);
    /* LD (HL),A */
    /* 19:4d6f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$4d2d */
    /* 19:4d70 */     ctx->hl = 0x4d2d;
    /* ADD HL,BC */
    /* 19:4d73 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:4d74 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c210 */
    /* 19:4d75 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 19:4d78 */     gb_add16(ctx, ctx->de);
    /* ADD A,$3c */
    /* 19:4d79 */     gb_add8(ctx, 0x3c);
    /* LD (HL),A */
    /* 19:4d7b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$4d35 */
    /* 19:4d7c */     ctx->hl = 0x4d35;
    /* ADD HL,BC */
    /* 19:4d7f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:4d80 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 19:4d81 */     ctx->hl = 0xc240;
    /* ADD HL,DE */
    /* 19:4d84 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 19:4d85 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$4d3d */
    /* 19:4d86 */     ctx->hl = 0x4d3d;
    /* ADD HL,BC */
    /* 19:4d89 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:4d8a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 19:4d8b */     ctx->hl = 0xc250;
    /* ADD HL,DE */
    /* 19:4d8e */     gb_add16(ctx, ctx->de);
    /* SUB $08 */
    /* 19:4d8f */     gb_sub8(ctx, 0x08);
    /* LD (HL),A */
    /* 19:4d91 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP BC */
    /* 19:4d92 */     ctx->bc = gb_pop16(ctx);
    /* LDH A,($FF00+$e8) */
    /* 19:4d93 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* INC A */
    /* 19:4d95 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP $08 */
    /* 19:4d96 */     gb_cp8(ctx, 0x08);
    /* JR NZ,-84 */
    /* 19:4d98 */     if (!ctx->f_z) {
        ctx->pc = 0x4d46;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4d9a;
    gb_tick(ctx, 368);
    if (ctx->stopped) return;
loc_4d9a:
    /* RET */
    /* 19:4d9a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:4d9b */
void func_19_4d9b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4d9b: goto loc_4d9b;
        case 0x4da2: goto loc_4da2;
        case 0x4dab: goto loc_4dab;
        case 0x4dae: goto loc_4dae;
        case 0x4dc9: goto loc_4dc9;
        case 0x4dcf: goto loc_4dcf;
        case 0x4dd5: goto loc_4dd5;
        case 0x4ddb: goto loc_4ddb;
        case 0x4de0: goto loc_4de0;
        case 0x4f30: goto loc_4f30;
        case 0x4f3e: goto loc_4f3e;
        case 0x4f41: goto loc_4f41;
        case 0x4f44: goto loc_4f44;
        case 0x4f46: goto loc_4f46;
        case 0x4f4b: goto loc_4f4b;
        case 0x4f5a: goto loc_4f5a;
        case 0x4f6c: goto loc_4f6c;
        case 0x4f76: goto loc_4f76;
        case 0x4f8f: goto loc_4f8f;
        case 0x4fb1: goto loc_4fb1;
        case 0x4fba: goto loc_4fba;
        case 0x4fbf: goto loc_4fbf;
        case 0x4fc0: goto loc_4fc0;
        case 0x4fda: goto loc_4fda;
        case 0x7e83: goto loc_7e83;
        case 0x7e88: goto loc_7e88;
        default: break;
    }

loc_4d9b:
    /* LDH A,($FF00+$f8) */
    /* 19:4d9b */     ctx->a = gb_read8(ctx, 0xfff8);
    /* AND $20 */
    /* 19:4d9d */     gb_and8(ctx, 0x20);
    /* JP NZ,$7e83 */
    /* 19:4d9f */     if (!ctx->f_z) {
        ctx->pc = 0x7e83;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4da2;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4da2:
    /* LD HL,$c2b0 */
    /* 19:4da2 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 19:4da5 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:4da6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 19:4da7 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$4f30 */
    /* 19:4da8 */     if (!ctx->f_z) {
        ctx->pc = 0x4f30;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4dab;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4dab:
    /* LDH A,($FF00+$f0) */
    /* 19:4dab */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 19:4dad */     gb_push16(ctx, 0x4dae);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4dae:
    /* CP H */
    /* 19:4dae */     gb_cp8(ctx, ctx->h);
    /* LD C,L */
    /* 19:4daf */     ctx->c = ctx->l;
    /* NOP */
    /* 19:4db0 */     /* NOP */
    /* LD C,(HL) */
    /* 19:4db1 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* ADD HL,BC */
    /* 19:4db2 */     gb_add16(ctx, ctx->bc);
    /* LD C,(HL) */
    /* 19:4db3 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD B,E */
    /* 19:4db4 */     ctx->b = ctx->e;
    /* LD C,(HL) */
    /* 19:4db5 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD (HL),H */
    /* 19:4db6 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD C,(HL) */
    /* 19:4db7 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD H,B */
    /* 19:4db8 */     ctx->h = ctx->b;
    /* RLCA */
    /* 19:4db9 */     gb_rlca(ctx);
    /* LD H,D */
    /* 19:4dba */     ctx->h = ctx->d;
    /* RLCA */
    /* 19:4dbb */     gb_rlca(ctx);
    /* LD A,C */
    /* 19:4dbc */     ctx->a = ctx->c;
    /* LD ($d201),A */
    /* 19:4dbd */     gb_write8(ctx, 0xd201, ctx->a);
    /* LD HL,$c200 */
    /* 19:4dc0 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 19:4dc3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$50 */
    /* 19:4dc4 */     gb_write8(ctx, ctx->hl, 0x50);
    /* CALL $4e00 */
    /* 19:4dc6 */     gb_push16(ctx, 0x4dc9);
    ctx->pc = 0x4e00;
    gb_tick(ctx, 156);
    if (ctx->stopped) return;
    return;
loc_4dc9:
    /* LD A,($db49) */
    /* 19:4dc9 */     ctx->a = gb_read8(ctx, 0xdb49);
    /* AND $01 */
    /* 19:4dcc */     gb_and8(ctx, 0x01);
    /* RET Z */
    /* 19:4dce */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4dcf;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4dcf:
    /* LD A,($c166) */
    /* 19:4dcf */     ctx->a = gb_read8(ctx, 0xc166);
    /* CP $01 */
    /* 19:4dd2 */     gb_cp8(ctx, 0x01);
    /* RET NZ */
    /* 19:4dd4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4dd5;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4dd5:
    /* LD A,($db4a) */
    /* 19:4dd5 */     ctx->a = gb_read8(ctx, 0xdb4a);
    /* CP $02 */
    /* 19:4dd8 */     gb_cp8(ctx, 0x02);
    /* RET NZ */
    /* 19:4dda */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4ddb;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4ddb:
    /* LD A,$dc */
    /* 19:4ddb */     ctx->a = 0xdc;
    /* CALL $3b7d */
    /* 19:4ddd */     gb_push16(ctx, 0x4de0);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4de0:
    /* LD HL,$c200 */
    /* 19:4de0 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 19:4de3 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$94 */
    /* 19:4de4 */     gb_write8(ctx, ctx->hl, 0x94);
    /* LD HL,$c210 */
    /* 19:4de6 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 19:4de9 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$d8 */
    /* 19:4dea */     gb_write8(ctx, ctx->hl, 0xd8);
    /* LD HL,$c2b0 */
    /* 19:4dec */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 19:4def */     gb_add16(ctx, ctx->de);
    /* INC (HL) */
    /* 19:4df0 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c340 */
    /* 19:4df1 */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 19:4df4 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$c1 */
    /* 19:4df5 */     gb_write8(ctx, ctx->hl, 0xc1);
    /* LD A,$55 */
    /* 19:4df7 */     ctx->a = 0x55;
    /* LD ($d368),A */
    /* 19:4df9 */     gb_write8(ctx, 0xd368, ctx->a);
    /* JP $3b09 */
    /* 19:4dfc */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_4f30:
    /* LDH A,($FF00+$e7) */
    /* 19:4f30 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RLA */
    /* 19:4f32 */     gb_rla(ctx);
    /* RLA */
    /* 19:4f33 */     gb_rla(ctx);
    /* AND $10 */
    /* 19:4f34 */     gb_and8(ctx, 0x10);
    /* LDH ($FF00+$ed),A */
    /* 19:4f36 */     gb_write8(ctx, 0xffed, ctx->a);
    /* LD DE,$4eaa */
    /* 19:4f38 */     ctx->de = 0x4eaa;
    /* CALL $3c6e */
    /* 19:4f3b */     gb_push16(ctx, 0x4f3e);
    ctx->pc = 0x3c6e;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_4f3e:
    /* CALL $7d5f */
    /* 19:4f3e */     gb_push16(ctx, 0x4f41);
    ctx->pc = 0x7d5f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4f41:
    /* CALL $0c01 */
    /* 19:4f41 */     gb_push16(ctx, 0x4f44);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4f44:
    /* JR Z,20 */
    /* 19:4f44 */     if (ctx->f_z) {
        ctx->pc = 0x4f5a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4f46;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4f46:
    /* CP $01 */
    /* 19:4f46 */     gb_cp8(ctx, 0x01);
    /* JP Z,$7e83 */
    /* 19:4f48 */     if (ctx->f_z) {
        ctx->pc = 0x7e83;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4f4b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4f4b:
    /* RRA */
    /* 19:4f4b */     gb_rra(ctx);
    /* RRA */
    /* 19:4f4c */     gb_rra(ctx);
    /* RRA */
    /* 19:4f4d */     gb_rra(ctx);
    /* AND $03 */
    /* 19:4f4e */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 19:4f50 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:4f51 */     ctx->d = ctx->b;
    /* LD HL,$4eb0 */
    /* 19:4f52 */     ctx->hl = 0x4eb0;
    /* ADD HL,DE */
    /* 19:4f55 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:4f56 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JP $3b03 */
    /* 19:4f57 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_4f5a:
    /* LD A,$02 */
    /* 19:4f5a */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 19:4f5c */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 19:4f5e */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD HL,$c3d0 */
    /* 19:4f61 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 19:4f64 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:4f65 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 19:4f66 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 19:4f67 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* AND $07 */
    /* 19:4f68 */     gb_and8(ctx, 0x07);
    /* JR NZ,35 */
    /* 19:4f6a */     if (!ctx->f_z) {
        ctx->pc = 0x4f8f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4f6c;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_4f6c:
    /* LD HL,$c2c0 */
    /* 19:4f6c */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 19:4f6f */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 19:4f70 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 19:4f71 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $49 */
    /* 19:4f72 */     gb_cp8(ctx, 0x49);
    /* JR NZ,25 */
    /* 19:4f74 */     if (!ctx->f_z) {
        ctx->pc = 0x4f8f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4f76;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4f76:
    /* LD A,($d201) */
    /* 19:4f76 */     ctx->a = gb_read8(ctx, 0xd201);
    /* LD E,A */
    /* 19:4f79 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:4f7a */     ctx->d = ctx->b;
    /* LD HL,$c290 */
    /* 19:4f7b */     ctx->hl = 0xc290;
    /* ADD HL,DE */
    /* 19:4f7e */     gb_add16(ctx, ctx->de);
    /* INC (HL) */
    /* 19:4f7f */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c420 */
    /* 19:4f80 */     ctx->hl = 0xc420;
    /* ADD HL,DE */
    /* 19:4f83 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$40 */
    /* 19:4f84 */     gb_write8(ctx, ctx->hl, 0x40);
    /* LD HL,$c2e0 */
    /* 19:4f86 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 19:4f89 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$80 */
    /* 19:4f8a */     gb_write8(ctx, ctx->hl, 0x80);
    /* JP $7e83 */
    /* 19:4f8c */     gb_tick(ctx, 16);
    ctx->pc = 0x7e83; return;
loc_4f8f:
    /* LD HL,$c2c0 */
    /* 19:4f8f */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 19:4f92 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 19:4f93 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 19:4f94 */     ctx->d = ctx->b;
    /* LD HL,$4eb4 */
    /* 19:4f95 */     ctx->hl = 0x4eb4;
    /* ADD HL,DE */
    /* 19:4f98 */     gb_add16(ctx, ctx->de);
    /* LD E,(HL) */
    /* 19:4f99 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD HL,$4f20 */
    /* 19:4f9a */     ctx->hl = 0x4f20;
    /* ADD HL,DE */
    /* 19:4f9d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:4f9e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 19:4f9f */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 19:4fa2 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 19:4fa3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$4f1c */
    /* 19:4fa4 */     ctx->hl = 0x4f1c;
    /* ADD HL,DE */
    /* 19:4fa7 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:4fa8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 19:4fa9 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 19:4fac */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 19:4fad */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $7dda */
    /* 19:4fae */     gb_push16(ctx, 0x4fb1);
    ctx->pc = 0x7dda;
    gb_tick(ctx, 196);
    if (ctx->stopped) return;
    return;
loc_4fb1:
    /* LD HL,$c3d0 */
    /* 19:4fb1 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 19:4fb4 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:4fb5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $07 */
    /* 19:4fb6 */     gb_and8(ctx, 0x07);
    /* JR NZ,32 */
    /* 19:4fb8 */     if (!ctx->f_z) {
        ctx->pc = 0x4fda;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4fba;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4fba:
    /* LD A,$dc */
    /* 19:4fba */     ctx->a = 0xdc;
    /* CALL $3b7d */
    /* 19:4fbc */     gb_push16(ctx, 0x4fbf);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4fbf:
    /* RET C */
    /* 19:4fbf */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x4fc0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4fc0:
    /* LDH A,($FF00+$d7) */
    /* 19:4fc0 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c200 */
    /* 19:4fc2 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 19:4fc5 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 19:4fc6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 19:4fc7 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 19:4fc9 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 19:4fcc */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 19:4fcd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2b0 */
    /* 19:4fce */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 19:4fd1 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 19:4fd2 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c2e0 */
    /* 19:4fd4 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 19:4fd7 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$1f */
    /* 19:4fd8 */     gb_write8(ctx, ctx->hl, 0x1f);
    ctx->pc = 0x4fda;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
loc_4fda:
    /* RET */
    /* 19:4fda */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7e83:
    /* LD HL,$c280 */
    /* 19:7e83 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 19:7e86 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 19:7e87 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x7e88;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7e88:
    /* RET */
    /* 19:7e88 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:4e00 */
void func_19_4e00(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4e00: goto loc_4e00;
        case 0x4e06: goto loc_4e06;
        case 0x7cc4: goto loc_7cc4;
        case 0x7cc7: goto loc_7cc7;
        case 0x7cc9: goto loc_7cc9;
        case 0x7ccc: goto loc_7ccc;
        case 0x7cd2: goto loc_7cd2;
        case 0x7cdd: goto loc_7cdd;
        case 0x7ce3: goto loc_7ce3;
        case 0x7cea: goto loc_7cea;
        case 0x7ced: goto loc_7ced;
        case 0x7cf0: goto loc_7cf0;
        default: break;
    }

loc_4e00:
    /* LD DE,$4db8 */
    /* 19:4e00 */     ctx->de = 0x4db8;
    /* CALL $3bb7 */
    /* 19:4e03 */     gb_push16(ctx, 0x4e06);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4e06:
    /* JP $7cc4 */
    /* 19:4e06 */     gb_tick(ctx, 16);
    ctx->pc = 0x7cc4; return;
loc_7cc4:
    /* CALL $3b51 */
    /* 19:7cc4 */     gb_push16(ctx, 0x7cc7);
    ctx->pc = 0x3b51;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7cc7:
    /* JR NC,39 */
    /* 19:7cc7 */     if (!ctx->f_c) {
        ctx->pc = 0x7cf0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7cc9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7cc9:
    /* CALL $0cba */
    /* 19:7cc9 */     gb_push16(ctx, 0x7ccc);
    ctx->pc = 0xcba;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7ccc:
    /* LD A,($c1a6) */
    /* 19:7ccc */     ctx->a = gb_read8(ctx, 0xc1a6);
    /* AND A */
    /* 19:7ccf */     gb_and8(ctx, ctx->a);
    /* JR Z,17 */
    /* 19:7cd0 */     if (ctx->f_z) {
        ctx->pc = 0x7ce3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7cd2;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7cd2:
    /* LD E,A */
    /* 19:7cd2 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:7cd3 */     ctx->d = ctx->b;
    /* LD HL,$c39f */
    /* 19:7cd4 */     ctx->hl = 0xc39f;
    /* ADD HL,DE */
    /* 19:7cd7 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:7cd8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $03 */
    /* 19:7cd9 */     gb_cp8(ctx, 0x03);
    /* JR NZ,6 */
    /* 19:7cdb */     if (!ctx->f_z) {
        ctx->pc = 0x7ce3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7cdd;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7cdd:
    /* LD HL,$c28f */
    /* 19:7cdd */     ctx->hl = 0xc28f;
    /* ADD HL,DE */
    /* 19:7ce0 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 19:7ce1 */     gb_write8(ctx, ctx->hl, 0x00);
    ctx->pc = 0x7ce3;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7ce3:
    /* LD A,($c14a) */
    /* 19:7ce3 */     ctx->a = gb_read8(ctx, 0xc14a);
    /* LD E,A */
    /* 19:7ce6 */     ctx->e = ctx->a;
    /* CALL $0cb2 */
    /* 19:7ce7 */     gb_push16(ctx, 0x7cea);
    ctx->pc = 0xcb2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_7cea:
    /* CALL $178d */
    /* 19:7cea */     gb_push16(ctx, 0x7ced);
    ctx->pc = 0x178d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7ced:
    /* LD A,E */
    /* 19:7ced */     ctx->a = ctx->e;
    /* SCF */
    /* 19:7cee */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* RET */
    /* 19:7cef */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_7cf0:
    /* AND A */
    /* 19:7cf0 */     gb_and8(ctx, ctx->a);
    /* RET */
    /* 19:7cf1 */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
}

/* Function at 19:4e01 */
void func_19_4e01(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4e01: goto loc_4e01;
        case 0x4e06: goto loc_4e06;
        case 0x7cc4: goto loc_7cc4;
        case 0x7cc7: goto loc_7cc7;
        case 0x7cc9: goto loc_7cc9;
        case 0x7ccc: goto loc_7ccc;
        case 0x7cd2: goto loc_7cd2;
        case 0x7cdd: goto loc_7cdd;
        case 0x7ce3: goto loc_7ce3;
        case 0x7cea: goto loc_7cea;
        case 0x7ced: goto loc_7ced;
        case 0x7cf0: goto loc_7cf0;
        default: break;
    }

loc_4e01:
    /* CP B */
    /* 19:4e01 */     gb_cp8(ctx, ctx->b);
    /* LD C,L */
    /* 19:4e02 */     ctx->c = ctx->l;
    /* CALL $3bb7 */
    /* 19:4e03 */     gb_push16(ctx, 0x4e06);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4e06:
    /* JP $7cc4 */
    /* 19:4e06 */     gb_tick(ctx, 16);
    ctx->pc = 0x7cc4; return;
loc_7cc4:
    /* CALL $3b51 */
    /* 19:7cc4 */     gb_push16(ctx, 0x7cc7);
    ctx->pc = 0x3b51;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7cc7:
    /* JR NC,39 */
    /* 19:7cc7 */     if (!ctx->f_c) {
        ctx->pc = 0x7cf0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7cc9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7cc9:
    /* CALL $0cba */
    /* 19:7cc9 */     gb_push16(ctx, 0x7ccc);
    ctx->pc = 0xcba;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7ccc:
    /* LD A,($c1a6) */
    /* 19:7ccc */     ctx->a = gb_read8(ctx, 0xc1a6);
    /* AND A */
    /* 19:7ccf */     gb_and8(ctx, ctx->a);
    /* JR Z,17 */
    /* 19:7cd0 */     if (ctx->f_z) {
        ctx->pc = 0x7ce3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7cd2;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7cd2:
    /* LD E,A */
    /* 19:7cd2 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:7cd3 */     ctx->d = ctx->b;
    /* LD HL,$c39f */
    /* 19:7cd4 */     ctx->hl = 0xc39f;
    /* ADD HL,DE */
    /* 19:7cd7 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:7cd8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $03 */
    /* 19:7cd9 */     gb_cp8(ctx, 0x03);
    /* JR NZ,6 */
    /* 19:7cdb */     if (!ctx->f_z) {
        ctx->pc = 0x7ce3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7cdd;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7cdd:
    /* LD HL,$c28f */
    /* 19:7cdd */     ctx->hl = 0xc28f;
    /* ADD HL,DE */
    /* 19:7ce0 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 19:7ce1 */     gb_write8(ctx, ctx->hl, 0x00);
    ctx->pc = 0x7ce3;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7ce3:
    /* LD A,($c14a) */
    /* 19:7ce3 */     ctx->a = gb_read8(ctx, 0xc14a);
    /* LD E,A */
    /* 19:7ce6 */     ctx->e = ctx->a;
    /* CALL $0cb2 */
    /* 19:7ce7 */     gb_push16(ctx, 0x7cea);
    ctx->pc = 0xcb2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_7cea:
    /* CALL $178d */
    /* 19:7cea */     gb_push16(ctx, 0x7ced);
    ctx->pc = 0x178d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7ced:
    /* LD A,E */
    /* 19:7ced */     ctx->a = ctx->e;
    /* SCF */
    /* 19:7cee */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* RET */
    /* 19:7cef */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_7cf0:
    /* AND A */
    /* 19:7cf0 */     gb_and8(ctx, ctx->a);
    /* RET */
    /* 19:7cf1 */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
}

/* Function at 19:4e09 */
void func_19_4e09(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4e09: goto loc_4e09;
        case 0x4e13: goto loc_4e13;
        case 0x4e16: goto loc_4e16;
        case 0x4e18: goto loc_4e18;
        case 0x4e1d: goto loc_4e1d;
        case 0x4e22: goto loc_4e22;
        case 0x4e36: goto loc_4e36;
        default: break;
    }

loc_4e09:
    /* LD A,$02 */
    /* 19:4e09 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 19:4e0b */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 19:4e0d */     gb_write8(ctx, 0xc167, ctx->a);
    /* CALL $4e00 */
    /* 19:4e10 */     gb_push16(ctx, 0x4e13);
    ctx->pc = 0x4e00;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_4e13:
    /* CALL $0c01 */
    /* 19:4e13 */     gb_push16(ctx, 0x4e16);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4e16:
    /* JR NZ,30 */
    /* 19:4e16 */     if (!ctx->f_z) {
        ctx->pc = 0x4e36;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4e18;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4e18:
    /* LD (HL),$a0 */
    /* 19:4e18 */     gb_write8(ctx, ctx->hl, 0xa0);
    /* CALL $3b09 */
    /* 19:4e1a */     gb_push16(ctx, 0x4e1d);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4e1d:
    /* LD A,$02 */
    /* 19:4e1d */     ctx->a = 0x02;
    /* CALL $3b7d */
    /* 19:4e1f */     gb_push16(ctx, 0x4e22);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4e22:
    /* LD HL,$c200 */
    /* 19:4e22 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 19:4e25 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$d7) */
    /* 19:4e26 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD (HL),A */
    /* 19:4e28 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c210 */
    /* 19:4e29 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 19:4e2c */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$d8) */
    /* 19:4e2d */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD (HL),A */
    /* 19:4e2f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2e0 */
    /* 19:4e30 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 19:4e33 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$20 */
    /* 19:4e34 */     gb_write8(ctx, ctx->hl, 0x20);
    ctx->pc = 0x4e36;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_4e36:
    /* RET */
    /* 19:4e36 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:4e37 */
void func_19_4e37(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4e37: goto loc_4e37;
        case 0x4e52: goto loc_4e52;
        case 0x4e55: goto loc_4e55;
        case 0x4e58: goto loc_4e58;
        case 0x4e5c: goto loc_4e5c;
        case 0x4e61: goto loc_4e61;
        case 0x4e62: goto loc_4e62;
        case 0x4e6e: goto loc_4e6e;
        default: break;
    }

loc_4e37:
    /* LDH A,($FF00+$00) */
    /* 19:4e37 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LD H,H */
    /* 19:4e39 */     ctx->h = ctx->h;
    /* INC BC */
    /* 19:4e3a */     ctx->bc++;
    /* NOP */
    /* 19:4e3b */     /* NOP */
    /* NOP */
    /* 19:4e3c */     /* NOP */
    /* LD H,(HL) */
    /* 19:4e3d */     ctx->h = gb_read8(ctx, ctx->hl);
    /* INC BC */
    /* 19:4e3e */     ctx->bc++;
    /* NOP */
    /* 19:4e3f */     /* NOP */
    /* LD ($0368),SP */
    /* 19:4e40 */     gb_write16(ctx, 0x0368, ctx->sp);
    /* LD A,$02 */
    /* 19:4e43 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 19:4e45 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 19:4e47 */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD HL,$4e37 */
    /* 19:4e4a */     ctx->hl = 0x4e37;
    /* LD C,$03 */
    /* 19:4e4d */     ctx->c = 0x03;
    /* CALL $3cdd */
    /* 19:4e4f */     gb_push16(ctx, 0x4e52);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
    return;
loc_4e52:
    /* CALL $0c01 */
    /* 19:4e52 */     gb_push16(ctx, 0x4e55);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4e55:
    /* JP Z,$4e62 */
    /* 19:4e55 */     if (ctx->f_z) {
        ctx->pc = 0x4e62;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4e58;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4e58:
    /* CP $70 */
    /* 19:4e58 */     gb_cp8(ctx, 0x70);
    /* JR NZ,5 */
    /* 19:4e5a */     if (!ctx->f_z) {
        ctx->pc = 0x4e61;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4e5c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4e5c:
    /* LD A,$10 */
    /* 19:4e5c */     ctx->a = 0x10;
    /* LD ($d368),A */
    /* 19:4e5e */     gb_write8(ctx, 0xd368, ctx->a);
    ctx->pc = 0x4e61;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4e61:
    /* RET */
    /* 19:4e61 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_4e62:
    /* LDH A,($FF00+$99) */
    /* 19:4e62 */     ctx->a = gb_read8(ctx, 0xff99);
    /* PUSH AF */
    /* 19:4e64 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,$10 */
    /* 19:4e65 */     ctx->a = 0x10;
    /* LDH ($FF00+$99),A */
    /* 19:4e67 */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD A,$6d */
    /* 19:4e69 */     ctx->a = 0x6d;
    /* CALL $236a */
    /* 19:4e6b */     gb_push16(ctx, 0x4e6e);
    ctx->pc = 0x236a;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_4e6e:
    /* POP AF */
    /* 19:4e6e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$99),A */
    /* 19:4e6f */     gb_write8(ctx, 0xff99, ctx->a);
    /* JP $3b09 */
    /* 19:4e71 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 19:4e74 */
void func_19_4e74(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4e74: goto loc_4e74;
        case 0x4e83: goto loc_4e83;
        case 0x4e88: goto loc_4e88;
        case 0x4e8d: goto loc_4e8d;
        case 0x4ea7: goto loc_4ea7;
        case 0x7e83: goto loc_7e83;
        case 0x7e88: goto loc_7e88;
        default: break;
    }

loc_4e74:
    /* LD A,$02 */
    /* 19:4e74 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 19:4e76 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 19:4e78 */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD HL,$4e37 */
    /* 19:4e7b */     ctx->hl = 0x4e37;
    /* LD C,$03 */
    /* 19:4e7e */     ctx->c = 0x03;
    /* CALL $3cdd */
    /* 19:4e80 */     gb_push16(ctx, 0x4e83);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_4e83:
    /* LD A,($c19f) */
    /* 19:4e83 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 19:4e86 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 19:4e87 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4e88;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4e88:
    /* LD A,$d5 */
    /* 19:4e88 */     ctx->a = 0xd5;
    /* CALL $3b7d */
    /* 19:4e8a */     gb_push16(ctx, 0x4e8d);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4e8d:
    /* LDH A,($FF00+$d7) */
    /* 19:4e8d */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c200 */
    /* 19:4e8f */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 19:4e92 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 19:4e93 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 19:4e94 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 19:4e96 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 19:4e99 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 19:4e9a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$01 */
    /* 19:4e9b */     ctx->a = 0x01;
    /* LD ($db7b),A */
    /* 19:4e9d */     gb_write8(ctx, 0xdb7b, ctx->a);
    /* XOR A */
    /* 19:4ea0 */     gb_xor8(ctx, ctx->a);
    /* LD ($c167),A */
    /* 19:4ea1 */     gb_write8(ctx, 0xc167, ctx->a);
    /* CALL $7f30 */
    /* 19:4ea4 */     gb_push16(ctx, 0x4ea7);
    ctx->pc = 0x7f30;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
    return;
loc_4ea7:
    /* JP $7e83 */
    /* 19:4ea7 */     gb_tick(ctx, 16);
    ctx->pc = 0x7e83; return;
loc_7e83:
    /* LD HL,$c280 */
    /* 19:7e83 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 19:7e86 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 19:7e87 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x7e88;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7e88:
    /* RET */
    /* 19:7e88 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:4f27 */
void func_19_4f27(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4f27: goto loc_4f27;
        case 0x4f30: goto loc_4f30;
        case 0x4f3e: goto loc_4f3e;
        case 0x4f41: goto loc_4f41;
        case 0x4f44: goto loc_4f44;
        case 0x4f46: goto loc_4f46;
        case 0x4f4b: goto loc_4f4b;
        case 0x4f5a: goto loc_4f5a;
        case 0x4f6c: goto loc_4f6c;
        case 0x4f76: goto loc_4f76;
        case 0x4f8f: goto loc_4f8f;
        case 0x4fb1: goto loc_4fb1;
        case 0x4fba: goto loc_4fba;
        case 0x4fbf: goto loc_4fbf;
        case 0x4fc0: goto loc_4fc0;
        case 0x4fda: goto loc_4fda;
        case 0x7e83: goto loc_7e83;
        case 0x7e88: goto loc_7e88;
        default: break;
    }

loc_4f27:
    /* LD SP,HL */
    /* 19:4f27 */     ctx->sp = ctx->hl;
    /* LD HL,SP+-7 */
    /* 19:4f28 */     gb_ld_hl_sp_n(ctx, -7);
    /* LD A,($00fd) */
    /* 19:4f2a */     ctx->a = gb_read8(ctx, 0x00fd);
    /* INC BC */
    /* 19:4f2d */     ctx->bc++;
    /* LD B,$07 */
    /* 19:4f2e */     ctx->b = 0x07;
    ctx->pc = 0x4f30;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4f30:
    /* LDH A,($FF00+$e7) */
    /* 19:4f30 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RLA */
    /* 19:4f32 */     gb_rla(ctx);
    /* RLA */
    /* 19:4f33 */     gb_rla(ctx);
    /* AND $10 */
    /* 19:4f34 */     gb_and8(ctx, 0x10);
    /* LDH ($FF00+$ed),A */
    /* 19:4f36 */     gb_write8(ctx, 0xffed, ctx->a);
    /* LD DE,$4eaa */
    /* 19:4f38 */     ctx->de = 0x4eaa;
    /* CALL $3c6e */
    /* 19:4f3b */     gb_push16(ctx, 0x4f3e);
    ctx->pc = 0x3c6e;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_4f3e:
    /* CALL $7d5f */
    /* 19:4f3e */     gb_push16(ctx, 0x4f41);
    ctx->pc = 0x7d5f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4f41:
    /* CALL $0c01 */
    /* 19:4f41 */     gb_push16(ctx, 0x4f44);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4f44:
    /* JR Z,20 */
    /* 19:4f44 */     if (ctx->f_z) {
        ctx->pc = 0x4f5a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4f46;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4f46:
    /* CP $01 */
    /* 19:4f46 */     gb_cp8(ctx, 0x01);
    /* JP Z,$7e83 */
    /* 19:4f48 */     if (ctx->f_z) {
        ctx->pc = 0x7e83;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4f4b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4f4b:
    /* RRA */
    /* 19:4f4b */     gb_rra(ctx);
    /* RRA */
    /* 19:4f4c */     gb_rra(ctx);
    /* RRA */
    /* 19:4f4d */     gb_rra(ctx);
    /* AND $03 */
    /* 19:4f4e */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 19:4f50 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:4f51 */     ctx->d = ctx->b;
    /* LD HL,$4eb0 */
    /* 19:4f52 */     ctx->hl = 0x4eb0;
    /* ADD HL,DE */
    /* 19:4f55 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:4f56 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JP $3b03 */
    /* 19:4f57 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_4f5a:
    /* LD A,$02 */
    /* 19:4f5a */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 19:4f5c */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 19:4f5e */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD HL,$c3d0 */
    /* 19:4f61 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 19:4f64 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:4f65 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 19:4f66 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 19:4f67 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* AND $07 */
    /* 19:4f68 */     gb_and8(ctx, 0x07);
    /* JR NZ,35 */
    /* 19:4f6a */     if (!ctx->f_z) {
        ctx->pc = 0x4f8f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4f6c;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_4f6c:
    /* LD HL,$c2c0 */
    /* 19:4f6c */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 19:4f6f */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 19:4f70 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 19:4f71 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $49 */
    /* 19:4f72 */     gb_cp8(ctx, 0x49);
    /* JR NZ,25 */
    /* 19:4f74 */     if (!ctx->f_z) {
        ctx->pc = 0x4f8f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4f76;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4f76:
    /* LD A,($d201) */
    /* 19:4f76 */     ctx->a = gb_read8(ctx, 0xd201);
    /* LD E,A */
    /* 19:4f79 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:4f7a */     ctx->d = ctx->b;
    /* LD HL,$c290 */
    /* 19:4f7b */     ctx->hl = 0xc290;
    /* ADD HL,DE */
    /* 19:4f7e */     gb_add16(ctx, ctx->de);
    /* INC (HL) */
    /* 19:4f7f */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c420 */
    /* 19:4f80 */     ctx->hl = 0xc420;
    /* ADD HL,DE */
    /* 19:4f83 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$40 */
    /* 19:4f84 */     gb_write8(ctx, ctx->hl, 0x40);
    /* LD HL,$c2e0 */
    /* 19:4f86 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 19:4f89 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$80 */
    /* 19:4f8a */     gb_write8(ctx, ctx->hl, 0x80);
    /* JP $7e83 */
    /* 19:4f8c */     gb_tick(ctx, 16);
    ctx->pc = 0x7e83; return;
loc_4f8f:
    /* LD HL,$c2c0 */
    /* 19:4f8f */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 19:4f92 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 19:4f93 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 19:4f94 */     ctx->d = ctx->b;
    /* LD HL,$4eb4 */
    /* 19:4f95 */     ctx->hl = 0x4eb4;
    /* ADD HL,DE */
    /* 19:4f98 */     gb_add16(ctx, ctx->de);
    /* LD E,(HL) */
    /* 19:4f99 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD HL,$4f20 */
    /* 19:4f9a */     ctx->hl = 0x4f20;
    /* ADD HL,DE */
    /* 19:4f9d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:4f9e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 19:4f9f */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 19:4fa2 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 19:4fa3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$4f1c */
    /* 19:4fa4 */     ctx->hl = 0x4f1c;
    /* ADD HL,DE */
    /* 19:4fa7 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:4fa8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 19:4fa9 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 19:4fac */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 19:4fad */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $7dda */
    /* 19:4fae */     gb_push16(ctx, 0x4fb1);
    ctx->pc = 0x7dda;
    gb_tick(ctx, 196);
    if (ctx->stopped) return;
    return;
loc_4fb1:
    /* LD HL,$c3d0 */
    /* 19:4fb1 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 19:4fb4 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:4fb5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $07 */
    /* 19:4fb6 */     gb_and8(ctx, 0x07);
    /* JR NZ,32 */
    /* 19:4fb8 */     if (!ctx->f_z) {
        ctx->pc = 0x4fda;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4fba;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4fba:
    /* LD A,$dc */
    /* 19:4fba */     ctx->a = 0xdc;
    /* CALL $3b7d */
    /* 19:4fbc */     gb_push16(ctx, 0x4fbf);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4fbf:
    /* RET C */
    /* 19:4fbf */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x4fc0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4fc0:
    /* LDH A,($FF00+$d7) */
    /* 19:4fc0 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c200 */
    /* 19:4fc2 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 19:4fc5 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 19:4fc6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 19:4fc7 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 19:4fc9 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 19:4fcc */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 19:4fcd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2b0 */
    /* 19:4fce */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 19:4fd1 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 19:4fd2 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c2e0 */
    /* 19:4fd4 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 19:4fd7 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$1f */
    /* 19:4fd8 */     gb_write8(ctx, ctx->hl, 0x1f);
    ctx->pc = 0x4fda;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
loc_4fda:
    /* RET */
    /* 19:4fda */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7e83:
    /* LD HL,$c280 */
    /* 19:7e83 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 19:7e86 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 19:7e87 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x7e88;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7e88:
    /* RET */
    /* 19:7e88 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:4fe3 */
void func_19_4fe3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4fe3: goto loc_4fe3;
        case 0x4fe6: goto loc_4fe6;
        case 0x4fe8: goto loc_4fe8;
        case 0x4fea: goto loc_4fea;
        case 0x4fec: goto loc_4fec;
        case 0x4ff6: goto loc_4ff6;
        case 0x4ff8: goto loc_4ff8;
        case 0x4ffa: goto loc_4ffa;
        case 0x4ffc: goto loc_4ffc;
        case 0x5046: goto loc_5046;
        case 0x504e: goto loc_504e;
        case 0x5052: goto loc_5052;
        case 0x5053: goto loc_5053;
        case 0x5054: goto loc_5054;
        case 0x505c: goto loc_505c;
        case 0x505e: goto loc_505e;
        case 0x5064: goto loc_5064;
        case 0x5066: goto loc_5066;
        case 0x5069: goto loc_5069;
        case 0x506b: goto loc_506b;
        case 0x506c: goto loc_506c;
        case 0x5092: goto loc_5092;
        case 0x5093: goto loc_5093;
        case 0x5096: goto loc_5096;
        case 0x5097: goto loc_5097;
        case 0x509f: goto loc_509f;
        case 0x50a1: goto loc_50a1;
        case 0x7709: goto loc_7709;
        case 0x770f: goto loc_770f;
        case 0x7724: goto loc_7724;
        case 0x7747: goto loc_7747;
        case 0x78f2: goto loc_78f2;
        case 0x78fa: goto loc_78fa;
        case 0x78ff: goto loc_78ff;
        case 0x7b09: goto loc_7b09;
        case 0x7b12: goto loc_7b12;
        default: break;
    }

loc_4fe3:
    /* LD H,D */
    /* 19:4fe3 */     ctx->h = ctx->d;
    /* JR NZ,96 */
    /* 19:4fe4 */     if (!ctx->f_z) {
        ctx->pc = 0x5046;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4fe6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4fe6:
    /* JR NZ,102 */
    /* 19:4fe6 */     if (!ctx->f_z) {
        ctx->pc = 0x504e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4fe8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4fe8:
    /* JR NZ,100 */
    /* 19:4fe8 */     if (!ctx->f_z) {
        ctx->pc = 0x504e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4fea;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4fea:
    /* JR NZ,104 */
    /* 19:4fea */     if (!ctx->f_z) {
        ctx->pc = 0x5054;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4fec;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4fec:
    /* NOP */
    /* 19:4fec */     /* NOP */
    /* LD L,D */
    /* 19:4fed */     ctx->l = ctx->d;
    /* NOP */
    /* 19:4fee */     /* NOP */
    /* LD L,H */
    /* 19:4fef */     ctx->l = ctx->h;
    /* NOP */
    /* 19:4ff0 */     /* NOP */
    /* LD L,(HL) */
    /* 19:4ff1 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 19:4ff2 */     /* NOP */
    /* LD L,D */
    /* 19:4ff3 */     ctx->l = ctx->d;
    /* JR NZ,104 */
    /* 19:4ff4 */     if (!ctx->f_z) {
        ctx->pc = 0x505e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4ff6;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4ff6:
    /* JR NZ,110 */
    /* 19:4ff6 */     if (!ctx->f_z) {
        ctx->pc = 0x5066;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4ff8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4ff8:
    /* JR NZ,108 */
    /* 19:4ff8 */     if (!ctx->f_z) {
        ctx->pc = 0x5066;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4ffa;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4ffa:
    /* JR NZ,112 */
    /* 19:4ffa */     if (!ctx->f_z) {
        ctx->pc = 0x506c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4ffc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4ffc:
    /* INC BC */
    /* 19:4ffc */     ctx->bc++;
    /* LD (HL),D */
    /* 19:4ffd */     gb_write8(ctx, ctx->hl, ctx->d);
    /* INC BC */
    /* 19:4ffe */     ctx->bc++;
    /* LD (HL),H */
    /* 19:4fff */     gb_write8(ctx, ctx->hl, ctx->h);
    /* INC BC */
    /* 19:5000 */     ctx->bc++;
    /* HALT */
    /* 19:5001 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x5002;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x5002;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* INC BC */
    /* 19:5002 */     ctx->bc++;
    /* LD (HL),D */
    /* 19:5003 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* INC HL */
    /* 19:5004 */     ctx->hl++;
    /* LD (HL),B */
    /* 19:5005 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* INC HL */
    /* 19:5006 */     ctx->hl++;
    /* HALT */
    /* 19:5007 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x5008;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x5008;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* INC HL */
    /* 19:5008 */     ctx->hl++;
    /* LD (HL),H */
    /* 19:5009 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* INC HL */
    /* 19:500a */     ctx->hl++;
    /* LDH A,(C) */
    /* 19:500b */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LD C,$21 */
    /* 19:500c */     ctx->c = 0x21;
    /* LD B,B */
    /* 19:500e */     ctx->b = ctx->b;
    /* JP $3609 */
    /* 19:500f */     gb_tick(ctx, 16);
    ctx->pc = 0x3609; return;
loc_5046:
    /* ADD A,B */
    /* 19:5046 */     gb_add8(ctx, ctx->b);
    /* JP $7709 */
    /* 19:5047 */     gb_tick(ctx, 16);
    ctx->pc = 0x7709; return;
loc_504e:
    /* AND $30 */
    /* 19:504e */     gb_and8(ctx, 0x30);
    /* JR Z,1 */
    /* 19:5050 */     if (ctx->f_z) {
        ctx->pc = 0x5053;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5052;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5052:
    /* INC E */
    /* 19:5052 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x5053;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5053:
    /* LD HL,$c380 */
    /* 19:5053 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 19:5056 */     gb_add16(ctx, ctx->bc);
    /* LD A,E */
    /* 19:5057 */     ctx->a = ctx->e;
    /* ADD A,(HL) */
    /* 19:5058 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* CALL $3b03 */
    /* 19:5059 */     gb_push16(ctx, 0x505c);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
    goto loc_505c; /* fallthrough */
loc_5054:
    /* ADD A,B */
    /* 19:5054 */     gb_add8(ctx, ctx->b);
    /* JP $7b09 */
    /* 19:5055 */     gb_tick(ctx, 16);
    ctx->pc = 0x7b09; return;
loc_505c:
    /* LDH A,($FF00+$e7) */
    /* 19:505c */     ctx->a = gb_read8(ctx, 0xffe7);
    ctx->pc = 0x505e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_505e:
    /* AND $3f */
    /* 19:505e */     gb_and8(ctx, 0x3f);
    /* CP $0f */
    /* 19:5060 */     gb_cp8(ctx, 0x0f);
    /* JR NZ,47 */
    /* 19:5062 */     if (!ctx->f_z) {
        ctx->pc = 0x5093;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5064;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5064:
    /* LD A,$08 */
    /* 19:5064 */     ctx->a = 0x08;
    ctx->pc = 0x5066;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5066:
    /* CALL $3b7d */
    /* 19:5066 */     gb_push16(ctx, 0x5069);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5069:
    /* JR C,39 */
    /* 19:5069 */     if (ctx->f_c) {
        ctx->pc = 0x5092;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x506b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_506b:
    /* PUSH BC */
    /* 19:506b */     gb_push16(ctx, ctx->bc);
    ctx->pc = 0x506c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_506c:
    /* LD HL,$c380 */
    /* 19:506c */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 19:506f */     gb_add16(ctx, ctx->bc);
    /* LD C,(HL) */
    /* 19:5070 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* SRL r */
    /* 19:5071 */     ctx->c = gb_srl(ctx, ctx->c);
    /* LD HL,$500b */
    /* 19:5073 */     ctx->hl = 0x500b;
    /* ADD HL,BC */
    /* 19:5076 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$d7) */
    /* 19:5077 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* ADD A,(HL) */
    /* 19:5079 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c200 */
    /* 19:507a */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 19:507d */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 19:507e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 19:507f */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 19:5081 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 19:5084 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 19:5085 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2e0 */
    /* 19:5086 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 19:5089 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$17 */
    /* 19:508a */     gb_write8(ctx, ctx->hl, 0x17);
    /* LD HL,$c440 */
    /* 19:508c */     ctx->hl = 0xc440;
    /* ADD HL,DE */
    /* 19:508f */     gb_add16(ctx, ctx->de);
    /* INC (HL) */
    /* 19:5090 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* POP BC */
    /* 19:5091 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x5092;
    gb_tick(ctx, 220);
    if (ctx->stopped) return;
loc_5092:
    /* RET */
    /* 19:5092 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_5093:
    /* CALL $7d12 */
    /* 19:5093 */     gb_push16(ctx, 0x5096);
    ctx->pc = 0x7d12;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5096:
    /* RET NC */
    /* 19:5096 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5097;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5097:
    /* LD A,($db7b) */
    /* 19:5097 */     ctx->a = gb_read8(ctx, 0xdb7b);
    /* AND A */
    /* 19:509a */     gb_and8(ctx, ctx->a);
    /* LD A,$8b */
    /* 19:509b */     ctx->a = 0x8b;
    /* JR Z,2 */
    /* 19:509d */     if (ctx->f_z) {
        ctx->pc = 0x50a1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x509f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_509f:
    /* LD A,$8c */
    /* 19:509f */     ctx->a = 0x8c;
    ctx->pc = 0x50a1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_50a1:
    /* JP $236a */
    /* 19:50a1 */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
loc_7709:
    /* LD ($c167),A */
    /* 19:7709 */     gb_write8(ctx, 0xc167, ctx->a);
    /* CALL $3b09 */
    /* 19:770c */     gb_push16(ctx, 0x770f);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_770f:
    /* LDH A,($FF00+$98) */
    /* 19:770f */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$c200 */
    /* 19:7711 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 19:7714 */     gb_add16(ctx, ctx->bc);
    /* SUB $04 */
    /* 19:7715 */     gb_sub8(ctx, 0x04);
    /* LD (HL),A */
    /* 19:7717 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 19:7718 */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$c210 */
    /* 19:771a */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 19:771d */     gb_add16(ctx, ctx->bc);
    /* SUB $13 */
    /* 19:771e */     gb_sub8(ctx, 0x13);
    /* LD (HL),A */
    /* 19:7720 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3d81 */
    /* 19:7721 */     gb_push16(ctx, 0x7724);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
    return;
loc_7724:
    /* LDH A,($FF00+$a2) */
    /* 19:7724 */     ctx->a = gb_read8(ctx, 0xffa2);
    /* LD HL,$c310 */
    /* 19:7726 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 19:7729 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 19:772a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$6b */
    /* 19:772b */     ctx->a = 0x6b;
    /* LDH ($FF00+$9d),A */
    /* 19:772d */     gb_write8(ctx, 0xff9d, ctx->a);
    /* LD A,$02 */
    /* 19:772f */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 19:7731 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD A,$03 */
    /* 19:7733 */     ctx->a = 0x03;
    /* LDH ($FF00+$9e),A */
    /* 19:7735 */     gb_write8(ctx, 0xff9e, ctx->a);
    /* XOR A */
    /* 19:7737 */     gb_xor8(ctx, ctx->a);
    /* LD ($c137),A */
    /* 19:7738 */     gb_write8(ctx, 0xc137, ctx->a);
    /* LD ($c16a),A */
    /* 19:773b */     gb_write8(ctx, 0xc16a, ctx->a);
    /* LD ($c122),A */
    /* 19:773e */     gb_write8(ctx, 0xc122, ctx->a);
    /* LD ($c121),A */
    /* 19:7741 */     gb_write8(ctx, 0xc121, ctx->a);
    /* CALL $7855 */
    /* 19:7744 */     gb_push16(ctx, 0x7747);
    ctx->pc = 0x7855;
    gb_tick(ctx, 192);
    if (ctx->stopped) return;
    return;
loc_7747:
    /* JP $78f2 */
    /* 19:7747 */     gb_tick(ctx, 16);
    ctx->pc = 0x78f2; return;
loc_78f2:
    /* LD HL,$78e2 */
    /* 19:78f2 */     ctx->hl = 0x78e2;
    /* JR 3 */
    /* 19:78f5 */     gb_tick(ctx, 12);
    ctx->pc = 0x78fa; return;
loc_78fa:
    /* LD C,$04 */
    /* 19:78fa */     ctx->c = 0x04;
    /* CALL $3cdd */
    /* 19:78fc */     gb_push16(ctx, 0x78ff);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_78ff:
    /* LD A,$02 */
    /* 19:78ff */     ctx->a = 0x02;
    /* JP $3d97 */
    /* 19:7901 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
loc_7b09:
    /* LD A,(HL+) */
    /* 19:7b09 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 19:7b09 */     ctx->hl++;
    /* LD (DE),A */
    /* 19:7b0a */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 19:7b0b */     ctx->de++;
    /* LD A,(HL+) */
    /* 19:7b0c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 19:7b0c */     ctx->hl++;
    /* LD (DE),A */
    /* 19:7b0d */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 19:7b0e */     ctx->de++;
    /* DEC C */
    /* 19:7b0f */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-9 */
    /* 19:7b10 */     if (!ctx->f_z) {
        ctx->pc = 0x7b09;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7b12;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_7b12:
    /* POP HL */
    /* 19:7b12 */     ctx->hl = gb_pop16(ctx);
    /* POP BC */
    /* 19:7b13 */     ctx->bc = gb_pop16(ctx);
    /* LD A,B */
    /* 19:7b14 */     ctx->a = ctx->b;
    /* LD (DE),A */
    /* 19:7b15 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 19:7b16 */     ctx->de++;
    /* LD A,H */
    /* 19:7b17 */     ctx->a = ctx->h;
    /* LD (DE),A */
    /* 19:7b18 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 19:7b19 */     gb_ret(ctx);
    gb_tick(ctx, 72);
    return;
}

/* Function at 19:500d */
void func_19_500d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x500d: goto loc_500d;
        case 0x5019: goto loc_5019;
        case 0x501e: goto loc_501e;
        case 0x5021: goto loc_5021;
        case 0x5027: goto loc_5027;
        case 0x502d: goto loc_502d;
        case 0x5034: goto loc_5034;
        case 0x5037: goto loc_5037;
        case 0x503a: goto loc_503a;
        case 0x5040: goto loc_5040;
        case 0x5043: goto loc_5043;
        case 0x504a: goto loc_504a;
        case 0x504e: goto loc_504e;
        case 0x5052: goto loc_5052;
        case 0x5053: goto loc_5053;
        case 0x505c: goto loc_505c;
        case 0x505e: goto loc_505e;
        case 0x5064: goto loc_5064;
        case 0x5066: goto loc_5066;
        case 0x5069: goto loc_5069;
        case 0x506b: goto loc_506b;
        case 0x506c: goto loc_506c;
        case 0x5092: goto loc_5092;
        case 0x5093: goto loc_5093;
        case 0x5096: goto loc_5096;
        case 0x5097: goto loc_5097;
        case 0x509f: goto loc_509f;
        case 0x50a1: goto loc_50a1;
        case 0x50c4: goto loc_50c4;
        case 0x50c9: goto loc_50c9;
        case 0x50d2: goto loc_50d2;
        case 0x50dd: goto loc_50dd;
        case 0x50df: goto loc_50df;
        case 0x5105: goto loc_5105;
        case 0x5107: goto loc_5107;
        case 0x510b: goto loc_510b;
        case 0x512a: goto loc_512a;
        case 0x512d: goto loc_512d;
        case 0x5130: goto loc_5130;
        case 0x5136: goto loc_5136;
        case 0x5139: goto loc_5139;
        case 0x513d: goto loc_513d;
        case 0x5140: goto loc_5140;
        case 0x5142: goto loc_5142;
        case 0x5158: goto loc_5158;
        case 0x516d: goto loc_516d;
        case 0x5170: goto loc_5170;
        case 0x5179: goto loc_5179;
        case 0x5181: goto loc_5181;
        case 0x518a: goto loc_518a;
        case 0x5192: goto loc_5192;
        case 0x5195: goto loc_5195;
        case 0x519a: goto loc_519a;
        case 0x519d: goto loc_519d;
        case 0x51a2: goto loc_51a2;
        case 0x51a5: goto loc_51a5;
        case 0x51a6: goto loc_51a6;
        default: break;
    }

loc_500d:
    /* LD HL,$c340 */
    /* 19:500d */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 19:5010 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$d2 */
    /* 19:5011 */     gb_write8(ctx, ctx->hl, 0xd2);
    /* LD DE,$4fdb */
    /* 19:5013 */     ctx->de = 0x4fdb;
    /* CALL $3bb7 */
    /* 19:5016 */     gb_push16(ctx, 0x5019);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_5019:
    /* LD HL,$c2d0 */
    /* 19:5019 */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 19:501c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:501d */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x501e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_501e:
    /* AND A */
    /* 19:501e */     gb_and8(ctx, ctx->a);
    /* JR NZ,6 */
    /* 19:501f */     if (!ctx->f_z) {
        ctx->pc = 0x5027;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5021;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5021:
    /* INC (HL) */
    /* 19:5021 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,$57 */
    /* 19:5022 */     ctx->a = 0x57;
    /* LD ($d368),A */
    /* 19:5024 */     gb_write8(ctx, 0xd368, ctx->a);
    ctx->pc = 0x5027;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5027:
    /* LD A,($db7b) */
    /* 19:5027 */     ctx->a = gb_read8(ctx, 0xdb7b);
    /* AND A */
    /* 19:502a */     gb_and8(ctx, ctx->a);
    /* JR NZ,7 */
    /* 19:502b */     if (!ctx->f_z) {
        ctx->pc = 0x5034;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x502d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_502d:
    /* LD A,($db6b) */
    /* 19:502d */     ctx->a = gb_read8(ctx, 0xdb6b);
    /* AND A */
    /* 19:5030 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$50c4 */
    /* 19:5031 */     if (!ctx->f_z) {
        ctx->pc = 0x50c4;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5034;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5034:
    /* CALL $7d5f */
    /* 19:5034 */     gb_push16(ctx, 0x5037);
    ctx->pc = 0x7d5f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5037:
    /* CALL $7cc4 */
    /* 19:5037 */     gb_push16(ctx, 0x503a);
    ctx->pc = 0x7cc4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_503a:
    /* LDH A,($FF00+$e7) */
    /* 19:503a */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $7f */
    /* 19:503c */     gb_and8(ctx, 0x7f);
    /* JR NZ,10 */
    /* 19:503e */     if (!ctx->f_z) {
        ctx->pc = 0x504a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5040;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5040:
    /* CALL $2804 */
    /* 19:5040 */     gb_push16(ctx, 0x5043);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5043:
    /* AND $02 */
    /* 19:5043 */     gb_and8(ctx, 0x02);
    /* LD HL,$c380 */
    /* 19:5045 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 19:5048 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 19:5049 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x504a;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_504a:
    /* LDH A,($FF00+$e7) */
    /* 19:504a */     ctx->a = gb_read8(ctx, 0xffe7);
    /* LD E,$00 */
    /* 19:504c */     ctx->e = 0x00;
    ctx->pc = 0x504e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_504e:
    /* AND $30 */
    /* 19:504e */     gb_and8(ctx, 0x30);
    /* JR Z,1 */
    /* 19:5050 */     if (ctx->f_z) {
        ctx->pc = 0x5053;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5052;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5052:
    /* INC E */
    /* 19:5052 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x5053;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5053:
    /* LD HL,$c380 */
    /* 19:5053 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 19:5056 */     gb_add16(ctx, ctx->bc);
    /* LD A,E */
    /* 19:5057 */     ctx->a = ctx->e;
    /* ADD A,(HL) */
    /* 19:5058 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* CALL $3b03 */
    /* 19:5059 */     gb_push16(ctx, 0x505c);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_505c:
    /* LDH A,($FF00+$e7) */
    /* 19:505c */     ctx->a = gb_read8(ctx, 0xffe7);
    ctx->pc = 0x505e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_505e:
    /* AND $3f */
    /* 19:505e */     gb_and8(ctx, 0x3f);
    /* CP $0f */
    /* 19:5060 */     gb_cp8(ctx, 0x0f);
    /* JR NZ,47 */
    /* 19:5062 */     if (!ctx->f_z) {
        ctx->pc = 0x5093;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5064;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5064:
    /* LD A,$08 */
    /* 19:5064 */     ctx->a = 0x08;
    ctx->pc = 0x5066;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5066:
    /* CALL $3b7d */
    /* 19:5066 */     gb_push16(ctx, 0x5069);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5069:
    /* JR C,39 */
    /* 19:5069 */     if (ctx->f_c) {
        ctx->pc = 0x5092;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x506b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_506b:
    /* PUSH BC */
    /* 19:506b */     gb_push16(ctx, ctx->bc);
    ctx->pc = 0x506c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_506c:
    /* LD HL,$c380 */
    /* 19:506c */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 19:506f */     gb_add16(ctx, ctx->bc);
    /* LD C,(HL) */
    /* 19:5070 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* SRL r */
    /* 19:5071 */     ctx->c = gb_srl(ctx, ctx->c);
    /* LD HL,$500b */
    /* 19:5073 */     ctx->hl = 0x500b;
    /* ADD HL,BC */
    /* 19:5076 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$d7) */
    /* 19:5077 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* ADD A,(HL) */
    /* 19:5079 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c200 */
    /* 19:507a */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 19:507d */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 19:507e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 19:507f */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 19:5081 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 19:5084 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 19:5085 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2e0 */
    /* 19:5086 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 19:5089 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$17 */
    /* 19:508a */     gb_write8(ctx, ctx->hl, 0x17);
    /* LD HL,$c440 */
    /* 19:508c */     ctx->hl = 0xc440;
    /* ADD HL,DE */
    /* 19:508f */     gb_add16(ctx, ctx->de);
    /* INC (HL) */
    /* 19:5090 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* POP BC */
    /* 19:5091 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x5092;
    gb_tick(ctx, 220);
    if (ctx->stopped) return;
loc_5092:
    /* RET */
    /* 19:5092 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_5093:
    /* CALL $7d12 */
    /* 19:5093 */     gb_push16(ctx, 0x5096);
    ctx->pc = 0x7d12;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5096:
    /* RET NC */
    /* 19:5096 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5097;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5097:
    /* LD A,($db7b) */
    /* 19:5097 */     ctx->a = gb_read8(ctx, 0xdb7b);
    /* AND A */
    /* 19:509a */     gb_and8(ctx, ctx->a);
    /* LD A,$8b */
    /* 19:509b */     ctx->a = 0x8b;
    /* JR Z,2 */
    /* 19:509d */     if (ctx->f_z) {
        ctx->pc = 0x50a1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x509f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_509f:
    /* LD A,$8c */
    /* 19:509f */     ctx->a = 0x8c;
    ctx->pc = 0x50a1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_50a1:
    /* JP $236a */
    /* 19:50a1 */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
loc_50c4:
    /* LDH A,($FF00+$f0) */
    /* 19:50c4 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* AND A */
    /* 19:50c6 */     gb_and8(ctx, ctx->a);
    /* JR NZ,9 */
    /* 19:50c7 */     if (!ctx->f_z) {
        ctx->pc = 0x50d2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x50c9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_50c9:
    /* LD HL,$c210 */
    /* 19:50c9 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 19:50cc */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$50 */
    /* 19:50cd */     gb_write8(ctx, ctx->hl, 0x50);
    /* CALL $3b09 */
    /* 19:50cf */     gb_push16(ctx, 0x50d2);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_50d2:
    /* LD E,$00 */
    /* 19:50d2 */     ctx->e = 0x00;
    /* LD HL,$c240 */
    /* 19:50d4 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 19:50d7 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:50d8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 19:50d9 */     gb_and8(ctx, 0x80);
    /* JR NZ,2 */
    /* 19:50db */     if (!ctx->f_z) {
        ctx->pc = 0x50df;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x50dd;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_50dd:
    /* LD E,$02 */
    /* 19:50dd */     ctx->e = 0x02;
    ctx->pc = 0x50df;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_50df:
    /* LD HL,$c380 */
    /* 19:50df */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 19:50e2 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 19:50e3 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LDH A,($FF00+$e7) */
    /* 19:50e4 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 19:50e6 */     gb_rra(ctx);
    /* RRA */
    /* 19:50e7 */     gb_rra(ctx);
    /* RRA */
    /* 19:50e8 */     gb_rra(ctx);
    /* AND $07 */
    /* 19:50e9 */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 19:50eb */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:50ec */     ctx->d = ctx->b;
    /* LD HL,$50a4 */
    /* 19:50ed */     ctx->hl = 0x50a4;
    /* ADD HL,DE */
    /* 19:50f0 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:50f1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $03 */
    /* 19:50f2 */     gb_sub8(ctx, 0x03);
    /* LD HL,$c310 */
    /* 19:50f4 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 19:50f7 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 19:50f8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c380 */
    /* 19:50f9 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 19:50fc */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$e7) */
    /* 19:50fd */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $20 */
    /* 19:50ff */     gb_and8(ctx, 0x20);
    /* LD A,$04 */
    /* 19:5101 */     ctx->a = 0x04;
    /* JR NZ,2 */
    /* 19:5103 */     if (!ctx->f_z) {
        ctx->pc = 0x5107;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5105;
    gb_tick(ctx, 188);
    if (ctx->stopped) return;
loc_5105:
    /* LD A,$05 */
    /* 19:5105 */     ctx->a = 0x05;
    ctx->pc = 0x5107;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5107:
    /* ADD A,(HL) */
    /* 19:5107 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* CALL $3b03 */
    /* 19:5108 */     gb_push16(ctx, 0x510b);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_510b:
    /* LDH A,($FF00+$ec) */
    /* 19:510b */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB $10 */
    /* 19:510d */     gb_sub8(ctx, 0x10);
    /* LDH ($FF00+$ec),A */
    /* 19:510f */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD HL,$c380 */
    /* 19:5111 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 19:5114 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$e7) */
    /* 19:5115 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 19:5117 */     gb_rra(ctx);
    /* RRA */
    /* 19:5118 */     gb_rra(ctx);
    /* AND $01 */
    /* 19:5119 */     gb_and8(ctx, 0x01);
    /* ADD A,(HL) */
    /* 19:511b */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$f1),A */
    /* 19:511c */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD HL,$c340 */
    /* 19:511e */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 19:5121 */     gb_add16(ctx, ctx->bc);
    /* RES n,(HL) */
    /* 19:5122 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 4));
    /* LD DE,$4ffb */
    /* 19:5124 */     ctx->de = 0x4ffb;
    /* CALL $3bb7 */
    /* 19:5127 */     gb_push16(ctx, 0x512a);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 172);
    if (ctx->stopped) return;
    return;
loc_512a:
    /* CALL $3d81 */
    /* 19:512a */     gb_push16(ctx, 0x512d);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_512d:
    /* CALL $7d5f */
    /* 19:512d */     gb_push16(ctx, 0x5130);
    ctx->pc = 0x7d5f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5130:
    /* LDH A,($FF00+$e7) */
    /* 19:5130 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $3f */
    /* 19:5132 */     gb_and8(ctx, 0x3f);
    /* JR NZ,34 */
    /* 19:5134 */     if (!ctx->f_z) {
        ctx->pc = 0x5158;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5136;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5136:
    /* CALL $2804 */
    /* 19:5136 */     gb_push16(ctx, 0x5139);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5139:
    /* AND $01 */
    /* 19:5139 */     gb_and8(ctx, 0x01);
    /* JR NZ,27 */
    /* 19:513b */     if (!ctx->f_z) {
        ctx->pc = 0x5158;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x513d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_513d:
    /* CALL $2804 */
    /* 19:513d */     gb_push16(ctx, 0x5140);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5140:
    /* AND $07 */
    /* 19:5140 */     gb_and8(ctx, 0x07);
    ctx->pc = 0x5142;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5142:
    /* LD E,A */
    /* 19:5142 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:5143 */     ctx->d = ctx->b;
    /* LD HL,$50b4 */
    /* 19:5144 */     ctx->hl = 0x50b4;
    /* ADD HL,DE */
    /* 19:5147 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:5148 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 19:5149 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 19:514c */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 19:514d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$50ac */
    /* 19:514e */     ctx->hl = 0x50ac;
    /* ADD HL,DE */
    /* 19:5151 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:5152 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 19:5153 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 19:5156 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 19:5157 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x5158;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
loc_5158:
    /* LDH A,($FF00+$e7) */
    /* 19:5158 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 19:515a */     gb_rra(ctx);
    /* RRA */
    /* 19:515b */     gb_rra(ctx);
    /* RRA */
    /* 19:515c */     gb_rra(ctx);
    /* NOP */
    /* 19:515d */     /* NOP */
    /* NOP */
    /* 19:515e */     /* NOP */
    /* AND $07 */
    /* 19:515f */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 19:5161 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:5162 */     ctx->d = ctx->b;
    /* LD HL,$50bc */
    /* 19:5163 */     ctx->hl = 0x50bc;
    /* ADD HL,DE */
    /* 19:5166 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$e7) */
    /* 19:5167 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND (HL) */
    /* 19:5169 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* CALL Z,$7dda */
    /* 19:516a */     if (ctx->f_z) {
        gb_push16(ctx, 0x516d);
        ctx->pc = 0x7dda;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x516d;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_516d:
    /* CALL $3b1a */
    /* 19:516d */     gb_push16(ctx, 0x5170);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5170:
    /* LD HL,$c2a0 */
    /* 19:5170 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 19:5173 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:5174 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $03 */
    /* 19:5175 */     gb_and8(ctx, 0x03);
    /* JR Z,8 */
    /* 19:5177 */     if (ctx->f_z) {
        ctx->pc = 0x5181;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5179;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5179:
    /* LD HL,$c240 */
    /* 19:5179 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 19:517c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:517d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 19:517e */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 19:517f */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 19:5180 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x5181;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5181:
    /* LD HL,$c2a0 */
    /* 19:5181 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 19:5184 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:5185 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $0c */
    /* 19:5186 */     gb_and8(ctx, 0x0c);
    /* JR Z,8 */
    /* 19:5188 */     if (ctx->f_z) {
        ctx->pc = 0x5192;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x518a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_518a:
    /* LD HL,$c250 */
    /* 19:518a */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 19:518d */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:518e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 19:518f */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 19:5190 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 19:5191 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x5192;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5192:
    /* CALL $7e2d */
    /* 19:5192 */     gb_push16(ctx, 0x5195);
    ctx->pc = 0x7e2d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5195:
    /* ADD A,$12 */
    /* 19:5195 */     gb_add8(ctx, 0x12);
    /* CP $24 */
    /* 19:5197 */     gb_cp8(ctx, 0x24);
    /* RET NC */
    /* 19:5199 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x519a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_519a:
    /* CALL $7e3d */
    /* 19:519a */     gb_push16(ctx, 0x519d);
    ctx->pc = 0x7e3d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_519d:
    /* ADD A,$10 */
    /* 19:519d */     gb_add8(ctx, 0x10);
    /* CP $20 */
    /* 19:519f */     gb_cp8(ctx, 0x20);
    /* RET NC */
    /* 19:51a1 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x51a2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_51a2:
    /* CALL $0c01 */
    /* 19:51a2 */     gb_push16(ctx, 0x51a5);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_51a5:
    /* RET NZ */
    /* 19:51a5 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x51a6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_51a6:
    /* LD (HL),$80 */
    /* 19:51a6 */     gb_write8(ctx, ctx->hl, 0x80);
    /* LD A,$8d */
    /* 19:51a8 */     ctx->a = 0x8d;
    /* JP $236a */
    /* 19:51aa */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
}

/* Function at 19:501a */
void func_19_501a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x501a: goto loc_501a;
        case 0x501b: goto loc_501b;
        case 0x501e: goto loc_501e;
        case 0x5021: goto loc_5021;
        case 0x5027: goto loc_5027;
        case 0x502d: goto loc_502d;
        case 0x5034: goto loc_5034;
        case 0x5037: goto loc_5037;
        case 0x503a: goto loc_503a;
        case 0x5040: goto loc_5040;
        case 0x5043: goto loc_5043;
        case 0x504a: goto loc_504a;
        case 0x504e: goto loc_504e;
        case 0x5052: goto loc_5052;
        case 0x5053: goto loc_5053;
        case 0x505c: goto loc_505c;
        case 0x505e: goto loc_505e;
        case 0x5064: goto loc_5064;
        case 0x5066: goto loc_5066;
        case 0x5069: goto loc_5069;
        case 0x506b: goto loc_506b;
        case 0x506c: goto loc_506c;
        case 0x5092: goto loc_5092;
        case 0x5093: goto loc_5093;
        case 0x5096: goto loc_5096;
        case 0x5097: goto loc_5097;
        case 0x509f: goto loc_509f;
        case 0x50a1: goto loc_50a1;
        case 0x50c4: goto loc_50c4;
        case 0x50c9: goto loc_50c9;
        case 0x50d2: goto loc_50d2;
        case 0x50dd: goto loc_50dd;
        case 0x50df: goto loc_50df;
        case 0x5105: goto loc_5105;
        case 0x5107: goto loc_5107;
        case 0x510b: goto loc_510b;
        case 0x512a: goto loc_512a;
        case 0x512d: goto loc_512d;
        case 0x5130: goto loc_5130;
        case 0x5136: goto loc_5136;
        case 0x5139: goto loc_5139;
        case 0x513d: goto loc_513d;
        case 0x5140: goto loc_5140;
        case 0x5142: goto loc_5142;
        case 0x5158: goto loc_5158;
        case 0x516d: goto loc_516d;
        case 0x5170: goto loc_5170;
        case 0x5179: goto loc_5179;
        case 0x5181: goto loc_5181;
        case 0x518a: goto loc_518a;
        case 0x5192: goto loc_5192;
        case 0x5195: goto loc_5195;
        case 0x519a: goto loc_519a;
        case 0x519d: goto loc_519d;
        case 0x51a2: goto loc_51a2;
        case 0x51a5: goto loc_51a5;
        case 0x51a6: goto loc_51a6;
        case 0x7e09: goto loc_7e09;
        case 0x7e12: goto loc_7e12;
        default: break;
    }

loc_501a:
    /* RET NC */
    /* 19:501a */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x501b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_501b:
    /* JP NZ,$7e09 */
    /* 19:501b */     if (!ctx->f_z) {
        ctx->pc = 0x7e09;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x501e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_501e:
    /* AND A */
    /* 19:501e */     gb_and8(ctx, ctx->a);
    /* JR NZ,6 */
    /* 19:501f */     if (!ctx->f_z) {
        ctx->pc = 0x5027;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5021;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5021:
    /* INC (HL) */
    /* 19:5021 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,$57 */
    /* 19:5022 */     ctx->a = 0x57;
    /* LD ($d368),A */
    /* 19:5024 */     gb_write8(ctx, 0xd368, ctx->a);
    ctx->pc = 0x5027;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5027:
    /* LD A,($db7b) */
    /* 19:5027 */     ctx->a = gb_read8(ctx, 0xdb7b);
    /* AND A */
    /* 19:502a */     gb_and8(ctx, ctx->a);
    /* JR NZ,7 */
    /* 19:502b */     if (!ctx->f_z) {
        ctx->pc = 0x5034;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x502d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_502d:
    /* LD A,($db6b) */
    /* 19:502d */     ctx->a = gb_read8(ctx, 0xdb6b);
    /* AND A */
    /* 19:5030 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$50c4 */
    /* 19:5031 */     if (!ctx->f_z) {
        ctx->pc = 0x50c4;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5034;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5034:
    /* CALL $7d5f */
    /* 19:5034 */     gb_push16(ctx, 0x5037);
    ctx->pc = 0x7d5f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5037:
    /* CALL $7cc4 */
    /* 19:5037 */     gb_push16(ctx, 0x503a);
    ctx->pc = 0x7cc4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_503a:
    /* LDH A,($FF00+$e7) */
    /* 19:503a */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $7f */
    /* 19:503c */     gb_and8(ctx, 0x7f);
    /* JR NZ,10 */
    /* 19:503e */     if (!ctx->f_z) {
        ctx->pc = 0x504a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5040;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5040:
    /* CALL $2804 */
    /* 19:5040 */     gb_push16(ctx, 0x5043);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5043:
    /* AND $02 */
    /* 19:5043 */     gb_and8(ctx, 0x02);
    /* LD HL,$c380 */
    /* 19:5045 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 19:5048 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 19:5049 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x504a;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_504a:
    /* LDH A,($FF00+$e7) */
    /* 19:504a */     ctx->a = gb_read8(ctx, 0xffe7);
    /* LD E,$00 */
    /* 19:504c */     ctx->e = 0x00;
    ctx->pc = 0x504e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_504e:
    /* AND $30 */
    /* 19:504e */     gb_and8(ctx, 0x30);
    /* JR Z,1 */
    /* 19:5050 */     if (ctx->f_z) {
        ctx->pc = 0x5053;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5052;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5052:
    /* INC E */
    /* 19:5052 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x5053;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5053:
    /* LD HL,$c380 */
    /* 19:5053 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 19:5056 */     gb_add16(ctx, ctx->bc);
    /* LD A,E */
    /* 19:5057 */     ctx->a = ctx->e;
    /* ADD A,(HL) */
    /* 19:5058 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* CALL $3b03 */
    /* 19:5059 */     gb_push16(ctx, 0x505c);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_505c:
    /* LDH A,($FF00+$e7) */
    /* 19:505c */     ctx->a = gb_read8(ctx, 0xffe7);
    ctx->pc = 0x505e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_505e:
    /* AND $3f */
    /* 19:505e */     gb_and8(ctx, 0x3f);
    /* CP $0f */
    /* 19:5060 */     gb_cp8(ctx, 0x0f);
    /* JR NZ,47 */
    /* 19:5062 */     if (!ctx->f_z) {
        ctx->pc = 0x5093;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5064;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5064:
    /* LD A,$08 */
    /* 19:5064 */     ctx->a = 0x08;
    ctx->pc = 0x5066;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5066:
    /* CALL $3b7d */
    /* 19:5066 */     gb_push16(ctx, 0x5069);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5069:
    /* JR C,39 */
    /* 19:5069 */     if (ctx->f_c) {
        ctx->pc = 0x5092;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x506b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_506b:
    /* PUSH BC */
    /* 19:506b */     gb_push16(ctx, ctx->bc);
    ctx->pc = 0x506c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_506c:
    /* LD HL,$c380 */
    /* 19:506c */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 19:506f */     gb_add16(ctx, ctx->bc);
    /* LD C,(HL) */
    /* 19:5070 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* SRL r */
    /* 19:5071 */     ctx->c = gb_srl(ctx, ctx->c);
    /* LD HL,$500b */
    /* 19:5073 */     ctx->hl = 0x500b;
    /* ADD HL,BC */
    /* 19:5076 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$d7) */
    /* 19:5077 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* ADD A,(HL) */
    /* 19:5079 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c200 */
    /* 19:507a */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 19:507d */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 19:507e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 19:507f */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 19:5081 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 19:5084 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 19:5085 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2e0 */
    /* 19:5086 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 19:5089 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$17 */
    /* 19:508a */     gb_write8(ctx, ctx->hl, 0x17);
    /* LD HL,$c440 */
    /* 19:508c */     ctx->hl = 0xc440;
    /* ADD HL,DE */
    /* 19:508f */     gb_add16(ctx, ctx->de);
    /* INC (HL) */
    /* 19:5090 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* POP BC */
    /* 19:5091 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x5092;
    gb_tick(ctx, 220);
    if (ctx->stopped) return;
loc_5092:
    /* RET */
    /* 19:5092 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_5093:
    /* CALL $7d12 */
    /* 19:5093 */     gb_push16(ctx, 0x5096);
    ctx->pc = 0x7d12;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5096:
    /* RET NC */
    /* 19:5096 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5097;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5097:
    /* LD A,($db7b) */
    /* 19:5097 */     ctx->a = gb_read8(ctx, 0xdb7b);
    /* AND A */
    /* 19:509a */     gb_and8(ctx, ctx->a);
    /* LD A,$8b */
    /* 19:509b */     ctx->a = 0x8b;
    /* JR Z,2 */
    /* 19:509d */     if (ctx->f_z) {
        ctx->pc = 0x50a1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x509f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_509f:
    /* LD A,$8c */
    /* 19:509f */     ctx->a = 0x8c;
    ctx->pc = 0x50a1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_50a1:
    /* JP $236a */
    /* 19:50a1 */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
loc_50c4:
    /* LDH A,($FF00+$f0) */
    /* 19:50c4 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* AND A */
    /* 19:50c6 */     gb_and8(ctx, ctx->a);
    /* JR NZ,9 */
    /* 19:50c7 */     if (!ctx->f_z) {
        ctx->pc = 0x50d2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x50c9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_50c9:
    /* LD HL,$c210 */
    /* 19:50c9 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 19:50cc */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$50 */
    /* 19:50cd */     gb_write8(ctx, ctx->hl, 0x50);
    /* CALL $3b09 */
    /* 19:50cf */     gb_push16(ctx, 0x50d2);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_50d2:
    /* LD E,$00 */
    /* 19:50d2 */     ctx->e = 0x00;
    /* LD HL,$c240 */
    /* 19:50d4 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 19:50d7 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:50d8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 19:50d9 */     gb_and8(ctx, 0x80);
    /* JR NZ,2 */
    /* 19:50db */     if (!ctx->f_z) {
        ctx->pc = 0x50df;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x50dd;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_50dd:
    /* LD E,$02 */
    /* 19:50dd */     ctx->e = 0x02;
    ctx->pc = 0x50df;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_50df:
    /* LD HL,$c380 */
    /* 19:50df */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 19:50e2 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 19:50e3 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LDH A,($FF00+$e7) */
    /* 19:50e4 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 19:50e6 */     gb_rra(ctx);
    /* RRA */
    /* 19:50e7 */     gb_rra(ctx);
    /* RRA */
    /* 19:50e8 */     gb_rra(ctx);
    /* AND $07 */
    /* 19:50e9 */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 19:50eb */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:50ec */     ctx->d = ctx->b;
    /* LD HL,$50a4 */
    /* 19:50ed */     ctx->hl = 0x50a4;
    /* ADD HL,DE */
    /* 19:50f0 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:50f1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $03 */
    /* 19:50f2 */     gb_sub8(ctx, 0x03);
    /* LD HL,$c310 */
    /* 19:50f4 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 19:50f7 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 19:50f8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c380 */
    /* 19:50f9 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 19:50fc */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$e7) */
    /* 19:50fd */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $20 */
    /* 19:50ff */     gb_and8(ctx, 0x20);
    /* LD A,$04 */
    /* 19:5101 */     ctx->a = 0x04;
    /* JR NZ,2 */
    /* 19:5103 */     if (!ctx->f_z) {
        ctx->pc = 0x5107;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5105;
    gb_tick(ctx, 188);
    if (ctx->stopped) return;
loc_5105:
    /* LD A,$05 */
    /* 19:5105 */     ctx->a = 0x05;
    ctx->pc = 0x5107;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5107:
    /* ADD A,(HL) */
    /* 19:5107 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* CALL $3b03 */
    /* 19:5108 */     gb_push16(ctx, 0x510b);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_510b:
    /* LDH A,($FF00+$ec) */
    /* 19:510b */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB $10 */
    /* 19:510d */     gb_sub8(ctx, 0x10);
    /* LDH ($FF00+$ec),A */
    /* 19:510f */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD HL,$c380 */
    /* 19:5111 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 19:5114 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$e7) */
    /* 19:5115 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 19:5117 */     gb_rra(ctx);
    /* RRA */
    /* 19:5118 */     gb_rra(ctx);
    /* AND $01 */
    /* 19:5119 */     gb_and8(ctx, 0x01);
    /* ADD A,(HL) */
    /* 19:511b */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$f1),A */
    /* 19:511c */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD HL,$c340 */
    /* 19:511e */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 19:5121 */     gb_add16(ctx, ctx->bc);
    /* RES n,(HL) */
    /* 19:5122 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 4));
    /* LD DE,$4ffb */
    /* 19:5124 */     ctx->de = 0x4ffb;
    /* CALL $3bb7 */
    /* 19:5127 */     gb_push16(ctx, 0x512a);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 172);
    if (ctx->stopped) return;
    return;
loc_512a:
    /* CALL $3d81 */
    /* 19:512a */     gb_push16(ctx, 0x512d);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_512d:
    /* CALL $7d5f */
    /* 19:512d */     gb_push16(ctx, 0x5130);
    ctx->pc = 0x7d5f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5130:
    /* LDH A,($FF00+$e7) */
    /* 19:5130 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $3f */
    /* 19:5132 */     gb_and8(ctx, 0x3f);
    /* JR NZ,34 */
    /* 19:5134 */     if (!ctx->f_z) {
        ctx->pc = 0x5158;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5136;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5136:
    /* CALL $2804 */
    /* 19:5136 */     gb_push16(ctx, 0x5139);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5139:
    /* AND $01 */
    /* 19:5139 */     gb_and8(ctx, 0x01);
    /* JR NZ,27 */
    /* 19:513b */     if (!ctx->f_z) {
        ctx->pc = 0x5158;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x513d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_513d:
    /* CALL $2804 */
    /* 19:513d */     gb_push16(ctx, 0x5140);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5140:
    /* AND $07 */
    /* 19:5140 */     gb_and8(ctx, 0x07);
    ctx->pc = 0x5142;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5142:
    /* LD E,A */
    /* 19:5142 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:5143 */     ctx->d = ctx->b;
    /* LD HL,$50b4 */
    /* 19:5144 */     ctx->hl = 0x50b4;
    /* ADD HL,DE */
    /* 19:5147 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:5148 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 19:5149 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 19:514c */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 19:514d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$50ac */
    /* 19:514e */     ctx->hl = 0x50ac;
    /* ADD HL,DE */
    /* 19:5151 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:5152 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 19:5153 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 19:5156 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 19:5157 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x5158;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
loc_5158:
    /* LDH A,($FF00+$e7) */
    /* 19:5158 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 19:515a */     gb_rra(ctx);
    /* RRA */
    /* 19:515b */     gb_rra(ctx);
    /* RRA */
    /* 19:515c */     gb_rra(ctx);
    /* NOP */
    /* 19:515d */     /* NOP */
    /* NOP */
    /* 19:515e */     /* NOP */
    /* AND $07 */
    /* 19:515f */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 19:5161 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:5162 */     ctx->d = ctx->b;
    /* LD HL,$50bc */
    /* 19:5163 */     ctx->hl = 0x50bc;
    /* ADD HL,DE */
    /* 19:5166 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$e7) */
    /* 19:5167 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND (HL) */
    /* 19:5169 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* CALL Z,$7dda */
    /* 19:516a */     if (ctx->f_z) {
        gb_push16(ctx, 0x516d);
        ctx->pc = 0x7dda;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x516d;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_516d:
    /* CALL $3b1a */
    /* 19:516d */     gb_push16(ctx, 0x5170);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5170:
    /* LD HL,$c2a0 */
    /* 19:5170 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 19:5173 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:5174 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $03 */
    /* 19:5175 */     gb_and8(ctx, 0x03);
    /* JR Z,8 */
    /* 19:5177 */     if (ctx->f_z) {
        ctx->pc = 0x5181;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5179;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5179:
    /* LD HL,$c240 */
    /* 19:5179 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 19:517c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:517d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 19:517e */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 19:517f */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 19:5180 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x5181;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5181:
    /* LD HL,$c2a0 */
    /* 19:5181 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 19:5184 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:5185 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $0c */
    /* 19:5186 */     gb_and8(ctx, 0x0c);
    /* JR Z,8 */
    /* 19:5188 */     if (ctx->f_z) {
        ctx->pc = 0x5192;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x518a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_518a:
    /* LD HL,$c250 */
    /* 19:518a */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 19:518d */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:518e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 19:518f */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 19:5190 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 19:5191 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x5192;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5192:
    /* CALL $7e2d */
    /* 19:5192 */     gb_push16(ctx, 0x5195);
    ctx->pc = 0x7e2d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5195:
    /* ADD A,$12 */
    /* 19:5195 */     gb_add8(ctx, 0x12);
    /* CP $24 */
    /* 19:5197 */     gb_cp8(ctx, 0x24);
    /* RET NC */
    /* 19:5199 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x519a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_519a:
    /* CALL $7e3d */
    /* 19:519a */     gb_push16(ctx, 0x519d);
    ctx->pc = 0x7e3d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_519d:
    /* ADD A,$10 */
    /* 19:519d */     gb_add8(ctx, 0x10);
    /* CP $20 */
    /* 19:519f */     gb_cp8(ctx, 0x20);
    /* RET NC */
    /* 19:51a1 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x51a2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_51a2:
    /* CALL $0c01 */
    /* 19:51a2 */     gb_push16(ctx, 0x51a5);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_51a5:
    /* RET NZ */
    /* 19:51a5 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x51a6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_51a6:
    /* LD (HL),$80 */
    /* 19:51a6 */     gb_write8(ctx, ctx->hl, 0x80);
    /* LD A,$8d */
    /* 19:51a8 */     ctx->a = 0x8d;
    /* JP $236a */
    /* 19:51aa */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
loc_7e09:
    /* SWAP r */
    /* 19:7e09 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 19:7e0b */     gb_and8(ctx, 0x0f);
    /* OR E */
    /* 19:7e0d */     gb_or8(ctx, ctx->e);
    /* RR r */
    /* 19:7e0e */     ctx->d = gb_rr(ctx, ctx->d);
    /* ADC A,(HL) */
    /* 19:7e10 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 19:7e11 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x7e12;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7e12:
    /* RET */
    /* 19:7e12 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:51ad */
void func_19_51ad(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4d9b: goto loc_4d9b;
        case 0x4da2: goto loc_4da2;
        case 0x4dab: goto loc_4dab;
        case 0x4dae: goto loc_4dae;
        case 0x4dc9: goto loc_4dc9;
        case 0x4dcf: goto loc_4dcf;
        case 0x4dd5: goto loc_4dd5;
        case 0x4ddb: goto loc_4ddb;
        case 0x4de0: goto loc_4de0;
        case 0x4f30: goto loc_4f30;
        case 0x4f3e: goto loc_4f3e;
        case 0x4f41: goto loc_4f41;
        case 0x4f44: goto loc_4f44;
        case 0x4f46: goto loc_4f46;
        case 0x4f4b: goto loc_4f4b;
        case 0x4f5a: goto loc_4f5a;
        case 0x4f6c: goto loc_4f6c;
        case 0x4f76: goto loc_4f76;
        case 0x4f8f: goto loc_4f8f;
        case 0x4fb1: goto loc_4fb1;
        case 0x4fba: goto loc_4fba;
        case 0x4fbf: goto loc_4fbf;
        case 0x4fc0: goto loc_4fc0;
        case 0x4fda: goto loc_4fda;
        case 0x500d: goto loc_500d;
        case 0x5019: goto loc_5019;
        case 0x501e: goto loc_501e;
        case 0x5021: goto loc_5021;
        case 0x5027: goto loc_5027;
        case 0x502d: goto loc_502d;
        case 0x5034: goto loc_5034;
        case 0x5037: goto loc_5037;
        case 0x503a: goto loc_503a;
        case 0x5040: goto loc_5040;
        case 0x5043: goto loc_5043;
        case 0x504a: goto loc_504a;
        case 0x504e: goto loc_504e;
        case 0x5052: goto loc_5052;
        case 0x5053: goto loc_5053;
        case 0x505c: goto loc_505c;
        case 0x505e: goto loc_505e;
        case 0x5064: goto loc_5064;
        case 0x5066: goto loc_5066;
        case 0x5069: goto loc_5069;
        case 0x506b: goto loc_506b;
        case 0x506c: goto loc_506c;
        case 0x5092: goto loc_5092;
        case 0x5093: goto loc_5093;
        case 0x5096: goto loc_5096;
        case 0x5097: goto loc_5097;
        case 0x509f: goto loc_509f;
        case 0x50a1: goto loc_50a1;
        case 0x50c4: goto loc_50c4;
        case 0x50c9: goto loc_50c9;
        case 0x50d2: goto loc_50d2;
        case 0x50dd: goto loc_50dd;
        case 0x50df: goto loc_50df;
        case 0x5105: goto loc_5105;
        case 0x5107: goto loc_5107;
        case 0x510b: goto loc_510b;
        case 0x512a: goto loc_512a;
        case 0x512d: goto loc_512d;
        case 0x5130: goto loc_5130;
        case 0x5136: goto loc_5136;
        case 0x5139: goto loc_5139;
        case 0x513d: goto loc_513d;
        case 0x5140: goto loc_5140;
        case 0x5142: goto loc_5142;
        case 0x5158: goto loc_5158;
        case 0x516d: goto loc_516d;
        case 0x5170: goto loc_5170;
        case 0x5179: goto loc_5179;
        case 0x5181: goto loc_5181;
        case 0x518a: goto loc_518a;
        case 0x5192: goto loc_5192;
        case 0x5195: goto loc_5195;
        case 0x519a: goto loc_519a;
        case 0x519d: goto loc_519d;
        case 0x51a2: goto loc_51a2;
        case 0x51a5: goto loc_51a5;
        case 0x51a6: goto loc_51a6;
        case 0x51ad: goto loc_51ad;
        case 0x51c3: goto loc_51c3;
        case 0x51ca: goto loc_51ca;
        case 0x51cf: goto loc_51cf;
        case 0x51d2: goto loc_51d2;
        case 0x51d9: goto loc_51d9;
        case 0x51dc: goto loc_51dc;
        case 0x51e3: goto loc_51e3;
        case 0x51e9: goto loc_51e9;
        case 0x51ec: goto loc_51ec;
        case 0x51f3: goto loc_51f3;
        case 0x51f6: goto loc_51f6;
        case 0x51fd: goto loc_51fd;
        case 0x5204: goto loc_5204;
        case 0x520b: goto loc_520b;
        case 0x5215: goto loc_5215;
        case 0x5218: goto loc_5218;
        case 0x5229: goto loc_5229;
        case 0x5234: goto loc_5234;
        case 0x5239: goto loc_5239;
        case 0x523f: goto loc_523f;
        case 0x5244: goto loc_5244;
        case 0x525f: goto loc_525f;
        case 0x5267: goto loc_5267;
        case 0x52a9: goto loc_52a9;
        case 0x52ab: goto loc_52ab;
        case 0x52b1: goto loc_52b1;
        case 0x52b4: goto loc_52b4;
        case 0x52c3: goto loc_52c3;
        case 0x52c6: goto loc_52c6;
        case 0x52c9: goto loc_52c9;
        case 0x52d6: goto loc_52d6;
        case 0x52e0: goto loc_52e0;
        case 0x52eb: goto loc_52eb;
        case 0x52f0: goto loc_52f0;
        case 0x52f6: goto loc_52f6;
        case 0x52fb: goto loc_52fb;
        case 0x5316: goto loc_5316;
        case 0x531e: goto loc_531e;
        case 0x5360: goto loc_5360;
        case 0x5363: goto loc_5363;
        case 0x7ddd: goto loc_7ddd;
        case 0x7de5: goto loc_7de5;
        case 0x7e83: goto loc_7e83;
        case 0x7e88: goto loc_7e88;
        default: break;
    }

loc_4d9b:
    /* LDH A,($FF00+$f8) */
    /* 19:4d9b */     ctx->a = gb_read8(ctx, 0xfff8);
    /* AND $20 */
    /* 19:4d9d */     gb_and8(ctx, 0x20);
    /* JP NZ,$7e83 */
    /* 19:4d9f */     if (!ctx->f_z) {
        ctx->pc = 0x7e83;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4da2;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4da2:
    /* LD HL,$c2b0 */
    /* 19:4da2 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 19:4da5 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:4da6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 19:4da7 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$4f30 */
    /* 19:4da8 */     if (!ctx->f_z) {
        ctx->pc = 0x4f30;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4dab;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4dab:
    /* LDH A,($FF00+$f0) */
    /* 19:4dab */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 19:4dad */     gb_push16(ctx, 0x4dae);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4dae:
    /* CP H */
    /* 19:4dae */     gb_cp8(ctx, ctx->h);
    /* LD C,L */
    /* 19:4daf */     ctx->c = ctx->l;
    /* NOP */
    /* 19:4db0 */     /* NOP */
    /* LD C,(HL) */
    /* 19:4db1 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* ADD HL,BC */
    /* 19:4db2 */     gb_add16(ctx, ctx->bc);
    /* LD C,(HL) */
    /* 19:4db3 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD B,E */
    /* 19:4db4 */     ctx->b = ctx->e;
    /* LD C,(HL) */
    /* 19:4db5 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD (HL),H */
    /* 19:4db6 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD C,(HL) */
    /* 19:4db7 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD H,B */
    /* 19:4db8 */     ctx->h = ctx->b;
    /* RLCA */
    /* 19:4db9 */     gb_rlca(ctx);
    /* LD H,D */
    /* 19:4dba */     ctx->h = ctx->d;
    /* RLCA */
    /* 19:4dbb */     gb_rlca(ctx);
    /* LD A,C */
    /* 19:4dbc */     ctx->a = ctx->c;
    /* LD ($d201),A */
    /* 19:4dbd */     gb_write8(ctx, 0xd201, ctx->a);
    /* LD HL,$c200 */
    /* 19:4dc0 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 19:4dc3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$50 */
    /* 19:4dc4 */     gb_write8(ctx, ctx->hl, 0x50);
    /* CALL $4e00 */
    /* 19:4dc6 */     gb_push16(ctx, 0x4dc9);
    ctx->pc = 0x4e00;
    gb_tick(ctx, 156);
    if (ctx->stopped) return;
    return;
loc_4dc9:
    /* LD A,($db49) */
    /* 19:4dc9 */     ctx->a = gb_read8(ctx, 0xdb49);
    /* AND $01 */
    /* 19:4dcc */     gb_and8(ctx, 0x01);
    /* RET Z */
    /* 19:4dce */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4dcf;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4dcf:
    /* LD A,($c166) */
    /* 19:4dcf */     ctx->a = gb_read8(ctx, 0xc166);
    /* CP $01 */
    /* 19:4dd2 */     gb_cp8(ctx, 0x01);
    /* RET NZ */
    /* 19:4dd4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4dd5;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4dd5:
    /* LD A,($db4a) */
    /* 19:4dd5 */     ctx->a = gb_read8(ctx, 0xdb4a);
    /* CP $02 */
    /* 19:4dd8 */     gb_cp8(ctx, 0x02);
    /* RET NZ */
    /* 19:4dda */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4ddb;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4ddb:
    /* LD A,$dc */
    /* 19:4ddb */     ctx->a = 0xdc;
    /* CALL $3b7d */
    /* 19:4ddd */     gb_push16(ctx, 0x4de0);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4de0:
    /* LD HL,$c200 */
    /* 19:4de0 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 19:4de3 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$94 */
    /* 19:4de4 */     gb_write8(ctx, ctx->hl, 0x94);
    /* LD HL,$c210 */
    /* 19:4de6 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 19:4de9 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$d8 */
    /* 19:4dea */     gb_write8(ctx, ctx->hl, 0xd8);
    /* LD HL,$c2b0 */
    /* 19:4dec */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 19:4def */     gb_add16(ctx, ctx->de);
    /* INC (HL) */
    /* 19:4df0 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c340 */
    /* 19:4df1 */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 19:4df4 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$c1 */
    /* 19:4df5 */     gb_write8(ctx, ctx->hl, 0xc1);
    /* LD A,$55 */
    /* 19:4df7 */     ctx->a = 0x55;
    /* LD ($d368),A */
    /* 19:4df9 */     gb_write8(ctx, 0xd368, ctx->a);
    /* JP $3b09 */
    /* 19:4dfc */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_4f30:
    /* LDH A,($FF00+$e7) */
    /* 19:4f30 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RLA */
    /* 19:4f32 */     gb_rla(ctx);
    /* RLA */
    /* 19:4f33 */     gb_rla(ctx);
    /* AND $10 */
    /* 19:4f34 */     gb_and8(ctx, 0x10);
    /* LDH ($FF00+$ed),A */
    /* 19:4f36 */     gb_write8(ctx, 0xffed, ctx->a);
    /* LD DE,$4eaa */
    /* 19:4f38 */     ctx->de = 0x4eaa;
    /* CALL $3c6e */
    /* 19:4f3b */     gb_push16(ctx, 0x4f3e);
    ctx->pc = 0x3c6e;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_4f3e:
    /* CALL $7d5f */
    /* 19:4f3e */     gb_push16(ctx, 0x4f41);
    ctx->pc = 0x7d5f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4f41:
    /* CALL $0c01 */
    /* 19:4f41 */     gb_push16(ctx, 0x4f44);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4f44:
    /* JR Z,20 */
    /* 19:4f44 */     if (ctx->f_z) {
        ctx->pc = 0x4f5a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4f46;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4f46:
    /* CP $01 */
    /* 19:4f46 */     gb_cp8(ctx, 0x01);
    /* JP Z,$7e83 */
    /* 19:4f48 */     if (ctx->f_z) {
        ctx->pc = 0x7e83;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4f4b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4f4b:
    /* RRA */
    /* 19:4f4b */     gb_rra(ctx);
    /* RRA */
    /* 19:4f4c */     gb_rra(ctx);
    /* RRA */
    /* 19:4f4d */     gb_rra(ctx);
    /* AND $03 */
    /* 19:4f4e */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 19:4f50 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:4f51 */     ctx->d = ctx->b;
    /* LD HL,$4eb0 */
    /* 19:4f52 */     ctx->hl = 0x4eb0;
    /* ADD HL,DE */
    /* 19:4f55 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:4f56 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JP $3b03 */
    /* 19:4f57 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_4f5a:
    /* LD A,$02 */
    /* 19:4f5a */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 19:4f5c */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 19:4f5e */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD HL,$c3d0 */
    /* 19:4f61 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 19:4f64 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:4f65 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 19:4f66 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 19:4f67 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* AND $07 */
    /* 19:4f68 */     gb_and8(ctx, 0x07);
    /* JR NZ,35 */
    /* 19:4f6a */     if (!ctx->f_z) {
        ctx->pc = 0x4f8f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4f6c;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_4f6c:
    /* LD HL,$c2c0 */
    /* 19:4f6c */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 19:4f6f */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 19:4f70 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 19:4f71 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $49 */
    /* 19:4f72 */     gb_cp8(ctx, 0x49);
    /* JR NZ,25 */
    /* 19:4f74 */     if (!ctx->f_z) {
        ctx->pc = 0x4f8f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4f76;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4f76:
    /* LD A,($d201) */
    /* 19:4f76 */     ctx->a = gb_read8(ctx, 0xd201);
    /* LD E,A */
    /* 19:4f79 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:4f7a */     ctx->d = ctx->b;
    /* LD HL,$c290 */
    /* 19:4f7b */     ctx->hl = 0xc290;
    /* ADD HL,DE */
    /* 19:4f7e */     gb_add16(ctx, ctx->de);
    /* INC (HL) */
    /* 19:4f7f */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c420 */
    /* 19:4f80 */     ctx->hl = 0xc420;
    /* ADD HL,DE */
    /* 19:4f83 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$40 */
    /* 19:4f84 */     gb_write8(ctx, ctx->hl, 0x40);
    /* LD HL,$c2e0 */
    /* 19:4f86 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 19:4f89 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$80 */
    /* 19:4f8a */     gb_write8(ctx, ctx->hl, 0x80);
    /* JP $7e83 */
    /* 19:4f8c */     gb_tick(ctx, 16);
    ctx->pc = 0x7e83; return;
loc_4f8f:
    /* LD HL,$c2c0 */
    /* 19:4f8f */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 19:4f92 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 19:4f93 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 19:4f94 */     ctx->d = ctx->b;
    /* LD HL,$4eb4 */
    /* 19:4f95 */     ctx->hl = 0x4eb4;
    /* ADD HL,DE */
    /* 19:4f98 */     gb_add16(ctx, ctx->de);
    /* LD E,(HL) */
    /* 19:4f99 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD HL,$4f20 */
    /* 19:4f9a */     ctx->hl = 0x4f20;
    /* ADD HL,DE */
    /* 19:4f9d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:4f9e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 19:4f9f */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 19:4fa2 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 19:4fa3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$4f1c */
    /* 19:4fa4 */     ctx->hl = 0x4f1c;
    /* ADD HL,DE */
    /* 19:4fa7 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:4fa8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 19:4fa9 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 19:4fac */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 19:4fad */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $7dda */
    /* 19:4fae */     gb_push16(ctx, 0x4fb1);
    ctx->pc = 0x7dda;
    gb_tick(ctx, 196);
    if (ctx->stopped) return;
    return;
loc_4fb1:
    /* LD HL,$c3d0 */
    /* 19:4fb1 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 19:4fb4 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:4fb5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $07 */
    /* 19:4fb6 */     gb_and8(ctx, 0x07);
    /* JR NZ,32 */
    /* 19:4fb8 */     if (!ctx->f_z) {
        ctx->pc = 0x4fda;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4fba;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4fba:
    /* LD A,$dc */
    /* 19:4fba */     ctx->a = 0xdc;
    /* CALL $3b7d */
    /* 19:4fbc */     gb_push16(ctx, 0x4fbf);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4fbf:
    /* RET C */
    /* 19:4fbf */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x4fc0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4fc0:
    /* LDH A,($FF00+$d7) */
    /* 19:4fc0 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c200 */
    /* 19:4fc2 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 19:4fc5 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 19:4fc6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 19:4fc7 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 19:4fc9 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 19:4fcc */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 19:4fcd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2b0 */
    /* 19:4fce */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 19:4fd1 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 19:4fd2 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c2e0 */
    /* 19:4fd4 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 19:4fd7 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$1f */
    /* 19:4fd8 */     gb_write8(ctx, ctx->hl, 0x1f);
    ctx->pc = 0x4fda;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
loc_4fda:
    /* RET */
    /* 19:4fda */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_500d:
    /* LD HL,$c340 */
    /* 19:500d */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 19:5010 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$d2 */
    /* 19:5011 */     gb_write8(ctx, ctx->hl, 0xd2);
    /* LD DE,$4fdb */
    /* 19:5013 */     ctx->de = 0x4fdb;
    /* CALL $3bb7 */
    /* 19:5016 */     gb_push16(ctx, 0x5019);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_5019:
    /* LD HL,$c2d0 */
    /* 19:5019 */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 19:501c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:501d */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x501e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_501e:
    /* AND A */
    /* 19:501e */     gb_and8(ctx, ctx->a);
    /* JR NZ,6 */
    /* 19:501f */     if (!ctx->f_z) {
        ctx->pc = 0x5027;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5021;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5021:
    /* INC (HL) */
    /* 19:5021 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,$57 */
    /* 19:5022 */     ctx->a = 0x57;
    /* LD ($d368),A */
    /* 19:5024 */     gb_write8(ctx, 0xd368, ctx->a);
    ctx->pc = 0x5027;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5027:
    /* LD A,($db7b) */
    /* 19:5027 */     ctx->a = gb_read8(ctx, 0xdb7b);
    /* AND A */
    /* 19:502a */     gb_and8(ctx, ctx->a);
    /* JR NZ,7 */
    /* 19:502b */     if (!ctx->f_z) {
        ctx->pc = 0x5034;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x502d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_502d:
    /* LD A,($db6b) */
    /* 19:502d */     ctx->a = gb_read8(ctx, 0xdb6b);
    /* AND A */
    /* 19:5030 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$50c4 */
    /* 19:5031 */     if (!ctx->f_z) {
        ctx->pc = 0x50c4;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5034;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5034:
    /* CALL $7d5f */
    /* 19:5034 */     gb_push16(ctx, 0x5037);
    ctx->pc = 0x7d5f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5037:
    /* CALL $7cc4 */
    /* 19:5037 */     gb_push16(ctx, 0x503a);
    ctx->pc = 0x7cc4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_503a:
    /* LDH A,($FF00+$e7) */
    /* 19:503a */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $7f */
    /* 19:503c */     gb_and8(ctx, 0x7f);
    /* JR NZ,10 */
    /* 19:503e */     if (!ctx->f_z) {
        ctx->pc = 0x504a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5040;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5040:
    /* CALL $2804 */
    /* 19:5040 */     gb_push16(ctx, 0x5043);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5043:
    /* AND $02 */
    /* 19:5043 */     gb_and8(ctx, 0x02);
    /* LD HL,$c380 */
    /* 19:5045 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 19:5048 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 19:5049 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x504a;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_504a:
    /* LDH A,($FF00+$e7) */
    /* 19:504a */     ctx->a = gb_read8(ctx, 0xffe7);
    /* LD E,$00 */
    /* 19:504c */     ctx->e = 0x00;
    ctx->pc = 0x504e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_504e:
    /* AND $30 */
    /* 19:504e */     gb_and8(ctx, 0x30);
    /* JR Z,1 */
    /* 19:5050 */     if (ctx->f_z) {
        ctx->pc = 0x5053;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5052;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5052:
    /* INC E */
    /* 19:5052 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x5053;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5053:
    /* LD HL,$c380 */
    /* 19:5053 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 19:5056 */     gb_add16(ctx, ctx->bc);
    /* LD A,E */
    /* 19:5057 */     ctx->a = ctx->e;
    /* ADD A,(HL) */
    /* 19:5058 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* CALL $3b03 */
    /* 19:5059 */     gb_push16(ctx, 0x505c);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_505c:
    /* LDH A,($FF00+$e7) */
    /* 19:505c */     ctx->a = gb_read8(ctx, 0xffe7);
    ctx->pc = 0x505e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_505e:
    /* AND $3f */
    /* 19:505e */     gb_and8(ctx, 0x3f);
    /* CP $0f */
    /* 19:5060 */     gb_cp8(ctx, 0x0f);
    /* JR NZ,47 */
    /* 19:5062 */     if (!ctx->f_z) {
        ctx->pc = 0x5093;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5064;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5064:
    /* LD A,$08 */
    /* 19:5064 */     ctx->a = 0x08;
    ctx->pc = 0x5066;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5066:
    /* CALL $3b7d */
    /* 19:5066 */     gb_push16(ctx, 0x5069);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5069:
    /* JR C,39 */
    /* 19:5069 */     if (ctx->f_c) {
        ctx->pc = 0x5092;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x506b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_506b:
    /* PUSH BC */
    /* 19:506b */     gb_push16(ctx, ctx->bc);
    ctx->pc = 0x506c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_506c:
    /* LD HL,$c380 */
    /* 19:506c */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 19:506f */     gb_add16(ctx, ctx->bc);
    /* LD C,(HL) */
    /* 19:5070 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* SRL r */
    /* 19:5071 */     ctx->c = gb_srl(ctx, ctx->c);
    /* LD HL,$500b */
    /* 19:5073 */     ctx->hl = 0x500b;
    /* ADD HL,BC */
    /* 19:5076 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$d7) */
    /* 19:5077 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* ADD A,(HL) */
    /* 19:5079 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c200 */
    /* 19:507a */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 19:507d */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 19:507e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 19:507f */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 19:5081 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 19:5084 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 19:5085 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2e0 */
    /* 19:5086 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 19:5089 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$17 */
    /* 19:508a */     gb_write8(ctx, ctx->hl, 0x17);
    /* LD HL,$c440 */
    /* 19:508c */     ctx->hl = 0xc440;
    /* ADD HL,DE */
    /* 19:508f */     gb_add16(ctx, ctx->de);
    /* INC (HL) */
    /* 19:5090 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* POP BC */
    /* 19:5091 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x5092;
    gb_tick(ctx, 220);
    if (ctx->stopped) return;
loc_5092:
    /* RET */
    /* 19:5092 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_5093:
    /* CALL $7d12 */
    /* 19:5093 */     gb_push16(ctx, 0x5096);
    ctx->pc = 0x7d12;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5096:
    /* RET NC */
    /* 19:5096 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5097;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5097:
    /* LD A,($db7b) */
    /* 19:5097 */     ctx->a = gb_read8(ctx, 0xdb7b);
    /* AND A */
    /* 19:509a */     gb_and8(ctx, ctx->a);
    /* LD A,$8b */
    /* 19:509b */     ctx->a = 0x8b;
    /* JR Z,2 */
    /* 19:509d */     if (ctx->f_z) {
        ctx->pc = 0x50a1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x509f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_509f:
    /* LD A,$8c */
    /* 19:509f */     ctx->a = 0x8c;
    ctx->pc = 0x50a1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_50a1:
    /* JP $236a */
    /* 19:50a1 */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
loc_50c4:
    /* LDH A,($FF00+$f0) */
    /* 19:50c4 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* AND A */
    /* 19:50c6 */     gb_and8(ctx, ctx->a);
    /* JR NZ,9 */
    /* 19:50c7 */     if (!ctx->f_z) {
        ctx->pc = 0x50d2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x50c9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_50c9:
    /* LD HL,$c210 */
    /* 19:50c9 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 19:50cc */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$50 */
    /* 19:50cd */     gb_write8(ctx, ctx->hl, 0x50);
    /* CALL $3b09 */
    /* 19:50cf */     gb_push16(ctx, 0x50d2);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_50d2:
    /* LD E,$00 */
    /* 19:50d2 */     ctx->e = 0x00;
    /* LD HL,$c240 */
    /* 19:50d4 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 19:50d7 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:50d8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 19:50d9 */     gb_and8(ctx, 0x80);
    /* JR NZ,2 */
    /* 19:50db */     if (!ctx->f_z) {
        ctx->pc = 0x50df;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x50dd;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_50dd:
    /* LD E,$02 */
    /* 19:50dd */     ctx->e = 0x02;
    ctx->pc = 0x50df;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_50df:
    /* LD HL,$c380 */
    /* 19:50df */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 19:50e2 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 19:50e3 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LDH A,($FF00+$e7) */
    /* 19:50e4 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 19:50e6 */     gb_rra(ctx);
    /* RRA */
    /* 19:50e7 */     gb_rra(ctx);
    /* RRA */
    /* 19:50e8 */     gb_rra(ctx);
    /* AND $07 */
    /* 19:50e9 */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 19:50eb */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:50ec */     ctx->d = ctx->b;
    /* LD HL,$50a4 */
    /* 19:50ed */     ctx->hl = 0x50a4;
    /* ADD HL,DE */
    /* 19:50f0 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:50f1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $03 */
    /* 19:50f2 */     gb_sub8(ctx, 0x03);
    /* LD HL,$c310 */
    /* 19:50f4 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 19:50f7 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 19:50f8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c380 */
    /* 19:50f9 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 19:50fc */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$e7) */
    /* 19:50fd */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $20 */
    /* 19:50ff */     gb_and8(ctx, 0x20);
    /* LD A,$04 */
    /* 19:5101 */     ctx->a = 0x04;
    /* JR NZ,2 */
    /* 19:5103 */     if (!ctx->f_z) {
        ctx->pc = 0x5107;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5105;
    gb_tick(ctx, 188);
    if (ctx->stopped) return;
loc_5105:
    /* LD A,$05 */
    /* 19:5105 */     ctx->a = 0x05;
    ctx->pc = 0x5107;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5107:
    /* ADD A,(HL) */
    /* 19:5107 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* CALL $3b03 */
    /* 19:5108 */     gb_push16(ctx, 0x510b);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_510b:
    /* LDH A,($FF00+$ec) */
    /* 19:510b */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB $10 */
    /* 19:510d */     gb_sub8(ctx, 0x10);
    /* LDH ($FF00+$ec),A */
    /* 19:510f */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD HL,$c380 */
    /* 19:5111 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 19:5114 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$e7) */
    /* 19:5115 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 19:5117 */     gb_rra(ctx);
    /* RRA */
    /* 19:5118 */     gb_rra(ctx);
    /* AND $01 */
    /* 19:5119 */     gb_and8(ctx, 0x01);
    /* ADD A,(HL) */
    /* 19:511b */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$f1),A */
    /* 19:511c */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD HL,$c340 */
    /* 19:511e */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 19:5121 */     gb_add16(ctx, ctx->bc);
    /* RES n,(HL) */
    /* 19:5122 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 4));
    /* LD DE,$4ffb */
    /* 19:5124 */     ctx->de = 0x4ffb;
    /* CALL $3bb7 */
    /* 19:5127 */     gb_push16(ctx, 0x512a);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 172);
    if (ctx->stopped) return;
    return;
loc_512a:
    /* CALL $3d81 */
    /* 19:512a */     gb_push16(ctx, 0x512d);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_512d:
    /* CALL $7d5f */
    /* 19:512d */     gb_push16(ctx, 0x5130);
    ctx->pc = 0x7d5f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5130:
    /* LDH A,($FF00+$e7) */
    /* 19:5130 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $3f */
    /* 19:5132 */     gb_and8(ctx, 0x3f);
    /* JR NZ,34 */
    /* 19:5134 */     if (!ctx->f_z) {
        ctx->pc = 0x5158;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5136;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5136:
    /* CALL $2804 */
    /* 19:5136 */     gb_push16(ctx, 0x5139);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5139:
    /* AND $01 */
    /* 19:5139 */     gb_and8(ctx, 0x01);
    /* JR NZ,27 */
    /* 19:513b */     if (!ctx->f_z) {
        ctx->pc = 0x5158;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x513d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_513d:
    /* CALL $2804 */
    /* 19:513d */     gb_push16(ctx, 0x5140);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5140:
    /* AND $07 */
    /* 19:5140 */     gb_and8(ctx, 0x07);
    ctx->pc = 0x5142;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5142:
    /* LD E,A */
    /* 19:5142 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:5143 */     ctx->d = ctx->b;
    /* LD HL,$50b4 */
    /* 19:5144 */     ctx->hl = 0x50b4;
    /* ADD HL,DE */
    /* 19:5147 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:5148 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 19:5149 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 19:514c */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 19:514d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$50ac */
    /* 19:514e */     ctx->hl = 0x50ac;
    /* ADD HL,DE */
    /* 19:5151 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:5152 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 19:5153 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 19:5156 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 19:5157 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x5158;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
loc_5158:
    /* LDH A,($FF00+$e7) */
    /* 19:5158 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 19:515a */     gb_rra(ctx);
    /* RRA */
    /* 19:515b */     gb_rra(ctx);
    /* RRA */
    /* 19:515c */     gb_rra(ctx);
    /* NOP */
    /* 19:515d */     /* NOP */
    /* NOP */
    /* 19:515e */     /* NOP */
    /* AND $07 */
    /* 19:515f */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 19:5161 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:5162 */     ctx->d = ctx->b;
    /* LD HL,$50bc */
    /* 19:5163 */     ctx->hl = 0x50bc;
    /* ADD HL,DE */
    /* 19:5166 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$e7) */
    /* 19:5167 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND (HL) */
    /* 19:5169 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* CALL Z,$7dda */
    /* 19:516a */     if (ctx->f_z) {
        gb_push16(ctx, 0x516d);
        ctx->pc = 0x7dda;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x516d;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_516d:
    /* CALL $3b1a */
    /* 19:516d */     gb_push16(ctx, 0x5170);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5170:
    /* LD HL,$c2a0 */
    /* 19:5170 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 19:5173 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:5174 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $03 */
    /* 19:5175 */     gb_and8(ctx, 0x03);
    /* JR Z,8 */
    /* 19:5177 */     if (ctx->f_z) {
        ctx->pc = 0x5181;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5179;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5179:
    /* LD HL,$c240 */
    /* 19:5179 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 19:517c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:517d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 19:517e */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 19:517f */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 19:5180 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x5181;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5181:
    /* LD HL,$c2a0 */
    /* 19:5181 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 19:5184 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:5185 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $0c */
    /* 19:5186 */     gb_and8(ctx, 0x0c);
    /* JR Z,8 */
    /* 19:5188 */     if (ctx->f_z) {
        ctx->pc = 0x5192;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x518a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_518a:
    /* LD HL,$c250 */
    /* 19:518a */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 19:518d */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:518e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 19:518f */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 19:5190 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 19:5191 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x5192;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5192:
    /* CALL $7e2d */
    /* 19:5192 */     gb_push16(ctx, 0x5195);
    ctx->pc = 0x7e2d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5195:
    /* ADD A,$12 */
    /* 19:5195 */     gb_add8(ctx, 0x12);
    /* CP $24 */
    /* 19:5197 */     gb_cp8(ctx, 0x24);
    /* RET NC */
    /* 19:5199 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x519a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_519a:
    /* CALL $7e3d */
    /* 19:519a */     gb_push16(ctx, 0x519d);
    ctx->pc = 0x7e3d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_519d:
    /* ADD A,$10 */
    /* 19:519d */     gb_add8(ctx, 0x10);
    /* CP $20 */
    /* 19:519f */     gb_cp8(ctx, 0x20);
    /* RET NC */
    /* 19:51a1 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x51a2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_51a2:
    /* CALL $0c01 */
    /* 19:51a2 */     gb_push16(ctx, 0x51a5);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_51a5:
    /* RET NZ */
    /* 19:51a5 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x51a6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_51a6:
    /* LD (HL),$80 */
    /* 19:51a6 */     gb_write8(ctx, ctx->hl, 0x80);
    /* LD A,$8d */
    /* 19:51a8 */     ctx->a = 0x8d;
    /* JP $236a */
    /* 19:51aa */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
loc_51ad:
    /* LDH A,($FF00+$00) */
    /* 19:51ad */     ctx->a = gb_read8(ctx, 0xff00);
    /* LD A,B */
    /* 19:51af */     ctx->a = ctx->b;
    /* RLCA */
    /* 19:51b0 */     gb_rlca(ctx);
    /* LDH A,($FF00+$08) */
    /* 19:51b1 */     ctx->a = gb_read8(ctx, 0xff08);
    /* LD A,D */
    /* 19:51b3 */     ctx->a = ctx->d;
    /* RLCA */
    /* 19:51b4 */     gb_rlca(ctx);
    /* NOP */
    /* 19:51b5 */     /* NOP */
    /* NOP */
    /* 19:51b6 */     /* NOP */
    /* LD A,H */
    /* 19:51b7 */     ctx->a = ctx->h;
    /* RLCA */
    /* 19:51b8 */     gb_rlca(ctx);
    /* NOP */
    /* 19:51b9 */     /* NOP */
    /* LD ($077e),SP */
    /* 19:51ba */     gb_write16(ctx, 0x077e, ctx->sp);
    /* LD A,($dba5) */
    /* 19:51bd */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 19:51c0 */     gb_and8(ctx, ctx->a);
    /* JR Z,15 */
    /* 19:51c1 */     if (ctx->f_z) {
        ctx->pc = 0x51d2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x51c3;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_51c3:
    /* LDH A,($FF00+$f6) */
    /* 19:51c3 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $e4 */
    /* 19:51c5 */     gb_cp8(ctx, 0xe4);
    /* JP Z,$4d9b */
    /* 19:51c7 */     if (ctx->f_z) {
        ctx->pc = 0x4d9b;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x51ca;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_51ca:
    /* CP $f4 */
    /* 19:51ca */     gb_cp8(ctx, 0xf4);
    /* JP Z,$4d9b */
    /* 19:51cc */     if (ctx->f_z) {
        ctx->pc = 0x4d9b;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x51cf;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_51cf:
    /* JP $500d */
    /* 19:51cf */     gb_tick(ctx, 16);
    ctx->pc = 0x500d; return;
loc_51d2:
    /* LDH A,($FF00+$f8) */
    /* 19:51d2 */     ctx->a = gb_read8(ctx, 0xfff8);
    /* AND $20 */
    /* 19:51d4 */     gb_and8(ctx, 0x20);
    /* JP NZ,$7e83 */
    /* 19:51d6 */     if (!ctx->f_z) {
        ctx->pc = 0x7e83;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x51d9;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_51d9:
    /* LDH A,($FF00+$f0) */
    /* 19:51d9 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 19:51db */     gb_push16(ctx, 0x51dc);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51dc:
    /* LDH ($FF00+$51),A */
    /* 19:51dc */     gb_write8(ctx, 0xff51, ctx->a);
    /* OR C */
    /* 19:51de */     gb_or8(ctx, ctx->c);
    /* LD D,D */
    /* 19:51df */     ctx->d = ctx->d;
    /* CALL $7d5f */
    /* 19:51e0 */     gb_push16(ctx, 0x51e3);
    ctx->pc = 0x7d5f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_51e3:
    /* LD A,($db43) */
    /* 19:51e3 */     ctx->a = gb_read8(ctx, 0xdb43);
    /* CP $02 */
    /* 19:51e6 */     gb_cp8(ctx, 0x02);
    /* RET C */
    /* 19:51e8 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x51e9;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_51e9:
    /* CALL $7e2d */
    /* 19:51e9 */     gb_push16(ctx, 0x51ec);
    ctx->pc = 0x7e2d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_51ec:
    /* ADD A,$08 */
    /* 19:51ec */     gb_add8(ctx, 0x08);
    /* CP $10 */
    /* 19:51ee */     gb_cp8(ctx, 0x10);
    /* JP NC,$52ab */
    /* 19:51f0 */     if (!ctx->f_c) {
        ctx->pc = 0x52ab;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x51f3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_51f3:
    /* CALL $7e3d */
    /* 19:51f3 */     gb_push16(ctx, 0x51f6);
    ctx->pc = 0x7e3d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_51f6:
    /* ADD A,$10 */
    /* 19:51f6 */     gb_add8(ctx, 0x10);
    /* CP $20 */
    /* 19:51f8 */     gb_cp8(ctx, 0x20);
    /* JP NC,$52ab */
    /* 19:51fa */     if (!ctx->f_c) {
        ctx->pc = 0x52ab;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x51fd;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_51fd:
    /* LD A,($c133) */
    /* 19:51fd */     ctx->a = gb_read8(ctx, 0xc133);
    /* AND A */
    /* 19:5200 */     gb_and8(ctx, ctx->a);
    /* JP Z,$52ab */
    /* 19:5201 */     if (ctx->f_z) {
        ctx->pc = 0x52ab;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5204;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5204:
    /* LDH A,($FF00+$9e) */
    /* 19:5204 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* CP $02 */
    /* 19:5206 */     gb_cp8(ctx, 0x02);
    /* JP NZ,$52ab */
    /* 19:5208 */     if (!ctx->f_z) {
        ctx->pc = 0x52ab;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x520b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_520b:
    /* LD HL,$c3d0 */
    /* 19:520b */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 19:520e */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:520f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 19:5210 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 19:5211 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CP $18 */
    /* 19:5212 */     gb_cp8(ctx, 0x18);
    /* RET NZ */
    /* 19:5214 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5215;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_5215:
    /* CALL $0c01 */
    /* 19:5215 */     gb_push16(ctx, 0x5218);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5218:
    /* LD (HL),$40 */
    /* 19:5218 */     gb_write8(ctx, ctx->hl, 0x40);
    /* LD HL,$d746 */
    /* 19:521a */     ctx->hl = 0xd746;
    /* LD (HL),$0c */
    /* 19:521d */     gb_write8(ctx, ctx->hl, 0x0c);
    /* LD HL,$d756 */
    /* 19:521f */     ctx->hl = 0xd756;
    /* LD (HL),$c6 */
    /* 19:5222 */     gb_write8(ctx, ctx->hl, 0xc6);
    /* LD A,$99 */
    /* 19:5224 */     ctx->a = 0x99;
    /* CALL $0b2b */
    /* 19:5226 */     gb_push16(ctx, 0x5229);
    ctx->pc = 0xb2b;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    return;
loc_5229:
    /* LD A,$50 */
    /* 19:5229 */     ctx->a = 0x50;
    /* LDH ($FF00+$ce),A */
    /* 19:522b */     gb_write8(ctx, 0xffce, ctx->a);
    /* LD A,$30 */
    /* 19:522d */     ctx->a = 0x30;
    /* LDH ($FF00+$cd),A */
    /* 19:522f */     gb_write8(ctx, 0xffcd, ctx->a);
    /* CALL $287e */
    /* 19:5231 */     gb_push16(ctx, 0x5234);
    ctx->pc = 0x287e;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_5234:
    /* LDH A,($FF00+$fe) */
    /* 19:5234 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 19:5236 */     gb_and8(ctx, ctx->a);
    /* JR Z,46 */
    /* 19:5237 */     if (ctx->f_z) {
        ctx->pc = 0x5267;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5239;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5239:
    /* PUSH BC */
    /* 19:5239 */     gb_push16(ctx, ctx->bc);
    /* LD A,$0c */
    /* 19:523a */     ctx->a = 0x0c;
    /* LD ($ddd8),A */
    /* 19:523c */     gb_write8(ctx, 0xddd8, ctx->a);
    ctx->pc = 0x523f;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_523f:
    /* LD A,$19 */
    /* 19:523f */     ctx->a = 0x19;
    /* CALL $0918 */
    /* 19:5241 */     gb_push16(ctx, 0x5244);
    ctx->pc = 0x918;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5244:
    /* LDH A,($FF00+$cf) */
    /* 19:5244 */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD H,A */
    /* 19:5246 */     ctx->h = ctx->a;
    /* LDH A,($FF00+$d0) */
    /* 19:5247 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* LD L,A */
    /* 19:5249 */     ctx->l = ctx->a;
    /* PUSH HL */
    /* 19:524a */     gb_push16(ctx, ctx->hl);
    /* LD DE,$0040 */
    /* 19:524b */     ctx->de = 0x0040;
    /* ADD HL,DE */
    /* 19:524e */     gb_add16(ctx, ctx->de);
    /* LD A,H */
    /* 19:524f */     ctx->a = ctx->h;
    /* LDH ($FF00+$cf),A */
    /* 19:5250 */     gb_write8(ctx, 0xffcf, ctx->a);
    /* LD A,L */
    /* 19:5252 */     ctx->a = ctx->l;
    /* LDH ($FF00+$d0),A */
    /* 19:5253 */     gb_write8(ctx, 0xffd0, ctx->a);
    /* LD A,$c6 */
    /* 19:5255 */     ctx->a = 0xc6;
    /* LD ($ddd8),A */
    /* 19:5257 */     gb_write8(ctx, 0xddd8, ctx->a);
    /* LD A,$19 */
    /* 19:525a */     ctx->a = 0x19;
    /* CALL $0918 */
    /* 19:525c */     gb_push16(ctx, 0x525f);
    ctx->pc = 0x918;
    gb_tick(ctx, 156);
    if (ctx->stopped) return;
    return;
loc_525f:
    /* POP HL */
    /* 19:525f */     ctx->hl = gb_pop16(ctx);
    /* LD A,H */
    /* 19:5260 */     ctx->a = ctx->h;
    /* LDH ($FF00+$cf),A */
    /* 19:5261 */     gb_write8(ctx, 0xffcf, ctx->a);
    /* LD A,L */
    /* 19:5263 */     ctx->a = ctx->l;
    /* LDH ($FF00+$d0),A */
    /* 19:5264 */     gb_write8(ctx, 0xffd0, ctx->a);
    /* POP BC */
    /* 19:5266 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x5267;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_5267:
    /* LD HL,$d601 */
    /* 19:5267 */     ctx->hl = 0xd601;
    /* LD A,($d600) */
    /* 19:526a */     ctx->a = gb_read8(ctx, 0xd600);
    /* LD E,A */
    /* 19:526d */     ctx->e = ctx->a;
    /* ADD A,$0e */
    /* 19:526e */     gb_add8(ctx, 0x0e);
    /* LD ($d600),A */
    /* 19:5270 */     gb_write8(ctx, 0xd600, ctx->a);
    /* LD D,$00 */
    /* 19:5273 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 19:5275 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$cf) */
    /* 19:5276 */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 19:5278 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:5278 */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 19:5279 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* LD (HL+),A */
    /* 19:527b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:527b */     ctx->hl++;
    /* LD A,$83 */
    /* 19:527c */     ctx->a = 0x83;
    /* LD (HL+),A */
    /* 19:527e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:527e */     ctx->hl++;
    /* LD A,$0f */
    /* 19:527f */     ctx->a = 0x0f;
    /* LD (HL+),A */
    /* 19:5281 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:5281 */     ctx->hl++;
    /* LD A,$0f */
    /* 19:5282 */     ctx->a = 0x0f;
    /* LD (HL+),A */
    /* 19:5284 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:5284 */     ctx->hl++;
    /* LD A,$68 */
    /* 19:5285 */     ctx->a = 0x68;
    /* LD (HL+),A */
    /* 19:5287 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:5287 */     ctx->hl++;
    /* LD A,$77 */
    /* 19:5288 */     ctx->a = 0x77;
    /* LD (HL+),A */
    /* 19:528a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:528a */     ctx->hl++;
    /* LDH A,($FF00+$cf) */
    /* 19:528b */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 19:528d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:528d */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 19:528e */     ctx->a = gb_read8(ctx, 0xffd0);
    /* INC A */
    /* 19:5290 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 19:5291 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:5291 */     ctx->hl++;
    /* LD A,$83 */
    /* 19:5292 */     ctx->a = 0x83;
    /* LD (HL+),A */
    /* 19:5294 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:5294 */     ctx->hl++;
    /* LD A,$0f */
    /* 19:5295 */     ctx->a = 0x0f;
    /* LD (HL+),A */
    /* 19:5297 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:5297 */     ctx->hl++;
    /* LD A,$0f */
    /* 19:5298 */     ctx->a = 0x0f;
    /* LD (HL+),A */
    /* 19:529a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:529a */     ctx->hl++;
    /* LD A,$69 */
    /* 19:529b */     ctx->a = 0x69;
    /* LD (HL+),A */
    /* 19:529d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:529d */     ctx->hl++;
    /* LD A,$4b */
    /* 19:529e */     ctx->a = 0x4b;
    /* LD (HL+),A */
    /* 19:52a0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:52a0 */     ctx->hl++;
    /* LD (HL),B */
    /* 19:52a1 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,$11 */
    /* 19:52a2 */     ctx->a = 0x11;
    /* LDH ($FF00+$f4),A */
    /* 19:52a4 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* CALL $3b09 */
    /* 19:52a6 */     gb_push16(ctx, 0x52a9);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 368);
    if (ctx->stopped) return;
    return;
loc_52a9:
    /* JR 6 */
    /* 19:52a9 */     gb_tick(ctx, 12);
    ctx->pc = 0x52b1; return;
loc_52ab:
    /* LD HL,$c3d0 */
    /* 19:52ab */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 19:52ae */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 19:52af */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 19:52b0 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
loc_52b1:
    /* CALL $7d5f */
    /* 19:52b1 */     gb_push16(ctx, 0x52b4);
    ctx->pc = 0x7d5f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_52b4:
    /* LD A,$02 */
    /* 19:52b4 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 19:52b6 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 19:52b8 */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD HL,$51ad */
    /* 19:52bb */     ctx->hl = 0x51ad;
    /* LD C,$04 */
    /* 19:52be */     ctx->c = 0x04;
    /* CALL $3cdd */
    /* 19:52c0 */     gb_push16(ctx, 0x52c3);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_52c3:
    /* CALL $0c01 */
    /* 19:52c3 */     gb_push16(ctx, 0x52c6);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_52c6:
    /* JP NZ,$5363 */
    /* 19:52c6 */     if (!ctx->f_z) {
        ctx->pc = 0x5363;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x52c9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_52c9:
    /* LD ($c167),A */
    /* 19:52c9 */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD HL,$d736 */
    /* 19:52cc */     ctx->hl = 0xd736;
    /* LD (HL),$91 */
    /* 19:52cf */     gb_write8(ctx, ctx->hl, 0x91);
    /* LD A,$99 */
    /* 19:52d1 */     ctx->a = 0x99;
    /* CALL $0b2b */
    /* 19:52d3 */     gb_push16(ctx, 0x52d6);
    ctx->pc = 0xb2b;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_52d6:
    /* LD HL,$d746 */
    /* 19:52d6 */     ctx->hl = 0xd746;
    /* LD (HL),$5e */
    /* 19:52d9 */     gb_write8(ctx, ctx->hl, 0x5e);
    /* LD A,$99 */
    /* 19:52db */     ctx->a = 0x99;
    /* CALL $0b2b */
    /* 19:52dd */     gb_push16(ctx, 0x52e0);
    ctx->pc = 0xb2b;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_52e0:
    /* LD A,$50 */
    /* 19:52e0 */     ctx->a = 0x50;
    /* LDH ($FF00+$ce),A */
    /* 19:52e2 */     gb_write8(ctx, 0xffce, ctx->a);
    /* LD A,$20 */
    /* 19:52e4 */     ctx->a = 0x20;
    /* LDH ($FF00+$cd),A */
    /* 19:52e6 */     gb_write8(ctx, 0xffcd, ctx->a);
    /* CALL $287e */
    /* 19:52e8 */     gb_push16(ctx, 0x52eb);
    ctx->pc = 0x287e;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_52eb:
    /* LDH A,($FF00+$fe) */
    /* 19:52eb */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 19:52ed */     gb_and8(ctx, ctx->a);
    /* JR Z,46 */
    /* 19:52ee */     if (ctx->f_z) {
        ctx->pc = 0x531e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x52f0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_52f0:
    /* PUSH BC */
    /* 19:52f0 */     gb_push16(ctx, ctx->bc);
    /* LD A,$91 */
    /* 19:52f1 */     ctx->a = 0x91;
    /* LD ($ddd8),A */
    /* 19:52f3 */     gb_write8(ctx, 0xddd8, ctx->a);
    ctx->pc = 0x52f6;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_52f6:
    /* LD A,$19 */
    /* 19:52f6 */     ctx->a = 0x19;
    /* CALL $0918 */
    /* 19:52f8 */     gb_push16(ctx, 0x52fb);
    ctx->pc = 0x918;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_52fb:
    /* LDH A,($FF00+$cf) */
    /* 19:52fb */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD H,A */
    /* 19:52fd */     ctx->h = ctx->a;
    /* LDH A,($FF00+$d0) */
    /* 19:52fe */     ctx->a = gb_read8(ctx, 0xffd0);
    /* LD L,A */
    /* 19:5300 */     ctx->l = ctx->a;
    /* PUSH HL */
    /* 19:5301 */     gb_push16(ctx, ctx->hl);
    /* LD DE,$0040 */
    /* 19:5302 */     ctx->de = 0x0040;
    /* ADD HL,DE */
    /* 19:5305 */     gb_add16(ctx, ctx->de);
    /* LD A,H */
    /* 19:5306 */     ctx->a = ctx->h;
    /* LDH ($FF00+$cf),A */
    /* 19:5307 */     gb_write8(ctx, 0xffcf, ctx->a);
    /* LD A,L */
    /* 19:5309 */     ctx->a = ctx->l;
    /* LDH ($FF00+$d0),A */
    /* 19:530a */     gb_write8(ctx, 0xffd0, ctx->a);
    /* LD A,$5e */
    /* 19:530c */     ctx->a = 0x5e;
    /* LD ($ddd8),A */
    /* 19:530e */     gb_write8(ctx, 0xddd8, ctx->a);
    /* LD A,$19 */
    /* 19:5311 */     ctx->a = 0x19;
    /* CALL $0918 */
    /* 19:5313 */     gb_push16(ctx, 0x5316);
    ctx->pc = 0x918;
    gb_tick(ctx, 156);
    if (ctx->stopped) return;
    return;
loc_5316:
    /* POP HL */
    /* 19:5316 */     ctx->hl = gb_pop16(ctx);
    /* LD A,H */
    /* 19:5317 */     ctx->a = ctx->h;
    /* LDH ($FF00+$cf),A */
    /* 19:5318 */     gb_write8(ctx, 0xffcf, ctx->a);
    /* LD A,L */
    /* 19:531a */     ctx->a = ctx->l;
    /* LDH ($FF00+$d0),A */
    /* 19:531b */     gb_write8(ctx, 0xffd0, ctx->a);
    /* POP BC */
    /* 19:531d */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x531e;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_531e:
    /* LD HL,$d601 */
    /* 19:531e */     ctx->hl = 0xd601;
    /* LD A,($d600) */
    /* 19:5321 */     ctx->a = gb_read8(ctx, 0xd600);
    /* LD E,A */
    /* 19:5324 */     ctx->e = ctx->a;
    /* ADD A,$0e */
    /* 19:5325 */     gb_add8(ctx, 0x0e);
    /* LD ($d600),A */
    /* 19:5327 */     gb_write8(ctx, 0xd600, ctx->a);
    /* LD D,$00 */
    /* 19:532a */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 19:532c */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$cf) */
    /* 19:532d */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 19:532f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:532f */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 19:5330 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* LD (HL+),A */
    /* 19:5332 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:5332 */     ctx->hl++;
    /* LD A,$83 */
    /* 19:5333 */     ctx->a = 0x83;
    /* LD (HL+),A */
    /* 19:5335 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:5335 */     ctx->hl++;
    /* LD A,$00 */
    /* 19:5336 */     ctx->a = 0x00;
    /* LD (HL+),A */
    /* 19:5338 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:5338 */     ctx->hl++;
    /* LD A,$10 */
    /* 19:5339 */     ctx->a = 0x10;
    /* LD (HL+),A */
    /* 19:533b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:533b */     ctx->hl++;
    /* LD A,$02 */
    /* 19:533c */     ctx->a = 0x02;
    /* LD (HL+),A */
    /* 19:533e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:533e */     ctx->hl++;
    /* LD A,$12 */
    /* 19:533f */     ctx->a = 0x12;
    /* LD (HL+),A */
    /* 19:5341 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:5341 */     ctx->hl++;
    /* LDH A,($FF00+$cf) */
    /* 19:5342 */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 19:5344 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:5344 */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 19:5345 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* INC A */
    /* 19:5347 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 19:5348 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:5348 */     ctx->hl++;
    /* LD A,$83 */
    /* 19:5349 */     ctx->a = 0x83;
    /* LD (HL+),A */
    /* 19:534b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:534b */     ctx->hl++;
    /* LD A,$6c */
    /* 19:534c */     ctx->a = 0x6c;
    /* LD (HL+),A */
    /* 19:534e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:534e */     ctx->hl++;
    /* LD A,$6d */
    /* 19:534f */     ctx->a = 0x6d;
    /* LD (HL+),A */
    /* 19:5351 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:5351 */     ctx->hl++;
    /* LD A,$03 */
    /* 19:5352 */     ctx->a = 0x03;
    /* LD (HL+),A */
    /* 19:5354 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:5354 */     ctx->hl++;
    /* LD A,$13 */
    /* 19:5355 */     ctx->a = 0x13;
    /* LD (HL+),A */
    /* 19:5357 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:5357 */     ctx->hl++;
    /* LD (HL),B */
    /* 19:5358 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,$23 */
    /* 19:5359 */     ctx->a = 0x23;
    /* LDH ($FF00+$f2),A */
    /* 19:535b */     gb_write8(ctx, 0xfff2, ctx->a);
    /* CALL $7f30 */
    /* 19:535d */     gb_push16(ctx, 0x5360);
    ctx->pc = 0x7f30;
    gb_tick(ctx, 368);
    if (ctx->stopped) return;
    return;
loc_5360:
    /* JP $7e83 */
    /* 19:5360 */     gb_tick(ctx, 16);
    ctx->pc = 0x7e83; return;
loc_5363:
    /* LD HL,$c250 */
    /* 19:5363 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 19:5366 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$fc */
    /* 19:5367 */     gb_write8(ctx, ctx->hl, 0xfc);
    /* JP $7ddd */
    /* 19:5369 */     gb_tick(ctx, 16);
    ctx->pc = 0x7ddd; return;
loc_7ddd:
    /* PUSH BC */
    /* 19:7ddd */     gb_push16(ctx, ctx->bc);
    /* LD A,C */
    /* 19:7dde */     ctx->a = ctx->c;
    /* ADD A,$10 */
    /* 19:7ddf */     gb_add8(ctx, 0x10);
    /* LD C,A */
    /* 19:7de1 */     ctx->c = ctx->a;
    /* CALL $7de7 */
    /* 19:7de2 */     gb_push16(ctx, 0x7de5);
    ctx->pc = 0x7de7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7de5:
    /* POP BC */
    /* 19:7de5 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 19:7de6 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_7e83:
    /* LD HL,$c280 */
    /* 19:7e83 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 19:7e86 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 19:7e87 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x7e88;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7e88:
    /* RET */
    /* 19:7e88 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:538f */
void func_19_538f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x538f: goto loc_538f;
        case 0x53b1: goto loc_53b1;
        case 0x53b4: goto loc_53b4;
        case 0x53b7: goto loc_53b7;
        case 0x53ba: goto loc_53ba;
        case 0x53bd: goto loc_53bd;
        case 0x53c6: goto loc_53c6;
        case 0x53ce: goto loc_53ce;
        case 0x53d7: goto loc_53d7;
        case 0x53df: goto loc_53df;
        default: break;
    }

loc_538f:
    /* INC B */
    /* 19:538f */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LDH A,($FF00+$e7) */
    /* 19:5390 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RLA */
    /* 19:5392 */     gb_rla(ctx);
    /* RLA */
    /* 19:5393 */     gb_rla(ctx);
    /* AND $10 */
    /* 19:5394 */     gb_and8(ctx, 0x10);
    /* LDH ($FF00+$ed),A */
    /* 19:5396 */     gb_write8(ctx, 0xffed, ctx->a);
    /* LDH A,($FF00+$e7) */
    /* 19:5398 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 19:539a */     gb_rra(ctx);
    /* RRA */
    /* 19:539b */     gb_rra(ctx);
    /* RRA */
    /* 19:539c */     gb_rra(ctx);
    /* RRA */
    /* 19:539d */     gb_rra(ctx);
    /* AND $03 */
    /* 19:539e */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 19:53a0 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:53a1 */     ctx->d = ctx->b;
    /* LD HL,$538c */
    /* 19:53a2 */     ctx->hl = 0x538c;
    /* ADD HL,DE */
    /* 19:53a5 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:53a6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$f5),A */
    /* 19:53a7 */     gb_write8(ctx, 0xfff5, ctx->a);
    /* LD HL,$536c */
    /* 19:53a9 */     ctx->hl = 0x536c;
    /* LD C,$08 */
    /* 19:53ac */     ctx->c = 0x08;
    /* CALL $3cdd */
    /* 19:53ae */     gb_push16(ctx, 0x53b1);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 172);
    if (ctx->stopped) return;
    return;
loc_53b1:
    /* CALL $7d5f */
    /* 19:53b1 */     gb_push16(ctx, 0x53b4);
    ctx->pc = 0x7d5f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_53b4:
    /* CALL $3b3b */
    /* 19:53b4 */     gb_push16(ctx, 0x53b7);
    ctx->pc = 0x3b3b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_53b7:
    /* CALL $7dda */
    /* 19:53b7 */     gb_push16(ctx, 0x53ba);
    ctx->pc = 0x7dda;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_53ba:
    /* CALL $3b1a */
    /* 19:53ba */     gb_push16(ctx, 0x53bd);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_53bd:
    /* LD HL,$c2a0 */
    /* 19:53bd */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 19:53c0 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:53c1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $03 */
    /* 19:53c2 */     gb_and8(ctx, 0x03);
    /* JR Z,8 */
    /* 19:53c4 */     if (ctx->f_z) {
        ctx->pc = 0x53ce;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x53c6;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_53c6:
    /* LD HL,$c240 */
    /* 19:53c6 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 19:53c9 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:53ca */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 19:53cb */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 19:53cc */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 19:53cd */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x53ce;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_53ce:
    /* LD HL,$c2a0 */
    /* 19:53ce */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 19:53d1 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:53d2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $0c */
    /* 19:53d3 */     gb_and8(ctx, 0x0c);
    /* JR Z,8 */
    /* 19:53d5 */     if (ctx->f_z) {
        ctx->pc = 0x53df;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x53d7;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_53d7:
    /* LD HL,$c250 */
    /* 19:53d7 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 19:53da */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:53db */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 19:53dc */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 19:53dd */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 19:53de */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x53df;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_53df:
    /* RET */
    /* 19:53df */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:53e0 */
void func_19_53e0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x53e0: goto loc_53e0;
        case 0x53f9: goto loc_53f9;
        case 0x53fc: goto loc_53fc;
        case 0x5405: goto loc_5405;
        case 0x5408: goto loc_5408;
        case 0x54fd: goto loc_54fd;
        case 0x5501: goto loc_5501;
        case 0x5507: goto loc_5507;
        case 0x5519: goto loc_5519;
        case 0x551c: goto loc_551c;
        case 0x551f: goto loc_551f;
        case 0x5522: goto loc_5522;
        case 0x5526: goto loc_5526;
        case 0x552c: goto loc_552c;
        case 0x552d: goto loc_552d;
        case 0x5533: goto loc_5533;
        case 0x553c: goto loc_553c;
        case 0x553f: goto loc_553f;
        case 0x5548: goto loc_5548;
        case 0x7e83: goto loc_7e83;
        case 0x7e88: goto loc_7e88;
        default: break;
    }

loc_53e0:
    /* LD A,D */
    /* 19:53e0 */     ctx->a = ctx->d;
    /* LD B,D */
    /* 19:53e1 */     ctx->b = ctx->d;
    /* LD A,D */
    /* 19:53e2 */     ctx->a = ctx->d;
    /* LD H,D */
    /* 19:53e3 */     ctx->h = ctx->d;
    /* LD A,D */
    /* 19:53e4 */     ctx->a = ctx->d;
    /* LD D,H */
    /* 19:53e5 */     ctx->d = ctx->h;
    /* LD A,D */
    /* 19:53e6 */     ctx->a = ctx->d;
    /* LD (HL),H */
    /* 19:53e7 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD A,D */
    /* 19:53e8 */     ctx->a = ctx->d;
    /* LD (BC),A */
    /* 19:53e9 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,D */
    /* 19:53ea */     ctx->a = ctx->d;
    /* LD (HL+),A */
    /* 19:53eb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:53eb */     ctx->hl++;
    /* LD A,D */
    /* 19:53ec */     ctx->a = ctx->d;
    /* INC D */
    /* 19:53ed */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,D */
    /* 19:53ee */     ctx->a = ctx->d;
    /* INC (HL) */
    /* 19:53ef */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c2b0 */
    /* 19:53f0 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 19:53f3 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:53f4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 19:53f5 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$54fd */
    /* 19:53f6 */     if (!ctx->f_z) {
        ctx->pc = 0x54fd;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x53f9;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
loc_53f9:
    /* LDH A,($FF00+$f0) */
    /* 19:53f9 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 19:53fb */     gb_push16(ctx, 0x53fc);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53fc:
    /* LD (BC),A */
    /* 19:53fc */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD D,H */
    /* 19:53fd */     ctx->d = ctx->h;
    /* LD D,$54 */
    /* 19:53fe */     ctx->d = 0x54;
    /* LD L,A */
    /* 19:5400 */     ctx->l = ctx->a;
    /* LD D,H */
    /* 19:5401 */     ctx->d = ctx->h;
    /* CALL $0c01 */
    /* 19:5402 */     gb_push16(ctx, 0x5405);
    ctx->pc = 0xc01;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_5405:
    /* CALL $2804 */
    /* 19:5405 */     gb_push16(ctx, 0x5408);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5408:
    /* AND $3f */
    /* 19:5408 */     gb_and8(ctx, 0x3f);
    /* ADD A,$30 */
    /* 19:540a */     gb_add8(ctx, 0x30);
    /* LD (HL),A */
    /* 19:540c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $3b09 */
    /* 19:540d */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_54fd:
    /* CP $02 */
    /* 19:54fd */     gb_cp8(ctx, 0x02);
    /* JR Z,44 */
    /* 19:54ff */     if (ctx->f_z) {
        ctx->pc = 0x552d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5501;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5501:
    /* LDH A,($FF00+$e7) */
    /* 19:5501 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* XOR C */
    /* 19:5503 */     gb_xor8(ctx, ctx->c);
    /* RRA */
    /* 19:5504 */     gb_rra(ctx);
    /* JR C,18 */
    /* 19:5505 */     if (ctx->f_c) {
        ctx->pc = 0x5519;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5507;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5507:
    /* LDH A,($FF00+$e7) */
    /* 19:5507 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 19:5509 */     gb_rra(ctx);
    /* RRA */
    /* 19:550a */     gb_rra(ctx);
    /* AND $01 */
    /* 19:550b */     gb_and8(ctx, 0x01);
    /* LD E,A */
    /* 19:550d */     ctx->e = ctx->a;
    /* LDH A,($FF00+$f1) */
    /* 19:550e */     ctx->a = gb_read8(ctx, 0xfff1);
    /* ADD A,E */
    /* 19:5510 */     gb_add8(ctx, ctx->e);
    /* LDH ($FF00+$f1),A */
    /* 19:5511 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$54dd */
    /* 19:5513 */     ctx->de = 0x54dd;
    /* CALL $3bb7 */
    /* 19:5516 */     gb_push16(ctx, 0x5519);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_5519:
    /* CALL $7d5f */
    /* 19:5519 */     gb_push16(ctx, 0x551c);
    ctx->pc = 0x7d5f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_551c:
    /* CALL $0c01 */
    /* 19:551c */     gb_push16(ctx, 0x551f);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_551f:
    /* JP Z,$7e83 */
    /* 19:551f */     if (ctx->f_z) {
        ctx->pc = 0x7e83;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5522;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5522:
    /* CP $08 */
    /* 19:5522 */     gb_cp8(ctx, 0x08);
    /* JR NZ,6 */
    /* 19:5524 */     if (!ctx->f_z) {
        ctx->pc = 0x552c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5526;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5526:
    /* LD HL,$c3b0 */
    /* 19:5526 */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 19:5529 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 19:552a */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 19:552b */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x552c;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_552c:
    /* RET */
    /* 19:552c */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_552d:
    /* LD DE,$54f5 */
    /* 19:552d */     ctx->de = 0x54f5;
    /* CALL $3bb7 */
    /* 19:5530 */     gb_push16(ctx, 0x5533);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5533:
    /* LDH A,($FF00+$e7) */
    /* 19:5533 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 19:5535 */     gb_rra(ctx);
    /* RRA */
    /* 19:5536 */     gb_rra(ctx);
    /* AND $01 */
    /* 19:5537 */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 19:5539 */     gb_push16(ctx, 0x553c);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_553c:
    /* CALL $7dda */
    /* 19:553c */     gb_push16(ctx, 0x553f);
    ctx->pc = 0x7dda;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_553f:
    /* LD HL,$c250 */
    /* 19:553f */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 19:5542 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 19:5543 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 19:5544 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $10 */
    /* 19:5545 */     gb_cp8(ctx, 0x10);
    /* RET NZ */
    /* 19:5547 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5548;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_5548:
    /* JP $7e83 */
    /* 19:5548 */     gb_tick(ctx, 16);
    ctx->pc = 0x7e83; return;
loc_7e83:
    /* LD HL,$c280 */
    /* 19:7e83 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 19:7e86 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 19:7e87 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x7e88;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7e88:
    /* RET */
    /* 19:7e88 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:5416 */
void func_19_5416(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5416: goto loc_5416;
        case 0x5419: goto loc_5419;
        case 0x541b: goto loc_541b;
        case 0x5421: goto loc_5421;
        case 0x542a: goto loc_542a;
        case 0x542c: goto loc_542c;
        case 0x5433: goto loc_5433;
        case 0x5434: goto loc_5434;
        case 0x546d: goto loc_546d;
        case 0x546e: goto loc_546e;
        default: break;
    }

loc_5416:
    /* CALL $0c01 */
    /* 19:5416 */     gb_push16(ctx, 0x5419);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5419:
    /* JR NZ,83 */
    /* 19:5419 */     if (!ctx->f_z) {
        ctx->pc = 0x546e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x541b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_541b:
    /* LD A,($c5a1) */
    /* 19:541b */     ctx->a = gb_read8(ctx, 0xc5a1);
    /* CP $02 */
    /* 19:541e */     gb_cp8(ctx, 0x02);
    /* RET NC */
    /* 19:5420 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5421;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5421:
    /* LD HL,$c250 */
    /* 19:5421 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 19:5424 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$d0 */
    /* 19:5425 */     gb_write8(ctx, ctx->hl, 0xd0);
    /* CALL $3b09 */
    /* 19:5427 */     gb_push16(ctx, 0x542a);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_542a:
    /* LD A,$01 */
    /* 19:542a */     ctx->a = 0x01;
    ctx->pc = 0x542c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_542c:
    /* LDH ($FF00+$e9),A */
    /* 19:542c */     gb_write8(ctx, 0xffe9, ctx->a);
    /* LD A,$da */
    /* 19:542e */     ctx->a = 0xda;
    /* CALL $3b7d */
    /* 19:5430 */     gb_push16(ctx, 0x5433);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_5433:
    /* RET C */
    /* 19:5433 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x5434;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5434:
    /* LDH A,($FF00+$d8) */
    /* 19:5434 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 19:5436 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 19:5439 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 19:543a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2b0 */
    /* 19:543b */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 19:543e */     gb_add16(ctx, ctx->de);
    /* LD (HL),$02 */
    /* 19:543f */     gb_write8(ctx, ctx->hl, 0x02);
    /* PUSH BC */
    /* 19:5441 */     gb_push16(ctx, ctx->bc);
    /* LDH A,($FF00+$e9) */
    /* 19:5442 */     ctx->a = gb_read8(ctx, 0xffe9);
    /* LD C,A */
    /* 19:5444 */     ctx->c = ctx->a;
    /* LD HL,$5410 */
    /* 19:5445 */     ctx->hl = 0x5410;
    /* ADD HL,BC */
    /* 19:5448 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$d7) */
    /* 19:5449 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* ADD A,(HL) */
    /* 19:544b */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c200 */
    /* 19:544c */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 19:544f */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 19:5450 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$5412 */
    /* 19:5451 */     ctx->hl = 0x5412;
    /* ADD HL,BC */
    /* 19:5454 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:5455 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 19:5456 */     ctx->hl = 0xc240;
    /* ADD HL,DE */
    /* 19:5459 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 19:545a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$5414 */
    /* 19:545b */     ctx->hl = 0x5414;
    /* ADD HL,BC */
    /* 19:545e */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:545f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 19:5460 */     ctx->hl = 0xc250;
    /* ADD HL,DE */
    /* 19:5463 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 19:5464 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP BC */
    /* 19:5465 */     ctx->bc = gb_pop16(ctx);
    /* LDH A,($FF00+$e9) */
    /* 19:5466 */     ctx->a = gb_read8(ctx, 0xffe9);
    /* DEC A */
    /* 19:5468 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* CP $ff */
    /* 19:5469 */     gb_cp8(ctx, 0xff);
    /* JR NZ,-65 */
    /* 19:546b */     if (!ctx->f_z) {
        ctx->pc = 0x542c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x546d;
    gb_tick(ctx, 328);
    if (ctx->stopped) return;
loc_546d:
    /* RET */
    /* 19:546d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_546e:
    /* RET */
    /* 19:546e */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:546f */
void func_19_546f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x546f: goto loc_546f;
        case 0x5479: goto loc_5479;
        case 0x547c: goto loc_547c;
        case 0x547f: goto loc_547f;
        case 0x5482: goto loc_5482;
        case 0x548e: goto loc_548e;
        case 0x5490: goto loc_5490;
        case 0x549a: goto loc_549a;
        case 0x54a3: goto loc_54a3;
        case 0x54a8: goto loc_54a8;
        case 0x54ac: goto loc_54ac;
        case 0x54b2: goto loc_54b2;
        case 0x54b7: goto loc_54b7;
        case 0x54b8: goto loc_54b8;
        default: break;
    }

loc_546f:
    /* LD HL,$c5a0 */
    /* 19:546f */     ctx->hl = 0xc5a0;
    /* INC (HL) */
    /* 19:5472 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD DE,$53e0 */
    /* 19:5473 */     ctx->de = 0x53e0;
    /* CALL $3bb7 */
    /* 19:5476 */     gb_push16(ctx, 0x5479);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_5479:
    /* CALL $7d5f */
    /* 19:5479 */     gb_push16(ctx, 0x547c);
    ctx->pc = 0x7d5f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_547c:
    /* CALL $3b3b */
    /* 19:547c */     gb_push16(ctx, 0x547f);
    ctx->pc = 0x3b3b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_547f:
    /* CALL $7ddd */
    /* 19:547f */     gb_push16(ctx, 0x5482);
    ctx->pc = 0x7ddd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5482:
    /* LD HL,$c250 */
    /* 19:5482 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 19:5485 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 19:5486 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD E,$00 */
    /* 19:5487 */     ctx->e = 0x00;
    /* LD A,(HL) */
    /* 19:5489 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 19:548a */     gb_and8(ctx, 0x80);
    /* JR NZ,2 */
    /* 19:548c */     if (!ctx->f_z) {
        ctx->pc = 0x5490;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x548e;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_548e:
    /* LD E,$02 */
    /* 19:548e */     ctx->e = 0x02;
    ctx->pc = 0x5490;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5490:
    /* LDH A,($FF00+$e7) */
    /* 19:5490 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 19:5492 */     gb_rra(ctx);
    /* RRA */
    /* 19:5493 */     gb_rra(ctx);
    /* AND $01 */
    /* 19:5494 */     gb_and8(ctx, 0x01);
    /* ADD A,E */
    /* 19:5496 */     gb_add8(ctx, ctx->e);
    /* CALL $3b03 */
    /* 19:5497 */     gb_push16(ctx, 0x549a);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_549a:
    /* LD HL,$c210 */
    /* 19:549a */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 19:549d */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:549e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $70 */
    /* 19:549f */     gb_cp8(ctx, 0x70);
    /* JR C,9 */
    /* 19:54a1 */     if (ctx->f_c) {
        ctx->pc = 0x54ac;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x54a3;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_54a3:
    /* LD (HL),$70 */
    /* 19:54a3 */     gb_write8(ctx, ctx->hl, 0x70);
    /* CALL $3b09 */
    /* 19:54a5 */     gb_push16(ctx, 0x54a8);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_54a8:
    /* LD (HL),B */
    /* 19:54a8 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $542a */
    /* 19:54a9 */     gb_push16(ctx, 0x54ac);
    ctx->pc = 0x542a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_54ac:
    /* LDH A,($FF00+$e7) */
    /* 19:54ac */     ctx->a = gb_read8(ctx, 0xffe7);
    /* XOR C */
    /* 19:54ae */     gb_xor8(ctx, ctx->c);
    /* AND $0f */
    /* 19:54af */     gb_and8(ctx, 0x0f);
    /* RET NZ */
    /* 19:54b1 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x54b2;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_54b2:
    /* LD A,$da */
    /* 19:54b2 */     ctx->a = 0xda;
    /* CALL $3b7d */
    /* 19:54b4 */     gb_push16(ctx, 0x54b7);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_54b7:
    /* RET C */
    /* 19:54b7 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x54b8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_54b8:
    /* LDH A,($FF00+$d7) */
    /* 19:54b8 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c200 */
    /* 19:54ba */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 19:54bd */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 19:54be */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 19:54bf */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 19:54c1 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 19:54c4 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 19:54c5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2e0 */
    /* 19:54c6 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 19:54c9 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$18 */
    /* 19:54ca */     gb_write8(ctx, ctx->hl, 0x18);
    /* LD HL,$c2b0 */
    /* 19:54cc */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 19:54cf */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 19:54d0 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LDH A,($FF00+$f1) */
    /* 19:54d2 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* RLA */
    /* 19:54d4 */     gb_rla(ctx);
    /* AND $04 */
    /* 19:54d5 */     gb_and8(ctx, 0x04);
    /* LD HL,$c3b0 */
    /* 19:54d7 */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 19:54da */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 19:54db */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 19:54dc */     gb_ret(ctx);
    gb_tick(ctx, 212);
    return;
}

/* Function at 19:54dd */
void func_19_54dd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x54dd: goto loc_54dd;
        case 0x54fd: goto loc_54fd;
        case 0x5501: goto loc_5501;
        case 0x5507: goto loc_5507;
        case 0x5519: goto loc_5519;
        case 0x551c: goto loc_551c;
        case 0x551f: goto loc_551f;
        case 0x5522: goto loc_5522;
        case 0x5526: goto loc_5526;
        case 0x552c: goto loc_552c;
        case 0x552d: goto loc_552d;
        case 0x5533: goto loc_5533;
        case 0x553c: goto loc_553c;
        case 0x553f: goto loc_553f;
        case 0x5548: goto loc_5548;
        case 0x7e83: goto loc_7e83;
        case 0x7e88: goto loc_7e88;
        default: break;
    }

loc_54dd:
    /* LD A,H */
    /* 19:54dd */     ctx->a = ctx->h;
    /* LD B,D */
    /* 19:54de */     ctx->b = ctx->d;
    /* LD A,H */
    /* 19:54df */     ctx->a = ctx->h;
    /* LD H,D */
    /* 19:54e0 */     ctx->h = ctx->d;
    /* LD A,H */
    /* 19:54e1 */     ctx->a = ctx->h;
    /* LD D,H */
    /* 19:54e2 */     ctx->d = ctx->h;
    /* LD A,H */
    /* 19:54e3 */     ctx->a = ctx->h;
    /* LD (HL),H */
    /* 19:54e4 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD A,(HL) */
    /* 19:54e5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD B,D */
    /* 19:54e6 */     ctx->b = ctx->d;
    /* LD A,(HL) */
    /* 19:54e7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD H,D */
    /* 19:54e8 */     ctx->h = ctx->d;
    /* LD A,(HL) */
    /* 19:54e9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD D,H */
    /* 19:54ea */     ctx->d = ctx->h;
    /* LD A,(HL) */
    /* 19:54eb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (HL),H */
    /* 19:54ec */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD A,H */
    /* 19:54ed */     ctx->a = ctx->h;
    /* LD (BC),A */
    /* 19:54ee */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,H */
    /* 19:54ef */     ctx->a = ctx->h;
    /* LD (HL+),A */
    /* 19:54f0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:54f0 */     ctx->hl++;
    /* LD A,H */
    /* 19:54f1 */     ctx->a = ctx->h;
    /* INC D */
    /* 19:54f2 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,H */
    /* 19:54f3 */     ctx->a = ctx->h;
    /* INC (HL) */
    /* 19:54f4 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 19:54f5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (BC),A */
    /* 19:54f6 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,(HL) */
    /* 19:54f7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (HL+),A */
    /* 19:54f8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:54f8 */     ctx->hl++;
    /* LD A,(HL) */
    /* 19:54f9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC D */
    /* 19:54fa */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,(HL) */
    /* 19:54fb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC (HL) */
    /* 19:54fc */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x54fd;
    gb_tick(ctx, 200);
    if (ctx->stopped) return;
loc_54fd:
    /* CP $02 */
    /* 19:54fd */     gb_cp8(ctx, 0x02);
    /* JR Z,44 */
    /* 19:54ff */     if (ctx->f_z) {
        ctx->pc = 0x552d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5501;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5501:
    /* LDH A,($FF00+$e7) */
    /* 19:5501 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* XOR C */
    /* 19:5503 */     gb_xor8(ctx, ctx->c);
    /* RRA */
    /* 19:5504 */     gb_rra(ctx);
    /* JR C,18 */
    /* 19:5505 */     if (ctx->f_c) {
        ctx->pc = 0x5519;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5507;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5507:
    /* LDH A,($FF00+$e7) */
    /* 19:5507 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 19:5509 */     gb_rra(ctx);
    /* RRA */
    /* 19:550a */     gb_rra(ctx);
    /* AND $01 */
    /* 19:550b */     gb_and8(ctx, 0x01);
    /* LD E,A */
    /* 19:550d */     ctx->e = ctx->a;
    /* LDH A,($FF00+$f1) */
    /* 19:550e */     ctx->a = gb_read8(ctx, 0xfff1);
    /* ADD A,E */
    /* 19:5510 */     gb_add8(ctx, ctx->e);
    /* LDH ($FF00+$f1),A */
    /* 19:5511 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$54dd */
    /* 19:5513 */     ctx->de = 0x54dd;
    /* CALL $3bb7 */
    /* 19:5516 */     gb_push16(ctx, 0x5519);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_5519:
    /* CALL $7d5f */
    /* 19:5519 */     gb_push16(ctx, 0x551c);
    ctx->pc = 0x7d5f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_551c:
    /* CALL $0c01 */
    /* 19:551c */     gb_push16(ctx, 0x551f);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_551f:
    /* JP Z,$7e83 */
    /* 19:551f */     if (ctx->f_z) {
        ctx->pc = 0x7e83;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5522;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5522:
    /* CP $08 */
    /* 19:5522 */     gb_cp8(ctx, 0x08);
    /* JR NZ,6 */
    /* 19:5524 */     if (!ctx->f_z) {
        ctx->pc = 0x552c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5526;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5526:
    /* LD HL,$c3b0 */
    /* 19:5526 */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 19:5529 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 19:552a */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 19:552b */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x552c;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_552c:
    /* RET */
    /* 19:552c */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_552d:
    /* LD DE,$54f5 */
    /* 19:552d */     ctx->de = 0x54f5;
    /* CALL $3bb7 */
    /* 19:5530 */     gb_push16(ctx, 0x5533);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5533:
    /* LDH A,($FF00+$e7) */
    /* 19:5533 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 19:5535 */     gb_rra(ctx);
    /* RRA */
    /* 19:5536 */     gb_rra(ctx);
    /* AND $01 */
    /* 19:5537 */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 19:5539 */     gb_push16(ctx, 0x553c);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_553c:
    /* CALL $7dda */
    /* 19:553c */     gb_push16(ctx, 0x553f);
    ctx->pc = 0x7dda;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_553f:
    /* LD HL,$c250 */
    /* 19:553f */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 19:5542 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 19:5543 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 19:5544 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $10 */
    /* 19:5545 */     gb_cp8(ctx, 0x10);
    /* RET NZ */
    /* 19:5547 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5548;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_5548:
    /* JP $7e83 */
    /* 19:5548 */     gb_tick(ctx, 16);
    ctx->pc = 0x7e83; return;
loc_7e83:
    /* LD HL,$c280 */
    /* 19:7e83 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 19:7e86 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 19:7e87 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x7e88;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7e88:
    /* RET */
    /* 19:7e88 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:554d */
void func_19_554d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x554d: goto loc_554d;
        case 0x55aa: goto loc_55aa;
        case 0x55af: goto loc_55af;
        default: break;
    }

loc_554d:
    /* LD D,B */
    /* 19:554d */     ctx->d = ctx->b;
    /* LD (BC),A */
    /* 19:554e */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 19:554f */     /* NOP */
    /* LD ($0252),SP */
    /* 19:5550 */     gb_write16(ctx, 0x0252, ctx->sp);
    /* NOP */
    /* 19:5553 */     /* NOP */
    /* STOP */
    /* 19:5554 */     gb_stop(ctx);
    /* LD (HL+),A */
    /* 19:5556 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:5556 */     ctx->hl++;
    /* NOP */
    /* 19:5557 */     /* NOP */
    /* JR 80 */
    /* 19:5558 */     gb_tick(ctx, 12);
    ctx->pc = 0x55aa; return;
loc_55aa:
    /* LD D,D */
    /* 19:55aa */     ctx->d = ctx->d;
    /* INC C */
    /* 19:55ab */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LDH A,($FF00+$f0) */
    /* 19:55ac */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 19:55ae */     gb_push16(ctx, 0x55af);
    ctx->pc = 0x00;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_55af:
    /* OR L */
    /* 19:55af */     gb_or8(ctx, ctx->l);
    /* LD D,L */
    /* 19:55b0 */     ctx->d = ctx->l;
    ctx->pc = 0x55b1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x55b1 in bank 25 */
    return;
}

/* Function at 19:556d */
void func_19_556d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x556d: goto loc_556d;
        case 0x55ca: goto loc_55ca;
        case 0x55cf: goto loc_55cf;
        case 0x55d6: goto loc_55d6;
        default: break;
    }

loc_556d:
    /* LD D,B */
    /* 19:556d */     ctx->d = ctx->b;
    /* INC BC */
    /* 19:556e */     ctx->bc++;
    /* NOP */
    /* 19:556f */     /* NOP */
    /* LD ($0352),SP */
    /* 19:5570 */     gb_write16(ctx, 0x0352, ctx->sp);
    /* NOP */
    /* 19:5573 */     /* NOP */
    /* STOP */
    /* 19:5574 */     gb_stop(ctx);
    /* INC HL */
    /* 19:5576 */     ctx->hl++;
    /* NOP */
    /* 19:5577 */     /* NOP */
    /* JR 80 */
    /* 19:5578 */     gb_tick(ctx, 12);
    ctx->pc = 0x55ca; return;
loc_55ca:
    /* LDH ($FF00+$9b),A */
    /* 19:55ca */     gb_write8(ctx, 0xff9b, ctx->a);
    /* CALL $0c01 */
    /* 19:55cc */     gb_push16(ctx, 0x55cf);
    ctx->pc = 0xc01;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_55cf:
    /* LD (HL),$20 */
    /* 19:55cf */     gb_write8(ctx, ctx->hl, 0x20);
    /* LD A,$01 */
    /* 19:55d1 */     ctx->a = 0x01;
    /* CALL $3b03 */
    /* 19:55d3 */     gb_push16(ctx, 0x55d6);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_55d6:
    /* LD A,$0b */
    /* 19:55d6 */     ctx->a = 0x0b;
    /* LDH ($FF00+$f2),A */
    /* 19:55d8 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* JP $3b09 */
    /* 19:55da */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 19:55b2 */
void func_19_55b2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x55b2: goto loc_55b2;
        case 0x55b5: goto loc_55b5;
        case 0x55b8: goto loc_55b8;
        case 0x55b9: goto loc_55b9;
        case 0x55bb: goto loc_55bb;
        case 0x55be: goto loc_55be;
        case 0x55ca: goto loc_55ca;
        case 0x55cf: goto loc_55cf;
        case 0x55d6: goto loc_55d6;
        case 0x560b: goto loc_560b;
        case 0x560e: goto loc_560e;
        case 0x5623: goto loc_5623;
        case 0x5626: goto loc_5626;
        case 0x5629: goto loc_5629;
        default: break;
    }

loc_55b2:
    /* LD D,L */
    /* 19:55b2 */     ctx->d = ctx->l;
    /* JR C,86 */
    /* 19:55b3 */     if (ctx->f_c) {
        ctx->pc = 0x560b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x55b5;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_55b5:
    /* CALL $7cc4 */
    /* 19:55b5 */     gb_push16(ctx, 0x55b8);
    ctx->pc = 0x7cc4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_55b8:
    /* RET NC */
    /* 19:55b8 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x55b9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_55b9:
    /* AND A */
    /* 19:55b9 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 19:55ba */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x55bb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_55bb:
    /* CALL $0cab */
    /* 19:55bb */     gb_push16(ctx, 0x55be);
    ctx->pc = 0xcab;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_55be:
    /* LDH A,($FF00+$9a) */
    /* 19:55be */     ctx->a = gb_read8(ctx, 0xff9a);
    /* CPL */
    /* 19:55c0 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 19:55c1 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* SRA r */
    /* 19:55c2 */     ctx->a = gb_sra(ctx, ctx->a);
    /* SRA r */
    /* 19:55c4 */     ctx->a = gb_sra(ctx, ctx->a);
    /* LDH ($FF00+$9a),A */
    /* 19:55c6 */     gb_write8(ctx, 0xff9a, ctx->a);
    /* LD A,$e8 */
    /* 19:55c8 */     ctx->a = 0xe8;
    ctx->pc = 0x55ca;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_55ca:
    /* LDH ($FF00+$9b),A */
    /* 19:55ca */     gb_write8(ctx, 0xff9b, ctx->a);
    /* CALL $0c01 */
    /* 19:55cc */     gb_push16(ctx, 0x55cf);
    ctx->pc = 0xc01;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_55cf:
    /* LD (HL),$20 */
    /* 19:55cf */     gb_write8(ctx, ctx->hl, 0x20);
    /* LD A,$01 */
    /* 19:55d1 */     ctx->a = 0x01;
    /* CALL $3b03 */
    /* 19:55d3 */     gb_push16(ctx, 0x55d6);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_55d6:
    /* LD A,$0b */
    /* 19:55d6 */     ctx->a = 0x0b;
    /* LDH ($FF00+$f2),A */
    /* 19:55d8 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* JP $3b09 */
    /* 19:55da */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_560b:
    /* CALL $3b1a */
    /* 19:560b */     gb_push16(ctx, 0x560e);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_560e:
    /* LD HL,$c210 */
    /* 19:560e */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 19:5611 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:5612 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $10 */
    /* 19:5613 */     gb_sub8(ctx, 0x10);
    /* LD (HL),A */
    /* 19:5615 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$ef) */
    /* 19:5616 */     ctx->a = gb_read8(ctx, 0xffef);
    /* SUB $10 */
    /* 19:5618 */     gb_sub8(ctx, 0x10);
    /* LDH ($FF00+$ef),A */
    /* 19:561a */     gb_write8(ctx, 0xffef, ctx->a);
    /* LD HL,$c2a0 */
    /* 19:561c */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 19:561f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:5620 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 19:5621 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 19:5622 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5623;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_5623:
    /* CALL $0c47 */
    /* 19:5623 */     gb_push16(ctx, 0x5626);
    ctx->pc = 0xc47;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5626:
    /* CALL $0c01 */
    /* 19:5626 */     gb_push16(ctx, 0x5629);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5629:
    /* LD (HL),$30 */
    /* 19:5629 */     gb_write8(ctx, ctx->hl, 0x30);
    /* LD A,$30 */
    /* 19:562b */     ctx->a = 0x30;
    /* LD ($c157),A */
    /* 19:562d */     gb_write8(ctx, 0xc157, ctx->a);
    /* LD A,$04 */
    /* 19:5630 */     ctx->a = 0x04;
    /* LD ($c158),A */
    /* 19:5632 */     gb_write8(ctx, 0xc158, ctx->a);
    /* JP $3b09 */
    /* 19:5635 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 19:55dd */
void func_19_55dd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x55dd: goto loc_55dd;
        case 0x55e0: goto loc_55e0;
        case 0x55e3: goto loc_55e3;
        case 0x55e7: goto loc_55e7;
        case 0x55ec: goto loc_55ec;
        case 0x55ee: goto loc_55ee;
        case 0x55f1: goto loc_55f1;
        case 0x55fa: goto loc_55fa;
        case 0x55fd: goto loc_55fd;
        case 0x560b: goto loc_560b;
        case 0x560e: goto loc_560e;
        case 0x5623: goto loc_5623;
        case 0x5626: goto loc_5626;
        case 0x5629: goto loc_5629;
        default: break;
    }

loc_55dd:
    /* CALL $7cc4 */
    /* 19:55dd */     gb_push16(ctx, 0x55e0);
    ctx->pc = 0x7cc4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_55e0:
    /* CALL $0c01 */
    /* 19:55e0 */     gb_push16(ctx, 0x55e3);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_55e3:
    /* CP $01 */
    /* 19:55e3 */     gb_cp8(ctx, 0x01);
    /* JR NZ,5 */
    /* 19:55e5 */     if (!ctx->f_z) {
        ctx->pc = 0x55ec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x55e7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_55e7:
    /* LD HL,$fff2 */
    /* 19:55e7 */     ctx->hl = 0xfff2;
    /* LD (HL),$08 */
    /* 19:55ea */     gb_write8(ctx, ctx->hl, 0x08);
    ctx->pc = 0x55ec;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_55ec:
    /* AND A */
    /* 19:55ec */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 19:55ed */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x55ee;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_55ee:
    /* CALL $7ddd */
    /* 19:55ee */     gb_push16(ctx, 0x55f1);
    ctx->pc = 0x7ddd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_55f1:
    /* LD HL,$c250 */
    /* 19:55f1 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 19:55f4 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:55f5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $70 */
    /* 19:55f6 */     gb_cp8(ctx, 0x70);
    /* JR NC,3 */
    /* 19:55f8 */     if (!ctx->f_c) {
        ctx->pc = 0x55fd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x55fa;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_55fa:
    /* ADD A,$03 */
    /* 19:55fa */     gb_add8(ctx, 0x03);
    /* LD (HL),A */
    /* 19:55fc */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x55fd;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_55fd:
    /* LD HL,$c210 */
    /* 19:55fd */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 19:5600 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:5601 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,$10 */
    /* 19:5602 */     gb_add8(ctx, 0x10);
    /* LD (HL),A */
    /* 19:5604 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$ef) */
    /* 19:5605 */     ctx->a = gb_read8(ctx, 0xffef);
    /* ADD A,$10 */
    /* 19:5607 */     gb_add8(ctx, 0x10);
    /* LDH ($FF00+$ef),A */
    /* 19:5609 */     gb_write8(ctx, 0xffef, ctx->a);
    ctx->pc = 0x560b;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_560b:
    /* CALL $3b1a */
    /* 19:560b */     gb_push16(ctx, 0x560e);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_560e:
    /* LD HL,$c210 */
    /* 19:560e */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 19:5611 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:5612 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $10 */
    /* 19:5613 */     gb_sub8(ctx, 0x10);
    /* LD (HL),A */
    /* 19:5615 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$ef) */
    /* 19:5616 */     ctx->a = gb_read8(ctx, 0xffef);
    /* SUB $10 */
    /* 19:5618 */     gb_sub8(ctx, 0x10);
    /* LDH ($FF00+$ef),A */
    /* 19:561a */     gb_write8(ctx, 0xffef, ctx->a);
    /* LD HL,$c2a0 */
    /* 19:561c */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 19:561f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:5620 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 19:5621 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 19:5622 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5623;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_5623:
    /* CALL $0c47 */
    /* 19:5623 */     gb_push16(ctx, 0x5626);
    ctx->pc = 0xc47;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5626:
    /* CALL $0c01 */
    /* 19:5626 */     gb_push16(ctx, 0x5629);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5629:
    /* LD (HL),$30 */
    /* 19:5629 */     gb_write8(ctx, ctx->hl, 0x30);
    /* LD A,$30 */
    /* 19:562b */     ctx->a = 0x30;
    /* LD ($c157),A */
    /* 19:562d */     gb_write8(ctx, 0xc157, ctx->a);
    /* LD A,$04 */
    /* 19:5630 */     ctx->a = 0x04;
    /* LD ($c158),A */
    /* 19:5632 */     gb_write8(ctx, 0xc158, ctx->a);
    /* JP $3b09 */
    /* 19:5635 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 19:565b */
void func_19_565b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x565b: goto loc_565b;
        case 0x567b: goto loc_567b;
        case 0x5694: goto loc_5694;
        case 0x5696: goto loc_5696;
        case 0x569d: goto loc_569d;
        case 0x569f: goto loc_569f;
        case 0x56a2: goto loc_56a2;
        case 0x56af: goto loc_56af;
        default: break;
    }

loc_565b:
    /* INC B */
    /* 19:565b */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 19:565c */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 19:565d */     ctx->bc++;
    /* INC BC */
    /* 19:565e */     ctx->bc++;
    /* INC BC */
    /* 19:565f */     ctx->bc++;
    /* LD (BC),A */
    /* 19:5660 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 19:5661 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 19:5662 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC C */
    /* 19:5663 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 19:5664 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC C */
    /* 19:5665 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* DEC C */
    /* 19:5666 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* DEC C */
    /* 19:5667 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD C,$0e */
    /* 19:5668 */     ctx->c = 0x0e;
    /* LD C,$04 */
    /* 19:566a */     ctx->c = 0x04;
    /* INC B */
    /* 19:566c */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 19:566d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 19:566e */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 19:566f */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD B,$06 */
    /* 19:5670 */     ctx->b = 0x06;
    /* LD B,$0c */
    /* 19:5672 */     ctx->b = 0x0c;
    /* INC C */
    /* 19:5674 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC BC */
    /* 19:5675 */     ctx->bc--;
    /* DEC BC */
    /* 19:5676 */     ctx->bc--;
    /* DEC BC */
    /* 19:5677 */     ctx->bc--;
    /* LD A,(BC) */
    /* 19:5678 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 19:5679 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 19:567a */     ctx->a = gb_read8(ctx, ctx->bc);
    ctx->pc = 0x567b;
    gb_tick(ctx, 176);
    if (ctx->stopped) return;
loc_567b:
    /* LDH A,($FF00+$d7) */
    /* 19:567b */     ctx->a = gb_read8(ctx, 0xffd7);
    /* RLCA */
    /* 19:567d */     gb_rlca(ctx);
    /* AND $01 */
    /* 19:567e */     gb_and8(ctx, 0x01);
    /* LD E,A */
    /* 19:5680 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$d8) */
    /* 19:5681 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* RLCA */
    /* 19:5683 */     gb_rlca(ctx);
    /* RLA */
    /* 19:5684 */     gb_rla(ctx);
    /* AND $02 */
    /* 19:5685 */     gb_and8(ctx, 0x02);
    /* OR E */
    /* 19:5687 */     gb_or8(ctx, ctx->e);
    /* RLA */
    /* 19:5688 */     gb_rla(ctx);
    /* RLA */
    /* 19:5689 */     gb_rla(ctx);
    /* RLA */
    /* 19:568a */     gb_rla(ctx);
    /* AND $18 */
    /* 19:568b */     gb_and8(ctx, 0x18);
    /* LD H,A */
    /* 19:568d */     ctx->h = ctx->a;
    /* LDH A,($FF00+$d8) */
    /* 19:568e */     ctx->a = gb_read8(ctx, 0xffd8);
    /* BIT 7,A */
    /* 19:5690 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 19:5692 */     if (ctx->f_z) {
        ctx->pc = 0x5696;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5694;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_5694:
    /* CPL */
    /* 19:5694 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 19:5695 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x5696;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5696:
    /* LD D,A */
    /* 19:5696 */     ctx->d = ctx->a;
    /* LDH A,($FF00+$d7) */
    /* 19:5697 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* BIT 7,A */
    /* 19:5699 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 19:569b */     if (ctx->f_z) {
        ctx->pc = 0x569f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x569d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_569d:
    /* CPL */
    /* 19:569d */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 19:569e */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x569f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_569f:
    /* CP D */
    /* 19:569f */     gb_cp8(ctx, ctx->d);
    /* JR NC,13 */
    /* 19:56a0 */     if (!ctx->f_c) {
        ctx->pc = 0x56af;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x56a2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_56a2:
    /* SRA r */
    /* 19:56a2 */     ctx->a = gb_sra(ctx, ctx->a);
    /* SRA r */
    /* 19:56a4 */     ctx->a = gb_sra(ctx, ctx->a);
    /* ADD A,H */
    /* 19:56a6 */     gb_add8(ctx, ctx->h);
    /* LD E,A */
    /* 19:56a7 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:56a8 */     ctx->d = ctx->b;
    /* LD HL,$563b */
    /* 19:56a9 */     ctx->hl = 0x563b;
    /* ADD HL,DE */
    /* 19:56ac */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:56ad */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RET */
    /* 19:56ae */     gb_ret(ctx);
    gb_tick(ctx, 72);
    return;
loc_56af:
    /* LD A,D */
    /* 19:56af */     ctx->a = ctx->d;
    /* SRA r */
    /* 19:56b0 */     ctx->a = gb_sra(ctx, ctx->a);
    /* SRA r */
    /* 19:56b2 */     ctx->a = gb_sra(ctx, ctx->a);
    /* ADD A,H */
    /* 19:56b4 */     gb_add8(ctx, ctx->h);
    /* LD E,A */
    /* 19:56b5 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:56b6 */     ctx->d = ctx->b;
    /* LD HL,$565b */
    /* 19:56b7 */     ctx->hl = 0x565b;
    /* ADD HL,DE */
    /* 19:56ba */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:56bb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RET */
    /* 19:56bc */     gb_ret(ctx);
    gb_tick(ctx, 76);
    return;
}

/* Function at 19:56de */
void func_19_56de(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x56de: goto loc_56de;
        case 0x56ed: goto loc_56ed;
        case 0x56f0: goto loc_56f0;
        case 0x56f1: goto loc_56f1;
        case 0x56f4: goto loc_56f4;
        case 0x56fa: goto loc_56fa;
        case 0x56ff: goto loc_56ff;
        case 0x5705: goto loc_5705;
        case 0x5708: goto loc_5708;
        case 0x570b: goto loc_570b;
        default: break;
    }

loc_56de:
    /* LD D,(HL) */
    /* 19:56de */     ctx->d = gb_read8(ctx, ctx->hl);
    /* STOP */
    /* 19:56df */     gb_stop(ctx);
    /* LD C,B */
    /* 19:56e1 */     ctx->c = ctx->b;
    /* LD D,A */
    /* 19:56e2 */     ctx->d = ctx->a;
    /* LDH A,($FF00+$ec) */
    /* 19:56e3 */     ctx->a = gb_read8(ctx, 0xffec);
    /* LD HL,$c2b0 */
    /* 19:56e5 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 19:56e8 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 19:56e9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3b09 */
    /* 19:56ea */     gb_push16(ctx, 0x56ed);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_56ed:
    /* CALL $0c01 */
    /* 19:56ed */     gb_push16(ctx, 0x56f0);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_56f0:
    /* RET NZ */
    /* 19:56f0 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x56f1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_56f1:
    /* CALL $7e2d */
    /* 19:56f1 */     gb_push16(ctx, 0x56f4);
    ctx->pc = 0x7e2d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_56f4:
    /* LD E,A */
    /* 19:56f4 */     ctx->e = ctx->a;
    /* ADD A,$28 */
    /* 19:56f5 */     gb_add8(ctx, 0x28);
    /* CP $50 */
    /* 19:56f7 */     gb_cp8(ctx, 0x50);
    /* RET NC */
    /* 19:56f9 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x56fa;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_56fa:
    /* LD A,$01 */
    /* 19:56fa */     ctx->a = 0x01;
    /* CALL $3b03 */
    /* 19:56fc */     gb_push16(ctx, 0x56ff);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_56ff:
    /* LD A,E */
    /* 19:56ff */     ctx->a = ctx->e;
    /* ADD A,$18 */
    /* 19:5700 */     gb_add8(ctx, 0x18);
    /* CP $30 */
    /* 19:5702 */     gb_cp8(ctx, 0x30);
    /* RET NC */
    /* 19:5704 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5705;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5705:
    /* CALL $3d76 */
    /* 19:5705 */     gb_push16(ctx, 0x5708);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5708:
    /* CALL $0c01 */
    /* 19:5708 */     gb_push16(ctx, 0x570b);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_570b:
    /* LD (HL),$08 */
    /* 19:570b */     gb_write8(ctx, ctx->hl, 0x08);
    /* JP $3b09 */
    /* 19:570d */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 19:5710 */
void func_19_5710(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5710: goto loc_5710;
        case 0x5715: goto loc_5715;
        case 0x5718: goto loc_5718;
        case 0x571c: goto loc_571c;
        case 0x5721: goto loc_5721;
        case 0x5723: goto loc_5723;
        case 0x5726: goto loc_5726;
        case 0x572f: goto loc_572f;
        case 0x5732: goto loc_5732;
        case 0x5735: goto loc_5735;
        case 0x573c: goto loc_573c;
        case 0x5743: goto loc_5743;
        default: break;
    }

loc_5710:
    /* LD A,$01 */
    /* 19:5710 */     ctx->a = 0x01;
    /* CALL $3b03 */
    /* 19:5712 */     gb_push16(ctx, 0x5715);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5715:
    /* CALL $0c01 */
    /* 19:5715 */     gb_push16(ctx, 0x5718);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5718:
    /* CP $01 */
    /* 19:5718 */     gb_cp8(ctx, 0x01);
    /* JR NZ,5 */
    /* 19:571a */     if (!ctx->f_z) {
        ctx->pc = 0x5721;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x571c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_571c:
    /* LD HL,$fff2 */
    /* 19:571c */     ctx->hl = 0xfff2;
    /* LD (HL),$08 */
    /* 19:571f */     gb_write8(ctx, ctx->hl, 0x08);
    ctx->pc = 0x5721;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5721:
    /* AND A */
    /* 19:5721 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 19:5722 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5723;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5723:
    /* CALL $7ddd */
    /* 19:5723 */     gb_push16(ctx, 0x5726);
    ctx->pc = 0x7ddd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5726:
    /* LD HL,$c250 */
    /* 19:5726 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 19:5729 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:572a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $70 */
    /* 19:572b */     gb_cp8(ctx, 0x70);
    /* JR NC,3 */
    /* 19:572d */     if (!ctx->f_c) {
        ctx->pc = 0x5732;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x572f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_572f:
    /* ADD A,$03 */
    /* 19:572f */     gb_add8(ctx, 0x03);
    /* LD (HL),A */
    /* 19:5731 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x5732;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5732:
    /* CALL $3b1a */
    /* 19:5732 */     gb_push16(ctx, 0x5735);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5735:
    /* LD HL,$c2a0 */
    /* 19:5735 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 19:5738 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:5739 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 19:573a */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 19:573b */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x573c;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_573c:
    /* LD A,$09 */
    /* 19:573c */     ctx->a = 0x09;
    /* LDH ($FF00+$f2),A */
    /* 19:573e */     gb_write8(ctx, 0xfff2, ctx->a);
    /* CALL $0c01 */
    /* 19:5740 */     gb_push16(ctx, 0x5743);
    ctx->pc = 0xc01;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_5743:
    /* LD (HL),$30 */
    /* 19:5743 */     gb_write8(ctx, ctx->hl, 0x30);
    /* JP $3b09 */
    /* 19:5745 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 19:5748 */
void func_19_5748(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5748: goto loc_5748;
        case 0x574b: goto loc_574b;
        case 0x574c: goto loc_574c;
        case 0x5755: goto loc_5755;
        case 0x5758: goto loc_5758;
        case 0x575c: goto loc_575c;
        case 0x575f: goto loc_575f;
        case 0x7ddd: goto loc_7ddd;
        case 0x7de5: goto loc_7de5;
        default: break;
    }

loc_5748:
    /* CALL $0c01 */
    /* 19:5748 */     gb_push16(ctx, 0x574b);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_574b:
    /* RET NZ */
    /* 19:574b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x574c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_574c:
    /* LD HL,$c2b0 */
    /* 19:574c */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 19:574f */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$ec) */
    /* 19:5750 */     ctx->a = gb_read8(ctx, 0xffec);
    /* CP (HL) */
    /* 19:5752 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,10 */
    /* 19:5753 */     if (!ctx->f_z) {
        ctx->pc = 0x575f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5755;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5755:
    /* CALL $3b09 */
    /* 19:5755 */     gb_push16(ctx, 0x5758);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5758:
    /* LD (HL),B */
    /* 19:5758 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $0c01 */
    /* 19:5759 */     gb_push16(ctx, 0x575c);
    ctx->pc = 0xc01;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_575c:
    /* LD (HL),$20 */
    /* 19:575c */     gb_write8(ctx, ctx->hl, 0x20);
    /* RET */
    /* 19:575e */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_575f:
    /* LD HL,$c250 */
    /* 19:575f */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 19:5762 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$f8 */
    /* 19:5763 */     gb_write8(ctx, ctx->hl, 0xf8);
    /* JP $7ddd */
    /* 19:5765 */     gb_tick(ctx, 16);
    ctx->pc = 0x7ddd; return;
loc_7ddd:
    /* PUSH BC */
    /* 19:7ddd */     gb_push16(ctx, ctx->bc);
    /* LD A,C */
    /* 19:7dde */     ctx->a = ctx->c;
    /* ADD A,$10 */
    /* 19:7ddf */     gb_add8(ctx, 0x10);
    /* LD C,A */
    /* 19:7de1 */     ctx->c = ctx->a;
    /* CALL $7de7 */
    /* 19:7de2 */     gb_push16(ctx, 0x7de5);
    ctx->pc = 0x7de7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7de5:
    /* POP BC */
    /* 19:7de5 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 19:7de6 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 19:576a */
void func_19_576a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x576a: goto loc_576a;
        case 0x57e7: goto loc_57e7;
        case 0x57e8: goto loc_57e8;
        case 0x57ea: goto loc_57ea;
        case 0x57f7: goto loc_57f7;
        case 0x57fa: goto loc_57fa;
        case 0x57fb: goto loc_57fb;
        case 0x57fe: goto loc_57fe;
        case 0x5807: goto loc_5807;
        case 0x580e: goto loc_580e;
        case 0x5811: goto loc_5811;
        case 0x581a: goto loc_581a;
        case 0x581d: goto loc_581d;
        case 0x5822: goto loc_5822;
        case 0x5827: goto loc_5827;
        case 0x582a: goto loc_582a;
        default: break;
    }

loc_576a:
    /* LD (HL),B */
    /* 19:576a */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RLCA */
    /* 19:576b */     gb_rlca(ctx);
    /* NOP */
    /* 19:576c */     /* NOP */
    /* LD ($0772),SP */
    /* 19:576d */     gb_write16(ctx, 0x0772, ctx->sp);
    /* NOP */
    /* 19:5770 */     /* NOP */
    /* STOP */
    /* 19:5771 */     gb_stop(ctx);
    /* DAA */
    /* 19:5773 */     gb_daa(ctx);
    /* NOP */
    /* 19:5774 */     /* NOP */
    /* JR 112 */
    /* 19:5775 */     gb_tick(ctx, 12);
    ctx->pc = 0x57e7; return;
loc_57e7:
    /* RST $30 */
    /* 19:57e7 */     gb_push16(ctx, 0x57e8);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57e8:
    /* LD D,A */
    /* 19:57e8 */     ctx->d = ctx->a;
    /* SCF */
    /* 19:57e9 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    ctx->pc = 0x57ea;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_57ea:
    /* LD E,B */
    /* 19:57ea */     ctx->e = ctx->b;
    /* ADD A,C */
    /* 19:57eb */     gb_add8(ctx, ctx->c);
    /* LD E,B */
    /* 19:57ec */     ctx->e = ctx->b;
    /* LDH A,($FF00+$ec) */
    /* 19:57ed */     ctx->a = gb_read8(ctx, 0xffec);
    /* LD HL,$c2b0 */
    /* 19:57ef */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 19:57f2 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 19:57f3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3b09 */
    /* 19:57f4 */     gb_push16(ctx, 0x57f7);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_57f7:
    /* CALL $0c01 */
    /* 19:57f7 */     gb_push16(ctx, 0x57fa);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_57fa:
    /* RET NZ */
    /* 19:57fa */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x57fb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_57fb:
    /* CALL $7e2d */
    /* 19:57fb */     gb_push16(ctx, 0x57fe);
    ctx->pc = 0x7e2d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_57fe:
    /* ADD A,$f8 */
    /* 19:57fe */     gb_add8(ctx, 0xf8);
    /* LD E,A */
    /* 19:5800 */     ctx->e = ctx->a;
    /* ADD A,$28 */
    /* 19:5801 */     gb_add8(ctx, 0x28);
    /* CP $50 */
    /* 19:5803 */     gb_cp8(ctx, 0x50);
    /* JR NC,22 */
    /* 19:5805 */     if (!ctx->f_c) {
        ctx->pc = 0x581d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5807;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5807:
    /* LD A,E */
    /* 19:5807 */     ctx->a = ctx->e;
    /* ADD A,$18 */
    /* 19:5808 */     gb_add8(ctx, 0x18);
    /* CP $30 */
    /* 19:580a */     gb_cp8(ctx, 0x30);
    /* JR NC,15 */
    /* 19:580c */     if (!ctx->f_c) {
        ctx->pc = 0x581d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x580e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_580e:
    /* CALL $3d76 */
    /* 19:580e */     gb_push16(ctx, 0x5811);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5811:
    /* LD A,$08 */
    /* 19:5811 */     ctx->a = 0x08;
    /* LDH ($FF00+$f2),A */
    /* 19:5813 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD A,$00 */
    /* 19:5815 */     ctx->a = 0x00;
    /* CALL $3b03 */
    /* 19:5817 */     gb_push16(ctx, 0x581a);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_581a:
    /* JP $3b09 */
    /* 19:581a */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_581d:
    /* LDH A,($FF00+$e7) */
    /* 19:581d */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 19:581f */     gb_and8(ctx, 0x07);
    /* RET NZ */
    /* 19:5821 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5822;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5822:
    /* LD A,$1f */
    /* 19:5822 */     ctx->a = 0x1f;
    /* CALL $3bac */
    /* 19:5824 */     gb_push16(ctx, 0x5827);
    ctx->pc = 0x3bac;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5827:
    /* CALL $567b */
    /* 19:5827 */     gb_push16(ctx, 0x582a);
    ctx->pc = 0x567b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_582a:
    /* RRA */
    /* 19:582a */     gb_rra(ctx);
    /* AND $07 */
    /* 19:582b */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 19:582d */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:582e */     ctx->d = ctx->b;
    /* LD HL,$57ac */
    /* 19:582f */     ctx->hl = 0x57ac;
    /* ADD HL,DE */
    /* 19:5832 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:5833 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JP $3b03 */
    /* 19:5834 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 19:5837 */
void func_19_5837(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5837: goto loc_5837;
        case 0x583a: goto loc_583a;
        case 0x5843: goto loc_5843;
        case 0x5846: goto loc_5846;
        case 0x5857: goto loc_5857;
        case 0x586c: goto loc_586c;
        case 0x586f: goto loc_586f;
        case 0x5872: goto loc_5872;
        default: break;
    }

loc_5837:
    /* CALL $7ddd */
    /* 19:5837 */     gb_push16(ctx, 0x583a);
    ctx->pc = 0x7ddd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_583a:
    /* LD HL,$c250 */
    /* 19:583a */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 19:583d */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:583e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $70 */
    /* 19:583f */     gb_cp8(ctx, 0x70);
    /* JR NC,3 */
    /* 19:5841 */     if (!ctx->f_c) {
        ctx->pc = 0x5846;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5843;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5843:
    /* ADD A,$03 */
    /* 19:5843 */     gb_add8(ctx, 0x03);
    /* LD (HL),A */
    /* 19:5845 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x5846;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5846:
    /* LD HL,$c210 */
    /* 19:5846 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 19:5849 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:584a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,$10 */
    /* 19:584b */     gb_add8(ctx, 0x10);
    /* LD (HL),A */
    /* 19:584d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$ef) */
    /* 19:584e */     ctx->a = gb_read8(ctx, 0xffef);
    /* ADD A,$10 */
    /* 19:5850 */     gb_add8(ctx, 0x10);
    /* LDH ($FF00+$ef),A */
    /* 19:5852 */     gb_write8(ctx, 0xffef, ctx->a);
    /* CALL $3b1a */
    /* 19:5854 */     gb_push16(ctx, 0x5857);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_5857:
    /* LD HL,$c210 */
    /* 19:5857 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 19:585a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:585b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $10 */
    /* 19:585c */     gb_sub8(ctx, 0x10);
    /* LD (HL),A */
    /* 19:585e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$ef) */
    /* 19:585f */     ctx->a = gb_read8(ctx, 0xffef);
    /* SUB $10 */
    /* 19:5861 */     gb_sub8(ctx, 0x10);
    /* LDH ($FF00+$ef),A */
    /* 19:5863 */     gb_write8(ctx, 0xffef, ctx->a);
    /* LD HL,$c2a0 */
    /* 19:5865 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 19:5868 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:5869 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 19:586a */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 19:586b */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x586c;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_586c:
    /* CALL $0c47 */
    /* 19:586c */     gb_push16(ctx, 0x586f);
    ctx->pc = 0xc47;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_586f:
    /* CALL $0c01 */
    /* 19:586f */     gb_push16(ctx, 0x5872);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5872:
    /* LD (HL),$30 */
    /* 19:5872 */     gb_write8(ctx, ctx->hl, 0x30);
    /* LD A,$30 */
    /* 19:5874 */     ctx->a = 0x30;
    /* LD ($c157),A */
    /* 19:5876 */     gb_write8(ctx, 0xc157, ctx->a);
    /* LD A,$04 */
    /* 19:5879 */     ctx->a = 0x04;
    /* LD ($c158),A */
    /* 19:587b */     gb_write8(ctx, 0xc158, ctx->a);
    /* JP $3b09 */
    /* 19:587e */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 19:5881 */
void func_19_5881(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5881: goto loc_5881;
        case 0x5884: goto loc_5884;
        case 0x5885: goto loc_5885;
        case 0x588e: goto loc_588e;
        case 0x5891: goto loc_5891;
        case 0x5896: goto loc_5896;
        case 0x5899: goto loc_5899;
        case 0x7ddd: goto loc_7ddd;
        case 0x7de5: goto loc_7de5;
        default: break;
    }

loc_5881:
    /* CALL $0c01 */
    /* 19:5881 */     gb_push16(ctx, 0x5884);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5884:
    /* RET NZ */
    /* 19:5884 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5885;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5885:
    /* LD HL,$c2b0 */
    /* 19:5885 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 19:5888 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$ec) */
    /* 19:5889 */     ctx->a = gb_read8(ctx, 0xffec);
    /* CP (HL) */
    /* 19:588b */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,11 */
    /* 19:588c */     if (!ctx->f_z) {
        ctx->pc = 0x5899;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x588e;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_588e:
    /* CALL $3b09 */
    /* 19:588e */     gb_push16(ctx, 0x5891);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5891:
    /* LD (HL),$01 */
    /* 19:5891 */     gb_write8(ctx, ctx->hl, 0x01);
    /* CALL $0c01 */
    /* 19:5893 */     gb_push16(ctx, 0x5896);
    ctx->pc = 0xc01;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5896:
    /* LD (HL),$20 */
    /* 19:5896 */     gb_write8(ctx, ctx->hl, 0x20);
    /* RET */
    /* 19:5898 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_5899:
    /* LD HL,$c250 */
    /* 19:5899 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 19:589c */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$f8 */
    /* 19:589d */     gb_write8(ctx, ctx->hl, 0xf8);
    /* JP $7ddd */
    /* 19:589f */     gb_tick(ctx, 16);
    ctx->pc = 0x7ddd; return;
loc_7ddd:
    /* PUSH BC */
    /* 19:7ddd */     gb_push16(ctx, ctx->bc);
    /* LD A,C */
    /* 19:7dde */     ctx->a = ctx->c;
    /* ADD A,$10 */
    /* 19:7ddf */     gb_add8(ctx, 0x10);
    /* LD C,A */
    /* 19:7de1 */     ctx->c = ctx->a;
    /* CALL $7de7 */
    /* 19:7de2 */     gb_push16(ctx, 0x7de5);
    ctx->pc = 0x7de7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7de5:
    /* POP BC */
    /* 19:7de5 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 19:7de6 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 19:58a2 */
void func_19_58a2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x58a2: goto loc_58a2;
        case 0x58a5: goto loc_58a5;
        case 0x58a6: goto loc_58a6;
        case 0x58a9: goto loc_58a9;
        case 0x58af: goto loc_58af;
        case 0x58b2: goto loc_58b2;
        case 0x58b7: goto loc_58b7;
        case 0x58c0: goto loc_58c0;
        case 0x58c6: goto loc_58c6;
        case 0x58d8: goto loc_58d8;
        default: break;
    }

loc_58a2:
    /* CALL $3b51 */
    /* 19:58a2 */     gb_push16(ctx, 0x58a5);
    ctx->pc = 0x3b51;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_58a5:
    /* RET NC */
    /* 19:58a5 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x58a6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_58a6:
    /* CALL $7e3d */
    /* 19:58a6 */     gb_push16(ctx, 0x58a9);
    ctx->pc = 0x7e3d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_58a9:
    /* ADD A,$08 */
    /* 19:58a9 */     gb_add8(ctx, 0x08);
    /* BIT 7,A */
    /* 19:58ab */     gb_bit(ctx, 7, ctx->a);
    /* JR NZ,17 */
    /* 19:58ad */     if (!ctx->f_z) {
        ctx->pc = 0x58c0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x58af;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_58af:
    /* CALL $3b0f */
    /* 19:58af */     gb_push16(ctx, 0x58b2);
    ctx->pc = 0x3b0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_58b2:
    /* LD A,$10 */
    /* 19:58b2 */     ctx->a = 0x10;
    /* CALL $3bac */
    /* 19:58b4 */     gb_push16(ctx, 0x58b7);
    ctx->pc = 0x3bac;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_58b7:
    /* LDH A,($FF00+$d7) */
    /* 19:58b7 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LDH ($FF00+$9b),A */
    /* 19:58b9 */     gb_write8(ctx, 0xff9b, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 19:58bb */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LDH ($FF00+$9a),A */
    /* 19:58bd */     gb_write8(ctx, 0xff9a, ctx->a);
    /* RET */
    /* 19:58bf */     gb_ret(ctx);
    gb_tick(ctx, 64);
    return;
loc_58c0:
    /* LDH A,($FF00+$9b) */
    /* 19:58c0 */     ctx->a = gb_read8(ctx, 0xff9b);
    /* AND $80 */
    /* 19:58c2 */     gb_and8(ctx, 0x80);
    /* JR NZ,18 */
    /* 19:58c4 */     if (!ctx->f_z) {
        ctx->pc = 0x58d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x58c6;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_58c6:
    /* LD HL,$c210 */
    /* 19:58c6 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 19:58c9 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:58ca */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $10 */
    /* 19:58cb */     gb_sub8(ctx, 0x10);
    /* LDH ($FF00+$99),A */
    /* 19:58cd */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD A,$02 */
    /* 19:58cf */     ctx->a = 0x02;
    /* LDH ($FF00+$9b),A */
    /* 19:58d1 */     gb_write8(ctx, 0xff9b, ctx->a);
    /* LD A,$01 */
    /* 19:58d3 */     ctx->a = 0x01;
    /* LD ($c147),A */
    /* 19:58d5 */     gb_write8(ctx, 0xc147, ctx->a);
    ctx->pc = 0x58d8;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_58d8:
    /* RET */
    /* 19:58d8 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:58d9 */
void func_19_58d9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x58d9: goto loc_58d9;
        default: break;
    }

loc_58d9:
    /* LD E,(HL) */
    /* 19:58d9 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD B,$5e */
    /* 19:58da */     ctx->b = 0x5e;
    /* LD H,$11 */
    /* 19:58dc */     ctx->h = 0x11;
    /* RETI */
    /* 19:58de */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
    /* fallthrough to function */
    func_19_58df(ctx);
    return;
}

/* Function at 19:58df */
void func_19_58df(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x58df: goto loc_58df;
        case 0x58e3: goto loc_58e3;
        case 0x58e6: goto loc_58e6;
        case 0x58e9: goto loc_58e9;
        case 0x58ea: goto loc_58ea;
        case 0x58f2: goto loc_58f2;
        case 0x58f4: goto loc_58f4;
        case 0x58f7: goto loc_58f7;
        case 0x58fe: goto loc_58fe;
        case 0x5901: goto loc_5901;
        case 0x5907: goto loc_5907;
        case 0x590a: goto loc_590a;
        case 0x5910: goto loc_5910;
        case 0x5922: goto loc_5922;
        case 0x5925: goto loc_5925;
        case 0x592a: goto loc_592a;
        case 0x592d: goto loc_592d;
        case 0x5932: goto loc_5932;
        case 0x5937: goto loc_5937;
        case 0x593e: goto loc_593e;
        case 0x5944: goto loc_5944;
        case 0x5945: goto loc_5945;
        case 0x594b: goto loc_594b;
        case 0x5950: goto loc_5950;
        case 0x5955: goto loc_5955;
        case 0x5967: goto loc_5967;
        case 0x5971: goto loc_5971;
        default: break;
    }

loc_58df:
    /* LD E,B */
    /* 19:58df */     ctx->e = ctx->b;
    /* CALL $3bb7 */
    /* 19:58e0 */     gb_push16(ctx, 0x58e3);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_58e3:
    /* CALL $7d5f */
    /* 19:58e3 */     gb_push16(ctx, 0x58e6);
    ctx->pc = 0x7d5f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_58e6:
    /* LDH A,($FF00+$f0) */
    /* 19:58e6 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 19:58e8 */     gb_push16(ctx, 0x58e9);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58e9:
    /* RST $28 */
    /* 19:58e9 */     gb_push16(ctx, 0x58ea);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58ea:
    /* LD E,B */
    /* 19:58ea */     ctx->e = ctx->b;
    /* LD A,C */
    /* 19:58eb */     ctx->a = ctx->c;
    /* LD E,C */
    /* 19:58ec */     ctx->e = ctx->c;
    /* LD A,C */
    /* 19:58ed */     ctx->a = ctx->c;
    /* LD E,C */
    /* 19:58ee */     ctx->e = ctx->c;
    /* CALL $3b51 */
    /* 19:58ef */     gb_push16(ctx, 0x58f2);
    ctx->pc = 0x3b51;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_58f2:
    /* JR NC,46 */
    /* 19:58f2 */     if (!ctx->f_c) {
        ctx->pc = 0x5922;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x58f4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_58f4:
    /* CALL $7e3d */
    /* 19:58f4 */     gb_push16(ctx, 0x58f7);
    ctx->pc = 0x7e3d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_58f7:
    /* LD E,A */
    /* 19:58f7 */     ctx->e = ctx->a;
    /* ADD A,$03 */
    /* 19:58f8 */     gb_add8(ctx, 0x03);
    /* CP $06 */
    /* 19:58fa */     gb_cp8(ctx, 0x06);
    /* JR NC,3 */
    /* 19:58fc */     if (!ctx->f_c) {
        ctx->pc = 0x5901;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x58fe;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_58fe:
    /* CALL $599b */
    /* 19:58fe */     gb_push16(ctx, 0x5901);
    ctx->pc = 0x599b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5901:
    /* LDH A,($FF00+$9b) */
    /* 19:5901 */     ctx->a = gb_read8(ctx, 0xff9b);
    /* AND $80 */
    /* 19:5903 */     gb_and8(ctx, 0x80);
    /* JR NZ,27 */
    /* 19:5905 */     if (!ctx->f_z) {
        ctx->pc = 0x5922;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5907;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5907:
    /* CALL $7e3d */
    /* 19:5907 */     gb_push16(ctx, 0x590a);
    ctx->pc = 0x7e3d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_590a:
    /* ADD A,$08 */
    /* 19:590a */     gb_add8(ctx, 0x08);
    /* BIT 7,A */
    /* 19:590c */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,18 */
    /* 19:590e */     if (ctx->f_z) {
        ctx->pc = 0x5922;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5910;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5910:
    /* LD HL,$c210 */
    /* 19:5910 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 19:5913 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:5914 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $10 */
    /* 19:5915 */     gb_sub8(ctx, 0x10);
    /* LDH ($FF00+$99),A */
    /* 19:5917 */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD A,$02 */
    /* 19:5919 */     ctx->a = 0x02;
    /* LDH ($FF00+$9b),A */
    /* 19:591b */     gb_write8(ctx, 0xff9b, ctx->a);
    /* LD A,$01 */
    /* 19:591d */     ctx->a = 0x01;
    /* LD ($c147),A */
    /* 19:591f */     gb_write8(ctx, 0xc147, ctx->a);
    ctx->pc = 0x5922;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_5922:
    /* CALL $7e2d */
    /* 19:5922 */     gb_push16(ctx, 0x5925);
    ctx->pc = 0x7e2d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5925:
    /* ADD A,$12 */
    /* 19:5925 */     gb_add8(ctx, 0x12);
    /* CP $24 */
    /* 19:5927 */     gb_cp8(ctx, 0x24);
    /* RET NC */
    /* 19:5929 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x592a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_592a:
    /* CALL $7e3d */
    /* 19:592a */     gb_push16(ctx, 0x592d);
    ctx->pc = 0x7e3d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_592d:
    /* ADD A,$12 */
    /* 19:592d */     gb_add8(ctx, 0x12);
    /* CP $24 */
    /* 19:592f */     gb_cp8(ctx, 0x24);
    /* RET NC */
    /* 19:5931 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5932;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5932:
    /* LD A,($c19b) */
    /* 19:5932 */     ctx->a = gb_read8(ctx, 0xc19b);
    /* AND A */
    /* 19:5935 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 19:5936 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5937;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5937:
    /* LD A,($db00) */
    /* 19:5937 */     ctx->a = gb_read8(ctx, 0xdb00);
    /* CP $03 */
    /* 19:593a */     gb_cp8(ctx, 0x03);
    /* JR NZ,7 */
    /* 19:593c */     if (!ctx->f_z) {
        ctx->pc = 0x5945;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x593e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_593e:
    /* LDH A,($FF00+$cc) */
    /* 19:593e */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $20 */
    /* 19:5940 */     gb_and8(ctx, 0x20);
    /* JR NZ,12 */
    /* 19:5942 */     if (!ctx->f_z) {
        ctx->pc = 0x5950;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5944;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5944:
    /* RET */
    /* 19:5944 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_5945:
    /* LD A,($db01) */
    /* 19:5945 */     ctx->a = gb_read8(ctx, 0xdb01);
    /* CP $03 */
    /* 19:5948 */     gb_cp8(ctx, 0x03);
    /* RET NZ */
    /* 19:594a */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x594b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_594b:
    /* LDH A,($FF00+$cc) */
    /* 19:594b */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $10 */
    /* 19:594d */     gb_and8(ctx, 0x10);
    /* RET Z */
    /* 19:594f */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5950;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5950:
    /* LD A,($c3cf) */
    /* 19:5950 */     ctx->a = gb_read8(ctx, 0xc3cf);
    /* AND A */
    /* 19:5953 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 19:5954 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5955;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5955:
    /* INC A */
    /* 19:5955 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($c3cf),A */
    /* 19:5956 */     gb_write8(ctx, 0xc3cf, ctx->a);
    /* LD HL,$c280 */
    /* 19:5959 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 19:595c */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$07 */
    /* 19:595d */     gb_write8(ctx, ctx->hl, 0x07);
    /* LD HL,$c490 */
    /* 19:595f */     ctx->hl = 0xc490;
    /* ADD HL,BC */
    /* 19:5962 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 19:5963 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $0c01 */
    /* 19:5964 */     gb_push16(ctx, 0x5967);
    ctx->pc = 0xc01;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_5967:
    /* LD (HL),$02 */
    /* 19:5967 */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD HL,$fff3 */
    /* 19:5969 */     ctx->hl = 0xfff3;
    /* LD (HL),$02 */
    /* 19:596c */     gb_write8(ctx, ctx->hl, 0x02);
    /* CALL $3b09 */
    /* 19:596e */     gb_push16(ctx, 0x5971);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_5971:
    /* LD (HL),$02 */
    /* 19:5971 */     gb_write8(ctx, ctx->hl, 0x02);
    /* LDH A,($FF00+$9e) */
    /* 19:5973 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD ($c15d),A */
    /* 19:5975 */     gb_write8(ctx, 0xc15d, ctx->a);
    /* RET */
    /* 19:5978 */     gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
}

/* Function at 19:5979 */
void func_19_5979(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5979: goto loc_5979;
        case 0x597c: goto loc_597c;
        case 0x5985: goto loc_5985;
        case 0x5989: goto loc_5989;
        case 0x598b: goto loc_598b;
        case 0x598e: goto loc_598e;
        case 0x5995: goto loc_5995;
        case 0x5998: goto loc_5998;
        case 0x7e83: goto loc_7e83;
        case 0x7e88: goto loc_7e88;
        default: break;
    }

loc_5979:
    /* CALL $7dda */
    /* 19:5979 */     gb_push16(ctx, 0x597c);
    ctx->pc = 0x7dda;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_597c:
    /* LD HL,$c250 */
    /* 19:597c */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 19:597f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:5980 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* BIT 7,A */
    /* 19:5981 */     gb_bit(ctx, 7, ctx->a);
    /* JR NZ,4 */
    /* 19:5983 */     if (!ctx->f_z) {
        ctx->pc = 0x5989;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5985;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5985:
    /* CP $40 */
    /* 19:5985 */     gb_cp8(ctx, 0x40);
    /* JR NC,2 */
    /* 19:5987 */     if (!ctx->f_c) {
        ctx->pc = 0x598b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5989;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5989:
    /* INC (HL) */
    /* 19:5989 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 19:598a */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x598b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_598b:
    /* CALL $3b1a */
    /* 19:598b */     gb_push16(ctx, 0x598e);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_598e:
    /* LD HL,$c2a0 */
    /* 19:598e */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 19:5991 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:5992 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 19:5993 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 19:5994 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5995;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5995:
    /* CALL $3e2b */
    /* 19:5995 */     gb_push16(ctx, 0x5998);
    ctx->pc = 0x3e2b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5998:
    /* JP $7e83 */
    /* 19:5998 */     gb_tick(ctx, 16);
    ctx->pc = 0x7e83; return;
loc_7e83:
    /* LD HL,$c280 */
    /* 19:7e83 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 19:7e86 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 19:7e87 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x7e88;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7e88:
    /* RET */
    /* 19:7e88 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:599b */
void func_19_599b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x599b: goto loc_599b;
        case 0x599e: goto loc_599e;
        case 0x59a4: goto loc_59a4;
        case 0x59ac: goto loc_59ac;
        case 0x59b2: goto loc_59b2;
        case 0x59b4: goto loc_59b4;
        case 0x59b7: goto loc_59b7;
        default: break;
    }

loc_599b:
    /* CALL $0cb2 */
    /* 19:599b */     gb_push16(ctx, 0x599e);
    ctx->pc = 0xcb2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_599e:
    /* LD A,($c146) */
    /* 19:599e */     ctx->a = gb_read8(ctx, 0xc146);
    /* AND A */
    /* 19:59a1 */     gb_and8(ctx, ctx->a);
    /* JR NZ,19 */
    /* 19:59a2 */     if (!ctx->f_z) {
        ctx->pc = 0x59b7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x59a4;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_59a4:
    /* LD A,$02 */
    /* 19:59a4 */     ctx->a = 0x02;
    /* LD ($c13e),A */
    /* 19:59a6 */     gb_write8(ctx, 0xc13e, ctx->a);
    /* CALL $7e2d */
    /* 19:59a9 */     gb_push16(ctx, 0x59ac);
    ctx->pc = 0x7e2d;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_59ac:
    /* LD A,E */
    /* 19:59ac */     ctx->a = ctx->e;
    /* AND A */
    /* 19:59ad */     gb_and8(ctx, ctx->a);
    /* LD A,$10 */
    /* 19:59ae */     ctx->a = 0x10;
    /* JR Z,2 */
    /* 19:59b0 */     if (ctx->f_z) {
        ctx->pc = 0x59b4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x59b2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_59b2:
    /* LD A,$f0 */
    /* 19:59b2 */     ctx->a = 0xf0;
    ctx->pc = 0x59b4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_59b4:
    /* LDH ($FF00+$9a),A */
    /* 19:59b4 */     gb_write8(ctx, 0xff9a, ctx->a);
    /* RET */
    /* 19:59b6 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_59b7:
    /* LDH A,($FF00+$9f) */
    /* 19:59b7 */     ctx->a = gb_read8(ctx, 0xff9f);
    /* LDH ($FF00+$98),A */
    /* 19:59b9 */     gb_write8(ctx, 0xff98, ctx->a);
    /* RET */
    /* 19:59bb */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 19:59bc */
void func_19_59bc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x59bc: goto loc_59bc;
        case 0x59e3: goto loc_59e3;
        case 0x59fa: goto loc_59fa;
        case 0x5a01: goto loc_5a01;
        case 0x5a08: goto loc_5a08;
        case 0x5a0b: goto loc_5a0b;
        case 0x5a0d: goto loc_5a0d;
        case 0x5a10: goto loc_5a10;
        case 0x5a1e: goto loc_5a1e;
        case 0x5a2f: goto loc_5a2f;
        case 0x5a31: goto loc_5a31;
        case 0x5a34: goto loc_5a34;
        case 0x5a35: goto loc_5a35;
        case 0x5a38: goto loc_5a38;
        case 0x5a3d: goto loc_5a3d;
        case 0x5a40: goto loc_5a40;
        case 0x5a4d: goto loc_5a4d;
        case 0x5a50: goto loc_5a50;
        case 0x5a56: goto loc_5a56;
        case 0x5a59: goto loc_5a59;
        case 0x5a5f: goto loc_5a5f;
        case 0x5a65: goto loc_5a65;
        case 0x5a6d: goto loc_5a6d;
        case 0x5a6f: goto loc_5a6f;
        case 0x5a7c: goto loc_5a7c;
        case 0x5a7f: goto loc_5a7f;
        case 0x5a82: goto loc_5a82;
        case 0x5a85: goto loc_5a85;
        case 0x5a8e: goto loc_5a8e;
        case 0x5a90: goto loc_5a90;
        case 0x5a9a: goto loc_5a9a;
        case 0x5a9c: goto loc_5a9c;
        case 0x5a9f: goto loc_5a9f;
        case 0x5aa2: goto loc_5aa2;
        case 0x5aa5: goto loc_5aa5;
        case 0x5aa6: goto loc_5aa6;
        case 0x5aab: goto loc_5aab;
        case 0x5ab2: goto loc_5ab2;
        case 0x5ab8: goto loc_5ab8;
        case 0x5ab9: goto loc_5ab9;
        case 0x5abf: goto loc_5abf;
        case 0x5ac4: goto loc_5ac4;
        case 0x5aca: goto loc_5aca;
        case 0x5acf: goto loc_5acf;
        case 0x5ae4: goto loc_5ae4;
        case 0x5aee: goto loc_5aee;
        case 0x5b3c: goto loc_5b3c;
        case 0x5b4c: goto loc_5b4c;
        case 0x5b5a: goto loc_5b5a;
        case 0x5b6e: goto loc_5b6e;
        case 0x5b72: goto loc_5b72;
        case 0x5b74: goto loc_5b74;
        case 0x5b75: goto loc_5b75;
        case 0x5b84: goto loc_5b84;
        case 0x5b89: goto loc_5b89;
        case 0x5b90: goto loc_5b90;
        case 0x5b93: goto loc_5b93;
        case 0x5b9a: goto loc_5b9a;
        case 0x5b9d: goto loc_5b9d;
        case 0x7e83: goto loc_7e83;
        case 0x7e88: goto loc_7e88;
        default: break;
    }

loc_59bc:
    /* LD B,D */
    /* 19:59bc */     ctx->b = ctx->d;
    /* INC HL */
    /* 19:59bd */     ctx->hl++;
    /* LD B,B */
    /* 19:59be */     ctx->b = ctx->b;
    /* INC HL */
    /* 19:59bf */     ctx->hl++;
    /* LD B,(HL) */
    /* 19:59c0 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* INC HL */
    /* 19:59c1 */     ctx->hl++;
    /* LD B,H */
    /* 19:59c2 */     ctx->b = ctx->h;
    /* INC HL */
    /* 19:59c3 */     ctx->hl++;
    /* LD B,B */
    /* 19:59c4 */     ctx->b = ctx->b;
    /* INC BC */
    /* 19:59c5 */     ctx->bc++;
    /* LD B,D */
    /* 19:59c6 */     ctx->b = ctx->d;
    /* INC BC */
    /* 19:59c7 */     ctx->bc++;
    /* LD B,H */
    /* 19:59c8 */     ctx->b = ctx->h;
    /* INC BC */
    /* 19:59c9 */     ctx->bc++;
    /* LD B,(HL) */
    /* 19:59ca */     ctx->b = gb_read8(ctx, ctx->hl);
    /* INC BC */
    /* 19:59cb */     ctx->bc++;
    /* LD C,H */
    /* 19:59cc */     ctx->c = ctx->h;
    /* INC BC */
    /* 19:59cd */     ctx->bc++;
    /* LD C,H */
    /* 19:59ce */     ctx->c = ctx->h;
    /* INC HL */
    /* 19:59cf */     ctx->hl++;
    /* LD C,(HL) */
    /* 19:59d0 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* INC BC */
    /* 19:59d1 */     ctx->bc++;
    /* LD C,(HL) */
    /* 19:59d2 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* INC HL */
    /* 19:59d3 */     ctx->hl++;
    /* LD C,B */
    /* 19:59d4 */     ctx->c = ctx->b;
    /* INC BC */
    /* 19:59d5 */     ctx->bc++;
    /* LD C,B */
    /* 19:59d6 */     ctx->c = ctx->b;
    /* INC HL */
    /* 19:59d7 */     ctx->hl++;
    /* LD C,D */
    /* 19:59d8 */     ctx->c = ctx->d;
    /* INC BC */
    /* 19:59d9 */     ctx->bc++;
    /* LD C,D */
    /* 19:59da */     ctx->c = ctx->d;
    /* INC HL */
    /* 19:59db */     ctx->hl++;
    /* LD A,($db7b) */
    /* 19:59dc */     ctx->a = gb_read8(ctx, 0xdb7b);
    /* AND A */
    /* 19:59df */     gb_and8(ctx, ctx->a);
    /* JP Z,$7e83 */
    /* 19:59e0 */     if (ctx->f_z) {
        ctx->pc = 0x7e83;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x59e3;
    gb_tick(ctx, 240);
    if (ctx->stopped) return;
loc_59e3:
    /* LDH A,($FF00+$f6) */
    /* 19:59e3 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD HL,$c3e0 */
    /* 19:59e5 */     ctx->hl = 0xc3e0;
    /* ADD HL,BC */
    /* 19:59e8 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 19:59e9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c220 */
    /* 19:59ea */     ctx->hl = 0xc220;
    /* ADD HL,BC */
    /* 19:59ed */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 19:59ee */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c230 */
    /* 19:59ef */     ctx->hl = 0xc230;
    /* ADD HL,BC */
    /* 19:59f2 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 19:59f3 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD DE,$59bc */
    /* 19:59f4 */     ctx->de = 0x59bc;
    /* CALL $3bb7 */
    /* 19:59f7 */     gb_push16(ctx, 0x59fa);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
    return;
loc_59fa:
    /* LDH A,($FF00+$ea) */
    /* 19:59fa */     ctx->a = gb_read8(ctx, 0xffea);
    /* CP $07 */
    /* 19:59fc */     gb_cp8(ctx, 0x07);
    /* JP Z,$5b3c */
    /* 19:59fe */     if (ctx->f_z) {
        ctx->pc = 0x5b3c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5a01;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5a01:
    /* LD A,($c11c) */
    /* 19:5a01 */     ctx->a = gb_read8(ctx, 0xc11c);
    /* CP $01 */
    /* 19:5a04 */     gb_cp8(ctx, 0x01);
    /* JR NZ,5 */
    /* 19:5a06 */     if (!ctx->f_z) {
        ctx->pc = 0x5a0d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5a08;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5a08:
    /* CALL $5b00 */
    /* 19:5a08 */     gb_push16(ctx, 0x5a0b);
    ctx->pc = 0x5b00;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5a0b:
    /* JR 36 */
    /* 19:5a0b */     gb_tick(ctx, 12);
    ctx->pc = 0x5a31; return;
loc_5a0d:
    /* CALL $7e13 */
    /* 19:5a0d */     gb_push16(ctx, 0x5a10);
    ctx->pc = 0x7e13;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5a10:
    /* LD HL,$c320 */
    /* 19:5a10 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 19:5a13 */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 19:5a14 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 19:5a15 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 19:5a18 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:5a19 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 19:5a1a */     gb_and8(ctx, 0x80);
    /* JR Z,23 */
    /* 19:5a1c */     if (ctx->f_z) {
        ctx->pc = 0x5a35;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5a1e;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_5a1e:
    /* LD (HL),B */
    /* 19:5a1e */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c320 */
    /* 19:5a1f */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 19:5a22 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$10 */
    /* 19:5a23 */     gb_write8(ctx, ctx->hl, 0x10);
    /* LD A,($c146) */
    /* 19:5a25 */     ctx->a = gb_read8(ctx, 0xc146);
    /* LD E,A */
    /* 19:5a28 */     ctx->e = ctx->a;
    /* LD A,($c14a) */
    /* 19:5a29 */     ctx->a = gb_read8(ctx, 0xc14a);
    /* OR E */
    /* 19:5a2c */     gb_or8(ctx, ctx->e);
    /* JR Z,2 */
    /* 19:5a2d */     if (ctx->f_z) {
        ctx->pc = 0x5a31;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5a2f;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_5a2f:
    /* LD (HL),$20 */
    /* 19:5a2f */     gb_write8(ctx, ctx->hl, 0x20);
    ctx->pc = 0x5a31;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5a31:
    /* CALL $3b09 */
    /* 19:5a31 */     gb_push16(ctx, 0x5a34);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5a34:
    /* LD (HL),B */
    /* 19:5a34 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x5a35;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5a35:
    /* CALL $7d5f */
    /* 19:5a35 */     gb_push16(ctx, 0x5a38);
    ctx->pc = 0x7d5f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5a38:
    /* LDH A,($FF00+$f0) */
    /* 19:5a38 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* AND A */
    /* 19:5a3a */     gb_and8(ctx, ctx->a);
    /* JR NZ,72 */
    /* 19:5a3b */     if (!ctx->f_z) {
        ctx->pc = 0x5a85;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5a3d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5a3d:
    /* CALL $7e5c */
    /* 19:5a3d */     gb_push16(ctx, 0x5a40);
    ctx->pc = 0x7e5c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5a40:
    /* SLA r */
    /* 19:5a40 */     ctx->e = gb_sla(ctx, ctx->e);
    /* LDH A,($FF00+$e7) */
    /* 19:5a42 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 19:5a44 */     gb_rra(ctx);
    /* RRA */
    /* 19:5a45 */     gb_rra(ctx);
    /* RRA */
    /* 19:5a46 */     gb_rra(ctx);
    /* AND $01 */
    /* 19:5a47 */     gb_and8(ctx, 0x01);
    /* ADD A,E */
    /* 19:5a49 */     gb_add8(ctx, ctx->e);
    /* CALL $3b03 */
    /* 19:5a4a */     gb_push16(ctx, 0x5a4d);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_5a4d:
    /* CALL $7e2d */
    /* 19:5a4d */     gb_push16(ctx, 0x5a50);
    ctx->pc = 0x7e2d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5a50:
    /* ADD A,$12 */
    /* 19:5a50 */     gb_add8(ctx, 0x12);
    /* CP $24 */
    /* 19:5a52 */     gb_cp8(ctx, 0x24);
    /* JR NC,9 */
    /* 19:5a54 */     if (!ctx->f_c) {
        ctx->pc = 0x5a5f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5a56;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5a56:
    /* CALL $7e3d */
    /* 19:5a56 */     gb_push16(ctx, 0x5a59);
    ctx->pc = 0x7e3d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5a59:
    /* ADD A,$12 */
    /* 19:5a59 */     gb_add8(ctx, 0x12);
    /* CP $24 */
    /* 19:5a5b */     gb_cp8(ctx, 0x24);
    /* JR C,64 */
    /* 19:5a5d */     if (ctx->f_c) {
        ctx->pc = 0x5a9f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5a5f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5a5f:
    /* LDH A,($FF00+$e7) */
    /* 19:5a5f */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 19:5a61 */     gb_and8(ctx, 0x07);
    /* JR NZ,26 */
    /* 19:5a63 */     if (!ctx->f_z) {
        ctx->pc = 0x5a7f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5a65;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5a65:
    /* LD A,($c14a) */
    /* 19:5a65 */     ctx->a = gb_read8(ctx, 0xc14a);
    /* AND A */
    /* 19:5a68 */     gb_and8(ctx, ctx->a);
    /* LD A,$0c */
    /* 19:5a69 */     ctx->a = 0x0c;
    /* JR Z,2 */
    /* 19:5a6b */     if (ctx->f_z) {
        ctx->pc = 0x5a6f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5a6d;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5a6d:
    /* LD A,$20 */
    /* 19:5a6d */     ctx->a = 0x20;
    ctx->pc = 0x5a6f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5a6f:
    /* LD E,A */
    /* 19:5a6f */     ctx->e = ctx->a;
    /* LD HL,$c310 */
    /* 19:5a70 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 19:5a73 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:5a74 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 19:5a75 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* PUSH HL */
    /* 19:5a76 */     gb_push16(ctx, ctx->hl);
    /* LD (HL),B */
    /* 19:5a77 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,E */
    /* 19:5a78 */     ctx->a = ctx->e;
    /* CALL $3ba1 */
    /* 19:5a79 */     gb_push16(ctx, 0x5a7c);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_5a7c:
    /* POP HL */
    /* 19:5a7c */     ctx->hl = gb_pop16(ctx);
    /* POP AF */
    /* 19:5a7d */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 19:5a7e */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x5a7f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5a7f:
    /* CALL $7dda */
    /* 19:5a7f */     gb_push16(ctx, 0x5a82);
    ctx->pc = 0x7dda;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5a82:
    /* JP $3b1a */
    /* 19:5a82 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b1a; return;
loc_5a85:
    /* LD HL,$c240 */
    /* 19:5a85 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 19:5a88 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:5a89 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 19:5a8a */     gb_and8(ctx, 0x80);
    /* JR Z,2 */
    /* 19:5a8c */     if (ctx->f_z) {
        ctx->pc = 0x5a90;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5a8e;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5a8e:
    /* INC (HL) */
    /* 19:5a8e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 19:5a8f */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x5a90;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5a90:
    /* DEC (HL) */
    /* 19:5a90 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c250 */
    /* 19:5a91 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 19:5a94 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:5a95 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 19:5a96 */     gb_and8(ctx, 0x80);
    /* JR Z,2 */
    /* 19:5a98 */     if (ctx->f_z) {
        ctx->pc = 0x5a9c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5a9a;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_5a9a:
    /* INC (HL) */
    /* 19:5a9a */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 19:5a9b */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x5a9c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5a9c:
    /* DEC (HL) */
    /* 19:5a9c */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR -32 */
    /* 19:5a9d */     gb_tick(ctx, 12);
    ctx->pc = 0x5a7f; return;
loc_5a9f:
    /* CALL $3d76 */
    /* 19:5a9f */     gb_push16(ctx, 0x5aa2);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5aa2:
    /* CALL $3b51 */
    /* 19:5aa2 */     gb_push16(ctx, 0x5aa5);
    ctx->pc = 0x3b51;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5aa5:
    /* RET NC */
    /* 19:5aa5 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5aa6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5aa6:
    /* LD A,($c19b) */
    /* 19:5aa6 */     ctx->a = gb_read8(ctx, 0xc19b);
    /* AND A */
    /* 19:5aa9 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 19:5aaa */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5aab;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5aab:
    /* LD A,($db00) */
    /* 19:5aab */     ctx->a = gb_read8(ctx, 0xdb00);
    /* CP $03 */
    /* 19:5aae */     gb_cp8(ctx, 0x03);
    /* JR NZ,7 */
    /* 19:5ab0 */     if (!ctx->f_z) {
        ctx->pc = 0x5ab9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5ab2;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5ab2:
    /* LDH A,($FF00+$cc) */
    /* 19:5ab2 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $20 */
    /* 19:5ab4 */     gb_and8(ctx, 0x20);
    /* JR NZ,12 */
    /* 19:5ab6 */     if (!ctx->f_z) {
        ctx->pc = 0x5ac4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5ab8;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5ab8:
    /* RET */
    /* 19:5ab8 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_5ab9:
    /* LD A,($db01) */
    /* 19:5ab9 */     ctx->a = gb_read8(ctx, 0xdb01);
    /* CP $03 */
    /* 19:5abc */     gb_cp8(ctx, 0x03);
    /* RET NZ */
    /* 19:5abe */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5abf;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5abf:
    /* LDH A,($FF00+$cc) */
    /* 19:5abf */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $10 */
    /* 19:5ac1 */     gb_and8(ctx, 0x10);
    /* RET Z */
    /* 19:5ac3 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5ac4;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5ac4:
    /* LD A,($c11c) */
    /* 19:5ac4 */     ctx->a = gb_read8(ctx, 0xc11c);
    /* CP $02 */
    /* 19:5ac7 */     gb_cp8(ctx, 0x02);
    /* RET NC */
    /* 19:5ac9 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5aca;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5aca:
    /* LD A,($c3cf) */
    /* 19:5aca */     ctx->a = gb_read8(ctx, 0xc3cf);
    /* AND A */
    /* 19:5acd */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 19:5ace */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5acf;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5acf:
    /* LD ($c11c),A */
    /* 19:5acf */     gb_write8(ctx, 0xc11c, ctx->a);
    /* INC A */
    /* 19:5ad2 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($c3cf),A */
    /* 19:5ad3 */     gb_write8(ctx, 0xc3cf, ctx->a);
    /* LD HL,$c280 */
    /* 19:5ad6 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 19:5ad9 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$07 */
    /* 19:5ada */     gb_write8(ctx, ctx->hl, 0x07);
    /* LD HL,$c490 */
    /* 19:5adc */     ctx->hl = 0xc490;
    /* ADD HL,BC */
    /* 19:5adf */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 19:5ae0 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $0c01 */
    /* 19:5ae1 */     gb_push16(ctx, 0x5ae4);
    ctx->pc = 0xc01;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
    return;
loc_5ae4:
    /* LD (HL),$02 */
    /* 19:5ae4 */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD HL,$fff3 */
    /* 19:5ae6 */     ctx->hl = 0xfff3;
    /* LD (HL),$02 */
    /* 19:5ae9 */     gb_write8(ctx, ctx->hl, 0x02);
    /* CALL $3b09 */
    /* 19:5aeb */     gb_push16(ctx, 0x5aee);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_5aee:
    /* LD (HL),$01 */
    /* 19:5aee */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD A,$02 */
    /* 19:5af0 */     ctx->a = 0x02;
    /* LDH ($FF00+$a2),A */
    /* 19:5af2 */     gb_write8(ctx, 0xffa2, ctx->a);
    /* LD ($c146),A */
    /* 19:5af4 */     gb_write8(ctx, 0xc146, ctx->a);
    /* RET */
    /* 19:5af7 */     gb_ret(ctx);
    gb_tick(ctx, 64);
    return;
loc_5b3c:
    /* LDH A,($FF00+$9e) */
    /* 19:5b3c */     ctx->a = gb_read8(ctx, 0xff9e);
    /* RLA */
    /* 19:5b3e */     gb_rla(ctx);
    /* AND $06 */
    /* 19:5b3f */     gb_and8(ctx, 0x06);
    /* LD E,A */
    /* 19:5b41 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$e7) */
    /* 19:5b42 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 19:5b44 */     gb_rra(ctx);
    /* RRA */
    /* 19:5b45 */     gb_rra(ctx);
    /* AND $01 */
    /* 19:5b46 */     gb_and8(ctx, 0x01);
    /* ADD A,E */
    /* 19:5b48 */     gb_add8(ctx, ctx->e);
    /* CALL $3b03 */
    /* 19:5b49 */     gb_push16(ctx, 0x5b4c);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_5b4c:
    /* LD A,$02 */
    /* 19:5b4c */     ctx->a = 0x02;
    /* LD ($c146),A */
    /* 19:5b4e */     gb_write8(ctx, 0xc146, ctx->a);
    /* XOR A */
    /* 19:5b51 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$a3),A */
    /* 19:5b52 */     gb_write8(ctx, 0xffa3, ctx->a);
    /* LDH A,($FF00+$e7) */
    /* 19:5b54 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 19:5b56 */     gb_and8(ctx, 0x03);
    /* JR NZ,27 */
    /* 19:5b58 */     if (!ctx->f_z) {
        ctx->pc = 0x5b75;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5b5a;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_5b5a:
    /* LDH A,($FF00+$e7) */
    /* 19:5b5a */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 19:5b5c */     gb_rra(ctx);
    /* RRA */
    /* 19:5b5d */     gb_rra(ctx);
    /* AND $07 */
    /* 19:5b5e */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 19:5b60 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:5b61 */     ctx->d = ctx->b;
    /* LD HL,$5b34 */
    /* 19:5b62 */     ctx->hl = 0x5b34;
    /* ADD HL,DE */
    /* 19:5b65 */     gb_add16(ctx, ctx->de);
    /* LD E,(HL) */
    /* 19:5b66 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD HL,$ffa2 */
    /* 19:5b67 */     ctx->hl = 0xffa2;
    /* LD A,(HL) */
    /* 19:5b6a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB E */
    /* 19:5b6b */     gb_sub8(ctx, ctx->e);
    /* JR Z,7 */
    /* 19:5b6c */     if (ctx->f_z) {
        ctx->pc = 0x5b75;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5b6e;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_5b6e:
    /* AND $80 */
    /* 19:5b6e */     gb_and8(ctx, 0x80);
    /* JR Z,2 */
    /* 19:5b70 */     if (ctx->f_z) {
        ctx->pc = 0x5b74;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5b72;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5b72:
    /* INC (HL) */
    /* 19:5b72 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 19:5b73 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x5b74;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5b74:
    /* DEC (HL) */
    /* 19:5b74 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x5b75;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5b75:
    /* LDH A,($FF00+$cb) */
    /* 19:5b75 */     ctx->a = gb_read8(ctx, 0xffcb);
    /* AND $0f */
    /* 19:5b77 */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 19:5b79 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:5b7a */     ctx->d = ctx->b;
    /* LD HL,$5b29 */
    /* 19:5b7b */     ctx->hl = 0x5b29;
    /* ADD HL,DE */
    /* 19:5b7e */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:5b7f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0f */
    /* 19:5b80 */     gb_cp8(ctx, 0x0f);
    /* JR Z,5 */
    /* 19:5b82 */     if (ctx->f_z) {
        ctx->pc = 0x5b89;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5b84;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_5b84:
    /* LDH ($FF00+$9e),A */
    /* 19:5b84 */     gb_write8(ctx, 0xff9e, ctx->a);
    /* LD ($c15d),A */
    /* 19:5b86 */     gb_write8(ctx, 0xc15d, ctx->a);
    ctx->pc = 0x5b89;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5b89:
    /* LD A,($c133) */
    /* 19:5b89 */     ctx->a = gb_read8(ctx, 0xc133);
    /* AND $03 */
    /* 19:5b8c */     gb_and8(ctx, 0x03);
    /* JR Z,3 */
    /* 19:5b8e */     if (ctx->f_z) {
        ctx->pc = 0x5b93;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5b90;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5b90:
    /* XOR A */
    /* 19:5b90 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$9b),A */
    /* 19:5b91 */     gb_write8(ctx, 0xff9b, ctx->a);
    ctx->pc = 0x5b93;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5b93:
    /* LD A,($c133) */
    /* 19:5b93 */     ctx->a = gb_read8(ctx, 0xc133);
    /* AND $0c */
    /* 19:5b96 */     gb_and8(ctx, 0x0c);
    /* JR Z,3 */
    /* 19:5b98 */     if (ctx->f_z) {
        ctx->pc = 0x5b9d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5b9a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5b9a:
    /* XOR A */
    /* 19:5b9a */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$9a),A */
    /* 19:5b9b */     gb_write8(ctx, 0xff9a, ctx->a);
    ctx->pc = 0x5b9d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5b9d:
    /* JP $29ef */
    /* 19:5b9d */     gb_tick(ctx, 16);
    ctx->pc = 0x29ef; return;
loc_7e83:
    /* LD HL,$c280 */
    /* 19:7e83 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 19:7e86 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 19:7e87 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x7e88;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7e88:
    /* RET */
    /* 19:7e88 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:5af8 */
void func_19_5af8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5af8: goto loc_5af8;
        case 0x5b00: goto loc_5b00;
        case 0x5b1a: goto loc_5b1a;
        case 0x5b20: goto loc_5b20;
        case 0x5b25: goto loc_5b25;
        case 0x5b27: goto loc_5b27;
        default: break;
    }

loc_5af8:
    /* LD B,$07 */
    /* 19:5af8 */     ctx->b = 0x07;
    /* LD ($0909),SP */
    /* 19:5afa */     gb_write16(ctx, 0x0909, ctx->sp);
    /* LD ($0607),SP */
    /* 19:5afd */     gb_write16(ctx, 0x0607, ctx->sp);
    ctx->pc = 0x5b00;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5b00:
    /* LD HL,$c320 */
    /* 19:5b00 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 19:5b03 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 19:5b04 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LDH A,($FF00+$e7) */
    /* 19:5b05 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 19:5b07 */     gb_rra(ctx);
    /* RRA */
    /* 19:5b08 */     gb_rra(ctx);
    /* RRA */
    /* 19:5b09 */     gb_rra(ctx);
    /* AND $07 */
    /* 19:5b0a */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 19:5b0c */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:5b0d */     ctx->d = ctx->b;
    /* LD HL,$5af8 */
    /* 19:5b0e */     ctx->hl = 0x5af8;
    /* ADD HL,DE */
    /* 19:5b11 */     gb_add16(ctx, ctx->de);
    /* LD E,(HL) */
    /* 19:5b12 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD HL,$c310 */
    /* 19:5b13 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 19:5b16 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:5b17 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB E */
    /* 19:5b18 */     gb_sub8(ctx, ctx->e);
    /* RET Z */
    /* 19:5b19 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5b1a;
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
loc_5b1a:
    /* LD E,A */
    /* 19:5b1a */     ctx->e = ctx->a;
    /* LDH A,($FF00+$e7) */
    /* 19:5b1b */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $01 */
    /* 19:5b1d */     gb_and8(ctx, 0x01);
    /* RET NZ */
    /* 19:5b1f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5b20;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5b20:
    /* LD A,E */
    /* 19:5b20 */     ctx->a = ctx->e;
    /* AND $80 */
    /* 19:5b21 */     gb_and8(ctx, 0x80);
    /* JR Z,2 */
    /* 19:5b23 */     if (ctx->f_z) {
        ctx->pc = 0x5b27;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5b25;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5b25:
    /* INC (HL) */
    /* 19:5b25 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 19:5b26 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x5b27;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5b27:
    /* DEC (HL) */
    /* 19:5b27 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 19:5b28 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 19:5b33 */
void func_19_5b33(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5b33: goto loc_5b33;
        case 0x5b3c: goto loc_5b3c;
        case 0x5b4c: goto loc_5b4c;
        case 0x5b5a: goto loc_5b5a;
        case 0x5b6e: goto loc_5b6e;
        case 0x5b72: goto loc_5b72;
        case 0x5b74: goto loc_5b74;
        case 0x5b75: goto loc_5b75;
        case 0x5b84: goto loc_5b84;
        case 0x5b89: goto loc_5b89;
        case 0x5b90: goto loc_5b90;
        case 0x5b93: goto loc_5b93;
        case 0x5b9a: goto loc_5b9a;
        case 0x5b9d: goto loc_5b9d;
        default: break;
    }

loc_5b33:
    /* RRCA */
    /* 19:5b33 */     gb_rrca(ctx);
    /* INC D */
    /* 19:5b34 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC D */
    /* 19:5b35 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* DEC D */
    /* 19:5b36 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD D,$17 */
    /* 19:5b37 */     ctx->d = 0x17;
    /* RLA */
    /* 19:5b39 */     gb_rla(ctx);
    /* LD D,$15 */
    /* 19:5b3a */     ctx->d = 0x15;
    ctx->pc = 0x5b3c;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5b3c:
    /* LDH A,($FF00+$9e) */
    /* 19:5b3c */     ctx->a = gb_read8(ctx, 0xff9e);
    /* RLA */
    /* 19:5b3e */     gb_rla(ctx);
    /* AND $06 */
    /* 19:5b3f */     gb_and8(ctx, 0x06);
    /* LD E,A */
    /* 19:5b41 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$e7) */
    /* 19:5b42 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 19:5b44 */     gb_rra(ctx);
    /* RRA */
    /* 19:5b45 */     gb_rra(ctx);
    /* AND $01 */
    /* 19:5b46 */     gb_and8(ctx, 0x01);
    /* ADD A,E */
    /* 19:5b48 */     gb_add8(ctx, ctx->e);
    /* CALL $3b03 */
    /* 19:5b49 */     gb_push16(ctx, 0x5b4c);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_5b4c:
    /* LD A,$02 */
    /* 19:5b4c */     ctx->a = 0x02;
    /* LD ($c146),A */
    /* 19:5b4e */     gb_write8(ctx, 0xc146, ctx->a);
    /* XOR A */
    /* 19:5b51 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$a3),A */
    /* 19:5b52 */     gb_write8(ctx, 0xffa3, ctx->a);
    /* LDH A,($FF00+$e7) */
    /* 19:5b54 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 19:5b56 */     gb_and8(ctx, 0x03);
    /* JR NZ,27 */
    /* 19:5b58 */     if (!ctx->f_z) {
        ctx->pc = 0x5b75;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5b5a;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_5b5a:
    /* LDH A,($FF00+$e7) */
    /* 19:5b5a */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 19:5b5c */     gb_rra(ctx);
    /* RRA */
    /* 19:5b5d */     gb_rra(ctx);
    /* AND $07 */
    /* 19:5b5e */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 19:5b60 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:5b61 */     ctx->d = ctx->b;
    /* LD HL,$5b34 */
    /* 19:5b62 */     ctx->hl = 0x5b34;
    /* ADD HL,DE */
    /* 19:5b65 */     gb_add16(ctx, ctx->de);
    /* LD E,(HL) */
    /* 19:5b66 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD HL,$ffa2 */
    /* 19:5b67 */     ctx->hl = 0xffa2;
    /* LD A,(HL) */
    /* 19:5b6a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB E */
    /* 19:5b6b */     gb_sub8(ctx, ctx->e);
    /* JR Z,7 */
    /* 19:5b6c */     if (ctx->f_z) {
        ctx->pc = 0x5b75;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5b6e;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_5b6e:
    /* AND $80 */
    /* 19:5b6e */     gb_and8(ctx, 0x80);
    /* JR Z,2 */
    /* 19:5b70 */     if (ctx->f_z) {
        ctx->pc = 0x5b74;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5b72;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5b72:
    /* INC (HL) */
    /* 19:5b72 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 19:5b73 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x5b74;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5b74:
    /* DEC (HL) */
    /* 19:5b74 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x5b75;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5b75:
    /* LDH A,($FF00+$cb) */
    /* 19:5b75 */     ctx->a = gb_read8(ctx, 0xffcb);
    /* AND $0f */
    /* 19:5b77 */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 19:5b79 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:5b7a */     ctx->d = ctx->b;
    /* LD HL,$5b29 */
    /* 19:5b7b */     ctx->hl = 0x5b29;
    /* ADD HL,DE */
    /* 19:5b7e */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:5b7f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0f */
    /* 19:5b80 */     gb_cp8(ctx, 0x0f);
    /* JR Z,5 */
    /* 19:5b82 */     if (ctx->f_z) {
        ctx->pc = 0x5b89;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5b84;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_5b84:
    /* LDH ($FF00+$9e),A */
    /* 19:5b84 */     gb_write8(ctx, 0xff9e, ctx->a);
    /* LD ($c15d),A */
    /* 19:5b86 */     gb_write8(ctx, 0xc15d, ctx->a);
    ctx->pc = 0x5b89;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5b89:
    /* LD A,($c133) */
    /* 19:5b89 */     ctx->a = gb_read8(ctx, 0xc133);
    /* AND $03 */
    /* 19:5b8c */     gb_and8(ctx, 0x03);
    /* JR Z,3 */
    /* 19:5b8e */     if (ctx->f_z) {
        ctx->pc = 0x5b93;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5b90;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5b90:
    /* XOR A */
    /* 19:5b90 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$9b),A */
    /* 19:5b91 */     gb_write8(ctx, 0xff9b, ctx->a);
    ctx->pc = 0x5b93;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5b93:
    /* LD A,($c133) */
    /* 19:5b93 */     ctx->a = gb_read8(ctx, 0xc133);
    /* AND $0c */
    /* 19:5b96 */     gb_and8(ctx, 0x0c);
    /* JR Z,3 */
    /* 19:5b98 */     if (ctx->f_z) {
        ctx->pc = 0x5b9d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5b9a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5b9a:
    /* XOR A */
    /* 19:5b9a */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$9a),A */
    /* 19:5b9b */     gb_write8(ctx, 0xff9a, ctx->a);
    ctx->pc = 0x5b9d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5b9d:
    /* JP $29ef */
    /* 19:5b9d */     gb_tick(ctx, 16);
    ctx->pc = 0x29ef; return;
}

/* Function at 19:5c01 */
void func_19_5c01(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5c01: goto loc_5c01;
        case 0x5c0b: goto loc_5c0b;
        case 0x5c0d: goto loc_5c0d;
        case 0x5c10: goto loc_5c10;
        case 0x5c13: goto loc_5c13;
        case 0x5c1f: goto loc_5c1f;
        case 0x5c41: goto loc_5c41;
        default: break;
    }

loc_5c01:
    /* LD B,$02 */
    /* 19:5c01 */     ctx->b = 0x02;
    /* INC B */
    /* 19:5c03 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 19:5c04 */     /* NOP */
    /* LD B,$02 */
    /* 19:5c05 */     ctx->b = 0x02;
    /* INC B */
    /* 19:5c07 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* CALL $0c01 */
    /* 19:5c08 */     gb_push16(ctx, 0x5c0b);
    ctx->pc = 0xc01;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_5c0b:
    /* JR NZ,52 */
    /* 19:5c0b */     if (!ctx->f_z) {
        ctx->pc = 0x5c41;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5c0d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5c0d:
    /* CALL $3b09 */
    /* 19:5c0d */     gb_push16(ctx, 0x5c10);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c10:
    /* CALL $2804 */
    /* 19:5c10 */     gb_push16(ctx, 0x5c13);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c13:
    /* AND $1f */
    /* 19:5c13 */     gb_and8(ctx, 0x1f);
    /* OR $10 */
    /* 19:5c15 */     gb_or8(ctx, 0x10);
    /* LD HL,$c320 */
    /* 19:5c17 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 19:5c1a */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 19:5c1b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $2804 */
    /* 19:5c1c */     gb_push16(ctx, 0x5c1f);
    ctx->pc = 0x2804;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_5c1f:
    /* AND $07 */
    /* 19:5c1f */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 19:5c21 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:5c22 */     ctx->d = ctx->b;
    /* LD HL,$5bf0 */
    /* 19:5c23 */     ctx->hl = 0x5bf0;
    /* ADD HL,DE */
    /* 19:5c26 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:5c27 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 19:5c28 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 19:5c2b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 19:5c2c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$5bf8 */
    /* 19:5c2d */     ctx->hl = 0x5bf8;
    /* ADD HL,DE */
    /* 19:5c30 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:5c31 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 19:5c32 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 19:5c35 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 19:5c36 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$5c00 */
    /* 19:5c37 */     ctx->hl = 0x5c00;
    /* ADD HL,DE */
    /* 19:5c3a */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:5c3b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c380 */
    /* 19:5c3c */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 19:5c3f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 19:5c40 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x5c41;
    gb_tick(ctx, 184);
    if (ctx->stopped) return;
loc_5c41:
    /* LD HL,$c380 */
    /* 19:5c41 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 19:5c44 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:5c45 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JP $3b03 */
    /* 19:5c46 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 19:5c49 */
void func_19_5c49(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5c49: goto loc_5c49;
        case 0x5c4e: goto loc_5c4e;
        case 0x5c51: goto loc_5c51;
        case 0x5c54: goto loc_5c54;
        case 0x5c5c: goto loc_5c5c;
        case 0x5c5f: goto loc_5c5f;
        case 0x5c61: goto loc_5c61;
        default: break;
    }

loc_5c49:
    /* LDH A,($FF00+$e8) */
    /* 19:5c49 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* AND A */
    /* 19:5c4b */     gb_and8(ctx, ctx->a);
    /* JR Z,19 */
    /* 19:5c4c */     if (ctx->f_z) {
        ctx->pc = 0x5c61;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5c4e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5c4e:
    /* CALL $0c01 */
    /* 19:5c4e */     gb_push16(ctx, 0x5c51);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c51:
    /* CALL $2804 */
    /* 19:5c51 */     gb_push16(ctx, 0x5c54);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c54:
    /* AND $1f */
    /* 19:5c54 */     gb_and8(ctx, 0x1f);
    /* ADD A,$10 */
    /* 19:5c56 */     gb_add8(ctx, 0x10);
    /* LD (HL),A */
    /* 19:5c58 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3d76 */
    /* 19:5c59 */     gb_push16(ctx, 0x5c5c);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_5c5c:
    /* CALL $3b09 */
    /* 19:5c5c */     gb_push16(ctx, 0x5c5f);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c5f:
    /* LD (HL),B */
    /* 19:5c5f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 19:5c60 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_5c61:
    /* LD HL,$c380 */
    /* 19:5c61 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 19:5c64 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:5c65 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 19:5c66 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP $3b03 */
    /* 19:5c67 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 19:5d6a */
void func_19_5d6a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5d6a: goto loc_5d6a;
        case 0x5d74: goto loc_5d74;
        case 0x5d77: goto loc_5d77;
        case 0x5d82: goto loc_5d82;
        case 0x5d8a: goto loc_5d8a;
        default: break;
    }

loc_5d6a:
    /* LD A,$01 */
    /* 19:5d6a */     ctx->a = 0x01;
    /* LDH ($FF00+$a1),A */
    /* 19:5d6c */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 19:5d6e */     gb_write8(ctx, 0xc167, ctx->a);
    /* CALL $178d */
    /* 19:5d71 */     gb_push16(ctx, 0x5d74);
    ctx->pc = 0x178d;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_5d74:
    /* LDH A,($FF00+$9c) */
    /* 19:5d74 */     ctx->a = gb_read8(ctx, 0xff9c);
    /* RST $00 */
    /* 19:5d76 */     gb_push16(ctx, 0x5d77);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5d77:
    /* LD A,L */
    /* 19:5d77 */     ctx->a = ctx->l;
    /* LD E,L */
    /* 19:5d78 */     ctx->e = ctx->l;
    /* ADC A,A */
    /* 19:5d79 */     gb_adc8(ctx, ctx->a);
    /* LD E,L */
    /* 19:5d7a */     ctx->e = ctx->l;
    /* XOR H */
    /* 19:5d7b */     gb_xor8(ctx, ctx->h);
    /* LD E,L */
    /* 19:5d7c */     ctx->e = ctx->l;
    /* LDH A,($FF00+$b7) */
    /* 19:5d7d */     ctx->a = gb_read8(ctx, 0xffb7);
    /* AND A */
    /* 19:5d7f */     gb_and8(ctx, ctx->a);
    /* JR NZ,8 */
    /* 19:5d80 */     if (!ctx->f_z) {
        ctx->pc = 0x5d8a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5d82;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5d82:
    /* LD A,$01 */
    /* 19:5d82 */     ctx->a = 0x01;
    /* LDH ($FF00+$9c),A */
    /* 19:5d84 */     gb_write8(ctx, 0xff9c, ctx->a);
    /* LD A,$25 */
    /* 19:5d86 */     ctx->a = 0x25;
    /* LDH ($FF00+$f2),A */
    /* 19:5d88 */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x5d8a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5d8a:
    /* RET */
    /* 19:5d8a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:5d8e */
void func_19_5d8e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5d8e: goto loc_5d8e;
        case 0x5d94: goto loc_5d94;
        case 0x5d99: goto loc_5d99;
        default: break;
    }

loc_5d8e:
    /* LD (BC),A */
    /* 19:5d8e */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LDH A,($FF00+$b7) */
    /* 19:5d8f */     ctx->a = gb_read8(ctx, 0xffb7);
    /* AND A */
    /* 19:5d91 */     gb_and8(ctx, ctx->a);
    /* JR NZ,5 */
    /* 19:5d92 */     if (!ctx->f_z) {
        ctx->pc = 0x5d99;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5d94;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5d94:
    /* LD A,$02 */
    /* 19:5d94 */     ctx->a = 0x02;
    /* LDH ($FF00+$9c),A */
    /* 19:5d96 */     gb_write8(ctx, 0xff9c, ctx->a);
    /* RET */
    /* 19:5d98 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_5d99:
    /* LDH A,($FF00+$e7) */
    /* 19:5d99 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 19:5d9b */     gb_rra(ctx);
    /* RRA */
    /* 19:5d9c */     gb_rra(ctx);
    /* AND $03 */
    /* 19:5d9d */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 19:5d9f */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 19:5da0 */     ctx->d = 0x00;
    /* LD HL,$5d8b */
    /* 19:5da2 */     ctx->hl = 0x5d8b;
    /* ADD HL,DE */
    /* 19:5da5 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:5da6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$9e),A */
    /* 19:5da7 */     gb_write8(ctx, 0xff9e, ctx->a);
    /* JP $0bec */
    /* 19:5da9 */     gb_tick(ctx, 16);
    ctx->pc = 0x0bec; return;
}

/* Function at 19:5dac */
void func_19_5dac(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5dac: goto loc_5dac;
        case 0x5daf: goto loc_5daf;
        case 0x5db9: goto loc_5db9;
        case 0x5dc1: goto loc_5dc1;
        case 0x5dcf: goto loc_5dcf;
        case 0x5df3: goto loc_5df3;
        case 0x5df7: goto loc_5df7;
        default: break;
    }

loc_5dac:
    /* CALL $5d99 */
    /* 19:5dac */     gb_push16(ctx, 0x5daf);
    ctx->pc = 0x5d99;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5daf:
    /* LDH A,($FF00+$a2) */
    /* 19:5daf */     ctx->a = gb_read8(ctx, 0xffa2);
    /* ADD A,$04 */
    /* 19:5db1 */     gb_add8(ctx, 0x04);
    /* LDH ($FF00+$a2),A */
    /* 19:5db3 */     gb_write8(ctx, 0xffa2, ctx->a);
    /* CP $78 */
    /* 19:5db5 */     gb_cp8(ctx, 0x78);
    /* JR C,62 */
    /* 19:5db7 */     if (ctx->f_c) {
        ctx->pc = 0x5df7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5db9;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5db9:
    /* LD ($dbc8),A */
    /* 19:5db9 */     gb_write8(ctx, 0xdbc8, ctx->a);
    /* LDH A,($FF00+$f6) */
    /* 19:5dbc */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD E,A */
    /* 19:5dbe */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 19:5dbf */     ctx->d = 0x00;
    ctx->pc = 0x5dc1;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5dc1:
    /* LD HL,$5c6a */
    /* 19:5dc1 */     ctx->hl = 0x5c6a;
    /* ADD HL,DE */
    /* 19:5dc4 */     gb_add16(ctx, ctx->de);
    /* LD E,(HL) */
    /* 19:5dc5 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD HL,$d800 */
    /* 19:5dc6 */     ctx->hl = 0xd800;
    /* ADD HL,DE */
    /* 19:5dc9 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:5dca */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 19:5dcb */     gb_and8(ctx, 0x80);
    /* JR Z,-14 */
    /* 19:5dcd */     if (ctx->f_z) {
        ctx->pc = 0x5dc1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5dcf;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_5dcf:
    /* LD A,E */
    /* 19:5dcf */     ctx->a = ctx->e;
    /* LD ($d403),A */
    /* 19:5dd0 */     gb_write8(ctx, 0xd403, ctx->a);
    /* XOR A */
    /* 19:5dd3 */     gb_xor8(ctx, ctx->a);
    /* LD ($d401),A */
    /* 19:5dd4 */     gb_write8(ctx, 0xd401, ctx->a);
    /* LD ($d402),A */
    /* 19:5dd7 */     gb_write8(ctx, 0xd402, ctx->a);
    /* LD A,$70 */
    /* 19:5dda */     ctx->a = 0x70;
    /* LD ($d405),A */
    /* 19:5ddc */     gb_write8(ctx, 0xd405, ctx->a);
    /* LDH ($FF00+$99),A */
    /* 19:5ddf */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD A,$68 */
    /* 19:5de1 */     ctx->a = 0x68;
    /* LD ($d404),A */
    /* 19:5de3 */     gb_write8(ctx, 0xd404, ctx->a);
    /* LDH ($FF00+$98),A */
    /* 19:5de6 */     gb_write8(ctx, 0xff98, ctx->a);
    /* LD ($d475),A */
    /* 19:5de8 */     gb_write8(ctx, 0xd475, ctx->a);
    /* LD A,$66 */
    /* 19:5deb */     ctx->a = 0x66;
    /* LD ($d416),A */
    /* 19:5ded */     gb_write8(ctx, 0xd416, ctx->a);
    /* CALL $0c7f */
    /* 19:5df0 */     gb_push16(ctx, 0x5df3);
    ctx->pc = 0xc7f;
    gb_tick(ctx, 192);
    if (ctx->stopped) return;
    return;
loc_5df3:
    /* XOR A */
    /* 19:5df3 */     gb_xor8(ctx, ctx->a);
    /* LD ($c167),A */
    /* 19:5df4 */     gb_write8(ctx, 0xc167, ctx->a);
    ctx->pc = 0x5df7;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5df7:
    /* RET */
    /* 19:5df7 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:5ec8 */
void func_19_5ec8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5ec8: goto loc_5ec8;
        case 0x5ed0: goto loc_5ed0;
        case 0x5ed5: goto loc_5ed5;
        case 0x5eda: goto loc_5eda;
        default: break;
    }

loc_5ec8:
    /* LD E,(HL) */
    /* 19:5ec8 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$5e),A */
    /* 19:5ec9 */     gb_write8(ctx, 0xff5e, ctx->a);
    /* INC A */
    /* 19:5ecb */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD E,A */
    /* 19:5ecc */     ctx->e = ctx->a;
    /* CALL $7d5f */
    /* 19:5ecd */     gb_push16(ctx, 0x5ed0);
    ctx->pc = 0x7d5f;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_5ed0:
    /* LDH A,($FF00+$98) */
    /* 19:5ed0 */     ctx->a = gb_read8(ctx, 0xff98);
    /* CP $3c */
    /* 19:5ed2 */     gb_cp8(ctx, 0x3c);
    /* RET NC */
    /* 19:5ed4 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5ed5;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5ed5:
    /* LDH A,($FF00+$99) */
    /* 19:5ed5 */     ctx->a = gb_read8(ctx, 0xff99);
    /* CP $7a */
    /* 19:5ed7 */     gb_cp8(ctx, 0x7a);
    /* RET NC */
    /* 19:5ed9 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5eda;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5eda:
    /* LD ($c167),A */
    /* 19:5eda */     gb_write8(ctx, 0xc167, ctx->a);
    /* JP $3b09 */
    /* 19:5edd */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 19:5ee0 */
void func_19_5ee0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5ee0: goto loc_5ee0;
        case 0x5efc: goto loc_5efc;
        case 0x5eff: goto loc_5eff;
        case 0x5f0f: goto loc_5f0f;
        case 0x5f12: goto loc_5f12;
        case 0x5f18: goto loc_5f18;
        case 0x5f23: goto loc_5f23;
        case 0x5f2a: goto loc_5f2a;
        case 0x5f30: goto loc_5f30;
        case 0x5f39: goto loc_5f39;
        case 0x6059: goto loc_6059;
        default: break;
    }

loc_5ee0:
    /* LD A,$02 */
    /* 19:5ee0 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 19:5ee2 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 19:5ee4 */     ctx->a = gb_read8(ctx, 0xff99);
    /* PUSH AF */
    /* 19:5ee6 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LDH A,($FF00+$98) */
    /* 19:5ee7 */     ctx->a = gb_read8(ctx, 0xff98);
    /* PUSH AF */
    /* 19:5ee9 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD HL,$c310 */
    /* 19:5eea */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 19:5eed */     gb_add16(ctx, ctx->bc);
    /* LD A,$60 */
    /* 19:5eee */     ctx->a = 0x60;
    /* SUB (HL) */
    /* 19:5ef0 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$99),A */
    /* 19:5ef1 */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD A,$28 */
    /* 19:5ef3 */     ctx->a = 0x28;
    /* LDH ($FF00+$98),A */
    /* 19:5ef5 */     gb_write8(ctx, 0xff98, ctx->a);
    /* LD A,$08 */
    /* 19:5ef7 */     ctx->a = 0x08;
    /* CALL $3ba1 */
    /* 19:5ef9 */     gb_push16(ctx, 0x5efc);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 176);
    if (ctx->stopped) return;
    return;
loc_5efc:
    /* CALL $7e2d */
    /* 19:5efc */     gb_push16(ctx, 0x5eff);
    ctx->pc = 0x7e2d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5eff:
    /* PUSH AF */
    /* 19:5eff */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,E */
    /* 19:5f00 */     ctx->a = ctx->e;
    /* SLA r */
    /* 19:5f01 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD HL,$c380 */
    /* 19:5f03 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 19:5f06 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 19:5f07 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP AF */
    /* 19:5f08 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* ADD A,$03 */
    /* 19:5f09 */     gb_add8(ctx, 0x03);
    /* CP $06 */
    /* 19:5f0b */     gb_cp8(ctx, 0x06);
    /* JR NC,33 */
    /* 19:5f0d */     if (!ctx->f_c) {
        ctx->pc = 0x5f30;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5f0f;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_5f0f:
    /* CALL $7e3d */
    /* 19:5f0f */     gb_push16(ctx, 0x5f12);
    ctx->pc = 0x7e3d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5f12:
    /* ADD A,$0c */
    /* 19:5f12 */     gb_add8(ctx, 0x0c);
    /* CP $18 */
    /* 19:5f14 */     gb_cp8(ctx, 0x18);
    /* JR NC,24 */
    /* 19:5f16 */     if (!ctx->f_c) {
        ctx->pc = 0x5f30;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5f18;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5f18:
    /* POP AF */
    /* 19:5f18 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$98),A */
    /* 19:5f19 */     gb_write8(ctx, 0xff98, ctx->a);
    /* POP AF */
    /* 19:5f1b */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$99),A */
    /* 19:5f1c */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD A,$16 */
    /* 19:5f1e */     ctx->a = 0x16;
    /* CALL $2373 */
    /* 19:5f20 */     gb_push16(ctx, 0x5f23);
    ctx->pc = 0x2373;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_5f23:
    /* LD A,$2d */
    /* 19:5f23 */     ctx->a = 0x2d;
    /* LDH ($FF00+$f2),A */
    /* 19:5f25 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* CALL $3b09 */
    /* 19:5f27 */     gb_push16(ctx, 0x5f2a);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_5f2a:
    /* LD HL,$c2c0 */
    /* 19:5f2a */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 19:5f2d */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 19:5f2e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 19:5f2f */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
loc_5f30:
    /* POP AF */
    /* 19:5f30 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$98),A */
    /* 19:5f31 */     gb_write8(ctx, 0xff98, ctx->a);
    /* POP AF */
    /* 19:5f33 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$99),A */
    /* 19:5f34 */     gb_write8(ctx, 0xff99, ctx->a);
    /* CALL $7dda */
    /* 19:5f36 */     gb_push16(ctx, 0x5f39);
    ctx->pc = 0x7dda;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_5f39:
    /* JP $6059 */
    /* 19:5f39 */     gb_tick(ctx, 16);
    ctx->pc = 0x6059; return;
loc_6059:
    /* LD HL,$c380 */
    /* 19:6059 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 19:605c */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 19:605d */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LDH A,($FF00+$e7) */
    /* 19:605e */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 19:6060 */     gb_rra(ctx);
    /* RRA */
    /* 19:6061 */     gb_rra(ctx);
    /* RRA */
    /* 19:6062 */     gb_rra(ctx);
    /* RRA */
    /* 19:6063 */     gb_rra(ctx);
    /* AND $01 */
    /* 19:6064 */     gb_and8(ctx, 0x01);
    /* ADD A,E */
    /* 19:6066 */     gb_add8(ctx, ctx->e);
    /* JP $3b03 */
    /* 19:6067 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 19:5f3c */
void func_19_5f3c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5f3c: goto loc_5f3c;
        case 0x5f43: goto loc_5f43;
        case 0x5f4a: goto loc_5f4a;
        case 0x5f5c: goto loc_5f5c;
        case 0x6059: goto loc_6059;
        case 0x7e83: goto loc_7e83;
        case 0x7e88: goto loc_7e88;
        default: break;
    }

loc_5f3c:
    /* LD A,$02 */
    /* 19:5f3c */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 19:5f3e */     gb_write8(ctx, 0xffa1, ctx->a);
    /* CALL $7d5f */
    /* 19:5f40 */     gb_push16(ctx, 0x5f43);
    ctx->pc = 0x7d5f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_5f43:
    /* LD HL,$c310 */
    /* 19:5f43 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 19:5f46 */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 19:5f47 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR NZ,18 */
    /* 19:5f48 */     if (!ctx->f_z) {
        ctx->pc = 0x5f5c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5f4a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5f4a:
    /* XOR A */
    /* 19:5f4a */     gb_xor8(ctx, ctx->a);
    /* LD ($db79),A */
    /* 19:5f4b */     gb_write8(ctx, 0xdb79, ctx->a);
    /* LD ($db7a),A */
    /* 19:5f4e */     gb_write8(ctx, 0xdb7a, ctx->a);
    /* LD ($c167),A */
    /* 19:5f51 */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD HL,$d9e3 */
    /* 19:5f54 */     ctx->hl = 0xd9e3;
    /* SET n,(HL) */
    /* 19:5f57 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 6));
    /* JP $7e83 */
    /* 19:5f59 */     gb_tick(ctx, 16);
    ctx->pc = 0x7e83; return;
loc_5f5c:
    /* JP $6059 */
    /* 19:5f5c */     gb_tick(ctx, 16);
    ctx->pc = 0x6059; return;
loc_6059:
    /* LD HL,$c380 */
    /* 19:6059 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 19:605c */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 19:605d */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LDH A,($FF00+$e7) */
    /* 19:605e */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 19:6060 */     gb_rra(ctx);
    /* RRA */
    /* 19:6061 */     gb_rra(ctx);
    /* RRA */
    /* 19:6062 */     gb_rra(ctx);
    /* RRA */
    /* 19:6063 */     gb_rra(ctx);
    /* AND $01 */
    /* 19:6064 */     gb_and8(ctx, 0x01);
    /* ADD A,E */
    /* 19:6066 */     gb_add8(ctx, ctx->e);
    /* JP $3b03 */
    /* 19:6067 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_7e83:
    /* LD HL,$c280 */
    /* 19:7e83 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 19:7e86 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 19:7e87 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x7e88;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7e88:
    /* RET */
    /* 19:7e88 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:5f5d */
void func_19_5f5d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5f5d: goto loc_5f5d;
        case 0x5f62: goto loc_5f62;
        case 0x5f69: goto loc_5f69;
        case 0x5f70: goto loc_5f70;
        case 0x5f75: goto loc_5f75;
        case 0x5f7a: goto loc_5f7a;
        case 0x5f84: goto loc_5f84;
        case 0x5f87: goto loc_5f87;
        case 0x5f8e: goto loc_5f8e;
        case 0x5f94: goto loc_5f94;
        case 0x5f99: goto loc_5f99;
        case 0x5f9f: goto loc_5f9f;
        case 0x5fa2: goto loc_5fa2;
        case 0x5fa9: goto loc_5fa9;
        case 0x5faf: goto loc_5faf;
        case 0x5fc0: goto loc_5fc0;
        case 0x5fc2: goto loc_5fc2;
        default: break;
    }

loc_5f5d:
    /* LD E,C */
    /* 19:5f5d */     ctx->e = ctx->c;
    /* LD H,B */
    /* 19:5f5e */     ctx->h = ctx->b;
    /* CALL $7d5f */
    /* 19:5f5f */     gb_push16(ctx, 0x5f62);
    ctx->pc = 0x7d5f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5f62:
    /* LD HL,$c2d0 */
    /* 19:5f62 */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 19:5f65 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:5f66 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 19:5f67 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 19:5f68 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5f69;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5f69:
    /* LDH A,($FF00+$f6) */
    /* 19:5f69 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $f6 */
    /* 19:5f6b */     gb_cp8(ctx, 0xf6);
    /* JP NZ,$5f84 */
    /* 19:5f6d */     if (!ctx->f_z) {
        ctx->pc = 0x5f84;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5f70;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5f70:
    /* LDH A,($FF00+$99) */
    /* 19:5f70 */     ctx->a = gb_read8(ctx, 0xff99);
    /* CP $40 */
    /* 19:5f72 */     gb_cp8(ctx, 0x40);
    /* RET C */
    /* 19:5f74 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x5f75;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5f75:
    /* LDH A,($FF00+$98) */
    /* 19:5f75 */     ctx->a = gb_read8(ctx, 0xff98);
    /* CP $78 */
    /* 19:5f77 */     gb_cp8(ctx, 0x78);
    /* RET NC */
    /* 19:5f79 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5f7a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5f7a:
    /* INC (HL) */
    /* 19:5f7a */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,$2d */
    /* 19:5f7b */     ctx->a = 0x2d;
    /* LDH ($FF00+$f2),A */
    /* 19:5f7d */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD A,$13 */
    /* 19:5f7f */     ctx->a = 0x13;
    /* JP $2373 */
    /* 19:5f81 */     gb_tick(ctx, 16);
    ctx->pc = 0x2373; return;
loc_5f84:
    /* CALL $7d5f */
    /* 19:5f84 */     gb_push16(ctx, 0x5f87);
    ctx->pc = 0x7d5f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5f87:
    /* LD HL,$c2d0 */
    /* 19:5f87 */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 19:5f8a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:5f8b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 19:5f8c */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 19:5f8d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5f8e;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5f8e:
    /* LD A,($c16b) */
    /* 19:5f8e */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 19:5f91 */     gb_cp8(ctx, 0x04);
    /* RET NZ */
    /* 19:5f93 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5f94;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5f94:
    /* LDH A,($FF00+$e7) */
    /* 19:5f94 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $01 */
    /* 19:5f96 */     gb_and8(ctx, 0x01);
    /* RET NZ */
    /* 19:5f98 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5f99;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5f99:
    /* LD HL,$c440 */
    /* 19:5f99 */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 19:5f9c */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 19:5f9d */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET NZ */
    /* 19:5f9e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5f9f;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5f9f:
    /* CALL $2804 */
    /* 19:5f9f */     gb_push16(ctx, 0x5fa2);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5fa2:
    /* AND $03 */
    /* 19:5fa2 */     gb_and8(ctx, 0x03);
    /* LD HL,$c3c8 */
    /* 19:5fa4 */     ctx->hl = 0xc3c8;
    /* OR (HL) */
    /* 19:5fa7 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* RET NZ */
    /* 19:5fa8 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5fa9;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5fa9:
    /* LD A,($db95) */
    /* 19:5fa9 */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $0b */
    /* 19:5fac */     gb_cp8(ctx, 0x0b);
    /* RET NZ */
    /* 19:5fae */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5faf;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5faf:
    /* LD HL,$c2d0 */
    /* 19:5faf */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 19:5fb2 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 19:5fb3 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,$2d */
    /* 19:5fb4 */     ctx->a = 0x2d;
    /* LDH ($FF00+$f2),A */
    /* 19:5fb6 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD A,($db7a) */
    /* 19:5fb8 */     ctx->a = gb_read8(ctx, 0xdb7a);
    /* AND A */
    /* 19:5fbb */     gb_and8(ctx, ctx->a);
    /* LD A,$11 */
    /* 19:5fbc */     ctx->a = 0x11;
    /* JR Z,2 */
    /* 19:5fbe */     if (ctx->f_z) {
        ctx->pc = 0x5fc2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5fc0;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_5fc0:
    /* LD A,$10 */
    /* 19:5fc0 */     ctx->a = 0x10;
    ctx->pc = 0x5fc2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5fc2:
    /* JP $2373 */
    /* 19:5fc2 */     gb_tick(ctx, 16);
    ctx->pc = 0x2373; return;
}

/* Function at 19:5fe2 */
void func_19_5fe2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5fe2: goto loc_5fe2;
        case 0x5ff0: goto loc_5ff0;
        default: break;
    }

loc_5fe2:
    /* LD E,A */
    /* 19:5fe2 */     ctx->e = ctx->a;
    /* DEC B */
    /* 19:5fe3 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD H,B */
    /* 19:5fe4 */     ctx->h = ctx->b;
    /* DEC A */
    /* 19:5fe5 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD H,B */
    /* 19:5fe6 */     ctx->h = ctx->b;
    /* LD L,D */
    /* 19:5fe7 */     ctx->l = ctx->d;
    /* LD H,B */
    /* 19:5fe8 */     ctx->h = ctx->b;
    /* ADD A,(HL) */
    /* 19:5fe9 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD H,B */
    /* 19:5fea */     ctx->h = ctx->b;
    /* XOR E */
    /* 19:5feb */     gb_xor8(ctx, ctx->e);
    /* LD H,B */
    /* 19:5fec */     ctx->h = ctx->b;
    /* CALL $0c01 */
    /* 19:5fed */     gb_push16(ctx, 0x5ff0);
    ctx->pc = 0xc01;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_5ff0:
    /* LD (HL),$40 */
    /* 19:5ff0 */     gb_write8(ctx, ctx->hl, 0x40);
    /* JP $3b09 */
    /* 19:5ff2 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 19:5ffd */
void func_19_5ffd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5ffd: goto loc_5ffd;
        case 0x6008: goto loc_6008;
        case 0x600a: goto loc_600a;
        case 0x603b: goto loc_603b;
        case 0x6059: goto loc_6059;
        default: break;
    }

loc_5ffd:
    /* LD HL,SP+-4 */
    /* 19:5ffd */     gb_ld_hl_sp_n(ctx, -4);
    /* LD HL,SP+2 */
    /* 19:5fff */     gb_ld_hl_sp_n(ctx, 2);
    /* INC B */
    /* 19:6001 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD (BC),A */
    /* 19:6002 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC B */
    /* 19:6003 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 19:6004 */     /* NOP */
    /* CALL $0c01 */
    /* 19:6005 */     gb_push16(ctx, 0x6008);
    ctx->pc = 0xc01;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_6008:
    /* JR NZ,49 */
    /* 19:6008 */     if (!ctx->f_z) {
        ctx->pc = 0x603b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x600a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_600a:
    /* LD HL,$c3d0 */
    /* 19:600a */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 19:600d */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 19:600e */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 19:600f */     ctx->d = ctx->b;
    /* LD HL,$5ff5 */
    /* 19:6010 */     ctx->hl = 0x5ff5;
    /* ADD HL,DE */
    /* 19:6013 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:6014 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c2e0 */
    /* 19:6015 */     ctx->hl = 0xc2e0;
    /* ADD HL,BC */
    /* 19:6018 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 19:6019 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$5ff9 */
    /* 19:601a */     ctx->hl = 0x5ff9;
    /* ADD HL,DE */
    /* 19:601d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:601e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 19:601f */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 19:6022 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 19:6023 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$5ffd */
    /* 19:6024 */     ctx->hl = 0x5ffd;
    /* ADD HL,DE */
    /* 19:6027 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:6028 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 19:6029 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 19:602c */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 19:602d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$6001 */
    /* 19:602e */     ctx->hl = 0x6001;
    /* ADD HL,DE */
    /* 19:6031 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:6032 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c380 */
    /* 19:6033 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 19:6036 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 19:6037 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3b09 */
    /* 19:6038 */     gb_push16(ctx, 0x603b);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 280);
    if (ctx->stopped) return;
    return;
loc_603b:
    /* JR 28 */
    /* 19:603b */     gb_tick(ctx, 12);
    ctx->pc = 0x6059; return;
loc_6059:
    /* LD HL,$c380 */
    /* 19:6059 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 19:605c */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 19:605d */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LDH A,($FF00+$e7) */
    /* 19:605e */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 19:6060 */     gb_rra(ctx);
    /* RRA */
    /* 19:6061 */     gb_rra(ctx);
    /* RRA */
    /* 19:6062 */     gb_rra(ctx);
    /* RRA */
    /* 19:6063 */     gb_rra(ctx);
    /* AND $01 */
    /* 19:6064 */     gb_and8(ctx, 0x01);
    /* ADD A,E */
    /* 19:6066 */     gb_add8(ctx, ctx->e);
    /* JP $3b03 */
    /* 19:6067 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 19:603d */
void func_19_603d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x603d: goto loc_603d;
        case 0x6040: goto loc_6040;
        case 0x6042: goto loc_6042;
        case 0x6047: goto loc_6047;
        case 0x6052: goto loc_6052;
        case 0x6055: goto loc_6055;
        case 0x6056: goto loc_6056;
        case 0x6059: goto loc_6059;
        default: break;
    }

loc_603d:
    /* CALL $0c01 */
    /* 19:603d */     gb_push16(ctx, 0x6040);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6040:
    /* JR NZ,20 */
    /* 19:6040 */     if (!ctx->f_z) {
        ctx->pc = 0x6056;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6042;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6042:
    /* LD (HL),$50 */
    /* 19:6042 */     gb_write8(ctx, ctx->hl, 0x50);
    /* CALL $3b09 */
    /* 19:6044 */     gb_push16(ctx, 0x6047);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6047:
    /* LD HL,$c3d0 */
    /* 19:6047 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 19:604a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:604b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 19:604c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 19:604d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CP $04 */
    /* 19:604e */     gb_cp8(ctx, 0x04);
    /* JR Z,4 */
    /* 19:6050 */     if (ctx->f_z) {
        ctx->pc = 0x6056;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6052;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_6052:
    /* CALL $3b09 */
    /* 19:6052 */     gb_push16(ctx, 0x6055);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6055:
    /* LD (HL),B */
    /* 19:6055 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x6056;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6056:
    /* CALL $7dda */
    /* 19:6056 */     gb_push16(ctx, 0x6059);
    ctx->pc = 0x7dda;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6059:
    /* LD HL,$c380 */
    /* 19:6059 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 19:605c */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 19:605d */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LDH A,($FF00+$e7) */
    /* 19:605e */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 19:6060 */     gb_rra(ctx);
    /* RRA */
    /* 19:6061 */     gb_rra(ctx);
    /* RRA */
    /* 19:6062 */     gb_rra(ctx);
    /* RRA */
    /* 19:6063 */     gb_rra(ctx);
    /* AND $01 */
    /* 19:6064 */     gb_and8(ctx, 0x01);
    /* ADD A,E */
    /* 19:6066 */     gb_add8(ctx, ctx->e);
    /* JP $3b03 */
    /* 19:6067 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 19:606a */
void func_19_606a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6059: goto loc_6059;
        case 0x606a: goto loc_606a;
        case 0x606d: goto loc_606d;
        case 0x606f: goto loc_606f;
        case 0x607d: goto loc_607d;
        case 0x6083: goto loc_6083;
        default: break;
    }

loc_6059:
    /* LD HL,$c380 */
    /* 19:6059 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 19:605c */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 19:605d */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LDH A,($FF00+$e7) */
    /* 19:605e */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 19:6060 */     gb_rra(ctx);
    /* RRA */
    /* 19:6061 */     gb_rra(ctx);
    /* RRA */
    /* 19:6062 */     gb_rra(ctx);
    /* RRA */
    /* 19:6063 */     gb_rra(ctx);
    /* AND $01 */
    /* 19:6064 */     gb_and8(ctx, 0x01);
    /* ADD A,E */
    /* 19:6066 */     gb_add8(ctx, ctx->e);
    /* JP $3b03 */
    /* 19:6067 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_606a:
    /* CALL $0c01 */
    /* 19:606a */     gb_push16(ctx, 0x606d);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_606d:
    /* JR NZ,20 */
    /* 19:606d */     if (!ctx->f_z) {
        ctx->pc = 0x6083;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x606f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_606f:
    /* LD (HL),$50 */
    /* 19:606f */     gb_write8(ctx, ctx->hl, 0x50);
    /* LDH A,($FF00+$99) */
    /* 19:6071 */     ctx->a = gb_read8(ctx, 0xff99);
    /* PUSH AF */
    /* 19:6073 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,$10 */
    /* 19:6074 */     ctx->a = 0x10;
    /* LDH ($FF00+$99),A */
    /* 19:6076 */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD A,$14 */
    /* 19:6078 */     ctx->a = 0x14;
    /* CALL $2373 */
    /* 19:607a */     gb_push16(ctx, 0x607d);
    ctx->pc = 0x2373;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    return;
loc_607d:
    /* POP AF */
    /* 19:607d */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$99),A */
    /* 19:607e */     gb_write8(ctx, 0xff99, ctx->a);
    /* CALL $3b09 */
    /* 19:6080 */     gb_push16(ctx, 0x6083);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_6083:
    /* JP $6059 */
    /* 19:6083 */     gb_tick(ctx, 16);
    ctx->pc = 0x6059; return;
}

/* Function at 19:6086 */
void func_19_6086(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6059: goto loc_6059;
        case 0x6086: goto loc_6086;
        case 0x6089: goto loc_6089;
        case 0x608b: goto loc_608b;
        case 0x6090: goto loc_6090;
        case 0x6093: goto loc_6093;
        case 0x60a8: goto loc_60a8;
        default: break;
    }

loc_6059:
    /* LD HL,$c380 */
    /* 19:6059 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 19:605c */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 19:605d */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LDH A,($FF00+$e7) */
    /* 19:605e */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 19:6060 */     gb_rra(ctx);
    /* RRA */
    /* 19:6061 */     gb_rra(ctx);
    /* RRA */
    /* 19:6062 */     gb_rra(ctx);
    /* RRA */
    /* 19:6063 */     gb_rra(ctx);
    /* AND $01 */
    /* 19:6064 */     gb_and8(ctx, 0x01);
    /* ADD A,E */
    /* 19:6066 */     gb_add8(ctx, ctx->e);
    /* JP $3b03 */
    /* 19:6067 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_6086:
    /* CALL $0c01 */
    /* 19:6086 */     gb_push16(ctx, 0x6089);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6089:
    /* JR NZ,8 */
    /* 19:6089 */     if (!ctx->f_z) {
        ctx->pc = 0x6093;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x608b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_608b:
    /* LD A,$15 */
    /* 19:608b */     ctx->a = 0x15;
    /* CALL $2373 */
    /* 19:608d */     gb_push16(ctx, 0x6090);
    ctx->pc = 0x2373;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6090:
    /* CALL $3b09 */
    /* 19:6090 */     gb_push16(ctx, 0x6093);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6093:
    /* LD HL,$c250 */
    /* 19:6093 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 19:6096 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$0a */
    /* 19:6097 */     gb_write8(ctx, ctx->hl, 0x0a);
    /* LD HL,$c240 */
    /* 19:6099 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 19:609c */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$fc */
    /* 19:609d */     gb_write8(ctx, ctx->hl, 0xfc);
    /* LD HL,$c380 */
    /* 19:609f */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 19:60a2 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$02 */
    /* 19:60a3 */     gb_write8(ctx, ctx->hl, 0x02);
    /* CALL $7dda */
    /* 19:60a5 */     gb_push16(ctx, 0x60a8);
    ctx->pc = 0x7dda;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
    return;
loc_60a8:
    /* JP $6059 */
    /* 19:60a8 */     gb_tick(ctx, 16);
    ctx->pc = 0x6059; return;
}

/* Function at 19:60ab */
void func_19_60ab(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x60ab: goto loc_60ab;
        case 0x60b3: goto loc_60b3;
        case 0x60b6: goto loc_60b6;
        default: break;
    }

loc_60ab:
    /* LD A,$01 */
    /* 19:60ab */     ctx->a = 0x01;
    /* LD ($db7a),A */
    /* 19:60ad */     gb_write8(ctx, 0xdb7a, ctx->a);
    /* CALL $7f30 */
    /* 19:60b0 */     gb_push16(ctx, 0x60b3);
    ctx->pc = 0x7f30;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_60b3:
    /* CALL $7e83 */
    /* 19:60b3 */     gb_push16(ctx, 0x60b6);
    ctx->pc = 0x7e83;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_60b6:
    /* JP $0c79 */
    /* 19:60b6 */     gb_tick(ctx, 16);
    ctx->pc = 0x0c79; return;
}

/* Function at 19:61dc */
void func_19_61dc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x61dc: goto loc_61dc;
        case 0x61fe: goto loc_61fe;
        case 0x6208: goto loc_6208;
        case 0x620b: goto loc_620b;
        case 0x6218: goto loc_6218;
        case 0x621c: goto loc_621c;
        case 0x621f: goto loc_621f;
        case 0x6224: goto loc_6224;
        case 0x6227: goto loc_6227;
        case 0x6229: goto loc_6229;
        case 0x622f: goto loc_622f;
        case 0x6236: goto loc_6236;
        case 0x623a: goto loc_623a;
        case 0x623e: goto loc_623e;
        case 0x6240: goto loc_6240;
        case 0x6246: goto loc_6246;
        case 0x6248: goto loc_6248;
        case 0x624b: goto loc_624b;
        case 0x6251: goto loc_6251;
        case 0x6253: goto loc_6253;
        default: break;
    }

loc_61dc:
    /* LD (BC),A */
    /* 19:61dc */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (DE),A */
    /* 19:61dd */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD (BC),A */
    /* 19:61de */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (DE),A */
    /* 19:61df */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD (BC),A */
    /* 19:61e0 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (DE),A */
    /* 19:61e1 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD (BC),A */
    /* 19:61e2 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (DE),A */
    /* 19:61e3 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD (BC),A */
    /* 19:61e4 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* SBC A,B */
    /* 19:61e5 */     gb_sbc8(ctx, ctx->b);
    /* RRCA */
    /* 19:61e6 */     gb_rrca(ctx);
    /* ADC A,C */
    /* 19:61e7 */     gb_adc8(ctx, ctx->c);
    /* DEC B */
    /* 19:61e8 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC BC */
    /* 19:61e9 */     ctx->bc++;
    /* DEC B */
    /* 19:61ea */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC BC */
    /* 19:61eb */     ctx->bc++;
    /* DEC B */
    /* 19:61ec */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC BC */
    /* 19:61ed */     ctx->bc++;
    /* DEC B */
    /* 19:61ee */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC BC */
    /* 19:61ef */     ctx->bc++;
    /* DEC B */
    /* 19:61f0 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC D */
    /* 19:61f1 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD D,(HL) */
    /* 19:61f2 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD H,C */
    /* 19:61f3 */     ctx->h = ctx->c;
    /* CP D */
    /* 19:61f4 */     gb_cp8(ctx, ctx->d);
    /* LD H,B */
    /* 19:61f5 */     ctx->h = ctx->b;
    /* ADC A,D */
    /* 19:61f6 */     gb_adc8(ctx, ctx->d);
    /* LD H,C */
    /* 19:61f7 */     ctx->h = ctx->c;
    /* XOR $60 */
    /* 19:61f8 */     gb_xor8(ctx, 0x60);
    /* CP (HL) */
    /* 19:61fa */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* LD H,C */
    /* 19:61fb */     ctx->h = ctx->c;
    /* LD (HL+),A */
    /* 19:61fc */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:61fc */     ctx->hl++;
    /* LD H,C */
    /* 19:61fd */     ctx->h = ctx->c;
    ctx->pc = 0x61fe;
    gb_tick(ctx, 200);
    if (ctx->stopped) return;
loc_61fe:
    /* LD A,$02 */
    /* 19:61fe */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 19:6200 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 19:6202 */     gb_write8(ctx, 0xc167, ctx->a);
    /* CALL $6515 */
    /* 19:6205 */     gb_push16(ctx, 0x6208);
    ctx->pc = 0x6515;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_6208:
    /* LDH A,($FF00+$f0) */
    /* 19:6208 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 19:620a */     gb_push16(ctx, 0x620b);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_620b:
    /* ADD HL,DE */
    /* 19:620b */     gb_add16(ctx, ctx->de);
    /* LD H,D */
    /* 19:620c */     ctx->h = ctx->d;
    /* INC H */
    /* 19:620d */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD H,D */
    /* 19:620e */     ctx->h = ctx->d;
    /* LD E,B */
    /* 19:620f */     ctx->e = ctx->b;
    /* LD H,D */
    /* 19:6210 */     ctx->h = ctx->d;
    /* LD H,B */
    /* 19:6211 */     ctx->h = ctx->b;
    /* LD H,D */
    /* 19:6212 */     ctx->h = ctx->d;
    /* LD H,L */
    /* 19:6213 */     ctx->h = ctx->l;
    /* LD H,D */
    /* 19:6214 */     ctx->h = ctx->d;
    /* SBC A,C */
    /* 19:6215 */     gb_sbc8(ctx, ctx->c);
    /* LD H,D */
    /* 19:6216 */     ctx->h = ctx->d;
    /* RET NZ */
    /* 19:6217 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6218;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_6218:
    /* LD H,D */
    /* 19:6218 */     ctx->h = ctx->d;
    /* CALL $27e9 */
    /* 19:6219 */     gb_push16(ctx, 0x621c);
    ctx->pc = 0x27e9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_621c:
    /* CALL $0c01 */
    /* 19:621c */     gb_push16(ctx, 0x621f);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_621f:
    /* LD (HL),$ff */
    /* 19:621f */     gb_write8(ctx, ctx->hl, 0xff);
    /* CALL $3b09 */
    /* 19:6221 */     gb_push16(ctx, 0x6224);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6224:
    /* CALL $0c01 */
    /* 19:6224 */     gb_push16(ctx, 0x6227);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6227:
    /* JR NZ,13 */
    /* 19:6227 */     if (!ctx->f_z) {
        ctx->pc = 0x6236;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6229;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6229:
    /* LD ($c155),A */
    /* 19:6229 */     gb_write8(ctx, 0xc155, ctx->a);
    /* CALL $3b03 */
    /* 19:622c */     gb_push16(ctx, 0x622f);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_622f:
    /* LD A,$2e */
    /* 19:622f */     ctx->a = 0x2e;
    /* LDH ($FF00+$f2),A */
    /* 19:6231 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* JP $3b09 */
    /* 19:6233 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_6236:
    /* CP $a0 */
    /* 19:6236 */     gb_cp8(ctx, 0xa0);
    /* JR NZ,4 */
    /* 19:6238 */     if (!ctx->f_z) {
        ctx->pc = 0x623e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x623a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_623a:
    /* LD A,$1d */
    /* 19:623a */     ctx->a = 0x1d;
    /* LDH ($FF00+$f4),A */
    /* 19:623c */     gb_write8(ctx, 0xfff4, ctx->a);
    ctx->pc = 0x623e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_623e:
    /* JR C,11 */
    /* 19:623e */     if (ctx->f_c) {
        ctx->pc = 0x624b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6240;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6240:
    /* AND $10 */
    /* 19:6240 */     gb_and8(ctx, 0x10);
    /* LD A,$00 */
    /* 19:6242 */     ctx->a = 0x00;
    /* JR Z,2 */
    /* 19:6244 */     if (ctx->f_z) {
        ctx->pc = 0x6248;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6246;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6246:
    /* LD A,$ff */
    /* 19:6246 */     ctx->a = 0xff;
    ctx->pc = 0x6248;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6248:
    /* JP $3b03 */
    /* 19:6248 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_624b:
    /* LD E,$01 */
    /* 19:624b */     ctx->e = 0x01;
    /* AND $04 */
    /* 19:624d */     gb_and8(ctx, 0x04);
    /* JR Z,2 */
    /* 19:624f */     if (ctx->f_z) {
        ctx->pc = 0x6253;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6251;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6251:
    /* LD E,$fe */
    /* 19:6251 */     ctx->e = 0xfe;
    ctx->pc = 0x6253;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6253:
    /* LD A,E */
    /* 19:6253 */     ctx->a = ctx->e;
    /* LD ($c155),A */
    /* 19:6254 */     gb_write8(ctx, 0xc155, ctx->a);
    /* RET */
    /* 19:6257 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 19:6258 */
void func_19_6258(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6258: goto loc_6258;
        case 0x625b: goto loc_625b;
        case 0x625d: goto loc_625d;
        default: break;
    }

loc_6258:
    /* CALL $0c01 */
    /* 19:6258 */     gb_push16(ctx, 0x625b);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_625b:
    /* AND A */
    /* 19:625b */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 19:625c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x625d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_625d:
    /* JP $3b09 */
    /* 19:625d */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 19:6264 */
void func_19_6264(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6264: goto loc_6264;
        case 0x6268: goto loc_6268;
        case 0x627e: goto loc_627e;
        case 0x6286: goto loc_6286;
        case 0x628c: goto loc_628c;
        case 0x628e: goto loc_628e;
        case 0x6293: goto loc_6293;
        default: break;
    }

loc_6264:
    /* INC BC */
    /* 19:6264 */     ctx->bc++;
    /* LD HL,$61f6 */
    /* 19:6265 */     ctx->hl = 0x61f6;
    ctx->pc = 0x6268;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6268:
    /* PUSH BC */
    /* 19:6268 */     gb_push16(ctx, ctx->bc);
    /* PUSH HL */
    /* 19:6269 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$c2b0 */
    /* 19:626a */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 19:626d */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:626e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RLA */
    /* 19:626f */     gb_rla(ctx);
    /* AND $02 */
    /* 19:6270 */     gb_and8(ctx, 0x02);
    /* LD E,A */
    /* 19:6272 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:6273 */     ctx->d = ctx->b;
    /* POP HL */
    /* 19:6274 */     ctx->hl = gb_pop16(ctx);
    /* ADD HL,DE */
    /* 19:6275 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 19:6276 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 19:6276 */     ctx->hl++;
    /* LD D,(HL) */
    /* 19:6277 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 19:6278 */     ctx->e = ctx->a;
    /* LD C,$34 */
    /* 19:6279 */     ctx->c = 0x34;
    /* LD HL,$d601 */
    /* 19:627b */     ctx->hl = 0xd601;
    ctx->pc = 0x627e;
    gb_tick(ctx, 140);
    if (ctx->stopped) return;
loc_627e:
    /* DEC DE */
    /* 19:627e */     ctx->de--;
    /* LD A,(DE) */
    /* 19:627f */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC DE */
    /* 19:6280 */     ctx->de++;
    /* CP $98 */
    /* 19:6281 */     gb_cp8(ctx, 0x98);
    /* LD A,(DE) */
    /* 19:6283 */     ctx->a = gb_read8(ctx, ctx->de);
    /* JR NZ,8 */
    /* 19:6284 */     if (!ctx->f_z) {
        ctx->pc = 0x628e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6286;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_6286:
    /* LDH A,($FF00+$96) */
    /* 19:6286 */     ctx->a = gb_read8(ctx, 0xff96);
    /* AND A */
    /* 19:6288 */     gb_and8(ctx, ctx->a);
    /* LD A,(DE) */
    /* 19:6289 */     ctx->a = gb_read8(ctx, ctx->de);
    /* JR Z,2 */
    /* 19:628a */     if (ctx->f_z) {
        ctx->pc = 0x628e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x628c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_628c:
    /* ADD A,$0c */
    /* 19:628c */     gb_add8(ctx, 0x0c);
    ctx->pc = 0x628e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_628e:
    /* INC DE */
    /* 19:628e */     ctx->de++;
    /* LD (HL+),A */
    /* 19:628f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:628f */     ctx->hl++;
    /* DEC C */
    /* 19:6290 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-21 */
    /* 19:6291 */     if (!ctx->f_z) {
        ctx->pc = 0x627e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6293;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6293:
    /* LD (HL),$00 */
    /* 19:6293 */     gb_write8(ctx, ctx->hl, 0x00);
    /* POP BC */
    /* 19:6295 */     ctx->bc = gb_pop16(ctx);
    /* JP $3b09 */
    /* 19:6296 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 19:6299 */
void func_19_6299(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6299: goto loc_6299;
        case 0x629f: goto loc_629f;
        case 0x62a2: goto loc_62a2;
        case 0x62b4: goto loc_62b4;
        case 0x62ba: goto loc_62ba;
        case 0x62bd: goto loc_62bd;
        default: break;
    }

loc_6299:
    /* LD HL,$61fa */
    /* 19:6299 */     ctx->hl = 0x61fa;
    /* CALL $6268 */
    /* 19:629c */     gb_push16(ctx, 0x629f);
    ctx->pc = 0x6268;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_629f:
    /* CALL $0c01 */
    /* 19:629f */     gb_push16(ctx, 0x62a2);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_62a2:
    /* LD (HL),$18 */
    /* 19:62a2 */     gb_write8(ctx, ctx->hl, 0x18);
    /* LD HL,$c2b0 */
    /* 19:62a4 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 19:62a7 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 19:62a8 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c3d0 */
    /* 19:62a9 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 19:62ac */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:62ad */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 19:62ae */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 19:62af */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CP $0c */
    /* 19:62b0 */     gb_cp8(ctx, 0x0c);
    /* JR NZ,6 */
    /* 19:62b2 */     if (!ctx->f_z) {
        ctx->pc = 0x62ba;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62b4;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_62b4:
    /* LDH A,($FF00+$bf) */
    /* 19:62b4 */     ctx->a = gb_read8(ctx, 0xffbf);
    /* LD ($d368),A */
    /* 19:62b6 */     gb_write8(ctx, 0xd368, ctx->a);
    /* RET */
    /* 19:62b9 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
loc_62ba:
    /* CALL $3b09 */
    /* 19:62ba */     gb_push16(ctx, 0x62bd);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_62bd:
    /* LD (HL),$02 */
    /* 19:62bd */     gb_write8(ctx, ctx->hl, 0x02);
    /* RET */
    /* 19:62bf */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 19:62c0 */
void func_19_62c0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x62c0: goto loc_62c0;
        case 0x62c3: goto loc_62c3;
        case 0x62db: goto loc_62db;
        case 0x62e6: goto loc_62e6;
        case 0x62f1: goto loc_62f1;
        case 0x62f4: goto loc_62f4;
        case 0x62f7: goto loc_62f7;
        case 0x7e83: goto loc_7e83;
        case 0x7e88: goto loc_7e88;
        default: break;
    }

loc_62c0:
    /* CALL $7f30 */
    /* 19:62c0 */     gb_push16(ctx, 0x62c3);
    ctx->pc = 0x7f30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_62c3:
    /* SET n,(HL) */
    /* 19:62c3 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 4));
    /* XOR A */
    /* 19:62c5 */     gb_xor8(ctx, ctx->a);
    /* LD ($c155),A */
    /* 19:62c6 */     gb_write8(ctx, 0xc155, ctx->a);
    /* LD ($c167),A */
    /* 19:62c9 */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD A,$02 */
    /* 19:62cc */     ctx->a = 0x02;
    /* LDH ($FF00+$f2),A */
    /* 19:62ce */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD HL,$d736 */
    /* 19:62d0 */     ctx->hl = 0xd736;
    /* LD A,$e1 */
    /* 19:62d3 */     ctx->a = 0xe1;
    /* LD (HL),A */
    /* 19:62d5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$99 */
    /* 19:62d6 */     ctx->a = 0x99;
    /* CALL $0b2b */
    /* 19:62d8 */     gb_push16(ctx, 0x62db);
    ctx->pc = 0xb2b;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
    return;
loc_62db:
    /* LD HL,$d746 */
    /* 19:62db */     ctx->hl = 0xd746;
    /* LD A,$77 */
    /* 19:62de */     ctx->a = 0x77;
    /* LD (HL),A */
    /* 19:62e0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$99 */
    /* 19:62e1 */     ctx->a = 0x99;
    /* CALL $0b2b */
    /* 19:62e3 */     gb_push16(ctx, 0x62e6);
    ctx->pc = 0xb2b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_62e6:
    /* LD HL,$d756 */
    /* 19:62e6 */     ctx->hl = 0xd756;
    /* LD A,$77 */
    /* 19:62e9 */     ctx->a = 0x77;
    /* LD (HL),A */
    /* 19:62eb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$99 */
    /* 19:62ec */     ctx->a = 0x99;
    /* CALL $0b2b */
    /* 19:62ee */     gb_push16(ctx, 0x62f1);
    ctx->pc = 0xb2b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_62f1:
    /* CALL $637a */
    /* 19:62f1 */     gb_push16(ctx, 0x62f4);
    ctx->pc = 0x637a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_62f4:
    /* CALL $63bb */
    /* 19:62f4 */     gb_push16(ctx, 0x62f7);
    ctx->pc = 0x63bb;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_62f7:
    /* JP $7e83 */
    /* 19:62f7 */     gb_tick(ctx, 16);
    ctx->pc = 0x7e83; return;
loc_7e83:
    /* LD HL,$c280 */
    /* 19:7e83 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 19:7e86 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 19:7e87 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x7e88;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7e88:
    /* RET */
    /* 19:7e88 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:6352 */
void func_19_6352(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6352: goto loc_6352;
        case 0x637a: goto loc_637a;
        case 0x638a: goto loc_638a;
        case 0x638d: goto loc_638d;
        case 0x6392: goto loc_6392;
        case 0x639a: goto loc_639a;
        case 0x639d: goto loc_639d;
        case 0x63a0: goto loc_63a0;
        case 0x63a6: goto loc_63a6;
        default: break;
    }

loc_6352:
    /* ADD A,C */
    /* 19:6352 */     gb_add8(ctx, ctx->c);
    /* DEC BC */
    /* 19:6353 */     ctx->bc--;
    /* DEC DE */
    /* 19:6354 */     ctx->de--;
    /* SBC A,B */
    /* 19:6355 */     gb_sbc8(ctx, ctx->b);
    /* LD C,H */
    /* 19:6356 */     ctx->c = ctx->h;
    /* ADD A,C */
    /* 19:6357 */     gb_add8(ctx, ctx->c);
    /* LD C,$1e */
    /* 19:6358 */     ctx->c = 0x1e;
    /* SBC A,B */
    /* 19:635a */     gb_sbc8(ctx, ctx->b);
    /* LD D,(HL) */
    /* 19:635b */     ctx->d = gb_read8(ctx, ctx->hl);
    /* ADD A,A */
    /* 19:635c */     gb_add8(ctx, ctx->a);
    /* INC C */
    /* 19:635d */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC E */
    /* 19:635e */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD H,H */
    /* 19:635f */     ctx->h = ctx->h;
    /* LD H,(HL) */
    /* 19:6360 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RRCA */
    /* 19:6361 */     gb_rrca(ctx);
    /* RRCA */
    /* 19:6362 */     gb_rrca(ctx);
    /* RRCA */
    /* 19:6363 */     gb_rrca(ctx);
    /* RRCA */
    /* 19:6364 */     gb_rrca(ctx);
    /* SBC A,B */
    /* 19:6365 */     gb_sbc8(ctx, ctx->b);
    /* LD D,A */
    /* 19:6366 */     ctx->d = ctx->a;
    /* ADD A,A */
    /* 19:6367 */     gb_add8(ctx, ctx->a);
    /* DEC C */
    /* 19:6368 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* DEC E */
    /* 19:6369 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD H,H */
    /* 19:636a */     ctx->h = ctx->h;
    /* LD H,(HL) */
    /* 19:636b */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RRA */
    /* 19:636c */     gb_rra(ctx);
    /* RRA */
    /* 19:636d */     gb_rra(ctx);
    /* RRA */
    /* 19:636e */     gb_rra(ctx);
    /* RRA */
    /* 19:636f */     gb_rra(ctx);
    /* SBC A,B */
    /* 19:6370 */     gb_sbc8(ctx, ctx->b);
    /* LD D,L */
    /* 19:6371 */     ctx->d = ctx->l;
    /* ADD A,C */
    /* 19:6372 */     gb_add8(ctx, ctx->c);
    /* DEC BC */
    /* 19:6373 */     ctx->bc--;
    /* DEC DE */
    /* 19:6374 */     ctx->de--;
    /* SBC A,B */
    /* 19:6375 */     gb_sbc8(ctx, ctx->b);
    /* LD E,B */
    /* 19:6376 */     ctx->e = ctx->b;
    /* ADD A,C */
    /* 19:6377 */     gb_add8(ctx, ctx->c);
    /* LD C,$1e */
    /* 19:6378 */     ctx->c = 0x1e;
    ctx->pc = 0x637a;
    gb_tick(ctx, 188);
    if (ctx->stopped) return;
loc_637a:
    /* LD A,$20 */
    /* 19:637a */     ctx->a = 0x20;
    /* LD ($d600),A */
    /* 19:637c */     gb_write8(ctx, 0xd600, ctx->a);
    /* LD HL,$d601 */
    /* 19:637f */     ctx->hl = 0xd601;
    /* LD DE,$62fa */
    /* 19:6382 */     ctx->de = 0x62fa;
    /* LDH A,($FF00+$fe) */
    /* 19:6385 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 19:6387 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 19:6388 */     if (ctx->f_z) {
        ctx->pc = 0x638d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x638a;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_638a:
    /* LD DE,$633a */
    /* 19:638a */     ctx->de = 0x633a;
    ctx->pc = 0x638d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_638d:
    /* LDH A,($FF00+$96) */
    /* 19:638d */     ctx->a = gb_read8(ctx, 0xff96);
    /* AND A */
    /* 19:638f */     gb_and8(ctx, ctx->a);
    /* JR Z,11 */
    /* 19:6390 */     if (ctx->f_z) {
        ctx->pc = 0x639d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6392;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6392:
    /* LD DE,$631a */
    /* 19:6392 */     ctx->de = 0x631a;
    /* LDH A,($FF00+$fe) */
    /* 19:6395 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 19:6397 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 19:6398 */     if (ctx->f_z) {
        ctx->pc = 0x639d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x639a;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_639a:
    /* LD DE,$635a */
    /* 19:639a */     ctx->de = 0x635a;
    ctx->pc = 0x639d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_639d:
    /* PUSH BC */
    /* 19:639d */     gb_push16(ctx, ctx->bc);
    /* LD C,$20 */
    /* 19:639e */     ctx->c = 0x20;
    ctx->pc = 0x63a0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_63a0:
    /* LD A,(DE) */
    /* 19:63a0 */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC DE */
    /* 19:63a1 */     ctx->de++;
    /* LD (HL+),A */
    /* 19:63a2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:63a2 */     ctx->hl++;
    /* DEC C */
    /* 19:63a3 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-6 */
    /* 19:63a4 */     if (!ctx->f_z) {
        ctx->pc = 0x63a0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x63a6;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_63a6:
    /* POP BC */
    /* 19:63a6 */     ctx->bc = gb_pop16(ctx);
    /* LD (HL),B */
    /* 19:63a7 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 19:63a8 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 19:63b6 */
void func_19_63b6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x63b6: goto loc_63b6;
        case 0x63bb: goto loc_63bb;
        case 0x63c0: goto loc_63c0;
        case 0x63d0: goto loc_63d0;
        case 0x63d3: goto loc_63d3;
        case 0x63d6: goto loc_63d6;
        case 0x63dc: goto loc_63dc;
        case 0x63de: goto loc_63de;
        default: break;
    }

loc_63b6:
    /* LD H,$01 */
    /* 19:63b6 */     ctx->h = 0x01;
    /* LD BC,$0101 */
    /* 19:63b8 */     ctx->bc = 0x0101;
    ctx->pc = 0x63bb;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_63bb:
    /* LDH A,($FF00+$fe) */
    /* 19:63bb */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 19:63bd */     gb_and8(ctx, ctx->a);
    /* JR Z,30 */
    /* 19:63be */     if (ctx->f_z) {
        ctx->pc = 0x63de;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x63c0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_63c0:
    /* LD A,$05 */
    /* 19:63c0 */     ctx->a = 0x05;
    /* LD ($dc90),A */
    /* 19:63c2 */     gb_write8(ctx, 0xdc90, ctx->a);
    /* LD HL,$dc91 */
    /* 19:63c5 */     ctx->hl = 0xdc91;
    /* LD DE,$63a9 */
    /* 19:63c8 */     ctx->de = 0x63a9;
    /* LDH A,($FF00+$96) */
    /* 19:63cb */     ctx->a = gb_read8(ctx, 0xff96);
    /* AND A */
    /* 19:63cd */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 19:63ce */     if (ctx->f_z) {
        ctx->pc = 0x63d3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x63d0;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_63d0:
    /* LD DE,$63b2 */
    /* 19:63d0 */     ctx->de = 0x63b2;
    ctx->pc = 0x63d3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_63d3:
    /* PUSH BC */
    /* 19:63d3 */     gb_push16(ctx, ctx->bc);
    /* LD C,$09 */
    /* 19:63d4 */     ctx->c = 0x09;
    ctx->pc = 0x63d6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_63d6:
    /* LD A,(DE) */
    /* 19:63d6 */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC DE */
    /* 19:63d7 */     ctx->de++;
    /* LD (HL+),A */
    /* 19:63d8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:63d8 */     ctx->hl++;
    /* DEC C */
    /* 19:63d9 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-6 */
    /* 19:63da */     if (!ctx->f_z) {
        ctx->pc = 0x63d6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x63dc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_63dc:
    /* POP BC */
    /* 19:63dc */     ctx->bc = gb_pop16(ctx);
    /* LD (HL),B */
    /* 19:63dd */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x63de;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_63de:
    /* RET */
    /* 19:63de */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:644f */
void func_19_644f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x644f: goto loc_644f;
        case 0x645c: goto loc_645c;
        case 0x64e8: goto loc_64e8;
        case 0x650a: goto loc_650a;
        case 0x6515: goto loc_6515;
        case 0x653f: goto loc_653f;
        case 0x6544: goto loc_6544;
        case 0x6572: goto loc_6572;
        default: break;
    }

loc_644f:
    /* HALT */
    /* 19:644f */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x6450;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x6450;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD B,$00 */
    /* 19:6450 */     ctx->b = 0x00;
    /* LD ($0678),SP */
    /* 19:6452 */     gb_write16(ctx, 0x0678, ctx->sp);
    /* NOP */
    /* 19:6455 */     /* NOP */
    /* STOP */
    /* 19:6456 */     gb_stop(ctx);
    /* LD B,$00 */
    /* 19:6458 */     ctx->b = 0x00;
    /* NOP */
    /* 19:645a */     /* NOP */
    /* RST $38 */
    /* 19:645b */     gb_push16(ctx, 0x645c);
    ctx->pc = 0x38;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_645c:
    /* LD B,$00 */
    /* 19:645c */     ctx->b = 0x00;
    /* NOP */
    /* 19:645e */     /* NOP */
    /* LD A,H */
    /* 19:645f */     ctx->a = ctx->h;
    /* LD B,$00 */
    /* 19:6460 */     ctx->b = 0x00;
    /* LD ($067e),SP */
    /* 19:6462 */     gb_write16(ctx, 0x067e, ctx->sp);
    /* NOP */
    /* 19:6465 */     /* NOP */
    /* STOP */
    /* 19:6466 */     gb_stop(ctx);
    /* LD H,$00 */
    /* 19:6468 */     ctx->h = 0x00;
    /* JR 124 */
    /* 19:646a */     gb_tick(ctx, 12);
    ctx->pc = 0x64e8; return;
loc_64e8:
    /* DEC D */
    /* 19:64e8 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* STOP */
    /* 19:64e9 */     gb_stop(ctx);
    /* LD L,D */
    /* 19:64eb */     ctx->l = ctx->d;
    /* LD B,$20 */
    /* 19:64ec */     ctx->b = 0x20;
    /* LD BC,$066a */
    /* 19:64ee */     ctx->bc = 0x066a;
    /* NOP */
    /* 19:64f1 */     /* NOP */
    /* RLCA */
    /* 19:64f2 */     gb_rlca(ctx);
    /* LD L,B */
    /* 19:64f3 */     ctx->l = ctx->b;
    /* DEC (HL) */
    /* 19:64f4 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* STOP */
    /* 19:64f5 */     gb_stop(ctx);
    /* LD L,D */
    /* 19:64f7 */     ctx->l = ctx->d;
    /* LD H,$20 */
    /* 19:64f8 */     ctx->h = 0x20;
    /* RLCA */
    /* 19:64fa */     gb_rlca(ctx);
    /* LD L,D */
    /* 19:64fb */     ctx->l = ctx->d;
    /* LD H,$00 */
    /* 19:64fc */     ctx->h = 0x00;
    /* NOP */
    /* 19:64fe */     /* NOP */
    /* LD L,B */
    /* 19:64ff */     ctx->l = ctx->b;
    /* DEC D */
    /* 19:6500 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* STOP */
    /* 19:6501 */     gb_stop(ctx);
    /* LD L,D */
    /* 19:6503 */     ctx->l = ctx->d;
    /* LD B,$20 */
    /* 19:6504 */     ctx->b = 0x20;
    /* NOP */
    /* 19:6506 */     /* NOP */
    /* LD L,D */
    /* 19:6507 */     ctx->l = ctx->d;
    /* LD B,$00 */
    /* 19:6508 */     ctx->b = 0x00;
    ctx->pc = 0x650a;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
loc_650a:
    /* LD ($3568),SP */
    /* 19:650a */     gb_write16(ctx, 0x3568, ctx->sp);
    /* STOP */
    /* 19:650d */     gb_stop(ctx);
    /* LD L,D */
    /* 19:650f */     ctx->l = ctx->d;
    /* LD H,$20 */
    /* 19:6510 */     ctx->h = 0x20;
    /* LD ($266a),SP */
    /* 19:6512 */     gb_write16(ctx, 0x266a, ctx->sp);
    ctx->pc = 0x6515;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_6515:
    /* LD HL,$c3d0 */
    /* 19:6515 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 19:6518 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 19:6519 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 19:651a */     ctx->d = ctx->b;
    /* LD HL,$63df */
    /* 19:651b */     ctx->hl = 0x63df;
    /* ADD HL,DE */
    /* 19:651e */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:651f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ee),A */
    /* 19:6520 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$63ec */
    /* 19:6522 */     ctx->hl = 0x63ec;
    /* ADD HL,DE */
    /* 19:6525 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:6526 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ec),A */
    /* 19:6527 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD HL,$63f9 */
    /* 19:6529 */     ctx->hl = 0x63f9;
    /* ADD HL,DE */
    /* 19:652c */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:652d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RLA */
    /* 19:652e */     gb_rla(ctx);
    /* RLA */
    /* 19:652f */     gb_rla(ctx);
    /* RLA */
    /* 19:6530 */     gb_rla(ctx);
    /* RLA */
    /* 19:6531 */     gb_rla(ctx);
    /* AND $f0 */
    /* 19:6532 */     gb_and8(ctx, 0xf0);
    /* LD E,A */
    /* 19:6534 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:6535 */     ctx->d = ctx->b;
    /* LD HL,$642d */
    /* 19:6536 */     ctx->hl = 0x642d;
    /* ADD HL,DE */
    /* 19:6539 */     gb_add16(ctx, ctx->de);
    /* LD C,$04 */
    /* 19:653a */     ctx->c = 0x04;
    /* CALL $3cdd */
    /* 19:653c */     gb_push16(ctx, 0x653f);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 224);
    if (ctx->stopped) return;
    return;
loc_653f:
    /* LD A,$02 */
    /* 19:653f */     ctx->a = 0x02;
    /* CALL $3d97 */
    /* 19:6541 */     gb_push16(ctx, 0x6544);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6544:
    /* LD HL,$c3d0 */
    /* 19:6544 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 19:6547 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 19:6548 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 19:6549 */     ctx->d = ctx->b;
    /* LD HL,$6406 */
    /* 19:654a */     ctx->hl = 0x6406;
    /* ADD HL,DE */
    /* 19:654d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:654e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ee),A */
    /* 19:654f */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$6413 */
    /* 19:6551 */     ctx->hl = 0x6413;
    /* ADD HL,DE */
    /* 19:6554 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:6555 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ec),A */
    /* 19:6556 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD HL,$6420 */
    /* 19:6558 */     ctx->hl = 0x6420;
    /* ADD HL,DE */
    /* 19:655b */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:655c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RLA */
    /* 19:655d */     gb_rla(ctx);
    /* RLA */
    /* 19:655e */     gb_rla(ctx);
    /* RLA */
    /* 19:655f */     gb_rla(ctx);
    /* AND $f8 */
    /* 19:6560 */     gb_and8(ctx, 0xf8);
    /* LD E,A */
    /* 19:6562 */     ctx->e = ctx->a;
    /* RLA */
    /* 19:6563 */     gb_rla(ctx);
    /* AND $f0 */
    /* 19:6564 */     gb_and8(ctx, 0xf0);
    /* ADD A,E */
    /* 19:6566 */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 19:6567 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:6568 */     ctx->d = ctx->b;
    /* LD HL,$649d */
    /* 19:6569 */     ctx->hl = 0x649d;
    /* ADD HL,DE */
    /* 19:656c */     gb_add16(ctx, ctx->de);
    /* LD C,$06 */
    /* 19:656d */     ctx->c = 0x06;
    /* CALL $3cdd */
    /* 19:656f */     gb_push16(ctx, 0x6572);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 240);
    if (ctx->stopped) return;
    return;
loc_6572:
    /* LD A,$04 */
    /* 19:6572 */     ctx->a = 0x04;
    /* JP $3d97 */
    /* 19:6574 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
}

/* Function at 19:683c */
void func_19_683c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x61fe: goto loc_61fe;
        case 0x6208: goto loc_6208;
        case 0x620b: goto loc_620b;
        case 0x6218: goto loc_6218;
        case 0x621c: goto loc_621c;
        case 0x621f: goto loc_621f;
        case 0x6224: goto loc_6224;
        case 0x6227: goto loc_6227;
        case 0x6229: goto loc_6229;
        case 0x622f: goto loc_622f;
        case 0x6236: goto loc_6236;
        case 0x623a: goto loc_623a;
        case 0x623e: goto loc_623e;
        case 0x6240: goto loc_6240;
        case 0x6246: goto loc_6246;
        case 0x6248: goto loc_6248;
        case 0x624b: goto loc_624b;
        case 0x6251: goto loc_6251;
        case 0x6253: goto loc_6253;
        case 0x683c: goto loc_683c;
        case 0x6847: goto loc_6847;
        case 0x684e: goto loc_684e;
        case 0x6858: goto loc_6858;
        case 0x685f: goto loc_685f;
        case 0x6867: goto loc_6867;
        case 0x686c: goto loc_686c;
        case 0x6871: goto loc_6871;
        case 0x6874: goto loc_6874;
        case 0x6878: goto loc_6878;
        case 0x687d: goto loc_687d;
        case 0x6880: goto loc_6880;
        case 0x6887: goto loc_6887;
        case 0x688d: goto loc_688d;
        case 0x688f: goto loc_688f;
        case 0x6896: goto loc_6896;
        case 0x6897: goto loc_6897;
        case 0x6a55: goto loc_6a55;
        case 0x6a5b: goto loc_6a5b;
        case 0x6a60: goto loc_6a60;
        case 0x6a62: goto loc_6a62;
        case 0x6a66: goto loc_6a66;
        case 0x6a73: goto loc_6a73;
        case 0x6a76: goto loc_6a76;
        case 0x6a92: goto loc_6a92;
        default: break;
    }

loc_61fe:
    /* LD A,$02 */
    /* 19:61fe */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 19:6200 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 19:6202 */     gb_write8(ctx, 0xc167, ctx->a);
    /* CALL $6515 */
    /* 19:6205 */     gb_push16(ctx, 0x6208);
    ctx->pc = 0x6515;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_6208:
    /* LDH A,($FF00+$f0) */
    /* 19:6208 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 19:620a */     gb_push16(ctx, 0x620b);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_620b:
    /* ADD HL,DE */
    /* 19:620b */     gb_add16(ctx, ctx->de);
    /* LD H,D */
    /* 19:620c */     ctx->h = ctx->d;
    /* INC H */
    /* 19:620d */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD H,D */
    /* 19:620e */     ctx->h = ctx->d;
    /* LD E,B */
    /* 19:620f */     ctx->e = ctx->b;
    /* LD H,D */
    /* 19:6210 */     ctx->h = ctx->d;
    /* LD H,B */
    /* 19:6211 */     ctx->h = ctx->b;
    /* LD H,D */
    /* 19:6212 */     ctx->h = ctx->d;
    /* LD H,L */
    /* 19:6213 */     ctx->h = ctx->l;
    /* LD H,D */
    /* 19:6214 */     ctx->h = ctx->d;
    /* SBC A,C */
    /* 19:6215 */     gb_sbc8(ctx, ctx->c);
    /* LD H,D */
    /* 19:6216 */     ctx->h = ctx->d;
    /* RET NZ */
    /* 19:6217 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6218;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_6218:
    /* LD H,D */
    /* 19:6218 */     ctx->h = ctx->d;
    /* CALL $27e9 */
    /* 19:6219 */     gb_push16(ctx, 0x621c);
    ctx->pc = 0x27e9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_621c:
    /* CALL $0c01 */
    /* 19:621c */     gb_push16(ctx, 0x621f);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_621f:
    /* LD (HL),$ff */
    /* 19:621f */     gb_write8(ctx, ctx->hl, 0xff);
    /* CALL $3b09 */
    /* 19:6221 */     gb_push16(ctx, 0x6224);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6224:
    /* CALL $0c01 */
    /* 19:6224 */     gb_push16(ctx, 0x6227);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6227:
    /* JR NZ,13 */
    /* 19:6227 */     if (!ctx->f_z) {
        ctx->pc = 0x6236;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6229;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6229:
    /* LD ($c155),A */
    /* 19:6229 */     gb_write8(ctx, 0xc155, ctx->a);
    /* CALL $3b03 */
    /* 19:622c */     gb_push16(ctx, 0x622f);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_622f:
    /* LD A,$2e */
    /* 19:622f */     ctx->a = 0x2e;
    /* LDH ($FF00+$f2),A */
    /* 19:6231 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* JP $3b09 */
    /* 19:6233 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_6236:
    /* CP $a0 */
    /* 19:6236 */     gb_cp8(ctx, 0xa0);
    /* JR NZ,4 */
    /* 19:6238 */     if (!ctx->f_z) {
        ctx->pc = 0x623e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x623a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_623a:
    /* LD A,$1d */
    /* 19:623a */     ctx->a = 0x1d;
    /* LDH ($FF00+$f4),A */
    /* 19:623c */     gb_write8(ctx, 0xfff4, ctx->a);
    ctx->pc = 0x623e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_623e:
    /* JR C,11 */
    /* 19:623e */     if (ctx->f_c) {
        ctx->pc = 0x624b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6240;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6240:
    /* AND $10 */
    /* 19:6240 */     gb_and8(ctx, 0x10);
    /* LD A,$00 */
    /* 19:6242 */     ctx->a = 0x00;
    /* JR Z,2 */
    /* 19:6244 */     if (ctx->f_z) {
        ctx->pc = 0x6248;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6246;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6246:
    /* LD A,$ff */
    /* 19:6246 */     ctx->a = 0xff;
    ctx->pc = 0x6248;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6248:
    /* JP $3b03 */
    /* 19:6248 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_624b:
    /* LD E,$01 */
    /* 19:624b */     ctx->e = 0x01;
    /* AND $04 */
    /* 19:624d */     gb_and8(ctx, 0x04);
    /* JR Z,2 */
    /* 19:624f */     if (ctx->f_z) {
        ctx->pc = 0x6253;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6251;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6251:
    /* LD E,$fe */
    /* 19:6251 */     ctx->e = 0xfe;
    ctx->pc = 0x6253;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6253:
    /* LD A,E */
    /* 19:6253 */     ctx->a = ctx->e;
    /* LD ($c155),A */
    /* 19:6254 */     gb_write8(ctx, 0xc155, ctx->a);
    /* RET */
    /* 19:6257 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_683c:
    /* LD H,A */
    /* 19:683c */     ctx->h = ctx->a;
    /* LD B,A */
    /* 19:683d */     ctx->b = ctx->a;
    /* LD H,A */
    /* 19:683e */     ctx->h = ctx->a;
    /* LD D,A */
    /* 19:683f */     ctx->d = ctx->a;
    /* LD H,A */
    /* 19:6840 */     ctx->h = ctx->a;
    /* ADC A,E */
    /* 19:6841 */     gb_adc8(ctx, ctx->e);
    /* LD H,A */
    /* 19:6842 */     ctx->h = ctx->a;
    /* CP A */
    /* 19:6843 */     gb_cp8(ctx, ctx->a);
    /* LD H,A */
    /* 19:6844 */     ctx->h = ctx->a;
    /* DI */
    /* 19:6845 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD H,A */
    /* 19:6846 */     ctx->h = ctx->a;
    ctx->pc = 0x6847;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6847:
    /* LDH A,($FF00+$f6) */
    /* 19:6847 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $0e */
    /* 19:6849 */     gb_cp8(ctx, 0x0e);
    /* JP Z,$61fe */
    /* 19:684b */     if (ctx->f_z) {
        ctx->pc = 0x61fe;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x684e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_684e:
    /* LD A,$02 */
    /* 19:684e */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 19:6850 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 19:6852 */     gb_write8(ctx, 0xc167, ctx->a);
    /* LDH A,($FF00+$f0) */
    /* 19:6855 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 19:6857 */     gb_push16(ctx, 0x6858);
    ctx->pc = 0x00;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6858:
    /* LD H,B */
    /* 19:6858 */     ctx->h = ctx->b;
    /* LD L,B */
    /* 19:6859 */     ctx->l = ctx->b;
    /* LD (HL),C */
    /* 19:685a */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD L,B */
    /* 19:685b */     ctx->l = ctx->b;
    /* SBC A,D */
    /* 19:685c */     gb_sbc8(ctx, ctx->d);
    /* LD L,B */
    /* 19:685d */     ctx->l = ctx->b;
    /* RST $38 */
    /* 19:685e */     gb_push16(ctx, 0x685f);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_685f:
    /* LD L,B */
    /* 19:685f */     ctx->l = ctx->b;
    /* LD A,$04 */
    /* 19:6860 */     ctx->a = 0x04;
    /* LDH ($FF00+$f4),A */
    /* 19:6862 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* CALL $0c01 */
    /* 19:6864 */     gb_push16(ctx, 0x6867);
    ctx->pc = 0xc01;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_6867:
    /* LD (HL),$ac */
    /* 19:6867 */     gb_write8(ctx, ctx->hl, 0xac);
    /* CALL $0bfc */
    /* 19:6869 */     gb_push16(ctx, 0x686c);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_686c:
    /* LD (HL),$ac */
    /* 19:686c */     gb_write8(ctx, ctx->hl, 0xac);
    /* CALL $3b09 */
    /* 19:686e */     gb_push16(ctx, 0x6871);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6871:
    /* CALL $0c01 */
    /* 19:6871 */     gb_push16(ctx, 0x6874);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6874:
    /* CP $a0 */
    /* 19:6874 */     gb_cp8(ctx, 0xa0);
    /* JR NZ,5 */
    /* 19:6876 */     if (!ctx->f_z) {
        ctx->pc = 0x687d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6878;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6878:
    /* LD HL,$fff4 */
    /* 19:6878 */     ctx->hl = 0xfff4;
    /* LD (HL),$2e */
    /* 19:687b */     gb_write8(ctx, ctx->hl, 0x2e);
    ctx->pc = 0x687d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_687d:
    /* AND A */
    /* 19:687d */     gb_and8(ctx, ctx->a);
    /* JR NZ,7 */
    /* 19:687e */     if (!ctx->f_z) {
        ctx->pc = 0x6887;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6880;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6880:
    /* LD A,$2f */
    /* 19:6880 */     ctx->a = 0x2f;
    /* LDH ($FF00+$f2),A */
    /* 19:6882 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* CALL $3b09 */
    /* 19:6884 */     gb_push16(ctx, 0x6887);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_6887:
    /* LD E,$01 */
    /* 19:6887 */     ctx->e = 0x01;
    /* AND $04 */
    /* 19:6889 */     gb_and8(ctx, 0x04);
    /* JR Z,2 */
    /* 19:688b */     if (ctx->f_z) {
        ctx->pc = 0x688f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x688d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_688d:
    /* LD E,$fe */
    /* 19:688d */     ctx->e = 0xfe;
    ctx->pc = 0x688f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_688f:
    /* LD A,E */
    /* 19:688f */     ctx->a = ctx->e;
    /* LD ($c155),A */
    /* 19:6890 */     gb_write8(ctx, 0xc155, ctx->a);
    /* CALL $0bfc */
    /* 19:6893 */     gb_push16(ctx, 0x6896);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_6896:
    /* RET NZ */
    /* 19:6896 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6897;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6897:
    /* JP $6a55 */
    /* 19:6897 */     gb_tick(ctx, 16);
    ctx->pc = 0x6a55; return;
loc_6a55:
    /* LDH A,($FF00+$e7) */
    /* 19:6a55 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 19:6a57 */     gb_and8(ctx, 0x03);
    /* JR NZ,55 */
    /* 19:6a59 */     if (!ctx->f_z) {
        ctx->pc = 0x6a92;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6a5b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6a5b:
    /* LD A,$a7 */
    /* 19:6a5b */     ctx->a = 0xa7;
    /* CALL $3b7d */
    /* 19:6a5d */     gb_push16(ctx, 0x6a60);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6a60:
    /* JR C,48 */
    /* 19:6a60 */     if (ctx->f_c) {
        ctx->pc = 0x6a92;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6a62;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6a62:
    /* PUSH BC */
    /* 19:6a62 */     gb_push16(ctx, ctx->bc);
    /* CALL $2804 */
    /* 19:6a63 */     gb_push16(ctx, 0x6a66);
    ctx->pc = 0x2804;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_6a66:
    /* AND $07 */
    /* 19:6a66 */     gb_and8(ctx, 0x07);
    /* LD C,A */
    /* 19:6a68 */     ctx->c = ctx->a;
    /* LD HL,$6a4d */
    /* 19:6a69 */     ctx->hl = 0x6a4d;
    /* ADD HL,BC */
    /* 19:6a6c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:6a6d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c200 */
    /* 19:6a6e */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 19:6a71 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 19:6a72 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x6a73;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_6a73:
    /* CALL $2804 */
    /* 19:6a73 */     gb_push16(ctx, 0x6a76);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6a76:
    /* AND $07 */
    /* 19:6a76 */     gb_and8(ctx, 0x07);
    /* ADD A,$47 */
    /* 19:6a78 */     gb_add8(ctx, 0x47);
    /* LD HL,$c210 */
    /* 19:6a7a */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 19:6a7d */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 19:6a7e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP BC */
    /* 19:6a7f */     ctx->bc = gb_pop16(ctx);
    /* LD HL,$c340 */
    /* 19:6a80 */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 19:6a83 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$c2 */
    /* 19:6a84 */     gb_write8(ctx, ctx->hl, 0xc2);
    /* LD HL,$c2e0 */
    /* 19:6a86 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 19:6a89 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$10 */
    /* 19:6a8a */     gb_write8(ctx, ctx->hl, 0x10);
    /* LD HL,$c2b0 */
    /* 19:6a8c */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 19:6a8f */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 19:6a90 */     gb_write8(ctx, ctx->hl, 0x01);
    ctx->pc = 0x6a92;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
loc_6a92:
    /* RET */
    /* 19:6a92 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:689a */
void func_19_689a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x689a: goto loc_689a;
        case 0x68b2: goto loc_68b2;
        case 0x68b7: goto loc_68b7;
        case 0x68be: goto loc_68be;
        case 0x68c0: goto loc_68c0;
        case 0x68c5: goto loc_68c5;
        case 0x68dc: goto loc_68dc;
        case 0x68e1: goto loc_68e1;
        case 0x68e8: goto loc_68e8;
        case 0x68ea: goto loc_68ea;
        case 0x68ef: goto loc_68ef;
        case 0x68f7: goto loc_68f7;
        case 0x68fc: goto loc_68fc;
        default: break;
    }

loc_689a:
    /* LD HL,$c2b0 */
    /* 19:689a */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 19:689d */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:689e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 19:689f */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* RLA */
    /* 19:68a0 */     gb_rla(ctx);
    /* AND $06 */
    /* 19:68a1 */     gb_and8(ctx, 0x06);
    /* LD E,A */
    /* 19:68a3 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:68a4 */     ctx->d = ctx->b;
    /* LD HL,$6827 */
    /* 19:68a5 */     ctx->hl = 0x6827;
    /* ADD HL,DE */
    /* 19:68a8 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 19:68a9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 19:68a9 */     ctx->hl++;
    /* LD D,(HL) */
    /* 19:68aa */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 19:68ab */     ctx->e = ctx->a;
    /* PUSH BC */
    /* 19:68ac */     gb_push16(ctx, ctx->bc);
    /* LD C,$34 */
    /* 19:68ad */     ctx->c = 0x34;
    /* LD HL,$d601 */
    /* 19:68af */     ctx->hl = 0xd601;
    ctx->pc = 0x68b2;
    gb_tick(ctx, 140);
    if (ctx->stopped) return;
loc_68b2:
    /* LD A,(DE) */
    /* 19:68b2 */     ctx->a = gb_read8(ctx, ctx->de);
    /* CP $98 */
    /* 19:68b3 */     gb_cp8(ctx, 0x98);
    /* JR NZ,9 */
    /* 19:68b5 */     if (!ctx->f_z) {
        ctx->pc = 0x68c0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x68b7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_68b7:
    /* LDH A,($FF00+$97) */
    /* 19:68b7 */     ctx->a = gb_read8(ctx, 0xff97);
    /* AND A */
    /* 19:68b9 */     gb_and8(ctx, ctx->a);
    /* LD A,$98 */
    /* 19:68ba */     ctx->a = 0x98;
    /* JR Z,2 */
    /* 19:68bc */     if (ctx->f_z) {
        ctx->pc = 0x68c0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x68be;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_68be:
    /* LD A,$9a */
    /* 19:68be */     ctx->a = 0x9a;
    ctx->pc = 0x68c0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_68c0:
    /* INC DE */
    /* 19:68c0 */     ctx->de++;
    /* LD (HL+),A */
    /* 19:68c1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:68c1 */     ctx->hl++;
    /* DEC C */
    /* 19:68c2 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-19 */
    /* 19:68c3 */     if (!ctx->f_z) {
        ctx->pc = 0x68b2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x68c5;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_68c5:
    /* LD (HL),$00 */
    /* 19:68c5 */     gb_write8(ctx, ctx->hl, 0x00);
    /* POP BC */
    /* 19:68c7 */     ctx->bc = gb_pop16(ctx);
    /* POP AF */
    /* 19:68c8 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* PUSH AF */
    /* 19:68c9 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* RLA */
    /* 19:68ca */     gb_rla(ctx);
    /* AND $06 */
    /* 19:68cb */     gb_and8(ctx, 0x06);
    /* LD E,A */
    /* 19:68cd */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:68ce */     ctx->d = ctx->b;
    /* LD HL,$6837 */
    /* 19:68cf */     ctx->hl = 0x6837;
    /* ADD HL,DE */
    /* 19:68d2 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 19:68d3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 19:68d3 */     ctx->hl++;
    /* LD D,(HL) */
    /* 19:68d4 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 19:68d5 */     ctx->e = ctx->a;
    /* PUSH BC */
    /* 19:68d6 */     gb_push16(ctx, ctx->bc);
    /* LD C,$10 */
    /* 19:68d7 */     ctx->c = 0x10;
    /* LD HL,$dc91 */
    /* 19:68d9 */     ctx->hl = 0xdc91;
    ctx->pc = 0x68dc;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
loc_68dc:
    /* LD A,(DE) */
    /* 19:68dc */     ctx->a = gb_read8(ctx, ctx->de);
    /* CP $98 */
    /* 19:68dd */     gb_cp8(ctx, 0x98);
    /* JR NZ,9 */
    /* 19:68df */     if (!ctx->f_z) {
        ctx->pc = 0x68ea;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x68e1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_68e1:
    /* LDH A,($FF00+$97) */
    /* 19:68e1 */     ctx->a = gb_read8(ctx, 0xff97);
    /* AND A */
    /* 19:68e3 */     gb_and8(ctx, ctx->a);
    /* LD A,$98 */
    /* 19:68e4 */     ctx->a = 0x98;
    /* JR Z,2 */
    /* 19:68e6 */     if (ctx->f_z) {
        ctx->pc = 0x68ea;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x68e8;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_68e8:
    /* LD A,$9a */
    /* 19:68e8 */     ctx->a = 0x9a;
    ctx->pc = 0x68ea;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_68ea:
    /* INC DE */
    /* 19:68ea */     ctx->de++;
    /* LD (HL+),A */
    /* 19:68eb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:68eb */     ctx->hl++;
    /* DEC C */
    /* 19:68ec */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-19 */
    /* 19:68ed */     if (!ctx->f_z) {
        ctx->pc = 0x68dc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x68ef;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_68ef:
    /* LD (HL),$00 */
    /* 19:68ef */     gb_write8(ctx, ctx->hl, 0x00);
    /* POP BC */
    /* 19:68f1 */     ctx->bc = gb_pop16(ctx);
    /* POP AF */
    /* 19:68f2 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* CP $03 */
    /* 19:68f3 */     gb_cp8(ctx, 0x03);
    /* JR NZ,5 */
    /* 19:68f5 */     if (!ctx->f_z) {
        ctx->pc = 0x68fc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x68f7;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_68f7:
    /* LDH A,($FF00+$bf) */
    /* 19:68f7 */     ctx->a = gb_read8(ctx, 0xffbf);
    /* LD ($d368),A */
    /* 19:68f9 */     gb_write8(ctx, 0xd368, ctx->a);
    ctx->pc = 0x68fc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_68fc:
    /* JP $3b09 */
    /* 19:68fc */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 19:6901 */
void func_19_6901(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6901: goto loc_6901;
        case 0x6905: goto loc_6905;
        case 0x6916: goto loc_6916;
        case 0x691b: goto loc_691b;
        case 0x6922: goto loc_6922;
        case 0x6924: goto loc_6924;
        case 0x6929: goto loc_6929;
        case 0x6943: goto loc_6943;
        case 0x6948: goto loc_6948;
        case 0x694f: goto loc_694f;
        case 0x6951: goto loc_6951;
        case 0x6956: goto loc_6956;
        case 0x6964: goto loc_6964;
        case 0x6967: goto loc_6967;
        case 0x6981: goto loc_6981;
        case 0x6987: goto loc_6987;
        case 0x698d: goto loc_698d;
        case 0x6993: goto loc_6993;
        case 0x6999: goto loc_6999;
        case 0x69b3: goto loc_69b3;
        case 0x69b9: goto loc_69b9;
        case 0x69bf: goto loc_69bf;
        case 0x69c2: goto loc_69c2;
        case 0x69c5: goto loc_69c5;
        case 0x69cb: goto loc_69cb;
        case 0x69e5: goto loc_69e5;
        case 0x69eb: goto loc_69eb;
        case 0x69f1: goto loc_69f1;
        case 0x69f7: goto loc_69f7;
        case 0x69fd: goto loc_69fd;
        case 0x6a17: goto loc_6a17;
        case 0x6a1d: goto loc_6a1d;
        case 0x6a23: goto loc_6a23;
        case 0x6a29: goto loc_6a29;
        case 0x6a2f: goto loc_6a2f;
        case 0x6a32: goto loc_6a32;
        case 0x6a42: goto loc_6a42;
        case 0x6a45: goto loc_6a45;
        case 0x6a4a: goto loc_6a4a;
        case 0x7e09: goto loc_7e09;
        case 0x7e12: goto loc_7e12;
        case 0x7e83: goto loc_7e83;
        case 0x7e88: goto loc_7e88;
        default: break;
    }

loc_6901:
    /* OR B */
    /* 19:6901 */     gb_or8(ctx, ctx->b);
    /* JP NZ,$7e09 */
    /* 19:6902 */     if (!ctx->f_z) {
        ctx->pc = 0x7e09;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6905;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6905:
    /* RLA */
    /* 19:6905 */     gb_rla(ctx);
    /* AND $06 */
    /* 19:6906 */     gb_and8(ctx, 0x06);
    /* LD E,A */
    /* 19:6908 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:6909 */     ctx->d = ctx->b;
    /* LD HL,$682f */
    /* 19:690a */     ctx->hl = 0x682f;
    /* ADD HL,DE */
    /* 19:690d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 19:690e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 19:690e */     ctx->hl++;
    /* LD D,(HL) */
    /* 19:690f */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 19:6910 */     ctx->e = ctx->a;
    /* LD C,$34 */
    /* 19:6911 */     ctx->c = 0x34;
    /* LD HL,$d601 */
    /* 19:6913 */     ctx->hl = 0xd601;
    ctx->pc = 0x6916;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_6916:
    /* LD A,(DE) */
    /* 19:6916 */     ctx->a = gb_read8(ctx, ctx->de);
    /* CP $98 */
    /* 19:6917 */     gb_cp8(ctx, 0x98);
    /* JR NZ,9 */
    /* 19:6919 */     if (!ctx->f_z) {
        ctx->pc = 0x6924;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x691b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_691b:
    /* LDH A,($FF00+$97) */
    /* 19:691b */     ctx->a = gb_read8(ctx, 0xff97);
    /* AND A */
    /* 19:691d */     gb_and8(ctx, ctx->a);
    /* LD A,$98 */
    /* 19:691e */     ctx->a = 0x98;
    /* JR Z,2 */
    /* 19:6920 */     if (ctx->f_z) {
        ctx->pc = 0x6924;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6922;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6922:
    /* LD A,$9a */
    /* 19:6922 */     ctx->a = 0x9a;
    ctx->pc = 0x6924;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6924:
    /* INC DE */
    /* 19:6924 */     ctx->de++;
    /* LD (HL+),A */
    /* 19:6925 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:6925 */     ctx->hl++;
    /* DEC C */
    /* 19:6926 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-19 */
    /* 19:6927 */     if (!ctx->f_z) {
        ctx->pc = 0x6916;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6929;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6929:
    /* LD (HL),$00 */
    /* 19:6929 */     gb_write8(ctx, ctx->hl, 0x00);
    /* POP BC */
    /* 19:692b */     ctx->bc = gb_pop16(ctx);
    /* PUSH BC */
    /* 19:692c */     gb_push16(ctx, ctx->bc);
    /* LD HL,$c2b0 */
    /* 19:692d */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 19:6930 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:6931 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RLA */
    /* 19:6932 */     gb_rla(ctx);
    /* AND $06 */
    /* 19:6933 */     gb_and8(ctx, 0x06);
    /* LD E,A */
    /* 19:6935 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:6936 */     ctx->d = ctx->b;
    /* LD HL,$683f */
    /* 19:6937 */     ctx->hl = 0x683f;
    /* ADD HL,DE */
    /* 19:693a */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 19:693b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 19:693b */     ctx->hl++;
    /* LD D,(HL) */
    /* 19:693c */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 19:693d */     ctx->e = ctx->a;
    /* LD C,$34 */
    /* 19:693e */     ctx->c = 0x34;
    /* LD HL,$dc91 */
    /* 19:6940 */     ctx->hl = 0xdc91;
    ctx->pc = 0x6943;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
loc_6943:
    /* LD A,(DE) */
    /* 19:6943 */     ctx->a = gb_read8(ctx, ctx->de);
    /* CP $98 */
    /* 19:6944 */     gb_cp8(ctx, 0x98);
    /* JR NZ,9 */
    /* 19:6946 */     if (!ctx->f_z) {
        ctx->pc = 0x6951;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6948;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6948:
    /* LDH A,($FF00+$97) */
    /* 19:6948 */     ctx->a = gb_read8(ctx, 0xff97);
    /* AND A */
    /* 19:694a */     gb_and8(ctx, ctx->a);
    /* LD A,$98 */
    /* 19:694b */     ctx->a = 0x98;
    /* JR Z,2 */
    /* 19:694d */     if (ctx->f_z) {
        ctx->pc = 0x6951;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x694f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_694f:
    /* LD A,$9a */
    /* 19:694f */     ctx->a = 0x9a;
    ctx->pc = 0x6951;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6951:
    /* INC DE */
    /* 19:6951 */     ctx->de++;
    /* LD (HL+),A */
    /* 19:6952 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:6952 */     ctx->hl++;
    /* DEC C */
    /* 19:6953 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-19 */
    /* 19:6954 */     if (!ctx->f_z) {
        ctx->pc = 0x6943;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6956;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6956:
    /* LD (HL),$00 */
    /* 19:6956 */     gb_write8(ctx, ctx->hl, 0x00);
    /* POP BC */
    /* 19:6958 */     ctx->bc = gb_pop16(ctx);
    /* LD HL,$c2b0 */
    /* 19:6959 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 19:695c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:695d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 19:695e */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 19:695f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CP $04 */
    /* 19:6960 */     gb_cp8(ctx, 0x04);
    /* JR Z,3 */
    /* 19:6962 */     if (ctx->f_z) {
        ctx->pc = 0x6967;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6964;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_6964:
    /* JP $6a42 */
    /* 19:6964 */     gb_tick(ctx, 16);
    ctx->pc = 0x6a42; return;
loc_6967:
    /* LD HL,$d712 */
    /* 19:6967 */     ctx->hl = 0xd712;
    /* LD A,$b3 */
    /* 19:696a */     ctx->a = 0xb3;
    /* LD (HL+),A */
    /* 19:696c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:696c */     ctx->hl++;
    /* LD A,$b3 */
    /* 19:696d */     ctx->a = 0xb3;
    /* LD (HL+),A */
    /* 19:696f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:696f */     ctx->hl++;
    /* LD A,$b3 */
    /* 19:6970 */     ctx->a = 0xb3;
    /* LD (HL+),A */
    /* 19:6972 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:6972 */     ctx->hl++;
    /* LD A,$b3 */
    /* 19:6973 */     ctx->a = 0xb3;
    /* LD (HL+),A */
    /* 19:6975 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:6975 */     ctx->hl++;
    /* LD A,$b3 */
    /* 19:6976 */     ctx->a = 0xb3;
    /* LD (HL+),A */
    /* 19:6978 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:6978 */     ctx->hl++;
    /* LD HL,$d712 */
    /* 19:6979 */     ctx->hl = 0xd712;
    /* LD A,$99 */
    /* 19:697c */     ctx->a = 0x99;
    /* CALL $0b2b */
    /* 19:697e */     gb_push16(ctx, 0x6981);
    ctx->pc = 0xb2b;
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
    return;
loc_6981:
    /* INC HL */
    /* 19:6981 */     ctx->hl++;
    /* LD A,$99 */
    /* 19:6982 */     ctx->a = 0x99;
    /* CALL $0b2b */
    /* 19:6984 */     gb_push16(ctx, 0x6987);
    ctx->pc = 0xb2b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_6987:
    /* INC HL */
    /* 19:6987 */     ctx->hl++;
    /* LD A,$99 */
    /* 19:6988 */     ctx->a = 0x99;
    /* CALL $0b2b */
    /* 19:698a */     gb_push16(ctx, 0x698d);
    ctx->pc = 0xb2b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_698d:
    /* INC HL */
    /* 19:698d */     ctx->hl++;
    /* LD A,$99 */
    /* 19:698e */     ctx->a = 0x99;
    /* CALL $0b2b */
    /* 19:6990 */     gb_push16(ctx, 0x6993);
    ctx->pc = 0xb2b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_6993:
    /* INC HL */
    /* 19:6993 */     ctx->hl++;
    /* LD A,$99 */
    /* 19:6994 */     ctx->a = 0x99;
    /* CALL $0b2b */
    /* 19:6996 */     gb_push16(ctx, 0x6999);
    ctx->pc = 0xb2b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_6999:
    /* LD HL,$d722 */
    /* 19:6999 */     ctx->hl = 0xd722;
    /* LD A,$b3 */
    /* 19:699c */     ctx->a = 0xb3;
    /* LD (HL+),A */
    /* 19:699e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:699e */     ctx->hl++;
    /* LD A,$b3 */
    /* 19:699f */     ctx->a = 0xb3;
    /* LD (HL+),A */
    /* 19:69a1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:69a1 */     ctx->hl++;
    /* LD A,$b3 */
    /* 19:69a2 */     ctx->a = 0xb3;
    /* LD (HL+),A */
    /* 19:69a4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:69a4 */     ctx->hl++;
    /* LD A,$b3 */
    /* 19:69a5 */     ctx->a = 0xb3;
    /* LD (HL+),A */
    /* 19:69a7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:69a7 */     ctx->hl++;
    /* LD A,$b3 */
    /* 19:69a8 */     ctx->a = 0xb3;
    /* LD (HL+),A */
    /* 19:69aa */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:69aa */     ctx->hl++;
    /* LD HL,$d722 */
    /* 19:69ab */     ctx->hl = 0xd722;
    /* LD A,$99 */
    /* 19:69ae */     ctx->a = 0x99;
    /* CALL $0b2b */
    /* 19:69b0 */     gb_push16(ctx, 0x69b3);
    ctx->pc = 0xb2b;
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
    return;
loc_69b3:
    /* INC HL */
    /* 19:69b3 */     ctx->hl++;
    /* LD A,$99 */
    /* 19:69b4 */     ctx->a = 0x99;
    /* CALL $0b2b */
    /* 19:69b6 */     gb_push16(ctx, 0x69b9);
    ctx->pc = 0xb2b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_69b9:
    /* INC HL */
    /* 19:69b9 */     ctx->hl++;
    /* LD A,$99 */
    /* 19:69ba */     ctx->a = 0x99;
    /* CALL $0b2b */
    /* 19:69bc */     gb_push16(ctx, 0x69bf);
    ctx->pc = 0xb2b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_69bf:
    /* INC HL */
    /* 19:69bf */     ctx->hl++;
    /* LD A,$99 */
    /* 19:69c0 */     ctx->a = 0x99;
    ctx->pc = 0x69c2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_69c2:
    /* CALL $0b2b */
    /* 19:69c2 */     gb_push16(ctx, 0x69c5);
    ctx->pc = 0xb2b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_69c5:
    /* INC HL */
    /* 19:69c5 */     ctx->hl++;
    /* LD A,$99 */
    /* 19:69c6 */     ctx->a = 0x99;
    /* CALL $0b2b */
    /* 19:69c8 */     gb_push16(ctx, 0x69cb);
    ctx->pc = 0xb2b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_69cb:
    /* LD HL,$d732 */
    /* 19:69cb */     ctx->hl = 0xd732;
    /* LD A,$ad */
    /* 19:69ce */     ctx->a = 0xad;
    /* LD (HL+),A */
    /* 19:69d0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:69d0 */     ctx->hl++;
    /* LD A,$b1 */
    /* 19:69d1 */     ctx->a = 0xb1;
    /* LD (HL+),A */
    /* 19:69d3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:69d3 */     ctx->hl++;
    /* LD A,$e7 */
    /* 19:69d4 */     ctx->a = 0xe7;
    /* LD (HL+),A */
    /* 19:69d6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:69d6 */     ctx->hl++;
    /* LD A,$ad */
    /* 19:69d7 */     ctx->a = 0xad;
    /* LD (HL+),A */
    /* 19:69d9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:69d9 */     ctx->hl++;
    /* LD A,$b1 */
    /* 19:69da */     ctx->a = 0xb1;
    /* LD (HL+),A */
    /* 19:69dc */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:69dc */     ctx->hl++;
    /* LD HL,$d732 */
    /* 19:69dd */     ctx->hl = 0xd732;
    /* LD A,$99 */
    /* 19:69e0 */     ctx->a = 0x99;
    /* CALL $0b2b */
    /* 19:69e2 */     gb_push16(ctx, 0x69e5);
    ctx->pc = 0xb2b;
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
    return;
loc_69e5:
    /* INC HL */
    /* 19:69e5 */     ctx->hl++;
    /* LD A,$99 */
    /* 19:69e6 */     ctx->a = 0x99;
    /* CALL $0b2b */
    /* 19:69e8 */     gb_push16(ctx, 0x69eb);
    ctx->pc = 0xb2b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_69eb:
    /* INC HL */
    /* 19:69eb */     ctx->hl++;
    /* LD A,$99 */
    /* 19:69ec */     ctx->a = 0x99;
    /* CALL $0b2b */
    /* 19:69ee */     gb_push16(ctx, 0x69f1);
    ctx->pc = 0xb2b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_69f1:
    /* INC HL */
    /* 19:69f1 */     ctx->hl++;
    /* LD A,$99 */
    /* 19:69f2 */     ctx->a = 0x99;
    /* CALL $0b2b */
    /* 19:69f4 */     gb_push16(ctx, 0x69f7);
    ctx->pc = 0xb2b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_69f7:
    /* INC HL */
    /* 19:69f7 */     ctx->hl++;
    /* LD A,$99 */
    /* 19:69f8 */     ctx->a = 0x99;
    /* CALL $0b2b */
    /* 19:69fa */     gb_push16(ctx, 0x69fd);
    ctx->pc = 0xb2b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_69fd:
    /* LD HL,$d742 */
    /* 19:69fd */     ctx->hl = 0xd742;
    /* LD A,$ae */
    /* 19:6a00 */     ctx->a = 0xae;
    /* LD (HL+),A */
    /* 19:6a02 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:6a02 */     ctx->hl++;
    /* LD A,$b2 */
    /* 19:6a03 */     ctx->a = 0xb2;
    /* LD (HL+),A */
    /* 19:6a05 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:6a05 */     ctx->hl++;
    /* LD A,$e3 */
    /* 19:6a06 */     ctx->a = 0xe3;
    /* LD (HL+),A */
    /* 19:6a08 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:6a08 */     ctx->hl++;
    /* LD A,$ae */
    /* 19:6a09 */     ctx->a = 0xae;
    /* LD (HL+),A */
    /* 19:6a0b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:6a0b */     ctx->hl++;
    /* LD A,$b2 */
    /* 19:6a0c */     ctx->a = 0xb2;
    /* LD (HL+),A */
    /* 19:6a0e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:6a0e */     ctx->hl++;
    /* LD HL,$d742 */
    /* 19:6a0f */     ctx->hl = 0xd742;
    /* LD A,$99 */
    /* 19:6a12 */     ctx->a = 0x99;
    /* CALL $0b2b */
    /* 19:6a14 */     gb_push16(ctx, 0x6a17);
    ctx->pc = 0xb2b;
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
    return;
loc_6a17:
    /* INC HL */
    /* 19:6a17 */     ctx->hl++;
    /* LD A,$99 */
    /* 19:6a18 */     ctx->a = 0x99;
    /* CALL $0b2b */
    /* 19:6a1a */     gb_push16(ctx, 0x6a1d);
    ctx->pc = 0xb2b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_6a1d:
    /* INC HL */
    /* 19:6a1d */     ctx->hl++;
    /* LD A,$99 */
    /* 19:6a1e */     ctx->a = 0x99;
    /* CALL $0b2b */
    /* 19:6a20 */     gb_push16(ctx, 0x6a23);
    ctx->pc = 0xb2b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_6a23:
    /* INC HL */
    /* 19:6a23 */     ctx->hl++;
    /* LD A,$99 */
    /* 19:6a24 */     ctx->a = 0x99;
    /* CALL $0b2b */
    /* 19:6a26 */     gb_push16(ctx, 0x6a29);
    ctx->pc = 0xb2b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_6a29:
    /* INC HL */
    /* 19:6a29 */     ctx->hl++;
    /* LD A,$99 */
    /* 19:6a2a */     ctx->a = 0x99;
    /* CALL $0b2b */
    /* 19:6a2c */     gb_push16(ctx, 0x6a2f);
    ctx->pc = 0xb2b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_6a2f:
    /* CALL $7f30 */
    /* 19:6a2f */     gb_push16(ctx, 0x6a32);
    ctx->pc = 0x7f30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6a32:
    /* SET n,(HL) */
    /* 19:6a32 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 4));
    /* XOR A */
    /* 19:6a34 */     gb_xor8(ctx, ctx->a);
    /* LD ($c155),A */
    /* 19:6a35 */     gb_write8(ctx, 0xc155, ctx->a);
    /* LD ($c167),A */
    /* 19:6a38 */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD A,$02 */
    /* 19:6a3b */     ctx->a = 0x02;
    /* LDH ($FF00+$f2),A */
    /* 19:6a3d */     gb_write8(ctx, 0xfff2, ctx->a);
    /* JP $7e83 */
    /* 19:6a3f */     gb_tick(ctx, 16);
    ctx->pc = 0x7e83; return;
loc_6a42:
    /* CALL $3b09 */
    /* 19:6a42 */     gb_push16(ctx, 0x6a45);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6a45:
    /* LD (HL),$01 */
    /* 19:6a45 */     gb_write8(ctx, ctx->hl, 0x01);
    /* CALL $0c01 */
    /* 19:6a47 */     gb_push16(ctx, 0x6a4a);
    ctx->pc = 0xc01;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6a4a:
    /* LD (HL),$30 */
    /* 19:6a4a */     gb_write8(ctx, ctx->hl, 0x30);
    /* RET */
    /* 19:6a4c */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_7e09:
    /* SWAP r */
    /* 19:7e09 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 19:7e0b */     gb_and8(ctx, 0x0f);
    /* OR E */
    /* 19:7e0d */     gb_or8(ctx, ctx->e);
    /* RR r */
    /* 19:7e0e */     ctx->d = gb_rr(ctx, ctx->d);
    /* ADC A,(HL) */
    /* 19:7e10 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 19:7e11 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x7e12;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7e12:
    /* RET */
    /* 19:7e12 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7e83:
    /* LD HL,$c280 */
    /* 19:7e83 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 19:7e86 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 19:7e87 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x7e88;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7e88:
    /* RET */
    /* 19:7e88 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:6a4e */
void func_19_6a4e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x61fe: goto loc_61fe;
        case 0x6208: goto loc_6208;
        case 0x620b: goto loc_620b;
        case 0x6218: goto loc_6218;
        case 0x621c: goto loc_621c;
        case 0x621f: goto loc_621f;
        case 0x6224: goto loc_6224;
        case 0x6227: goto loc_6227;
        case 0x6229: goto loc_6229;
        case 0x622f: goto loc_622f;
        case 0x6236: goto loc_6236;
        case 0x623a: goto loc_623a;
        case 0x623e: goto loc_623e;
        case 0x6240: goto loc_6240;
        case 0x6246: goto loc_6246;
        case 0x6248: goto loc_6248;
        case 0x624b: goto loc_624b;
        case 0x6251: goto loc_6251;
        case 0x6253: goto loc_6253;
        case 0x6847: goto loc_6847;
        case 0x684e: goto loc_684e;
        case 0x6858: goto loc_6858;
        case 0x685f: goto loc_685f;
        case 0x6867: goto loc_6867;
        case 0x686c: goto loc_686c;
        case 0x6871: goto loc_6871;
        case 0x6874: goto loc_6874;
        case 0x6878: goto loc_6878;
        case 0x687d: goto loc_687d;
        case 0x6880: goto loc_6880;
        case 0x6887: goto loc_6887;
        case 0x688d: goto loc_688d;
        case 0x688f: goto loc_688f;
        case 0x6896: goto loc_6896;
        case 0x6897: goto loc_6897;
        case 0x6a4e: goto loc_6a4e;
        case 0x6a51: goto loc_6a51;
        case 0x6a53: goto loc_6a53;
        case 0x6a55: goto loc_6a55;
        case 0x6a5b: goto loc_6a5b;
        case 0x6a60: goto loc_6a60;
        case 0x6a62: goto loc_6a62;
        case 0x6a66: goto loc_6a66;
        case 0x6a73: goto loc_6a73;
        case 0x6a76: goto loc_6a76;
        case 0x6a92: goto loc_6a92;
        case 0x6a99: goto loc_6a99;
        case 0x6a9a: goto loc_6a9a;
        case 0x6abe: goto loc_6abe;
        case 0x6ac4: goto loc_6ac4;
        case 0x6aca: goto loc_6aca;
        case 0x6ace: goto loc_6ace;
        case 0x6ad4: goto loc_6ad4;
        case 0x6ada: goto loc_6ada;
        case 0x6add: goto loc_6add;
        case 0x6ae0: goto loc_6ae0;
        case 0x6ae3: goto loc_6ae3;
        case 0x6ae6: goto loc_6ae6;
        case 0x6ae9: goto loc_6ae9;
        case 0x6aef: goto loc_6aef;
        case 0x6af5: goto loc_6af5;
        case 0x6b17: goto loc_6b17;
        case 0x6b1d: goto loc_6b1d;
        case 0x6b47: goto loc_6b47;
        default: break;
    }

loc_61fe:
    /* LD A,$02 */
    /* 19:61fe */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 19:6200 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 19:6202 */     gb_write8(ctx, 0xc167, ctx->a);
    /* CALL $6515 */
    /* 19:6205 */     gb_push16(ctx, 0x6208);
    ctx->pc = 0x6515;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_6208:
    /* LDH A,($FF00+$f0) */
    /* 19:6208 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 19:620a */     gb_push16(ctx, 0x620b);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_620b:
    /* ADD HL,DE */
    /* 19:620b */     gb_add16(ctx, ctx->de);
    /* LD H,D */
    /* 19:620c */     ctx->h = ctx->d;
    /* INC H */
    /* 19:620d */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD H,D */
    /* 19:620e */     ctx->h = ctx->d;
    /* LD E,B */
    /* 19:620f */     ctx->e = ctx->b;
    /* LD H,D */
    /* 19:6210 */     ctx->h = ctx->d;
    /* LD H,B */
    /* 19:6211 */     ctx->h = ctx->b;
    /* LD H,D */
    /* 19:6212 */     ctx->h = ctx->d;
    /* LD H,L */
    /* 19:6213 */     ctx->h = ctx->l;
    /* LD H,D */
    /* 19:6214 */     ctx->h = ctx->d;
    /* SBC A,C */
    /* 19:6215 */     gb_sbc8(ctx, ctx->c);
    /* LD H,D */
    /* 19:6216 */     ctx->h = ctx->d;
    /* RET NZ */
    /* 19:6217 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6218;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_6218:
    /* LD H,D */
    /* 19:6218 */     ctx->h = ctx->d;
    /* CALL $27e9 */
    /* 19:6219 */     gb_push16(ctx, 0x621c);
    ctx->pc = 0x27e9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_621c:
    /* CALL $0c01 */
    /* 19:621c */     gb_push16(ctx, 0x621f);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_621f:
    /* LD (HL),$ff */
    /* 19:621f */     gb_write8(ctx, ctx->hl, 0xff);
    /* CALL $3b09 */
    /* 19:6221 */     gb_push16(ctx, 0x6224);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6224:
    /* CALL $0c01 */
    /* 19:6224 */     gb_push16(ctx, 0x6227);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6227:
    /* JR NZ,13 */
    /* 19:6227 */     if (!ctx->f_z) {
        ctx->pc = 0x6236;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6229;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6229:
    /* LD ($c155),A */
    /* 19:6229 */     gb_write8(ctx, 0xc155, ctx->a);
    /* CALL $3b03 */
    /* 19:622c */     gb_push16(ctx, 0x622f);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_622f:
    /* LD A,$2e */
    /* 19:622f */     ctx->a = 0x2e;
    /* LDH ($FF00+$f2),A */
    /* 19:6231 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* JP $3b09 */
    /* 19:6233 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_6236:
    /* CP $a0 */
    /* 19:6236 */     gb_cp8(ctx, 0xa0);
    /* JR NZ,4 */
    /* 19:6238 */     if (!ctx->f_z) {
        ctx->pc = 0x623e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x623a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_623a:
    /* LD A,$1d */
    /* 19:623a */     ctx->a = 0x1d;
    /* LDH ($FF00+$f4),A */
    /* 19:623c */     gb_write8(ctx, 0xfff4, ctx->a);
    ctx->pc = 0x623e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_623e:
    /* JR C,11 */
    /* 19:623e */     if (ctx->f_c) {
        ctx->pc = 0x624b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6240;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6240:
    /* AND $10 */
    /* 19:6240 */     gb_and8(ctx, 0x10);
    /* LD A,$00 */
    /* 19:6242 */     ctx->a = 0x00;
    /* JR Z,2 */
    /* 19:6244 */     if (ctx->f_z) {
        ctx->pc = 0x6248;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6246;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6246:
    /* LD A,$ff */
    /* 19:6246 */     ctx->a = 0xff;
    ctx->pc = 0x6248;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6248:
    /* JP $3b03 */
    /* 19:6248 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_624b:
    /* LD E,$01 */
    /* 19:624b */     ctx->e = 0x01;
    /* AND $04 */
    /* 19:624d */     gb_and8(ctx, 0x04);
    /* JR Z,2 */
    /* 19:624f */     if (ctx->f_z) {
        ctx->pc = 0x6253;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6251;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6251:
    /* LD E,$fe */
    /* 19:6251 */     ctx->e = 0xfe;
    ctx->pc = 0x6253;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6253:
    /* LD A,E */
    /* 19:6253 */     ctx->a = ctx->e;
    /* LD ($c155),A */
    /* 19:6254 */     gb_write8(ctx, 0xc155, ctx->a);
    /* RET */
    /* 19:6257 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_6847:
    /* LDH A,($FF00+$f6) */
    /* 19:6847 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $0e */
    /* 19:6849 */     gb_cp8(ctx, 0x0e);
    /* JP Z,$61fe */
    /* 19:684b */     if (ctx->f_z) {
        ctx->pc = 0x61fe;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x684e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_684e:
    /* LD A,$02 */
    /* 19:684e */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 19:6850 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 19:6852 */     gb_write8(ctx, 0xc167, ctx->a);
    /* LDH A,($FF00+$f0) */
    /* 19:6855 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 19:6857 */     gb_push16(ctx, 0x6858);
    ctx->pc = 0x00;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6858:
    /* LD H,B */
    /* 19:6858 */     ctx->h = ctx->b;
    /* LD L,B */
    /* 19:6859 */     ctx->l = ctx->b;
    /* LD (HL),C */
    /* 19:685a */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD L,B */
    /* 19:685b */     ctx->l = ctx->b;
    /* SBC A,D */
    /* 19:685c */     gb_sbc8(ctx, ctx->d);
    /* LD L,B */
    /* 19:685d */     ctx->l = ctx->b;
    /* RST $38 */
    /* 19:685e */     gb_push16(ctx, 0x685f);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_685f:
    /* LD L,B */
    /* 19:685f */     ctx->l = ctx->b;
    /* LD A,$04 */
    /* 19:6860 */     ctx->a = 0x04;
    /* LDH ($FF00+$f4),A */
    /* 19:6862 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* CALL $0c01 */
    /* 19:6864 */     gb_push16(ctx, 0x6867);
    ctx->pc = 0xc01;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_6867:
    /* LD (HL),$ac */
    /* 19:6867 */     gb_write8(ctx, ctx->hl, 0xac);
    /* CALL $0bfc */
    /* 19:6869 */     gb_push16(ctx, 0x686c);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_686c:
    /* LD (HL),$ac */
    /* 19:686c */     gb_write8(ctx, ctx->hl, 0xac);
    /* CALL $3b09 */
    /* 19:686e */     gb_push16(ctx, 0x6871);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6871:
    /* CALL $0c01 */
    /* 19:6871 */     gb_push16(ctx, 0x6874);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6874:
    /* CP $a0 */
    /* 19:6874 */     gb_cp8(ctx, 0xa0);
    /* JR NZ,5 */
    /* 19:6876 */     if (!ctx->f_z) {
        ctx->pc = 0x687d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6878;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6878:
    /* LD HL,$fff4 */
    /* 19:6878 */     ctx->hl = 0xfff4;
    /* LD (HL),$2e */
    /* 19:687b */     gb_write8(ctx, ctx->hl, 0x2e);
    ctx->pc = 0x687d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_687d:
    /* AND A */
    /* 19:687d */     gb_and8(ctx, ctx->a);
    /* JR NZ,7 */
    /* 19:687e */     if (!ctx->f_z) {
        ctx->pc = 0x6887;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6880;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6880:
    /* LD A,$2f */
    /* 19:6880 */     ctx->a = 0x2f;
    /* LDH ($FF00+$f2),A */
    /* 19:6882 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* CALL $3b09 */
    /* 19:6884 */     gb_push16(ctx, 0x6887);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_6887:
    /* LD E,$01 */
    /* 19:6887 */     ctx->e = 0x01;
    /* AND $04 */
    /* 19:6889 */     gb_and8(ctx, 0x04);
    /* JR Z,2 */
    /* 19:688b */     if (ctx->f_z) {
        ctx->pc = 0x688f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x688d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_688d:
    /* LD E,$fe */
    /* 19:688d */     ctx->e = 0xfe;
    ctx->pc = 0x688f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_688f:
    /* LD A,E */
    /* 19:688f */     ctx->a = ctx->e;
    /* LD ($c155),A */
    /* 19:6890 */     gb_write8(ctx, 0xc155, ctx->a);
    /* CALL $0bfc */
    /* 19:6893 */     gb_push16(ctx, 0x6896);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_6896:
    /* RET NZ */
    /* 19:6896 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6897;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6897:
    /* JP $6a55 */
    /* 19:6897 */     gb_tick(ctx, 16);
    ctx->pc = 0x6a55; return;
loc_6a4e:
    /* LD E,B */
    /* 19:6a4e */     ctx->e = ctx->b;
    /* JR Z,72 */
    /* 19:6a4f */     if (ctx->f_z) {
        ctx->pc = 0x6a99;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6a51;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6a51:
    /* JR C,32 */
    /* 19:6a51 */     if (ctx->f_c) {
        ctx->pc = 0x6a73;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6a53;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6a53:
    /* LD D,B */
    /* 19:6a53 */     ctx->d = ctx->b;
    /* LD B,B */
    /* 19:6a54 */     ctx->b = ctx->b;
    ctx->pc = 0x6a55;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6a55:
    /* LDH A,($FF00+$e7) */
    /* 19:6a55 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 19:6a57 */     gb_and8(ctx, 0x03);
    /* JR NZ,55 */
    /* 19:6a59 */     if (!ctx->f_z) {
        ctx->pc = 0x6a92;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6a5b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6a5b:
    /* LD A,$a7 */
    /* 19:6a5b */     ctx->a = 0xa7;
    /* CALL $3b7d */
    /* 19:6a5d */     gb_push16(ctx, 0x6a60);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6a60:
    /* JR C,48 */
    /* 19:6a60 */     if (ctx->f_c) {
        ctx->pc = 0x6a92;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6a62;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6a62:
    /* PUSH BC */
    /* 19:6a62 */     gb_push16(ctx, ctx->bc);
    /* CALL $2804 */
    /* 19:6a63 */     gb_push16(ctx, 0x6a66);
    ctx->pc = 0x2804;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_6a66:
    /* AND $07 */
    /* 19:6a66 */     gb_and8(ctx, 0x07);
    /* LD C,A */
    /* 19:6a68 */     ctx->c = ctx->a;
    /* LD HL,$6a4d */
    /* 19:6a69 */     ctx->hl = 0x6a4d;
    /* ADD HL,BC */
    /* 19:6a6c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:6a6d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c200 */
    /* 19:6a6e */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 19:6a71 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 19:6a72 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x6a73;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_6a73:
    /* CALL $2804 */
    /* 19:6a73 */     gb_push16(ctx, 0x6a76);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6a76:
    /* AND $07 */
    /* 19:6a76 */     gb_and8(ctx, 0x07);
    /* ADD A,$47 */
    /* 19:6a78 */     gb_add8(ctx, 0x47);
    /* LD HL,$c210 */
    /* 19:6a7a */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 19:6a7d */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 19:6a7e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP BC */
    /* 19:6a7f */     ctx->bc = gb_pop16(ctx);
    /* LD HL,$c340 */
    /* 19:6a80 */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 19:6a83 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$c2 */
    /* 19:6a84 */     gb_write8(ctx, ctx->hl, 0xc2);
    /* LD HL,$c2e0 */
    /* 19:6a86 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 19:6a89 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$10 */
    /* 19:6a8a */     gb_write8(ctx, ctx->hl, 0x10);
    /* LD HL,$c2b0 */
    /* 19:6a8c */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 19:6a8f */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 19:6a90 */     gb_write8(ctx, ctx->hl, 0x01);
    ctx->pc = 0x6a92;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
loc_6a92:
    /* RET */
    /* 19:6a92 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_6a99:
    /* LD H,B */
    /* 19:6a99 */     ctx->h = ctx->b;
    ctx->pc = 0x6a9a;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6a9a:
    /* LD HL,$0164 */
    /* 19:6a9a */     ctx->hl = 0x0164;
    /* LD H,(HL) */
    /* 19:6a9d */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD BC,$2166 */
    /* 19:6a9e */     ctx->bc = 0x2166;
    /* LD H,H */
    /* 19:6aa1 */     ctx->h = ctx->h;
    /* LD HL,$0168 */
    /* 19:6aa2 */     ctx->hl = 0x0168;
    /* LD L,D */
    /* 19:6aa5 */     ctx->l = ctx->d;
    /* LD BC,$016c */
    /* 19:6aa6 */     ctx->bc = 0x016c;
    /* LD L,(HL) */
    /* 19:6aa9 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD BC,$216a */
    /* 19:6aaa */     ctx->bc = 0x216a;
    /* LD L,B */
    /* 19:6aad */     ctx->l = ctx->b;
    /* LD HL,$216e */
    /* 19:6aae */     ctx->hl = 0x216e;
    /* LD L,H */
    /* 19:6ab1 */     ctx->l = ctx->h;
    /* LD HL,$10f0 */
    /* 19:6ab2 */     ctx->hl = 0x10f0;
    /* LD HL,$c2c0 */
    /* 19:6ab5 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 19:6ab8 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:6ab9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 19:6aba */     gb_and8(ctx, ctx->a);
    /* JP NZ,$6847 */
    /* 19:6abb */     if (!ctx->f_z) {
        ctx->pc = 0x6847;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6abe;
    gb_tick(ctx, 160);
    if (ctx->stopped) return;
loc_6abe:
    /* LDH A,($FF00+$f7) */
    /* 19:6abe */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $0a */
    /* 19:6ac0 */     gb_cp8(ctx, 0x0a);
    /* JR NZ,16 */
    /* 19:6ac2 */     if (!ctx->f_z) {
        ctx->pc = 0x6ad4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6ac4;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6ac4:
    /* LDH A,($FF00+$f6) */
    /* 19:6ac4 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $97 */
    /* 19:6ac6 */     gb_cp8(ctx, 0x97);
    /* JR Z,4 */
    /* 19:6ac8 */     if (ctx->f_z) {
        ctx->pc = 0x6ace;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6aca;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6aca:
    /* CP $98 */
    /* 19:6aca */     gb_cp8(ctx, 0x98);
    /* JR NZ,6 */
    /* 19:6acc */     if (!ctx->f_z) {
        ctx->pc = 0x6ad4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6ace;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6ace:
    /* LD A,($db7f) */
    /* 19:6ace */     ctx->a = gb_read8(ctx, 0xdb7f);
    /* AND A */
    /* 19:6ad1 */     gb_and8(ctx, ctx->a);
    /* JR NZ,6 */
    /* 19:6ad2 */     if (!ctx->f_z) {
        ctx->pc = 0x6ada;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6ad4;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6ad4:
    /* LD DE,$6a93 */
    /* 19:6ad4 */     ctx->de = 0x6a93;
    /* CALL $3bb7 */
    /* 19:6ad7 */     gb_push16(ctx, 0x6ada);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6ada:
    /* CALL $7d5f */
    /* 19:6ada */     gb_push16(ctx, 0x6add);
    ctx->pc = 0x7d5f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6add:
    /* CALL $7d90 */
    /* 19:6add */     gb_push16(ctx, 0x6ae0);
    ctx->pc = 0x7d90;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6ae0:
    /* CALL $3b30 */
    /* 19:6ae0 */     gb_push16(ctx, 0x6ae3);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6ae3:
    /* CALL $7dda */
    /* 19:6ae3 */     gb_push16(ctx, 0x6ae6);
    ctx->pc = 0x7dda;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6ae6:
    /* CALL $3b1a */
    /* 19:6ae6 */     gb_push16(ctx, 0x6ae9);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6ae9:
    /* LD A,($c133) */
    /* 19:6ae9 */     ctx->a = gb_read8(ctx, 0xc133);
    /* AND A */
    /* 19:6aec */     gb_and8(ctx, ctx->a);
    /* JR NZ,88 */
    /* 19:6aed */     if (!ctx->f_z) {
        ctx->pc = 0x6b47;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6aef;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6aef:
    /* LDH A,($FF00+$cb) */
    /* 19:6aef */     ctx->a = gb_read8(ctx, 0xffcb);
    /* AND $03 */
    /* 19:6af1 */     gb_and8(ctx, 0x03);
    /* JR Z,34 */
    /* 19:6af3 */     if (ctx->f_z) {
        ctx->pc = 0x6b17;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6af5;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6af5:
    /* LD E,A */
    /* 19:6af5 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:6af6 */     ctx->d = ctx->b;
    /* LD HL,$6ab2 */
    /* 19:6af7 */     ctx->hl = 0x6ab2;
    /* ADD HL,DE */
    /* 19:6afa */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:6afb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 19:6afc */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 19:6aff */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 19:6b00 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c250 */
    /* 19:6b01 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 19:6b04 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 19:6b05 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,E */
    /* 19:6b06 */     ctx->a = ctx->e;
    /* AND $02 */
    /* 19:6b07 */     gb_and8(ctx, 0x02);
    /* ADD A,$04 */
    /* 19:6b09 */     gb_add8(ctx, 0x04);
    /* LD E,A */
    /* 19:6b0b */     ctx->e = ctx->a;
    /* LDH A,($FF00+$e7) */
    /* 19:6b0c */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 19:6b0e */     gb_rra(ctx);
    /* RRA */
    /* 19:6b0f */     gb_rra(ctx);
    /* RRA */
    /* 19:6b10 */     gb_rra(ctx);
    /* AND $01 */
    /* 19:6b11 */     gb_and8(ctx, 0x01);
    /* ADD A,E */
    /* 19:6b13 */     gb_add8(ctx, ctx->e);
    /* JP $3b03 */
    /* 19:6b14 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_6b17:
    /* LDH A,($FF00+$cb) */
    /* 19:6b17 */     ctx->a = gb_read8(ctx, 0xffcb);
    /* AND $0f */
    /* 19:6b19 */     gb_and8(ctx, 0x0f);
    /* JR Z,42 */
    /* 19:6b1b */     if (ctx->f_z) {
        ctx->pc = 0x6b47;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6b1d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6b1d:
    /* RRA */
    /* 19:6b1d */     gb_rra(ctx);
    /* RRA */
    /* 19:6b1e */     gb_rra(ctx);
    /* CPL */
    /* 19:6b1f */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* AND $03 */
    /* 19:6b20 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 19:6b22 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:6b23 */     ctx->d = ctx->b;
    /* LD HL,$6ab2 */
    /* 19:6b24 */     ctx->hl = 0x6ab2;
    /* ADD HL,DE */
    /* 19:6b27 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:6b28 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 19:6b29 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 19:6b2c */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 19:6b2d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c240 */
    /* 19:6b2e */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 19:6b31 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 19:6b32 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,E */
    /* 19:6b33 */     ctx->a = ctx->e;
    /* DEC A */
    /* 19:6b34 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* XOR $01 */
    /* 19:6b35 */     gb_xor8(ctx, 0x01);
    /* SRA r */
    /* 19:6b37 */     ctx->a = gb_sra(ctx, ctx->a);
    /* RLA */
    /* 19:6b39 */     gb_rla(ctx);
    /* RLA */
    /* 19:6b3a */     gb_rla(ctx);
    /* LD E,A */
    /* 19:6b3b */     ctx->e = ctx->a;
    /* LDH A,($FF00+$e7) */
    /* 19:6b3c */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 19:6b3e */     gb_rra(ctx);
    /* RRA */
    /* 19:6b3f */     gb_rra(ctx);
    /* RRA */
    /* 19:6b40 */     gb_rra(ctx);
    /* AND $01 */
    /* 19:6b41 */     gb_and8(ctx, 0x01);
    /* ADD A,E */
    /* 19:6b43 */     gb_add8(ctx, ctx->e);
    /* JP $3b03 */
    /* 19:6b44 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_6b47:
    /* JP $3d76 */
    /* 19:6b47 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d76; return;
}

/* Function at 19:6b48 */
void func_19_6b48(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6b48: goto loc_6b48;
        case 0x6b60: goto loc_6b60;
        case 0x6b63: goto loc_6b63;
        case 0x6b78: goto loc_6b78;
        case 0x6b7b: goto loc_6b7b;
        case 0x6b7e: goto loc_6b7e;
        case 0x6b8d: goto loc_6b8d;
        case 0x6b90: goto loc_6b90;
        case 0x6b93: goto loc_6b93;
        case 0x6b9b: goto loc_6b9b;
        case 0x6b9d: goto loc_6b9d;
        case 0x6ba0: goto loc_6ba0;
        case 0x6ba4: goto loc_6ba4;
        default: break;
    }

loc_6b48:
    /* HALT */
    /* 19:6b48 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x6b49;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x6b49;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* DEC A */
    /* 19:6b49 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD H,B */
    /* 19:6b4a */     ctx->h = ctx->b;
    /* LD BC,$0162 */
    /* 19:6b4b */     ctx->bc = 0x0162;
    /* LD H,H */
    /* 19:6b4e */     ctx->h = ctx->h;
    /* LD BC,$0166 */
    /* 19:6b4f */     ctx->bc = 0x0166;
    /* LD H,D */
    /* 19:6b52 */     ctx->h = ctx->d;
    /* LD HL,$2160 */
    /* 19:6b53 */     ctx->hl = 0x2160;
    /* LD H,(HL) */
    /* 19:6b56 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD HL,$2164 */
    /* 19:6b57 */     ctx->hl = 0x2164;
    /* LD DE,$6b4a */
    /* 19:6b5a */     ctx->de = 0x6b4a;
    /* CALL $3bb7 */
    /* 19:6b5d */     gb_push16(ctx, 0x6b60);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
    return;
loc_6b60:
    /* CALL $7d5f */
    /* 19:6b60 */     gb_push16(ctx, 0x6b63);
    ctx->pc = 0x7d5f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6b63:
    /* LD HL,$c240 */
    /* 19:6b63 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 19:6b66 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:6b67 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RLCA */
    /* 19:6b68 */     gb_rlca(ctx);
    /* RLCA */
    /* 19:6b69 */     gb_rlca(ctx);
    /* AND $02 */
    /* 19:6b6a */     gb_and8(ctx, 0x02);
    /* LD E,A */
    /* 19:6b6c */     ctx->e = ctx->a;
    /* LDH A,($FF00+$e7) */
    /* 19:6b6d */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 19:6b6f */     gb_rra(ctx);
    /* RRA */
    /* 19:6b70 */     gb_rra(ctx);
    /* RRA */
    /* 19:6b71 */     gb_rra(ctx);
    /* AND $01 */
    /* 19:6b72 */     gb_and8(ctx, 0x01);
    /* OR E */
    /* 19:6b74 */     gb_or8(ctx, ctx->e);
    /* CALL $3b03 */
    /* 19:6b75 */     gb_push16(ctx, 0x6b78);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    return;
loc_6b78:
    /* CALL $3b30 */
    /* 19:6b78 */     gb_push16(ctx, 0x6b7b);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6b7b:
    /* LDH A,($FF00+$f0) */
    /* 19:6b7b */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 19:6b7d */     gb_push16(ctx, 0x6b7e);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b7e:
    /* ADD A,H */
    /* 19:6b7e */     gb_add8(ctx, ctx->h);
    /* LD L,E */
    /* 19:6b7f */     ctx->l = ctx->e;
    /* AND A */
    /* 19:6b80 */     gb_and8(ctx, ctx->a);
    /* LD L,E */
    /* 19:6b81 */     ctx->l = ctx->e;
    /* OR H */
    /* 19:6b82 */     gb_or8(ctx, ctx->h);
    /* LD L,E */
    /* 19:6b83 */     ctx->l = ctx->e;
    /* LD HL,$c240 */
    /* 19:6b84 */     ctx->hl = 0xc240;
    /* LDH A,($FF00+$eb) */
    /* 19:6b87 */     ctx->a = gb_read8(ctx, 0xffeb);
    /* CP $aa */
    /* 19:6b89 */     gb_cp8(ctx, 0xaa);
    /* JR Z,3 */
    /* 19:6b8b */     if (ctx->f_z) {
        ctx->pc = 0x6b90;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6b8d;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_6b8d:
    /* LD HL,$c250 */
    /* 19:6b8d */     ctx->hl = 0xc250;
    ctx->pc = 0x6b90;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6b90:
    /* ADD HL,BC */
    /* 19:6b90 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$08 */
    /* 19:6b91 */     gb_write8(ctx, ctx->hl, 0x08);
    ctx->pc = 0x6b93;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6b93:
    /* LD E,$80 */
    /* 19:6b93 */     ctx->e = 0x80;
    /* LDH A,($FF00+$eb) */
    /* 19:6b95 */     ctx->a = gb_read8(ctx, 0xffeb);
    /* CP $aa */
    /* 19:6b97 */     gb_cp8(ctx, 0xaa);
    /* JR Z,2 */
    /* 19:6b99 */     if (ctx->f_z) {
        ctx->pc = 0x6b9d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6b9b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6b9b:
    /* LD E,$60 */
    /* 19:6b9b */     ctx->e = 0x60;
    ctx->pc = 0x6b9d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6b9d:
    /* CALL $0c01 */
    /* 19:6b9d */     gb_push16(ctx, 0x6ba0);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6ba0:
    /* LD (HL),E */
    /* 19:6ba0 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* CALL $3b09 */
    /* 19:6ba1 */     gb_push16(ctx, 0x6ba4);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6ba4:
    /* LD (HL),$01 */
    /* 19:6ba4 */     gb_write8(ctx, ctx->hl, 0x01);
    /* RET */
    /* 19:6ba6 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 19:6ba7 */
void func_19_6ba7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6ba7: goto loc_6ba7;
        case 0x6baa: goto loc_6baa;
        case 0x6bac: goto loc_6bac;
        case 0x6bb1: goto loc_6bb1;
        case 0x7dda: goto loc_7dda;
        case 0x7ddd: goto loc_7ddd;
        case 0x7de5: goto loc_7de5;
        default: break;
    }

loc_6ba7:
    /* CALL $0c01 */
    /* 19:6ba7 */     gb_push16(ctx, 0x6baa);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6baa:
    /* JR NZ,5 */
    /* 19:6baa */     if (!ctx->f_z) {
        ctx->pc = 0x6bb1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6bac;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6bac:
    /* LD (HL),$28 */
    /* 19:6bac */     gb_write8(ctx, ctx->hl, 0x28);
    /* CALL $3b09 */
    /* 19:6bae */     gb_push16(ctx, 0x6bb1);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6bb1:
    /* JP $7dda */
    /* 19:6bb1 */     gb_tick(ctx, 16);
    ctx->pc = 0x7dda; return;
loc_7dda:
    /* CALL $7de7 */
    /* 19:7dda */     gb_push16(ctx, 0x7ddd);
    ctx->pc = 0x7de7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7ddd:
    /* PUSH BC */
    /* 19:7ddd */     gb_push16(ctx, ctx->bc);
    /* LD A,C */
    /* 19:7dde */     ctx->a = ctx->c;
    /* ADD A,$10 */
    /* 19:7ddf */     gb_add8(ctx, 0x10);
    /* LD C,A */
    /* 19:7de1 */     ctx->c = ctx->a;
    /* CALL $7de7 */
    /* 19:7de2 */     gb_push16(ctx, 0x7de5);
    ctx->pc = 0x7de7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7de5:
    /* POP BC */
    /* 19:7de5 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 19:7de6 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 19:6bb4 */
void func_19_6bb4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6b93: goto loc_6b93;
        case 0x6b9b: goto loc_6b9b;
        case 0x6b9d: goto loc_6b9d;
        case 0x6ba0: goto loc_6ba0;
        case 0x6ba4: goto loc_6ba4;
        case 0x6bb4: goto loc_6bb4;
        case 0x6bb7: goto loc_6bb7;
        case 0x6bb9: goto loc_6bb9;
        case 0x6bcc: goto loc_6bcc;
        default: break;
    }

loc_6b93:
    /* LD E,$80 */
    /* 19:6b93 */     ctx->e = 0x80;
    /* LDH A,($FF00+$eb) */
    /* 19:6b95 */     ctx->a = gb_read8(ctx, 0xffeb);
    /* CP $aa */
    /* 19:6b97 */     gb_cp8(ctx, 0xaa);
    /* JR Z,2 */
    /* 19:6b99 */     if (ctx->f_z) {
        ctx->pc = 0x6b9d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6b9b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6b9b:
    /* LD E,$60 */
    /* 19:6b9b */     ctx->e = 0x60;
    ctx->pc = 0x6b9d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6b9d:
    /* CALL $0c01 */
    /* 19:6b9d */     gb_push16(ctx, 0x6ba0);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6ba0:
    /* LD (HL),E */
    /* 19:6ba0 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* CALL $3b09 */
    /* 19:6ba1 */     gb_push16(ctx, 0x6ba4);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6ba4:
    /* LD (HL),$01 */
    /* 19:6ba4 */     gb_write8(ctx, ctx->hl, 0x01);
    /* RET */
    /* 19:6ba6 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_6bb4:
    /* CALL $0c01 */
    /* 19:6bb4 */     gb_push16(ctx, 0x6bb7);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6bb7:
    /* JR NZ,19 */
    /* 19:6bb7 */     if (!ctx->f_z) {
        ctx->pc = 0x6bcc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6bb9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6bb9:
    /* LD HL,$c240 */
    /* 19:6bb9 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 19:6bbc */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:6bbd */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 19:6bbe */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 19:6bbf */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 19:6bc0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c250 */
    /* 19:6bc1 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 19:6bc4 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:6bc5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 19:6bc6 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 19:6bc7 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 19:6bc8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $6b93 */
    /* 19:6bc9 */     gb_tick(ctx, 16);
    ctx->pc = 0x6b93; return;
loc_6bcc:
    /* RET */
    /* 19:6bcc */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:6bcd */
void func_19_6bcd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6bcd: goto loc_6bcd;
        case 0x6bd3: goto loc_6bd3;
        case 0x6bd9: goto loc_6bd9;
        case 0x6bdf: goto loc_6bdf;
        case 0x6be2: goto loc_6be2;
        case 0x6bef: goto loc_6bef;
        case 0x6bf5: goto loc_6bf5;
        case 0x6c00: goto loc_6c00;
        case 0x6c03: goto loc_6c03;
        case 0x6c06: goto loc_6c06;
        default: break;
    }

loc_6bcd:
    /* LDH A,($FF00+$f0) */
    /* 19:6bcd */     ctx->a = gb_read8(ctx, 0xfff0);
    /* CP $05 */
    /* 19:6bcf */     gb_cp8(ctx, 0x05);
    /* JR NZ,6 */
    /* 19:6bd1 */     if (!ctx->f_z) {
        ctx->pc = 0x6bd9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6bd3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6bd3:
    /* LDH A,($FF00+$ed) */
    /* 19:6bd3 */     ctx->a = gb_read8(ctx, 0xffed);
    /* OR $40 */
    /* 19:6bd5 */     gb_or8(ctx, 0x40);
    /* LDH ($FF00+$ed),A */
    /* 19:6bd7 */     gb_write8(ctx, 0xffed, ctx->a);
    ctx->pc = 0x6bd9;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6bd9:
    /* LD DE,$6b4a */
    /* 19:6bd9 */     ctx->de = 0x6b4a;
    /* CALL $3bb7 */
    /* 19:6bdc */     gb_push16(ctx, 0x6bdf);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6bdf:
    /* CALL $7d5f */
    /* 19:6bdf */     gb_push16(ctx, 0x6be2);
    ctx->pc = 0x7d5f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6be2:
    /* LD HL,$c240 */
    /* 19:6be2 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 19:6be5 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:6be6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RLCA */
    /* 19:6be7 */     gb_rlca(ctx);
    /* RLCA */
    /* 19:6be8 */     gb_rlca(ctx);
    /* AND $02 */
    /* 19:6be9 */     gb_and8(ctx, 0x02);
    /* LD E,A */
    /* 19:6beb */     ctx->e = ctx->a;
    /* CALL $7d90 */
    /* 19:6bec */     gb_push16(ctx, 0x6bef);
    ctx->pc = 0x7d90;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_6bef:
    /* LDH A,($FF00+$f0) */
    /* 19:6bef */     ctx->a = gb_read8(ctx, 0xfff0);
    /* CP $05 */
    /* 19:6bf1 */     gb_cp8(ctx, 0x05);
    /* JR Z,14 */
    /* 19:6bf3 */     if (ctx->f_z) {
        ctx->pc = 0x6c03;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6bf5;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6bf5:
    /* LDH A,($FF00+$e7) */
    /* 19:6bf5 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 19:6bf7 */     gb_rra(ctx);
    /* RRA */
    /* 19:6bf8 */     gb_rra(ctx);
    /* RRA */
    /* 19:6bf9 */     gb_rra(ctx);
    /* AND $01 */
    /* 19:6bfa */     gb_and8(ctx, 0x01);
    /* OR E */
    /* 19:6bfc */     gb_or8(ctx, ctx->e);
    /* CALL $3b03 */
    /* 19:6bfd */     gb_push16(ctx, 0x6c00);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_6c00:
    /* CALL $3b30 */
    /* 19:6c00 */     gb_push16(ctx, 0x6c03);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c03:
    /* LDH A,($FF00+$f0) */
    /* 19:6c03 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 19:6c05 */     gb_push16(ctx, 0x6c06);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6c06:
    /* LD (DE),A */
    /* 19:6c06 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD L,H */
    /* 19:6c07 */     ctx->l = ctx->h;
    /* LD (HL+),A */
    /* 19:6c08 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:6c08 */     ctx->hl++;
    /* LD L,H */
    /* 19:6c09 */     ctx->l = ctx->h;
    /* LD B,B */
    /* 19:6c0a */     ctx->b = ctx->b;
    /* LD L,H */
    /* 19:6c0b */     ctx->l = ctx->h;
    /* LD (HL),H */
    /* 19:6c0c */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD L,H */
    /* 19:6c0d */     ctx->l = ctx->h;
    /* ADC A,D */
    /* 19:6c0e */     gb_adc8(ctx, ctx->d);
    /* LD L,H */
    /* 19:6c0f */     ctx->l = ctx->h;
    /* XOR A */
    /* 19:6c10 */     gb_xor8(ctx, ctx->a);
    /* LD L,H */
    /* 19:6c11 */     ctx->l = ctx->h;
    /* LD HL,$c480 */
    /* 19:6c12 */     ctx->hl = 0xc480;
    /* ADD HL,BC */
    /* 19:6c15 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$03 */
    /* 19:6c16 */     gb_write8(ctx, ctx->hl, 0x03);
    /* LDH A,($FF00+$ef) */
    /* 19:6c18 */     ctx->a = gb_read8(ctx, 0xffef);
    /* LD HL,$c2b0 */
    /* 19:6c1a */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 19:6c1d */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 19:6c1e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $3b09 */
    /* 19:6c1f */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 19:6c22 */
void func_19_6c22(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6c22: goto loc_6c22;
        case 0x6c25: goto loc_6c25;
        case 0x6c28: goto loc_6c28;
        case 0x6c30: goto loc_6c30;
        case 0x6c36: goto loc_6c36;
        case 0x6c38: goto loc_6c38;
        default: break;
    }

loc_6c22:
    /* CALL $0c01 */
    /* 19:6c22 */     gb_push16(ctx, 0x6c25);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c25:
    /* CALL $2804 */
    /* 19:6c25 */     gb_push16(ctx, 0x6c28);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c28:
    /* AND $7f */
    /* 19:6c28 */     gb_and8(ctx, 0x7f);
    /* ADD A,$30 */
    /* 19:6c2a */     gb_add8(ctx, 0x30);
    /* LD (HL),A */
    /* 19:6c2c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $2804 */
    /* 19:6c2d */     gb_push16(ctx, 0x6c30);
    ctx->pc = 0x2804;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_6c30:
    /* LD E,$f4 */
    /* 19:6c30 */     ctx->e = 0xf4;
    /* AND $01 */
    /* 19:6c32 */     gb_and8(ctx, 0x01);
    /* JR Z,2 */
    /* 19:6c34 */     if (ctx->f_z) {
        ctx->pc = 0x6c38;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6c36;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6c36:
    /* LD E,$0c */
    /* 19:6c36 */     ctx->e = 0x0c;
    ctx->pc = 0x6c38;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6c38:
    /* LD HL,$c240 */
    /* 19:6c38 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 19:6c3b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 19:6c3c */     gb_write8(ctx, ctx->hl, ctx->e);
    /* JP $3b09 */
    /* 19:6c3d */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 19:6c40 */
void func_19_6c40(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6c40: goto loc_6c40;
        case 0x6c43: goto loc_6c43;
        case 0x6c45: goto loc_6c45;
        case 0x6c52: goto loc_6c52;
        case 0x6c59: goto loc_6c59;
        case 0x6c5c: goto loc_6c5c;
        case 0x6c5e: goto loc_6c5e;
        case 0x6c61: goto loc_6c61;
        case 0x6c6e: goto loc_6c6e;
        case 0x6c71: goto loc_6c71;
        default: break;
    }

loc_6c40:
    /* CALL $0c01 */
    /* 19:6c40 */     gb_push16(ctx, 0x6c43);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c43:
    /* JR NZ,20 */
    /* 19:6c43 */     if (!ctx->f_z) {
        ctx->pc = 0x6c59;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6c45;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6c45:
    /* LD HL,$c250 */
    /* 19:6c45 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 19:6c48 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$d4 */
    /* 19:6c49 */     gb_write8(ctx, ctx->hl, 0xd4);
    /* LDH A,($FF00+$ec) */
    /* 19:6c4b */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB $08 */
    /* 19:6c4d */     gb_sub8(ctx, 0x08);
    /* CALL $6cd9 */
    /* 19:6c4f */     gb_push16(ctx, 0x6c52);
    ctx->pc = 0x6cd9;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_6c52:
    /* LD A,$24 */
    /* 19:6c52 */     ctx->a = 0x24;
    /* LDH ($FF00+$f2),A */
    /* 19:6c54 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* JP $3b09 */
    /* 19:6c56 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_6c59:
    /* CALL $0bfc */
    /* 19:6c59 */     gb_push16(ctx, 0x6c5c);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c5c:
    /* JR NZ,16 */
    /* 19:6c5c */     if (!ctx->f_z) {
        ctx->pc = 0x6c6e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6c5e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6c5e:
    /* CALL $2804 */
    /* 19:6c5e */     gb_push16(ctx, 0x6c61);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c61:
    /* AND $3f */
    /* 19:6c61 */     gb_and8(ctx, 0x3f);
    /* OR $10 */
    /* 19:6c63 */     gb_or8(ctx, 0x10);
    /* LD (HL),A */
    /* 19:6c65 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c240 */
    /* 19:6c66 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 19:6c69 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:6c6a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 19:6c6b */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 19:6c6c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 19:6c6d */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x6c6e;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_6c6e:
    /* CALL $7de7 */
    /* 19:6c6e */     gb_push16(ctx, 0x6c71);
    ctx->pc = 0x7de7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c71:
    /* JP $3b1a */
    /* 19:6c71 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b1a; return;
}

/* Function at 19:6c74 */
void func_19_6c74(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6c74: goto loc_6c74;
        case 0x6c77: goto loc_6c77;
        case 0x6c78: goto loc_6c78;
        case 0x6c7b: goto loc_6c7b;
        case 0x6c7e: goto loc_6c7e;
        case 0x6c87: goto loc_6c87;
        default: break;
    }

loc_6c74:
    /* CALL $0c01 */
    /* 19:6c74 */     gb_push16(ctx, 0x6c77);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c77:
    /* RET NZ */
    /* 19:6c77 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6c78;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6c78:
    /* CALL $7ddd */
    /* 19:6c78 */     gb_push16(ctx, 0x6c7b);
    ctx->pc = 0x7ddd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c7b:
    /* CALL $6c9f */
    /* 19:6c7b */     gb_push16(ctx, 0x6c7e);
    ctx->pc = 0x6c9f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c7e:
    /* LD HL,$c250 */
    /* 19:6c7e */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 19:6c81 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 19:6c82 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 19:6c83 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $18 */
    /* 19:6c84 */     gb_cp8(ctx, 0x18);
    /* RET NZ */
    /* 19:6c86 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6c87;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_6c87:
    /* JP $3b09 */
    /* 19:6c87 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 19:6c8a */
void func_19_6c8a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6c8a: goto loc_6c8a;
        case 0x6c96: goto loc_6c96;
        case 0x6c99: goto loc_6c99;
        case 0x6c9c: goto loc_6c9c;
        case 0x6c9f: goto loc_6c9f;
        case 0x6ca8: goto loc_6ca8;
        default: break;
    }

loc_6c8a:
    /* LD HL,$c2b0 */
    /* 19:6c8a */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 19:6c8d */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:6c8e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c210 */
    /* 19:6c8f */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 19:6c92 */     gb_add16(ctx, ctx->bc);
    /* CP (HL) */
    /* 19:6c93 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NC,6 */
    /* 19:6c94 */     if (!ctx->f_c) {
        ctx->pc = 0x6c9c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6c96;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_6c96:
    /* CALL $3b09 */
    /* 19:6c96 */     gb_push16(ctx, 0x6c99);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c99:
    /* LD (HL),$01 */
    /* 19:6c99 */     gb_write8(ctx, ctx->hl, 0x01);
    /* RET */
    /* 19:6c9b */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_6c9c:
    /* CALL $7ddd */
    /* 19:6c9c */     gb_push16(ctx, 0x6c9f);
    ctx->pc = 0x7ddd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c9f:
    /* LD HL,$c430 */
    /* 19:6c9f */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 19:6ca2 */     gb_add16(ctx, ctx->bc);
    /* SET n,(HL) */
    /* 19:6ca3 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 0));
    /* CALL $3b1a */
    /* 19:6ca5 */     gb_push16(ctx, 0x6ca8);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_6ca8:
    /* LD HL,$c430 */
    /* 19:6ca8 */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 19:6cab */     gb_add16(ctx, ctx->bc);
    /* RES n,(HL) */
    /* 19:6cac */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 0));
    /* RET */
    /* 19:6cae */     gb_ret(ctx);
    gb_tick(ctx, 52);
    return;
}

/* Function at 19:6caf */
void func_19_6caf(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6c9f: goto loc_6c9f;
        case 0x6ca8: goto loc_6ca8;
        case 0x6caf: goto loc_6caf;
        case 0x6cc6: goto loc_6cc6;
        case 0x6cc8: goto loc_6cc8;
        case 0x6ccb: goto loc_6ccb;
        case 0x6cd1: goto loc_6cd1;
        case 0x6cd6: goto loc_6cd6;
        case 0x7e83: goto loc_7e83;
        case 0x7e88: goto loc_7e88;
        default: break;
    }

loc_6c9f:
    /* LD HL,$c430 */
    /* 19:6c9f */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 19:6ca2 */     gb_add16(ctx, ctx->bc);
    /* SET n,(HL) */
    /* 19:6ca3 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 0));
    /* CALL $3b1a */
    /* 19:6ca5 */     gb_push16(ctx, 0x6ca8);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_6ca8:
    /* LD HL,$c430 */
    /* 19:6ca8 */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 19:6cab */     gb_add16(ctx, ctx->bc);
    /* RES n,(HL) */
    /* 19:6cac */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 0));
    /* RET */
    /* 19:6cae */     gb_ret(ctx);
    gb_tick(ctx, 52);
    return;
loc_6caf:
    /* LD HL,$c340 */
    /* 19:6caf */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 19:6cb2 */     gb_add16(ctx, ctx->bc);
    /* SET n,(HL) */
    /* 19:6cb3 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 7));
    /* SET n,(HL) */
    /* 19:6cb5 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 6));
    /* LD HL,$c250 */
    /* 19:6cb7 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 19:6cba */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 19:6cbb */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* PUSH HL */
    /* 19:6cbc */     gb_push16(ctx, ctx->hl);
    /* LD HL,$c470 */
    /* 19:6cbd */     ctx->hl = 0xc470;
    /* ADD HL,BC */
    /* 19:6cc0 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:6cc1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* POP HL */
    /* 19:6cc2 */     ctx->hl = gb_pop16(ctx);
    /* AND A */
    /* 19:6cc3 */     gb_and8(ctx, ctx->a);
    /* JR Z,2 */
    /* 19:6cc4 */     if (ctx->f_z) {
        ctx->pc = 0x6cc8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6cc6;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
loc_6cc6:
    /* LD (HL),$06 */
    /* 19:6cc6 */     gb_write8(ctx, ctx->hl, 0x06);
    ctx->pc = 0x6cc8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6cc8:
    /* CALL $7ddd */
    /* 19:6cc8 */     gb_push16(ctx, 0x6ccb);
    ctx->pc = 0x7ddd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6ccb:
    /* LDH A,($FF00+$ec) */
    /* 19:6ccb */     ctx->a = gb_read8(ctx, 0xffec);
    /* CP $70 */
    /* 19:6ccd */     gb_cp8(ctx, 0x70);
    /* JR C,-50 */
    /* 19:6ccf */     if (ctx->f_c) {
        ctx->pc = 0x6c9f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6cd1;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6cd1:
    /* CP $88 */
    /* 19:6cd1 */     gb_cp8(ctx, 0x88);
    /* JP NC,$7e83 */
    /* 19:6cd3 */     if (!ctx->f_c) {
        ctx->pc = 0x7e83;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6cd6;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6cd6:
    /* RET */
    /* 19:6cd6 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7e83:
    /* LD HL,$c280 */
    /* 19:7e83 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 19:7e86 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 19:7e87 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x7e88;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7e88:
    /* RET */
    /* 19:7e88 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:6cd7 */
void func_19_6cd7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6cd7: goto loc_6cd7;
        case 0x6cd9: goto loc_6cd9;
        case 0x6ce4: goto loc_6ce4;
        default: break;
    }

loc_6cd7:
    /* LDH A,($FF00+$ec) */
    /* 19:6cd7 */     ctx->a = gb_read8(ctx, 0xffec);
    ctx->pc = 0x6cd9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6cd9:
    /* LDH ($FF00+$d8),A */
    /* 19:6cd9 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LDH A,($FF00+$ee) */
    /* 19:6cdb */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$d7),A */
    /* 19:6cdd */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD A,$01 */
    /* 19:6cdf */     ctx->a = 0x01;
    /* CALL $0cc3 */
    /* 19:6ce1 */     gb_push16(ctx, 0x6ce4);
    ctx->pc = 0xcc3;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_6ce4:
    /* LD A,$0e */
    /* 19:6ce4 */     ctx->a = 0x0e;
    /* LDH ($FF00+$f2),A */
    /* 19:6ce6 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* RET */
    /* 19:6ce8 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 19:6ce9 */
void func_19_6ce9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6ce9: goto loc_6ce9;
        case 0x6ced: goto loc_6ced;
        case 0x6cf3: goto loc_6cf3;
        case 0x6cf6: goto loc_6cf6;
        case 0x6d05: goto loc_6d05;
        case 0x7e83: goto loc_7e83;
        case 0x7e88: goto loc_7e88;
        default: break;
    }

loc_6ce9:
    /* SBC A,D */
    /* 19:6ce9 */     gb_sbc8(ctx, ctx->d);
    /* DEC D */
    /* 19:6cea */     ctx->d = gb_dec8(ctx, ctx->d);
    /* SBC A,H */
    /* 19:6ceb */     gb_sbc8(ctx, ctx->h);
    /* DEC D */
    /* 19:6cec */     ctx->d = gb_dec8(ctx, ctx->d);
    ctx->pc = 0x6ced;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6ced:
    /* LD DE,$6ce9 */
    /* 19:6ced */     ctx->de = 0x6ce9;
    /* CALL $3bb7 */
    /* 19:6cf0 */     gb_push16(ctx, 0x6cf3);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6cf3:
    /* CALL $7e13 */
    /* 19:6cf3 */     gb_push16(ctx, 0x6cf6);
    ctx->pc = 0x7e13;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6cf6:
    /* LD HL,$c320 */
    /* 19:6cf6 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 19:6cf9 */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 19:6cfa */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 19:6cfb */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 19:6cfe */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:6cff */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 19:6d00 */     gb_and8(ctx, 0x80);
    /* JP NZ,$7e83 */
    /* 19:6d02 */     if (!ctx->f_z) {
        ctx->pc = 0x7e83;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6d05;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_6d05:
    /* RET */
    /* 19:6d05 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7e83:
    /* LD HL,$c280 */
    /* 19:7e83 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 19:7e86 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 19:7e87 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x7e88;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7e88:
    /* RET */
    /* 19:7e88 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:6d06 */
void func_19_6d06(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6ced: goto loc_6ced;
        case 0x6cf3: goto loc_6cf3;
        case 0x6cf6: goto loc_6cf6;
        case 0x6d05: goto loc_6d05;
        case 0x6d06: goto loc_6d06;
        case 0x6d25: goto loc_6d25;
        case 0x6d28: goto loc_6d28;
        case 0x6d2b: goto loc_6d2b;
        case 0x6d31: goto loc_6d31;
        case 0x6d37: goto loc_6d37;
        case 0x6d3a: goto loc_6d3a;
        case 0x6d45: goto loc_6d45;
        case 0x6d47: goto loc_6d47;
        case 0x6d4f: goto loc_6d4f;
        case 0x6d58: goto loc_6d58;
        case 0x6d61: goto loc_6d61;
        case 0x6d66: goto loc_6d66;
        case 0x6d69: goto loc_6d69;
        case 0x6d6d: goto loc_6d6d;
        case 0x7e83: goto loc_7e83;
        case 0x7e88: goto loc_7e88;
        default: break;
    }

loc_6ced:
    /* LD DE,$6ce9 */
    /* 19:6ced */     ctx->de = 0x6ce9;
    /* CALL $3bb7 */
    /* 19:6cf0 */     gb_push16(ctx, 0x6cf3);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6cf3:
    /* CALL $7e13 */
    /* 19:6cf3 */     gb_push16(ctx, 0x6cf6);
    ctx->pc = 0x7e13;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6cf6:
    /* LD HL,$c320 */
    /* 19:6cf6 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 19:6cf9 */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 19:6cfa */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 19:6cfb */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 19:6cfe */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:6cff */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 19:6d00 */     gb_and8(ctx, 0x80);
    /* JP NZ,$7e83 */
    /* 19:6d02 */     if (!ctx->f_z) {
        ctx->pc = 0x7e83;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6d05;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_6d05:
    /* RET */
    /* 19:6d05 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_6d06:
    /* PUSH BC */
    /* 19:6d06 */     gb_push16(ctx, ctx->bc);
    /* SLA r */
    /* 19:6d07 */     ctx->c = gb_sla(ctx, ctx->c);
    /* SLA r */
    /* 19:6d09 */     ctx->c = gb_sla(ctx, ctx->c);
    /* LD HL,$d580 */
    /* 19:6d0b */     ctx->hl = 0xd580;
    /* ADD HL,BC */
    /* 19:6d0e */     gb_add16(ctx, ctx->bc);
    /* LD A,$0b */
    /* 19:6d0f */     ctx->a = 0x0b;
    /* LD (HL+),A */
    /* 19:6d11 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:6d11 */     ctx->hl++;
    /* LD A,$09 */
    /* 19:6d12 */     ctx->a = 0x09;
    /* LD (HL+),A */
    /* 19:6d14 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:6d14 */     ctx->hl++;
    /* LD A,$08 */
    /* 19:6d15 */     ctx->a = 0x08;
    /* LD (HL+),A */
    /* 19:6d17 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:6d17 */     ctx->hl++;
    /* LD A,$0b */
    /* 19:6d18 */     ctx->a = 0x0b;
    /* LD (HL),A */
    /* 19:6d1a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP BC */
    /* 19:6d1b */     ctx->bc = gb_pop16(ctx);
    /* LD HL,$c2b0 */
    /* 19:6d1c */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 19:6d1f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:6d20 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 19:6d21 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$6ced */
    /* 19:6d22 */     if (!ctx->f_z) {
        ctx->pc = 0x6ced;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6d25;
    gb_tick(ctx, 172);
    if (ctx->stopped) return;
loc_6d25:
    /* CALL $6ecb */
    /* 19:6d25 */     gb_push16(ctx, 0x6d28);
    ctx->pc = 0x6ecb;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6d28:
    /* CALL $7cc4 */
    /* 19:6d28 */     gb_push16(ctx, 0x6d2b);
    ctx->pc = 0x7cc4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6d2b:
    /* LD A,($db95) */
    /* 19:6d2b */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $0b */
    /* 19:6d2e */     gb_cp8(ctx, 0x0b);
    /* RET NZ */
    /* 19:6d30 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6d31;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6d31:
    /* LD A,($c16b) */
    /* 19:6d31 */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 19:6d34 */     gb_cp8(ctx, 0x04);
    /* RET NZ */
    /* 19:6d36 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6d37;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6d37:
    /* LDH A,($FF00+$f0) */
    /* 19:6d37 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 19:6d39 */     gb_push16(ctx, 0x6d3a);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d3a:
    /* LD B,D */
    /* 19:6d3a */     ctx->b = ctx->d;
    /* LD L,L */
    /* 19:6d3b */     ctx->l = ctx->l;
    /* LD A,B */
    /* 19:6d3c */     ctx->a = ctx->b;
    /* LD L,L */
    /* 19:6d3d */     ctx->l = ctx->l;
    /* SUB C */
    /* 19:6d3e */     gb_sub8(ctx, ctx->c);
    /* LD L,L */
    /* 19:6d3f */     ctx->l = ctx->l;
    /* AND $6d */
    /* 19:6d40 */     gb_and8(ctx, 0x6d);
    /* CALL $7d12 */
    /* 19:6d42 */     gb_push16(ctx, 0x6d45);
    ctx->pc = 0x7d12;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_6d45:
    /* JR NC,38 */
    /* 19:6d45 */     if (!ctx->f_c) {
        ctx->pc = 0x6d6d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6d47;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6d47:
    /* LD E,$cd */
    /* 19:6d47 */     ctx->e = 0xcd;
    /* LDH A,($FF00+$f8) */
    /* 19:6d49 */     ctx->a = gb_read8(ctx, 0xfff8);
    /* AND $20 */
    /* 19:6d4b */     gb_and8(ctx, 0x20);
    /* JR NZ,26 */
    /* 19:6d4d */     if (!ctx->f_z) {
        ctx->pc = 0x6d69;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6d4f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6d4f:
    /* LD E,$cc */
    /* 19:6d4f */     ctx->e = 0xcc;
    /* LD A,($dafe) */
    /* 19:6d51 */     ctx->a = gb_read8(ctx, 0xdafe);
    /* AND $20 */
    /* 19:6d54 */     gb_and8(ctx, 0x20);
    /* JR NZ,17 */
    /* 19:6d56 */     if (!ctx->f_z) {
        ctx->pc = 0x6d69;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6d58;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6d58:
    /* LD E,$c6 */
    /* 19:6d58 */     ctx->e = 0xc6;
    /* LD A,($db0e) */
    /* 19:6d5a */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $03 */
    /* 19:6d5d */     gb_cp8(ctx, 0x03);
    /* JR NZ,8 */
    /* 19:6d5f */     if (!ctx->f_z) {
        ctx->pc = 0x6d69;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6d61;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6d61:
    /* LD A,$c7 */
    /* 19:6d61 */     ctx->a = 0xc7;
    /* CALL $236a */
    /* 19:6d63 */     gb_push16(ctx, 0x6d66);
    ctx->pc = 0x236a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6d66:
    /* JP $3b09 */
    /* 19:6d66 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_6d69:
    /* LD A,E */
    /* 19:6d69 */     ctx->a = ctx->e;
    /* CALL $236a */
    /* 19:6d6a */     gb_push16(ctx, 0x6d6d);
    ctx->pc = 0x236a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_6d6d:
    /* LDH A,($FF00+$e7) */
    /* 19:6d6d */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 19:6d6f */     gb_rra(ctx);
    /* RRA */
    /* 19:6d70 */     gb_rra(ctx);
    /* RRA */
    /* 19:6d71 */     gb_rra(ctx);
    /* RRA */
    /* 19:6d72 */     gb_rra(ctx);
    /* AND $01 */
    /* 19:6d73 */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 19:6d75 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_7e83:
    /* LD HL,$c280 */
    /* 19:7e83 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 19:7e86 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 19:7e87 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x7e88;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7e88:
    /* RET */
    /* 19:7e88 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:6d78 */
void func_19_6d78(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6d78: goto loc_6d78;
        case 0x6d7d: goto loc_6d7d;
        case 0x6d80: goto loc_6d80;
        case 0x6d86: goto loc_6d86;
        case 0x6d8c: goto loc_6d8c;
        default: break;
    }

loc_6d78:
    /* LD A,($c19f) */
    /* 19:6d78 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 19:6d7b */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 19:6d7c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6d7d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6d7d:
    /* CALL $3b09 */
    /* 19:6d7d */     gb_push16(ctx, 0x6d80);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6d80:
    /* LD A,($c177) */
    /* 19:6d80 */     ctx->a = gb_read8(ctx, 0xc177);
    /* AND A */
    /* 19:6d83 */     gb_and8(ctx, ctx->a);
    /* JR Z,6 */
    /* 19:6d84 */     if (ctx->f_z) {
        ctx->pc = 0x6d8c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6d86;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6d86:
    /* LD (HL),B */
    /* 19:6d86 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,$c9 */
    /* 19:6d87 */     ctx->a = 0xc9;
    /* JP $236a */
    /* 19:6d89 */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
loc_6d8c:
    /* LD A,$c8 */
    /* 19:6d8c */     ctx->a = 0xc8;
    /* JP $236a */
    /* 19:6d8e */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
}

/* Function at 19:6d8f */
void func_19_6d8f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6d8f: goto loc_6d8f;
        case 0x6d96: goto loc_6d96;
        case 0x6d9b: goto loc_6d9b;
        case 0x6dc6: goto loc_6dc6;
        case 0x6dda: goto loc_6dda;
        case 0x6ddd: goto loc_6ddd;
        default: break;
    }

loc_6d8f:
    /* LD L,D */
    /* 19:6d8f */     ctx->l = ctx->d;
    /* INC HL */
    /* 19:6d90 */     ctx->hl++;
    /* LD A,($c19f) */
    /* 19:6d91 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 19:6d94 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 19:6d95 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6d96;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6d96:
    /* LD A,$cd */
    /* 19:6d96 */     ctx->a = 0xcd;
    /* CALL $3b7d */
    /* 19:6d98 */     gb_push16(ctx, 0x6d9b);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6d9b:
    /* LDH A,($FF00+$d7) */
    /* 19:6d9b */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c200 */
    /* 19:6d9d */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 19:6da0 */     gb_add16(ctx, ctx->de);
    /* SUB $02 */
    /* 19:6da1 */     gb_sub8(ctx, 0x02);
    /* LD (HL),A */
    /* 19:6da3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 19:6da4 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 19:6da6 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 19:6da9 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 19:6daa */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2b0 */
    /* 19:6dab */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 19:6dae */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 19:6daf */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c320 */
    /* 19:6db1 */     ctx->hl = 0xc320;
    /* ADD HL,DE */
    /* 19:6db4 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$20 */
    /* 19:6db5 */     gb_write8(ctx, ctx->hl, 0x20);
    /* LD HL,$c340 */
    /* 19:6db7 */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 19:6dba */     gb_add16(ctx, ctx->de);
    /* LD (HL),$c2 */
    /* 19:6dbb */     gb_write8(ctx, ctx->hl, 0xc2);
    /* LD A,$24 */
    /* 19:6dbd */     ctx->a = 0x24;
    /* LDH ($FF00+$f2),A */
    /* 19:6dbf */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 19:6dc1 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 19:6dc3 */     gb_and8(ctx, ctx->a);
    /* JR Z,20 */
    /* 19:6dc4 */     if (ctx->f_z) {
        ctx->pc = 0x6dda;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6dc6;
    gb_tick(ctx, 228);
    if (ctx->stopped) return;
loc_6dc6:
    /* LD HL,$dc7a */
    /* 19:6dc6 */     ctx->hl = 0xdc7a;
    /* LD A,$ff */
    /* 19:6dc9 */     ctx->a = 0xff;
    /* LD (HL+),A */
    /* 19:6dcb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:6dcb */     ctx->hl++;
    /* LD A,$7f */
    /* 19:6dcc */     ctx->a = 0x7f;
    /* LD (HL+),A */
    /* 19:6dce */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:6dce */     ctx->hl++;
    /* LD A,$31 */
    /* 19:6dcf */     ctx->a = 0x31;
    /* LD (HL+),A */
    /* 19:6dd1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:6dd1 */     ctx->hl++;
    /* LD A,$52 */
    /* 19:6dd2 */     ctx->a = 0x52;
    /* LD (HL+),A */
    /* 19:6dd4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:6dd4 */     ctx->hl++;
    /* LD A,$02 */
    /* 19:6dd5 */     ctx->a = 0x02;
    /* LD ($ddd1),A */
    /* 19:6dd7 */     gb_write8(ctx, 0xddd1, ctx->a);
    ctx->pc = 0x6dda;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_6dda:
    /* CALL $0c01 */
    /* 19:6dda */     gb_push16(ctx, 0x6ddd);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6ddd:
    /* LD (HL),$c0 */
    /* 19:6ddd */     gb_write8(ctx, ctx->hl, 0xc0);
    /* JP $3b09 */
    /* 19:6ddf */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 19:6de3 */
void func_19_6de3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6de3: goto loc_6de3;
        case 0x6df0: goto loc_6df0;
        case 0x6df2: goto loc_6df2;
        case 0x6e02: goto loc_6e02;
        case 0x6e05: goto loc_6e05;
        case 0x6e07: goto loc_6e07;
        case 0x6e0b: goto loc_6e0b;
        case 0x6e10: goto loc_6e10;
        case 0x6e14: goto loc_6e14;
        case 0x6e1a: goto loc_6e1a;
        default: break;
    }

loc_6de3:
    /* LD BC,$0102 */
    /* 19:6de3 */     ctx->bc = 0x0102;
    /* LD A,$02 */
    /* 19:6de6 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 19:6de8 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 19:6dea */     gb_write8(ctx, 0xc167, ctx->a);
    /* CALL $0c01 */
    /* 19:6ded */     gb_push16(ctx, 0x6df0);
    ctx->pc = 0xc01;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_6df0:
    /* JR NZ,21 */
    /* 19:6df0 */     if (!ctx->f_z) {
        ctx->pc = 0x6e07;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6df2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6df2:
    /* XOR A */
    /* 19:6df2 */     gb_xor8(ctx, ctx->a);
    /* LD ($c167),A */
    /* 19:6df3 */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD A,$04 */
    /* 19:6df6 */     ctx->a = 0x04;
    /* LD ($db0e),A */
    /* 19:6df8 */     gb_write8(ctx, 0xdb0e, ctx->a);
    /* LD A,$0d */
    /* 19:6dfb */     ctx->a = 0x0d;
    /* LDH ($FF00+$a5),A */
    /* 19:6dfd */     gb_write8(ctx, 0xffa5, ctx->a);
    /* CALL $0c08 */
    /* 19:6dff */     gb_push16(ctx, 0x6e02);
    ctx->pc = 0xc08;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    return;
loc_6e02:
    /* CALL $3b09 */
    /* 19:6e02 */     gb_push16(ctx, 0x6e05);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6e05:
    /* LD (HL),B */
    /* 19:6e05 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 19:6e06 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_6e07:
    /* CP $80 */
    /* 19:6e07 */     gb_cp8(ctx, 0x80);
    /* JR C,5 */
    /* 19:6e09 */     if (ctx->f_c) {
        ctx->pc = 0x6e10;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6e0b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6e0b:
    /* LD A,$03 */
    /* 19:6e0b */     ctx->a = 0x03;
    /* JP $3b03 */
    /* 19:6e0d */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_6e10:
    /* CP $08 */
    /* 19:6e10 */     gb_cp8(ctx, 0x08);
    /* JR NZ,6 */
    /* 19:6e12 */     if (!ctx->f_z) {
        ctx->pc = 0x6e1a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6e14;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6e14:
    /* DEC (HL) */
    /* 19:6e14 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,$ca */
    /* 19:6e15 */     ctx->a = 0xca;
    /* CALL $236a */
    /* 19:6e17 */     gb_push16(ctx, 0x6e1a);
    ctx->pc = 0x236a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_6e1a:
    /* LDH A,($FF00+$e7) */
    /* 19:6e1a */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 19:6e1c */     gb_rra(ctx);
    /* RRA */
    /* 19:6e1d */     gb_rra(ctx);
    /* RRA */
    /* 19:6e1e */     gb_rra(ctx);
    /* AND $03 */
    /* 19:6e1f */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 19:6e21 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:6e22 */     ctx->d = ctx->b;
    /* LD HL,$6de2 */
    /* 19:6e23 */     ctx->hl = 0x6de2;
    /* ADD HL,DE */
    /* 19:6e26 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:6e27 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JP $3b03 */
    /* 19:6e28 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 19:6e8d */
void func_19_6e8d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6e8d: goto loc_6e8d;
        case 0x6ea8: goto loc_6ea8;
        case 0x6ea9: goto loc_6ea9;
        case 0x6eaa: goto loc_6eaa;
        case 0x6eab: goto loc_6eab;
        case 0x6f38: goto loc_6f38;
        case 0x6f39: goto loc_6f39;
        case 0x6f3e: goto loc_6f3e;
        case 0x6f41: goto loc_6f41;
        case 0x6f54: goto loc_6f54;
        case 0x6f6c: goto loc_6f6c;
        case 0x6f85: goto loc_6f85;
        case 0x6f88: goto loc_6f88;
        case 0x6f8b: goto loc_6f8b;
        default: break;
    }

loc_6e8d:
    /* LD L,D */
    /* 19:6e8d */     ctx->l = ctx->d;
    /* INC BC */
    /* 19:6e8e */     ctx->bc++;
    /* NOP */
    /* 19:6e8f */     /* NOP */
    /* LD ($036c),SP */
    /* 19:6e90 */     gb_write16(ctx, 0x036c, ctx->sp);
    /* NOP */
    /* 19:6e93 */     /* NOP */
    /* STOP */
    /* 19:6e94 */     gb_stop(ctx);
    /* INC BC */
    /* 19:6e96 */     ctx->bc++;
    /* STOP */
    /* 19:6e97 */     gb_stop(ctx);
    /* LD L,B */
    /* 19:6e99 */     ctx->l = ctx->b;
    /* INC BC */
    /* 19:6e9a */     ctx->bc++;
    /* STOP */
    /* 19:6e9b */     gb_stop(ctx);
    /* LD E,B */
    /* 19:6e9d */     ctx->e = ctx->b;
    /* INC BC */
    /* 19:6e9e */     ctx->bc++;
    /* STOP */
    /* 19:6e9f */     gb_stop(ctx);
    /* LD E,(HL) */
    /* 19:6ea1 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* INC BC */
    /* 19:6ea2 */     ctx->bc++;
    /* STOP */
    /* 19:6ea3 */     gb_stop(ctx);
    /* LD H,B */
    /* 19:6ea5 */     ctx->h = ctx->b;
    /* INC BC */
    /* 19:6ea6 */     ctx->bc++;
    /* RST $38 */
    /* 19:6ea7 */     gb_push16(ctx, 0x6ea8);
    ctx->pc = 0x38;
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ea8:
    /* RST $38 */
    /* 19:6ea8 */     gb_push16(ctx, 0x6ea9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ea9:
    /* RST $38 */
    /* 19:6ea9 */     gb_push16(ctx, 0x6eaa);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6eaa:
    /* RST $38 */
    /* 19:6eaa */     gb_push16(ctx, 0x6eab);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6eab:
    /* STOP */
    /* 19:6eab */     gb_stop(ctx);
    /* LD (HL),H */
    /* 19:6ead */     gb_write8(ctx, ctx->hl, ctx->h);
    /* RLCA */
    /* 19:6eae */     gb_rlca(ctx);
    /* STOP */
    /* 19:6eaf */     gb_stop(ctx);
    /* HALT */
    /* 19:6eb1 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x6eb2;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x6eb2;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* RLCA */
    /* 19:6eb2 */     gb_rlca(ctx);
    /* STOP */
    /* 19:6eb3 */     gb_stop(ctx);
    /* LD (HL),H */
    /* 19:6eb5 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* RLCA */
    /* 19:6eb6 */     gb_rlca(ctx);
    /* STOP */
    /* 19:6eb7 */     gb_stop(ctx);
    /* HALT */
    /* 19:6eb9 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x6eba;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x6eba;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* RLCA */
    /* 19:6eba */     gb_rlca(ctx);
    /* NOP */
    /* 19:6ebb */     /* NOP */
    /* STOP */
    /* 19:6ebc */     gb_stop(ctx);
    /* RLCA */
    /* 19:6ebe */     gb_rlca(ctx);
    /* NOP */
    /* 19:6ebf */     /* NOP */
    /* JR 118 */
    /* 19:6ec0 */     gb_tick(ctx, 12);
    ctx->pc = 0x6f38; return;
loc_6f38:
    /* LD (HL),B */
    /* 19:6f38 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x6f39;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6f39:
    /* LDH A,($FF00+$f0) */
    /* 19:6f39 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* AND A */
    /* 19:6f3b */     gb_and8(ctx, ctx->a);
    /* JR NZ,46 */
    /* 19:6f3c */     if (!ctx->f_z) {
        ctx->pc = 0x6f6c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6f3e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6f3e:
    /* CALL $3b09 */
    /* 19:6f3e */     gb_push16(ctx, 0x6f41);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6f41:
    /* LD HL,$c210 */
    /* 19:6f41 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 19:6f44 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$48 */
    /* 19:6f45 */     gb_write8(ctx, ctx->hl, 0x48);
    /* LD HL,$c200 */
    /* 19:6f47 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 19:6f4a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:6f4b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $04 */
    /* 19:6f4c */     gb_sub8(ctx, 0x04);
    /* LD (HL),A */
    /* 19:6f4e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$cd */
    /* 19:6f4f */     ctx->a = 0xcd;
    /* CALL $3b7d */
    /* 19:6f51 */     gb_push16(ctx, 0x6f54);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    return;
loc_6f54:
    /* LD HL,$c200 */
    /* 19:6f54 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 19:6f57 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$28 */
    /* 19:6f58 */     gb_write8(ctx, ctx->hl, 0x28);
    /* LD HL,$c210 */
    /* 19:6f5a */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 19:6f5d */     gb_add16(ctx, ctx->de);
    /* LD (HL),$28 */
    /* 19:6f5e */     gb_write8(ctx, ctx->hl, 0x28);
    /* LD HL,$c2b0 */
    /* 19:6f60 */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 19:6f63 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 19:6f64 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c2e0 */
    /* 19:6f66 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 19:6f69 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$40 */
    /* 19:6f6a */     gb_write8(ctx, ctx->hl, 0x40);
    ctx->pc = 0x6f6c;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
loc_6f6c:
    /* PUSH BC */
    /* 19:6f6c */     gb_push16(ctx, ctx->bc);
    /* SLA r */
    /* 19:6f6d */     ctx->c = gb_sla(ctx, ctx->c);
    /* SLA r */
    /* 19:6f6f */     ctx->c = gb_sla(ctx, ctx->c);
    /* LD HL,$d580 */
    /* 19:6f71 */     ctx->hl = 0xd580;
    /* ADD HL,BC */
    /* 19:6f74 */     gb_add16(ctx, ctx->bc);
    /* LD A,$0a */
    /* 19:6f75 */     ctx->a = 0x0a;
    /* LD (HL+),A */
    /* 19:6f77 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:6f77 */     ctx->hl++;
    /* LD A,$08 */
    /* 19:6f78 */     ctx->a = 0x08;
    /* LD (HL+),A */
    /* 19:6f7a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:6f7a */     ctx->hl++;
    /* LD A,$ff */
    /* 19:6f7b */     ctx->a = 0xff;
    /* LD (HL+),A */
    /* 19:6f7d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:6f7d */     ctx->hl++;
    /* LD A,$09 */
    /* 19:6f7e */     ctx->a = 0x09;
    /* LD (HL),A */
    /* 19:6f80 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP BC */
    /* 19:6f81 */     ctx->bc = gb_pop16(ctx);
    /* CALL $703f */
    /* 19:6f82 */     gb_push16(ctx, 0x6f85);
    ctx->pc = 0x703f;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
    return;
loc_6f85:
    /* CALL $7cc4 */
    /* 19:6f85 */     gb_push16(ctx, 0x6f88);
    ctx->pc = 0x7cc4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6f88:
    /* LDH A,($FF00+$f0) */
    /* 19:6f88 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 19:6f8a */     gb_push16(ctx, 0x6f8b);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f8b:
    /* SUB C */
    /* 19:6f8b */     gb_sub8(ctx, ctx->c);
    /* LD L,A */
    /* 19:6f8c */     ctx->l = ctx->a;
    /* SUB D */
    /* 19:6f8d */     gb_sub8(ctx, ctx->d);
    /* LD L,A */
    /* 19:6f8e */     ctx->l = ctx->a;
    /* BIT 5,A */
    /* 19:6f8f */     gb_bit(ctx, 5, ctx->a);
    /* RET */
    /* 19:6f91 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 19:6ec2 */
void func_19_6ec2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6ec2: goto loc_6ec2;
        case 0x6ecb: goto loc_6ecb;
        case 0x6ee5: goto loc_6ee5;
        case 0x6eea: goto loc_6eea;
        case 0x6efe: goto loc_6efe;
        case 0x6f00: goto loc_6f00;
        case 0x6f03: goto loc_6f03;
        case 0x6f08: goto loc_6f08;
        default: break;
    }

loc_6ec2:
    /* RLCA */
    /* 19:6ec2 */     gb_rlca(ctx);
    /* NOP */
    /* 19:6ec3 */     /* NOP */
    /* NOP */
    /* 19:6ec4 */     /* NOP */
    /* LD (HL),H */
    /* 19:6ec5 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* RLCA */
    /* 19:6ec6 */     gb_rlca(ctx);
    /* NOP */
    /* 19:6ec7 */     /* NOP */
    /* LD ($0776),SP */
    /* 19:6ec8 */     gb_write16(ctx, 0x0776, ctx->sp);
    ctx->pc = 0x6ecb;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_6ecb:
    /* LDH A,($FF00+$f1) */
    /* 19:6ecb */     ctx->a = gb_read8(ctx, 0xfff1);
    /* RLA */
    /* 19:6ecd */     gb_rla(ctx);
    /* RLA */
    /* 19:6ece */     gb_rla(ctx);
    /* RLA */
    /* 19:6ecf */     gb_rla(ctx);
    /* RLA */
    /* 19:6ed0 */     gb_rla(ctx);
    /* RLA */
    /* 19:6ed1 */     gb_rla(ctx);
    /* AND $e0 */
    /* 19:6ed2 */     gb_and8(ctx, 0xe0);
    /* LD E,A */
    /* 19:6ed4 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:6ed5 */     ctx->d = ctx->b;
    /* LD HL,$6e2b */
    /* 19:6ed6 */     ctx->hl = 0x6e2b;
    /* ADD HL,DE */
    /* 19:6ed9 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ee) */
    /* 19:6eda */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,$03 */
    /* 19:6edc */     gb_add8(ctx, 0x03);
    /* LDH ($FF00+$ee),A */
    /* 19:6ede */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD C,$07 */
    /* 19:6ee0 */     ctx->c = 0x07;
    /* CALL $3cdd */
    /* 19:6ee2 */     gb_push16(ctx, 0x6ee5);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
    return;
loc_6ee5:
    /* LD A,$02 */
    /* 19:6ee5 */     ctx->a = 0x02;
    /* CALL $3d97 */
    /* 19:6ee7 */     gb_push16(ctx, 0x6eea);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6eea:
    /* LD A,$78 */
    /* 19:6eea */     ctx->a = 0x78;
    /* LDH ($FF00+$ee),A */
    /* 19:6eec */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD A,$5c */
    /* 19:6eee */     ctx->a = 0x5c;
    /* LDH ($FF00+$ec),A */
    /* 19:6ef0 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD HL,$6eab */
    /* 19:6ef2 */     ctx->hl = 0x6eab;
    /* LD C,$08 */
    /* 19:6ef5 */     ctx->c = 0x08;
    /* LD A,($db0e) */
    /* 19:6ef7 */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $04 */
    /* 19:6efa */     gb_cp8(ctx, 0x04);
    /* JR NZ,2 */
    /* 19:6efc */     if (!ctx->f_z) {
        ctx->pc = 0x6f00;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6efe;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_6efe:
    /* DEC C */
    /* 19:6efe */     ctx->c = gb_dec8(ctx, ctx->c);
    /* DEC C */
    /* 19:6eff */     ctx->c = gb_dec8(ctx, ctx->c);
    ctx->pc = 0x6f00;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6f00:
    /* CALL $3cdd */
    /* 19:6f00 */     gb_push16(ctx, 0x6f03);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6f03:
    /* LD A,$03 */
    /* 19:6f03 */     ctx->a = 0x03;
    /* CALL $3d97 */
    /* 19:6f05 */     gb_push16(ctx, 0x6f08);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6f08:
    /* JP $3d81 */
    /* 19:6f08 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d81; return;
}

/* Function at 19:6f17 */
void func_19_6f17(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6ced: goto loc_6ced;
        case 0x6cf3: goto loc_6cf3;
        case 0x6cf6: goto loc_6cf6;
        case 0x6d05: goto loc_6d05;
        case 0x6d06: goto loc_6d06;
        case 0x6d25: goto loc_6d25;
        case 0x6d28: goto loc_6d28;
        case 0x6d2b: goto loc_6d2b;
        case 0x6d31: goto loc_6d31;
        case 0x6d37: goto loc_6d37;
        case 0x6d3a: goto loc_6d3a;
        case 0x6d45: goto loc_6d45;
        case 0x6d47: goto loc_6d47;
        case 0x6d4f: goto loc_6d4f;
        case 0x6d58: goto loc_6d58;
        case 0x6d61: goto loc_6d61;
        case 0x6d66: goto loc_6d66;
        case 0x6d69: goto loc_6d69;
        case 0x6d6d: goto loc_6d6d;
        case 0x6f17: goto loc_6f17;
        case 0x6f1d: goto loc_6f1d;
        case 0x6f2b: goto loc_6f2b;
        case 0x6f32: goto loc_6f32;
        case 0x6f39: goto loc_6f39;
        case 0x6f3e: goto loc_6f3e;
        case 0x6f41: goto loc_6f41;
        case 0x6f54: goto loc_6f54;
        case 0x6f6c: goto loc_6f6c;
        case 0x6f85: goto loc_6f85;
        case 0x6f88: goto loc_6f88;
        case 0x6f8b: goto loc_6f8b;
        case 0x70af: goto loc_70af;
        case 0x70c2: goto loc_70c2;
        case 0x70c4: goto loc_70c4;
        case 0x70c8: goto loc_70c8;
        case 0x70cb: goto loc_70cb;
        case 0x70ce: goto loc_70ce;
        case 0x70de: goto loc_70de;
        case 0x70e1: goto loc_70e1;
        case 0x70e7: goto loc_70e7;
        case 0x70ea: goto loc_70ea;
        case 0x70f0: goto loc_70f0;
        case 0x70f8: goto loc_70f8;
        case 0x70fb: goto loc_70fb;
        case 0x70fc: goto loc_70fc;
        case 0x7106: goto loc_7106;
        case 0x710b: goto loc_710b;
        case 0x710f: goto loc_710f;
        case 0x7114: goto loc_7114;
        case 0x7118: goto loc_7118;
        case 0x711a: goto loc_711a;
        case 0x7e83: goto loc_7e83;
        case 0x7e88: goto loc_7e88;
        default: break;
    }

loc_6ced:
    /* LD DE,$6ce9 */
    /* 19:6ced */     ctx->de = 0x6ce9;
    /* CALL $3bb7 */
    /* 19:6cf0 */     gb_push16(ctx, 0x6cf3);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6cf3:
    /* CALL $7e13 */
    /* 19:6cf3 */     gb_push16(ctx, 0x6cf6);
    ctx->pc = 0x7e13;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6cf6:
    /* LD HL,$c320 */
    /* 19:6cf6 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 19:6cf9 */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 19:6cfa */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 19:6cfb */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 19:6cfe */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:6cff */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 19:6d00 */     gb_and8(ctx, 0x80);
    /* JP NZ,$7e83 */
    /* 19:6d02 */     if (!ctx->f_z) {
        ctx->pc = 0x7e83;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6d05;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_6d05:
    /* RET */
    /* 19:6d05 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_6d06:
    /* PUSH BC */
    /* 19:6d06 */     gb_push16(ctx, ctx->bc);
    /* SLA r */
    /* 19:6d07 */     ctx->c = gb_sla(ctx, ctx->c);
    /* SLA r */
    /* 19:6d09 */     ctx->c = gb_sla(ctx, ctx->c);
    /* LD HL,$d580 */
    /* 19:6d0b */     ctx->hl = 0xd580;
    /* ADD HL,BC */
    /* 19:6d0e */     gb_add16(ctx, ctx->bc);
    /* LD A,$0b */
    /* 19:6d0f */     ctx->a = 0x0b;
    /* LD (HL+),A */
    /* 19:6d11 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:6d11 */     ctx->hl++;
    /* LD A,$09 */
    /* 19:6d12 */     ctx->a = 0x09;
    /* LD (HL+),A */
    /* 19:6d14 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:6d14 */     ctx->hl++;
    /* LD A,$08 */
    /* 19:6d15 */     ctx->a = 0x08;
    /* LD (HL+),A */
    /* 19:6d17 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:6d17 */     ctx->hl++;
    /* LD A,$0b */
    /* 19:6d18 */     ctx->a = 0x0b;
    /* LD (HL),A */
    /* 19:6d1a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP BC */
    /* 19:6d1b */     ctx->bc = gb_pop16(ctx);
    /* LD HL,$c2b0 */
    /* 19:6d1c */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 19:6d1f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:6d20 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 19:6d21 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$6ced */
    /* 19:6d22 */     if (!ctx->f_z) {
        ctx->pc = 0x6ced;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6d25;
    gb_tick(ctx, 172);
    if (ctx->stopped) return;
loc_6d25:
    /* CALL $6ecb */
    /* 19:6d25 */     gb_push16(ctx, 0x6d28);
    ctx->pc = 0x6ecb;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6d28:
    /* CALL $7cc4 */
    /* 19:6d28 */     gb_push16(ctx, 0x6d2b);
    ctx->pc = 0x7cc4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6d2b:
    /* LD A,($db95) */
    /* 19:6d2b */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $0b */
    /* 19:6d2e */     gb_cp8(ctx, 0x0b);
    /* RET NZ */
    /* 19:6d30 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6d31;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6d31:
    /* LD A,($c16b) */
    /* 19:6d31 */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 19:6d34 */     gb_cp8(ctx, 0x04);
    /* RET NZ */
    /* 19:6d36 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6d37;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6d37:
    /* LDH A,($FF00+$f0) */
    /* 19:6d37 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 19:6d39 */     gb_push16(ctx, 0x6d3a);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d3a:
    /* LD B,D */
    /* 19:6d3a */     ctx->b = ctx->d;
    /* LD L,L */
    /* 19:6d3b */     ctx->l = ctx->l;
    /* LD A,B */
    /* 19:6d3c */     ctx->a = ctx->b;
    /* LD L,L */
    /* 19:6d3d */     ctx->l = ctx->l;
    /* SUB C */
    /* 19:6d3e */     gb_sub8(ctx, ctx->c);
    /* LD L,L */
    /* 19:6d3f */     ctx->l = ctx->l;
    /* AND $6d */
    /* 19:6d40 */     gb_and8(ctx, 0x6d);
    /* CALL $7d12 */
    /* 19:6d42 */     gb_push16(ctx, 0x6d45);
    ctx->pc = 0x7d12;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_6d45:
    /* JR NC,38 */
    /* 19:6d45 */     if (!ctx->f_c) {
        ctx->pc = 0x6d6d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6d47;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6d47:
    /* LD E,$cd */
    /* 19:6d47 */     ctx->e = 0xcd;
    /* LDH A,($FF00+$f8) */
    /* 19:6d49 */     ctx->a = gb_read8(ctx, 0xfff8);
    /* AND $20 */
    /* 19:6d4b */     gb_and8(ctx, 0x20);
    /* JR NZ,26 */
    /* 19:6d4d */     if (!ctx->f_z) {
        ctx->pc = 0x6d69;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6d4f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6d4f:
    /* LD E,$cc */
    /* 19:6d4f */     ctx->e = 0xcc;
    /* LD A,($dafe) */
    /* 19:6d51 */     ctx->a = gb_read8(ctx, 0xdafe);
    /* AND $20 */
    /* 19:6d54 */     gb_and8(ctx, 0x20);
    /* JR NZ,17 */
    /* 19:6d56 */     if (!ctx->f_z) {
        ctx->pc = 0x6d69;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6d58;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6d58:
    /* LD E,$c6 */
    /* 19:6d58 */     ctx->e = 0xc6;
    /* LD A,($db0e) */
    /* 19:6d5a */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $03 */
    /* 19:6d5d */     gb_cp8(ctx, 0x03);
    /* JR NZ,8 */
    /* 19:6d5f */     if (!ctx->f_z) {
        ctx->pc = 0x6d69;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6d61;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6d61:
    /* LD A,$c7 */
    /* 19:6d61 */     ctx->a = 0xc7;
    /* CALL $236a */
    /* 19:6d63 */     gb_push16(ctx, 0x6d66);
    ctx->pc = 0x236a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6d66:
    /* JP $3b09 */
    /* 19:6d66 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_6d69:
    /* LD A,E */
    /* 19:6d69 */     ctx->a = ctx->e;
    /* CALL $236a */
    /* 19:6d6a */     gb_push16(ctx, 0x6d6d);
    ctx->pc = 0x236a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_6d6d:
    /* LDH A,($FF00+$e7) */
    /* 19:6d6d */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 19:6d6f */     gb_rra(ctx);
    /* RRA */
    /* 19:6d70 */     gb_rra(ctx);
    /* RRA */
    /* 19:6d71 */     gb_rra(ctx);
    /* RRA */
    /* 19:6d72 */     gb_rra(ctx);
    /* AND $01 */
    /* 19:6d73 */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 19:6d75 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_6f17:
    /* LD A,($dba5) */
    /* 19:6f17 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 19:6f1a */     gb_and8(ctx, ctx->a);
    /* JR NZ,14 */
    /* 19:6f1b */     if (!ctx->f_z) {
        ctx->pc = 0x6f2b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6f1d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6f1d:
    /* LD HL,$c340 */
    /* 19:6f1d */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 19:6f20 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$c3 */
    /* 19:6f21 */     gb_write8(ctx, ctx->hl, 0xc3);
    /* LD HL,$6f0b */
    /* 19:6f23 */     ctx->hl = 0x6f0b;
    /* LD C,$03 */
    /* 19:6f26 */     ctx->c = 0x03;
    /* JP $3cdd */
    /* 19:6f28 */     gb_tick(ctx, 16);
    ctx->pc = 0x3cdd; return;
loc_6f2b:
    /* LDH A,($FF00+$f6) */
    /* 19:6f2b */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $fe */
    /* 19:6f2d */     gb_cp8(ctx, 0xfe);
    /* JP Z,$6d06 */
    /* 19:6f2f */     if (ctx->f_z) {
        ctx->pc = 0x6d06;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6f32;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6f32:
    /* LDH A,($FF00+$ee) */
    /* 19:6f32 */     ctx->a = gb_read8(ctx, 0xffee);
    /* CP $30 */
    /* 19:6f34 */     gb_cp8(ctx, 0x30);
    /* JP C,$70af */
    /* 19:6f36 */     if (ctx->f_c) {
        ctx->pc = 0x70af;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6f39;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6f39:
    /* LDH A,($FF00+$f0) */
    /* 19:6f39 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* AND A */
    /* 19:6f3b */     gb_and8(ctx, ctx->a);
    /* JR NZ,46 */
    /* 19:6f3c */     if (!ctx->f_z) {
        ctx->pc = 0x6f6c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6f3e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6f3e:
    /* CALL $3b09 */
    /* 19:6f3e */     gb_push16(ctx, 0x6f41);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6f41:
    /* LD HL,$c210 */
    /* 19:6f41 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 19:6f44 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$48 */
    /* 19:6f45 */     gb_write8(ctx, ctx->hl, 0x48);
    /* LD HL,$c200 */
    /* 19:6f47 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 19:6f4a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:6f4b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $04 */
    /* 19:6f4c */     gb_sub8(ctx, 0x04);
    /* LD (HL),A */
    /* 19:6f4e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$cd */
    /* 19:6f4f */     ctx->a = 0xcd;
    /* CALL $3b7d */
    /* 19:6f51 */     gb_push16(ctx, 0x6f54);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    return;
loc_6f54:
    /* LD HL,$c200 */
    /* 19:6f54 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 19:6f57 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$28 */
    /* 19:6f58 */     gb_write8(ctx, ctx->hl, 0x28);
    /* LD HL,$c210 */
    /* 19:6f5a */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 19:6f5d */     gb_add16(ctx, ctx->de);
    /* LD (HL),$28 */
    /* 19:6f5e */     gb_write8(ctx, ctx->hl, 0x28);
    /* LD HL,$c2b0 */
    /* 19:6f60 */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 19:6f63 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 19:6f64 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c2e0 */
    /* 19:6f66 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 19:6f69 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$40 */
    /* 19:6f6a */     gb_write8(ctx, ctx->hl, 0x40);
    ctx->pc = 0x6f6c;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
loc_6f6c:
    /* PUSH BC */
    /* 19:6f6c */     gb_push16(ctx, ctx->bc);
    /* SLA r */
    /* 19:6f6d */     ctx->c = gb_sla(ctx, ctx->c);
    /* SLA r */
    /* 19:6f6f */     ctx->c = gb_sla(ctx, ctx->c);
    /* LD HL,$d580 */
    /* 19:6f71 */     ctx->hl = 0xd580;
    /* ADD HL,BC */
    /* 19:6f74 */     gb_add16(ctx, ctx->bc);
    /* LD A,$0a */
    /* 19:6f75 */     ctx->a = 0x0a;
    /* LD (HL+),A */
    /* 19:6f77 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:6f77 */     ctx->hl++;
    /* LD A,$08 */
    /* 19:6f78 */     ctx->a = 0x08;
    /* LD (HL+),A */
    /* 19:6f7a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:6f7a */     ctx->hl++;
    /* LD A,$ff */
    /* 19:6f7b */     ctx->a = 0xff;
    /* LD (HL+),A */
    /* 19:6f7d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:6f7d */     ctx->hl++;
    /* LD A,$09 */
    /* 19:6f7e */     ctx->a = 0x09;
    /* LD (HL),A */
    /* 19:6f80 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP BC */
    /* 19:6f81 */     ctx->bc = gb_pop16(ctx);
    /* CALL $703f */
    /* 19:6f82 */     gb_push16(ctx, 0x6f85);
    ctx->pc = 0x703f;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
    return;
loc_6f85:
    /* CALL $7cc4 */
    /* 19:6f85 */     gb_push16(ctx, 0x6f88);
    ctx->pc = 0x7cc4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6f88:
    /* LDH A,($FF00+$f0) */
    /* 19:6f88 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 19:6f8a */     gb_push16(ctx, 0x6f8b);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f8b:
    /* SUB C */
    /* 19:6f8b */     gb_sub8(ctx, ctx->c);
    /* LD L,A */
    /* 19:6f8c */     ctx->l = ctx->a;
    /* SUB D */
    /* 19:6f8d */     gb_sub8(ctx, ctx->d);
    /* LD L,A */
    /* 19:6f8e */     ctx->l = ctx->a;
    /* BIT 5,A */
    /* 19:6f8f */     gb_bit(ctx, 5, ctx->a);
    /* RET */
    /* 19:6f91 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_70af:
    /* PUSH BC */
    /* 19:70af */     gb_push16(ctx, ctx->bc);
    /* SLA r */
    /* 19:70b0 */     ctx->c = gb_sla(ctx, ctx->c);
    /* SLA r */
    /* 19:70b2 */     ctx->c = gb_sla(ctx, ctx->c);
    /* LD HL,$d580 */
    /* 19:70b4 */     ctx->hl = 0xd580;
    /* ADD HL,BC */
    /* 19:70b7 */     gb_add16(ctx, ctx->bc);
    /* INC HL */
    /* 19:70b8 */     ctx->hl++;
    /* INC HL */
    /* 19:70b9 */     ctx->hl++;
    /* INC HL */
    /* 19:70ba */     ctx->hl++;
    /* LD A,$09 */
    /* 19:70bb */     ctx->a = 0x09;
    /* LD (HL),A */
    /* 19:70bd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP BC */
    /* 19:70be */     ctx->bc = gb_pop16(ctx);
    /* CALL $0c01 */
    /* 19:70bf */     gb_push16(ctx, 0x70c2);
    ctx->pc = 0xc01;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
    return;
loc_70c2:
    /* JR Z,4 */
    /* 19:70c2 */     if (ctx->f_z) {
        ctx->pc = 0x70c8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x70c4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_70c4:
    /* LD A,$00 */
    /* 19:70c4 */     ctx->a = 0x00;
    /* LDH ($FF00+$f1),A */
    /* 19:70c6 */     gb_write8(ctx, 0xfff1, ctx->a);
    ctx->pc = 0x70c8;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_70c8:
    /* CALL $7182 */
    /* 19:70c8 */     gb_push16(ctx, 0x70cb);
    ctx->pc = 0x7182;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_70cb:
    /* CALL $7cc4 */
    /* 19:70cb */     gb_push16(ctx, 0x70ce);
    ctx->pc = 0x7cc4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_70ce:
    /* LD HL,$c380 */
    /* 19:70ce */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 19:70d1 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$e7) */
    /* 19:70d2 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 19:70d4 */     gb_rra(ctx);
    /* RRA */
    /* 19:70d5 */     gb_rra(ctx);
    /* RRA */
    /* 19:70d6 */     gb_rra(ctx);
    /* AND $01 */
    /* 19:70d7 */     gb_and8(ctx, 0x01);
    /* INC A */
    /* 19:70d9 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* ADD A,(HL) */
    /* 19:70da */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* CALL $3b03 */
    /* 19:70db */     gb_push16(ctx, 0x70de);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    return;
loc_70de:
    /* CALL $7e3d */
    /* 19:70de */     gb_push16(ctx, 0x70e1);
    ctx->pc = 0x7e3d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_70e1:
    /* ADD A,$13 */
    /* 19:70e1 */     gb_add8(ctx, 0x13);
    /* CP $26 */
    /* 19:70e3 */     gb_cp8(ctx, 0x26);
    /* JR NC,17 */
    /* 19:70e5 */     if (!ctx->f_c) {
        ctx->pc = 0x70f8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x70e7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_70e7:
    /* CALL $7e2d */
    /* 19:70e7 */     gb_push16(ctx, 0x70ea);
    ctx->pc = 0x7e2d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_70ea:
    /* ADD A,$13 */
    /* 19:70ea */     gb_add8(ctx, 0x13);
    /* CP $26 */
    /* 19:70ec */     gb_cp8(ctx, 0x26);
    /* JR NC,8 */
    /* 19:70ee */     if (!ctx->f_c) {
        ctx->pc = 0x70f8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x70f0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_70f0:
    /* LD A,E */
    /* 19:70f0 */     ctx->a = ctx->e;
    /* SLA r */
    /* 19:70f1 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD HL,$c380 */
    /* 19:70f3 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 19:70f6 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 19:70f7 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x70f8;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_70f8:
    /* CALL $7d12 */
    /* 19:70f8 */     gb_push16(ctx, 0x70fb);
    ctx->pc = 0x7d12;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_70fb:
    /* RET NC */
    /* 19:70fb */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x70fc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_70fc:
    /* LD HL,$c3d0 */
    /* 19:70fc */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 19:70ff */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:7100 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC (HL) */
    /* 19:7101 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* AND $01 */
    /* 19:7102 */     gb_and8(ctx, 0x01);
    /* JR Z,18 */
    /* 19:7104 */     if (ctx->f_z) {
        ctx->pc = 0x7118;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7106;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7106:
    /* LD E,$af */
    /* 19:7106 */     ctx->e = 0xaf;
    /* CALL $2804 */
    /* 19:7108 */     gb_push16(ctx, 0x710b);
    ctx->pc = 0x2804;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_710b:
    /* AND $3f */
    /* 19:710b */     gb_and8(ctx, 0x3f);
    /* JR Z,11 */
    /* 19:710d */     if (ctx->f_z) {
        ctx->pc = 0x711a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x710f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_710f:
    /* LD E,$fb */
    /* 19:710f */     ctx->e = 0xfb;
    /* CALL $2804 */
    /* 19:7111 */     gb_push16(ctx, 0x7114);
    ctx->pc = 0x2804;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7114:
    /* AND $07 */
    /* 19:7114 */     gb_and8(ctx, 0x07);
    /* JR Z,2 */
    /* 19:7116 */     if (ctx->f_z) {
        ctx->pc = 0x711a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7118;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7118:
    /* LD E,$fa */
    /* 19:7118 */     ctx->e = 0xfa;
    ctx->pc = 0x711a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_711a:
    /* LD A,E */
    /* 19:711a */     ctx->a = ctx->e;
    /* JP $237c */
    /* 19:711b */     gb_tick(ctx, 16);
    ctx->pc = 0x237c; return;
loc_7e83:
    /* LD HL,$c280 */
    /* 19:7e83 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 19:7e86 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 19:7e87 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x7e88;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7e88:
    /* RET */
    /* 19:7e88 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:6f92 */
void func_19_6f92(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6f92: goto loc_6f92;
        case 0x6f95: goto loc_6f95;
        case 0x6f96: goto loc_6f96;
        case 0x6f99: goto loc_6f99;
        case 0x6f9b: goto loc_6f9b;
        case 0x6fa2: goto loc_6fa2;
        case 0x6fa6: goto loc_6fa6;
        case 0x6faa: goto loc_6faa;
        case 0x6faf: goto loc_6faf;
        case 0x6fb1: goto loc_6fb1;
        case 0x6fb3: goto loc_6fb3;
        case 0x6fb6: goto loc_6fb6;
        case 0x6fbe: goto loc_6fbe;
        case 0x6fc6: goto loc_6fc6;
        case 0x6fc7: goto loc_6fc7;
        default: break;
    }

loc_6f92:
    /* CALL $0bf7 */
    /* 19:6f92 */     gb_push16(ctx, 0x6f95);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6f95:
    /* RET NZ */
    /* 19:6f95 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6f96;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6f96:
    /* CALL $7d12 */
    /* 19:6f96 */     gb_push16(ctx, 0x6f99);
    ctx->pc = 0x7d12;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6f99:
    /* JR NC,35 */
    /* 19:6f99 */     if (!ctx->f_c) {
        ctx->pc = 0x6fbe;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6f9b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6f9b:
    /* LD A,($db0e) */
    /* 19:6f9b */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $0d */
    /* 19:6f9e */     gb_cp8(ctx, 0x0d);
    /* JR NZ,4 */
    /* 19:6fa0 */     if (!ctx->f_z) {
        ctx->pc = 0x6fa6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6fa2;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6fa2:
    /* LD A,$8f */
    /* 19:6fa2 */     ctx->a = 0x8f;
    /* JR 13 */
    /* 19:6fa4 */     gb_tick(ctx, 12);
    ctx->pc = 0x6fb3; return;
loc_6fa6:
    /* CP $0e */
    /* 19:6fa6 */     gb_cp8(ctx, 0x0e);
    /* JR NZ,7 */
    /* 19:6fa8 */     if (!ctx->f_z) {
        ctx->pc = 0x6fb1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6faa;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6faa:
    /* LD A,$d8 */
    /* 19:6faa */     ctx->a = 0xd8;
    /* CALL $237c */
    /* 19:6fac */     gb_push16(ctx, 0x6faf);
    ctx->pc = 0x237c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6faf:
    /* JR 5 */
    /* 19:6faf */     gb_tick(ctx, 12);
    ctx->pc = 0x6fb6; return;
loc_6fb1:
    /* LD A,$9b */
    /* 19:6fb1 */     ctx->a = 0x9b;
    ctx->pc = 0x6fb3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6fb3:
    /* CALL $236a */
    /* 19:6fb3 */     gb_push16(ctx, 0x6fb6);
    ctx->pc = 0x236a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6fb6:
    /* LD HL,$c19f */
    /* 19:6fb6 */     ctx->hl = 0xc19f;
    /* SET n,(HL) */
    /* 19:6fb9 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 7));
    /* CALL $3b09 */
    /* 19:6fbb */     gb_push16(ctx, 0x6fbe);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_6fbe:
    /* LDH A,($FF00+$e7) */
    /* 19:6fbe */     ctx->a = gb_read8(ctx, 0xffe7);
    /* LD E,$00 */
    /* 19:6fc0 */     ctx->e = 0x00;
    /* AND $20 */
    /* 19:6fc2 */     gb_and8(ctx, 0x20);
    /* JR Z,1 */
    /* 19:6fc4 */     if (ctx->f_z) {
        ctx->pc = 0x6fc7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6fc6;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6fc6:
    /* INC E */
    /* 19:6fc6 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x6fc7;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6fc7:
    /* LD A,E */
    /* 19:6fc7 */     ctx->a = ctx->e;
    /* JP $3b03 */
    /* 19:6fc8 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 19:6fcb */
void func_19_6fcb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6fcb: goto loc_6fcb;
        case 0x6fd1: goto loc_6fd1;
        case 0x6fd4: goto loc_6fd4;
        case 0x6fd6: goto loc_6fd6;
        case 0x6fd9: goto loc_6fd9;
        default: break;
    }

loc_6fcb:
    /* LD A,($c19f) */
    /* 19:6fcb */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 19:6fce */     gb_and8(ctx, ctx->a);
    /* JR NZ,5 */
    /* 19:6fcf */     if (!ctx->f_z) {
        ctx->pc = 0x6fd6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6fd1;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6fd1:
    /* CALL $3b09 */
    /* 19:6fd1 */     gb_push16(ctx, 0x6fd4);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6fd4:
    /* LD (HL),$01 */
    /* 19:6fd4 */     gb_write8(ctx, ctx->hl, 0x01);
    ctx->pc = 0x6fd6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6fd6:
    /* CALL $7e2d */
    /* 19:6fd6 */     gb_push16(ctx, 0x6fd9);
    ctx->pc = 0x7e2d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6fd9:
    /* LD A,E */
    /* 19:6fd9 */     ctx->a = ctx->e;
    /* ADD A,$02 */
    /* 19:6fda */     gb_add8(ctx, 0x02);
    /* JP $3b03 */
    /* 19:6fdc */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 19:7009 */
void func_19_7009(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7009: goto loc_7009;
        case 0x705c: goto loc_705c;
        case 0x706a: goto loc_706a;
        case 0x706d: goto loc_706d;
        case 0x7077: goto loc_7077;
        case 0x7081: goto loc_7081;
        case 0x7087: goto loc_7087;
        case 0x708a: goto loc_708a;
        case 0x708c: goto loc_708c;
        case 0x708f: goto loc_708f;
        case 0x7091: goto loc_7091;
        case 0x7098: goto loc_7098;
        case 0x70aa: goto loc_70aa;
        case 0x70ac: goto loc_70ac;
        default: break;
    }

loc_7009:
    /* LD D,B */
    /* 19:7009 */     ctx->d = ctx->b;
    /* LD (HL+),A */
    /* 19:700a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:700a */     ctx->hl++;
    /* LD HL,SP+0 */
    /* 19:700b */     gb_ld_hl_sp_n(ctx, 0);
    /* LD D,H */
    /* 19:700d */     ctx->d = ctx->h;
    /* LD (HL+),A */
    /* 19:700e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:700e */     ctx->hl++;
    /* LD HL,SP+8 */
    /* 19:700f */     gb_ld_hl_sp_n(ctx, 8);
    /* LD D,D */
    /* 19:7011 */     ctx->d = ctx->d;
    /* LD (HL+),A */
    /* 19:7012 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:7012 */     ctx->hl++;
    /* LD ($5800),SP */
    /* 19:7013 */     gb_write16(ctx, 0x5800, ctx->sp);
    /* LD (HL+),A */
    /* 19:7016 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:7016 */     ctx->hl++;
    /* LD ($5608),SP */
    /* 19:7017 */     gb_write16(ctx, 0x5608, ctx->sp);
    /* LD (HL+),A */
    /* 19:701a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:701a */     ctx->hl++;
    /* NOP */
    /* 19:701b */     /* NOP */
    /* LD HL,SP+80 */
    /* 19:701c */     gb_ld_hl_sp_n(ctx, 80);
    /* LD (BC),A */
    /* 19:701e */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,SP+0 */
    /* 19:701f */     gb_ld_hl_sp_n(ctx, 0);
    /* LD D,D */
    /* 19:7021 */     ctx->d = ctx->d;
    /* LD (BC),A */
    /* 19:7022 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,SP+8 */
    /* 19:7023 */     gb_ld_hl_sp_n(ctx, 8);
    /* LD D,H */
    /* 19:7025 */     ctx->d = ctx->h;
    /* LD (BC),A */
    /* 19:7026 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD ($5600),SP */
    /* 19:7027 */     gb_write16(ctx, 0x5600, ctx->sp);
    /* LD (BC),A */
    /* 19:702a */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD ($5808),SP */
    /* 19:702b */     gb_write16(ctx, 0x5808, ctx->sp);
    /* LD (BC),A */
    /* 19:702e */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LDH A,($FF00+$00) */
    /* 19:702f */     ctx->a = gb_read8(ctx, 0xff00);
    /* HALT */
    /* 19:7031 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x7032;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x7032;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD BC,$08f0 */
    /* 19:7032 */     ctx->bc = 0x08f0;
    /* HALT */
    /* 19:7035 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x7036;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x7036;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD HL,$0000 */
    /* 19:7036 */     ctx->hl = 0x0000;
    /* LD A,B */
    /* 19:7039 */     ctx->a = ctx->b;
    /* LD BC,$0800 */
    /* 19:703a */     ctx->bc = 0x0800;
    /* LD A,B */
    /* 19:703d */     ctx->a = ctx->b;
    /* LD HL,$f1f0 */
    /* 19:703e */     ctx->hl = 0xf1f0;
    /* RLA */
    /* 19:7041 */     gb_rla(ctx);
    /* RLA */
    /* 19:7042 */     gb_rla(ctx);
    /* AND $fc */
    /* 19:7043 */     gb_and8(ctx, 0xfc);
    /* LD E,A */
    /* 19:7045 */     ctx->e = ctx->a;
    /* RLA */
    /* 19:7046 */     gb_rla(ctx);
    /* RLA */
    /* 19:7047 */     gb_rla(ctx);
    /* AND $f0 */
    /* 19:7048 */     gb_and8(ctx, 0xf0);
    /* ADD A,E */
    /* 19:704a */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 19:704b */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:704c */     ctx->d = ctx->b;
    /* LD HL,$6fdf */
    /* 19:704d */     ctx->hl = 0x6fdf;
    /* ADD HL,DE */
    /* 19:7050 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ee) */
    /* 19:7051 */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,$04 */
    /* 19:7053 */     gb_add8(ctx, 0x04);
    /* LDH ($FF00+$ee),A */
    /* 19:7055 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD C,$05 */
    /* 19:7057 */     ctx->c = 0x05;
    /* CALL $3cdd */
    /* 19:7059 */     gb_push16(ctx, 0x705c);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 452);
    if (ctx->stopped) return;
    return;
loc_705c:
    /* LDH A,($FF00+$ee) */
    /* 19:705c */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,$10 */
    /* 19:705e */     gb_add8(ctx, 0x10);
    /* LDH ($FF00+$ee),A */
    /* 19:7060 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$702f */
    /* 19:7062 */     ctx->hl = 0x702f;
    /* LD C,$04 */
    /* 19:7065 */     ctx->c = 0x04;
    /* CALL $3cdd */
    /* 19:7067 */     gb_push16(ctx, 0x706a);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_706a:
    /* CALL $7cc4 */
    /* 19:706a */     gb_push16(ctx, 0x706d);
    ctx->pc = 0x7cc4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_706d:
    /* LDH A,($FF00+$98) */
    /* 19:706d */     ctx->a = gb_read8(ctx, 0xff98);
    /* SUB $68 */
    /* 19:706f */     gb_sub8(ctx, 0x68);
    /* ADD A,$04 */
    /* 19:7071 */     gb_add8(ctx, 0x04);
    /* CP $08 */
    /* 19:7073 */     gb_cp8(ctx, 0x08);
    /* JR NC,53 */
    /* 19:7075 */     if (!ctx->f_c) {
        ctx->pc = 0x70ac;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7077;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7077:
    /* LDH A,($FF00+$99) */
    /* 19:7077 */     ctx->a = gb_read8(ctx, 0xff99);
    /* SUB $50 */
    /* 19:7079 */     gb_sub8(ctx, 0x50);
    /* ADD A,$04 */
    /* 19:707b */     gb_add8(ctx, 0x04);
    /* CP $08 */
    /* 19:707d */     gb_cp8(ctx, 0x08);
    /* JR NC,43 */
    /* 19:707f */     if (!ctx->f_c) {
        ctx->pc = 0x70ac;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7081;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7081:
    /* LDH A,($FF00+$9e) */
    /* 19:7081 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* CP $02 */
    /* 19:7083 */     gb_cp8(ctx, 0x02);
    /* JR NZ,37 */
    /* 19:7085 */     if (!ctx->f_z) {
        ctx->pc = 0x70ac;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7087;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7087:
    /* CALL $7d38 */
    /* 19:7087 */     gb_push16(ctx, 0x708a);
    ctx->pc = 0x7d38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_708a:
    /* JR NC,32 */
    /* 19:708a */     if (!ctx->f_c) {
        ctx->pc = 0x70ac;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x708c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_708c:
    /* CALL $0bf7 */
    /* 19:708c */     gb_push16(ctx, 0x708f);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_708f:
    /* JR NZ,27 */
    /* 19:708f */     if (!ctx->f_z) {
        ctx->pc = 0x70ac;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7091;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7091:
    /* LD A,($c16b) */
    /* 19:7091 */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 19:7094 */     gb_cp8(ctx, 0x04);
    /* JR NZ,20 */
    /* 19:7096 */     if (!ctx->f_z) {
        ctx->pc = 0x70ac;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7098;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7098:
    /* LD A,$08 */
    /* 19:7098 */     ctx->a = 0x08;
    /* LD ($db95),A */
    /* 19:709a */     gb_write8(ctx, 0xdb95, ctx->a);
    /* XOR A */
    /* 19:709d */     gb_xor8(ctx, ctx->a);
    /* LD ($c16b),A */
    /* 19:709e */     gb_write8(ctx, 0xc16b, ctx->a);
    /* LD ($c16c),A */
    /* 19:70a1 */     gb_write8(ctx, 0xc16c, ctx->a);
    /* LD ($db96),A */
    /* 19:70a4 */     gb_write8(ctx, 0xdb96, ctx->a);
    /* CALL $0bf7 */
    /* 19:70a7 */     gb_push16(ctx, 0x70aa);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_70aa:
    /* LD (HL),$08 */
    /* 19:70aa */     gb_write8(ctx, ctx->hl, 0x08);
    ctx->pc = 0x70ac;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_70ac:
    /* JP $3d81 */
    /* 19:70ac */     gb_tick(ctx, 16);
    ctx->pc = 0x3d81; return;
}

/* Function at 19:703c */
void func_19_703c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x703c: goto loc_703c;
        case 0x703f: goto loc_703f;
        case 0x705c: goto loc_705c;
        case 0x706a: goto loc_706a;
        case 0x706d: goto loc_706d;
        case 0x7077: goto loc_7077;
        case 0x7081: goto loc_7081;
        case 0x7087: goto loc_7087;
        case 0x708a: goto loc_708a;
        case 0x708c: goto loc_708c;
        case 0x708f: goto loc_708f;
        case 0x7091: goto loc_7091;
        case 0x7098: goto loc_7098;
        case 0x70aa: goto loc_70aa;
        case 0x70ac: goto loc_70ac;
        default: break;
    }

loc_703c:
    /* LD ($2178),SP */
    /* 19:703c */     gb_write16(ctx, 0x2178, ctx->sp);
    ctx->pc = 0x703f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_703f:
    /* LDH A,($FF00+$f1) */
    /* 19:703f */     ctx->a = gb_read8(ctx, 0xfff1);
    /* RLA */
    /* 19:7041 */     gb_rla(ctx);
    /* RLA */
    /* 19:7042 */     gb_rla(ctx);
    /* AND $fc */
    /* 19:7043 */     gb_and8(ctx, 0xfc);
    /* LD E,A */
    /* 19:7045 */     ctx->e = ctx->a;
    /* RLA */
    /* 19:7046 */     gb_rla(ctx);
    /* RLA */
    /* 19:7047 */     gb_rla(ctx);
    /* AND $f0 */
    /* 19:7048 */     gb_and8(ctx, 0xf0);
    /* ADD A,E */
    /* 19:704a */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 19:704b */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:704c */     ctx->d = ctx->b;
    /* LD HL,$6fdf */
    /* 19:704d */     ctx->hl = 0x6fdf;
    /* ADD HL,DE */
    /* 19:7050 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ee) */
    /* 19:7051 */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,$04 */
    /* 19:7053 */     gb_add8(ctx, 0x04);
    /* LDH ($FF00+$ee),A */
    /* 19:7055 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD C,$05 */
    /* 19:7057 */     ctx->c = 0x05;
    /* CALL $3cdd */
    /* 19:7059 */     gb_push16(ctx, 0x705c);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
    return;
loc_705c:
    /* LDH A,($FF00+$ee) */
    /* 19:705c */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,$10 */
    /* 19:705e */     gb_add8(ctx, 0x10);
    /* LDH ($FF00+$ee),A */
    /* 19:7060 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$702f */
    /* 19:7062 */     ctx->hl = 0x702f;
    /* LD C,$04 */
    /* 19:7065 */     ctx->c = 0x04;
    /* CALL $3cdd */
    /* 19:7067 */     gb_push16(ctx, 0x706a);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_706a:
    /* CALL $7cc4 */
    /* 19:706a */     gb_push16(ctx, 0x706d);
    ctx->pc = 0x7cc4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_706d:
    /* LDH A,($FF00+$98) */
    /* 19:706d */     ctx->a = gb_read8(ctx, 0xff98);
    /* SUB $68 */
    /* 19:706f */     gb_sub8(ctx, 0x68);
    /* ADD A,$04 */
    /* 19:7071 */     gb_add8(ctx, 0x04);
    /* CP $08 */
    /* 19:7073 */     gb_cp8(ctx, 0x08);
    /* JR NC,53 */
    /* 19:7075 */     if (!ctx->f_c) {
        ctx->pc = 0x70ac;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7077;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7077:
    /* LDH A,($FF00+$99) */
    /* 19:7077 */     ctx->a = gb_read8(ctx, 0xff99);
    /* SUB $50 */
    /* 19:7079 */     gb_sub8(ctx, 0x50);
    /* ADD A,$04 */
    /* 19:707b */     gb_add8(ctx, 0x04);
    /* CP $08 */
    /* 19:707d */     gb_cp8(ctx, 0x08);
    /* JR NC,43 */
    /* 19:707f */     if (!ctx->f_c) {
        ctx->pc = 0x70ac;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7081;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7081:
    /* LDH A,($FF00+$9e) */
    /* 19:7081 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* CP $02 */
    /* 19:7083 */     gb_cp8(ctx, 0x02);
    /* JR NZ,37 */
    /* 19:7085 */     if (!ctx->f_z) {
        ctx->pc = 0x70ac;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7087;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7087:
    /* CALL $7d38 */
    /* 19:7087 */     gb_push16(ctx, 0x708a);
    ctx->pc = 0x7d38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_708a:
    /* JR NC,32 */
    /* 19:708a */     if (!ctx->f_c) {
        ctx->pc = 0x70ac;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x708c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_708c:
    /* CALL $0bf7 */
    /* 19:708c */     gb_push16(ctx, 0x708f);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_708f:
    /* JR NZ,27 */
    /* 19:708f */     if (!ctx->f_z) {
        ctx->pc = 0x70ac;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7091;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7091:
    /* LD A,($c16b) */
    /* 19:7091 */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 19:7094 */     gb_cp8(ctx, 0x04);
    /* JR NZ,20 */
    /* 19:7096 */     if (!ctx->f_z) {
        ctx->pc = 0x70ac;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7098;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7098:
    /* LD A,$08 */
    /* 19:7098 */     ctx->a = 0x08;
    /* LD ($db95),A */
    /* 19:709a */     gb_write8(ctx, 0xdb95, ctx->a);
    /* XOR A */
    /* 19:709d */     gb_xor8(ctx, ctx->a);
    /* LD ($c16b),A */
    /* 19:709e */     gb_write8(ctx, 0xc16b, ctx->a);
    /* LD ($c16c),A */
    /* 19:70a1 */     gb_write8(ctx, 0xc16c, ctx->a);
    /* LD ($db96),A */
    /* 19:70a4 */     gb_write8(ctx, 0xdb96, ctx->a);
    /* CALL $0bf7 */
    /* 19:70a7 */     gb_push16(ctx, 0x70aa);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_70aa:
    /* LD (HL),$08 */
    /* 19:70aa */     gb_write8(ctx, ctx->hl, 0x08);
    ctx->pc = 0x70ac;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_70ac:
    /* JP $3d81 */
    /* 19:70ac */     gb_tick(ctx, 16);
    ctx->pc = 0x3d81; return;
}

/* Function at 19:7177 */
void func_19_7177(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7177: goto loc_7177;
        case 0x7182: goto loc_7182;
        default: break;
    }

loc_7177:
    /* LD ($236c),SP */
    /* 19:7177 */     gb_write16(ctx, 0x236c, ctx->sp);
    /* INC B */
    /* 19:717a */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 19:717b */     /* NOP */
    /* LD (HL),H */
    /* 19:717c */     gb_write8(ctx, ctx->hl, ctx->h);
    /* INC HL */
    /* 19:717d */     ctx->hl++;
    /* INC B */
    /* 19:717e */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD ($237c),SP */
    /* 19:717f */     gb_write16(ctx, 0x237c, ctx->sp);
    ctx->pc = 0x7182;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_7182:
    /* LDH A,($FF00+$f1) */
    /* 19:7182 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* RLA */
    /* 19:7184 */     gb_rla(ctx);
    /* RLA */
    /* 19:7185 */     gb_rla(ctx);
    /* AND $fc */
    /* 19:7186 */     gb_and8(ctx, 0xfc);
    /* LD E,A */
    /* 19:7188 */     ctx->e = ctx->a;
    /* RLA */
    /* 19:7189 */     gb_rla(ctx);
    /* RLA */
    /* 19:718a */     gb_rla(ctx);
    /* AND $f0 */
    /* 19:718b */     gb_and8(ctx, 0xf0);
    /* ADD A,E */
    /* 19:718d */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 19:718e */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:718f */     ctx->d = ctx->b;
    /* LD HL,$711e */
    /* 19:7190 */     ctx->hl = 0x711e;
    /* ADD HL,DE */
    /* 19:7193 */     gb_add16(ctx, ctx->de);
    /* LD C,$05 */
    /* 19:7194 */     ctx->c = 0x05;
    /* JP $3cdd */
    /* 19:7196 */     gb_tick(ctx, 16);
    ctx->pc = 0x3cdd; return;
}

/* Function at 19:71b9 */
void func_19_71b9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x71b9: goto loc_71b9;
        case 0x71cc: goto loc_71cc;
        case 0x71d0: goto loc_71d0;
        case 0x71d7: goto loc_71d7;
        case 0x71db: goto loc_71db;
        case 0x71e4: goto loc_71e4;
        case 0x71ea: goto loc_71ea;
        case 0x71ee: goto loc_71ee;
        case 0x71f5: goto loc_71f5;
        case 0x71fa: goto loc_71fa;
        case 0x71fc: goto loc_71fc;
        case 0x7201: goto loc_7201;
        case 0x7203: goto loc_7203;
        case 0x7209: goto loc_7209;
        case 0x720d: goto loc_720d;
        case 0x7216: goto loc_7216;
        case 0x721b: goto loc_721b;
        case 0x7220: goto loc_7220;
        case 0x7230: goto loc_7230;
        case 0x7233: goto loc_7233;
        case 0x724d: goto loc_724d;
        case 0x7250: goto loc_7250;
        case 0x7253: goto loc_7253;
        case 0x7256: goto loc_7256;
        case 0x7259: goto loc_7259;
        case 0x725b: goto loc_725b;
        case 0x74de: goto loc_74de;
        case 0x74e1: goto loc_74e1;
        case 0x74e7: goto loc_74e7;
        case 0x74fb: goto loc_74fb;
        case 0x74fd: goto loc_74fd;
        case 0x74ff: goto loc_74ff;
        case 0x7500: goto loc_7500;
        case 0x750f: goto loc_750f;
        case 0x7512: goto loc_7512;
        case 0x7883: goto loc_7883;
        case 0x7886: goto loc_7886;
        case 0x7887: goto loc_7887;
        case 0x788d: goto loc_788d;
        case 0x7890: goto loc_7890;
        case 0x789a: goto loc_789a;
        case 0x78a3: goto loc_78a3;
        case 0x78ad: goto loc_78ad;
        case 0x78af: goto loc_78af;
        case 0x78b6: goto loc_78b6;
        case 0x78c0: goto loc_78c0;
        case 0x78c4: goto loc_78c4;
        case 0x78c6: goto loc_78c6;
        case 0x78c9: goto loc_78c9;
        case 0x78d1: goto loc_78d1;
        default: break;
    }

loc_71b9:
    /* LD H,B */
    /* 19:71b9 */     ctx->h = ctx->b;
    /* LD H,B */
    /* 19:71ba */     ctx->h = ctx->b;
    /* LD H,B */
    /* 19:71bb */     ctx->h = ctx->b;
    /* LD H,B */
    /* 19:71bc */     ctx->h = ctx->b;
    /* LD H,B */
    /* 19:71bd */     ctx->h = ctx->b;
    /* LD H,B */
    /* 19:71be */     ctx->h = ctx->b;
    /* LD H,B */
    /* 19:71bf */     ctx->h = ctx->b;
    /* LD H,B */
    /* 19:71c0 */     ctx->h = ctx->b;
    /* LD H,B */
    /* 19:71c1 */     ctx->h = ctx->b;
    /* LD HL,$c2b0 */
    /* 19:71c2 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 19:71c5 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:71c6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $02 */
    /* 19:71c7 */     gb_cp8(ctx, 0x02);
    /* JP Z,$7883 */
    /* 19:71c9 */     if (ctx->f_z) {
        ctx->pc = 0x7883;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x71cc;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_71cc:
    /* AND A */
    /* 19:71cc */     gb_and8(ctx, ctx->a);
    /* JP NZ,$74de */
    /* 19:71cd */     if (!ctx->f_z) {
        ctx->pc = 0x74de;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x71d0;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_71d0:
    /* LD A,($db0f) */
    /* 19:71d0 */     ctx->a = gb_read8(ctx, 0xdb0f);
    /* CP $20 */
    /* 19:71d3 */     gb_cp8(ctx, 0x20);
    /* JR Z,44 */
    /* 19:71d5 */     if (ctx->f_z) {
        ctx->pc = 0x7203;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x71d7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_71d7:
    /* CP $05 */
    /* 19:71d7 */     gb_cp8(ctx, 0x05);
    /* JR NC,40 */
    /* 19:71d9 */     if (!ctx->f_c) {
        ctx->pc = 0x7203;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x71db;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_71db:
    /* LD HL,$c390 */
    /* 19:71db */     ctx->hl = 0xc390;
    /* ADD HL,BC */
    /* 19:71de */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:71df */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $02 */
    /* 19:71e0 */     gb_and8(ctx, 0x02);
    /* JR NZ,31 */
    /* 19:71e2 */     if (!ctx->f_z) {
        ctx->pc = 0x7203;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x71e4;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_71e4:
    /* LDH A,($FF00+$98) */
    /* 19:71e4 */     ctx->a = gb_read8(ctx, 0xff98);
    /* CP $18 */
    /* 19:71e6 */     gb_cp8(ctx, 0x18);
    /* JR C,25 */
    /* 19:71e8 */     if (ctx->f_c) {
        ctx->pc = 0x7203;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x71ea;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_71ea:
    /* LD A,(HL) */
    /* 19:71ea */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 19:71eb */     gb_and8(ctx, ctx->a);
    /* JR NZ,14 */
    /* 19:71ec */     if (!ctx->f_z) {
        ctx->pc = 0x71fc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x71ee;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_71ee:
    /* LD A,($db4e) */
    /* 19:71ee */     ctx->a = gb_read8(ctx, 0xdb4e);
    /* AND $02 */
    /* 19:71f1 */     gb_and8(ctx, 0x02);
    /* JR NZ,14 */
    /* 19:71f3 */     if (!ctx->f_z) {
        ctx->pc = 0x7203;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x71f5;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_71f5:
    /* LD A,$79 */
    /* 19:71f5 */     ctx->a = 0x79;
    /* CALL $236a */
    /* 19:71f7 */     gb_push16(ctx, 0x71fa);
    ctx->pc = 0x236a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_71fa:
    /* INC (HL) */
    /* 19:71fa */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 19:71fb */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_71fc:
    /* LD A,($c19f) */
    /* 19:71fc */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 19:71ff */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 19:7200 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7201;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7201:
    /* INC (HL) */
    /* 19:7201 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 19:7202 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_7203:
    /* LDH A,($FF00+$98) */
    /* 19:7203 */     ctx->a = gb_read8(ctx, 0xff98);
    /* CP $38 */
    /* 19:7205 */     gb_cp8(ctx, 0x38);
    /* JR NC,18 */
    /* 19:7207 */     if (!ctx->f_c) {
        ctx->pc = 0x721b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7209;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7209:
    /* CP $20 */
    /* 19:7209 */     gb_cp8(ctx, 0x20);
    /* JR C,14 */
    /* 19:720b */     if (ctx->f_c) {
        ctx->pc = 0x721b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x720d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_720d:
    /* LD HL,$c11e */
    /* 19:720d */     ctx->hl = 0xc11e;
    /* SET n,(HL) */
    /* 19:7210 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 7));
    /* CP $24 */
    /* 19:7212 */     gb_cp8(ctx, 0x24);
    /* JR C,5 */
    /* 19:7214 */     if (ctx->f_c) {
        ctx->pc = 0x721b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7216;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7216:
    /* LD HL,$c11d */
    /* 19:7216 */     ctx->hl = 0xc11d;
    /* SET n,(HL) */
    /* 19:7219 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 7));
    ctx->pc = 0x721b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_721b:
    /* LD A,($db0f) */
    /* 19:721b */     ctx->a = gb_read8(ctx, 0xdb0f);
    /* AND A */
    /* 19:721e */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 19:721f */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x7220;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7220:
    /* LD E,A */
    /* 19:7220 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:7221 */     ctx->d = ctx->b;
    /* LD HL,$7199 */
    /* 19:7222 */     ctx->hl = 0x7199;
    /* ADD HL,DE */
    /* 19:7225 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:7226 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$e8),A */
    /* 19:7227 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LDH A,($FF00+$f8) */
    /* 19:7229 */     ctx->a = gb_read8(ctx, 0xfff8);
    /* AND $10 */
    /* 19:722b */     gb_and8(ctx, 0x10);
    /* CALL $73c3 */
    /* 19:722d */     gb_push16(ctx, 0x7230);
    ctx->pc = 0x73c3;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    return;
loc_7230:
    /* LDH A,($FF00+$f0) */
    /* 19:7230 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 19:7232 */     gb_push16(ctx, 0x7233);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7233:
    /* LD B,A */
    /* 19:7233 */     ctx->b = ctx->a;
    /* LD (HL),D */
    /* 19:7234 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD E,H */
    /* 19:7235 */     ctx->e = ctx->h;
    /* LD (HL),D */
    /* 19:7236 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD L,C */
    /* 19:7237 */     ctx->l = ctx->c;
    /* LD (HL),D */
    /* 19:7238 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* AND C */
    /* 19:7239 */     gb_and8(ctx, ctx->c);
    /* LD (HL),D */
    /* 19:723a */     gb_write8(ctx, ctx->hl, ctx->d);
    /* DEC C */
    /* 19:723b */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD (HL),E */
    /* 19:723c */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD L,$73 */
    /* 19:723d */     ctx->l = 0x73;
    /* DEC A */
    /* 19:723f */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD (HL),E */
    /* 19:7240 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD A,D */
    /* 19:7241 */     ctx->a = ctx->d;
    /* LD (HL),E */
    /* 19:7242 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD A,E */
    /* 19:7243 */     ctx->a = ctx->e;
    /* LD (HL),E */
    /* 19:7244 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* ADC A,B */
    /* 19:7245 */     gb_adc8(ctx, ctx->b);
    /* LD (HL),E */
    /* 19:7246 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LDH A,($FF00+$98) */
    /* 19:7247 */     ctx->a = gb_read8(ctx, 0xff98);
    /* CP $3c */
    /* 19:7249 */     gb_cp8(ctx, 0x3c);
    /* JR C,14 */
    /* 19:724b */     if (ctx->f_c) {
        ctx->pc = 0x725b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x724d;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
loc_724d:
    /* CALL $178d */
    /* 19:724d */     gb_push16(ctx, 0x7250);
    ctx->pc = 0x178d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7250:
    /* CALL $0cab */
    /* 19:7250 */     gb_push16(ctx, 0x7253);
    ctx->pc = 0xcab;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7253:
    /* CALL $3b09 */
    /* 19:7253 */     gb_push16(ctx, 0x7256);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7256:
    /* CALL $0c01 */
    /* 19:7256 */     gb_push16(ctx, 0x7259);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7259:
    /* LD (HL),$58 */
    /* 19:7259 */     gb_write8(ctx, ctx->hl, 0x58);
    ctx->pc = 0x725b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_725b:
    /* RET */
    /* 19:725b */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_74de:
    /* LDH A,($FF00+$f0) */
    /* 19:74de */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 19:74e0 */     gb_push16(ctx, 0x74e1);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_74e1:
    /* POP AF */
    /* 19:74e1 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),H */
    /* 19:74e2 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* RLA */
    /* 19:74e3 */     gb_rla(ctx);
    /* LD (HL),L */
    /* 19:74e4 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* LD (HL),L */
    /* 19:74e5 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* LD (HL),L */
    /* 19:74e6 */     gb_write8(ctx, ctx->hl, ctx->l);
    ctx->pc = 0x74e7;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_74e7:
    /* LD B,(HL) */
    /* 19:74e7 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* HALT */
    /* 19:74e8 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x74e9;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x74e9;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* ADD A,C */
    /* 19:74e9 */     gb_add8(ctx, ctx->c);
    /* HALT */
    /* 19:74ea */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x74eb;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x74eb;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* OR A */
    /* 19:74eb */     gb_or8(ctx, ctx->a);
    /* HALT */
    /* 19:74ec */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x74ed;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x74ed;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* POP DE */
    /* 19:74ed */     ctx->de = gb_pop16(ctx);
    /* HALT */
    /* 19:74ee */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x74ef;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x74ef;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD C,D */
    /* 19:74ef */     ctx->c = ctx->d;
    /* LD (HL),A */
    /* 19:74f0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$02 */
    /* 19:74f1 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 19:74f3 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 19:74f5 */     gb_write8(ctx, 0xc167, ctx->a);
    /* CALL $0c01 */
    /* 19:74f8 */     gb_push16(ctx, 0x74fb);
    ctx->pc = 0xc01;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    return;
loc_74fb:
    /* JR Z,18 */
    /* 19:74fb */     if (ctx->f_z) {
        ctx->pc = 0x750f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x74fd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_74fd:
    /* CP $30 */
    /* 19:74fd */     gb_cp8(ctx, 0x30);
    ctx->pc = 0x74ff;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_74ff:
    /* RET C */
    /* 19:74ff */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x7500;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7500:
    /* SUB $30 */
    /* 19:7500 */     gb_sub8(ctx, 0x30);
    /* RRA */
    /* 19:7502 */     gb_rra(ctx);
    /* RRA */
    /* 19:7503 */     gb_rra(ctx);
    /* RRA */
    /* 19:7504 */     gb_rra(ctx);
    /* AND $03 */
    /* 19:7505 */     gb_and8(ctx, 0x03);
    /* LDH ($FF00+$f1),A */
    /* 19:7507 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$73b3 */
    /* 19:7509 */     ctx->de = 0x73b3;
    /* JP $3bb7 */
    /* 19:750c */     gb_tick(ctx, 16);
    ctx->pc = 0x3bb7; return;
loc_750f:
    /* CALL $0c01 */
    /* 19:750f */     gb_push16(ctx, 0x7512);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7512:
    /* LD (HL),$a0 */
    /* 19:7512 */     gb_write8(ctx, ctx->hl, 0xa0);
    /* JP $3b09 */
    /* 19:7514 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_7883:
    /* CALL $0c01 */
    /* 19:7883 */     gb_push16(ctx, 0x7886);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7886:
    /* RET NZ */
    /* 19:7886 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7887;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7887:
    /* LD DE,$787f */
    /* 19:7887 */     ctx->de = 0x787f;
    /* CALL $3bb7 */
    /* 19:788a */     gb_push16(ctx, 0x788d);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_788d:
    /* CALL $7ddd */
    /* 19:788d */     gb_push16(ctx, 0x7890);
    ctx->pc = 0x7ddd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7890:
    /* LD HL,$c250 */
    /* 19:7890 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 19:7893 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 19:7894 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 19:7895 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 19:7896 */     gb_and8(ctx, 0x80);
    /* JR NZ,55 */
    /* 19:7898 */     if (!ctx->f_z) {
        ctx->pc = 0x78d1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x789a;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_789a:
    /* LD HL,$c210 */
    /* 19:789a */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 19:789d */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:789e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $70 */
    /* 19:789f */     gb_cp8(ctx, 0x70);
    /* JR C,46 */
    /* 19:78a1 */     if (ctx->f_c) {
        ctx->pc = 0x78d1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x78a3;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_78a3:
    /* LD (HL),$70 */
    /* 19:78a3 */     gb_write8(ctx, ctx->hl, 0x70);
    /* LD HL,$c250 */
    /* 19:78a5 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 19:78a8 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 19:78a9 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $3b51 */
    /* 19:78aa */     gb_push16(ctx, 0x78ad);
    ctx->pc = 0x3b51;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_78ad:
    /* JR NC,34 */
    /* 19:78ad */     if (!ctx->f_c) {
        ctx->pc = 0x78d1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x78af;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_78af:
    /* LD A,$01 */
    /* 19:78af */     ctx->a = 0x01;
    /* LDH ($FF00+$f3),A */
    /* 19:78b1 */     gb_write8(ctx, 0xfff3, ctx->a);
    /* CALL $7e83 */
    /* 19:78b3 */     gb_push16(ctx, 0x78b6);
    ctx->pc = 0x7e83;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_78b6:
    /* LD HL,$dae9 */
    /* 19:78b6 */     ctx->hl = 0xdae9;
    /* LD A,($db0f) */
    /* 19:78b9 */     ctx->a = gb_read8(ctx, 0xdb0f);
    /* CP $05 */
    /* 19:78bc */     gb_cp8(ctx, 0x05);
    /* JR NZ,4 */
    /* 19:78be */     if (!ctx->f_z) {
        ctx->pc = 0x78c4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x78c0;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_78c0:
    /* SET n,(HL) */
    /* 19:78c0 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 5));
    /* JR 2 */
    /* 19:78c2 */     gb_tick(ctx, 12);
    ctx->pc = 0x78c6; return;
loc_78c4:
    /* SET n,(HL) */
    /* 19:78c4 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 6));
    ctx->pc = 0x78c6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_78c6:
    /* ADD A,$01 */
    /* 19:78c6 */     gb_add8(ctx, 0x01);
    /* DAA */
    /* 19:78c8 */     gb_daa(ctx);
    ctx->pc = 0x78c9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_78c9:
    /* LD ($db0f),A */
    /* 19:78c9 */     gb_write8(ctx, 0xdb0f, ctx->a);
    /* LD A,$ef */
    /* 19:78cc */     ctx->a = 0xef;
    /* CALL $237c */
    /* 19:78ce */     gb_push16(ctx, 0x78d1);
    ctx->pc = 0x237c;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_78d1:
    /* RET */
    /* 19:78d1 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:725c */
void func_19_725c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x725c: goto loc_725c;
        case 0x7268: goto loc_7268;
        default: break;
    }

loc_725c:
    /* LD A,$01 */
    /* 19:725c */     ctx->a = 0x01;
    /* LD ($c167),A */
    /* 19:725e */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD A,($c146) */
    /* 19:7261 */     ctx->a = gb_read8(ctx, 0xc146);
    /* AND A */
    /* 19:7264 */     gb_and8(ctx, ctx->a);
    /* JP Z,$3b09 */
    /* 19:7265 */     if (ctx->f_z) {
        ctx->pc = 0x3b09;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7268;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7268:
    /* RET */
    /* 19:7268 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:7269 */
void func_19_7269(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7269: goto loc_7269;
        case 0x7270: goto loc_7270;
        case 0x7271: goto loc_7271;
        case 0x727a: goto loc_727a;
        case 0x7280: goto loc_7280;
        case 0x7287: goto loc_7287;
        case 0x728a: goto loc_728a;
        case 0x728e: goto loc_728e;
        case 0x7298: goto loc_7298;
        case 0x729a: goto loc_729a;
        case 0x72a0: goto loc_72a0;
        default: break;
    }

loc_7269:
    /* LD A,$02 */
    /* 19:7269 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 19:726b */     gb_write8(ctx, 0xffa1, ctx->a);
    /* CALL $0c01 */
    /* 19:726d */     gb_push16(ctx, 0x7270);
    ctx->pc = 0xc01;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_7270:
    /* RET NZ */
    /* 19:7270 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7271;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7271:
    /* LD HL,$c3d0 */
    /* 19:7271 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 19:7274 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$e8) */
    /* 19:7275 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* SUB (HL) */
    /* 19:7277 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NC,6 */
    /* 19:7278 */     if (!ctx->f_c) {
        ctx->pc = 0x7280;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x727a;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_727a:
    /* LDH A,($FF00+$e8) */
    /* 19:727a */     ctx->a = gb_read8(ctx, 0xffe8);
    /* LD (HL),A */
    /* 19:727c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $3b09 */
    /* 19:727d */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_7280:
    /* LD E,A */
    /* 19:7280 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$e7) */
    /* 19:7281 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 19:7283 */     gb_and8(ctx, 0x03);
    /* JR NZ,25 */
    /* 19:7285 */     if (!ctx->f_z) {
        ctx->pc = 0x72a0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7287;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7287:
    /* CALL $2804 */
    /* 19:7287 */     gb_push16(ctx, 0x728a);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_728a:
    /* AND $01 */
    /* 19:728a */     gb_and8(ctx, 0x01);
    /* JR NZ,18 */
    /* 19:728c */     if (!ctx->f_z) {
        ctx->pc = 0x72a0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x728e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_728e:
    /* LD A,E */
    /* 19:728e */     ctx->a = ctx->e;
    /* RRA */
    /* 19:728f */     gb_rra(ctx);
    /* RRA */
    /* 19:7290 */     gb_rra(ctx);
    /* RRA */
    /* 19:7291 */     gb_rra(ctx);
    /* RRA */
    /* 19:7292 */     gb_rra(ctx);
    /* AND $0f */
    /* 19:7293 */     gb_and8(ctx, 0x0f);
    /* AND A */
    /* 19:7295 */     gb_and8(ctx, ctx->a);
    /* JR NZ,2 */
    /* 19:7296 */     if (!ctx->f_z) {
        ctx->pc = 0x729a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7298;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7298:
    /* LD A,$01 */
    /* 19:7298 */     ctx->a = 0x01;
    ctx->pc = 0x729a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_729a:
    /* ADD A,(HL) */
    /* 19:729a */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 19:729b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$06 */
    /* 19:729c */     ctx->a = 0x06;
    /* LDH ($FF00+$f3),A */
    /* 19:729e */     gb_write8(ctx, 0xfff3, ctx->a);
    ctx->pc = 0x72a0;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_72a0:
    /* RET */
    /* 19:72a0 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:72a1 */
void func_19_72a1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x72a1: goto loc_72a1;
        case 0x72af: goto loc_72af;
        case 0x72b2: goto loc_72b2;
        case 0x72b7: goto loc_72b7;
        case 0x72ba: goto loc_72ba;
        case 0x72c5: goto loc_72c5;
        case 0x72cc: goto loc_72cc;
        case 0x72cf: goto loc_72cf;
        case 0x72d6: goto loc_72d6;
        case 0x72da: goto loc_72da;
        case 0x72dd: goto loc_72dd;
        case 0x72e6: goto loc_72e6;
        case 0x72ea: goto loc_72ea;
        case 0x72ee: goto loc_72ee;
        case 0x72f1: goto loc_72f1;
        case 0x72fa: goto loc_72fa;
        case 0x7301: goto loc_7301;
        case 0x7306: goto loc_7306;
        default: break;
    }

loc_72a1:
    /* LD A,$02 */
    /* 19:72a1 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 19:72a3 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 19:72a5 */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD A,($db0f) */
    /* 19:72a8 */     ctx->a = gb_read8(ctx, 0xdb0f);
    /* CP $20 */
    /* 19:72ab */     gb_cp8(ctx, 0x20);
    /* JR C,32 */
    /* 19:72ad */     if (ctx->f_c) {
        ctx->pc = 0x72cf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x72af;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_72af:
    /* CALL $0c01 */
    /* 19:72af */     gb_push16(ctx, 0x72b2);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_72b2:
    /* LD (HL),$40 */
    /* 19:72b2 */     gb_write8(ctx, ctx->hl, 0x40);
    /* CALL $3b09 */
    /* 19:72b4 */     gb_push16(ctx, 0x72b7);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_72b7:
    /* CALL $7930 */
    /* 19:72b7 */     gb_push16(ctx, 0x72ba);
    ctx->pc = 0x7930;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_72ba:
    /* LD HL,$c2c0 */
    /* 19:72ba */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 19:72bd */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$01 */
    /* 19:72be */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD A,$56 */
    /* 19:72c0 */     ctx->a = 0x56;
    /* LD ($d368),A */
    /* 19:72c2 */     gb_write8(ctx, 0xd368, ctx->a);
    ctx->pc = 0x72c5;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_72c5:
    /* XOR A */
    /* 19:72c5 */     gb_xor8(ctx, ctx->a);
    /* LD ($c167),A */
    /* 19:72c6 */     gb_write8(ctx, 0xc167, ctx->a);
    /* CALL $0bfc */
    /* 19:72c9 */     gb_push16(ctx, 0x72cc);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_72cc:
    /* LD (HL),$3f */
    /* 19:72cc */     gb_write8(ctx, ctx->hl, 0x3f);
    /* RET */
    /* 19:72ce */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_72cf:
    /* LD HL,$dae9 */
    /* 19:72cf */     ctx->hl = 0xdae9;
    /* CP $05 */
    /* 19:72d2 */     gb_cp8(ctx, 0x05);
    /* JR NZ,16 */
    /* 19:72d4 */     if (!ctx->f_z) {
        ctx->pc = 0x72e6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x72d6;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_72d6:
    /* BIT 5,(HL) */
    /* 19:72d6 */     gb_bit(ctx, 5, gb_read8(ctx, ctx->hl));
    /* JR NZ,32 */
    /* 19:72d8 */     if (!ctx->f_z) {
        ctx->pc = 0x72fa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x72da;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_72da:
    /* CALL $3b09 */
    /* 19:72da */     gb_push16(ctx, 0x72dd);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_72dd:
    /* LD (HL),$06 */
    /* 19:72dd */     gb_write8(ctx, ctx->hl, 0x06);
    /* LD A,$23 */
    /* 19:72df */     ctx->a = 0x23;
    /* LDH ($FF00+$f2),A */
    /* 19:72e1 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* JP $72c5 */
    /* 19:72e3 */     gb_tick(ctx, 16);
    ctx->pc = 0x72c5; return;
loc_72e6:
    /* CP $10 */
    /* 19:72e6 */     gb_cp8(ctx, 0x10);
    /* JR NZ,16 */
    /* 19:72e8 */     if (!ctx->f_z) {
        ctx->pc = 0x72fa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x72ea;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_72ea:
    /* BIT 6,(HL) */
    /* 19:72ea */     gb_bit(ctx, 6, gb_read8(ctx, ctx->hl));
    /* JR NZ,12 */
    /* 19:72ec */     if (!ctx->f_z) {
        ctx->pc = 0x72fa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x72ee;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_72ee:
    /* CALL $3b09 */
    /* 19:72ee */     gb_push16(ctx, 0x72f1);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_72f1:
    /* LD (HL),$06 */
    /* 19:72f1 */     gb_write8(ctx, ctx->hl, 0x06);
    /* LD A,$23 */
    /* 19:72f3 */     ctx->a = 0x23;
    /* LDH ($FF00+$f2),A */
    /* 19:72f5 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* JP $72c5 */
    /* 19:72f7 */     gb_tick(ctx, 16);
    ctx->pc = 0x72c5; return;
loc_72fa:
    /* LD A,$1d */
    /* 19:72fa */     ctx->a = 0x1d;
    /* LDH ($FF00+$f2),A */
    /* 19:72fc */     gb_write8(ctx, 0xfff2, ctx->a);
    /* CALL $3b09 */
    /* 19:72fe */     gb_push16(ctx, 0x7301);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_7301:
    /* LD (HL),$05 */
    /* 19:7301 */     gb_write8(ctx, ctx->hl, 0x05);
    /* CALL $0bfc */
    /* 19:7303 */     gb_push16(ctx, 0x7306);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7306:
    /* LD (HL),$3f */
    /* 19:7306 */     gb_write8(ctx, ctx->hl, 0x3f);
    /* XOR A */
    /* 19:7308 */     gb_xor8(ctx, ctx->a);
    /* LD ($c167),A */
    /* 19:7309 */     gb_write8(ctx, 0xc167, ctx->a);
    /* RET */
    /* 19:730c */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
}

/* Function at 19:730d */
void func_19_730d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x730d: goto loc_730d;
        case 0x7317: goto loc_7317;
        case 0x731b: goto loc_731b;
        case 0x7320: goto loc_7320;
        case 0x7323: goto loc_7323;
        case 0x7328: goto loc_7328;
        case 0x732b: goto loc_732b;
        case 0x732d: goto loc_732d;
        default: break;
    }

loc_730d:
    /* LD A,$02 */
    /* 19:730d */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 19:730f */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 19:7311 */     gb_write8(ctx, 0xc167, ctx->a);
    /* CALL $0c01 */
    /* 19:7314 */     gb_push16(ctx, 0x7317);
    ctx->pc = 0xc01;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_7317:
    /* CP $3e */
    /* 19:7317 */     gb_cp8(ctx, 0x3e);
    /* JR NZ,5 */
    /* 19:7319 */     if (!ctx->f_z) {
        ctx->pc = 0x7320;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x731b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_731b:
    /* LD HL,$fff2 */
    /* 19:731b */     ctx->hl = 0xfff2;
    /* LD (HL),$23 */
    /* 19:731e */     gb_write8(ctx, ctx->hl, 0x23);
    ctx->pc = 0x7320;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7320:
    /* AND A */
    /* 19:7320 */     gb_and8(ctx, ctx->a);
    /* JR NZ,10 */
    /* 19:7321 */     if (!ctx->f_z) {
        ctx->pc = 0x732d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7323;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7323:
    /* LD A,$7b */
    /* 19:7323 */     ctx->a = 0x7b;
    /* CALL $236a */
    /* 19:7325 */     gb_push16(ctx, 0x7328);
    ctx->pc = 0x236a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7328:
    /* CALL $3b09 */
    /* 19:7328 */     gb_push16(ctx, 0x732b);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_732b:
    /* LD (HL),$08 */
    /* 19:732b */     gb_write8(ctx, ctx->hl, 0x08);
    ctx->pc = 0x732d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_732d:
    /* RET */
    /* 19:732d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:732e */
void func_19_732e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x732e: goto loc_732e;
        case 0x7331: goto loc_7331;
        case 0x7332: goto loc_7332;
        case 0x7337: goto loc_7337;
        case 0x733a: goto loc_733a;
        default: break;
    }

loc_732e:
    /* CALL $0bfc */
    /* 19:732e */     gb_push16(ctx, 0x7331);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7331:
    /* RET NZ */
    /* 19:7331 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7332;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7332:
    /* LD A,$7a */
    /* 19:7332 */     ctx->a = 0x7a;
    /* CALL $236a */
    /* 19:7334 */     gb_push16(ctx, 0x7337);
    ctx->pc = 0x236a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7337:
    /* CALL $3b09 */
    /* 19:7337 */     gb_push16(ctx, 0x733a);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_733a:
    /* LD (HL),$07 */
    /* 19:733a */     gb_write8(ctx, ctx->hl, 0x07);
    /* RET */
    /* 19:733c */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 19:733d */
void func_19_733d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x733d: goto loc_733d;
        case 0x7340: goto loc_7340;
        case 0x7342: goto loc_7342;
        case 0x7345: goto loc_7345;
        case 0x734a: goto loc_734a;
        case 0x7367: goto loc_7367;
        case 0x7379: goto loc_7379;
        default: break;
    }

loc_733d:
    /* CALL $0bfc */
    /* 19:733d */     gb_push16(ctx, 0x7340);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7340:
    /* JR NZ,55 */
    /* 19:7340 */     if (!ctx->f_z) {
        ctx->pc = 0x7379;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7342;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7342:
    /* CALL $3b09 */
    /* 19:7342 */     gb_push16(ctx, 0x7345);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7345:
    /* LD A,$cf */
    /* 19:7345 */     ctx->a = 0xcf;
    /* CALL $3b7d */
    /* 19:7347 */     gb_push16(ctx, 0x734a);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_734a:
    /* LD HL,$c200 */
    /* 19:734a */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 19:734d */     gb_add16(ctx, ctx->de);
    /* LD (HL),$50 */
    /* 19:734e */     gb_write8(ctx, ctx->hl, 0x50);
    /* LD HL,$c210 */
    /* 19:7350 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 19:7353 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$48 */
    /* 19:7354 */     gb_write8(ctx, ctx->hl, 0x48);
    /* LD HL,$c2b0 */
    /* 19:7356 */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 19:7359 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$02 */
    /* 19:735a */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD HL,$c2e0 */
    /* 19:735c */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 19:735f */     gb_add16(ctx, ctx->de);
    /* LD (HL),$14 */
    /* 19:7360 */     gb_write8(ctx, ctx->hl, 0x14);
    /* LD A,$02 */
    /* 19:7362 */     ctx->a = 0x02;
    /* CALL $3b7d */
    /* 19:7364 */     gb_push16(ctx, 0x7367);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 160);
    if (ctx->stopped) return;
    return;
loc_7367:
    /* LD HL,$c200 */
    /* 19:7367 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 19:736a */     gb_add16(ctx, ctx->de);
    /* LD (HL),$50 */
    /* 19:736b */     gb_write8(ctx, ctx->hl, 0x50);
    /* LD HL,$c210 */
    /* 19:736d */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 19:7370 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$48 */
    /* 19:7371 */     gb_write8(ctx, ctx->hl, 0x48);
    /* LD HL,$c2e0 */
    /* 19:7373 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 19:7376 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$20 */
    /* 19:7377 */     gb_write8(ctx, ctx->hl, 0x20);
    ctx->pc = 0x7379;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_7379:
    /* RET */
    /* 19:7379 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:737b */
void func_19_737b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x737b: goto loc_737b;
        case 0x7380: goto loc_7380;
        case 0x7383: goto loc_7383;
        default: break;
    }

loc_737b:
    /* LD A,($c19f) */
    /* 19:737b */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 19:737e */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 19:737f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7380;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7380:
    /* CALL $0bfc */
    /* 19:7380 */     gb_push16(ctx, 0x7383);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7383:
    /* LD (HL),$20 */
    /* 19:7383 */     gb_write8(ctx, ctx->hl, 0x20);
    /* JP $3b09 */
    /* 19:7385 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 19:7388 */
void func_19_7388(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7388: goto loc_7388;
        case 0x738b: goto loc_738b;
        case 0x738c: goto loc_738c;
        case 0x7391: goto loc_7391;
        case 0x73ac: goto loc_73ac;
        default: break;
    }

loc_7388:
    /* CALL $0bfc */
    /* 19:7388 */     gb_push16(ctx, 0x738b);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_738b:
    /* RET NZ */
    /* 19:738b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x738c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_738c:
    /* LD A,$cf */
    /* 19:738c */     ctx->a = 0xcf;
    /* CALL $3b7d */
    /* 19:738e */     gb_push16(ctx, 0x7391);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7391:
    /* LD HL,$c200 */
    /* 19:7391 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 19:7394 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$50 */
    /* 19:7395 */     gb_write8(ctx, ctx->hl, 0x50);
    /* LD HL,$c210 */
    /* 19:7397 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 19:739a */     gb_add16(ctx, ctx->de);
    /* LD (HL),$48 */
    /* 19:739b */     gb_write8(ctx, ctx->hl, 0x48);
    /* LD HL,$c2b0 */
    /* 19:739d */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 19:73a0 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 19:73a1 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c2e0 */
    /* 19:73a3 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 19:73a6 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$4f */
    /* 19:73a7 */     gb_write8(ctx, ctx->hl, 0x4f);
    /* CALL $3b09 */
    /* 19:73a9 */     gb_push16(ctx, 0x73ac);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
    return;
loc_73ac:
    /* LD (HL),$07 */
    /* 19:73ac */     gb_write8(ctx, ctx->hl, 0x07);
    /* RET */
    /* 19:73ae */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 19:73af */
void func_19_73af(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x73af: goto loc_73af;
        case 0x73b4: goto loc_73b4;
        case 0x73b8: goto loc_73b8;
        case 0x73bc: goto loc_73bc;
        case 0x73c3: goto loc_73c3;
        case 0x73cb: goto loc_73cb;
        case 0x73d9: goto loc_73d9;
        case 0x73da: goto loc_73da;
        case 0x73db: goto loc_73db;
        case 0x73e4: goto loc_73e4;
        case 0x73ea: goto loc_73ea;
        case 0x73f0: goto loc_73f0;
        case 0x73f2: goto loc_73f2;
        case 0x73f4: goto loc_73f4;
        case 0x73f7: goto loc_73f7;
        case 0x73f8: goto loc_73f8;
        case 0x7414: goto loc_7414;
        case 0x7e09: goto loc_7e09;
        case 0x7e12: goto loc_7e12;
        default: break;
    }

loc_73af:
    /* LD D,B */
    /* 19:73af */     ctx->d = ctx->b;
    /* NOP */
    /* 19:73b0 */     /* NOP */
    /* LD D,B */
    /* 19:73b1 */     ctx->d = ctx->b;
    /* JR NZ,60 */
    /* 19:73b2 */     if (!ctx->f_z) {
        ctx->pc = 0x73f0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x73b4;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_73b4:
    /* NOP */
    /* 19:73b4 */     /* NOP */
    /* INC A */
    /* 19:73b5 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JR NZ,58 */
    /* 19:73b6 */     if (!ctx->f_z) {
        ctx->pc = 0x73f2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x73b8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_73b8:
    /* NOP */
    /* 19:73b8 */     /* NOP */
    /* LD A,(HL-) */
    /* 19:73b9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 19:73b9 */     ctx->hl--;
    /* JR NZ,30 */
    /* 19:73ba */     if (!ctx->f_z) {
        ctx->pc = 0x73da;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x73bc;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_73bc:
    /* NOP */
    /* 19:73bc */     /* NOP */
    /* LD E,$60 */
    /* 19:73bd */     ctx->e = 0x60;
    /* LD E,$10 */
    /* 19:73bf */     ctx->e = 0x10;
    /* LD E,$70 */
    /* 19:73c1 */     ctx->e = 0x70;
    ctx->pc = 0x73c3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_73c3:
    /* LD HL,$c2c0 */
    /* 19:73c3 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 19:73c6 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:73c7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 19:73c8 */     gb_and8(ctx, ctx->a);
    /* JR NZ,41 */
    /* 19:73c9 */     if (!ctx->f_z) {
        ctx->pc = 0x73f4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x73cb;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_73cb:
    /* LD A,$88 */
    /* 19:73cb */     ctx->a = 0x88;
    /* LDH ($FF00+$ee),A */
    /* 19:73cd */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD A,$80 */
    /* 19:73cf */     ctx->a = 0x80;
    /* LDH ($FF00+$ec),A */
    /* 19:73d1 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD DE,$73af */
    /* 19:73d3 */     ctx->de = 0x73af;
    /* CALL $3bb7 */
    /* 19:73d6 */     gb_push16(ctx, 0x73d9);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_73d9:
    /* LD HL,$c3d0 */
    /* 19:73d9 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 19:73dc */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:73dd */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 19:73de */     ctx->e = ctx->a;
    /* LD A,$80 */
    /* 19:73df */     ctx->a = 0x80;
    /* SUB E */
    /* 19:73e1 */     gb_sub8(ctx, ctx->e);
    /* LDH ($FF00+$ec),A */
    /* 19:73e2 */     gb_write8(ctx, 0xffec, ctx->a);
    ctx->pc = 0x73e4;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    goto loc_73e4; /* fallthrough */
loc_73da:
    /* RET NC */
    /* 19:73da */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x73db;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_73db:
    /* JP $7e09 */
    /* 19:73db */     gb_tick(ctx, 16);
    ctx->pc = 0x7e09; return;
loc_73e4:
    /* LD DE,$73af */
    /* 19:73e4 */     ctx->de = 0x73af;
    /* CALL $3bb7 */
    /* 19:73e7 */     gb_push16(ctx, 0x73ea);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_73ea:
    /* LDH A,($FF00+$ec) */
    /* 19:73ea */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,$10 */
    /* 19:73ec */     gb_add8(ctx, 0x10);
    /* LDH ($FF00+$ec),A */
    /* 19:73ee */     gb_write8(ctx, 0xffec, ctx->a);
    ctx->pc = 0x73f0;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_73f0:
    /* CP $80 */
    /* 19:73f0 */     gb_cp8(ctx, 0x80);
    ctx->pc = 0x73f2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_73f2:
    /* JR C,-16 */
    /* 19:73f2 */     if (ctx->f_c) {
        ctx->pc = 0x73e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x73f4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_73f4:
    /* CALL $0bfc */
    /* 19:73f4 */     gb_push16(ctx, 0x73f7);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_73f7:
    /* RET Z */
    /* 19:73f7 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x73f8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_73f8:
    /* RRA */
    /* 19:73f8 */     gb_rra(ctx);
    /* RRA */
    /* 19:73f9 */     gb_rra(ctx);
    /* RRA */
    /* 19:73fa */     gb_rra(ctx);
    /* AND $03 */
    /* 19:73fb */     gb_and8(ctx, 0x03);
    /* LDH ($FF00+$f1),A */
    /* 19:73fd */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD HL,$c3d0 */
    /* 19:73ff */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 19:7402 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:7403 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 19:7404 */     ctx->e = ctx->a;
    /* LD A,$80 */
    /* 19:7405 */     ctx->a = 0x80;
    /* SUB E */
    /* 19:7407 */     gb_sub8(ctx, ctx->e);
    /* LDH ($FF00+$ec),A */
    /* 19:7408 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD A,$78 */
    /* 19:740a */     ctx->a = 0x78;
    /* LDH ($FF00+$ee),A */
    /* 19:740c */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD DE,$73b3 */
    /* 19:740e */     ctx->de = 0x73b3;
    /* CALL $3bb7 */
    /* 19:7411 */     gb_push16(ctx, 0x7414);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
    return;
loc_7414:
    /* LD A,$98 */
    /* 19:7414 */     ctx->a = 0x98;
    /* LDH ($FF00+$ee),A */
    /* 19:7416 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD DE,$73b3 */
    /* 19:7418 */     ctx->de = 0x73b3;
    /* JP $3bb7 */
    /* 19:741b */     gb_tick(ctx, 16);
    ctx->pc = 0x3bb7; return;
loc_7e09:
    /* SWAP r */
    /* 19:7e09 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 19:7e0b */     gb_and8(ctx, 0x0f);
    /* OR E */
    /* 19:7e0d */     gb_or8(ctx, ctx->e);
    /* RR r */
    /* 19:7e0e */     ctx->d = gb_rr(ctx, ctx->d);
    /* ADC A,(HL) */
    /* 19:7e10 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 19:7e11 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x7e12;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7e12:
    /* RET */
    /* 19:7e12 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:741e */
void func_19_741e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x740f: goto loc_740f;
        case 0x7414: goto loc_7414;
        case 0x741e: goto loc_741e;
        case 0x741f: goto loc_741f;
        case 0x7423: goto loc_7423;
        case 0x7427: goto loc_7427;
        case 0x7458: goto loc_7458;
        case 0x7460: goto loc_7460;
        case 0x7467: goto loc_7467;
        case 0x746f: goto loc_746f;
        case 0x7474: goto loc_7474;
        case 0x7478: goto loc_7478;
        case 0x747c: goto loc_747c;
        case 0x747f: goto loc_747f;
        case 0x7480: goto loc_7480;
        case 0x7483: goto loc_7483;
        case 0x7487: goto loc_7487;
        case 0x748c: goto loc_748c;
        case 0x748f: goto loc_748f;
        case 0x74a8: goto loc_74a8;
        case 0x74ac: goto loc_74ac;
        case 0x74af: goto loc_74af;
        case 0x752d: goto loc_752d;
        case 0x7531: goto loc_7531;
        case 0x7535: goto loc_7535;
        case 0x7537: goto loc_7537;
        case 0x7541: goto loc_7541;
        case 0x7548: goto loc_7548;
        case 0x754d: goto loc_754d;
        case 0x756c: goto loc_756c;
        default: break;
    }

loc_740f:
    /* OR E */
    /* 19:740f */     gb_or8(ctx, ctx->e);
    /* LD (HL),E */
    /* 19:7410 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* CALL $3bb7 */
    /* 19:7411 */     gb_push16(ctx, 0x7414);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7414:
    /* LD A,$98 */
    /* 19:7414 */     ctx->a = 0x98;
    /* LDH ($FF00+$ee),A */
    /* 19:7416 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD DE,$73b3 */
    /* 19:7418 */     ctx->de = 0x73b3;
    /* JP $3bb7 */
    /* 19:741b */     gb_tick(ctx, 16);
    ctx->pc = 0x3bb7; return;
loc_741e:
    /* RET C */
    /* 19:741e */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x741f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_741f:
    /* ADD SP,124 */
    /* 19:741f */     gb_add_sp(ctx, 124);
    /* LD B,B */
    /* 19:7421 */     ctx->b = ctx->b;
    /* RET C */
    /* 19:7422 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x7423;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7423:
    /* LDH A,($FF00+$7c) */
    /* 19:7423 */     ctx->a = gb_read8(ctx, 0xff7c);
    /* JR NZ,-24 */
    /* 19:7425 */     if (!ctx->f_z) {
        ctx->pc = 0x740f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7427;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7427:
    /* ADD SP,124 */
    /* 19:7427 */     gb_add_sp(ctx, 124);
    /* NOP */
    /* 19:7429 */     /* NOP */
    /* ADD SP,-16 */
    /* 19:742a */     gb_add_sp(ctx, -16);
    /* LD A,H */
    /* 19:742c */     ctx->a = ctx->h;
    /* LD H,B */
    /* 19:742d */     ctx->h = ctx->b;
    /* LD HL,SP+-8 */
    /* 19:742e */     gb_ld_hl_sp_n(ctx, -8);
    /* LD A,H */
    /* 19:7430 */     ctx->a = ctx->h;
    /* NOP */
    /* 19:7431 */     /* NOP */
    /* LD HL,SP+0 */
    /* 19:7432 */     gb_ld_hl_sp_n(ctx, 0);
    /* LD A,H */
    /* 19:7434 */     ctx->a = ctx->h;
    /* LD H,B */
    /* 19:7435 */     ctx->h = ctx->b;
    /* LD ($7c08),SP */
    /* 19:7436 */     gb_write16(ctx, 0x7c08, ctx->sp);
    /* NOP */
    /* 19:7439 */     /* NOP */
    /* LD ($7c10),SP */
    /* 19:743a */     gb_write16(ctx, 0x7c10, ctx->sp);
    /* LD H,B */
    /* 19:743d */     ctx->h = ctx->b;
    /* JR 24 */
    /* 19:743e */     gb_tick(ctx, 12);
    ctx->pc = 0x7458; return;
loc_7458:
    /* LD A,H */
    /* 19:7458 */     ctx->a = ctx->h;
    /* NOP */
    /* 19:7459 */     /* NOP */
    /* ADD SP,16 */
    /* 19:745a */     gb_add_sp(ctx, 16);
    /* LD A,H */
    /* 19:745c */     ctx->a = ctx->h;
    /* LD H,B */
    /* 19:745d */     ctx->h = ctx->b;
    /* LD HL,SP+8 */
    /* 19:745e */     gb_ld_hl_sp_n(ctx, 8);
    ctx->pc = 0x7460;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7460:
    /* LD A,H */
    /* 19:7460 */     ctx->a = ctx->h;
    /* LD B,B */
    /* 19:7461 */     ctx->b = ctx->b;
    /* LD HL,SP+16 */
    /* 19:7462 */     gb_ld_hl_sp_n(ctx, 16);
    /* LD A,H */
    /* 19:7464 */     ctx->a = ctx->h;
    /* JR NZ,8 */
    /* 19:7465 */     if (!ctx->f_z) {
        ctx->pc = 0x746f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7467;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7467:
    /* LD HL,SP+124 */
    /* 19:7467 */     gb_ld_hl_sp_n(ctx, 124);
    /* LD B,B */
    /* 19:7469 */     ctx->b = ctx->b;
    /* LD ($7c00),SP */
    /* 19:746a */     gb_write16(ctx, 0x7c00, ctx->sp);
    /* JR NZ,24 */
    /* 19:746d */     if (!ctx->f_z) {
        ctx->pc = 0x7487;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x746f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_746f:
    /* LD HL,SP+124 */
    /* 19:746f */     gb_ld_hl_sp_n(ctx, 124);
    /* NOP */
    /* 19:7471 */     /* NOP */
    /* JR 0 */
    /* 19:7472 */     gb_tick(ctx, 12);
    ctx->pc = 0x7474; return;
loc_7474:
    /* LD A,H */
    /* 19:7474 */     ctx->a = ctx->h;
    /* LD H,B */
    /* 19:7475 */     ctx->h = ctx->b;
    /* JR Z,8 */
    /* 19:7476 */     if (ctx->f_z) {
        ctx->pc = 0x7480;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7478;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7478:
    /* LD A,H */
    /* 19:7478 */     ctx->a = ctx->h;
    /* NOP */
    /* 19:7479 */     /* NOP */
    /* JR Z,16 */
    /* 19:747a */     if (ctx->f_z) {
        ctx->pc = 0x748c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x747c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_747c:
    /* LD A,H */
    /* 19:747c */     ctx->a = ctx->h;
    /* LD H,B */
    /* 19:747d */     ctx->h = ctx->b;
    /* RET C */
    /* 19:747e */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x747f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_747f:
    /* LD ($407c),SP */
    /* 19:747f */     gb_write16(ctx, 0x407c, ctx->sp);
    /* RET C */
    /* 19:7482 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x7483;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    goto loc_7483; /* fallthrough */
loc_7480:
    /* LD A,H */
    /* 19:7480 */     ctx->a = ctx->h;
    /* LD B,B */
    /* 19:7481 */     ctx->b = ctx->b;
    /* RET C */
    /* 19:7482 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x7483;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7483:
    /* STOP */
    /* 19:7483 */     gb_stop(ctx);
    /* JR NZ,-24 */
    /* 19:7485 */     if (!ctx->f_z) {
        ctx->pc = 0x746f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7487;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7487:
    /* LD HL,SP+124 */
    /* 19:7487 */     gb_ld_hl_sp_n(ctx, 124);
    /* LD B,B */
    /* 19:7489 */     ctx->b = ctx->b;
    /* ADD SP,0 */
    /* 19:748a */     gb_add_sp(ctx, 0);
    ctx->pc = 0x748c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_748c:
    /* LD A,H */
    /* 19:748c */     ctx->a = ctx->h;
    /* JR NZ,-8 */
    /* 19:748d */     if (!ctx->f_z) {
        ctx->pc = 0x7487;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x748f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_748f:
    /* LD HL,SP+124 */
    /* 19:748f */     gb_ld_hl_sp_n(ctx, 124);
    /* NOP */
    /* 19:7491 */     /* NOP */
    /* LD HL,SP+0 */
    /* 19:7492 */     gb_ld_hl_sp_n(ctx, 0);
    /* LD A,H */
    /* 19:7494 */     ctx->a = ctx->h;
    /* LD H,B */
    /* 19:7495 */     ctx->h = ctx->b;
    /* LD ($7c08),SP */
    /* 19:7496 */     gb_write16(ctx, 0x7c08, ctx->sp);
    /* NOP */
    /* 19:7499 */     /* NOP */
    /* LD ($7c10),SP */
    /* 19:749a */     gb_write16(ctx, 0x7c10, ctx->sp);
    /* LD H,B */
    /* 19:749d */     ctx->h = ctx->b;
    /* JR 8 */
    /* 19:749e */     gb_tick(ctx, 12);
    ctx->pc = 0x74a8; return;
loc_74a8:
    /* LD A,H */
    /* 19:74a8 */     ctx->a = ctx->h;
    /* LD B,B */
    /* 19:74a9 */     ctx->b = ctx->b;
    /* JR Z,0 */
    /* 19:74aa */     if (ctx->f_z) {
        ctx->pc = 0x74ac;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x74ac;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_74ac:
    /* LD A,H */
    /* 19:74ac */     ctx->a = ctx->h;
    /* JR NZ,-40 */
    /* 19:74ad */     if (!ctx->f_z) {
        ctx->pc = 0x7487;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x74af;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_74af:
    /* JR 124 */
    /* 19:74af */     gb_tick(ctx, 12);
    ctx->pc = 0x752d; return;
loc_752d:
    /* LD BC,$e60c */
    /* 19:752d */     ctx->bc = 0xe60c;
    /* INC B */
    /* 19:7530 */     ctx->b = gb_inc8(ctx, ctx->b);
    ctx->pc = 0x7531;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7531:
    /* LD E,$e4 */
    /* 19:7531 */     ctx->e = 0xe4;
    /* JR Z,2 */
    /* 19:7533 */     if (ctx->f_z) {
        ctx->pc = 0x7537;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7535;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7535:
    /* LD E,$84 */
    /* 19:7535 */     ctx->e = 0x84;
    ctx->pc = 0x7537;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7537:
    /* LD A,E */
    /* 19:7537 */     ctx->a = ctx->e;
    /* LD ($db97),A */
    /* 19:7538 */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LDH A,($FF00+$e7) */
    /* 19:753b */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 19:753d */     gb_and8(ctx, 0x07);
    /* JR NZ,12 */
    /* 19:753f */     if (!ctx->f_z) {
        ctx->pc = 0x754d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7541;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7541:
    /* LD A,$33 */
    /* 19:7541 */     ctx->a = 0x33;
    /* LDH ($FF00+$f4),A */
    /* 19:7543 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* CALL $2804 */
    /* 19:7545 */     gb_push16(ctx, 0x7548);
    ctx->pc = 0x2804;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_7548:
    /* AND $03 */
    /* 19:7548 */     gb_and8(ctx, 0x03);
    /* CALL $3b03 */
    /* 19:754a */     gb_push16(ctx, 0x754d);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_754d:
    /* LDH A,($FF00+$e7) */
    /* 19:754d */     ctx->a = gb_read8(ctx, 0xffe7);
    /* LD HL,$c420 */
    /* 19:754f */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 19:7552 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 19:7553 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$f1) */
    /* 19:7554 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* RLA */
    /* 19:7556 */     gb_rla(ctx);
    /* RLA */
    /* 19:7557 */     gb_rla(ctx);
    /* RLA */
    /* 19:7558 */     gb_rla(ctx);
    /* RLA */
    /* 19:7559 */     gb_rla(ctx);
    /* AND $f0 */
    /* 19:755a */     gb_and8(ctx, 0xf0);
    /* LD E,A */
    /* 19:755c */     ctx->e = ctx->a;
    /* RLA */
    /* 19:755d */     gb_rla(ctx);
    /* AND $e0 */
    /* 19:755e */     gb_and8(ctx, 0xe0);
    /* ADD A,E */
    /* 19:7560 */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 19:7561 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:7562 */     ctx->d = ctx->b;
    /* LD HL,$741e */
    /* 19:7563 */     ctx->hl = 0x741e;
    /* ADD HL,DE */
    /* 19:7566 */     gb_add16(ctx, ctx->de);
    /* LD C,$0c */
    /* 19:7567 */     ctx->c = 0x0c;
    /* CALL $3cdd */
    /* 19:7569 */     gb_push16(ctx, 0x756c);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 156);
    if (ctx->stopped) return;
    return;
loc_756c:
    /* LD A,$0a */
    /* 19:756c */     ctx->a = 0x0a;
    /* JP $3d97 */
    /* 19:756e */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
}

/* Function at 19:7443 */
void func_19_7443(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7427: goto loc_7427;
        case 0x7443: goto loc_7443;
        case 0x7445: goto loc_7445;
        case 0x7448: goto loc_7448;
        case 0x744c: goto loc_744c;
        case 0x744f: goto loc_744f;
        case 0x7453: goto loc_7453;
        case 0x7458: goto loc_7458;
        case 0x7460: goto loc_7460;
        case 0x7467: goto loc_7467;
        case 0x746c: goto loc_746c;
        case 0x746f: goto loc_746f;
        case 0x7474: goto loc_7474;
        case 0x7478: goto loc_7478;
        case 0x747c: goto loc_747c;
        case 0x747f: goto loc_747f;
        case 0x7480: goto loc_7480;
        case 0x7483: goto loc_7483;
        case 0x7487: goto loc_7487;
        case 0x748c: goto loc_748c;
        case 0x748f: goto loc_748f;
        case 0x74a8: goto loc_74a8;
        case 0x74ac: goto loc_74ac;
        case 0x74af: goto loc_74af;
        case 0x74c1: goto loc_74c1;
        case 0x74c4: goto loc_74c4;
        case 0x74c7: goto loc_74c7;
        case 0x74cf: goto loc_74cf;
        case 0x74e7: goto loc_74e7;
        case 0x74fb: goto loc_74fb;
        case 0x74fd: goto loc_74fd;
        case 0x74ff: goto loc_74ff;
        case 0x7500: goto loc_7500;
        case 0x750f: goto loc_750f;
        case 0x7512: goto loc_7512;
        case 0x752d: goto loc_752d;
        case 0x7531: goto loc_7531;
        case 0x7535: goto loc_7535;
        case 0x7537: goto loc_7537;
        case 0x7541: goto loc_7541;
        case 0x7548: goto loc_7548;
        case 0x754d: goto loc_754d;
        case 0x756c: goto loc_756c;
        default: break;
    }

loc_7427:
    /* ADD SP,124 */
    /* 19:7427 */     gb_add_sp(ctx, 124);
    /* NOP */
    /* 19:7429 */     /* NOP */
    /* ADD SP,-16 */
    /* 19:742a */     gb_add_sp(ctx, -16);
    /* LD A,H */
    /* 19:742c */     ctx->a = ctx->h;
    /* LD H,B */
    /* 19:742d */     ctx->h = ctx->b;
    /* LD HL,SP+-8 */
    /* 19:742e */     gb_ld_hl_sp_n(ctx, -8);
    /* LD A,H */
    /* 19:7430 */     ctx->a = ctx->h;
    /* NOP */
    /* 19:7431 */     /* NOP */
    /* LD HL,SP+0 */
    /* 19:7432 */     gb_ld_hl_sp_n(ctx, 0);
    /* LD A,H */
    /* 19:7434 */     ctx->a = ctx->h;
    /* LD H,B */
    /* 19:7435 */     ctx->h = ctx->b;
    /* LD ($7c08),SP */
    /* 19:7436 */     gb_write16(ctx, 0x7c08, ctx->sp);
    /* NOP */
    /* 19:7439 */     /* NOP */
    /* LD ($7c10),SP */
    /* 19:743a */     gb_write16(ctx, 0x7c10, ctx->sp);
    /* LD H,B */
    /* 19:743d */     ctx->h = ctx->b;
    /* JR 24 */
    /* 19:743e */     gb_tick(ctx, 12);
    ctx->pc = 0x7458; return;
loc_7443:
    /* JR NZ,124 */
    /* 19:7443 */     if (!ctx->f_z) {
        ctx->pc = 0x74c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7445;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7445:
    /* LD H,B */
    /* 19:7445 */     ctx->h = ctx->b;
    /* JR Z,24 */
    /* 19:7446 */     if (ctx->f_z) {
        ctx->pc = 0x7460;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7448;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7448:
    /* LD A,H */
    /* 19:7448 */     ctx->a = ctx->h;
    /* LD B,B */
    /* 19:7449 */     ctx->b = ctx->b;
    /* JR Z,32 */
    /* 19:744a */     if (ctx->f_z) {
        ctx->pc = 0x746c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x744c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_744c:
    /* LD A,H */
    /* 19:744c */     ctx->a = ctx->h;
    /* JR NZ,-40 */
    /* 19:744d */     if (!ctx->f_z) {
        ctx->pc = 0x7427;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x744f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_744f:
    /* LD HL,SP+124 */
    /* 19:744f */     gb_ld_hl_sp_n(ctx, 124);
    /* NOP */
    /* 19:7451 */     /* NOP */
    /* RET C */
    /* 19:7452 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x7453;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7453:
    /* NOP */
    /* 19:7453 */     /* NOP */
    /* LD A,H */
    /* 19:7454 */     ctx->a = ctx->h;
    /* LD H,B */
    /* 19:7455 */     ctx->h = ctx->b;
    /* ADD SP,8 */
    /* 19:7456 */     gb_add_sp(ctx, 8);
    ctx->pc = 0x7458;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7458:
    /* LD A,H */
    /* 19:7458 */     ctx->a = ctx->h;
    /* NOP */
    /* 19:7459 */     /* NOP */
    /* ADD SP,16 */
    /* 19:745a */     gb_add_sp(ctx, 16);
    /* LD A,H */
    /* 19:745c */     ctx->a = ctx->h;
    /* LD H,B */
    /* 19:745d */     ctx->h = ctx->b;
    /* LD HL,SP+8 */
    /* 19:745e */     gb_ld_hl_sp_n(ctx, 8);
    ctx->pc = 0x7460;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7460:
    /* LD A,H */
    /* 19:7460 */     ctx->a = ctx->h;
    /* LD B,B */
    /* 19:7461 */     ctx->b = ctx->b;
    /* LD HL,SP+16 */
    /* 19:7462 */     gb_ld_hl_sp_n(ctx, 16);
    /* LD A,H */
    /* 19:7464 */     ctx->a = ctx->h;
    /* JR NZ,8 */
    /* 19:7465 */     if (!ctx->f_z) {
        ctx->pc = 0x746f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7467;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7467:
    /* LD HL,SP+124 */
    /* 19:7467 */     gb_ld_hl_sp_n(ctx, 124);
    /* LD B,B */
    /* 19:7469 */     ctx->b = ctx->b;
    /* LD ($7c00),SP */
    /* 19:746a */     gb_write16(ctx, 0x7c00, ctx->sp);
    /* JR NZ,24 */
    /* 19:746d */     if (!ctx->f_z) {
        ctx->pc = 0x7487;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x746f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    goto loc_746f; /* fallthrough */
loc_746c:
    /* LD A,H */
    /* 19:746c */     ctx->a = ctx->h;
    /* JR NZ,24 */
    /* 19:746d */     if (!ctx->f_z) {
        ctx->pc = 0x7487;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x746f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_746f:
    /* LD HL,SP+124 */
    /* 19:746f */     gb_ld_hl_sp_n(ctx, 124);
    /* NOP */
    /* 19:7471 */     /* NOP */
    /* JR 0 */
    /* 19:7472 */     gb_tick(ctx, 12);
    ctx->pc = 0x7474; return;
loc_7474:
    /* LD A,H */
    /* 19:7474 */     ctx->a = ctx->h;
    /* LD H,B */
    /* 19:7475 */     ctx->h = ctx->b;
    /* JR Z,8 */
    /* 19:7476 */     if (ctx->f_z) {
        ctx->pc = 0x7480;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7478;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7478:
    /* LD A,H */
    /* 19:7478 */     ctx->a = ctx->h;
    /* NOP */
    /* 19:7479 */     /* NOP */
    /* JR Z,16 */
    /* 19:747a */     if (ctx->f_z) {
        ctx->pc = 0x748c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x747c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_747c:
    /* LD A,H */
    /* 19:747c */     ctx->a = ctx->h;
    /* LD H,B */
    /* 19:747d */     ctx->h = ctx->b;
    /* RET C */
    /* 19:747e */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x747f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_747f:
    /* LD ($407c),SP */
    /* 19:747f */     gb_write16(ctx, 0x407c, ctx->sp);
    /* RET C */
    /* 19:7482 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x7483;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    goto loc_7483; /* fallthrough */
loc_7480:
    /* LD A,H */
    /* 19:7480 */     ctx->a = ctx->h;
    /* LD B,B */
    /* 19:7481 */     ctx->b = ctx->b;
    /* RET C */
    /* 19:7482 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x7483;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7483:
    /* STOP */
    /* 19:7483 */     gb_stop(ctx);
    /* JR NZ,-24 */
    /* 19:7485 */     if (!ctx->f_z) {
        ctx->pc = 0x746f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7487;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7487:
    /* LD HL,SP+124 */
    /* 19:7487 */     gb_ld_hl_sp_n(ctx, 124);
    /* LD B,B */
    /* 19:7489 */     ctx->b = ctx->b;
    /* ADD SP,0 */
    /* 19:748a */     gb_add_sp(ctx, 0);
    ctx->pc = 0x748c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_748c:
    /* LD A,H */
    /* 19:748c */     ctx->a = ctx->h;
    /* JR NZ,-8 */
    /* 19:748d */     if (!ctx->f_z) {
        ctx->pc = 0x7487;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x748f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_748f:
    /* LD HL,SP+124 */
    /* 19:748f */     gb_ld_hl_sp_n(ctx, 124);
    /* NOP */
    /* 19:7491 */     /* NOP */
    /* LD HL,SP+0 */
    /* 19:7492 */     gb_ld_hl_sp_n(ctx, 0);
    /* LD A,H */
    /* 19:7494 */     ctx->a = ctx->h;
    /* LD H,B */
    /* 19:7495 */     ctx->h = ctx->b;
    /* LD ($7c08),SP */
    /* 19:7496 */     gb_write16(ctx, 0x7c08, ctx->sp);
    /* NOP */
    /* 19:7499 */     /* NOP */
    /* LD ($7c10),SP */
    /* 19:749a */     gb_write16(ctx, 0x7c10, ctx->sp);
    /* LD H,B */
    /* 19:749d */     ctx->h = ctx->b;
    /* JR 8 */
    /* 19:749e */     gb_tick(ctx, 12);
    ctx->pc = 0x74a8; return;
loc_74a8:
    /* LD A,H */
    /* 19:74a8 */     ctx->a = ctx->h;
    /* LD B,B */
    /* 19:74a9 */     ctx->b = ctx->b;
    /* JR Z,0 */
    /* 19:74aa */     if (ctx->f_z) {
        ctx->pc = 0x74ac;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x74ac;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_74ac:
    /* LD A,H */
    /* 19:74ac */     ctx->a = ctx->h;
    /* JR NZ,-40 */
    /* 19:74ad */     if (!ctx->f_z) {
        ctx->pc = 0x7487;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x74af;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_74af:
    /* JR 124 */
    /* 19:74af */     gb_tick(ctx, 12);
    ctx->pc = 0x752d; return;
loc_74c1:
    /* LD B,B */
    /* 19:74c1 */     ctx->b = ctx->b;
    /* LD HL,SP+16 */
    /* 19:74c2 */     gb_ld_hl_sp_n(ctx, 16);
    ctx->pc = 0x74c4;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_74c4:
    /* LD A,H */
    /* 19:74c4 */     ctx->a = ctx->h;
    /* JR NZ,8 */
    /* 19:74c5 */     if (!ctx->f_z) {
        ctx->pc = 0x74cf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x74c7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_74c7:
    /* LD HL,SP+124 */
    /* 19:74c7 */     gb_ld_hl_sp_n(ctx, 124);
    /* LD B,B */
    /* 19:74c9 */     ctx->b = ctx->b;
    /* LD ($7c00),SP */
    /* 19:74ca */     gb_write16(ctx, 0x7c00, ctx->sp);
    /* JR NZ,24 */
    /* 19:74cd */     if (!ctx->f_z) {
        ctx->pc = 0x74e7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x74cf;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_74cf:
    /* ADD SP,124 */
    /* 19:74cf */     gb_add_sp(ctx, 124);
    /* LD B,B */
    /* 19:74d1 */     ctx->b = ctx->b;
    /* JR -16 */
    /* 19:74d2 */     gb_tick(ctx, 12);
    ctx->pc = 0x74c4; return;
loc_74e7:
    /* LD B,(HL) */
    /* 19:74e7 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* HALT */
    /* 19:74e8 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x74e9;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x74e9;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* ADD A,C */
    /* 19:74e9 */     gb_add8(ctx, ctx->c);
    /* HALT */
    /* 19:74ea */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x74eb;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x74eb;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* OR A */
    /* 19:74eb */     gb_or8(ctx, ctx->a);
    /* HALT */
    /* 19:74ec */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x74ed;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x74ed;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* POP DE */
    /* 19:74ed */     ctx->de = gb_pop16(ctx);
    /* HALT */
    /* 19:74ee */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x74ef;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x74ef;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD C,D */
    /* 19:74ef */     ctx->c = ctx->d;
    /* LD (HL),A */
    /* 19:74f0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$02 */
    /* 19:74f1 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 19:74f3 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 19:74f5 */     gb_write8(ctx, 0xc167, ctx->a);
    /* CALL $0c01 */
    /* 19:74f8 */     gb_push16(ctx, 0x74fb);
    ctx->pc = 0xc01;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    return;
loc_74fb:
    /* JR Z,18 */
    /* 19:74fb */     if (ctx->f_z) {
        ctx->pc = 0x750f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x74fd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_74fd:
    /* CP $30 */
    /* 19:74fd */     gb_cp8(ctx, 0x30);
    ctx->pc = 0x74ff;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_74ff:
    /* RET C */
    /* 19:74ff */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x7500;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7500:
    /* SUB $30 */
    /* 19:7500 */     gb_sub8(ctx, 0x30);
    /* RRA */
    /* 19:7502 */     gb_rra(ctx);
    /* RRA */
    /* 19:7503 */     gb_rra(ctx);
    /* RRA */
    /* 19:7504 */     gb_rra(ctx);
    /* AND $03 */
    /* 19:7505 */     gb_and8(ctx, 0x03);
    /* LDH ($FF00+$f1),A */
    /* 19:7507 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$73b3 */
    /* 19:7509 */     ctx->de = 0x73b3;
    /* JP $3bb7 */
    /* 19:750c */     gb_tick(ctx, 16);
    ctx->pc = 0x3bb7; return;
loc_750f:
    /* CALL $0c01 */
    /* 19:750f */     gb_push16(ctx, 0x7512);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7512:
    /* LD (HL),$a0 */
    /* 19:7512 */     gb_write8(ctx, ctx->hl, 0xa0);
    /* JP $3b09 */
    /* 19:7514 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_752d:
    /* LD BC,$e60c */
    /* 19:752d */     ctx->bc = 0xe60c;
    /* INC B */
    /* 19:7530 */     ctx->b = gb_inc8(ctx, ctx->b);
    ctx->pc = 0x7531;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7531:
    /* LD E,$e4 */
    /* 19:7531 */     ctx->e = 0xe4;
    /* JR Z,2 */
    /* 19:7533 */     if (ctx->f_z) {
        ctx->pc = 0x7537;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7535;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7535:
    /* LD E,$84 */
    /* 19:7535 */     ctx->e = 0x84;
    ctx->pc = 0x7537;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7537:
    /* LD A,E */
    /* 19:7537 */     ctx->a = ctx->e;
    /* LD ($db97),A */
    /* 19:7538 */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LDH A,($FF00+$e7) */
    /* 19:753b */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 19:753d */     gb_and8(ctx, 0x07);
    /* JR NZ,12 */
    /* 19:753f */     if (!ctx->f_z) {
        ctx->pc = 0x754d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7541;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7541:
    /* LD A,$33 */
    /* 19:7541 */     ctx->a = 0x33;
    /* LDH ($FF00+$f4),A */
    /* 19:7543 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* CALL $2804 */
    /* 19:7545 */     gb_push16(ctx, 0x7548);
    ctx->pc = 0x2804;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_7548:
    /* AND $03 */
    /* 19:7548 */     gb_and8(ctx, 0x03);
    /* CALL $3b03 */
    /* 19:754a */     gb_push16(ctx, 0x754d);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_754d:
    /* LDH A,($FF00+$e7) */
    /* 19:754d */     ctx->a = gb_read8(ctx, 0xffe7);
    /* LD HL,$c420 */
    /* 19:754f */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 19:7552 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 19:7553 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$f1) */
    /* 19:7554 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* RLA */
    /* 19:7556 */     gb_rla(ctx);
    /* RLA */
    /* 19:7557 */     gb_rla(ctx);
    /* RLA */
    /* 19:7558 */     gb_rla(ctx);
    /* RLA */
    /* 19:7559 */     gb_rla(ctx);
    /* AND $f0 */
    /* 19:755a */     gb_and8(ctx, 0xf0);
    /* LD E,A */
    /* 19:755c */     ctx->e = ctx->a;
    /* RLA */
    /* 19:755d */     gb_rla(ctx);
    /* AND $e0 */
    /* 19:755e */     gb_and8(ctx, 0xe0);
    /* ADD A,E */
    /* 19:7560 */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 19:7561 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:7562 */     ctx->d = ctx->b;
    /* LD HL,$741e */
    /* 19:7563 */     ctx->hl = 0x741e;
    /* ADD HL,DE */
    /* 19:7566 */     gb_add16(ctx, ctx->de);
    /* LD C,$0c */
    /* 19:7567 */     ctx->c = 0x0c;
    /* CALL $3cdd */
    /* 19:7569 */     gb_push16(ctx, 0x756c);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 156);
    if (ctx->stopped) return;
    return;
loc_756c:
    /* LD A,$0a */
    /* 19:756c */     ctx->a = 0x0a;
    /* JP $3d97 */
    /* 19:756e */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
}

/* Function at 19:74a3 */
void func_19_74a3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7487: goto loc_7487;
        case 0x748c: goto loc_748c;
        case 0x748f: goto loc_748f;
        case 0x74a3: goto loc_74a3;
        case 0x74a7: goto loc_74a7;
        case 0x74a8: goto loc_74a8;
        case 0x74ac: goto loc_74ac;
        case 0x74af: goto loc_74af;
        case 0x74c4: goto loc_74c4;
        case 0x74c7: goto loc_74c7;
        case 0x74cf: goto loc_74cf;
        case 0x74e7: goto loc_74e7;
        case 0x74fb: goto loc_74fb;
        case 0x74fd: goto loc_74fd;
        case 0x74ff: goto loc_74ff;
        case 0x7500: goto loc_7500;
        case 0x750f: goto loc_750f;
        case 0x7512: goto loc_7512;
        case 0x752d: goto loc_752d;
        case 0x7531: goto loc_7531;
        case 0x7535: goto loc_7535;
        case 0x7537: goto loc_7537;
        case 0x7541: goto loc_7541;
        case 0x7548: goto loc_7548;
        case 0x754d: goto loc_754d;
        case 0x756c: goto loc_756c;
        default: break;
    }

loc_7487:
    /* LD HL,SP+124 */
    /* 19:7487 */     gb_ld_hl_sp_n(ctx, 124);
    /* LD B,B */
    /* 19:7489 */     ctx->b = ctx->b;
    /* ADD SP,0 */
    /* 19:748a */     gb_add_sp(ctx, 0);
    ctx->pc = 0x748c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_748c:
    /* LD A,H */
    /* 19:748c */     ctx->a = ctx->h;
    /* JR NZ,-8 */
    /* 19:748d */     if (!ctx->f_z) {
        ctx->pc = 0x7487;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x748f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_748f:
    /* LD HL,SP+124 */
    /* 19:748f */     gb_ld_hl_sp_n(ctx, 124);
    /* NOP */
    /* 19:7491 */     /* NOP */
    /* LD HL,SP+0 */
    /* 19:7492 */     gb_ld_hl_sp_n(ctx, 0);
    /* LD A,H */
    /* 19:7494 */     ctx->a = ctx->h;
    /* LD H,B */
    /* 19:7495 */     ctx->h = ctx->b;
    /* LD ($7c08),SP */
    /* 19:7496 */     gb_write16(ctx, 0x7c08, ctx->sp);
    /* NOP */
    /* 19:7499 */     /* NOP */
    /* LD ($7c10),SP */
    /* 19:749a */     gb_write16(ctx, 0x7c10, ctx->sp);
    /* LD H,B */
    /* 19:749d */     ctx->h = ctx->b;
    /* JR 8 */
    /* 19:749e */     gb_tick(ctx, 12);
    ctx->pc = 0x74a8; return;
loc_74a3:
    /* STOP */
    /* 19:74a3 */     gb_stop(ctx);
    /* JR NZ,40 */
    /* 19:74a5 */     if (!ctx->f_z) {
        ctx->pc = 0x74cf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x74a7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_74a7:
    /* LD HL,SP+124 */
    /* 19:74a7 */     gb_ld_hl_sp_n(ctx, 124);
    /* LD B,B */
    /* 19:74a9 */     ctx->b = ctx->b;
    /* JR Z,0 */
    /* 19:74aa */     if (ctx->f_z) {
        ctx->pc = 0x74ac;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x74ac;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    goto loc_74ac; /* fallthrough */
loc_74a8:
    /* LD A,H */
    /* 19:74a8 */     ctx->a = ctx->h;
    /* LD B,B */
    /* 19:74a9 */     ctx->b = ctx->b;
    /* JR Z,0 */
    /* 19:74aa */     if (ctx->f_z) {
        ctx->pc = 0x74ac;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x74ac;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_74ac:
    /* LD A,H */
    /* 19:74ac */     ctx->a = ctx->h;
    /* JR NZ,-40 */
    /* 19:74ad */     if (!ctx->f_z) {
        ctx->pc = 0x7487;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x74af;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_74af:
    /* JR 124 */
    /* 19:74af */     gb_tick(ctx, 12);
    ctx->pc = 0x752d; return;
loc_74c4:
    /* LD A,H */
    /* 19:74c4 */     ctx->a = ctx->h;
    /* JR NZ,8 */
    /* 19:74c5 */     if (!ctx->f_z) {
        ctx->pc = 0x74cf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x74c7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_74c7:
    /* LD HL,SP+124 */
    /* 19:74c7 */     gb_ld_hl_sp_n(ctx, 124);
    /* LD B,B */
    /* 19:74c9 */     ctx->b = ctx->b;
    /* LD ($7c00),SP */
    /* 19:74ca */     gb_write16(ctx, 0x7c00, ctx->sp);
    /* JR NZ,24 */
    /* 19:74cd */     if (!ctx->f_z) {
        ctx->pc = 0x74e7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x74cf;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_74cf:
    /* ADD SP,124 */
    /* 19:74cf */     gb_add_sp(ctx, 124);
    /* LD B,B */
    /* 19:74d1 */     ctx->b = ctx->b;
    /* JR -16 */
    /* 19:74d2 */     gb_tick(ctx, 12);
    ctx->pc = 0x74c4; return;
loc_74e7:
    /* LD B,(HL) */
    /* 19:74e7 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* HALT */
    /* 19:74e8 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x74e9;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x74e9;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* ADD A,C */
    /* 19:74e9 */     gb_add8(ctx, ctx->c);
    /* HALT */
    /* 19:74ea */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x74eb;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x74eb;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* OR A */
    /* 19:74eb */     gb_or8(ctx, ctx->a);
    /* HALT */
    /* 19:74ec */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x74ed;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x74ed;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* POP DE */
    /* 19:74ed */     ctx->de = gb_pop16(ctx);
    /* HALT */
    /* 19:74ee */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x74ef;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x74ef;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD C,D */
    /* 19:74ef */     ctx->c = ctx->d;
    /* LD (HL),A */
    /* 19:74f0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$02 */
    /* 19:74f1 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 19:74f3 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 19:74f5 */     gb_write8(ctx, 0xc167, ctx->a);
    /* CALL $0c01 */
    /* 19:74f8 */     gb_push16(ctx, 0x74fb);
    ctx->pc = 0xc01;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    return;
loc_74fb:
    /* JR Z,18 */
    /* 19:74fb */     if (ctx->f_z) {
        ctx->pc = 0x750f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x74fd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_74fd:
    /* CP $30 */
    /* 19:74fd */     gb_cp8(ctx, 0x30);
    ctx->pc = 0x74ff;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_74ff:
    /* RET C */
    /* 19:74ff */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x7500;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7500:
    /* SUB $30 */
    /* 19:7500 */     gb_sub8(ctx, 0x30);
    /* RRA */
    /* 19:7502 */     gb_rra(ctx);
    /* RRA */
    /* 19:7503 */     gb_rra(ctx);
    /* RRA */
    /* 19:7504 */     gb_rra(ctx);
    /* AND $03 */
    /* 19:7505 */     gb_and8(ctx, 0x03);
    /* LDH ($FF00+$f1),A */
    /* 19:7507 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$73b3 */
    /* 19:7509 */     ctx->de = 0x73b3;
    /* JP $3bb7 */
    /* 19:750c */     gb_tick(ctx, 16);
    ctx->pc = 0x3bb7; return;
loc_750f:
    /* CALL $0c01 */
    /* 19:750f */     gb_push16(ctx, 0x7512);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7512:
    /* LD (HL),$a0 */
    /* 19:7512 */     gb_write8(ctx, ctx->hl, 0xa0);
    /* JP $3b09 */
    /* 19:7514 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_752d:
    /* LD BC,$e60c */
    /* 19:752d */     ctx->bc = 0xe60c;
    /* INC B */
    /* 19:7530 */     ctx->b = gb_inc8(ctx, ctx->b);
    ctx->pc = 0x7531;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7531:
    /* LD E,$e4 */
    /* 19:7531 */     ctx->e = 0xe4;
    /* JR Z,2 */
    /* 19:7533 */     if (ctx->f_z) {
        ctx->pc = 0x7537;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7535;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7535:
    /* LD E,$84 */
    /* 19:7535 */     ctx->e = 0x84;
    ctx->pc = 0x7537;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7537:
    /* LD A,E */
    /* 19:7537 */     ctx->a = ctx->e;
    /* LD ($db97),A */
    /* 19:7538 */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LDH A,($FF00+$e7) */
    /* 19:753b */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 19:753d */     gb_and8(ctx, 0x07);
    /* JR NZ,12 */
    /* 19:753f */     if (!ctx->f_z) {
        ctx->pc = 0x754d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7541;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7541:
    /* LD A,$33 */
    /* 19:7541 */     ctx->a = 0x33;
    /* LDH ($FF00+$f4),A */
    /* 19:7543 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* CALL $2804 */
    /* 19:7545 */     gb_push16(ctx, 0x7548);
    ctx->pc = 0x2804;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_7548:
    /* AND $03 */
    /* 19:7548 */     gb_and8(ctx, 0x03);
    /* CALL $3b03 */
    /* 19:754a */     gb_push16(ctx, 0x754d);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_754d:
    /* LDH A,($FF00+$e7) */
    /* 19:754d */     ctx->a = gb_read8(ctx, 0xffe7);
    /* LD HL,$c420 */
    /* 19:754f */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 19:7552 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 19:7553 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$f1) */
    /* 19:7554 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* RLA */
    /* 19:7556 */     gb_rla(ctx);
    /* RLA */
    /* 19:7557 */     gb_rla(ctx);
    /* RLA */
    /* 19:7558 */     gb_rla(ctx);
    /* RLA */
    /* 19:7559 */     gb_rla(ctx);
    /* AND $f0 */
    /* 19:755a */     gb_and8(ctx, 0xf0);
    /* LD E,A */
    /* 19:755c */     ctx->e = ctx->a;
    /* RLA */
    /* 19:755d */     gb_rla(ctx);
    /* AND $e0 */
    /* 19:755e */     gb_and8(ctx, 0xe0);
    /* ADD A,E */
    /* 19:7560 */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 19:7561 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:7562 */     ctx->d = ctx->b;
    /* LD HL,$741e */
    /* 19:7563 */     ctx->hl = 0x741e;
    /* ADD HL,DE */
    /* 19:7566 */     gb_add16(ctx, ctx->de);
    /* LD C,$0c */
    /* 19:7567 */     ctx->c = 0x0c;
    /* CALL $3cdd */
    /* 19:7569 */     gb_push16(ctx, 0x756c);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 156);
    if (ctx->stopped) return;
    return;
loc_756c:
    /* LD A,$0a */
    /* 19:756c */     ctx->a = 0x0a;
    /* JP $3d97 */
    /* 19:756e */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
}

/* Function at 19:74b2 */
void func_19_74b2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x74b2: goto loc_74b2;
        case 0x74b3: goto loc_74b3;
        case 0x74b5: goto loc_74b5;
        case 0x74b7: goto loc_74b7;
        case 0x74bf: goto loc_74bf;
        case 0x74c4: goto loc_74c4;
        case 0x74c7: goto loc_74c7;
        case 0x74cf: goto loc_74cf;
        case 0x74e7: goto loc_74e7;
        case 0x74fb: goto loc_74fb;
        case 0x74fd: goto loc_74fd;
        case 0x74ff: goto loc_74ff;
        case 0x7500: goto loc_7500;
        case 0x750f: goto loc_750f;
        case 0x7512: goto loc_7512;
        case 0x7531: goto loc_7531;
        case 0x7535: goto loc_7535;
        case 0x7537: goto loc_7537;
        case 0x7541: goto loc_7541;
        case 0x7548: goto loc_7548;
        case 0x754d: goto loc_754d;
        case 0x756c: goto loc_756c;
        default: break;
    }

loc_74b2:
    /* RET C */
    /* 19:74b2 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x74b3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_74b3:
    /* JR NZ,124 */
    /* 19:74b3 */     if (!ctx->f_z) {
        ctx->pc = 0x7531;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x74b5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_74b5:
    /* LD H,B */
    /* 19:74b5 */     ctx->h = ctx->b;
    /* ADD SP,24 */
    /* 19:74b6 */     gb_add_sp(ctx, 24);
    /* LD A,H */
    /* 19:74b8 */     ctx->a = ctx->h;
    /* LD B,B */
    /* 19:74b9 */     ctx->b = ctx->b;
    /* ADD SP,32 */
    /* 19:74ba */     gb_add_sp(ctx, 32);
    /* LD A,H */
    /* 19:74bc */     ctx->a = ctx->h;
    /* JR NZ,-8 */
    /* 19:74bd */     if (!ctx->f_z) {
        ctx->pc = 0x74b7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x74bf;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    goto loc_74bf; /* fallthrough */
loc_74b7:
    /* JR 124 */
    /* 19:74b7 */     gb_tick(ctx, 12);
    ctx->pc = 0x7535; return;
loc_74bf:
    /* LD ($407c),SP */
    /* 19:74bf */     gb_write16(ctx, 0x407c, ctx->sp);
    /* LD HL,SP+16 */
    /* 19:74c2 */     gb_ld_hl_sp_n(ctx, 16);
    ctx->pc = 0x74c4;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_74c4:
    /* LD A,H */
    /* 19:74c4 */     ctx->a = ctx->h;
    /* JR NZ,8 */
    /* 19:74c5 */     if (!ctx->f_z) {
        ctx->pc = 0x74cf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x74c7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_74c7:
    /* LD HL,SP+124 */
    /* 19:74c7 */     gb_ld_hl_sp_n(ctx, 124);
    /* LD B,B */
    /* 19:74c9 */     ctx->b = ctx->b;
    /* LD ($7c00),SP */
    /* 19:74ca */     gb_write16(ctx, 0x7c00, ctx->sp);
    /* JR NZ,24 */
    /* 19:74cd */     if (!ctx->f_z) {
        ctx->pc = 0x74e7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x74cf;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_74cf:
    /* ADD SP,124 */
    /* 19:74cf */     gb_add_sp(ctx, 124);
    /* LD B,B */
    /* 19:74d1 */     ctx->b = ctx->b;
    /* JR -16 */
    /* 19:74d2 */     gb_tick(ctx, 12);
    ctx->pc = 0x74c4; return;
loc_74e7:
    /* LD B,(HL) */
    /* 19:74e7 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* HALT */
    /* 19:74e8 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x74e9;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x74e9;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* ADD A,C */
    /* 19:74e9 */     gb_add8(ctx, ctx->c);
    /* HALT */
    /* 19:74ea */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x74eb;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x74eb;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* OR A */
    /* 19:74eb */     gb_or8(ctx, ctx->a);
    /* HALT */
    /* 19:74ec */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x74ed;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x74ed;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* POP DE */
    /* 19:74ed */     ctx->de = gb_pop16(ctx);
    /* HALT */
    /* 19:74ee */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x74ef;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x74ef;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD C,D */
    /* 19:74ef */     ctx->c = ctx->d;
    /* LD (HL),A */
    /* 19:74f0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$02 */
    /* 19:74f1 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 19:74f3 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 19:74f5 */     gb_write8(ctx, 0xc167, ctx->a);
    /* CALL $0c01 */
    /* 19:74f8 */     gb_push16(ctx, 0x74fb);
    ctx->pc = 0xc01;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    return;
loc_74fb:
    /* JR Z,18 */
    /* 19:74fb */     if (ctx->f_z) {
        ctx->pc = 0x750f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x74fd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_74fd:
    /* CP $30 */
    /* 19:74fd */     gb_cp8(ctx, 0x30);
    ctx->pc = 0x74ff;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_74ff:
    /* RET C */
    /* 19:74ff */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x7500;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7500:
    /* SUB $30 */
    /* 19:7500 */     gb_sub8(ctx, 0x30);
    /* RRA */
    /* 19:7502 */     gb_rra(ctx);
    /* RRA */
    /* 19:7503 */     gb_rra(ctx);
    /* RRA */
    /* 19:7504 */     gb_rra(ctx);
    /* AND $03 */
    /* 19:7505 */     gb_and8(ctx, 0x03);
    /* LDH ($FF00+$f1),A */
    /* 19:7507 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$73b3 */
    /* 19:7509 */     ctx->de = 0x73b3;
    /* JP $3bb7 */
    /* 19:750c */     gb_tick(ctx, 16);
    ctx->pc = 0x3bb7; return;
loc_750f:
    /* CALL $0c01 */
    /* 19:750f */     gb_push16(ctx, 0x7512);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7512:
    /* LD (HL),$a0 */
    /* 19:7512 */     gb_write8(ctx, ctx->hl, 0xa0);
    /* JP $3b09 */
    /* 19:7514 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_7531:
    /* LD E,$e4 */
    /* 19:7531 */     ctx->e = 0xe4;
    /* JR Z,2 */
    /* 19:7533 */     if (ctx->f_z) {
        ctx->pc = 0x7537;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7535;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7535:
    /* LD E,$84 */
    /* 19:7535 */     ctx->e = 0x84;
    ctx->pc = 0x7537;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7537:
    /* LD A,E */
    /* 19:7537 */     ctx->a = ctx->e;
    /* LD ($db97),A */
    /* 19:7538 */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LDH A,($FF00+$e7) */
    /* 19:753b */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 19:753d */     gb_and8(ctx, 0x07);
    /* JR NZ,12 */
    /* 19:753f */     if (!ctx->f_z) {
        ctx->pc = 0x754d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7541;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7541:
    /* LD A,$33 */
    /* 19:7541 */     ctx->a = 0x33;
    /* LDH ($FF00+$f4),A */
    /* 19:7543 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* CALL $2804 */
    /* 19:7545 */     gb_push16(ctx, 0x7548);
    ctx->pc = 0x2804;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_7548:
    /* AND $03 */
    /* 19:7548 */     gb_and8(ctx, 0x03);
    /* CALL $3b03 */
    /* 19:754a */     gb_push16(ctx, 0x754d);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_754d:
    /* LDH A,($FF00+$e7) */
    /* 19:754d */     ctx->a = gb_read8(ctx, 0xffe7);
    /* LD HL,$c420 */
    /* 19:754f */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 19:7552 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 19:7553 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$f1) */
    /* 19:7554 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* RLA */
    /* 19:7556 */     gb_rla(ctx);
    /* RLA */
    /* 19:7557 */     gb_rla(ctx);
    /* RLA */
    /* 19:7558 */     gb_rla(ctx);
    /* RLA */
    /* 19:7559 */     gb_rla(ctx);
    /* AND $f0 */
    /* 19:755a */     gb_and8(ctx, 0xf0);
    /* LD E,A */
    /* 19:755c */     ctx->e = ctx->a;
    /* RLA */
    /* 19:755d */     gb_rla(ctx);
    /* AND $e0 */
    /* 19:755e */     gb_and8(ctx, 0xe0);
    /* ADD A,E */
    /* 19:7560 */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 19:7561 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:7562 */     ctx->d = ctx->b;
    /* LD HL,$741e */
    /* 19:7563 */     ctx->hl = 0x741e;
    /* ADD HL,DE */
    /* 19:7566 */     gb_add16(ctx, ctx->de);
    /* LD C,$0c */
    /* 19:7567 */     ctx->c = 0x0c;
    /* CALL $3cdd */
    /* 19:7569 */     gb_push16(ctx, 0x756c);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 156);
    if (ctx->stopped) return;
    return;
loc_756c:
    /* LD A,$0a */
    /* 19:756c */     ctx->a = 0x0a;
    /* JP $3d97 */
    /* 19:756e */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
}

/* Function at 19:74d4 */
void func_19_74d4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x74c4: goto loc_74c4;
        case 0x74c7: goto loc_74c7;
        case 0x74cc: goto loc_74cc;
        case 0x74cf: goto loc_74cf;
        case 0x74d4: goto loc_74d4;
        case 0x74d7: goto loc_74d7;
        case 0x74dc: goto loc_74dc;
        case 0x74de: goto loc_74de;
        case 0x74e1: goto loc_74e1;
        case 0x74e7: goto loc_74e7;
        case 0x74fb: goto loc_74fb;
        case 0x74fd: goto loc_74fd;
        case 0x74ff: goto loc_74ff;
        case 0x7500: goto loc_7500;
        case 0x750f: goto loc_750f;
        case 0x7512: goto loc_7512;
        default: break;
    }

loc_74c4:
    /* LD A,H */
    /* 19:74c4 */     ctx->a = ctx->h;
    /* JR NZ,8 */
    /* 19:74c5 */     if (!ctx->f_z) {
        ctx->pc = 0x74cf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x74c7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_74c7:
    /* LD HL,SP+124 */
    /* 19:74c7 */     gb_ld_hl_sp_n(ctx, 124);
    /* LD B,B */
    /* 19:74c9 */     ctx->b = ctx->b;
    /* LD ($7c00),SP */
    /* 19:74ca */     gb_write16(ctx, 0x7c00, ctx->sp);
    /* JR NZ,24 */
    /* 19:74cd */     if (!ctx->f_z) {
        ctx->pc = 0x74e7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x74cf;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    goto loc_74cf; /* fallthrough */
loc_74cc:
    /* LD A,H */
    /* 19:74cc */     ctx->a = ctx->h;
    /* JR NZ,24 */
    /* 19:74cd */     if (!ctx->f_z) {
        ctx->pc = 0x74e7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x74cf;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_74cf:
    /* ADD SP,124 */
    /* 19:74cf */     gb_add_sp(ctx, 124);
    /* LD B,B */
    /* 19:74d1 */     ctx->b = ctx->b;
    /* JR -16 */
    /* 19:74d2 */     gb_tick(ctx, 12);
    ctx->pc = 0x74c4; return;
loc_74d4:
    /* LD A,H */
    /* 19:74d4 */     ctx->a = ctx->h;
    /* JR NZ,40 */
    /* 19:74d5 */     if (!ctx->f_z) {
        ctx->pc = 0x74ff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x74d7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_74d7:
    /* ADD SP,124 */
    /* 19:74d7 */     gb_add_sp(ctx, 124);
    /* NOP */
    /* 19:74d9 */     /* NOP */
    /* JR Z,-16 */
    /* 19:74da */     if (ctx->f_z) {
        ctx->pc = 0x74cc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x74dc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_74dc:
    /* LD A,H */
    /* 19:74dc */     ctx->a = ctx->h;
    /* LD H,B */
    /* 19:74dd */     ctx->h = ctx->b;
    ctx->pc = 0x74de;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_74de:
    /* LDH A,($FF00+$f0) */
    /* 19:74de */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 19:74e0 */     gb_push16(ctx, 0x74e1);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_74e1:
    /* POP AF */
    /* 19:74e1 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),H */
    /* 19:74e2 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* RLA */
    /* 19:74e3 */     gb_rla(ctx);
    /* LD (HL),L */
    /* 19:74e4 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* LD (HL),L */
    /* 19:74e5 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* LD (HL),L */
    /* 19:74e6 */     gb_write8(ctx, ctx->hl, ctx->l);
    ctx->pc = 0x74e7;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_74e7:
    /* LD B,(HL) */
    /* 19:74e7 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* HALT */
    /* 19:74e8 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x74e9;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x74e9;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* ADD A,C */
    /* 19:74e9 */     gb_add8(ctx, ctx->c);
    /* HALT */
    /* 19:74ea */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x74eb;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x74eb;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* OR A */
    /* 19:74eb */     gb_or8(ctx, ctx->a);
    /* HALT */
    /* 19:74ec */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x74ed;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x74ed;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* POP DE */
    /* 19:74ed */     ctx->de = gb_pop16(ctx);
    /* HALT */
    /* 19:74ee */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x74ef;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x74ef;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD C,D */
    /* 19:74ef */     ctx->c = ctx->d;
    /* LD (HL),A */
    /* 19:74f0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$02 */
    /* 19:74f1 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 19:74f3 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 19:74f5 */     gb_write8(ctx, 0xc167, ctx->a);
    /* CALL $0c01 */
    /* 19:74f8 */     gb_push16(ctx, 0x74fb);
    ctx->pc = 0xc01;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    return;
loc_74fb:
    /* JR Z,18 */
    /* 19:74fb */     if (ctx->f_z) {
        ctx->pc = 0x750f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x74fd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_74fd:
    /* CP $30 */
    /* 19:74fd */     gb_cp8(ctx, 0x30);
    ctx->pc = 0x74ff;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_74ff:
    /* RET C */
    /* 19:74ff */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x7500;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7500:
    /* SUB $30 */
    /* 19:7500 */     gb_sub8(ctx, 0x30);
    /* RRA */
    /* 19:7502 */     gb_rra(ctx);
    /* RRA */
    /* 19:7503 */     gb_rra(ctx);
    /* RRA */
    /* 19:7504 */     gb_rra(ctx);
    /* AND $03 */
    /* 19:7505 */     gb_and8(ctx, 0x03);
    /* LDH ($FF00+$f1),A */
    /* 19:7507 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$73b3 */
    /* 19:7509 */     ctx->de = 0x73b3;
    /* JP $3bb7 */
    /* 19:750c */     gb_tick(ctx, 16);
    ctx->pc = 0x3bb7; return;
loc_750f:
    /* CALL $0c01 */
    /* 19:750f */     gb_push16(ctx, 0x7512);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7512:
    /* LD (HL),$a0 */
    /* 19:7512 */     gb_write8(ctx, ctx->hl, 0xa0);
    /* JP $3b09 */
    /* 19:7514 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 19:7515 */
void func_19_7515(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7515: goto loc_7515;
        case 0x7521: goto loc_7521;
        case 0x7523: goto loc_7523;
        case 0x752c: goto loc_752c;
        case 0x752f: goto loc_752f;
        case 0x7531: goto loc_7531;
        case 0x7535: goto loc_7535;
        case 0x7537: goto loc_7537;
        case 0x7541: goto loc_7541;
        case 0x7548: goto loc_7548;
        case 0x754d: goto loc_754d;
        case 0x756c: goto loc_756c;
        default: break;
    }

loc_7515:
    /* ADD HL,BC */
    /* 19:7515 */     gb_add16(ctx, ctx->bc);
    /* DEC SP */
    /* 19:7516 */     ctx->sp--;
    /* LD A,$02 */
    /* 19:7517 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 19:7519 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 19:751b */     gb_write8(ctx, 0xc167, ctx->a);
    /* CALL $0c01 */
    /* 19:751e */     gb_push16(ctx, 0x7521);
    ctx->pc = 0xc01;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_7521:
    /* JR NZ,9 */
    /* 19:7521 */     if (!ctx->f_z) {
        ctx->pc = 0x752c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7523;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7523:
    /* LD (HL),$ff */
    /* 19:7523 */     gb_write8(ctx, ctx->hl, 0xff);
    /* LD A,$1e */
    /* 19:7525 */     ctx->a = 0x1e;
    /* LDH ($FF00+$f3),A */
    /* 19:7527 */     gb_write8(ctx, 0xfff3, ctx->a);
    /* CALL $3b09 */
    /* 19:7529 */     gb_push16(ctx, 0x752c);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_752c:
    /* CALL $0c01 */
    /* 19:752c */     gb_push16(ctx, 0x752f);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_752f:
    /* AND $04 */
    /* 19:752f */     gb_and8(ctx, 0x04);
    ctx->pc = 0x7531;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7531:
    /* LD E,$e4 */
    /* 19:7531 */     ctx->e = 0xe4;
    /* JR Z,2 */
    /* 19:7533 */     if (ctx->f_z) {
        ctx->pc = 0x7537;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7535;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7535:
    /* LD E,$84 */
    /* 19:7535 */     ctx->e = 0x84;
    ctx->pc = 0x7537;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7537:
    /* LD A,E */
    /* 19:7537 */     ctx->a = ctx->e;
    /* LD ($db97),A */
    /* 19:7538 */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LDH A,($FF00+$e7) */
    /* 19:753b */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 19:753d */     gb_and8(ctx, 0x07);
    /* JR NZ,12 */
    /* 19:753f */     if (!ctx->f_z) {
        ctx->pc = 0x754d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7541;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7541:
    /* LD A,$33 */
    /* 19:7541 */     ctx->a = 0x33;
    /* LDH ($FF00+$f4),A */
    /* 19:7543 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* CALL $2804 */
    /* 19:7545 */     gb_push16(ctx, 0x7548);
    ctx->pc = 0x2804;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_7548:
    /* AND $03 */
    /* 19:7548 */     gb_and8(ctx, 0x03);
    /* CALL $3b03 */
    /* 19:754a */     gb_push16(ctx, 0x754d);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_754d:
    /* LDH A,($FF00+$e7) */
    /* 19:754d */     ctx->a = gb_read8(ctx, 0xffe7);
    /* LD HL,$c420 */
    /* 19:754f */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 19:7552 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 19:7553 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$f1) */
    /* 19:7554 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* RLA */
    /* 19:7556 */     gb_rla(ctx);
    /* RLA */
    /* 19:7557 */     gb_rla(ctx);
    /* RLA */
    /* 19:7558 */     gb_rla(ctx);
    /* RLA */
    /* 19:7559 */     gb_rla(ctx);
    /* AND $f0 */
    /* 19:755a */     gb_and8(ctx, 0xf0);
    /* LD E,A */
    /* 19:755c */     ctx->e = ctx->a;
    /* RLA */
    /* 19:755d */     gb_rla(ctx);
    /* AND $e0 */
    /* 19:755e */     gb_and8(ctx, 0xe0);
    /* ADD A,E */
    /* 19:7560 */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 19:7561 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:7562 */     ctx->d = ctx->b;
    /* LD HL,$741e */
    /* 19:7563 */     ctx->hl = 0x741e;
    /* ADD HL,DE */
    /* 19:7566 */     gb_add16(ctx, ctx->de);
    /* LD C,$0c */
    /* 19:7567 */     ctx->c = 0x0c;
    /* CALL $3cdd */
    /* 19:7569 */     gb_push16(ctx, 0x756c);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 156);
    if (ctx->stopped) return;
    return;
loc_756c:
    /* LD A,$0a */
    /* 19:756c */     ctx->a = 0x0a;
    /* JP $3d97 */
    /* 19:756e */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
}

/* Function at 19:7571 */
void func_19_7571(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7571: goto loc_7571;
        case 0x7576: goto loc_7576;
        case 0x757f: goto loc_757f;
        case 0x7582: goto loc_7582;
        case 0x7584: goto loc_7584;
        case 0x7587: goto loc_7587;
        case 0x758c: goto loc_758c;
        case 0x7590: goto loc_7590;
        case 0x7598: goto loc_7598;
        case 0x759d: goto loc_759d;
        case 0x75b4: goto loc_75b4;
        case 0x75b7: goto loc_75b7;
        case 0x75bf: goto loc_75bf;
        case 0x75c7: goto loc_75c7;
        case 0x75cb: goto loc_75cb;
        case 0x75d3: goto loc_75d3;
        case 0x75d7: goto loc_75d7;
        case 0x75df: goto loc_75df;
        case 0x75e7: goto loc_75e7;
        case 0x75eb: goto loc_75eb;
        case 0x75f3: goto loc_75f3;
        case 0x75f7: goto loc_75f7;
        case 0x75ff: goto loc_75ff;
        case 0x7607: goto loc_7607;
        case 0x760b: goto loc_760b;
        case 0x760e: goto loc_760e;
        case 0x7613: goto loc_7613;
        case 0x7617: goto loc_7617;
        case 0x761f: goto loc_761f;
        case 0x7623: goto loc_7623;
        case 0x7627: goto loc_7627;
        case 0x762b: goto loc_762b;
        case 0x7633: goto loc_7633;
        case 0x7637: goto loc_7637;
        case 0x763f: goto loc_763f;
        case 0x765b: goto loc_765b;
        case 0x765d: goto loc_765d;
        case 0x7660: goto loc_7660;
        case 0x7668: goto loc_7668;
        case 0x766a: goto loc_766a;
        case 0x767c: goto loc_767c;
        default: break;
    }

loc_7571:
    /* LD A,D */
    /* 19:7571 */     ctx->a = ctx->d;
    /* NOP */
    /* 19:7572 */     /* NOP */
    /* LD A,D */
    /* 19:7573 */     ctx->a = ctx->d;
    /* JR NZ,62 */
    /* 19:7574 */     if (!ctx->f_z) {
        ctx->pc = 0x75b4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7576;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7576:
    /* LD (BC),A */
    /* 19:7576 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LDH ($FF00+$a1),A */
    /* 19:7577 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 19:7579 */     gb_write8(ctx, 0xc167, ctx->a);
    /* CALL $752c */
    /* 19:757c */     gb_push16(ctx, 0x757f);
    ctx->pc = 0x752c;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_757f:
    /* CALL $0c01 */
    /* 19:757f */     gb_push16(ctx, 0x7582);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7582:
    /* JR NZ,8 */
    /* 19:7582 */     if (!ctx->f_z) {
        ctx->pc = 0x758c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7584;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7584:
    /* CALL $0bf7 */
    /* 19:7584 */     gb_push16(ctx, 0x7587);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7587:
    /* LD (HL),$28 */
    /* 19:7587 */     gb_write8(ctx, ctx->hl, 0x28);
    /* JP $3b09 */
    /* 19:7589 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_758c:
    /* CP $50 */
    /* 19:758c */     gb_cp8(ctx, 0x50);
    /* JR NC,13 */
    /* 19:758e */     if (!ctx->f_c) {
        ctx->pc = 0x759d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7590;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7590:
    /* LD HL,$7626 */
    /* 19:7590 */     ctx->hl = 0x7626;
    /* LD C,$08 */
    /* 19:7593 */     ctx->c = 0x08;
    /* CALL $3cdd */
    /* 19:7595 */     gb_push16(ctx, 0x7598);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_7598:
    /* LD A,$06 */
    /* 19:7598 */     ctx->a = 0x06;
    /* JP $3d97 */
    /* 19:759a */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
loc_759d:
    /* XOR A */
    /* 19:759d */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$f1),A */
    /* 19:759e */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$7571 */
    /* 19:75a0 */     ctx->de = 0x7571;
    /* JP $3bb7 */
    /* 19:75a3 */     gb_tick(ctx, 16);
    ctx->pc = 0x3bb7; return;
loc_75b4:
    /* LD L,(HL) */
    /* 19:75b4 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* JR NZ,8 */
    /* 19:75b5 */     if (!ctx->f_z) {
        ctx->pc = 0x75bf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75b7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_75b7:
    /* NOP */
    /* 19:75b7 */     /* NOP */
    /* LD (HL),B */
    /* 19:75b8 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* NOP */
    /* 19:75b9 */     /* NOP */
    /* LD ($7008),SP */
    /* 19:75ba */     gb_write16(ctx, 0x7008, ctx->sp);
    /* JR NZ,8 */
    /* 19:75bd */     if (!ctx->f_z) {
        ctx->pc = 0x75c7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75bf;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_75bf:
    /* NOP */
    /* 19:75bf */     /* NOP */
    /* LD (HL),B */
    /* 19:75c0 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* NOP */
    /* 19:75c1 */     /* NOP */
    /* LD ($7008),SP */
    /* 19:75c2 */     gb_write16(ctx, 0x7008, ctx->sp);
    /* JR NZ,-8 */
    /* 19:75c5 */     if (!ctx->f_z) {
        ctx->pc = 0x75bf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75c7;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_75c7:
    /* LD HL,SP+104 */
    /* 19:75c7 */     gb_ld_hl_sp_n(ctx, 104);
    /* NOP */
    /* 19:75c9 */     /* NOP */
    /* LD HL,SP+0 */
    /* 19:75ca */     gb_ld_hl_sp_n(ctx, 0);
    /* LD L,D */
    /* 19:75cc */     ctx->l = ctx->d;
    /* NOP */
    /* 19:75cd */     /* NOP */
    /* LD HL,SP+8 */
    /* 19:75ce */     gb_ld_hl_sp_n(ctx, 8);
    /* LD L,D */
    /* 19:75d0 */     ctx->l = ctx->d;
    /* JR NZ,-8 */
    /* 19:75d1 */     if (!ctx->f_z) {
        ctx->pc = 0x75cb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75d3;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    goto loc_75d3; /* fallthrough */
loc_75cb:
    /* NOP */
    /* 19:75cb */     /* NOP */
    /* LD L,D */
    /* 19:75cc */     ctx->l = ctx->d;
    /* NOP */
    /* 19:75cd */     /* NOP */
    /* LD HL,SP+8 */
    /* 19:75ce */     gb_ld_hl_sp_n(ctx, 8);
    /* LD L,D */
    /* 19:75d0 */     ctx->l = ctx->d;
    /* JR NZ,-8 */
    /* 19:75d1 */     if (!ctx->f_z) {
        ctx->pc = 0x75cb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75d3;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_75d3:
    /* STOP */
    /* 19:75d3 */     gb_stop(ctx);
    /* JR NZ,8 */
    /* 19:75d5 */     if (!ctx->f_z) {
        ctx->pc = 0x75df;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75d7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75d7:
    /* NOP */
    /* 19:75d7 */     /* NOP */
    /* LD L,H */
    /* 19:75d8 */     ctx->l = ctx->h;
    /* NOP */
    /* 19:75d9 */     /* NOP */
    /* LD ($6c08),SP */
    /* 19:75da */     gb_write16(ctx, 0x6c08, ctx->sp);
    /* JR NZ,8 */
    /* 19:75dd */     if (!ctx->f_z) {
        ctx->pc = 0x75e7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75df;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_75df:
    /* NOP */
    /* 19:75df */     /* NOP */
    /* LD L,H */
    /* 19:75e0 */     ctx->l = ctx->h;
    /* NOP */
    /* 19:75e1 */     /* NOP */
    /* LD ($6c08),SP */
    /* 19:75e2 */     gb_write16(ctx, 0x6c08, ctx->sp);
    /* JR NZ,-8 */
    /* 19:75e5 */     if (!ctx->f_z) {
        ctx->pc = 0x75df;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75e7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_75e7:
    /* LD HL,SP+98 */
    /* 19:75e7 */     gb_ld_hl_sp_n(ctx, 98);
    /* NOP */
    /* 19:75e9 */     /* NOP */
    /* LD HL,SP+0 */
    /* 19:75ea */     gb_ld_hl_sp_n(ctx, 0);
    /* LD H,H */
    /* 19:75ec */     ctx->h = ctx->h;
    /* NOP */
    /* 19:75ed */     /* NOP */
    /* LD HL,SP+8 */
    /* 19:75ee */     gb_ld_hl_sp_n(ctx, 8);
    /* LD H,H */
    /* 19:75f0 */     ctx->h = ctx->h;
    /* JR NZ,-8 */
    /* 19:75f1 */     if (!ctx->f_z) {
        ctx->pc = 0x75eb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75f3;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    goto loc_75f3; /* fallthrough */
loc_75eb:
    /* NOP */
    /* 19:75eb */     /* NOP */
    /* LD H,H */
    /* 19:75ec */     ctx->h = ctx->h;
    /* NOP */
    /* 19:75ed */     /* NOP */
    /* LD HL,SP+8 */
    /* 19:75ee */     gb_ld_hl_sp_n(ctx, 8);
    /* LD H,H */
    /* 19:75f0 */     ctx->h = ctx->h;
    /* JR NZ,-8 */
    /* 19:75f1 */     if (!ctx->f_z) {
        ctx->pc = 0x75eb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75f3;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_75f3:
    /* STOP */
    /* 19:75f3 */     gb_stop(ctx);
    /* JR NZ,8 */
    /* 19:75f5 */     if (!ctx->f_z) {
        ctx->pc = 0x75ff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75f7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75f7:
    /* NOP */
    /* 19:75f7 */     /* NOP */
    /* LD H,(HL) */
    /* 19:75f8 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 19:75f9 */     /* NOP */
    /* LD ($6608),SP */
    /* 19:75fa */     gb_write16(ctx, 0x6608, ctx->sp);
    /* JR NZ,8 */
    /* 19:75fd */     if (!ctx->f_z) {
        ctx->pc = 0x7607;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75ff;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_75ff:
    /* NOP */
    /* 19:75ff */     /* NOP */
    /* LD H,(HL) */
    /* 19:7600 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 19:7601 */     /* NOP */
    /* LD ($6608),SP */
    /* 19:7602 */     gb_write16(ctx, 0x6608, ctx->sp);
    /* JR NZ,-8 */
    /* 19:7605 */     if (!ctx->f_z) {
        ctx->pc = 0x75ff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7607;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7607:
    /* LD HL,SP+90 */
    /* 19:7607 */     gb_ld_hl_sp_n(ctx, 90);
    /* NOP */
    /* 19:7609 */     /* NOP */
    /* LD HL,SP+0 */
    /* 19:760a */     gb_ld_hl_sp_n(ctx, 0);
    /* LD E,H */
    /* 19:760c */     ctx->e = ctx->h;
    /* NOP */
    /* 19:760d */     /* NOP */
    ctx->pc = 0x760e;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    goto loc_760e; /* fallthrough */
loc_760b:
    /* NOP */
    /* 19:760b */     /* NOP */
    /* LD E,H */
    /* 19:760c */     ctx->e = ctx->h;
    /* NOP */
    /* 19:760d */     /* NOP */
    ctx->pc = 0x760e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_760e:
    /* LD HL,SP+8 */
    /* 19:760e */     gb_ld_hl_sp_n(ctx, 8);
    /* LD E,H */
    /* 19:7610 */     ctx->e = ctx->h;
    /* JR NZ,-8 */
    /* 19:7611 */     if (!ctx->f_z) {
        ctx->pc = 0x760b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7613;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7613:
    /* STOP */
    /* 19:7613 */     gb_stop(ctx);
    /* JR NZ,8 */
    /* 19:7615 */     if (!ctx->f_z) {
        ctx->pc = 0x761f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7617;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7617:
    /* LD HL,SP+94 */
    /* 19:7617 */     gb_ld_hl_sp_n(ctx, 94);
    /* NOP */
    /* 19:7619 */     /* NOP */
    /* LD ($6000),SP */
    /* 19:761a */     gb_write16(ctx, 0x6000, ctx->sp);
    /* NOP */
    /* 19:761d */     /* NOP */
    /* LD ($6008),SP */
    /* 19:761e */     gb_write16(ctx, 0x6008, ctx->sp);
    /* JR NZ,8 */
    /* 19:7621 */     if (!ctx->f_z) {
        ctx->pc = 0x762b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7623;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    goto loc_7623; /* fallthrough */
loc_761f:
    /* LD ($2060),SP */
    /* 19:761f */     gb_write16(ctx, 0x2060, ctx->sp);
    /* LD ($5e10),SP */
    /* 19:7622 */     gb_write16(ctx, 0x5e10, ctx->sp);
    /* JR NZ,-8 */
    /* 19:7625 */     if (!ctx->f_z) {
        ctx->pc = 0x761f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7627;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    goto loc_7627; /* fallthrough */
loc_7623:
    /* STOP */
    /* 19:7623 */     gb_stop(ctx);
    /* JR NZ,-8 */
    /* 19:7625 */     if (!ctx->f_z) {
        ctx->pc = 0x761f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7627;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7627:
    /* LD HL,SP+86 */
    /* 19:7627 */     gb_ld_hl_sp_n(ctx, 86);
    /* NOP */
    /* 19:7629 */     /* NOP */
    /* LD HL,SP+0 */
    /* 19:762a */     gb_ld_hl_sp_n(ctx, 0);
    /* LD E,B */
    /* 19:762c */     ctx->e = ctx->b;
    /* NOP */
    /* 19:762d */     /* NOP */
    /* LD HL,SP+8 */
    /* 19:762e */     gb_ld_hl_sp_n(ctx, 8);
    /* LD E,B */
    /* 19:7630 */     ctx->e = ctx->b;
    /* JR NZ,-8 */
    /* 19:7631 */     if (!ctx->f_z) {
        ctx->pc = 0x762b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7633;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    goto loc_7633; /* fallthrough */
loc_762b:
    /* NOP */
    /* 19:762b */     /* NOP */
    /* LD E,B */
    /* 19:762c */     ctx->e = ctx->b;
    /* NOP */
    /* 19:762d */     /* NOP */
    /* LD HL,SP+8 */
    /* 19:762e */     gb_ld_hl_sp_n(ctx, 8);
    /* LD E,B */
    /* 19:7630 */     ctx->e = ctx->b;
    /* JR NZ,-8 */
    /* 19:7631 */     if (!ctx->f_z) {
        ctx->pc = 0x762b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7633;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7633:
    /* STOP */
    /* 19:7633 */     gb_stop(ctx);
    /* JR NZ,8 */
    /* 19:7635 */     if (!ctx->f_z) {
        ctx->pc = 0x763f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7637;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7637:
    /* LD HL,SP+86 */
    /* 19:7637 */     gb_ld_hl_sp_n(ctx, 86);
    /* LD B,B */
    /* 19:7639 */     ctx->b = ctx->b;
    /* LD ($5800),SP */
    /* 19:763a */     gb_write16(ctx, 0x5800, ctx->sp);
    /* LD B,B */
    /* 19:763d */     ctx->b = ctx->b;
    /* LD ($5808),SP */
    /* 19:763e */     gb_write16(ctx, 0x5808, ctx->sp);
    /* LD H,B */
    /* 19:7641 */     ctx->h = ctx->b;
    /* LD ($5610),SP */
    /* 19:7642 */     gb_write16(ctx, 0x5610, ctx->sp);
    /* LD H,B */
    /* 19:7645 */     ctx->h = ctx->b;
    /* LD A,$02 */
    /* 19:7646 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 19:7648 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 19:764a */     gb_write8(ctx, 0xc167, ctx->a);
    /* LDH A,($FF00+$e7) */
    /* 19:764d */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $0f */
    /* 19:764f */     gb_and8(ctx, 0x0f);
    /* OR $20 */
    /* 19:7651 */     gb_or8(ctx, 0x20);
    /* LD HL,$c420 */
    /* 19:7653 */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 19:7656 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 19:7657 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $0bf7 */
    /* 19:7658 */     gb_push16(ctx, 0x765b);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 204);
    if (ctx->stopped) return;
    return;
    goto loc_765b; /* fallthrough */
loc_763f:
    /* LD ($6058),SP */
    /* 19:763f */     gb_write16(ctx, 0x6058, ctx->sp);
    /* LD ($5610),SP */
    /* 19:7642 */     gb_write16(ctx, 0x5610, ctx->sp);
    /* LD H,B */
    /* 19:7645 */     ctx->h = ctx->b;
    /* LD A,$02 */
    /* 19:7646 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 19:7648 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 19:764a */     gb_write8(ctx, 0xc167, ctx->a);
    /* LDH A,($FF00+$e7) */
    /* 19:764d */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $0f */
    /* 19:764f */     gb_and8(ctx, 0x0f);
    /* OR $20 */
    /* 19:7651 */     gb_or8(ctx, 0x20);
    /* LD HL,$c420 */
    /* 19:7653 */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 19:7656 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 19:7657 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $0bf7 */
    /* 19:7658 */     gb_push16(ctx, 0x765b);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 160);
    if (ctx->stopped) return;
    return;
loc_765b:
    /* JR NZ,3 */
    /* 19:765b */     if (!ctx->f_z) {
        ctx->pc = 0x7660;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x765d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_765d:
    /* JP $3b09 */
    /* 19:765d */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_7660:
    /* RRA */
    /* 19:7660 */     gb_rra(ctx);
    /* RRA */
    /* 19:7661 */     gb_rra(ctx);
    /* AND $0f */
    /* 19:7662 */     gb_and8(ctx, 0x0f);
    /* CP $04 */
    /* 19:7664 */     gb_cp8(ctx, 0x04);
    /* JR C,2 */
    /* 19:7666 */     if (ctx->f_c) {
        ctx->pc = 0x766a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7668;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7668:
    /* LD A,$04 */
    /* 19:7668 */     ctx->a = 0x04;
    ctx->pc = 0x766a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_766a:
    /* RLA */
    /* 19:766a */     gb_rla(ctx);
    /* RLA */
    /* 19:766b */     gb_rla(ctx);
    /* RLA */
    /* 19:766c */     gb_rla(ctx);
    /* RLA */
    /* 19:766d */     gb_rla(ctx);
    /* RLA */
    /* 19:766e */     gb_rla(ctx);
    /* AND $e0 */
    /* 19:766f */     gb_and8(ctx, 0xe0);
    /* LD E,A */
    /* 19:7671 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:7672 */     ctx->d = ctx->b;
    /* LD HL,$75a6 */
    /* 19:7673 */     ctx->hl = 0x75a6;
    /* ADD HL,DE */
    /* 19:7676 */     gb_add16(ctx, ctx->de);
    /* LD C,$08 */
    /* 19:7677 */     ctx->c = 0x08;
    /* CALL $3cdd */
    /* 19:7679 */     gb_push16(ctx, 0x767c);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    return;
loc_767c:
    /* LD A,$06 */
    /* 19:767c */     ctx->a = 0x06;
    /* JP $3d97 */
    /* 19:767e */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
}

/* Function at 19:7681 */
void func_19_7681(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7681: goto loc_7681;
        case 0x768b: goto loc_768b;
        case 0x768e: goto loc_768e;
        case 0x7698: goto loc_7698;
        case 0x76a1: goto loc_76a1;
        case 0x76b1: goto loc_76b1;
        case 0x76b6: goto loc_76b6;
        default: break;
    }

loc_7681:
    /* LD A,$02 */
    /* 19:7681 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 19:7683 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 19:7685 */     gb_write8(ctx, 0xc167, ctx->a);
    /* CALL $78f7 */
    /* 19:7688 */     gb_push16(ctx, 0x768b);
    ctx->pc = 0x78f7;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_768b:
    /* CALL $7ddd */
    /* 19:768b */     gb_push16(ctx, 0x768e);
    ctx->pc = 0x7ddd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_768e:
    /* LD HL,$c250 */
    /* 19:768e */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 19:7691 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 19:7692 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 19:7693 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 19:7694 */     gb_and8(ctx, 0x80);
    /* JR NZ,30 */
    /* 19:7696 */     if (!ctx->f_z) {
        ctx->pc = 0x76b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7698;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7698:
    /* LD HL,$c210 */
    /* 19:7698 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 19:769b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:769c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $70 */
    /* 19:769d */     gb_cp8(ctx, 0x70);
    /* JR C,21 */
    /* 19:769f */     if (ctx->f_c) {
        ctx->pc = 0x76b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x76a1;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_76a1:
    /* LD (HL),$70 */
    /* 19:76a1 */     gb_write8(ctx, ctx->hl, 0x70);
    /* LD A,$17 */
    /* 19:76a3 */     ctx->a = 0x17;
    /* LDH ($FF00+$f4),A */
    /* 19:76a5 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* LD HL,$c250 */
    /* 19:76a7 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 19:76aa */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:76ab */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $04 */
    /* 19:76ac */     gb_cp8(ctx, 0x04);
    /* JP C,$3b09 */
    /* 19:76ae */     if (ctx->f_c) {
        ctx->pc = 0x3b09;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x76b1;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_76b1:
    /* CPL */
    /* 19:76b1 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 19:76b2 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* SRA r */
    /* 19:76b3 */     ctx->a = gb_sra(ctx, ctx->a);
    /* LD (HL),A */
    /* 19:76b5 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x76b6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_76b6:
    /* RET */
    /* 19:76b6 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:76b7 */
void func_19_76b7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x76b7: goto loc_76b7;
        case 0x76be: goto loc_76be;
        case 0x76c1: goto loc_76c1;
        case 0x76c3: goto loc_76c3;
        case 0x76c6: goto loc_76c6;
        case 0x76ce: goto loc_76ce;
        case 0x76d0: goto loc_76d0;
        default: break;
    }

loc_76b7:
    /* XOR A */
    /* 19:76b7 */     gb_xor8(ctx, ctx->a);
    /* LD ($c167),A */
    /* 19:76b8 */     gb_write8(ctx, 0xc167, ctx->a);
    /* CALL $78f7 */
    /* 19:76bb */     gb_push16(ctx, 0x76be);
    ctx->pc = 0x78f7;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_76be:
    /* CALL $3b51 */
    /* 19:76be */     gb_push16(ctx, 0x76c1);
    ctx->pc = 0x3b51;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_76c1:
    /* JR NC,13 */
    /* 19:76c1 */     if (!ctx->f_c) {
        ctx->pc = 0x76d0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x76c3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_76c3:
    /* CALL $3b09 */
    /* 19:76c3 */     gb_push16(ctx, 0x76c6);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_76c6:
    /* LD A,$0f */
    /* 19:76c6 */     ctx->a = 0x0f;
    /* LD ($d368),A */
    /* 19:76c8 */     gb_write8(ctx, 0xd368, ctx->a);
    /* CALL $0c01 */
    /* 19:76cb */     gb_push16(ctx, 0x76ce);
    ctx->pc = 0xc01;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_76ce:
    /* LD (HL),$ff */
    /* 19:76ce */     gb_write8(ctx, ctx->hl, 0xff);
    ctx->pc = 0x76d0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_76d0:
    /* RET */
    /* 19:76d0 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:76d1 */
void func_19_76d1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x76d1: goto loc_76d1;
        case 0x76d4: goto loc_76d4;
        case 0x76da: goto loc_76da;
        case 0x76dc: goto loc_76dc;
        case 0x76e3: goto loc_76e3;
        case 0x76e5: goto loc_76e5;
        case 0x76f1: goto loc_76f1;
        case 0x7709: goto loc_7709;
        case 0x770f: goto loc_770f;
        case 0x7724: goto loc_7724;
        case 0x7747: goto loc_7747;
        case 0x78f2: goto loc_78f2;
        case 0x78fa: goto loc_78fa;
        case 0x78ff: goto loc_78ff;
        default: break;
    }

loc_76d1:
    /* CALL $0c01 */
    /* 19:76d1 */     gb_push16(ctx, 0x76d4);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_76d4:
    /* AND $08 */
    /* 19:76d4 */     gb_and8(ctx, 0x08);
    /* LD E,$e4 */
    /* 19:76d6 */     ctx->e = 0xe4;
    /* JR Z,2 */
    /* 19:76d8 */     if (ctx->f_z) {
        ctx->pc = 0x76dc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x76da;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_76da:
    /* LD E,$84 */
    /* 19:76da */     ctx->e = 0x84;
    ctx->pc = 0x76dc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_76dc:
    /* LD A,E */
    /* 19:76dc */     ctx->a = ctx->e;
    /* LD ($db97),A */
    /* 19:76dd */     gb_write8(ctx, 0xdb97, ctx->a);
    /* CALL $0c01 */
    /* 19:76e0 */     gb_push16(ctx, 0x76e3);
    ctx->pc = 0xc01;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_76e3:
    /* JR NZ,42 */
    /* 19:76e3 */     if (!ctx->f_z) {
        ctx->pc = 0x770f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x76e5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_76e5:
    /* LD (HL),$20 */
    /* 19:76e5 */     gb_write8(ctx, ctx->hl, 0x20);
    /* LD A,$10 */
    /* 19:76e7 */     ctx->a = 0x10;
    /* LD ($d368),A */
    /* 19:76e9 */     gb_write8(ctx, 0xd368, ctx->a);
    /* LD A,$9f */
    /* 19:76ec */     ctx->a = 0x9f;
    /* CALL $237c */
    /* 19:76ee */     gb_push16(ctx, 0x76f1);
    ctx->pc = 0x237c;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_76f1:
    /* LD A,($dae9) */
    /* 19:76f1 */     ctx->a = gb_read8(ctx, 0xdae9);
    /* OR $10 */
    /* 19:76f4 */     gb_or8(ctx, 0x10);
    /* LD ($dae9),A */
    /* 19:76f6 */     gb_write8(ctx, 0xdae9, ctx->a);
    /* LDH ($FF00+$f8),A */
    /* 19:76f9 */     gb_write8(ctx, 0xfff8, ctx->a);
    /* LD A,$02 */
    /* 19:76fb */     ctx->a = 0x02;
    /* LD ($db4e),A */
    /* 19:76fd */     gb_write8(ctx, 0xdb4e, ctx->a);
    /* LD A,$ff */
    /* 19:7700 */     ctx->a = 0xff;
    /* LD ($db93),A */
    /* 19:7702 */     gb_write8(ctx, 0xdb93, ctx->a);
    /* XOR A */
    /* 19:7705 */     gb_xor8(ctx, ctx->a);
    /* LD ($db0f),A */
    /* 19:7706 */     gb_write8(ctx, 0xdb0f, ctx->a);
    ctx->pc = 0x7709;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
loc_7709:
    /* LD ($c167),A */
    /* 19:7709 */     gb_write8(ctx, 0xc167, ctx->a);
    /* CALL $3b09 */
    /* 19:770c */     gb_push16(ctx, 0x770f);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_770f:
    /* LDH A,($FF00+$98) */
    /* 19:770f */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$c200 */
    /* 19:7711 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 19:7714 */     gb_add16(ctx, ctx->bc);
    /* SUB $04 */
    /* 19:7715 */     gb_sub8(ctx, 0x04);
    /* LD (HL),A */
    /* 19:7717 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 19:7718 */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$c210 */
    /* 19:771a */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 19:771d */     gb_add16(ctx, ctx->bc);
    /* SUB $13 */
    /* 19:771e */     gb_sub8(ctx, 0x13);
    /* LD (HL),A */
    /* 19:7720 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3d81 */
    /* 19:7721 */     gb_push16(ctx, 0x7724);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
    return;
loc_7724:
    /* LDH A,($FF00+$a2) */
    /* 19:7724 */     ctx->a = gb_read8(ctx, 0xffa2);
    /* LD HL,$c310 */
    /* 19:7726 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 19:7729 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 19:772a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$6b */
    /* 19:772b */     ctx->a = 0x6b;
    /* LDH ($FF00+$9d),A */
    /* 19:772d */     gb_write8(ctx, 0xff9d, ctx->a);
    /* LD A,$02 */
    /* 19:772f */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 19:7731 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD A,$03 */
    /* 19:7733 */     ctx->a = 0x03;
    /* LDH ($FF00+$9e),A */
    /* 19:7735 */     gb_write8(ctx, 0xff9e, ctx->a);
    /* XOR A */
    /* 19:7737 */     gb_xor8(ctx, ctx->a);
    /* LD ($c137),A */
    /* 19:7738 */     gb_write8(ctx, 0xc137, ctx->a);
    /* LD ($c16a),A */
    /* 19:773b */     gb_write8(ctx, 0xc16a, ctx->a);
    /* LD ($c122),A */
    /* 19:773e */     gb_write8(ctx, 0xc122, ctx->a);
    /* LD ($c121),A */
    /* 19:7741 */     gb_write8(ctx, 0xc121, ctx->a);
    /* CALL $7855 */
    /* 19:7744 */     gb_push16(ctx, 0x7747);
    ctx->pc = 0x7855;
    gb_tick(ctx, 192);
    if (ctx->stopped) return;
    return;
loc_7747:
    /* JP $78f2 */
    /* 19:7747 */     gb_tick(ctx, 16);
    ctx->pc = 0x78f2; return;
loc_78f2:
    /* LD HL,$78e2 */
    /* 19:78f2 */     ctx->hl = 0x78e2;
    /* JR 3 */
    /* 19:78f5 */     gb_tick(ctx, 12);
    ctx->pc = 0x78fa; return;
loc_78fa:
    /* LD C,$04 */
    /* 19:78fa */     ctx->c = 0x04;
    /* CALL $3cdd */
    /* 19:78fc */     gb_push16(ctx, 0x78ff);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_78ff:
    /* LD A,$02 */
    /* 19:78ff */     ctx->a = 0x02;
    /* JP $3d97 */
    /* 19:7901 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
}

/* Function at 19:774a */
void func_19_774a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x774a: goto loc_774a;
        case 0x774d: goto loc_774d;
        case 0x7752: goto loc_7752;
        case 0x7e83: goto loc_7e83;
        case 0x7e88: goto loc_7e88;
        default: break;
    }

loc_774a:
    /* CALL $78f2 */
    /* 19:774a */     gb_push16(ctx, 0x774d);
    ctx->pc = 0x78f2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_774d:
    /* LD A,($c19f) */
    /* 19:774d */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 19:7750 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 19:7751 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7752;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7752:
    /* JP $7e83 */
    /* 19:7752 */     gb_tick(ctx, 16);
    ctx->pc = 0x7e83; return;
loc_7e83:
    /* LD HL,$c280 */
    /* 19:7e83 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 19:7e86 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 19:7e87 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x7e88;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7e88:
    /* RET */
    /* 19:7e88 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:7759 */
void func_19_7759(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7759: goto loc_7759;
        case 0x7762: goto loc_7762;
        case 0x77e4: goto loc_77e4;
        case 0x77e6: goto loc_77e6;
        default: break;
    }

loc_7759:
    /* LDH ($FF00+$04),A */
    /* 19:7759 */     gb_write8(ctx, 0xff04, ctx->a);
    /* LD (HL),D */
    /* 19:775b */     gb_write8(ctx, ctx->hl, ctx->d);
    /* NOP */
    /* 19:775c */     /* NOP */
    /* NOP */
    /* 19:775d */     /* NOP */
    /* LDH A,($FF00+$78) */
    /* 19:775e */     ctx->a = gb_read8(ctx, 0xff78);
    /* JR NZ,0 */
    /* 19:7760 */     if (!ctx->f_z) {
        ctx->pc = 0x7762;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7762;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7762:
    /* LD HL,SP+120 */
    /* 19:7762 */     gb_ld_hl_sp_n(ctx, 120);
    /* LD B,B */
    /* 19:7764 */     ctx->b = ctx->b;
    /* NOP */
    /* 19:7765 */     /* NOP */
    /* STOP */
    /* 19:7766 */     gb_stop(ctx);
    /* LD H,B */
    /* 19:7768 */     ctx->h = ctx->b;
    /* NOP */
    /* 19:7769 */     /* NOP */
    /* JR 120 */
    /* 19:776a */     gb_tick(ctx, 12);
    ctx->pc = 0x77e4; return;
loc_77e4:
    /* NOP */
    /* 19:77e4 */     /* NOP */
    /* RET C */
    /* 19:77e5 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x77e6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_77e6:
    goto loc_77e6; /* fallthrough */
}

/* Function at 19:779a */
void func_19_779a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x778a: goto loc_778a;
        case 0x7792: goto loc_7792;
        case 0x779a: goto loc_779a;
        case 0x779c: goto loc_779c;
        case 0x77a2: goto loc_77a2;
        case 0x77b2: goto loc_77b2;
        case 0x7814: goto loc_7814;
        case 0x7828: goto loc_7828;
        default: break;
    }

loc_778a:
    /* INC B */
    /* 19:778a */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD (HL),D */
    /* 19:778b */     gb_write8(ctx, ctx->hl, ctx->d);
    /* NOP */
    /* 19:778c */     /* NOP */
    ctx->pc = 0x778d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x778d in bank 25 */
    return;
loc_7792:
    /* LDH A,($FF00+$78) */
    /* 19:7792 */     ctx->a = gb_read8(ctx, 0xff78);
    /* LD B,B */
    /* 19:7794 */     ctx->b = ctx->b;
    ctx->pc = 0x7795;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7795 in bank 25 */
    return;
loc_779a:
    /* JR NZ,120 */
    /* 19:779a */     if (!ctx->f_z) {
        ctx->pc = 0x7814;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x779c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_779c:
    /* NOP */
    /* 19:779c */     /* NOP */
    /* ADD SP,-32 */
    /* 19:779d */     gb_add_sp(ctx, -32);
    /* HALT */
    /* 19:779f */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x77a0;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x77a0;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* JR NZ,-24 */
    /* 19:77a0 */     if (!ctx->f_z) {
        ctx->pc = 0x778a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x77a2;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_77a2:
    /* ADD SP,118 */
    /* 19:77a2 */     gb_add_sp(ctx, 118);
    /* LD B,B */
    /* 19:77a4 */     ctx->b = ctx->b;
    /* ADD SP,32 */
    /* 19:77a5 */     gb_add_sp(ctx, 32);
    /* HALT */
    /* 19:77a7 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x77a8;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x77a8;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD H,B */
    /* 19:77a8 */     ctx->h = ctx->b;
    /* ADD SP,40 */
    /* 19:77a9 */     gb_add_sp(ctx, 40);
    /* HALT */
    /* 19:77ab */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x77ac;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x77ac;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* NOP */
    /* 19:77ac */     /* NOP */
    /* LDH ($FF00+$f0),A */
    /* 19:77ad */     gb_write8(ctx, 0xfff0, ctx->a);
    /* LD (HL),H */
    /* 19:77af */     gb_write8(ctx, ctx->hl, ctx->h);
    /* JR NZ,-32 */
    /* 19:77b0 */     if (!ctx->f_z) {
        ctx->pc = 0x7792;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x77b2;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_77b2:
    /* JR 116 */
    /* 19:77b2 */     gb_tick(ctx, 12);
    ctx->pc = 0x7828; return;
loc_7814:
    /* LD H,B */
    /* 19:7814 */     ctx->h = ctx->b;
    /* NOP */
    /* 19:7815 */     /* NOP */
    /* STOP */
    /* 19:7816 */     gb_stop(ctx);
    /* NOP */
    /* 19:7818 */     /* NOP */
    ctx->pc = 0x7819;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7819 in bank 25 */
    return;
loc_7828:
    /* NOP */
    /* 19:7828 */     /* NOP */
    ctx->pc = 0x7829;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7829 in bank 25 */
    return;
}

/* Function at 19:7855 */
void func_19_7855(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7855: goto loc_7855;
        case 0x787a: goto loc_787a;
        default: break;
    }

loc_7855:
    /* LDH A,($FF00+$ec) */
    /* 19:7855 */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB $00 */
    /* 19:7857 */     gb_sub8(ctx, 0x00);
    /* LDH ($FF00+$ec),A */
    /* 19:7859 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LDH A,($FF00+$e7) */
    /* 19:785b */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 19:785d */     gb_rra(ctx);
    /* RRA */
    /* 19:785e */     gb_rra(ctx);
    /* NOP */
    /* 19:785f */     /* NOP */
    /* PUSH AF */
    /* 19:7860 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* AND $03 */
    /* 19:7861 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 19:7863 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:7864 */     ctx->d = ctx->b;
    /* LD HL,$7851 */
    /* 19:7865 */     ctx->hl = 0x7851;
    /* ADD HL,DE */
    /* 19:7868 */     gb_add16(ctx, ctx->de);
    /* LD C,(HL) */
    /* 19:7869 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* POP AF */
    /* 19:786a */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RLA */
    /* 19:786b */     gb_rla(ctx);
    /* AND $06 */
    /* 19:786c */     gb_and8(ctx, 0x06);
    /* LD E,A */
    /* 19:786e */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:786f */     ctx->d = ctx->b;
    /* LD HL,$7849 */
    /* 19:7870 */     ctx->hl = 0x7849;
    /* ADD HL,DE */
    /* 19:7873 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 19:7874 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 19:7874 */     ctx->hl++;
    /* LD H,(HL) */
    /* 19:7875 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 19:7876 */     ctx->l = ctx->a;
    /* CALL $3cdd */
    /* 19:7877 */     gb_push16(ctx, 0x787a);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 212);
    if (ctx->stopped) return;
    return;
loc_787a:
    /* LD A,$10 */
    /* 19:787a */     ctx->a = 0x10;
    /* JP $3d97 */
    /* 19:787c */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
}

/* Function at 19:787f */
void func_19_787f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7851: goto loc_7851;
        case 0x787a: goto loc_787a;
        case 0x787f: goto loc_787f;
        case 0x7884: goto loc_7884;
        case 0x7887: goto loc_7887;
        case 0x788d: goto loc_788d;
        case 0x7890: goto loc_7890;
        case 0x789a: goto loc_789a;
        case 0x78a3: goto loc_78a3;
        case 0x78ad: goto loc_78ad;
        case 0x78af: goto loc_78af;
        case 0x78b6: goto loc_78b6;
        case 0x78c0: goto loc_78c0;
        case 0x78c4: goto loc_78c4;
        case 0x78c6: goto loc_78c6;
        case 0x78c9: goto loc_78c9;
        case 0x78d1: goto loc_78d1;
        default: break;
    }

loc_7851:
    /* INC C */
    /* 19:7851 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD C,$12 */
    /* 19:7852 */     ctx->c = 0x12;
    /* LD DE,$ecf0 */
    /* 19:7854 */     ctx->de = 0xecf0;
    /* SUB $00 */
    /* 19:7857 */     gb_sub8(ctx, 0x00);
    /* LDH ($FF00+$ec),A */
    /* 19:7859 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LDH A,($FF00+$e7) */
    /* 19:785b */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 19:785d */     gb_rra(ctx);
    /* RRA */
    /* 19:785e */     gb_rra(ctx);
    /* NOP */
    /* 19:785f */     /* NOP */
    /* PUSH AF */
    /* 19:7860 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* AND $03 */
    /* 19:7861 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 19:7863 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:7864 */     ctx->d = ctx->b;
    /* LD HL,$7851 */
    /* 19:7865 */     ctx->hl = 0x7851;
    /* ADD HL,DE */
    /* 19:7868 */     gb_add16(ctx, ctx->de);
    /* LD C,(HL) */
    /* 19:7869 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* POP AF */
    /* 19:786a */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RLA */
    /* 19:786b */     gb_rla(ctx);
    /* AND $06 */
    /* 19:786c */     gb_and8(ctx, 0x06);
    /* LD E,A */
    /* 19:786e */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:786f */     ctx->d = ctx->b;
    /* LD HL,$7849 */
    /* 19:7870 */     ctx->hl = 0x7849;
    /* ADD HL,DE */
    /* 19:7873 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 19:7874 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 19:7874 */     ctx->hl++;
    /* LD H,(HL) */
    /* 19:7875 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 19:7876 */     ctx->l = ctx->a;
    /* CALL $3cdd */
    /* 19:7877 */     gb_push16(ctx, 0x787a);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 224);
    if (ctx->stopped) return;
    return;
loc_787a:
    /* LD A,$10 */
    /* 19:787a */     ctx->a = 0x10;
    /* JP $3d97 */
    /* 19:787c */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
loc_787f:
    /* LD A,(HL) */
    /* 19:787f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 19:7880 */     /* NOP */
    /* LD A,(HL) */
    /* 19:7881 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JR NZ,-51 */
    /* 19:7882 */     if (!ctx->f_z) {
        ctx->pc = 0x7851;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7884;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7884:
    /* LD BC,$c00c */
    /* 19:7884 */     ctx->bc = 0xc00c;
    ctx->pc = 0x7887;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7887:
    /* LD DE,$787f */
    /* 19:7887 */     ctx->de = 0x787f;
    /* CALL $3bb7 */
    /* 19:788a */     gb_push16(ctx, 0x788d);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_788d:
    /* CALL $7ddd */
    /* 19:788d */     gb_push16(ctx, 0x7890);
    ctx->pc = 0x7ddd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7890:
    /* LD HL,$c250 */
    /* 19:7890 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 19:7893 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 19:7894 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 19:7895 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 19:7896 */     gb_and8(ctx, 0x80);
    /* JR NZ,55 */
    /* 19:7898 */     if (!ctx->f_z) {
        ctx->pc = 0x78d1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x789a;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_789a:
    /* LD HL,$c210 */
    /* 19:789a */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 19:789d */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:789e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $70 */
    /* 19:789f */     gb_cp8(ctx, 0x70);
    /* JR C,46 */
    /* 19:78a1 */     if (ctx->f_c) {
        ctx->pc = 0x78d1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x78a3;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_78a3:
    /* LD (HL),$70 */
    /* 19:78a3 */     gb_write8(ctx, ctx->hl, 0x70);
    /* LD HL,$c250 */
    /* 19:78a5 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 19:78a8 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 19:78a9 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $3b51 */
    /* 19:78aa */     gb_push16(ctx, 0x78ad);
    ctx->pc = 0x3b51;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_78ad:
    /* JR NC,34 */
    /* 19:78ad */     if (!ctx->f_c) {
        ctx->pc = 0x78d1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x78af;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_78af:
    /* LD A,$01 */
    /* 19:78af */     ctx->a = 0x01;
    /* LDH ($FF00+$f3),A */
    /* 19:78b1 */     gb_write8(ctx, 0xfff3, ctx->a);
    /* CALL $7e83 */
    /* 19:78b3 */     gb_push16(ctx, 0x78b6);
    ctx->pc = 0x7e83;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_78b6:
    /* LD HL,$dae9 */
    /* 19:78b6 */     ctx->hl = 0xdae9;
    /* LD A,($db0f) */
    /* 19:78b9 */     ctx->a = gb_read8(ctx, 0xdb0f);
    /* CP $05 */
    /* 19:78bc */     gb_cp8(ctx, 0x05);
    /* JR NZ,4 */
    /* 19:78be */     if (!ctx->f_z) {
        ctx->pc = 0x78c4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x78c0;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_78c0:
    /* SET n,(HL) */
    /* 19:78c0 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 5));
    /* JR 2 */
    /* 19:78c2 */     gb_tick(ctx, 12);
    ctx->pc = 0x78c6; return;
loc_78c4:
    /* SET n,(HL) */
    /* 19:78c4 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 6));
    ctx->pc = 0x78c6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_78c6:
    /* ADD A,$01 */
    /* 19:78c6 */     gb_add8(ctx, 0x01);
    /* DAA */
    /* 19:78c8 */     gb_daa(ctx);
    ctx->pc = 0x78c9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_78c9:
    /* LD ($db0f),A */
    /* 19:78c9 */     gb_write8(ctx, 0xdb0f, ctx->a);
    /* LD A,$ef */
    /* 19:78cc */     ctx->a = 0xef;
    /* CALL $237c */
    /* 19:78ce */     gb_push16(ctx, 0x78d1);
    ctx->pc = 0x237c;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_78d1:
    /* RET */
    /* 19:78d1 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:78d2 */
void func_19_78d2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x78d2: goto loc_78d2;
        case 0x78db: goto loc_78db;
        case 0x78e3: goto loc_78e3;
        case 0x78f2: goto loc_78f2;
        case 0x78fa: goto loc_78fa;
        case 0x78ff: goto loc_78ff;
        default: break;
    }

loc_78d2:
    /* LD HL,SP+0 */
    /* 19:78d2 */     gb_ld_hl_sp_n(ctx, 0);
    /* LD D,D */
    /* 19:78d4 */     ctx->d = ctx->d;
    /* NOP */
    /* 19:78d5 */     /* NOP */
    /* LD HL,SP+8 */
    /* 19:78d6 */     gb_ld_hl_sp_n(ctx, 8);
    /* LD D,D */
    /* 19:78d8 */     ctx->d = ctx->d;
    /* JR NZ,8 */
    /* 19:78d9 */     if (!ctx->f_z) {
        ctx->pc = 0x78e3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x78db;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_78db:
    /* NOP */
    /* 19:78db */     /* NOP */
    /* LD D,H */
    /* 19:78dc */     ctx->d = ctx->h;
    /* NOP */
    /* 19:78dd */     /* NOP */
    /* LD ($5408),SP */
    /* 19:78de */     gb_write16(ctx, 0x5408, ctx->sp);
    /* JR NZ,-8 */
    /* 19:78e1 */     if (!ctx->f_z) {
        ctx->pc = 0x78db;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x78e3;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_78e3:
    /* NOP */
    /* 19:78e3 */     /* NOP */
    /* LD D,H */
    /* 19:78e4 */     ctx->d = ctx->h;
    /* LD B,B */
    /* 19:78e5 */     ctx->b = ctx->b;
    /* LD HL,SP+8 */
    /* 19:78e6 */     gb_ld_hl_sp_n(ctx, 8);
    /* LD D,H */
    /* 19:78e8 */     ctx->d = ctx->h;
    /* LD H,B */
    /* 19:78e9 */     ctx->h = ctx->b;
    /* LD ($5200),SP */
    /* 19:78ea */     gb_write16(ctx, 0x5200, ctx->sp);
    /* LD B,B */
    /* 19:78ed */     ctx->b = ctx->b;
    /* LD ($5208),SP */
    /* 19:78ee */     gb_write16(ctx, 0x5208, ctx->sp);
    /* LD H,B */
    /* 19:78f1 */     ctx->h = ctx->b;
    ctx->pc = 0x78f2;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_78f2:
    /* LD HL,$78e2 */
    /* 19:78f2 */     ctx->hl = 0x78e2;
    /* JR 3 */
    /* 19:78f5 */     gb_tick(ctx, 12);
    ctx->pc = 0x78fa; return;
loc_78fa:
    /* LD C,$04 */
    /* 19:78fa */     ctx->c = 0x04;
    /* CALL $3cdd */
    /* 19:78fc */     gb_push16(ctx, 0x78ff);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_78ff:
    /* LD A,$02 */
    /* 19:78ff */     ctx->a = 0x02;
    /* JP $3d97 */
    /* 19:7901 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
}

/* Function at 19:78f7 */
void func_19_78f7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x78f7: goto loc_78f7;
        case 0x78fa: goto loc_78fa;
        case 0x78ff: goto loc_78ff;
        default: break;
    }

loc_78f7:
    /* LD HL,$78d2 */
    /* 19:78f7 */     ctx->hl = 0x78d2;
    ctx->pc = 0x78fa;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_78fa:
    /* LD C,$04 */
    /* 19:78fa */     ctx->c = 0x04;
    /* CALL $3cdd */
    /* 19:78fc */     gb_push16(ctx, 0x78ff);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_78ff:
    /* LD A,$02 */
    /* 19:78ff */     ctx->a = 0x02;
    /* JP $3d97 */
    /* 19:7901 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
}

/* Function at 19:790b */
void func_19_790b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x790b: goto loc_790b;
        case 0x792c: goto loc_792c;
        case 0x7930: goto loc_7930;
        case 0x793e: goto loc_793e;
        case 0x7944: goto loc_7944;
        case 0x7951: goto loc_7951;
        case 0x7957: goto loc_7957;
        default: break;
    }

loc_790b:
    /* LD L,H */
    /* 19:790b */     ctx->l = ctx->h;
    /* LD L,(HL) */
    /* 19:790c */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD L,H */
    /* 19:790d */     ctx->l = ctx->h;
    /* LD L,(HL) */
    /* 19:790e */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD L,H */
    /* 19:790f */     ctx->l = ctx->h;
    /* LD L,(HL) */
    /* 19:7910 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD L,H */
    /* 19:7911 */     ctx->l = ctx->h;
    /* LD L,(HL) */
    /* 19:7912 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD L,H */
    /* 19:7913 */     ctx->l = ctx->h;
    /* LD L,(HL) */
    /* 19:7914 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* SBC A,B */
    /* 19:7915 */     gb_sbc8(ctx, ctx->b);
    /* LD D,C */
    /* 19:7916 */     ctx->d = ctx->c;
    /* ADC A,L */
    /* 19:7917 */     gb_adc8(ctx, ctx->l);
    /* LD L,L */
    /* 19:7918 */     ctx->l = ctx->l;
    /* LD L,A */
    /* 19:7919 */     ctx->l = ctx->a;
    /* LD L,L */
    /* 19:791a */     ctx->l = ctx->l;
    /* LD L,A */
    /* 19:791b */     ctx->l = ctx->a;
    /* LD L,L */
    /* 19:791c */     ctx->l = ctx->l;
    /* LD L,A */
    /* 19:791d */     ctx->l = ctx->a;
    /* LD L,L */
    /* 19:791e */     ctx->l = ctx->l;
    /* LD L,A */
    /* 19:791f */     ctx->l = ctx->a;
    /* LD L,L */
    /* 19:7920 */     ctx->l = ctx->l;
    /* LD L,A */
    /* 19:7921 */     ctx->l = ctx->a;
    /* LD L,L */
    /* 19:7922 */     ctx->l = ctx->l;
    /* LD L,A */
    /* 19:7923 */     ctx->l = ctx->a;
    /* LD L,L */
    /* 19:7924 */     ctx->l = ctx->l;
    /* LD L,A */
    /* 19:7925 */     ctx->l = ctx->a;
    /* NOP */
    /* 19:7926 */     /* NOP */
    /* SBC A,B */
    /* 19:7927 */     gb_sbc8(ctx, ctx->b);
    /* LD D,B */
    /* 19:7928 */     ctx->d = ctx->b;
    /* CALL $9800 */
    /* 19:7929 */     gb_push16(ctx, 0x792c);
    ctx->pc = 0x9800;
    gb_tick(ctx, 164);
    if (ctx->stopped) return;
    return;
loc_792c:
    /* LD D,C */
    /* 19:792c */     ctx->d = ctx->c;
    /* CALL $0000 */
    /* 19:792d */     gb_push16(ctx, 0x7930);
    ctx->pc = 0x0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_7930:
    /* PUSH BC */
    /* 19:7930 */     gb_push16(ctx, ctx->bc);
    /* LD C,$23 */
    /* 19:7931 */     ctx->c = 0x23;
    /* LD A,$22 */
    /* 19:7933 */     ctx->a = 0x22;
    /* LD ($d600),A */
    /* 19:7935 */     gb_write8(ctx, 0xd600, ctx->a);
    /* LD HL,$d601 */
    /* 19:7938 */     ctx->hl = 0xd601;
    /* LD DE,$7904 */
    /* 19:793b */     ctx->de = 0x7904;
    ctx->pc = 0x793e;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_793e:
    /* LD A,(DE) */
    /* 19:793e */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC DE */
    /* 19:793f */     ctx->de++;
    /* LD (HL+),A */
    /* 19:7940 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:7940 */     ctx->hl++;
    /* DEC C */
    /* 19:7941 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-6 */
    /* 19:7942 */     if (!ctx->f_z) {
        ctx->pc = 0x793e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7944;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7944:
    /* LD C,$09 */
    /* 19:7944 */     ctx->c = 0x09;
    /* LD A,$08 */
    /* 19:7946 */     ctx->a = 0x08;
    /* LD ($dc90),A */
    /* 19:7948 */     gb_write8(ctx, 0xdc90, ctx->a);
    /* LD HL,$dc91 */
    /* 19:794b */     ctx->hl = 0xdc91;
    /* LD DE,$7927 */
    /* 19:794e */     ctx->de = 0x7927;
    ctx->pc = 0x7951;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7951:
    /* LD A,(DE) */
    /* 19:7951 */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC DE */
    /* 19:7952 */     ctx->de++;
    /* LD (HL+),A */
    /* 19:7953 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:7953 */     ctx->hl++;
    /* DEC C */
    /* 19:7954 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-6 */
    /* 19:7955 */     if (!ctx->f_z) {
        ctx->pc = 0x7951;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7957;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7957:
    /* POP BC */
    /* 19:7957 */     ctx->bc = gb_pop16(ctx);
    /* LD A,$89 */
    /* 19:7958 */     ctx->a = 0x89;
    /* LD ($d729),A */
    /* 19:795a */     gb_write8(ctx, 0xd729, ctx->a);
    /* LD ($d739),A */
    /* 19:795d */     gb_write8(ctx, 0xd739, ctx->a);
    /* LD ($d749),A */
    /* 19:7960 */     gb_write8(ctx, 0xd749, ctx->a);
    /* LD ($d759),A */
    /* 19:7963 */     gb_write8(ctx, 0xd759, ctx->a);
    /* LD ($d769),A */
    /* 19:7966 */     gb_write8(ctx, 0xd769, ctx->a);
    /* LD ($d779),A */
    /* 19:7969 */     gb_write8(ctx, 0xd779, ctx->a);
    /* LD ($d789),A */
    /* 19:796c */     gb_write8(ctx, 0xd789, ctx->a);
    /* RET */
    /* 19:796f */     gb_ret(ctx);
    gb_tick(ctx, 148);
    return;
}

/* Function at 19:7982 */
void func_19_7982(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7982: goto loc_7982;
        case 0x7985: goto loc_7985;
        case 0x798d: goto loc_798d;
        case 0x798e: goto loc_798e;
        case 0x79c1: goto loc_79c1;
        case 0x79de: goto loc_79de;
        case 0x79f1: goto loc_79f1;
        case 0x79f5: goto loc_79f5;
        case 0x79ff: goto loc_79ff;
        case 0x7a08: goto loc_7a08;
        case 0x7a31: goto loc_7a31;
        case 0x7a35: goto loc_7a35;
        case 0x7a3b: goto loc_7a3b;
        case 0x7a40: goto loc_7a40;
        case 0x7a47: goto loc_7a47;
        case 0x7a4c: goto loc_7a4c;
        case 0x7a53: goto loc_7a53;
        case 0x7a55: goto loc_7a55;
        case 0x7a59: goto loc_7a59;
        case 0x7a5d: goto loc_7a5d;
        case 0x7a61: goto loc_7a61;
        case 0x7a68: goto loc_7a68;
        case 0x7a6e: goto loc_7a6e;
        case 0x7a73: goto loc_7a73;
        case 0x7a7a: goto loc_7a7a;
        case 0x7a7f: goto loc_7a7f;
        case 0x7a86: goto loc_7a86;
        case 0x7a96: goto loc_7a96;
        case 0x7a9e: goto loc_7a9e;
        case 0x7aa7: goto loc_7aa7;
        case 0x7ab1: goto loc_7ab1;
        case 0x7ab6: goto loc_7ab6;
        default: break;
    }

loc_7982:
    /* INC H */
    /* 19:7982 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR NC,60 */
    /* 19:7983 */     if (!ctx->f_c) {
        ctx->pc = 0x79c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7985;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7985:
    /* LD C,B */
    /* 19:7985 */     ctx->c = ctx->b;
    /* LD A,($c124) */
    /* 19:7986 */     ctx->a = gb_read8(ctx, 0xc124);
    /* CP $04 */
    /* 19:7989 */     gb_cp8(ctx, 0x04);
    /* JR NC,1 */
    /* 19:798b */     if (!ctx->f_c) {
        ctx->pc = 0x798e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x798d;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_798d:
    /* RET */
    /* 19:798d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_798e:
    /* LD A,($c125) */
    /* 19:798e */     ctx->a = gb_read8(ctx, 0xc125);
    /* LD E,A */
    /* 19:7991 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 19:7992 */     ctx->d = 0x00;
    /* LD HL,$7970 */
    /* 19:7994 */     ctx->hl = 0x7970;
    /* ADD HL,DE */
    /* 19:7997 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:7998 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d7),A */
    /* 19:7999 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD HL,$7974 */
    /* 19:799b */     ctx->hl = 0x7974;
    /* ADD HL,DE */
    /* 19:799e */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:799f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d8),A */
    /* 19:79a0 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD HL,$7978 */
    /* 19:79a2 */     ctx->hl = 0x7978;
    /* ADD HL,DE */
    /* 19:79a5 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:79a6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d9),A */
    /* 19:79a7 */     gb_write8(ctx, 0xffd9, ctx->a);
    /* LD HL,$797c */
    /* 19:79a9 */     ctx->hl = 0x797c;
    /* ADD HL,DE */
    /* 19:79ac */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:79ad */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$da),A */
    /* 19:79ae */     gb_write8(ctx, 0xffda, ctx->a);
    /* LD HL,$c200 */
    /* 19:79b0 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 19:79b3 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$d7) */
    /* 19:79b4 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* ADD A,(HL) */
    /* 19:79b6 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* RL r */
    /* 19:79b7 */     ctx->d = gb_rl(ctx, ctx->d);
    /* LD (HL),A */
    /* 19:79b9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c220 */
    /* 19:79ba */     ctx->hl = 0xc220;
    /* ADD HL,BC */
    /* 19:79bd */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$d8) */
    /* 19:79be */     ctx->a = gb_read8(ctx, 0xffd8);
    /* RR r */
    /* 19:79c0 */     ctx->d = gb_rr(ctx, ctx->d);
    /* ADC A,(HL) */
    /* 19:79c2 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 19:79c3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c210 */
    /* 19:79c4 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 19:79c7 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$d9) */
    /* 19:79c8 */     ctx->a = gb_read8(ctx, 0xffd9);
    /* ADD A,(HL) */
    /* 19:79ca */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* RL r */
    /* 19:79cb */     ctx->d = gb_rl(ctx, ctx->d);
    /* LD (HL),A */
    /* 19:79cd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c230 */
    /* 19:79ce */     ctx->hl = 0xc230;
    /* ADD HL,BC */
    /* 19:79d1 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$da) */
    /* 19:79d2 */     ctx->a = gb_read8(ctx, 0xffda);
    /* RR r */
    /* 19:79d4 */     ctx->d = gb_rr(ctx, ctx->d);
    /* ADC A,(HL) */
    /* 19:79d6 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 19:79d7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$eb) */
    /* 19:79d8 */     ctx->a = gb_read8(ctx, 0xffeb);
    /* CP $7f */
    /* 19:79da */     gb_cp8(ctx, 0x7f);
    /* JR NZ,19 */
    /* 19:79dc */     if (!ctx->f_z) {
        ctx->pc = 0x79f1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x79de;
    gb_tick(ctx, 440);
    if (ctx->stopped) return;
    goto loc_79de; /* fallthrough */
loc_79c1:
    /* LD A,(DE) */
    /* 19:79c1 */     ctx->a = gb_read8(ctx, ctx->de);
    /* ADC A,(HL) */
    /* 19:79c2 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 19:79c3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c210 */
    /* 19:79c4 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 19:79c7 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$d9) */
    /* 19:79c8 */     ctx->a = gb_read8(ctx, 0xffd9);
    /* ADD A,(HL) */
    /* 19:79ca */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* RL r */
    /* 19:79cb */     ctx->d = gb_rl(ctx, ctx->d);
    /* LD (HL),A */
    /* 19:79cd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c230 */
    /* 19:79ce */     ctx->hl = 0xc230;
    /* ADD HL,BC */
    /* 19:79d1 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$da) */
    /* 19:79d2 */     ctx->a = gb_read8(ctx, 0xffda);
    /* RR r */
    /* 19:79d4 */     ctx->d = gb_rr(ctx, ctx->d);
    /* ADC A,(HL) */
    /* 19:79d6 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 19:79d7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$eb) */
    /* 19:79d8 */     ctx->a = gb_read8(ctx, 0xffeb);
    /* CP $7f */
    /* 19:79da */     gb_cp8(ctx, 0x7f);
    /* JR NZ,19 */
    /* 19:79dc */     if (!ctx->f_z) {
        ctx->pc = 0x79f1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x79de;
    gb_tick(ctx, 164);
    if (ctx->stopped) return;
loc_79de:
    /* LD HL,$c440 */
    /* 19:79de */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 19:79e1 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$d7) */
    /* 19:79e2 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* ADD A,(HL) */
    /* 19:79e4 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 19:79e5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2d0 */
    /* 19:79e6 */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 19:79e9 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$d9) */
    /* 19:79ea */     ctx->a = gb_read8(ctx, 0xffd9);
    /* ADD A,(HL) */
    /* 19:79ec */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 19:79ed */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $7a96 */
    /* 19:79ee */     gb_tick(ctx, 16);
    ctx->pc = 0x7a96; return;
loc_79f1:
    /* CP $87 */
    /* 19:79f1 */     gb_cp8(ctx, 0x87);
    /* JR NZ,60 */
    /* 19:79f3 */     if (!ctx->f_z) {
        ctx->pc = 0x7a31;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x79f5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_79f5:
    /* LD HL,$c2d0 */
    /* 19:79f5 */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 19:79f8 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:79f9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $02 */
    /* 19:79fa */     gb_cp8(ctx, 0x02);
    /* JP Z,$7a96 */
    /* 19:79fc */     if (ctx->f_z) {
        ctx->pc = 0x7a96;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x79ff;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_79ff:
    /* LD HL,$c3d0 */
    /* 19:79ff */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 19:7a02 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:7a03 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$e6),A */
    /* 19:7a04 */     gb_write8(ctx, 0xffe6, ctx->a);
    /* LD A,$06 */
    /* 19:7a06 */     ctx->a = 0x06;
    ctx->pc = 0x7a08;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7a08:
    /* LDH ($FF00+$e8),A */
    /* 19:7a08 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LD E,A */
    /* 19:7a0a */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:7a0b */     ctx->d = ctx->b;
    /* LD HL,$797f */
    /* 19:7a0c */     ctx->hl = 0x797f;
    /* ADD HL,DE */
    /* 19:7a0f */     gb_add16(ctx, ctx->de);
    /* PUSH HL */
    /* 19:7a10 */     gb_push16(ctx, ctx->hl);
    /* LDH A,($FF00+$e6) */
    /* 19:7a11 */     ctx->a = gb_read8(ctx, 0xffe6);
    /* SUB (HL) */
    /* 19:7a13 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* LD E,A */
    /* 19:7a14 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:7a15 */     ctx->d = ctx->b;
    /* LD HL,$d000 */
    /* 19:7a16 */     ctx->hl = 0xd000;
    /* ADD HL,DE */
    /* 19:7a19 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$d7) */
    /* 19:7a1a */     ctx->a = gb_read8(ctx, 0xffd7);
    /* ADD A,(HL) */
    /* 19:7a1c */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 19:7a1d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$e6) */
    /* 19:7a1e */     ctx->a = gb_read8(ctx, 0xffe6);
    /* POP HL */
    /* 19:7a20 */     ctx->hl = gb_pop16(ctx);
    /* SUB (HL) */
    /* 19:7a21 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* LD E,A */
    /* 19:7a22 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:7a23 */     ctx->d = ctx->b;
    /* LD HL,$d100 */
    /* 19:7a24 */     ctx->hl = 0xd100;
    /* ADD HL,DE */
    /* 19:7a27 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$d9) */
    /* 19:7a28 */     ctx->a = gb_read8(ctx, 0xffd9);
    /* ADD A,(HL) */
    /* 19:7a2a */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 19:7a2b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$e8) */
    /* 19:7a2c */     ctx->a = gb_read8(ctx, 0xffe8);
    /* DEC A */
    /* 19:7a2e */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JR NZ,-41 */
    /* 19:7a2f */     if (!ctx->f_z) {
        ctx->pc = 0x7a08;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a31;
    gb_tick(ctx, 244);
    if (ctx->stopped) return;
loc_7a31:
    /* CP $c1 */
    /* 19:7a31 */     gb_cp8(ctx, 0xc1);
    /* JR NZ,32 */
    /* 19:7a33 */     if (!ctx->f_z) {
        ctx->pc = 0x7a55;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a35;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a35:
    /* LD A,($db73) */
    /* 19:7a35 */     ctx->a = gb_read8(ctx, 0xdb73);
    /* AND A */
    /* 19:7a38 */     gb_and8(ctx, ctx->a);
    /* JR Z,91 */
    /* 19:7a39 */     if (ctx->f_z) {
        ctx->pc = 0x7a96;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a3b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7a3b:
    /* LD E,$10 */
    /* 19:7a3b */     ctx->e = 0x10;
    /* LD HL,$d155 */
    /* 19:7a3d */     ctx->hl = 0xd155;
    ctx->pc = 0x7a40;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7a40:
    /* LDH A,($FF00+$d7) */
    /* 19:7a40 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* ADD A,(HL) */
    /* 19:7a42 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL+),A */
    /* 19:7a43 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:7a43 */     ctx->hl++;
    /* DEC E */
    /* 19:7a44 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-7 */
    /* 19:7a45 */     if (!ctx->f_z) {
        ctx->pc = 0x7a40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a47;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7a47:
    /* LD E,$10 */
    /* 19:7a47 */     ctx->e = 0x10;
    /* LD HL,$d175 */
    /* 19:7a49 */     ctx->hl = 0xd175;
    ctx->pc = 0x7a4c;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7a4c:
    /* LDH A,($FF00+$d9) */
    /* 19:7a4c */     ctx->a = gb_read8(ctx, 0xffd9);
    /* ADD A,(HL) */
    /* 19:7a4e */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL+),A */
    /* 19:7a4f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:7a4f */     ctx->hl++;
    /* DEC E */
    /* 19:7a50 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-7 */
    /* 19:7a51 */     if (!ctx->f_z) {
        ctx->pc = 0x7a4c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a53;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7a53:
    /* JR 65 */
    /* 19:7a53 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a96; return;
loc_7a55:
    /* CP $69 */
    /* 19:7a55 */     gb_cp8(ctx, 0x69);
    /* JR Z,45 */
    /* 19:7a57 */     if (ctx->f_z) {
        ctx->pc = 0x7a86;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a59;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a59:
    /* CP $b0 */
    /* 19:7a59 */     gb_cp8(ctx, 0xb0);
    /* JR Z,41 */
    /* 19:7a5b */     if (ctx->f_z) {
        ctx->pc = 0x7a86;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a5d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a5d:
    /* CP $6d */
    /* 19:7a5d */     gb_cp8(ctx, 0x6d);
    /* JR NZ,53 */
    /* 19:7a5f */     if (!ctx->f_z) {
        ctx->pc = 0x7a96;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a61;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a61:
    /* LD A,($db56) */
    /* 19:7a61 */     ctx->a = gb_read8(ctx, 0xdb56);
    /* CP $01 */
    /* 19:7a64 */     gb_cp8(ctx, 0x01);
    /* JR NZ,6 */
    /* 19:7a66 */     if (!ctx->f_z) {
        ctx->pc = 0x7a6e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a68;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a68:
    /* LDH A,($FF00+$e7) */
    /* 19:7a68 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 19:7a6a */     gb_and8(ctx, 0x07);
    /* JR Z,40 */
    /* 19:7a6c */     if (ctx->f_z) {
        ctx->pc = 0x7a96;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a6e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7a6e:
    /* LD E,$06 */
    /* 19:7a6e */     ctx->e = 0x06;
    /* LD HL,$d100 */
    /* 19:7a70 */     ctx->hl = 0xd100;
    ctx->pc = 0x7a73;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7a73:
    /* LDH A,($FF00+$d7) */
    /* 19:7a73 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* ADD A,(HL) */
    /* 19:7a75 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL+),A */
    /* 19:7a76 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:7a76 */     ctx->hl++;
    /* DEC E */
    /* 19:7a77 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-7 */
    /* 19:7a78 */     if (!ctx->f_z) {
        ctx->pc = 0x7a73;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a7a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7a7a:
    /* LD E,$06 */
    /* 19:7a7a */     ctx->e = 0x06;
    /* LD HL,$d110 */
    /* 19:7a7c */     ctx->hl = 0xd110;
    ctx->pc = 0x7a7f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7a7f:
    /* LDH A,($FF00+$d9) */
    /* 19:7a7f */     ctx->a = gb_read8(ctx, 0xffd9);
    /* ADD A,(HL) */
    /* 19:7a81 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL+),A */
    /* 19:7a82 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 19:7a82 */     ctx->hl++;
    /* DEC E */
    /* 19:7a83 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-7 */
    /* 19:7a84 */     if (!ctx->f_z) {
        ctx->pc = 0x7a7f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a86;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7a86:
    /* LD HL,$c2b0 */
    /* 19:7a86 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 19:7a89 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$d7) */
    /* 19:7a8a */     ctx->a = gb_read8(ctx, 0xffd7);
    /* ADD A,(HL) */
    /* 19:7a8c */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 19:7a8d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2c0 */
    /* 19:7a8e */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 19:7a91 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$d9) */
    /* 19:7a92 */     ctx->a = gb_read8(ctx, 0xffd9);
    /* ADD A,(HL) */
    /* 19:7a94 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 19:7a95 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x7a96;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_7a96:
    /* LDH A,($FF00+$f6) */
    /* 19:7a96 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD HL,$c3e0 */
    /* 19:7a98 */     ctx->hl = 0xc3e0;
    /* ADD HL,BC */
    /* 19:7a9b */     gb_add16(ctx, ctx->bc);
    /* CP (HL) */
    /* 19:7a9c */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* RET Z */
    /* 19:7a9d */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x7a9e;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7a9e:
    /* LD HL,$c200 */
    /* 19:7a9e */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 19:7aa1 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:7aa2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $a0 */
    /* 19:7aa3 */     gb_cp8(ctx, 0xa0);
    /* JR NC,10 */
    /* 19:7aa5 */     if (!ctx->f_c) {
        ctx->pc = 0x7ab1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7aa7;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7aa7:
    /* LD HL,$c210 */
    /* 19:7aa7 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 19:7aaa */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:7aab */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $10 */
    /* 19:7aac */     gb_sub8(ctx, 0x10);
    /* CP $78 */
    /* 19:7aae */     gb_cp8(ctx, 0x78);
    /* RET C */
    /* 19:7ab0 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x7ab1;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7ab1:
    /* LDH A,($FF00+$eb) */
    /* 19:7ab1 */     ctx->a = gb_read8(ctx, 0xffeb);
    /* CP $a7 */
    /* 19:7ab3 */     gb_cp8(ctx, 0xa7);
    /* RET Z */
    /* 19:7ab5 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x7ab6;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7ab6:
    /* LD HL,$c280 */
    /* 19:7ab6 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 19:7ab9 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 19:7aba */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 19:7abb */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 19:7abc */
void func_19_7abc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7abc: goto loc_7abc;
        case 0x7ac1: goto loc_7ac1;
        case 0x7ac6: goto loc_7ac6;
        default: break;
    }

loc_7abc:
    /* LD A,($c1a5) */
    /* 19:7abc */     ctx->a = gb_read8(ctx, 0xc1a5);
    /* AND A */
    /* 19:7abf */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 19:7ac0 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x7ac1;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7ac1:
    /* LD A,($c19f) */
    /* 19:7ac1 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 19:7ac4 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 19:7ac5 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7ac6;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7ac6:
    /* LDH A,($FF00+$e7) */
    /* 19:7ac6 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 19:7ac8 */     gb_and8(ctx, 0x03);
    /* SLA r */
    /* 19:7aca */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,$d8 */
    /* 19:7acc */     gb_add8(ctx, 0xd8);
    /* LD L,A */
    /* 19:7ace */     ctx->l = ctx->a;
    /* LD A,$7a */
    /* 19:7acf */     ctx->a = 0x7a;
    /* ADC A,$00 */
    /* 19:7ad1 */     gb_adc8(ctx, 0x00);
    /* LD H,A */
    /* 19:7ad3 */     ctx->h = ctx->a;
    /* LD A,(HL+) */
    /* 19:7ad4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 19:7ad4 */     ctx->hl++;
    /* LD H,(HL) */
    /* 19:7ad5 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 19:7ad6 */     ctx->l = ctx->a;
    /* JP HL */
    /* 19:7ad7 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
}

/* Function at 19:7adb */
void func_19_7adb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7adb: goto loc_7adb;
        case 0x7aec: goto loc_7aec;
        case 0x7af5: goto loc_7af5;
        default: break;
    }

loc_7adb:
    /* LD A,D */
    /* 19:7adb */     ctx->a = ctx->d;
    /* LD A,(DE) */
    /* 19:7adc */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD A,E */
    /* 19:7add */     ctx->a = ctx->e;
    /* LD H,$7b */
    /* 19:7ade */     ctx->h = 0x7b;
    /* LD HL,$dccf */
    /* 19:7ae0 */     ctx->hl = 0xdccf;
    /* LD DE,$dccf */
    /* 19:7ae3 */     ctx->de = 0xdccf;
    /* LD A,(HL-) */
    /* 19:7ae6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 19:7ae6 */     ctx->hl--;
    /* PUSH AF */
    /* 19:7ae7 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,(HL-) */
    /* 19:7ae8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 19:7ae8 */     ctx->hl--;
    /* PUSH AF */
    /* 19:7ae9 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD C,$07 */
    /* 19:7aea */     ctx->c = 0x07;
    ctx->pc = 0x7aec;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_7aec:
    /* LD A,(HL-) */
    /* 19:7aec */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 19:7aec */     ctx->hl--;
    /* LD (DE),A */
    /* 19:7aed */     gb_write8(ctx, ctx->de, ctx->a);
    /* DEC DE */
    /* 19:7aee */     ctx->de--;
    /* LD A,(HL-) */
    /* 19:7aef */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 19:7aef */     ctx->hl--;
    /* LD (DE),A */
    /* 19:7af0 */     gb_write8(ctx, ctx->de, ctx->a);
    /* DEC DE */
    /* 19:7af1 */     ctx->de--;
    /* DEC C */
    /* 19:7af2 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-9 */
    /* 19:7af3 */     if (!ctx->f_z) {
        ctx->pc = 0x7aec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7af5;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_7af5:
    /* POP HL */
    /* 19:7af5 */     ctx->hl = gb_pop16(ctx);
    /* POP BC */
    /* 19:7af6 */     ctx->bc = gb_pop16(ctx);
    /* LD A,B */
    /* 19:7af7 */     ctx->a = ctx->b;
    /* LD (DE),A */
    /* 19:7af8 */     gb_write8(ctx, ctx->de, ctx->a);
    /* DEC DE */
    /* 19:7af9 */     ctx->de--;
    /* LD A,H */
    /* 19:7afa */     ctx->a = ctx->h;
    /* LD (DE),A */
    /* 19:7afb */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 19:7afc */     gb_ret(ctx);
    gb_tick(ctx, 72);
    return;
}

/* Function at 19:7afd */
void func_19_7afd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7afd: goto loc_7afd;
        case 0x7b09: goto loc_7b09;
        case 0x7b12: goto loc_7b12;
        default: break;
    }

loc_7afd:
    /* LD HL,$dcd0 */
    /* 19:7afd */     ctx->hl = 0xdcd0;
    /* LD DE,$dcd0 */
    /* 19:7b00 */     ctx->de = 0xdcd0;
    /* LD A,(HL+) */
    /* 19:7b03 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 19:7b03 */     ctx->hl++;
    /* PUSH AF */
    /* 19:7b04 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,(HL+) */
    /* 19:7b05 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 19:7b05 */     ctx->hl++;
    /* PUSH AF */
    /* 19:7b06 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD C,$07 */
    /* 19:7b07 */     ctx->c = 0x07;
    ctx->pc = 0x7b09;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_7b09:
    /* LD A,(HL+) */
    /* 19:7b09 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 19:7b09 */     ctx->hl++;
    /* LD (DE),A */
    /* 19:7b0a */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 19:7b0b */     ctx->de++;
    /* LD A,(HL+) */
    /* 19:7b0c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 19:7b0c */     ctx->hl++;
    /* LD (DE),A */
    /* 19:7b0d */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 19:7b0e */     ctx->de++;
    /* DEC C */
    /* 19:7b0f */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-9 */
    /* 19:7b10 */     if (!ctx->f_z) {
        ctx->pc = 0x7b09;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7b12;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_7b12:
    /* POP HL */
    /* 19:7b12 */     ctx->hl = gb_pop16(ctx);
    /* POP BC */
    /* 19:7b13 */     ctx->bc = gb_pop16(ctx);
    /* LD A,B */
    /* 19:7b14 */     ctx->a = ctx->b;
    /* LD (DE),A */
    /* 19:7b15 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 19:7b16 */     ctx->de++;
    /* LD A,H */
    /* 19:7b17 */     ctx->a = ctx->h;
    /* LD (DE),A */
    /* 19:7b18 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 19:7b19 */     gb_ret(ctx);
    gb_tick(ctx, 72);
    return;
}

/* Function at 19:7b1a */
void func_19_7b1a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7b1a: goto loc_7b1a;
        case 0x7b1f: goto loc_7b1f;
        case 0x7b25: goto loc_7b25;
        default: break;
    }

loc_7b1a:
    /* LD HL,$dce0 */
    /* 19:7b1a */     ctx->hl = 0xdce0;
    /* LD E,$10 */
    /* 19:7b1d */     ctx->e = 0x10;
    ctx->pc = 0x7b1f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7b1f:
    /* RLC (HL) */
    /* 19:7b1f */     gb_write8(ctx, ctx->hl, gb_rlc(ctx, gb_read8(ctx, ctx->hl)));
    /* INC HL */
    /* 19:7b21 */     ctx->hl++;
    /* DEC E */
    /* 19:7b22 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-6 */
    /* 19:7b23 */     if (!ctx->f_z) {
        ctx->pc = 0x7b1f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7b25;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7b25:
    /* RET */
    /* 19:7b25 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:7b26 */
void func_19_7b26(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7b26: goto loc_7b26;
        case 0x7b2b: goto loc_7b2b;
        case 0x7b31: goto loc_7b31;
        default: break;
    }

loc_7b26:
    /* LD HL,$dcf0 */
    /* 19:7b26 */     ctx->hl = 0xdcf0;
    /* LD E,$10 */
    /* 19:7b29 */     ctx->e = 0x10;
    ctx->pc = 0x7b2b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7b2b:
    /* RRC (HL) */
    /* 19:7b2b */     gb_write8(ctx, ctx->hl, gb_rrc(ctx, gb_read8(ctx, ctx->hl)));
    /* INC HL */
    /* 19:7b2d */     ctx->hl++;
    /* DEC E */
    /* 19:7b2e */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-6 */
    /* 19:7b2f */     if (!ctx->f_z) {
        ctx->pc = 0x7b2b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7b31;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7b31:
    /* RET */
    /* 19:7b31 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:7c44 */
void func_19_7c44(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7c44: goto loc_7c44;
        case 0x7c46: goto loc_7c46;
        case 0x7c4c: goto loc_7c4c;
        case 0x7c4e: goto loc_7c4e;
        case 0x7c52: goto loc_7c52;
        case 0x7c58: goto loc_7c58;
        case 0x7c5a: goto loc_7c5a;
        case 0x7c62: goto loc_7c62;
        case 0x7c68: goto loc_7c68;
        case 0x7c6a: goto loc_7c6a;
        case 0x7c6e: goto loc_7c6e;
        case 0x7c72: goto loc_7c72;
        case 0x7c74: goto loc_7c74;
        case 0x7c78: goto loc_7c78;
        case 0x7c7c: goto loc_7c7c;
        case 0x7c8f: goto loc_7c8f;
        case 0x7c92: goto loc_7c92;
        case 0x7c99: goto loc_7c99;
        case 0x7c9e: goto loc_7c9e;
        case 0x7ca0: goto loc_7ca0;
        case 0x7ca4: goto loc_7ca4;
        case 0x7caa: goto loc_7caa;
        case 0x7caf: goto loc_7caf;
        case 0x7cb0: goto loc_7cb0;
        case 0x7cb2: goto loc_7cb2;
        default: break;
    }

loc_7c44:
    /* JR Z,6 */
    /* 19:7c44 */     if (ctx->f_z) {
        ctx->pc = 0x7c4c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7c46;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7c46:
    /* INC B */
    /* 19:7c46 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD A,($4628) */
    /* 19:7c47 */     ctx->a = gb_read8(ctx, 0x4628);
    /* LD ($2809),SP */
    /* 19:7c4a */     gb_write16(ctx, 0x2809, ctx->sp);
    /* LD H,$0f */
    /* 19:7c4d */     ctx->h = 0x0f;
    /* LD A,(BC) */
    /* 19:7c4f */     ctx->a = gb_read8(ctx, ctx->bc);
    /* JR Z,6 */
    /* 19:7c50 */     if (ctx->f_z) {
        ctx->pc = 0x7c58;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7c52;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    goto loc_7c52; /* fallthrough */
loc_7c4c:
    /* JR Z,38 */
    /* 19:7c4c */     if (ctx->f_z) {
        ctx->pc = 0x7c74;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7c4e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7c4e:
    /* RRCA */
    /* 19:7c4e */     gb_rrca(ctx);
    /* LD A,(BC) */
    /* 19:7c4f */     ctx->a = gb_read8(ctx, ctx->bc);
    /* JR Z,6 */
    /* 19:7c50 */     if (ctx->f_z) {
        ctx->pc = 0x7c58;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7c52;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7c52:
    /* EI */
    /* 19:7c52 */     ctx->ime_pending = 1;
    /* CP $28 */
    /* 19:7c53 */     gb_cp8(ctx, 0x28);
    /* LD B,$03 */
    /* 19:7c55 */     ctx->b = 0x03;
    /* LD SP,HL */
    /* 19:7c57 */     ctx->sp = ctx->hl;
    ctx->pc = 0x7c58;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7c58:
    /* JR Z,70 */
    /* 19:7c58 */     if (ctx->f_z) {
        ctx->pc = 0x7ca0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7c5a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7c5a:
    /* LD ($280c),SP */
    /* 19:7c5a */     gb_write16(ctx, 0x280c, ctx->sp);
    /* LD B,$11 */
    /* 19:7c5d */     ctx->b = 0x11;
    /* DEC BC */
    /* 19:7c5f */     ctx->bc--;
    /* JR Z,6 */
    /* 19:7c60 */     if (ctx->f_z) {
        ctx->pc = 0x7c68;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7c62;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7c62:
    /* LD A,($28fd) */
    /* 19:7c62 */     ctx->a = gb_read8(ctx, 0x28fd);
    /* LD B,$01 */
    /* 19:7c65 */     ctx->b = 0x01;
    /* RST $30 */
    /* 19:7c67 */     gb_push16(ctx, 0x7c68);
    ctx->pc = 0x30;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c68:
    /* JR Z,70 */
    /* 19:7c68 */     if (ctx->f_z) {
        ctx->pc = 0x7cb0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7c6a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7c6a:
    /* ADD HL,BC */
    /* 19:7c6a */     gb_add16(ctx, ctx->bc);
    /* DEC C */
    /* 19:7c6b */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR Z,6 */
    /* 19:7c6c */     if (ctx->f_z) {
        ctx->pc = 0x7c74;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7c6e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7c6e:
    /* RRCA */
    /* 19:7c6e */     gb_rrca(ctx);
    /* INC C */
    /* 19:7c6f */     ctx->c = gb_inc8(ctx, ctx->c);
    /* JR Z,6 */
    /* 19:7c70 */     if (ctx->f_z) {
        ctx->pc = 0x7c78;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7c72;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7c72:
    /* LDH A,($FF00+$f1) */
    /* 19:7c72 */     ctx->a = gb_read8(ctx, 0xfff1);
    ctx->pc = 0x7c74;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7c74:
    /* CP $ff */
    /* 19:7c74 */     gb_cp8(ctx, 0xff);
    /* JR Z,23 */
    /* 19:7c76 */     if (ctx->f_z) {
        ctx->pc = 0x7c8f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7c78;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7c78:
    /* CP $01 */
    /* 19:7c78 */     gb_cp8(ctx, 0x01);
    /* JR Z,19 */
    /* 19:7c7a */     if (ctx->f_z) {
        ctx->pc = 0x7c8f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7c7c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7c7c:
    /* LDH A,($FF00+$d7) */
    /* 19:7c7c */     ctx->a = gb_read8(ctx, 0xffd7);
    /* AND $0c */
    /* 19:7c7e */     gb_and8(ctx, 0x0c);
    /* SLA r */
    /* 19:7c80 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 19:7c82 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 19:7c84 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:7c85 */     ctx->d = ctx->b;
    /* LD HL,$7b32 */
    /* 19:7c86 */     ctx->hl = 0x7b32;
    /* ADD HL,DE */
    /* 19:7c89 */     gb_add16(ctx, ctx->de);
    /* LD C,$04 */
    /* 19:7c8a */     ctx->c = 0x04;
    /* JP $3cdd */
    /* 19:7c8c */     gb_tick(ctx, 16);
    ctx->pc = 0x3cdd; return;
loc_7c8f:
    /* INC A */
    /* 19:7c8f */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JR NZ,29 */
    /* 19:7c90 */     if (!ctx->f_z) {
        ctx->pc = 0x7caf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7c92;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7c92:
    /* LDH ($FF00+$f1),A */
    /* 19:7c92 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LDH A,($FF00+$e7) */
    /* 19:7c94 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* XOR C */
    /* 19:7c96 */     gb_xor8(ctx, ctx->c);
    /* RRA */
    /* 19:7c97 */     gb_rra(ctx);
    /* RET C */
    /* 19:7c98 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x7c99;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7c99:
    /* LDH A,($FF00+$fe) */
    /* 19:7c99 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 19:7c9b */     gb_and8(ctx, ctx->a);
    /* JR Z,17 */
    /* 19:7c9c */     if (ctx->f_z) {
        ctx->pc = 0x7caf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7c9e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7c9e:
    /* LD A,($dba5) */
    /* 19:7c9e */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 19:7ca1 */     gb_and8(ctx, ctx->a);
    /* JR NZ,11 */
    /* 19:7ca2 */     if (!ctx->f_z) {
        ctx->pc = 0x7caf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7ca4;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    goto loc_7ca4; /* fallthrough */
loc_7ca0:
loc_7ca4:
    /* LDH A,($FF00+$f6) */
    /* 19:7ca4 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $32 */
    /* 19:7ca6 */     gb_cp8(ctx, 0x32);
    /* JR NZ,5 */
    /* 19:7ca8 */     if (!ctx->f_z) {
        ctx->pc = 0x7caf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7caa;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7caa:
    /* LD HL,$7bf2 */
    /* 19:7caa */     ctx->hl = 0x7bf2;
    /* JR 3 */
    /* 19:7cad */     gb_tick(ctx, 12);
    ctx->pc = 0x7cb2; return;
loc_7caf:
    /* LD HL,$7b72 */
    /* 19:7caf */     ctx->hl = 0x7b72;
    ctx->pc = 0x7cb2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_7cb2; /* fallthrough */
loc_7cb0:
    /* LD (HL),D */
    /* 19:7cb0 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD A,E */
    /* 19:7cb1 */     ctx->a = ctx->e;
    ctx->pc = 0x7cb2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7cb2:
    /* LDH A,($FF00+$d7) */
    /* 19:7cb2 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* AND $1c */
    /* 19:7cb4 */     gb_and8(ctx, 0x1c);
    /* XOR $1c */
    /* 19:7cb6 */     gb_xor8(ctx, 0x1c);
    /* SLA r */
    /* 19:7cb8 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 19:7cba */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 19:7cbc */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:7cbd */     ctx->d = ctx->b;
    /* ADD HL,DE */
    /* 19:7cbe */     gb_add16(ctx, ctx->de);
    /* LD C,$04 */
    /* 19:7cbf */     ctx->c = 0x04;
    /* JP $3cdd */
    /* 19:7cc1 */     gb_tick(ctx, 16);
    ctx->pc = 0x3cdd; return;
}

/* Function at 19:7cc5 */
void func_19_7cc5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7cc5: goto loc_7cc5;
        case 0x7cc7: goto loc_7cc7;
        case 0x7cc9: goto loc_7cc9;
        case 0x7ccc: goto loc_7ccc;
        case 0x7cd2: goto loc_7cd2;
        case 0x7cdd: goto loc_7cdd;
        case 0x7ce3: goto loc_7ce3;
        case 0x7cea: goto loc_7cea;
        case 0x7ced: goto loc_7ced;
        case 0x7cf0: goto loc_7cf0;
        default: break;
    }

loc_7cc5:
    /* LD D,C */
    /* 19:7cc5 */     ctx->d = ctx->c;
    /* DEC SP */
    /* 19:7cc6 */     ctx->sp--;
    ctx->pc = 0x7cc7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7cc7:
    /* JR NC,39 */
    /* 19:7cc7 */     if (!ctx->f_c) {
        ctx->pc = 0x7cf0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7cc9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7cc9:
    /* CALL $0cba */
    /* 19:7cc9 */     gb_push16(ctx, 0x7ccc);
    ctx->pc = 0xcba;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7ccc:
    /* LD A,($c1a6) */
    /* 19:7ccc */     ctx->a = gb_read8(ctx, 0xc1a6);
    /* AND A */
    /* 19:7ccf */     gb_and8(ctx, ctx->a);
    /* JR Z,17 */
    /* 19:7cd0 */     if (ctx->f_z) {
        ctx->pc = 0x7ce3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7cd2;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7cd2:
    /* LD E,A */
    /* 19:7cd2 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 19:7cd3 */     ctx->d = ctx->b;
    /* LD HL,$c39f */
    /* 19:7cd4 */     ctx->hl = 0xc39f;
    /* ADD HL,DE */
    /* 19:7cd7 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 19:7cd8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $03 */
    /* 19:7cd9 */     gb_cp8(ctx, 0x03);
    /* JR NZ,6 */
    /* 19:7cdb */     if (!ctx->f_z) {
        ctx->pc = 0x7ce3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7cdd;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7cdd:
    /* LD HL,$c28f */
    /* 19:7cdd */     ctx->hl = 0xc28f;
    /* ADD HL,DE */
    /* 19:7ce0 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 19:7ce1 */     gb_write8(ctx, ctx->hl, 0x00);
    ctx->pc = 0x7ce3;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7ce3:
    /* LD A,($c14a) */
    /* 19:7ce3 */     ctx->a = gb_read8(ctx, 0xc14a);
    /* LD E,A */
    /* 19:7ce6 */     ctx->e = ctx->a;
    /* CALL $0cb2 */
    /* 19:7ce7 */     gb_push16(ctx, 0x7cea);
    ctx->pc = 0xcb2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_7cea:
    /* CALL $178d */
    /* 19:7cea */     gb_push16(ctx, 0x7ced);
    ctx->pc = 0x178d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7ced:
    /* LD A,E */
    /* 19:7ced */     ctx->a = ctx->e;
    /* SCF */
    /* 19:7cee */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* RET */
    /* 19:7cef */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_7cf0:
    /* AND A */
    /* 19:7cf0 */     gb_and8(ctx, ctx->a);
    /* RET */
    /* 19:7cf1 */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
}

/* Function at 19:7cf2 */
void func_19_7cf2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7cf2: goto loc_7cf2;
        case 0x7cf6: goto loc_7cf6;
        default: break;
    }

loc_7cf2:
    /* LD B,$04 */
    /* 19:7cf2 */     ctx->b = 0x04;
    /* LD (BC),A */
    /* 19:7cf4 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 19:7cf5 */     /* NOP */
    ctx->pc = 0x7cf6;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7cf6:
    /* LD HL,$c380 */
    /* 19:7cf6 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 19:7cf9 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 19:7cfa */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 19:7cfb */     ctx->d = ctx->b;
    /* LD HL,$7cf2 */
    /* 19:7cfc */     ctx->hl = 0x7cf2;
    /* ADD HL,DE */
    /* 19:7cff */     gb_add16(ctx, ctx->de);
    /* PUSH HL */
    /* 19:7d00 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$c3d0 */
    /* 19:7d01 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 19:7d04 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 19:7d05 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 19:7d06 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RRA */
    /* 19:7d07 */     gb_rra(ctx);
    /* RRA */
    /* 19:7d08 */     gb_rra(ctx);
    /* RRA */
    /* 19:7d09 */     gb_rra(ctx);
    /* RRA */
    /* 19:7d0a */     gb_rra(ctx);
    /* POP HL */
    /* 19:7d0b */     ctx->hl = gb_pop16(ctx);
    /* AND $01 */
    /* 19:7d0c */     gb_and8(ctx, 0x01);
    /* OR (HL) */
    /* 19:7d0e */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JP $3b03 */
    /* 19:7d0f */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 19:7d12 */
void func_19_7d12(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7d12: goto loc_7d12;
        case 0x7d1d: goto loc_7d1d;
        case 0x7d1f: goto loc_7d1f;
        case 0x7d2b: goto loc_7d2b;
        case 0x7d30: goto loc_7d30;
        case 0x7d38: goto loc_7d38;
        case 0x7d4e: goto loc_7d4e;
        case 0x7d55: goto loc_7d55;
        case 0x7d5b: goto loc_7d5b;
        case 0x7d5d: goto loc_7d5d;
        default: break;
    }

loc_7d12:
    /* LD E,B */
    /* 19:7d12 */     ctx->e = ctx->b;
    /* LDH A,($FF00+$99) */
    /* 19:7d13 */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$ffef */
    /* 19:7d15 */     ctx->hl = 0xffef;
    /* SUB (HL) */
    /* 19:7d18 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$14 */
    /* 19:7d19 */     gb_add8(ctx, 0x14);
    /* CP $28 */
    /* 19:7d1b */     gb_cp8(ctx, 0x28);
    ctx->pc = 0x7d1d;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7d1d:
    /* JR NC,62 */
    /* 19:7d1d */     if (!ctx->f_c) {
        ctx->pc = 0x7d5d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7d1f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7d1f:
    /* LDH A,($FF00+$98) */
    /* 19:7d1f */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$ffee */
    /* 19:7d21 */     ctx->hl = 0xffee;
    /* SUB (HL) */
    /* 19:7d24 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$10 */
    /* 19:7d25 */     gb_add8(ctx, 0x10);
    /* CP $20 */
    /* 19:7d27 */     gb_cp8(ctx, 0x20);
    /* JR NC,50 */
    /* 19:7d29 */     if (!ctx->f_c) {
        ctx->pc = 0x7d5d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7d2b;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7d2b:
    /* INC E */
    /* 19:7d2b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* PUSH DE */
    /* 19:7d2c */     gb_push16(ctx, ctx->de);
    /* CALL $7e5c */
    /* 19:7d2d */     gb_push16(ctx, 0x7d30);
    ctx->pc = 0x7e5c;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_7d30:
    /* LDH A,($FF00+$9e) */
    /* 19:7d30 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* XOR $01 */
    /* 19:7d32 */     gb_xor8(ctx, 0x01);
    /* CP E */
    /* 19:7d34 */     gb_cp8(ctx, ctx->e);
    /* POP DE */
    /* 19:7d35 */     ctx->de = gb_pop16(ctx);
    /* JR NZ,37 */
    /* 19:7d36 */     if (!ctx->f_z) {
        ctx->pc = 0x7d5d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7d38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7d38:
    /* LD HL,$c1ad */
    /* 19:7d38 */     ctx->hl = 0xc1ad;
    /* LD (HL),$01 */
    /* 19:7d3b */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD A,($c19f) */
    /* 19:7d3d */     ctx->a = gb_read8(ctx, 0xc19f);
    /* LD HL,$c14f */
    /* 19:7d40 */     ctx->hl = 0xc14f;
    /* OR (HL) */
    /* 19:7d43 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c146 */
    /* 19:7d44 */     ctx->hl = 0xc146;
    /* OR (HL) */
    /* 19:7d47 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c134 */
    /* 19:7d48 */     ctx->hl = 0xc134;
    /* OR (HL) */
    /* 19:7d4b */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,15 */
    /* 19:7d4c */     if (!ctx->f_z) {
        ctx->pc = 0x7d5d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7d4e;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_7d4e:
    /* LD A,($db9a) */
    /* 19:7d4e */     ctx->a = gb_read8(ctx, 0xdb9a);
    /* CP $80 */
    /* 19:7d51 */     gb_cp8(ctx, 0x80);
    /* JR NZ,8 */
    /* 19:7d53 */     if (!ctx->f_z) {
        ctx->pc = 0x7d5d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7d55;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7d55:
    /* LDH A,($FF00+$cc) */
    /* 19:7d55 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $10 */
    /* 19:7d57 */     gb_and8(ctx, 0x10);
    /* JR Z,2 */
    /* 19:7d59 */     if (ctx->f_z) {
        ctx->pc = 0x7d5d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7d5b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7d5b:
    /* SCF */
    /* 19:7d5b */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* RET */
    /* 19:7d5c */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
loc_7d5d:
    /* AND A */
    /* 19:7d5d */     gb_and8(ctx, ctx->a);
    /* RET */
    /* 19:7d5e */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
}

/* Function at 19:7d5f */
void func_19_7d5f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7d5f: goto loc_7d5f;
        case 0x7d65: goto loc_7d65;
        case 0x7d6c: goto loc_7d6c;
        case 0x7d70: goto loc_7d70;
        case 0x7d74: goto loc_7d74;
        case 0x7d7b: goto loc_7d7b;
        case 0x7d88: goto loc_7d88;
        case 0x7d8e: goto loc_7d8e;
        case 0x7d8f: goto loc_7d8f;
        default: break;
    }

loc_7d5f:
    /* LDH A,($FF00+$ea) */
    /* 19:7d5f */     ctx->a = gb_read8(ctx, 0xffea);
    /* CP $05 */
    /* 19:7d61 */     gb_cp8(ctx, 0x05);
    /* JR NZ,41 */
    /* 19:7d63 */     if (!ctx->f_z) {
        ctx->pc = 0x7d8e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7d65;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7d65:
    /* LD A,($db95) */
    /* 19:7d65 */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $07 */
    /* 19:7d68 */     gb_cp8(ctx, 0x07);
    /* JR Z,34 */
    /* 19:7d6a */     if (ctx->f_z) {
        ctx->pc = 0x7d8e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7d6c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7d6c:
    /* CP $01 */
    /* 19:7d6c */     gb_cp8(ctx, 0x01);
    /* JR Z,11 */
    /* 19:7d6e */     if (ctx->f_z) {
        ctx->pc = 0x7d7b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7d70;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7d70:
    /* CP $0b */
    /* 19:7d70 */     gb_cp8(ctx, 0x0b);
    /* JR NZ,26 */
    /* 19:7d72 */     if (!ctx->f_z) {
        ctx->pc = 0x7d8e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7d74;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7d74:
    /* LD A,($c16b) */
    /* 19:7d74 */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 19:7d77 */     gb_cp8(ctx, 0x04);
    /* JR NZ,19 */
    /* 19:7d79 */     if (!ctx->f_z) {
        ctx->pc = 0x7d8e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7d7b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7d7b:
    /* LD HL,$c1a8 */
    /* 19:7d7b */     ctx->hl = 0xc1a8;
    /* LD A,($c19f) */
    /* 19:7d7e */     ctx->a = gb_read8(ctx, 0xc19f);
    /* OR (HL) */
    /* 19:7d81 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c14f */
    /* 19:7d82 */     ctx->hl = 0xc14f;
    /* OR (HL) */
    /* 19:7d85 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,6 */
    /* 19:7d86 */     if (!ctx->f_z) {
        ctx->pc = 0x7d8e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7d88;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_7d88:
    /* LD A,($c124) */
    /* 19:7d88 */     ctx->a = gb_read8(ctx, 0xc124);
    /* AND A */
    /* 19:7d8b */     gb_and8(ctx, ctx->a);
    /* JR Z,1 */
    /* 19:7d8c */     if (ctx->f_z) {
        ctx->pc = 0x7d8f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7d8e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7d8e:
    /* POP AF */
    /* 19:7d8e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x7d8f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7d8f:
    /* RET */
    /* 19:7d8f */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:7d60 */
void func_19_7d60(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7d60: goto loc_7d60;
        case 0x7d65: goto loc_7d65;
        case 0x7d6c: goto loc_7d6c;
        case 0x7d70: goto loc_7d70;
        case 0x7d74: goto loc_7d74;
        case 0x7d7b: goto loc_7d7b;
        case 0x7d88: goto loc_7d88;
        case 0x7d8e: goto loc_7d8e;
        case 0x7d8f: goto loc_7d8f;
        default: break;
    }

loc_7d60:
    /* LD ($05fe),A */
    /* 19:7d60 */     gb_write8(ctx, 0x05fe, ctx->a);
    /* JR NZ,41 */
    /* 19:7d63 */     if (!ctx->f_z) {
        ctx->pc = 0x7d8e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7d65;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7d65:
    /* LD A,($db95) */
    /* 19:7d65 */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $07 */
    /* 19:7d68 */     gb_cp8(ctx, 0x07);
    /* JR Z,34 */
    /* 19:7d6a */     if (ctx->f_z) {
        ctx->pc = 0x7d8e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7d6c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7d6c:
    /* CP $01 */
    /* 19:7d6c */     gb_cp8(ctx, 0x01);
    /* JR Z,11 */
    /* 19:7d6e */     if (ctx->f_z) {
        ctx->pc = 0x7d7b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7d70;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7d70:
    /* CP $0b */
    /* 19:7d70 */     gb_cp8(ctx, 0x0b);
    /* JR NZ,26 */
    /* 19:7d72 */     if (!ctx->f_z) {
        ctx->pc = 0x7d8e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7d74;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7d74:
    /* LD A,($c16b) */
    /* 19:7d74 */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 19:7d77 */     gb_cp8(ctx, 0x04);
    /* JR NZ,19 */
    /* 19:7d79 */     if (!ctx->f_z) {
        ctx->pc = 0x7d8e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7d7b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7d7b:
    /* LD HL,$c1a8 */
    /* 19:7d7b */     ctx->hl = 0xc1a8;
    /* LD A,($c19f) */
    /* 19:7d7e */     ctx->a = gb_read8(ctx, 0xc19f);
    /* OR (HL) */
    /* 19:7d81 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c14f */
    /* 19:7d82 */     ctx->hl = 0xc14f;
    /* OR (HL) */
    /* 19:7d85 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,6 */
    /* 19:7d86 */     if (!ctx->f_z) {
        ctx->pc = 0x7d8e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7d88;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_7d88:
    /* LD A,($c124) */
    /* 19:7d88 */     ctx->a = gb_read8(ctx, 0xc124);
    /* AND A */
    /* 19:7d8b */     gb_and8(ctx, ctx->a);
    /* JR Z,1 */
    /* 19:7d8c */     if (ctx->f_z) {
        ctx->pc = 0x7d8f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7d8e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7d8e:
    /* POP AF */
    /* 19:7d8e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x7d8f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7d8f:
    /* RET */
    /* 19:7d8f */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:7d90 */
void func_19_7d90(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7d90: goto loc_7d90;
        case 0x7d98: goto loc_7d98;
        case 0x7d9d: goto loc_7d9d;
        case 0x7dc0: goto loc_7dc0;
        case 0x7dc9: goto loc_7dc9;
        case 0x7dcc: goto loc_7dcc;
        case 0x7dd9: goto loc_7dd9;
        default: break;
    }

loc_7d90:
    /* LD HL,$c410 */
    /* 19:7d90 */     ctx->hl = 0xc410;
    /* ADD HL,BC */
    /* 19:7d93 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:7d94 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 19:7d95 */     gb_and8(ctx, ctx->a);
    /* JR Z,65 */
    /* 19:7d96 */     if (ctx->f_z) {
        ctx->pc = 0x7dd9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7d98;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7d98:
    /* DEC A */
    /* 19:7d98 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD (HL),A */
    /* 19:7d99 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3e85 */
    /* 19:7d9a */     gb_push16(ctx, 0x7d9d);
    ctx->pc = 0x3e85;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7d9d:
    /* LD HL,$c240 */
    /* 19:7d9d */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 19:7da0 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:7da1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 19:7da2 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD HL,$c250 */
    /* 19:7da3 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 19:7da6 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:7da7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 19:7da8 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD HL,$c3f0 */
    /* 19:7da9 */     ctx->hl = 0xc3f0;
    /* ADD HL,BC */
    /* 19:7dac */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:7dad */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 19:7dae */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 19:7db1 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 19:7db2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c400 */
    /* 19:7db3 */     ctx->hl = 0xc400;
    /* ADD HL,BC */
    /* 19:7db6 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:7db7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 19:7db8 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 19:7dbb */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 19:7dbc */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $7dda */
    /* 19:7dbd */     gb_push16(ctx, 0x7dc0);
    ctx->pc = 0x7dda;
    gb_tick(ctx, 224);
    if (ctx->stopped) return;
    return;
loc_7dc0:
    /* LD HL,$c430 */
    /* 19:7dc0 */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 19:7dc3 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:7dc4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $20 */
    /* 19:7dc5 */     gb_and8(ctx, 0x20);
    /* JR NZ,3 */
    /* 19:7dc7 */     if (!ctx->f_z) {
        ctx->pc = 0x7dcc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7dc9;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7dc9:
    /* CALL $3b1a */
    /* 19:7dc9 */     gb_push16(ctx, 0x7dcc);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7dcc:
    /* LD HL,$c250 */
    /* 19:7dcc */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 19:7dcf */     gb_add16(ctx, ctx->bc);
    /* POP AF */
    /* 19:7dd0 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 19:7dd1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c240 */
    /* 19:7dd2 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 19:7dd5 */     gb_add16(ctx, ctx->bc);
    /* POP AF */
    /* 19:7dd6 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 19:7dd7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP AF */
    /* 19:7dd8 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x7dd9;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_7dd9:
    /* RET */
    /* 19:7dd9 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:7ddb */
void func_19_7ddb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7ddb: goto loc_7ddb;
        case 0x7ddc: goto loc_7ddc;
        case 0x7ddd: goto loc_7ddd;
        case 0x7de5: goto loc_7de5;
        default: break;
    }

loc_7ddb:
    /* RST $20 */
    /* 19:7ddb */     gb_push16(ctx, 0x7ddc);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ddc:
    /* LD A,L */
    /* 19:7ddc */     ctx->a = ctx->l;
    ctx->pc = 0x7ddd;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7ddd:
    /* PUSH BC */
    /* 19:7ddd */     gb_push16(ctx, ctx->bc);
    /* LD A,C */
    /* 19:7dde */     ctx->a = ctx->c;
    /* ADD A,$10 */
    /* 19:7ddf */     gb_add8(ctx, 0x10);
    /* LD C,A */
    /* 19:7de1 */     ctx->c = ctx->a;
    /* CALL $7de7 */
    /* 19:7de2 */     gb_push16(ctx, 0x7de5);
    ctx->pc = 0x7de7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7de5:
    /* POP BC */
    /* 19:7de5 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 19:7de6 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 19:7de7 */
void func_19_7de7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7de7: goto loc_7de7;
        case 0x7dec: goto loc_7dec;
        case 0x7def: goto loc_7def;
        case 0x7dff: goto loc_7dff;
        case 0x7e07: goto loc_7e07;
        case 0x7e09: goto loc_7e09;
        case 0x7e12: goto loc_7e12;
        default: break;
    }

loc_7de7:
    /* LD HL,$c240 */
    /* 19:7de7 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 19:7dea */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 19:7deb */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x7dec;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7dec:
    /* AND A */
    /* 19:7dec */     gb_and8(ctx, ctx->a);
    /* JR Z,35 */
    /* 19:7ded */     if (ctx->f_z) {
        ctx->pc = 0x7e12;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7def;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7def:
    /* PUSH AF */
    /* 19:7def */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* SWAP r */
    /* 19:7df0 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $f0 */
    /* 19:7df2 */     gb_and8(ctx, 0xf0);
    /* LD HL,$c260 */
    /* 19:7df4 */     ctx->hl = 0xc260;
    /* ADD HL,BC */
    /* 19:7df7 */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 19:7df8 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 19:7df9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RL r */
    /* 19:7dfa */     ctx->d = gb_rl(ctx, ctx->d);
    /* LD HL,$c200 */
    /* 19:7dfc */     ctx->hl = 0xc200;
    ctx->pc = 0x7dff;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_7dff:
    /* ADD HL,BC */
    /* 19:7dff */     gb_add16(ctx, ctx->bc);
    /* POP AF */
    /* 19:7e00 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD E,$00 */
    /* 19:7e01 */     ctx->e = 0x00;
    /* BIT 7,A */
    /* 19:7e03 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 19:7e05 */     if (ctx->f_z) {
        ctx->pc = 0x7e09;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e07;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7e07:
    /* LD E,$f0 */
    /* 19:7e07 */     ctx->e = 0xf0;
    ctx->pc = 0x7e09;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7e09:
    /* SWAP r */
    /* 19:7e09 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 19:7e0b */     gb_and8(ctx, 0x0f);
    /* OR E */
    /* 19:7e0d */     gb_or8(ctx, ctx->e);
    /* RR r */
    /* 19:7e0e */     ctx->d = gb_rr(ctx, ctx->d);
    /* ADC A,(HL) */
    /* 19:7e10 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 19:7e11 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x7e12;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7e12:
    /* RET */
    /* 19:7e12 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:7de8 */
void func_19_7de8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7de8: goto loc_7de8;
        case 0x7dec: goto loc_7dec;
        case 0x7def: goto loc_7def;
        case 0x7dff: goto loc_7dff;
        case 0x7e07: goto loc_7e07;
        case 0x7e09: goto loc_7e09;
        case 0x7e12: goto loc_7e12;
        default: break;
    }

loc_7de8:
    /* LD B,B */
    /* 19:7de8 */     ctx->b = ctx->b;
    /* JP NZ,$7e09 */
    /* 19:7de9 */     if (!ctx->f_z) {
        ctx->pc = 0x7e09;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7dec;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7dec:
    /* AND A */
    /* 19:7dec */     gb_and8(ctx, ctx->a);
    /* JR Z,35 */
    /* 19:7ded */     if (ctx->f_z) {
        ctx->pc = 0x7e12;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7def;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7def:
    /* PUSH AF */
    /* 19:7def */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* SWAP r */
    /* 19:7df0 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $f0 */
    /* 19:7df2 */     gb_and8(ctx, 0xf0);
    /* LD HL,$c260 */
    /* 19:7df4 */     ctx->hl = 0xc260;
    /* ADD HL,BC */
    /* 19:7df7 */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 19:7df8 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 19:7df9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RL r */
    /* 19:7dfa */     ctx->d = gb_rl(ctx, ctx->d);
    /* LD HL,$c200 */
    /* 19:7dfc */     ctx->hl = 0xc200;
    ctx->pc = 0x7dff;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_7dff:
    /* ADD HL,BC */
    /* 19:7dff */     gb_add16(ctx, ctx->bc);
    /* POP AF */
    /* 19:7e00 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD E,$00 */
    /* 19:7e01 */     ctx->e = 0x00;
    /* BIT 7,A */
    /* 19:7e03 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 19:7e05 */     if (ctx->f_z) {
        ctx->pc = 0x7e09;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e07;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7e07:
    /* LD E,$f0 */
    /* 19:7e07 */     ctx->e = 0xf0;
    ctx->pc = 0x7e09;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7e09:
    /* SWAP r */
    /* 19:7e09 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 19:7e0b */     gb_and8(ctx, 0x0f);
    /* OR E */
    /* 19:7e0d */     gb_or8(ctx, ctx->e);
    /* RR r */
    /* 19:7e0e */     ctx->d = gb_rr(ctx, ctx->d);
    /* ADC A,(HL) */
    /* 19:7e10 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 19:7e11 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x7e12;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7e12:
    /* RET */
    /* 19:7e12 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 19:7e13 */
