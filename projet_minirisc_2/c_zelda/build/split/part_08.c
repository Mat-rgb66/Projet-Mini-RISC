#include "prototypes.h"
#include "fast_wait.h"
void func_04_6e35(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6e35: goto loc_6e35;
        case 0x6e42: goto loc_6e42;
        case 0x6e43: goto loc_6e43;
        default: break;
    }

loc_6e35:
    /* LD E,$00 */
    /* 04:6e35 */     ctx->e = 0x00;
    /* LDH A,($FF00+$98) */
    /* 04:6e37 */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$c200 */
    /* 04:6e39 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 04:6e3c */     gb_add16(ctx, ctx->bc);
    /* SUB (HL) */
    /* 04:6e3d */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* BIT 7,A */
    /* 04:6e3e */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,1 */
    /* 04:6e40 */     if (ctx->f_z) {
        ctx->pc = 0x6e43;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6e42;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_6e42:
    /* INC E */
    /* 04:6e42 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x6e43;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6e43:
    /* LD D,A */
    /* 04:6e43 */     ctx->d = ctx->a;
    /* RET */
    /* 04:6e44 */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
}

/* Function at 04:6e45 */
void func_04_6e45(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6e45: goto loc_6e45;
        case 0x6e52: goto loc_6e52;
        case 0x6e53: goto loc_6e53;
        default: break;
    }

loc_6e45:
    /* LD E,$02 */
    /* 04:6e45 */     ctx->e = 0x02;
    /* LDH A,($FF00+$99) */
    /* 04:6e47 */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$c210 */
    /* 04:6e49 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 04:6e4c */     gb_add16(ctx, ctx->bc);
    /* SUB (HL) */
    /* 04:6e4d */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* BIT 7,A */
    /* 04:6e4e */     gb_bit(ctx, 7, ctx->a);
    /* JR NZ,1 */
    /* 04:6e50 */     if (!ctx->f_z) {
        ctx->pc = 0x6e53;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6e52;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_6e52:
    /* INC E */
    /* 04:6e52 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x6e53;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6e53:
    /* LD D,A */
    /* 04:6e53 */     ctx->d = ctx->a;
    /* RET */
    /* 04:6e54 */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
}

/* Function at 04:6e55 */
void func_04_6e55(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6e55: goto loc_6e55;
        case 0x6e58: goto loc_6e58;
        case 0x6e60: goto loc_6e60;
        case 0x6e62: goto loc_6e62;
        case 0x6e66: goto loc_6e66;
        case 0x6e6e: goto loc_6e6e;
        case 0x6e70: goto loc_6e70;
        case 0x6e74: goto loc_6e74;
        case 0x6e78: goto loc_6e78;
        case 0x6e7a: goto loc_6e7a;
        default: break;
    }

loc_6e55:
    /* CALL $6e35 */
    /* 04:6e55 */     gb_push16(ctx, 0x6e58);
    ctx->pc = 0x6e35;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6e58:
    /* LD A,E */
    /* 04:6e58 */     ctx->a = ctx->e;
    /* LDH ($FF00+$d7),A */
    /* 04:6e59 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD A,D */
    /* 04:6e5b */     ctx->a = ctx->d;
    /* BIT 7,A */
    /* 04:6e5c */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 04:6e5e */     if (ctx->f_z) {
        ctx->pc = 0x6e62;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6e60;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6e60:
    /* CPL */
    /* 04:6e60 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 04:6e61 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x6e62;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6e62:
    /* PUSH AF */
    /* 04:6e62 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* CALL $6e45 */
    /* 04:6e63 */     gb_push16(ctx, 0x6e66);
    ctx->pc = 0x6e45;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_6e66:
    /* LD A,E */
    /* 04:6e66 */     ctx->a = ctx->e;
    /* LDH ($FF00+$d8),A */
    /* 04:6e67 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,D */
    /* 04:6e69 */     ctx->a = ctx->d;
    /* BIT 7,A */
    /* 04:6e6a */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 04:6e6c */     if (ctx->f_z) {
        ctx->pc = 0x6e70;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6e6e;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6e6e:
    /* CPL */
    /* 04:6e6e */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 04:6e6f */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x6e70;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6e70:
    /* POP DE */
    /* 04:6e70 */     ctx->de = gb_pop16(ctx);
    /* CP D */
    /* 04:6e71 */     gb_cp8(ctx, ctx->d);
    /* JR NC,4 */
    /* 04:6e72 */     if (!ctx->f_c) {
        ctx->pc = 0x6e78;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6e74;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6e74:
    /* LDH A,($FF00+$d7) */
    /* 04:6e74 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* JR 2 */
    /* 04:6e76 */     gb_tick(ctx, 12);
    ctx->pc = 0x6e7a; return;
loc_6e78:
    /* LDH A,($FF00+$d8) */
    /* 04:6e78 */     ctx->a = gb_read8(ctx, 0xffd8);
    ctx->pc = 0x6e7a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6e7a:
    /* LD E,A */
    /* 04:6e7a */     ctx->e = ctx->a;
    /* RET */
    /* 04:6e7b */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
}

/* Function at 04:6e7c */
void func_04_6e7c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6e7c: goto loc_6e7c;
        case 0x6e86: goto loc_6e86;
        case 0x6e8a: goto loc_6e8a;
        case 0x6e8d: goto loc_6e8d;
        default: break;
    }

loc_6e7c:
    /* LD A,($db73) */
    /* 04:6e7c */     ctx->a = gb_read8(ctx, 0xdb73);
    /* PUSH AF */
    /* 04:6e7f */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LDH A,($FF00+$f8) */
    /* 04:6e80 */     ctx->a = gb_read8(ctx, 0xfff8);
    /* AND $10 */
    /* 04:6e82 */     gb_and8(ctx, 0x10);
    /* JR Z,4 */
    /* 04:6e84 */     if (ctx->f_z) {
        ctx->pc = 0x6e8a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6e86;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_6e86:
    /* XOR A */
    /* 04:6e86 */     gb_xor8(ctx, ctx->a);
    /* LD ($db73),A */
    /* 04:6e87 */     gb_write8(ctx, 0xdb73, ctx->a);
    ctx->pc = 0x6e8a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6e8a:
    /* CALL $6e92 */
    /* 04:6e8a */     gb_push16(ctx, 0x6e8d);
    ctx->pc = 0x6e92;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6e8d:
    /* POP AF */
    /* 04:6e8d */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD ($db73),A */
    /* 04:6e8e */     gb_write8(ctx, 0xdb73, ctx->a);
    /* RET */
    /* 04:6e91 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 04:6e92 */
void func_04_6e92(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6d7a: goto loc_6d7a;
        case 0x6e92: goto loc_6e92;
        case 0x6e9b: goto loc_6e9b;
        case 0x6ea7: goto loc_6ea7;
        case 0x6eaa: goto loc_6eaa;
        case 0x6eae: goto loc_6eae;
        case 0x6eb3: goto loc_6eb3;
        case 0x6eb9: goto loc_6eb9;
        case 0x6ebc: goto loc_6ebc;
        case 0x6ec1: goto loc_6ec1;
        case 0x6ec4: goto loc_6ec4;
        case 0x6eca: goto loc_6eca;
        case 0x6ecd: goto loc_6ecd;
        case 0x6ed0: goto loc_6ed0;
        case 0x6ed3: goto loc_6ed3;
        case 0x6ed6: goto loc_6ed6;
        case 0x6edc: goto loc_6edc;
        case 0x6ee2: goto loc_6ee2;
        case 0x6ee9: goto loc_6ee9;
        case 0x6eef: goto loc_6eef;
        case 0x6ef5: goto loc_6ef5;
        case 0x6ef8: goto loc_6ef8;
        case 0x6efa: goto loc_6efa;
        case 0x6efe: goto loc_6efe;
        case 0x6f07: goto loc_6f07;
        case 0x6f0f: goto loc_6f0f;
        case 0x6f14: goto loc_6f14;
        case 0x6f31: goto loc_6f31;
        case 0x6f37: goto loc_6f37;
        case 0x6f3c: goto loc_6f3c;
        case 0x6f44: goto loc_6f44;
        case 0x6f4f: goto loc_6f4f;
        case 0x6f69: goto loc_6f69;
        case 0x6f6c: goto loc_6f6c;
        case 0x6f6e: goto loc_6f6e;
        case 0x6f82: goto loc_6f82;
        case 0x6f87: goto loc_6f87;
        case 0x6faa: goto loc_6faa;
        case 0x6fb8: goto loc_6fb8;
        case 0x6fc0: goto loc_6fc0;
        case 0x74d9: goto loc_74d9;
        case 0x74df: goto loc_74df;
        case 0x74e6: goto loc_74e6;
        case 0x74ec: goto loc_74ec;
        case 0x74ef: goto loc_74ef;
        case 0x74f1: goto loc_74f1;
        case 0x74f5: goto loc_74f5;
        case 0x74fc: goto loc_74fc;
        case 0x74fe: goto loc_74fe;
        case 0x7502: goto loc_7502;
        case 0x7509: goto loc_7509;
        case 0x750c: goto loc_750c;
        case 0x750f: goto loc_750f;
        case 0x7511: goto loc_7511;
        case 0x7517: goto loc_7517;
        case 0x751a: goto loc_751a;
        case 0x751d: goto loc_751d;
        case 0x752c: goto loc_752c;
        case 0x7532: goto loc_7532;
        case 0x7543: goto loc_7543;
        case 0x76aa: goto loc_76aa;
        case 0x76b3: goto loc_76b3;
        case 0x7719: goto loc_7719;
        case 0x771a: goto loc_771a;
        case 0x7720: goto loc_7720;
        case 0x7723: goto loc_7723;
        case 0x7726: goto loc_7726;
        default: break;
    }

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
loc_6e92:
    /* LD HL,$c2b0 */
    /* 04:6e92 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 04:6e95 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:6e96 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:6e97 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$74d9 */
    /* 04:6e98 */     if (!ctx->f_z) {
        ctx->pc = 0x74d9;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6e9b;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6e9b:
    /* LD A,C */
    /* 04:6e9b */     ctx->a = ctx->c;
    /* LD ($d210),A */
    /* 04:6e9c */     gb_write8(ctx, 0xd210, ctx->a);
    /* LD A,$02 */
    /* 04:6e9f */     ctx->a = 0x02;
    /* LD ($c50a),A */
    /* 04:6ea1 */     gb_write8(ctx, 0xc50a, ctx->a);
    /* CALL $0bfc */
    /* 04:6ea4 */     gb_push16(ctx, 0x6ea7);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_6ea7:
    /* DEC A */
    /* 04:6ea7 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JR NZ,4 */
    /* 04:6ea8 */     if (!ctx->f_z) {
        ctx->pc = 0x6eae;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6eaa;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6eaa:
    /* LD A,$19 */
    /* 04:6eaa */     ctx->a = 0x19;
    /* LDH ($FF00+$f2),A */
    /* 04:6eac */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x6eae;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6eae:
    /* LDH A,($FF00+$f1) */
    /* 04:6eae */     ctx->a = gb_read8(ctx, 0xfff1);
    /* INC A */
    /* 04:6eb0 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JR Z,23 */
    /* 04:6eb1 */     if (ctx->f_z) {
        ctx->pc = 0x6eca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6eb3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6eb3:
    /* LDH A,($FF00+$e7) */
    /* 04:6eb3 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $1f */
    /* 04:6eb5 */     gb_and8(ctx, 0x1f);
    /* JR NZ,8 */
    /* 04:6eb7 */     if (!ctx->f_z) {
        ctx->pc = 0x6ec1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6eb9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6eb9:
    /* CALL $6e55 */
    /* 04:6eb9 */     gb_push16(ctx, 0x6ebc);
    ctx->pc = 0x6e55;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6ebc:
    /* LD HL,$c380 */
    /* 04:6ebc */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 04:6ebf */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 04:6ec0 */     gb_write8(ctx, ctx->hl, ctx->e);
    ctx->pc = 0x6ec1;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6ec1:
    /* CALL $7ca4 */
    /* 04:6ec1 */     gb_push16(ctx, 0x6ec4);
    ctx->pc = 0x7ca4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6ec4:
    /* LD DE,$76cb */
    /* 04:6ec4 */     ctx->de = 0x76cb;
    /* CALL $3bb7 */
    /* 04:6ec7 */     gb_push16(ctx, 0x6eca);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6eca:
    /* CALL $73fe */
    /* 04:6eca */     gb_push16(ctx, 0x6ecd);
    ctx->pc = 0x73fe;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6ecd:
    /* CALL $3d81 */
    /* 04:6ecd */     gb_push16(ctx, 0x6ed0);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6ed0:
    /* CALL $7bef */
    /* 04:6ed0 */     gb_push16(ctx, 0x6ed3);
    ctx->pc = 0x7bef;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6ed3:
    /* CALL $73b7 */
    /* 04:6ed3 */     gb_push16(ctx, 0x6ed6);
    ctx->pc = 0x73b7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6ed6:
    /* LDH A,($FF00+$f0) */
    /* 04:6ed6 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* CP $03 */
    /* 04:6ed8 */     gb_cp8(ctx, 0x03);
    /* JR C,13 */
    /* 04:6eda */     if (ctx->f_c) {
        ctx->pc = 0x6ee9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6edc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6edc:
    /* LD A,($db73) */
    /* 04:6edc */     ctx->a = gb_read8(ctx, 0xdb73);
    /* AND A */
    /* 04:6edf */     gb_and8(ctx, ctx->a);
    /* JR Z,7 */
    /* 04:6ee0 */     if (ctx->f_z) {
        ctx->pc = 0x6ee9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6ee2;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6ee2:
    /* LD A,$02 */
    /* 04:6ee2 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 04:6ee4 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 04:6ee6 */     gb_write8(ctx, 0xc167, ctx->a);
    ctx->pc = 0x6ee9;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6ee9:
    /* LD A,($db95) */
    /* 04:6ee9 */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $0b */
    /* 04:6eec */     gb_cp8(ctx, 0x0b);
    /* RET NZ */
    /* 04:6eee */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6eef;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6eef:
    /* LD A,($c16b) */
    /* 04:6eef */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 04:6ef2 */     gb_cp8(ctx, 0x04);
    /* RET NZ */
    /* 04:6ef4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6ef5;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6ef5:
    /* LDH A,($FF00+$f0) */
    /* 04:6ef5 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 04:6ef7 */     gb_push16(ctx, 0x6ef8);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ef8:
    /* JR C,111 */
    /* 04:6ef8 */     if (ctx->f_c) {
        ctx->pc = 0x6f69;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6efa;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6efa:
    /* ADD A,$6f */
    /* 04:6efa */     gb_add8(ctx, 0x6f);
    /* JR NZ,112 */
    /* 04:6efc */     if (!ctx->f_z) {
        ctx->pc = 0x6f6e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6efe;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6efe:
    /* LD A,A */
    /* 04:6efe */     ctx->a = ctx->a;
    /* LD (HL),B */
    /* 04:6eff */     gb_write8(ctx, ctx->hl, ctx->b);
    /* INC C */
    /* 04:6f00 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD (HL),C */
    /* 04:6f01 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD A,C */
    /* 04:6f02 */     ctx->a = ctx->c;
    /* LD (HL),C */
    /* 04:6f03 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* OR B */
    /* 04:6f04 */     gb_or8(ctx, ctx->b);
    /* LD (HL),C */
    /* 04:6f05 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* RST $38 */
    /* 04:6f06 */     gb_push16(ctx, 0x6f07);
    ctx->pc = 0x38;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f07:
    /* LD (HL),C */
    /* 04:6f07 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD C,C */
    /* 04:6f08 */     ctx->c = ctx->c;
    /* LD (HL),D */
    /* 04:6f09 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD A,H */
    /* 04:6f0a */     ctx->a = ctx->h;
    /* LD (HL),D */
    /* 04:6f0b */     gb_write8(ctx, ctx->hl, ctx->d);
    /* SUB (HL) */
    /* 04:6f0c */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),D */
    /* 04:6f0d */     gb_write8(ctx, ctx->hl, ctx->d);
    /* RST $28 */
    /* 04:6f0e */     gb_push16(ctx, 0x6f0f);
    ctx->pc = 0x28;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f0f:
    /* LD (HL),D */
    /* 04:6f0f */     gb_write8(ctx, ctx->hl, ctx->d);
    /* CPL */
    /* 04:6f10 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD (HL),E */
    /* 04:6f11 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* JR C,88 */
    /* 04:6f12 */     if (ctx->f_c) {
        ctx->pc = 0x6f6c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6f14;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6f14:
    /* LD A,B */
    /* 04:6f14 */     ctx->a = ctx->b;
    /* LD E,B */
    /* 04:6f15 */     ctx->e = ctx->b;
    /* LD B,B */
    /* 04:6f16 */     ctx->b = ctx->b;
    /* LD (HL),B */
    /* 04:6f17 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD L,$2e */
    /* 04:6f18 */     ctx->l = 0x2e;
    /* LD L,$3e */
    /* 04:6f1a */     ctx->l = 0x3e;
    /* LD C,(HL) */
    /* 04:6f1c */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD C,(HL) */
    /* 04:6f1d */     ctx->c = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 04:6f1e */     /* NOP */
    /* NOP */
    /* 04:6f1f */     /* NOP */
    /* NOP */
    /* 04:6f20 */     /* NOP */
    /* INC B */
    /* 04:6f21 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD BC,$0502 */
    /* 04:6f22 */     ctx->bc = 0x0502;
    /* LD (BC),A */
    /* 04:6f25 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 04:6f26 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 04:6f27 */     /* NOP */
    /* INC BC */
    /* 04:6f28 */     ctx->bc++;
    /* INC B */
    /* 04:6f29 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* ADD A,C */
    /* 04:6f2a */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 04:6f2b */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 04:6f2c */     gb_add8(ctx, ctx->c);
    /* ADD A,D */
    /* 04:6f2d */     gb_add8(ctx, ctx->d);
    /* ADD A,C */
    /* 04:6f2e */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 04:6f2f */     gb_add8(ctx, ctx->c);
    /* RST $38 */
    /* 04:6f30 */     gb_push16(ctx, 0x6f31);
    ctx->pc = 0x38;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f31:
    /* LD B,A */
    /* 04:6f31 */     ctx->b = ctx->a;
    /* LD SP,$c552 */
    /* 04:6f32 */     ctx->sp = 0xc552;
    /* JR Z,0 */
    /* 04:6f35 */     if (ctx->f_z) {
        ctx->pc = 0x6f37;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6f37;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6f37:
    /* NOP */
    /* 04:6f37 */     /* NOP */
    /* LD E,$06 */
    /* 04:6f38 */     ctx->e = 0x06;
    /* LD D,$00 */
    /* 04:6f3a */     ctx->d = 0x00;
    ctx->pc = 0x6f3c;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6f3c:
    /* PUSH DE */
    /* 04:6f3c */     gb_push16(ctx, ctx->de);
    /* LD A,$4f */
    /* 04:6f3d */     ctx->a = 0x4f;
    /* LD E,$0e */
    /* 04:6f3f */     ctx->e = 0x0e;
    /* CALL $3b8f */
    /* 04:6f41 */     gb_push16(ctx, 0x6f44);
    ctx->pc = 0x3b8f;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_6f44:
    /* LD HL,$c2b0 */
    /* 04:6f44 */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 04:6f47 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 04:6f48 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$6f09 */
    /* 04:6f4a */     ctx->hl = 0x6f09;
    /* ADD HL,DE */
    /* 04:6f4d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:6f4e */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x6f4f;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_6f4f:
    /* LD HL,$c200 */
    /* 04:6f4f */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 04:6f52 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:6f53 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$6f0f */
    /* 04:6f54 */     ctx->hl = 0x6f0f;
    /* ADD HL,DE */
    /* 04:6f57 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:6f58 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c210 */
    /* 04:6f59 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 04:6f5c */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:6f5d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$6f1b */
    /* 04:6f5e */     ctx->hl = 0x6f1b;
    /* ADD HL,DE */
    /* 04:6f61 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:6f62 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c3b0 */
    /* 04:6f63 */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 04:6f66 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:6f67 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$6f21 */
    /* 04:6f68 */     ctx->hl = 0x6f21;
    /* ADD HL,DE */
    /* 04:6f6b */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x6f6c;
    gb_tick(ctx, 160);
    if (ctx->stopped) return;
    goto loc_6f6c; /* fallthrough */
loc_6f69:
    /* LD HL,$196f */
    /* 04:6f69 */     ctx->hl = 0x196f;
    ctx->pc = 0x6f6c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6f6c:
    /* LD A,(HL) */
    /* 04:6f6c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c340 */
    /* 04:6f6d */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 04:6f70 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:6f71 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$6f15 */
    /* 04:6f72 */     ctx->hl = 0x6f15;
    /* ADD HL,DE */
    /* 04:6f75 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:6f76 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c380 */
    /* 04:6f77 */     ctx->hl = 0xc380;
    /* ADD HL,DE */
    /* 04:6f7a */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:6f7b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* PUSH BC */
    /* 04:6f7c */     gb_push16(ctx, ctx->bc);
    /* LD C,E */
    /* 04:6f7d */     ctx->c = ctx->e;
    /* LD B,D */
    /* 04:6f7e */     ctx->b = ctx->d;
    /* CALL $76b3 */
    /* 04:6f7f */     gb_push16(ctx, 0x6f82);
    ctx->pc = 0x76b3;
    gb_tick(ctx, 140);
    if (ctx->stopped) return;
    return;
    goto loc_6f82; /* fallthrough */
loc_6f6e:
    /* LD B,B */
    /* 04:6f6e */     ctx->b = ctx->b;
    /* JP $7719 */
    /* 04:6f6f */     gb_tick(ctx, 16);
    ctx->pc = 0x7719; return;
loc_6f82:
    /* POP BC */
    /* 04:6f82 */     ctx->bc = gb_pop16(ctx);
    /* POP DE */
    /* 04:6f83 */     ctx->de = gb_pop16(ctx);
    /* DEC E */
    /* 04:6f84 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-75 */
    /* 04:6f85 */     if (!ctx->f_z) {
        ctx->pc = 0x6f3c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6f87;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6f87:
    /* XOR A */
    /* 04:6f87 */     gb_xor8(ctx, ctx->a);
    /* LD ($d206),A */
    /* 04:6f88 */     gb_write8(ctx, 0xd206, ctx->a);
    /* LD A,$10 */
    /* 04:6f8b */     ctx->a = 0x10;
    /* LD ($d202),A */
    /* 04:6f8d */     gb_write8(ctx, 0xd202, ctx->a);
    /* LD ($d203),A */
    /* 04:6f90 */     gb_write8(ctx, 0xd203, ctx->a);
    /* LD A,$16 */
    /* 04:6f93 */     ctx->a = 0x16;
    /* LD ($d205),A */
    /* 04:6f95 */     gb_write8(ctx, 0xd205, ctx->a);
    /* LD A,$18 */
    /* 04:6f98 */     ctx->a = 0x18;
    /* LD ($d204),A */
    /* 04:6f9a */     gb_write8(ctx, 0xd204, ctx->a);
    /* LD A,$00 */
    /* 04:6f9d */     ctx->a = 0x00;
    /* LD ($d200),A */
    /* 04:6f9f */     gb_write8(ctx, 0xd200, ctx->a);
    /* LD A,$04 */
    /* 04:6fa2 */     ctx->a = 0x04;
    /* LD ($d201),A */
    /* 04:6fa4 */     gb_write8(ctx, 0xd201, ctx->a);
    /* CALL $3b09 */
    /* 04:6fa7 */     gb_push16(ctx, 0x6faa);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 180);
    if (ctx->stopped) return;
    return;
loc_6faa:
    /* LD A,($db0e) */
    /* 04:6faa */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* LD HL,$c390 */
    /* 04:6fad */     ctx->hl = 0xc390;
    /* ADD HL,BC */
    /* 04:6fb0 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 04:6fb1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$dc78 */
    /* 04:6fb2 */     ctx->hl = 0xdc78;
    /* LD DE,$6f30 */
    /* 04:6fb5 */     ctx->de = 0x6f30;
    ctx->pc = 0x6fb8;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_6fb8:
    /* LD A,(DE) */
    /* 04:6fb8 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD (HL+),A */
    /* 04:6fb9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:6fb9 */     ctx->hl++;
    /* INC DE */
    /* 04:6fba */     ctx->de++;
    /* LD A,L */
    /* 04:6fbb */     ctx->a = ctx->l;
    /* AND $07 */
    /* 04:6fbc */     gb_and8(ctx, 0x07);
    /* JR NZ,-8 */
    /* 04:6fbe */     if (!ctx->f_z) {
        ctx->pc = 0x6fb8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6fc0;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6fc0:
    /* LD A,$02 */
    /* 04:6fc0 */     ctx->a = 0x02;
    /* LD ($ddd1),A */
    /* 04:6fc2 */     gb_write8(ctx, 0xddd1, ctx->a);
    /* RET */
    /* 04:6fc5 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_74d9:
    /* LDH A,($FF00+$f1) */
    /* 04:74d9 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* CP $06 */
    /* 04:74db */     gb_cp8(ctx, 0x06);
    /* JR C,18 */
    /* 04:74dd */     if (ctx->f_c) {
        ctx->pc = 0x74f1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x74df;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_74df:
    /* LD DE,$74b9 */
    /* 04:74df */     ctx->de = 0x74b9;
    /* CP $07 */
    /* 04:74e2 */     gb_cp8(ctx, 0x07);
    /* JR Z,9 */
    /* 04:74e4 */     if (ctx->f_z) {
        ctx->pc = 0x74ef;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x74e6;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_74e6:
    /* LDH A,($FF00+$e7) */
    /* 04:74e6 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $10 */
    /* 04:74e8 */     gb_and8(ctx, 0x10);
    /* JR NZ,3 */
    /* 04:74ea */     if (!ctx->f_z) {
        ctx->pc = 0x74ef;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x74ec;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_74ec:
    /* LD DE,$74bd */
    /* 04:74ec */     ctx->de = 0x74bd;
    ctx->pc = 0x74ef;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_74ef:
    /* JR 27 */
    /* 04:74ef */     gb_tick(ctx, 12);
    ctx->pc = 0x750c; return;
loc_74f1:
    /* CP $03 */
    /* 04:74f1 */     gb_cp8(ctx, 0x03);
    /* JR NZ,9 */
    /* 04:74f3 */     if (!ctx->f_z) {
        ctx->pc = 0x74fe;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x74f5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_74f5:
    /* LD A,($db4b) */
    /* 04:74f5 */     ctx->a = gb_read8(ctx, 0xdb4b);
    /* AND A */
    /* 04:74f8 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$6d7a */
    /* 04:74f9 */     if (!ctx->f_z) {
        ctx->pc = 0x6d7a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x74fc;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_74fc:
    /* JR 19 */
    /* 04:74fc */     gb_tick(ctx, 12);
    ctx->pc = 0x7511; return;
loc_74fe:
    /* CP $00 */
    /* 04:74fe */     gb_cp8(ctx, 0x00);
    /* JR NZ,15 */
    /* 04:7500 */     if (!ctx->f_z) {
        ctx->pc = 0x7511;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7502;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7502:
    /* LD A,($db0e) */
    /* 04:7502 */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* AND A */
    /* 04:7505 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$6d7a */
    /* 04:7506 */     if (!ctx->f_z) {
        ctx->pc = 0x6d7a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7509;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7509:
    /* LD DE,$74cd */
    /* 04:7509 */     ctx->de = 0x74cd;
    ctx->pc = 0x750c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_750c:
    /* CALL $3bb7 */
    /* 04:750c */     gb_push16(ctx, 0x750f);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_750f:
    /* JR 6 */
    /* 04:750f */     gb_tick(ctx, 12);
    ctx->pc = 0x7517; return;
loc_7511:
    /* LD DE,$74c1 */
    /* 04:7511 */     ctx->de = 0x74c1;
    /* CALL $3c6e */
    /* 04:7514 */     gb_push16(ctx, 0x7517);
    ctx->pc = 0x3c6e;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7517:
    /* CALL $7faf */
    /* 04:7517 */     gb_push16(ctx, 0x751a);
    ctx->pc = 0x7faf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_751a:
    /* LDH A,($FF00+$f0) */
    /* 04:751a */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 04:751c */     gb_push16(ctx, 0x751d);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_751d:
    /* ADD HL,HL */
    /* 04:751d */     gb_add16(ctx, ctx->hl);
    /* LD (HL),L */
    /* 04:751e */     gb_write8(ctx, ctx->hl, ctx->l);
    /* LD E,H */
    /* 04:751f */     ctx->e = ctx->h;
    /* LD (HL),L */
    /* 04:7520 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* LD H,(HL) */
    /* 04:7521 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD (HL),L */
    /* 04:7522 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* CP H */
    /* 04:7523 */     gb_cp8(ctx, ctx->h);
    /* LD (HL),L */
    /* 04:7524 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* ADD A,C */
    /* 04:7525 */     gb_add8(ctx, ctx->c);
    /* HALT */
    /* 04:7526 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x7527;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x7527;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* SBC A,B */
    /* 04:7527 */     gb_sbc8(ctx, ctx->b);
    /* HALT */
    /* 04:7528 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x7529;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x7529;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* CALL $6dca */
    /* 04:7529 */     gb_push16(ctx, 0x752c);
    ctx->pc = 0x6dca;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_752c:
    /* LD HL,$c380 */
    /* 04:752c */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 04:752f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:7530 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $00 */
    /* 04:7531 */     gb_push16(ctx, 0x7532);
    ctx->pc = 0x00;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7532:
    /* INC A */
    /* 04:7532 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),L */
    /* 04:7533 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* LD B,H */
    /* 04:7534 */     ctx->b = ctx->h;
    /* LD (HL),L */
    /* 04:7535 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* LD C,H */
    /* 04:7536 */     ctx->c = ctx->h;
    /* LD (HL),L */
    /* 04:7537 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* LD D,H */
    /* 04:7538 */     ctx->d = ctx->h;
    /* LD (HL),L */
    /* 04:7539 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* LD B,E */
    /* 04:753a */     ctx->b = ctx->e;
    /* LD (HL),L */
    /* 04:753b */     gb_write8(ctx, ctx->hl, ctx->l);
    /* LDH A,($FF00+$ee) */
    /* 04:753c */     ctx->a = gb_read8(ctx, 0xffee);
    /* CP $3a */
    /* 04:753e */     gb_cp8(ctx, 0x3a);
    /* JP C,$76aa */
    /* 04:7540 */     if (ctx->f_c) {
        ctx->pc = 0x76aa;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7543;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_7543:
    /* RET */
    /* 04:7543 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_76aa:
    /* LD HL,$c380 */
    /* 04:76aa */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 04:76ad */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:76ae */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 04:76af */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 04:76b0 */     gb_and8(ctx, 0x03);
    /* LD (HL),A */
    /* 04:76b2 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x76b3;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_76b3:
    /* LD E,A */
    /* 04:76b3 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:76b4 */     ctx->d = ctx->b;
    /* LD HL,$76a0 */
    /* 04:76b5 */     ctx->hl = 0x76a0;
    /* ADD HL,DE */
    /* 04:76b8 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:76b9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 04:76ba */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 04:76bd */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 04:76be */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$76a5 */
    /* 04:76bf */     ctx->hl = 0x76a5;
    /* ADD HL,DE */
    /* 04:76c2 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:76c3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 04:76c4 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 04:76c7 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 04:76c8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 04:76c9 */     gb_ret(ctx);
    gb_tick(ctx, 136);
    return;
loc_7719:
    /* LD A,E */
    /* 04:7719 */     ctx->a = ctx->e;
    ctx->pc = 0x771a;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_771a:
    /* LDH A,($FF00+$f0) */
    /* 04:771a */     ctx->a = gb_read8(ctx, 0xfff0);
    /* CP $04 */
    /* 04:771c */     gb_cp8(ctx, 0x04);
    /* JR NC,3 */
    /* 04:771e */     if (!ctx->f_c) {
        ctx->pc = 0x7723;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7720;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7720:
    /* CALL $7bef */
    /* 04:7720 */     gb_push16(ctx, 0x7723);
    ctx->pc = 0x7bef;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7723:
    /* LDH A,($FF00+$f0) */
    /* 04:7723 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 04:7725 */     gb_push16(ctx, 0x7726);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7726:
    /* LD HL,SP+119 */
    /* 04:7726 */     gb_ld_hl_sp_n(ctx, 119);
    /* XOR A */
    /* 04:7728 */     gb_xor8(ctx, ctx->a);
    /* LD A,B */
    /* 04:7729 */     ctx->a = ctx->b;
    /* LD L,C */
    /* 04:772a */     ctx->l = ctx->c;
    /* LD A,C */
    /* 04:772b */     ctx->a = ctx->c;
    /* JP HL */
    /* 04:772c */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
}

/* Function at 04:6fc6 */
void func_04_6fc6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6fc6: goto loc_6fc6;
        case 0x6fcb: goto loc_6fcb;
        case 0x6fd1: goto loc_6fd1;
        case 0x6fd7: goto loc_6fd7;
        case 0x6fe2: goto loc_6fe2;
        case 0x6fe5: goto loc_6fe5;
        case 0x6fe6: goto loc_6fe6;
        case 0x6ff6: goto loc_6ff6;
        case 0x6ff7: goto loc_6ff7;
        case 0x6fff: goto loc_6fff;
        case 0x7004: goto loc_7004;
        case 0x700a: goto loc_700a;
        case 0x700e: goto loc_700e;
        case 0x7018: goto loc_7018;
        case 0x701a: goto loc_701a;
        case 0x701d: goto loc_701d;
        default: break;
    }

loc_6fc6:
    /* LD A,($c167) */
    /* 04:6fc6 */     ctx->a = gb_read8(ctx, 0xc167);
    /* AND A */
    /* 04:6fc9 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 04:6fca */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6fcb;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6fcb:
    /* LD A,($db73) */
    /* 04:6fcb */     ctx->a = gb_read8(ctx, 0xdb73);
    /* AND A */
    /* 04:6fce */     gb_and8(ctx, ctx->a);
    /* JR Z,17 */
    /* 04:6fcf */     if (ctx->f_z) {
        ctx->pc = 0x6fe2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6fd1;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6fd1:
    /* LDH A,($FF00+$98) */
    /* 04:6fd1 */     ctx->a = gb_read8(ctx, 0xff98);
    /* CP $6c */
    /* 04:6fd3 */     gb_cp8(ctx, 0x6c);
    /* JR C,11 */
    /* 04:6fd5 */     if (ctx->f_c) {
        ctx->pc = 0x6fe2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6fd7;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6fd7:
    /* LD HL,$daa0 */
    /* 04:6fd7 */     ctx->hl = 0xdaa0;
    /* SET n,(HL) */
    /* 04:6fda */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 4));
    /* LD A,$6b */
    /* 04:6fdc */     ctx->a = 0x6b;
    /* LDH ($FF00+$98),A */
    /* 04:6fde */     gb_write8(ctx, 0xff98, ctx->a);
    /* JR 4 */
    /* 04:6fe0 */     gb_tick(ctx, 12);
    ctx->pc = 0x6fe6; return;
loc_6fe2:
    /* CALL $7c12 */
    /* 04:6fe2 */     gb_push16(ctx, 0x6fe5);
    ctx->pc = 0x7c12;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6fe5:
    /* RET NC */
    /* 04:6fe5 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x6fe6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6fe6:
    /* XOR A */
    /* 04:6fe6 */     gb_xor8(ctx, ctx->a);
    /* LD ($c120),A */
    /* 04:6fe7 */     gb_write8(ctx, 0xc120, ctx->a);
    /* LDH ($FF00+$9a),A */
    /* 04:6fea */     gb_write8(ctx, 0xff9a, ctx->a);
    /* LD E,$06 */
    /* 04:6fec */     ctx->e = 0x06;
    /* LD HL,$c390 */
    /* 04:6fee */     ctx->hl = 0xc390;
    /* ADD HL,BC */
    /* 04:6ff1 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:6ff2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:6ff3 */     gb_and8(ctx, ctx->a);
    /* JR Z,1 */
    /* 04:6ff4 */     if (ctx->f_z) {
        ctx->pc = 0x6ff7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6ff6;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_6ff6:
    /* DEC E */
    /* 04:6ff6 */     ctx->e = gb_dec8(ctx, ctx->e);
    ctx->pc = 0x6ff7;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6ff7:
    /* LD HL,$c440 */
    /* 04:6ff7 */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 04:6ffa */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:6ffb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP E */
    /* 04:6ffc */     gb_cp8(ctx, ctx->e);
    /* JR C,5 */
    /* 04:6ffd */     if (ctx->f_c) {
        ctx->pc = 0x7004;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6fff;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6fff:
    /* LD A,$40 */
    /* 04:6fff */     ctx->a = 0x40;
    /* JP $237c */
    /* 04:7001 */     gb_tick(ctx, 16);
    ctx->pc = 0x237c; return;
loc_7004:
    /* LD A,($db73) */
    /* 04:7004 */     ctx->a = gb_read8(ctx, 0xdb73);
    /* AND A */
    /* 04:7007 */     gb_and8(ctx, ctx->a);
    /* JR Z,4 */
    /* 04:7008 */     if (ctx->f_z) {
        ctx->pc = 0x700e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x700a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_700a:
    /* LD A,$f7 */
    /* 04:700a */     ctx->a = 0xf7;
    /* JR 12 */
    /* 04:700c */     gb_tick(ctx, 12);
    ctx->pc = 0x701a; return;
loc_700e:
    /* LD HL,$c2d0 */
    /* 04:700e */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 04:7011 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:7012 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:7013 */     gb_and8(ctx, ctx->a);
    /* LD A,$3b */
    /* 04:7014 */     ctx->a = 0x3b;
    /* JR Z,2 */
    /* 04:7016 */     if (ctx->f_z) {
        ctx->pc = 0x701a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7018;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7018:
    /* LD A,$3e */
    /* 04:7018 */     ctx->a = 0x3e;
    ctx->pc = 0x701a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_701a:
    /* CALL $237c */
    /* 04:701a */     gb_push16(ctx, 0x701d);
    ctx->pc = 0x237c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_701d:
    /* JP $3b09 */
    /* 04:701d */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 04:7020 */
void func_04_7020(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7020: goto loc_7020;
        case 0x702a: goto loc_702a;
        case 0x7031: goto loc_7031;
        case 0x7038: goto loc_7038;
        case 0x7044: goto loc_7044;
        case 0x7049: goto loc_7049;
        case 0x704b: goto loc_704b;
        case 0x7051: goto loc_7051;
        case 0x7056: goto loc_7056;
        case 0x705c: goto loc_705c;
        case 0x705d: goto loc_705d;
        case 0x7063: goto loc_7063;
        case 0x7066: goto loc_7066;
        case 0x7072: goto loc_7072;
        case 0x7074: goto loc_7074;
        case 0x7077: goto loc_7077;
        default: break;
    }

loc_7020:
    /* LD A,$02 */
    /* 04:7020 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 04:7022 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD A,($c19f) */
    /* 04:7024 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 04:7027 */     gb_and8(ctx, ctx->a);
    /* JR NZ,50 */
    /* 04:7028 */     if (!ctx->f_z) {
        ctx->pc = 0x705c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x702a;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_702a:
    /* LD A,($c173) */
    /* 04:702a */     ctx->a = gb_read8(ctx, 0xc173);
    /* CP $f8 */
    /* 04:702d */     gb_cp8(ctx, 0xf8);
    /* JR Z,7 */
    /* 04:702f */     if (ctx->f_z) {
        ctx->pc = 0x7038;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7031;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7031:
    /* LD A,($c177) */
    /* 04:7031 */     ctx->a = gb_read8(ctx, 0xc177);
    /* CP $01 */
    /* 04:7034 */     gb_cp8(ctx, 0x01);
    /* JR NC,19 */
    /* 04:7036 */     if (!ctx->f_c) {
        ctx->pc = 0x704b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7038;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7038:
    /* LD A,($db5e) */
    /* 04:7038 */     ctx->a = gb_read8(ctx, 0xdb5e);
    /* SUB $10 */
    /* 04:703b */     gb_sub8(ctx, 0x10);
    /* LD A,($db5d) */
    /* 04:703d */     ctx->a = gb_read8(ctx, 0xdb5d);
    /* SBC A,$00 */
    /* 04:7040 */     gb_sbc8(ctx, 0x00);
    /* JR NC,25 */
    /* 04:7042 */     if (!ctx->f_c) {
        ctx->pc = 0x705d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7044;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7044:
    /* LD A,$34 */
    /* 04:7044 */     ctx->a = 0x34;
    /* CALL $237c */
    /* 04:7046 */     gb_push16(ctx, 0x7049);
    ctx->pc = 0x237c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7049:
    /* JR 11 */
    /* 04:7049 */     gb_tick(ctx, 12);
    ctx->pc = 0x7056; return;
loc_704b:
    /* LD A,($db73) */
    /* 04:704b */     ctx->a = gb_read8(ctx, 0xdb73);
    /* AND A */
    /* 04:704e */     gb_and8(ctx, ctx->a);
    /* JR Z,5 */
    /* 04:704f */     if (ctx->f_z) {
        ctx->pc = 0x7056;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7051;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7051:
    /* LD A,$f8 */
    /* 04:7051 */     ctx->a = 0xf8;
    /* JP $237c */
    /* 04:7053 */     gb_tick(ctx, 16);
    ctx->pc = 0x237c; return;
loc_7056:
    /* LD HL,$c290 */
    /* 04:7056 */     ctx->hl = 0xc290;
    /* ADD HL,BC */
    /* 04:7059 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$01 */
    /* 04:705a */     gb_write8(ctx, ctx->hl, 0x01);
    ctx->pc = 0x705c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_705c:
    /* RET */
    /* 04:705c */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_705d:
    /* LD A,($db73) */
    /* 04:705d */     ctx->a = gb_read8(ctx, 0xdb73);
    /* AND A */
    /* 04:7060 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 04:7061 */     if (ctx->f_z) {
        ctx->pc = 0x7066;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7063;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7063:
    /* LD ($db74),A */
    /* 04:7063 */     gb_write8(ctx, 0xdb74, ctx->a);
    ctx->pc = 0x7066;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7066:
    /* LD HL,$c2d0 */
    /* 04:7066 */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 04:7069 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:706a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (HL),$01 */
    /* 04:706b */     gb_write8(ctx, ctx->hl, 0x01);
    /* AND A */
    /* 04:706d */     gb_and8(ctx, ctx->a);
    /* LD A,$3c */
    /* 04:706e */     ctx->a = 0x3c;
    /* JR Z,2 */
    /* 04:7070 */     if (ctx->f_z) {
        ctx->pc = 0x7074;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7072;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_7072:
    /* LD A,$3f */
    /* 04:7072 */     ctx->a = 0x3f;
    ctx->pc = 0x7074;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7074:
    /* CALL $237c */
    /* 04:7074 */     gb_push16(ctx, 0x7077);
    ctx->pc = 0x237c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7077:
    /* LD A,$0a */
    /* 04:7077 */     ctx->a = 0x0a;
    /* LD ($db92),A */
    /* 04:7079 */     gb_write8(ctx, 0xdb92, ctx->a);
    /* JP $3b09 */
    /* 04:707c */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 04:707f */
void func_04_707f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x707f: goto loc_707f;
        case 0x7094: goto loc_7094;
        case 0x70a2: goto loc_70a2;
        case 0x70a6: goto loc_70a6;
        case 0x70af: goto loc_70af;
        case 0x70b2: goto loc_70b2;
        case 0x70b4: goto loc_70b4;
        case 0x70b6: goto loc_70b6;
        case 0x70b9: goto loc_70b9;
        case 0x70bc: goto loc_70bc;
        case 0x70c9: goto loc_70c9;
        case 0x70ca: goto loc_70ca;
        case 0x70cd: goto loc_70cd;
        case 0x70d6: goto loc_70d6;
        case 0x70df: goto loc_70df;
        case 0x70e2: goto loc_70e2;
        case 0x70f4: goto loc_70f4;
        case 0x70fa: goto loc_70fa;
        case 0x7100: goto loc_7100;
        case 0x7104: goto loc_7104;
        case 0x7107: goto loc_7107;
        case 0x710b: goto loc_710b;
        case 0x723b: goto loc_723b;
        case 0x7240: goto loc_7240;
        case 0x7247: goto loc_7247;
        case 0x7248: goto loc_7248;
        default: break;
    }

loc_707f:
    /* LDH A,($FF00+$e7) */
    /* 04:707f */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 04:7081 */     gb_rra(ctx);
    /* RRA */
    /* 04:7082 */     gb_rra(ctx);
    /* RRA */
    /* 04:7083 */     gb_rra(ctx);
    /* RRA */
    /* 04:7084 */     gb_rra(ctx);
    /* AND $01 */
    /* 04:7085 */     gb_and8(ctx, 0x01);
    /* LD ($d200),A */
    /* 04:7087 */     gb_write8(ctx, 0xd200, ctx->a);
    /* LD A,$10 */
    /* 04:708a */     ctx->a = 0x10;
    /* LD ($d203),A */
    /* 04:708c */     gb_write8(ctx, 0xd203, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 04:708f */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 04:7091 */     gb_and8(ctx, ctx->a);
    /* JR Z,14 */
    /* 04:7092 */     if (ctx->f_z) {
        ctx->pc = 0x70a2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7094;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_7094:
    /* LDH A,($FF00+$e7) */
    /* 04:7094 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $08 */
    /* 04:7096 */     gb_and8(ctx, 0x08);
    /* SRL r */
    /* 04:7098 */     ctx->a = gb_srl(ctx, ctx->a);
    /* SRL r */
    /* 04:709a */     ctx->a = gb_srl(ctx, ctx->a);
    /* SRL r */
    /* 04:709c */     ctx->a = gb_srl(ctx, ctx->a);
    /* ADD A,$03 */
    /* 04:709e */     gb_add8(ctx, 0x03);
    /* JR 4 */
    /* 04:70a0 */     gb_tick(ctx, 12);
    ctx->pc = 0x70a6; return;
loc_70a2:
    /* LDH A,($FF00+$e7) */
    /* 04:70a2 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $10 */
    /* 04:70a4 */     gb_and8(ctx, 0x10);
    ctx->pc = 0x70a6;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_70a6:
    /* LD ($d202),A */
    /* 04:70a6 */     gb_write8(ctx, 0xd202, ctx->a);
    /* LD A,($db73) */
    /* 04:70a9 */     ctx->a = gb_read8(ctx, 0xdb73);
    /* AND A */
    /* 04:70ac */     gb_and8(ctx, ctx->a);
    /* JR Z,69 */
    /* 04:70ad */     if (ctx->f_z) {
        ctx->pc = 0x70f4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x70af;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_70af:
    /* CALL $0bf7 */
    /* 04:70af */     gb_push16(ctx, 0x70b2);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_70b2:
    /* JR Z,5 */
    /* 04:70b2 */     if (ctx->f_z) {
        ctx->pc = 0x70b9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x70b4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_70b4:
    /* DEC A */
    /* 04:70b4 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* RET NZ */
    /* 04:70b5 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x70b6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_70b6:
    /* JP $7104 */
    /* 04:70b6 */     gb_tick(ctx, 16);
    ctx->pc = 0x7104; return;
loc_70b9:
    /* CALL $7faf */
    /* 04:70b9 */     gb_push16(ctx, 0x70bc);
    ctx->pc = 0x7faf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_70bc:
    /* PUSH BC */
    /* 04:70bc */     gb_push16(ctx, ctx->bc);
    /* LD A,($c50f) */
    /* 04:70bd */     ctx->a = gb_read8(ctx, 0xc50f);
    /* LD C,A */
    /* 04:70c0 */     ctx->c = ctx->a;
    /* LDH A,($FF00+$e7) */
    /* 04:70c1 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $10 */
    /* 04:70c3 */     gb_and8(ctx, 0x10);
    /* LD A,$04 */
    /* 04:70c5 */     ctx->a = 0x04;
    /* JR Z,1 */
    /* 04:70c7 */     if (ctx->f_z) {
        ctx->pc = 0x70ca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x70c9;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_70c9:
    /* INC A */
    /* 04:70c9 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x70ca;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_70ca:
    /* CALL $3b03 */
    /* 04:70ca */     gb_push16(ctx, 0x70cd);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_70cd:
    /* LD HL,$c240 */
    /* 04:70cd */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 04:70d0 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$f8 */
    /* 04:70d1 */     gb_write8(ctx, ctx->hl, 0xf8);
    /* CALL $6dd7 */
    /* 04:70d3 */     gb_push16(ctx, 0x70d6);
    ctx->pc = 0x6dd7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_70d6:
    /* LD HL,$c200 */
    /* 04:70d6 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 04:70d9 */     gb_add16(ctx, ctx->bc);
    /* POP BC */
    /* 04:70da */     ctx->bc = gb_pop16(ctx);
    /* LD A,(HL) */
    /* 04:70db */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $28 */
    /* 04:70dc */     gb_cp8(ctx, 0x28);
    /* RET NZ */
    /* 04:70de */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x70df;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_70df:
    /* CALL $0bf7 */
    /* 04:70df */     gb_push16(ctx, 0x70e2);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_70e2:
    /* LD (HL),$18 */
    /* 04:70e2 */     gb_write8(ctx, ctx->hl, 0x18);
    /* LD A,($c50f) */
    /* 04:70e4 */     ctx->a = gb_read8(ctx, 0xc50f);
    /* LD E,A */
    /* 04:70e7 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:70e8 */     ctx->d = ctx->b;
    /* LD HL,$c3b0 */
    /* 04:70e9 */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 04:70ec */     gb_add16(ctx, ctx->de);
    /* LD (HL),$02 */
    /* 04:70ed */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD E,$01 */
    /* 04:70ef */     ctx->e = 0x01;
    /* JP $723b */
    /* 04:70f1 */     gb_tick(ctx, 16);
    ctx->pc = 0x723b; return;
loc_70f4:
    /* LDH A,($FF00+$cb) */
    /* 04:70f4 */     ctx->a = gb_read8(ctx, 0xffcb);
    /* AND $20 */
    /* 04:70f6 */     gb_and8(ctx, 0x20);
    /* JR Z,17 */
    /* 04:70f8 */     if (ctx->f_z) {
        ctx->pc = 0x710b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x70fa;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_70fa:
    /* LDH A,($FF00+$98) */
    /* 04:70fa */     ctx->a = gb_read8(ctx, 0xff98);
    /* CP $20 */
    /* 04:70fc */     gb_cp8(ctx, 0x20);
    /* JR C,11 */
    /* 04:70fe */     if (ctx->f_c) {
        ctx->pc = 0x710b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7100;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7100:
    /* CP $30 */
    /* 04:7100 */     gb_cp8(ctx, 0x30);
    /* JR NC,7 */
    /* 04:7102 */     if (!ctx->f_c) {
        ctx->pc = 0x710b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7104;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7104:
    /* CALL $3b09 */
    /* 04:7104 */     gb_push16(ctx, 0x7107);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7107:
    /* LD A,$20 */
    /* 04:7107 */     ctx->a = 0x20;
    /* LDH ($FF00+$f4),A */
    /* 04:7109 */     gb_write8(ctx, 0xfff4, ctx->a);
    ctx->pc = 0x710b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_710b:
    /* RET */
    /* 04:710b */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_723b:
    /* LD A,($db73) */
    /* 04:723b */     ctx->a = gb_read8(ctx, 0xdb73);
    /* AND A */
    /* 04:723e */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 04:723f */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x7240;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7240:
    /* LD A,E */
    /* 04:7240 */     ctx->a = ctx->e;
    /* LDH ($FF00+$9e),A */
    /* 04:7241 */     gb_write8(ctx, 0xff9e, ctx->a);
    /* PUSH BC */
    /* 04:7243 */     gb_push16(ctx, ctx->bc);
    /* CALL $0bec */
    /* 04:7244 */     gb_push16(ctx, 0x7247);
    ctx->pc = 0xbec;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7247:
    /* POP BC */
    /* 04:7247 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x7248;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7248:
    /* RET */
    /* 04:7248 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 04:710c */
void func_04_710c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x710c: goto loc_710c;
        case 0x710f: goto loc_710f;
        case 0x7119: goto loc_7119;
        case 0x7127: goto loc_7127;
        case 0x712b: goto loc_712b;
        case 0x7134: goto loc_7134;
        case 0x7139: goto loc_7139;
        case 0x713b: goto loc_713b;
        case 0x7141: goto loc_7141;
        case 0x7147: goto loc_7147;
        case 0x7152: goto loc_7152;
        case 0x7155: goto loc_7155;
        case 0x715b: goto loc_715b;
        case 0x715e: goto loc_715e;
        case 0x7160: goto loc_7160;
        case 0x7164: goto loc_7164;
        default: break;
    }

loc_710c:
    /* CALL $7165 */
    /* 04:710c */     gb_push16(ctx, 0x710f);
    ctx->pc = 0x7165;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_710f:
    /* LD A,$10 */
    /* 04:710f */     ctx->a = 0x10;
    /* LD ($d203),A */
    /* 04:7111 */     gb_write8(ctx, 0xd203, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 04:7114 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 04:7116 */     gb_and8(ctx, ctx->a);
    /* JR Z,14 */
    /* 04:7117 */     if (ctx->f_z) {
        ctx->pc = 0x7127;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7119;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7119:
    /* LDH A,($FF00+$e7) */
    /* 04:7119 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $08 */
    /* 04:711b */     gb_and8(ctx, 0x08);
    /* SRL r */
    /* 04:711d */     ctx->a = gb_srl(ctx, ctx->a);
    /* SRL r */
    /* 04:711f */     ctx->a = gb_srl(ctx, ctx->a);
    /* SRL r */
    /* 04:7121 */     ctx->a = gb_srl(ctx, ctx->a);
    /* ADD A,$03 */
    /* 04:7123 */     gb_add8(ctx, 0x03);
    /* JR 4 */
    /* 04:7125 */     gb_tick(ctx, 12);
    ctx->pc = 0x712b; return;
loc_7127:
    /* LDH A,($FF00+$e7) */
    /* 04:7127 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $10 */
    /* 04:7129 */     gb_and8(ctx, 0x10);
    ctx->pc = 0x712b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_712b:
    /* LD ($d202),A */
    /* 04:712b */     gb_write8(ctx, 0xd202, ctx->a);
    /* LD A,($db73) */
    /* 04:712e */     ctx->a = gb_read8(ctx, 0xdb73);
    /* AND A */
    /* 04:7131 */     gb_and8(ctx, ctx->a);
    /* JR Z,7 */
    /* 04:7132 */     if (ctx->f_z) {
        ctx->pc = 0x713b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7134;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7134:
    /* LD E,$02 */
    /* 04:7134 */     ctx->e = 0x02;
    /* CALL $723b */
    /* 04:7136 */     gb_push16(ctx, 0x7139);
    ctx->pc = 0x723b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7139:
    /* JR 6 */
    /* 04:7139 */     gb_tick(ctx, 12);
    ctx->pc = 0x7141; return;
loc_713b:
    /* LDH A,($FF00+$cb) */
    /* 04:713b */     ctx->a = gb_read8(ctx, 0xffcb);
    /* AND $20 */
    /* 04:713d */     gb_and8(ctx, 0x20);
    /* JR Z,17 */
    /* 04:713f */     if (ctx->f_z) {
        ctx->pc = 0x7152;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7141;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7141:
    /* LDH A,($FF00+$e7) */
    /* 04:7141 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 04:7143 */     gb_and8(ctx, 0x03);
    /* JR NZ,29 */
    /* 04:7145 */     if (!ctx->f_z) {
        ctx->pc = 0x7164;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7147;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7147:
    /* LD A,($d204) */
    /* 04:7147 */     ctx->a = gb_read8(ctx, 0xd204);
    /* INC A */
    /* 04:714a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($d204),A */
    /* 04:714b */     gb_write8(ctx, 0xd204, ctx->a);
    /* CP $88 */
    /* 04:714e */     gb_cp8(ctx, 0x88);
    /* JR C,18 */
    /* 04:7150 */     if (ctx->f_c) {
        ctx->pc = 0x7164;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7152;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7152:
    /* CALL $3b09 */
    /* 04:7152 */     gb_push16(ctx, 0x7155);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7155:
    /* LD A,($db73) */
    /* 04:7155 */     ctx->a = gb_read8(ctx, 0xdb73);
    /* AND A */
    /* 04:7158 */     gb_and8(ctx, ctx->a);
    /* JR Z,5 */
    /* 04:7159 */     if (ctx->f_z) {
        ctx->pc = 0x7160;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x715b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_715b:
    /* CALL $0bf7 */
    /* 04:715b */     gb_push16(ctx, 0x715e);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_715e:
    /* LD (HL),$10 */
    /* 04:715e */     gb_write8(ctx, ctx->hl, 0x10);
    ctx->pc = 0x7160;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7160:
    /* LD A,$21 */
    /* 04:7160 */     ctx->a = 0x21;
    /* LDH ($FF00+$f4),A */
    /* 04:7162 */     gb_write8(ctx, 0xfff4, ctx->a);
    ctx->pc = 0x7164;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7164:
    /* RET */
    /* 04:7164 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 04:7179 */
void func_04_7179(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7179: goto loc_7179;
        case 0x717c: goto loc_717c;
        case 0x7186: goto loc_7186;
        case 0x7194: goto loc_7194;
        case 0x7198: goto loc_7198;
        case 0x719e: goto loc_719e;
        case 0x719f: goto loc_719f;
        case 0x71a5: goto loc_71a5;
        case 0x71aa: goto loc_71aa;
        case 0x71ad: goto loc_71ad;
        default: break;
    }

loc_7179:
    /* CALL $7165 */
    /* 04:7179 */     gb_push16(ctx, 0x717c);
    ctx->pc = 0x7165;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_717c:
    /* LD A,$10 */
    /* 04:717c */     ctx->a = 0x10;
    /* LD ($d202),A */
    /* 04:717e */     gb_write8(ctx, 0xd202, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 04:7181 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 04:7183 */     gb_and8(ctx, ctx->a);
    /* JR Z,14 */
    /* 04:7184 */     if (ctx->f_z) {
        ctx->pc = 0x7194;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7186;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7186:
    /* LDH A,($FF00+$e7) */
    /* 04:7186 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $08 */
    /* 04:7188 */     gb_and8(ctx, 0x08);
    /* SRL r */
    /* 04:718a */     ctx->a = gb_srl(ctx, ctx->a);
    /* SRL r */
    /* 04:718c */     ctx->a = gb_srl(ctx, ctx->a);
    /* SRL r */
    /* 04:718e */     ctx->a = gb_srl(ctx, ctx->a);
    /* ADD A,$03 */
    /* 04:7190 */     gb_add8(ctx, 0x03);
    /* JR 4 */
    /* 04:7192 */     gb_tick(ctx, 12);
    ctx->pc = 0x7198; return;
loc_7194:
    /* LDH A,($FF00+$e7) */
    /* 04:7194 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $10 */
    /* 04:7196 */     gb_and8(ctx, 0x10);
    ctx->pc = 0x7198;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7198:
    /* LD ($d203),A */
    /* 04:7198 */     gb_write8(ctx, 0xd203, ctx->a);
    /* CALL $0bf7 */
    /* 04:719b */     gb_push16(ctx, 0x719e);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_719e:
    /* RET NZ */
    /* 04:719e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x719f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_719f:
    /* LD A,($db73) */
    /* 04:719f */     ctx->a = gb_read8(ctx, 0xdb73);
    /* AND A */
    /* 04:71a2 */     gb_and8(ctx, ctx->a);
    /* JR NZ,5 */
    /* 04:71a3 */     if (!ctx->f_z) {
        ctx->pc = 0x71aa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x71a5;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_71a5:
    /* LDH A,($FF00+$cb) */
    /* 04:71a5 */     ctx->a = gb_read8(ctx, 0xffcb);
    /* AND $10 */
    /* 04:71a7 */     gb_and8(ctx, 0x10);
    /* RET Z */
    /* 04:71a9 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x71aa;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_71aa:
    /* CALL $7107 */
    /* 04:71aa */     gb_push16(ctx, 0x71ad);
    ctx->pc = 0x7107;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_71ad:
    /* JP $3b09 */
    /* 04:71ad */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 04:71b0 */
void func_04_71b0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x71b0: goto loc_71b0;
        case 0x71b3: goto loc_71b3;
        case 0x71bd: goto loc_71bd;
        case 0x71cb: goto loc_71cb;
        case 0x71cf: goto loc_71cf;
        case 0x71d8: goto loc_71d8;
        case 0x71da: goto loc_71da;
        case 0x71e0: goto loc_71e0;
        case 0x71e5: goto loc_71e5;
        case 0x71ef: goto loc_71ef;
        case 0x71f2: goto loc_71f2;
        case 0x71f5: goto loc_71f5;
        case 0x71f8: goto loc_71f8;
        case 0x723b: goto loc_723b;
        case 0x7240: goto loc_7240;
        case 0x7247: goto loc_7247;
        case 0x7248: goto loc_7248;
        default: break;
    }

loc_71b0:
    /* CALL $7165 */
    /* 04:71b0 */     gb_push16(ctx, 0x71b3);
    ctx->pc = 0x7165;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_71b3:
    /* LD A,$10 */
    /* 04:71b3 */     ctx->a = 0x10;
    /* LD ($d202),A */
    /* 04:71b5 */     gb_write8(ctx, 0xd202, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 04:71b8 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 04:71ba */     gb_and8(ctx, ctx->a);
    /* JR Z,14 */
    /* 04:71bb */     if (ctx->f_z) {
        ctx->pc = 0x71cb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x71bd;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_71bd:
    /* LDH A,($FF00+$e7) */
    /* 04:71bd */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $08 */
    /* 04:71bf */     gb_and8(ctx, 0x08);
    /* SRL r */
    /* 04:71c1 */     ctx->a = gb_srl(ctx, ctx->a);
    /* SRL r */
    /* 04:71c3 */     ctx->a = gb_srl(ctx, ctx->a);
    /* SRL r */
    /* 04:71c5 */     ctx->a = gb_srl(ctx, ctx->a);
    /* ADD A,$03 */
    /* 04:71c7 */     gb_add8(ctx, 0x03);
    /* JR 4 */
    /* 04:71c9 */     gb_tick(ctx, 12);
    ctx->pc = 0x71cf; return;
loc_71cb:
    /* LDH A,($FF00+$e7) */
    /* 04:71cb */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $10 */
    /* 04:71cd */     gb_and8(ctx, 0x10);
    ctx->pc = 0x71cf;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_71cf:
    /* LD ($d203),A */
    /* 04:71cf */     gb_write8(ctx, 0xd203, ctx->a);
    /* LD A,($db73) */
    /* 04:71d2 */     ctx->a = gb_read8(ctx, 0xdb73);
    /* AND A */
    /* 04:71d5 */     gb_and8(ctx, ctx->a);
    /* JR Z,2 */
    /* 04:71d6 */     if (ctx->f_z) {
        ctx->pc = 0x71da;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x71d8;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_71d8:
    /* JR 6 */
    /* 04:71d8 */     gb_tick(ctx, 12);
    ctx->pc = 0x71e0; return;
loc_71da:
    /* LDH A,($FF00+$cb) */
    /* 04:71da */     ctx->a = gb_read8(ctx, 0xffcb);
    /* AND $10 */
    /* 04:71dc */     gb_and8(ctx, 0x10);
    /* JR Z,15 */
    /* 04:71de */     if (ctx->f_z) {
        ctx->pc = 0x71ef;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x71e0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_71e0:
    /* LDH A,($FF00+$e7) */
    /* 04:71e0 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 04:71e2 */     gb_and8(ctx, 0x03);
    /* RET NZ */
    /* 04:71e4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x71e5;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_71e5:
    /* LD A,($d205) */
    /* 04:71e5 */     ctx->a = gb_read8(ctx, 0xd205);
    /* INC A */
    /* 04:71e8 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($d205),A */
    /* 04:71e9 */     gb_write8(ctx, 0xd205, ctx->a);
    /* CP $55 */
    /* 04:71ec */     gb_cp8(ctx, 0x55);
    /* RET C */
    /* 04:71ee */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x71ef;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_71ef:
    /* CALL $3b09 */
    /* 04:71ef */     gb_push16(ctx, 0x71f2);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_71f2:
    /* CALL $7160 */
    /* 04:71f2 */     gb_push16(ctx, 0x71f5);
    ctx->pc = 0x7160;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_71f5:
    /* CALL $0c01 */
    /* 04:71f5 */     gb_push16(ctx, 0x71f8);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_71f8:
    /* LD (HL),$60 */
    /* 04:71f8 */     gb_write8(ctx, ctx->hl, 0x60);
    /* LD E,$00 */
    /* 04:71fa */     ctx->e = 0x00;
    /* JP $723b */
    /* 04:71fc */     gb_tick(ctx, 16);
    ctx->pc = 0x723b; return;
loc_723b:
    /* LD A,($db73) */
    /* 04:723b */     ctx->a = gb_read8(ctx, 0xdb73);
    /* AND A */
    /* 04:723e */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 04:723f */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x7240;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7240:
    /* LD A,E */
    /* 04:7240 */     ctx->a = ctx->e;
    /* LDH ($FF00+$9e),A */
    /* 04:7241 */     gb_write8(ctx, 0xff9e, ctx->a);
    /* PUSH BC */
    /* 04:7243 */     gb_push16(ctx, ctx->bc);
    /* CALL $0bec */
    /* 04:7244 */     gb_push16(ctx, 0x7247);
    ctx->pc = 0xbec;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7247:
    /* POP BC */
    /* 04:7247 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x7248;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7248:
    /* RET */
    /* 04:7248 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 04:71ff */
void func_04_71ff(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x71ff: goto loc_71ff;
        case 0x7214: goto loc_7214;
        case 0x7218: goto loc_7218;
        case 0x721d: goto loc_721d;
        case 0x7220: goto loc_7220;
        case 0x7226: goto loc_7226;
        case 0x7231: goto loc_7231;
        case 0x7234: goto loc_7234;
        case 0x7239: goto loc_7239;
        case 0x723b: goto loc_723b;
        case 0x7240: goto loc_7240;
        case 0x7247: goto loc_7247;
        case 0x7248: goto loc_7248;
        default: break;
    }

loc_71ff:
    /* LDH A,($FF00+$e7) */
    /* 04:71ff */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 04:7201 */     gb_rra(ctx);
    /* RRA */
    /* 04:7202 */     gb_rra(ctx);
    /* RRA */
    /* 04:7203 */     gb_rra(ctx);
    /* AND $01 */
    /* 04:7204 */     gb_and8(ctx, 0x01);
    /* LD ($d200),A */
    /* 04:7206 */     gb_write8(ctx, 0xd200, ctx->a);
    /* LD A,$10 */
    /* 04:7209 */     ctx->a = 0x10;
    /* LD ($d202),A */
    /* 04:720b */     gb_write8(ctx, 0xd202, ctx->a);
    /* LD ($d203),A */
    /* 04:720e */     gb_write8(ctx, 0xd203, ctx->a);
    /* CALL $0c01 */
    /* 04:7211 */     gb_push16(ctx, 0x7214);
    ctx->pc = 0xc01;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
    return;
loc_7214:
    /* CP $30 */
    /* 04:7214 */     gb_cp8(ctx, 0x30);
    /* JR NC,5 */
    /* 04:7216 */     if (!ctx->f_c) {
        ctx->pc = 0x721d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7218;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7218:
    /* LD HL,$d201 */
    /* 04:7218 */     ctx->hl = 0xd201;
    /* LD (HL),$02 */
    /* 04:721b */     gb_write8(ctx, ctx->hl, 0x02);
    ctx->pc = 0x721d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_721d:
    /* AND A */
    /* 04:721d */     gb_and8(ctx, ctx->a);
    /* JR NZ,40 */
    /* 04:721e */     if (!ctx->f_z) {
        ctx->pc = 0x7248;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7220;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7220:
    /* LDH A,($FF00+$e7) */
    /* 04:7220 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 04:7222 */     gb_and8(ctx, 0x03);
    /* JR NZ,34 */
    /* 04:7224 */     if (!ctx->f_z) {
        ctx->pc = 0x7248;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7226;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7226:
    /* LD A,($d206) */
    /* 04:7226 */     ctx->a = gb_read8(ctx, 0xd206);
    /* INC A */
    /* 04:7229 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($d206),A */
    /* 04:722a */     gb_write8(ctx, 0xd206, ctx->a);
    /* CP $0f */
    /* 04:722d */     gb_cp8(ctx, 0x0f);
    /* JR NZ,23 */
    /* 04:722f */     if (!ctx->f_z) {
        ctx->pc = 0x7248;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7231;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7231:
    /* CALL $0c01 */
    /* 04:7231 */     gb_push16(ctx, 0x7234);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7234:
    /* LD (HL),$ff */
    /* 04:7234 */     gb_write8(ctx, ctx->hl, 0xff);
    /* CALL $3b09 */
    /* 04:7236 */     gb_push16(ctx, 0x7239);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7239:
    /* LD E,$00 */
    /* 04:7239 */     ctx->e = 0x00;
    ctx->pc = 0x723b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_723b:
    /* LD A,($db73) */
    /* 04:723b */     ctx->a = gb_read8(ctx, 0xdb73);
    /* AND A */
    /* 04:723e */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 04:723f */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x7240;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7240:
    /* LD A,E */
    /* 04:7240 */     ctx->a = ctx->e;
    /* LDH ($FF00+$9e),A */
    /* 04:7241 */     gb_write8(ctx, 0xff9e, ctx->a);
    /* PUSH BC */
    /* 04:7243 */     gb_push16(ctx, ctx->bc);
    /* CALL $0bec */
    /* 04:7244 */     gb_push16(ctx, 0x7247);
    ctx->pc = 0xbec;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7247:
    /* POP BC */
    /* 04:7247 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x7248;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7248:
    /* RET */
    /* 04:7248 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 04:7249 */
void func_04_7249(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7107: goto loc_7107;
        case 0x710b: goto loc_710b;
        case 0x7249: goto loc_7249;
        case 0x7256: goto loc_7256;
        case 0x725a: goto loc_725a;
        case 0x725f: goto loc_725f;
        case 0x7263: goto loc_7263;
        case 0x7268: goto loc_7268;
        case 0x726c: goto loc_726c;
        case 0x7274: goto loc_7274;
        case 0x7276: goto loc_7276;
        case 0x7279: goto loc_7279;
        case 0x7332: goto loc_7332;
        case 0x7338: goto loc_7338;
        case 0x733d: goto loc_733d;
        case 0x7342: goto loc_7342;
        case 0x735f: goto loc_735f;
        case 0x7362: goto loc_7362;
        case 0x736a: goto loc_736a;
        case 0x7372: goto loc_7372;
        case 0x737b: goto loc_737b;
        case 0x7389: goto loc_7389;
        case 0x7399: goto loc_7399;
        case 0x73a9: goto loc_73a9;
        case 0x73b0: goto loc_73b0;
        case 0x73b6: goto loc_73b6;
        default: break;
    }

loc_7107:
    /* LD A,$20 */
    /* 04:7107 */     ctx->a = 0x20;
    /* LDH ($FF00+$f4),A */
    /* 04:7109 */     gb_write8(ctx, 0xfff4, ctx->a);
    ctx->pc = 0x710b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_710b:
    /* RET */
    /* 04:710b */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7249:
    /* LDH A,($FF00+$e7) */
    /* 04:7249 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 04:724b */     gb_rra(ctx);
    /* RRA */
    /* 04:724c */     gb_rra(ctx);
    /* RRA */
    /* 04:724d */     gb_rra(ctx);
    /* AND $01 */
    /* 04:724e */     gb_and8(ctx, 0x01);
    /* LD ($d200),A */
    /* 04:7250 */     gb_write8(ctx, 0xd200, ctx->a);
    /* CALL $0c01 */
    /* 04:7253 */     gb_push16(ctx, 0x7256);
    ctx->pc = 0xc01;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_7256:
    /* CP $c8 */
    /* 04:7256 */     gb_cp8(ctx, 0xc8);
    /* JR NZ,5 */
    /* 04:7258 */     if (!ctx->f_z) {
        ctx->pc = 0x725f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x725a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_725a:
    /* LD HL,$d206 */
    /* 04:725a */     ctx->hl = 0xd206;
    /* LD (HL),$10 */
    /* 04:725d */     gb_write8(ctx, ctx->hl, 0x10);
    ctx->pc = 0x725f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_725f:
    /* CP $a0 */
    /* 04:725f */     gb_cp8(ctx, 0xa0);
    /* JR NZ,5 */
    /* 04:7261 */     if (!ctx->f_z) {
        ctx->pc = 0x7268;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7263;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7263:
    /* LD HL,$d201 */
    /* 04:7263 */     ctx->hl = 0xd201;
    /* LD (HL),$03 */
    /* 04:7266 */     gb_write8(ctx, ctx->hl, 0x03);
    ctx->pc = 0x7268;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7268:
    /* CP $50 */
    /* 04:7268 */     gb_cp8(ctx, 0x50);
    /* JR NZ,8 */
    /* 04:726a */     if (!ctx->f_z) {
        ctx->pc = 0x7274;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x726c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_726c:
    /* LD HL,$d201 */
    /* 04:726c */     ctx->hl = 0xd201;
    /* LD (HL),$04 */
    /* 04:726f */     gb_write8(ctx, ctx->hl, 0x04);
    /* JP $7332 */
    /* 04:7271 */     gb_tick(ctx, 16);
    ctx->pc = 0x7332; return;
loc_7274:
    /* AND A */
    /* 04:7274 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 04:7275 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7276;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7276:
    /* CALL $3b09 */
    /* 04:7276 */     gb_push16(ctx, 0x7279);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7279:
    /* JP $7107 */
    /* 04:7279 */     gb_tick(ctx, 16);
    ctx->pc = 0x7107; return;
loc_7332:
    /* LD A,($db73) */
    /* 04:7332 */     ctx->a = gb_read8(ctx, 0xdb73);
    /* AND A */
    /* 04:7335 */     gb_and8(ctx, ctx->a);
    /* JR Z,39 */
    /* 04:7336 */     if (ctx->f_z) {
        ctx->pc = 0x735f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7338;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7338:
    /* LD A,$ff */
    /* 04:7338 */     ctx->a = 0xff;
    /* CALL $3b03 */
    /* 04:733a */     gb_push16(ctx, 0x733d);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_733d:
    /* LD A,$4f */
    /* 04:733d */     ctx->a = 0x4f;
    /* CALL $3b7d */
    /* 04:733f */     gb_push16(ctx, 0x7342);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7342:
    /* LD A,($d204) */
    /* 04:7342 */     ctx->a = gb_read8(ctx, 0xd204);
    /* LD HL,$c200 */
    /* 04:7345 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 04:7348 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:7349 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,($d205) */
    /* 04:734a */     ctx->a = gb_read8(ctx, 0xd205);
    /* ADD A,$18 */
    /* 04:734d */     gb_add8(ctx, 0x18);
    /* LD HL,$c210 */
    /* 04:734f */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 04:7352 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:7353 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c3b0 */
    /* 04:7354 */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 04:7357 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$06 */
    /* 04:7358 */     gb_write8(ctx, ctx->hl, 0x06);
    /* LD HL,$c2b0 */
    /* 04:735a */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 04:735d */     gb_add16(ctx, ctx->de);
    /* INC (HL) */
    /* 04:735e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x735f;
    gb_tick(ctx, 160);
    if (ctx->stopped) return;
loc_735f:
    /* LD E,$0f */
    /* 04:735f */     ctx->e = 0x0f;
    /* LD D,B */
    /* 04:7361 */     ctx->d = ctx->b;
    ctx->pc = 0x7362;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7362:
    /* LD HL,$c280 */
    /* 04:7362 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 04:7365 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:7366 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:7367 */     gb_and8(ctx, ctx->a);
    /* JR Z,70 */
    /* 04:7368 */     if (ctx->f_z) {
        ctx->pc = 0x73b0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x736a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_736a:
    /* LD HL,$c290 */
    /* 04:736a */     ctx->hl = 0xc290;
    /* ADD HL,DE */
    /* 04:736d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:736e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:736f */     gb_and8(ctx, ctx->a);
    /* JR NZ,62 */
    /* 04:7370 */     if (!ctx->f_z) {
        ctx->pc = 0x73b0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7372;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7372:
    /* LD HL,$c3a0 */
    /* 04:7372 */     ctx->hl = 0xc3a0;
    /* ADD HL,DE */
    /* 04:7375 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:7376 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $4f */
    /* 04:7377 */     gb_cp8(ctx, 0x4f);
    /* JR NZ,53 */
    /* 04:7379 */     if (!ctx->f_z) {
        ctx->pc = 0x73b0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x737b;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_737b:
    /* LD HL,$c200 */
    /* 04:737b */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 04:737e */     gb_add16(ctx, ctx->de);
    /* LD A,($d204) */
    /* 04:737f */     ctx->a = gb_read8(ctx, 0xd204);
    /* SUB (HL) */
    /* 04:7382 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$04 */
    /* 04:7383 */     gb_add8(ctx, 0x04);
    /* CP $08 */
    /* 04:7385 */     gb_cp8(ctx, 0x08);
    /* JR NC,39 */
    /* 04:7387 */     if (!ctx->f_c) {
        ctx->pc = 0x73b0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7389;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_7389:
    /* LD HL,$c210 */
    /* 04:7389 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 04:738c */     gb_add16(ctx, ctx->de);
    /* LD A,($d205) */
    /* 04:738d */     ctx->a = gb_read8(ctx, 0xd205);
    /* ADD A,$18 */
    /* 04:7390 */     gb_add8(ctx, 0x18);
    /* SUB (HL) */
    /* 04:7392 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$06 */
    /* 04:7393 */     gb_add8(ctx, 0x06);
    /* CP $0c */
    /* 04:7395 */     gb_cp8(ctx, 0x0c);
    /* JR NC,23 */
    /* 04:7397 */     if (!ctx->f_c) {
        ctx->pc = 0x73b0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7399;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_7399:
    /* LD HL,$c290 */
    /* 04:7399 */     ctx->hl = 0xc290;
    /* ADD HL,DE */
    /* 04:739c */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 04:739d */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD A,E */
    /* 04:739f */     ctx->a = ctx->e;
    /* INC A */
    /* 04:73a0 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD HL,$c2c0 */
    /* 04:73a1 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 04:73a4 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 04:73a5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $0bfc */
    /* 04:73a6 */     gb_push16(ctx, 0x73a9);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    return;
loc_73a9:
    /* LD (HL),$10 */
    /* 04:73a9 */     gb_write8(ctx, ctx->hl, 0x10);
    /* LD HL,$c440 */
    /* 04:73ab */     ctx->hl = 0xc440;
    /* INC (HL) */
    /* 04:73ae */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 04:73af */     gb_ret(ctx);
    gb_tick(ctx, 52);
    return;
loc_73b0:
    /* DEC E */
    /* 04:73b0 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 04:73b1 */     ctx->a = ctx->e;
    /* CP $ff */
    /* 04:73b2 */     gb_cp8(ctx, 0xff);
    /* JR NZ,-84 */
    /* 04:73b4 */     if (!ctx->f_z) {
        ctx->pc = 0x7362;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x73b6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_73b6:
    /* RET */
    /* 04:73b6 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 04:727c */
void func_04_727c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x727c: goto loc_727c;
        case 0x728b: goto loc_728b;
        case 0x7293: goto loc_7293;
        default: break;
    }

loc_727c:
    /* LDH A,($FF00+$e7) */
    /* 04:727c */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 04:727e */     gb_rra(ctx);
    /* RRA */
    /* 04:727f */     gb_rra(ctx);
    /* RRA */
    /* 04:7280 */     gb_rra(ctx);
    /* AND $01 */
    /* 04:7281 */     gb_and8(ctx, 0x01);
    /* LD ($d200),A */
    /* 04:7283 */     gb_write8(ctx, 0xd200, ctx->a);
    /* LDH A,($FF00+$e7) */
    /* 04:7286 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 04:7288 */     gb_and8(ctx, 0x03);
    /* RET NZ */
    /* 04:728a */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x728b;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_728b:
    /* LD A,($d206) */
    /* 04:728b */     ctx->a = gb_read8(ctx, 0xd206);
    /* DEC A */
    /* 04:728e */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($d206),A */
    /* 04:728f */     gb_write8(ctx, 0xd206, ctx->a);
    /* RET NZ */
    /* 04:7292 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7293;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7293:
    /* JP $3b09 */
    /* 04:7293 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 04:7296 */
void func_04_7296(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7160: goto loc_7160;
        case 0x7164: goto loc_7164;
        case 0x7296: goto loc_7296;
        case 0x72c2: goto loc_72c2;
        case 0x72c5: goto loc_72c5;
        case 0x72de: goto loc_72de;
        case 0x72e4: goto loc_72e4;
        case 0x72e7: goto loc_72e7;
        case 0x72ec: goto loc_72ec;
        default: break;
    }

loc_7160:
    /* LD A,$21 */
    /* 04:7160 */     ctx->a = 0x21;
    /* LDH ($FF00+$f4),A */
    /* 04:7162 */     gb_write8(ctx, 0xfff4, ctx->a);
    ctx->pc = 0x7164;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7164:
    /* RET */
    /* 04:7164 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7296:
    /* LDH A,($FF00+$e7) */
    /* 04:7296 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 04:7298 */     gb_rra(ctx);
    /* RRA */
    /* 04:7299 */     gb_rra(ctx);
    /* RRA */
    /* 04:729a */     gb_rra(ctx);
    /* AND $01 */
    /* 04:729b */     gb_and8(ctx, 0x01);
    /* LD ($d200),A */
    /* 04:729d */     gb_write8(ctx, 0xd200, ctx->a);
    /* LDH A,($FF00+$98) */
    /* 04:72a0 */     ctx->a = gb_read8(ctx, 0xff98);
    /* PUSH AF */
    /* 04:72a2 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LDH A,($FF00+$99) */
    /* 04:72a3 */     ctx->a = gb_read8(ctx, 0xff99);
    /* PUSH AF */
    /* 04:72a5 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,$16 */
    /* 04:72a6 */     ctx->a = 0x16;
    /* LDH ($FF00+$99),A */
    /* 04:72a8 */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD A,$18 */
    /* 04:72aa */     ctx->a = 0x18;
    /* LDH ($FF00+$98),A */
    /* 04:72ac */     gb_write8(ctx, 0xff98, ctx->a);
    /* LD A,($d204) */
    /* 04:72ae */     ctx->a = gb_read8(ctx, 0xd204);
    /* LD ($c201),A */
    /* 04:72b1 */     gb_write8(ctx, 0xc201, ctx->a);
    /* LD A,($d205) */
    /* 04:72b4 */     ctx->a = gb_read8(ctx, 0xd205);
    /* LD ($c211),A */
    /* 04:72b7 */     gb_write8(ctx, 0xc211, ctx->a);
    /* PUSH BC */
    /* 04:72ba */     gb_push16(ctx, ctx->bc);
    /* LD C,$01 */
    /* 04:72bb */     ctx->c = 0x01;
    /* LD A,$04 */
    /* 04:72bd */     ctx->a = 0x04;
    /* CALL $3ba1 */
    /* 04:72bf */     gb_push16(ctx, 0x72c2);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 264);
    if (ctx->stopped) return;
    return;
loc_72c2:
    /* CALL $6dca */
    /* 04:72c2 */     gb_push16(ctx, 0x72c5);
    ctx->pc = 0x6dca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_72c5:
    /* LD A,($c201) */
    /* 04:72c5 */     ctx->a = gb_read8(ctx, 0xc201);
    /* LD ($d204),A */
    /* 04:72c8 */     gb_write8(ctx, 0xd204, ctx->a);
    /* LD A,($c211) */
    /* 04:72cb */     ctx->a = gb_read8(ctx, 0xc211);
    /* LD ($d205),A */
    /* 04:72ce */     gb_write8(ctx, 0xd205, ctx->a);
    /* POP BC */
    /* 04:72d1 */     ctx->bc = gb_pop16(ctx);
    /* POP AF */
    /* 04:72d2 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$99),A */
    /* 04:72d3 */     gb_write8(ctx, 0xff99, ctx->a);
    /* POP AF */
    /* 04:72d5 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$98),A */
    /* 04:72d6 */     gb_write8(ctx, 0xff98, ctx->a);
    /* LD A,($d204) */
    /* 04:72d8 */     ctx->a = gb_read8(ctx, 0xd204);
    /* CP $18 */
    /* 04:72db */     gb_cp8(ctx, 0x18);
    /* RET NZ */
    /* 04:72dd */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x72de;
    gb_tick(ctx, 156);
    if (ctx->stopped) return;
loc_72de:
    /* LD A,($d205) */
    /* 04:72de */     ctx->a = gb_read8(ctx, 0xd205);
    /* CP $16 */
    /* 04:72e1 */     gb_cp8(ctx, 0x16);
    /* RET NZ */
    /* 04:72e3 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x72e4;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_72e4:
    /* CALL $0c01 */
    /* 04:72e4 */     gb_push16(ctx, 0x72e7);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_72e7:
    /* LD (HL),$c0 */
    /* 04:72e7 */     gb_write8(ctx, ctx->hl, 0xc0);
    /* CALL $3b09 */
    /* 04:72e9 */     gb_push16(ctx, 0x72ec);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_72ec:
    /* JP $7160 */
    /* 04:72ec */     gb_tick(ctx, 16);
    ctx->pc = 0x7160; return;
}

/* Function at 04:72ef */
void func_04_72ef(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x72ef: goto loc_72ef;
        case 0x72fc: goto loc_72fc;
        case 0x7300: goto loc_7300;
        case 0x730d: goto loc_730d;
        case 0x731e: goto loc_731e;
        case 0x7324: goto loc_7324;
        case 0x7325: goto loc_7325;
        case 0x7327: goto loc_7327;
        default: break;
    }

loc_72ef:
    /* LDH A,($FF00+$e7) */
    /* 04:72ef */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 04:72f1 */     gb_rra(ctx);
    /* RRA */
    /* 04:72f2 */     gb_rra(ctx);
    /* RRA */
    /* 04:72f3 */     gb_rra(ctx);
    /* AND $01 */
    /* 04:72f4 */     gb_and8(ctx, 0x01);
    /* LD ($d200),A */
    /* 04:72f6 */     gb_write8(ctx, 0xd200, ctx->a);
    /* CALL $0c01 */
    /* 04:72f9 */     gb_push16(ctx, 0x72fc);
    ctx->pc = 0xc01;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_72fc:
    /* CP $60 */
    /* 04:72fc */     gb_cp8(ctx, 0x60);
    /* JR NZ,37 */
    /* 04:72fe */     if (!ctx->f_z) {
        ctx->pc = 0x7325;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7300;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7300:
    /* LD HL,$d201 */
    /* 04:7300 */     ctx->hl = 0xd201;
    /* LD (HL),$02 */
    /* 04:7303 */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD HL,$c2c0 */
    /* 04:7305 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 04:7308 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:7309 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:730a */     gb_and8(ctx, ctx->a);
    /* JR Z,23 */
    /* 04:730b */     if (ctx->f_z) {
        ctx->pc = 0x7324;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x730d;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_730d:
    /* LD (HL),$00 */
    /* 04:730d */     gb_write8(ctx, ctx->hl, 0x00);
    /* DEC A */
    /* 04:730f */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD E,A */
    /* 04:7310 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:7311 */     ctx->d = ctx->b;
    /* LD HL,$c290 */
    /* 04:7312 */     ctx->hl = 0xc290;
    /* ADD HL,DE */
    /* 04:7315 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$02 */
    /* 04:7316 */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD A,($db73) */
    /* 04:7318 */     ctx->a = gb_read8(ctx, 0xdb73);
    /* AND A */
    /* 04:731b */     gb_and8(ctx, ctx->a);
    /* JR Z,6 */
    /* 04:731c */     if (ctx->f_z) {
        ctx->pc = 0x7324;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x731e;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_731e:
    /* LD HL,$c3b0 */
    /* 04:731e */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 04:7321 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$07 */
    /* 04:7322 */     gb_write8(ctx, ctx->hl, 0x07);
    ctx->pc = 0x7324;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7324:
    /* RET */
    /* 04:7324 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7325:
    /* AND A */
    /* 04:7325 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 04:7326 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7327;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7327:
    /* LD HL,$d201 */
    /* 04:7327 */     ctx->hl = 0xd201;
    /* LD (HL),$04 */
    /* 04:732a */     gb_write8(ctx, ctx->hl, 0x04);
    /* JP $3b09 */
    /* 04:732c */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 04:73b7 */
void func_04_73b7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x73b7: goto loc_73b7;
        case 0x73bf: goto loc_73bf;
        case 0x73e1: goto loc_73e1;
        default: break;
    }

loc_73b7:
    /* LD HL,$c2c0 */
    /* 04:73b7 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 04:73ba */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:73bb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:73bc */     gb_and8(ctx, ctx->a);
    /* JR Z,34 */
    /* 04:73bd */     if (ctx->f_z) {
        ctx->pc = 0x73e1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x73bf;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_73bf:
    /* DEC A */
    /* 04:73bf */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD E,A */
    /* 04:73c0 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:73c1 */     ctx->d = ctx->b;
    /* LD A,($d204) */
    /* 04:73c2 */     ctx->a = gb_read8(ctx, 0xd204);
    /* LD HL,$c200 */
    /* 04:73c5 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 04:73c8 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:73c9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,($d205) */
    /* 04:73ca */     ctx->a = gb_read8(ctx, 0xd205);
    /* ADD A,$18 */
    /* 04:73cd */     gb_add8(ctx, 0x18);
    /* LD HL,$c210 */
    /* 04:73cf */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 04:73d2 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:73d3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$10 */
    /* 04:73d4 */     ctx->a = 0x10;
    /* LD HL,$d206 */
    /* 04:73d6 */     ctx->hl = 0xd206;
    /* SUB (HL) */
    /* 04:73d9 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$fe */
    /* 04:73da */     gb_add8(ctx, 0xfe);
    /* LD HL,$c310 */
    /* 04:73dc */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 04:73df */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:73e0 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x73e1;
    gb_tick(ctx, 172);
    if (ctx->stopped) return;
loc_73e1:
    /* RET */
    /* 04:73e1 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 04:73fe */
void func_04_73fe(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x73fe: goto loc_73fe;
        case 0x7409: goto loc_7409;
        case 0x7419: goto loc_7419;
        case 0x742e: goto loc_742e;
        case 0x7435: goto loc_7435;
        case 0x744b: goto loc_744b;
        case 0x7451: goto loc_7451;
        case 0x746a: goto loc_746a;
        case 0x7477: goto loc_7477;
        case 0x7488: goto loc_7488;
        case 0x748c: goto loc_748c;
        case 0x748f: goto loc_748f;
        case 0x74ab: goto loc_74ab;
        case 0x74af: goto loc_74af;
        case 0x74b2: goto loc_74b2;
        default: break;
    }

loc_73fe:
    /* LD A,($d204) */
    /* 04:73fe */     ctx->a = gb_read8(ctx, 0xd204);
    /* LDH ($FF00+$ee),A */
    /* 04:7401 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD A,($d205) */
    /* 04:7403 */     ctx->a = gb_read8(ctx, 0xd205);
    /* LD HL,$d206 */
    /* 04:7406 */     ctx->hl = 0xd206;
    ctx->pc = 0x7409;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7409:
    /* ADD A,(HL) */
    /* 04:7409 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$08 */
    /* 04:740a */     gb_add8(ctx, 0x08);
    /* LDH ($FF00+$ec),A */
    /* 04:740c */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD A,($d201) */
    /* 04:740e */     ctx->a = gb_read8(ctx, 0xd201);
    /* LDH ($FF00+$f1),A */
    /* 04:7411 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$73e2 */
    /* 04:7413 */     ctx->de = 0x73e2;
    /* CALL $3bb7 */
    /* 04:7416 */     gb_push16(ctx, 0x7419);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    return;
loc_7419:
    /* LD A,($d204) */
    /* 04:7419 */     ctx->a = gb_read8(ctx, 0xd204);
    /* LDH ($FF00+$ee),A */
    /* 04:741c */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD A,($d205) */
    /* 04:741e */     ctx->a = gb_read8(ctx, 0xd205);
    /* LDH ($FF00+$ec),A */
    /* 04:7421 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD A,($d200) */
    /* 04:7423 */     ctx->a = gb_read8(ctx, 0xd200);
    /* LDH ($FF00+$f1),A */
    /* 04:7426 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$73e2 */
    /* 04:7428 */     ctx->de = 0x73e2;
    /* CALL $3bb7 */
    /* 04:742b */     gb_push16(ctx, 0x742e);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
    return;
loc_742e:
    /* LD A,($d206) */
    /* 04:742e */     ctx->a = gb_read8(ctx, 0xd206);
    /* CP $08 */
    /* 04:7431 */     gb_cp8(ctx, 0x08);
    /* JR C,22 */
    /* 04:7433 */     if (ctx->f_c) {
        ctx->pc = 0x744b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7435;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7435:
    /* LD A,($d204) */
    /* 04:7435 */     ctx->a = gb_read8(ctx, 0xd204);
    /* LDH ($FF00+$ee),A */
    /* 04:7438 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD A,($d205) */
    /* 04:743a */     ctx->a = gb_read8(ctx, 0xd205);
    /* ADD A,$10 */
    /* 04:743d */     gb_add8(ctx, 0x10);
    /* LDH ($FF00+$ec),A */
    /* 04:743f */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD A,$05 */
    /* 04:7441 */     ctx->a = 0x05;
    /* LDH ($FF00+$f1),A */
    /* 04:7443 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$73e2 */
    /* 04:7445 */     ctx->de = 0x73e2;
    /* CALL $3bb7 */
    /* 04:7448 */     gb_push16(ctx, 0x744b);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
    return;
loc_744b:
    /* LDH A,($FF00+$e7) */
    /* 04:744b */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $01 */
    /* 04:744d */     gb_and8(ctx, 0x01);
    /* JR NZ,38 */
    /* 04:744f */     if (!ctx->f_z) {
        ctx->pc = 0x7477;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7451;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7451:
    /* LD A,($d204) */
    /* 04:7451 */     ctx->a = gb_read8(ctx, 0xd204);
    /* LDH ($FF00+$ee),A */
    /* 04:7454 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD A,($d205) */
    /* 04:7456 */     ctx->a = gb_read8(ctx, 0xd205);
    /* ADD A,$20 */
    /* 04:7459 */     gb_add8(ctx, 0x20);
    /* LDH ($FF00+$ec),A */
    /* 04:745b */     gb_write8(ctx, 0xffec, ctx->a);
    /* XOR A */
    /* 04:745d */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$f1),A */
    /* 04:745e */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$73fa */
    /* 04:7460 */     ctx->de = 0x73fa;
    /* LD A,($c3c0) */
    /* 04:7463 */     ctx->a = gb_read8(ctx, 0xc3c0);
    /* PUSH AF */
    /* 04:7466 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* CALL $3bb7 */
    /* 04:7467 */     gb_push16(ctx, 0x746a);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
    return;
loc_746a:
    /* POP AF */
    /* 04:746a */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD E,A */
    /* 04:746b */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:746c */     ctx->d = ctx->b;
    /* LD HL,$c031 */
    /* 04:746d */     ctx->hl = 0xc031;
    /* ADD HL,DE */
    /* 04:7470 */     gb_add16(ctx, ctx->de);
    /* INC (HL) */
    /* 04:7471 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC HL */
    /* 04:7472 */     ctx->hl++;
    /* INC HL */
    /* 04:7473 */     ctx->hl++;
    /* INC HL */
    /* 04:7474 */     ctx->hl++;
    /* INC HL */
    /* 04:7475 */     ctx->hl++;
    /* DEC (HL) */
    /* 04:7476 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x7477;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_7477:
    /* LD HL,$c020 */
    /* 04:7477 */     ctx->hl = 0xc020;
    /* LD A,$50 */
    /* 04:747a */     ctx->a = 0x50;
    /* LD (HL+),A */
    /* 04:747c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:747c */     ctx->hl++;
    /* LD A,$28 */
    /* 04:747d */     ctx->a = 0x28;
    /* LD (HL+),A */
    /* 04:747f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:747f */     ctx->hl++;
    /* LD A,$7a */
    /* 04:7480 */     ctx->a = 0x7a;
    /* LD (HL+),A */
    /* 04:7482 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:7482 */     ctx->hl++;
    /* LDH A,($FF00+$fe) */
    /* 04:7483 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 04:7485 */     gb_and8(ctx, ctx->a);
    /* JR Z,4 */
    /* 04:7486 */     if (ctx->f_z) {
        ctx->pc = 0x748c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7488;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_7488:
    /* LD A,$03 */
    /* 04:7488 */     ctx->a = 0x03;
    /* JR 3 */
    /* 04:748a */     gb_tick(ctx, 12);
    ctx->pc = 0x748f; return;
loc_748c:
    /* LD A,($d202) */
    /* 04:748c */     ctx->a = gb_read8(ctx, 0xd202);
    ctx->pc = 0x748f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_748f:
    /* LD (HL+),A */
    /* 04:748f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:748f */     ctx->hl++;
    /* LD A,$60 */
    /* 04:7490 */     ctx->a = 0x60;
    /* LD (HL+),A */
    /* 04:7492 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:7492 */     ctx->hl++;
    /* LD A,$28 */
    /* 04:7493 */     ctx->a = 0x28;
    /* LD (HL+),A */
    /* 04:7495 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:7495 */     ctx->hl++;
    /* LD A,$3e */
    /* 04:7496 */     ctx->a = 0x3e;
    /* LD (HL+),A */
    /* 04:7498 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:7498 */     ctx->hl++;
    /* LD A,($d202) */
    /* 04:7499 */     ctx->a = gb_read8(ctx, 0xd202);
    /* LD (HL+),A */
    /* 04:749c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:749c */     ctx->hl++;
    /* LD A,$50 */
    /* 04:749d */     ctx->a = 0x50;
    /* LD (HL+),A */
    /* 04:749f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:749f */     ctx->hl++;
    /* LD A,$30 */
    /* 04:74a0 */     ctx->a = 0x30;
    /* LD (HL+),A */
    /* 04:74a2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:74a2 */     ctx->hl++;
    /* LD A,$7c */
    /* 04:74a3 */     ctx->a = 0x7c;
    /* LD (HL+),A */
    /* 04:74a5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:74a5 */     ctx->hl++;
    /* LDH A,($FF00+$fe) */
    /* 04:74a6 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 04:74a8 */     gb_and8(ctx, ctx->a);
    /* JR Z,4 */
    /* 04:74a9 */     if (ctx->f_z) {
        ctx->pc = 0x74af;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x74ab;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
loc_74ab:
    /* LD A,$03 */
    /* 04:74ab */     ctx->a = 0x03;
    /* JR 3 */
    /* 04:74ad */     gb_tick(ctx, 12);
    ctx->pc = 0x74b2; return;
loc_74af:
    /* LD A,($d203) */
    /* 04:74af */     ctx->a = gb_read8(ctx, 0xd203);
    ctx->pc = 0x74b2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_74b2:
    /* LD (HL+),A */
    /* 04:74b2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:74b2 */     ctx->hl++;
    /* LD A,$60 */
    /* 04:74b3 */     ctx->a = 0x60;
    /* LD (HL+),A */
    /* 04:74b5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:74b5 */     ctx->hl++;
    /* LD A,$30 */
    /* 04:74b6 */     ctx->a = 0x30;
    /* LD (HL+),A */
    /* 04:74b8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:74b8 */     ctx->hl++;
    /* LD A,$3e */
    /* 04:74b9 */     ctx->a = 0x3e;
    /* LD (HL+),A */
    /* 04:74bb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:74bb */     ctx->hl++;
    /* LD A,($d203) */
    /* 04:74bc */     ctx->a = gb_read8(ctx, 0xd203);
    /* LD (HL+),A */
    /* 04:74bf */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:74bf */     ctx->hl++;
    /* RET */
    /* 04:74c0 */     gb_ret(ctx);
    gb_tick(ctx, 96);
    return;
}

/* Function at 04:74c3 */
void func_04_74c3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6d7a: goto loc_6d7a;
        case 0x74c3: goto loc_74c3;
        case 0x74d9: goto loc_74d9;
        case 0x74df: goto loc_74df;
        case 0x74e6: goto loc_74e6;
        case 0x74ec: goto loc_74ec;
        case 0x74ef: goto loc_74ef;
        case 0x74f1: goto loc_74f1;
        case 0x74f5: goto loc_74f5;
        case 0x74fc: goto loc_74fc;
        case 0x74fe: goto loc_74fe;
        case 0x7502: goto loc_7502;
        case 0x7509: goto loc_7509;
        case 0x750c: goto loc_750c;
        case 0x750f: goto loc_750f;
        case 0x7511: goto loc_7511;
        case 0x7517: goto loc_7517;
        case 0x751a: goto loc_751a;
        case 0x751d: goto loc_751d;
        case 0x752c: goto loc_752c;
        case 0x7532: goto loc_7532;
        case 0x7543: goto loc_7543;
        case 0x76aa: goto loc_76aa;
        case 0x76b3: goto loc_76b3;
        default: break;
    }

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
loc_74c3:
    /* SBC A,(HL) */
    /* 04:74c3 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* STOP */
    /* 04:74c4 */     gb_stop(ctx);
    /* INC D */
    /* 04:74c6 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* ADC A,(HL) */
    /* 04:74c7 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD D,$86 */
    /* 04:74c8 */     ctx->d = 0x86;
    /* DEC D */
    /* 04:74ca */     ctx->d = gb_dec8(ctx, ctx->d);
    /* XOR B */
    /* 04:74cb */     gb_xor8(ctx, ctx->b);
    /* INC D */
    /* 04:74cc */     ctx->d = gb_inc8(ctx, ctx->d);
    /* SBC A,D */
    /* 04:74cd */     gb_sbc8(ctx, ctx->d);
    /* RLA */
    /* 04:74ce */     gb_rla(ctx);
    /* SBC A,H */
    /* 04:74cf */     gb_sbc8(ctx, ctx->h);
    /* RLA */
    /* 04:74d0 */     gb_rla(ctx);
    /* LD L,H */
    /* 04:74d1 */     ctx->l = ctx->h;
    /* INC BC */
    /* 04:74d2 */     ctx->bc++;
    /* LD L,(HL) */
    /* 04:74d3 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* INC BC */
    /* 04:74d4 */     ctx->bc++;
    /* LD L,(HL) */
    /* 04:74d5 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* INC HL */
    /* 04:74d6 */     ctx->hl++;
    /* LD L,H */
    /* 04:74d7 */     ctx->l = ctx->h;
    /* INC HL */
    /* 04:74d8 */     ctx->hl++;
    ctx->pc = 0x74d9;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_74d9:
    /* LDH A,($FF00+$f1) */
    /* 04:74d9 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* CP $06 */
    /* 04:74db */     gb_cp8(ctx, 0x06);
    /* JR C,18 */
    /* 04:74dd */     if (ctx->f_c) {
        ctx->pc = 0x74f1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x74df;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_74df:
    /* LD DE,$74b9 */
    /* 04:74df */     ctx->de = 0x74b9;
    /* CP $07 */
    /* 04:74e2 */     gb_cp8(ctx, 0x07);
    /* JR Z,9 */
    /* 04:74e4 */     if (ctx->f_z) {
        ctx->pc = 0x74ef;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x74e6;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_74e6:
    /* LDH A,($FF00+$e7) */
    /* 04:74e6 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $10 */
    /* 04:74e8 */     gb_and8(ctx, 0x10);
    /* JR NZ,3 */
    /* 04:74ea */     if (!ctx->f_z) {
        ctx->pc = 0x74ef;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x74ec;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_74ec:
    /* LD DE,$74bd */
    /* 04:74ec */     ctx->de = 0x74bd;
    ctx->pc = 0x74ef;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_74ef:
    /* JR 27 */
    /* 04:74ef */     gb_tick(ctx, 12);
    ctx->pc = 0x750c; return;
loc_74f1:
    /* CP $03 */
    /* 04:74f1 */     gb_cp8(ctx, 0x03);
    /* JR NZ,9 */
    /* 04:74f3 */     if (!ctx->f_z) {
        ctx->pc = 0x74fe;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x74f5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_74f5:
    /* LD A,($db4b) */
    /* 04:74f5 */     ctx->a = gb_read8(ctx, 0xdb4b);
    /* AND A */
    /* 04:74f8 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$6d7a */
    /* 04:74f9 */     if (!ctx->f_z) {
        ctx->pc = 0x6d7a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x74fc;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_74fc:
    /* JR 19 */
    /* 04:74fc */     gb_tick(ctx, 12);
    ctx->pc = 0x7511; return;
loc_74fe:
    /* CP $00 */
    /* 04:74fe */     gb_cp8(ctx, 0x00);
    /* JR NZ,15 */
    /* 04:7500 */     if (!ctx->f_z) {
        ctx->pc = 0x7511;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7502;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7502:
    /* LD A,($db0e) */
    /* 04:7502 */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* AND A */
    /* 04:7505 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$6d7a */
    /* 04:7506 */     if (!ctx->f_z) {
        ctx->pc = 0x6d7a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7509;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7509:
    /* LD DE,$74cd */
    /* 04:7509 */     ctx->de = 0x74cd;
    ctx->pc = 0x750c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_750c:
    /* CALL $3bb7 */
    /* 04:750c */     gb_push16(ctx, 0x750f);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_750f:
    /* JR 6 */
    /* 04:750f */     gb_tick(ctx, 12);
    ctx->pc = 0x7517; return;
loc_7511:
    /* LD DE,$74c1 */
    /* 04:7511 */     ctx->de = 0x74c1;
    /* CALL $3c6e */
    /* 04:7514 */     gb_push16(ctx, 0x7517);
    ctx->pc = 0x3c6e;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7517:
    /* CALL $7faf */
    /* 04:7517 */     gb_push16(ctx, 0x751a);
    ctx->pc = 0x7faf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_751a:
    /* LDH A,($FF00+$f0) */
    /* 04:751a */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 04:751c */     gb_push16(ctx, 0x751d);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_751d:
    /* ADD HL,HL */
    /* 04:751d */     gb_add16(ctx, ctx->hl);
    /* LD (HL),L */
    /* 04:751e */     gb_write8(ctx, ctx->hl, ctx->l);
    /* LD E,H */
    /* 04:751f */     ctx->e = ctx->h;
    /* LD (HL),L */
    /* 04:7520 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* LD H,(HL) */
    /* 04:7521 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD (HL),L */
    /* 04:7522 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* CP H */
    /* 04:7523 */     gb_cp8(ctx, ctx->h);
    /* LD (HL),L */
    /* 04:7524 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* ADD A,C */
    /* 04:7525 */     gb_add8(ctx, ctx->c);
    /* HALT */
    /* 04:7526 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x7527;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x7527;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* SBC A,B */
    /* 04:7527 */     gb_sbc8(ctx, ctx->b);
    /* HALT */
    /* 04:7528 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x7529;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x7529;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* CALL $6dca */
    /* 04:7529 */     gb_push16(ctx, 0x752c);
    ctx->pc = 0x6dca;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_752c:
    /* LD HL,$c380 */
    /* 04:752c */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 04:752f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:7530 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $00 */
    /* 04:7531 */     gb_push16(ctx, 0x7532);
    ctx->pc = 0x00;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7532:
    /* INC A */
    /* 04:7532 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),L */
    /* 04:7533 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* LD B,H */
    /* 04:7534 */     ctx->b = ctx->h;
    /* LD (HL),L */
    /* 04:7535 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* LD C,H */
    /* 04:7536 */     ctx->c = ctx->h;
    /* LD (HL),L */
    /* 04:7537 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* LD D,H */
    /* 04:7538 */     ctx->d = ctx->h;
    /* LD (HL),L */
    /* 04:7539 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* LD B,E */
    /* 04:753a */     ctx->b = ctx->e;
    /* LD (HL),L */
    /* 04:753b */     gb_write8(ctx, ctx->hl, ctx->l);
    /* LDH A,($FF00+$ee) */
    /* 04:753c */     ctx->a = gb_read8(ctx, 0xffee);
    /* CP $3a */
    /* 04:753e */     gb_cp8(ctx, 0x3a);
    /* JP C,$76aa */
    /* 04:7540 */     if (ctx->f_c) {
        ctx->pc = 0x76aa;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7543;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_7543:
    /* RET */
    /* 04:7543 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_76aa:
    /* LD HL,$c380 */
    /* 04:76aa */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 04:76ad */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:76ae */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 04:76af */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 04:76b0 */     gb_and8(ctx, 0x03);
    /* LD (HL),A */
    /* 04:76b2 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x76b3;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_76b3:
    /* LD E,A */
    /* 04:76b3 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:76b4 */     ctx->d = ctx->b;
    /* LD HL,$76a0 */
    /* 04:76b5 */     ctx->hl = 0x76a0;
    /* ADD HL,DE */
    /* 04:76b8 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:76b9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 04:76ba */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 04:76bd */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 04:76be */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$76a5 */
    /* 04:76bf */     ctx->hl = 0x76a5;
    /* ADD HL,DE */
    /* 04:76c2 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:76c3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 04:76c4 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 04:76c7 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 04:76c8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 04:76c9 */     gb_ret(ctx);
    gb_tick(ctx, 136);
    return;
}

/* Function at 04:7544 */
void func_04_7544(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7544: goto loc_7544;
        case 0x754b: goto loc_754b;
        case 0x76aa: goto loc_76aa;
        case 0x76b3: goto loc_76b3;
        default: break;
    }

loc_7544:
    /* LDH A,($FF00+$ec) */
    /* 04:7544 */     ctx->a = gb_read8(ctx, 0xffec);
    /* CP $4e */
    /* 04:7546 */     gb_cp8(ctx, 0x4e);
    /* JP NC,$76aa */
    /* 04:7548 */     if (!ctx->f_c) {
        ctx->pc = 0x76aa;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x754b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_754b:
    /* RET */
    /* 04:754b */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_76aa:
    /* LD HL,$c380 */
    /* 04:76aa */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 04:76ad */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:76ae */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 04:76af */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 04:76b0 */     gb_and8(ctx, 0x03);
    /* LD (HL),A */
    /* 04:76b2 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x76b3;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_76b3:
    /* LD E,A */
    /* 04:76b3 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:76b4 */     ctx->d = ctx->b;
    /* LD HL,$76a0 */
    /* 04:76b5 */     ctx->hl = 0x76a0;
    /* ADD HL,DE */
    /* 04:76b8 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:76b9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 04:76ba */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 04:76bd */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 04:76be */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$76a5 */
    /* 04:76bf */     ctx->hl = 0x76a5;
    /* ADD HL,DE */
    /* 04:76c2 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:76c3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 04:76c4 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 04:76c7 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 04:76c8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 04:76c9 */     gb_ret(ctx);
    gb_tick(ctx, 136);
    return;
}

/* Function at 04:754c */
void func_04_754c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x754c: goto loc_754c;
        case 0x7553: goto loc_7553;
        case 0x76aa: goto loc_76aa;
        case 0x76b3: goto loc_76b3;
        default: break;
    }

loc_754c:
    /* LDH A,($FF00+$ee) */
    /* 04:754c */     ctx->a = gb_read8(ctx, 0xffee);
    /* CP $78 */
    /* 04:754e */     gb_cp8(ctx, 0x78);
    /* JP NC,$76aa */
    /* 04:7550 */     if (!ctx->f_c) {
        ctx->pc = 0x76aa;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7553;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7553:
    /* RET */
    /* 04:7553 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_76aa:
    /* LD HL,$c380 */
    /* 04:76aa */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 04:76ad */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:76ae */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 04:76af */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 04:76b0 */     gb_and8(ctx, 0x03);
    /* LD (HL),A */
    /* 04:76b2 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x76b3;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_76b3:
    /* LD E,A */
    /* 04:76b3 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:76b4 */     ctx->d = ctx->b;
    /* LD HL,$76a0 */
    /* 04:76b5 */     ctx->hl = 0x76a0;
    /* ADD HL,DE */
    /* 04:76b8 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:76b9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 04:76ba */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 04:76bd */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 04:76be */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$76a5 */
    /* 04:76bf */     ctx->hl = 0x76a5;
    /* ADD HL,DE */
    /* 04:76c2 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:76c3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 04:76c4 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 04:76c7 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 04:76c8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 04:76c9 */     gb_ret(ctx);
    gb_tick(ctx, 136);
    return;
}

/* Function at 04:7554 */
void func_04_7554(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7554: goto loc_7554;
        case 0x755b: goto loc_755b;
        case 0x76aa: goto loc_76aa;
        case 0x76b3: goto loc_76b3;
        default: break;
    }

loc_7554:
    /* LDH A,($FF00+$ec) */
    /* 04:7554 */     ctx->a = gb_read8(ctx, 0xffec);
    /* CP $2e */
    /* 04:7556 */     gb_cp8(ctx, 0x2e);
    /* JP C,$76aa */
    /* 04:7558 */     if (ctx->f_c) {
        ctx->pc = 0x76aa;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x755b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_755b:
    /* RET */
    /* 04:755b */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_76aa:
    /* LD HL,$c380 */
    /* 04:76aa */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 04:76ad */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:76ae */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 04:76af */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 04:76b0 */     gb_and8(ctx, 0x03);
    /* LD (HL),A */
    /* 04:76b2 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x76b3;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_76b3:
    /* LD E,A */
    /* 04:76b3 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:76b4 */     ctx->d = ctx->b;
    /* LD HL,$76a0 */
    /* 04:76b5 */     ctx->hl = 0x76a0;
    /* ADD HL,DE */
    /* 04:76b8 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:76b9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 04:76ba */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 04:76bd */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 04:76be */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$76a5 */
    /* 04:76bf */     ctx->hl = 0x76a5;
    /* ADD HL,DE */
    /* 04:76c2 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:76c3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 04:76c4 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 04:76c7 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 04:76c8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 04:76c9 */     gb_ret(ctx);
    gb_tick(ctx, 136);
    return;
}

/* Function at 04:755c */
void func_04_755c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x723b: goto loc_723b;
        case 0x7240: goto loc_7240;
        case 0x7247: goto loc_7247;
        case 0x7248: goto loc_7248;
        case 0x755c: goto loc_755c;
        case 0x755f: goto loc_755f;
        default: break;
    }

loc_723b:
    /* LD A,($db73) */
    /* 04:723b */     ctx->a = gb_read8(ctx, 0xdb73);
    /* AND A */
    /* 04:723e */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 04:723f */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x7240;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7240:
    /* LD A,E */
    /* 04:7240 */     ctx->a = ctx->e;
    /* LDH ($FF00+$9e),A */
    /* 04:7241 */     gb_write8(ctx, 0xff9e, ctx->a);
    /* PUSH BC */
    /* 04:7243 */     gb_push16(ctx, ctx->bc);
    /* CALL $0bec */
    /* 04:7244 */     gb_push16(ctx, 0x7247);
    ctx->pc = 0xbec;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7247:
    /* POP BC */
    /* 04:7247 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x7248;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7248:
    /* RET */
    /* 04:7248 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_755c:
    /* CALL $6e55 */
    /* 04:755c */     gb_push16(ctx, 0x755f);
    ctx->pc = 0x6e55;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_755f:
    /* LD A,E */
    /* 04:755f */     ctx->a = ctx->e;
    /* XOR $01 */
    /* 04:7560 */     gb_xor8(ctx, 0x01);
    /* LD E,A */
    /* 04:7562 */     ctx->e = ctx->a;
    /* JP $723b */
    /* 04:7563 */     gb_tick(ctx, 16);
    ctx->pc = 0x723b; return;
}

/* Function at 04:7566 */
void func_04_7566(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7566: goto loc_7566;
        case 0x756c: goto loc_756c;
        case 0x7570: goto loc_7570;
        case 0x7573: goto loc_7573;
        case 0x7582: goto loc_7582;
        case 0x7591: goto loc_7591;
        case 0x7594: goto loc_7594;
        case 0x7598: goto loc_7598;
        case 0x759e: goto loc_759e;
        case 0x75a7: goto loc_75a7;
        case 0x75a9: goto loc_75a9;
        case 0x75aa: goto loc_75aa;
        default: break;
    }

loc_7566:
    /* LD A,($db73) */
    /* 04:7566 */     ctx->a = gb_read8(ctx, 0xdb73);
    /* AND A */
    /* 04:7569 */     gb_and8(ctx, ctx->a);
    /* JR Z,4 */
    /* 04:756a */     if (ctx->f_z) {
        ctx->pc = 0x7570;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x756c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_756c:
    /* LD A,$02 */
    /* 04:756c */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 04:756e */     gb_write8(ctx, 0xffa1, ctx->a);
    ctx->pc = 0x7570;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7570:
    /* CALL $6e03 */
    /* 04:7570 */     gb_push16(ctx, 0x7573);
    ctx->pc = 0x6e03;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7573:
    /* LD HL,$c320 */
    /* 04:7573 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 04:7576 */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 04:7577 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 04:7578 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 04:7579 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 04:757c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:757d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 04:757e */     gb_and8(ctx, 0x80);
    /* JR Z,22 */
    /* 04:7580 */     if (ctx->f_z) {
        ctx->pc = 0x7598;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7582;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_7582:
    /* XOR A */
    /* 04:7582 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 04:7583 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c320 */
    /* 04:7584 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 04:7587 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:7588 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SRA r */
    /* 04:7589 */     ctx->a = gb_sra(ctx, ctx->a);
    /* CPL */
    /* 04:758b */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD (HL),A */
    /* 04:758c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CP $07 */
    /* 04:758d */     gb_cp8(ctx, 0x07);
    /* JR NC,3 */
    /* 04:758f */     if (!ctx->f_c) {
        ctx->pc = 0x7594;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7591;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_7591:
    /* LD (HL),B */
    /* 04:7591 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* JR 4 */
    /* 04:7592 */     gb_tick(ctx, 12);
    ctx->pc = 0x7598; return;
loc_7594:
    /* LD A,$09 */
    /* 04:7594 */     ctx->a = 0x09;
    /* LDH ($FF00+$f2),A */
    /* 04:7596 */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x7598;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7598:
    /* LDH A,($FF00+$e7) */
    /* 04:7598 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 04:759a */     gb_and8(ctx, 0x03);
    /* JR NZ,11 */
    /* 04:759c */     if (!ctx->f_z) {
        ctx->pc = 0x75a9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x759e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_759e:
    /* LD HL,$c210 */
    /* 04:759e */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 04:75a1 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:75a2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $56 */
    /* 04:75a3 */     gb_cp8(ctx, 0x56);
    /* JR Z,3 */
    /* 04:75a5 */     if (ctx->f_z) {
        ctx->pc = 0x75aa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75a7;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_75a7:
    /* INC A */
    /* 04:75a7 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 04:75a8 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x75a9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75a9:
    /* RET */
    /* 04:75a9 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_75aa:
    /* ADD A,$0a */
    /* 04:75aa */     gb_add8(ctx, 0x0a);
    /* LD (HL),A */
    /* 04:75ac */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c310 */
    /* 04:75ad */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 04:75b0 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$0a */
    /* 04:75b1 */     gb_write8(ctx, ctx->hl, 0x0a);
    /* JP $3b09 */
    /* 04:75b3 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 04:75b6 */
void func_04_75b6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6d7a: goto loc_6d7a;
        case 0x75b6: goto loc_75b6;
        case 0x75c2: goto loc_75c2;
        case 0x75c6: goto loc_75c6;
        case 0x75c9: goto loc_75c9;
        case 0x75d9: goto loc_75d9;
        case 0x75e8: goto loc_75e8;
        case 0x75ea: goto loc_75ea;
        case 0x75f0: goto loc_75f0;
        case 0x75f5: goto loc_75f5;
        case 0x75f8: goto loc_75f8;
        case 0x7603: goto loc_7603;
        case 0x760e: goto loc_760e;
        case 0x761a: goto loc_761a;
        case 0x7622: goto loc_7622;
        case 0x762a: goto loc_762a;
        case 0x762d: goto loc_762d;
        case 0x7630: goto loc_7630;
        case 0x7641: goto loc_7641;
        case 0x7646: goto loc_7646;
        case 0x7647: goto loc_7647;
        case 0x764a: goto loc_764a;
        case 0x7653: goto loc_7653;
        case 0x7656: goto loc_7656;
        case 0x765f: goto loc_765f;
        case 0x7665: goto loc_7665;
        case 0x7666: goto loc_7666;
        case 0x766e: goto loc_766e;
        case 0x7673: goto loc_7673;
        case 0x7676: goto loc_7676;
        case 0x767b: goto loc_767b;
        case 0x7680: goto loc_7680;
        default: break;
    }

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
loc_75b6:
    /* LD B,H */
    /* 04:75b6 */     ctx->b = ctx->h;
    /* LD B,E */
    /* 04:75b7 */     ctx->b = ctx->e;
    /* LD B,D */
    /* 04:75b8 */     ctx->b = ctx->d;
    /* LD B,C */
    /* 04:75b9 */     ctx->b = ctx->c;
    /* DEC A */
    /* 04:75ba */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD A,(HL+) */
    /* 04:75bb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 04:75bb */     ctx->hl++;
    /* LD A,($db73) */
    /* 04:75bc */     ctx->a = gb_read8(ctx, 0xdb73);
    /* AND A */
    /* 04:75bf */     gb_and8(ctx, ctx->a);
    /* JR Z,4 */
    /* 04:75c0 */     if (ctx->f_z) {
        ctx->pc = 0x75c6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75c2;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_75c2:
    /* LD A,$02 */
    /* 04:75c2 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 04:75c4 */     gb_write8(ctx, 0xffa1, ctx->a);
    ctx->pc = 0x75c6;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_75c6:
    /* CALL $6e03 */
    /* 04:75c6 */     gb_push16(ctx, 0x75c9);
    ctx->pc = 0x6e03;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_75c9:
    /* LD HL,$c320 */
    /* 04:75c9 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 04:75cc */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 04:75cd */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 04:75ce */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 04:75cf */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 04:75d2 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:75d3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 04:75d4 */     gb_and8(ctx, 0x80);
    /* JP Z,$7680 */
    /* 04:75d6 */     if (ctx->f_z) {
        ctx->pc = 0x7680;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75d9;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_75d9:
    /* XOR A */
    /* 04:75d9 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 04:75da */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c320 */
    /* 04:75db */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 04:75de */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:75df */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SRA r */
    /* 04:75e0 */     ctx->a = gb_sra(ctx, ctx->a);
    /* CPL */
    /* 04:75e2 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD (HL),A */
    /* 04:75e3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CP $07 */
    /* 04:75e4 */     gb_cp8(ctx, 0x07);
    /* JR NC,2 */
    /* 04:75e6 */     if (!ctx->f_c) {
        ctx->pc = 0x75ea;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x75e8;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_75e8:
    /* XOR A */
    /* 04:75e8 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 04:75e9 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x75ea;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75ea:
    /* LDH A,($FF00+$f1) */
    /* 04:75ea */     ctx->a = gb_read8(ctx, 0xfff1);
    /* CP $06 */
    /* 04:75ec */     gb_cp8(ctx, 0x06);
    /* JR C,8 */
    /* 04:75ee */     if (ctx->f_c) {
        ctx->pc = 0x75f8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x75f0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_75f0:
    /* LD A,$f9 */
    /* 04:75f0 */     ctx->a = 0xf9;
    /* CALL $237c */
    /* 04:75f2 */     gb_push16(ctx, 0x75f5);
    ctx->pc = 0x237c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_75f5:
    /* JP $3b09 */
    /* 04:75f5 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_75f8:
    /* LDH A,($FF00+$ee) */
    /* 04:75f8 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LD HL,$ff98 */
    /* 04:75fa */     ctx->hl = 0xff98;
    /* SUB (HL) */
    /* 04:75fd */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$07 */
    /* 04:75fe */     gb_add8(ctx, 0x07);
    /* CP $0e */
    /* 04:7600 */     gb_cp8(ctx, 0x0e);
    /* RET NC */
    /* 04:7602 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x7603;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7603:
    /* LDH A,($FF00+$ec) */
    /* 04:7603 */     ctx->a = gb_read8(ctx, 0xffec);
    /* LD HL,$ff99 */
    /* 04:7605 */     ctx->hl = 0xff99;
    /* SUB (HL) */
    /* 04:7608 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$05 */
    /* 04:7609 */     gb_add8(ctx, 0x05);
    /* CP $0a */
    /* 04:760b */     gb_cp8(ctx, 0x0a);
    /* RET NC */
    /* 04:760d */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x760e;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_760e:
    /* LD A,($d210) */
    /* 04:760e */     ctx->a = gb_read8(ctx, 0xd210);
    /* LD E,A */
    /* 04:7611 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:7612 */     ctx->d = ctx->b;
    /* LD HL,$c480 */
    /* 04:7613 */     ctx->hl = 0xc480;
    /* ADD HL,DE */
    /* 04:7616 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:7617 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:7618 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 04:7619 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x761a;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_761a:
    /* LD (HL),$18 */
    /* 04:761a */     gb_write8(ctx, ctx->hl, 0x18);
    /* LDH A,($FF00+$f1) */
    /* 04:761c */     ctx->a = gb_read8(ctx, 0xfff1);
    /* CP $00 */
    /* 04:761e */     gb_cp8(ctx, 0x00);
    /* JR NZ,11 */
    /* 04:7620 */     if (!ctx->f_z) {
        ctx->pc = 0x762d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7622;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7622:
    /* LD A,$01 */
    /* 04:7622 */     ctx->a = 0x01;
    /* LD ($db0e),A */
    /* 04:7624 */     gb_write8(ctx, 0xdb0e, ctx->a);
    /* CALL $0c08 */
    /* 04:7627 */     gb_push16(ctx, 0x762a);
    ctx->pc = 0xc08;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_762a:
    /* JP $6d7a */
    /* 04:762a */     gb_tick(ctx, 16);
    ctx->pc = 0x6d7a; return;
loc_762d:
    /* CALL $6d7a */
    /* 04:762d */     gb_push16(ctx, 0x7630);
    ctx->pc = 0x6d7a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7630:
    /* LD HL,$fff3 */
    /* 04:7630 */     ctx->hl = 0xfff3;
    /* LD (HL),$01 */
    /* 04:7633 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LDH A,($FF00+$f1) */
    /* 04:7635 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* LD E,A */
    /* 04:7637 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:7638 */     ctx->d = ctx->b;
    /* LD HL,$75b6 */
    /* 04:7639 */     ctx->hl = 0x75b6;
    /* ADD HL,DE */
    /* 04:763c */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:763d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $237c */
    /* 04:763e */     gb_push16(ctx, 0x7641);
    ctx->pc = 0x237c;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_7641:
    /* LDH A,($FF00+$f1) */
    /* 04:7641 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* DEC A */
    /* 04:7643 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JR NZ,1 */
    /* 04:7644 */     if (!ctx->f_z) {
        ctx->pc = 0x7647;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7646;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7646:
    /* RET */
    /* 04:7646 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7647:
    /* DEC A */
    /* 04:7647 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JR NZ,9 */
    /* 04:7648 */     if (!ctx->f_z) {
        ctx->pc = 0x7653;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x764a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_764a:
    /* LD A,($db90) */
    /* 04:764a */     ctx->a = gb_read8(ctx, 0xdb90);
    /* ADD A,$1e */
    /* 04:764d */     gb_add8(ctx, 0x1e);
    /* LD ($db90),A */
    /* 04:764f */     gb_write8(ctx, 0xdb90, ctx->a);
    /* RET */
    /* 04:7652 */     gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
loc_7653:
    /* DEC A */
    /* 04:7653 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JR NZ,29 */
    /* 04:7654 */     if (!ctx->f_z) {
        ctx->pc = 0x7673;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7656;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7656:
    /* LD HL,$db76 */
    /* 04:7656 */     ctx->hl = 0xdb76;
    /* LD A,($db4c) */
    /* 04:7659 */     ctx->a = gb_read8(ctx, 0xdb4c);
    /* CP (HL) */
    /* 04:765c */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NC,7 */
    /* 04:765d */     if (!ctx->f_c) {
        ctx->pc = 0x7666;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x765f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_765f:
    /* ADD A,$10 */
    /* 04:765f */     gb_add8(ctx, 0x10);
    /* DAA */
    /* 04:7661 */     gb_daa(ctx);
    /* CP (HL) */
    /* 04:7662 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR C,1 */
    /* 04:7663 */     if (ctx->f_c) {
        ctx->pc = 0x7666;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7665;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7665:
    /* LD A,(HL) */
    /* 04:7665 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x7666;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7666:
    /* LD ($db4c),A */
    /* 04:7666 */     gb_write8(ctx, 0xdb4c, ctx->a);
    /* LD D,$0c */
    /* 04:7669 */     ctx->d = 0x0c;
    /* CALL $3e62 */
    /* 04:766b */     gb_push16(ctx, 0x766e);
    ctx->pc = 0x3e62;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_766e:
    /* LD A,$0b */
    /* 04:766e */     ctx->a = 0x0b;
    /* LDH ($FF00+$a5),A */
    /* 04:7670 */     gb_write8(ctx, 0xffa5, ctx->a);
    /* RET */
    /* 04:7672 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_7673:
    /* DEC A */
    /* 04:7673 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JR NZ,5 */
    /* 04:7674 */     if (!ctx->f_z) {
        ctx->pc = 0x767b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7676;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7676:
    /* LD D,$04 */
    /* 04:7676 */     ctx->d = 0x04;
    /* JP $3e62 */
    /* 04:7678 */     gb_tick(ctx, 16);
    ctx->pc = 0x3e62; return;
loc_767b:
    /* LD A,$ff */
    /* 04:767b */     ctx->a = 0xff;
    /* LD ($db93),A */
    /* 04:767d */     gb_write8(ctx, 0xdb93, ctx->a);
    ctx->pc = 0x7680;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7680:
    /* RET */
    /* 04:7680 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 04:7681 */
void func_04_7681(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7681: goto loc_7681;
        case 0x768d: goto loc_768d;
        default: break;
    }

loc_7681:
    /* LD A,$02 */
    /* 04:7681 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 04:7683 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 04:7685 */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD A,($c1ad) */
    /* 04:7688 */     ctx->a = gb_read8(ctx, 0xc1ad);
    /* AND A */
    /* 04:768b */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 04:768c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x768d;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_768d:
    /* LD ($db74),A */
    /* 04:768d */     gb_write8(ctx, 0xdb74, ctx->a);
    /* LD A,$18 */
    /* 04:7690 */     ctx->a = 0x18;
    /* LD ($c1bc),A */
    /* 04:7692 */     gb_write8(ctx, 0xc1bc, ctx->a);
    /* JP $3b09 */
    /* 04:7695 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 04:76cc */
void func_04_76cc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x76cc: goto loc_76cc;
        case 0x76f1: goto loc_76f1;
        case 0x76f9: goto loc_76f9;
        case 0x76ff: goto loc_76ff;
        case 0x7705: goto loc_7705;
        case 0x7708: goto loc_7708;
        case 0x770e: goto loc_770e;
        case 0x7711: goto loc_7711;
        case 0x7717: goto loc_7717;
        case 0x771a: goto loc_771a;
        case 0x7720: goto loc_7720;
        case 0x7723: goto loc_7723;
        case 0x7726: goto loc_7726;
        default: break;
    }

loc_76cc:
    /* INC BC */
    /* 04:76cc */     ctx->bc++;
    /* LD H,D */
    /* 04:76cd */     ctx->h = ctx->d;
    /* INC BC */
    /* 04:76ce */     ctx->bc++;
    /* LD H,D */
    /* 04:76cf */     ctx->h = ctx->d;
    /* INC HL */
    /* 04:76d0 */     ctx->hl++;
    /* LD H,B */
    /* 04:76d1 */     ctx->h = ctx->b;
    /* INC HL */
    /* 04:76d2 */     ctx->hl++;
    /* LD H,H */
    /* 04:76d3 */     ctx->h = ctx->h;
    /* INC BC */
    /* 04:76d4 */     ctx->bc++;
    /* LD H,(HL) */
    /* 04:76d5 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* INC BC */
    /* 04:76d6 */     ctx->bc++;
    /* LD H,(HL) */
    /* 04:76d7 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* INC HL */
    /* 04:76d8 */     ctx->hl++;
    /* LD H,H */
    /* 04:76d9 */     ctx->h = ctx->h;
    /* INC HL */
    /* 04:76da */     ctx->hl++;
    /* LD L,B */
    /* 04:76db */     ctx->l = ctx->b;
    /* INC BC */
    /* 04:76dc */     ctx->bc++;
    /* LD L,D */
    /* 04:76dd */     ctx->l = ctx->d;
    /* INC BC */
    /* 04:76de */     ctx->bc++;
    /* LD L,H */
    /* 04:76df */     ctx->l = ctx->h;
    /* INC BC */
    /* 04:76e0 */     ctx->bc++;
    /* LD L,(HL) */
    /* 04:76e1 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* INC BC */
    /* 04:76e2 */     ctx->bc++;
    /* LD L,D */
    /* 04:76e3 */     ctx->l = ctx->d;
    /* INC HL */
    /* 04:76e4 */     ctx->hl++;
    /* LD L,B */
    /* 04:76e5 */     ctx->l = ctx->b;
    /* INC HL */
    /* 04:76e6 */     ctx->hl++;
    /* LD L,(HL) */
    /* 04:76e7 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* INC HL */
    /* 04:76e8 */     ctx->hl++;
    /* LD L,H */
    /* 04:76e9 */     ctx->l = ctx->h;
    /* INC HL */
    /* 04:76ea */     ctx->hl++;
    /* LD A,($c50a) */
    /* 04:76eb */     ctx->a = gb_read8(ctx, 0xc50a);
    /* AND A */
    /* 04:76ee */     gb_and8(ctx, ctx->a);
    /* JR NZ,8 */
    /* 04:76ef */     if (!ctx->f_z) {
        ctx->pc = 0x76f9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x76f1;
    gb_tick(ctx, 232);
    if (ctx->stopped) return;
loc_76f1:
    /* LD A,$01 */
    /* 04:76f1 */     ctx->a = 0x01;
    /* LD ($c50a),A */
    /* 04:76f3 */     gb_write8(ctx, 0xc50a, ctx->a);
    /* CALL $788e */
    /* 04:76f6 */     gb_push16(ctx, 0x76f9);
    ctx->pc = 0x788e;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_76f9:
    /* LD A,($db4e) */
    /* 04:76f9 */     ctx->a = gb_read8(ctx, 0xdb4e);
    /* AND A */
    /* 04:76fc */     gb_and8(ctx, ctx->a);
    /* JR Z,6 */
    /* 04:76fd */     if (ctx->f_z) {
        ctx->pc = 0x7705;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x76ff;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_76ff:
    /* LDH A,($FF00+$e7) */
    /* 04:76ff */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $5f */
    /* 04:7701 */     gb_and8(ctx, 0x5f);
    /* JR NZ,9 */
    /* 04:7703 */     if (!ctx->f_z) {
        ctx->pc = 0x770e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7705;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7705:
    /* CALL $6e55 */
    /* 04:7705 */     gb_push16(ctx, 0x7708);
    ctx->pc = 0x6e55;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7708:
    /* LD A,E */
    /* 04:7708 */     ctx->a = ctx->e;
    /* LD HL,$c380 */
    /* 04:7709 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 04:770c */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 04:770d */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x770e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_770e:
    /* CALL $7ca4 */
    /* 04:770e */     gb_push16(ctx, 0x7711);
    ctx->pc = 0x7ca4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7711:
    /* LD DE,$76cb */
    /* 04:7711 */     ctx->de = 0x76cb;
    /* CALL $3bb7 */
    /* 04:7714 */     gb_push16(ctx, 0x7717);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7717:
    /* CALL $7b7c */
    /* 04:7717 */     gb_push16(ctx, 0x771a);
    ctx->pc = 0x7b7c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_771a:
    /* LDH A,($FF00+$f0) */
    /* 04:771a */     ctx->a = gb_read8(ctx, 0xfff0);
    /* CP $04 */
    /* 04:771c */     gb_cp8(ctx, 0x04);
    /* JR NC,3 */
    /* 04:771e */     if (!ctx->f_c) {
        ctx->pc = 0x7723;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7720;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7720:
    /* CALL $7bef */
    /* 04:7720 */     gb_push16(ctx, 0x7723);
    ctx->pc = 0x7bef;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7723:
    /* LDH A,($FF00+$f0) */
    /* 04:7723 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 04:7725 */     gb_push16(ctx, 0x7726);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7726:
    /* LD HL,SP+119 */
    /* 04:7726 */     gb_ld_hl_sp_n(ctx, 119);
    /* XOR A */
    /* 04:7728 */     gb_xor8(ctx, ctx->a);
    /* LD A,B */
    /* 04:7729 */     ctx->a = ctx->b;
    /* LD L,C */
    /* 04:772a */     ctx->l = ctx->c;
    /* LD A,C */
    /* 04:772b */     ctx->a = ctx->c;
    /* JP HL */
    /* 04:772c */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
}

/* Function at 04:77ef */
void func_04_77ef(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x77ef: goto loc_77ef;
        case 0x77f0: goto loc_77f0;
        case 0x77f6: goto loc_77f6;
        case 0x77fe: goto loc_77fe;
        case 0x781e: goto loc_781e;
        case 0x7828: goto loc_7828;
        case 0x782d: goto loc_782d;
        case 0x7838: goto loc_7838;
        case 0x7839: goto loc_7839;
        case 0x7843: goto loc_7843;
        case 0x7845: goto loc_7845;
        case 0x784b: goto loc_784b;
        case 0x7852: goto loc_7852;
        case 0x7857: goto loc_7857;
        case 0x7859: goto loc_7859;
        case 0x785f: goto loc_785f;
        case 0x7864: goto loc_7864;
        case 0x786b: goto loc_786b;
        case 0x7870: goto loc_7870;
        case 0x7872: goto loc_7872;
        case 0x7878: goto loc_7878;
        case 0x7881: goto loc_7881;
        case 0x7887: goto loc_7887;
        case 0x788b: goto loc_788b;
        case 0x788e: goto loc_788e;
        case 0x7897: goto loc_7897;
        case 0x789b: goto loc_789b;
        case 0x789f: goto loc_789f;
        case 0x78a0: goto loc_78a0;
        case 0x78a3: goto loc_78a3;
        default: break;
    }

loc_77ef:
    /* RET Z */
    /* 04:77ef */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x77f0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_77f0:
    /* LD A,(BC) */
    /* 04:77f0 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC D */
    /* 04:77f1 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,(BC) */
    /* 04:77f2 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CALL NC,$000a */
    /* 04:77f3 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x77f6);
        ctx->pc = 0xa;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x77f6;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_77f6:
    /* NOP */
    /* 04:77f6 */     /* NOP */
    /* NOP */
    /* 04:77f7 */     /* NOP */
    /* LD A,($db46) */
    /* 04:77f8 */     ctx->a = gb_read8(ctx, 0xdb46);
    /* AND A */
    /* 04:77fb */     gb_and8(ctx, ctx->a);
    /* JR Z,59 */
    /* 04:77fc */     if (ctx->f_z) {
        ctx->pc = 0x7839;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x77fe;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_77fe:
    /* LD HL,$c210 */
    /* 04:77fe */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 04:7801 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$40 */
    /* 04:7802 */     gb_write8(ctx, ctx->hl, 0x40);
    /* LD HL,$c200 */
    /* 04:7804 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 04:7807 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$50 */
    /* 04:7808 */     gb_write8(ctx, ctx->hl, 0x50);
    /* LD HL,$c380 */
    /* 04:780a */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 04:780d */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$03 */
    /* 04:780e */     gb_write8(ctx, ctx->hl, 0x03);
    /* LD A,$02 */
    /* 04:7810 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 04:7812 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 04:7814 */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD A,($c16b) */
    /* 04:7817 */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 04:781a */     gb_cp8(ctx, 0x04);
    /* JR NZ,26 */
    /* 04:781c */     if (!ctx->f_z) {
        ctx->pc = 0x7838;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x781e;
    gb_tick(ctx, 164);
    if (ctx->stopped) return;
loc_781e:
    /* LDH A,($FF00+$99) */
    /* 04:781e */     ctx->a = gb_read8(ctx, 0xff99);
    /* SUB $01 */
    /* 04:7820 */     gb_sub8(ctx, 0x01);
    /* LDH ($FF00+$99),A */
    /* 04:7822 */     gb_write8(ctx, 0xff99, ctx->a);
    /* CP $74 */
    /* 04:7824 */     gb_cp8(ctx, 0x74);
    /* JR NZ,16 */
    /* 04:7826 */     if (!ctx->f_z) {
        ctx->pc = 0x7838;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7828;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7828:
    /* LD A,$38 */
    /* 04:7828 */     ctx->a = 0x38;
    /* CALL $237c */
    /* 04:782a */     gb_push16(ctx, 0x782d);
    ctx->pc = 0x237c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_782d:
    /* LD HL,$c290 */
    /* 04:782d */     ctx->hl = 0xc290;
    /* ADD HL,BC */
    /* 04:7830 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$04 */
    /* 04:7831 */     gb_write8(ctx, ctx->hl, 0x04);
    /* LD A,$19 */
    /* 04:7833 */     ctx->a = 0x19;
    /* LD ($d368),A */
    /* 04:7835 */     gb_write8(ctx, 0xd368, ctx->a);
    ctx->pc = 0x7838;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7838:
    /* RET */
    /* 04:7838 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7839:
    /* LD E,$00 */
    /* 04:7839 */     ctx->e = 0x00;
    /* LD D,B */
    /* 04:783b */     ctx->d = ctx->b;
    /* LD A,($db66) */
    /* 04:783c */     ctx->a = gb_read8(ctx, 0xdb66);
    /* AND $02 */
    /* 04:783f */     gb_and8(ctx, 0x02);
    /* JR Z,2 */
    /* 04:7841 */     if (ctx->f_z) {
        ctx->pc = 0x7845;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7843;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7843:
    /* LD E,$04 */
    /* 04:7843 */     ctx->e = 0x04;
    ctx->pc = 0x7845;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7845:
    /* PUSH BC */
    /* 04:7845 */     gb_push16(ctx, ctx->bc);
    /* LD HL,$db00 */
    /* 04:7846 */     ctx->hl = 0xdb00;
    /* LD C,$0b */
    /* 04:7849 */     ctx->c = 0x0b;
    ctx->pc = 0x784b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_784b:
    /* LD A,($db7d) */
    /* 04:784b */     ctx->a = gb_read8(ctx, 0xdb7d);
    /* CP $0b */
    /* 04:784e */     gb_cp8(ctx, 0x0b);
    /* JR Z,5 */
    /* 04:7850 */     if (ctx->f_z) {
        ctx->pc = 0x7857;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7852;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7852:
    /* LD A,(HL+) */
    /* 04:7852 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 04:7852 */     ctx->hl++;
    /* CP $0b */
    /* 04:7853 */     gb_cp8(ctx, 0x0b);
    /* JR NZ,2 */
    /* 04:7855 */     if (!ctx->f_z) {
        ctx->pc = 0x7859;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7857;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7857:
    /* LD E,$08 */
    /* 04:7857 */     ctx->e = 0x08;
    ctx->pc = 0x7859;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7859:
    /* DEC C */
    /* 04:7859 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD A,C */
    /* 04:785a */     ctx->a = ctx->c;
    /* CP $ff */
    /* 04:785b */     gb_cp8(ctx, 0xff);
    /* JR NZ,-20 */
    /* 04:785d */     if (!ctx->f_z) {
        ctx->pc = 0x784b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x785f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_785f:
    /* LD HL,$db00 */
    /* 04:785f */     ctx->hl = 0xdb00;
    /* LD C,$0b */
    /* 04:7862 */     ctx->c = 0x0b;
    ctx->pc = 0x7864;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7864:
    /* LD A,($db7d) */
    /* 04:7864 */     ctx->a = gb_read8(ctx, 0xdb7d);
    /* CP $05 */
    /* 04:7867 */     gb_cp8(ctx, 0x05);
    /* JR Z,5 */
    /* 04:7869 */     if (ctx->f_z) {
        ctx->pc = 0x7870;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x786b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_786b:
    /* LD A,(HL+) */
    /* 04:786b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 04:786b */     ctx->hl++;
    /* CP $05 */
    /* 04:786c */     gb_cp8(ctx, 0x05);
    /* JR NZ,2 */
    /* 04:786e */     if (!ctx->f_z) {
        ctx->pc = 0x7872;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7870;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7870:
    /* LD E,$0c */
    /* 04:7870 */     ctx->e = 0x0c;
    ctx->pc = 0x7872;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7872:
    /* DEC C */
    /* 04:7872 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD A,C */
    /* 04:7873 */     ctx->a = ctx->c;
    /* CP $ff */
    /* 04:7874 */     gb_cp8(ctx, 0xff);
    /* JR NZ,-20 */
    /* 04:7876 */     if (!ctx->f_z) {
        ctx->pc = 0x7864;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7878;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7878:
    /* LD HL,$77b5 */
    /* 04:7878 */     ctx->hl = 0x77b5;
    /* ADD HL,DE */
    /* 04:787b */     gb_add16(ctx, ctx->de);
    /* LD DE,$c505 */
    /* 04:787c */     ctx->de = 0xc505;
    /* LD C,$04 */
    /* 04:787f */     ctx->c = 0x04;
    ctx->pc = 0x7881;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7881:
    /* LD A,(HL+) */
    /* 04:7881 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 04:7881 */     ctx->hl++;
    /* LD (DE),A */
    /* 04:7882 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 04:7883 */     ctx->de++;
    /* DEC C */
    /* 04:7884 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-6 */
    /* 04:7885 */     if (!ctx->f_z) {
        ctx->pc = 0x7881;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7887;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7887:
    /* POP BC */
    /* 04:7887 */     ctx->bc = gb_pop16(ctx);
    /* CALL $3b09 */
    /* 04:7888 */     gb_push16(ctx, 0x788b);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_788b:
    /* JP $788e */
    /* 04:788b */     gb_tick(ctx, 16);
    ctx->pc = 0x788e; return;
loc_788e:
    /* LD DE,$d601 */
    /* 04:788e */     ctx->de = 0xd601;
    /* PUSH BC */
    /* 04:7891 */     gb_push16(ctx, ctx->bc);
    /* LD HL,$c505 */
    /* 04:7892 */     ctx->hl = 0xc505;
    /* LD C,$04 */
    /* 04:7895 */     ctx->c = 0x04;
    ctx->pc = 0x7897;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7897:
    /* LD A,(HL+) */
    /* 04:7897 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 04:7897 */     ctx->hl++;
    /* AND A */
    /* 04:7898 */     gb_and8(ctx, ctx->a);
    /* JR Z,5 */
    /* 04:7899 */     if (ctx->f_z) {
        ctx->pc = 0x78a0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x789b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_789b:
    /* PUSH HL */
    /* 04:789b */     gb_push16(ctx, ctx->hl);
    /* CALL $7997 */
    /* 04:789c */     gb_push16(ctx, 0x789f);
    ctx->pc = 0x7997;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_789f:
    /* POP HL */
    /* 04:789f */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x78a0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_78a0:
    /* DEC C */
    /* 04:78a0 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-12 */
    /* 04:78a1 */     if (!ctx->f_z) {
        ctx->pc = 0x7897;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x78a3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_78a3:
    /* POP BC */
    /* 04:78a3 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 04:78a4 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 04:78a8 */
void func_04_78a8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x78a8: goto loc_78a8;
        case 0x78b5: goto loc_78b5;
        case 0x78be: goto loc_78be;
        case 0x78c5: goto loc_78c5;
        case 0x78cb: goto loc_78cb;
        case 0x78d4: goto loc_78d4;
        case 0x78da: goto loc_78da;
        case 0x78e0: goto loc_78e0;
        case 0x78e6: goto loc_78e6;
        case 0x78ec: goto loc_78ec;
        case 0x7900: goto loc_7900;
        case 0x7907: goto loc_7907;
        case 0x790d: goto loc_790d;
        case 0x7913: goto loc_7913;
        case 0x7933: goto loc_7933;
        case 0x7937: goto loc_7937;
        case 0x7945: goto loc_7945;
        case 0x794b: goto loc_794b;
        case 0x794c: goto loc_794c;
        case 0x794f: goto loc_794f;
        case 0x7950: goto loc_7950;
        case 0x7956: goto loc_7956;
        case 0x7961: goto loc_7961;
        case 0x7964: goto loc_7964;
        case 0x7979: goto loc_7979;
        case 0x798c: goto loc_798c;
        case 0x7990: goto loc_7990;
        default: break;
    }

loc_78a8:
    /* LD BC,$0201 */
    /* 04:78a8 */     ctx->bc = 0x0201;
    /* LD (BC),A */
    /* 04:78ab */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 04:78ac */     ctx->bc++;
    /* INC BC */
    /* 04:78ad */     ctx->bc++;
    /* INC BC */
    /* 04:78ae */     ctx->bc++;
    /* LD A,($c509) */
    /* 04:78af */     ctx->a = gb_read8(ctx, 0xc509);
    /* AND A */
    /* 04:78b2 */     gb_and8(ctx, ctx->a);
    /* JR Z,31 */
    /* 04:78b3 */     if (ctx->f_z) {
        ctx->pc = 0x78d4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x78b5;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_78b5:
    /* LD HL,$c380 */
    /* 04:78b5 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 04:78b8 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:78b9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $01 */
    /* 04:78ba */     gb_and8(ctx, 0x01);
    /* JR Z,22 */
    /* 04:78bc */     if (ctx->f_z) {
        ctx->pc = 0x78d4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x78be;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_78be:
    /* LD A,($c11c) */
    /* 04:78be */     ctx->a = gb_read8(ctx, 0xc11c);
    /* CP $00 */
    /* 04:78c1 */     gb_cp8(ctx, 0x00);
    /* JR NZ,15 */
    /* 04:78c3 */     if (!ctx->f_z) {
        ctx->pc = 0x78d4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x78c5;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_78c5:
    /* LDH A,($FF00+$99) */
    /* 04:78c5 */     ctx->a = gb_read8(ctx, 0xff99);
    /* CP $7b */
    /* 04:78c7 */     gb_cp8(ctx, 0x7b);
    /* JR C,9 */
    /* 04:78c9 */     if (ctx->f_c) {
        ctx->pc = 0x78d4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x78cb;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_78cb:
    /* SUB $02 */
    /* 04:78cb */     gb_sub8(ctx, 0x02);
    /* LDH ($FF00+$99),A */
    /* 04:78cd */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD A,$2f */
    /* 04:78cf */     ctx->a = 0x2f;
    /* JP $237c */
    /* 04:78d1 */     gb_tick(ctx, 16);
    ctx->pc = 0x237c; return;
loc_78d4:
    /* LDH A,($FF00+$99) */
    /* 04:78d4 */     ctx->a = gb_read8(ctx, 0xff99);
    /* CP $48 */
    /* 04:78d6 */     gb_cp8(ctx, 0x48);
    /* JR NC,114 */
    /* 04:78d8 */     if (!ctx->f_c) {
        ctx->pc = 0x794c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x78da;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_78da:
    /* LDH A,($FF00+$9e) */
    /* 04:78da */     ctx->a = gb_read8(ctx, 0xff9e);
    /* CP $02 */
    /* 04:78dc */     gb_cp8(ctx, 0x02);
    /* JR NZ,108 */
    /* 04:78de */     if (!ctx->f_z) {
        ctx->pc = 0x794c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x78e0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_78e0:
    /* LDH A,($FF00+$cc) */
    /* 04:78e0 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $30 */
    /* 04:78e2 */     gb_and8(ctx, 0x30);
    /* JR Z,102 */
    /* 04:78e4 */     if (ctx->f_z) {
        ctx->pc = 0x794c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x78e6;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_78e6:
    /* LD A,($c509) */
    /* 04:78e6 */     ctx->a = gb_read8(ctx, 0xc509);
    /* AND A */
    /* 04:78e9 */     gb_and8(ctx, ctx->a);
    /* JR Z,27 */
    /* 04:78ea */     if (ctx->f_z) {
        ctx->pc = 0x7907;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x78ec;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_78ec:
    /* LDH A,($FF00+$98) */
    /* 04:78ec */     ctx->a = gb_read8(ctx, 0xff98);
    /* ADD A,$00 */
    /* 04:78ee */     gb_add8(ctx, 0x00);
    /* SWAP r */
    /* 04:78f0 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 04:78f2 */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 04:78f4 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:78f5 */     ctx->d = ctx->b;
    /* LD HL,$78a5 */
    /* 04:78f6 */     ctx->hl = 0x78a5;
    /* ADD HL,DE */
    /* 04:78f9 */     gb_add16(ctx, ctx->de);
    /* LD A,($c50b) */
    /* 04:78fa */     ctx->a = gb_read8(ctx, 0xc50b);
    /* CP (HL) */
    /* 04:78fd */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,76 */
    /* 04:78fe */     if (!ctx->f_z) {
        ctx->pc = 0x794c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7900;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_7900:
    /* LD A,$13 */
    /* 04:7900 */     ctx->a = 0x13;
    /* LDH ($FF00+$f2),A */
    /* 04:7902 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* JP $7979 */
    /* 04:7904 */     gb_tick(ctx, 16);
    ctx->pc = 0x7979; return;
loc_7907:
    /* LD A,($c3cf) */
    /* 04:7907 */     ctx->a = gb_read8(ctx, 0xc3cf);
    /* AND A */
    /* 04:790a */     gb_and8(ctx, ctx->a);
    /* JR NZ,63 */
    /* 04:790b */     if (!ctx->f_z) {
        ctx->pc = 0x794c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x790d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_790d:
    /* LD A,($c15c) */
    /* 04:790d */     ctx->a = gb_read8(ctx, 0xc15c);
    /* AND A */
    /* 04:7910 */     gb_and8(ctx, ctx->a);
    /* JR NZ,57 */
    /* 04:7911 */     if (!ctx->f_z) {
        ctx->pc = 0x794c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7913;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7913:
    /* LDH A,($FF00+$98) */
    /* 04:7913 */     ctx->a = gb_read8(ctx, 0xff98);
    /* ADD A,$00 */
    /* 04:7915 */     gb_add8(ctx, 0x00);
    /* SWAP r */
    /* 04:7917 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 04:7919 */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 04:791b */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:791c */     ctx->d = ctx->b;
    /* LD HL,$78a5 */
    /* 04:791d */     ctx->hl = 0x78a5;
    /* ADD HL,DE */
    /* 04:7920 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:7921 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($c50b),A */
    /* 04:7922 */     gb_write8(ctx, 0xc50b, ctx->a);
    /* LD E,A */
    /* 04:7925 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:7926 */     ctx->d = ctx->b;
    /* LD HL,$c505 */
    /* 04:7927 */     ctx->hl = 0xc505;
    /* ADD HL,DE */
    /* 04:792a */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:792b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($c509),A */
    /* 04:792c */     gb_write8(ctx, 0xc509, ctx->a);
    /* LD (HL),B */
    /* 04:792f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* AND A */
    /* 04:7930 */     gb_and8(ctx, ctx->a);
    /* JR Z,4 */
    /* 04:7931 */     if (ctx->f_z) {
        ctx->pc = 0x7937;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7933;
    gb_tick(ctx, 160);
    if (ctx->stopped) return;
loc_7933:
    /* LD A,$13 */
    /* 04:7933 */     ctx->a = 0x13;
    /* LDH ($FF00+$f2),A */
    /* 04:7935 */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x7937;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7937:
    /* PUSH BC */
    /* 04:7937 */     gb_push16(ctx, ctx->bc);
    /* LD A,E */
    /* 04:7938 */     ctx->a = ctx->e;
    /* SWAP r */
    /* 04:7939 */     ctx->a = gb_swap(ctx, ctx->a);
    /* LD E,A */
    /* 04:793b */     ctx->e = ctx->a;
    /* LD HL,$7775 */
    /* 04:793c */     ctx->hl = 0x7775;
    /* ADD HL,DE */
    /* 04:793f */     gb_add16(ctx, ctx->de);
    /* LD DE,$d601 */
    /* 04:7940 */     ctx->de = 0xd601;
    /* LD C,$0d */
    /* 04:7943 */     ctx->c = 0x0d;
    ctx->pc = 0x7945;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_7945:
    /* LD A,(HL+) */
    /* 04:7945 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 04:7945 */     ctx->hl++;
    /* LD (DE),A */
    /* 04:7946 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 04:7947 */     ctx->de++;
    /* DEC C */
    /* 04:7948 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-6 */
    /* 04:7949 */     if (!ctx->f_z) {
        ctx->pc = 0x7945;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x794b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_794b:
    /* POP BC */
    /* 04:794b */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x794c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_794c:
    /* CALL $7c12 */
    /* 04:794c */     gb_push16(ctx, 0x794f);
    ctx->pc = 0x7c12;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_794f:
    /* RET NC */
    /* 04:794f */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x7950;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7950:
    /* LD A,($c509) */
    /* 04:7950 */     ctx->a = gb_read8(ctx, 0xc509);
    /* AND A */
    /* 04:7953 */     gb_and8(ctx, ctx->a);
    /* JR Z,14 */
    /* 04:7954 */     if (ctx->f_z) {
        ctx->pc = 0x7964;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7956;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7956:
    /* DEC A */
    /* 04:7956 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD E,A */
    /* 04:7957 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:7958 */     ctx->d = ctx->b;
    /* LD HL,$77c9 */
    /* 04:7959 */     ctx->hl = 0x77c9;
    /* ADD HL,DE */
    /* 04:795c */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:795d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $237c */
    /* 04:795e */     gb_push16(ctx, 0x7961);
    ctx->pc = 0x237c;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_7961:
    /* JP $3b09 */
    /* 04:7961 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_7964:
    /* LD A,$2e */
    /* 04:7964 */     ctx->a = 0x2e;
    /* JP $237c */
    /* 04:7966 */     gb_tick(ctx, 16);
    ctx->pc = 0x237c; return;
loc_7979:
    /* LD A,($c50b) */
    /* 04:7979 */     ctx->a = gb_read8(ctx, 0xc50b);
    /* LD E,A */
    /* 04:797c */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:797d */     ctx->d = ctx->b;
    /* LD HL,$c505 */
    /* 04:797e */     ctx->hl = 0xc505;
    /* ADD HL,DE */
    /* 04:7981 */     gb_add16(ctx, ctx->de);
    /* LD A,($c509) */
    /* 04:7982 */     ctx->a = gb_read8(ctx, 0xc509);
    /* LD (HL),A */
    /* 04:7985 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD DE,$d601 */
    /* 04:7986 */     ctx->de = 0xd601;
    /* CALL $7997 */
    /* 04:7989 */     gb_push16(ctx, 0x798c);
    ctx->pc = 0x7997;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_798c:
    /* XOR A */
    /* 04:798c */     gb_xor8(ctx, ctx->a);
    /* LD ($c509),A */
    /* 04:798d */     gb_write8(ctx, 0xc509, ctx->a);
    ctx->pc = 0x7990;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7990:
    /* LD HL,$c290 */
    /* 04:7990 */     ctx->hl = 0xc290;
    /* ADD HL,BC */
    /* 04:7993 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$01 */
    /* 04:7994 */     gb_write8(ctx, ctx->hl, 0x01);
    /* RET */
    /* 04:7996 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
}

/* Function at 04:7965 */
void func_04_7965(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7965: goto loc_7965;
        case 0x796e: goto loc_796e;
        case 0x7975: goto loc_7975;
        case 0x7979: goto loc_7979;
        case 0x798c: goto loc_798c;
        case 0x7990: goto loc_7990;
        case 0x79b7: goto loc_79b7;
        case 0x79bf: goto loc_79bf;
        case 0x79c5: goto loc_79c5;
        case 0x79c7: goto loc_79c7;
        case 0x79cb: goto loc_79cb;
        case 0x79d0: goto loc_79d0;
        case 0x79d5: goto loc_79d5;
        case 0x79d8: goto loc_79d8;
        case 0x79da: goto loc_79da;
        case 0x79e3: goto loc_79e3;
        case 0x79e5: goto loc_79e5;
        case 0x79e9: goto loc_79e9;
        case 0x79ee: goto loc_79ee;
        case 0x79f3: goto loc_79f3;
        case 0x79f6: goto loc_79f6;
        case 0x79f8: goto loc_79f8;
        case 0x7a01: goto loc_7a01;
        case 0x7a03: goto loc_7a03;
        case 0x7a07: goto loc_7a07;
        case 0x7a0c: goto loc_7a0c;
        case 0x7a11: goto loc_7a11;
        case 0x7a15: goto loc_7a15;
        case 0x7a18: goto loc_7a18;
        case 0x7a2e: goto loc_7a2e;
        case 0x7a30: goto loc_7a30;
        case 0x7a33: goto loc_7a33;
        case 0x7a3a: goto loc_7a3a;
        case 0x7a6a: goto loc_7a6a;
        case 0x7a6d: goto loc_7a6d;
        default: break;
    }

loc_7965:
    /* LD L,$c3 */
    /* 04:7965 */     ctx->l = 0xc3;
    /* LD A,H */
    /* 04:7967 */     ctx->a = ctx->h;
    /* INC HL */
    /* 04:7968 */     ctx->hl++;
    /* LD A,($c19f) */
    /* 04:7969 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 04:796c */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 04:796d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x796e;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_796e:
    /* LD A,($c177) */
    /* 04:796e */     ctx->a = gb_read8(ctx, 0xc177);
    /* CP $00 */
    /* 04:7971 */     gb_cp8(ctx, 0x00);
    /* JR Z,66 */
    /* 04:7973 */     if (ctx->f_z) {
        ctx->pc = 0x79b7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7975;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7975:
    /* CP $02 */
    /* 04:7975 */     gb_cp8(ctx, 0x02);
    /* JR Z,23 */
    /* 04:7977 */     if (ctx->f_z) {
        ctx->pc = 0x7990;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7979;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7979:
    /* LD A,($c50b) */
    /* 04:7979 */     ctx->a = gb_read8(ctx, 0xc50b);
    /* LD E,A */
    /* 04:797c */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:797d */     ctx->d = ctx->b;
    /* LD HL,$c505 */
    /* 04:797e */     ctx->hl = 0xc505;
    /* ADD HL,DE */
    /* 04:7981 */     gb_add16(ctx, ctx->de);
    /* LD A,($c509) */
    /* 04:7982 */     ctx->a = gb_read8(ctx, 0xc509);
    /* LD (HL),A */
    /* 04:7985 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD DE,$d601 */
    /* 04:7986 */     ctx->de = 0xd601;
    /* CALL $7997 */
    /* 04:7989 */     gb_push16(ctx, 0x798c);
    ctx->pc = 0x7997;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_798c:
    /* XOR A */
    /* 04:798c */     gb_xor8(ctx, ctx->a);
    /* LD ($c509),A */
    /* 04:798d */     gb_write8(ctx, 0xc509, ctx->a);
    ctx->pc = 0x7990;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7990:
    /* LD HL,$c290 */
    /* 04:7990 */     ctx->hl = 0xc290;
    /* ADD HL,BC */
    /* 04:7993 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$01 */
    /* 04:7994 */     gb_write8(ctx, ctx->hl, 0x01);
    /* RET */
    /* 04:7996 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
loc_79b7:
    /* LD A,($c509) */
    /* 04:79b7 */     ctx->a = gb_read8(ctx, 0xc509);
    /* LD E,A */
    /* 04:79ba */     ctx->e = ctx->a;
    /* CP $02 */
    /* 04:79bb */     gb_cp8(ctx, 0x02);
    /* JR NZ,8 */
    /* 04:79bd */     if (!ctx->f_z) {
        ctx->pc = 0x79c7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x79bf;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_79bf:
    /* LD A,($c5a9) */
    /* 04:79bf */     ctx->a = gb_read8(ctx, 0xc5a9);
    /* AND A */
    /* 04:79c2 */     gb_and8(ctx, ctx->a);
    /* JR NZ,76 */
    /* 04:79c3 */     if (!ctx->f_z) {
        ctx->pc = 0x7a11;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x79c5;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_79c5:
    /* JR 81 */
    /* 04:79c5 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a18; return;
loc_79c7:
    /* CP $04 */
    /* 04:79c7 */     gb_cp8(ctx, 0x04);
    /* JR NZ,26 */
    /* 04:79c9 */     if (!ctx->f_z) {
        ctx->pc = 0x79e5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x79cb;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_79cb:
    /* LD HL,$db00 */
    /* 04:79cb */     ctx->hl = 0xdb00;
    /* LD D,$0c */
    /* 04:79ce */     ctx->d = 0x0c;
    ctx->pc = 0x79d0;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_79d0:
    /* LD A,(HL+) */
    /* 04:79d0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 04:79d0 */     ctx->hl++;
    /* CP $02 */
    /* 04:79d1 */     gb_cp8(ctx, 0x02);
    /* JR Z,5 */
    /* 04:79d3 */     if (ctx->f_z) {
        ctx->pc = 0x79da;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x79d5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_79d5:
    /* DEC D */
    /* 04:79d5 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* JR NZ,-8 */
    /* 04:79d6 */     if (!ctx->f_z) {
        ctx->pc = 0x79d0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x79d8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_79d8:
    /* JR 62 */
    /* 04:79d8 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a18; return;
loc_79da:
    /* LD A,($db4d) */
    /* 04:79da */     ctx->a = gb_read8(ctx, 0xdb4d);
    /* LD HL,$db77 */
    /* 04:79dd */     ctx->hl = 0xdb77;
    /* CP (HL) */
    /* 04:79e0 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NC,46 */
    /* 04:79e1 */     if (!ctx->f_c) {
        ctx->pc = 0x7a11;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x79e3;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_79e3:
    /* JR 51 */
    /* 04:79e3 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a18; return;
loc_79e5:
    /* CP $06 */
    /* 04:79e5 */     gb_cp8(ctx, 0x06);
    /* JR NZ,26 */
    /* 04:79e7 */     if (!ctx->f_z) {
        ctx->pc = 0x7a03;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x79e9;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_79e9:
    /* LD HL,$db00 */
    /* 04:79e9 */     ctx->hl = 0xdb00;
    /* LD D,$0c */
    /* 04:79ec */     ctx->d = 0x0c;
    ctx->pc = 0x79ee;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_79ee:
    /* LD A,(HL+) */
    /* 04:79ee */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 04:79ee */     ctx->hl++;
    /* CP $05 */
    /* 04:79ef */     gb_cp8(ctx, 0x05);
    /* JR Z,5 */
    /* 04:79f1 */     if (ctx->f_z) {
        ctx->pc = 0x79f8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x79f3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_79f3:
    /* DEC D */
    /* 04:79f3 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* JR NZ,-8 */
    /* 04:79f4 */     if (!ctx->f_z) {
        ctx->pc = 0x79ee;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x79f6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_79f6:
    /* JR 32 */
    /* 04:79f6 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a18; return;
loc_79f8:
    /* LD A,($db45) */
    /* 04:79f8 */     ctx->a = gb_read8(ctx, 0xdb45);
    /* LD HL,$db78 */
    /* 04:79fb */     ctx->hl = 0xdb78;
    /* CP (HL) */
    /* 04:79fe */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NC,16 */
    /* 04:79ff */     if (!ctx->f_c) {
        ctx->pc = 0x7a11;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7a01;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7a01:
    /* JR 21 */
    /* 04:7a01 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a18; return;
loc_7a03:
    /* CP $03 */
    /* 04:7a03 */     gb_cp8(ctx, 0x03);
    /* JR NZ,17 */
    /* 04:7a05 */     if (!ctx->f_z) {
        ctx->pc = 0x7a18;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a07;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a07:
    /* LD HL,$db00 */
    /* 04:7a07 */     ctx->hl = 0xdb00;
    /* LD D,$0c */
    /* 04:7a0a */     ctx->d = 0x0c;
    ctx->pc = 0x7a0c;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7a0c:
    /* LD A,(HL+) */
    /* 04:7a0c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 04:7a0c */     ctx->hl++;
    /* CP $04 */
    /* 04:7a0d */     gb_cp8(ctx, 0x04);
    /* JR NZ,4 */
    /* 04:7a0f */     if (!ctx->f_z) {
        ctx->pc = 0x7a15;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a11;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7a11:
    /* LD A,$29 */
    /* 04:7a11 */     ctx->a = 0x29;
    /* JR 27 */
    /* 04:7a13 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a30; return;
loc_7a15:
    /* DEC D */
    /* 04:7a15 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* JR NZ,-12 */
    /* 04:7a16 */     if (!ctx->f_z) {
        ctx->pc = 0x7a0c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a18;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7a18:
    /* LD D,B */
    /* 04:7a18 */     ctx->d = ctx->b;
    /* LD HL,$77d3 */
    /* 04:7a19 */     ctx->hl = 0x77d3;
    /* ADD HL,DE */
    /* 04:7a1c */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:7a1d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$77dc */
    /* 04:7a1e */     ctx->hl = 0x77dc;
    /* ADD HL,DE */
    /* 04:7a21 */     gb_add16(ctx, ctx->de);
    /* LD E,(HL) */
    /* 04:7a22 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,A */
    /* 04:7a23 */     ctx->d = ctx->a;
    /* LD A,($db5e) */
    /* 04:7a24 */     ctx->a = gb_read8(ctx, 0xdb5e);
    /* SUB E */
    /* 04:7a27 */     gb_sub8(ctx, ctx->e);
    /* LD A,($db5d) */
    /* 04:7a28 */     ctx->a = gb_read8(ctx, 0xdb5d);
    /* SBC A,D */
    /* 04:7a2b */     gb_sbc8(ctx, ctx->d);
    /* JR NC,12 */
    /* 04:7a2c */     if (!ctx->f_c) {
        ctx->pc = 0x7a3a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7a2e;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_7a2e:
    /* LD A,$34 */
    /* 04:7a2e */     ctx->a = 0x34;
    ctx->pc = 0x7a30;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a30:
    /* CALL $237c */
    /* 04:7a30 */     gb_push16(ctx, 0x7a33);
    ctx->pc = 0x237c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a33:
    /* LD HL,$c290 */
    /* 04:7a33 */     ctx->hl = 0xc290;
    /* ADD HL,BC */
    /* 04:7a36 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$03 */
    /* 04:7a37 */     gb_write8(ctx, ctx->hl, 0x03);
    /* RET */
    /* 04:7a39 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
loc_7a3a:
    /* LD HL,$c509 */
    /* 04:7a3a */     ctx->hl = 0xc509;
    /* LD A,(HL) */
    /* 04:7a3d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 04:7a3e */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD (HL),$00 */
    /* 04:7a3f */     gb_write8(ctx, ctx->hl, 0x00);
    /* LD E,A */
    /* 04:7a41 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:7a42 */     ctx->d = ctx->b;
    /* LD HL,$77ee */
    /* 04:7a43 */     ctx->hl = 0x77ee;
    /* ADD HL,DE */
    /* 04:7a46 */     gb_add16(ctx, ctx->de);
    /* LD A,($db92) */
    /* 04:7a47 */     ctx->a = gb_read8(ctx, 0xdb92);
    /* ADD A,(HL) */
    /* 04:7a4a */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD ($db92),A */
    /* 04:7a4b */     gb_write8(ctx, 0xdb92, ctx->a);
    /* RL r */
    /* 04:7a4e */     ctx->a = gb_rl(ctx, ctx->a);
    /* LD HL,$77e5 */
    /* 04:7a50 */     ctx->hl = 0x77e5;
    /* ADD HL,DE */
    /* 04:7a53 */     gb_add16(ctx, ctx->de);
    /* RR r */
    /* 04:7a54 */     ctx->a = gb_rr(ctx, ctx->a);
    /* LD A,($db91) */
    /* 04:7a56 */     ctx->a = gb_read8(ctx, 0xdb91);
    /* ADC A,(HL) */
    /* 04:7a59 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD ($db91),A */
    /* 04:7a5a */     gb_write8(ctx, 0xdb91, ctx->a);
    /* LD HL,$c290 */
    /* 04:7a5d */     ctx->hl = 0xc290;
    /* ADD HL,BC */
    /* 04:7a60 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$01 */
    /* 04:7a61 */     gb_write8(ctx, ctx->hl, 0x01);
    /* POP AF */
    /* 04:7a63 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* PUSH AF */
    /* 04:7a64 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,$35 */
    /* 04:7a65 */     ctx->a = 0x35;
    /* CALL $237c */
    /* 04:7a67 */     gb_push16(ctx, 0x7a6a);
    ctx->pc = 0x237c;
    gb_tick(ctx, 284);
    if (ctx->stopped) return;
    return;
loc_7a6a:
    /* POP AF */
    /* 04:7a6a */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* DEC A */
    /* 04:7a6b */     ctx->a = gb_dec8(ctx, ctx->a);
    /* RST $00 */
    /* 04:7a6c */     gb_push16(ctx, 0x7a6d);
    ctx->pc = 0x00;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7a6d:
    /* OR L */
    /* 04:7a6d */     gb_or8(ctx, ctx->l);
    /* LD A,D */
    /* 04:7a6e */     ctx->a = ctx->d;
    /* SBC A,$7a */
    /* 04:7a6f */     gb_sbc8(ctx, 0x7a);
    ctx->pc = 0x7a71;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7a71 in bank 4 */
    return;
}

/* Function at 04:7997 */
void func_04_7997(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7997: goto loc_7997;
        case 0x79ad: goto loc_79ad;
        case 0x79b3: goto loc_79b3;
        default: break;
    }

loc_7997:
    /* PUSH DE */
    /* 04:7997 */     gb_push16(ctx, ctx->de);
    /* DEC A */
    /* 04:7998 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD D,A */
    /* 04:7999 */     ctx->d = ctx->a;
    /* SLA r */
    /* 04:799a */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 04:799c */     ctx->e = ctx->a;
    /* SLA r */
    /* 04:799d */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 04:799f */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,E */
    /* 04:79a1 */     gb_add8(ctx, ctx->e);
    /* ADD A,D */
    /* 04:79a2 */     gb_add8(ctx, ctx->d);
    /* LD E,A */
    /* 04:79a3 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:79a4 */     ctx->d = ctx->b;
    /* LD HL,$7732 */
    /* 04:79a5 */     ctx->hl = 0x7732;
    /* ADD HL,DE */
    /* 04:79a8 */     gb_add16(ctx, ctx->de);
    /* POP DE */
    /* 04:79a9 */     ctx->de = gb_pop16(ctx);
    /* PUSH BC */
    /* 04:79aa */     gb_push16(ctx, ctx->bc);
    /* LD C,$0b */
    /* 04:79ab */     ctx->c = 0x0b;
    ctx->pc = 0x79ad;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
loc_79ad:
    /* LD A,(HL+) */
    /* 04:79ad */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 04:79ad */     ctx->hl++;
    /* LD (DE),A */
    /* 04:79ae */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 04:79af */     ctx->de++;
    /* DEC C */
    /* 04:79b0 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-6 */
    /* 04:79b1 */     if (!ctx->f_z) {
        ctx->pc = 0x79ad;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x79b3;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_79b3:
    /* XOR A */
    /* 04:79b3 */     gb_xor8(ctx, ctx->a);
    /* LD (DE),A */
    /* 04:79b4 */     gb_write8(ctx, ctx->de, ctx->a);
    /* POP BC */
    /* 04:79b5 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 04:79b6 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 04:7a72 */
void func_04_7a72(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7a72: goto loc_7a72;
        case 0x7a84: goto loc_7a84;
        default: break;
    }

loc_7a72:
    /* LD A,D */
    /* 04:7a72 */     ctx->a = ctx->d;
    /* CP D */
    /* 04:7a73 */     gb_cp8(ctx, ctx->d);
    /* LD A,D */
    /* 04:7a74 */     ctx->a = ctx->d;
    /* LD A,A */
    /* 04:7a75 */     ctx->a = ctx->a;
    /* LD A,D */
    /* 04:7a76 */     ctx->a = ctx->d;
    /* ADC A,D */
    /* 04:7a77 */     gb_adc8(ctx, ctx->d);
    /* LD A,D */
    /* 04:7a78 */     ctx->a = ctx->d;
    /* SBC A,B */
    /* 04:7a79 */     gb_sbc8(ctx, ctx->b);
    /* LD A,D */
    /* 04:7a7a */     ctx->a = ctx->d;
    /* SBC A,L */
    /* 04:7a7b */     gb_sbc8(ctx, ctx->l);
    /* LD A,D */
    /* 04:7a7c */     ctx->a = ctx->d;
    /* XOR E */
    /* 04:7a7d */     gb_xor8(ctx, ctx->e);
    /* LD A,D */
    /* 04:7a7e */     ctx->a = ctx->d;
    /* LD D,$05 */
    /* 04:7a7f */     ctx->d = 0x05;
    /* CALL $3e62 */
    /* 04:7a81 */     gb_push16(ctx, 0x7a84);
    ctx->pc = 0x3e62;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_7a84:
    /* LD A,$20 */
    /* 04:7a84 */     ctx->a = 0x20;
    /* LD ($db45),A */
    /* 04:7a86 */     gb_write8(ctx, 0xdb45, ctx->a);
    /* RET */
    /* 04:7a89 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 04:7a90 */
void func_04_7a90(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7a90: goto loc_7a90;
        case 0x7a92: goto loc_7a92;
        case 0x7a94: goto loc_7a94;
        default: break;
    }

loc_7a90:
    /* JR NC,2 */
    /* 04:7a90 */     if (!ctx->f_c) {
        ctx->pc = 0x7a94;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7a92;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a92:
    /* LD A,$99 */
    /* 04:7a92 */     ctx->a = 0x99;
    ctx->pc = 0x7a94;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a94:
    /* LD ($db45),A */
    /* 04:7a94 */     gb_write8(ctx, 0xdb45, ctx->a);
    /* RET */
    /* 04:7a97 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 04:7aa3 */
void func_04_7aa3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7aa3: goto loc_7aa3;
        case 0x7aa5: goto loc_7aa5;
        case 0x7aa7: goto loc_7aa7;
        default: break;
    }

loc_7aa3:
    /* JR NC,2 */
    /* 04:7aa3 */     if (!ctx->f_c) {
        ctx->pc = 0x7aa7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7aa5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7aa5:
    /* LD A,$99 */
    /* 04:7aa5 */     ctx->a = 0x99;
    ctx->pc = 0x7aa7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7aa7:
    /* LD ($db47),A */
    /* 04:7aa7 */     gb_write8(ctx, 0xdb47, ctx->a);
    /* RET */
    /* 04:7aaa */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 04:7ac0 */
void func_04_7ac0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7ac0: goto loc_7ac0;
        case 0x7ac2: goto loc_7ac2;
        case 0x7ac4: goto loc_7ac4;
        default: break;
    }

loc_7ac0:
    /* JR NC,2 */
    /* 04:7ac0 */     if (!ctx->f_c) {
        ctx->pc = 0x7ac4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7ac2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7ac2:
    /* LD A,$99 */
    /* 04:7ac2 */     ctx->a = 0x99;
    ctx->pc = 0x7ac4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7ac4:
    /* LD ($db4d),A */
    /* 04:7ac4 */     gb_write8(ctx, 0xdb4d, ctx->a);
    /* LD D,$02 */
    /* 04:7ac7 */     ctx->d = 0x02;
    /* JP $3e62 */
    /* 04:7ac9 */     gb_tick(ctx, 16);
    ctx->pc = 0x3e62; return;
}

/* Function at 04:7ad2 */
void func_04_7ad2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7ad2: goto loc_7ad2;
        case 0x7ad4: goto loc_7ad4;
        case 0x7ad6: goto loc_7ad6;
        default: break;
    }

loc_7ad2:
    /* JR NC,2 */
    /* 04:7ad2 */     if (!ctx->f_c) {
        ctx->pc = 0x7ad6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7ad4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7ad4:
    /* LD A,$99 */
    /* 04:7ad4 */     ctx->a = 0x99;
    ctx->pc = 0x7ad6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7ad6:
    /* LD ($db45),A */
    /* 04:7ad6 */     gb_write8(ctx, 0xdb45, ctx->a);
    /* LD D,$0c */
    /* 04:7ad9 */     ctx->d = 0x0c;
    /* JP $3e62 */
    /* 04:7adb */     gb_tick(ctx, 16);
    ctx->pc = 0x3e62; return;
}

/* Function at 04:7ae7 */
void func_04_7ae7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7979: goto loc_7979;
        case 0x798c: goto loc_798c;
        case 0x7990: goto loc_7990;
        case 0x7ae7: goto loc_7ae7;
        case 0x7aee: goto loc_7aee;
        default: break;
    }

loc_7979:
    /* LD A,($c50b) */
    /* 04:7979 */     ctx->a = gb_read8(ctx, 0xc50b);
    /* LD E,A */
    /* 04:797c */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:797d */     ctx->d = ctx->b;
    /* LD HL,$c505 */
    /* 04:797e */     ctx->hl = 0xc505;
    /* ADD HL,DE */
    /* 04:7981 */     gb_add16(ctx, ctx->de);
    /* LD A,($c509) */
    /* 04:7982 */     ctx->a = gb_read8(ctx, 0xc509);
    /* LD (HL),A */
    /* 04:7985 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD DE,$d601 */
    /* 04:7986 */     ctx->de = 0xd601;
    /* CALL $7997 */
    /* 04:7989 */     gb_push16(ctx, 0x798c);
    ctx->pc = 0x7997;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_798c:
    /* XOR A */
    /* 04:798c */     gb_xor8(ctx, ctx->a);
    /* LD ($c509),A */
    /* 04:798d */     gb_write8(ctx, 0xc509, ctx->a);
    ctx->pc = 0x7990;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7990:
    /* LD HL,$c290 */
    /* 04:7990 */     ctx->hl = 0xc290;
    /* ADD HL,BC */
    /* 04:7993 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$01 */
    /* 04:7994 */     gb_write8(ctx, ctx->hl, 0x01);
    /* RET */
    /* 04:7996 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
loc_7ae7:
    /* LD H,D */
    /* 04:7ae7 */     ctx->h = ctx->d;
    /* LD A,$fa */
    /* 04:7ae8 */     ctx->a = 0xfa;
    /* SBC A,A */
    /* 04:7aea */     gb_sbc8(ctx, ctx->a);
    /* POP BC */
    /* 04:7aeb */     ctx->bc = gb_pop16(ctx);
    /* AND A */
    /* 04:7aec */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 04:7aed */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7aee;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7aee:
    /* JP $7979 */
    /* 04:7aee */     gb_tick(ctx, 16);
    ctx->pc = 0x7979; return;
}

/* Function at 04:7af1 */
void func_04_7af1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7af1: goto loc_7af1;
        case 0x7af8: goto loc_7af8;
        case 0x7aff: goto loc_7aff;
        case 0x7b04: goto loc_7b04;
        case 0x7b25: goto loc_7b25;
        case 0x7b2a: goto loc_7b2a;
        case 0x7b38: goto loc_7b38;
        case 0x7b3e: goto loc_7b3e;
        case 0x7b46: goto loc_7b46;
        case 0x7b4b: goto loc_7b4b;
        default: break;
    }

loc_7af1:
    /* INC SP */
    /* 04:7af1 */     ctx->sp++;
    /* LD H,D */
    /* 04:7af2 */     ctx->h = ctx->d;
    /* LD A,(DE) */
    /* 04:7af3 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD BC,$0fff */
    /* 04:7af4 */     ctx->bc = 0x0fff;
    /* RST $38 */
    /* 04:7af7 */     gb_push16(ctx, 0x7af8);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7af8:
    /* LD A,A */
    /* 04:7af8 */     ctx->a = ctx->a;
    /* LD A,($c19f) */
    /* 04:7af9 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 04:7afc */     gb_and8(ctx, ctx->a);
    /* JR NZ,76 */
    /* 04:7afd */     if (!ctx->f_z) {
        ctx->pc = 0x7b4b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7aff;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7aff:
    /* LD A,$ca */
    /* 04:7aff */     ctx->a = 0xca;
    /* CALL $3b7d */
    /* 04:7b01 */     gb_push16(ctx, 0x7b04);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7b04:
    /* LD A,$26 */
    /* 04:7b04 */     ctx->a = 0x26;
    /* LDH ($FF00+$f4),A */
    /* 04:7b06 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* LDH A,($FF00+$d7) */
    /* 04:7b08 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c200 */
    /* 04:7b0a */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 04:7b0d */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:7b0e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 04:7b0f */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 04:7b11 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 04:7b14 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:7b15 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2d0 */
    /* 04:7b16 */     ctx->hl = 0xc2d0;
    /* ADD HL,DE */
    /* 04:7b19 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 04:7b1a */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c2e0 */
    /* 04:7b1c */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 04:7b1f */     gb_add16(ctx, ctx->de);
    /* LD (HL),$c0 */
    /* 04:7b20 */     gb_write8(ctx, ctx->hl, 0xc0);
    /* CALL $0c01 */
    /* 04:7b22 */     gb_push16(ctx, 0x7b25);
    ctx->pc = 0xc01;
    gb_tick(ctx, 188);
    if (ctx->stopped) return;
    return;
loc_7b25:
    /* LD (HL),$c0 */
    /* 04:7b25 */     gb_write8(ctx, ctx->hl, 0xc0);
    /* CALL $3b09 */
    /* 04:7b27 */     gb_push16(ctx, 0x7b2a);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7b2a:
    /* XOR A */
    /* 04:7b2a */     gb_xor8(ctx, ctx->a);
    /* LD ($db0d),A */
    /* 04:7b2b */     gb_write8(ctx, 0xdb0d, ctx->a);
    /* LD A,$ff */
    /* 04:7b2e */     ctx->a = 0xff;
    /* LD ($db94),A */
    /* 04:7b30 */     gb_write8(ctx, 0xdb94, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 04:7b33 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 04:7b35 */     gb_and8(ctx, ctx->a);
    /* JR Z,19 */
    /* 04:7b36 */     if (ctx->f_z) {
        ctx->pc = 0x7b4b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7b38;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_7b38:
    /* LD HL,$dc88 */
    /* 04:7b38 */     ctx->hl = 0xdc88;
    /* LD DE,$7af1 */
    /* 04:7b3b */     ctx->de = 0x7af1;
    ctx->pc = 0x7b3e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7b3e:
    /* LD A,(DE) */
    /* 04:7b3e */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD (HL+),A */
    /* 04:7b3f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:7b3f */     ctx->hl++;
    /* INC DE */
    /* 04:7b40 */     ctx->de++;
    /* LD A,L */
    /* 04:7b41 */     ctx->a = ctx->l;
    /* AND $07 */
    /* 04:7b42 */     gb_and8(ctx, 0x07);
    /* JR NZ,-8 */
    /* 04:7b44 */     if (!ctx->f_z) {
        ctx->pc = 0x7b3e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7b46;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7b46:
    /* LD A,$02 */
    /* 04:7b46 */     ctx->a = 0x02;
    /* LD ($ddd1),A */
    /* 04:7b48 */     gb_write8(ctx, 0xddd1, ctx->a);
    ctx->pc = 0x7b4b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7b4b:
    /* RET */
    /* 04:7b4b */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 04:7b4c */
void func_04_7b4c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6d7a: goto loc_6d7a;
        case 0x7b4c: goto loc_7b4c;
        case 0x7b53: goto loc_7b53;
        case 0x7b54: goto loc_7b54;
        case 0x7b59: goto loc_7b59;
        default: break;
    }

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
loc_7b4c:
    /* LD A,$02 */
    /* 04:7b4c */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 04:7b4e */     gb_write8(ctx, 0xffa1, ctx->a);
    /* CALL $0c01 */
    /* 04:7b50 */     gb_push16(ctx, 0x7b53);
    ctx->pc = 0xc01;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_7b53:
    /* RET NZ */
    /* 04:7b53 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7b54;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7b54:
    /* LD A,($db5a) */
    /* 04:7b54 */     ctx->a = gb_read8(ctx, 0xdb5a);
    /* AND A */
    /* 04:7b57 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 04:7b58 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7b59;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7b59:
    /* LD ($db46),A */
    /* 04:7b59 */     gb_write8(ctx, 0xdb46, ctx->a);
    /* LD ($c50a),A */
    /* 04:7b5c */     gb_write8(ctx, 0xc50a, ctx->a);
    /* JP $6d7a */
    /* 04:7b5f */     gb_tick(ctx, 16);
    ctx->pc = 0x6d7a; return;
}

/* Function at 04:7b62 */
void func_04_7b62(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7b62: goto loc_7b62;
        case 0x7b72: goto loc_7b72;
        case 0x7b7c: goto loc_7b7c;
        case 0x7b7e: goto loc_7b7e;
        case 0x7b8a: goto loc_7b8a;
        case 0x7ba1: goto loc_7ba1;
        case 0x7ba6: goto loc_7ba6;
        case 0x7baa: goto loc_7baa;
        case 0x7bb0: goto loc_7bb0;
        case 0x7bb2: goto loc_7bb2;
        case 0x7bb8: goto loc_7bb8;
        case 0x7bbd: goto loc_7bbd;
        case 0x7bc0: goto loc_7bc0;
        default: break;
    }

loc_7b62:
    /* DEC E */
    /* 04:7b62 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* DEC A */
    /* 04:7b63 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD E,L */
    /* 04:7b64 */     ctx->e = ctx->l;
    /* LD A,L */
    /* 04:7b65 */     ctx->a = ctx->l;
    /* SUB (HL) */
    /* 04:7b66 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* RLA */
    /* 04:7b67 */     gb_rla(ctx);
    /* XOR B */
    /* 04:7b68 */     gb_xor8(ctx, ctx->b);
    /* INC D */
    /* 04:7b69 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* ADD A,(HL) */
    /* 04:7b6a */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* RLA */
    /* 04:7b6b */     gb_rla(ctx);
    /* ADD A,B */
    /* 04:7b6c */     gb_add8(ctx, ctx->b);
    /* RLA */
    /* 04:7b6d */     gb_rla(ctx);
    /* ADC A,B */
    /* 04:7b6e */     gb_adc8(ctx, ctx->b);
    /* LD D,$ff */
    /* 04:7b6f */     ctx->d = 0xff;
    /* RST $38 */
    /* 04:7b71 */     gb_push16(ctx, 0x7b72);
    ctx->pc = 0x38;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7b72:
    /* SUB B */
    /* 04:7b72 */     gb_sub8(ctx, ctx->b);
    /* STOP */
    /* 04:7b73 */     gb_stop(ctx);
    /* STOP */
    /* 04:7b75 */     gb_stop(ctx);
    /* STOP */
    /* 04:7b77 */     gb_stop(ctx);
    /* LD B,C */
    /* 04:7b79 */     ctx->b = ctx->c;
    /* LD A,(HL+) */
    /* 04:7b7a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 04:7b7a */     ctx->hl++;
    /* LD H,C */
    /* 04:7b7b */     ctx->h = ctx->c;
    ctx->pc = 0x7b7c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7b7c:
    /* LD A,$04 */
    /* 04:7b7c */     ctx->a = 0x04;
    ctx->pc = 0x7b7e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7b7e:
    /* LDH ($FF00+$e6),A */
    /* 04:7b7e */     gb_write8(ctx, 0xffe6, ctx->a);
    /* LD E,A */
    /* 04:7b80 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:7b81 */     ctx->d = ctx->b;
    /* LD HL,$c504 */
    /* 04:7b82 */     ctx->hl = 0xc504;
    /* ADD HL,DE */
    /* 04:7b85 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:7b86 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 04:7b87 */     gb_and8(ctx, ctx->a);
    /* JR Z,46 */
    /* 04:7b88 */     if (ctx->f_z) {
        ctx->pc = 0x7bb8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7b8a;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_7b8a:
    /* DEC A */
    /* 04:7b8a */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LDH ($FF00+$f1),A */
    /* 04:7b8b */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD HL,$7b61 */
    /* 04:7b8d */     ctx->hl = 0x7b61;
    /* LDH A,($FF00+$e6) */
    /* 04:7b90 */     ctx->a = gb_read8(ctx, 0xffe6);
    /* LD E,A */
    /* 04:7b92 */     ctx->e = ctx->a;
    /* ADD HL,DE */
    /* 04:7b93 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:7b94 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ee),A */
    /* 04:7b95 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD A,$32 */
    /* 04:7b97 */     ctx->a = 0x32;
    /* LDH ($FF00+$ec),A */
    /* 04:7b99 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LDH A,($FF00+$f1) */
    /* 04:7b9b */     ctx->a = gb_read8(ctx, 0xfff1);
    /* CP $01 */
    /* 04:7b9d */     gb_cp8(ctx, 0x01);
    /* JR NZ,5 */
    /* 04:7b9f */     if (!ctx->f_z) {
        ctx->pc = 0x7ba6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7ba1;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
loc_7ba1:
    /* LD HL,$ffec */
    /* 04:7ba1 */     ctx->hl = 0xffec;
    /* LD (HL),$2f */
    /* 04:7ba4 */     gb_write8(ctx, ctx->hl, 0x2f);
    ctx->pc = 0x7ba6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7ba6:
    /* CP $05 */
    /* 04:7ba6 */     gb_cp8(ctx, 0x05);
    /* JR NZ,8 */
    /* 04:7ba8 */     if (!ctx->f_z) {
        ctx->pc = 0x7bb2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7baa;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7baa:
    /* LD DE,$7b64 */
    /* 04:7baa */     ctx->de = 0x7b64;
    /* CALL $3bb7 */
    /* 04:7bad */     gb_push16(ctx, 0x7bb0);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7bb0:
    /* JR 6 */
    /* 04:7bb0 */     gb_tick(ctx, 12);
    ctx->pc = 0x7bb8; return;
loc_7bb2:
    /* LD DE,$7b66 */
    /* 04:7bb2 */     ctx->de = 0x7b66;
    /* CALL $3c6e */
    /* 04:7bb5 */     gb_push16(ctx, 0x7bb8);
    ctx->pc = 0x3c6e;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7bb8:
    /* LDH A,($FF00+$e6) */
    /* 04:7bb8 */     ctx->a = gb_read8(ctx, 0xffe6);
    /* DEC A */
    /* 04:7bba */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JR NZ,-63 */
    /* 04:7bbb */     if (!ctx->f_z) {
        ctx->pc = 0x7b7e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7bbd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7bbd:
    /* CALL $7bc3 */
    /* 04:7bbd */     gb_push16(ctx, 0x7bc0);
    ctx->pc = 0x7bc3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7bc0:
    /* JP $3d81 */
    /* 04:7bc0 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d81; return;
}

/* Function at 04:7bc3 */
void func_04_7bc3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7bc3: goto loc_7bc3;
        case 0x7bc8: goto loc_7bc8;
        case 0x7bd3: goto loc_7bd3;
        case 0x7be3: goto loc_7be3;
        case 0x7be9: goto loc_7be9;
        default: break;
    }

loc_7bc3:
    /* LD A,($c509) */
    /* 04:7bc3 */     ctx->a = gb_read8(ctx, 0xc509);
    /* AND A */
    /* 04:7bc6 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 04:7bc7 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x7bc8;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7bc8:
    /* DEC A */
    /* 04:7bc8 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LDH ($FF00+$f1),A */
    /* 04:7bc9 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD A,$01 */
    /* 04:7bcb */     ctx->a = 0x01;
    /* LD ($c15c),A */
    /* 04:7bcd */     gb_write8(ctx, 0xc15c, ctx->a);
    /* CALL $0cab */
    /* 04:7bd0 */     gb_push16(ctx, 0x7bd3);
    ctx->pc = 0xcab;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_7bd3:
    /* LDH A,($FF00+$98) */
    /* 04:7bd3 */     ctx->a = gb_read8(ctx, 0xff98);
    /* LDH ($FF00+$ee),A */
    /* 04:7bd5 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 04:7bd7 */     ctx->a = gb_read8(ctx, 0xff99);
    /* SUB $0e */
    /* 04:7bd9 */     gb_sub8(ctx, 0x0e);
    /* LDH ($FF00+$ec),A */
    /* 04:7bdb */     gb_write8(ctx, 0xffec, ctx->a);
    /* LDH A,($FF00+$f1) */
    /* 04:7bdd */     ctx->a = gb_read8(ctx, 0xfff1);
    /* CP $05 */
    /* 04:7bdf */     gb_cp8(ctx, 0x05);
    /* JR NZ,6 */
    /* 04:7be1 */     if (!ctx->f_z) {
        ctx->pc = 0x7be9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7be3;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_7be3:
    /* LD DE,$7b64 */
    /* 04:7be3 */     ctx->de = 0x7b64;
    /* JP $3bb7 */
    /* 04:7be6 */     gb_tick(ctx, 16);
    ctx->pc = 0x3bb7; return;
loc_7be9:
    /* LD DE,$7b66 */
    /* 04:7be9 */     ctx->de = 0x7b66;
    /* JP $3c6e */
    /* 04:7bec */     gb_tick(ctx, 16);
    ctx->pc = 0x3c6e; return;
}

/* Function at 04:7bed */
void func_04_7bed(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7bed: goto loc_7bed;
        case 0x7bef: goto loc_7bef;
        case 0x7bf2: goto loc_7bf2;
        case 0x7bf4: goto loc_7bf4;
        case 0x7bf7: goto loc_7bf7;
        case 0x7bfa: goto loc_7bfa;
        case 0x7c00: goto loc_7c00;
        case 0x7c0b: goto loc_7c0b;
        case 0x7c11: goto loc_7c11;
        default: break;
    }

loc_7bed:
    /* LD L,(HL) */
    /* 04:7bed */     ctx->l = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 04:7bee */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x7bef;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7bef:
    /* CALL $3b51 */
    /* 04:7bef */     gb_push16(ctx, 0x7bf2);
    ctx->pc = 0x3b51;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7bf2:
    /* JR NC,29 */
    /* 04:7bf2 */     if (!ctx->f_c) {
        ctx->pc = 0x7c11;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7bf4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7bf4:
    /* CALL $0cba */
    /* 04:7bf4 */     gb_push16(ctx, 0x7bf7);
    ctx->pc = 0xcba;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7bf7:
    /* CALL $0cb2 */
    /* 04:7bf7 */     gb_push16(ctx, 0x7bfa);
    ctx->pc = 0xcb2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7bfa:
    /* LD A,($c1a6) */
    /* 04:7bfa */     ctx->a = gb_read8(ctx, 0xc1a6);
    /* AND A */
    /* 04:7bfd */     gb_and8(ctx, ctx->a);
    /* JR Z,17 */
    /* 04:7bfe */     if (ctx->f_z) {
        ctx->pc = 0x7c11;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7c00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7c00:
    /* LD E,A */
    /* 04:7c00 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:7c01 */     ctx->d = ctx->b;
    /* LD HL,$c39f */
    /* 04:7c02 */     ctx->hl = 0xc39f;
    /* ADD HL,DE */
    /* 04:7c05 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:7c06 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $03 */
    /* 04:7c07 */     gb_cp8(ctx, 0x03);
    /* JR NZ,6 */
    /* 04:7c09 */     if (!ctx->f_z) {
        ctx->pc = 0x7c11;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7c0b;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7c0b:
    /* LD HL,$c28f */
    /* 04:7c0b */     ctx->hl = 0xc28f;
    /* ADD HL,DE */
    /* 04:7c0e */     gb_add16(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 04:7c0f */     gb_write8(ctx, ctx->hl, 0x00);
    ctx->pc = 0x7c11;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7c11:
    /* RET */
    /* 04:7c11 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 04:7c12 */
void func_04_7c12(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7c12: goto loc_7c12;
        case 0x7c1e: goto loc_7c1e;
        case 0x7c2a: goto loc_7c2a;
        case 0x7c2d: goto loc_7c2d;
        case 0x7c34: goto loc_7c34;
        case 0x7c46: goto loc_7c46;
        case 0x7c4d: goto loc_7c4d;
        case 0x7c53: goto loc_7c53;
        case 0x7c55: goto loc_7c55;
        default: break;
    }

loc_7c12:
    /* LDH A,($FF00+$98) */
    /* 04:7c12 */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$ffee */
    /* 04:7c14 */     ctx->hl = 0xffee;
    /* SUB (HL) */
    /* 04:7c17 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$20 */
    /* 04:7c18 */     gb_add8(ctx, 0x20);
    /* CP $30 */
    /* 04:7c1a */     gb_cp8(ctx, 0x30);
    /* JR NC,55 */
    /* 04:7c1c */     if (!ctx->f_c) {
        ctx->pc = 0x7c55;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7c1e;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7c1e:
    /* LDH A,($FF00+$99) */
    /* 04:7c1e */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$ffef */
    /* 04:7c20 */     ctx->hl = 0xffef;
    /* SUB (HL) */
    /* 04:7c23 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$10 */
    /* 04:7c24 */     gb_add8(ctx, 0x10);
    /* CP $20 */
    /* 04:7c26 */     gb_cp8(ctx, 0x20);
    /* JR NC,43 */
    /* 04:7c28 */     if (!ctx->f_c) {
        ctx->pc = 0x7c55;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7c2a;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7c2a:
    /* CALL $6e55 */
    /* 04:7c2a */     gb_push16(ctx, 0x7c2d);
    ctx->pc = 0x6e55;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c2d:
    /* LDH A,($FF00+$9e) */
    /* 04:7c2d */     ctx->a = gb_read8(ctx, 0xff9e);
    /* XOR $01 */
    /* 04:7c2f */     gb_xor8(ctx, 0x01);
    /* CP E */
    /* 04:7c31 */     gb_cp8(ctx, ctx->e);
    /* JR NZ,33 */
    /* 04:7c32 */     if (!ctx->f_z) {
        ctx->pc = 0x7c55;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7c34;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7c34:
    /* LD HL,$c1ad */
    /* 04:7c34 */     ctx->hl = 0xc1ad;
    /* LD (HL),$01 */
    /* 04:7c37 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD A,($c19f) */
    /* 04:7c39 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* LD HL,$c14f */
    /* 04:7c3c */     ctx->hl = 0xc14f;
    /* OR (HL) */
    /* 04:7c3f */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c134 */
    /* 04:7c40 */     ctx->hl = 0xc134;
    /* OR (HL) */
    /* 04:7c43 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,15 */
    /* 04:7c44 */     if (!ctx->f_z) {
        ctx->pc = 0x7c55;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7c46;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_7c46:
    /* LD A,($db9a) */
    /* 04:7c46 */     ctx->a = gb_read8(ctx, 0xdb9a);
    /* CP $80 */
    /* 04:7c49 */     gb_cp8(ctx, 0x80);
    /* JR NZ,8 */
    /* 04:7c4b */     if (!ctx->f_z) {
        ctx->pc = 0x7c55;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7c4d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7c4d:
    /* LDH A,($FF00+$cc) */
    /* 04:7c4d */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $10 */
    /* 04:7c4f */     gb_and8(ctx, 0x10);
    /* JR Z,2 */
    /* 04:7c51 */     if (ctx->f_z) {
        ctx->pc = 0x7c55;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7c53;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7c53:
    /* SCF */
    /* 04:7c53 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* RET */
    /* 04:7c54 */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
loc_7c55:
    /* AND A */
    /* 04:7c55 */     gb_and8(ctx, ctx->a);
    /* RET */
    /* 04:7c56 */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
}

/* Function at 04:7c57 */
void func_04_7c57(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7c57: goto loc_7c57;
        case 0x7c68: goto loc_7c68;
        case 0x7c6f: goto loc_7c6f;
        case 0x7c7b: goto loc_7c7b;
        case 0x7c87: goto loc_7c87;
        case 0x7c8a: goto loc_7c8a;
        case 0x7c91: goto loc_7c91;
        case 0x7c9c: goto loc_7c9c;
        case 0x7c9e: goto loc_7c9e;
        default: break;
    }

loc_7c57:
    /* LD A,($c19f) */
    /* 04:7c57 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* LD HL,$c14f */
    /* 04:7c5a */     ctx->hl = 0xc14f;
    /* OR (HL) */
    /* 04:7c5d */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c146 */
    /* 04:7c5e */     ctx->hl = 0xc146;
    /* OR (HL) */
    /* 04:7c61 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c134 */
    /* 04:7c62 */     ctx->hl = 0xc134;
    /* OR (HL) */
    /* 04:7c65 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,54 */
    /* 04:7c66 */     if (!ctx->f_z) {
        ctx->pc = 0x7c9e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7c68;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_7c68:
    /* LD A,($db9a) */
    /* 04:7c68 */     ctx->a = gb_read8(ctx, 0xdb9a);
    /* CP $80 */
    /* 04:7c6b */     gb_cp8(ctx, 0x80);
    /* JR NZ,47 */
    /* 04:7c6d */     if (!ctx->f_z) {
        ctx->pc = 0x7c9e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7c6f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7c6f:
    /* LDH A,($FF00+$98) */
    /* 04:7c6f */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$ffee */
    /* 04:7c71 */     ctx->hl = 0xffee;
    /* SUB (HL) */
    /* 04:7c74 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$10 */
    /* 04:7c75 */     gb_add8(ctx, 0x10);
    /* CP $20 */
    /* 04:7c77 */     gb_cp8(ctx, 0x20);
    /* JR NC,35 */
    /* 04:7c79 */     if (!ctx->f_c) {
        ctx->pc = 0x7c9e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7c7b;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7c7b:
    /* LDH A,($FF00+$99) */
    /* 04:7c7b */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$ffef */
    /* 04:7c7d */     ctx->hl = 0xffef;
    /* SUB (HL) */
    /* 04:7c80 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$14 */
    /* 04:7c81 */     gb_add8(ctx, 0x14);
    /* CP $28 */
    /* 04:7c83 */     gb_cp8(ctx, 0x28);
    /* JR NC,23 */
    /* 04:7c85 */     if (!ctx->f_c) {
        ctx->pc = 0x7c9e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7c87;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7c87:
    /* CALL $6e55 */
    /* 04:7c87 */     gb_push16(ctx, 0x7c8a);
    ctx->pc = 0x6e55;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c8a:
    /* LDH A,($FF00+$9e) */
    /* 04:7c8a */     ctx->a = gb_read8(ctx, 0xff9e);
    /* XOR $01 */
    /* 04:7c8c */     gb_xor8(ctx, 0x01);
    /* CP E */
    /* 04:7c8e */     gb_cp8(ctx, ctx->e);
    /* JR NZ,13 */
    /* 04:7c8f */     if (!ctx->f_z) {
        ctx->pc = 0x7c9e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7c91;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7c91:
    /* LD HL,$c1ad */
    /* 04:7c91 */     ctx->hl = 0xc1ad;
    /* LD (HL),$01 */
    /* 04:7c94 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LDH A,($FF00+$cc) */
    /* 04:7c96 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $10 */
    /* 04:7c98 */     gb_and8(ctx, 0x10);
    /* JR Z,2 */
    /* 04:7c9a */     if (ctx->f_z) {
        ctx->pc = 0x7c9e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7c9c;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7c9c:
    /* SCF */
    /* 04:7c9c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* RET */
    /* 04:7c9d */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
loc_7c9e:
    /* AND A */
    /* 04:7c9e */     gb_and8(ctx, ctx->a);
    /* RET */
    /* 04:7c9f */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
}

/* Function at 04:7ca0 */
void func_04_7ca0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7ca0: goto loc_7ca0;
        case 0x7ca4: goto loc_7ca4;
        default: break;
    }

loc_7ca0:
    /* LD B,$04 */
    /* 04:7ca0 */     ctx->b = 0x04;
    /* LD (BC),A */
    /* 04:7ca2 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 04:7ca3 */     /* NOP */
    ctx->pc = 0x7ca4;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7ca4:
    /* LD HL,$c380 */
    /* 04:7ca4 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 04:7ca7 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 04:7ca8 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 04:7ca9 */     ctx->d = ctx->b;
    /* LD HL,$7ca0 */
    /* 04:7caa */     ctx->hl = 0x7ca0;
    /* ADD HL,DE */
    /* 04:7cad */     gb_add16(ctx, ctx->de);
    /* PUSH HL */
    /* 04:7cae */     gb_push16(ctx, ctx->hl);
    /* LD HL,$c3d0 */
    /* 04:7caf */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 04:7cb2 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 04:7cb3 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 04:7cb4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RRA */
    /* 04:7cb5 */     gb_rra(ctx);
    /* RRA */
    /* 04:7cb6 */     gb_rra(ctx);
    /* RRA */
    /* 04:7cb7 */     gb_rra(ctx);
    /* POP HL */
    /* 04:7cb8 */     ctx->hl = gb_pop16(ctx);
    /* AND $01 */
    /* 04:7cb9 */     gb_and8(ctx, 0x01);
    /* OR (HL) */
    /* 04:7cbb */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JP $3b03 */
    /* 04:7cbc */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 04:7cbf */
void func_04_7cbf(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7cbf: goto loc_7cbf;
        case 0x7cd2: goto loc_7cd2;
        case 0x7ce7: goto loc_7ce7;
        default: break;
    }

loc_7cbf:
    /* LD HL,$c240 */
    /* 04:7cbf */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 04:7cc2 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:7cc3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 04:7cc4 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD (HL),$01 */
    /* 04:7cc5 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c250 */
    /* 04:7cc7 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 04:7cca */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:7ccb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 04:7ccc */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD (HL),$01 */
    /* 04:7ccd */     gb_write8(ctx, ctx->hl, 0x01);
    /* CALL $3b1a */
    /* 04:7ccf */     gb_push16(ctx, 0x7cd2);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
    return;
loc_7cd2:
    /* LD HL,$c2a0 */
    /* 04:7cd2 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 04:7cd5 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:7cd6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 04:7cd7 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD HL,$c240 */
    /* 04:7cd8 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 04:7cdb */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$ff */
    /* 04:7cdc */     gb_write8(ctx, ctx->hl, 0xff);
    /* LD HL,$c250 */
    /* 04:7cde */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 04:7ce1 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$ff */
    /* 04:7ce2 */     gb_write8(ctx, ctx->hl, 0xff);
    /* CALL $3b1a */
    /* 04:7ce4 */     gb_push16(ctx, 0x7ce7);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
    return;
loc_7ce7:
    /* LD HL,$c2a0 */
    /* 04:7ce7 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 04:7cea */     gb_add16(ctx, ctx->bc);
    /* POP AF */
    /* 04:7ceb */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* OR (HL) */
    /* 04:7cec */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 04:7ced */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP AF */
    /* 04:7cee */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD HL,$c250 */
    /* 04:7cef */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 04:7cf2 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 04:7cf3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP AF */
    /* 04:7cf4 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD HL,$c240 */
    /* 04:7cf5 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 04:7cf8 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 04:7cf9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 04:7cfa */     gb_ret(ctx);
    gb_tick(ctx, 144);
    return;
}

/* Function at 04:7d32 */
void func_04_7d32(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7d32: goto loc_7d32;
        case 0x7d34: goto loc_7d34;
        case 0x7d37: goto loc_7d37;
        case 0x7d3a: goto loc_7d3a;
        case 0x7d44: goto loc_7d44;
        case 0x7d47: goto loc_7d47;
        case 0x7d50: goto loc_7d50;
        case 0x7d55: goto loc_7d55;
        case 0x7d58: goto loc_7d58;
        case 0x7d5b: goto loc_7d5b;
        case 0x7d5d: goto loc_7d5d;
        case 0x7d60: goto loc_7d60;
        case 0x7d63: goto loc_7d63;
        case 0x7d66: goto loc_7d66;
        case 0x7d69: goto loc_7d69;
        case 0x7d78: goto loc_7d78;
        case 0x7d7b: goto loc_7d7b;
        case 0x7d7d: goto loc_7d7d;
        case 0x7d80: goto loc_7d80;
        case 0x7d9d: goto loc_7d9d;
        default: break;
    }

loc_7d32:
    /* JR NZ,3 */
    /* 04:7d32 */     if (!ctx->f_z) {
        ctx->pc = 0x7d37;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7d34;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7d34:
    /* LD DE,$7d13 */
    /* 04:7d34 */     ctx->de = 0x7d13;
    ctx->pc = 0x7d37;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7d37:
    /* CALL $0bfc */
    /* 04:7d37 */     gb_push16(ctx, 0x7d3a);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7d3a:
    /* RLA */
    /* 04:7d3a */     gb_rla(ctx);
    /* RLA */
    /* 04:7d3b */     gb_rla(ctx);
    /* RLA */
    /* 04:7d3c */     gb_rla(ctx);
    /* AND $10 */
    /* 04:7d3d */     gb_and8(ctx, 0x10);
    /* LDH ($FF00+$ed),A */
    /* 04:7d3f */     gb_write8(ctx, 0xffed, ctx->a);
    /* CALL $3bb7 */
    /* 04:7d41 */     gb_push16(ctx, 0x7d44);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7d44:
    /* CALL $7faf */
    /* 04:7d44 */     gb_push16(ctx, 0x7d47);
    ctx->pc = 0x7faf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7d47:
    /* LD HL,$c410 */
    /* 04:7d47 */     ctx->hl = 0xc410;
    /* ADD HL,BC */
    /* 04:7d4a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:7d4b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $08 */
    /* 04:7d4c */     gb_cp8(ctx, 0x08);
    /* JR NZ,13 */
    /* 04:7d4e */     if (!ctx->f_z) {
        ctx->pc = 0x7d5d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7d50;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7d50:
    /* LDH A,($FF00+$f0) */
    /* 04:7d50 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* AND A */
    /* 04:7d52 */     gb_and8(ctx, ctx->a);
    /* JR NZ,8 */
    /* 04:7d53 */     if (!ctx->f_z) {
        ctx->pc = 0x7d5d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7d55;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7d55:
    /* CALL $3b09 */
    /* 04:7d55 */     gb_push16(ctx, 0x7d58);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7d58:
    /* CALL $0bf7 */
    /* 04:7d58 */     gb_push16(ctx, 0x7d5b);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7d5b:
    /* LD (HL),$6f */
    /* 04:7d5b */     gb_write8(ctx, ctx->hl, 0x6f);
    ctx->pc = 0x7d5d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7d5d:
    /* CALL $6d80 */
    /* 04:7d5d */     gb_push16(ctx, 0x7d60);
    ctx->pc = 0x6d80;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7d60:
    /* CALL $6dca */
    /* 04:7d60 */     gb_push16(ctx, 0x7d63);
    ctx->pc = 0x6dca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7d63:
    /* CALL $3b1a */
    /* 04:7d63 */     gb_push16(ctx, 0x7d66);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7d66:
    /* LDH A,($FF00+$f0) */
    /* 04:7d66 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 04:7d68 */     gb_push16(ctx, 0x7d69);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d69:
    /* LD (HL),L */
    /* 04:7d69 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* LD A,L */
    /* 04:7d6a */     ctx->a = ctx->l;
    /* XOR A */
    /* 04:7d6b */     gb_xor8(ctx, ctx->a);
    /* LD A,L */
    /* 04:7d6c */     ctx->a = ctx->l;
    /* LD ($00f8),SP */
    /* 04:7d6d */     gb_write16(ctx, 0x00f8, ctx->sp);
    /* NOP */
    /* 04:7d70 */     /* NOP */
    /* NOP */
    /* 04:7d71 */     /* NOP */
    /* NOP */
    /* 04:7d72 */     /* NOP */
    /* LD HL,SP+0 */
    /* 04:7d73 */     gb_ld_hl_sp_n(ctx, 0);
    /* CALL $3b30 */
    /* 04:7d75 */     gb_push16(ctx, 0x7d78);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    return;
loc_7d78:
    /* CALL $0c01 */
    /* 04:7d78 */     gb_push16(ctx, 0x7d7b);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7d7b:
    /* JR NZ,32 */
    /* 04:7d7b */     if (!ctx->f_z) {
        ctx->pc = 0x7d9d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7d7d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7d7d:
    /* CALL $2804 */
    /* 04:7d7d */     gb_push16(ctx, 0x7d80);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7d80:
    /* AND $1f */
    /* 04:7d80 */     gb_and8(ctx, 0x1f);
    /* ADD A,$30 */
    /* 04:7d82 */     gb_add8(ctx, 0x30);
    /* LD (HL),A */
    /* 04:7d84 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* AND $03 */
    /* 04:7d85 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 04:7d87 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:7d88 */     ctx->d = ctx->b;
    /* LD HL,$7d6d */
    /* 04:7d89 */     ctx->hl = 0x7d6d;
    /* ADD HL,DE */
    /* 04:7d8c */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:7d8d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 04:7d8e */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 04:7d91 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 04:7d92 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$7d71 */
    /* 04:7d93 */     ctx->hl = 0x7d71;
    /* ADD HL,DE */
    /* 04:7d96 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:7d97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 04:7d98 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 04:7d9b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 04:7d9c */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x7d9d;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
loc_7d9d:
    /* LDH A,($FF00+$e7) */
    /* 04:7d9d */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 04:7d9f */     gb_rra(ctx);
    /* RRA */
    /* 04:7da0 */     gb_rra(ctx);
    /* RRA */
    /* 04:7da1 */     gb_rra(ctx);
    /* RRA */
    /* 04:7da2 */     gb_rra(ctx);
    /* AND $01 */
    /* 04:7da3 */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 04:7da5 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 04:7da8 */
void func_04_7da8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6d7a: goto loc_6d7a;
        case 0x7da8: goto loc_7da8;
        case 0x7db5: goto loc_7db5;
        case 0x7db8: goto loc_7db8;
        case 0x7dba: goto loc_7dba;
        case 0x7dbd: goto loc_7dbd;
        case 0x7dc0: goto loc_7dc0;
        case 0x7dc6: goto loc_7dc6;
        case 0x7dc9: goto loc_7dc9;
        case 0x7dcf: goto loc_7dcf;
        case 0x7dd6: goto loc_7dd6;
        case 0x7ddb: goto loc_7ddb;
        case 0x7ddd: goto loc_7ddd;
        case 0x7de0: goto loc_7de0;
        case 0x7de3: goto loc_7de3;
        case 0x7de6: goto loc_7de6;
        case 0x7dea: goto loc_7dea;
        case 0x7def: goto loc_7def;
        case 0x7df1: goto loc_7df1;
        case 0x7ec6: goto loc_7ec6;
        case 0x7ec9: goto loc_7ec9;
        default: break;
    }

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
loc_7da8:
    /* DEC B */
    /* 04:7da8 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 04:7da9 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC B */
    /* 04:7daa */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 04:7dab */     ctx->bc++;
    /* LD (BC),A */
    /* 04:7dac */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 04:7dad */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 04:7dae */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,($c14a) */
    /* 04:7daf */     ctx->a = gb_read8(ctx, 0xc14a);
    /* AND A */
    /* 04:7db2 */     gb_and8(ctx, ctx->a);
    /* JR Z,5 */
    /* 04:7db3 */     if (ctx->f_z) {
        ctx->pc = 0x7dba;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7db5;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_7db5:
    /* CALL $3b09 */
    /* 04:7db5 */     gb_push16(ctx, 0x7db8);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7db8:
    /* LD (HL),B */
    /* 04:7db8 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 04:7db9 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_7dba:
    /* CALL $3b67 */
    /* 04:7dba */     gb_push16(ctx, 0x7dbd);
    ctx->pc = 0x3b67;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7dbd:
    /* CALL $6e35 */
    /* 04:7dbd */     gb_push16(ctx, 0x7dc0);
    ctx->pc = 0x6e35;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7dc0:
    /* ADD A,$12 */
    /* 04:7dc0 */     gb_add8(ctx, 0x12);
    /* CP $24 */
    /* 04:7dc2 */     gb_cp8(ctx, 0x24);
    /* JR NC,9 */
    /* 04:7dc4 */     if (!ctx->f_c) {
        ctx->pc = 0x7dcf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7dc6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7dc6:
    /* CALL $6e45 */
    /* 04:7dc6 */     gb_push16(ctx, 0x7dc9);
    ctx->pc = 0x6e45;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7dc9:
    /* ADD A,$12 */
    /* 04:7dc9 */     gb_add8(ctx, 0x12);
    /* CP $24 */
    /* 04:7dcb */     gb_cp8(ctx, 0x24);
    /* JR C,14 */
    /* 04:7dcd */     if (ctx->f_c) {
        ctx->pc = 0x7ddd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7dcf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7dcf:
    /* LDH A,($FF00+$e7) */
    /* 04:7dcf */     ctx->a = gb_read8(ctx, 0xffe7);
    /* XOR C */
    /* 04:7dd1 */     gb_xor8(ctx, ctx->c);
    /* AND $03 */
    /* 04:7dd2 */     gb_and8(ctx, 0x03);
    /* JR NZ,5 */
    /* 04:7dd4 */     if (!ctx->f_z) {
        ctx->pc = 0x7ddb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7dd6;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7dd6:
    /* LD A,$0e */
    /* 04:7dd6 */     ctx->a = 0x0e;
    /* CALL $3ba1 */
    /* 04:7dd8 */     gb_push16(ctx, 0x7ddb);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7ddb:
    /* JR 3 */
    /* 04:7ddb */     gb_tick(ctx, 12);
    ctx->pc = 0x7de0; return;
loc_7ddd:
    /* CALL $3d76 */
    /* 04:7ddd */     gb_push16(ctx, 0x7de0);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7de0:
    /* CALL $0bf7 */
    /* 04:7de0 */     gb_push16(ctx, 0x7de3);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7de3:
    /* JP Z,$7ec6 */
    /* 04:7de3 */     if (ctx->f_z) {
        ctx->pc = 0x7ec6;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7de6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7de6:
    /* CP $18 */
    /* 04:7de6 */     gb_cp8(ctx, 0x18);
    /* JR NZ,7 */
    /* 04:7de8 */     if (!ctx->f_z) {
        ctx->pc = 0x7df1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7dea;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7dea:
    /* LD (HL),$0a */
    /* 04:7dea */     gb_write8(ctx, ctx->hl, 0x0a);
    /* CALL $0bfc */
    /* 04:7dec */     gb_push16(ctx, 0x7def);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7def:
    /* LD (HL),$30 */
    /* 04:7def */     gb_write8(ctx, ctx->hl, 0x30);
    ctx->pc = 0x7df1;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7df1:
    /* RRA */
    /* 04:7df1 */     gb_rra(ctx);
    /* RRA */
    /* 04:7df2 */     gb_rra(ctx);
    /* RRA */
    /* 04:7df3 */     gb_rra(ctx);
    /* RRA */
    /* 04:7df4 */     gb_rra(ctx);
    /* AND $07 */
    /* 04:7df5 */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 04:7df7 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:7df8 */     ctx->d = ctx->b;
    /* LD HL,$7da8 */
    /* 04:7df9 */     ctx->hl = 0x7da8;
    /* ADD HL,DE */
    /* 04:7dfc */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:7dfd */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JP $3b03 */
    /* 04:7dfe */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_7ec6:
    /* CALL $7ecc */
    /* 04:7ec6 */     gb_push16(ctx, 0x7ec9);
    ctx->pc = 0x7ecc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7ec9:
    /* JP $6d7a */
    /* 04:7ec9 */     gb_tick(ctx, 16);
    ctx->pc = 0x6d7a; return;
}

/* Function at 04:7e01 */
void func_04_7e01(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7e01: goto loc_7e01;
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

loc_7e01:
    /* LD A,D */
    /* 04:7e01 */     ctx->a = ctx->d;
    /* LD (HL+),A */
    /* 04:7e02 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:7e02 */     ctx->hl++;
    /* LD A,B */
    /* 04:7e03 */     ctx->a = ctx->b;
    /* LD (HL+),A */
    /* 04:7e04 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:7e04 */     ctx->hl++;
    /* LD A,B */
    /* 04:7e05 */     ctx->a = ctx->b;
    /* LD (BC),A */
    /* 04:7e06 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,D */
    /* 04:7e07 */     ctx->a = ctx->d;
    /* LD (BC),A */
    /* 04:7e08 */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x7e09;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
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

/* Function at 04:7e58 */
void func_04_7e58(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7e58: goto loc_7e58;
        case 0x7e5b: goto loc_7e5b;
        case 0x7e5f: goto loc_7e5f;
        case 0x7e62: goto loc_7e62;
        case 0x7e66: goto loc_7e66;
        case 0x7e69: goto loc_7e69;
        case 0x7e82: goto loc_7e82;
        case 0x7e85: goto loc_7e85;
        case 0x7e8d: goto loc_7e8d;
        default: break;
    }

loc_7e58:
    /* CALL $2804 */
    /* 04:7e58 */     gb_push16(ctx, 0x7e5b);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e5b:
    /* AND $03 */
    /* 04:7e5b */     gb_and8(ctx, 0x03);
    /* JR Z,7 */
    /* 04:7e5d */     if (ctx->f_z) {
        ctx->pc = 0x7e66;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e5f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7e5f:
    /* CALL $2804 */
    /* 04:7e5f */     gb_push16(ctx, 0x7e62);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e62:
    /* AND $03 */
    /* 04:7e62 */     gb_and8(ctx, 0x03);
    /* JR 3 */
    /* 04:7e64 */     gb_tick(ctx, 12);
    ctx->pc = 0x7e69; return;
loc_7e66:
    /* CALL $6e55 */
    /* 04:7e66 */     gb_push16(ctx, 0x7e69);
    ctx->pc = 0x6e55;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e69:
    /* LD E,A */
    /* 04:7e69 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:7e6a */     ctx->d = ctx->b;
    /* LD HL,$7e11 */
    /* 04:7e6b */     ctx->hl = 0x7e11;
    /* ADD HL,DE */
    /* 04:7e6e */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:7e6f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 04:7e70 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 04:7e73 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 04:7e74 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$7e15 */
    /* 04:7e75 */     ctx->hl = 0x7e15;
    /* ADD HL,DE */
    /* 04:7e78 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:7e79 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 04:7e7a */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 04:7e7d */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 04:7e7e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $0c01 */
    /* 04:7e7f */     gb_push16(ctx, 0x7e82);
    ctx->pc = 0xc01;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
    return;
loc_7e82:
    /* CALL $2804 */
    /* 04:7e82 */     gb_push16(ctx, 0x7e85);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e85:
    /* AND $0f */
    /* 04:7e85 */     gb_and8(ctx, 0x0f);
    /* ADD A,$20 */
    /* 04:7e87 */     gb_add8(ctx, 0x20);
    /* LD (HL),A */
    /* 04:7e89 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3b09 */
    /* 04:7e8a */     gb_push16(ctx, 0x7e8d);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_7e8d:
    /* LD (HL),B */
    /* 04:7e8d */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 04:7e8e */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
}

/* Function at 04:7e8f */
void func_04_7e8f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6d7a: goto loc_6d7a;
        case 0x7e8f: goto loc_7e8f;
        case 0x7e92: goto loc_7e92;
        case 0x7e95: goto loc_7e95;
        case 0x7e97: goto loc_7e97;
        case 0x7ea0: goto loc_7ea0;
        case 0x7ea5: goto loc_7ea5;
        case 0x7ea7: goto loc_7ea7;
        case 0x7eb1: goto loc_7eb1;
        case 0x7eb7: goto loc_7eb7;
        case 0x7eb9: goto loc_7eb9;
        case 0x7ebd: goto loc_7ebd;
        case 0x7ec6: goto loc_7ec6;
        case 0x7ec9: goto loc_7ec9;
        default: break;
    }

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
loc_7e8f:
    /* CALL $3b72 */
    /* 04:7e8f */     gb_push16(ctx, 0x7e92);
    ctx->pc = 0x3b72;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e92:
    /* CALL $0c01 */
    /* 04:7e92 */     gb_push16(ctx, 0x7e95);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e95:
    /* JR Z,47 */
    /* 04:7e95 */     if (ctx->f_z) {
        ctx->pc = 0x7ec6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e97;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7e97:
    /* LD HL,$c2a0 */
    /* 04:7e97 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 04:7e9a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:7e9b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $03 */
    /* 04:7e9c */     gb_and8(ctx, 0x03);
    /* JR NZ,7 */
    /* 04:7e9e */     if (!ctx->f_z) {
        ctx->pc = 0x7ea7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7ea0;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7ea0:
    /* LD A,(HL) */
    /* 04:7ea0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $0c */
    /* 04:7ea1 */     gb_and8(ctx, 0x0c);
    /* JR NZ,12 */
    /* 04:7ea3 */     if (!ctx->f_z) {
        ctx->pc = 0x7eb1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7ea5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7ea5:
    /* JR 22 */
    /* 04:7ea5 */     gb_tick(ctx, 12);
    ctx->pc = 0x7ebd; return;
loc_7ea7:
    /* LD HL,$c240 */
    /* 04:7ea7 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 04:7eaa */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:7eab */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 04:7eac */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 04:7ead */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 04:7eae */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR 8 */
    /* 04:7eaf */     gb_tick(ctx, 12);
    ctx->pc = 0x7eb9; return;
loc_7eb1:
    /* LD HL,$c250 */
    /* 04:7eb1 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 04:7eb4 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:7eb5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 04:7eb6 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    ctx->pc = 0x7eb7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7eb7:
    /* INC A */
    /* 04:7eb7 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 04:7eb8 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x7eb9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7eb9:
    /* LD A,$09 */
    /* 04:7eb9 */     ctx->a = 0x09;
    /* LDH ($FF00+$f2),A */
    /* 04:7ebb */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x7ebd;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7ebd:
    /* LDH A,($FF00+$e7) */
    /* 04:7ebd */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 04:7ebf */     gb_rra(ctx);
    /* RRA */
    /* 04:7ec0 */     gb_rra(ctx);
    /* AND $01 */
    /* 04:7ec1 */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 04:7ec3 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_7ec6:
    /* CALL $7ecc */
    /* 04:7ec6 */     gb_push16(ctx, 0x7ec9);
    ctx->pc = 0x7ecc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7ec9:
    /* JP $6d7a */
    /* 04:7ec9 */     gb_tick(ctx, 16);
    ctx->pc = 0x6d7a; return;
}

/* Function at 04:7ec7 */
void func_04_7ec7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7ec7: goto loc_7ec7;
        case 0x7eca: goto loc_7eca;
        case 0x7ecc: goto loc_7ecc;
        case 0x7ed1: goto loc_7ed1;
        case 0x7ed3: goto loc_7ed3;
        case 0x7ed6: goto loc_7ed6;
        case 0x7ef0: goto loc_7ef0;
        default: break;
    }

loc_7ec7:
    /* CALL Z,$c37e */
    /* 04:7ec7 */     if (ctx->f_z) {
        gb_push16(ctx, 0x7eca);
        ctx->pc = 0xc37e;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7eca;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7eca:
    /* LD A,D */
    /* 04:7eca */     ctx->a = ctx->d;
    /* LD L,L */
    /* 04:7ecb */     ctx->l = ctx->l;
    ctx->pc = 0x7ecc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7ecc:
    /* LD A,$02 */
    /* 04:7ecc */     ctx->a = 0x02;
    /* CALL $3b7d */
    /* 04:7ece */     gb_push16(ctx, 0x7ed1);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7ed1:
    /* JR C,29 */
    /* 04:7ed1 */     if (ctx->f_c) {
        ctx->pc = 0x7ef0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7ed3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7ed3:
    /* CALL $0c47 */
    /* 04:7ed3 */     gb_push16(ctx, 0x7ed6);
    ctx->pc = 0xc47;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7ed6:
    /* LDH A,($FF00+$d7) */
    /* 04:7ed6 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c200 */
    /* 04:7ed8 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 04:7edb */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:7edc */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 04:7edd */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 04:7edf */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 04:7ee2 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 04:7ee3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2e0 */
    /* 04:7ee4 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 04:7ee7 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$17 */
    /* 04:7ee8 */     gb_write8(ctx, ctx->hl, 0x17);
    /* LD HL,$c440 */
    /* 04:7eea */     ctx->hl = 0xc440;
    /* ADD HL,DE */
    /* 04:7eed */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 04:7eee */     gb_write8(ctx, ctx->hl, 0x01);
    ctx->pc = 0x7ef0;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
loc_7ef0:
    /* RET */
    /* 04:7ef0 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 04:7ef1 */
void func_04_7ef1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7ef1: goto loc_7ef1;
        case 0x7f07: goto loc_7f07;
        case 0x7f0a: goto loc_7f0a;
        case 0x7f0d: goto loc_7f0d;
        case 0x7f10: goto loc_7f10;
        case 0x7f13: goto loc_7f13;
        case 0x7f18: goto loc_7f18;
        case 0x7f1a: goto loc_7f1a;
        case 0x7f25: goto loc_7f25;
        case 0x7f28: goto loc_7f28;
        case 0x7f29: goto loc_7f29;
        case 0x7f2e: goto loc_7f2e;
        case 0x7f46: goto loc_7f46;
        case 0x7f99: goto loc_7f99;
        default: break;
    }

loc_7ef1:
    /* LD D,(HL) */
    /* 04:7ef1 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD (BC),A */
    /* 04:7ef2 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD D,(HL) */
    /* 04:7ef3 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD (HL+),A */
    /* 04:7ef4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:7ef4 */     ctx->hl++;
    /* LD D,H */
    /* 04:7ef5 */     ctx->d = ctx->h;
    /* LD (BC),A */
    /* 04:7ef6 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD D,H */
    /* 04:7ef7 */     ctx->d = ctx->h;
    /* LD (HL+),A */
    /* 04:7ef8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:7ef8 */     ctx->hl++;
    /* LD D,D */
    /* 04:7ef9 */     ctx->d = ctx->d;
    /* LD (BC),A */
    /* 04:7efa */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD D,D */
    /* 04:7efb */     ctx->d = ctx->d;
    /* LD (HL+),A */
    /* 04:7efc */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:7efc */     ctx->hl++;
    /* LD D,B */
    /* 04:7efd */     ctx->d = ctx->b;
    /* LD (BC),A */
    /* 04:7efe */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD D,B */
    /* 04:7eff */     ctx->d = ctx->b;
    /* LD (HL+),A */
    /* 04:7f00 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 04:7f00 */     ctx->hl++;
    /* LD DE,$7ef1 */
    /* 04:7f01 */     ctx->de = 0x7ef1;
    /* CALL $3bb7 */
    /* 04:7f04 */     gb_push16(ctx, 0x7f07);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 140);
    if (ctx->stopped) return;
    return;
loc_7f07:
    /* CALL $7faf */
    /* 04:7f07 */     gb_push16(ctx, 0x7f0a);
    ctx->pc = 0x7faf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7f0a:
    /* CALL $6d80 */
    /* 04:7f0a */     gb_push16(ctx, 0x7f0d);
    ctx->pc = 0x6d80;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7f0d:
    /* CALL $6dca */
    /* 04:7f0d */     gb_push16(ctx, 0x7f10);
    ctx->pc = 0x6dca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7f10:
    /* CALL $3b1a */
    /* 04:7f10 */     gb_push16(ctx, 0x7f13);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7f13:
    /* LDH A,($FF00+$f0) */
    /* 04:7f13 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* AND $03 */
    /* 04:7f15 */     gb_and8(ctx, 0x03);
    /* RST $00 */
    /* 04:7f17 */     gb_push16(ctx, 0x7f18);
    ctx->pc = 0x00;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f18:
    /* JR NZ,127 */
    /* 04:7f18 */     if (!ctx->f_z) {
        ctx->pc = 0x7f99;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7f1a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7f1a:
    /* INC SP */
    /* 04:7f1a */     ctx->sp++;
    /* LD A,A */
    /* 04:7f1b */     ctx->a = ctx->a;
    /* LD D,L */
    /* 04:7f1c */     ctx->d = ctx->l;
    /* LD A,A */
    /* 04:7f1d */     ctx->a = ctx->a;
    /* ADD A,C */
    /* 04:7f1e */     gb_add8(ctx, ctx->c);
    /* LD A,A */
    /* 04:7f1f */     ctx->a = ctx->a;
    /* LD A,$ff */
    /* 04:7f20 */     ctx->a = 0xff;
    /* CALL $3b03 */
    /* 04:7f22 */     gb_push16(ctx, 0x7f25);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_7f25:
    /* CALL $0c01 */
    /* 04:7f25 */     gb_push16(ctx, 0x7f28);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7f28:
    /* RET NZ */
    /* 04:7f28 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7f29;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7f29:
    /* LD (HL),$1f */
    /* 04:7f29 */     gb_write8(ctx, ctx->hl, 0x1f);
    /* CALL $3b09 */
    /* 04:7f2b */     gb_push16(ctx, 0x7f2e);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7f2e:
    /* JP $3d76 */
    /* 04:7f2e */     gb_tick(ctx, 16);
    ctx->pc = 0x3d76; return;
loc_7f46:
    /* SRL r */
    /* 04:7f46 */     ctx->a = gb_srl(ctx, ctx->a);
    /* SRL r */
    /* 04:7f48 */     ctx->a = gb_srl(ctx, ctx->a);
    /* SRL r */
    /* 04:7f4a */     ctx->a = gb_srl(ctx, ctx->a);
    /* SRL r */
    /* 04:7f4c */     ctx->a = gb_srl(ctx, ctx->a);
    /* LD E,A */
    /* 04:7f4e */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:7f4f */     ctx->d = ctx->b;
    /* ADD HL,DE */
    /* 04:7f50 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:7f51 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JP $3b03 */
    /* 04:7f52 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_7f99:
    /* JP $7f46 */
    /* 04:7f99 */     gb_tick(ctx, 16);
    ctx->pc = 0x7f46; return;
}

/* Function at 04:7f31 */
void func_04_7f31(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7f31: goto loc_7f31;
        case 0x7f3b: goto loc_7f3b;
        default: break;
    }

loc_7f31:
    /* LD BC,$cd00 */
    /* 04:7f31 */     ctx->bc = 0xcd00;
    /* LD BC,$200c */
    /* 04:7f34 */     ctx->bc = 0x200c;
    /* DEC BC */
    /* 04:7f37 */     ctx->bc--;
    /* CALL $2804 */
    /* 04:7f38 */     gb_push16(ctx, 0x7f3b);
    ctx->pc = 0x2804;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7f3b:
    /* AND $3f */
    /* 04:7f3b */     gb_and8(ctx, 0x3f);
    /* ADD A,$70 */
    /* 04:7f3d */     gb_add8(ctx, 0x70);
    /* LD (HL),A */
    /* 04:7f3f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $3b09 */
    /* 04:7f40 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 04:7f43 */
void func_04_7f43(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7f43: goto loc_7f43;
        case 0x7f46: goto loc_7f46;
        default: break;
    }

loc_7f43:
    /* LD HL,$7f31 */
    /* 04:7f43 */     ctx->hl = 0x7f31;
    ctx->pc = 0x7f46;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7f46:
    /* SRL r */
    /* 04:7f46 */     ctx->a = gb_srl(ctx, ctx->a);
    /* SRL r */
    /* 04:7f48 */     ctx->a = gb_srl(ctx, ctx->a);
    /* SRL r */
    /* 04:7f4a */     ctx->a = gb_srl(ctx, ctx->a);
    /* SRL r */
    /* 04:7f4c */     ctx->a = gb_srl(ctx, ctx->a);
    /* LD E,A */
    /* 04:7f4e */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:7f4f */     ctx->d = ctx->b;
    /* ADD HL,DE */
    /* 04:7f50 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:7f51 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JP $3b03 */
    /* 04:7f52 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 04:7f55 */
void func_04_7f55(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7f55: goto loc_7f55;
        case 0x7f58: goto loc_7f58;
        case 0x7f5b: goto loc_7f5b;
        case 0x7f5d: goto loc_7f5d;
        case 0x7f62: goto loc_7f62;
        case 0x7f65: goto loc_7f65;
        case 0x7f6d: goto loc_7f6d;
        case 0x7f72: goto loc_7f72;
        case 0x7f7c: goto loc_7f7c;
        default: break;
    }

loc_7f55:
    /* CALL $3b30 */
    /* 04:7f55 */     gb_push16(ctx, 0x7f58);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7f58:
    /* CALL $0c01 */
    /* 04:7f58 */     gb_push16(ctx, 0x7f5b);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7f5b:
    /* JR NZ,8 */
    /* 04:7f5b */     if (!ctx->f_z) {
        ctx->pc = 0x7f65;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7f5d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7f5d:
    /* LD (HL),$1f */
    /* 04:7f5d */     gb_write8(ctx, ctx->hl, 0x1f);
    /* CALL $3b09 */
    /* 04:7f5f */     gb_push16(ctx, 0x7f62);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7f62:
    /* JP $3d76 */
    /* 04:7f62 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d76; return;
loc_7f65:
    /* LDH A,($FF00+$e7) */
    /* 04:7f65 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* XOR C */
    /* 04:7f67 */     gb_xor8(ctx, ctx->c);
    /* PUSH AF */
    /* 04:7f68 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* AND $0f */
    /* 04:7f69 */     gb_and8(ctx, 0x0f);
    /* JR NZ,5 */
    /* 04:7f6b */     if (!ctx->f_z) {
        ctx->pc = 0x7f72;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7f6d;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7f6d:
    /* LD A,$08 */
    /* 04:7f6d */     ctx->a = 0x08;
    /* CALL $3ba1 */
    /* 04:7f6f */     gb_push16(ctx, 0x7f72);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7f72:
    /* POP AF */
    /* 04:7f72 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* SRL r */
    /* 04:7f73 */     ctx->a = gb_srl(ctx, ctx->a);
    /* SRL r */
    /* 04:7f75 */     ctx->a = gb_srl(ctx, ctx->a);
    /* AND $01 */
    /* 04:7f77 */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 04:7f79 */     gb_push16(ctx, 0x7f7c);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_7f7c:
    /* INC (HL) */
    /* 04:7f7c */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 04:7f7d */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 04:7f7e */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 04:7f80 */
void func_04_7f80(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7f46: goto loc_7f46;
        case 0x7f80: goto loc_7f80;
        case 0x7f86: goto loc_7f86;
        case 0x7f89: goto loc_7f89;
        case 0x7f91: goto loc_7f91;
        case 0x7f96: goto loc_7f96;
        case 0x7f99: goto loc_7f99;
        default: break;
    }

loc_7f46:
    /* SRL r */
    /* 04:7f46 */     ctx->a = gb_srl(ctx, ctx->a);
    /* SRL r */
    /* 04:7f48 */     ctx->a = gb_srl(ctx, ctx->a);
    /* SRL r */
    /* 04:7f4a */     ctx->a = gb_srl(ctx, ctx->a);
    /* SRL r */
    /* 04:7f4c */     ctx->a = gb_srl(ctx, ctx->a);
    /* LD E,A */
    /* 04:7f4e */     ctx->e = ctx->a;
    /* LD D,B */
    /* 04:7f4f */     ctx->d = ctx->b;
    /* ADD HL,DE */
    /* 04:7f50 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 04:7f51 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JP $3b03 */
    /* 04:7f52 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_7f80:
    /* LD BC,$01cd */
    /* 04:7f80 */     ctx->bc = 0x01cd;
    /* INC C */
    /* 04:7f83 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* JR NZ,16 */
    /* 04:7f84 */     if (!ctx->f_z) {
        ctx->pc = 0x7f96;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7f86;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7f86:
    /* CALL $2804 */
    /* 04:7f86 */     gb_push16(ctx, 0x7f89);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7f89:
    /* AND $1f */
    /* 04:7f89 */     gb_and8(ctx, 0x1f);
    /* ADD A,$30 */
    /* 04:7f8b */     gb_add8(ctx, 0x30);
    /* LD (HL),A */
    /* 04:7f8d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3b09 */
    /* 04:7f8e */     gb_push16(ctx, 0x7f91);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_7f91:
    /* LD A,$08 */
    /* 04:7f91 */     ctx->a = 0x08;
    /* JP $3ba1 */
    /* 04:7f93 */     gb_tick(ctx, 16);
    ctx->pc = 0x3ba1; return;
loc_7f96:
    /* LD HL,$7f7f */
    /* 04:7f96 */     ctx->hl = 0x7f7f;
    ctx->pc = 0x7f99;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7f99:
    /* JP $7f46 */
    /* 04:7f99 */     gb_tick(ctx, 16);
    ctx->pc = 0x7f46; return;
}

/* Function at 04:7f9a */
void func_04_7f9a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7f9a: goto loc_7f9a;
        case 0x7f9c: goto loc_7f9c;
        case 0x7fa7: goto loc_7fa7;
        case 0x7fa9: goto loc_7fa9;
        default: break;
    }

loc_7f9a:
    /* LD B,(HL) */
    /* 04:7f9a */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD A,A */
    /* 04:7f9b */     ctx->a = ctx->a;
    ctx->pc = 0x7f9c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7f9c:
    /* LD HL,$c240 */
    /* 04:7f9c */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 04:7f9f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 04:7fa0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RL r */
    /* 04:7fa1 */     ctx->a = gb_rl(ctx, ctx->a);
    /* LD A,$00 */
    /* 04:7fa3 */     ctx->a = 0x00;
    /* JR C,2 */
    /* 04:7fa5 */     if (ctx->f_c) {
        ctx->pc = 0x7fa9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7fa7;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7fa7:
    /* LD A,$20 */
    /* 04:7fa7 */     ctx->a = 0x20;
    ctx->pc = 0x7fa9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7fa9:
    /* LD HL,$ffed */
    /* 04:7fa9 */     ctx->hl = 0xffed;
    /* XOR (HL) */
    /* 04:7fac */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 04:7fad */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 04:7fae */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 04:7faf */
void func_04_7faf(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7faf: goto loc_7faf;
        case 0x7fb5: goto loc_7fb5;
        case 0x7fbc: goto loc_7fbc;
        case 0x7fc0: goto loc_7fc0;
        case 0x7fc7: goto loc_7fc7;
        case 0x7fd4: goto loc_7fd4;
        case 0x7fda: goto loc_7fda;
        case 0x7fdb: goto loc_7fdb;
        default: break;
    }

loc_7faf:
    /* LDH A,($FF00+$ea) */
    /* 04:7faf */     ctx->a = gb_read8(ctx, 0xffea);
    /* CP $05 */
    /* 04:7fb1 */     gb_cp8(ctx, 0x05);
    /* JR NZ,37 */
    /* 04:7fb3 */     if (!ctx->f_z) {
        ctx->pc = 0x7fda;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7fb5;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7fb5:
    /* LD A,($db95) */
    /* 04:7fb5 */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $07 */
    /* 04:7fb8 */     gb_cp8(ctx, 0x07);
    /* JR Z,30 */
    /* 04:7fba */     if (ctx->f_z) {
        ctx->pc = 0x7fda;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7fbc;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7fbc:
    /* CP $0b */
    /* 04:7fbc */     gb_cp8(ctx, 0x0b);
    /* JR NZ,26 */
    /* 04:7fbe */     if (!ctx->f_z) {
        ctx->pc = 0x7fda;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7fc0;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7fc0:
    /* LD A,($c16b) */
    /* 04:7fc0 */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 04:7fc3 */     gb_cp8(ctx, 0x04);
    /* JR NZ,19 */
    /* 04:7fc5 */     if (!ctx->f_z) {
        ctx->pc = 0x7fda;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7fc7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7fc7:
    /* LD HL,$c1a8 */
    /* 04:7fc7 */     ctx->hl = 0xc1a8;
    /* LD A,($c19f) */
    /* 04:7fca */     ctx->a = gb_read8(ctx, 0xc19f);
    /* OR (HL) */
    /* 04:7fcd */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c14f */
    /* 04:7fce */     ctx->hl = 0xc14f;
    /* OR (HL) */
    /* 04:7fd1 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,6 */
    /* 04:7fd2 */     if (!ctx->f_z) {
        ctx->pc = 0x7fda;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7fd4;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_7fd4:
    /* LD A,($c124) */
    /* 04:7fd4 */     ctx->a = gb_read8(ctx, 0xc124);
    /* AND A */
    /* 04:7fd7 */     gb_and8(ctx, ctx->a);
    /* JR Z,1 */
    /* 04:7fd8 */     if (ctx->f_z) {
        ctx->pc = 0x7fdb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7fda;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7fda:
    /* POP AF */
    /* 04:7fda */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x7fdb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7fdb:
    /* RET */
    /* 04:7fdb */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 04aa */
void func_04aa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x04aa: goto loc_04aa;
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
        default: break;
    }

loc_04aa:
    /* LD A,(BC) */
    /* 04aa */     ctx->a = gb_read8(ctx, ctx->bc);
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
    /* warning: fallthrough to unanalyzed code at 0x574 in bank 0 */
    return;
}

/* Function at 04b4 */
void func_04b4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x04b4: goto loc_04b4;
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
        default: break;
    }

loc_04b4:
    /* DEC BC */
    /* 04b4 */     ctx->bc--;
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
    /* warning: fallthrough to unanalyzed code at 0x574 in bank 0 */
    return;
}

/* Function at 04c4 */
void func_04c4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x04c4: goto loc_04c4;
        case 0x04c6: goto loc_04c6;
        case 0x0566: goto loc_0566;
        default: break;
    }

loc_04c4:
    /* LD H,H */
    /* 04c4 */     ctx->h = ctx->h;
    /* DAA */
    /* 04c5 */     gb_daa(ctx);
    ctx->pc = 0x4c6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_04c6:
    /* JP $0566 */
    /* 04c6 */     gb_tick(ctx, 16);
    ctx->pc = 0x0566; return;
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
    /* warning: fallthrough to unanalyzed code at 0x574 in bank 0 */
    return;
}

/* Function at 04c7 */
void func_04c7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x04c7: goto loc_04c7;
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
        default: break;
    }

loc_04c7:
    /* LD H,(HL) */
    /* 04c7 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* DEC B */
    /* 04c8 */     ctx->b = gb_dec8(ctx, ctx->b);
    ctx->pc = 0x4c9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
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
    /* warning: fallthrough to unanalyzed code at 0x574 in bank 0 */
    return;
}

/* Function at 04d4 */
void func_04d4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x04d4: goto loc_04d4;
        case 0x04d6: goto loc_04d6;
        case 0x04d7: goto loc_04d7;
        case 0x04df: goto loc_04df;
        case 0x0528: goto loc_0528;
        case 0x052d: goto loc_052d;
        case 0x0535: goto loc_0535;
        case 0x0538: goto loc_0538;
        case 0x053b: goto loc_053b;
        case 0x054a: goto loc_054a;
        case 0x054d: goto loc_054d;
        default: break;
    }

loc_04d4:
    /* LD B,$38 */
    /* 04d4 */     ctx->b = 0x38;
    ctx->pc = 0x4d6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_04d6:
    /* LD D,C */
    /* 04d6 */     ctx->d = ctx->c;
    ctx->pc = 0x4d7;
    gb_tick(ctx, 4);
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
}

/* Function at 04e2 */
void func_04e2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x04e2: goto loc_04e2;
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
        default: break;
    }

loc_04e2:
    /* CP $d6 */
    /* 04e2 */     gb_cp8(ctx, 0xd6);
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
    gb_tick(ctx, 20);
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
    /* warning: fallthrough to unanalyzed code at 0x574 in bank 0 */
    return;
}

/* Function at 04e6 */
void func_04e6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x04e6: goto loc_04e6;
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
        default: break;
    }

loc_04e6:
    /* LD A,A */
    /* 04e6 */     ctx->a = ctx->a;
    ctx->pc = 0x4e7;
    gb_tick(ctx, 4);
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
    /* warning: fallthrough to unanalyzed code at 0x574 in bank 0 */
    return;
}

/* Function at 04ea */
void func_04ea(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x04ea: goto loc_04ea;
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
        default: break;
    }

loc_04ea:
    /* ADD SP,33 */
    /* 04ea */     gb_add_sp(ctx, 33);
    /* SUB C */
    /* 04ec */     gb_sub8(ctx, ctx->c);
    /* RST $38 */
    /* 04ed */     gb_push16(ctx, 0x4ee);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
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
    /* warning: fallthrough to unanalyzed code at 0x574 in bank 0 */
    return;
}

/* Function at 04f6 */
void func_04f6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x04f6: goto loc_04f6;
        case 0x04f8: goto loc_04f8;
        case 0x04fa: goto loc_04fa;
        case 0x04fc: goto loc_04fc;
        case 0x04fe: goto loc_04fe;
        case 0x0501: goto loc_0501;
        case 0x0504: goto loc_0504;
        case 0x0566: goto loc_0566;
        default: break;
    }

loc_04f6:
    /* CP C */
    /* 04f6 */     gb_cp8(ctx, ctx->c);
    /* DEC B */
    /* 04f7 */     ctx->b = gb_dec8(ctx, ctx->b);
    ctx->pc = 0x4f8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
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
    /* warning: fallthrough to unanalyzed code at 0x574 in bank 0 */
    return;
}

/* Function at 0507 */
void func_0507(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x04fe: goto loc_04fe;
        case 0x0501: goto loc_0501;
        case 0x0504: goto loc_0504;
        case 0x0507: goto loc_0507;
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
        default: break;
    }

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
loc_0507:
    /* CP E */
    /* 0507 */     gb_cp8(ctx, ctx->e);
    ctx->pc = 0x508;
    gb_tick(ctx, 4);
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
    /* warning: fallthrough to unanalyzed code at 0x574 in bank 0 */
    return;
}

/* Function at 050a */
void func_050a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x04fe: goto loc_04fe;
        case 0x0501: goto loc_0501;
        case 0x0504: goto loc_0504;
        case 0x050a: goto loc_050a;
        case 0x050b: goto loc_050b;
        case 0x050e: goto loc_050e;
        case 0x051c: goto loc_051c;
        case 0x0566: goto loc_0566;
        default: break;
    }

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
loc_050a:
    /* INC DE */
    /* 050a */     ctx->de++;
    ctx->pc = 0x50b;
    gb_tick(ctx, 8);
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
    /* warning: fallthrough to unanalyzed code at 0x574 in bank 0 */
    return;
}

/* Function at 0513 */
void func_0513(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x04fe: goto loc_04fe;
        case 0x0501: goto loc_0501;
        case 0x0504: goto loc_0504;
        case 0x0513: goto loc_0513;
        case 0x051c: goto loc_051c;
        case 0x0566: goto loc_0566;
        default: break;
    }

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
loc_0513:
    /* INC B */
    /* 0513 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* ADD HL,DE */
    /* 0514 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 0515 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($d6f8),A */
    /* 0516 */     gb_write8(ctx, 0xd6f8, ctx->a);
    /* CALL $1ed9 */
    /* 0519 */     gb_push16(ctx, 0x51c);
    ctx->pc = 0x1ed9;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_051c:
    /* JR -32 */
    /* 051c */     gb_tick(ctx, 12);
    ctx->pc = 0x04fe; return;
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
    /* warning: fallthrough to unanalyzed code at 0x574 in bank 0 */
    return;
}

/* Function at 0522 */
void func_0522(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0522: goto loc_0522;
        case 0x0525: goto loc_0525;
        case 0x0528: goto loc_0528;
        case 0x052d: goto loc_052d;
        case 0x0535: goto loc_0535;
        case 0x0538: goto loc_0538;
        case 0x053b: goto loc_053b;
        case 0x054a: goto loc_054a;
        case 0x054d: goto loc_054d;
        default: break;
    }

loc_0522:
    /* DEC C */
    /* 0522 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR Z,3 */
    /* 0523 */     if (ctx->f_z) {
        ctx->pc = 0x528;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x525;
    gb_tick(ctx, 12);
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
}

/* Function at 0530 */
void func_0530(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0530: goto loc_0530;
        case 0x0535: goto loc_0535;
        case 0x0538: goto loc_0538;
        case 0x053b: goto loc_053b;
        case 0x054a: goto loc_054a;
        case 0x054d: goto loc_054d;
        default: break;
    }

loc_0530:
    /* NOP */
    /* 0530 */     /* NOP */
    /* LD HL,$1acd */
    /* 0531 */     ctx->hl = 0x1acd;
    /* LD E,H */
    /* 0534 */     ctx->e = ctx->h;
    ctx->pc = 0x535;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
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
}

/* Function at 0536 */
void func_0536(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0536: goto loc_0536;
        case 0x053b: goto loc_053b;
        case 0x054a: goto loc_054a;
        case 0x054d: goto loc_054d;
        default: break;
    }

loc_0536:
    /* LD BC,$cdd6 */
    /* 0536 */     ctx->bc = 0xcdd6;
    /* LD E,$29 */
    /* 0539 */     ctx->e = 0x29;
    ctx->pc = 0x53b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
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
}

/* Function at 0547 */
void func_0547(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0547: goto loc_0547;
        case 0x054a: goto loc_054a;
        case 0x054d: goto loc_054d;
        default: break;
    }

loc_0547:
    /* CALL C,$363e */
    /* 0547 */     if (ctx->f_c) {
        gb_push16(ctx, 0x54a);
        ctx->pc = 0x363e;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x54a;
    gb_tick(ctx, 12);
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
}

/* Function at 056f */
void func_056f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x056f: goto loc_056f;
        default: break;
    }

loc_056f:
    /* LD BC,$d1e0 */
    /* 056f */     ctx->bc = 0xd1e0;
    /* POP AF */
    /* 0572 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RETI */
    /* 0573 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
    /* warning: fallthrough to unanalyzed code at 0x574 in bank 0 */
    return;
}

/* Function at 05:4019 */
void func_05_4019(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4019: goto loc_4019;
        case 0x4043: goto loc_4043;
        case 0x4054: goto loc_4054;
        case 0x405d: goto loc_405d;
        case 0x4060: goto loc_4060;
        case 0x4063: goto loc_4063;
        case 0x4069: goto loc_4069;
        case 0x4071: goto loc_4071;
        case 0x4079: goto loc_4079;
        case 0x407c: goto loc_407c;
        case 0x408a: goto loc_408a;
        case 0x4090: goto loc_4090;
        case 0x4093: goto loc_4093;
        case 0x4096: goto loc_4096;
        case 0x409c: goto loc_409c;
        case 0x409f: goto loc_409f;
        case 0x40a2: goto loc_40a2;
        case 0x4253: goto loc_4253;
        case 0x4256: goto loc_4256;
        case 0x4259: goto loc_4259;
        case 0x4268: goto loc_4268;
        case 0x426e: goto loc_426e;
        case 0x4286: goto loc_4286;
        case 0x4288: goto loc_4288;
        case 0x428e: goto loc_428e;
        case 0x4291: goto loc_4291;
        default: break;
    }

loc_4019:
    /* INC BC */
    /* 05:4019 */     ctx->bc++;
    /* LD A,H */
    /* 05:401a */     ctx->a = ctx->h;
    /* INC HL */
    /* 05:401b */     ctx->hl++;
    /* LD B,B */
    /* 05:401c */     ctx->b = ctx->b;
    /* INC BC */
    /* 05:401d */     ctx->bc++;
    /* LD B,B */
    /* 05:401e */     ctx->b = ctx->b;
    /* INC HL */
    /* 05:401f */     ctx->hl++;
    /* LD B,D */
    /* 05:4020 */     ctx->b = ctx->d;
    /* INC BC */
    /* 05:4021 */     ctx->bc++;
    /* LD B,D */
    /* 05:4022 */     ctx->b = ctx->d;
    /* INC HL */
    /* 05:4023 */     ctx->hl++;
    /* LD B,H */
    /* 05:4024 */     ctx->b = ctx->h;
    /* INC BC */
    /* 05:4025 */     ctx->bc++;
    /* LD B,(HL) */
    /* 05:4026 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* INC BC */
    /* 05:4027 */     ctx->bc++;
    /* LD C,B */
    /* 05:4028 */     ctx->c = ctx->b;
    /* INC BC */
    /* 05:4029 */     ctx->bc++;
    /* LD C,D */
    /* 05:402a */     ctx->c = ctx->d;
    /* INC BC */
    /* 05:402b */     ctx->bc++;
    /* LD B,(HL) */
    /* 05:402c */     ctx->b = gb_read8(ctx, ctx->hl);
    /* INC HL */
    /* 05:402d */     ctx->hl++;
    /* LD B,H */
    /* 05:402e */     ctx->b = ctx->h;
    /* INC HL */
    /* 05:402f */     ctx->hl++;
    /* LD C,D */
    /* 05:4030 */     ctx->c = ctx->d;
    /* INC HL */
    /* 05:4031 */     ctx->hl++;
    /* LD C,B */
    /* 05:4032 */     ctx->c = ctx->b;
    /* INC HL */
    /* 05:4033 */     ctx->hl++;
    /* LD C,H */
    /* 05:4034 */     ctx->c = ctx->h;
    /* INC BC */
    /* 05:4035 */     ctx->bc++;
    /* LD C,H */
    /* 05:4036 */     ctx->c = ctx->h;
    /* INC HL */
    /* 05:4037 */     ctx->hl++;
    /* LD A,C */
    /* 05:4038 */     ctx->a = ctx->c;
    /* LD ($d154),A */
    /* 05:4039 */     gb_write8(ctx, 0xd154, ctx->a);
    /* LD A,($db56) */
    /* 05:403c */     ctx->a = gb_read8(ctx, 0xdb56);
    /* CP $01 */
    /* 05:403f */     gb_cp8(ctx, 0x01);
    /* JR NZ,17 */
    /* 05:4041 */     if (!ctx->f_z) {
        ctx->pc = 0x4054;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4043;
    gb_tick(ctx, 248);
    if (ctx->stopped) return;
loc_4043:
    /* LDH A,($FF00+$f6) */
    /* 05:4043 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD HL,$c3e0 */
    /* 05:4045 */     ctx->hl = 0xc3e0;
    /* ADD HL,BC */
    /* 05:4048 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:4049 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c220 */
    /* 05:404a */     ctx->hl = 0xc220;
    /* ADD HL,BC */
    /* 05:404d */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 05:404e */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c230 */
    /* 05:404f */     ctx->hl = 0xc230;
    /* ADD HL,BC */
    /* 05:4052 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 05:4053 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x4054;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_4054:
    /* LD DE,$401c */
    /* 05:4054 */     ctx->de = 0x401c;
    /* LD A,($db56) */
    /* 05:4057 */     ctx->a = gb_read8(ctx, 0xdb56);
    /* AND A */
    /* 05:405a */     gb_and8(ctx, ctx->a);
    /* JR NZ,3 */
    /* 05:405b */     if (!ctx->f_z) {
        ctx->pc = 0x4060;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x405d;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_405d:
    /* LD DE,$4000 */
    /* 05:405d */     ctx->de = 0x4000;
    ctx->pc = 0x4060;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4060:
    /* CALL $3bb7 */
    /* 05:4060 */     gb_push16(ctx, 0x4063);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4063:
    /* LD A,($c124) */
    /* 05:4063 */     ctx->a = gb_read8(ctx, 0xc124);
    /* AND A */
    /* 05:4066 */     gb_and8(ctx, ctx->a);
    /* JR Z,19 */
    /* 05:4067 */     if (ctx->f_z) {
        ctx->pc = 0x407c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4069;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4069:
    /* LD A,($db56) */
    /* 05:4069 */     ctx->a = gb_read8(ctx, 0xdb56);
    /* CP $01 */
    /* 05:406c */     gb_cp8(ctx, 0x01);
    /* JP Z,$40a2 */
    /* 05:406e */     if (ctx->f_z) {
        ctx->pc = 0x40a2;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4071;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4071:
    /* LD HL,$c3e0 */
    /* 05:4071 */     ctx->hl = 0xc3e0;
    /* ADD HL,BC */
    /* 05:4074 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$f6) */
    /* 05:4075 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP (HL) */
    /* 05:4077 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* RET Z */
    /* 05:4078 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4079;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4079:
    /* JP $40a2 */
    /* 05:4079 */     gb_tick(ctx, 16);
    ctx->pc = 0x40a2; return;
loc_407c:
    /* LD A,($c1a8) */
    /* 05:407c */     ctx->a = gb_read8(ctx, 0xc1a8);
    /* LD HL,$c19f */
    /* 05:407f */     ctx->hl = 0xc19f;
    /* OR (HL) */
    /* 05:4082 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c14f */
    /* 05:4083 */     ctx->hl = 0xc14f;
    /* OR (HL) */
    /* 05:4086 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JP NZ,$40a2 */
    /* 05:4087 */     if (!ctx->f_z) {
        ctx->pc = 0x40a2;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x408a;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_408a:
    /* LD A,($c16b) */
    /* 05:408a */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 05:408d */     gb_cp8(ctx, 0x04);
    /* RET NZ */
    /* 05:408f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4090;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4090:
    /* CALL $44cb */
    /* 05:4090 */     gb_push16(ctx, 0x4093);
    ctx->pc = 0x44cb;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4093:
    /* CALL $0c52 */
    /* 05:4093 */     gb_push16(ctx, 0x4096);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4096:
    /* LD A,($db56) */
    /* 05:4096 */     ctx->a = gb_read8(ctx, 0xdb56);
    /* AND A */
    /* 05:4099 */     gb_and8(ctx, ctx->a);
    /* JR NZ,3 */
    /* 05:409a */     if (!ctx->f_z) {
        ctx->pc = 0x409f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x409c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_409c:
    /* CALL $3b67 */
    /* 05:409c */     gb_push16(ctx, 0x409f);
    ctx->pc = 0x3b67;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_409f:
    /* CALL $40a5 */
    /* 05:409f */     gb_push16(ctx, 0x40a2);
    ctx->pc = 0x40a5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_40a2:
    /* JP $4253 */
    /* 05:40a2 */     gb_tick(ctx, 16);
    ctx->pc = 0x4253; return;
loc_4253:
    /* CALL $43a8 */
    /* 05:4253 */     gb_push16(ctx, 0x4256);
    ctx->pc = 0x43a8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4256:
    /* CALL $43fe */
    /* 05:4256 */     gb_push16(ctx, 0x4259);
    ctx->pc = 0x43fe;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4259:
    /* LD A,($c3c0) */
    /* 05:4259 */     ctx->a = gb_read8(ctx, 0xc3c0);
    /* LD E,A */
    /* 05:425c */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 05:425d */     ctx->d = 0x00;
    /* LD HL,$c030 */
    /* 05:425f */     ctx->hl = 0xc030;
    /* ADD HL,DE */
    /* 05:4262 */     gb_add16(ctx, ctx->de);
    /* LD E,L */
    /* 05:4263 */     ctx->e = ctx->l;
    /* LD D,H */
    /* 05:4264 */     ctx->d = ctx->h;
    /* PUSH BC */
    /* 05:4265 */     gb_push16(ctx, ctx->bc);
    /* LD C,$05 */
    /* 05:4266 */     ctx->c = 0x05;
    ctx->pc = 0x4268;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_4268:
    /* LDH A,($FF00+$e7) */
    /* 05:4268 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* XOR C */
    /* 05:426a */     gb_xor8(ctx, ctx->c);
    /* RRA */
    /* 05:426b */     gb_rra(ctx);
    /* JR C,32 */
    /* 05:426c */     if (ctx->f_c) {
        ctx->pc = 0x428e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x426e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_426e:
    /* LD HL,$d110 */
    /* 05:426e */     ctx->hl = 0xd110;
    /* ADD HL,BC */
    /* 05:4271 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:4272 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 05:4273 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 05:4274 */     ctx->de++;
    /* LD HL,$d100 */
    /* 05:4275 */     ctx->hl = 0xd100;
    /* ADD HL,BC */
    /* 05:4278 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:4279 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,$04 */
    /* 05:427a */     gb_add8(ctx, 0x04);
    /* LD (DE),A */
    /* 05:427c */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 05:427d */     ctx->de++;
    /* LD A,($db56) */
    /* 05:427e */     ctx->a = gb_read8(ctx, 0xdb56);
    /* AND A */
    /* 05:4281 */     gb_and8(ctx, ctx->a);
    /* LD A,$4e */
    /* 05:4282 */     ctx->a = 0x4e;
    /* JR NZ,2 */
    /* 05:4284 */     if (!ctx->f_z) {
        ctx->pc = 0x4288;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4286;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
loc_4286:
    /* LD A,$7e */
    /* 05:4286 */     ctx->a = 0x7e;
    ctx->pc = 0x4288;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4288:
    /* LD (DE),A */
    /* 05:4288 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 05:4289 */     ctx->de++;
    /* LD A,$00 */
    /* 05:428a */     ctx->a = 0x00;
    /* LD (DE),A */
    /* 05:428c */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 05:428d */     ctx->de++;
    ctx->pc = 0x428e;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_428e:
    /* DEC C */
    /* 05:428e */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-41 */
    /* 05:428f */     if (!ctx->f_z) {
        ctx->pc = 0x4268;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4291;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4291:
    /* POP BC */
    /* 05:4291 */     ctx->bc = gb_pop16(ctx);
    /* LD A,$03 */
    /* 05:4292 */     ctx->a = 0x03;
    /* JP $3d97 */
    /* 05:4294 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
}

/* Function at 05:40a5 */
void func_05_40a5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x40a5: goto loc_40a5;
        case 0x40ab: goto loc_40ab;
        case 0x40c1: goto loc_40c1;
        case 0x40c5: goto loc_40c5;
        case 0x40dc: goto loc_40dc;
        case 0x40e0: goto loc_40e0;
        default: break;
    }

loc_40a5:
    /* LD HL,$c440 */
    /* 05:40a5 */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 05:40a8 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:40a9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $00 */
    /* 05:40aa */     gb_push16(ctx, 0x40ab);
    ctx->pc = 0x00;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_40ab:
    /* XOR A */
    /* 05:40ab */     gb_xor8(ctx, ctx->a);
    /* LD B,B */
    /* 05:40ac */     ctx->b = ctx->b;
    /* AND $40 */
    /* 05:40ad */     gb_and8(ctx, 0x40);
    /* LD HL,$c200 */
    /* 05:40af */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 05:40b2 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:40b3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,$04 */
    /* 05:40b4 */     gb_add8(ctx, 0x04);
    /* LD (HL),A */
    /* 05:40b6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2b0 */
    /* 05:40b7 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 05:40ba */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:40bb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD E,$10 */
    /* 05:40bc */     ctx->e = 0x10;
    /* LD HL,$d100 */
    /* 05:40be */     ctx->hl = 0xd100;
    ctx->pc = 0x40c1;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_40c1:
    /* LD (HL+),A */
    /* 05:40c1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:40c1 */     ctx->hl++;
    /* DEC E */
    /* 05:40c2 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-4 */
    /* 05:40c3 */     if (!ctx->f_z) {
        ctx->pc = 0x40c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x40c5;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_40c5:
    /* LD HL,$c210 */
    /* 05:40c5 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 05:40c8 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:40c9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,$08 */
    /* 05:40ca */     gb_add8(ctx, 0x08);
    /* LD (HL),A */
    /* 05:40cc */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2c0 */
    /* 05:40cd */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 05:40d0 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:40d1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c310 */
    /* 05:40d2 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 05:40d5 */     gb_add16(ctx, ctx->bc);
    /* SUB (HL) */
    /* 05:40d6 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* LD E,$10 */
    /* 05:40d7 */     ctx->e = 0x10;
    /* LD HL,$d110 */
    /* 05:40d9 */     ctx->hl = 0xd110;
    ctx->pc = 0x40dc;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
loc_40dc:
    /* LD (HL+),A */
    /* 05:40dc */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:40dc */     ctx->hl++;
    /* DEC E */
    /* 05:40dd */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-4 */
    /* 05:40de */     if (!ctx->f_z) {
        ctx->pc = 0x40dc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x40e0;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_40e0:
    /* LD HL,$c440 */
    /* 05:40e0 */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 05:40e3 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 05:40e4 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 05:40e5 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
}

/* Function at 05:40e6 */
void func_05_40e6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x40e6: goto loc_40e6;
        case 0x40ec: goto loc_40ec;
        case 0x40f0: goto loc_40f0;
        case 0x40fa: goto loc_40fa;
        case 0x4104: goto loc_4104;
        case 0x410e: goto loc_410e;
        case 0x4114: goto loc_4114;
        case 0x411e: goto loc_411e;
        case 0x4127: goto loc_4127;
        case 0x4129: goto loc_4129;
        case 0x4137: goto loc_4137;
        case 0x414a: goto loc_414a;
        case 0x415d: goto loc_415d;
        case 0x4160: goto loc_4160;
        case 0x4163: goto loc_4163;
        case 0x4166: goto loc_4166;
        case 0x4169: goto loc_4169;
        default: break;
    }

loc_40e6:
    /* LD A,($db56) */
    /* 05:40e6 */     ctx->a = gb_read8(ctx, 0xdb56);
    /* AND A */
    /* 05:40e9 */     gb_and8(ctx, ctx->a);
    /* JR Z,75 */
    /* 05:40ea */     if (ctx->f_z) {
        ctx->pc = 0x4137;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x40ec;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_40ec:
    /* CP $80 */
    /* 05:40ec */     gb_cp8(ctx, 0x80);
    /* JR Z,10 */
    /* 05:40ee */     if (ctx->f_z) {
        ctx->pc = 0x40fa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x40f0;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_40f0:
    /* LDH A,($FF00+$98) */
    /* 05:40f0 */     ctx->a = gb_read8(ctx, 0xff98);
    /* LDH ($FF00+$d7),A */
    /* 05:40f2 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$b3) */
    /* 05:40f4 */     ctx->a = gb_read8(ctx, 0xffb3);
    /* LDH ($FF00+$d8),A */
    /* 05:40f6 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* JR 47 */
    /* 05:40f8 */     gb_tick(ctx, 12);
    ctx->pc = 0x4129; return;
loc_40fa:
    /* LDH A,($FF00+$99) */
    /* 05:40fa */     ctx->a = gb_read8(ctx, 0xff99);
    /* SUB $40 */
    /* 05:40fc */     gb_sub8(ctx, 0x40);
    /* ADD A,$10 */
    /* 05:40fe */     gb_add8(ctx, 0x10);
    /* CP $20 */
    /* 05:4100 */     gb_cp8(ctx, 0x20);
    /* JR NC,35 */
    /* 05:4102 */     if (!ctx->f_c) {
        ctx->pc = 0x4127;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4104;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4104:
    /* LDH A,($FF00+$98) */
    /* 05:4104 */     ctx->a = gb_read8(ctx, 0xff98);
    /* SUB $88 */
    /* 05:4106 */     gb_sub8(ctx, 0x88);
    /* ADD A,$10 */
    /* 05:4108 */     gb_add8(ctx, 0x10);
    /* CP $20 */
    /* 05:410a */     gb_cp8(ctx, 0x20);
    /* JR NC,25 */
    /* 05:410c */     if (!ctx->f_c) {
        ctx->pc = 0x4127;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x410e;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_410e:
    /* LD A,($c133) */
    /* 05:410e */     ctx->a = gb_read8(ctx, 0xc133);
    /* AND A */
    /* 05:4111 */     gb_and8(ctx, ctx->a);
    /* JR Z,19 */
    /* 05:4112 */     if (ctx->f_z) {
        ctx->pc = 0x4127;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4114;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4114:
    /* LD A,$10 */
    /* 05:4114 */     ctx->a = 0x10;
    /* LD ($d368),A */
    /* 05:4116 */     gb_write8(ctx, 0xd368, ctx->a);
    /* LD A,$6c */
    /* 05:4119 */     ctx->a = 0x6c;
    /* CALL $236a */
    /* 05:411b */     gb_push16(ctx, 0x411e);
    ctx->pc = 0x236a;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_411e:
    /* LD A,$18 */
    /* 05:411e */     ctx->a = 0x18;
    /* LDH ($FF00+$f3),A */
    /* 05:4120 */     gb_write8(ctx, 0xfff3, ctx->a);
    /* LD A,$01 */
    /* 05:4122 */     ctx->a = 0x01;
    /* LD ($db56),A */
    /* 05:4124 */     gb_write8(ctx, 0xdb56, ctx->a);
    ctx->pc = 0x4127;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4127:
    /* JR 14 */
    /* 05:4127 */     gb_tick(ctx, 12);
    ctx->pc = 0x4137; return;
loc_4129:
    /* LDH A,($FF00+$d7) */
    /* 05:4129 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c2b0 */
    /* 05:412b */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 05:412e */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:412f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 05:4130 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c2c0 */
    /* 05:4132 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 05:4135 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:4136 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x4137;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_4137:
    /* LD HL,$c2b0 */
    /* 05:4137 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 05:413a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:413b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($d150),A */
    /* 05:413c */     gb_write8(ctx, 0xd150, ctx->a);
    /* LD HL,$c2c0 */
    /* 05:413f */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 05:4142 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:4143 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($d151),A */
    /* 05:4144 */     gb_write8(ctx, 0xd151, ctx->a);
    /* CALL $7b03 */
    /* 05:4147 */     gb_push16(ctx, 0x414a);
    ctx->pc = 0x7b03;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
    return;
loc_414a:
    /* LD HL,$c320 */
    /* 05:414a */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 05:414d */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 05:414e */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 05:414f */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD E,L */
    /* 05:4150 */     ctx->e = ctx->l;
    /* LD D,H */
    /* 05:4151 */     ctx->d = ctx->h;
    /* LD HL,$c310 */
    /* 05:4152 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 05:4155 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:4156 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 05:4157 */     gb_and8(ctx, 0x80);
    /* LDH ($FF00+$e8),A */
    /* 05:4159 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* JR Z,3 */
    /* 05:415b */     if (ctx->f_z) {
        ctx->pc = 0x4160;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x415d;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_415d:
    /* XOR A */
    /* 05:415d */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 05:415e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD (DE),A */
    /* 05:415f */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x4160;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4160:
    /* CALL $3b1a */
    /* 05:4160 */     gb_push16(ctx, 0x4163);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4163:
    /* LDH A,($FF00+$f0) */
    /* 05:4163 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 05:4165 */     gb_push16(ctx, 0x4166);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4166:
    /* ADD A,B */
    /* 05:4166 */     gb_add8(ctx, ctx->b);
    /* LD B,C */
    /* 05:4167 */     ctx->b = ctx->c;
    /* RST $08 */
    /* 05:4168 */     gb_push16(ctx, 0x4169);
    ctx->pc = 0x08;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4169:
    /* LD B,C */
    /* 05:4169 */     ctx->b = ctx->c;
    ctx->pc = 0x416a;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x416a in bank 5 */
    return;
}

/* Function at 05:417f */
void func_05_417f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x417f: goto loc_417f;
        case 0x4188: goto loc_4188;
        case 0x418a: goto loc_418a;
        case 0x418d: goto loc_418d;
        case 0x4195: goto loc_4195;
        case 0x4198: goto loc_4198;
        case 0x41b0: goto loc_41b0;
        default: break;
    }

loc_417f:
    /* LD HL,SP+-51 */
    /* 05:417f */     gb_ld_hl_sp_n(ctx, -51);
    /* LD BC,$280c */
    /* 05:4181 */     ctx->bc = 0x280c;
    /* INC L */
    /* 05:4184 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* CALL $0bfc */
    /* 05:4185 */     gb_push16(ctx, 0x4188);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_4188:
    /* JR NZ,38 */
    /* 05:4188 */     if (!ctx->f_z) {
        ctx->pc = 0x41b0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x418a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_418a:
    /* CALL $2804 */
    /* 05:418a */     gb_push16(ctx, 0x418d);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_418d:
    /* AND $3f */
    /* 05:418d */     gb_and8(ctx, 0x3f);
    /* ADD A,$20 */
    /* 05:418f */     gb_add8(ctx, 0x20);
    /* LD (HL),A */
    /* 05:4191 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3b09 */
    /* 05:4192 */     gb_push16(ctx, 0x4195);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_4195:
    /* CALL $2804 */
    /* 05:4195 */     gb_push16(ctx, 0x4198);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4198:
    /* AND $07 */
    /* 05:4198 */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 05:419a */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:419b */     ctx->d = ctx->b;
    /* LD HL,$4170 */
    /* 05:419c */     ctx->hl = 0x4170;
    /* ADD HL,DE */
    /* 05:419f */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:41a0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 05:41a1 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 05:41a4 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:41a5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$4178 */
    /* 05:41a6 */     ctx->hl = 0x4178;
    /* ADD HL,DE */
    /* 05:41a9 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:41aa */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 05:41ab */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 05:41ae */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:41af */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x41b0;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
loc_41b0:
    /* RET */
    /* 05:41b0 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 05:41b1 */
void func_05_41b1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x41b1: goto loc_41b1;
        case 0x41b4: goto loc_41b4;
        case 0x41bc: goto loc_41bc;
        case 0x41bf: goto loc_41bf;
        case 0x41c8: goto loc_41c8;
        case 0x4297: goto loc_4297;
        case 0x429f: goto loc_429f;
        case 0x42a2: goto loc_42a2;
        case 0x42a7: goto loc_42a7;
        case 0x42af: goto loc_42af;
        case 0x42b7: goto loc_42b7;
        case 0x42b9: goto loc_42b9;
        case 0x42bd: goto loc_42bd;
        case 0x42c5: goto loc_42c5;
        case 0x42c9: goto loc_42c9;
        case 0x42d1: goto loc_42d1;
        case 0x42da: goto loc_42da;
        case 0x42de: goto loc_42de;
        case 0x42eb: goto loc_42eb;
        case 0x42f8: goto loc_42f8;
        case 0x4311: goto loc_4311;
        case 0x4320: goto loc_4320;
        case 0x4323: goto loc_4323;
        case 0x432f: goto loc_432f;
        case 0x4332: goto loc_4332;
        default: break;
    }

loc_41b1:
    /* CALL $0c01 */
    /* 05:41b1 */     gb_push16(ctx, 0x41b4);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_41b4:
    /* LD (HL),$28 */
    /* 05:41b4 */     gb_write8(ctx, ctx->hl, 0x28);
    /* LD A,($db56) */
    /* 05:41b6 */     ctx->a = gb_read8(ctx, 0xdb56);
    /* AND A */
    /* 05:41b9 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 05:41ba */     if (ctx->f_z) {
        ctx->pc = 0x41bf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x41bc;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_41bc:
    /* JP $4297 */
    /* 05:41bc */     gb_tick(ctx, 16);
    ctx->pc = 0x4297; return;
loc_41bf:
    /* LD HL,$c320 */
    /* 05:41bf */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 05:41c2 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$20 */
    /* 05:41c3 */     gb_write8(ctx, ctx->hl, 0x20);
    /* CALL $3b09 */
    /* 05:41c5 */     gb_push16(ctx, 0x41c8);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_41c8:
    /* LD (HL),$02 */
    /* 05:41c8 */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD A,$20 */
    /* 05:41ca */     ctx->a = 0x20;
    /* JP $3ba1 */
    /* 05:41cc */     gb_tick(ctx, 16);
    ctx->pc = 0x3ba1; return;
loc_4297:
    /* LD A,($db56) */
    /* 05:4297 */     ctx->a = gb_read8(ctx, 0xdb56);
    /* CP $80 */
    /* 05:429a */     gb_cp8(ctx, 0x80);
    /* JP Z,$432f */
    /* 05:429c */     if (ctx->f_z) {
        ctx->pc = 0x432f;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x429f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_429f:
    /* CALL $2804 */
    /* 05:429f */     gb_push16(ctx, 0x42a2);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_42a2:
    /* LD D,B */
    /* 05:42a2 */     ctx->d = ctx->b;
    /* AND $01 */
    /* 05:42a3 */     gb_and8(ctx, 0x01);
    /* JR NZ,8 */
    /* 05:42a5 */     if (!ctx->f_z) {
        ctx->pc = 0x42af;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x42a7;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_42a7:
    /* LD E,$0f */
    /* 05:42a7 */     ctx->e = 0x0f;
    /* LD A,$ff */
    /* 05:42a9 */     ctx->a = 0xff;
    /* LDH ($FF00+$d7),A */
    /* 05:42ab */     gb_write8(ctx, 0xffd7, ctx->a);
    /* JR 8 */
    /* 05:42ad */     gb_tick(ctx, 12);
    ctx->pc = 0x42b7; return;
loc_42af:
    /* LD E,$00 */
    /* 05:42af */     ctx->e = 0x00;
    /* LD A,$01 */
    /* 05:42b1 */     ctx->a = 0x01;
    /* LDH ($FF00+$d7),A */
    /* 05:42b3 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD A,$10 */
    /* 05:42b5 */     ctx->a = 0x10;
    ctx->pc = 0x42b7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_42b7:
    /* LDH ($FF00+$d8),A */
    /* 05:42b7 */     gb_write8(ctx, 0xffd8, ctx->a);
    ctx->pc = 0x42b9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_42b9:
    /* LD A,E */
    /* 05:42b9 */     ctx->a = ctx->e;
    /* CP C */
    /* 05:42ba */     gb_cp8(ctx, ctx->c);
    /* JR Z,102 */
    /* 05:42bb */     if (ctx->f_z) {
        ctx->pc = 0x4323;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x42bd;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_42bd:
    /* LD HL,$c280 */
    /* 05:42bd */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 05:42c0 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:42c1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 05:42c2 */     gb_and8(ctx, ctx->a);
    /* JR Z,94 */
    /* 05:42c3 */     if (ctx->f_z) {
        ctx->pc = 0x4323;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x42c5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_42c5:
    /* CP $01 */
    /* 05:42c5 */     gb_cp8(ctx, 0x01);
    /* JR Z,90 */
    /* 05:42c7 */     if (ctx->f_z) {
        ctx->pc = 0x4323;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x42c9;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_42c9:
    /* LD HL,$c3b0 */
    /* 05:42c9 */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 05:42cc */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:42cd */     ctx->a = gb_read8(ctx, ctx->hl);
    /* DEC A */
    /* 05:42ce */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JR Z,82 */
    /* 05:42cf */     if (ctx->f_z) {
        ctx->pc = 0x4323;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x42d1;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_42d1:
    /* PUSH DE */
    /* 05:42d1 */     gb_push16(ctx, ctx->de);
    /* LD HL,$c3a0 */
    /* 05:42d2 */     ctx->hl = 0xc3a0;
    /* ADD HL,DE */
    /* 05:42d5 */     gb_add16(ctx, ctx->de);
    /* LD E,(HL) */
    /* 05:42d6 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* CALL $391c */
    /* 05:42d7 */     gb_push16(ctx, 0x42da);
    ctx->pc = 0x391c;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_42da:
    /* POP DE */
    /* 05:42da */     ctx->de = gb_pop16(ctx);
    /* AND A */
    /* 05:42db */     gb_and8(ctx, ctx->a);
    /* JR Z,69 */
    /* 05:42dc */     if (ctx->f_z) {
        ctx->pc = 0x4323;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x42de;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_42de:
    /* LD HL,$c200 */
    /* 05:42de */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 05:42e1 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$98) */
    /* 05:42e2 */     ctx->a = gb_read8(ctx, 0xff98);
    /* SUB (HL) */
    /* 05:42e4 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$2f */
    /* 05:42e5 */     gb_add8(ctx, 0x2f);
    /* CP $5e */
    /* 05:42e7 */     gb_cp8(ctx, 0x5e);
    /* JR NC,56 */
    /* 05:42e9 */     if (!ctx->f_c) {
        ctx->pc = 0x4323;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x42eb;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_42eb:
    /* LD HL,$c210 */
    /* 05:42eb */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 05:42ee */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$99) */
    /* 05:42ef */     ctx->a = gb_read8(ctx, 0xff99);
    /* SUB (HL) */
    /* 05:42f1 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$2f */
    /* 05:42f2 */     gb_add8(ctx, 0x2f);
    /* CP $5e */
    /* 05:42f4 */     gb_cp8(ctx, 0x5e);
    /* JR NC,43 */
    /* 05:42f6 */     if (!ctx->f_c) {
        ctx->pc = 0x4323;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x42f8;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_42f8:
    /* LD A,E */
    /* 05:42f8 */     ctx->a = ctx->e;
    /* LD ($d152),A */
    /* 05:42f9 */     gb_write8(ctx, 0xd152, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 05:42fc */     ctx->a = gb_read8(ctx, 0xff99);
    /* PUSH AF */
    /* 05:42fe */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LDH A,($FF00+$98) */
    /* 05:42ff */     ctx->a = gb_read8(ctx, 0xff98);
    /* PUSH AF */
    /* 05:4301 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,(HL) */
    /* 05:4302 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$99),A */
    /* 05:4303 */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD HL,$c200 */
    /* 05:4305 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 05:4308 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:4309 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$98),A */
    /* 05:430a */     gb_write8(ctx, 0xff98, ctx->a);
    /* LD A,$30 */
    /* 05:430c */     ctx->a = 0x30;
    /* CALL $3ba1 */
    /* 05:430e */     gb_push16(ctx, 0x4311);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 168);
    if (ctx->stopped) return;
    return;
loc_4311:
    /* POP AF */
    /* 05:4311 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$98),A */
    /* 05:4312 */     gb_write8(ctx, 0xff98, ctx->a);
    /* POP AF */
    /* 05:4314 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$99),A */
    /* 05:4315 */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD HL,$c320 */
    /* 05:4317 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 05:431a */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$10 */
    /* 05:431b */     gb_write8(ctx, ctx->hl, 0x10);
    /* CALL $3b09 */
    /* 05:431d */     gb_push16(ctx, 0x4320);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_4320:
    /* LD (HL),$04 */
    /* 05:4320 */     gb_write8(ctx, ctx->hl, 0x04);
    /* RET */
    /* 05:4322 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_4323:
    /* LD HL,$ffd7 */
    /* 05:4323 */     ctx->hl = 0xffd7;
    /* LD A,E */
    /* 05:4326 */     ctx->a = ctx->e;
    /* ADD A,(HL) */
    /* 05:4327 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD E,A */
    /* 05:4328 */     ctx->e = ctx->a;
    /* LD HL,$ffd8 */
    /* 05:4329 */     ctx->hl = 0xffd8;
    /* CP (HL) */
    /* 05:432c */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,-118 */
    /* 05:432d */     if (!ctx->f_z) {
        ctx->pc = 0x42b9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x432f;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_432f:
    /* CALL $0c01 */
    /* 05:432f */     gb_push16(ctx, 0x4332);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4332:
    /* LD (HL),$10 */
    /* 05:4332 */     gb_write8(ctx, ctx->hl, 0x10);
    /* RET */
    /* 05:4334 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 05:41cf */
void func_05_41cf(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x41cf: goto loc_41cf;
        case 0x41d2: goto loc_41d2;
        case 0x41d4: goto loc_41d4;
        case 0x41d9: goto loc_41d9;
        case 0x41da: goto loc_41da;
        case 0x41df: goto loc_41df;
        case 0x41e5: goto loc_41e5;
        case 0x41e8: goto loc_41e8;
        case 0x4228: goto loc_4228;
        case 0x423a: goto loc_423a;
        case 0x423e: goto loc_423e;
        case 0x424e: goto loc_424e;
        case 0x4252: goto loc_4252;
        default: break;
    }

loc_41cf:
    /* CALL $0bfc */
    /* 05:41cf */     gb_push16(ctx, 0x41d2);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_41d2:
    /* JR NZ,6 */
    /* 05:41d2 */     if (!ctx->f_z) {
        ctx->pc = 0x41da;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41d4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_41d4:
    /* LD (HL),$20 */
    /* 05:41d4 */     gb_write8(ctx, ctx->hl, 0x20);
    /* CALL $3b09 */
    /* 05:41d6 */     gb_push16(ctx, 0x41d9);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_41d9:
    /* LD (HL),B */
    /* 05:41d9 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x41da;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_41da:
    /* LDH A,($FF00+$e8) */
    /* 05:41da */     ctx->a = gb_read8(ctx, 0xffe8);
    /* AND A */
    /* 05:41dc */     gb_and8(ctx, ctx->a);
    /* JR Z,6 */
    /* 05:41dd */     if (ctx->f_z) {
        ctx->pc = 0x41e5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x41df;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_41df:
    /* LD HL,$c320 */
    /* 05:41df */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 05:41e2 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$10 */
    /* 05:41e3 */     gb_write8(ctx, ctx->hl, 0x10);
    ctx->pc = 0x41e5;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_41e5:
    /* CALL $7aca */
    /* 05:41e5 */     gb_push16(ctx, 0x41e8);
    ctx->pc = 0x7aca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_41e8:
    /* JP $4228 */
    /* 05:41e8 */     gb_tick(ctx, 16);
    ctx->pc = 0x4228; return;
loc_4228:
    /* LD E,$01 */
    /* 05:4228 */     ctx->e = 0x01;
    /* LD HL,$c2b0 */
    /* 05:422a */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 05:422d */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:422e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c200 */
    /* 05:422f */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 05:4232 */     gb_add16(ctx, ctx->bc);
    /* SUB (HL) */
    /* 05:4233 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$20 */
    /* 05:4234 */     gb_add8(ctx, 0x20);
    /* CP $40 */
    /* 05:4236 */     gb_cp8(ctx, 0x40);
    /* JR C,4 */
    /* 05:4238 */     if (ctx->f_c) {
        ctx->pc = 0x423e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x423a;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_423a:
    /* LDH A,($FF00+$ee) */
    /* 05:423a */     ctx->a = gb_read8(ctx, 0xffee);
    /* LD (HL),A */
    /* 05:423c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* INC E */
    /* 05:423d */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x423e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_423e:
    /* LD HL,$c2c0 */
    /* 05:423e */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 05:4241 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:4242 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c210 */
    /* 05:4243 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 05:4246 */     gb_add16(ctx, ctx->bc);
    /* SUB (HL) */
    /* 05:4247 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$20 */
    /* 05:4248 */     gb_add8(ctx, 0x20);
    /* CP $40 */
    /* 05:424a */     gb_cp8(ctx, 0x40);
    /* JR C,4 */
    /* 05:424c */     if (ctx->f_c) {
        ctx->pc = 0x4252;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x424e;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_424e:
    /* LDH A,($FF00+$ef) */
    /* 05:424e */     ctx->a = gb_read8(ctx, 0xffef);
    /* LD (HL),A */
    /* 05:4250 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* INC E */
    /* 05:4251 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x4252;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4252:
    /* RET */
    /* 05:4252 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 05:41eb */
void func_05_41eb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x41eb: goto loc_41eb;
        case 0x41ee: goto loc_41ee;
        case 0x41f0: goto loc_41f0;
        case 0x41f3: goto loc_41f3;
        case 0x41f6: goto loc_41f6;
        case 0x41f9: goto loc_41f9;
        case 0x41fc: goto loc_41fc;
        case 0x41ff: goto loc_41ff;
        case 0x4204: goto loc_4204;
        case 0x4206: goto loc_4206;
        case 0x420b: goto loc_420b;
        case 0x4335: goto loc_4335;
        case 0x4341: goto loc_4341;
        case 0x434d: goto loc_434d;
        case 0x4359: goto loc_4359;
        case 0x4362: goto loc_4362;
        case 0x4369: goto loc_4369;
        case 0x436e: goto loc_436e;
        case 0x4371: goto loc_4371;
        case 0x4379: goto loc_4379;
        case 0x4380: goto loc_4380;
        case 0x4387: goto loc_4387;
        case 0x4394: goto loc_4394;
        case 0x43a0: goto loc_43a0;
        case 0x43a6: goto loc_43a6;
        default: break;
    }

loc_41eb:
    /* CALL $0c01 */
    /* 05:41eb */     gb_push16(ctx, 0x41ee);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_41ee:
    /* JR Z,9 */
    /* 05:41ee */     if (ctx->f_z) {
        ctx->pc = 0x41f9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x41f0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_41f0:
    /* CALL $7aca */
    /* 05:41f0 */     gb_push16(ctx, 0x41f3);
    ctx->pc = 0x7aca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_41f3:
    /* CALL $4228 */
    /* 05:41f3 */     gb_push16(ctx, 0x41f6);
    ctx->pc = 0x4228;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_41f6:
    /* DEC E */
    /* 05:41f6 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR Z,13 */
    /* 05:41f7 */     if (ctx->f_z) {
        ctx->pc = 0x4206;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x41f9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_41f9:
    /* CALL $3d76 */
    /* 05:41f9 */     gb_push16(ctx, 0x41fc);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_41fc:
    /* CALL $3b09 */
    /* 05:41fc */     gb_push16(ctx, 0x41ff);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_41ff:
    /* LD (HL),$03 */
    /* 05:41ff */     gb_write8(ctx, ctx->hl, 0x03);
    /* CALL $0c01 */
    /* 05:4201 */     gb_push16(ctx, 0x4204);
    ctx->pc = 0xc01;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4204:
    /* LD (HL),$10 */
    /* 05:4204 */     gb_write8(ctx, ctx->hl, 0x10);
    ctx->pc = 0x4206;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4206:
    /* LD A,($db56) */
    /* 05:4206 */     ctx->a = gb_read8(ctx, 0xdb56);
    /* AND A */
    /* 05:4209 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 05:420a */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x420b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_420b:
    /* JP $4335 */
    /* 05:420b */     gb_tick(ctx, 16);
    ctx->pc = 0x4335; return;
loc_4335:
    /* LD A,($d152) */
    /* 05:4335 */     ctx->a = gb_read8(ctx, 0xd152);
    /* LD E,A */
    /* 05:4338 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:4339 */     ctx->d = ctx->b;
    /* LD HL,$c280 */
    /* 05:433a */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 05:433d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:433e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 05:433f */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 05:4340 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4341;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_4341:
    /* LD HL,$c200 */
    /* 05:4341 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 05:4344 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ee) */
    /* 05:4345 */     ctx->a = gb_read8(ctx, 0xffee);
    /* SUB (HL) */
    /* 05:4347 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$0e */
    /* 05:4348 */     gb_add8(ctx, 0x0e);
    /* CP $1a */
    /* 05:434a */     gb_cp8(ctx, 0x1a);
    /* RET NC */
    /* 05:434c */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x434d;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_434d:
    /* LD HL,$c210 */
    /* 05:434d */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 05:4350 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ec) */
    /* 05:4351 */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB (HL) */
    /* 05:4353 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$10 */
    /* 05:4354 */     gb_add8(ctx, 0x10);
    /* CP $20 */
    /* 05:4356 */     gb_cp8(ctx, 0x20);
    /* RET NC */
    /* 05:4358 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4359;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_4359:
    /* LD HL,$c3a0 */
    /* 05:4359 */     ctx->hl = 0xc3a0;
    /* ADD HL,DE */
    /* 05:435c */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:435d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $3d */
    /* 05:435e */     gb_cp8(ctx, 0x3d);
    /* JR NZ,30 */
    /* 05:4360 */     if (!ctx->f_z) {
        ctx->pc = 0x4380;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4362;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4362:
    /* LD HL,$c440 */
    /* 05:4362 */     ctx->hl = 0xc440;
    /* ADD HL,DE */
    /* 05:4365 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:4366 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 05:4367 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 05:4368 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4369;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4369:
    /* LD A,($c19f) */
    /* 05:4369 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 05:436c */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 05:436d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x436e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_436e:
    /* CALL $0c01 */
    /* 05:436e */     gb_push16(ctx, 0x4371);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4371:
    /* LD (HL),B */
    /* 05:4371 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c300 */
    /* 05:4372 */     ctx->hl = 0xc300;
    /* ADD HL,BC */
    /* 05:4375 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:4376 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 05:4377 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 05:4378 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4379;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4379:
    /* LD (HL),$80 */
    /* 05:4379 */     gb_write8(ctx, ctx->hl, 0x80);
    /* LD A,$15 */
    /* 05:437b */     ctx->a = 0x15;
    /* JP $236a */
    /* 05:437d */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
loc_4380:
    /* LD HL,$c420 */
    /* 05:4380 */     ctx->hl = 0xc420;
    /* ADD HL,DE */
    /* 05:4383 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:4384 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 05:4385 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 05:4386 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4387;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4387:
    /* LD A,$03 */
    /* 05:4387 */     ctx->a = 0x03;
    /* LDH ($FF00+$f2),A */
    /* 05:4389 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD HL,$c3a0 */
    /* 05:438b */     ctx->hl = 0xc3a0;
    /* ADD HL,DE */
    /* 05:438e */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:438f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $ad */
    /* 05:4390 */     gb_cp8(ctx, 0xad);
    /* JR NZ,12 */
    /* 05:4392 */     if (!ctx->f_z) {
        ctx->pc = 0x43a0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4394;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_4394:
    /* LD HL,$c420 */
    /* 05:4394 */     ctx->hl = 0xc420;
    /* ADD HL,DE */
    /* 05:4397 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$18 */
    /* 05:4398 */     gb_write8(ctx, ctx->hl, 0x18);
    /* LD HL,$c3d0 */
    /* 05:439a */     ctx->hl = 0xc3d0;
    /* ADD HL,DE */
    /* 05:439d */     gb_add16(ctx, ctx->de);
    /* INC (HL) */
    /* 05:439e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 05:439f */     gb_ret(ctx);
    gb_tick(ctx, 80);
    return;
loc_43a0:
    /* PUSH BC */
    /* 05:43a0 */     gb_push16(ctx, ctx->bc);
    /* LD C,E */
    /* 05:43a1 */     ctx->c = ctx->e;
    /* LD B,D */
    /* 05:43a2 */     ctx->b = ctx->d;
    /* CALL $3f47 */
    /* 05:43a3 */     gb_push16(ctx, 0x43a6);
    ctx->pc = 0x3f47;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_43a6:
    /* POP BC */
    /* 05:43a6 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 05:43a7 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 05:420e */
void func_05_420e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x420e: goto loc_420e;
        case 0x4211: goto loc_4211;
        case 0x4213: goto loc_4213;
        case 0x4216: goto loc_4216;
        case 0x4221: goto loc_4221;
        case 0x4223: goto loc_4223;
        case 0x4226: goto loc_4226;
        case 0x4227: goto loc_4227;
        default: break;
    }

loc_420e:
    /* CALL $0c01 */
    /* 05:420e */     gb_push16(ctx, 0x4211);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4211:
    /* JR NZ,20 */
    /* 05:4211 */     if (!ctx->f_z) {
        ctx->pc = 0x4227;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4213;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4213:
    /* CALL $2804 */
    /* 05:4213 */     gb_push16(ctx, 0x4216);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4216:
    /* AND $3f */
    /* 05:4216 */     gb_and8(ctx, 0x3f);
    /* ADD A,$30 */
    /* 05:4218 */     gb_add8(ctx, 0x30);
    /* LD (HL),A */
    /* 05:421a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,($db56) */
    /* 05:421b */     ctx->a = gb_read8(ctx, 0xdb56);
    /* AND A */
    /* 05:421e */     gb_and8(ctx, ctx->a);
    /* JR Z,2 */
    /* 05:421f */     if (ctx->f_z) {
        ctx->pc = 0x4223;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4221;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4221:
    /* LD (HL),$10 */
    /* 05:4221 */     gb_write8(ctx, ctx->hl, 0x10);
    ctx->pc = 0x4223;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4223:
    /* CALL $3b09 */
    /* 05:4223 */     gb_push16(ctx, 0x4226);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4226:
    /* LD (HL),B */
    /* 05:4226 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x4227;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4227:
    /* RET */
    /* 05:4227 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 05:42b2 */
void func_05_42b2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x42b2: goto loc_42b2;
        case 0x42b7: goto loc_42b7;
        case 0x42b9: goto loc_42b9;
        case 0x42bd: goto loc_42bd;
        case 0x42c5: goto loc_42c5;
        case 0x42c9: goto loc_42c9;
        case 0x42d1: goto loc_42d1;
        case 0x42da: goto loc_42da;
        case 0x42de: goto loc_42de;
        case 0x42eb: goto loc_42eb;
        case 0x42f8: goto loc_42f8;
        case 0x4311: goto loc_4311;
        case 0x4320: goto loc_4320;
        case 0x4323: goto loc_4323;
        case 0x432f: goto loc_432f;
        case 0x4332: goto loc_4332;
        default: break;
    }

loc_42b2:
    /* LD BC,$d7e0 */
    /* 05:42b2 */     ctx->bc = 0xd7e0;
    /* LD A,$10 */
    /* 05:42b5 */     ctx->a = 0x10;
    ctx->pc = 0x42b7;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_42b7:
    /* LDH ($FF00+$d8),A */
    /* 05:42b7 */     gb_write8(ctx, 0xffd8, ctx->a);
    ctx->pc = 0x42b9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_42b9:
    /* LD A,E */
    /* 05:42b9 */     ctx->a = ctx->e;
    /* CP C */
    /* 05:42ba */     gb_cp8(ctx, ctx->c);
    /* JR Z,102 */
    /* 05:42bb */     if (ctx->f_z) {
        ctx->pc = 0x4323;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x42bd;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_42bd:
    /* LD HL,$c280 */
    /* 05:42bd */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 05:42c0 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:42c1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 05:42c2 */     gb_and8(ctx, ctx->a);
    /* JR Z,94 */
    /* 05:42c3 */     if (ctx->f_z) {
        ctx->pc = 0x4323;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x42c5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_42c5:
    /* CP $01 */
    /* 05:42c5 */     gb_cp8(ctx, 0x01);
    /* JR Z,90 */
    /* 05:42c7 */     if (ctx->f_z) {
        ctx->pc = 0x4323;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x42c9;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_42c9:
    /* LD HL,$c3b0 */
    /* 05:42c9 */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 05:42cc */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:42cd */     ctx->a = gb_read8(ctx, ctx->hl);
    /* DEC A */
    /* 05:42ce */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JR Z,82 */
    /* 05:42cf */     if (ctx->f_z) {
        ctx->pc = 0x4323;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x42d1;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_42d1:
    /* PUSH DE */
    /* 05:42d1 */     gb_push16(ctx, ctx->de);
    /* LD HL,$c3a0 */
    /* 05:42d2 */     ctx->hl = 0xc3a0;
    /* ADD HL,DE */
    /* 05:42d5 */     gb_add16(ctx, ctx->de);
    /* LD E,(HL) */
    /* 05:42d6 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* CALL $391c */
    /* 05:42d7 */     gb_push16(ctx, 0x42da);
    ctx->pc = 0x391c;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_42da:
    /* POP DE */
    /* 05:42da */     ctx->de = gb_pop16(ctx);
    /* AND A */
    /* 05:42db */     gb_and8(ctx, ctx->a);
    /* JR Z,69 */
    /* 05:42dc */     if (ctx->f_z) {
        ctx->pc = 0x4323;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x42de;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_42de:
    /* LD HL,$c200 */
    /* 05:42de */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 05:42e1 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$98) */
    /* 05:42e2 */     ctx->a = gb_read8(ctx, 0xff98);
    /* SUB (HL) */
    /* 05:42e4 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$2f */
    /* 05:42e5 */     gb_add8(ctx, 0x2f);
    /* CP $5e */
    /* 05:42e7 */     gb_cp8(ctx, 0x5e);
    /* JR NC,56 */
    /* 05:42e9 */     if (!ctx->f_c) {
        ctx->pc = 0x4323;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x42eb;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_42eb:
    /* LD HL,$c210 */
    /* 05:42eb */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 05:42ee */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$99) */
    /* 05:42ef */     ctx->a = gb_read8(ctx, 0xff99);
    /* SUB (HL) */
    /* 05:42f1 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$2f */
    /* 05:42f2 */     gb_add8(ctx, 0x2f);
    /* CP $5e */
    /* 05:42f4 */     gb_cp8(ctx, 0x5e);
    /* JR NC,43 */
    /* 05:42f6 */     if (!ctx->f_c) {
        ctx->pc = 0x4323;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x42f8;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_42f8:
    /* LD A,E */
    /* 05:42f8 */     ctx->a = ctx->e;
    /* LD ($d152),A */
    /* 05:42f9 */     gb_write8(ctx, 0xd152, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 05:42fc */     ctx->a = gb_read8(ctx, 0xff99);
    /* PUSH AF */
    /* 05:42fe */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LDH A,($FF00+$98) */
    /* 05:42ff */     ctx->a = gb_read8(ctx, 0xff98);
    /* PUSH AF */
    /* 05:4301 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,(HL) */
    /* 05:4302 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$99),A */
    /* 05:4303 */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD HL,$c200 */
    /* 05:4305 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 05:4308 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:4309 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$98),A */
    /* 05:430a */     gb_write8(ctx, 0xff98, ctx->a);
    /* LD A,$30 */
    /* 05:430c */     ctx->a = 0x30;
    /* CALL $3ba1 */
    /* 05:430e */     gb_push16(ctx, 0x4311);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 168);
    if (ctx->stopped) return;
    return;
loc_4311:
    /* POP AF */
    /* 05:4311 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$98),A */
    /* 05:4312 */     gb_write8(ctx, 0xff98, ctx->a);
    /* POP AF */
    /* 05:4314 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$99),A */
    /* 05:4315 */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD HL,$c320 */
    /* 05:4317 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 05:431a */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$10 */
    /* 05:431b */     gb_write8(ctx, ctx->hl, 0x10);
    /* CALL $3b09 */
    /* 05:431d */     gb_push16(ctx, 0x4320);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_4320:
    /* LD (HL),$04 */
    /* 05:4320 */     gb_write8(ctx, ctx->hl, 0x04);
    /* RET */
    /* 05:4322 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_4323:
    /* LD HL,$ffd7 */
    /* 05:4323 */     ctx->hl = 0xffd7;
    /* LD A,E */
    /* 05:4326 */     ctx->a = ctx->e;
    /* ADD A,(HL) */
    /* 05:4327 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD E,A */
    /* 05:4328 */     ctx->e = ctx->a;
    /* LD HL,$ffd8 */
    /* 05:4329 */     ctx->hl = 0xffd8;
    /* CP (HL) */
    /* 05:432c */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,-118 */
    /* 05:432d */     if (!ctx->f_z) {
        ctx->pc = 0x42b9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x432f;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_432f:
    /* CALL $0c01 */
    /* 05:432f */     gb_push16(ctx, 0x4332);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4332:
    /* LD (HL),$10 */
    /* 05:4332 */     gb_write8(ctx, ctx->hl, 0x10);
    /* RET */
    /* 05:4334 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 05:43a8 */
void func_05_43a8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x43a8: goto loc_43a8;
        case 0x43c6: goto loc_43c6;
        case 0x43ce: goto loc_43ce;
        case 0x43d2: goto loc_43d2;
        case 0x43d6: goto loc_43d6;
        case 0x43d8: goto loc_43d8;
        case 0x43dd: goto loc_43dd;
        case 0x43e5: goto loc_43e5;
        case 0x43ed: goto loc_43ed;
        case 0x43f1: goto loc_43f1;
        case 0x43f5: goto loc_43f5;
        case 0x43f7: goto loc_43f7;
        case 0x43fc: goto loc_43fc;
        default: break;
    }

loc_43a8:
    /* LD HL,$c200 */
    /* 05:43a8 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 05:43ab */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:43ac */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($d100),A */
    /* 05:43ad */     gb_write8(ctx, 0xd100, ctx->a);
    /* LD HL,$c210 */
    /* 05:43b0 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 05:43b3 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:43b4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c310 */
    /* 05:43b5 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 05:43b8 */     gb_add16(ctx, ctx->bc);
    /* SUB (HL) */
    /* 05:43b9 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* LD ($d110),A */
    /* 05:43ba */     gb_write8(ctx, 0xd110, ctx->a);
    /* LD DE,$d100 */
    /* 05:43bd */     ctx->de = 0xd100;
    /* LD HL,$d101 */
    /* 05:43c0 */     ctx->hl = 0xd101;
    /* PUSH BC */
    /* 05:43c3 */     gb_push16(ctx, ctx->bc);
    /* LD C,$05 */
    /* 05:43c4 */     ctx->c = 0x05;
    ctx->pc = 0x43c6;
    gb_tick(ctx, 164);
    if (ctx->stopped) return;
loc_43c6:
    /* LD A,(DE) */
    /* 05:43c6 */     ctx->a = gb_read8(ctx, ctx->de);
    /* SUB (HL) */
    /* 05:43c7 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$07 */
    /* 05:43c8 */     gb_add8(ctx, 0x07);
    /* CP $0e */
    /* 05:43ca */     gb_cp8(ctx, 0x0e);
    /* JR C,10 */
    /* 05:43cc */     if (ctx->f_c) {
        ctx->pc = 0x43d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x43ce;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_43ce:
    /* BIT 7,A */
    /* 05:43ce */     gb_bit(ctx, 7, ctx->a);
    /* JR NZ,4 */
    /* 05:43d0 */     if (!ctx->f_z) {
        ctx->pc = 0x43d6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43d2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_43d2:
    /* INC (HL) */
    /* 05:43d2 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 05:43d3 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 05:43d4 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 05:43d5 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x43d6;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_43d6:
    /* DEC (HL) */
    /* 05:43d6 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 05:43d7 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x43d8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_43d8:
    /* INC HL */
    /* 05:43d8 */     ctx->hl++;
    /* INC DE */
    /* 05:43d9 */     ctx->de++;
    /* DEC C */
    /* 05:43da */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-23 */
    /* 05:43db */     if (!ctx->f_z) {
        ctx->pc = 0x43c6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43dd;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_43dd:
    /* LD DE,$d110 */
    /* 05:43dd */     ctx->de = 0xd110;
    /* LD HL,$d111 */
    /* 05:43e0 */     ctx->hl = 0xd111;
    /* LD C,$05 */
    /* 05:43e3 */     ctx->c = 0x05;
    ctx->pc = 0x43e5;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_43e5:
    /* LD A,(DE) */
    /* 05:43e5 */     ctx->a = gb_read8(ctx, ctx->de);
    /* SUB (HL) */
    /* 05:43e6 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$07 */
    /* 05:43e7 */     gb_add8(ctx, 0x07);
    /* CP $0e */
    /* 05:43e9 */     gb_cp8(ctx, 0x0e);
    /* JR C,10 */
    /* 05:43eb */     if (ctx->f_c) {
        ctx->pc = 0x43f7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x43ed;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_43ed:
    /* BIT 7,A */
    /* 05:43ed */     gb_bit(ctx, 7, ctx->a);
    /* JR NZ,4 */
    /* 05:43ef */     if (!ctx->f_z) {
        ctx->pc = 0x43f5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43f1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_43f1:
    /* INC (HL) */
    /* 05:43f1 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 05:43f2 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 05:43f3 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 05:43f4 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x43f5;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_43f5:
    /* DEC (HL) */
    /* 05:43f5 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 05:43f6 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x43f7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_43f7:
    /* INC HL */
    /* 05:43f7 */     ctx->hl++;
    /* INC DE */
    /* 05:43f8 */     ctx->de++;
    /* DEC C */
    /* 05:43f9 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-23 */
    /* 05:43fa */     if (!ctx->f_z) {
        ctx->pc = 0x43e5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43fc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_43fc:
    /* POP BC */
    /* 05:43fc */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 05:43fd */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 05:43fe */
void func_05_43fe(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x43fe: goto loc_43fe;
        case 0x4403: goto loc_4403;
        case 0x4406: goto loc_4406;
        case 0x4413: goto loc_4413;
        case 0x442d: goto loc_442d;
        case 0x4435: goto loc_4435;
        case 0x4439: goto loc_4439;
        case 0x443f: goto loc_443f;
        case 0x4447: goto loc_4447;
        case 0x4448: goto loc_4448;
        case 0x444d: goto loc_444d;
        case 0x4455: goto loc_4455;
        case 0x445d: goto loc_445d;
        case 0x4461: goto loc_4461;
        case 0x4463: goto loc_4463;
        case 0x4467: goto loc_4467;
        case 0x446f: goto loc_446f;
        case 0x4473: goto loc_4473;
        case 0x4478: goto loc_4478;
        case 0x4480: goto loc_4480;
        case 0x4485: goto loc_4485;
        case 0x448b: goto loc_448b;
        case 0x448f: goto loc_448f;
        case 0x4491: goto loc_4491;
        case 0x4492: goto loc_4492;
        case 0x4496: goto loc_4496;
        case 0x4499: goto loc_4499;
        case 0x449f: goto loc_449f;
        case 0x44a4: goto loc_44a4;
        case 0x44aa: goto loc_44aa;
        case 0x44ae: goto loc_44ae;
        case 0x44b0: goto loc_44b0;
        case 0x44b1: goto loc_44b1;
        case 0x44b5: goto loc_44b5;
        case 0x44ca: goto loc_44ca;
        default: break;
    }

loc_43fe:
    /* LD A,($db56) */
    /* 05:43fe */     ctx->a = gb_read8(ctx, 0xdb56);
    /* AND A */
    /* 05:4401 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 05:4402 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4403;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4403:
    /* CP $80 */
    /* 05:4403 */     gb_cp8(ctx, 0x80);
    /* RET Z */
    /* 05:4405 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4406;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4406:
    /* LDH A,($FF00+$9b) */
    /* 05:4406 */     ctx->a = gb_read8(ctx, 0xff9b);
    /* LD HL,$ff9a */
    /* 05:4408 */     ctx->hl = 0xff9a;
    /* OR (HL) */
    /* 05:440b */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$ffa3 */
    /* 05:440c */     ctx->hl = 0xffa3;
    /* OR (HL) */
    /* 05:440f */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JP Z,$44ca */
    /* 05:4410 */     if (ctx->f_z) {
        ctx->pc = 0x44ca;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4413;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_4413:
    /* LD HL,$c2b0 */
    /* 05:4413 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 05:4416 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:4417 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($d106),A */
    /* 05:4418 */     gb_write8(ctx, 0xd106, ctx->a);
    /* LD HL,$c2c0 */
    /* 05:441b */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 05:441e */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:441f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($d116),A */
    /* 05:4420 */     gb_write8(ctx, 0xd116, ctx->a);
    /* LD DE,$d106 */
    /* 05:4423 */     ctx->de = 0xd106;
    /* LD HL,$d105 */
    /* 05:4426 */     ctx->hl = 0xd105;
    /* PUSH BC */
    /* 05:4429 */     gb_push16(ctx, ctx->bc);
    /* LD BC,$0006 */
    /* 05:442a */     ctx->bc = 0x0006;
    ctx->pc = 0x442d;
    gb_tick(ctx, 140);
    if (ctx->stopped) return;
loc_442d:
    /* LD A,(DE) */
    /* 05:442d */     ctx->a = gb_read8(ctx, ctx->de);
    /* SUB (HL) */
    /* 05:442e */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$07 */
    /* 05:442f */     gb_add8(ctx, 0x07);
    /* CP $0e */
    /* 05:4431 */     gb_cp8(ctx, 0x0e);
    /* JR C,19 */
    /* 05:4433 */     if (ctx->f_c) {
        ctx->pc = 0x4448;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4435;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4435:
    /* BIT 7,A */
    /* 05:4435 */     gb_bit(ctx, 7, ctx->a);
    /* JR NZ,6 */
    /* 05:4437 */     if (!ctx->f_z) {
        ctx->pc = 0x443f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4439;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4439:
    /* INC (HL) */
    /* 05:4439 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 05:443a */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 05:443b */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 05:443c */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 05:443d */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 05:443e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x443f;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_443f:
    /* DEC (HL) */
    /* 05:443f */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 05:4440 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 05:4441 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,C */
    /* 05:4442 */     ctx->a = ctx->c;
    /* CP $01 */
    /* 05:4443 */     gb_cp8(ctx, 0x01);
    /* JR NZ,1 */
    /* 05:4445 */     if (!ctx->f_z) {
        ctx->pc = 0x4448;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4447;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4447:
    /* INC B */
    /* 05:4447 */     ctx->b = gb_inc8(ctx, ctx->b);
    ctx->pc = 0x4448;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4448:
    /* DEC HL */
    /* 05:4448 */     ctx->hl--;
    /* DEC DE */
    /* 05:4449 */     ctx->de--;
    /* DEC C */
    /* 05:444a */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-32 */
    /* 05:444b */     if (!ctx->f_z) {
        ctx->pc = 0x442d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x444d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_444d:
    /* LD DE,$d116 */
    /* 05:444d */     ctx->de = 0xd116;
    /* LD HL,$d115 */
    /* 05:4450 */     ctx->hl = 0xd115;
    /* LD C,$06 */
    /* 05:4453 */     ctx->c = 0x06;
    ctx->pc = 0x4455;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4455:
    /* LD A,(DE) */
    /* 05:4455 */     ctx->a = gb_read8(ctx, ctx->de);
    /* SUB (HL) */
    /* 05:4456 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$07 */
    /* 05:4457 */     gb_add8(ctx, 0x07);
    /* CP $0e */
    /* 05:4459 */     gb_cp8(ctx, 0x0e);
    /* JR C,22 */
    /* 05:445b */     if (ctx->f_c) {
        ctx->pc = 0x4473;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x445d;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_445d:
    /* BIT 7,A */
    /* 05:445d */     gb_bit(ctx, 7, ctx->a);
    /* JR NZ,6 */
    /* 05:445f */     if (!ctx->f_z) {
        ctx->pc = 0x4467;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4461;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4461:
    /* INC (HL) */
    /* 05:4461 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 05:4462 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x4463;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4463:
    /* INC (HL) */
    /* 05:4463 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 05:4464 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 05:4465 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 05:4466 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x4467;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4467:
    /* DEC (HL) */
    /* 05:4467 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 05:4468 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 05:4469 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,C */
    /* 05:446a */     ctx->a = ctx->c;
    /* CP $01 */
    /* 05:446b */     gb_cp8(ctx, 0x01);
    /* JR NZ,4 */
    /* 05:446d */     if (!ctx->f_z) {
        ctx->pc = 0x4473;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x446f;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_446f:
    /* LD A,B */
    /* 05:446f */     ctx->a = ctx->b;
    /* OR $02 */
    /* 05:4470 */     gb_or8(ctx, 0x02);
    /* LD B,A */
    /* 05:4472 */     ctx->b = ctx->a;
    ctx->pc = 0x4473;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4473:
    /* DEC HL */
    /* 05:4473 */     ctx->hl--;
    /* DEC DE */
    /* 05:4474 */     ctx->de--;
    /* DEC C */
    /* 05:4475 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-35 */
    /* 05:4476 */     if (!ctx->f_z) {
        ctx->pc = 0x4455;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4478;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4478:
    /* LD A,B */
    /* 05:4478 */     ctx->a = ctx->b;
    /* LDH ($FF00+$d7),A */
    /* 05:4479 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* POP BC */
    /* 05:447b */     ctx->bc = gb_pop16(ctx);
    /* AND $01 */
    /* 05:447c */     gb_and8(ctx, 0x01);
    /* JR Z,25 */
    /* 05:447e */     if (ctx->f_z) {
        ctx->pc = 0x4499;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4480;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4480:
    /* LD HL,$d110 */
    /* 05:4480 */     ctx->hl = 0xd110;
    /* LD E,$06 */
    /* 05:4483 */     ctx->e = 0x06;
    ctx->pc = 0x4485;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4485:
    /* LD A,($d151) */
    /* 05:4485 */     ctx->a = gb_read8(ctx, 0xd151);
    /* SUB (HL) */
    /* 05:4488 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* JR Z,7 */
    /* 05:4489 */     if (ctx->f_z) {
        ctx->pc = 0x4492;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x448b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_448b:
    /* BIT 7,A */
    /* 05:448b */     gb_bit(ctx, 7, ctx->a);
    /* JR NZ,2 */
    /* 05:448d */     if (!ctx->f_z) {
        ctx->pc = 0x4491;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x448f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_448f:
    /* INC (HL) */
    /* 05:448f */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 05:4490 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x4491;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4491:
    /* DEC (HL) */
    /* 05:4491 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x4492;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4492:
    /* INC HL */
    /* 05:4492 */     ctx->hl++;
    /* DEC E */
    /* 05:4493 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-17 */
    /* 05:4494 */     if (!ctx->f_z) {
        ctx->pc = 0x4485;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4496;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4496:
    /* CALL $44b5 */
    /* 05:4496 */     gb_push16(ctx, 0x4499);
    ctx->pc = 0x44b5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4499:
    /* LDH A,($FF00+$d7) */
    /* 05:4499 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* AND $02 */
    /* 05:449b */     gb_and8(ctx, 0x02);
    /* JR Z,43 */
    /* 05:449d */     if (ctx->f_z) {
        ctx->pc = 0x44ca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x449f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_449f:
    /* LD HL,$d100 */
    /* 05:449f */     ctx->hl = 0xd100;
    /* LD E,$06 */
    /* 05:44a2 */     ctx->e = 0x06;
    ctx->pc = 0x44a4;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_44a4:
    /* LD A,($d150) */
    /* 05:44a4 */     ctx->a = gb_read8(ctx, 0xd150);
    /* SUB (HL) */
    /* 05:44a7 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* JR Z,7 */
    /* 05:44a8 */     if (ctx->f_z) {
        ctx->pc = 0x44b1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x44aa;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_44aa:
    /* BIT 7,A */
    /* 05:44aa */     gb_bit(ctx, 7, ctx->a);
    /* JR NZ,2 */
    /* 05:44ac */     if (!ctx->f_z) {
        ctx->pc = 0x44b0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x44ae;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_44ae:
    /* INC (HL) */
    /* 05:44ae */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 05:44af */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x44b0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_44b0:
    /* DEC (HL) */
    /* 05:44b0 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x44b1;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_44b1:
    /* INC HL */
    /* 05:44b1 */     ctx->hl++;
    /* DEC E */
    /* 05:44b2 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-17 */
    /* 05:44b3 */     if (!ctx->f_z) {
        ctx->pc = 0x44a4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x44b5;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_44b5:
    /* LD A,($d110) */
    /* 05:44b5 */     ctx->a = gb_read8(ctx, 0xd110);
    /* LD HL,$c310 */
    /* 05:44b8 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 05:44bb */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 05:44bc */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c210 */
    /* 05:44bd */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 05:44c0 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:44c1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,($d100) */
    /* 05:44c2 */     ctx->a = gb_read8(ctx, 0xd100);
    /* LD HL,$c200 */
    /* 05:44c5 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 05:44c8 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:44c9 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x44ca;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_44ca:
    /* RET */
    /* 05:44ca */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 05:44cb */
void func_05_44cb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44cb: goto loc_44cb;
        case 0x44d6: goto loc_44d6;
        case 0x44e0: goto loc_44e0;
        case 0x44e2: goto loc_44e2;
        case 0x44ec: goto loc_44ec;
        case 0x44ee: goto loc_44ee;
        case 0x44f1: goto loc_44f1;
        case 0x44f5: goto loc_44f5;
        case 0x44f9: goto loc_44f9;
        case 0x44fe: goto loc_44fe;
        case 0x4502: goto loc_4502;
        case 0x4507: goto loc_4507;
        case 0x4509: goto loc_4509;
        default: break;
    }

loc_44cb:
    /* LD HL,$c240 */
    /* 05:44cb */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 05:44ce */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:44cf */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 05:44d0 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 05:44d3 */     gb_add16(ctx, ctx->bc);
    /* OR (HL) */
    /* 05:44d4 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* RET Z */
    /* 05:44d5 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x44d6;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_44d6:
    /* LD HL,$c240 */
    /* 05:44d6 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 05:44d9 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:44da */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD D,A */
    /* 05:44db */     ctx->d = ctx->a;
    /* BIT 7,A */
    /* 05:44dc */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 05:44de */     if (ctx->f_z) {
        ctx->pc = 0x44e2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x44e0;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_44e0:
    /* CPL */
    /* 05:44e0 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 05:44e1 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x44e2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_44e2:
    /* LD E,A */
    /* 05:44e2 */     ctx->e = ctx->a;
    /* LD HL,$c250 */
    /* 05:44e3 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 05:44e6 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:44e7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* BIT 7,A */
    /* 05:44e8 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 05:44ea */     if (ctx->f_z) {
        ctx->pc = 0x44ee;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x44ec;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_44ec:
    /* CPL */
    /* 05:44ec */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 05:44ed */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x44ee;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_44ee:
    /* CP E */
    /* 05:44ee */     gb_cp8(ctx, ctx->e);
    /* JR NC,13 */
    /* 05:44ef */     if (!ctx->f_c) {
        ctx->pc = 0x44fe;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x44f1;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_44f1:
    /* BIT 7,D */
    /* 05:44f1 */     gb_bit(ctx, 7, ctx->d);
    /* JR NZ,4 */
    /* 05:44f3 */     if (!ctx->f_z) {
        ctx->pc = 0x44f9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x44f5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_44f5:
    /* LD E,$04 */
    /* 05:44f5 */     ctx->e = 0x04;
    /* JR 16 */
    /* 05:44f7 */     gb_tick(ctx, 12);
    ctx->pc = 0x4509; return;
loc_44f9:
    /* LD E,$02 */
    /* 05:44f9 */     ctx->e = 0x02;
    /* JP $4509 */
    /* 05:44fb */     gb_tick(ctx, 16);
    ctx->pc = 0x4509; return;
loc_44fe:
    /* BIT 7,(HL) */
    /* 05:44fe */     gb_bit(ctx, 7, gb_read8(ctx, ctx->hl));
    /* JR Z,5 */
    /* 05:4500 */     if (ctx->f_z) {
        ctx->pc = 0x4507;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4502;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4502:
    /* LD A,$06 */
    /* 05:4502 */     ctx->a = 0x06;
    /* JP $3b03 */
    /* 05:4504 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_4507:
    /* LD E,$00 */
    /* 05:4507 */     ctx->e = 0x00;
    ctx->pc = 0x4509;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4509:
    /* LDH A,($FF00+$e7) */
    /* 05:4509 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 05:450b */     gb_rra(ctx);
    /* RRA */
    /* 05:450c */     gb_rra(ctx);
    /* RRA */
    /* 05:450d */     gb_rra(ctx);
    /* AND $01 */
    /* 05:450e */     gb_and8(ctx, 0x01);
    /* ADD A,E */
    /* 05:4510 */     gb_add8(ctx, ctx->e);
    /* JP $3b03 */
    /* 05:4511 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 05:44fc */
void func_05_44fc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44fc: goto loc_44fc;
        case 0x44fe: goto loc_44fe;
        case 0x4502: goto loc_4502;
        case 0x4507: goto loc_4507;
        case 0x4509: goto loc_4509;
        default: break;
    }

loc_44fc:
    /* ADD HL,BC */
    /* 05:44fc */     gb_add16(ctx, ctx->bc);
    /* LD B,L */
    /* 05:44fd */     ctx->b = ctx->l;
    ctx->pc = 0x44fe;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_44fe:
    /* BIT 7,(HL) */
    /* 05:44fe */     gb_bit(ctx, 7, gb_read8(ctx, ctx->hl));
    /* JR Z,5 */
    /* 05:4500 */     if (ctx->f_z) {
        ctx->pc = 0x4507;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4502;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4502:
    /* LD A,$06 */
    /* 05:4502 */     ctx->a = 0x06;
    /* JP $3b03 */
    /* 05:4504 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_4507:
    /* LD E,$00 */
    /* 05:4507 */     ctx->e = 0x00;
    ctx->pc = 0x4509;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4509:
    /* LDH A,($FF00+$e7) */
    /* 05:4509 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 05:450b */     gb_rra(ctx);
    /* RRA */
    /* 05:450c */     gb_rra(ctx);
    /* RRA */
    /* 05:450d */     gb_rra(ctx);
    /* AND $01 */
    /* 05:450e */     gb_and8(ctx, 0x01);
    /* ADD A,E */
    /* 05:4510 */     gb_add8(ctx, ctx->e);
    /* JP $3b03 */
    /* 05:4511 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 05:4514 */
void func_05_4514(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4514: goto loc_4514;
        case 0x4532: goto loc_4532;
        case 0x4538: goto loc_4538;
        case 0x453e: goto loc_453e;
        case 0x4544: goto loc_4544;
        case 0x454a: goto loc_454a;
        case 0x454e: goto loc_454e;
        case 0x4557: goto loc_4557;
        case 0x455a: goto loc_455a;
        case 0x455d: goto loc_455d;
        case 0x4560: goto loc_4560;
        case 0x4566: goto loc_4566;
        case 0x4569: goto loc_4569;
        case 0x4579: goto loc_4579;
        case 0x4580: goto loc_4580;
        case 0x4588: goto loc_4588;
        case 0x458c: goto loc_458c;
        case 0x4592: goto loc_4592;
        case 0x459a: goto loc_459a;
        case 0x459d: goto loc_459d;
        case 0x45a1: goto loc_45a1;
        case 0x45a6: goto loc_45a6;
        case 0x45a8: goto loc_45a8;
        case 0x45ad: goto loc_45ad;
        case 0x45b6: goto loc_45b6;
        case 0x45b7: goto loc_45b7;
        case 0x45ba: goto loc_45ba;
        case 0x45bf: goto loc_45bf;
        case 0x45c2: goto loc_45c2;
        case 0x45c4: goto loc_45c4;
        case 0x45ca: goto loc_45ca;
        case 0x45d0: goto loc_45d0;
        case 0x45d7: goto loc_45d7;
        case 0x45dd: goto loc_45dd;
        case 0x45df: goto loc_45df;
        case 0x45e6: goto loc_45e6;
        case 0x45ec: goto loc_45ec;
        case 0x45f2: goto loc_45f2;
        case 0x4609: goto loc_4609;
        case 0x4611: goto loc_4611;
        case 0x4614: goto loc_4614;
        default: break;
    }

loc_4514:
    /* LD D,B */
    /* 05:4514 */     ctx->d = ctx->b;
    /* LD BC,$0152 */
    /* 05:4515 */     ctx->bc = 0x0152;
    /* LD D,H */
    /* 05:4518 */     ctx->d = ctx->h;
    /* LD BC,$0156 */
    /* 05:4519 */     ctx->bc = 0x0156;
    /* LD D,D */
    /* 05:451c */     ctx->d = ctx->d;
    /* LD HL,$2150 */
    /* 05:451d */     ctx->hl = 0x2150;
    /* LD D,(HL) */
    /* 05:4520 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD HL,$2154 */
    /* 05:4521 */     ctx->hl = 0x2154;
    /* LD HL,$c360 */
    /* 05:4524 */     ctx->hl = 0xc360;
    /* ADD HL,BC */
    /* 05:4527 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$4c */
    /* 05:4528 */     gb_write8(ctx, ctx->hl, 0x4c);
    /* LD HL,$c380 */
    /* 05:452a */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 05:452d */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:452e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 05:452f */     gb_and8(ctx, ctx->a);
    /* JR NZ,6 */
    /* 05:4530 */     if (!ctx->f_z) {
        ctx->pc = 0x4538;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4532;
    gb_tick(ctx, 140);
    if (ctx->stopped) return;
loc_4532:
    /* LDH A,($FF00+$f1) */
    /* 05:4532 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* ADD A,$02 */
    /* 05:4534 */     gb_add8(ctx, 0x02);
    /* LDH ($FF00+$f1),A */
    /* 05:4536 */     gb_write8(ctx, 0xfff1, ctx->a);
    ctx->pc = 0x4538;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4538:
    /* LD DE,$4514 */
    /* 05:4538 */     ctx->de = 0x4514;
    /* CALL $3bb7 */
    /* 05:453b */     gb_push16(ctx, 0x453e);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_453e:
    /* LDH A,($FF00+$ea) */
    /* 05:453e */     ctx->a = gb_read8(ctx, 0xffea);
    /* CP $07 */
    /* 05:4540 */     gb_cp8(ctx, 0x07);
    /* JR NZ,19 */
    /* 05:4542 */     if (!ctx->f_z) {
        ctx->pc = 0x4557;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4544;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4544:
    /* LDH A,($FF00+$e7) */
    /* 05:4544 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $1f */
    /* 05:4546 */     gb_and8(ctx, 0x1f);
    /* JR NZ,4 */
    /* 05:4548 */     if (!ctx->f_z) {
        ctx->pc = 0x454e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x454a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_454a:
    /* LD A,$13 */
    /* 05:454a */     ctx->a = 0x13;
    /* LDH ($FF00+$f3),A */
    /* 05:454c */     gb_write8(ctx, 0xfff3, ctx->a);
    ctx->pc = 0x454e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_454e:
    /* LDH A,($FF00+$e7) */
    /* 05:454e */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 05:4550 */     gb_rra(ctx);
    /* RRA */
    /* 05:4551 */     gb_rra(ctx);
    /* AND $01 */
    /* 05:4552 */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 05:4554 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_4557:
    /* CALL $7a53 */
    /* 05:4557 */     gb_push16(ctx, 0x455a);
    ctx->pc = 0x7a53;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_455a:
    /* CALL $3b67 */
    /* 05:455a */     gb_push16(ctx, 0x455d);
    ctx->pc = 0x3b67;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_455d:
    /* CALL $0c52 */
    /* 05:455d */     gb_push16(ctx, 0x4560);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4560:
    /* LDH A,($FF00+$f0) */
    /* 05:4560 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* CP $03 */
    /* 05:4562 */     gb_cp8(ctx, 0x03);
    /* JR Z,26 */
    /* 05:4564 */     if (ctx->f_z) {
        ctx->pc = 0x4580;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4566;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4566:
    /* CALL $7b03 */
    /* 05:4566 */     gb_push16(ctx, 0x4569);
    ctx->pc = 0x7b03;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4569:
    /* LD HL,$c320 */
    /* 05:4569 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 05:456c */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 05:456d */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 05:456e */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 05:4571 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:4572 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 05:4573 */     gb_and8(ctx, 0x80);
    /* LDH ($FF00+$e8),A */
    /* 05:4575 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* JR Z,7 */
    /* 05:4577 */     if (ctx->f_z) {
        ctx->pc = 0x4580;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4579;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_4579:
    /* XOR A */
    /* 05:4579 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 05:457a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c320 */
    /* 05:457b */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 05:457e */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:457f */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x4580;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4580:
    /* LD HL,$c420 */
    /* 05:4580 */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 05:4583 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:4584 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 05:4585 */     gb_and8(ctx, ctx->a);
    /* JR Z,55 */
    /* 05:4586 */     if (ctx->f_z) {
        ctx->pc = 0x45bf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4588;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4588:
    /* CP $08 */
    /* 05:4588 */     gb_cp8(ctx, 0x08);
    /* JR NZ,43 */
    /* 05:458a */     if (!ctx->f_z) {
        ctx->pc = 0x45b7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x458c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_458c:
    /* LD A,($db73) */
    /* 05:458c */     ctx->a = gb_read8(ctx, 0xdb73);
    /* AND A */
    /* 05:458f */     gb_and8(ctx, ctx->a);
    /* JR Z,27 */
    /* 05:4590 */     if (ctx->f_z) {
        ctx->pc = 0x45ad;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4592;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4592:
    /* DEC (HL) */
    /* 05:4592 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,($c16b) */
    /* 05:4593 */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 05:4596 */     gb_cp8(ctx, 0x04);
    /* JR NZ,19 */
    /* 05:4598 */     if (!ctx->f_z) {
        ctx->pc = 0x45ad;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x459a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_459a:
    /* CALL $2804 */
    /* 05:459a */     gb_push16(ctx, 0x459d);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_459d:
    /* AND $3f */
    /* 05:459d */     gb_and8(ctx, 0x3f);
    /* JR NZ,7 */
    /* 05:459f */     if (!ctx->f_z) {
        ctx->pc = 0x45a8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x45a1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_45a1:
    /* LD A,$76 */
    /* 05:45a1 */     ctx->a = 0x76;
    /* CALL $2373 */
    /* 05:45a3 */     gb_push16(ctx, 0x45a6);
    ctx->pc = 0x2373;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_45a6:
    /* JR 5 */
    /* 05:45a6 */     gb_tick(ctx, 12);
    ctx->pc = 0x45ad; return;
loc_45a8:
    /* LD A,$8f */
    /* 05:45a8 */     ctx->a = 0x8f;
    /* CALL $237c */
    /* 05:45aa */     gb_push16(ctx, 0x45ad);
    ctx->pc = 0x237c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_45ad:
    /* LD HL,$c2b0 */
    /* 05:45ad */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 05:45b0 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:45b1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $23 */
    /* 05:45b2 */     gb_cp8(ctx, 0x23);
    /* JR Z,1 */
    /* 05:45b4 */     if (ctx->f_z) {
        ctx->pc = 0x45b7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x45b6;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_45b6:
    /* INC (HL) */
    /* 05:45b6 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x45b7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_45b7:
    /* CALL $3b09 */
    /* 05:45b7 */     gb_push16(ctx, 0x45ba);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_45ba:
    /* LD A,$02 */
    /* 05:45ba */     ctx->a = 0x02;
    /* LD (HL),A */
    /* 05:45bc */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH ($FF00+$f0),A */
    /* 05:45bd */     gb_write8(ctx, 0xfff0, ctx->a);
    ctx->pc = 0x45bf;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_45bf:
    /* CALL $3b51 */
    /* 05:45bf */     gb_push16(ctx, 0x45c2);
    ctx->pc = 0x3b51;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_45c2:
    /* JR NC,77 */
    /* 05:45c2 */     if (!ctx->f_c) {
        ctx->pc = 0x4611;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x45c4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_45c4:
    /* LDH A,($FF00+$f0) */
    /* 05:45c4 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* CP $03 */
    /* 05:45c6 */     gb_cp8(ctx, 0x03);
    /* JR Z,71 */
    /* 05:45c8 */     if (ctx->f_z) {
        ctx->pc = 0x4611;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x45ca;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_45ca:
    /* LD A,($c19b) */
    /* 05:45ca */     ctx->a = gb_read8(ctx, 0xc19b);
    /* AND A */
    /* 05:45cd */     gb_and8(ctx, ctx->a);
    /* JR NZ,65 */
    /* 05:45ce */     if (!ctx->f_z) {
        ctx->pc = 0x4611;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x45d0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_45d0:
    /* LD A,($db00) */
    /* 05:45d0 */     ctx->a = gb_read8(ctx, 0xdb00);
    /* CP $03 */
    /* 05:45d3 */     gb_cp8(ctx, 0x03);
    /* JR NZ,8 */
    /* 05:45d5 */     if (!ctx->f_z) {
        ctx->pc = 0x45df;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x45d7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_45d7:
    /* LDH A,($FF00+$cc) */
    /* 05:45d7 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $20 */
    /* 05:45d9 */     gb_and8(ctx, 0x20);
    /* JR NZ,15 */
    /* 05:45db */     if (!ctx->f_z) {
        ctx->pc = 0x45ec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x45dd;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_45dd:
    /* JR 50 */
    /* 05:45dd */     gb_tick(ctx, 12);
    ctx->pc = 0x4611; return;
loc_45df:
    /* LD A,($db01) */
    /* 05:45df */     ctx->a = gb_read8(ctx, 0xdb01);
    /* CP $03 */
    /* 05:45e2 */     gb_cp8(ctx, 0x03);
    /* JR NZ,43 */
    /* 05:45e4 */     if (!ctx->f_z) {
        ctx->pc = 0x4611;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x45e6;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_45e6:
    /* LDH A,($FF00+$cc) */
    /* 05:45e6 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $10 */
    /* 05:45e8 */     gb_and8(ctx, 0x10);
    /* JR Z,37 */
    /* 05:45ea */     if (ctx->f_z) {
        ctx->pc = 0x4611;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x45ec;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_45ec:
    /* LD A,($c3cf) */
    /* 05:45ec */     ctx->a = gb_read8(ctx, 0xc3cf);
    /* AND A */
    /* 05:45ef */     gb_and8(ctx, ctx->a);
    /* JR NZ,31 */
    /* 05:45f0 */     if (!ctx->f_z) {
        ctx->pc = 0x4611;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x45f2;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_45f2:
    /* INC A */
    /* 05:45f2 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($c3cf),A */
    /* 05:45f3 */     gb_write8(ctx, 0xc3cf, ctx->a);
    /* LD HL,$c280 */
    /* 05:45f6 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 05:45f9 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$07 */
    /* 05:45fa */     gb_write8(ctx, ctx->hl, 0x07);
    /* LD HL,$c490 */
    /* 05:45fc */     ctx->hl = 0xc490;
    /* ADD HL,BC */
    /* 05:45ff */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 05:4600 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LDH A,($FF00+$9e) */
    /* 05:4601 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD ($c15d),A */
    /* 05:4603 */     gb_write8(ctx, 0xc15d, ctx->a);
    /* CALL $0c01 */
    /* 05:4606 */     gb_push16(ctx, 0x4609);
    ctx->pc = 0xc01;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
    return;
loc_4609:
    /* LD (HL),$02 */
    /* 05:4609 */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD HL,$fff3 */
    /* 05:460b */     ctx->hl = 0xfff3;
    /* LD (HL),$02 */
    /* 05:460e */     gb_write8(ctx, ctx->hl, 0x02);
    /* RET */
    /* 05:4610 */     gb_ret(ctx);
    gb_tick(ctx, 52);
    return;
loc_4611:
    /* LDH A,($FF00+$f0) */
    /* 05:4611 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 05:4613 */     gb_push16(ctx, 0x4614);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4614:
    /* INC H */
    /* 05:4614 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD B,(HL) */
    /* 05:4615 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD H,E */
    /* 05:4616 */     ctx->h = ctx->e;
    /* LD B,(HL) */
    /* 05:4617 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* XOR A */
    /* 05:4618 */     gb_xor8(ctx, ctx->a);
    /* LD B,(HL) */
    /* 05:4619 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD C,(HL) */
    /* 05:461a */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD B,A */
    /* 05:461b */     ctx->b = ctx->a;
    /* NOP */
    /* 05:461c */     /* NOP */
    /* INC B */
    /* 05:461d */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD B,$04 */
    /* 05:461e */     ctx->b = 0x04;
    /* NOP */
    /* 05:4620 */     /* NOP */
    ctx->pc = 0x4621;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4621 in bank 5 */
    return;
}

/* Function at 05:4622 */
void func_05_4622(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4622: goto loc_4622;
        case 0x4628: goto loc_4628;
        case 0x462b: goto loc_462b;
        case 0x462c: goto loc_462c;
        case 0x462f: goto loc_462f;
        case 0x4648: goto loc_4648;
        case 0x4658: goto loc_4658;
        case 0x465b: goto loc_465b;
        default: break;
    }

loc_4622:
    /* LD A,($affc) */
    /* 05:4622 */     ctx->a = gb_read8(ctx, 0xaffc);
    /* CALL $3b03 */
    /* 05:4625 */     gb_push16(ctx, 0x4628);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_4628:
    /* CALL $0c01 */
    /* 05:4628 */     gb_push16(ctx, 0x462b);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_462b:
    /* RET NZ */
    /* 05:462b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x462c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_462c:
    /* CALL $2804 */
    /* 05:462c */     gb_push16(ctx, 0x462f);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_462f:
    /* AND $07 */
    /* 05:462f */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 05:4631 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:4632 */     ctx->d = ctx->b;
    /* LD HL,$461c */
    /* 05:4633 */     ctx->hl = 0x461c;
    /* ADD HL,DE */
    /* 05:4636 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:4637 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 05:4638 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 05:463b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:463c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,E */
    /* 05:463d */     ctx->a = ctx->e;
    /* AND $04 */
    /* 05:463e */     gb_and8(ctx, 0x04);
    /* LD HL,$c380 */
    /* 05:4640 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 05:4643 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:4644 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $2804 */
    /* 05:4645 */     gb_push16(ctx, 0x4648);
    ctx->pc = 0x2804;
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
    return;
loc_4648:
    /* AND $07 */
    /* 05:4648 */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 05:464a */     ctx->e = ctx->a;
    /* LD HL,$461c */
    /* 05:464b */     ctx->hl = 0x461c;
    /* ADD HL,DE */
    /* 05:464e */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:464f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 05:4650 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 05:4653 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:4654 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $0c01 */
    /* 05:4655 */     gb_push16(ctx, 0x4658);
    ctx->pc = 0xc01;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    return;
loc_4658:
    /* CALL $2804 */
    /* 05:4658 */     gb_push16(ctx, 0x465b);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_465b:
    /* AND $1f */
    /* 05:465b */     gb_and8(ctx, 0x1f);
    /* ADD A,$30 */
    /* 05:465d */     gb_add8(ctx, 0x30);
    /* LD (HL),A */
    /* 05:465f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $3b09 */
    /* 05:4660 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 05:4663 */
void func_05_4663(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4663: goto loc_4663;
        case 0x4666: goto loc_4666;
        case 0x4669: goto loc_4669;
        case 0x466e: goto loc_466e;
        case 0x4671: goto loc_4671;
        case 0x4673: goto loc_4673;
        case 0x4678: goto loc_4678;
        case 0x467a: goto loc_467a;
        case 0x4685: goto loc_4685;
        default: break;
    }

loc_4663:
    /* CALL $7aca */
    /* 05:4663 */     gb_push16(ctx, 0x4666);
    ctx->pc = 0x7aca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4666:
    /* CALL $3b1a */
    /* 05:4666 */     gb_push16(ctx, 0x4669);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4669:
    /* LDH A,($FF00+$e8) */
    /* 05:4669 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* AND A */
    /* 05:466b */     gb_and8(ctx, ctx->a);
    /* JR Z,23 */
    /* 05:466c */     if (ctx->f_z) {
        ctx->pc = 0x4685;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x466e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_466e:
    /* CALL $0c01 */
    /* 05:466e */     gb_push16(ctx, 0x4671);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4671:
    /* JR NZ,7 */
    /* 05:4671 */     if (!ctx->f_z) {
        ctx->pc = 0x467a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4673;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4673:
    /* LD (HL),$30 */
    /* 05:4673 */     gb_write8(ctx, ctx->hl, 0x30);
    /* CALL $3b09 */
    /* 05:4675 */     gb_push16(ctx, 0x4678);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4678:
    /* LD (HL),B */
    /* 05:4678 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 05:4679 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_467a:
    /* LD HL,$c320 */
    /* 05:467a */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 05:467d */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$05 */
    /* 05:467e */     gb_write8(ctx, ctx->hl, 0x05);
    /* LD HL,$c310 */
    /* 05:4680 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 05:4683 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 05:4684 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x4685;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_4685:
    /* LDH A,($FF00+$e7) */
    /* 05:4685 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 05:4687 */     gb_rra(ctx);
    /* RRA */
    /* 05:4688 */     gb_rra(ctx);
    /* RRA */
    /* 05:4689 */     gb_rra(ctx);
    /* AND $01 */
    /* 05:468a */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 05:468c */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 05:468f */
void func_05_468f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x468f: goto loc_468f;
        case 0x4691: goto loc_4691;
        case 0x46cd: goto loc_46cd;
        case 0x46d5: goto loc_46d5;
        case 0x46d8: goto loc_46d8;
        case 0x46d9: goto loc_46d9;
        case 0x46da: goto loc_46da;
        case 0x46e1: goto loc_46e1;
        case 0x46e4: goto loc_46e4;
        case 0x46f5: goto loc_46f5;
        case 0x46ff: goto loc_46ff;
        case 0x4706: goto loc_4706;
        case 0x4708: goto loc_4708;
        case 0x472e: goto loc_472e;
        case 0x474c: goto loc_474c;
        case 0x474d: goto loc_474d;
        default: break;
    }

loc_468f:
    /* JR Z,72 */
    /* 05:468f */     if (ctx->f_z) {
        ctx->pc = 0x46d9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4691;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4691:
    /* LD L,B */
    /* 05:4691 */     ctx->l = ctx->b;
    /* ADC A,B */
    /* 05:4692 */     gb_adc8(ctx, ctx->b);
    /* JR 56 */
    /* 05:4693 */     gb_tick(ctx, 12);
    ctx->pc = 0x46cd; return;
loc_46cd:
    /* LD HL,$c240 */
    /* 05:46cd */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 05:46d0 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:46d1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $7aca */
    /* 05:46d2 */     gb_push16(ctx, 0x46d5);
    ctx->pc = 0x7aca;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_46d5:
    /* CALL $3b1a */
    /* 05:46d5 */     gb_push16(ctx, 0x46d8);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_46d8:
    /* LDH A,($FF00+$e7) */
    /* 05:46d8 */     ctx->a = gb_read8(ctx, 0xffe7);
    ctx->pc = 0x46da;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_46da; /* fallthrough */
loc_46d9:
    /* RST $20 */
    /* 05:46d9 */     gb_push16(ctx, 0x46da);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_46da:
    /* RRA */
    /* 05:46da */     gb_rra(ctx);
    /* RRA */
    /* 05:46db */     gb_rra(ctx);
    /* AND $01 */
    /* 05:46dc */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 05:46de */     gb_push16(ctx, 0x46e1);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_46e1:
    /* CALL $7b1d */
    /* 05:46e1 */     gb_push16(ctx, 0x46e4);
    ctx->pc = 0x7b1d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_46e4:
    /* LD HL,$c380 */
    /* 05:46e4 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 05:46e7 */     gb_add16(ctx, ctx->bc);
    /* LD A,E */
    /* 05:46e8 */     ctx->a = ctx->e;
    /* XOR $01 */
    /* 05:46e9 */     gb_xor8(ctx, 0x01);
    /* LD (HL),A */
    /* 05:46eb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2b0 */
    /* 05:46ec */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 05:46ef */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:46f0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $23 */
    /* 05:46f1 */     gb_cp8(ctx, 0x23);
    /* JR NZ,88 */
    /* 05:46f3 */     if (!ctx->f_z) {
        ctx->pc = 0x474d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x46f5;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_46f5:
    /* LD HL,$dba5 */
    /* 05:46f5 */     ctx->hl = 0xdba5;
    /* LDH A,($FF00+$e7) */
    /* 05:46f8 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $0f */
    /* 05:46fa */     gb_and8(ctx, 0x0f);
    /* OR (HL) */
    /* 05:46fc */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,78 */
    /* 05:46fd */     if (!ctx->f_z) {
        ctx->pc = 0x474d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x46ff;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_46ff:
    /* LD A,$6c */
    /* 05:46ff */     ctx->a = 0x6c;
    /* LD E,$07 */
    /* 05:4701 */     ctx->e = 0x07;
    /* CALL $3b8f */
    /* 05:4703 */     gb_push16(ctx, 0x4706);
    ctx->pc = 0x3b8f;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_4706:
    /* JR C,69 */
    /* 05:4706 */     if (ctx->f_c) {
        ctx->pc = 0x474d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4708;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4708:
    /* LD A,$13 */
    /* 05:4708 */     ctx->a = 0x13;
    /* LDH ($FF00+$f3),A */
    /* 05:470a */     gb_write8(ctx, 0xfff3, ctx->a);
    /* LD HL,$c290 */
    /* 05:470c */     ctx->hl = 0xc290;
    /* ADD HL,DE */
    /* 05:470f */     gb_add16(ctx, ctx->de);
    /* LD (HL),$03 */
    /* 05:4710 */     gb_write8(ctx, ctx->hl, 0x03);
    /* LD HL,$c310 */
    /* 05:4712 */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 05:4715 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$10 */
    /* 05:4716 */     gb_write8(ctx, ctx->hl, 0x10);
    /* LD HL,$c340 */
    /* 05:4718 */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 05:471b */     gb_add16(ctx, ctx->de);
    /* LD (HL),$12 */
    /* 05:471c */     gb_write8(ctx, ctx->hl, 0x12);
    /* LD HL,$c350 */
    /* 05:471e */     ctx->hl = 0xc350;
    /* ADD HL,DE */
    /* 05:4721 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$80 */
    /* 05:4722 */     gb_write8(ctx, ctx->hl, 0x80);
    /* LD HL,$c430 */
    /* 05:4724 */     ctx->hl = 0xc430;
    /* ADD HL,DE */
    /* 05:4727 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$40 */
    /* 05:4728 */     gb_write8(ctx, ctx->hl, 0x40);
    /* PUSH BC */
    /* 05:472a */     gb_push16(ctx, ctx->bc);
    /* CALL $2804 */
    /* 05:472b */     gb_push16(ctx, 0x472e);
    ctx->pc = 0x2804;
    gb_tick(ctx, 220);
    if (ctx->stopped) return;
    return;
loc_472e:
    /* AND $0f */
    /* 05:472e */     gb_and8(ctx, 0x0f);
    /* LD C,A */
    /* 05:4730 */     ctx->c = ctx->a;
    /* LD HL,$468f */
    /* 05:4731 */     ctx->hl = 0x468f;
    /* ADD HL,BC */
    /* 05:4734 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:4735 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c200 */
    /* 05:4736 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 05:4739 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:473a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$469f */
    /* 05:473b */     ctx->hl = 0x469f;
    /* ADD HL,BC */
    /* 05:473e */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:473f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c210 */
    /* 05:4740 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 05:4743 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:4744 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD C,E */
    /* 05:4745 */     ctx->c = ctx->e;
    /* LD B,D */
    /* 05:4746 */     ctx->b = ctx->d;
    /* LD A,$18 */
    /* 05:4747 */     ctx->a = 0x18;
    /* CALL $3ba1 */
    /* 05:4749 */     gb_push16(ctx, 0x474c);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 164);
    if (ctx->stopped) return;
    return;
loc_474c:
    /* POP BC */
    /* 05:474c */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x474d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_474d:
    /* RET */
    /* 05:474d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 05:474e */
void func_05_474e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x474e: goto loc_474e;
        case 0x4751: goto loc_4751;
        case 0x4754: goto loc_4754;
        case 0x475b: goto loc_475b;
        case 0x4762: goto loc_4762;
        case 0x476b: goto loc_476b;
        case 0x4776: goto loc_4776;
        case 0x4777: goto loc_4777;
        case 0x7b64: goto loc_7b64;
        default: break;
    }

loc_474e:
    /* CALL $3b3b */
    /* 05:474e */     gb_push16(ctx, 0x4751);
    ctx->pc = 0x3b3b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4751:
    /* CALL $7aca */
    /* 05:4751 */     gb_push16(ctx, 0x4754);
    ctx->pc = 0x7aca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4754:
    /* LDH A,($FF00+$ee) */
    /* 05:4754 */     ctx->a = gb_read8(ctx, 0xffee);
    /* CP $a9 */
    /* 05:4756 */     gb_cp8(ctx, 0xa9);
    /* JP NC,$7b64 */
    /* 05:4758 */     if (!ctx->f_c) {
        ctx->pc = 0x7b64;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x475b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_475b:
    /* LDH A,($FF00+$ec) */
    /* 05:475b */     ctx->a = gb_read8(ctx, 0xffec);
    /* CP $91 */
    /* 05:475d */     gb_cp8(ctx, 0x91);
    /* JP NC,$7b64 */
    /* 05:475f */     if (!ctx->f_c) {
        ctx->pc = 0x7b64;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4762;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4762:
    /* LDH A,($FF00+$e7) */
    /* 05:4762 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 05:4764 */     gb_rra(ctx);
    /* RRA */
    /* 05:4765 */     gb_rra(ctx);
    /* AND $01 */
    /* 05:4766 */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 05:4768 */     gb_push16(ctx, 0x476b);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_476b:
    /* LD E,$00 */
    /* 05:476b */     ctx->e = 0x00;
    /* LD HL,$c240 */
    /* 05:476d */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 05:4770 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:4771 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 05:4772 */     gb_and8(ctx, 0x80);
    /* JR Z,1 */
    /* 05:4774 */     if (ctx->f_z) {
        ctx->pc = 0x4777;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4776;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4776:
    /* INC E */
    /* 05:4776 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x4777;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4777:
    /* LD HL,$c380 */
    /* 05:4777 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 05:477a */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 05:477b */     gb_write8(ctx, ctx->hl, ctx->e);
    /* JP $29ef */
    /* 05:477c */     gb_tick(ctx, 16);
    ctx->pc = 0x29ef; return;
loc_7b64:
    /* LD HL,$c280 */
    /* 05:7b64 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 05:7b67 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 05:7b68 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 05:7b69 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 05:4792 */
void func_05_4792(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4792: goto loc_4792;
        default: break;
    }

loc_4792:
    /* LD L,B */
    /* 05:4792 */     ctx->l = ctx->b;
    /* LD BC,$0800 */
    /* 05:4793 */     ctx->bc = 0x0800;
    /* LD L,D */
    /* 05:4796 */     ctx->l = ctx->d;
    /* LD BC,$0010 */
    /* 05:4797 */     ctx->bc = 0x0010;
    /* LD L,H */
    /* 05:479a */     ctx->l = ctx->h;
    /* LD (BC),A */
    /* 05:479b */     gb_write8(ctx, ctx->bc, ctx->a);
    /* STOP */
    /* 05:479c */     gb_stop(ctx);
    /* LD L,(HL) */
    /* 05:479e */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD (BC),A */
    /* 05:479f */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 05:47a0 */     /* NOP */
    /* NOP */
    /* 05:47a1 */     /* NOP */
    /* LD H,D */
    /* 05:47a2 */     ctx->h = ctx->d;
    /* LD HL,$0800 */
    /* 05:47a3 */     ctx->hl = 0x0800;
    /* LD H,B */
    /* 05:47a6 */     ctx->h = ctx->b;
    /* LD HL,$0010 */
    /* 05:47a7 */     ctx->hl = 0x0010;
    /* LD H,(HL) */
    /* 05:47aa */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD (HL+),A */
    /* 05:47ab */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:47ab */     ctx->hl++;
    /* STOP */
    /* 05:47ac */     gb_stop(ctx);
    /* LD H,H */
    /* 05:47ae */     ctx->h = ctx->h;
    /* LD (HL+),A */
    /* 05:47af */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:47af */     ctx->hl++;
    /* NOP */
    /* 05:47b0 */     /* NOP */
    /* NOP */
    /* 05:47b1 */     /* NOP */
    /* LD L,B */
    /* 05:47b2 */     ctx->l = ctx->b;
    /* LD BC,$0800 */
    /* 05:47b3 */     ctx->bc = 0x0800;
    /* LD L,D */
    /* 05:47b6 */     ctx->l = ctx->d;
    /* LD BC,$0010 */
    /* 05:47b7 */     ctx->bc = 0x0010;
    /* LD L,H */
    /* 05:47ba */     ctx->l = ctx->h;
    /* LD (BC),A */
    /* 05:47bb */     gb_write8(ctx, ctx->bc, ctx->a);
    /* STOP */
    /* 05:47bc */     gb_stop(ctx);
    /* LD L,(HL) */
    /* 05:47be */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD (BC),A */
    /* 05:47bf */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LDH A,($FF00+$f1) */
    /* 05:47c0 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* RLA */
    /* 05:47c2 */     gb_rla(ctx);
    /* RLA */
    /* 05:47c3 */     gb_rla(ctx);
    /* RLA */
    /* 05:47c4 */     gb_rla(ctx);
    /* RLA */
    /* 05:47c5 */     gb_rla(ctx);
    /* AND $f0 */
    /* 05:47c6 */     gb_and8(ctx, 0xf0);
    /* LD E,A */
    /* 05:47c8 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:47c9 */     ctx->d = ctx->b;
    /* LD HL,$4780 */
    /* 05:47ca */     ctx->hl = 0x4780;
    /* ADD HL,DE */
    /* 05:47cd */     gb_add16(ctx, ctx->de);
    /* LD C,$04 */
    /* 05:47ce */     ctx->c = 0x04;
    /* JP $3cdd */
    /* 05:47d0 */     gb_tick(ctx, 16);
    ctx->pc = 0x3cdd; return;
}

/* Function at 05:4814 */
void func_05_4814(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4814: goto loc_4814;
        case 0x481a: goto loc_481a;
        case 0x4820: goto loc_4820;
        case 0x4823: goto loc_4823;
        case 0x4826: goto loc_4826;
        case 0x482e: goto loc_482e;
        case 0x4833: goto loc_4833;
        case 0x483c: goto loc_483c;
        case 0x4842: goto loc_4842;
        case 0x4847: goto loc_4847;
        case 0x484a: goto loc_484a;
        case 0x484d: goto loc_484d;
        case 0x484e: goto loc_484e;
        case 0x4853: goto loc_4853;
        case 0x485a: goto loc_485a;
        default: break;
    }

loc_4814:
    /* LD C,C */
    /* 05:4814 */     ctx->c = ctx->c;
    /* LD A,($c19f) */
    /* 05:4815 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 05:4818 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 05:4819 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x481a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_481a:
    /* LD A,($db4b) */
    /* 05:481a */     ctx->a = gb_read8(ctx, 0xdb4b);
    /* AND A */
    /* 05:481d */     gb_and8(ctx, ctx->a);
    /* JR Z,42 */
    /* 05:481e */     if (ctx->f_z) {
        ctx->pc = 0x484a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4820;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4820:
    /* CALL $5506 */
    /* 05:4820 */     gb_push16(ctx, 0x4823);
    ctx->pc = 0x5506;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4823:
    /* LD A,E */
    /* 05:4823 */     ctx->a = ctx->e;
    /* AND A */
    /* 05:4824 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 05:4825 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4826;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4826:
    /* LD HL,$db00 */
    /* 05:4826 */     ctx->hl = 0xdb00;
    /* LD A,(HL) */
    /* 05:4829 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0c */
    /* 05:482a */     gb_cp8(ctx, 0x0c);
    /* JR NZ,14 */
    /* 05:482c */     if (!ctx->f_z) {
        ctx->pc = 0x483c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x482e;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_482e:
    /* LDH A,($FF00+$cc) */
    /* 05:482e */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $20 */
    /* 05:4830 */     gb_and8(ctx, 0x20);
    /* RET Z */
    /* 05:4832 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4833;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4833:
    /* XOR A */
    /* 05:4833 */     gb_xor8(ctx, ctx->a);
    /* LD ($c1a9),A */
    /* 05:4834 */     gb_write8(ctx, 0xc1a9, ctx->a);
    /* LD ($c1a8),A */
    /* 05:4837 */     gb_write8(ctx, 0xc1a8, ctx->a);
    /* JR 11 */
    /* 05:483a */     gb_tick(ctx, 12);
    ctx->pc = 0x4847; return;
loc_483c:
    /* INC HL */
    /* 05:483c */     ctx->hl++;
    /* LD A,(HL) */
    /* 05:483d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0c */
    /* 05:483e */     gb_cp8(ctx, 0x0c);
    /* JR NZ,8 */
    /* 05:4840 */     if (!ctx->f_z) {
        ctx->pc = 0x484a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4842;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4842:
    /* LDH A,($FF00+$cc) */
    /* 05:4842 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $10 */
    /* 05:4844 */     gb_and8(ctx, 0x10);
    /* RET Z */
    /* 05:4846 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4847;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4847:
    /* LD (HL),B */
    /* 05:4847 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* JR 9 */
    /* 05:4848 */     gb_tick(ctx, 12);
    ctx->pc = 0x4853; return;
loc_484a:
    /* CALL $5506 */
    /* 05:484a */     gb_push16(ctx, 0x484d);
    ctx->pc = 0x5506;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_484d:
    /* RET NC */
    /* 05:484d */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x484e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_484e:
    /* LD A,$0c */
    /* 05:484e */     ctx->a = 0x0c;
    /* JP $237c */
    /* 05:4850 */     gb_tick(ctx, 16);
    ctx->pc = 0x237c; return;
loc_4853:
    /* XOR A */
    /* 05:4853 */     gb_xor8(ctx, ctx->a);
    /* LD ($db4b),A */
    /* 05:4854 */     gb_write8(ctx, 0xdb4b, ctx->a);
    /* CALL $0c01 */
    /* 05:4857 */     gb_push16(ctx, 0x485a);
    ctx->pc = 0xc01;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_485a:
    /* LD (HL),$08 */
    /* 05:485a */     gb_write8(ctx, ctx->hl, 0x08);
    /* JP $3b09 */
    /* 05:485c */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 05:485f */
void func_05_485f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x485f: goto loc_485f;
        case 0x4865: goto loc_4865;
        case 0x486b: goto loc_486b;
        case 0x4875: goto loc_4875;
        case 0x4876: goto loc_4876;
        default: break;
    }

loc_485f:
    /* LD A,($db95) */
    /* 05:485f */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $0b */
    /* 05:4862 */     gb_cp8(ctx, 0x0b);
    /* RET NZ */
    /* 05:4864 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4865;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4865:
    /* LD A,($c16b) */
    /* 05:4865 */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 05:4868 */     gb_cp8(ctx, 0x04);
    /* RET NZ */
    /* 05:486a */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x486b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_486b:
    /* LD A,$02 */
    /* 05:486b */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 05:486d */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 05:486f */     gb_write8(ctx, 0xc167, ctx->a);
    /* CALL $0c01 */
    /* 05:4872 */     gb_push16(ctx, 0x4875);
    ctx->pc = 0xc01;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_4875:
    /* RET NZ */
    /* 05:4875 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4876;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4876:
    /* XOR A */
    /* 05:4876 */     gb_xor8(ctx, ctx->a);
    /* LD ($c167),A */
    /* 05:4877 */     gb_write8(ctx, 0xc167, ctx->a);
    /* JP $3b09 */
    /* 05:487a */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 05:487d */
void func_05_487d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x487d: goto loc_487d;
        case 0x4883: goto loc_4883;
        case 0x4889: goto loc_4889;
        case 0x488e: goto loc_488e;
        case 0x4891: goto loc_4891;
        default: break;
    }

loc_487d:
    /* LD A,($db95) */
    /* 05:487d */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $0b */
    /* 05:4880 */     gb_cp8(ctx, 0x0b);
    /* RET NZ */
    /* 05:4882 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4883;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4883:
    /* LD A,($c16b) */
    /* 05:4883 */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 05:4886 */     gb_cp8(ctx, 0x04);
    /* RET NZ */
    /* 05:4888 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4889;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4889:
    /* LD A,$09 */
    /* 05:4889 */     ctx->a = 0x09;
    /* CALL $237c */
    /* 05:488b */     gb_push16(ctx, 0x488e);
    ctx->pc = 0x237c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_488e:
    /* CALL $0c01 */
    /* 05:488e */     gb_push16(ctx, 0x4891);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4891:
    /* LD (HL),$c0 */
    /* 05:4891 */     gb_write8(ctx, ctx->hl, 0xc0);
    /* JP $3b09 */
    /* 05:4893 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 05:4896 */
void func_05_4896(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4896: goto loc_4896;
        case 0x489b: goto loc_489b;
        case 0x48a1: goto loc_48a1;
        case 0x48ae: goto loc_48ae;
        case 0x48bb: goto loc_48bb;
        case 0x48bc: goto loc_48bc;
        case 0x48cc: goto loc_48cc;
        default: break;
    }

loc_4896:
    /* LD A,($c19f) */
    /* 05:4896 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 05:4899 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 05:489a */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x489b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_489b:
    /* LD A,($c10b) */
    /* 05:489b */     ctx->a = gb_read8(ctx, 0xc10b);
    /* AND A */
    /* 05:489e */     gb_and8(ctx, ctx->a);
    /* JR NZ,13 */
    /* 05:489f */     if (!ctx->f_z) {
        ctx->pc = 0x48ae;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x48a1;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_48a1:
    /* LDH A,($FF00+$b0) */
    /* 05:48a1 */     ctx->a = gb_read8(ctx, 0xffb0);
    /* LD ($d368),A */
    /* 05:48a3 */     gb_write8(ctx, 0xd368, ctx->a);
    /* LD A,$01 */
    /* 05:48a6 */     ctx->a = 0x01;
    /* LD ($c10b),A */
    /* 05:48a8 */     gb_write8(ctx, 0xc10b, ctx->a);
    /* LD ($c167),A */
    /* 05:48ab */     gb_write8(ctx, 0xc167, ctx->a);
    ctx->pc = 0x48ae;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_48ae:
    /* LDH ($FF00+$a1),A */
    /* 05:48ae */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD HL,$c3d0 */
    /* 05:48b0 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 05:48b3 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 05:48b4 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 05:48b5 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 05:48b6 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 05:48b7 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* CALL $0c01 */
    /* 05:48b8 */     gb_push16(ctx, 0x48bb);
    ctx->pc = 0xc01;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_48bb:
    /* RET NZ */
    /* 05:48bb */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x48bc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_48bc:
    /* LD ($c10b),A */
    /* 05:48bc */     gb_write8(ctx, 0xc10b, ctx->a);
    /* LD ($c167),A */
    /* 05:48bf */     gb_write8(ctx, 0xc167, ctx->a);
    /* LDH A,($FF00+$b0) */
    /* 05:48c2 */     ctx->a = gb_read8(ctx, 0xffb0);
    /* LD ($d368),A */
    /* 05:48c4 */     gb_write8(ctx, 0xd368, ctx->a);
    /* LD A,$fe */
    /* 05:48c7 */     ctx->a = 0xfe;
    /* CALL $237c */
    /* 05:48c9 */     gb_push16(ctx, 0x48cc);
    ctx->pc = 0x237c;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    return;
loc_48cc:
    /* JP $3b09 */
    /* 05:48cc */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 05:48cf */
void func_05_48cf(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x48cf: goto loc_48cf;
        case 0x48d4: goto loc_48d4;
        case 0x48e3: goto loc_48e3;
        case 0x48f7: goto loc_48f7;
        case 0x48fc: goto loc_48fc;
        case 0x4901: goto loc_4901;
        case 0x4906: goto loc_4906;
        default: break;
    }

loc_48cf:
    /* LD A,($c19f) */
    /* 05:48cf */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 05:48d2 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 05:48d3 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x48d4;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_48d4:
    /* LD A,$2a */
    /* 05:48d4 */     ctx->a = 0x2a;
    /* LD ($c1aa),A */
    /* 05:48d6 */     gb_write8(ctx, 0xc1aa, ctx->a);
    /* LD A,$03 */
    /* 05:48d9 */     ctx->a = 0x03;
    /* LD ($c1a9),A */
    /* 05:48db */     gb_write8(ctx, 0xc1a9, ctx->a);
    /* LD D,$0c */
    /* 05:48de */     ctx->d = 0x0c;
    /* CALL $5321 */
    /* 05:48e0 */     gb_push16(ctx, 0x48e3);
    ctx->pc = 0x5321;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_48e3:
    /* LD A,($db4c) */
    /* 05:48e3 */     ctx->a = gb_read8(ctx, 0xdb4c);
    /* ADD A,$20 */
    /* 05:48e6 */     gb_add8(ctx, 0x20);
    /* DAA */
    /* 05:48e8 */     gb_daa(ctx);
    /* LD ($db4c),A */
    /* 05:48e9 */     gb_write8(ctx, 0xdb4c, ctx->a);
    /* LD A,$0b */
    /* 05:48ec */     ctx->a = 0x0b;
    /* LDH ($FF00+$a5),A */
    /* 05:48ee */     gb_write8(ctx, 0xffa5, ctx->a);
    /* LD A,$01 */
    /* 05:48f0 */     ctx->a = 0x01;
    /* LDH ($FF00+$f2),A */
    /* 05:48f2 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* CALL $3b09 */
    /* 05:48f4 */     gb_push16(ctx, 0x48f7);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    return;
loc_48f7:
    /* LD A,($c1a2) */
    /* 05:48f7 */     ctx->a = gb_read8(ctx, 0xc1a2);
    /* AND A */
    /* 05:48fa */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 05:48fb */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x48fc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_48fc:
    /* LD A,($c3cc) */
    /* 05:48fc */     ctx->a = gb_read8(ctx, 0xc3cc);
    /* AND A */
    /* 05:48ff */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 05:4900 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4901;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4901:
    /* LD A,($ddd1) */
    /* 05:4901 */     ctx->a = gb_read8(ctx, 0xddd1);
    /* AND A */
    /* 05:4904 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 05:4905 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4906;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4906:
    /* JP $3b09 */
    /* 05:4906 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 05:4954 */
void func_05_4954(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4954: goto loc_4954;
        case 0x4956: goto loc_4956;
        case 0x4958: goto loc_4958;
        case 0x4971: goto loc_4971;
        case 0x4983: goto loc_4983;
        case 0x4986: goto loc_4986;
        case 0x498b: goto loc_498b;
        case 0x4993: goto loc_4993;
        case 0x4995: goto loc_4995;
        case 0x499c: goto loc_499c;
        case 0x49a3: goto loc_49a3;
        case 0x49a8: goto loc_49a8;
        case 0x49b3: goto loc_49b3;
        case 0x49b9: goto loc_49b9;
        case 0x49ca: goto loc_49ca;
        case 0x49cc: goto loc_49cc;
        case 0x49d1: goto loc_49d1;
        case 0x49d7: goto loc_49d7;
        case 0x49da: goto loc_49da;
        case 0x49dd: goto loc_49dd;
        case 0x49e8: goto loc_49e8;
        case 0x49ee: goto loc_49ee;
        case 0x49f6: goto loc_49f6;
        case 0x49fd: goto loc_49fd;
        case 0x4a00: goto loc_4a00;
        case 0x4a02: goto loc_4a02;
        case 0x4a07: goto loc_4a07;
        case 0x4a0c: goto loc_4a0c;
        case 0x4bc1: goto loc_4bc1;
        case 0x4bc9: goto loc_4bc9;
        case 0x4bcf: goto loc_4bcf;
        case 0x4bd2: goto loc_4bd2;
        case 0x4bd5: goto loc_4bd5;
        case 0x4bd8: goto loc_4bd8;
        case 0x4bdb: goto loc_4bdb;
        case 0x4be1: goto loc_4be1;
        case 0x4be3: goto loc_4be3;
        case 0x4be9: goto loc_4be9;
        case 0x4bf0: goto loc_4bf0;
        case 0x4bf1: goto loc_4bf1;
        case 0x4bf7: goto loc_4bf7;
        case 0x4bff: goto loc_4bff;
        case 0x4c07: goto loc_4c07;
        case 0x4c0d: goto loc_4c0d;
        case 0x4c14: goto loc_4c14;
        case 0x4c1a: goto loc_4c1a;
        case 0x4c20: goto loc_4c20;
        case 0x4c24: goto loc_4c24;
        case 0x4c33: goto loc_4c33;
        case 0x4c38: goto loc_4c38;
        case 0x4c3e: goto loc_4c3e;
        case 0x4c43: goto loc_4c43;
        case 0x4c46: goto loc_4c46;
        case 0x4c4c: goto loc_4c4c;
        case 0x4c4f: goto loc_4c4f;
        case 0x4c54: goto loc_4c54;
        case 0x4c57: goto loc_4c57;
        case 0x4c5a: goto loc_4c5a;
        case 0x4c5d: goto loc_4c5d;
        case 0x4c60: goto loc_4c60;
        case 0x4c63: goto loc_4c63;
        case 0x4c68: goto loc_4c68;
        case 0x4c73: goto loc_4c73;
        case 0x4c76: goto loc_4c76;
        case 0x4c79: goto loc_4c79;
        case 0x4c7f: goto loc_4c7f;
        case 0x4c88: goto loc_4c88;
        case 0x4c8b: goto loc_4c8b;
        case 0x4c8c: goto loc_4c8c;
        case 0x4c91: goto loc_4c91;
        case 0x7b64: goto loc_7b64;
        default: break;
    }

loc_4954:
    /* JR NZ,2 */
    /* 05:4954 */     if (!ctx->f_z) {
        ctx->pc = 0x4958;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4956;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4956:
    /* NOP */
    /* 05:4956 */     /* NOP */
    /* LD ($0222),SP */
    /* 05:4957 */     gb_write16(ctx, 0x0222, ctx->sp);
    /* POP AF */
    /* 05:495a */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD A,($022a) */
    /* 05:495b */     ctx->a = gb_read8(ctx, 0x022a);
    /* POP AF */
    /* 05:495e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (BC),A */
    /* 05:495f */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,(HL+) */
    /* 05:4960 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 05:4960 */     ctx->hl++;
    /* LD (HL+),A */
    /* 05:4961 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:4961 */     ctx->hl++;
    /* NOP */
    /* 05:4962 */     /* NOP */
    /* NOP */
    /* 05:4963 */     /* NOP */
    /* INC H */
    /* 05:4964 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD (BC),A */
    /* 05:4965 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 05:4966 */     /* NOP */
    /* LD ($0228),SP */
    /* 05:4967 */     gb_write16(ctx, 0x0228, ctx->sp);
    /* LD A,($db95) */
    /* 05:496a */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $01 */
    /* 05:496d */     gb_cp8(ctx, 0x01);
    /* JR NZ,36 */
    /* 05:496f */     if (!ctx->f_z) {
        ctx->pc = 0x4995;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4971;
    gb_tick(ctx, 164);
    if (ctx->stopped) return;
    goto loc_4971; /* fallthrough */
loc_4958:
    /* LD (HL+),A */
    /* 05:4958 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:4958 */     ctx->hl++;
    /* LD (BC),A */
    /* 05:4959 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* POP AF */
    /* 05:495a */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD A,($022a) */
    /* 05:495b */     ctx->a = gb_read8(ctx, 0x022a);
    /* POP AF */
    /* 05:495e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (BC),A */
    /* 05:495f */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,(HL+) */
    /* 05:4960 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 05:4960 */     ctx->hl++;
    /* LD (HL+),A */
    /* 05:4961 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:4961 */     ctx->hl++;
    /* NOP */
    /* 05:4962 */     /* NOP */
    /* NOP */
    /* 05:4963 */     /* NOP */
    /* INC H */
    /* 05:4964 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD (BC),A */
    /* 05:4965 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 05:4966 */     /* NOP */
    /* LD ($0228),SP */
    /* 05:4967 */     gb_write16(ctx, 0x0228, ctx->sp);
    /* LD A,($db95) */
    /* 05:496a */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $01 */
    /* 05:496d */     gb_cp8(ctx, 0x01);
    /* JR NZ,36 */
    /* 05:496f */     if (!ctx->f_z) {
        ctx->pc = 0x4995;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4971;
    gb_tick(ctx, 156);
    if (ctx->stopped) return;
loc_4971:
    /* LD HL,$c340 */
    /* 05:4971 */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 05:4974 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$c4 */
    /* 05:4975 */     gb_write8(ctx, ctx->hl, 0xc4);
    /* LD HL,$c3d0 */
    /* 05:4977 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 05:497a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:497b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$494a */
    /* 05:497c */     ctx->hl = 0x494a;
    /* CP $70 */
    /* 05:497f */     gb_cp8(ctx, 0x70);
    /* JR NZ,3 */
    /* 05:4981 */     if (!ctx->f_z) {
        ctx->pc = 0x4986;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4983;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_4983:
    /* LD HL,$495a */
    /* 05:4983 */     ctx->hl = 0x495a;
    ctx->pc = 0x4986;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4986:
    /* LD C,$04 */
    /* 05:4986 */     ctx->c = 0x04;
    /* CALL $3cdd */
    /* 05:4988 */     gb_push16(ctx, 0x498b);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_498b:
    /* LD HL,$c3d0 */
    /* 05:498b */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 05:498e */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:498f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $70 */
    /* 05:4990 */     gb_cp8(ctx, 0x70);
    /* RET Z */
    /* 05:4992 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4993;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4993:
    /* INC (HL) */
    /* 05:4993 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 05:4994 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_4995:
    /* LD A,($dba5) */
    /* 05:4995 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 05:4998 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$4bc1 */
    /* 05:4999 */     if (!ctx->f_z) {
        ctx->pc = 0x4bc1;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x499c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_499c:
    /* LDH A,($FF00+$f8) */
    /* 05:499c */     ctx->a = gb_read8(ctx, 0xfff8);
    /* AND $10 */
    /* 05:499e */     gb_and8(ctx, 0x10);
    /* JP NZ,$7b64 */
    /* 05:49a0 */     if (!ctx->f_z) {
        ctx->pc = 0x7b64;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x49a3;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_49a3:
    /* LDH A,($FF00+$f0) */
    /* 05:49a3 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* AND A */
    /* 05:49a5 */     gb_and8(ctx, ctx->a);
    /* JR NZ,41 */
    /* 05:49a6 */     if (!ctx->f_z) {
        ctx->pc = 0x49d1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x49a8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_49a8:
    /* LDH A,($FF00+$e7) */
    /* 05:49a8 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 05:49aa */     gb_rra(ctx);
    /* RRA */
    /* 05:49ab */     gb_rra(ctx);
    /* RRA */
    /* 05:49ac */     gb_rra(ctx);
    /* RRA */
    /* 05:49ad */     gb_rra(ctx);
    /* AND $01 */
    /* 05:49ae */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 05:49b0 */     gb_push16(ctx, 0x49b3);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_49b3:
    /* LDH A,($FF00+$99) */
    /* 05:49b3 */     ctx->a = gb_read8(ctx, 0xff99);
    /* CP $30 */
    /* 05:49b5 */     gb_cp8(ctx, 0x30);
    /* JR NC,19 */
    /* 05:49b7 */     if (!ctx->f_c) {
        ctx->pc = 0x49cc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x49b9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_49b9:
    /* LD A,$01 */
    /* 05:49b9 */     ctx->a = 0x01;
    /* LD ($c10c),A */
    /* 05:49bb */     gb_write8(ctx, 0xc10c, ctx->a);
    /* LDH A,($FF00+$e7) */
    /* 05:49be */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 05:49c0 */     gb_rra(ctx);
    /* RRA */
    /* 05:49c1 */     gb_rra(ctx);
    /* RRA */
    /* 05:49c2 */     gb_rra(ctx);
    /* AND $01 */
    /* 05:49c3 */     gb_and8(ctx, 0x01);
    /* ADD A,$02 */
    /* 05:49c5 */     gb_add8(ctx, 0x02);
    /* CALL $3b03 */
    /* 05:49c7 */     gb_push16(ctx, 0x49ca);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    return;
loc_49ca:
    /* JR 5 */
    /* 05:49ca */     gb_tick(ctx, 12);
    ctx->pc = 0x49d1; return;
loc_49cc:
    /* LD HL,$c440 */
    /* 05:49cc */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 05:49cf */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 05:49d0 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x49d1;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_49d1:
    /* LD DE,$4912 */
    /* 05:49d1 */     ctx->de = 0x4912;
    /* CALL $3bb7 */
    /* 05:49d4 */     gb_push16(ctx, 0x49d7);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_49d7:
    /* CALL $7a53 */
    /* 05:49d7 */     gb_push16(ctx, 0x49da);
    ctx->pc = 0x7a53;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_49da:
    /* LDH A,($FF00+$f0) */
    /* 05:49da */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 05:49dc */     gb_push16(ctx, 0x49dd);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_49dd:
    /* PUSH HL */
    /* 05:49dd */     gb_push16(ctx, ctx->hl);
    /* LD C,C */
    /* 05:49de */     ctx->c = ctx->c;
    /* RLA */
    /* 05:49df */     gb_rla(ctx);
    /* LD C,D */
    /* 05:49e0 */     ctx->c = ctx->d;
    /* LD B,C */
    /* 05:49e1 */     ctx->b = ctx->c;
    /* LD C,E */
    /* 05:49e2 */     ctx->c = ctx->e;
    /* ADC A,C */
    /* 05:49e3 */     gb_adc8(ctx, ctx->c);
    /* LD C,E */
    /* 05:49e4 */     ctx->c = ctx->e;
    /* CALL $54c3 */
    /* 05:49e5 */     gb_push16(ctx, 0x49e8);
    ctx->pc = 0x54c3;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_49e8:
    /* LDH A,($FF00+$99) */
    /* 05:49e8 */     ctx->a = gb_read8(ctx, 0xff99);
    /* CP $20 */
    /* 05:49ea */     gb_cp8(ctx, 0x20);
    /* JR NC,15 */
    /* 05:49ec */     if (!ctx->f_c) {
        ctx->pc = 0x49fd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x49ee;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_49ee:
    /* LD HL,$c440 */
    /* 05:49ee */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 05:49f1 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:49f2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 05:49f3 */     gb_and8(ctx, ctx->a);
    /* JR NZ,7 */
    /* 05:49f4 */     if (!ctx->f_z) {
        ctx->pc = 0x49fd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x49f6;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_49f6:
    /* LD (HL),$01 */
    /* 05:49f6 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD A,$21 */
    /* 05:49f8 */     ctx->a = 0x21;
    /* JP $237c */
    /* 05:49fa */     gb_tick(ctx, 16);
    ctx->pc = 0x237c; return;
loc_49fd:
    /* CALL $5506 */
    /* 05:49fd */     gb_push16(ctx, 0x4a00);
    ctx->pc = 0x5506;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4a00:
    /* JR NC,10 */
    /* 05:4a00 */     if (!ctx->f_c) {
        ctx->pc = 0x4a0c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4a02;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4a02:
    /* LD A,($c19b) */
    /* 05:4a02 */     ctx->a = gb_read8(ctx, 0xc19b);
    /* AND A */
    /* 05:4a05 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 05:4a06 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4a07;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4a07:
    /* LD A,$0d */
    /* 05:4a07 */     ctx->a = 0x0d;
    /* JP $237c */
    /* 05:4a09 */     gb_tick(ctx, 16);
    ctx->pc = 0x237c; return;
loc_4a0c:
    /* LD HL,$c1ad */
    /* 05:4a0c */     ctx->hl = 0xc1ad;
    /* LD (HL),B */
    /* 05:4a0f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 05:4a10 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_4bc1:
    /* LD HL,$c2c0 */
    /* 05:4bc1 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 05:4bc4 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:4bc5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 05:4bc6 */     gb_and8(ctx, ctx->a);
    /* JR Z,40 */
    /* 05:4bc7 */     if (ctx->f_z) {
        ctx->pc = 0x4bf1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4bc9;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4bc9:
    /* LD DE,$4bbf */
    /* 05:4bc9 */     ctx->de = 0x4bbf;
    /* CALL $3c6e */
    /* 05:4bcc */     gb_push16(ctx, 0x4bcf);
    ctx->pc = 0x3c6e;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4bcf:
    /* CALL $7a53 */
    /* 05:4bcf */     gb_push16(ctx, 0x4bd2);
    ctx->pc = 0x7a53;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4bd2:
    /* CALL $7aca */
    /* 05:4bd2 */     gb_push16(ctx, 0x4bd5);
    ctx->pc = 0x7aca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4bd5:
    /* CALL $0c01 */
    /* 05:4bd5 */     gb_push16(ctx, 0x4bd8);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4bd8:
    /* JP Z,$7b64 */
    /* 05:4bd8 */     if (ctx->f_z) {
        ctx->pc = 0x7b64;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4bdb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4bdb:
    /* AND $10 */
    /* 05:4bdb */     gb_and8(ctx, 0x10);
    /* LD E,$01 */
    /* 05:4bdd */     ctx->e = 0x01;
    /* JR Z,2 */
    /* 05:4bdf */     if (ctx->f_z) {
        ctx->pc = 0x4be3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4be1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4be1:
    /* LD E,$ff */
    /* 05:4be1 */     ctx->e = 0xff;
    ctx->pc = 0x4be3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4be3:
    /* LDH A,($FF00+$e7) */
    /* 05:4be3 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $01 */
    /* 05:4be5 */     gb_and8(ctx, 0x01);
    /* JR NZ,7 */
    /* 05:4be7 */     if (!ctx->f_z) {
        ctx->pc = 0x4bf0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4be9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4be9:
    /* LD HL,$c240 */
    /* 05:4be9 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 05:4bec */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:4bed */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,E */
    /* 05:4bee */     gb_add8(ctx, ctx->e);
    /* LD (HL),A */
    /* 05:4bef */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x4bf0;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4bf0:
    /* RET */
    /* 05:4bf0 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_4bf1:
    /* LD A,($db73) */
    /* 05:4bf1 */     ctx->a = gb_read8(ctx, 0xdb73);
    /* AND A */
    /* 05:4bf4 */     gb_and8(ctx, ctx->a);
    /* JR NZ,16 */
    /* 05:4bf5 */     if (!ctx->f_z) {
        ctx->pc = 0x4c07;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4bf7;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4bf7:
    /* LD A,($db67) */
    /* 05:4bf7 */     ctx->a = gb_read8(ctx, 0xdb67);
    /* AND $02 */
    /* 05:4bfa */     gb_and8(ctx, 0x02);
    /* JP NZ,$7b64 */
    /* 05:4bfc */     if (!ctx->f_z) {
        ctx->pc = 0x7b64;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4bff;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4bff:
    /* LD A,($db0e) */
    /* 05:4bff */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $04 */
    /* 05:4c02 */     gb_cp8(ctx, 0x04);
    /* JP NC,$7b64 */
    /* 05:4c04 */     if (!ctx->f_c) {
        ctx->pc = 0x7b64;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4c07;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4c07:
    /* LD A,($db48) */
    /* 05:4c07 */     ctx->a = gb_read8(ctx, 0xdb48);
    /* AND A */
    /* 05:4c0a */     gb_and8(ctx, ctx->a);
    /* JR NZ,7 */
    /* 05:4c0b */     if (!ctx->f_z) {
        ctx->pc = 0x4c14;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c0d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4c0d:
    /* LD A,($db4e) */
    /* 05:4c0d */     ctx->a = gb_read8(ctx, 0xdb4e);
    /* AND A */
    /* 05:4c10 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$7b64 */
    /* 05:4c11 */     if (!ctx->f_z) {
        ctx->pc = 0x7b64;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c14;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4c14:
    /* LD A,($db73) */
    /* 05:4c14 */     ctx->a = gb_read8(ctx, 0xdb73);
    /* AND A */
    /* 05:4c17 */     gb_and8(ctx, ctx->a);
    /* JR NZ,10 */
    /* 05:4c18 */     if (!ctx->f_z) {
        ctx->pc = 0x4c24;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c1a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4c1a:
    /* LD A,($db48) */
    /* 05:4c1a */     ctx->a = gb_read8(ctx, 0xdb48);
    /* AND A */
    /* 05:4c1d */     gb_and8(ctx, ctx->a);
    /* JR Z,35 */
    /* 05:4c1e */     if (ctx->f_z) {
        ctx->pc = 0x4c43;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4c20;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4c20:
    /* CP $01 */
    /* 05:4c20 */     gb_cp8(ctx, 0x01);
    /* JR NZ,31 */
    /* 05:4c22 */     if (!ctx->f_z) {
        ctx->pc = 0x4c43;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c24;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4c24:
    /* LD HL,$c200 */
    /* 05:4c24 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 05:4c27 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$18 */
    /* 05:4c28 */     gb_write8(ctx, ctx->hl, 0x18);
    /* LD HL,$c210 */
    /* 05:4c2a */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 05:4c2d */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$34 */
    /* 05:4c2e */     gb_write8(ctx, ctx->hl, 0x34);
    /* CALL $3d81 */
    /* 05:4c30 */     gb_push16(ctx, 0x4c33);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    return;
loc_4c33:
    /* LDH A,($FF00+$fe) */
    /* 05:4c33 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 05:4c35 */     gb_and8(ctx, ctx->a);
    /* JR Z,6 */
    /* 05:4c36 */     if (ctx->f_z) {
        ctx->pc = 0x4c3e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4c38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4c38:
    /* LD DE,$4946 */
    /* 05:4c38 */     ctx->de = 0x4946;
    /* CALL $3bb7 */
    /* 05:4c3b */     gb_push16(ctx, 0x4c3e);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4c3e:
    /* LD DE,$4942 */
    /* 05:4c3e */     ctx->de = 0x4942;
    /* JR 20 */
    /* 05:4c41 */     gb_tick(ctx, 12);
    ctx->pc = 0x4c57; return;
loc_4c43:
    /* CALL $4dcf */
    /* 05:4c43 */     gb_push16(ctx, 0x4c46);
    ctx->pc = 0x4dcf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c46:
    /* LDH A,($FF00+$e7) */
    /* 05:4c46 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $1f */
    /* 05:4c48 */     gb_and8(ctx, 0x1f);
    /* JR NZ,8 */
    /* 05:4c4a */     if (!ctx->f_z) {
        ctx->pc = 0x4c54;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c4c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4c4c:
    /* CALL $7b3d */
    /* 05:4c4c */     gb_push16(ctx, 0x4c4f);
    ctx->pc = 0x7b3d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c4f:
    /* LD HL,$c3b0 */
    /* 05:4c4f */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 05:4c52 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 05:4c53 */     gb_write8(ctx, ctx->hl, ctx->e);
    ctx->pc = 0x4c54;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4c54:
    /* LD DE,$4932 */
    /* 05:4c54 */     ctx->de = 0x4932;
    ctx->pc = 0x4c57;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4c57:
    /* CALL $3bb7 */
    /* 05:4c57 */     gb_push16(ctx, 0x4c5a);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c5a:
    /* CALL $7a53 */
    /* 05:4c5a */     gb_push16(ctx, 0x4c5d);
    ctx->pc = 0x7a53;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c5d:
    /* CALL $54c3 */
    /* 05:4c5d */     gb_push16(ctx, 0x4c60);
    ctx->pc = 0x54c3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c60:
    /* LDH A,($FF00+$f0) */
    /* 05:4c60 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 05:4c62 */     gb_push16(ctx, 0x4c63);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4c63:
    /* LD L,L */
    /* 05:4c63 */     ctx->l = ctx->l;
    /* LD C,H */
    /* 05:4c64 */     ctx->c = ctx->h;
    /* SBC A,H */
    /* 05:4c65 */     gb_sbc8(ctx, ctx->h);
    /* LD C,H */
    /* 05:4c66 */     ctx->c = ctx->h;
    /* RET Z */
    /* 05:4c67 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4c68;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4c68:
    /* LD C,H */
    /* 05:4c68 */     ctx->c = ctx->h;
    /* ADD HL,BC */
    /* 05:4c69 */     gb_add16(ctx, ctx->bc);
    /* LD C,L */
    /* 05:4c6a */     ctx->c = ctx->l;
    /* AND E */
    /* 05:4c6b */     gb_and8(ctx, ctx->e);
    /* LD C,L */
    /* 05:4c6c */     ctx->c = ctx->l;
    /* LD A,($db44) */
    /* 05:4c6d */     ctx->a = gb_read8(ctx, 0xdb44);
    /* AND A */
    /* 05:4c70 */     gb_and8(ctx, ctx->a);
    /* JR Z,6 */
    /* 05:4c71 */     if (ctx->f_z) {
        ctx->pc = 0x4c79;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4c73;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4c73:
    /* CALL $3b09 */
    /* 05:4c73 */     gb_push16(ctx, 0x4c76);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c76:
    /* LD (HL),$03 */
    /* 05:4c76 */     gb_write8(ctx, ctx->hl, 0x03);
    /* RET */
    /* 05:4c78 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_4c79:
    /* LDH A,($FF00+$99) */
    /* 05:4c79 */     ctx->a = gb_read8(ctx, 0xff99);
    /* CP $7b */
    /* 05:4c7b */     gb_cp8(ctx, 0x7b);
    /* JR C,9 */
    /* 05:4c7d */     if (ctx->f_c) {
        ctx->pc = 0x4c88;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4c7f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4c7f:
    /* SUB $02 */
    /* 05:4c7f */     gb_sub8(ctx, 0x02);
    /* LDH ($FF00+$99),A */
    /* 05:4c81 */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD A,$00 */
    /* 05:4c83 */     ctx->a = 0x00;
    /* JP $237c */
    /* 05:4c85 */     gb_tick(ctx, 16);
    ctx->pc = 0x237c; return;
loc_4c88:
    /* CALL $5506 */
    /* 05:4c88 */     gb_push16(ctx, 0x4c8b);
    ctx->pc = 0x5506;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c8b:
    /* RET NC */
    /* 05:4c8b */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4c8c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4c8c:
    /* LD A,$54 */
    /* 05:4c8c */     ctx->a = 0x54;
    /* CALL $237c */
    /* 05:4c8e */     gb_push16(ctx, 0x4c91);
    ctx->pc = 0x237c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4c91:
    /* JP $3b09 */
    /* 05:4c91 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_7b64:
    /* LD HL,$c280 */
    /* 05:7b64 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 05:7b67 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 05:7b68 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 05:7b69 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 05:4a2c */
void func_05_4a2c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4a2c: goto loc_4a2c;
        case 0x4a3a: goto loc_4a3a;
        case 0x4a44: goto loc_4a44;
        case 0x4a45: goto loc_4a45;
        case 0x4a46: goto loc_4a46;
        case 0x4a54: goto loc_4a54;
        case 0x4a57: goto loc_4a57;
        case 0x4a59: goto loc_4a59;
        case 0x4a5e: goto loc_4a5e;
        case 0x4a84: goto loc_4a84;
        case 0x4a8c: goto loc_4a8c;
        case 0x4a9e: goto loc_4a9e;
        case 0x4aa8: goto loc_4aa8;
        case 0x4aad: goto loc_4aad;
        case 0x4aae: goto loc_4aae;
        case 0x4ab1: goto loc_4ab1;
        case 0x4ab4: goto loc_4ab4;
        case 0x4ab7: goto loc_4ab7;
        case 0x4abb: goto loc_4abb;
        case 0x4ac1: goto loc_4ac1;
        case 0x4ac5: goto loc_4ac5;
        case 0x4ad3: goto loc_4ad3;
        case 0x4ad7: goto loc_4ad7;
        case 0x4ad9: goto loc_4ad9;
        case 0x4ada: goto loc_4ada;
        case 0x4ae2: goto loc_4ae2;
        case 0x4ae6: goto loc_4ae6;
        case 0x4ae8: goto loc_4ae8;
        case 0x4ae9: goto loc_4ae9;
        case 0x4aec: goto loc_4aec;
        case 0x4af5: goto loc_4af5;
        case 0x4b01: goto loc_4b01;
        case 0x4b0a: goto loc_4b0a;
        case 0x4b16: goto loc_4b16;
        case 0x4b19: goto loc_4b19;
        case 0x4b1d: goto loc_4b1d;
        case 0x4b23: goto loc_4b23;
        case 0x4b29: goto loc_4b29;
        case 0x4b2c: goto loc_4b2c;
        case 0x4b32: goto loc_4b32;
        case 0x4b36: goto loc_4b36;
        case 0x4b3c: goto loc_4b3c;
        case 0x4b3e: goto loc_4b3e;
        case 0x4b40: goto loc_4b40;
        case 0x7aef: goto loc_7aef;
        case 0x7af7: goto loc_7af7;
        case 0x7af9: goto loc_7af9;
        case 0x7b02: goto loc_7b02;
        case 0x7b03: goto loc_7b03;
        case 0x7b0b: goto loc_7b0b;
        default: break;
    }

loc_4a2c:
    /* LD HL,$c2d0 */
    /* 05:4a2c */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 05:4a2f */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 05:4a30 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD HL,$c2c0 */
    /* 05:4a31 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 05:4a34 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:4a35 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,E */
    /* 05:4a36 */     gb_add8(ctx, ctx->e);
    /* LD (HL),A */
    /* 05:4a37 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR NC,12 */
    /* 05:4a38 */     if (!ctx->f_c) {
        ctx->pc = 0x4a46;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4a3a;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_4a3a:
    /* LD HL,$c390 */
    /* 05:4a3a */     ctx->hl = 0xc390;
    /* ADD HL,BC */
    /* 05:4a3d */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:4a3e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 05:4a3f */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP $06 */
    /* 05:4a40 */     gb_cp8(ctx, 0x06);
    /* JR NZ,1 */
    /* 05:4a42 */     if (!ctx->f_z) {
        ctx->pc = 0x4a45;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4a44;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4a44:
    /* XOR A */
    /* 05:4a44 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x4a45;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4a45:
    /* LD (HL),A */
    /* 05:4a45 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x4a46;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4a46:
    /* LD HL,$c390 */
    /* 05:4a46 */     ctx->hl = 0xc390;
    /* ADD HL,BC */
    /* 05:4a49 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 05:4a4a */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 05:4a4b */     ctx->d = ctx->b;
    /* LD HL,$4a11 */
    /* 05:4a4c */     ctx->hl = 0x4a11;
    /* ADD HL,DE */
    /* 05:4a4f */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:4a50 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $3b03 */
    /* 05:4a51 */     gb_push16(ctx, 0x4a54);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_4a54:
    /* CALL $0bf7 */
    /* 05:4a54 */     gb_push16(ctx, 0x4a57);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4a57:
    /* JR NZ,69 */
    /* 05:4a57 */     if (!ctx->f_z) {
        ctx->pc = 0x4a9e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4a59;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4a59:
    /* LD A,$02 */
    /* 05:4a59 */     ctx->a = 0x02;
    /* CALL $3b7d */
    /* 05:4a5b */     gb_push16(ctx, 0x4a5e);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4a5e:
    /* LDH A,($FF00+$d7) */
    /* 05:4a5e */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c200 */
    /* 05:4a60 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 05:4a63 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:4a64 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 05:4a65 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 05:4a67 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 05:4a6a */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:4a6b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$da) */
    /* 05:4a6c */     ctx->a = gb_read8(ctx, 0xffda);
    /* LD HL,$c310 */
    /* 05:4a6e */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 05:4a71 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:4a72 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c440 */
    /* 05:4a73 */     ctx->hl = 0xc440;
    /* ADD HL,DE */
    /* 05:4a76 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$4c */
    /* 05:4a77 */     gb_write8(ctx, ctx->hl, 0x4c);
    /* LD HL,$c2e0 */
    /* 05:4a79 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 05:4a7c */     gb_add16(ctx, ctx->de);
    /* LD (HL),$20 */
    /* 05:4a7d */     gb_write8(ctx, ctx->hl, 0x20);
    /* LD A,$09 */
    /* 05:4a7f */     ctx->a = 0x09;
    /* CALL $3b03 */
    /* 05:4a81 */     gb_push16(ctx, 0x4a84);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 216);
    if (ctx->stopped) return;
    return;
loc_4a84:
    /* LD HL,$c320 */
    /* 05:4a84 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 05:4a87 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 05:4a88 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $3b09 */
    /* 05:4a89 */     gb_push16(ctx, 0x4a8c);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_4a8c:
    /* LDH A,($FF00+$f6) */
    /* 05:4a8c */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD E,A */
    /* 05:4a8e */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:4a8f */     ctx->d = ctx->b;
    /* LD HL,$d800 */
    /* 05:4a90 */     ctx->hl = 0xd800;
    /* ADD HL,DE */
    /* 05:4a93 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:4a94 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* OR $10 */
    /* 05:4a95 */     gb_or8(ctx, 0x10);
    /* LD (HL),A */
    /* 05:4a97 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$01 */
    /* 05:4a98 */     ctx->a = 0x01;
    /* LD ($db48),A */
    /* 05:4a9a */     gb_write8(ctx, 0xdb48, ctx->a);
    /* RET */
    /* 05:4a9d */     gb_ret(ctx);
    gb_tick(ctx, 104);
    return;
loc_4a9e:
    /* LD HL,$c2d0 */
    /* 05:4a9e */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 05:4aa1 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$e7) */
    /* 05:4aa2 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $01 */
    /* 05:4aa4 */     gb_and8(ctx, 0x01);
    /* JR NZ,6 */
    /* 05:4aa6 */     if (!ctx->f_z) {
        ctx->pc = 0x4aae;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4aa8;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4aa8:
    /* LD A,(HL) */
    /* 05:4aa8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $f0 */
    /* 05:4aa9 */     gb_cp8(ctx, 0xf0);
    /* JR NC,1 */
    /* 05:4aab */     if (!ctx->f_c) {
        ctx->pc = 0x4aae;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4aad;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4aad:
    /* INC (HL) */
    /* 05:4aad */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x4aae;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4aae:
    /* CALL $7aca */
    /* 05:4aae */     gb_push16(ctx, 0x4ab1);
    ctx->pc = 0x7aca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4ab1:
    /* CALL $3b1a */
    /* 05:4ab1 */     gb_push16(ctx, 0x4ab4);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4ab4:
    /* CALL $0bf7 */
    /* 05:4ab4 */     gb_push16(ctx, 0x4ab7);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4ab7:
    /* CP $06 */
    /* 05:4ab7 */     gb_cp8(ctx, 0x06);
    /* JR NC,49 */
    /* 05:4ab9 */     if (!ctx->f_c) {
        ctx->pc = 0x4aec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4abb;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4abb:
    /* LDH A,($FF00+$ef) */
    /* 05:4abb */     ctx->a = gb_read8(ctx, 0xffef);
    /* CP $30 */
    /* 05:4abd */     gb_cp8(ctx, 0x30);
    /* JR NC,4 */
    /* 05:4abf */     if (!ctx->f_c) {
        ctx->pc = 0x4ac5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4ac1;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4ac1:
    /* LD (HL),$08 */
    /* 05:4ac1 */     gb_write8(ctx, ctx->hl, 0x08);
    /* JR 39 */
    /* 05:4ac3 */     gb_tick(ctx, 12);
    ctx->pc = 0x4aec; return;
loc_4ac5:
    /* LD HL,$c320 */
    /* 05:4ac5 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 05:4ac8 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 05:4ac9 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* NOP */
    /* 05:4aca */     /* NOP */
    /* LD HL,$c240 */
    /* 05:4acb */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 05:4ace */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:4acf */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 05:4ad0 */     gb_and8(ctx, ctx->a);
    /* JR Z,7 */
    /* 05:4ad1 */     if (ctx->f_z) {
        ctx->pc = 0x4ada;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4ad3;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_4ad3:
    /* AND $80 */
    /* 05:4ad3 */     gb_and8(ctx, 0x80);
    /* JR Z,2 */
    /* 05:4ad5 */     if (ctx->f_z) {
        ctx->pc = 0x4ad9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4ad7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4ad7:
    /* INC (HL) */
    /* 05:4ad7 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 05:4ad8 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x4ad9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4ad9:
    /* DEC (HL) */
    /* 05:4ad9 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x4ada;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4ada:
    /* LD HL,$c250 */
    /* 05:4ada */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 05:4add */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:4ade */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 05:4adf */     gb_and8(ctx, ctx->a);
    /* JR Z,7 */
    /* 05:4ae0 */     if (ctx->f_z) {
        ctx->pc = 0x4ae9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4ae2;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4ae2:
    /* AND $80 */
    /* 05:4ae2 */     gb_and8(ctx, 0x80);
    /* JR Z,2 */
    /* 05:4ae4 */     if (ctx->f_z) {
        ctx->pc = 0x4ae8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4ae6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4ae6:
    /* INC (HL) */
    /* 05:4ae6 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 05:4ae7 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x4ae8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4ae8:
    /* DEC (HL) */
    /* 05:4ae8 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x4ae9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4ae9:
    /* JP $7b03 */
    /* 05:4ae9 */     gb_tick(ctx, 16);
    ctx->pc = 0x7b03; return;
loc_4aec:
    /* LD HL,$c2a0 */
    /* 05:4aec */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 05:4aef */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:4af0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $03 */
    /* 05:4af1 */     gb_and8(ctx, 0x03);
    /* JR Z,12 */
    /* 05:4af3 */     if (ctx->f_z) {
        ctx->pc = 0x4b01;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4af5;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4af5:
    /* LD HL,$c240 */
    /* 05:4af5 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 05:4af8 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:4af9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 05:4afa */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 05:4afb */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 05:4afc */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$09 */
    /* 05:4afd */     ctx->a = 0x09;
    /* LDH ($FF00+$f2),A */
    /* 05:4aff */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x4b01;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_4b01:
    /* LD HL,$c2a0 */
    /* 05:4b01 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 05:4b04 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:4b05 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $0c */
    /* 05:4b06 */     gb_and8(ctx, 0x0c);
    /* JR Z,12 */
    /* 05:4b08 */     if (ctx->f_z) {
        ctx->pc = 0x4b16;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4b0a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4b0a:
    /* LD HL,$c250 */
    /* 05:4b0a */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 05:4b0d */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:4b0e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 05:4b0f */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 05:4b10 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 05:4b11 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$09 */
    /* 05:4b12 */     ctx->a = 0x09;
    /* LDH ($FF00+$f2),A */
    /* 05:4b14 */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x4b16;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_4b16:
    /* CALL $0bf7 */
    /* 05:4b16 */     gb_push16(ctx, 0x4b19);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4b19:
    /* CP $60 */
    /* 05:4b19 */     gb_cp8(ctx, 0x60);
    /* JR NC,35 */
    /* 05:4b1b */     if (!ctx->f_c) {
        ctx->pc = 0x4b40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4b1d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4b1d:
    /* LDH A,($FF00+$e7) */
    /* 05:4b1d */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 05:4b1f */     gb_and8(ctx, 0x03);
    /* JR NZ,29 */
    /* 05:4b21 */     if (!ctx->f_z) {
        ctx->pc = 0x4b40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4b23;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4b23:
    /* LD HL,$c240 */
    /* 05:4b23 */     ctx->hl = 0xc240;
    /* CALL $4b2c */
    /* 05:4b26 */     gb_push16(ctx, 0x4b29);
    ctx->pc = 0x4b2c;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4b29:
    /* LD HL,$c250 */
    /* 05:4b29 */     ctx->hl = 0xc250;
    ctx->pc = 0x4b2c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4b2c:
    /* ADD HL,BC */
    /* 05:4b2c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:4b2d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $30 */
    /* 05:4b2e */     gb_cp8(ctx, 0x30);
    /* JR Z,14 */
    /* 05:4b30 */     if (ctx->f_z) {
        ctx->pc = 0x4b40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4b32;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4b32:
    /* CP $d0 */
    /* 05:4b32 */     gb_cp8(ctx, 0xd0);
    /* JR Z,10 */
    /* 05:4b34 */     if (ctx->f_z) {
        ctx->pc = 0x4b40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4b36;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4b36:
    /* LD E,$01 */
    /* 05:4b36 */     ctx->e = 0x01;
    /* BIT 7,A */
    /* 05:4b38 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 05:4b3a */     if (ctx->f_z) {
        ctx->pc = 0x4b3e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4b3c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4b3c:
    /* LD E,$ff */
    /* 05:4b3c */     ctx->e = 0xff;
    ctx->pc = 0x4b3e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4b3e:
    /* ADD A,E */
    /* 05:4b3e */     gb_add8(ctx, ctx->e);
    /* LD (HL),A */
    /* 05:4b3f */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x4b40;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4b40:
    /* RET */
    /* 05:4b40 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7aef:
    /* ADD HL,BC */
    /* 05:7aef */     gb_add16(ctx, ctx->bc);
    /* POP AF */
    /* 05:7af0 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD E,$00 */
    /* 05:7af1 */     ctx->e = 0x00;
    /* BIT 7,A */
    /* 05:7af3 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 05:7af5 */     if (ctx->f_z) {
        ctx->pc = 0x7af9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7af7;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7af7:
    /* LD E,$f0 */
    /* 05:7af7 */     ctx->e = 0xf0;
    ctx->pc = 0x7af9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7af9:
    /* SWAP r */
    /* 05:7af9 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 05:7afb */     gb_and8(ctx, 0x0f);
    /* OR E */
    /* 05:7afd */     gb_or8(ctx, ctx->e);
    /* RR r */
    /* 05:7afe */     ctx->d = gb_rr(ctx, ctx->d);
    /* ADC A,(HL) */
    /* 05:7b00 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 05:7b01 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x7b02;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7b02:
    /* RET */
    /* 05:7b02 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7b03:
    /* LD HL,$c320 */
    /* 05:7b03 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 05:7b06 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:7b07 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 05:7b08 */     gb_and8(ctx, ctx->a);
    /* JR Z,-9 */
    /* 05:7b09 */     if (ctx->f_z) {
        ctx->pc = 0x7b02;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7b0b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7b0b:
    /* PUSH AF */
    /* 05:7b0b */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* SWAP r */
    /* 05:7b0c */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $f0 */
    /* 05:7b0e */     gb_and8(ctx, 0xf0);
    /* LD HL,$c330 */
    /* 05:7b10 */     ctx->hl = 0xc330;
    /* ADD HL,BC */
    /* 05:7b13 */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 05:7b14 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 05:7b15 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RL r */
    /* 05:7b16 */     ctx->d = gb_rl(ctx, ctx->d);
    /* LD HL,$c310 */
    /* 05:7b18 */     ctx->hl = 0xc310;
    /* JR -46 */
    /* 05:7b1b */     gb_tick(ctx, 12);
    ctx->pc = 0x7aef; return;
}

/* Function at 05:4b41 */
void func_05_4b41(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4b41: goto loc_4b41;
        case 0x4b48: goto loc_4b48;
        case 0x4b55: goto loc_4b55;
        case 0x4b61: goto loc_4b61;
        case 0x4b64: goto loc_4b64;
        case 0x4b69: goto loc_4b69;
        case 0x4b6e: goto loc_4b6e;
        case 0x4b71: goto loc_4b71;
        case 0x4b77: goto loc_4b77;
        case 0x4b7a: goto loc_4b7a;
        case 0x4b80: goto loc_4b80;
        case 0x4b86: goto loc_4b86;
        default: break;
    }

loc_4b41:
    /* LD A,$02 */
    /* 05:4b41 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 05:4b43 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* CALL $7b03 */
    /* 05:4b45 */     gb_push16(ctx, 0x4b48);
    ctx->pc = 0x7b03;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4b48:
    /* LD HL,$c320 */
    /* 05:4b48 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 05:4b4b */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 05:4b4c */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 05:4b4d */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 05:4b50 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:4b51 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 05:4b52 */     gb_and8(ctx, 0x80);
    /* RET Z */
    /* 05:4b54 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4b55;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_4b55:
    /* LD (HL),B */
    /* 05:4b55 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* XOR A */
    /* 05:4b56 */     gb_xor8(ctx, ctx->a);
    /* LD ($c167),A */
    /* 05:4b57 */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD A,$23 */
    /* 05:4b5a */     ctx->a = 0x23;
    /* LDH ($FF00+$f2),A */
    /* 05:4b5c */     gb_write8(ctx, 0xfff2, ctx->a);
    /* CALL $27d4 */
    /* 05:4b5e */     gb_push16(ctx, 0x4b61);
    ctx->pc = 0x27d4;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_4b61:
    /* CALL $0c01 */
    /* 05:4b61 */     gb_push16(ctx, 0x4b64);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4b64:
    /* LD (HL),$40 */
    /* 05:4b64 */     gb_write8(ctx, ctx->hl, 0x40);
    /* CALL $7b3d */
    /* 05:4b66 */     gb_push16(ctx, 0x4b69);
    ctx->pc = 0x7b3d;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4b69:
    /* ADD A,$08 */
    /* 05:4b69 */     gb_add8(ctx, 0x08);
    /* CALL $3b03 */
    /* 05:4b6b */     gb_push16(ctx, 0x4b6e);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4b6e:
    /* CALL $7b1d */
    /* 05:4b6e */     gb_push16(ctx, 0x4b71);
    ctx->pc = 0x7b1d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4b71:
    /* ADD A,$12 */
    /* 05:4b71 */     gb_add8(ctx, 0x12);
    /* CP $24 */
    /* 05:4b73 */     gb_cp8(ctx, 0x24);
    /* JR NC,15 */
    /* 05:4b75 */     if (!ctx->f_c) {
        ctx->pc = 0x4b86;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4b77;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4b77:
    /* CALL $7b2d */
    /* 05:4b77 */     gb_push16(ctx, 0x4b7a);
    ctx->pc = 0x7b2d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4b7a:
    /* ADD A,$12 */
    /* 05:4b7a */     gb_add8(ctx, 0x12);
    /* CP $24 */
    /* 05:4b7c */     gb_cp8(ctx, 0x24);
    /* JR NC,6 */
    /* 05:4b7e */     if (!ctx->f_c) {
        ctx->pc = 0x4b86;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4b80;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4b80:
    /* LD HL,$c2b0 */
    /* 05:4b80 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 05:4b83 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$80 */
    /* 05:4b84 */     gb_write8(ctx, ctx->hl, 0x80);
    ctx->pc = 0x4b86;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4b86:
    /* JP $3b09 */
    /* 05:4b86 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 05:4b89 */
void func_05_4b89(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4b89: goto loc_4b89;
        case 0x4b8c: goto loc_4b8c;
        case 0x4b90: goto loc_4b90;
        case 0x4b95: goto loc_4b95;
        case 0x4b98: goto loc_4b98;
        case 0x4b9d: goto loc_4b9d;
        case 0x4ba3: goto loc_4ba3;
        case 0x4ba6: goto loc_4ba6;
        case 0x4bab: goto loc_4bab;
        case 0x4bb3: goto loc_4bb3;
        case 0x4bb6: goto loc_4bb6;
        case 0x4bb9: goto loc_4bb9;
        case 0x4bba: goto loc_4bba;
        default: break;
    }

loc_4b89:
    /* CALL $0c01 */
    /* 05:4b89 */     gb_push16(ctx, 0x4b8c);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4b8c:
    /* CP $01 */
    /* 05:4b8c */     gb_cp8(ctx, 0x01);
    /* JR NZ,5 */
    /* 05:4b8e */     if (!ctx->f_z) {
        ctx->pc = 0x4b95;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4b90;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4b90:
    /* LD A,$0a */
    /* 05:4b90 */     ctx->a = 0x0a;
    /* JP $237c */
    /* 05:4b92 */     gb_tick(ctx, 16);
    ctx->pc = 0x237c; return;
loc_4b95:
    /* AND A */
    /* 05:4b95 */     gb_and8(ctx, ctx->a);
    /* JR Z,5 */
    /* 05:4b96 */     if (ctx->f_z) {
        ctx->pc = 0x4b9d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4b98;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4b98:
    /* LD A,$02 */
    /* 05:4b98 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 05:4b9a */     gb_write8(ctx, 0xffa1, ctx->a);
    /* RET */
    /* 05:4b9c */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_4b9d:
    /* LDH A,($FF00+$e7) */
    /* 05:4b9d */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $1f */
    /* 05:4b9f */     gb_and8(ctx, 0x1f);
    /* JR NZ,8 */
    /* 05:4ba1 */     if (!ctx->f_z) {
        ctx->pc = 0x4bab;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4ba3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4ba3:
    /* CALL $7b3d */
    /* 05:4ba3 */     gb_push16(ctx, 0x4ba6);
    ctx->pc = 0x7b3d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4ba6:
    /* ADD A,$08 */
    /* 05:4ba6 */     gb_add8(ctx, 0x08);
    /* CALL $3b03 */
    /* 05:4ba8 */     gb_push16(ctx, 0x4bab);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4bab:
    /* LD HL,$c2b0 */
    /* 05:4bab */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 05:4bae */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:4baf */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 05:4bb0 */     gb_and8(ctx, ctx->a);
    /* JR NZ,3 */
    /* 05:4bb1 */     if (!ctx->f_z) {
        ctx->pc = 0x4bb6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4bb3;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4bb3:
    /* CALL $54c3 */
    /* 05:4bb3 */     gb_push16(ctx, 0x4bb6);
    ctx->pc = 0x54c3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4bb6:
    /* CALL $5506 */
    /* 05:4bb6 */     gb_push16(ctx, 0x4bb9);
    ctx->pc = 0x5506;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4bb9:
    /* RET NC */
    /* 05:4bb9 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4bba;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4bba:
    /* LD A,$0b */
    /* 05:4bba */     ctx->a = 0x0b;
    /* JP $237c */
    /* 05:4bbc */     gb_tick(ctx, 16);
    ctx->pc = 0x237c; return;
}

/* Function at 05:4bbf */
void func_05_4bbf(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4bbf: goto loc_4bbf;
        case 0x4bc1: goto loc_4bc1;
        case 0x4bc9: goto loc_4bc9;
        case 0x4bcf: goto loc_4bcf;
        case 0x4bd2: goto loc_4bd2;
        case 0x4bd5: goto loc_4bd5;
        case 0x4bd8: goto loc_4bd8;
        case 0x4bdb: goto loc_4bdb;
        case 0x4be1: goto loc_4be1;
        case 0x4be3: goto loc_4be3;
        case 0x4be9: goto loc_4be9;
        case 0x4bf0: goto loc_4bf0;
        case 0x4bf1: goto loc_4bf1;
        case 0x4bf7: goto loc_4bf7;
        case 0x4bff: goto loc_4bff;
        case 0x4c07: goto loc_4c07;
        case 0x4c0d: goto loc_4c0d;
        case 0x4c14: goto loc_4c14;
        case 0x4c1a: goto loc_4c1a;
        case 0x4c20: goto loc_4c20;
        case 0x4c24: goto loc_4c24;
        case 0x4c33: goto loc_4c33;
        case 0x4c38: goto loc_4c38;
        case 0x4c3e: goto loc_4c3e;
        case 0x4c43: goto loc_4c43;
        case 0x4c46: goto loc_4c46;
        case 0x4c4c: goto loc_4c4c;
        case 0x4c4f: goto loc_4c4f;
        case 0x4c54: goto loc_4c54;
        case 0x4c57: goto loc_4c57;
        case 0x4c5a: goto loc_4c5a;
        case 0x4c5d: goto loc_4c5d;
        case 0x4c60: goto loc_4c60;
        case 0x4c63: goto loc_4c63;
        case 0x4c68: goto loc_4c68;
        case 0x4c73: goto loc_4c73;
        case 0x4c76: goto loc_4c76;
        case 0x4c79: goto loc_4c79;
        case 0x4c7f: goto loc_4c7f;
        case 0x4c88: goto loc_4c88;
        case 0x4c8b: goto loc_4c8b;
        case 0x4c8c: goto loc_4c8c;
        case 0x4c91: goto loc_4c91;
        case 0x7b64: goto loc_7b64;
        default: break;
    }

loc_4bbf:
    /* LD A,B */
    /* 05:4bbf */     ctx->a = ctx->b;
    /* NOP */
    /* 05:4bc0 */     /* NOP */
    ctx->pc = 0x4bc1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4bc1:
    /* LD HL,$c2c0 */
    /* 05:4bc1 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 05:4bc4 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:4bc5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 05:4bc6 */     gb_and8(ctx, ctx->a);
    /* JR Z,40 */
    /* 05:4bc7 */     if (ctx->f_z) {
        ctx->pc = 0x4bf1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4bc9;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4bc9:
    /* LD DE,$4bbf */
    /* 05:4bc9 */     ctx->de = 0x4bbf;
    /* CALL $3c6e */
    /* 05:4bcc */     gb_push16(ctx, 0x4bcf);
    ctx->pc = 0x3c6e;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4bcf:
    /* CALL $7a53 */
    /* 05:4bcf */     gb_push16(ctx, 0x4bd2);
    ctx->pc = 0x7a53;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4bd2:
    /* CALL $7aca */
    /* 05:4bd2 */     gb_push16(ctx, 0x4bd5);
    ctx->pc = 0x7aca;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4bd5:
    /* CALL $0c01 */
    /* 05:4bd5 */     gb_push16(ctx, 0x4bd8);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4bd8:
    /* JP Z,$7b64 */
    /* 05:4bd8 */     if (ctx->f_z) {
        ctx->pc = 0x7b64;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4bdb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4bdb:
    /* AND $10 */
    /* 05:4bdb */     gb_and8(ctx, 0x10);
    /* LD E,$01 */
    /* 05:4bdd */     ctx->e = 0x01;
    /* JR Z,2 */
    /* 05:4bdf */     if (ctx->f_z) {
        ctx->pc = 0x4be3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4be1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4be1:
    /* LD E,$ff */
    /* 05:4be1 */     ctx->e = 0xff;
    ctx->pc = 0x4be3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4be3:
    /* LDH A,($FF00+$e7) */
    /* 05:4be3 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $01 */
    /* 05:4be5 */     gb_and8(ctx, 0x01);
    /* JR NZ,7 */
    /* 05:4be7 */     if (!ctx->f_z) {
        ctx->pc = 0x4bf0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4be9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4be9:
    /* LD HL,$c240 */
    /* 05:4be9 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 05:4bec */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:4bed */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,E */
    /* 05:4bee */     gb_add8(ctx, ctx->e);
    /* LD (HL),A */
    /* 05:4bef */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x4bf0;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4bf0:
    /* RET */
    /* 05:4bf0 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_4bf1:
    /* LD A,($db73) */
    /* 05:4bf1 */     ctx->a = gb_read8(ctx, 0xdb73);
    /* AND A */
    /* 05:4bf4 */     gb_and8(ctx, ctx->a);
    /* JR NZ,16 */
    /* 05:4bf5 */     if (!ctx->f_z) {
        ctx->pc = 0x4c07;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4bf7;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4bf7:
    /* LD A,($db67) */
    /* 05:4bf7 */     ctx->a = gb_read8(ctx, 0xdb67);
    /* AND $02 */
    /* 05:4bfa */     gb_and8(ctx, 0x02);
    /* JP NZ,$7b64 */
    /* 05:4bfc */     if (!ctx->f_z) {
        ctx->pc = 0x7b64;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4bff;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4bff:
    /* LD A,($db0e) */
    /* 05:4bff */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $04 */
    /* 05:4c02 */     gb_cp8(ctx, 0x04);
    /* JP NC,$7b64 */
    /* 05:4c04 */     if (!ctx->f_c) {
        ctx->pc = 0x7b64;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4c07;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4c07:
    /* LD A,($db48) */
    /* 05:4c07 */     ctx->a = gb_read8(ctx, 0xdb48);
    /* AND A */
    /* 05:4c0a */     gb_and8(ctx, ctx->a);
    /* JR NZ,7 */
    /* 05:4c0b */     if (!ctx->f_z) {
        ctx->pc = 0x4c14;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c0d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4c0d:
    /* LD A,($db4e) */
    /* 05:4c0d */     ctx->a = gb_read8(ctx, 0xdb4e);
    /* AND A */
    /* 05:4c10 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$7b64 */
    /* 05:4c11 */     if (!ctx->f_z) {
        ctx->pc = 0x7b64;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c14;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4c14:
    /* LD A,($db73) */
    /* 05:4c14 */     ctx->a = gb_read8(ctx, 0xdb73);
    /* AND A */
    /* 05:4c17 */     gb_and8(ctx, ctx->a);
    /* JR NZ,10 */
    /* 05:4c18 */     if (!ctx->f_z) {
        ctx->pc = 0x4c24;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c1a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4c1a:
    /* LD A,($db48) */
    /* 05:4c1a */     ctx->a = gb_read8(ctx, 0xdb48);
    /* AND A */
    /* 05:4c1d */     gb_and8(ctx, ctx->a);
    /* JR Z,35 */
    /* 05:4c1e */     if (ctx->f_z) {
        ctx->pc = 0x4c43;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4c20;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4c20:
    /* CP $01 */
    /* 05:4c20 */     gb_cp8(ctx, 0x01);
    /* JR NZ,31 */
    /* 05:4c22 */     if (!ctx->f_z) {
        ctx->pc = 0x4c43;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c24;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4c24:
    /* LD HL,$c200 */
    /* 05:4c24 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 05:4c27 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$18 */
    /* 05:4c28 */     gb_write8(ctx, ctx->hl, 0x18);
    /* LD HL,$c210 */
    /* 05:4c2a */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 05:4c2d */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$34 */
    /* 05:4c2e */     gb_write8(ctx, ctx->hl, 0x34);
    /* CALL $3d81 */
    /* 05:4c30 */     gb_push16(ctx, 0x4c33);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    return;
loc_4c33:
    /* LDH A,($FF00+$fe) */
    /* 05:4c33 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 05:4c35 */     gb_and8(ctx, ctx->a);
    /* JR Z,6 */
    /* 05:4c36 */     if (ctx->f_z) {
        ctx->pc = 0x4c3e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4c38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4c38:
    /* LD DE,$4946 */
    /* 05:4c38 */     ctx->de = 0x4946;
    /* CALL $3bb7 */
    /* 05:4c3b */     gb_push16(ctx, 0x4c3e);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4c3e:
    /* LD DE,$4942 */
    /* 05:4c3e */     ctx->de = 0x4942;
    /* JR 20 */
    /* 05:4c41 */     gb_tick(ctx, 12);
    ctx->pc = 0x4c57; return;
loc_4c43:
    /* CALL $4dcf */
    /* 05:4c43 */     gb_push16(ctx, 0x4c46);
    ctx->pc = 0x4dcf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c46:
    /* LDH A,($FF00+$e7) */
    /* 05:4c46 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $1f */
    /* 05:4c48 */     gb_and8(ctx, 0x1f);
    /* JR NZ,8 */
    /* 05:4c4a */     if (!ctx->f_z) {
        ctx->pc = 0x4c54;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c4c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4c4c:
    /* CALL $7b3d */
    /* 05:4c4c */     gb_push16(ctx, 0x4c4f);
    ctx->pc = 0x7b3d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c4f:
    /* LD HL,$c3b0 */
    /* 05:4c4f */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 05:4c52 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 05:4c53 */     gb_write8(ctx, ctx->hl, ctx->e);
    ctx->pc = 0x4c54;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4c54:
    /* LD DE,$4932 */
    /* 05:4c54 */     ctx->de = 0x4932;
    ctx->pc = 0x4c57;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4c57:
    /* CALL $3bb7 */
    /* 05:4c57 */     gb_push16(ctx, 0x4c5a);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c5a:
    /* CALL $7a53 */
    /* 05:4c5a */     gb_push16(ctx, 0x4c5d);
    ctx->pc = 0x7a53;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c5d:
    /* CALL $54c3 */
    /* 05:4c5d */     gb_push16(ctx, 0x4c60);
    ctx->pc = 0x54c3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c60:
    /* LDH A,($FF00+$f0) */
    /* 05:4c60 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 05:4c62 */     gb_push16(ctx, 0x4c63);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4c63:
    /* LD L,L */
    /* 05:4c63 */     ctx->l = ctx->l;
    /* LD C,H */
    /* 05:4c64 */     ctx->c = ctx->h;
    /* SBC A,H */
    /* 05:4c65 */     gb_sbc8(ctx, ctx->h);
    /* LD C,H */
    /* 05:4c66 */     ctx->c = ctx->h;
    /* RET Z */
    /* 05:4c67 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4c68;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4c68:
    /* LD C,H */
    /* 05:4c68 */     ctx->c = ctx->h;
    /* ADD HL,BC */
    /* 05:4c69 */     gb_add16(ctx, ctx->bc);
    /* LD C,L */
    /* 05:4c6a */     ctx->c = ctx->l;
    /* AND E */
    /* 05:4c6b */     gb_and8(ctx, ctx->e);
    /* LD C,L */
    /* 05:4c6c */     ctx->c = ctx->l;
    /* LD A,($db44) */
    /* 05:4c6d */     ctx->a = gb_read8(ctx, 0xdb44);
    /* AND A */
    /* 05:4c70 */     gb_and8(ctx, ctx->a);
    /* JR Z,6 */
    /* 05:4c71 */     if (ctx->f_z) {
        ctx->pc = 0x4c79;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4c73;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4c73:
    /* CALL $3b09 */
    /* 05:4c73 */     gb_push16(ctx, 0x4c76);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c76:
    /* LD (HL),$03 */
    /* 05:4c76 */     gb_write8(ctx, ctx->hl, 0x03);
    /* RET */
    /* 05:4c78 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_4c79:
    /* LDH A,($FF00+$99) */
    /* 05:4c79 */     ctx->a = gb_read8(ctx, 0xff99);
    /* CP $7b */
    /* 05:4c7b */     gb_cp8(ctx, 0x7b);
    /* JR C,9 */
    /* 05:4c7d */     if (ctx->f_c) {
        ctx->pc = 0x4c88;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4c7f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4c7f:
    /* SUB $02 */
    /* 05:4c7f */     gb_sub8(ctx, 0x02);
    /* LDH ($FF00+$99),A */
    /* 05:4c81 */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD A,$00 */
    /* 05:4c83 */     ctx->a = 0x00;
    /* JP $237c */
    /* 05:4c85 */     gb_tick(ctx, 16);
    ctx->pc = 0x237c; return;
loc_4c88:
    /* CALL $5506 */
    /* 05:4c88 */     gb_push16(ctx, 0x4c8b);
    ctx->pc = 0x5506;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c8b:
    /* RET NC */
    /* 05:4c8b */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4c8c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4c8c:
    /* LD A,$54 */
    /* 05:4c8c */     ctx->a = 0x54;
    /* CALL $237c */
    /* 05:4c8e */     gb_push16(ctx, 0x4c91);
    ctx->pc = 0x237c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4c91:
    /* JP $3b09 */
    /* 05:4c91 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_7b64:
    /* LD HL,$c280 */
    /* 05:7b64 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 05:7b67 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 05:7b68 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 05:7b69 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 05:4c95 */
void func_05_4c95(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4c95: goto loc_4c95;
        case 0x4c9b: goto loc_4c9b;
        case 0x4ca1: goto loc_4ca1;
        case 0x4ca4: goto loc_4ca4;
        case 0x4cb0: goto loc_4cb0;
        case 0x4cb6: goto loc_4cb6;
        case 0x4cbe: goto loc_4cbe;
        case 0x4cc3: goto loc_4cc3;
        default: break;
    }

loc_4c95:
    /* LD B,A */
    /* 05:4c95 */     ctx->b = ctx->a;
    /* LD SP,$c552 */
    /* 05:4c96 */     ctx->sp = 0xc552;
    /* JR Z,0 */
    /* 05:4c99 */     if (ctx->f_z) {
        ctx->pc = 0x4c9b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4c9b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4c9b:
    /* NOP */
    /* 05:4c9b */     /* NOP */
    /* LD A,($c19f) */
    /* 05:4c9c */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 05:4c9f */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 05:4ca0 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4ca1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4ca1:
    /* CALL $0c01 */
    /* 05:4ca1 */     gb_push16(ctx, 0x4ca4);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4ca4:
    /* LD (HL),$80 */
    /* 05:4ca4 */     gb_write8(ctx, ctx->hl, 0x80);
    /* LD A,$10 */
    /* 05:4ca6 */     ctx->a = 0x10;
    /* LD ($d368),A */
    /* 05:4ca8 */     gb_write8(ctx, 0xd368, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 05:4cab */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 05:4cad */     gb_and8(ctx, ctx->a);
    /* JR Z,19 */
    /* 05:4cae */     if (ctx->f_z) {
        ctx->pc = 0x4cc3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4cb0;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_4cb0:
    /* LD HL,$dc88 */
    /* 05:4cb0 */     ctx->hl = 0xdc88;
    /* LD DE,$4c94 */
    /* 05:4cb3 */     ctx->de = 0x4c94;
    ctx->pc = 0x4cb6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4cb6:
    /* LD A,(DE) */
    /* 05:4cb6 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD (HL+),A */
    /* 05:4cb7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 05:4cb7 */     ctx->hl++;
    /* INC DE */
    /* 05:4cb8 */     ctx->de++;
    /* LD A,L */
    /* 05:4cb9 */     ctx->a = ctx->l;
    /* AND $07 */
    /* 05:4cba */     gb_and8(ctx, 0x07);
    /* JR NZ,-8 */
    /* 05:4cbc */     if (!ctx->f_z) {
        ctx->pc = 0x4cb6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4cbe;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4cbe:
    /* LD A,$02 */
    /* 05:4cbe */     ctx->a = 0x02;
    /* LD ($ddd1),A */
    /* 05:4cc0 */     gb_write8(ctx, 0xddd1, ctx->a);
    ctx->pc = 0x4cc3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4cc3:
    /* JP $3b09 */
    /* 05:4cc3 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 05:4cc6 */
void func_05_4cc6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4cc6: goto loc_4cc6;
        case 0x4ccb: goto loc_4ccb;
        case 0x4ccd: goto loc_4ccd;
        case 0x4cd5: goto loc_4cd5;
        case 0x4ce3: goto loc_4ce3;
        case 0x4ce6: goto loc_4ce6;
        case 0x4cf9: goto loc_4cf9;
        case 0x4cfc: goto loc_4cfc;
        default: break;
    }

loc_4cc6:
    /* ADD A,(HL) */
    /* 05:4cc6 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* RLA */
    /* 05:4cc7 */     gb_rla(ctx);
    /* CALL $0c01 */
    /* 05:4cc8 */     gb_push16(ctx, 0x4ccb);
    ctx->pc = 0xc01;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4ccb:
    /* JR NZ,25 */
    /* 05:4ccb */     if (!ctx->f_z) {
        ctx->pc = 0x4ce6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4ccd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4ccd:
    /* LD ($c167),A */
    /* 05:4ccd */     gb_write8(ctx, 0xc167, ctx->a);
    /* LD D,$04 */
    /* 05:4cd0 */     ctx->d = 0x04;
    /* CALL $5321 */
    /* 05:4cd2 */     gb_push16(ctx, 0x4cd5);
    ctx->pc = 0x5321;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_4cd5:
    /* LD A,$01 */
    /* 05:4cd5 */     ctx->a = 0x01;
    /* LD ($db44),A */
    /* 05:4cd7 */     gb_write8(ctx, 0xdb44, ctx->a);
    /* LD A,$22 */
    /* 05:4cda */     ctx->a = 0x22;
    /* LDH ($FF00+$9d),A */
    /* 05:4cdc */     gb_write8(ctx, 0xff9d, ctx->a);
    /* LD A,$91 */
    /* 05:4cde */     ctx->a = 0x91;
    /* CALL $237c */
    /* 05:4ce0 */     gb_push16(ctx, 0x4ce3);
    ctx->pc = 0x237c;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_4ce3:
    /* JP $3b09 */
    /* 05:4ce3 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_4ce6:
    /* LDH A,($FF00+$98) */
    /* 05:4ce6 */     ctx->a = gb_read8(ctx, 0xff98);
    /* LDH ($FF00+$ee),A */
    /* 05:4ce8 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 05:4cea */     ctx->a = gb_read8(ctx, 0xff99);
    /* SUB $0c */
    /* 05:4cec */     gb_sub8(ctx, 0x0c);
    /* LDH ($FF00+$ec),A */
    /* 05:4cee */     gb_write8(ctx, 0xffec, ctx->a);
    /* XOR A */
    /* 05:4cf0 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$f1),A */
    /* 05:4cf1 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$4cc6 */
    /* 05:4cf3 */     ctx->de = 0x4cc6;
    /* CALL $3c6e */
    /* 05:4cf6 */     gb_push16(ctx, 0x4cf9);
    ctx->pc = 0x3c6e;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    return;
loc_4cf9:
    /* CALL $3d81 */
    /* 05:4cf9 */     gb_push16(ctx, 0x4cfc);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4cfc:
    /* LD A,$6c */
    /* 05:4cfc */     ctx->a = 0x6c;
    /* LDH ($FF00+$9d),A */
    /* 05:4cfe */     gb_write8(ctx, 0xff9d, ctx->a);
    /* LD A,$02 */
    /* 05:4d00 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 05:4d02 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD A,$03 */
    /* 05:4d04 */     ctx->a = 0x03;
    /* LDH ($FF00+$9e),A */
    /* 05:4d06 */     gb_write8(ctx, 0xff9e, ctx->a);
    /* RET */
    /* 05:4d08 */     gb_ret(ctx);
    gb_tick(ctx, 76);
    return;
}

/* Function at 05:4d09 */
void func_05_4d09(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4d09: goto loc_4d09;
        case 0x4d0f: goto loc_4d0f;
        case 0x4d13: goto loc_4d13;
        case 0x4d16: goto loc_4d16;
        case 0x4d18: goto loc_4d18;
        case 0x4d20: goto loc_4d20;
        case 0x4d27: goto loc_4d27;
        case 0x4d2c: goto loc_4d2c;
        case 0x4d32: goto loc_4d32;
        case 0x4d33: goto loc_4d33;
        case 0x4d35: goto loc_4d35;
        case 0x4d38: goto loc_4d38;
        case 0x4d3b: goto loc_4d3b;
        case 0x4d3d: goto loc_4d3d;
        case 0x4d46: goto loc_4d46;
        case 0x4d48: goto loc_4d48;
        case 0x4d4b: goto loc_4d4b;
        case 0x4d4d: goto loc_4d4d;
        case 0x4d50: goto loc_4d50;
        case 0x4d51: goto loc_4d51;
        case 0x4d56: goto loc_4d56;
        case 0x4d5d: goto loc_4d5d;
        case 0x4d67: goto loc_4d67;
        case 0x4d6c: goto loc_4d6c;
        case 0x4da2: goto loc_4da2;
        default: break;
    }

loc_4d09:
    /* LD A,($db48) */
    /* 05:4d09 */     ctx->a = gb_read8(ctx, 0xdb48);
    /* AND A */
    /* 05:4d0c */     gb_and8(ctx, ctx->a);
    /* JR Z,62 */
    /* 05:4d0d */     if (ctx->f_z) {
        ctx->pc = 0x4d4d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4d0f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4d0f:
    /* CP $01 */
    /* 05:4d0f */     gb_cp8(ctx, 0x01);
    /* JR Z,37 */
    /* 05:4d11 */     if (ctx->f_z) {
        ctx->pc = 0x4d38;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4d13;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4d13:
    /* CALL $5506 */
    /* 05:4d13 */     gb_push16(ctx, 0x4d16);
    ctx->pc = 0x5506;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4d16:
    /* JR NC,20 */
    /* 05:4d16 */     if (!ctx->f_c) {
        ctx->pc = 0x4d2c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4d18;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4d18:
    /* LD A,($db73) */
    /* 05:4d18 */     ctx->a = gb_read8(ctx, 0xdb73);
    /* AND A */
    /* 05:4d1b */     gb_and8(ctx, ctx->a);
    /* LD A,$dd */
    /* 05:4d1c */     ctx->a = 0xdd;
    /* JR NZ,21 */
    /* 05:4d1e */     if (!ctx->f_z) {
        ctx->pc = 0x4d35;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4d20;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4d20:
    /* LD A,($db0e) */
    /* 05:4d20 */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $03 */
    /* 05:4d23 */     gb_cp8(ctx, 0x03);
    /* JR NZ,12 */
    /* 05:4d25 */     if (!ctx->f_z) {
        ctx->pc = 0x4d33;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4d27;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4d27:
    /* LD A,$c5 */
    /* 05:4d27 */     ctx->a = 0xc5;
    /* CALL $236a */
    /* 05:4d29 */     gb_push16(ctx, 0x4d2c);
    ctx->pc = 0x236a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4d2c:
    /* LD A,($db73) */
    /* 05:4d2c */     ctx->a = gb_read8(ctx, 0xdb73);
    /* AND A */
    /* 05:4d2f */     gb_and8(ctx, ctx->a);
    /* JR NZ,43 */
    /* 05:4d30 */     if (!ctx->f_z) {
        ctx->pc = 0x4d5d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4d32;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4d32:
    /* RET */
    /* 05:4d32 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_4d33:
    /* LD A,$c5 */
    /* 05:4d33 */     ctx->a = 0xc5;
    ctx->pc = 0x4d35;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4d35:
    /* JP $236a */
    /* 05:4d35 */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
loc_4d38:
    /* CALL $5506 */
    /* 05:4d38 */     gb_push16(ctx, 0x4d3b);
    ctx->pc = 0x5506;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4d3b:
    /* JR NC,14 */
    /* 05:4d3b */     if (!ctx->f_c) {
        ctx->pc = 0x4d4b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4d3d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4d3d:
    /* LD A,($db65) */
    /* 05:4d3d */     ctx->a = gb_read8(ctx, 0xdb65);
    /* BIT 1,A */
    /* 05:4d40 */     gb_bit(ctx, 1, ctx->a);
    /* LD A,$11 */
    /* 05:4d42 */     ctx->a = 0x11;
    /* JR Z,2 */
    /* 05:4d44 */     if (ctx->f_z) {
        ctx->pc = 0x4d48;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4d46;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4d46:
    /* LD A,$10 */
    /* 05:4d46 */     ctx->a = 0x10;
    ctx->pc = 0x4d48;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4d48:
    /* CALL $237c */
    /* 05:4d48 */     gb_push16(ctx, 0x4d4b);
    ctx->pc = 0x237c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4d4b:
    /* JR 9 */
    /* 05:4d4b */     gb_tick(ctx, 12);
    ctx->pc = 0x4d56; return;
loc_4d4d:
    /* CALL $5506 */
    /* 05:4d4d */     gb_push16(ctx, 0x4d50);
    ctx->pc = 0x5506;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4d50:
    /* RET NC */
    /* 05:4d50 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4d51;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4d51:
    /* LD A,$55 */
    /* 05:4d51 */     ctx->a = 0x55;
    /* JP $237c */
    /* 05:4d53 */     gb_tick(ctx, 16);
    ctx->pc = 0x237c; return;
loc_4d56:
    /* LD A,($db48) */
    /* 05:4d56 */     ctx->a = gb_read8(ctx, 0xdb48);
    /* CP $01 */
    /* 05:4d59 */     gb_cp8(ctx, 0x01);
    /* JR NZ,69 */
    /* 05:4d5b */     if (!ctx->f_z) {
        ctx->pc = 0x4da2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4d5d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4d5d:
    /* LD HL,$c3d0 */
    /* 05:4d5d */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 05:4d60 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:4d61 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,$07 */
    /* 05:4d62 */     gb_add8(ctx, 0x07);
    /* LD (HL),A */
    /* 05:4d64 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR NC,59 */
    /* 05:4d65 */     if (!ctx->f_c) {
        ctx->pc = 0x4da2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4d67;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4d67:
    /* LD A,$3f */
    /* 05:4d67 */     ctx->a = 0x3f;
    /* CALL $3b7d */
    /* 05:4d69 */     gb_push16(ctx, 0x4d6c);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4d6c:
    /* LDH A,($FF00+$d7) */
    /* 05:4d6c */     ctx->a = gb_read8(ctx, 0xffd7);
    /* ADD A,$06 */
    /* 05:4d6e */     gb_add8(ctx, 0x06);
    /* LD HL,$c200 */
    /* 05:4d70 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 05:4d73 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:4d74 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 05:4d75 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* SUB $03 */
    /* 05:4d77 */     gb_sub8(ctx, 0x03);
    /* LD HL,$c210 */
    /* 05:4d79 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 05:4d7c */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:4d7d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2c0 */
    /* 05:4d7e */     ctx->hl = 0xc2c0;
    /* ADD HL,DE */
    /* 05:4d81 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 05:4d82 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c240 */
    /* 05:4d84 */     ctx->hl = 0xc240;
    /* ADD HL,DE */
    /* 05:4d87 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$ff */
    /* 05:4d88 */     gb_write8(ctx, ctx->hl, 0xff);
    /* LD HL,$c250 */
    /* 05:4d8a */     ctx->hl = 0xc250;
    /* ADD HL,DE */
    /* 05:4d8d */     gb_add16(ctx, ctx->de);
    /* LD (HL),$fd */
    /* 05:4d8e */     gb_write8(ctx, ctx->hl, 0xfd);
    /* LD HL,$c2e0 */
    /* 05:4d90 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 05:4d93 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$30 */
    /* 05:4d94 */     gb_write8(ctx, ctx->hl, 0x30);
    /* LD HL,$c340 */
    /* 05:4d96 */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 05:4d99 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$c1 */
    /* 05:4d9a */     gb_write8(ctx, ctx->hl, 0xc1);
    /* LD HL,$c350 */
    /* 05:4d9c */     ctx->hl = 0xc350;
    /* ADD HL,DE */
    /* 05:4d9f */     gb_add16(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 05:4da0 */     gb_write8(ctx, ctx->hl, 0x00);
    ctx->pc = 0x4da2;
    gb_tick(ctx, 288);
    if (ctx->stopped) return;
loc_4da2:
    /* RET */
    /* 05:4da2 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 05:4d36 */
void func_05_4d36(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4d36: goto loc_4d36;
        case 0x4d38: goto loc_4d38;
        case 0x4d3b: goto loc_4d3b;
        case 0x4d3d: goto loc_4d3d;
        case 0x4d46: goto loc_4d46;
        case 0x4d48: goto loc_4d48;
        case 0x4d4b: goto loc_4d4b;
        case 0x4d56: goto loc_4d56;
        case 0x4d5d: goto loc_4d5d;
        case 0x4d67: goto loc_4d67;
        case 0x4d6c: goto loc_4d6c;
        case 0x4da2: goto loc_4da2;
        default: break;
    }

loc_4d36:
    /* LD L,D */
    /* 05:4d36 */     ctx->l = ctx->d;
    /* INC HL */
    /* 05:4d37 */     ctx->hl++;
    ctx->pc = 0x4d38;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4d38:
    /* CALL $5506 */
    /* 05:4d38 */     gb_push16(ctx, 0x4d3b);
    ctx->pc = 0x5506;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4d3b:
    /* JR NC,14 */
    /* 05:4d3b */     if (!ctx->f_c) {
        ctx->pc = 0x4d4b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4d3d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4d3d:
    /* LD A,($db65) */
    /* 05:4d3d */     ctx->a = gb_read8(ctx, 0xdb65);
    /* BIT 1,A */
    /* 05:4d40 */     gb_bit(ctx, 1, ctx->a);
    /* LD A,$11 */
    /* 05:4d42 */     ctx->a = 0x11;
    /* JR Z,2 */
    /* 05:4d44 */     if (ctx->f_z) {
        ctx->pc = 0x4d48;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4d46;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4d46:
    /* LD A,$10 */
    /* 05:4d46 */     ctx->a = 0x10;
    ctx->pc = 0x4d48;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4d48:
    /* CALL $237c */
    /* 05:4d48 */     gb_push16(ctx, 0x4d4b);
    ctx->pc = 0x237c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4d4b:
    /* JR 9 */
    /* 05:4d4b */     gb_tick(ctx, 12);
    ctx->pc = 0x4d56; return;
loc_4d56:
    /* LD A,($db48) */
    /* 05:4d56 */     ctx->a = gb_read8(ctx, 0xdb48);
    /* CP $01 */
    /* 05:4d59 */     gb_cp8(ctx, 0x01);
    /* JR NZ,69 */
    /* 05:4d5b */     if (!ctx->f_z) {
        ctx->pc = 0x4da2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4d5d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4d5d:
    /* LD HL,$c3d0 */
    /* 05:4d5d */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 05:4d60 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:4d61 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,$07 */
    /* 05:4d62 */     gb_add8(ctx, 0x07);
    /* LD (HL),A */
    /* 05:4d64 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR NC,59 */
    /* 05:4d65 */     if (!ctx->f_c) {
        ctx->pc = 0x4da2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4d67;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4d67:
    /* LD A,$3f */
    /* 05:4d67 */     ctx->a = 0x3f;
    /* CALL $3b7d */
    /* 05:4d69 */     gb_push16(ctx, 0x4d6c);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4d6c:
    /* LDH A,($FF00+$d7) */
    /* 05:4d6c */     ctx->a = gb_read8(ctx, 0xffd7);
    /* ADD A,$06 */
    /* 05:4d6e */     gb_add8(ctx, 0x06);
    /* LD HL,$c200 */
    /* 05:4d70 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 05:4d73 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:4d74 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 05:4d75 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* SUB $03 */
    /* 05:4d77 */     gb_sub8(ctx, 0x03);
    /* LD HL,$c210 */
    /* 05:4d79 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 05:4d7c */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:4d7d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2c0 */
    /* 05:4d7e */     ctx->hl = 0xc2c0;
    /* ADD HL,DE */
    /* 05:4d81 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 05:4d82 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c240 */
    /* 05:4d84 */     ctx->hl = 0xc240;
    /* ADD HL,DE */
    /* 05:4d87 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$ff */
    /* 05:4d88 */     gb_write8(ctx, ctx->hl, 0xff);
    /* LD HL,$c250 */
    /* 05:4d8a */     ctx->hl = 0xc250;
    /* ADD HL,DE */
    /* 05:4d8d */     gb_add16(ctx, ctx->de);
    /* LD (HL),$fd */
    /* 05:4d8e */     gb_write8(ctx, ctx->hl, 0xfd);
    /* LD HL,$c2e0 */
    /* 05:4d90 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 05:4d93 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$30 */
    /* 05:4d94 */     gb_write8(ctx, ctx->hl, 0x30);
    /* LD HL,$c340 */
    /* 05:4d96 */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 05:4d99 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$c1 */
    /* 05:4d9a */     gb_write8(ctx, ctx->hl, 0xc1);
    /* LD HL,$c350 */
    /* 05:4d9c */     ctx->hl = 0xc350;
    /* ADD HL,DE */
    /* 05:4d9f */     gb_add16(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 05:4da0 */     gb_write8(ctx, ctx->hl, 0x00);
    ctx->pc = 0x4da2;
    gb_tick(ctx, 288);
    if (ctx->stopped) return;
loc_4da2:
    /* RET */
    /* 05:4da2 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 05:4da3 */
void func_05_4da3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4da3: goto loc_4da3;
        case 0x4da9: goto loc_4da9;
        case 0x4daf: goto loc_4daf;
        case 0x4dbb: goto loc_4dbb;
        case 0x4dbd: goto loc_4dbd;
        case 0x4dc2: goto loc_4dc2;
        case 0x4dc5: goto loc_4dc5;
        case 0x4dc6: goto loc_4dc6;
        default: break;
    }

loc_4da3:
    /* LD A,($c19f) */
    /* 05:4da3 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 05:4da6 */     gb_and8(ctx, ctx->a);
    /* JR NZ,29 */
    /* 05:4da7 */     if (!ctx->f_z) {
        ctx->pc = 0x4dc6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4da9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4da9:
    /* LD A,($c177) */
    /* 05:4da9 */     ctx->a = gb_read8(ctx, 0xc177);
    /* AND A */
    /* 05:4dac */     gb_and8(ctx, ctx->a);
    /* JR NZ,14 */
    /* 05:4dad */     if (!ctx->f_z) {
        ctx->pc = 0x4dbd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4daf;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4daf:
    /* LD A,$04 */
    /* 05:4daf */     ctx->a = 0x04;
    /* LD ($db0e),A */
    /* 05:4db1 */     gb_write8(ctx, 0xdb0e, ctx->a);
    /* LD A,$0d */
    /* 05:4db4 */     ctx->a = 0x0d;
    /* LDH ($FF00+$a5),A */
    /* 05:4db6 */     gb_write8(ctx, 0xffa5, ctx->a);
    /* CALL $0c08 */
    /* 05:4db8 */     gb_push16(ctx, 0x4dbb);
    ctx->pc = 0xc08;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_4dbb:
    /* JR 5 */
    /* 05:4dbb */     gb_tick(ctx, 12);
    ctx->pc = 0x4dc2; return;
loc_4dbd:
    /* LD A,$c9 */
    /* 05:4dbd */     ctx->a = 0xc9;
    /* CALL $236a */
    /* 05:4dbf */     gb_push16(ctx, 0x4dc2);
    ctx->pc = 0x236a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4dc2:
    /* CALL $3b09 */
    /* 05:4dc2 */     gb_push16(ctx, 0x4dc5);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4dc5:
    /* LD (HL),B */
    /* 05:4dc5 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x4dc6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4dc6:
    /* RET */
    /* 05:4dc6 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 05:4dc7 */
void func_05_4dc7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4dc7: goto loc_4dc7;
        case 0x4dcf: goto loc_4dcf;
        case 0x4dd5: goto loc_4dd5;
        case 0x4ddc: goto loc_4ddc;
        case 0x4de3: goto loc_4de3;
        case 0x4de8: goto loc_4de8;
        case 0x4df3: goto loc_4df3;
        case 0x4dff: goto loc_4dff;
        case 0x4e02: goto loc_4e02;
        default: break;
    }

loc_4dc7:
    /* LD (HL),H */
    /* 05:4dc7 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* RLCA */
    /* 05:4dc8 */     gb_rlca(ctx);
    /* HALT */
    /* 05:4dc9 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x4dca;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x4dca;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* RLCA */
    /* 05:4dca */     gb_rlca(ctx);
    /* LD (HL),B */
    /* 05:4dcb */     gb_write8(ctx, ctx->hl, ctx->b);
    /* NOP */
    /* 05:4dcc */     /* NOP */
    /* LD (HL),D */
    /* 05:4dcd */     gb_write8(ctx, ctx->hl, ctx->d);
    /* NOP */
    /* 05:4dce */     /* NOP */
    ctx->pc = 0x4dcf;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4dcf:
    /* LD A,($db48) */
    /* 05:4dcf */     ctx->a = gb_read8(ctx, 0xdb48);
    /* CP $02 */
    /* 05:4dd2 */     gb_cp8(ctx, 0x02);
    /* RET NZ */
    /* 05:4dd4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4dd5;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4dd5:
    /* LD A,($db0e) */
    /* 05:4dd5 */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $04 */
    /* 05:4dd8 */     gb_cp8(ctx, 0x04);
    /* JR NC,7 */
    /* 05:4dda */     if (!ctx->f_c) {
        ctx->pc = 0x4de3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4ddc;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4ddc:
    /* LD A,$78 */
    /* 05:4ddc */     ctx->a = 0x78;
    /* LD DE,$4dc7 */
    /* 05:4dde */     ctx->de = 0x4dc7;
    /* JR 16 */
    /* 05:4de1 */     gb_tick(ctx, 12);
    ctx->pc = 0x4df3; return;
loc_4de3:
    /* LDH A,($FF00+$f8) */
    /* 05:4de3 */     ctx->a = gb_read8(ctx, 0xfff8);
    /* AND $20 */
    /* 05:4de5 */     gb_and8(ctx, 0x20);
    /* RET Z */
    /* 05:4de7 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4de8;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4de8:
    /* LD HL,$c210 */
    /* 05:4de8 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 05:4deb */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$4b */
    /* 05:4dec */     gb_write8(ctx, ctx->hl, 0x4b);
    /* LD DE,$4dcb */
    /* 05:4dee */     ctx->de = 0x4dcb;
    /* LD A,$7c */
    /* 05:4df1 */     ctx->a = 0x7c;
    ctx->pc = 0x4df3;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4df3:
    /* LDH ($FF00+$ee),A */
    /* 05:4df3 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD A,$5c */
    /* 05:4df5 */     ctx->a = 0x5c;
    /* LDH ($FF00+$ec),A */
    /* 05:4df7 */     gb_write8(ctx, 0xffec, ctx->a);
    /* XOR A */
    /* 05:4df9 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$f1),A */
    /* 05:4dfa */     gb_write8(ctx, 0xfff1, ctx->a);
    /* CALL $3bb7 */
    /* 05:4dfc */     gb_push16(ctx, 0x4dff);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_4dff:
    /* CALL $3d81 */
    /* 05:4dff */     gb_push16(ctx, 0x4e02);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4e02:
    /* LD HL,$c3b0 */
    /* 05:4e02 */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 05:4e05 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:4e06 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$f1),A */
    /* 05:4e07 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* RET */
    /* 05:4e09 */     gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
}

/* Function at 05:4e60 */
void func_05_4e60(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4e60: goto loc_4e60;
        case 0x4e6a: goto loc_4e6a;
        case 0x4e71: goto loc_4e71;
        case 0x4e78: goto loc_4e78;
        case 0x4e7f: goto loc_4e7f;
        case 0x4e85: goto loc_4e85;
        case 0x4e87: goto loc_4e87;
        case 0x4e8e: goto loc_4e8e;
        case 0x4e96: goto loc_4e96;
        case 0x4eb1: goto loc_4eb1;
        case 0x4eba: goto loc_4eba;
        case 0x4ec0: goto loc_4ec0;
        case 0x4ec3: goto loc_4ec3;
        case 0x4ec9: goto loc_4ec9;
        case 0x4ecc: goto loc_4ecc;
        case 0x4ed1: goto loc_4ed1;
        case 0x4ed4: goto loc_4ed4;
        case 0x4edb: goto loc_4edb;
        case 0x4ede: goto loc_4ede;
        case 0x4ee0: goto loc_4ee0;
        case 0x4ef9: goto loc_4ef9;
        case 0x4efe: goto loc_4efe;
        case 0x4f00: goto loc_4f00;
        case 0x4f16: goto loc_4f16;
        case 0x4f39: goto loc_4f39;
        case 0x4f43: goto loc_4f43;
        case 0x4f46: goto loc_4f46;
        case 0x4f4c: goto loc_4f4c;
        case 0x4f4f: goto loc_4f4f;
        case 0x4f55: goto loc_4f55;
        case 0x4f58: goto loc_4f58;
        case 0x4f5c: goto loc_4f5c;
        case 0x4f6a: goto loc_4f6a;
        case 0x4f6f: goto loc_4f6f;
        case 0x4f72: goto loc_4f72;
        case 0x4f73: goto loc_4f73;
        case 0x4f7a: goto loc_4f7a;
        case 0x4f82: goto loc_4f82;
        case 0x4f89: goto loc_4f89;
        case 0x4f90: goto loc_4f90;
        case 0x4f95: goto loc_4f95;
        case 0x4f9a: goto loc_4f9a;
        case 0x4f9f: goto loc_4f9f;
        case 0x4fa5: goto loc_4fa5;
        case 0x4fa7: goto loc_4fa7;
        case 0x4faa: goto loc_4faa;
        case 0x4fac: goto loc_4fac;
        case 0x4fb6: goto loc_4fb6;
        case 0x4fbc: goto loc_4fbc;
        case 0x4fc4: goto loc_4fc4;
        case 0x4fc8: goto loc_4fc8;
        case 0x4fd0: goto loc_4fd0;
        case 0x4fd6: goto loc_4fd6;
        case 0x4fdb: goto loc_4fdb;
        case 0x4fe6: goto loc_4fe6;
        case 0x4ff0: goto loc_4ff0;
        case 0x4ff4: goto loc_4ff4;
        case 0x4ffa: goto loc_4ffa;
        case 0x4ffb: goto loc_4ffb;
        case 0x5000: goto loc_5000;
        case 0x5003: goto loc_5003;
        case 0x5005: goto loc_5005;
        case 0x5008: goto loc_5008;
        case 0x500e: goto loc_500e;
        case 0x5017: goto loc_5017;
        case 0x5018: goto loc_5018;
        case 0x51ce: goto loc_51ce;
        case 0x51d5: goto loc_51d5;
        case 0x51dd: goto loc_51dd;
        case 0x51ef: goto loc_51ef;
        case 0x51f2: goto loc_51f2;
        case 0x51f5: goto loc_51f5;
        case 0x51f6: goto loc_51f6;
        case 0x51fb: goto loc_51fb;
        case 0x5202: goto loc_5202;
        case 0x5208: goto loc_5208;
        case 0x5211: goto loc_5211;
        case 0x5216: goto loc_5216;
        case 0x5219: goto loc_5219;
        case 0x5237: goto loc_5237;
        case 0x523d: goto loc_523d;
        case 0x5240: goto loc_5240;
        case 0x5245: goto loc_5245;
        case 0x5248: goto loc_5248;
        case 0x524e: goto loc_524e;
        case 0x5252: goto loc_5252;
        case 0x7b64: goto loc_7b64;
        default: break;
    }

loc_4e60:
    /* LD B,$01 */
    /* 05:4e60 */     ctx->b = 0x01;
    /* LD A,($db95) */
    /* 05:4e62 */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $01 */
    /* 05:4e65 */     gb_cp8(ctx, 0x01);
    /* JP Z,$4ee0 */
    /* 05:4e67 */     if (ctx->f_z) {
        ctx->pc = 0x4ee0;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4e6a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4e6a:
    /* LD A,($db73) */
    /* 05:4e6a */     ctx->a = gb_read8(ctx, 0xdb73);
    /* AND A */
    /* 05:4e6d */     gb_and8(ctx, ctx->a);
    /* JP NZ,$7b64 */
    /* 05:4e6e */     if (!ctx->f_z) {
        ctx->pc = 0x7b64;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4e71;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4e71:
    /* LD A,($dba5) */
    /* 05:4e71 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 05:4e74 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$51ce */
    /* 05:4e75 */     if (!ctx->f_z) {
        ctx->pc = 0x51ce;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4e78;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4e78:
    /* LD A,($db4e) */
    /* 05:4e78 */     ctx->a = gb_read8(ctx, 0xdb4e);
    /* AND A */
    /* 05:4e7b */     gb_and8(ctx, ctx->a);
    /* JP Z,$7b64 */
    /* 05:4e7c */     if (ctx->f_z) {
        ctx->pc = 0x7b64;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4e7f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4e7f:
    /* LDH A,($FF00+$f6) */
    /* 05:4e7f */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $c0 */
    /* 05:4e81 */     gb_cp8(ctx, 0xc0);
    /* JR C,2 */
    /* 05:4e83 */     if (ctx->f_c) {
        ctx->pc = 0x4e87;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4e85;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4e85:
    /* JR 15 */
    /* 05:4e85 */     gb_tick(ctx, 12);
    ctx->pc = 0x4e96; return;
loc_4e87:
    /* LD A,($d808) */
    /* 05:4e87 */     ctx->a = gb_read8(ctx, 0xd808);
    /* AND $10 */
    /* 05:4e8a */     gb_and8(ctx, 0x10);
    /* JR NZ,8 */
    /* 05:4e8c */     if (!ctx->f_z) {
        ctx->pc = 0x4e96;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4e8e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4e8e:
    /* LD A,($db0e) */
    /* 05:4e8e */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $07 */
    /* 05:4e91 */     gb_cp8(ctx, 0x07);
    /* JP NC,$7b64 */
    /* 05:4e93 */     if (!ctx->f_c) {
        ctx->pc = 0x7b64;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4e96;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4e96:
    /* PUSH BC */
    /* 05:4e96 */     gb_push16(ctx, ctx->bc);
    /* SLA r */
    /* 05:4e97 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 05:4e99 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 05:4e9b */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 05:4e9d */     ctx->b = gb_rl(ctx, ctx->b);
    /* LD HL,$d580 */
    /* 05:4e9f */     ctx->hl = 0xd580;
    /* ADD HL,BC */
    /* 05:4ea2 */     gb_add16(ctx, ctx->bc);
    /* INC HL */
    /* 05:4ea3 */     ctx->hl++;
    /* INC HL */
    /* 05:4ea4 */     ctx->hl++;
    /* LD (HL),$08 */
    /* 05:4ea5 */     gb_write8(ctx, ctx->hl, 0x08);
    /* INC HL */
    /* 05:4ea7 */     ctx->hl++;
    /* LD (HL),$0b */
    /* 05:4ea8 */     gb_write8(ctx, ctx->hl, 0x0b);
    /* POP BC */
    /* 05:4eaa */     ctx->bc = gb_pop16(ctx);
    /* LDH A,($FF00+$e7) */
    /* 05:4eab */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $1f */
    /* 05:4ead */     gb_and8(ctx, 0x1f);
    /* JR NZ,32 */
    /* 05:4eaf */     if (!ctx->f_z) {
        ctx->pc = 0x4ed1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4eb1;
    gb_tick(ctx, 156);
    if (ctx->stopped) return;
loc_4eb1:
    /* LD HL,$c380 */
    /* 05:4eb1 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 05:4eb4 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$03 */
    /* 05:4eb5 */     gb_write8(ctx, ctx->hl, 0x03);
    /* CALL $7b1d */
    /* 05:4eb7 */     gb_push16(ctx, 0x4eba);
    ctx->pc = 0x7b1d;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4eba:
    /* ADD A,$14 */
    /* 05:4eba */     gb_add8(ctx, 0x14);
    /* CP $28 */
    /* 05:4ebc */     gb_cp8(ctx, 0x28);
    /* JR NC,17 */
    /* 05:4ebe */     if (!ctx->f_c) {
        ctx->pc = 0x4ed1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4ec0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4ec0:
    /* CALL $7b2d */
    /* 05:4ec0 */     gb_push16(ctx, 0x4ec3);
    ctx->pc = 0x7b2d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4ec3:
    /* ADD A,$14 */
    /* 05:4ec3 */     gb_add8(ctx, 0x14);
    /* CP $28 */
    /* 05:4ec5 */     gb_cp8(ctx, 0x28);
    /* JR NC,8 */
    /* 05:4ec7 */     if (!ctx->f_c) {
        ctx->pc = 0x4ed1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4ec9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4ec9:
    /* CALL $7b3d */
    /* 05:4ec9 */     gb_push16(ctx, 0x4ecc);
    ctx->pc = 0x7b3d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4ecc:
    /* LD HL,$c380 */
    /* 05:4ecc */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 05:4ecf */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 05:4ed0 */     gb_write8(ctx, ctx->hl, ctx->e);
    ctx->pc = 0x4ed1;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4ed1:
    /* CALL $54ea */
    /* 05:4ed1 */     gb_push16(ctx, 0x4ed4);
    ctx->pc = 0x54ea;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4ed4:
    /* LD A,($c3c8) */
    /* 05:4ed4 */     ctx->a = gb_read8(ctx, 0xc3c8);
    /* CP $01 */
    /* 05:4ed7 */     gb_cp8(ctx, 0x01);
    /* JR NZ,94 */
    /* 05:4ed9 */     if (!ctx->f_z) {
        ctx->pc = 0x4f39;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4edb;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4edb:
    /* CALL $0bfc */
    /* 05:4edb */     gb_push16(ctx, 0x4ede);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4ede:
    /* JR NZ,89 */
    /* 05:4ede */     if (!ctx->f_z) {
        ctx->pc = 0x4f39;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4ee0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4ee0:
    /* LDH A,($FF00+$e7) */
    /* 05:4ee0 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 05:4ee2 */     gb_rra(ctx);
    /* RRA */
    /* 05:4ee3 */     gb_rra(ctx);
    /* RRA */
    /* 05:4ee4 */     gb_rra(ctx);
    /* RRA */
    /* 05:4ee5 */     gb_rra(ctx);
    /* AND $07 */
    /* 05:4ee6 */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 05:4ee8 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:4ee9 */     ctx->d = ctx->b;
    /* LD HL,$4e56 */
    /* 05:4eea */     ctx->hl = 0x4e56;
    /* ADD HL,DE */
    /* 05:4eed */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:4eee */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$f1),A */
    /* 05:4eef */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LDH A,($FF00+$e7) */
    /* 05:4ef1 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* ADD A,$10 */
    /* 05:4ef3 */     gb_add8(ctx, 0x10);
    /* AND $1f */
    /* 05:4ef5 */     gb_and8(ctx, 0x1f);
    /* JR NZ,64 */
    /* 05:4ef7 */     if (!ctx->f_z) {
        ctx->pc = 0x4f39;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4ef9;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
loc_4ef9:
    /* LD A,$c9 */
    /* 05:4ef9 */     ctx->a = 0xc9;
    /* CALL $3b7d */
    /* 05:4efb */     gb_push16(ctx, 0x4efe);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4efe:
    /* JR C,57 */
    /* 05:4efe */     if (ctx->f_c) {
        ctx->pc = 0x4f39;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4f00;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4f00:
    /* LDH A,($FF00+$d8) */
    /* 05:4f00 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 05:4f02 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 05:4f05 */     gb_add16(ctx, ctx->de);
    /* SUB $08 */
    /* 05:4f06 */     gb_sub8(ctx, 0x08);
    /* LD (HL),A */
    /* 05:4f08 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* PUSH BC */
    /* 05:4f09 */     gb_push16(ctx, ctx->bc);
    /* LDH A,($FF00+$e7) */
    /* 05:4f0a */     ctx->a = gb_read8(ctx, 0xffe7);
    /* ADD A,$10 */
    /* 05:4f0c */     gb_add8(ctx, 0x10);
    /* RRA */
    /* 05:4f0e */     gb_rra(ctx);
    /* RRA */
    /* 05:4f0f */     gb_rra(ctx);
    /* RRA */
    /* 05:4f10 */     gb_rra(ctx);
    /* RRA */
    /* 05:4f11 */     gb_rra(ctx);
    /* RRA */
    /* 05:4f12 */     gb_rra(ctx);
    /* AND $01 */
    /* 05:4f13 */     gb_and8(ctx, 0x01);
    /* LD C,A */
    /* 05:4f15 */     ctx->c = ctx->a;
    ctx->pc = 0x4f16;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_4f16:
    /* LD HL,$4e5e */
    /* 05:4f16 */     ctx->hl = 0x4e5e;
    /* ADD HL,BC */
    /* 05:4f19 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$d7) */
    /* 05:4f1a */     ctx->a = gb_read8(ctx, 0xffd7);
    /* ADD A,(HL) */
    /* 05:4f1c */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c200 */
    /* 05:4f1d */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 05:4f20 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:4f21 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$4e60 */
    /* 05:4f22 */     ctx->hl = 0x4e60;
    /* ADD HL,BC */
    /* 05:4f25 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:4f26 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 05:4f27 */     ctx->hl = 0xc240;
    /* ADD HL,DE */
    /* 05:4f2a */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:4f2b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c250 */
    /* 05:4f2c */     ctx->hl = 0xc250;
    /* ADD HL,DE */
    /* 05:4f2f */     gb_add16(ctx, ctx->de);
    /* LD (HL),$fc */
    /* 05:4f30 */     gb_write8(ctx, ctx->hl, 0xfc);
    /* LD HL,$c3d0 */
    /* 05:4f32 */     ctx->hl = 0xc3d0;
    /* ADD HL,DE */
    /* 05:4f35 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$40 */
    /* 05:4f36 */     gb_write8(ctx, ctx->hl, 0x40);
    /* POP BC */
    /* 05:4f38 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x4f39;
    gb_tick(ctx, 200);
    if (ctx->stopped) return;
loc_4f39:
    /* LD A,C */
    /* 05:4f39 */     ctx->a = ctx->c;
    /* LD ($c50f),A */
    /* 05:4f3a */     gb_write8(ctx, 0xc50f, ctx->a);
    /* LD DE,$4e2a */
    /* 05:4f3d */     ctx->de = 0x4e2a;
    /* CALL $3bb7 */
    /* 05:4f40 */     gb_push16(ctx, 0x4f43);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4f43:
    /* CALL $54c3 */
    /* 05:4f43 */     gb_push16(ctx, 0x4f46);
    ctx->pc = 0x54c3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4f46:
    /* LD A,($db95) */
    /* 05:4f46 */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $07 */
    /* 05:4f49 */     gb_cp8(ctx, 0x07);
    /* RET Z */
    /* 05:4f4b */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4f4c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4f4c:
    /* CP $0b */
    /* 05:4f4c */     gb_cp8(ctx, 0x0b);
    /* RET NZ */
    /* 05:4f4e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4f4f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4f4f:
    /* LD A,($c16b) */
    /* 05:4f4f */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 05:4f52 */     gb_cp8(ctx, 0x04);
    /* RET NZ */
    /* 05:4f54 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4f55;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4f55:
    /* LDH A,($FF00+$f0) */
    /* 05:4f55 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 05:4f57 */     gb_push16(ctx, 0x4f58);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4f58:
    /* LD H,H */
    /* 05:4f58 */     ctx->h = ctx->h;
    /* LD C,A */
    /* 05:4f59 */     ctx->c = ctx->a;
    /* JR NZ,80 */
    /* 05:4f5a */     if (!ctx->f_z) {
        ctx->pc = 0x4fac;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4f5c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4f5c:
    /* LD E,C */
    /* 05:4f5c */     ctx->e = ctx->c;
    /* LD D,B */
    /* 05:4f5d */     ctx->d = ctx->b;
    /* DEC HL */
    /* 05:4f5e */     ctx->hl--;
    /* LD D,C */
    /* 05:4f5f */     ctx->d = ctx->c;
    /* LD H,C */
    /* 05:4f60 */     ctx->h = ctx->c;
    /* LD D,C */
    /* 05:4f61 */     ctx->d = ctx->c;
    /* CP H */
    /* 05:4f62 */     gb_cp8(ctx, ctx->h);
    /* LD D,C */
    /* 05:4f63 */     ctx->d = ctx->c;
    /* LDH A,($FF00+$f6) */
    /* 05:4f64 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $c0 */
    /* 05:4f66 */     gb_cp8(ctx, 0xc0);
    /* JR NC,5 */
    /* 05:4f68 */     if (!ctx->f_c) {
        ctx->pc = 0x4f6f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4f6a;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_4f6a:
    /* LD A,($c3c8) */
    /* 05:4f6a */     ctx->a = gb_read8(ctx, 0xc3c8);
    /* AND A */
    /* 05:4f6d */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 05:4f6e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4f6f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4f6f:
    /* CALL $5506 */
    /* 05:4f6f */     gb_push16(ctx, 0x4f72);
    ctx->pc = 0x5506;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4f72:
    /* RET NC */
    /* 05:4f72 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4f73;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4f73:
    /* LD A,($d808) */
    /* 05:4f73 */     ctx->a = gb_read8(ctx, 0xd808);
    /* AND $10 */
    /* 05:4f76 */     gb_and8(ctx, 0x10);
    /* JR Z,45 */
    /* 05:4f78 */     if (ctx->f_z) {
        ctx->pc = 0x4fa7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4f7a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4f7a:
    /* LD HL,$d892 */
    /* 05:4f7a */     ctx->hl = 0xd892;
    /* LD A,(HL) */
    /* 05:4f7d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $40 */
    /* 05:4f7e */     gb_and8(ctx, 0x40);
    /* JR NZ,7 */
    /* 05:4f80 */     if (!ctx->f_z) {
        ctx->pc = 0x4f89;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4f82;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4f82:
    /* SET n,(HL) */
    /* 05:4f82 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 6));
    /* LD A,$94 */
    /* 05:4f84 */     ctx->a = 0x94;
    /* JP $236a */
    /* 05:4f86 */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
loc_4f89:
    /* LD A,($db49) */
    /* 05:4f89 */     ctx->a = gb_read8(ctx, 0xdb49);
    /* AND $04 */
    /* 05:4f8c */     gb_and8(ctx, 0x04);
    /* JR Z,5 */
    /* 05:4f8e */     if (ctx->f_z) {
        ctx->pc = 0x4f95;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4f90;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4f90:
    /* LD A,$95 */
    /* 05:4f90 */     ctx->a = 0x95;
    /* JP $236a */
    /* 05:4f92 */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
loc_4f95:
    /* LD E,$0b */
    /* 05:4f95 */     ctx->e = 0x0b;
    /* LD HL,$db00 */
    /* 05:4f97 */     ctx->hl = 0xdb00;
    ctx->pc = 0x4f9a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4f9a:
    /* LD A,(HL+) */
    /* 05:4f9a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 05:4f9a */     ctx->hl++;
    /* CP $09 */
    /* 05:4f9b */     gb_cp8(ctx, 0x09);
    /* JR Z,8 */
    /* 05:4f9d */     if (ctx->f_z) {
        ctx->pc = 0x4fa7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4f9f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4f9f:
    /* DEC E */
    /* 05:4f9f */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 05:4fa0 */     ctx->a = ctx->e;
    /* CP $ff */
    /* 05:4fa1 */     gb_cp8(ctx, 0xff);
    /* JR NZ,-11 */
    /* 05:4fa3 */     if (!ctx->f_z) {
        ctx->pc = 0x4f9a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4fa5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4fa5:
    /* JR -23 */
    /* 05:4fa5 */     gb_tick(ctx, 12);
    ctx->pc = 0x4f90; return;
loc_4fa7:
    /* CALL $0bfc */
    /* 05:4fa7 */     gb_push16(ctx, 0x4faa);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4faa:
    /* LD (HL),$10 */
    /* 05:4faa */     gb_write8(ctx, ctx->hl, 0x10);
    ctx->pc = 0x4fac;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4fac:
    /* LD D,$2f */
    /* 05:4fac */     ctx->d = 0x2f;
    /* LD E,$03 */
    /* 05:4fae */     ctx->e = 0x03;
    /* LD A,($db48) */
    /* 05:4fb0 */     ctx->a = gb_read8(ctx, 0xdb48);
    /* AND A */
    /* 05:4fb3 */     gb_and8(ctx, ctx->a);
    /* JR Z,69 */
    /* 05:4fb4 */     if (ctx->f_z) {
        ctx->pc = 0x4ffb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4fb6;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4fb6:
    /* LD E,$06 */
    /* 05:4fb6 */     ctx->e = 0x06;
    /* CP $02 */
    /* 05:4fb8 */     gb_cp8(ctx, 0x02);
    /* JR NZ,20 */
    /* 05:4fba */     if (!ctx->f_z) {
        ctx->pc = 0x4fd0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4fbc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4fbc:
    /* LD E,$05 */
    /* 05:4fbc */     ctx->e = 0x05;
    /* LDH A,($FF00+$f6) */
    /* 05:4fbe */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $c0 */
    /* 05:4fc0 */     gb_cp8(ctx, 0xc0);
    /* JR C,12 */
    /* 05:4fc2 */     if (ctx->f_c) {
        ctx->pc = 0x4fd0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4fc4;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4fc4:
    /* PUSH DE */
    /* 05:4fc4 */     gb_push16(ctx, ctx->de);
    /* CALL $27d4 */
    /* 05:4fc5 */     gb_push16(ctx, 0x4fc8);
    ctx->pc = 0x27d4;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_4fc8:
    /* POP DE */
    /* 05:4fc8 */     ctx->de = gb_pop16(ctx);
    /* LD HL,$c2d0 */
    /* 05:4fc9 */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 05:4fcc */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 05:4fcd */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD E,$92 */
    /* 05:4fce */     ctx->e = 0x92;
    ctx->pc = 0x4fd0;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4fd0:
    /* PUSH BC */
    /* 05:4fd0 */     gb_push16(ctx, ctx->bc);
    /* LD C,$0b */
    /* 05:4fd1 */     ctx->c = 0x0b;
    /* LD HL,$db00 */
    /* 05:4fd3 */     ctx->hl = 0xdb00;
    ctx->pc = 0x4fd6;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4fd6:
    /* LD A,(HL+) */
    /* 05:4fd6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 05:4fd6 */     ctx->hl++;
    /* CP $09 */
    /* 05:4fd7 */     gb_cp8(ctx, 0x09);
    /* JR NZ,25 */
    /* 05:4fd9 */     if (!ctx->f_z) {
        ctx->pc = 0x4ff4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4fdb;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4fdb:
    /* LD E,$04 */
    /* 05:4fdb */     ctx->e = 0x04;
    /* LD D,$4a */
    /* 05:4fdd */     ctx->d = 0x4a;
    /* LD A,($db49) */
    /* 05:4fdf */     ctx->a = gb_read8(ctx, 0xdb49);
    /* AND $04 */
    /* 05:4fe2 */     gb_and8(ctx, 0x04);
    /* JR Z,20 */
    /* 05:4fe4 */     if (ctx->f_z) {
        ctx->pc = 0x4ffa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4fe6;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4fe6:
    /* LD E,$05 */
    /* 05:4fe6 */     ctx->e = 0x05;
    /* LD D,$2f */
    /* 05:4fe8 */     ctx->d = 0x2f;
    /* LDH A,($FF00+$f6) */
    /* 05:4fea */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $c0 */
    /* 05:4fec */     gb_cp8(ctx, 0xc0);
    /* JR C,10 */
    /* 05:4fee */     if (ctx->f_c) {
        ctx->pc = 0x4ffa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4ff0;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4ff0:
    /* LD E,$92 */
    /* 05:4ff0 */     ctx->e = 0x92;
    /* JR 6 */
    /* 05:4ff2 */     gb_tick(ctx, 12);
    ctx->pc = 0x4ffa; return;
loc_4ff4:
    /* DEC C */
    /* 05:4ff4 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD A,C */
    /* 05:4ff5 */     ctx->a = ctx->c;
    /* CP $ff */
    /* 05:4ff6 */     gb_cp8(ctx, 0xff);
    /* JR NZ,-36 */
    /* 05:4ff8 */     if (!ctx->f_z) {
        ctx->pc = 0x4fd6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4ffa;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4ffa:
    /* POP BC */
    /* 05:4ffa */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x4ffb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4ffb:
    /* LD A,E */
    /* 05:4ffb */     ctx->a = ctx->e;
    /* CP $80 */
    /* 05:4ffc */     gb_cp8(ctx, 0x80);
    /* JR C,5 */
    /* 05:4ffe */     if (ctx->f_c) {
        ctx->pc = 0x5005;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5000;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5000:
    /* CALL $236a */
    /* 05:5000 */     gb_push16(ctx, 0x5003);
    ctx->pc = 0x236a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5003:
    /* JR 3 */
    /* 05:5003 */     gb_tick(ctx, 12);
    ctx->pc = 0x5008; return;
loc_5005:
    /* CALL $237c */
    /* 05:5005 */     gb_push16(ctx, 0x5008);
    ctx->pc = 0x237c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5008:
    /* LDH A,($FF00+$f6) */
    /* 05:5008 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $c0 */
    /* 05:500a */     gb_cp8(ctx, 0xc0);
    /* JR C,10 */
    /* 05:500c */     if (ctx->f_c) {
        ctx->pc = 0x5018;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x500e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_500e:
    /* LD HL,$c2d0 */
    /* 05:500e */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 05:5011 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 05:5012 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* PUSH DE */
    /* 05:5013 */     gb_push16(ctx, ctx->de);
    /* CALL $27d4 */
    /* 05:5014 */     gb_push16(ctx, 0x5017);
    ctx->pc = 0x27d4;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_5017:
    /* POP DE */
    /* 05:5017 */     ctx->de = gb_pop16(ctx);
    ctx->pc = 0x5018;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5018:
    /* LD HL,$c440 */
    /* 05:5018 */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 05:501b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),D */
    /* 05:501c */     gb_write8(ctx, ctx->hl, ctx->d);
    /* JP $3b09 */
    /* 05:501d */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_51ce:
    /* LD A,($db0e) */
    /* 05:51ce */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $07 */
    /* 05:51d1 */     gb_cp8(ctx, 0x07);
    /* JR C,38 */
    /* 05:51d3 */     if (ctx->f_c) {
        ctx->pc = 0x51fb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x51d5;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_51d5:
    /* LD A,($d8fd) */
    /* 05:51d5 */     ctx->a = gb_read8(ctx, 0xd8fd);
    /* AND $30 */
    /* 05:51d8 */     gb_and8(ctx, 0x30);
    /* JP NZ,$7b64 */
    /* 05:51da */     if (!ctx->f_z) {
        ctx->pc = 0x7b64;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x51dd;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_51dd:
    /* LD HL,$c210 */
    /* 05:51dd */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 05:51e0 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$60 */
    /* 05:51e1 */     gb_write8(ctx, ctx->hl, 0x60);
    /* LD HL,$c200 */
    /* 05:51e3 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 05:51e6 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$7a */
    /* 05:51e7 */     gb_write8(ctx, ctx->hl, 0x7a);
    /* LD DE,$51ca */
    /* 05:51e9 */     ctx->de = 0x51ca;
    /* CALL $3bb7 */
    /* 05:51ec */     gb_push16(ctx, 0x51ef);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_51ef:
    /* CALL $7a53 */
    /* 05:51ef */     gb_push16(ctx, 0x51f2);
    ctx->pc = 0x7a53;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_51f2:
    /* CALL $5506 */
    /* 05:51f2 */     gb_push16(ctx, 0x51f5);
    ctx->pc = 0x5506;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_51f5:
    /* RET NC */
    /* 05:51f5 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x51f6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_51f6:
    /* LD A,$d7 */
    /* 05:51f6 */     ctx->a = 0xd7;
    /* JP $236a */
    /* 05:51f8 */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
loc_51fb:
    /* LD A,($db4e) */
    /* 05:51fb */     ctx->a = gb_read8(ctx, 0xdb4e);
    /* AND A */
    /* 05:51fe */     gb_and8(ctx, ctx->a);
    /* JP NZ,$7b64 */
    /* 05:51ff */     if (!ctx->f_z) {
        ctx->pc = 0x7b64;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5202;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5202:
    /* LD A,($db44) */
    /* 05:5202 */     ctx->a = gb_read8(ctx, 0xdb44);
    /* AND A */
    /* 05:5205 */     gb_and8(ctx, ctx->a);
    /* JR Z,9 */
    /* 05:5206 */     if (ctx->f_z) {
        ctx->pc = 0x5211;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5208;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5208:
    /* LD HL,$c290 */
    /* 05:5208 */     ctx->hl = 0xc290;
    /* ADD HL,BC */
    /* 05:520b */     gb_add16(ctx, ctx->bc);
    /* LD A,$03 */
    /* 05:520c */     ctx->a = 0x03;
    /* LD (HL),A */
    /* 05:520e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH ($FF00+$f0),A */
    /* 05:520f */     gb_write8(ctx, 0xfff0, ctx->a);
    ctx->pc = 0x5211;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5211:
    /* LDH A,($FF00+$f0) */
    /* 05:5211 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* AND A */
    /* 05:5213 */     gb_and8(ctx, ctx->a);
    /* JR NZ,33 */
    /* 05:5214 */     if (!ctx->f_z) {
        ctx->pc = 0x5237;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5216;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5216:
    /* CALL $0bf7 */
    /* 05:5216 */     gb_push16(ctx, 0x5219);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5219:
    /* LD (HL),$7f */
    /* 05:5219 */     gb_write8(ctx, ctx->hl, 0x7f);
    /* LD HL,$c380 */
    /* 05:521b */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 05:521e */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$01 */
    /* 05:521f */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c200 */
    /* 05:5221 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 05:5224 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:5225 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $08 */
    /* 05:5226 */     gb_sub8(ctx, 0x08);
    /* LD (HL),A */
    /* 05:5228 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c210 */
    /* 05:5229 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 05:522c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:522d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $08 */
    /* 05:522e */     gb_sub8(ctx, 0x08);
    /* LD (HL),A */
    /* 05:5230 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD ($c167),A */
    /* 05:5231 */     gb_write8(ctx, 0xc167, ctx->a);
    /* JP $3b09 */
    /* 05:5234 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_5237:
    /* LDH A,($FF00+$e7) */
    /* 05:5237 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $1f */
    /* 05:5239 */     gb_and8(ctx, 0x1f);
    /* JR NZ,8 */
    /* 05:523b */     if (!ctx->f_z) {
        ctx->pc = 0x5245;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x523d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_523d:
    /* CALL $7b3d */
    /* 05:523d */     gb_push16(ctx, 0x5240);
    ctx->pc = 0x7b3d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5240:
    /* LD HL,$c380 */
    /* 05:5240 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 05:5243 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 05:5244 */     gb_write8(ctx, ctx->hl, ctx->e);
    ctx->pc = 0x5245;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5245:
    /* CALL $54ea */
    /* 05:5245 */     gb_push16(ctx, 0x5248);
    ctx->pc = 0x54ea;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5248:
    /* LD DE,$4e0a */
    /* 05:5248 */     ctx->de = 0x4e0a;
    /* CALL $3bb7 */
    /* 05:524b */     gb_push16(ctx, 0x524e);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_524e:
    /* LDH A,($FF00+$f0) */
    /* 05:524e */     ctx->a = gb_read8(ctx, 0xfff0);
    /* DEC A */
    /* 05:5250 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* RST $00 */
    /* 05:5251 */     gb_push16(ctx, 0x5252);
    ctx->pc = 0x00;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5252:
    /* SUB H */
    /* 05:5252 */     gb_sub8(ctx, ctx->h);
    /* LD D,D */
    /* 05:5253 */     ctx->d = ctx->d;
    ctx->pc = 0x5254;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5254 in bank 5 */
    return;
loc_7b64:
    /* LD HL,$c280 */
    /* 05:7b64 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 05:7b67 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 05:7b68 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 05:7b69 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 05:5020 */
void func_05_5020(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5020: goto loc_5020;
        case 0x5023: goto loc_5023;
        case 0x5031: goto loc_5031;
        case 0x503e: goto loc_503e;
        case 0x5042: goto loc_5042;
        case 0x5049: goto loc_5049;
        case 0x504c: goto loc_504c;
        case 0x5054: goto loc_5054;
        case 0x5057: goto loc_5057;
        default: break;
    }

loc_5020:
    /* CALL $7a53 */
    /* 05:5020 */     gb_push16(ctx, 0x5023);
    ctx->pc = 0x7a53;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5023:
    /* LD HL,$c440 */
    /* 05:5023 */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 05:5026 */     gb_add16(ctx, ctx->bc);
    /* LD D,(HL) */
    /* 05:5027 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD HL,$c2d0 */
    /* 05:5028 */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 05:502b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:502c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 05:502d */     gb_and8(ctx, ctx->a);
    /* LD A,D */
    /* 05:502e */     ctx->a = ctx->d;
    /* JR NZ,13 */
    /* 05:502f */     if (!ctx->f_z) {
        ctx->pc = 0x503e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5031;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_5031:
    /* INC (HL) */
    /* 05:5031 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD ($d368),A */
    /* 05:5032 */     gb_write8(ctx, 0xd368, ctx->a);
    /* LDH ($FF00+$b0),A */
    /* 05:5035 */     gb_write8(ctx, 0xffb0, ctx->a);
    /* LDH ($FF00+$bd),A */
    /* 05:5037 */     gb_write8(ctx, 0xffbd, ctx->a);
    /* LD HL,$c3c8 */
    /* 05:5039 */     ctx->hl = 0xc3c8;
    /* LD (HL),$01 */
    /* 05:503c */     gb_write8(ctx, ctx->hl, 0x01);
    ctx->pc = 0x503e;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_503e:
    /* CP $4a */
    /* 05:503e */     gb_cp8(ctx, 0x4a);
    /* JR NZ,18 */
    /* 05:5040 */     if (!ctx->f_z) {
        ctx->pc = 0x5054;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5042;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5042:
    /* LD A,($db49) */
    /* 05:5042 */     ctx->a = gb_read8(ctx, 0xdb49);
    /* AND $04 */
    /* 05:5045 */     gb_and8(ctx, 0x04);
    /* JR NZ,11 */
    /* 05:5047 */     if (!ctx->f_z) {
        ctx->pc = 0x5054;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5049;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5049:
    /* CALL $3b09 */
    /* 05:5049 */     gb_push16(ctx, 0x504c);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_504c:
    /* XOR A */
    /* 05:504c */     gb_xor8(ctx, ctx->a);
    /* LD ($d210),A */
    /* 05:504d */     gb_write8(ctx, 0xd210, ctx->a);
    /* LD ($d211),A */
    /* 05:5050 */     gb_write8(ctx, 0xd211, ctx->a);
    /* RET */
    /* 05:5053 */     gb_ret(ctx);
    gb_tick(ctx, 52);
    return;
loc_5054:
    /* CALL $3b09 */
    /* 05:5054 */     gb_push16(ctx, 0x5057);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5057:
    /* LD (HL),B */
    /* 05:5057 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 05:5058 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
}

/* Function at 05:5059 */
void func_05_5059(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5059: goto loc_5059;
        case 0x5064: goto loc_5064;
        case 0x506c: goto loc_506c;
        case 0x5073: goto loc_5073;
        case 0x5078: goto loc_5078;
        case 0x507c: goto loc_507c;
        case 0x5087: goto loc_5087;
        case 0x508a: goto loc_508a;
        case 0x508d: goto loc_508d;
        case 0x50ab: goto loc_50ab;
        case 0x50b2: goto loc_50b2;
        case 0x50b7: goto loc_50b7;
        case 0x50c0: goto loc_50c0;
        case 0x50cd: goto loc_50cd;
        case 0x50d1: goto loc_50d1;
        case 0x50d2: goto loc_50d2;
        case 0x50d5: goto loc_50d5;
        case 0x50e1: goto loc_50e1;
        case 0x50e2: goto loc_50e2;
        case 0x50eb: goto loc_50eb;
        case 0x50f0: goto loc_50f0;
        case 0x50f2: goto loc_50f2;
        case 0x512a: goto loc_512a;
        default: break;
    }

loc_5059:
    /* LD A,$02 */
    /* 05:5059 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 05:505b */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 05:505d */     gb_write8(ctx, 0xc167, ctx->a);
    /* PUSH BC */
    /* 05:5060 */     gb_push16(ctx, ctx->bc);
    /* CALL $0bec */
    /* 05:5061 */     gb_push16(ctx, 0x5064);
    ctx->pc = 0xbec;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_5064:
    /* POP BC */
    /* 05:5064 */     ctx->bc = gb_pop16(ctx);
    /* LD A,($d211) */
    /* 05:5065 */     ctx->a = gb_read8(ctx, 0xd211);
    /* CP $07 */
    /* 05:5068 */     gb_cp8(ctx, 0x07);
    /* JR NZ,30 */
    /* 05:506a */     if (!ctx->f_z) {
        ctx->pc = 0x508a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x506c;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_506c:
    /* LD A,($d210) */
    /* 05:506c */     ctx->a = gb_read8(ctx, 0xd210);
    /* CP $e8 */
    /* 05:506f */     gb_cp8(ctx, 0xe8);
    /* JR NZ,23 */
    /* 05:5071 */     if (!ctx->f_z) {
        ctx->pc = 0x508a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5073;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5073:
    /* LD A,$16 */
    /* 05:5073 */     ctx->a = 0x16;
    /* CALL $237c */
    /* 05:5075 */     gb_push16(ctx, 0x5078);
    ctx->pc = 0x237c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5078:
    /* PUSH BC */
    /* 05:5078 */     gb_push16(ctx, ctx->bc);
    /* CALL $0bec */
    /* 05:5079 */     gb_push16(ctx, 0x507c);
    ctx->pc = 0xbec;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_507c:
    /* POP BC */
    /* 05:507c */     ctx->bc = gb_pop16(ctx);
    /* XOR A */
    /* 05:507d */     gb_xor8(ctx, ctx->a);
    /* LD ($d210),A */
    /* 05:507e */     gb_write8(ctx, 0xd210, ctx->a);
    /* LD ($d211),A */
    /* 05:5081 */     gb_write8(ctx, 0xd211, ctx->a);
    /* CALL $27e9 */
    /* 05:5084 */     gb_push16(ctx, 0x5087);
    ctx->pc = 0x27e9;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_5087:
    /* JP $3b09 */
    /* 05:5087 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_508a:
    /* CALL $7b3d */
    /* 05:508a */     gb_push16(ctx, 0x508d);
    ctx->pc = 0x7b3d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_508d:
    /* LD A,E */
    /* 05:508d */     ctx->a = ctx->e;
    /* XOR $01 */
    /* 05:508e */     gb_xor8(ctx, 0x01);
    /* LDH ($FF00+$9e),A */
    /* 05:5090 */     gb_write8(ctx, 0xff9e, ctx->a);
    /* LD A,($d210) */
    /* 05:5092 */     ctx->a = gb_read8(ctx, 0xd210);
    /* ADD A,$01 */
    /* 05:5095 */     gb_add8(ctx, 0x01);
    /* LD ($d210),A */
    /* 05:5097 */     gb_write8(ctx, 0xd210, ctx->a);
    /* LD E,A */
    /* 05:509a */     ctx->e = ctx->a;
    /* LD A,($d211) */
    /* 05:509b */     ctx->a = gb_read8(ctx, 0xd211);
    /* ADC A,$00 */
    /* 05:509e */     gb_adc8(ctx, 0x00);
    /* LD ($d211),A */
    /* 05:50a0 */     gb_write8(ctx, 0xd211, ctx->a);
    /* LD D,A */
    /* 05:50a3 */     ctx->d = ctx->a;
    /* LD A,($d211) */
    /* 05:50a4 */     ctx->a = gb_read8(ctx, 0xd211);
    /* CP $07 */
    /* 05:50a7 */     gb_cp8(ctx, 0x07);
    /* JR NZ,12 */
    /* 05:50a9 */     if (!ctx->f_z) {
        ctx->pc = 0x50b7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x50ab;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
loc_50ab:
    /* LD A,($d210) */
    /* 05:50ab */     ctx->a = gb_read8(ctx, 0xd210);
    /* CP $e0 */
    /* 05:50ae */     gb_cp8(ctx, 0xe0);
    /* JR C,5 */
    /* 05:50b0 */     if (ctx->f_c) {
        ctx->pc = 0x50b7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x50b2;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_50b2:
    /* XOR A */
    /* 05:50b2 */     gb_xor8(ctx, ctx->a);
    /* LD ($c3c8),A */
    /* 05:50b3 */     gb_write8(ctx, 0xc3c8, ctx->a);
    /* RET */
    /* 05:50b6 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_50b7:
    /* LD HL,$c3c8 */
    /* 05:50b7 */     ctx->hl = 0xc3c8;
    /* LD (HL),$01 */
    /* 05:50ba */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD A,E */
    /* 05:50bc */     ctx->a = ctx->e;
    /* SRL r */
    /* 05:50bd */     ctx->d = gb_srl(ctx, ctx->d);
    /* RRA */
    /* 05:50bf */     gb_rra(ctx);
    ctx->pc = 0x50c0;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_50c0:
    /* SRL r */
    /* 05:50c0 */     ctx->d = gb_srl(ctx, ctx->d);
    /* RRA */
    /* 05:50c2 */     gb_rra(ctx);
    /* SRL r */
    /* 05:50c3 */     ctx->d = gb_srl(ctx, ctx->d);
    /* RRA */
    /* 05:50c5 */     gb_rra(ctx);
    /* SRL r */
    /* 05:50c6 */     ctx->d = gb_srl(ctx, ctx->d);
    /* RRA */
    /* 05:50c8 */     gb_rra(ctx);
    /* CP $1d */
    /* 05:50c9 */     gb_cp8(ctx, 0x1d);
    /* JR C,5 */
    /* 05:50cb */     if (ctx->f_c) {
        ctx->pc = 0x50d2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x50cd;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_50cd:
    /* CP $3b */
    /* 05:50cd */     gb_cp8(ctx, 0x3b);
    /* JR NC,1 */
    /* 05:50cf */     if (!ctx->f_c) {
        ctx->pc = 0x50d2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x50d1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_50d1:
    /* INC (HL) */
    /* 05:50d1 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x50d2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_50d2:
    /* CP $1d */
    /* 05:50d2 */     gb_cp8(ctx, 0x1d);
    /* RET C */
    /* 05:50d4 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x50d5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_50d5:
    /* LD A,$00 */
    /* 05:50d5 */     ctx->a = 0x00;
    /* LDH ($FF00+$9d),A */
    /* 05:50d7 */     gb_write8(ctx, 0xff9d, ctx->a);
    /* LDH A,($FF00+$e7) */
    /* 05:50d9 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* LD E,$75 */
    /* 05:50db */     ctx->e = 0x75;
    /* AND $40 */
    /* 05:50dd */     gb_and8(ctx, 0x40);
    /* JR Z,1 */
    /* 05:50df */     if (ctx->f_z) {
        ctx->pc = 0x50e2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x50e1;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_50e1:
    /* INC E */
    /* 05:50e1 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x50e2;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_50e2:
    /* LD A,E */
    /* 05:50e2 */     ctx->a = ctx->e;
    /* LDH ($FF00+$9d),A */
    /* 05:50e3 */     gb_write8(ctx, 0xff9d, ctx->a);
    /* LDH A,($FF00+$e7) */
    /* 05:50e5 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $1f */
    /* 05:50e7 */     gb_and8(ctx, 0x1f);
    /* JR NZ,63 */
    /* 05:50e9 */     if (!ctx->f_z) {
        ctx->pc = 0x512a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x50eb;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_50eb:
    /* LD A,$c9 */
    /* 05:50eb */     ctx->a = 0xc9;
    /* CALL $3b7d */
    /* 05:50ed */     gb_push16(ctx, 0x50f0);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_50f0:
    /* JR C,56 */
    /* 05:50f0 */     if (ctx->f_c) {
        ctx->pc = 0x512a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x50f2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_50f2:
    /* LDH A,($FF00+$99) */
    /* 05:50f2 */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$c210 */
    /* 05:50f4 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 05:50f7 */     gb_add16(ctx, ctx->de);
    /* SUB $08 */
    /* 05:50f8 */     gb_sub8(ctx, 0x08);
    /* LD (HL),A */
    /* 05:50fa */     gb_write8(ctx, ctx->hl, ctx->a);
    /* PUSH BC */
    /* 05:50fb */     gb_push16(ctx, ctx->bc);
    /* LDH A,($FF00+$e7) */
    /* 05:50fc */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 05:50fe */     gb_rra(ctx);
    /* RRA */
    /* 05:50ff */     gb_rra(ctx);
    /* RRA */
    /* 05:5100 */     gb_rra(ctx);
    /* RRA */
    /* 05:5101 */     gb_rra(ctx);
    /* RRA */
    /* 05:5102 */     gb_rra(ctx);
    /* AND $01 */
    /* 05:5103 */     gb_and8(ctx, 0x01);
    /* LD C,A */
    /* 05:5105 */     ctx->c = ctx->a;
    /* LD B,D */
    /* 05:5106 */     ctx->b = ctx->d;
    /* LD HL,$4e5e */
    /* 05:5107 */     ctx->hl = 0x4e5e;
    /* ADD HL,BC */
    /* 05:510a */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$98) */
    /* 05:510b */     ctx->a = gb_read8(ctx, 0xff98);
    /* ADD A,(HL) */
    /* 05:510d */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c200 */
    /* 05:510e */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 05:5111 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:5112 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$4e60 */
    /* 05:5113 */     ctx->hl = 0x4e60;
    /* ADD HL,BC */
    /* 05:5116 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:5117 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 05:5118 */     ctx->hl = 0xc240;
    /* ADD HL,DE */
    /* 05:511b */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:511c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP BC */
    /* 05:511d */     ctx->bc = gb_pop16(ctx);
    /* LD HL,$c250 */
    /* 05:511e */     ctx->hl = 0xc250;
    /* ADD HL,DE */
    /* 05:5121 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$fc */
    /* 05:5122 */     gb_write8(ctx, ctx->hl, 0xfc);
    /* LD HL,$c3d0 */
    /* 05:5124 */     ctx->hl = 0xc3d0;
    /* ADD HL,DE */
    /* 05:5127 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$40 */
    /* 05:5128 */     gb_write8(ctx, ctx->hl, 0x40);
    ctx->pc = 0x512a;
    gb_tick(ctx, 312);
    if (ctx->stopped) return;
loc_512a:
    /* RET */
    /* 05:512a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 05:512b */
void func_05_512b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x512b: goto loc_512b;
        case 0x5131: goto loc_5131;
        case 0x5134: goto loc_5134;
        case 0x513a: goto loc_513a;
        case 0x5149: goto loc_5149;
        case 0x514c: goto loc_514c;
        case 0x514f: goto loc_514f;
        case 0x5154: goto loc_5154;
        case 0x5157: goto loc_5157;
        case 0x515e: goto loc_515e;
        default: break;
    }

loc_512b:
    /* LD A,($c19f) */
    /* 05:512b */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 05:512e */     gb_and8(ctx, ctx->a);
    /* JR NZ,45 */
    /* 05:512f */     if (!ctx->f_z) {
        ctx->pc = 0x515e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5131;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5131:
    /* CALL $3b09 */
    /* 05:5131 */     gb_push16(ctx, 0x5134);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5134:
    /* LD A,($c177) */
    /* 05:5134 */     ctx->a = gb_read8(ctx, 0xc177);
    /* AND A */
    /* 05:5137 */     gb_and8(ctx, ctx->a);
    /* JR NZ,21 */
    /* 05:5138 */     if (!ctx->f_z) {
        ctx->pc = 0x514f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x513a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_513a:
    /* LD A,$01 */
    /* 05:513a */     ctx->a = 0x01;
    /* LD ($de00),A */
    /* 05:513c */     gb_write8(ctx, 0xde00, ctx->a);
    /* LD A,$10 */
    /* 05:513f */     ctx->a = 0x10;
    /* LD ($d368),A */
    /* 05:5141 */     gb_write8(ctx, 0xd368, ctx->a);
    /* LD A,$05 */
    /* 05:5144 */     ctx->a = 0x05;
    /* CALL $0ab6 */
    /* 05:5146 */     gb_push16(ctx, 0x5149);
    ctx->pc = 0xab6;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_5149:
    /* CALL $0c01 */
    /* 05:5149 */     gb_push16(ctx, 0x514c);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_514c:
    /* LD (HL),$80 */
    /* 05:514c */     gb_write8(ctx, ctx->hl, 0x80);
    /* RET */
    /* 05:514e */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_514f:
    /* LD A,$15 */
    /* 05:514f */     ctx->a = 0x15;
    /* CALL $237c */
    /* 05:5151 */     gb_push16(ctx, 0x5154);
    ctx->pc = 0x237c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5154:
    /* CALL $3b09 */
    /* 05:5154 */     gb_push16(ctx, 0x5157);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5157:
    /* LD (HL),$01 */
    /* 05:5157 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c2d0 */
    /* 05:5159 */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 05:515c */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 05:515d */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x515e;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_515e:
    /* RET */
    /* 05:515e */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 05:515f */
void func_05_515f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x515f: goto loc_515f;
        case 0x5169: goto loc_5169;
        case 0x516b: goto loc_516b;
        case 0x5170: goto loc_5170;
        case 0x517c: goto loc_517c;
        case 0x5182: goto loc_5182;
        case 0x5183: goto loc_5183;
        case 0x518d: goto loc_518d;
        case 0x5192: goto loc_5192;
        case 0x5197: goto loc_5197;
        case 0x519b: goto loc_519b;
        case 0x51a1: goto loc_51a1;
        default: break;
    }

loc_515f:
    /* SUB B */
    /* 05:515f */     gb_sub8(ctx, ctx->b);
    /* RLA */
    /* 05:5160 */     gb_rla(ctx);
    /* LD A,$01 */
    /* 05:5161 */     ctx->a = 0x01;
    /* LD ($de00),A */
    /* 05:5163 */     gb_write8(ctx, 0xde00, ctx->a);
    /* CALL $0c01 */
    /* 05:5166 */     gb_push16(ctx, 0x5169);
    ctx->pc = 0xc01;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_5169:
    /* JR NZ,44 */
    /* 05:5169 */     if (!ctx->f_z) {
        ctx->pc = 0x5197;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x516b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_516b:
    /* LD A,($c19f) */
    /* 05:516b */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 05:516e */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 05:516f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5170;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5170:
    /* LD HL,$db49 */
    /* 05:5170 */     ctx->hl = 0xdb49;
    /* SET n,(HL) */
    /* 05:5173 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 2));
    /* XOR A */
    /* 05:5175 */     gb_xor8(ctx, ctx->a);
    /* LD ($db4a),A */
    /* 05:5176 */     gb_write8(ctx, 0xdb4a, ctx->a);
    /* CALL $3b09 */
    /* 05:5179 */     gb_push16(ctx, 0x517c);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_517c:
    /* LDH A,($FF00+$f6) */
    /* 05:517c */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $c0 */
    /* 05:517e */     gb_cp8(ctx, 0xc0);
    /* JR C,1 */
    /* 05:5180 */     if (ctx->f_c) {
        ctx->pc = 0x5183;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5182;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5182:
    /* LD (HL),B */
    /* 05:5182 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x5183;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5183:
    /* XOR A */
    /* 05:5183 */     gb_xor8(ctx, ctx->a);
    /* LD ($c167),A */
    /* 05:5184 */     gb_write8(ctx, 0xc167, ctx->a);
    /* LDH A,($FF00+$f6) */
    /* 05:5187 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $c0 */
    /* 05:5189 */     gb_cp8(ctx, 0xc0);
    /* JR NC,5 */
    /* 05:518b */     if (!ctx->f_c) {
        ctx->pc = 0x5192;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x518d;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_518d:
    /* LD A,$14 */
    /* 05:518d */     ctx->a = 0x14;
    /* JP $237c */
    /* 05:518f */     gb_tick(ctx, 16);
    ctx->pc = 0x237c; return;
loc_5192:
    /* LD A,$93 */
    /* 05:5192 */     ctx->a = 0x93;
    /* JP $236a */
    /* 05:5194 */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
loc_5197:
    /* CP $08 */
    /* 05:5197 */     gb_cp8(ctx, 0x08);
    /* JR NZ,6 */
    /* 05:5199 */     if (!ctx->f_z) {
        ctx->pc = 0x51a1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x519b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_519b:
    /* DEC (HL) */
    /* 05:519b */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,$13 */
    /* 05:519c */     ctx->a = 0x13;
    /* CALL $237c */
    /* 05:519e */     gb_push16(ctx, 0x51a1);
    ctx->pc = 0x237c;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_51a1:
    /* LD A,$6c */
    /* 05:51a1 */     ctx->a = 0x6c;
    /* LDH ($FF00+$9d),A */
    /* 05:51a3 */     gb_write8(ctx, 0xff9d, ctx->a);
    /* LD A,$02 */
    /* 05:51a5 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 05:51a7 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LDH A,($FF00+$98) */
    /* 05:51a9 */     ctx->a = gb_read8(ctx, 0xff98);
    /* LDH ($FF00+$ee),A */
    /* 05:51ab */     gb_write8(ctx, 0xffee, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 05:51ad */     ctx->a = gb_read8(ctx, 0xff99);
    /* SUB $0c */
    /* 05:51af */     gb_sub8(ctx, 0x0c);
    /* LDH ($FF00+$ec),A */
    /* 05:51b1 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD DE,$515f */
    /* 05:51b3 */     ctx->de = 0x515f;
    /* XOR A */
    /* 05:51b6 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$f1),A */
    /* 05:51b7 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* JP $3c6e */
    /* 05:51b9 */     gb_tick(ctx, 16);
    ctx->pc = 0x3c6e; return;
}

/* Function at 05:5195 */
void func_05_5195(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5195: goto loc_5195;
        case 0x5197: goto loc_5197;
        case 0x519b: goto loc_519b;
        case 0x51a1: goto loc_51a1;
        default: break;
    }

loc_5195:
    /* LD L,D */
    /* 05:5195 */     ctx->l = ctx->d;
    /* INC HL */
    /* 05:5196 */     ctx->hl++;
    ctx->pc = 0x5197;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5197:
    /* CP $08 */
    /* 05:5197 */     gb_cp8(ctx, 0x08);
    /* JR NZ,6 */
    /* 05:5199 */     if (!ctx->f_z) {
        ctx->pc = 0x51a1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x519b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_519b:
    /* DEC (HL) */
    /* 05:519b */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,$13 */
    /* 05:519c */     ctx->a = 0x13;
    /* CALL $237c */
    /* 05:519e */     gb_push16(ctx, 0x51a1);
    ctx->pc = 0x237c;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_51a1:
    /* LD A,$6c */
    /* 05:51a1 */     ctx->a = 0x6c;
    /* LDH ($FF00+$9d),A */
    /* 05:51a3 */     gb_write8(ctx, 0xff9d, ctx->a);
    /* LD A,$02 */
    /* 05:51a5 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 05:51a7 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LDH A,($FF00+$98) */
    /* 05:51a9 */     ctx->a = gb_read8(ctx, 0xff98);
    /* LDH ($FF00+$ee),A */
    /* 05:51ab */     gb_write8(ctx, 0xffee, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 05:51ad */     ctx->a = gb_read8(ctx, 0xff99);
    /* SUB $0c */
    /* 05:51af */     gb_sub8(ctx, 0x0c);
    /* LDH ($FF00+$ec),A */
    /* 05:51b1 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD DE,$515f */
    /* 05:51b3 */     ctx->de = 0x515f;
    /* XOR A */
    /* 05:51b6 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$f1),A */
    /* 05:51b7 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* JP $3c6e */
    /* 05:51b9 */     gb_tick(ctx, 16);
    ctx->pc = 0x3c6e; return;
}

/* Function at 05:51bc */
void func_05_51bc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x51bc: goto loc_51bc;
        case 0x51c1: goto loc_51c1;
        case 0x51c4: goto loc_51c4;
        case 0x51c5: goto loc_51c5;
        default: break;
    }

loc_51bc:
    /* LD A,($c19f) */
    /* 05:51bc */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 05:51bf */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 05:51c0 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x51c1;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_51c1:
    /* CALL $5506 */
    /* 05:51c1 */     gb_push16(ctx, 0x51c4);
    ctx->pc = 0x5506;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_51c4:
    /* RET NC */
    /* 05:51c4 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x51c5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_51c5:
    /* LD A,$97 */
    /* 05:51c5 */     ctx->a = 0x97;
    /* JP $236a */
    /* 05:51c7 */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
}

/* Function at 05:51ca */
void func_05_51ca(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x51c9: goto loc_51c9;
        case 0x51ca: goto loc_51ca;
        case 0x51cf: goto loc_51cf;
        case 0x51d5: goto loc_51d5;
        case 0x51dd: goto loc_51dd;
        case 0x51ef: goto loc_51ef;
        case 0x51f2: goto loc_51f2;
        case 0x51f5: goto loc_51f5;
        case 0x51f6: goto loc_51f6;
        case 0x51fb: goto loc_51fb;
        case 0x5202: goto loc_5202;
        case 0x5208: goto loc_5208;
        case 0x5211: goto loc_5211;
        case 0x5216: goto loc_5216;
        case 0x5219: goto loc_5219;
        case 0x5237: goto loc_5237;
        case 0x523d: goto loc_523d;
        case 0x5240: goto loc_5240;
        case 0x5245: goto loc_5245;
        case 0x5248: goto loc_5248;
        case 0x524e: goto loc_524e;
        case 0x5252: goto loc_5252;
        case 0x7b64: goto loc_7b64;
        default: break;
    }

loc_51c9:
    /* INC HL */
    /* 05:51c9 */     ctx->hl++;
    ctx->pc = 0x51ca;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_51ca:
    /* LD E,H */
    /* 05:51ca */     ctx->e = ctx->h;
    /* NOP */
    /* 05:51cb */     /* NOP */
    /* LD E,H */
    /* 05:51cc */     ctx->e = ctx->h;
    /* JR NZ,-6 */
    /* 05:51cd */     if (!ctx->f_z) {
        ctx->pc = 0x51c9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x51cf;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_51cf:
    /* LD C,$db */
    /* 05:51cf */     ctx->c = 0xdb;
    /* CP $07 */
    /* 05:51d1 */     gb_cp8(ctx, 0x07);
    /* JR C,38 */
    /* 05:51d3 */     if (ctx->f_c) {
        ctx->pc = 0x51fb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x51d5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_51d5:
    /* LD A,($d8fd) */
    /* 05:51d5 */     ctx->a = gb_read8(ctx, 0xd8fd);
    /* AND $30 */
    /* 05:51d8 */     gb_and8(ctx, 0x30);
    /* JP NZ,$7b64 */
    /* 05:51da */     if (!ctx->f_z) {
        ctx->pc = 0x7b64;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x51dd;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_51dd:
    /* LD HL,$c210 */
    /* 05:51dd */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 05:51e0 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$60 */
    /* 05:51e1 */     gb_write8(ctx, ctx->hl, 0x60);
    /* LD HL,$c200 */
    /* 05:51e3 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 05:51e6 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$7a */
    /* 05:51e7 */     gb_write8(ctx, ctx->hl, 0x7a);
    /* LD DE,$51ca */
    /* 05:51e9 */     ctx->de = 0x51ca;
    /* CALL $3bb7 */
    /* 05:51ec */     gb_push16(ctx, 0x51ef);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_51ef:
    /* CALL $7a53 */
    /* 05:51ef */     gb_push16(ctx, 0x51f2);
    ctx->pc = 0x7a53;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_51f2:
    /* CALL $5506 */
    /* 05:51f2 */     gb_push16(ctx, 0x51f5);
    ctx->pc = 0x5506;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_51f5:
    /* RET NC */
    /* 05:51f5 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x51f6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_51f6:
    /* LD A,$d7 */
    /* 05:51f6 */     ctx->a = 0xd7;
    /* JP $236a */
    /* 05:51f8 */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
loc_51fb:
    /* LD A,($db4e) */
    /* 05:51fb */     ctx->a = gb_read8(ctx, 0xdb4e);
    /* AND A */
    /* 05:51fe */     gb_and8(ctx, ctx->a);
    /* JP NZ,$7b64 */
    /* 05:51ff */     if (!ctx->f_z) {
        ctx->pc = 0x7b64;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5202;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5202:
    /* LD A,($db44) */
    /* 05:5202 */     ctx->a = gb_read8(ctx, 0xdb44);
    /* AND A */
    /* 05:5205 */     gb_and8(ctx, ctx->a);
    /* JR Z,9 */
    /* 05:5206 */     if (ctx->f_z) {
        ctx->pc = 0x5211;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5208;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5208:
    /* LD HL,$c290 */
    /* 05:5208 */     ctx->hl = 0xc290;
    /* ADD HL,BC */
    /* 05:520b */     gb_add16(ctx, ctx->bc);
    /* LD A,$03 */
    /* 05:520c */     ctx->a = 0x03;
    /* LD (HL),A */
    /* 05:520e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH ($FF00+$f0),A */
    /* 05:520f */     gb_write8(ctx, 0xfff0, ctx->a);
    ctx->pc = 0x5211;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5211:
    /* LDH A,($FF00+$f0) */
    /* 05:5211 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* AND A */
    /* 05:5213 */     gb_and8(ctx, ctx->a);
    /* JR NZ,33 */
    /* 05:5214 */     if (!ctx->f_z) {
        ctx->pc = 0x5237;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5216;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5216:
    /* CALL $0bf7 */
    /* 05:5216 */     gb_push16(ctx, 0x5219);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5219:
    /* LD (HL),$7f */
    /* 05:5219 */     gb_write8(ctx, ctx->hl, 0x7f);
    /* LD HL,$c380 */
    /* 05:521b */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 05:521e */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$01 */
    /* 05:521f */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c200 */
    /* 05:5221 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 05:5224 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:5225 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $08 */
    /* 05:5226 */     gb_sub8(ctx, 0x08);
    /* LD (HL),A */
    /* 05:5228 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c210 */
    /* 05:5229 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 05:522c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:522d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $08 */
    /* 05:522e */     gb_sub8(ctx, 0x08);
    /* LD (HL),A */
    /* 05:5230 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD ($c167),A */
    /* 05:5231 */     gb_write8(ctx, 0xc167, ctx->a);
    /* JP $3b09 */
    /* 05:5234 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_5237:
    /* LDH A,($FF00+$e7) */
    /* 05:5237 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $1f */
    /* 05:5239 */     gb_and8(ctx, 0x1f);
    /* JR NZ,8 */
    /* 05:523b */     if (!ctx->f_z) {
        ctx->pc = 0x5245;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x523d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_523d:
    /* CALL $7b3d */
    /* 05:523d */     gb_push16(ctx, 0x5240);
    ctx->pc = 0x7b3d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5240:
    /* LD HL,$c380 */
    /* 05:5240 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 05:5243 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 05:5244 */     gb_write8(ctx, ctx->hl, ctx->e);
    ctx->pc = 0x5245;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5245:
    /* CALL $54ea */
    /* 05:5245 */     gb_push16(ctx, 0x5248);
    ctx->pc = 0x54ea;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5248:
    /* LD DE,$4e0a */
    /* 05:5248 */     ctx->de = 0x4e0a;
    /* CALL $3bb7 */
    /* 05:524b */     gb_push16(ctx, 0x524e);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_524e:
    /* LDH A,($FF00+$f0) */
    /* 05:524e */     ctx->a = gb_read8(ctx, 0xfff0);
    /* DEC A */
    /* 05:5250 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* RST $00 */
    /* 05:5251 */     gb_push16(ctx, 0x5252);
    ctx->pc = 0x00;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5252:
    /* SUB H */
    /* 05:5252 */     gb_sub8(ctx, ctx->h);
    /* LD D,D */
    /* 05:5253 */     ctx->d = ctx->d;
    ctx->pc = 0x5254;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5254 in bank 5 */
    return;
loc_7b64:
    /* LD HL,$c280 */
    /* 05:7b64 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 05:7b67 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 05:7b68 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 05:7b69 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 05:5286 */
void func_05_5286(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5286: goto loc_5286;
        case 0x5296: goto loc_5296;
        case 0x5299: goto loc_5299;
        case 0x529e: goto loc_529e;
        case 0x52a3: goto loc_52a3;
        case 0x52a4: goto loc_52a4;
        case 0x52af: goto loc_52af;
        case 0x52cb: goto loc_52cb;
        case 0x52d0: goto loc_52d0;
        case 0x52d8: goto loc_52d8;
        default: break;
    }

loc_5286:
    /* LD BC,$0001 */
    /* 05:5286 */     ctx->bc = 0x0001;
    /* NOP */
    /* 05:5289 */     /* NOP */
    /* LD BC,$0001 */
    /* 05:528a */     ctx->bc = 0x0001;
    /* NOP */
    /* 05:528d */     /* NOP */
    /* LD BC,$0001 */
    /* 05:528e */     ctx->bc = 0x0001;
    /* NOP */
    /* 05:5291 */     /* NOP */
    /* LD BC,$cd01 */
    /* 05:5292 */     ctx->bc = 0xcd01;
    /* RST $30 */
    /* 05:5295 */     gb_push16(ctx, 0x5296);
    ctx->pc = 0x30;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5296:
    /* DEC BC */
    /* 05:5296 */     ctx->bc--;
    /* JR NZ,11 */
    /* 05:5297 */     if (!ctx->f_z) {
        ctx->pc = 0x52a4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5299;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5299:
    /* LD A,$01 */
    /* 05:5299 */     ctx->a = 0x01;
    /* CALL $237c */
    /* 05:529b */     gb_push16(ctx, 0x529e);
    ctx->pc = 0x237c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_529e:
    /* LD (HL),$40 */
    /* 05:529e */     gb_write8(ctx, ctx->hl, 0x40);
    /* CALL $3b09 */
    /* 05:52a0 */     gb_push16(ctx, 0x52a3);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_52a3:
    /* XOR A */
    /* 05:52a3 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x52a4;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_52a4:
    /* RRA */
    /* 05:52a4 */     gb_rra(ctx);
    /* RRA */
    /* 05:52a5 */     gb_rra(ctx);
    /* AND $1f */
    /* 05:52a6 */     gb_and8(ctx, 0x1f);
    /* LD E,A */
    /* 05:52a8 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:52a9 */     ctx->d = ctx->b;
    /* LD HL,$5274 */
    /* 05:52aa */     ctx->hl = 0x5274;
    /* ADD HL,DE */
    /* 05:52ad */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:52ae */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x52af;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_52af:
    /* LDH ($FF00+$f1),A */
    /* 05:52af */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD A,$38 */
    /* 05:52b1 */     ctx->a = 0x38;
    /* LDH ($FF00+$ee),A */
    /* 05:52b3 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LDH ($FF00+$98),A */
    /* 05:52b5 */     gb_write8(ctx, 0xff98, ctx->a);
    /* LD A,$34 */
    /* 05:52b7 */     ctx->a = 0x34;
    /* LDH ($FF00+$ec),A */
    /* 05:52b9 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LDH ($FF00+$99),A */
    /* 05:52bb */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD A,$02 */
    /* 05:52bd */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 05:52bf */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD A,$ff */
    /* 05:52c1 */     ctx->a = 0xff;
    /* LDH ($FF00+$9d),A */
    /* 05:52c3 */     gb_write8(ctx, 0xff9d, ctx->a);
    /* LD DE,$5258 */
    /* 05:52c5 */     ctx->de = 0x5258;
    /* CALL $3bb7 */
    /* 05:52c8 */     gb_push16(ctx, 0x52cb);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
    return;
loc_52cb:
    /* LDH A,($FF00+$fe) */
    /* 05:52cb */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 05:52cd */     gb_and8(ctx, ctx->a);
    /* JR Z,8 */
    /* 05:52ce */     if (ctx->f_z) {
        ctx->pc = 0x52d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x52d0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_52d0:
    /* LD HL,$526c */
    /* 05:52d0 */     ctx->hl = 0x526c;
    /* LD C,$02 */
    /* 05:52d3 */     ctx->c = 0x02;
    /* CALL $3cdd */
    /* 05:52d5 */     gb_push16(ctx, 0x52d8);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_52d8:
    /* JP $3d81 */
    /* 05:52d8 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d81; return;
}

/* Function at 05:52db */
void func_05_52db(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x52db: goto loc_52db;
        case 0x52e0: goto loc_52e0;
        case 0x52e3: goto loc_52e3;
        case 0x52e9: goto loc_52e9;
        case 0x52ef: goto loc_52ef;
        case 0x52f2: goto loc_52f2;
        case 0x5311: goto loc_5311;
        default: break;
    }

loc_52db:
    /* LD A,$03 */
    /* 05:52db */     ctx->a = 0x03;
    /* CALL $52af */
    /* 05:52dd */     gb_push16(ctx, 0x52e0);
    ctx->pc = 0x52af;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_52e0:
    /* CALL $0c01 */
    /* 05:52e0 */     gb_push16(ctx, 0x52e3);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_52e3:
    /* LD HL,$c19f */
    /* 05:52e3 */     ctx->hl = 0xc19f;
    /* OR (HL) */
    /* 05:52e6 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,40 */
    /* 05:52e7 */     if (!ctx->f_z) {
        ctx->pc = 0x5311;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x52e9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_52e9:
    /* LDH A,($FF00+$cb) */
    /* 05:52e9 */     ctx->a = gb_read8(ctx, 0xffcb);
    /* AND $0f */
    /* 05:52eb */     gb_and8(ctx, 0x0f);
    /* JR Z,34 */
    /* 05:52ed */     if (ctx->f_z) {
        ctx->pc = 0x5311;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x52ef;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_52ef:
    /* CALL $3b09 */
    /* 05:52ef */     gb_push16(ctx, 0x52f2);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_52f2:
    /* LD A,$01 */
    /* 05:52f2 */     ctx->a = 0x01;
    /* LDH ($FF00+$a2),A */
    /* 05:52f4 */     gb_write8(ctx, 0xffa2, ctx->a);
    /* LD A,$02 */
    /* 05:52f6 */     ctx->a = 0x02;
    /* LD ($c146),A */
    /* 05:52f8 */     gb_write8(ctx, 0xc146, ctx->a);
    /* LD A,$12 */
    /* 05:52fb */     ctx->a = 0x12;
    /* LDH ($FF00+$a3),A */
    /* 05:52fd */     gb_write8(ctx, 0xffa3, ctx->a);
    /* LD A,$0c */
    /* 05:52ff */     ctx->a = 0x0c;
    /* LDH ($FF00+$9a),A */
    /* 05:5301 */     gb_write8(ctx, 0xff9a, ctx->a);
    /* XOR A */
    /* 05:5303 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$9b),A */
    /* 05:5304 */     gb_write8(ctx, 0xff9b, ctx->a);
    /* LD A,$00 */
    /* 05:5306 */     ctx->a = 0x00;
    /* LDH ($FF00+$9e),A */
    /* 05:5308 */     gb_write8(ctx, 0xff9e, ctx->a);
    /* LDH ($FF00+$a1),A */
    /* 05:530a */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD A,$01 */
    /* 05:530c */     ctx->a = 0x01;
    /* LD ($c10a),A */
    /* 05:530e */     gb_write8(ctx, 0xc10a, ctx->a);
    ctx->pc = 0x5311;
    gb_tick(ctx, 156);
    if (ctx->stopped) return;
loc_5311:
    /* RET */
    /* 05:5311 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 05:5312 */
void func_05_5312(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5312: goto loc_5312;
        case 0x5315: goto loc_5315;
        case 0x5318: goto loc_5318;
        case 0x531b: goto loc_531b;
        case 0x531c: goto loc_531c;
        default: break;
    }

loc_5312:
    /* CALL $7a53 */
    /* 05:5312 */     gb_push16(ctx, 0x5315);
    ctx->pc = 0x7a53;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5315:
    /* CALL $54c3 */
    /* 05:5315 */     gb_push16(ctx, 0x5318);
    ctx->pc = 0x54c3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5318:
    /* CALL $5506 */
    /* 05:5318 */     gb_push16(ctx, 0x531b);
    ctx->pc = 0x5506;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_531b:
    /* RET NC */
    /* 05:531b */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x531c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_531c:
    /* LD A,$02 */
    /* 05:531c */     ctx->a = 0x02;
    /* JP $237c */
    /* 05:531e */     gb_tick(ctx, 16);
    ctx->pc = 0x237c; return;
}

/* Function at 05:5321 */
void func_05_5321(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5321: goto loc_5321;
        case 0x5326: goto loc_5326;
        case 0x532a: goto loc_532a;
        case 0x532d: goto loc_532d;
        case 0x5330: goto loc_5330;
        case 0x5334: goto loc_5334;
        case 0x5336: goto loc_5336;
        case 0x533d: goto loc_533d;
        default: break;
    }

loc_5321:
    /* LD HL,$db00 */
    /* 05:5321 */     ctx->hl = 0xdb00;
    /* LD E,$0c */
    /* 05:5324 */     ctx->e = 0x0c;
    ctx->pc = 0x5326;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5326:
    /* LD A,(HL+) */
    /* 05:5326 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 05:5326 */     ctx->hl++;
    /* CP D */
    /* 05:5327 */     gb_cp8(ctx, ctx->d);
    /* JR Z,19 */
    /* 05:5328 */     if (ctx->f_z) {
        ctx->pc = 0x533d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x532a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_532a:
    /* DEC E */
    /* 05:532a */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-7 */
    /* 05:532b */     if (!ctx->f_z) {
        ctx->pc = 0x5326;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x532d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_532d:
    /* LD HL,$db00 */
    /* 05:532d */     ctx->hl = 0xdb00;
    ctx->pc = 0x5330;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5330:
    /* LD A,(HL) */
    /* 05:5330 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 05:5331 */     gb_and8(ctx, ctx->a);
    /* JR NZ,2 */
    /* 05:5332 */     if (!ctx->f_z) {
        ctx->pc = 0x5336;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5334;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5334:
    /* LD (HL),D */
    /* 05:5334 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* RET */
    /* 05:5335 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_5336:
    /* INC HL */
    /* 05:5336 */     ctx->hl++;
    /* INC E */
    /* 05:5337 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,E */
    /* 05:5338 */     ctx->a = ctx->e;
    /* CP $0c */
    /* 05:5339 */     gb_cp8(ctx, 0x0c);
    /* JR NZ,-13 */
    /* 05:533b */     if (!ctx->f_z) {
        ctx->pc = 0x5330;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x533d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_533d:
    /* RET */
    /* 05:533d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 05:535e */
void func_05_535e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x535e: goto loc_535e;
        case 0x5364: goto loc_5364;
        case 0x536a: goto loc_536a;
        case 0x536d: goto loc_536d;
        case 0x5372: goto loc_5372;
        case 0x5375: goto loc_5375;
        case 0x537b: goto loc_537b;
        case 0x537e: goto loc_537e;
        case 0x5381: goto loc_5381;
        case 0x5384: goto loc_5384;
        case 0x5390: goto loc_5390;
        case 0x5393: goto loc_5393;
        case 0x5394: goto loc_5394;
        case 0x5399: goto loc_5399;
        case 0x53cb: goto loc_53cb;
        case 0x53ce: goto loc_53ce;
        case 0x53cf: goto loc_53cf;
        case 0x53dc: goto loc_53dc;
        case 0x53e6: goto loc_53e6;
        case 0x53e9: goto loc_53e9;
        case 0x53ed: goto loc_53ed;
        case 0x53f5: goto loc_53f5;
        case 0x53ff: goto loc_53ff;
        case 0x5405: goto loc_5405;
        case 0x540b: goto loc_540b;
        case 0x540e: goto loc_540e;
        case 0x5411: goto loc_5411;
        case 0x541c: goto loc_541c;
        case 0x5428: goto loc_5428;
        case 0x5434: goto loc_5434;
        case 0x5440: goto loc_5440;
        case 0x5446: goto loc_5446;
        case 0x5449: goto loc_5449;
        case 0x544c: goto loc_544c;
        case 0x544f: goto loc_544f;
        case 0x5458: goto loc_5458;
        case 0x545e: goto loc_545e;
        case 0x5461: goto loc_5461;
        case 0x5467: goto loc_5467;
        case 0x546a: goto loc_546a;
        case 0x5487: goto loc_5487;
        case 0x548a: goto loc_548a;
        case 0x54c3: goto loc_54c3;
        case 0x54c6: goto loc_54c6;
        case 0x54c8: goto loc_54c8;
        case 0x54cb: goto loc_54cb;
        case 0x54ce: goto loc_54ce;
        case 0x54d4: goto loc_54d4;
        case 0x54df: goto loc_54df;
        case 0x54e5: goto loc_54e5;
        case 0x7b64: goto loc_7b64;
        default: break;
    }

loc_535e:
    /* LD A,($dba5) */
    /* 05:535e */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 05:5361 */     gb_and8(ctx, ctx->a);
    /* JR Z,120 */
    /* 05:5362 */     if (ctx->f_z) {
        ctx->pc = 0x53dc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5364;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5364:
    /* LDH A,($FF00+$e7) */
    /* 05:5364 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $1f */
    /* 05:5366 */     gb_and8(ctx, 0x1f);
    /* JR NZ,8 */
    /* 05:5368 */     if (!ctx->f_z) {
        ctx->pc = 0x5372;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x536a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_536a:
    /* CALL $7b3d */
    /* 05:536a */     gb_push16(ctx, 0x536d);
    ctx->pc = 0x7b3d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_536d:
    /* LD HL,$c380 */
    /* 05:536d */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 05:5370 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 05:5371 */     gb_write8(ctx, ctx->hl, ctx->e);
    ctx->pc = 0x5372;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5372:
    /* CALL $54ea */
    /* 05:5372 */     gb_push16(ctx, 0x5375);
    ctx->pc = 0x54ea;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5375:
    /* LD DE,$533e */
    /* 05:5375 */     ctx->de = 0x533e;
    /* CALL $3bb7 */
    /* 05:5378 */     gb_push16(ctx, 0x537b);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_537b:
    /* CALL $7a53 */
    /* 05:537b */     gb_push16(ctx, 0x537e);
    ctx->pc = 0x7a53;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_537e:
    /* CALL $54c3 */
    /* 05:537e */     gb_push16(ctx, 0x5381);
    ctx->pc = 0x54c3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5381:
    /* LDH A,($FF00+$f0) */
    /* 05:5381 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 05:5383 */     gb_push16(ctx, 0x5384);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5384:
    /* ADC A,D */
    /* 05:5384 */     gb_adc8(ctx, ctx->d);
    /* LD D,E */
    /* 05:5385 */     ctx->d = ctx->e;
    /* SBC A,H */
    /* 05:5386 */     gb_sbc8(ctx, ctx->h);
    /* LD D,E */
    /* 05:5387 */     ctx->d = ctx->e;
    /* BIT 2,E */
    /* 05:5388 */     gb_bit(ctx, 2, ctx->e);
    /* LD A,($d477) */
    /* 05:538a */     ctx->a = gb_read8(ctx, 0xd477);
    /* AND A */
    /* 05:538d */     gb_and8(ctx, ctx->a);
    /* JR NZ,59 */
    /* 05:538e */     if (!ctx->f_z) {
        ctx->pc = 0x53cb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5390;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_5390:
    /* CALL $5506 */
    /* 05:5390 */     gb_push16(ctx, 0x5393);
    ctx->pc = 0x5506;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5393:
    /* RET NC */
    /* 05:5393 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5394;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5394:
    /* LD A,$f0 */
    /* 05:5394 */     ctx->a = 0xf0;
    /* CALL $237c */
    /* 05:5396 */     gb_push16(ctx, 0x5399);
    ctx->pc = 0x237c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5399:
    /* JP $3b09 */
    /* 05:5399 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_53cb:
    /* CALL $5506 */
    /* 05:53cb */     gb_push16(ctx, 0x53ce);
    ctx->pc = 0x5506;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_53ce:
    /* RET NC */
    /* 05:53ce */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x53cf;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_53cf:
    /* LD A,$f1 */
    /* 05:53cf */     ctx->a = 0xf1;
    /* JP $237c */
    /* 05:53d1 */     gb_tick(ctx, 16);
    ctx->pc = 0x237c; return;
loc_53dc:
    /* LD HL,$c440 */
    /* 05:53dc */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 05:53df */     gb_add16(ctx, ctx->bc);
    /* LD A,($d477) */
    /* 05:53e0 */     ctx->a = gb_read8(ctx, 0xd477);
    /* OR (HL) */
    /* 05:53e3 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,43 */
    /* 05:53e4 */     if (!ctx->f_z) {
        ctx->pc = 0x5411;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x53e6;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_53e6:
    /* LD E,$0f */
    /* 05:53e6 */     ctx->e = 0x0f;
    /* LD D,B */
    /* 05:53e8 */     ctx->d = ctx->b;
    ctx->pc = 0x53e9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_53e9:
    /* LD A,E */
    /* 05:53e9 */     ctx->a = ctx->e;
    /* CP C */
    /* 05:53ea */     gb_cp8(ctx, ctx->c);
    /* JR Z,18 */
    /* 05:53eb */     if (ctx->f_z) {
        ctx->pc = 0x53ff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x53ed;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_53ed:
    /* LD HL,$c280 */
    /* 05:53ed */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 05:53f0 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:53f1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 05:53f2 */     gb_and8(ctx, ctx->a);
    /* JR Z,10 */
    /* 05:53f3 */     if (ctx->f_z) {
        ctx->pc = 0x53ff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x53f5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_53f5:
    /* LD HL,$c3a0 */
    /* 05:53f5 */     ctx->hl = 0xc3a0;
    /* ADD HL,DE */
    /* 05:53f8 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:53f9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $6a */
    /* 05:53fa */     gb_cp8(ctx, 0x6a);
    /* JP Z,$7b64 */
    /* 05:53fc */     if (ctx->f_z) {
        ctx->pc = 0x7b64;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x53ff;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_53ff:
    /* DEC E */
    /* 05:53ff */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 05:5400 */     ctx->a = ctx->e;
    /* CP $ff */
    /* 05:5401 */     gb_cp8(ctx, 0xff);
    /* JR NZ,-28 */
    /* 05:5403 */     if (!ctx->f_z) {
        ctx->pc = 0x53e9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5405;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5405:
    /* LD DE,$53d4 */
    /* 05:5405 */     ctx->de = 0x53d4;
    /* CALL $3bb7 */
    /* 05:5408 */     gb_push16(ctx, 0x540b);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_540b:
    /* CALL $7a53 */
    /* 05:540b */     gb_push16(ctx, 0x540e);
    ctx->pc = 0x7a53;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_540e:
    /* JP $54c3 */
    /* 05:540e */     gb_tick(ctx, 16);
    ctx->pc = 0x54c3; return;
loc_5411:
    /* LDH A,($FF00+$e7) */
    /* 05:5411 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 05:5413 */     gb_rra(ctx);
    /* RRA */
    /* 05:5414 */     gb_rra(ctx);
    /* RRA */
    /* 05:5415 */     gb_rra(ctx);
    /* RRA */
    /* 05:5416 */     gb_rra(ctx);
    /* AND $01 */
    /* 05:5417 */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 05:5419 */     gb_push16(ctx, 0x541c);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_541c:
    /* LDH A,($FF00+$98) */
    /* 05:541c */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$ffee */
    /* 05:541e */     ctx->hl = 0xffee;
    /* SUB (HL) */
    /* 05:5421 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$10 */
    /* 05:5422 */     gb_add8(ctx, 0x10);
    /* CP $20 */
    /* 05:5424 */     gb_cp8(ctx, 0x20);
    /* JR NC,24 */
    /* 05:5426 */     if (!ctx->f_c) {
        ctx->pc = 0x5440;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5428;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_5428:
    /* LDH A,($FF00+$99) */
    /* 05:5428 */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$ffef */
    /* 05:542a */     ctx->hl = 0xffef;
    /* SUB (HL) */
    /* 05:542d */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$14 */
    /* 05:542e */     gb_add8(ctx, 0x14);
    /* CP $1c */
    /* 05:5430 */     gb_cp8(ctx, 0x1c);
    /* JR NC,12 */
    /* 05:5432 */     if (!ctx->f_c) {
        ctx->pc = 0x5440;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5434;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_5434:
    /* LD A,$80 */
    /* 05:5434 */     ctx->a = 0x80;
    /* LD ($c1ad),A */
    /* 05:5436 */     gb_write8(ctx, 0xc1ad, ctx->a);
    /* LDH A,($FF00+$98) */
    /* 05:5439 */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$c200 */
    /* 05:543b */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 05:543e */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:543f */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x5440;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_5440:
    /* LD A,($c11f) */
    /* 05:5440 */     ctx->a = gb_read8(ctx, 0xc11f);
    /* AND A */
    /* 05:5443 */     gb_and8(ctx, ctx->a);
    /* JR Z,6 */
    /* 05:5444 */     if (ctx->f_z) {
        ctx->pc = 0x544c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5446;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5446:
    /* CALL $3b09 */
    /* 05:5446 */     gb_push16(ctx, 0x5449);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5449:
    /* LD (HL),B */
    /* 05:5449 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* JR 59 */
    /* 05:544a */     gb_tick(ctx, 12);
    ctx->pc = 0x5487; return;
loc_544c:
    /* LDH A,($FF00+$f0) */
    /* 05:544c */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 05:544e */     gb_push16(ctx, 0x544f);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_544f:
    /* LD D,L */
    /* 05:544f */     ctx->d = ctx->l;
    /* LD D,H */
    /* 05:5450 */     ctx->d = ctx->h;
    /* LD L,H */
    /* 05:5451 */     ctx->l = ctx->h;
    /* LD D,H */
    /* 05:5452 */     ctx->d = ctx->h;
    /* SUB B */
    /* 05:5453 */     gb_sub8(ctx, ctx->b);
    /* LD D,H */
    /* 05:5454 */     ctx->d = ctx->h;
    /* CALL $7b1d */
    /* 05:5455 */     gb_push16(ctx, 0x5458);
    ctx->pc = 0x7b1d;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_5458:
    /* ADD A,$08 */
    /* 05:5458 */     gb_add8(ctx, 0x08);
    /* CP $10 */
    /* 05:545a */     gb_cp8(ctx, 0x10);
    /* JR NC,12 */
    /* 05:545c */     if (!ctx->f_c) {
        ctx->pc = 0x546a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x545e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_545e:
    /* CALL $7b2d */
    /* 05:545e */     gb_push16(ctx, 0x5461);
    ctx->pc = 0x7b2d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5461:
    /* ADD A,$09 */
    /* 05:5461 */     gb_add8(ctx, 0x09);
    /* CP $12 */
    /* 05:5463 */     gb_cp8(ctx, 0x12);
    /* JR NC,3 */
    /* 05:5465 */     if (!ctx->f_c) {
        ctx->pc = 0x546a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5467;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5467:
    /* CALL $3b09 */
    /* 05:5467 */     gb_push16(ctx, 0x546a);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_546a:
    /* JR 27 */
    /* 05:546a */     gb_tick(ctx, 12);
    ctx->pc = 0x5487; return;
loc_5487:
    /* CALL $3d81 */
    /* 05:5487 */     gb_push16(ctx, 0x548a);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_548a:
    /* LD DE,$53d4 */
    /* 05:548a */     ctx->de = 0x53d4;
    /* JP $3bb7 */
    /* 05:548d */     gb_tick(ctx, 16);
    ctx->pc = 0x3bb7; return;
loc_54c3:
    /* CALL $3b51 */
    /* 05:54c3 */     gb_push16(ctx, 0x54c6);
    ctx->pc = 0x3b51;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_54c6:
    /* JR NC,29 */
    /* 05:54c6 */     if (!ctx->f_c) {
        ctx->pc = 0x54e5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x54c8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_54c8:
    /* CALL $0cba */
    /* 05:54c8 */     gb_push16(ctx, 0x54cb);
    ctx->pc = 0xcba;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_54cb:
    /* CALL $0cb2 */
    /* 05:54cb */     gb_push16(ctx, 0x54ce);
    ctx->pc = 0xcb2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_54ce:
    /* LD A,($c1a6) */
    /* 05:54ce */     ctx->a = gb_read8(ctx, 0xc1a6);
    /* AND A */
    /* 05:54d1 */     gb_and8(ctx, ctx->a);
    /* JR Z,17 */
    /* 05:54d2 */     if (ctx->f_z) {
        ctx->pc = 0x54e5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x54d4;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_54d4:
    /* LD E,A */
    /* 05:54d4 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:54d5 */     ctx->d = ctx->b;
    /* LD HL,$c39f */
    /* 05:54d6 */     ctx->hl = 0xc39f;
    /* ADD HL,DE */
    /* 05:54d9 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:54da */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $03 */
    /* 05:54db */     gb_cp8(ctx, 0x03);
    /* JR NZ,6 */
    /* 05:54dd */     if (!ctx->f_z) {
        ctx->pc = 0x54e5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x54df;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_54df:
    /* LD HL,$c28f */
    /* 05:54df */     ctx->hl = 0xc28f;
    /* ADD HL,DE */
    /* 05:54e2 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 05:54e3 */     gb_write8(ctx, ctx->hl, 0x00);
    ctx->pc = 0x54e5;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_54e5:
    /* RET */
    /* 05:54e5 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7b64:
    /* LD HL,$c280 */
    /* 05:7b64 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 05:7b67 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 05:7b68 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 05:7b69 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 05:539c */
void func_05_539c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x539c: goto loc_539c;
        case 0x53a1: goto loc_53a1;
        case 0x53a4: goto loc_53a4;
        case 0x53aa: goto loc_53aa;
        case 0x53ac: goto loc_53ac;
        case 0x53b8: goto loc_53b8;
        case 0x53c5: goto loc_53c5;
        default: break;
    }

loc_539c:
    /* LD A,($c19f) */
    /* 05:539c */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 05:539f */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 05:53a0 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x53a1;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_53a1:
    /* CALL $3b09 */
    /* 05:53a1 */     gb_push16(ctx, 0x53a4);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_53a4:
    /* LD A,($c177) */
    /* 05:53a4 */     ctx->a = gb_read8(ctx, 0xc177);
    /* AND A */
    /* 05:53a7 */     gb_and8(ctx, ctx->a);
    /* JR Z,2 */
    /* 05:53a8 */     if (ctx->f_z) {
        ctx->pc = 0x53ac;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x53aa;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_53aa:
    /* LD (HL),B */
    /* 05:53aa */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 05:53ab */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_53ac:
    /* LD A,($db5e) */
    /* 05:53ac */     ctx->a = gb_read8(ctx, 0xdb5e);
    /* SUB $00 */
    /* 05:53af */     gb_sub8(ctx, 0x00);
    /* LD A,($db5d) */
    /* 05:53b1 */     ctx->a = gb_read8(ctx, 0xdb5d);
    /* SBC A,$01 */
    /* 05:53b4 */     gb_sbc8(ctx, 0x01);
    /* JR C,13 */
    /* 05:53b6 */     if (ctx->f_c) {
        ctx->pc = 0x53c5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x53b8;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_53b8:
    /* LD A,$64 */
    /* 05:53b8 */     ctx->a = 0x64;
    /* LD ($db92),A */
    /* 05:53ba */     gb_write8(ctx, 0xdb92, ctx->a);
    /* LD A,$f1 */
    /* 05:53bd */     ctx->a = 0xf1;
    /* LD ($d477),A */
    /* 05:53bf */     gb_write8(ctx, 0xd477, ctx->a);
    /* JP $237c */
    /* 05:53c2 */     gb_tick(ctx, 16);
    ctx->pc = 0x237c; return;
loc_53c5:
    /* LD (HL),B */
    /* 05:53c5 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,$4e */
    /* 05:53c6 */     ctx->a = 0x4e;
    /* JP $237c */
    /* 05:53c8 */     gb_tick(ctx, 16);
    ctx->pc = 0x237c; return;
}

/* Function at 05:53c9 */
void func_05_53c9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x53c9: goto loc_53c9;
        case 0x53cb: goto loc_53cb;
        case 0x53ce: goto loc_53ce;
        case 0x53cf: goto loc_53cf;
        default: break;
    }

loc_53c9:
    /* LD A,H */
    /* 05:53c9 */     ctx->a = ctx->h;
    /* INC HL */
    /* 05:53ca */     ctx->hl++;
    ctx->pc = 0x53cb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_53cb:
    /* CALL $5506 */
    /* 05:53cb */     gb_push16(ctx, 0x53ce);
    ctx->pc = 0x5506;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_53ce:
    /* RET NC */
    /* 05:53ce */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x53cf;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_53cf:
    /* LD A,$f1 */
    /* 05:53cf */     ctx->a = 0xf1;
    /* JP $237c */
    /* 05:53d1 */     gb_tick(ctx, 16);
    ctx->pc = 0x237c; return;
}

/* Function at 05:53d4 */
void func_05_53d4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x53d4: goto loc_53d4;
        case 0x53dc: goto loc_53dc;
        case 0x53e6: goto loc_53e6;
        case 0x53e9: goto loc_53e9;
        case 0x53ed: goto loc_53ed;
        case 0x53f5: goto loc_53f5;
        case 0x53ff: goto loc_53ff;
        case 0x5405: goto loc_5405;
        case 0x540b: goto loc_540b;
        case 0x540e: goto loc_540e;
        case 0x5411: goto loc_5411;
        case 0x541c: goto loc_541c;
        case 0x5428: goto loc_5428;
        case 0x5434: goto loc_5434;
        case 0x5440: goto loc_5440;
        case 0x5446: goto loc_5446;
        case 0x5449: goto loc_5449;
        case 0x544c: goto loc_544c;
        case 0x544f: goto loc_544f;
        case 0x5458: goto loc_5458;
        case 0x545e: goto loc_545e;
        case 0x5461: goto loc_5461;
        case 0x5467: goto loc_5467;
        case 0x546a: goto loc_546a;
        case 0x5487: goto loc_5487;
        case 0x548a: goto loc_548a;
        case 0x54c3: goto loc_54c3;
        case 0x54c6: goto loc_54c6;
        case 0x54c8: goto loc_54c8;
        case 0x54cb: goto loc_54cb;
        case 0x54ce: goto loc_54ce;
        case 0x54d4: goto loc_54d4;
        case 0x54df: goto loc_54df;
        case 0x54e5: goto loc_54e5;
        case 0x7b64: goto loc_7b64;
        default: break;
    }

loc_53d4:
    /* LD E,H */
    /* 05:53d4 */     ctx->e = ctx->h;
    /* LD BC,$215c */
    /* 05:53d5 */     ctx->bc = 0x215c;
    /* LD E,(HL) */
    /* 05:53d8 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD BC,$215e */
    /* 05:53d9 */     ctx->bc = 0x215e;
    ctx->pc = 0x53dc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_53dc:
    /* LD HL,$c440 */
    /* 05:53dc */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 05:53df */     gb_add16(ctx, ctx->bc);
    /* LD A,($d477) */
    /* 05:53e0 */     ctx->a = gb_read8(ctx, 0xd477);
    /* OR (HL) */
    /* 05:53e3 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,43 */
    /* 05:53e4 */     if (!ctx->f_z) {
        ctx->pc = 0x5411;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x53e6;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_53e6:
    /* LD E,$0f */
    /* 05:53e6 */     ctx->e = 0x0f;
    /* LD D,B */
    /* 05:53e8 */     ctx->d = ctx->b;
    ctx->pc = 0x53e9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_53e9:
    /* LD A,E */
    /* 05:53e9 */     ctx->a = ctx->e;
    /* CP C */
    /* 05:53ea */     gb_cp8(ctx, ctx->c);
    /* JR Z,18 */
    /* 05:53eb */     if (ctx->f_z) {
        ctx->pc = 0x53ff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x53ed;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_53ed:
    /* LD HL,$c280 */
    /* 05:53ed */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 05:53f0 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:53f1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 05:53f2 */     gb_and8(ctx, ctx->a);
    /* JR Z,10 */
    /* 05:53f3 */     if (ctx->f_z) {
        ctx->pc = 0x53ff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x53f5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_53f5:
    /* LD HL,$c3a0 */
    /* 05:53f5 */     ctx->hl = 0xc3a0;
    /* ADD HL,DE */
    /* 05:53f8 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:53f9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $6a */
    /* 05:53fa */     gb_cp8(ctx, 0x6a);
    /* JP Z,$7b64 */
    /* 05:53fc */     if (ctx->f_z) {
        ctx->pc = 0x7b64;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x53ff;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_53ff:
    /* DEC E */
    /* 05:53ff */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 05:5400 */     ctx->a = ctx->e;
    /* CP $ff */
    /* 05:5401 */     gb_cp8(ctx, 0xff);
    /* JR NZ,-28 */
    /* 05:5403 */     if (!ctx->f_z) {
        ctx->pc = 0x53e9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5405;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5405:
    /* LD DE,$53d4 */
    /* 05:5405 */     ctx->de = 0x53d4;
    /* CALL $3bb7 */
    /* 05:5408 */     gb_push16(ctx, 0x540b);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_540b:
    /* CALL $7a53 */
    /* 05:540b */     gb_push16(ctx, 0x540e);
    ctx->pc = 0x7a53;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_540e:
    /* JP $54c3 */
    /* 05:540e */     gb_tick(ctx, 16);
    ctx->pc = 0x54c3; return;
loc_5411:
    /* LDH A,($FF00+$e7) */
    /* 05:5411 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 05:5413 */     gb_rra(ctx);
    /* RRA */
    /* 05:5414 */     gb_rra(ctx);
    /* RRA */
    /* 05:5415 */     gb_rra(ctx);
    /* RRA */
    /* 05:5416 */     gb_rra(ctx);
    /* AND $01 */
    /* 05:5417 */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 05:5419 */     gb_push16(ctx, 0x541c);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_541c:
    /* LDH A,($FF00+$98) */
    /* 05:541c */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$ffee */
    /* 05:541e */     ctx->hl = 0xffee;
    /* SUB (HL) */
    /* 05:5421 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$10 */
    /* 05:5422 */     gb_add8(ctx, 0x10);
    /* CP $20 */
    /* 05:5424 */     gb_cp8(ctx, 0x20);
    /* JR NC,24 */
    /* 05:5426 */     if (!ctx->f_c) {
        ctx->pc = 0x5440;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5428;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_5428:
    /* LDH A,($FF00+$99) */
    /* 05:5428 */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$ffef */
    /* 05:542a */     ctx->hl = 0xffef;
    /* SUB (HL) */
    /* 05:542d */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$14 */
    /* 05:542e */     gb_add8(ctx, 0x14);
    /* CP $1c */
    /* 05:5430 */     gb_cp8(ctx, 0x1c);
    /* JR NC,12 */
    /* 05:5432 */     if (!ctx->f_c) {
        ctx->pc = 0x5440;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5434;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_5434:
    /* LD A,$80 */
    /* 05:5434 */     ctx->a = 0x80;
    /* LD ($c1ad),A */
    /* 05:5436 */     gb_write8(ctx, 0xc1ad, ctx->a);
    /* LDH A,($FF00+$98) */
    /* 05:5439 */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$c200 */
    /* 05:543b */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 05:543e */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:543f */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x5440;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_5440:
    /* LD A,($c11f) */
    /* 05:5440 */     ctx->a = gb_read8(ctx, 0xc11f);
    /* AND A */
    /* 05:5443 */     gb_and8(ctx, ctx->a);
    /* JR Z,6 */
    /* 05:5444 */     if (ctx->f_z) {
        ctx->pc = 0x544c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5446;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5446:
    /* CALL $3b09 */
    /* 05:5446 */     gb_push16(ctx, 0x5449);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5449:
    /* LD (HL),B */
    /* 05:5449 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* JR 59 */
    /* 05:544a */     gb_tick(ctx, 12);
    ctx->pc = 0x5487; return;
loc_544c:
    /* LDH A,($FF00+$f0) */
    /* 05:544c */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 05:544e */     gb_push16(ctx, 0x544f);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_544f:
    /* LD D,L */
    /* 05:544f */     ctx->d = ctx->l;
    /* LD D,H */
    /* 05:5450 */     ctx->d = ctx->h;
    /* LD L,H */
    /* 05:5451 */     ctx->l = ctx->h;
    /* LD D,H */
    /* 05:5452 */     ctx->d = ctx->h;
    /* SUB B */
    /* 05:5453 */     gb_sub8(ctx, ctx->b);
    /* LD D,H */
    /* 05:5454 */     ctx->d = ctx->h;
    /* CALL $7b1d */
    /* 05:5455 */     gb_push16(ctx, 0x5458);
    ctx->pc = 0x7b1d;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_5458:
    /* ADD A,$08 */
    /* 05:5458 */     gb_add8(ctx, 0x08);
    /* CP $10 */
    /* 05:545a */     gb_cp8(ctx, 0x10);
    /* JR NC,12 */
    /* 05:545c */     if (!ctx->f_c) {
        ctx->pc = 0x546a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x545e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_545e:
    /* CALL $7b2d */
    /* 05:545e */     gb_push16(ctx, 0x5461);
    ctx->pc = 0x7b2d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5461:
    /* ADD A,$09 */
    /* 05:5461 */     gb_add8(ctx, 0x09);
    /* CP $12 */
    /* 05:5463 */     gb_cp8(ctx, 0x12);
    /* JR NC,3 */
    /* 05:5465 */     if (!ctx->f_c) {
        ctx->pc = 0x546a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5467;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5467:
    /* CALL $3b09 */
    /* 05:5467 */     gb_push16(ctx, 0x546a);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_546a:
    /* JR 27 */
    /* 05:546a */     gb_tick(ctx, 12);
    ctx->pc = 0x5487; return;
loc_5487:
    /* CALL $3d81 */
    /* 05:5487 */     gb_push16(ctx, 0x548a);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_548a:
    /* LD DE,$53d4 */
    /* 05:548a */     ctx->de = 0x53d4;
    /* JP $3bb7 */
    /* 05:548d */     gb_tick(ctx, 16);
    ctx->pc = 0x3bb7; return;
loc_54c3:
    /* CALL $3b51 */
    /* 05:54c3 */     gb_push16(ctx, 0x54c6);
    ctx->pc = 0x3b51;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_54c6:
    /* JR NC,29 */
    /* 05:54c6 */     if (!ctx->f_c) {
        ctx->pc = 0x54e5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x54c8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_54c8:
    /* CALL $0cba */
    /* 05:54c8 */     gb_push16(ctx, 0x54cb);
    ctx->pc = 0xcba;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_54cb:
    /* CALL $0cb2 */
    /* 05:54cb */     gb_push16(ctx, 0x54ce);
    ctx->pc = 0xcb2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_54ce:
    /* LD A,($c1a6) */
    /* 05:54ce */     ctx->a = gb_read8(ctx, 0xc1a6);
    /* AND A */
    /* 05:54d1 */     gb_and8(ctx, ctx->a);
    /* JR Z,17 */
    /* 05:54d2 */     if (ctx->f_z) {
        ctx->pc = 0x54e5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x54d4;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_54d4:
    /* LD E,A */
    /* 05:54d4 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 05:54d5 */     ctx->d = ctx->b;
    /* LD HL,$c39f */
    /* 05:54d6 */     ctx->hl = 0xc39f;
    /* ADD HL,DE */
    /* 05:54d9 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:54da */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $03 */
    /* 05:54db */     gb_cp8(ctx, 0x03);
    /* JR NZ,6 */
    /* 05:54dd */     if (!ctx->f_z) {
        ctx->pc = 0x54e5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x54df;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_54df:
    /* LD HL,$c28f */
    /* 05:54df */     ctx->hl = 0xc28f;
    /* ADD HL,DE */
    /* 05:54e2 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 05:54e3 */     gb_write8(ctx, ctx->hl, 0x00);
    ctx->pc = 0x54e5;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_54e5:
    /* RET */
    /* 05:54e5 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7b64:
    /* LD HL,$c280 */
    /* 05:7b64 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 05:7b67 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 05:7b68 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 05:7b69 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 05:544d */
void func_05_544d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x544d: goto loc_544d;
        case 0x544f: goto loc_544f;
        case 0x5458: goto loc_5458;
        case 0x545e: goto loc_545e;
        case 0x5461: goto loc_5461;
        case 0x5467: goto loc_5467;
        case 0x546a: goto loc_546a;
        case 0x5487: goto loc_5487;
        case 0x548a: goto loc_548a;
        default: break;
    }

loc_544d:
    /* LDH A,($FF00+$c7) */
    /* 05:544d */     ctx->a = gb_read8(ctx, 0xffc7);
    ctx->pc = 0x544f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_544f:
    /* LD D,L */
    /* 05:544f */     ctx->d = ctx->l;
    /* LD D,H */
    /* 05:5450 */     ctx->d = ctx->h;
    /* LD L,H */
    /* 05:5451 */     ctx->l = ctx->h;
    /* LD D,H */
    /* 05:5452 */     ctx->d = ctx->h;
    /* SUB B */
    /* 05:5453 */     gb_sub8(ctx, ctx->b);
    /* LD D,H */
    /* 05:5454 */     ctx->d = ctx->h;
    /* CALL $7b1d */
    /* 05:5455 */     gb_push16(ctx, 0x5458);
    ctx->pc = 0x7b1d;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_5458:
    /* ADD A,$08 */
    /* 05:5458 */     gb_add8(ctx, 0x08);
    /* CP $10 */
    /* 05:545a */     gb_cp8(ctx, 0x10);
    /* JR NC,12 */
    /* 05:545c */     if (!ctx->f_c) {
        ctx->pc = 0x546a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x545e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_545e:
    /* CALL $7b2d */
    /* 05:545e */     gb_push16(ctx, 0x5461);
    ctx->pc = 0x7b2d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5461:
    /* ADD A,$09 */
    /* 05:5461 */     gb_add8(ctx, 0x09);
    /* CP $12 */
    /* 05:5463 */     gb_cp8(ctx, 0x12);
    /* JR NC,3 */
    /* 05:5465 */     if (!ctx->f_c) {
        ctx->pc = 0x546a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5467;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5467:
    /* CALL $3b09 */
    /* 05:5467 */     gb_push16(ctx, 0x546a);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_546a:
    /* JR 27 */
    /* 05:546a */     gb_tick(ctx, 12);
    ctx->pc = 0x5487; return;
loc_5487:
    /* CALL $3d81 */
    /* 05:5487 */     gb_push16(ctx, 0x548a);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_548a:
    /* LD DE,$53d4 */
    /* 05:548a */     ctx->de = 0x53d4;
    /* JP $3bb7 */
    /* 05:548d */     gb_tick(ctx, 16);
    ctx->pc = 0x3bb7; return;
}

/* Function at 05:546c */
void func_05_546c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x546c: goto loc_546c;
        case 0x5479: goto loc_5479;
        case 0x5483: goto loc_5483;
        case 0x5487: goto loc_5487;
        case 0x548a: goto loc_548a;
        default: break;
    }

loc_546c:
    /* LDH A,($FF00+$ee) */
    /* 05:546c */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$98),A */
    /* 05:546e */     gb_write8(ctx, 0xff98, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 05:5470 */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB $05 */
    /* 05:5472 */     gb_sub8(ctx, 0x05);
    /* LDH ($FF00+$99),A */
    /* 05:5474 */     gb_write8(ctx, 0xff99, ctx->a);
    /* CALL $3b09 */
    /* 05:5476 */     gb_push16(ctx, 0x5479);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_5479:
    /* LD HL,$c440 */
    /* 05:5479 */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 05:547c */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$01 */
    /* 05:547d */     gb_write8(ctx, ctx->hl, 0x01);
    /* XOR A */
    /* 05:547f */     gb_xor8(ctx, ctx->a);
    /* LD ($d477),A */
    /* 05:5480 */     gb_write8(ctx, 0xd477, ctx->a);
    ctx->pc = 0x5483;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_5483:
    /* LD A,$01 */
    /* 05:5483 */     ctx->a = 0x01;
    /* LDH ($FF00+$b2),A */
    /* 05:5485 */     gb_write8(ctx, 0xffb2, ctx->a);
    ctx->pc = 0x5487;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5487:
    /* CALL $3d81 */
    /* 05:5487 */     gb_push16(ctx, 0x548a);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_548a:
    /* LD DE,$53d4 */
    /* 05:548a */     ctx->de = 0x53d4;
    /* JP $3bb7 */
    /* 05:548d */     gb_tick(ctx, 16);
    ctx->pc = 0x3bb7; return;
}

/* Function at 05:5490 */
void func_05_5490(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5483: goto loc_5483;
        case 0x5487: goto loc_5487;
        case 0x548a: goto loc_548a;
        case 0x5490: goto loc_5490;
        case 0x54be: goto loc_54be;
        case 0x54c1: goto loc_54c1;
        default: break;
    }

loc_5483:
    /* LD A,$01 */
    /* 05:5483 */     ctx->a = 0x01;
    /* LDH ($FF00+$b2),A */
    /* 05:5485 */     gb_write8(ctx, 0xffb2, ctx->a);
    ctx->pc = 0x5487;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5487:
    /* CALL $3d81 */
    /* 05:5487 */     gb_push16(ctx, 0x548a);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_548a:
    /* LD DE,$53d4 */
    /* 05:548a */     ctx->de = 0x53d4;
    /* JP $3bb7 */
    /* 05:548d */     gb_tick(ctx, 16);
    ctx->pc = 0x3bb7; return;
loc_5490:
    /* LDH A,($FF00+$e7) */
    /* 05:5490 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 05:5492 */     gb_rra(ctx);
    /* RRA */
    /* 05:5493 */     gb_rra(ctx);
    /* RRA */
    /* 05:5494 */     gb_rra(ctx);
    /* RRA */
    /* 05:5495 */     gb_rra(ctx);
    /* AND $01 */
    /* 05:5496 */     gb_and8(ctx, 0x01);
    /* LD ($c13b),A */
    /* 05:5498 */     gb_write8(ctx, 0xc13b, ctx->a);
    /* LDH A,($FF00+$f6) */
    /* 05:549b */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD HL,$c3e0 */
    /* 05:549d */     ctx->hl = 0xc3e0;
    /* ADD HL,BC */
    /* 05:54a0 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:54a1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$98) */
    /* 05:54a2 */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$c200 */
    /* 05:54a4 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 05:54a7 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:54a8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 05:54a9 */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$c210 */
    /* 05:54ab */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 05:54ae */     gb_add16(ctx, ctx->bc);
    /* ADD A,$05 */
    /* 05:54af */     gb_add8(ctx, 0x05);
    /* LD (HL),A */
    /* 05:54b1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c310 */
    /* 05:54b2 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 05:54b5 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 05:54b6 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,($c11c) */
    /* 05:54b7 */     ctx->a = gb_read8(ctx, 0xc11c);
    /* CP $02 */
    /* 05:54ba */     gb_cp8(ctx, 0x02);
    /* JR NZ,3 */
    /* 05:54bc */     if (!ctx->f_z) {
        ctx->pc = 0x54c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x54be;
    gb_tick(ctx, 240);
    if (ctx->stopped) return;
loc_54be:
    /* LDH A,($FF00+$a2) */
    /* 05:54be */     ctx->a = gb_read8(ctx, 0xffa2);
    /* LD (HL),A */
    /* 05:54c0 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x54c1;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_54c1:
    /* JR -64 */
    /* 05:54c1 */     gb_tick(ctx, 12);
    ctx->pc = 0x5483; return;
}

/* Function at 05:54e6 */
void func_05_54e6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x54e6: goto loc_54e6;
        case 0x54ea: goto loc_54ea;
        default: break;
    }

loc_54e6:
    /* LD B,$04 */
    /* 05:54e6 */     ctx->b = 0x04;
    /* LD (BC),A */
    /* 05:54e8 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 05:54e9 */     /* NOP */
    ctx->pc = 0x54ea;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_54ea:
    /* LD HL,$c380 */
    /* 05:54ea */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 05:54ed */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 05:54ee */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 05:54ef */     ctx->d = ctx->b;
    /* LD HL,$54e6 */
    /* 05:54f0 */     ctx->hl = 0x54e6;
    /* ADD HL,DE */
    /* 05:54f3 */     gb_add16(ctx, ctx->de);
    /* PUSH HL */
    /* 05:54f4 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$c3d0 */
    /* 05:54f5 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 05:54f8 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 05:54f9 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 05:54fa */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RRA */
    /* 05:54fb */     gb_rra(ctx);
    /* RRA */
    /* 05:54fc */     gb_rra(ctx);
    /* RRA */
    /* 05:54fd */     gb_rra(ctx);
    /* RRA */
    /* 05:54fe */     gb_rra(ctx);
    /* POP HL */
    /* 05:54ff */     ctx->hl = gb_pop16(ctx);
    /* AND $01 */
    /* 05:5500 */     gb_and8(ctx, 0x01);
    /* OR (HL) */
    /* 05:5502 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JP $3b03 */
    /* 05:5503 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 05:5506 */
void func_05_5506(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5506: goto loc_5506;
        case 0x550d: goto loc_550d;
        case 0x5519: goto loc_5519;
        case 0x5523: goto loc_5523;
        case 0x5525: goto loc_5525;
        case 0x5531: goto loc_5531;
        case 0x5538: goto loc_5538;
        case 0x553c: goto loc_553c;
        case 0x5544: goto loc_5544;
        case 0x555a: goto loc_555a;
        case 0x5561: goto loc_5561;
        case 0x5567: goto loc_5567;
        case 0x5569: goto loc_5569;
        default: break;
    }

loc_5506:
    /* LD E,B */
    /* 05:5506 */     ctx->e = ctx->b;
    /* LDH A,($FF00+$eb) */
    /* 05:5507 */     ctx->a = gb_read8(ctx, 0xffeb);
    /* CP $40 */
    /* 05:5509 */     gb_cp8(ctx, 0x40);
    /* JR NZ,12 */
    /* 05:550b */     if (!ctx->f_z) {
        ctx->pc = 0x5519;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x550d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_550d:
    /* LDH A,($FF00+$99) */
    /* 05:550d */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$ffef */
    /* 05:550f */     ctx->hl = 0xffef;
    /* SUB (HL) */
    /* 05:5512 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$14 */
    /* 05:5513 */     gb_add8(ctx, 0x14);
    /* CP $2b */
    /* 05:5515 */     gb_cp8(ctx, 0x2b);
    /* JR 10 */
    /* 05:5517 */     gb_tick(ctx, 12);
    ctx->pc = 0x5523; return;
loc_5519:
    /* LDH A,($FF00+$99) */
    /* 05:5519 */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$ffef */
    /* 05:551b */     ctx->hl = 0xffef;
    /* SUB (HL) */
    /* 05:551e */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$14 */
    /* 05:551f */     gb_add8(ctx, 0x14);
    /* CP $28 */
    /* 05:5521 */     gb_cp8(ctx, 0x28);
    ctx->pc = 0x5523;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5523:
    /* JR NC,68 */
    /* 05:5523 */     if (!ctx->f_c) {
        ctx->pc = 0x5569;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5525;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5525:
    /* LDH A,($FF00+$98) */
    /* 05:5525 */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$ffee */
    /* 05:5527 */     ctx->hl = 0xffee;
    /* SUB (HL) */
    /* 05:552a */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$10 */
    /* 05:552b */     gb_add8(ctx, 0x10);
    /* CP $20 */
    /* 05:552d */     gb_cp8(ctx, 0x20);
    /* JR NC,56 */
    /* 05:552f */     if (!ctx->f_c) {
        ctx->pc = 0x5569;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5531;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_5531:
    /* INC E */
    /* 05:5531 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LDH A,($FF00+$eb) */
    /* 05:5532 */     ctx->a = gb_read8(ctx, 0xffeb);
    /* CP $6d */
    /* 05:5534 */     gb_cp8(ctx, 0x6d);
    /* JR Z,12 */
    /* 05:5536 */     if (ctx->f_z) {
        ctx->pc = 0x5544;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5538;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5538:
    /* PUSH DE */
    /* 05:5538 */     gb_push16(ctx, ctx->de);
    /* CALL $7b3d */
    /* 05:5539 */     gb_push16(ctx, 0x553c);
    ctx->pc = 0x7b3d;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_553c:
    /* LDH A,($FF00+$9e) */
    /* 05:553c */     ctx->a = gb_read8(ctx, 0xff9e);
    /* XOR $01 */
    /* 05:553e */     gb_xor8(ctx, 0x01);
    /* CP E */
    /* 05:5540 */     gb_cp8(ctx, ctx->e);
    /* POP DE */
    /* 05:5541 */     ctx->de = gb_pop16(ctx);
    /* JR NZ,37 */
    /* 05:5542 */     if (!ctx->f_z) {
        ctx->pc = 0x5569;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5544;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5544:
    /* LD HL,$c1ad */
    /* 05:5544 */     ctx->hl = 0xc1ad;
    /* LD (HL),$01 */
    /* 05:5547 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD A,($c19f) */
    /* 05:5549 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* LD HL,$c14f */
    /* 05:554c */     ctx->hl = 0xc14f;
    /* OR (HL) */
    /* 05:554f */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c146 */
    /* 05:5550 */     ctx->hl = 0xc146;
    /* OR (HL) */
    /* 05:5553 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c134 */
    /* 05:5554 */     ctx->hl = 0xc134;
    /* OR (HL) */
    /* 05:5557 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,15 */
    /* 05:5558 */     if (!ctx->f_z) {
        ctx->pc = 0x5569;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x555a;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_555a:
    /* LD A,($db9a) */
    /* 05:555a */     ctx->a = gb_read8(ctx, 0xdb9a);
    /* CP $80 */
    /* 05:555d */     gb_cp8(ctx, 0x80);
    /* JR NZ,8 */
    /* 05:555f */     if (!ctx->f_z) {
        ctx->pc = 0x5569;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5561;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5561:
    /* LDH A,($FF00+$cc) */
    /* 05:5561 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $10 */
    /* 05:5563 */     gb_and8(ctx, 0x10);
    /* JR Z,2 */
    /* 05:5565 */     if (ctx->f_z) {
        ctx->pc = 0x5569;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5567;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5567:
    /* SCF */
    /* 05:5567 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* RET */
    /* 05:5568 */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
loc_5569:
    /* AND A */
    /* 05:5569 */     gb_and8(ctx, ctx->a);
    /* RET */
    /* 05:556a */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
}

/* Function at 05:556b */
void func_05_556b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x556b: goto loc_556b;
        case 0x556e: goto loc_556e;
        default: break;
    }

loc_556b:
    /* CALL $0bf7 */
    /* 05:556b */     gb_push16(ctx, 0x556e);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_556e:
    /* LD (HL),$c0 */
    /* 05:556e */     gb_write8(ctx, ctx->hl, 0xc0);
    /* LD A,$18 */
    /* 05:5570 */     ctx->a = 0x18;
    /* LD ($d202),A */
    /* 05:5572 */     gb_write8(ctx, 0xd202, ctx->a);
    /* RET */
    /* 05:5575 */     gb_ret(ctx);
    gb_tick(ctx, 52);
    return;
}

/* Function at 05:5574 */
void func_05_5574(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5574: goto loc_5574;
        case 0x5577: goto loc_5577;
        case 0x5578: goto loc_5578;
        case 0x557b: goto loc_557b;
        case 0x557c: goto loc_557c;
        case 0x5587: goto loc_5587;
        case 0x558a: goto loc_558a;
        case 0x5590: goto loc_5590;
        case 0x5599: goto loc_5599;
        case 0x55a0: goto loc_55a0;
        case 0x55ca: goto loc_55ca;
        case 0x55cd: goto loc_55cd;
        case 0x55d5: goto loc_55d5;
        case 0x55d9: goto loc_55d9;
        case 0x55e0: goto loc_55e0;
        case 0x55e2: goto loc_55e2;
        case 0x560b: goto loc_560b;
        case 0x5610: goto loc_5610;
        case 0x5613: goto loc_5613;
        case 0x561e: goto loc_561e;
        case 0x5629: goto loc_5629;
        case 0x5630: goto loc_5630;
        case 0x5632: goto loc_5632;
        case 0x5635: goto loc_5635;
        case 0x5650: goto loc_5650;
        case 0x5659: goto loc_5659;
        case 0x5662: goto loc_5662;
        case 0x5669: goto loc_5669;
        case 0x566b: goto loc_566b;
        case 0x5689: goto loc_5689;
        case 0x56b1: goto loc_56b1;
        case 0x56b4: goto loc_56b4;
        case 0x56c7: goto loc_56c7;
        case 0x56da: goto loc_56da;
        case 0x56dd: goto loc_56dd;
        case 0x56e0: goto loc_56e0;
        case 0x56e9: goto loc_56e9;
        case 0x56ec: goto loc_56ec;
        case 0x56ef: goto loc_56ef;
        case 0x6360: goto loc_6360;
        case 0x7e09: goto loc_7e09;
        case 0x7e0a: goto loc_7e0a;
        case 0x7e0d: goto loc_7e0d;
        case 0x7e0f: goto loc_7e0f;
        case 0x7e15: goto loc_7e15;
        case 0x7e1f: goto loc_7e1f;
        case 0x7e21: goto loc_7e21;
        default: break;
    }

loc_5574:
    /* JP NC,$21c9 */
    /* 05:5574 */     if (!ctx->f_c) {
        ctx->pc = 0x21c9;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5577;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5577:
    /* RET NC */
    /* 05:5577 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5578;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5578:
    /* JP NZ,$7e09 */
    /* 05:5578 */     if (!ctx->f_z) {
        ctx->pc = 0x7e09;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x557b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_557b:
    /* RST $00 */
    /* 05:557b */     gb_push16(ctx, 0x557c);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_557c:
    /* ADD A,H */
    /* 05:557c */     gb_add8(ctx, ctx->h);
    /* LD D,L */
    /* 05:557d */     ctx->d = ctx->l;
    /* LD A,(HL-) */
    /* 05:557e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 05:557e */     ctx->hl--;
    /* LD E,C */
    /* 05:557f */     ctx->e = ctx->c;
    /* LD BC,$8459 */
    /* 05:5580 */     ctx->bc = 0x8459;
    /* LD E,C */
    /* 05:5583 */     ctx->e = ctx->c;
    /* CALL $3edf */
    /* 05:5584 */     gb_push16(ctx, 0x5587);
    ctx->pc = 0x3edf;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_5587:
    /* CALL $58d4 */
    /* 05:5587 */     gb_push16(ctx, 0x558a);
    ctx->pc = 0x58d4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_558a:
    /* LDH A,($FF00+$ea) */
    /* 05:558a */     ctx->a = gb_read8(ctx, 0xffea);
    /* CP $05 */
    /* 05:558c */     gb_cp8(ctx, 0x05);
    /* JR Z,58 */
    /* 05:558e */     if (ctx->f_z) {
        ctx->pc = 0x55ca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5590;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5590:
    /* LD ($c1c6),A */
    /* 05:5590 */     gb_write8(ctx, 0xc1c6, ctx->a);
    /* LD HL,$c2c0 */
    /* 05:5593 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 05:5596 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:5597 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $00 */
    /* 05:5598 */     gb_push16(ctx, 0x5599);
    ctx->pc = 0x00;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5599:
    /* SBC A,L */
    /* 05:5599 */     gb_sbc8(ctx, ctx->l);
    /* LD D,L */
    /* 05:559a */     ctx->d = ctx->l;
    /* XOR E */
    /* 05:559b */     gb_xor8(ctx, ctx->e);
    /* LD D,L */
    /* 05:559c */     ctx->d = ctx->l;
    /* CALL $0c01 */
    /* 05:559d */     gb_push16(ctx, 0x55a0);
    ctx->pc = 0xc01;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_55a0:
    /* LD (HL),$ff */
    /* 05:55a0 */     gb_write8(ctx, ctx->hl, 0xff);
    /* LD HL,$c420 */
    /* 05:55a2 */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 05:55a5 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$ff */
    /* 05:55a6 */     gb_write8(ctx, ctx->hl, 0xff);
    /* JP $6360 */
    /* 05:55a8 */     gb_tick(ctx, 16);
    ctx->pc = 0x6360; return;
loc_55ca:
    /* CALL $7a53 */
    /* 05:55ca */     gb_push16(ctx, 0x55cd);
    ctx->pc = 0x7a53;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_55cd:
    /* LD HL,$c300 */
    /* 05:55cd */     ctx->hl = 0xc300;
    /* ADD HL,BC */
    /* 05:55d0 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:55d1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 05:55d2 */     gb_and8(ctx, ctx->a);
    /* JR Z,73 */
    /* 05:55d3 */     if (ctx->f_z) {
        ctx->pc = 0x561e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x55d5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_55d5:
    /* AND $3f */
    /* 05:55d5 */     gb_and8(ctx, 0x3f);
    /* JR NZ,69 */
    /* 05:55d7 */     if (!ctx->f_z) {
        ctx->pc = 0x561e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x55d9;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_55d9:
    /* LD A,$65 */
    /* 05:55d9 */     ctx->a = 0x65;
    /* LD E,$04 */
    /* 05:55db */     ctx->e = 0x04;
    /* CALL $3b8f */
    /* 05:55dd */     gb_push16(ctx, 0x55e0);
    ctx->pc = 0x3b8f;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_55e0:
    /* JR C,110 */
    /* 05:55e0 */     if (ctx->f_c) {
        ctx->pc = 0x5650;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x55e2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_55e2:
    /* LD HL,$c340 */
    /* 05:55e2 */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 05:55e5 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$02 */
    /* 05:55e6 */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD HL,$c350 */
    /* 05:55e8 */     ctx->hl = 0xc350;
    /* ADD HL,DE */
    /* 05:55eb */     gb_add16(ctx, ctx->de);
    /* LD (HL),$80 */
    /* 05:55ec */     gb_write8(ctx, ctx->hl, 0x80);
    /* LD HL,$c430 */
    /* 05:55ee */     ctx->hl = 0xc430;
    /* ADD HL,DE */
    /* 05:55f1 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$40 */
    /* 05:55f2 */     gb_write8(ctx, ctx->hl, 0x40);
    /* LD HL,$c2d0 */
    /* 05:55f4 */     ctx->hl = 0xc2d0;
    /* ADD HL,DE */
    /* 05:55f7 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 05:55f8 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c200 */
    /* 05:55fa */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 05:55fd */     gb_add16(ctx, ctx->de);
    /* LD A,($d202) */
    /* 05:55fe */     ctx->a = gb_read8(ctx, 0xd202);
    /* LD (HL),A */
    /* 05:5601 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* ADD A,$20 */
    /* 05:5602 */     gb_add8(ctx, 0x20);
    /* LD ($d202),A */
    /* 05:5604 */     gb_write8(ctx, 0xd202, ctx->a);
    /* CP $a8 */
    /* 05:5607 */     gb_cp8(ctx, 0xa8);
    /* JR C,5 */
    /* 05:5609 */     if (ctx->f_c) {
        ctx->pc = 0x5610;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x560b;
    gb_tick(ctx, 212);
    if (ctx->stopped) return;
loc_560b:
    /* LD A,$08 */
    /* 05:560b */     ctx->a = 0x08;
    /* LD ($d202),A */
    /* 05:560d */     gb_write8(ctx, 0xd202, ctx->a);
    ctx->pc = 0x5610;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5610:
    /* CALL $2804 */
    /* 05:5610 */     gb_push16(ctx, 0x5613);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5613:
    /* LD HL,$c3d0 */
    /* 05:5613 */     ctx->hl = 0xc3d0;
    /* ADD HL,DE */
    /* 05:5616 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:5617 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c210 */
    /* 05:5618 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 05:561b */     gb_add16(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 05:561c */     gb_write8(ctx, ctx->hl, 0x00);
    ctx->pc = 0x561e;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_561e:
    /* LD A,($d201) */
    /* 05:561e */     ctx->a = gb_read8(ctx, 0xd201);
    /* INC A */
    /* 05:5621 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($d201),A */
    /* 05:5622 */     gb_write8(ctx, 0xd201, ctx->a);
    /* AND $7f */
    /* 05:5625 */     gb_and8(ctx, 0x7f);
    /* JR NZ,39 */
    /* 05:5627 */     if (!ctx->f_z) {
        ctx->pc = 0x5650;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5629;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_5629:
    /* LD A,$65 */
    /* 05:5629 */     ctx->a = 0x65;
    /* LD E,$04 */
    /* 05:562b */     ctx->e = 0x04;
    /* CALL $3b8f */
    /* 05:562d */     gb_push16(ctx, 0x5630);
    ctx->pc = 0x3b8f;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_5630:
    /* JR C,30 */
    /* 05:5630 */     if (ctx->f_c) {
        ctx->pc = 0x5650;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5632;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5632:
    /* LD HL,$c340 */
    /* 05:5632 */     ctx->hl = 0xc340;
    ctx->pc = 0x5635;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5635:
    /* ADD HL,DE */
    /* 05:5635 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$41 */
    /* 05:5636 */     gb_write8(ctx, ctx->hl, 0x41);
    /* LD HL,$c2d0 */
    /* 05:5638 */     ctx->hl = 0xc2d0;
    /* ADD HL,DE */
    /* 05:563b */     gb_add16(ctx, ctx->de);
    /* LD (HL),$02 */
    /* 05:563c */     gb_write8(ctx, ctx->hl, 0x02);
    /* LDH A,($FF00+$d7) */
    /* 05:563e */     ctx->a = gb_read8(ctx, 0xffd7);
    /* SUB $14 */
    /* 05:5640 */     gb_sub8(ctx, 0x14);
    /* LD HL,$c200 */
    /* 05:5642 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 05:5645 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:5646 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 05:5647 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* SUB $04 */
    /* 05:5649 */     gb_sub8(ctx, 0x04);
    /* LD HL,$c210 */
    /* 05:564b */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 05:564e */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:564f */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x5650;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
loc_5650:
    /* LD HL,$c360 */
    /* 05:5650 */     ctx->hl = 0xc360;
    /* ADD HL,BC */
    /* 05:5653 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:5654 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0a */
    /* 05:5655 */     gb_cp8(ctx, 0x0a);
    /* JR NC,88 */
    /* 05:5657 */     if (!ctx->f_c) {
        ctx->pc = 0x56b1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5659;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5659:
    /* LD A,($d201) */
    /* 05:5659 */     ctx->a = gb_read8(ctx, 0xd201);
    /* ADD A,$40 */
    /* 05:565c */     gb_add8(ctx, 0x40);
    /* AND $ff */
    /* 05:565e */     gb_and8(ctx, 0xff);
    /* JR NZ,79 */
    /* 05:5660 */     if (!ctx->f_z) {
        ctx->pc = 0x56b1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5662;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5662:
    /* LD A,$65 */
    /* 05:5662 */     ctx->a = 0x65;
    /* LD E,$04 */
    /* 05:5664 */     ctx->e = 0x04;
    /* CALL $3b8f */
    /* 05:5666 */     gb_push16(ctx, 0x5669);
    ctx->pc = 0x3b8f;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_5669:
    /* JR C,70 */
    /* 05:5669 */     if (ctx->f_c) {
        ctx->pc = 0x56b1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x566b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_566b:
    /* LD HL,$c4d0 */
    /* 05:566b */     ctx->hl = 0xc4d0;
    /* ADD HL,DE */
    /* 05:566e */     gb_add16(ctx, ctx->de);
    /* LD (HL),D */
    /* 05:566f */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD HL,$c340 */
    /* 05:5670 */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 05:5673 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$02 */
    /* 05:5674 */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD HL,$c430 */
    /* 05:5676 */     ctx->hl = 0xc430;
    /* ADD HL,DE */
    /* 05:5679 */     gb_add16(ctx, ctx->de);
    /* LD (HL),D */
    /* 05:567a */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD HL,$c360 */
    /* 05:567b */     ctx->hl = 0xc360;
    /* ADD HL,DE */
    /* 05:567e */     gb_add16(ctx, ctx->de);
    /* LD (HL),D */
    /* 05:567f */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD HL,$c2d0 */
    /* 05:5680 */     ctx->hl = 0xc2d0;
    /* ADD HL,DE */
    /* 05:5683 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$03 */
    /* 05:5684 */     gb_write8(ctx, ctx->hl, 0x03);
    /* CALL $2804 */
    /* 05:5686 */     gb_push16(ctx, 0x5689);
    ctx->pc = 0x2804;
    gb_tick(ctx, 172);
    if (ctx->stopped) return;
    return;
loc_5689:
    /* AND $3f */
    /* 05:5689 */     gb_and8(ctx, 0x3f);
    /* ADD A,$20 */
    /* 05:568b */     gb_add8(ctx, 0x20);
    /* LD HL,$c210 */
    /* 05:568d */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 05:5690 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:5691 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* PUSH BC */
    /* 05:5692 */     gb_push16(ctx, ctx->bc);
    /* AND $01 */
    /* 05:5693 */     gb_and8(ctx, 0x01);
    /* LD C,A */
    /* 05:5695 */     ctx->c = ctx->a;
    /* LD HL,$55c6 */
    /* 05:5696 */     ctx->hl = 0x55c6;
    /* ADD HL,BC */
    /* 05:5699 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:569a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c200 */
    /* 05:569b */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 05:569e */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:569f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$55c8 */
    /* 05:56a0 */     ctx->hl = 0x55c8;
    /* ADD HL,BC */
    /* 05:56a3 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:56a4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 05:56a5 */     ctx->hl = 0xc240;
    /* ADD HL,DE */
    /* 05:56a8 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:56a9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2e0 */
    /* 05:56aa */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 05:56ad */     gb_add16(ctx, ctx->de);
    /* LD (HL),$40 */
    /* 05:56ae */     gb_write8(ctx, ctx->hl, 0x40);
    /* POP BC */
    /* 05:56b0 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x56b1;
    gb_tick(ctx, 228);
    if (ctx->stopped) return;
loc_56b1:
    /* CALL $0c52 */
    /* 05:56b1 */     gb_push16(ctx, 0x56b4);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_56b4:
    /* LD HL,$c3d0 */
    /* 05:56b4 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 05:56b7 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:56b8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC (HL) */
    /* 05:56b9 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RRA */
    /* 05:56ba */     gb_rra(ctx);
    /* RRA */
    /* 05:56bb */     gb_rra(ctx);
    /* RRA */
    /* 05:56bc */     gb_rra(ctx);
    /* RRA */
    /* 05:56bd */     gb_rra(ctx);
    /* AND $01 */
    /* 05:56be */     gb_and8(ctx, 0x01);
    /* LD HL,$c3b0 */
    /* 05:56c0 */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 05:56c3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:56c4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$ee) */
    /* 05:56c5 */     ctx->a = gb_read8(ctx, 0xffee);
    ctx->pc = 0x56c7;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_56c7:
    /* SUB $10 */
    /* 05:56c7 */     gb_sub8(ctx, 0x10);
    /* LDH ($FF00+$ee),A */
    /* 05:56c9 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 05:56cb */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB $10 */
    /* 05:56cd */     gb_sub8(ctx, 0x10);
    /* LDH ($FF00+$ec),A */
    /* 05:56cf */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD HL,$c350 */
    /* 05:56d1 */     ctx->hl = 0xc350;
    /* ADD HL,BC */
    /* 05:56d4 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$00 */
    /* 05:56d5 */     gb_write8(ctx, ctx->hl, 0x00);
    /* CALL $3ae1 */
    /* 05:56d7 */     gb_push16(ctx, 0x56da);
    ctx->pc = 0x3ae1;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    return;
loc_56da:
    /* CALL $3b67 */
    /* 05:56da */     gb_push16(ctx, 0x56dd);
    ctx->pc = 0x3b67;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_56dd:
    /* CALL $3d81 */
    /* 05:56dd */     gb_push16(ctx, 0x56e0);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_56e0:
    /* LD HL,$c350 */
    /* 05:56e0 */     ctx->hl = 0xc350;
    /* ADD HL,BC */
    /* 05:56e3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$14 */
    /* 05:56e4 */     gb_write8(ctx, ctx->hl, 0x14);
    /* CALL $3ae1 */
    /* 05:56e6 */     gb_push16(ctx, 0x56e9);
    ctx->pc = 0x3ae1;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_56e9:
    /* CALL $3b3b */
    /* 05:56e9 */     gb_push16(ctx, 0x56ec);
    ctx->pc = 0x3b3b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_56ec:
    /* LDH A,($FF00+$f0) */
    /* 05:56ec */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 05:56ee */     gb_push16(ctx, 0x56ef);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56ef:
    /* LD SP,HL */
    /* 05:56ef */     ctx->sp = ctx->hl;
    /* LD D,(HL) */
    /* 05:56f0 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* SCF */
    /* 05:56f1 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* LD D,A */
    /* 05:56f2 */     ctx->d = ctx->a;
    /* LD L,(HL) */
    /* 05:56f3 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD D,A */
    /* 05:56f4 */     ctx->d = ctx->a;
    /* LD ($60f8),SP */
    /* 05:56f5 */     gb_write16(ctx, 0x60f8, ctx->sp);
    /* JR -51 */
    /* 05:56f8 */     gb_tick(ctx, 12);
    ctx->pc = 0x56c7; return;
loc_6360:
    /* LD HL,$c2c0 */
    /* 05:6360 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 05:6363 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 05:6364 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 05:6365 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
loc_7e09:
    /* DEC A */
    /* 05:7e09 */     ctx->a = gb_dec8(ctx, ctx->a);
    ctx->pc = 0x7e0a;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7e0a:
    /* CALL $3b09 */
    /* 05:7e0a */     gb_push16(ctx, 0x7e0d);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e0d:
    /* LD (HL),$01 */
    /* 05:7e0d */     gb_write8(ctx, ctx->hl, 0x01);
    ctx->pc = 0x7e0f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7e0f:
    /* LDH A,($FF00+$e7) */
    /* 05:7e0f */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $0f */
    /* 05:7e11 */     gb_and8(ctx, 0x0f);
    /* JR NZ,12 */
    /* 05:7e13 */     if (!ctx->f_z) {
        ctx->pc = 0x7e21;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e15;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7e15:
    /* LD HL,$c3d0 */
    /* 05:7e15 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 05:7e18 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 05:7e19 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 05:7e1a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $03 */
    /* 05:7e1b */     gb_cp8(ctx, 0x03);
    /* JR NZ,2 */
    /* 05:7e1d */     if (!ctx->f_z) {
        ctx->pc = 0x7e21;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e1f;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7e1f:
    /* LD (HL),$00 */
    /* 05:7e1f */     gb_write8(ctx, ctx->hl, 0x00);
    ctx->pc = 0x7e21;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7e21:
    /* LD HL,$c3d0 */
    /* 05:7e21 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 05:7e24 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:7e25 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JP $3b03 */
    /* 05:7e26 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 05:5576 */
void func_05_5576(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5576: goto loc_5576;
        case 0x557b: goto loc_557b;
        case 0x557c: goto loc_557c;
        case 0x5587: goto loc_5587;
        case 0x558a: goto loc_558a;
        case 0x5590: goto loc_5590;
        case 0x5599: goto loc_5599;
        case 0x55a0: goto loc_55a0;
        case 0x55ca: goto loc_55ca;
        case 0x55cd: goto loc_55cd;
        case 0x55d5: goto loc_55d5;
        case 0x55d9: goto loc_55d9;
        case 0x55e0: goto loc_55e0;
        case 0x55e2: goto loc_55e2;
        case 0x560b: goto loc_560b;
        case 0x5610: goto loc_5610;
        case 0x5613: goto loc_5613;
        case 0x561e: goto loc_561e;
        case 0x5629: goto loc_5629;
        case 0x5630: goto loc_5630;
        case 0x5632: goto loc_5632;
        case 0x5635: goto loc_5635;
        case 0x5650: goto loc_5650;
        case 0x5659: goto loc_5659;
        case 0x5662: goto loc_5662;
        case 0x5669: goto loc_5669;
        case 0x566b: goto loc_566b;
        case 0x5689: goto loc_5689;
        case 0x56b1: goto loc_56b1;
        case 0x56b4: goto loc_56b4;
        case 0x56c7: goto loc_56c7;
        case 0x56da: goto loc_56da;
        case 0x56dd: goto loc_56dd;
        case 0x56e0: goto loc_56e0;
        case 0x56e9: goto loc_56e9;
        case 0x56ec: goto loc_56ec;
        case 0x56ef: goto loc_56ef;
        case 0x6360: goto loc_6360;
        default: break;
    }

loc_5576:
    /* LD HL,$c2d0 */
    /* 05:5576 */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 05:5579 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:557a */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x557b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_557b:
    /* RST $00 */
    /* 05:557b */     gb_push16(ctx, 0x557c);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_557c:
    /* ADD A,H */
    /* 05:557c */     gb_add8(ctx, ctx->h);
    /* LD D,L */
    /* 05:557d */     ctx->d = ctx->l;
    /* LD A,(HL-) */
    /* 05:557e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 05:557e */     ctx->hl--;
    /* LD E,C */
    /* 05:557f */     ctx->e = ctx->c;
    /* LD BC,$8459 */
    /* 05:5580 */     ctx->bc = 0x8459;
    /* LD E,C */
    /* 05:5583 */     ctx->e = ctx->c;
    /* CALL $3edf */
    /* 05:5584 */     gb_push16(ctx, 0x5587);
    ctx->pc = 0x3edf;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_5587:
    /* CALL $58d4 */
    /* 05:5587 */     gb_push16(ctx, 0x558a);
    ctx->pc = 0x58d4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_558a:
    /* LDH A,($FF00+$ea) */
    /* 05:558a */     ctx->a = gb_read8(ctx, 0xffea);
    /* CP $05 */
    /* 05:558c */     gb_cp8(ctx, 0x05);
    /* JR Z,58 */
    /* 05:558e */     if (ctx->f_z) {
        ctx->pc = 0x55ca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5590;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5590:
    /* LD ($c1c6),A */
    /* 05:5590 */     gb_write8(ctx, 0xc1c6, ctx->a);
    /* LD HL,$c2c0 */
    /* 05:5593 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 05:5596 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:5597 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $00 */
    /* 05:5598 */     gb_push16(ctx, 0x5599);
    ctx->pc = 0x00;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5599:
    /* SBC A,L */
    /* 05:5599 */     gb_sbc8(ctx, ctx->l);
    /* LD D,L */
    /* 05:559a */     ctx->d = ctx->l;
    /* XOR E */
    /* 05:559b */     gb_xor8(ctx, ctx->e);
    /* LD D,L */
    /* 05:559c */     ctx->d = ctx->l;
    /* CALL $0c01 */
    /* 05:559d */     gb_push16(ctx, 0x55a0);
    ctx->pc = 0xc01;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_55a0:
    /* LD (HL),$ff */
    /* 05:55a0 */     gb_write8(ctx, ctx->hl, 0xff);
    /* LD HL,$c420 */
    /* 05:55a2 */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 05:55a5 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$ff */
    /* 05:55a6 */     gb_write8(ctx, ctx->hl, 0xff);
    /* JP $6360 */
    /* 05:55a8 */     gb_tick(ctx, 16);
    ctx->pc = 0x6360; return;
loc_55ca:
    /* CALL $7a53 */
    /* 05:55ca */     gb_push16(ctx, 0x55cd);
    ctx->pc = 0x7a53;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_55cd:
    /* LD HL,$c300 */
    /* 05:55cd */     ctx->hl = 0xc300;
    /* ADD HL,BC */
    /* 05:55d0 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:55d1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 05:55d2 */     gb_and8(ctx, ctx->a);
    /* JR Z,73 */
    /* 05:55d3 */     if (ctx->f_z) {
        ctx->pc = 0x561e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x55d5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_55d5:
    /* AND $3f */
    /* 05:55d5 */     gb_and8(ctx, 0x3f);
    /* JR NZ,69 */
    /* 05:55d7 */     if (!ctx->f_z) {
        ctx->pc = 0x561e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x55d9;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_55d9:
    /* LD A,$65 */
    /* 05:55d9 */     ctx->a = 0x65;
    /* LD E,$04 */
    /* 05:55db */     ctx->e = 0x04;
    /* CALL $3b8f */
    /* 05:55dd */     gb_push16(ctx, 0x55e0);
    ctx->pc = 0x3b8f;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_55e0:
    /* JR C,110 */
    /* 05:55e0 */     if (ctx->f_c) {
        ctx->pc = 0x5650;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x55e2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_55e2:
    /* LD HL,$c340 */
    /* 05:55e2 */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 05:55e5 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$02 */
    /* 05:55e6 */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD HL,$c350 */
    /* 05:55e8 */     ctx->hl = 0xc350;
    /* ADD HL,DE */
    /* 05:55eb */     gb_add16(ctx, ctx->de);
    /* LD (HL),$80 */
    /* 05:55ec */     gb_write8(ctx, ctx->hl, 0x80);
    /* LD HL,$c430 */
    /* 05:55ee */     ctx->hl = 0xc430;
    /* ADD HL,DE */
    /* 05:55f1 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$40 */
    /* 05:55f2 */     gb_write8(ctx, ctx->hl, 0x40);
    /* LD HL,$c2d0 */
    /* 05:55f4 */     ctx->hl = 0xc2d0;
    /* ADD HL,DE */
    /* 05:55f7 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 05:55f8 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c200 */
    /* 05:55fa */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 05:55fd */     gb_add16(ctx, ctx->de);
    /* LD A,($d202) */
    /* 05:55fe */     ctx->a = gb_read8(ctx, 0xd202);
    /* LD (HL),A */
    /* 05:5601 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* ADD A,$20 */
    /* 05:5602 */     gb_add8(ctx, 0x20);
    /* LD ($d202),A */
    /* 05:5604 */     gb_write8(ctx, 0xd202, ctx->a);
    /* CP $a8 */
    /* 05:5607 */     gb_cp8(ctx, 0xa8);
    /* JR C,5 */
    /* 05:5609 */     if (ctx->f_c) {
        ctx->pc = 0x5610;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x560b;
    gb_tick(ctx, 212);
    if (ctx->stopped) return;
loc_560b:
    /* LD A,$08 */
    /* 05:560b */     ctx->a = 0x08;
    /* LD ($d202),A */
    /* 05:560d */     gb_write8(ctx, 0xd202, ctx->a);
    ctx->pc = 0x5610;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5610:
    /* CALL $2804 */
    /* 05:5610 */     gb_push16(ctx, 0x5613);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5613:
    /* LD HL,$c3d0 */
    /* 05:5613 */     ctx->hl = 0xc3d0;
    /* ADD HL,DE */
    /* 05:5616 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:5617 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c210 */
    /* 05:5618 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 05:561b */     gb_add16(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 05:561c */     gb_write8(ctx, ctx->hl, 0x00);
    ctx->pc = 0x561e;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_561e:
    /* LD A,($d201) */
    /* 05:561e */     ctx->a = gb_read8(ctx, 0xd201);
    /* INC A */
    /* 05:5621 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($d201),A */
    /* 05:5622 */     gb_write8(ctx, 0xd201, ctx->a);
    /* AND $7f */
    /* 05:5625 */     gb_and8(ctx, 0x7f);
    /* JR NZ,39 */
    /* 05:5627 */     if (!ctx->f_z) {
        ctx->pc = 0x5650;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5629;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_5629:
    /* LD A,$65 */
    /* 05:5629 */     ctx->a = 0x65;
    /* LD E,$04 */
    /* 05:562b */     ctx->e = 0x04;
    /* CALL $3b8f */
    /* 05:562d */     gb_push16(ctx, 0x5630);
    ctx->pc = 0x3b8f;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_5630:
    /* JR C,30 */
    /* 05:5630 */     if (ctx->f_c) {
        ctx->pc = 0x5650;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5632;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5632:
    /* LD HL,$c340 */
    /* 05:5632 */     ctx->hl = 0xc340;
    ctx->pc = 0x5635;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5635:
    /* ADD HL,DE */
    /* 05:5635 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$41 */
    /* 05:5636 */     gb_write8(ctx, ctx->hl, 0x41);
    /* LD HL,$c2d0 */
    /* 05:5638 */     ctx->hl = 0xc2d0;
    /* ADD HL,DE */
    /* 05:563b */     gb_add16(ctx, ctx->de);
    /* LD (HL),$02 */
    /* 05:563c */     gb_write8(ctx, ctx->hl, 0x02);
    /* LDH A,($FF00+$d7) */
    /* 05:563e */     ctx->a = gb_read8(ctx, 0xffd7);
    /* SUB $14 */
    /* 05:5640 */     gb_sub8(ctx, 0x14);
    /* LD HL,$c200 */
    /* 05:5642 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 05:5645 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:5646 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 05:5647 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* SUB $04 */
    /* 05:5649 */     gb_sub8(ctx, 0x04);
    /* LD HL,$c210 */
    /* 05:564b */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 05:564e */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:564f */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x5650;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
loc_5650:
    /* LD HL,$c360 */
    /* 05:5650 */     ctx->hl = 0xc360;
    /* ADD HL,BC */
    /* 05:5653 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:5654 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0a */
    /* 05:5655 */     gb_cp8(ctx, 0x0a);
    /* JR NC,88 */
    /* 05:5657 */     if (!ctx->f_c) {
        ctx->pc = 0x56b1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5659;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5659:
    /* LD A,($d201) */
    /* 05:5659 */     ctx->a = gb_read8(ctx, 0xd201);
    /* ADD A,$40 */
    /* 05:565c */     gb_add8(ctx, 0x40);
    /* AND $ff */
    /* 05:565e */     gb_and8(ctx, 0xff);
    /* JR NZ,79 */
    /* 05:5660 */     if (!ctx->f_z) {
        ctx->pc = 0x56b1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5662;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5662:
    /* LD A,$65 */
    /* 05:5662 */     ctx->a = 0x65;
    /* LD E,$04 */
    /* 05:5664 */     ctx->e = 0x04;
    /* CALL $3b8f */
    /* 05:5666 */     gb_push16(ctx, 0x5669);
    ctx->pc = 0x3b8f;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_5669:
    /* JR C,70 */
    /* 05:5669 */     if (ctx->f_c) {
        ctx->pc = 0x56b1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x566b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_566b:
    /* LD HL,$c4d0 */
    /* 05:566b */     ctx->hl = 0xc4d0;
    /* ADD HL,DE */
    /* 05:566e */     gb_add16(ctx, ctx->de);
    /* LD (HL),D */
    /* 05:566f */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD HL,$c340 */
    /* 05:5670 */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 05:5673 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$02 */
    /* 05:5674 */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD HL,$c430 */
    /* 05:5676 */     ctx->hl = 0xc430;
    /* ADD HL,DE */
    /* 05:5679 */     gb_add16(ctx, ctx->de);
    /* LD (HL),D */
    /* 05:567a */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD HL,$c360 */
    /* 05:567b */     ctx->hl = 0xc360;
    /* ADD HL,DE */
    /* 05:567e */     gb_add16(ctx, ctx->de);
    /* LD (HL),D */
    /* 05:567f */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD HL,$c2d0 */
    /* 05:5680 */     ctx->hl = 0xc2d0;
    /* ADD HL,DE */
    /* 05:5683 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$03 */
    /* 05:5684 */     gb_write8(ctx, ctx->hl, 0x03);
    /* CALL $2804 */
    /* 05:5686 */     gb_push16(ctx, 0x5689);
    ctx->pc = 0x2804;
    gb_tick(ctx, 172);
    if (ctx->stopped) return;
    return;
loc_5689:
    /* AND $3f */
    /* 05:5689 */     gb_and8(ctx, 0x3f);
    /* ADD A,$20 */
    /* 05:568b */     gb_add8(ctx, 0x20);
    /* LD HL,$c210 */
    /* 05:568d */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 05:5690 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:5691 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* PUSH BC */
    /* 05:5692 */     gb_push16(ctx, ctx->bc);
    /* AND $01 */
    /* 05:5693 */     gb_and8(ctx, 0x01);
    /* LD C,A */
    /* 05:5695 */     ctx->c = ctx->a;
    /* LD HL,$55c6 */
    /* 05:5696 */     ctx->hl = 0x55c6;
    /* ADD HL,BC */
    /* 05:5699 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:569a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c200 */
    /* 05:569b */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 05:569e */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:569f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$55c8 */
    /* 05:56a0 */     ctx->hl = 0x55c8;
    /* ADD HL,BC */
    /* 05:56a3 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:56a4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 05:56a5 */     ctx->hl = 0xc240;
    /* ADD HL,DE */
    /* 05:56a8 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:56a9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2e0 */
    /* 05:56aa */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 05:56ad */     gb_add16(ctx, ctx->de);
    /* LD (HL),$40 */
    /* 05:56ae */     gb_write8(ctx, ctx->hl, 0x40);
    /* POP BC */
    /* 05:56b0 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x56b1;
    gb_tick(ctx, 228);
    if (ctx->stopped) return;
loc_56b1:
    /* CALL $0c52 */
    /* 05:56b1 */     gb_push16(ctx, 0x56b4);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_56b4:
    /* LD HL,$c3d0 */
    /* 05:56b4 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 05:56b7 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:56b8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC (HL) */
    /* 05:56b9 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RRA */
    /* 05:56ba */     gb_rra(ctx);
    /* RRA */
    /* 05:56bb */     gb_rra(ctx);
    /* RRA */
    /* 05:56bc */     gb_rra(ctx);
    /* RRA */
    /* 05:56bd */     gb_rra(ctx);
    /* AND $01 */
    /* 05:56be */     gb_and8(ctx, 0x01);
    /* LD HL,$c3b0 */
    /* 05:56c0 */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 05:56c3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:56c4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$ee) */
    /* 05:56c5 */     ctx->a = gb_read8(ctx, 0xffee);
    ctx->pc = 0x56c7;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_56c7:
    /* SUB $10 */
    /* 05:56c7 */     gb_sub8(ctx, 0x10);
    /* LDH ($FF00+$ee),A */
    /* 05:56c9 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 05:56cb */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB $10 */
    /* 05:56cd */     gb_sub8(ctx, 0x10);
    /* LDH ($FF00+$ec),A */
    /* 05:56cf */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD HL,$c350 */
    /* 05:56d1 */     ctx->hl = 0xc350;
    /* ADD HL,BC */
    /* 05:56d4 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$00 */
    /* 05:56d5 */     gb_write8(ctx, ctx->hl, 0x00);
    /* CALL $3ae1 */
    /* 05:56d7 */     gb_push16(ctx, 0x56da);
    ctx->pc = 0x3ae1;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    return;
loc_56da:
    /* CALL $3b67 */
    /* 05:56da */     gb_push16(ctx, 0x56dd);
    ctx->pc = 0x3b67;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_56dd:
    /* CALL $3d81 */
    /* 05:56dd */     gb_push16(ctx, 0x56e0);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_56e0:
    /* LD HL,$c350 */
    /* 05:56e0 */     ctx->hl = 0xc350;
    /* ADD HL,BC */
    /* 05:56e3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$14 */
    /* 05:56e4 */     gb_write8(ctx, ctx->hl, 0x14);
    /* CALL $3ae1 */
    /* 05:56e6 */     gb_push16(ctx, 0x56e9);
    ctx->pc = 0x3ae1;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_56e9:
    /* CALL $3b3b */
    /* 05:56e9 */     gb_push16(ctx, 0x56ec);
    ctx->pc = 0x3b3b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_56ec:
    /* LDH A,($FF00+$f0) */
    /* 05:56ec */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 05:56ee */     gb_push16(ctx, 0x56ef);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56ef:
    /* LD SP,HL */
    /* 05:56ef */     ctx->sp = ctx->hl;
    /* LD D,(HL) */
    /* 05:56f0 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* SCF */
    /* 05:56f1 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* LD D,A */
    /* 05:56f2 */     ctx->d = ctx->a;
    /* LD L,(HL) */
    /* 05:56f3 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD D,A */
    /* 05:56f4 */     ctx->d = ctx->a;
    /* LD ($60f8),SP */
    /* 05:56f5 */     gb_write16(ctx, 0x60f8, ctx->sp);
    /* JR -51 */
    /* 05:56f8 */     gb_tick(ctx, 12);
    ctx->pc = 0x56c7; return;
loc_6360:
    /* LD HL,$c2c0 */
    /* 05:6360 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 05:6363 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 05:6364 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 05:6365 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
}

/* Function at 05:55ab */
void func_05_55ab(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x55ab: goto loc_55ab;
        case 0x55ae: goto loc_55ae;
        case 0x55b1: goto loc_55b1;
        case 0x55b9: goto loc_55b9;
        case 0x55bc: goto loc_55bc;
        case 0x55bf: goto loc_55bf;
        case 0x7569: goto loc_7569;
        case 0x756c: goto loc_756c;
        case 0x756f: goto loc_756f;
        case 0x757c: goto loc_757c;
        case 0x7589: goto loc_7589;
        case 0x758c: goto loc_758c;
        case 0x7599: goto loc_7599;
        default: break;
    }

loc_55ab:
    /* CALL $0c01 */
    /* 05:55ab */     gb_push16(ctx, 0x55ae);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_55ae:
    /* JP Z,$55bc */
    /* 05:55ae */     if (ctx->f_z) {
        ctx->pc = 0x55bc;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x55b1;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_55b1:
    /* LD HL,$c420 */
    /* 05:55b1 */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 05:55b4 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:55b5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CP $80 */
    /* 05:55b6 */     gb_cp8(ctx, 0x80);
    /* RET NC */
    /* 05:55b8 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x55b9;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_55b9:
    /* JP $7569 */
    /* 05:55b9 */     gb_tick(ctx, 16);
    ctx->pc = 0x7569; return;
loc_55bc:
    /* CALL $759e */
    /* 05:55bc */     gb_push16(ctx, 0x55bf);
    ctx->pc = 0x759e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_55bf:
    /* LD HL,$c480 */
    /* 05:55bf */     ctx->hl = 0xc480;
    /* ADD HL,DE */
    /* 05:55c2 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$08 */
    /* 05:55c3 */     gb_write8(ctx, ctx->hl, 0x08);
    /* RET */
    /* 05:55c5 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
loc_7569:
    /* AND $07 */
    /* 05:7569 */     gb_and8(ctx, 0x07);
    /* RET NZ */
    /* 05:756b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x756c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_756c:
    /* CALL $2804 */
    /* 05:756c */     gb_push16(ctx, 0x756f);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_756f:
    /* AND $1f */
    /* 05:756f */     gb_and8(ctx, 0x1f);
    /* SUB $10 */
    /* 05:7571 */     gb_sub8(ctx, 0x10);
    /* LD E,A */
    /* 05:7573 */     ctx->e = ctx->a;
    /* LD HL,$ffee */
    /* 05:7574 */     ctx->hl = 0xffee;
    /* ADD A,(HL) */
    /* 05:7577 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 05:7578 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $2804 */
    /* 05:7579 */     gb_push16(ctx, 0x757c);
    ctx->pc = 0x2804;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_757c:
    /* AND $1f */
    /* 05:757c */     gb_and8(ctx, 0x1f);
    /* SUB $10 */
    /* 05:757e */     gb_sub8(ctx, 0x10);
    /* LD E,A */
    /* 05:7580 */     ctx->e = ctx->a;
    /* LD HL,$ffec */
    /* 05:7581 */     ctx->hl = 0xffec;
    /* ADD A,(HL) */
    /* 05:7584 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 05:7585 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $7589 */
    /* 05:7586 */     gb_tick(ctx, 16);
    ctx->pc = 0x7589; return;
loc_7589:
    /* CALL $7a59 */
    /* 05:7589 */     gb_push16(ctx, 0x758c);
    ctx->pc = 0x7a59;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_758c:
    /* LDH A,($FF00+$ee) */
    /* 05:758c */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$d7),A */
    /* 05:758e */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 05:7590 */     ctx->a = gb_read8(ctx, 0xffec);
    /* LDH ($FF00+$d8),A */
    /* 05:7592 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$02 */
    /* 05:7594 */     ctx->a = 0x02;
    /* CALL $0cc3 */
    /* 05:7596 */     gb_push16(ctx, 0x7599);
    ctx->pc = 0xcc3;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_7599:
    /* LD A,$13 */
    /* 05:7599 */     ctx->a = 0x13;
    /* LDH ($FF00+$f4),A */
    /* 05:759b */     gb_write8(ctx, 0xfff4, ctx->a);
    /* RET */
    /* 05:759d */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 05:560c */
void func_05_560c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x560c: goto loc_560c;
        case 0x5612: goto loc_5612;
        case 0x5614: goto loc_5614;
        case 0x5615: goto loc_5615;
        case 0x5635: goto loc_5635;
        case 0x5650: goto loc_5650;
        case 0x5659: goto loc_5659;
        case 0x5662: goto loc_5662;
        case 0x5669: goto loc_5669;
        case 0x566b: goto loc_566b;
        case 0x5689: goto loc_5689;
        case 0x56b1: goto loc_56b1;
        case 0x56b4: goto loc_56b4;
        case 0x56c7: goto loc_56c7;
        case 0x56da: goto loc_56da;
        case 0x56dd: goto loc_56dd;
        case 0x56e0: goto loc_56e0;
        case 0x56e9: goto loc_56e9;
        case 0x56ec: goto loc_56ec;
        case 0x56ef: goto loc_56ef;
        case 0x7719: goto loc_7719;
        case 0x771f: goto loc_771f;
        case 0x7721: goto loc_7721;
        case 0x7724: goto loc_7724;
        case 0x772c: goto loc_772c;
        case 0x772f: goto loc_772f;
        case 0x7732: goto loc_7732;
        case 0x773a: goto loc_773a;
        case 0x7747: goto loc_7747;
        case 0x7749: goto loc_7749;
        case 0x774c: goto loc_774c;
        case 0x774e: goto loc_774e;
        case 0x7777: goto loc_7777;
        case 0x777a: goto loc_777a;
        case 0x777c: goto loc_777c;
        case 0x777f: goto loc_777f;
        case 0x7787: goto loc_7787;
        case 0x778f: goto loc_778f;
        default: break;
    }

loc_560c:
    /* LD ($02ea),SP */
    /* 05:560c */     gb_write16(ctx, 0x02ea, ctx->sp);
    /* JP NC,$04cd */
    /* 05:560f */     if (!ctx->f_c) {
        ctx->pc = 0x4cd;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5612;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5612:
    /* JR Z,33 */
    /* 05:5612 */     if (ctx->f_z) {
        ctx->pc = 0x5635;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5614;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5614:
    /* RET NC */
    /* 05:5614 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5615;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5615:
    /* JP $7719 */
    /* 05:5615 */     gb_tick(ctx, 16);
    ctx->pc = 0x7719; return;
loc_5635:
    /* ADD HL,DE */
    /* 05:5635 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$41 */
    /* 05:5636 */     gb_write8(ctx, ctx->hl, 0x41);
    /* LD HL,$c2d0 */
    /* 05:5638 */     ctx->hl = 0xc2d0;
    /* ADD HL,DE */
    /* 05:563b */     gb_add16(ctx, ctx->de);
    /* LD (HL),$02 */
    /* 05:563c */     gb_write8(ctx, ctx->hl, 0x02);
    /* LDH A,($FF00+$d7) */
    /* 05:563e */     ctx->a = gb_read8(ctx, 0xffd7);
    /* SUB $14 */
    /* 05:5640 */     gb_sub8(ctx, 0x14);
    /* LD HL,$c200 */
    /* 05:5642 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 05:5645 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:5646 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 05:5647 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* SUB $04 */
    /* 05:5649 */     gb_sub8(ctx, 0x04);
    /* LD HL,$c210 */
    /* 05:564b */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 05:564e */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:564f */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x5650;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
loc_5650:
    /* LD HL,$c360 */
    /* 05:5650 */     ctx->hl = 0xc360;
    /* ADD HL,BC */
    /* 05:5653 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:5654 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0a */
    /* 05:5655 */     gb_cp8(ctx, 0x0a);
    /* JR NC,88 */
    /* 05:5657 */     if (!ctx->f_c) {
        ctx->pc = 0x56b1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5659;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5659:
    /* LD A,($d201) */
    /* 05:5659 */     ctx->a = gb_read8(ctx, 0xd201);
    /* ADD A,$40 */
    /* 05:565c */     gb_add8(ctx, 0x40);
    /* AND $ff */
    /* 05:565e */     gb_and8(ctx, 0xff);
    /* JR NZ,79 */
    /* 05:5660 */     if (!ctx->f_z) {
        ctx->pc = 0x56b1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5662;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5662:
    /* LD A,$65 */
    /* 05:5662 */     ctx->a = 0x65;
    /* LD E,$04 */
    /* 05:5664 */     ctx->e = 0x04;
    /* CALL $3b8f */
    /* 05:5666 */     gb_push16(ctx, 0x5669);
    ctx->pc = 0x3b8f;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_5669:
    /* JR C,70 */
    /* 05:5669 */     if (ctx->f_c) {
        ctx->pc = 0x56b1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x566b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_566b:
    /* LD HL,$c4d0 */
    /* 05:566b */     ctx->hl = 0xc4d0;
    /* ADD HL,DE */
    /* 05:566e */     gb_add16(ctx, ctx->de);
    /* LD (HL),D */
    /* 05:566f */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD HL,$c340 */
    /* 05:5670 */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 05:5673 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$02 */
    /* 05:5674 */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD HL,$c430 */
    /* 05:5676 */     ctx->hl = 0xc430;
    /* ADD HL,DE */
    /* 05:5679 */     gb_add16(ctx, ctx->de);
    /* LD (HL),D */
    /* 05:567a */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD HL,$c360 */
    /* 05:567b */     ctx->hl = 0xc360;
    /* ADD HL,DE */
    /* 05:567e */     gb_add16(ctx, ctx->de);
    /* LD (HL),D */
    /* 05:567f */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD HL,$c2d0 */
    /* 05:5680 */     ctx->hl = 0xc2d0;
    /* ADD HL,DE */
    /* 05:5683 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$03 */
    /* 05:5684 */     gb_write8(ctx, ctx->hl, 0x03);
    /* CALL $2804 */
    /* 05:5686 */     gb_push16(ctx, 0x5689);
    ctx->pc = 0x2804;
    gb_tick(ctx, 172);
    if (ctx->stopped) return;
    return;
loc_5689:
    /* AND $3f */
    /* 05:5689 */     gb_and8(ctx, 0x3f);
    /* ADD A,$20 */
    /* 05:568b */     gb_add8(ctx, 0x20);
    /* LD HL,$c210 */
    /* 05:568d */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 05:5690 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:5691 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* PUSH BC */
    /* 05:5692 */     gb_push16(ctx, ctx->bc);
    /* AND $01 */
    /* 05:5693 */     gb_and8(ctx, 0x01);
    /* LD C,A */
    /* 05:5695 */     ctx->c = ctx->a;
    /* LD HL,$55c6 */
    /* 05:5696 */     ctx->hl = 0x55c6;
    /* ADD HL,BC */
    /* 05:5699 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:569a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c200 */
    /* 05:569b */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 05:569e */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:569f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$55c8 */
    /* 05:56a0 */     ctx->hl = 0x55c8;
    /* ADD HL,BC */
    /* 05:56a3 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:56a4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 05:56a5 */     ctx->hl = 0xc240;
    /* ADD HL,DE */
    /* 05:56a8 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 05:56a9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2e0 */
    /* 05:56aa */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 05:56ad */     gb_add16(ctx, ctx->de);
    /* LD (HL),$40 */
    /* 05:56ae */     gb_write8(ctx, ctx->hl, 0x40);
    /* POP BC */
    /* 05:56b0 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x56b1;
    gb_tick(ctx, 228);
    if (ctx->stopped) return;
loc_56b1:
    /* CALL $0c52 */
    /* 05:56b1 */     gb_push16(ctx, 0x56b4);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_56b4:
    /* LD HL,$c3d0 */
    /* 05:56b4 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 05:56b7 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:56b8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC (HL) */
    /* 05:56b9 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RRA */
    /* 05:56ba */     gb_rra(ctx);
    /* RRA */
    /* 05:56bb */     gb_rra(ctx);
    /* RRA */
    /* 05:56bc */     gb_rra(ctx);
    /* RRA */
    /* 05:56bd */     gb_rra(ctx);
    /* AND $01 */
    /* 05:56be */     gb_and8(ctx, 0x01);
    /* LD HL,$c3b0 */
    /* 05:56c0 */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 05:56c3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:56c4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$ee) */
    /* 05:56c5 */     ctx->a = gb_read8(ctx, 0xffee);
    ctx->pc = 0x56c7;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_56c7:
    /* SUB $10 */
    /* 05:56c7 */     gb_sub8(ctx, 0x10);
    /* LDH ($FF00+$ee),A */
    /* 05:56c9 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 05:56cb */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB $10 */
    /* 05:56cd */     gb_sub8(ctx, 0x10);
    /* LDH ($FF00+$ec),A */
    /* 05:56cf */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD HL,$c350 */
    /* 05:56d1 */     ctx->hl = 0xc350;
    /* ADD HL,BC */
    /* 05:56d4 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$00 */
    /* 05:56d5 */     gb_write8(ctx, ctx->hl, 0x00);
    /* CALL $3ae1 */
    /* 05:56d7 */     gb_push16(ctx, 0x56da);
    ctx->pc = 0x3ae1;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    return;
loc_56da:
    /* CALL $3b67 */
    /* 05:56da */     gb_push16(ctx, 0x56dd);
    ctx->pc = 0x3b67;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_56dd:
    /* CALL $3d81 */
    /* 05:56dd */     gb_push16(ctx, 0x56e0);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_56e0:
    /* LD HL,$c350 */
    /* 05:56e0 */     ctx->hl = 0xc350;
    /* ADD HL,BC */
    /* 05:56e3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$14 */
    /* 05:56e4 */     gb_write8(ctx, ctx->hl, 0x14);
    /* CALL $3ae1 */
    /* 05:56e6 */     gb_push16(ctx, 0x56e9);
    ctx->pc = 0x3ae1;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_56e9:
    /* CALL $3b3b */
    /* 05:56e9 */     gb_push16(ctx, 0x56ec);
    ctx->pc = 0x3b3b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_56ec:
    /* LDH A,($FF00+$f0) */
    /* 05:56ec */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 05:56ee */     gb_push16(ctx, 0x56ef);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56ef:
    /* LD SP,HL */
    /* 05:56ef */     ctx->sp = ctx->hl;
    /* LD D,(HL) */
    /* 05:56f0 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* SCF */
    /* 05:56f1 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* LD D,A */
    /* 05:56f2 */     ctx->d = ctx->a;
    /* LD L,(HL) */
    /* 05:56f3 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD D,A */
    /* 05:56f4 */     ctx->d = ctx->a;
    /* LD ($60f8),SP */
    /* 05:56f5 */     gb_write16(ctx, 0x60f8, ctx->sp);
    /* JR -51 */
    /* 05:56f8 */     gb_tick(ctx, 12);
    ctx->pc = 0x56c7; return;
loc_7719:
    /* INC C */
    /* 05:7719 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD C,$cd */
    /* 05:771a */     ctx->c = 0xcd;
    /* JP Z,$cd7a */
    /* 05:771c */     if (ctx->f_z) {
        ctx->pc = 0xcd7a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x771f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_771f:
    /* DEC SP */
    /* 05:771f */     ctx->sp--;
    /* DEC SP */
    /* 05:7720 */     ctx->sp--;
    ctx->pc = 0x7721;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7721:
    /* CALL $3b1a */
    /* 05:7721 */     gb_push16(ctx, 0x7724);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7724:
    /* LD HL,$c2a0 */
    /* 05:7724 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 05:7727 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:7728 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 05:7729 */     gb_and8(ctx, ctx->a);
    /* JR Z,29 */
    /* 05:772a */     if (ctx->f_z) {
        ctx->pc = 0x7749;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x772c;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_772c:
    /* CALL $2804 */
    /* 05:772c */     gb_push16(ctx, 0x772f);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_772f:
    /* RRA */
    /* 05:772f */     gb_rra(ctx);
    /* JR C,8 */
    /* 05:7730 */     if (ctx->f_c) {
        ctx->pc = 0x773a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7732;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7732:
    /* LD HL,$c2c0 */
    /* 05:7732 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 05:7735 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:7736 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 05:7737 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 05:7738 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 05:7739 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x773a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_773a:
    /* LD HL,$c290 */
    /* 05:773a */     ctx->hl = 0xc290;
    /* ADD HL,BC */
    /* 05:773d */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:773e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,$08 */
    /* 05:773f */     gb_add8(ctx, 0x08);
    /* AND $0f */
    /* 05:7741 */     gb_and8(ctx, 0x0f);
    /* LD (HL),A */
    /* 05:7743 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $0c01 */
    /* 05:7744 */     gb_push16(ctx, 0x7747);
    ctx->pc = 0xc01;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_7747:
    /* LD (HL),$10 */
    /* 05:7747 */     gb_write8(ctx, ctx->hl, 0x10);
    ctx->pc = 0x7749;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7749:
    /* CALL $0bfc */
    /* 05:7749 */     gb_push16(ctx, 0x774c);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_774c:
    /* JR NZ,41 */
    /* 05:774c */     if (!ctx->f_z) {
        ctx->pc = 0x7777;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x774e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_774e:
    /* LD (HL),$04 */
    /* 05:774e */     gb_write8(ctx, ctx->hl, 0x04);
    /* LD HL,$c2c0 */
    /* 05:7750 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 05:7753 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 05:7754 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c290 */
    /* 05:7755 */     ctx->hl = 0xc290;
    /* ADD HL,BC */
    /* 05:7758 */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 05:7759 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* AND $0f */
    /* 05:775a */     gb_and8(ctx, 0x0f);
    /* LD (HL),A */
    /* 05:775c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c290 */
    /* 05:775d */     ctx->hl = 0xc290;
    /* ADD HL,BC */
    /* 05:7760 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 05:7761 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 05:7762 */     ctx->d = ctx->b;
    /* LD HL,$7707 */
    /* 05:7763 */     ctx->hl = 0x7707;
    /* ADD HL,DE */
    /* 05:7766 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:7767 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 05:7768 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 05:776b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:776c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$770b */
    /* 05:776d */     ctx->hl = 0x770b;
    /* ADD HL,DE */
    /* 05:7770 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 05:7771 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 05:7772 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 05:7775 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:7776 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x7777;
    gb_tick(ctx, 228);
    if (ctx->stopped) return;
loc_7777:
    /* CALL $0c01 */
    /* 05:7777 */     gb_push16(ctx, 0x777a);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_777a:
    /* JR NZ,19 */
    /* 05:777a */     if (!ctx->f_z) {
        ctx->pc = 0x778f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x777c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_777c:
    /* CALL $2804 */
    /* 05:777c */     gb_push16(ctx, 0x777f);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_777f:
    /* AND $1f */
    /* 05:777f */     gb_and8(ctx, 0x1f);
    /* ADD A,$10 */
    /* 05:7781 */     gb_add8(ctx, 0x10);
    /* LD (HL),A */
    /* 05:7783 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $2804 */
    /* 05:7784 */     gb_push16(ctx, 0x7787);
    ctx->pc = 0x2804;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_7787:
    /* AND $02 */
    /* 05:7787 */     gb_and8(ctx, 0x02);
    /* DEC A */
    /* 05:7789 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD HL,$c2c0 */
    /* 05:778a */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 05:778d */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 05:778e */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x778f;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_778f:
    /* RET */
    /* 05:778f */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 05:56fa */
